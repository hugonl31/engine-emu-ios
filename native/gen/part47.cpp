#include "game.hpp"
// disc 9406
Value f52(Value x_7365, Value y_7366, double rx_7367, double ry_7368, Value col_7369, Value L3_7348) { 
return ({ const Value t528 = L3_7348; ({ const Value t529[] = {listed({Value(1.0), listed({x_7365, y_7366, Value(rx_7367), Value(ry_7368)}), Value(0.0), col_7369})}; invoke(t528, NM(2), SITE(424), t529, uint32_t(1)); }); });
}
// function 9876
Value w81(const Call& c) { (void)c;     Value a2_7564 = c[0]; Value b_7565 = c[1]; 
return Value(({ const double t749 = ({ Value t747 = element(a2_7564, 0.0); (num(t747) - num(element(b_7565, 0.0))); }); truthy(t749) ? t749 : ({ Value t748 = element(a2_7564, 1.0); (num(t748) - num(element(b_7565, 1.0))); }); }));
}
// function 11530
Value w188(const Call& c) { Globals& G = *now_; (void)c;   const Value u_8480 = c.fn->held_()[0]; const Value b_8401 = c.fn->held_()[1]; const Value c2_8402 = c.fn->held_()[2];  Value p_8481 = c[0]; Value i_8482 = c[1]; 
Value y_8483 = ({ Value t2270 = ({ const Value t2267[] = {element(p_8481, 3.0), element(p_8481, 1.0), u_8480}; call(G.mix3_221, undefined, t2267, uint32_t(3)); }); add(t2270, Value((1.2 * num(({ const Value t2268[] = {get(b_8401, NM(110), SITE(1512)), Value(3110.0), Value(({ Value t2269 = element(p_8481, 4.0); (num(t2269) / (num(get(b_8401, NM(197), SITE(1513))) * 0.3)); }))}; call(G.noise_225, undefined, t2268, uint32_t(3)); }))))); }); Value x_8484 = ({ const Value t2271[] = {element(p_8481, 2.0), element(p_8481, 0.0), u_8480}; call(G.mix3_221, undefined, t2271, uint32_t(3)); });
(void)({ const Value t2272 = c2_8402; const Value t2273 = element(t2272, (truthy(i_8482) ? TX(102) : TX(103))); ({ const Value t2274[] = {x_8484, y_8483}; call(t2273, t2272, t2274, uint32_t(2)); }); });
return undefined;
}
// function 15133
Value w265(const Call& c) { Globals& G = *now_; (void)c;     Value v_9176 = c[0]; Value i_9177 = c[1]; 
return ({ const Value t3767[] = {v_9176, element(G.GLASS_559, i_9177), Value(0.56)}; call(G.mix3_221, undefined, t3767, uint32_t(3)); });
}
// heart 17144
Value f293(Value K_9362, Value q2_9363, Value T4_9364) { Globals& G = *now_; 
const Value t4189 = q2_9363; needObject(t4189); Value kind3_9365 = get(t4189, NM(56), SITE(2636)); Value g_9366 = get(t4189, NM(236), SITE(2637)); Value m3_9367 = get(T4_9364, NM(235), SITE(2638)); Value r_9368 = Value(function(w294, "r", 1, {K_9362, g_9366}, 2)); Value P14_9369 = f126(K_9362, made(SHAPE(33), {Value(({ Value t4190 = get(T4_9364, NM(83), SITE(2639)); (num(t4190) - ((num(get(element(G.CHURCH_496, kind3_9365), NM(4), SITE(2640))) / 2.0) * num(m3_9367))); })), add(get(T4_9364, NM(8), SITE(2641)), Value(1.0)), m3_9367, ({ const Value t4191[] = {K_9362}; call(G.near_462, undefined, t4191, uint32_t(1)); }), get(K_9362, NM(239), SITE(2642)), r_9368}), undefined);
(void)({ const Value t4192 = element(G.CHURCH_496, kind3_9365); ({ const Value t4193[] = {P14_9369, r_9368, Value(double(i32(num(g_9366)) & i32(1023.0)))}; invoke(t4192, NM(307), SITE(2643), t4193, uint32_t(3)); }); });
{
const Value t4194 = listOf(element(G.LIT2_622, kind3_9365)); Value x02_9371 = element(t4194, 0.0); Value x12_9372 = element(t4194, 1.0); Value up6_9373 = element(t4194, 2.0);
(void)({ const Value t4195 = P14_9369; ({ const Value t4196[] = {listed({listed({x02_9371, Value((-2.0))}), listed({x02_9371, up6_9373}), listed({x12_9372, up6_9373}), listed({x12_9372, Value((-2.0))})}), Value(0.3), Value(0.3)}; invoke(t4195, NM(252), SITE(2644), t4196, uint32_t(3)); }); });
}
(void)({ const Value t4197 = P14_9369; ({ const Value t4198[] = {Value((-7.0)), Value(0.0), Value(11.0), TX(82), Value(2.0)}; invoke(t4197, NM(261), SITE(2645), t4198, uint32_t(5)); }); });
(void)({ const Value t4199 = P14_9369; ({ const Value t4200[] = {add(get(element(G.CHURCH_496, kind3_9365), NM(4), SITE(2646)), Value(6.0)), Value(0.0), Value(12.0), TX(82), Value(4.0)}; invoke(t4199, NM(261), SITE(2647), t4200, uint32_t(5)); }); });
return undefined;
}
Value w293(const Call& c) { (void)c;  return Value(f293(c[0], c[1], c[2])); }
// X 24549
Value f513(double i_10655, Value x02_10615, double SP_10616) { 
return add(x02_10615, Value((i_10655 * SP_10616)));
}
// hammer 25788
Value w610(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
(void)({ Value t7985 = listed({listed({Value((num(x_10985) - 0.02)), Value((num(y_10986) - 0.04))}), listed({add(x_10985, Value(0.16)), add(y_10986, Value(0.2))})}); f556(t7985, 0.03, ({ const Value t7984[] = {TX(393)}; call(tint4_10977, undefined, t7984, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ Value t7987 = listed({listed({add(x_10985, Value(0.1)), add(y_10986, Value(0.23))}), listed({add(x_10985, Value(0.22)), add(y_10986, Value(0.14))})}); f556(t7987, 0.07, ({ const Value t7986[] = {TX(81)}; call(tint4_10977, undefined, t7986, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// box 25903
Value w641(const Call& c) { (void)c;   const Value S37_10982 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value o_10983 = c.fn->held_()[3]; const Value area5_10980 = c.fn->held_()[4];   
return ({ Value t8141 = add(element(S37_10982, 0.0), Value(0.12)); double t8142 = (num(y_10986) - 0.06); f555(t8141, Value(t8142), 0.42, 0.34, ({ const Value t8139[] = {({ const Value t8140 = get(o_10983, NM(149), SITE(5361)); truthy(t8140) ? t8140 : TX(428); })}; call(tint4_10977, undefined, t8139, uint32_t(1)); }), undefined, area5_10980); });
}
// surf 25928
Value w647(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10974 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value it_10987 = c.fn->held_()[3]; const Value line8_10978 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
(void)({ const Value t8175 = c2_10974; invoke(t8175, NM(159), SITE(5372), nullptr, uint32_t(0)); });
(void)({ const Value t8176 = c2_10974; ({ const Value t8177[] = {add(x_10985, Value(0.02)), add(y_10986, Value(0.08)), Value(1.05), Value(0.16), Value(0.04), Value(0.0), Value(G.TAU15_843)}; invoke(t8176, NM(160), SITE(5373), t8177, uint32_t(7)); }); });
(void)({ const Value t8178 = it_10987; set(c2_10974, NM(25), t8178, SITE(5374)); t8178; });
(void)({ const Value t8179 = c2_10974; invoke(t8179, NM(161), SITE(5375), nullptr, uint32_t(0)); });
(void)({ const Value t8180 = line8_10978; set(c2_10974, NM(158), t8180, SITE(5376)); t8180; });
(void)({ const double t8181 = (0.8 * num(w_10975)); set(c2_10974, NM(162), Value(t8181), SITE(5377)); t8181; });
(void)({ const Value t8182 = c2_10974; invoke(t8182, NM(163), SITE(5378), nullptr, uint32_t(0)); });
return undefined;
}
// function 26870
Value w687(const Call& c) { (void)c;   Box* c2_11066 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_11071 = c.fn->held_()[1]; const Value line8_11085 = c.fn->held_()[2]; const double lw_11084 = num(c.fn->held_()[3]);   
(void)({ const Value t9239 = c2_11066->v; invoke(t9239, NM(159), SITE(6009), nullptr, uint32_t(0)); });
(void)({ const Value t9240 = c2_11066->v; ({ const Value t9241[] = {Value((-0.22)), Value(0.99)}; invoke(t9240, NM(166), SITE(6010), t9241, uint32_t(2)); }); });
(void)({ const Value t9242 = c2_11066->v; ({ const Value t9243[] = {Value((-0.24)), Value(1.12), Value((-0.16)), Value(1.13)}; invoke(t9242, NM(212), SITE(6011), t9243, uint32_t(4)); }); });
(void)({ const Value t9244 = c2_11066->v; ({ const Value t9245[] = {Value(0.0), Value(1.0), Value(0.12), Value(1.03)}; invoke(t9244, NM(212), SITE(6012), t9245, uint32_t(4)); }); });
(void)({ const Value t9246 = c2_11066->v; ({ const Value t9247[] = {Value(0.19), Value(1.16)}; invoke(t9246, NM(165), SITE(6013), t9247, uint32_t(2)); }); });
(void)({ const Value t9248 = c2_11066->v; ({ const Value t9249[] = {Value(0.22), Value(1.02)}; invoke(t9248, NM(165), SITE(6014), t9249, uint32_t(2)); }); });
(void)({ const Value t9250 = c2_11066->v; ({ const Value t9251[] = {Value(0.14), Value(0.74)}; invoke(t9250, NM(165), SITE(6015), t9251, uint32_t(2)); }); });
(void)({ const Value t9252 = c2_11066->v; ({ const Value t9253[] = {Value((-0.14)), Value(0.74)}; invoke(t9252, NM(165), SITE(6016), t9253, uint32_t(2)); }); });
(void)({ const Value t9254 = c2_11066->v; invoke(t9254, NM(164), SITE(6017), nullptr, uint32_t(0)); });
(void)({ Value t9258 = c2_11066->v; ({ const Value t9257 = (truthy(get(o_11071, NM(291), SITE(6019))) ? ({ const Value t9255 = o_11071; ({ const Value t9256[] = {TX(503)}; invoke(t9255, NM(291), SITE(6018), t9256, uint32_t(1)); }); }) : TX(503)); set(t9258, NM(25), t9257, SITE(6020)); t9257; }); });
(void)({ const Value t9259 = c2_11066->v; invoke(t9259, NM(161), SITE(6021), nullptr, uint32_t(0)); });
(void)({ const Value t9260 = line8_11085; set(c2_11066->v, NM(158), t9260, SITE(6022)); t9260; });
(void)({ const double t9261 = lw_11084; set(c2_11066->v, NM(162), Value(t9261), SITE(6023)); t9261; });
(void)({ const Value t9262 = c2_11066->v; invoke(t9262, NM(163), SITE(6024), nullptr, uint32_t(0)); });
(void)({ const Value t9263 = c2_11066->v; invoke(t9263, NM(159), SITE(6025), nullptr, uint32_t(0)); });
(void)({ const Value t9264 = c2_11066->v; ({ const Value t9265[] = {Value(0.0), Value(0.76)}; invoke(t9264, NM(166), SITE(6026), t9265, uint32_t(2)); }); });
(void)({ const Value t9266 = c2_11066->v; ({ const Value t9267[] = {Value(0.02), Value(0.5)}; invoke(t9266, NM(165), SITE(6027), t9267, uint32_t(2)); }); });
(void)({ const double t9268 = 0.02; set(c2_11066->v, NM(162), Value(t9268), SITE(6028)); t9268; });
(void)({ Value t9272 = c2_11066->v; ({ const Value t9271 = (truthy(get(o_11071, NM(291), SITE(6030))) ? ({ const Value t9269 = o_11071; ({ const Value t9270[] = {TX(504)}; invoke(t9269, NM(291), SITE(6029), t9270, uint32_t(1)); }); }) : TX(504)); set(t9272, NM(158), t9271, SITE(6031)); t9271; }); });
(void)({ const Value t9273 = c2_11066->v; invoke(t9273, NM(163), SITE(6032), nullptr, uint32_t(0)); });
return undefined;
}
// put6 29886
Value f781(Value V3_12232, double k_12233, Value x_12234, double y_12235, double w_12236, double h4_12237, Value heap5_12199) { Globals& G = *now_; 
return ({ const Value t12576 = element(heap5_12199, Jmod(k_12233, 7.0)); ({ const Value t12577[] = {listed({({ const Value t12578 = V3_12232; ({ const Value t12579[] = {x_12234}; invoke(t12578, NM(83), SITE(8047), t12579, uint32_t(1)); }); }), ({ const Value t12580 = V3_12232; ({ const Value t12581[] = {Value((y_12235 + h4_12237)), x_12234}; invoke(t12580, NM(241), SITE(8048), t12581, uint32_t(2)); }); }), ({ const Value t12582[] = {Value(0.7), Value((w_12236 * num(get(V3_12232, NM(235), SITE(8049)))))}; call(G.max6_1041, undefined, t12582, uint32_t(2)); }), Value((h4_12237 * num(get(V3_12232, NM(235), SITE(8050)))))})}; invoke(t12576, NM(2), SITE(8051), t12577, uint32_t(1)); }); });
}
// restBack 30857
Value f839(Value K_12564, Value i_12565) { Globals& G = *now_; 
const Value t13123 = K_12564; needObject(t13123); Value c2_12566 = get(t13123, NM(128), SITE(8436)); Value world_12567 = get(t13123, NM(119), SITE(8437)); Value css12_12568 = get(t13123, NM(233), SITE(8438)); Value mixc16_12569 = get(t13123, NM(234), SITE(8439)); Value L3_12570 = get(t13123, NM(171), SITE(8440)); Value PX_12571 = get(t13123, NM(296), SITE(8441)); Value PY_12572 = get(t13123, NM(297), SITE(8442)); Value X02_12573 = get(t13123, NM(117), SITE(8443)); Value X12_12574 = get(t13123, NM(118), SITE(8444)); Value white2_12575 = get(t13123, NM(332), SITE(8445)); double a2_12576 = Jmax((({ Value t13124 = get(i_12565, NM(77), SITE(8446)); (num(t13124) - num(get(G.STOP_672, NM(100), SITE(8447)))); }) - 30.0), num(X02_12573)); double b_12577 = Jmin(num(add(({ Value t13125 = get(i_12565, NM(77), SITE(8448)); add(t13125, get(G.STOP_672, NM(100), SITE(8449))); }), Value(30.0))), num(X12_12574));
if ((b_12577 <= a2_12576)) {
return undefined;
}
Value XS_12578 = ({ const Value t13126 = K_12564; ({ const Value t13127[] = {Value(a2_12576), Value(b_12577), Value(3.0)}; invoke(t13126, NM(366), SITE(8450), t13127, uint32_t(3)); }); }); double n3_12579 = (num(lengthOf(XS_12578, SITE(8451))) - 1.0);
Value near13_12580 = Value(function(w840, "near13", 1, {i_12565}, 2)); Value far7_12581 = Value(function(w841, "far7", 1, {i_12565}, 2));
(void)f752(K_12564, i_12565, XS_12578);
Value tar5_12584 = ({ const Value t13128[] = {({ const Value t13129 = L3_12570; ({ const Value t13130[] = {({ const Value t13134 = ({ Value t13132; t13132 = ({ const Value t13133 = get(get(world_12567, NM(78), SITE(8452)), NM(522), SITE(8453)); if (t13133.none()) goto L13131; get(t13133, NM(364), SITE(8454)); }); L13131: t13132; }); truthy(t13134) ? t13134 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t13129, NM(267), SITE(8455), t13130, uint32_t(1)); }); }), get(L3_12570, NM(48), SITE(8456)), Value(0.08)}; call(mixc16_12569, undefined, t13128, uint32_t(3)); });
(void)({ const Value t13135 = c2_12566; invoke(t13135, NM(159), SITE(8457), nullptr, uint32_t(0)); });
(void)f843(near13_12580, undefined, n3_12579, XS_12578, c2_12566, PX_12571, PY_12572, world_12567);
(void)f843(far7_12581, Value(true), n3_12579, XS_12578, c2_12566, PX_12571, PY_12572, world_12567);
(void)({ const Value t13136 = c2_12566; invoke(t13136, NM(164), SITE(8458), nullptr, uint32_t(0)); });
(void)({ const Value t13141 = ({ const Value t13137[] = {(less(white2_12575, Value(0.3), 1) ? ({ const Value t13138[] = {tar5_12584, ({ const Value t13139 = L3_12570; ({ const Value t13140[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t13139, NM(267), SITE(8459), t13140, uint32_t(1)); }); }), Value((0.25 * num(white2_12575)))}; call(mixc16_12569, undefined, t13138, uint32_t(3)); }) : tar5_12584)}; call(css12_12568, undefined, t13137, uint32_t(1)); }); set(c2_12566, NM(25), t13141, SITE(8460)); t13141; });
(void)({ const Value t13142[] = {Value(function(w844, "", 0, {c2_12566}, 2))}; call(G.plain_438, undefined, t13142, uint32_t(1)); });
if (less(get(get(K_12564, NM(120), SITE(8461)), NM(488), SITE(8462)), Value(0.05), 1)) {
{
(void)({ const Value t13145 = ({ const Value t13143[] = {({ const Value t13144[] = {get(L3_12570, NM(274), SITE(8463)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc16_12569, undefined, t13144, uint32_t(3)); }), Value((0.24 * num(get(get(K_12564, NM(120), SITE(8464)), NM(488), SITE(8465)))))}; call(css12_12568, undefined, t13143, uint32_t(2)); }); set(c2_12566, NM(25), t13145, SITE(8466)); t13145; });
(void)({ const Value t13146 = c2_12566; invoke(t13146, NM(161), SITE(8467), nullptr, uint32_t(0)); });
}
}
Value mark_12585 = ({ const Value t13147[] = {get(L3_12570, NM(48), SITE(8468)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc16_12569, undefined, t13147, uint32_t(3)); }); Value P14_12586 = ({ const Value t13148[] = {K_12564}; call(G.paintOf_1092, undefined, t13148, uint32_t(1)); }); Value slab2_12587 = Value(function(w845, "slab2", 5, {X02_12573, X12_12574, c2_12566, css12_12568, PX_12571, PY_12572, world_12567}, 2));

(void)f847(Value(function(w848, "", 1, {near13_12580, i_12565}, 2)), 0.7, 1.4, c2_12566, n3_12579, XS_12578, css12_12568, mark_12585, PX_12571, PY_12572, world_12567);
Value own8_12589 = ({ const Value t13149[] = {world_12567, i_12565}; call(G.lookOf3_1089, undefined, t13149, uint32_t(2)); }); Value lawn_12590 = (equal(get(own8_12589, NM(887), SITE(8477)), Value(false)) ? null : (truthy(get(own8_12589, NM(887), SITE(8476))) ? ({ const Value t13150[] = {get(own8_12589, NM(887), SITE(8469))}; call(P14_12586, undefined, t13150, uint32_t(1)); }) : (truthy(get(K_12564, NM(364), SITE(8475))) ? ({ const Value t13151[] = {get(K_12564, NM(364), SITE(8470)), ({ const Value t13152 = L3_12570; ({ const Value t13153[] = {({ const Value t13154 = get(get(get(K_12564, NM(78), SITE(8471)), NM(851), SITE(8472)), NM(888), SITE(8473)); truthy(t13154) ? t13154 : listed({Value(101.0), Value(116.0), Value(77.0)}); })}; invoke(t13152, NM(267), SITE(8474), t13153, uint32_t(1)); }); }), Value((0.22 * (1.0 - Jmin(1.0, (num(white2_12575) * 1.4)))))}; call(mixc16_12569, undefined, t13151, uint32_t(3)); }) : null)));
if (truthy(lawn_12590)) {
(void)({ double t13155 = (num(get(i_12565, NM(77), SITE(8478))) - 40.0); Value t13156 = add(get(i_12565, NM(77), SITE(8479)), Value(40.0)); f845(Value(t13155), t13156, Value((G.KERB2_1091 + 0.1)), Value(27.9), lawn_12590, Value(0.85), X02_12573, X12_12574, c2_12566, css12_12568, PX_12571, PY_12572, world_12567); });
}
(void)({ double t13159 = (num(get(i_12565, NM(77), SITE(8480))) - 22.0); Value t13160 = add(get(i_12565, NM(77), SITE(8481)), Value(16.0)); double t13161 = G.KERB2_1091; double t13162 = (G.KERB2_1091 + 0.95); f845(Value(t13159), t13160, Value(t13161), Value(t13162), ({ const Value t13157[] = {({ const Value t13158[] = {listed({Value(168.0), Value(166.0), Value(160.0)}), listed({Value(200.0), Value(204.0), Value(208.0)}), Value((num(white2_12575) * 0.6))}; call(G.mix32_1093, undefined, t13158, uint32_t(3)); })}; call(P14_12586, undefined, t13157, uint32_t(1)); }), undefined, X02_12573, X12_12574, c2_12566, css12_12568, PX_12571, PY_12572, world_12567); });
(void)({ double t13167 = (num(({ Value t13163 = get(i_12565, NM(77), SITE(8482)); add(t13163, get(G.WC_1083, NM(95), SITE(8483))); })) - 0.4); Value t13168 = add(({ Value t13164 = get(i_12565, NM(77), SITE(8484)); add(t13164, get(G.WC_1083, NM(96), SITE(8485))); }), Value(0.4)); double t13169 = G.KERB2_1091; Value t13170 = add(get(G.WC_1083, NM(108), SITE(8486)), Value(0.1)); f845(Value(t13167), t13168, Value(t13169), t13170, ({ const Value t13165[] = {({ const Value t13166[] = {listed({Value(176.0), Value(174.0), Value(168.0)}), listed({Value(204.0), Value(208.0), Value(212.0)}), Value((num(white2_12575) * 0.6))}; call(G.mix32_1093, undefined, t13166, uint32_t(3)); })}; call(P14_12586, undefined, t13165, uint32_t(1)); }), undefined, X02_12573, X12_12574, c2_12566, css12_12568, PX_12571, PY_12572, world_12567); });
for (Walk t13171(G.TABLES_1080); t13171.next();) { Value x_12612 = t13171.now();
(void)({ double t13174 = (num(add(get(i_12565, NM(77), SITE(8487)), x_12612)) - 1.9); Value t13175 = add(add(get(i_12565, NM(77), SITE(8488)), x_12612), Value(1.9)); double t13176 = (G.TZ_1082 - 0.75); double t13177 = (G.TZ_1082 + 0.75); f845(Value(t13174), t13175, Value(t13176), Value(t13177), ({ const Value t13172[] = {({ const Value t13173[] = {listed({Value(150.0), Value(138.0), Value(118.0)}), listed({Value(196.0), Value(200.0), Value(204.0)}), Value((num(white2_12575) * 0.7))}; call(G.mix32_1093, undefined, t13173, uint32_t(3)); })}; call(P14_12586, undefined, t13172, uint32_t(1)); }), Value(0.8), X02_12573, X12_12574, c2_12566, css12_12568, PX_12571, PY_12572, world_12567); });
}
(void)({ double t13179 = (num(get(i_12565, NM(77), SITE(8489))) - 40.0); Value t13180 = add(get(i_12565, NM(77), SITE(8490)), Value(40.0)); double t13181 = (G.KERB2_1091 - 0.14); double t13182 = G.KERB2_1091; f845(Value(t13179), t13180, Value(t13181), Value(t13182), ({ const Value t13178[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(P14_12586, undefined, t13178, uint32_t(1)); }), undefined, X02_12573, X12_12574, c2_12566, css12_12568, PX_12571, PY_12572, world_12567); });
{ double q2_12613 = (-3.0);
for (; (q2_12613 <= 3.0); (q2_12613 = (q2_12613 + 1.0))) {
{
Value X_12614 = ({ Value t13184 = get(i_12565, NM(77), SITE(8491)); add(t13184, Value((q2_12613 * 6.6))); });
(void)({ double t13185 = (num(X_12614) - 0.06); f845(Value(t13185), add(X_12614, Value(0.06)), Value(14.5), Value(17.2), mark_12585, Value(0.5), X02_12573, X12_12574, c2_12566, css12_12568, PX_12571, PY_12572, world_12567); });
(void)({ double t13186 = (num(X_12614) - 0.06); f845(Value(t13186), add(X_12614, Value(0.06)), Value(19.8), Value(22.1), mark_12585, Value(0.4), X02_12573, X12_12574, c2_12566, css12_12568, PX_12571, PY_12572, world_12567); });
}
} }
(void)({ Value t13187 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(17.2), Value(0.8)}), listed({Value(19.8), Value(0.8)})}); f804(K_12564, i_12565, slab2_12587, mark_12585, t13187, listed({Value(12.9), Value(18.45)}), 24.0); });
if (less(get(L3_12570, NM(203), SITE(8492)), Value(0.01), 1)) {
for (Walk t13188(G.LAMPS3_1084); t13188.next();) { Value x_12615 = t13188.now();
{
const Value t13189 = listOf(f842(add(get(i_12565, NM(77), SITE(8493)), x_12615), Value(24.2), PX_12571, PY_12572, world_12567)); Value X_12616 = element(t13189, 0.0); Value Y_12617 = element(t13189, 1.0); double m3_12618 = ({ Value t13190 = get(K_12564, NM(181), SITE(8494)); (num(t13190) / num(add(Value(24.2), get(K_12564, NM(285), SITE(8495))))); }); Value g_12619 = ({ const Value t13191 = c2_12566; ({ const Value t13192[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t13191, NM(42), SITE(8496), t13192, uint32_t(6)); }); });
(void)({ const Value t13193 = g_12619; ({ const Value t13194[] = {Value(0.0), ({ const Value t13195[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.3 * num(get(L3_12570, NM(203), SITE(8497)))))}; call(css12_12568, undefined, t13195, uint32_t(2)); })}; invoke(t13193, NM(43), SITE(8498), t13194, uint32_t(2)); }); });
(void)({ const Value t13196 = g_12619; ({ const Value t13197[] = {Value(1.0), ({ const Value t13198[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_12568, undefined, t13198, uint32_t(2)); })}; invoke(t13196, NM(43), SITE(8499), t13197, uint32_t(2)); }); });
(void)({ const Value t13199 = c2_12566; invoke(t13199, NM(31), SITE(8500), nullptr, uint32_t(0)); });
(void)({ const Value t13200 = c2_12566; ({ const Value t13201[] = {X_12616, Y_12617}; invoke(t13200, NM(180), SITE(8501), t13201, uint32_t(2)); }); });
(void)({ const Value t13202 = c2_12566; ({ const Value t13203[] = {Value((7.5 * m3_12618)), Value((1.9 * m3_12618))}; invoke(t13202, NM(155), SITE(8502), t13203, uint32_t(2)); }); });
(void)({ const Value t13204 = g_12619; set(c2_12566, NM(25), t13204, SITE(8503)); t13204; });
(void)({ const Value t13205 = c2_12566; ({ const Value t13206[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t13205, NM(44), SITE(8504), t13206, uint32_t(4)); }); });
(void)({ const Value t13207 = c2_12566; invoke(t13207, NM(38), SITE(8505), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
Value w839(const Call& c) { (void)c;  return Value(f839(c[0], c[1])); }
// function 30940
Value w854(const Call& c) { (void)c;   const Value c2_12622 = c.fn->held_()[0]; const Value K_12620 = c.fn->held_()[1]; const Value i_12621 = c.fn->held_()[2]; const Value key7_12646 = c.fn->held_()[3]; const Value B12_12653 = c.fn->held_()[4]; const double x_12654 = num(c.fn->held_()[5]); const double w_12655 = num(c.fn->held_()[6]); const double up6_12650 = num(c.fn->held_()[7]); const Value draw4_12651 = c.fn->held_()[8]; const Value ink_12629 = c.fn->held_()[9]; const Value z_12647 = c.fn->held_()[10];   
(void)({ const Value t13295 = c2_12622; invoke(t13295, NM(31), SITE(8560), nullptr, uint32_t(0)); });
(void)({ const Value t13296 = K_12620; ({ const Value t13297[] = {glue({TX(41), Value(Jround(num(get(i_12621, NM(77), SITE(8561))))), TX(115), key7_12646}), ({ const Value t13298 = B12_12653; ({ const Value t13299[] = {Value(x_12654)}; invoke(t13298, NM(83), SITE(8562), t13299, uint32_t(1)); }); }), ({ const Value t13300 = B12_12653; ({ const Value t13301[] = {Value(0.0), Value(x_12654)}; invoke(t13300, NM(241), SITE(8563), t13301, uint32_t(2)); }); }), get(B12_12653, NM(235), SITE(8564)), listed({Value((-w_12655)), Value(up6_12650), Value(w_12655), Value(1.6)}), Value(function(w855, "", 2, {draw4_12651}, 2)), Value(function(w856, "", 1, {i_12621, ink_12629, z_12647}, 2))}; invoke(t13296, NM(638), SITE(8565), t13297, uint32_t(7)); }); });
(void)({ const Value t13302 = c2_12622; invoke(t13302, NM(38), SITE(8566), nullptr, uint32_t(0)); });
return undefined;
}
// function 31620
Value w925(const Call& c) { (void)c;   const Value v_12924 = c.fn->held_()[0]; const Value S37_12923 = c.fn->held_()[1];  Value a2_12926 = c[0]; Value i_12927 = c[1]; 
return ({ const Value t14380 = a2_12926; ({ const Value t14381[] = {({ Value t14382 = add(get(v_12924, NM(7), SITE(9137)), Value(1.0)); add(t14382, Value((num(i_12927) * 0.75))); }), Value(({ Value t14383 = get(v_12924, NM(84), SITE(9138)); (num(t14383) - (equal(get(get(S37_12923, NM(929), SITE(9139)), NM(56), SITE(9140)), TX(41)) ? 0.95 : 0.35)); })), made(SHAPE(191), {Value(less(get(a2_12926, NM(135), SITE(9141)), Value(0.8), 0))})}; invoke(t14380, NM(918), SITE(9142), t14381, uint32_t(3)); }); });
}
// function 31663
Value w939(const Call& c) { (void)c;     Value a2_12946 = c[0]; 
return ({ const Value t14478 = a2_12946; ({ const Value t14479[] = {TX(674), Value(5.0), made(SHAPE(104), {TX(814)})}; invoke(t14478, NM(922), SITE(9199), t14479, uint32_t(3)); }); });
}
// function 31969
Value w990(const Call& c) { (void)c;   const Value S37_13042 = c.fn->held_()[0];  Value a2_13049 = c[0]; 
const Value t15116 = listOf(f989(S37_13042)); Value p_13050 = element(t15116, 0.0); Value q2_13051 = element(t15116, 1.0);
return ({ const Value t15117 = a2_13049; ({ const Value t15118[] = {p_13050, ({ const Value t15119 = S37_13042; ({ const Value t15120[] = {Value(5.0), Value(10.0)}; invoke(t15119, NM(115), SITE(9640), t15120, uint32_t(2)); }); }), made(SHAPE(104), {q2_13051})}; invoke(t15117, NM(922), SITE(9641), t15118, uint32_t(3)); }); });
}
// function 32291
Value w1047(const Call& c) { (void)c;   Box* i_13164 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_13165 = c[0]; 
return ({ const Value t15828 = a2_13165; ({ const Value t15829[] = {(truthy(Jmod(num(i_13164->v), 2.0)) ? TX(974) : TX(973)), Value(8.0)}; invoke(t15828, NM(922), SITE(10143), t15829, uint32_t(2)); }); });
}
// function 32617
static Sleeper g1099(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13273 = c.fn->held_()[0]; const Value i_13278 = c.fn->held_()[1]; const Value r_13277 = c.fn->held_()[2]; const Value v_13276 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t16527 = S37_13273; ({ const Value t16528[] = {Value((num(i_13278) * 0.7))}; invoke(t16527, NM(856), SITE(10597), t16528, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16529 = r_13277; ({ const Value t16530[] = {Value(({ double t16531 = (num(get(v_13276, NM(7), SITE(10598))) - 0.2); (t16531 - (num(i_13278) * 0.5)); })), get(v_13276, NM(84), SITE(10599)), made(SHAPE(186), {Value(true), Value(1.1)})}; invoke(t16529, NM(918), SITE(10600), t16530, uint32_t(3)); }); })});
(void)({ const bool t16532 = true; set(r_13277, NM(928), Value(t16532), SITE(10601)); t16532; });
co_return undefined;
}
Value w1099(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1099(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33036
Value w1153(const Call& c) { (void)c;     Value r_13402 = c[0]; 
return Value(({ const bool t17523 = true; set(r_13402, NM(928), Value(t17523), SITE(11261)); t17523; }));
}
// function 34518
Value w1318(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13804 = c.fn->held_()[0]; const Value k_13805 = c.fn->held_()[1];  Value __13809 = c[0]; Value i_13810 = c[1]; 
return ({ const Value t20548 = S37_13804; ({ const Value t20549[] = {k_13805, null, made(SHAPE(197), {Value(Jmax((-60.0), ({ double t20550 = (num(element(get(S37_13804, NM(322), SITE(13295)), 0.0)) - 1.5); (t20550 - (num(i_13810) * 0.8)); }))), ({ Value t20551 = get(G.Z_1125, NM(533), SITE(13296)); add(t20551, Value(((Jmod(num(i_13810), 3.0) - 1.0) * 0.35))); })})}; invoke(t20548, NM(921), SITE(13297), t20549, uint32_t(3)); }); });
}
// function 35117
Value w1380(const Call& c) { (void)c;   const Value S37_14013 = c.fn->held_()[0]; const Value t0_14025 = c.fn->held_()[1]; const Value T4_14024 = c.fn->held_()[2];   
return Value(less(Value((num(get(S37_14013, NM(122), SITE(14106))) - num(t0_14025))), T4_14024, 1));
}
// bound 36333
static Sleeper g1388(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14068 = c[0]; Value a2_14069 = c[1]; Value x_14070 = c[2]; Value t22170 = c[3]; if (t22170.undef()) t22170 = Value(0.34); Value high4_14071 = t22170; 
double d_14072 = (less(x_14070, get(a2_14069, NM(7), SITE(14327)), 1) ? 1.0 : (-1.0));
(void)({ const double t22171 = d_14072; set(a2_14069, NM(114), Value(t22171), SITE(14328)); t22171; });
while ((((num(x_14070) - num(get(a2_14069, NM(7), SITE(14329)))) * d_14072) > 0.05)) {
{
{ double n3_14077 = 0.0;
for (; truthy(({ const bool t22176 = (n3_14077 < 600.0); !t22176 ? Value(t22176) : ({ const Value t22173 = get(S37_14068, NM(873), SITE(14330)); ({ const Value t22174[] = {({ Value t22175 = get(a2_14069, NM(7), SITE(14331)); add(t22175, Value((d_14072 * Jmin(1.8, (std::fabs((num(x_14070) - num(get(a2_14069, NM(7), SITE(14332))))) + 0.3))))); }), get(a2_14069, NM(108), SITE(14333)), get(a2_14069, NM(7), SITE(14334)), get(a2_14069, NM(108), SITE(14335))}; invoke(t22173, NM(941), SITE(14336), t22174, uint32_t(4)); }); }); })); (n3_14077 = (n3_14077 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_14073 = 0.0;
Value x02_14074 = get(a2_14069, NM(7), SITE(14337)); double w_14075 = Jmin(1.5, std::fabs((num(x_14070) - num(x02_14074)))); double T4_14076 = (2.0 * std::sqrt(((2.0 * num(high4_14071)) / 1.62)));
(void)({ const Value t22177 = TX(950); set(a2_14069, NM(113), t22177, SITE(14338)); t22177; });
while ((t_14073 < 1.0)) {
{
(void)(t_14073 = Jmin(1.0, ({ double t22178 = t_14073; (t22178 + (num((co_await Rest{undefined})) / T4_14076)); })));
(void)({ const Value t22179 = add(x02_14074, Value(((d_14072 * w_14075) * t_14073))); set(a2_14069, NM(7), t22179, SITE(14339)); t22179; });
(void)({ const double t22182 = ({ double t22181 = ({ double t22180 = (4.0 * num(high4_14071)); (t22180 * t_14073); }); (t22181 * (1.0 - t_14073)); }); set(a2_14069, NM(635), Value(t22182), SITE(14340)); t22182; });
}
}
(void)({ const double t22183 = 0.0; set(a2_14069, NM(635), Value(t22183), SITE(14341)); t22183; });
(void)({ const Value t22184 = TX(61); set(a2_14069, NM(113), t22184, SITE(14342)); t22184; });
(void)(co_await Each{({ const Value t22185 = S37_14068; ({ const Value t22186[] = {Value(0.16)}; invoke(t22185, NM(856), SITE(14343), t22186, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1388(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1388(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36680
Value w1447(const Call& c) { (void)c;   const Value S37_14224 = c.fn->held_()[0];  Value a2_14228 = c[0]; Value i_14229 = c[1]; 
return ({ const Value t23060 = a2_14228; ({ const Value t23061[] = {Value(({ double t23062 = (num(get(S37_14224, NM(7), SITE(14910))) - 2.0); (t23062 + (num(i_14229) * 1.1)); })), get(S37_14224, NM(108), SITE(14911))}; invoke(t23060, NM(918), SITE(14912), t23061, uint32_t(2)); }); });
}
// function 36717
static Sleeper g1455(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14240 = c[0]; 
Value l_14241 = ({ const Value t23122[] = {S37_14240, listed({TX(672), TX(886), TX(718), TX(39)}), Value(4.0), TX(12), Value(1.3)}; call(G.group4_1136, undefined, t23122, uint32_t(5)); });
(void)(co_await Each{({ const Value t23123 = S37_14240; ({ Arr* t23124 = array(1); spread(t23124, ({ const Value t23125 = l_14241; ({ const Value t23126[] = {Value(function(w1456, "", 2, {S37_14240}, 2))}; invoke(t23125, NM(16), SITE(14955), t23126, uint32_t(1)); }); })); const Value t23124r = invoke(t23123, NM(270), SITE(14956), t23124->a, uint32_t(t23124->n)); keep(t23124); t23124r; }); })});
(void)(co_await Each{({ const Value t23127[] = {S37_14240, element(l_14241, 1.0), element(l_14241, 2.0), Value(6.0)}; call(G.chat_6073, undefined, t23127, uint32_t(4)); })});
(void)({ const Value t23128 = S37_14240; ({ const Value t23129[] = {TX(1210), Value((-18.0)), element(l_14241, 0.0)}; invoke(t23128, NM(902), SITE(14957), t23129, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23130 = S37_14240; ({ Arr* t23131 = array(1); spread(t23131, ({ const Value t23132 = l_14241; ({ const Value t23133[] = {Value(function(w1457, "", 1, {}, 2))}; invoke(t23132, NM(16), SITE(14958), t23133, uint32_t(1)); }); })); const Value t23131r = invoke(t23130, NM(270), SITE(14959), t23131->a, uint32_t(t23131->n)); keep(t23131); t23131r; }); })});
(void)(co_await Each{({ const Value t23134 = S37_14240; ({ Arr* t23135 = array(1); spread(t23135, ({ const Value t23136 = l_14241; ({ const Value t23137[] = {Value(function(w1458, "", 1, {}, 2))}; invoke(t23136, NM(16), SITE(14960), t23137, uint32_t(1)); }); })); const Value t23135r = invoke(t23134, NM(270), SITE(14961), t23135->a, uint32_t(t23135->n)); keep(t23135); t23135r; }); })});
(void)({ const Value t23138 = S37_14240; ({ const Value t23139[] = {TX(1210), Value((-26.0)), element(l_14241, 0.0)}; invoke(t23138, NM(902), SITE(14962), t23139, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23140 = S37_14240; ({ Arr* t23141 = array(1); spread(t23141, ({ const Value t23142 = l_14241; ({ const Value t23143[] = {Value(function(w1459, "", 2, {}, 2))}; invoke(t23142, NM(16), SITE(14963), t23143, uint32_t(1)); }); })); const Value t23141r = invoke(t23140, NM(270), SITE(14964), t23141->a, uint32_t(t23141->n)); keep(t23141); t23141r; }); })});
(void)(co_await Each{({ const Value t23144 = S37_14240; ({ Arr* t23145 = array(1); spread(t23145, ({ const Value t23146 = l_14241; ({ const Value t23147[] = {Value(function(w1460, "", 1, {S37_14240}, 2))}; invoke(t23146, NM(16), SITE(14965), t23147, uint32_t(1)); }); })); const Value t23145r = invoke(t23144, NM(270), SITE(14966), t23145->a, uint32_t(t23145->n)); keep(t23145); t23145r; }); })});
(void)(co_await Each{({ const Value t23148 = S37_14240; ({ Arr* t23149 = array(1); spread(t23149, ({ const Value t23150 = l_14241; ({ const Value t23151[] = {Value(function(w1461, "", 1, {}, 2))}; invoke(t23150, NM(16), SITE(14967), t23151, uint32_t(1)); }); })); const Value t23149r = invoke(t23148, NM(270), SITE(14968), t23149->a, uint32_t(t23149->n)); keep(t23149); t23149r; }); })});
co_return undefined;
}
Value w1455(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1455(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// T4 36815
Value f1468(Value x2_14288, Value z2_14289) { Globals& G = *now_; 
return ((less(z2_14289, Value(24.8), 1) && less(z2_14289, Value(26.0), 0)) ? ({ const Value t23240 = G.TABLES_1080; ({ const Value t23241[] = {Value(function(w1469, "", 1, {x2_14288}, 2))}; invoke(t23240, NM(355), SITE(15034), t23241, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// clear2 36940
bool f1479(Value px3_14386, Value pz_14387, double t_14388, Value near13_14363, Value a2_14349) { Globals& G = *now_; 
for (Walk t23414(near13_14363); t23414.next();) { Value n3_14389 = t23414.now();
{
if (truthy(element(n3_14389, 6.0))) {
{
double ex_14393 = ({ Value t23416 = ({ const Value t23415[] = {Value((num(px3_14386) - num(element(n3_14389, 0.0))))}; call(G.abs6_1142, undefined, t23415, uint32_t(1)); }); (num(t23416) - num(element(n3_14389, 2.0))); }); double ez_14394 = ({ Value t23418 = ({ const Value t23417[] = {Value((num(pz_14387) - num(element(n3_14389, 1.0))))}; call(G.abs6_1142, undefined, t23417, uint32_t(1)); }); (num(t23418) - num(element(n3_14389, 3.0))); });
if (((ex_14393 < 0.0) && (ez_14394 < 0.0))) {
{
if ((equal(element(n3_14389, 6.0), Value(2.0)) && ({ Value t23427 = ({ const Value t23419[] = {Value(ex_14393), Value(ez_14394)}; call(G.max7_1144, undefined, t23419, uint32_t(2)); }); less(t23427, Value((num(({ const Value t23420[] = {Value(({ Value t23423 = ({ const Value t23421[] = {Value(({ Value t23422 = get(a2_14349, NM(7), SITE(15174)); (num(t23422) - num(element(n3_14389, 0.0))); }))}; call(G.abs6_1142, undefined, t23421, uint32_t(1)); }); (num(t23423) - num(element(n3_14389, 2.0))); })), Value(({ Value t23426 = ({ const Value t23424[] = {Value(({ Value t23425 = get(a2_14349, NM(108), SITE(15175)); (num(t23425) - num(element(n3_14389, 1.0))); }))}; call(G.abs6_1142, undefined, t23424, uint32_t(1)); }); (num(t23426) - num(element(n3_14389, 3.0))); }))}; call(G.max7_1144, undefined, t23420, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_14390 = ({ Value t23430 = element(n3_14389, 0.0); add(t23430, Value((truthy(element(n3_14389, 5.0)) ? ({ Value t23429 = element(element(n3_14389, 5.0), 0.0); (num(t23429) * num(({ const Value t23428[] = {Value(t_14388), Value(0.8)}; call(G.min7_1143, undefined, t23428, uint32_t(2)); }))); }) : 0.0))); }); Value oz_14391 = ({ Value t23433 = element(n3_14389, 1.0); add(t23433, Value((truthy(element(n3_14389, 5.0)) ? ({ Value t23432 = element(element(n3_14389, 5.0), 1.0); (num(t23432) * num(({ const Value t23431[] = {Value(t_14388), Value(0.8)}; call(G.min7_1143, undefined, t23431, uint32_t(2)); }))); }) : 0.0))); }); Value q2_14392 = ({ const Value t23434[] = {px3_14386, pz_14387, null, ox_14390, oz_14391, element(n3_14389, 2.0), element(n3_14389, 3.0)}; call(G.deep_1155, undefined, t23434, uint32_t(7)); });
if ((less(q2_14392, Value(1.0), 0) && !(less(element(n3_14389, 4.0), Value(1.0), 0) && less(q2_14392, Value((num(element(n3_14389, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// plate5 40957
Value f1541(Value q2_14873, double W8_14831, double H6_14832, double s2_14827, double x02_14829, Value high4_14830) { 
Value c2_14874 = ({ const Value t24683 = global(NM(5), SITE(16190)); ({ const Value t24684[] = {TX(18)}; invoke(t24683, NM(39), SITE(16191), t24684, uint32_t(1)); }); });
(void)({ const double t24685 = W8_14831; set(c2_14874, NM(27), Value(t24685), SITE(16192)); t24685; });
(void)({ const double t24686 = H6_14832; set(c2_14874, NM(40), Value(t24686), SITE(16193)); t24686; });
Value x_14875 = ({ const Value t24687 = c2_14874; ({ const Value t24688[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t24687, NM(41), SITE(16194), t24688, uint32_t(2)); }); });
if (!truthy(q2_14873)) {
return ({ const Value t24689[] = {Value(((W8_14831 * H6_14832) * 4.0))}; construct(global(NM(1038), SITE(16195)), t24689, uint32_t(1)); });
}
(void)({ const Value t24690 = x_14875; ({ const Value t24691[] = {Value(s2_14827), Value(0.0), Value(0.0), Value((-s2_14827)), Value(((-x02_14829) * s2_14827)), Value((num(high4_14830) * s2_14827))}; invoke(t24690, NM(1039), SITE(16196), t24691, uint32_t(6)); }); });
(void)({ const Value t24692 = TX(1357); set(x_14875, NM(25), t24692, SITE(16197)); t24692; });
(void)({ const Value t24693 = x_14875; ({ const Value t24694[] = {q2_14873}; invoke(t24693, NM(161), SITE(16198), t24694, uint32_t(1)); }); });
return get(({ const Value t24695 = x_14875; ({ const Value t24696[] = {Value(0.0), Value(0.0), Value(W8_14831), Value(H6_14832)}; invoke(t24695, NM(1040), SITE(16199), t24696, uint32_t(4)); }); }), NM(629), SITE(16200));
}
// function 41036
Value w1545(const Call& c) { (void)c;     Value a2_14903 = c[0]; 
return listed({element(a2_14903, 0.0), element(a2_14903, 1.0), add(element(a2_14903, 1.0), Value(4.0))});
}
// tube2 41763
Value f1565(Value c2_15118, Value q2_15119, Value A3_15120, Value tone3_15121, bool fine_15122) { Globals& G = *now_; 
const Value t25084 = q2_15119; needObject(t25084); Value r_15123 = get(t25084, NM(126), SITE(16447)); Value l_15124 = get(t25084, NM(183), SITE(16448)); Value M7_15125 = ({ Value t25085 = G.METAL_1281; element(t25085, get(q2_15119, NM(56), SITE(16449))); }); Value n3_15126 = lengthOf(l_15124, SITE(16450));
(void)({ const Value t25086 = c2_15118; invoke(t25086, NM(31), SITE(16451), nullptr, uint32_t(0)); });
(void)({ const Value t25087 = A3_15120; set(c2_15118, NM(45), t25087, SITE(16452)); t25087; });
(void)({ const Value t25088 = TX(82); set(c2_15118, NM(156), t25088, SITE(16453)); t25088; });
(void)({ const Value t25089 = (equal(get(q2_15119, NM(56), SITE(16454)), TX(51)) ? TX(82) : TX(666)); set(c2_15118, NM(157), t25089, SITE(16455)); t25089; });

(void)({ double t25090 = (2.0 * num(r_15123)); f1567(0.0, t25090, element(M7_15125, 0.0), MISSING, A3_15120, c2_15118, tone3_15121, l_15124, n3_15126); });
(void)({ double t25091 = (num(r_15123) * 0.22); double t25092 = (1.5 * num(r_15123)); f1567(t25091, t25092, element(M7_15125, 1.0), 0.55, A3_15120, c2_15118, tone3_15121, l_15124, n3_15126); });
(void)({ double t25093 = (num(r_15123) * 0.34); double t25094 = (1.15 * num(r_15123)); f1567(t25093, t25094, element(M7_15125, 1.0), MISSING, A3_15120, c2_15118, tone3_15121, l_15124, n3_15126); });
(void)({ double t25095 = (num(r_15123) * 0.5); double t25096 = (0.62 * num(r_15123)); f1567(t25095, t25096, element(M7_15125, 2.0), 0.55, A3_15120, c2_15118, tone3_15121, l_15124, n3_15126); });
(void)({ double t25097 = (num(r_15123) * 0.54); double t25098 = (0.3 * num(r_15123)); f1567(t25097, t25098, element(M7_15125, 2.0), MISSING, A3_15120, c2_15118, tone3_15121, l_15124, n3_15126); });
if (fine_15122) {
(void)({ double t25099 = ((-num(r_15123)) * 0.74); double t25100 = (0.24 * num(r_15123)); f1567(t25099, t25100, element(M7_15125, 3.0), MISSING, A3_15120, c2_15118, tone3_15121, l_15124, n3_15126); });
}
if (!equal(get(q2_15119, NM(56), SITE(16456)), TX(51))) {
{
const Value t25101 = listOf(element(l_15124, (num(n3_15126) - 1.0))); Value x_15135 = element(t25101, 0.0); Value y_15136 = element(t25101, 1.0);
(void)({ const Value t25102 = A3_15120; set(c2_15118, NM(45), t25102, SITE(16457)); t25102; });
(void)({ const Value t25106 = ({ const Value t25103[] = {({ const Value t25104 = c2_15118; ({ const Value t25105[] = {Value(0.0), add(y_15136, Value((num(r_15123) * 1.1))), Value(0.0), Value((num(y_15136) - (num(r_15123) * 1.1)))}; invoke(t25104, NM(265), SITE(16458), t25105, uint32_t(4)); }); }), get(G.METAL_1281, NM(1055), SITE(16459)), tone3_15121}; call(G.round4_1282, undefined, t25103, uint32_t(3)); }); set(c2_15118, NM(25), t25106, SITE(16460)); t25106; });
(void)({ const double t25107 = (num(A3_15120) * 0.8); set(c2_15118, NM(45), Value(t25107), SITE(16461)); t25107; });
(void)({ const Value t25108 = c2_15118; invoke(t25108, NM(159), SITE(16462), nullptr, uint32_t(0)); });
(void)({ const Value t25109 = c2_15118; ({ const Value t25110[] = {x_15135, y_15136, Value((num(r_15123) * 0.34)), Value((num(r_15123) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t25109, NM(160), SITE(16463), t25110, uint32_t(7)); }); });
(void)({ const Value t25111 = c2_15118; invoke(t25111, NM(161), SITE(16464), nullptr, uint32_t(0)); });
(void)({ const Value t25112 = A3_15120; set(c2_15118, NM(45), t25112, SITE(16465)); t25112; });
(void)({ const Value t25114 = ({ const Value t25113[] = {TX(1386)}; call(tone3_15121, undefined, t25113, uint32_t(1)); }); set(c2_15118, NM(25), t25114, SITE(16466)); t25114; });
(void)({ const Value t25115 = c2_15118; invoke(t25115, NM(159), SITE(16467), nullptr, uint32_t(0)); });
(void)({ const Value t25116 = c2_15118; ({ const Value t25117[] = {Value((num(x_15135) - (num(r_15123) * 0.06))), y_15136, Value((num(r_15123) * 0.22)), Value((num(r_15123) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t25116, NM(160), SITE(16468), t25117, uint32_t(7)); }); });
(void)({ const Value t25118 = c2_15118; invoke(t25118, NM(161), SITE(16469), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t25119 = c2_15118; invoke(t25119, NM(38), SITE(16470), nullptr, uint32_t(0)); });
return undefined;
}
// at14 44208
Value f1576(double i2_15224, Value loop2_15217, Value pts3_15216, Value n3_15218) { 
return (truthy(loop2_15217) ? element(pts3_15216, Jmod(num(add(Value(i2_15224), n3_15218)), num(n3_15218))) : element(pts3_15216, i2_15224));
}
// still12 45498
Value f1673(Value f3_15847, Value ctx_15557, double turn5_15839) { 
(void)({ const Value t27081 = ctx_15557; invoke(t27081, NM(31), SITE(17950), nullptr, uint32_t(0)); });
(void)({ const Value t27082 = ctx_15557; ({ const Value t27083[] = {Value(turn5_15839)}; invoke(t27082, NM(556), SITE(17951), t27083, uint32_t(1)); }); });
(void)call(f3_15847, undefined, nullptr, uint32_t(0));
(void)({ const Value t27084 = ctx_15557; invoke(t27084, NM(38), SITE(17952), nullptr, uint32_t(0)); });
return undefined;
}
// function 45912
Value w1690(const Call& c) { (void)c;   const Value ctx_15557 = c.fn->held_()[0]; const Value rgb10_15595 = c.fn->held_()[1]; const Value base10_15585 = c.fn->held_()[2]; const double fin2_15572 = num(c.fn->held_()[3]); const double u_15583 = num(c.fn->held_()[4]);  Value q2_15932 = c[0]; 
return f1655(q2_15932, 1.0, ctx_15557, rgb10_15595, base10_15585, fin2_15572, u_15583);
}
// family 47809
Value f1722(Value seed2_16584, Value r_16585, double i_16586, Value W8_16587) { Globals& G = *now_; 
Value key7_16588 = glue({seed2_16584, TX(115), get(r_16585, NM(1186), SITE(18611)), TX(115), Value(i_16586)});
Value l_16589 = ({ const Value t28619 = G.FAM_1426; ({ const Value t28620[] = {key7_16588}; invoke(t28619, NM(176), SITE(18612), t28620, uint32_t(1)); }); });
if (truthy(l_16589)) {
return l_16589;
}
if (less(get(G.FAM_1426, NM(177), SITE(18613)), Value(300.0), 1)) {
(void)({ const Value t28621 = G.FAM_1426; invoke(t28621, NM(178), SITE(18614), nullptr, uint32_t(0)); });
}
Box* n3_16590 = box(Value(0.0));

(void)(l_16589 = Value(array()));
bool cb_16593 = equal(get(r_16585, NM(56), SITE(18615)), TX(1592)); double R3_16594 = (cb_16593 ? (num(W8_16587) * 0.5) : (num(W8_16587) * 0.5));
if (cb_16593) {
{ double e_16599 = 0.0; double m3_16600 = (1.0 + double(i32(f1723(0.0, 2.4, seed2_16584, r_16585, i_16586, n3_16590)) | i32(0.0)));
for (; (e_16599 < m3_16600); (e_16599 = (e_16599 + 1.0))) {
{
double w_16601 = ({ double t28623 = f1723(4600.0, 8200.0, seed2_16584, r_16585, i_16586, n3_16590); (t28623 * (1.0 - (0.22 * e_16599))); });
(void)({ const Value t28624 = l_16589; ({ const Value t28625[] = {listed({TX(1598), Value(({ double t28627 = (num(W8_16587) * 0.1); (t28627 + (R3_16594 * ({ double t28626 = (0.55 + (0.38 * e_16599)); (t28626 + f1723((-0.06), 0.1, seed2_16584, r_16585, i_16586, n3_16590)); }))); })), Value(f1723((-3000.0), 4000.0, seed2_16584, r_16585, i_16586, n3_16590)), Value(w_16601), Value(({ double t28628 = f1723(0.62, 1.0, seed2_16584, r_16585, i_16586, n3_16590); (t28628 * (1.0 - (0.16 * e_16599))); })), Value(f1723(850.0, 1000.0, seed2_16584, r_16585, i_16586, n3_16590)), Value(0.9)})}; invoke(t28624, NM(2), SITE(18616), t28625, uint32_t(1)); }); });
}
} }
} else {
{ double e_16602 = 0.0; double m3_16603 = double(i32(f1723(0.0, 2.6, seed2_16584, r_16585, i_16586, n3_16590)) | i32(0.0));
for (; (e_16602 < m3_16603); (e_16602 = (e_16602 + 1.0))) {
(void)({ const Value t28630 = l_16589; ({ const Value t28631[] = {listed({TX(1602), Value(({ double t28632 = (((f1723(0.0, 1.0, seed2_16584, r_16585, i_16586, n3_16590) < 0.66) ? 1.0 : (-1.0)) * R3_16594); (t28632 * f1723(0.9, 2.1, seed2_16584, r_16585, i_16586, n3_16590)); })), Value(f1723((-2500.0), 4000.0, seed2_16584, r_16585, i_16586, n3_16590)), Value(f1724(1800.0, 4200.0, seed2_16584, r_16585, i_16586, n3_16590)), Value(f1723(0.36, 0.5, seed2_16584, r_16585, i_16586, n3_16590)), Value(f1723(980.0, 1080.0, seed2_16584, r_16585, i_16586, n3_16590)), Value(0.86)})}; invoke(t28630, NM(2), SITE(18617), t28631, uint32_t(1)); }); });
} }
}
{ double e_16604 = 0.0; double m3_16605 = Jround((cb_16593 ? f1723(5.0, 11.0, seed2_16584, r_16585, i_16586, n3_16590) : f1723(3.0, 7.0, seed2_16584, r_16585, i_16586, n3_16590)));
for (; (e_16604 < m3_16605); (e_16604 = (e_16604 + 1.0))) {
{
double side7_16606 = ((f1723(0.0, 1.0, seed2_16584, r_16585, i_16586, n3_16590) < 0.58) ? 1.0 : (-1.0)); double w_16607 = f1724((cb_16593 ? 900.0 : 480.0), (cb_16593 ? 5200.0 : 2600.0), seed2_16584, r_16585, i_16586, n3_16590);
(void)({ const Value t28634 = l_16589; ({ const Value t28635[] = {listed({TX(1603), Value(({ double t28636 = (cb_16593 ? (num(W8_16587) * 0.1) : 0.0); (t28636 + ((side7_16606 * R3_16594) * f1723((cb_16593 ? 0.5 : 0.8), (cb_16593 ? 1.9 : 3.0), seed2_16584, r_16585, i_16586, n3_16590))); })), Value(f1723((-5000.0), 5000.0, seed2_16584, r_16585, i_16586, n3_16590)), Value(w_16607), Value(f1723(0.26, 0.42, seed2_16584, r_16585, i_16586, n3_16590)), Value(f1723(980.0, 1150.0, seed2_16584, r_16585, i_16586, n3_16590)), Value(f1723(0.5, 0.85, seed2_16584, r_16585, i_16586, n3_16590))})}; invoke(t28634, NM(2), SITE(18618), t28635, uint32_t(1)); }); });
}
} }
(void)({ const Value t28637 = G.FAM_1426; ({ const Value t28638[] = {key7_16588, l_16589}; invoke(t28637, NM(179), SITE(18619), t28638, uint32_t(2)); }); });
return l_16589;
}
// function 52338
Value w1796(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17147 = c.fn->held_()[0];  Value X_17176 = c[0]; 
return Value((0.5 + (0.3 * num(({ const Value t29920[] = {sd_17147, Value(1013.0), Value((num(X_17176) / 7.0))}; call(G.noise_225, undefined, t29920, uint32_t(3)); })))));
}
// function 52424
Value w1807(const Call& c) { Globals& G = *now_; (void)c;   const double side7_17158 = num(c.fn->held_()[0]); const double see3_17159 = num(c.fn->held_()[1]); const Value c2_17126 = c.fn->held_()[2]; const Value css12_17127 = c.fn->held_()[3]; const Value mixc16_17128 = c.fn->held_()[4]; const Value col_17141 = c.fn->held_()[5];  Value l_17246 = c[0]; Value o2_17247 = c[1]; 
double lit6_17248 = ({ double t29955 = ((side7_17158 * (truthy(o2_17247) ? 1.0 : (-1.0))) * 0.7); (t29955 + (truthy(o2_17247) ? (-0.55) : 0.45)); }); double al_17249 = ((std::fabs(lit6_17248) * 0.19) * see3_17159);
if (((al_17249 < 0.01) || !truthy(lengthOf(l_17246, SITE(19442))))) {
return undefined;
}
(void)({ const Value t29956 = c2_17126; invoke(t29956, NM(159), SITE(19443), nullptr, uint32_t(0)); });
for (Walk t29957(l_17246); t29957.next();) { Value p_17250 = t29957.now();
{
(void)f1800(p_17250, c2_17126);
(void)({ const Value t29958 = c2_17126; invoke(t29958, NM(164), SITE(19444), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t29962 = ({ const Value t29959[] = {((lit6_17248 > 0.0) ? ({ const Value t29960[] = {col_17141, listed({Value(240.0), Value(222.0), Value(190.0)}), Value(0.55)}; call(mixc16_17128, undefined, t29960, uint32_t(3)); }) : ({ const Value t29961[] = {col_17141, G.BLACK6_1591, Value(0.5)}; call(mixc16_17128, undefined, t29961, uint32_t(3)); })), Value(Jmin(0.5, (al_17249 * 1.5)))}; call(css12_17127, undefined, t29959, uint32_t(2)); }); set(c2_17126, NM(25), t29962, SITE(19445)); t29962; });
(void)({ const Value t29963 = c2_17126; invoke(t29963, NM(161), SITE(19446), nullptr, uint32_t(0)); });
return undefined;
}
// function 53838
Value w1942(const Call& c) { Globals& G = *now_; (void)c;   const Value one8_18104 = c.fn->held_()[0]; const Value own__18102 = c.fn->held_()[1]; const Value az_18041 = c.fn->held_()[2]; const Value angle_18035 = c.fn->held_()[3]; const double D9_18034 = num(c.fn->held_()[4]);  Value x_18261 = c[0]; Value ve_18262 = c[1]; 
(void)f1938(x_18261, one8_18104, 0.0, own__18102, az_18041, angle_18035, D9_18034);
return ({ Arr* t31647 = array(1); spread(t31647, f1939(0.0, ({ const Value t31648[] = {ve_18262, Value(0.3), Value(45.0)}; call(G.clamp4_220, undefined, t31648, uint32_t(3)); }), one8_18104)); const Value t31647r = call(G.rgb5_1637, undefined, t31647->a, uint32_t(t31647->n)); keep(t31647); t31647r; });
}
// function 53913
Value w1956(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18073 = c.fn->held_()[0];  Value r_18319 = c[0]; 
return Value(({ Value t31733 = ({ const Value t31728 = L3_18073; ({ const Value t31729[] = {r_18319, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t31728, NM(101), SITE(20374), t31729, uint32_t(4)); }); }); (num(t31733) * (1.0 - ({ double t31732 = (0.75 * num(({ const Value t31730[] = {get(L3_18073, NM(102), SITE(20375)), Value((0.5 + (num(r_18319) * 0.3))), Value((0.6 + (num(r_18319) * 0.3)))}; call(G.ease_223, undefined, t31730, uint32_t(3)); }))); (t31732 * (1.0 - num(({ const Value t31731[] = {get(L3_18073, NM(102), SITE(20376)), Value(4.9), Value(5.0)}; call(G.ease_223, undefined, t31731, uint32_t(3)); })))); }))); }));
}
// glareLow 55856
Value f1992(double q2_19006, Box* inTunnel_18683, Box* L3_18624, Box* w_18572, Box* yh_18600, Box* here3_18595, Box* sunX_18609, Value box10_18568, Box* c2_18567, Box* bot_18601) { Globals& G = *now_; 
if (truthy(({ const Value t33848 = inTunnel_18683->v; truthy(t33848) ? t33848 : Value(less(get(L3_18624->v, NM(1326), SITE(21871)), Value(0.02), 0)); }))) {
return undefined;
}
double R3_19007 = (num(w_18572->v) * 0.74); double Y02_19008 = (num(yh_18600->v) - 6.0); double A4_19009 = ({ double t33852 = ({ double t33849 = ((0.3 * q2_19006) * num(get(L3_18624->v, NM(1326), SITE(21872)))); (t33849 * (1.0 - (0.5 * num(get(here3_18595->v, NM(186), SITE(21873)))))); }); (t33852 * (1.0 - num(({ const Value t33850[] = {Value(std::fabs(({ double t33851 = (num(sunX_18609->v) - num(get(box10_18568, NM(7), SITE(21874)))); (t33851 - (num(w_18572->v) / 2.0)); }))), Value((num(w_18572->v) * 0.5)), Value((num(w_18572->v) * 1.1))}; call(G.ease_223, undefined, t33850, uint32_t(3)); })))); });
if ((A4_19009 < 0.006)) {
return undefined;
}
Value g_19010 = ({ const Value t33853 = c2_18567->v; ({ const Value t33854[] = {sunX_18609->v, Value(Y02_19008), Value(0.0), sunX_18609->v, Value(Y02_19008), Value(R3_19007)}; invoke(t33853, NM(42), SITE(21875), t33854, uint32_t(6)); }); });
for (Walk t33855(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t33855.next();) { const Value t33856 = listOf(t33855.now()); Value u_19012 = element(t33856, 0.0); Value e_19013 = element(t33856, 1.0);
(void)({ const Value t33857 = g_19010; ({ const Value t33858[] = {u_19012, ({ const Value t33859[] = {get(L3_18624->v, NM(231), SITE(21876)), Value((A4_19009 * num(e_19013)))}; call(G.css2_1625, undefined, t33859, uint32_t(2)); })}; invoke(t33857, NM(43), SITE(21877), t33858, uint32_t(2)); }); });
}
(void)({ const Value t33860 = g_19010; set(c2_18567->v, NM(25), t33860, SITE(21878)); t33860; });
double y02_19011 = Jmax(num(get(box10_18568, NM(8), SITE(21879))), (Y02_19008 - R3_19007));
(void)({ const Value t33861 = c2_18567->v; ({ const Value t33862[] = {get(box10_18568, NM(7), SITE(21880)), Value(y02_19011), w_18572->v, Value((Jmin(num(bot_18601->v), (Y02_19008 + R3_19007)) - y02_19011))}; invoke(t33861, NM(44), SITE(21881), t33862, uint32_t(4)); }); });
return undefined;
}
// hi 55949
Value f2004(Value X_19091, double dx_19082, double i0_19079, double N8_19080, Box* Y_18725) { Globals& G = *now_; 
Value j_19092 = ({ const Value t34063[] = {Value(((num(X_19091) / dx_19082) - i0_19079)), Value(0.0), Value((N8_19080 - 1.0))}; call(G.clamp4_220, undefined, t34063, uint32_t(3)); });
return element(Y_18725->v, double(i32(num(j_19092)) | i32(0.0)));
}
// r 56672
Value f2066(Value n3_19578, Value a2_19579, Value i_19561) { Globals& G = *now_; if (missing(a2_19579)) a2_19579 = Value(0.0); 
return ({ const Value t35796[] = {get(i_19561, NM(106), SITE(22989)), n3_19578, a2_19579}; call(G.hash_224, undefined, t35796, uint32_t(3)); });
}
Value w2066(const Call& c) { (void)c; const Value i_19561 = c.fn->held_()[0]; return Value(f2066(c[0], c[1], i_19561)); }
// h5 57438
Value f2105(double e_19917, Box* j_19905, Value q2_19891) { Globals& G = *now_; 
return ({ const Value t36434[] = {Value((971.0 + e_19917)), j_19905->v, get(q2_19891, NM(110), SITE(23364))}; call(G.hash_224, undefined, t36434, uint32_t(3)); });
}
// function 57898
Value w2139(const Call& c) { (void)c;   const Value z__20094 = c.fn->held_()[0];   
return z__20094;
}
// function 60246
Value w2364(const Call& c) { (void)c;   const Value c2_21357 = c.fn->held_()[0];  Value p_21377 = c[0]; Value n3_21378 = c[1]; 
return ({ const Value t39560 = c2_21357; const Value t39561 = element(t39560, (truthy(n3_21378) ? TX(102) : TX(103))); ({ Arr* t39562 = array(1); spread(t39562, p_21377); const Value t39562r = call(t39561, t39560, t39562->a, uint32_t(t39562->n)); keep(t39562); t39562r; }); });
}
// function 60791
Value w2382(const Call& c) { Globals& G = *now_; (void)c;   const Value world_21470 = c.fn->held_()[0];  Value t_21483 = c[0]; 
return ({ const Value t39764[] = {world_21470, Value((num(({ Value t39765 = get(t_21483, NM(77), SITE(25474)); add(t39765, get(t_21483, NM(75), SITE(25475))); })) / 2.0))}; call(G.lookOf4_1828, undefined, t39764, uint32_t(2)); });
}
// function 69107
Value w2563(const Call& c) { (void)c;     Value a2_22743 = c[0]; Value b_22744 = c[1]; 
return Value(({ Value t42429 = lengthOf(b_22744, SITE(27049)); (num(t42429) - num(lengthOf(a2_22743, SITE(27050)))); }));
}
// function 71700
Value w2642(const Call& c) { (void)c;     Value q2_23234 = c[0]; 
return element(q2_23234, 1.0);
}
// r 72768
Value f2697(Value e_23700, Value world_23687, Value n3_23686, Box* i_23695) { Globals& G = *now_; 
return ({ const Value t44382[] = {get(world_23687, NM(106), SITE(28313)), add(Value((2780.0 + (num(n3_23686) * 31.0))), e_23700), i_23695->v}; call(G.hash_224, undefined, t44382, uint32_t(3)); });
}
Value w2697(const Call& c) { (void)c; const Value world_23687 = c.fn->held_()[0]; const Value n3_23686 = c.fn->held_()[1]; Box* i_23695 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2697(c[0], world_23687, n3_23686, i_23695)); }
// F6 89813
Value f3153(double z_27448, Value q2_27449, double u_27450, Value mixc16_27428, Value fog_27440, Value L3_27426) { 
return ({ const Value t52808[] = {f3152(q2_27449, mixc16_27428, L3_27426), fog_27440, Value(u_27450)}; call(mixc16_27428, undefined, t52808, uint32_t(3)); });
}
// nebula 90760
Value f3251(Value sd_28085) { Globals& G = *now_; 
if (!equal(({ Value t54192; t54192 = ({ const Value t54193 = G.cloudy2_2795; if (t54193.none()) goto L54191; get(t54193, NM(1598), SITE(34077)); }); L54191: t54192; }), sd_28085)) {
{
(void)(G.cloudy2_2795 = null);
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value el2_28089 = ({ const Value t54194 = global(NM(5), SITE(34078)); ({ const Value t54195[] = {TX(18)}; invoke(t54194, NM(39), SITE(34079), t54195, uint32_t(1)); }); });
(void)({ const double t54196 = G.NW_2796; set(el2_28089, NM(27), Value(t54196), SITE(34080)); t54196; });
(void)({ const double t54197 = G.NT_2798; set(el2_28089, NM(40), Value(t54197), SITE(34081)); t54197; });
Value g_28090 = ({ const Value t54198 = el2_28089; ({ const Value t54199[] = {TX(19)}; invoke(t54198, NM(41), SITE(34082), t54199, uint32_t(1)); }); }); Value im2_28091 = ({ Value t54201; t54201 = ({ const Value t54202 = g_28090; if (t54202.none()) goto L54200; const Value t54203 = get(t54202, NM(628), SITE(34083)); if (t54203.none()) goto L54200; ({ const Value t54204[] = {Value(G.NW_2796), Value(G.NT_2798)}; call(t54203, t54202, t54204, uint32_t(2)); }); }); L54200: t54201; });
if (!truthy(({ Value t54206; t54206 = ({ const Value t54207 = im2_28091; if (t54207.none()) goto L54205; get(t54207, NM(629), SITE(34084)); }); L54205: t54206; }))) {
return null;
}
(void)(G.cloudy2_2795 = made(SHAPE(499), {sd_28085, el2_28089, g_28090, im2_28091, Value(0.0)}));
}
}
Value q2_28086 = G.cloudy2_2795;
if (({ Value t54208 = get(q2_28086, NM(356), SITE(34085)); less(t54208, Value(G.NT_2798), 3); })) {
return get(q2_28086, NM(324), SITE(34086));
}
Value im_28088 = get(q2_28086, NM(1624), SITE(34087));
{ double n3_28101 = 0.0;
for (; ((n3_28101 < 6.0) && ({ Value t54214 = get(q2_28086, NM(356), SITE(34090)); less(t54214, Value(G.NT_2798), 0); })); (n3_28101 = (n3_28101 + 1.0)), ({ const Value t54209 = q2_28086; const Value t54211 = get(t54209, NM(356), SITE(34088)); const double t54212 = (num(t54211) + 1.0); set(t54209, NM(356), Value(t54212), SITE(34089)); t54212; })) {
{ double i_28102 = 0.0;
for (; ({ double t54216 = i_28102; (t54216 < G.NW_2796); }); (i_28102 = (i_28102 + 1.0))) {
{
Value j_28103 = get(q2_28086, NM(356), SITE(34091)); double x_28104 = ({ double t54218 = ({ double t54217 = i_28102; (t54217 / G.NW_2796); }); (t54218 * G.TAU48_2782); }); double y_28105 = (((num(j_28103) / G.NH_2797) - 0.5) * 2.0); double line8_28106 = ((y_28105 + 0.42) - (0.52 * std::sin((x_28104 + 1.0)))); double o_28107 = (({ double t54219 = (num(j_28103) * G.NW_2796); (t54219 + i_28102); }) * 4.0);
if ((std::fabs(line8_28106) > 0.75)) {
{
(void)({ const double t54220 = 0.0; put(get(im_28088, NM(629), SITE(34092)), Value((o_28107 + 3.0)), Value(t54220)); t54220; });
continue;
}
}
double f1_28108 = f3252(3300.0, (x_28104 * 1.4), (y_28105 * 2.4), sd_28085); double f22_28109 = f3252(3330.0, ((x_28104 * 2.0) + 2.0), (y_28105 * 3.0), sd_28085); double w_28110 = (line8_28106 + (0.07 * f1_28108)); double band5_28111 = ((0.62 * std::exp((-Jpow((w_28110 / 0.1), 2.0)))) + (0.16 * std::exp((-Jpow((line8_28106 / 0.3), 2.0))))); double core2_28112 = (std::exp((-Jpow((w_28110 / 0.075), 2.0))) * std::exp((-Jpow((std::sin(((x_28104 - 1.2) / 2.0)) / 0.3), 2.0)))); double dust2_28113 = (num(({ const Value t54221[] = {Value((f22_28109 + (0.3 * f1_28108))), Value((-0.2)), Value(0.35)}; call(G.ease_223, undefined, t54221, uint32_t(3)); })) * std::exp((-Jpow(((line8_28106 - (0.06 * f22_28109)) / 0.07), 2.0)))); double k_28114 = (((band5_28111 + (0.45 * core2_28112)) * ({ double t54224 = (0.22 + (0.55 * num(({ const Value t54222[] = {Value(f1_28108), Value((-0.5)), Value(0.6)}; call(G.ease_223, undefined, t54222, uint32_t(3)); })))); (t54224 + (0.5 * num(({ const Value t54223[] = {Value(f22_28109), Value((-0.1)), Value(0.6)}; call(G.ease_223, undefined, t54223, uint32_t(3)); })))); })) * (1.0 - (0.8 * dust2_28113)));
(void)({ const double t54225 = 150.0; put(get(im_28088, NM(629), SITE(34093)), Value(o_28107), Value(t54225)); t54225; });
(void)({ const double t54226 = (152.0 - (6.0 * core2_28112)); put(get(im_28088, NM(629), SITE(34094)), Value((o_28107 + 1.0)), Value(t54226)); t54226; });
(void)({ const double t54227 = (170.0 - (40.0 * core2_28112)); put(get(im_28088, NM(629), SITE(34095)), Value((o_28107 + 2.0)), Value(t54227)); t54227; });
(void)({ const double t54228 = (215.0 * (1.0 - std::exp(((-1.3) * k_28114)))); put(get(im_28088, NM(629), SITE(34096)), Value((o_28107 + 3.0)), Value(t54228)); t54228; });
}
} }
} }
if (({ Value t54229 = get(q2_28086, NM(356), SITE(34097)); less(t54229, Value(G.NT_2798), 3); })) {
(void)({ const Value t54230 = get(q2_28086, NM(236), SITE(34098)); ({ const Value t54231[] = {im_28088, Value(0.0), Value(0.0)}; invoke(t54230, NM(630), SITE(34099), t54231, uint32_t(3)); }); });
}
return null;
}
// function 92532
Value w3313(const Call& c) { (void)c;   const double N8_28636 = num(c.fn->held_()[0]); const Value a2_28630 = c.fn->held_()[1]; const Value b_28631 = c.fn->held_()[2]; const double H6_28635 = num(c.fn->held_()[3]);  Value __28639 = c[0]; Value q2_28640 = c[1]; 
double u_28641 = (num(q2_28640) / (N8_28636 - 1.0));
return listed({Value(({ double t55468 = (num(a2_28630) - 0.35); (t55468 + (((num(b_28631) - num(a2_28630)) + 0.7) * u_28641)); })), Value(((H6_28635 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_28641) - 1.0)), 3.0))))});
}
// over15 92723
Value f3325(Value K_28731, Value n3_28732, Value z_28733, Value i0_28734, Value N8_28735, Value x02_28736, Value dx_28737, Value SP_28738, Value Y_28739) { Globals& G = *now_; 
const Value t55680 = K_28731; needObject(t55680); Value c2_28740 = get(t55680, NM(128), SITE(34949)); Value L3_28741 = get(t55680, NM(171), SITE(34950)); Value world_28742 = get(t55680, NM(119), SITE(34951)); Value f3_28743 = get(t55680, NM(181), SITE(34952)); Value dz_28744 = get(t55680, NM(285), SITE(34953)); Value PX_28745 = get(t55680, NM(296), SITE(34954)); Value PY_28746 = get(t55680, NM(297), SITE(34955)); Value css12_28747 = get(t55680, NM(233), SITE(34956)); Value mixc16_28748 = get(t55680, NM(234), SITE(34957)); Value right_28749 = get(t55680, NM(300), SITE(34958)); Value box10_28750 = get(t55680, NM(82), SITE(34959)); Value RG_28751 = get(t55680, NM(372), SITE(34960)); Value ra_28752 = get(t55680, NM(373), SITE(34961)); Value rb_28753 = get(t55680, NM(375), SITE(34962)); Value rt_28754 = get(t55680, NM(1470), SITE(34963)); double moon3_28755 = 1.0; Value cold3_28756 = (truthy(get(element(get(K_28731, NM(372), SITE(34968)), ra_28752), NM(281), SITE(34969))) ? Value((truthy(get(element(get(K_28731, NM(372), SITE(34964)), rb_28753), NM(281), SITE(34965))) ? 1.0 : (1.0 - num(rt_28754)))) : (truthy(get(element(get(K_28731, NM(372), SITE(34966)), rb_28753), NM(281), SITE(34967))) ? rt_28754 : Value(0.0))); Value sd_28759 = get(world_28742, NM(106), SITE(34970)); Value z2_28760 = ({ const Value t55682 = ({ Value t55681 = G.Zs_2909; element(t55681, add(n3_28732, Value(1.0))); }); truthy(t55682) ? t55682 : Value(40.0); }); Value ground5_28761 = ({ const Value t55683 = L3_28741; ({ const Value t55684[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t55683, NM(267), SITE(34971), t55684, uint32_t(1)); }); });
if ((less(z_28733, Value(100.0), 3) && less(get(L3_28741, NM(263), SITE(34972)), Value(0.02), 1))) {
{
Value side7_28768 = ({ const Value t55685[] = {Value((num(get(L3_28741, NM(84), SITE(34973))) * 1.6)), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t55685, uint32_t(3)); }); double S_2_28769 = ({ const double t55686 = Jsign(num(side7_28768)); truthy(t55686) ? t55686 : 1.0; }); double A3_28770 = std::fabs(num(side7_28768));
if ((A3_28770 > 0.05)) {
{
(void)({ const Value t55687 = c2_28740; invoke(t55687, NM(159), SITE(34974), nullptr, uint32_t(0)); });
Value D9_28771 = ({ const Value t55689 = G.over15_6457; Value t55688 = get(t55689, NM(217), SITE(34975)); if (!truthy(t55688)) { t55688 = ({ const Value t55690[] = {Value(600.0)}; construct(global(NM(510), SITE(34977)), t55690, uint32_t(1)); }); set(t55689, NM(217), t55688, SITE(34976)); } t55688; });
{ double i_28773 = 0.0;
for (; less(Value(i_28773), N8_28735, 0); (i_28773 = (i_28773 + 1.0))) {
{
double v_28774 = 0.0;
{ double e_28775 = (-3.0);
for (; (e_28775 <= 3.0); (e_28775 = (e_28775 + 1.0))) {
{
Value a2_28776 = ({ const Value t55693[] = {Value(({ double t55694 = i_28773; (t55694 + e_28775); })), Value(0.0), Value((num(N8_28735) - 2.0))}; call(G.clamp4_220, undefined, t55693, uint32_t(3)); });
(void)(v_28774 = ({ double t55696 = v_28774; (t55696 + (({ Value t55695 = element(Y_28739, add(a2_28776, Value(1.0))); (num(t55695) - num(element(Y_28739, a2_28776))); }) * (-S_2_28769))); }));
}
} }
(void)({ double t55699 = i_28773; ({ const Value t55698 = ({ const Value t55697[] = {Value(((v_28774 / 7.0) - 0.12)), Value(0.0), Value(3.0)}; call(G.clamp4_220, undefined, t55697, uint32_t(3)); }); put(D9_28771, Value(t55699), t55698); t55698; }); });
}
} }
double dark5_28772 = ({ double t55705 = ({ double t55702 = (({ double t55701 = (0.46 - (0.1 * num(cold3_28756))); (t55701 + (0.34 * num(({ const Value t55700 = get(L3_28741, NM(450), SITE(34978)); truthy(t55700) ? t55700 : Value(0.0); })))); }) * A3_28770); (t55702 * num(get(L3_28741, NM(263), SITE(34979)))); }); (t55705 * (1.0 - (0.85 * num(({ const Value t55703 = K_28731; ({ const Value t55704[] = {z_28733}; invoke(t55703, NM(292), SITE(34980), t55704, uint32_t(1)); }); }))))); });
if (less(z_28733, Value(1000.0), 1)) {
{
double G16_28777 = (num(z_28733) * 0.11); double m3_28778 = (num(f3_28743) / num(add(z_28733, dz_28744))); double a2_28779 = (std::floor((({ Value t55708 = get(K_28731, NM(77), SITE(34981)); (num(t55708) - (({ Value t55707 = ({ const Value t55706[] = {get(K_28731, NM(77), SITE(34982)), z_28733}; call(PX_28745, undefined, t55706, uint32_t(2)); }); (num(t55707) - num(get(box10_28750, NM(7), SITE(34983)))); }) / m3_28778)); }) / G16_28777)) - 1.0); double b_28780 = (std::ceil((num(({ Value t55710 = get(K_28731, NM(77), SITE(34984)); add(t55710, Value(((num(right_28749) - num(({ const Value t55709[] = {get(K_28731, NM(77), SITE(34985)), z_28733}; call(PX_28745, undefined, t55709, uint32_t(2)); }))) / m3_28778))); })) / G16_28777)) + 1.0);
{ Box* i_28781 = box(Value(a2_28779));
for (bool t55711 = false;; t55711 = true) { if (t55711) { i_28781 = box(i_28781->v); (i_28781->v = Value((num(i_28781->v) + 1.0)));
 } if (!less(i_28781->v, Value(b_28780), 2)) break;
{
double X_28783 = (num(({ Value t55712 = add(i_28781->v, Value(0.15)); add(t55712, Value((0.7 * num(f3328(1.0, sd_28759, n3_28732, i_28781))))); })) * G16_28777); Value x_28784 = ({ const Value t55713[] = {Value(X_28783), z_28733}; call(PX_28745, undefined, t55713, uint32_t(2)); }); Value y_28785 = add(f3327(X_28783, Y_28739, N8_28735, dx_28737, i0_28734), Value(0.5)); double d_28786 = (((0.1 + (0.1 * num(f3328(2.0, sd_28759, n3_28732, i_28781)))) * num(z_28733)) * m3_28778); double w_28787 = (((0.035 + (0.05 * num(f3328(3.0, sd_28759, n3_28732, i_28781)))) * num(z_28733)) * m3_28778); double o_28788 = (((0.35 + (0.6 * num(f3328(4.0, sd_28759, n3_28732, i_28781)))) * d_28786) * (-S_2_28769));
if (less(f3328(0.0, sd_28759, n3_28732, i_28781), Value(0.5), 1)) {
continue;
}
(void)({ const Value t55714 = c2_28740; ({ const Value t55715[] = {x_28784, f3329(0.0, X_28783, m3_28778, Y_28739, N8_28735, dx_28737, i0_28734)}; invoke(t55714, NM(166), SITE(34986), t55715, uint32_t(2)); }); });
(void)({ const Value t55716 = c2_28740; ({ const Value t55717[] = {Value((num(x_28784) - ((S_2_28769 * w_28787) * 0.5))), f3329((((-S_2_28769) * w_28787) * 0.5), X_28783, m3_28778, Y_28739, N8_28735, dx_28737, i0_28734), Value((num(x_28784) - (S_2_28769 * w_28787))), f3329(((-S_2_28769) * w_28787), X_28783, m3_28778, Y_28739, N8_28735, dx_28737, i0_28734)}; invoke(t55716, NM(212), SITE(34987), t55717, uint32_t(4)); }); });
(void)({ const Value t55718 = c2_28740; ({ const Value t55719[] = {Value(((num(x_28784) - (S_2_28769 * w_28787)) + (o_28788 * 0.2))), add(y_28785, Value((d_28786 * 0.5))), Value((num(add(x_28784, Value(o_28788))) - ((S_2_28769 * w_28787) * 0.5))), add(y_28785, Value(d_28786))}; invoke(t55718, NM(212), SITE(34988), t55719, uint32_t(4)); }); });
(void)({ const Value t55720 = c2_28740; ({ const Value t55721[] = {add(x_28784, Value((o_28788 * 0.1))), add(y_28785, Value((d_28786 * 0.55))), x_28784, y_28785}; invoke(t55720, NM(212), SITE(34989), t55721, uint32_t(4)); }); });
(void)({ const Value t55722 = c2_28740; invoke(t55722, NM(164), SITE(34990), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t55725 = ({ const Value t55723[] = {({ const Value t55724[] = {get(L3_28741, NM(78), SITE(34991)), G.BLACK19_2888, Value(0.55)}; call(mixc16_28748, undefined, t55724, uint32_t(3)); }), Value((0.22 * dark5_28772))}; call(css12_28747, undefined, t55723, uint32_t(2)); }); set(c2_28740, NM(25), t55725, SITE(34992)); t55725; });
(void)({ const Value t55726 = c2_28740; invoke(t55726, NM(161), SITE(34993), nullptr, uint32_t(0)); });
(void)({ const Value t55727 = c2_28740; invoke(t55727, NM(159), SITE(34994), nullptr, uint32_t(0)); });
}
}
{ double i_28792 = 0.0;
for (; less(Value(i_28792), N8_28735, 0); (i_28792 = (i_28792 + 1.0))) {
(void)({ const Value t55729 = c2_28740; const Value t55730 = element(t55729, (truthy(i_28792) ? TX(102) : TX(103))); ({ const Value t55731[] = {add(x02_28736, Value((i_28792 * num(SP_28738)))), add(element(Y_28739, i_28792), Value(0.4))}; call(t55730, t55729, t55731, uint32_t(2)); }); });
} }
{ double i_28793 = (num(N8_28735) - 1.0);
for (; (i_28793 >= 0.0); (i_28793 = (i_28793 - 1.0))) {
(void)({ const Value t55733 = c2_28740; ({ const Value t55734[] = {add(x02_28736, Value((i_28793 * num(SP_28738)))), ({ Value t55737 = add(element(Y_28739, i_28793), Value(0.4)); add(t55737, Value(({ Value t55736 = element(D9_28771, i_28793); (num(t55736) * (17.0 + (5.0 * num(({ const Value t55735[] = {sd_28759, add(Value(3010.0), n3_28732), Value((num(add(i0_28734, Value(i_28793))) / 7.0))}; call(G.noise_225, undefined, t55735, uint32_t(3)); }))))); }))); })}; invoke(t55733, NM(165), SITE(34995), t55734, uint32_t(2)); }); });
} }
(void)({ const Value t55738 = c2_28740; invoke(t55738, NM(164), SITE(34996), nullptr, uint32_t(0)); });
(void)({ const Value t55741 = ({ const Value t55739[] = {({ const Value t55740[] = {get(L3_28741, NM(78), SITE(34997)), G.BLACK19_2888, Value(0.55)}; call(mixc16_28748, undefined, t55740, uint32_t(3)); }), Value(dark5_28772)}; call(css12_28747, undefined, t55739, uint32_t(2)); }); set(c2_28740, NM(25), t55741, SITE(34998)); t55741; });
(void)({ const Value t55742 = c2_28740; invoke(t55742, NM(161), SITE(34999), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3207(K_28731, n3_28732, z_28733, z2_28760);
if (equal(n3_28732, Value(3.0))) {
(void)f3261(K_28731);
}
if ((less(z_28733, Value(1000.0), 1) || less(z_28733, Value(60.0), 0))) {
return undefined;
}
Value sun_28763 = listed({get(L3_28741, NM(84), SITE(35000)), Value((-std::cos(std::asin(num(({ const Value t55743[] = {get(L3_28741, NM(84), SITE(35001)), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t55743, uint32_t(3)); }))))))});
{
double G16_28795 = (num(z_28733) * 0.44); const Value t55744 = listOf(f3330(G16_28795, K_28731, PX_28745, z_28733, box10_28750, dz_28744, f3_28743, right_28749)); Value a2_28796 = element(t55744, 0.0); Value b_28797 = element(t55744, 1.0); Value l_28798 = Value(array());
{ Box* i_28799 = box(a2_28796);
for (bool t55745 = false;; t55745 = true) { if (t55745) { i_28799 = box(i_28799->v); (i_28799->v = Value((num(i_28799->v) + 1.0)));
 } if (!less(i_28799->v, b_28797, 2)) break;
{ Box* e_28800 = box(Value(0.0));
for (bool t55746 = false;; t55746 = true) { if (t55746) { e_28800 = box(e_28800->v); (e_28800->v = Value((num(e_28800->v) + 1.0)));
 } if (!less(e_28800->v, Value(3.0), 0)) break;
{
double X_28802 = (num(({ Value t55747 = i_28799->v; add(t55747, f3331(1.0, sd_28759, n3_28732, e_28800, i_28799)); })) * G16_28795);
if ((({ Value t55749 = f3331(0.0, sd_28759, n3_28732, e_28800, i_28799); less(t55749, ({ Value t55748 = listed({Value(0.62), Value(0.8), Value(0.8)}); element(t55748, e_28800->v); }), 1); }) || less(({ const Value t55750 = world_28742; ({ const Value t55751[] = {Value(X_28802), Value(function(w3332, "", 1, {}, 2))}; invoke(t55750, NM(302), SITE(35002), t55751, uint32_t(2)); }); }), Value(0.3), 1))) {
continue;
}
double half5_28803 = ((num(z_28733) - num(z2_28760)) / 2.0); double R3_28804 = (half5_28803 * (truthy(e_28800->v) ? (0.1 + (0.16 * num(f3331(2.0, sd_28759, n3_28732, e_28800, i_28799)))) : (0.3 + (0.55 * Jpow(num(f3331(2.0, sd_28759, n3_28732, e_28800, i_28799)), 1.5))))); Value zc_28805 = ({ const Value t55752[] = {add(z2_28760, Value((R3_28804 * 1.12))), Value((num(z_28733) - (R3_28804 * 1.12))), f3331(3.0, sd_28759, n3_28732, e_28800, i_28799)}; call(G.mix3_221, undefined, t55752, uint32_t(3)); });
if (((((less(({ const Value t55753 = get(K_28731, NM(78), SITE(35003)); ({ const Value t55754[] = {Value(X_28802), zc_28805}; invoke(t55753, NM(306), SITE(35004), t55754, uint32_t(2)); }); }), Value(0.5), 1) || less(({ const Value t55755 = get(K_28731, NM(78), SITE(35005)); ({ const Value t55756[] = {Value((X_28802 + (R3_28804 * 1.3))), zc_28805}; invoke(t55755, NM(306), SITE(35006), t55756, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t55757 = get(K_28731, NM(78), SITE(35007)); ({ const Value t55758[] = {Value((X_28802 - (R3_28804 * 1.3))), zc_28805}; invoke(t55757, NM(306), SITE(35008), t55758, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t55759[] = {world_28742, Value(X_28802), zc_28805}; call(G.levelled_2674, undefined, t55759, uint32_t(3)); }), Value(0.0), 1)) || less(({ Value t55762 = ({ const Value t55760[] = {world_28742, Value((X_28802 + R3_28804)), zc_28805}; call(G.levelled_2674, undefined, t55760, uint32_t(3)); }); add(t55762, ({ const Value t55761[] = {world_28742, Value((X_28802 - R3_28804)), zc_28805}; call(G.levelled_2674, undefined, t55761, uint32_t(3)); })); }), Value(0.0), 1))) {
continue;
}
Value lo_28806 = ({ const Value t55763 = K_28731; ({ const Value t55764[] = {({ const Value t55765 = get(K_28731, NM(78), SITE(35009)); ({ const Value t55766[] = {Value(X_28802), z2_28760}; invoke(t55765, NM(53), SITE(35010), t55766, uint32_t(2)); }); }), z2_28760}; invoke(t55763, NM(297), SITE(35011), t55764, uint32_t(2)); }); }); Value H6_28807 = ({ const Value t55767 = get(K_28731, NM(78), SITE(35012)); ({ const Value t55768[] = {Value(X_28802), zc_28805}; invoke(t55767, NM(53), SITE(35013), t55768, uint32_t(2)); }); }); Value y12_28808 = ({ const Value t55769[] = {H6_28807, Value((num(zc_28805) - R3_28804))}; call(PY_28746, undefined, t55769, uint32_t(2)); }); Value y2_28809 = ({ const Value t55770[] = {H6_28807, add(zc_28805, Value(R3_28804))}; call(PY_28746, undefined, t55770, uint32_t(2)); }); Value x_28810 = ({ const Value t55771[] = {Value(X_28802), zc_28805}; call(PX_28745, undefined, t55771, uint32_t(2)); }); double rx_28811 = ({ double t55772 = (R3_28804 * num(f3_28743)); (t55772 / num(add(zc_28805, dz_28744))); });
(void)({ lo_28806; undefined; });
if (((((((num(y12_28808) - num(y2_28809)) < 0.7) || (rx_28811 < 1.6)) || less(x_28810, Value((num(get(box10_28750, NM(7), SITE(35014))) - (rx_28811 * 1.3))), 0)) || less(x_28810, add(right_28749, Value((rx_28811 * 1.3))), 1)) || less(y2_28809, Value((num(f3327(X_28802, Y_28739, N8_28735, dx_28737, i0_28734)) - 1.0)), 0))) {
continue;
}
(void)({ const Value t55773 = l_28798; ({ const Value t55774[] = {listed({x_28810, Value((num(add(y12_28808, y2_28809)) / 2.0)), Value(rx_28811), Value(((num(y12_28808) - num(y2_28809)) / 2.0)), Value(((less(f3331(6.0, sd_28759, n3_28732, e_28800, i_28799), Value(0.62), 0) && (R3_28804 > (num(z_28733) * 0.03))) ? 1.0 : 0.0))})}; invoke(t55773, NM(2), SITE(35015), t55774, uint32_t(1)); }); });
}
} }
} }
if (truthy(lengthOf(l_28798, SITE(35016)))) {
{
Value d_28815 = get(L3_28741, NM(263), SITE(35017));
(void)f3333(1.16, MISSING, MISSING, c2_28740, l_28798);
(void)({ const Value t55779 = ({ const Value t55775[] = {({ const Value t55776 = K_28731; ({ const Value t55777[] = {z_28733, ({ const Value t55778[] = {ground5_28761, G.WHITE22_2887, Value(0.16)}; call(mixc16_28748, undefined, t55778, uint32_t(3)); })}; invoke(t55776, NM(284), SITE(35018), t55777, uint32_t(2)); }); }), Value((0.55 * moon3_28755))}; call(css12_28747, undefined, t55775, uint32_t(2)); }); set(c2_28740, NM(25), t55779, SITE(35019)); t55779; });
(void)({ const Value t55780 = c2_28740; invoke(t55780, NM(161), SITE(35020), nullptr, uint32_t(0)); });
(void)f3333(1.0, MISSING, MISSING, c2_28740, l_28798);
(void)({ const Value t55786 = ({ const Value t55781[] = {({ const Value t55782[] = {({ const Value t55783 = K_28731; ({ const Value t55784[] = {z_28733, ground5_28761}; invoke(t55783, NM(284), SITE(35021), t55784, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + ((0.42 + (0.28 * num(({ const Value t55785 = get(L3_28741, NM(450), SITE(35022)); truthy(t55785) ? t55785 : Value(0.0); })))) * num(d_28815))))}; call(mixc16_28748, undefined, t55782, uint32_t(3)); }), Value(moon3_28755)}; call(css12_28747, undefined, t55781, uint32_t(2)); }); set(c2_28740, NM(25), t55786, SITE(35023)); t55786; });
(void)({ const Value t55787 = c2_28740; invoke(t55787, NM(161), SITE(35024), nullptr, uint32_t(0)); });
(void)f3333(0.74, ((-num(element(sun_28763, 0.0))) * 0.22), 0.16, c2_28740, l_28798);
(void)({ const Value t55792 = ({ const Value t55788[] = {({ const Value t55789 = K_28731; ({ const Value t55790[] = {z_28733, ({ const Value t55791[] = {ground5_28761, G.BLACK19_2888, Value(0.16)}; call(mixc16_28748, undefined, t55791, uint32_t(3)); })}; invoke(t55789, NM(284), SITE(35025), t55790, uint32_t(2)); }); }), Value(moon3_28755)}; call(css12_28747, undefined, t55788, uint32_t(2)); }); set(c2_28740, NM(25), t55792, SITE(35026)); t55792; });
(void)({ const Value t55793 = c2_28740; invoke(t55793, NM(161), SITE(35027), nullptr, uint32_t(0)); });
if (less(cold3_28756, Value(0.02), 1)) {
{
(void)({ const Value t55794 = c2_28740; invoke(t55794, NM(159), SITE(35028), nullptr, uint32_t(0)); });
for (Walk t55795(l_28798); t55795.next();) { const Value t55796 = listOf(t55795.now()); Value x_28823 = element(t55796, 0.0); Value y_28824 = element(t55796, 1.0); Value rx_28825 = element(t55796, 2.0); Value ry_28826 = element(t55796, 3.0); Value ice_28827 = element(t55796, 4.0);
if (truthy(ice_28827)) {
{
(void)({ const Value t55797 = c2_28740; ({ const Value t55798[] = {Value(({ double t55799 = (num(x_28823) - ((num(element(sun_28763, 0.0)) * 0.3) * num(rx_28825))); (t55799 + (num(rx_28825) * 0.6)); })), add(y_28824, Value((0.24 * num(ry_28826))))}; invoke(t55797, NM(166), SITE(35029), t55798, uint32_t(2)); }); });
(void)({ const Value t55800 = c2_28740; ({ const Value t55801[] = {Value((num(x_28823) - ((num(element(sun_28763, 0.0)) * 0.3) * num(rx_28825)))), add(y_28824, Value((0.24 * num(ry_28826)))), Value((num(rx_28825) * 0.6)), Value((num(ry_28826) * 0.54)), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t55800, NM(160), SITE(35030), t55801, uint32_t(7)); }); });
}
}
}
(void)({ const Value t55807 = ({ const Value t55802[] = {({ const Value t55803 = K_28731; ({ const Value t55804[] = {z_28733, ({ const Value t55805 = L3_28741; ({ const Value t55806[] = {listed({Value(176.0), Value(196.0), Value(212.0)})}; invoke(t55805, NM(267), SITE(35031), t55806, uint32_t(1)); }); })}; invoke(t55803, NM(284), SITE(35032), t55804, uint32_t(2)); }); }), Value((0.62 * num(cold3_28756)))}; call(css12_28747, undefined, t55802, uint32_t(2)); }); set(c2_28740, NM(25), t55807, SITE(35033)); t55807; });
(void)({ const Value t55808 = c2_28740; invoke(t55808, NM(161), SITE(35034), nullptr, uint32_t(0)); });
}
}
(void)f3333(1.04, MISSING, MISSING, c2_28740, l_28798);
(void)({ const Value t55810 = ({ const Value t55809[] = {get(K_28731, NM(32), SITE(35035)), Value((0.34 * moon3_28755))}; call(css12_28747, undefined, t55809, uint32_t(2)); }); set(c2_28740, NM(158), t55810, SITE(35036)); t55810; });
(void)({ const double t55811 = 0.8; set(c2_28740, NM(162), Value(t55811), SITE(35037)); t55811; });
(void)({ const Value t55812 = c2_28740; invoke(t55812, NM(163), SITE(35038), nullptr, uint32_t(0)); });
}
}
if (less(get(L3_28741, NM(263), SITE(35039)), Value(0.05), 1)) {
{
double g_28828 = (num(z_28733) * 0.085); const Value t55813 = listOf(f3330(g_28828, K_28731, PX_28745, z_28733, box10_28750, dz_28744, f3_28743, right_28749)); Value p0_28829 = element(t55813, 0.0); Value p1_28830 = element(t55813, 1.0); double S37_28831 = (less(element(sun_28763, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); Value dark5_28832 = Value(array()); Value pale2_28833 = Value(array());
{ Box* i_28835 = box(p0_28829);
for (bool t55814 = false;; t55814 = true) { if (t55814) { i_28835 = box(i_28835->v); (i_28835->v = Value((num(i_28835->v) + 1.0)));
 } if (!less(i_28835->v, p1_28830, 2)) break;
{ Box* e_28836 = box(Value(0.0));
for (bool t55815 = false;; t55815 = true) { if (t55815) { e_28836 = box(e_28836->v); (e_28836->v = Value((num(e_28836->v) + 1.0)));
 } if (!less(e_28836->v, Value(2.0), 0)) break;
{

if (less(f3334(0.0, sd_28759, n3_28732, e_28836, i_28835), Value(0.5), 1)) {
continue;
}
double X_28838 = (num(({ Value t55816 = i_28835->v; add(t55816, f3334(1.0, sd_28759, n3_28732, e_28836, i_28835)); })) * g_28828); Value zc_28839 = ({ const Value t55817[] = {add(z2_28760, Value(1.0)), Value((num(z_28733) - 1.0)), f3334(2.0, sd_28759, n3_28732, e_28836, i_28835)}; call(G.mix3_221, undefined, t55817, uint32_t(3)); }); double R3_28840 = (num(z_28733) * (0.003 + (0.009 * Jpow(num(f3334(3.0, sd_28759, n3_28732, e_28836, i_28835)), 2.0))));
if ((less(({ const Value t55818 = get(K_28731, NM(78), SITE(35040)); ({ const Value t55819[] = {Value(X_28838), zc_28839}; invoke(t55818, NM(306), SITE(35041), t55819, uint32_t(2)); }); }), Value(0.4), 1) || less(({ const Value t55820[] = {world_28742, Value(X_28838), zc_28839}; call(G.levelled_2674, undefined, t55820, uint32_t(3)); }), Value(0.0), 1))) {
continue;
}
Value x_28841 = ({ const Value t55821[] = {Value(X_28838), zc_28839}; call(PX_28745, undefined, t55821, uint32_t(2)); }); Value y_28842 = ({ const Value t55822[] = {({ const Value t55823 = get(K_28731, NM(78), SITE(35042)); ({ const Value t55824[] = {Value(X_28838), zc_28839}; invoke(t55823, NM(53), SITE(35043), t55824, uint32_t(2)); }); }), zc_28839}; call(PY_28746, undefined, t55822, uint32_t(2)); }); double rx_28843 = ({ double t55825 = (R3_28840 * num(f3_28743)); (t55825 / num(add(zc_28839, dz_28744))); });
if ((less(y_28842, add(f3327(X_28838, Y_28739, N8_28735, dx_28737, i0_28734), Value(1.5)), 0) || (rx_28843 < 0.8))) {
continue;
}
(void)({ const Value t55826 = dark5_28832; ({ const Value t55827[] = {x_28841, y_28842, Value(rx_28843)}; invoke(t55826, NM(2), SITE(35044), t55827, uint32_t(3)); }); });
(void)({ const Value t55828 = pale2_28833; ({ const Value t55829[] = {Value((num(x_28841) - ((S37_28831 * rx_28843) * 0.5))), add(y_28842, Value((rx_28843 * 0.16))), Value((rx_28843 * 0.8))}; invoke(t55828, NM(2), SITE(35045), t55829, uint32_t(3)); }); });
}
} }
} }

(void)({ const Value t55834 = ({ const Value t55830[] = {({ const Value t55831 = K_28731; ({ const Value t55832[] = {z_28733, ({ const Value t55833[] = {ground5_28761, G.WHITE22_2887, Value(0.13)}; call(mixc16_28748, undefined, t55833, uint32_t(3)); })}; invoke(t55831, NM(284), SITE(35046), t55832, uint32_t(2)); }); }), Value((0.8 * num(get(L3_28741, NM(263), SITE(35047)))))}; call(css12_28747, undefined, t55830, uint32_t(2)); }); set(c2_28740, NM(25), t55834, SITE(35048)); t55834; });
(void)f3335(pale2_28833, 0.2, c2_28740);
(void)({ const Value t55840 = ({ const Value t55835[] = {({ const Value t55836[] = {({ const Value t55837 = K_28731; ({ const Value t55838[] = {z_28733, ground5_28761}; invoke(t55837, NM(284), SITE(35049), t55838, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.45 + (0.3 * num(({ const Value t55839 = get(L3_28741, NM(450), SITE(35050)); truthy(t55839) ? t55839 : Value(0.0); })))))}; call(mixc16_28748, undefined, t55836, uint32_t(3)); }), Value((0.75 * num(get(L3_28741, NM(263), SITE(35051)))))}; call(css12_28747, undefined, t55835, uint32_t(2)); }); set(c2_28740, NM(25), t55840, SITE(35052)); t55840; });
(void)f3335(dark5_28832, 0.15, c2_28740);
}
}
}
return undefined;
}
Value w3325(const Call& c) { (void)c;  return Value(f3325(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// rubble 93616
Value f3374(Value s2_29090, double flat__29091) { Globals& G = *now_; 
Value l_29092 = Value(array());
{ double i_29093 = 0.0;
for (; (i_29093 <= 7.0); (i_29093 = (i_29093 + 1.0))) {
{
double a2_29094 = (M_PI * (1.0 - (i_29093 / 7.0))); double r_29095 = (0.74 + (0.36 * num(({ const Value t56359[] = {s2_29090, Value(i_29093), Value(3.0)}; call(G.hash_224, undefined, t56359, uint32_t(3)); }))));
(void)({ const Value t56360 = l_29092; ({ const Value t56361[] = {listed({Value(((std::cos(a2_29094) * r_29095) * (0.8 + (0.4 * num(({ const Value t56362[] = {s2_29090, Value(20.0)}; call(G.hash_224, undefined, t56362, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_29094), 0.7) * r_29095) * flat__29091)))})}; invoke(t56360, NM(2), SITE(35388), t56361, uint32_t(1)); }); });
}
} }
return l_29092;
}
// there2 94675
Value f3409(double i_29379, double q2_29380, double a2_29330, double b_29331, Value TH2_29339, Value all6_29338, Value sd_29328, Value n3_29310, Value top2_29336) { Globals& G = *now_; 
Value o_29381 = ({ const Value t57007[] = {Value((i_29379 - a2_29330)), Value(0.0), Value((b_29331 - a2_29330))}; call(G.clamp4_220, undefined, t57007, uint32_t(3)); }); double at14_29382 = ((((q2_29380 * ((b_29331 - a2_29330) + 3.0)) + i_29379) - a2_29330) + 1.0);
if (({ Value t57008 = element(TH2_29339, at14_29382); !equal(t57008, ({ 0.0; undefined; })); })) {
return element(TH2_29339, at14_29382);
}
Value D9_29383 = element(all6_29338, o_29381); Value way3_29384 = (((i_29379 < a2_29330) || (i_29379 > b_29331)) ? ({ const Value t57009[] = {sd_29328, add(Value(3587.0), n3_29310), Value(((i_29379 * 0.09) + (q2_29380 * 1.3)))}; call(G.noise_225, undefined, t57009, uint32_t(3)); }) : ({ const Value t57011 = get(D9_29383, NM(80), SITE(35782)); const Value t57012 = Value(q2_29380); Value t57010 = element(t57011, t57012); if (t57010.none()) { t57010 = ({ const Value t57013[] = {sd_29328, add(Value(3587.0), n3_29310), Value(((i_29379 * 0.09) + (q2_29380 * 1.3)))}; call(G.noise_225, undefined, t57013, uint32_t(3)); }); put(t57011, t57012, t57010); } t57010; }));
return Value(({ const double t57020 = ({ double t57019 = ({ Value t57015 = element(top2_29336, o_29381); Jmin(num(t57015), num(element(top2_29336, ({ const Value t57014[] = {add(o_29381, Value(Jround((11.0 * num(way3_29384))))), Value(0.0), Value((b_29331 - a2_29330))}; call(G.clamp4_220, undefined, t57014, uint32_t(3)); })))); }); (t57019 * (truthy(q2_29380) ? 1.0 : ({ double t57018 = (0.55 + (0.45 * num(({ const Value t57016 = element(top2_29336, Jmax(0.0, (num(o_29381) - 2.0))); truthy(t57016) ? t57016 : Value(0.0); })))); Jmin(Jmin(1.0, t57018), (0.55 + (0.45 * num(({ const Value t57017 = element(top2_29336, Jmin((b_29331 - a2_29330), num(add(o_29381, Value(2.0))))); truthy(t57017) ? t57017 : Value(0.0); }))))); }))); }); put(TH2_29339, Value(at14_29382), Value(t57020)); t57020; }));
}
// r 95370
Value f3469(double n3_29878, Value s2_29865) { Globals& G = *now_; 
return ({ const Value t58129[] = {s2_29865, Value(n3_29878), Value(35.0)}; call(G.hash_224, undefined, t58129, uint32_t(3)); });
}
// function 96083
Value w3545(const Call& c) { (void)c;   const double x_30336 = num(c.fn->held_()[0]); const double pw_30346 = num(c.fn->held_()[1]); const double y_30347 = num(c.fn->held_()[2]);  Value d_30348 = c[0]; 
return listed({listed({Value((x_30336 + ((num(d_30348) * pw_30346) * 0.46))), Value(0.6)}), listed({Value((x_30336 + ((num(d_30348) * pw_30346) * 0.46))), Value(y_30347)})});
}
// function 96549
Value w3579(const Call& c) { (void)c;     Value y_30609 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_30609) * 0.5))}), listed({Value((-0.2)), Value(((num(y_30609) * 0.5) + 0.2))})});
}
// towers2 100954
Value f3661(Value sc_31322, Value L3_31323, Value out10_31324, double S03_31325, Value len2_31326, Value put6_31327) { Globals& G = *now_; 
Value w_31328 = get(sc_31322, NM(4), SITE(38198)); Value sd_31329 = get(w_31328, NM(106), SITE(38199));
if (truthy(({ const bool t61957 = !equal(get(get(w_31328, NM(78), SITE(38200)), NM(49), SITE(38201)), TX(70)); t61957 ? Value(t61957) : get(w_31328, NM(92), SITE(38202)); }))) {
return undefined;
}
Value any2_31330 = ({ const Value t61958 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t61959[] = {Value(function(w3662, "", 1, {w_31328, Value(S03_31325), len2_31326}, 2))}; invoke(t61958, NM(55), SITE(38203), t61959, uint32_t(1)); }); });
if (!truthy(any2_31330)) {
return undefined;
}
for (Walk t61960(listed({Value((-1.0)), Value(1.0)})); t61960.next();) { Value side7_31333 = t61960.now();
for (Walk t61961(listed({listed({G.KARST2_3207, TX(1988)}), listed({G.KARST2_3207, TX(1989)}), listed({G.STACKS2_3208, TX(1990)})})); t61961.next();) { const Value t61962 = listOf(t61961.now()); Value T4_31334 = element(t61962, 0.0); Value kind3_31335 = element(t61962, 1.0);
for (Keys t61963(T4_31334); t61963.next();) { Value key7_31336 = t61963.now();
{
double z_31337 = num(key7_31336); const Value t61964 = listOf(element(T4_31334, key7_31336)); Value G16_31338 = element(t61964, 0.0); Value p_31339 = element(t61964, 1.0); Value lo_31340 = element(t61964, 2.0); Value hi_31341 = element(t61964, 3.0); Value n3_31342 = ({ const Value t61965[] = {Value(z_31337)}; call(G.rowOf2_3203, undefined, t61965, uint32_t(1)); });
if (((equal(kind3_31335, TX(1989)) && (z_31337 < 1000.0)) || (less(side7_31333, Value(0.0), 1) && !equal(kind3_31335, TX(1988))))) {
continue;
}
{ double i_31343 = (std::floor((S03_31325 / num(G16_31338))) - 1.0);
for (; ({ double t61967 = ((i_31343 + 0.1) * num(G16_31338)); less(Value(t61967), add(Value(S03_31325), len2_31326), 0); }); (i_31343 = (i_31343 + 1.0))) {
{
double j_31344 = ({ double t61968 = i_31343; (t61968 + (less(side7_31333, Value(0.0), 1) ? G.OTHER_3200 : 0.0)); }); double X_31346 = (({ double t61969 = (i_31343 + 0.1); (t61969 + (0.8 * num(f3664(1.0, sd_31329, n3_31342, j_31344)))); }) * num(G16_31338));
if ((((X_31346 < S03_31325) || less(Value(X_31346), add(Value(S03_31325), len2_31326), 3)) || less(f3664(0.0, sd_31329, n3_31342, j_31344), p_31339, 1))) {
continue;
}
Value a2_31347 = ({ const Value t61970 = w_31328; ({ const Value t61971[] = {Value(X_31346), Value(function(w3665, "", 1, {kind3_31335}, 2))}; invoke(t61970, NM(302), SITE(38204), t61971, uint32_t(2)); }); });
if ((less(a2_31347, Value((equal(kind3_31335, TX(1990)) ? 0.5 : 0.2)), 0) || (equal(kind3_31335, TX(1990)) ? less(({ const Value t61972[] = {sd_31329, Value(1911.0), Value(((X_31346 / 2100.0) + z_31337))}; call(G.noise_225, undefined, t61972, uint32_t(3)); }), Value((-0.34)), 0) : !({ Value t61974 = ({ const Value t61973[] = {sd_31329, Value(1910.0), Value(((X_31346 + (less(side7_31333, Value(0.0), 1) ? 700000.0 : 0.0)) / 5200.0))}; call(G.noise_225, undefined, t61973, uint32_t(3)); }); less(t61974, Value(((1.0 - (2.0 * num((equal(kind3_31335, TX(1989)) ? Value(0.62) : a2_31347)))) * 0.42)), 1); })))) {
continue;
}
bool sea_31348 = !equal(kind3_31335, TX(1988)); double h4_31349 = ({ Value t61976 = ({ const Value t61975[] = {lo_31340, hi_31341, Value(Jpow(num(f3664(3.0, sd_31329, n3_31342, j_31344)), 1.5))}; call(G.mix3_221, undefined, t61975, uint32_t(3)); }); (num(t61976) * (equal(kind3_31335, TX(1989)) ? 0.8 : 1.0)); });
if ((sea_31348 && equal(({ const Value t61977 = sc_31322; ({ const Value t61978[] = {Value(X_31346), Value(z_31337), Value((-1.0))}; invoke(t61977, NM(1471), SITE(38205), t61978, uint32_t(3)); }); }), null))) {
continue;
}
(void)({ double t61981 = (h4_31349 * num(({ const Value t61979[] = {Value(0.55), Value(1.25), ({ const Value t61980[] = {Value(j_31344), Value(4.0)}; call(G.hash_224, undefined, t61980, uint32_t(2)); })}; call(G.mix3_221, undefined, t61979, uint32_t(3)); }))); f3666(sc_31322, L3_31323, out10_31324, X_31346, z_31337, side7_31333, h4_31349, t61981, add(Value((j_31344 * 31.0)), n3_31342), sea_31348, put6_31327); });
if (less(f3664(6.0, sd_31329, n3_31342, j_31344), Value(0.5), 0)) {
{
double q2_31352 = (h4_31349 * (0.42 + (0.3 * num(f3664(9.0, sd_31329, n3_31342, j_31344)))));
(void)({ double t61985 = (X_31346 + ({ double t61982 = (h4_31349 * (less(f3664(7.0, sd_31329, n3_31342, j_31344), Value(0.5), 0) ? (-1.0) : 1.0)); (t61982 * (0.5 + (0.3 * num(f3664(8.0, sd_31329, n3_31342, j_31344))))); })); double t61986 = (q2_31352 * num(({ const Value t61983[] = {Value(0.55), Value(1.25), ({ const Value t61984[] = {Value((j_31344 + 5000.0)), Value(4.0)}; call(G.hash_224, undefined, t61984, uint32_t(2)); })}; call(G.mix3_221, undefined, t61983, uint32_t(3)); }))); f3666(sc_31322, L3_31323, out10_31324, t61985, z_31337, side7_31333, q2_31352, t61986, add(Value(((j_31344 + 5000.0) * 31.0)), n3_31342), sea_31348, put6_31327); });
}
}
}
} }
}
}
}
}
return undefined;
}
// function 101343
Value w3703(const Call& c) { (void)c;   const Value ro_31640 = c.fn->held_()[0];  Value p2_31665 = c[0]; 
return add(f3698(p2_31665), Value(0.4));
}
// Q2 102312
Value f3772(Value a2_32269, Value b_32270, Value c2_32271, Value d_32272, Value col_32273, Value L3_32252) { Globals& G = *now_; 
return ({ const Value t63418 = L3_32252; ({ const Value t63419[] = {a2_32269, b_32270, c2_32271, d_32272, col_32273, Value(3.0), G.DECK2_3277, G.DECK2_3277, G.DECK2_3277, G.DECK2_3277}; invoke(t63418, NM(1625), SITE(38921), t63419, uint32_t(10)); }); });
}
// t 105068
Value f3889(Value x_33074, Value q2_33064) { 
double u_33075 = ({ double t64513 = (num(x_33074) - num(get(q2_33064, NM(221), SITE(39389)))); (t64513 / ({ Value t64512 = get(q2_33064, NM(126), SITE(39390)); (num(t64512) - num(get(q2_33064, NM(221), SITE(39391)))); })); });
return ({ Value t64515 = get(q2_33064, NM(1294), SITE(39392)); add(t64515, Value((({ Value t64514 = get(q2_33064, NM(1298), SITE(39393)); (num(t64514) - num(get(q2_33064, NM(1294), SITE(39394)))); }) * u_33075))); });
}
// function 105258
Value w3906(const Call& c) { Globals& G = *now_; (void)c;     Value x_33230 = c[0]; 
return listed({x_33230, Value(G.TZ_1082)});
}
// box10 109263
Value f4152(double a2_34721, double b_34722, double d_34723, double f3_34724, Value col_34725, Value tone3_34689, Value c2_34684, Value x_34685, double e_34719, Value y_34686, Value m3_34687, Value line8_34690) { 
(void)({ const Value t67602 = ({ const Value t67601[] = {col_34725}; call(tone3_34689, undefined, t67601, uint32_t(1)); }); set(c2_34684, NM(25), t67602, SITE(41933)); t67602; });
(void)({ const Value t67603 = c2_34684; invoke(t67603, NM(159), SITE(41934), nullptr, uint32_t(0)); });
(void)({ const Value t67604 = c2_34684; ({ const Value t67605[] = {add(x_34685, Value((a2_34721 * e_34719))), Value((num(y_34686) - (d_34723 * num(m3_34687))))}; invoke(t67604, NM(166), SITE(41935), t67605, uint32_t(2)); }); });
(void)({ const Value t67606 = c2_34684; ({ const Value t67607[] = {add(x_34685, Value((b_34722 * e_34719))), Value((num(y_34686) - (d_34723 * num(m3_34687))))}; invoke(t67606, NM(165), SITE(41936), t67607, uint32_t(2)); }); });
(void)({ const Value t67608 = c2_34684; ({ const Value t67609[] = {add(x_34685, Value((b_34722 * e_34719))), Value((num(y_34686) - (f3_34724 * num(m3_34687))))}; invoke(t67608, NM(165), SITE(41937), t67609, uint32_t(2)); }); });
(void)({ const Value t67610 = c2_34684; ({ const Value t67611[] = {add(x_34685, Value((a2_34721 * e_34719))), Value((num(y_34686) - (f3_34724 * num(m3_34687))))}; invoke(t67610, NM(165), SITE(41938), t67611, uint32_t(2)); }); });
(void)({ const Value t67612 = c2_34684; invoke(t67612, NM(164), SITE(41939), nullptr, uint32_t(0)); });
(void)({ const Value t67613 = c2_34684; invoke(t67613, NM(161), SITE(41940), nullptr, uint32_t(0)); });
(void)({ const Value t67614 = line8_34690; set(c2_34684, NM(158), t67614, SITE(41941)); t67614; });
(void)({ const double t67615 = 0.8; set(c2_34684, NM(162), Value(t67615), SITE(41942)); t67615; });
(void)({ const Value t67616 = c2_34684; invoke(t67616, NM(163), SITE(41943), nullptr, uint32_t(0)); });
return undefined;
}
// q2 110262
Value f4300(Value p_35632, Value z_35633, Value at14_35562, Value sc_35559) { 
return ({ const Value t69134[] = {p_35632, Value((30.0 - num(z_35633))), f4298(p_35632, sc_35559)}; call(at14_35562, undefined, t69134, uint32_t(3)); });
}
// function 113201
Value w4407(const Call& c) { (void)c;   const Value wideH_36130 = c.fn->held_()[0]; const Value Lh_36122 = c.fn->held_()[1]; const double zH_36123 = num(c.fn->held_()[2]); const Value E2_36091 = c.fn->held_()[3]; const Value w_36101 = c.fn->held_()[4]; const Value len2_36103 = c.fn->held_()[5]; const Value Ol_36111 = c.fn->held_()[6];  Value __36210 = c[0]; Value y_36211 = c[1]; 
return Value(f4405(Value(Jmin(num(y_36211), (num(Lh_36122) - 2.0))), zH_36123, E2_36091, w_36101, len2_36103, Ol_36111));
}
// function 113307
Value w4426(const Call& c) { (void)c;     Value p_36376 = c[0]; Value q2_36377 = c[1]; 
return Value((num(p_36376) - num(q2_36377)));
}
// function 113641
Value w4506(const Call& c) { (void)c;     Value p_36795 = c[0]; Value q2_36796 = c[1]; 
return (({ Value t71041 = get(q2_36796, NM(7), SITE(43880)); less(t71041, get(p_36795, NM(7), SITE(43881)), 1); }) ? q2_36796 : p_36795);
}
// function 117490
Value w4606(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37325 = c.fn->held_()[0];   
{ double i_37327 = (-3.0);
for (; (i_37327 < 6.0); (i_37327 = (i_37327 + 1.0))) {
(void)({ const Value t72072 = P14_37325; ({ const Value t72073[] = {({ const Value t72074[] = {listed({Value((-22.0)), Value((88.0 + (i_37327 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_37327 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_37327 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_37327 * 15.0)))})}; call(G.pp_3624, undefined, t72074, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t72072, NM(181), SITE(44327), t72073, uint32_t(2)); }); });
} }
return undefined;
}
// out10 131786
Value f4636(Value l_37521, Value all6_37522, Value span7_37523) { 
return made(SHAPE(671), {l_37521, glue({TX(2598), all6_37522, TX(2599)}), Value(function(w4637, "of", 1, {span7_37523}, 2))});
}
// function 140827
Value w4729(const Call& c) { (void)c;   const Value x_38148 = c.fn->held_()[0]; const Value o_38176 = c.fn->held_()[1]; const Value cx_38151 = c.fn->held_()[2]; const Value k_38150 = c.fn->held_()[3]; const Value cy_38152 = c.fn->held_()[4];  const Value t73846 = listOf(c[0]); Value a2_38180 = element(t73846, 0.0); Value b_38181 = element(t73846, 1.0); Value i_38182 = c[1]; 
return ({ const Value t73847 = x_38148; const Value t73848 = element(t73847, (truthy(i_38182) ? TX(102) : TX(103))); ({ Arr* t73849 = array(1); spread(t73849, ({ Value t73850 = add(a2_38180, o_38176); f4727(t73850, Value((num(b_38181) - num(o_38176))), cx_38151, k_38150, cy_38152); })); const Value t73849r = call(t73848, t73847, t73849->a, uint32_t(t73849->n)); keep(t73849); t73849r; }); });
}
// bag 140858
Value w4730(const Call& c) { Globals& G = *now_; (void)c;     Value x_38200 = c[0]; Value w_38201 = c[1]; const Value t73851 = c[2]; needObject(t73851); Value k_38202 = get(t73851, NM(135), SITE(45406)); Value X_38203 = get(t73851, NM(83), SITE(45407)); Value Y_38204 = get(t73851, NM(241), SITE(45408)); Value light4_38205 = get(t73851, NM(271), SITE(45409)); 
if ((((!less(get(get(w_38201, NM(128), SITE(45410)), NM(395), SITE(45411)), Value(1993.0), 3) || !equal(get(get(w_38201, NM(128), SITE(45412)), NM(56), SITE(45413)), TX(2525))) || !equal(get(w_38201, NM(56), SITE(45414)), TX(2633))) || less(({ Value t73853; t73853 = ({ const Value t73854 = get(w_38201, NM(1080), SITE(45415)); if (t73854.none()) goto L73852; get(t73854, NM(1829), SITE(45416)); }); L73852: t73853; }), Value(25.0), 0))) {
return undefined;
}
double u_38206 = (num(get(w_38201, NM(122), SITE(45417))) - 0.015);
if ((u_38206 < 0.0)) {
return undefined;
}
Value f3_38207 = ((u_38206 < 0.035) ? ({ const Value t73855[] = {Value((u_38206 / 0.035))}; call(G.ease10_4281, undefined, t73855, uint32_t(1)); }) : ({ const Value t73856[] = {Value(1.0), Value(0.42), ({ const Value t73857[] = {Value(((u_38206 - 0.1) / 1.1))}; call(G.ease10_4281, undefined, t73857, uint32_t(1)); })}; call(G.mix14_4280, undefined, t73856, uint32_t(3)); })); double R3_38208 = ((33.0 * num(k_38202)) * std::sqrt(num(f3_38207))); Value sag_38209 = ({ const Value t73858[] = {Value(((u_38206 - 0.12) / 1.2))}; call(G.ease10_4281, undefined, t73858, uint32_t(1)); }); Value c2_38210 = ({ const Value t73859 = light4_38205; ({ const Value t73860[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t73859, NM(267), SITE(45418), t73860, uint32_t(1)); }); }); Value d_38211 = ({ const Value t73861 = light4_38205; ({ const Value t73862[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t73861, NM(267), SITE(45419), t73862, uint32_t(1)); }); }); double rx_38212 = (R3_38208 * (1.0 + (0.06 * num(sag_38209)))); double ry_38213 = (R3_38208 * (1.0 - (0.38 * num(sag_38209)))); Value cy_38214 = add(Y_38204, Value(((13.0 * num(k_38202)) * num(sag_38209))));
if ((R3_38208 < 2.0)) {
return undefined;
}
(void)({ const Value t73863 = x_38200; invoke(t73863, NM(31), SITE(45420), nullptr, uint32_t(0)); });
(void)({ const Value t73864 = x_38200; invoke(t73864, NM(159), SITE(45421), nullptr, uint32_t(0)); });
double N8_38215 = 26.0;
{ double i_38217 = 0.0;
for (; (i_38217 <= N8_38215); (i_38217 = (i_38217 + 1.0))) {
{
double a2_38218 = ({ double t73866 = (i_38217 / N8_38215); (t73866 * G.TAU63_4282); }); double q2_38219 = (1.0 + (num(sag_38209) * ((0.05 * std::sin(((a2_38218 * 5.0) + (num(element(get(w_38201, NM(106), SITE(45422)), 1.0)) * 6.0)))) + (0.035 * std::sin(((a2_38218 * 9.0) + 2.0))))));
(void)({ const Value t73867 = x_38200; const Value t73868 = element(t73867, (truthy(i_38217) ? TX(102) : TX(103))); ({ const Value t73869[] = {add(X_38203, Value(((std::cos(a2_38218) * rx_38212) * q2_38219))), add(cy_38214, Value(((std::sin(a2_38218) * ry_38213) * q2_38219)))}; call(t73868, t73867, t73869, uint32_t(2)); }); });
}
} }
(void)({ const Value t73870 = x_38200; invoke(t73870, NM(164), SITE(45423), nullptr, uint32_t(0)); });
Value g_38216 = ({ const Value t73871 = x_38200; ({ const Value t73872[] = {Value((num(X_38203) - (R3_38208 * 0.25))), Value((num(cy_38214) - (ry_38213 * 0.3))), Value((R3_38208 * 0.1)), X_38203, cy_38214, Value((R3_38208 * 1.12))}; invoke(t73871, NM(42), SITE(45424), t73872, uint32_t(6)); }); });
(void)({ const Value t73873 = g_38216; ({ const Value t73874[] = {Value(0.0), ({ const Value t73875[] = {({ const Value t73876 = c2_38210; ({ const Value t73877[] = {Value(function(w4731, "", 1, {}, 2))}; invoke(t73876, NM(16), SITE(45425), t73877, uint32_t(1)); }); })}; call(G.css8_4290, undefined, t73875, uint32_t(1)); })}; invoke(t73873, NM(43), SITE(45426), t73874, uint32_t(2)); }); });
(void)({ const Value t73878 = g_38216; ({ const Value t73879[] = {Value(0.6), ({ const Value t73880[] = {({ const Value t73881 = c2_38210; ({ const Value t73882[] = {Value(function(w4732, "", 1, {}, 2))}; invoke(t73881, NM(16), SITE(45427), t73882, uint32_t(1)); }); })}; call(G.css8_4290, undefined, t73880, uint32_t(1)); })}; invoke(t73878, NM(43), SITE(45428), t73879, uint32_t(2)); }); });
(void)({ const Value t73883 = g_38216; ({ const Value t73884[] = {Value(1.0), ({ const Value t73885[] = {({ const Value t73886 = d_38211; ({ const Value t73887[] = {Value(function(w4733, "", 1, {}, 2))}; invoke(t73886, NM(16), SITE(45429), t73887, uint32_t(1)); }); })}; call(G.css8_4290, undefined, t73885, uint32_t(1)); })}; invoke(t73883, NM(43), SITE(45430), t73884, uint32_t(2)); }); });
(void)({ const Value t73888 = g_38216; set(x_38200, NM(25), t73888, SITE(45431)); t73888; });
(void)({ const Value t73889 = x_38200; invoke(t73889, NM(161), SITE(45432), nullptr, uint32_t(0)); });
(void)({ const Value t73890 = TX(2637); set(x_38200, NM(158), t73890, SITE(45433)); t73890; });
(void)({ const double t73891 = Jmax(1.0, (0.2 * num(k_38202))); set(x_38200, NM(162), Value(t73891), SITE(45434)); t73891; });
(void)({ const Value t73892 = x_38200; invoke(t73892, NM(163), SITE(45435), nullptr, uint32_t(0)); });
(void)({ const Value t73893 = x_38200; invoke(t73893, NM(290), SITE(45436), nullptr, uint32_t(0)); });
(void)({ const Value t73897 = ({ const Value t73894[] = {({ const Value t73895 = d_38211; ({ const Value t73896[] = {Value(function(w4734, "", 1, {}, 2))}; invoke(t73895, NM(16), SITE(45437), t73896, uint32_t(1)); }); }), Value(0.55)}; call(G.css8_4290, undefined, t73894, uint32_t(2)); }); set(x_38200, NM(158), t73897, SITE(45438)); t73897; });
(void)({ const double t73898 = Jmax(0.7, (0.16 * num(k_38202))); set(x_38200, NM(162), Value(t73898), SITE(45439)); t73898; });
(void)({ const Value t73899 = x_38200; invoke(t73899, NM(159), SITE(45440), nullptr, uint32_t(0)); });
(void)({ const Value t73900 = x_38200; ({ const Value t73901[] = {X_38203, cy_38214, Value((rx_38212 * 0.78)), Value((ry_38213 * 0.78)), Value(0.0), Value(0.0), Value(G.TAU63_4282)}; invoke(t73900, NM(160), SITE(45441), t73901, uint32_t(7)); }); });
{ double i_38224 = 0.0;
for (; (i_38224 < 8.0); (i_38224 = (i_38224 + 1.0))) {
{
double a2_38225 = (({ double t73903 = (i_38224 / 8.0); (t73903 * G.TAU63_4282); }) + 0.3); double r_38226 = (0.3 + (0.25 * num(({ const Value t73904[] = {Value((i_38224 + 4.0))}; call(G.rand_4285, undefined, t73904, uint32_t(1)); }))));
(void)({ const Value t73905 = x_38200; ({ const Value t73906[] = {add(X_38203, Value(((std::cos(a2_38225) * rx_38212) * 0.96))), add(cy_38214, Value(((std::sin(a2_38225) * ry_38213) * 0.96)))}; invoke(t73905, NM(166), SITE(45442), t73906, uint32_t(2)); }); });
(void)({ const Value t73907 = x_38200; ({ const Value t73908[] = {add(X_38203, Value(((std::cos((a2_38225 + 0.12)) * rx_38212) * 0.7))), add(cy_38214, Value(((std::sin((a2_38225 + 0.12)) * ry_38213) * 0.7))), add(X_38203, Value(((std::cos(a2_38225) * rx_38212) * num(({ const Value t73909[] = {Value(0.86), Value(r_38226), sag_38209}; call(G.mix14_4280, undefined, t73909, uint32_t(3)); }))))), add(cy_38214, Value(((std::sin(a2_38225) * ry_38213) * num(({ const Value t73910[] = {Value(0.86), Value(r_38226), sag_38209}; call(G.mix14_4280, undefined, t73910, uint32_t(3)); })))))}; invoke(t73907, NM(212), SITE(45443), t73908, uint32_t(4)); }); });
}
} }
(void)({ const Value t73911 = x_38200; invoke(t73911, NM(163), SITE(45444), nullptr, uint32_t(0)); });
(void)({ const Value t73912 = x_38200; invoke(t73912, NM(38), SITE(45445), nullptr, uint32_t(0)); });
return undefined;
}
// much2 145932
Value f4788(Value k_38480, Value said_38459) { 
return lengthOf(({ const Value t74420 = said_38459; ({ const Value t74421[] = {Value(function(w4789, "", 1, {k_38480}, 2))}; invoke(t74420, NM(52), SITE(45792), t74421, uint32_t(1)); }); }), SITE(45793));
}
// bubble2 146538
Value f4793(Value x_38487, Value text2_38488, Value a2_38489, double top2_38490, Value w_38491, double alpha_38492, Value wide4_38493) { Globals& G = *now_; if (missing(alpha_38492)) alpha_38492 = 1.0; if (missing(wide4_38493)) wide4_38493 = Value(128.0); 
if (!(alpha_38492 > 0.01)) {
return undefined;
}
(void)({ const Value t74427 = ({ const Value t74426[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t74426, uint32_t(2)); }); set(x_38487, NM(24), t74427, SITE(45795)); t74427; });
Value words2_38494 = ({ const Value t74428 = text2_38488; ({ const Value t74429[] = {TX(197)}; invoke(t74428, NM(20), SITE(45796), t74429, uint32_t(1)); }); }); Value L3_38495 = listed({TX(2)});
for (Walk t74430(words2_38494); t74430.next();) { Value q2_38501 = t74430.now();
{
Value s2_38502 = (truthy(({ const Value t74433 = L3_38495; ({ const Value t74434[] = {Value((-1.0))}; invoke(t74433, NM(53), SITE(45798), t74434, uint32_t(1)); }); })) ? add(add(({ const Value t74431 = L3_38495; ({ const Value t74432[] = {Value((-1.0))}; invoke(t74431, NM(53), SITE(45797), t74432, uint32_t(1)); }); }), TX(197)), q2_38501) : q2_38501);
if (truthy(({ const bool t74439 = less(get(({ const Value t74435 = x_38487; ({ const Value t74436[] = {s2_38502}; invoke(t74435, NM(26), SITE(45799), t74436, uint32_t(1)); }); }), NM(27), SITE(45800)), wide4_38493, 1); !t74439 ? Value(t74439) : ({ const Value t74437 = L3_38495; ({ const Value t74438[] = {Value((-1.0))}; invoke(t74437, NM(53), SITE(45801), t74438, uint32_t(1)); }); }); }))) {
(void)({ const Value t74440 = L3_38495; ({ const Value t74441[] = {q2_38501}; invoke(t74440, NM(2), SITE(45802), t74441, uint32_t(1)); }); });
} else {
(void)({ const Value t74442 = s2_38502; put(L3_38495, Value((num(lengthOf(L3_38495, SITE(45803))) - 1.0)), t74442); t74442; });
}
}
}
double W8_38496 = num(add(({ const Value t74443 = global(NM(14), SITE(45804)); ({ Arr* t74444 = array(1); spread(t74444, ({ const Value t74445 = L3_38495; ({ const Value t74446[] = {Value(function(w4794, "", 1, {x_38487}, 2))}; invoke(t74445, NM(16), SITE(45805), t74446, uint32_t(1)); }); })); const Value t74444r = invoke(t74443, NM(288), SITE(45806), t74444->a, uint32_t(t74444->n)); keep(t74444); t74444r; }); }), Value(14.0))); double H6_38497 = ((num(lengthOf(L3_38495, SITE(45807))) * 14.0) + 8.0); Value l_38498 = ({ const Value t74447[] = {Value((num(a2_38489) - (W8_38496 * 0.5))), Value(4.0), Value(((num(w_38491) - W8_38496) - 4.0))}; call(G.clamp22_4463, undefined, t74447, uint32_t(3)); }); double y_38499 = Jmax(3.0, ((top2_38490 - H6_38497) - 7.0)); Value p_38500 = ({ const Value t74448[] = {a2_38489, add(l_38498, Value(10.0)), Value((num(add(l_38498, Value(W8_38496))) - 10.0))}; call(G.clamp22_4463, undefined, t74448, uint32_t(3)); });
(void)({ const Value t74449 = x_38487; invoke(t74449, NM(31), SITE(45808), nullptr, uint32_t(0)); });
(void)({ const double t74450 = alpha_38492; set(x_38487, NM(45), Value(t74450), SITE(45809)); t74450; });
(void)({ const Value t74451 = TX(2721); set(x_38487, NM(25), t74451, SITE(45810)); t74451; });
(void)({ const Value t74452 = G.INK7_4466; set(x_38487, NM(158), t74452, SITE(45811)); t74452; });
(void)({ const double t74453 = 1.2; set(x_38487, NM(162), Value(t74453), SITE(45812)); t74453; });
(void)({ const Value t74454 = x_38487; invoke(t74454, NM(159), SITE(45813), nullptr, uint32_t(0)); });
(void)({ const Value t74455 = x_38487; ({ const Value t74456[] = {l_38498, Value(y_38499), Value(W8_38496), Value(H6_38497), Value(6.0)}; invoke(t74455, NM(1507), SITE(45814), t74456, uint32_t(5)); }); });
(void)({ const Value t74457 = x_38487; invoke(t74457, NM(163), SITE(45815), nullptr, uint32_t(0)); });
(void)({ const Value t74458 = x_38487; invoke(t74458, NM(161), SITE(45816), nullptr, uint32_t(0)); });
(void)({ const Value t74459 = x_38487; invoke(t74459, NM(159), SITE(45817), nullptr, uint32_t(0)); });
(void)({ const Value t74460 = x_38487; ({ const Value t74461[] = {Value((num(p_38500) - 5.0)), Value(((y_38499 + H6_38497) - 0.6))}; invoke(t74460, NM(166), SITE(45818), t74461, uint32_t(2)); }); });
(void)({ const Value t74462 = x_38487; ({ const Value t74463[] = {p_38500, Value(((y_38499 + H6_38497) + 6.0))}; invoke(t74462, NM(165), SITE(45819), t74463, uint32_t(2)); }); });
(void)({ const Value t74464 = x_38487; ({ const Value t74465[] = {add(p_38500, Value(5.0)), Value(((y_38499 + H6_38497) - 0.6))}; invoke(t74464, NM(165), SITE(45820), t74465, uint32_t(2)); }); });
(void)({ const Value t74466 = x_38487; invoke(t74466, NM(161), SITE(45821), nullptr, uint32_t(0)); });
(void)({ const Value t74467 = x_38487; invoke(t74467, NM(159), SITE(45822), nullptr, uint32_t(0)); });
(void)({ const Value t74468 = x_38487; ({ const Value t74469[] = {Value((num(p_38500) - 5.0)), Value((y_38499 + H6_38497))}; invoke(t74468, NM(166), SITE(45823), t74469, uint32_t(2)); }); });
(void)({ const Value t74470 = x_38487; ({ const Value t74471[] = {p_38500, Value(((y_38499 + H6_38497) + 6.0))}; invoke(t74470, NM(165), SITE(45824), t74471, uint32_t(2)); }); });
(void)({ const Value t74472 = x_38487; ({ const Value t74473[] = {add(p_38500, Value(5.0)), Value((y_38499 + H6_38497))}; invoke(t74472, NM(165), SITE(45825), t74473, uint32_t(2)); }); });
(void)({ const Value t74474 = x_38487; invoke(t74474, NM(163), SITE(45826), nullptr, uint32_t(0)); });
(void)({ const Value t74475 = TX(2722); set(x_38487, NM(25), t74475, SITE(45827)); t74475; });
(void)({ const Value t74476 = TX(11); set(x_38487, NM(28), t74476, SITE(45828)); t74476; });
(void)({ const Value t74477 = L3_38495; ({ const Value t74478[] = {Value(function(w4795, "", 2, {x_38487, l_38498, Value(W8_38496), Value(y_38499)}, 2))}; invoke(t74477, NM(21), SITE(45829), t74478, uint32_t(1)); }); });
(void)({ const Value t74479 = x_38487; invoke(t74479, NM(38), SITE(45830), nullptr, uint32_t(0)); });
(void)({ const Value t74480 = TX(12); set(x_38487, NM(28), t74480, SITE(45831)); t74480; });
return listed({l_38498, Value(y_38499), Value(W8_38496), Value(H6_38497)});
}
// ev 151355
Value f4914(Value n3_38943) { 
return glue({n3_38943, TX(2948), (less(n3_38943, Value(1.0), 1) ? TX(494) : TX(2))});
}
// away3 152562
Value f4962(Value s2_39108, Value half5_39109, Value D9_38974, Value TRIPS_38996) { 
if ((!truthy(get(s2_39108, NM(1983), SITE(47210))) || ({ Value t75797 = ({ const Value t75795 = D9_38974; ({ const Value t75796[] = {s2_39108}; invoke(t75795, NM(1342), SITE(47211), t75796, uint32_t(1)); }); }); less(t75797, get(get(s2_39108, NM(1983), SITE(47212)), NM(53), SITE(47213)), 0); }))) {
return TX(2);
}
return element(element(TRIPS_38996, Jmod(({ Value t75799 = get(s2_39108, NM(395), SITE(47214)); (num(t75799) - std::ceil(({ Value t75798 = get(get(s2_39108, NM(1983), SITE(47215)), NM(53), SITE(47216)); (num(t75798) / num(get(D9_38974, NM(1995), SITE(47217)))); }))); }), 4.0)), half5_39109);
}
Value w4962(const Call& c) { (void)c; const Value D9_38974 = c.fn->held_()[0]; const Value TRIPS_38996 = c.fn->held_()[1]; return Value(f4962(c[0], c[1], D9_38974, TRIPS_38996)); }
// function 153589
Value w5067(const Call& c) { (void)c;   const Value what_39482 = c.fn->held_()[0];  Value x_39492 = c[0]; 
return Value(equal(get(x_39492, NM(181), SITE(48269)), what_39482));
}
// settleIn 154846
Value f5123(Value s2_39663, Value res_39664) { Globals& G = *now_; 
Value e_39665 = get(s2_39663, NM(2034), SITE(48976));
(void)({ const Value t77714[] = {({ const Value t77715 = e_39665; !truthy(t77715) ? t77715 : Value(equal(get(e_39665, NM(1755), SITE(48977)), TX(512))); }), TX(3337)}; call(G.need2_4786, undefined, t77714, uint32_t(2)); });
(void)({ const Value t77716 = Value(array()); set(s2_39663, NM(2046), t77716, SITE(48978)); t77716; });
(void)({ const Value t77717 = null; set(e_39665, NM(1981), t77717, SITE(48979)); t77717; });
Value car3_39666 = ({ const Value t77718[] = {s2_39663}; call(G.carOf_4810, undefined, t77718, uint32_t(1)); }); Value start3_39667 = f5112(s2_39663, car3_39666); Value notes_39668 = ({ const Value t77719 = Value(array()); set(e_39665, NM(1726), t77719, SITE(48980)); t77719; }); Value me_39669 = made(SHAPE(759), {Value(({ const double t77720 = num(get(res_39664, NM(1470), SITE(48981))); truthy(t77720) ? t77720 : 0.0; })), (looseEqual(get(res_39664, NM(2051), SITE(48983)), null) ? null : Value(num(get(res_39664, NM(2051), SITE(48982))))), get(e_39665, NM(2053), SITE(48984))});
(void)({ const double t77721 = 0.0; set(e_39665, NM(1271), Value(t77721), SITE(48985)); t77721; });
(void)({ const Value t77722 = get(e_39665, NM(1912), SITE(48986)); ({ const Value t77723[] = {({ Obj* t77724 = object(3); copyInto(t77724, me_39669); t77724->put(NM(1861), ({ const Value t77725 = get(res_39664, NM(1861), SITE(48987)); !t77725.none() ? t77725 : null; })); t77724->put(NM(1019), get(e_39665, NM(1019), SITE(48988))); Value{t77724}; })}; invoke(t77722, NM(2), SITE(48989), t77723, uint32_t(1)); }); });
({ const Value t77726 = get(s2_39663, NM(1912), SITE(48990)); const Value t77728 = get(t77726, NM(1449), SITE(48991)); const double t77729 = (num(t77728) + 1.0); set(t77726, NM(1449), Value(t77729), SITE(48992)); t77729; });
({ const Value t77730 = car3_39666; const Value t77732 = get(t77730, NM(1449), SITE(48993)); const double t77733 = (num(t77732) + 1.0); set(t77730, NM(1449), Value(t77733), SITE(48994)); t77733; });
(void)({ const Value t77734[] = {car3_39666, Value(0.005)}; call(G.learn_4732, undefined, t77734, uint32_t(2)); });
if (truthy(get(car3_39666, NM(1932), SITE(48995)))) {
({ const Value t77735 = car3_39666; const Value t77737 = get(t77735, NM(1932), SITE(48996)); const double t77738 = (num(t77737) + 1.0); set(t77735, NM(1932), Value(t77738), SITE(48997)); t77738; });
}
bool race_39670 = equal(get(e_39665, NM(1019), SITE(48998)), TX(3025));
if (race_39670) {
(void)({ const bool t77739 = (!equal(get(e_39665, NM(1918), SITE(48999)), Value(false)) && equal(get(res_39664, NM(82), SITE(49000)), Value(2.0))); set(e_39665, NM(1918), Value(t77739), SITE(49001)); t77739; });
}
Value hurt_39671 = f5124(s2_39663, e_39665, car3_39666, res_39664, start3_39667, notes_39668);
if (!looseEqual(get(me_39669, NM(2051), SITE(49002)), null)) {
{
(void)({ const Value t77740 = get(car3_39666, NM(1912), SITE(49003)); ({ const Value t77741[] = {({ Obj* t77742 = object(7); t77742->put(NM(217), get(e_39665, NM(1337), SITE(49004))); t77742->put(NM(2051), ({ const Value t77743[] = {get(me_39669, NM(2051), SITE(49005))}; call(G.r3_4597, undefined, t77743, uint32_t(1)); })); t77742->put(NM(1470), ({ const Value t77744[] = {get(me_39669, NM(1470), SITE(49006))}; call(G.r3_4597, undefined, t77744, uint32_t(1)); })); t77742->put(NM(4), ({ const Value t77745[] = {s2_39663}; call(G.stamp2_4713, undefined, t77745, uint32_t(1)); })); t77742->put(NM(115), Value((truthy(get(hurt_39671, NM(904), SITE(49007))) ? 1.0 : 0.0))); t77742->put(NM(77), get(start3_39667, NM(193), SITE(49008))); copyInto(t77742, (truthy(({ const Value t77747[] = {e_39665}; call(G.groundOf_4700, undefined, t77747, uint32_t(1)); })) ? made(SHAPE(807), {({ const Value t77746[] = {e_39665}; call(G.groundOf_4700, undefined, t77746, uint32_t(1)); })}) : Value(object()))); Value{t77742}; })}; invoke(t77740, NM(2), SITE(49009), t77741, uint32_t(1)); }); });
if (less(lengthOf(get(car3_39666, NM(1912), SITE(49010)), SITE(49011)), Value(14.0), 1)) {
(void)({ const Value t77748 = get(car3_39666, NM(1912), SITE(49012)); invoke(t77748, NM(242), SITE(49013), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t77751 = (((!truthy(get(e_39665, NM(2102), SITE(49014))) && equal(get(e_39665, NM(1337), SITE(49015)), Value(2.0))) && !truthy(get(e_39665, NM(910), SITE(49016)))) && !truthy(({ const Value t77749[] = {e_39665}; call(G.groundOf_4700, undefined, t77749, uint32_t(1)); }))); !t77751 ? Value(t77751) : ({ const Value t77750[] = {e_39665}; call(G.atHome_4703, undefined, t77750, uint32_t(1)); }); }))) {
(void)({ Value t77756 = get(s2_39663, NM(329), SITE(49020)); Value t77757 = get(car3_39666, NM(110), SITE(49021)); ({ const double t77755 = ({ Value t77754 = ({ const Value t77753 = ({ Value t77752 = get(s2_39663, NM(329), SITE(49017)); element(t77752, get(car3_39666, NM(110), SITE(49018))); }); !t77753.none() ? t77753 : Value(99.0); }); Jmin(num(t77754), num(get(me_39669, NM(2051), SITE(49019)))); }); put(t77756, t77757, Value(t77755)); t77755; }); });
}
if (equal(get(e_39665, NM(1337), SITE(49022)), Value(2.0))) {
{
Value at14_39675 = (truthy(({ const Value t77760[] = {e_39665}; call(G.atHome_4703, undefined, t77760, uint32_t(1)); })) ? get(get(s2_39663, NM(1912), SITE(49023)), NM(2006), SITE(49024)) : (!truthy(get(e_39665, NM(364), SITE(49028))) ? ({ const Value t77759 = get(s2_39663, NM(1912), SITE(49027)); Value t77758 = get(t77759, NM(337), SITE(49025)); if (!truthy(t77758)) { t77758 = Value(object()); set(t77759, NM(337), t77758, SITE(49026)); } t77758; }) : null)); Value b_39676 = ({ Value t77762; t77762 = ({ const Value t77763 = at14_39675; if (t77763.none()) goto L77761; element(t77763, get(car3_39666, NM(110), SITE(49029))); }); L77761: t77762; });
if (truthy(({ const Value t77764 = at14_39675; !truthy(t77764) ? t77764 : Value((!truthy(b_39676) || less(get(me_39669, NM(2051), SITE(49030)), b_39676, 0))); }))) {
(void)({ Value t77767 = get(car3_39666, NM(110), SITE(49032)); ({ const Value t77766 = ({ const Value t77765[] = {get(me_39669, NM(2051), SITE(49031))}; call(G.r3_4597, undefined, t77765, uint32_t(1)); }); put(at14_39675, t77767, t77766); t77766; }); });
}
(void)f5058(s2_39663, TX(3177), made(SHAPE(808), {get(car3_39666, NM(110), SITE(49033)), get(me_39669, NM(2051), SITE(49034))}));
}
}
}
}
if (truthy(({ const bool t77768 = less(get(e_39665, NM(1337), SITE(49035)), Value(0.0), 1); t77768 ? Value(t77768) : get(e_39665, NM(1324), SITE(49036)); }))) {
{
for (Walk t77769(get(car3_39666, NM(1911), SITE(49037))); t77769.next();) { Value x_39677 = t77769.now();
if (truthy(({ const Value t77779 = ({ const Value t77777 = ({ const bool t77775 = !truthy(get(x_39677, NM(1895), SITE(49038))); !t77775 ? Value(t77775) : ({ const bool t77774 = less(({ const Value t77770 = get(x_39677, NM(236), SITE(49039)); !t77770.none() ? t77770 : Value(1.0); }), Value(0.6), 3); t77774 ? Value(t77774) : ({ const bool t77773 = less(({ const Value t77771 = get(car3_39666, NM(1972), SITE(49040)); truthy(t77771) ? t77771 : Value(0.0); }), Value(20.0), 3); !t77773 ? Value(t77773) : ({ const Value t77772[] = {car3_39666, x_39677}; call(G.plain10_4741, undefined, t77772, uint32_t(2)); }); }); }); }); !truthy(t77777) ? t77777 : Value(equal(get(({ Value t77776 = G.FAULTS_4632; element(t77776, get(x_39677, NM(181), SITE(49041))); }), NM(1713), SITE(49042)), TX(2201))); }); !truthy(t77779) ? t77779 : ({ const Value t77778[] = {s2_39663, Value(0.5)}; call(G.hit_4606, undefined, t77778, uint32_t(2)); }); }))) {
{
(void)({ const bool t77780 = true; set(x_39677, NM(1895), Value(t77780), SITE(49043)); t77780; });
if (!truthy(get(hurt_39671, NM(2130), SITE(49044)))) {
(void)({ const Value t77781 = notes_39668; ({ const Value t77782[] = {get(({ const Value t77783[] = {get(x_39677, NM(181), SITE(49045)), get(car3_39666, NM(110), SITE(49046))}; call(G.faultOf_4642, undefined, t77783, uint32_t(2)); }), NM(128), SITE(49047))}; invoke(t77781, NM(2), SITE(49048), t77782, uint32_t(1)); }); });
}
}
}
}
}
}
if (!truthy(get(e_39665, NM(910), SITE(49049)))) {
(void)f5000(s2_39663, car3_39666, 1.0);
}
if (equal(get(e_39665, NM(56), SITE(49050)), TX(3228))) {
(void)({ Value t77786 = get(s2_39663, NM(1925), SITE(49051)); ({ const Value t77785 = ({ const Value t77784[] = {s2_39663}; call(G.stamp2_4713, undefined, t77784, uint32_t(1)); }); set(t77786, NM(1125), t77785, SITE(49052)); t77785; }); });
}
Value dead2_39672 = get(hurt_39671, NM(2131), SITE(49053));
if (equal(get(e_39665, NM(1019), SITE(49054)), TX(3338))) {
{
({ const Value t77787 = e_39665; const Value t77789 = get(t77787, NM(2090), SITE(49055)); const double t77790 = (num(t77789) - 1.0); set(t77787, NM(2090), Value(t77790), SITE(49056)); t77790; });
(void)({ const Value t77791 = TX(3316); set(e_39665, NM(1755), t77791, SITE(49057)); t77791; });
(void)({ const Value t77795 = (looseEqual(get(me_39669, NM(2051), SITE(49063)), null) ? TX(3339) : glue({({ const Value t77792[] = {get(me_39669, NM(2051), SITE(49058)), Value(3.0)}; call(G.sec5_4601, undefined, t77792, uint32_t(2)); }), (truthy(get(res_39664, NM(1861), SITE(49059))) ? TX(2) : TX(2)), TX(3340), (less(get(me_39669, NM(1470), SITE(49062)), Value(0.0), 0) ? add(TX(3341), ({ const Value t77793[] = {Value((-num(get(me_39669, NM(1470), SITE(49060))))), Value(3.0)}; call(G.sec5_4601, undefined, t77793, uint32_t(2)); })) : ({ const Value t77794[] = {get(me_39669, NM(1470), SITE(49061)), Value(3.0)}; call(G.sec5_4601, undefined, t77794, uint32_t(2)); })), TX(2801)})); set(e_39665, NM(2132), t77795, SITE(49064)); t77795; });
if (truthy(({ const Value t77796 = get(e_39665, NM(2052), SITE(49065)); !truthy(t77796) ? t77796 : Value(!looseEqual(get(me_39669, NM(2051), SITE(49066)), null)); }))) {
(void)({ const Value t77800 = ({ const Value t77797[] = {e_39665, ({ const Value t77798[] = {car3_39666, get(e_39665, NM(1337), SITE(49067)), ({ const Value t77799[] = {e_39665}; call(G.groundOf_4700, undefined, t77799, uint32_t(1)); })}; call(G.expected_4707, undefined, t77798, uint32_t(3)); })}; call(G.clampDial_4826, undefined, t77797, uint32_t(2)); }); set(e_39665, NM(2053), t77800, SITE(49068)); t77800; });
}
if (truthy(dead2_39672)) {
{
(void)({ const Value t77801 = get(e_39665, NM(2038), SITE(49069)); ({ const Value t77802[] = {dead2_39672}; invoke(t77801, NM(2), SITE(49070), t77802, uint32_t(1)); }); });
(void)({ const Value t77803 = TX(3342); set(e_39665, NM(1755), t77803, SITE(49071)); t77803; });
(void)({ const bool t77804 = false; set(e_39665, NM(2133), Value(t77804), SITE(49072)); t77804; });
(void)({ const bool t77805 = true; set(e_39665, NM(1930), Value(t77805), SITE(49073)); t77805; });
}
} else {
if ((equal(get(e_39665, NM(56), SITE(49074)), TX(3228)) && less(get(e_39665, NM(2090), SITE(49075)), Value(0.0), 2))) {
(void)f5134(s2_39663);
}
}
return undefined;
}
}
if (equal(get(e_39665, NM(56), SITE(49076)), TX(3226))) {
{
(void)f5133(s2_39663, e_39665, car3_39666, me_39669, dead2_39672);
return undefined;
}
}
Value o_39673 = ({ const Value t77806[] = {me_39669, get(e_39665, NM(1982), SITE(49077)), made(SHAPE(809), {get(e_39665, NM(2052), SITE(49078)), get(e_39665, NM(926), SITE(49079)), get(e_39665, NM(857), SITE(49080))})}; call(G.decide_6767, undefined, t77806, uint32_t(3)); });
if (truthy(({ const Value t77808 = ({ const Value t77807 = get(e_39665, NM(756), SITE(49081)); !truthy(t77807) ? t77807 : Value(equal(get(e_39665, NM(2099), SITE(49082)), TX(3322))); }); !truthy(t77808) ? t77808 : get(o_39673, NM(269), SITE(49083)); }))) {
{
(void)({ const bool t77809 = true; set(e_39665, NM(2134), Value(t77809), SITE(49084)); t77809; });
}
}
({ const Value t77810 = get(s2_39663, NM(1912), SITE(49085)); const Value t77812 = get(t77810, NM(962), SITE(49086)); const double t77813 = (num(t77812) + 1.0); set(t77810, NM(962), Value(t77813), SITE(49087)); t77813; });
if (less(get(me_39669, NM(1470), SITE(49088)), Value(0.0), 0)) {
({ const Value t77814 = get(s2_39663, NM(1912), SITE(49089)); const Value t77816 = get(t77814, NM(2039), SITE(49090)); const double t77817 = (num(t77816) + 1.0); set(t77814, NM(2039), Value(t77817), SITE(49091)); t77817; });
}
if ((!truthy(get(o_39673, NM(269), SITE(49092))) && (equal(get(o_39673, NM(2054), SITE(49093)), TX(3039)) || equal(get(o_39673, NM(2054), SITE(49094)), TX(3038))))) {
({ const Value t77818 = get(s2_39663, NM(1912), SITE(49095)); const Value t77820 = get(t77818, NM(2040), SITE(49096)); const double t77821 = (num(t77820) + 1.0); set(t77818, NM(2040), Value(t77821), SITE(49097)); t77821; });
}
(void)f5058(s2_39663, ((less(get(me_39669, NM(1470), SITE(49098)), Value(0.0), 0) || (!truthy(get(o_39673, NM(269), SITE(49099))) && equal(get(o_39673, NM(2054), SITE(49100)), TX(3039)))) ? TX(3178) : TX(3173)), undefined);
if (equal(get(e_39665, NM(56), SITE(49101)), TX(528))) {
{
(void)({ Value t77823 = get(s2_39663, NM(1925), SITE(49103)); ({ const Value t77822 = get(e_39665, NM(2057), SITE(49102)); set(t77823, NM(2120), t77822, SITE(49104)); t77822; }); });
(void)({ Value t77831 = get(s2_39663, NM(1925), SITE(49111)); ({ const double t77830 = ({ Value t77829 = ({ const Value t77824 = get(get(s2_39663, NM(1925), SITE(49105)), NM(2121), SITE(49106)); !t77824.none() ? t77824 : Value(0.0); }); Jmax(num(t77829), num(({ const Value t77827 = ({ const Value t77825 = global(NM(50), SITE(49107)); ({ const Value t77826[] = {G.CLASSES_4646}; invoke(t77825, NM(442), SITE(49108), t77826, uint32_t(1)); }); }); ({ const Value t77828[] = {get(e_39665, NM(2057), SITE(49109))}; invoke(t77827, NM(357), SITE(49110), t77828, uint32_t(1)); }); }))); }); set(t77831, NM(2121), Value(t77830), SITE(49112)); t77830; }); });
}
}
if (truthy(({ const Value t77832[] = {get(e_39665, NM(2099), SITE(49113))}; call(G.isRival_4717, undefined, t77832, uint32_t(1)); }))) {
(void)({ Value t77833 = get(e_39665, NM(2099), SITE(49114)); f5130(s2_39663, t77833, get(o_39673, NM(269), SITE(49115)), car3_39666, e_39665); });
}
(void)({ const Value t77834 = o_39673; set(e_39665, NM(1201), t77834, SITE(49116)); t77834; });
(void)({ const Value t77835 = get(e_39665, NM(15), SITE(49117)); set(e_39665, NM(2135), t77835, SITE(49118)); t77835; });
(void)({ const Value t77836 = f5131(s2_39663, e_39665, me_39669, o_39673); set(e_39665, NM(2132), t77836, SITE(49119)); t77836; });
(void)({ const Value t77842 = (truthy(({ const Value t77841 = ({ const Value t77840[] = {get(e_39665, NM(2099), SITE(49125))}; call(G.isRival_4717, undefined, t77840, uint32_t(1)); }); !truthy(t77841) ? t77841 : Value(!truthy(get(e_39665, NM(2107), SITE(49126)))); })) ? ({ const Value t77837 = G.TALE_4866; ({ const Value t77838[] = {s2_39663, get(e_39665, NM(2099), SITE(49120)), (truthy(get(o_39673, NM(269), SITE(49121))) ? TX(2100) : TX(3343)), ({ Value t77839 = get(s2_39663, NM(1950), SITE(49122)); element(t77839, get(e_39665, NM(2099), SITE(49123))); })}; invoke(t77837, NM(207), SITE(49124), t77838, uint32_t(4)); }); }) : TX(2)); set(e_39665, NM(2113), t77842, SITE(49127)); t77842; });
if (truthy(get(o_39673, NM(269), SITE(49128)))) {
{
({ const Value t77843 = get(s2_39663, NM(1912), SITE(49129)); const Value t77845 = get(t77843, NM(2007), SITE(49130)); const double t77846 = (num(t77845) + 1.0); set(t77843, NM(2007), Value(t77846), SITE(49131)); t77846; });
({ const Value t77847 = e_39665; const Value t77849 = get(t77847, NM(2007), SITE(49132)); const double t77850 = (num(t77849) + 1.0); set(t77847, NM(2007), Value(t77850), SITE(49133)); t77850; });
(void)({ const Value t77851 = get(e_39665, NM(820), SITE(49134)); ({ const Value t77852[] = {get(e_39665, NM(2099), SITE(49135))}; invoke(t77851, NM(2), SITE(49136), t77852, uint32_t(1)); }); });
(void)f5058(s2_39663, TX(3175), undefined);
if (truthy(({ const Value t77853[] = {get(e_39665, NM(2099), SITE(49137))}; call(G.isRival_4717, undefined, t77853, uint32_t(1)); }))) {
(void)f5058(s2_39663, TX(3176), made(SHAPE(810), {get(e_39665, NM(2099), SITE(49138))}));
}
(void)({ const Value t77854[] = {s2_39663, Value((less(get(s2_39663, NM(64), SITE(49139)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known2_4680, undefined, t77854, uint32_t(2)); });
if (equal(get(e_39665, NM(56), SITE(49140)), TX(528))) {
(void)({ const Value t77855[] = {s2_39663, e_39665, TX(2880), Value(10.0)}; call(G.gain_4823, undefined, t77855, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t77856 = get(o_39673, NM(2054), SITE(49141)); set(e_39665, NM(1713), t77856, SITE(49142)); t77856; });
if (equal(get(e_39665, NM(56), SITE(49143)), TX(528))) {
(void)({ const Value t77857[] = {s2_39663, e_39665, get(e_39665, NM(2099), SITE(49144)), Value(10.0)}; call(G.gain_4823, undefined, t77857, uint32_t(4)); });
}
}
}
if (truthy(dead2_39672)) {
{
(void)({ const Value t77858 = get(e_39665, NM(2038), SITE(49145)); ({ const Value t77859[] = {dead2_39672}; invoke(t77858, NM(2), SITE(49146), t77859, uint32_t(1)); }); });
(void)({ const bool t77860 = true; set(e_39665, NM(1930), Value(t77860), SITE(49147)); t77860; });
}
}
bool last4_39674 = ({ Value t77861 = get(e_39665, NM(15), SITE(49148)); less(t77861, get(e_39665, NM(962), SITE(49149)), 3); });
if (truthy(({ const Value t77863 = ({ const Value t77862 = get(o_39673, NM(269), SITE(49150)); !truthy(t77862) ? t77862 : Value(!last4_39674); }); !truthy(t77863) ? t77863 : Value(!truthy(dead2_39672)); }))) {
{
(void)({ const Value t77864 = TX(3333); set(e_39665, NM(1755), t77864, SITE(49151)); t77864; });
return undefined;
}
}
if (truthy(({ const Value t77865 = get(o_39673, NM(269), SITE(49152)); !truthy(t77865) ? t77865 : Value(last4_39674); }))) {
{
(void)({ const bool t77866 = true; set(e_39665, NM(2122), Value(t77866), SITE(49153)); t77866; });
(void)({ const Value t77867 = TX(3344); set(e_39665, NM(1755), t77867, SITE(49154)); t77867; });
}
} else {
if (truthy(get(o_39673, NM(269), SITE(49155)))) {
{
(void)({ const Value t77868 = TX(3344); set(e_39665, NM(1755), t77868, SITE(49156)); t77868; });
(void)({ const Value t77869 = get(e_39665, NM(2038), SITE(49157)); ({ const Value t77870[] = {TX(3345)}; invoke(t77869, NM(2), SITE(49158), t77870, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t77871 = TX(3342); set(e_39665, NM(1755), t77871, SITE(49159)); t77871; });
(void)({ const bool t77873 = ((((!!truthy(get(e_39665, NM(2091), SITE(49160))) && equal(get(e_39665, NM(15), SITE(49161)), Value(1.0))) && !truthy(get(e_39665, NM(2119), SITE(49162)))) && !truthy(dead2_39672)) && ({ Value t77872 = get(s2_39663, NM(885), SITE(49163)); less(t77872, get(e_39665, NM(2091), SITE(49164)), 3); })); set(e_39665, NM(2133), Value(t77873), SITE(49165)); t77873; });
if (last4_39674) {
(void)({ const bool t77874 = true; set(e_39665, NM(2136), Value(t77874), SITE(49166)); t77874; });
}
}
}
}
if ((equal(get(e_39665, NM(1755), SITE(49167)), TX(3344)) || !truthy(get(e_39665, NM(2133), SITE(49168))))) {
(void)({ const bool t77875 = false; set(e_39665, NM(2133), Value(t77875), SITE(49169)); t77875; });
}
return undefined;
}
// function 156381
Value w5232(const Call& c) { (void)c;   const Value d_40042 = c.fn->held_()[0];  Value q2_40054 = c[0]; 
return Value(double(i32((num(q2_40054) * (0.22 + (0.78 * num(d_40042))))) | i32(0.0)));
}
// function 156590
Value w5258(const Call& c) { (void)c;     Value p2_40178 = c[0]; 
(void)({ const Value t79601 = p2_40178; ({ const Value t79602[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(3835)}; invoke(t79601, NM(126), SITE(50687), t79602, uint32_t(5)); }); });
for (Walk t79603(listed({Value(0.12), Value(1.1)})); t79603.next();) { Value a2_40179 = t79603.now();
(void)({ const Value t79604 = p2_40178; ({ const Value t79605[] = {listed({listed({a2_40179, Value(0.0)}), listed({a2_40179, Value((-0.16))}), listed({add(a2_40179, Value(0.001)), Value(0.0)})}), TX(1636), Value(0.02)}; invoke(t79604, NM(183), SITE(50688), t79605, uint32_t(3)); }); });
}
return undefined;
}
// function 158012
Value w5390(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40523 = c.fn->held_()[0];  Value p2_40624 = c[0]; 
return ({ const Value t80604[] = {p2_40624, made(SHAPE(862), {get(s2_40523, NM(1812), SITE(51284))})}; call(G.under8_4971, undefined, t80604, uint32_t(2)); });
}
// act3 158464
Value f5432(Value id_40767, Value c2_40768, Value ACTS3_40769) { Globals& G = *now_; 
Value G16_40770 = get(c2_40768, NM(425), SITE(51437));
if (truthy(get(G16_40770, NM(1133), SITE(51438)))) {
return null;
}
if (!truthy(({ const Value t80888[] = {G16_40770}; call(G.fits_4962, undefined, t80888, uint32_t(1)); }))) {
return f5322(id_40767, c2_40768, ACTS3_40769);
}
Value up6_40771 = ({ const Value t80889[] = {G16_40770}; call(G.raised2_4995, undefined, t80889, uint32_t(1)); }); Value on__40772 = ({ Obj* t80890 = object(2); copyInto(t80890, c2_40768); t80890->put(NM(425), up6_40771); Value{t80890}; });
if ((equal(id_40767, TX(2727)) || equal(id_40767, TX(2728)))) {
return f5421(c2_40768, id_40767);
}
if ((equal(id_40767, TX(1110)) || equal(id_40767, TX(2742)))) {
return (truthy(get(G16_40770, NM(2168), SITE(51439))) ? ({ const Value t80891[] = {({ const Value t80892 = ACTS3_40769; const Value t80893 = element(t80892, id_40767); ({ const Value t80894[] = {({ Obj* t80895 = object(2); copyInto(t80895, c2_40768); t80895->put(NM(909), TX(2886)); Value{t80895}; })}; call(t80893, t80892, t80894, uint32_t(1)); }); })}; call(G.mine4_4996, undefined, t80891, uint32_t(1)); }) : ({ const Value t80896 = (equal(id_40767, TX(1110)) ? G.engine2_6857 : G.swap_6858); ({ const Value t80897[] = {c2_40768}; call(t80896, undefined, t80897, uint32_t(1)); }); }));
}
if (equal(id_40767, TX(3930))) {
{
Value a2_40773 = ({ const Value t80898[] = {({ const Value t80899 = ACTS3_40769; ({ const Value t80900[] = {({ Obj* t80901 = object(3); copyInto(t80901, c2_40768); t80901->put(NM(909), TX(2886)); t80901->put(NM(425), ({ Obj* t80902 = object(2); copyInto(t80902, G16_40770); t80902->put(NM(2180), ({ Value t80903 = get(G16_40770, NM(2180), SITE(51440)); add(t80903, Value(G.DECK3_4953)); })); Value{t80902}; })); Value{t80901}; })}; invoke(t80899, NM(2194), SITE(51441), t80900, uint32_t(1)); }); })}; call(G.mine4_4996, undefined, t80898, uint32_t(1)); });
return a2_40773;
}
}
if (equal(id_40767, TX(3931))) {
return ({ const Value t80904[] = {({ const Value t80905 = ACTS3_40769; ({ const Value t80906[] = {({ Obj* t80907 = object(2); copyInto(t80907, c2_40768); t80907->put(NM(909), TX(2886)); Value{t80907}; })}; invoke(t80905, NM(1049), SITE(51442), t80906, uint32_t(1)); }); })}; call(G.mine4_4996, undefined, t80904, uint32_t(1)); });
}
if ((equal(id_40767, TX(3094)) || equal(id_40767, TX(4085)))) {
return ({ const Value t80908[] = {({ const Value t80909 = ACTS3_40769; const Value t80910 = element(t80909, id_40767); ({ const Value t80911[] = {({ Obj* t80912 = object(3); copyInto(t80912, c2_40768); t80912->put(NM(909), TX(2886)); t80912->put(NM(635), Value(0.6)); Value{t80912}; })}; call(t80910, t80909, t80911, uint32_t(1)); }); }), made(SHAPE(876), {Value(0.5)})}; call(G.mine4_4996, undefined, t80908, uint32_t(2)); });
}
if (equal(id_40767, TX(458))) {
{
double h4_40774 = 0.45; Value a2_40775 = ({ const Value t80913 = ACTS3_40769; ({ const Value t80914[] = {({ Obj* t80915 = object(2); copyInto(t80915, c2_40768); t80915->put(NM(425), ({ Obj* t80916 = object(2); copyInto(t80916, G16_40770); t80916->put(NM(528), add(get(G16_40770, NM(528), SITE(51443)), Value(h4_40774))); Value{t80916}; })); Value{t80915}; })}; invoke(t80913, NM(661), SITE(51444), t80914, uint32_t(1)); }); });
return ({ Obj* t80917 = object(2); copyInto(t80917, a2_40775); t80917->put(NM(53), Value(function(w5433, "at", 1, {a2_40775, Value(h4_40774)}, 2))); Value{t80917}; });
}
}
return (truthy(element(ACTS3_40769, id_40767)) ? ({ const Value t80918 = ACTS3_40769; const Value t80919 = element(t80918, id_40767); ({ const Value t80920[] = {on__40772}; call(t80919, t80918, t80920, uint32_t(1)); }); }) : null);
}
Value w5432(const Call& c) { (void)c;  return Value(f5432(c[0], c[1], c[2])); }
// idle3 159937
Value f5538(Value t_41079, Value P14_41080, Value s2_41081) { 
Value l_41082 = listed({listed({TX(674), made(SHAPE(107), {TX(623), TX(4273)})}), listed({TX(925), made(SHAPE(107), {TX(4315), TX(4068)})}), listed({TX(762)}), listed({TX(988)}), listed({TX(61), made(SHAPE(104), {TX(781)})}), listed({TX(941)}), listed({TX(59), made(SHAPE(104), {TX(59)})})}); double q2_41083 = (num(t_41079) / 7.4); double i_41084 = std::floor(q2_41083); const Value t82071 = listOf(element(l_41082, ({ Value t82070 = add(Value((i_41084 * 3.0)), ({ const Value t82069 = get(s2_41081, NM(115), SITE(52043)); truthy(t82069) ? t82069 : Value(0.0); })); Jmod(num(t82070), num(lengthOf(l_41082, SITE(52044)))); }))); Value pose3_41085 = element(t82071, 0.0); Value o_41086 = element(t82071, 1.0);
return ({ Obj* t82072 = object(6); t82072->put(NM(909), TX(2880)); t82072->put(NM(7), get(P14_41080, NM(447), SITE(52045))); t82072->put(NM(113), pose3_41085); t82072->put(NM(122), Value(((q2_41083 - i_41084) * 7.4))); t82072->put(NM(114), Value(1.0)); copyInto(t82072, o_41086); Value{t82072}; });
}
Value w5538(const Call& c) { (void)c;  return Value(f5538(c[0], c[1], c[2])); }
// function 160776
Value w5588(const Call& c) { (void)c;   const Value u_41225 = c.fn->held_()[0]; const Value t_41224 = c.fn->held_()[1];  Value p2_41231 = c[0]; 
return f5562(p2_41231, Value(0.62), Value(1.42), u_41225, 0.98, 0.95, t_41224);
}
// function 161099
Value w5672(const Call& c) { (void)c;   const Value P14_41488 = c.fn->held_()[0];  Value m3_41505 = c[0]; 
return ({ const Value t82964 = ({ const Value t82962 = m3_41505; !truthy(t82962) ? t82962 : Value(({ Value t82961 = get(m3_41505, NM(7), SITE(52598)); less(t82961, Value((num(get(P14_41488, NM(12), SITE(52599))) - 0.5)), 1); })); }); !truthy(t82964) ? t82964 : Value(({ Value t82963 = get(m3_41505, NM(7), SITE(52600)); less(t82963, add(get(P14_41488, NM(300), SITE(52601)), Value(0.4)), 0); })); });
}
// view 161246
Value w5721(const Call& c) { Globals& G = *now_; (void)c;   const double c1_41636 = num(c.fn->held_()[0]); const double c22_41637 = num(c.fn->held_()[1]); const Value v_41632 = c.fn->held_()[2]; const Value m3_41634 = c.fn->held_()[3]; const Value G16_41631 = c.fn->held_()[4]; const Value P14_41630 = c.fn->held_()[5];  Value t_41641 = c[0]; 
return (truthy(({ const Value t83211[] = {t_41641, Value(c1_41636), Value(c22_41637)}; call(G.on6_5084, undefined, t83211, uint32_t(3)); })) ? (truthy(v_41632) ? listed({add(element(m3_41634, 0.0), Value(0.05)), element(m3_41634, 1.0), Value(5.2)}) : listed({add(get(G16_41631, NM(128), SITE(52761)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P14_41630, NM(128), SITE(52762)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// function 161680
Value w5808(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh4_41999 = truthy(c.fn->held_()[0]);  Value p2_42006 = c[0]; 
return ({ const Value t83882[] = {p2_42006, made(SHAPE(851), {Value(fresh4_41999)})}; call(G.clutch_1515, undefined, t83882, uint32_t(2)); });
}
// blower 161684
Value f5809(Value c2_42007) { Globals& G = *now_; 
const Value t83883 = c2_42007; needObject(t83883); Value G16_42008 = get(t83883, NM(425), SITE(53174)); Value d_42009 = ({ const Value t83884[] = {G16_42008}; call(G.side6_5148, undefined, t83884, uint32_t(1)); }); Value mx_42010 = ({ Value t83886 = ({ const Value t83885[] = {G16_42008}; call(G.lean4_5149, undefined, t83885, uint32_t(1)); }); add(t83886, Value((num(d_42009) * 0.1))); }); double gx_42011 = (num(mx_42010) - (num(d_42009) * 0.5));
return made(SHAPE(848), {TX(2726), listed({Value((num(mx_42010) - (num(d_42009) * 0.2))), Value(1.1), Value(1.8)}), Value(4.6), listed({Value(1.1), Value(3.4)}), listed({listed({Value(1.3), get(c2_42007, NM(909), SITE(53175)), TX(2726)})}), ({ Arr* t83887 = array(4); t83887->push(listed({Value(0.08), TX(4512)})); t83887->push(listed({Value(0.38), TX(3932)})); spread(t83887, ({ const Value t83888[] = {({ const Value t83889[] = {Value(3.25), Value(4.0)}; call(G.backs2_4919, undefined, t83889, uint32_t(2)); }), TX(3932)}; call(G.cue_4923, undefined, t83888, uint32_t(2)); })); t83887->push(listed({Value(4.43), TX(4506)})); Value{t83887}; }), Value(function(w5810, "at", 1, {G16_42008, c2_42007, mx_42010, d_42009, Value(gx_42011)}, 0))});
}
Value w5809(const Call& c) { (void)c;  return Value(f5809(c[0])); }
// bottle 161715
Value f5820(Value c2_42041) { Globals& G = *now_; 
const Value t83944 = c2_42041; needObject(t83944); Value G16_42042 = get(t83944, NM(425), SITE(53197)); Value x02_42043 = add(element(get(G16_42042, NM(861), SITE(53198)), 0.0), Value(0.12)); double sx_42044 = ({ Value t83945 = add(element(get(G16_42042, NM(861), SITE(53199)), 0.0), Value(0.78)); Jmin(num(t83945), (num(element(get(G16_42042, NM(861), SITE(53200)), 1.0)) - 0.28)); }); Value y_42045 = add(get(G16_42042, NM(528), SITE(53201)), Value(0.1));
return made(SHAPE(848), {TX(4513), listed({Value(sx_42044), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_42041, NM(909), SITE(53202)), TX(4513)})}), ({ Arr* t83946 = array(4); t83946->push(listed({Value(0.06), TX(1127)})); t83946->push(listed({Value(1.36), TX(3937), Value((-7.0))})); spread(t83946, ({ const Value t83947[] = {({ const Value t83948[] = {Value(1.62), Value(3.2)}; call(G.backs2_4919, undefined, t83948, uint32_t(2)); }), TX(3932)}; call(G.cue_4923, undefined, t83947, uint32_t(2)); })); t83946->push(listed({Value(3.83), TX(1066)})); Value{t83946}; }), Value(function(w5821, "at", 1, {x02_42043, Value(sx_42044), y_42045, c2_42041}, 0))});
}
// seeded2 162663
Value f5872(double s2_42285_p) { Box* s2_42285 = box(Value(s2_42285_p)); 
return Value(function(w5873, "", 0, {Value(reinterpret_cast<uint64_t>(s2_42285), 0)}, 2));
}
// function 162664
Value w5873(const Call& c) { (void)c;   Box* s2_42285 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_42285->v = Value(Jmod((num(s2_42285->v) * 16807.0), 2147483647.0)));
return Value((num(s2_42285->v) / 2147483647.0));
}
// function 164412
Value w5912(const Call& c) { (void)c;   const Value G16_42451 = c.fn->held_()[0]; const Value d_42449 = c.fn->held_()[1]; const Value t_42468 = c.fn->held_()[2];  Value p2_42478 = c[0]; 
return f5881(p2_42478, G16_42451, get(d_42449, NM(235), SITE(53766)), t_42468);
}
// filmsFor 164834
Value f5969(Value a2_42671, Value s2_42672, Value n3_42673, Value show4_42674) { 
Value l_42675 = Value(array());
for (Walk t85043(listed({Value(function(w5970, "", 0, {a2_42671, s2_42672, n3_42673, show4_42674}, 2)), Value(function(w5971, "", 0, {a2_42671, s2_42672, n3_42673}, 2)), Value(function(w5972, "", 0, {a2_42671, s2_42672, n3_42673}, 2))})); t85043.next();) { Value f3_42676 = t85043.now();
{ try {
Value q2_42677 = call(f3_42676, undefined, nullptr, uint32_t(0));
if (truthy(q2_42677)) {
(void)({ const Value t85045 = l_42675; ({ const Value t85046[] = {q2_42677}; invoke(t85045, NM(2), SITE(54019), t85046, uint32_t(1)); }); });
}
}
 catch (Thrown& t85044) { (void)t85044; Value e_42678 = t85044.v;
(void)({ const Value t85047 = global(NM(2280), SITE(54020)); ({ const Value t85048[] = {TX(4620), e_42678}; invoke(t85047, NM(36), SITE(54021), t85048, uint32_t(2)); }); });
} }
}
for (Walk t85049(l_42675); t85049.next();) { Value f3_42679 = t85049.now();
{
Value c2_42680 = (equal(get(f3_42679, NM(49), SITE(54032)), TX(4460)) ? ({ const Value t85050 = get(n3_42673, NM(1391), SITE(54022)); ({ const Value t85051[] = {Value((-1.0))}; invoke(t85050, NM(53), SITE(54023), t85051, uint32_t(1)); }); }) : (equal(get(f3_42679, NM(49), SITE(54031)), TX(4586)) ? ({ const Value t85052 = get(n3_42673, NM(1391), SITE(54024)); ({ const Value t85053[] = {Value((-1.0))}; invoke(t85052, NM(53), SITE(54025), t85053, uint32_t(1)); }); }) : (equal(get(f3_42679, NM(49), SITE(54030)), TX(2750)) ? ({ const Value t85054 = get(n3_42673, NM(1391), SITE(54026)); ({ const Value t85055[] = {Value(function(w5973, "", 1, {f3_42679}, 2))}; invoke(t85054, NM(355), SITE(54027), t85055, uint32_t(1)); }); }) : ({ const Value t85056 = get(s2_42672, NM(1391), SITE(54028)); ({ const Value t85057[] = {Value(function(w5974, "", 1, {f3_42679}, 2))}; invoke(t85056, NM(355), SITE(54029), t85057, uint32_t(1)); }); }))));
if (less(({ Value t85059; t85059 = ({ const Value t85060 = c2_42680; if (t85060.none()) goto L85058; get(t85060, NM(1839), SITE(54033)); }); L85058: t85059; }), Value(0.0), 1)) {
(void)({ const Value t85061 = f5112(n3_42673, c2_42680); set(f3_42679, NM(2281), t85061, SITE(54034)); t85061; });
}
}
}
return l_42675;
}
// card2 173053
Value f6036(bool on13_42945) { Globals& G = *now_; 
Value r_42946 = get(G.S36_5579, NM(336), SITE(54823)); Value el2_42947 = ({ const Value t85899[] = {TX(4762)}; call(G.__5552, undefined, t85899, uint32_t(1)); }); Value b_42948 = ({ const Value t85900[] = {TX(4763)}; call(G.__5552, undefined, t85900, uint32_t(1)); }); bool can5_42949 = (!!truthy(({ Value t85902; t85902 = ({ const Value t85903 = r_42946; if (t85903.none()) goto L85901; get(t85903, NM(329), SITE(54824)); }); L85901: t85902; })) && !equal(get(G.S36_5579, NM(322), SITE(54825)), TX(2787)));
if (truthy(({ const Value t85904 = r_42946; !truthy(t85904) ? t85904 : Value(can5_42949); }))) {
(void)({ const bool t85905 = on13_42945; set(r_42946, NM(1728), Value(t85905), SITE(54826)); t85905; });
}
(void)({ const bool t85906 = !on13_42945; set(el2_42947, NM(952), Value(t85906), SITE(54827)); t85906; });
(void)({ const bool t85907 = (on13_42945 || !can5_42949); set(b_42948, NM(952), Value(t85907), SITE(54828)); t85907; });
return undefined;
}
// fuelOn 174644
Value f6067() { Globals& G = *now_; 
if ((less(get(get(G.host3_5560, NM(939), SITE(55352)), NM(2379), SITE(55353)), Value(0.0), 2) && less(get(get(G.host3_5560, NM(939), SITE(55354)), NM(1829), SITE(55355)), Value(2.0), 0))) {
return ({ const Value t86408 = G.host3_5560; ({ const Value t86409[] = {TX(40), made(SHAPE(1068), {Value(Jmin(10.0, num(get(get(get(G.S36_5579, NM(930), SITE(55356)), NM(518), SITE(55357)), NM(288), SITE(55358)))))})}; invoke(t86408, NM(2317), SITE(55359), t86409, uint32_t(2)); }); });
}
(void)({ Value t86412 = G.tour_5823; ({ const bool t86411 = ({ const bool t86410 = true; set(G.tour_5823, NM(2380), Value(t86410), SITE(55360)); t86410; }); set(t86412, NM(517), Value(t86411), SITE(55361)); t86411; }); });
(void)({ const Value t86413[] = {Value(15.0)}; call(G.buzz_5616, undefined, t86413, uint32_t(1)); });
if (less(get(G.HUD_63, NM(218), SITE(55362)), Value(2.0), 1)) {
{
(void)({ const Value t86414 = get(G.body2_5553, NM(18), SITE(55363)); ({ const Value t86415[] = {TX(2957)}; invoke(t86414, NM(232), SITE(55364), t86415, uint32_t(1)); }); });
(void)({ const Value t86416[] = {G.tellT_5825}; call(global(NM(1214), SITE(55365)), undefined, t86416, uint32_t(1)); });
(void)(G.tellT_5825 = ({ const Value t86417[] = {Value(function(w6068, "", 0, {}, 2)), Value(2200.0)}; call(global(NM(1030), SITE(55366)), undefined, t86417, uint32_t(2)); }));
}
}
return undefined;
}
// function 989
Value w6244(const Call& c) { (void)c;   const Value d_43638 = c.fn->held_()[0];  Value n22_43639 = c[0]; Value i_43640 = c[1]; 
return Value((((num(n22_43639) * num(element(get(d_43638, NM(0), SITE(57588)), i_43640))) * M_PI) / 30000.0));
}
// back 1918
Value w6323(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4];  Value p_44155 = c[0]; Value S37_44156 = c[1]; Value D9_44157 = c[2]; 
Value W8_44158 = TX(5462); Value st4_44159 = made(SHAPE(1135), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t89801 = p_44155; ({ const Value t89802[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t89803 = p_44155; ({ const Value t89804[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5463), TX(5464), TX(245)}; invoke(t89803, NM(1062), SITE(58346), t89804, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t89801, NM(278), SITE(58347), t89802, uint32_t(5)); }); });
(void)({ const Value t89805 = p_44155; ({ const Value t89806[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5465), TX(5158), Value(1.2)}; invoke(t89805, NM(278), SITE(58348), t89806, uint32_t(5)); }); });
for (Walk t89807(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t89807.next();) { const Value t89808 = listOf(t89807.now()); Value X_44160 = element(t89808, 0.0); Value y_44161 = element(t89808, 1.0); Value r_44162 = element(t89808, 2.0);
{
(void)({ const Value t89809 = p_44155; ({ const Value t89810[] = {X_44160, y_44161, add(r_44162, Value(2.0)), TX(5158)}; invoke(t89809, NM(231), SITE(58349), t89810, uint32_t(4)); }); });
(void)({ const Value t89811 = p_44155; ({ const Value t89812[] = {X_44160, y_44161, r_44162, TX(5466), TX(5467)}; invoke(t89811, NM(683), SITE(58350), t89812, uint32_t(5)); }); });
(void)({ const Value t89813 = p_44155; ({ const Value t89814[] = {X_44160, y_44161, Value((num(r_44162) - 0.6)), Value(0.8), TX(5468)}; invoke(t89813, NM(47), SITE(58351), t89814, uint32_t(5)); }); });
}
}
(void)({ const Value t89815 = p_44155; ({ const Value t89816[] = {S37_44156, Value(58.0), made(SHAPE(1111), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_44158, W8_44158, W8_44158}), TX(5199)})}; invoke(t89815, NM(2508), SITE(58352), t89816, uint32_t(3)); }); });
(void)({ const Value t89817 = p_44155; ({ const Value t89818[] = {S37_44156, get(S37_44156, NM(1097), SITE(58353)), get(S37_44156, NM(288), SITE(58354)), Value(57.0), Value(3.2), TX(5469)}; invoke(t89817, NM(901), SITE(58355), t89818, uint32_t(6)); }); });
(void)({ const Value t89819 = p_44155; ({ const Value t89820[] = {S37_44156, Value(41.0), Value(13.0), W8_44158, made(SHAPE(1112), {st4_44159, TX(5470)})}; invoke(t89819, NM(2509), SITE(58356), t89820, uint32_t(5)); }); });
(void)({ const Value t89821 = p_44155; ({ const Value t89822[] = {add(add(TX(5175), get(S37_44156, NM(2510), SITE(58357))), TX(2674)), Value((-98.0)), Value(42.0), Value(6.6), W8_44158, made(SHAPE(1115), {Value(46.0)})}; invoke(t89821, NM(596), SITE(58358), t89822, uint32_t(6)); }); });
(void)({ const Value t89823[] = {p_44155, Value(28.0), Value(2.0), Value(58.0), f6255(D9_44157, TOP13_43706, bodyOf3_43696), made(SHAPE(1136), {Value((-126.0)), Value(126.0), Value(8.4), st4_44159, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_43714, undefined, t89823, uint32_t(6)); });
(void)({ const Value t89824 = p_44155; ({ const Value t89825[] = {get(U2_43695, NM(115), SITE(58359)), Value(28.0), Value((-17.0)), Value(6.6), W8_44158}; invoke(t89824, NM(596), SITE(58360), t89825, uint32_t(5)); }); });
for (Walk t89826(get(self, NM(1154), SITE(58361))); t89826.next();) { const Value t89827 = listOf(t89826.now()); Value X_44163 = element(t89827, 0.0); Value y_44164 = element(t89827, 1.0); Value n3_44165 = element(t89827, 2.0); Value l_44166 = element(t89827, 3.0); Value r_44167 = element(t89827, 4.0);
{
(void)({ const Value t89828 = p_44155; ({ const Value t89829[] = {X_44163, y_44164, Value(32.0), TX(5158)}; invoke(t89828, NM(231), SITE(58362), t89829, uint32_t(4)); }); });
(void)({ const Value t89830 = p_44155; ({ const Value t89831[] = {X_44163, y_44164, Value(30.4), TX(5466), TX(5467)}; invoke(t89830, NM(683), SITE(58363), t89831, uint32_t(5)); }); });
{ double k_44168 = 0.0;
for (; (k_44168 <= 4.0); (k_44168 = (k_44168 + 1.0))) {
{
Value w_44169 = ({ const Value t89833[] = {Value(((-60.0) + (k_44168 * 30.0)))}; call(clk2_43684, undefined, t89833, uint32_t(1)); }); double c2_44170 = std::cos(num(w_44169)); double s2_44171 = std::sin(num(w_44169)); bool hot3_44172 = (equal(n3_44165, TX(5132)) ? (k_44168 == 4.0) : (k_44168 == 0.0));
(void)({ const Value t89834 = p_44155; ({ const Value t89835[] = {(hot3_44172 ? TX(5199) : W8_44158), Value((truthy(Jmod(k_44168, 2.0)) ? 1.1 : 2.2)), add(X_44163, Value((c2_44170 * 27.0))), add(add(y_44164, Value(4.0)), Value((s2_44171 * 27.0))), add(X_44163, Value((c2_44170 * 20.0))), add(add(y_44164, Value(4.0)), Value((s2_44171 * 20.0)))}; invoke(t89834, NM(48), SITE(58364), t89835, uint32_t(6)); }); });
}
} }
(void)({ const Value t89836 = p_44155; ({ const Value t89837[] = {l_44166, Value((num(X_44163) - 20.0)), add(y_44164, Value(12.0)), Value(7.0), W8_44158, st4_44159}; invoke(t89836, NM(2507), SITE(58365), t89837, uint32_t(6)); }); });
(void)({ const Value t89838 = p_44155; ({ const Value t89839[] = {r_44167, add(X_44163, Value(20.0)), add(y_44164, Value(12.0)), Value(7.0), W8_44158, st4_44159}; invoke(t89838, NM(2507), SITE(58366), t89839, uint32_t(6)); }); });
(void)({ const Value t89840 = p_44155; ({ const Value t89841[] = {n3_44165, X_44163, add(y_44164, Value(19.0)), Value(6.0), W8_44158, made(SHAPE(1115), {Value(28.0)})}; invoke(t89840, NM(596), SITE(58367), t89841, uint32_t(6)); }); });
}
}
return undefined;
}
// function 2800
Value w6398(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44722 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value N8_44727 = c.fn->held_()[3]; const Value hub2_44728 = c.fn->held_()[4];  Value f3_44729 = c[0]; Value i_44730 = c[1]; 
const Value t91195 = listOf(element(get(self, NM(1154), SITE(59148)), i_44730)); Value X_44731 = element(t91195, 0.0); Value y_44732 = element(t91195, 1.0);
(void)({ const Value t91196 = p_44722; ({ const Value t91197[] = {X_44731, y_44732, ({ const Value t91198[] = {Value(((-120.0) + (240.0 * num(({ const Value t91199[] = {f3_44729, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t91199, uint32_t(3)); })))))}; call(clk2_43684, undefined, t91198, uint32_t(1)); }), TX(5178), Value(22.0), Value(2.0), N8_44727, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91196, NM(552), SITE(59149), t91197, uint32_t(9)); }); });
(void)({ const Value t91200 = p_44722; ({ const Value t91201[] = {X_44731, y_44732, Value(5.0), hub2_44728}; invoke(t91200, NM(231), SITE(59150), t91201, uint32_t(4)); }); });
(void)({ const Value t91202 = p_44722; ({ const Value t91203[] = {X_44731, y_44732, Value(5.0), Value(0.7), TX(5596)}; invoke(t91202, NM(47), SITE(59151), t91203, uint32_t(5)); }); });
return undefined;
}
// function 3987
Value w6465(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_45135 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_45136 = c.fn->held_()[1]; const Value py2_45137 = c.fn->held_()[2]; const Value h4_45138 = c.fn->held_()[3]; const Value on13_45139 = c.fn->held_()[4]; const Value o_45141 = c.fn->held_()[5];   
return ({ const Value t92065 = self; ({ const Value t92066[] = {s2_45135->v, px3_45136, py2_45137, h4_45138, on13_45139, null, ({ Obj* t92067 = object(2); copyInto(t92067, o_45141); t92067->put(NM(2532), Value(1.0)); Value{t92067}; })}; invoke(t92065, NM(2515), SITE(59674), t92066, uint32_t(7)); }); });
}
// small 4367
Value w6503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45415 = c[0]; Value py2_45416 = c[1]; Value r_45417 = c[2]; Value a0_45418 = c[3]; Value a1_45419 = c[4]; Value t92508 = c[5]; if (t92508.undef()) t92508 = Value(object()); Value o_45420 = t92508; 
Value n3_45421 = ({ const Value t92509 = get(o_45420, NM(115), SITE(59987)); truthy(t92509) ? t92509 : Value(4.0); });
(void)({ const Value t92510 = self; ({ const Value t92511[] = {px3_45415, py2_45416, r_45417, ({ const Value t92512 = get(o_45420, NM(206), SITE(59988)); truthy(t92512) ? t92512 : TX(5159); })}; invoke(t92510, NM(231), SITE(59989), t92511, uint32_t(4)); }); });
(void)({ const Value t92513 = self; ({ Arr* t92514 = array(4); t92514->push(px3_45415); t92514->push(py2_45416); t92514->push(Value((num(r_45417) - num(({ const Value t92515 = get(o_45420, NM(2511), SITE(59990)); truthy(t92515) ? t92515 : Value(1.6); }))))); spread(t92514, ({ const Value t92516 = get(o_45420, NM(644), SITE(59991)); truthy(t92516) ? t92516 : listed({TX(5180), TX(5168)}); })); const Value t92514r = invoke(t92513, NM(683), SITE(59992), t92514->a, uint32_t(t92514->n)); keep(t92514); t92514r; }); });
{ double i_45422 = 0.0;
for (; less(Value(i_45422), n3_45421, 2); (i_45422 = (i_45422 + 1.0))) {
{
Value a2_45423 = ({ const Value t92518[] = {({ const Value t92519[] = {a0_45418, a1_45419, Value((i_45422 / num(n3_45421)))}; call(G.mix_98, undefined, t92519, uint32_t(3)); })}; call(G.clk_97, undefined, t92518, uint32_t(1)); }); double c2_45424 = std::cos(num(a2_45423)); double s2_45425 = std::sin(num(a2_45423)); double R3_45426 = ({ double t92521 = (num(r_45417) - num(({ const Value t92520 = get(o_45420, NM(2511), SITE(59993)); truthy(t92520) ? t92520 : Value(1.6); }))); (t92521 - (num(r_45417) * 0.07)); });
(void)({ const Value t92522 = self; ({ const Value t92523[] = {(truthy(({ const Value t92527 = get(o_45420, NM(1275), SITE(59996)); !truthy(t92527) ? t92527 : Value(({ double t92526 = i_45422; (t92526 >= (num(n3_45421) - num(({ const Value t92525 = get(o_45420, NM(2535), SITE(59997)); !t92525.none() ? t92525 : Value(1.0); })))); })); })) ? get(o_45420, NM(1275), SITE(59994)) : ({ const Value t92524 = get(o_45420, NM(239), SITE(59995)); truthy(t92524) ? t92524 : TX(5780); })), Value((truthy(Jmod(i_45422, 2.0)) ? (num(r_45417) * 0.035) : (num(r_45417) * 0.06))), add(px3_45415, Value((c2_45424 * R3_45426))), add(py2_45416, Value((s2_45425 * R3_45426))), add(px3_45415, Value(((c2_45424 * R3_45426) * 0.8))), add(py2_45416, Value(((s2_45425 * R3_45426) * 0.8)))}; invoke(t92522, NM(48), SITE(59998), t92523, uint32_t(6)); }); });
}
} }
if (truthy(get(o_45420, NM(64), SITE(59999)))) {
(void)({ const Value t92528 = self; ({ const Value t92529[] = {get(o_45420, NM(64), SITE(60000)), px3_45415, add(py2_45416, Value((num(r_45417) * num(({ const Value t92530 = get(o_45420, NM(1053), SITE(60001)); truthy(t92530) ? t92530 : Value(0.52); }))))), ({ const Value t92531 = get(o_45420, NM(2512), SITE(60002)); truthy(t92531) ? t92531 : Value((num(r_45417) * 0.34)); }), ({ const Value t92533 = ({ const Value t92532 = get(o_45420, NM(1516), SITE(60003)); truthy(t92532) ? t92532 : get(o_45420, NM(239), SITE(60004)); }); truthy(t92533) ? t92533 : TX(5164); }), made(SHAPE(108), {Value(6.6)})}; invoke(t92528, NM(596), SITE(60005), t92529, uint32_t(6)); }); });
}
return undefined;
}
// band 5105
Value w6581(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45769 = c[0]; Value f0_45770 = c[1]; Value f1_45771 = c[2]; Value c2_45772 = c[3]; 
Value x_45773 = get(p_45769, NM(7), SITE(60703));
if (less(f1_45771, f0_45770, 2)) {
return undefined;
}
(void)({ const Value t93660 = x_45773; invoke(t93660, NM(159), SITE(60704), nullptr, uint32_t(0)); });
double n3_45774 = Jmax(2.0, std::ceil(((num(f1_45771) - num(f0_45770)) * 34.0)));
{ double i_45775 = 0.0;
for (; (i_45775 <= n3_45774); (i_45775 = (i_45775 + 1.0))) {
{
Value f3_45776 = ({ const Value t93662[] = {f0_45770, f1_45771, Value((i_45775 / n3_45774))}; call(G.mix_98, undefined, t93662, uint32_t(3)); });
(void)({ const Value t93663 = x_45773; ({ const Value t93664[] = {({ const Value t93665 = self; ({ const Value t93666[] = {f3_45776}; invoke(t93665, NM(83), SITE(60705), t93666, uint32_t(1)); }); }), ({ const Value t93667 = self; ({ const Value t93668[] = {f3_45776}; invoke(t93667, NM(13), SITE(60706), t93668, uint32_t(1)); }); })}; invoke(t93663, NM(165), SITE(60707), t93664, uint32_t(2)); }); });
}
} }
{ double i_45777 = n3_45774;
for (; (i_45777 >= 0.0); (i_45777 = (i_45777 - 1.0))) {
{
Value f3_45778 = ({ const Value t93670[] = {f0_45770, f1_45771, Value((i_45777 / n3_45774))}; call(G.mix_98, undefined, t93670, uint32_t(3)); });
(void)({ const Value t93671 = x_45773; ({ const Value t93672[] = {Value((num(({ const Value t93673 = self; ({ const Value t93674[] = {f3_45778}; invoke(t93673, NM(83), SITE(60708), t93674, uint32_t(1)); }); })) - 3.0)), ({ Value t93678 = add(({ const Value t93675 = self; ({ const Value t93676[] = {f3_45778}; invoke(t93675, NM(13), SITE(60709), t93676, uint32_t(1)); }); }), Value(11.0)); add(t93678, Value((9.0 * num(({ const Value t93677[] = {Value((num(f3_45778) * 3.0))}; call(G.clamp2_96, undefined, t93677, uint32_t(1)); }))))); })}; invoke(t93671, NM(165), SITE(60710), t93672, uint32_t(2)); }); });
}
} }
(void)({ const Value t93679 = x_45773; invoke(t93679, NM(164), SITE(60711), nullptr, uint32_t(0)); });
(void)({ const Value t93680 = c2_45772; set(x_45773, NM(25), t93680, SITE(60712)); t93680; });
(void)({ const Value t93681 = x_45773; invoke(t93681, NM(161), SITE(60713), nullptr, uint32_t(0)); });
return undefined;
}
// back 5326
Value w6599(const Call& c) { Globals& G = *now_; (void)c;     Value p_45866 = c[0]; Value S37_45867 = c[1]; 
Value x_45868 = get(p_45866, NM(7), SITE(60908));
Box* s2_45869 = box(Value(9.0));
Value edge5_45871 = Value(array());

(void)f6601((-108.0), (-92.0), 104.0, (-96.0), 14.0, edge5_45871, s2_45869);
(void)f6601(104.0, (-96.0), 111.0, 88.0, 13.0, edge5_45871, s2_45869);
(void)f6601(111.0, 88.0, (-104.0), 95.0, 15.0, edge5_45871, s2_45869);
(void)f6601((-104.0), 95.0, (-108.0), (-92.0), 12.0, edge5_45871, s2_45869);
(void)({ const Value t93988 = p_45866; ({ const Value t93989[] = {({ const Value t93990 = edge5_45871; ({ const Value t93991[] = {Value(function(w6602, "", 2, {}, 2))}; invoke(t93990, NM(16), SITE(60909), t93991, uint32_t(1)); }); }), Value(0.0), TX(6047)}; invoke(t93988, NM(278), SITE(60910), t93989, uint32_t(3)); }); });
(void)({ const Value t93992 = p_45866; ({ const Value t93993[] = {edge5_45871, Value(0.0), TX(6048)}; invoke(t93992, NM(278), SITE(60911), t93993, uint32_t(3)); }); });
(void)({ const Value t93994 = x_45868; invoke(t93994, NM(31), SITE(60912), nullptr, uint32_t(0)); });
(void)({ const Value t93995 = x_45868; invoke(t93995, NM(290), SITE(60913), nullptr, uint32_t(0)); });
{ double i_45883 = (-100.0);
for (; (i_45883 < 100.0); (void)(i_45883 = (i_45883 + 7.0))) {
(void)({ const Value t93997 = p_45866; ({ const Value t93998[] = {TX(6049), Value(1.6), Value((-115.0)), Value(i_45883), Value(115.0), Value((i_45883 + 2.0))}; invoke(t93997, NM(48), SITE(60914), t93998, uint32_t(6)); }); });
} }
(void)({ const Value t93999 = p_45866; ({ const Value t94000[] = {Value((-60.0)), Value(60.0), Value(90.0), Value(34.0), Value(0.0), TX(6050)}; invoke(t93999, NM(82), SITE(60915), t94000, uint32_t(6)); }); });
(void)({ const Value t94001 = x_45868; invoke(t94001, NM(38), SITE(60916), nullptr, uint32_t(0)); });
for (Walk t94002(listed({listed({Value((-96.0)), Value((-82.0)), Value((-0.7))}), listed({Value(96.0), Value((-84.0)), Value(0.75)})})); t94002.next();) { const Value t94003 = listOf(t94002.now()); Value a2_45884 = element(t94003, 0.0); Value b_45885 = element(t94003, 1.0); Value r_45886 = element(t94003, 2.0);
{
(void)({ const Value t94004 = x_45868; invoke(t94004, NM(31), SITE(60917), nullptr, uint32_t(0)); });
(void)({ const Value t94005 = x_45868; ({ const Value t94006[] = {a2_45884, b_45885}; invoke(t94005, NM(180), SITE(60918), t94006, uint32_t(2)); }); });
(void)({ const Value t94007 = x_45868; ({ const Value t94008[] = {r_45886}; invoke(t94007, NM(556), SITE(60919), t94008, uint32_t(1)); }); });
(void)({ const Value t94009 = p_45866; ({ const Value t94010[] = {Value((-22.0)), Value((-8.0)), Value(44.0), Value(16.0), Value(0.0), TX(6051), TX(6052), Value(0.8)}; invoke(t94009, NM(82), SITE(60920), t94010, uint32_t(8)); }); });
(void)({ const Value t94011 = x_45868; invoke(t94011, NM(38), SITE(60921), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t94012 = TX(82); set(x_45868, NM(157), t94012, SITE(60922)); t94012; });
(void)({ const Value t94013 = p_45866; ({ const Value t94014[] = {Value((-2.0)), Value((-8.0)), Value(77.0), Value(2.0), TX(3860), ({ const Value t94015 = p_45866; ({ const Value t94016[] = {S37_45867, Value(0.0)}; invoke(t94015, NM(1385), SITE(60923), t94016, uint32_t(2)); }); }), ({ const Value t94017 = p_45866; ({ const Value t94018[] = {S37_45867, get(S37_45867, NM(288), SITE(60924))}; invoke(t94017, NM(1385), SITE(60925), t94018, uint32_t(2)); }); })}; invoke(t94013, NM(47), SITE(60926), t94014, uint32_t(7)); }); });
(void)({ const Value t94019 = TX(666); set(x_45868, NM(157), t94019, SITE(60927)); t94019; });
(void)({ const Value t94020 = p_45866; ({ const Value t94021[] = {S37_45867, Value(76.0), made(SHAPE(1153), {Value(2.0), Value(1.0), listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(3.6), Value(2.4), Value(0.0)}), listed({TX(6053), TX(6053), Value(0.0)}), TX(6054)})}; invoke(t94020, NM(2508), SITE(60928), t94021, uint32_t(3)); }); });
(void)({ const Value t94022 = p_45866; ({ const Value t94023[] = {S37_45867, Value(53.0), Value(17.0), TX(6053), made(SHAPE(1112), {made(SHAPE(1177), {Value(0.62), Value(0.13), Value(0.9), TX(82), Value(0.07)}), TX(6054)})}; invoke(t94022, NM(2509), SITE(60929), t94023, uint32_t(5)); }); });
(void)({ const Value t94024 = TX(6054); set(x_45868, NM(158), t94024, SITE(60930)); t94024; });
(void)({ const double t94025 = 2.4; set(x_45868, NM(162), Value(t94025), SITE(60931)); t94025; });
(void)({ const Value t94026 = x_45868; invoke(t94026, NM(159), SITE(60932), nullptr, uint32_t(0)); });
Value A3_45873 = ({ const Value t94027 = p_45866; ({ const Value t94028[] = {S37_45867, get(S37_45867, NM(1097), SITE(60933))}; invoke(t94027, NM(1385), SITE(60934), t94028, uint32_t(2)); }); }); Value Z6_45874 = ({ const Value t94029 = p_45866; ({ const Value t94030[] = {S37_45867, get(S37_45867, NM(288), SITE(60935))}; invoke(t94029, NM(1385), SITE(60936), t94030, uint32_t(2)); }); });
{ double i_45887 = 0.0;
for (; (i_45887 <= 22.0); (i_45887 = (i_45887 + 1.0))) {
{
Value q2_45888 = ({ const Value t94032[] = {A3_45873, Z6_45874, Value((i_45887 / 22.0))}; call(G.mix_98, undefined, t94032, uint32_t(3)); }); double k_45889 = (truthy(double(i32(i_45887) & i32(1.0))) ? 88.0 : 78.0);
(void)({ const Value t94033 = x_45868; ({ const Value t94034[] = {Value(((-2.0) + (std::cos(num(q2_45888)) * k_45889))), Value(((-8.0) + (std::sin(num(q2_45888)) * k_45889)))}; invoke(t94033, NM(165), SITE(60937), t94034, uint32_t(2)); }); });
}
} }
(void)({ const Value t94035 = x_45868; invoke(t94035, NM(163), SITE(60938), nullptr, uint32_t(0)); });
(void)({ const Value t94036 = p_45866; ({ const Value t94037[] = {add(TX(6055), get(S37_45867, NM(2510), SITE(60939))), Value((-2.0)), Value(34.0), Value(10.5), TX(6056), made(SHAPE(1155), {TX(4623), Value(700.0), Value(62.0)})}; invoke(t94036, NM(37), SITE(60940), t94037, uint32_t(6)); }); });
for (Walk t94038(listed({listed({Value((-44.0)), Value(72.0), Value(40.0), Value(40.0), Value((-0.05)), TX(6057)}), listed({Value(28.0), Value(73.0), Value(78.0), Value(38.0), Value(0.035), TX(6058)})})); t94038.next();) { const Value t94039 = listOf(t94038.now()); Value a2_45890 = element(t94039, 0.0); Value b_45891 = element(t94039, 1.0); Value w_45892 = element(t94039, 2.0); Value h4_45893 = element(t94039, 3.0); Value r_45894 = element(t94039, 4.0); Value c2_45895 = element(t94039, 5.0);
{
(void)({ const Value t94040 = x_45868; invoke(t94040, NM(31), SITE(60941), nullptr, uint32_t(0)); });
(void)({ const Value t94041 = x_45868; ({ const Value t94042[] = {a2_45890, b_45891}; invoke(t94041, NM(180), SITE(60942), t94042, uint32_t(2)); }); });
(void)({ const Value t94043 = x_45868; ({ const Value t94044[] = {r_45894}; invoke(t94043, NM(556), SITE(60943), t94044, uint32_t(1)); }); });
(void)({ const Value t94045 = p_45866; ({ const Value t94046[] = {Value((((-num(w_45892)) / 2.0) + 1.5)), Value((((-num(h4_45893)) / 2.0) + 2.5)), w_45892, h4_45893, Value(0.0), TX(6059)}; invoke(t94045, NM(82), SITE(60944), t94046, uint32_t(6)); }); });
(void)({ const Value t94047 = p_45866; ({ const Value t94048[] = {Value(((-num(w_45892)) / 2.0)), Value(((-num(h4_45893)) / 2.0)), w_45892, h4_45893, Value(0.0), c2_45895}; invoke(t94047, NM(82), SITE(60945), t94048, uint32_t(6)); }); });
(void)({ const Value t94049 = x_45868; invoke(t94049, NM(38), SITE(60946), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t94050 = p_45866; ({ const Value t94051[] = {TX(6060), Value(2.0), Value(111.0), Value((-60.0)), Value(96.0), Value((-52.0)), Value(88.0), Value((-62.0)), Value(82.0), Value((-66.0))}; invoke(t94050, NM(48), SITE(60947), t94051, uint32_t(10)); }); });
(void)({ const Value t94052 = p_45866; ({ const Value t94053[] = {Value(76.0), Value((-73.0)), Value(8.0), Value(11.0), Value(1.0), TX(6060)}; invoke(t94052, NM(82), SITE(60948), t94053, uint32_t(6)); }); });
return undefined;
}
// back 6086
Value w6680(const Call& c) { (void)c; Value self = c.self;    Value p_46234 = c[0]; Value S37_46235 = c[1]; 
(void)({ const Value t95068 = p_46234; ({ const Value t95069[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t95070 = p_46234; ({ const Value t95071[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t95070, NM(1047), SITE(61612), t95071, uint32_t(3)); }); }), TX(5574), Value(1.0)}; invoke(t95068, NM(278), SITE(61613), t95069, uint32_t(5)); }); });
(void)({ const Value t95072 = p_46234; ({ const Value t95073[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t95074 = p_46234; ({ const Value t95075[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(6245), TX(6246)}; invoke(t95074, NM(1062), SITE(61614), t95075, uint32_t(6)); }); }), TX(6247)}; invoke(t95072, NM(278), SITE(61615), t95073, uint32_t(4)); }); });
(void)({ const Value t95076 = p_46234; ({ const Value t95077[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(5306), TX(6248), Value(1.4)}; invoke(t95076, NM(82), SITE(61616), t95077, uint32_t(8)); }); });
double n3_46236 = ({ Value t95078 = get(S37_46235, NM(288), SITE(61617)); (num(t95078) / num(get(S37_46235, NM(2534), SITE(61618)))); });
(void)({ const Value t95079 = p_46234; ({ const Value t95080[] = {({ const Value t95081 = self; ({ const Value t95082[] = {Value(({ Value t95083 = get(S37_46235, NM(1097), SITE(61619)); (num(t95083) / num(get(S37_46235, NM(288), SITE(61620)))); }))}; invoke(t95081, NM(83), SITE(61621), t95082, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t95084 = self; ({ const Value t95085[] = {Value(({ Value t95086 = get(S37_46235, NM(1097), SITE(61622)); (num(t95086) / num(get(S37_46235, NM(288), SITE(61623)))); }))}; invoke(t95084, NM(83), SITE(61624), t95085, uint32_t(1)); }); })))), Value(16.0), TX(6249)}; invoke(t95079, NM(214), SITE(61625), t95080, uint32_t(5)); }); });
{ double i_46238 = 0.0;
for (; (i_46238 <= (n3_46236 * 5.0)); (i_46238 = (i_46238 + 1.0))) {
{
double f3_46239 = ((i_46238 / n3_46236) / 5.0); bool b_46240 = (Jmod(i_46238, 5.0) == 0.0);
(void)({ const Value t95088 = p_46234; ({ const Value t95089[] = {TX(6250), Value((b_46240 ? 2.4 : 1.1)), ({ const Value t95090 = self; ({ const Value t95091[] = {Value(f3_46239)}; invoke(t95090, NM(83), SITE(61626), t95091, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t95092 = self; ({ const Value t95093[] = {Value(f3_46239)}; invoke(t95092, NM(83), SITE(61627), t95093, uint32_t(1)); }); }), Value((b_46240 ? (-25.0) : (-20.0)))}; invoke(t95088, NM(48), SITE(61628), t95089, uint32_t(6)); }); });
}
} }
Value e_46237 = ({ const Value t95094 = p_46234; ({ const Value t95095[] = {S37_46235, Value((264.0 / n3_46236)), Value(12.0), Value(1.02)}; invoke(t95094, NM(304), SITE(61629), t95095, uint32_t(4)); }); });
{ Value i_46241 = Value(0.0);
for (; less(i_46241, Value(n3_46236), 2); (void)(i_46241 = add(i_46241, e_46237))) {
(void)({ const Value t95097 = p_46234; ({ const Value t95098[] = {Value(({ double t95100 = ({ Value t95099 = i_46241; (num(t95099) * num(get(S37_46235, NM(2534), SITE(61630)))); }); (t95100 / num(get(S37_46235, NM(2510), SITE(61631)))); })), ({ const Value t95101 = self; ({ const Value t95102[] = {Value((num(i_46241) / n3_46236))}; invoke(t95101, NM(83), SITE(61632), t95102, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t95104 = ((264.0 / n3_46236) * num(e_46237)); (t95104 / num(lengthOf(Value(toStr(Value(({ Value t95103 = get(S37_46235, NM(288), SITE(61633)); (num(t95103) / num(get(S37_46235, NM(2510), SITE(61634)))); })))), SITE(61635)))); }) * 0.92))), (({ double t95106 = ({ Value t95105 = i_46241; (num(t95105) * num(get(S37_46235, NM(2534), SITE(61636)))); }); less(Value(t95106), get(S37_46235, NM(1097), SITE(61637)), 3); }) ? TX(5172) : TX(6250)), made(SHAPE(1086), {Value(0.72), Value(0.12), Value(0.9), TX(82)})}; invoke(t95097, NM(2507), SITE(61638), t95098, uint32_t(6)); }); });
} }
(void)({ const Value t95107 = p_46234; ({ const Value t95108[] = {add(TX(6251), get(S37_46235, NM(2510), SITE(61639))), Value(0.0), Value(62.0), Value(7.4), TX(6252), made(SHAPE(1183), {TX(5618)})}; invoke(t95107, NM(596), SITE(61640), t95108, uint32_t(6)); }); });
(void)({ const Value t95109 = p_46234; ({ const Value t95110[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(6253), TX(4163)}; invoke(t95109, NM(82), SITE(61641), t95110, uint32_t(7)); }); });
(void)({ const Value t95111 = p_46234; ({ const Value t95112[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(6253), TX(4163)}; invoke(t95111, NM(82), SITE(61642), t95112, uint32_t(7)); }); });
return undefined;
}
// on 7011
Value w6780(const Call& c) { Globals& G = *now_; (void)c;     Value p_46724 = c[0]; Value v_46725 = c[1]; 
(void)({ const Value t96267[] = {p_46724, v_46725, Value((-5.0)), Value((-2.8)), Value(9.6), TX(6348), TX(6349), Value(2.9)}; call(G.TEMPS_176, undefined, t96267, uint32_t(8)); });
return undefined;
}
// function 8317
Value w6937(const Call& c) { (void)c;   const Value v_47373 = c.fn->held_()[0];  const Value t97935 = listOf(c[0]); Value w_47374 = element(t97935, 0.0); Value g_47375 = element(t97935, 1.0); Value i_47376 = c[1]; 
return listed({(equal(i_47376, Value(1.0)) ? TX(6452) : (equal(i_47376, Value(2.0)) ? TX(6453) : w_47374)), element(v_47373, i_47376), g_47375});
}
// step 8339
Value w6942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_47381 = c[0]; Value dt_47382 = c[1]; 
if (truthy(({ Value t97950; t97950 = ({ const Value t97951 = q2_47381; if (t97951.none()) goto L97949; get(t97951, NM(2638), SITE(64324)); }); L97949: t97950; }))) {
(void)({ const Value t97952 = self; ({ const Value t97953[] = {get(q2_47381, NM(2638), SITE(64325))}; invoke(t97952, NM(967), SITE(64326), t97953, uint32_t(1)); }); });
}
if (less(get(self, NM(12), SITE(64327)), Value(0.0), 1)) {
{
(void)({ const Value t97954 = self; const Value t97956 = get(t97954, NM(12), SITE(64328)); const double t97957 = (num(t97956) - num(dt_47382)); set(t97954, NM(12), Value(t97957), SITE(64329)); t97957; });
if (truthy(({ Value t97959; t97959 = ({ const Value t97960 = q2_47381; if (t97960.none()) goto L97958; get(t97960, NM(531), SITE(64330)); }); L97958: t97959; }))) {
(void)({ const double t97961 = 0.0; set(self, NM(12), Value(t97961), SITE(64331)); t97961; });
} else {
return made(SHAPE(1215), {Value(true), Value(0.0), get(self, NM(2638), SITE(64332)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t97963 = ({ const bool t97962 = !truthy(q2_47381); t97962 ? Value(t97962) : get(q2_47381, NM(101), SITE(64333)); }); truthy(t97963) ? t97963 : Value(!truthy(get(q2_47381, NM(531), SITE(64334)))); }))) {
{
if (truthy(({ const Value t97964 = get(self, NM(122), SITE(64335)); truthy(t97964) ? t97964 : get(self, NM(135), SITE(64336)); }))) {
(void)({ const Value t97965 = self; invoke(t97965, NM(854), SITE(64337), nullptr, uint32_t(0)); });
}
return made(SHAPE(1215), {Value(false), Value((truthy(({ Value t97967; t97967 = ({ const Value t97968 = q2_47381; if (t97968.none()) goto L97966; get(t97968, NM(101), SITE(64338)); }); L97966: t97967; })) ? 1.0 : 0.0)), TX(2), Value(false), Value(false)});
}
}
(void)({ const Value t97969 = self; const Value t97971 = get(t97969, NM(122), SITE(64339)); const Value t97972 = add(t97971, dt_47382); set(t97969, NM(122), t97972, SITE(64340)); t97972; });
Value l_47383 = get(q2_47381, NM(531), SITE(64341)); double k_47384 = ({ Value t97977 = ({ const Value t97973 = l_47383; ({ const Value t97974[] = {Value(function(w6943, "", 2, {}, 2)), Value(0.0)}; invoke(t97973, NM(498), SITE(64342), t97974, uint32_t(2)); }); }); (num(t97977) / num(({ const Value t97975 = l_47383; ({ const Value t97976[] = {Value(function(w6944, "", 2, {}, 2)), Value(0.0)}; invoke(t97975, NM(498), SITE(64343), t97976, uint32_t(2)); }); }))); });
if (less(Value(k_47384), add(get(self, NM(135), SITE(64344)), Value(0.0001)), 1)) {
{
(void)({ const double t97978 = Jmin(1.0, k_47384); set(self, NM(135), Value(t97978), SITE(64345)); t97978; });
(void)({ const double t97979 = 0.0; set(self, NM(523), Value(t97979), SITE(64346)); t97979; });
}
} else {
(void)({ const Value t97980 = self; const Value t97982 = get(t97980, NM(523), SITE(64347)); const Value t97983 = add(t97982, dt_47382); set(t97980, NM(523), t97983, SITE(64348)); t97983; });
}
Value i_47385 = ({ const Value t97984 = l_47383; ({ const Value t97985[] = {Value(function(w6945, "", 1, {}, 2))}; invoke(t97984, NM(500), SITE(64349), t97985, uint32_t(1)); }); });
if (less(i_47385, Value(0.0), 0)) {
(void)(i_47385 = Value((num(lengthOf(l_47383, SITE(64350))) - 1.0)));
}
(void)({ const double t97988 = ({ Value t97987 = get(self, NM(1515), SITE(64351)); Jmax(num(t97987), ({ Value t97986 = i_47385; Jmin(num(t97986), (num(lengthOf(l_47383, SITE(64352))) - 1.0)); })); }); set(self, NM(1515), Value(t97988), SITE(64353)); t97988; });
(void)({ const Value t97993 = ({ const Value t97992 = ({ Value t97990; t97990 = ({ const Value t97991 = element(l_47383, get(self, NM(1515), SITE(64354))); if (t97991.none()) goto L97989; element(t97991, 0.0); }); L97989: t97990; }); truthy(t97992) ? t97992 : TX(2); }); set(self, NM(37), t97993, SITE(64355)); t97993; });
if ((({ Value t97994 = get(self, NM(122), SITE(64356)); less(t97994, Value(G.LATE2_209), 1); }) && less(get(self, NM(135), SITE(64357)), Value(0.999), 0))) {
(void)({ const bool t97995 = true; set(self, NM(1034), Value(t97995), SITE(64358)); t97995; });
}
return made(SHAPE(1216), {get(self, NM(1034), SITE(64359)), get(self, NM(135), SITE(64360)), get(self, NM(37), SITE(64361)), Value(false), Value(true), Value(({ Value t97996 = get(self, NM(523), SITE(64362)); less(t97996, Value(G.GIVE_UP_210), 1); }))});
}
// r 11955
Value w7180(const Call& c) { Globals& G = *now_; (void)c;   const Value K_48614 = c.fn->held_()[0]; Box* i_48650 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_48654 = c[0]; 
return ({ const Value t100530[] = {get(get(K_48614, NM(119), SITE(66264)), NM(106), SITE(66265)), add(Value(1480.0), e_48654), i_48650->v}; call(G.hash_224, undefined, t100530, uint32_t(3)); });
}
// alpvillage 13477
Value w7294(const Call& c) { (void)c;     Value K_49301 = c[0]; Value i_49302 = c[1]; Value T4_49303 = c[2]; 
const Value t102034 = T4_49303; needObject(t102034); Value m3_49304 = get(t102034, NM(235), SITE(67178)); Value r_49305 = get(t102034, NM(126), SITE(67179)); Value g_49306 = ({ const Value t102035 = K_49301; ({ const Value t102036[] = {Value(0.55), m3_49304}; invoke(t102035, NM(30), SITE(67180), t102036, uint32_t(2)); }); }); double mm_49307 = (num(m3_49304) * num(g_49306)); double n3_49308 = (8.0 + double(i32((num(({ const Value t102037[] = {Value(1.0)}; call(r_49305, undefined, t102037, uint32_t(1)); })) * 7.0)) | i32(0.0))); Value l_49310 = Value(array());
{ double j_49312 = 0.0;
for (; (j_49312 < n3_49308); (j_49312 = (j_49312 + 1.0))) {
{
double a2_49313 = ({ double t102040 = ((j_49312 - (n3_49308 / 2.0)) * 12.5); (t102040 + (num(({ const Value t102039[] = {Value(2.0), Value(j_49312)}; call(r_49305, undefined, t102039, uint32_t(2)); })) * 7.0)); });
if ((std::fabs((a2_49313 - 2.0)) < 10.0)) {
continue;
}
(void)({ const Value t102041 = l_49310; ({ const Value t102042[] = {listed({Value(a2_49313), Value(((num(({ const Value t102043[] = {Value(3.0), Value(j_49312)}; call(r_49305, undefined, t102043, uint32_t(2)); })) * 8.0) - 1.0)), Value(j_49312)})}; invoke(t102041, NM(2), SITE(67181), t102042, uint32_t(1)); }); });
}
} }
(void)({ const Value t102044 = l_49310; ({ const Value t102045[] = {Value(function(w7296, "", 2, {}, 2))}; invoke(t102044, NM(67), SITE(67182), t102045, uint32_t(1)); }); });
(void)({ double t102046 = (num(get(T4_49303, NM(83), SITE(67183))) - (4.0 * mm_49307)); double t102047 = (f7295(0.0, T4_49303) - (3.0 * mm_49307)); f237(K_49301, Value(t102046), Value(t102047), Value((mm_49307 * 1.12)), made(SHAPE(1248), {get(i_49302, NM(106), SITE(67184)), get(T4_49303, NM(240), SITE(67185)), get(T4_49303, NM(48), SITE(67186))})); });
for (Walk t102048(l_49310); t102048.next();) { const Value t102049 = listOf(t102048.now()); Value a2_49316 = element(t102049, 0.0); Value up6_49317 = element(t102049, 1.0); Value j_49318 = element(t102049, 2.0);
(void)({ Value t102055 = ({ Value t102050 = get(T4_49303, NM(83), SITE(67187)); add(t102050, Value((num(a2_49316) * mm_49307))); }); double t102056 = (({ Value t102051 = get(T4_49303, NM(8), SITE(67188)); (num(t102051) - (num(up6_49317) * mm_49307)); }) + 1.5); double t102057 = (mm_49307 * (0.92 + (0.16 * num(({ const Value t102052[] = {Value(5.0), j_49318}; call(r_49305, undefined, t102052, uint32_t(2)); }))))); f231(K_49301, t102055, Value(t102056), Value(t102057), made(SHAPE(1249), {Value((8.0 + (6.0 * num(({ const Value t102053[] = {Value(4.0), j_49318}; call(r_49305, undefined, t102053, uint32_t(2)); }))))), Value((1.0 + double(i32((num(({ const Value t102054[] = {Value(6.0), j_49318}; call(r_49305, undefined, t102054, uint32_t(2)); })) * 1.6)) | i32(0.0)))), add(Value((num(get(i_49302, NM(106), SITE(67189))) * 7.0)), j_49318), get(T4_49303, NM(240), SITE(67190)), get(T4_49303, NM(48), SITE(67191))})); });
}
return undefined;
}
// tollcastle 16108
Value w7457(const Call& c) { Globals& G = *now_; (void)c;     Value K_50614 = c[0]; Value i_50615 = c[1]; Value T4_50616 = c[2]; 
Value R3_50617 = ({ const Value t106085[] = {K_50614}; call(G.river2_569, undefined, t106085, uint32_t(1)); });
if (!truthy(R3_50617)) {
return undefined;
}
Value P14_50618 = ({ Value t106091 = ({ Obj* t106086 = object(2); copyInto(t106086, T4_50616); t106086->put(NM(8), ({ const Value t106087 = K_50614; ({ const Value t106088[] = {get(R3_50617, NM(422), SITE(69966)), get(i_50615, NM(108), SITE(69967))}; invoke(t106087, NM(297), SITE(69968), t106088, uint32_t(2)); }); })); Value{t106086}; }); f126(K_50614, t106091, made(SHAPE(183), {Value((less(({ const Value t106089 = T4_50616; ({ const Value t106090[] = {Value(1.0)}; invoke(t106089, NM(126), SITE(69969), t106090, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_50619 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t106092 = P14_50618; ({ const Value t106093[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t106092, NM(245), SITE(69970), t106093, uint32_t(2)); }); });
(void)({ const Value t106094 = P14_50618; ({ const Value t106095[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_50619}; invoke(t106094, NM(245), SITE(69971), t106095, uint32_t(2)); }); });
(void)({ const Value t106096 = P14_50618; ({ const Value t106097[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t106098 = P14_50618; ({ const Value t106099[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t106098, NM(249), SITE(69972), t106099, uint32_t(1)); }); })}; invoke(t106096, NM(245), SITE(69973), t106097, uint32_t(2)); }); });
for (Walk t106100(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t106100.next();) { Value a2_50620 = t106100.now();
{
(void)({ const Value t106101 = P14_50618; ({ const Value t106102[] = {a2_50620, Value(11.0), Value(3.4), Value(5.0), w_50619}; invoke(t106101, NM(82), SITE(69974), t106102, uint32_t(5)); }); });
(void)({ const Value t106103 = P14_50618; ({ const Value t106104[] = {listed({listed({Value((num(a2_50620) - 0.4)), Value(16.0)}), listed({add(a2_50620, Value(1.7)), Value(20.4)}), listed({add(a2_50620, Value(3.8)), Value(16.0)})}), ({ const Value t106105 = P14_50618; ({ const Value t106106[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t106105, NM(249), SITE(69975), t106106, uint32_t(1)); }); })}; invoke(t106103, NM(245), SITE(69976), t106104, uint32_t(2)); }); });
}
}
(void)({ const Value t106107 = P14_50618; ({ const Value t106108[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_50619}; invoke(t106107, NM(82), SITE(69977), t106108, uint32_t(5)); }); });
(void)({ const Value t106109 = P14_50618; ({ const Value t106110[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t106111 = P14_50618; ({ const Value t106112[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t106111, NM(249), SITE(69978), t106112, uint32_t(1)); }); })}; invoke(t106109, NM(245), SITE(69979), t106110, uint32_t(2)); }); });
(void)({ const Value t106113 = P14_50618; ({ const Value t106114[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_50615, NM(106), SITE(69980)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t106113, NM(254), SITE(69981), t106114, uint32_t(10)); }); });
(void)({ const Value t106115 = P14_50618; ({ const Value t106116[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_50615, NM(106), SITE(69982)), Value(1.0))}; invoke(t106115, NM(254), SITE(69983), t106116, uint32_t(9)); }); });
(void)({ const Value t106117 = P14_50618; ({ const Value t106118[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t106117, NM(252), SITE(69984), t106118, uint32_t(3)); }); });
(void)({ const Value t106119 = P14_50618; ({ const Value t106120[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t106119, NM(252), SITE(69985), t106120, uint32_t(3)); }); });
(void)({ const Value t106121 = P14_50618; ({ const Value t106122[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P14_50618, NM(239), SITE(69986)), Value(0.8)}; invoke(t106121, NM(246), SITE(69987), t106122, uint32_t(3)); }); });
(void)({ const Value t106123[] = {K_50614, P14_50618, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror_403, undefined, t106123, uint32_t(5)); });
return undefined;
}
// function 16430
Value w7481(const Call& c) { Globals& G = *now_; (void)c;     Value K_50787 = c[0]; Value i_50788 = c[1]; Value T4_50789 = c[2]; 
return ({ const Value t106746 = G.sights2_577; ({ const Value t106747[] = {K_50787, i_50788, T4_50789}; invoke(t106746, NM(2665), SITE(70365), t106747, uint32_t(3)); }); });
}
// over3 16797
Value w7526(const Call& c) { (void)c;     Value first3_51083 = c[0]; 
return Value(function(w7527, "", 9, {first3_51083}, 2));
}
// has 16801
Value w7529(const Call& c) { (void)c;     Value R3_51098 = c[0]; 
return get(R3_51098, NM(2669), SITE(70756));
}
// r 17216
Value w7550(const Call& c) { (void)c;   const Value h4_51194 = c.fn->held_()[0];   
return h4_51194;
}
// r 17234
Value w7552(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_51202 = c.fn->held_()[0];  Value n3_51205 = c[0]; 
return ({ const Value t107577[] = {Value(double(i32((num(h4_51202) * 999.0)) | i32(0.0))), n3_51205}; call(G.hash_224, undefined, t107577, uint32_t(2)); });
}
// combine 18347
Value w7644(const Call& c) { Globals& G = *now_; (void)c;     Value K_51637 = c[0]; Value q2_51638 = c[1]; Value T4_51639 = c[2]; 
Value doy_51640 = ({ const Value t108601[] = {K_51637}; call(G.doyOf_400, undefined, t108601, uint32_t(1)); }); bool on13_51641 = (less(doy_51640, Value(186.0), 1) && less(doy_51640, Value(236.0), 0));
Value g_51642 = ({ const Value t108602[] = {K_51637, Value(70.0), Value(1.5), Value((num(({ const Value t108603 = T4_51639; ({ const Value t108604[] = {Value(1.0)}; invoke(t108603, NM(126), SITE(71540), t108604, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t108602, uint32_t(4)); }); Value X_51643 = ((on13_51641 && less(get(get(K_51637, NM(120), SITE(71544)), NM(488), SITE(71545)), Value(0.3), 0)) ? ({ Value t108605 = get(q2_51638, NM(77), SITE(71541)); add(t108605, get(g_51642, NM(7), SITE(71542))); }) : get(q2_51638, NM(77), SITE(71543))); Value d_51644 = (on13_51641 ? get(g_51642, NM(114), SITE(71546)) : Value(1.0)); const Value t108608 = listOf(({ const Value t108606 = T4_51639; ({ const Value t108607[] = {X_51643}; invoke(t108606, NM(53), SITE(71547), t108607, uint32_t(1)); }); })); Value x_51645 = element(t108608, 0.0); Value y_51646 = element(t108608, 1.0); Value P14_51647 = ({ Value t108610 = ({ Obj* t108609 = object(3); copyInto(t108609, T4_51639); t108609->put(NM(7), x_51645); t108609->put(NM(8), y_51646); Value{t108609}; }); f126(K_51637, t108610, made(SHAPE(183), {d_51644})); }); Value col_51648 = ({ Value t108611 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t108611, Jmod(std::fabs(num(get(q2_51638, NM(110), SITE(71548)))), 3.0)); });
(void)({ const Value t108612 = T4_51639; ({ const Value t108613[] = {x_51645, y_51646, Value(4.0)}; invoke(t108612, NM(315), SITE(71549), t108613, uint32_t(3)); }); });
if (!on13_51641) {
{
(void)({ const Value t108614 = K_51637; ({ const Value t108615[] = {made(SHAPE(434), {TX(1798), get(q2_51638, NM(77), SITE(71550)), Value(1.0), Value(0.0), Value(4.4), TX(6621), Value(0.0), Value(1.0), Value(true)}), get(q2_51638, NM(108), SITE(71551)), get(T4_51639, NM(1434), SITE(71552))}; invoke(t108614, NM(1475), SITE(71553), t108615, uint32_t(3)); }); });
(void)({ const Value t108616 = P14_51647; ({ const Value t108617[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t108616, NM(82), SITE(71554), t108617, uint32_t(5)); }); });
for (Walk t108618(listed({Value((-8.0)), Value((-4.0))})); t108618.next();) { Value a2_51649 = t108618.now();
(void)({ const Value t108619 = P14_51647; ({ const Value t108620[] = {a2_51649, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t108619, NM(231), SITE(71555), t108620, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t108621 = P14_51647; ({ const Value t108622[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_51648}; invoke(t108621, NM(245), SITE(71556), t108622, uint32_t(2)); }); });
(void)({ const Value t108623 = P14_51647; ({ const Value t108624[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t108623, NM(82), SITE(71557), t108624, uint32_t(5)); }); });
(void)({ const Value t108625 = P14_51647; ({ const Value t108626[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t108625, NM(231), SITE(71558), t108626, uint32_t(4)); }); });
(void)({ const Value t108627 = P14_51647; ({ const Value t108628[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t108627, NM(231), SITE(71559), t108628, uint32_t(4)); }); });
(void)({ const Value t108629 = P14_51647; ({ const Value t108630[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t108629, NM(231), SITE(71560), t108630, uint32_t(4)); }); });
(void)({ const Value t108631 = P14_51647; ({ const Value t108632[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t108631, NM(245), SITE(71561), t108632, uint32_t(2)); }); });
(void)({ const Value t108633 = P14_51647; ({ const Value t108634[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t108633, NM(231), SITE(71562), t108634, uint32_t(4)); }); });
{ double e_51650 = 0.0;
for (; (e_51650 < 3.0); (e_51650 = (e_51650 + 1.0))) {
{
double u_51651 = ({ double t108637 = (num(get(K_51637, NM(123), SITE(71563))) * 2.0); (t108637 + (({ double t108636 = e_51650; (t108636 * G.TAU7_390); }) / 3.0)); });
(void)({ const Value t108638 = P14_51647; ({ const Value t108639[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_51651) * 0.75))), Value((1.1 + (std::sin(u_51651) * 0.75)))})})}), get(P14_51647, NM(239), SITE(71564)), Value(1.0)}; invoke(t108638, NM(246), SITE(71565), t108639, uint32_t(3)); }); });
}
} }
{ double e_51652 = 0.0;
for (; (e_51652 < 7.0); (e_51652 = (e_51652 + 1.0))) {
{
Value u_51653 = ({ Value t108641 = get(K_51637, NM(123), SITE(71566)); f58(t108641, 0.4, e_51652, Value(7.0), undefined); });
(void)({ Value t108652 = get(K_51637, NM(128), SITE(71567)); Value t108653 = ({ const Value t108642 = P14_51647; ({ const Value t108643[] = {Value(((-4.0) - (num(u_51653) * 7.0)))}; invoke(t108642, NM(83), SITE(71568), t108643, uint32_t(1)); }); }); Value t108654 = ({ const Value t108644 = P14_51647; ({ const Value t108645[] = {Value((1.0 + (num(u_51653) * 1.6)))}; invoke(t108644, NM(241), SITE(71569), t108645, uint32_t(1)); }); }); double t108655 = ({ double t108646 = (0.3 + (1.5 * num(u_51653))); (t108646 * num(get(T4_51639, NM(235), SITE(71570)))); }); Value t108656 = ({ const Value t108647 = K_51637; ({ const Value t108648[] = {get(get(K_51637, NM(171), SITE(71571)), NM(274), SITE(71572)), ({ const Value t108649 = get(K_51637, NM(171), SITE(71573)); ({ const Value t108650[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t108649, NM(267), SITE(71574), t108650, uint32_t(1)); }); }), Value(0.7)}; invoke(t108647, NM(234), SITE(71575), t108648, uint32_t(3)); }); }); double t108657 = ({ double t108651 = (0.3 * (1.0 - num(u_51653))); (t108651 * Jmin(1.0, (num(u_51653) * 8.0))); }); f66(t108652, t108653, t108654, t108655, t108656, Value(t108657), Value(e_51652)); });
}
} }
return undefined;
}
// clear 24410
Value w8024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53638 = c[0]; Value v_53639 = c[1]; 
Value l_53640 = get(self, NM(183), SITE(77551));
{ double i_53641 = (num(lengthOf(l_53640, SITE(77552))) - 1.0);
for (; (i_53641 >= 0.0); (i_53641 = (i_53641 - 1.0))) {
{
Value o_53642 = element(l_53640, i_53641); double d_53643 = (num(get(o_53642, NM(77), SITE(77553))) - num(s2_53638));
if (truthy(({ const Value t114407 = ({ const Value t114406 = ({ const bool t114405 = less(get(o_53642, NM(114), SITE(77554)), Value(0.0), 0); t114405 ? Value(t114405) : get(o_53642, NM(523), SITE(77555)); }); truthy(t114406) ? t114406 : Value(less(get(o_53642, NM(53), SITE(77556)), Value(0.4), 0)); }); truthy(t114407) ? t114407 : get(o_53642, NM(1194), SITE(77557)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(552), SITE(77558)), NM(101), SITE(77559))) && (d_53643 > (G.SIGHT_820 + 20.0))) && less(v_53639, add(get(o_53642, NM(167), SITE(77560)), Value(2.0)), 1)) && ((d_53643 / (num(v_53639) - num(get(o_53642, NM(167), SITE(77561))))) < 6.0))) {
{
for (Walk t114408(l_53640); t114408.next();) { Value q2_53644 = t114408.now();
if (((((!equal(q2_53644, o_53642) && less(get(q2_53644, NM(114), SITE(77562)), Value(0.0), 1)) && less(get(q2_53644, NM(53), SITE(77563)), Value(0.5), 0)) && !truthy(get(q2_53644, NM(523), SITE(77564)))) && ({ double t114412 = std::fabs(({ Value t114409 = get(q2_53644, NM(77), SITE(77565)); (num(t114409) - num(get(o_53642, NM(77), SITE(77566)))); })); (t114412 < ({ double t114411 = ((num(({ Value t114410 = get(q2_53644, NM(58), SITE(77567)); add(t114410, get(o_53642, NM(58), SITE(77568))); })) / 2.0) + 12.0); (t114411 + ((num(v_53639) - num(get(o_53642, NM(167), SITE(77569)))) * 0.5)); })); }))) {
{
(void)({ const Value t114413 = l_53640; ({ const Value t114414[] = {Value(i_53641), Value(1.0)}; invoke(t114413, NM(318), SITE(77570), t114414, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t114415(l_53640); t114415.next();) { Value o_53645 = t114415.now();
{
(void)({ const double t114416 = 0.0; set(o_53645, NM(2), Value(t114416), SITE(77571)); t114416; });
if (truthy(({ const Value t114418 = ({ const bool t114417 = less(get(o_53645, NM(114), SITE(77572)), Value(0.0), 0); t114417 ? Value(t114417) : get(o_53645, NM(523), SITE(77573)); }); truthy(t114418) ? t114418 : Value(less(get(o_53645, NM(53), SITE(77574)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(924), SITE(77575)), Value(0.6), 1) || less(get(self, NM(2605), SITE(77576)), Value(7.0), 1))) {
{
if ((((less(get(o_53645, NM(77), SITE(77577)), s2_53638, 1) && less(get(self, NM(924), SITE(77578)), Value(0.6), 1)) && less(v_53639, get(o_53645, NM(167), SITE(77579)), 1)) && (({ double t114419 = (num(get(o_53645, NM(77), SITE(77580))) - num(s2_53638)); (t114419 / (num(v_53639) - num(get(o_53645, NM(167), SITE(77581))))); }) < 6.0))) {
(void)({ const double t114420 = 5.0; set(o_53645, NM(2), Value(t114420), SITE(77582)); t114420; });
}
continue;
}
}
double d_53646 = (num(get(o_53645, NM(77), SITE(77583))) - num(s2_53638));
if ((((d_53646 > 0.0) && less(v_53639, get(o_53645, NM(167), SITE(77584)), 1)) && ((d_53646 / (num(v_53639) - num(get(o_53645, NM(167), SITE(77585))))) < 6.0))) {
(void)({ const double t114421 = 5.0; set(o_53645, NM(2), Value(t114421), SITE(77586)); t114421; });
} else {
if (((std::fabs(d_53646) < ((num(({ Value t114422 = get(o_53645, NM(58), SITE(77587)); add(t114422, get(self, NM(58), SITE(77588))); })) / 2.0) + 9.0)) && ({ Value t114423 = get(o_53645, NM(2468), SITE(77589)); equal(t114423, ({ 0.0; undefined; })); }))) {
(void)({ const double t114427 = (((((d_53646 > 0.0) || ({ Value t114424 = get(o_53645, NM(167), SITE(77590)); less(t114424, add(v_53639, Value(4.0)), 1); })) && ({ Value t114425 = get(o_53645, NM(596), SITE(77591)); less(t114425, add(v_53639, Value(3.0)), 1); })) && ({ Value t114426 = get(o_53645, NM(2313), SITE(77592)); less(t114426, Value((num(v_53639) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_53645, NM(2), Value(t114427), SITE(77593)); t114427; });
}
}
}
}
return undefined;
}
// argue 24832
Value w8044(const Call& c) { Globals& G = *now_; (void)c;     Value t_53707 = c[0]; 
return made(SHAPE(1364), {Value((0.1 + (0.05 * num(({ const Value t114509[] = {Value((num(t_53707) * 5.0))}; call(G.sin2_844, undefined, t114509, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t114510[] = {Value((num(t_53707) * 8.0))}; call(G.sin2_844, undefined, t114510, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t114511[] = {Value((num(t_53707) * 6.0))}; call(G.sin2_844, undefined, t114511, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t114512[] = {Value((num(t_53707) * 4.0))}; call(G.sin2_844, undefined, t114512, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t114513[] = {Value((num(t_53707) * 7.0))}; call(G.sin2_844, undefined, t114513, uint32_t(1)); }))))});
}
// drive 24897
Value w8069(const Call& c) { Globals& G = *now_; (void)c;     Value t_53746 = c[0]; 
return made(SHAPE(1374), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t114569[] = {Value((num(t_53746) * 5.0))}; call(G.sin2_844, undefined, t114569, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t114570[] = {Value((num(t_53746) * 0.8))}; call(G.sin2_844, undefined, t114570, uint32_t(1)); }))))});
}
// write 24974
Value w8119(const Call& c) { Globals& G = *now_; (void)c;     Value t_53800 = c[0]; 
return made(SHAPE(1367), {listed({Value((0.3 + (0.02 * num(({ const Value t114668[] = {Value((num(t_53800) * 14.0))}; call(G.sin2_844, undefined, t114668, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// cell 29147
Value w8238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_54197 = c[0]; Value side7_54198 = c[1]; 
return ({ const Value t115330[] = {({ Value t115331 = get(self, NM(90), SITE(77988)); element(t115331, (less(side7_54198, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_54197, Value(function(w8239, "", 0, {n3_54197, side7_54198, self}, 2))}; call(G.keep_990, undefined, t115330, uint32_t(3)); });
}
// rails 29186
Value w8250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54253 = c[0]; Value b_54254 = c[1]; Value side7_54255 = c[2]; 
Value out10_54256 = Value(array());
{ double i_54257 = std::floor((num(a2_54253) / G.STEP3_973));
for (; less(Value(({ double t115410 = i_54257; (t115410 * G.STEP3_973); })), b_54254, 0); (i_54257 = (i_54257 + 1.0))) {
if (truthy(({ const Value t115411 = self; ({ const Value t115412[] = {Value(i_54257), side7_54255}; invoke(t115411, NM(101), SITE(78025), t115412, uint32_t(2)); }); }))) {
{
Value l_54258 = ({ const Value t115413 = out10_54256; ({ const Value t115414[] = {Value((-1.0))}; invoke(t115413, NM(53), SITE(78026), t115414, uint32_t(1)); }); });
if (truthy(({ const Value t115417 = l_54258; !truthy(t115417) ? t115417 : Value(({ Value t115416 = element(l_54258, 1.0); equal(t115416, Value(({ double t115415 = i_54257; (t115415 * G.STEP3_973); }))); })); }))) {
(void)({ const Value t115418 = l_54258; const Value t115419 = Value(1.0); const Value t115420 = element(t115418, t115419); const Value t115421 = add(t115420, Value(G.STEP3_973)); put(t115418, t115419, t115421); t115421; });
} else {
(void)({ const Value t115422 = out10_54256; ({ const Value t115423[] = {listed({Value(({ double t115424 = i_54257; (t115424 * G.STEP3_973); })), Value(({ double t115425 = (i_54257 + 1.0); (t115425 * G.STEP3_973); }))})}; invoke(t115422, NM(2), SITE(78027), t115423, uint32_t(1)); }); });
}
}
}
} }
return out10_54256;
}
// inner 29323
Value w8274(const Call& c) { Globals& G = *now_; (void)c;     Value d_54353 = c[0]; 
return Value((2.1 - (0.15 * num(({ const Value t115660[] = {({ const Value t115661[] = {d_54353}; call(G.abs4_992, undefined, t115661, uint32_t(1)); }), get(G.STOP_672, NM(504), SITE(78202)), add(get(G.STOP_672, NM(504), SITE(78203)), Value(30.0))}; call(G.ease_223, undefined, t115660, uint32_t(3)); })))));
}
// verge 29327
Value w8278(const Call& c) { Globals& G = *now_; (void)c;     Value d_54359 = c[0]; 
return ({ const Value t115679[] = {d_54359, Value(G.SIDE2_1001)}; call(G.edge_1006, undefined, t115679, uint32_t(2)); });
}
// opens 29447
Value w8286(const Call& c) { Globals& G = *now_; (void)c;     Value x_54384 = c[0]; Value len2_54385 = c[1]; Value mid5_54386 = c[2]; Value things20_54387 = c[3]; 
return Value(!truthy(get(({ Value t115719 = made(SHAPE(1414), {x_54384, get(G.YARD_1000, NM(1385), SITE(78230)), Value(0.0), len2_54385, Value(0.0), Value(1.8)}); Value t115720 = get(G.YARD_1000, NM(862), SITE(78231)); f757(t115719, t115720, mid5_54386, ({ Arr* t115716 = array(2); spread(t115716, things20_54387); t115716->push(made(SHAPE(1413), {({ const Value t115717[] = {add(({ Value t115718 = add(x_54384, Value((num(len2_54385) / 2.0))); add(t115718, Value(G.KEEP3_1002)); }), Value(2.25)), get(G.YARD_1000, NM(1385), SITE(78232)), Value(4.5), Value(1.8)}; call(G.box3_1012, undefined, t115717, uint32_t(4)); })})); Value{t115716}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(858), SITE(78233))));
}
// function 29610
Value w8315(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_54460 = c.fn->held_()[0];  Value a2_54463 = c[0]; 
return Value(((((((!truthy(get(a2_54463, NM(928), SITE(78392))) && !truthy(get(a2_54463, NM(952), SITE(78393)))) && !truthy(get(a2_54463, NM(936), SITE(78394)))) && less(({ const Value t115889[] = {Value((num(get(a2_54463, NM(7), SITE(78395))) - num(D9_54460)))}; call(G.abs5_1042, undefined, t115889, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_54463, NM(108), SITE(78396)), Value(23.5), 1)) && less(get(a2_54463, NM(108), SITE(78397)), Value(26.3), 0)) && (({ Value t115890 = get(a2_54463, NM(111), SITE(78398)); !equal(t115890, ({ 0.0; undefined; })); }) || (less(get(a2_54463, NM(108), SITE(78399)), Value(24.6), 1) && less(get(a2_54463, NM(108), SITE(78400)), Value(25.5), 0)))));
}
// sit 29691
static Sleeper g8325(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_54491 = c[0]; Value secs_54492 = c[1]; 
Value S37_54493 = get(a2_54491, NM(601), SITE(78524)); Value p_54494 = get(self, NM(221), SITE(78525));
if (looseEqual(get(p_54494, NM(830), SITE(78526)), null)) {
co_return Value(false);
}
Value n3_54495 = ({ const Value t116015 = get(self, NM(959), SITE(78527)); ({ const Value t116016[] = {null}; invoke(t116015, NM(357), SITE(78528), t116016, uint32_t(1)); }); });
if (less(n3_54495, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t116017 = a2_54491; put(get(self, NM(959), SITE(78529)), n3_54495, t116017); t116017; });
(void)(co_await Each{({ const Value t116018 = a2_54491; ({ const Value t116019[] = {({ Value t116020 = get(p_54494, NM(830), SITE(78530)); add(t116020, Value((truthy(n3_54495) ? 0.62 : (-0.62)))); }), add(get(G.IN_1049, NM(359), SITE(78531)), Value(0.3)), made(SHAPE(1420), {Value(true)})}; invoke(t116018, NM(918), SITE(78532), t116019, uint32_t(3)); }); })});
(void)({ const double t116021 = (truthy(n3_54495) ? (-1.0) : 1.0); set(a2_54491, NM(114), Value(t116021), SITE(78533)); t116021; });
(void)({ const Value t116023 = ({ const Value t116022 = TX(866); set(a2_54491, NM(113), t116022, SITE(78534)); t116022; }); set(a2_54491, NM(458), t116023, SITE(78535)); t116023; });
Value T4_54496 = add(get(S37_54493, NM(122), SITE(78536)), secs_54492);
while ((less(get(S37_54493, NM(122), SITE(78537)), T4_54496, 0) && !truthy(get(self, NM(2818), SITE(78538))))) {
{
Value two7_54497 = ({ const Value t116024 = get(self, NM(959), SITE(78539)); ({ const Value t116025[] = {global(NM(501), SITE(78540))}; invoke(t116024, NM(304), SITE(78541), t116025, uint32_t(1)); }); }); Value k_54498 = (truthy(({ const Value t116030 = two7_54497; !truthy(t116030) ? t116030 : ({ const Value t116028 = S37_54493; ({ const Value t116029[] = {Value(0.6)}; invoke(t116028, NM(221), SITE(78543), t116029, uint32_t(1)); }); }); })) ? TX(1010) : ({ const Value t116026 = S37_54493; ({ const Value t116027[] = {TX(1009), TX(1166), TX(866), TX(1009), TX(59), TX(693)}; invoke(t116026, NM(919), SITE(78542), t116027, uint32_t(6)); }); }));
if ((equal(k_54498, TX(59)) || equal(k_54498, TX(693)))) {
(void)(co_await Each{({ const Value t116031 = a2_54491; ({ const Value t116032[] = {TX(866), ({ const Value t116033 = S37_54493; ({ const Value t116034[] = {Value(5.0), Value(12.0)}; invoke(t116033, NM(115), SITE(78544), t116034, uint32_t(2)); }); }), made(SHAPE(104), {k_54498})}; invoke(t116031, NM(922), SITE(78545), t116032, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t116035 = a2_54491; ({ const Value t116036[] = {k_54498, ({ const Value t116037 = S37_54493; ({ const Value t116038[] = {Value(4.0), Value(11.0)}; invoke(t116037, NM(115), SITE(78546), t116038, uint32_t(2)); }); }), made(SHAPE(104), {(equal(k_54498, TX(1009)) ? TX(623) : (equal(k_54498, TX(1166)) ? TX(676) : ({ 0.0; undefined; })))})}; invoke(t116035, NM(922), SITE(78547), t116036, uint32_t(3)); }); })});
}
}
}
(void)({ const double t116039 = 0.0; set(a2_54491, NM(458), Value(t116039), SITE(78548)); t116039; });
(void)({ const Value t116040 = TX(61); set(a2_54491, NM(113), t116040, SITE(78549)); t116040; });
(void)({ const Value t116041 = null; put(get(self, NM(959), SITE(78550)), n3_54495, t116041); t116041; });
co_return Value(true);
}
Value w8325(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8325(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// inside12 29723
Value f8330(Value S37_54500, Value k_54503) { 
return lengthOf(({ const Value t116090 = get(S37_54500, NM(183), SITE(78589)); ({ const Value t116091[] = {Value(function(w8331, "", 1, {k_54503}, 2))}; invoke(t116090, NM(52), SITE(78590), t116091, uint32_t(1)); }); }), SITE(78591));
}
// function 30804
Value w8404(const Call& c) { (void)c;   const Value K_54797 = c.fn->held_()[0]; const Value g_54799 = c.fn->held_()[1]; const Value z_54800 = c.fn->held_()[2];   
return ({ const Value t117276 = K_54797; ({ const Value t117277[] = {g_54799, z_54800}; invoke(t117276, NM(1474), SITE(79675), t117277, uint32_t(2)); }); });
}
// function 31193
static Sleeper g8418(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_54856 = c.fn->held_()[0]; const Value kind3_54855 = c.fn->held_()[1]; Value S37_54857 = c[0]; 
Value n3_54858 = (equal(Value(kindOf(get(o_54856, NM(115), SITE(79760)))), TX(111)) ? ({ const Value t117385 = o_54856; ({ const Value t117386[] = {S37_54857}; invoke(t117385, NM(115), SITE(79758), t117386, uint32_t(1)); }); }) : ({ const Value t117387 = get(o_54856, NM(115), SITE(79759)); truthy(t117387) ? t117387 : Value(1.0); })); Value s2_54859 = ({ const Value t117388 = S37_54857; ({ const Value t117389[] = {Value((-1.0)), Value(1.0)}; invoke(t117388, NM(919), SITE(79761), t117389, uint32_t(2)); }); }); const Value t117390 = listOf(get(S37_54857, NM(322), SITE(79762))); Value a2_54860 = element(t117390, 0.0); Value b_54861 = element(t117390, 1.0); Value l_54862 = Value(array());
{ double i_54866 = 0.0;
for (; less(Value(i_54866), n3_54858, 0); (i_54866 = (i_54866 + 1.0))) {
{
Value c2_54867 = ({ const Value t117392 = S37_54857; ({ const Value t117393[] = {(truthy(({ const Value t117396 = global(NM(154), SITE(79764)); ({ const Value t117397[] = {kind3_54855}; invoke(t117396, NM(1466), SITE(79765), t117397, uint32_t(1)); }); })) ? ({ const Value t117394 = S37_54857; ({ const Value t117395[] = {kind3_54855}; invoke(t117394, NM(919), SITE(79763), t117395, uint32_t(1)); }); }) : kind3_54855), null, ({ Obj* t117398 = object(5); t117398->put(NM(7), (less(s2_54859, Value(0.0), 1) ? Value(({ double t117401 = (num(a2_54860) - 1.0); (t117401 - ({ double t117400 = i_54866; (t117400 * num(({ const Value t117399 = get(o_54856, NM(303), SITE(79766)); truthy(t117399) ? t117399 : Value(1.2); }))); })); })) : ({ Value t117404 = add(b_54861, Value(1.0)); add(t117404, Value(({ double t117403 = i_54866; (t117403 * num(({ const Value t117402 = get(o_54856, NM(303), SITE(79767)); truthy(t117402) ? t117402 : Value(1.2); }))); }))); }))); t117398->put(NM(108), ({ Value t117407 = get(S37_54857, NM(108), SITE(79768)); add(t117407, ({ const Value t117405 = S37_54857; ({ const Value t117406[] = {Value((-0.25)), Value(0.25)}; invoke(t117405, NM(115), SITE(79769), t117406, uint32_t(2)); }); })); })); t117398->put(NM(135), Value(({ Value t117411 = ({ const Value t117408 = S37_54857; ({ const Value t117409[] = {Value(0.9), Value(1.1)}; invoke(t117408, NM(115), SITE(79770), t117409, uint32_t(2)); }); }); (num(t117411) * (truthy(({ const double t117410 = i_54866; !truthy(t117410) ? Value(t117410) : get(o_54856, NM(834), SITE(79771)); })) ? 0.6 : 1.0)); }))); copyInto(t117398, ({ const Value t117414 = get(o_54856, NM(173), SITE(79772)); !truthy(t117414) ? t117414 : made(SHAPE(493), {({ const Value t117412 = S37_54857; ({ const Value t117413[] = {get(o_54856, NM(173), SITE(79773))}; invoke(t117412, NM(919), SITE(79774), t117413, uint32_t(1)); }); })}); })); copyInto(t117398, ({ const Value t117415 = get(o_54856, NM(757), SITE(79775)); !truthy(t117415) ? t117415 : made(SHAPE(1431), {get(o_54856, NM(757), SITE(79776))}); })); Value{t117398}; })}; invoke(t117392, NM(921), SITE(79777), t117393, uint32_t(3)); }); });
(void)({ const Value t117416 = s2_54859; set(c2_54867, NM(114), t117416, SITE(79778)); t117416; });
(void)({ const Value t117417 = l_54862; ({ const Value t117418[] = {c2_54867}; invoke(t117417, NM(2), SITE(79779), t117418, uint32_t(1)); }); });
}
} }
Value v_54863 = ({ const Value t117419 = get(o_54856, NM(167), SITE(79780)); truthy(t117419) ? t117419 : Value(0.8); }); double gap3_54864 = ({ Value t117423 = ({ const Value t117420 = get(o_54856, NM(303), SITE(79781)); truthy(t117420) ? t117420 : Value(1.1); }); Jmax(num(t117423), ((2.0 * num(({ const Value t117421 = S37_54857; ({ const Value t117422[] = {element(l_54862, 0.0)}; invoke(t117421, NM(345), SITE(79782), t117422, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t117424 = l_54862; ({ const Value t117425[] = {Value(function(w8419, "", 2, {s2_54859, a2_54860, Value(gap3_54864), b_54861}, 2))}; invoke(t117424, NM(21), SITE(79783), t117425, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t117426 = S37_54857; ({ Arr* t117427 = array(1); spread(t117427, ({ const Value t117428 = l_54862; ({ const Value t117429[] = {Value(function(w8420, "", 2, {S37_54857, s2_54859, Value(gap3_54864), v_54863}, 2))}; invoke(t117428, NM(16), SITE(79784), t117429, uint32_t(1)); }); })); const Value t117427r = invoke(t117426, NM(270), SITE(79785), t117427->a, uint32_t(t117427->n)); keep(t117427); t117427r; }); })});
if (truthy(get(o_54856, NM(902), SITE(79786)))) {
(void)({ const Value t117430 = S37_54857; ({ const Value t117431[] = {({ const Value t117432 = S37_54857; ({ const Value t117433[] = {get(o_54856, NM(902), SITE(79787))}; invoke(t117432, NM(919), SITE(79788), t117433, uint32_t(1)); }); }), ({ const Value t117434 = get(o_54856, NM(903), SITE(79789)); truthy(t117434) ? t117434 : Value((-20.0)); }), element(l_54862, 0.0)}; invoke(t117430, NM(902), SITE(79790), t117431, uint32_t(3)); }); });
}
{ double r_54872 = 0.0;
for (; ({ double t117437 = r_54872; less(Value(t117437), ({ const Value t117436 = get(o_54856, NM(914), SITE(79791)); truthy(t117436) ? t117436 : Value(3.0); }), 0); }); (r_54872 = (r_54872 + 1.0))) {
{
(void)(co_await Each{({ const Value t117438 = S37_54857; ({ Arr* t117439 = array(1); spread(t117439, ({ const Value t117440 = l_54862; ({ const Value t117441[] = {Value(function(w8421, "", 1, {S37_54857, v_54863}, 2))}; invoke(t117440, NM(16), SITE(79792), t117441, uint32_t(1)); }); })); const Value t117439r = invoke(t117438, NM(270), SITE(79793), t117439->a, uint32_t(t117439->n)); keep(t117439); t117439r; }); })});
if (truthy(({ const bool t117442 = less(get(get(S37_54857, NM(939), SITE(79794)), NM(947), SITE(79795)), Value(0.5), 1); t117442 ? Value(t117442) : get(get(S37_54857, NM(939), SITE(79796)), NM(787), SITE(79797)); }))) {
{
if (truthy(get(o_54856, NM(902), SITE(79798)))) {
(void)({ const Value t117443 = S37_54857; ({ const Value t117444[] = {({ const Value t117445 = S37_54857; ({ const Value t117446[] = {get(o_54856, NM(902), SITE(79799))}; invoke(t117445, NM(919), SITE(79800), t117446, uint32_t(1)); }); }), ({ const Value t117447 = get(o_54856, NM(903), SITE(79801)); truthy(t117447) ? t117447 : Value((-18.0)); }), element(l_54862, 0.0)}; invoke(t117443, NM(902), SITE(79802), t117444, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_54865 = ({ const bool t117448 = less(get(get(S37_54857, NM(939), SITE(79803)), NM(947), SITE(79804)), Value(0.5), 1); t117448 ? Value(t117448) : get(get(S37_54857, NM(939), SITE(79805)), NM(787), SITE(79806)); });
(void)(co_await Each{({ const Value t117449 = S37_54857; ({ Arr* t117450 = array(1); spread(t117450, ({ const Value t117451 = l_54862; ({ const Value t117452[] = {Value(function(w8423, "", 2, {S37_54857, s2_54859, scared_54865, v_54863}, 2))}; invoke(t117451, NM(16), SITE(79807), t117452, uint32_t(1)); }); })); const Value t117450r = invoke(t117449, NM(270), SITE(79808), t117450->a, uint32_t(t117450->n)); keep(t117450); t117450r; }); })});
co_return undefined;
}
Value w8418(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8418(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31321
Value w8436(const Call& c) { (void)c;     Value q2_54909 = c[0]; 
return get(q2_54909, NM(860), SITE(79993));
}
// snack 35058
Value w8477(const Call& c) { Globals& G = *now_; (void)c;     Value S37_55012 = c[0]; 
Value L3_55013 = get(get(S37_55012, NM(939), SITE(80268)), NM(78), SITE(80269)); Value l_55014 = ({ Arr* t118085 = array(1); spread(t118085, G.FOOD_1130); Value{t118085}; });
if (less(get(get(S37_55012, NM(939), SITE(80270)), NM(104), SITE(80271)), Value(10.0), 0)) {
(void)({ const Value t118086 = l_55014; ({ const Value t118087[] = {Value(4.0), Value(1.0)}; invoke(t118086, NM(318), SITE(80272), t118087, uint32_t(2)); }); });
}
if ((equal(L3_55013, TX(35)) || equal(L3_55013, TX(42)))) {
(void)({ const Value t118088 = l_55014; ({ const Value t118089[] = {listed({TX(683), TX(675)}), listed({TX(702), TX(674)})}; invoke(t118088, NM(2), SITE(80273), t118089, uint32_t(2)); }); });
}
if (equal(L3_55013, TX(70))) {
(void)({ const Value t118090 = l_55014; ({ const Value t118091[] = {listed({TX(832), TX(675)}), listed({TX(690), TX(675)}), listed({TX(840), TX(675)})}; invoke(t118090, NM(2), SITE(80274), t118091, uint32_t(3)); }); });
}
if (equal(L3_55013, TX(653))) {
(void)({ const Value t118092 = l_55014; ({ const Value t118093[] = {listed({TX(832), TX(675)}), listed({TX(546), TX(955)}), listed({TX(840), TX(675)})}; invoke(t118092, NM(2), SITE(80275), t118093, uint32_t(3)); }); });
}
if (equal(L3_55013, TX(53))) {
(void)({ const Value t118094 = l_55014; ({ const Value t118095[] = {listed({TX(690), TX(675)}), listed({TX(840), TX(675)})}; invoke(t118094, NM(2), SITE(80276), t118095, uint32_t(2)); }); });
}
if (equal(L3_55013, TX(33))) {
(void)({ const Value t118096 = l_55014; ({ const Value t118097[] = {listed({TX(546), TX(955)}), listed({TX(840), TX(675)})}; invoke(t118096, NM(2), SITE(80277), t118097, uint32_t(2)); }); });
}
return ({ const Value t118098 = S37_55012; ({ const Value t118099[] = {l_55014}; invoke(t118098, NM(919), SITE(80278), t118099, uint32_t(1)); }); });
}
// view 37291
Value w8603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(873), SITE(82067)), NM(322), SITE(82068));
}
// enter 37365
Value w8613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55453 = c[0]; Value t120666 = c[1]; if (t120666.undef()) t120666 = ({ const Value t120667 = self; ({ const Value t120668[] = {TX(12), TX(9), TX(687)}; invoke(t120667, NM(919), SITE(82167), t120668, uint32_t(3)); }); }); Value from3_55454 = t120666; Value t120669 = c[2]; if (t120669.undef()) t120669 = get(self, NM(108), SITE(82168)); Value z_55455 = t120669; 
const Value t120670 = listOf(get(self, NM(322), SITE(82169))); Value a2_55456 = element(t120670, 0.0); Value b_55457 = element(t120670, 1.0); Value P14_55458 = get(self, NM(929), SITE(82170));
if ((equal(from3_55454, TX(687)) && ({ Value t120671 = get(P14_55458, NM(861), SITE(82171)); equal(t120671, ({ 0.0; undefined; })); }))) {
(void)(from3_55454 = ({ const Value t120672 = self; ({ const Value t120673[] = {TX(12), TX(9)}; invoke(t120672, NM(919), SITE(82172), t120673, uint32_t(2)); }); }));
}
if (equal(from3_55454, TX(687))) {
{
(void)({ const Value t120674 = self; ({ const Value t120675[] = {TX(1136), Value((-20.0)), made(SHAPE(197), {get(P14_55458, NM(861), SITE(82173)), get(G.Z2_1168, NM(341), SITE(82174))}), Value(0.6)}; invoke(t120674, NM(902), SITE(82175), t120675, uint32_t(4)); }); });
Value R3_55461 = get(get(self, NM(873), SITE(82176)), NM(419), SITE(82177));
if (truthy(R3_55461)) {
{
Value m4_55462 = ({ const Value t120676 = self; ({ const Value t120677[] = {o_55453, ({ Value t120680 = get(P14_55458, NM(861), SITE(82178)); add(t120680, ({ const Value t120678 = self; ({ const Value t120679[] = {Value((-0.5)), Value(0.5)}; invoke(t120678, NM(115), SITE(82179), t120679, uint32_t(2)); }); })); }), get(G.IN_1049, NM(359), SITE(82180))}; invoke(t120676, NM(448), SITE(82181), t120677, uint32_t(3)); }); });
(void)({ const bool t120681 = true; set(m4_55462, NM(431), Value(t120681), SITE(82182)); t120681; });
return m4_55462;
}
}
return ({ const Value t120682 = self; ({ const Value t120683[] = {o_55453, get(P14_55458, NM(861), SITE(82183)), get(G.Z2_1168, NM(341), SITE(82184))}; invoke(t120682, NM(448), SITE(82185), t120683, uint32_t(3)); }); });
}
}
Box* X_55459 = box((equal(from3_55454, TX(12)) ? ({ const Value t120684[] = {Value((-75.0)), Value((num(a2_55456) - 2.0))}; call(G.max8_1161, undefined, t120684, uint32_t(2)); }) : ({ const Value t120685[] = {Value(75.0), add(b_55457, Value(2.0))}; call(G.min8_1160, undefined, t120685, uint32_t(2)); })));
{ double n3_55463 = 0.0;
for (; truthy(({ const bool t120689 = (n3_55463 < 9.0); !t120689 ? Value(t120689) : ({ const Value t120687 = get(get(get(self, NM(873), SITE(82186)), NM(1399), SITE(82187)), NM(183), SITE(82188)); ({ const Value t120688[] = {Value(function(w8614, "", 1, {Value(reinterpret_cast<uint64_t>(X_55459), 0), P14_55458, z_55455}, 2))}; invoke(t120687, NM(55), SITE(82189), t120688, uint32_t(1)); }); }); })); (n3_55463 = (n3_55463 + 1.0))) {
(void)(X_55459->v = ({ Value t120690 = X_55459->v; add(t120690, Value((equal(from3_55454, TX(12)) ? (-1.0) : 1.0))); }));
} }
Value m3_55460 = ({ const Value t120691 = self; ({ const Value t120692[] = {o_55453, X_55459->v, z_55455}; invoke(t120691, NM(448), SITE(82190), t120692, uint32_t(3)); }); });
(void)({ const double t120693 = (equal(from3_55454, TX(12)) ? 1.0 : (-1.0)); set(m3_55460, NM(114), Value(t120693), SITE(82191)); t120693; });
(void)({ const Value t120694 = from3_55454; set(m3_55460, NM(100), t120694, SITE(82192)); t120694; });
return m3_55460;
}
// toner 38040
Value w8738(const Call& c) { (void)c;     Value K_55849 = c[0]; Value t121827 = c[1]; if (t121827.undef()) t121827 = Value(0.0); Value k_55850 = t121827; 
return (truthy(get(K_55849, NM(872), SITE(83261))) ? Value(function(w8739, "", 1, {K_55849}, 2)) : Value(function(w8740, "", 1, {K_55849, k_55850}, 2)));
}
// can 38292
Value w8780(const Call& c) { Globals& G = *now_; (void)c;     Value K_56112 = c[0]; Value a2_56113 = c[1]; Value x_56114 = c[2]; Value y_56115 = c[3]; Value m3_56116 = c[4]; Value t_56117 = c[5]; Value line8_56118 = c[6]; 
return ({ const Value t122166 = ({ const Value t122165[] = {K_56112, a2_56113, x_56114, y_56115, m3_56116, line8_56118}; call(G.pen2_1184, undefined, t122165, uint32_t(6)); }); ({ const Value t122167[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t122168[] = {({ const Value t122169 = get(a2_56113, NM(149), SITE(83426)); truthy(t122169) ? t122169 : TX(829); })}; call(t_56117, undefined, t122168, uint32_t(1)); })}; invoke(t122166, NM(82), SITE(83427), t122167, uint32_t(5)); }); });
}
// bin 38304
Value w8785(const Call& c) { Globals& G = *now_; (void)c;     Value K_56150 = c[0]; Value a2_56151 = c[1]; Value x_56152 = c[2]; Value y_56153 = c[3]; Value m3_56154 = c[4]; Value t_56155 = c[5]; Value line8_56156 = c[6]; 
Value P14_56157 = ({ const Value t122194[] = {K_56150, a2_56151, x_56152, y_56153, m3_56154, line8_56156}; call(G.pen2_1184, undefined, t122194, uint32_t(6)); });
if (truthy(get(a2_56151, NM(945), SITE(83437)))) {
(void)({ const Value t122195 = P14_56157; ({ const Value t122196[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t122197[] = {TX(6808)}; call(t_56155, undefined, t122197, uint32_t(1)); })}; invoke(t122195, NM(82), SITE(83438), t122196, uint32_t(5)); }); });
} else {
{
(void)({ const Value t122198 = P14_56157; ({ const Value t122199[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t122200[] = {TX(6808)}; call(t_56155, undefined, t122200, uint32_t(1)); })}; invoke(t122198, NM(82), SITE(83439), t122199, uint32_t(5)); }); });
(void)({ const Value t122201 = P14_56157; ({ const Value t122202[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t122203[] = {TX(6809)}; call(t_56155, undefined, t122203, uint32_t(1)); })}; invoke(t122201, NM(82), SITE(83440), t122202, uint32_t(5)); }); });
}
}
return undefined;
}
// frisbee 38529
Value w8814(const Call& c) { Globals& G = *now_; (void)c;     Value K_56390 = c[0]; Value a2_56391 = c[1]; Value x_56392 = c[2]; Value y_56393 = c[3]; Value m3_56394 = c[4]; Value t_56395 = c[5]; 
return ({ const Value t122589 = ({ const Value t122588[] = {K_56390, a2_56391, x_56392, y_56393, m3_56394}; call(G.pen2_1184, undefined, t122588, uint32_t(5)); }); ({ const Value t122590[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t122591[] = {TX(962)}; call(t_56395, undefined, t122591, uint32_t(1)); })}; invoke(t122589, NM(248), SITE(83652), t122590, uint32_t(5)); }); });
}
// function 44118
Value w8942(const Call& c) { (void)c;   const Value q2_57006 = c.fn->held_()[0]; const Value k_57015 = c.fn->held_()[1];  Value d_57022 = c[0]; Value i_57023 = c[1]; 
return Value((({ Value t124188 = element(element(q2_57006, add(i_57023, Value(1.0))), k_57015); (num(t124188) - num(element(element(q2_57006, i_57023), k_57015))); }) / num(d_57022)));
}
// sack 46113
Value w9023(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack_1576;
}
// dog 46142
Value w9047(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog_1543;
}
// laptop 46159
Value w9064(const Call& c) { Globals& G = *now_; (void)c;      
return G.laptop_1549;
}
// function 46502
Value w9157(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57361 = num(c.fn->held_()[0]); const Value on13_57384 = c.fn->held_()[1]; const Value near13_57370 = c.fn->held_()[2]; const Value far7_57371 = c.fn->held_()[3]; const Value j_57357 = c.fn->held_()[4]; const Value area5_57367 = c.fn->held_()[5]; const Value rubble2_57456 = c.fn->held_()[6]; const Value free4_57369 = c.fn->held_()[7]; const Value N8_57362 = c.fn->held_()[8]; const Value out10_57358 = c.fn->held_()[9];  Value h4_57518 = c[0]; 
double X_57519 = (S03_57361 + ({ Value t125173 = ({ const Value t125172[] = {Value(0.0)}; call(h4_57518, undefined, t125172, uint32_t(1)); }); (num(t125173) * G.CELL7_1338); })); double l_57520 = (2.5 + (9.0 * Jpow(num(({ const Value t125174[] = {Value(1.0)}; call(h4_57518, undefined, t125174, uint32_t(1)); })), 1.5))); double side7_57521 = (less(({ const Value t125175[] = {Value(2.0)}; call(h4_57518, undefined, t125175, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_57522 = (0.16 + (0.36 * num(({ const Value t125176[] = {Value(3.0)}; call(h4_57518, undefined, t125176, uint32_t(1)); }))));
if (truthy(f9144(Value(X_57519), Value((X_57519 + l_57520)), free4_57369, N8_57362))) {
(void)({ const Value t125177 = self; ({ const Value t125178[] = {Value(X_57519), Value(l_57520), Value(d_57522), Value(side7_57521), near13_57370, far7_57371, j_57357, ({ const Value t125179[] = {Value(4.0)}; call(h4_57518, undefined, t125179, uint32_t(1)); }), Value(function(w9158, "", 1, {area5_57367, rubble2_57456, out10_57358}, 2))}; invoke(t125177, NM(2863), SITE(85323), t125178, uint32_t(9)); }); });
}
return undefined;
}
// function 46509
Value w9160(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57361 = num(c.fn->held_()[0]); const Value on13_57384 = c.fn->held_()[1]; const Value near13_57370 = c.fn->held_()[2]; const Value far7_57371 = c.fn->held_()[3]; const Value j_57357 = c.fn->held_()[4]; const Value area5_57367 = c.fn->held_()[5]; const Value dusty2_57526 = c.fn->held_()[6]; const Value free4_57369 = c.fn->held_()[7]; const Value N8_57362 = c.fn->held_()[8]; const Value out10_57358 = c.fn->held_()[9];  Value h4_57529 = c[0]; 
double X_57530 = (S03_57361 + ({ Value t125185 = ({ const Value t125184[] = {Value(0.0)}; call(h4_57529, undefined, t125184, uint32_t(1)); }); (num(t125185) * G.CELL7_1338); })); double l_57531 = (6.0 + (20.0 * Jpow(num(({ const Value t125186[] = {Value(1.0)}; call(h4_57529, undefined, t125186, uint32_t(1)); })), 1.4))); double side7_57532 = (less(({ const Value t125187[] = {Value(2.0)}; call(h4_57529, undefined, t125187, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(f9144(Value(X_57530), Value((X_57530 + l_57531)), free4_57369, N8_57362))) {
(void)({ const Value t125188 = self; ({ const Value t125189[] = {Value(X_57530), Value(l_57531), Value((0.25 + (0.6 * num(({ const Value t125190[] = {Value(3.0)}; call(h4_57529, undefined, t125190, uint32_t(1)); }))))), Value(side7_57532), near13_57370, far7_57371, j_57357, ({ const Value t125191[] = {Value(4.0)}; call(h4_57529, undefined, t125191, uint32_t(1)); }), Value(function(w9161, "", 1, {area5_57367, dusty2_57526, out10_57358}, 2))}; invoke(t125188, NM(2863), SITE(85326), t125189, uint32_t(9)); }); });
}
return undefined;
}
// bank2 46903
Value w9205(const Call& c) { Globals& G = *now_; (void)c;     Value l_57775 = c[0]; Value r_57776 = c[1]; Value x02_57777 = c[2]; Value x12_57778 = c[3]; Value foot8_57779 = c[4]; Value tall2_57780 = c[5]; Value n3_57781 = c[6]; 
{ double i_57782 = 0.0;
for (; less(Value(i_57782), n3_57781, 0); (i_57782 = (i_57782 + 1.0))) {
{
double u_57783 = (num(({ double t125559 = i_57782; add(Value(t125559), ({ const Value t125558[] = {Value(0.1), Value(0.9)}; call(r_57776, undefined, t125558, uint32_t(2)); })); })) / num(n3_57781)); double e_57784 = Jpow(std::sin((M_PI * num(({ const Value t125560[] = {Value(u_57783)}; call(G.clamp4_220, undefined, t125560, uint32_t(1)); })))), 0.55); double R3_57785 = ((num(tall2_57780) * (0.25 + (0.75 * Jpow(num(call(r_57776, undefined, nullptr, uint32_t(0))), 2.2)))) * (0.35 + (0.65 * e_57784)));
(void)({ const Value t125561 = l_57775; ({ const Value t125562[] = {listed({({ const Value t125563[] = {x02_57777, x12_57778, Value(u_57783)}; call(G.mix3_221, undefined, t125563, uint32_t(3)); }), add(foot8_57779, Value((R3_57785 * num(({ const Value t125564[] = {Value(0.15), Value(0.55)}; call(r_57776, undefined, t125564, uint32_t(2)); }))))), ({ const Value t125565[] = {Value((-0.05)), Value(0.12)}; call(r_57776, undefined, t125565, uint32_t(2)); }), Value(R3_57785)})}; invoke(t125561, NM(2), SITE(85423), t125562, uint32_t(1)); }); });
}
} }
return undefined;
}
// gritted 49046
Value w9323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_58665 = get(self, NM(119), SITE(86797)); Value s2_58666 = get(self, NM(77), SITE(86798));
return (truthy(({ const Value t127588 = ({ const Value t127585 = get(self, NM(276), SITE(86801)); truthy(t127585) ? t127585 : Value(!truthy(({ Value t127583; t127583 = ({ const Value t127584 = w_58665; if (t127584.none()) goto L127582; get(t127584, NM(40), SITE(86802)); }); L127582: t127583; }))); }); truthy(t127588) ? t127588 : Value(!truthy(({ const Value t127586 = global(NM(1043), SITE(86803)); ({ const Value t127587[] = {s2_58666}; invoke(t127586, NM(1222), SITE(86804), t127587, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t127576[] = {Value((std::fabs(({ Value t127581 = ({ const Value t127577 = w_58665; ({ const Value t127578[] = {add(s2_58666, Value(20.0))}; invoke(t127577, NM(40), SITE(86799), t127578, uint32_t(1)); }); }); (num(t127581) - num(({ const Value t127579 = w_58665; ({ const Value t127580[] = {Value((num(s2_58666) - 20.0))}; invoke(t127579, NM(40), SITE(86800), t127580, uint32_t(1)); }); }))); })) / 40.0)), Value(0.05), Value(0.09)}; call(G.ease_223, undefined, t127576, uint32_t(3)); }));
}
// function 52042
Value w9603(const Call& c) { (void)c;   const Value hx7_60404 = c.fn->held_()[0]; const Value G16_60400 = c.fn->held_()[1]; const Value hy2_60405 = c.fn->held_()[2]; const Value f3_60408 = c.fn->held_()[3];  Value p2_60409 = c[0]; 
return ({ const Value t131720 = p2_60409; ({ const Value t131721[] = {Value((-num(hx7_60404))), Value((num(get(G16_60400, NM(126), SITE(89916))) - num(hy2_60405))), f3_60408}; invoke(t131720, NM(431), SITE(89917), t131721, uint32_t(3)); }); });
}
// swisslake 60502
Value w9921(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62160 = c[0]; Value X_62161 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t135808[] = {sd_62160, Value(1422.0), Value((num(X_62161) / 3000.0))}; call(G.noise_225, undefined, t135808, uint32_t(3)); })))));
}
// function 60584
Value w9944(const Call& c) { (void)c;     Value R3_62272 = c[0]; 
return Value((truthy(get(R3_62272, NM(2879), SITE(92611))) ? 1.0 : 0.0));
}
// at14 60631
Value f9950(double X_62317, Value K_62254) { 
return ({ const Value t136074 = get(K_62254, NM(119), SITE(92616)); ({ const Value t136075[] = {Value(X_62317), Value(function(w9951, "", 1, {}, 2))}; invoke(t136074, NM(302), SITE(92617), t136075, uint32_t(2)); }); });
}
// function 60858
Value w9969(const Call& c) { Globals& G = *now_; (void)c;     const Value t136215 = listOf(c[0]); Value k_62398 = element(t136215, 0.0); Value f3_62399 = element(t136215, 1.0); 
return listed({k_62398, (truthy(({ const Value t136217 = G.FLOAT_1834; ({ const Value t136218[] = {k_62398}; invoke(t136217, NM(277), SITE(92723), t136218, uint32_t(1)); }); })) ? f3_62399 : ({ const Value t136216[] = {f3_62399}; call(G.ashore_1835, undefined, t136216, uint32_t(1)); }))});
}
// watertrough 61323
Value w10020(const Call& c) { Globals& G = *now_; (void)c;     Value K_62570 = c[0]; Value q2_62571 = c[1]; Value T4_62572 = c[2]; 
Value P14_62573 = f126(K_62570, T4_62572, undefined); double t_62574 = (num(get(K_62570, NM(123), SITE(92916))) * 1.6);
Value l_62575 = Value(array());
{ double e_62576 = 0.0;
for (; (e_62576 < 8.0); (e_62576 = (e_62576 + 1.0))) {
(void)({ const Value t136512 = l_62575; ({ const Value t136513[] = {listed({listed({Value(((-10.0) + (e_62576 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_62576 * 2.8))), Value((1.5 - (e_62576 * 0.09)))})})}; invoke(t136512, NM(2), SITE(92917), t136513, uint32_t(1)); }); });
} }
(void)({ const Value t136514 = P14_62573; ({ const Value t136515[] = {l_62575, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t136514, NM(246), SITE(92918), t136515, uint32_t(3)); }); });
(void)({ const Value t136516 = P14_62573; ({ const Value t136517[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t136516, NM(245), SITE(92919), t136517, uint32_t(2)); }); });
if (less(get(get(K_62570, NM(120), SITE(92920)), NM(104), SITE(92921)), Value(1.0), 1)) {
{
(void)({ const Value t136518 = P14_62573; ({ const Value t136519[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t136520 = K_62570; ({ const Value t136521[] = {({ const Value t136522 = K_62570; ({ const Value t136523[] = {get(get(K_62570, NM(171), SITE(92922)), NM(274), SITE(92923)), G.WHITE2_391, Value(0.5)}; invoke(t136522, NM(234), SITE(92924), t136523, uint32_t(3)); }); }), Value(0.85)}; invoke(t136520, NM(233), SITE(92925), t136521, uint32_t(2)); }); }), Value(1.3)}; invoke(t136518, NM(246), SITE(92926), t136519, uint32_t(3)); }); });
(void)({ const Value t136524 = P14_62573; ({ const Value t136525[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t136526 = K_62570; ({ const Value t136527[] = {({ const Value t136528 = K_62570; ({ const Value t136529[] = {get(get(K_62570, NM(171), SITE(92927)), NM(274), SITE(92928)), G.WHITE2_391, Value(0.5)}; invoke(t136528, NM(234), SITE(92929), t136529, uint32_t(3)); }); }), Value(0.85)}; invoke(t136526, NM(233), SITE(92930), t136527, uint32_t(2)); }); }), Value(1.4)}; invoke(t136524, NM(246), SITE(92931), t136525, uint32_t(3)); }); });
}
}
(void)({ const Value t136530 = P14_62573; ({ const Value t136531[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t136530, NM(231), SITE(92932), t136531, uint32_t(4)); }); });
(void)({ const Value t136532 = P14_62573; ({ const Value t136533[] = {({ const Value t136534 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t136535[] = {Value(function(w10021, "", 1, {Value(t_62574)}, 2))}; invoke(t136534, NM(16), SITE(92933), t136535, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t136532, NM(246), SITE(92934), t136533, uint32_t(3)); }); });
if (truthy(({ const Value t136536[] = {K_62570}; call(G.out4_1853, undefined, t136536, uint32_t(1)); }))) {
(void)({ const Value t136537 = K_62570; ({ const Value t136538[] = {({ Obj* t136539 = object(2); copyInto(t136539, q2_62571); t136539->put(NM(77), Value((num(get(q2_62571, NM(77), SITE(92935))) - 4.0))); Value{t136539}; }), Value(14.0), Value(1.1), ({ Obj* t136540 = object(2); copyInto(t136540, ({ const Value t136541 = K_62570; ({ const Value t136542[] = {get(q2_62571, NM(110), SITE(92936))}; invoke(t136541, NM(353), SITE(92937), t136542, uint32_t(1)); }); })); t136540->put(NM(57), TX(72)); Value{t136540}; })}; invoke(t136537, NM(1477), SITE(92938), t136538, uint32_t(4)); }); });
}
return undefined;
}
// eisstock 61549
Value w10045(const Call& c) { Globals& G = *now_; (void)c;     Value K_62705 = c[0]; Value q2_62706 = c[1]; Value T4_62707 = c[2]; 
if ((!truthy(({ const Value t136807[] = {K_62705}; call(G.snowy3_1855, undefined, t136807, uint32_t(1)); })) || !truthy(({ const Value t136808[] = {K_62705}; call(G.out4_1853, undefined, t136808, uint32_t(1)); })))) {
return undefined;
}
Value P14_62708 = f126(K_62705, T4_62707, undefined); double u_62709 = Jmod(num(get(K_62705, NM(123), SITE(93107))), 8.0);
(void)({ const Value t136809 = P14_62708; ({ const Value t136810[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t136811 = K_62705; ({ const Value t136812[] = {({ const Value t136813 = K_62705; ({ const Value t136814[] = {get(get(K_62705, NM(171), SITE(93108)), NM(274), SITE(93109)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K_62705, NM(171), SITE(93110)), NM(263), SITE(93111))))))}; invoke(t136813, NM(234), SITE(93112), t136814, uint32_t(3)); }); })}; invoke(t136811, NM(233), SITE(93113), t136812, uint32_t(1)); }); })}; invoke(t136809, NM(82), SITE(93114), t136810, uint32_t(5)); }); });

(void)f10046(6.0, P14_62708);
(void)f10046(7.1, P14_62708);
(void)f10046(((-7.0) + (11.6 * num(({ const Value t136815[] = {Value(u_62709), Value(0.8), Value(4.0)}; call(G.ease_223, undefined, t136815, uint32_t(3)); })))), P14_62708);
{ double e_62712 = 0.0;
for (; (e_62712 < 2.0); (e_62712 = (e_62712 + 1.0))) {
(void)({ const Value t136817[] = {K_62705, q2_62706, Value(((-8.0) + (e_62712 * (-1.2)))), made(SHAPE(1603), {Value(1.0), (truthy(({ const double t136818 = e_62712; truthy(t136818) ? Value(t136818) : Value((u_62709 > 1.4)); })) ? TX(61) : TX(625)), Value(3.0), TX(7388)}), Value(e_62712)}; call(G.one3_1856, undefined, t136817, uint32_t(5)); });
} }
{ double e_62713 = 0.0;
for (; (e_62713 < 3.0); (e_62713 = (e_62713 + 1.0))) {
(void)({ const Value t136820[] = {K_62705, q2_62706, Value((8.4 + e_62713)), made(SHAPE(1598), {Value((-1.0)), Value(3.0), TX(7389), ((e_62713 == 1.0) ? TX(623) : ({ 0.0; undefined; }))}), Value((e_62713 + 3.0))}; call(G.one3_1856, undefined, t136820, uint32_t(5)); });
} }
return undefined;
}
// many 62140
Value w10104(const Call& c) { (void)c;     Value l_62921 = c[0]; 
return ({ const Value t137290 = global(NM(50), SITE(93401)); ({ const Value t137291[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {l_62921})}; invoke(t137290, NM(427), SITE(93402), t137291, uint32_t(2)); }); });
}
// function 63039
Value w10160(const Call& c) { (void)c;   const double b_63280 = num(c.fn->held_()[0]);  Value a2_63282 = c[0]; 
return listed({listed({a2_63282, Value(0.0)}), listed({a2_63282, Value(b_63280)})});
}
// d 63262
Value f10184(Value q2_63429, Value K_63416, Value L3_63422) { 
return ({ const Value t138889 = K_63416; ({ const Value t138890[] = {({ const Value t138891 = K_63416; ({ const Value t138892[] = {({ const Value t138893 = L3_63422; ({ const Value t138894[] = {({ const Value t138895 = K_63416; ({ const Value t138896[] = {q2_63429}; invoke(t138895, NM(1473), SITE(94364), t138896, uint32_t(1)); }); })}; invoke(t138893, NM(267), SITE(94365), t138894, uint32_t(1)); }); }), get(L3_63422, NM(78), SITE(94366)), Value((0.2 * num(get(L3_63422, NM(203), SITE(94367)))))}; invoke(t138891, NM(234), SITE(94368), t138892, uint32_t(3)); }); })}; invoke(t138889, NM(233), SITE(94369), t138890, uint32_t(1)); }); });
}
// golden 63825
Value w10247(const Call& c) { (void)c;     Value a2_63743 = c[0]; Value b_63744 = c[1]; 
return Value(function(w10248, "", 1, {a2_63743, b_63744}, 2));
}
// share 63883
Value w10262(const Call& c) { (void)c;     Value K_63832 = c[0]; Value k_63833 = c[1]; 
return Value(function(w10263, "", 1, {K_63832, k_63833}, 2));
}
// runs 63958
Value w10282(const Call& c) { (void)c;     Value N8_63895 = c[0]; Value on13_63896 = c[1]; Value f3_63897 = c[2]; 
double a2_63898 = (-1.0);
{ double i_63899 = 0.0;
for (; less(Value(i_63899), N8_63895, 2); (i_63899 = (i_63899 + 1.0))) {
{
Value q2_63900 = ({ const bool t139926 = less(Value(i_63899), N8_63895, 0); !t139926 ? Value(t139926) : ({ const Value t139925[] = {Value(i_63899)}; call(on13_63896, undefined, t139925, uint32_t(1)); }); });
if (truthy(({ const Value t139927 = q2_63900; !truthy(t139927) ? t139927 : Value((a2_63898 < 0.0)); }))) {
(void)(a2_63898 = i_63899);
}
if (truthy(({ const Value t139928 = q2_63900; truthy(t139928) ? t139928 : Value((a2_63898 < 0.0)); }))) {
continue;
}
if ((({ double t139929 = i_63899; (t139929 - a2_63898); }) > 2.0)) {
(void)({ const Value t139930[] = {Value(a2_63898), Value((i_63899 - 1.0))}; call(f3_63897, undefined, t139930, uint32_t(2)); });
}
(void)(a2_63898 = (-1.0));
}
} }
return undefined;
}
// species 64984
Value w10337(const Call& c) { (void)c;     Value r_64070 = c[0]; Value d_64071 = c[1]; Value H6_64072 = c[2]; 
return (less(r_64070, Value(0.66), 0) ? listed({TX(7721), Value(9.0), Value(19.0)}) : (less(r_64070, Value(0.84), 0) ? listed({TX(105), Value(9.0), Value(20.0)}) : (less(r_64070, Value(0.92), 0) ? listed({TX(1829), Value(0.4), Value(1.0)}) : listed({TX(110), Value(0.7), Value(2.6)}))));
}
// species 65142
Value w10343(const Call& c) { (void)c;     Value r_64078 = c[0]; 
return (less(r_64078, Value(0.7), 0) ? listed({TX(1829), Value(0.3), Value(0.8)}) : listed({TX(110), Value(0.5), Value(1.6)}));
}
// strat 65232
Value w10345(const Call& c) { Globals& G = *now_; (void)c;     Value u_64080 = c[0]; 
if (less(u_64080, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_64081 = 1.0;
for (; ({ double t140227 = i_64081; less(Value(t140227), lengthOf(G.WAY2_2013, SITE(95219)), 0); }); (i_64081 = (i_64081 + 1.0))) {
if (less(u_64080, element(({ Value t140228 = G.WAY2_2013; element(t140228, i_64081); }), 0.0), 3)) {
{
const Value t140230 = listOf(({ Value t140229 = G.WAY2_2013; element(t140229, (i_64081 - 1.0)); })); Value a2_64082 = element(t140230, 0.0); Value h4_64083 = element(t140230, 1.0); const Value t140232 = listOf(({ Value t140231 = G.WAY2_2013; element(t140231, i_64081); })); Value b_64084 = element(t140232, 0.0); Value g_64085 = element(t140232, 1.0);
return ({ const Value t140233[] = {g_64085, h4_64083, Value(({ double t140234 = (num(u_64080) - num(b_64084)); (t140234 / (num(a2_64082) - num(b_64084))); }))}; call(G.mix3_221, undefined, t140233, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// rim 65247
Value w10349(const Call& c) { Globals& G = *now_; (void)c;     Value X_64093 = c[0]; Value z_64094 = c[1]; Value base10_64095 = c[2]; Value k_64096 = c[3]; Value sd_64097 = c[4]; 
if (less(z_64094, Value(55.0), 0)) {
return base10_64095;
}
Value e_64098 = ({ const Value t140243[] = {sd_64097, X_64093}; call(G.edge3_2017, undefined, t140243, uint32_t(2)); }); Value top2_64099 = (less(z_64094, Value(300.0), 0) ? base10_64095 : Value((num(base10_64095) - 3.0))); double low9_64100 = (G.RIM2_2010 - num(top2_64099));
if (less(z_64094, e_64098, 0)) {
return Value(({ Value t140248 = add(base10_64095, Value(({ double t140245 = (0.4 + (0.012 * (num(z_64094) - 53.0))); (t140245 * num(({ const Value t140244[] = {sd_64097, k_64096, Value((num(X_64093) / 60.0))}; call(G.noise_225, undefined, t140244, uint32_t(3)); }))); }))); (num(t140248) - ({ double t140247 = (num(z_64094) * 0.055); (t140247 * num(({ const Value t140246[] = {Value((num(z_64094) - num(e_64098))), Value((-34.0)), Value(0.0)}; call(G.ease_223, undefined, t140246, uint32_t(3)); }))); })); }));
}
if (less(z_64094, Value(5000.0), 0)) {
{
double at14_64101 = (less(z_64094, Value(100.0), 0) ? 0.0 : (less(z_64094, Value(1000.0), 0) ? 1.0 : 2.0)); double w_64102 = ((num(z_64094) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at14_64101))) + 220.0); double q2_64103 = ({ double t140253 = ({ double t140251 = (Jpow(num(({ const Value t140249[] = {sd_64097, add(Value(1964.0), k_64096), Value((num(X_64093) / w_64102))}; call(G.ridge3_2015, undefined, t140249, uint32_t(3)); })), 1.5) * 0.8); (t140251 + (0.24 * num(({ const Value t140250[] = {sd_64097, add(Value(1970.0), k_64096), Value((num(X_64093) / (w_64102 * 0.3)))}; call(G.ridge3_2015, undefined, t140250, uint32_t(3)); })))); }); (t140253 + (0.05 * num(({ const Value t140252[] = {sd_64097, add(Value(1975.0), k_64096), Value((num(X_64093) / (w_64102 * 0.08)))}; call(G.noise_225, undefined, t140252, uint32_t(3)); })))); }); double u_64104 = (less(z_64094, Value(100.0), 0) ? (-0.4) : (less(z_64094, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_64103)) : (less(z_64094, Value(2000.0), 0) ? (0.1 + (0.95 * q2_64103)) : (0.28 + (0.72 * q2_64103)))));
return Value(((num(({ const Value t140254[] = {Value(u_64104)}; call(G.strat_2014, undefined, t140254, uint32_t(1)); })) - low9_64100) - ((u_64104 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_64094, Value(9000.0), 0)) {
{
double q2_64105 = ({ double t140259 = ({ double t140257 = (Jpow(num(({ const Value t140255[] = {sd_64097, Value(1980.0), Value((num(X_64093) / 3300.0))}; call(G.ridge3_2015, undefined, t140255, uint32_t(3)); })), 1.4) * 0.62); (t140257 + (0.34 * num(({ const Value t140256[] = {sd_64097, Value(1981.0), Value((num(X_64093) / 1250.0))}; call(G.ridge3_2015, undefined, t140256, uint32_t(3)); })))); }); (t140259 + (0.1 * num(({ const Value t140258[] = {sd_64097, Value(1982.0), Value((num(X_64093) / 420.0))}; call(G.ridge3_2015, undefined, t140258, uint32_t(3)); })))); });
return ({ const Value t140260[] = {Value((0.12 + (0.82 * q2_64105)))}; call(G.strat_2014, undefined, t140260, uint32_t(1)); });
}
}
if (less(z_64094, Value(20000.0), 0)) {
{
double q2_64106 = (0.5 + (0.5 * num(({ const Value t140261[] = {sd_64097, Value(1983.0), Value((num(X_64093) / 5200.0))}; call(G.noise_225, undefined, t140261, uint32_t(3)); })))); double g_64107 = ({ double t140264 = (num(({ const Value t140262[] = {sd_64097, Value(1984.0), Value((num(X_64093) / 1700.0))}; call(G.ridge3_2015, undefined, t140262, uint32_t(3)); })) * 0.5); (t140264 + (0.5 * num(({ const Value t140263[] = {sd_64097, Value(1985.0), Value((num(X_64093) / 620.0))}; call(G.ridge3_2015, undefined, t140263, uint32_t(3)); })))); });
return ({ Value t140267 = ({ const Value t140265[] = {Value(((0.74 + (0.42 * q2_64106)) - (0.3 * (1.0 - g_64107))))}; call(G.strat_2014, undefined, t140265, uint32_t(1)); }); add(t140267, ({ const Value t140266[] = {z_64094}; call(G.dip_2016, undefined, t140266, uint32_t(1)); })); });
}
}
return Value(({ double t140271 = ({ double t140269 = (G.RIM2_2010 + 262.0); (t140269 + (40.0 * num(({ const Value t140268[] = {sd_64097, Value(1986.0), Value((num(X_64093) / 16000.0))}; call(G.noise_225, undefined, t140268, uint32_t(3)); })))); }); (t140271 + (12.0 * num(({ const Value t140270[] = {sd_64097, Value(1987.0), Value((num(X_64093) / 3000.0))}; call(G.noise_225, undefined, t140270, uint32_t(3)); })))); }));
}
// function 65918
Value w10405(const Call& c) { (void)c;   const Value a2_64382 = c.fn->held_()[0]; const Value b_64383 = c.fn->held_()[1]; const Value h4_64385 = c.fn->held_()[2];  Value __64386 = c[0]; Value e_64387 = c[1]; 
return listed({listed({({ Value t140813 = add(a2_64382, Value(0.9)); add(t140813, Value((num(e_64387) * 1.6))); }), Value((num(add(b_64383, h4_64385)) - 0.8))}), listed({({ Value t140814 = add(a2_64382, Value(0.9)); add(t140814, Value((num(e_64387) * 1.6))); }), Value((num(add(b_64383, h4_64385)) - 0.55))})});
}
// stripmall 66231
Value w10432(const Call& c) { Globals& G = *now_; (void)c;     Value K_64576 = c[0]; Value i_64577 = c[1]; Value T4_64578 = c[2]; 
Value P14_64579 = ({ const Value t141357[] = {K_64576, T4_64578}; call(G.kit3_2039, undefined, t141357, uint32_t(2)); }); Value Q2_64580 = ({ const Value t141358[] = {K_64576, get(T4_64578, NM(83), SITE(95839)), get(T4_64578, NM(8), SITE(95840)), get(T4_64578, NM(235), SITE(95841)), get(T4_64578, NM(48), SITE(95842))}; call(G.pen4_1889, undefined, t141358, uint32_t(5)); }); Value W8_64581 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_64582 = listed({TX(7755), TX(7756), TX(7757), TX(1957), TX(7758), TX(7759), TX(7032), TX(7760), TX(7761), TX(7762)});
(void)({ const Value t141359 = P14_64579; ({ const Value t141360[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W8_64581}; invoke(t141359, NM(82), SITE(95843), t141360, uint32_t(5)); }); });
(void)({ const Value t141361 = P14_64579; ({ const Value t141362[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t141361, NM(245), SITE(95844), t141362, uint32_t(2)); }); });
(void)({ const Value t141363 = P14_64579; ({ const Value t141364[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W8_64581}; invoke(t141363, NM(245), SITE(95845), t141364, uint32_t(2)); }); });
{ double e_64583 = 0.0;
for (; (e_64583 < 6.0); (e_64583 = (e_64583 + 1.0))) {
{
double a2_64584 = ((-23.4) + (e_64583 * 8.0)); Value w_64585 = element(n3_64582, Jmod(num(({ Value t141366 = get(i_64577, NM(106), SITE(95846)); add(t141366, Value((e_64583 * 3.0))); })), 10.0));
(void)({ const Value t141367 = P14_64579; ({ const Value t141368[] = {Value(a2_64584), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t141369 = get(i_64577, NM(106), SITE(95847)); add(t141369, Value(e_64583)); }), made(SHAPE(432), {Value(0.85)})}; invoke(t141367, NM(254), SITE(95848), t141368, uint32_t(10)); }); });
(void)({ const Value t141370 = P14_64579; ({ const Value t141371[] = {Value((a2_64584 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t141370, NM(82), SITE(95849), t141371, uint32_t(5)); }); });
(void)({ const Value t141372[] = {K_64576, Q2_64580, w_64585, Value((a2_64584 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_64585, SITE(95850)))))), ({ Value t141374 = listed({get(G.NEON2_1886, NM(1097), SITE(95851)), get(G.NEON2_1886, NM(1537), SITE(95852)), get(G.NEON2_1886, NM(896), SITE(95853)), get(G.NEON2_1886, NM(808), SITE(95854)), get(G.NEON2_1886, NM(71), SITE(95855)), get(G.NEON2_1886, NM(332), SITE(95856))}); element(t141374, Jmod(num(({ double t141373 = e_64583; add(Value(t141373), get(i_64577, NM(106), SITE(95857))); })), 6.0)); })}; call(G.neonText_1892, undefined, t141372, uint32_t(7)); });
}
} }
(void)({ const Value t141375[] = {P14_64579, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm_1770, undefined, t141375, uint32_t(5)); });
(void)({ const Value t141376[] = {P14_64579, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm_1770, undefined, t141376, uint32_t(5)); });
(void)({ const Value t141377[] = {K_64576, i_64577, Value((num(get(i_64577, NM(108), SITE(95858))) - 1.0)), listed({listed({Value((-20.0)), TX(2056), ({ Value t141378 = G.PAINT_2049; element(t141378, Jmod(num(get(i_64577, NM(106), SITE(95859))), 7.0)); })}), listed({Value((-13.0)), TX(1959), ({ Value t141379 = G.PAINT_2049; element(t141379, Jmod(num(add(get(i_64577, NM(106), SITE(95860)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1284), ({ Value t141380 = G.PAINT_2049; element(t141380, Jmod(num(add(get(i_64577, NM(106), SITE(95861)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(2057), ({ Value t141381 = G.PAINT_2049; element(t141381, Jmod(num(add(get(i_64577, NM(106), SITE(95862)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(946), TX(7763)})})}; call(G.cars2_2046, undefined, t141377, uint32_t(4)); });
(void)({ const Value t141382[] = {K_64576, i_64577, Value((num(get(i_64577, NM(108), SITE(95863))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(210), {TX(623), Value(1.0)})}), listed({Value(10.0), made(SHAPE(187), {Value((-1.0)), TX(321)})})})}; call(G.people3_2045, undefined, t141382, uint32_t(4)); });
return undefined;
}
// y 66870
Value f10490(double a2_64938) { Globals& G = *now_; 
return ((a2_64938 < 0.0) ? ({ const Value t142475[] = {Value(0.0), Value(36.0), ({ const Value t142476[] = {Value(a2_64938), Value((-66.0)), Value(0.0)}; call(G.ease_223, undefined, t142476, uint32_t(3)); })}; call(G.mix3_221, undefined, t142475, uint32_t(3)); }) : ({ const Value t142477[] = {Value(38.0), Value(0.0), ({ const Value t142478[] = {Value(a2_64938), Value(24.0), Value(86.0)}; call(G.ease_223, undefined, t142478, uint32_t(3)); })}; call(G.mix3_221, undefined, t142477, uint32_t(3)); }));
}
// saltphoto 67290
Value w10545(const Call& c) { Globals& G = *now_; (void)c;     Value K_65252 = c[0]; Value q2_65253 = c[1]; Value T4_65254 = c[2]; 
(void)({ const Value t143242[] = {K_65252, q2_65253, Value((-2.6)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2065, undefined, t143242, uint32_t(4)); });
(void)({ const Value t143243[] = {K_65252, q2_65253, Value(1.0), made(SHAPE(1291), {TX(959), Value((-1.0)), Value(2.0), TX(6624)}), Value(1.0)}; call(G.one4_2065, undefined, t143243, uint32_t(5)); });
(void)({ const Value t143244[] = {K_65252, q2_65253, Value(2.6), made(SHAPE(4), {((std::sin(num(({ double t143245 = (num(get(K_65252, NM(123), SITE(97028))) * 0.4); add(Value(t143245), get(q2_65253, NM(110), SITE(97029))); }))) > 0.4) ? TX(959) : TX(61)), Value((-1.0))}), Value(2.0)}; call(G.one4_2065, undefined, t143244, uint32_t(5)); });
(void)({ const Value t143246[] = {K_65252, q2_65253, Value(9.0), TX(2056), Value(4.8), ({ Value t143247 = G.PAINT2_2069; element(t143247, Jmod(std::fabs(num(get(q2_65253, NM(110), SITE(97030)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2070, undefined, t143246, uint32_t(7)); });
return undefined;
}
// movieset 67512
Value w10570(const Call& c) { Globals& G = *now_; (void)c;     Value K_65384 = c[0]; Value q2_65385 = c[1]; Value T4_65386 = c[2]; 
Value P14_65387 = f126(K_65384, T4_65386, undefined);
(void)({ const Value t143544 = P14_65387; ({ const Value t143545[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t143544, NM(246), SITE(97228), t143545, uint32_t(3)); }); });
double u_65388 = ((-3.6) + (1.8 * std::sin((num(get(K_65384, NM(123), SITE(97229))) * 0.25))));
(void)({ const Value t143546 = P14_65387; ({ const Value t143547[] = {Value((u_65388 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t143546, NM(82), SITE(97230), t143547, uint32_t(5)); }); });
(void)({ const Value t143548 = P14_65387; ({ const Value t143549[] = {listed({listed({listed({Value(u_65388), Value(0.4)}), listed({Value(u_65388), Value(1.3)})})}), get(P14_65387, NM(239), SITE(97231)), Value(1.4)}; invoke(t143548, NM(246), SITE(97232), t143549, uint32_t(3)); }); });
(void)({ const Value t143550 = P14_65387; ({ const Value t143551[] = {Value((u_65388 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t143550, NM(82), SITE(97233), t143551, uint32_t(5)); }); });
(void)({ const Value t143552 = P14_65387; ({ const Value t143553[] = {Value((u_65388 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t143552, NM(231), SITE(97234), t143553, uint32_t(4)); }); });
(void)({ const Value t143554 = P14_65387; ({ const Value t143555[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P14_65387, NM(239), SITE(97235)), Value(1.0)}; invoke(t143554, NM(246), SITE(97236), t143555, uint32_t(3)); }); });
(void)({ const Value t143556 = P14_65387; ({ const Value t143557[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t143556, NM(245), SITE(97237), t143557, uint32_t(2)); }); });
(void)({ const Value t143558 = P14_65387; ({ const Value t143559[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t143558, NM(82), SITE(97238), t143559, uint32_t(5)); }); });
(void)({ const Value t143560[] = {K_65384, q2_65385, Value((u_65388 - 0.8)), made(SHAPE(1641), {TX(625), Value(1.0), Value(1.0)})}; call(G.one4_2065, undefined, t143560, uint32_t(4)); });
(void)({ const Value t143561[] = {K_65384, q2_65385, Value((-7.4)), made(SHAPE(1641), {TX(866), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_2065, undefined, t143561, uint32_t(5)); });
(void)({ const Value t143562[] = {K_65384, q2_65385, Value(4.4), made(SHAPE(1665), {TX(61), Value((-1.0)), Value(2.0), TX(7807), TX(981)}), Value(2.0)}; call(G.one4_2065, undefined, t143562, uint32_t(5)); });
(void)({ const Value t143563[] = {K_65384, q2_65385, Value(1.6), made(SHAPE(4), {TX(959), Value(1.0)}), Value(3.0)}; call(G.one4_2065, undefined, t143563, uint32_t(5)); });
(void)({ const Value t143564 = K_65384; ({ const Value t143565[] = {TX(1942), add(get(q2_65385, NM(77), SITE(97239)), Value(8.6)), get(q2_65385, NM(108), SITE(97240)), made(SHAPE(1666), {Value((-1.0)), TX(1157), TX(1945), Value((num(get(K_65384, NM(123), SITE(97241))) * 2.0))})}; invoke(t143564, NM(946), SITE(97242), t143565, uint32_t(4)); }); });
return undefined;
}
// crowd 67553
Value w10573(const Call& c) { Globals& G = *now_; (void)c;     Value K_65408 = c[0]; Value q2_65409 = c[1]; Value T4_65410 = c[2]; 
double n3_65411 = (less(get(get(K_65408, NM(171), SITE(97260)), NM(203), SITE(97261)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K_65408, NM(120), SITE(97262)), NM(103), SITE(97263)), Value(0.5), 1)) {
return ({ const Value t143603[] = {K_65408, q2_65409, Value(1.0), Value(6.0)}; call(G.walkers_2079, undefined, t143603, uint32_t(4)); });
}
(void)({ const Value t143604[] = {K_65408, q2_65409, Value(n3_65411), Value(5.0)}; call(G.walkers_2079, undefined, t143604, uint32_t(4)); });
return undefined;
}
// irrigator 68263
Value w10654(const Call& c) { Globals& G = *now_; (void)c;     Value K_65846 = c[0]; Value q2_65847 = c[1]; Value T4_65848 = c[2]; 
Value P14_65849 = f126(K_65846, T4_65848, undefined);
(void)({ const Value t144693[] = {K_65846, P14_65849, Value((-7.6)), Value(7.6), get(q2_65847, NM(110), SITE(97919))}; call(G.creek_2068, undefined, t144693, uint32_t(5)); });
{ double e_65850 = 0.0;
for (; (e_65850 < 8.0); (e_65850 = (e_65850 + 1.0))) {
(void)({ const Value t144695 = P14_65849; ({ const Value t144696[] = {listed({listed({listed({Value(((-5.6) + (e_65850 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_65850 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_65850 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_65850 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t144695, NM(246), SITE(97920), t144696, uint32_t(3)); }); });
} }
if (truthy(({ const Value t144697[] = {K_65846}; call(G.out5_2062, undefined, t144697, uint32_t(1)); }))) {
(void)({ const Value t144698[] = {K_65846, q2_65847, Value(1.0), made(SHAPE(1702), {TX(625), Value((-1.0)), TX(626), Value(2.0), TX(6608), TX(7877)})}; call(G.one4_2065, undefined, t144698, uint32_t(4)); });
}
return undefined;
}
// maize 69846
Value w10776(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66579 = c[0]; 
Value L3_66580 = Value(array());
{ double i_66581 = 0.0;
for (; (i_66581 < 6.0); (i_66581 = (i_66581 + 1.0))) {
{
double x_66582 = ({ double t146390 = ((i_66581 - 2.5) * 0.22); (t146390 + (0.06 * num(({ const Value t146389[] = {s2_66579, Value(i_66581)}; call(G.hash_224, undefined, t146389, uint32_t(2)); })))); }); double t_66583 = (0.82 + (0.18 * num(({ const Value t146391[] = {s2_66579, Value(i_66581), Value(2.0)}; call(G.hash_224, undefined, t146391, uint32_t(3)); }))));
(void)({ const Value t146392 = L3_66580; ({ const Value t146393[] = {({ const Value t146394[] = {Value(x_66582), Value(0.0), Value(x_66582), Value(t_66583), Value(0.014), Value(0.008)}; call(G.stick2_2116, undefined, t146394, uint32_t(6)); })}; invoke(t146392, NM(2), SITE(98904), t146393, uint32_t(1)); }); });
{ double e_66584 = 0.0;
for (; (e_66584 < 4.0); (e_66584 = (e_66584 + 1.0))) {
{
double y_66585 = (0.2 + (e_66584 * 0.17)); double d_66586 = (truthy(double(i32(({ double t146396 = e_66584; (t146396 + i_66581); })) & i32(1.0))) ? 1.0 : (-1.0));
(void)({ const Value t146397 = L3_66580; ({ const Value t146398[] = {listed({listed({Value(x_66582), Value(y_66585)}), listed({Value((x_66582 + (d_66586 * 0.09))), Value((y_66585 + 0.12))}), listed({Value((x_66582 + (d_66586 * 0.19))), Value((y_66585 + 0.05))}), listed({Value((x_66582 + (d_66586 * 0.09))), Value((y_66585 + 0.07))})})}; invoke(t146397, NM(2), SITE(98905), t146398, uint32_t(1)); }); });
}
} }
(void)({ const Value t146399 = L3_66580; ({ const Value t146400[] = {listed({listed({Value((x_66582 - 0.02)), Value(t_66583)}), listed({Value((x_66582 - 0.04)), Value((t_66583 + 0.06))}), listed({Value(x_66582), Value((t_66583 + 0.1))}), listed({Value((x_66582 + 0.04)), Value((t_66583 + 0.05))})})}; invoke(t146399, NM(2), SITE(98906), t146400, uint32_t(1)); }); });
}
} }
return ({ const Value t146401[] = {({ const Value t146402[] = {L3_66580}; call(G.many2_2115, undefined, t146402, uint32_t(1)); }), listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.6)), Value(0.84)}), listed({Value((-0.3)), Value(1.0)}), listed({Value(0.0), Value(0.9)}), listed({Value(0.3), Value(1.0)}), listed({Value(0.6), Value(0.86)}), listed({Value(0.62), Value(0.0)})})}; call(G.far3_2119, undefined, t146401, uint32_t(2)); });
}
// piles 70268
Value w10840(const Call& c) { Globals& G = *now_; (void)c;     Value T4_66795 = c[0]; Value P14_66796 = c[1]; Value x_66797 = c[2]; Value y_66798 = c[3]; Value w_66799 = c[4]; Value n3_66800 = c[5]; Value t146692 = c[6]; if (t146692.undef()) t146692 = Value(0.075); Value k_66801 = t146692; 
double s2_66802 = (num(w_66799) / num(n3_66800));
{ double e_66803 = 0.0;
for (; less(Value(e_66803), n3_66800, 0); (e_66803 = (e_66803 + 1.0))) {
{
Value col_66804 = ({ const Value t146694 = T4_66795; ({ const Value t146695[] = {({ Value t146698 = G.FRUIT2_2170; element(t146698, double(i32((num(({ const Value t146696 = T4_66795; ({ const Value t146697[] = {Value((70.0 + e_66803))}; invoke(t146696, NM(126), SITE(99021), t146697, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t146694, NM(161), SITE(99022), t146695, uint32_t(1)); }); }); Value a2_66805 = add(x_66797, Value((s2_66802 * (e_66803 + 0.5))));
for (Walk t146699(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t146699.next();) { const Value t146700 = listOf(t146699.now()); Value u_66806 = element(t146700, 0.0); Value v_66807 = element(t146700, 1.0);
(void)({ const Value t146701 = P14_66796; ({ const Value t146702[] = {add(a2_66805, Value(((num(u_66806) * num(k_66801)) * 1.7))), ({ Value t146703 = add(y_66798, k_66801); add(t146703, Value(((num(v_66807) * num(k_66801)) * 1.6))); }), k_66801, col_66804, Value(less(get(P14_66796, NM(235), SITE(99023)), Value(9.0), 1))}; invoke(t146701, NM(231), SITE(99024), t146702, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// r 70319
Value f10859(double e_66863, Value T4_66855, Box* j_66858) { 
return ({ const Value t146780 = T4_66855; ({ const Value t146781[] = {Value(((80.0 + (num(j_66858->v) * 5.0)) + e_66863))}; invoke(t146780, NM(126), SITE(99071), t146781, uint32_t(1)); }); });
}
// guineas 70355
Value w10863(const Call& c) { Globals& G = *now_; (void)c;     Value K_66890 = c[0]; Value q2_66891 = c[1]; Value T4_66892 = c[2]; 
(void)({ Value t146851 = ({ const Value t146850[] = {T4_66892, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_2159, undefined, t146850, uint32_t(4)); }); f2609(K_66890, q2_66891, T4_66892, TX(871), t146851, 0.55, 0.55, 26.0, made(SHAPE(1713), {Value(function(w10864, "each", 1, {K_66890}, 2))})); });
return undefined;
}
// church 71174
Value w10980(const Call& c) { Globals& G = *now_; (void)c;     Value K_67479 = c[0]; Value i_67480 = c[1]; Value T4_67481 = c[2]; 
if (!truthy(({ const Value t148605[] = {K_67479, i_67480, Value((-18.0)), Value(18.0)}; call(G.wide2_2179, undefined, t148605, uint32_t(4)); }))) {
return undefined;
}
Value w_67482 = ({ const Value t148606 = T4_67481; ({ const Value t148607[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t148606, NM(240), SITE(100263), t148607, uint32_t(1)); }); }); Value roof4_67483 = ({ const Value t148608 = T4_67481; ({ const Value t148609[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t148608, NM(240), SITE(100264), t148609, uint32_t(1)); }); }); Value P14_67484 = ({ const Value t148610[] = {K_67479, i_67480, T4_67481}; call(G.at5_2178, undefined, t148610, uint32_t(3)); }); Value lit6_67485 = ({ const Value t148611[] = {K_67479, get(i_67480, NM(106), SITE(100265))}; call(G.inside6_2177, undefined, t148611, uint32_t(2)); });
(void)({ const Value t148612 = P14_67484; ({ const Value t148613[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_67482}; invoke(t148612, NM(82), SITE(100266), t148613, uint32_t(5)); }); });
(void)({ const Value t148614 = P14_67484; ({ const Value t148615[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof4_67483}; invoke(t148614, NM(245), SITE(100267), t148615, uint32_t(2)); }); });
for (Walk t148616(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t148616.next();) { Value x_67486 = t148616.now();
(void)({ const Value t148617 = P14_67484; ({ const Value t148618[] = {listed({listed({x_67486, Value(1.3)}), listed({x_67486, Value(3.0)}), listed({add(x_67486, Value(0.5)), Value(3.7)}), listed({add(x_67486, Value(1.0)), Value(3.0)}), listed({add(x_67486, Value(1.0)), Value(1.3)})}), ({ const Value t148619 = T4_67481; ({ const Value t148620[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t148619, NM(240), SITE(100268), t148620, uint32_t(1)); }); })}; invoke(t148617, NM(245), SITE(100269), t148618, uint32_t(2)); }); });
if (less(lit6_67485, Value(0.02), 1)) { (void)({ const Value t148621 = P14_67484; ({ const Value t148622[] = {listed({listed({x_67486, Value(1.3)}), listed({x_67486, Value(3.0)}), listed({add(x_67486, Value(0.5)), Value(3.7)}), listed({add(x_67486, Value(1.0)), Value(3.0)}), listed({add(x_67486, Value(1.0)), Value(1.3)})}), ({ const Value t148623 = K_67479; ({ const Value t148624[] = {G.WARM10_2147, Value((0.8 * num(lit6_67485)))}; invoke(t148623, NM(233), SITE(100270), t148624, uint32_t(2)); }); }), Value(false)}; invoke(t148621, NM(245), SITE(100271), t148622, uint32_t(3)); }); });
 }
}
(void)({ const Value t148625 = P14_67484; ({ const Value t148626[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_67482}; invoke(t148625, NM(82), SITE(100272), t148626, uint32_t(5)); }); });
(void)({ const Value t148627 = P14_67484; ({ const Value t148628[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof4_67483}; invoke(t148627, NM(245), SITE(100273), t148628, uint32_t(2)); }); });
(void)({ const Value t148629 = P14_67484; ({ const Value t148630[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T4_67481, NM(48), SITE(100274)), Value(1.0)}; invoke(t148629, NM(246), SITE(100275), t148630, uint32_t(3)); }); });
(void)({ const Value t148631 = P14_67484; ({ const Value t148632[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t148633 = T4_67481; ({ const Value t148634[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t148633, NM(240), SITE(100276), t148634, uint32_t(1)); }); })}; invoke(t148631, NM(82), SITE(100277), t148632, uint32_t(5)); }); });
(void)({ const Value t148635 = P14_67484; ({ const Value t148636[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t148637 = T4_67481; ({ const Value t148638[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t148637, NM(240), SITE(100278), t148638, uint32_t(1)); }); })}; invoke(t148635, NM(245), SITE(100279), t148636, uint32_t(2)); }); });
(void)({ double t148639 = (num(get(i_67480, NM(77), SITE(100280))) - 12.0); Value t148640 = add(get(i_67480, NM(108), SITE(100281)), Value(2.0)); Value t148641 = get(i_67480, NM(106), SITE(100282)); f2606(K_67479, TX(7997), Value(t148639), t148640, Value(14.0), t148641, get(T4_67481, NM(240), SITE(100283)), undefined, undefined); });
(void)({ const Value t148642[] = {K_67479, ({ const Value t148643[] = {K_67479, get(i_67480, NM(106), SITE(100284)), Value(0.8)}; call(G.day10_2141, undefined, t148643, uint32_t(3)); }), Value(function(w10981, "", 0, {K_67479, i_67480}, 2))}; call(G.show_2143, undefined, t148642, uint32_t(3)); });
return undefined;
}
// tomatoes 72282
Value w11068(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67927 = c[0]; 
const Value t149961 = S37_67927; needObject(t149961); Value P14_67928 = get(t149961, NM(633), SITE(101182)); Value mat5_67929 = get(t149961, NM(240), SITE(101183));
if (less(({ const Value t149962 = S37_67927; ({ const Value t149963[] = {Value(1.0)}; invoke(t149962, NM(126), SITE(101184), t149963, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t149964[] = {S37_67927, Value(0.0), Value(3.8), Value(2.05), ({ const Value t149965 = S37_67927; ({ const Value t149966[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t149965, NM(919), SITE(101185), t149966, uint32_t(2)); }); })}; call(G.tarp_6257, undefined, t149964, uint32_t(5)); });
} else {
(void)({ const Value t149967[] = {S37_67927, Value(0.1), ({ const Value t149968 = S37_67927; ({ const Value t149969[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t149968, NM(919), SITE(101186), t149969, uint32_t(2)); }); }), made(SHAPE(1763), {G.WHITE11_2198})}; call(G.sunshade_6258, undefined, t149967, uint32_t(4)); });
}
(void)({ const Value t149970[] = {S37_67927, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_2206, undefined, t149970, uint32_t(4)); });
(void)({ const Value t149971 = S37_67927; ({ const Value t149972[] = {Value(function(w11069, "", 0, {S37_67927}, 2))}; invoke(t149971, NM(1034), SITE(101187), t149972, uint32_t(1)); }); });
(void)({ const Value t149973[] = {S37_67927, Value(0.3)}; call(G.seller_2215, undefined, t149973, uint32_t(2)); });
(void)({ const Value t149974[] = {S37_67927, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_2216, undefined, t149974, uint32_t(2)); });
(void)({ const Value t149975 = S37_67927; ({ const Value t149976[] = {Value(0.0), Value(1.9)}; invoke(t149975, NM(1547), SITE(101188), t149976, uint32_t(2)); }); });
return undefined;
}
// function 72457
Value w11096(const Call& c) { (void)c;   const Value P14_68011 = c.fn->held_()[0]; const Value K_68013 = c.fn->held_()[1]; const Value S37_68010 = c.fn->held_()[2]; const Value mat5_68012 = c.fn->held_()[3];   
(void)({ const Value t150261 = P14_68011; ({ const Value t150262[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t150263 = K_68013; ({ const Value t150264[] = {({ const Value t150265 = K_68013; ({ const Value t150266[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t150267 = (num(get(K_68013, NM(123), SITE(101365))) * 5.0); add(Value(t150267), get(S37_68010, NM(110), SITE(101366))); }))))))}; invoke(t150265, NM(234), SITE(101367), t150266, uint32_t(3)); }); }), Value(0.9)}; invoke(t150263, NM(233), SITE(101368), t150264, uint32_t(2)); }); }), Value(false)}; invoke(t150261, NM(82), SITE(101369), t150262, uint32_t(6)); }); });
{ double e_68014 = 0.0;
for (; (e_68014 < 6.0); (e_68014 = (e_68014 + 1.0))) {
(void)({ const Value t150269 = P14_68011; ({ const Value t150270[] = {listed({listed({Value(((-0.75) + (e_68014 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_68014 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_68014 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_68014 * 0.26))), Value(0.84)})}), ({ const Value t150271[] = {(truthy(double(i32(num(get(S37_68010, NM(110), SITE(101370)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_68012, undefined, t150271, uint32_t(1)); }), get(S37_68010, NM(30), SITE(101371))}; invoke(t150269, NM(245), SITE(101372), t150270, uint32_t(3)); }); });
} }
return undefined;
}
// palm 73074
Value w11173(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151036[] = {Value(8.0), ({ const Value t151037[] = {G.palm3_2254}; call(G.mid3_2263, undefined, t151037, uint32_t(1)); })}; call(G.set6_2246, undefined, t151036, uint32_t(2)); });
}
// graves 73952
Value w11208(const Call& c) { Globals& G = *now_; (void)c;     Value K_68574 = c[0]; Value i_68575 = c[1]; Value T4_68576 = c[2]; 
const Value t151572 = T4_68576; needObject(t151572); Value r_68577 = get(t151572, NM(126), SITE(102123)); Value P14_68578 = ({ const Value t151573[] = {K_68574, get(T4_68576, NM(83), SITE(102124)), add(get(T4_68576, NM(8), SITE(102125)), Value(1.0)), get(T4_68576, NM(235), SITE(102126)), get(T4_68576, NM(48), SITE(102127))}; call(G.pen5_2238, undefined, t151573, uint32_t(5)); });
(void)({ const double t151574 = 0.9; set(get(K_68574, NM(128), SITE(102128)), NM(162), Value(t151574), SITE(102129)); t151574; });
{ double j_68579 = 0.0;
for (; (j_68579 < 9.0); (j_68579 = (j_68579 + 1.0))) {
{
Value a2_68580 = ({ double t151577 = ((j_68579 - 4.5) * 3.0); add(Value(t151577), ({ const Value t151576[] = {Value(j_68579)}; call(r_68577, undefined, t151576, uint32_t(1)); })); }); double h4_68581 = (1.0 + (0.9 * num(({ const Value t151578[] = {Value((10.0 + j_68579))}; call(r_68577, undefined, t151578, uint32_t(1)); })))); Value q2_68582 = ({ const Value t151579 = T4_68576; ({ const Value t151580[] = {({ Value t151582 = G.WASH_2278; element(t151582, double(i32((num(({ const Value t151581[] = {Value((20.0 + j_68579))}; call(r_68577, undefined, t151581, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t151579, NM(240), SITE(102130), t151580, uint32_t(1)); }); });
(void)({ const Value t151583 = P14_68578; ({ const Value t151584[] = {a2_68580, Value(0.0), Value(1.8), Value(0.5), ({ const Value t151585 = T4_68576; ({ const Value t151586[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t151585, NM(240), SITE(102131), t151586, uint32_t(1)); }); })}; invoke(t151583, NM(82), SITE(102132), t151584, uint32_t(5)); }); });
(void)({ const Value t151587 = P14_68578; ({ const Value t151588[] = {add(a2_68580, Value(0.3)), Value(0.5), Value(1.1), Value(h4_68581), q2_68582}; invoke(t151587, NM(82), SITE(102133), t151588, uint32_t(5)); }); });
(void)({ const Value t151589 = P14_68578; ({ const Value t151590[] = {listed({listed({a2_68580, Value((0.5 + h4_68581))}), listed({add(a2_68580, Value(0.3)), Value((0.6 + h4_68581)), add(a2_68580, Value(0.8)), Value((1.1 + h4_68581))}), listed({add(a2_68580, Value(1.4)), Value((0.6 + h4_68581)), add(a2_68580, Value(1.8)), Value((0.5 + h4_68581))})}), ({ const Value t151591 = T4_68576; ({ const Value t151592[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t151591, NM(240), SITE(102134), t151592, uint32_t(1)); }); })}; invoke(t151589, NM(481), SITE(102135), t151590, uint32_t(2)); }); });
}
} }
return undefined;
}
// kilns 73963
Value w11209(const Call& c) { Globals& G = *now_; (void)c;     Value K_68583 = c[0]; Value i_68584 = c[1]; Value T4_68585 = c[2]; 
const Value t151593 = T4_68585; needObject(t151593); Value r_68586 = get(t151593, NM(126), SITE(102136)); Value P14_68587 = ({ const Value t151594[] = {K_68583, get(T4_68585, NM(83), SITE(102137)), add(get(T4_68585, NM(8), SITE(102138)), Value(1.0)), get(T4_68585, NM(235), SITE(102139)), get(T4_68585, NM(48), SITE(102140))}; call(G.pen5_2238, undefined, t151594, uint32_t(5)); }); const Value t151595 = K_68583; needObject(t151595); Value c2_68588 = get(t151595, NM(128), SITE(102141)); Value time_68589 = get(t151595, NM(123), SITE(102142)); double n3_68590 = (3.0 + double(i32((num(({ const Value t151596[] = {Value(1.0)}; call(r_68586, undefined, t151596, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t151597 = 0.9; set(c2_68588, NM(162), Value(t151597), SITE(102143)); t151597; });
(void)({ const Value t151598 = P14_68587; ({ const Value t151599[] = {Value((((-n3_68590) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t151600 = T4_68585; ({ const Value t151601[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t151600, NM(240), SITE(102144), t151601, uint32_t(1)); }); })}; invoke(t151598, NM(82), SITE(102145), t151599, uint32_t(5)); }); });
(void)({ const Value t151602 = P14_68587; ({ const Value t151603[] = {listed({listed({Value((((-n3_68590) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_68590) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_68590) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t151604 = T4_68585; ({ const Value t151605[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t151604, NM(240), SITE(102146), t151605, uint32_t(1)); }); })}; invoke(t151602, NM(245), SITE(102147), t151603, uint32_t(2)); }); });
{ double j_68591 = 0.0;
for (; (j_68591 < n3_68590); (j_68591 = (j_68591 + 1.0))) {
{
double a2_68592 = (((j_68591 - (n3_68590 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t151607 = P14_68587; ({ const Value t151608[] = {listed({listed({Value((a2_68592 - 4.0)), Value(0.0)}), listed({Value((a2_68592 - 4.6)), Value(6.0), Value((a2_68592 - 1.0)), Value(10.6)}), listed({Value((a2_68592 - 0.9)), Value(12.0)}), listed({Value((a2_68592 + 0.9)), Value(12.0)}), listed({Value((a2_68592 + 1.0)), Value(10.6)}), listed({Value((a2_68592 + 4.6)), Value(6.0), Value((a2_68592 + 4.0)), Value(0.0)})}), ({ const Value t151609 = T4_68585; ({ const Value t151610[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t151609, NM(240), SITE(102148), t151610, uint32_t(1)); }); })}; invoke(t151607, NM(481), SITE(102149), t151608, uint32_t(2)); }); });
(void)({ const Value t151611 = P14_68587; ({ const Value t151612[] = {listed({listed({Value((a2_68592 - 1.0)), Value(0.0)}), listed({Value((a2_68592 - 1.0)), Value(2.2), Value(a2_68592), Value(2.3)}), listed({Value((a2_68592 + 1.0)), Value(2.2), Value((a2_68592 + 1.0)), Value(0.0)})}), ({ const Value t151613 = K_68583; ({ const Value t151614[] = {({ const Value t151615 = K_68583; ({ const Value t151616[] = {({ const Value t151617 = get(K_68583, NM(171), SITE(102150)); ({ const Value t151618[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t151617, NM(267), SITE(102151), t151618, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_68591, 2.0)) ? (0.9 * num(get(get(K_68583, NM(171), SITE(102152)), NM(203), SITE(102153)))) : 0.0))}; invoke(t151615, NM(234), SITE(102154), t151616, uint32_t(3)); }); })}; invoke(t151613, NM(233), SITE(102155), t151614, uint32_t(1)); }); })}; invoke(t151611, NM(481), SITE(102156), t151612, uint32_t(2)); }); });
if (less(get(T4_68585, NM(235), SITE(102157)), Value(1.6), 1)) {
(void)({ const Value t151619 = P14_68587; ({ const Value t151620[] = {({ const Value t151621 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t151622[] = {Value(function(w11210, "", 1, {Value(a2_68592)}, 2))}; invoke(t151621, NM(16), SITE(102158), t151622, uint32_t(1)); }); }), ({ const Value t151623 = K_68583; ({ const Value t151624[] = {G.BLACK11_2230, Value(0.22)}; invoke(t151623, NM(233), SITE(102159), t151624, uint32_t(2)); }); }), Value(0.7)}; invoke(t151619, NM(246), SITE(102160), t151620, uint32_t(3)); }); });
}
if ((Jmod(j_68591, 2.0) == 0.0)) {
{ double e_68594 = 0.0;
for (; (e_68594 < 6.0); (e_68594 = (e_68594 + 1.0))) {
{
Value u_68595 = ({ double t151626 = e_68594; f58(time_68589, 0.06, t151626, Value(6.0), Value((j_68591 * 0.2))); });
(void)({ Value t151634 = ({ const Value t151627 = P14_68587; ({ const Value t151628[] = {Value((a2_68592 + (num(u_68595) * 14.0)))}; invoke(t151627, NM(83), SITE(102161), t151628, uint32_t(1)); }); }); Value t151635 = ({ const Value t151629 = P14_68587; ({ const Value t151630[] = {Value((12.5 + (num(u_68595) * 13.0)))}; invoke(t151629, NM(241), SITE(102162), t151630, uint32_t(1)); }); }); double t151636 = ({ double t151631 = (0.7 + (num(u_68595) * 3.0)); (t151631 * num(get(T4_68585, NM(235), SITE(102163)))); }); Value t151637 = ({ const Value t151632 = K_68583; ({ const Value t151633[] = {get(get(K_68583, NM(171), SITE(102164)), NM(274), SITE(102165)), get(get(K_68583, NM(171), SITE(102166)), NM(48), SITE(102167)), Value(0.25)}; invoke(t151632, NM(234), SITE(102168), t151633, uint32_t(3)); }); }); double t151638 = (0.4 * (1.0 - num(u_68595))); f66(c2_68588, t151634, t151635, t151636, t151637, Value(t151638), Value(e_68594)); });
}
} }
}
if (truthy(({ const bool t151639 = less(get(get(K_68583, NM(171), SITE(102169)), NM(203), SITE(102170)), Value(0.01), 1); !t151639 ? Value(t151639) : Value(Jmod(j_68591, 2.0)); }))) {
(void)({ const Value t151640[] = {K_68583, ({ const Value t151641 = P14_68587; ({ const Value t151642[] = {Value(a2_68592)}; invoke(t151641, NM(83), SITE(102171), t151642, uint32_t(1)); }); }), ({ const Value t151643 = P14_68587; ({ const Value t151644[] = {Value(1.0)}; invoke(t151643, NM(241), SITE(102172), t151644, uint32_t(1)); }); }), Value((5.0 * num(get(T4_68585, NM(235), SITE(102173))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K_68583, NM(171), SITE(102174)), NM(203), SITE(102175)))))}; call(G.glow2_2239, undefined, t151640, uint32_t(6)); });
}
}
} }
return undefined;
}
// stool 74486
Value w11243(const Call& c) { (void)c;     Value P14_68955 = c[0]; Value a2_68956 = c[1]; Value q2_68957 = c[2]; 
(void)({ const Value t152851 = P14_68955; ({ const Value t152852[] = {listed({listed({Value((num(a2_68956) - 0.16)), Value(0.0)}), listed({Value((num(a2_68956) - 0.12)), Value(0.34)}), listed({add(a2_68956, Value(0.12)), Value(0.34)}), listed({add(a2_68956, Value(0.16)), Value(0.0)})}), q2_68957, Value(false)}; invoke(t152851, NM(245), SITE(102943), t152852, uint32_t(3)); }); });
(void)({ const Value t152853 = P14_68955; ({ const Value t152854[] = {Value((num(a2_68956) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_68957, Value(false)}; invoke(t152853, NM(82), SITE(102944), t152854, uint32_t(6)); }); });
return undefined;
}
// buffalojam 74818
Value w11271(const Call& c) { Globals& G = *now_; (void)c;     Value K_69209 = c[0]; Value q2_69210 = c[1]; Value T4_69211 = c[2]; 
double dir_69212 = (less(({ const Value t153589 = T4_69211; ({ const Value t153590[] = {Value(1.0)}; invoke(t153589, NM(126), SITE(103453), t153590, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69213 = (Jmod(({ double t153593 = (num(get(K_69209, NM(123), SITE(103454))) * 0.7); (t153593 + (num(({ const Value t153591 = T4_69211; ({ const Value t153592[] = {Value(2.0)}; invoke(t153591, NM(126), SITE(103455), t153592, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_69214 = 6.0;
for (; (j_69214 >= 0.0); (j_69214 = (j_69214 - 1.0))) {
(void)({ const Value t153595 = K_69209; ({ const Value t153596[] = {TX(1106), ({ Value t153600 = get(q2_69210, NM(77), SITE(103456)); add(t153600, Value((dir_69212 * ({ double t153599 = (u_69213 - (j_69214 * 2.7)); (t153599 + (0.5 * num(({ const Value t153597 = T4_69211; ({ const Value t153598[] = {Value((5.0 + j_69214))}; invoke(t153597, NM(126), SITE(103457), t153598, uint32_t(1)); }); })))); })))); }), Value(({ Value t153601 = get(q2_69210, NM(108), SITE(103458)); (num(t153601) - (0.5 * Jmod(j_69214, 2.0))); })), made(SHAPE(1779), {Value(dir_69212), Value(((u_69213 * 1.7) + (j_69214 * 1.3))), ((Jmod(j_69214, 4.0) == 3.0) ? TX(8069) : TX(8070)), Value(({ double t153602 = (num(get(K_69209, NM(123), SITE(103459))) * 1.5); (t153602 + j_69214); })), TX(8060)})}; invoke(t153595, NM(946), SITE(103460), t153596, uint32_t(4)); }); });
} }
(void)({ const Value t153603[] = {K_69209, add(get(q2_69210, NM(77), SITE(103461)), Value((dir_69212 * (u_69213 - 21.0)))), get(q2_69210, NM(108), SITE(103462)), get(q2_69210, NM(110), SITE(103463)), made(SHAPE(1780), {Value((num(get(K_69209, NM(123), SITE(103464))) * 3.0)), Value(dir_69212), Value(0.7), TX(934)})}; call(G.farmer_2282, undefined, t153603, uint32_t(5)); });
return undefined;
}
// knolls 75468
Value w11319(const Call& c) { Globals& G = *now_; (void)c;     Value X_69491 = c[0]; Value z_69492 = c[1]; Value base10_69493 = c[2]; Value k_69494 = c[3]; Value sd_69495 = c[4]; 
double G16_69496 = ((num(z_69492) * 0.34) + 150.0); Value a2_69497 = ({ const Value t154319[] = {sd_69495, k_69494, Value((num(X_69491) / G16_69496))}; call(G.noise_225, undefined, t154319, uint32_t(3)); }); Value b_69498 = ({ const Value t154320[] = {sd_69495, add(k_69494, Value(40.0)), Value((num(X_69491) / (G16_69496 * 0.37)))}; call(G.noise_225, undefined, t154320, uint32_t(3)); }); double off3_69499 = Jmax(0.0, (num(z_69492) - 40.0)); double s2_69500 = std::tanh(((num(({ const Value t154321[] = {sd_69495, Value(610.0), Value((num(X_69491) / 2300.0))}; call(G.noise_225, undefined, t154321, uint32_t(3)); })) * 2.0) + 0.5)); double d_69501 = (1.1 - Jhypot((num(a2_69497) * 1.5), 0.3));
if (less(z_69492, Value(60.0), 0)) {
return add(base10_69493, Value(((off3_69499 * 0.09) * s2_69500)));
}
Value hill2_69502 = ({ Value t154323 = add(add(base10_69493, Value((((s2_69500 > 0.0) ? ((Jmin(off3_69499, 900.0) * 0.2) * s2_69500) : ((((-Jmin(off3_69499, 260.0)) * 0.24) * (-s2_69500)) + ((Jmax(0.0, (off3_69499 - 420.0)) * 0.16) * num(({ const Value t154322[] = {Value((-s2_69500)), Value(0.0), Value(0.4)}; call(G.ease_223, undefined, t154322, uint32_t(3)); }))))) * (0.55 + (0.7 * d_69501))))), Value(((Jmin(off3_69499, 1400.0) * 0.05) * d_69501))); add(t154323, Value(((off3_69499 * 0.006) * num(b_69498)))); });
return ({ const Value t154324[] = {hill2_69502, ({ Value t154326 = ({ Value t154325 = add(add(base10_69493, Value(190.0)), Value(((560.0 * d_69501) * d_69501))); add(t154325, Value((130.0 * num(b_69498)))); }); add(t154326, Value((less(z_69492, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t154327[] = {Value(std::log(num(z_69492))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_223, undefined, t154327, uint32_t(3)); })}; call(G.mix3_221, undefined, t154324, uint32_t(3)); });
}
// shade6 77186
Value w11418(const Call& c) { Globals& G = *now_; (void)c;     Value K_70344 = c[0]; Value a2_70345 = c[1]; 
return ({ const Value t156852 = K_70344; ({ const Value t156853[] = {G.BLACK13_2344, a2_70345}; invoke(t156852, NM(233), SITE(105520), t156853, uint32_t(2)); }); });
}
// greens 80016
Value w11621(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71372 = c[0]; 
const Value t159477 = S37_71372; needObject(t159477); Value P14_71373 = get(t159477, NM(633), SITE(107003)); Value mat5_71374 = get(t159477, NM(240), SITE(107004)); Value K_71375 = get(t159477, NM(988), SITE(107005));
(void)({ const Value t159478 = P14_71373; ({ const Value t159479[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.9)), Value(0.06)}), listed({Value(1.8), Value(0.06)}), listed({Value(2.0), Value(0.0)})}), ({ const Value t159480[] = {listed({Value(96.0), Value(132.0), Value(168.0)})}; call(mat5_71374, undefined, t159480, uint32_t(1)); })}; invoke(t159478, NM(245), SITE(107006), t159479, uint32_t(2)); }); });
(void)({ const Value t159481 = S37_71372; ({ const Value t159482[] = {Value(function(w11622, "", 0, {S37_71372, K_71375}, 2))}; invoke(t159481, NM(1034), SITE(107007), t159482, uint32_t(1)); }); });
(void)({ const Value t159483[] = {S37_71372, listed({Value((-0.4))})}; call(G.buyers2_2416, undefined, t159483, uint32_t(2)); });
return undefined;
}
// walk 81330
Value w11736(const Call& c) { (void)c;     Value K_71747 = c[0]; Value x_71748 = c[1]; Value z_71749 = c[2]; Value seed2_71750 = c[3]; Value dir_71751 = c[4]; Value u_71752 = c[5]; Value t160308 = c[6]; if (t160308.undef()) t160308 = Value(object()); Value o_71753 = t160308; 
return ({ const Value t160309 = K_71747; ({ const Value t160310[] = {add(x_71748, Value((num(dir_71751) * num(u_71752)))), z_71749, ({ Obj* t160311 = object(4); copyInto(t160311, ({ const Value t160312 = K_71747; ({ const Value t160313[] = {seed2_71750}; invoke(t160312, NM(353), SITE(107488), t160313, uint32_t(1)); }); })); t160311->put(NM(114), dir_71751); t160311->put(NM(111), Value((num(add(Value((num(get(K_71747, NM(123), SITE(107489))) * 1.15)), seed2_71750)) * 4.6))); copyInto(t160311, o_71753); Value{t160311}; })}; invoke(t160309, NM(125), SITE(107490), t160310, uint32_t(3)); }); });
}
// seaoats 81467
Value w11748(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71847 = c[0]; 
Value m3_71848 = Value(array());
{ double i_71849 = 0.0;
for (; (i_71849 < 9.0); (i_71849 = (i_71849 + 1.0))) {
{
double a2_71850 = ({ double t160469 = ((-0.6) + ((1.2 * i_71849) / 8.0)); (t160469 + (0.1 * (num(({ const Value t160468[] = {s2_71847, Value(i_71849)}; call(G.hash_224, undefined, t160468, uint32_t(2)); })) - 0.5))); }); double L3_71851 = (0.5 + (0.2 * num(({ const Value t160470[] = {s2_71847, Value(i_71849), Value(2.0)}; call(G.hash_224, undefined, t160470, uint32_t(3)); })))); double x_71852 = (std::sin(a2_71850) * L3_71851); double y_71853 = (std::cos(a2_71850) * L3_71851);
(void)({ const Value t160471 = m3_71848; ({ const Value t160472[] = {listed({listed({Value(((a2_71850 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_71852 * 0.55) - 0.006)), Value((y_71853 * 0.7))}), listed({Value((x_71852 * 1.3)), Value((y_71853 * 0.86))}), listed({Value(((x_71852 * 0.55) + 0.01)), Value((y_71853 * 0.68))}), listed({Value(((a2_71850 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t160471, NM(2), SITE(107554), t160472, uint32_t(1)); }); });
if (truthy(Jmod(i_71849, 2.0))) {
{
double h4_71854 = (0.78 + (0.2 * num(({ const Value t160473[] = {s2_71847, Value(i_71849), Value(4.0)}; call(G.hash_224, undefined, t160473, uint32_t(3)); })))); double q2_71855 = (a2_71850 * 0.5);
(void)({ const Value t160474 = m3_71848; ({ const Value t160475[] = {({ const Value t160476[] = {Value((a2_71850 * 0.05)), Value(0.0), Value((q2_71855 * 0.9)), Value(h4_71854), Value(0.004)}; call(G.stick3_2249, undefined, t160476, uint32_t(5)); }), ({ const Value t160477[] = {Value(({ double t160478 = (num(s2_71847) * 3.0); (t160478 + i_71849); })), Value(((q2_71855 * 0.9) + 0.05)), Value((h4_71854 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob2_2252, undefined, t160477, uint32_t(7)); })}; invoke(t160474, NM(2), SITE(107555), t160475, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t160479[] = {m3_71848}; call(G.many3_2248, undefined, t160479, uint32_t(1)); });
}
// cinema 82166
Value w11793(const Call& c) { Globals& G = *now_; (void)c;     Value K_72133 = c[0]; Value i_72134 = c[1]; Value T4_72135 = c[2]; 
Value P14_72136 = ({ const Value t161209[] = {K_72133, i_72134, T4_72135}; call(G.begin_2476, undefined, t161209, uint32_t(3)); }); Value mat5_72137 = ({ const Value t161210[] = {K_72133}; call(G.near6_2235, undefined, t161210, uint32_t(1)); }); const Value t161211 = K_72133; needObject(t161211); Value c2_72138 = get(t161211, NM(128), SITE(107981)); Value L3_72139 = get(t161211, NM(171), SITE(107982)); Value time_72140 = get(t161211, NM(123), SITE(107983)); Value col_72141 = ({ Value t161213 = G.NEON3_2233; element(t161213, ({ Value t161212 = G.TUBES_2471; element(t161212, Jmod(num(get(i_72134, NM(106), SITE(107984))), 3.0)); })); }); Value wall4_72142 = ({ const Value t161214[] = {({ Value t161215 = G.PASTEL_2469; element(t161215, Jmod(double(i32(num(get(i_72134, NM(106), SITE(107985)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_72137, undefined, t161214, uint32_t(1)); });
(void)({ const Value t161216 = P14_72136; ({ const Value t161217[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall4_72142}; invoke(t161216, NM(82), SITE(107986), t161217, uint32_t(5)); }); });
(void)({ const Value t161218 = P14_72136; ({ const Value t161219[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall4_72142}; invoke(t161218, NM(245), SITE(107987), t161219, uint32_t(2)); }); });
(void)({ const Value t161220 = P14_72136; ({ const Value t161221[] = {({ const Value t161222 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t161223[] = {Value(function(w11794, "", 1, {}, 2))}; invoke(t161222, NM(16), SITE(107988), t161223, uint32_t(1)); }); }), ({ const Value t161224[] = {({ Value t161225 = G.TRIM_2470; element(t161225, Jmod(num(get(i_72134, NM(106), SITE(107989))), 5.0)); })}; call(mat5_72137, undefined, t161224, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T4_72135, NM(235), SITE(107990))))))}; invoke(t161220, NM(246), SITE(107991), t161221, uint32_t(3)); }); });
(void)({ const Value t161226 = P14_72136; ({ const Value t161227[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t161228[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_72137, undefined, t161228, uint32_t(1)); })}; invoke(t161226, NM(245), SITE(107992), t161227, uint32_t(2)); }); });
Value t_72143 = listed({TX(16), TX(1621), TX(1622), TX(1621), TX(1893), TX(16), TX(6695)}); double n3_72144 = 7.0;
{ double e_72146 = 0.0;
for (; (e_72146 < n3_72144); (e_72146 = (e_72146 + 1.0))) {
(void)({ const Value t161230[] = {K_72133, P14_72136, element(t_72143, e_72146), Value(0.0), Value((16.9 - (e_72146 * 1.75))), Value(1.5), col_72141, Value((({ double t161231 = Jmod(std::floor((num(time_72140) * 3.0)), 24.0); (t161231 == e_72146); }) ? 0.5 : 1.0))}; call(G.neonText2_2241, undefined, t161230, uint32_t(8)); });
} }
(void)({ const Value t161232[] = {K_72133, P14_72136, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON3_2233, NM(896), SITE(107993)), Value(1.4)}; call(G.tube4_2240, undefined, t161232, uint32_t(5)); });
(void)({ const Value t161233 = P14_72136; ({ const Value t161234[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t161235[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_72137, undefined, t161235, uint32_t(1)); })}; invoke(t161233, NM(82), SITE(107994), t161234, uint32_t(5)); }); });
(void)({ const Value t161238 = ({ const Value t161236 = K_72133; ({ const Value t161237[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L3_72139, NM(203), SITE(107995)))))}; invoke(t161236, NM(233), SITE(107996), t161237, uint32_t(2)); }); }); set(c2_72138, NM(25), t161238, SITE(107997)); t161238; });
(void)({ const Value t161239 = c2_72138; ({ const Value t161240[] = {({ const Value t161241 = P14_72136; ({ const Value t161242[] = {Value((-9.3))}; invoke(t161241, NM(83), SITE(107998), t161242, uint32_t(1)); }); }), ({ const Value t161243 = P14_72136; ({ const Value t161244[] = {Value(5.1)}; invoke(t161243, NM(241), SITE(107999), t161244, uint32_t(1)); }); }), Value((18.6 * num(get(T4_72135, NM(235), SITE(108000))))), Value((1.5 * num(get(T4_72135, NM(235), SITE(108001)))))}; invoke(t161239, NM(44), SITE(108002), t161240, uint32_t(4)); }); });
(void)({ const Value t161245 = P14_72136; ({ const Value t161246[] = {({ Value t161247 = listed({TX(8232), TX(8233), TX(8234)}); element(t161247, Jmod(num(get(i_72134, NM(106), SITE(108003))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t161248 = K_72133; ({ const Value t161249[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t161248, NM(233), SITE(108004), t161249, uint32_t(1)); }); })}; invoke(t161245, NM(37), SITE(108005), t161246, uint32_t(5)); }); });
(void)({ const Value t161250 = P14_72136; ({ const Value t161251[] = {TX(8235), Value(0.0), Value(3.62), Value(0.5), ({ const Value t161252 = K_72133; ({ const Value t161253[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t161252, NM(233), SITE(108006), t161253, uint32_t(1)); }); })}; invoke(t161250, NM(37), SITE(108007), t161251, uint32_t(5)); }); });
(void)({ const Value t161254[] = {K_72133, P14_72136, ({ const Value t161255 = global(NM(154), SITE(108008)); ({ const Value t161256[] = {made(SHAPE(11), {Value(20.0)}), Value(function(w11795, "", 2, {}, 2))}; invoke(t161255, NM(100), SITE(108009), t161256, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_72140) * 6.0))))), Value(0.5)}; call(G.lampRow_2289, undefined, t161254, uint32_t(6)); });
(void)({ const Value t161257 = P14_72136; ({ const Value t161258[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t161259 = K_72133; ({ const Value t161260[] = {({ const Value t161261 = K_72133; ({ const Value t161262[] = {({ const Value t161263 = L3_72139; ({ const Value t161264[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t161263, NM(267), SITE(108010), t161264, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L3_72139, NM(203), SITE(108011)))))}; invoke(t161261, NM(234), SITE(108012), t161262, uint32_t(3)); }); })}; invoke(t161259, NM(233), SITE(108013), t161260, uint32_t(1)); }); })}; invoke(t161257, NM(82), SITE(108014), t161258, uint32_t(5)); }); });
(void)({ const Value t161265 = P14_72136; ({ const Value t161266[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t161267[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_72137, undefined, t161267, uint32_t(1)); })}; invoke(t161265, NM(82), SITE(108015), t161266, uint32_t(5)); }); });
{ double e_72149 = 0.0;
for (; (e_72149 < 4.0); (e_72149 = (e_72149 + 1.0))) {
(void)({ const Value t161269 = K_72133; ({ const Value t161270[] = {Value(({ double t161271 = (num(get(i_72134, NM(77), SITE(108016))) - 5.4); (t161271 + (e_72149 * 1.1)); })), Value((num(get(i_72134, NM(108), SITE(108017))) - 1.6)), ({ Obj* t161272 = object(2); copyInto(t161272, ({ const Value t161273 = K_72133; ({ const Value t161274[] = {Value(({ double t161275 = Jmod(num(get(i_72134, NM(106), SITE(108018))), 91.0); (t161275 + e_72149); }))}; invoke(t161273, NM(353), SITE(108019), t161274, uint32_t(1)); }); })); t161272->put(NM(114), Value(1.0)); Value{t161272}; })}; invoke(t161269, NM(125), SITE(108020), t161270, uint32_t(3)); }); });
} }
(void)({ const Value t161276[] = {K_72133, i_72134, Value((num(get(i_72134, NM(108), SITE(108021))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(8236), Value(1.0)})})}; call(G.cars4_2479, undefined, t161276, uint32_t(4)); });
return undefined;
}
// function 82265
Value w11804(const Call& c) { (void)c;   const double w_72204 = num(c.fn->held_()[0]);  Value __72207 = c[0]; Value e_72208 = c[1]; 
return listed({listed({Value(((((-w_72204) / 2.0) - 2.0) + ((num(e_72208) * (w_72204 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_72204) / 2.0) - 2.0) + ((num(e_72208) * (w_72204 + 4.0)) / 6.0))), Value(3.4)})});
}
// R3 82622
Value f11830(double x_72443, double d_72444, double h4_72445, Value f3_72446, Value P14_72438, Value b_72440) { 
(void)({ const Value t162458 = P14_72438; ({ const Value t162459[] = {listed({listed({Value((x_72443 - d_72444)), Value(0.0)}), listed({Value((x_72443 - d_72444)), Value((h4_72445 * 0.84))}), listed({Value((x_72443 - (d_72444 * 0.4))), Value((h4_72445 * 0.93))}), listed({Value(x_72443), Value(h4_72445)}), listed({Value((x_72443 + (d_72444 * 0.4))), Value((h4_72445 * 0.93))}), listed({Value((x_72443 + d_72444)), Value((h4_72445 * 0.84))}), listed({Value((x_72443 + d_72444)), Value(0.0)})}), f3_72446}; invoke(t162458, NM(245), SITE(108703), t162459, uint32_t(2)); }); });
(void)({ const Value t162460 = P14_72438; ({ const Value t162461[] = {listed({listed({Value((x_72443 - d_72444)), Value(0.0)}), listed({Value((x_72443 - (d_72444 * 2.1))), Value(0.0)}), listed({Value((x_72443 - d_72444)), Value((h4_72445 * 0.14))})}), b_72440}; invoke(t162460, NM(245), SITE(108704), t162461, uint32_t(2)); }); });
(void)({ const Value t162462 = P14_72438; ({ const Value t162463[] = {listed({listed({Value((x_72443 + d_72444)), Value(0.0)}), listed({Value((x_72443 + (d_72444 * 2.1))), Value(0.0)}), listed({Value((x_72443 + d_72444)), Value((h4_72445 * 0.14))})}), b_72440}; invoke(t162462, NM(245), SITE(108705), t162463, uint32_t(2)); }); });
(void)({ const Value t162464 = P14_72438; ({ const Value t162465[] = {Value((x_72443 - d_72444)), Value((h4_72445 * 0.4)), Value((d_72444 * 2.0)), Value((h4_72445 * 0.06)), b_72440, Value(false)}; invoke(t162464, NM(82), SITE(108706), t162465, uint32_t(6)); }); });
(void)({ const Value t162466 = P14_72438; ({ const Value t162467[] = {Value((x_72443 - d_72444)), Value((h4_72445 * 0.7)), Value(d_72444), Value((h4_72445 * 0.06)), b_72440, Value(false)}; invoke(t162466, NM(82), SITE(108707), t162467, uint32_t(6)); }); });
return undefined;
}
// day13 83716
Value w11927(const Call& c) { (void)c;     Value K_73044 = c[0]; 
return Value((less(get(get(K_73044, NM(121), SITE(109890)), NM(122), SITE(109891)), Value(8.0), 1) && less(get(get(K_73044, NM(121), SITE(109892)), NM(122), SITE(109893)), Value(19.0), 0)));
}
// function 85047
Value w12019(const Call& c) { (void)c;     Value x_73687 = c[0]; 
return listed({listed({x_73687, Value(0.0)}), listed({x_73687, Value(f12016(x_73687))})});
}
// function 85173
Value w12030(const Call& c) { (void)c;     Value __73775 = c[0]; Value e_73776 = c[1]; 
return listed({Value(((-66.0) + (num(e_73776) * 15.0))), Value((8.0 + (double(i32(num(e_73776)) & i32(1.0)) * 6.0)))});
}
// poolhotel 86125
Value w12131(const Call& c) { Globals& G = *now_; (void)c;     Value K_74360 = c[0]; Value i_74361 = c[1]; Value T4_74362 = c[2]; 
Value P14_74363 = ({ const Value t168109[] = {K_74360, get(T4_74362, NM(83), SITE(111980)), add(({ const Value t168110 = K_74360; ({ const Value t168111[] = {({ const Value t168112 = get(K_74360, NM(119), SITE(111981)); ({ const Value t168113[] = {get(i_74361, NM(77), SITE(111982))}; invoke(t168112, NM(40), SITE(111983), t168113, uint32_t(1)); }); }), get(i_74361, NM(108), SITE(111984))}; invoke(t168110, NM(297), SITE(111985), t168111, uint32_t(2)); }); }), Value(1.0)), get(T4_74362, NM(235), SITE(111986)), get(T4_74362, NM(48), SITE(111987))}; call(G.pen5_2238, undefined, t168109, uint32_t(5)); }); Value mat5_74364 = ({ const Value t168114[] = {K_74360}; call(G.near6_2235, undefined, t168114, uint32_t(1)); }); const Value t168115 = K_74360; needObject(t168115); Value L3_74365 = get(t168115, NM(171), SITE(111988)); double w_74366 = 52.0; double a2_74367 = (-26.0); Value wall4_74368 = ({ const Value t168116[] = {listed({Value(240.0), Value(236.0), Value(226.0)})}; call(mat5_74364, undefined, t168116, uint32_t(1)); });
(void)({ const double t168117 = 0.9; set(get(K_74360, NM(128), SITE(111989)), NM(162), Value(t168117), SITE(111990)); t168117; });
(void)({ const Value t168118 = P14_74363; ({ const Value t168119[] = {listed({listed({Value(a2_74367), Value(0.0)}), listed({Value(a2_74367), Value(30.0)}), listed({Value(0.0), Value(34.0), Value((a2_74367 + w_74366)), Value(30.0)}), listed({Value((a2_74367 + w_74366)), Value(0.0)})}), wall4_74368}; invoke(t168118, NM(481), SITE(111991), t168119, uint32_t(2)); }); });
{ double f3_74369 = 0.0;
for (; (f3_74369 < 8.0); (f3_74369 = (f3_74369 + 1.0))) {
{
double y_74370 = (5.0 + (f3_74369 * 3.2));
(void)({ const Value t168121 = P14_74363; ({ const Value t168122[] = {listed({listed({Value((a2_74367 + 1.0)), Value(y_74370)}), listed({Value((a2_74367 + 1.0)), Value((y_74370 + 1.7))}), listed({Value(0.0), Value(((y_74370 + 1.7) + ((0.4 * f3_74369) / 2.0))), Value(((a2_74367 + w_74366) - 1.0)), Value((y_74370 + 1.7))}), listed({Value(((a2_74367 + w_74366) - 1.0)), Value(y_74370)}), listed({Value(0.0), Value((y_74370 + ((0.4 * f3_74369) / 2.0))), Value((a2_74367 + 1.0)), Value(y_74370)})}), ({ const Value t168123 = K_74360; ({ const Value t168124[] = {({ const Value t168125 = K_74360; ({ const Value t168126[] = {({ const Value t168127 = L3_74365; ({ const Value t168128[] = {listed({Value(84.0), Value(132.0), Value(146.0)})}; invoke(t168127, NM(267), SITE(111992), t168128, uint32_t(1)); }); }), get(L3_74365, NM(274), SITE(111993)), Value(0.2)}; invoke(t168125, NM(234), SITE(111994), t168126, uint32_t(3)); }); })}; invoke(t168123, NM(233), SITE(111995), t168124, uint32_t(1)); }); }), Value(false)}; invoke(t168121, NM(481), SITE(111996), t168122, uint32_t(3)); }); });
if (less(get(L3_74365, NM(203), SITE(111997)), Value(0.01), 1)) {
{ double e_74371 = 0.0;
for (; (e_74371 < 16.0); (e_74371 = (e_74371 + 1.0))) {
{
Value on13_74372 = ({ const Value t168130 = L3_74365; ({ const Value t168131[] = {({ const Value t168132[] = {get(i_74361, NM(106), SITE(111998)), Value(f3_74369), Value(e_74371)}; call(G.hash_224, undefined, t168132, uint32_t(3)); }), ({ const Value t168133[] = {get(i_74361, NM(106), SITE(111999)), Value(e_74371), Value((f3_74369 + 9.0))}; call(G.hash_224, undefined, t168133, uint32_t(3)); })}; invoke(t168130, NM(269), SITE(112000), t168131, uint32_t(2)); }); });
if (less(on13_74372, Value(0.03), 1)) {
(void)({ const Value t168134 = P14_74363; ({ const Value t168135[] = {Value(((a2_74367 + 2.0) + (e_74371 * 3.1))), Value(((y_74370 + 0.1) + ({ double t168136 = (0.2 * f3_74369); (t168136 * (1.0 - (std::fabs((e_74371 - 7.5)) / 8.0))); }))), Value(2.0), Value(1.6), ({ const Value t168137 = K_74360; ({ const Value t168138[] = {G.WARM17_2591, Value((0.84 * num(on13_74372)))}; invoke(t168137, NM(233), SITE(112001), t168138, uint32_t(2)); }); }), Value(false)}; invoke(t168134, NM(82), SITE(112002), t168135, uint32_t(6)); }); });
}
}
} }
}
}
} }
(void)({ const Value t168139 = P14_74363; ({ const Value t168140[] = {({ const Value t168141 = global(NM(154), SITE(112003)); ({ const Value t168142[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w12132, "", 2, {Value(a2_74367)}, 2))}; invoke(t168141, NM(100), SITE(112004), t168142, uint32_t(2)); }); }), wall4_74368, Value(1.4)}; invoke(t168139, NM(246), SITE(112005), t168140, uint32_t(3)); }); });
(void)({ const Value t168143 = P14_74363; ({ const Value t168144[] = {Value((a2_74367 - 2.0)), Value(0.0), Value((w_74366 + 4.0)), Value(3.6), ({ const Value t168145[] = {listed({Value(226.0), Value(218.0), Value(202.0)})}; call(mat5_74364, undefined, t168145, uint32_t(1)); })}; invoke(t168143, NM(82), SITE(112006), t168144, uint32_t(5)); }); });
(void)({ const Value t168146 = P14_74363; ({ const Value t168147[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.2), ({ const Value t168148 = K_74360; ({ const Value t168149[] = {({ const Value t168150 = K_74360; ({ const Value t168151[] = {({ const Value t168152 = L3_74365; ({ const Value t168153[] = {listed({Value(90.0), Value(124.0), Value(132.0)})}; invoke(t168152, NM(267), SITE(112007), t168153, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(({ const Value t168154 = L3_74365; ({ const Value t168155[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t168154, NM(101), SITE(112008), t168155, uint32_t(4)); }); }))))}; invoke(t168150, NM(234), SITE(112009), t168151, uint32_t(3)); }); })}; invoke(t168148, NM(233), SITE(112010), t168149, uint32_t(1)); }); })}; invoke(t168146, NM(82), SITE(112011), t168147, uint32_t(5)); }); });
(void)({ Value t168158 = get(i_74361, NM(106), SITE(112012)); f263(K_74360, P14_74363, Value((-9.0)), 0.0, 18.0, 3.2, t168158, ({ const Value t168156 = L3_74365; ({ const Value t168157[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t168156, NM(101), SITE(112013), t168157, uint32_t(4)); }); })); });
(void)({ const Value t168159[] = {K_74360, P14_74363, TX(8377), Value(0.0), Value(34.4), Value(3.0), get(G.NEON3_2233, NM(808), SITE(112014)), Value(1.0)}; call(G.neonText2_2241, undefined, t168159, uint32_t(8)); });
for (Walk t168160(listed({Value((-30.0)), Value((-23.0)), Value(23.0), Value(30.0)})); t168160.next();) { Value x_74375 = t168160.now();
(void)({ double t168162 = (10.0 + double(i32(num(x_74375)) & i32(3.0))); Value t168163 = add(x_74375, Value(40.0)); f2910(K_74360, P14_74363, x_74375, Value(t168162), t168163, ({ const Value t168161[] = {G.LEAF3_2592}; call(mat5_74364, undefined, t168161, uint32_t(1)); }), TX(2049)); });
}
(void)({ const Value t168164 = P14_74363; ({ const Value t168165[] = {Value(12.0), Value(0.0), Value(15.0), Value(0.5), ({ const Value t168166[] = {listed({Value(214.0), Value(232.0), Value(232.0)})}; call(mat5_74364, undefined, t168166, uint32_t(1)); })}; invoke(t168164, NM(82), SITE(112015), t168165, uint32_t(5)); }); });
(void)({ const Value t168167 = P14_74363; ({ const Value t168168[] = {Value(12.4), Value(0.5), Value(14.2), Value(0.16), ({ const Value t168169[] = {listed({Value(72.0), Value(176.0), Value(190.0)})}; call(mat5_74364, undefined, t168169, uint32_t(1)); }), Value(false)}; invoke(t168167, NM(82), SITE(112016), t168168, uint32_t(6)); }); });
(void)({ const Value t168170 = P14_74363; ({ const Value t168171[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(5.0)}), listed({Value(15.4), Value(5.0)})}), listed({listed({Value(13.8), Value(0.5)}), listed({Value(13.8), Value(5.0)})})}), ({ const Value t168172[] = {G.CREAM4_2593}; call(mat5_74364, undefined, t168172, uint32_t(1)); }), Value(1.6)}; invoke(t168170, NM(246), SITE(112017), t168171, uint32_t(3)); }); });
if (truthy(({ const Value t168173[] = {K_74360}; call(G.fair2_2605, undefined, t168173, uint32_t(1)); }))) {
{ double e_74376 = 0.0;
for (; (e_74376 < 4.0); (e_74376 = (e_74376 + 1.0))) {
{
(void)({ const Value t168175[] = {P14_74363, Value((13.0 + (e_74376 * 3.4))), ({ const Value t168176[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_74364, undefined, t168176, uint32_t(1)); }), Value(double(i32(e_74376) & i32(1.0)))}; call(G.lounger_2512, undefined, t168175, uint32_t(4)); });
(void)({ const Value t168177[] = {K_74360, P14_74363, Value((14.4 + (e_74376 * 3.4))), Value(2.3), ({ const Value t168178[] = {({ Value t168179 = G.SHADE_2472; element(t168179, e_74376); })}; call(mat5_74364, undefined, t168178, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2513, undefined, t168177, uint32_t(6)); });
}
} }
}
return undefined;
}
// function 86819
Value w12185(const Call& c) { (void)c;     Value e_74465 = c[0]; 
return Value(less(get(e_74465, NM(203), SITE(112075)), Value(0.1), 1));
}
// levelled 87517
Value w12242(const Call& c) { Globals& G = *now_; (void)c;     Value w_74644 = c[0]; Value X_74645 = c[1]; Value z_74646 = c[2]; 
double q2_74647 = 0.0;
for (Walk t168513(listed({X_74645, Value((num(X_74645) - 1200.0)), add(X_74645, Value(1200.0))})); t168513.next();) { Value s2_74648 = t168513.now();
{
Value d_74649 = get(({ const Value t168514[] = {w_74644, s2_74648}; call(G.chapter_2661, undefined, t168514, uint32_t(2)); }), NM(844), SITE(112302));
if (truthy(d_74649)) {
(void)(q2_74647 = ({ double t168517 = q2_74647; Jmax(t168517, (1.0 - num(({ const Value t168515[] = {Value(({ double t168516 = (num(X_74645) - num(get(d_74649, NM(1058), SITE(112303)))); Jhypot(t168516, (num(z_74646) - num(get(d_74649, NM(1621), SITE(112304))))); })), add(get(d_74649, NM(90), SITE(112305)), Value(10.0)), add(get(d_74649, NM(90), SITE(112306)), Value(260.0))}; call(G.ease_223, undefined, t168515, uint32_t(3)); })))); }));
}
}
}
return Value(q2_74647);
}
// swing 88485
Value w12358(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75263 = c[0]; 
(void)({ const Value t169800 = E2_75263; ({ const Value t169801[] = {TX(1337), Value(0.0), Value(0.0), Value(7.0), Value(4.6)}; invoke(t169800, NM(448), SITE(112886), t169801, uint32_t(5)); }); });
double L3_75264 = 3.5;
for (Walk t169802(listed({listed({Value(1.0), Value((-1.1)), Value(0.0)}), listed({Value(2.0), Value(1.1), Value(2.3)})})); t169802.next();) { const Value t169803 = listOf(t169802.now()); Value k_75265 = element(t169803, 0.0); Value x_75266 = element(t169803, 1.0); Value T4_75267 = element(t169803, 2.0);
{
double a2_75268 = (truthy(({ const bool t169807 = less(get(E2_75263, NM(923), SITE(112888)), Value(0.3), 1); !t169807 ? Value(t169807) : get(E2_75263, NM(263), SITE(112889)); })) ? (0.55 * std::sin(({ double t169806 = ({ Value t169804 = add(get(E2_75263, NM(122), SITE(112887)), T4_75267); (num(t169804) * G.TAU46_2698); }); (t169806 / ({ double t169805 = G.TAU46_2698; (t169805 * std::sqrt((L3_75264 / G.G8_2699))); })); }))) : 0.0); Value sx_75269 = add(x_75266, Value((((equal(k_75265, Value(1.0)) ? 1.0 : 1.0) * std::sin(a2_75268)) * L3_75264))); double sy_75270 = (4.2 - (std::cos(a2_75268) * L3_75264));
(void)({ const Value t169808 = get(E2_75263, NM(633), SITE(112890)); ({ const Value t169809[] = {listed({listed({listed({x_75266, Value(4.2)}), listed({sx_75269, Value(sy_75270)})})}), ({ const Value t169810 = E2_75263; ({ const Value t169811[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t169810, NM(173), SITE(112891), t169811, uint32_t(1)); }); }), Value(1.0)}; invoke(t169808, NM(246), SITE(112892), t169809, uint32_t(3)); }); });
(void)({ const Value t169812 = get(E2_75263, NM(633), SITE(112893)); ({ const Value t169813[] = {Value((num(sx_75269) - 0.25)), Value((sy_75270 - 0.05)), Value(0.5), Value(0.06), ({ const Value t169814 = E2_75263; ({ const Value t169815[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t169814, NM(173), SITE(112894), t169815, uint32_t(1)); }); }), Value(false)}; invoke(t169812, NM(82), SITE(112895), t169813, uint32_t(6)); }); });
if (truthy(({ const bool t169816 = less(get(E2_75263, NM(923), SITE(112896)), Value(0.3), 1); !t169816 ? Value(t169816) : get(E2_75263, NM(263), SITE(112897)); }))) {
(void)({ const Value t169817[] = {E2_75263, k_75265, Value((num(sx_75269) - 0.1)), made(SHAPE(1844), {TX(866), Value(1.0), Value((sy_75270 - 0.3))})}; call(G.kid2_2726, undefined, t169817, uint32_t(4)); });
}
}
}
return undefined;
}
// yoga 88664
Value w12377(const Call& c) { (void)c;     Value E2_75355 = c[0]; 
if (less(get(E2_75355, NM(923), SITE(113072)), Value(0.3), 0)) {
return undefined;
}
Value p_75356 = ({ Value t170042 = listed({TX(1035), TX(256), TX(7797), TX(8489)}); element(t170042, std::floor(double(i32(num(({ double t170041 = (num(get(E2_75355, NM(122), SITE(113073))) / 9.0); add(Value(t170041), get(E2_75355, NM(110), SITE(113074))); }))) & i32(3.0)))); });
{ double k_75357 = 0.0;
for (; (k_75357 < 5.0); (k_75357 = (k_75357 + 1.0))) {
{
(void)({ const Value t170044 = get(E2_75355, NM(633), SITE(113075)); ({ const Value t170045[] = {Value(((-3.6) + (k_75357 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t170046 = E2_75355; ({ const Value t170047[] = {({ Value t170048 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t170048, Jmod(k_75357, 3.0)); })}; invoke(t170046, NM(173), SITE(113076), t170047, uint32_t(1)); }); }), Value(false)}; invoke(t170044, NM(82), SITE(113077), t170045, uint32_t(6)); }); });
(void)({ const Value t170049 = E2_75355; ({ const Value t170050[] = {Value((1.0 + k_75357)), Value(((-3.0) + (k_75357 * 1.8))), made(SHAPE(1860), {p_75356, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t170049, NM(909), SITE(113078), t170050, uint32_t(3)); }); });
}
} }
return undefined;
}
// ribs 91024
Value w12482(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75624 = c[0]; Value col_75625 = c[1]; 
for (Walk t170519(listed({Value((-6.0)), Value(5.66)})); t170519.next();) { Value x_75626 = t170519.now();
{
(void)({ const Value t170520 = B12_75624; ({ const Value t170521[] = {x_75626, Value(0.0), Value(0.34), Value(G.H3_2805), col_75625, Value(0.3)}; invoke(t170520, NM(82), SITE(113433), t170521, uint32_t(6)); }); });
{ double y_75627 = 0.5;
for (; ({ double t170523 = y_75627; (t170523 < G.H3_2805); }); (void)(y_75627 = (y_75627 + 0.8))) {
(void)({ const Value t170524 = B12_75624; ({ const Value t170525[] = {add(x_75626, Value(0.17)), Value(y_75627), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t170524, NM(231), SITE(113434), t170525, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// css 91660
Value w12512(const Call& c) { (void)c;     Value q2_75777 = c[0]; Value t170901 = c[1]; if (t170901.undef()) t170901 = Value(1.0); Value a2_75778 = t170901; 
return glue({TX(85), Value(double(i32(num(element(q2_75777, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75777, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75777, 2.0))) | i32(0.0))), TX(1), a2_75778, TX(21)});
}
// rail 95478
Value w12798(const Call& c) { Globals& G = *now_; (void)c;     Value K_77365 = c[0]; Value P14_77366 = c[1]; Value r_77367 = c[2]; Value i_77368 = c[3]; Value G16_77369 = c[4]; Value X_77370 = c[5]; 
double n3_77371 = ((std::fabs(num(i_77368)) * 4.0) + 9.0);
if (less(({ const Value t174553[] = {Value(1.0)}; call(r_77367, undefined, t174553, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t174554[] = {K_77365, P14_77366, Value(0.0), G16_77369, Value(n3_77371), X_77370, Value((7.0 + double(i32((num(({ const Value t174555[] = {Value(2.0)}; call(r_77367, undefined, t174555, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_3042, undefined, t174554, uint32_t(8)); });
} else {
(void)({ const Value t174556[] = {K_77365, X_77370, G16_77369, Value(function(w12799, "", 0, {K_77365, P14_77366, G16_77369, Value(n3_77371), X_77370, r_77367}, 2)), Value(function(w12800, "", 0, {K_77365, P14_77366, G16_77369, Value(n3_77371), X_77370, r_77367}, 2))}; call(G.pair_3044, undefined, t174556, uint32_t(5)); });
}
return undefined;
}
// function 95504
Value w12803(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77380 = c.fn->held_()[0]; const Value P14_77381 = c.fn->held_()[1]; const Value G16_77384 = c.fn->held_()[2]; const double n3_77387 = num(c.fn->held_()[3]); const Value X_77385 = c.fn->held_()[4];   
return ({ const Value t174577[] = {K_77380, P14_77381, Value(0.0), Value((num(G16_77384) * 0.5)), Value(n3_77387), X_77385}; call(G.oldshop_3043, undefined, t174577, uint32_t(6)); });
}
// noticeboard 97650
Value w12900(const Call& c) { Globals& G = *now_; (void)c;     Value K_78073 = c[0]; Value i_78074 = c[1]; Value T4_78075 = c[2]; 
Value P14_78076 = ({ const Value t176399[] = {K_78073, T4_78075}; call(G.at6_3069, undefined, t176399, uint32_t(2)); }); Value f3_78077 = ({ const Value t176400[] = {K_78073}; call(G.near6_2235, undefined, t176400, uint32_t(1)); });
(void)({ const Value t176401 = P14_78076; ({ const Value t176402[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t176403[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_78077, undefined, t176403, uint32_t(1)); })}; invoke(t176401, NM(82), SITE(116583), t176402, uint32_t(5)); }); });
(void)({ const Value t176404 = P14_78076; ({ const Value t176405[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t176406[] = {element(G.WOOD4_3058, 0.0)}; call(f3_78077, undefined, t176406, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P14_78076, NM(235), SITE(116584))))))}; invoke(t176404, NM(246), SITE(116585), t176405, uint32_t(3)); }); });
for (Walk t176407(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(8601)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(8602)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(8603)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2275)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(8604)})})); t176407.next();) { const Value t176408 = listOf(t176407.now()); Value a2_78078 = element(t176408, 0.0); Value b_78079 = element(t176408, 1.0); Value w_78080 = element(t176408, 2.0); Value t_78081 = element(t176408, 3.0);
{
(void)({ const Value t176409 = P14_78076; ({ const Value t176410[] = {a2_78078, b_78079, w_78080, Value(0.84), ({ const Value t176411[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_78077, undefined, t176411, uint32_t(1)); })}; invoke(t176409, NM(82), SITE(116586), t176410, uint32_t(5)); }); });
(void)({ const Value t176412 = P14_78076; ({ const Value t176413[] = {t_78081, add(a2_78078, Value((num(w_78080) / 2.0))), add(b_78079, Value(0.22)), Value(0.46), ({ const Value t176414[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_78077, undefined, t176414, uint32_t(1)); })}; invoke(t176412, NM(37), SITE(116587), t176413, uint32_t(5)); }); });
}
}
(void)({ const Value t176415[] = {K_78073, P14_78076, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t176416[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_78077, undefined, t176416, uint32_t(1)); }), made(SHAPE(1914), {TX(158), Value(0.4), Value(0.5), Value(true)})}; call(G.roof2_2971, undefined, t176415, uint32_t(8)); });
(void)({ const Value t176417[] = {K_78073, P14_78076, Value(5.4), Value(2.0)}; call(G.lantern_3063, undefined, t176417, uint32_t(4)); });
(void)({ const Value t176418[] = {K_78073, P14_78076, Value(8.4), Value(6.0), TX(2254), ({ const Value t176419[] = {get(i_78074, NM(106), SITE(116588)), Value(6.0)}; call(G.mod2_3016, undefined, t176419, uint32_t(2)); })}; call(G.grow2_3003, undefined, t176418, uint32_t(6)); });
return undefined;
}
// goldhall 97679
Value w12902(const Call& c) { Globals& G = *now_; (void)c;     Value K_78093 = c[0]; Value i_78094 = c[1]; Value T4_78095 = c[2]; 
Value P14_78096 = ({ const Value t176473[] = {K_78093, T4_78095}; call(G.at6_3069, undefined, t176473, uint32_t(2)); }); Value f3_78097 = ({ const Value t176474[] = {K_78093}; call(G.near6_2235, undefined, t176474, uint32_t(1)); }); Value gold_78098 = ({ const Value t176475[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_78097, undefined, t176475, uint32_t(1)); }); Value dk_78099 = ({ const Value t176476[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_78097, undefined, t176476, uint32_t(1)); }); Value top2_78100 = ({ const Value t176477[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_78097, undefined, t176477, uint32_t(1)); }); double w_78101 = 14.0;
(void)({ const Value t176478 = P14_78096; ({ const Value t176479[] = {({ const Value t176480 = global(NM(154), SITE(116616)); ({ const Value t176481[] = {made(SHAPE(11), {Value(28.0)}), Value(function(w12903, "", 2, {}, 2))}; invoke(t176480, NM(100), SITE(116617), t176481, uint32_t(2)); }); }), ({ const Value t176482 = K_78093; ({ const Value t176483[] = {({ const Value t176484 = K_78093; ({ const Value t176485[] = {get(get(K_78093, NM(171), SITE(116618)), NM(274), SITE(116619)), ({ const Value t176486 = get(K_78093, NM(171), SITE(116620)); ({ const Value t176487[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t176486, NM(267), SITE(116621), t176487, uint32_t(1)); }); }), Value(0.42)}; invoke(t176484, NM(234), SITE(116622), t176485, uint32_t(3)); }); })}; invoke(t176482, NM(233), SITE(116623), t176483, uint32_t(1)); }); }), Value(false)}; invoke(t176478, NM(245), SITE(116624), t176479, uint32_t(3)); }); });
(void)({ const Value t176488[] = {K_78093, P14_78096, listed({listed({Value((-22.0)), Value(15.0), TX(2330)}), listed({Value((-16.0)), Value(13.0), TX(8544)}), listed({Value(14.0), Value(14.0), TX(2330)}), listed({Value(21.0), Value(11.0), TX(2293)}), listed({Value(26.0), Value(13.0), TX(2254)})}), get(i_78094, NM(106), SITE(116625))}; call(G.trees_3074, undefined, t176488, uint32_t(4)); });
(void)({ const Value t176489 = P14_78096; ({ const Value t176490[] = {Value((((-w_78101) / 2.0) - 0.7)), Value((-0.1)), Value((w_78101 + 1.4)), Value(0.5), ({ const Value t176491[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_78097, undefined, t176491, uint32_t(1)); })}; invoke(t176489, NM(82), SITE(116626), t176490, uint32_t(5)); }); });
(void)({ const Value t176492 = P14_78096; ({ const Value t176493[] = {Value(((-w_78101) / 2.0)), Value(0.4), Value(w_78101), Value(3.4), ({ const Value t176494[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_78097, undefined, t176494, uint32_t(1)); })}; invoke(t176492, NM(82), SITE(116627), t176493, uint32_t(5)); }); });
(void)({ const Value t176495 = P14_78096; ({ const Value t176496[] = {({ const Value t176497 = global(NM(154), SITE(116628)); ({ const Value t176498[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12904, "", 2, {Value(w_78101)}, 2))}; invoke(t176497, NM(100), SITE(116629), t176498, uint32_t(2)); }); }), ({ const Value t176499[] = {element(G.WOOD4_3058, 1.0)}; call(f3_78097, undefined, t176499, uint32_t(1)); }), Value(1.6)}; invoke(t176495, NM(246), SITE(116630), t176496, uint32_t(3)); }); });
(void)({ const Value t176500 = P14_78096; ({ const Value t176501[] = {Value((((-w_78101) / 2.0) - 1.2)), Value(3.8), Value((w_78101 + 2.4)), Value(0.3), gold_78098, Value(false)}; invoke(t176500, NM(82), SITE(116631), t176501, uint32_t(6)); }); });
(void)({ const Value t176502 = P14_78096; ({ const Value t176503[] = {Value(((-w_78101) / 2.0)), Value(4.1), Value(w_78101), Value(3.0), gold_78098}; invoke(t176502, NM(82), SITE(116632), t176503, uint32_t(5)); }); });
(void)({ const Value t176504 = P14_78096; ({ const Value t176505[] = {({ const Value t176506 = global(NM(154), SITE(116633)); ({ const Value t176507[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12905, "", 2, {Value(w_78101)}, 2))}; invoke(t176506, NM(100), SITE(116634), t176507, uint32_t(2)); }); }), dk_78099, Value(1.2)}; invoke(t176504, NM(246), SITE(116635), t176505, uint32_t(3)); }); });
(void)({ const Value t176508 = P14_78096; ({ const Value t176509[] = {listed({listed({listed({Value((((-w_78101) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_78101 / 2.0) + 1.2)), Value(4.9)})})}), dk_78099, Value(1.0)}; invoke(t176508, NM(246), SITE(116636), t176509, uint32_t(3)); }); });
(void)({ const Value t176510[] = {K_78093, P14_78096, Value(0.0), Value(w_78101), Value(7.0), Value(1.7), top2_78100, made(SHAPE(545), {TX(163), Value(2.0), Value(0.6)})}; call(G.roof2_2971, undefined, t176510, uint32_t(8)); });
(void)({ const Value t176511 = P14_78096; ({ const Value t176512[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold_78098}; invoke(t176511, NM(82), SITE(116637), t176512, uint32_t(5)); }); });
(void)({ const Value t176513 = P14_78096; ({ const Value t176514[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_78099, Value(1.0)}; invoke(t176513, NM(246), SITE(116638), t176514, uint32_t(3)); }); });
(void)({ const Value t176515[] = {K_78093, P14_78096, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top2_78100, made(SHAPE(545), {TX(163), Value(1.7), Value(0.5)})}; call(G.roof2_2971, undefined, t176515, uint32_t(8)); });
(void)({ const Value t176516 = P14_78096; ({ const Value t176517[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold_78098}; invoke(t176516, NM(245), SITE(116639), t176517, uint32_t(2)); }); });
(void)({ const Value t176518[] = {K_78093, ({ const Value t176519[] = {K_78093, ({ const Value t176520 = P14_78096; ({ const Value t176521[] = {Value(0.0)}; invoke(t176520, NM(83), SITE(116640), t176521, uint32_t(1)); }); }), ({ const Value t176522 = P14_78096; ({ const Value t176523[] = {Value((-0.4))}; invoke(t176522, NM(241), SITE(116641), t176523, uint32_t(1)); }); }), get(P14_78096, NM(235), SITE(116642)), get(T4_78095, NM(48), SITE(116643))}; call(G.pen6_2953, undefined, t176519, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_3091, undefined, t176518, uint32_t(5)); });
if (less(({ const Value t176524[] = {K_78093}; call(G.eve3_2962, undefined, t176524, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t176525[] = {K_78093, P14_78096, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo4_2967, undefined, t176525, uint32_t(8)); });
}
return undefined;
}
// deerpark 99021
Value w13043(const Call& c) { Globals& G = *now_; (void)c;     Value K_79004 = c[0]; Value q2_79005 = c[1]; Value T4_79006 = c[2]; 
double n3_79007 = (3.0 + double(i32((num(({ const Value t179073 = T4_79006; ({ const Value t179074[] = {Value(1.0)}; invoke(t179073, NM(126), SITE(118068), t179074, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_79010 = 0.0;
for (; (j_79010 < n3_79007); (j_79010 = (j_79010 + 1.0))) {
(void)({ const Value t179076 = K_79004; ({ const Value t179077[] = {TX(8688), ({ Value t179078 = get(q2_79005, NM(77), SITE(118069)); add(t179078, Value(((j_79010 - (n3_79007 / 2.0)) * 1.9))); }), Value(({ Value t179079 = get(q2_79005, NM(108), SITE(118070)); (num(t179079) - (0.4 * double(i32(j_79010) & i32(1.0)))); })), made(SHAPE(1923), {Value((truthy(double(i32(j_79010) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t179080 = T4_79006; ({ const Value t179081[] = {Value((5.0 + j_79010))}; invoke(t179080, NM(126), SITE(118071), t179081, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(8691), TX(8690), Value(((Jmod(j_79010, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t179082 = (num(get(K_79004, NM(123), SITE(118072))) * 3.0); (t179082 + j_79010); }))})}; invoke(t179076, NM(946), SITE(118073), t179077, uint32_t(4)); }); });
} }
(void)({ const Value t179083 = K_79004; ({ const Value t179084[] = {add(add(get(q2_79005, NM(77), SITE(118074)), Value((n3_79007 * 0.95))), Value(0.6)), get(q2_79005, NM(108), SITE(118075)), ({ Obj* t179085 = object(3); copyInto(t179085, ({ const Value t179086 = K_79004; ({ const Value t179087[] = {get(q2_79005, NM(110), SITE(118076))}; invoke(t179086, NM(353), SITE(118077), t179087, uint32_t(1)); }); })); t179085->put(NM(113), TX(657)); t179085->put(NM(114), Value((-1.0))); Value{t179085}; })}; invoke(t179083, NM(125), SITE(118078), t179084, uint32_t(3)); }); });
Value P14_79008 = ({ const Value t179088[] = {K_79004, T4_79006}; call(G.at7_3108, undefined, t179088, uint32_t(2)); }); Value f3_79009 = ({ const Value t179089[] = {K_79004}; call(G.near6_2235, undefined, t179089, uint32_t(1)); });
(void)({ const Value t179090 = P14_79008; ({ const Value t179091[] = {Value((n3_79007 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t179092[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_79009, undefined, t179092, uint32_t(1)); })}; invoke(t179090, NM(82), SITE(118079), t179091, uint32_t(5)); }); });
(void)({ const Value t179093 = P14_79008; ({ const Value t179094[] = {TX(8692), Value((n3_79007 + 1.5)), Value(0.9), Value(0.3), ({ const Value t179095[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_79009, undefined, t179095, uint32_t(1)); })}; invoke(t179093, NM(37), SITE(118080), t179094, uint32_t(5)); }); });
(void)({ const Value t179096 = P14_79008; ({ const Value t179097[] = {listed({listed({listed({Value((n3_79007 + 1.5)), Value(0.0)}), listed({Value((n3_79007 + 1.5)), Value(0.8)})})}), ({ const Value t179098[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_79009, undefined, t179098, uint32_t(1)); }), Value(1.0)}; invoke(t179096, NM(246), SITE(118081), t179097, uint32_t(3)); }); });
return undefined;
}
// ribs2 99611
Value w13102(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79272 = c[0]; Value k_79273 = c[1]; Value X_79274 = c[2]; Value a2_79275 = c[3]; 
Value r_79276 = ({ const Value t179701[] = {sd_79272, k_79273, X_79274, a2_79275}; call(G.ridge6_3157, undefined, t179701, uint32_t(4)); });
return Value(({ double t179703 = ((num(r_79276) * num(r_79276)) * 0.62); (t179703 + ((0.38 * Jpow(num(({ const Value t179702[] = {sd_79272, add(k_79273, Value(31.0)), X_79274, Value((num(a2_79275) * 0.34))}; call(G.ridge6_3157, undefined, t179702, uint32_t(4)); })), 2.0)) * num(r_79276))); }));
}
// function 100672
Value w13184(const Call& c) { (void)c;      
return undefined;
}
// function 101603
Value w13255(const Call& c) { (void)c;   const double k_79983 = num(c.fn->held_()[0]);  Value v_79984 = c[0]; 
return Value(Jmin(255.0, (num(v_79984) * k_79983)));
}
// tractor 103367
Value w13350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80611 = c[0]; Value d_80612 = c[1]; Value c2_80613 = c[2]; 
(void)({ const Value t181884 = self; ({ const Value t181885[] = {X_80611, d_80612}; invoke(t181884, NM(53), SITE(119735), t181885, uint32_t(2)); }); });
Value D9_80614 = add(d_80612, Value(1.6));
(void)({ const Value t181886 = self; ({ const Value t181887[] = {add(X_80611, Value(1.1)), add(X_80611, Value(2.9)), add(d_80612, Value(0.5)), Value((num(D9_80614) - 0.5)), Value(0.75), Value(1.35), c2_80613}; invoke(t181886, NM(82), SITE(119736), t181887, uint32_t(7)); }); });
(void)({ const Value t181888 = self; ({ const Value t181889[] = {add(X_80611, Value(2.9)), add(X_80611, Value(2.95)), Value(0.8), Value(1.3), add(d_80612, Value(0.5)), get(G.C2_3305, NM(1698), SITE(119737))}; invoke(t181888, NM(341), SITE(119738), t181889, uint32_t(6)); }); });
(void)({ const Value t181890 = self; ({ const Value t181891[] = {add(X_80611, Value(2.3)), add(d_80612, Value(0.8)), Value(1.35), Value(2.1), Value(0.07), get(G.C2_3305, NM(203), SITE(119739))}; invoke(t181890, NM(460), SITE(119740), t181891, uint32_t(6)); }); });
(void)({ const Value t181892 = self; ({ const Value t181893[] = {add(X_80611, Value(0.1)), add(X_80611, Value(1.1)), add(d_80612, Value(0.35)), Value((num(D9_80614) - 0.35)), Value(0.8), Value(1.0), ({ const Value t181894[] = {c2_80613, Value(0.8)}; call(G.dim6_3304, undefined, t181894, uint32_t(2)); })}; invoke(t181892, NM(82), SITE(119741), t181893, uint32_t(7)); }); });
(void)({ const Value t181895 = self; ({ const Value t181896[] = {add(X_80611, Value(0.3)), add(X_80611, Value(0.75)), add(d_80612, Value(0.6)), Value((num(D9_80614) - 0.6)), Value(1.0), Value(1.3), get(G.C2_3305, NM(203), SITE(119742))}; invoke(t181895, NM(82), SITE(119743), t181896, uint32_t(7)); }); });
(void)({ const Value t181897 = self; ({ const Value t181898[] = {add(X_80611, Value(1.1)), Value(1.35), add(d_80612, Value(0.8)), add(X_80611, Value(0.85)), Value(1.65), add(d_80612, Value(0.8)), Value(0.05), get(G.C2_3305, NM(203), SITE(119744))}; invoke(t181897, NM(576), SITE(119745), t181898, uint32_t(8)); }); });
(void)({ const Value t181899 = self; ({ const Value t181900[] = {add(X_80611, Value(0.5)), Value(0.78), Value(0.78), d_80612, get(G.C2_3305, NM(750), SITE(119746))}; invoke(t181899, NM(231), SITE(119747), t181900, uint32_t(5)); }); });
(void)({ const Value t181901 = self; ({ const Value t181902[] = {add(X_80611, Value(0.5)), Value(0.78), Value(0.42), Value((num(d_80612) - 0.03)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t181901, NM(231), SITE(119748), t181902, uint32_t(5)); }); });
(void)({ const Value t181903 = self; ({ const Value t181904[] = {add(X_80611, Value(2.6)), Value(0.42), Value(0.42), add(d_80612, Value(0.1)), get(G.C2_3305, NM(750), SITE(119749))}; invoke(t181903, NM(231), SITE(119750), t181904, uint32_t(5)); }); });
(void)({ const Value t181905 = self; ({ const Value t181906[] = {add(X_80611, Value(2.6)), Value(0.42), Value(0.22), add(d_80612, Value(0.07)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t181905, NM(231), SITE(119751), t181906, uint32_t(5)); }); });
(void)({ const Value t181907 = self; ({ const Value t181908[] = {Value((num(X_80611) - 0.05)), add(X_80611, Value(1.05)), Value((num(d_80612) - 0.02)), add(d_80612, Value(0.42)), Value(1.55), Value(1.63), ({ const Value t181909[] = {c2_80613, Value(0.92)}; call(G.dim6_3304, undefined, t181909, uint32_t(2)); })}; invoke(t181907, NM(82), SITE(119752), t181908, uint32_t(7)); }); });
return undefined;
}
// backsOf 105461
Value w13477(const Call& c) { Globals& G = *now_; (void)c;     Value land_81308 = c[0]; Value R3_81309 = c[1]; 
return ({ const Value t183828 = ({ Value t183824; t183824 = ({ const Value t183825 = G.LANDS3_3366; const Value t183826 = element(t183825, get(land_81308, NM(49), SITE(120745))); if (t183826.none()) goto L183823; ({ const Value t183827[] = {R3_81309}; call(t183826, t183825, t183827, uint32_t(1)); }); }); L183823: t183824; }); truthy(t183828) ? t183828 : Value(array()); });
}
// plain 105818
Value w13528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_81555 = c[0]; 
if (truthy(get(t_81555, NM(76), SITE(121123)))) {
return t_81555;
}
Value q2_81556 = ({ const Value t184319 = ({ const Value t184318 = self; Value t184317 = get(t184318, NM(140), SITE(121124)); if (!truthy(t184317)) { t184317 = construct(global(NM(3133), SITE(121126)), nullptr, uint32_t(0)); set(t184318, NM(140), t184317, SITE(121125)); } t184317; }); ({ const Value t184320[] = {t_81555}; invoke(t184319, NM(176), SITE(121127), t184320, uint32_t(1)); }); });
if (!truthy(q2_81556)) {
(void)({ const Value t184321 = get(self, NM(140), SITE(121128)); ({ const Value t184322[] = {t_81555, (q2_81556 = ({ const Value t184323 = global(NM(50), SITE(121129)); ({ const Value t184324[] = {({ const Value t184325 = global(NM(50), SITE(121130)); ({ const Value t184326[] = {t_81555}; invoke(t184325, NM(1487), SITE(121131), t184326, uint32_t(1)); }); }), made(SHAPE(1971), {Value(array()), Value(Jmod(Jround(num(get(t_81555, NM(77), SITE(121132)))), 3.0))})}; invoke(t184323, NM(427), SITE(121133), t184324, uint32_t(2)); }); }))}; invoke(t184321, NM(179), SITE(121134), t184322, uint32_t(2)); }); });
}
return q2_81556;
}
// function 105996
Value w13571(const Call& c) { (void)c;     Value f3_81764 = c[0]; 
return add(get(f3_81764, NM(1677), SITE(121354)), Value(0.8));
}
// function 106308
Value w13644(const Call& c) { (void)c;     Value e_82202 = c[0]; 
return Value(({ Value t185280 = element(e_82202, 1.0); less(t185280, element(e_82202, 0.0), 1); }));
}
// function 106940
Value w13785(const Call& c) { (void)c;   const Value put6_82847 = c.fn->held_()[0]; const Value q2_82841 = c.fn->held_()[1]; const Value sc_82837 = c.fn->held_()[2]; const Value out10_82838 = c.fn->held_()[3]; const double a2_82842 = num(c.fn->held_()[4]); const double b_82843 = num(c.fn->held_()[5]);  Value s2_82889 = c[0]; Value n3_82890 = c[1]; 
Value f3_82891 = f13778(Value((num(s2_82889) - 0.66)), sc_82837, out10_82838);
if (f13782(s2_82889, a2_82842, b_82843)) {
{
(void)f13786(add(TX(8784), n3_82890), (-5.9), 1.5, 5.64, 0.52, put6_82847, f3_82891, out10_82838);
if (equal(n3_82890, Value(0.0))) {
(void)f13786(TX(8781), (-3.1), 3.6, 5.64, 0.52, put6_82847, f3_82891, out10_82838);
}
if (((equal(n3_82890, Value(0.0)) && equal(get(q2_82841, NM(56), SITE(122475)), TX(1410))) && less(get(q2_82841, NM(84), SITE(122476)), Value(0.0), 1))) {
{
Value g_82898 = f13778(Value((num(s2_82889) - 1.56)), sc_82837, out10_82838);
(void)({ const Value t186236[] = {TX(8780), f13779(g_82898, Value((-5.8)), Value(10.2), out10_82838), f13779(g_82898, Value(0.6), Value(10.2), out10_82838), f13779(g_82898, Value(0.6), Value(11.25), out10_82838), f13779(g_82898, Value((-5.8)), Value(11.25), out10_82838)}; call(put6_82847, undefined, t186236, uint32_t(5)); });
}
}
}
}
return undefined;
}
// d 107435
double f13808(Value q2_82991, Value b_82987, Value a2_82986, Value keep4_82988) { 
return (({ double t186380 = ({ double t186376 = ({ Value t186374 = element(b_82987, 0.0); (num(t186374) - num(element(a2_82986, 0.0))); }); (t186376 * ({ Value t186375 = element(q2_82991, 1.0); (num(t186375) - num(element(a2_82986, 1.0))); })); }); (t186380 - ({ double t186379 = ({ Value t186377 = element(b_82987, 1.0); (num(t186377) - num(element(a2_82986, 1.0))); }); (t186379 * ({ Value t186378 = element(q2_82991, 0.0); (num(t186378) - num(element(a2_82986, 0.0))); })); })); }) * num(keep4_82988));
}
// flank3 107498
Value w13815(const Call& c) { Globals& G = *now_; (void)c;     Value s2_83021 = c[0]; Value col_83022 = c[1]; Value tone3_83023 = c[2]; 
if (truthy(({ const Value t186443 = ({ const Value t186442 = ({ const Value t186441 = ({ const bool t186440 = !truthy(get(s2_83021, NM(128), SITE(122626))); t186440 ? Value(t186440) : get(tone3_83023, NM(326), SITE(122627)); }); truthy(t186441) ? t186441 : Value(!truthy(get(tone3_83023, NM(919), SITE(122628)))); }); truthy(t186442) ? t186442 : Value(less(get(s2_83021, NM(4), SITE(122629)), Value(2.5), 0)); }); truthy(t186443) ? t186443 : Value(!equal(get(s2_83021, NM(56), SITE(122630)), TX(2416))); }))) {
return col_83022;
}
Value l_83024 = Value(array());
for (Walk t186444(listed({Value(0.04), Value(0.96)})); t186444.next();) { Value u_83026 = t186444.now();
for (Walk t186445(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t186445.next();) { Value v_83027 = t186445.now();
{
Value x_83028 = ({ Value t186446 = get(s2_83021, NM(222), SITE(122631)); add(t186446, Value((num(u_83026) * num(get(s2_83021, NM(4), SITE(122632)))))); }); Value y_83029 = ({ Value t186447 = get(s2_83021, NM(224), SITE(122633)); add(t186447, Value((num(v_83027) * num(get(s2_83021, NM(182), SITE(122634)))))); });
if (truthy(({ const Value t186448[] = {get(s2_83021, NM(221), SITE(122635)), x_83028, y_83029}; call(G.inside8_3405, undefined, t186448, uint32_t(3)); }))) {
(void)({ const Value t186449 = l_83024; ({ const Value t186450[] = {({ const Value t186451 = tone3_83023; ({ const Value t186452[] = {x_83028, y_83029}; invoke(t186451, NM(919), SITE(122636), t186452, uint32_t(2)); }); })}; invoke(t186449, NM(2), SITE(122637), t186450, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_83024, SITE(122638)), Value(5.0), 0)) {
return col_83022;
}
(void)({ const Value t186453 = l_83024; ({ const Value t186454[] = {Value(function(w13816, "", 2, {}, 2))}; invoke(t186453, NM(67), SITE(122639), t186454, uint32_t(1)); }); });
Value m3_83025 = element(l_83024, std::floor((num(lengthOf(l_83024, SITE(122640))) * 0.6)));
return (({ Value t186457 = ({ const Value t186455[] = {m3_83025}; call(G.lum_3406, undefined, t186455, uint32_t(1)); }); less(t186457, add(({ const Value t186456[] = {col_83022}; call(G.lum_3406, undefined, t186456, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_83025 : col_83022);
}
// lights 108351
Value w13850(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_6639;
}
// function 110898
Value w14025(const Call& c) { (void)c;     Value v_83822 = c[0]; Value i2_83823 = c[1]; 
return add(v_83822, Value((num(i2_83823) * 7.0)));
}
// function 111553
Value w14158(const Call& c) { Globals& G = *now_; (void)c;   const bool shop2_84535 = truthy(c.fn->held_()[0]); const Value i_84491 = c.fn->held_()[1]; const Value H7_84536 = c.fn->held_()[2];  Value K_84537 = c[0]; 
if (shop2_84535) {
(void)({ Value t189898 = get(i_84491, NM(110), SITE(125786)); f820(K_84537, t189898, 1.0, H7_84536, G.hush_387); });
} else {
(void)f876(K_84537, get(i_84491, NM(110), SITE(125787)), H7_84536);
}
return undefined;
}
// sunned 111833
Value w14182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84717 = c[0]; Value out10_84718 = c[1]; Value p_84719 = c[2]; Value o_84720 = c[3]; Value H6_84721 = c[4]; Value a2_84722 = c[5]; Value b_84723 = c[6]; Value y02_84724 = c[7]; Value u0_84725 = c[8]; Value u1_84726 = c[9]; 
Value c2_84727 = get(i_84717, NM(1728), SITE(126078));
if (truthy(({ const Value t190109 = ({ const Value t190108 = ({ const Value t190106 = ({ const Value t190105 = get(self, NM(325), SITE(126079)); truthy(t190105) ? t190105 : Value(less(get(c2_84727, NM(225), SITE(126080)), Value(1.0), 0)); }); truthy(t190106) ? t190106 : Value(less(get(c2_84727, NM(225), SITE(126081)), Value(90.0), 1)); }); truthy(t190108) ? t190108 : Value((({ Value t190107 = get(c2_84727, NM(223), SITE(126082)); (num(t190107) - num(get(c2_84727, NM(222), SITE(126083)))); }) > 60.0)); }); truthy(t190109) ? t190109 : Value(equal(get(i_84717, NM(56), SITE(126084)), TX(661))); }))) {
return undefined;
}
Value w_84728 = get(self, NM(4), SITE(126085)); Value X_84729 = get(i_84717, NM(83), SITE(126086)); double sg_84730 = (less(o_84720, Value(0.0), 0) ? (-1.0) : 1.0); double q2_84731 = std::fabs(num(o_84720)); Value e_84732 = ((sg_84730 < 0.0) ? get(p_84719, NM(1664), SITE(126087)) : get(p_84719, NM(1665), SITE(126088))); double g1_84733 = (truthy(({ const bool t190116 = less(Value(q2_84731), add(e_84732, Value(4.0)), 0); t190116 ? Value(t190116) : get(w_84728, NM(92), SITE(126091)); })) ? 0.0 : (num(({ const Value t190110[] = {Value((({ Value t190115 = ({ const Value t190111 = self; ({ const Value t190112[] = {p_84719, Value(sg_84730), Value((q2_84731 + 3.0)), X_84729}; invoke(t190111, NM(1166), SITE(126089), t190112, uint32_t(4)); }); }); (num(t190115) - num(({ const Value t190113 = self; ({ const Value t190114[] = {p_84719, Value(sg_84730), Value(Jmax((q2_84731 - 3.0), 0.1)), X_84729}; invoke(t190113, NM(1166), SITE(126090), t190114, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_220, undefined, t190110, uint32_t(3)); })) * sg_84730)); Value g2_84734 = ({ const Value t190117[] = {Value((({ Value t190122 = ({ const Value t190118 = w_84728; ({ const Value t190119[] = {add(X_84729, Value(6.0))}; invoke(t190118, NM(40), SITE(126092), t190119, uint32_t(1)); }); }); (num(t190122) - num(({ const Value t190120 = w_84728; ({ const Value t190121[] = {Value((num(X_84729) - 6.0))}; invoke(t190120, NM(40), SITE(126093), t190121, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_220, undefined, t190117, uint32_t(3)); }); Value lean5_84735 = listed({Value(({ double t190123 = (num(get(p_84719, NM(128), SITE(126094))) * g1_84733); (t190123 + (num(get(p_84719, NM(115), SITE(126095))) * num(g2_84734))); })), Value(({ double t190124 = (num(get(p_84719, NM(115), SITE(126096))) * g1_84733); (t190124 - (num(get(p_84719, NM(128), SITE(126097))) * num(g2_84734))); }))}); bool slim4_84736 = (({ Value t190125 = get(c2_84727, NM(223), SITE(126098)); (num(t190125) - num(get(c2_84727, NM(222), SITE(126099)))); }) < 12.0); Value mid5_84737 = listed({({ Value t190128 = get(p_84719, NM(7), SITE(126100)); add(t190128, Value(({ Value t190127 = get(p_84719, NM(128), SITE(126101)); (num(t190127) * num(({ const Value t190126[] = {p_84719, o_84720}; call(G.bow2_3190, undefined, t190126, uint32_t(2)); }))); }))); }), ({ Value t190131 = get(p_84719, NM(108), SITE(126102)); add(t190131, Value(({ Value t190130 = get(p_84719, NM(115), SITE(126103)); (num(t190130) * num(({ const Value t190129[] = {p_84719, o_84720}; call(G.bow2_3190, undefined, t190129, uint32_t(2)); }))); }))); })}); double v0_84738 = (less(get(c2_84727, NM(224), SITE(126107)), Value(0.0), 0) ? ({ Value t190133 = get(c2_84727, NM(225), SITE(126104)); (num(t190133) / ({ Value t190132 = get(c2_84727, NM(225), SITE(126105)); (num(t190132) - num(get(c2_84727, NM(224), SITE(126106)))); })); }) : 1.0); double low9_84739 = Jmax(0.0, num(get(c2_84727, NM(224), SITE(126108)))); Value V3_84740 = Value(array());
(void)({ y02_84724; undefined; });
for (Walk t190134(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t190134.next();) { const Value t190135 = listOf(t190134.now()); Value u_84741 = element(t190135, 0.0); Value v_84742 = element(t190135, 1.0);
(void)({ const Value t190136 = V3_84740; ({ Arr* t190137 = array(6); spread(t190137, (slim4_84736 ? listed({element(mid5_84737, 0.0), Value((num(H6_84721) - num(get(out10_84718, NM(8), SITE(126109))))), element(mid5_84737, 1.0)}) : listed({element((truthy(u_84741) ? b_84723 : a2_84722), 0.0), Value((num(H6_84721) - num(get(out10_84718, NM(8), SITE(126110))))), element((truthy(u_84741) ? b_84723 : a2_84722), 1.0)}))); t190137->push((truthy(u_84741) ? u1_84726 : u0_84725)); t190137->push(Value((truthy(v_84742) ? v0_84738 : 0.0))); t190137->push((slim4_84736 ? (truthy(u_84741) ? get(c2_84727, NM(223), SITE(126111)) : get(c2_84727, NM(222), SITE(126112))) : Value(0.0))); t190137->push((truthy(v_84742) ? Value(low9_84739) : get(c2_84727, NM(225), SITE(126113)))); spread(t190137, lean5_84735); const Value t190137r = invoke(t190136, NM(2), SITE(126114), t190137->a, uint32_t(t190137->n)); keep(t190137); t190137r; }); });
}
(void)({ const Value t190141 = ({ const Value t190138 = get(self, NM(312), SITE(126115)); ({ const Value t190139[] = {TX(1354), ({ const Value t190140[] = {V3_84740}; construct(global(NM(510), SITE(126116)), t190140, uint32_t(1)); })}; invoke(t190138, NM(1732), SITE(126117), t190139, uint32_t(2)); }); }); set(i_84717, NM(1035), t190141, SITE(126118)); t190141; });
return undefined;
}
// want 112013
Value w14213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84997 = c[0]; Value most_84998 = c[1]; Value t190499 = c[2]; if (t190499.undef()) t190499 = Value(0.0); Value lead_84999 = t190499; 
Box* n3_85000 = box(Value(0.0));
Value ring6_85001 = Value(function(w14214, "ring6", 5, {Value(reinterpret_cast<uint64_t>(n3_85000), 0), most_84998, self}, 2));
Value S37_85002 = add(s2_84997, Value(Jmax(0.0, num(lead_84999)))); double B12_85003 = ((num(s2_84997) - 30.0) + Jmin(0.0, num(lead_84999)));
(void)({ const Value t190500[] = {get(self, NM(197), SITE(126433)), Value(std::floor((B12_85003 / G.PIECE_3560))), Value(std::floor(({ Value t190501 = add(S37_85002, Value(700.0)); (num(t190501) / G.PIECE_3560); }))), Value(function(w14215, "", 1, {self}, 2)), Value(1.0)}; call(ring6_85001, undefined, t190500, uint32_t(5)); });
(void)({ const Value t190502[] = {get(self, NM(621), SITE(126434)), Value(std::floor((B12_85003 / G.WOOD6_3564))), Value(std::floor(({ Value t190503 = add(S37_85002, Value(900.0)); (num(t190503) / G.WOOD6_3564); }))), Value(function(w14216, "", 1, {self}, 2)), Value(1.0)}; call(ring6_85001, undefined, t190502, uint32_t(5)); });
double a2_85004 = std::floor((B12_85003 / G.PIECE_3560)); double e_85005 = ({ double t190505 = std::ceil(({ Value t190504 = add(S37_85002, Value(G.SEE2_3561)); (num(t190504) / G.DEEP3_3562); })); (t190505 * G.DEEP3_3562); });
(void)({ const Value t190506[] = {get(self, NM(197), SITE(126435)), Value(a2_85004), Value(((e_85005 / G.PIECE_3560) - 1.0)), Value(function(w14217, "", 1, {self}, 2))}; call(ring6_85001, undefined, t190506, uint32_t(4)); });
(void)({ const Value t190507[] = {get(self, NM(299), SITE(126436)), Value(std::floor(({ Value t190508 = add(s2_84997, Value(G.SEE2_3561)); (num(t190508) / G.DEEP3_3562); }))), Value(std::floor(({ Value t190509 = add(S37_85002, Value(G.FAR9_3563)); (num(t190509) / G.DEEP3_3562); }))), Value(function(w14218, "", 1, {self}, 2))}; call(ring6_85001, undefined, t190507, uint32_t(4)); });
(void)({ const Value t190510[] = {get(self, NM(621), SITE(126437)), Value(std::floor((B12_85003 / G.WOOD6_3564))), Value(std::floor(({ Value t190511 = add(S37_85002, Value(G.TREES3_3565)); (num(t190511) / G.WOOD6_3564); }))), Value(function(w14219, "", 1, {self}, 2))}; call(ring6_85001, undefined, t190510, uint32_t(4)); });
return n3_85000->v;
}
// below 113989
Value w14324(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85481 = c[0]; Value w_85482 = c[1]; Value y_85483 = c[2]; Value t191719 = c[3]; if (t191719.undef()) t191719 = Value(12.0); Value h4_85484 = t191719; 
(void)({ const Value t191720 = P14_85481; ({ const Value t191721[] = {({ const Value t191722[] = {Value((-num(w_85482))), y_85483, w_85482, add(add(y_85483, h4_85484), Value(14.0)), Value(3.0)}; call(G.bx_3625, undefined, t191722, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t191720, NM(181), SITE(127498), t191721, uint32_t(2)); }); });
return undefined;
}
// nose 114370
Value w14348(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85545 = c[0]; 
(void)({ Value t191972 = ({ const Value t191971[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_3624, undefined, t191971, uint32_t(4)); }); f4563(P14_85545, t191972, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t191973 = P14_85545; ({ const Value t191974[] = {({ const Value t191975[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov_3626, undefined, t191975, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.7)}; invoke(t191973, NM(1804), SITE(127570), t191974, uint32_t(4)); }); });
(void)({ const Value t191976 = P14_85545; ({ const Value t191977[] = {TX(1857), ({ const Value t191978[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_3624, undefined, t191978, uint32_t(4)); })}; invoke(t191976, NM(257), SITE(127571), t191977, uint32_t(2)); }); });
Value d_85546 = ({ const Value t191979[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan2_3627, undefined, t191979, uint32_t(7)); });
(void)({ const Value t191980[] = {P14_85545, d_85546, Value(55.0), Value(67.0)}; call(G.hole2_3650, undefined, t191980, uint32_t(4)); });
{ double x_85547 = 4.0;
for (; (x_85547 < 38.0); (void)(x_85547 = (x_85547 + 5.0))) {
(void)({ const Value t191982 = P14_85545; ({ const Value t191983[] = {glue({TX(1643), Value(x_85547), TX(8849), Value((x_85547 + 1.2)), TX(8850)}), Value(0.7), TX(2549), Value(0.6)}; invoke(t191982, NM(1804), SITE(127572), t191983, uint32_t(4)); }); });
} }
(void)({ const Value t191984 = P14_85545; ({ const Value t191985[] = {d_85546, Value(1.1), TX(2549), Value(0.85)}; invoke(t191984, NM(183), SITE(127573), t191985, uint32_t(4)); }); });
(void)({ const Value t191986[] = {P14_85545, ({ const Value t191987[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3627, undefined, t191987, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3650, undefined, t191986, uint32_t(4)); });
(void)({ const Value t191988 = P14_85545; ({ const Value t191989[] = {({ const Value t191990[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov_3626, undefined, t191990, uint32_t(4)); }), TX(1424)}; invoke(t191988, NM(96), SITE(127574), t191989, uint32_t(2)); }); });
(void)f4575(P14_85545, 70.0, 32.0, 3.4);
return undefined;
}
// function 115339
Value w14418(const Call& c) { (void)c;   const Value P14_85723 = c.fn->held_()[0];   
for (Walk t193046(listed({Value((-34.0)), Value((-2.0)), Value(24.0), Value(46.0)})); t193046.next();) { Value x_85724 = t193046.now();
(void)f4552(P14_85723, x_85724, Value((152.0 + Jmod(num(x_85724), 3.0))), Value(0.62), 0.4);
}
return undefined;
}
// face 115576
Value w14437(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85765 = c[0]; 
(void)({ const Value t193292 = P14_85765; ({ const Value t193293[] = {({ const Value t193294[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx_3625, undefined, t193294, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193292, NM(181), SITE(127939), t193293, uint32_t(2)); }); });
return undefined;
}
// lid 115806
Value w14458(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85804 = c[0]; 
(void)({ const Value t193620 = P14_85804; ({ const Value t193621[] = {({ const Value t193622[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3625, undefined, t193622, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t193620, NM(181), SITE(128032), t193621, uint32_t(3)); }); });
return undefined;
}
// function 115819
Value w14462(const Call& c) { (void)c;   const Value P14_85806 = c.fn->held_()[0];   
for (Walk t193658(listed({Value((-84.0)), Value((-58.0)), Value((-8.0)), Value(20.0), Value(70.0)})); t193658.next();) { Value x_85809 = t193658.now();
(void)f4552(P14_85806, x_85809, Value(186.0), Value(0.9), 0.5);
}
return undefined;
}
// nose 117219
Value w14569(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86068 = c[0]; 
(void)({ Value t194952 = ({ const Value t194951[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_3624, undefined, t194951, uint32_t(4)); }); f4563(P14_86068, t194952, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t194953 = P14_86068; ({ const Value t194954[] = {TX(1857), ({ const Value t194955[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_3624, undefined, t194955, uint32_t(4)); })}; invoke(t194953, NM(257), SITE(128429), t194954, uint32_t(2)); }); });
Value d_86069 = ({ const Value t194956[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan2_3627, undefined, t194956, uint32_t(7)); });
(void)({ const Value t194957[] = {P14_86068, d_86069, Value(58.0), Value(67.0)}; call(G.hole2_3650, undefined, t194957, uint32_t(4)); });
(void)({ const Value t194958[] = {P14_86068, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_3649, undefined, t194958, uint32_t(6)); });
(void)({ const Value t194959[] = {P14_86068, ({ const Value t194960[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan2_3627, undefined, t194960, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole2_3650, undefined, t194959, uint32_t(4)); });
(void)({ const Value t194961 = P14_86068; ({ const Value t194962[] = {({ const Value t194963[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx_3625, undefined, t194963, uint32_t(5)); }), TX(2510)}; invoke(t194961, NM(96), SITE(128430), t194962, uint32_t(2)); }); });
(void)({ const Value t194964 = P14_86068; ({ const Value t194965[] = {TX(9027), Value(3.4), TX(2532), Value(1.0)}; invoke(t194964, NM(1804), SITE(128431), t194965, uint32_t(4)); }); });
(void)({ const Value t194966 = P14_86068; ({ const Value t194967[] = {({ const Value t194968[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx_3625, undefined, t194968, uint32_t(5)); }), TX(2510)}; invoke(t194966, NM(181), SITE(128432), t194967, uint32_t(2)); }); });
(void)({ const Value t194969 = P14_86068; ({ const Value t194970[] = {({ const Value t194971[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx_3625, undefined, t194971, uint32_t(5)); }), TX(2510)}; invoke(t194969, NM(181), SITE(128433), t194970, uint32_t(2)); }); });
return undefined;
}
// nose 118818
Value w14687(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86373 = c[0]; 
(void)({ const Value t196894[] = {P14_86373, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_3747, undefined, t196894, uint32_t(5)); });
(void)({ const Value t196895[] = {P14_86373, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_3744, undefined, t196895, uint32_t(5)); });
(void)({ const Value t196896[] = {P14_86373, ({ const Value t196897[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx_3625, undefined, t196897, uint32_t(4)); }), Value(function(w14688, "", 0, {P14_86373}, 2))}; call(G.inside9_3632, undefined, t196896, uint32_t(3)); });
for (Walk t196898(listed({Value(40.0), Value(84.0)})); t196898.next();) { Value x_86374 = t196898.now();
{
(void)({ const Value t196899 = P14_86373; ({ const Value t196900[] = {({ const Value t196901[] = {Value((num(x_86374) - 9.0)), Value(312.0), add(x_86374, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx_3625, undefined, t196901, uint32_t(5)); }), TX(1424)}; invoke(t196899, NM(96), SITE(129059), t196900, uint32_t(2)); }); });
(void)({ const Value t196902 = P14_86373; ({ const Value t196903[] = {({ const Value t196904[] = {Value((num(x_86374) - 7.0)), Value(313.4), add(x_86374, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx_3625, undefined, t196904, uint32_t(5)); }), TX(1596)}; invoke(t196902, NM(96), SITE(129060), t196903, uint32_t(2)); }); });
}
}
return undefined;
}
// round10 118926
Value w14707(const Call& c) { (void)c;     Value P14_86410 = c[0]; Value d_86411 = c[1]; Value w_86412 = c[2]; Value top2_86413 = c[3]; Value t196981 = c[4]; if (t196981.undef()) t196981 = Value(14.0); Value low9_86414 = t196981; Value t196982 = c[5]; if (t196982.undef()) t196982 = Value(62.0); Value belt2_86415 = t196982; 
(void)({ const Value t196983 = P14_86410; ({ const Value t196984[] = {d_86411, low9_86414, belt2_86415, listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.45), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t196983, NM(236), SITE(129088), t196984, uint32_t(4)); }); });
(void)({ const Value t196985 = P14_86410; ({ const Value t196986[] = {d_86411, Value(((-num(w_86412)) / 2.0)), Value((num(w_86412) / 2.0)), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.05), TX(1766), Value(0.42)}), listed({Value(0.16), TX(1766), Value(0.0)}), listed({Value(0.84), TX(1766), Value(0.0)}), listed({Value(0.95), TX(1766), Value(0.42)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t196985, NM(1803), SITE(129089), t196986, uint32_t(4)); }); });
(void)({ const Value t196987 = P14_86410; ({ const Value t196988[] = {d_86411, belt2_86415, top2_86413, listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t196987, NM(236), SITE(129090), t196988, uint32_t(4)); }); });
return undefined;
}
// k 119796
Value f14733(Value q2_86612, Value x_86610) { Globals& G = *now_; 
return ({ const Value t198849[] = {Value((num(x_86610) * (0.94 + ((num(q2_86612) - 21.0) * 0.0019))))}; call(G.n2_3752, undefined, t198849, uint32_t(1)); });
}
// front 122379
Value w14845(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87308 = c[0]; 
(void)({ const Value t204133 = P14_87308; ({ const Value t204134[] = {({ const Value t204135[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_3784, undefined, t204135, uint32_t(4)); }), TX(1424)}; invoke(t204133, NM(181), SITE(131525), t204134, uint32_t(2)); }); });
(void)({ const Value t204136 = P14_87308; ({ const Value t204137[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t204136, NM(539), SITE(131526), t204137, uint32_t(3)); }); });
(void)({ const Value t204138 = P14_87308; ({ const Value t204139[] = {({ const Value t204140[] = {G.E60f_3823}; call(G.half2_3779, undefined, t204140, uint32_t(1)); })}; invoke(t204138, NM(181), SITE(131527), t204139, uint32_t(1)); }); });
(void)({ const Value t204141 = P14_87308; ({ const Value t204142[] = {({ const Value t204143[] = {G.E60f_3823}; call(G.half2_3779, undefined, t204143, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(1.0), TX(1766), Value(0.08)})})}; invoke(t204141, NM(236), SITE(131528), t204142, uint32_t(4)); }); });
(void)({ const Value t204144[] = {P14_87308, get(get(P14_87308, NM(112), SITE(131529)), NM(1056), SITE(131530)), Value(function(w14846, "", 0, {P14_87308}, 2))}; call(G.dress6_3789, undefined, t204144, uint32_t(3)); });
(void)({ const Value t204145 = P14_87308; ({ const Value t204146[] = {({ const Value t204147[] = {TX(10570)}; call(G.half2_3779, undefined, t204147, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t204145, NM(236), SITE(131531), t204146, uint32_t(4)); }); });
(void)({ const Value t204148 = P14_87308; ({ const Value t204149[] = {({ const Value t204150[] = {TX(10571)}; call(G.shut_3781, undefined, t204150, uint32_t(1)); }), TX(1424)}; invoke(t204148, NM(96), SITE(131532), t204149, uint32_t(2)); }); });
(void)({ const Value t204151 = P14_87308; ({ const Value t204152[] = {TX(1857), ({ const Value t204153[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_3784, undefined, t204153, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t204151, NM(257), SITE(131533), t204152, uint32_t(3)); }); });
(void)({ const Value t204154 = P14_87308; ({ const Value t204155[] = {({ const Value t204156[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_3784, undefined, t204156, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t204154, NM(1805), SITE(131534), t204155, uint32_t(4)); }); });
for (Walk t204157(listed({Value(45.0), Value(46.8), Value(48.6)})); t204157.next();) { Value y_87312 = t204157.now();
(void)({ const Value t204158 = P14_87308; ({ const Value t204159[] = {glue({TX(10572), y_87312, TX(10573)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t204158, NM(1804), SITE(131535), t204159, uint32_t(4)); }); });
}
(void)({ const Value t204160 = P14_87308; ({ const Value t204161[] = {({ const Value t204162[] = {TX(10574)}; call(G.half2_3779, undefined, t204162, uint32_t(1)); }), TX(1424), Value(0.8)}; invoke(t204160, NM(181), SITE(131536), t204161, uint32_t(3)); }); });
for (Walk t204163(listed({Value(33.2), Value(36.0), Value(38.8)})); t204163.next();) { Value y_87313 = t204163.now();
(void)({ const Value t204164 = P14_87308; ({ const Value t204165[] = {glue({TX(1643), Value(((-34.0) - ((num(y_87313) - 31.0) * 0.4))), TX(1), y_87313, TX(9241), Value((34.0 + ((num(y_87313) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t204164, NM(183), SITE(131537), t204165, uint32_t(4)); }); });
}
(void)({ const Value t204166 = P14_87308; ({ const Value t204167[] = {({ const Value t204168[] = {TX(10575)}; call(G.arch2_3780, undefined, t204168, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t204166, NM(183), SITE(131538), t204167, uint32_t(4)); }); });
(void)({ const Value t204169 = P14_87308; ({ const Value t204170[] = {({ const Value t204171[] = {TX(10576)}; call(G.half2_3779, undefined, t204171, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.26)})})}; invoke(t204169, NM(236), SITE(131539), t204170, uint32_t(4)); }); });
(void)({ const Value t204172 = P14_87308; ({ const Value t204173[] = {({ const Value t204174[] = {TX(10577)}; call(G.arch2_3780, undefined, t204174, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t204172, NM(183), SITE(131540), t204173, uint32_t(4)); }); });
(void)({ const Value t204175 = P14_87308; ({ const Value t204176[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t204175, NM(573), SITE(131541), t204176, uint32_t(4)); }); });
(void)({ const Value t204177 = P14_87308; ({ const Value t204178[] = {({ const Value t204179[] = {TX(10578)}; call(G.run4_3782, undefined, t204179, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t204177, NM(1804), SITE(131542), t204178, uint32_t(4)); }); });
return undefined;
}
// draw 123296
Value w14878(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87469 = c[0]; 
for (Walk t205949(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t205949.next();) { const Value t205950 = listOf(t205949.now()); Value x_87470 = element(t205950, 0.0); Value y_87471 = element(t205950, 1.0);
(void)({ const Value t205951 = P14_87469; ({ const Value t205952[] = {({ const Value t205953[] = {glue({x_87470, TX(1), y_87471, TX(10890)})}; call(G.run4_3782, undefined, t205953, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t205951, NM(1804), SITE(132129), t205952, uint32_t(4)); }); });
}
(void)({ const Value t205954[] = {P14_87469, ({ const Value t205955[] = {TX(10891)}; call(G.run4_3782, undefined, t205955, uint32_t(1)); }), Value(2.8), TX(2531)}; call(G.tube6_3805, undefined, t205954, uint32_t(4)); });
(void)({ const Value t205956 = P14_87469; ({ const Value t205957[] = {TX(10892), Value(2.0), TX(1424), Value(0.8)}; invoke(t205956, NM(183), SITE(132130), t205957, uint32_t(4)); }); });
(void)({ const Value t205958 = P14_87469; ({ const Value t205959[] = {TX(10892), Value(1.5), TX(2531), Value(1.0)}; invoke(t205958, NM(183), SITE(132131), t205959, uint32_t(4)); }); });
(void)({ const Value t205960[] = {P14_87469, ({ const Value t205961[] = {TX(10893)}; call(G.run4_3782, undefined, t205961, uint32_t(1)); }), Value(1.2), TX(2531), Value(0.4)}; call(G.tube6_3805, undefined, t205960, uint32_t(5)); });
(void)({ const Value t205962 = P14_87469; ({ const Value t205963[] = {({ const Value t205964[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box6_3784, undefined, t205964, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205962, NM(96), SITE(132132), t205963, uint32_t(2)); }); });
(void)({ const Value t205965 = P14_87469; ({ const Value t205966[] = {({ const Value t205967[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov2_3783, undefined, t205967, uint32_t(3)); }), TX(45)}; invoke(t205965, NM(96), SITE(132133), t205966, uint32_t(2)); }); });
(void)({ const Value t205968[] = {P14_87469, TX(10894), Value(5.2), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205968, uint32_t(5)); });
{ double x_87472 = 41.0;
for (; (x_87472 < 57.0); (void)(x_87472 = (x_87472 + 2.0))) {
(void)({ const Value t205970 = P14_87469; ({ const Value t205971[] = {glue({TX(1643), Value(x_87472), TX(1), ({ const Value t205972[] = {Value((6.2 - ((x_87472 - 39.0) * 0.21)))}; call(G.R_3775, undefined, t205972, uint32_t(1)); }), TX(10895)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t205970, NM(1804), SITE(132134), t205971, uint32_t(4)); }); });
} }
return undefined;
}
// vent4 123547
Value w14897(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87575 = c[0]; Value x_87576 = c[1]; Value y_87577 = c[2]; Value r_87578 = c[3]; Value t206345 = c[4]; if (t206345.undef()) t206345 = TX(2510); Value rim4_87579 = t206345; 
(void)({ const Value t206346 = P14_87575; ({ const Value t206347[] = {({ const Value t206348[] = {x_87576, y_87577, r_87578}; call(G.ell_3832, undefined, t206348, uint32_t(3)); }), TX(1424)}; invoke(t206346, NM(181), SITE(132260), t206347, uint32_t(2)); }); });
(void)({ const Value t206349 = P14_87575; ({ const Value t206350[] = {({ const Value t206351[] = {x_87576, y_87577, r_87578}; call(G.ell_3832, undefined, t206351, uint32_t(3)); }), Value(1.0), rim4_87579, Value(1.0)}; invoke(t206349, NM(183), SITE(132261), t206350, uint32_t(4)); }); });
for (Walk t206352(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t206352.next();) { Value q2_87580 = t206352.now();
(void)({ const Value t206353 = P14_87575; ({ const Value t206354[] = {glue({TX(1643), Value(((num(x_87576) - (num(r_87578) * std::sqrt((1.0 - (num(q2_87580) * num(q2_87580)))))) + 0.8)), TX(1), add(y_87577, Value((num(q2_87580) * num(r_87578)))), TX(2502), Value((num(add(x_87576, Value((num(r_87578) * std::sqrt((1.0 - (num(q2_87580) * num(q2_87580)))))))) - 0.8)), TX(1), add(y_87577, Value((num(q2_87580) * num(r_87578))))}), Value(0.6), TX(2532), Value(0.6)}; invoke(t206353, NM(183), SITE(132262), t206354, uint32_t(4)); }); });
}
(void)({ const Value t206355 = P14_87575; ({ const Value t206356[] = {glue({TX(1643), x_87576, TX(1), Value(((num(y_87577) - num(r_87578)) + 1.0)), TX(2507), Value(((2.0 * num(r_87578)) - 2.0))}), Value(0.6), TX(2532), Value(0.6)}; invoke(t206355, NM(183), SITE(132263), t206356, uint32_t(4)); }); });
return undefined;
}
// draw 123873
Value w14909(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87639 = c[0]; 
Value o_87640 = ({ const Value t206870[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3832, undefined, t206870, uint32_t(3)); });
(void)({ const Value t206871 = P14_87639; ({ const Value t206872[] = {o_87640, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t206871, NM(183), SITE(132477), t206872, uint32_t(4)); }); });
(void)({ const Value t206873 = P14_87639; ({ const Value t206874[] = {({ const Value t206875[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3832, undefined, t206875, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t206873, NM(183), SITE(132478), t206874, uint32_t(4)); }); });
(void)({ const Value t206876 = P14_87639; ({ const Value t206877[] = {({ const Value t206878[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_3832, undefined, t206878, uint32_t(3)); }), Value(0.3), TX(45), Value(0.8)}; invoke(t206876, NM(183), SITE(132479), t206877, uint32_t(4)); }); });
(void)({ const Value t206879 = P14_87639; ({ const Value t206880[] = {TX(11071), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t206879, NM(96), SITE(132480), t206880, uint32_t(2)); }); });
(void)({ const Value t206881 = P14_87639; ({ const Value t206882[] = {TX(11072), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t206881, NM(181), SITE(132481), t206882, uint32_t(2)); }); });
Value H6_87641 = TX(11073);
(void)({ const Value t206883 = P14_87639; ({ const Value t206884[] = {H6_87641, TX(2510)}; invoke(t206883, NM(181), SITE(132482), t206884, uint32_t(2)); }); });
(void)({ const Value t206885 = P14_87639; ({ const Value t206886[] = {H6_87641, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t206885, NM(236), SITE(132483), t206886, uint32_t(4)); }); });
(void)({ const Value t206887 = P14_87639; ({ const Value t206888[] = {H6_87641, Value(0.4), TX(1424), Value(0.8)}; invoke(t206887, NM(183), SITE(132484), t206888, uint32_t(4)); }); });
(void)({ const Value t206889 = P14_87639; ({ const Value t206890[] = {({ const Value t206891[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_3832, undefined, t206891, uint32_t(3)); }), TX(1424)}; invoke(t206889, NM(181), SITE(132485), t206890, uint32_t(2)); }); });
(void)({ const Value t206892 = P14_87639; ({ const Value t206893[] = {({ const Value t206894[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_3832, undefined, t206894, uint32_t(3)); }), Value(0.35), TX(2532), Value(0.7)}; invoke(t206892, NM(183), SITE(132486), t206893, uint32_t(4)); }); });
return undefined;
}
// function 125051
Value w14957(const Call& c) { (void)c;     const Value t208890 = listOf(c[0]); Value x_87918 = element(t208890, 0.0); Value y_87919 = element(t208890, 1.0); Value c2_87920 = element(t208890, 2.0); 
return listed({Value((-num(x_87918))), y_87919, c2_87920});
}
// rim3 125113
Value w14972(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87989 = c[0]; Value r_87990 = c[1]; Value t_87991 = c[2]; Value t209002 = c[3]; if (t209002.undef()) t209002 = TX(10743); Value col_87992 = t209002; Value t209003 = c[4]; if (t209003.undef()) t209003 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit6_87993 = t209003; 
Value e_87994 = ({ const Value t209004[] = {Value(0.0), Value(0.0), r_87990}; call(G.el_3865, undefined, t209004, uint32_t(3)); });
(void)({ const Value t209005 = P14_87989; ({ const Value t209006[] = {e_87994, t_87991, col_87992, Value(1.0)}; invoke(t209005, NM(183), SITE(133334), t209006, uint32_t(4)); }); });
(void)({ const Value t209007 = P14_87989; ({ const Value t209008[] = {({ const Value t209009[] = {Value(0.0), Value(0.0), Value((num(r_87990) - (num(t_87991) * 0.32)))}; call(G.el_3865, undefined, t209009, uint32_t(3)); }), Value((num(t_87991) * 0.3)), TX(1424), Value(0.5)}; invoke(t209007, NM(183), SITE(133335), t209008, uint32_t(4)); }); });
(void)({ const Value t209010 = P14_87989; ({ const Value t209011[] = {glue({TX(1643), Value(((-num(r_87990)) * 0.82)), TX(1), Value(({ double t209012 = (num(r_87990) * 0.57); (t209012 + (num(t_87991) * 0.2)); })), TX(10054), add(r_87990, Value((num(t_87991) * 0.2))), TX(1), add(r_87990, Value((num(t_87991) * 0.2))), TX(6696), Value((num(r_87990) * 0.82)), TX(1), Value(({ double t209013 = (num(r_87990) * 0.57); (t209013 + (num(t_87991) * 0.2)); }))}), Value((num(t_87991) * 0.22)), lit6_87993, Value(0.55)}; invoke(t209010, NM(183), SITE(133336), t209011, uint32_t(4)); }); });
return undefined;
}
// front 125475
Value w14987(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88059 = c[0]; 
(void)({ const Value t209645 = P14_88059; ({ const Value t209646[] = {Value(74.0), Value(32.7), Value(24.6)}; invoke(t209645, NM(539), SITE(133578), t209646, uint32_t(3)); }); });
(void)({ const Value t209647 = P14_88059; ({ const Value t209648[] = {TX(11658), TX(1424)}; invoke(t209647, NM(181), SITE(133579), t209648, uint32_t(2)); }); });
(void)({ const Value t209649 = P14_88059; ({ const Value t209650[] = {TX(11659), TX(1766)}; invoke(t209649, NM(181), SITE(133580), t209650, uint32_t(2)); }); });
(void)({ const Value t209651 = P14_88059; ({ const Value t209652[] = {TX(11660), TX(1416)}; invoke(t209651, NM(96), SITE(133581), t209652, uint32_t(2)); }); });
Value O2_88060 = ({ const Value t209653[] = {listed({listed({Value(70.0), Value(12.6), Value(1.0)}), listed({Value(80.0), Value(13.4)}), listed({Value(86.4), Value(18.0)}), listed({Value(88.0), Value(27.0)}), listed({Value(89.0), Value(38.0)}), listed({Value(89.2), Value(50.0)}), listed({Value(87.6), Value(60.0)}), listed({Value(84.4), Value(69.0)}), listed({Value(80.0), Value(77.4)}), listed({Value(74.0), Value(86.0)}), listed({Value(66.4), Value(94.6), Value(1.0)}), listed({Value(60.0), Value(105.6)}), listed({Value(53.2), Value(119.0)}), listed({Value(47.4), Value(129.0)}), listed({Value(40.6), Value(133.4)}), listed({Value(22.0), Value(135.4)}), listed({Value(0.0), Value(136.0)})})}; call(G.hull5_3862, undefined, t209653, uint32_t(1)); });
(void)({ const Value t209654[] = {P14_88059, O2_88060, Value(89.2), Value(136.0), made(SHAPE(2078), {Value(0.3)})}; call(G.shell3_3866, undefined, t209654, uint32_t(5)); });
(void)({ const Value t209655[] = {P14_88059, ({ const Value t209656[] = {listed({listed({Value(0.0), Value(96.4)}), listed({Value(40.0), Value(95.4)}), listed({Value(62.4), Value(93.6), Value(1.0)}), listed({Value(63.8), Value(96.0), Value(1.0)}), listed({Value(54.6), Value(114.0)}), listed({Value(47.6), Value(126.4)}), listed({Value(44.0), Value(129.4)}), listed({Value(38.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_3862, undefined, t209656, uint32_t(1)); }), ({ const Value t209657[] = {listed({listed({Value(0.0), Value(97.8)}), listed({Value(40.0), Value(96.8)}), listed({Value(60.6), Value(95.2), Value(1.0)}), listed({Value(52.0), Value(112.0)}), listed({Value(45.4), Value(124.4)}), listed({Value(42.0), Value(127.2)}), listed({Value(36.0), Value(128.6)}), listed({Value(0.0), Value(130.2)})})}; call(G.hull5_3862, undefined, t209657, uint32_t(1)); }), Value(96.0), Value(130.0), listed({listed({Value(17.0), Value(97.0), Value(21.0), Value(15.0)})})}; call(G.pane7_3867, undefined, t209655, uint32_t(6)); });
(void)({ const Value t209658 = P14_88059; ({ const Value t209659[] = {TX(11661), Value(0.9), TX(1424)}; invoke(t209658, NM(183), SITE(133582), t209659, uint32_t(3)); }); });
(void)({ const Value t209660 = P14_88059; ({ const Value t209661[] = {TX(11662), Value(0.9), TX(1424)}; invoke(t209660, NM(183), SITE(133583), t209661, uint32_t(3)); }); });
(void)({ const Value t209662 = P14_88059; ({ const Value t209663[] = {({ const Value t209664[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(44.0), Value(67.2)}), listed({Value(74.0), Value(71.6), Value(1.0)}), listed({Value(70.4), Value(82.0)}), listed({Value(62.0), Value(92.6), Value(1.0)}), listed({Value(40.0), Value(94.6)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_3862, undefined, t209664, uint32_t(1)); }), Value(67.0), Value(95.6), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.45), TX(1355), Value(0.28)}), listed({Value(1.0), TX(1416), Value(0.25)})})}; invoke(t209662, NM(236), SITE(133584), t209663, uint32_t(4)); }); });
(void)({ const Value t209665 = P14_88059; ({ const Value t209666[] = {TX(11663), Value(0.5), TX(2505), Value(0.8)}; invoke(t209665, NM(1804), SITE(133585), t209666, uint32_t(4)); }); });
(void)({ const Value t209667 = P14_88059; ({ const Value t209668[] = {TX(11664), TX(1416), Value(0.5)}; invoke(t209667, NM(96), SITE(133586), t209668, uint32_t(3)); }); });
(void)({ const Value t209669 = P14_88059; ({ const Value t209670[] = {TX(11665), Value(0.8), TX(1355), Value(0.6)}; invoke(t209669, NM(1804), SITE(133587), t209670, uint32_t(4)); }); });
(void)({ const Value t209671 = P14_88059; ({ const Value t209672[] = {TX(11666), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t209671, NM(1805), SITE(133588), t209672, uint32_t(4)); }); });
(void)({ const Value t209673 = P14_88059; ({ const Value t209674[] = {({ const Value t209675[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3862, undefined, t209675, uint32_t(1)); }), TX(1446)}; invoke(t209673, NM(181), SITE(133589), t209674, uint32_t(2)); }); });
(void)({ const Value t209676 = P14_88059; ({ const Value t209677[] = {({ const Value t209678[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3862, undefined, t209678, uint32_t(1)); }), Value(52.0), Value(68.4), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t209676, NM(236), SITE(133590), t209677, uint32_t(4)); }); });
(void)({ const Value t209679 = P14_88059; ({ const Value t209680[] = {({ const Value t209682 = ({ const Value t209681[] = {listed({listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3862, undefined, t209681, uint32_t(1)); }); ({ const Value t209683[] = {TX(3696), TX(2)}; invoke(t209682, NM(1536), SITE(133591), t209683, uint32_t(2)); }); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t209679, NM(183), SITE(133592), t209680, uint32_t(4)); }); });
Value g_88061 = ({ const Value t209684[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(35.0), Value(54.0)}), listed({Value(37.6), Value(57.0)}), listed({Value(39.0), Value(64.6), Value(1.0)}), listed({Value(0.0), Value(65.2)})})}; call(G.hull5_3862, undefined, t209684, uint32_t(1)); });
(void)({ const Value t209685 = P14_88059; ({ const Value t209686[] = {g_88061, TX(1424)}; invoke(t209685, NM(181), SITE(133593), t209686, uint32_t(2)); }); });
{ double y_88065 = 55.6;
for (; (y_88065 < 64.6); (void)(y_88065 = (y_88065 + 1.8))) {
(void)({ const Value t209688 = P14_88059; ({ const Value t209689[] = {glue({TX(1643), Value(((-37.0) - ((y_88065 - 56.0) * 0.2))), TX(1), Value(y_88065), TX(2502), Value((37.0 + ((y_88065 - 56.0) * 0.2))), TX(1), Value(y_88065)}), Value(0.3), listed({Value(54.0), Value(60.0), Value(64.0)}), Value(0.7)}; invoke(t209688, NM(183), SITE(133594), t209689, uint32_t(4)); }); });
} }
(void)({ const Value t209690 = P14_88059; ({ const Value t209691[] = {g_88061, Value(0.4), TX(2505), Value(0.8)}; invoke(t209690, NM(183), SITE(133595), t209691, uint32_t(4)); }); });
Value L3_88062 = TX(11667);
(void)({ const Value t209692 = P14_88059; ({ const Value t209693[] = {L3_88062, TX(1424)}; invoke(t209692, NM(96), SITE(133596), t209693, uint32_t(2)); }); });
(void)({ const Value t209694 = P14_88059; ({ const Value t209695[] = {TX(180), L3_88062, listed({Value(74.0), Value(84.0), Value(90.0)})}; invoke(t209694, NM(257), SITE(133597), t209695, uint32_t(3)); }); });
if (!truthy(({ const Value t209696[] = {P14_88059, TX(180)}; call(G.on2_3868, undefined, t209696, uint32_t(2)); }))) {
{
(void)({ const Value t209697 = P14_88059; ({ const Value t209698[] = {L3_88062, Value(56.0), Value(73.0), listed({listed({Value(0.0), listed({Value(164.0), Value(174.0), Value(180.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.8)})})}; invoke(t209697, NM(1805), SITE(133598), t209698, uint32_t(4)); }); });
(void)({ const Value t209699 = P14_88059; ({ const Value t209700[] = {({ const Value t209701[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_3865, undefined, t209701, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t209699, NM(96), SITE(133599), t209700, uint32_t(2)); }); });
(void)({ const Value t209702 = P14_88059; ({ const Value t209703[] = {({ const Value t209704[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_3865, undefined, t209704, uint32_t(3)); }), Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1575), Value(0.4)}), listed({Value(0.5), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.6)})})}; invoke(t209702, NM(1805), SITE(133600), t209703, uint32_t(4)); }); });
(void)({ const Value t209705 = P14_88059; ({ const Value t209706[] = {({ const Value t209707[] = {Value(51.6), Value(61.8), Value(1.7)}; call(G.el_3865, undefined, t209707, uint32_t(3)); }), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t209705, NM(96), SITE(133601), t209706, uint32_t(2)); }); });
(void)({ const Value t209708 = P14_88059; ({ const Value t209709[] = {({ const Value t209710[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_3865, undefined, t209710, uint32_t(4)); }), listed({Value(168.0), Value(177.0), Value(182.0)})}; invoke(t209708, NM(96), SITE(133602), t209709, uint32_t(2)); }); });
(void)({ const Value t209711 = P14_88059; ({ const Value t209712[] = {({ const Value t209713[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_3865, undefined, t209713, uint32_t(4)); }), Value(58.0), Value(70.0), listed({listed({Value(0.0), TX(1575), Value(0.45)}), listed({Value(0.5), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(146.0), Value(156.0), Value(162.0)}), Value(0.6)})})}; invoke(t209711, NM(1805), SITE(133603), t209712, uint32_t(4)); }); });
(void)({ const Value t209714 = P14_88059; ({ const Value t209715[] = {({ const Value t209716[] = {Value(66.6), Value(64.2), Value(2.0)}; call(G.el_3865, undefined, t209716, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(68.0)})}; invoke(t209714, NM(96), SITE(133604), t209715, uint32_t(2)); }); });
(void)({ const Value t209717 = P14_88059; ({ const Value t209718[] = {TX(11668), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.75)}; invoke(t209717, NM(96), SITE(133605), t209718, uint32_t(3)); }); });
}
}
(void)({ const Value t209719 = P14_88059; ({ const Value t209720[] = {TX(11669), TX(1575), Value(0.3)}; invoke(t209719, NM(96), SITE(133606), t209720, uint32_t(3)); }); });
(void)({ const Value t209721 = P14_88059; ({ const Value t209722[] = {L3_88062, Value(0.5), TX(1424), Value(0.9)}; invoke(t209721, NM(1804), SITE(133607), t209722, uint32_t(4)); }); });
(void)({ const Value t209723 = P14_88059; ({ const Value t209724[] = {TX(11670), Value(0.5), TX(2505), Value(0.8)}; invoke(t209723, NM(1804), SITE(133608), t209724, uint32_t(4)); }); });
(void)({ const Value t209725 = P14_88059; ({ const Value t209726[] = {({ const Value t209727[] = {listed({listed({Value(0.0), Value(45.0)}), listed({Value(88.8), Value(45.0), Value(1.0)}), listed({Value(87.8), Value(58.0), Value(1.0)}), listed({Value(82.0), Value(58.4)}), listed({Value(46.0), Value(54.6)}), listed({Value(40.0), Value(52.4)}), listed({Value(0.0), Value(52.0)})})}; call(G.hull5_3862, undefined, t209727, uint32_t(1)); }), Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t209725, NM(236), SITE(133609), t209726, uint32_t(4)); }); });
(void)({ const Value t209728 = P14_88059; ({ const Value t209729[] = {TX(11671), TX(1416)}; invoke(t209728, NM(96), SITE(133610), t209729, uint32_t(2)); }); });
(void)({ const Value t209730 = P14_88059; ({ const Value t209731[] = {TX(11672), TX(1424)}; invoke(t209730, NM(96), SITE(133611), t209731, uint32_t(2)); }); });
(void)({ const Value t209732 = P14_88059; ({ const Value t209733[] = {TX(1857), TX(11673), listed({Value(170.0), Value(164.0), Value(152.0)})}; invoke(t209732, NM(257), SITE(133612), t209733, uint32_t(3)); }); });
{ double x_88066 = 70.4;
for (; (x_88066 < 79.0); (void)(x_88066 = (x_88066 + 1.5))) {
(void)({ const Value t209735 = P14_88059; ({ const Value t209736[] = {glue({TX(1643), Value(x_88066), TX(11674), Value(x_88066), TX(11675)}), Value(0.22), listed({Value(96.0), Value(90.0), Value(80.0)}), Value(0.6)}; invoke(t209735, NM(1804), SITE(133613), t209736, uint32_t(4)); }); });
} }
(void)({ const Value t209737 = P14_88059; ({ const Value t209738[] = {TX(11676), TX(1424)}; invoke(t209737, NM(96), SITE(133614), t209738, uint32_t(2)); }); });
(void)({ const Value t209739 = P14_88059; ({ const Value t209740[] = {TX(11677), Value(0.4), TX(2505), Value(0.45)}; invoke(t209739, NM(1804), SITE(133615), t209740, uint32_t(4)); }); });
(void)({ const Value t209741 = P14_88059; ({ const Value t209742[] = {TX(11678), TX(1355), Value(0.3)}; invoke(t209741, NM(96), SITE(133616), t209742, uint32_t(3)); }); });
Value m3_88063 = TX(11679);
(void)({ const Value t209743 = P14_88059; ({ const Value t209744[] = {m3_88063, TX(1424)}; invoke(t209743, NM(181), SITE(133617), t209744, uint32_t(2)); }); });
(void)({ const Value t209745 = P14_88059; ({ const Value t209746[] = {TX(11680), Value(28.0), Value(43.0), listed({listed({Value(0.0), listed({Value(52.0), Value(57.0), Value(61.0)})}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)})})})}; invoke(t209745, NM(236), SITE(133618), t209746, uint32_t(4)); }); });
{ double y_88067 = 29.8;
for (; (y_88067 < 42.6); (void)(y_88067 = (y_88067 + 1.7))) {
(void)({ const Value t209748 = P14_88059; ({ const Value t209749[] = {glue({TX(11681), Value(y_88067), TX(11682), Value(y_88067)}), Value(0.7), TX(1424), Value(0.75)}; invoke(t209748, NM(183), SITE(133619), t209749, uint32_t(4)); }); });
} }
(void)({ const Value t209750 = P14_88059; ({ const Value t209751[] = {TX(11683), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t209750, NM(96), SITE(133620), t209751, uint32_t(2)); }); });
(void)({ const Value t209752 = P14_88059; ({ const Value t209753[] = {m3_88063, Value(0.5), TX(2505), Value(0.8)}; invoke(t209752, NM(183), SITE(133621), t209753, uint32_t(4)); }); });
(void)({ const Value t209754 = P14_88059; ({ const Value t209755[] = {Value(0.0), Value(43.4), Value(33.0), Value(16.4)}; invoke(t209754, NM(573), SITE(133622), t209755, uint32_t(4)); }); });
(void)({ const Value t209756 = P14_88059; ({ const Value t209757[] = {TX(11684), TX(1424)}; invoke(t209756, NM(96), SITE(133623), t209757, uint32_t(2)); }); });
(void)({ const Value t209758 = P14_88059; ({ const Value t209759[] = {TX(11685), Value(0.8), TX(1416)}; invoke(t209758, NM(1804), SITE(133624), t209759, uint32_t(3)); }); });
(void)({ const Value t209760 = P14_88059; ({ const Value t209761[] = {TX(11686), Value(0.4), TX(2505), Value(0.5)}; invoke(t209760, NM(183), SITE(133625), t209761, uint32_t(4)); }); });
Value li_88064 = TX(11687);
(void)({ const Value t209762 = P14_88059; ({ const Value t209763[] = {li_88064, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t209762, NM(181), SITE(133626), t209763, uint32_t(2)); }); });
(void)({ const Value t209764 = P14_88059; ({ const Value t209765[] = {li_88064, Value(11.8), Value(24.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t209764, NM(236), SITE(133627), t209765, uint32_t(4)); }); });
(void)({ const Value t209766 = P14_88059; ({ const Value t209767[] = {TX(11688), Value(0.5), TX(2505), Value(0.5)}; invoke(t209766, NM(1804), SITE(133628), t209767, uint32_t(4)); }); });
return undefined;
}
// dash 126580
Value w15026(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88307 = c[0]; 
(void)({ const Value t211557[] = {P14_88307, TX(12028), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_3876, undefined, t211557, uint32_t(5)); });
(void)({ const Value t211558 = P14_88307; ({ const Value t211559[] = {TX(12029), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t211558, NM(181), SITE(134319), t211559, uint32_t(2)); }); });
(void)({ const Value t211560 = P14_88307; ({ const Value t211561[] = {TX(12030), TX(1424)}; invoke(t211560, NM(96), SITE(134320), t211561, uint32_t(2)); }); });
(void)({ const Value t211562 = P14_88307; ({ const Value t211563[] = {TX(12031), Value(0.4), TX(1424), Value(0.7)}; invoke(t211562, NM(1804), SITE(134321), t211563, uint32_t(4)); }); });
(void)({ const Value t211564 = P14_88307; ({ const Value t211565[] = {({ const Value t211566[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_3864, undefined, t211566, uint32_t(5)); }), TX(1424)}; invoke(t211564, NM(96), SITE(134322), t211565, uint32_t(2)); }); });
(void)({ const Value t211567 = P14_88307; ({ const Value t211568[] = {({ const Value t211569[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_3864, undefined, t211569, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t211567, NM(96), SITE(134323), t211568, uint32_t(2)); }); });
(void)({ const Value t211570 = P14_88307; ({ const Value t211571[] = {({ const Value t211572[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_3864, undefined, t211572, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t211570, NM(1804), SITE(134324), t211571, uint32_t(4)); }); });
(void)({ const Value t211573 = P14_88307; ({ const Value t211574[] = {TX(12032), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t211573, NM(96), SITE(134325), t211574, uint32_t(2)); }); });
Value h4_88308 = TX(12033);
(void)({ const Value t211575 = P14_88307; ({ const Value t211576[] = {h4_88308, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t211575, NM(96), SITE(134326), t211576, uint32_t(2)); }); });
(void)({ const Value t211577 = P14_88307; ({ const Value t211578[] = {h4_88308, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t211577, NM(1805), SITE(134327), t211578, uint32_t(4)); }); });
(void)({ const Value t211579 = P14_88307; ({ const Value t211580[] = {h4_88308, Value(0.35), TX(1424), Value(0.8)}; invoke(t211579, NM(1804), SITE(134328), t211580, uint32_t(4)); }); });
(void)({ const Value t211581 = P14_88307; ({ const Value t211582[] = {TX(12034), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t211581, NM(96), SITE(134329), t211582, uint32_t(2)); }); });
(void)({ const Value t211583 = P14_88307; ({ const Value t211584[] = {({ const Value t211585[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_3865, undefined, t211585, uint32_t(3)); }), TX(1424)}; invoke(t211583, NM(181), SITE(134330), t211584, uint32_t(2)); }); });
(void)({ const Value t211586 = P14_88307; ({ const Value t211587[] = {({ const Value t211588[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_3865, undefined, t211588, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t211586, NM(181), SITE(134331), t211587, uint32_t(2)); }); });
(void)({ const Value t211589 = P14_88307; ({ const Value t211590[] = {({ const Value t211591[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_3865, undefined, t211591, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t211589, NM(236), SITE(134332), t211590, uint32_t(4)); }); });
(void)({ const Value t211592 = P14_88307; ({ const Value t211593[] = {({ const Value t211594[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_3865, undefined, t211594, uint32_t(3)); }), TX(1424)}; invoke(t211592, NM(181), SITE(134333), t211593, uint32_t(2)); }); });
Value b_88309 = TX(12035);
(void)({ const Value t211595 = P14_88307; ({ const Value t211596[] = {b_88309, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t211595, NM(96), SITE(134334), t211596, uint32_t(2)); }); });
(void)({ const Value t211597 = P14_88307; ({ const Value t211598[] = {b_88309, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t211597, NM(1805), SITE(134335), t211598, uint32_t(4)); }); });
(void)({ const Value t211599 = P14_88307; ({ const Value t211600[] = {b_88309, Value(0.35), TX(1424), Value(0.8)}; invoke(t211599, NM(1804), SITE(134336), t211600, uint32_t(4)); }); });
for (Walk t211601(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t211601.next();) { const Value t211602 = listOf(t211601.now()); Value x_88310 = element(t211602, 0.0); Value y_88311 = element(t211602, 1.0);
{
(void)({ const Value t211603 = P14_88307; ({ const Value t211604[] = {({ const Value t211605[] = {x_88310, y_88311, Value(2.9)}; call(G.el_3865, undefined, t211605, uint32_t(3)); }), TX(1424)}; invoke(t211603, NM(96), SITE(134337), t211604, uint32_t(2)); }); });
(void)({ const Value t211606 = P14_88307; ({ const Value t211607[] = {({ const Value t211608[] = {x_88310, y_88311, Value(2.5)}; call(G.el_3865, undefined, t211608, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t211606, NM(1804), SITE(134338), t211607, uint32_t(4)); }); });
(void)({ const Value t211609 = P14_88307; ({ const Value t211610[] = {({ const Value t211611[] = {x_88310, y_88311, Value(1.6)}; call(G.el_3865, undefined, t211611, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t211609, NM(96), SITE(134339), t211610, uint32_t(2)); }); });
(void)({ const Value t211612 = P14_88307; ({ const Value t211613[] = {({ const Value t211614[] = {x_88310, y_88311, Value(1.6)}; call(G.el_3865, undefined, t211614, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t211612, NM(1804), SITE(134340), t211613, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 128789
Value w15106(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88908 = c[0]; 
(void)({ const Value t215391 = P14_88908; ({ const Value t215392[] = {({ const Value t215393[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_3784, undefined, t215393, uint32_t(5)); }), TX(1424)}; invoke(t215391, NM(181), SITE(135792), t215392, uint32_t(2)); }); });
(void)({ const Value t215394 = P14_88908; ({ const Value t215395[] = {({ const Value t215396[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_3784, undefined, t215396, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t215394, NM(236), SITE(135793), t215395, uint32_t(4)); }); });
(void)({ const Value t215397 = P14_88908; ({ const Value t215398[] = {({ const Value t215399[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box6_3784, undefined, t215399, uint32_t(4)); }), TX(1424)}; invoke(t215397, NM(181), SITE(135794), t215398, uint32_t(2)); }); });
Value d_88909 = ({ const Value t215400[] = {TX(12791)}; call(G.shut_3781, undefined, t215400, uint32_t(1)); });
(void)({ const Value t215401 = P14_88908; ({ const Value t215402[] = {d_88909, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t215401, NM(181), SITE(135795), t215402, uint32_t(2)); }); });
(void)({ const Value t215403 = P14_88908; ({ const Value t215404[] = {d_88909, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t215403, NM(236), SITE(135796), t215404, uint32_t(4)); }); });
Value w_88910 = ({ const Value t215405[] = {TX(12792)}; call(G.shut_3781, undefined, t215405, uint32_t(1)); });
(void)({ const Value t215406 = P14_88908; ({ const Value t215407[] = {w_88910, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t215406, NM(236), SITE(135797), t215407, uint32_t(4)); }); });
{ double x_88911 = 34.0;
for (; (x_88911 < 128.0); (void)(x_88911 = (x_88911 + 3.0))) {
(void)({ const Value t215409 = P14_88908; ({ const Value t215410[] = {glue({TX(1643), Value(x_88911), TX(12793)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t215409, NM(183), SITE(135798), t215410, uint32_t(4)); }); });
} }
for (Walk t215411(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t215411.next();) { Value y_88912 = t215411.now();
(void)({ const Value t215412 = P14_88908; ({ const Value t215413[] = {glue({TX(12213), y_88912, TX(12794), Value((num(y_88912) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t215412, NM(183), SITE(135799), t215413, uint32_t(4)); }); });
}
(void)({ const Value t215414 = P14_88908; ({ const Value t215415[] = {({ const Value t215416[] = {TX(12795)}; call(G.run4_3782, undefined, t215416, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t215414, NM(183), SITE(135800), t215415, uint32_t(4)); }); });
(void)({ const Value t215417 = P14_88908; ({ const Value t215418[] = {({ const Value t215419[] = {TX(12796)}; call(G.shut_3781, undefined, t215419, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t215417, NM(236), SITE(135801), t215418, uint32_t(4)); }); });
(void)({ const Value t215420 = P14_88908; ({ const Value t215421[] = {({ const Value t215422[] = {TX(12797)}; call(G.shut_3781, undefined, t215422, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t215420, NM(236), SITE(135802), t215421, uint32_t(4)); }); });
(void)({ const Value t215423 = P14_88908; ({ const Value t215424[] = {({ const Value t215425[] = {TX(12798)}; call(G.run4_3782, undefined, t215425, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t215423, NM(183), SITE(135803), t215424, uint32_t(4)); }); });
(void)({ const Value t215426 = P14_88908; ({ const Value t215427[] = {({ const Value t215428[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_3784, undefined, t215428, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t215426, NM(181), SITE(135804), t215427, uint32_t(2)); }); });
(void)({ const Value t215429 = P14_88908; ({ const Value t215430[] = {({ const Value t215431[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_3784, undefined, t215431, uint32_t(5)); }), Value(0.4), TX(2549), Value(0.7)}; invoke(t215429, NM(183), SITE(135805), t215430, uint32_t(4)); }); });
(void)({ const Value t215432 = P14_88908; ({ const Value t215433[] = {({ const Value t215434[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box6_3784, undefined, t215434, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t215432, NM(181), SITE(135806), t215433, uint32_t(2)); }); });
for (Walk t215435(listed({Value(39.3), Value(52.7)})); t215435.next();) { Value x_88913 = t215435.now();
{
(void)({ const Value t215436 = P14_88908; ({ const Value t215437[] = {({ const Value t215438[] = {x_88913, Value((-35.8)), Value(1.5)}; call(G.ov2_3783, undefined, t215438, uint32_t(3)); }), TX(2549)}; invoke(t215436, NM(181), SITE(135807), t215437, uint32_t(2)); }); });
(void)({ const Value t215439 = P14_88908; ({ const Value t215440[] = {({ const Value t215441[] = {x_88913, Value((-35.8)), Value(0.7)}; call(G.ov2_3783, undefined, t215441, uint32_t(3)); }), TX(1424)}; invoke(t215439, NM(181), SITE(135808), t215440, uint32_t(2)); }); });
}
}
(void)({ const Value t215442 = P14_88908; ({ const Value t215443[] = {({ const Value t215444[] = {TX(12799)}; call(G.shut_3781, undefined, t215444, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.9)}; invoke(t215442, NM(183), SITE(135809), t215443, uint32_t(4)); }); });
(void)({ const Value t215445 = P14_88908; ({ const Value t215446[] = {({ const Value t215447[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box6_3784, undefined, t215447, uint32_t(5)); }), TX(2549), Value(0.8)}; invoke(t215445, NM(181), SITE(135810), t215446, uint32_t(3)); }); });
(void)({ const Value t215448[] = {P14_88908, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent3_3792, undefined, t215448, uint32_t(7)); });
for (Walk t215449(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t215449.next();) { const Value t215450 = listOf(t215449.now()); Value x_88914 = element(t215450, 0.0); Value c2_88915 = element(t215450, 1.0);
{
(void)({ const Value t215451 = P14_88908; ({ const Value t215452[] = {({ const Value t215453[] = {x_88914, Value((-39.4)), Value(1.7)}; call(G.ov2_3783, undefined, t215453, uint32_t(3)); }), TX(1424)}; invoke(t215451, NM(181), SITE(135811), t215452, uint32_t(2)); }); });
(void)({ const Value t215454 = P14_88908; ({ const Value t215455[] = {({ const Value t215456[] = {x_88914, Value((-39.4)), Value(1.3)}; call(G.ov2_3783, undefined, t215456, uint32_t(3)); }), c2_88915}; invoke(t215454, NM(181), SITE(135812), t215455, uint32_t(2)); }); });
(void)({ const Value t215457 = P14_88908; ({ const Value t215458[] = {({ const Value t215459[] = {Value((num(x_88914) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov2_3783, undefined, t215459, uint32_t(3)); }), TX(1575), Value(0.35)}; invoke(t215457, NM(181), SITE(135813), t215458, uint32_t(3)); }); });
}
}
(void)({ const Value t215460 = P14_88908; ({ const Value t215461[] = {({ const Value t215462[] = {TX(12800)}; call(G.run4_3782, undefined, t215462, uint32_t(1)); }), Value(1.3), TX(2531), Value(1.0)}; invoke(t215460, NM(183), SITE(135814), t215461, uint32_t(4)); }); });
(void)({ const Value t215463 = P14_88908; ({ const Value t215464[] = {({ const Value t215465[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov2_3783, undefined, t215465, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t215463, NM(181), SITE(135815), t215464, uint32_t(2)); }); });
(void)({ const Value t215466 = P14_88908; ({ const Value t215467[] = {({ const Value t215468[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov2_3783, undefined, t215468, uint32_t(3)); }), TX(1575), Value(0.3)}; invoke(t215466, NM(181), SITE(135816), t215467, uint32_t(3)); }); });
return undefined;
}
// dash 128969
Value w15118(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88935 = c[0]; 
(void)({ const Value t215762 = P14_88935; ({ const Value t215763[] = {({ const Value t215764[] = {Value(26.0), Value(22.6), Value(24.0), Value(7.2), Value(2.0)}; call(G.box6_3784, undefined, t215764, uint32_t(5)); }), TX(1424)}; invoke(t215762, NM(181), SITE(135927), t215763, uint32_t(2)); }); });
(void)({ const Value t215765 = P14_88935; ({ const Value t215766[] = {({ const Value t215767[] = {Value(27.3), Value(23.8), Value(21.4), Value(4.8), Value(1.2)}; call(G.box6_3784, undefined, t215767, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t215765, NM(236), SITE(135928), t215766, uint32_t(4)); }); });
(void)({ const Value t215768 = P14_88935; ({ const Value t215769[] = {({ const Value t215770[] = {Value(36.6), Value(29.4), Value(2.8), Value(20.0)}; call(G.box6_3784, undefined, t215770, uint32_t(4)); }), TX(1424)}; invoke(t215768, NM(181), SITE(135929), t215769, uint32_t(2)); }); });
Value d_88936 = ({ const Value t215771[] = {TX(12866)}; call(G.shut_3781, undefined, t215771, uint32_t(1)); });
(void)({ const Value t215772 = P14_88935; ({ const Value t215773[] = {d_88936, listed({Value(36.0), Value(38.0), Value(41.0)})}; invoke(t215772, NM(181), SITE(135930), t215773, uint32_t(2)); }); });
(void)({ const Value t215774 = P14_88935; ({ const Value t215775[] = {d_88936, Value((-31.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(38.0), Value(41.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(65.0), Value(69.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.85)})})}; invoke(t215774, NM(236), SITE(135931), t215775, uint32_t(4)); }); });
(void)({ const Value t215776 = P14_88935; ({ const Value t215777[] = {({ const Value t215778[] = {TX(12867)}; call(G.shut_3781, undefined, t215778, uint32_t(1)); }), Value((-52.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t215776, NM(236), SITE(135932), t215777, uint32_t(4)); }); });
(void)({ const Value t215779 = P14_88935; ({ const Value t215780[] = {({ const Value t215781[] = {TX(12868)}; call(G.run4_3782, undefined, t215781, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t215779, NM(183), SITE(135933), t215780, uint32_t(4)); }); });
(void)({ const Value t215782 = P14_88935; ({ const Value t215783[] = {({ const Value t215784[] = {Value(92.0), Value((-42.6)), Value(9.0), Value(2.4), Value(0.5)}; call(G.box6_3784, undefined, t215784, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t215782, NM(181), SITE(135934), t215783, uint32_t(3)); }); });
(void)({ const Value t215785[] = {P14_88935, Value(128.0), Value((-33.4)), Value(12.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent3_3792, undefined, t215785, uint32_t(7)); });
(void)({ const Value t215786[] = {P14_88935, Value((-76.0)), Value((-33.0)), Value(9.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent3_3792, undefined, t215786, uint32_t(7)); });
(void)({ const Value t215787 = P14_88935; ({ const Value t215788[] = {({ const Value t215789[] = {TX(12869)}; call(G.shut_3781, undefined, t215789, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t215787, NM(181), SITE(135935), t215788, uint32_t(2)); }); });
(void)({ const Value t215790 = P14_88935; ({ const Value t215791[] = {({ const Value t215792[] = {TX(12870)}; call(G.shut_3781, undefined, t215792, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t215790, NM(181), SITE(135936), t215791, uint32_t(2)); }); });
(void)({ const Value t215793 = P14_88935; ({ const Value t215794[] = {({ const Value t215795[] = {TX(12871)}; call(G.run4_3782, undefined, t215795, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t215793, NM(183), SITE(135937), t215794, uint32_t(4)); }); });
for (Walk t215796(listed({Value((-33.4)), Value(33.4)})); t215796.next();) { Value x_88937 = t215796.now();
{
Value q2_88938 = ({ const Value t215797[] = {Value((num(x_88937) - 6.2)), Value((-42.4)), Value(12.4), Value(23.6), Value(2.4)}; call(G.box6_3784, undefined, t215797, uint32_t(5)); });
(void)({ const Value t215798 = P14_88935; ({ const Value t215799[] = {q2_88938, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t215798, NM(181), SITE(135938), t215799, uint32_t(2)); }); });
(void)({ const Value t215800 = P14_88935; ({ const Value t215801[] = {q2_88938, Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)})})})}; invoke(t215800, NM(236), SITE(135939), t215801, uint32_t(4)); }); });
(void)({ const Value t215802 = P14_88935; ({ const Value t215803[] = {q2_88938, Value(0.5), TX(1424), Value(0.8)}; invoke(t215802, NM(183), SITE(135940), t215803, uint32_t(4)); }); });
(void)({ const Value t215804 = P14_88935; ({ const Value t215805[] = {({ const Value t215806[] = {x_88937, Value((-24.8)), Value(4.7)}; call(G.ov2_3783, undefined, t215806, uint32_t(3)); }), TX(1424)}; invoke(t215804, NM(181), SITE(135941), t215805, uint32_t(2)); }); });
(void)({ const Value t215807 = P14_88935; ({ const Value t215808[] = {({ const Value t215809[] = {x_88937, Value((-24.8)), Value(4.5)}; call(G.ov2_3783, undefined, t215809, uint32_t(3)); }), Value(0.6), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t215807, NM(183), SITE(135942), t215808, uint32_t(4)); }); });
for (Walk t215810(listed({Value((-2.0)), Value(0.0), Value(2.0)})); t215810.next();) { Value k_88939 = t215810.now();
(void)({ const Value t215811 = P14_88935; ({ const Value t215812[] = {glue({TX(1643), Value((num(x_88937) - 3.4)), TX(1), Value(((-24.8) + (num(k_88939) * 0.9))), TX(2502), add(x_88937, Value(3.4)), TX(1), Value((((-24.8) + (num(k_88939) * 0.9)) + 1.4))}), Value(0.6), listed({Value(60.0), Value(63.0), Value(66.0)}), Value(0.95)}; invoke(t215811, NM(183), SITE(135943), t215812, uint32_t(4)); }); });
}
(void)({ const Value t215813 = P14_88935; ({ const Value t215814[] = {({ const Value t215815[] = {x_88937, Value((-36.2)), Value(5.0)}; call(G.ov2_3783, undefined, t215815, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t215813, NM(181), SITE(135944), t215814, uint32_t(2)); }); });
(void)({ const Value t215816 = P14_88935; ({ const Value t215817[] = {({ const Value t215818[] = {x_88937, Value((-36.2)), Value(4.9)}; call(G.ov2_3783, undefined, t215818, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t215816, NM(183), SITE(135945), t215817, uint32_t(4)); }); });
(void)({ const Value t215819 = P14_88935; ({ const Value t215820[] = {({ const Value t215821[] = {glue({Value((num(x_88937) - 1.3)), TX(12872), add(x_88937, Value(1.3)), TX(12872), add(x_88937, Value(1.3)), TX(12873), Value((num(x_88937) - 1.3)), TX(12874)})}; call(G.shut_3781, undefined, t215821, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t215819, NM(181), SITE(135946), t215820, uint32_t(2)); }); });
(void)({ const Value t215822 = P14_88935; ({ const Value t215823[] = {glue({TX(1643), x_88937, TX(12875)}), Value(0.6), TX(1575), Value(0.8)}; invoke(t215822, NM(183), SITE(135947), t215823, uint32_t(4)); }); });
}
}
(void)({ const Value t215824 = P14_88935; ({ const Value t215825[] = {({ const Value t215826[] = {Value(45.4), Value((-24.2)), Value(15.0), Value(3.6), Value(0.8)}; call(G.box6_3784, undefined, t215826, uint32_t(5)); }), TX(1424)}; invoke(t215824, NM(181), SITE(135948), t215825, uint32_t(2)); }); });
(void)({ const Value t215827 = P14_88935; ({ const Value t215828[] = {({ const Value t215829[] = {Value(48.0), Value((-23.6)), Value(7.0), Value(2.4), Value(0.3)}; call(G.box6_3784, undefined, t215829, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(68.0)}), Value(0.8)}; invoke(t215827, NM(181), SITE(135949), t215828, uint32_t(3)); }); });
(void)({ const Value t215830 = P14_88935; ({ const Value t215831[] = {({ const Value t215832[] = {Value(44.6), Value((-33.4)), Value(17.0), Value(8.2), Value(0.8)}; call(G.box6_3784, undefined, t215832, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(60.0), Value(63.0), Value(66.0)})}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(103.0)})})})}; invoke(t215830, NM(236), SITE(135950), t215831, uint32_t(4)); }); });
(void)({ const Value t215833[] = {P14_88935, Value(45.6), Value((-32.6)), Value(15.0), Value(6.6), Value(3.0), Value(1.0)}; call(G.vent3_3792, undefined, t215833, uint32_t(7)); });
(void)({ const Value t215834 = P14_88935; ({ const Value t215835[] = {({ const Value t215836[] = {TX(12876)}; call(G.shut_3781, undefined, t215836, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t215834, NM(181), SITE(135951), t215835, uint32_t(2)); }); });
(void)({ const Value t215837 = P14_88935; ({ const Value t215838[] = {({ const Value t215839[] = {Value(44.4), Value((-43.6)), Value(18.0), Value(7.0), Value(0.8)}; call(G.box6_3784, undefined, t215839, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t215837, NM(181), SITE(135952), t215838, uint32_t(2)); }); });
for (Walk t215840(listed({listed({Value((-38.6)), Value(49.0), TX(2549)}), listed({Value((-41.4)), Value(55.0), TX(2549)})})); t215840.next();) { const Value t215841 = listOf(t215840.now()); Value y_88940 = element(t215841, 0.0); Value x_88941 = element(t215841, 1.0); Value c2_88942 = element(t215841, 2.0);
{
(void)({ const Value t215842 = P14_88935; ({ const Value t215843[] = {glue({TX(12877), y_88940, TX(12878)}), Value(0.5), (less(y_88940, Value((-40.0)), 1) ? listed({Value(150.0), Value(52.0), Value(40.0)}) : listed({Value(54.0), Value(88.0), Value(140.0)})), Value(0.9)}; invoke(t215842, NM(183), SITE(135953), t215843, uint32_t(4)); }); });
(void)({ const Value t215844 = P14_88935; ({ const Value t215845[] = {({ const Value t215846[] = {x_88941, Value((num(y_88940) - 1.0)), Value(2.0), Value(2.0), Value(0.3)}; call(G.box6_3784, undefined, t215846, uint32_t(5)); }), c2_88942, Value(0.9)}; invoke(t215844, NM(181), SITE(135954), t215845, uint32_t(3)); }); });
}
}
(void)({ const Value t215847 = P14_88935; ({ const Value t215848[] = {({ const Value t215849[] = {Value(47.4), Value((-48.4)), Value(2.0)}; call(G.ov2_3783, undefined, t215849, uint32_t(3)); }), TX(1424)}; invoke(t215847, NM(181), SITE(135955), t215848, uint32_t(2)); }); });
(void)({ const Value t215850 = P14_88935; ({ const Value t215851[] = {({ const Value t215852[] = {Value(47.4), Value((-48.4)), Value(1.9)}; call(G.ov2_3783, undefined, t215852, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.8)}; invoke(t215850, NM(183), SITE(135956), t215851, uint32_t(4)); }); });
(void)({ const Value t215853 = P14_88935; ({ const Value t215854[] = {({ const Value t215855[] = {Value(52.4), Value((-50.0)), Value(9.0), Value(3.6), Value(0.5)}; call(G.box6_3784, undefined, t215855, uint32_t(5)); }), TX(1424)}; invoke(t215853, NM(181), SITE(135957), t215854, uint32_t(2)); }); });
(void)({ const Value t215856 = P14_88935; ({ const Value t215857[] = {({ const Value t215858[] = {Value(44.4), Value((-59.6)), Value(18.0), Value(7.4), Value(0.6)}; call(G.box6_3784, undefined, t215858, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t215856, NM(181), SITE(135958), t215857, uint32_t(2)); }); });
(void)({ const Value t215859 = P14_88935; ({ const Value t215860[] = {({ const Value t215861[] = {Value(48.6), Value((-57.0)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_3784, undefined, t215861, uint32_t(5)); }), listed({Value(58.0), Value(90.0), Value(78.0)}), Value(0.75)}; invoke(t215859, NM(181), SITE(135959), t215860, uint32_t(3)); }); });
for (Walk t215862(listed({Value(46.4), Value(60.4)})); t215862.next();) { Value x_88943 = t215862.now();
(void)({ const Value t215863 = P14_88935; ({ const Value t215864[] = {({ const Value t215865[] = {x_88943, Value((-56.0)), Value(1.2)}; call(G.ov2_3783, undefined, t215865, uint32_t(3)); }), listed({Value(84.0), Value(89.0), Value(93.0)})}; invoke(t215863, NM(181), SITE(135960), t215864, uint32_t(2)); }); });
}
(void)({ const Value t215866 = P14_88935; ({ const Value t215867[] = {({ const Value t215868[] = {TX(12879)}; call(G.shut_3781, undefined, t215868, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t215866, NM(236), SITE(135961), t215867, uint32_t(4)); }); });
(void)({ const Value t215869 = P14_88935; ({ const Value t215870[] = {TX(12880), Value(1.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(1.0)}; invoke(t215869, NM(183), SITE(135962), t215870, uint32_t(4)); }); });
(void)({ const Value t215871 = P14_88935; ({ const Value t215872[] = {({ const Value t215873[] = {Value(40.8), Value((-48.4)), Value(3.0), Value(3.4)}; call(G.ov2_3783, undefined, t215873, uint32_t(4)); }), Value((-52.0)), Value((-45.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t215871, NM(236), SITE(135963), t215872, uint32_t(4)); }); });
return undefined;
}
// pale 130416
Value w15172(const Call& c) { (void)c;     Value P14_89323 = c[0]; 
return Value(less(({ Value t218559 = ({ Value t218558 = element(get(get(P14_89323, NM(135), SITE(136895)), NM(6), SITE(136896)), 0.0); add(t218558, element(get(get(P14_89323, NM(135), SITE(136897)), NM(6), SITE(136898)), 1.0)); }); add(t218559, element(get(get(P14_89323, NM(135), SITE(136899)), NM(6), SITE(136900)), 2.0)); }), Value(540.0), 1));
}
// draw 130697
Value w15214(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89550 = c[0]; Value L3_89551 = c[1]; Value X_89552 = c[2]; 
const Value t219057 = listOf(({ const Value t219056[] = {P14_89550, L3_89551, X_89552, made(SHAPE(2086), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap2_3953, undefined, t219056, uint32_t(4)); })); Value x_89553 = element(t219057, 0.0); Value y_89554 = element(t219057, 1.0);
(void)({ const Value t219058[] = {P14_89550, ({ const Value t219059[] = {Value((num(x_89553) * 0.72)), Value(0.0), Value((num(x_89553) * 0.34)), Value((num(y_89554) - 5.0)), Value(6.0)}; call(G.between4_3964, undefined, t219059, uint32_t(5)); }), Value(0.0), y_89554, Value(0.12)}; call(G.raise_3956, undefined, t219058, uint32_t(5)); });
(void)({ const Value t219060[] = {P14_89550, ({ const Value t219061[] = {Value((num(x_89553) * 0.72)), Value(0.0), Value((num(x_89553) * 0.34)), Value((num(y_89554) - 5.0)), Value(6.0)}; call(G.two5_3962, undefined, t219061, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_3955, undefined, t219060, uint32_t(4)); });
return undefined;
}
// function 131641
Value w15356(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t220203; t220203 = ({ const Value t220204 = G.spare2_3990; if (t220204.none()) goto L220202; invoke(t220204, NM(3260), SITE(137722), nullptr, uint32_t(0)); }); L220202: t220203; });
(void)({ Value t220206; t220206 = ({ const Value t220207 = G.spare22_3991; if (t220207.none()) goto L220205; invoke(t220207, NM(3260), SITE(137723), nullptr, uint32_t(0)); }); L220205: t220206; });
(void)(G.spare2_3990 = (G.spare22_3991 = null));
return undefined;
}
// function 133132
Value w15483(const Call& c) { (void)c;   const Value o_90905 = c.fn->held_()[0];  Value p_90907 = c[0]; 
return listed({glue({TX(1433), get(o_90905, NM(135), SITE(139395)), TX(115), get(p_90907, NM(115), SITE(139396)), get(p_90907, NM(128), SITE(139397)), (truthy(get(o_90905, NM(1783), SITE(139398))) ? TX(1390) : TX(2))}), made(SHAPE(2144), {get(o_90905, NM(135), SITE(139399)), Value(!!truthy(get(o_90905, NM(1783), SITE(139400)))), ({ Obj* t222190 = object(1); copyInto(t222190, p_90907); Value{t222190}; })})});
}
// function 134321
Value w15592(const Call& c) { Globals& G = *now_; (void)c;     Value v2_91572 = c[0]; 
return ({ const Value t224223[] = {v2_91572, Value(0.4), Value(2.5)}; call(G.clamp4_220, undefined, t224223, uint32_t(3)); });
}
// stir 134559
Value w15620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91653 = c[0]; Value L3_91654 = c[1]; Value st4_91655 = c[2]; Value s2_91656 = c[3]; Value side7_91657 = c[4]; Value wind_91658 = c[5]; Value time_91659 = c[6]; 
Value C5_91660 = get(self, NM(2874), SITE(141413)); Value T4_91661 = get(self, NM(1432), SITE(141414)); Value W8_91662 = get(self, NM(4), SITE(141415)); Value here3_91663 = get(K_91653, NM(120), SITE(141416)); Value O2_91664 = get(self, NM(979), SITE(141417)); Value D9_91665 = ({ const Value t224457[] = {W8_91662}; call(G.dustOf_1600, undefined, t224457, uint32_t(1)); });
(void)({ const Value t224458 = C5_91660; ({ const Value t224459[] = {self}; invoke(t224458, NM(1188), SITE(141418), t224459, uint32_t(1)); }); });
(void)({ const Value t224460 = D9_91665; ({ const Value t224461[] = {K_91653, get(O2_91664, NM(830), SITE(141419)), made(SHAPE(376), {s2_91656, ({ const Value t224462 = get(st4_91655, NM(167), SITE(141420)); truthy(t224462) ? t224462 : Value(0.0); }), Value((30.0 - num(side7_91657))), ({ const Value t224463 = get(st4_91655, NM(58), SITE(141421)); truthy(t224463) ? t224463 : Value(4.5); }), Value(less(({ const Value t224464 = get(st4_91655, NM(854), SITE(141422)); truthy(t224464) ? t224464 : Value(0.0); }), Value(0.4), 1)), get(K_91653, NM(332), SITE(141423)), ({ const Value t224465 = get(st4_91655, NM(116), SITE(141424)); truthy(t224465) ? t224465 : Value(0.0); })})}; invoke(t224460, NM(397), SITE(141425), t224461, uint32_t(3)); }); });
for (Walk t224466(get(D9_91665, NM(183), SITE(141426))); t224466.next();) { Value p_91670 = t224466.now();
{
if (equal(get(p_91670, NM(56), SITE(141427)), TX(766))) {
continue;
}
Value q2_91671 = ({ const Value t224467 = T4_91661; ({ const Value t224468[] = {get(p_91670, NM(83), SITE(141428)), Value(object())}; invoke(t224467, NM(53), SITE(141429), t224468, uint32_t(2)); }); }); double l_91672 = (30.0 - num(get(p_91670, NM(108), SITE(141430)))); Value x_91673 = ({ Value t224469 = get(q2_91671, NM(7), SITE(141431)); add(t224469, Value((std::cos(num(get(q2_91671, NM(95), SITE(141432)))) * l_91672))); }); Value z_91674 = ({ Value t224470 = get(q2_91671, NM(108), SITE(141433)); add(t224470, Value((std::sin(num(get(q2_91671, NM(95), SITE(141434)))) * l_91672))); }); double u_91675 = ({ Value t224471 = get(p_91670, NM(122), SITE(141435)); (num(t224471) / num(get(p_91670, NM(75), SITE(141436)))); });
if (truthy(get(p_91670, NM(1307), SITE(141437)))) {
(void)({ const Value t224472 = C5_91660; ({ const Value t224473[] = {x_91673, ({ Value t224474 = get(q2_91671, NM(8), SITE(141438)); add(t224474, get(p_91670, NM(182), SITE(141439))); }), z_91674, Value(Jmax(0.03, (num(get(p_91670, NM(126), SITE(141440))) * 1.5))), ({ const Value t224475 = K_91653; ({ const Value t224476[] = {get(p_91670, NM(173), SITE(141441)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t224475, NM(234), SITE(141442), t224476, uint32_t(3)); }); }), Value(0.95)}; invoke(t224472, NM(709), SITE(141443), t224473, uint32_t(6)); }); });
} else {
if (equal(get(p_91670, NM(56), SITE(141444)), TX(7227))) {
{
double deep4_91676 = ({ double t224479 = ({ double t224477 = (num(x_91673) - num(element(get(self, NM(805), SITE(141445)), 0.0))); (t224477 * num(element(get(self, NM(1669), SITE(141446)), 0.0))); }); (t224479 + ({ double t224478 = (num(z_91674) - num(element(get(self, NM(805), SITE(141447)), 2.0))); (t224478 * num(element(get(self, NM(1669), SITE(141448)), 2.0))); })); });
(void)({ const Value t224480 = C5_91660; ({ const Value t224481[] = {x_91673, ({ Value t224483 = get(q2_91671, NM(8), SITE(141449)); add(t224483, Value(({ Value t224482 = get(p_91670, NM(182), SITE(141450)); Jmax(num(t224482), (num(get(p_91670, NM(126), SITE(141451))) * 0.55)); }))); }), z_91674, Value((num(get(p_91670, NM(126), SITE(141452))) * 1.25)), get(p_91670, NM(173), SITE(141453)), Value(({ double t224489 = (({ Value t224484 = get(p_91670, NM(135), SITE(141454)); (num(t224484) * Jmin(1.0, (num(get(p_91670, NM(122), SITE(141455))) * 30.0))); }) * Jpow((1.0 - u_91675), 1.2)); (t224489 * (less(get(p_91670, NM(126), SITE(141456)), Value(0.9), 1) ? (0.3 + (0.7 * num(({ const Value t224485[] = {Value(((deep4_91676 - 5.0) / 14.0))}; call(G.clamp4_220, undefined, t224485, uint32_t(1)); })))) : ({ Value t224488 = ({ const Value t224486[] = {Value(((deep4_91676 - 0.9) / 0.9))}; call(G.clamp4_220, undefined, t224486, uint32_t(1)); }); (num(t224488) / Jmax(0.05, num(({ const Value t224487[] = {Value(((deep4_91676 - 0.6) / 2.4))}; call(G.clamp4_220, undefined, t224487, uint32_t(1)); })))); }))); }))}; invoke(t224480, NM(709), SITE(141457), t224481, uint32_t(6)); }); });
}
} else {
(void)({ const Value t224490 = C5_91660; ({ const Value t224491[] = {x_91673, ({ Value t224493 = ({ Value t224492 = get(q2_91671, NM(8), SITE(141458)); add(t224492, get(p_91670, NM(182), SITE(141459))); }); add(t224493, Value((num(get(p_91670, NM(126), SITE(141460))) * 0.4))); }), z_91674, Value((num(get(p_91670, NM(126), SITE(141461))) * 1.1)), get(p_91670, NM(173), SITE(141462)), Value((({ Value t224494 = get(p_91670, NM(135), SITE(141463)); (num(t224494) * Jmin(1.0, (num(get(p_91670, NM(122), SITE(141464))) * 14.0))); }) * Jpow((1.0 - u_91675), 1.3)))}; invoke(t224490, NM(709), SITE(141465), t224491, uint32_t(6)); }); });
}
}
}
}
for (Walk t224495(({ const Value t224497 = get(st4_91655, NM(3343), SITE(141466)); truthy(t224497) ? t224497 : Value(array()); })); t224495.next();) { const Value t224496 = listOf(t224495.now()); Value w_91677 = element(t224496, 0.0); Value q2_91678 = element(t224496, 1.0);
{
(void)({ const Value t224498 = w_91677; ({ const Value t224499[] = {self, q2_91678, L3_91654}; invoke(t224498, NM(260), SITE(141467), t224499, uint32_t(3)); }); });
(void)({ const Value t224500 = w_91677; ({ const Value t224501[] = {self, q2_91678, L3_91654}; invoke(t224500, NM(911), SITE(141468), t224501, uint32_t(3)); }); });
}
}
double wet7_91666 = ({ Value t224506 = ({ const Value t224502[] = {({ const Value t224503 = get(here3_91663, NM(488), SITE(141469)); truthy(t224503) ? t224503 : Value(0.0); }), Value(0.35), Value(0.8)}; call(G.ease_223, undefined, t224502, uint32_t(3)); }); (num(t224506) * (1.0 - num(({ const Value t224504[] = {({ const Value t224505 = get(here3_91663, NM(2906), SITE(141470)); truthy(t224505) ? t224505 : Value(0.0); }), Value(0.1), Value(0.4)}; call(G.ease_223, undefined, t224504, uint32_t(3)); })))); }); Value snow2_91667 = ({ const Value t224507[] = {({ const Value t224508 = get(here3_91663, NM(2906), SITE(141471)); truthy(t224508) ? t224508 : Value(0.0); }), Value(0.1), Value(0.6)}; call(G.ease_223, undefined, t224507, uint32_t(3)); }); Value sand3_91668 = ({ const Value t224509 = get(here3_91663, NM(665), SITE(141472)); truthy(t224509) ? t224509 : Value(0.0); }); double much2_91669 = (truthy(({ const Value t224510 = get(here3_91663, NM(453), SITE(141473)); truthy(t224510) ? t224510 : get(here3_91663, NM(249), SITE(141474)); })) ? (0.2 * wet7_91666) : Jmax(Jmax(wet7_91666, num(snow2_91667)), (0.7 * num(sand3_91668))));
if ((much2_91669 > 0.04)) {
{
Value col_91679 = ((less(snow2_91667, Value(wet7_91666), 3) && less(snow2_91667, sand3_91668, 3)) ? ({ const Value t224511 = K_91653; ({ const Value t224512[] = {get(L3_91654, NM(274), SITE(141475)), ({ const Value t224513 = L3_91654; ({ const Value t224514[] = {listed({Value(236.0), Value(240.0), Value(245.0)})}; invoke(t224513, NM(267), SITE(141476), t224514, uint32_t(1)); }); }), Value(0.6)}; invoke(t224511, NM(234), SITE(141477), t224512, uint32_t(3)); }); }) : (less(sand3_91668, Value(wet7_91666), 1) ? ({ const Value t224515 = L3_91654; ({ const Value t224516[] = {listed({Value(204.0), Value(164.0), Value(114.0)})}; invoke(t224515, NM(267), SITE(141478), t224516, uint32_t(1)); }); }) : ({ const Value t224517 = K_91653; ({ const Value t224518[] = {get(L3_91654, NM(274), SITE(141479)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.16 + (0.12 * num(get(L3_91654, NM(263), SITE(141480))))))}; invoke(t224517, NM(234), SITE(141481), t224518, uint32_t(3)); }); })));
for (Walk t224519((truthy(get(O2_91664, NM(846), SITE(141485))) ? ({ Arr* t224520 = array(2); spread(t224520, get(O2_91664, NM(183), SITE(141482))); t224520->push(get(O2_91664, NM(846), SITE(141483))); Value{t224520}; }) : get(O2_91664, NM(183), SITE(141484)))); t224519.next();) { Value q2_91680 = t224519.now();
{
Value o_91681 = get(q2_91680, NM(112), SITE(141486)); Value v_91682 = (truthy(o_91681) ? Value(({ Value t224521 = get(o_91681, NM(167), SITE(141487)); (num(t224521) * num(get(o_91681, NM(114), SITE(141488)))); })) : ({ const Value t224522 = get(st4_91655, NM(167), SITE(141489)); truthy(t224522) ? t224522 : Value(0.0); }));
if (truthy(({ const bool t224526 = (((std::fabs(num(v_91682)) < 6.0) || less(get(q2_91680, NM(217), SITE(141490)), Value(190.0), 1)) || less(get(q2_91680, NM(217), SITE(141491)), Value((-30.0)), 0)); t224526 ? Value(t224526) : ({ Value t224524; t224524 = ({ const Value t224525 = o_91681; if (t224525.none()) goto L224523; get(t224525, NM(523), SITE(141492)); }); L224523: t224524; }); }))) {
continue;
}
Value big3_91683 = ({ const Value t224527 = o_91681; !truthy(t224527) ? t224527 : Value(less(get(get(q2_91680, NM(221), SITE(141493)), NM(182), SITE(141494)), Value(2.3), 1)); });
(void)({ const Value t224528 = C5_91660; ({ const Value t224529[] = {Value(0.0), listed({get(q2_91680, NM(7), SITE(141495)), get(q2_91680, NM(8), SITE(141496)), get(q2_91680, NM(108), SITE(141497))}), listed({Value((std::sin(num(get(({ const Value t224530 = T4_91661; ({ const Value t224531[] = {add(s2_91656, get(q2_91680, NM(217), SITE(141498))), Value(object())}; invoke(t224530, NM(53), SITE(141499), t224531, uint32_t(2)); }); }), NM(95), SITE(141500)))) * num(v_91682))), Value(0.0), Value(((-std::cos(num(get(({ const Value t224532 = T4_91661; ({ const Value t224533[] = {add(s2_91656, get(q2_91680, NM(217), SITE(141501))), Value(object())}; invoke(t224532, NM(53), SITE(141502), t224533, uint32_t(2)); }); }), NM(95), SITE(141503))))) * num(v_91682)))}), made(SHAPE(2171), {get(get(q2_91680, NM(221), SITE(141504)), NM(58), SITE(141505)), get(get(q2_91680, NM(221), SITE(141506)), NM(4), SITE(141507)), Value(({ double t224535 = (much2_91669 * num(({ const Value t224534[] = {Value(std::fabs(num(v_91682))), Value(7.0), Value(26.0)}; call(G.ease_223, undefined, t224534, uint32_t(3)); }))); (t224535 * (truthy(o_91681) ? 1.0 : 0.55)); })), col_91679, time_91659, wind_91658, Value((truthy(big3_91683) ? 2.1 : (truthy(o_91681) ? 0.85 : 0.5))), Value((truthy(o_91681) ? ({ double t224536 = Jmod(double(i32(num(get(o_91681, NM(49), SITE(141508)))) | i32(0.0)), 97.0); (t224536 + (num(get(q2_91680, NM(115), SITE(141509))) * 7.0)); }) : 3.0))})}; invoke(t224528, NM(1457), SITE(141510), t224529, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t224537 = C5_91660; ({ const Value t224538[] = {get(self, NM(312), SITE(141511))}; invoke(t224537, NM(307), SITE(141512), t224538, uint32_t(1)); }); });
return undefined;
}
// front6 134734
Value f15633(Value q2_91820) { 
Value l_91821 = ({ const Value t224848 = ({ Value t224845; t224845 = ({ const Value t224846 = get(get(q2_91820, NM(221), SITE(141788)), NM(359), SITE(141789)); if (t224846.none()) goto L224844; ({ const Value t224847[] = {Value(function(w15634, "", 1, {}, 2))}; invoke(t224846, NM(52), SITE(141790), t224847, uint32_t(1)); }); }); L224844: t224845; }); truthy(t224848) ? t224848 : Value(array()); }); Value low9_91822 = ({ const Value t224851 = ({ const Value t224849 = l_91821; ({ const Value t224850[] = {Value(function(w15635, "", 1, {}, 2))}; invoke(t224849, NM(355), SITE(141791), t224850, uint32_t(1)); }); }); truthy(t224851) ? t224851 : element(l_91821, 0.0); });
return (truthy(low9_91822) ? made(SHAPE(2153), {Value(((std::fabs(num(get(low9_91822, NM(7), SITE(141793)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_91822, NM(7), SITE(141792)))))), get(low9_91822, NM(8), SITE(141794)), Value((num(get(get(q2_91820, NM(221), SITE(141795)), NM(58), SITE(141796))) / 2.0))}) : made(SHAPE(2153), {Value((num(get(get(q2_91820, NM(221), SITE(141797)), NM(4), SITE(141798))) * 0.36)), Value(0.66), Value((num(get(get(q2_91820, NM(221), SITE(141799)), NM(58), SITE(141800))) / 2.0))}));
}
// pose2 137657
Value w15891(const Call& c) { Globals& G = *now_; (void)c;     Value o_92926 = c[0]; Value hip_92927 = c[1]; Value lean5_92928 = c[2]; Value nod_92929 = c[3]; Value l_92930 = c[4]; Value r_92931 = c[5]; 
(void)({ const Value t228372 = hip_92927; put(o_92926, Value(0.0), t228372); t228372; });
(void)({ const double t228373 = (num(lean5_92928) * G.D5_4199); put(o_92926, Value(1.0), Value(t228373)); t228373; });
(void)({ const double t228374 = (num(nod_92929) * G.D5_4199); put(o_92926, Value(2.0), Value(t228374)); t228374; });
(void)({ const double t228375 = 0.0; put(o_92926, Value(3.0), Value(t228375)); t228375; });
(void)({ const double t228376 = G.AN_4221; put(o_92926, Value(4.0), Value(t228376)); t228376; });
(void)({ const double t228377 = 0.0; put(o_92926, Value(5.0), Value(t228377)); t228377; });
(void)({ const double t228378 = 0.0; put(o_92926, Value(6.0), Value(t228378)); t228378; });
(void)({ const double t228379 = G.AN_4221; put(o_92926, Value(7.0), Value(t228379)); t228379; });
(void)({ const double t228380 = 0.0; put(o_92926, Value(8.0), Value(t228380)); t228380; });
(void)({ const Value t228381[] = {o_92926, Value(0.0), l_92930}; call(G.hand_4242, undefined, t228381, uint32_t(3)); });
(void)({ const Value t228382[] = {o_92926, Value(1.0), r_92931}; call(G.hand_4242, undefined, t228382, uint32_t(3)); });
return undefined;
}
// X 139619
Value f16019(Value m3_93730, Value ox_93722, Value k_93724) { 
return add(ox_93722, Value((num(m3_93730) * num(k_93724))));
}
// scaleOf 140904
Value w16110(const Call& c) { Globals& G = *now_; (void)c;     Value box10_94444 = c[0]; 
return Value((({ double t232845 = (num(get(box10_94444, NM(4), SITE(147701))) * 1.08); Jmin(t232845, ({ Value t232844 = get(box10_94444, NM(182), SITE(147702)); (num(t232844) * (1.35 - ({ double t232843 = (1.35 - (0.86 * (truthy(({ const Value t232840[] = {box10_94444}; call(G.upright2_4153, undefined, t232840, uint32_t(1)); })) ? 1.0 : G.ZOOM_4297))); (t232843 * num(({ const Value t232841[] = {Value(((({ Value t232842 = get(box10_94444, NM(4), SITE(147703)); (num(t232842) / num(get(box10_94444, NM(182), SITE(147704)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp20_4294, undefined, t232841, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// clamp21 141159
Value w16147(const Call& c) { (void)c;     Value x_94582 = c[0]; Value t233264 = c[1]; if (t233264.undef()) t233264 = Value(0.0); Value a2_94583 = t233264; Value t233265 = c[2]; if (t233265.undef()) t233265 = Value(1.0); Value b_94584 = t233265; 
return (less(x_94582, a2_94583, 0) ? a2_94583 : (less(x_94582, b_94584, 1) ? b_94584 : x_94582));
}
// function 141236
Value w16161(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_94603 = c[0]; 
(void)({ const Value t233344 = global(NM(2280), SITE(148283)); ({ const Value t233345[] = {TX(13779), get(e_94603, NM(2597), SITE(148284))}; invoke(t233344, NM(36), SITE(148285), t233345, uint32_t(2)); }); });
(void)({ const Value t233346 = null; set(self, NM(2696), t233346, SITE(148286)); t233346; });
(void)({ const Value t233347 = TX(13782); set(get(self, NM(3519), SITE(148287)), NM(3520), t233347, SITE(148288)); t233347; });
return undefined;
}
// get 141914
Value w16217(const Call& c) { Globals& G = *now_; (void)c;     Value k_94893 = c[0]; Value d_94894 = c[1]; 
return ({ const Value t234358[] = {add(({ const Value t234359[] = {get(G.D7_4335, NM(939), SITE(149261))}; call(G.pre_4331, undefined, t234359, uint32_t(1)); }), k_94893), d_94894}; call(G.read4_4328, undefined, t234358, uint32_t(2)); });
}
// copy 141956
Value w16231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t234422 = global(NM(2598), SITE(149318)); ({ const Value t234423[] = {made(SHAPE(2256), {TX(13825), Value(1.0), get(get(self, NM(939), SITE(149319)), NM(64), SITE(149320)), ({ const Value t234424 = global(NM(50), SITE(149321)); ({ const Value t234425[] = {({ const Value t234427 = ({ const Value t234426[] = {get(G.D7_4335, NM(939), SITE(149322))}; call(G.keys3_4333, undefined, t234426, uint32_t(1)); }); ({ const Value t234428[] = {Value(function(w16232, "", 1, {}, 2))}; invoke(t234427, NM(16), SITE(149323), t234428, uint32_t(1)); }); })}; invoke(t234424, NM(1082), SITE(149324), t234425, uint32_t(1)); }); })})}; invoke(t234422, NM(2599), SITE(149325), t234423, uint32_t(1)); }); });
}
// function 142199
Value w16257(const Call& c) { (void)c;   Box* id_94938 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end_94955 = c.fn->held_()[1];  Value e_94978 = c[0]; 
if (({ Value t234604 = get(e_94978, NM(2359), SITE(149506)); equal(t234604, id_94938->v); })) {
(void)({ const Value t234605[] = {Value(false)}; call(end_94955, undefined, t234605, uint32_t(1)); });
}
return undefined;
}
// open 142206
Value w16259(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94979 = c[0]; 
(void)({ const Value t234608 = i_94979; set(self, NM(110), t234608, SITE(149510)); t234608; });
const Value t234609 = get(self, NM(3526), SITE(149511)); needObject(t234609); Value cars6_94980 = get(t234609, NM(1391), SITE(149512)); Value best2_94981 = get(t234609, NM(2006), SITE(149513));
Value by3_94982 = ({ const Value t234610 = get(get(self, NM(3526), SITE(149514)), NM(1518), SITE(149515)); ({ const Value t234611[] = {TX(13838), TX(2708)}; invoke(t234610, NM(176), SITE(149516), t234611, uint32_t(2)); }); });
(void)({ Value t234627 = get(self, NM(74), SITE(149523)); ({ const Value t234626 = ({ Value t234625 = glue({TX(13846), ({ const Value t234614 = ({ const Value t234612 = G.SORTS_4323; ({ const Value t234613[] = {Value(function(w16260, "", 1, {by3_94982}, 2))}; invoke(t234612, NM(16), SITE(149517), t234613, uint32_t(1)); }); }); ({ const Value t234615[] = {TX(2)}; invoke(t234614, NM(17), SITE(149518), t234615, uint32_t(1)); }); }), TX(2694)}); add(t234625, ({ const Value t234623 = ({ const Value t234621 = f4742(({ const Value t234620 = ({ Value t234617; t234617 = ({ const Value t234618 = get(self, NM(3526), SITE(149519)); const Value t234619 = get(t234618, NM(74), SITE(149520)); if (t234619.none()) goto L234616; call(t234619, t234618, nullptr, uint32_t(0)); }); L234616: t234617; }); truthy(t234620) ? t234620 : cars6_94980; }), by3_94982); ({ const Value t234622[] = {Value(function(w16261, "", 1, {best2_94981, i_94979, self}, 2))}; invoke(t234621, NM(16), SITE(149521), t234622, uint32_t(1)); }); }); ({ const Value t234624[] = {TX(2)}; invoke(t234623, NM(17), SITE(149522), t234624, uint32_t(1)); }); })); }); set(t234627, NM(2352), t234626, SITE(149524)); t234626; }); });
(void)({ const Value t234630 = ({ const Value t234628 = get(self, NM(74), SITE(149525)); ({ const Value t234629[] = {TX(13847)}; invoke(t234628, NM(2373), SITE(149526), t234629, uint32_t(1)); }); }); ({ const Value t234631[] = {Value(function(w16263, "", 1, {i_94979}, 2))}; invoke(t234630, NM(21), SITE(149527), t234631, uint32_t(1)); }); });
(void)({ const Value t234632 = G.U_21; ({ const Value t234633[] = {null, element(cars6_94980, i_94979)}; invoke(t234632, NM(179), SITE(149528), t234633, uint32_t(2)); }); });
(void)({ Value t234635; t234635 = ({ const Value t234638 = ({ const Value t234636 = get(self, NM(74), SITE(149529)); ({ const Value t234637[] = {TX(13848)}; invoke(t234636, NM(2370), SITE(149530), t234637, uint32_t(1)); }); }); if (t234638.none()) goto L234634; ({ const Value t234639[] = {made(SHAPE(2260), {TX(13849), TX(11)})}; invoke(t234638, NM(3557), SITE(149531), t234639, uint32_t(1)); }); }); L234634: t234635; });
Value c2_94983 = element(cars6_94980, i_94979); Value s2_94984 = get(c2_94983, NM(1169), SITE(149532)); Value t_94985 = ({ const Value t234642 = ({ const Value t234640 = get(self, NM(3526), SITE(149533)); ({ const Value t234641[] = {i_94979}; invoke(t234640, NM(3558), SITE(149534), t234641, uint32_t(1)); }); }); set(self, NM(122), t234642, SITE(149535)); t234642; }); Value b_94986 = ({ const Value t234643[] = {i_94979}; call(best2_94981, undefined, t234643, uint32_t(1)); }); bool na_94987 = equal(get(s2_94984, NM(2020), SITE(149536)), TX(3028));
Value open11_94988 = get(get(get(get(self, NM(3526), SITE(149537)), NM(3550), SITE(149538)), NM(2327), SITE(149539)), NM(2116), SITE(149540)); Value fuel2_94989 = get(get(get(get(self, NM(3526), SITE(149541)), NM(3550), SITE(149542)), NM(2327), SITE(149543)), NM(441), SITE(149544));
(void)({ Value t234710 = get(self, NM(82), SITE(149617)); ({ const Value t234709 = glue({TX(13850), ({ const Value t234646 = ({ const Value t234644 = element(G.PAINTS_1255, i_94979); ({ const Value t234645[] = {Value(function(w16265, "", 2, {i_94979}, 2))}; invoke(t234644, NM(16), SITE(149545), t234645, uint32_t(1)); }); }); ({ const Value t234647[] = {TX(2)}; invoke(t234646, NM(17), SITE(149546), t234647, uint32_t(1)); }); }), TX(13851), ({ const Value t234648[] = {get(({ const Value t234649[] = {i_94979}; call(G.worn_1266, undefined, t234649, uint32_t(1)); }), NM(115), SITE(149547))}; call(G.h_4344, undefined, t234648, uint32_t(1)); }), TX(13852), ({ const Value t234650[] = {({ const Value t234651[] = {c2_94983}; call(G.called_4343, undefined, t234651, uint32_t(1)); })}; call(G.h_4344, undefined, t234650, uint32_t(1)); }), TX(13853), ({ const Value t234652[] = {({ const Value t234653[] = {c2_94983}; call(G.called_4343, undefined, t234653, uint32_t(1)); })}; call(G.h_4344, undefined, t234652, uint32_t(1)); }), TX(13854), (truthy(({ const Value t234655[] = {i_94979}; call(G.own6_4342, undefined, t234655, uint32_t(1)); })) ? glue({TX(13855), ({ const Value t234654[] = {get(s2_94984, NM(64), SITE(149548))}; call(G.h_4344, undefined, t234654, uint32_t(1)); }), TX(13856)}) : TX(2)), ({ const Value t234656[] = {get(s2_94984, NM(1831), SITE(149549))}; call(G.h_4344, undefined, t234656, uint32_t(1)); }), TX(2649), (truthy(({ const Value t234657[] = {i_94979}; call(G.has6_4314, undefined, t234657, uint32_t(1)); })) ? TX(13857) : TX(2)), TX(13858), ({ const Value t234658 = G.U_21; ({ const Value t234659[] = {TX(2669), get(c2_94983, NM(1841), SITE(149550))}; invoke(t234658, NM(77), SITE(149551), t234659, uint32_t(2)); }); }), TX(13859), ({ const Value t234660 = G.U_21; ({ const Value t234661[] = {TX(2681), get(s2_94984, NM(2441), SITE(149552))}; invoke(t234660, NM(77), SITE(149553), t234661, uint32_t(2)); }); }), TX(13860), get(({ Value t234662 = G.DIST2_24; element(t234662, get(get(get(self, NM(3526), SITE(149554)), NM(3550), SITE(149555)), NM(1337), SITE(149556))); }), NM(64), SITE(149557)), TX(2701), ({ const Value t234664 = get(({ Value t234663 = get(c2_94983, NM(1337), SITE(149558)); element(t234663, get(get(get(self, NM(3526), SITE(149559)), NM(3550), SITE(149560)), NM(1337), SITE(149561))); }), NM(1860), SITE(149562)); ({ const Value t234665[] = {Value(2.0)}; invoke(t234664, NM(174), SITE(149563), t234665, uint32_t(1)); }); }), TX(13861), (truthy(b_94986) ? add(({ const Value t234666 = get(b_94986, NM(2051), SITE(149564)); ({ const Value t234667[] = {Value(2.0)}; invoke(t234666, NM(174), SITE(149565), t234667, uint32_t(1)); }); }), TX(2683)) : TX(13862)), TX(13863), (truthy(open11_94988) ? TX(2) : glue({TX(13864)})), TX(13865), (na_94987 ? TX(2) : f16264(TX(4902), (equal(get(s2_94984, NM(2020), SITE(149566)), TX(2726)) ? TX(13866) : TX(13867)), 0.6, Value(1.8), 0.01, TX(13868), open11_94988)), TX(13869), f16264(TX(4516), TX(13870), 0.0, Value(0.8), 0.05, TX(13871), open11_94988), TX(13869), f16264(TX(13872), TX(13873), 0.9, Value(1.2), 0.01, TX(13874), open11_94988), TX(13869), (!truthy(fuel2_94989) ? TX(2) : ({ Value t234673 = get(({ const Value t234668[] = {s2_94984}; call(G.tankOf_27, undefined, t234668, uint32_t(1)); }), NM(288), SITE(149567)); f16264(TX(40), TX(13875), 0.1, t234673, 0.1, glue({(!equal(({ const Value t234671 = G.U_21; ({ const Value t234672[] = {TX(4988)}; invoke(t234671, NM(64), SITE(149569), t234672, uint32_t(1)); }); }), TX(1894)) ? glue({TX(13876), (equal(({ const Value t234669 = G.U_21; ({ const Value t234670[] = {TX(2681)}; invoke(t234669, NM(64), SITE(149568), t234670, uint32_t(1)); }); }), TX(8821)) ? TX(13877) : TX(13878))}) : TX(13879)), TX(13880)}), open11_94988); })), TX(13869), f16264(TX(2162), TX(13881), 0.1, Value(0.8), 0.01, TX(13882), open11_94988), TX(13869), (truthy(get(s2_94984, NM(927), SITE(149575))) ? TX(2) : glue({TX(13883), get(f4635(({ const Value t234674 = G.TYRES_4345; ({ const Value t234675[] = {Value(function(w16266, "", 2, {}, 2))}; invoke(t234674, NM(16), SITE(149570), t234675, uint32_t(1)); }); }), undefined), NM(22), SITE(149571)), TX(4798), ({ const Value t234678 = ({ const Value t234676 = G.TYRES_4345; ({ const Value t234677[] = {Value(function(w16267, "", 2, {t_94985, open11_94988}, 2))}; invoke(t234676, NM(16), SITE(149572), t234677, uint32_t(1)); }); }); ({ const Value t234679[] = {TX(2)}; invoke(t234678, NM(17), SITE(149573), t234679, uint32_t(1)); }); }), TX(13884), element(({ Value t234681 = G.TYRES_4345; element(t234681, ({ const Value t234680 = get(t_94985, NM(750), SITE(149574)); truthy(t234680) ? t234680 : Value(0.0); })); }), 1.0), TX(13885), f16264(TX(4531), TX(13886), 0.7, Value(1.5), 0.05, TX(13887), open11_94988)})), TX(13888), (truthy(open11_94988) ? TX(13889) : TX(2)), (truthy(({ const Value t234682 = get(self, NM(3526), SITE(149576)); invoke(t234682, NM(3559), SITE(149577), nullptr, uint32_t(0)); })) ? TX(13890) : TX(2)), TX(13891), f16264(TX(4532), TX(13892), 0.6, Value(1.8), 0.01, TX(13893), open11_94988), ({ const Value t234685 = ({ const Value t234683 = get(s2_94984, NM(1864), SITE(149578)); ({ const Value t234684[] = {Value(function(w16268, "", 2, {open11_94988}, 2))}; invoke(t234683, NM(16), SITE(149579), t234684, uint32_t(1)); }); }); ({ const Value t234686[] = {TX(2)}; invoke(t234685, NM(17), SITE(149580), t234686, uint32_t(1)); }); }), TX(13894), ({ const Value t234687 = G.U_21; ({ const Value t234688[] = {TX(2681), get(s2_94984, NM(2441), SITE(149581))}; invoke(t234687, NM(77), SITE(149582), t234688, uint32_t(2)); }); }), TX(13860), get(({ Value t234689 = G.DIST2_24; element(t234689, get(get(get(self, NM(3526), SITE(149583)), NM(3550), SITE(149584)), NM(1337), SITE(149585))); }), NM(64), SITE(149586)), TX(2701), ({ const Value t234691 = get(({ Value t234690 = get(c2_94983, NM(1337), SITE(149587)); element(t234690, get(get(get(self, NM(3526), SITE(149588)), NM(3550), SITE(149589)), NM(1337), SITE(149590))); }), NM(1860), SITE(149591)); ({ const Value t234692[] = {Value(3.0)}; invoke(t234691, NM(174), SITE(149592), t234692, uint32_t(1)); }); }), TX(13895), ({ const Value t234693 = G.U_21; ({ const Value t234694[] = {get(({ Value t234695 = get(c2_94983, NM(1337), SITE(149593)); element(t234695, get(get(get(self, NM(3526), SITE(149594)), NM(3550), SITE(149595)), NM(1337), SITE(149596))); }), NM(1861), SITE(149597))}; invoke(t234693, NM(167), SITE(149598), t234694, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(149599)), TX(13896), ({ const Value t234696 = get(self, NM(3526), SITE(149600)); invoke(t234696, NM(3560), SITE(149601), nullptr, uint32_t(0)); }), TX(2701), (truthy(b_94986) ? ({ Value t234702 = add(({ Value t234701 = add(({ const Value t234697 = get(b_94986, NM(2051), SITE(149602)); ({ const Value t234698[] = {Value(3.0)}; invoke(t234697, NM(174), SITE(149603), t234698, uint32_t(1)); }); }), TX(13895)); add(t234701, ({ const Value t234699 = G.U_21; ({ const Value t234700[] = {get(b_94986, NM(1861), SITE(149604))}; invoke(t234699, NM(167), SITE(149605), t234700, uint32_t(1)); }); })); }), TX(197)); add(t234702, get(G.U_21, NM(115), SITE(149606))); }) : TX(13862)), TX(13897), ({ const Value t234703 = G.U_21; ({ const Value t234704[] = {TX(2440), get(({ Value t234705 = get(c2_94983, NM(1337), SITE(149607)); element(t234705, get(get(get(self, NM(3526), SITE(149608)), NM(3550), SITE(149609)), NM(1337), SITE(149610))); }), NM(1862), SITE(149611))}; invoke(t234703, NM(77), SITE(149612), t234704, uint32_t(2)); }); }), TX(13898), (truthy(get(c2_94983, NM(2391), SITE(149616))) ? ({ Value t234708 = add(add(TX(13899), ({ const Value t234706 = G.U_21; ({ const Value t234707[] = {get(c2_94983, NM(2391), SITE(149613))}; invoke(t234706, NM(167), SITE(149614), t234707, uint32_t(1)); }); })), TX(197)); add(t234708, get(G.U_21, NM(115), SITE(149615))); }) : TX(203)), TX(13900), f4737(i_94979)}); set(t234710, NM(2352), t234709, SITE(149618)); t234709; }); });
(void)({ const Value t234711 = self; invoke(t234711, NM(84), SITE(149619), nullptr, uint32_t(0)); });
{
Value t2_95011 = ({ const Value t234712 = get(self, NM(82), SITE(149620)); ({ const Value t234713[] = {TX(13841)}; invoke(t234712, NM(2370), SITE(149621), t234713, uint32_t(1)); }); });
Box* was_95012 = box(({ Value t234714 = add(get(t2_95011, NM(3515), SITE(149622)), TX(2489)); add(t234714, get(t2_95011, NM(3561), SITE(149623))); }));
(void)({ Value t234716; t234716 = ({ const Value t234717 = get(self, NM(805), SITE(149624)); if (t234717.none()) goto L234715; invoke(t234717, NM(3562), SITE(149625), nullptr, uint32_t(0)); }); L234715: t234716; });
(void)({ const Value t234719 = ({ const Value t234718[] = {Value(function(w16269, "", 0, {t2_95011, Value(reinterpret_cast<uint64_t>(was_95012), 0), self}, 2))}; construct(global(NM(2460), SITE(149626)), t234718, uint32_t(1)); }); set(self, NM(805), t234719, SITE(149627)); t234719; });
(void)({ const Value t234720 = get(self, NM(805), SITE(149628)); ({ const Value t234721[] = {t2_95011}; invoke(t234720, NM(2461), SITE(149629), t234721, uint32_t(1)); }); });
}
(void)({ const Value t234725 = ({ const Value t234722[] = {({ const Value t234723 = get(self, NM(82), SITE(149630)); ({ const Value t234724[] = {TX(13901)}; invoke(t234723, NM(2370), SITE(149631), t234724, uint32_t(1)); }); })}; construct(G.Curve_83, t234722, uint32_t(1)); }); set(self, NM(481), t234725, SITE(149632)); t234725; });
(void)({ const Value t234729 = ({ const Value t234726[] = {({ const Value t234727 = get(self, NM(82), SITE(149633)); ({ const Value t234728[] = {TX(13902)}; invoke(t234727, NM(2370), SITE(149634), t234728, uint32_t(1)); }); })}; construct(G.Gears_84, t234726, uint32_t(1)); }); set(self, NM(2312), t234729, SITE(149635)); t234729; });
(void)({ Value t234731 = get(get(self, NM(2312), SITE(149636)), NM(77), SITE(149637)); ({ const Value t234730 = Value(function(w16270, "", 0, {self}, 2)); set(t234731, NM(2459), t234730, SITE(149638)); t234730; }); });
(void)({ const Value t234734 = ({ const Value t234732 = get(self, NM(82), SITE(149639)); ({ const Value t234733[] = {TX(13903)}; invoke(t234732, NM(2373), SITE(149640), t234733, uint32_t(1)); }); }); ({ const Value t234735[] = {Value(function(w16271, "", 1, {t_94985, self}, 2))}; invoke(t234734, NM(21), SITE(149641), t234735, uint32_t(1)); }); });
(void)({ Value t234737 = get(self, NM(82), SITE(149642)); ({ const Value t234736 = Value(function(w16273, "", 1, {i_94979, t_94985, self}, 2)); set(t234737, NM(3546), t234736, SITE(149643)); t234736; }); });
(void)({ const Value t234738 = self; invoke(t234738, NM(3551), SITE(149644), nullptr, uint32_t(0)); });
(void)({ const Value t234739 = self; ({ const Value t234740[] = {i_94979, t_94985}; invoke(t234739, NM(1922), SITE(149645), t234740, uint32_t(2)); }); });
return undefined;
}
// function 142257
Value w16273(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value i_94979 = c.fn->held_()[0]; const Value t_94985 = c.fn->held_()[1];  Value e_95017 = c[0]; 
Value u_95018 = ({ const Value t234790 = get(e_95017, NM(3548), SITE(149699)); ({ const Value t234791[] = {TX(13932)}; invoke(t234790, NM(3549), SITE(149700), t234791, uint32_t(1)); }); });
if (truthy(u_95018)) {
{
(void)({ const Value t234792 = get(self, NM(3526), SITE(149701)); ({ const Value t234793[] = {i_94979, Value(num(get(get(u_95018, NM(2363), SITE(149702)), NM(990), SITE(149703))))}; invoke(t234792, NM(267), SITE(149704), t234793, uint32_t(2)); }); });
(void)({ const Value t234796 = ({ const Value t234794 = get(self, NM(82), SITE(149705)); ({ const Value t234795[] = {TX(13932)}; invoke(t234794, NM(2373), SITE(149706), t234795, uint32_t(1)); }); }); ({ const Value t234797[] = {Value(function(w16274, "", 1, {u_95018}, 2))}; invoke(t234796, NM(21), SITE(149707), t234797, uint32_t(1)); }); });
(void)({ Value t234802 = ({ const Value t234799 = get(self, NM(82), SITE(149709)); ({ const Value t234800[] = {TX(13933)}; invoke(t234799, NM(2370), SITE(149710), t234800, uint32_t(1)); }); }); ({ const Value t234801 = get(({ const Value t234798[] = {i_94979}; call(G.worn_1266, undefined, t234798, uint32_t(1)); }), NM(115), SITE(149708)); set(t234802, NM(2316), t234801, SITE(149711)); t234801; }); });
(void)({ const Value t234803 = self; invoke(t234803, NM(84), SITE(149712), nullptr, uint32_t(0)); });
Value c3_95021 = ({ const Value t234804 = get(self, NM(74), SITE(149713)); ({ const Value t234805[] = {glue({TX(13934), i_94979, TX(13935)})}; invoke(t234804, NM(2370), SITE(149714), t234805, uint32_t(1)); }); });
if (truthy(c3_95021)) {
(void)f4757(c3_95021, i_94979, made(SHAPE(686), {Value(17.0), get(G.C_30, NM(37), SITE(149715))}));
}
return undefined;
}
}
Value k_95019 = ({ Value t234807; t234807 = ({ const Value t234808 = get(get(e_95017, NM(3548), SITE(149716)), NM(2363), SITE(149717)); if (t234808.none()) goto L234806; get(t234808, NM(122), SITE(149718)); }); L234806: t234807; });
if (!looseEqual(k_95019, null)) {
{
(void)({ const double t234809 = num(k_95019); set(t_94985, NM(750), Value(t234809), SITE(149719)); t234809; });
(void)({ const Value t234810 = self; invoke(t234810, NM(31), SITE(149720), nullptr, uint32_t(0)); });
(void)({ const Value t234813 = ({ const Value t234811 = get(self, NM(82), SITE(149721)); ({ const Value t234812[] = {TX(13936)}; invoke(t234811, NM(2373), SITE(149722), t234812, uint32_t(1)); }); }); ({ const Value t234814[] = {Value(function(w16275, "", 1, {k_95019}, 2))}; invoke(t234813, NM(21), SITE(149723), t234814, uint32_t(1)); }); });
(void)({ Value t234818 = ({ const Value t234815 = get(self, NM(82), SITE(149724)); ({ const Value t234816[] = {TX(13937)}; invoke(t234815, NM(2370), SITE(149725), t234816, uint32_t(1)); }); }); ({ const Value t234817 = element(element(G.TYRES_4345, k_95019), 1.0); set(t234818, NM(2316), t234817, SITE(149726)); t234817; }); });
return undefined;
}
}
Value x_95020 = ({ Value t234820; t234820 = get(({ const Value t234824 = ({ const Value t234821 = get(e_95017, NM(3548), SITE(149727)); const Value t234822 = get(t234821, NM(3549), SITE(149728)); if (t234822.none()) goto L234819; ({ const Value t234823[] = {TX(13938)}; call(t234822, t234821, t234823, uint32_t(1)); }); }); if (t234824.none()) goto L234819; get(t234824, NM(2363), SITE(149729)); }), NM(7), SITE(149730)); L234819: t234820; });
if (!truthy(x_95020)) {
return undefined;
}
if (equal(x_95020, TX(8780))) {
return ({ const Value t234825 = self; invoke(t234825, NM(3565), SITE(149731), nullptr, uint32_t(0)); });
}
if (equal(x_95020, TX(13939))) {
return ({ Value t234827; t234827 = ({ const Value t234830 = ({ const Value t234828 = get(self, NM(82), SITE(149732)); ({ const Value t234829[] = {TX(13940)}; invoke(t234828, NM(2370), SITE(149733), t234829, uint32_t(1)); }); }); if (t234830.none()) goto L234826; ({ const Value t234831[] = {made(SHAPE(2261), {TX(2750), TX(13941)})}; invoke(t234830, NM(3557), SITE(149734), t234831, uint32_t(1)); }); }); L234826: t234827; });
}
if (((equal(x_95020, TX(2201)) || equal(x_95020, TX(2787))) || equal(x_95020, TX(38)))) {
(void)({ const Value t234832 = get(self, NM(3526), SITE(149735)); ({ const Value t234833[] = {x_95020}; invoke(t234832, NM(918), SITE(149736), t234833, uint32_t(1)); }); });
}
if (equal(x_95020, TX(13942))) {
{
(void)({ const Value t234834 = get(self, NM(3526), SITE(149737)); invoke(t234834, NM(2249), SITE(149738), nullptr, uint32_t(0)); });
(void)({ const Value t234835 = TX(13943); set(get(e_95017, NM(3548), SITE(149739)), NM(2316), t234835, SITE(149740)); t234835; });
}
}
if (equal(x_95020, TX(4803))) {
{
(void)({ const Value t234836 = get(get(self, NM(3526), SITE(149741)), NM(1518), SITE(149742)); ({ const Value t234837[] = {add(TX(13944), i_94979), null}; invoke(t234836, NM(179), SITE(149743), t234837, uint32_t(2)); }); });
(void)({ const Value t234838 = get(get(self, NM(3526), SITE(149744)), NM(1518), SITE(149745)); ({ const Value t234839[] = {add(TX(13839), i_94979), null}; invoke(t234838, NM(179), SITE(149746), t234839, uint32_t(2)); }); });
(void)({ const Value t234840 = get(self, NM(3526), SITE(149747)); invoke(t234840, NM(3552), SITE(149748), nullptr, uint32_t(0)); });
(void)({ const Value t234841 = self; ({ const Value t234842[] = {i_94979}; invoke(t234841, NM(371), SITE(149749), t234842, uint32_t(1)); }); });
}
}
if (equal(x_95020, TX(2974))) {
(void)({ const Value t234843 = get(self, NM(3526), SITE(149750)); ({ const Value t234844[] = {TX(2974)}; invoke(t234843, NM(3567), SITE(149751), t234844, uint32_t(1)); }); });
}
return undefined;
}
// crashed 143033
Value w16333(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_95175 = c[0]; 
Value p_95176 = get(self, NM(2757), SITE(150381)); Value n3_95177 = get(self, NM(939), SITE(150382));
if (truthy(get(n3_95177, NM(858), SITE(150383)))) {
return undefined;
}
(void)({ const Value t235487 = get(self, NM(122), SITE(150384)); set(n3_95177, NM(858), t235487, SITE(150385)); t235487; });
(void)({ const double t235488 = 0.0; set(self, NM(3583), Value(t235488), SITE(150386)); t235488; });
(void)({ const double t235489 = 0.0; set(p_95176, NM(1550), Value(t235489), SITE(150387)); t235489; });
(void)({ const bool t235490 = true; set(n3_95177, NM(3610), Value(t235490), SITE(150388)); t235490; });
if (less(kmh_95175, Value(22.0), 0)) {
{
(void)({ const Value t235491 = self; ({ const Value t235492[] = {Value(2.0), Value(0.3)}; invoke(t235491, NM(2102), SITE(150389), t235492, uint32_t(2)); }); });
(void)({ const Value t235493 = self; ({ const Value t235494[] = {Value(2.0), listed({TX(13974), TX(13978)}), made(SHAPE(2266), {Value(0.4), Value(true)})}; invoke(t235493, NM(2767), SITE(150390), t235494, uint32_t(3)); }); });
(void)({ const Value t235495 = self; ({ const Value t235496[] = {Value(0.8), Value(2.0), TX(731), made(SHAPE(2270), {Value(0.4), Value(1.8)})}; invoke(t235495, NM(3596), SITE(150391), t235496, uint32_t(4)); }); });
(void)({ const Value t235497 = self; ({ const Value t235498[] = {Value(0.2)}; invoke(t235497, NM(3347), SITE(150392), t235498, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t235499 = p_95176; const Value t235501 = get(t235499, NM(3586), SITE(150393)); const double t235502 = (num(t235501) + 1.0); set(t235499, NM(3586), Value(t235502), SITE(150394)); t235502; });
(void)({ const Value t235503 = self; ({ const Value t235504[] = {Value(3.0), Value(0.12)}; invoke(t235503, NM(2102), SITE(150395), t235504, uint32_t(2)); }); });
for (Walk t235505(({ const Value t235506 = get(self, NM(961), SITE(150396)); truthy(t235506) ? t235506 : Value(array()); })); t235505.next();) { Value v_95178 = t235505.now();
if (({ Value t235507 = get(v_95178, NM(504), SITE(150397)); less(t235507, add(get(self, NM(122), SITE(150398)), Value(0.15)), 1); })) {
(void)({ const Value t235508 = self; ({ const Value t235509[] = {v_95178, Value(0.12)}; invoke(t235508, NM(913), SITE(150399), t235509, uint32_t(2)); }); });
}
}
(void)({ const double t235510 = 0.0; set(get(self, NM(458), SITE(150400)), NM(3614), Value(t235510), SITE(150401)); t235510; });
(void)({ const Value t235511 = self; ({ const Value t235512[] = {Value(3.0), listed({TX(986), TX(986), TX(13974)}), made(SHAPE(2272), {Value(1.0), Value((less(kmh_95175, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t235511, NM(2767), SITE(150402), t235512, uint32_t(3)); }); });
if (less(get(self, NM(3578), SITE(150403)), Value(0.2), 1)) {
{
(void)({ const Value t235513 = self; ({ const Value t235514[] = {Value(3.0), TX(13981), made(SHAPE(2273), {add(Value(1.3), ({ const Value t235515 = self; invoke(t235515, NM(1269), SITE(150404), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t235513, NM(890), SITE(150405), t235514, uint32_t(3)); }); });
(void)({ const Value t235516 = self; ({ const Value t235517[] = {Value(0.8), Value(3.0), TX(13983), made(SHAPE(2267), {Value((4.2 + (2.0 * num(({ const Value t235518 = self; invoke(t235518, NM(1269), SITE(150406), nullptr, uint32_t(0)); })))))})}; invoke(t235516, NM(3596), SITE(150407), t235517, uint32_t(4)); }); });
}
}
(void)({ const double t235519 = 1.0; set(self, NM(2137), Value(t235519), SITE(150408)); t235519; });
(void)({ const bool t235520 = true; set(n3_95177, NM(954), Value(t235520), SITE(150409)); t235520; });
(void)({ const double t235521 = 0.0; set(self, NM(3584), Value(t235521), SITE(150410)); t235521; });
(void)({ const double t235523 = (13.0 + (5.0 * num(({ const Value t235522 = self; invoke(t235522, NM(1269), SITE(150411), nullptr, uint32_t(0)); })))); set(self, NM(1443), Value(t235523), SITE(150412)); t235523; });
(void)({ const double t235524 = 0.0; set(self, NM(3582), Value(t235524), SITE(150413)); t235524; });
return undefined;
}
// ease26 143227
Value f16345(Value v_95226, double to_95227, double s2_95228, Value dt_95223) { 
return add(v_95226, Value(({ double t235802 = (to_95227 - num(v_95226)); (t235802 * Jmin(1.0, (num(dt_95223) / s2_95228))); })));
}
// ctxOk 143433
Value w16388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t236232; t236232 = ({ const Value t236233 = get(self, NM(182), SITE(151095)); if (t236233.none()) goto L236231; get(t236233, NM(1991), SITE(151096)); }); L236231: t236232; })) && !equal(get(get(get(self, NM(182), SITE(151097)), NM(1991), SITE(151098)), NM(520), SITE(151099)), TX(4557))));
}
// F6 143456
Value f16392(Value type_95376, double f3_95377, Value c2_95359) { 
Value b2_95378 = ({ const Value t236307 = c2_95359; invoke(t236307, NM(3644), SITE(151178), nullptr, uint32_t(0)); });
(void)({ const Value t236308 = type_95376; set(b2_95378, NM(89), t236308, SITE(151179)); t236308; });
(void)({ const double t236309 = f3_95377; set(get(b2_95378, NM(3645), SITE(151180)), NM(495), Value(t236309), SITE(151181)); t236309; });
return b2_95378;
}
// function 143732
Value w16467(const Call& c) { Globals& G = *now_; (void)c;     Value e_95505 = c[0]; 
return Value((({ double t237006 = ({ Value t237003 = ({ const Value t237001[] = {e_95505, TX(14018), TX(7712), TX(6713), TX(14015)}; call(G.at12_4388, undefined, t237001, uint32_t(5)); }); (num(t237003) * num(({ Value t237002 = get(e_95505, NM(326), SITE(151658)); add(t237002, Value((0.5 * num(get(e_95505, NM(3664), SITE(151659)))))); }))); }); (t237006 * num(({ const Value t237004 = e_95505; ({ const Value t237005[] = {Value(75.0), Value(262.0)}; invoke(t237004, NM(395), SITE(151660), t237005, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143756
Value w16490(const Call& c) { Globals& G = *now_; (void)c;     Value e_95528 = c[0]; 
return Value((({ double t237159 = ({ double t237156 = ({ double t237154 = ({ Value t237151 = ({ const Value t237147 = G.SOUTH2_4394; ({ const Value t237148[] = {get(e_95528, NM(376), SITE(151724))}; invoke(t237147, NM(277), SITE(151725), t237148, uint32_t(1)); }); }); (num(t237151) * num(({ const Value t237149 = e_95528; ({ const Value t237150[] = {TX(7992), TX(1799), TX(52), TX(88), TX(1761), TX(1746)}; invoke(t237149, NM(53), SITE(151726), t237150, uint32_t(6)); }); }))); }); (t237154 * (truthy(({ const Value t237152 = e_95528; ({ const Value t237153[] = {TX(1743)}; invoke(t237152, NM(53), SITE(151727), t237153, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t237156 * num(({ Value t237155 = get(e_95528, NM(326), SITE(151728)); add(t237155, Value((0.4 * num(get(e_95528, NM(3664), SITE(151729)))))); }))); }); (t237159 * num(add(Value(0.4), ({ const Value t237157 = e_95528; ({ const Value t237158[] = {Value(100.0), Value(240.0)}; invoke(t237157, NM(395), SITE(151730), t237158, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143810
Value w16539(const Call& c) { Globals& G = *now_; (void)c;     Value e_95577 = c[0]; 
return Value(({ double t237475 = (({ double t237474 = (truthy(({ const Value t237472 = ({ const Value t237469 = e_95577; ({ const Value t237470[] = {TX(1854)}; invoke(t237469, NM(53), SITE(151881), t237470, uint32_t(1)); }); }); truthy(t237472) ? t237472 : ({ const Value t237471[] = {e_95577, TX(1907), TX(1908), TX(14003), TX(14004)}; call(G.at12_4388, undefined, t237471, uint32_t(5)); }); })) ? 1.0 : 0.0); (t237474 * num(({ const Value t237473[] = {e_95577, Value(1.8), Value(4.0)}; call(G.airy_4393, undefined, t237473, uint32_t(3)); }))); }) * 0.7); (t237475 * double(less(get(e_95577, NM(182), SITE(151882)), Value(2000.0), 0))); }));
}
// function 143871
Value w16598(const Call& c) { Globals& G = *now_; (void)c;     Value e_95636 = c[0]; 
return Value(({ double t237929 = ({ double t237927 = ({ double t237924 = ({ Value t237919 = ({ const Value t237916[] = {e_95636, TX(6576), TX(6572)}; call(G.at12_4388, undefined, t237916, uint32_t(3)); }); (num(t237919) * num(({ const Value t237917 = e_95636; ({ const Value t237918[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t237917, NM(395), SITE(152084), t237918, uint32_t(3)); }); }))); }); (t237924 + ({ Value t237923 = ({ const Value t237920[] = {e_95636, TX(14004)}; call(G.at12_4388, undefined, t237920, uint32_t(2)); }); (num(t237923) * num(({ const Value t237921 = e_95636; ({ const Value t237922[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t237921, NM(395), SITE(152085), t237922, uint32_t(3)); }); }))); })); }); (t237927 * num(({ const Value t237925 = e_95636; ({ const Value t237926[] = {Value(18.0), Value(28.0)}; invoke(t237925, NM(377), SITE(152086), t237926, uint32_t(2)); }); }))); }); (t237929 * num(({ const Value t237928[] = {get(e_95636, NM(104), SITE(152087)), Value(13.0), Value(17.0)}; call(G.up3_4386, undefined, t237928, uint32_t(3)); }))); }));
}
// function 143972
Value w16640(const Call& c) { (void)c;     Value e_95686 = c[0]; 
return Value((({ double t238051 = ({ Value t238048 = ({ const Value t238044 = e_95686; ({ const Value t238045[] = {TX(1854), TX(1799), TX(52), TX(14000)}; invoke(t238044, NM(53), SITE(152138), t238045, uint32_t(4)); }); }); (num(t238048) * num(({ const Value t238046 = e_95686; ({ const Value t238047[] = {Value((-3.0)), Value(3.0)}; invoke(t238046, NM(377), SITE(152139), t238047, uint32_t(2)); }); }))); }); (t238051 * num(({ const Value t238049 = e_95686; ({ const Value t238050[] = {Value(60.0), Value(190.0)}; invoke(t238049, NM(395), SITE(152140), t238050, uint32_t(2)); }); }))); }) * 1.3));
}
// function 144069
Value w16731(const Call& c) { (void)c;     Value e_95777 = c[0]; 
return Value((({ Value t238682 = ({ Value t238679 = ({ const Value t238675 = e_95777; ({ const Value t238676[] = {TX(199), TX(57)}; invoke(t238675, NM(53), SITE(152483), t238676, uint32_t(2)); }); }); add(t238679, Value((0.45 * num(({ const Value t238677 = e_95777; ({ const Value t238678[] = {TX(1761), TX(3334)}; invoke(t238677, NM(53), SITE(152484), t238678, uint32_t(2)); }); }))))); }); (num(t238682) * num(({ const Value t238680 = e_95777; ({ const Value t238681[] = {Value(6.0), Value(14.0)}; invoke(t238680, NM(377), SITE(152485), t238681, uint32_t(2)); }); }))); }) * 1.1));
}
// function 144080
Value w16742(const Call& c) { Globals& G = *now_; (void)c;     Value e_95788 = c[0]; 
return Value(({ double t238771 = ({ double t238768 = ({ Value t238766 = ({ const Value t238762 = e_95788; ({ const Value t238763[] = {Value(165.0), Value(245.0), Value(8.0)}; invoke(t238762, NM(395), SITE(152532), t238763, uint32_t(3)); }); }); (num(t238766) * num(({ const Value t238764 = e_95788; ({ const Value t238765[] = {TX(182)}; invoke(t238764, NM(53), SITE(152533), t238765, uint32_t(1)); }); }))); }); (t238768 * num(({ const Value t238767[] = {get(e_95788, NM(273), SITE(152534)), Value(0.8), Value(2.5)}; call(G.up4_4408, undefined, t238767, uint32_t(3)); }))); }); (t238771 * num(({ Value t238770 = ({ Value t238769 = get(e_95788, NM(263), SITE(152535)); add(t238769, get(e_95788, NM(3664), SITE(152536))); }); add(t238770, Value((0.4 * num(get(e_95788, NM(326), SITE(152537)))))); }))); }));
}
// function 144083
Value w16744(const Call& c) { (void)c;     Value e_95790 = c[0]; 
return Value((({ Value t238781 = ({ const Value t238777 = e_95790; ({ const Value t238778[] = {TX(199), TX(14017)}; invoke(t238777, NM(53), SITE(152540), t238778, uint32_t(2)); }); }); (num(t238781) * num(({ const Value t238779 = e_95790; ({ const Value t238780[] = {Value(1.0), Value(6.0)}; invoke(t238779, NM(377), SITE(152541), t238780, uint32_t(2)); }); }))); }) * 0.8));
}
// constructor 144809
Value w16864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_96156 = c[0]; Value t240273 = c[1]; if (t240273.undef()) t240273 = Value(object()); const Value t240274 = t240273; needObject(t240274); Value t240275 = get(t240274, NM(1270), SITE(153847)); if (t240275.undef()) t240275 = get(global(NM(14), SITE(153848)), NM(1270), SITE(153849)); Value random_96157 = t240275; Value t240276 = get(t240274, NM(1912), SITE(153850)); if (t240276.undef()) t240276 = null; Value log_96158 = t240276; 
(void)({ const Value t240277 = host4_96156; set(self, NM(182), t240277, SITE(153851)); t240277; });
(void)({ const Value t240278 = random_96157; set(self, NM(1269), t240278, SITE(153852)); t240278; });
(void)({ const Value t240279 = log_96158; set(self, NM(1912), t240279, SITE(153853)); t240279; });
(void)({ const Value t240280 = Value(object()); set(self, NM(3577), t240280, SITE(153854)); t240280; });
(void)({ const Value t240281 = Value(object()); set(self, NM(3707), t240281, SITE(153855)); t240281; });
(void)({ const Value t240282 = construct(global(NM(396), SITE(153856)), nullptr, uint32_t(0)); set(self, NM(2955), t240282, SITE(153857)); t240282; });
(void)({ const Value t240283 = null; set(self, NM(78), t240283, SITE(153858)); t240283; });
(void)({ const double t240284 = 0.8; set(self, NM(2331), Value(t240284), SITE(153859)); t240284; });
(void)({ const double t240285 = 0.8; set(self, NM(119), Value(t240285), SITE(153860)); t240285; });
(void)({ const double t240286 = 1.0; set(self, NM(2329), Value(t240286), SITE(153861)); t240286; });
(void)({ const double t240287 = 0.0; set(self, NM(726), Value(t240287), SITE(153862)); t240287; });
(void)({ const double t240288 = 0.0; set(self, NM(122), Value(t240288), SITE(153863)); t240288; });
(void)({ const Value t240289 = null; set(self, NM(1271), t240289, SITE(153864)); t240289; });
(void)({ const Value t240290 = Value(array()); set(self, NM(1358), t240290, SITE(153865)); t240290; });
(void)({ const Value t240291 = Value(array()); set(self, NM(445), t240291, SITE(153866)); t240291; });
(void)({ const Value t240292 = Value(object()); set(self, NM(289), t240292, SITE(153867)); t240292; });
(void)({ const Value t240293 = Value(object()); set(self, NM(458), t240293, SITE(153868)); t240293; });
(void)({ const double t240294 = 0.0; set(self, NM(197), Value(t240294), SITE(153869)); t240294; });
(void)({ const double t240295 = 0.0; set(self, NM(1829), Value(t240295), SITE(153870)); t240295; });
(void)({ const double t240296 = 0.0; set(self, NM(103), Value(t240296), SITE(153871)); t240296; });
(void)({ const double t240297 = (-9.0); set(self, NM(2935), Value(t240297), SITE(153872)); t240297; });
(void)({ const Value t240298 = Value(array()); set(self, NM(3708), t240298, SITE(153873)); t240298; });
(void)({ const Value t240299 = construct(global(NM(396), SITE(153874)), nullptr, uint32_t(0)); set(self, NM(1391), t240299, SITE(153875)); t240299; });
(void)({ const Value t240300 = null; set(self, NM(3709), t240300, SITE(153876)); t240300; });
(void)({ const Value t240301 = null; set(self, NM(939), t240301, SITE(153877)); t240301; });
(void)({ const Value t240302 = construct(global(NM(396), SITE(153878)), nullptr, uint32_t(0)); set(self, NM(3710), t240302, SITE(153879)); t240302; });
(void)({ const Value t240305 = ({ const Value t240303[] = {made(SHAPE(2315), {Value(function(w16865, "takes", 1, {self}, 2)), Value(function(w16866, "long", 1, {self}, 2)), Value(function(w16867, "sounding", 0, {self}, 2)), Value(function(w16870, "play", 1, {self}, 2)), Value(function(w16871, "stop", 2, {self}, 2)), Value(function(w16872, "warm", 1, {self}, 2)), Value(function(w16873, "cue", 3, {self}, 2))}), made(SHAPE(2316), {random_96157, ({ const Value t240304 = log_96158; !truthy(t240304) ? t240304 : Value(function(w16874, "", 1, {log_96158}, 2)); })})}; construct(G.Surround_4419, t240303, uint32_t(2)); }); set(self, NM(3711), t240305, SITE(153880)); t240305; });
return self;
}
// cue 144836
Value w16873(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96167 = c[0]; Value dB_96168 = c[1]; Value radio3_96169 = c[2]; 
return ({ const Value t240327 = self; ({ const Value t240328[] = {k_96167, Value(0.0), dB_96168, made(SHAPE(2318), {radio3_96169, Value(1.0)})}; invoke(t240327, NM(3622), SITE(153899), t240328, uint32_t(4)); }); });
}
// function 145203
Value w16912(const Call& c) { (void)c;   const Value late3_96316 = c.fn->held_()[0];  Value k2_96331 = c[0]; 
return Value(!truthy(({ const Value t240975 = late3_96316; ({ const Value t240976[] = {k2_96331}; invoke(t240975, NM(277), SITE(154476), t240976, uint32_t(1)); }); })));
}
// function 145651
Value w16955(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_96518 = c[0]; 
return Value(({ Value t241664 = get(element(get(self, NM(3707), SITE(155201)), q2_96518), NM(78), SITE(155202)); equal(t241664, get(self, NM(78), SITE(155203))); }));
}
// at 146189
static Sleeper g17016(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value id_96749 = c[0]; 
if ((equal(id_96749, get(self, NM(929), SITE(155840))) || !truthy(id_96749))) {
co_return undefined;
}
(void)({ const Value t242343 = id_96749; set(self, NM(929), t242343, SITE(155841)); t242343; });
Value all6_96750 = (co_await Wait{({ const Value t242345 = self; Value t242344 = get(t242345, NM(959), SITE(155842)); if (!truthy(t242344)) { t242344 = ({ const Value t242350 = ({ const Value t242348 = ({ const Value t242346[] = {({ const Value t242347[] = {TX(14125), TX(13391)}; construct(global(NM(3257), SITE(155845)), t242347, uint32_t(2)); })}; call(global(NM(1208), SITE(155844)), undefined, t242346, uint32_t(1)); }); ({ const Value t242349[] = {Value(function(w17017, "", 1, {}, 2))}; invoke(t242348, NM(1219), SITE(155846), t242349, uint32_t(1)); }); }); ({ const Value t242351[] = {Value(function(w17018, "", 0, {}, 2))}; invoke(t242350, NM(2596), SITE(155847), t242351, uint32_t(1)); }); }); set(t242345, NM(959), t242344, SITE(155843)); } t242344; })});
if (!equal(get(self, NM(929), SITE(155848)), id_96749)) {
co_return undefined;
}
Value was_96751 = get(self, NM(633), SITE(155849)); Value d_96752 = element(all6_96750, id_96749);
(void)({ const Value t242352 = null; set(self, NM(633), t242352, SITE(155850)); t242352; });
if (truthy(d_96752)) {
{
Value V3_96754 = Value(object());
for (Walk t242353(({ const Value t242359 = global(NM(50), SITE(155851)); ({ const Value t242360[] = {get(d_96752, NM(246), SITE(155852))}; invoke(t242359, NM(51), SITE(155853), t242360, uint32_t(1)); }); })); t242353.next();) { const Value t242354 = listOf(t242353.now()); Value name_96755 = element(t242354, 0.0); const Value t242355 = listOf(element(t242354, 1.0)); Value text2_96756 = element(t242355, 0.0); Value t242356 = element(t242355, 1.0); if (t242356.undef()) t242356 = Value(0.0); Value rank_96757 = t242356; Value t242357 = element(t242355, 2.0); if (t242357.undef()) t242357 = TX(2382); Value mood_96758 = t242357; Value t242358 = element(t242355, 3.0); if (t242358.undef()) t242358 = Value(0.2); Value wild3_96759 = t242358; Value when_96760 = element(t242355, 4.0);
(void)({ const Value t242368 = ({ const Value t242362 = V3_96754; const Value t242363 = ({ const Value t242364 = name_96755; ({ const Value t242365[] = {Value(0.0), ({ const Value t242366 = name_96755; ({ const Value t242367[] = {TX(2801)}; invoke(t242366, NM(1031), SITE(155854), t242367, uint32_t(1)); }); })}; invoke(t242364, NM(211), SITE(155855), t242365, uint32_t(2)); }); }); Value t242361 = element(t242362, t242363); if (!truthy(t242361)) { t242361 = Value(array()); put(t242362, t242363, t242361); } t242361; }); ({ const Value t242369[] = {made(SHAPE(2353), {add(add(id_96749, TX(115)), name_96755), name_96755, text2_96756, Value(Jmax(2.2, (num(lengthOf(text2_96756, SITE(155856))) / 17.0))), Value(true), rank_96757, mood_96758, wild3_96759, when_96760})}; invoke(t242368, NM(2), SITE(155857), t242369, uint32_t(1)); }); });
}
(void)({ const Value t242370 = made(SHAPE(2354), {id_96749, Value(!!truthy(get(d_96752, NM(94), SITE(155858)))), get(d_96752, NM(1357), SITE(155859)), V3_96754}); set(self, NM(633), t242370, SITE(155860)); t242370; });
}
}
(void)({ const bool t242372 = !!truthy(({ const Value t242371 = get(self, NM(633), SITE(155861)); truthy(t242371) ? t242371 : was_96751; })); set(self, NM(551), Value(t242372), SITE(155862)); t242372; });
if (truthy(get(self, NM(2337), SITE(155863)))) {
{
if (truthy(({ const Value t242379 = ({ Value t242374; t242374 = ({ const Value t242375 = get(self, NM(633), SITE(155864)); if (t242375.none()) goto L242373; get(t242375, NM(94), SITE(155865)); }); L242373: t242374; }); truthy(t242379) ? t242379 : ({ Value t242377; t242377 = ({ const Value t242378 = was_96751; if (t242378.none()) goto L242376; get(t242378, NM(94), SITE(155866)); }); L242376: t242377; }); }))) {
{
(void)({ const Value t242380 = self; invoke(t242380, NM(2378), SITE(155867), nullptr, uint32_t(0)); });
(void)({ const Value t242381 = self; invoke(t242381, NM(570), SITE(155868), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(633), SITE(155869)))) {
(void)({ Value t242383; t242383 = ({ const Value t242384 = self; const Value t242385 = get(t242384, NM(147), SITE(155870)); if (t242385.none()) goto L242382; call(t242385, t242384, nullptr, uint32_t(0)); }); L242382: t242383; });
}
}
}
}
co_return undefined;
}
Value w17016(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17016(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// busy 146371
Value w17067(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t242745 = ({ const Value t242744 = global(NM(1028), SITE(156109)); invoke(t242744, NM(939), SITE(156110), nullptr, uint32_t(0)); }); less(t242745, get(self, NM(935), SITE(156111)), 0); }));
}
// function 146487
Value w17106(const Call& c) { (void)c;     Value a2_96992 = c[0]; Value b_96993 = c[1]; 
return add(a2_96992, b_96993);
}
// function 147097
Value w17151(const Call& c) { (void)c;   const Value l_97224 = c.fn->held_()[0]; const Value r_97225 = c.fn->held_()[1];  Value c2_97229 = c[0]; 
return Value((less(c2_97229, l_97224, 1) && less(c2_97229, r_97225, 0)));
}
// step 147764
Value w17192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_97514 = c[0]; Value t244670 = c[1]; if (t244670.undef()) t244670 = Value(object()); const Value t244671 = t244670; needObject(t244671); Value t244672 = get(t244671, NM(1169), SITE(157705)); if (t244672.undef()) t244672 = Value(true); Value strip5_97515 = t244672; Value t244673 = get(t244671, NM(1783), SITE(157706)); if (t244673.undef()) t244673 = Value(false); Value race_97516 = t244673; Value t244674 = get(t244671, NM(2317), SITE(157707)); if (t244674.undef()) t244674 = null; Value send2_97517 = t244674; Value t244675 = get(t244671, NM(1754), SITE(157708)); if (t244675.undef()) t244675 = Value(0.0); Value pos_97518 = t244675; Value t244676 = get(t244671, NM(167), SITE(157709)); if (t244676.undef()) t244676 = Value(0.0); Value v_97519 = t244676; 
(void)({ const Value t244677 = strip5_97515; set(self, NM(1169), t244677, SITE(157710)); t244677; });
(void)({ const Value t244678 = pos_97518; set(self, NM(53), t244678, SITE(157711)); t244678; });
(void)({ const Value t244679 = v_97519; set(self, NM(899), t244679, SITE(157712)); t244679; });
Value T4_97520 = get(self, NM(3519), SITE(157713));
(void)({ const Value t244680 = T4_97520; invoke(t244680, NM(371), SITE(157714), nullptr, uint32_t(0)); });
Value w_97521 = get(T4_97520, NM(119), SITE(157715));
(void)({ const Value t244681 = self; const Value t244683 = get(t244681, NM(123), SITE(157716)); const Value t244684 = add(t244683, dt_97514); set(t244681, NM(123), t244684, SITE(157717)); t244684; });
(void)({ const Value t244685 = dt_97514; set(self, NM(2411), t244685, SITE(157718)); t244685; });
Value rate_97522 = ({ Value t244686 = get(get(T4_97520, NM(179), SITE(157719)), NM(480), SITE(157720)); f1758(w_97521, t244686, get(T4_97520, NM(102), SITE(157721))); });
(void)({ const Value t244688 = ({ const Value t244687[] = {get(T4_97520, NM(102), SITE(157722)), rate_97522, dt_97514}; call(G.clock2_671, undefined, t244687, uint32_t(3)); }); set(T4_97520, NM(102), t244688, SITE(157723)); t244688; });
if ((!equal(get(self, NM(119), SITE(157724)), w_97521) || (std::fabs(({ Value t244689 = get(self, NM(100), SITE(157725)); (num(t244689) - num(get(T4_97520, NM(1754), SITE(157726)))); })) > 500.0))) {
{
(void)({ const Value t244690 = w_97521; set(self, NM(119), t244690, SITE(157727)); t244690; });
(void)({ const Value t244691 = get(T4_97520, NM(1754), SITE(157728)); set(self, NM(100), t244691, SITE(157729)); t244691; });
(void)({ const Value t244694 = ({ const Value t244692 = self; ({ const Value t244693[] = {w_97521, get(T4_97520, NM(1754), SITE(157730))}; invoke(t244692, NM(2895), SITE(157731), t244693, uint32_t(2)); }); }); set(self, NM(77), t244694, SITE(157732)); t244694; });
(void)({ const Value t244697 = ({ const Value t244695 = self; ({ const Value t244696[] = {w_97521}; invoke(t244695, NM(371), SITE(157733), t244696, uint32_t(1)); }); }); set(self, NM(637), t244697, SITE(157734)); t244697; });
(void)({ const Value t244699 = ({ const Value t244698[] = {get(self, NM(637), SITE(157735))}; construct(G.View_1484, t244698, uint32_t(1)); }); set(self, NM(322), t244699, SITE(157736)); t244699; });
(void)({ const Value t244702 = ({ const Value t244700[] = {({ const Value t244701[] = {w_97521}; call(G.siteOf_3328, undefined, t244701, uint32_t(1)); }), Value(Jround(num(get(self, NM(77), SITE(157737)))))}; construct(G.Cast_3495, t244700, uint32_t(2)); }); set(self, NM(1035), t244702, SITE(157738)); t244702; });
}
}
Value o_97523 = ({ const Value t244703 = get(T4_97520, NM(2241), SITE(157739)); ({ const Value t244704[] = {dt_97514, made(SHAPE(2379), {get(self, NM(77), SITE(157740)), Value(0.0), get(T4_97520, NM(102), SITE(157741)), rate_97522})}; invoke(t244703, NM(397), SITE(157742), t244704, uint32_t(2)); }); });
(void)({ const Value t244709 = ({ const bool t244708 = !truthy(get(self, NM(2127), SITE(157743))); !t244708 ? Value(t244708) : ({ const bool t244707 = !!truthy(race_97516); t244707 ? Value(t244707) : ({ const Value t244705 = G.FAIR_4480; ({ const Value t244706[] = {get(get(T4_97520, NM(2241), SITE(157744)), NM(2883), SITE(157745))}; invoke(t244705, NM(277), SITE(157746), t244706, uint32_t(1)); }); }); }); }); set(self, NM(1161), t244709, SITE(157747)); t244709; });
Value h4_97524 = ({ const Value t244711 = ({ Obj* t244710 = object(4); copyInto(t244710, o_97523); t244710->put(NM(40), Value(0.0)); t244710->put(NM(391), Value(0.0)); t244710->put(NM(453), null); Value{t244710}; }); set(self, NM(120), t244711, SITE(157748)); t244711; });
if (truthy(get(self, NM(1161), SITE(157749)))) {
{
(void)({ const double t244726 = ({ const double t244725 = ({ const double t244724 = ({ const double t244723 = ({ const double t244722 = ({ const double t244721 = ({ const double t244720 = ({ const double t244719 = ({ const double t244718 = ({ const double t244717 = ({ const double t244716 = ({ const double t244715 = ({ const double t244714 = ({ const double t244713 = ({ const double t244712 = 0.0; set(h4_97524, NM(450), Value(t244712), SITE(157750)); t244712; }); set(h4_97524, NM(665), Value(t244713), SITE(157751)); t244713; }); set(h4_97524, NM(2879), Value(t244714), SITE(157752)); t244714; }); set(h4_97524, NM(2906), Value(t244715), SITE(157753)); t244715; }); set(h4_97524, NM(252), Value(t244716), SITE(157754)); t244716; }); set(h4_97524, NM(1676), Value(t244717), SITE(157755)); t244717; }); set(h4_97524, NM(509), Value(t244718), SITE(157756)); t244718; }); set(h4_97524, NM(488), Value(t244719), SITE(157757)); t244719; }); set(h4_97524, NM(1856), Value(t244720), SITE(157758)); t244720; }); set(h4_97524, NM(1181), Value(t244721), SITE(157759)); t244721; }); set(h4_97524, NM(1345), Value(t244722), SITE(157760)); t244722; }); set(h4_97524, NM(1164), Value(t244723), SITE(157761)); t244723; }); set(h4_97524, NM(189), Value(t244724), SITE(157762)); t244724; }); set(h4_97524, NM(1255), Value(t244725), SITE(157763)); t244725; }); set(h4_97524, NM(103), Value(t244726), SITE(157764)); t244726; });
(void)({ const double t244727 = Jmin(num(get(h4_97524, NM(1147), SITE(157765))), 0.25); set(h4_97524, NM(1147), Value(t244727), SITE(157766)); t244727; });
(void)({ const double t244729 = Jmin(num(({ const Value t244728 = get(h4_97524, NM(1180), SITE(157767)); truthy(t244728) ? t244728 : Value(0.0); })), 0.25); set(h4_97524, NM(1180), Value(t244729), SITE(157768)); t244729; });
(void)({ const Value t244731 = ({ const Value t244730[] = {get(h4_97524, NM(273), SITE(157769)), Value((-4.0)), Value(4.0)}; call(G.clamp4_220, undefined, t244730, uint32_t(3)); }); set(h4_97524, NM(273), t244731, SITE(157770)); t244731; });
(void)({ const double t244732 = 0.0; set(h4_97524, NM(84), Value(t244732), SITE(157771)); t244732; });
(void)({ const double t244733 = Jmin(num(get(h4_97524, NM(319), SITE(157772))), 4.0); set(h4_97524, NM(319), Value(t244733), SITE(157773)); t244733; });
(void)({ const double t244734 = 0.0; set(h4_97524, NM(1256), Value(t244734), SITE(157774)); t244734; });
(void)({ const double t244735 = Jmax(num(get(h4_97524, NM(184), SITE(157775))), 2500.0); set(h4_97524, NM(184), Value(t244735), SITE(157776)); t244735; });
}
}
if (truthy(get(self, NM(2127), SITE(157777)))) {
{
(void)({ const double t244736 = Jmin(Jmax(num(get(h4_97524, NM(103), SITE(157778))), 0.16), 0.3); set(h4_97524, NM(103), Value(t244736), SITE(157779)); t244736; });
(void)({ const double t244749 = ({ const double t244748 = ({ const double t244747 = ({ const double t244746 = ({ const double t244745 = ({ const double t244744 = ({ const double t244743 = ({ const double t244742 = ({ const double t244741 = ({ const double t244740 = ({ const double t244739 = ({ const double t244738 = ({ const double t244737 = 0.0; set(h4_97524, NM(1676), Value(t244737), SITE(157780)); t244737; }); set(h4_97524, NM(1256), Value(t244738), SITE(157781)); t244738; }); set(h4_97524, NM(84), Value(t244739), SITE(157782)); t244739; }); set(h4_97524, NM(450), Value(t244740), SITE(157783)); t244740; }); set(h4_97524, NM(2879), Value(t244741), SITE(157784)); t244741; }); set(h4_97524, NM(2906), Value(t244742), SITE(157785)); t244742; }); set(h4_97524, NM(252), Value(t244743), SITE(157786)); t244743; }); set(h4_97524, NM(1181), Value(t244744), SITE(157787)); t244744; }); set(h4_97524, NM(1345), Value(t244745), SITE(157788)); t244745; }); set(h4_97524, NM(1164), Value(t244746), SITE(157789)); t244746; }); set(h4_97524, NM(189), Value(t244747), SITE(157790)); t244747; }); set(h4_97524, NM(1255), Value(t244748), SITE(157791)); t244748; }); set(h4_97524, NM(889), Value(t244749), SITE(157792)); t244749; });
(void)({ const double t244751 = ({ const double t244750 = G.FILM_4350; set(h4_97524, NM(509), Value(t244750), SITE(157793)); t244750; }); set(h4_97524, NM(1856), Value(t244751), SITE(157794)); t244751; });
(void)({ const double t244752 = 0.85; set(h4_97524, NM(488), Value(t244752), SITE(157795)); t244752; });
(void)({ const Value t244754 = ({ const Value t244753[] = {get(h4_97524, NM(273), SITE(157796)), Value((-4.0)), Value(4.0)}; call(G.clamp4_220, undefined, t244753, uint32_t(3)); }); set(h4_97524, NM(273), t244754, SITE(157797)); t244754; });
(void)({ const double t244755 = Jmin(num(get(h4_97524, NM(319), SITE(157798))), 4.0); set(h4_97524, NM(319), Value(t244755), SITE(157799)); t244755; });
(void)({ const double t244756 = Jmax(num(get(h4_97524, NM(184), SITE(157800))), 2500.0); set(h4_97524, NM(184), Value(t244756), SITE(157801)); t244756; });
}
}
if (truthy(({ const Value t244757 = strip5_97515; !truthy(t244757) ? t244757 : get(self, NM(3774), SITE(157802)); }))) {
{
(void)({ const bool t244758 = true; set(self, NM(1161), Value(t244758), SITE(157803)); t244758; });
for (Walk t244759(listed({TX(6954), TX(14194), TX(6955), TX(1746), TX(1760), TX(14195), TX(14196), TX(14197), TX(14198), TX(4620), TX(14199), TX(2142), TX(14200), TX(1608), TX(1794), TX(180), TX(1593), TX(14201), TX(2971), TX(14202), TX(14203), TX(14204), TX(14205), TX(14206), TX(1216), TX(1744), TX(38)})); t244759.next();) { Value k_97526 = t244759.now();
if (truthy(element(h4_97524, k_97526))) {
(void)({ const double t244760 = 0.0; put(h4_97524, k_97526, Value(t244760)); t244760; });
}
}
(void)({ const double t244761 = 17.0; set(h4_97524, NM(104), Value(t244761), SITE(157804)); t244761; });
(void)({ const double t244762 = 900.0; set(h4_97524, NM(184), Value(t244762), SITE(157805)); t244762; });
(void)({ const double t244763 = 0.1; set(h4_97524, NM(365), Value(t244763), SITE(157806)); t244763; });
(void)({ const double t244764 = 1.0; set(h4_97524, NM(186), Value(t244764), SITE(157807)); t244764; });
(void)({ const double t244765 = 1.0; set(h4_97524, NM(249), Value(t244765), SITE(157808)); t244765; });
}
}
double aim2_97525 = ({ Value t244776 = ({ const Value t244766[] = {Value(({ double t244773 = ({ double t244771 = ({ double t244770 = ({ double t244769 = (1.0 - (0.75 * num(({ const Value t244767[] = {get(h4_97524, NM(103), SITE(157809)), Value(0.05), Value(0.8)}; call(G.ease_223, undefined, t244767, uint32_t(3)); })))); (t244769 - (0.5 * num(({ const Value t244768[] = {get(h4_97524, NM(1181), SITE(157810)), Value(0.1), Value(0.8)}; call(G.ease_223, undefined, t244768, uint32_t(3)); })))); }); (t244770 - (0.4 * num(get(h4_97524, NM(1255), SITE(157811))))); }); (t244771 - (0.5 * num(get(h4_97524, NM(189), SITE(157812))))); }); (t244773 - (0.35 * num(({ const Value t244772[] = {Value((-num(get(h4_97524, NM(104), SITE(157813))))), Value(0.0), Value(10.0)}; call(G.ease_223, undefined, t244772, uint32_t(3)); })))); }))}; call(G.clamp4_220, undefined, t244766, uint32_t(1)); }); (num(t244776) * num(({ const Value t244774[] = {Value(1.0), Value(0.8), ({ const Value t244775[] = {get(h4_97524, NM(1147), SITE(157814)), Value(0.3), Value(0.9)}; call(G.ease_223, undefined, t244775, uint32_t(3)); })}; call(G.mix3_221, undefined, t244774, uint32_t(3)); }))); });
(void)({ const Value t244777 = self; const Value t244779 = get(t244777, NM(2822), SITE(157815)); const Value t244780 = add(t244779, Value(({ double t244781 = (Jmax(0.05, aim2_97525) - num(get(self, NM(2822), SITE(157816)))); (t244781 * (1.0 - std::exp(((-num(dt_97514)) / 20.0)))); }))); set(t244777, NM(2822), t244780, SITE(157817)); t244780; });
if (truthy(({ const Value t244786 = send2_97517; !truthy(t244786) ? t244786 : Value((Jmod(({ const Value t244782 = self; const double t244784 = num(get(t244782, NM(115), SITE(157818))); const double t244785 = (t244784 + 1.0); set(t244782, NM(115), Value(t244785), SITE(157819)); t244784; }), 10.0) == 0.0)); }))) {
(void)({ const Value t244787 = self; ({ const Value t244788[] = {send2_97517, strip5_97515}; invoke(t244787, NM(2111), SITE(157820), t244788, uint32_t(2)); }); });
}
return h4_97524;
}
// rings 147837
Value w17195(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ const bool t244812 = !equal(get(self, NM(1169), SITE(157840)), Value(false)); !t244812 ? Value(t244812) : get(self, NM(3774), SITE(157841)); })) ? listed({Value(1.0), Value(2.8), Value(40.0), Value(3.6)}) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}));
}
// step 149093
Value w17343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246759 = c[0]; needObject(t246759); Value v_98341 = get(t246759, NM(167), SITE(159592)); Value dt_98342 = get(t246759, NM(2414), SITE(159593)); Value lead_98343 = get(t246759, NM(926), SITE(159594)); Value t246760 = get(t246759, NM(1865), SITE(159595)); if (t246760.undef()) t246760 = Value(0.0); Value gas_98344 = t246760; Value t246761 = get(t246759, NM(188), SITE(159596)); if (t246761.undef()) t246761 = Value(0.0); Value foot8_98345 = t246761; Value t246762 = get(t246759, NM(2382), SITE(159597)); if (t246762.undef()) t246762 = Value(0.0); Value cruise_98346 = t246762; Value pedal2_98347 = get(t246759, NM(547), SITE(159598)); Value t246763 = get(t246759, NM(2400), SITE(159599)); if (t246763.undef()) t246763 = Value(Jmax(num(foot8_98345), num(get(self, NM(96), SITE(159600))))); Value brakes2_98348 = t246763; Value t246764 = get(t246759, NM(1644), SITE(159601)); if (t246764.undef()) t246764 = Value(0.05); Value late3_98349 = t246764; 
if (!less(dt_98342, Value(0.0), 1)) {
return (truthy(get(self, NM(101), SITE(159603))) ? get(self, NM(924), SITE(159602)) : null);
}
(void)({ const Value t246765 = self; ({ const Value t246766[] = {v_98341, dt_98342, ({ const Value t246767 = pedal2_98347; !t246767.none() ? t246767 : get(self, NM(236), SITE(159604)); }), brakes2_98348}; invoke(t246765, NM(1972), SITE(159605), t246766, uint32_t(4)); }); });
Value again3_98350 = get(self, NM(1379), SITE(159606)); Value stop2_98351 = Value(function(w17344, "stop2", 0, {again3_98350, foot8_98345, self}, 2));
Value waits_98352 = ({ const Value t246769 = ({ const Value t246768 = get(self, NM(101), SITE(159607)); !truthy(t246768) ? t246768 : Value(less(get(self, NM(1379), SITE(159608)), Value(0.0), 1)); }); !truthy(t246769) ? t246769 : lead_98343; });
if (((((less(foot8_98345, Value(0.05), 1) || less(gas_98344, Value(0.5), 3)) || (less(v_98341, Value(0.5), 0) && !truthy(waits_98352))) || (less(v_98341, Value((truthy(get(self, NM(101), SITE(159609))) ? 23.0 : 21.0)), 1) && !truthy(({ Value t246771; t246771 = ({ const Value t246772 = lead_98343; if (t246772.none()) goto L246770; get(t246772, NM(341), SITE(159610)); }); L246770: t246771; })))) || !truthy(lead_98343))) {
return (truthy(get(self, NM(101), SITE(159613))) ? (less(foot8_98345, Value(0.05), 1) ? ({ ({ const double t246773 = 0.0; set(self, NM(1379), Value(t246773), SITE(159611)); t246773; }); ({ const Value t246774 = self; invoke(t246774, NM(178), SITE(159612), nullptr, uint32_t(0)); }); (null); }) : call(stop2_98351, undefined, nullptr, uint32_t(0))) : null);
}
double rel_98353 = (num(v_98341) - num(get(lead_98343, NM(167), SITE(159614)))); double air_98354 = Jmax(4.0, (2.5 + (num(v_98341) * 1.5))); Value d_98355 = get(lead_98343, NM(217), SITE(159615)); double from3_98356 = ((air_98354 + (Jmax(0.0, rel_98353) * 3.2)) + ((rel_98353 * rel_98353) / 5.0));
if (!truthy(get(self, NM(101), SITE(159616)))) {
{
if (((!(less(gas_98344, Value(0.05), 1) || less(cruise_98346, Value(0.0), 1)) || ((rel_98353 < 0.3) && less(d_98355, Value(((num(v_98341) * 0.8) + 2.0)), 1))) || less(d_98355, Value(from3_98356), 1))) {
return null;
}
(void)({ const bool t246775 = true; set(self, NM(101), Value(t246775), SITE(159617)); t246775; });
(void)({ const Value t246776 = cruise_98346; set(self, NM(1379), t246776, SITE(159618)); t246776; });
(void)({ const double t246777 = Jmax(num(v_98341), (num(cruise_98346) / 3.6)); set(self, NM(1396), Value(t246777), SITE(159619)); t246777; });
(void)({ const Value t246779 = (less(gas_98344, Value(0.05), 1) ? gas_98344 : Value(Jmin(0.3, num(({ const Value t246778 = pedal2_98347; !t246778.none() ? t246778 : Value(0.15); }))))); set(self, NM(236), t246779, SITE(159620)); t246779; });
(void)({ const Value t246783 = ({ Value t246782 = get(self, NM(236), SITE(159621)); add(t246782, ({ const Value t246780[] = {Value(({ double t246781 = (num(get(self, NM(3793), SITE(159622))) * 0.8); (t246781 / num(get(self, NM(2863), SITE(159623)))); })), Value((-0.35)), Value(0.0)}; call(G.clamp24_4508, undefined, t246780, uint32_t(3)); })); }); set(self, NM(110), t246783, SITE(159624)); t246783; });
(void)({ const double t246784 = 0.0; set(self, NM(96), Value(t246784), SITE(159625)); t246784; });
if (less(cruise_98346, Value(0.0), 1)) {
{
(void)({ const Value t246785 = listed({TX(4894)}); set(self, NM(1976), t246785, SITE(159626)); t246785; });
}
}
}
} else {
if ((less(d_98355, Value(Jmax(((air_98354 * 1.7) + 6.0), (from3_98356 + 12.0))), 1) || (!truthy(get(self, NM(1379), SITE(159627))) && less(gas_98344, Value(0.05), 0)))) {
return call(stop2_98351, undefined, nullptr, uint32_t(0));
}
}
double need3_98357 = ((rel_98353 > 0.0) ? ((rel_98353 * rel_98353) / (2.0 * Jmax(0.5, (num(d_98355) - 2.5)))) : 0.0); double soon2_98358 = (rel_98353 + (num(get(self, NM(95), SITE(159628))) * num(late3_98349))); double P14_98359 = Jmin(0.3, (1.3 / num(get(self, NM(2863), SITE(159629))))); Value hold4_98360 = ({ const Value t246786[] = {Value(({ double t246787 = ((-num(get(self, NM(3793), SITE(159630)))) * 0.8); (t246787 / num(get(self, NM(2863), SITE(159631)))); })), Value(0.0), Value(0.35)}; call(G.clamp24_4508, undefined, t246786, uint32_t(3)); }); Value a2_98361 = ({ const Value t246788[] = {Value((((num(d_98355) - air_98354) * 0.16) - (soon2_98358 * 0.62))), Value((-2.6)), Value(1.3)}; call(G.clamp24_4508, undefined, t246788, uint32_t(3)); }); Value want_98362 = ((need3_98357 > 1.4) ? Value((-Jmin(7.0, (need3_98357 * 1.15)))) : a2_98361); double slow5_98363 = (num(get(self, NM(3793), SITE(159632))) - num(want_98362));
if ((less(want_98362, Value((-0.5)), 0) || (((slow5_98363 > 0.1) && less(get(self, NM(236), SITE(159633)), Value(0.005), 0)) && less(want_98362, Value(0.0), 0)))) {
{
(void)({ const Value t246789 = self; const Value t246791 = get(t246789, NM(96), SITE(159634)); const Value t246792 = add(t246791, ({ const Value t246793[] = {Value(({ Value t246795 = ({ const Value t246794[] = {Value(Jmax((((-num(want_98362)) - 0.4) * 0.1), (slow5_98363 * 0.1)))}; call(G.clamp24_4508, undefined, t246794, uint32_t(1)); }); (num(t246795) - num(get(self, NM(96), SITE(159635)))); })), Value(((-num(dt_98342)) * 1.6)), Value((num(dt_98342) * ((need3_98357 > 3.0) ? 3.0 : 1.0)))}; call(G.clamp24_4508, undefined, t246793, uint32_t(3)); })); set(t246789, NM(96), t246792, SITE(159636)); t246792; });
(void)({ const double t246797 = Jmax(0.0, ({ Value t246796 = get(self, NM(236), SITE(159637)); (num(t246796) - (num(dt_98342) * 2.5)); })); set(self, NM(236), Value(t246797), SITE(159638)); t246797; });
(void)({ const double t246799 = Jmax(0.0, ({ Value t246798 = get(self, NM(110), SITE(159639)); (num(t246798) - (num(dt_98342) * 0.25)); })); set(self, NM(110), Value(t246799), SITE(159640)); t246799; });
}
} else {
{
(void)({ const double t246801 = Jmax(0.0, ({ Value t246800 = get(self, NM(96), SITE(159641)); (num(t246800) - (num(dt_98342) * 1.6)); })); set(self, NM(96), Value(t246801), SITE(159642)); t246801; });
(void)({ const Value t246804 = ({ const Value t246802[] = {({ Value t246803 = get(self, NM(110), SITE(159643)); add(t246803, Value((((num(want_98362) * num(dt_98342)) * P14_98359) * 0.3))); }), Value((-num(hold4_98360))), Value(0.5)}; call(G.clamp24_4508, undefined, t246802, uint32_t(3)); }); set(self, NM(110), t246804, SITE(159644)); t246804; });
Value g_98365 = ({ const Value t246805[] = {({ Value t246806 = add(hold4_98360, get(self, NM(110), SITE(159645))); add(t246806, Value((num(want_98362) * P14_98359))); }), Value(0.0), Value((truthy(get(self, NM(1379), SITE(159646))) ? 0.6 : Jmax(num(gas_98344), 0.05)))}; call(G.clamp24_4508, undefined, t246805, uint32_t(3)); });
(void)({ const Value t246807 = self; const Value t246809 = get(t246807, NM(236), SITE(159647)); const Value t246810 = add(t246809, ({ const Value t246811[] = {Value((num(g_98365) - num(get(self, NM(236), SITE(159648))))), Value(((-num(dt_98342)) * 1.8)), Value((num(dt_98342) * Jmax(0.15, (P14_98359 * 4.1))))}; call(G.clamp24_4508, undefined, t246811, uint32_t(3)); })); set(t246807, NM(236), t246810, SITE(159649)); t246810; });
}
}
if (truthy(({ const Value t246813 = ({ const Value t246812 = waits_98352; !truthy(t246812) ? t246812 : Value(less(get(lead_98343, NM(167), SITE(159650)), Value(1.0), 0)); }); !truthy(t246813) ? t246813 : Value(((less(v_98341, Value(4.0), 0) && less(d_98355, Value(7.0), 0)) || (less(v_98341, Value(0.3), 0) && less(d_98355, Value(14.0), 0)))); }))) {
{
Value p_98366 = (less(v_98341, Value(0.3), 0) ? Value(0.35) : ({ const Value t246814[] = {Value((0.12 + ((6.5 - num(d_98355)) * 0.16))), Value(0.12), Value(0.7)}; call(G.clamp24_4508, undefined, t246814, uint32_t(3)); }));
(void)({ const double t246817 = ({ Value t246816 = get(self, NM(96), SITE(159651)); Jmax(num(t246816), Jmin(num(p_98366), num(({ Value t246815 = get(self, NM(96), SITE(159652)); add(t246815, Value((num(dt_98342) * 2.0))); })))); }); set(self, NM(96), Value(t246817), SITE(159653)); t246817; });
(void)({ const double t246819 = ({ const double t246818 = 0.0; set(self, NM(110), Value(t246818), SITE(159654)); t246818; }); set(self, NM(236), Value(t246819), SITE(159655)); t246819; });
}
}
Value act5_98364 = ({ const Value t246820 = get(self, NM(1976), SITE(159656)); truthy(t246820) ? t246820 : Value(array()); });
(void)({ const Value t246821 = null; set(self, NM(1976), t246821, SITE(159657)); t246821; });
return ({ const Value t246822 = made(SHAPE(2402), {get(self, NM(96), SITE(159658)), get(self, NM(236), SITE(159659)), Value(true), act5_98364}); set(self, NM(924), t246822, SITE(159660)); t246822; });
}
// function 149239
Value w17354(const Call& c) { (void)c;     Value n3_98408 = c[0]; 
return (equal(n3_98408, TX(6935)) ? TX(14216) : n3_98408);
}
// step 149628
Value w17402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98504 = c[0]; Value dt_98505 = c[1]; 
(void)({ const Value t247381 = self; invoke(t247381, NM(570), SITE(160341), nullptr, uint32_t(0)); });
if (truthy(({ const Value t247385 = ({ const bool t247382 = !truthy(get(self, NM(1700), SITE(160342))); !t247382 ? Value(t247382) : get(self, NM(1474), SITE(160343)); }); !truthy(t247385) ? t247385 : Value(!truthy(({ const Value t247383 = get(self, NM(1474), SITE(160344)); ({ const Value t247384[] = {dt_98505}; invoke(t247383, NM(458), SITE(160345), t247384, uint32_t(1)); }); }))); }))) {
(void)({ const Value t247386 = self; invoke(t247386, NM(2375), SITE(160346), nullptr, uint32_t(0)); });
}
(void)({ const Value t247387 = self; invoke(t247387, NM(371), SITE(160347), nullptr, uint32_t(0)); });
if (truthy(({ const Value t247389 = get(self, NM(387), SITE(160348)); !truthy(t247389) ? t247389 : Value(({ Value t247388 = get(self, NM(2341), SITE(160349)); !equal(t247388, get(self, NM(49), SITE(160350))); })); }))) {
{
(void)({ const Value t247390 = get(self, NM(49), SITE(160351)); set(self, NM(2341), t247390, SITE(160352)); t247390; });
Value n3_98522 = get(self, NM(387), SITE(160353));
(void)({ const Value t247391[] = {({ const Value t247397 = ({ const Value t247396 = element(n3_98522, ({ Value t247393; t247393 = ({ const Value t247395 = get(({ Value t247394 = G.LANDS_3184; element(t247394, get(get(self, NM(179), SITE(160354)), NM(78), SITE(160355))); }), NM(586), SITE(160356)); if (t247395.none()) goto L247392; get(t247395, NM(587), SITE(160357)); }); L247392: t247393; })); truthy(t247396) ? t247396 : element(n3_98522, get(self, NM(49), SITE(160358))); }); truthy(t247397) ? t247397 : get(n3_98522, NM(536), SITE(160359)); })}; call(G.useHorns_740, undefined, t247391, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2377), SITE(160360)), null)) {
(void)f1745();
}
Value q2_98506 = ({ const Value t247401 = ({ const Value t247398[] = {Value(({ Value t247400 = get(t_98504, NM(122), SITE(160361)); (num(t247400) - num(({ const Value t247399 = get(self, NM(2377), SITE(160362)); !t247399.none() ? t247399 : get(t_98504, NM(122), SITE(160363)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp26_4530, undefined, t247398, uint32_t(3)); }); truthy(t247401) ? t247401 : Value(0.0); });
(void)({ const Value t247404 = (truthy(({ const Value t247402 = global(NM(1043), SITE(160366)); ({ const Value t247403[] = {get(t_98504, NM(122), SITE(160367))}; invoke(t247402, NM(1222), SITE(160368), t247403, uint32_t(1)); }); })) ? get(t_98504, NM(122), SITE(160364)) : get(self, NM(2377), SITE(160365))); set(self, NM(2377), t247404, SITE(160369)); t247404; });
(void)({ const Value t247405 = self; const Value t247407 = get(t247405, NM(123), SITE(160370)); const Value t247408 = add(t247407, ({ const Value t247411 = ({ const Value t247410 = self; Value t247409 = get(t247410, NM(820), SITE(160371)); if (!truthy(t247409)) { t247409 = construct(G.Beat2_4514, nullptr, uint32_t(0)); set(t247410, NM(820), t247409, SITE(160372)); } t247409; }); ({ const Value t247412[] = {dt_98505, q2_98506}; invoke(t247411, NM(397), SITE(160373), t247412, uint32_t(2)); }); })); set(t247405, NM(123), t247408, SITE(160374)); t247408; });
Value a2_98507 = get(self, NM(1754), SITE(160375)); Value v_98508 = ({ const Value t247414 = ({ const Value t247413 = get(t_98504, NM(1402), SITE(160376)); !t247413.none() ? t247413 : Value((num(get(t_98504, NM(1829), SITE(160377))) / 3.6)); }); truthy(t247414) ? t247414 : Value(0.0); }); Value i_98509 = ({ const Value t247415 = get(self, NM(3526), SITE(160378)); invoke(t247415, NM(930), SITE(160379), nullptr, uint32_t(0)); });
(void)({ const Value t247416 = self; ({ const Value t247417[] = {v_98508, dt_98505}; invoke(t247416, NM(3325), SITE(160380), t247417, uint32_t(2)); }); });
(void)({ const Value t247418 = self; const Value t247420 = get(t247418, NM(1754), SITE(160381)); const Value t247421 = add(t247420, Value((num(v_98508) * num(q2_98506)))); set(t247418, NM(1754), t247421, SITE(160382)); t247421; });
(void)({ const Value t247422 = self; const Value t247424 = get(t247422, NM(2573), SITE(160383)); const Value t247425 = add(t247424, Value((std::fabs(num(v_98508)) * num(q2_98506)))); set(t247422, NM(2573), t247425, SITE(160384)); t247425; });
if (!equal(get(self, NM(329), SITE(160385)), i_98509)) {
{
(void)({ const Value t247426 = i_98509; set(self, NM(329), t247426, SITE(160386)); t247426; });
(void)({ const Value t247427 = ({ 0.0; undefined; }); set(self, NM(1395), t247427, SITE(160387)); t247427; });
(void)({ const Value t247428 = get(self, NM(1988), SITE(160388)); ({ const Value t247429[] = {i_98509, ({ Obj* t247430 = object(2); copyInto(t247430, ({ const Value t247431 = get(self, NM(3526), SITE(160389)); invoke(t247431, NM(2210), SITE(160390), nullptr, uint32_t(0)); })); t247430->put(NM(1432), null); Value{t247430}; })}; invoke(t247428, NM(2314), SITE(160391), t247429, uint32_t(2)); }); });
}
}
(void)({ const Value t247432 = get(self, NM(1988), SITE(160392)); ({ const Value t247433[] = {t_98504, dt_98505, get(self, NM(1754), SITE(160393))}; invoke(t247432, NM(397), SITE(160394), t247433, uint32_t(3)); }); });
(void)({ const Value t247434 = self; ({ const Value t247435[] = {t_98504, dt_98505, i_98509}; invoke(t247434, NM(3804), SITE(160395), t247435, uint32_t(3)); }); });
(void)({ const Value t247436 = self; const Value t247438 = get(t247436, NM(539), SITE(160396)); const Value t247439 = add(t247438, Value(((num(({ const Value t247440 = get(t_98504, NM(2550), SITE(160397)); truthy(t247440) ? t247440 : get(t_98504, NM(1829), SITE(160398)); })) / 3.6) * num(q2_98506)))); set(t247436, NM(539), t247439, SITE(160399)); t247439; });
Value rate_98510 = ({ Value t247441 = get(self, NM(119), SITE(160400)); Value t247442 = get(get(self, NM(179), SITE(160401)), NM(480), SITE(160402)); f1758(t247441, t247442, get(self, NM(102), SITE(160403))); });
(void)({ const Value t247444 = ({ const Value t247443[] = {get(self, NM(102), SITE(160404)), rate_98510, dt_98505}; call(G.clock2_671, undefined, t247443, uint32_t(3)); }); set(self, NM(102), t247444, SITE(160405)); t247444; });
(void)({ const Value t247445 = get(self, NM(2241), SITE(160406)); ({ const Value t247446[] = {dt_98505, made(SHAPE(2379), {get(self, NM(1754), SITE(160407)), v_98508, get(self, NM(102), SITE(160408)), rate_98510})}; invoke(t247445, NM(397), SITE(160409), t247446, uint32_t(2)); }); });
Value tank3_98511 = ({ const Value t247447 = get(self, NM(3526), SITE(160410)); invoke(t247447, NM(518), SITE(160411), nullptr, uint32_t(0)); }); double left_98512 = (num(tank3_98511) - num(get(t_98504, NM(2379), SITE(160412)))); double space2_98513 = Jmax(0.0, Jmin(left_98512, ({ Value t247450 = ({ const Value t247448 = (less(get(self, NM(2101), SITE(160414)), Value(0.0), 1) ? get(self, NM(1349), SITE(160413)) : Value(left_98512)); set(self, NM(1349), t247448, SITE(160415)); t247448; }); (num(t247450) - num(({ const Value t247449 = get(self, NM(2101), SITE(160416)); truthy(t247449) ? t247449 : Value(0.0); }))); })));
if ((left_98512 > 0.6)) {
(void)({ const bool t247451 = false; set(self, NM(3805), Value(t247451), SITE(160417)); t247451; });
} else {
if (((space2_98513 < 0.05) || !less(get(self, NM(1170), SITE(160418)), Value(0.0), 1))) {
(void)({ const bool t247452 = true; set(self, NM(3805), Value(t247452), SITE(160419)); t247452; });
}
}
Value D9_98514 = get(self, NM(883), SITE(160420)); Value booked_98515 = get(D9_98514, NM(363), SITE(160421)); Value next3_98516 = get(D9_98514, NM(494), SITE(160422)); Value inside12_98517 = get(D9_98514, NM(431), SITE(160423)); Value pressed2_98518 = ({ const Value t247454 = ({ const Value t247453 = get(self, NM(517), SITE(160424)); truthy(t247453) ? t247453 : get(self, NM(2380), SITE(160425)); }); !truthy(t247454) ? t247454 : Value(!truthy(get(D9_98514, NM(1200), SITE(160426)))); }); Value f3_98519 = ({ const Value t247470 = ({ const Value t247455 = D9_98514; ({ const Value t247456[] = {made(SHAPE(2419), {Value((0.95 * ({ double t247461 = (1.0 - (0.32 * num(({ const Value t247457[] = {({ const Value t247458 = get(self, NM(3806), SITE(160427)); truthy(t247458) ? t247458 : Value(0.0); })}; call(G.clamp26_4530, undefined, t247457, uint32_t(1)); })))); (t247461 - (0.5 * num(({ const Value t247459[] = {({ const Value t247460 = get(self, NM(3807), SITE(160428)); truthy(t247460) ? t247460 : Value(0.0); })}; call(G.clamp26_4530, undefined, t247459, uint32_t(1)); })))); }))), get(self, NM(1754), SITE(160429)), v_98508, q2_98506, ({ const Value t247462 = get(self, NM(517), SITE(160430)); truthy(t247462) ? t247462 : get(self, NM(2380), SITE(160431)); }), ({ const Value t247463 = get(t_98504, NM(552), SITE(160432)); !t247463.none() ? t247463 : Value(1.0); }), Value((truthy(get(self, NM(3805), SITE(160433))) ? 0.0 : space2_98513)), tank3_98511, Value((truthy(({ Value t247465; t247465 = ({ const Value t247467 = get(({ const Value t247466 = get(self, NM(3526), SITE(160434)); invoke(t247466, NM(3808), SITE(160435), nullptr, uint32_t(0)); }), NM(2327), SITE(160436)); if (t247467.none()) goto L247464; get(t247467, NM(883), SITE(160437)); }); L247464: t247465; })) ? 1.0 : 0.0)), Value(less(get(t_98504, NM(2389), SITE(160438)), Value(30.0), 0)), lengthOf(element(G.ART_1313, i_98509), SITE(160439)), ({ const Value t247469 = get(({ const Value t247468[] = {get(self, NM(119), SITE(160440))}; call(G.liveOf_1737, undefined, t247468, uint32_t(1)); }), NM(1399), SITE(160441)); invoke(t247469, NM(979), SITE(160442), nullptr, uint32_t(0)); })})}; invoke(t247455, NM(397), SITE(160443), t247456, uint32_t(1)); }); }); set(self, NM(441), t247470, SITE(160444)); t247470; });
(void)({ a2_98507; undefined; });
(void)({ const Value t247471 = tank3_98511; set(self, NM(518), t247471, SITE(160445)); t247471; });
(void)({ const double t247473 = (less(get(f3_98519, NM(521), SITE(160447)), Value(0.0), 1) ? 1.8 : Jmax(0.0, (num(({ const Value t247472 = get(self, NM(1170), SITE(160446)); truthy(t247472) ? t247472 : Value(0.0); })) - num(dt_98505)))); set(self, NM(1170), Value(t247473), SITE(160448)); t247473; });
(void)({ const bool t247474 = false; set(self, NM(2380), Value(t247474), SITE(160449)); t247474; });
{
Value lit6_98523 = ({ const Value t247477 = ({ const Value t247476 = ({ const Value t247475 = get(self, NM(3809), SITE(160450)); !truthy(t247475) ? t247475 : Value((std::fabs(num(v_98508)) > 0.3)); }); !truthy(t247476) ? t247476 : Value(!less(get(t_98504, NM(1394), SITE(160451)), Value(0.0), 2)); }); !truthy(t247477) ? t247477 : Value((Jmod(num(get(self, NM(123), SITE(160452))), 0.76) < 0.38)); });
if (!equal(lit6_98523, Value(!!truthy(get(self, NM(3810), SITE(160453)))))) {
{
(void)({ const Value t247478 = lit6_98523; set(self, NM(3810), t247478, SITE(160454)); t247478; });
(void)({ const Value t247479 = get(self, NM(3526), SITE(160455)); ({ const Value t247480[] = {TX(2732), made(SHAPE(1052), {Value(122.0), Value((truthy(lit6_98523) ? 1.0 : 0.0))})}; invoke(t247479, NM(2317), SITE(160456), t247480, uint32_t(2)); }); });
}
}
}
{
Value g_98524 = ({ const Value t247481 = get(self, NM(3526), SITE(160457)); invoke(t247481, NM(3808), SITE(160458), nullptr, uint32_t(0)); }); Value lead_98525 = ({ const Value t247482[] = {D9_98514, get(({ const Value t247483[] = {get(self, NM(119), SITE(160459))}; call(G.liveOf_1737, undefined, t247483, uint32_t(1)); }), NM(586), SITE(160460)), v_98508}; call(G.keepRight_4493, undefined, t247482, uint32_t(3)); }); Value a__98526 = ({ const Value t247486 = ({ const Value t247485 = self; Value t247484 = get(t247485, NM(3811), SITE(160461)); if (!truthy(t247484)) { t247484 = construct(G.Aid_4509, nullptr, uint32_t(0)); set(t247485, NM(3811), t247484, SITE(160462)); } t247484; }); ({ const Value t247487[] = {(!truthy(get(self, NM(924), SITE(160479))) ? made(SHAPE(2420), {v_98508, q2_98506, D9_98514, lead_98525, Value(less(({ Value t247489; t247489 = ({ const Value t247490 = get(g_98524, NM(2327), SITE(160463)); if (t247490.none()) goto L247488; get(t247490, NM(79), SITE(160464)); }); L247488: t247489; }), Value(0.0), 1)), get(g_98524, NM(1865), SITE(160465)), get(g_98524, NM(535), SITE(160466)), get(get(g_98524, NM(2327), SITE(160467)), NM(82), SITE(160468)), Value(less(get(get(g_98524, NM(2327), SITE(160469)), NM(1690), SITE(160470)), Value(0.0), 1)), get(t_98504, NM(35), SITE(160471)), get(t_98504, NM(0), SITE(160472)), get(({ const Value t247491 = get(self, NM(3526), SITE(160473)); invoke(t247491, NM(2210), SITE(160474), nullptr, uint32_t(0)); }), NM(1863), SITE(160475)), get(t_98504, NM(1844), SITE(160476)), get(t_98504, NM(2388), SITE(160477)), get(t_98504, NM(2382), SITE(160478))}) : made(SHAPE(2421), {made(SHAPE(2422), {null})}))}; invoke(t247486, NM(397), SITE(160480), t247487, uint32_t(1)); }); });
Value a3_98527 = a__98526;
Value T4_98528 = get(({ const Value t247492[] = {get(self, NM(119), SITE(160481))}; call(G.liveOf_1737, undefined, t247492, uint32_t(1)); }), NM(586), SITE(160482));
(void)({ const bool t247493 = false; set(T4_98528, NM(2744), Value(t247493), SITE(160483)); t247493; });
if (((((!truthy(a3_98527) && equal(({ Value t247495; t247495 = ({ const Value t247496 = get(g_98524, NM(2327), SITE(160484)); if (t247496.none()) goto L247494; get(t247496, NM(79), SITE(160485)); }); L247494: t247495; }), Value(0.0))) && !truthy(get(self, NM(924), SITE(160486)))) && !truthy(get(D9_98514, NM(363), SITE(160487)))) && !truthy(get(D9_98514, NM(431), SITE(160488))))) {
{
Value e_98529 = ({ const Value t247499 = ({ const Value t247498 = self; Value t247497 = get(t247498, NM(3812), SITE(160489)); if (!truthy(t247497)) { t247497 = construct(G.Ease_4510, nullptr, uint32_t(0)); set(t247498, NM(3812), t247497, SITE(160490)); } t247497; }); ({ const Value t247500[] = {made(SHAPE(2423), {v_98508, q2_98506, (truthy(({ const bool t247503 = less(v_98508, Value(0.5), 1); t247503 ? Value(t247503) : get(get(self, NM(3812), SITE(160493)), NM(101), SITE(160494)); })) ? ({ const Value t247501 = T4_98528; ({ const Value t247502[] = {get(self, NM(1754), SITE(160491))}; invoke(t247501, NM(3813), SITE(160492), t247502, uint32_t(1)); }); }) : null), get(g_98524, NM(1865), SITE(160495)), get(g_98524, NM(535), SITE(160496)), get(t_98504, NM(2382), SITE(160497)), get(get(g_98524, NM(2327), SITE(160498)), NM(82), SITE(160499)), get(t_98504, NM(35), SITE(160500)), get(t_98504, NM(0), SITE(160501)), get(({ const Value t247504 = get(self, NM(3526), SITE(160502)); invoke(t247504, NM(2210), SITE(160503), nullptr, uint32_t(0)); }), NM(1863), SITE(160504)), get(t_98504, NM(1844), SITE(160505)), get(t_98504, NM(2388), SITE(160506))})}; invoke(t247499, NM(397), SITE(160507), t247500, uint32_t(1)); }); });
(void)({ const bool t247505 = !!truthy(e_98529); set(T4_98528, NM(2744), Value(t247505), SITE(160508)); t247505; });
(void)(a3_98527 = e_98529);
Value F6_98530 = ({ const Value t247507 = self; Value t247506 = get(t247507, NM(2417), SITE(160509)); if (!truthy(t247506)) { t247506 = construct(G.Follow_4513, nullptr, uint32_t(0)); set(t247507, NM(2417), t247506, SITE(160510)); } t247506; });
if (!truthy(a3_98527)) {
(void)(a3_98527 = ({ const Value t247508 = F6_98530; ({ const Value t247509[] = {made(SHAPE(2424), {v_98508, q2_98506, (truthy(({ const bool t247514 = less(v_98508, Value(0.5), 1); t247514 ? Value(t247514) : ({ const Value t247513 = get(F6_98530, NM(101), SITE(160515)); !truthy(t247513) ? t247513 : Value(less(get(F6_98530, NM(1379), SITE(160516)), Value(0.0), 1)); }); })) ? ({ const Value t247510[] = {(less(v_98508, Value(23.0), 0) ? ({ const Value t247511 = T4_98528; invoke(t247511, NM(926), SITE(160511), nullptr, uint32_t(0)); }) : null), ((less(get(t_98504, NM(2382), SITE(160513)), Value(0.0), 1) || less(get(F6_98530, NM(1379), SITE(160514)), Value(0.0), 1)) ? ({ const Value t247512 = T4_98528; invoke(t247512, NM(1016), SITE(160512), nullptr, uint32_t(0)); }) : null)}; call(G.ahead2_4511, undefined, t247510, uint32_t(2)); }) : null), get(g_98524, NM(1865), SITE(160517)), get(g_98524, NM(535), SITE(160518)), get(t_98504, NM(2382), SITE(160519)), get(t_98504, NM(547), SITE(160520)), get(t_98504, NM(535), SITE(160521)), ({ Value t247516; t247516 = ({ const Value t247517 = get(self, NM(3526), SITE(160522)); const Value t247518 = get(t247517, NM(1644), SITE(160523)); if (t247518.none()) goto L247515; call(t247518, t247517, nullptr, uint32_t(0)); }); L247515: t247516; })})}; invoke(t247508, NM(397), SITE(160524), t247509, uint32_t(1)); }); }));
} else {
(void)({ const Value t247519 = F6_98530; invoke(t247519, NM(458), SITE(160525), nullptr, uint32_t(0)); });
}
(void)({ const Value t247520 = get(F6_98530, NM(1396), SITE(160526)); set(self, NM(3814), t247520, SITE(160527)); t247520; });
(void)({ const Value t247521 = get(F6_98530, NM(101), SITE(160528)); set(T4_98528, NM(1989), t247521, SITE(160529)); t247521; });
(void)({ const Value t247524 = ({ const Value t247523 = ({ const Value t247522 = get(t_98504, NM(2382), SITE(160530)); truthy(t247522) ? t247522 : get(F6_98530, NM(1379), SITE(160531)); }); truthy(t247523) ? t247523 : Value(0.0); }); set(T4_98528, NM(2769), t247524, SITE(160532)); t247524; });
}
} else {
{
(void)({ Value t247526; t247526 = ({ const Value t247527 = get(self, NM(2417), SITE(160533)); if (t247527.none()) goto L247525; invoke(t247527, NM(178), SITE(160534), nullptr, uint32_t(0)); }); L247525: t247526; });
(void)({ const double t247528 = 0.0; set(self, NM(3814), Value(t247528), SITE(160535)); t247528; });
(void)({ const bool t247529 = false; set(T4_98528, NM(1989), Value(t247529), SITE(160536)); t247529; });
(void)({ const Value t247531 = ({ const Value t247530 = get(t_98504, NM(2382), SITE(160537)); truthy(t247530) ? t247530 : Value(0.0); }); set(T4_98528, NM(2769), t247531, SITE(160538)); t247531; });
}
}
(void)({ const Value t247532 = a3_98527; set(self, NM(3815), t247532, SITE(160539)); t247532; });
(void)({ Value t247534; t247534 = ({ const Value t247535 = get(self, NM(3526), SITE(160540)); const Value t247536 = get(t247535, NM(3815), SITE(160541)); if (t247536.none()) goto L247533; ({ const Value t247537[] = {a3_98527}; call(t247536, t247535, t247537, uint32_t(1)); }); }); L247533: t247534; });
}
(void)({ const Value t247538 = self; ({ const Value t247539[] = {t_98504, v_98508, made(SHAPE(2425), {booked_98515, next3_98516, inside12_98517, pressed2_98518})}; invoke(t247538, NM(80), SITE(160542), t247539, uint32_t(3)); }); });
if (less(get(f3_98519, NM(521), SITE(160543)), Value(0.0), 1)) {
{
if (!less(get(self, NM(2101), SITE(160544)), Value(0.0), 1)) {
(void)({ const Value t247540 = get(t_98504, NM(2379), SITE(160545)); set(self, NM(2748), t247540, SITE(160546)); t247540; });
}
(void)({ const Value t247541 = self; const Value t247543 = get(t247541, NM(2101), SITE(160547)); const Value t247544 = add(t247543, get(f3_98519, NM(521), SITE(160548))); set(t247541, NM(2101), t247544, SITE(160549)); t247544; });
(void)({ const Value t247547 = ({ Value t247546 = ({ const Value t247545 = get(self, NM(3818), SITE(160550)); truthy(t247545) ? t247545 : Value(0.0); }); add(t247546, get(f3_98519, NM(521), SITE(160551))); }); set(self, NM(3818), t247547, SITE(160552)); t247547; });
if (less(get(self, NM(3818), SITE(160553)), Value(0.15), 1)) {
{
(void)({ const Value t247548 = get(self, NM(3526), SITE(160554)); ({ const Value t247549[] = {TX(40), made(SHAPE(1068), {get(self, NM(3818), SITE(160555))})}; invoke(t247548, NM(2317), SITE(160556), t247549, uint32_t(2)); }); });
(void)({ const double t247550 = 0.0; set(self, NM(3818), Value(t247550), SITE(160557)); t247550; });
}
}
}
} else {
{
if (less(get(self, NM(3818), SITE(160558)), Value(0.0), 1)) {
{
(void)({ const Value t247551 = get(self, NM(3526), SITE(160559)); ({ const Value t247552[] = {TX(40), made(SHAPE(1068), {get(self, NM(3818), SITE(160560))})}; invoke(t247551, NM(2317), SITE(160561), t247552, uint32_t(2)); }); });
(void)({ const double t247553 = 0.0; set(self, NM(3818), Value(t247553), SITE(160562)); t247553; });
}
}
if (((std::fabs(num(v_98508)) > 1.0) || !truthy(({ const Value t247554 = regex(TX(14226), ""); ({ const Value t247555[] = {get(f3_98519, NM(520), SITE(160563))}; invoke(t247554, NM(210), SITE(160564), t247555, uint32_t(1)); }); })))) {
(void)({ const double t247556 = 0.0; set(self, NM(2101), Value(t247556), SITE(160565)); t247556; });
}
}
}
double see3_98520 = (less(v_98508, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_98519, NM(520), SITE(160566)), TX(41)) || equal(get(f3_98519, NM(520), SITE(160567)), TX(657))) || equal(get(f3_98519, NM(520), SITE(160568)), TX(658))) || equal(get(f3_98519, NM(520), SITE(160569)), TX(656))) ? 0.44 : 0.34));
(void)({ const Value t247557 = self; const Value t247559 = get(t247557, NM(53), SITE(160570)); const Value t247560 = add(t247559, Value(({ double t247561 = (see3_98520 - num(get(self, NM(53), SITE(160571)))); (t247561 * (1.0 - std::exp(((-num(dt_98505)) * 1.1)))); }))); set(t247557, NM(53), t247560, SITE(160572)); t247560; });
{
Value A3_98531 = element(G.ART_1313, i_98509); Value w_98532 = ({ const Value t247562 = get(get(self, NM(77), SITE(160573)), NM(4), SITE(160574)); truthy(t247562) ? t247562 : Value(440.0); });
(void)({ const Value t247563 = dt_98505; set(self, NM(3819), t247563, SITE(160575)); t247563; });
(void)({ const Value t247564 = get(self, NM(1339), SITE(160576)); ({ const Value t247565[] = {t_98504, dt_98505, made(SHAPE(2426), {get(self, NM(53), SITE(160577)), Value(Jmin(0.25, ((num(lengthOf(A3_98531, SITE(160578))) * 7.0) / num(w_98532)))), Value((Jmin(0.3, ((num(lengthOf(A3_98531, SITE(160579))) * 7.0) / num(w_98532))) + 0.04)), get(element(get(A3_98531, NM(583), SITE(160580)), 0.0), NM(126), SITE(160581)), get(self, NM(65), SITE(160582)), get(self, NM(293), SITE(160583)), ({ Value t247567; t247567 = ({ const Value t247568 = get(self, NM(1972), SITE(160584)); if (t247568.none()) goto L247566; get(t247568, NM(2216), SITE(160585)); }); L247566: t247567; })})}; invoke(t247564, NM(397), SITE(160586), t247565, uint32_t(3)); }); });
(void)({ Value t247574 = get(self, NM(1988), SITE(160589)); ({ const Value t247573 = ({ const Value t247572 = ({ Value t247570; t247570 = ({ const Value t247571 = get(self, NM(1972), SITE(160587)); if (t247571.none()) goto L247569; get(t247571, NM(639), SITE(160588)); }); L247569: t247570; }); truthy(t247572) ? t247572 : Value(0.0); }); set(t247574, NM(3480), t247573, SITE(160590)); t247573; }); });
}
Value live3_98521 = ({ const Value t247575[] = {get(self, NM(119), SITE(160591))}; call(G.liveOf_1737, undefined, t247575, uint32_t(1)); });
if (({ Value t247576 = get(get(live3_98521, NM(873), SITE(160592)), NM(2853), SITE(160593)); !equal(t247576, get(self, NM(3820), SITE(160594))); })) {
{
(void)({ Value t247580 = get(live3_98521, NM(873), SITE(160598)); ({ const Value t247579 = ({ const Value t247577 = get(get(self, NM(3526), SITE(160595)), NM(1518), SITE(160596)); ({ const Value t247578[] = {TX(14108), Value(object())}; invoke(t247577, NM(176), SITE(160597), t247578, uint32_t(2)); }); }); set(t247580, NM(1895), t247579, SITE(160599)); t247579; }); });
(void)({ Value t247584 = get(live3_98521, NM(873), SITE(160602)); ({ const Value t247583 = ({ const Value t247582 = self; Value t247581 = get(t247582, NM(3820), SITE(160600)); if (!truthy(t247581)) { t247581 = Value(function(w17403, "", 1, {self}, 2)); set(t247582, NM(3820), t247581, SITE(160601)); } t247581; }); set(t247584, NM(2853), t247583, SITE(160603)); t247583; }); });
}
}
(void)({ const Value t247585 = get(live3_98521, NM(873), SITE(160604)); set(self, NM(873), t247585, SITE(160605)); t247585; });
{
Value k_98534 = get(get(get(live3_98521, NM(586), SITE(160606)), NM(978), SITE(160607)), NM(1702), SITE(160608));
if (truthy(({ const Value t247586 = k_98534; !truthy(t247586) ? t247586 : Value(!equal(k_98534, get(self, NM(3821), SITE(160609)))); }))) {
{
(void)({ const Value t247587 = k_98534; set(self, NM(3821), t247587, SITE(160610)); t247587; });
(void)({ const Value t247588 = get(self, NM(3526), SITE(160611)); ({ const Value t247589[] = {TX(2732), made(SHAPE(1052), {Value(117.0), Value(({ Value t247590 = get(k_98534, NM(84), SITE(160612)); (num(t247590) * (3.0 + (8.0 * num(get(k_98534, NM(1307), SITE(160613)))))); }))})}; invoke(t247588, NM(2317), SITE(160614), t247589, uint32_t(2)); }); });
(void)({ const Value t247591 = get(self, NM(1339), SITE(160615)); ({ const Value t247592[] = {Value((1.0 + (2.2 * num(get(k_98534, NM(1307), SITE(160616))))))}; invoke(t247591, NM(858), SITE(160617), t247592, uint32_t(1)); }); });
if (truthy(get(self, NM(1972), SITE(160618)))) {
(void)({ Value t247594 = get(self, NM(1972), SITE(160620)); ({ const Value t247593 = get(k_98534, NM(1307), SITE(160619)); set(t247594, NM(1702), t247593, SITE(160621)); t247593; }); });
}
}
}
}
for (Walk t247595(listed({get(get(live3_98521, NM(586), SITE(160622)), NM(1336), SITE(160623)), get(get(live3_98521, NM(490), SITE(160624)), NM(1336), SITE(160625)), get(live3_98521, NM(1336), SITE(160626))})); t247595.next();) { Value l_98535 = t247595.now();
while (truthy(lengthOf(l_98535, SITE(160627)))) {
(void)({ const Value t247596 = get(self, NM(1336), SITE(160628)); ({ const Value t247597[] = {({ const Value t247598 = l_98535; invoke(t247598, NM(242), SITE(160629), nullptr, uint32_t(0)); })}; invoke(t247596, NM(2), SITE(160630), t247597, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1336), SITE(160631)), SITE(160632)), Value(40.0), 1)) {
(void)({ const Value t247599 = get(self, NM(1336), SITE(160633)); invoke(t247599, NM(242), SITE(160634), nullptr, uint32_t(0)); });
}
(void)({ const Value t247600 = get(get(live3_98521, NM(586), SITE(160635)), NM(197), SITE(160636)); set(self, NM(197), t247600, SITE(160637)); t247600; });
if ((Jmod(({ const Value t247601 = self; const double t247603 = num(get(t247601, NM(115), SITE(160638))); const double t247604 = (t247603 + 1.0); set(t247601, NM(115), Value(t247604), SITE(160639)); t247603; }), 3.0) == 0.0)) {
{
Value c2_98536 = ({ const Value t247607 = ({ const Value t247605 = get(self, NM(119), SITE(160640)); ({ const Value t247606[] = {get(self, NM(1754), SITE(160641)), get(self, NM(102), SITE(160642))}; invoke(t247605, NM(397), SITE(160643), t247606, uint32_t(2)); }); }); set(self, NM(120), t247607, SITE(160644)); t247607; });
(void)({ const Value t247608 = get(self, NM(3526), SITE(160645)); ({ const Value t247609[] = {TX(2787), made(SHAPE(2427), {element(c2_98536, 0.0), element(c2_98536, 1.0), element(c2_98536, 2.0), element(c2_98536, 3.0), element(c2_98536, 4.0)})}; invoke(t247608, NM(2317), SITE(160646), t247609, uint32_t(2)); }); });
{
Value e_98537 = ({ Value t247610 = get(self, NM(119), SITE(160647)); f4797(t247610, get(self, NM(1754), SITE(160648))); }); Value o_98538 = ({ const Value t247612 = self; Value t247611 = get(t247612, NM(199), SITE(160649)); if (!truthy(t247611)) { t247611 = Value(array()); set(t247612, NM(199), t247611, SITE(160650)); } t247611; });
if (truthy(({ const bool t247615 = (Jmod(num(get(self, NM(115), SITE(160651))), 60.0) == 1.0); t247615 ? Value(t247615) : ({ const Value t247613 = e_98537; ({ const Value t247614[] = {Value(function(w17404, "", 2, {o_98538}, 2))}; invoke(t247613, NM(55), SITE(160652), t247614, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t247616 = e_98537; set(self, NM(199), t247616, SITE(160653)); t247616; });
(void)({ const Value t247617 = get(self, NM(3526), SITE(160654)); ({ const Value t247618[] = {TX(5014), made(SHAPE(1070), {element(e_98537, 0.0), element(e_98537, 1.0), element(e_98537, 2.0), element(e_98537, 3.0)})}; invoke(t247617, NM(2317), SITE(160655), t247618, uint32_t(2)); }); });
}
}
if (truthy(element(e_98537, 4.0))) {
(void)({ const Value t247619 = get(self, NM(3526), SITE(160656)); ({ const Value t247620[] = {TX(2732), made(SHAPE(1052), {Value(126.0), Value(({ Value t247624 = element(e_98537, 4.0); (num(t247624) - ({ Value t247623 = ({ double t247622 = ({ Value t247621 = get(self, NM(1754), SITE(160657)); Jmod(num(t247621), num(element(e_98537, 4.0))); }); add(Value(t247622), element(e_98537, 4.0)); }); Jmod(num(t247623), num(element(e_98537, 4.0))); })); }))})}; invoke(t247619, NM(2317), SITE(160658), t247620, uint32_t(2)); }); });
}
}
if ((Jmod(num(get(self, NM(115), SITE(160659))), 600.0) == 1.0)) {
(void)({ const Value t247625 = self; invoke(t247625, NM(1218), SITE(160660), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(115), SITE(160661))), 6.0) == 1.0)) {
(void)({ const Value t247626 = get(self, NM(2241), SITE(160662)); ({ const Value t247627[] = {Value(function(w17405, "", 2, {self}, 2)), made(SHAPE(2428), {Value((truthy(({ const Value t247628 = regex(TX(14227), ""); ({ const Value t247629[] = {get(f3_98519, NM(520), SITE(160663))}; invoke(t247628, NM(210), SITE(160664), t247629, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t247630 = get(self, NM(3526), SITE(160665)); invoke(t247630, NM(3808), SITE(160666), nullptr, uint32_t(0)); }), NM(422), SITE(160667)), Value(0.0)))})}; invoke(t247626, NM(2111), SITE(160668), t247627, uint32_t(2)); }); });
}
(void)({ const Value t247631 = self; invoke(t247631, NM(31), SITE(160669), nullptr, uint32_t(0)); });
return undefined;
}
// wedge2 150061
Value w17442(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_98639 = c.fn->held_()[0]; const Value soft9_98662 = c.fn->held_()[1];  Value X_98757 = c[0]; Value y2_98758 = c[1]; 
return f17439((truthy(get(self, NM(1159), SITE(161625))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_98757, y2_98758, x_98639, soft9_98662);
}
// none 151660
Value w17603(const Call& c) { (void)c;      
return TX(14577);
}
// log 151825
Value w17652(const Call& c) { (void)c;     Value x_99145 = c[0]; Value k_99146 = c[1]; 
return glue({TX(14810), (equal(k_99146, TX(2452)) ? TX(14811) : TX(14812))});
}
// tease 151900
Value w17679(const Call& c) { (void)c;      
return TX(14862);
}
// act 152130
Value w17739(const Call& c) { (void)c;     Value x_99227 = c[0]; Value k_99228 = c[1]; Value D9_99229 = c[2]; 
(void)({ Value t249318 = get(get(x_99227, NM(77), SITE(162498)), NM(1983), SITE(162499)); ({ const Value t249317 = (equal(k_99228, TX(2140)) ? TX(2964) : TX(2965)); set(t249318, NM(75), t249317, SITE(162500)); t249317; }); });
if (equal(k_99228, TX(2140))) {
{
(void)({ const double t249319 = 1.0; set(get(x_99227, NM(181), SITE(162501)), NM(257), Value(t249319), SITE(162502)); t249319; });
(void)({ const Value t249320 = D9_99229; ({ const Value t249321[] = {get(x_99227, NM(77), SITE(162503))}; invoke(t249320, NM(2503), SITE(162504), t249321, uint32_t(1)); }); });
}
}
return undefined;
}
// function 152332
Value w17802(const Call& c) { (void)c;     Value x_99288 = c[0]; 
return Value(equal(get(get(get(x_99288, NM(77), SITE(162627)), NM(1983), SITE(162628)), NM(75), SITE(162629)), TX(2965)));
}
// tellsOf 153099
Value w17952(const Call& c) { (void)c;     Value car3_99563 = c[0]; 
return ({ const Value t249804 = ({ const Value t249802 = get(car3_99563, NM(1911), SITE(162927)); ({ const Value t249803[] = {Value(function(w17953, "", 1, {car3_99563}, 2))}; invoke(t249802, NM(52), SITE(162928), t249803, uint32_t(1)); }); }); ({ const Value t249805[] = {Value(function(w17954, "", 1, {car3_99563}, 2))}; invoke(t249804, NM(16), SITE(162929), t249805, uint32_t(1)); }); });
}
// text 153537
Value w18067(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99683 = c[0]; 
return glue({TX(15419), ({ const Value t250032[] = {get(({ const Value t250033 = get(s2_99683, NM(1391), SITE(163122)); ({ const Value t250034[] = {Value(function(w18068, "", 1, {s2_99683}, 2))}; invoke(t250033, NM(355), SITE(163123), t250034, uint32_t(1)); }); }), NM(110), SITE(163124))}; call(G.ours2_4619, undefined, t250032, uint32_t(1)); }), TX(15420)});
}
// sell 153788
Value w18117(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99776 = c[0]; Value id_99777 = c[1]; 
(void)({ const Value t250307[] = {s2_99776}; call(G.free2_4787, undefined, t250307, uint32_t(1)); });
Value c2_99778 = ({ const Value t250308[] = {s2_99776, id_99777}; call(G.own7_4714, undefined, t250308, uint32_t(2)); });
(void)({ const Value t250309[] = {Value(!truthy(({ Value t250311; t250311 = ({ const Value t250312 = c2_99778; if (t250312.none()) goto L250310; get(t250312, NM(1928), SITE(163333)); }); L250310: t250311; }))), TX(15464)}; call(G.need2_4786, undefined, t250309, uint32_t(2)); });
(void)({ const Value t250313[] = {({ const Value t250317 = ({ const Value t250314 = c2_99778; !truthy(t250314) ? t250314 : Value(!truthy(get(c2_99778, NM(1914), SITE(163334)))); }); !truthy(t250317) ? t250317 : Value(({ Value t250316 = get(c2_99778, NM(924), SITE(163335)); less(t250316, ({ const Value t250315[] = {s2_99776}; call(G.stamp2_4713, undefined, t250315, uint32_t(1)); }), 2); })); }), TX(15465)}; call(G.need2_4786, undefined, t250313, uint32_t(2)); });
(void)({ const Value t250318[] = {Value(!truthy(get(c2_99778, NM(2086), SITE(163336)))), ({ const Value t250319[] = {c2_99778}; call(G.NOTYOURS_4835, undefined, t250319, uint32_t(1)); })}; call(G.need2_4786, undefined, t250318, uint32_t(2)); });
Value v_99779 = ({ const Value t250320[] = {c2_99778, ({ const Value t250321[] = {c2_99778}; call(G.dealer_4737, undefined, t250321, uint32_t(1)); })}; call(G.ofWorth_4739, undefined, t250320, uint32_t(2)); });
(void)f4979(s2_99776, v_99779, TX(3247));
(void)({ const Value t250324 = ({ const Value t250322 = get(s2_99776, NM(1391), SITE(163337)); ({ const Value t250323[] = {Value(function(w18118, "", 1, {c2_99778}, 2))}; invoke(t250322, NM(52), SITE(163338), t250323, uint32_t(1)); }); }); set(s2_99776, NM(1391), t250324, SITE(163339)); t250324; });
(void)({ const Value t250327 = ({ const Value t250325 = get(s2_99776, NM(1934), SITE(163340)); ({ const Value t250326[] = {Value(function(w18119, "", 1, {c2_99778}, 2))}; invoke(t250325, NM(52), SITE(163341), t250326, uint32_t(1)); }); }); set(s2_99776, NM(1934), t250327, SITE(163342)); t250327; });
(void)({ const Value t250328[] = {s2_99776, ({ const Value t250329[] = {s2_99776, TX(4588), listed({glue({TX(2938), ({ const Value t250330[] = {get(c2_99778, NM(110), SITE(163343))}; call(G.the_4620, undefined, t250330, uint32_t(1)); }), TX(15466), ({ const Value t250331[] = {v_99779}; call(G.money_4599, undefined, t250331, uint32_t(1)); }), TX(15467)}), glue({({ const Value t250332[] = {get(c2_99778, NM(110), SITE(163344))}; call(G.The_4621, undefined, t250332, uint32_t(1)); }), TX(15468), ({ const Value t250333[] = {v_99779}; call(G.money_4599, undefined, t250333, uint32_t(1)); }), TX(15469)})})}; call(G.say2_4608, undefined, t250329, uint32_t(3)); })}; call(G.note_4676, undefined, t250328, uint32_t(2)); });
return undefined;
}
// check 153882
Value w18126(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99808 = c[0]; Value id_99809 = c[1]; Value who4_99810 = c[2]; 
(void)({ const Value t250464[] = {s2_99808}; call(G.free2_4787, undefined, t250464, uint32_t(1)); });
Value c2_99811 = ({ const Value t250465[] = {s2_99808, id_99809}; call(G.own7_4714, undefined, t250465, uint32_t(2)); }); double p_99812 = (equal(who4_99810, TX(2884)) ? 50.0 : 140.0);
(void)({ const Value t250466[] = {({ const Value t250470 = ({ const Value t250467 = c2_99811; !truthy(t250467) ? t250467 : Value(!truthy(get(c2_99811, NM(1914), SITE(163441)))); }); !truthy(t250470) ? t250470 : Value(({ Value t250469 = get(c2_99811, NM(924), SITE(163442)); less(t250469, ({ const Value t250468[] = {s2_99808}; call(G.stamp2_4713, undefined, t250468, uint32_t(1)); }), 2); })); }), TX(2811)}; call(G.need2_4786, undefined, t250466, uint32_t(2)); });
(void)({ const Value t250471[] = {s2_99808, Value(p_99812)}; call(G.cash_4789, undefined, t250471, uint32_t(2)); });
(void)f4979(s2_99808, Value((-p_99812)), TX(2931));
(void)({ const Value t250472[] = {c2_99811, Value(0.03)}; call(G.learn_4732, undefined, t250472, uint32_t(2)); });
Value found2_99813 = Value(array());
for (Walk t250473(get(c2_99811, NM(1911), SITE(163443))); t250473.next();) { Value x_99814 = t250473.now();
if ((!truthy(get(x_99814, NM(1876), SITE(163444))) && !truthy(({ const Value t250474[] = {s2_99808, get(element(G.HANDS_4644, who4_99810), NM(2760), SITE(163445))}; call(G.hit_4606, undefined, t250474, uint32_t(2)); })))) {
{
(void)({ const bool t250476 = ({ const bool t250475 = true; set(x_99814, NM(1895), Value(t250475), SITE(163446)); t250475; }); set(x_99814, NM(1876), Value(t250476), SITE(163447)); t250476; });
(void)({ const Value t250477 = found2_99813; ({ const Value t250478[] = {get(({ const Value t250479[] = {get(x_99814, NM(181), SITE(163448)), get(c2_99811, NM(110), SITE(163449))}; call(G.faultOf_4642, undefined, t250479, uint32_t(2)); }), NM(64), SITE(163450))}; invoke(t250477, NM(2), SITE(163451), t250478, uint32_t(1)); }); });
}
}
}
(void)({ const Value t250481 = ({ const Value t250480[] = {s2_99808}; call(G.stamp2_4713, undefined, t250480, uint32_t(1)); }); set(c2_99811, NM(1923), t250481, SITE(163452)); t250481; });
(void)({ const Value t250482[] = {s2_99808, (truthy(lengthOf(found2_99813, SITE(163459))) ? glue({get(element(G.HANDS_4644, who4_99810), NM(64), SITE(163453)), TX(3412), ({ const Value t250483[] = {get(c2_99811, NM(110), SITE(163454))}; call(G.the_4620, undefined, t250483, uint32_t(1)); }), TX(2765), ({ const Value t250486 = ({ const Value t250484 = found2_99813; ({ const Value t250485[] = {TX(15482)}; invoke(t250484, NM(17), SITE(163455), t250485, uint32_t(1)); }); }); invoke(t250486, NM(1979), SITE(163456), nullptr, uint32_t(0)); }), TX(2801)}) : glue({get(element(G.HANDS_4644, who4_99810), NM(64), SITE(163457)), TX(15483), ({ const Value t250487[] = {get(c2_99811, NM(110), SITE(163458))}; call(G.the_4620, undefined, t250487, uint32_t(1)); }), TX(2762), (equal(who4_99810, TX(2884)) ? TX(15484) : TX(15485))}))}; call(G.note_4676, undefined, t250482, uint32_t(2)); });
return undefined;
}
// home 154427
Value w18178(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99979 = c[0]; 
Value e_99980 = get(s2_99979, NM(2034), SITE(164031));
(void)({ const Value t251243[] = {e_99980, TX(15633)}; call(G.need2_4786, undefined, t251243, uint32_t(2)); });
if ((equal(get(e_99980, NM(1755), SITE(164032)), TX(3316)) || equal(get(e_99980, NM(1755), SITE(164033)), TX(512)))) {
{
(void)({ const Value t251244 = get(e_99980, NM(2038), SITE(164034)); ({ const Value t251245[] = {TX(15634)}; invoke(t251244, NM(2), SITE(164035), t251245, uint32_t(1)); }); });
if (!equal(get(e_99980, NM(56), SITE(164036)), TX(3228))) {
(void)({ const bool t251246 = true; set(e_99980, NM(2146), Value(t251246), SITE(164037)); t251246; });
}
}
}
(void)f5134(s2_99979);
return undefined;
}
// function 155525
Value w18254(const Call& c) { (void)c;     Value c2_100131 = c[0]; 
return get(c2_100131, NM(49), SITE(164309));
}
// function 155606
Value w18269(const Call& c) { (void)c;   const Value s2_100157 = c.fn->held_()[0];  Value k_100163 = c[0]; 
return made(SHAPE(2491), {k_100163, f5076(s2_100157, k_100163)});
}
// function 155606
Value w18272(const Call& c) { (void)c;   const Value s2_100157 = c.fn->held_()[0]; const Value x_100165 = c.fn->held_()[1];  Value r_100166 = c[0]; 
Value m3_100167 = f5084(s2_100157, get(x_100165, NM(135), SITE(164494)), r_100166);
return Value((!truthy(get(m3_100167, NM(854), SITE(164495))) || !truthy(({ const Value t251701 = regex(TX(15734), ""); ({ const Value t251702[] = {get(m3_100167, NM(854), SITE(164496))}; invoke(t251701, NM(210), SITE(164497), t251702, uint32_t(1)); }); }))));
}
// function 155713
Value w18338(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100287 = c.fn->held_()[0]; const Value c2_100290 = c.fn->held_()[1];  Value x_100308 = c[0]; 
return ({ const Value t252563[] = {s2_100287, c2_100290, x_100308, Value(false)}; call(G.spell2_4743, undefined, t252563, uint32_t(4)); });
}
// dying 156715
Value w18493(const Call& c) { (void)c;     Value t_100627 = c[0]; 
double q2_100628 = Jmod(num(t_100627), 11.0);
return Value(((q2_100628 < 1.6) ? (((std::sin((q2_100628 * 41.0)) * std::sin((q2_100628 * 23.7))) > 0.05) ? 1.0 : 0.12) : ((q2_100628 < 7.5) ? 1.0 : ((q2_100628 < 8.1) ? (0.3 + (0.7 * std::fabs(std::sin((q2_100628 * 60.0))))) : 1.0))));
}
// function 156891
Value w18543(const Call& c) { (void)c;   const Value q2_100722 = c.fn->held_()[0]; const Value x_100714 = c.fn->held_()[1]; const Value v_100718 = c.fn->held_()[2]; const Value sc_100717 = c.fn->held_()[3]; const Value k_100719 = c.fn->held_()[4];  Value p_100723 = c[0]; Value n3_100724 = c[1]; 
return ({ const Value t253789 = ({ const Value t253782 = n3_100724; !truthy(t253782) ? t253782 : Value(less(n3_100724, Value((num(lengthOf(q2_100722, SITE(166816))) - 1.0)), 0)); }); !truthy(t253789) ? t253789 : ({ const Value t253783 = x_100714; ({ const Value t253784[] = {({ const Value t253785 = v_100718; ({ const Value t253786[] = {({ Value t253787 = element(p_100723, 0.0); add(t253787, get(sc_100717, NM(222), SITE(166817))); })}; invoke(t253785, NM(83), SITE(166818), t253786, uint32_t(1)); }); }), Value(({ Value t253788 = get(v_100718, NM(8), SITE(166819)); (num(t253788) - ((num(element(p_100723, 1.0)) - 0.035) * num(k_100719))); }))}; invoke(t253783, NM(165), SITE(166820), t253784, uint32_t(2)); }); }); });
}
// star2 157714
Value w18667(const Call& c) { Globals& G = *now_; (void)c;     Value p_101010 = c[0]; Value t254460 = c[1]; if (t254460.undef()) t254460 = Value(0.0); Value a2_101011 = t254460; 
double R3_101012 = 0.55;
(void)({ const Value t254461 = p_101010; ({ const Value t254462[] = {Value(0.0), Value(0.0), Value(0.3), TX(218)}; invoke(t254461, NM(112), SITE(167373), t254462, uint32_t(4)); }); });
{ double n3_101013 = 0.0;
for (; (n3_101013 < 9.0); (n3_101013 = (n3_101013 + 1.0))) {
(void)({ const Value t254464 = p_101010; ({ const Value t254465[] = {Value(0.0), Value(0.0), Value(function(w18668, "", 1, {Value(R3_101012)}, 2)), add(Value((({ double t254466 = n3_101013; (t254466 * num(G.TAU71_4940)); }) / 9.0)), a2_101011)}; invoke(t254464, NM(431), SITE(167374), t254465, uint32_t(4)); }); });
} }
(void)({ const Value t254467 = p_101010; ({ const Value t254468[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t254469 = p_101010; ({ const Value t254470[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(6981)}), listed({Value(0.5), TX(6089)}), listed({Value(1.0), TX(1642)})}; invoke(t254469, NM(236), SITE(167375), t254470, uint32_t(7)); }); })}; invoke(t254467, NM(112), SITE(167376), t254468, uint32_t(4)); }); });
{ double n3_101017 = 0.0;
for (; (n3_101017 < 9.0); (n3_101017 = (n3_101017 + 1.0))) {
(void)({ const Value t254472 = p_101010; ({ const Value t254473[] = {Value((std::cos((({ double t254474 = n3_101017; (t254474 * num(G.TAU71_4940)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t254475 = n3_101017; (t254475 * num(G.TAU71_4940)); }) / 9.0)) * 0.16)), Value(0.011), TX(6986), Value(0.0)}; invoke(t254472, NM(112), SITE(167377), t254473, uint32_t(5)); }); });
} }
(void)({ const Value t254476 = p_101010; ({ const Value t254477[] = {Value(0.0), Value(0.0), Value(0.09), TX(1626)}; invoke(t254476, NM(112), SITE(167378), t254477, uint32_t(4)); }); });
(void)({ const Value t254478 = p_101010; ({ const Value t254479[] = {Value(0.0), Value(0.0), Value(0.035), TX(6977)}; invoke(t254478, NM(112), SITE(167379), t254479, uint32_t(4)); }); });
return undefined;
}
// function 158239
Value w18722(const Call& c) { (void)c;   const double a2_101158 = num(c.fn->held_()[0]);  Value q2_101170 = c[0]; Value r_101171 = c[1]; 
return Value(({ double t254890 = std::sin(num(add(Value(a2_101158), r_101171))); (t254890 - std::sin(num(add(Value(a2_101158), q2_101170)))); }));
}
// function 158531
Value w18773(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101316 = c[0]; 
const Value t255210 = c2_101316; needObject(t255210); Value P14_101317 = get(t255210, NM(633), SITE(167909)); double x_101318 = (num(get(get(get(P14_101317, NM(53), SITE(167910)), NM(3939), SITE(167911)), NM(7), SITE(167912))) - 0.16); Value w_101319 = ({ const Value t255211[] = {TX(2885), get(P14_101317, NM(447), SITE(167913)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t255211, uint32_t(3)); });
(void)({ const Value t255214 = ({ const Value t255212 = w_101319; ({ const Value t255213[] = {Value(x_101318), Value(1.0)}; invoke(t255212, NM(918), SITE(167914), t255213, uint32_t(2)); }); }); ({ const Value t255215[] = {Value(1.0)}; invoke(t255214, NM(644), SITE(167915), t255215, uint32_t(1)); }); });
Value t0_101320 = get(w_101319, NM(122), SITE(167916));
(void)({ const Value t255222 = ({ const Value t255220 = ({ const Value t255218 = ({ const Value t255216 = w_101319; ({ const Value t255217[] = {TX(4082), Value(3.2), made(SHAPE(883), {made(SHAPE(1378), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t255216, NM(922), SITE(167917), t255217, uint32_t(3)); }); }); ({ const Value t255219[] = {TX(762), Value(1.6)}; invoke(t255218, NM(922), SITE(167918), t255219, uint32_t(2)); }); }); ({ const Value t255221[] = {get(P14_101317, NM(447), SITE(167919)), Value(1.0)}; invoke(t255220, NM(918), SITE(167920), t255221, uint32_t(2)); }); }); invoke(t255222, NM(75), SITE(167921), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101319, NM(122), SITE(167922)), listed({listed({add(t0_101320, Value(2.4)), TX(2885), TX(16372)})}), Value(array()), Value(function(w18774, "at", 1, {t0_101320, w_101319, P14_101317}, 2))});
}
// RARE 158643
Value w18818(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_5076;
}
// function 159055
Value w18864(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101409 = c.fn->held_()[0]; const Value P14_101411 = c.fn->held_()[1]; const double L3_101414 = num(c.fn->held_()[2]); const double u_101410 = num(c.fn->held_()[3]);  Value p_101417 = c[0]; 
return ({ const Value t255503 = p_101417; ({ const Value t255504[] = {({ Value t255505 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t255505, Jmod(std::floor((num(get(c2_101409, NM(122), SITE(168135))) / 27.0)), 5.0)); }), ({ const Value t255506[] = {Value((num(get(P14_101411, NM(12), SITE(168136))) - 2.6)), add(add(get(P14_101411, NM(12), SITE(168137)), Value(L3_101414)), Value(1.0)), Value(u_101410)}; call(G.mix23_5011, undefined, t255506, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1567), {Value(0.0), Value(1.0), Value((u_101410 * 60.0))})}; invoke(t255503, NM(930), SITE(168138), t255504, uint32_t(5)); }); });
}
// function 159887
Value w18967(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101684 = c[0]; 
Value q2_101685 = get(get(get(c2_101684, NM(633), SITE(168734)), NM(53), SITE(168735)), NM(3949), SITE(168736));
if (!truthy(q2_101685)) {
return undefined;
}
(void)({ const Value t256296 = get(c2_101684, NM(221), SITE(168737)); ({ const Value t256297[] = {({ const Value t256298 = c2_101684; ({ const Value t256299[] = {add(get(q2_101685, NM(7), SITE(168738)), Value(1.28))}; invoke(t256298, NM(83), SITE(168739), t256299, uint32_t(1)); }); }), Value(({ Value t256301 = get(get(c2_101684, NM(2205), SITE(168740)), NM(88), SITE(168741)); (num(t256301) - ({ double t256300 = (G.HIGH8_5039 - 0.02); (t256300 * num(get(get(c2_101684, NM(2205), SITE(168742)), NM(135), SITE(168743)))); })); })), Value(function(w18968, "", 1, {c2_101684}, 2))}; invoke(t256296, NM(53), SITE(168744), t256297, uint32_t(3)); }); });
return undefined;
}
// function 160685
Value w19099(const Call& c) { (void)c;     Value q2_102061 = c[0]; 
return ({ const Value t257425 = ({ const Value t257423 = ({ Arr* t257420 = array(1); spread(t257420, ({ const Value t257421 = Value(toStr(q2_102061)); ({ const Value t257422[] = {regex(TX(4556), "g")}; invoke(t257421, NM(2268), SITE(169431), t257422, uint32_t(1)); }); })); Value{t257420}; }); ({ const Value t257424[] = {Value(function(w19100, "", 1, {}, 2))}; invoke(t257423, NM(16), SITE(169432), t257424, uint32_t(1)); }); }); ({ const Value t257426[] = {Value(function(w19101, "", 1, {}, 2))}; invoke(t257425, NM(52), SITE(169433), t257426, uint32_t(1)); }); });
}
// function 160819
Value w19141(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_102135 = c.fn->held_()[0]; const Value t_102136 = c.fn->held_()[1]; const Value run9_102137 = c.fn->held_()[2];  Value p_102138 = c[0]; 
return ({ const Value t257552[] = {p_102138, Value((num(get(G16_102135, NM(534), SITE(169512))) - 0.3)), made(SHAPE(865), {t_102136, run9_102137})}; call(G.dropped_5110, undefined, t257552, uint32_t(3)); });
}
// hazyAt 160985
Value w19150(const Call& c) { Globals& G = *now_; (void)c;     Value x_102160 = c[0]; Value V3_102161 = c[1]; Value G16_102162 = c[2]; Value i_102163 = c[3]; Value t_102164 = c[4]; Value dx_102165 = c[5]; Value col_102166 = c[6]; Value a2_102167 = c[7]; 
return ({ const Value t257618[] = {x_102160, ({ Obj* t257619 = object(2); copyInto(t257619, V3_102161); t257619->put(NM(83), Value(function(w19151, "X", 1, {V3_102161, dx_102165}, 2))); Value{t257619}; }), G16_102162, i_102163, t_102164, Value(6.0), col_102166, a2_102167}; call(G.hazy_5099, undefined, t257618, uint32_t(8)); });
}
// function 162547
Value w19305(const Call& c) { (void)c;     Value q2_102608 = c[0]; 
return listed({q2_102608, TX(3932), Value((-3.0)), Value(0.15)});
}
// function 163070
Value w19381(const Call& c) { (void)c;      
return null;
}
// at 163421
Value w19420(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_102891 = c[0]; 
return made(SHAPE(2589), {made(SHAPE(2661), {TX(2884), get(get(self, NM(445), SITE(171216)), NM(447), SITE(171217)), Value(1.0), TX(4082), t_102891, made(SHAPE(2582), {listed({Value(0.34), Value(0.06)}), Value((less(t_102891, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w19421, "", 1, {self}, 2))})});
}
// function 163739
Value w19475(const Call& c) { Globals& G = *now_; (void)c;   const double up6_103022 = num(c.fn->held_()[0]); const Value G16_103014 = c.fn->held_()[1];  Value p3_103065 = c[0]; 
(void)({ const Value t260337 = p3_103065; ({ const Value t260338[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t260337, NM(315), SITE(171996), t260338, uint32_t(3)); }); });
(void)({ const Value t260339[] = {p3_103065, add(Value(up6_103022), get(G16_103014, NM(528), SITE(171997)))}; call(G.boxstand_1504, undefined, t260339, uint32_t(2)); });
return undefined;
}
// function 164036
Value w19543(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value room8_103240 = c.fn->held_()[0]; const Value next3_103238 = c.fn->held_()[1]; const Value id_103239 = c.fn->held_()[2]; const Value act5_103241 = c.fn->held_()[3]; const Value o_103242 = c.fn->held_()[4];   
(void)({ const Value t260784 = self; ({ const Value t260785[] = {room8_103240}; invoke(t260784, NM(931), SITE(172460), t260785, uint32_t(1)); }); });
(void)({ Value t260788 = get(self, NM(360), SITE(172467)); ({ const Value t260787 = (truthy(({ const Value t260786 = get(get(self, NM(360), SITE(172463)), NM(193), SITE(172464)); !truthy(t260786) ? t260786 : Value(equal(get(get(self, NM(360), SITE(172465)), NM(419), SITE(172466)), room8_103240)); })) ? get(get(self, NM(360), SITE(172461)), NM(193), SITE(172462)) : null); set(t260788, NM(193), t260787, SITE(172468)); t260787; }); });
if (!truthy(({ const Value t260789 = self; ({ const Value t260790[] = {next3_103238, id_103239, Value(true)}; invoke(t260789, NM(448), SITE(172469), t260790, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t260791 = get(self, NM(360), SITE(172470)); invoke(t260791, NM(307), SITE(172471), nullptr, uint32_t(0)); });
Value c2_103243 = ({ const Value t260792 = get(next3_103238, NM(1391), SITE(172472)); ({ const Value t260793[] = {Value(function(w19544, "", 1, {id_103239}, 2))}; invoke(t260792, NM(355), SITE(172473), t260793, uint32_t(1)); }); }); bool stays2_103244 = (!!truthy(c2_103243) && ({ Value t260796 = get(c2_103243, NM(924), SITE(172474)); less(t260796, ({ double t260795 = ({ double t260794 = (num(get(next3_103238, NM(395), SITE(172475))) - 1.0); (t260794 * G.WEEKS_4593); }); add(Value(t260795), get(next3_103238, NM(1900), SITE(172476))); }), 1); }));
(void)({ const Value t260797 = get(self, NM(360), SITE(172477)); ({ const Value t260798[] = {act5_103241, ({ Obj* t260799 = object(3); copyInto(t260799, o_103242); t260799->put(NM(3975), Value(stays2_103244)); t260799->put(NM(860), Value(function(w19545, "done", 0, {self}, 2))); Value{t260799}; })}; invoke(t260797, NM(1976), SITE(172478), t260798, uint32_t(2)); }); });
(void)({ const Value t260800 = self; invoke(t260800, NM(1953), SITE(172479), nullptr, uint32_t(0)); });
return undefined;
}
// back 164258
Value w19578(const Call& c) { (void)c;     Value p_103339 = c[0]; Value P14_103340 = c[1]; 
return ({ const Value t261030 = p_103339; ({ const Value t261031[] = {add(get(P14_103340, NM(126), SITE(172683)), Value(0.15)), Value(0.02), Value(function(w19579, "", 1, {}, 2))}; invoke(t261030, NM(431), SITE(172684), t261031, uint32_t(3)); }); });
}
// on11 164441
Value w19612(const Call& c) { (void)c;     Value t_103416 = c[0]; Value a2_103417 = c[1]; Value b_103418 = c[2]; 
return Value((less(t_103416, a2_103417, 3) && less(t_103416, b_103418, 0)));
}
// px2 164873
Value w19675(const Call& c) { (void)c;     Value p_103558 = c[0]; Value a2_103559 = c[1]; Value b_103560 = c[2]; Value f3_103561 = c[3]; 
Value x_103562 = get(p_103558, NM(7), SITE(173130));
(void)({ const Value t261582 = x_103562; invoke(t261582, NM(31), SITE(173131), nullptr, uint32_t(0)); });
(void)({ const Value t261583 = x_103562; ({ const Value t261584[] = {a2_103559, b_103560}; invoke(t261583, NM(180), SITE(173132), t261584, uint32_t(2)); }); });
(void)({ const Value t261585 = x_103562; ({ const Value t261586[] = {Value((1.0 / num(get(p_103558, NM(135), SITE(173133))))), Value(((-1.0) / num(get(p_103558, NM(135), SITE(173134)))))}; invoke(t261585, NM(155), SITE(173135), t261586, uint32_t(2)); }); });
(void)({ const Value t261587[] = {x_103562, get(p_103558, NM(135), SITE(173136))}; call(f3_103561, undefined, t261587, uint32_t(2)); });
(void)({ const Value t261588 = x_103562; invoke(t261588, NM(38), SITE(173137), nullptr, uint32_t(0)); });
return undefined;
}
// function 166202
Value w19829(const Call& c) { Globals& G = *now_; (void)c;     Value __104281 = c[0]; Value i_104282 = c[1]; 
return listed({({ const Value t263597[] = {Value(1.0), i_104282}; call(G.hash_224, undefined, t263597, uint32_t(2)); }), ({ const Value t263598[] = {Value(2.0), i_104282}; call(G.hash_224, undefined, t263598, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t263599[] = {Value(3.0), i_104282}; call(G.hash_224, undefined, t263599, uint32_t(2)); })), 2.4))))});
}
// function 166770
Value w19919(const Call& c) { Globals& G = *now_; (void)c;   const Value skin3_104640 = c.fn->held_()[0]; const bool oil3_104641 = truthy(c.fn->held_()[1]); const Value cloth4_104638 = c.fn->held_()[2]; const Value cuff2_104639 = c.fn->held_()[3]; const Value a2_104637 = c.fn->held_()[4];  Value p2_104642 = c[0]; 
(void)({ const Value t264286 = p2_104642; ({ const Value t264287[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin3_104640, Value(0.017)}; invoke(t264286, NM(255), SITE(175126), t264287, uint32_t(3)); }); });
(void)({ const Value t264288 = p2_104642; ({ const Value t264289[] = {TX(17168), skin3_104640, G.INK18_5361, Value(0.0018)}; invoke(t264288, NM(217), SITE(175127), t264289, uint32_t(4)); }); });
(void)({ const Value t264290 = p2_104642; ({ const Value t264291[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin3_104640, Value(0.0185)}; invoke(t264290, NM(255), SITE(175128), t264291, uint32_t(3)); }); });
(void)({ const Value t264292 = p2_104642; ({ const Value t264293[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin3_104640, Value(0.017)}; invoke(t264292, NM(183), SITE(175129), t264293, uint32_t(3)); }); });
(void)({ const Value t264294 = p2_104642; ({ const Value t264295[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(17169), Value(0.0014)}; invoke(t264294, NM(183), SITE(175130), t264295, uint32_t(3)); }); });
(void)({ const Value t264296 = p2_104642; ({ const Value t264297[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin3_104640, Value(0.0185)}; invoke(t264296, NM(255), SITE(175131), t264297, uint32_t(3)); }); });
(void)({ const Value t264298 = p2_104642; ({ const Value t264299[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin3_104640, Value(0.017)}; invoke(t264298, NM(183), SITE(175132), t264299, uint32_t(3)); }); });
(void)({ const Value t264300 = p2_104642; ({ const Value t264301[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(16830), Value(0.0)}; invoke(t264300, NM(216), SITE(175133), t264301, uint32_t(6)); }); });
if (oil3_104641) {
{
(void)({ const Value t264302 = p2_104642; ({ const Value t264303[] = {Value(0.09), Value(0.006), Value(0.006), TX(17170), Value(0.0)}; invoke(t264302, NM(112), SITE(175134), t264303, uint32_t(5)); }); });
(void)({ const Value t264304 = p2_104642; ({ const Value t264305[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(17170), Value(0.0)}; invoke(t264304, NM(112), SITE(175135), t264305, uint32_t(5)); }); });
}
}
(void)({ const Value t264306 = p2_104642; ({ const Value t264307[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t264308 = p2_104642; ({ const Value t264309[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(3768)}), listed({Value(1.0), TX(1443)})}; invoke(t264308, NM(236), SITE(175136), t264309, uint32_t(6)); }); }), Value(0.0)}; invoke(t264306, NM(221), SITE(175137), t264307, uint32_t(3)); }); });
(void)({ const Value t264310 = p2_104642; ({ const Value t264311[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_104638, G.INK18_5361, Value(0.002)}; invoke(t264310, NM(221), SITE(175138), t264311, uint32_t(4)); }); });
(void)({ const Value t264312 = p2_104642; ({ const Value t264313[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(17171), Value(0.0)}; invoke(t264312, NM(221), SITE(175139), t264313, uint32_t(3)); }); });
for (Walk t264314(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t264314.next();) { const Value t264315 = listOf(t264314.now()); Value u_104643 = element(t264315, 0.0); Value h4_104644 = element(t264315, 1.0);
(void)({ const Value t264316 = p2_104642; ({ const Value t264317[] = {listed({listed({u_104643, h4_104644}), listed({add(u_104643, Value(0.022)), Value((num(h4_104644) - 0.032))})}), TX(17172), Value(0.002)}; invoke(t264316, NM(183), SITE(175140), t264317, uint32_t(3)); }); });
}
(void)({ const Value t264318 = p2_104642; ({ const Value t264319[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_104639, G.INK18_5361, Value(0.005), Value(0.0018)}; invoke(t264318, NM(126), SITE(175141), t264319, uint32_t(8)); }); });
if (equal(get(a2_104637, NM(909), SITE(175142)), TX(3023))) {
(void)({ const Value t264320 = p2_104642; ({ const Value t264321[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(17173), G.INK18_5361, Value(0.001)}; invoke(t264320, NM(112), SITE(175143), t264321, uint32_t(6)); }); });
}
if ((equal(get(a2_104637, NM(909), SITE(175144)), TX(3568)) || equal(cuff2_104639, TX(3704)))) {
(void)({ const Value t264322 = p2_104642; ({ const Value t264323[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(17174), Value(0.0)}; invoke(t264322, NM(112), SITE(175145), t264323, uint32_t(5)); }); });
}
return undefined;
}
// function 166889
Value w19933(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P14_104680 = c.fn->held_()[0]; const Value t_104681 = c.fn->held_()[1];  Value p2_104683 = c[0]; 
(void)({ const Value t264490 = self; ({ const Value t264491[] = {p2_104683}; invoke(t264490, NM(4011), SITE(175279), t264491, uint32_t(1)); }); });
Value v_104684 = element(({ const Value t264492[] = {get(P14_104680, NM(520), SITE(175280)), t_104681}; call(G.last2_5381, undefined, t264492, uint32_t(2)); }), 1.0);
(void)({ const Value t264493 = self; ({ const Value t264494[] = {p2_104683, ({ const Value t264495[] = {v_104684}; call(G.heapOf_5379, undefined, t264495, uint32_t(1)); })}; invoke(t264493, NM(1552), SITE(175281), t264494, uint32_t(2)); }); });
(void)({ const Value t264496 = self; ({ const Value t264497[] = {p2_104683, ({ const Value t264498[] = {v_104684}; call(G.heapOf_5379, undefined, t264498, uint32_t(1)); }), ({ const Value t264499 = self; invoke(t264499, NM(999), SITE(175282), nullptr, uint32_t(0)); })}; invoke(t264496, NM(1741), SITE(175283), t264497, uint32_t(3)); }); });
if (truthy(({ const Value t264500 = get(P14_104680, NM(2283), SITE(175284)); !truthy(t264500) ? t264500 : Value(!truthy(get(self, NM(523), SITE(175285)))); }))) {
(void)({ const Value t264501 = self; ({ const Value t264502[] = {p2_104683}; invoke(t264501, NM(2283), SITE(175286), t264502, uint32_t(1)); }); });
}
return undefined;
}
// stacks 166928
Value w19941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104716 = c[0]; Value q2_104717 = c[1]; 
double many4_104718 = Jmin(3.0, std::floor((num(get(q2_104717, NM(2282), SITE(175327))) / 10.0))); double few_104719 = Jmod(num(get(q2_104717, NM(2282), SITE(175328))), 10.0);
{ double i_104720 = 0.0;
for (; (i_104720 < many4_104718); (i_104720 = (i_104720 + 1.0))) {
{
if (!truthy(i_104720)) {
(void)({ const Value t264570 = p_104716; ({ const Value t264571[] = {Value(0.295), Value(0.0), Value(function(w19942, "", 1, {}, 2))}; invoke(t264570, NM(431), SITE(175329), t264571, uint32_t(3)); }); });
}
(void)({ const Value t264572 = self; ({ const Value t264573[] = {p_104716, Value((0.295 + ((num(({ const Value t264574[] = {Value(4.0), Value(i_104720)}; call(G.hash_224, undefined, t264574, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_104720 * 0.07))}; invoke(t264572, NM(941), SITE(175330), t264573, uint32_t(3)); }); });
}
} }
for (Walk t264575(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few_104719 - 5.0)))}), listed({Value((0.53 - ((few_104719 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few_104719))})})); t264575.next();) { const Value t264576 = listOf(t264575.now()); Value a2_104722 = element(t264576, 0.0); Value f3_104723 = element(t264576, 1.0); Value n3_104724 = element(t264576, 2.0);
{
if (truthy(n3_104724)) {
(void)({ const Value t264577 = p_104716; ({ const Value t264578[] = {a2_104722, Value(0.0), Value(function(w19943, "", 1, {}, 2))}; invoke(t264577, NM(431), SITE(175331), t264578, uint32_t(3)); }); });
}
{ double i_104726 = 0.0;
for (; less(Value(i_104726), n3_104724, 0); (i_104726 = (i_104726 + 1.0))) {
(void)({ const Value t264580 = self; ({ const Value t264581[] = {p_104716, add(a2_104722, Value(((num(({ const Value t264582[] = {Value(3.0), add(Value(i_104726), f3_104723)}; call(G.hash_224, undefined, t264582, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_104726 * 0.021)), add(Value(i_104726), f3_104723)}; invoke(t264580, NM(147), SITE(175332), t264581, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 168435
Value w20167(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105506 = c.fn->held_()[0];  Value x_105510 = c[0]; Value k_105511 = c[1]; 
return ({ double t266577 = (num(k_105511) * 0.84); f653(x_105510, TX(977), Value(0.0), Value(0.0), Value(t266577), made(SHAPE(2760), {t_105506, Value((-1.0)), Value(function(w20168, "tint", 1, {}, 2)), Value(3.0), Value(({ double t266576 = (0.5 * num(({ const Value t266574[] = {t_105506, Value(2.2), Value(3.0)}; call(G.st3_5365, undefined, t266574, uint32_t(3)); }))); (t266576 * (1.0 - num(({ const Value t266575[] = {t_105506, Value(5.0), Value(6.0)}; call(G.st3_5365, undefined, t266575, uint32_t(3)); })))); })), Value(1.2)})); });
}
// rail2 169112
Value w20244(const Call& c) { Globals& G = *now_; (void)c;     Value p_105759 = c[0]; Value a2_105760 = c[1]; Value b_105761 = c[2]; Value t267153 = c[3]; if (t267153.undef()) t267153 = Value(0.2); Value y_105762 = t267153; Value t267154 = c[4]; if (t267154.undef()) t267154 = Value(object()); Value o_105763 = t267154; 
Value C5_105764 = (truthy(get(o_105763, NM(385), SITE(176595))) ? listed({listed({Value(0.0), TX(4725)}), listed({Value(0.45), TX(4724)}), listed({Value(1.0), TX(4723)})}) : listed({listed({Value(0.0), TX(4719)}), listed({Value(0.45), TX(4720)}), listed({Value(1.0), TX(1625)})}));
{ Value x_105765 = add(a2_105760, Value(0.3));
for (; less(x_105765, b_105761, 0); (void)(x_105765 = add(x_105765, Value(1.5)))) {
(void)({ const Value t267156 = p_105759; ({ const Value t267157[] = {x_105765, y_105762, Value(0.09), Value(0.62), (truthy(get(o_105763, NM(385), SITE(176596))) ? TX(17552) : TX(1625))}; invoke(t267156, NM(126), SITE(176597), t267157, uint32_t(5)); }); });
} }
(void)({ const Value t267158 = p_105759; ({ const Value t267159[] = {a2_105760, add(y_105762, Value(0.34)), Value((num(b_105761) - num(a2_105760))), Value(0.3), ({ const Value t267160 = p_105759; ({ Arr* t267161 = array(5); t267161->push(Value(0.0)); t267161->push(add(y_105762, Value(0.34))); t267161->push(Value(0.0)); t267161->push(add(y_105762, Value(0.64))); spread(t267161, C5_105764); const Value t267161r = invoke(t267160, NM(236), SITE(176598), t267161->a, uint32_t(t267161->n)); keep(t267161); t267161r; }); })}; invoke(t267158, NM(126), SITE(176599), t267159, uint32_t(5)); }); });
(void)({ const Value t267162 = p_105759; ({ const Value t267163[] = {a2_105760, add(y_105762, Value(0.475)), Value((num(b_105761) - num(a2_105760))), Value(0.025), TX(17553), Value(0.0)}; invoke(t267162, NM(126), SITE(176600), t267163, uint32_t(6)); }); });
if (truthy(get(o_105763, NM(385), SITE(176601)))) {
{ double i_105766 = 0.0;
for (; ({ double t267165 = i_105766; (t267165 < ((num(b_105761) - num(a2_105760)) * 9.0)); }); (i_105766 = (i_105766 + 1.0))) {
(void)({ const Value t267166 = p_105759; ({ const Value t267167[] = {({ Value t267170 = add(a2_105760, Value(0.05)); add(t267170, Value(({ Value t267169 = ({ const Value t267168[] = {Value(i_105766), Value(3.0)}; call(G.hash_224, undefined, t267168, uint32_t(2)); }); (num(t267169) * ((num(b_105761) - num(a2_105760)) - 0.1)); }))); }), ({ Value t267172 = add(y_105762, Value(0.37)); add(t267172, Value((0.24 * num(({ const Value t267171[] = {Value(i_105766), Value(4.0)}; call(G.hash_224, undefined, t267171, uint32_t(2)); }))))); }), Value((0.03 + (0.06 * num(({ const Value t267173[] = {Value(i_105766), Value(5.0)}; call(G.hash_224, undefined, t267173, uint32_t(2)); }))))), Value((0.015 + (0.03 * num(({ const Value t267174[] = {Value(i_105766), Value(6.0)}; call(G.hash_224, undefined, t267174, uint32_t(2)); }))))), (truthy(Jmod(i_105766, 3.0)) ? TX(17554) : TX(17555)), Value(0.0)}; invoke(t267166, NM(216), SITE(176602), t267167, uint32_t(6)); }); });
} }
}
return undefined;
}
// live 169271
Value w20273(const Call& c) { Globals& G = *now_; (void)c;   const Value stop2_105888 = c.fn->held_()[0]; const Value morning_105889 = c.fn->held_()[1];  Value p_105900 = c[0]; Value t_105901 = c[1]; Value q2_105902 = c[2]; 
(void)({ const Value t267452[] = {p_105900, Value(2.42), Value(1.86), Value(0.235), Value((truthy(stop2_105888) ? 3.0 : 9.0)), Value((truthy(stop2_105888) ? 41.0 : 47.0)), made(SHAPE(2770), {TX(17293), (truthy(stop2_105888) ? Value(12.0) : add(Value(8.0), t_105901))})}; call(G.clockface_5482, undefined, t267452, uint32_t(7)); });
if (!truthy(morning_105889)) {
{
(void)({ const Value t267453 = p_105900; ({ const Value t267454[] = {listed({listed({Value(2.05), Value(5.0)}), listed({Value(2.05), Value(2.5)})}), TX(5572), Value(0.015)}; invoke(t267453, NM(183), SITE(176730), t267454, uint32_t(3)); }); });
(void)({ const Value t267455 = p_105900; ({ const Value t267456[] = {listed({listed({Value(1.8), Value(2.36)}), listed({Value(2.3), Value(2.36)}), listed({Value(2.16), Value(2.54)}), listed({Value(1.94), Value(2.54)})}), TX(16854)}; invoke(t267455, NM(221), SITE(176731), t267456, uint32_t(2)); }); });
}
}
if (truthy(stop2_105888)) {
{
(void)({ const Value t267457 = p_105900; ({ const Value t267458[] = {Value(2.72), Value(0.74), Value(function(w20274, "", 1, {}, 2))}; invoke(t267457, NM(431), SITE(176732), t267458, uint32_t(3)); }); });
(void)({ const Value t267459 = p_105900; ({ const Value t267460[] = {Value(1.4), Value(0.74), Value(function(w20275, "", 1, {}, 2))}; invoke(t267459, NM(431), SITE(176733), t267460, uint32_t(3)); }); });
(void)({ const Value t267461[] = {p_105900, t_105901, Value(1.4), Value(0.86)}; call(G.steam3_5426, undefined, t267461, uint32_t(4)); });
}
}
return undefined;
}
// strip3 169378
Value w20295(const Call& c) { Globals& G = *now_; (void)c;     Value p_105953 = c[0]; Value w_105954 = c[1]; Value h4_105955 = c[2]; Value t267594 = c[3]; if (t267594.undef()) t267594 = Value(object()); Value o_105956 = t267594; 
(void)({ Arr* t267595 = array(4); t267595->push(p_105953); t267595->push(w_105954); t267595->push(h4_105955); spread(t267595, ({ const Value t267596 = get(o_105956, NM(321), SITE(176816)); truthy(t267596) ? t267596 : listed({TX(17618), TX(17619)}); })); const Value t267595r = call(G.night10_5427, undefined, t267595->a, uint32_t(t267595->n)); keep(t267595); t267595r; });
if (truthy(get(o_105956, NM(2298), SITE(176817)))) {
(void)({ const Value t267597[] = {p_105953, w_105954, h4_105955, Value(1.6)}; call(G.stars_5475, undefined, t267597, uint32_t(4)); });
}
if (truthy(get(o_105956, NM(186), SITE(176818)))) {
{
(void)({ const Value t267598[] = {p_105953, Value(1.4), Value(2.9), Value(1.2)}; call(G.cloud_5474, undefined, t267598, uint32_t(4)); });
(void)({ const Value t267599[] = {p_105953, Value(4.6), Value(3.3), Value(1.5), Value(0.4)}; call(G.cloud_5474, undefined, t267599, uint32_t(5)); });
}
}
(void)({ Arr* t267600 = array(4); t267600->push(p_105953); t267600->push(w_105954); t267600->push(Value(0.72)); spread(t267600, ({ const Value t267601 = get(o_105956, NM(2301), SITE(176819)); truthy(t267601) ? t267601 : Value(array()); })); const Value t267600r = call(G.hills4_5472, undefined, t267600->a, uint32_t(t267600->n)); keep(t267600); t267600r; });
(void)({ const Value t267602[] = {p_105953, w_105954, Value(0.62), get(o_105956, NM(219), SITE(176820))}; call(G.trees2_5473, undefined, t267602, uint32_t(4)); });
(void)({ const Value t267603 = p_105953; ({ const Value t267604[] = {Value((-0.1)), Value(0.3), add(w_105954, Value(0.2)), Value(0.36), ({ const Value t267605 = get(o_105956, NM(337), SITE(176821)); truthy(t267605) ? t267605 : TX(17279); }), Value(0.0)}; invoke(t267603, NM(126), SITE(176822), t267604, uint32_t(6)); }); });
if (({ Value t267606 = get(o_105956, NM(2299), SITE(176823)); !equal(t267606, ({ 0.0; undefined; })); })) {
(void)({ const Value t267607[] = {p_105953, get(o_105956, NM(2299), SITE(176824)), Value(0.55), ({ const Value t267608 = get(o_105956, NM(2300), SITE(176825)); truthy(t267608) ? t267608 : Value(0.3); }), made(SHAPE(2772), {get(o_105956, NM(204), SITE(176826)), get(o_105956, NM(123), SITE(176827))})}; call(G.tower5_5483, undefined, t267607, uint32_t(5)); });
}
(void)({ const Value t267609[] = {p_105953, w_105954, ({ const Value t267610 = get(o_105956, NM(412), SITE(176828)); truthy(t267610) ? t267610 : TX(17620); }), Value(0.42)}; call(G.tarmac2_5429, undefined, t267609, uint32_t(4)); });
(void)({ const Value t267611 = p_105953; ({ const Value t267612[] = {Value((-0.1)), Value(0.4), add(w_105954, Value(0.2)), Value(0.03), TX(17621), Value(0.0)}; invoke(t267611, NM(126), SITE(176829), t267612, uint32_t(6)); }); });
return undefined;
}
// function 170427
Value w20469(const Call& c) { (void)c;     Value p_106389 = c[0]; Value w_106390 = c[1]; Value h4_106391 = c[2]; 
(void)({ const Value t268973 = p_106389; ({ const Value t268974[] = {Value((-0.1)), Value((-0.2)), add(w_106390, Value(0.2)), add(h4_106391, Value(0.4)), ({ const Value t268975 = p_106389; ({ const Value t268976[] = {Value(0.0), Value(0.0), Value(0.0), h4_106391, listed({Value(0.0), TX(17849)}), listed({Value(1.0), TX(17850)})}; invoke(t268975, NM(236), SITE(177420), t268976, uint32_t(6)); }); }), Value(0.0)}; invoke(t268973, NM(126), SITE(177421), t268974, uint32_t(6)); }); });
{ double a2_106392 = 0.02;
for (; less(Value(a2_106392), w_106390, 0); (void)(a2_106392 = (a2_106392 + 0.15))) {
(void)({ const Value t268978 = p_106389; ({ const Value t268979[] = {Value(a2_106392), Value((-0.1)), Value(0.06), add(h4_106391, Value(0.2)), TX(17851), Value(0.0)}; invoke(t268978, NM(126), SITE(177422), t268979, uint32_t(6)); }); });
} }
return undefined;
}
// tick 171004
Value w20593(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106787 = c[0]; 
return ({ const Value t269940[] = {Value(0.56), Value(0.0), Value(function(w20594, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(244.0), Value(236.0), Value(218.0)}), listed({listed({Value(0.5), TX(693), Value((-6.0)), Value(0.5)})}), Value(function(w20596, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269940, uint32_t(4)); });
}
// do 171781
Value w20731(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_107103 = c[0]; 
Value next3_107104 = undefined;
{ try {
(void)(next3_107104 = ({ Arr* t271006 = array(2); t271006->push(get(self, NM(77), SITE(178810))); spread(t271006, a2_107103); const Value t271006r = call(G.act2_6789, undefined, t271006->a, uint32_t(t271006->n)); keep(t271006); t271006r; }));
}
 catch (Thrown& t271005) { (void)t271005; Value e_107109 = t271005.v;
(void)({ const Value t271007 = get(e_107109, NM(2597), SITE(178811)); set(self, NM(1515), t271007, SITE(178812)); t271007; });
return ({ const Value t271008 = self; ({ const Value t271009[] = {Value(true)}; invoke(t271008, NM(307), SITE(178813), t271009, uint32_t(1)); }); });
} }
Value was_107105 = get(self, NM(77), SITE(178814));
(void)({ const Value t271010 = next3_107104; set(self, NM(77), t271010, SITE(178815)); t271010; });
(void)({ const Value t271011 = self; invoke(t271011, NM(31), SITE(178816), nullptr, uint32_t(0)); });
(void)({ const Value t271012 = self; ({ const Value t271013[] = {was_107105}; invoke(t271012, NM(2111), SITE(178817), t271013, uint32_t(1)); }); });
Value show4_107106 = ({ const Value t271014 = get(self, NM(360), SITE(178818)); ({ const Value t271015[] = {a2_107103, was_107105, next3_107104}; invoke(t271014, NM(1914), SITE(178819), t271015, uint32_t(3)); }); });
if (truthy(lengthOf(({ const Value t271016 = self; ({ const Value t271017[] = {element(a2_107103, 0.0), was_107105, next3_107104, show4_107106}; invoke(t271016, NM(1125), SITE(178820), t271017, uint32_t(4)); }); }), SITE(178821)))) {
(void)(show4_107106 = null);
}
(void)({ const Value t271018 = null; set(self, NM(1515), t271018, SITE(178822)); t271018; });
(void)({ const Value t271019 = null; set(self, NM(301), t271019, SITE(178823)); t271019; });
(void)({ const Value t271020 = null; set(self, NM(4031), t271020, SITE(178824)); t271020; });
Value n3_107107 = element(a2_107103, 0.0); double id_107108 = num(element(a2_107103, 1.0));
if (truthy(({ const Value t271021 = listed({TX(4586), TX(4587)}); ({ const Value t271022[] = {n3_107107}; invoke(t271021, NM(277), SITE(178825), t271022, uint32_t(1)); }); }))) {
return ({ const Value t271023 = self; ({ const Value t271024[] = {TX(2892)}; invoke(t271023, NM(4027), SITE(178826), t271024, uint32_t(1)); }); });
}
if (truthy(({ const bool t271026 = equal(n3_107107, TX(3338)); !t271026 ? Value(t271026) : ({ const Value t271025 = self; invoke(t271025, NM(1876), SITE(178827), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t271027 = self; invoke(t271027, NM(1783), SITE(178828), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t271031 = (equal(n3_107107, TX(2892)) && !truthy(get(next3_107104, NM(479), SITE(178829)))); !t271031 ? Value(t271031) : ({ Value t271029; t271029 = ({ const Value t271030 = get(next3_107104, NM(2046), SITE(178830)); if (t271030.none()) goto L271028; lengthOf(t271030, SITE(178831)); }); L271028: t271029; }); }))) {
(void)({ const Value t271032 = made(SHAPE(2867), {glue({TX(3654), get(next3_107104, NM(395), SITE(178832)), TX(197), get(next3_107104, NM(1900), SITE(178833)), TX(197), get(next3_107104, NM(106), SITE(178834))}), get(next3_107104, NM(2046), SITE(178835)), get(next3_107104, NM(1900), SITE(178836))}); set(self, NM(4031), t271032, SITE(178837)); t271032; });
}
if (truthy(({ const Value t271033 = listed({TX(4588), TX(2892), TX(15746), TX(3335), TX(2415), TX(4062), TX(3290), TX(2783), TX(2959), TX(16044)}); ({ const Value t271034[] = {n3_107107}; invoke(t271033, NM(277), SITE(178838), t271034, uint32_t(1)); }); }))) {
return ({ const Value t271035 = self; ({ const Value t271036[] = {TX(2892)}; invoke(t271035, NM(4027), SITE(178839), t271036, uint32_t(1)); }); });
}
if ((equal(n3_107107, TX(4584)) && !truthy(({ const Value t271037 = get(next3_107104, NM(1729), SITE(178840)); ({ const Value t271038[] = {Value(function(w20732, "", 1, {Value(id_107108)}, 2))}; invoke(t271037, NM(55), SITE(178841), t271038, uint32_t(1)); }); })))) {
{
(void)({ const Value t271039 = self; ({ const Value t271040[] = {TX(3634)}; invoke(t271039, NM(4027), SITE(178842), t271040, uint32_t(1)); }); });
(void)({ const Value t271043 = get(({ const Value t271041 = get(next3_107104, NM(2035), SITE(178843)); ({ const Value t271042[] = {Value((-1.0))}; invoke(t271041, NM(53), SITE(178844), t271042, uint32_t(1)); }); }), NM(122), SITE(178845)); set(self, NM(1515), t271043, SITE(178846)); t271043; });
return ({ const Value t271044 = self; ({ const Value t271045[] = {Value(true)}; invoke(t271044, NM(307), SITE(178847), t271045, uint32_t(1)); }); });
}
}
if (equal(n3_107107, TX(4584))) {
{
double x_107111 = ({ Value t271050 = get(({ const Value t271046 = get(was_107105, NM(1729), SITE(178848)); ({ const Value t271047[] = {Value(function(w20733, "", 1, {Value(id_107108)}, 2))}; invoke(t271046, NM(355), SITE(178849), t271047, uint32_t(1)); }); }), NM(517), SITE(178850)); (num(t271050) - num(get(({ const Value t271048 = get(next3_107104, NM(1729), SITE(178851)); ({ const Value t271049[] = {Value(function(w20734, "", 1, {Value(id_107108)}, 2))}; invoke(t271048, NM(355), SITE(178852), t271049, uint32_t(1)); }); }), NM(517), SITE(178853)))); });
(void)({ const Value t271052 = ((x_107111 > 0.0) ? glue({({ const Value t271051[] = {Value(x_107111)}; call(G.___5540, undefined, t271051, uint32_t(1)); }), TX(18121)}) : TX(18122)); set(self, NM(1515), t271052, SITE(178854)); t271052; });
}
}
if ((equal(n3_107107, TX(14531)) && ({ Value t271053 = lengthOf(get(next3_107104, NM(1934), SITE(178855)), SITE(178856)); less(t271053, lengthOf(get(was_107105, NM(1934), SITE(178857)), SITE(178858)), 0); }))) {
{
(void)({ const Value t271054 = self; ({ const Value t271055[] = {TX(2892)}; invoke(t271054, NM(4027), SITE(178859), t271055, uint32_t(1)); }); });
(void)({ const Value t271058 = get(({ const Value t271056 = get(next3_107104, NM(2035), SITE(178860)); ({ const Value t271057[] = {Value((-1.0))}; invoke(t271056, NM(53), SITE(178861), t271057, uint32_t(1)); }); }), NM(122), SITE(178862)); set(self, NM(1515), t271058, SITE(178863)); t271058; });
return ({ const Value t271059 = self; ({ const Value t271060[] = {Value(true)}; invoke(t271059, NM(307), SITE(178864), t271060, uint32_t(1)); }); });
}
}
if ((((equal(n3_107107, TX(2855)) || equal(n3_107107, TX(2822))) || equal(n3_107107, TX(159))) || equal(n3_107107, TX(41)))) {
(void)({ const Value t271061 = listed({TX(1110), Value(toStr(Value(id_107108)))}); set(self, NM(53), t271061, SITE(178865)); t271061; });
}
if (equal(n3_107107, TX(1110))) {
(void)({ const Value t271062 = listed({TX(1110), glue({Value(id_107108), TX(115), element(a2_107103, 2.0)})}); set(self, NM(53), t271062, SITE(178866)); t271062; });
}
if (truthy(({ const bool t271063 = equal(n3_107107, TX(866)); !t271063 ? Value(t271063) : get(next3_107104, NM(769), SITE(178867)); }))) {
{
(void)({ const Value t271064 = listed({TX(2892)}); set(self, NM(53), t271064, SITE(178868)); t271064; });
}
}
if (truthy(({ const Value t271075 = ({ const Value t271073 = ({ const Value t271065 = listed({TX(178), TX(2385), TX(2733), TX(625), TX(2865), TX(766), TX(2837), TX(1110), TX(2855), TX(159), TX(41), TX(2822), TX(2954), TX(55), TX(2904)}); ({ const Value t271066[] = {n3_107107}; invoke(t271065, NM(277), SITE(178869), t271066, uint32_t(1)); }); }); truthy(t271073) ? t271073 : ({ const bool t271072 = (equal(n3_107107, TX(866)) && !truthy(get(next3_107104, NM(769), SITE(178870)))); !t271072 ? Value(t271072) : ({ const Value t271067 = regex(TX(18123), ""); ({ const Value t271068[] = {({ Value t271070; t271070 = ({ const Value t271071 = get(was_107105, NM(769), SITE(178871)); if (t271071.none()) goto L271069; get(t271071, NM(135), SITE(178872)); }); L271069: t271070; })}; invoke(t271067, NM(210), SITE(178873), t271068, uint32_t(1)); }); }); }); }); !truthy(t271075) ? t271075 : Value(({ Value t271074 = lengthOf(get(next3_107104, NM(2035), SITE(178874)), SITE(178875)); less(t271074, lengthOf(get(was_107105, NM(2035), SITE(178876)), SITE(178877)), 1); })); }))) {
(void)({ const Value t271078 = get(({ const Value t271076 = get(next3_107104, NM(2035), SITE(178878)); ({ const Value t271077[] = {Value((-1.0))}; invoke(t271076, NM(53), SITE(178879), t271077, uint32_t(1)); }); }), NM(122), SITE(178880)); set(self, NM(1515), t271078, SITE(178881)); t271078; });
} else {
if (equal(n3_107107, TX(178))) {
(void)({ const Value t271079 = TX(18124); set(self, NM(1515), t271079, SITE(178882)); t271079; });
}
}
if ((equal(n3_107107, TX(866)) && equal(({ Value t271081; t271081 = ({ const Value t271082 = get(was_107105, NM(769), SITE(178883)); if (t271082.none()) goto L271080; get(t271082, NM(135), SITE(178884)); }); L271080: t271081; }), TX(2782)))) {
(void)({ const Value t271089 = ({ const Value t271087 = ({ const Value t271085 = ({ const Value t271083 = get(next3_107104, NM(2035), SITE(178885)); ({ const Value t271084[] = {lengthOf(get(was_107105, NM(2035), SITE(178886)), SITE(178887))}; invoke(t271083, NM(211), SITE(178888), t271084, uint32_t(1)); }); }); ({ const Value t271086[] = {Value(function(w20735, "", 1, {}, 2))}; invoke(t271085, NM(16), SITE(178889), t271086, uint32_t(1)); }); }); ({ const Value t271088[] = {TX(197)}; invoke(t271087, NM(17), SITE(178890), t271088, uint32_t(1)); }); }); set(self, NM(1515), t271089, SITE(178891)); t271089; });
}
if (equal(n3_107107, TX(16077))) {
(void)({ const Value t271090 = TX(18125); set(self, NM(1515), t271090, SITE(178892)); t271090; });
}
if (equal(n3_107107, TX(766))) {
(void)({ const Value t271091 = listed({TX(192), Value(toStr(Value(id_107108)))}); set(self, NM(53), t271091, SITE(178893)); t271091; });
}
(void)({ const Value t271092 = self; ({ const Value t271093[] = {Value(!equal(n3_107107, TX(766)))}; invoke(t271092, NM(307), SITE(178894), t271093, uint32_t(1)); }); });
if (truthy(get(get(get(self, NM(360), SITE(178895)), NM(82), SITE(178896)), NM(1855), SITE(178897)))) {
(void)({ Value t271095; t271095 = ({ const Value t271096 = show4_107106; if (t271096.none()) goto L271094; call(t271096, undefined, nullptr, uint32_t(0)); }); L271094: t271095; });
}
return undefined;
}
// function 172244
Value w20849(const Call& c) { (void)c;   const Value own8_107378 = c.fn->held_()[0];  Value f3_107380 = c[0]; 
return Value((!truthy(({ const Value t272069 = own8_107378; ({ const Value t272070[] = {({ const Value t272071 = element(f3_107380, 0.0); invoke(t272071, NM(1979), SITE(179959), nullptr, uint32_t(0)); })}; invoke(t272069, NM(57), SITE(179960), t272070, uint32_t(1)); }); })) || !truthy(({ const Value t272072 = regex(TX(18315), ""); ({ const Value t272073[] = {element(f3_107380, 1.0)}; invoke(t272072, NM(210), SITE(179961), t272073, uint32_t(1)); }); }))));
}
// function 172274
Value w20876(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_107424 = c[0]; 
return ({ const Value t272204 = self; ({ const Value t272205[] = {g_107424}; invoke(t272204, NM(82), SITE(180112), t272205, uint32_t(1)); }); });
}
// horn2 173563
Value w21019(const Call& c) { Globals& G = *now_; (void)c;     Value v_107652 = c[0]; 
if (equal(v_107652, G.honking_5691)) {
return undefined;
}
Value none2_107653 = ({ const Value t273287 = v_107652; !truthy(t273287) ? t273287 : ({ Value t273283; t273283 = ({ const Value t273285 = ({ const Value t273284 = G.hornBook_5693; if (t273284.none()) goto L273282; get(t273284, NM(1391), SITE(181159)); }); if (t273285.none()) goto L273282; element(t273285, ({ const Value t273286[] = {get(G.S36_5579, NM(110), SITE(181160))}; call(G.bodyOf_87, undefined, t273286, uint32_t(1)); })); }); L273282: t273283; }); });
if (truthy(({ Value t273289; t273289 = ({ const Value t273290 = none2_107653; if (t273290.none()) goto L273288; get(t273290, NM(37), SITE(181161)); }); L273288: t273289; }))) {
(void)({ const Value t273291[] = {get(none2_107653, NM(37), SITE(181162)), TX(2), Value(2200.0)}; call(G.say3_6970, undefined, t273291, uint32_t(3)); });
}
(void)(G.honking_5691 = v_107652);
(void)({ const Value t273292 = G.host3_5560; ({ const Value t273293[] = {TX(2732), made(SHAPE(1052), {Value(75.0), Value(num(v_107652))})}; invoke(t273292, NM(2317), SITE(181163), t273293, uint32_t(2)); }); });
(void)({ Value t273295; t273295 = ({ const Value t273296 = G.tour_5823; if (t273296.none()) goto L273294; const Value t273297 = get(t273296, NM(787), SITE(181164)); if (t273297.none()) goto L273294; ({ const Value t273298[] = {v_107652}; call(t273297, t273296, t273298, uint32_t(1)); }); }); L273294: t273295; });
return undefined;
}
// function 173639
Value w21032(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5707 = Value(0.0));
(void)({ const Value t273368[] = {Value(true)}; call(G.crank6_5721, undefined, t273368, uint32_t(1)); });
return undefined;
}
// peek 173807
Value w21074(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273500 = get(G.body2_5553, NM(18), SITE(181343)); ({ const Value t273501[] = {TX(5017)}; invoke(t273500, NM(232), SITE(181344), t273501, uint32_t(1)); }); });
(void)({ const Value t273502[] = {G.peekT_5742}; call(global(NM(1214), SITE(181345)), undefined, t273502, uint32_t(1)); });
(void)(G.peekT_5742 = ({ const Value t273503[] = {Value(function(w21075, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(1030), SITE(181346)), undefined, t273503, uint32_t(2)); }));
return undefined;
}
// distance 174119
Value w21122(const Call& c) { Globals& G = *now_; (void)c;     Value name_107735 = c[0]; 
return ((!looseEqual(({ Value t273704; t273704 = ({ const Value t273705 = G.place8_5582; if (t273705.none()) goto L273703; get(t273705, NM(295), SITE(181556)); }); L273703: t273704; }), null) && equal(get(G.S36_5579, NM(1019), SITE(181557)), TX(38))) ? glue({TX(18521), name_107735, TX(18522), get(({ Value t273697 = G.DIST2_24; element(t273697, get(G.place8_5582, NM(295), SITE(181550))); }), NM(64), SITE(181551)), TX(2762), (truthy(get(G.place8_5582, NM(3774), SITE(181552))) ? TX(18523) : TX(18524)), TX(18231)}) : ({ const Value t273698[] = {TX(2440), name_107735, ({ const Value t273701 = ({ const Value t273699 = G.DIST2_24; ({ const Value t273700[] = {Value(0.0), Value(G.SHORT_25)}; invoke(t273699, NM(211), SITE(181553), t273700, uint32_t(2)); }); }); ({ const Value t273702[] = {Value(function(w21123, "", 1, {}, 2))}; invoke(t273701, NM(16), SITE(181554), t273702, uint32_t(1)); }); }), get(G.S36_5579, NM(1337), SITE(181555))}; call(G.ask_5786, undefined, t273698, uint32_t(4)); }));
}
// level 174130
Value w21132(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18579), ({ const Value t273757 = ({ const Value t273755 = G.LEVELS3_4006; ({ const Value t273756[] = {Value(function(w21133, "", 2, {}, 2))}; invoke(t273755, NM(16), SITE(181622), t273756, uint32_t(1)); }); }); ({ const Value t273758[] = {TX(2)}; invoke(t273757, NM(17), SITE(181623), t273758, uint32_t(1)); }); }), TX(2694), (truthy(lengthOf(({ const Value t273760[] = {get(G.S36_5579, NM(422), SITE(181627)), call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.changed_4007, undefined, t273760, uint32_t(2)); }), SITE(181628))) ? glue({TX(18580), get(G.S36_5579, NM(422), SITE(181624)), TX(18581), get(({ Value t273759 = G.LEVELS3_4006; element(t273759, get(G.S36_5579, NM(422), SITE(181625))); }), NM(64), SITE(181626)), TX(18582)}) : TX(2)), TX(18583)});
}
// race 174269
Value w21198(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((((equal(get(G.S36_5579, NM(337), SITE(181969)), Value(2.0)) && !truthy(get(G.S36_5579, NM(1745), SITE(181970)))) && equal(get(G.S36_5579, NM(1756), SITE(181971)), TX(4750))) && equal(get(G.S36_5579, NM(2344), SITE(181972)), Value(1.0))) && !truthy(get(G.S36_5579, NM(1737), SITE(181973)))));
}
// function 174269
Value w21200(const Call& c) { Globals& G = *now_; (void)c;     Value k_107841 = c[0]; 
return Value(({ Value t274169 = element(get(G.S36_5579, NM(2361), SITE(181987)), k_107841); equal(t274169, element(G.CONTROLS_5577, k_107841)); }));
}
// idleRev 175123
Value w21352(const Call& c) { Globals& G = *now_; (void)c;     Value t_107966 = c[0]; 
Value now4_107967 = ({ const Value t274795 = global(NM(1028), SITE(182539)); invoke(t274795, NM(939), SITE(182540), nullptr, uint32_t(0)); });
if (!(((((((equal(get(G.S36_5579, NM(1019), SITE(182541)), TX(2787)) && !G.shut2_5594) && less(get(t_107966, NM(2321), SITE(182542)), Value(0.0), 1)) && equal(get(t_107966, NM(35), SITE(182543)), Value(0.0))) && !truthy(get(t_107966, NM(2388), SITE(182544)))) && less(get(G.S36_5579, NM(1865), SITE(182545)), Value(0.15), 1)) && (std::fabs(num(get(t_107966, NM(1829), SITE(182546)))) < 2.0)) && !truthy(get(get(G.S36_5579, NM(930), SITE(182547)), NM(927), SITE(182548))))) {
(void)(G.revAt_5863 = now4_107967);
}
return Value(((num(now4_107967) - num(G.revAt_5863)) > 1000.0));
}
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)f52, "townfolk.js:65 disc"},
{(const void*)w81, "shadows.js:40 function"},
{(const void*)w188, "waterface.js:43 function"},
{(const void*)w265, "window.js:20 function"},
{(const void*)f293, "germanyland.js:142 heart"}, {(const void*)w293, "germanyland.js:142 heart"},
{(const void*)f513, "massif.js:22 X"},
{(const void*)w610, "figure.js:212 hammer"},
{(const void*)w641, "figure.js:215 box"},
{(const void*)w647, "figure.js:215 surf"},
{(const void*)w687, "fauna.js:216 function"},
{(const void*)f781, "stationroom.js:83 put6"},
{(const void*)f839, "restplace.js:18 restBack"}, {(const void*)w839, "restplace.js:18 restBack"},
{(const void*)w854, "restplace.js:38 function"},
{(const void*)w925, "stationlocal.js:64 function"},
{(const void*)w939, "stationlocal.js:70 function"},
{(const void*)w990, "stationlocal.js:109 function"},
{(const void*)w1047, "stationlocal.js:137 function"},
{(const void*)g1099, "stationwild.js:12 function"}, {(const void*)w1099, "stationwild.js:12 function"},
{(const void*)w1153, "stationwild.js:33 function"},
{(const void*)w1318, "stationrest.js:74 function"},
{(const void*)w1380, "stationplays.js:33 function"},
{(const void*)g1388, "stationmoon.js:9 bound"}, {(const void*)w1388, "stationmoon.js:9 bound"},
{(const void*)w1447, "stationmoon.js:33 function"},
{(const void*)g1455, "stationmoon.js:35 function"}, {(const void*)w1455, "stationmoon.js:35 function"},
{(const void*)f1468, "stationway.js:28 T4"},
{(const void*)f1479, "stationway.js:56 clear2"},
{(const void*)f1541, "bodylight.js:23 plate5"},
{(const void*)w1545, "bodylight.js:34 function"},
{(const void*)f1565, "carpipes.js:42 tube2"},
{(const void*)f1576, "carart.js:1193 at14"},
{(const void*)f1673, "carart.js:1431 still12"},
{(const void*)w1690, "carart.js:1473 function"},
{(const void*)f1722, "clouds.js:99 family"},
{(const void*)w1796, "roadcut.js:18 function"},
{(const void*)w1807, "roadcut.js:33 function"},
{(const void*)w1942, "light.js:111 function"},
{(const void*)w1956, "light.js:140 function"},
{(const void*)f1992, "roadview.js:323 glareLow"},
{(const void*)f2004, "roadview.js:337 hi"},
{(const void*)f2066, "roadview.js:445 r"}, {(const void*)w2066, "roadview.js:445 r"},
{(const void*)f2105, "roadview.js:517 h5"},
{(const void*)w2139, "roadview.js:602 function"},
{(const void*)w2364, "alpsvillage.js:35 function"},
{(const void*)w2382, "alpsland.js:73 function"},
{(const void*)w2563, "nevadacity.js:132 function"},
{(const void*)w2642, "africaview.js:109 function"},
{(const void*)f2697, "africamarket.js:91 r"}, {(const void*)w2697, "africamarket.js:91 r"},
{(const void*)f3153, "mooncity.js:147 F6"},
{(const void*)f3251, "moonsky.js:54 nebula"},
{(const void*)w3313, "moonrest.js:16 function"},
{(const void*)f3325, "dreamview.js:29 over15"}, {(const void*)w3325, "dreamview.js:29 over15"},
{(const void*)f3374, "dreamview.js:190 rubble"},
{(const void*)f3409, "japankit.js:176 there2"},
{(const void*)f3469, "japantokyo.js:138 r"},
{(const void*)w3545, "japantowns.js:17 function"},
{(const void*)w3579, "japansights.js:45 function"},
{(const void*)f3661, "coarse.js:39 towers2"},
{(const void*)w3703, "gallery.js:17 function"},
{(const void*)f3772, "bridges.js:12 Q2"},
{(const void*)f3889, "mend.js:25 t"},
{(const void*)w3906, "stop.js:36 function"},
{(const void*)f4152, "cast.js:52 box10"},
{(const void*)f4300, "wetland.js:14 q2"},
{(const void*)w4407, "solid.js:47 function"},
{(const void*)w4426, "solid.js:61 function"},
{(const void*)w4506, "solid.js:114 function"},
{(const void*)w4606, "traffic.js:519 function"},
{(const void*)f4636, "rows.js:7 out10"},
{(const void*)w4729, "crash.js:137 function"},
{(const void*)w4730, "crash.js:141 bag"},
{(const void*)f4788, "radio.js:24 much2"},
{(const void*)f4793, "stage.js:13 bubble2"},
{(const void*)f4914, "builder.js:98 ev"},
{(const void*)f4962, "story.js:587 away3"}, {(const void*)w4962, "story.js:587 away3"},
{(const void*)w5067, "career.js:533 function"},
{(const void*)f5123, "career.js:768 settleIn"},
{(const void*)w5232, "shopyard.js:7 function"},
{(const void*)w5258, "shoprudy.js:34 function"},
{(const void*)w5390, "shopollie.js:72 function"},
{(const void*)f5432, "shopollie.js:168 act3"}, {(const void*)w5432, "shopollie.js:168 act3"},
{(const void*)f5538, "shophome.js:106 idle3"}, {(const void*)w5538, "shophome.js:106 idle3"},
{(const void*)w5588, "shopshed.js:138 function"},
{(const void*)w5672, "shopshed.js:254 function"},
{(const void*)w5721, "shopshed.js:294 view"},
{(const void*)w5808, "shopacts.js:76 function"},
{(const void*)f5809, "shopacts.js:80 blower"}, {(const void*)w5809, "shopacts.js:80 blower"},
{(const void*)f5820, "shopacts.js:94 bottle"},
{(const void*)f5872, "shopvoice.js:30 seeded2"},
{(const void*)w5873, "shopvoice.js:30 function"},
{(const void*)w5912, "shopdeal.js:100 function"},
{(const void*)f5969, "shopfilm.js:50 filmsFor"},
{(const void*)f6036, "main.js:169 card2"},
{(const void*)f6067, "main.js:465 fuelOn"},
{(const void*)w6244, "draw.js:259 function"},
{(const void*)w6323, "dials2.js:176 back"},
{(const void*)w6398, "dials2.js:364 function"},
{(const void*)w6465, "dials.js:58 function"},
{(const void*)w6503, "dials.js:124 small"},
{(const void*)w6581, "dials.js:277 band"},
{(const void*)w6599, "dials.js:316 back"},
{(const void*)w6680, "dials.js:430 back"},
{(const void*)w6780, "clocks.js:57 on"},
{(const void*)w6937, "ready.js:11 function"},
{(const void*)w6942, "ready.js:17 step"},
{(const void*)w7180, "germanyview.js:89 r"},
{(const void*)w7294, "alpsview.js:37 alpvillage"},
{(const void*)w7457, "germanysights.js:126 tollcastle"},
{(const void*)w7481, "germanysights.js:186 function"},
{(const void*)w7526, "germanyland.js:63 over3"},
{(const void*)w7529, "germanyland.js:66 has"},
{(const void*)w7550, "germanyland.js:158 r"},
{(const void*)w7552, "germanyland.js:160 r"},
{(const void*)w7644, "germanylittles.js:99 combine"},
{(const void*)w8024, "traffic.js:209 clear"},
{(const void*)w8044, "figure.js:19 argue"},
{(const void*)w8069, "figure.js:45 drive"},
{(const void*)w8119, "figure.js:95 write"},
{(const void*)w8238, "roadside.js:46 cell"},
{(const void*)w8250, "roadside.js:61 rails"},
{(const void*)w8274, "roadyard.js:12 inner"},
{(const void*)w8278, "roadyard.js:14 verge"},
{(const void*)w8286, "roadyard.js:51 opens"},
{(const void*)w8315, "stationroom.js:24 function"},
{(const void*)g8325, "stationroom.js:37 sit"}, {(const void*)w8325, "stationroom.js:37 sit"},
{(const void*)f8330, "stationroom.js:47 inside12"},
{(const void*)w8404, "roadstop.js:184 function"},
{(const void*)g8418, "stationlocal.js:7 function"}, {(const void*)w8418, "stationlocal.js:7 function"},
{(const void*)w8436, "stationlocal.js:26 function"},
{(const void*)w8477, "stationplays.js:23 snack"},
{(const void*)w8603, "stationlife.js:72 view"},
{(const void*)w8613, "stationlife.js:87 enter"},
{(const void*)w8738, "stationlife.js:228 toner"},
{(const void*)w8780, "stationlife.js:262 can"},
{(const void*)w8785, "stationlife.js:262 bin"},
{(const void*)w8814, "stationlife.js:266 frisbee"},
{(const void*)w8942, "carart.js:1167 function"},
{(const void*)w9023, "shopwrecks.js:1 sack"},
{(const void*)w9047, "shopthings.js:1 dog"},
{(const void*)w9064, "shopthings.js:1 laptop"},
{(const void*)w9157, "roadage.js:120 function"},
{(const void*)w9160, "roadage.js:123 function"},
{(const void*)w9205, "cloudpaint.js:77 bank2"},
{(const void*)w9323, "weather.js:182 gritted"},
{(const void*)w9603, "shopwrecks.js:67 function"},
{(const void*)w9921, "alpsland.js:5 swisslake"},
{(const void*)w9944, "alpsland.js:25 function"},
{(const void*)f9950, "alpsland.js:35 at14"},
{(const void*)w9969, "alpsland.js:90 function"},
{(const void*)w10020, "alpslittles.js:38 watertrough"},
{(const void*)w10045, "alpslittles.js:77 eisstock"},
{(const void*)w10104, "nevadaview.js:24 many"},
{(const void*)w10160, "nevadaview.js:216 function"},
{(const void*)f10184, "nevadaview.js:254 d"},
{(const void*)w10247, "nevadaland.js:6 golden"},
{(const void*)w10262, "nevadaland.js:23 share"},
{(const void*)w10282, "nevadaland.js:38 runs"},
{(const void*)w10337, "nevadaregions.js:40 species"},
{(const void*)w10343, "nevadaregions.js:60 species"},
{(const void*)w10345, "nevadacanyon.js:9 strat"},
{(const void*)w10349, "nevadacanyon.js:14 rim"},
{(const void*)w10405, "nevadasights.js:40 function"},
{(const void*)w10432, "nevadasights.js:73 stripmall"},
{(const void*)f10490, "nevadasights.js:137 y"},
{(const void*)w10545, "nevadalittles.js:34 saltphoto"},
{(const void*)w10570, "nevadalittles.js:72 movieset"},
{(const void*)w10573, "nevadalittles.js:77 crowd"},
{(const void*)w10654, "nevadalittles.js:171 irrigator"},
{(const void*)w10776, "africaplants.js:22 maize"},
{(const void*)w10840, "africalittles.js:26 piles"},
{(const void*)f10859, "africalittles.js:39 r"},
{(const void*)w10863, "africalittles.js:43 guineas"},
{(const void*)w10980, "africaview.js:47 church"},
{(const void*)w11068, "africamarket.js:10 tomatoes"},
{(const void*)w11096, "africamarket.js:30 function"},
{(const void*)w11173, "asiaview.js:53 palm"},
{(const void*)w11208, "asiaview.js:231 graves"},
{(const void*)w11209, "asiaview.js:233 kilns"},
{(const void*)w11243, "asiaview.js:300 stool"},
{(const void*)w11271, "asiaview.js:344 buffalojam"},
{(const void*)w11319, "asiaplaces.js:27 knolls"},
{(const void*)w11418, "africaplaces.js:7 shade6"},
{(const void*)w11621, "asiabazaar.js:17 greens"},
{(const void*)w11736, "floridaview.js:15 walk"},
{(const void*)w11748, "floridaview.js:29 seaoats"},
{(const void*)w11793, "floridaview.js:167 cinema"},
{(const void*)w11804, "floridaview.js:178 function"},
{(const void*)f11830, "floridaview.js:211 R3"},
{(const void*)w11927, "floridaplaces.js:9 day13"},
{(const void*)w12019, "floridaplaces.js:209 function"},
{(const void*)w12030, "floridaplaces.js:218 function"},
{(const void*)w12131, "floridacity.js:52 poolhotel"},
{(const void*)w12185, "florida.js:89 function"},
{(const void*)w12242, "moonplace.js:46 levelled"},
{(const void*)w12358, "moontown.js:84 swing"},
{(const void*)w12377, "moontown.js:107 yoga"},
{(const void*)w12482, "moonlockview.js:15 ribs"},
{(const void*)w12512, "moonlockview.js:118 css"},
{(const void*)w12798, "japantokyo.js:154 rail"},
{(const void*)w12803, "japantokyo.js:156 function"},
{(const void*)w12900, "japanplaces.js:71 noticeboard"},
{(const void*)w12902, "japanplaces.js:74 goldhall"},
{(const void*)w13043, "japanlittles.js:131 deerpark"},
{(const void*)w13102, "japan.js:8 ribs2"},
{(const void*)w13184, "stamps.js:39 function"},
{(const void*)w13255, "rails.js:74 function"},
{(const void*)w13350, "sites.js:109 tractor"},
{(const void*)w13477, "backs.js:15 backsOf"},
{(const void*)w13528, "moon.js:30 plain"},
{(const void*)w13571, "moon.js:74 function"},
{(const void*)w13644, "moon.js:133 function"},
{(const void*)w13785, "moon.js:242 function"},
{(const void*)f13808, "form3.js:90 d"},
{(const void*)w13815, "form3.js:100 flank3"},
{(const void*)w13850, "meet.js:1 lights"},
{(const void*)w14025, "scene.js:118 function"},
{(const void*)w14158, "scene.js:248 function"},
{(const void*)w14182, "scene.js:288 sunned"},
{(const void*)w14213, "scene.js:334 want"},
{(const void*)w14324, "traffic.js:37 below"},
{(const void*)w14348, "traffic.js:102 nose"},
{(const void*)w14418, "traffic.js:249 function"},
{(const void*)w14437, "traffic.js:273 face"},
{(const void*)w14458, "traffic.js:293 lid"},
{(const void*)w14462, "traffic.js:294 function"},
{(const void*)w14569, "traffic.js:497 nose"},
{(const void*)w14687, "traffic.js:673 nose"},
{(const void*)w14707, "eight.js:19 round10"},
{(const void*)f14733, "eight.js:343 k"},
{(const void*)w14845, "young.js:457 front"},
{(const void*)w14878, "young.js:721 draw"},
{(const void*)w14897, "street.js:48 vent4"},
{(const void*)w14909, "street.js:157 draw"},
{(const void*)w14957, "icons.js:4 function"},
{(const void*)w14972, "icons.js:27 rim3"},
{(const void*)w14987, "icons.js:200 front"},
{(const void*)w15026, "icons.js:642 dash"},
{(const void*)w15106, "cars2.js:123 dash"},
{(const void*)w15118, "cars2.js:191 dash"},
{(const void*)w15172, "hoods.js:11 pale"},
{(const void*)w15214, "hoods.js:74 draw"},
{(const void*)w15356, "mirror.js:24 function"},
{(const void*)w15483, "others.js:16 function"},
{(const void*)w15592, "view.js:68 function"},
{(const void*)w15620, "view.js:100 stir"},
{(const void*)f15633, "view.js:141 front6"},
{(const void*)w15891, "scene.js:123 pose2"},
{(const void*)f16019, "scene.js:588 X"},
{(const void*)w16110, "ride.js:6 scaleOf"},
{(const void*)w16147, "strip.js:4 clamp21"},
{(const void*)w16161, "strip.js:23 function"},
{(const void*)w16217, "profile.js:8 get"},
{(const void*)w16231, "profile.js:18 copy"},
{(const void*)w16257, "garage.js:41 function"},
{(const void*)w16259, "garage.js:44 open"},
{(const void*)w16273, "garage.js:66 function"},
{(const void*)w16333, "crowd.js:143 crashed"},
{(const void*)f16345, "crowd.js:203 ease26"},
{(const void*)w16388, "crowd.js:268 ctxOk"},
{(const void*)f16392, "crowd.js:271 F6"},
{(const void*)w16467, "surroundlife.js:64 function"},
{(const void*)w16490, "surroundlife.js:88 function"},
{(const void*)w16539, "surroundlife.js:140 function"},
{(const void*)w16598, "surroundlife.js:199 function"},
{(const void*)w16640, "surround.js:36 function"},
{(const void*)w16731, "surround.js:131 function"},
{(const void*)w16742, "surround.js:142 function"},
{(const void*)w16744, "surround.js:145 function"},
{(const void*)w16864, "station.js:35 constructor"},
{(const void*)w16873, "station.js:37 cue"},
{(const void*)w16912, "station.js:127 function"},
{(const void*)w16955, "station.js:206 function"},
{(const void*)g17016, "announcer.js:38 at"}, {(const void*)w17016, "announcer.js:38 at"},
{(const void*)w17067, "announcer.js:86 busy"},
{(const void*)w17106, "announcer.js:117 function"},
{(const void*)w17151, "stage.js:107 function"},
{(const void*)w17192, "venue.js:16 step"},
{(const void*)w17195, "venue.js:33 rings"},
{(const void*)w17343, "roadaid.js:64 step"},
{(const void*)w17354, "tour.js:17 function"},
{(const void*)w17402, "tour.js:95 step"},
{(const void*)w17442, "tour.js:199 wedge2"},
{(const void*)w17603, "story.js:136 none"},
{(const void*)w17652, "story.js:236 log"},
{(const void*)w17679, "story.js:275 tease"},
{(const void*)w17739, "story.js:370 act"},
{(const void*)w17802, "story.js:489 function"},
{(const void*)w17952, "career.js:319 tellsOf"},
{(const void*)w18067, "career.js:501 text"},
{(const void*)w18117, "career.js:562 sell"},
{(const void*)w18126, "career.js:570 check"},
{(const void*)w18178, "career.js:633 home"},
{(const void*)w18254, "career.js:920 function"},
{(const void*)w18269, "career.js:963 function"},
{(const void*)w18272, "career.js:963 function"},
{(const void*)w18338, "career.js:1012 function"},
{(const void*)w18493, "shoprudy.js:58 dying"},
{(const void*)w18543, "shopcar.js:11 function"},
{(const void*)w18667, "shopollie.js:33 star2"},
{(const void*)w18722, "shopollie.js:108 function"},
{(const void*)w18773, "shopollie.js:181 function"},
{(const void*)w18818, "shophome.js:1 RARE"},
{(const void*)w18864, "shopdrive.js:59 function"},
{(const void*)w18967, "shophome.js:100 function"},
{(const void*)w19099, "shopshed.js:101 function"},
{(const void*)w19141, "shopshed.js:161 function"},
{(const void*)w19150, "shopshed.js:204 hazyAt"},
{(const void*)w19305, "shoplife.js:49 function"},
{(const void*)w19381, "shopsound.js:33 function"},
{(const void*)w19420, "shop.js:33 at"},
{(const void*)w19475, "shop.js:92 function"},
{(const void*)w19543, "shopview.js:40 function"},
{(const void*)w19578, "shopdeal.js:50 back"},
{(const void*)w19612, "shopbig.js:4 on11"},
{(const void*)w19675, "firstplaces.js:11 px2"},
{(const void*)w19829, "firstevening.js:138 function"},
{(const void*)w19919, "tin.js:63 function"},
{(const void*)w19933, "tin.js:92 function"},
{(const void*)w19941, "tin.js:104 stacks"},
{(const void*)w20167, "weekcard.js:170 function"},
{(const void*)w20244, "storyart.js:26 rail2"},
{(const void*)w20273, "storyart.js:57 live"},
{(const void*)w20295, "storyart.js:71 strip3"},
{(const void*)w20469, "storyart.js:171 function"},
{(const void*)w20593, "storyart.js:216 tick"},
{(const void*)w20731, "careerview.js:84 do"},
{(const void*)w20849, "careerview.js:237 function"},
{(const void*)w20876, "careerview.js:252 function"},
{(const void*)w21019, "main.js:268 horn2"},
{(const void*)w21032, "main.js:280 function"},
{(const void*)w21074, "main.js:299 peek"},
{(const void*)w21122, "main.js:353 distance"},
{(const void*)w21132, "main.js:364 level"},
{(const void*)w21198, "main.js:411 race"},
{(const void*)w21200, "main.js:411 function"},
{(const void*)w21352, "main.js:541 idleRev"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
