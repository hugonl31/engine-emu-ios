#include "game.hpp"
// function 8624
Value w21(const Call& c) { (void)c;   const double a2_7565 = num(c.fn->held_()[0]); const double b_7566 = num(c.fn->held_()[1]);  Value o_7575 = c[0]; 
return Value((less(get(o_7575, NM(7), SITE(142)), Value(a2_7565), 2) || less(get(o_7575, NM(7), SITE(143)), Value(b_7566), 1)));
}
// h4 9561
Value f46(double e_7752, Value w_7735, Value side7_7749, Box* i_7743) { Globals& G = *now_; 
return ({ const Value t522[] = {get(w_7735, NM(131), SITE(397)), Value(((5600.0 + e_7752) + (less(side7_7749, Value(0.0), 1) ? 40.0 : 0.0))), i_7743->v}; call(G.hash_228, undefined, t522, uint32_t(3)); });
}
// function 9717
Value w62(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_7846 = c.fn->held_()[0]; const Value j_7845 = c.fn->held_()[1]; const double k_7848 = num(c.fn->held_()[2]);  Value e_7849 = c[0]; 
return ({ const Value t631[] = {Value((({ double t632 = double(i32(num(seed2_7846)) | i32(0.0)); (t632 + (97.0 * num(e_7849))); }) + 33.0)), j_7845, Value(k_7848)}; call(G.hash_228, undefined, t631, uint32_t(3)); });
}
// function 10961
Value w163(const Call& c) { (void)c;   const Value o_8634 = c.fn->held_()[0];  Value R4_8654 = c[0]; 
return Value((truthy(({ const Value t1844 = o_8634; ({ const Value t1845[] = {R4_8654}; invoke(t1844, NM(57), SITE(1195), t1845, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 12875
Value w225(const Call& c) { (void)c;     Value __9206 = c[0]; Value e_9207 = c[1]; 
return listed({Value((38.0 + (num(e_9207) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// Y 14154
double f248(double b_9388, Value y_9365, Value m3_9366) { 
return (num(y_9365) - (b_9388 * num(m3_9366)));
}
// function 20084
Value w339(const Call& c) { (void)c;   const Value high4_9982 = c.fn->held_()[0]; Box* a2_10152 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_9980 = c.fn->held_()[2]; const double m3_9971 = num(c.fn->held_()[3]); const Value X_9969 = c.fn->held_()[4]; const Value E2_9977 = c.fn->held_()[5]; const Value H6_9975 = c.fn->held_()[6]; const Value G17_9976 = c.fn->held_()[7];  Value u_10154 = c[0]; 
return Value(std::fabs(num(element(f326(add(a2_10152->v, u_10154), humps_9980, m3_9971, X_9969, E2_9977, H6_9975, G17_9976), 1.0))));
}
// function 20171
Value w358(const Call& c) { (void)c;   Box* x2_10186 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10206 = c[0]; 
return Value((std::fabs(({ Value t5149 = element(q2_10206, 1.0); (num(t5149) - num(x2_10186->v)); })) < 150.0));
}
// function 19869
Value w397(const Call& c) { Globals& G = *now_; (void)c;   const Value j_10333 = c.fn->held_()[0]; Box* wished_9907 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* REG_9886 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value l_10334 = f380(j_10333, journeys9_9893, JOURNEYS_9887, seed2_9883); Value H6_10335 = ({ Arr* t5298 = array(2); spread(t5298, ({ const Value t5299 = l_10334; ({ const Value t5300[] = {wished_9907->v}; invoke(t5299, NM(16), SITE(3389), t5300, uint32_t(1)); }); })); t5298->push(f390(element(f380(add(j_10333, Value(1.0)), journeys9_9893, JOURNEYS_9887, seed2_9883), 0.0), seed2_9883, REG_9886, journeys9_9893, JOURNEYS_9887)); Value{t5298}; }); Value n3_10336 = lengthOf(l_10334, SITE(3390)); Value first3_10338 = ({ const Value t5301 = l_10334; ({ const Value t5302[] = {Value(function(w399, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9886), 0)}, 2))}; invoke(t5301, NM(460), SITE(3391), t5302, uint32_t(1)); }); }); double last4_10339 = (less(first3_10338, Value(0.0), 0) ? (-1.0) : ({ double t5307 = (num(lengthOf(l_10334, SITE(3392))) - 1.0); (t5307 - num(({ const Value t5305 = ({ const Value t5304 = ({ Arr* t5303 = array(1); spread(t5303, l_10334); Value{t5303}; }); invoke(t5304, NM(216), SITE(3393), nullptr, uint32_t(0)); }); ({ const Value t5306[] = {Value(function(w400, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9886), 0)}, 2))}; invoke(t5305, NM(460), SITE(3394), t5306, uint32_t(1)); }); }))); }));
{ double i_10344 = (num(n3_10336) - 1.0);
for (; (i_10344 > Jmax(0.0, last4_10339)); (i_10344 = (i_10344 - 1.0))) {
(void)({ double t5313 = i_10344; ({ const Value t5312 = ({ const Value t5309[] = {element(H6_10335, i_10344), Value(({ Value t5310 = element(H6_10335, (i_10344 + 1.0)); (num(t5310) - f398(element(l_10334, i_10344), REG_9886)); })), ({ Value t5311 = element(H6_10335, (i_10344 + 1.0)); add(t5311, Value(f398(element(l_10334, i_10344), REG_9886))); })}; call(G.clamp4_224, undefined, t5309, uint32_t(3)); }); put(H6_10335, Value(t5313), t5312); t5312; }); });
} }
{ double i_10345 = 1.0;
for (; ({ double t5315 = i_10345; (t5315 <= ((last4_10339 < 0.0) ? (num(n3_10336) - 1.0) : last4_10339)); }); (i_10345 = (i_10345 + 1.0))) {
(void)({ double t5320 = i_10345; ({ const Value t5319 = ({ const Value t5316[] = {element(H6_10335, i_10345), Value(({ Value t5317 = element(H6_10335, (i_10345 - 1.0)); (num(t5317) - f398(element(l_10334, (i_10345 - 1.0)), REG_9886)); })), ({ Value t5318 = element(H6_10335, (i_10345 - 1.0)); add(t5318, Value(f398(element(l_10334, (i_10345 - 1.0)), REG_9886))); })}; call(G.clamp4_224, undefined, t5316, uint32_t(3)); }); put(H6_10335, Value(t5320), t5319); t5319; }); });
} }
return H6_10335;
}
// bread 26941
Value w593(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value area5_11575 = c.fn->held_()[3];   
return ({ double t8276 = (num(x_11580) - 0.03); f579(Value(t8276), y_11581, 0.16, 0.055, ({ const Value t8275[] = {TX(395)}; call(tint4_11572, undefined, t8275, uint32_t(1)); }), undefined, area5_11575); });
}
// bigball 27060
Value w627(const Call& c) { (void)c;   const Value disc_11576 = c.fn->held_()[0]; const Value x_11580 = c.fn->held_()[1]; const Value y_11581 = c.fn->held_()[2]; const Value it_11582 = c.fn->held_()[3];   
return ({ const Value t8410[] = {add(x_11580, Value(0.1)), add(y_11581, Value(0.02)), Value(0.2), it_11582}; call(disc_11576, undefined, t8410, uint32_t(4)); });
}
// bar 27179
Value w656(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value line8_11573 = c.fn->held_()[3]; const Value c2_11569 = c.fn->held_()[4]; const Value w_11570 = c.fn->held_()[5];   
return ({ Value t8559 = listed({listed({Value((num(x_11580) - 0.3)), Value((num(y_11581) - 0.12))}), listed({add(x_11580, Value(0.2)), add(y_11581, Value(0.1))})}); f580(t8559, 0.024, ({ const Value t8558[] = {TX(437)}; call(tint4_11572, undefined, t8558, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
}
// monkey 29286
Value f737(Value c2_12231_p, Value x_12232, Value y_12233, Value m0_12234, Value o_12235, Value q2_12236, double walks2_12237) { Globals& G = *now_; Box* c2_12231 = box(c2_12231_p); 
Value K_12238 = f729(c2_12231->v, x_12232, y_12233, m0_12234, o_12235); const Value t11050 = K_12238; needObject(t11050); Value id_12239 = get(t11050, NM(49), SITE(7219)); Value T5_12240 = get(t11050, NM(550), SITE(7220)); Value base10_12241 = get(t11050, NM(113), SITE(7221)); Value far7_12242 = get(t11050, NM(352), SITE(7222)); Value near13_12243 = get(t11050, NM(212), SITE(7223)); Value fine_12244 = get(t11050, NM(858), SITE(7224)); Value close3_12245 = get(t11050, NM(859), SITE(7225)); Value al_12246 = get(t11050, NM(287), SITE(7226)); Value eat_12247 = get(t11050, NM(790), SITE(7227)); Value red_12248 = ({ const Value t11051 = K_12238; ({ const Value t11052[] = {get(q2_12236, NM(84), SITE(7228))}; invoke(t11051, NM(282), SITE(7229), t11052, uint32_t(1)); }); }); Value skin3_12249 = (truthy(get(q2_12236, NM(809), SITE(7230))) ? red_12248 : ({ const Value t11053[] = {red_12248, base10_12241, Value(0.12)}; call(G.blend3_1042, undefined, t11053, uint32_t(3)); })); Value hand7_12250 = (truthy(get(q2_12236, NM(809), SITE(7231))) ? ({ const Value t11054[] = {({ const Value t11055[] = {base10_12241, TX(611), Value(0.45)}; call(G.blend3_1042, undefined, t11055, uint32_t(3)); }), red_12248, Value(0.3)}; call(G.blend3_1042, undefined, t11054, uint32_t(3)); }) : ({ const Value t11056[] = {red_12248, TX(612), Value(0.35)}; call(G.blend3_1042, undefined, t11056, uint32_t(3)); })); Value B13_12251 = get(q2_12236, NM(863), SITE(7232));
(void)({ const Value t11057[] = {q2_12236}; call(G.ready_1099, undefined, t11057, uint32_t(1)); });
Value look7_12252 = (truthy(({ const Value t11060 = get(K_12238, NM(789), SITE(7234)); truthy(t11060) ? t11060 : Value((less(eat_12247, Value(0.2), 1) && !truthy(get(o_12235, NM(116), SITE(7235))))); })) ? Value(0.0) : ({ const Value t11059 = get(o_12235, NM(116), SITE(7233)); !t11059.none() ? t11059 : ({ const Value t11058[] = {T5_12240, id_12239, Value(8.3), Value(0.5), Value(0.2), Value(0.66), Value(0.035), Value(1.0)}; call(G.spell_1067, undefined, t11058, uint32_t(8)); }); })); Value itch_12253 = (truthy(({ const Value t11062 = get(K_12238, NM(789), SITE(7236)); truthy(t11062) ? t11062 : eat_12247; })) ? Value(0.0) : ({ const Value t11061[] = {T5_12240, id_12239, Value(19.0), Value(0.5), Value(0.35), Value(0.6), Value(0.02), Value(2.0)}; call(G.spell_1067, undefined, t11061, uint32_t(8)); }));
double ph_12254 = (truthy(walks2_12237) ? ({ Value t11064 = ({ const Value t11063 = get(o_12235, NM(136), SITE(7237)); truthy(t11063) ? t11063 : Value(0.0); }); (num(t11064) / G.TAU17_1079); }) : 0.0); Value going2_12255 = ({ const double t11066 = walks2_12237; !truthy(t11066) ? Value(t11066) : Value(({ Value t11065 = get(o_12235, NM(136), SITE(7238)); !equal(t11065, ({ 0.0; undefined; })); })); }); double bob_12256 = (truthy(going2_12255) ? (0.009 * num(({ const Value t11067[] = {Value(((ph_12254 * G.TAU17_1079) * 2.0))}; call(G.sin4_1080, undefined, t11067, uint32_t(1)); }))) : 0.0); Value legs_12257 = Value(array()); Value arms_12258 = Value(array()); Value paws_12259 = Value(array());
Box* N8_12260 = box(undefined); Value turn5_12261 = undefined;
if (truthy(walks2_12237)) {
{
Value e_12271 = eat_12247;
(void)(N8_12260->v = listed({({ const Value t11068[] = {Value(0.258), Value(0.3), e_12271}; call(G.mix3_225, undefined, t11068, uint32_t(3)); }), add(({ const Value t11069[] = {Value(0.4), Value(0.235), e_12271}; call(G.mix3_225, undefined, t11069, uint32_t(3)); }), Value((bob_12256 * 0.6)))}));
(void)(turn5_12261 = Value(((-0.1) - (0.75 * num(e_12271)))));
for (Walk t11070(listed({Value(1.0), Value(0.0)})); t11070.next();) { Value f3_12272 = t11070.now();
{

Value h4_12274 = f738((truthy(f3_12272) ? 0.5 : 0.0), 0.125, 0.055, going2_12255, f3_12272, ph_12254); Value a2_12275 = f738((truthy(f3_12272) ? 0.75 : 0.25), 0.125, 0.05, going2_12255, f3_12272, ph_12254); Value H6_12276 = listed({Value(((-0.215) + (truthy(f3_12272) ? 0.025 : 0.0))), Value((0.355 + bob_12256))}); Value A4_12277 = listed({Value((0.195 + (truthy(f3_12272) ? 0.025 : 0.0))), Value(((0.37 + bob_12256) - (num(e_12271) * 0.05)))}); Value F6_12278 = listed({Value((num(({ Value t11071 = element(H6_12276, 0.0); add(t11071, element(h4_12274, 0.0)); })) - 0.01)), add(Value(0.042), element(h4_12274, 1.0))}); Value W9_12279 = listed({add(({ Value t11072 = element(A4_12277, 0.0); add(t11072, element(a2_12275, 0.0)); }), Value(0.005)), add(Value(0.034), element(a2_12275, 1.0))}); Value kn_12280 = ({ const Value t11073[] = {element(H6_12276, 0.0), element(H6_12276, 1.0), element(F6_12278, 0.0), element(F6_12278, 1.0), Value(0.172), Value(0.168), Value(1.0)}; call(G.bend_1060, undefined, t11073, uint32_t(7)); }); Value el2_12281 = ({ const Value t11074[] = {element(A4_12277, 0.0), element(A4_12277, 1.0), element(W9_12279, 0.0), element(W9_12279, 1.0), Value(0.172), Value(0.17), Value((-1.0))}; call(G.bend_1060, undefined, t11074, uint32_t(7)); }); double lift6_12282 = (num(element(h4_12274, 1.0)) * 1.6); double l2_12283 = (num(element(a2_12275, 1.0)) * 1.4);
(void)({ const Value t11079 = listed({listed({listed({H6_12276, listed({({ const Value t11075[] = {element(H6_12276, 0.0), element(kn_12280, 0.0), Value(0.55)}; call(G.mix3_225, undefined, t11075, uint32_t(3)); }), ({ const Value t11076[] = {element(H6_12276, 1.0), element(kn_12280, 1.0), Value(0.55)}; call(G.mix3_225, undefined, t11076, uint32_t(3)); })}), kn_12280, listed({({ const Value t11077[] = {element(kn_12280, 0.0), element(F6_12278, 0.0), Value(0.45)}; call(G.mix3_225, undefined, t11077, uint32_t(3)); }), ({ const Value t11078[] = {element(kn_12280, 1.0), element(F6_12278, 1.0), Value(0.45)}; call(G.mix3_225, undefined, t11078, uint32_t(3)); })}), F6_12278}), listed({Value((0.076 * num(B13_12251))), Value((0.062 * num(B13_12251))), Value((0.044 * num(B13_12251))), Value((0.032 * num(B13_12251))), Value((0.019 * num(B13_12251)))})})}); put(legs_12257, f3_12272, t11079); t11079; });
(void)({ const Value t11084 = listed({listed({listed({listed({Value((num(element(A4_12277, 0.0)) - 0.01)), add(element(A4_12277, 1.0), Value(0.02))}), listed({({ const Value t11080[] = {element(A4_12277, 0.0), element(el2_12281, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t11080, uint32_t(3)); }), ({ const Value t11081[] = {element(A4_12277, 1.0), element(el2_12281, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t11081, uint32_t(3)); })}), el2_12281, listed({({ const Value t11082[] = {element(el2_12281, 0.0), element(W9_12279, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t11082, uint32_t(3)); }), ({ const Value t11083[] = {element(el2_12281, 1.0), element(W9_12279, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t11083, uint32_t(3)); })}), W9_12279}), listed({Value((0.06 * num(B13_12251))), Value((0.046 * num(B13_12251))), Value((0.036 * num(B13_12251))), Value((0.029 * num(B13_12251))), Value((0.017 * num(B13_12251)))})})}); put(arms_12258, f3_12272, t11084); t11084; });
(void)({ const Value t11088 = listed({listed({listed({Value((num(element(F6_12278, 0.0)) - 0.024)), Value((num(element(F6_12278, 1.0)) - 0.024))}), listed({add(element(F6_12278, 0.0), Value(0.02)), Value(((num(element(F6_12278, 1.0)) - 0.024) - (lift6_12282 * 0.2)))}), listed({add(element(F6_12278, 0.0), Value(0.072)), ({ const Value t11085[] = {Value(0.011), Value(((num(element(F6_12278, 1.0)) - 0.031) - lift6_12282))}; call(G.max4_1082, undefined, t11085, uint32_t(2)); })})}), listed({listed({Value((num(element(W9_12279, 0.0)) - 0.008)), Value((num(element(W9_12279, 1.0)) - 0.012))}), listed({add(element(W9_12279, 0.0), Value(0.024)), ({ const Value t11086[] = {Value(0.012), Value((num(element(W9_12279, 1.0)) - 0.02))}; call(G.max4_1082, undefined, t11086, uint32_t(2)); })}), listed({add(element(W9_12279, 0.0), Value(0.056)), ({ const Value t11087[] = {Value(0.01), Value(((num(element(W9_12279, 1.0)) - 0.025) - l2_12283))}; call(G.max4_1082, undefined, t11087, uint32_t(2)); })})})}); put(paws_12259, f3_12272, t11088); t11088; });
}
}
}
} else {
{
(void)(N8_12260->v = listed({Value(0.03), Value((0.438 + (truthy(near13_12243) ? (0.004 * num(({ const Value t11089[] = {add(Value((num(T5_12240) * 1.7)), id_12239)}; call(G.sin4_1080, undefined, t11089, uint32_t(1)); }))) : 0.0)))}));
(void)(turn5_12261 = Value(((-0.12) * num(eat_12247))));
double s2_12291 = (truthy(eat_12247) ? (num(eat_12247) * num(({ const Value t11090[] = {({ const Value t11091[] = {add(Value((num(T5_12240) * 1.25)), id_12239)}; call(G.sin4_1080, undefined, t11091, uint32_t(1)); }), Value((-0.35)), Value(0.1)}; call(G.ease_227, undefined, t11090, uint32_t(3)); }))) : 0.0);
for (Walk t11092(listed({Value(1.0), Value(0.0)})); t11092.next();) { Value f3_12292 = t11092.now();
{
double d_12293 = (truthy(f3_12292) ? 0.045 : 0.0); Value H6_12294 = listed({Value(((-0.09) + d_12293)), Value(0.105)}); Value kn_12295 = listed({Value((0.13 + d_12293)), Value((0.262 + (truthy(f3_12292) ? 0.012 : 0.0)))}); Value F6_12296 = listed({Value((0.088 + d_12293)), Value(0.045)}); Value A4_12297 = listed({Value((0.022 + (d_12293 * 0.6))), Value(0.375)});
Value W9_12298 = listed({Value((0.165 + d_12293)), Value((0.292 + (truthy(f3_12292) ? 0.012 : 0.0)))}); Value tip2_12299 = listed({Value((0.206 + d_12293)), Value(0.246)});
if (!truthy(f3_12292)) {
{
Value to_12301 = (truthy(eat_12247) ? listed({Value(0.115), Value(0.435)}) : listed({Value(0.0), Value(0.5)})); Value k_12302 = (truthy(eat_12247) ? Value(s2_12291) : itch_12253);
(void)(W9_12298 = listed({({ const Value t11093[] = {element(W9_12298, 0.0), element(to_12301, 0.0), k_12302}; call(G.mix3_225, undefined, t11093, uint32_t(3)); }), ({ Value t11096 = ({ const Value t11094[] = {element(W9_12298, 1.0), element(to_12301, 1.0), k_12302}; call(G.mix3_225, undefined, t11094, uint32_t(3)); }); add(t11096, Value((truthy(itch_12253) ? ((0.014 * num(({ const Value t11095[] = {Value((num(T5_12240) * 34.0))}; call(G.sin4_1080, undefined, t11095, uint32_t(1)); }))) * num(itch_12253)) : 0.0))); })}));
(void)(tip2_12299 = listed({({ const Value t11097[] = {element(tip2_12299, 0.0), ({ Value t11098 = element(to_12301, 0.0); add(t11098, Value((truthy(eat_12247) ? 0.042 : 0.012))); }), k_12302}; call(G.mix3_225, undefined, t11097, uint32_t(3)); }), ({ Value t11102 = ({ const Value t11099[] = {element(tip2_12299, 1.0), ({ Value t11100 = element(to_12301, 1.0); add(t11100, Value((truthy(eat_12247) ? 0.016 : 0.04))); }), k_12302}; call(G.mix3_225, undefined, t11099, uint32_t(3)); }); add(t11102, Value((truthy(itch_12253) ? ((0.018 * num(({ const Value t11101[] = {Value((num(T5_12240) * 34.0))}; call(G.sin4_1080, undefined, t11101, uint32_t(1)); }))) * num(itch_12253)) : 0.0))); })}));
}
}
Value el2_12300 = ({ const Value t11103[] = {element(A4_12297, 0.0), element(A4_12297, 1.0), element(W9_12298, 0.0), element(W9_12298, 1.0), Value(0.15), Value(0.145), Value((-1.0))}; call(G.bend_1060, undefined, t11103, uint32_t(7)); });
(void)({ const Value t11108 = listed({listed({listed({H6_12294, listed({({ const Value t11104[] = {element(H6_12294, 0.0), element(kn_12295, 0.0), Value(0.55)}; call(G.mix3_225, undefined, t11104, uint32_t(3)); }), ({ const Value t11105[] = {element(H6_12294, 1.0), element(kn_12295, 1.0), Value(0.62)}; call(G.mix3_225, undefined, t11105, uint32_t(3)); })}), kn_12295}), listed({Value((0.085 * num(B13_12251))), Value((0.07 * num(B13_12251))), Value((0.044 * num(B13_12251)))})}), listed({listed({listed({Value((num(element(kn_12295, 0.0)) - 0.02)), add(element(kn_12295, 1.0), Value(0.008))}), listed({add(element(kn_12295, 0.0), Value(0.004)), Value((num(element(kn_12295, 1.0)) - 0.03))}), listed({add(({ const Value t11106[] = {element(kn_12295, 0.0), element(F6_12296, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t11106, uint32_t(3)); }), Value(0.006)), ({ const Value t11107[] = {element(kn_12295, 1.0), element(F6_12296, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t11107, uint32_t(3)); })}), F6_12296}), listed({Value((0.03 * num(B13_12251))), Value((0.042 * num(B13_12251))), Value((0.034 * num(B13_12251))), Value((0.02 * num(B13_12251)))})})}); put(legs_12257, f3_12292, t11108); t11108; });
(void)({ const Value t11113 = listed({listed({listed({A4_12297, listed({({ const Value t11109[] = {element(A4_12297, 0.0), element(el2_12300, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t11109, uint32_t(3)); }), ({ const Value t11110[] = {element(A4_12297, 1.0), element(el2_12300, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t11110, uint32_t(3)); })}), el2_12300, listed({({ const Value t11111[] = {element(el2_12300, 0.0), element(W9_12298, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t11111, uint32_t(3)); }), ({ const Value t11112[] = {element(el2_12300, 1.0), element(W9_12298, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t11112, uint32_t(3)); })}), W9_12298}), listed({Value((0.054 * num(B13_12251))), Value((0.046 * num(B13_12251))), Value((0.038 * num(B13_12251))), Value((0.031 * num(B13_12251))), Value((0.017 * num(B13_12251)))})})}); put(arms_12258, f3_12292, t11113); t11113; });
(void)({ const Value t11116 = listed({listed({listed({Value((num(element(F6_12296, 0.0)) - 0.026)), Value(0.02)}), listed({add(element(F6_12296, 0.0), Value(0.035)), Value(0.021)}), listed({add(element(F6_12296, 0.0), Value(0.1)), Value(0.013)})}), listed({W9_12298, listed({({ const Value t11114[] = {element(W9_12298, 0.0), element(tip2_12299, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t11114, uint32_t(3)); }), add(({ const Value t11115[] = {element(W9_12298, 1.0), element(tip2_12299, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t11115, uint32_t(3)); }), Value(0.006))}), tip2_12299})}); put(paws_12259, f3_12292, t11116); t11116; });
}
}
}
}

if (truthy(({ const Value t11117 = fine_12244; truthy(t11117) ? t11117 : get(q2_12236, NM(563), SITE(7239)); }))) {
{
(void)({ const Value t11118 = c2_12231->v; invoke(t11118, NM(174), SITE(7240), nullptr, uint32_t(0)); });
double s2_12307 = (0.05 * num(({ const Value t11119[] = {add(Value((num(({ const Value t11120 = get(o_12235, NM(783), SITE(7241)); truthy(t11120) ? t11120 : T5_12240; })) * 1.1)), id_12239)}; call(G.sin4_1080, undefined, t11119, uint32_t(1)); })));
if (!truthy(get(q2_12236, NM(563), SITE(7242)))) {
{
if (truthy(walks2_12237)) {
(void)({ Value t11121 = c2_12231->v; Value t11122 = listed({listed({Value((-0.29)), Value(0.43)}), listed({Value((-0.335)), Value(0.462)}), listed({Value((-0.372)), Value((0.458 + (s2_12307 * 0.3)))})}); f676(t11121, t11122, listed({Value(0.03), Value(0.03), Value(0.014)})); });
} else {
(void)({ Value t11123 = c2_12231->v; Value t11124 = listed({listed({Value((-0.21)), Value(0.05)}), listed({Value((-0.262)), Value(0.06)}), listed({Value((-0.292)), Value(0.09)})}); f676(t11123, t11124, listed({Value(0.026), Value(0.028), Value(0.014)})); });
}
}
} else {
if (truthy(walks2_12237)) {
(void)({ Value t11125 = c2_12231->v; Value t11126 = listed({listed({Value((-0.28)), Value(0.42)}), listed({Value((-0.38)), Value(0.455)}), listed({Value((-0.475)), Value(0.56)}), listed({Value(((-0.5) + s2_12307)), Value(0.69)}), listed({Value(((-0.44) + (s2_12307 * 1.6))), Value(0.765)})}); f676(t11125, t11126, listed({Value(0.026), Value(0.02), Value(0.016), Value(0.014), Value(0.008)})); });
} else {
(void)({ Value t11127 = c2_12231->v; Value t11128 = listed({listed({Value((-0.19)), Value(0.035)}), listed({Value((-0.32)), Value(0.02)}), listed({Value((-0.44)), Value(0.024)}), listed({Value((-0.54)), Value((0.062 + (s2_12307 * 0.4)))}), listed({Value((-0.565)), Value((0.13 + s2_12307))})}); f676(t11127, t11128, listed({Value(0.024), Value(0.018), Value(0.015), Value(0.013), Value(0.008)})); });
}
}
(void)({ const Value t11129 = K_12238; invoke(t11129, NM(47), SITE(7243), nullptr, uint32_t(0)); });
(void)({ const Value t11130 = K_12238; ({ const Value t11131[] = {(truthy(get(q2_12236, NM(809), SITE(7244))) ? base10_12241 : ({ const Value t11132[] = {base10_12241, TX(497), Value(0.12)}; call(G.blend3_1042, undefined, t11132, uint32_t(3)); }))}; invoke(t11130, NM(176), SITE(7245), t11131, uint32_t(1)); }); });
}
}
(void)({ const Value t11133 = c2_12231->v; invoke(t11133, NM(174), SITE(7246), nullptr, uint32_t(0)); });
(void)f739(element(legs_12257, 1.0), c2_12231);
(void)f739(element(arms_12258, 1.0), c2_12231);
(void)({ const Value t11134 = K_12238; invoke(t11134, NM(47), SITE(7247), nullptr, uint32_t(0)); });
(void)({ const Value t11135 = K_12238; ({ const Value t11136[] = {far7_12242}; invoke(t11135, NM(176), SITE(7248), t11136, uint32_t(1)); }); });
if (truthy(fine_12244)) {
(void)f740(1.0, c2_12231, paws_12259, K_12238, hand7_12250);
}

Value body3_12265 = (truthy(walks2_12237) ? get(q2_12236, NM(799), SITE(7249)) : get(q2_12236, NM(631), SITE(7250)));
if (truthy(fine_12244)) {
{
(void)({ Value t11138 = c2_12231->v; ({ const double t11137 = (num(al_12246) * num(get(K_12238, NM(202), SITE(7251)))); set(t11138, NM(45), Value(t11137), SITE(7252)); t11137; }); });
(void)({ Value t11140 = c2_12231->v; ({ const Value t11139 = get(K_12238, NM(48), SITE(7253)); set(t11140, NM(173), t11139, SITE(7254)); t11139; }); });
(void)({ Value t11142 = c2_12231->v; ({ const double t11141 = (num(get(K_12238, NM(857), SITE(7255))) * 2.0); set(t11142, NM(177), Value(t11141), SITE(7256)); t11141; }); });
if (truthy(bob_12256)) {
(void)({ const Value t11143 = c2_12231->v; ({ const Value t11144[] = {Value(0.0), Value(bob_12256)}; invoke(t11143, NM(195), SITE(7257), t11144, uint32_t(2)); }); });
}
(void)({ const Value t11145 = c2_12231->v; ({ const Value t11146[] = {body3_12265}; invoke(t11145, NM(178), SITE(7258), t11146, uint32_t(1)); }); });
if (truthy(bob_12256)) {
(void)({ const Value t11147 = c2_12231->v; ({ const Value t11148[] = {Value(0.0), Value((-bob_12256))}; invoke(t11147, NM(195), SITE(7259), t11148, uint32_t(2)); }); });
}
(void)({ const Value t11149 = al_12246; set(c2_12231->v, NM(45), t11149, SITE(7260)); t11149; });
(void)({ const Value t11150 = c2_12231->v; invoke(t11150, NM(174), SITE(7261), nullptr, uint32_t(0)); });
(void)f739(element(legs_12257, 0.0), c2_12231);
if (truthy(walks2_12237)) {
(void)f739(element(arms_12258, 0.0), c2_12231);
}
(void)({ const Value t11151 = K_12238; invoke(t11151, NM(47), SITE(7262), nullptr, uint32_t(0)); });
(void)f741(c2_12231, walks2_12237, bob_12256, eat_12247, N8_12260, B13_12251);
(void)({ const Value t11152 = K_12238; invoke(t11152, NM(47), SITE(7263), nullptr, uint32_t(0)); });
}
}
Box* A3_12266 = box(al_12246);

if (truthy(bob_12256)) {
(void)({ const Value t11153 = c2_12231->v; ({ const Value t11154[] = {Value(0.0), Value(bob_12256)}; invoke(t11153, NM(195), SITE(7264), t11154, uint32_t(2)); }); });
}
(void)({ Value t11155 = add(TX(613), Value(walks2_12237)); Value t11156 = listed({Value((-0.4)), Value((-0.02)), Value(0.34), Value(0.56)}); f742(t11155, t11156, Value(function(w744, "", 0, {base10_12241, Value(reinterpret_cast<uint64_t>(c2_12231), 0), body3_12265, fine_12244, Value(walks2_12237)}, 2)), c2_12231, q2_12236, base10_12241, fine_12244, near13_12243, close3_12245, al_12246, A3_12266, K_12238); });
if (truthy(bob_12256)) {
(void)({ const Value t11157 = c2_12231->v; ({ const Value t11158[] = {Value(0.0), Value((-bob_12256))}; invoke(t11157, NM(195), SITE(7265), t11158, uint32_t(2)); }); });
}
if (truthy(({ const Value t11160 = ({ const Value t11159 = get(q2_12236, NM(809), SITE(7266)); !truthy(t11159) ? t11159 : fine_12244; }); !truthy(t11160) ? t11160 : Value(walks2_12237); }))) {
{
(void)({ const Value t11161 = c2_12231->v; invoke(t11161, NM(174), SITE(7267), nullptr, uint32_t(0)); });
(void)({ const Value t11162 = c2_12231->v; ({ const Value t11163[] = {Value((-0.318)), Value((0.372 + bob_12256)), Value(0.017), Value(0.03), Value(0.25), Value(0.0), Value(G.TAU17_1079)}; invoke(t11162, NM(175), SITE(7268), t11163, uint32_t(7)); }); });
(void)({ const Value t11164 = K_12238; ({ const Value t11165[] = {({ const Value t11166[] = {red_12248, base10_12241, Value(0.25)}; call(G.blend3_1042, undefined, t11166, uint32_t(3)); })}; invoke(t11164, NM(176), SITE(7269), t11165, uint32_t(1)); }); });
}
}
(void)({ const Value t11167 = c2_12231->v; invoke(t11167, NM(174), SITE(7270), nullptr, uint32_t(0)); });
(void)f739(element(legs_12257, 0.0), c2_12231);
if (truthy(walks2_12237)) {
(void)f739(element(arms_12258, 0.0), c2_12231);
}
(void)({ const Value t11168 = K_12238; ({ const Value t11169[] = {base10_12241}; invoke(t11168, NM(176), SITE(7271), t11169, uint32_t(1)); }); });
if (truthy(fine_12244)) {
(void)({ const Value t11170 = K_12238; ({ const Value t11171[] = {Value((truthy(walks2_12237) ? 0.42 : 0.34)), Value(0.3)}; invoke(t11170, NM(862), SITE(7272), t11171, uint32_t(2)); }); });
}
if (truthy(close3_12245)) {
{
(void)({ const Value t11172 = c2_12231->v; invoke(t11172, NM(174), SITE(7273), nullptr, uint32_t(0)); });
if (truthy(walks2_12237)) {
{
(void)({ const Value t11173 = c2_12231->v; ({ const Value t11174[] = {Value((-0.13)), Value((0.3 + bob_12256))}; invoke(t11173, NM(181), SITE(7274), t11174, uint32_t(2)); }); });
(void)({ const Value t11175 = c2_12231->v; ({ const Value t11176[] = {Value((-0.115)), Value((0.38 + bob_12256)), Value((-0.17)), Value((0.42 + bob_12256))}; invoke(t11175, NM(227), SITE(7275), t11176, uint32_t(4)); }); });
(void)({ const Value t11177 = c2_12231->v; ({ const Value t11178[] = {Value(0.125), Value((0.3 + bob_12256))}; invoke(t11177, NM(181), SITE(7276), t11178, uint32_t(2)); }); });
(void)({ const Value t11179 = c2_12231->v; ({ const Value t11180[] = {Value(0.115), Value((0.38 + bob_12256)), Value(0.16), Value((0.43 + bob_12256))}; invoke(t11179, NM(227), SITE(7277), t11180, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t11181 = c2_12231->v; ({ const Value t11182[] = {Value((-0.165)), Value(0.17)}; invoke(t11181, NM(181), SITE(7278), t11182, uint32_t(2)); }); });
(void)({ const Value t11183 = c2_12231->v; ({ const Value t11184[] = {Value((-0.09)), Value(0.235), Value(0.06), Value(0.262)}; invoke(t11183, NM(227), SITE(7279), t11184, uint32_t(4)); }); });
(void)({ const Value t11185 = c2_12231->v; ({ const Value t11186[] = {Value(0.02), Value(0.1)}; invoke(t11185, NM(181), SITE(7280), t11186, uint32_t(2)); }); });
(void)({ const Value t11187 = c2_12231->v; ({ const Value t11188[] = {Value(0.045), Value(0.15), Value(0.092), Value(0.18)}; invoke(t11187, NM(227), SITE(7281), t11188, uint32_t(4)); }); });
}
}
(void)({ const Value t11189 = K_12238; ({ const Value t11190[] = {TX(614), Value(0.006)}; invoke(t11189, NM(322), SITE(7282), t11190, uint32_t(2)); }); });
}
}
(void)f741(c2_12231, walks2_12237, bob_12256, eat_12247, N8_12260, B13_12251);
(void)({ const Value t11191 = K_12238; ({ const Value t11192[] = {base10_12241}; invoke(t11191, NM(176), SITE(7283), t11192, uint32_t(1)); }); });
if (truthy(fine_12244)) {
(void)f740(0.0, c2_12231, paws_12259, K_12238, hand7_12250);
}
bool front6_12268 = less(look7_12252, Value(0.5), 1); double sq_12269 = (less(look7_12252, Value(0.0), 1) ? (front6_12268 ? (0.55 + ((0.45 * (num(look7_12252) - 0.5)) * 2.0)) : (1.0 - (num(look7_12252) * 0.8))) : 1.0); double hs_12270 = ({ double t11193 = (truthy(get(K_12238, NM(860), SITE(7284))) ? 1.24 : 1.0); (t11193 * (truthy(get(q2_12236, NM(809), SITE(7285))) ? 1.06 : 1.04)); });
(void)({ const Value t11194 = c2_12231->v; invoke(t11194, NM(31), SITE(7286), nullptr, uint32_t(0)); });
(void)({ const Value t11195 = c2_12231->v; ({ const Value t11196[] = {element(N8_12260->v, 0.0), element(N8_12260->v, 1.0)}; invoke(t11195, NM(195), SITE(7287), t11196, uint32_t(2)); }); });
if (front6_12268) {
(void)({ const Value t11197 = c2_12231->v; ({ const Value t11198[] = {Value(0.022), Value(0.0)}; invoke(t11197, NM(195), SITE(7288), t11198, uint32_t(2)); }); });
} else {
(void)({ const Value t11199 = c2_12231->v; ({ const Value t11200[] = {turn5_12261}; invoke(t11199, NM(583), SITE(7289), t11200, uint32_t(1)); }); });
}
(void)({ const Value t11201 = c2_12231->v; ({ const Value t11202[] = {Value((hs_12270 * sq_12269)), Value(hs_12270)}; invoke(t11201, NM(170), SITE(7290), t11202, uint32_t(2)); }); });
if (front6_12268) {
(void)f746(c2_12231->v, K_12238, q2_12236, skin3_12249, base10_12241);
} else {
{
(void)({ Value t11204 = ({ Value t11203 = add(TX(563), skin3_12249); add(t11203, get(K_12238, NM(48), SITE(7291))); }); Value t11205 = listed({Value((-0.14)), Value((-0.1)), Value(0.17), Value(0.22)}); f742(t11204, t11205, Value(function(w745, "", 0, {q2_12236, Value(reinterpret_cast<uint64_t>(A3_12266), 0), K_12238, Value(reinterpret_cast<uint64_t>(c2_12231), 0), fine_12244, base10_12241, m0_12234, skin3_12249, near13_12243}, 2)), c2_12231, q2_12236, base10_12241, fine_12244, near13_12243, close3_12245, al_12246, A3_12266, K_12238); });
(void)({ const Value t11206 = K_12238; ({ const Value t11207[] = {Value(0.074), Value(0.1), Value(0.0098), TX(615)}; invoke(t11206, NM(832), SITE(7292), t11207, uint32_t(4)); }); });
if (truthy(near13_12243)) {
{
(void)({ const Value t11208 = c2_12231->v; invoke(t11208, NM(174), SITE(7293), nullptr, uint32_t(0)); });
(void)({ const Value t11209 = c2_12231->v; ({ const Value t11210[] = {Value(0.121), Value(0.056)}; invoke(t11209, NM(181), SITE(7294), t11210, uint32_t(2)); }); });
(void)({ const Value t11211 = c2_12231->v; ({ const Value t11212[] = {Value(0.114), Value(0.05)}; invoke(t11211, NM(180), SITE(7295), t11212, uint32_t(2)); }); });
(void)({ const Value t11213 = K_12238; ({ const Value t11214[] = {TX(616), Value(0.006)}; invoke(t11213, NM(322), SITE(7296), t11214, uint32_t(2)); }); });
double op_12317 = (truthy(eat_12247) ? (0.006 * num(add(Value(1.0), ({ const Value t11215[] = {Value((num(T5_12240) * 9.0))}; call(G.sin4_1080, undefined, t11215, uint32_t(1)); })))) : 0.0);
(void)({ const Value t11216 = c2_12231->v; invoke(t11216, NM(174), SITE(7297), nullptr, uint32_t(0)); });
(void)({ const Value t11217 = c2_12231->v; ({ const Value t11218[] = {Value((truthy(get(q2_12236, NM(809), SITE(7298))) ? 0.127 : 0.135)), Value(0.026)}; invoke(t11217, NM(181), SITE(7299), t11218, uint32_t(2)); }); });
(void)({ const Value t11219 = c2_12231->v; ({ const Value t11220[] = {Value(0.108), Value((0.013 - op_12317)), Value(0.088), Value(0.023)}; invoke(t11219, NM(227), SITE(7300), t11220, uint32_t(4)); }); });
(void)({ const Value t11221 = K_12238; ({ const Value t11222[] = {TX(617), Value(0.0055)}; invoke(t11221, NM(322), SITE(7301), t11222, uint32_t(2)); }); });
(void)({ const Value t11223 = c2_12231->v; invoke(t11223, NM(174), SITE(7302), nullptr, uint32_t(0)); });
(void)({ const Value t11224 = c2_12231->v; ({ const Value t11225[] = {Value(0.087), Value(0.088)}; invoke(t11224, NM(181), SITE(7303), t11225, uint32_t(2)); }); });
(void)({ const Value t11226 = c2_12231->v; ({ const Value t11227[] = {Value(0.08), Value(0.076), Value(0.067), Value(0.077)}; invoke(t11226, NM(227), SITE(7304), t11227, uint32_t(4)); }); });
(void)({ const Value t11228 = K_12238; ({ const Value t11229[] = {TX(618), Value(0.005)}; invoke(t11228, NM(322), SITE(7305), t11229, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t11230 = c2_12231->v; invoke(t11230, NM(38), SITE(7306), nullptr, uint32_t(0)); });
if (!truthy(walks2_12237)) {
{
(void)({ const Value t11231 = c2_12231->v; invoke(t11231, NM(174), SITE(7307), nullptr, uint32_t(0)); });
(void)f739(element(arms_12258, 0.0), c2_12231);
(void)({ const Value t11232 = K_12238; invoke(t11232, NM(47), SITE(7308), nullptr, uint32_t(0)); });
(void)({ const Value t11233 = K_12238; ({ const Value t11234[] = {base10_12241}; invoke(t11233, NM(176), SITE(7309), t11234, uint32_t(1)); }); });
(void)({ const Value t11235 = K_12238; ({ const Value t11236[] = {Value(0.4), Value(0.22)}; invoke(t11235, NM(862), SITE(7310), t11236, uint32_t(2)); }); });
if (truthy(fine_12244)) {
{
(void)({ const Value t11237 = c2_12231->v; invoke(t11237, NM(174), SITE(7311), nullptr, uint32_t(0)); });
(void)({ Value t11238 = c2_12231->v; Value t11239 = element(element(paws_12259, 0.0), 1.0); f676(t11238, t11239, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t11240 = K_12238; ({ const Value t11241[] = {hand7_12250}; invoke(t11240, NM(176), SITE(7312), t11241, uint32_t(1)); }); });
if (truthy(({ const bool t11242 = less(eat_12247, Value(0.3), 1); !t11242 ? Value(t11242) : near13_12243; }))) {
{
Value t_12318 = element(element(element(paws_12259, 0.0), 1.0), 2.0);
(void)({ const Value t11243 = c2_12231->v; invoke(t11243, NM(174), SITE(7313), nullptr, uint32_t(0)); });
(void)({ const Value t11244 = c2_12231->v; ({ const Value t11245[] = {add(element(t_12318, 0.0), Value(0.004)), add(element(t_12318, 1.0), Value(0.004)), Value(0.017), Value(0.0), Value(G.TAU17_1079)}; invoke(t11244, NM(190), SITE(7314), t11245, uint32_t(5)); }); });
(void)({ const Value t11246 = K_12238; ({ const Value t11247[] = {({ const Value t11248 = K_12238; ({ const Value t11249[] = {TX(619)}; invoke(t11248, NM(282), SITE(7315), t11249, uint32_t(1)); }); })}; invoke(t11246, NM(176), SITE(7316), t11247, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(close3_12245)) {
for (Walk t11250(({ const Value t11251 = element(paws_12259, 0.0); ({ const Value t11252[] = {Value(0.0), Value((truthy(walks2_12237) ? 2.0 : 1.0))}; invoke(t11251, NM(226), SITE(7317), t11252, uint32_t(2)); }); })); t11250.next();) { Value p_12319 = t11250.now();
{
(void)({ const Value t11253 = c2_12231->v; invoke(t11253, NM(174), SITE(7318), nullptr, uint32_t(0)); });
for (Walk t11254(listed({Value(0.0), Value(0.014)})); t11254.next();) { Value e_12320 = t11254.now();
{
(void)({ const Value t11255 = c2_12231->v; ({ const Value t11256[] = {Value(((num(element(element(p_12319, 2.0), 0.0)) - num(e_12320)) - 0.022)), add(element(element(p_12319, 2.0), 1.0), Value(0.009))}; invoke(t11255, NM(181), SITE(7319), t11256, uint32_t(2)); }); });
(void)({ const Value t11257 = c2_12231->v; ({ const Value t11258[] = {Value(((num(element(element(p_12319, 2.0), 0.0)) - num(e_12320)) - 0.006)), Value((num(element(element(p_12319, 2.0), 1.0)) - 0.004))}; invoke(t11257, NM(180), SITE(7320), t11258, uint32_t(2)); }); });
}
}
(void)({ const Value t11259 = K_12238; ({ const Value t11260[] = {TX(620), Value(0.004)}; invoke(t11259, NM(322), SITE(7321), t11260, uint32_t(2)); }); });
}
}
}
(void)({ const Value t11261 = c2_12231->v; invoke(t11261, NM(38), SITE(7322), nullptr, uint32_t(0)); });
return undefined;
}
// function 30888
Value w790(const Call& c) { (void)c;   const Value k_12740 = c.fn->held_()[0];  Value u_12741 = c[0]; 
return Value(equal(get(u_12741, NM(158), SITE(8170)), k_12740));
}
// r 32102
Value w869(const Call& c) { Globals& G = *now_; (void)c;   const Value i_13191 = c.fn->held_()[0];  Value n3_13212 = c[0]; 
return ({ const Value t13644[] = {({ const Value t13645 = get(i_13191, NM(131), SITE(8865)); truthy(t13645) ? t13645 : Value(1.0); }), n3_13212}; call(G.hash_228, undefined, t13644, uint32_t(2)); });
}
// function 33450
Value w961(const Call& c) { (void)c;   const Value l_13621 = c.fn->held_()[0];  Value a2_13624 = c[0]; Value i_13625 = c[1]; 
return Value(({ const double t15030 = (less(i_13625, Value((num(lengthOf(l_13621, SITE(9664))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_13624, NM(139), Value(t15030), SITE(9665)); t15030; }));
}
// function 33682
Value w1008(const Call& c) { (void)c;     Value a2_13718 = c[0]; 
return ({ const Value t15501 = a2_13718; ({ const Value t15502[] = {TX(776), Value(2.0)}; invoke(t15501, NM(949), SITE(9981), t15502, uint32_t(2)); }); });
}
// function 33921
static Sleeper g1042(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_13789 = c.fn->held_()[0]; const Value a2_13791 = c.fn->held_()[1];  
while (less(get(t_13789, NM(665), SITE(10348)), Value(0.0), 1)) {
{
(void)({ const Value t16019 = ({ Value t16018 = get(a2_13791, NM(7), SITE(10349)); add(t16018, Value((num(get(a2_13791, NM(139), SITE(10350))) * 0.42))); }); set(t_13789, NM(7), t16019, SITE(10351)); t16019; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1042(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1042(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34214
static Sleeper g1099(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_13903 = c.fn->held_()[0]; const Value s2_13902 = c.fn->held_()[1]; const Value S37_13901 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t16651 = o_13903; ({ const Value t16652[] = {(less(s2_13902, Value(0.0), 1) ? Value((num(element(get(S37_13901, NM(337), SITE(10802)), 0.0)) - 3.0)) : add(element(get(S37_13901, NM(337), SITE(10803)), 1.0), Value(3.0))), get(S37_13901, NM(133), SITE(10804)), made(SHAPE(207), {Value(4.6)})}; invoke(t16651, NM(945), SITE(10805), t16652, uint32_t(3)); }); })});
(void)({ const bool t16653 = true; set(o_13903, NM(955), Value(t16653), SITE(10806)); t16653; });
co_return undefined;
}
Value w1099(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1099(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34224
static Sleeper g1101(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13906 = c[0]; 
Value l_13907 = ({ const Value t16656[] = {S37_13906, Value(function(w1102, "", 1, {}, 2)), Value(3.0)}; call(G.group_1289, undefined, t16656, uint32_t(3)); });
(void)({ const Value t16657 = l_13907; ({ const Value t16658[] = {Value(function(w1103, "", 1, {}, 2))}; invoke(t16657, NM(21), SITE(10808), t16658, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16659 = S37_13906; ({ Arr* t16660 = array(1); spread(t16660, ({ const Value t16661 = l_13907; ({ const Value t16662[] = {Value(function(w1104, "", 2, {S37_13906}, 2))}; invoke(t16661, NM(16), SITE(10809), t16662, uint32_t(1)); }); })); const Value t16660r = invoke(t16659, NM(285), SITE(10810), t16660->a, uint32_t(t16660->n)); keep(t16660); t16660r; }); })});
(void)(co_await Each{({ const Value t16663 = S37_13906; ({ const Value t16664[] = {({ const Value t16665 = element(l_13907, 0.0); ({ const Value t16666[] = {TX(1016), Value(5.0), made(SHAPE(118), {TX(1016)})}; invoke(t16665, NM(949), SITE(10811), t16666, uint32_t(3)); }); }), ({ const Value t16667 = element(l_13907, 1.0); ({ const Value t16668[] = {TX(661), Value(5.0), made(SHAPE(118), {TX(665)})}; invoke(t16667, NM(949), SITE(10812), t16668, uint32_t(3)); }); }), ({ const Value t16669 = element(l_13907, 2.0); ({ const Value t16670[] = {TX(842), Value(5.0), made(SHAPE(118), {TX(793)})}; invoke(t16669, NM(949), SITE(10813), t16670, uint32_t(3)); }); })}; invoke(t16663, NM(285), SITE(10814), t16664, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16671 = element(l_13907, 0.0); ({ const Value t16672[] = {TX(511), Value(2.0)}; invoke(t16671, NM(949), SITE(10815), t16672, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16673 = S37_13906; ({ const Value t16674[] = {({ const Value t16675 = element(l_13907, 0.0); ({ const Value t16676[] = {TX(511), Value(3.0)}; invoke(t16675, NM(949), SITE(10816), t16676, uint32_t(2)); }); }), ({ const Value t16677 = element(l_13907, 1.0); ({ const Value t16678[] = {TX(661), Value(3.0), made(SHAPE(235), {TX(665), get(element(l_13907, 0.0), NM(139), SITE(10817))})}; invoke(t16677, NM(949), SITE(10818), t16678, uint32_t(3)); }); }), ({ const Value t16679 = element(l_13907, 2.0); ({ const Value t16680[] = {TX(837), Value(3.0)}; invoke(t16679, NM(949), SITE(10819), t16680, uint32_t(2)); }); })}; invoke(t16673, NM(285), SITE(10820), t16674, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16681 = S37_13906; ({ Arr* t16682 = array(1); spread(t16682, ({ const Value t16683 = l_13907; ({ const Value t16684[] = {Value(function(w1105, "", 1, {}, 2))}; invoke(t16683, NM(16), SITE(10821), t16684, uint32_t(1)); }); })); const Value t16682r = invoke(t16681, NM(285), SITE(10822), t16682->a, uint32_t(t16682->n)); keep(t16682); t16682r; }); })});
(void)(co_await Each{({ const Value t16685 = S37_13906; ({ Arr* t16686 = array(1); spread(t16686, ({ const Value t16687 = l_13907; ({ const Value t16688[] = {Value(function(w1106, "", 1, {}, 2))}; invoke(t16687, NM(16), SITE(10823), t16688, uint32_t(1)); }); })); const Value t16686r = invoke(t16685, NM(285), SITE(10824), t16686->a, uint32_t(t16686->n)); keep(t16686); t16686r; }); })});
co_return undefined;
}
Value w1101(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1101(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34480
static Sleeper g1143(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_13994 = c.fn->held_()[0]; const Value v_13996 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17229 = c2_13994; ({ const Value t17230[] = {Value((num(get(v_13996, NM(7), SITE(11165))) - 1.2)), get(v_13996, NM(109), SITE(11166)), made(SHAPE(207), {Value(1.1)})}; invoke(t17229, NM(945), SITE(11167), t17230, uint32_t(3)); }); })});
co_return undefined;
}
Value w1143(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1143(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34576
Value w1160(const Call& c) { (void)c;     Value q2_14029 = c[0]; 
return Value(equal(get(q2_14029, NM(963), SITE(11322)), TX(1175)));
}
// function 35077
static Sleeper g1219(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_14163 = c.fn->held_()[0]; const Value c2_14167 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18554 = a2_14163; ({ const Value t18555[] = {Value((num(get(c2_14167, NM(7), SITE(12055))) - 0.6)), get(c2_14167, NM(109), SITE(12056))}; invoke(t18554, NM(945), SITE(12057), t18555, uint32_t(2)); }); })});
(void)({ const bool t18556 = true; set(a2_14163, NM(955), Value(t18556), SITE(12058)); t18556; });
co_return undefined;
}
Value w1219(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1219(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35344
static Sleeper g1236(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_14225 = c.fn->held_()[0]; const Value f3_14219 = c.fn->held_()[1]; const Value S37_14216 = c.fn->held_()[2];  
(void)({ const Value t19183 = TX(1204); set(b_14225, NM(973), t19183, SITE(12493)); t19183; });
(void)(co_await Each{({ const Value t19184 = b_14225; ({ const Value t19185[] = {({ Value t19188 = get(f3_14219, NM(7), SITE(12494)); add(t19188, ({ const Value t19186 = S37_14216; ({ const Value t19187[] = {Value((-1.8)), Value(1.4)}; invoke(t19186, NM(140), SITE(12495), t19187, uint32_t(2)); }); })); }), get(b_14225, NM(133), SITE(12496)), made(SHAPE(207), {Value(1.8)})}; invoke(t19184, NM(945), SITE(12497), t19185, uint32_t(3)); }); })});
(void)({ const Value t19189 = TX(1205); set(b_14225, NM(973), t19189, SITE(12498)); t19189; });
(void)({ const double t19190 = 1.0; set(b_14225, NM(790), Value(t19190), SITE(12499)); t19190; });
(void)(co_await Each{({ const Value t19191 = S37_14216; ({ const Value t19192[] = {({ const Value t19193 = S37_14216; ({ const Value t19194[] = {Value(2.0), Value(5.0)}; invoke(t19193, NM(140), SITE(12500), t19194, uint32_t(2)); }); })}; invoke(t19191, NM(881), SITE(12501), t19192, uint32_t(1)); }); })});
(void)({ const double t19195 = 0.0; set(b_14225, NM(790), Value(t19195), SITE(12502)); t19195; });
co_return undefined;
}
Value w1236(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1236(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36146
Value w1340(const Call& c) { (void)c;     Value a2_14465 = c[0]; 
return ({ const Value t20729 = a2_14465; ({ const Value t20730[] = {Value(1.0)}; invoke(t20729, NM(951), SITE(13498), t20730, uint32_t(1)); }); });
}
// solids 38673
Value f1508(Value P15_14986, Value land2_14987) { Globals& G = *now_; 
Value l_14988 = Value(array());
if (equal(get(P15_14986, NM(56), SITE(15576)), TX(41))) {
{
bool shade8_14996 = (!equal(get(land2_14987, NM(49), SITE(15577)), TX(35)) && !equal(get(land2_14987, NM(49), SITE(15578)), TX(42)));
for (Walk t23900(G.TABLES_1259); t23900.next();) { Value x_14998 = t23900.now();
{
(void)f1509(TX(703), x_14998, Value(G.TZ_1261), 0.6, 0.4, undefined, l_14988);
for (Walk t23901(listed({Value((-1.0)), Value(1.0)})); t23901.next();) { Value q2_14999 = t23901.now();
{
(void)({ Value t23902 = add(x_14998, Value((num(q2_14999) * 1.05))); f1509(TX(1386), t23902, Value(G.TZ_1261), 0.45, 0.3, undefined, l_14988); });
if (shade8_14996) {
{
(void)({ Value t23903 = add(x_14998, Value((num(q2_14999) * 1.75))); f1509(TX(1387), t23903, Value((G.TZ_1261 - 0.8)), 0.06, 0.06, undefined, l_14988); });
(void)({ Value t23904 = add(x_14998, Value((num(q2_14999) * 1.6))); f1509(TX(1387), t23904, Value((G.TZ_1261 + 0.9)), 0.06, 0.06, undefined, l_14988); });
}
}
}
}
}
}
for (Walk t23905(G.LAMPS3_1263); t23905.next();) { Value x_15000 = t23905.now();
(void)f1509(TX(1388), x_15000, Value(24.55), 0.1, 0.1, undefined, l_14988);
}
(void)f1509(TX(1337), Value((G.BIN_1264 + 0.15)), Value(24.5), 0.5, 0.22, undefined, l_14988);
(void)({ double t23908 = (num(({ Value t23906 = get(G.WC_1262, NM(120), SITE(15579)); add(t23906, get(G.WC_1262, NM(121), SITE(15580))); })) / 2.0); Value t23909 = add(get(G.WC_1262, NM(133), SITE(15581)), Value(1.6)); f1509(TX(700), Value(t23908), t23909, ((({ Value t23907 = get(G.WC_1262, NM(121), SITE(15582)); (num(t23907) - num(get(G.WC_1262, NM(120), SITE(15583)))); }) / 2.0) + 0.1), 1.55, undefined, l_14988); });
(void)({ Value t23910 = add(get(G.WC_1262, NM(121), SITE(15584)), Value(0.35)); f1509(TX(1389), t23910, get(G.WC_1262, NM(133), SITE(15585)), 0.28, 0.22, undefined, l_14988); });
(void)f1509(TX(701), Value(G.BOARD2_1265), Value(25.4), 1.0, 0.1, undefined, l_14988);
(void)f1509(TX(1390), Value(G.SCOPE_1266), Value(27.4), 0.15, 0.15, undefined, l_14988);
if (((equal(get(land2_14987, NM(49), SITE(15586)), TX(35)) || equal(get(land2_14987, NM(49), SITE(15587)), TX(42))) || equal(get(land2_14987, NM(49), SITE(15588)), TX(33)))) {
{
(void)f1509(TX(1391), Value((-22.1)), Value(26.6), 1.9, 0.3, undefined, l_14988);
(void)f1509(TX(684), Value((-18.2)), Value(26.6), 1.1, 0.3, undefined, l_14988);
}
}

(void)({ const Value t23911 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t23912[] = {Value(function(w1511, "", 2, {P15_14986, l_14988}, 2))}; invoke(t23911, NM(21), SITE(15589), t23912, uint32_t(1)); }); });
}
} else {
{
{ double q2_15005 = (-2.0);
for (; (q2_15005 < 3.0); (q2_15005 = (q2_15005 + 1.0))) {
(void)f1509(TX(227), Value((q2_15005 * 6.6)), Value(18.2), 0.47, 0.25, undefined, l_14988);
} }
Value S37_15004 = ({ const Value t23914 = get(land2_14987, NM(540), SITE(15590)); truthy(t23914) ? t23914 : Value(object()); });
if (!truthy(get(S37_15004, NM(291), SITE(15591)))) {
for (Walk t23915(({ const Value t23916 = get(S37_15004, NM(903), SITE(15592)); truthy(t23916) ? t23916 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t23915.next();) { Value x_15006 = t23915.now();
(void)f1509(TX(1387), Value(({ double t23917 = (num(x_15006) * 0.99); (t23917 + (equal(x_15006, Value(0.0)) ? 3.3 : 0.0)); })), Value(18.2), 0.15, 0.15, undefined, l_14988);
}
}
for (Walk t23918((equal(get(land2_14987, NM(49), SITE(15594)), TX(59)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(get(land2_14987, NM(49), SITE(15593)), TX(35)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t23918.next();) { Value x_15007 = t23918.now();
(void)f1509(TX(1387), x_15007, Value(14.3), 0.3, 0.2, undefined, l_14988);
}
}
}
return l_14988;
}
// put7 38674
Value f1509(Value name_14990, Value x_14991, Value z_14992, double w_14993, double d_14994, Value o_14995, Value l_14988) { 
return ({ const Value t23919 = l_14988; ({ const Value t23920[] = {({ Obj* t23921 = object(6); t23921->put(NM(64), name_14990); t23921->put(NM(7), x_14991); t23921->put(NM(133), z_14992); t23921->put(NM(4), Value(w_14993)); t23921->put(NM(232), Value(d_14994)); copyInto(t23921, o_14995); Value{t23921}; })}; invoke(t23919, NM(2), SITE(15595), t23920, uint32_t(1)); }); });
}
// bezierCurveTo 46405
Value w1649(const Call& c) { (void)c;   const Value o_16181 = c.fn->held_()[0]; const double c2_16176 = num(c.fn->held_()[1]); const double d_16177 = num(c.fn->held_()[2]);  Value a2_16187 = c[0]; Value b_16188 = c[1]; Value e_16189 = c[2]; Value g_16190 = c[3]; Value x_16191 = c[4]; Value y_16192 = c[5]; 
return ({ const Value t26468 = o_16181; ({ Arr* t26469 = array(3); spread(t26469, f1646(a2_16187, b_16188, c2_16176, d_16177)); spread(t26469, f1646(e_16189, g_16190, c2_16176, d_16177)); spread(t26469, f1646(x_16191, y_16192, c2_16176, d_16177)); const Value t26469r = invoke(t26468, NM(228), SITE(17473), t26469->a, uint32_t(t26469->n)); keep(t26469); t26469r; }); });
}
// arc 46405
Value w1651(const Call& c) { (void)c;   const Value o_16181 = c.fn->held_()[0]; const double t_16175 = num(c.fn->held_()[1]); const double c2_16176 = num(c.fn->held_()[2]); const double d_16177 = num(c.fn->held_()[3]);  Value x_16193 = c[0]; Value y_16194 = c[1]; Value r_16195 = c[2]; Value a2_16196 = c[3]; Value b_16197 = c[4]; Value cc_16198 = c[5]; 
return ({ const Value t26471 = o_16181; ({ Arr* t26472 = array(5); spread(t26472, f1646(x_16193, y_16194, c2_16176, d_16177)); t26472->push(Value((num(r_16195) / 100.0))); t26472->push(add(a2_16196, Value(t_16175))); t26472->push(add(b_16197, Value(t_16175))); t26472->push(cc_16198); const Value t26472r = invoke(t26471, NM(190), SITE(17475), t26472->a, uint32_t(t26472->n)); keep(t26472); t26472r; }); });
}
// h5 58204
Value f2068(Value o_19982, Value world_19414, double n3_19936, Box* k2_19972, Box* q2_19971) { Globals& G = *now_; 
return ({ const Value t35088[] = {get(world_19414, NM(131), SITE(22723)), Value(((1752.0 + n3_19936) + (20.0 * num(k2_19972->v)))), add(Value((num(q2_19971->v) * 8.0)), o_19982)}; call(G.hash_228, undefined, t35088, uint32_t(3)); });
}
Value w2068(const Call& c) { (void)c; const Value world_19414 = c.fn->held_()[0]; const double n3_19936 = num(c.fn->held_()[1]); Box* k2_19972 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* q2_19971 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2068(c[0], world_19414, n3_19936, k2_19972, q2_19971)); }
// top3 59161
Value f2164(double i_20667, Value world_19414, double gap3_20656, Box* PX_19448, double z_20651, Box* RG_19426, Value st4_19415, Box* land2_19430, Box* PY_19449, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, bool pole2_20652, Box* yh_19445, Box* H0_19442) { Globals& G = *now_; 
double X_20668 = ((i_20667 + (0.15 * num(({ const Value t36620[] = {get(world_19414, NM(131), SITE(23556)), Value(640.0), Value(i_20667)}; call(G.hash_228, undefined, t36620, uint32_t(3)); })))) * gap3_20656); Value x_20669 = f2318(Value(X_20668), Value(z_20651), carX_19443, s2_19435, f3_19433, dz_19425); Value G17_20670 = ({ const Value t36623 = element(RG_19426->v, get(({ const Value t36621 = world_19414; ({ const Value t36622[] = {Value(X_20668), get(st4_19415, NM(147), SITE(23557))}; invoke(t36621, NM(53), SITE(23558), t36622, uint32_t(2)); }); }), NM(393), SITE(23559))); truthy(t36623) ? t36623 : Value(object()); }); Value H6_20671 = ({ const Value t36624 = land2_19430->v; ({ const Value t36625[] = {Value(X_20668), Value(z_20651)}; invoke(t36624, NM(53), SITE(23560), t36625, uint32_t(2)); }); }); Value dry7_20672 = ({ const Value t36633 = ({ const Value t36628 = f2163(X_20668, world_19414, pole2_20652, st4_19415); !truthy(t36628) ? t36628 : Value(!truthy(({ const Value t36626 = get(land2_19430->v, NM(349), SITE(23561)); ({ const Value t36627[] = {Value(X_20668), Value(z_20651)}; invoke(t36626, NM(508), SITE(23562), t36627, uint32_t(2)); }); }))); }); !truthy(t36633) ? t36633 : Value(less(H6_20671, (truthy(get(G17_20670, NM(477), SITE(23568))) ? Value((Jmax(0.0, num(({ const Value t36632 = ({ Value t36630; t36630 = ({ const Value t36631 = get(G17_20670, NM(437), SITE(23563)); if (t36631.none()) goto L36629; get(t36631, NM(438), SITE(23564)); }); L36629: t36630; }); truthy(t36632) ? t36632 : Value(0.0); }))) + 0.5)) : (truthy(get(G17_20670, NM(437), SITE(23567))) ? add(get(get(G17_20670, NM(437), SITE(23565)), NM(438), SITE(23566)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_20669, Value((f2319(H6_20671, Value(z_20651), yh_19445, H0_19442, f3_19433, dz_19425) + 1.0)), Value(X_20668), dry7_20672});
}
// fits3 59705
bool f2182(double X_20862, Value z_20863, Value what_20864, bool far7_20865, Value RR_20866, Value world_19414, Box* land2_19430, Value rill_19493, Box* seaNow_19537) { 
return (!truthy(({ const Value t37354 = ({ const bool t37346 = less(z_20863, Value(45.0), 1); !t37346 ? Value(t37346) : (truthy(({ Value t37343; t37343 = ({ const Value t37344 = get(get(world_19414, NM(78), SITE(23960)), NM(1455), SITE(23961)); if (t37344.none()) goto L37342; ({ const Value t37345[] = {what_20864}; invoke(t37344, NM(57), SITE(23962), t37345, uint32_t(1)); }); }); L37342: t37343; })) ? Value(({ Value t37319 = ({ const Value t37316 = land2_19430->v; ({ const Value t37317[] = {Value(X_20862), z_20863}; invoke(t37316, NM(53), SITE(23950), t37317, uint32_t(2)); }); }); less(t37319, Value((num(({ const Value t37318 = rill_19493; truthy(t37318) ? t37318 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t37339; t37339 = ({ const Value t37340 = get(get(world_19414, NM(78), SITE(23957)), NM(1454), SITE(23958)); if (t37340.none()) goto L37338; ({ const Value t37341[] = {what_20864}; invoke(t37340, NM(57), SITE(23959), t37341, uint32_t(1)); }); }); L37338: t37339; })) ? Value(({ Value t37323 = ({ const Value t37320 = land2_19430->v; ({ const Value t37321[] = {Value(X_20862), z_20863}; invoke(t37320, NM(53), SITE(23951), t37321, uint32_t(2)); }); }); less(t37323, add(({ const Value t37322 = rill_19493; truthy(t37322) ? t37322 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t37337 = ({ const Value t37334 = ({ const Value t37331 = ({ const Value t37326 = seaNow_19537->v; !truthy(t37326) ? t37326 : Value(less(({ const Value t37324 = land2_19430->v; ({ const Value t37325[] = {Value(X_20862), z_20863}; invoke(t37324, NM(53), SITE(23952), t37325, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t37331) ? t37331 : ({ const Value t37330 = rill_19493; !truthy(t37330) ? t37330 : Value(({ Value t37329 = ({ const Value t37327 = land2_19430->v; ({ const Value t37328[] = {Value(X_20862), z_20863}; invoke(t37327, NM(53), SITE(23953), t37328, uint32_t(2)); }); }); less(t37329, add(rill_19493, Value(1.0)), 0); })); }); }); truthy(t37334) ? t37334 : Value(less(({ const Value t37332 = land2_19430->v; ({ const Value t37333[] = {Value(X_20862), z_20863}; invoke(t37332, NM(321), SITE(23954), t37333, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t37337) ? t37337 : ({ const Value t37335 = get(land2_19430->v, NM(349), SITE(23955)); ({ const Value t37336[] = {Value(X_20862), z_20863}; invoke(t37335, NM(508), SITE(23956), t37336, uint32_t(2)); }); }); }))); }); truthy(t37354) ? t37354 : ({ const Value t37353 = get(RR_20866, NM(63), SITE(23963)); !truthy(t37353) ? t37353 : Value((truthy(({ const Value t37351 = what_20864; ({ const Value t37352[] = {TX(224)}; invoke(t37351, NM(369), SITE(23966), t37352, uint32_t(1)); }); })) ? less(({ const Value t37347 = land2_19430->v; ({ const Value t37348[] = {Value(X_20862)}; invoke(t37347, NM(63), SITE(23964), t37348, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_20864, TX(1840)) && less(({ const Value t37349 = land2_19430->v; ({ const Value t37350[] = {Value(X_20862)}; invoke(t37349, NM(63), SITE(23965), t37350, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_20863, Value(52.0), 1) && far7_20865) && !truthy(({ Value t37356; t37356 = ({ const Value t37357 = get(get(world_19414, NM(78), SITE(23967)), NM(1455), SITE(23968)); if (t37357.none()) goto L37355; ({ const Value t37358[] = {what_20864}; invoke(t37357, NM(57), SITE(23969), t37358, uint32_t(1)); }); }); L37355: t37356; }))) && f2181(X_20862, z_20863, world_19414, land2_19430)));
}
// stroll2 59957
Value f2201(Value q2_21001, Value reach7_21002, Value speed_21003, Value look7_21004, Value pet2_21005, Value friend_21006, Box* time_19427, Box* folk3_19623, Box* animal_19625, Box* note2_19517, Box* c2_19412, Box* PX_19448, Value box10_19413, Box* right_19447, Box* WX_19470, Box* f3_19433, Box* dz_19425, Box* PY_19449, Value world_19414, Box* land2_19430, Box* tone3_19512, Box* L3_19469, Box* line8_19508, Box* airy2_19510, Box* carX_19443, Box* s2_19435, Value st4_19415, Box* keep4_19523, Box* big3_19516, Box* turn5_19429, Box* sunX_19454, Box* view10_19450, Box* along3_19630, Box* inTunnel_19529, Box* v_19422, Box* vel_19421, Box* k_19432, Box* H0_19442, Box* yh_19445, Box* bot_19446, Box* X02_19547, Box* X12_19548, Box* pale2_19507, Box* white2_19463, Box* here3_19440, Box* here__19467, Box* sky2_19451, Box* lamps3_19482, Box* lampK_19479, Box* glare_19486, Box* thick_19488, Box* win3_19491, Box* hour_19487, Box* dew_19515, Box* doy_19458, Box* sunEl_19452, Box* bare6_19460, Box* autumn2_19459, Box* snow2_19461, Box* ra_19464, Box* rb_19465, Box* rt_19466, Box* RG_19426, Box* now4_19494, Box* own9_19420, Box* len2_19431, Box* water5_19528, Box* seaNow_19537, Box* FARS2_19542, Box* motor_19543, Box* across3_19588, Box* frost_19502, Box* dry6_19503, Box* ground5_19505, Box* rock3_19506, Box* smear_19513, Box* ride6_19667, Box* veh_19669, Box* lives_19619, Box* herd_19627, Box* stroll2_19624, Box* looks_19622, Box* dust2_19628, Box* blinkOn_19629, Box* headlamp_19671, Box* near13_19556, Box* clearOf_19563, Box* kit__19519) { 
double T6_21007 = ((num(reach7_21002) * 2.0) / num(speed_21003)); double u_21008 = Jmod(num(({ double t37772 = (num(time_19427->v) / T6_21007); add(Value(t37772), ({ const Value t37770 = q2_21001; ({ const Value t37771[] = {Value(1.0)}; invoke(t37770, NM(152), SITE(24225), t37771, uint32_t(1)); }); })); })), 2.0); double go4_21009 = ((u_21008 < 1.0) ? u_21008 : (2.0 - u_21008)); double dir_21010 = ((u_21008 < 1.0) ? 1.0 : (-1.0)); Value X13_21011 = ({ Value t37773 = get(q2_21001, NM(77), SITE(24226)); add(t37773, Value((((go4_21009 - 0.5) * 2.0) * num(reach7_21002)))); }); double walk6_21012 = ({ double t37774 = ((((go4_21009 * num(reach7_21002)) * 2.0) / 0.72) * M_PI); (t37774 * (truthy(get(look7_21004, NM(158), SITE(24228))) ? (1.0 / num(get(look7_21004, NM(158), SITE(24227)))) : 1.0)); });
(void)({ Value t37776 = get(q2_21001, NM(133), SITE(24229)); f2199(X13_21011, t37776, ({ Obj* t37775 = object(5); copyInto(t37775, look7_21004); t37775->put(NM(136), Value(walk6_21012)); t37775->put(NM(139), Value(dir_21010)); t37775->put(NM(948), pet2_21005); t37775->put(NM(49), add(Value(700000.0), get(q2_21001, NM(135), SITE(24230)))); Value{t37775}; }), note2_19517, c2_19412, PX_19448, box10_19413, right_19447, WX_19470, f3_19433, dz_19425, PY_19449, world_19414, land2_19430, tone3_19512, L3_19469, line8_19508, airy2_19510, time_19427, carX_19443, s2_19435, st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, v_19422, vel_19421, k_19432, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, pale2_19507, white2_19463, here3_19440, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); });
if (truthy(friend_21006)) {
(void)({ double t37778 = (num(X13_21011) - (dir_21010 * 1.1)); Value t37779 = get(q2_21001, NM(133), SITE(24231)); f2199(Value(t37778), t37779, ({ Obj* t37777 = object(5); copyInto(t37777, friend_21006); t37777->put(NM(136), Value((walk6_21012 + 1.0))); t37777->put(NM(139), Value(dir_21010)); t37777->put(NM(158), Value(0.97)); t37777->put(NM(49), add(Value(800000.0), get(q2_21001, NM(135), SITE(24232)))); Value{t37777}; }), note2_19517, c2_19412, PX_19448, box10_19413, right_19447, WX_19470, f3_19433, dz_19425, PY_19449, world_19414, land2_19430, tone3_19512, L3_19469, line8_19508, airy2_19510, time_19427, carX_19443, s2_19435, st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, v_19422, vel_19421, k_19432, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, pale2_19507, white2_19463, here3_19440, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); });
}
if (truthy(pet2_21005)) {
(void)({ Value t37783 = add(X13_21011, Value((dir_21010 * 1.5))); Value t37784 = get(q2_21001, NM(133), SITE(24233)); f2202(pet2_21005, t37783, t37784, made(SHAPE(425), {Value(dir_21010), Value((walk6_21012 * 1.8)), ({ Value t37782 = listed({TX(1867), TX(1868), TX(1869)}); element(t37782, double(i32((num(({ const Value t37780 = q2_21001; ({ const Value t37781[] = {Value(6.0)}; invoke(t37780, NM(152), SITE(24234), t37781, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value((num(time_19427->v) * 5.0))}), note2_19517, c2_19412, PX_19448, box10_19413, right_19447, f3_19433, dz_19425, PY_19449, world_19414, land2_19430, tone3_19512, L3_19469, airy2_19510, time_19427, line8_19508, WX_19470, here3_19440, carX_19443, s2_19435, yh_19445, H0_19442, st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, v_19422, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, pale2_19507, white2_19463, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); });
}
return undefined;
}
Value w2201(const Call& c) { (void)c; Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_19517 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_19413 = c.fn->held_()[6]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* WX_19470 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19414 = c.fn->held_()[12]; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value st4_19415 = c.fn->held_()[20]; Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2201(c[0], c[1], c[2], c[3], c[4], c[5], time_19427, folk3_19623, animal_19625, note2_19517, c2_19412, PX_19448, box10_19413, right_19447, WX_19470, f3_19433, dz_19425, PY_19449, world_19414, land2_19430, tone3_19512, L3_19469, line8_19508, airy2_19510, carX_19443, s2_19435, st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, v_19422, vel_19421, k_19432, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, pale2_19507, white2_19463, here3_19440, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, lives_19619, herd_19627, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519)); }
// function 60492
Value w2244(const Call& c) { (void)c;     Value t_21254 = c[0]; 
return Value(!truthy(get(t_21254, NM(76), SITE(24587))));
}
// top3 61419
double f2312(Value X_21796, Value world_19414, Value q2_21629, Value A4_21780, Value B14_21781) { Globals& G = *now_; 
Value k2_21797 = f2311(X_21796, A4_21780, B14_21781, world_19414); double i_21798 = std::floor((num(X_21796) / 0.62));
return (less(k2_21797, Value(0.04), 0) ? 0.0 : ({ double t39915 = (num(k2_21797) * (0.66 + (0.12 * num(({ const Value t39911[] = {get(world_19414, NM(131), SITE(25499)), Value(743.0), Value((num(X_21796) / 5.0))}; call(G.noise_229, undefined, t39911, uint32_t(3)); }))))); (t39915 + ({ double t39914 = (0.03 + ({ double t39913 = (0.1 * (1.0 - num(q2_21629))); (t39913 * num(({ const Value t39912[] = {get(world_19414, NM(131), SITE(25500)), Value(746.0), Value(i_21798)}; call(G.hash_228, undefined, t39912, uint32_t(3)); }))); })); (t39914 * Jmin(1.0, (num(k2_21797) * 4.0))); })); }));
}
// near32 57237
Value f2332(Value key7_21863, Box* now4_19494, Box* RG_19426, Box* ra_19464, Box* rb_19465, Box* rt_19466, Box* doy_19458) { Globals& G = *now_; 
return ({ const Value t39963[] = {f2331(element(element(RG_19426->v, ra_19464->v), key7_21863), doy_19458), f2331(element(element(RG_19426->v, rb_19465->v), key7_21863), doy_19458), rt_19466->v}; call(G.mixc2_1816, undefined, t39963, uint32_t(3)); });
}
// seaRaw 57297
bool f2356(Value X_21918, Value world_19414, Box* RG_19426) { 
const Value t40038 = listOf(({ const Value t40036 = world_19414; ({ const Value t40037[] = {X_21918}; invoke(t40036, NM(416), SITE(25554), t40037, uint32_t(1)); }); })); Value a2_21919 = element(t40038, 0.0); Value b_21920 = element(t40038, 1.0); Value t_21921 = element(t40038, 2.0);
return !!truthy(({ const Value t40041 = ({ const Value t40039 = get(element(RG_19426->v, a2_21919), NM(477), SITE(25555)); !truthy(t40039) ? t40039 : Value(less(t_21921, Value(0.985), 0)); }); truthy(t40041) ? t40041 : ({ const Value t40040 = get(element(RG_19426->v, b_21920), NM(477), SITE(25556)); !truthy(t40040) ? t40040 : Value(less(t_21921, Value(0.015), 1)); }); }));
}
// line8 61621
Value f2444(Value l_22378, Value c2_22359, Value x_22363, double a2_22368, Value b_22369, Value w_22365, double base10_22384, Box* lo_22379, double span7_22383, Value h4_22366, Value air_22381) { 
return ({ const Value t40754 = l_22378; ({ const Value t40755[] = {Value(function(w2445, "", 2, {c2_22359, x_22363, Value(a2_22368), b_22369, w_22365, Value(base10_22384), Value(reinterpret_cast<uint64_t>(lo_22379), 0), Value(span7_22383), h4_22366, air_22381}, 2))}; invoke(t40754, NM(21), SITE(26112), t40755, uint32_t(1)); }); });
}
// faint 65025
Value f2518(Value f3_22857, Value steep3_22854, Value c2_22850) { 
if (less(steep3_22854, Value(0.02), 0)) {
return undefined;
}
Value was_22858 = get(c2_22850, NM(45), SITE(26728));
(void)({ const double t41663 = (num(was_22858) * num(steep3_22854)); set(c2_22850, NM(45), Value(t41663), SITE(26729)); t41663; });
(void)call(f3_22857, undefined, nullptr, uint32_t(0));
(void)({ const Value t41664 = was_22858; set(c2_22850, NM(45), t41664, SITE(26730)); t41664; });
return undefined;
}
// function 66967
Value w2601(const Call& c) { (void)c;   const Value W9_23418 = c.fn->held_()[0]; const Value H6_23419 = c.fn->held_()[1];  const Value t42804 = listOf(c[0]); Value u_23466 = element(t42804, 0.0); Value h4_23467 = element(t42804, 1.0); 
return listed({Value((num(W9_23418) * num(u_23466))), Value((num(H6_23419) * num(h4_23467)))});
}
// counter2 74182
Value f2732(double a2_24284, double w_24285, double b_24286, double h4_24287, Value P15_24264, Value K_24263, Value r_24265, Value lit7_24270, bool all6_24274) { Globals& G = *now_; if (missing(b_24286)) b_24286 = 0.9; if (missing(h4_24287)) h4_24287 = 1.3; 
(void)({ const Value t44758 = P15_24264; ({ const Value t44759[] = {Value(a2_24284), Value(b_24286), Value(w_24285), Value(h4_24287), ({ const Value t44760 = K_24263; ({ const Value t44761[] = {({ const Value t44762 = K_24263; ({ const Value t44763[] = {({ const Value t44764 = get(K_24263, NM(186), SITE(28554)); ({ const Value t44765[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t44764, NM(282), SITE(28555), t44765, uint32_t(1)); }); }), G.WARM12_2341, Value(((less(({ const Value t44766[] = {Value(9.0)}; call(r_24265, undefined, t44766, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit7_24270)))}; invoke(t44762, NM(249), SITE(28556), t44763, uint32_t(3)); }); })}; invoke(t44760, NM(248), SITE(28557), t44761, uint32_t(1)); }); })}; invoke(t44758, NM(107), SITE(28558), t44759, uint32_t(5)); }); });
if (all6_24274) {
(void)({ const Value t44767 = P15_24264; ({ const Value t44768[] = {listed({listed({listed({Value((a2_24284 + (w_24285 / 3.0))), Value(b_24286)}), listed({Value((a2_24284 + (w_24285 / 3.0))), Value((b_24286 + h4_24287))})}), listed({listed({Value((a2_24284 + (w_24285 * 0.66))), Value(b_24286)}), listed({Value((a2_24284 + (w_24285 * 0.66))), Value((b_24286 + h4_24287))})})}), ({ const Value t44769 = K_24263; ({ const Value t44770[] = {G.BLACK9_2342, Value(0.45)}; invoke(t44769, NM(248), SITE(28559), t44770, uint32_t(2)); }); }), Value(0.7)}; invoke(t44767, NM(261), SITE(28560), t44768, uint32_t(3)); }); });
}
return undefined;
}
// P15 74415
Value f2758(Value l_24493, Value c2_24464, Value x_24483, double m3_24484, Value PY_24476, Value base10_24485, double z_24479) { 
(void)({ const Value t45220 = l_24493; ({ const Value t45221[] = {Value(function(w2759, "", 2, {c2_24464, x_24483, Value(m3_24484), PY_24476, base10_24485, Value(z_24479)}, 2))}; invoke(t45220, NM(21), SITE(28851), t45221, uint32_t(1)); }); });
return undefined;
}
// heap3 74805
Value f2777(Value S37_24673, double x_24674, double y_24675, double w_24676, double h4_24677, Value col_24678, double n3_24679, double s2_24680) { if (missing(n3_24679)) n3_24679 = 5.0; if (missing(s2_24680)) s2_24680 = 0.0; 
const Value t45481 = S37_24673; needObject(t45481); Value P15_24681 = get(t45481, NM(663), SITE(29041)); Value mat5_24682 = get(t45481, NM(255), SITE(29042)); Value r_24683 = get(t45481, NM(152), SITE(29043)); Value l_24684 = listed({listed({Value((x_24674 - (w_24676 / 2.0))), Value(y_24675)})});
{ double e_24685 = 0.0;
for (; (e_24685 <= (n3_24679 * 2.0)); (e_24685 = (e_24685 + 1.0))) {
{
double u_24686 = (e_24685 / (n3_24679 * 2.0)); double a2_24687 = Jpow(std::sin((u_24686 * M_PI)), 0.7);
(void)({ const Value t45483 = l_24684; ({ const Value t45484[] = {listed({Value(((x_24674 - (w_24676 / 2.0)) + (w_24676 * u_24686))), Value(({ double t45486 = (y_24675 + ((h4_24677 * a2_24687) * (0.92 + (0.16 * num(({ const Value t45485[] = {Value(((50.0 + e_24685) + s2_24680))}; call(r_24683, undefined, t45485, uint32_t(1)); })))))); (t45486 + (truthy(double(i32(e_24685) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t45483, NM(2), SITE(29044), t45484, uint32_t(1)); }); });
}
} }
(void)({ const Value t45487 = l_24684; ({ const Value t45488[] = {listed({Value((x_24674 + (w_24676 / 2.0))), Value(y_24675)})}; invoke(t45487, NM(2), SITE(29045), t45488, uint32_t(1)); }); });
(void)({ const Value t45489 = P15_24681; ({ const Value t45490[] = {l_24684, ({ const Value t45491[] = {col_24678}; call(mat5_24682, undefined, t45491, uint32_t(1)); }), get(S37_24673, NM(30), SITE(29046))}; invoke(t45489, NM(260), SITE(29047), t45490, uint32_t(3)); }); });
if (truthy(get(S37_24673, NM(30), SITE(29048)))) {
{ double e_24688 = 0.0;
for (; (e_24688 < 3.0); (e_24688 = (e_24688 + 1.0))) {
(void)({ const Value t45493 = P15_24681; ({ const Value t45494[] = {Value((x_24674 + (w_24676 * ((0.5 * num(({ const Value t45495[] = {Value(((60.0 + e_24688) + s2_24680))}; call(r_24683, undefined, t45495, uint32_t(1)); }))) - 0.25)))), Value((y_24675 + (h4_24677 * (0.3 + (0.4 * num(({ const Value t45496[] = {Value(((64.0 + e_24688) + s2_24680))}; call(r_24683, undefined, t45496, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_24677 * 0.2))), ({ const Value t45497[] = {({ const Value t45498 = col_24678; ({ const Value t45499[] = {Value(function(w2778, "", 1, {}, 2))}; invoke(t45498, NM(16), SITE(29049), t45499, uint32_t(1)); }); })}; call(mat5_24682, undefined, t45497, uint32_t(1)); }), Value(false)}; invoke(t45493, NM(246), SITE(29050), t45494, uint32_t(5)); }); });
} }
}
return undefined;
}
// tint4 75847
Value f2818(Value q2_24944, Value mixc17_24928, Value L3_24926, double air_24930) { 
return ({ const Value t46052[] = {({ const Value t46053[] = {({ const Value t46054 = L3_24926; ({ const Value t46055[] = {q2_24944}; invoke(t46054, NM(282), SITE(29396), t46055, uint32_t(1)); }); }), get(L3_24926, NM(289), SITE(29397)), Value(air_24930)}; call(mixc17_24928, undefined, t46053, uint32_t(3)); }), get(L3_24926, NM(78), SITE(29398)), Value((0.18 * (1.0 - num(get(L3_24926, NM(278), SITE(29399))))))}; call(mixc17_24928, undefined, t46052, uint32_t(3)); });
}
// function 76095
Value w2841(const Call& c) { (void)c;     Value q2_25145 = c[0]; 
return (({ Value t46522 = get(q2_25145, NM(75), SITE(29674)); !equal(t46522, ({ 0.0; undefined; })); }) ? listed({get(q2_25145, NM(77), SITE(29668)), get(q2_25145, NM(75), SITE(29669))}) : listed({Value(({ Value t46520 = get(q2_25145, NM(77), SITE(29670)); (num(t46520) - (equal(get(q2_25145, NM(56), SITE(29671)), TX(40)) ? 70.0 : 16.0)); })), ({ Value t46521 = get(q2_25145, NM(77), SITE(29672)); add(t46521, Value((equal(get(q2_25145, NM(56), SITE(29673)), TX(40)) ? 70.0 : 16.0))); })}));
}
// function 76100
Value w2842(const Call& c) { (void)c;     Value q2_25152 = c[0]; 
return ({ const Value t46523 = get(q2_25152, NM(922), SITE(29675)); truthy(t46523) ? t46523 : Value(0.0); });
}
// function 84297
Value w2998(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26567 = c.fn->held_()[0]; const Value css12_26568 = c.fn->held_()[1]; const Value mixc17_26569 = c.fn->held_()[2];  Value l_26613 = c[0]; Value k_26614 = c[1]; 
if (!truthy(lengthOf(l_26613, SITE(31346)))) {
return undefined;
}
(void)({ const Value t49620 = c2_26567; invoke(t49620, NM(174), SITE(31347), nullptr, uint32_t(0)); });
{ double e_26615 = 0.0;
for (; ({ double t49622 = e_26615; less(Value(t49622), lengthOf(l_26613, SITE(31348)), 0); }); (void)(e_26615 = (e_26615 + 2.0))) {
(void)({ const Value t49623 = c2_26567; ({ const Value t49624[] = {element(l_26613, e_26615), element(l_26613, (e_26615 + 1.0)), Value(1.1), Value(1.1)}; invoke(t49623, NM(229), SITE(31349), t49624, uint32_t(4)); }); });
} }
(void)({ const Value t49627 = ({ const Value t49625[] = {({ const Value t49626[] = {G.WARM17_2663, G.WHITE16_2662, Value(0.2)}; call(mixc17_26569, undefined, t49626, uint32_t(3)); }), Value(((0.85 * num(add(k_26614, Value(1.0)))) / 3.0))}; call(css12_26568, undefined, t49625, uint32_t(2)); }); set(c2_26567, NM(25), t49627, SITE(31350)); t49627; });
(void)({ const Value t49628 = c2_26567; invoke(t49628, NM(176), SITE(31351), nullptr, uint32_t(0)); });
return undefined;
}
// H6 86556
Value f3053(double u_27117, Value land2_27099, Value n3_27087, Value f3_27100, double X_27112, double w_27113, double m3_27103, Value dx_27091) { 
return ({ Value t50614 = get(element(get(land2_27099, NM(641), SITE(31965)), n3_27087), NM(197), SITE(31966)); element(t50614, ({ const Value t50612 = land2_27099; ({ const Value t50613[] = {n3_27087, f3_27100, Value(Jround(((X_27112 + ((u_27117 * w_27113) / m3_27103)) / num(dx_27091))))}; invoke(t50612, NM(1404), SITE(31967), t50613, uint32_t(3)); }); })); });
}
// p 86942
Value f3082(double x_27427, double y_27428, Value a2_27421, double k_27424) { 
return listed({add(a2_27421, Value((x_27427 * k_27424))), Value((y_27428 * k_27424))});
}
// has 89908
Value w3108(const Call& c) { (void)c;   const Value free4_27671 = c.fn->held_()[0]; Box* S37_27637 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_27669 = c.fn->held_()[2]; const Value under14_27644 = c.fn->held_()[3];  Value o_27672 = c[0]; 
return ({ const bool t52222 = !!truthy(({ Value t52216; t52216 = ({ const Value t52217 = free4_27671; if (t52217.none()) goto L52215; ({ const Value t52218[] = {o_27672}; invoke(t52217, NM(57), SITE(32848), t52218, uint32_t(1)); }); }); L52215: t52216; })); t52222 ? Value(t52222) : ({ const bool t52221 = less(element(get(S37_27637->v, NM(137), SITE(32849)), k_27669), Value(0.97), 3); !t52221 ? Value(t52221) : ({ const Value t52219 = element(under14_27644, k_27669); ({ const Value t52220[] = {o_27672}; invoke(t52219, NM(57), SITE(32850), t52220, uint32_t(1)); }); }); }); });
}
// tree 91473
Value w3138(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_27824 = c.fn->held_()[0]; const double X_27826 = num(c.fn->held_()[1]); const double z_27827 = num(c.fn->held_()[2]);  Value x_27857 = c[0]; Value dz_27858 = c[1]; Value w_27859 = c[2]; Value h4_27860 = c[3]; Value sd_27861 = c[4]; 
return ({ const Value t52416 = U2_27824; ({ const Value t52417[] = {TX(279), add(Value(X_27826), x_27857), add(Value(z_27827), dz_27858), w_27859, h4_27860, sd_27861, get(G.TOWER2_2894, NM(276), SITE(32993))}; invoke(t52416, NM(963), SITE(32994), t52417, uint32_t(7)); }); });
}
// inside7 92495
Value f3254(Value K_28564, Value Q5_28565) { Globals& G = *now_; 
const Value t54174 = Q5_28565; needObject(t54174); Value h4_28566 = get(t54174, NM(197), SITE(34061)); const Value t54175 = K_28564; needObject(t54175); Value L3_28567 = get(t54175, NM(186), SITE(34062)); Value css12_28568 = get(t54175, NM(248), SITE(34063)); Value mixc17_28569 = get(t54175, NM(249), SITE(34064)); Value box10_28570 = get(t54175, NM(107), SITE(34065)); Value right_28571 = get(t54175, NM(315), SITE(34066)); Value bot_28572 = get(t54175, NM(309), SITE(34067)); Value yh_28573 = get(t54175, NM(642), SITE(34068)); Value c2_28574 = get(t54175, NM(154), SITE(34069)); Value time_28575 = get(t54175, NM(148), SITE(34070)); Value day17_28576 = ({ const Value t54176[] = {get(K_28564, NM(127), SITE(34071))}; call(G.lampDay_2935, undefined, t54176, uint32_t(1)); }); Value D10_28577 = get(h4_28566, NM(153), SITE(34072)); Value warm16_28580 = ({ Value t54177 = made(SHAPE(505), {listed({Value(150.0), Value(140.0), Value(134.0)}), listed({Value(120.0), Value(144.0), Value(154.0)}), listed({Value(96.0), Value(92.0), Value(130.0)}), listed({Value(160.0), Value(122.0), Value(92.0)})}); element(t54177, get(h4_28566, NM(56), SITE(34073))); }); Value fog_28581 = ({ const Value t54178[] = {({ const Value t54179[] = {warm16_28580, listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(mixc17_28569, undefined, t54179, uint32_t(3)); }), warm16_28580, day17_28576}; call(mixc17_28569, undefined, t54178, uint32_t(3)); });
Value back5_28584 = ({ const Value t54180[] = {f3255(0.9, mixc17_28569, day17_28576), fog_28581, Value(0.5)}; call(mixc17_28569, undefined, t54180, uint32_t(3)); });
(void)({ const Value t54182 = ({ const Value t54181[] = {back5_28584}; call(css12_28568, undefined, t54181, uint32_t(1)); }); set(c2_28574, NM(25), t54182, SITE(34074)); t54182; });
(void)({ const Value t54183 = c2_28574; ({ const Value t54184[] = {get(box10_28570, NM(7), SITE(34075)), get(box10_28570, NM(8), SITE(34076)), Value((num(right_28571) - num(get(box10_28570, NM(7), SITE(34077))))), Value((num(bot_28572) - num(get(box10_28570, NM(8), SITE(34078)))))}; invoke(t54183, NM(44), SITE(34079), t54184, uint32_t(4)); }); });
(void)({ yh_28573; undefined; });
{
Value z_28592 = D10_28577; double T5_28593 = 150.0; const Value t54186 = listOf(({ const Value t54185[] = {K_28564, z_28592, Value(T5_28593)}; call(G.span3_2934, undefined, t54185, uint32_t(3)); })); Value x02_28594 = element(t54186, 0.0); Value x12_28595 = element(t54186, 1.0); double hi_28596 = Jmin(num(({ const Value t54187[] = {K_28564, z_28592}; call(G.up2_2947, undefined, t54187, uint32_t(2)); })), 240.0);
{ double i_28597 = std::floor((num(x02_28594) / T5_28593));
for (; ({ double t54189 = i_28597; (t54189 <= std::ceil((num(x12_28595) / T5_28593))); }); (i_28597 = (i_28597 + 1.0))) {
{
double v_28598 = std::floor((num(({ const Value t54190[] = {get(h4_28566, NM(131), SITE(34080)), Value(7500.0), Value(i_28597)}; call(G.hash_228, undefined, t54190, uint32_t(3)); })) * 4.0)); double X_28599 = ((i_28597 + 0.5) * T5_28593);
(void)({ const Value t54191[] = {K_28564, glue({TX(2187), get(h4_28566, NM(56), SITE(34081)), TX(529), get(h4_28566, NM(131), SITE(34082)), TX(529), Value(v_28598), TX(529), Value(hi_28596)}), Value((T5_28593 + 1.0)), Value((-4.0)), Value(hi_28596), ({ const Value t54192 = K_28564; ({ const Value t54193[] = {Value(X_28599), z_28592}; invoke(t54192, NM(311), SITE(34083), t54193, uint32_t(2)); }); }), ({ const Value t54194 = K_28564; ({ const Value t54195[] = {({ const Value t54196 = Q5_28565; ({ const Value t54197[] = {Value(X_28599)}; invoke(t54196, NM(381), SITE(34084), t54197, uint32_t(1)); }); }), z_28592}; invoke(t54194, NM(312), SITE(34085), t54195, uint32_t(2)); }); }), Value(({ Value t54198 = get(K_28564, NM(196), SITE(34086)); (num(t54198) / num(add(z_28592, get(K_28564, NM(300), SITE(34087))))); })), Value(function(w3259, "", 1, {Value(T5_28593), h4_28566, Value(v_28598)}, 2))}; call(G.lay_6725, undefined, t54191, uint32_t(9)); });
}
} }
}
(void)({ Value t54201 = ({ const Value t54199[] = {f3255(0.8, mixc17_28569, day17_28576), fog_28581, Value(0.4)}; call(mixc17_28569, undefined, t54199, uint32_t(3)); }); f3160(K_28564, Q5_28565, D10_28577, t54201, ({ const Value t54200[] = {f3256(0.8, mixc17_28569, day17_28576), fog_28581, Value(0.3)}; call(mixc17_28569, undefined, t54200, uint32_t(3)); })); });

if (equal(get(h4_28566, NM(56), SITE(34088)), TX(178))) {
{
{ double i_28603 = 0.0;
for (; (i_28603 < 3.0); (i_28603 = (i_28603 + 1.0))) {
(void)({ Value t54209 = ({ Value t54207 = get(h4_28566, NM(120), SITE(34089)); add(t54207, Value(({ double t54206 = ({ Value t54203 = get(h4_28566, NM(121), SITE(34090)); (num(t54203) - num(get(h4_28566, NM(120), SITE(34091)))); }); (t54206 * ({ double t54205 = (0.2 + (0.3 * i_28603)); (t54205 + (0.08 * num(({ const Value t54204[] = {get(h4_28566, NM(131), SITE(34092)), Value(i_28603)}; call(G.hash_228, undefined, t54204, uint32_t(2)); })))); })); }))); }); double t54210 = (num(D10_28577) - 6.0); f3168(K_28564, Q5_28565, t54209, t54210, 22.0, 120.0, ({ Value t54208 = get(h4_28566, NM(131), SITE(34093)); add(t54208, Value(i_28603)); })); });
} }
(void)({ const Value t54211[] = {K_28564, fog_28581, Value(0.2)}; call(G.haze_2948, undefined, t54211, uint32_t(3)); });
(void)f3157(K_28564, Q5_28565, Value(690.0), f3258(690.0, listed({Value(120.0), Value(118.0), Value(116.0)}), 0.55, mixc17_28569, fog_28581, L3_28567), MISSING);
(void)f3156(K_28564, Q5_28565, 690.0, made(SHAPE(506), {Value(330.0), Value(0.5)}));
(void)f3148(K_28564, Q5_28565, Value(680.0), made(SHAPE(507), {Value(44.0), Value(0.92), listed({Value(60.0), Value(190.0)}), Value(0.14)}));
(void)f3153(K_28564, Q5_28565, 624.0, made(SHAPE(508), {Value(90.0), listed({Value(50.0), Value(100.0)}), Value(0.5)}));
(void)f3260(620.0, 0.7, K_28564, Q5_28565, mixc17_28569, fog_28581, day17_28576);
(void)f3163(K_28564, Q5_28565, 600.0, 190.0, day17_28576, MISSING);
(void)({ const Value t54212[] = {K_28564, fog_28581, Value(0.16)}; call(G.haze_2948, undefined, t54212, uint32_t(3)); });
(void)f3157(K_28564, Q5_28565, Value(500.0), f3258(500.0, listed({Value(112.0), Value(114.0), Value(112.0)}), 0.42, mixc17_28569, fog_28581, L3_28567), MISSING);
(void)f3164(K_28564, Q5_28565, Value(505.0), MISSING);
(void)f3148(K_28564, Q5_28565, Value(480.0), made(SHAPE(507), {Value(40.0), Value(0.86), listed({Value(40.0), Value(150.0)}), Value(0.14)}));
(void)f3153(K_28564, Q5_28565, 424.0, made(SHAPE(508), {Value(84.0), listed({Value(40.0), Value(90.0)}), Value(0.42)}));
(void)f3165(K_28564, Q5_28565, 430.0, 44.0, undefined);
(void)f3260(420.0, 0.5, K_28564, Q5_28565, mixc17_28569, fog_28581, day17_28576);
(void)f3163(K_28564, Q5_28565, 400.0, 170.0, day17_28576, MISSING);
(void)({ const Value t54213[] = {K_28564, fog_28581, Value(0.13)}; call(G.haze_2948, undefined, t54213, uint32_t(3)); });
(void)f3157(K_28564, Q5_28565, Value(350.0), f3258(350.0, listed({Value(104.0), Value(108.0), Value(104.0)}), 0.3, mixc17_28569, fog_28581, L3_28567), MISSING);
(void)f3156(K_28564, Q5_28565, 345.0, made(SHAPE(506), {Value(260.0), Value(0.42)}));
(void)f3148(K_28564, Q5_28565, Value(330.0), made(SHAPE(507), {Value(38.0), Value(0.74), listed({Value(26.0), Value(110.0)}), Value(0.16)}));
(void)f3153(K_28564, Q5_28565, 294.0, made(SHAPE(508), {Value(96.0), listed({Value(40.0), Value(80.0)}), Value(0.4)}));
(void)f3260(290.0, 0.35, K_28564, Q5_28565, mixc17_28569, fog_28581, day17_28576);
(void)f3163(K_28564, Q5_28565, 270.0, 150.0, day17_28576, MISSING);
(void)({ const Value t54214[] = {K_28564, fog_28581, Value(0.1)}; call(G.haze_2948, undefined, t54214, uint32_t(3)); });
(void)f3157(K_28564, Q5_28565, Value(235.0), f3258(235.0, listed({Value(100.0), Value(104.0), Value(100.0)}), 0.2, mixc17_28569, fog_28581, L3_28567), MISSING);
(void)f3164(K_28564, Q5_28565, Value(240.0), 0.7);
(void)f3148(K_28564, Q5_28565, Value(220.0), made(SHAPE(507), {Value(36.0), Value(0.6), listed({Value(16.0), Value(74.0)}), Value(0.16)}));
(void)f3153(K_28564, Q5_28565, 173.0, made(SHAPE(509), {Value(120.0), listed({Value(26.0), Value(60.0)}), Value(0.34), Value(40.0)}));
(void)f3260(170.0, 0.22, K_28564, Q5_28565, mixc17_28569, fog_28581, day17_28576);
(void)({ const Value t54215[] = {K_28564, fog_28581, Value(0.06)}; call(G.haze_2948, undefined, t54215, uint32_t(3)); });
(void)f3157(K_28564, Q5_28565, Value(160.0), f3258(160.0, listed({Value(92.0), Value(112.0), Value(80.0)}), 0.14, mixc17_28569, fog_28581, L3_28567), MISSING);
(void)f3263(K_28564, Q5_28565, 150.0, 0.7);
(void)f3148(K_28564, Q5_28565, Value(140.0), made(SHAPE(510), {Value(40.0), Value(0.5), listed({Value(12.0), Value(40.0)})}));
(void)f3165(K_28564, Q5_28565, 112.0, 15.0, made(SHAPE(511), {Value(1.0)}));
(void)f3157(K_28564, Q5_28565, Value(105.0), f3258(105.0, listed({Value(98.0), Value(102.0), Value(98.0)}), 0.08, mixc17_28569, fog_28581, L3_28567), MISSING);
(void)f3164(K_28564, Q5_28565, Value(104.0), 0.75);
(void)f3148(K_28564, Q5_28565, Value(92.0), made(SHAPE(512), {TX(202), Value(46.0), Value(0.7), listed({Value(9.0), Value(17.0)})}));
(void)f3263(K_28564, Q5_28565, 78.0, 0.6);
}
} else {
if (equal(get(h4_28566, NM(56), SITE(34094)), TX(203))) {
{
{ double i_28604 = 0.0;
for (; (i_28604 < 5.0); (i_28604 = (i_28604 + 1.0))) {
(void)({ Value t54225 = ({ Value t54221 = get(h4_28566, NM(120), SITE(34095)); add(t54221, Value(({ double t54220 = ({ Value t54217 = get(h4_28566, NM(121), SITE(34096)); (num(t54217) - num(get(h4_28566, NM(120), SITE(34097)))); }); (t54220 * ({ double t54219 = (0.1 + (0.2 * i_28604)); (t54219 + (0.08 * num(({ const Value t54218[] = {get(h4_28566, NM(131), SITE(34098)), Value(i_28604)}; call(G.hash_228, undefined, t54218, uint32_t(2)); })))); })); }))); }); double t54226 = (num(D10_28577) - 6.0); double t54227 = (10.0 + (16.0 * num(({ const Value t54222[] = {get(h4_28566, NM(131), SITE(34099)), Value(i_28604), Value(2.0)}; call(G.hash_228, undefined, t54222, uint32_t(3)); })))); double t54228 = (60.0 + (40.0 * num(({ const Value t54223[] = {get(h4_28566, NM(131), SITE(34100)), Value(i_28604), Value(3.0)}; call(G.hash_228, undefined, t54223, uint32_t(3)); })))); f3168(K_28564, Q5_28565, t54225, t54226, t54227, t54228, ({ Value t54224 = get(h4_28566, NM(131), SITE(34101)); add(t54224, Value(i_28604)); })); });
} }
(void)({ const Value t54229[] = {K_28564, fog_28581, Value(0.2)}; call(G.haze_2948, undefined, t54229, uint32_t(3)); });
(void)f3157(K_28564, Q5_28565, Value(600.0), f3258(600.0, listed({Value(98.0), Value(114.0), Value(92.0)}), 0.5, mixc17_28569, fog_28581, L3_28567), MISSING);
(void)f3148(K_28564, Q5_28565, Value(585.0), made(SHAPE(507), {Value(52.0), Value(0.7), listed({Value(18.0), Value(80.0)}), Value(0.1)}));
(void)f3153(K_28564, Q5_28565, 544.0, made(SHAPE(508), {Value(150.0), listed({Value(30.0), Value(60.0)}), Value(0.3)}));
(void)f3260(540.0, 0.65, K_28564, Q5_28565, mixc17_28569, fog_28581, day17_28576);
(void)f3163(K_28564, Q5_28565, 520.0, 200.0, day17_28576, MISSING);
(void)({ const Value t54230[] = {K_28564, fog_28581, Value(0.12)}; call(G.haze_2948, undefined, t54230, uint32_t(3)); });
(void)f3263(K_28564, Q5_28565, 500.0, 0.6);
(void)f3266(K_28564, Q5_28565, day17_28576, fog_28581);
for (Walk t54231(listed({Value(330.0), Value(205.0)})); t54231.next();) { Value z_28605 = t54231.now();
{
(void)f3268(K_28564, Q5_28565, z_28605, fog_28581);
(void)({ double t54232 = (num(z_28605) - 30.0); f3260(t54232, (num(z_28605) / 700.0), K_28564, Q5_28565, mixc17_28569, fog_28581, day17_28576); });
(void)f3163(K_28564, Q5_28565, (num(z_28605) - 40.0), 170.0, day17_28576, MISSING);
}
}
(void)f3272(K_28564, Q5_28565, 255.0);
(void)f3274(K_28564, Q5_28565);
(void)f3278(K_28564, Q5_28565);
(void)f3157(K_28564, Q5_28565, Value(62.0), f3257(listed({Value(110.0), Value(108.0), Value(104.0)}), mixc17_28569, L3_28567), MISSING);
}
} else {
if (equal(get(h4_28566, NM(56), SITE(34102)), TX(2149))) {
{
(void)({ const Value t54233[] = {K_28564, fog_28581, Value(0.16)}; call(G.haze_2948, undefined, t54233, uint32_t(3)); });

(void)f3157(K_28564, Q5_28565, Value(330.0), f3258(330.0, listed({Value(70.0), Value(68.0), Value(80.0)}), 0.3, mixc17_28569, fog_28581, L3_28567), MISSING);
(void)f3261(325.0, 46.0, K_28564, Q5_28565);
(void)f3262(300.0, 60.0, 26.0, 58.0, 0.8, K_28564, Q5_28565);
(void)f3153(K_28564, Q5_28565, 263.0, made(SHAPE(513), {TX(2188), Value(70.0), listed({Value(18.0), Value(34.0)}), Value(0.5), Value(20.0)}));
(void)f3260(260.0, 0.6, K_28564, Q5_28565, mixc17_28569, fog_28581, day17_28576);
(void)({ const Value t54234[] = {K_28564, fog_28581, Value(0.12)}; call(G.haze_2948, undefined, t54234, uint32_t(3)); });
(void)f3157(K_28564, Q5_28565, Value(215.0), f3258(215.0, listed({Value(66.0), Value(64.0), Value(76.0)}), 0.2, mixc17_28569, fog_28581, L3_28567), MISSING);
(void)f3262(205.0, 52.0, 18.0, 46.0, 0.7, K_28564, Q5_28565);
(void)f3165(K_28564, Q5_28565, 180.0, 9.0, made(SHAPE(511), {Value(1.0)}));
(void)f3260(160.0, 0.4, K_28564, Q5_28565, mixc17_28569, fog_28581, day17_28576);
(void)({ const Value t54235[] = {K_28564, fog_28581, Value(0.07)}; call(G.haze_2948, undefined, t54235, uint32_t(3)); });
(void)f3157(K_28564, Q5_28565, Value(142.0), f3258(142.0, listed({Value(60.0), Value(60.0), Value(72.0)}), 0.1, mixc17_28569, fog_28581, L3_28567), MISSING);
(void)f3261(140.0, 11.0, K_28564, Q5_28565);
(void)f3279(K_28564, Q5_28565, 120.0);
(void)f3262(108.0, 44.0, 8.0, 26.0, 0.6, K_28564, Q5_28565);
(void)f3148(K_28564, Q5_28565, Value(100.0), made(SHAPE(512), {TX(202), Value(130.0), Value(0.4), listed({Value(5.0), Value(8.0)})}));
(void)f3157(K_28564, Q5_28565, Value(84.0), f3257(listed({Value(64.0), Value(62.0), Value(70.0)}), mixc17_28569, L3_28567), MISSING);
(void)f3262(72.0, 38.0, 3.0, 12.0, 0.6, K_28564, Q5_28565);
(void)f3260(66.0, 0.15, K_28564, Q5_28565, mixc17_28569, fog_28581, day17_28576);
}
} else {
{
(void)({ const Value t54236[] = {K_28564, fog_28581, Value(0.2)}; call(G.haze_2948, undefined, t54236, uint32_t(3)); });
(void)f3157(K_28564, Q5_28565, Value(420.0), f3258(420.0, listed({Value(96.0), Value(92.0), Value(90.0)}), 0.4, mixc17_28569, fog_28581, L3_28567), MISSING);
(void)f3148(K_28564, Q5_28565, Value(410.0), made(SHAPE(510), {Value(46.0), Value(0.95), listed({Value(30.0), Value(84.0)})}));
(void)f3260(360.0, 0.6, K_28564, Q5_28565, mixc17_28569, fog_28581, day17_28576);
(void)f3163(K_28564, Q5_28565, 350.0, 120.0, Value((0.5 + (0.5 * num(day17_28576)))), 0.3);
(void)({ const Value t54237[] = {K_28564, fog_28581, Value(0.14)}; call(G.haze_2948, undefined, t54237, uint32_t(3)); });
(void)f3157(K_28564, Q5_28565, Value(290.0), f3258(290.0, listed({Value(92.0), Value(90.0), Value(88.0)}), 0.26, mixc17_28569, fog_28581, L3_28567), MISSING);
(void)f3148(K_28564, Q5_28565, Value(280.0), made(SHAPE(510), {Value(44.0), Value(0.8), listed({Value(22.0), Value(64.0)})}));
(void)f3280(K_28564, Q5_28565, 240.0, 46.0);
(void)f3260(210.0, 0.35, K_28564, Q5_28565, mixc17_28569, fog_28581, day17_28576);
(void)({ const Value t54238[] = {K_28564, fog_28581, Value(0.08)}; call(G.haze_2948, undefined, t54238, uint32_t(3)); });
(void)f3157(K_28564, Q5_28565, Value(190.0), f3258(190.0, listed({Value(88.0), Value(86.0), Value(84.0)}), 0.14, mixc17_28569, fog_28581, L3_28567), MISSING);
(void)f3148(K_28564, Q5_28565, Value(180.0), made(SHAPE(510), {Value(48.0), Value(0.66), listed({Value(16.0), Value(40.0)})}));
(void)f3283(K_28564, Q5_28565, 140.0);
(void)f3157(K_28564, Q5_28565, Value(122.0), f3257(listed({Value(84.0), Value(84.0), Value(84.0)}), mixc17_28569, L3_28567), MISSING);
(void)f3164(K_28564, Q5_28565, Value(126.0), 0.5);
(void)f3148(K_28564, Q5_28565, Value(104.0), made(SHAPE(510), {Value(52.0), Value(0.6), listed({Value(10.0), Value(22.0)})}));
(void)f3280(K_28564, Q5_28565, 88.0, 19.0);
{ double k_28615 = std::floor(((num(get(K_28564, NM(77), SITE(34103))) - 150.0) / 140.0));
for (; ({ double t54240 = (k_28615 * 140.0); less(Value(t54240), add(get(K_28564, NM(77), SITE(34104)), Value(240.0)), 0); }); (k_28615 = (k_28615 + 1.0))) {
(void)({ double t54243 = ((k_28615 * 140.0) + 40.0); Value t54244 = add(({ const Value t54241 = Q5_28565; ({ const Value t54242[] = {Value(((k_28615 * 140.0) + 40.0))}; invoke(t54241, NM(381), SITE(34105), t54242, uint32_t(1)); }); }), Value(10.0)); f3169(K_28564, t54243, 104.0, t54244, 1.4, (5.0 + double(i32(k_28615) & i32(15.0)))); });
} }
}
}
}
}
if (truthy(get(K_28564, NM(1619), SITE(34106)))) {
return undefined;
}
(void)f3186(K_28564, Q5_28565);
(void)({ Value t54246 = ({ const Value t54245[] = {f3255(0.0, mixc17_28569, day17_28576), G.BLACK16_2932, Value(0.12)}; call(mixc17_28569, undefined, t54245, uint32_t(3)); }); f3160(K_28564, Q5_28565, Value(41.0), t54246, f3256(0.0, mixc17_28569, day17_28576)); });
return undefined;
}
// molten 92840
Value f3283(Value K_28794, Value Q5_28795, double z_28796) { Globals& G = *now_; 
if (truthy(get(K_28794, NM(1619), SITE(34401)))) {
{
(void)({ const Value t54751 = K_28794; ({ const Value t54752[] = {TX(2198), made(SHAPE(500), {Value(z_28796)})}; invoke(t54751, NM(1619), SITE(34402), t54752, uint32_t(2)); }); });
return undefined;
}
}
const Value t54753 = K_28794; needObject(t54753); Value c2_28797 = get(t54753, NM(154), SITE(34403)); Value time_28798 = get(t54753, NM(148), SITE(34404)); const Value t54755 = listOf(({ const Value t54754[] = {K_28794, Value(z_28796), Value(9.0)}; call(G.span3_2934, undefined, t54754, uint32_t(3)); })); Value x02_28799 = element(t54755, 0.0); Value x12_28800 = element(t54755, 1.0); double a2_28801 = Jmax(num(x02_28799), num(add(({ const Value t54756 = Q5_28795; ({ const Value t54757[] = {Value(z_28796)}; invoke(t54756, NM(120), SITE(34405), t54757, uint32_t(1)); }); }), Value(6.0)))); double b_28802 = Jmin(num(x12_28800), (num(({ const Value t54758 = Q5_28795; ({ const Value t54759[] = {Value(z_28796)}; invoke(t54758, NM(121), SITE(34406), t54759, uint32_t(1)); }); })) - 6.0));
if ((b_28802 <= a2_28801)) {
return undefined;
}
double m3_28804 = ({ Value t54760 = get(K_28794, NM(196), SITE(34407)); (num(t54760) / num(add(Value(z_28796), get(K_28794, NM(300), SITE(34408))))); }); double h4_28805 = Jmax(2.4, (2.2 * m3_28804)); Value g_28806 = ({ const Value t54761 = c2_28797; ({ const Value t54762[] = {Value(0.0), Value((num(f3284(get(K_28794, NM(77), SITE(34409)), K_28794, Q5_28795, z_28796)) - (26.0 * m3_28804))), Value(0.0), add(f3284(get(K_28794, NM(77), SITE(34410)), K_28794, Q5_28795, z_28796), Value(h4_28805))}; invoke(t54761, NM(280), SITE(34411), t54762, uint32_t(4)); }); });
(void)({ const Value t54763 = g_28806; ({ const Value t54764[] = {Value(0.0), ({ const Value t54765 = K_28794; ({ const Value t54766[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t54765, NM(248), SITE(34412), t54766, uint32_t(2)); }); })}; invoke(t54763, NM(43), SITE(34413), t54764, uint32_t(2)); }); });
(void)({ const Value t54767 = g_28806; ({ const Value t54768[] = {Value(1.0), ({ const Value t54769 = K_28794; ({ const Value t54770[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t54769, NM(248), SITE(34414), t54770, uint32_t(2)); }); })}; invoke(t54767, NM(43), SITE(34415), t54768, uint32_t(2)); }); });
(void)({ const Value t54771 = g_28806; set(c2_28797, NM(25), t54771, SITE(34416)); t54771; });
(void)({ const Value t54772 = c2_28797; ({ const Value t54773[] = {({ const Value t54774 = K_28794; ({ const Value t54775[] = {Value(a2_28801), Value(z_28796)}; invoke(t54774, NM(311), SITE(34417), t54775, uint32_t(2)); }); }), Value((num(f3284(get(K_28794, NM(77), SITE(34418)), K_28794, Q5_28795, z_28796)) - (26.0 * m3_28804))), Value(({ Value t54780 = ({ const Value t54776 = K_28794; ({ const Value t54777[] = {Value(b_28802), Value(z_28796)}; invoke(t54776, NM(311), SITE(34419), t54777, uint32_t(2)); }); }); (num(t54780) - num(({ const Value t54778 = K_28794; ({ const Value t54779[] = {Value(a2_28801), Value(z_28796)}; invoke(t54778, NM(311), SITE(34420), t54779, uint32_t(2)); }); }))); })), Value(((26.0 * m3_28804) + h4_28805))}; invoke(t54772, NM(44), SITE(34421), t54773, uint32_t(4)); }); });
(void)({ const Value t54781 = c2_28797; invoke(t54781, NM(174), SITE(34422), nullptr, uint32_t(0)); });
(void)({ const Value t54782 = c2_28797; ({ const Value t54783[] = {({ const Value t54784 = K_28794; ({ const Value t54785[] = {Value(a2_28801), Value(z_28796)}; invoke(t54784, NM(311), SITE(34423), t54785, uint32_t(2)); }); }), f3284(Value(a2_28801), K_28794, Q5_28795, z_28796)}; invoke(t54782, NM(181), SITE(34424), t54783, uint32_t(2)); }); });
(void)({ const Value t54786 = c2_28797; ({ const Value t54787[] = {({ const Value t54788 = K_28794; ({ const Value t54789[] = {Value(b_28802), Value(z_28796)}; invoke(t54788, NM(311), SITE(34425), t54789, uint32_t(2)); }); }), f3284(Value(b_28802), K_28794, Q5_28795, z_28796)}; invoke(t54786, NM(180), SITE(34426), t54787, uint32_t(2)); }); });
(void)({ const Value t54790 = c2_28797; ({ const Value t54791[] = {({ const Value t54792 = K_28794; ({ const Value t54793[] = {Value(b_28802), Value(z_28796)}; invoke(t54792, NM(311), SITE(34427), t54793, uint32_t(2)); }); }), add(f3284(Value(b_28802), K_28794, Q5_28795, z_28796), Value(h4_28805))}; invoke(t54790, NM(180), SITE(34428), t54791, uint32_t(2)); }); });
(void)({ const Value t54794 = c2_28797; ({ const Value t54795[] = {({ const Value t54796 = K_28794; ({ const Value t54797[] = {Value(a2_28801), Value(z_28796)}; invoke(t54796, NM(311), SITE(34429), t54797, uint32_t(2)); }); }), add(f3284(Value(a2_28801), K_28794, Q5_28795, z_28796), Value(h4_28805))}; invoke(t54794, NM(180), SITE(34430), t54795, uint32_t(2)); }); });
(void)({ const Value t54800 = ({ const Value t54798 = K_28794; ({ const Value t54799[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t54798, NM(248), SITE(34431), t54799, uint32_t(1)); }); }); set(c2_28797, NM(25), t54800, SITE(34432)); t54800; });
(void)({ const Value t54801 = c2_28797; invoke(t54801, NM(176), SITE(34433), nullptr, uint32_t(0)); });
(void)({ const Value t54804 = ({ const Value t54802 = K_28794; ({ const Value t54803[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t54802, NM(248), SITE(34434), t54803, uint32_t(2)); }); }); set(c2_28797, NM(25), t54804, SITE(34435)); t54804; });
double off3_28807 = (num(time_28798) * 1.6);
{ double i_28809 = std::floor(((a2_28801 - off3_28807) / 7.0));
for (; (i_28809 < ((b_28802 - off3_28807) / 7.0)); (i_28809 = (i_28809 + 1.0))) {
{
Value r_28810 = ({ const Value t54806[] = {Value(3.0), Value(i_28809)}; call(G.hash_228, undefined, t54806, uint32_t(2)); });
if (less(r_28810, Value(0.6), 1)) {
continue;
}
double X_28811 = ((i_28809 * 7.0) + off3_28807);
if (((X_28811 < a2_28801) || ((X_28811 + 4.0) > b_28802))) {
continue;
}
(void)({ const Value t54807 = c2_28797; ({ const Value t54808[] = {({ const Value t54809 = K_28794; ({ const Value t54810[] = {Value(X_28811), Value(z_28796)}; invoke(t54809, NM(311), SITE(34436), t54810, uint32_t(2)); }); }), ({ Value t54812 = f3284(Value(X_28811), K_28794, Q5_28795, z_28796); add(t54812, Value((h4_28805 * (0.2 + (0.5 * num(({ const Value t54811[] = {Value(4.0), Value(i_28809)}; call(G.hash_228, undefined, t54811, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r_28810))) * m3_28804)), Value(Jmax(1.0, (0.4 * m3_28804)))}; invoke(t54807, NM(44), SITE(34437), t54808, uint32_t(4)); }); });
}
} }
return undefined;
}
// over15 95406
Value f3430(Value K_29872, Value n3_29873, Value z_29874, Value i0_29875, Value N8_29876, Value x02_29877, Value dx_29878, Value SP_29879, Value Y_29880) { Globals& G = *now_; 
const Value t57126 = K_29872; needObject(t57126); Value c2_29881 = get(t57126, NM(154), SITE(35889)); Value L3_29882 = get(t57126, NM(186), SITE(35890)); Value world_29883 = get(t57126, NM(144), SITE(35891)); Value f3_29884 = get(t57126, NM(196), SITE(35892)); Value dz_29885 = get(t57126, NM(300), SITE(35893)); Value PX_29886 = get(t57126, NM(311), SITE(35894)); Value PY_29887 = get(t57126, NM(312), SITE(35895)); Value css12_29888 = get(t57126, NM(248), SITE(35896)); Value mixc17_29889 = get(t57126, NM(249), SITE(35897)); Value right_29890 = get(t57126, NM(315), SITE(35898)); Value box10_29891 = get(t57126, NM(107), SITE(35899)); Value RG_29892 = get(t57126, NM(389), SITE(35900)); Value ra_29893 = get(t57126, NM(390), SITE(35901)); Value rb_29894 = get(t57126, NM(392), SITE(35902)); Value rt_29895 = get(t57126, NM(1496), SITE(35903)); double moon3_29896 = 1.0; Value cold3_29897 = (truthy(get(element(get(K_29872, NM(389), SITE(35908)), ra_29893), NM(296), SITE(35909))) ? Value((truthy(get(element(get(K_29872, NM(389), SITE(35904)), rb_29894), NM(296), SITE(35905))) ? 1.0 : (1.0 - num(rt_29895)))) : (truthy(get(element(get(K_29872, NM(389), SITE(35906)), rb_29894), NM(296), SITE(35907))) ? rt_29895 : Value(0.0))); Value sd_29900 = get(world_29883, NM(131), SITE(35910)); Value z2_29901 = ({ const Value t57128 = ({ Value t57127 = G.Zs_3106; element(t57127, add(n3_29873, Value(1.0))); }); truthy(t57128) ? t57128 : Value(40.0); }); Value ground5_29902 = ({ const Value t57129 = L3_29882; ({ const Value t57130[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t57129, NM(282), SITE(35911), t57130, uint32_t(1)); }); });
if ((less(z_29874, Value(100.0), 3) && less(get(L3_29882, NM(278), SITE(35912)), Value(0.02), 1))) {
{
Value side7_29909 = ({ const Value t57131[] = {Value((num(get(L3_29882, NM(109), SITE(35913))) * 1.6)), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t57131, uint32_t(3)); }); double S_3_29910 = ({ const double t57132 = Jsign(num(side7_29909)); truthy(t57132) ? t57132 : 1.0; }); double A3_29911 = std::fabs(num(side7_29909));
if ((A3_29911 > 0.05)) {
{
(void)({ const Value t57133 = c2_29881; invoke(t57133, NM(174), SITE(35914), nullptr, uint32_t(0)); });
Value D10_29912 = ({ const Value t57135 = G.over15_6827; Value t57134 = get(t57135, NM(232), SITE(35915)); if (!truthy(t57134)) { t57134 = ({ const Value t57136[] = {Value(600.0)}; construct(global(NM(528), SITE(35917)), t57136, uint32_t(1)); }); set(t57135, NM(232), t57134, SITE(35916)); } t57134; });
{ double i_29914 = 0.0;
for (; less(Value(i_29914), N8_29876, 0); (i_29914 = (i_29914 + 1.0))) {
{
double v_29915 = 0.0;
{ double e_29916 = (-3.0);
for (; (e_29916 <= 3.0); (e_29916 = (e_29916 + 1.0))) {
{
Value a2_29917 = ({ const Value t57139[] = {Value(({ double t57140 = i_29914; (t57140 + e_29916); })), Value(0.0), Value((num(N8_29876) - 2.0))}; call(G.clamp4_224, undefined, t57139, uint32_t(3)); });
(void)(v_29915 = ({ double t57142 = v_29915; (t57142 + (({ Value t57141 = element(Y_29880, add(a2_29917, Value(1.0))); (num(t57141) - num(element(Y_29880, a2_29917))); }) * (-S_3_29910))); }));
}
} }
(void)({ double t57145 = i_29914; ({ const Value t57144 = ({ const Value t57143[] = {Value(((v_29915 / 7.0) - 0.12)), Value(0.0), Value(3.0)}; call(G.clamp4_224, undefined, t57143, uint32_t(3)); }); put(D10_29912, Value(t57145), t57144); t57144; }); });
}
} }
double dark5_29913 = ({ double t57151 = ({ double t57148 = (({ double t57147 = (0.46 - (0.1 * num(cold3_29897))); (t57147 + (0.34 * num(({ const Value t57146 = get(L3_29882, NM(468), SITE(35918)); truthy(t57146) ? t57146 : Value(0.0); })))); }) * A3_29911); (t57148 * num(get(L3_29882, NM(278), SITE(35919)))); }); (t57151 * (1.0 - (0.85 * num(({ const Value t57149 = K_29872; ({ const Value t57150[] = {z_29874}; invoke(t57149, NM(307), SITE(35920), t57150, uint32_t(1)); }); }))))); });
if (less(z_29874, Value(1000.0), 1)) {
{
double G17_29918 = (num(z_29874) * 0.11); double m3_29919 = (num(f3_29884) / num(add(z_29874, dz_29885))); double a2_29920 = (std::floor((({ Value t57154 = get(K_29872, NM(77), SITE(35921)); (num(t57154) - (({ Value t57153 = ({ const Value t57152[] = {get(K_29872, NM(77), SITE(35922)), z_29874}; call(PX_29886, undefined, t57152, uint32_t(2)); }); (num(t57153) - num(get(box10_29891, NM(7), SITE(35923)))); }) / m3_29919)); }) / G17_29918)) - 1.0); double b_29921 = (std::ceil((num(({ Value t57156 = get(K_29872, NM(77), SITE(35924)); add(t57156, Value(((num(right_29890) - num(({ const Value t57155[] = {get(K_29872, NM(77), SITE(35925)), z_29874}; call(PX_29886, undefined, t57155, uint32_t(2)); }))) / m3_29919))); })) / G17_29918)) + 1.0);
{ Box* i_29922 = box(Value(a2_29920));
for (bool t57157 = false;; t57157 = true) { if (t57157) { i_29922 = box(i_29922->v); (i_29922->v = Value((num(i_29922->v) + 1.0)));
 } if (!less(i_29922->v, Value(b_29921), 2)) break;
{
double X_29924 = (num(({ Value t57158 = add(i_29922->v, Value(0.15)); add(t57158, Value((0.7 * num(f3433(1.0, sd_29900, n3_29873, i_29922))))); })) * G17_29918); Value x_29925 = ({ const Value t57159[] = {Value(X_29924), z_29874}; call(PX_29886, undefined, t57159, uint32_t(2)); }); Value y_29926 = add(f3432(X_29924, Y_29880, N8_29876, dx_29878, i0_29875), Value(0.5)); double d_29927 = (((0.1 + (0.1 * num(f3433(2.0, sd_29900, n3_29873, i_29922)))) * num(z_29874)) * m3_29919); double w_29928 = (((0.035 + (0.05 * num(f3433(3.0, sd_29900, n3_29873, i_29922)))) * num(z_29874)) * m3_29919); double o_29929 = (((0.35 + (0.6 * num(f3433(4.0, sd_29900, n3_29873, i_29922)))) * d_29927) * (-S_3_29910));
if (less(f3433(0.0, sd_29900, n3_29873, i_29922), Value(0.5), 1)) {
continue;
}
(void)({ const Value t57160 = c2_29881; ({ const Value t57161[] = {x_29925, f3434(0.0, X_29924, m3_29919, Y_29880, N8_29876, dx_29878, i0_29875)}; invoke(t57160, NM(181), SITE(35926), t57161, uint32_t(2)); }); });
(void)({ const Value t57162 = c2_29881; ({ const Value t57163[] = {Value((num(x_29925) - ((S_3_29910 * w_29928) * 0.5))), f3434((((-S_3_29910) * w_29928) * 0.5), X_29924, m3_29919, Y_29880, N8_29876, dx_29878, i0_29875), Value((num(x_29925) - (S_3_29910 * w_29928))), f3434(((-S_3_29910) * w_29928), X_29924, m3_29919, Y_29880, N8_29876, dx_29878, i0_29875)}; invoke(t57162, NM(227), SITE(35927), t57163, uint32_t(4)); }); });
(void)({ const Value t57164 = c2_29881; ({ const Value t57165[] = {Value(((num(x_29925) - (S_3_29910 * w_29928)) + (o_29929 * 0.2))), add(y_29926, Value((d_29927 * 0.5))), Value((num(add(x_29925, Value(o_29929))) - ((S_3_29910 * w_29928) * 0.5))), add(y_29926, Value(d_29927))}; invoke(t57164, NM(227), SITE(35928), t57165, uint32_t(4)); }); });
(void)({ const Value t57166 = c2_29881; ({ const Value t57167[] = {add(x_29925, Value((o_29929 * 0.1))), add(y_29926, Value((d_29927 * 0.55))), x_29925, y_29926}; invoke(t57166, NM(227), SITE(35929), t57167, uint32_t(4)); }); });
(void)({ const Value t57168 = c2_29881; invoke(t57168, NM(179), SITE(35930), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t57171 = ({ const Value t57169[] = {({ const Value t57170[] = {get(L3_29882, NM(78), SITE(35931)), G.BLACK19_3085, Value(0.55)}; call(mixc17_29889, undefined, t57170, uint32_t(3)); }), Value((0.22 * dark5_29913))}; call(css12_29888, undefined, t57169, uint32_t(2)); }); set(c2_29881, NM(25), t57171, SITE(35932)); t57171; });
(void)({ const Value t57172 = c2_29881; invoke(t57172, NM(176), SITE(35933), nullptr, uint32_t(0)); });
(void)({ const Value t57173 = c2_29881; invoke(t57173, NM(174), SITE(35934), nullptr, uint32_t(0)); });
}
}
{ double i_29933 = 0.0;
for (; less(Value(i_29933), N8_29876, 0); (i_29933 = (i_29933 + 1.0))) {
(void)({ const Value t57175 = c2_29881; const Value t57176 = element(t57175, (truthy(i_29933) ? TX(106) : TX(107))); ({ const Value t57177[] = {add(x02_29877, Value((i_29933 * num(SP_29879)))), add(element(Y_29880, i_29933), Value(0.4))}; call(t57176, t57175, t57177, uint32_t(2)); }); });
} }
{ double i_29934 = (num(N8_29876) - 1.0);
for (; (i_29934 >= 0.0); (i_29934 = (i_29934 - 1.0))) {
(void)({ const Value t57179 = c2_29881; ({ const Value t57180[] = {add(x02_29877, Value((i_29934 * num(SP_29879)))), ({ Value t57183 = add(element(Y_29880, i_29934), Value(0.4)); add(t57183, Value(({ Value t57182 = element(D10_29912, i_29934); (num(t57182) * (17.0 + (5.0 * num(({ const Value t57181[] = {sd_29900, add(Value(3010.0), n3_29873), Value((num(add(i0_29875, Value(i_29934))) / 7.0))}; call(G.noise_229, undefined, t57181, uint32_t(3)); }))))); }))); })}; invoke(t57179, NM(180), SITE(35935), t57180, uint32_t(2)); }); });
} }
(void)({ const Value t57184 = c2_29881; invoke(t57184, NM(179), SITE(35936), nullptr, uint32_t(0)); });
(void)({ const Value t57187 = ({ const Value t57185[] = {({ const Value t57186[] = {get(L3_29882, NM(78), SITE(35937)), G.BLACK19_3085, Value(0.55)}; call(mixc17_29889, undefined, t57186, uint32_t(3)); }), Value(dark5_29913)}; call(css12_29888, undefined, t57185, uint32_t(2)); }); set(c2_29881, NM(25), t57187, SITE(35938)); t57187; });
(void)({ const Value t57188 = c2_29881; invoke(t57188, NM(176), SITE(35939), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3312(K_29872, n3_29873, z_29874, z2_29901);
if (equal(n3_29873, Value(3.0))) {
(void)f3366(K_29872);
}
if ((less(z_29874, Value(1000.0), 1) || less(z_29874, Value(60.0), 0))) {
return undefined;
}
Value sun_29904 = listed({get(L3_29882, NM(109), SITE(35940)), Value((-std::cos(std::asin(num(({ const Value t57189[] = {get(L3_29882, NM(109), SITE(35941)), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t57189, uint32_t(3)); }))))))});
{
double G17_29936 = (num(z_29874) * 0.44); const Value t57190 = listOf(f3435(G17_29936, K_29872, PX_29886, z_29874, box10_29891, dz_29885, f3_29884, right_29890)); Value a2_29937 = element(t57190, 0.0); Value b_29938 = element(t57190, 1.0); Value l_29939 = Value(array());
{ Box* i_29940 = box(a2_29937);
for (bool t57191 = false;; t57191 = true) { if (t57191) { i_29940 = box(i_29940->v); (i_29940->v = Value((num(i_29940->v) + 1.0)));
 } if (!less(i_29940->v, b_29938, 2)) break;
{ Box* e_29941 = box(Value(0.0));
for (bool t57192 = false;; t57192 = true) { if (t57192) { e_29941 = box(e_29941->v); (e_29941->v = Value((num(e_29941->v) + 1.0)));
 } if (!less(e_29941->v, Value(3.0), 0)) break;
{
double X_29943 = (num(({ Value t57193 = i_29940->v; add(t57193, f3436(1.0, sd_29900, n3_29873, e_29941, i_29940)); })) * G17_29936);
if ((({ Value t57195 = f3436(0.0, sd_29900, n3_29873, e_29941, i_29940); less(t57195, ({ Value t57194 = listed({Value(0.62), Value(0.8), Value(0.8)}); element(t57194, e_29941->v); }), 1); }) || less(({ const Value t57196 = world_29883; ({ const Value t57197[] = {Value(X_29943), Value(function(w3437, "", 1, {}, 2))}; invoke(t57196, NM(317), SITE(35942), t57197, uint32_t(2)); }); }), Value(0.3), 1))) {
continue;
}
double half5_29944 = ((num(z_29874) - num(z2_29901)) / 2.0); double R4_29945 = (half5_29944 * (truthy(e_29941->v) ? (0.1 + (0.16 * num(f3436(2.0, sd_29900, n3_29873, e_29941, i_29940)))) : (0.3 + (0.55 * Jpow(num(f3436(2.0, sd_29900, n3_29873, e_29941, i_29940)), 1.5))))); Value zc_29946 = ({ const Value t57198[] = {add(z2_29901, Value((R4_29945 * 1.12))), Value((num(z_29874) - (R4_29945 * 1.12))), f3436(3.0, sd_29900, n3_29873, e_29941, i_29940)}; call(G.mix3_225, undefined, t57198, uint32_t(3)); });
if (((((less(({ const Value t57199 = get(K_29872, NM(78), SITE(35943)); ({ const Value t57200[] = {Value(X_29943), zc_29946}; invoke(t57199, NM(321), SITE(35944), t57200, uint32_t(2)); }); }), Value(0.5), 1) || less(({ const Value t57201 = get(K_29872, NM(78), SITE(35945)); ({ const Value t57202[] = {Value((X_29943 + (R4_29945 * 1.3))), zc_29946}; invoke(t57201, NM(321), SITE(35946), t57202, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t57203 = get(K_29872, NM(78), SITE(35947)); ({ const Value t57204[] = {Value((X_29943 - (R4_29945 * 1.3))), zc_29946}; invoke(t57203, NM(321), SITE(35948), t57204, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t57205[] = {world_29883, Value(X_29943), zc_29946}; call(G.levelled_2871, undefined, t57205, uint32_t(3)); }), Value(0.0), 1)) || less(({ Value t57208 = ({ const Value t57206[] = {world_29883, Value((X_29943 + R4_29945)), zc_29946}; call(G.levelled_2871, undefined, t57206, uint32_t(3)); }); add(t57208, ({ const Value t57207[] = {world_29883, Value((X_29943 - R4_29945)), zc_29946}; call(G.levelled_2871, undefined, t57207, uint32_t(3)); })); }), Value(0.0), 1))) {
continue;
}
Value lo_29947 = ({ const Value t57209 = K_29872; ({ const Value t57210[] = {({ const Value t57211 = get(K_29872, NM(78), SITE(35949)); ({ const Value t57212[] = {Value(X_29943), z2_29901}; invoke(t57211, NM(53), SITE(35950), t57212, uint32_t(2)); }); }), z2_29901}; invoke(t57209, NM(312), SITE(35951), t57210, uint32_t(2)); }); }); Value H6_29948 = ({ const Value t57213 = get(K_29872, NM(78), SITE(35952)); ({ const Value t57214[] = {Value(X_29943), zc_29946}; invoke(t57213, NM(53), SITE(35953), t57214, uint32_t(2)); }); }); Value y12_29949 = ({ const Value t57215[] = {H6_29948, Value((num(zc_29946) - R4_29945))}; call(PY_29887, undefined, t57215, uint32_t(2)); }); Value y2_29950 = ({ const Value t57216[] = {H6_29948, add(zc_29946, Value(R4_29945))}; call(PY_29887, undefined, t57216, uint32_t(2)); }); Value x_29951 = ({ const Value t57217[] = {Value(X_29943), zc_29946}; call(PX_29886, undefined, t57217, uint32_t(2)); }); double rx_29952 = ({ double t57218 = (R4_29945 * num(f3_29884)); (t57218 / num(add(zc_29946, dz_29885))); });
(void)({ lo_29947; undefined; });
if (((((((num(y12_29949) - num(y2_29950)) < 0.7) || (rx_29952 < 1.6)) || less(x_29951, Value((num(get(box10_29891, NM(7), SITE(35954))) - (rx_29952 * 1.3))), 0)) || less(x_29951, add(right_29890, Value((rx_29952 * 1.3))), 1)) || less(y2_29950, Value((num(f3432(X_29943, Y_29880, N8_29876, dx_29878, i0_29875)) - 1.0)), 0))) {
continue;
}
(void)({ const Value t57219 = l_29939; ({ const Value t57220[] = {listed({x_29951, Value((num(add(y12_29949, y2_29950)) / 2.0)), Value(rx_29952), Value(((num(y12_29949) - num(y2_29950)) / 2.0)), Value(((less(f3436(6.0, sd_29900, n3_29873, e_29941, i_29940), Value(0.62), 0) && (R4_29945 > (num(z_29874) * 0.03))) ? 1.0 : 0.0))})}; invoke(t57219, NM(2), SITE(35955), t57220, uint32_t(1)); }); });
}
} }
} }
if (truthy(lengthOf(l_29939, SITE(35956)))) {
{
Value d_29956 = get(L3_29882, NM(278), SITE(35957));
(void)f3438(1.16, MISSING, MISSING, c2_29881, l_29939);
(void)({ const Value t57225 = ({ const Value t57221[] = {({ const Value t57222 = K_29872; ({ const Value t57223[] = {z_29874, ({ const Value t57224[] = {ground5_29902, G.WHITE23_3084, Value(0.16)}; call(mixc17_29889, undefined, t57224, uint32_t(3)); })}; invoke(t57222, NM(299), SITE(35958), t57223, uint32_t(2)); }); }), Value((0.55 * moon3_29896))}; call(css12_29888, undefined, t57221, uint32_t(2)); }); set(c2_29881, NM(25), t57225, SITE(35959)); t57225; });
(void)({ const Value t57226 = c2_29881; invoke(t57226, NM(176), SITE(35960), nullptr, uint32_t(0)); });
(void)f3438(1.0, MISSING, MISSING, c2_29881, l_29939);
(void)({ const Value t57232 = ({ const Value t57227[] = {({ const Value t57228[] = {({ const Value t57229 = K_29872; ({ const Value t57230[] = {z_29874, ground5_29902}; invoke(t57229, NM(299), SITE(35961), t57230, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + ((0.42 + (0.28 * num(({ const Value t57231 = get(L3_29882, NM(468), SITE(35962)); truthy(t57231) ? t57231 : Value(0.0); })))) * num(d_29956))))}; call(mixc17_29889, undefined, t57228, uint32_t(3)); }), Value(moon3_29896)}; call(css12_29888, undefined, t57227, uint32_t(2)); }); set(c2_29881, NM(25), t57232, SITE(35963)); t57232; });
(void)({ const Value t57233 = c2_29881; invoke(t57233, NM(176), SITE(35964), nullptr, uint32_t(0)); });
(void)f3438(0.74, ((-num(element(sun_29904, 0.0))) * 0.22), 0.16, c2_29881, l_29939);
(void)({ const Value t57238 = ({ const Value t57234[] = {({ const Value t57235 = K_29872; ({ const Value t57236[] = {z_29874, ({ const Value t57237[] = {ground5_29902, G.BLACK19_3085, Value(0.16)}; call(mixc17_29889, undefined, t57237, uint32_t(3)); })}; invoke(t57235, NM(299), SITE(35965), t57236, uint32_t(2)); }); }), Value(moon3_29896)}; call(css12_29888, undefined, t57234, uint32_t(2)); }); set(c2_29881, NM(25), t57238, SITE(35966)); t57238; });
(void)({ const Value t57239 = c2_29881; invoke(t57239, NM(176), SITE(35967), nullptr, uint32_t(0)); });
if (less(cold3_29897, Value(0.02), 1)) {
{
(void)({ const Value t57240 = c2_29881; invoke(t57240, NM(174), SITE(35968), nullptr, uint32_t(0)); });
for (Walk t57241(l_29939); t57241.next();) { const Value t57242 = listOf(t57241.now()); Value x_29964 = element(t57242, 0.0); Value y_29965 = element(t57242, 1.0); Value rx_29966 = element(t57242, 2.0); Value ry_29967 = element(t57242, 3.0); Value ice_29968 = element(t57242, 4.0);
if (truthy(ice_29968)) {
{
(void)({ const Value t57243 = c2_29881; ({ const Value t57244[] = {Value(({ double t57245 = (num(x_29964) - ((num(element(sun_29904, 0.0)) * 0.3) * num(rx_29966))); (t57245 + (num(rx_29966) * 0.6)); })), add(y_29965, Value((0.24 * num(ry_29967))))}; invoke(t57243, NM(181), SITE(35969), t57244, uint32_t(2)); }); });
(void)({ const Value t57246 = c2_29881; ({ const Value t57247[] = {Value((num(x_29964) - ((num(element(sun_29904, 0.0)) * 0.3) * num(rx_29966)))), add(y_29965, Value((0.24 * num(ry_29967)))), Value((num(rx_29966) * 0.6)), Value((num(ry_29967) * 0.54)), Value(0.0), Value(0.0), Value(G.TAU53_3082)}; invoke(t57246, NM(175), SITE(35970), t57247, uint32_t(7)); }); });
}
}
}
(void)({ const Value t57253 = ({ const Value t57248[] = {({ const Value t57249 = K_29872; ({ const Value t57250[] = {z_29874, ({ const Value t57251 = L3_29882; ({ const Value t57252[] = {listed({Value(176.0), Value(196.0), Value(212.0)})}; invoke(t57251, NM(282), SITE(35971), t57252, uint32_t(1)); }); })}; invoke(t57249, NM(299), SITE(35972), t57250, uint32_t(2)); }); }), Value((0.62 * num(cold3_29897)))}; call(css12_29888, undefined, t57248, uint32_t(2)); }); set(c2_29881, NM(25), t57253, SITE(35973)); t57253; });
(void)({ const Value t57254 = c2_29881; invoke(t57254, NM(176), SITE(35974), nullptr, uint32_t(0)); });
}
}
(void)f3438(1.04, MISSING, MISSING, c2_29881, l_29939);
(void)({ const Value t57256 = ({ const Value t57255[] = {get(K_29872, NM(32), SITE(35975)), Value((0.34 * moon3_29896))}; call(css12_29888, undefined, t57255, uint32_t(2)); }); set(c2_29881, NM(173), t57256, SITE(35976)); t57256; });
(void)({ const double t57257 = 0.8; set(c2_29881, NM(177), Value(t57257), SITE(35977)); t57257; });
(void)({ const Value t57258 = c2_29881; invoke(t57258, NM(178), SITE(35978), nullptr, uint32_t(0)); });
}
}
if (less(get(L3_29882, NM(278), SITE(35979)), Value(0.05), 1)) {
{
double g_29969 = (num(z_29874) * 0.085); const Value t57259 = listOf(f3435(g_29969, K_29872, PX_29886, z_29874, box10_29891, dz_29885, f3_29884, right_29890)); Value p0_29970 = element(t57259, 0.0); Value p1_29971 = element(t57259, 1.0); double S37_29972 = (less(element(sun_29904, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); Value dark5_29973 = Value(array()); Value pale2_29974 = Value(array());
{ Box* i_29976 = box(p0_29970);
for (bool t57260 = false;; t57260 = true) { if (t57260) { i_29976 = box(i_29976->v); (i_29976->v = Value((num(i_29976->v) + 1.0)));
 } if (!less(i_29976->v, p1_29971, 2)) break;
{ Box* e_29977 = box(Value(0.0));
for (bool t57261 = false;; t57261 = true) { if (t57261) { e_29977 = box(e_29977->v); (e_29977->v = Value((num(e_29977->v) + 1.0)));
 } if (!less(e_29977->v, Value(2.0), 0)) break;
{

if (less(f3439(0.0, sd_29900, n3_29873, e_29977, i_29976), Value(0.5), 1)) {
continue;
}
double X_29979 = (num(({ Value t57262 = i_29976->v; add(t57262, f3439(1.0, sd_29900, n3_29873, e_29977, i_29976)); })) * g_29969); Value zc_29980 = ({ const Value t57263[] = {add(z2_29901, Value(1.0)), Value((num(z_29874) - 1.0)), f3439(2.0, sd_29900, n3_29873, e_29977, i_29976)}; call(G.mix3_225, undefined, t57263, uint32_t(3)); }); double R4_29981 = (num(z_29874) * (0.003 + (0.009 * Jpow(num(f3439(3.0, sd_29900, n3_29873, e_29977, i_29976)), 2.0))));
if ((less(({ const Value t57264 = get(K_29872, NM(78), SITE(35980)); ({ const Value t57265[] = {Value(X_29979), zc_29980}; invoke(t57264, NM(321), SITE(35981), t57265, uint32_t(2)); }); }), Value(0.4), 1) || less(({ const Value t57266[] = {world_29883, Value(X_29979), zc_29980}; call(G.levelled_2871, undefined, t57266, uint32_t(3)); }), Value(0.0), 1))) {
continue;
}
Value x_29982 = ({ const Value t57267[] = {Value(X_29979), zc_29980}; call(PX_29886, undefined, t57267, uint32_t(2)); }); Value y_29983 = ({ const Value t57268[] = {({ const Value t57269 = get(K_29872, NM(78), SITE(35982)); ({ const Value t57270[] = {Value(X_29979), zc_29980}; invoke(t57269, NM(53), SITE(35983), t57270, uint32_t(2)); }); }), zc_29980}; call(PY_29887, undefined, t57268, uint32_t(2)); }); double rx_29984 = ({ double t57271 = (R4_29981 * num(f3_29884)); (t57271 / num(add(zc_29980, dz_29885))); });
if ((less(y_29983, add(f3432(X_29979, Y_29880, N8_29876, dx_29878, i0_29875), Value(1.5)), 0) || (rx_29984 < 0.8))) {
continue;
}
(void)({ const Value t57272 = dark5_29973; ({ const Value t57273[] = {x_29982, y_29983, Value(rx_29984)}; invoke(t57272, NM(2), SITE(35984), t57273, uint32_t(3)); }); });
(void)({ const Value t57274 = pale2_29974; ({ const Value t57275[] = {Value((num(x_29982) - ((S37_29972 * rx_29984) * 0.5))), add(y_29983, Value((rx_29984 * 0.16))), Value((rx_29984 * 0.8))}; invoke(t57274, NM(2), SITE(35985), t57275, uint32_t(3)); }); });
}
} }
} }

(void)({ const Value t57280 = ({ const Value t57276[] = {({ const Value t57277 = K_29872; ({ const Value t57278[] = {z_29874, ({ const Value t57279[] = {ground5_29902, G.WHITE23_3084, Value(0.13)}; call(mixc17_29889, undefined, t57279, uint32_t(3)); })}; invoke(t57277, NM(299), SITE(35986), t57278, uint32_t(2)); }); }), Value((0.8 * num(get(L3_29882, NM(278), SITE(35987)))))}; call(css12_29888, undefined, t57276, uint32_t(2)); }); set(c2_29881, NM(25), t57280, SITE(35988)); t57280; });
(void)f3440(pale2_29974, 0.2, c2_29881);
(void)({ const Value t57286 = ({ const Value t57281[] = {({ const Value t57282[] = {({ const Value t57283 = K_29872; ({ const Value t57284[] = {z_29874, ground5_29902}; invoke(t57283, NM(299), SITE(35989), t57284, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.45 + (0.3 * num(({ const Value t57285 = get(L3_29882, NM(468), SITE(35990)); truthy(t57285) ? t57285 : Value(0.0); })))))}; call(mixc17_29889, undefined, t57282, uint32_t(3)); }), Value((0.75 * num(get(L3_29882, NM(278), SITE(35991)))))}; call(css12_29888, undefined, t57281, uint32_t(2)); }); set(c2_29881, NM(25), t57286, SITE(35992)); t57286; });
(void)f3440(dark5_29973, 0.15, c2_29881);
}
}
}
return undefined;
}
Value w3430(const Call& c) { (void)c;  return Value(f3430(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// door4 96244
Value f3476(double x_30213, double y_30214, Value P15_30189, Value dark5_30200, Value warm16_30202, Value L3_30195, Value K_30188) { Globals& G = *now_; if (missing(y_30214)) y_30214 = 0.0; 
(void)({ const Value t57795 = P15_30189; ({ const Value t57796[] = {Value((x_30213 - 1.2)), Value(y_30214), Value(2.4), Value(2.9), dark5_30200}; invoke(t57795, NM(107), SITE(36321), t57796, uint32_t(5)); }); });
(void)({ const Value t57797 = P15_30189; ({ const Value t57798[] = {Value((x_30213 - 0.8)), Value((y_30214 + 0.1)), Value(1.6), Value(2.4), warm16_30202}; invoke(t57797, NM(107), SITE(36322), t57798, uint32_t(5)); }); });
if (less(get(L3_30195, NM(218), SITE(36323)), Value(0.02), 1)) {
(void)({ const Value t57799[] = {K_30188, ({ const Value t57800 = P15_30189; ({ const Value t57801[] = {Value(x_30213)}; invoke(t57800, NM(108), SITE(36324), t57801, uint32_t(1)); }); }), ({ const Value t57802 = P15_30189; ({ const Value t57803[] = {Value((y_30214 + 1.6))}; invoke(t57802, NM(256), SITE(36325), t57803, uint32_t(1)); }); }), Value((3.4 * num(get(P15_30189, NM(250), SITE(36326))))), G.WARM23_3083, Value((0.5 * num(get(L3_30195, NM(218), SITE(36327)))))}; call(G.glow3_2430, undefined, t57799, uint32_t(6)); });
}
return undefined;
}
// function 97288
Value w3500(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_30396 = c.fn->held_()[0]; const Value o_30421 = c.fn->held_()[1]; const Value H22_30387 = c.fn->held_()[2]; const Value Y_30374 = c.fn->held_()[3]; const Value c2_30375 = c.fn->held_()[4]; const Value x02_30371 = c.fn->held_()[5]; const Value SP_30373 = c.fn->held_()[6]; const Value sd_30384 = c.fn->held_()[7]; const Value n3_30367 = c.fn->held_()[8]; const Value i0_30369 = c.fn->held_()[9]; const Value dx_30372 = c.fn->held_()[10]; const Value z_30368 = c.fn->held_()[11]; const Value here3_30389 = c.fn->held_()[12];  Value l_30424 = c[0]; 
{ double r_30425 = 1.0;
for (; less(Value(r_30425), G17_30396, 0); (r_30425 = (r_30425 + 1.0))) {
{
bool pen__30426 = false;
{ double e_30427 = 0.0;
for (; ({ double t58215 = e_30427; less(Value(t58215), lengthOf(l_30424, SITE(36586)), 0); }); (e_30427 = (e_30427 + 1.0))) {
{
Value i_30428 = element(l_30424, e_30427); double v_30429 = (num(({ Value t58216 = add(Value(r_30425), o_30421); add(t58216, Value(f3499(i_30428, sd_30384, n3_30367, i0_30369, dx_30372, z_30368))); })) / num(G17_30396)); double k_30430 = (((v_30429 * v_30429) * 0.45) + (v_30429 * 0.55)); double g_30431 = (({ Value t58217 = element(H22_30387, i_30428); (num(t58217) - num(element(Y_30374, i_30428))); }) / num(G17_30396));
if (((v_30429 < 0.0) || (v_30429 > 1.0))) {
{
(void)(pen__30426 = false);
continue;
}
}
if ((g_30431 < 1.3)) {
{
if (pen__30426) {
{
Value q2_30432 = ({ double t58218 = (num(i_30428) - 1.0); f3497(Value(t58218), i_30428, (1.3 * num(G17_30396)), here3_30389, H22_30387, Y_30374, x02_30371, SP_30373); });
if (truthy(q2_30432)) {
(void)({ const Value t58219 = c2_30375; ({ const Value t58220[] = {element(q2_30432, 0.0), ({ const Value t58221[] = {element(q2_30432, 1.0), element(q2_30432, 2.0), Value(k_30430)}; call(G.mix3_225, undefined, t58221, uint32_t(3)); })}; invoke(t58219, NM(180), SITE(36587), t58220, uint32_t(2)); }); });
}
}
}
(void)(pen__30426 = false);
continue;
}
}
if (truthy(({ const bool t58222 = !pen__30426; !t58222 ? Value(t58222) : Value(e_30427); }))) {
{
Value q2_30433 = ({ double t58223 = (num(i_30428) - 1.0); f3497(i_30428, Value(t58223), (1.3 * num(G17_30396)), here3_30389, H22_30387, Y_30374, x02_30371, SP_30373); });
if (truthy(q2_30433)) {
{
(void)({ const Value t58224 = c2_30375; ({ const Value t58225[] = {element(q2_30433, 0.0), ({ const Value t58226[] = {element(q2_30433, 1.0), element(q2_30433, 2.0), Value(k_30430)}; call(G.mix3_225, undefined, t58226, uint32_t(3)); })}; invoke(t58224, NM(181), SITE(36588), t58225, uint32_t(2)); }); });
(void)(pen__30426 = true);
}
}
}
}
(void)({ const Value t58227 = c2_30375; const Value t58228 = element(t58227, (pen__30426 ? TX(106) : TX(107))); ({ const Value t58229[] = {add(x02_30371, Value((num(i_30428) * num(SP_30373)))), ({ const Value t58230[] = {element(Y_30374, i_30428), element(H22_30387, i_30428), Value(k_30430)}; call(G.mix3_225, undefined, t58230, uint32_t(3)); })}; call(t58228, t58227, t58229, uint32_t(2)); }); });
(void)(pen__30426 = true);
}
} }
}
} }
return undefined;
}
// X2 97364
Value f3512(double X_30518, Value K_30450, Value z_30452, Value p0_30490, Value z2_30486) { 
return ({ Value t58448 = get(K_30450, NM(77), SITE(36715)); add(t58448, Value(({ double t58447 = ({ double t58446 = (num(({ const Value t58444 = K_30450; ({ const Value t58445[] = {Value(X_30518), z_30452}; invoke(t58444, NM(311), SITE(36716), t58445, uint32_t(2)); }); })) - num(p0_30490)); (t58446 * num(add(z2_30486, get(K_30450, NM(300), SITE(36717))))); }); (t58447 / num(get(K_30450, NM(196), SITE(36718)))); }))); });
}
// ryokan 98910
Value f3664(Value K_31586, Value P15_31587, double a2_31588, double w_31589, double s2_31590, Value X_31591) { Globals& G = *now_; 
Value f3_31592 = ({ const Value t61021[] = {K_31586}; call(G.near6_2426, undefined, t61021, uint32_t(1)); }); double fl_31594 = (3.0 + (less(f3665(1.0, s2_31590), Value(0.5), 0) ? 1.0 : 0.0)); double h4_31595 = 3.0; Value wood4_31596 = ({ const Value t61022[] = {({ Value t61023 = G.WOOD4_3255; element(t61023, double(i32((num(f3665(2.0, s2_31590)) * 3.0)) | i32(0.0))); })}; call(f3_31592, undefined, t61022, uint32_t(1)); }); Value tile_31597 = ({ const Value t61024[] = {({ Value t61025 = G.TILE5_3254; element(t61025, double(i32((num(f3665(3.0, s2_31590)) * 3.0)) | i32(0.0))); })}; call(f3_31592, undefined, t61024, uint32_t(1)); }); Value wall5_31598 = ({ const Value t61026[] = {({ Value t61027 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t61027, double(i32((num(f3665(4.0, s2_31590)) * 3.0)) | i32(0.0))); })}; call(f3_31592, undefined, t61026, uint32_t(1)); });
(void)({ const Value t61028[] = {K_31586, P15_31587, X_31591, Value((a2_31588 + 0.3)), Value((w_31589 - 0.6)), Value((fl_31594 * h4_31595)), Value(G.FZ_3212), Value(9.0), ({ const Value t61029[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_31592, undefined, t61029, uint32_t(1)); })}; call(G.flank2_3220, undefined, t61028, uint32_t(9)); });
(void)({ const Value t61030 = P15_31587; ({ const Value t61031[] = {Value((a2_31588 + 0.3)), Value(0.0), Value((w_31589 - 0.6)), Value((fl_31594 * h4_31595)), wall5_31598}; invoke(t61030, NM(107), SITE(38020), t61031, uint32_t(5)); }); });
{ double e_31600 = 1.0;
for (; (e_31600 < fl_31594); (e_31600 = (e_31600 + 1.0))) {
{
double y_31601 = (e_31600 * h4_31595); double n3_31602 = Jround((w_31589 / 2.4));
{ double k_31605 = 0.0;
for (; (k_31605 < n3_31602); (k_31605 = (k_31605 + 1.0))) {
(void)({ const Value t61034[] = {K_31586, P15_31587, Value(((a2_31588 + 0.7) + ((k_31605 * (w_31589 - 1.4)) / n3_31602))), Value((y_31601 + 0.5)), Value((((w_31589 - 1.4) / n3_31602) - 0.22)), Value(1.7), Value(3.0), Value(({ double t61035 = ((s2_31590 * 9.0) + (e_31600 * 5.0)); (t61035 + k_31605); })), wood4_31596}; call(G.shoji_3258, undefined, t61034, uint32_t(9)); });
} }
(void)({ const Value t61036 = P15_31587; ({ const Value t61037[] = {Value((a2_31588 - 0.1)), Value((y_31601 + 0.1)), Value((w_31589 + 0.2)), Value(0.16), wood4_31596, Value(false)}; invoke(t61036, NM(107), SITE(38021), t61037, uint32_t(6)); }); });
Value l_31603 = listed({listed({listed({Value((a2_31588 - 0.1)), Value((y_31601 + 0.95))}), listed({Value(((a2_31588 + w_31589) + 0.1)), Value((y_31601 + 0.95))})})});
double q2_31604 = Jround((w_31589 / 0.5));
{ double k_31606 = 0.0;
for (; (k_31606 <= q2_31604); (k_31606 = (k_31606 + 1.0))) {
(void)({ const Value t61039 = l_31603; ({ const Value t61040[] = {listed({listed({Value(((a2_31588 - 0.1) + ((k_31606 * (w_31589 + 0.2)) / q2_31604))), Value((y_31601 + 0.1))}), listed({Value(((a2_31588 - 0.1) + ((k_31606 * (w_31589 + 0.2)) / q2_31604))), Value((y_31601 + 0.95))})})}; invoke(t61039, NM(2), SITE(38022), t61040, uint32_t(1)); }); });
} }
if (less(get(P15_31587, NM(250), SITE(38023)), Value(4.0), 1)) {
(void)({ const Value t61041 = P15_31587; ({ const Value t61042[] = {l_31603, wood4_31596, Value(0.9)}; invoke(t61041, NM(261), SITE(38024), t61042, uint32_t(3)); }); });
}
if ((e_31600 > 1.0)) {
(void)({ const Value t61043 = P15_31587; ({ const Value t61044[] = {listed({listed({Value((a2_31588 - 0.4)), Value((y_31601 - 0.1))}), listed({Value(a2_31588), Value((y_31601 + 0.3))}), listed({Value((a2_31588 + w_31589)), Value((y_31601 + 0.3))}), listed({Value(((a2_31588 + w_31589) + 0.4)), Value((y_31601 - 0.1))})}), tile_31597}; invoke(t61043, NM(260), SITE(38025), t61044, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t61045 = P15_31587; ({ const Value t61046[] = {listed({listed({Value((a2_31588 - 0.6)), Value((h4_31595 - 0.2))}), listed({Value(a2_31588), Value((h4_31595 + 0.4))}), listed({Value((a2_31588 + w_31589)), Value((h4_31595 + 0.4))}), listed({Value(((a2_31588 + w_31589) + 0.6)), Value((h4_31595 - 0.2))})}), tile_31597}; invoke(t61045, NM(260), SITE(38026), t61046, uint32_t(2)); }); });
(void)({ const Value t61047[] = {K_31586, P15_31587, Value((a2_31588 + 0.7)), Value(0.5), Value((w_31589 * 0.32)), Value(1.8), Value(4.0), Value(s2_31590), wood4_31596}; call(G.shoji_3258, undefined, t61047, uint32_t(9)); });
(void)({ const Value t61048[] = {K_31586, P15_31587, Value((a2_31588 + (w_31589 * 0.64))), Value(0.5), Value((w_31589 * 0.3)), Value(1.8), Value(4.0), Value((s2_31590 + 1.0)), wood4_31596}; call(G.shoji_3258, undefined, t61048, uint32_t(9)); });
(void)({ const Value t61049 = P15_31587; ({ const Value t61050[] = {Value((a2_31588 + (w_31589 * 0.4))), Value(0.0), Value((w_31589 * 0.2)), Value(2.4), ({ const Value t61051 = K_31586; ({ const Value t61052[] = {({ const Value t61053 = K_31586; ({ const Value t61054[] = {({ const Value t61055 = get(K_31586, NM(186), SITE(38027)); ({ const Value t61056[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t61055, NM(282), SITE(38028), t61056, uint32_t(1)); }); }), G.WARM24_3140, Value(((0.9 * num(({ const Value t61057[] = {K_31586}; call(G.eve3_3159, undefined, t61057, uint32_t(1)); }))) + 0.05))}; invoke(t61053, NM(249), SITE(38029), t61054, uint32_t(3)); }); })}; invoke(t61051, NM(248), SITE(38030), t61052, uint32_t(1)); }); })}; invoke(t61049, NM(107), SITE(38031), t61050, uint32_t(5)); }); });
(void)({ const Value t61058[] = {K_31586, P15_31587, Value((a2_31588 + (w_31589 * 0.38))), Value(2.5), Value((w_31589 * 0.24)), Value(0.8), ({ Value t61059 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t61059, double(i32((num(f3665(5.0, s2_31590)) * 3.0)) | i32(0.0))); }), TX(2324)}; call(G.noren_3173, undefined, t61058, uint32_t(8)); });
for (Walk t61060(listed({Value(0.36), Value(0.64)})); t61060.next();) { Value d_31607 = t61060.now();
(void)({ const Value t61061[] = {K_31586, P15_31587, Value((a2_31588 + (w_31589 * num(d_31607)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t61062[] = {listed({TX(2325), TX(2317), TX(2326)}), f3665(6.0, s2_31590)}; call(G.pickOf3_3214, undefined, t61062, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3172, undefined, t61061, uint32_t(9)); });
}
(void)({ const Value t61063[] = {K_31586, P15_31587, Value((a2_31588 + (w_31589 * 0.3))), Value((h4_31595 + 0.5)), Value((w_31589 * 0.4)), Value(0.62), ({ const Value t61064[] = {listed({TX(2327), TX(2328), TX(2329), TX(2330), TX(2331), TX(2332)}), Value(s2_31590)}; call(G.turnOf_3211, undefined, t61064, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(555), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate4_3165, undefined, t61063, uint32_t(9)); });
(void)({ const Value t61065[] = {K_31586, P15_31587, Value((a2_31588 + (w_31589 / 2.0))), Value((w_31589 - 0.6)), Value((fl_31594 * h4_31595)), Value(2.6), tile_31597, made(SHAPE(576), {Value(1.0), (less(f3665(8.0, s2_31590), Value(0.5), 0) ? TX(2333) : TX(180)), Value(0.7)})}; call(G.roof2_3168, undefined, t61065, uint32_t(8)); });
if (less(({ const Value t61066[] = {K_31586}; call(G.eve3_3159, undefined, t61066, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t61067[] = {K_31586, P15_31587, Value(a2_31588), Value(0.0), Value(w_31589), Value((fl_31594 * h4_31595)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo4_3164, undefined, t61067, uint32_t(8)); });
}
if (less(f3665(9.0, s2_31590), Value(0.6), 0)) {
(void)({ const Value t61068[] = {K_31586, P15_31587, Value((a2_31588 + (w_31589 * 0.84))), Value(((fl_31594 * h4_31595) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_31590)}; call(G.steam_3208, undefined, t61068, uint32_t(8)); });
}
return undefined;
}
// belltower 99304
Value f3689(Value K_31792, Value P15_31793, double x_31794, Value s2_31795) { Globals& G = *now_; 
Value f3_31796 = ({ const Value t61671[] = {K_31792}; call(G.near6_2426, undefined, t61671, uint32_t(1)); }); Value wood4_31797 = ({ const Value t61672[] = {element(G.WOOD4_3255, 1.0)}; call(f3_31796, undefined, t61672, uint32_t(1)); });
(void)({ const Value t61673 = P15_31793; ({ const Value t61674[] = {Value((x_31794 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t61675[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_31796, undefined, t61675, uint32_t(1)); })}; invoke(t61673, NM(107), SITE(38281), t61674, uint32_t(5)); }); });
(void)({ const Value t61676 = P15_31793; ({ const Value t61677[] = {listed({listed({listed({Value((x_31794 - 2.2)), Value(0.8)}), listed({Value((x_31794 - 1.8)), Value(4.2)})}), listed({listed({Value((x_31794 + 2.2)), Value(0.8)}), listed({Value((x_31794 + 1.8)), Value(4.2)})}), listed({listed({Value((x_31794 - 2.0)), Value(3.6)}), listed({Value((x_31794 + 2.0)), Value(3.6)})})}), wood4_31797, Value(Jmax(1.4, (0.3 * num(get(P15_31793, NM(250), SITE(38282))))))}; invoke(t61676, NM(261), SITE(38283), t61677, uint32_t(3)); }); });
(void)({ const Value t61678 = P15_31793; ({ const Value t61679[] = {listed({listed({Value((x_31794 - 0.75)), Value(1.7)}), listed({Value((x_31794 - 0.7)), Value(3.0), Value((x_31794 - 0.4)), Value(3.4)}), listed({Value(x_31794), Value(3.6), Value((x_31794 + 0.4)), Value(3.4)}), listed({Value((x_31794 + 0.7)), Value(3.0), Value((x_31794 + 0.75)), Value(1.7)})}), ({ const Value t61680[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_31796, undefined, t61680, uint32_t(1)); })}; invoke(t61678, NM(501), SITE(38284), t61679, uint32_t(2)); }); });
double u_31798 = Jmod(num(({ double t61682 = (num(get(K_31792, NM(148), SITE(38285))) / 24.0); add(Value(t61682), ({ const Value t61681[] = {s2_31795, Value(3.0)}; call(G.hash_228, undefined, t61681, uint32_t(2)); })); })), 1.0); double sw_31799 = ((u_31798 < 0.05) ? (std::sin(((u_31798 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t61683 = P15_31793; ({ const Value t61684[] = {listed({listed({listed({Value(((x_31794 - 2.6) + sw_31799)), Value(2.2)}), listed({Value(((x_31794 - 1.2) + sw_31799)), Value(2.2)})})}), ({ const Value t61685[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_31796, undefined, t61685, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_31793, NM(250), SITE(38286))))))}; invoke(t61683, NM(261), SITE(38287), t61684, uint32_t(3)); }); });
(void)({ const Value t61686[] = {K_31792, P15_31793, Value(x_31794), Value(4.4), Value(4.1), Value(2.1), ({ const Value t61687[] = {({ Value t61689 = G.TILE5_3254; element(t61689, ({ const Value t61688[] = {s2_31795, Value(3.0)}; call(G.mod2_3213, undefined, t61688, uint32_t(2)); })); })}; call(f3_31796, undefined, t61687, uint32_t(1)); }), made(SHAPE(564), {Value(1.1)})}; call(G.roof2_3168, undefined, t61686, uint32_t(8)); });
return undefined;
}
// things16 104104
Value f3820(Value sc_32988, Value S03_32989, Value S110_32990) { 
double a2_32991 = (num(S03_32989) - 8.0); Value b_32992 = add(S110_32990, Value(8.0)); Value ch2_32993 = ({ const Value t64185 = get(sc_32988, NM(4), SITE(39584)); ({ const Value t64186[] = {add(S03_32989, Value(50.0))}; invoke(t64185, NM(112), SITE(39585), t64186, uint32_t(1)); }); }); Value m3_32994 = ({ Value t64187 = get(ch2_32993, NM(123), SITE(39586)); add(t64187, get(ch2_32993, NM(75), SITE(39587))); }); Value z_32995 = listed({Value(36.0), Value(47.5)});
return ({ const Value t64197 = ({ Arr* t64188 = array(2); spread(t64188, ({ const Value t64191 = ({ const Value t64189 = get(sc_32988, NM(146), SITE(39588)); ({ const Value t64190[] = {Value(a2_32991), b_32992}; invoke(t64189, NM(1703), SITE(39589), t64190, uint32_t(2)); }); }); ({ const Value t64192[] = {Value(function(w3821, "", 1, {z_32995}, 2))}; invoke(t64191, NM(16), SITE(39590), t64192, uint32_t(1)); }); })); spread(t64188, ({ const Value t64195 = ({ const Value t64193 = get(sc_32988, NM(146), SITE(39591)); ({ const Value t64194[] = {Value((num(m3_32994) - num(b_32992))), Value((num(m3_32994) - a2_32991))}; invoke(t64193, NM(1703), SITE(39592), t64194, uint32_t(2)); }); }); ({ const Value t64196[] = {Value(function(w3822, "", 1, {m3_32994, z_32995}, 2))}; invoke(t64195, NM(16), SITE(39593), t64196, uint32_t(1)); }); })); Value{t64188}; }); ({ const Value t64198[] = {Value(function(w3823, "", 1, {}, 2))}; invoke(t64197, NM(52), SITE(39594), t64198, uint32_t(1)); }); });
}
// own9 104561
Value f3902(Value e_33571, Value tiled2_33569, double j_33554, Value c2_33567) { Globals& G = *now_; 
return (truthy(tiled2_33569) ? ((less(get(e_33571, NM(232), SITE(40362)), Value(0.1), 0) || (j_33554 == 0.0)) ? G.KERBS_3469 : ({ const Value t65212[] = {c2_33567, Value(1.04)}; call(G.dim3_3450, undefined, t65212, uint32_t(2)); })) : c2_33567);
}
// wordCard 105187
Value f3983(Value K_33968, Value i_33969) { Globals& G = *now_; 
Value q2_33970 = ({ const Value t65794[] = {get(K_33968, NM(144), SITE(40848)), i_33969}; call(G.wordFor_3490, undefined, t65794, uint32_t(2)); }); Value H6_33971 = ({ const Value t65795 = get(K_33968, NM(144), SITE(40849)); ({ const Value t65796[] = {get(i_33969, NM(77), SITE(40850))}; invoke(t65795, NM(40), SITE(40851), t65796, uint32_t(1)); }); });
if (truthy(q2_33970)) {
(void)f233(K_33968, ({ const Value t65799 = f850(K_33968, i_33969, ({ const Value t65797 = K_33968; ({ const Value t65798[] = {get(K_33968, NM(48), SITE(40852)), Value(0.0)}; invoke(t65797, NM(248), SITE(40853), t65798, uint32_t(2)); }); }), H6_33971); ({ const Value t65800[] = {Value(25.0)}; call(t65799, undefined, t65800, uint32_t(1)); }); }), q2_33970);
}
return undefined;
}
// function 108676
Value w4114(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_34904 = c.fn->held_()[0]; const Value out10_34903 = c.fn->held_()[1];  Value i_35027 = c[0]; Value X_35028 = c[1]; Value h4_35029 = c[2]; 
if (less(({ const Value t67498[] = {Value(0.0)}; call(h4_35029, undefined, t67498, uint32_t(1)); }), Value(0.62), 0)) {
{
Value o_35030 = (less(({ const Value t67502[] = {Value(1.0)}; call(h4_35029, undefined, t67502, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t67500 = add(L3_34904, Value(0.9)); add(t67500, Value((1.2 * num(({ const Value t67499[] = {Value(2.0)}; call(h4_35029, undefined, t67499, uint32_t(1)); }))))); }) : Value(((-2.5) + (1.0 * num(({ const Value t67501[] = {Value(2.0)}; call(h4_35029, undefined, t67501, uint32_t(1)); })))))); double r_35031 = (0.3 + (0.3 * num(({ const Value t67503[] = {Value(3.0)}; call(h4_35029, undefined, t67503, uint32_t(1)); })))); Value x_35032 = add(X_35028, Value((9.0 * num(({ const Value t67504[] = {Value(4.0)}; call(h4_35029, undefined, t67504, uint32_t(1)); }))))); bool brick2_35033 = less(({ const Value t67505[] = {Value(5.0)}; call(h4_35029, undefined, t67505, uint32_t(1)); }), Value(0.5), 0);
(void)({ Value t67506 = listed({listed({x_35032, Value((num(o_35030) - r_35031))}), listed({add(x_35032, Value((1.5 * r_35031))), Value((num(o_35030) - (r_35031 * 0.7)))}), listed({add(x_35032, Value((1.6 * r_35031))), add(o_35030, Value(r_35031))}), listed({Value((num(x_35032) - (0.2 * r_35031))), add(o_35030, Value((r_35031 * 0.8)))})}); f4103(t67506, listed({Value(66.0), Value(62.0), Value(58.0)}), 3.0, undefined, out10_34903); });
{ double k_35034 = 0.0;
for (; (k_35034 < 4.0); (k_35034 = (k_35034 + 1.0))) {
{
Value u_35035 = ({ Value t67508 = add(x_35032, Value(0.12)); add(t67508, Value(((double(i32(k_35034) & i32(1.0)) * r_35031) * 0.72))); }); double g_35036 = ({ double t67509 = (num(o_35030) - (r_35031 * 0.55)); (t67509 + ((double(i32(k_35034) >> (u32(1.0) & 31)) * r_35031) * 0.68)); });
(void)({ Value t67512 = listed({listed({u_35035, Value(g_35036)}), listed({add(u_35035, Value((r_35031 * 0.6))), Value((g_35036 + 0.03))}), listed({add(u_35035, Value((r_35031 * 0.6))), Value((g_35036 + (r_35031 * 0.5)))}), listed({u_35035, Value((g_35036 + (r_35031 * 0.52)))})}); f4103(t67512, ({ const Value t67510[] = {(brick2_35033 ? listed({Value(152.0), Value(88.0), Value(64.0)}) : listed({Value(146.0), Value(138.0), Value(122.0)})), Value((less(({ const Value t67511[] = {Value(6.0), Value(k_35034)}; call(h4_35029, undefined, t67511, uint32_t(2)); }), Value(0.5), 0) ? 0.88 : 1.08))}; call(G.dim8_3573, undefined, t67510, uint32_t(2)); }), 4.0, undefined, out10_34903); });
}
} }
}
}
return undefined;
}
// function 108899
Value w4149(const Call& c) { (void)c;   const Value r_35232 = c.fn->held_()[0]; const Value q2_35231 = c.fn->held_()[1];  Value x_35236 = c[0]; Value y_35237 = c[1]; 
return Value(({ double t67791 = (num(x_35236) - num(y_35237)); (t67791 * Jsign(({ Value t67790 = element(r_35232, 1.0); (num(t67790) - num(element(q2_35231, 1.0))); }))); }));
}
// seams 117272
Value w4602(const Call& c) { Globals& G = *now_; (void)c;     const Value t72837 = c[0]; needObject(t72837); Value W9_38206 = get(t72837, NM(799), SITE(45412)); Value X_38207 = get(t72837, NM(108), SITE(45413)); Value plan9_38208 = get(t72837, NM(463), SITE(45414)); Value len2_38209 = get(t72837, NM(58), SITE(45415)); Value from3_38210 = get(t72837, NM(125), SITE(45416)); Value base10_38211 = get(t72837, NM(113), SITE(45417)); Value roof5_38212 = get(t72837, NM(264), SITE(45418)); Value belt2_38213 = get(t72837, NM(685), SITE(45419)); Value corner4_38214 = get(t72837, NM(1832), SITE(45420)); 
double N8_38215 = (std::ceil((num(roof5_38212) - num(base10_38211))) + 1.0); double reach7_38217 = (num(len2_38209) * 0.22); Value turn5_38218 = ({ const Value t72838 = listed({Value(1.0), Value((-1.0))}); ({ const Value t72839[] = {Value(function(w4604, "", 1, {Value(reach7_38217), plan9_38208, from3_38210, len2_38209}, 2))}; invoke(t72838, NM(16), SITE(45421), t72839, uint32_t(1)); }); });
Value ys_38220 = ({ const Value t72840 = global(NM(169), SITE(45422)); ({ const Value t72841[] = {made(SHAPE(12), {Value(N8_38215)}), Value(function(w4606, "", 2, {base10_38211}, 2))}; invoke(t72840, NM(125), SITE(45423), t72841, uint32_t(2)); }); }); Value rear2_38221 = ({ const Value t72842[] = {({ const Value t72843 = ys_38220; ({ const Value t72844[] = {Value(function(w4607, "", 1, {corner4_38214, from3_38210, len2_38209, turn5_38218, W9_38206, Value(reach7_38217), X_38207}, 2))}; invoke(t72843, NM(16), SITE(45424), t72844, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3911, undefined, t72842, uint32_t(2)); }); Value front6_38222 = ({ const Value t72845[] = {({ const Value t72846 = ys_38220; ({ const Value t72847[] = {Value(function(w4608, "", 1, {from3_38210, len2_38209, corner4_38214, turn5_38218, W9_38206, Value(reach7_38217), X_38207}, 2))}; invoke(t72846, NM(16), SITE(45425), t72847, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3911, undefined, t72845, uint32_t(2)); });
Value top3_38223 = roof5_38212;
while ((({ Value t72848 = top3_38223; less(t72848, add(belt2_38213, Value(4.0)), 1); }) && (std::fabs(({ Value t72851 = ({ const Value t72849[] = {Value((num(top3_38223) - 1.0))}; call(W9_38206, undefined, t72849, uint32_t(1)); }); (num(t72851) - num(({ const Value t72850[] = {top3_38223}; call(W9_38206, undefined, t72850, uint32_t(1)); }))); })) > 3.8))) {
(top3_38223 = Value((num(top3_38223) - 1.0)));
}
return made(SHAPE(668), {Value(function(w4609, "rear", 1, {rear2_38221, base10_38211, Value(N8_38215)}, 2)), Value(function(w4610, "front", 1, {front6_38222, base10_38211, Value(N8_38215)}, 2)), Value((num(top3_38223) - 0.5))});
}
// function 117299
Value w4614(const Call& c) { (void)c;     Value q2_38252 = c[0]; 
return Value(less(q2_38252, Value(0.0), 2));
}
// full 117314
Value f4622(Value p_38302) { 
double q2_38303 = (({ double t73117 = ({ double t73115 = ({ Value t73113 = element(p_38302, 0.0); (num(t73113) * num(element(p_38302, 0.0))); }); (t73115 + ({ Value t73114 = element(p_38302, 1.0); (num(t73114) * num(element(p_38302, 1.0))); })); }); (t73117 + ({ Value t73116 = element(p_38302, 2.0); (num(t73116) * num(element(p_38302, 2.0))); })); }) + 1.0);
return ({ Arr* t73118 = array(3); spread(t73118, p_38302); t73118->push(Value(q2_38303)); t73118->push(Value(std::sqrt(q2_38303))); Value{t73118}; });
}
// wing 117516
Value w4651(const Call& c) { (void)c;   const Value A3_38501 = c.fn->held_()[0];  Value v_38503 = c[0]; 
return Value((num(v_38503) - (num(get(A3_38501, NM(563), SITE(45636))) * 100.0)));
}
// function 117598
Value w4675(const Call& c) { (void)c;     Value p_38583 = c[0]; 
return listed({element(p_38583, 0.0), element(p_38583, 1.0)});
}
// function 119269
Value w4876(const Call& c) { Globals& G = *now_; (void)c;   const Value o_39691 = c.fn->held_()[0]; const Value P15_39688 = c.fn->held_()[1]; const Value v_39689 = c.fn->held_()[2]; const Value k_39693 = c.fn->held_()[3]; const Value side7_39690 = c.fn->held_()[4];   
if (!equal(get(o_39691, NM(567), SITE(46701)), Value(0.0))) {
(void)({ const Value t75275[] = {P15_39688, ({ const Value t75276 = get(o_39691, NM(7), SITE(46702)); !t75276.none() ? t75276 : Value((num(element(v_39689, 1.0)) * 0.5)); }), add(element(v_39689, 0.0), Value(9.0)), k_39693, Value(0.3)}; call(G.seat_3934, undefined, t75275, uint32_t(5)); });
}
(void)({ double t75282 = ({ double t75279 = (-num(({ const Value t75277[] = {P15_39688, made(SHAPE(699), {side7_39690})}; call(G.drv_3935, undefined, t75277, uint32_t(2)); }))); (t75279 * num(({ const Value t75278 = get(o_39691, NM(7), SITE(46703)); !t75278.none() ? t75278 : Value((num(element(v_39689, 1.0)) * 0.5)); }))); }); f4844(P15_39688, Value(t75282), ({ const Value t75281 = get(o_39691, NM(8), SITE(46704)); !t75281.none() ? t75281 : ({ const Value t75280[] = {element(v_39689, 0.0), element(v_39689, 2.0), Value(0.5)}; call(G.I_3921, undefined, t75280, uint32_t(3)); }); }), k_39693, 0.6); });
return undefined;
}
// wallfront 120702
Value f4880(Value P15_39714, Value s2_39715, Value unit3_39716) { Globals& G = *now_; 
Value w_39717 = element(element(s2_39715, 1.0), 0.0); Value h4_39718 = element(element(s2_39715, (num(lengthOf(s2_39715, SITE(46739))) - 1.0)), 1.0);
(void)({ const Value t75380 = P15_39714; ({ const Value t75381[] = {({ const Value t75382[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3923, undefined, t75382, uint32_t(4)); }), TX(2555)}; invoke(t75380, NM(121), SITE(46740), t75381, uint32_t(2)); }); });
for (Walk t75383(listed({Value(40.0), Value(80.0)})); t75383.next();) { Value x_39719 = t75383.now();
(void)({ const Value t75384 = P15_39714; ({ const Value t75385[] = {glue({TX(1694), x_39719, TX(2579), x_39719, TX(1), Value((num(h4_39718) - 12.0))}), Value(0.8), TX(2550), Value(0.4)}; invoke(t75384, NM(1855), SITE(46741), t75385, uint32_t(4)); }); });
}
(void)({ const Value t75386[] = {P15_39714, Value((num(w_39717) - 12.0)), Value((num(h4_39718) - 9.0)), TX(1648)}; call(G.tops_4002, undefined, t75386, uint32_t(4)); });
if (truthy(unit3_39716)) {
{
Value d_39720 = ({ const Value t75387[] = {Value(250.0), Value(96.0), Value(376.0), Value(92.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_3925, undefined, t75387, uint32_t(7)); });
(void)({ const Value t75388 = P15_39714; ({ const Value t75389[] = {d_39720, listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t75388, NM(196), SITE(46742), t75389, uint32_t(2)); }); });
(void)({ const Value t75390 = P15_39714; ({ const Value t75391[] = {d_39720, Value(250.0), Value(378.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t75390, NM(251), SITE(46743), t75391, uint32_t(4)); }); });
(void)({ const Value t75392 = P15_39714; ({ const Value t75393[] = {d_39720, Value(0.7), TX(1477), Value(0.7)}; invoke(t75392, NM(198), SITE(46744), t75393, uint32_t(4)); }); });
(void)({ const Value t75394[] = {P15_39714, Value((-80.0)), Value(80.0), Value(262.0), Value(310.0), Value(9.0)}; call(G.vents2_3986, undefined, t75394, uint32_t(6)); });
(void)({ const Value t75395[] = {P15_39714, Value((-76.0)), Value(76.0), Value(330.0), Value(362.0), Value(6.0)}; call(G.vents2_3986, undefined, t75395, uint32_t(6)); });
}
}
return undefined;
}
// stride2 142666
Value f5005(Value p_40626, Value amp_40627, Value run9_40628, Value o_40629) { Globals& G = *now_; 
double L3_40630 = ((truthy(run9_40628) ? G.RUNLONG_4555 : G.LONG7_4554) * num(amp_40627));
(void)({ const Value t77298 = (truthy(run9_40628) ? Value((0.855 - (0.03 * std::cos(({ double t77295 = ((num(p_40626) - 0.14) * 2.0); (t77295 * G.TAU63_4524); }))))) : ({ const Value t77296[] = {Value(0.918), Value((0.902 + (0.016 * std::cos(({ double t77297 = ((num(p_40626) - 0.3) * 2.0); (t77297 * G.TAU63_4524); }))))), Value(Jmin(1.0, num(amp_40627)))}; call(G.mix13_4530, undefined, t77296, uint32_t(3)); })); put(o_40629, Value(0.0), t77298); t77298; });
{ double s2_40631 = 0.0;
for (; (s2_40631 < 2.0); (s2_40631 = (s2_40631 + 1.0))) {
{
Value c2_40632 = add(p_40626, Value((s2_40631 * 0.5))); double b_40633 = (3.0 + (s2_40631 * 3.0));
(void)f5003(c2_40632, Value(L3_40630), amp_40627, run9_40628);
(void)({ const Value t77300 = element(G._f_4566, 0.0); put(o_40629, Value(b_40633), t77300); t77300; });
(void)({ const Value t77301 = element(G._f_4566, 1.0); put(o_40629, Value((b_40633 + 1.0)), t77301); t77301; });
(void)({ const Value t77302 = element(G._f_4566, 2.0); put(o_40629, Value((b_40633 + 2.0)), t77302); t77302; });
double w_40634 = std::cos(({ Value t77303 = add(c2_40632, Value(0.53)); (num(t77303) * G.TAU63_4524); })); double ua_40635 = ({ double t77304 = (truthy(run9_40628) ? (5.0 + (34.0 * w_40634)) : ((-4.0) + ((17.0 * w_40634) * num(amp_40627)))); (t77304 * G.D6_4525); }); double el2_40636 = ({ double t77305 = (truthy(run9_40628) ? (88.0 + (14.0 * w_40634)) : (20.0 + ((11.0 * w_40634) * num(amp_40627)))); (t77305 * G.D6_4525); }); double h4_40637 = (9.0 + (s2_40631 * 2.0));
(void)({ const double t77307 = ({ double t77306 = (G.UA_4548 * std::sin(ua_40635)); (t77306 + (G.FA_4549 * std::sin((ua_40635 + el2_40636)))); }); put(o_40629, Value(h4_40637), Value(t77307)); t77307; });
(void)({ const double t77309 = ({ double t77308 = ((-G.UA_4548) * std::cos(ua_40635)); (t77308 - (G.FA_4549 * std::cos((ua_40635 + el2_40636)))); }); put(o_40629, Value((h4_40637 + 1.0)), Value(t77309)); t77309; });
}
} }
(void)({ const double t77311 = ({ double t77310 = (truthy(run9_40628) ? 12.0 : 2.5); (t77310 * G.D6_4525); }); put(o_40629, Value(1.0), Value(t77311)); t77311; });
(void)({ const double t77312 = 0.0; put(o_40629, Value(2.0), Value(t77312)); t77312; });
return undefined;
}
Value w5005(const Call& c) { (void)c;  return Value(f5005(c[0], c[1], c[2], c[3])); }
// limb5 143081
Value f5007(Value c2_40652, double w_40653, Value x02_40654, Value y02_40655, Value x12_40656, Value y12_40657, Value x2_40658, Value y2_40659, Value tint4_40660, Value fill_40661) { Globals& G = *now_; 
bool thin2_40662 = less(G.Fk_4577, Value(14.0), 0);
(void)({ const Value t77330 = c2_40652; invoke(t77330, NM(174), SITE(47886), nullptr, uint32_t(0)); });
(void)({ const Value t77331 = c2_40652; ({ const Value t77332[] = {x02_40654, y02_40655}; invoke(t77331, NM(181), SITE(47887), t77332, uint32_t(2)); }); });
(void)({ const Value t77333 = c2_40652; ({ const Value t77334[] = {x12_40656, y12_40657}; invoke(t77333, NM(180), SITE(47888), t77334, uint32_t(2)); }); });
(void)({ const Value t77335 = c2_40652; ({ const Value t77336[] = {x2_40658, y2_40659}; invoke(t77335, NM(180), SITE(47889), t77336, uint32_t(2)); }); });
(void)({ const double t77337 = (less(G.Fk_4577, Value(11.0), 0) ? Jmax(1.1, ((w_40653 * num(G.Fk_4577)) + 0.5)) : Jmax((thin2_40662 ? 2.2 : 3.0), ((w_40653 * num(G.Fk_4577)) + 1.7))); set(c2_40652, NM(177), Value(t77337), SITE(47890)); t77337; });
(void)({ const Value t77338 = (less(G.Fk_4577, Value(11.0), 0) ? fill_40661 : tint4_40660); set(c2_40652, NM(173), t77338, SITE(47891)); t77338; });
(void)({ const Value t77339 = c2_40652; invoke(t77339, NM(178), SITE(47892), nullptr, uint32_t(0)); });
if (less(G.Fk_4577, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t77340 = Jmax((thin2_40662 ? 0.7 : 1.0), (w_40653 * num(G.Fk_4577))); set(c2_40652, NM(177), Value(t77340), SITE(47893)); t77340; });
(void)({ const Value t77341 = fill_40661; set(c2_40652, NM(173), t77341, SITE(47894)); t77341; });
(void)({ const Value t77342 = c2_40652; invoke(t77342, NM(178), SITE(47895), nullptr, uint32_t(0)); });
return undefined;
}
// function 150992
Value w5086(const Call& c) { (void)c;   const Value was_41132 = c.fn->held_()[0];  Value q3_41139 = c[0]; 
return Value(({ Value t78402 = get(q3_41139, NM(1531), SITE(48569)); !equal(t78402, ({ Value t78400; t78400 = ({ const Value t78401 = was_41132; if (t78401.none()) goto L78399; get(t78401, NM(1531), SITE(48570)); }); L78399: t78400; })); }));
}
// answer3 157020
Value f5124(Value s2_41386, Value q2_41387, Value yes_41388, Box* stamp3_41261, Box* note2_41254, Box* a2_41275, Box* own9_41262, Box* cash3_41256, Box* pay2_41255, Box* worth3_41288, Box* bodily_41309, Box* show4_41290, Box* money2_41281, Box* between6_41265, Box* known4_41259, Box* OWNED2_41308, Box* makeCar2_41276, Box* pick7_41266, Box* carName2_41271, Box* low9_41280, Box* FAULTS2_41251) { Globals& G = *now_; 
if (equal(get(q2_41387, NM(158), SITE(48931)), TX(2808))) {
{
if (truthy(yes_41388)) {
(void)f5157(s2_41386, get(q2_41387, NM(1124), SITE(48932)), MISSING);
} else {
(void)({ Value t78761 = ({ const Value t78759 = get(s2_41386, NM(1990), SITE(48935)); Value t78758 = get(t78759, NM(2001), SITE(48933)); if (!truthy(t78758)) { t78758 = Value(object()); set(t78759, NM(2001), t78758, SITE(48934)); } t78758; }); Value t78762 = get(q2_41387, NM(1124), SITE(48936)); ({ const Value t78760 = add(({ const Value t78757[] = {s2_41386}; call(stamp3_41261->v, undefined, t78757, uint32_t(1)); }), Value(7.0)); put(t78761, t78762, t78760); t78760; }); });
}
if (truthy(yes_41388)) {
(void)({ const Value t78763[] = {s2_41386, glue({TX(2809), ({ const Value t78764[] = {get(({ Value t78765 = G.KITS_94; element(t78765, get(q2_41387, NM(1124), SITE(48937))); }), NM(6), SITE(48938))}; call(a2_41275->v, undefined, t78764, uint32_t(1)); }), TX(2810), get(({ Value t78766 = G.KITS_94; element(t78766, get(q2_41387, NM(1124), SITE(48939))); }), NM(95), SITE(48940)), TX(2811)})}; call(note2_41254->v, undefined, t78763, uint32_t(2)); });
}
return undefined;
}
}
Value d_41389 = get(get(s2_41386, NM(1990), SITE(48941)), NM(1993), SITE(48942));
if (!truthy(d_41389)) {
return undefined;
}
Value D10_41390 = ({ Value t78767 = G.DOOMED_95; element(t78767, get(d_41389, NM(158), SITE(48943))); });
if (truthy(({ const bool t78768 = equal(get(q2_41387, NM(158), SITE(48944)), TX(2812)); !t78768 ? Value(t78768) : yes_41388; }))) {
{
(void)({ const Value t78769 = TX(2813); set(d_41389, NM(1518), t78769, SITE(48945)); t78769; });
(void)({ const Value t78770 = made(SHAPE(743), {TX(2814), get(d_41389, NM(158), SITE(48946)), TX(2815), get(D10_41390, NM(2003), SITE(48947)), listed({TX(2816), TX(2817)}), listed({TX(2818), TX(2819)})}); set(s2_41386, NM(798), t78770, SITE(48948)); t78770; });
return undefined;
}
}
if (truthy(({ const bool t78771 = equal(get(q2_41387, NM(158), SITE(48949)), TX(2814)); !t78771 ? Value(t78771) : yes_41388; }))) {
{
Value c2_41391 = ({ const Value t78772[] = {s2_41386, get(d_41389, NM(49), SITE(48950))}; call(own9_41262->v, undefined, t78772, uint32_t(2)); });
(void)({ const Value t78773[] = {s2_41386, get(D10_41390, NM(496), SITE(48951))}; call(cash3_41256->v, undefined, t78773, uint32_t(2)); });
(void)({ const Value t78774[] = {s2_41386, Value((-num(get(D10_41390, NM(496), SITE(48952))))), TX(2820)}; call(pay2_41255->v, undefined, t78774, uint32_t(3)); });
(void)f5176(c2_41391, bodily_41309, OWNED2_41308, FAULTS2_41251);
(void)({ const Value t78776 = ({ const Value t78775[] = {c2_41391}; call(worth3_41288->v, undefined, t78775, uint32_t(1)); }); set(c2_41391, NM(1151), t78776, SITE(48953)); t78776; });
(void)({ const Value t78777 = global(NM(50), SITE(48954)); ({ const Value t78778[] = {c2_41391, made(SHAPE(744), {get(D10_41390, NM(956), SITE(48955)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_41391, NM(1908), SITE(48956))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_41389, NM(158), SITE(48957)), add(({ const Value t78779[] = {s2_41386}; call(stamp3_41261->v, undefined, t78779, uint32_t(1)); }), Value(1.0)), get(D10_41390, NM(562), SITE(48958))})}; invoke(t78777, NM(443), SITE(48959), t78778, uint32_t(2)); }); });
(void)({ const Value t78782 = ({ const Value t78780 = get(c2_41391, NM(1976), SITE(48960)); ({ const Value t78781[] = {bodily_41309->v}; invoke(t78780, NM(52), SITE(48961), t78781, uint32_t(1)); }); }); set(c2_41391, NM(1976), t78782, SITE(48962)); t78782; });
(void)eraseName(c2_41391, NM(194));
(void)eraseName(get(c2_41391, NM(560), SITE(48963)), NM(1978));
(void)({ const Value t78785 = ({ const Value t78783 = get(s2_41386, NM(1998), SITE(48964)); ({ const Value t78784[] = {Value(function(w5125, "", 1, {c2_41391}, 2))}; invoke(t78783, NM(52), SITE(48965), t78784, uint32_t(1)); }); }); set(s2_41386, NM(1998), t78785, SITE(48966)); t78785; });
(void)({ const Value t78786 = TX(702); set(d_41389, NM(1518), t78786, SITE(48967)); t78786; });
(void)({ const Value t78787[] = {s2_41386, TX(2821), get(D10_41390, NM(6), SITE(48968)), get(D10_41390, NM(64), SITE(48969)), listed({TX(1165), TX(2822), TX(2823)}), Value(6.0), Value(true)}; call(show4_41290->v, undefined, t78787, uint32_t(7)); });
(void)({ const Value t78788[] = {s2_41386, glue({TX(2824), ({ const Value t78789[] = {get(D10_41390, NM(496), SITE(48970))}; call(money2_41281->v, undefined, t78789, uint32_t(1)); }), TX(2825), get(D10_41390, NM(95), SITE(48971)), TX(2826)})}; call(note2_41254->v, undefined, t78788, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_41387, NM(158), SITE(48972)), TX(2827))) {
{
(void)({ Value t78790 = get(d_41389, NM(158), SITE(48973)); f5121(s2_41386, t78790, get(d_41389, NM(49), SITE(48974)), own9_41262, makeCar2_41276, between6_41265, pick7_41266, worth3_41288, stamp3_41261, note2_41254, carName2_41271, low9_41280); });
return undefined;
}
}
(void)({ const Value t78791 = TX(2828); set(d_41389, NM(1518), t78791, SITE(48975)); t78791; });
(void)({ const Value t78795 = ({ Value t78794 = add(({ const Value t78792[] = {s2_41386}; call(stamp3_41261->v, undefined, t78792, uint32_t(1)); }), Value(3.0)); add(t78794, Value(std::floor(num(({ const Value t78793[] = {s2_41386, Value(0.0), Value(3.0)}; call(between6_41265->v, undefined, t78793, uint32_t(3)); }))))); }); set(d_41389, NM(53), t78795, SITE(48976)); t78795; });
(void)({ const Value t78796[] = {s2_41386, Value(0.5)}; call(known4_41259->v, undefined, t78796, uint32_t(2)); });
(void)({ const Value t78797[] = {s2_41386, glue({TX(2829), get(D10_41390, NM(95), SITE(48977)), TX(2830)}), TX(2831)}; call(note2_41254->v, undefined, t78797, uint32_t(3)); });
return undefined;
}
Value w5124(const Call& c) { (void)c; Box* stamp3_41261 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_41254 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_41275 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_41262 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41256 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41255 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_41288 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_41309 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show4_41290 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_41281 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_41265 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known4_41259 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_41308 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_41276 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick7_41266 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_41271 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_41280 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_41251 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f5124(c[0], c[1], c[2], stamp3_41261, note2_41254, a2_41275, own9_41262, cash3_41256, pay2_41255, worth3_41288, bodily_41309, show4_41290, money2_41281, between6_41265, known4_41259, OWNED2_41308, makeCar2_41276, pick7_41266, carName2_41271, low9_41280, FAULTS2_41251)); }
// function 157111
Value w5135(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41418 = c.fn->held_()[0]; const Value s2_41417 = c.fn->held_()[1];  Value k2_41426 = c[0]; 
return Value(((({ Value t78897 = get(element(G.KITS_94, k2_41426), NM(6), SITE(49087)); equal(t78897, get(c2_41418, NM(135), SITE(49088))); }) && !truthy(element(f5161(s2_41417), k2_41426))) && f5162(s2_41417, k2_41426)));
}
// function 159076
Value w5332(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42041 = c.fn->held_()[0]; const Value i_42042 = c.fn->held_()[1];  Value m3_42050 = c[0]; Value x_42051 = c[1]; 
return add(m3_42050, Value((truthy(({ const bool t80665 = less(get(({ Value t80663 = G.FAULTS_4974; element(t80663, get(x_42051, NM(196), SITE(50692))); }), NM(543), SITE(50693)), Value(0.05), 1); !t80665 ? Value(t80665) : ({ const Value t80664[] = {s2_42041, Value(0.6)}; call(G.hit_4948, undefined, t80664, uint32_t(2)); }); })) ? (({ Value t80662 = get(({ Value t80657 = G.FAULTS_4974; element(t80657, get(x_42051, NM(196), SITE(50688))); }), NM(543), SITE(50689)); (num(t80662) * num(({ const Value t80661 = ({ Value t80660 = ({ const Value t80658[] = {i_42042}; call(G.baseOf2_5025, undefined, t80658, uint32_t(1)); }); element(t80660, get(({ Value t80659 = G.FAULTS_4974; element(t80659, get(x_42051, NM(196), SITE(50690))); }), NM(1836), SITE(50691))); }); truthy(t80661) ? t80661 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// function 159104
Value w5338(const Call& c) { (void)c;   const Value here3_42060 = c.fn->held_()[0]; const Value had_42059 = c.fn->held_()[1];  Value t_42067 = c[0]; 
return Value((!truthy(({ const Value t80696 = here3_42060; ({ const Value t80697[] = {t_42067}; invoke(t80696, NM(292), SITE(50721), t80697, uint32_t(1)); }); })) && !truthy(({ const Value t80698 = had_42059; ({ const Value t80699[] = {t_42067}; invoke(t80698, NM(292), SITE(50722), t80699, uint32_t(1)); }); }))));
}
// function 161108
Value w5457(const Call& c) { Globals& G = *now_; (void)c;     Value p_42525 = c[0]; 
return (equal(get(p_42525, NM(956), SITE(52734)), Value(1.0)) ? glue({get(({ Value t82641 = G.CLASSES_4988; element(t82641, get(p_42525, NM(2121), SITE(52726))); }), NM(64), SITE(52727)), TX(3633), get(p_42525, NM(2094), SITE(52728)), TX(3634)}) : glue({({ const Value t82642[] = {({ const Value t82643[] = {get(p_42525, NM(956), SITE(52729))}; call(G.nth_5173, undefined, t82643, uint32_t(1)); })}; call(G.cap3_5015, undefined, t82642, uint32_t(1)); }), TX(3517), get(({ Value t82644 = G.CLASSES_4988; element(t82644, get(p_42525, NM(2121), SITE(52730))); }), NM(64), SITE(52731)), TX(3635), get(p_42525, NM(2094), SITE(52732)), TX(3636), get(p_42525, NM(475), SITE(52733)), TX(3637)}));
}
// under14 161968
Value f5526(Value p2_42672, double x02_42666, double W9_42664, double g_42675, Value A3_42662, double S37_42663) { 
return ({ const Value t83317 = p2_42672; ({ const Value t83318[] = {Value((x02_42666 + (W9_42664 / 2.0))), Value(g_42675), Value(((num(lengthOf(A3_42662, SITE(53297))) * S37_42663) * 0.52)), Value(0.008), TX(3811), Value(0.0)}; invoke(t83317, NM(231), SITE(53298), t83318, uint32_t(6)); }); });
}
// function 162327
Value w5558(const Call& c) { (void)c;   const Value p2_42863 = c.fn->held_()[0]; const Value s2_42816 = c.fn->held_()[1];  const Value t83618 = listOf(c[0]); Value a2_42864 = element(t83618, 0.0); Value b_42865 = element(t83618, 1.0); Value u_42866 = element(t83618, 2.0); Value v_42867 = element(t83618, 3.0); Value r_42868 = element(t83618, 4.0); Value n3_42869 = c[1]; 
return ({ const Value t83619 = p2_42863; ({ const Value t83620[] = {a2_42864, b_42865, Value(function(w5559, "", 1, {u_42866, v_42867, n3_42869, s2_42816}, 2)), r_42868}; invoke(t83619, NM(447), SITE(53471), t83620, uint32_t(4)); }); });
}
// function 162378
Value w5579(const Call& c) { Globals& G = *now_; (void)c;     Value p3_42891 = c[0]; 
return ({ const Value t83688[] = {p3_42891}; call(G.can_1721, undefined, t83688, uint32_t(1)); });
}
// function 163298
Value w5649(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43158 = c[0]; 
return ({ const Value t84222[] = {p2_43158, made(SHAPE(892), {Value(1.0)})}; call(G.silencer_1708, undefined, t84222, uint32_t(2)); });
}
// function 163570
Value w5664(const Call& c) { (void)c;   const Value w_43220 = c.fn->held_()[0]; const Value k_43217 = c.fn->held_()[1]; const double top3_43225 = num(c.fn->held_()[2]); const Value X_43218 = c.fn->held_()[3]; const Value P15_43215 = c.fn->held_()[4];  Value p2_43238 = c[0]; 
double L3_43239 = (num(w_43220) / num(k_43217)); double up6_43240 = (top3_43225 / num(k_43217));
{ double a2_43241 = (Jmod((num(({ const Value t84406[] = {get(P15_43215, NM(154), SITE(53968))}; call(X_43218, undefined, t84406, uint32_t(1)); })) / num(k_43217)), 1.5) - 1.5);
for (; (a2_43241 < L3_43239); (void)(a2_43241 = (a2_43241 + 1.5))) {
{
(void)({ const Value t84407 = p2_43238; ({ const Value t84408[] = {Value(a2_43241), Value(0.0), Value(0.12), Value(up6_43240), TX(4012), Value(0.0)}; invoke(t84407, NM(152), SITE(53969), t84408, uint32_t(6)); }); });
if ((up6_43240 > 0.5)) {
(void)({ const Value t84409 = p2_43238; ({ const Value t84410[] = {listed({listed({Value((a2_43241 + 0.06)), Value(0.0)}), listed({Value((a2_43241 + 0.8)), Value(Jmin(up6_43240, 0.8))}), listed({Value((a2_43241 + 1.56)), Value(0.0)})}), TX(4013), Value(0.06)}; invoke(t84409, NM(198), SITE(53970), t84410, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 164509
Value w5744(const Call& c) { (void)c;   const Value R4_43500 = c.fn->held_()[0];  Value q2_43531 = c[0]; 
return Value((num(q2_43531) * (0.68 + (0.4 * num(call(R4_43500, undefined, nullptr, uint32_t(0)))))));
}
// function 164650
Value w5767(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43592 = c[0]; 
return ({ const Value t85374[] = {p3_43592}; call(G.silencer_1708, undefined, t85374, uint32_t(1)); });
}
// function 165336
Value w5801(const Call& c) { (void)c;   const Value H6_43662 = c.fn->held_()[0]; Box* n3_43712 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_43713 = c[0]; 
return ({ const Value t85860 = p2_43713; ({ const Value t85861[] = {Value(0.065), Value(0.0), Value(function(w5802, "", 1, {H6_43662, Value(reinterpret_cast<uint64_t>(n3_43712), 0)}, 2))}; invoke(t85860, NM(447), SITE(54720), t85861, uint32_t(3)); }); });
}
// function 165446
Value w5827(const Call& c) { (void)c;     Value p2_43750 = c[0]; 
(void)({ const Value t86019 = p2_43750; ({ const Value t86020[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(4328), Value(1.0), Value(0.006)}; invoke(t86019, NM(152), SITE(54796), t86020, uint32_t(7)); }); });
(void)({ const Value t86021 = p2_43750; ({ const Value t86022[] = {Value(0.1), Value(0.14), Value(0.065), TX(4329), Value(0.0)}; invoke(t86021, NM(137), SITE(54797), t86022, uint32_t(5)); }); });
(void)({ const Value t86023 = p2_43750; ({ const Value t86024[] = {TX(4330), Value(0.1), Value(0.125), Value(0.042), TX(3952)}; invoke(t86023, NM(147), SITE(54798), t86024, uint32_t(5)); }); });
(void)({ const Value t86025 = p2_43750; ({ const Value t86026[] = {TX(4331), Value(0.1), Value(0.02), Value(0.032), TX(4219)}; invoke(t86025, NM(147), SITE(54799), t86026, uint32_t(5)); }); });
return undefined;
}
// function 165692
Value w5842(const Call& c) { (void)c;     Value p2_43790 = c[0]; 
(void)({ const Value t86121 = p2_43790; ({ const Value t86122[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(4303)}; invoke(t86121, NM(152), SITE(54873), t86122, uint32_t(5)); }); });
(void)({ const Value t86123 = p2_43790; ({ const Value t86124[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4357), Value(0.0)}; invoke(t86123, NM(152), SITE(54874), t86124, uint32_t(6)); }); });
(void)({ const Value t86125 = listed({listed({TX(3876), Value(0.1), TX(4358)}), listed({TX(4359), Value(0.2), TX(4360)}), listed({TX(4361), Value(0.3), TX(4123)})}); ({ const Value t86126[] = {Value(function(w5843, "", 1, {p2_43790}, 2))}; invoke(t86125, NM(21), SITE(54875), t86126, uint32_t(1)); }); });
(void)({ const Value t86127 = p2_43790; ({ const Value t86128[] = {TX(4362), Value(0.2), Value((-0.035)), Value(0.034), TX(4219)}; invoke(t86127, NM(147), SITE(54876), t86128, uint32_t(5)); }); });
return undefined;
}
// function 165959
Value w5859(const Call& c) { (void)c;     Value p3_43839 = c[0]; 
return ({ const Value t86260 = p3_43839; ({ const Value t86261[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4393), Value(0.005)}; invoke(t86260, NM(198), SITE(54937), t86261, uint32_t(3)); }); });
}
// function 166795
Value w5957(const Call& c) { Globals& G = *now_; (void)c;   const Value u_44136 = c.fn->held_()[0]; const Value G17_44126 = c.fn->held_()[1]; const double x02_44131 = num(c.fn->held_()[2]); const double f3_44137 = num(c.fn->held_()[3]); const bool run9_44135 = truthy(c.fn->held_()[4]); const Value t_44134 = c.fn->held_()[5]; const double j_44140 = num(c.fn->held_()[6]);  Value p_44143 = c[0]; 
if (less(u_44136, Value(1.0), 0)) {
(void)({ const Value t86881 = p_44143; ({ const Value t86882[] = {({ const Value t86883[] = {Value((num(get(G17_44126, NM(563), SITE(55297))) - 0.2)), Value(x02_44131), Value(f3_44137)}; call(G.mix25_5420, undefined, t86883, uint32_t(3)); }), Value((num(({ const Value t86884[] = {Value(0.39), Value(0.0), Value(f3_44137)}; call(G.mix25_5420, undefined, t86884, uint32_t(3)); })) - 0.03)), Value(function(w5958, "", 1, {Value(run9_44135), t_44134}, 2)), Value(0.035)}; invoke(t86881, NM(447), SITE(55298), t86882, uint32_t(4)); }); });
} else {
(void)({ const Value t86885[] = {p_44143, Value(x02_44131), made(SHAPE(957), {Value(run9_44135), t_44134}), Value((j_44140 * 0.6))}; call(G.dropped_5452, undefined, t86885, uint32_t(4)); });
}
return undefined;
}
// function 166877
Value w5991(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44235 = c[0]; 
return ({ const Value t87053[] = {p2_44235, Value(0.5)}; call(G.sack_1767, undefined, t87053, uint32_t(2)); });
}
// engineOut 167395
Value f6101(Value c2_44662) { Globals& G = *now_; 
const Value t87859 = c2_44662; needObject(t87859); Value G17_44663 = get(t87859, NM(441), SITE(55931));
if (truthy(({ const Value t87860 = get(G17_44663, NM(2231), SITE(55932)); !truthy(t87860) ? t87860 : Value(!equal(get(G17_44663, NM(56), SITE(55933)), TX(1339))); }))) {
return f6104(c2_44662, TX(1165));
}
double y02_44664 = (equal(get(G17_44663, NM(56), SITE(55934)), TX(1339)) ? 0.7 : 0.24); Value clear2_44665 = add(get(G17_44663, NM(2243), SITE(55935)), Value(0.12)); const Value t87862 = ({ const Value t87861[] = {G17_44663}; call(G.arch3_5492, undefined, t87861, uint32_t(1)); }); needObject(t87862); Value d_44666 = get(t87862, NM(232), SITE(55936)); Value i_44667 = get(G17_44663, NM(135), SITE(55937));
return made(SHAPE(889), {TX(1165), listed({({ Value t87863 = get(G17_44663, NM(1980), SITE(55938)); add(t87863, Value((num(d_44666) * 0.9))); }), Value(1.25), Value(1.35)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), get(c2_44662, NM(936), SITE(55939)), TX(1165)})}), ({ Arr* t87864 = array(3); t87864->push(listed({Value(0.3), TX(4552), Value((-4.0))})); spread(t87864, ({ const Value t87865[] = {({ const Value t87866[] = {Value(0.0), Value(2.5)}; call(G.strokes2_5262, undefined, t87866, uint32_t(2)); }), TX(227)}; call(G.cue_5265, undefined, t87865, uint32_t(2)); })); t87864->push(listed({Value(2.97), TX(3982), Value(0.0), Value(0.5), Value(4.24)})); Value{t87864}; }), Value(function(w6102, "at", 1, {Value(y02_44664), clear2_44665, c2_44662, G17_44663, d_44666, i_44667}, 0))});
}
Value w6101(const Call& c) { (void)c;  return Value(f6101(c[0])); }
// at 167546
Value w6137(const Call& c) { Globals& G = *now_; (void)c;   const Value wx_44788 = c.fn->held_()[0]; const Value c2_44786 = c.fn->held_()[1]; const double mx_44790 = num(c.fn->held_()[2]); const Value wy_44789 = c.fn->held_()[3];  Value t_44791 = c[0]; 
Value arc2_44792 = ({ const Value t88065 = ({ const Value t88063[] = {t_44791, Value(0.5), Value(1.5)}; call(G.on8_5484, undefined, t88063, uint32_t(3)); }); truthy(t88065) ? t88065 : ({ const Value t88064[] = {t_44791, Value(1.8), Value(3.0)}; call(G.on8_5484, undefined, t88064, uint32_t(3)); }); }); double f3_44793 = (truthy(arc2_44792) ? (0.55 + (0.45 * std::fabs(({ double t88066 = std::sin((num(t_44791) * 91.0)); (t88066 * std::sin(((num(t_44791) * 57.0) + 1.0))); })))) : 0.0); Value wux_44794 = add(wx_44788, Value((0.2 * num(({ const Value t88067[] = {Value(((num(t_44791) - 0.5) / 2.5))}; call(G.clamp42_5480, undefined, t88067, uint32_t(1)); }))))); Value m3_44795 = ({ Value t88068 = get(c2_44786, NM(936), SITE(56051)); Value t88069 = listed({listed({Value(0.0), Value(mx_44790), TX(2181), made(SHAPE(1023), {TX(4560), Value(1.0)})}), listed({Value(3.15), Value(mx_44790), TX(2181), made(SHAPE(1023), {TX(4566), Value(1.0)})})}); f5622(t_44791, t88068, t88069, made(SHAPE(209), {Value(1.0)})); }); Value gr_44796 = ({ const Value t88070[] = {t_44791, Value(3.4), Value(4.3)}; call(G.on8_5484, undefined, t88070, uint32_t(3)); }); Value gx_44797 = ({ Value t88072 = add(wx_44788, Value(0.02)); add(t88072, Value((0.17 * num(({ const Value t88071[] = {t_44791, Value(3.4), Value(4.3)}; call(G.S21_5483, undefined, t88071, uint32_t(3)); }))))); }); double lift6_44798 = ({ double t88075 = (0.1 * (1.0 - num(({ const Value t88073[] = {t_44791, Value(3.15), Value(3.4)}; call(G.S21_5483, undefined, t88073, uint32_t(3)); })))); (t88075 + (0.12 * num(({ const Value t88074[] = {t_44791, Value(4.3), Value(4.5)}; call(G.S21_5483, undefined, t88074, uint32_t(3)); })))); });
if (less(t_44791, Value(3.15), 0)) {
(void)({ double t88077 = (num(wux_44794) - 0.16); f5623(m3_44795, Value(t88077), ({ Value t88076 = add(wy_44789, Value(0.05)); add(t88076, Value((0.008 * std::sin((num(t_44791) * 21.0))))); }), undefined); });
} else {
(void)({ double t88078 = (num(gx_44797) - 0.19); Value t88079 = add(add(wy_44789, Value(0.1)), Value(lift6_44798)); f5623(m3_44795, Value(t88078), t88079, made(SHAPE(985), {Value(1.0), Value(0.07)})); });
}
return made(SHAPE(1027), {Value(object()), listed({m3_44795}), listed({Value(function(w6138, "", 1, {wx_44788, wy_44789, t_44791, wux_44794, arc2_44792, gx_44797}, 2))}), made(SHAPE(1026), {wux_44794, wy_44789, Value(f3_44793)}), gr_44796, Value(function(w6139, "fx", 3, {arc2_44792, wux_44794, wy_44789, t_44791, gr_44796, gx_44797}, 2))});
}
// look4 167560
Value f6140(Value c2_44803) { Globals& G = *now_; 
const Value t88093 = c2_44803; needObject(t88093); Value G17_44804 = get(t88093, NM(441), SITE(56061)); Value d_44805 = ({ const Value t88094[] = {G17_44804}; call(G.side6_5490, undefined, t88094, uint32_t(1)); }); double mx_44806 = ({ Value t88096 = ({ const Value t88095[] = {G17_44804}; call(G.lean4_5491, undefined, t88095, uint32_t(1)); }); (num(t88096) - (num(d_44805) * 0.05)); }); bool mix__44807 = equal(get(c2_44803, NM(1299), SITE(56062)), TX(2417));
return made(SHAPE(889), {TX(200), listed({Value((mx_44806 - (num(d_44805) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_44803, NM(936), SITE(56063)), (mix__44807 ? TX(2417) : TX(2429))})}), listed({listed({Value(0.06), TX(4553)}), listed({Value(3.63), TX(4547)})}), Value(function(w6141, "at", 1, {c2_44803, Value(mix__44807), Value(mx_44806), d_44805, G17_44804}, 0))});
}
Value w6140(const Call& c) { (void)c;  return Value(f6140(c[0])); }
// function 170339
Value w6265(const Call& c) { (void)c;     Value p2_45340 = c[0]; 
(void)({ const Value t88995 = p2_45340; ({ const Value t88996[] = {TX(4658), TX(4659)}; invoke(t88995, NM(232), SITE(56717), t88996, uint32_t(2)); }); });
(void)({ const Value t88997 = p2_45340; ({ const Value t88998[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4659), Value(0.026)}; invoke(t88997, NM(198), SITE(56718), t88998, uint32_t(3)); }); });
(void)({ const Value t88999 = p2_45340; ({ const Value t89000[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(233), Value(0.014)}; invoke(t88999, NM(190), SITE(56719), t89000, uint32_t(7)); }); });
return undefined;
}
// function 170395
Value w6269(const Call& c) { (void)c;   const Value e_45349 = c.fn->held_()[0];  Value c2_45358 = c[0]; 
return Value(({ Value t89072 = get(c2_45358, NM(49), SITE(56809)); equal(t89072, Value(num(get(e_45349, NM(2161), SITE(56810))))); }));
}
// still 181447
Value w6399(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(get(get(G.S36_5921, NM(1064), SITE(59264)), NM(2423), SITE(59265))));
}
// ADDED 20
Value w6416(const Call& c) { Globals& G = *now_; (void)c;      
return G.ADDED_195;
}
// chief 24
Value w6420(const Call& c) { Globals& G = *now_; (void)c;      
return G.chief_196;
}
// function 519
Value w6479(const Call& c) { (void)c;     const Value t91960 = listOf(c[0]); Value n3_46027 = element(t91960, 0.0); Value l_46028 = element(t91960, 1.0); 
return ({ Arr* t91961 = array(2); t91961->push(made(SHAPE(1001), {n3_46027})); spread(t91961, ({ const Value t91962 = l_46028; ({ const Value t91963[] = {Value(function(w6480, "", 1, {}, 2))}; invoke(t91962, NM(16), SITE(59834), t91963, uint32_t(1)); }); })); Value{t91961}; });
}
// draw 879
Value w6532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46250 = c[0]; 
Value x_46251 = ({ const Value t92408 = get(self, NM(77), SITE(60274)); invoke(t92408, NM(1215), SITE(60275), nullptr, uint32_t(0)); });
if ((!truthy(x_46251) || !truthy(get(self, NM(417), SITE(60276))))) {
return undefined;
}
const Value t92409 = get(self, NM(77), SITE(60277)); needObject(t92409); Value w_46252 = get(t92409, NM(4), SITE(60278)); Value h4_46253 = get(t92409, NM(197), SITE(60279)); double lh_46254 = (num(h4_46253) / num(lengthOf(get(self, NM(417), SITE(60280)), SITE(60281)))); double L3_46255 = 0.0; double R4_46256 = ((lh_46254 < 40.0) ? 84.0 : 62.0); double W9_46257 = (num(w_46252) - R4_46256);
(void)({ const Value t92410 = get(self, NM(77), SITE(60282)); ({ const Value t92411[] = {Value(function(w6533, "", 1, {Value(L3_46255), Value(lh_46254), w_46252, Value(R4_46256), Value(W9_46257), h4_46253, self}, 2))}; invoke(t92410, NM(2526), SITE(60283), t92411, uint32_t(1)); }); });
double cnt_46258 = ({ Value t92412 = get(self, NM(135), SITE(60284)); Jmin(num(t92412), num(get(self, NM(140), SITE(60285)))); }); double dx_46259 = (W9_46257 / (num(get(self, NM(140), SITE(60286))) - 1.0));
(void)({ const Value t92413 = get(self, NM(417), SITE(60287)); ({ const Value t92414[] = {Value(function(w6535, "", 2, {Value(lh_46254), x_46251, Value(cnt_46258), Value(W9_46257), Value(dx_46259), t_46250, w_46252, self}, 2))}; invoke(t92413, NM(21), SITE(60288), t92414, uint32_t(1)); }); });
return undefined;
}
// wide4 1133
double f6573(Value s2_46475, Value st4_46458, Value r_46451, Value fit3_46463, double H6_46469) { 
Value e_46476 = ({ const Value t92772 = get(st4_46458, NM(4), SITE(60572)); !t92772.none() ? t92772 : Value(0.6); }); Value g_46477 = ({ const Value t92773 = get(st4_46458, NM(318), SITE(60573)); !t92773.none() ? t92773 : Value(0.24); });
Value w_46478 = Value((-num(g_46477)));
for (Walk t92774(s2_46475); t92774.next();) { Value c2_46479 = t92774.now();
(void)(w_46478 = ({ Value t92776 = w_46478; add(t92776, add(((equal(c2_46479, TX(4641)) && less(({ const Value t92775 = get(st4_46458, NM(152), SITE(60574)); !t92775.none() ? t92775 : Value(1.0); }), Value(0.5), 1)) ? Value((num(e_46476) * 0.62)) : e_46476), g_46477)); }));
}
return ({ double t92779 = (num(r_46451) * num(fit3_46463)); Jmin(t92779, (num(({ Value t92778 = w_46478; add(t92778, ({ const Value t92777 = get(st4_46458, NM(147), SITE(60575)); !t92777.none() ? t92777 : Value(0.14); })); })) * H6_46469)); });
}
// Q5 1563
Value f6610(double m3_46690, Value f3_46691, Value clk2_46397, Value clamp54_46399, Value p_46683, Value R4_46688) { 
Value w_46692 = ({ const Value t93425[] = {Value(((m3_46690 - 34.0) + (68.0 * num(({ const Value t93426[] = {f3_46691}; call(clamp54_46399, undefined, t93426, uint32_t(1)); })))))}; call(clk2_46397, undefined, t93425, uint32_t(1)); });
(void)({ const Value t93427 = p_46683; ({ const Value t93428[] = {R4_46688, Value(2.2), Value(((-108.0) + (std::cos(num(w_46692)) * 27.0))), Value(((-38.0) + (std::sin(num(w_46692)) * 27.0))), Value(((-108.0) + (std::cos(num(w_46692)) * 36.0))), Value(((-38.0) + (std::sin(num(w_46692)) * 36.0)))}; invoke(t93427, NM(48), SITE(60947), t93428, uint32_t(6)); }); });
return undefined;
}
// function 2825
Value w6710(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47435 = c.fn->held_()[0]; const Value clk2_46397 = c.fn->held_()[1]; const Value clamp54_46399 = c.fn->held_()[2]; const Value N8_47440 = c.fn->held_()[3]; const Value hub2_47441 = c.fn->held_()[4];  Value f3_47442 = c[0]; Value i_47443 = c[1]; 
const Value t95312 = listOf(element(get(self, NM(1182), SITE(62038)), i_47443)); Value X_47444 = element(t95312, 0.0); Value y_47445 = element(t95312, 1.0);
(void)({ const Value t95313 = p_47435; ({ const Value t95314[] = {X_47444, y_47445, ({ const Value t95315[] = {Value(((-120.0) + (240.0 * num(({ const Value t95316[] = {f3_47442, Value((-0.02)), Value(1.02)}; call(clamp54_46399, undefined, t95316, uint32_t(3)); })))))}; call(clk2_46397, undefined, t95315, uint32_t(1)); }), TX(5223), Value(22.0), Value(2.0), N8_47440, Value(0.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t95313, NM(579), SITE(62039), t95314, uint32_t(9)); }); });
(void)({ const Value t95317 = p_47435; ({ const Value t95318[] = {X_47444, y_47445, Value(5.0), hub2_47441}; invoke(t95317, NM(246), SITE(62040), t95318, uint32_t(4)); }); });
(void)({ const Value t95319 = p_47435; ({ const Value t95320[] = {X_47444, y_47445, Value(5.0), Value(0.7), TX(5641)}; invoke(t95319, NM(47), SITE(62041), t95320, uint32_t(5)); }); });
return undefined;
}
// live 3212
Value w6748(const Call& c) { (void)c;   const Value clamp54_46399 = c.fn->held_()[0]; const Value fuel2_46403 = c.fn->held_()[1]; const Value W0_46422 = c.fn->held_()[2]; const Value SOFT9_46415 = c.fn->held_()[3]; const Value clk2_46397 = c.fn->held_()[4]; const Value TOP13_46419 = c.fn->held_()[5]; const Value bodyOf3_46409 = c.fn->held_()[6]; const Value U2_46408 = c.fn->held_()[7];  Value p_47693 = c[0]; Value S37_47694 = c[1]; Value D10_47695 = c[2]; Value v_47696 = c[3]; 
Value t_47697 = get(v_47696, NM(147), SITE(62372)); Value f3_47698 = ({ const Value t95887[] = {({ const Value t95888[] = {t_47697, D10_47695}; call(fuel2_46403, undefined, t95888, uint32_t(2)); })}; call(clamp54_46399, undefined, t95887, uint32_t(1)); }); Value R4_47699 = TX(5360);
(void)({ const Value t95889 = p_47693; ({ const Value t95890[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_47698)))), Value(5.8), Value((68.0 * num(f3_47698))), TX(5804)}; invoke(t95889, NM(229), SITE(62373), t95890, uint32_t(5)); }); });
(void)({ const Value t95891 = p_47693; ({ const Value t95892[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_47698)))), Value(5.8), Value(1.6), TX(5805)}; invoke(t95891, NM(229), SITE(62374), t95892, uint32_t(5)); }); });
(void)({ const Value t95893 = p_47693; ({ const Value t95894[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(5806), ({ const Value t95895 = get(v_47696, NM(126), SITE(62375)); !truthy(t95895) ? t95895 : Value(!truthy(get(t_47697, NM(2378), SITE(62376)))); }), TX(5797)}; invoke(t95893, NM(272), SITE(62377), t95894, uint32_t(6)); }); });
(void)f6566(p_47693, get(v_47696, NM(927), SITE(62378)), Value((-64.0)), Value(32.0), 10.5, 3.0, undefined, undefined, SOFT9_46415);
(void)({ const Value t95896 = p_47693; ({ const Value t95897[] = {get(v_47696, NM(35), SITE(62379)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t95898 = v_47696; ({ const Value t95899[] = {W0_46422, TX(5807)}; invoke(t95898, NM(254), SITE(62380), t95899, uint32_t(2)); }); }), ({ Obj* t95900 = object(2); copyInto(t95900, SOFT9_46415); t95900->put(NM(2518), Value(18.0)); Value{t95900}; })}; invoke(t95896, NM(2565), SITE(62381), t95897, uint32_t(6)); }); });
for (Walk t95901(listed({listed({Value((-64.0)), ({ const Value t95903[] = {Value(((-132.0) + (264.0 * num(f6571(v_47696, f6568(D10_47695, TOP13_46419, bodyOf3_46409), clamp54_46399, U2_46408)))))}; call(clk2_46397, undefined, t95903, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t95904 = p_47693; ({ const Value t95905[] = {S37_47694, get(v_47696, NM(0), SITE(62382))}; invoke(t95904, NM(1411), SITE(62383), t95905, uint32_t(2)); }); }), Value(46.0)})})); t95901.next();) { const Value t95902 = listOf(t95901.now()); Value x_47700 = element(t95902, 0.0); Value w_47701 = element(t95902, 1.0); Value L3_47702 = element(t95902, 2.0);
{
(void)({ const Value t95906 = p_47693; ({ const Value t95907[] = {x_47700, Value(8.0), w_47701, TX(5223), L3_47702, Value(4.4), R4_47699, Value(12.0)}; invoke(t95906, NM(579), SITE(62384), t95907, uint32_t(8)); }); });
(void)({ const Value t95908 = p_47693; ({ const Value t95909[] = {x_47700, Value(8.0), Value(7.4), TX(5462)}; invoke(t95908, NM(246), SITE(62385), t95909, uint32_t(4)); }); });
(void)({ const Value t95910 = p_47693; ({ const Value t95911[] = {x_47700, Value(8.0), Value(7.4), Value(1.0), TX(5807)}; invoke(t95910, NM(47), SITE(62386), t95911, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3817
Value w6755(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_47709 = c.fn->held_()[0];  Value k_47710 = c[0]; 
return Value(equal(get(element(G.DOOMED_95, k_47710), NM(956), SITE(62397)), place9_47709));
}
// Y 3988
double f6775(double i_47843, double T5_47831, Value q2_47838, double ih_47830, Value jit_47821, Value py2_47808, Box* h4_47809) { 
return ({ double t96129 = (T5_47831 + (num(element(q2_47838, ((i_47843 * 2.0) + 1.0))) * ih_47830)); (t96129 + (truthy(jit_47821) ? ({ double t96128 = (std::cos(num(add(Value((i_47843 * 5.1)), py2_47808))) * num(jit_47821)); (t96128 * num(h4_47809->v)); }) : 0.0)); });
}
// c 4429
Value w6823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48168 = c[0]; 
Value h4_48169 = ({ const Value t96694[] = {q2_48168}; call(G.hue_113, undefined, t96694, uint32_t(1)); });
return (((!truthy(get(self, NM(140), SITE(62918))) || less(get(h4_48169, NM(77), SITE(62919)), Value(0.26), 1)) || less(get(h4_48169, NM(198), SITE(62920)), Value(0.3), 0)) ? q2_48168 : ({ const Value t96695[] = {q2_48168, get(self, NM(140), SITE(62917)), Value(0.82)}; call(G.toward_116, undefined, t96695, uint32_t(3)); }));
}
// live 5876
Value w6957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48825 = c[0]; Value S37_48826 = c[1]; Value D10_48827 = c[2]; Value v_48828 = c[3]; 
(void)({ const Value t98850 = p_48825; ({ const Value t98851[] = {get(v_48828, NM(927), SITE(64270)), Value(78.0), Value(30.5), Value(13.0), TX(6225), ({ Obj* t98852 = object(2); copyInto(t98852, G.SANS_130); t98852->put(NM(2518), Value(37.0)); Value{t98852}; })}; invoke(t98850, NM(2565), SITE(64271), t98851, uint32_t(6)); }); });
(void)({ const Value t98853 = p_48825; ({ const Value t98854[] = {get(v_48828, NM(2574), SITE(64272)), Value(78.0), Value(48.0), Value(7.6), TX(6227), made(SHAPE(1160), {Value(30.0)})}; invoke(t98853, NM(37), SITE(64273), t98854, uint32_t(6)); }); });
(void)({ const Value t98855 = p_48825; ({ const Value t98856[] = {get(v_48828, NM(35), SITE(64274)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t98857 = v_48828; ({ const Value t98858[] = {TX(6225), TX(6229)}; invoke(t98857, NM(254), SITE(64275), t98858, uint32_t(2)); }); }), ({ Obj* t98859 = object(2); copyInto(t98859, G.SANS_130); t98859->put(NM(2518), Value(24.0)); Value{t98859}; })}; invoke(t98855, NM(2565), SITE(64276), t98856, uint32_t(6)); }); });
(void)({ const Value t98860 = p_48825; ({ const Value t98861[] = {Value(78.0), Value(0.0), ({ const Value t98862 = p_48825; ({ const Value t98863[] = {get(self, NM(549), SITE(64277)), Value(({ Value t98864 = get(v_48828, NM(1891), SITE(64278)); (num(t98864) * num(get(G.U_21, NM(158), SITE(64279)))); }))}; invoke(t98862, NM(1411), SITE(64280), t98863, uint32_t(2)); }); }), TX(5223), Value(61.0), Value(5.0), TX(5248), Value(10.0)}; invoke(t98860, NM(579), SITE(64281), t98861, uint32_t(8)); }); });
(void)({ const Value t98865 = p_48825; ({ const Value t98866[] = {Value(78.0), Value(0.0), Value(11.0), TX(5263)}; invoke(t98865, NM(246), SITE(64282), t98866, uint32_t(4)); }); });
(void)({ const Value t98867 = p_48825; ({ const Value t98868[] = {Value((-78.0)), Value(0.0), ({ const Value t98869 = p_48825; ({ const Value t98870[] = {S37_48826, get(v_48828, NM(0), SITE(64283))}; invoke(t98869, NM(1411), SITE(64284), t98870, uint32_t(2)); }); }), TX(5223), Value(61.0), Value(5.0), TX(5248), Value(10.0)}; invoke(t98867, NM(579), SITE(64285), t98868, uint32_t(8)); }); });
(void)({ const Value t98871 = p_48825; ({ const Value t98872[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(5263)}; invoke(t98871, NM(246), SITE(64286), t98872, uint32_t(4)); }); });
return undefined;
}
// function 5929
Value w6965(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_48851 = c.fn->held_()[0]; const Value S37_48849 = c.fn->held_()[1]; const Value p_48848 = c.fn->held_()[2];  Value i_48853 = c[0]; Value f4_48854 = c[1]; 
if (truthy(({ const Value t98950 = v_48851; ({ const Value t98951[] = {Value((num(f4_48854) * num(get(S37_48849, NM(303), SITE(64336)))))}; invoke(t98950, NM(219), SITE(64337), t98951, uint32_t(1)); }); }))) {
(void)({ const Value t98952 = self; ({ const Value t98953[] = {p_48848, f4_48854, (({ double t98954 = (num(f4_48854) * num(get(S37_48849, NM(303), SITE(64338)))); less(Value(t98954), get(S37_48849, NM(1126), SITE(64339)), 3); }) ? TX(6232) : TX(6240))}; invoke(t98952, NM(1626), SITE(64340), t98953, uint32_t(3)); }); });
}
return undefined;
}
// function 7701
Value w7170(const Call& c) { (void)c;   const Value l_49743 = c.fn->held_()[0]; Box* n3_49744 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_49743, ({ const double t101073 = num(n3_49744->v); n3_49744->v = Value((t101073 + 1.0)); t101073; }));
}
// id 9207
Value w7341(const Call& c) { Globals& G = *now_; (void)c;     Value p_50652 = c[0]; 
return ({ const Value t103122[] = {Value((Jround((num(p_50652) * 58.2)) * 100.0)), TX(2846)}; call(G.dots_303, undefined, t103122, uint32_t(2)); });
}
// leg3 13558
Value w7676(const Call& c) { (void)c;   const Value c2_52138 = c.fn->held_()[0]; const Value F6_52132 = c.fn->held_()[1]; const Value K_52125 = c.fn->held_()[2]; const Value P15_52133 = c.fn->held_()[3];  Value x02_52148 = c[0]; Value y02_52149 = c[1]; Value x12_52150 = c[2]; Value y12_52151 = c[3]; Value w_52152 = c[4]; Value col_52153 = c[5]; 
(void)({ const Value t106416 = c2_52138; invoke(t106416, NM(174), SITE(70237), nullptr, uint32_t(0)); });
(void)({ const Value t106417 = c2_52138; ({ const Value t106418[] = {({ const Value t106419 = F6_52132; ({ const Value t106420[] = {x02_52148}; invoke(t106419, NM(108), SITE(70238), t106420, uint32_t(1)); }); }), ({ const Value t106421 = F6_52132; ({ const Value t106422[] = {y02_52149}; invoke(t106421, NM(256), SITE(70239), t106422, uint32_t(1)); }); })}; invoke(t106417, NM(181), SITE(70240), t106418, uint32_t(2)); }); });
(void)({ const Value t106423 = c2_52138; ({ const Value t106424[] = {({ const Value t106425 = F6_52132; ({ const Value t106426[] = {x12_52150}; invoke(t106425, NM(108), SITE(70241), t106426, uint32_t(1)); }); }), ({ const Value t106427 = F6_52132; ({ const Value t106428[] = {y12_52151}; invoke(t106427, NM(256), SITE(70242), t106428, uint32_t(1)); }); })}; invoke(t106423, NM(180), SITE(70243), t106424, uint32_t(2)); }); });
(void)({ const double t106429 = Jmax(1.4, (num(w_52152) * num(get(F6_52132, NM(250), SITE(70244))))); set(c2_52138, NM(177), Value(t106429), SITE(70245)); t106429; });
(void)({ const Value t106433 = ({ const Value t106430 = K_52125; ({ const Value t106431[] = {({ const Value t106432[] = {col_52153}; call(P15_52133, undefined, t106432, uint32_t(1)); })}; invoke(t106430, NM(248), SITE(70246), t106431, uint32_t(1)); }); }); set(c2_52138, NM(173), t106433, SITE(70247)); t106433; });
(void)({ const Value t106434 = c2_52138; invoke(t106434, NM(178), SITE(70248), nullptr, uint32_t(0)); });
return undefined;
}
// X 14240
Value f7739(Value a2_52483, Value x_52472, Value m3_52474) { 
return add(x_52472, Value((num(a2_52483) * num(m3_52474))));
}
// Y 14240
double f7740(Value b_52484, Value y_52473, Value m3_52474) { 
return (num(y_52473) - (num(b_52484) * num(m3_52474)));
}
// ruin 16946
Value w7915(const Call& c) { (void)c;     Value K_53837 = c[0]; Value i_53838 = c[1]; Value T5_53839 = c[2]; 
double g_53840 = (num(({ const Value t111503 = K_53837; ({ const Value t111504[] = {Value(0.5), get(T5_53839, NM(250), SITE(73632))}; invoke(t111503, NM(30), SITE(73633), t111504, uint32_t(2)); }); })) * 1.2); Value P15_53841 = f128(K_53837, T5_53839, made(SHAPE(1321), {Value(g_53840), Value((less(({ const Value t111505 = T5_53839; ({ const Value t111506[] = {Value(1.0)}; invoke(t111505, NM(152), SITE(73634), t111506, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_53842 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t111507 = P15_53841; ({ const Value t111508[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T5_53839, NM(1313), SITE(73635))}; invoke(t111507, NM(260), SITE(73636), t111508, uint32_t(2)); }); });
(void)({ const Value t111509 = P15_53841; ({ const Value t111510[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_53842}; invoke(t111509, NM(260), SITE(73637), t111510, uint32_t(2)); }); });
(void)({ const Value t111511 = P15_53841; ({ const Value t111512[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_53842}; invoke(t111511, NM(260), SITE(73638), t111512, uint32_t(2)); }); });
(void)({ const Value t111513 = P15_53841; ({ const Value t111514[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_53842}; invoke(t111513, NM(260), SITE(73639), t111514, uint32_t(2)); }); });
(void)({ const Value t111515 = P15_53841; ({ const Value t111516[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1325), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t111515, NM(269), SITE(73640), t111516, uint32_t(10)); }); });
(void)({ const Value t111517 = P15_53841; ({ const Value t111518[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1325), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t111517, NM(269), SITE(73641), t111518, uint32_t(10)); }); });
(void)({ const Value t111519 = P15_53841; ({ const Value t111520[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1325), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t111519, NM(269), SITE(73642), t111520, uint32_t(10)); }); });
(void)({ const Value t111521 = P15_53841; ({ const Value t111522[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t111521, NM(265), SITE(73643), t111522, uint32_t(2)); }); });
(void)({ const Value t111523 = P15_53841; ({ const Value t111524[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(86), Value(2.0)}; invoke(t111523, NM(276), SITE(73644), t111524, uint32_t(5)); }); });
(void)({ const Value t111525 = P15_53841; ({ const Value t111526[] = {Value(30.0), Value(0.0), Value(8.0), TX(86), Value(4.0)}; invoke(t111525, NM(276), SITE(73645), t111526, uint32_t(5)); }); });
(void)({ const Value t111527 = P15_53841; ({ const Value t111528[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P15_53841, NM(254), SITE(73646)), Value(0.8)}; invoke(t111527, NM(261), SITE(73647), t111528, uint32_t(3)); }); });
double t_53843 = (num(get(K_53837, NM(148), SITE(73648))) * 3.0);
(void)({ const Value t111529 = P15_53841; ({ const Value t111530[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_53843))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_53843))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t111529, NM(260), SITE(73649), t111530, uint32_t(2)); }); });
(void)({ const Value t111531 = P15_53841; ({ const Value t111532[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t111531, NM(267), SITE(73650), t111532, uint32_t(3)); }); });
return undefined;
}
// warm3 18605
Value w8049(const Call& c) { (void)c;     Value K_54502 = c[0]; 
return Value(less(get(get(K_54502, NM(145), SITE(74614)), NM(129), SITE(74615)), Value(11.0), 1));
}
// q2 18627
Value f8059(Value u_54554, Value K_54546) { Globals& G = *now_; 
return ({ const Value t113129 = K_54546; ({ const Value t113130[] = {({ const Value t113131 = K_54546; ({ const Value t113132[] = {({ const Value t113133 = get(K_54546, NM(186), SITE(74645)); ({ const Value t113134[] = {u_54554}; invoke(t113133, NM(282), SITE(74646), t113134, uint32_t(1)); }); }), G.WARM4_422, Value((0.5 * num(({ const Value t113135 = get(K_54546, NM(186), SITE(74647)); ({ const Value t113136[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t113135, NM(126), SITE(74648), t113136, uint32_t(4)); }); }))))}; invoke(t113131, NM(249), SITE(74649), t113132, uint32_t(3)); }); }), Value(0.75)}; invoke(t113129, NM(248), SITE(74650), t113130, uint32_t(2)); }); });
}
// juniper 19429
Value w8126(const Call& c) { (void)c;     Value set8_55001 = c[0]; Value h4_55002 = c[1]; 
return ({ const Value t114440[] = {Value(5.0), Value(function(w8127, "", 1, {h4_55002}, 2))}; call(set8_55001, undefined, t114440, uint32_t(2)); });
}
// rnd 21883
Value w8215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t114846 = get(self, NM(550), SITE(75634)); invoke(t114846, NM(1295), SITE(75635), nullptr, uint32_t(0)); });
}
// step 22456
Value w8256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55395 = c[0]; Value s2_55396 = c[1]; Value v_55397 = c[2]; Value here3_55398 = c[3]; Value st4_55399 = c[4]; 
Value T5_55400 = get(self, NM(550), SITE(76046)); Value Q5_55401 = get(T5_55400, NM(550), SITE(76047)); bool off3_55402 = !!truthy(get(st4_55399, NM(879), SITE(76048)));
(void)({ const Value t115212 = self; const Value t115214 = get(t115212, NM(551), SITE(76049)); const Value t115215 = add(t115214, Value(({ double t115217 = ({ double t115216 = ((equal(get(self, NM(2776), SITE(76051)), null) || less(dt_55395, Value(0.0), 2)) ? 0.0 : ((num(v_55397) - num(get(self, NM(2776), SITE(76050)))) / num(dt_55395))); (t115216 - num(get(self, NM(551), SITE(76052)))); }); (t115217 * Jmin(1.0, (num(dt_55395) * 3.0))); }))); set(t115212, NM(551), t115215, SITE(76053)); t115215; });
(void)({ const Value t115218 = v_55397; set(self, NM(2776), t115218, SITE(76054)); t115218; });
if (!truthy(get(T5_55400, NM(950), SITE(76055)))) {
return undefined;
}
bool drives_55403 = (less(v_55397, Value(12.0), 1) && !off3_55402); bool open11_55404 = equal(get(here3_55398, NM(486), SITE(76056)), Value(0.0));
for (Walk t115219(listed({TX(343), TX(345), TX(344), TX(347)})); t115219.next();) { Value k_55405 = t115219.now();
{
Value q2_55406 = element(Q5_55401, k_55405);
if (!truthy(q2_55406)) {
continue;
}
(void)({ const Value t115221 = get(self, NM(2769), SITE(76057)); const Value t115222 = k_55405; Value t115220 = element(t115221, t115222); if (t115220.none()) { t115220 = ({ const Value t115223 = self; ({ const Value t115224[] = {made(SHAPE(1367), {get(q2_55406, NM(319), SITE(76058)), Value(0.0)})}; invoke(t115223, NM(881), SITE(76059), t115224, uint32_t(1)); }); }); put(t115221, t115222, t115220); } t115220; });
if (truthy(({ const bool t115226 = (drives_55403 && (!equal(k_55405, TX(343)) || open11_55404)); !t115226 ? Value(t115226) : ({ const bool t115225 = !equal(k_55405, TX(345)); t115225 ? Value(t115225) : get(T5_55400, NM(1100), SITE(76060)); }); }))) {
(void)({ const Value t115227 = get(self, NM(2769), SITE(76061)); const Value t115228 = k_55405; const Value t115229 = element(t115227, t115228); const double t115230 = (num(t115229) - num(dt_55395)); put(t115227, t115228, Value(t115230)); t115230; });
}
}
}
if ((drives_55403 && (({ const double t115232 = (num(({ const Value t115231 = get(self, NM(116), SITE(76062)); !t115231.none() ? t115231 : Value(0.0); })) - num(dt_55395)); set(self, NM(116), Value(t115232), SITE(76063)); t115232; }) < 0.0))) {
{
(void)({ const double t115233 = 2.0; set(self, NM(116), Value(t115233), SITE(76064)); t115233; });
bool calm2_55407 = ((!truthy(get(self, NM(2773), SITE(76065))) && !truthy(get(self, NM(2052), SITE(76066)))) && !truthy(get(self, NM(1834), SITE(76067))));
for (Walk t115234(listed({TX(347), TX(345), TX(343), TX(344)})); t115234.next();) { Value k_55408 = t115234.now();
if (truthy(({ const Value t115239 = ({ const Value t115236 = ({ const Value t115235 = element(Q5_55401, k_55408); !truthy(t115235) ? t115235 : Value(less(element(get(self, NM(2769), SITE(76068)), k_55408), Value(0.0), 0)); }); !truthy(t115236) ? t115236 : Value((equal(k_55408, TX(347)) ? calm2_55407 : !truthy(get(self, NM(2773), SITE(76069))))); }); !truthy(t115239) ? t115239 : ({ const Value t115237 = self; ({ const Value t115238[] = {s2_55396, v_55397, here3_55398, k_55408}; invoke(t115237, NM(2079), SITE(76070), t115238, uint32_t(4)); }); }); }))) {
{
if (truthy((equal(k_55408, TX(347)) ? ({ const Value t115240 = self; ({ const Value t115241[] = {s2_55396, v_55397, here3_55398, st4_55399}; invoke(t115240, NM(2777), SITE(76071), t115241, uint32_t(4)); }); }) : ({ const Value t115242 = self; ({ const Value t115243[] = {k_55408, s2_55396, v_55397, here3_55398, st4_55399}; invoke(t115242, NM(2374), SITE(76072), t115243, uint32_t(5)); }); })))) {
(void)({ Value t115247 = get(self, NM(2769), SITE(76074)); ({ const Value t115246 = ({ const Value t115244 = self; ({ const Value t115245[] = {element(Q5_55401, k_55408)}; invoke(t115244, NM(881), SITE(76073), t115245, uint32_t(1)); }); }); put(t115247, k_55408, t115246); t115246; }); });
}
break;
}
}
}
}
}
(void)({ const Value t115248 = self; ({ const Value t115249[] = {dt_55395, s2_55396, v_55397, here3_55398, Value(off3_55402)}; invoke(t115248, NM(2372), SITE(76075), t115249, uint32_t(5)); }); });
if (truthy(get(self, NM(2773), SITE(76076)))) {
(void)({ const Value t115250 = self; ({ const Value t115251[] = {dt_55395, s2_55396, v_55397}; invoke(t115250, NM(351), SITE(76077), t115251, uint32_t(3)); }); });
}
(void)({ const bool t115255 = (!truthy(get(T5_55400, NM(1100), SITE(76078))) && less(({ Value t115253; t115253 = ({ const Value t115254 = get(self, NM(2773), SITE(76079)); if (t115254.none()) goto L115252; get(t115254, NM(139), SITE(76080)); }); L115252: t115253; }), Value(0.0), 0)); set(self, NM(2433), Value(t115255), SITE(76081)); t115255; });
if (truthy(get(self, NM(2052), SITE(76082)))) {
(void)({ const Value t115256 = self; ({ const Value t115257[] = {s2_55396, st4_55399}; invoke(t115256, NM(75), SITE(76083), t115257, uint32_t(2)); }); });
}
(void)({ const Value t115261 = ({ const bool t115260 = !truthy(get(T5_55400, NM(1100), SITE(76084))); !t115260 ? Value(t115260) : ({ const Value t115258 = get(T5_55400, NM(198), SITE(76085)); ({ const Value t115259[] = {Value(function(w8257, "", 1, {s2_55396}, 2))}; invoke(t115258, NM(55), SITE(76086), t115259, uint32_t(1)); }); }); }); set(self, NM(2775), t115261, SITE(76087)); t115261; });
return undefined;
}
// function 22756
Value w8289(const Call& c) { (void)c;   const Value used_55576 = c.fn->held_()[0];  Value i_55579 = c[0]; 
return Value(!truthy(({ const Value t115766 = used_55576; ({ const Value t115767[] = {i_55579}; invoke(t115766, NM(57), SITE(76607), t115767, uint32_t(1)); }); })));
}
// rest 22778
Value w8293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_55591 = c[0]; Value t_55592 = c[1]; 
Value T5_55593 = get(self, NM(550), SITE(76615)); Value S37_55594 = get(self, NM(2770), SITE(76616)); Value M7_55595 = get(self, NM(641), SITE(76617)); Value here3_55597 = ({ const Value t115775[] = {get(T5_55593, NM(198), SITE(76618))}; construct(global(NM(472), SITE(76619)), t115775, uint32_t(1)); }); Value drop3_55598 = Value(function(w8295, "drop3", 1, {M7_55595, t_55592, self}, 2));
for (Walk t115776(({ const Value t115777 = M7_55595; invoke(t115777, NM(458), SITE(76620), nullptr, uint32_t(0)); })); t115776.next();) { Value o_55602 = t115776.now();
if (truthy(({ const Value t115784 = ({ const Value t115783 = ({ const bool t115780 = !truthy(({ const Value t115778 = here3_55597; ({ const Value t115779[] = {o_55602}; invoke(t115778, NM(57), SITE(76621), t115779, uint32_t(1)); }); })); t115780 ? Value(t115780) : get(o_55602, NM(541), SITE(76622)); }); truthy(t115783) ? t115783 : ({ const Value t115781 = S37_55594; ({ const Value t115782[] = {o_55602}; invoke(t115781, NM(57), SITE(76623), t115782, uint32_t(1)); }); }); }); truthy(t115784) ? t115784 : Value((f8294(o_55602, T5_55593) > 470.0)); }))) {
(void)({ const Value t115785[] = {o_55602}; call(drop3_55598, undefined, t115785, uint32_t(1)); });
}
}
Value wait_55599 = ({ const Value t115788 = ({ const Value t115786 = get(T5_55593, NM(198), SITE(76624)); ({ const Value t115787[] = {Value(function(w8296, "", 1, {S37_55594, M7_55595, T5_55593}, 2))}; invoke(t115786, NM(52), SITE(76625), t115787, uint32_t(1)); }); }); ({ const Value t115789[] = {Value(function(w8297, "", 2, {T5_55593}, 2))}; invoke(t115788, NM(67), SITE(76626), t115789, uint32_t(1)); }); });
(void)({ const Value t115792 = ({ const Value t115790 = get(self, NM(12), SITE(76627)); ({ const Value t115791[] = {Value(function(w8298, "", 1, {out10_55591, t_55592, self}, 2))}; invoke(t115790, NM(52), SITE(76628), t115791, uint32_t(1)); }); }); set(self, NM(12), t115792, SITE(76629)); t115792; });
for (Walk t115793(wait_55599); t115793.next();) { Value o_55607 = t115793.now();
{
if (!truthy(lengthOf(get(self, NM(488), SITE(76630)), SITE(76631)))) {
{
Value far7_55608 = null;
for (Walk t115794(({ const Value t115795 = M7_55595; invoke(t115795, NM(458), SITE(76632), nullptr, uint32_t(0)); })); t115794.next();) { Value q2_55609 = t115794.now();
if ((!truthy(far7_55608) || ({ double t115796 = f8294(q2_55609, T5_55593); (t115796 > f8294(far7_55608, T5_55593)); }))) {
(void)(far7_55608 = q2_55609);
}
}
if (truthy(({ const Value t115798 = far7_55608; !truthy(t115798) ? t115798 : Value(({ double t115797 = f8294(far7_55608, T5_55593); (t115797 > (f8294(o_55607, T5_55593) + 40.0)); })); }))) {
(void)({ const Value t115799[] = {far7_55608}; call(drop3_55598, undefined, t115799, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t115800 = M7_55595; ({ const Value t115801[] = {o_55607, ({ const Value t115802 = get(self, NM(488), SITE(76633)); invoke(t115802, NM(257), SITE(76634), nullptr, uint32_t(0)); })}; invoke(t115800, NM(194), SITE(76635), t115801, uint32_t(2)); }); });
}
}
for (Walk t115803(M7_55595); t115803.next();) { const Value t115804 = listOf(t115803.now()); Value o_55610 = element(t115804, 0.0); Value id_55611 = element(t115804, 1.0);
{
double full_55612 = ({ Value t115805 = get(o_55610, NM(621), SITE(76636)); (num(t115805) / Jmax(5.0, num(get(o_55610, NM(182), SITE(76637))))); }); Value pull2_55613 = ({ Value t115808 = ({ const Value t115806 = get(o_55610, NM(120), SITE(76638)); truthy(t115806) ? t115806 : Value(0.0); }); add(t115808, Value((full_55612 * Jpow(({ Value t115807 = get(o_55610, NM(182), SITE(76639)); (num(t115807) / num(get(o_55610, NM(13), SITE(76640)))); }), 3.0)))); });
(void)({ const Value t115809 = out10_55591; ({ const Value t115810[] = {made(SHAPE(1373), {id_55611, ({ const Value t115811[] = {o_55610}; call(G.rush_879, undefined, t115811, uint32_t(1)); }), Value(({ Value t115812 = get(o_55610, NM(77), SITE(76641)); (num(t115812) - num(get(T5_55593, NM(77), SITE(76642)))); })), ({ const Value t115813 = get(T5_55593, NM(1356), SITE(76643)); ({ const Value t115814[] = {o_55610}; invoke(t115813, NM(109), SITE(76644), t115814, uint32_t(1)); }); }), Value(({ Value t115815 = get(o_55610, NM(182), SITE(76645)); (num(t115815) * num(get(o_55610, NM(139), SITE(76646)))); })), ({ const Value t115816[] = {Value((num(pull2_55613) / full_55612)), Value(0.04), Value(1.0)}; call(G.clamp4_224, undefined, t115816, uint32_t(3)); })})}; invoke(t115809, NM(2), SITE(76647), t115810, uint32_t(1)); }); });
}
}
return undefined;
}
// place 23966
Value w8412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56206 = c[0]; 
return Value(({ double t117231 = ({ Value t117230 = ({ const Value t117228 = get(get(self, NM(550), SITE(78095)), NM(4), SITE(78096)); ({ const Value t117229[] = {get(o_56206, NM(77), SITE(78097)), get(o_56206, NM(53), SITE(78098)), get(o_56206, NM(139), SITE(78099))}; invoke(t117228, NM(133), SITE(78100), t117229, uint32_t(3)); }); }); (num(t117230) - G.OURS_233); }); (t117231 / G.LANE_232); }));
}
// soft 24079
Value w8419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56283 = c[0]; Value t117412 = c[1]; if (t117412.undef()) t117412 = Value(1.0); Value dir_56284 = t117412; Value t117413 = c[2]; if (t117413.undef()) t117413 = Value(0.0); Value v_56285 = t117413; 
return Value((!truthy(get(({ const Value t117414 = get(get(self, NM(550), SITE(78289)), NM(105), SITE(78290)); ({ const Value t117415[] = {s2_56283}; invoke(t117414, NM(53), SITE(78291), t117415, uint32_t(1)); }); }), NM(471), SITE(78292))) && less(({ const Value t117416 = get(self, NM(550), SITE(78293)); ({ const Value t117417[] = {made(SHAPE(1395), {s2_56283, dir_56284, v_56285})}; invoke(t117416, NM(435), SITE(78294), t117417, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// eye 30028
Value w8716(const Call& c) { Globals& G = *now_; (void)c;     Value c2_57490 = c[0]; Value e_57491 = c[1]; Value m3_57492 = c[2]; Value o_57493 = c[3]; 
const Value t120887 = listOf(e_57491); Value X_57494 = element(t120887, 0.0); Value Y_57495 = element(t120887, 1.0); Value r_57496 = element(t120887, 2.0); Value T5_57497 = ({ Value t120890 = ({ const Value t120888 = get(o_57493, NM(148), SITE(81729)); truthy(t120888) ? t120888 : Value(0.0); }); add(t120890, Value((num(({ const Value t120889 = get(o_57493, NM(49), SITE(81730)); truthy(t120889) ? t120889 : Value(0.0); })) * 1.7))); }); double R4_57498 = Jmax(num(r_57496), (0.55 / num(m3_57492)));
(void)({ const Value t120891 = c2_57490; invoke(t120891, NM(174), SITE(81731), nullptr, uint32_t(0)); });
if ((Jmod(num(T5_57497), 4.3) < 0.13)) {
{
(void)({ const Value t120892 = c2_57490; ({ const Value t120893[] = {Value((num(X_57494) - R4_57498)), Y_57495}; invoke(t120892, NM(181), SITE(81732), t120893, uint32_t(2)); }); });
(void)({ const Value t120894 = c2_57490; ({ const Value t120895[] = {add(X_57494, Value(R4_57498)), Y_57495}; invoke(t120894, NM(180), SITE(81733), t120895, uint32_t(2)); }); });
(void)({ const Value t120896 = TX(6776); set(c2_57490, NM(173), t120896, SITE(81734)); t120896; });
(void)({ const double t120897 = (R4_57498 * 0.6); set(c2_57490, NM(177), Value(t120897), SITE(81735)); t120897; });
(void)({ const Value t120898 = c2_57490; invoke(t120898, NM(178), SITE(81736), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t120899 = c2_57490; ({ const Value t120900[] = {X_57494, Y_57495, Value(R4_57498), Value(0.0), Value(G.TAU18_1109)}; invoke(t120899, NM(190), SITE(81737), t120900, uint32_t(5)); }); });
(void)({ const Value t120901 = TX(6776); set(c2_57490, NM(25), t120901, SITE(81738)); t120901; });
(void)({ const Value t120902 = c2_57490; invoke(t120902, NM(176), SITE(81739), nullptr, uint32_t(0)); });
if (((num(r_57496) * num(m3_57492)) > 1.1)) {
{
(void)({ const Value t120903 = c2_57490; invoke(t120903, NM(174), SITE(81740), nullptr, uint32_t(0)); });
(void)({ const Value t120904 = c2_57490; ({ const Value t120905[] = {add(X_57494, Value((num(r_57496) * 0.3))), add(Y_57495, Value((num(r_57496) * 0.35))), Value((num(r_57496) * 0.3)), Value(0.0), Value(G.TAU18_1109)}; invoke(t120904, NM(190), SITE(81741), t120905, uint32_t(5)); }); });
(void)({ const Value t120906 = TX(568); set(c2_57490, NM(25), t120906, SITE(81742)); t120906; });
(void)({ const Value t120907 = c2_57490; invoke(t120907, NM(176), SITE(81743), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// paved 30357
Value w8723(const Call& c) { (void)c;     Value q2_57513 = c[0]; Value side7_57514 = c[1]; 
return (less(side7_57514, Value(0.0), 0) ? get(q2_57513, NM(352), SITE(81753)) : get(q2_57513, NM(1330), SITE(81754)));
}
// function 30590
Value w8766(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_57709 = c.fn->held_()[0]; const Value side7_57710 = c.fn->held_()[1];   
return ({ const Value t121313 = self; ({ const Value t121314[] = {Value(((std::floor((num(s2_57709) / 10.0)) * 10.0) + 5.0)), side7_57710}; invoke(t121313, NM(2879), SITE(82036), t121314, uint32_t(2)); }); });
}
// function 30907
Value w8807(const Call& c) { (void)c;     const Value t121557 = listOf(c[0]); Value x_57831 = element(t121557, 0.0); Value z_57832 = element(t121557, 1.0); 
return listed({x_57831, z_57832, Value(true)});
}
// neon 31719
Value f8865(Value x_58122, Value l_58123, Value L3_58117, Value B13_58114) { 
if (less(get(L3_58117, NM(218), SITE(82884)), Value(0.05), 1)) {
(void)({ const Value t122637 = B13_58114; ({ const Value t122638[] = {l_58123, Value(Jmax(1.4, (0.1 * num(get(B13_58114, NM(250), SITE(82885)))))), get(L3_58117, NM(218), SITE(82886)), x_58122}; invoke(t122637, NM(261), SITE(82887), t122638, uint32_t(4)); }); });
}
return undefined;
}
// push 37296
static Sleeper g9029(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_58709 = c.fn->held_()[0]; const Value S37_58708 = c.fn->held_()[1]; const Value c2_58710 = c.fn->held_()[2]; Value x_58712 = c[0]; 
(void)({ const Value t124829 = TX(976); set(a2_58709, NM(138), t124829, SITE(84655)); t124829; });
double dir_58713 = (less(x_58712, get(a2_58709, NM(7), SITE(84656)), 0) ? (-1.0) : 1.0);
(void)({ const Value t124830 = S37_58708; ({ const Value t124831[] = {({ const Value t124832 = Value(function(w9030, "", 0, {a2_58709, c2_58710}, 0)); call(t124832, undefined, nullptr, uint32_t(0)); })}; invoke(t124830, NM(332), SITE(84657), t124831, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t124833 = a2_58709; ({ const Value t124834[] = {x_58712, get(S37_58708, NM(133), SITE(84658)), made(SHAPE(212), {Value(true), Value(0.95)})}; invoke(t124833, NM(945), SITE(84659), t124834, uint32_t(3)); }); })});
co_return undefined;
}
Value w9029(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9029(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38085
static Sleeper g9099(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58921 = c[0]; 
Value c2_58922 = ({ const Value t126428 = S37_58921; ({ const Value t126429[] = {TX(1323), null, made(SHAPE(232), {add(get(S37_58921, NM(7), SITE(85790)), Value(0.7)), Value((num(get(S37_58921, NM(133), SITE(85791))) - 0.05)), Value((-1.0))})}; invoke(t126428, NM(948), SITE(85792), t126429, uint32_t(3)); }); }); Value a2_58923 = ({ const Value t126430 = S37_58921; ({ const Value t126431[] = {TX(727), ({ const Value t126432 = S37_58921; ({ const Value t126433[] = {TX(12), TX(9)}; invoke(t126432, NM(946), SITE(85793), t126433, uint32_t(2)); }); })}; invoke(t126430, NM(947), SITE(85794), t126431, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t126434 = a2_58923; ({ const Value t126435[] = {Value((num(get(S37_58921, NM(7), SITE(85795))) - 0.5)), get(S37_58921, NM(133), SITE(85796))}; invoke(t126434, NM(945), SITE(85797), t126435, uint32_t(2)); }); })});
(void)({ const double t126436 = 1.0; set(a2_58923, NM(139), Value(t126436), SITE(85798)); t126436; });
(void)(co_await Each{({ const Value t126437 = a2_58923; ({ const Value t126438[] = {TX(834), ({ const Value t126439 = S37_58921; ({ const Value t126440[] = {Value(5.0), Value(10.0)}; invoke(t126439, NM(140), SITE(85799), t126440, uint32_t(2)); }); })}; invoke(t126437, NM(949), SITE(85800), t126438, uint32_t(2)); }); })});
(void)({ const Value t126441 = S37_58921; ({ const Value t126442[] = {TX(6829), Value((-22.0)), c2_58922}; invoke(t126441, NM(930), SITE(85801), t126442, uint32_t(3)); }); });
(void)({ const double t126443 = 0.5; set(c2_58922, NM(790), Value(t126443), SITE(85802)); t126443; });
(void)(co_await Each{({ const Value t126444 = a2_58923; ({ const Value t126445[] = {TX(834), Value(4.0)}; invoke(t126444, NM(949), SITE(85803), t126445, uint32_t(2)); }); })});
if (truthy(({ const Value t126446 = S37_58921; ({ const Value t126447[] = {Value(0.25)}; invoke(t126446, NM(236), SITE(85804), t126447, uint32_t(1)); }); }))) {
{
(void)({ const Value t126448 = S37_58921; ({ const Value t126449[] = {TX(1187), Value((-18.0)), c2_58922}; invoke(t126448, NM(930), SITE(85805), t126449, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126450 = a2_58923; ({ const Value t126451[] = {TX(983), Value(1.4)}; invoke(t126450, NM(949), SITE(85806), t126451, uint32_t(2)); }); })});
}
}
(void)({ const Value t126452 = TX(967); set(c2_58922, NM(973), t126452, SITE(85807)); t126452; });
(void)({ const Value t126453 = S37_58921; ({ const Value t126454[] = {({ const Value t126455 = Value(function(w9100, "", 0, {c2_58922, S37_58921}, 0)); call(t126455, undefined, nullptr, uint32_t(0)); })}; invoke(t126453, NM(332), SITE(85808), t126454, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126456 = a2_58923; invoke(t126456, NM(951), SITE(85809), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9099(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9099(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39406
Value w9186(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_59194 = c.fn->held_()[0];   
return ({ const Value t127423 = get(get(self, NM(896), SITE(86583)), NM(2910), SITE(86584)); ({ const Value t127424[] = {q2_59194}; invoke(t127423, NM(516), SITE(86585), t127424, uint32_t(1)); }); });
}
// function 39506
Value w9194(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(956), SITE(86739))) ? Value(array()) : ({ const Value t127598 = ({ const Value t127596 = ({ const Value t127595 = self; invoke(t127595, NM(285), SITE(86736), nullptr, uint32_t(0)); }); ({ const Value t127597[] = {Value(function(w9195, "", 1, {}, 2))}; invoke(t127596, NM(52), SITE(86737), t127597, uint32_t(1)); }); }); ({ const Value t127599[] = {Value(function(w9196, "", 1, {self}, 2))}; invoke(t127598, NM(16), SITE(86738), t127599, uint32_t(1)); }); }));
}
// X 40006
Value f9290(Value v_59548, Value x_59540, Value m3_59542, Value d_59545) { 
return add(x_59540, Value(((num(v_59548) * num(m3_59542)) * num(d_59545))));
}
Value w9290(const Call& c) { (void)c; const Value x_59540 = c.fn->held_()[0]; const Value m3_59542 = c.fn->held_()[1]; const Value d_59545 = c.fn->held_()[2]; return Value(f9290(c[0], x_59540, m3_59542, d_59545)); }
// can 40203
Value w9324(const Call& c) { Globals& G = *now_; (void)c;     Value K_59789 = c[0]; Value a2_59790 = c[1]; Value x_59791 = c[2]; Value y_59792 = c[3]; Value m3_59793 = c[4]; Value t_59794 = c[5]; Value line8_59795 = c[6]; 
return ({ const Value t128754 = ({ const Value t128753[] = {K_59789, a2_59790, x_59791, y_59792, m3_59793, line8_59795}; call(G.pen2_1368, undefined, t128753, uint32_t(6)); }); ({ const Value t128755[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t128756[] = {({ const Value t128757 = get(a2_59790, NM(165), SITE(87715)); truthy(t128757) ? t128757 : TX(878); })}; call(t_59794, undefined, t128756, uint32_t(1)); })}; invoke(t128754, NM(107), SITE(87716), t128755, uint32_t(5)); }); });
}
// function 40557
Value w9371(const Call& c) { (void)c;   const Value K_60136 = c.fn->held_()[0];  Value g_60137 = c[0]; 
return made(SHAPE(1528), {get(g_60137, NM(133), SITE(88156)), g_60137, Value(function(w9372, "draw", 0, {K_60136, g_60137}, 2))});
}
// spot 41642
Value w9393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_60260 = c[0]; 
Value q2_60261 = ({ const Value t129891 = get(self, NM(828), SITE(88494)); ({ const Value t129892[] = {n3_60260}; invoke(t129891, NM(191), SITE(88495), t129892, uint32_t(1)); }); });
if (({ Value t129893 = q2_60261; !equal(t129893, ({ 0.0; undefined; })); })) {
return q2_60261;
}
(void)(q2_60261 = null);
Value w_60262 = get(self, NM(4), SITE(88496)); Value H6_60263 = get(get(w_60262, NM(78), SITE(88497)), NM(2787), SITE(88498));
if (truthy(({ const Value t129894 = H6_60263; !truthy(t129894) ? t129894 : Value(less(n3_60260, Value(0.0), 1)); }))) {
{ double i_60267 = 0.0;
for (; ((i_60267 < 5.0) && !truthy(q2_60261)); (i_60267 = (i_60267 + 1.0))) {
{
double s2_60268 = ({ Value t129897 = ({ Value t129896 = add(n3_60260, Value(0.08)); add(t129896, Value((0.84 * num(f9394(1.0, i_60267, w_60262, n3_60260))))); }); (num(t129897) * G.CELL6_1393); }); Value c2_60269 = ({ const Value t129898 = w_60262; ({ const Value t129899[] = {Value(s2_60268)}; invoke(t129898, NM(112), SITE(88499), t129899, uint32_t(1)); }); }); Value R4_60270 = ({ Value t129900 = get(get(w_60262, NM(78), SITE(88500)), NM(408), SITE(88501)); element(t129900, get(c2_60269, NM(114), SITE(88502))); });
if (truthy(({ const bool t129903 = (({ Value t129902 = f9394(2.0, MISSING, w_60262, n3_60260); less(t129902, ({ const Value t129901 = get(R4_60270, NM(485), SITE(88503)); truthy(t129901) ? t129901 : Value(0.0); }), 1); }) || !truthy(element(H6_60263, get(c2_60269, NM(114), SITE(88504))))); t129903 ? Value(t129903) : get(R4_60270, NM(448), SITE(88505)); }))) {
break;
}
if (truthy(({ const Value t129921 = ({ const Value t129916 = ({ const Value t129911 = ({ const Value t129904 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t129905[] = {Value(function(w9395, "", 1, {w_60262, Value(s2_60268)}, 2))}; invoke(t129904, NM(319), SITE(88506), t129905, uint32_t(1)); }); }); !truthy(t129911) ? t129911 : Value(!truthy(({ Value t129907; t129907 = ({ const Value t129908 = self; const Value t129909 = get(t129908, NM(356), SITE(88507)); if (t129909.none()) goto L129906; ({ const Value t129910[] = {Value((s2_60268 - 45.0)), Value((s2_60268 + 45.0))}; call(t129909, t129908, t129910, uint32_t(2)); }); }); L129906: t129907; }))); }); !truthy(t129916) ? t129916 : Value(!truthy(({ const Value t129914 = ({ const Value t129912 = w_60262; ({ const Value t129913[] = {Value((s2_60268 - 420.0)), Value((s2_60268 + 420.0))}; invoke(t129912, NM(74), SITE(88508), t129913, uint32_t(2)); }); }); ({ const Value t129915[] = {Value(function(w9396, "", 1, {Value(s2_60268)}, 2))}; invoke(t129914, NM(55), SITE(88509), t129915, uint32_t(1)); }); }))); }); !truthy(t129921) ? t129921 : Value(!truthy(({ const Value t129919 = ({ const Value t129917 = w_60262; ({ const Value t129918[] = {Value((s2_60268 - 9000.0)), Value((s2_60268 + 60.0))}; invoke(t129917, NM(74), SITE(88510), t129918, uint32_t(2)); }); }); ({ const Value t129920[] = {Value(function(w9397, "", 1, {Value(s2_60268)}, 2))}; invoke(t129919, NM(55), SITE(88511), t129920, uint32_t(1)); }); }))); }))) {
(void)(q2_60261 = made(SHAPE(1531), {Value(s2_60268), n3_60260, get(c2_60269, NM(114), SITE(88512))}));
}
}
} }
}
if (less(get(get(self, NM(828), SITE(88513)), NM(192), SITE(88514)), Value(400.0), 1)) {
(void)({ const Value t129922 = get(self, NM(828), SITE(88515)); invoke(t129922, NM(193), SITE(88516), nullptr, uint32_t(0)); });
}
(void)({ const Value t129923 = get(self, NM(828), SITE(88517)); ({ const Value t129924[] = {n3_60260, q2_60261}; invoke(t129923, NM(194), SITE(88518), t129924, uint32_t(2)); }); });
return q2_60261;
}
// function 41752
Value w9408(const Call& c) { (void)c;   const Value q2_60346 = c.fn->held_()[0]; const Value a2_60351 = c.fn->held_()[1]; const Value b_60352 = c.fn->held_()[2]; const Value K_60330 = c.fn->held_()[3]; const double T5_60357 = num(c.fn->held_()[4]);  Value x_60360 = c[0]; Value y_60361 = c[1]; 
return Value(({ double t130137 = f9407(x_60360, q2_60346, a2_60351, b_60352, K_60330, T5_60357); (t130137 - f9407(y_60361, q2_60346, a2_60351, b_60352, K_60330, T5_60357)); }));
}
// word 41802
Value w9413(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60379 = c[0]; Value far7_60380 = c[1]; 
for (Walk t130151(({ const Value t130152 = get(self, NM(818), SITE(88760)); invoke(t130152, NM(1319), SITE(88761), nullptr, uint32_t(0)); })); t130151.next();) { Value g_60381 = t130151.now();
{
double d_60382 = (({ Value t130153 = get(g_60381, NM(77), SITE(88762)); (num(t130153) - num(get(g_60381, NM(360), SITE(88763)))); }) - num(s2_60379));
if (((d_60382 < (((-num(get(g_60381, NM(360), SITE(88764)))) * 2.0) - 6.0)) || less(Value(d_60382), get(self, NM(213), SITE(88765)), 1))) {
continue;
}
Value N8_60383 = get(get(g_60381, NM(1016), SITE(88766)), NM(64), SITE(88767)); Value one9_60384 = get(get(g_60381, NM(1016), SITE(88768)), NM(629), SITE(88769));
if ((!truthy(get(g_60381, NM(130), SITE(88770))) && !truthy(get(g_60381, NM(1682), SITE(88771))))) {
{
if (truthy(({ const Value t130154 = get(g_60381, NM(488), SITE(88772)); truthy(t130154) ? t130154 : Value(less(get(g_60381, NM(147), SITE(88773)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t130156 = get(g_60381, NM(488), SITE(88774)); truthy(t130156) ? t130156 : ({ const bool t130155 = !truthy(get(g_60381, NM(130), SITE(88775))); !t130155 ? Value(t130155) : get(g_60381, NM(2061), SITE(88776)); }); }))) {
return (((d_60382 > (-4.0)) && (d_60382 < 60.0)) ? listed({TX(6919), TX(2831)}) : null);
}
if ((d_60382 < 45.0)) {
return ((std::fabs(num(get(self, NM(182), SITE(88779)))) < 2.0) ? listed({(truthy(get(g_60381, NM(1050), SITE(88777))) ? glue({N8_60383, TX(220), (truthy(one9_60384) ? TX(3048) : TX(6920)), TX(6921)}) : glue({N8_60383, TX(6922)})), TX(2831)}) : listed({glue({TX(6923), ({ const Value t130157 = N8_60383; invoke(t130157, NM(2043), SITE(88778), nullptr, uint32_t(0)); }), TX(6924)}), TX(2799)}));
}
return listed({glue({N8_60383, TX(6925), ({ const Value t130158[] = {Value(d_60382)}; call(far7_60380, undefined, t130158, uint32_t(1)); })}), ((d_60382 < ({ double t130160 = (std::fabs(num(get(self, NM(182), SITE(88780)))) * 5.0); (t130160 + (({ Value t130159 = get(self, NM(182), SITE(88781)); (num(t130159) * num(get(self, NM(182), SITE(88782)))); }) / 9.0)); })) ? TX(2799) : TX(5008))});
}
}
return null;
}
// function 46758
Value w9514(const Call& c) { (void)c;     Value a2_60795 = c[0]; 
return element(a2_60795, 0.0);
}
// lost 48258
Value w9633(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_60901 = c[0]; 
return ({ const Value t131175[] = {Value(((0.72 - num(paint4_60901)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp4_224, undefined, t131175, uint32_t(3)); });
}
// function 48309
Value w9646(const Call& c) { (void)c;     Value i_60937 = c[0]; 
return Value(equal(get(i_60937, NM(56), SITE(89374)), TX(60)));
}
// DOM7 49516
Value w9802(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(89772)), NM(39), SITE(89773)))), TX(115))));
}
// function 49937
Value w9817(const Call& c) { (void)c;   const Value k_62029 = c.fn->held_()[0];  Value q2_62030 = c[0]; 
return Value((truthy(element(q2_62030, k_62029)) ? 1.0 : 0.0));
}
// hat 51383
Value w9902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62482 = c[0]; Value e_62483 = c[1]; Value c2_62484 = c[2]; Value P15_62485 = c[3]; Value t_62486 = c[4]; 
(void)({ const Value t134564 = c2_62484; ({ const Value t134565[] = {Value(0.0), Value(0.16)}; invoke(t134564, NM(195), SITE(91410), t134565, uint32_t(2)); }); });
(void)({ const Value t134566 = c2_62484; ({ const Value t134567[] = {Value(({ double t134568 = ((-num(t_62486)) * 7.0); (t134568 * Jsign(num(get(e_62483, NM(2980), SITE(91411))))); }))}; invoke(t134566, NM(583), SITE(91412), t134567, uint32_t(1)); }); });
(void)({ const Value t134570 = ({ const Value t134569[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P15_62485, undefined, t134569, uint32_t(1)); }); set(c2_62484, NM(25), t134570, SITE(91413)); t134570; });
(void)({ const Value t134571 = c2_62484; invoke(t134571, NM(174), SITE(91414), nullptr, uint32_t(0)); });
(void)({ const Value t134572 = c2_62484; ({ const Value t134573[] = {Value((-0.25)), Value((-0.05))}; invoke(t134572, NM(181), SITE(91415), t134573, uint32_t(2)); }); });
(void)({ const Value t134574 = c2_62484; ({ const Value t134575[] = {Value(0.25), Value((-0.05))}; invoke(t134574, NM(180), SITE(91416), t134575, uint32_t(2)); }); });
(void)({ const Value t134576 = c2_62484; ({ const Value t134577[] = {Value(0.13), Value((-0.02))}; invoke(t134576, NM(180), SITE(91417), t134577, uint32_t(2)); }); });
(void)({ const Value t134578 = c2_62484; ({ const Value t134579[] = {Value(0.1), Value(0.15)}; invoke(t134578, NM(180), SITE(91418), t134579, uint32_t(2)); }); });
(void)({ const Value t134580 = c2_62484; ({ const Value t134581[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t134580, NM(227), SITE(91419), t134581, uint32_t(4)); }); });
(void)({ const Value t134582 = c2_62484; ({ const Value t134583[] = {Value((-0.13)), Value((-0.02))}; invoke(t134582, NM(180), SITE(91420), t134583, uint32_t(2)); }); });
(void)({ const Value t134584 = c2_62484; invoke(t134584, NM(179), SITE(91421), nullptr, uint32_t(0)); });
(void)({ const Value t134585 = c2_62484; invoke(t134585, NM(176), SITE(91422), nullptr, uint32_t(0)); });
(void)({ const Value t134586 = c2_62484; invoke(t134586, NM(178), SITE(91423), nullptr, uint32_t(0)); });
return undefined;
}
// side7 52124
Value f9961(double d_62807, double k_62808, Value hs_62793, double m3_62780, Value K_62770, Value q2_62771, Value time_62777, Value z_62779, double slim4_62786, double H6_62782, double tip2_62785, Value G17_62781) { if (missing(k_62808)) k_62808 = 1.0; 
return ({ const Value t135776 = hs_62793; ({ const Value t135777[] = {Value(function(w9962, "", 1, {Value(d_62807), Value(k_62808), Value(m3_62780), K_62770, q2_62771, time_62777, z_62779, Value(slim4_62786), Value(H6_62782), Value(tip2_62785), G17_62781}, 2))}; invoke(t135776, NM(16), SITE(92319), t135777, uint32_t(1)); }); });
}
// pass 52213
Value w9967(const Call& c) { (void)c;     Value a2_62859 = c[0]; Value G17_62860 = c[1]; Value run9_62861 = c[2]; 
double p_62862 = (num(a2_62859) - (num(run9_62861) / num(G17_62860))); double j_62863 = std::floor(p_62862);
return listed({Value(((p_62862 - j_62863) * num(G17_62860))), Value(j_62863)});
}
// pieces 52703
Value w10006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63228 = c[0]; Value A3_63229 = c[1]; 
const Value t136560 = K_63228; needObject(t136560); Value c2_63230 = get(t136560, NM(154), SITE(92990)); Value css12_63231 = get(t136560, NM(248), SITE(92991)); Value mixc17_63232 = get(t136560, NM(249), SITE(92992)); Value L3_63233 = get(t136560, NM(186), SITE(92993)); Value here3_63234 = get(t136560, NM(145), SITE(92994)); Value PX_63235 = get(t136560, NM(311), SITE(92995)); Value PY_63236 = get(t136560, NM(312), SITE(92996)); Value world_63237 = get(t136560, NM(144), SITE(92997)); Value f3_63238 = get(t136560, NM(196), SITE(92998)); Value dz_63239 = get(t136560, NM(300), SITE(92999)); Value time_63240 = get(t136560, NM(148), SITE(93000)); Value LAMP9_63241 = get(t136560, NM(1353), SITE(93001)); Value RED20_63242 = get(t136560, NM(1355), SITE(93002)); Value WHITE34_63243 = get(t136560, NM(1051), SITE(93003)); Value out10_63244 = Value(array()); Value W9_63245 = get(self, NM(799), SITE(93004));
(void)({ const Value t136561 = A3_63229; set(self, NM(1411), t136561, SITE(93005)); t136561; });
if (((less(get(here3_63234, NM(508), SITE(93006)), Value(0.3), 1) && less(get(here3_63234, NM(2970), SITE(93007)), Value(0.5), 0)) || less(get(here3_63234, NM(2970), SITE(93008)), Value(0.3), 1))) {
{
Value cloud2_63246 = ({ const Value t136562[] = {get(L3_63233, NM(289), SITE(93009)), WHITE34_63243, Value((0.3 * num(get(L3_63233, NM(278), SITE(93010)))))}; call(mixc17_63232, undefined, t136562, uint32_t(3)); }); Value wetish_63247 = (less(get(here3_63234, NM(2970), SITE(93012)), Value(0.3), 1) ? Value(0.7) : ({ const Value t136563[] = {get(here3_63234, NM(508), SITE(93011)), Value(0.3), Value(0.9)}; call(G.ease_227, undefined, t136563, uint32_t(3)); }));
for (Walk t136564(get(A3_63229, NM(1007), SITE(93013))); t136564.next();) { Value o_63248 = t136564.now();
{
if (less(get(o_63248, NM(182), SITE(93014)), Value(8.0), 0)) {
continue;
}
Value z_63249 = ({ const Value t136565 = A3_63229; ({ const Value t136566[] = {o_63248}; invoke(t136565, NM(1426), SITE(93015), t136566, uint32_t(1)); }); }); double m3_63250 = (num(f3_63238) / num(add(z_63249, dz_63239))); Value x_63251 = ({ const Value t136567[] = {Value(({ Value t136569 = get(o_63248, NM(77), SITE(93016)); (num(t136569) - (({ Value t136568 = get(o_63248, NM(139), SITE(93017)); (num(t136568) * num(get(o_63248, NM(58), SITE(93018)))); }) * 0.4)); })), z_63249}; call(PX_63235, undefined, t136567, uint32_t(2)); }); double big3_63252 = (less(get(o_63248, NM(58), SITE(93019)), Value(9.0), 1) ? 1.9 : 1.0); double a2_63253 = (num(({ const Value t136570[] = {Value((num(get(o_63248, NM(182), SITE(93020))) / 30.0))}; call(G.clamp4_224, undefined, t136570, uint32_t(1)); })) * num(wetish_63247));
if ((less(x_63251, Value((num(get(get(K_63228, NM(107), SITE(93021)), NM(7), SITE(93022))) - 90.0)), 0) || less(x_63251, add(get(K_63228, NM(315), SITE(93023)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t136571 = out10_63244; ({ const Value t136572[] = {listed({Value((num(z_63249) - 0.01)), Value(function(w10007, "", 0, {PY_63236, world_63237, o_63248, z_63249, time_63240, c2_63230, x_63251, Value(m3_63250), Value(big3_63252), cloud2_63246, Value(a2_63253)}, 2))})}; invoke(t136571, NM(2), SITE(93024), t136572, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_63234, NM(508), SITE(93025)), Value(0.25), 1) && less(get(L3_63233, NM(218), SITE(93026)), Value(0.02), 1)) && less(get(here3_63234, NM(2970), SITE(93027)), Value(0.4), 0))) {
for (Walk t136573(get(A3_63229, NM(1007), SITE(93028))); t136573.next();) { Value o_63259 = t136573.now();
{
Value z_63260 = ({ const Value t136574 = A3_63229; ({ const Value t136575[] = {o_63259}; invoke(t136574, NM(1426), SITE(93029), t136575, uint32_t(1)); }); }); double m3_63261 = (num(f3_63238) / num(add(z_63260, dz_63239))); Value x_63262 = ({ const Value t136576[] = {get(o_63259, NM(77), SITE(93030)), z_63260}; call(PX_63235, undefined, t136576, uint32_t(2)); });
if (truthy(({ const bool t136577 = (less(x_63262, Value((num(get(get(K_63228, NM(107), SITE(93031)), NM(7), SITE(93032))) - 40.0)), 0) || less(x_63262, add(get(K_63228, NM(315), SITE(93033)), Value(40.0)), 1)); t136577 ? Value(t136577) : get(o_63259, NM(879), SITE(93034)); }))) {
continue;
}
(void)({ const Value t136578 = out10_63244; ({ const Value t136579[] = {listed({Value((num(z_63260) - 0.02)), Value(function(w10008, "", 0, {K_63228, x_63262, o_63259, Value(m3_63261), PY_63236, world_63237, z_63260, self}, 2))})}; invoke(t136578, NM(2), SITE(93035), t136579, uint32_t(1)); }); });
}
}
}
(void)({ const Value t136580 = out10_63244; ({ Arr* t136581 = array(1); spread(t136581, ({ const Value t136582 = get(self, NM(1071), SITE(93036)); ({ const Value t136583[] = {K_63228, A3_63229}; invoke(t136582, NM(1384), SITE(93037), t136583, uint32_t(2)); }); })); const Value t136581r = invoke(t136580, NM(2), SITE(93038), t136581->a, uint32_t(t136581->n)); keep(t136581); t136581r; }); });
if (less(get(get(get(self, NM(799), SITE(93039)), NM(381), SITE(93040)), NM(267), SITE(93041)), Value(3.0), 1)) {
for (Walk t136584(({ const Value t136585 = get(self, NM(1877), SITE(93042)); truthy(t136585) ? t136585 : Value(array()); })); t136584.next();) { Value q2_63263 = t136584.now();
(void)({ const Value t136586 = out10_63244; ({ const Value t136587[] = {listed({Value(33.4), Value(function(w10009, "", 0, {K_63228, q2_63263, self}, 2))})}; invoke(t136586, NM(2), SITE(93043), t136587, uint32_t(1)); }); });
}
}
for (Walk t136588(({ const Value t136589 = get(self, NM(1877), SITE(93044)); truthy(t136589) ? t136589 : Value(array()); })); t136588.next();) { Value q2_63264 = t136588.now();
{
double X_63265 = (num(get(q2_63264, NM(125), SITE(93045))) - 45.0);
if (less(get(get(get(self, NM(799), SITE(93046)), NM(381), SITE(93047)), NM(267), SITE(93048)), Value(3.0), 1)) {
(void)({ const Value t136590 = out10_63244; ({ const Value t136591[] = {listed({Value(26.6), Value(function(w10010, "", 0, {K_63228, Value(X_63265), self}, 2))})}; invoke(t136590, NM(2), SITE(93049), t136591, uint32_t(1)); }); });
}
}
}
return out10_63244;
}
// g 53268
Value w10050(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63796 = c[0]; Value b_63797 = c[1]; Value c2_63798 = c[2]; Value d_63799 = c[3]; Value s2_63800 = restArgs(c, 4); 
Value q2_63801 = ({ const Value t137428 = get(self, NM(7), SITE(93717)); ({ const Value t137429[] = {a2_63796, b_63797, c2_63798, d_63799}; invoke(t137428, NM(280), SITE(93718), t137429, uint32_t(4)); }); });
(void)({ const Value t137430 = s2_63800; ({ const Value t137431[] = {Value(function(w10051, "", 1, {q2_63801}, 2))}; invoke(t137430, NM(21), SITE(93719), t137431, uint32_t(1)); }); });
return q2_63801;
}
// drum 53702
Value w10095(const Call& c) { (void)c;     Value p_63966 = c[0]; Value t137928 = c[1]; if (t137928.undef()) t137928 = Value(object()); Value s2_63967 = t137928; 
(void)({ const Value t137929 = p_63966; ({ const Value t137930[] = {Value(0.29), Value(0.36), Value(0.55)}; invoke(t137929, NM(330), SITE(93993), t137930, uint32_t(3)); }); });
Value C6_63968 = ({ const Value t137931 = get(s2_63967, NM(154), SITE(93994)); truthy(t137931) ? t137931 : TX(7122); });
(void)({ const Value t137932 = p_63966; ({ const Value t137933[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.88), ({ const Value t137934 = p_63966; ({ const Value t137935[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.0), listed({Value(0.0), TX(7123)}), listed({Value(0.3), C6_63968}), listed({Value(0.42), TX(3898)}), listed({Value(1.0), TX(7124)})}; invoke(t137934, NM(251), SITE(93995), t137935, uint32_t(8)); }); }), Value(1.0), Value(0.015)}; invoke(t137932, NM(152), SITE(93996), t137933, uint32_t(7)); }); });
for (Walk t137936(listed({Value(0.29), Value(0.59)})); t137936.next();) { Value y_63969 = t137936.now();
{
(void)({ const Value t137937 = p_63966; ({ const Value t137938[] = {listed({listed({Value(0.0), y_63969}), listed({Value(0.585), y_63969})}), TX(7125), Value(0.022)}; invoke(t137937, NM(198), SITE(93997), t137938, uint32_t(3)); }); });
(void)({ const Value t137939 = p_63966; ({ const Value t137940[] = {listed({listed({Value(0.01), add(y_63969, Value(0.012))}), listed({Value(0.575), add(y_63969, Value(0.012))})}), TX(7126), Value(0.008)}; invoke(t137939, NM(198), SITE(93998), t137940, uint32_t(3)); }); });
}
}
if (truthy(get(s2_63967, NM(1213), SITE(93999)))) {
{
(void)({ const Value t137941 = p_63966; ({ const Value t137942[] = {TX(7127), Value(0.29), Value(0.5), Value(0.05), TX(7128), TX(11), Value(600.0)}; invoke(t137941, NM(147), SITE(94000), t137942, uint32_t(7)); }); });
double l_63970 = (less(lengthOf(get(s2_63967, NM(1213), SITE(94001)), SITE(94002)), Value(15.0), 1) ? 0.042 : 0.062);
(void)({ const Value t137943 = p_63966; ({ const Value t137944[] = {get(s2_63967, NM(1213), SITE(94003)), Value(0.29), Value(0.42), Value(l_63970), TX(7128)}; invoke(t137943, NM(147), SITE(94004), t137944, uint32_t(5)); }); });
}
}
(void)({ const Value t137945 = p_63966; ({ const Value t137946[] = {TX(7129), TX(7130), Value(0.0)}; invoke(t137945, NM(232), SITE(94005), t137946, uint32_t(3)); }); });
return undefined;
}
// box4 53809
Value w10106(const Call& c) { Globals& G = *now_; (void)c;     Value p_64013 = c[0]; Value t_64014 = c[1]; Value t138107 = c[2]; if (t138107.undef()) t138107 = Value(object()); Value s2_64015 = t138107; 
(void)({ const Value t138108 = p_64013; ({ const Value t138109[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t138110 = p_64013; ({ const Value t138111[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(7166)}), listed({Value(1.0), G.CARD_1689})}; invoke(t138110, NM(251), SITE(94092), t138111, uint32_t(6)); }); })}; invoke(t138108, NM(152), SITE(94093), t138109, uint32_t(5)); }); });
(void)({ const Value t138112 = p_64013; ({ const Value t138113[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_1689, Value(0.018)}; invoke(t138112, NM(198), SITE(94094), t138113, uint32_t(3)); }); });
(void)({ const Value t138114 = p_64013; ({ const Value t138115[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_1689, Value(0.018)}; invoke(t138114, NM(198), SITE(94095), t138115, uint32_t(3)); }); });
(void)({ const Value t138116 = p_64013; ({ const Value t138117[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(7167), Value(0.0)}; invoke(t138116, NM(152), SITE(94096), t138117, uint32_t(6)); }); });
Value l_64016 = ({ const Value t138118 = t_64014; ({ const Value t138119[] = {TX(529)}; invoke(t138118, NM(20), SITE(94097), t138119, uint32_t(1)); }); });
(void)({ const Value t138120 = l_64016; ({ const Value t138121[] = {Value(function(w10107, "", 2, {p_64013, l_64016}, 2))}; invoke(t138120, NM(21), SITE(94098), t138121, uint32_t(1)); }); });
return undefined;
}
// aero 54166
Value w10159(const Call& c) { (void)c;     Value p_64152 = c[0]; Value G17_64153 = c[1]; Value t138459 = c[2]; if (t138459.undef()) t138459 = Value(0.0); Value pitch_64154 = t138459; Value t138460 = c[3]; if (t138460.undef()) t138460 = Value(0.0); Value j_64155 = t138460; Value t138461 = c[4]; if (t138461.undef()) t138461 = Value(object()); Value o_64156 = t138461; 
return ({ const Value t138462 = p_64152; ({ const Value t138463[] = {Value(0.0), get(G17_64153, NM(152), SITE(94283)), Value(function(w10160, "", 1, {G17_64153, j_64155, o_64156}, 2)), pitch_64154}; invoke(t138462, NM(447), SITE(94284), t138463, uint32_t(4)); }); });
}
// put7 54841
Value w10207(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value rnd5_64288 = c.fn->held_()[0]; const Value ds_64284 = c.fn->held_()[1]; const Value kind3_64280 = c.fn->held_()[2]; const double a2_64290 = num(c.fn->held_()[3]); const Value H6_64289 = c.fn->held_()[4]; const Value X_64281 = c.fn->held_()[5]; const Value dir_64287 = c.fn->held_()[6]; const Value z_64282 = c.fn->held_()[7]; const Value v_64283 = c.fn->held_()[8]; const Value col_64286 = c.fn->held_()[9];  Value hard_64294 = c[0]; Value n3_64295 = c[1]; 
{ for (; (less(n3_64295, Value(0.0), 1) && ({ Value t138755 = lengthOf(get(self, NM(198), SITE(94451)), SITE(94452)); less(t138755, Value(G.MOST8_1792), 0); })); (n3_64295 = Value((num(n3_64295) - 1.0)))) {
{
double lag_64296 = (num(call(rnd5_64288, undefined, nullptr, uint32_t(0))) * num(ds_64284)); bool moon3_64297 = equal(kind3_64280, TX(354)); Value u_64298 = call(rnd5_64288, undefined, nullptr, uint32_t(0)); double f3_64299 = (truthy(hard_64294) ? (0.12 + ((0.55 * num(u_64298)) * num(u_64298))) : (0.1 + (0.3 * num(u_64298)))); double up6_64300 = (truthy(hard_64294) ? ({ double t138758 = (0.8 + ({ double t138757 = (4.2 * Jpow(num(call(rnd5_64288, undefined, nullptr, uint32_t(0))), 1.6)); (t138757 * num(({ const Value t138756[] = {Value((a2_64290 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp10_1789, undefined, t138756, uint32_t(3)); }))); })); (t138758 * num(get(H6_64289, NM(665), SITE(94453)))); }) : ({ double t138761 = ({ double t138759 = (0.25 + (0.9 * num(call(rnd5_64288, undefined, nullptr, uint32_t(0))))); (t138759 * num(get(H6_64289, NM(665), SITE(94454)))); }); (t138761 * num(({ const Value t138760[] = {Value((a2_64290 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp10_1789, undefined, t138760, uint32_t(3)); }))); }));
(void)({ const Value t138762 = get(self, NM(198), SITE(94455)); ({ const Value t138763[] = {made(SHAPE(1620), {Value((num(X_64281) - (num(dir_64287) * lag_64296))), add(z_64282, Value(((num(call(rnd5_64288, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_64288, undefined, nullptr, uint32_t(0)))))), Value((num(v_64283) * f3_64299)), Value((moon3_64297 ? (up6_64300 * 0.8) : up6_64300)), Value(0.0), Value((truthy(hard_64294) ? (moon3_64297 ? 9.0 : 2.2) : ({ double t138764 = (equal(kind3_64280, TX(808)) ? 0.5 : 0.7); (t138764 + (0.8 * num(call(rnd5_64288, undefined, nullptr, uint32_t(0))))); }))), hard_64294, kind3_64280, col_64286, Value((truthy(hard_64294) ? (0.02 + (0.06 * Jpow(num(call(rnd5_64288, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_64288, undefined, nullptr, uint32_t(0))))))), call(rnd5_64288, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t138765 = self; const double t138767 = num(get(t138765, NM(140), SITE(94456))); const double t138768 = (t138767 + 1.0); set(t138765, NM(140), Value(t138768), SITE(94457)); t138767; }), 3.0)), Value((less(call(rnd5_64288, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t138769 = get(H6_64289, NM(158), SITE(94458)); (num(t138769) * (0.6 + (0.7 * num(call(rnd5_64288, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t138762, NM(2), SITE(94459), t138763, uint32_t(1)); }); });
}
} }
return undefined;
}
// oldfort 62233
Value w10394(const Call& c) { Globals& G = *now_; (void)c;     Value K_65486 = c[0]; Value i_65487 = c[1]; Value T5_65488 = c[2]; 
Value P15_65489 = f128(K_65486, T5_65488, made(SHAPE(1321), {({ const Value t141305 = K_65486; ({ const Value t141306[] = {Value(0.7), get(T5_65488, NM(250), SITE(96019))}; invoke(t141305, NM(30), SITE(96020), t141306, uint32_t(2)); }); }), Value((less(({ const Value t141307 = T5_65488; ({ const Value t141308[] = {Value(1.0)}; invoke(t141307, NM(152), SITE(96021), t141308, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_65490 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t141309 = P15_65489; ({ const Value t141310[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_65490}; invoke(t141309, NM(260), SITE(96022), t141310, uint32_t(2)); }); });
if (less(get(K_65486, NM(347), SITE(96023)), Value(0.3), 1)) {
(void)({ const Value t141311[] = {K_65486, P15_65489, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w10395, "", 1, {T5_65488}, 2))}; call(G.cap_652, undefined, t141311, uint32_t(4)); });
}
(void)({ const Value t141312 = P15_65489; ({ const Value t141313[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_65487, NM(131), SITE(96024)), made(SHAPE(1326), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t141312, NM(269), SITE(96025), t141313, uint32_t(10)); }); });
for (Walk t141314(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t141314.next();) { Value a2_65492 = t141314.now();
(void)({ const Value t141315 = P15_65489; ({ const Value t141316[] = {listed({listed({Value((num(a2_65492) - 4.0)), Value(11.0)}), listed({Value((num(a2_65492) - 3.0)), Value(14.0)}), listed({a2_65492, Value(15.0)}), listed({add(a2_65492, Value(3.0)), Value(14.0)}), listed({add(a2_65492, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t141315, NM(260), SITE(96026), t141316, uint32_t(2)); }); });
}
(void)({ const Value t141317 = P15_65489; ({ const Value t141318[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P15_65489, NM(254), SITE(96027)), Value(0.8)}; invoke(t141317, NM(261), SITE(96028), t141318, uint32_t(3)); }); });
(void)({ const Value t141319 = P15_65489; ({ const Value t141320[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t141319, NM(261), SITE(96029), t141320, uint32_t(3)); }); });
return undefined;
}
// r 62721
Value w10448(const Call& c) { Globals& G = *now_; (void)c;   const Value i_65824 = c.fn->held_()[0]; const Value e_65850 = c.fn->held_()[1];  Value n3_65856 = c[0]; 
return ({ const Value t142307[] = {get(i_65824, NM(131), SITE(96663)), e_65850, n3_65856}; call(G.hash_228, undefined, t142307, uint32_t(3)); });
}
// function 62884
Value w10460(const Call& c) { (void)c;   const Value a2_65894 = c.fn->held_()[0];  Value __65897 = c[0]; Value e_65898 = c[1]; 
return listed({listed({({ Value t142506 = add(a2_65894, Value(0.44)); add(t142506, Value((num(e_65898) * 0.62))); }), Value(0.0)}), listed({({ Value t142507 = add(a2_65894, Value(0.4)); add(t142507, Value((num(e_65898) * 0.62))); }), Value(1.66)})});
}
// function 63009
Value w10475(const Call& c) { (void)c;   const double a2_65970 = num(c.fn->held_()[0]);  Value __65971 = c[0]; Value e_65972 = c[1]; 
return listed({listed({Value(((a2_65970 + 0.3) + (num(e_65972) * 0.3))), Value(0.0)}), listed({Value(((a2_65970 + 0.22) + (num(e_65972) * 0.31))), Value(1.74)})});
}
// at15 63173
Value f10509(double X_66140, Value K_66077) { 
return ({ const Value t142989 = get(K_66077, NM(144), SITE(97063)); ({ const Value t142990[] = {Value(X_66140), Value(function(w10510, "", 1, {}, 2))}; invoke(t142989, NM(317), SITE(97064), t142990, uint32_t(2)); }); });
}
// bath 63411
Value w10536(const Call& c) { Globals& G = *now_; (void)c;     Value e_66230 = c[0]; 
return ({ const bool t143144 = (less(get(e_66230, NM(348), SITE(97180)), Value(160.0), 1) && less(get(e_66230, NM(348), SITE(97181)), Value(250.0), 0)); !t143144 ? Value(t143144) : ({ const Value t143143[] = {e_66230}; call(G.day2_2030, undefined, t143143, uint32_t(1)); }); });
}
// function 63649
Value w10555(const Call& c) { (void)c;     Value e_66267 = c[0]; 
return Value(less(get(e_66267, NM(347), SITE(97222)), Value(0.5), 1));
}
// function 63943
Value w10588(const Call& c) { (void)c;     Value a2_66442 = c[0]; 
return listed({listed({a2_66442, Value(0.0)}), listed({a2_66442, Value(1.05)})});
}
// function 64053
Value w10600(const Call& c) { (void)c;   const Value K_66502 = c.fn->held_()[0]; const Value q2_66503 = c.fn->held_()[1];  Value X_66505 = c[0]; 
return ({ const Value t143661 = get(K_66502, NM(78), SITE(97508)); ({ const Value t143662[] = {X_66505, get(q2_66503, NM(133), SITE(97509))}; invoke(t143661, NM(53), SITE(97510), t143662, uint32_t(2)); }); });
}
// trunk 64691
Value w10666(const Call& c) { (void)c;     Value x_66756 = c[0]; Value y02_66757 = c[1]; Value y12_66758 = c[2]; Value w_66759 = c[3]; 
Value l_66760 = listed({listed({Value((num(x_66756) - num(w_66759))), y02_66757})});
{ double i_66761 = 0.0;
for (; (i_66761 <= 5.0); (i_66761 = (i_66761 + 1.0))) {
{
double a2_66762 = (M_PI * (1.0 - (i_66761 / 5.0)));
(void)({ const Value t144217 = l_66760; ({ const Value t144218[] = {listed({add(x_66756, Value((std::cos(a2_66762) * num(w_66759)))), Value(({ double t144219 = (num(y12_66758) - num(w_66759)); (t144219 + (std::sin(a2_66762) * num(w_66759))); }))})}; invoke(t144217, NM(2), SITE(97856), t144218, uint32_t(1)); }); });
}
} }
(void)({ const Value t144220 = l_66760; ({ const Value t144221[] = {listed({add(x_66756, w_66759), y02_66757})}; invoke(t144220, NM(2), SITE(97857), t144221, uint32_t(1)); }); });
return l_66760;
}
// ocotillo 64708
Value w10668(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66772 = c[0]; 
Value m3_66773 = Value(array()); double n3_66774 = 7.0;
{ double i_66775 = 0.0;
for (; (i_66775 < n3_66774); (i_66775 = (i_66775 + 1.0))) {
{
double a2_66776 = ({ double t144233 = ((i_66775 - ((n3_66774 - 1.0) / 2.0)) * 0.19); (t144233 + (0.08 * (num(({ const Value t144232[] = {s2_66772, Value(i_66775)}; call(G.hash_228, undefined, t144232, uint32_t(2)); })) - 0.5))); }); double L3_66777 = (0.74 + (0.26 * num(({ const Value t144234[] = {s2_66772, Value(i_66775), Value(2.0)}; call(G.hash_228, undefined, t144234, uint32_t(3)); })))); double x_66778 = (std::sin(a2_66776) * L3_66777); double y_66779 = (std::cos(a2_66776) * L3_66777);
(void)({ const Value t144235 = m3_66773; ({ const Value t144236[] = {({ const Value t144237[] = {Value(0.0), Value(0.0), Value((x_66778 * 0.5)), Value((y_66779 * 0.56)), Value(0.008)}; call(G.stick_2089, undefined, t144237, uint32_t(5)); }), ({ const Value t144238[] = {Value((x_66778 * 0.5)), Value((y_66779 * 0.56)), Value(x_66778), Value(y_66779), Value(0.008), Value(0.011)}; call(G.stick_2089, undefined, t144238, uint32_t(6)); })}; invoke(t144235, NM(2), SITE(97859), t144236, uint32_t(2)); }); });
}
} }
return ({ const Value t144239[] = {m3_66773}; call(G.many_2087, undefined, t144239, uint32_t(1)); });
}
// r 66338
Value f10800(double n3_67555, Value i_67545) { Globals& G = *now_; 
return ({ const Value t146658[] = {get(i_67545, NM(131), SITE(99404)), Value(n3_67555)}; call(G.hash_228, undefined, t146658, uint32_t(2)); });
}
// species 67397
Value w10893(const Call& c) { (void)c;     Value r_67900 = c[0]; 
return (less(r_67900, Value(0.4), 0) ? listed({TX(7798), Value(2.2), Value(5.0)}) : (less(r_67900, Value(0.66), 0) ? listed({TX(1879), Value(0.4), Value(1.1)}) : (less(r_67900, Value(0.8), 0) ? listed({TX(7799), Value(7.0), Value(13.0)}) : listed({TX(114), Value(0.7), Value(3.0)}))));
}
// function 67604
Value w10900(const Call& c) { Globals& G = *now_; (void)c;     Value e_67909 = c[0]; 
return ({ const Value t147191 = ({ const Value t147190[] = {e_67909}; call(G.warm8_2195, undefined, t147190, uint32_t(1)); }); !truthy(t147191) ? t147191 : Value(less(get(get(e_67909, NM(145), SITE(99697)), NM(129), SITE(99698)), Value(19.0), 1)); });
}
// BANK4 67849
Value w10912(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67955 = c[0]; Value X_67956 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t147262[] = {sd_67955, Value(1988.0), Value((num(X_67956) / 700.0))}; call(G.noise_229, undefined, t147262, uint32_t(3)); })))));
}
// warm9 68042
Value w10920(const Call& c) { Globals& G = *now_; (void)c;     Value e_67965 = c[0]; 
return ({ const Value t147268 = ({ const Value t147267[] = {e_67965}; call(G.dry2_2218, undefined, t147267, uint32_t(1)); }); !truthy(t147268) ? t147268 : Value(less(get(get(e_67965, NM(145), SITE(99709)), NM(129), SITE(99710)), Value(14.0), 1)); });
}
// function 68347
Value w10952(const Call& c) { (void)c;   const Value R4_68111 = c.fn->held_()[0];  Value p_68118 = c[0]; 
return ({ Arr* t147505 = array(1); spread(t147505, p_68118); const Value t147505r = call(R4_68111, undefined, t147505->a, uint32_t(t147505->n)); keep(t147505); t147505r; });
}
// trackcamp 68421
Value w10959(const Call& c) { Globals& G = *now_; (void)c;     Value K_68170 = c[0]; Value i_68171 = c[1]; Value T5_68172 = c[2]; 
Value P15_68173 = ({ const Value t147632[] = {K_68170, T5_68172}; call(G.kit3_2233, undefined, t147632, uint32_t(2)); });
(void)({ const Value t147633 = P15_68173; ({ const Value t147634[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(8.0)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(8.0)})}), Value(4.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t147633, NM(271), SITE(99917), t147634, uint32_t(5)); }); });
(void)({ const Value t147635 = P15_68173; ({ const Value t147636[] = {Value((-2.6)), Value(8.0), Value(5.2), Value(2.6), listed({Value(214.0), Value(210.0), Value(200.0)})}; invoke(t147635, NM(107), SITE(99918), t147636, uint32_t(5)); }); });
(void)({ const Value t147637 = P15_68173; ({ const Value t147638[] = {Value((-2.0)), Value(8.7), Value(2.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.3), get(i_68171, NM(131), SITE(99919)), made(SHAPE(453), {Value(1.0)})}; invoke(t147637, NM(269), SITE(99920), t147638, uint32_t(10)); }); });
(void)({ const Value t147639 = P15_68173; ({ const Value t147640[] = {TX(7827), Value(0.0), Value(11.0), Value(1.1), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t147639, NM(37), SITE(99921), t147640, uint32_t(5)); }); });
{ double e_68174 = 0.0;
for (; (e_68174 < 3.0); (e_68174 = (e_68174 + 1.0))) {
{
Value a2_68175 = ({ Value t147642 = listed({Value((-30.0)), Value(7.0), Value(20.0)}); element(t147642, e_68174); });
(void)({ const Value t147643 = P15_68173; ({ const Value t147644[] = {a2_68175, Value(0.7), Value(11.0), Value(2.7), ({ Value t147645 = listed({listed({Value(226.0), Value(226.0), Value(222.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(66.0), Value(50.0)})}); element(t147645, e_68174); })}; invoke(t147643, NM(107), SITE(99922), t147644, uint32_t(5)); }); });
for (Walk t147646(listed({Value(2.0), Value(3.4)})); t147646.next();) { Value b_68176 = t147646.now();
(void)({ const Value t147647 = P15_68173; ({ const Value t147648[] = {add(a2_68175, b_68176), Value(0.45), Value(0.45), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t147647, NM(246), SITE(99923), t147648, uint32_t(4)); }); });
}
(void)({ const Value t147649 = P15_68173; ({ const Value t147650[] = {listed({listed({a2_68175, Value(3.4)}), listed({Value((num(a2_68175) - 4.6)), Value(2.5)}), listed({Value((num(a2_68175) - 4.6)), Value(2.3)}), listed({a2_68175, Value(3.0)})}), ({ Value t147651 = listed({listed({Value(206.0), Value(96.0), Value(56.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(70.0), Value(110.0), Value(140.0)})}); element(t147651, e_68174); })}; invoke(t147649, NM(260), SITE(99924), t147650, uint32_t(2)); }); });
(void)({ const Value t147652 = P15_68173; ({ const Value t147653[] = {listed({listed({listed({Value((num(a2_68175) - 4.5)), Value(0.0)}), listed({Value((num(a2_68175) - 4.5)), Value(2.4)})}), listed({listed({add(a2_68175, Value(0.8)), Value(0.0)}), listed({add(a2_68175, Value(0.8)), Value(0.8)})}), listed({listed({add(a2_68175, Value(0.5)), Value(0.02)}), listed({add(a2_68175, Value(1.1)), Value(0.02)})})}), get(P15_68173, NM(254), SITE(99925)), Value(1.2)}; invoke(t147652, NM(261), SITE(99926), t147653, uint32_t(3)); }); });
(void)({ const Value t147654 = P15_68173; ({ const Value t147655[] = {Value((num(a2_68175) - 1.6)), Value(2.6), Value(2.0)}; invoke(t147654, NM(272), SITE(99927), t147655, uint32_t(3)); }); });
}
} }
(void)({ const Value t147656[] = {K_68170, i_68171, Value((num(get(i_68171, NM(133), SITE(99928))) - 1.0)), listed({listed({Value((-12.0)), TX(1338), element(G.PAINT_2243, 4.0)}), listed({Value(37.0), TX(348), TX(7828), Value((-1.0)), Value(7.0)})})}; call(G.cars2_2240, undefined, t147656, uint32_t(4)); });
(void)({ const Value t147657[] = {K_68170, i_68171, Value((num(get(i_68171, NM(133), SITE(99929))) - 1.0)), listed({listed({Value((-34.0)), made(SHAPE(4), {TX(666), Value(1.0)})}), listed({Value((-33.0)), made(SHAPE(4), {TX(666), Value((-1.0))})}), listed({Value(3.0), made(SHAPE(235), {TX(664), Value(1.0)})}), listed({Value(5.0), made(SHAPE(4), {TX(921), Value((-1.0))})})})}; call(G.people3_2239, undefined, t147657, uint32_t(4)); });
if (truthy(({ const Value t147658[] = {K_68170}; call(G.day6_2234, undefined, t147658, uint32_t(1)); }))) {
{
(void)({ Value t147664 = get(K_68170, NM(154), SITE(99933)); ({ const Value t147663 = ({ const Value t147659 = K_68170; ({ const Value t147660[] = {({ const Value t147661 = get(K_68170, NM(186), SITE(99930)); ({ const Value t147662[] = {listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t147661, NM(282), SITE(99931), t147662, uint32_t(1)); }); })}; invoke(t147659, NM(248), SITE(99932), t147660, uint32_t(1)); }); }); set(t147664, NM(25), t147663, SITE(99934)); t147663; }); });
(void)({ const Value t147665 = P15_68173; ({ const Value t147666[] = {listed({listed({Value((-39.0)), Value(0.6)}), listed({Value((-38.0)), Value(1.2)}), listed({Value((-35.4)), Value(1.3)}), listed({Value((-33.0)), Value(0.7)})}), listed({Value(222.0), Value(178.0), Value(60.0)})}; invoke(t147665, NM(260), SITE(99935), t147666, uint32_t(2)); }); });
}
}
return undefined;
}
// mudspires 69492
Value w11053(const Call& c) { Globals& G = *now_; (void)c;     Value K_68804 = c[0]; Value i_68805 = c[1]; Value T5_68806 = c[2]; 
Value P15_68807 = ({ const Value t149502[] = {K_68804, T5_68806}; call(G.kit3_2233, undefined, t149502, uint32_t(2)); }); Value s2_68808 = get(i_68805, NM(131), SITE(101035));
for (Walk t149503(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t149503.next();) { const Value t149504 = listOf(t149503.now()); Value a2_68809 = element(t149504, 0.0); Value h4_68810 = element(t149504, 1.0); Value w_68811 = element(t149504, 2.0); Value e_68812 = element(t149504, 3.0);
{
Value l_68813 = listed({listed({Value((num(a2_68809) - (num(w_68811) * 0.72))), Value((-2.0))})}); Value c2_68814 = get(K_68804, NM(154), SITE(101036)); double n3_68815 = 7.0; double q0_68816 = (((num(({ const Value t149505[] = {s2_68808, e_68812}; call(G.hash_228, undefined, t149505, uint32_t(2)); })) - 0.5) * 0.2) * num(w_68811));
{ double q2_68818 = 0.0;
for (; (q2_68818 <= n3_68815); (q2_68818 = (q2_68818 + 1.0))) {
(void)({ const Value t149507 = l_68813; ({ const Value t149508[] = {listed({Value(({ Value t149511 = add(a2_68809, Value(((q0_68816 * q2_68818) / n3_68815))); (num(t149511) - ({ double t149510 = (num(w_68811) * (0.62 - (0.55 * Jpow((q2_68818 / n3_68815), 1.25)))); (t149510 * (0.93 + (0.16 * num(({ const Value t149509[] = {s2_68808, e_68812, Value(q2_68818)}; call(G.hash_228, undefined, t149509, uint32_t(3)); }))))); })); })), Value((num(h4_68810) * (q2_68818 / n3_68815)))})}; invoke(t149507, NM(2), SITE(101037), t149508, uint32_t(1)); }); });
} }
{ double q2_68819 = n3_68815;
for (; (q2_68819 >= 0.0); (q2_68819 = (q2_68819 - 1.0))) {
(void)({ const Value t149513 = l_68813; ({ const Value t149514[] = {listed({({ Value t149517 = add(a2_68809, Value(((q0_68816 * q2_68819) / n3_68815))); add(t149517, Value(({ double t149516 = (num(w_68811) * (0.62 - (0.55 * Jpow((q2_68819 / n3_68815), 1.25)))); (t149516 * (0.93 + (0.16 * num(({ const Value t149515[] = {s2_68808, e_68812, Value((q2_68819 + 20.0))}; call(G.hash_228, undefined, t149515, uint32_t(3)); }))))); }))); }), Value(({ double t149519 = (num(h4_68810) * (q2_68819 / n3_68815)); (t149519 * (0.97 + (0.05 * num(({ const Value t149518[] = {s2_68808, Value(q2_68819)}; call(G.hash_228, undefined, t149518, uint32_t(2)); }))))); }))})}; invoke(t149513, NM(2), SITE(101038), t149514, uint32_t(1)); }); });
} }
(void)({ const Value t149520 = l_68813; ({ const Value t149521[] = {listed({add(a2_68809, Value((num(w_68811) * 0.72))), Value((-2.0))})}; invoke(t149520, NM(2), SITE(101039), t149521, uint32_t(1)); }); });
(void)({ const Value t149522 = P15_68807; ({ const Value t149523[] = {l_68813, ({ const Value t149524 = K_68804; ({ const Value t149525[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t149524, NM(296), SITE(101040), t149525, uint32_t(2)); }); })}; invoke(t149522, NM(260), SITE(101041), t149523, uint32_t(2)); }); });
(void)({ const Value t149526 = c2_68814; invoke(t149526, NM(31), SITE(101042), nullptr, uint32_t(0)); });
(void)({ const Value t149527 = P15_68807; ({ const Value t149528[] = {l_68813}; invoke(t149527, NM(259), SITE(101043), t149528, uint32_t(1)); }); });
(void)({ const Value t149529 = c2_68814; invoke(t149529, NM(305), SITE(101044), nullptr, uint32_t(0)); });
{ double q2_68820 = 0.0;
for (; (q2_68820 < 5.0); (q2_68820 = (q2_68820 + 1.0))) {
{
double y_68821 = (num(h4_68810) * ({ double t149532 = (q2_68820 * 0.19); (t149532 + (0.07 * num(({ const Value t149531[] = {s2_68808, Value(q2_68820)}; call(G.hash_228, undefined, t149531, uint32_t(2)); })))); })); double y2_68822 = (y_68821 + (num(h4_68810) * (0.04 + (0.07 * num(({ const Value t149533[] = {s2_68808, e_68812, Value((q2_68820 + 40.0))}; call(G.hash_228, undefined, t149533, uint32_t(3)); }))))));
(void)({ const Value t149534 = P15_68807; ({ const Value t149535[] = {listed({listed({Value((num(a2_68809) - num(w_68811))), Value(y_68821)}), listed({Value((num(a2_68809) - (num(w_68811) * 0.2))), Value((y_68821 + 0.3))}), listed({add(a2_68809, Value((num(w_68811) * 0.3))), Value((y_68821 - 0.2))}), listed({add(a2_68809, w_68811), Value((y_68821 + 0.2))}), listed({add(a2_68809, w_68811), Value(y2_68822)}), listed({a2_68809, Value((y2_68822 + 0.4))}), listed({Value((num(a2_68809) - num(w_68811))), Value(y2_68822)})}), ({ const Value t149536 = K_68804; ({ const Value t149537[] = {({ const Value t149538 = get(K_68804, NM(186), SITE(101045)); ({ const Value t149539[] = {({ Value t149540 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t149540, double(i32(num(add(Value(q2_68820), e_68812))) & i32(3.0))); })}; invoke(t149538, NM(282), SITE(101046), t149539, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K_68804, NM(186), SITE(101047)), NM(278), SITE(101048)))))))}; invoke(t149536, NM(248), SITE(101049), t149537, uint32_t(2)); }); }), Value(false)}; invoke(t149534, NM(260), SITE(101050), t149535, uint32_t(3)); }); });
}
} }
(void)({ const Value t149541 = P15_68807; ({ const Value t149542[] = {listed({listed({add(add(a2_68809, Value((num(w_68811) * 0.06))), Value(q0_68816)), Value((num(h4_68810) * 1.1))}), listed({add(a2_68809, w_68811), Value((num(h4_68810) * 1.1))}), listed({add(a2_68809, w_68811), Value((-2.0))}), listed({add(a2_68809, Value((num(w_68811) * 0.16))), Value((-2.0))}), listed({add(a2_68809, Value((num(w_68811) * 0.22))), Value((num(h4_68810) * 0.3))})}), Value(0.15)}; invoke(t149541, NM(265), SITE(101051), t149542, uint32_t(2)); }); });
(void)({ const Value t149543 = c2_68814; invoke(t149543, NM(38), SITE(101052), nullptr, uint32_t(0)); });
Value p_68817 = Value(array());
{ double q2_68823 = 0.0;
for (; (q2_68823 < 6.0); (q2_68823 = (q2_68823 + 1.0))) {
{
double u_68824 = ({ double t149546 = ((q2_68823 - 2.5) / 3.0); (t149546 + (0.2 * (num(({ const Value t149545[] = {s2_68808, e_68812, Value((q2_68823 + 60.0))}; call(G.hash_228, undefined, t149545, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t149547 = p_68817; ({ const Value t149548[] = {listed({listed({({ Value t149549 = add(a2_68809, Value(q0_68816)); add(t149549, Value(((u_68824 * num(w_68811)) * 0.06))); }), Value((num(h4_68810) * 0.88))}), listed({({ Value t149550 = add(a2_68809, Value((q0_68816 * 0.5))); add(t149550, Value(((u_68824 * num(w_68811)) * 0.32))); }), Value((num(h4_68810) * 0.44))}), listed({add(a2_68809, Value(((u_68824 * num(w_68811)) * 0.55))), Value(0.0)})})}; invoke(t149547, NM(2), SITE(101053), t149548, uint32_t(1)); }); });
}
} }
(void)({ const Value t149551 = P15_68807; ({ const Value t149552[] = {p_68817, ({ const Value t149553 = K_68804; ({ const Value t149554[] = {get(get(K_68804, NM(186), SITE(101054)), NM(78), SITE(101055)), Value(0.24)}; invoke(t149553, NM(248), SITE(101056), t149554, uint32_t(2)); }); }), Value(0.8)}; invoke(t149551, NM(261), SITE(101057), t149552, uint32_t(3)); }); });
if ((equal(e_68812, Value(2.0)) || equal(e_68812, Value(1.0)))) {
(void)({ const Value t149555[] = {K_68804, P15_68807, add(a2_68809, Value(q0_68816)), Value((num(h4_68810) - 0.5)), Value((num(w_68811) * 0.16)), Value((num(h4_68810) * 0.1)), add(s2_68808, e_68812), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block3_2244, undefined, t149555, uint32_t(8)); });
}
}
}
return undefined;
}
// shades 70371
Value w11157(const Call& c) { Globals& G = *now_; (void)c;     Value K_69383 = c[0]; Value q2_69384 = c[1]; Value T5_69385 = c[2]; 
if (!truthy(({ const Value t150937[] = {K_69383, q2_69384}; call(G.byWater_2254, undefined, t150937, uint32_t(2)); }))) {
return undefined;
}
Value P15_69386 = f128(K_69383, T5_69385, undefined);
if ((less(get(get(K_69383, NM(145), SITE(101962)), NM(128), SITE(101963)), Value(0.3), 1) || !truthy(({ const Value t150938[] = {K_69383}; call(G.day7_2258, undefined, t150938, uint32_t(1)); })))) {
return undefined;
}
{ double e_69387 = 0.0;
for (; (e_69387 < 3.0); (e_69387 = (e_69387 + 1.0))) {
{
(void)({ const Value t150940[] = {P15_69386, Value(((-5.0) + (e_69387 * 4.6))), Value(2.3), Value(1.4), ({ Value t150942 = listed({listed({Value(214.0), Value(90.0), Value(70.0)}), listed({Value(70.0), Value(130.0), Value(160.0)}), listed({Value(236.0), Value(196.0), Value(90.0)})}); element(t150942, Jmod(double(i32(num(({ double t150941 = e_69387; add(Value(t150941), get(q2_69384, NM(135), SITE(101964))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella3_2266, undefined, t150940, uint32_t(5)); });
(void)({ const Value t150943[] = {K_69383, q2_69384, Value(((-5.6) + (e_69387 * 4.6))), made(SHAPE(1354), {TX(921), Value(1.0), TX(7901)}), Value(e_69387)}; call(G.one4_2259, undefined, t150943, uint32_t(5)); });
(void)({ const Value t150944 = P15_69386; ({ const Value t150945[] = {Value(((-4.2) + (e_69387 * 4.6))), Value(0.0), Value(0.6), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t150944, NM(107), SITE(101965), t150945, uint32_t(5)); }); });
}
} }
(void)({ const Value t150946 = K_69383; ({ const Value t150947[] = {add(get(q2_69384, NM(77), SITE(101966)), Value(7.0)), get(q2_69384, NM(133), SITE(101967)), ({ const Value t150948[] = {K_69383, get(q2_69384, NM(135), SITE(101968)), made(SHAPE(1335), {Value((-1.0)), TX(666)})}; call(G.kids_431, undefined, t150948, uint32_t(3)); })}; invoke(t150946, NM(151), SITE(101969), t150947, uint32_t(3)); }); });
return undefined;
}
// function 71000
Value w11235(const Call& c) { (void)c;   const Value z_69785 = c.fn->held_()[0]; const Value K_69783 = c.fn->held_()[1];  Value X_69792 = c[0]; 
return (less(z_69785, Value(52.0), 0) ? ({ const Value t151949 = get(K_69783, NM(144), SITE(102604)); ({ const Value t151950[] = {X_69792}; invoke(t151949, NM(40), SITE(102605), t151950, uint32_t(1)); }); }) : ({ const Value t151951 = get(K_69783, NM(78), SITE(102606)); ({ const Value t151952[] = {X_69792, z_69785}; invoke(t151951, NM(53), SITE(102607), t151952, uint32_t(2)); }); }));
}
// springboks 72977
Value w11438(const Call& c) { Globals& G = *now_; (void)c;     Value K_70771 = c[0]; Value q2_70772 = c[1]; Value T5_70773 = c[2]; 
Value n3_70774 = ({ const Value t153880[] = {T5_70773, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_2353, undefined, t153880, uint32_t(4)); });
(void)f2712(K_70771, q2_70772, T5_70773, TX(8033), n3_70774, 28.0, undefined);
double t_70775 = Jmod(num(({ double t153883 = (num(get(K_70771, NM(148), SITE(103630))) * 0.045); add(Value(t153883), ({ const Value t153881 = T5_70773; ({ const Value t153882[] = {Value(3.0)}; invoke(t153881, NM(152), SITE(103631), t153882, uint32_t(1)); }); })); })), 1.0);
if ((t_70775 < 0.3)) {
{ double j_70776 = 0.0;
for (; (j_70776 < 3.0); (j_70776 = (j_70776 + 1.0))) {
{
double d_70777 = (less(({ const Value t153885 = T5_70773; ({ const Value t153886[] = {Value(4.0)}; invoke(t153885, NM(152), SITE(103632), t153886, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_70778 = (((t_70775 / 0.3) * 60.0) + (j_70776 * (-3.6))); double h4_70779 = std::fabs(std::sin(({ double t153887 = (num(get(K_70771, NM(148), SITE(103633))) * 3.6); (t153887 + j_70776); })));
if (((a2_70778 > 0.0) && (a2_70778 < 52.0))) {
(void)({ const Value t153888 = K_70771; ({ const Value t153889[] = {TX(8033), add(get(q2_70772, NM(77), SITE(103634)), Value((d_70777 * (a2_70778 - 26.0)))), Value((num(get(q2_70772, NM(133), SITE(103635))) - 1.0)), made(SHAPE(1783), {Value(d_70777), Value((1.5 * h4_70779)), ({ 0.0; undefined; })})}; invoke(t153888, NM(973), SITE(103636), t153889, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 73561
Value w11514(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71186 = c.fn->held_()[0]; const Value i_71187 = c.fn->held_()[1]; const Value T5_71188 = c.fn->held_()[2]; const double n3_71189 = num(c.fn->held_()[3]);   
Value F6_71205 = ({ const Value t155142[] = {K_71186, i_71187, T5_71188, Value((f11512(1.0, n3_71189, T5_71188) + 3.6))}; call(G.at6_2372, undefined, t155142, uint32_t(4)); });
(void)f2710(K_71186, F6_71205, 0.0, 0.9);
(void)({ const Value t155143 = K_71186; ({ const Value t155144[] = {add(({ Value t155145 = get(i_71187, NM(77), SITE(104430)); add(t155145, Value(f11512(1.0, n3_71189, T5_71188))); }), Value(5.0)), Value((num(get(i_71187, NM(133), SITE(104431))) - 1.0)), ({ Obj* t155146 = object(4); copyInto(t155146, ({ const Value t155147 = K_71186; ({ const Value t155148[] = {Value(Jmod(num(get(i_71187, NM(131), SITE(104432))), 83.0))}; invoke(t155147, NM(368), SITE(104433), t155148, uint32_t(1)); }); })); t155146->put(NM(138), TX(921)); t155146->put(NM(567), TX(2023)); t155146->put(NM(139), Value((-1.0))); Value{t155146}; })}; invoke(t155143, NM(151), SITE(104434), t155144, uint32_t(3)); }); });
(void)({ const Value t155149 = K_71186; ({ const Value t155150[] = {add(({ Value t155151 = get(i_71187, NM(77), SITE(104435)); add(t155151, Value(f11512(1.0, n3_71189, T5_71188))); }), Value(2.2)), Value((num(get(i_71187, NM(133), SITE(104436))) - 1.0)), ({ Obj* t155152 = object(3); copyInto(t155152, ({ const Value t155153 = K_71186; ({ const Value t155154[] = {Value(Jmod(num(get(i_71187, NM(131), SITE(104437))), 79.0))}; invoke(t155153, NM(368), SITE(104438), t155154, uint32_t(1)); }); })); t155152->put(NM(138), TX(921)); t155152->put(NM(567), TX(2023)); Value{t155152}; })}; invoke(t155149, NM(151), SITE(104439), t155150, uint32_t(3)); }); });
(void)({ const Value t155155[] = {K_71186, F6_71205, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_2348, undefined, t155155, uint32_t(6)); });
return undefined;
}
// pan 73656
Value w11530(const Call& c) { Globals& G = *now_; (void)c;     Value K_71259 = c[0]; Value i_71260 = c[1]; Value T5_71261 = c[2]; 
const Value t155359 = K_71259; needObject(t155359); Value c2_71262 = get(t155359, NM(154), SITE(104587)); Value PX_71263 = get(t155359, NM(311), SITE(104588)); Value PY_71264 = get(t155359, NM(312), SITE(104589)); Value L3_71265 = get(t155359, NM(186), SITE(104590)); Value y_71266 = ({ const Value t155360 = get(K_71259, NM(78), SITE(104591)); ({ const Value t155361[] = {get(i_71260, NM(77), SITE(104592)), get(i_71260, NM(133), SITE(104593))}; invoke(t155360, NM(53), SITE(104594), t155361, uint32_t(2)); }); });
if (!truthy(({ const Value t155362[] = {K_71259, i_71260, Value((-240.0)), Value(240.0)}; call(G.wide2_2373, undefined, t155362, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t155363 = c2_71262; invoke(t155363, NM(174), SITE(104595), nullptr, uint32_t(0)); });
{ double e_71267 = 0.0;
for (; (e_71267 <= 20.0); (e_71267 = (e_71267 + 1.0))) {
{
double a2_71268 = ({ double t155365 = (e_71267 / 20.0); (t155365 * G.TAU38_2339); });
(void)({ const Value t155366 = c2_71262; const Value t155367 = element(t155366, (truthy(e_71267) ? TX(106) : TX(107))); ({ const Value t155368[] = {({ const Value t155369[] = {add(get(i_71260, NM(77), SITE(104596)), Value((std::cos(a2_71268) * 230.0))), add(get(i_71260, NM(133), SITE(104597)), Value((std::sin(a2_71268) * 70.0)))}; call(PX_71263, undefined, t155369, uint32_t(2)); }), Value((num(({ const Value t155370[] = {Value((num(y_71266) - 0.5)), add(get(i_71260, NM(133), SITE(104598)), Value((std::sin(a2_71268) * 70.0)))}; call(PY_71264, undefined, t155370, uint32_t(2)); })) - 1.0))}; call(t155367, t155366, t155368, uint32_t(2)); }); });
}
} }
(void)({ const Value t155371 = c2_71262; invoke(t155371, NM(179), SITE(104599), nullptr, uint32_t(0)); });
(void)({ const Value t155378 = ({ const Value t155372 = K_71259; ({ const Value t155373[] = {({ const Value t155374 = K_71259; ({ const Value t155375[] = {get(i_71260, NM(133), SITE(104600)), ({ const Value t155376 = L3_71265; ({ const Value t155377[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t155376, NM(282), SITE(104601), t155377, uint32_t(1)); }); })}; invoke(t155374, NM(299), SITE(104602), t155375, uint32_t(2)); }); }), Value(0.92)}; invoke(t155372, NM(248), SITE(104603), t155373, uint32_t(2)); }); }); set(c2_71262, NM(25), t155378, SITE(104604)); t155378; });
(void)({ const Value t155379 = c2_71262; invoke(t155379, NM(176), SITE(104605), nullptr, uint32_t(0)); });
if (less(({ const Value t155380[] = {K_71259}; call(G.green_2382, undefined, t155380, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t155381[] = {K_71259, i_71260, Value((-120.0)), Value(110.0), Value((num(get(i_71260, NM(133), SITE(104606))) - 24.0)), add(get(i_71260, NM(133), SITE(104607)), Value(24.0)), Value((num(y_71266) - 0.4)), Value(0.8)}; call(G.flatWater_2378, undefined, t155381, uint32_t(8)); });
} else {
if ((less(get(get(K_71259, NM(145), SITE(104608)), NM(129), SITE(104609)), Value(27.0), 1) && less(get(L3_71265, NM(278), SITE(104610)), Value(0.5), 1))) {
{
(void)({ const Value t155384 = ({ const Value t155382 = K_71259; ({ const Value t155383[] = {get(L3_71265, NM(289), SITE(104611)), Value(0.5)}; invoke(t155382, NM(248), SITE(104612), t155383, uint32_t(2)); }); }); set(c2_71262, NM(25), t155384, SITE(104613)); t155384; });
{ double e_71269 = 0.0;
for (; (e_71269 < 6.0); (e_71269 = (e_71269 + 1.0))) {
(void)({ const Value t155386 = c2_71262; ({ const Value t155387[] = {({ const Value t155388[] = {Value(({ double t155391 = ({ double t155389 = (num(get(i_71260, NM(77), SITE(104614))) - 160.0); (t155389 + (e_71269 * 60.0)); }); (t155391 + (8.0 * std::sin(({ double t155390 = (num(get(K_71259, NM(148), SITE(104615))) * 0.4); (t155390 + e_71269); })))); })), get(i_71260, NM(133), SITE(104616))}; call(PX_71263, undefined, t155388, uint32_t(2)); }), ({ Value t155393 = add(({ const Value t155392[] = {y_71266, add(get(i_71260, NM(133), SITE(104617)), Value(40.0))}; call(PY_71264, undefined, t155392, uint32_t(2)); }), Value(1.0)); add(t155393, Value(double(i32(e_71269) & i32(1.0)))); }), Value((50.0 * num(get(T5_71261, NM(250), SITE(104618))))), Value(1.2)}; invoke(t155386, NM(44), SITE(104619), t155387, uint32_t(4)); }); });
} }
}
}
}
{ double j_71270 = 0.0;
for (; (j_71270 < 6.0); (j_71270 = (j_71270 + 1.0))) {
(void)({ const Value t155395 = K_71259; ({ const Value t155396[] = {((j_71270 < 4.0) ? TX(8033) : TX(8032)), Value(({ double t155397 = (num(get(i_71260, NM(77), SITE(104620))) - 40.0); (t155397 + (j_71270 * 15.0)); })), get(i_71260, NM(133), SITE(104621)), made(SHAPE(1779), {Value((truthy(double(i32(j_71270) & i32(1.0))) ? 1.0 : (-1.0))), get(K_71259, NM(148), SITE(104622))})}; invoke(t155395, NM(973), SITE(104623), t155396, uint32_t(4)); }); });
} }
return undefined;
}
// sheepfold 73740
Value w11538(const Call& c) { Globals& G = *now_; (void)c;     Value K_71310 = c[0]; Value i_71311 = c[1]; Value T5_71312 = c[2]; 
if (!truthy(({ const Value t155553[] = {K_71310, i_71311, Value((-18.0)), Value(18.0)}; call(G.wide2_2373, undefined, t155553, uint32_t(4)); }))) {
return undefined;
}
Value P15_71313 = ({ const Value t155554[] = {K_71310, i_71311, T5_71312}; call(G.at6_2372, undefined, t155554, uint32_t(3)); }); Value s2_71314 = ({ const Value t155555 = T5_71312; ({ const Value t155556[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t155555, NM(255), SITE(104721), t155556, uint32_t(1)); }); });
(void)({ const Value t155557 = K_71310; ({ const Value t155558[] = {made(SHAPE(1803), {get(i_71311, NM(77), SITE(104722)), add(get(i_71311, NM(133), SITE(104723)), Value(1.0)), get(i_71311, NM(131), SITE(104724)), get(T5_71312, NM(152), SITE(104725)), TX(1288)}), TX(1288), made(SHAPE(1300), {Value(9.0), Value(16.0)})}; invoke(t155557, NM(1473), SITE(104726), t155558, uint32_t(3)); }); });
Value l_71315 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_71316 = 0.0;
for (; (e_71316 <= 22.0); (e_71316 = (e_71316 + 1.0))) {
(void)({ const Value t155560 = l_71315; ({ const Value t155561[] = {listed({Value(((-11.0) + e_71316)), Value((0.95 + (0.14 * num(({ const Value t155562[] = {get(i_71311, NM(131), SITE(104727)), Value(e_71316)}; call(G.hash_228, undefined, t155562, uint32_t(2)); })))))})}; invoke(t155560, NM(2), SITE(104728), t155561, uint32_t(1)); }); });
} }
(void)({ const Value t155563 = l_71315; ({ const Value t155564[] = {listed({Value(11.0), Value(0.0)})}; invoke(t155563, NM(2), SITE(104729), t155564, uint32_t(1)); }); });
(void)({ const Value t155565 = P15_71313; ({ const Value t155566[] = {l_71315, s2_71314}; invoke(t155565, NM(260), SITE(104730), t155566, uint32_t(2)); }); });
(void)({ const Value t155567 = P15_71313; ({ const Value t155568[] = {({ Arr* t155569 = array(2); t155569->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t155569, ({ const Value t155570 = global(NM(169), SITE(104731)); ({ const Value t155571[] = {made(SHAPE(12), {Value(20.0)}), Value(function(w11539, "", 2, {}, 2))}; invoke(t155570, NM(125), SITE(104732), t155571, uint32_t(2)); }); })); Value{t155569}; }), ({ const Value t155572[] = {K_71310}; call(G.SKIRT_2369, undefined, t155572, uint32_t(1)); }), Value(0.7)}; invoke(t155567, NM(261), SITE(104733), t155568, uint32_t(3)); }); });
(void)({ const Value t155573[] = {K_71310, P15_71313, get(T5_71312, NM(255), SITE(104734)), get(i_71311, NM(131), SITE(104735)), made(SHAPE(1804), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_6606, undefined, t155573, uint32_t(5)); });
(void)({ const Value t155574 = K_71310; ({ const Value t155575[] = {Value((num(get(i_71311, NM(77), SITE(104736))) - 13.0)), get(i_71311, NM(133), SITE(104737)), ({ Obj* t155576 = object(4); copyInto(t155576, ({ const Value t155577 = K_71310; ({ const Value t155578[] = {Value(Jmod(num(get(i_71311, NM(131), SITE(104738))), 47.0))}; invoke(t155577, NM(368), SITE(104739), t155578, uint32_t(1)); }); })); t155576->put(NM(98), Value(2.0)); t155576->put(NM(99), TX(8076)); t155576->put(NM(57), TX(990)); Value{t155576}; })}; invoke(t155574, NM(151), SITE(104740), t155575, uint32_t(3)); }); });
(void)({ const Value t155579 = K_71310; ({ const Value t155580[] = {TX(554), Value((num(get(i_71311, NM(77), SITE(104741))) - 15.0)), get(i_71311, NM(133), SITE(104742)), made(SHAPE(1698), {Value(1.0), TX(8048), Value((num(get(K_71310, NM(148), SITE(104743))) * 5.0))})}; invoke(t155579, NM(973), SITE(104744), t155580, uint32_t(4)); }); });
return undefined;
}
// function 75033
Value w11652(const Call& c) { (void)c;     Value v_71853 = c[0]; 
return Value((num(v_71853) * 0.8));
}
// banyan 75635
Value w11729(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72194 = c[0]; 
Value m3_72195 = listed({listed({listed({Value((-0.06)), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.08), Value(0.14)}), listed({Value(0.1), Value(0.54)}), listed({Value((-0.1)), Value(0.54)}), listed({Value((-0.08)), Value(0.12)}), listed({Value((-0.16)), Value(0.0)})})});
{ double i_72198 = 0.0;
for (; (i_72198 < 7.0); (i_72198 = (i_72198 + 1.0))) {
{
double u_72199 = (((i_72198 / 6.0) * 2.0) - 1.0);
(void)({ const Value t158028 = m3_72195; ({ const Value t158029[] = {({ const Value t158030[] = {Value(({ double t158031 = (num(s2_72194) * 13.0); (t158031 + i_72198); })), Value((u_72199 * 0.52)), Value(((0.66 - ((0.12 * u_72199) * u_72199)) + (0.06 * num(({ const Value t158032[] = {s2_72194, Value(i_72198)}; call(G.hash_228, undefined, t158032, uint32_t(2)); }))))), Value(0.2), Value(0.15), Value(14.0), Value(0.16)}; call(G.blob2_2443, undefined, t158030, uint32_t(7)); })}; invoke(t158028, NM(2), SITE(106265), t158029, uint32_t(1)); }); });
}
} }
(void)({ const Value t158033 = m3_72195; ({ const Value t158034[] = {({ const Value t158035[] = {s2_72194, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.14)}; call(G.blob2_2443, undefined, t158035, uint32_t(7)); })}; invoke(t158033, NM(2), SITE(106266), t158034, uint32_t(1)); }); });
Value ropes_72196 = Value(array());
{ double i_72200 = 0.0;
for (; (i_72200 < 10.0); (i_72200 = (i_72200 + 1.0))) {
{
double x_72201 = ((((i_72200 / 9.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_72201) > 0.12)) {
(void)({ const Value t158037 = ropes_72196; ({ const Value t158038[] = {({ const Value t158039[] = {Value(x_72201), Value(0.55), Value((x_72201 + (0.015 * (num(({ const Value t158040[] = {s2_72194, Value(i_72200), Value(3.0)}; call(G.hash_228, undefined, t158040, uint32_t(3)); })) - 0.5)))), Value((less(({ const Value t158042[] = {s2_72194, Value(i_72200), Value(5.0)}; call(G.hash_228, undefined, t158042, uint32_t(3)); }), Value(0.55), 0) ? 0.0 : (0.2 + (0.2 * num(({ const Value t158041[] = {s2_72194, Value(i_72200), Value(6.0)}; call(G.hash_228, undefined, t158041, uint32_t(3)); })))))), Value(0.006)}; call(G.stick3_2440, undefined, t158039, uint32_t(5)); })}; invoke(t158037, NM(2), SITE(106267), t158038, uint32_t(1)); }); });
}
}
} }
Value g_72197 = ({ const Value t158043[] = {({ Arr* t158044 = array(2); spread(t158044, m3_72195); spread(t158044, ropes_72196); Value{t158044}; })}; call(G.many3_2439, undefined, t158043, uint32_t(1)); });
(void)({ const Value t158046 = ({ const Value t158045[] = {m3_72195}; call(G.many3_2439, undefined, t158045, uint32_t(1)); }); set(g_72197, NM(1853), t158046, SITE(106268)); t158046; });
(void)({ const Value t158049 = ({ Value t158048 = get(g_72197, NM(1853), SITE(106269)); ({ const Value t158047 = listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.07)), Value(0.1)}), listed({Value((-0.07)), Value(0.3)}), listed({Value((-0.3)), Value(0.52)}), listed({Value((-0.27)), Value(0.53)}), listed({Value((-0.04)), Value(0.37)}), listed({Value((-0.05)), Value(0.56)}), listed({Value((-0.02)), Value(0.56)}), listed({Value(0.01), Value(0.38)}), listed({Value(0.26), Value(0.54)}), listed({Value(0.29), Value(0.52)}), listed({Value(0.07), Value(0.3)}), listed({Value(0.07), Value(0.12)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.06)), Value(0.05)})}); set(t158048, NM(224), t158047, SITE(106270)); t158047; }); }); set(g_72197, NM(224), t158049, SITE(106271)); t158049; });
(void)({ const double t158050 = 24.0; set(g_72197, NM(1446), Value(t158050), SITE(106272)); t158050; });
(void)({ const Value t158051 = listed({listed({Value((-0.12)), Value(0.0)}), listed({Value((-0.1)), Value(0.4)}), listed({Value((-0.68)), Value(0.52)}), listed({Value((-0.62)), Value(0.78)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.62), Value(0.8)}), listed({Value(0.7), Value(0.54)}), listed({Value(0.1), Value(0.4)}), listed({Value(0.12), Value(0.0)})}); set(g_72197, NM(352), t158051, SITE(106273)); t158051; });
return g_72197;
}
// banyan 75739
Value w11746(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t158163[] = {Value(5.0), ({ const Value t158164[] = {G.banyan_2450}; call(G.mid3_2458, undefined, t158164, uint32_t(1)); })}; call(G.set7_2437, undefined, t158163, uint32_t(2)); });
}
// function 75753
Value w11760(const Call& c) { (void)c;     const Value t158191 = listOf(c[0]); Value x_72275 = element(t158191, 0.0); Value y_72276 = element(t158191, 1.0); 
return glue({TX(1694), Value((num(x_72275) - 0.17)), TX(220), Value((num(y_72276) - 0.62)), TX(1673), Value((num(y_72276) - 0.24)), TX(1578), x_72275, TX(220), Value((num(y_72276) - 0.1)), TX(220), add(x_72275, Value(0.17)), TX(220), Value((num(y_72276) - 0.24)), TX(1673), Value((num(y_72276) - 0.62)), TX(8106), add(x_72275, Value(0.12)), TX(220), y_72276, TX(8107), add(x_72275, Value(0.12)), TX(220), add(y_72276, Value(0.01)), TX(3739)});
}
// stilts 76578
Value w11782(const Call& c) { Globals& G = *now_; (void)c;     Value K_72455 = c[0]; Value i_72456 = c[1]; Value T5_72457 = c[2]; 
const Value t158627 = T5_72457; needObject(t158627); Value r_72458 = get(t158627, NM(152), SITE(106606)); Value P15_72459 = ({ const Value t158628[] = {K_72455, get(T5_72457, NM(108), SITE(106607)), add(get(T5_72457, NM(8), SITE(106608)), Value(1.0)), get(T5_72457, NM(250), SITE(106609)), get(T5_72457, NM(48), SITE(106610))}; call(G.pen5_2429, undefined, t158628, uint32_t(5)); }); double n3_72460 = (2.0 + double(i32((num(({ const Value t158629[] = {Value(1.0)}; call(r_72458, undefined, t158629, uint32_t(1)); })) * 2.6)) | i32(0.0)));
(void)({ const double t158630 = 0.9; set(get(K_72455, NM(154), SITE(106611)), NM(177), Value(t158630), SITE(106612)); t158630; });
double a2_72461 = ((-n3_72460) * 6.0);
(void)({ const Value t158631[] = {K_72455, P15_72459, Value((a2_72461 - 4.0)), Value((9.0 + (3.0 * num(({ const Value t158632[] = {Value(3.0)}; call(r_72458, undefined, t158632, uint32_t(1)); }))))), Value((3.0 + double(i32(num(get(i_72456, NM(131), SITE(106613)))) & i32(3.0)))), ({ const Value t158633 = T5_72457; ({ const Value t158634[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; invoke(t158633, NM(255), SITE(106614), t158634, uint32_t(1)); }); })}; call(G.plant4_2478, undefined, t158631, uint32_t(6)); });
{ double j_72464 = 0.0;
for (; (j_72464 < n3_72460); (j_72464 = (j_72464 + 1.0))) {
{
double w_72465 = (6.0 + (2.4 * num(({ const Value t158636[] = {Value((10.0 + j_72464))}; call(r_72458, undefined, t158636, uint32_t(1)); }))));
(void)({ double t158638 = a2_72461; double t158639 = (1.8 + (0.7 * num(({ const Value t158637[] = {Value((14.0 + j_72464))}; call(r_72458, undefined, t158637, uint32_t(1)); })))); double t158640 = (30.0 + (j_72464 * 20.0)); f2870(K_72455, P15_72459, t158638, w_72465, t158639, r_72458, t158640, get(T5_72457, NM(255), SITE(106615)), undefined); });
if ((j_72464 == 1.0)) {
(void)({ const Value t158641[] = {K_72455, P15_72459, Value(((a2_72461 + w_72465) + 1.6)), Value((8.0 + (4.0 * num(({ const Value t158642[] = {Value(4.0)}; call(r_72458, undefined, t158642, uint32_t(1)); }))))), Value((5.0 + double(i32(num(get(i_72456, NM(131), SITE(106616)))) & i32(1.0)))), ({ const Value t158643 = T5_72457; ({ const Value t158644[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t158643, NM(255), SITE(106617), t158644, uint32_t(1)); }); })}; call(G.plant4_2478, undefined, t158641, uint32_t(6)); });
}
(void)(a2_72461 = ({ double t158646 = a2_72461; (t158646 + ((w_72465 + 3.0) + (3.0 * num(({ const Value t158645[] = {Value((18.0 + j_72464))}; call(r_72458, undefined, t158645, uint32_t(1)); }))))); }));
}
} }
if (less(get(T5_72457, NM(250), SITE(106618)), Value(2.4), 1)) {
{
{ double e_72466 = 0.0;
for (; (e_72466 < 3.0); (e_72466 = (e_72466 + 1.0))) {
(void)({ const Value t158648 = P15_72459; ({ const Value t158649[] = {listed({listed({Value(((((-n3_72460) * 6.0) + 1.0) + (e_72466 * 0.9))), Value(0.0)}), listed({Value(((((-n3_72460) * 6.0) + 0.5) + (e_72466 * 0.9))), Value(0.5), Value(((((-n3_72460) * 6.0) + 1.1) + (e_72466 * 0.9))), Value(0.9)}), listed({Value(((((-n3_72460) * 6.0) + 1.5) + (e_72466 * 0.9))), Value(0.9)}), listed({Value(((((-n3_72460) * 6.0) + 2.0) + (e_72466 * 0.9))), Value(0.5), Value(((((-n3_72460) * 6.0) + 1.5) + (e_72466 * 0.9))), Value(0.0)})}), ({ const Value t158650 = T5_72457; ({ const Value t158651[] = {listed({Value(140.0), Value(92.0), Value(66.0)})}; invoke(t158650, NM(255), SITE(106619), t158651, uint32_t(1)); }); })}; invoke(t158648, NM(501), SITE(106620), t158649, uint32_t(2)); }); });
} }
(void)({ const Value t158652[] = {K_72455, P15_72459, Value(a2_72461), Value((a2_72461 + 5.0)), Value(1.9), get(i_72456, NM(131), SITE(106621)), get(T5_72457, NM(255), SITE(106622))}; call(G.washing_2479, undefined, t158652, uint32_t(7)); });
if (less(get(get(K_72455, NM(145), SITE(106623)), NM(128), SITE(106624)), Value(0.4), 0)) {
(void)({ const Value t158653[] = {K_72455, Value(((num(get(i_72456, NM(77), SITE(106625))) - (n3_72460 * 6.0)) - 1.5)), Value((num(get(i_72456, NM(133), SITE(106626))) - 1.0)), Value(Jmod(num(get(i_72456, NM(131), SITE(106627))), 91.0)), made(SHAPE(4), {TX(666), Value(1.0)})}; call(G.farmer_2477, undefined, t158653, uint32_t(5)); });
}
}
}
if (less(get(get(K_72455, NM(186), SITE(106628)), NM(218), SITE(106629)), Value(0.01), 1)) {
(void)({ const Value t158654[] = {K_72455, P15_72459, listed({listed({Value((((-n3_72460) * 6.0) + 2.0)), Value(2.4)}), listed({Value((a2_72461 - 6.0)), Value(2.6)})}), G.KEROSENE_2470, Value(1.0), Value(2.4)}; call(G.lampRow_2484, undefined, t158654, uint32_t(6)); });
}
const Value t158655 = K_72455; needObject(t158655); Value c2_72462 = get(t158655, NM(154), SITE(106630)); Value time_72463 = get(t158655, NM(148), SITE(106631));
if (less(({ const Value t158656[] = {Value(6.0)}; call(r_72458, undefined, t158656, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_72467 = 0.0;
for (; (e_72467 < 5.0); (e_72467 = (e_72467 + 1.0))) {
{
Value u_72468 = f60(time_72463, 0.07, e_72467, Value(5.0), undefined);
(void)({ const Value t158662 = ({ const Value t158658 = K_72455; ({ const Value t158659[] = {({ const Value t158660 = K_72455; ({ const Value t158661[] = {get(get(K_72455, NM(186), SITE(106632)), NM(289), SITE(106633)), get(get(K_72455, NM(186), SITE(106634)), NM(48), SITE(106635)), Value(0.3)}; invoke(t158660, NM(249), SITE(106636), t158661, uint32_t(3)); }); }), Value((0.2 * (1.0 - num(u_72468))))}; invoke(t158658, NM(248), SITE(106637), t158659, uint32_t(2)); }); }); set(c2_72462, NM(25), t158662, SITE(106638)); t158662; });
(void)({ const Value t158663 = c2_72462; invoke(t158663, NM(174), SITE(106639), nullptr, uint32_t(0)); });
(void)({ const Value t158664 = c2_72462; ({ const Value t158665[] = {({ const Value t158666 = P15_72459; ({ const Value t158667[] = {Value(((((-n3_72460) * 6.0) + 5.0) + (num(u_72468) * 5.0)))}; invoke(t158666, NM(108), SITE(106640), t158667, uint32_t(1)); }); }), ({ const Value t158668 = P15_72459; ({ const Value t158669[] = {Value((5.6 + (num(u_72468) * 7.0)))}; invoke(t158668, NM(256), SITE(106641), t158669, uint32_t(1)); }); }), Value(({ double t158670 = (0.4 + (num(u_72468) * 1.7)); (t158670 * num(get(T5_72457, NM(250), SITE(106642)))); })), Value(0.0), Value(G.TAU40_2418)}; invoke(t158664, NM(190), SITE(106643), t158665, uint32_t(5)); }); });
(void)({ const Value t158671 = c2_72462; invoke(t158671, NM(176), SITE(106644), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// bay 76860
Value w11799(const Call& c) { Globals& G = *now_; (void)c;     Value K_72649 = c[0]; Value i_72650 = c[1]; Value T5_72651 = c[2]; 
const Value t159310 = K_72649; needObject(t159310); Value c2_72652 = get(t159310, NM(154), SITE(107062)); Value css12_72653 = get(t159310, NM(248), SITE(107063)); Value mixc17_72654 = get(t159310, NM(249), SITE(107064)); Value L3_72655 = get(t159310, NM(186), SITE(107065)); const Value t159311 = T5_72651; needObject(t159311); Value r_72656 = get(t159311, NM(152), SITE(107066)); double m3_72657 = Jmax(num(get(T5_72651, NM(250), SITE(107067))), 0.1); double y_72658 = ({ Value t159314 = add(get(K_72649, NM(642), SITE(107068)), Value(1.2)); Jmax(num(t159314), num(({ const Value t159312 = K_72649; ({ const Value t159313[] = {Value(4.0), get(i_72650, NM(133), SITE(107069))}; invoke(t159312, NM(312), SITE(107070), t159313, uint32_t(2)); }); }))); }); Value P15_72659 = ({ const Value t159315[] = {K_72649, get(T5_72651, NM(108), SITE(107071)), Value(y_72658), Value(m3_72657), get(T5_72651, NM(48), SITE(107072))}; call(G.pen5_2429, undefined, t159315, uint32_t(5)); }); Value n3_72660 = get(L3_72655, NM(218), SITE(107073)); Value body3_72661 = ({ const Value t159316[] = {({ const Value t159317[] = {({ const Value t159318[] = {({ const Value t159319 = K_72649; ({ const Value t159320[] = {get(i_72650, NM(133), SITE(107074))}; invoke(t159319, NM(299), SITE(107075), t159320, uint32_t(1)); }); }), get(L3_72655, NM(289), SITE(107076)), Value(0.35)}; call(mixc17_72654, undefined, t159318, uint32_t(3)); }), (less(get(L3_72655, NM(278), SITE(107078)), Value(0.4), 1) ? listed({Value(214.0), Value(206.0), Value(196.0)}) : get(L3_72655, NM(78), SITE(107077))), Value(0.4)}; call(mixc17_72654, undefined, t159317, uint32_t(3)); })}; call(css12_72653, undefined, t159316, uint32_t(1)); });
(void)({ const double t159321 = 0.7; set(c2_72652, NM(177), Value(t159321), SITE(107079)); t159321; });
if (less(n3_72660, Value(0.05), 1)) {
{
(void)({ const Value t159322 = c2_72652; invoke(t159322, NM(31), SITE(107080), nullptr, uint32_t(0)); });
(void)({ const Value t159323 = c2_72652; ({ const Value t159324[] = {get(T5_72651, NM(108), SITE(107081)), Value(y_72658)}; invoke(t159323, NM(195), SITE(107082), t159324, uint32_t(2)); }); });
(void)({ const Value t159325 = c2_72652; ({ const Value t159326[] = {Value(1.0), Value(0.25)}; invoke(t159325, NM(170), SITE(107083), t159326, uint32_t(2)); }); });
(void)({ const Value t159327[] = {K_72649, Value(0.0), Value(0.0), Value((1500.0 * m3_72657)), listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.55 * num(n3_72660)))}; call(G.glow3_2430, undefined, t159327, uint32_t(6)); });
(void)({ const Value t159328 = c2_72652; invoke(t159328, NM(38), SITE(107084), nullptr, uint32_t(0)); });
}
}
Value win3_72662 = Value(array());
{ double j_72663 = 0.0;
for (; (j_72663 < 34.0); (j_72663 = (j_72663 + 1.0))) {
{
double a2_72664 = ({ double t159331 = ((j_72663 - 17.0) * 42.0); (t159331 + (24.0 * num(({ const Value t159330[] = {Value(1.0), Value(j_72663)}; call(r_72656, undefined, t159330, uint32_t(2)); })))); }); double mid5_72665 = Jmax(0.0, (1.0 - (std::fabs((j_72663 - 20.0)) / 12.0))); double h4_72666 = ({ double t159334 = (14.0 + (24.0 * num(({ const Value t159332[] = {Value(2.0), Value(j_72663)}; call(r_72656, undefined, t159332, uint32_t(2)); })))); (t159334 + ((90.0 * mid5_72665) * Jpow(num(({ const Value t159333[] = {Value(3.0), Value(j_72663)}; call(r_72656, undefined, t159333, uint32_t(2)); })), 2.0))); }); double w_72667 = (20.0 + (22.0 * num(({ const Value t159335[] = {Value(4.0), Value(j_72663)}; call(r_72656, undefined, t159335, uint32_t(2)); }))));
(void)({ const Value t159336 = P15_72659; ({ const Value t159337[] = {Value(a2_72664), Value((-8.0)), Value(w_72667), Value((h4_72666 + 8.0)), body3_72661, Value((m3_72657 > 0.14))}; invoke(t159336, NM(107), SITE(107085), t159337, uint32_t(6)); }); });
{ double e_72668 = 0.0;
for (; (e_72668 < 3.0); (e_72668 = (e_72668 + 1.0))) {
(void)({ const Value t159339 = win3_72662; ({ const Value t159340[] = {listed({Value((a2_72664 + (w_72667 * num(({ const Value t159341[] = {Value((20.0 + e_72668)), Value(j_72663)}; call(r_72656, undefined, t159341, uint32_t(2)); }))))), Value((h4_72666 * num(({ const Value t159342[] = {Value((30.0 + e_72668)), Value(j_72663)}; call(r_72656, undefined, t159342, uint32_t(2)); })))), ({ const Value t159343[] = {Value((40.0 + e_72668)), Value(j_72663)}; call(r_72656, undefined, t159343, uint32_t(2)); })})}; invoke(t159339, NM(2), SITE(107086), t159340, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t159344 = c2_72652; invoke(t159344, NM(174), SITE(107087), nullptr, uint32_t(0)); });
(void)({ const Value t159345 = c2_72652; ({ const Value t159346[] = {({ const Value t159347 = P15_72659; ({ const Value t159348[] = {Value((-560.0))}; invoke(t159347, NM(108), SITE(107088), t159348, uint32_t(1)); }); }), ({ const Value t159349 = P15_72659; ({ const Value t159350[] = {Value(58.0)}; invoke(t159349, NM(256), SITE(107089), t159350, uint32_t(1)); }); }), Value((56.0 * m3_72657)), Value(0.0), Value(G.TAU40_2418)}; invoke(t159345, NM(190), SITE(107090), t159346, uint32_t(5)); }); });
(void)({ const Value t159354 = (less(n3_72660, Value(0.2), 1) ? ({ const Value t159351[] = {({ Value t159353 = G.NEON3_2424; element(t159353, ({ Value t159352 = G.COLS3_2425; element(t159352, Jmod(std::floor((num(get(K_72649, NM(148), SITE(107091))) / 4.0)), 7.0)); })); }), Value((0.9 * num(n3_72660)))}; call(css12_72653, undefined, t159351, uint32_t(2)); }) : get(T5_72651, NM(48), SITE(107092))); set(c2_72652, NM(173), t159354, SITE(107093)); t159354; });
(void)({ const Value t159355 = c2_72652; invoke(t159355, NM(178), SITE(107094), nullptr, uint32_t(0)); });
if (less(n3_72660, Value(0.1), 1)) {
{
for (Walk t159356(win3_72662); t159356.next();) { const Value t159357 = listOf(t159356.now()); Value a2_72669 = element(t159357, 0.0); Value b_72670 = element(t159357, 1.0); Value q2_72671 = element(t159357, 2.0);
{
(void)({ const Value t159362 = ({ const Value t159358[] = {(less(q2_72671, Value(0.16), 0) ? ({ const Value t159361 = ({ Value t159360 = G.NEON3_2424; element(t159360, ({ Value t159359 = G.COLS3_2425; element(t159359, double(i32((num(q2_72671) * 40.0)) | i32(0.0))); })); }); truthy(t159361) ? t159361 : G.WARM14_2420; }) : G.WARM14_2420), Value((0.85 * num(n3_72660)))}; call(css12_72653, undefined, t159358, uint32_t(2)); }); set(c2_72652, NM(25), t159362, SITE(107095)); t159362; });
(void)({ const Value t159363 = c2_72652; ({ const Value t159364[] = {({ const Value t159365 = P15_72659; ({ const Value t159366[] = {a2_72669}; invoke(t159365, NM(108), SITE(107096), t159366, uint32_t(1)); }); }), ({ const Value t159367 = P15_72659; ({ const Value t159368[] = {b_72670}; invoke(t159367, NM(256), SITE(107097), t159368, uint32_t(1)); }); }), Value((less(q2_72671, Value(0.3), 0) ? 1.5 : 1.1)), Value(1.1)}; invoke(t159363, NM(44), SITE(107098), t159364, uint32_t(4)); }); });
}
}
{ double j_72672 = 0.0;
for (; (j_72672 < 26.0); (j_72672 = (j_72672 + 1.0))) {
{
Value x_72673 = ({ const Value t159370 = P15_72659; ({ const Value t159371[] = {Value(({ double t159373 = ((j_72672 - 13.0) * 56.0); (t159373 + (20.0 * num(({ const Value t159372[] = {Value(50.0), Value(j_72672)}; call(r_72656, undefined, t159372, uint32_t(2)); })))); }))}; invoke(t159370, NM(108), SITE(107099), t159371, uint32_t(1)); }); }); double l_72674 = (5.0 + (12.0 * num(({ const Value t159374[] = {Value(51.0), Value(j_72672)}; call(r_72656, undefined, t159374, uint32_t(2)); }))));
(void)({ const Value t159380 = ({ const Value t159375[] = {(less(({ const Value t159379[] = {Value(52.0), Value(j_72672)}; call(r_72656, undefined, t159379, uint32_t(2)); }), Value(0.2), 0) ? ({ Value t159378 = G.NEON3_2424; element(t159378, ({ Value t159377 = G.COLS3_2425; element(t159377, double(i32((num(({ const Value t159376[] = {Value(53.0), Value(j_72672)}; call(r_72656, undefined, t159376, uint32_t(2)); })) * 7.0)) | i32(0.0))); })); }) : G.WARM14_2420), Value((0.28 * num(n3_72660)))}; call(css12_72653, undefined, t159375, uint32_t(2)); }); set(c2_72652, NM(25), t159380, SITE(107100)); t159380; });
(void)({ const Value t159381 = c2_72652; ({ const Value t159382[] = {add(x_72673, Value((std::sin(({ double t159383 = (num(get(K_72649, NM(148), SITE(107101))) * 1.3); (t159383 + j_72672); })) * 0.6))), Value((y_72658 + 1.0)), Value(1.2), Value(l_72674)}; invoke(t159381, NM(44), SITE(107102), t159382, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 76907
Value w11803(const Call& c) { (void)c;     Value a2_72695 = c[0]; 
return listed({a2_72695, Value(5.8)});
}
// waterlights 77509
Value w11851(const Call& c) { Globals& G = *now_; (void)c;     Value K_73146 = c[0]; Value q2_73147 = c[1]; Value T5_73148 = c[2]; 
const Value t160789 = K_73146; needObject(t160789); Value c2_73149 = get(t160789, NM(154), SITE(108055)); Value css12_73150 = get(t160789, NM(248), SITE(108056)); Value L3_73151 = get(t160789, NM(186), SITE(108057)); Value lev_73152 = ({ const Value t160790[] = {K_73146}; call(G.level_2483, undefined, t160790, uint32_t(1)); }); double full_73153 = (less(get(get(get(K_73146, NM(336), SITE(108058)), NM(340), SITE(108059)), NM(219), SITE(108060)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_73154 = 0.0;
for (; (j_73154 < 44.0); (j_73154 = (j_73154 + 1.0))) {
{
double z_73155 = (82.0 + (90.0 * num(({ const Value t160792[] = {get(q2_73147, NM(135), SITE(108061)), Value(j_73154)}; call(G.hash_228, undefined, t160792, uint32_t(2)); })))); double X_73156 = (num(({ Value t160795 = get(q2_73147, NM(77), SITE(108062)); add(t160795, Value(Jmod(({ double t160794 = (num(({ const Value t160793[] = {get(q2_73147, NM(135), SITE(108063)), Value(j_73154), Value(1.0)}; call(G.hash_228, undefined, t160793, uint32_t(3)); })) * 150.0); (t160794 + (num(get(K_73146, NM(148), SITE(108064))) * 0.5)); }), 150.0))); })) - 75.0); Value x_73157 = ({ const Value t160796 = K_73146; ({ const Value t160797[] = {Value(X_73156), Value(z_73155)}; invoke(t160796, NM(311), SITE(108065), t160797, uint32_t(2)); }); }); Value y_73158 = ({ const Value t160798 = K_73146; ({ const Value t160799[] = {lev_73152, Value(z_73155)}; invoke(t160798, NM(312), SITE(108066), t160799, uint32_t(2)); }); }); double w_73159 = (1.4 + (100.0 / z_73155));
if (((less(x_73157, get(get(K_73146, NM(107), SITE(108067)), NM(7), SITE(108068)), 0) || less(x_73157, get(K_73146, NM(315), SITE(108069)), 1)) || less(({ const Value t160800[] = {get(q2_73147, NM(135), SITE(108070)), Value(j_73154), Value(2.0)}; call(G.hash_228, undefined, t160800, uint32_t(3)); }), Value(full_73153), 1))) {
continue;
}
double p_73160 = (0.75 + (0.25 * std::sin(({ double t160801 = (num(get(K_73146, NM(148), SITE(108071))) * 5.0); (t160801 + (j_73154 * 3.0)); })))); Value col_73161 = ({ Value t160802 = listed({G.WARM14_2420, get(G.NEON3_2424, NM(835), SITE(108072)), get(G.NEON3_2424, NM(924), SITE(108073)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t160802, double(i32(j_73154) & i32(3.0))); });
(void)({ const Value t160804 = ({ const Value t160803[] = {col_73161, Value(((0.16 * num(get(L3_73151, NM(218), SITE(108074)))) * p_73160))}; call(css12_73150, undefined, t160803, uint32_t(2)); }); set(c2_73149, NM(25), t160804, SITE(108075)); t160804; });
(void)({ const Value t160805 = c2_73149; ({ const Value t160806[] = {Value((num(x_73157) - (w_73159 * 1.7))), Value((num(y_73158) - (w_73159 * 1.6))), Value((w_73159 * 3.4)), Value((w_73159 * 2.6))}; invoke(t160805, NM(44), SITE(108076), t160806, uint32_t(4)); }); });
(void)({ const Value t160810 = ({ const Value t160807[] = {({ const Value t160808 = K_73146; ({ const Value t160809[] = {col_73161, G.WHITE13_2419, Value(0.3)}; invoke(t160808, NM(249), SITE(108077), t160809, uint32_t(3)); }); }), Value(((0.95 * num(get(L3_73151, NM(218), SITE(108078)))) * p_73160))}; call(css12_73150, undefined, t160807, uint32_t(2)); }); set(c2_73149, NM(25), t160810, SITE(108079)); t160810; });
(void)({ const Value t160811 = c2_73149; ({ const Value t160812[] = {Value((num(x_73157) - (w_73159 / 2.0))), Value((num(y_73158) - w_73159)), Value(w_73159), Value(w_73159)}; invoke(t160811, NM(44), SITE(108080), t160812, uint32_t(4)); }); });
(void)({ const Value t160814 = ({ const Value t160813[] = {col_73161, Value((0.3 * num(get(L3_73151, NM(218), SITE(108081)))))}; call(css12_73150, undefined, t160813, uint32_t(2)); }); set(c2_73149, NM(25), t160814, SITE(108082)); t160814; });
(void)({ const Value t160815 = c2_73149; ({ const Value t160816[] = {Value((num(x_73157) - (w_73159 * 0.3))), add(y_73158, Value(0.8)), Value((w_73159 * 0.6)), Value((w_73159 * 2.4))}; invoke(t160815, NM(44), SITE(108083), t160816, uint32_t(4)); }); });
}
} }
(void)({ T5_73148; undefined; });
return undefined;
}
// function 79014
Value w11926(const Call& c) { (void)c;   const Value d_73661 = c.fn->held_()[0];  const Value t162267 = listOf(c[0]); Value a2_73663 = element(t162267, 0.0); Value b_73664 = element(t162267, 1.0); 
return listed({Value((num(a2_73663) * num(d_73661))), b_73664});
}
// function 79225
Value w11945(const Call& c) { (void)c;     Value __73830 = c[0]; Value e_73831 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_73831) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_73831) * 2.92))), Value(2.6)})});
}
// palmmill 79256
Value w11950(const Call& c) { Globals& G = *now_; (void)c;     Value K_73845 = c[0]; Value i_73846 = c[1]; Value T5_73847 = c[2]; 
Value P15_73848 = ({ const Value t162798[] = {K_73845, T5_73847, Value((less(({ const Value t162799 = T5_73847; ({ const Value t162800[] = {Value(1.0)}; invoke(t162799, NM(152), SITE(109297), t162800, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.P0_2504, undefined, t162798, uint32_t(3)); }); const Value t162801 = K_73845; needObject(t162801); Value c2_73849 = get(t162801, NM(154), SITE(109298)); Value L3_73850 = get(t162801, NM(186), SITE(109299)); Value time_73851 = get(t162801, NM(148), SITE(109300)); const Value t162802 = T5_73847; needObject(t162802); Value r_73852 = get(t162802, NM(152), SITE(109301)); Value tin_73853 = ({ const Value t162803 = T5_73847; ({ const Value t162804[] = {listed({Value(166.0), Value(172.0), Value(170.0)})}; invoke(t162803, NM(255), SITE(109302), t162804, uint32_t(1)); }); }); Value blue2_73854 = ({ const Value t162805 = T5_73847; ({ const Value t162806[] = {listed({Value(92.0), Value(126.0), Value(150.0)})}; invoke(t162805, NM(255), SITE(109303), t162806, uint32_t(1)); }); });
(void)({ const Value t162807 = P15_73848; ({ const Value t162808[] = {Value((-26.0)), Value(0.0), Value(24.0), Value(11.0), tin_73853}; invoke(t162807, NM(107), SITE(109304), t162808, uint32_t(5)); }); });
(void)({ const Value t162809 = P15_73848; ({ const Value t162810[] = {listed({listed({Value((-27.0)), Value(10.8)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-1.0)), Value(10.8)})}), blue2_73854}; invoke(t162809, NM(260), SITE(109305), t162810, uint32_t(2)); }); });
(void)({ const Value t162811 = P15_73848; ({ const Value t162812[] = {({ const Value t162813 = global(NM(169), SITE(109306)); ({ const Value t162814[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w11951, "", 2, {}, 2))}; invoke(t162813, NM(125), SITE(109307), t162814, uint32_t(2)); }); }), ({ const Value t162815[] = {K_73845, Value(0.13)}; call(G.shade5_2505, undefined, t162815, uint32_t(2)); }), Value(0.6)}; invoke(t162811, NM(261), SITE(109308), t162812, uint32_t(3)); }); });
(void)({ const Value t162816 = P15_73848; ({ const Value t162817[] = {Value((-22.0)), Value(0.0), Value(7.0), Value(6.0), ({ const Value t162818[] = {K_73845, Value(0.55)}; call(G.shade5_2505, undefined, t162818, uint32_t(2)); })}; invoke(t162816, NM(107), SITE(109309), t162817, uint32_t(5)); }); });
(void)({ const Value t162819 = P15_73848; ({ const Value t162820[] = {Value((-1.0)), Value(0.0), Value(14.0), Value(8.0), tin_73853}; invoke(t162819, NM(107), SITE(109310), t162820, uint32_t(5)); }); });
(void)({ const Value t162821 = P15_73848; ({ const Value t162822[] = {listed({listed({Value((-1.0)), Value(8.0)}), listed({Value((-1.0)), Value(10.4)}), listed({Value(13.0), Value(8.0)})}), blue2_73854}; invoke(t162821, NM(260), SITE(109311), t162822, uint32_t(2)); }); });
{ double e_73857 = 0.0;
for (; (e_73857 < 3.0); (e_73857 = (e_73857 + 1.0))) {
{
double a2_73858 = (17.0 + (e_73857 * 7.0));
(void)({ const Value t162824 = P15_73848; ({ const Value t162825[] = {Value(a2_73858), Value(0.0), Value(5.8), Value(8.4), ({ const Value t162826 = T5_73847; ({ const Value t162827[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t162826, NM(255), SITE(109312), t162827, uint32_t(1)); }); })}; invoke(t162824, NM(107), SITE(109313), t162825, uint32_t(5)); }); });
(void)({ const Value t162828 = P15_73848; ({ const Value t162829[] = {listed({listed({Value(a2_73858), Value(8.4)}), listed({Value((a2_73858 + 0.4)), Value(9.7), Value((a2_73858 + 2.9)), Value(9.8)}), listed({Value((a2_73858 + 5.4)), Value(9.7), Value((a2_73858 + 5.8)), Value(8.4)})}), ({ const Value t162830 = T5_73847; ({ const Value t162831[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t162830, NM(255), SITE(109314), t162831, uint32_t(1)); }); })}; invoke(t162828, NM(501), SITE(109315), t162829, uint32_t(2)); }); });
(void)({ const Value t162832 = P15_73848; ({ const Value t162833[] = {listed({listed({listed({Value((a2_73858 + 1.0)), Value(0.0)}), listed({Value((a2_73858 + 1.0)), Value(8.4)})}), listed({listed({Value((a2_73858 + 1.6)), Value(0.0)}), listed({Value((a2_73858 + 1.6)), Value(8.4)})})}), ({ const Value t162834[] = {K_73845, Value(0.25)}; call(G.shade5_2505, undefined, t162834, uint32_t(2)); }), Value(0.7)}; invoke(t162832, NM(261), SITE(109316), t162833, uint32_t(3)); }); });
}
} }
for (Walk t162835(listed({listed({Value(2.0), Value(24.0)}), listed({Value(7.0), Value(19.0)})})); t162835.next();) { const Value t162836 = listOf(t162835.now()); Value a2_73859 = element(t162836, 0.0); Value h4_73860 = element(t162836, 1.0);
{
(void)({ const Value t162837 = P15_73848; ({ const Value t162838[] = {a2_73859, Value(8.0), Value(1.4), Value((num(h4_73860) - 8.0)), ({ const Value t162839 = T5_73847; ({ const Value t162840[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t162839, NM(255), SITE(109317), t162840, uint32_t(1)); }); })}; invoke(t162837, NM(107), SITE(109318), t162838, uint32_t(5)); }); });
{ double e_73861 = 0.0;
for (; (e_73861 < 8.0); (e_73861 = (e_73861 + 1.0))) {
{
Value u_73862 = f60(time_73851, 0.07, e_73861, Value(8.0), a2_73859);
(void)({ Value t162851 = ({ const Value t162842 = P15_73848; ({ const Value t162843[] = {({ Value t162844 = add(a2_73859, Value(0.7)); add(t162844, Value(((16.0 * num(u_73862)) * num(u_73862)))); })}; invoke(t162842, NM(108), SITE(109319), t162843, uint32_t(1)); }); }); Value t162852 = ({ const Value t162845 = P15_73848; ({ const Value t162846[] = {({ Value t162847 = add(h4_73860, Value(0.6)); add(t162847, Value((13.0 * num(u_73862)))); })}; invoke(t162845, NM(256), SITE(109320), t162846, uint32_t(1)); }); }); double t162853 = ({ double t162848 = (1.0 + (4.4 * num(u_73862))); (t162848 * num(get(T5_73847, NM(250), SITE(109321)))); }); Value t162854 = ({ const Value t162849 = K_73845; ({ const Value t162850[] = {get(L3_73850, NM(289), SITE(109322)), (less(a2_73859, Value(5.0), 0) ? listed({Value(120.0), Value(116.0), Value(112.0)}) : G.WHITE14_2500), Value(0.4)}; invoke(t162849, NM(249), SITE(109323), t162850, uint32_t(3)); }); }); double t162855 = (0.5 * (1.0 - num(u_73862))); f68(c2_73849, t162851, t162852, t162853, t162854, Value(t162855), Value(e_73861)); });
}
} }
}
}
(void)({ const Value t162856 = P15_73848; ({ const Value t162857[] = {listed({listed({Value((-43.0)), Value(0.0)}), listed({Value((-40.0)), Value(1.6)}), listed({Value((-37.0)), Value(2.9)}), listed({Value((-34.0)), Value(3.5)}), listed({Value((-31.0)), Value(2.6)}), listed({Value((-28.6)), Value(1.2)}), listed({Value((-27.6)), Value(0.0)})}), ({ const Value t162858 = T5_73847; ({ const Value t162859[] = {listed({Value(150.0), Value(66.0), Value(44.0)})}; invoke(t162858, NM(255), SITE(109324), t162859, uint32_t(1)); }); }), Value(false)}; invoke(t162856, NM(260), SITE(109325), t162857, uint32_t(3)); }); });
{ double e_73863 = 0.0;
for (; (e_73863 < 26.0); (e_73863 = (e_73863 + 1.0))) {
(void)({ const Value t162861 = P15_73848; ({ const Value t162862[] = {Value(((-42.0) + (e_73863 * 0.55))), Value(({ double t162865 = (0.4 + ({ double t162863 = (Jmod(e_73863, 3.0) * 1.05); (t162863 * std::sin((((e_73863 + 0.5) / 26.0) * M_PI))); })); (t162865 + (0.3 * num(({ const Value t162864[] = {Value((20.0 + e_73863))}; call(r_73852, undefined, t162864, uint32_t(1)); })))); })), Value(0.55), ({ const Value t162866 = T5_73847; ({ const Value t162867[] = {({ Value t162868 = listed({listed({Value(176.0), Value(82.0), Value(48.0)}), listed({Value(128.0), Value(52.0), Value(42.0)}), listed({Value(204.0), Value(112.0), Value(56.0)})}); element(t162868, Jmod(e_73863, 3.0)); })}; invoke(t162866, NM(255), SITE(109326), t162867, uint32_t(1)); }); }), Value(less(get(T5_73847, NM(250), SITE(109327)), Value(3.0), 1))}; invoke(t162861, NM(246), SITE(109328), t162862, uint32_t(5)); }); });
} }
(void)({ const Value t162869 = K_73845; ({ const Value t162870[] = {made(SHAPE(1822), {TX(2045), get(i_73846, NM(131), SITE(109329)), ({ Value t162871 = get(i_73846, NM(77), SITE(109330)); add(t162871, Value((num(get(P15_73848, NM(139), SITE(109331))) * (-50.0)))); }), get(P15_73848, NM(139), SITE(109332)), Value(0.0), Value(8.3), TX(8126), TX(8127), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_73846, NM(133), SITE(109333))) - 2.0)), Value(function(w11952, "", 1, {K_73845, i_73846}, 2))}; invoke(t162869, NM(1501), SITE(109334), t162870, uint32_t(3)); }); });
if (less(get(L3_73850, NM(218), SITE(109335)), Value(0.01), 1)) {
(void)({ const Value t162872[] = {K_73845, P15_73848, listed({listed({Value((-24.0)), Value(9.0)}), listed({Value((-4.0)), Value(9.0)}), listed({Value(12.0), Value(7.4)}), listed({Value(30.0), Value(8.0)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(4.4)}; call(G.lampRow_2484, undefined, t162872, uint32_t(6)); });
}
return undefined;
}
// noviceride 79746
Value w11990(const Call& c) { Globals& G = *now_; (void)c;     Value K_74201 = c[0]; Value q2_74202 = c[1]; Value T5_74203 = c[2]; 
double dir_74204 = (less(({ const Value t163867 = T5_74203; ({ const Value t163868[] = {Value(1.0)}; invoke(t163867, NM(152), SITE(109967), t163868, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_74205 = (Jmod((Jmod(({ double t163871 = (num(get(K_74201, NM(148), SITE(109968))) * 0.7); (t163871 + (num(({ const Value t163869 = T5_74203; ({ const Value t163870[] = {Value(2.0)}; invoke(t163869, NM(152), SITE(109969), t163870, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_74206 = get(T5_74203, NM(176), SITE(109970)); Value a2_74207 = get(get(K_74201, NM(154), SITE(109971)), NM(45), SITE(109972));
(void)({ Value t163874 = get(K_74201, NM(154), SITE(109973)); ({ const double t163873 = (num(a2_74207) * num(({ const Value t163872[] = {Value(std::fabs(u_74205)), Value(35.0), Value(30.0)}; call(G.ease_227, undefined, t163872, uint32_t(3)); }))); set(t163874, NM(45), Value(t163873), SITE(109974)); t163873; }); });
{ double j_74208 = 0.0;
for (; (j_74208 < 3.0); (j_74208 = (j_74208 + 1.0))) {
{
Value X_74209 = ({ Value t163876 = get(q2_74202, NM(77), SITE(109975)); add(t163876, Value((dir_74204 * (u_74205 - (j_74208 * 4.0))))); }); const Value t163878 = listOf(({ const Value t163877[] = {K_74201, X_74209, get(q2_74202, NM(133), SITE(109976))}; call(G.foot4_2475, undefined, t163877, uint32_t(3)); })); Value x_74210 = element(t163878, 0.0); Value y_74211 = element(t163878, 1.0); Value m3_74212 = element(t163878, 2.0); Value P15_74213 = ({ const Value t163879[] = {K_74201, x_74210, y_74211, m3_74212, get(T5_74203, NM(254), SITE(109977)), Value(dir_74204)}; call(G.pen5_2429, undefined, t163879, uint32_t(6)); });
(void)({ const Value t163880 = K_74201; ({ const Value t163881[] = {TX(1033), X_74209, get(q2_74202, NM(133), SITE(109978)), made(SHAPE(1839), {Value(dir_74204), Value(((u_74205 * 1.5) + j_74208)), ({ Value t163882 = listed({TX(1089), TX(7522), TX(8180)}); element(t163882, j_74208); }), ({ Value t163883 = get(K_74201, NM(148), SITE(109979)); add(t163883, Value(j_74208)); }), Value(0.84)})}; invoke(t163880, NM(973), SITE(109980), t163881, uint32_t(4)); }); });
(void)({ const Value t163884 = P15_74213; ({ const Value t163885[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t163886[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_74206, undefined, t163886, uint32_t(1)); })}; invoke(t163884, NM(501), SITE(109981), t163885, uint32_t(2)); }); });
(void)({ const Value t163887 = P15_74213; ({ const Value t163888[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t163889[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_74206, undefined, t163889, uint32_t(1)); })}; invoke(t163887, NM(260), SITE(109982), t163888, uint32_t(2)); }); });
(void)({ const Value t163890 = P15_74213; ({ const Value t163891[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t163892[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_74206, undefined, t163892, uint32_t(1)); })}; invoke(t163890, NM(246), SITE(109983), t163891, uint32_t(4)); }); });
(void)({ const Value t163893 = P15_74213; ({ const Value t163894[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t163895[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_74206, undefined, t163895, uint32_t(1)); })}; invoke(t163893, NM(260), SITE(109984), t163894, uint32_t(2)); }); });
(void)({ const Value t163896 = K_74201; ({ const Value t163897[] = {Value((num(X_74209) - (dir_74204 * 0.9))), Value((num(get(q2_74202, NM(133), SITE(109985))) - 0.3)), ({ Obj* t163898 = object(3); copyInto(t163898, ({ const Value t163899 = K_74201; ({ const Value t163900[] = {({ Value t163901 = get(q2_74202, NM(135), SITE(109986)); add(t163901, Value(j_74208)); })}; invoke(t163899, NM(368), SITE(109987), t163900, uint32_t(1)); }); })); t163898->put(NM(136), Value(((u_74205 * 4.2) + j_74208))); t163898->put(NM(139), Value(dir_74204)); Value{t163898}; })}; invoke(t163896, NM(151), SITE(109988), t163897, uint32_t(3)); }); });
(void)({ const Value t163902 = P15_74213; ({ const Value t163903[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T5_74203, NM(254), SITE(109989)), Value(1.2)}; invoke(t163902, NM(261), SITE(109990), t163903, uint32_t(3)); }); });
(void)({ const Value t163904 = P15_74213; ({ const Value t163905[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t163906[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_74206, undefined, t163906, uint32_t(1)); })}; invoke(t163904, NM(501), SITE(109991), t163905, uint32_t(2)); }); });
}
} }
{ double j_74214 = 0.0;
for (; (j_74214 < 3.0); (j_74214 = (j_74214 + 1.0))) {
{
(void)({ const Value t163908 = K_74201; ({ const Value t163909[] = {({ Value t163910 = get(q2_74202, NM(77), SITE(109992)); add(t163910, Value((dir_74204 * ((u_74205 + 3.4) + (j_74214 * 1.2))))); }), get(q2_74202, NM(133), SITE(109993)), ({ Obj* t163911 = object(3); copyInto(t163911, ({ const Value t163912 = K_74201; ({ const Value t163913[] = {({ Value t163914 = add(get(q2_74202, NM(135), SITE(109994)), Value(5.0)); add(t163914, Value(j_74214)); })}; invoke(t163912, NM(368), SITE(109995), t163913, uint32_t(1)); }); })); t163911->put(NM(136), Value(((u_74205 * 4.2) + j_74214))); t163911->put(NM(139), Value(dir_74204)); Value{t163911}; })}; invoke(t163908, NM(151), SITE(109996), t163909, uint32_t(3)); }); });
const Value t163917 = listOf(({ const Value t163915[] = {K_74201, ({ Value t163916 = get(q2_74202, NM(77), SITE(109997)); add(t163916, Value((dir_74204 * ((u_74205 + 3.4) + (j_74214 * 1.2))))); }), get(q2_74202, NM(133), SITE(109998))}; call(G.foot4_2475, undefined, t163915, uint32_t(3)); })); Value x_74215 = element(t163917, 0.0); Value y_74216 = element(t163917, 1.0); Value m3_74217 = element(t163917, 2.0); Value P15_74218 = ({ const Value t163918[] = {K_74201, x_74215, y_74216, m3_74217, get(T5_74203, NM(254), SITE(109999)), Value(dir_74204)}; call(G.pen5_2429, undefined, t163918, uint32_t(6)); });
if ((j_74214 < 2.0)) {
(void)({ const Value t163919 = P15_74218; ({ const Value t163920[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t163921[] = {(truthy(j_74214) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_74206, undefined, t163921, uint32_t(1)); })}; invoke(t163919, NM(246), SITE(110000), t163920, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t163922 = a2_74207; set(get(K_74201, NM(154), SITE(110001)), NM(45), t163922, SITE(110002)); t163922; });
return undefined;
}
// function 79866
Value w12000(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74269 = c.fn->held_()[0]; const Value P15_74270 = c.fn->held_()[1];  const Value t164012 = listOf(c[0]); Value x_74273 = element(t164012, 0.0); Value y_74274 = element(t164012, 1.0); 
return listed({Value(({ double t164014 = (num(x_74273) * (-num(({ const Value t164013[] = {K_74269}; call(G.sunSide2_2433, undefined, t164013, uint32_t(1)); })))); (t164014 * num(get(P15_74270, NM(139), SITE(110077)))); })), y_74274});
}
// seafort 80900
Value w12073(const Call& c) { Globals& G = *now_; (void)c;     Value K_74785 = c[0]; Value i_74786 = c[1]; Value T5_74787 = c[2]; 
Value P15_74788 = ({ const Value t165485[] = {K_74785, i_74786, T5_74787}; call(G.PT2_2543, undefined, t165485, uint32_t(3)); }); Value st4_74789 = ({ const Value t165486 = T5_74787; ({ const Value t165487[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t165486, NM(255), SITE(110877), t165487, uint32_t(1)); }); }); Value dk_74790 = ({ const Value t165488 = T5_74787; ({ const Value t165489[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t165488, NM(255), SITE(110878), t165489, uint32_t(1)); }); });
(void)({ const Value t165490 = P15_74788; ({ const Value t165491[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st4_74789}; invoke(t165490, NM(107), SITE(110879), t165491, uint32_t(5)); }); });

(void)f12074((-26.0), Value(26.0), Value(9.0), st4_74789, P15_74788);
for (Walk t165492(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t165492.next();) { const Value t165493 = listOf(t165492.now()); Value a2_74797 = element(t165493, 0.0); Value w_74798 = element(t165493, 1.0); Value h4_74799 = element(t165493, 2.0);
{
(void)({ const Value t165494 = P15_74788; ({ const Value t165495[] = {listed({listed({Value(((num(a2_74797) - num(w_74798)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_74797) - num(w_74798))), h4_74799}), listed({add(a2_74797, w_74798), h4_74799}), listed({add(add(a2_74797, w_74798), Value(0.5)), Value((-1.4))})}), dk_74790}; invoke(t165494, NM(260), SITE(110880), t165495, uint32_t(2)); }); });
(void)({ double t165496 = (num(a2_74797) - num(w_74798)); f12074(t165496, add(a2_74797, w_74798), h4_74799, dk_74790, P15_74788); });
(void)({ const Value t165497 = P15_74788; ({ const Value t165498[] = {Value((num(a2_74797) - 0.3)), Value((num(h4_74799) * 0.6)), Value(0.6), Value(1.4), ({ const Value t165499[] = {K_74785, Value(0.5)}; call(G.shade6_2544, undefined, t165499, uint32_t(2)); })}; invoke(t165497, NM(107), SITE(110881), t165498, uint32_t(5)); }); });
}
}
(void)({ const Value t165500 = P15_74788; ({ const Value t165501[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t165502 = T5_74787; ({ const Value t165503[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t165502, NM(255), SITE(110882), t165503, uint32_t(1)); }); })}; invoke(t165500, NM(501), SITE(110883), t165501, uint32_t(2)); }); });
(void)({ const Value t165504 = P15_74788; ({ const Value t165505[] = {({ const Value t165506[] = {get(i_74786, NM(131), SITE(110884)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob2_2443, undefined, t165506, uint32_t(7)); }), ({ const Value t165507 = T5_74787; ({ const Value t165508[] = {listed({Value(102.0), Value(119.0), Value(76.0)})}; invoke(t165507, NM(255), SITE(110885), t165508, uint32_t(1)); }); }), Value(false)}; invoke(t165504, NM(260), SITE(110886), t165505, uint32_t(3)); }); });
if (less(get(get(K_74785, NM(186), SITE(110887)), NM(218), SITE(110888)), Value(0.01), 1)) {
(void)({ const Value t165509[] = {K_74785, P15_74788, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_2541, Value(1.0), Value(3.4)}; call(G.lampRow_2484, undefined, t165509, uint32_t(6)); });
}
for (Walk t165510(listed({Value((-17.0)), Value(12.0)})); t165510.next();) { Value a2_74800 = t165510.now();
(void)({ Value t165513 = add(get(i_74786, NM(77), SITE(110889)), a2_74800); double t165514 = (num(get(i_74786, NM(133), SITE(110890))) - 0.3); double t165515 = double(i32(num(a2_74800)) & i32(7.0)); Value t165516 = get(T5_74787, NM(255), SITE(110891)); Value t165517 = ({ 0.0; undefined; }); f2711(K_74785, TX(2090), t165513, Value(t165514), Value(9.0), Value(t165515), t165516, t165517, ({ const Value t165511 = P15_74788; ({ const Value t165512[] = {Value(0.0)}; invoke(t165511, NM(256), SITE(110892), t165512, uint32_t(1)); }); })); });
}
return undefined;
}
// species 81737
Value w12159(const Call& c) { (void)c;     Value r_75221 = c[0]; 
return (less(r_75221, Value(0.26), 0) ? listed({TX(8065), Value(1.6), Value(3.4)}) : (less(r_75221, Value(0.5), 0) ? listed({TX(8208), Value(1.0), Value(2.4)}) : (less(r_75221, Value(0.74), 0) ? listed({TX(8202), Value(1.6), Value(3.4)}) : (less(r_75221, Value(0.86), 0) ? listed({TX(8064), Value(4.0), Value(8.0)}) : listed({TX(114), Value(0.7), Value(2.6)})))));
}
// species 82364
Value w12179(const Call& c) { (void)c;     Value r_75243 = c[0]; 
return (less(r_75243, Value(0.34), 0) ? listed({TX(2079), Value(3.0), Value(6.0)}) : (less(r_75243, Value(0.48), 0) ? listed({TX(77), Value(5.0), Value(9.0)}) : (less(r_75243, Value(0.62), 0) ? listed({TX(8068), Value(5.0), Value(9.0)}) : (less(r_75243, Value(0.7), 0) ? listed({TX(8182), Value(7.0), Value(12.0)}) : (less(r_75243, Value(0.92), 0) ? listed({TX(1793), Value(0.5), Value(1.2)}) : listed({TX(1860), Value(0.8), Value(1.8)}))))));
}
// cranes 85914
Value w12483(const Call& c) { (void)c;     Value K_76830 = c[0]; Value q2_76831 = c[1]; Value T5_76832 = c[2]; 
double n3_76833 = (2.0 + double(i32((num(({ const Value t170921 = T5_76832; ({ const Value t170922[] = {Value(1.0)}; invoke(t170921, NM(152), SITE(114121), t170922, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_76834 = 0.0;
for (; (j_76834 < n3_76833); (j_76834 = (j_76834 + 1.0))) {
(void)({ const Value t170924 = K_76830; ({ const Value t170925[] = {TX(8441), ({ Value t170928 = ({ Value t170926 = get(q2_76831, NM(77), SITE(114122)); add(t170926, Value((j_76834 * 1.7))); }); add(t170928, Value((0.4 * std::sin(({ double t170927 = (num(get(K_76830, NM(148), SITE(114123))) * 0.25); (t170927 + j_76834); }))))); }), ({ Value t170929 = get(q2_76831, NM(133), SITE(114124)); add(t170929, Value((0.6 * j_76834))); }), made(SHAPE(1674), {Value((less(({ const Value t170930 = T5_76832; ({ const Value t170931[] = {Value(2.0)}; invoke(t170930, NM(152), SITE(114125), t170931, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8442)})}; invoke(t170924, NM(973), SITE(114126), t170925, uint32_t(4)); }); });
} }
if (less(({ const Value t170932 = T5_76832; ({ const Value t170933[] = {Value(5.0)}; invoke(t170932, NM(152), SITE(114127), t170933, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t170934 = K_76830; ({ const Value t170935[] = {TX(604), add(get(q2_76831, NM(77), SITE(114128)), Value(0.8)), Value((num(get(q2_76831, NM(133), SITE(114129))) - 0.3)), made(SHAPE(1867), {Value(1.0), TX(1222), Value(0.5)})}; invoke(t170934, NM(973), SITE(114130), t170935, uint32_t(4)); }); });
}
return undefined;
}
// buoyqueue 85985
Value w12492(const Call& c) { Globals& G = *now_; (void)c;     Value K_76894 = c[0]; Value q2_76895 = c[1]; Value T5_76896 = c[2]; 
Value P15_76897 = ({ const Value t171106[] = {K_76894, T5_76896}; call(G.small6_2674, undefined, t171106, uint32_t(2)); }); Value f3_76898 = get(T5_76896, NM(176), SITE(114253));
(void)({ const Value t171107 = P15_76897; ({ const Value t171108[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t171109[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_76898, undefined, t171109, uint32_t(1)); })}; invoke(t171107, NM(501), SITE(114254), t171108, uint32_t(2)); }); });
(void)({ const Value t171110 = P15_76897; ({ const Value t171111[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t171112[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_76898, undefined, t171112, uint32_t(1)); }), Value(false)}; invoke(t171110, NM(107), SITE(114255), t171111, uint32_t(6)); }); });
(void)({ const Value t171113 = P15_76897; ({ const Value t171114[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t171115[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_76898, undefined, t171115, uint32_t(1)); }), Value(false)}; invoke(t171113, NM(107), SITE(114256), t171114, uint32_t(6)); }); });
(void)({ const Value t171116 = P15_76897; ({ const Value t171117[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t171118[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_76898, undefined, t171118, uint32_t(1)); }), Value(false)}; invoke(t171116, NM(107), SITE(114257), t171117, uint32_t(6)); }); });
(void)({ const Value t171119 = P15_76897; ({ const Value t171120[] = {TX(8444), Value(0.0), Value(1.7), Value(0.32), ({ const Value t171121 = K_76894; ({ const Value t171122[] = {G.BLACK14_2664}; invoke(t171121, NM(248), SITE(114258), t171122, uint32_t(1)); }); })}; invoke(t171119, NM(37), SITE(114259), t171120, uint32_t(5)); }); });
(void)({ const Value t171123 = P15_76897; ({ const Value t171124[] = {TX(8445), Value(0.0), Value(1.24), Value(0.36), ({ const Value t171125 = K_76894; ({ const Value t171126[] = {G.BLACK14_2664}; invoke(t171125, NM(248), SITE(114260), t171126, uint32_t(1)); }); })}; invoke(t171123, NM(37), SITE(114261), t171124, uint32_t(5)); }); });
{ double j_76899 = 0.0;
for (; (j_76899 < 7.0); (j_76899 = (j_76899 + 1.0))) {
(void)({ const Value t171128 = K_76894; ({ const Value t171129[] = {({ Value t171130 = add(get(q2_76895, NM(77), SITE(114262)), Value(2.6)); add(t171130, Value((j_76899 * 0.95))); }), add(get(q2_76895, NM(133), SITE(114263)), Value(0.3)), ({ Obj* t171131 = object(5); copyInto(t171131, ({ const Value t171132 = K_76894; ({ const Value t171133[] = {({ Value t171134 = get(q2_76895, NM(135), SITE(114264)); add(t171134, Value((j_76899 * 5.0))); })}; invoke(t171132, NM(368), SITE(114265), t171133, uint32_t(1)); }); })); t171131->put(NM(158), Value(((j_76899 == 3.0) ? 0.66 : 1.0))); t171131->put(NM(139), Value((-1.0))); t171131->put(NM(138), ((j_76899 == 5.0) ? TX(63) : TX(65))); t171131->put(NM(57), ((j_76899 == 0.0) ? TX(665) : TX(2))); Value{t171131}; })}; invoke(t171128, NM(151), SITE(114266), t171129, uint32_t(3)); }); });
} }
(void)({ const Value t171135 = K_76894; ({ const Value t171136[] = {Value((num(get(q2_76895, NM(77), SITE(114267))) - 2.1)), get(q2_76895, NM(133), SITE(114268)), ({ Obj* t171137 = object(3); copyInto(t171137, ({ const Value t171138 = K_76894; ({ const Value t171139[] = {add(get(q2_76895, NM(135), SITE(114269)), Value(60.0))}; invoke(t171138, NM(368), SITE(114270), t171139, uint32_t(1)); }); })); t171137->put(NM(138), TX(1015)); t171137->put(NM(148), Value((num(get(K_76894, NM(148), SITE(114271))) * 0.4))); Value{t171137}; })}; invoke(t171135, NM(151), SITE(114272), t171136, uint32_t(3)); }); });
return undefined;
}
// grid 86412
Value w12517(const Call& c) { Globals& G = *now_; (void)c;     Value K_76985 = c[0]; Value P15_76986 = c[1]; Value a2_76987 = c[2]; Value y_76988 = c[3]; Value w_76989 = c[4]; Value h4_76990 = c[5]; Value n3_76991 = c[6]; Value fl_76992 = c[7]; Value col_76993 = c[8]; Value s2_76994 = c[9]; Value t171388 = c[10]; if (t171388.undef()) t171388 = Value(0.68); Value u_76995 = t171388; Value t171389 = c[11]; if (t171389.undef()) t171389 = Value(0.56); Value v_76996 = t171389; 
Value g_76997 = Value(object()); const Value t171390 = K_76985; needObject(t171390); Value L3_76998 = get(t171390, NM(186), SITE(114467)); Value c2_76999 = get(t171390, NM(154), SITE(114468));
{ double e_77000 = 0.0;
for (; less(Value(e_77000), fl_76992, 0); (e_77000 = (e_77000 + 1.0))) {
{ double k_77001 = 0.0;
for (; less(Value(k_77001), n3_76991, 0); (k_77001 = (k_77001 + 1.0))) {
(void)({ const Value t171397 = ({ const Value t171394 = g_76997; const Value t171395 = Value(std::floor((num(({ const Value t171396[] = {s2_76994, Value(e_77000), Value(k_77001)}; call(G.hash_228, undefined, t171396, uint32_t(3)); })) * 6.0))); Value t171393 = element(t171394, t171395); if (!truthy(t171393)) { t171393 = Value(array()); put(t171394, t171395, t171393); } t171393; }); ({ const Value t171398[] = {listed({add(a2_76987, Value(((({ double t171399 = k_77001; (t171399 + ((1.0 - num(u_76995)) / 2.0)); }) * num(w_76989)) / num(n3_76991)))), add(y_76988, Value((((e_77000 + 0.24) * num(h4_76990)) / num(fl_76992))))})}; invoke(t171397, NM(2), SITE(114469), t171398, uint32_t(1)); }); });
} }
} }
for (Keys t171400(g_76997); t171400.next();) { Value key7_77002 = t171400.now();
{
(void)({ const Value t171401 = c2_76999; invoke(t171401, NM(174), SITE(114470), nullptr, uint32_t(0)); });
for (Walk t171402(element(g_76997, key7_77002)); t171402.next();) { const Value t171403 = listOf(t171402.now()); Value x_77003 = element(t171403, 0.0); Value b_77004 = element(t171403, 1.0);
(void)({ const Value t171404 = c2_76999; ({ const Value t171405[] = {({ const Value t171406 = P15_76986; ({ const Value t171407[] = {x_77003}; invoke(t171406, NM(108), SITE(114471), t171407, uint32_t(1)); }); }), ({ const Value t171408 = P15_76986; ({ const Value t171409[] = {add(b_77004, Value(((num(h4_76990) / num(fl_76992)) * num(v_76996))))}; invoke(t171408, NM(256), SITE(114472), t171409, uint32_t(1)); }); }), Value(({ double t171410 = ((num(w_76989) / num(n3_76991)) * num(u_76995)); (t171410 * num(get(P15_76986, NM(250), SITE(114473)))); })), Value(({ double t171411 = ((num(h4_76990) / num(fl_76992)) * num(v_76996)); (t171411 * num(get(P15_76986, NM(250), SITE(114474)))); }))}; invoke(t171404, NM(229), SITE(114475), t171405, uint32_t(4)); }); });
}
(void)({ const Value t171422 = ({ const Value t171412 = K_76985; ({ const Value t171413[] = {({ const Value t171414 = K_76985; ({ const Value t171415[] = {({ const Value t171416 = K_76985; ({ const Value t171417[] = {({ const Value t171418 = L3_76998; ({ const Value t171419[] = {col_76993}; invoke(t171418, NM(282), SITE(114476), t171419, uint32_t(1)); }); }), get(L3_76998, NM(289), SITE(114477)), Value((0.16 + (0.05 * num(key7_77002))))}; invoke(t171416, NM(249), SITE(114478), t171417, uint32_t(3)); }); }), ((Jmod(num(key7_77002), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM18_2730), Value((0.9 * num(({ const Value t171420 = L3_76998; ({ const Value t171421[] = {Value(((num(key7_77002) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_77002))))}; invoke(t171420, NM(284), SITE(114479), t171421, uint32_t(2)); }); }))))}; invoke(t171414, NM(249), SITE(114480), t171415, uint32_t(3)); }); })}; invoke(t171412, NM(248), SITE(114481), t171413, uint32_t(1)); }); }); set(c2_76999, NM(25), t171422, SITE(114482)); t171422; });
(void)({ const Value t171423 = c2_76999; invoke(t171423, NM(176), SITE(114483), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// manateesign 88246
Value w12657(const Call& c) { Globals& G = *now_; (void)c;     Value K_77971 = c[0]; Value q2_77972 = c[1]; Value T5_77973 = c[2]; 
Value P15_77974 = ({ const Value t174411[] = {K_77971, T5_77973}; call(G.S0_2779, undefined, t174411, uint32_t(2)); }); Value f3_77975 = get(T5_77973, NM(176), SITE(116033));
(void)({ const Value t174412 = P15_77974; ({ const Value t174413[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t174414[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_77975, undefined, t174414, uint32_t(1)); }), Value(1.7)}; invoke(t174412, NM(261), SITE(116034), t174413, uint32_t(3)); }); });
(void)({ const Value t174415 = P15_77974; ({ const Value t174416[] = {Value((-0.9)), Value(1.5), Value(1.8), Value(1.1), ({ const Value t174417[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_77975, undefined, t174417, uint32_t(1)); })}; invoke(t174415, NM(107), SITE(116035), t174416, uint32_t(5)); }); });
(void)({ const Value t174418 = P15_77974; ({ const Value t174419[] = {Value((-0.84)), Value(2.2), Value(1.68), Value(0.34), ({ const Value t174420[] = {listed({Value(226.0), Value(150.0), Value(60.0)})}; call(f3_77975, undefined, t174420, uint32_t(1)); }), Value(false)}; invoke(t174418, NM(107), SITE(116036), t174419, uint32_t(6)); }); });
(void)({ const Value t174421 = P15_77974; ({ const Value t174422[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.3)), Value(2.5), Value(0.0), Value(2.48)}), listed({Value(0.2), Value(2.44), Value(0.32), Value(2.38)}), listed({Value(0.42), Value(2.46), Value(0.52), Value(2.4)}), listed({Value(0.46), Value(2.36)}), listed({Value(0.52), Value(2.3), Value(0.4), Value(2.32)}), listed({Value(0.1), Value(2.26), Value((-0.12)), Value(2.28)}), listed({Value((-0.2)), Value(2.22)}), listed({Value((-0.24)), Value(2.3)}), listed({Value((-0.5)), Value(2.28), Value((-0.5)), Value(2.4)})}), ({ const Value t174423[] = {listed({Value(96.0), Value(92.0), Value(92.0)})}; call(f3_77975, undefined, t174423, uint32_t(1)); })}; invoke(t174421, NM(501), SITE(116037), t174422, uint32_t(2)); }); });
(void)({ const Value t174424 = P15_77974; ({ const Value t174425[] = {TX(7175), Value(0.0), Value(1.66), Value(0.46), ({ const Value t174426 = K_77971; ({ const Value t174427[] = {listed({Value(40.0), Value(60.0), Value(90.0)})}; invoke(t174426, NM(248), SITE(116038), t174427, uint32_t(1)); }); })}; invoke(t174424, NM(37), SITE(116039), t174425, uint32_t(5)); }); });
if (truthy(({ const Value t174428[] = {K_77971}; call(G.day13_2742, undefined, t174428, uint32_t(1)); }))) {
(void)({ const Value t174429 = K_77971; ({ const Value t174430[] = {add(get(q2_77972, NM(77), SITE(116040)), Value(2.0)), get(q2_77972, NM(133), SITE(116041)), ({ Obj* t174431 = object(3); copyInto(t174431, ({ const Value t174432 = K_77971; ({ const Value t174433[] = {get(q2_77972, NM(135), SITE(116042))}; invoke(t174432, NM(368), SITE(116043), t174433, uint32_t(1)); }); })); t174431->put(NM(139), Value(1.0)); t174431->put(NM(57), TX(665)); Value{t174431}; })}; invoke(t174429, NM(151), SITE(116044), t174430, uint32_t(3)); }); });
}
return undefined;
}
// function 88377
Value w12672(const Call& c) { (void)c;     Value __78083 = c[0]; Value e_78084 = c[1]; 
return listed({Value(((-2.2) + (num(e_78084) * 0.2))), Value((truthy(double(i32(num(e_78084)) & i32(1.0))) ? 2.26 : 2.42))});
}
// function 89100
Value w12745(const Call& c) { (void)c;     Value e_78364 = c[0]; 
return Value(less(get(e_78364, NM(218), SITE(116597)), Value(0.3), 1));
}
// statue 91223
Value w12950(const Call& c) { (void)c;     Value E2_79216 = c[0]; 
(void)({ const Value t177043 = E2_79216; ({ const Value t177044[] = {TX(1129), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t177043, NM(466), SITE(117502), t177044, uint32_t(5)); }); });
if (less(get(E2_79216, NM(950), SITE(117503)), Value(0.4), 1)) {
{
(void)({ const Value t177045 = E2_79216; ({ const Value t177046[] = {Value(1.0), Value(2.4), made(SHAPE(4), {TX(1047), Value(1.0)})}; invoke(t177045, NM(936), SITE(117504), t177046, uint32_t(3)); }); });
if (less(({ const Value t177047 = E2_79216; ({ const Value t177048[] = {Value(4.0)}; invoke(t177047, NM(152), SITE(117505), t177048, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t177049 = E2_79216; ({ const Value t177050[] = {Value(2.0), Value((-2.2)), made(SHAPE(4), {TX(982), Value(1.0)})}; invoke(t177049, NM(936), SITE(117506), t177050, uint32_t(3)); }); });
}
}
}
return undefined;
}
// bikes 91253
Value w12954(const Call& c) { (void)c;     Value E2_79229 = c[0]; 
{ double k_79230 = 0.0;
for (; (k_79230 < 6.0); (k_79230 = (k_79230 + 1.0))) {
{
if (less(({ const Value t177086 = E2_79229; ({ const Value t177087[] = {Value((5.0 + k_79230))}; invoke(t177086, NM(152), SITE(117540), t177087, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_79231 = ((-2.4) + (k_79230 * 0.9)); Value q2_79232 = ({ const Value t177088 = E2_79229; ({ const Value t177089[] = {({ Value t177091 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t177091, double(i32(num(({ double t177090 = k_79230; add(Value(t177090), get(E2_79229, NM(135), SITE(117541))); }))) & i32(3.0))); })}; invoke(t177088, NM(188), SITE(117542), t177089, uint32_t(1)); }); }); Value P15_79233 = get(E2_79229, NM(663), SITE(117543));
for (Walk t177092(listed({Value((-0.34)), Value(0.34)})); t177092.next();) { Value e_79234 = t177092.now();
(void)({ const Value t177093 = P15_79233; ({ const Value t177094[] = {add(Value(x_79231), e_79234), Value(0.33), Value(0.32), null, Value(true)}; invoke(t177093, NM(246), SITE(117544), t177094, uint32_t(5)); }); });
}
(void)({ const Value t177095 = P15_79233; ({ const Value t177096[] = {listed({listed({listed({Value((x_79231 - 0.34)), Value(0.33)}), listed({Value((x_79231 - 0.12)), Value(0.8)}), listed({Value((x_79231 + 0.24)), Value(0.82)}), listed({Value(x_79231), Value(0.33)}), listed({Value((x_79231 - 0.12)), Value(0.8)})}), listed({listed({Value((x_79231 + 0.34)), Value(0.33)}), listed({Value((x_79231 + 0.22)), Value(0.98)}), listed({Value((x_79231 + 0.36)), Value(1.0)})})}), q2_79232, Value(Jmax(1.0, (0.05 * num(get(E2_79229, NM(250), SITE(117545))))))}; invoke(t177095, NM(261), SITE(117546), t177096, uint32_t(3)); }); });
}
} }
return undefined;
}
// BENCH 91999
Value w13012(const Call& c) { (void)c;     Value B13_79415 = c[0]; 
(void)({ const Value t177444 = B13_79415; ({ const Value t177445[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t177444, NM(107), SITE(117801), t177445, uint32_t(5)); }); });
(void)({ const Value t177446 = B13_79415; ({ const Value t177447[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t177446, NM(107), SITE(117802), t177447, uint32_t(5)); }); });
(void)({ const Value t177448 = B13_79415; ({ const Value t177449[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t177448, NM(48), SITE(117803), t177449, uint32_t(3)); }); });
(void)({ const Value t177450 = B13_79415; ({ const Value t177451[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t177450, NM(48), SITE(117804), t177451, uint32_t(3)); }); });
return undefined;
}
// function 93819
Value w13078(const Call& c) { (void)c;     Value p_79609 = c[0]; 
return ({ const Value t177860 = p_79609; ({ const Value t177861[] = {Value(0.0), Value(4.0)}; invoke(t177860, NM(226), SITE(118054), t177861, uint32_t(2)); }); });
}
// surveyor 94712
Value w13131(const Call& c) { Globals& G = *now_; (void)c;     Value K_79911 = c[0]; Value q2_79912 = c[1]; Value T5_79913 = c[2]; 
Value P15_79914 = ({ const Value t178675[] = {K_79911, T5_79913}; call(G.small8_3095, undefined, t178675, uint32_t(2)); });
(void)({ const Value t178676 = P15_79914; ({ const Value t178677[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t178676, NM(261), SITE(118534), t178677, uint32_t(3)); }); });
(void)({ const Value t178678 = P15_79914; ({ const Value t178679[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t178680 = T5_79913; ({ const Value t178681[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t178680, NM(176), SITE(118535), t178681, uint32_t(1)); }); })}; invoke(t178678, NM(107), SITE(118536), t178679, uint32_t(5)); }); });
(void)({ const Value t178682[] = {K_79911, Value((num(get(q2_79912, NM(77), SITE(118537))) - 0.9)), get(q2_79912, NM(133), SITE(118538)), made(SHAPE(1926), {Value(1.0), TX(666), ({ Value t178683 = G.HUE2_3103; element(t178683, double(i32(num(get(q2_79912, NM(135), SITE(118539)))) & i32(3.0))); })})}; call(G.who_3104, undefined, t178682, uint32_t(4)); });
(void)({ const Value t178684[] = {K_79911, add(get(q2_79912, NM(77), SITE(118540)), Value(13.0)), get(q2_79912, NM(133), SITE(118541)), made(SHAPE(1927), {Value((-1.0)), ({ Value t178685 = G.HUE2_3103; element(t178685, double(i32(num(add(get(q2_79912, NM(135), SITE(118542)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_3104, undefined, t178684, uint32_t(4)); });
(void)({ const Value t178686 = P15_79914; ({ const Value t178687[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t178688 = T5_79913; ({ const Value t178689[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t178688, NM(176), SITE(118543), t178689, uint32_t(1)); }); }), Value(1.6)}; invoke(t178686, NM(261), SITE(118544), t178687, uint32_t(3)); }); });
return undefined;
}
// begin2 95358
Value w13175(const Call& c) { Globals& G = *now_; (void)c;     Value K_80182 = c[0]; Value i_80183 = c[1]; Value T5_80184 = c[2]; 
(void)({ const double t179504 = 0.9; set(get(K_80182, NM(154), SITE(118988)), NM(177), Value(t179504), SITE(118989)); t179504; });
return ({ const Value t179505[] = {K_80182, get(T5_80184, NM(108), SITE(118990)), add(get(T5_80184, NM(8), SITE(118991)), Value(1.0)), get(T5_80184, NM(250), SITE(118992)), get(T5_80184, NM(48), SITE(118993))}; call(G.pen5_2429, undefined, t179505, uint32_t(5)); });
}
// small8 95362
Value w13176(const Call& c) { Globals& G = *now_; (void)c;     Value K_80185 = c[0]; Value T5_80186 = c[1]; 
(void)({ const double t179506 = 0.9; set(get(K_80185, NM(154), SITE(118994)), NM(177), Value(t179506), SITE(118995)); t179506; });
return ({ const Value t179507[] = {K_80185, get(T5_80186, NM(7), SITE(118996)), get(T5_80186, NM(8), SITE(118997)), get(T5_80186, NM(250), SITE(118998)), get(T5_80186, NM(254), SITE(118999))}; call(G.pen5_2429, undefined, t179507, uint32_t(5)); });
}
// leap2 95401
Value w13185(const Call& c) { Globals& G = *now_; (void)c;     Value K_80208 = c[0]; Value X_80209 = c[1]; Value seed2_80210 = c[2]; 
double g_80211 = 1.62; double T5_80212 = 1.5; double q2_80213 = ({ double t179540 = (num(get(K_80208, NM(148), SITE(119034))) / T5_80212); (t179540 + (num(seed2_80210) * 7.1)); }); double u_80214 = Jmod(q2_80213, 1.0); Value air_80215 = ({ const Value t179541[] = {Value((u_80214 / 0.82))}; call(G.clamp4_224, undefined, t179541, uint32_t(1)); });
return made(SHAPE(1934), {Value(({ double t179542 = (((g_80211 / 2.0) * Jpow((T5_80212 * 0.82), 2.0)) * num(air_80215)); (t179542 * (1.0 - num(air_80215))); })), Value(((((truthy(double(i32(std::floor(q2_80213)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_80214 * M_PI))) + (truthy(double(i32(std::floor(q2_80213)) & i32(1.0))) ? M_PI : 0.0)))});
}
// L_ 95943
Value f13214(Value u_80391, Value A3_80386, Value B13_80387) { Globals& G = *now_; 
return listed({({ const Value t180061[] = {element(A3_80386, 0.0), element(B13_80387, 0.0), u_80391}; call(G.mix3_225, undefined, t180061, uint32_t(3)); }), Value(({ Value t180064 = add(({ const Value t180062[] = {element(A3_80386, 1.0), element(B13_80387, 1.0), u_80391}; call(G.mix3_225, undefined, t180062, uint32_t(3)); }), Value(1.0)); (num(t180064) - ({ double t180063 = (20.0 * num(u_80391)); (t180063 * (1.0 - num(u_80391))); })); }))});
}
// g 96055
Value f13224(Value X__80476, Value K_80456, Value q2_80457) { 
return ({ const Value t180241 = K_80456; ({ const Value t180242[] = {(less(get(q2_80457, NM(133), SITE(119435)), Value(52.0), 0) ? ({ const Value t180243 = get(K_80456, NM(144), SITE(119430)); ({ const Value t180244[] = {X__80476}; invoke(t180243, NM(40), SITE(119431), t180244, uint32_t(1)); }); }) : ({ const Value t180245 = get(K_80456, NM(78), SITE(119432)); ({ const Value t180246[] = {X__80476, get(q2_80457, NM(133), SITE(119433))}; invoke(t180245, NM(53), SITE(119434), t180246, uint32_t(2)); }); })), get(q2_80457, NM(133), SITE(119436))}; invoke(t180241, NM(312), SITE(119437), t180242, uint32_t(2)); }); });
}
// function 96093
Value w13229(const Call& c) { (void)c;   const Value q2_80500 = c.fn->held_()[0]; const Value K_80499 = c.fn->held_()[1];  Value X_80501 = c[0]; 
return (less(get(q2_80500, NM(133), SITE(119487)), Value(52.0), 0) ? ({ const Value t180308 = get(K_80499, NM(144), SITE(119482)); ({ const Value t180309[] = {X_80501}; invoke(t180308, NM(40), SITE(119483), t180309, uint32_t(1)); }); }) : ({ const Value t180310 = get(K_80499, NM(78), SITE(119484)); ({ const Value t180311[] = {X_80501, get(q2_80500, NM(133), SITE(119485))}; invoke(t180310, NM(53), SITE(119486), t180311, uint32_t(2)); }); }));
}
// oldshop 98078
Value w13380(const Call& c) { Globals& G = *now_; (void)c;     Value l_81287 = restArgs(c, 0); 
return ({ Arr* t181713 = array(3); t181713->push(TX(8677)); t181713->push(G.oldshop__6857); spread(t181713, l_81287); const Value t181713r = call(G.whole_3217, undefined, t181713->a, uint32_t(t181713->n)); keep(t181713); t181713r; });
}
// goldhall 100371
Value w13490(const Call& c) { Globals& G = *now_; (void)c;     Value K_82032 = c[0]; Value i_82033 = c[1]; Value T5_82034 = c[2]; 
Value P15_82035 = ({ const Value t183645[] = {K_82032, T5_82034}; call(G.at7_3266, undefined, t183645, uint32_t(2)); }); Value f3_82036 = ({ const Value t183646[] = {K_82032}; call(G.near6_2426, undefined, t183646, uint32_t(1)); }); Value gold2_82037 = ({ const Value t183647[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_82036, undefined, t183647, uint32_t(1)); }); Value dk_82038 = ({ const Value t183648[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_82036, undefined, t183648, uint32_t(1)); }); Value top3_82039 = ({ const Value t183649[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_82036, undefined, t183649, uint32_t(1)); }); double w_82040 = 14.0;
(void)({ const Value t183650 = P15_82035; ({ const Value t183651[] = {({ const Value t183652 = global(NM(169), SITE(121170)); ({ const Value t183653[] = {made(SHAPE(12), {Value(28.0)}), Value(function(w13491, "", 2, {}, 2))}; invoke(t183652, NM(125), SITE(121171), t183653, uint32_t(2)); }); }), ({ const Value t183654 = K_82032; ({ const Value t183655[] = {({ const Value t183656 = K_82032; ({ const Value t183657[] = {get(get(K_82032, NM(186), SITE(121172)), NM(289), SITE(121173)), ({ const Value t183658 = get(K_82032, NM(186), SITE(121174)); ({ const Value t183659[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t183658, NM(282), SITE(121175), t183659, uint32_t(1)); }); }), Value(0.42)}; invoke(t183656, NM(249), SITE(121176), t183657, uint32_t(3)); }); })}; invoke(t183654, NM(248), SITE(121177), t183655, uint32_t(1)); }); }), Value(false)}; invoke(t183650, NM(260), SITE(121178), t183651, uint32_t(3)); }); });
(void)({ const Value t183660[] = {K_82032, P15_82035, listed({listed({Value((-22.0)), Value(15.0), TX(2372)}), listed({Value((-16.0)), Value(13.0), TX(8660)}), listed({Value(14.0), Value(14.0), TX(2372)}), listed({Value(21.0), Value(11.0), TX(2335)}), listed({Value(26.0), Value(13.0), TX(2296)})}), get(i_82033, NM(131), SITE(121179))}; call(G.trees_3271, undefined, t183660, uint32_t(4)); });
(void)({ const Value t183661 = P15_82035; ({ const Value t183662[] = {Value((((-w_82040) / 2.0) - 0.7)), Value((-0.1)), Value((w_82040 + 1.4)), Value(0.5), ({ const Value t183663[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_82036, undefined, t183663, uint32_t(1)); })}; invoke(t183661, NM(107), SITE(121180), t183662, uint32_t(5)); }); });
(void)({ const Value t183664 = P15_82035; ({ const Value t183665[] = {Value(((-w_82040) / 2.0)), Value(0.4), Value(w_82040), Value(3.4), ({ const Value t183666[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_82036, undefined, t183666, uint32_t(1)); })}; invoke(t183664, NM(107), SITE(121181), t183665, uint32_t(5)); }); });
(void)({ const Value t183667 = P15_82035; ({ const Value t183668[] = {({ const Value t183669 = global(NM(169), SITE(121182)); ({ const Value t183670[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w13492, "", 2, {Value(w_82040)}, 2))}; invoke(t183669, NM(125), SITE(121183), t183670, uint32_t(2)); }); }), ({ const Value t183671[] = {element(G.WOOD4_3255, 1.0)}; call(f3_82036, undefined, t183671, uint32_t(1)); }), Value(1.6)}; invoke(t183667, NM(261), SITE(121184), t183668, uint32_t(3)); }); });
(void)({ const Value t183672 = P15_82035; ({ const Value t183673[] = {Value((((-w_82040) / 2.0) - 1.2)), Value(3.8), Value((w_82040 + 2.4)), Value(0.3), gold2_82037, Value(false)}; invoke(t183672, NM(107), SITE(121185), t183673, uint32_t(6)); }); });
(void)({ const Value t183674 = P15_82035; ({ const Value t183675[] = {Value(((-w_82040) / 2.0)), Value(4.1), Value(w_82040), Value(3.0), gold2_82037}; invoke(t183674, NM(107), SITE(121186), t183675, uint32_t(5)); }); });
(void)({ const Value t183676 = P15_82035; ({ const Value t183677[] = {({ const Value t183678 = global(NM(169), SITE(121187)); ({ const Value t183679[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w13493, "", 2, {Value(w_82040)}, 2))}; invoke(t183678, NM(125), SITE(121188), t183679, uint32_t(2)); }); }), dk_82038, Value(1.2)}; invoke(t183676, NM(261), SITE(121189), t183677, uint32_t(3)); }); });
(void)({ const Value t183680 = P15_82035; ({ const Value t183681[] = {listed({listed({listed({Value((((-w_82040) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_82040 / 2.0) + 1.2)), Value(4.9)})})}), dk_82038, Value(1.0)}; invoke(t183680, NM(261), SITE(121190), t183681, uint32_t(3)); }); });
(void)({ const Value t183682[] = {K_82032, P15_82035, Value(0.0), Value(w_82040), Value(7.0), Value(1.7), top3_82039, made(SHAPE(571), {TX(185), Value(2.0), Value(0.6)})}; call(G.roof2_3168, undefined, t183682, uint32_t(8)); });
(void)({ const Value t183683 = P15_82035; ({ const Value t183684[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold2_82037}; invoke(t183683, NM(107), SITE(121191), t183684, uint32_t(5)); }); });
(void)({ const Value t183685 = P15_82035; ({ const Value t183686[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_82038, Value(1.0)}; invoke(t183685, NM(261), SITE(121192), t183686, uint32_t(3)); }); });
(void)({ const Value t183687[] = {K_82032, P15_82035, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top3_82039, made(SHAPE(571), {TX(185), Value(1.7), Value(0.5)})}; call(G.roof2_3168, undefined, t183687, uint32_t(8)); });
(void)({ const Value t183688 = P15_82035; ({ const Value t183689[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold2_82037}; invoke(t183688, NM(260), SITE(121193), t183689, uint32_t(2)); }); });
(void)({ const Value t183690[] = {K_82032, ({ const Value t183691[] = {K_82032, ({ const Value t183692 = P15_82035; ({ const Value t183693[] = {Value(0.0)}; invoke(t183692, NM(108), SITE(121194), t183693, uint32_t(1)); }); }), ({ const Value t183694 = P15_82035; ({ const Value t183695[] = {Value((-0.4))}; invoke(t183694, NM(256), SITE(121195), t183695, uint32_t(1)); }); }), get(P15_82035, NM(250), SITE(121196)), get(T5_82034, NM(48), SITE(121197))}; call(G.pen6_3150, undefined, t183691, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_3288, undefined, t183690, uint32_t(5)); });
if (less(({ const Value t183696[] = {K_82032}; call(G.eve3_3159, undefined, t183696, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t183697[] = {K_82032, P15_82035, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo4_3164, undefined, t183697, uint32_t(8)); });
}
return undefined;
}
// tint 100823
Value w13529(const Call& c) { (void)c;   const Value f3_82287 = c.fn->held_()[0];  Value q2_82292 = c[0]; 
return (((equal(Value(kindOf(q2_82292)), TX(104)) && equal(element(q2_82292, 0.0), TX(1395))) && equal(lengthOf(q2_82292, SITE(121509)), Value(7.0))) ? ({ const Value t184298[] = {f13527(q2_82292)}; call(f3_82287, undefined, t184298, uint32_t(1)); }) : q2_82292);
}
// walkers3 100846
Value w13533(const Call& c) { Globals& G = *now_; (void)c;     Value K_82297 = c[0]; Value q2_82298 = c[1]; Value T5_82299 = c[2]; Value n3_82300 = c[3]; Value reach7_82301 = c[4]; Value v_82302 = c[5]; Value f3_82303 = c[6]; 
double dir_82304 = (less(({ const Value t184310 = T5_82299; ({ const Value t184311[] = {Value(1.0)}; invoke(t184310, NM(152), SITE(121520), t184311, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t184315 = listOf(({ const Value t184312[] = {get(K_82297, NM(148), SITE(121521)), v_82302, reach7_82301, Value((num(({ const Value t184313 = T5_82299; ({ const Value t184314[] = {Value(2.0)}; invoke(t184313, NM(152), SITE(121522), t184314, uint32_t(1)); }); })) * num(reach7_82301))), Value(4.0)}; call(G.way_3210, undefined, t184312, uint32_t(5)); })); Value u_82305 = element(t184315, 0.0); Value a2_82306 = element(t184315, 1.0); Value c2_82307 = get(K_82297, NM(154), SITE(121523)); Value g_82308 = get(c2_82307, NM(45), SITE(121524));
if (less(a2_82306, Value(0.02), 0)) {
return undefined;
}
(void)({ const double t184316 = (num(g_82308) * num(a2_82306)); set(c2_82307, NM(45), Value(t184316), SITE(121525)); t184316; });
{ double j_82309 = (num(n3_82300) - 1.0);
for (; (j_82309 >= 0.0); (j_82309 = (j_82309 - 1.0))) {
(void)({ const Value t184318[] = {({ Value t184319 = get(q2_82298, NM(77), SITE(121526)); add(t184319, Value((dir_82304 * (num(u_82305) - (j_82309 * 1.15))))); }), Value(j_82309), Value(dir_82304), Value((num(u_82305) - (j_82309 * 1.15)))}; call(f3_82303, undefined, t184318, uint32_t(4)); });
} }
(void)({ const Value t184320 = g_82308; set(c2_82307, NM(45), t184320, SITE(121527)); t184320; });
return undefined;
}
// function 102045
Value w13666(const Call& c) { (void)c;   const Value K_83123 = c.fn->held_()[0];  Value __83141 = c[0]; Value e_83142 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K_83123, NM(148), SITE(122897)), e_83142)))))), Value((0.3 + (num(e_83142) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_83142) * 0.28)))})});
}
// knolls2 102350
Value w13700(const Call& c) { Globals& G = *now_; (void)c;     Value X_83268 = c[0]; Value z_83269 = c[1]; Value base10_83270 = c[2]; Value k_83271 = c[3]; Value sd_83272 = c[4]; 
Value n3_83273 = ({ const Value t186938[] = {sd_83272, k_83271, X_83268, Value(((num(z_83269) * 0.42) + 190.0)), Value(((num(z_83269) * 0.15) + 60.0)), Value(((num(z_83269) * 0.05) + 20.0))}; call(G.N34_3354, undefined, t186938, uint32_t(6)); }); double off3_83274 = Jmax(0.0, (num(z_83269) - 40.0)); Value r_83275 = ({ const Value t186939[] = {sd_83272, add(k_83271, Value(100.0)), X_83268, Value(((num(z_83269) * 0.3) + 210.0))}; call(G.ridge6_3355, undefined, t186939, uint32_t(4)); });
return ({ Value t186942 = ({ Value t186941 = add(base10_83270, Value(((Jmin(off3_83274, 340.0) * 0.15) * ({ double t186940 = (0.35 + (0.95 * num(r_83275))); (t186940 + (0.3 * num(n3_83273))); })))); add(t186941, Value((less(z_83269, Value(500.0), 1) ? ((Jmin(num(z_83269), 5000.0) * 0.02) * num(r_83275)) : 0.0))); }); add(t186942, Value((less(z_83269, Value(5000.0), 1) ? (160.0 * num(r_83275)) : 0.0))); });
}
// function 103270
Value w13759(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at15_83446 = c.fn->held_()[0]; const Value c3_83506 = c.fn->held_()[1]; const Value k2_83512 = c.fn->held_()[2]; const Value k22_83513 = c.fn->held_()[3]; const Value ox2_83510 = c.fn->held_()[4]; const Value oy2_83511 = c.fn->held_()[5]; const Value see3_83514 = c.fn->held_()[6]; Box* leaf4_83457 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue3_83456 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_83455 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value draw4_83447 = c.fn->held_()[10]; const Value m4_83509 = c.fn->held_()[11]; Box* notes_83454 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K_83517 = c[0]; 
(void)({ const Value t187328 = self; ({ const Value t187329[] = {Value(false)}; invoke(t187328, NM(305), SITE(123251), t187329, uint32_t(1)); }); });
(void)({ const bool t187330 = (less(get(get(K_83517, NM(186), SITE(123252)), NM(218), SITE(123253)), Value(0.1), 1) || equal(get(get(get(K_83517, NM(144), SITE(123254)), NM(78), SITE(123255)), NM(49), SITE(123256)), TX(59))); set(self, NM(341), Value(t187330), SITE(123257)); t187330; });
Value x_83518 = ({ const Value t187331 = K_83517; ({ const Value t187332[] = {get(at15_83446, NM(77), SITE(123258)), get(at15_83446, NM(133), SITE(123259))}; invoke(t187331, NM(311), SITE(123260), t187332, uint32_t(2)); }); }); Value y_83519 = ({ const Value t187333 = K_83517; ({ const Value t187334[] = {get(at15_83446, NM(215), SITE(123261)), get(at15_83446, NM(133), SITE(123262))}; invoke(t187333, NM(312), SITE(123263), t187334, uint32_t(2)); }); });
(void)({ const Value t187335 = c3_83506; ({ const Value t187336[] = {k2_83512, Value(0.0), Value(0.0), k22_83513, Value(((num(ox2_83510) - num(x_83518)) * num(k2_83512))), Value(((num(oy2_83511) - num(y_83519)) * num(k22_83513)))}; invoke(t187335, NM(1069), SITE(123264), t187336, uint32_t(6)); }); });
(void)({ const Value t187337 = c3_83506; invoke(t187337, NM(174), SITE(123265), nullptr, uint32_t(0)); });
if (truthy(see3_83514)) {
{
(void)(leaf4_83457->v = ({ const Value t187338 = get(K_83517, NM(186), SITE(123266)); ({ const Value t187339[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t187338, NM(282), SITE(123267), t187339, uint32_t(1)); }); }));
(void)(hue3_83456->v = Value(function(w13760, "hue3", 1, {K_83517, at15_83446}, 2)));
(void)(tone3_83455->v = made(SHAPE(1981), {Value(less(get(get(K_83517, NM(186), SITE(123268)), NM(218), SITE(123269)), Value(0.3), 1)), ({ const Value t187340[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue3_83456->v, undefined, t187340, uint32_t(1)); }), ({ const Value t187341[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue3_83456->v, undefined, t187341, uint32_t(1)); }), ({ const Value t187342[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue3_83456->v, undefined, t187342, uint32_t(1)); }), ({ const Value t187343[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue3_83456->v, undefined, t187343, uint32_t(1)); }), listed({({ const Value t187344[] = {listed({Value(92.0), Value(96.0), Value(98.0)})}; call(hue3_83456->v, undefined, t187344, uint32_t(1)); }), ({ const Value t187345[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(hue3_83456->v, undefined, t187345, uint32_t(1)); })}), ({ const Value t187347 = get(K_83517, NM(381), SITE(123270)); truthy(t187347) ? t187347 : ({ const Value t187346[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue3_83456->v, undefined, t187346, uint32_t(1)); }); }), (less(get(K_83517, NM(347), SITE(123276)), Value(0.4), 1) ? ({ const Value t187348 = K_83517; ({ const Value t187349[] = {get(get(K_83517, NM(186), SITE(123271)), NM(78), SITE(123272)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_83517, NM(186), SITE(123273)), NM(278), SITE(123274))))))}; invoke(t187348, NM(249), SITE(123275), t187349, uint32_t(3)); }); }) : null)}));
if (truthy(get(at15_83446, NM(1940), SITE(123277)))) {
(void)({ const Value t187350[] = {K_83517}; call(draw4_83447, undefined, t187350, uint32_t(1)); });
} else {
(void)(notes_83454->v = ({ Value t187351 = Value(function(w13761, "", 0, {draw4_83447, K_83517}, 2)); Value t187352 = Value(function(w13762, "", 1, {k2_83512, ox2_83510, m4_83509}, 2)); f105(t187351, t187352, Value(function(w13763, "", 1, {oy2_83511, k22_83513, m4_83509}, 2)), c3_83506); }));
}
}
} else {
(void)({ const Value t187353[] = {K_83517}; call(draw4_83447, undefined, t187353, uint32_t(1)); });
}
return Value(1.0);
}
// f3 104956
Value f13865(double x02_84036, double y02_84037, double x12_84038, double y12_84039, Value c2_84040, double d_84041, Value L3_83988, Value a2_83990, double s2_84003, double o_84004, Value g_84005) { Globals& G = *now_; if (missing(d_84041)) d_84041 = 0.0; 
(void)({ const Value t188191 = L3_83988; ({ const Value t188192[] = {({ const Value t188193[] = {Value((s2_84003 - d_84041)), Value((o_84004 + x02_84036)), add(g_84005, Value(y02_84037))}; call(a2_83990, undefined, t188193, uint32_t(3)); }), ({ const Value t188194[] = {Value((s2_84003 - d_84041)), Value((o_84004 + x12_84038)), add(g_84005, Value(y02_84037))}; call(a2_83990, undefined, t188194, uint32_t(3)); }), ({ const Value t188195[] = {Value((s2_84003 - d_84041)), Value((o_84004 + x12_84038)), add(g_84005, Value(y12_84039))}; call(a2_83990, undefined, t188195, uint32_t(3)); }), ({ const Value t188196[] = {Value((s2_84003 - d_84041)), Value((o_84004 + x02_84036)), add(g_84005, Value(y12_84039))}; call(a2_83990, undefined, t188196, uint32_t(3)); }), c2_84040, Value(3.0)}; invoke(t188191, NM(1650), SITE(123827), t188192, uint32_t(6)); }); });
(void)({ const Value t188197 = L3_83988; ({ const Value t188198[] = {({ const Value t188199[] = {Value(((s2_84003 + 0.2) + d_84041)), Value((o_84004 + x12_84038)), add(g_84005, Value(y02_84037))}; call(a2_83990, undefined, t188199, uint32_t(3)); }), ({ const Value t188200[] = {Value(((s2_84003 + 0.2) + d_84041)), Value((o_84004 + x02_84036)), add(g_84005, Value(y02_84037))}; call(a2_83990, undefined, t188200, uint32_t(3)); }), ({ const Value t188201[] = {Value(((s2_84003 + 0.2) + d_84041)), Value((o_84004 + x02_84036)), add(g_84005, Value(y12_84039))}; call(a2_83990, undefined, t188201, uint32_t(3)); }), ({ const Value t188202[] = {Value(((s2_84003 + 0.2) + d_84041)), Value((o_84004 + x12_84038)), add(g_84005, Value(y12_84039))}; call(a2_83990, undefined, t188202, uint32_t(3)); }), ({ const Value t188203[] = {c2_84040, Value(0.7)}; call(G.dim4_3477, undefined, t188203, uint32_t(2)); }), Value(3.0)}; invoke(t188197, NM(1650), SITE(123828), t188198, uint32_t(6)); }); });
return undefined;
}
// back5 104975
Value f13870(Value x_84069, Value W9_84058) { Globals& G = *now_; 
return ({ const Value t188315[] = {Value(18.6), Value(16.2), Value(({ double t188317 = (num(x_84069) - num(get(W9_84058, NM(6), SITE(123874)))); (t188317 / ({ Value t188316 = get(W9_84058, NM(608), SITE(123875)); (num(t188316) - num(get(W9_84058, NM(6), SITE(123876)))); })); }))}; call(G.mix3_225, undefined, t188315, uint32_t(3)); });
}
// car 106788
Value w13981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84715 = c[0]; Value d_84716 = c[1]; Value c2_84717 = c[2]; Value t189081 = c[3]; if (t189081.undef()) t189081 = Value(0.0); Value kind3_84718 = t189081; 
(void)({ const Value t189082 = self; ({ const Value t189083[] = {X_84715, d_84716}; invoke(t189082, NM(53), SITE(124356), t189083, uint32_t(2)); }); });
Value D10_84719 = add(d_84716, Value(1.75)); double L3_84720 = 4.3; double y_84721 = 0.88; double h4_84722 = 1.42; double a2_84723 = (truthy(kind3_84718) ? 0.15 : 0.75); double b_84724 = (truthy(kind3_84718) ? 2.9 : 3.15);
(void)({ const Value t189084 = self; ({ const Value t189085[] = {X_84715, add(X_84715, Value(L3_84720)), d_84716, D10_84719, Value(0.3), Value(y_84721), c2_84717}; invoke(t189084, NM(107), SITE(124357), t189085, uint32_t(7)); }); });
(void)({ const Value t189086 = self; ({ const Value t189087[] = {listed({listed({add(X_84715, Value(a2_84723)), Value(y_84721), add(d_84716, Value(0.08))}), listed({add(X_84715, Value(b_84724)), Value(y_84721), add(d_84716, Value(0.08))}), listed({Value((num(add(X_84715, Value(b_84724))) - 0.75)), Value(h4_84722), add(d_84716, Value(0.2))}), listed({add(add(X_84715, Value(a2_84723)), Value(0.45)), Value(h4_84722), add(d_84716, Value(0.2))})}), get(G.C2_3574, NM(281), SITE(124358))}; invoke(t189086, NM(674), SITE(124359), t189087, uint32_t(2)); }); });
(void)({ const Value t189088 = self; ({ const Value t189089[] = {add(add(X_84715, Value(a2_84723)), Value(0.45)), Value((num(add(X_84715, Value(b_84724))) - 0.75)), add(d_84716, Value(0.2)), Value((num(D10_84719) - 0.2)), Value(h4_84722), Value(h4_84722), c2_84717}; invoke(t189088, NM(434), SITE(124360), t189089, uint32_t(7)); }); });
(void)({ const Value t189090 = self; ({ const Value t189091[] = {listed({listed({add(X_84715, Value(b_84724)), Value(y_84721), add(d_84716, Value(0.08))}), listed({add(X_84715, Value(b_84724)), Value(y_84721), Value((num(D10_84719) - 0.08))}), listed({Value((num(add(X_84715, Value(b_84724))) - 0.75)), Value(h4_84722), Value((num(D10_84719) - 0.2))}), listed({Value((num(add(X_84715, Value(b_84724))) - 0.75)), Value(h4_84722), add(d_84716, Value(0.2))})}), get(G.C2_3574, NM(281), SITE(124361))}; invoke(t189090, NM(674), SITE(124362), t189091, uint32_t(2)); }); });
(void)({ const Value t189092 = self; ({ const Value t189093[] = {listed({listed({add(X_84715, Value(a2_84723)), Value(y_84721), add(d_84716, Value(0.08))}), listed({add(X_84715, Value(a2_84723)), Value(y_84721), Value((num(D10_84719) - 0.08))}), listed({add(add(X_84715, Value(a2_84723)), Value(0.45)), Value(h4_84722), Value((num(D10_84719) - 0.2))}), listed({add(add(X_84715, Value(a2_84723)), Value(0.45)), Value(h4_84722), add(d_84716, Value(0.2))})}), get(G.C2_3574, NM(281), SITE(124363))}; invoke(t189092, NM(674), SITE(124364), t189093, uint32_t(2)); }); });
(void)({ const Value t189094 = self; ({ const Value t189095[] = {listed({add(X_84715, Value(0.85)), Value((num(add(X_84715, Value(L3_84720))) - 0.85))}), Value((num(d_84716) - 0.03)), Value(0.32)}; invoke(t189094, NM(1458), SITE(124365), t189095, uint32_t(3)); }); });
return undefined;
}
// up 107615
Value w14074(const Call& c) { (void)c;      
return TX(8859);
}
// build 107669
Value w14079(const Call& c) { Globals& G = *now_; (void)c;     Value K_85417 = c[0]; Value X_85418 = c[1]; Value near13_85419 = c[2]; Value s2_85420 = c[3]; 
Value n3_85421 = get(K_85417, NM(140), SITE(124979));
if (truthy(get(get(K_85417, NM(1797), SITE(124980)), NM(63), SITE(124981)))) {
{
(void)({ const Value t190480 = K_85417; ({ const Value t190481[] = {add(X_85418, Value(12.0)), Value(30.0)}; invoke(t190480, NM(53), SITE(124982), t190481, uint32_t(2)); }); });
(void)({ const Value t190482 = K_85417; ({ const Value t190483[] = {Value((num(X_85418) - 4.0)), add(X_85418, Value(30.0)), Value(26.0), Value(36.0), Value((-0.4)), Value(4.6), listed({Value(98.0), Value(112.0), Value(66.0)})}; invoke(t190482, NM(434), SITE(124983), t190483, uint32_t(7)); }); });
(void)({ const Value t190484 = K_85417; ({ const Value t190485[] = {Value((num(X_85418) - 4.0)), add(X_85418, Value(30.0)), Value(36.0), Value(40.0), Value(4.6), Value(4.6), listed({Value(118.0), Value(120.0), Value(82.0)})}; invoke(t190484, NM(434), SITE(124984), t190485, uint32_t(7)); }); });
(void)({ const Value t190486 = K_85417; ({ const Value t190487[] = {Value((num(X_85418) - 4.0)), add(X_85418, Value(30.0)), Value(52.0), Value(40.0), Value((-0.4)), Value(4.6), listed({Value(84.0), Value(98.0), Value(58.0)})}; invoke(t190486, NM(434), SITE(124985), t190487, uint32_t(7)); }); });
if (less(near13_85419, Value(0.3), 1)) {
{ double i_85422 = 0.0;
for (; ({ double t190489 = i_85422; (t190489 < (9.0 * num(near13_85419))); }); (i_85422 = (i_85422 + 1.0))) {
{
Value u_85423 = ({ const Value t190490 = K_85417; invoke(t190490, NM(152), SITE(124986), nullptr, uint32_t(0)); }); double d_85424 = (27.5 + (8.0 * num(u_85423)));
(void)({ const Value t190491 = K_85417; ({ const Value t190492[] = {add(X_85418, Value((25.0 * num(({ const Value t190493 = K_85417; invoke(t190493, NM(152), SITE(124987), nullptr, uint32_t(0)); }))))), Value(d_85424), Value((0.1 + ((4.9 * (d_85424 - 26.0)) / 10.0))), Value(1.0)}; invoke(t190491, NM(1682), SITE(124988), t190492, uint32_t(4)); }); });
}
} }
}
}
}
if (less(s2_85420, Value(0.0), 0)) {
{
if (equal(n3_85421, Value((-1.0)))) {
{
(void)({ const Value t190494 = K_85417; ({ const Value t190495[] = {add(X_85418, Value(8.0)), Value(9.0)}; invoke(t190494, NM(53), SITE(124989), t190495, uint32_t(2)); }); });
(void)({ const Value t190496 = K_85417; ({ const Value t190497[] = {add(X_85418, Value(1.0)), add(X_85418, Value(17.0)), Value(9.0), Value(16.0), Value(0.0), Value(3.4), get(G.C2_3574, NM(1735), SITE(124990))}; invoke(t190496, NM(107), SITE(124991), t190497, uint32_t(7)); }); });
(void)({ const Value t190498 = K_85417; ({ const Value t190499[] = {add(X_85418, Value(5.0)), add(X_85418, Value(12.0)), Value(9.6), Value(15.0), Value(3.4), Value(6.2), get(G.C2_3574, NM(1735), SITE(124992))}; invoke(t190498, NM(107), SITE(124993), t190499, uint32_t(7)); }); });
(void)({ const Value t190500 = K_85417; ({ const Value t190501[] = {add(X_85418, Value(4.4)), add(X_85418, Value(12.6)), Value(9.0), Value(15.6), Value(6.2), Value(8.5), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t190500, NM(107), SITE(124994), t190501, uint32_t(7)); }); });
(void)({ const Value t190502 = K_85417; ({ const Value t190503[] = {add(X_85418, Value(4.7)), add(X_85418, Value(12.3)), Value(6.7), Value(8.0), Value(8.97), get(G.C2_3574, NM(281), SITE(124995))}; invoke(t190502, NM(356), SITE(124996), t190503, uint32_t(6)); }); });
{ double i_85425 = 1.0;
for (; (i_85425 < 5.0); (i_85425 = (i_85425 + 1.0))) {
(void)({ const Value t190505 = K_85417; ({ const Value t190506[] = {Value((num(({ Value t190507 = add(X_85418, Value(4.7)); add(t190507, Value((i_85425 * 1.52))); })) - 0.05)), add(({ Value t190508 = add(X_85418, Value(4.7)); add(t190508, Value((i_85425 * 1.52))); }), Value(0.05)), Value(6.7), Value(8.0), Value(8.95), get(G.C2_3574, NM(1735), SITE(124997))}; invoke(t190505, NM(356), SITE(124998), t190506, uint32_t(6)); }); });
} }
(void)({ const Value t190509 = K_85417; ({ const Value t190510[] = {add(X_85418, Value(4.0)), add(X_85418, Value(13.0)), Value(8.6), Value(16.0), Value(8.5), Value(8.7), ({ const Value t190511[] = {get(G.C2_3574, NM(218), SITE(124999)), Value(1.6)}; call(G.dim8_3573, undefined, t190511, uint32_t(2)); })}; invoke(t190509, NM(107), SITE(125000), t190510, uint32_t(7)); }); });
{ double i_85426 = 0.0;
for (; (i_85426 < 4.0); (i_85426 = (i_85426 + 1.0))) {
(void)({ const Value t190513 = K_85417; ({ const Value t190514[] = {({ Value t190515 = add(X_85418, Value(2.2)); add(t190515, Value((i_85426 * 3.8))); }), ({ Value t190516 = add(X_85418, Value(4.0)); add(t190516, Value((i_85426 * 3.8))); }), Value(1.1), Value(2.4), Value(8.97), get(G.C2_3574, NM(281), SITE(125001))}; invoke(t190513, NM(356), SITE(125002), t190514, uint32_t(6)); }); });
} }
(void)({ const Value t190517 = K_85417; ({ const Value t190518[] = {add(X_85418, Value(21.0)), Value(9.0)}; invoke(t190517, NM(1037), SITE(125003), t190518, uint32_t(2)); }); });
(void)({ const Value t190519 = K_85417; ({ const Value t190520[] = {X_85418, add(X_85418, Value(25.0)), Value(0.8), Value(0.75)}; invoke(t190519, NM(1738), SITE(125004), t190520, uint32_t(4)); }); });
}
} else {
if (equal(n3_85421, Value(2.0))) {
{
(void)({ const Value t190521 = K_85417; ({ const Value t190522[] = {add(X_85418, Value(12.0)), Value(14.0)}; invoke(t190521, NM(53), SITE(125005), t190522, uint32_t(2)); }); });
Value a2_85427 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.6), Value(3.6)}), listed({Value(2.6), Value(6.2)}), listed({Value(6.0), Value(8.0)}), listed({Value(10.5), Value(8.7)}), listed({Value(15.0), Value(8.0)}), listed({Value(18.4), Value(6.2)}), listed({Value(20.4), Value(3.6)}), listed({Value(21.0), Value(0.0)})});
{ double i_85428 = 0.0;
for (; (i_85428 < 4.0); (i_85428 = (i_85428 + 1.0))) {
{
Value L3_85429 = element(a2_85427, i_85428); Value M7_85430 = element(a2_85427, (i_85428 + 1.0)); Value Q5_85431 = element(a2_85427, (8.0 - i_85428)); Value P15_85432 = element(a2_85427, (7.0 - i_85428));
(void)({ const Value t190524 = K_85417; ({ const Value t190525[] = {listed({listed({add(X_85418, element(L3_85429, 0.0)), element(L3_85429, 1.0), Value(14.0)}), listed({add(X_85418, element(Q5_85431, 0.0)), element(Q5_85431, 1.0), Value(14.0)}), listed({add(X_85418, element(P15_85432, 0.0)), element(P15_85432, 1.0), Value(14.0)}), listed({add(X_85418, element(M7_85430, 0.0)), element(M7_85430, 1.0), Value(14.0)})}), ({ const Value t190526[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.96 - (0.03 * i_85428)))}; call(G.dim8_3573, undefined, t190526, uint32_t(2)); })}; invoke(t190524, NM(674), SITE(125006), t190525, uint32_t(2)); }); });
}
} }
(void)({ const Value t190527 = K_85417; ({ const Value t190528[] = {add(X_85418, Value(3.4)), add(X_85418, Value(17.6)), Value(0.0), Value(5.4), Value(13.96), listed({Value(58.0), Value(62.0), Value(60.0)})}; invoke(t190527, NM(356), SITE(125007), t190528, uint32_t(6)); }); });
{ double i_85433 = 0.0;
for (; (i_85433 < 3.0); (i_85433 = (i_85433 + 1.0))) {
(void)({ const Value t190530 = K_85417; ({ const Value t190531[] = {({ Value t190532 = add(X_85418, Value(3.4)); add(t190532, Value((i_85433 * 1.6))); }), ({ Value t190533 = add(X_85418, Value(4.9)); add(t190533, Value((i_85433 * 1.6))); }), Value(0.0), Value(5.4), Value(13.93), listed({Value(128.0), Value(134.0), Value(122.0)})}; invoke(t190530, NM(356), SITE(125008), t190531, uint32_t(6)); }); });
} }
{ double i_85434 = 0.0;
for (; (i_85434 < 8.0); (i_85434 = (i_85434 + 1.0))) {
{
Value L3_85435 = element(a2_85427, i_85434); Value M7_85436 = element(a2_85427, (i_85434 + 1.0));
(void)({ const Value t190535 = K_85417; ({ const Value t190536[] = {listed({listed({add(X_85418, element(L3_85435, 0.0)), element(L3_85435, 1.0), Value(14.0)}), listed({add(X_85418, element(M7_85436, 0.0)), element(M7_85436, 1.0), Value(14.0)}), listed({add(X_85418, element(M7_85436, 0.0)), element(M7_85436, 1.0), Value(30.0)}), listed({add(X_85418, element(L3_85435, 0.0)), element(L3_85435, 1.0), Value(30.0)})}), ({ const Value t190537[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.78 + (0.04 * i_85434)))}; call(G.dim8_3573, undefined, t190537, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t190535, NM(674), SITE(125009), t190536, uint32_t(4)); }); });
}
} }
(void)({ const Value t190538 = K_85417; ({ const Value t190539[] = {add(X_85418, Value(9.0)), Value(12.0), ({ const Value t190540 = K_85417; ({ const Value t190541[] = {G.CARS2_3577}; invoke(t190540, NM(946), SITE(125010), t190541, uint32_t(1)); }); })}; invoke(t190538, NM(957), SITE(125011), t190539, uint32_t(3)); }); });
(void)({ const Value t190542 = K_85417; ({ const Value t190543[] = {X_85418, add(X_85418, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t190542, NM(1738), SITE(125012), t190543, uint32_t(4)); }); });
}
} else {
(void)({ const Value t190544[] = {K_85417, X_85418, near13_85419, s2_85420, made(SHAPE(1483), {Value(1.0)})}; call(G.fields_6988, undefined, t190544, uint32_t(5)); });
}
}
}
} else {
(void)({ const Value t190545[] = {K_85417, X_85418, near13_85419, s2_85420, made(SHAPE(1483), {Value(2.0)})}; call(G.fields_6988, undefined, t190545, uint32_t(5)); });
}
if ((Jmod(num(n3_85421), 2.0) == 0.0)) {
(void)({ const Value t190546 = K_85417; ({ const Value t190547[] = {Value((num(X_85418) - 2.6)), Value(3.0)}; invoke(t190546, NM(3170), SITE(125013), t190547, uint32_t(2)); }); });
}
if ((Jmod(num(n3_85421), 3.0) == 1.0)) {
(void)({ const Value t190548 = K_85417; ({ const Value t190549[] = {add(X_85418, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t190550 = K_85417; ({ const Value t190551[] = {listed({get(G.C2_3574, NM(1563), SITE(125014)), get(G.C2_3574, NM(1126), SITE(125015)), get(G.C2_3574, NM(1741), SITE(125016))})}; invoke(t190550, NM(946), SITE(125017), t190551, uint32_t(1)); }); }), get(G.C2_3574, NM(347), SITE(125018))}; invoke(t190548, NM(3171), SITE(125019), t190549, uint32_t(5)); }); });
}
return undefined;
}
// build 107916
Value w14089(const Call& c) { Globals& G = *now_; (void)c;     Value K_85491 = c[0]; Value X_85492 = c[1]; Value near13_85493 = c[2]; Value s2_85494 = c[3]; 
Value n3_85495 = get(K_85491, NM(140), SITE(125194));
(void)({ const Value t190858 = K_85491; ({ const Value t190859[] = {add(X_85492, Value(12.0)), Value(1.0)}; invoke(t190858, NM(53), SITE(125195), t190859, uint32_t(2)); }); });
(void)({ const double t190860 = (0.3 + (0.7 * num(near13_85493))); set(K_85491, NM(542), Value(t190860), SITE(125196)); t190860; });
(void)({ const Value t190861 = K_85491; ({ const Value t190862[] = {X_85492, add(X_85492, Value(25.0)), Value(0.85), Value(0.85)}; invoke(t190861, NM(1738), SITE(125197), t190862, uint32_t(4)); }); });
(void)({ const double t190863 = 1.0; set(K_85491, NM(542), Value(t190863), SITE(125198)); t190863; });
if (((less(s2_85494, Value(0.0), 0) && (equal(n3_85495, Value(0.0)) || equal(n3_85495, Value(1.0)))) || (less(s2_85494, Value(0.0), 1) && equal(n3_85495, Value(1.0))))) {
{
(void)({ const Value t190864 = K_85491; ({ const Value t190865[] = {add(X_85492, Value(1.0)), Value(22.0), Value(2.4), Value(5.0), listed({Value(170.0), Value(150.0), Value(118.0)})}; invoke(t190864, NM(656), SITE(125199), t190865, uint32_t(5)); }); });
if (equal(n3_85495, Value(0.0))) {
(void)({ const Value t190866 = K_85491; ({ const Value t190867[] = {add(X_85492, Value(24.0)), Value(2.0), Value(3.0)}; invoke(t190866, NM(3175), SITE(125200), t190867, uint32_t(3)); }); });
}
}
} else {
{
Value x_85496 = X_85492;
if (equal(n3_85495, Value((less(s2_85494, Value(0.0), 0) ? 3.0 : 0.0)))) {
{
(void)({ const Value t190868 = K_85491; ({ const Value t190869[] = {add(x_85496, Value(6.0)), Value(7.0)}; invoke(t190868, NM(53), SITE(125201), t190869, uint32_t(2)); }); });
for (Walk t190870(listed({Value(0.4), Value(5.0), Value(9.6)})); t190870.next();) { Value a2_85497 = t190870.now();
(void)({ const Value t190871 = K_85491; ({ const Value t190872[] = {add(x_85496, a2_85497), Value(6.0), Value(0.0), Value(2.7), Value(0.14), get(G.C2_3574, NM(224), SITE(125202))}; invoke(t190871, NM(478), SITE(125203), t190872, uint32_t(6)); }); });
}
(void)({ const Value t190873 = K_85491; ({ const Value t190874[] = {Value((num(x_85496) - 0.8)), add(x_85496, Value(10.8)), Value(5.0), Value(8.4), Value(2.2), Value(4.6), listed({Value(172.0), Value(146.0), Value(98.0)})}; invoke(t190873, NM(434), SITE(125204), t190874, uint32_t(7)); }); });
(void)({ const Value t190875 = K_85491; ({ const Value t190876[] = {Value((num(x_85496) - 0.8)), add(x_85496, Value(10.8)), Value(11.8), Value(8.4), Value(2.2), Value(4.6), ({ const Value t190877[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value(0.82)}; call(G.dim8_3573, undefined, t190877, uint32_t(2)); })}; invoke(t190875, NM(434), SITE(125205), t190876, uint32_t(7)); }); });
(void)({ const Value t190878 = K_85491; ({ const Value t190879[] = {add(x_85496, Value(0.6)), add(x_85496, Value(9.4)), Value(6.4), Value(7.1), Value(0.0), Value(1.08), listed({Value(146.0), Value(112.0), Value(76.0)})}; invoke(t190878, NM(107), SITE(125206), t190879, uint32_t(7)); }); });
(void)({ const Value t190880 = K_85491; ({ const Value t190881[] = {add(x_85496, Value(0.6)), add(x_85496, Value(9.4)), Value(0.4), Value(0.6), Value(6.37), listed({Value(84.0), Value(122.0), Value(124.0)})}; invoke(t190880, NM(356), SITE(125207), t190881, uint32_t(6)); }); });
{ double i_85498 = 0.0;
for (; (i_85498 < 6.0); (i_85498 = (i_85498 + 1.0))) {
{
(void)({ const Value t190883 = K_85491; ({ const Value t190884[] = {({ Value t190885 = add(x_85496, Value(1.2)); add(t190885, Value((i_85498 * 1.5))); }), Value(5.6), Value(0.0), Value(0.7), Value(0.08), get(G.C2_3574, NM(1748), SITE(125208))}; invoke(t190883, NM(478), SITE(125209), t190884, uint32_t(6)); }); });
(void)({ const Value t190886 = K_85491; ({ const Value t190887[] = {({ Value t190888 = add(x_85496, Value(1.2)); add(t190888, Value((i_85498 * 1.5))); }), Value(5.7), Value(0.72), Value(1.0)}; invoke(t190886, NM(1682), SITE(125210), t190887, uint32_t(4)); }); });
}
} }
{ double i_85499 = 0.0;
for (; (i_85499 < 12.0); (i_85499 = (i_85499 + 1.0))) {
(void)({ const Value t190890 = K_85491; ({ const Value t190891[] = {({ Value t190892 = add(x_85496, Value(1.0)); add(t190892, Value((i_85499 * 0.7))); }), ({ Value t190893 = add(x_85496, Value(1.16)); add(t190893, Value((i_85499 * 0.7))); }), Value(1.7), Value(2.02), Value(9.6), ({ const Value t190894 = K_85491; ({ const Value t190895[] = {listed({listed({Value(112.0), Value(140.0), Value(104.0)}), listed({Value(168.0), Value(116.0), Value(64.0)}), listed({Value(150.0), Value(160.0), Value(160.0)})})}; invoke(t190894, NM(946), SITE(125211), t190895, uint32_t(1)); }); })}; invoke(t190890, NM(356), SITE(125212), t190891, uint32_t(6)); }); });
} }
(void)({ const Value t190896 = K_85491; ({ const Value t190897[] = {add(x_85496, Value(0.6)), add(x_85496, Value(9.4)), Value(1.62), Value(1.7), Value(9.6), get(G.C2_3574, NM(651), SITE(125213))}; invoke(t190896, NM(356), SITE(125214), t190897, uint32_t(6)); }); });
(void)({ const Value t190898 = K_85491; ({ const Value t190899[] = {add(x_85496, Value(0.2)), add(x_85496, Value(9.8)), Value(2.24), Value(2.29), Value(5.4), get(G.C2_3574, NM(272), SITE(125215)), Value(2.0)}; invoke(t190898, NM(356), SITE(125216), t190899, uint32_t(7)); }); });
(void)({ const Value t190900 = get(K_85491, NM(273), SITE(125217)); ({ const Value t190901[] = {made(SHAPE(1991), {add(x_85496, Value(5.0)), Value(6.0), Value(2.3), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.44), Value(1.6), Value(1.0)})}; invoke(t190900, NM(2), SITE(125218), t190901, uint32_t(1)); }); });
(void)(x_85496 = add(x_85496, Value(13.0)));
}
}
if (equal(n3_85495, Value((less(s2_85494, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t190902 = K_85491; ({ const Value t190903[] = {add(x_85496, Value(3.0)), Value(10.0)}; invoke(t190902, NM(53), SITE(125219), t190903, uint32_t(2)); }); });
for (Walk t190904(listed({Value(0.0), Value(2.6)})); t190904.next();) { Value a2_85500 = t190904.now();
for (Walk t190905(listed({Value(10.0), Value(12.4)})); t190905.next();) { Value d_85501 = t190905.now();
{
(void)({ const Value t190906 = K_85491; ({ const Value t190907[] = {Value((num(add(add(x_85496, Value(1.6)), a2_85500)) - 0.08)), Value(0.0), d_85501, ({ Value t190908 = add(x_85496, Value(1.8)); add(t190908, Value((num(a2_85500) * 0.8))); }), Value(2.6), d_85501, Value(0.1), get(G.C2_3574, NM(347), SITE(125220))}; invoke(t190906, NM(603), SITE(125221), t190907, uint32_t(8)); }); });
(void)({ const Value t190909 = K_85491; ({ const Value t190910[] = {add(add(x_85496, Value(1.7)), a2_85500), d_85501, Value(0.0), Value(2.6), Value(0.14), get(G.C2_3574, NM(347), SITE(125222))}; invoke(t190909, NM(478), SITE(125223), t190910, uint32_t(6)); }); });
}
}
}
(void)({ const Value t190911 = K_85491; ({ const Value t190912[] = {add(x_85496, Value(1.2)), add(x_85496, Value(4.9)), Value(9.4), Value(12.8), Value(2.6), Value(2.75), get(G.C2_3574, NM(347), SITE(125224))}; invoke(t190911, NM(107), SITE(125225), t190912, uint32_t(7)); }); });
(void)({ const Value t190913 = K_85491; ({ const Value t190914[] = {add(x_85496, Value(1.7)), add(x_85496, Value(4.4)), Value(10.0), Value(12.3), Value(2.75), Value(4.9), listed({Value(176.0), Value(192.0), Value(184.0)})}; invoke(t190913, NM(107), SITE(125226), t190914, uint32_t(7)); }); });
(void)({ const Value t190915 = K_85491; ({ const Value t190916[] = {add(x_85496, Value(2.1)), add(x_85496, Value(4.0)), Value(3.6), Value(4.6), Value(9.97), get(G.C2_3574, NM(281), SITE(125227))}; invoke(t190915, NM(356), SITE(125228), t190916, uint32_t(6)); }); });
(void)({ const Value t190917 = K_85491; ({ const Value t190918[] = {add(x_85496, Value(1.2)), add(x_85496, Value(4.9)), Value(9.2), Value(12.8), Value(5.1), Value(4.8), listed({Value(150.0), Value(74.0), Value(60.0)})}; invoke(t190917, NM(434), SITE(125229), t190918, uint32_t(7)); }); });
(void)({ const Value t190919 = K_85491; ({ const Value t190920[] = {add(x_85496, Value(4.9)), Value(2.6), Value(9.6), add(x_85496, Value(7.4)), Value(0.0), Value(9.6), Value(0.16), get(G.C2_3574, NM(347), SITE(125230))}; invoke(t190919, NM(603), SITE(125231), t190920, uint32_t(8)); }); });
(void)(x_85496 = add(x_85496, Value(9.0)));
}
}
while (({ Value t190921 = x_85496; less(t190921, add(X_85492, Value(24.0)), 0); })) {
{
Value q2_85502 = ({ const Value t190922 = K_85491; invoke(t190922, NM(152), SITE(125232), nullptr, uint32_t(0)); });
if (({ Value t190924 = ({ const Value t190923 = K_85491; invoke(t190923, NM(152), SITE(125233), nullptr, uint32_t(0)); }); less(t190924, Value((0.35 + (0.65 * num(near13_85493)))), 1); })) {
{
(void)(x_85496 = add(x_85496, Value(6.0)));
continue;
}
}
if (less(q2_85502, Value(0.3), 0)) {
{
(void)({ const Value t190925 = K_85491; ({ const Value t190926[] = {add(x_85496, Value(1.4)), Value((5.0 + (5.0 * num(({ const Value t190927 = K_85491; invoke(t190927, NM(152), SITE(125234), nullptr, uint32_t(0)); }))))), ({ const Value t190928 = K_85491; ({ const Value t190929[] = {listed({listed({Value(156.0), Value(70.0), Value(58.0)}), listed({Value(92.0), Value(128.0), Value(138.0)}), listed({Value(196.0), Value(164.0), Value(92.0)}), listed({Value(204.0), Value(198.0), Value(182.0)})})}; invoke(t190928, NM(946), SITE(125235), t190929, uint32_t(1)); }); })}; invoke(t190925, NM(1742), SITE(125236), t190926, uint32_t(3)); }); });
(void)({ const Value t190930 = K_85491; ({ const Value t190931[] = {add(x_85496, Value(0.7)), Value(6.0)}; invoke(t190930, NM(3172), SITE(125237), t190931, uint32_t(2)); }); });
(void)({ const Value t190932 = K_85491; ({ const Value t190933[] = {add(x_85496, Value(2.0)), Value(6.0)}; invoke(t190932, NM(3172), SITE(125238), t190933, uint32_t(2)); }); });
(void)(x_85496 = add(x_85496, Value(3.6)));
}
} else {
if (less(q2_85502, Value(0.5), 0)) {
{
(void)({ const Value t190934 = K_85491; ({ const Value t190935[] = {x_85496, Value(8.0), ({ const Value t190936 = K_85491; ({ const Value t190937[] = {G.CARS2_3577}; invoke(t190936, NM(946), SITE(125239), t190937, uint32_t(1)); }); }), Value(3.0)}; invoke(t190934, NM(1747), SITE(125240), t190935, uint32_t(4)); }); });
(void)(x_85496 = add(x_85496, Value(6.0)));
}
} else {
if (less(q2_85502, Value(0.68), 0)) {
{
(void)({ const Value t190938 = K_85491; ({ const Value t190939[] = {x_85496, Value(5.4), ({ const Value t190940 = K_85491; ({ const Value t190941[] = {listed({listed({Value(190.0), Value(196.0), Value(190.0)}), listed({Value(172.0), Value(150.0), Value(104.0)}), listed({Value(120.0), Value(150.0), Value(152.0)})})}; invoke(t190940, NM(946), SITE(125241), t190941, uint32_t(1)); }); })}; invoke(t190938, NM(1739), SITE(125242), t190939, uint32_t(3)); }); });
(void)(x_85496 = add(x_85496, Value(7.0)));
}
} else {
if (less(q2_85502, Value(0.84), 0)) {
{
(void)({ const Value t190942 = K_85491; ({ const Value t190943[] = {x_85496, Value(9.0), ({ const Value t190944 = K_85491; ({ const Value t190945[] = {listed({listed({Value(150.0), Value(164.0), Value(156.0)}), listed({Value(186.0), Value(180.0), Value(164.0)}), listed({Value(120.0), Value(92.0), Value(70.0)})})}; invoke(t190944, NM(946), SITE(125243), t190945, uint32_t(1)); }); }), Value(4.6), Value(2.0)}; invoke(t190942, NM(1743), SITE(125244), t190943, uint32_t(5)); }); });
(void)({ const Value t190946 = K_85491; ({ const Value t190947[] = {x_85496, Value(9.0)}; invoke(t190946, NM(53), SITE(125245), t190947, uint32_t(2)); }); });
(void)({ const Value t190948 = K_85491; ({ const Value t190949[] = {add(x_85496, Value(0.4)), add(x_85496, Value(3.2)), Value(9.4), Value(10.2), Value(2.06), Value(2.16), listed({Value(196.0), Value(160.0), Value(88.0)})}; invoke(t190948, NM(107), SITE(125246), t190949, uint32_t(7)); }); });
(void)(x_85496 = add(x_85496, Value(6.0)));
}
} else {
{
(void)({ const Value t190950 = K_85491; ({ const Value t190951[] = {x_85496, Value(6.0), Value(3.4), ({ const Value t190952 = K_85491; ({ const Value t190953[] = {G.TENTS_3575}; invoke(t190952, NM(946), SITE(125247), t190953, uint32_t(1)); }); })}; invoke(t190950, NM(1744), SITE(125248), t190951, uint32_t(4)); }); });
(void)({ const Value t190954 = K_85491; ({ const Value t190955[] = {add(x_85496, Value(0.8)), Value(7.0)}; invoke(t190954, NM(3172), SITE(125249), t190955, uint32_t(2)); }); });
(void)({ const Value t190956 = K_85491; ({ const Value t190957[] = {add(x_85496, Value(1.9)), Value(7.0)}; invoke(t190956, NM(3172), SITE(125250), t190957, uint32_t(2)); }); });
(void)(x_85496 = add(x_85496, Value(4.6)));
}
}
}
}
}
}
}
}
}
{ double i_85503 = 0.0;
for (; (i_85503 < 2.0); (i_85503 = (i_85503 + 1.0))) {
if (less(({ const Value t190959 = K_85491; invoke(t190959, NM(152), SITE(125251), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t190960 = K_85491; ({ const Value t190961[] = {({ Value t190963 = add(X_85492, Value(4.0)); add(t190963, Value((22.0 * num(({ const Value t190962 = K_85491; invoke(t190962, NM(152), SITE(125252), nullptr, uint32_t(0)); }))))); }), Value((14.5 + (3.0 * num(({ const Value t190964 = K_85491; invoke(t190964, NM(152), SITE(125253), nullptr, uint32_t(0)); }))))), Value((6.5 + (3.0 * num(({ const Value t190965 = K_85491; invoke(t190965, NM(152), SITE(125254), nullptr, uint32_t(0)); })))))}; invoke(t190960, NM(3176), SITE(125255), t190961, uint32_t(3)); }); });
}
} }
if ((Jmod(num(n3_85495), 2.0) == 0.0)) {
(void)({ const Value t190966 = K_85491; ({ const Value t190967[] = {Value((num(X_85492) - 2.5)), Value(1.4), Value(9.0)}; invoke(t190966, NM(498), SITE(125256), t190967, uint32_t(3)); }); });
}
return undefined;
}
// up6 109243
double f14148(Value s2_85766, Value o_85767, Value sc_85755, Value out10_85758) { 
Value p_85768 = ({ const Value t191807 = sc_85755; ({ const Value t191808[] = {s2_85766, out10_85758}; invoke(t191807, NM(188), SITE(125717), t191808, uint32_t(2)); }); });
return (less(o_85767, add(get(p_85768, NM(1689), SITE(125720)), Value(0.05)), 1) ? ({ Value t191811 = ({ const Value t191809 = sc_85755; ({ const Value t191810[] = {p_85768, Value(1.0), o_85767, s2_85766}; invoke(t191809, NM(1194), SITE(125718), t191810, uint32_t(4)); }); }); (num(t191811) - num(get(p_85768, NM(215), SITE(125719)))); }) : 0.0);
}
Value w14148(const Call& c) { (void)c; const Value sc_85755 = c.fn->held_()[0]; const Value out10_85758 = c.fn->held_()[1]; return Value(f14148(c[0], c[1], sc_85755, out10_85758)); }
// constructor 109586
Value w14167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_85812 = c[0]; Value stamps_85813 = c[1]; 
(void)({ const Value t191871 = gl_85812; set(self, NM(327), t191871, SITE(125758)); t191871; });
(void)({ const Value t191872 = stamps_85813; set(self, NM(146), t191872, SITE(125759)); t191872; });
(void)({ const Value t191875 = ({ const Value t191873 = gl_85812; ({ const Value t191874[] = {Value(G.S14_3660), Value(G.S14_3660)}; invoke(t191873, NM(1344), SITE(125760), t191874, uint32_t(2)); }); }); set(self, NM(1344), t191875, SITE(125761)); t191875; });
(void)({ const Value t191876 = construct(global(NM(412), SITE(125762)), nullptr, uint32_t(0)); set(self, NM(1635), t191876, SITE(125763)); t191876; });
(void)({ const Value t191877 = call(G.sheet3_3663, undefined, nullptr, uint32_t(0)); set(self, NM(154), t191877, SITE(125764)); t191877; });
(void)({ const Value t191879 = ({ const Value t191878[] = {Value((24.0 * 60000.0))}; construct(global(NM(1800), SITE(125765)), t191878, uint32_t(1)); }); set(self, NM(121), t191879, SITE(125766)); t191879; });
(void)({ const Value t191881 = ({ const Value t191880[] = {get(self, NM(121), SITE(125767))}; construct(global(NM(528), SITE(125768)), t191880, uint32_t(1)); }); set(self, NM(196), t191881, SITE(125769)); t191881; });
(void)({ const Value t191883 = ({ const Value t191882[] = {get(self, NM(121), SITE(125770))}; construct(global(NM(1165), SITE(125771)), t191882, uint32_t(1)); }); set(self, NM(878), t191883, SITE(125772)); t191883; });
return self;
}
// make 109755
Value w14185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_85903 = c[0]; Value out10_85904 = c[1]; Value D10_85905 = c[2]; const Value t192079 = c[3]; needObject(t192079); Value tun_85906 = get(t192079, NM(1700), SITE(125905)); Value bri_85907 = get(t192079, NM(1701), SITE(125906)); Value town2_85908 = get(t192079, NM(124), SITE(125907)); 
Value w_85909 = get(sc_85903, NM(4), SITE(125908)); Value land2_85910 = get(sc_85903, NM(78), SITE(125909)); Value S03_85911 = get(out10_85904, NM(77), SITE(125910)); Value len2_85912 = get(out10_85904, NM(58), SITE(125911)); Value K_85913 = ({ const Value t192080 = self; ({ const Value t192081[] = {add(S03_85911, Value((num(len2_85912) / 2.0)))}; invoke(t192080, NM(1124), SITE(125912), t192081, uint32_t(1)); }); });
if (!truthy(K_85913)) {
return undefined;
}
(void)({ const double t192082 = 0.0; set(self, NM(140), Value(t192082), SITE(125913)); t192082; });
Value LEAFS2_85915 = ({ const Value t192083 = get(K_85913, NM(1398), SITE(125914)); truthy(t192083) ? t192083 : Value(object()); }); double warm16_85916 = (1.0 - num(({ const Value t192084 = get(K_85913, NM(291), SITE(125915)); truthy(t192084) ? t192084 : Value(0.0); }))); Value autumn2_85917 = ({ const Value t192085 = get(K_85913, NM(295), SITE(125916)); truthy(t192085) ? t192085 : Value(0.0); }); Value all6_85919 = Value(array());

for (Walk t192086(listed({Value((-1.0)), Value(1.0)})); t192086.next();) { Value side7_85928 = t192086.now();
{ double m3_85929 = 0.0;
for (; less(Value(m3_85929), len2_85912, 0); (void)(m3_85929 = (m3_85929 + 1.0))) {
{
Value s2_85930 = add(S03_85911, Value(m3_85929)); const Value t192090 = listOf(({ const Value t192088 = w_85909; ({ const Value t192089[] = {s2_85930}; invoke(t192088, NM(416), SITE(125917), t192089, uint32_t(1)); }); })); Value a2_85931 = element(t192090, 0.0); Value b_85932 = element(t192090, 1.0); Value t_85933 = element(t192090, 2.0); Value id_85934 = (less(({ const Value t192091[] = {get(w_85909, NM(131), SITE(125918)), Value(77.0), s2_85930}; call(G.hash_228, undefined, t192091, uint32_t(3)); }), t_85933, 0) ? b_85932 : a2_85931); Value R4_85935 = element(get(land2_85910, NM(389), SITE(125919)), id_85934);
if (truthy(({ const Value t192105 = ({ const Value t192099 = ({ const Value t192098 = ({ const bool t192095 = !truthy(R4_85935); t192095 ? Value(t192095) : ({ const Value t192094 = ({ const Value t192093 = get(R4_85935, NM(124), SITE(125920)); truthy(t192093) ? t192093 : ({ const Value t192092 = get(R4_85935, NM(1594), SITE(125921)); !truthy(t192092) ? t192092 : Value(!truthy(get(R4_85935, NM(477), SITE(125922)))); }); }); !truthy(t192094) ? t192094 : Value(!truthy(get(R4_85935, NM(463), SITE(125923)))); }); }); truthy(t192098) ? t192098 : ({ const Value t192096 = town2_85908; ({ const Value t192097[] = {Value(function(w14191, "", 1, {s2_85930}, 2))}; invoke(t192096, NM(55), SITE(125924), t192097, uint32_t(1)); }); }); }); truthy(t192099) ? t192099 : Value(!f14187(s2_85930, tun_85906, bri_85907)); }); truthy(t192105) ? t192105 : ({ Value t192101; t192101 = ({ const Value t192102 = land2_85910; const Value t192103 = get(t192102, NM(374), SITE(125925)); if (t192103.none()) goto L192100; ({ const Value t192104[] = {w_85909, s2_85930}; call(t192103, t192102, t192104, uint32_t(2)); }); }); L192100: t192101; }); }))) {
continue;
}
bool arid_85936 = !!truthy(get(R4_85935, NM(497), SITE(125926))); bool bald_85937 = !!truthy(get(R4_85935, NM(1435), SITE(125927))); bool stony_85938 = ((!!truthy(get(R4_85935, NM(1449), SITE(125928))) || arid_85936) || bald_85937); Value up6_85939 = ({ const Value t192106 = w_85909; ({ const Value t192107[] = {s2_85930}; invoke(t192106, NM(40), SITE(125929), t192107, uint32_t(1)); }); }); Value g0_85940 = ({ const Value t192108[] = {get(get(w_85909, NM(78), SITE(125930)), NM(49), SITE(125931)), ({ const Value t192109 = sc_85903; ({ const Value t192110[] = {f14186(get(R4_85935, NM(381), SITE(125932)), sc_85903)}; invoke(t192109, NM(365), SITE(125933), t192110, uint32_t(1)); }); }), get(sc_85903, NM(348), SITE(125934)), up6_85939}; call(G.straw_789, undefined, t192108, uint32_t(4)); }); Value leaf4_85941 = ({ const Value t192111[] = {get(get(w_85909, NM(78), SITE(125935)), NM(49), SITE(125936)), ({ const Value t192112 = sc_85903; ({ const Value t192113[] = {({ const Value t192114 = f14186(get(R4_85935, NM(1433), SITE(125937)), sc_85903); truthy(t192114) ? t192114 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t192112, NM(365), SITE(125938), t192113, uint32_t(1)); }); }), get(sc_85903, NM(348), SITE(125939)), up6_85939}; call(G.straw_789, undefined, t192111, uint32_t(4)); }); Value rock3_85942 = ({ const Value t192115 = f14186(get(R4_85935, NM(354), SITE(125940)), sc_85903); truthy(t192115) ? t192115 : listed({Value(118.0), Value(110.0), Value(100.0)}); }); bool mow_85943 = ((equal(get(get(w_85909, NM(78), SITE(125941)), NM(49), SITE(125942)), TX(42)) || equal(get(get(w_85909, NM(78), SITE(125943)), NM(49), SITE(125944)), TX(35))) && !stony_85938);
Box* p_85944 = box(null);
Value cut3_85945 = (truthy(({ const Value t192117 = get(land2_85910, NM(349), SITE(125945)); !truthy(t192117) ? t192117 : Value(!truthy(get(get(w_85909, NM(78), SITE(125946)), NM(874), SITE(125947)))); })) ? ({ const Value t192116[] = {w_85909, s2_85930}; call(G.front4_3539, undefined, t192116, uint32_t(2)); }) : null); Value bay4_85946 = ({ const Value t192122 = ({ Value t192119; t192119 = ({ const Value t192120 = get(sc_85903, NM(109), SITE(125948)); if (t192120.none()) goto L192118; ({ const Value t192121[] = {s2_85930, side7_85928}; invoke(t192120, NM(1409), SITE(125949), t192121, uint32_t(2)); }); }); L192118: t192119; }); truthy(t192122) ? t192122 : Value(0.0); });

if (!bald_85937) {
{ double i_85962 = 0.0; double n3_85963 = (arid_85936 ? 3.0 : 16.0);
for (; (i_85962 < n3_85963); (i_85962 = (i_85962 + 1.0))) {
{
Value r_85964 = ({ const Value t192124[] = {get(w_85909, NM(131), SITE(125950)), Value((6000.0 + i_85962)), s2_85930, side7_85928}; call(G.hash_228, undefined, t192124, uint32_t(4)); });
if (less(r_85964, Value(({ double t192128 = ((arid_85936 ? 0.6 : (stony_85938 ? 0.7 : 1.0)) * (1.0 - (0.82 * num(({ const Value t192125[] = {get(sc_85903, NM(347), SITE(125951)), Value(0.1), Value(0.6)}; call(G.ease_227, undefined, t192125, uint32_t(3)); }))))); (t192128 * (0.85 + (0.5 * num(({ const Value t192126[] = {get(w_85909, NM(131), SITE(125952)), add(Value(6010.0), side7_85928), Value(({ double t192127 = (num(s2_85930) / 23.0); (t192127 + i_85962); }))}; call(G.noise_229, undefined, t192126, uint32_t(3)); }))))); })), 1)) {
continue;
}
bool rim4_85965 = (i_85962 >= (arid_85936 ? 2.0 : 11.0)); Value u0_85966 = ({ const Value t192129[] = {get(w_85909, NM(131), SITE(125953)), Value((6200.0 + i_85962)), s2_85930, side7_85928}; call(G.hash_228, undefined, t192129, uint32_t(4)); }); double d_85967 = (rim4_85965 ? (0.12 + (2.3 * num(u0_85966))) : (0.1 + ((arid_85936 ? 13.0 : 16.0) * Jpow(num(u0_85966), 2.0)))); Value wild3_85968 = ({ const Value t192130[] = {Value(((d_85967 - 2.0) / 5.0))}; call(G.clamp4_224, undefined, t192130, uint32_t(1)); }); double T5_85969 = ((({ double t192132 = (0.16 + (0.24 * Jpow(num(({ const Value t192131[] = {get(w_85909, NM(131), SITE(125954)), Value((6030.0 + i_85962)), s2_85930, side7_85928}; call(G.hash_228, undefined, t192131, uint32_t(4)); })), 1.5))); (t192132 * (1.0 + (1.1 * num(wild3_85968)))); }) * (rim4_85965 ? 0.62 : 1.0)) * (arid_85936 ? 1.15 : 1.0)); double kind3_85970 = (arid_85936 ? 1.0 : ((less(wild3_85968, Value(0.5), 1) && less(({ const Value t192134[] = {get(w_85909, NM(131), SITE(125956)), Value((6035.0 + i_85962)), s2_85930}; call(G.hash_228, undefined, t192134, uint32_t(3)); }), Value(0.5), 0)) ? 1.0 : (less(({ const Value t192133[] = {get(w_85909, NM(131), SITE(125955)), Value((6036.0 + i_85962)), s2_85930}; call(G.hash_228, undefined, t192133, uint32_t(3)); }), Value(0.22), 0) ? 2.0 : 0.0))); Value tone3_85971 = ({ const Value t192135[] = {get(w_85909, NM(131), SITE(125957)), Value((6040.0 + i_85962)), s2_85930, side7_85928}; call(G.hash_228, undefined, t192135, uint32_t(4)); });
if (((mow_85943 && (d_85967 > 3.2)) && less(({ const Value t192136[] = {get(w_85909, NM(131), SITE(125958)), Value((6045.0 + i_85962)), s2_85930, side7_85928}; call(G.hash_228, undefined, t192136, uint32_t(4)); }), Value(0.72), 0))) {
continue;
}
(void)({ double t192144 = i_85962; Value t192145 = ({ const Value t192137 = self; ({ const Value t192138[] = {Value(kind3_85970), Value(double(i32(double(i32((num(tone3_85971) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t192137, NM(1001), SITE(125959), t192138, uint32_t(2)); }); }); f14193(Value(d_85967), t192144, t192145, Value(T5_85969), ({ const Value t192139 = sc_85903; ({ const Value t192140[] = {({ const Value t192141[] = {({ const Value t192142[] = {((mow_85943 && (d_85967 < 3.2)) ? ({ const Value t192143[] = {leaf4_85941, listed({Value(158.0), Value(152.0), Value(84.0)}), Value((0.18 * warm16_85916))}; call(G.mixc9_3664, undefined, t192143, uint32_t(3)); }) : leaf4_85941), g0_85940, Value((0.22 + (0.25 * num(tone3_85971))))}; call(G.mixc9_3664, undefined, t192142, uint32_t(3)); }), (less(tone3_85971, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value((less(tone3_85971, Value(0.6), 1) ? 0.24 : 0.14))}; call(G.mixc9_3664, undefined, t192141, uint32_t(3)); }), Value(0.7)}; invoke(t192139, NM(296), SITE(125960), t192140, uint32_t(2)); }); }), 1.0, w_85909, s2_85930, side7_85928, all6_85919, bay4_85946, cut3_85945, sc_85903, out10_85904, p_85944); });
}
} }
}
if ((((((!arid_85936 && !bald_85937) && (warm16_85916 > 0.3)) && less(autumn2_85917, Value(0.7), 0)) && less(get(sc_85903, NM(347), SITE(125961)), Value(0.1), 0)) && ({ Value t192150 = ({ const Value t192146[] = {get(w_85909, NM(131), SITE(125962)), Value(6050.0), s2_85930, side7_85928}; call(G.hash_228, undefined, t192146, uint32_t(4)); }); less(t192150, Value(({ double t192149 = (0.05 + (0.3 * Jmax(0.0, num(({ const Value t192147[] = {get(w_85909, NM(131), SITE(125963)), add(Value(6051.0), side7_85928), Value((num(s2_85930) / 60.0))}; call(G.noise_229, undefined, t192147, uint32_t(3)); }))))); (t192149 * num(({ const Value t192148 = get(R4_85935, NM(1314), SITE(125964)); !t192148.none() ? t192148 : Value(1.0); }))); })), 0); }))) {
(void)({ double t192159 = (0.4 + (7.0 * num(({ const Value t192151[] = {get(w_85909, NM(131), SITE(125965)), Value(6052.0), s2_85930, side7_85928}; call(G.hash_228, undefined, t192151, uint32_t(4)); })))); Value t192160 = ({ const Value t192152 = self; ({ const Value t192153[] = {Value(double(i32(num(s2_85930)) & i32(3.0)))}; invoke(t192152, NM(3190), SITE(125966), t192153, uint32_t(1)); }); }); double t192161 = (0.3 + (0.25 * num(({ const Value t192154[] = {get(w_85909, NM(131), SITE(125967)), Value(6053.0), s2_85930, side7_85928}; call(G.hash_228, undefined, t192154, uint32_t(4)); })))); f14193(Value(t192159), 8.0, t192160, Value(t192161), ({ Value t192158 = G.BLOOM2_3665; element(t192158, double(i32(num(({ double t192157 = ((num(({ const Value t192155[] = {get(w_85909, NM(131), SITE(125968)), Value(728.0), Value((num(s2_85930) / 90.0))}; call(G.noise_229, undefined, t192155, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t192157), ({ const Value t192156[] = {get(w_85909, NM(131), SITE(125969)), Value(6054.0), s2_85930}; call(G.hash_228, undefined, t192156, uint32_t(3)); })); }))) & i32(3.0))); }), 0.9, w_85909, s2_85930, side7_85928, all6_85919, bay4_85946, cut3_85945, sc_85903, out10_85904, p_85944); });
}
if (((arid_85936 && (warm16_85916 > 0.3)) && less(({ const Value t192162[] = {get(w_85909, NM(131), SITE(125970)), Value(6055.0), s2_85930, side7_85928}; call(G.hash_228, undefined, t192162, uint32_t(4)); }), Value(0.03), 0))) {
(void)({ double t192167 = (1.0 + (8.0 * num(({ const Value t192163[] = {get(w_85909, NM(131), SITE(125971)), Value(6052.0), s2_85930, side7_85928}; call(G.hash_228, undefined, t192163, uint32_t(4)); })))); Value t192168 = ({ const Value t192164 = self; ({ const Value t192165[] = {Value(double(i32(num(s2_85930)) & i32(3.0)))}; invoke(t192164, NM(3190), SITE(125972), t192165, uint32_t(1)); }); }); f14193(Value(t192167), 8.0, t192168, Value(0.25), ({ Value t192166 = G.DESERT_3666; element(t192166, double(i32(num(s2_85930)) & i32(1.0))); }), 0.9, w_85909, s2_85930, side7_85928, all6_85919, bay4_85946, cut3_85945, sc_85903, out10_85904, p_85944); });
}
{ double i_85972 = 0.0; double n3_85973 = (stony_85938 ? 2.0 : 1.0);
for (; (i_85972 < n3_85973); (i_85972 = (i_85972 + 1.0))) {
{
Value r_85974 = ({ const Value t192170[] = {get(w_85909, NM(131), SITE(125973)), Value((6060.0 + i_85972)), s2_85930, side7_85928}; call(G.hash_228, undefined, t192170, uint32_t(4)); });
if (less(r_85974, Value((stony_85938 ? 0.55 : 0.07)), 1)) {
continue;
}
Value u_85975 = ({ const Value t192171[] = {get(w_85909, NM(131), SITE(125974)), Value((6061.0 + i_85972)), s2_85930, side7_85928}; call(G.hash_228, undefined, t192171, uint32_t(4)); }); double h4_85976 = (0.035 + ((stony_85938 ? 0.3 : 0.12) * Jpow(num(u_85975), 4.0)));
(void)({ double t192178 = ((0.15 + (12.0 * Jpow(num(({ const Value t192172[] = {get(w_85909, NM(131), SITE(125975)), Value((6062.0 + i_85972)), s2_85930, side7_85928}; call(G.hash_228, undefined, t192172, uint32_t(4)); })), 1.7))) + (h4_85976 * 2.0)); double t192179 = (10.0 + i_85972); Value t192180 = ({ const Value t192173 = self; ({ const Value t192174[] = {Value(double(i32(double(i32((num(u_85975) * 40.0)) | i32(0.0))) & i32(7.0)))}; invoke(t192173, NM(920), SITE(125976), t192174, uint32_t(1)); }); }); f14193(Value(t192178), t192179, t192180, Value(h4_85976), ({ const Value t192175 = sc_85903; ({ const Value t192176[] = {({ const Value t192177[] = {rock3_85942, g0_85940, Value((0.3 + (0.2 * num(r_85974))))}; call(G.mixc9_3664, undefined, t192177, uint32_t(3)); }), Value(0.85)}; invoke(t192175, NM(296), SITE(125977), t192176, uint32_t(2)); }); }), 0.0, w_85909, s2_85930, side7_85928, all6_85919, bay4_85946, cut3_85945, sc_85903, out10_85904, p_85944); });
}
} }
if (truthy(get(R4_85935, NM(212), SITE(125978)))) {
{ double i_85977 = 0.0;
for (; ({ double t192182 = i_85977; less(Value(t192182), lengthOf(get(R4_85935, NM(212), SITE(125979)), SITE(125980)), 0); }); (i_85977 = (i_85977 + 1.0))) {
{
const Value t192184 = listOf(({ Value t192183 = get(R4_85935, NM(212), SITE(125981)); element(t192183, i_85977); })); Value name_85978 = element(t192184, 0.0); Value lo_85979 = element(t192184, 1.0); Value hi_85980 = element(t192184, 2.0); Value share8_85981 = element(t192184, 3.0); Value col_85982 = element(t192184, 4.0);
if (equal(name_85978, TX(114))) {
continue;
}
Value r_85983 = ({ const Value t192185[] = {get(w_85909, NM(131), SITE(125982)), Value((6070.0 + i_85977)), s2_85930, side7_85928}; call(G.hash_228, undefined, t192185, uint32_t(4)); });
if (less(r_85983, Value(({ double t192188 = (num(share8_85981) * 0.42); (t192188 * (0.65 + (1.3 * num(({ const Value t192186[] = {get(w_85909, NM(131), SITE(125983)), Value(758.0), Value(({ double t192187 = (num(s2_85930) / 9.0); (t192187 + (i_85977 * 3.3)); }))}; call(G.noise_229, undefined, t192186, uint32_t(3)); }))))); })), 1)) {
continue;
}
Value u_85984 = ({ const Value t192189[] = {get(w_85909, NM(131), SITE(125984)), Value((6080.0 + i_85977)), s2_85930, side7_85928}; call(G.hash_228, undefined, t192189, uint32_t(4)); }); Value h4_85985 = ({ const Value t192190[] = {lo_85979, hi_85980, ({ const Value t192191[] = {get(w_85909, NM(131), SITE(125985)), Value((6081.0 + i_85977)), s2_85930, side7_85928}; call(G.hash_228, undefined, t192191, uint32_t(4)); })}; call(G.mix3_225, undefined, t192190, uint32_t(3)); });
(void)({ Value t192202 = ({ Value t192192 = add(Value(1.3), h4_85985); add(t192192, Value((15.0 * Jpow(num(u_85984), 1.3)))); }); double t192203 = (14.0 + i_85977); Value t192204 = ({ const Value t192193 = self; ({ const Value t192194[] = {K_85913, name_85978, Value(double(i32(double(i32((num(r_85983) * 97.0)) | i32(0.0))) & i32(3.0)))}; invoke(t192193, NM(3191), SITE(125986), t192194, uint32_t(3)); }); }); Value t192205 = ({ const Value t192195 = sc_85903; ({ const Value t192196[] = {({ const Value t192199 = ({ const Value t192198 = ({ const Value t192197 = f14186(col_85982, sc_85903); truthy(t192197) ? t192197 : element(LEAFS2_85915, name_85978); }); truthy(t192198) ? t192198 : get(LEAFS2_85915, NM(917), SITE(125987)); }); truthy(t192199) ? t192199 : leaf4_85941; }), Value(0.8)}; invoke(t192195, NM(296), SITE(125988), t192196, uint32_t(2)); }); }); f14193(t192202, t192203, t192204, h4_85985, t192205, (truthy(({ const Value t192200 = regex(TX(8885), ""); ({ const Value t192201[] = {name_85978}; invoke(t192200, NM(225), SITE(125989), t192201, uint32_t(1)); }); })) ? 0.0 : 0.6), w_85909, s2_85930, side7_85928, all6_85919, bay4_85946, cut3_85945, sc_85903, out10_85904, p_85944); });
}
} }
}
}
} }
}
(void)({ const Value t192206 = all6_85919; ({ const Value t192207[] = {Value(function(w14194, "", 2, {}, 2))}; invoke(t192206, NM(67), SITE(125990), t192207, uint32_t(1)); }); });
for (Walk t192208(all6_85919); t192208.next();) { const Value t192209 = listOf(t192208.now()); Value s2_85988 = element(t192209, 0.0); Value e_85989 = element(t192209, 2.0); Value q2_85990 = element(t192209, 3.0); Value h4_85991 = element(t192209, 4.0); Value col_85992 = element(t192209, 5.0); Value sway2_85993 = element(t192209, 6.0); Value fl_85994 = element(t192209, 7.0);
{
Value c2_85995 = ({ const Value t192210 = self; ({ const Value t192211[] = {sc_85903, s2_85988}; invoke(t192210, NM(139), SITE(125991), t192211, uint32_t(2)); }); });
(void)({ const Value t192212 = self; ({ const Value t192213[] = {element(e_85989, 0.0), element(e_85989, 1.0), element(e_85989, 2.0), element(c2_85995, 0.0), element(c2_85995, 1.0), q2_85990, h4_85991, col_85992, sway2_85993, fl_85994}; invoke(t192212, NM(466), SITE(125992), t192213, uint32_t(10)); }); });
}
}
if (truthy(get(self, NM(1376), SITE(125993)))) {
{
(void)({ const bool t192214 = false; set(self, NM(1376), Value(t192214), SITE(125994)); t192214; });
(void)({ const Value t192215 = get(self, NM(327), SITE(125995)); ({ const Value t192216[] = {get(self, NM(1344), SITE(125996))}; invoke(t192215, NM(3155), SITE(125997), t192216, uint32_t(1)); }); });
}
}
(void)({ const Value t192221 = (truthy(get(self, NM(140), SITE(126004))) ? ({ const Value t192217 = get(self, NM(327), SITE(125998)); ({ const Value t192218[] = {TX(1793), ({ const Value t192220 = ({ const Value t192219[] = {get(self, NM(121), SITE(125999)), Value(0.0), Value((num(get(self, NM(140), SITE(126000))) * 24.0))}; construct(global(NM(1165), SITE(126001)), t192219, uint32_t(3)); }); invoke(t192220, NM(226), SITE(126002), nullptr, uint32_t(0)); })}; invoke(t192217, NM(1784), SITE(126003), t192218, uint32_t(2)); }); }) : null); set(out10_85904, NM(859), t192221, SITE(126005)); t192221; });
return undefined;
}
// F6 109985
Value f14225(Value s2_86122, Value cache2_86111, Value sc_86102, Value out10_86104) { 
Value f3_86123 = ({ const Value t192477 = cache2_86111; ({ const Value t192478[] = {s2_86122}; invoke(t192477, NM(191), SITE(126268), t192478, uint32_t(1)); }); });
if (!truthy(f3_86123)) {
(void)({ const Value t192479 = cache2_86111; ({ const Value t192480[] = {s2_86122, (f3_86123 = ({ const Value t192481 = sc_86102; ({ const Value t192482[] = {s2_86122, out10_86104}; invoke(t192481, NM(188), SITE(126269), t192482, uint32_t(2)); }); }))}; invoke(t192479, NM(194), SITE(126270), t192480, uint32_t(2)); }); });
}
return f3_86123;
}
Value w14225(const Call& c) { (void)c; const Value cache2_86111 = c.fn->held_()[0]; const Value sc_86102 = c.fn->held_()[1]; const Value out10_86104 = c.fn->held_()[2]; return Value(f14225(c[0], cache2_86111, sc_86102, out10_86104)); }
// function 110550
Value w14370(const Call& c) { (void)c;   const Value o_86893 = c.fn->held_()[0]; const Value e_86897 = c.fn->held_()[1];  Value f3_86898 = c[0]; 
return add(({ const Value t193572[] = {f3_86898}; call(o_86893, undefined, t193572, uint32_t(1)); }), e_86897);
}
// convex 111508
Value w14493(const Call& c) { (void)c;     Value p_87481 = c[0]; 
{ double i_87482 = 0.0;
for (; ({ double t194391 = i_87482; less(Value(t194391), lengthOf(p_87481, SITE(127586)), 0); }); (i_87482 = (i_87482 + 1.0))) {
{
Value a2_87483 = element(p_87481, i_87482); Value b_87484 = element(p_87481, ({ double t194392 = (i_87482 + 1.0); Jmod(t194392, num(lengthOf(p_87481, SITE(127587)))); })); Value c2_87485 = element(p_87481, ({ double t194393 = (i_87482 + 2.0); Jmod(t194393, num(lengthOf(p_87481, SITE(127588)))); }));
if ((({ double t194400 = ({ double t194396 = ({ Value t194394 = element(b_87484, 0.0); (num(t194394) - num(element(a2_87483, 0.0))); }); (t194396 * ({ Value t194395 = element(c2_87485, 1.0); (num(t194395) - num(element(b_87484, 1.0))); })); }); (t194400 - ({ double t194399 = ({ Value t194397 = element(b_87484, 1.0); (num(t194397) - num(element(a2_87483, 1.0))); }); (t194399 * ({ Value t194398 = element(c2_87485, 0.0); (num(t194398) - num(element(b_87484, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// stride 113316
Value w14588(const Call& c) { Globals& G = *now_; (void)c;     Value k_87787 = c[0]; 
return ({ const Value t195162 = element(made(SHAPE(2045), {Value(1.2), Value(1.3), Value(1.45)}), k_87787); truthy(t195162) ? t195162 : ({ const Value t195161 = ({ const Value t195160[] = {(equal(k_87787, TX(1094)) ? TX(1084) : k_87787), Value(false)}; call(G.STRIDE_1065, undefined, t195160, uint32_t(2)); }); truthy(t195161) ? t195161 : Value(1.4); }); });
}
// mild 114640
Value w14638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_87922 = c[0]; Value d_87923 = c[1]; Value h4_87924 = c[2]; 
Value m3_87925 = get(get(self, NM(4), SITE(128394)), NM(117), SITE(128395)); double k_87926 = (1.0 - num(({ const Value t195500[] = {Value(({ double t195502 = ((num(get(m3_87925, NM(77), SITE(128396))) - 60.0) - num(X_87922)); Jmax(Jmax(t195502, (({ double t195501 = (num(X_87922) - num(get(m3_87925, NM(77), SITE(128397)))); (t195501 - num(get(m3_87925, NM(75), SITE(128398)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_227, undefined, t195500, uint32_t(3)); })));
if ((k_87926 <= 0.0)) {
return h4_87924;
}
Value H6_87927 = ({ const Value t195503 = get(self, NM(4), SITE(128399)); ({ const Value t195504[] = {X_87922}; invoke(t195503, NM(40), SITE(128400), t195504, uint32_t(1)); }); });
if (truthy(({ Value t195506; t195506 = ({ const Value t195507 = get(get(self, NM(4), SITE(128401)), NM(1797), SITE(128402)); if (t195507.none()) goto L195505; get(t195507, NM(264), SITE(128403)); }); L195505: t195506; }))) {
return ({ const Value t195508[] = {h4_87924, Value((num(H6_87927) - 0.5)), Value((k_87926 * (1.0 - num(({ const Value t195509[] = {d_87923, Value(40.0), Value(90.0)}; call(G.ease_227, undefined, t195509, uint32_t(3)); })))))}; call(G.mix3_225, undefined, t195508, uint32_t(3)); });
}
double r_87928 = ({ double t195510 = (Jmax(0.0, (num(d_87923) - 14.0)) * 0.045); (t195510 + (Jmax(0.0, (num(d_87923) - 130.0)) * 0.22)); });
return ({ const Value t195511[] = {h4_87924, ({ const Value t195512[] = {h4_87924, Value(((num(H6_87927) - r_87928) - 0.06)), add(H6_87927, Value(r_87928))}; call(G.clamp4_224, undefined, t195512, uint32_t(3)); }), Value(k_87926)}; call(G.mix3_225, undefined, t195511, uint32_t(3)); });
}
// function 114801
Value w14663(const Call& c) { (void)c;     Value t_88067 = c[0]; 
return listed({Value((num(get(t_88067, NM(77), SITE(128586))) - 56.0)), Value((num(get(t_88067, NM(77), SITE(128587))) - 40.0)), Value((num(get(t_88067, NM(77), SITE(128588))) - 26.0)), Value((num(get(t_88067, NM(77), SITE(128589))) - 16.0)), Value((num(get(t_88067, NM(77), SITE(128590))) - 9.0)), Value((num(get(t_88067, NM(77), SITE(128591))) - 4.0)), Value((num(get(t_88067, NM(77), SITE(128592))) - 0.01)), add(get(t_88067, NM(77), SITE(128593)), Value(0.01)), Value((num(get(t_88067, NM(75), SITE(128594))) - 0.01)), add(get(t_88067, NM(75), SITE(128595)), Value(0.01)), add(get(t_88067, NM(75), SITE(128596)), Value(4.0)), add(get(t_88067, NM(75), SITE(128597)), Value(9.0)), add(get(t_88067, NM(75), SITE(128598)), Value(16.0)), add(get(t_88067, NM(75), SITE(128599)), Value(26.0)), add(get(t_88067, NM(75), SITE(128600)), Value(40.0)), add(get(t_88067, NM(75), SITE(128601)), Value(56.0))});
}
// water 115012
Value w14685(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_88231 = c[0]; Value z_88232 = c[1]; Value h4_88233 = c[2]; Value t196095 = c[3]; if (t196095.undef()) t196095 = Value(false); Value true__88234 = t196095; 
Value w_88235 = get(self, NM(4), SITE(128858)); Value l_88236 = get(self, NM(78), SITE(128859)); const Value t196098 = listOf(({ const Value t196096 = w_88235; ({ const Value t196097[] = {X_88231}; invoke(t196096, NM(416), SITE(128860), t196097, uint32_t(1)); }); })); Value a2_88237 = element(t196098, 0.0); Value b_88238 = element(t196098, 1.0); Value t_88239 = element(t196098, 2.0); Value A3_88240 = element(get(l_88236, NM(389), SITE(128861)), a2_88237); Value B13_88241 = element(get(l_88236, NM(389), SITE(128862)), b_88238); Value rv_88242 = ({ const Value t196099 = get(A3_88240, NM(437), SITE(128863)); truthy(t196099) ? t196099 : get(B13_88241, NM(437), SITE(128864)); });
if (truthy(({ const Value t196100 = rv_88242; !truthy(t196100) ? t196100 : Value(less(h4_88233, get(rv_88242, NM(438), SITE(128865)), 0)); }))) {
return get(rv_88242, NM(438), SITE(128866));
}
if ((less(h4_88233, Value(0.2), 0) && less(({ const Value t196101 = l_88236; ({ const Value t196102[] = {X_88231, z_88232, listed({a2_88237, b_88238, t_88239})}; invoke(t196101, NM(3028), SITE(128867), t196102, uint32_t(3)); }); }), Value(0.4), 1))) {
return Value(0.0);
}
if (truthy(({ const bool t196108 = less(z_88232, Value(45.0), 1); !t196108 ? Value(t196108) : ({ Value t196104; t196104 = ({ const Value t196105 = get(l_88236, NM(349), SITE(128868)); const Value t196106 = get(t196105, NM(508), SITE(128869)); if (t196106.none()) goto L196103; ({ const Value t196107[] = {X_88231, z_88232}; call(t196106, t196105, t196107, uint32_t(2)); }); }); L196103: t196104; }); }))) {
return (truthy(true__88234) ? ({ const Value t196109 = get(l_88236, NM(349), SITE(128870)); ({ const Value t196110[] = {X_88231, z_88232}; invoke(t196109, NM(53), SITE(128871), t196110, uint32_t(2)); }); }) : h4_88233);
}
return null;
}
// foot 115041
Value w14690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_88271 = c[0]; Value z_88272 = c[1]; Value side7_88273 = c[2]; Value v_88274 = c[3]; 
Value M7_88275 = ({ const Value t196188 = self; Value t196187 = get(t196188, NM(1754), SITE(128923)); if (t196187.none()) { t196187 = construct(global(NM(412), SITE(128925)), nullptr, uint32_t(0)); set(t196188, NM(1754), t196187, SITE(128924)); } t196187; }); double c2_88276 = std::floor((num(X_88271) / 50.0));
Value l_88277 = ({ const Value t196189 = M7_88275; ({ const Value t196190[] = {Value(c2_88276)}; invoke(t196189, NM(191), SITE(128926), t196190, uint32_t(1)); }); }); Value b_88278 = null;
if (!truthy(l_88277)) {
{
if (less(get(M7_88275, NM(192), SITE(128927)), Value(400.0), 1)) {
(void)({ const Value t196191 = M7_88275; invoke(t196191, NM(193), SITE(128928), nullptr, uint32_t(0)); });
}
(void)({ const Value t196192 = M7_88275; ({ const Value t196193[] = {Value(c2_88276), (l_88277 = ({ const Value t196196 = ({ const Value t196194 = get(self, NM(4), SITE(128929)); ({ const Value t196195[] = {Value((num(X_88271) - 800.0)), add(X_88271, Value(800.0)), TX(60)}; invoke(t196194, NM(74), SITE(128930), t196195, uint32_t(3)); }); }); ({ const Value t196197[] = {Value(function(w14691, "", 1, {}, 2))}; invoke(t196196, NM(52), SITE(128931), t196197, uint32_t(1)); }); }))}; invoke(t196192, NM(194), SITE(128932), t196193, uint32_t(2)); }); });
}
}
for (Walk t196198(l_88277); t196198.next();) { Value q2_88280 = t196198.now();
if (((((!truthy(get(q2_88280, NM(388), SITE(128933))) && less(get(q2_88280, NM(469), SITE(128934)), Value(14.0), 1)) && less(X_88271, Value((num(get(q2_88280, NM(77), SITE(128935))) - 170.0)), 1)) && less(X_88271, add(get(q2_88280, NM(75), SITE(128936)), Value(170.0)), 0)) && (!truthy(b_88278) || ({ Value t196199 = get(q2_88280, NM(469), SITE(128937)); less(t196199, get(b_88278, NM(469), SITE(128938)), 1); })))) {
(void)(b_88278 = q2_88280);
}
}
if ((!truthy(b_88278) || less(v_88274, Value((0.4 * num(get(b_88278, NM(469), SITE(128939))))), 0))) {
return Value(0.0);
}
(void)({ const Value t196200 = get(self, NM(78), SITE(128940)); ({ const Value t196201[] = {b_88278, X_88271, z_88272, side7_88273}; invoke(t196200, NM(3026), SITE(128941), t196201, uint32_t(4)); }); });
return get(get(self, NM(78), SITE(128942)), NM(3024), SITE(128943));
}
// get 115231
Value f14733(Value s2_88497, Value K_88489, Value line8_88374, Value span7_88417, Value fine_88350, Value D10_88349, Value side7_88416) { 
Value l_88498 = ({ const Value t196885 = K_88489; ({ const Value t196886[] = {f14730(s2_88497, fine_88350, D10_88349, side7_88416)}; invoke(t196885, NM(191), SITE(129598), t196886, uint32_t(1)); }); });
if (!truthy(l_88498)) {
{
Value p_88499 = ({ const Value t196887[] = {s2_88497}; call(line8_88374, undefined, t196887, uint32_t(1)); });
(void)({ const Value t196888 = K_88489; ({ const Value t196889[] = {f14730(s2_88497, fine_88350, D10_88349, side7_88416), (l_88498 = ({ const Value t196891 = ({ const Value t196890[] = {p_88499}; call(span7_88417, undefined, t196890, uint32_t(1)); }); ({ const Value t196892[] = {Value(function(w14734, "", 1, {}, 2))}; invoke(t196891, NM(16), SITE(129599), t196892, uint32_t(1)); }); }))}; invoke(t196888, NM(194), SITE(129600), t196889, uint32_t(2)); }); });
}
}
return l_88498;
}
// function 115317
Value w14744(const Call& c) { Globals& G = *now_; (void)c;   const Value B13_88565 = c.fn->held_()[0]; const double f3_88566 = num(c.fn->held_()[1]);  Value v_88567 = c[0]; Value i2_88568 = c[1]; 
return ({ const Value t196902[] = {v_88567, element(get(B13_88565, NM(236), SITE(129618)), i2_88568), Value(f3_88566)}; call(G.mix3_225, undefined, t196902, uint32_t(3)); });
}
// function 115430
Value w14767(const Call& c) { (void)c;     Value i_88640 = c[0]; 
return Value((equal(get(i_88640, NM(56), SITE(129661)), TX(40)) || (equal(get(i_88640, NM(56), SITE(129662)), TX(41)) && ({ Value t196939 = get(i_88640, NM(131), SITE(129663)); !equal(t196939, ({ 0.0; undefined; })); }))));
}
// function 115473
Value w14779(const Call& c) { (void)c;     Value i_88672 = c[0]; 
return Value((equal(get(i_88672, NM(56), SITE(129736)), TX(56)) && !truthy(get(i_88672, NM(119), SITE(129737)))));
}
// function 115541
Value w14788(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value S37_88701 = c.fn->held_()[0]; const Value p_88700 = c.fn->held_()[1]; const Value at15_88692 = c.fn->held_()[2]; const Value b_88697 = c.fn->held_()[3]; const Value S03_88694 = c.fn->held_()[4];  Value u_88703 = c[0]; 
Value z_88704 = ({ const Value t197078[] = {element(S37_88701, 0.0), element(S37_88701, 1.0), u_88703}; call(G.mix3_225, undefined, t197078, uint32_t(3)); }); Value g_88705 = ({ const Value t197079 = self; ({ const Value t197080[] = {p_88700, Value((-1.0)), Value((num(z_88704) - 30.0)), get(p_88700, NM(77), SITE(129830))}; invoke(t197079, NM(1194), SITE(129831), t197080, uint32_t(4)); }); });
return made(SHAPE(2063), {({ const Value t197081[] = {p_88700, Value((30.0 - num(z_88704))), Value(({ Value t197082 = get(b_88697, NM(186), SITE(129832)); Jmax(num(t197082), num(add(g_88705, Value(0.14)))); }))}; call(at15_88692, undefined, t197081, uint32_t(3)); }), g_88705, z_88704, Value(({ double t197083 = (num(get(p_88700, NM(77), SITE(129833))) - num(S03_88694)); (t197083 + Jmod(num(S03_88694), 4000.0)); }))});
}
// row 116524
Value w14937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89738 = c[0]; Value out10_89739 = c[1]; Value solid3_89740 = c[2]; 
Value c2_89741 = get(i_89738, NM(1720), SITE(131847)); Value V4_89742 = Value(array()); double n3_89743 = 5.0; double W9_89744 = 50.0; Value off3_89745 = ({ const Value t199079 = get(i_89738, NM(879), SITE(131848)); truthy(t199079) ? t199079 : Value(11.0); }); Value kw_89746 = ({ const Value t199080 = get(i_89738, NM(900), SITE(131849)); truthy(t199080) ? t199080 : Value(3.0); }); Value bodies7_89747 = solid3_89740;
Value u_89749 = Value(function(w14939, "u", 1, {c2_89741}, 2)); Value L3_89750 = ({ const Value t199081[] = {Value(120.0)}; construct(G.Heap_3882, t199081, uint32_t(1)); });
if (!truthy(bodies7_89747)) {
{ double j_89753 = 0.0;
for (; (j_89753 < n3_89743); (j_89753 = (j_89753 + 1.0))) {
{
Value a2_89754 = ({ const Value t199083 = self; ({ const Value t199084[] = {({ Value t199085 = get(i_89738, NM(108), SITE(131850)); add(t199085, Value(((W9_89744 * j_89753) / n3_89743))); }), out10_89739}; invoke(t199083, NM(188), SITE(131851), t199084, uint32_t(2)); }); }); Value b_89755 = ({ const Value t199086 = self; ({ const Value t199087[] = {({ Value t199088 = get(i_89738, NM(108), SITE(131852)); add(t199088, Value(((W9_89744 * (j_89753 + 1.0)) / n3_89743))); }), out10_89739}; invoke(t199086, NM(188), SITE(131853), t199087, uint32_t(2)); }); }); double ma_89756 = ((-25.0) + ((W9_89744 * j_89753) / n3_89743)); double mb_89757 = ((-25.0) + ((W9_89744 * (j_89753 + 1.0)) / n3_89743)); double ua_89758 = (less(get(i_89738, NM(109), SITE(131854)), Value(0.0), 0) ? f14939(Value(ma_89756), c2_89741) : f14939(Value((-ma_89756)), c2_89741)); double ub_89759 = (less(get(i_89738, NM(109), SITE(131855)), Value(0.0), 0) ? f14939(Value(mb_89757), c2_89741) : f14939(Value((-mb_89757)), c2_89741));
if (truthy(({ const bool t199094 = ((Jmax(ua_89758, ub_89759) < 0.0) || (Jmin(ua_89758, ub_89759) > 1.0)); t199094 ? Value(t199094) : ({ const Value t199093 = get(i_89738, NM(122), SITE(131856)); !truthy(t199093) ? t199093 : Value(({ double t199092 = std::fabs((less(get(i_89738, NM(109), SITE(131861)), Value(0.0), 0) ? (((ma_89756 + mb_89757) / 2.0) - (num(({ Value t199089 = element(get(i_89738, NM(122), SITE(131857)), 0.0); add(t199089, element(get(i_89738, NM(122), SITE(131858)), 1.0)); })) / 2.0)) : (((ma_89756 + mb_89757) / 2.0) + (num(({ Value t199090 = element(get(i_89738, NM(122), SITE(131859)), 0.0); add(t199090, element(get(i_89738, NM(122), SITE(131860)), 1.0)); })) / 2.0)))); (t199092 > (({ Value t199091 = element(get(i_89738, NM(122), SITE(131862)), 1.0); (num(t199091) - num(element(get(i_89738, NM(122), SITE(131863)), 0.0))); }) / 2.0)); })); }); }))) {
continue;
}
(void)({ const Value t199095 = V4_89742; ({ Arr* t199096 = array(18); spread(t199096, f14940(a2_89754, get(c2_89741, NM(239), SITE(131864)), out10_89739, i_89738, off3_89745)); t199096->push(Value(ua_89758)); t199096->push(Value(1.0)); spread(t199096, f14940(b_89755, get(c2_89741, NM(239), SITE(131865)), out10_89739, i_89738, off3_89745)); t199096->push(Value(ub_89759)); t199096->push(Value(1.0)); spread(t199096, f14940(b_89755, get(c2_89741, NM(240), SITE(131866)), out10_89739, i_89738, off3_89745)); t199096->push(Value(ub_89759)); t199096->push(Value(0.0)); spread(t199096, f14940(a2_89754, get(c2_89741, NM(239), SITE(131867)), out10_89739, i_89738, off3_89745)); t199096->push(Value(ua_89758)); t199096->push(Value(1.0)); spread(t199096, f14940(b_89755, get(c2_89741, NM(240), SITE(131868)), out10_89739, i_89738, off3_89745)); t199096->push(Value(ub_89759)); t199096->push(Value(0.0)); spread(t199096, f14940(a2_89754, get(c2_89741, NM(240), SITE(131869)), out10_89739, i_89738, off3_89745)); t199096->push(Value(ua_89758)); t199096->push(Value(0.0)); const Value t199096r = invoke(t199095, NM(2), SITE(131870), t199096->a, uint32_t(t199096->n)); keep(t199096); t199096r; }); });
double w_89761 = ({ Value t199101 = ({ const Value t199097 = self; ({ const Value t199098[] = {a2_89754, f14938(a2_89754, i_89738, off3_89745)}; invoke(t199097, NM(2231), SITE(131871), t199098, uint32_t(2)); }); }); Jmin(num(t199101), num(({ const Value t199099 = self; ({ const Value t199100[] = {b_89755, f14938(b_89755, i_89738, off3_89745)}; invoke(t199099, NM(2231), SITE(131872), t199100, uint32_t(2)); }); }))); });
if ((w_89761 < (-0.04))) {
{
Value A3_89764 = f14940(a2_89754, Value(0.0), out10_89739, i_89738, off3_89745); Value B13_89765 = f14940(b_89755, Value(0.0), out10_89739, i_89738, off3_89745);
(void)({ const Value t199102 = self; ({ const Value t199103[] = {V4_89742, element(A3_89764, 0.0), element(A3_89764, 2.0), Value(ua_89758), element(B13_89765, 0.0), element(B13_89765, 2.0), Value(ub_89759), element(A3_89764, 1.0), ({ Value t199104 = element(A3_89764, 1.0); add(t199104, get(c2_89741, NM(239), SITE(131873))); }), Value((w_89761 - 0.2)), c2_89741}; invoke(t199102, NM(92), SITE(131874), t199103, uint32_t(11)); }); });
}
}
}
} }
}
if (!truthy(bodies7_89747)) {
{
Value sg_89766 = get(i_89738, NM(109), SITE(131875)); Value q2_89767 = ({ const Value t199105 = self; ({ const Value t199106[] = {add(get(i_89738, NM(108), SITE(131876)), Value(25.0)), out10_89739}; invoke(t199105, NM(188), SITE(131877), t199106, uint32_t(2)); }); }); Value g_89768 = ({ const Value t199107[] = {Value((({ Value t199112 = ({ const Value t199108 = get(self, NM(4), SITE(131878)); ({ const Value t199109[] = {add(get(i_89738, NM(108), SITE(131879)), Value(31.0))}; invoke(t199108, NM(40), SITE(131880), t199109, uint32_t(1)); }); }); (num(t199112) - num(({ const Value t199110 = get(self, NM(4), SITE(131881)); ({ const Value t199111[] = {add(get(i_89738, NM(108), SITE(131882)), Value(19.0))}; invoke(t199110, NM(40), SITE(131883), t199111, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_224, undefined, t199107, uint32_t(3)); });
(void)({ const Value t199113 = self; ({ const Value t199114[] = {i_89738, Value(function(w14941, "", 2, {i_89738, sg_89766, out10_89739, off3_89745, self}, 2)), Value(25.0), listed({Value((num(get(q2_89767, NM(140), SITE(131884))) * num(g_89768))), Value(((-num(get(q2_89767, NM(154), SITE(131885)))) * num(g_89768)))}), Value(10.0), u_89749}; invoke(t199113, NM(3279), SITE(131886), t199114, uint32_t(6)); }); });
}
}
if (truthy(bodies7_89747)) {
return undefined;
}
if (truthy(lengthOf(V4_89742, SITE(131887)))) {
(void)({ const Value t199118 = ({ const Value t199115 = get(self, NM(327), SITE(131888)); ({ const Value t199116[] = {TX(2466), ({ const Value t199117[] = {V4_89742}; construct(global(NM(528), SITE(131889)), t199117, uint32_t(1)); })}; invoke(t199115, NM(1784), SITE(131890), t199116, uint32_t(2)); }); }); set(i_89738, NM(250), t199118, SITE(131891)); t199118; });
}
if (truthy(get(i_89738, NM(674), SITE(131892)))) {
return undefined;
}
for (Walk t199119(({ const Value t199121 = get(c2_89741, NM(356), SITE(131893)); truthy(t199121) ? t199121 : Value(array()); })); t199119.next();) { const Value t199120 = listOf(t199119.now()); Value m3_89773 = element(t199120, 0.0); Value h4_89774 = element(t199120, 1.0); Value q2_89775 = element(t199120, 2.0); Value s2_89776 = element(t199120, 3.0); Value q0_89777 = element(t199120, 4.0);
{
bool face5_89778 = (less(get(i_89738, NM(109), SITE(131894)), Value(0.0), 0) ? less(s2_89776, Value(0.0), 1) : less(s2_89776, Value(0.0), 0)); Value X_89779 = ({ Value t199122 = add(get(i_89738, NM(108), SITE(131895)), Value(25.0)); add(t199122, (less(get(i_89738, NM(109), SITE(131896)), Value(0.0), 0) ? m3_89773 : Value((-num(m3_89773))))); });
if (((!face5_89778 || less(X_89779, get(i_89738, NM(108), SITE(131897)), 0)) || less(X_89779, add(get(i_89738, NM(108), SITE(131898)), Value(50.0)), 1))) {
continue;
}
Value p_89780 = ({ const Value t199123 = self; ({ const Value t199124[] = {X_89779, out10_89739}; invoke(t199123, NM(188), SITE(131899), t199124, uint32_t(2)); }); }); Value o_89781 = f14938(p_89780, i_89738, off3_89745); Value o2_89782 = add(o_89781, Value((num(get(i_89738, NM(109), SITE(131900))) * 10.0))); Value eave_89786 = (less(h4_89774, Value(4.0), 1) ? Value((num(h4_89774) - 0.35)) : h4_89774);
if (less(h4_89774, Value(4.0), 1)) {
{
(void)f14944(Value((-0.5)), Value(2.9), f14943(({ const Value t199125 = q0_89777; truthy(t199125) ? t199125 : q2_89775; }), 0.82), i_89738, L3_89750, o2_89782, o_89781, kw_89746, p_89780, out10_89739);
(void)f14944(Value(2.9), eave_89786, f14943(q2_89775, 0.82), i_89738, L3_89750, o2_89782, o_89781, kw_89746, p_89780, out10_89739);
(void)f14944(eave_89786, h4_89774, f14943(q2_89775, 0.5), i_89738, L3_89750, o2_89782, o_89781, kw_89746, p_89780, out10_89739);
}
} else {
(void)f14944(Value((-0.5)), h4_89774, f14943(q2_89775, 0.82), i_89738, L3_89750, o2_89782, o_89781, kw_89746, p_89780, out10_89739);
}
if (less(h4_89774, Value(5.0), 1)) {
{
Value P15_89794 = ({ const Value t199126 = self; ({ const Value t199127[] = {Value((num(X_89779) - 0.05)), out10_89739}; invoke(t199126, NM(188), SITE(131901), t199127, uint32_t(2)); }); }); Value O2_89795 = f14938(P15_89794, i_89738, off3_89745); Value W22_89796 = listed({Value(58.0), Value(68.0), Value(76.0)});
{ double f3_89801 = 1.0;
for (; less(Value(((f3_89801 * 3.0) + 2.4)), h4_89774, 0); (f3_89801 = (f3_89801 + 1.0))) {
for (Walk t199129(listed({Value(2.2), Value(6.2)})); t199129.next();) { Value v_89802 = t199129.now();
if (less(({ const Value t199130[] = {Value(double(i32(num(X_89779)) | i32(0.0))), Value(f3_89801), v_89802}; call(G.hash_228, undefined, t199130, uint32_t(3)); }), Value(0.8), 0)) {
if (less(get(i_89738, NM(109), SITE(131902)), Value(0.0), 0)) { (void)({ const Value t199131 = L3_89750; ({ const Value t199132[] = {({ Value t199133 = add(v_89802, Value(1.3)); f14945(t199133, ((f3_89801 * 3.0) + 0.6), P15_89794, O2_89795, i_89738, out10_89739); }), f14945(v_89802, ((f3_89801 * 3.0) + 0.6), P15_89794, O2_89795, i_89738, out10_89739), f14945(v_89802, ((f3_89801 * 3.0) + 2.0), P15_89794, O2_89795, i_89738, out10_89739), ({ Value t199134 = add(v_89802, Value(1.3)); f14945(t199134, ((f3_89801 * 3.0) + 2.0), P15_89794, O2_89795, i_89738, out10_89739); }), W22_89796, kw_89746}; invoke(t199131, NM(1650), SITE(131903), t199132, uint32_t(6)); }); });
 } else { (void)({ const Value t199135 = L3_89750; ({ const Value t199136[] = {f14945(v_89802, ((f3_89801 * 3.0) + 0.6), P15_89794, O2_89795, i_89738, out10_89739), ({ Value t199137 = add(v_89802, Value(1.3)); f14945(t199137, ((f3_89801 * 3.0) + 0.6), P15_89794, O2_89795, i_89738, out10_89739); }), ({ Value t199138 = add(v_89802, Value(1.3)); f14945(t199138, ((f3_89801 * 3.0) + 2.0), P15_89794, O2_89795, i_89738, out10_89739); }), f14945(v_89802, ((f3_89801 * 3.0) + 2.0), P15_89794, O2_89795, i_89738, out10_89739), W22_89796, kw_89746}; invoke(t199135, NM(1650), SITE(131904), t199136, uint32_t(6)); }); });
 }
}
}
} }
}
}
}
}
if (truthy(get(L3_89750, NM(140), SITE(131905)))) {
(void)({ const Value t199142 = ({ const Value t199139 = get(self, NM(327), SITE(131906)); ({ const Value t199140[] = {TX(1813), ({ const Value t199141 = L3_89750; invoke(t199141, NM(659), SITE(131907), nullptr, uint32_t(0)); })}; invoke(t199139, NM(1784), SITE(131908), t199140, uint32_t(2)); }); }); set(i_89738, NM(268), t199142, SITE(131909)); t199142; });
}
return undefined;
}
// one9 116741
Value w14964(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_89886 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_89882 = c.fn->held_()[1]; const Value c2_89876 = c.fn->held_()[2]; const Value W9_89878 = c.fn->held_()[3]; const Value H6_89879 = c.fn->held_()[4]; const Value q2_89875 = c.fn->held_()[5]; const Value F6_89880 = c.fn->held_()[6]; const Value a2_89877 = c.fn->held_()[7]; const double low9_89883 = num(c.fn->held_()[8]); Box* r_89884 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_89896 = c[0]; 
Value was_89897 = get(kind3_89886->v, NM(976), SITE(132333));
(void)({ const bool t199506 = true; set(kind3_89886->v, NM(976), Value(t199506), SITE(132334)); t199506; });
(void)({ const double t199507 = 0.0; set(get(stay_89882, NM(74), SITE(132335)), NM(54), Value(t199507), SITE(132336)); t199507; });
(void)({ const Value t199508 = c2_89876; invoke(t199508, NM(31), SITE(132337), nullptr, uint32_t(0)); });
{ Finally fin_199509([&] {
(void)({ const Value t199510 = c2_89876; invoke(t199510, NM(38), SITE(132338), nullptr, uint32_t(0)); });
(void)({ const Value t199511 = was_89897; set(kind3_89886->v, NM(976), t199511, SITE(132339)); t199511; });
});
{
(void)({ const Value t199512 = c2_89876; ({ const Value t199513[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t199512, NM(1069), SITE(132340), t199513, uint32_t(6)); }); });
if (truthy(dry6_89896)) {
{
(void)({ const Value t199514 = c2_89876; invoke(t199514, NM(174), SITE(132341), nullptr, uint32_t(0)); });
(void)({ const Value t199515 = c2_89876; ({ const Value t199516[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t199515, NM(229), SITE(132342), t199516, uint32_t(4)); }); });
(void)({ const Value t199517 = c2_89876; invoke(t199517, NM(305), SITE(132343), nullptr, uint32_t(0)); });
}
}
(void)(r_89884->v = ({ Value t199523 = made(SHAPE(1976), {Value(0.0), Value(0.0), W9_89878, H6_89879}); Value t199524 = get(self, NM(4), SITE(132344)); f2036(c2_89876, t199523, t199524, ({ Obj* t199518 = object(14); copyInto(t199518, get(q2_89875, NM(146), SITE(132345))); t199518->put(NM(148), ({ const Value t199519 = self; const Value t199521 = get(t199519, NM(2062), SITE(132346)); const Value t199522 = add(t199521, Value(0.2)); set(t199519, NM(2062), t199522, SITE(132347)); t199522; })); t199518->put(NM(1362), null); t199518->put(NM(53), Value(0.5)); t199518->put(NM(170), Value((num(F6_89880) / 30.0))); t199518->put(NM(1363), Value(1.0)); t199518->put(NM(212), Value(0.0)); t199518->put(NM(116), Value(0.0)); t199518->put(NM(879), Value(0.0)); t199518->put(NM(337), a2_89877); t199518->put(NM(310), TX(1321)); t199518->put(NM(468), Value(low9_89883)); t199518->put(NM(15), Value(true)); t199518->put(NM(941), stay_89882); Value{t199518}; })); }));
}
}
return undefined;
}
// drive 116963
Value w14976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89953 = c[0]; Value a2_89954 = c[1]; Value dt_89955 = c[2]; 
(void)({ const Value t199714 = s2_89953; set(self, NM(53), t199714, SITE(132557)); t199714; });
(void)({ const Value t199715 = a2_89954; set(self, NM(105), t199715, SITE(132558)); t199715; });
Value F6_89956 = get(self, NM(3289), SITE(132559));
if (!truthy(F6_89956)) {
return undefined;
}
double k_89957 = Jmin(1.0, (num(dt_89955) / 25.0)); double k4_89958 = Jmin(1.0, (num(dt_89955) / 4.0)); double vz_89959 = (num(({ const Value t199719 = ({ Value t199717; t199717 = ({ const Value t199718 = get(self, NM(1282), SITE(132560)); if (t199718.none()) goto L199716; element(t199718, 1.0); }); L199716: t199717; }); truthy(t199719) ? t199719 : Value(0.0); })) * num(dt_89955));
for (Walk t199720(F6_89956); t199720.next();) { const Value t199721 = listOf(t199720.now()); Value id_89960 = element(t199721, 0.0); Value e_89961 = element(t199721, 1.0);
{
(void)({ const Value t199722 = e_89961; const Value t199724 = get(t199722, NM(236), SITE(132561)); const Value t199725 = add(t199724, Value(({ double t199726 = (num(s2_89953) - num(get(e_89961, NM(77), SITE(132562)))); (t199726 / num(get(e_89961, NM(183), SITE(132563)))); }))); set(t199722, NM(236), t199725, SITE(132564)); t199725; });
(void)({ const Value t199728 = ({ const Value t199727[] = {get(e_89961, NM(236), SITE(132565))}; call(G.lifeOf_3893, undefined, t199727, uint32_t(1)); }); set(e_89961, NM(896), t199728, SITE(132566)); t199728; });
(void)({ const Value t199729 = self; ({ const Value t199730[] = {e_89961, Value((num(s2_89953) - num(get(e_89961, NM(77), SITE(132567))))), dt_89955, a2_89954}; invoke(t199729, NM(2561), SITE(132568), t199730, uint32_t(4)); }); });
if (truthy(vz_89959)) {
{
(void)({ const Value t199731 = self; ({ const Value t199732[] = {e_89961, Value(vz_89959), Value(0.0), a2_89954}; invoke(t199731, NM(2561), SITE(132569), t199732, uint32_t(4)); }); });
(void)({ const Value t199733 = s2_89953; set(e_89961, NM(77), t199733, SITE(132570)); t199733; });
}
}
(void)({ const Value t199734 = e_89961; const Value t199736 = get(t199734, NM(1411), SITE(132571)); const Value t199737 = add(t199736, Value((num(get(e_89961, NM(953), SITE(132572))) * k_89957))); set(t199734, NM(1411), t199737, SITE(132573)); t199737; });
(void)({ const Value t199738 = e_89961; const Value t199740 = get(t199738, NM(953), SITE(132574)); const double t199741 = (num(t199740) - (num(get(e_89961, NM(953), SITE(132575))) * k_89957)); set(t199738, NM(953), Value(t199741), SITE(132576)); t199741; });
(void)({ const Value t199742 = e_89961; const Value t199744 = get(t199742, NM(133), SITE(132577)); const Value t199745 = add(t199744, Value((num(get(e_89961, NM(562), SITE(132578))) * k_89957))); set(t199742, NM(133), t199745, SITE(132579)); t199745; });
(void)({ const Value t199746 = e_89961; const Value t199748 = get(t199746, NM(562), SITE(132580)); const double t199749 = (num(t199748) - (num(get(e_89961, NM(562), SITE(132581))) * k_89957)); set(t199746, NM(562), Value(t199749), SITE(132582)); t199749; });
(void)({ const Value t199750 = e_89961; const Value t199752 = get(t199750, NM(4), SITE(132583)); const Value t199753 = add(t199752, Value((({ Value t199754 = get(e_89961, NM(3302), SITE(132584)); (num(t199754) - num(get(e_89961, NM(4), SITE(132585)))); }) * k4_89958))); set(t199750, NM(4), t199753, SITE(132586)); t199753; });
(void)({ const Value t199755 = e_89961; const Value t199757 = get(t199755, NM(197), SITE(132587)); const Value t199758 = add(t199757, Value((({ Value t199759 = get(e_89961, NM(2983), SITE(132588)); (num(t199759) - num(get(e_89961, NM(197), SITE(132589)))); }) * k4_89958))); set(t199755, NM(197), t199758, SITE(132590)); t199758; });
(void)({ const Value t199760 = e_89961; const Value t199762 = get(t199760, NM(1224), SITE(132591)); const Value t199763 = add(t199762, Value((({ Value t199764 = get(e_89961, NM(3303), SITE(132592)); (num(t199764) - num(get(e_89961, NM(1224), SITE(132593)))); }) * k4_89958))); set(t199760, NM(1224), t199763, SITE(132594)); t199763; });
(void)({ const Value t199765 = e_89961; const Value t199767 = get(t199765, NM(137), SITE(132595)); const Value t199768 = add(t199767, Value(({ double t199771 = ((-num(dt_89955)) * 0.16); Jmax(t199771, ({ double t199770 = (num(dt_89955) * 0.16); Jmin(t199770, ({ Value t199769 = get(e_89961, NM(126), SITE(132596)); (num(t199769) - num(get(e_89961, NM(137), SITE(132597)))); })); })); }))); set(t199765, NM(137), t199768, SITE(132598)); t199768; });
if (truthy(({ const Value t199776 = get(e_89961, NM(3301), SITE(132599)); !truthy(t199776) ? t199776 : Value(less(({ const Value t199772 = e_89961; const Value t199774 = get(t199772, NM(250), SITE(132600)); const Value t199775 = add(t199774, Value((num(dt_89955) / 1.8))); set(t199772, NM(250), t199775, SITE(132601)); t199775; }), Value(1.0), 3)); }))) {
{
(void)({ const Value t199777 = get(e_89961, NM(3301), SITE(132602)); set(e_89961, NM(147), t199777, SITE(132603)); t199777; });
(void)({ const Value t199778 = get(e_89961, NM(2259), SITE(132604)); set(e_89961, NM(135), t199778, SITE(132605)); t199778; });
(void)({ const Value t199779 = null; set(e_89961, NM(3301), t199779, SITE(132606)); t199779; });
(void)({ const double t199780 = 0.0; set(e_89961, NM(2259), Value(t199780), SITE(132607)); t199780; });
(void)({ const double t199781 = 0.0; set(e_89961, NM(250), Value(t199781), SITE(132608)); t199781; });
}
}
if (((!truthy(get(e_89961, NM(126), SITE(132609))) && less(get(e_89961, NM(137), SITE(132610)), Value(0.004), 0)) || less(get(e_89961, NM(236), SITE(132611)), Value(1.02), 1))) {
(void)({ const Value t199782 = F6_89956; ({ const Value t199783[] = {id_89960}; invoke(t199782, NM(516), SITE(132612), t199783, uint32_t(1)); }); });
}
}
}
return undefined;
}
// nose 118793
Value w15072(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90346 = c[0]; 
(void)({ const Value t200530 = P15_90346; ({ const Value t200531[] = {TX(8953), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(0.6), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t200530, NM(1856), SITE(133068), t200531, uint32_t(4)); }); });
(void)({ const Value t200532 = P15_90346; ({ const Value t200533[] = {TX(8954), Value(0.7), TX(2550), Value(0.8)}; invoke(t200532, NM(1855), SITE(133069), t200533, uint32_t(4)); }); });
(void)({ const Value t200534 = P15_90346; ({ const Value t200535[] = {({ const Value t200536[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan2_3925, undefined, t200536, uint32_t(7)); }), Value(0.6), TX(2550), Value(0.7)}; invoke(t200534, NM(198), SITE(133070), t200535, uint32_t(4)); }); });
(void)({ const Value t200537 = P15_90346; ({ const Value t200538[] = {({ const Value t200539[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx_3923, undefined, t200539, uint32_t(5)); }), TX(1476), Value(0.8)}; invoke(t200537, NM(196), SITE(133071), t200538, uint32_t(3)); }); });
(void)({ const Value t200540 = P15_90346; ({ const Value t200541[] = {({ const Value t200542[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx_3923, undefined, t200542, uint32_t(5)); }), TX(1476)}; invoke(t200540, NM(196), SITE(133072), t200541, uint32_t(2)); }); });
(void)f4854(P15_90346, TX(202), Value(59.0), 67.0, 9.0, TX(1476), undefined);
(void)({ const Value t200543 = P15_90346; ({ const Value t200544[] = {TX(1905), ({ const Value t200545[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov_3924, undefined, t200545, uint32_t(4)); })}; invoke(t200543, NM(272), SITE(133073), t200544, uint32_t(2)); }); });
(void)({ const Value t200546 = P15_90346; ({ const Value t200547[] = {({ const Value t200548[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3923, undefined, t200548, uint32_t(5)); }), TX(1476)}; invoke(t200546, NM(121), SITE(133074), t200547, uint32_t(2)); }); });
return undefined;
}
// vanface 119311
Value w15112(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90443 = c[0]; Value t200998 = c[1]; if (t200998.undef()) t200998 = Value(88.0); Value W9_90444 = t200998; 
(void)({ Value t201000 = ({ const Value t200999[] = {listed({Value((num(W9_90444) - 32.0)), Value(76.0), Value(3.0)}), listed({Value((num(W9_90444) - 2.0)), Value(80.0), Value(6.0)}), listed({add(W9_90444, Value(2.0)), Value(104.0), Value(10.0)}), listed({Value((num(W9_90444) - 14.0)), Value(98.0), Value(6.0)}), listed({Value((num(W9_90444) - 34.0)), Value(92.0), Value(4.0)})}; call(G.pp_3922, undefined, t200999, uint32_t(5)); }); double t201001 = (num(W9_90444) - 18.0); f4855(P15_90443, t201000, Value(76.0), Value(104.0), Value(t201001), Value(87.0), 6.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t201002 = P15_90443; ({ const Value t201003[] = {TX(1905), ({ const Value t201004[] = {listed({Value((num(W9_90444) - 3.0)), Value(82.0), Value(3.0)}), listed({add(W9_90444, Value(6.0)), Value(86.0), Value(3.0)}), listed({add(W9_90444, Value(4.0)), Value(104.0), Value(5.0)}), listed({W9_90444, Value(100.0), Value(3.0)})}; call(G.pp_3922, undefined, t201004, uint32_t(4)); })}; invoke(t201002, NM(272), SITE(133218), t201003, uint32_t(2)); }); });
return undefined;
}
// back 120456
Value w15201(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90632 = c[0]; 
(void)({ const Value t202409[] = {P15_90632, TX(9071)}; call(G.line5_3946, undefined, t202409, uint32_t(2)); });
(void)({ const Value t202410[] = {P15_90632, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(8956), Value(true), Value(2.4)}; call(G.lam_7076, undefined, t202410, uint32_t(5)); });
(void)({ const Value t202411 = P15_90632; ({ const Value t202412[] = {({ const Value t202413[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan2_3925, undefined, t202413, uint32_t(5)); }), TX(1470), Value(0.6)}; invoke(t202411, NM(196), SITE(133603), t202412, uint32_t(3)); }); });
(void)({ const Value t202414[] = {P15_90632, Value(77.0)}; call(G.keip_3994, undefined, t202414, uint32_t(2)); });
(void)({ const Value t202415 = P15_90632; ({ const Value t202416[] = {({ const Value t202417[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx_3923, undefined, t202417, uint32_t(5)); }), TX(2555)}; invoke(t202415, NM(196), SITE(133604), t202416, uint32_t(2)); }); });
(void)({ const Value t202418 = P15_90632; ({ const Value t202419[] = {TX(1475), ({ const Value t202420[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx_3923, undefined, t202420, uint32_t(5)); })}; invoke(t202418, NM(272), SITE(133605), t202419, uint32_t(2)); }); });
(void)({ const Value t202421 = P15_90632; ({ const Value t202422[] = {({ const Value t202423[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx_3923, undefined, t202423, uint32_t(5)); }), TX(8930)}; invoke(t202421, NM(121), SITE(133606), t202422, uint32_t(2)); }); });
return undefined;
}
// TR 120698
Value w15216(const Call& c) { Globals& G = *now_; (void)c;     Value t202598 = c[0]; if (t202598.undef()) t202598 = Value(127.5); Value x_90663 = t202598; Value t202599 = c[1]; if (t202599.undef()) t202599 = Value(400.0); Value h4_90664 = t202599; Value t202600 = c[2]; if (t202600.undef()) t202600 = Value(118.0); Value y_90665 = t202600; Value t202601 = c[3]; if (t202601.undef()) t202601 = Value(3.0); Value r_90666 = t202601; 
return ({ const Value t202602[] = {listed({Value((num(x_90663) - 2.0)), y_90665}), listed({x_90663, add(y_90665, Value(2.0)), Value(2.0)}), listed({x_90663, Value((num(h4_90664) - 2.0)), r_90666}), listed({Value((num(x_90663) - 4.0)), h4_90664, r_90666}), listed({Value(0.0), h4_90664})}; call(G.sec_3926, undefined, t202602, uint32_t(5)); });
}
// first 121135
Value w15248(const Call& c) { (void)c;     Value P15_90732 = c[0]; Value back5_90733 = c[1]; 
Value d_90734 = TX(9102);
if (truthy(back5_90733)) {
{
(void)({ const Value t202928 = P15_90732; ({ const Value t202929[] = {d_90734, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t202928, NM(196), SITE(133746), t202929, uint32_t(2)); }); });
(void)({ const Value t202930 = P15_90732; ({ const Value t202931[] = {d_90734, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t202930, NM(251), SITE(133747), t202931, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 122371
Value w15339(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90997 = c[0]; 
(void)({ const Value t204439[] = {P15_90997, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_4033, undefined, t204439, uint32_t(4)); });
(void)({ const Value t204440[] = {P15_90997, Value(31.4), Value(113.0)}; call(G.mirrorglass_4034, undefined, t204440, uint32_t(3)); });
(void)({ const Value t204441[] = {P15_90997, Value(22.0), Value(12.0)}; call(G.tyre_4024, undefined, t204441, uint32_t(3)); });
Value sk_90998 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t204442[] = {P15_90997, listed({Value(18.0), Value(126.0)}), listed({Value(29.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_90998, Value(7.4), sk_90998}; call(G.arm_4028, undefined, t204442, uint32_t(7)); });
(void)({ const Value t204443[] = {P15_90997, listed({Value(12.0), Value(78.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(18.0), Value(27.0)}), G.JEANS_4026, Value(13.0)}; call(G.leg_4027, undefined, t204443, uint32_t(6)); });
(void)({ const Value t204444[] = {P15_90997, Value(74.0), Value(132.0), Value(17.0), Value(21.0), TX(2607)}; call(G.trunk2_4029, undefined, t204444, uint32_t(6)); });
(void)({ const Value t204445 = P15_90997; ({ const Value t204446[] = {TX(9204), Value(10.4), TX(2607), Value(1.0)}; invoke(t204445, NM(1855), SITE(134248), t204446, uint32_t(4)); }); });
(void)({ const Value t204447 = P15_90997; ({ const Value t204448[] = {({ const Value t204449[] = {Value((-16.0)), Value(26.0), Value(4.6)}; call(G.ov_3924, undefined, t204449, uint32_t(3)); }), TX(2576)}; invoke(t204447, NM(196), SITE(134249), t204448, uint32_t(2)); }); });
(void)({ const Value t204450 = P15_90997; ({ const Value t204451[] = {({ const Value t204452[] = {Value((-16.0)), Value(26.0), Value(3.0)}; call(G.ov_3924, undefined, t204452, uint32_t(3)); }), TX(1477)}; invoke(t204450, NM(196), SITE(134250), t204451, uint32_t(2)); }); });
Value b_90999 = ({ const Value t204453[] = {listed({Value((-8.0)), Value(34.0), Value(4.0)}), listed({Value(8.0), Value(34.0), Value(4.0)}), listed({Value(17.0), Value(54.0), Value(8.0)}), listed({Value(15.0), Value(74.0), Value(6.0)}), listed({Value((-15.0)), Value(74.0), Value(6.0)}), listed({Value((-17.0)), Value(54.0), Value(8.0)})}; call(G.pp_3922, undefined, t204453, uint32_t(6)); });
(void)({ const Value t204454 = P15_90997; ({ const Value t204455[] = {b_90999, TX(1499)}; invoke(t204454, NM(196), SITE(134251), t204455, uint32_t(2)); }); });
(void)({ const Value t204456 = P15_90997; ({ const Value t204457[] = {b_90999, Value(34.0), Value(74.0), listed({listed({Value(0.0), G.SH_3931, Value(0.45)}), listed({Value(0.5), G.SH_3931, Value(0.04)}), listed({Value(1.0), TX(1628), Value(0.26)})})}; invoke(t204456, NM(251), SITE(134252), t204457, uint32_t(4)); }); });
(void)({ const Value t204458 = P15_90997; ({ const Value t204459[] = {b_90999, Value((-17.0)), Value(17.0), listed({listed({Value(0.0), G.SH_3931, Value(0.3)}), listed({Value(0.25), G.SH_3931, Value(0.0)}), listed({Value(0.75), G.SH_3931, Value(0.0)}), listed({Value(1.0), G.SH_3931, Value(0.3)})})}; invoke(t204458, NM(1854), SITE(134253), t204459, uint32_t(4)); }); });
(void)({ const Value t204460 = P15_90997; ({ const Value t204461[] = {b_90999, Value(0.6), TX(2550), Value(0.7)}; invoke(t204460, NM(198), SITE(134254), t204461, uint32_t(4)); }); });
(void)({ const Value t204462 = P15_90997; ({ const Value t204463[] = {({ const Value t204464[] = {listed({Value((-15.0)), Value(72.0), Value(3.0)}), listed({Value(15.0), Value(72.0), Value(3.0)}), listed({Value(16.0), Value(80.0), Value(4.0)}), listed({Value((-16.0)), Value(80.0), Value(4.0)})}; call(G.pp_3922, undefined, t204464, uint32_t(4)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t204462, NM(196), SITE(134255), t204463, uint32_t(2)); }); });
(void)({ const Value t204465 = P15_90997; ({ const Value t204466[] = {TX(9205), Value(1.8), TX(1476), Value(1.0)}; invoke(t204465, NM(1855), SITE(134256), t204466, uint32_t(4)); }); });
(void)({ const Value t204467 = P15_90997; ({ const Value t204468[] = {TX(1475), ({ const Value t204469[] = {listed({Value((-7.0)), Value(59.0), Value(2.0)}), listed({Value(7.0), Value(59.0), Value(2.0)}), listed({Value(8.0), Value(67.0), Value(3.0)}), listed({Value((-8.0)), Value(67.0), Value(3.0)})}; call(G.pp_3922, undefined, t204469, uint32_t(4)); })}; invoke(t204467, NM(272), SITE(134257), t204468, uint32_t(2)); }); });
(void)({ const Value t204470 = P15_90997; ({ const Value t204471[] = {TX(1905), ({ const Value t204472[] = {Value(13.0), Value(62.0), Value(2.8), Value(3.6)}; call(G.ov_3924, undefined, t204472, uint32_t(4)); })}; invoke(t204470, NM(272), SITE(134258), t204471, uint32_t(2)); }); });
(void)({ const Value t204473 = P15_90997; ({ const Value t204474[] = {({ const Value t204475[] = {listed({Value((-7.0)), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(46.0), Value(1.0)}), listed({Value((-7.0)), Value(46.0), Value(1.0)})}; call(G.pp_3922, undefined, t204475, uint32_t(4)); }), TX(2555)}; invoke(t204473, NM(196), SITE(134259), t204474, uint32_t(2)); }); });
(void)({ const Value t204476 = P15_90997; ({ const Value t204477[] = {Value(0.0), Value(48.0), Value(18.0), Value(14.0)}; invoke(t204476, NM(600), SITE(134260), t204477, uint32_t(4)); }); });
(void)({ const Value t204478[] = {P15_90997, Value(145.0), Value(0.0), sk_90998, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head4_4031, undefined, t204478, uint32_t(5)); });
return undefined;
}
// rear 122841
Value w15369(const Call& c) { (void)c;     Value P15_91078 = c[0]; 
(void)f4907(P15_91078, 0.0);
return undefined;
}
// n2 123471
Value w15429(const Call& c) { (void)c;     Value v_91199 = c[0]; 
return Value((Jround((num(v_91199) * 100.0)) / 100.0));
}
// rear 123878
Value w15454(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91304 = c[0]; 
Value B13_91305 = ({ const Value t206459[] = {G.S62_4061, TX(9458)}; call(G.hull4_4054, undefined, t206459, uint32_t(2)); });
(void)({ const Value t206460 = P15_91304; ({ const Value t206461[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t206460, NM(568), SITE(134899), t206461, uint32_t(3)); }); });
(void)({ const Value t206462 = P15_91304; ({ const Value t206463[] = {({ const Value t206464[] = {TX(9459)}; call(G.m_4053, undefined, t206464, uint32_t(1)); }), TX(1477)}; invoke(t206462, NM(196), SITE(134900), t206463, uint32_t(2)); }); });
(void)({ const Value t206465 = P15_91304; ({ const Value t206466[] = {B13_91305}; invoke(t206465, NM(196), SITE(134901), t206466, uint32_t(1)); }); });
(void)({ const Value t206467[] = {P15_91304, B13_91305, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round11_4057, undefined, t206467, uint32_t(6)); });
if (!truthy(get(get(P15_91304, NM(137), SITE(134902)), NM(1006), SITE(134903)))) {
(void)({ const Value t206468 = P15_91304; ({ const Value t206469[] = {({ const Value t206470[] = {TX(9460)}; call(G.s_4052, undefined, t206470, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t206468, NM(1856), SITE(134904), t206469, uint32_t(4)); }); });
}
Value G17_91306 = ({ const Value t206471[] = {TX(9461)}; call(G.m_4053, undefined, t206471, uint32_t(1)); });
(void)({ const Value t206472 = P15_91304; ({ const Value t206473[] = {G17_91306, TX(1477)}; invoke(t206472, NM(196), SITE(134905), t206473, uint32_t(2)); }); });
(void)({ const Value t206474 = P15_91304; ({ const Value t206475[] = {({ const Value t206476[] = {TX(9462)}; call(G.m_4053, undefined, t206476, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t206474, NM(251), SITE(134906), t206475, uint32_t(4)); }); });
(void)({ const Value t206477 = P15_91304; ({ const Value t206478[] = {G17_91306, Value(0.4), TX(2550), Value(0.6)}; invoke(t206477, NM(198), SITE(134907), t206478, uint32_t(4)); }); });
(void)({ const Value t206479 = P15_91304; ({ const Value t206480[] = {({ const Value t206481[] = {TX(9463)}; call(G.s_4052, undefined, t206481, uint32_t(1)); }), Value(0.8), TX(1409), Value(0.55)}; invoke(t206479, NM(198), SITE(134908), t206480, uint32_t(4)); }); });
(void)({ const Value t206482 = P15_91304; ({ const Value t206483[] = {({ const Value t206484[] = {TX(9464)}; call(G.s_4052, undefined, t206484, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.35), TX(1409), Value(0.22)}), listed({Value(0.7), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t206482, NM(1856), SITE(134909), t206483, uint32_t(4)); }); });
(void)({ const Value t206485 = P15_91304; ({ const Value t206486[] = {({ const Value t206487[] = {TX(9465)}; call(G.s_4052, undefined, t206487, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.8)}; invoke(t206485, NM(1855), SITE(134910), t206486, uint32_t(4)); }); });
(void)({ const Value t206488 = P15_91304; ({ const Value t206489[] = {({ const Value t206490[] = {TX(9466)}; call(G.m_4053, undefined, t206490, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(1409), Value(0.28)}), listed({Value(0.4), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t206488, NM(251), SITE(134911), t206489, uint32_t(4)); }); });
(void)({ const Value t206491 = P15_91304; ({ const Value t206492[] = {({ const Value t206493[] = {TX(9467)}; call(G.m_4053, undefined, t206493, uint32_t(1)); }), TX(1470), Value(0.22)}; invoke(t206491, NM(196), SITE(134912), t206492, uint32_t(3)); }); });
(void)({ const Value t206494 = P15_91304; ({ const Value t206495[] = {({ const Value t206496[] = {TX(9467)}; call(G.m_4053, undefined, t206496, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t206494, NM(198), SITE(134913), t206495, uint32_t(4)); }); });
(void)({ const Value t206497 = P15_91304; ({ const Value t206498[] = {({ const Value t206499[] = {TX(9468)}; call(G.m_4053, undefined, t206499, uint32_t(1)); }), TX(1477)}; invoke(t206497, NM(196), SITE(134914), t206498, uint32_t(2)); }); });
{ double i_91308 = 0.0;
for (; (i_91308 < 8.0); (i_91308 = (i_91308 + 1.0))) {
(void)({ const Value t206501 = P15_91304; ({ const Value t206502[] = {({ const Value t206503[] = {glue({TX(9469), Value((77.6 + (i_91308 * 1.34))), TX(2602), Value((78.8 + (i_91308 * 1.4))), TX(9470), Value((77.6 + (i_91308 * 1.34)))})}; call(G.s_4052, undefined, t206503, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t206501, NM(198), SITE(134915), t206502, uint32_t(4)); }); });
} }
(void)({ const Value t206504 = P15_91304; ({ const Value t206505[] = {TX(1475), ({ const Value t206506[] = {TX(9471)}; call(G.m_4053, undefined, t206506, uint32_t(1)); }), TX(8930)}; invoke(t206504, NM(272), SITE(134916), t206505, uint32_t(3)); }); });
Value L3_91307 = ({ const Value t206507[] = {TX(9472)}; call(G.m_4053, undefined, t206507, uint32_t(1)); });
(void)({ const Value t206508 = P15_91304; ({ const Value t206509[] = {L3_91307, TX(1477)}; invoke(t206508, NM(196), SITE(134917), t206509, uint32_t(2)); }); });
(void)({ const Value t206510 = P15_91304; ({ const Value t206511[] = {TX(1905), ({ const Value t206512[] = {TX(9473)}; call(G.s_4052, undefined, t206512, uint32_t(1)); })}; invoke(t206510, NM(272), SITE(134918), t206511, uint32_t(2)); }); });
(void)({ const Value t206513 = P15_91304; ({ const Value t206514[] = {TX(46), ({ const Value t206515[] = {TX(9474)}; call(G.s_4052, undefined, t206515, uint32_t(1)); })}; invoke(t206513, NM(272), SITE(134919), t206514, uint32_t(2)); }); });
(void)({ const Value t206516 = P15_91304; ({ const Value t206517[] = {TX(182), ({ const Value t206518[] = {TX(9475)}; call(G.s_4052, undefined, t206518, uint32_t(1)); })}; invoke(t206516, NM(272), SITE(134920), t206517, uint32_t(2)); }); });
(void)({ const Value t206519 = P15_91304; ({ const Value t206520[] = {TX(9476), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t206519, NM(196), SITE(134921), t206520, uint32_t(2)); }); });
(void)({ const Value t206521 = P15_91304; ({ const Value t206522[] = {TX(2569), ({ const Value t206523[] = {Value(38.6), Value(58.8), Value(9.0), Value(3.0), Value(0.4)}; call(G.box5_4056, undefined, t206523, uint32_t(5)); })}; invoke(t206521, NM(272), SITE(134922), t206522, uint32_t(2)); }); });
(void)({ const Value t206524 = P15_91304; ({ const Value t206525[] = {L3_91307, Value(54.0), Value(64.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.4), TX(1477), Value(0.0)}), listed({Value(0.75), TX(1628), Value(0.0)}), listed({Value(0.9), TX(1628), Value(0.1)}), listed({Value(1.0), TX(1477), Value(0.25)})})}; invoke(t206524, NM(251), SITE(134923), t206525, uint32_t(4)); }); });
{ double y_91309 = 55.4;
for (; (y_91309 < 63.0); (void)(y_91309 = (y_91309 + 0.95))) {
(void)({ const Value t206527 = P15_91304; ({ const Value t206528[] = {glue({TX(9477), Value(y_91309), TX(9478)}), Value(0.16), TX(1477), Value(0.32)}; invoke(t206527, NM(198), SITE(134924), t206528, uint32_t(4)); }); });
} }
(void)({ const Value t206529 = P15_91304; ({ const Value t206530[] = {TX(9479), Value(0.6), TX(1477), Value(0.9)}; invoke(t206529, NM(1855), SITE(134925), t206530, uint32_t(4)); }); });
(void)({ const Value t206531 = P15_91304; ({ const Value t206532[] = {L3_91307, Value(0.4), TX(2550), Value(0.7)}; invoke(t206531, NM(198), SITE(134926), t206532, uint32_t(4)); }); });
(void)({ const Value t206533 = P15_91304; ({ const Value t206534[] = {({ const Value t206535[] = {TX(9480)}; call(G.s_4052, undefined, t206535, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.8)}; invoke(t206533, NM(1855), SITE(134927), t206534, uint32_t(4)); }); });
(void)({ const Value t206536[] = {P15_91304, B13_91305, Value(45.0), Value(55.0), TX(1409), Value(0.42)}; call(G.band4_4058, undefined, t206536, uint32_t(6)); });
(void)({ const Value t206537 = P15_91304; ({ const Value t206538[] = {({ const Value t206539[] = {TX(9481)}; call(G.m_4053, undefined, t206539, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(1470), Value(0.05)}), listed({Value(1.0), TX(1470), Value(0.4)})})}; invoke(t206537, NM(251), SITE(134928), t206538, uint32_t(4)); }); });
(void)({ const Value t206540 = P15_91304; ({ const Value t206541[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t206540, NM(600), SITE(134929), t206541, uint32_t(4)); }); });
(void)({ const Value t206542 = P15_91304; ({ const Value t206543[] = {TX(9482), Value(0.35), TX(2550), Value(0.45)}; invoke(t206542, NM(198), SITE(134930), t206543, uint32_t(4)); }); });
(void)({ const Value t206544 = P15_91304; ({ const Value t206545[] = {({ const Value t206546[] = {TX(9483)}; call(G.s_4052, undefined, t206546, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t206544, NM(1855), SITE(134931), t206545, uint32_t(4)); }); });
(void)({ const Value t206547 = P15_91304; ({ const Value t206548[] = {({ const Value t206549[] = {TX(9484)}; call(G.m_4053, undefined, t206549, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.3)})})}; invoke(t206547, NM(251), SITE(134932), t206548, uint32_t(4)); }); });
(void)({ const Value t206550 = P15_91304; ({ const Value t206551[] = {({ const Value t206552[] = {TX(9485)}; call(G.s_4052, undefined, t206552, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t206550, NM(121), SITE(134933), t206551, uint32_t(2)); }); });
(void)({ const Value t206553 = P15_91304; ({ const Value t206554[] = {Value(57.4), Value(21.6), Value(6.0), Value(3.7)}; invoke(t206553, NM(772), SITE(134934), t206554, uint32_t(4)); }); });
(void)({ const Value t206555 = P15_91304; ({ const Value t206556[] = {({ const Value t206557[] = {Value(57.4), Value(21.6), Value(5.6), Value(3.3)}; call(G.ring4_4055, undefined, t206557, uint32_t(4)); }), Value(0.7), TX(1476), Value(0.9)}; invoke(t206555, NM(1855), SITE(134935), t206556, uint32_t(4)); }); });
return undefined;
}
// dash 125061
Value w15489(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91594 = c[0]; 
Value R4_91595 = ({ const Value t208954[] = {TX(9958)}; call(G.m_4053, undefined, t208954, uint32_t(1)); });
(void)({ const Value t208955 = P15_91594; ({ const Value t208956[] = {({ const Value t208957[] = {TX(9959)}; call(G.s_4052, undefined, t208957, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t208955, NM(196), SITE(135771), t208956, uint32_t(3)); }); });
(void)({ const Value t208958 = P15_91594; ({ const Value t208959[] = {({ const Value t208960[] = {TX(9960)}; call(G.s_4052, undefined, t208960, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t208958, NM(198), SITE(135772), t208959, uint32_t(4)); }); });
(void)({ const Value t208961 = P15_91594; ({ const Value t208962[] = {R4_91595}; invoke(t208961, NM(196), SITE(135773), t208962, uint32_t(1)); }); });
(void)({ const Value t208963 = P15_91594; ({ const Value t208964[] = {R4_91595, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.5), TX(1470), Value(0.1)}), listed({Value(0.85), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t208963, NM(251), SITE(135774), t208964, uint32_t(4)); }); });
for (Walk t208965(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t208965.next();) { const Value t208966 = listOf(t208965.now()); Value x_91597 = element(t208966, 0.0); Value y_91598 = element(t208966, 1.0);
(void)({ const Value t208967 = P15_91594; ({ const Value t208968[] = {({ const Value t208969[] = {x_91597, y_91598, Value(0.6)}; call(G.ring4_4055, undefined, t208969, uint32_t(3)); }), TX(2594)}; invoke(t208967, NM(196), SITE(135775), t208968, uint32_t(2)); }); });
}
Value I2_91596 = ({ const Value t208970[] = {TX(9961)}; call(G.m_4053, undefined, t208970, uint32_t(1)); });
(void)({ const Value t208971 = P15_91594; ({ const Value t208972[] = {I2_91596, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t208971, NM(196), SITE(135776), t208972, uint32_t(2)); }); });
(void)({ const Value t208973 = P15_91594; ({ const Value t208974[] = {I2_91596, Value(1.2), TX(1477), Value(0.8)}; invoke(t208973, NM(198), SITE(135777), t208974, uint32_t(4)); }); });
(void)({ const Value t208975 = P15_91594; ({ const Value t208976[] = {I2_91596, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t208975, NM(251), SITE(135778), t208976, uint32_t(4)); }); });
(void)({ const Value t208977 = P15_91594; ({ const Value t208978[] = {({ const Value t208979[] = {TX(9962)}; call(G.m_4053, undefined, t208979, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t208977, NM(196), SITE(135779), t208978, uint32_t(2)); }); });
(void)({ const Value t208980 = P15_91594; ({ const Value t208981[] = {({ const Value t208982[] = {TX(9962)}; call(G.m_4053, undefined, t208982, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t208980, NM(198), SITE(135780), t208981, uint32_t(4)); }); });
return undefined;
}
// draw 127409
Value w15597(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92200 = c[0]; 
Value c2_92201 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t213783 = P15_92200; ({ const Value t213784[] = {({ const Value t213785[] = {TX(10848)}; call(G.run4_4080, undefined, t213785, uint32_t(1)); }), Value(3.2), c2_92201, Value(1.0)}; invoke(t213783, NM(1855), SITE(137390), t213784, uint32_t(4)); }); });
(void)({ const Value t213786 = P15_92200; ({ const Value t213787[] = {({ const Value t213788[] = {TX(10849)}; call(G.run4_4080, undefined, t213788, uint32_t(1)); }), Value(3.2), c2_92201, Value(1.0)}; invoke(t213786, NM(1855), SITE(137391), t213787, uint32_t(4)); }); });
(void)({ const Value t213789 = P15_92200; ({ const Value t213790[] = {({ const Value t213791[] = {TX(10850)}; call(G.run4_4080, undefined, t213791, uint32_t(1)); }), Value(0.4), TX(1628), Value(0.2)}; invoke(t213789, NM(1855), SITE(137392), t213790, uint32_t(4)); }); });
(void)({ const Value t213792[] = {P15_92200, Value(23.4), Value(2.6), c2_92201}; call(G.rim2_4088, undefined, t213792, uint32_t(4)); });
Value p_92202 = ({ const Value t213793[] = {TX(10851)}; call(G.half2_4077, undefined, t213793, uint32_t(1)); });
(void)({ const Value t213794 = P15_92200; ({ const Value t213795[] = {p_92202, c2_92201}; invoke(t213794, NM(196), SITE(137393), t213795, uint32_t(2)); }); });
(void)({ const Value t213796 = P15_92200; ({ const Value t213797[] = {p_92202, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t213796, NM(251), SITE(137394), t213797, uint32_t(4)); }); });
(void)({ const Value t213798 = P15_92200; ({ const Value t213799[] = {p_92202, Value(0.4), TX(1477), Value(0.7)}; invoke(t213798, NM(198), SITE(137395), t213799, uint32_t(4)); }); });
(void)({ const Value t213800 = P15_92200; ({ const Value t213801[] = {({ const Value t213802[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov2_4081, undefined, t213802, uint32_t(4)); }), Value(0.4), TX(2577), Value(0.6)}; invoke(t213800, NM(198), SITE(137396), t213801, uint32_t(4)); }); });
return undefined;
}
// ell 128080
Value w15624(const Call& c) { (void)c;     Value x_92338 = c[0]; Value y_92339 = c[1]; Value a2_92340 = c[2]; Value t215000 = c[3]; if (t215000.undef()) t215000 = a2_92340; Value b_92341 = t215000; 
return glue({TX(1694), Value((num(x_92338) - num(a2_92340))), TX(1), y_92339, TX(8939), a2_92340, TX(1), b_92341, TX(2639), Value((2.0 * num(a2_92340))), TX(8940), a2_92340, TX(1), b_92341, TX(2639), Value(((-2.0) * num(a2_92340))), TX(8941)});
}
// rear 132148
Value w15805(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93420 = c[0]; 
Value D10_93421 = ({ const Value t221926[] = {G.B39_4202}; call(G.sym_4128, undefined, t221926, uint32_t(1)); });
(void)({ const Value t221927 = P15_93420; ({ const Value t221928[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t221927, NM(568), SITE(140519), t221928, uint32_t(3)); }); });
(void)({ const Value t221929[] = {P15_93420, Value(124.0), Value(14.0), Value(36.0)}; call(G.under9_4134, undefined, t221929, uint32_t(4)); });
(void)({ const Value t221930 = P15_93420; ({ const Value t221931[] = {D10_93421}; invoke(t221930, NM(196), SITE(140520), t221931, uint32_t(1)); }); });
(void)({ const Value t221932[] = {P15_93420, D10_93421, Value(88.5), Value(25.0), Value(141.5)}; call(G.round12_4132, undefined, t221932, uint32_t(5)); });
(void)({ const Value t221933[] = {P15_93420, D10_93421, Value(52.0), Value(60.0), Value(66.0), TX(1409), Value(0.5)}; call(G.band5_4133, undefined, t221933, uint32_t(7)); });
(void)({ const Value t221934[] = {P15_93420, D10_93421, Value(32.0), Value(38.0), Value(43.0), TX(1409), Value(0.22)}; call(G.band5_4133, undefined, t221934, uint32_t(7)); });
Value W9_93422 = TX(12477);
(void)({ const Value t221935[] = {P15_93420, W9_93422, TX(12478), Value(106.0), Value(134.0), listed({listed({Value(33.0), Value(112.0), Value(20.0), Value(15.0)})})}; call(G.pane6_4135, undefined, t221935, uint32_t(6)); });
{ double y_93427 = 109.0;
for (; (y_93427 < 133.0); (void)(y_93427 = (y_93427 + 2.0))) {
(void)({ const Value t221937 = P15_93420; ({ const Value t221938[] = {glue({TX(1694), Value((-(56.4 - ((y_93427 - 109.0) * 0.37)))), TX(1), Value(y_93427), TX(2574), Value((y_93427 - 1.4)), TX(220), Value((56.4 - ((y_93427 - 109.0) * 0.37))), TX(1), Value(y_93427)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t221937, NM(198), SITE(140521), t221938, uint32_t(4)); }); });
} }
(void)({ const Value t221939 = P15_93420; ({ const Value t221940[] = {TX(12479), Value(0.4), TX(2550), Value(0.35)}; invoke(t221939, NM(1855), SITE(140522), t221940, uint32_t(4)); }); });
(void)({ const Value t221941 = P15_93420; ({ const Value t221942[] = {TX(12480), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t221941, NM(251), SITE(140523), t221942, uint32_t(4)); }); });
Value K_93423 = TX(12481);
(void)({ const Value t221943 = P15_93420; ({ const Value t221944[] = {TX(12482), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.06)})})}; invoke(t221943, NM(251), SITE(140524), t221944, uint32_t(4)); }); });
(void)({ const Value t221945 = P15_93420; ({ const Value t221946[] = {TX(12483), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(1470), Value(0.05)}), listed({Value(0.7), TX(1470), Value(0.16)}), listed({Value(1.0), TX(1816), Value(0.34)})})}; invoke(t221945, NM(251), SITE(140525), t221946, uint32_t(4)); }); });
(void)({ const Value t221947 = P15_93420; ({ const Value t221948[] = {K_93423, Value(0.55), TX(2550), Value(0.85)}; invoke(t221947, NM(1855), SITE(140526), t221948, uint32_t(4)); }); });
(void)({ const Value t221949 = P15_93420; ({ const Value t221950[] = {TX(12484), Value(0.35), TX(2550), Value(0.4)}; invoke(t221949, NM(198), SITE(140527), t221950, uint32_t(4)); }); });
(void)({ const Value t221951 = P15_93420; ({ const Value t221952[] = {({ const Value t221953[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_4130, undefined, t221953, uint32_t(3)); }), TX(1470)}; invoke(t221951, NM(196), SITE(140528), t221952, uint32_t(2)); }); });
(void)({ const Value t221954 = P15_93420; ({ const Value t221955[] = {({ const Value t221956[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_4130, undefined, t221956, uint32_t(3)); }), TX(2594)}; invoke(t221954, NM(196), SITE(140529), t221955, uint32_t(2)); }); });
(void)({ const Value t221957 = P15_93420; ({ const Value t221958[] = {({ const Value t221959[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box7_4131, undefined, t221959, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t221957, NM(196), SITE(140530), t221958, uint32_t(3)); }); });
Value L3_93424 = TX(12485);
(void)({ const Value t221960 = P15_93420; ({ const Value t221961[] = {L3_93424, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t221960, NM(121), SITE(140531), t221961, uint32_t(2)); }); });
(void)({ const Value t221962 = P15_93420; ({ const Value t221963[] = {TX(46), TX(12486), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t221962, NM(272), SITE(140532), t221963, uint32_t(3)); }); });
(void)({ const Value t221964 = P15_93420; ({ const Value t221965[] = {TX(1905), TX(12487), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t221964, NM(272), SITE(140533), t221965, uint32_t(3)); }); });
(void)({ const Value t221966 = P15_93420; ({ const Value t221967[] = {TX(2569), TX(12488), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t221966, NM(272), SITE(140534), t221967, uint32_t(3)); }); });
{ double y_93428 = 75.0;
for (; (y_93428 < 84.0); (void)(y_93428 = (y_93428 + 1.4))) {
(void)({ const Value t221969 = P15_93420; ({ const Value t221970[] = {glue({TX(1694), Value((47.0 + ((y_93428 - 73.0) * 0.4))), TX(1), Value(y_93428), TX(12489), Value((y_93428 + 1.0))}), Value(0.2), TX(1477), Value(0.35)}; invoke(t221969, NM(1855), SITE(140535), t221970, uint32_t(4)); }); });
} }
(void)({ const Value t221971 = P15_93420; ({ const Value t221972[] = {L3_93424, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(1477), Value(0.25)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t221971, NM(1856), SITE(140536), t221972, uint32_t(4)); }); });
(void)({ const Value t221973 = P15_93420; ({ const Value t221974[] = {L3_93424, Value(0.5), TX(2550), Value(0.85)}; invoke(t221973, NM(1855), SITE(140537), t221974, uint32_t(4)); }); });
(void)({ const Value t221975 = P15_93420; ({ const Value t221976[] = {TX(12490), Value(0.5), TX(2550), Value(0.7)}; invoke(t221975, NM(1855), SITE(140538), t221976, uint32_t(4)); }); });
(void)({ const Value t221977 = P15_93420; ({ const Value t221978[] = {TX(12491), Value(0.4), TX(2550), Value(0.5)}; invoke(t221977, NM(1855), SITE(140539), t221978, uint32_t(4)); }); });
(void)({ const Value t221979 = P15_93420; ({ const Value t221980[] = {TX(12492), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t221979, NM(1856), SITE(140540), t221980, uint32_t(4)); }); });
Value N8_93425 = TX(12493);
(void)({ const Value t221981 = P15_93420; ({ const Value t221982[] = {N8_93425, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(1409), Value(0.24)}), listed({Value(1.0), TX(1816), Value(0.6)})})}; invoke(t221981, NM(251), SITE(140541), t221982, uint32_t(4)); }); });
(void)({ const Value t221983 = P15_93420; ({ const Value t221984[] = {TX(12494), Value(0.4), TX(2550), Value(0.6)}; invoke(t221983, NM(198), SITE(140542), t221984, uint32_t(4)); }); });
(void)({ const Value t221985 = P15_93420; ({ const Value t221986[] = {({ const Value t221987[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box7_4131, undefined, t221987, uint32_t(5)); }), TX(1477)}; invoke(t221985, NM(196), SITE(140543), t221986, uint32_t(2)); }); });
for (Walk t221988(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t221988.next();) { Value x_93429 = t221988.now();
(void)({ const Value t221989 = P15_93420; ({ const Value t221990[] = {({ const Value t221991[] = {x_93429, Value(44.6), Value(1.0), Value(1.9)}; call(G.box7_4131, undefined, t221991, uint32_t(4)); }), TX(1470)}; invoke(t221989, NM(196), SITE(140544), t221990, uint32_t(2)); }); });
}
(void)({ const Value t221992 = P15_93420; ({ const Value t221993[] = {TX(12495), Value(0.35), TX(2550), Value(0.45)}; invoke(t221992, NM(198), SITE(140545), t221993, uint32_t(4)); }); });
(void)({ const Value t221994 = P15_93420; ({ const Value t221995[] = {TX(12496), Value(0.4), TX(2550), Value(0.45)}; invoke(t221994, NM(1855), SITE(140546), t221995, uint32_t(4)); }); });
(void)({ const Value t221996 = P15_93420; ({ const Value t221997[] = {TX(12497), Value(0.5), TX(1816), Value(0.8)}; invoke(t221996, NM(198), SITE(140547), t221997, uint32_t(4)); }); });
(void)({ const Value t221998 = P15_93420; ({ const Value t221999[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t221998, NM(600), SITE(140548), t221999, uint32_t(4)); }); });
(void)({ const Value t222000 = P15_93420; ({ const Value t222001[] = {TX(12498), TX(1477)}; invoke(t222000, NM(196), SITE(140549), t222001, uint32_t(2)); }); });
(void)({ const Value t222002 = P15_93420; ({ const Value t222003[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t222002, NM(772), SITE(140550), t222003, uint32_t(5)); }); });
Value G17_93426 = TX(12499);
(void)({ const Value t222004 = P15_93420; ({ const Value t222005[] = {({ const Value t222006[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box7_4131, undefined, t222006, uint32_t(4)); }), TX(1470)}; invoke(t222004, NM(196), SITE(140551), t222005, uint32_t(2)); }); });
(void)({ const Value t222007 = P15_93420; ({ const Value t222008[] = {G17_93426}; invoke(t222007, NM(196), SITE(140552), t222008, uint32_t(1)); }); });
(void)({ const Value t222009 = P15_93420; ({ const Value t222010[] = {G17_93426, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1816), Value(0.55)}), listed({Value(0.6), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t222009, NM(251), SITE(140553), t222010, uint32_t(4)); }); });
(void)({ const Value t222011 = P15_93420; ({ const Value t222012[] = {G17_93426, Value(0.4), TX(2550), Value(0.65)}; invoke(t222011, NM(198), SITE(140554), t222012, uint32_t(4)); }); });
(void)({ const Value t222013 = P15_93420; ({ const Value t222014[] = {TX(1475), TX(12500)}; invoke(t222013, NM(272), SITE(140555), t222014, uint32_t(2)); }); });
if (!truthy(get(get(P15_93420, NM(137), SITE(140556)), NM(1006), SITE(140557)))) {
{
Value U2_93430 = TX(12501); Value T5_93431 = TX(12502);
(void)({ const Value t222015 = P15_93420; ({ const Value t222016[] = {T5_93431}; invoke(t222015, NM(196), SITE(140558), t222016, uint32_t(1)); }); });
(void)({ const Value t222017 = P15_93420; ({ const Value t222018[] = {T5_93431, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1816), Value(0.55)}), listed({Value(0.5), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t222017, NM(251), SITE(140559), t222018, uint32_t(4)); }); });
(void)({ const Value t222019 = P15_93420; ({ const Value t222020[] = {T5_93431, Value(0.35), TX(2550), Value(0.6)}; invoke(t222019, NM(198), SITE(140560), t222020, uint32_t(4)); }); });
(void)({ const Value t222021 = P15_93420; ({ const Value t222022[] = {U2_93430}; invoke(t222021, NM(121), SITE(140561), t222022, uint32_t(1)); }); });
(void)({ const Value t222023 = P15_93420; ({ const Value t222024[] = {U2_93430, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.6), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.35)})})}; invoke(t222023, NM(1856), SITE(140562), t222024, uint32_t(4)); }); });
(void)({ const Value t222025 = P15_93420; ({ const Value t222026[] = {TX(12503), Value(0.3), TX(2550), Value(0.35)}; invoke(t222025, NM(1855), SITE(140563), t222026, uint32_t(4)); }); });
(void)({ const Value t222027 = P15_93420; ({ const Value t222028[] = {U2_93430, Value(0.4), TX(2550), Value(0.65)}; invoke(t222027, NM(1855), SITE(140564), t222028, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 133423
Value w15843(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93736 = c[0]; 
(void)({ const Value t224187 = P15_93736; ({ const Value t224188[] = {({ const Value t224189[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_4082, undefined, t224189, uint32_t(4)); }), TX(1477)}; invoke(t224187, NM(196), SITE(141369), t224188, uint32_t(2)); }); });
(void)({ const Value t224190 = P15_93736; ({ const Value t224191[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t224190, NM(568), SITE(141370), t224191, uint32_t(3)); }); });
(void)({ const Value t224192 = P15_93736; ({ const Value t224193[] = {({ const Value t224194[] = {G.E55r_4221}; call(G.half2_4077, undefined, t224194, uint32_t(1)); })}; invoke(t224192, NM(196), SITE(141371), t224193, uint32_t(1)); }); });
(void)({ const Value t224195 = P15_93736; ({ const Value t224196[] = {({ const Value t224197[] = {G.E55r_4221}; call(G.half2_4077, undefined, t224197, uint32_t(1)); }), Value(25.0), Value(50.0), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(1.0), TX(1816), Value(0.1)})})}; invoke(t224195, NM(251), SITE(141372), t224196, uint32_t(4)); }); });
(void)({ const Value t224198[] = {P15_93736, get(get(P15_93736, NM(137), SITE(141373)), NM(1086), SITE(141374)), Value(function(w15844, "", 0, {P15_93736}, 2))}; call(G.dress7_4087, undefined, t224198, uint32_t(3)); });
(void)({ const Value t224199 = P15_93736; ({ const Value t224200[] = {({ const Value t224201[] = {TX(12922)}; call(G.half2_4077, undefined, t224201, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t224199, NM(196), SITE(141375), t224200, uint32_t(2)); }); });
(void)({ const Value t224202 = P15_93736; ({ const Value t224203[] = {({ const Value t224204[] = {TX(12922)}; call(G.half2_4077, undefined, t224204, uint32_t(1)); }), Value(56.0), Value(80.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.8), TX(1628), Value(0.02)}), listed({Value(1.0), TX(1628), Value(0.18)})})}; invoke(t224202, NM(251), SITE(141376), t224203, uint32_t(4)); }); });
(void)({ const Value t224205 = P15_93736; ({ const Value t224206[] = {({ const Value t224207[] = {TX(12923)}; call(G.arch2_4078, undefined, t224207, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t224205, NM(198), SITE(141377), t224206, uint32_t(4)); }); });
Value L3_93737 = ({ const Value t224208[] = {TX(12924)}; call(G.shut_4079, undefined, t224208, uint32_t(1)); });
(void)({ const Value t224209 = P15_93736; ({ const Value t224210[] = {L3_93737, listed({Value(52.0), Value(11.0), Value(14.0)})}; invoke(t224209, NM(121), SITE(141378), t224210, uint32_t(2)); }); });
(void)({ const Value t224211 = P15_93736; ({ const Value t224212[] = {TX(46), ({ const Value t224213[] = {TX(12925)}; call(G.shut_4079, undefined, t224213, uint32_t(1)); }), listed({Value(134.0), Value(20.0), Value(24.0)})}; invoke(t224211, NM(272), SITE(141379), t224212, uint32_t(3)); }); });
(void)({ const Value t224214 = P15_93736; ({ const Value t224215[] = {TX(182), ({ const Value t224216[] = {TX(12926)}; call(G.shut_4079, undefined, t224216, uint32_t(1)); }), listed({Value(122.0), Value(18.0), Value(22.0)})}; invoke(t224214, NM(272), SITE(141380), t224215, uint32_t(3)); }); });
(void)({ const Value t224217 = P15_93736; ({ const Value t224218[] = {TX(2569), ({ const Value t224219[] = {TX(12927)}; call(G.shut_4079, undefined, t224219, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t224217, NM(272), SITE(141381), t224218, uint32_t(3)); }); });
(void)({ const Value t224220 = P15_93736; ({ const Value t224221[] = {TX(1905), ({ const Value t224222[] = {TX(12928)}; call(G.shut_4079, undefined, t224222, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(34.0)})}; invoke(t224220, NM(272), SITE(141382), t224221, uint32_t(3)); }); });
(void)({ const Value t224223 = P15_93736; ({ const Value t224224[] = {TX(12929), Value(0.4), TX(1477), Value(0.7)}; invoke(t224223, NM(1855), SITE(141383), t224224, uint32_t(4)); }); });
for (Walk t224225(listed({Value(65.0), Value(66.8), Value(70.8), Value(72.6)})); t224225.next();) { Value y_93740 = t224225.now();
(void)({ const Value t224226 = P15_93736; ({ const Value t224227[] = {glue({TX(12930), y_93740, TX(12931)}), Value(0.22), TX(1477), Value(0.4)}; invoke(t224226, NM(1855), SITE(141384), t224227, uint32_t(4)); }); });
}
(void)({ const Value t224228 = P15_93736; ({ const Value t224229[] = {L3_93737, Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(0.6), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t224228, NM(1856), SITE(141385), t224229, uint32_t(4)); }); });
(void)({ const Value t224230 = P15_93736; ({ const Value t224231[] = {({ const Value t224232[] = {Value(27.6), Value(57.0), Value(1.2), Value(21.0), Value(0.3)}; call(G.box6_4082, undefined, t224232, uint32_t(5)); }), TX(1477), Value(0.9)}; invoke(t224230, NM(121), SITE(141386), t224231, uint32_t(3)); }); });
(void)({ const Value t224233 = P15_93736; ({ const Value t224234[] = {({ const Value t224235[] = {Value((-26.0)), Value(59.0), Value(52.0), Value(17.0), Value(1.0)}; call(G.box6_4082, undefined, t224235, uint32_t(5)); }), TX(1477), Value(0.55)}; invoke(t224233, NM(196), SITE(141387), t224234, uint32_t(3)); }); });
(void)({ const Value t224236 = P15_93736; ({ const Value t224237[] = {Value(0.0), Value(67.4), Value(33.0), Value(16.4)}; invoke(t224236, NM(600), SITE(141388), t224237, uint32_t(4)); }); });
(void)({ const Value t224238 = P15_93736; ({ const Value t224239[] = {({ const Value t224240[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box6_4082, undefined, t224240, uint32_t(5)); }), TX(1477)}; invoke(t224238, NM(121), SITE(141389), t224239, uint32_t(2)); }); });
(void)({ const Value t224241 = P15_93736; ({ const Value t224242[] = {({ const Value t224243[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box6_4082, undefined, t224243, uint32_t(5)); }), Value(0.3), TX(2577), Value(0.5)}; invoke(t224241, NM(1855), SITE(141390), t224242, uint32_t(4)); }); });
(void)({ const Value t224244[] = {P15_93736, get(get(P15_93736, NM(137), SITE(141391)), NM(1086), SITE(141392)), Value(function(w15845, "", 0, {P15_93736}, 2))}; call(G.dress7_4087, undefined, t224244, uint32_t(3)); });
(void)({ const Value t224245 = P15_93736; ({ const Value t224246[] = {({ const Value t224247[] = {TX(12932)}; call(G.arch2_4078, undefined, t224247, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.85)}; invoke(t224245, NM(198), SITE(141393), t224246, uint32_t(4)); }); });
(void)({ const Value t224248 = P15_93736; ({ const Value t224249[] = {({ const Value t224250[] = {TX(12933)}; call(G.arch2_4078, undefined, t224250, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t224248, NM(198), SITE(141394), t224249, uint32_t(4)); }); });
(void)({ const Value t224251 = P15_93736; ({ const Value t224252[] = {({ const Value t224253[] = {TX(12934)}; call(G.half2_4077, undefined, t224253, uint32_t(1)); }), Value(33.0), Value(43.4), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.86), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1477), Value(0.8)})})}; invoke(t224251, NM(251), SITE(141395), t224252, uint32_t(4)); }); });
(void)({ const Value t224254 = P15_93736; ({ const Value t224255[] = {({ const Value t224256[] = {TX(12935)}; call(G.half2_4077, undefined, t224256, uint32_t(1)); }), TX(1477), Value(0.75)}; invoke(t224254, NM(196), SITE(141396), t224255, uint32_t(3)); }); });
(void)({ const Value t224257 = P15_93736; ({ const Value t224258[] = {({ const Value t224259[] = {TX(12936)}; call(G.arch2_4078, undefined, t224259, uint32_t(1)); }), Value(0.4), TX(1409), Value(0.3)}; invoke(t224257, NM(198), SITE(141397), t224258, uint32_t(4)); }); });
(void)({ const Value t224260 = P15_93736; ({ const Value t224261[] = {({ const Value t224262[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box6_4082, undefined, t224262, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t224260, NM(196), SITE(141398), t224261, uint32_t(2)); }); });
(void)({ const Value t224263 = P15_93736; ({ const Value t224264[] = {({ const Value t224265[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box6_4082, undefined, t224265, uint32_t(5)); }), Value(20.0), Value(29.0), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(1.0), TX(2577), Value(0.3)})})}; invoke(t224263, NM(251), SITE(141399), t224264, uint32_t(4)); }); });
(void)({ const Value t224266 = P15_93736; ({ const Value t224267[] = {Value((-46.0)), Value(26.6), Value(3.2), Value(3.2), Value(false)}; invoke(t224266, NM(772), SITE(141400), t224267, uint32_t(5)); }); });
(void)({ const Value t224268 = P15_93736; ({ const Value t224269[] = {({ const Value t224270[] = {Value(62.6), Value(16.6), Value(13.6), Value(14.0), Value(0.6)}; call(G.box6_4082, undefined, t224270, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t224268, NM(121), SITE(141401), t224269, uint32_t(2)); }); });
(void)({ const Value t224271 = P15_93736; ({ const Value t224272[] = {({ const Value t224273[] = {TX(12937)}; call(G.run4_4080, undefined, t224273, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t224271, NM(1855), SITE(141402), t224272, uint32_t(4)); }); });
return undefined;
}
// rear 133970
Value w15865(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93845 = c[0]; 
(void)({ const Value t225321 = P15_93845; ({ const Value t225322[] = {({ const Value t225323[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box6_4082, undefined, t225323, uint32_t(4)); }), TX(1477)}; invoke(t225321, NM(196), SITE(141754), t225322, uint32_t(2)); }); });
(void)({ const Value t225324 = P15_93845; ({ const Value t225325[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t225324, NM(568), SITE(141755), t225325, uint32_t(3)); }); });
(void)({ const Value t225326[] = {P15_93845, ({ const Value t225327[] = {G.E52r_4231}; call(G.half2_4077, undefined, t225327, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint2_4084, undefined, t225326, uint32_t(6)); });
Value V4_93846 = ({ const Value t225328[] = {TX(13131)}; call(G.half2_4077, undefined, t225328, uint32_t(1)); });
(void)({ const Value t225329 = P15_93845; ({ const Value t225330[] = {V4_93846, TX(1477)}; invoke(t225329, NM(196), SITE(141756), t225330, uint32_t(2)); }); });
(void)({ const Value t225331 = P15_93845; ({ const Value t225332[] = {({ const Value t225333[] = {TX(13132)}; call(G.half2_4077, undefined, t225333, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t225331, NM(251), SITE(141757), t225332, uint32_t(4)); }); });
(void)({ const Value t225334 = P15_93845; ({ const Value t225335[] = {({ const Value t225336[] = {TX(13133)}; call(G.half2_4077, undefined, t225336, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t225334, NM(196), SITE(141758), t225335, uint32_t(2)); }); });
for (Walk t225337(listed({Value(92.8), Value(93.8)})); t225337.next();) { Value y_93851 = t225337.now();
(void)({ const Value t225338 = P15_93845; ({ const Value t225339[] = {glue({TX(13134), y_93851, TX(13135)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t225338, NM(198), SITE(141759), t225339, uint32_t(4)); }); });
}
(void)({ const Value t225340 = P15_93845; ({ const Value t225341[] = {({ const Value t225342[] = {TX(13136)}; call(G.shut_4079, undefined, t225342, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(1409), Value(0.2)}), listed({Value(0.6), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.45)})})}; invoke(t225340, NM(1856), SITE(141760), t225341, uint32_t(4)); }); });
(void)({ const Value t225343 = P15_93845; ({ const Value t225344[] = {({ const Value t225345[] = {TX(13137)}; call(G.run4_4080, undefined, t225345, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t225343, NM(1855), SITE(141761), t225344, uint32_t(4)); }); });
(void)({ const Value t225346 = P15_93845; ({ const Value t225347[] = {({ const Value t225348[] = {TX(13138)}; call(G.half2_4077, undefined, t225348, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1409), Value(0.45)}), listed({Value(0.45), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1470), Value(0.3)})})}; invoke(t225346, NM(251), SITE(141762), t225347, uint32_t(4)); }); });
for (Walk t225349(listed({Value(1.0)})); t225349.next();) { Value k_93852 = t225349.now();
{
Value d_93853 = ({ const Value t225350[] = {TX(13139)}; call(G.shut_4079, undefined, t225350, uint32_t(1)); });
(void)({ const Value t225351 = P15_93845; ({ const Value t225352[] = {d_93853}; invoke(t225351, NM(121), SITE(141763), t225352, uint32_t(1)); }); });
(void)({ const Value t225353 = P15_93845; ({ const Value t225354[] = {d_93853, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t225353, NM(1856), SITE(141764), t225354, uint32_t(4)); }); });
(void)({ const Value t225355 = P15_93845; ({ const Value t225356[] = {d_93853, Value(0.35), TX(2550), Value(0.6)}; invoke(t225355, NM(1855), SITE(141765), t225356, uint32_t(4)); }); });
(void)({ k_93852; undefined; });
}
}
(void)({ const Value t225357 = P15_93845; ({ const Value t225358[] = {({ const Value t225359[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box6_4082, undefined, t225359, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t225357, NM(196), SITE(141766), t225358, uint32_t(2)); }); });
for (Walk t225360(listed({Value(88.0), Value(89.4), Value(90.8)})); t225360.next();) { Value y_93854 = t225360.now();
(void)({ const Value t225361 = P15_93845; ({ const Value t225362[] = {glue({TX(13140), y_93854, TX(13141)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t225361, NM(198), SITE(141767), t225362, uint32_t(4)); }); });
}
Value K_93847 = ({ const Value t225363[] = {TX(13142)}; call(G.shut_4079, undefined, t225363, uint32_t(1)); });
(void)({ const Value t225364 = P15_93845; ({ const Value t225365[] = {K_93847, TX(1477)}; invoke(t225364, NM(121), SITE(141768), t225365, uint32_t(2)); }); });
{ double i_93855 = 1.0;
for (; (i_93855 < 6.0); (i_93855 = (i_93855 + 1.0))) {
(void)({ const Value t225367 = P15_93845; ({ const Value t225368[] = {glue({TX(1694), Value(((85.0 - (i_93855 * 2.4)) - 0.6)), TX(1), Value((83.6 + (i_93855 * 1.5))), TX(2547), Value((60.0 - (i_93855 * 0.5))), TX(1), Value((85.6 + (i_93855 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t225367, NM(1855), SITE(141769), t225368, uint32_t(4)); }); });
} }
(void)({ const Value t225369 = P15_93845; ({ const Value t225370[] = {K_93847, Value(0.4), TX(2550), Value(0.6)}; invoke(t225369, NM(1855), SITE(141770), t225370, uint32_t(4)); }); });
(void)({ const Value t225371 = P15_93845; ({ const Value t225372[] = {({ const Value t225373[] = {TX(13143)}; call(G.shut_4079, undefined, t225373, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t225371, NM(1856), SITE(141771), t225372, uint32_t(4)); }); });
(void)({ const Value t225374 = P15_93845; ({ const Value t225375[] = {({ const Value t225376[] = {TX(13144)}; call(G.half2_4077, undefined, t225376, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t225374, NM(198), SITE(141772), t225375, uint32_t(4)); }); });
Value A3_93848 = ({ const Value t225377[] = {TX(13145)}; call(G.shut_4079, undefined, t225377, uint32_t(1)); });
(void)({ const Value t225378 = P15_93845; ({ const Value t225379[] = {A3_93848, TX(1477)}; invoke(t225378, NM(121), SITE(141773), t225379, uint32_t(2)); }); });
Value B13_93849 = ({ const Value t225380[] = {TX(13146)}; call(G.shut_4079, undefined, t225380, uint32_t(1)); });
(void)({ const Value t225381 = P15_93845; ({ const Value t225382[] = {B13_93849, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t225381, NM(121), SITE(141774), t225382, uint32_t(2)); }); });
(void)({ const Value t225383 = P15_93845; ({ const Value t225384[] = {B13_93849, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.5), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t225383, NM(1856), SITE(141775), t225384, uint32_t(4)); }); });
{ double y_93856 = 56.0;
for (; (y_93856 < 77.0); (void)(y_93856 = (y_93856 + 1.4))) {
(void)({ const Value t225386 = P15_93845; ({ const Value t225387[] = {glue({TX(13147), Value(y_93856), TX(9358), Value(((y_93856 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(1477), Value(0.3)}; invoke(t225386, NM(1855), SITE(141776), t225387, uint32_t(4)); }); });
} }
(void)({ const Value t225388 = P15_93845; ({ const Value t225389[] = {TX(1905), ({ const Value t225390[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box6_4082, undefined, t225390, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t225388, NM(272), SITE(141777), t225389, uint32_t(3)); }); });
(void)({ const Value t225391 = P15_93845; ({ const Value t225392[] = {TX(46), ({ const Value t225393[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box6_4082, undefined, t225393, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t225391, NM(272), SITE(141778), t225392, uint32_t(3)); }); });
(void)({ const Value t225394 = P15_93845; ({ const Value t225395[] = {TX(2569), ({ const Value t225396[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box6_4082, undefined, t225396, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t225394, NM(272), SITE(141779), t225395, uint32_t(3)); }); });
(void)({ const Value t225397 = P15_93845; ({ const Value t225398[] = {({ const Value t225399[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box6_4082, undefined, t225399, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t225397, NM(121), SITE(141780), t225398, uint32_t(2)); }); });
(void)({ const Value t225400 = P15_93845; ({ const Value t225401[] = {({ const Value t225402[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box6_4082, undefined, t225402, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t225400, NM(121), SITE(141781), t225401, uint32_t(2)); }); });
for (Walk t225403(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t225403.next();) { const Value t225404 = listOf(t225403.now()); Value x_93857 = element(t225404, 0.0); Value w_93858 = element(t225404, 1.0);
{
(void)({ const Value t225405 = P15_93845; ({ const Value t225406[] = {({ const Value t225407[] = {x_93857, Value(62.2), w_93858, Value(8.8), Value(0.5)}; call(G.box6_4082, undefined, t225407, uint32_t(5)); }), Value(0.5), TX(1477), Value(0.8)}; invoke(t225405, NM(1855), SITE(141782), t225406, uint32_t(4)); }); });
(void)({ const Value t225408 = P15_93845; ({ const Value t225409[] = {({ const Value t225410[] = {x_93857, Value(62.2), w_93858, Value(8.8), Value(0.5)}; call(G.box6_4082, undefined, t225410, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(0.7), TX(1628), Value(0.06)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t225408, NM(1856), SITE(141783), t225409, uint32_t(4)); }); });
{ double q2_93859 = 1.0;
for (; (q2_93859 < 5.0); (q2_93859 = (q2_93859 + 1.0))) {
(void)({ const Value t225412 = P15_93845; ({ const Value t225413[] = {glue({TX(1694), add(x_93857, Value(((q2_93859 * num(w_93858)) / 5.0))), TX(13148)}), Value(0.2), TX(1477), Value(0.3)}; invoke(t225412, NM(1855), SITE(141784), t225413, uint32_t(4)); }); });
} }
}
}
Value C6_93850 = ({ const Value t225414[] = {TX(13149)}; call(G.half2_4077, undefined, t225414, uint32_t(1)); });
(void)({ const Value t225415 = P15_93845; ({ const Value t225416[] = {C6_93850, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(1470), Value(0.16)}), listed({Value(0.7), TX(1409), Value(0.04)}), listed({Value(1.0), TX(1409), Value(0.2)})})}; invoke(t225415, NM(251), SITE(141785), t225416, uint32_t(4)); }); });
(void)({ const Value t225417 = P15_93845; ({ const Value t225418[] = {C6_93850, Value(0.45), TX(2550), Value(0.7)}; invoke(t225417, NM(198), SITE(141786), t225418, uint32_t(4)); }); });
(void)({ const Value t225419 = P15_93845; ({ const Value t225420[] = {({ const Value t225421[] = {TX(13150)}; call(G.shut_4079, undefined, t225421, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1816), Value(0.65)}), listed({Value(0.6), TX(1470), Value(0.4)}), listed({Value(1.0), TX(1470), Value(0.15)})})}; invoke(t225419, NM(1856), SITE(141787), t225420, uint32_t(4)); }); });
(void)({ const Value t225422 = P15_93845; ({ const Value t225423[] = {({ const Value t225424[] = {TX(13151)}; call(G.shut_4079, undefined, t225424, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.7), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t225422, NM(1856), SITE(141788), t225423, uint32_t(4)); }); });
(void)({ const Value t225425 = P15_93845; ({ const Value t225426[] = {({ const Value t225427[] = {TX(13152)}; call(G.run4_4080, undefined, t225427, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.55)}; invoke(t225425, NM(1855), SITE(141789), t225426, uint32_t(4)); }); });
(void)({ const Value t225428 = P15_93845; ({ const Value t225429[] = {({ const Value t225430[] = {TX(13153)}; call(G.half2_4077, undefined, t225430, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t225428, NM(196), SITE(141790), t225429, uint32_t(2)); }); });
(void)({ const Value t225431 = P15_93845; ({ const Value t225432[] = {({ const Value t225433[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box6_4082, undefined, t225433, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t225431, NM(196), SITE(141791), t225432, uint32_t(2)); }); });
{ double x_93860 = (-18.0);
for (; (x_93860 < 19.0); (void)(x_93860 = (x_93860 + 2.0))) {
(void)({ const Value t225435 = P15_93845; ({ const Value t225436[] = {glue({TX(1694), Value(x_93860), TX(13154)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t225435, NM(198), SITE(141792), t225436, uint32_t(4)); }); });
} }
(void)({ const Value t225437 = P15_93845; ({ const Value t225438[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t225437, NM(600), SITE(141793), t225438, uint32_t(4)); }); });
(void)({ const Value t225439 = P15_93845; ({ const Value t225440[] = {({ const Value t225441[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box6_4082, undefined, t225441, uint32_t(5)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t225439, NM(196), SITE(141794), t225440, uint32_t(2)); }); });
(void)({ const Value t225442 = P15_93845; ({ const Value t225443[] = {({ const Value t225444[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box6_4082, undefined, t225444, uint32_t(5)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t225442, NM(198), SITE(141795), t225443, uint32_t(4)); }); });
(void)({ const Value t225445 = P15_93845; ({ const Value t225446[] = {Value(39.4), Value(33.4), Value(5.2)}; invoke(t225445, NM(772), SITE(141796), t225446, uint32_t(3)); }); });
(void)({ const Value t225447 = P15_93845; ({ const Value t225448[] = {Value(28.4), Value(33.0), Value(5.2)}; invoke(t225447, NM(772), SITE(141797), t225448, uint32_t(3)); }); });
return undefined;
}
// hear 136077
Value w16072(const Call& c) { (void)c;     Value k_94873 = c[0]; Value n3_94874 = c[1]; Value q2_94875 = c[2]; Value up6_94876 = c[3]; 
Box* on13_94877 = box(Value(false));
(void)({ const Value t228768 = Value(function(w16073, "", 1, {n3_94874, Value(reinterpret_cast<uint64_t>(on13_94877), 0), up6_94876, q2_94875}, 2)); set(k_94873, NM(3331), t228768, SITE(143120)); t228768; });
return undefined;
}
// peek 138927
Value w16304(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_96199 = c[0]; Value a2_96200 = c[1]; 
(void)({ const Value t232177 = ({ Value t232174 = get(self, NM(3340), SITE(146039)); Value t232175 = made(SHAPE(1976), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t232176 = get(self, NM(4), SITE(146040)); f2036(t232174, t232175, t232176, ({ Obj* t232173 = object(9); copyInto(t232173, st4_96199); t232173->put(NM(1362), null); t232173->put(NM(53), Value(0.5)); t232173->put(NM(337), a2_96200); t232173->put(NM(170), Value(14.0)); t232173->put(NM(1363), Value(1.0)); t232173->put(NM(212), Value(0.0)); t232173->put(NM(116), Value(0.0)); t232173->put(NM(1365), Value(function(w16305, "stamp", 1, {self}, 2))); Value{t232173}; })); }); set(self, NM(1016), t232177, SITE(146041)); t232177; });
return get(self, NM(1016), SITE(146042));
}
// far7 138941
Value f16308(Value c2_96220, double k_96221, Value K_96202, Value L3_96203) { 
return ({ const Value t232206 = K_96202; ({ const Value t232207[] = {c2_96220, get(L3_96203, NM(289), SITE(146067)), Value(k_96221)}; invoke(t232206, NM(249), SITE(146068), t232207, uint32_t(3)); }); });
}
// sure 139054
Value w16325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_96195 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_96317 = c[0]; Value f3_96318 = c[1]; 
{ try {
return call(f3_96318, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t232392) { (void)t232392; Value e_96319 = t232392.v;
Value T5_96320 = ({ const Value t232394 = _Ahead_96195->v; Value t232393 = get(t232394, NM(2396), SITE(146167)); if (!truthy(t232393)) { t232393 = construct(global(NM(412), SITE(146169)), nullptr, uint32_t(0)); set(t232394, NM(2396), t232393, SITE(146168)); } t232393; }); Value k_96321 = ({ Value t232395 = add(name_96317, TX(2810)); add(t232395, get(e_96319, NM(2652), SITE(146170))); }); Value n3_96322 = ({ const Value t232398 = ({ const Value t232396 = T5_96320; ({ const Value t232397[] = {k_96321}; invoke(t232396, NM(191), SITE(146171), t232397, uint32_t(1)); }); }); truthy(t232398) ? t232398 : Value(0.0); });
(void)({ const Value t232399 = T5_96320; ({ const Value t232400[] = {k_96321, add(n3_96322, Value(1.0))}; invoke(t232399, NM(194), SITE(146172), t232400, uint32_t(2)); }); });
if (!truthy(n3_96322)) {
(void)({ const Value t232401 = global(NM(2338), SITE(146173)); ({ const Value t232402[] = {TX(4900), k_96321, ({ const Value t232408 = ({ const Value t232406 = ({ const Value t232404 = ({ const Value t232403 = get(e_96319, NM(1517), SITE(146174)); truthy(t232403) ? t232403 : TX(2); }); ({ const Value t232405[] = {TX(1912)}; invoke(t232404, NM(20), SITE(146175), t232405, uint32_t(1)); }); }); ({ const Value t232407[] = {Value(1.0), Value(4.0)}; invoke(t232406, NM(226), SITE(146176), t232407, uint32_t(2)); }); }); ({ const Value t232409[] = {TX(220)}; invoke(t232408, NM(17), SITE(146177), t232409, uint32_t(1)); }); })}; invoke(t232401, NM(36), SITE(146178), t232402, uint32_t(3)); }); });
}
return null;
} }
}
// one9 139446
Value f16363(Value i_96490, Value gl_96482, Value lit7_96478) { 
(void)({ const Value t233270 = gl_96482; ({ const Value t233271[] = {get(i_96490, NM(147), SITE(147023))}; invoke(t233270, NM(946), SITE(147024), t233271, uint32_t(1)); }); });
(void)({ const Value t233272 = gl_96482; ({ const Value t233273[] = {TX(3047), (truthy(({ const Value t233276 = get(i_96490, NM(219), SITE(147026)); !truthy(t233276) ? t233276 : Value(less(element(get(i_96490, NM(219), SITE(147027)), 0.0), Value(0.0), 3)); })) ? ({ const Value t233274 = lit7_96478; ({ const Value t233275[] = {Value(function(w16364, "", 2, {i_96490}, 2))}; invoke(t233274, NM(16), SITE(147025), t233275, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t233272, NM(194), SITE(147028), t233273, uint32_t(2)); }); });
(void)({ const Value t233277 = gl_96482; ({ const Value t233278[] = {get(i_96490, NM(462), SITE(147029))}; invoke(t233277, NM(322), SITE(147030), t233278, uint32_t(1)); }); });
return undefined;
}
// ln 140026
Value w16442(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_97005 = c[0]; 
return ({ const Value t234350[] = {({ const Value t234351 = a2_97005; ({ const Value t234352[] = {Value(function(w16443, "", 1, {self}, 2))}; invoke(t234351, NM(16), SITE(147821), t234352, uint32_t(1)); }); }), Value(false)}; call(G.curve4_4450, undefined, t234350, uint32_t(2)); });
}
// door 140834
Value w16496(const Call& c) { (void)c;     Value D10_97210 = c[0]; Value P15_97211 = c[1]; 
const Value t235367 = D10_97210; needObject(t235367); Value O2_97212 = get(t235367, NM(3448), SITE(148339));
Value B13_97213 = ({ const Value t235368 = D10_97210; ({ const Value t235369[] = {TX(13706)}; invoke(t235368, NM(236), SITE(148340), t235369, uint32_t(1)); }); });
(void)({ const Value t235370 = O2_97212; ({ const Value t235371[] = {B13_97213, TX(1499)}; invoke(t235370, NM(196), SITE(148341), t235371, uint32_t(2)); }); });
(void)({ const Value t235372 = O2_97212; ({ const Value t235373[] = {B13_97213, Value((-26.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1477), Value(0.55)})})}; invoke(t235372, NM(251), SITE(148342), t235373, uint32_t(4)); }); });
(void)({ const Value t235374 = O2_97212; ({ const Value t235375[] = {B13_97213, Value(0.3), TX(1477), Value(0.7)}; invoke(t235374, NM(198), SITE(148343), t235375, uint32_t(4)); }); });
(void)({ const Value t235376 = D10_97210; ({ const Value t235377[] = {made(SHAPE(2231), {listed({Value(64.6), Value((-11.8))}), listed({Value(16.0), Value(8.0)}), TX(1115), TX(1499), Value(0.84), TX(1499)})}; invoke(t235376, NM(1127), SITE(148344), t235377, uint32_t(1)); }); });
(void)({ const Value t235378 = P15_97211; ({ const Value t235379[] = {({ const Value t235380 = D10_97210; ({ const Value t235381[] = {TX(13707), Value(false)}; invoke(t235380, NM(236), SITE(148345), t235381, uint32_t(2)); }); }), Value(0.4), TX(1477), Value(0.5)}; invoke(t235378, NM(198), SITE(148346), t235379, uint32_t(4)); }); });
(void)({ const Value t235382 = P15_97211; ({ const Value t235383[] = {({ const Value t235384 = D10_97210; ({ const Value t235385[] = {TX(13708), Value(false)}; invoke(t235384, NM(236), SITE(148347), t235385, uint32_t(2)); }); }), Value(0.35), TX(1477), Value(0.45)}; invoke(t235382, NM(198), SITE(148348), t235383, uint32_t(4)); }); });
for (Walk t235386(listed({listed({Value(72.4), Value((-30.0))}), listed({Value(75.0), Value((-35.4))}), listed({Value(84.0), Value((-37.6))})})); t235386.next();) { const Value t235387 = listOf(t235386.now()); Value u_97215 = element(t235387, 0.0); Value v_97216 = element(t235387, 1.0);
(void)({ const Value t235388 = P15_97211; ({ const Value t235389[] = {({ const Value t235390 = D10_97210; ({ const Value t235391[] = {({ const Value t235394 = ({ const Value t235392 = D10_97210; ({ const Value t235393[] = {Value(0.0), Value(0.0), Value(0.55)}; invoke(t235392, NM(15), SITE(148349), t235393, uint32_t(3)); }); }); ({ const Value t235395[] = {Value(function(w16497, "", 1, {u_97215, v_97216}, 2))}; invoke(t235394, NM(16), SITE(148350), t235395, uint32_t(1)); }); })}; invoke(t235390, NM(236), SITE(148351), t235391, uint32_t(1)); }); }), TX(2594), Value(0.8)}; invoke(t235388, NM(196), SITE(148352), t235389, uint32_t(3)); }); });
}
Value C6_97214 = ({ const Value t235396 = D10_97210; ({ const Value t235397[] = {TX(13709)}; invoke(t235396, NM(236), SITE(148353), t235397, uint32_t(1)); }); });
(void)({ const Value t235398 = P15_97211; ({ const Value t235399[] = {C6_97214, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t235398, NM(196), SITE(148354), t235399, uint32_t(2)); }); });
(void)({ const Value t235400 = P15_97211; ({ const Value t235401[] = {C6_97214, Value((-64.0)), Value((-29.0)), listed({listed({Value(0.0), TX(1477), Value(0.8)}), listed({Value(0.5), TX(1477), Value(0.3)}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(143.0)}), Value(0.45)})})}; invoke(t235400, NM(251), SITE(148355), t235401, uint32_t(4)); }); });
(void)({ const Value t235402 = P15_97211; ({ const Value t235403[] = {C6_97214, Value(0.4), TX(1477), Value(0.8)}; invoke(t235402, NM(198), SITE(148356), t235403, uint32_t(4)); }); });
(void)({ const Value t235404 = P15_97211; ({ const Value t235405[] = {({ const Value t235406 = D10_97210; ({ const Value t235407[] = {TX(13710), Value(false)}; invoke(t235406, NM(236), SITE(148357), t235407, uint32_t(2)); }); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t235404, NM(198), SITE(148358), t235405, uint32_t(4)); }); });
(void)({ const Value t235408 = P15_97211; ({ const Value t235409[] = {({ const Value t235410 = D10_97210; ({ const Value t235411[] = {TX(13711), Value(false)}; invoke(t235410, NM(236), SITE(148359), t235411, uint32_t(2)); }); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t235408, NM(198), SITE(148360), t235409, uint32_t(4)); }); });
return undefined;
}
// function 142112
Value w16599(const Call& c) { (void)c;   const Value lamp8_97637 = c.fn->held_()[0]; const Value q2_97630 = c.fn->held_()[1];  Value v_97641 = c[0]; Value i_97642 = c[1]; 
return Value(Jmax(num(v_97641), ({ double t237115 = ({ Value t237114 = element(lamp8_97637, i_97642); (num(t237114) * num(({ const Value t237113 = get(q2_97630, NM(218), SITE(149570)); truthy(t237113) ? t237113 : Value(0.0); }))); }); (t237115 + (num(v_97641) * 0.4)); })));
}
// heads 142781
Value w16663(const Call& c) { Globals& G = *now_; (void)c;     Value o_97887 = c[0]; 
return ({ const Value t237504[] = {o_97887, Value(G.STAND2_4551), Value((-2.0)), Value((-4.0)), TX(46), TX(46)}; call(G.pose2_4567, undefined, t237504, uint32_t(6)); });
}
// act 143349
Value w16691(const Call& c) { (void)c;     Value n3_97998 = c[0]; Value d_97999 = c[1]; 
return made(SHAPE(2246), {TX(13843), n3_97998, d_97999});
}
// camera 144185
Value w16757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98403 = c[0]; Value dt_98404 = c[1]; 
Value c2_98405 = get(self, NM(1366), SITE(151315)); Value g_98406 = get(self, NM(3220), SITE(151316)); Value k_98407 = get(self, NM(56), SITE(151317)); bool big3_98408 = (equal(k_98407, TX(1339)) || equal(k_98407, TX(134))); bool small11_98409 = (equal(k_98407, TX(1279)) || equal(k_98407, TX(3931))); Value d_98410 = get(self, NM(252), SITE(151318)); Value v_98411 = get(self, NM(182), SITE(151319)); Value ph_98412 = ({ const Value t239475 = get(t_98403, NM(1807), SITE(151320)); truthy(t239475) ? t239475 : Value(0.0); }); double m3_98413 = (truthy(({ const Value t239477 = get(self, NM(1682), SITE(151324)); !truthy(t239477) ? t239477 : Value(!truthy(get(get(self, NM(1682), SITE(151325)), NM(885), SITE(151326)))); })) ? ({ Value t239476 = get(get(self, NM(1682), SITE(151321)), NM(7), SITE(151322)); (num(t239476) - num(get(self, NM(561), SITE(151323)))); }) : 0.0);
Value zoom_98414 = Value(1.0); Value off3_98415 = Value(0.0); Value at15_98416 = Value(0.36); double fast_98417 = 2.6;
if (less(get(self, NM(438), SITE(151327)), Value(1.0), 1)) {
{
if (truthy(({ const Value t239479 = ({ const Value t239478 = get(self, NM(75), SITE(151328)); !truthy(t239478) ? t239478 : Value(less(ph_98412, Value(2.0), 0)); }); !truthy(t239479) ? t239479 : Value(less(get(self, NM(561), SITE(151329)), Value(3.0), 0)); }))) {
{
(void)(zoom_98414 = Value((big3_98408 ? 1.0 : (small11_98409 ? 1.8 : 1.35))));
(void)(at15_98416 = Value(0.6));
}
} else {
if ((equal(ph_98412, Value(2.0)) && less(get(self, NM(561), SITE(151330)), Value(14.0), 0))) {
{
Value f4_98419 = ({ const Value t239480[] = {Value((num(get(self, NM(561), SITE(151331))) / 14.0))}; call(G.clamp19_4529, undefined, t239480, uint32_t(1)); });
(void)(zoom_98414 = ({ const Value t239481[] = {Value((small11_98409 ? 1.8 : 1.35)), Value(1.0), f4_98419}; call(G.mix13_4530, undefined, t239481, uint32_t(3)); }));
(void)(at15_98416 = ({ const Value t239482[] = {Value(0.5), Value(0.36), f4_98419}; call(G.mix13_4530, undefined, t239482, uint32_t(3)); }));
(void)(fast_98417 = 4.0);
}
} else {
if (truthy(({ const Value t239484 = ({ const Value t239483 = get(self, NM(1824), SITE(151332)); !truthy(t239483) ? t239483 : Value(!truthy(get(get(self, NM(1824), SITE(151333)), NM(2152), SITE(151334)))); }); !truthy(t239484) ? t239484 : Value(less(v_98411, Value(3.0), 1)); }))) {
(void)(at15_98416 = Value(0.52));
} else {
if (truthy(({ const Value t239486 = get(self, NM(2045), SITE(151335)); !truthy(t239486) ? t239486 : ({ const double t239485 = m3_98413; truthy(t239485) ? Value(t239485) : Value(less(get(get(self, NM(2045), SITE(151336)), NM(147), SITE(151337)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_98414 = Value((big3_98408 ? 1.4 : 1.75)));
(void)(at15_98416 = Value(0.56));
(void)(off3_98415 = (truthy(m3_98413) ? ({ const Value t239487[] = {({ const Value t239488[] = {Value((num(d_98410) - 1.2)), Value(m3_98413), Value(0.55)}; call(G.mix13_4530, undefined, t239488, uint32_t(3)); }), Value((num(d_98410) - 14.0)), d_98410}; call(G.clamp19_4529, undefined, t239487, uint32_t(3)); }) : Value((num(d_98410) - 0.6))));
(void)(fast_98417 = (less(get(get(self, NM(2045), SITE(151338)), NM(147), SITE(151339)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_98413 < (num(d_98410) - 14.0))) {
(void)(zoom_98414 = Value(1.0));
}
if ((equal(k_98407, TX(1279)) && less(get(get(self, NM(2045), SITE(151340)), NM(147), SITE(151341)), Value(4.0), 0))) {
(void)(off3_98415 = Value((num(d_98410) - 0.3)));
}
}
} else {
if (truthy(m3_98413)) {
{
(void)(zoom_98414 = Value(((m3_98413 < (-14.0)) ? 1.0 : (big3_98408 ? 1.4 : 1.75))));
(void)(off3_98415 = ({ const Value t239489[] = {({ const Value t239490[] = {Value((({ Value t239491 = get(g_98406, NM(563), SITE(151342)); (num(t239491) - num(get(g_98406, NM(561), SITE(151343)))); }) / 2.0)), Value(m3_98413), Value(0.55)}; call(G.mix13_4530, undefined, t239490, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp19_4529, undefined, t239489, uint32_t(3)); }));
(void)(at15_98416 = Value(0.5));
}
} else {
if (truthy(get(self, NM(2922), SITE(151344)))) {
{
(void)(zoom_98414 = Value((big3_98408 ? 1.4 : 1.7)));
(void)(off3_98415 = Value((({ Value t239492 = get(g_98406, NM(563), SITE(151345)); (num(t239492) - num(get(g_98406, NM(561), SITE(151346)))); }) / 2.0)));
(void)(at15_98416 = Value(0.5));
}
} else {
if (truthy(({ const Value t239493 = get(self, NM(2158), SITE(151347)); !truthy(t239493) ? t239493 : Value(less(get(get(self, NM(2158), SITE(151348)), NM(147), SITE(151349)), Value(40.0), 0)); }))) {
{
(void)(zoom_98414 = Value(1.0));
(void)(off3_98415 = ({ double t239495 = ({ Value t239494 = get(g_98406, NM(563), SITE(151350)); (num(t239494) - num(get(g_98406, NM(561), SITE(151351)))); }); add(Value(t239495), get(get(self, NM(2158), SITE(151352)), NM(1474), SITE(151353))); }));
(void)(at15_98416 = Value(0.5));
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
double f3_98418 = (1.0 - std::exp(({ double t239496 = (-num(dt_98404)); (t239496 * fast_98417); })));
(void)({ const Value t239498 = ({ const Value t239497[] = {get(c2_98405, NM(1363), SITE(151354)), zoom_98414, Value(f3_98418)}; call(G.mix13_4530, undefined, t239497, uint32_t(3)); }); set(c2_98405, NM(1363), t239498, SITE(151355)); t239498; });
(void)({ const Value t239500 = ({ const Value t239499[] = {get(c2_98405, NM(53), SITE(151356)), at15_98416, Value(f3_98418)}; call(G.mix13_4530, undefined, t239499, uint32_t(3)); }); set(c2_98405, NM(53), t239500, SITE(151357)); t239500; });
(void)({ const Value t239502 = ({ const Value t239501[] = {get(c2_98405, NM(879), SITE(151358)), off3_98415, Value(f3_98418)}; call(G.mix13_4530, undefined, t239501, uint32_t(3)); }); set(c2_98405, NM(879), t239502, SITE(151359)); t239502; });
(void)({ const Value t239504 = ({ Value t239503 = get(self, NM(561), SITE(151360)); add(t239503, get(c2_98405, NM(879), SITE(151361))); }); set(c2_98405, NM(3488), t239504, SITE(151362)); t239504; });
(void)({ const double t239505 = Jmax(num(add(get(g_98406, NM(444), SITE(151363)), Value(0.5))), 2.2); set(c2_98405, NM(1029), Value(t239505), SITE(151364)); t239505; });
return undefined;
}
// own7 147065
Value w16993(const Call& c) { Globals& G = *now_; (void)c;     Value i_99869 = c[0]; 
Value v_99870 = element(call(G.all5_4666, undefined, nullptr, uint32_t(0)), i_99869);
return (equal(Value(kindOf(v_99870)), TX(104)) ? ({ const Value t243544[] = {v_99870}; call(G.clean2_4667, undefined, t243544, uint32_t(1)); }) : TX(2));
}
// function 148379
Value w17119(const Call& c) { (void)c;     Value a2_100235 = c[0]; Value b_100236 = c[1]; 
return add(a2_100235, b_100236);
}
// function 148466
Value w17137(const Call& c) { (void)c;     const Value t245234 = listOf(c[0]); Value id_100285 = element(t245234, 0.0); Value group6_100286 = element(t245234, 1.0); Value size2_100287 = element(t245234, 2.0); Value wild3_100288 = element(t245234, 3.0); Value len2_100289 = element(t245234, 4.0); Value kB_100290 = element(t245234, 5.0); Value loop2_100291 = element(t245234, 6.0); Value who4_100292 = element(t245234, 7.0); Value say6_100293 = element(t245234, 8.0); 
return made(SHAPE(2339), {id_100285, group6_100286, size2_100287, wild3_100288, len2_100289, kB_100290, loop2_100291, who4_100292, say6_100293});
}
// function 148934
Value w17341(const Call& c) { Globals& G = *now_; (void)c;     Value e_100571 = c[0]; 
return Value(({ double t246939 = ({ Value t246937 = ({ Value t246935 = ({ Value t246933 = ({ const Value t246930[] = {e_100571, TX(1957)}; call(G.at13_4714, undefined, t246930, uint32_t(2)); }); add(t246933, ({ const Value t246931 = e_100571; ({ const Value t246932[] = {TX(7745), Value(5000.0)}; invoke(t246931, NM(2254), SITE(157863), t246932, uint32_t(2)); }); })); }); add(t246935, Value((equal(get(e_100571, NM(78), SITE(157864)), TX(35)) ? (0.4 * num(({ const Value t246934[] = {e_100571, TX(6574), TX(8066)}; call(G.at13_4714, undefined, t246934, uint32_t(3)); }))) : 0.0))); }); (num(t246937) * num(({ const Value t246936[] = {e_100571}; call(G.week_4716, undefined, t246936, uint32_t(1)); }))); }); (t246939 * num(({ const Value t246938[] = {e_100571, Value(11.0), Value(15.5)}; call(G.hours_4715, undefined, t246938, uint32_t(3)); }))); }));
}
// function 149102
Value w17447(const Call& c) { (void)c;     Value e_100685 = c[0]; 
return Value(({ Value t247505 = ({ const Value t247501 = e_100685; ({ const Value t247502[] = {TX(56), TX(204), TX(8070), TX(1849)}; invoke(t247501, NM(53), SITE(158153), t247502, uint32_t(4)); }); }); (num(t247505) * num(({ const Value t247503 = e_100685; ({ const Value t247504[] = {Value((-2.0)), Value(3.0)}; invoke(t247503, NM(394), SITE(158154), t247504, uint32_t(2)); }); }))); }));
}
// function 149118
Value w17463(const Call& c) { (void)c;     Value e_100701 = c[0]; 
return Value(({ Value t247598 = ({ const Value t247594 = e_100701; ({ const Value t247595[] = {TX(1950)}; invoke(t247594, NM(53), SITE(158203), t247595, uint32_t(1)); }); }); (num(t247598) * num(({ Value t247597 = ({ Value t247596 = get(e_100701, NM(3740), SITE(158204)); add(t247596, get(e_100701, NM(341), SITE(158205))); }); add(t247597, Value((0.5 * num(get(e_100701, NM(278), SITE(158206)))))); }))); }));
}
// function 149146
Value w17488(const Call& c) { (void)c;     Value e_100726 = c[0]; 
return Value((({ Value t247750 = ({ Value t247747 = ({ const Value t247743 = e_100726; ({ const Value t247744[] = {TX(222), TX(61)}; invoke(t247743, NM(53), SITE(158295), t247744, uint32_t(2)); }); }); add(t247747, Value((0.45 * num(({ const Value t247745 = e_100726; ({ const Value t247746[] = {TX(1811), TX(3378)}; invoke(t247745, NM(53), SITE(158296), t247746, uint32_t(2)); }); }))))); }); (num(t247750) * num(({ const Value t247748 = e_100726; ({ const Value t247749[] = {Value(6.0), Value(14.0)}; invoke(t247748, NM(394), SITE(158297), t247749, uint32_t(2)); }); }))); }) * 1.1));
}
// function 149174
Value w17515(const Call& c) { Globals& G = *now_; (void)c;     Value e_100753 = c[0]; 
return Value(({ double t247961 = ({ double t247959 = ({ double t247956 = ({ Value t247954 = ({ const Value t247950 = e_100753; ({ const Value t247951[] = {Value(196.0), Value(280.0)}; invoke(t247950, NM(411), SITE(158407), t247951, uint32_t(2)); }); }); (num(t247954) * (0.5 + (0.5 * num(({ const Value t247952 = e_100753; ({ const Value t247953[] = {Value(51.0)}; invoke(t247952, NM(70), SITE(158408), t247953, uint32_t(1)); }); }))))); }); (t247956 * num(({ Value t247955 = get(e_100753, NM(3740), SITE(158409)); add(t247955, get(e_100753, NM(341), SITE(158410))); }))); }); (t247959 * num(({ const Value t247957 = e_100753; ({ const Value t247958[] = {TX(228), TX(1849), TX(14121), TX(14125), TX(56)}; invoke(t247957, NM(53), SITE(158411), t247958, uint32_t(5)); }); }))); }); (t247961 * num(({ const Value t247960[] = {get(e_100753, NM(129), SITE(158412)), Value(9.0), Value(14.0)}; call(G.up4_4734, undefined, t247960, uint32_t(3)); }))); }));
}
// function 149178
Value w17529(const Call& c) { (void)c;     Value e_100767 = c[0]; 
return ({ const Value t248056 = e_100767; ({ const Value t248057[] = {TX(222)}; invoke(t248056, NM(53), SITE(158464), t248057, uint32_t(1)); }); });
}
// between 149228
Value w17543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t248167 = listOf(c[0]); Value a2_100783 = element(t248167, 0.0); Value b_100784 = element(t248167, 1.0); 
return add(a2_100783, Value(({ double t248169 = (num(b_100784) - num(a2_100783)); (t248169 * num(({ const Value t248168 = self; invoke(t248168, NM(1295), SITE(158552), nullptr, uint32_t(0)); }))); })));
}
// dogs 149555
Value w17587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_100952 = c[0]; Value chance_100953 = c[1]; Value t248842 = c[2]; if (t248842.undef()) t248842 = Value(1.0); Value most_100954 = t248842; 
if (truthy(({ const Value t248844 = get(get(self, NM(231), SITE(159170)), NM(471), SITE(159171)); truthy(t248844) ? t248844 : Value(less(({ const Value t248843 = self; invoke(t248843, NM(1295), SITE(159172), nullptr, uint32_t(0)); }), chance_100953, 1)); }))) {
return undefined;
}
Value v_100955 = ({ const Value t248845 = listed({TX(554), TX(14176), TX(14177), TX(14178)}); ({ const Value t248846[] = {Value(function(w17588, "", 1, {self}, 2))}; invoke(t248845, NM(370), SITE(159173), t248846, uint32_t(1)); }); });
if (((!truthy(v_100955) || !truthy(lengthOf(({ const Value t248847 = self; ({ const Value t248848[] = {v_100955}; invoke(t248847, NM(2873), SITE(159174), t248848, uint32_t(1)); }); }), SITE(159175)))) || !truthy(({ const Value t248853 = ({ const Value t248849 = self; ({ const Value t248850[] = {Value(1500.0)}; invoke(t248849, NM(465), SITE(159176), t248850, uint32_t(1)); }); }); truthy(t248853) ? t248853 : ({ const Value t248851 = get(self, NM(818), SITE(159177)); ({ const Value t248852[] = {Value(function(w17589, "", 1, {v_100955}, 2))}; invoke(t248851, NM(55), SITE(159178), t248852, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L3_100956 = ({ const Value t248854 = get(self, NM(818), SITE(159179)); ({ const Value t248855[] = {Value(function(w17590, "", 1, {v_100955}, 2))}; invoke(t248854, NM(52), SITE(159180), t248855, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_100956, SITE(159181)))) {
(void)(L3_100956 = listed({({ const Value t248856 = self; ({ const Value t248857[] = {v_100955}; invoke(t248856, NM(17), SITE(159182), t248857, uint32_t(1)); }); })}));
}
for (Walk t248858(({ const Value t248859 = L3_100956; ({ const Value t248860[] = {Value(0.0), most_100954}; invoke(t248859, NM(226), SITE(159183), t248860, uint32_t(2)); }); })); t248858.next();) { Value r_100960 = t248858.now();
{
(void)({ const double t248862 = (2.0 + double(i32((3.0 * num(({ const Value t248861 = self; invoke(t248861, NM(1295), SITE(159184), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r_100960, NM(140), Value(t248862), SITE(159185)); t248862; });
(void)({ const Value t248865 = ({ Value t248864 = get(self, NM(147), SITE(159186)); add(t248864, Value((num(wait_100952) * (0.7 + (0.8 * num(({ const Value t248863 = self; invoke(t248863, NM(1295), SITE(159187), nullptr, uint32_t(0)); }))))))); }); set(r_100960, NM(514), t248865, SITE(159188)); t248865; });
}
}
(void)({ const Value t248866 = null; put(get(self, NM(3746), SITE(159189)), v_100955, t248866); t248866; });
return undefined;
}
// function 150044
Value w17645(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_101179 = c.fn->held_()[0]; const Value what_101173 = c.fn->held_()[1];  Value k2_101185 = c[0]; 
return Value((less(lengthOf(all6_101179, SITE(159967)), Value(2.0), 0) || !equal(k2_101185, ({ Value t249693; t249693 = ({ const Value t249694 = get(self, NM(1960), SITE(159968)); if (t249694.none()) goto L249692; element(t249694, what_101173); }); L249692: t249693; }))));
}
// dim15 150382
Value f17681(Value v2_101321) { 
return ({ Value t250184; t250184 = ({ const Value t250185 = get(v2_101321, NM(182), SITE(160445)); if (t250185.none()) goto L250183; ({ const Value t250186[] = {TX(1449)}; invoke(t250185, NM(1089), SITE(160446), t250186, uint32_t(1)); }); }); L250183: t250184; });
}
// ground 152936
Value w17958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_102486 = ({ const Value t253909 = ({ const Value t253908 = get(self, NM(3850), SITE(163673)); truthy(t253908) ? t253908 : ({ Value t253907 = G.LANDS3_3589; element(t253907, ({ const Value t253906 = get(get(self, NM(3595), SITE(163674)), NM(49), SITE(163675)); !t253906.none() ? t253906 : ({ Value t253903; t253903 = ({ const Value t253905 = ({ const Value t253904 = get(get(self, NM(3595), SITE(163676)), NM(144), SITE(163677)); if (t253904.none()) goto L253902; get(t253904, NM(78), SITE(163678)); }); if (t253905.none()) goto L253902; get(t253905, NM(49), SITE(163679)); }); L253902: t253903; }); })); }); }); truthy(t253909) ? t253909 : TX(3379); });
return ({ const Value t253912 = ({ Value t253911 = G.GROUNDS_4675; element(t253911, ({ const Value t253910 = get(element(G.SITES_3588, q2_102486), NM(503), SITE(163680)); truthy(t253910) ? t253910 : TX(38); })); }); truthy(t253912) ? t253912 : get(G.GROUNDS_4675, NM(1196), SITE(163681)); });
}
// function 153287
Value w18010(const Call& c) { (void)c;     Value f3_102761 = c[0]; 
return Value(less(get(f3_102761, NM(232), SITE(164240)), Value((-0.2)), 2));
}
// today 154322
Value w18113(const Call& c) { (void)c;      
Value d_103361 = construct(global(NM(529), SITE(165562)), nullptr, uint32_t(0));
return Value(Jround(((num(d_103361) - num(({ const Value t255994[] = {({ const Value t255995 = d_103361; invoke(t255995, NM(3871), SITE(165563), nullptr, uint32_t(0)); }), Value(0.0), Value(0.0)}; construct(global(NM(529), SITE(165564)), t255994, uint32_t(3)); }))) / 86400000.0)));
}
// function 154581
Value w18141(const Call& c) { (void)c;      
return undefined;
}
// function 154843
Value w18164(const Call& c) { (void)c;   const Value o_103506 = c.fn->held_()[0];  Value q3_103507 = c[0]; Value i2_103508 = c[1]; 
return Value((std::fabs((num(q3_103507) - num(({ const Value t256773 = element(o_103506, i2_103508); !t256773.none() ? t256773 : Value((-1.0)); })))) > 0.004));
}
// frame 155012
Value w18183(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_103597 = get(self, NM(77), SITE(166899));
if ((({ Value t257017 = get(self, NM(1723), SITE(166900)); equal(t257017, get(q2_103597, NM(4), SITE(166901))); }) && ({ Value t257018 = get(self, NM(2620), SITE(166902)); equal(t257018, get(q2_103597, NM(197), SITE(166903))); }))) {
return get(self, NM(3608), SITE(166904));
}
(void)({ const Value t257019 = get(q2_103597, NM(4), SITE(166905)); set(self, NM(1723), t257019, SITE(166906)); t257019; });
(void)({ const Value t257020 = get(q2_103597, NM(197), SITE(166907)); set(self, NM(2620), t257020, SITE(166908)); t257020; });
Value r_103598 = ({ const Value t257021 = get(q2_103597, NM(339), SITE(166909)); invoke(t257021, NM(11), SITE(166910), nullptr, uint32_t(0)); }); bool full_103599 = ({ Value t257022 = get(r_103598, NM(27), SITE(166911)); less(t257022, Value((num(global(NM(9), SITE(166912))) - 2.0)), 3); }); bool wide4_103600 = (full_103599 && less(global(NM(10), SITE(166913)), Value(520.0), 2)); Value car3_103602 = f18184(TX(13919));
Value hands2_103603 = ({ const Value t257028 = ({ const Value t257023 = get(get(global(NM(5), SITE(166914)), NM(6), SITE(166915)), NM(18), SITE(166916)); ({ const Value t257024[] = {TX(4795)}; invoke(t257023, NM(2401), SITE(166917), t257024, uint32_t(1)); }); }); truthy(t257028) ? t257028 : ({ const bool t257027 = !wide4_103600; !t257027 ? Value(t257027) : ({ const Value t257025 = get(get(global(NM(5), SITE(166918)), NM(6), SITE(166919)), NM(18), SITE(166920)); ({ const Value t257026[] = {TX(1794)}; invoke(t257025, NM(2401), SITE(166921), t257026, uint32_t(1)); }); }); }); }); Value open11_103604 = ({ const bool t257029 = wide4_103600; !t257029 ? Value(t257029) : call(G.roomy_67, undefined, nullptr, uint32_t(0)); });
return ({ const Value t257048 = made(SHAPE(2488), {Value(wide4_103600), hands2_103603, open11_103604, Value((truthy(({ const bool t257033 = !wide4_103600; !t257033 ? Value(t257033) : ({ const Value t257031 = get(get(global(NM(5), SITE(166924)), NM(6), SITE(166925)), NM(18), SITE(166926)); ({ const Value t257032[] = {TX(1794)}; invoke(t257031, NM(2401), SITE(166927), t257032, uint32_t(1)); }); }); })) ? ({ Value t257030 = get(f18184(TX(4847)), NM(13), SITE(166922)); (num(t257030) - num(get(r_103598, NM(13), SITE(166923)))); }) : 0.0)), (truthy(open11_103604) ? add(({ Value t257034 = get(f18184(TX(13922)), NM(12), SITE(166928)); add(t257034, call(G.block_70, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_103600 ? ({ double t257037 = ({ Value t257035 = global(NM(10), SITE(166929)); (num(t257035) - num(get(f18184(TX(13920)), NM(1933), SITE(166930)))); }); (t257037 + (truthy(({ const Value t257036 = open11_103604; !truthy(t257036) ? t257036 : hands2_103603; })) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_103600 ? ({ Value t257040 = global(NM(10), SITE(166931)); (num(t257040) - num((truthy(({ const Value t257039 = open11_103604; !truthy(t257039) ? t257039 : hands2_103603; })) ? add(get(f18184(TX(13920)), NM(1933), SITE(166932)), Value(5.0)) : Value(({ Value t257038 = get(f18184(TX(13923)), NM(13), SITE(166933)); (num(t257038) - (less(get(G.HUD_63, NM(233), SITE(166934)), Value(2.0), 1) ? 10.0 : 5.0)); }))))); }) : 0.0)), Value((wide4_103600 ? (less(get(G.HUD_63, NM(233), SITE(166938)), Value(2.0), 1) ? 0.62 : ({ double t257044 = ({ Value t257043 = ({ const Value t257041 = get(f18184(TX(14391)), NM(13), SITE(166935)); truthy(t257041) ? t257041 : get(f18184(TX(13922)), NM(13), SITE(166936)); }); (num(t257043) - (truthy(({ const Value t257042 = hands2_103603; truthy(t257042) ? t257042 : open11_103604; })) ? 14.0 : 24.0)); }); (t257044 / num(global(NM(10), SITE(166937)))); })) : 0.0)), (wide4_103600 ? add(get(f18184(TX(13920)), NM(12), SITE(166939)), Value(2.0)) : Value((full_103599 ? 14.0 : 8.0))), Value((wide4_103600 ? (({ Value t257045 = global(NM(9), SITE(166940)); (num(t257045) - num(get(f18184(TX(13920)), NM(315), SITE(166941)))); }) + 2.0) : (full_103599 ? 14.0 : 8.0))), (wide4_103600 ? f18184(TX(13922)) : null), Value((truthy(({ const bool t257047 = full_103599; !t257047 ? Value(t257047) : car3_103602; })) ? ({ Value t257046 = get(car3_103602, NM(1933), SITE(166942)); (num(t257046) - num(get(r_103598, NM(13), SITE(166943)))); }) : 0.0))}); set(self, NM(3608), t257048, SITE(166944)); t257048; });
}
// level2 155183
Value w18210(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value x_103608 = c.fn->held_()[0]; const Value FUEL0_103649 = c.fn->held_()[1]; const Value t_103607 = c.fn->held_()[2];  Value X_103749 = c[0]; Value Y_103750 = c[1]; 
Value W9_103751 = get(({ const Value t257553 = x_103608; ({ const Value t257554[] = {FUEL0_103649}; invoke(t257553, NM(26), SITE(167556), t257554, uint32_t(1)); }); }), NM(27), SITE(167557));
(void)({ const Value t257555 = TX(14416); set(x_103608, NM(25), t257555, SITE(167558)); t257555; });
(void)({ const Value t257556 = x_103608; ({ const Value t257557[] = {X_103749, add(Y_103750, Value(4.0)), W9_103751, Value(2.5)}; invoke(t257556, NM(44), SITE(167559), t257557, uint32_t(4)); }); });
(void)({ const Value t257558 = TX(14412); set(x_103608, NM(25), t257558, SITE(167560)); t257558; });
(void)({ const Value t257559 = x_103608; ({ const Value t257560[] = {X_103749, add(Y_103750, Value(4.0)), Value((num(W9_103751) * num(({ const Value t257561[] = {Value(({ Value t257563 = get(t_103607, NM(2434), SITE(167561)); (num(t257563) / num(({ const Value t257562 = get(self, NM(536), SITE(167562)); truthy(t257562) ? t257562 : get(t_103607, NM(2434), SITE(167563)); }))); }))}; call(G.clamp27_4858, undefined, t257561, uint32_t(1)); })))), Value(2.5)}; invoke(t257559, NM(44), SITE(167564), t257560, uint32_t(4)); }); });
return undefined;
}
// on13 156419
bool f18341(Value i_104287, Value p_104279) { Globals& G = *now_; 
return (({ Value t258907 = ({ const Value t258906 = ({ Value t258904; t258904 = ({ const Value t258905 = element(get(p_104279, NM(2510), SITE(168731)), i_104287); if (t258905.none()) goto L258903; get(t258905, NM(515), SITE(168732)); }); L258903: t258904; }); truthy(t258906) ? t258906 : Value(0.0); }); less(t258907, Value(G.ON2_4896), 1); }) || !!truthy(({ Value t258909; t258909 = ({ const Value t258910 = element(get(p_104279, NM(2510), SITE(168733)), i_104287); if (t258910.none()) goto L258908; get(t258910, NM(3894), SITE(168734)); }); L258908: t258909; })));
}
// rumble 156434
Value w18342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_104288 = c[0]; Value t258911 = c[1]; if (t258911.undef()) t258911 = Value(0.7); Value strong_104289 = t258911; Value t258912 = c[2]; if (t258912.undef()) t258912 = Value(0.5); Value weak2_104290 = t258912; 
if (!truthy(get(self, NM(126), SITE(168735)))) {
return undefined;
}
Value p_104291 = ({ const Value t258913 = self; invoke(t258913, NM(370), SITE(168736), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t258916; t258916 = ({ const Value t258921 = ({ const Value t258918 = ({ const Value t258917 = p_104291; if (t258917.none()) goto L258915; get(t258917, NM(3945), SITE(168737)); }); if (t258918.none()) goto L258915; const Value t258919 = get(t258918, NM(3946), SITE(168738)); if (t258919.none()) goto L258915; ({ const Value t258920[] = {TX(14553), made(SHAPE(2503), {Value(Jmin(1500.0, num(ms_104288))), strong_104289, weak2_104290})}; call(t258919, t258918, t258920, uint32_t(2)); }); }); if (t258921.none()) goto L258915; const Value t258922 = get(t258921, NM(2651), SITE(168739)); if (t258922.none()) goto L258915; ({ const Value t258923[] = {Value(function(w18343, "", 0, {}, 2))}; call(t258922, t258921, t258923, uint32_t(1)); }); }); L258915: t258916; });
}
 catch (Thrown& t258914) { (void)t258914; 
} }
return undefined;
}
// log 157572
Value w18479(const Call& c) { (void)c;     Value x_104457 = c[0]; Value k_104458 = c[1]; 
return glue({TX(15014), (equal(k_104458, TX(2498)) ? TX(15015) : TX(15016))});
}
// none 157640
Value w18504(const Call& c) { (void)c;      
return TX(15065);
}
// ask 157697
Value w18523(const Call& c) { Globals& G = *now_; (void)c;     Value x_104491 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t259179[] = {x_104491}; call(G.know_4919, undefined, t259179, uint32_t(1)); })) ? listed({TX(3002), TX(15138), glue({({ const Value t259178[] = {G.FOOT3_4913}; call(G.cap2_4915, undefined, t259178, uint32_t(1)); }), TX(2846)})}) : listed({TX(15139), TX(15140), TX(15141)})), listed({TX(2498), TX(15142), TX(15143)})})});
}
// tease 157895
Value w18570(const Call& c) { (void)c;      
return TX(15332);
}
// then 157981
Value w18594(const Call& c) { (void)c;     Value x_104576 = c[0]; Value k_104577 = c[1]; 
return (equal(k_104577, TX(3002)) ? listed({listed({TX(1446), TX(15010)}), listed({TX(2), TX(15466)}), listed({TX(2499), TX(15467), TX(14771)}), listed({TX(2), (truthy(get(get(x_104576, NM(196), SITE(169179)), NM(272), SITE(169180))) ? TX(15468) : (equal(get(get(get(x_104576, NM(77), SITE(169176)), NM(2047), SITE(169177)), NM(75), SITE(169178)), TX(3009)) ? TX(15469) : TX(15470)))}), listed({TX(2499), (truthy(get(get(x_104576, NM(196), SITE(169184)), NM(272), SITE(169185))) ? TX(15471) : (equal(get(get(get(x_104576, NM(77), SITE(169181)), NM(2047), SITE(169182)), NM(75), SITE(169183)), TX(3009)) ? TX(15472) : TX(15473))), TX(13857)}), listed({TX(2499), TX(14922), TX(15474)}), listed({TX(1446), TX(1464)}), listed({TX(2), TX(15475)})}) : (equal(k_104577, TX(2528)) ? listed({listed({TX(2499), TX(15476), TX(14771)}), listed({TX(2), TX(15477)})}) : (equal(k_104577, TX(8661)) ? listed({listed({TX(2499), TX(15478), TX(13857)})}) : listed({listed({TX(2499), TX(15479), TX(13857)}), listed({TX(2), TX(15480)})}))));
}
// function 158077
Value w18627(const Call& c) { (void)c;     Value x_104598 = c[0]; 
return Value((equal(get(get(get(x_104598, NM(77), SITE(169209)), NM(2047), SITE(169210)), NM(75), SITE(169211)), TX(3008)) || equal(get(get(get(x_104598, NM(77), SITE(169212)), NM(2047), SITE(169213)), NM(75), SITE(169214)), TX(2441))));
}
// plus 158595
Value w18703(const Call& c) { Globals& G = *now_; (void)c;     Value v_104725 = c[0]; 
return ({ Value t259439 = (less(v_104725, Value(0.0), 1) ? TX(4836) : TX(2)); add(t259439, ({ const Value t259438[] = {v_104725}; call(G.money_4941, undefined, t259438, uint32_t(1)); })); });
}
// sellerOf 159098
Value w18811(const Call& c) { Globals& G = *now_; (void)c;     Value line8_104919 = c[0]; 
return ({ const Value t259814 = ({ Value t259807; t259807 = ({ const Value t259813 = ({ const Value t259811 = ({ const Value t259810 = ({ const Value t259808 = global(NM(50), SITE(169595)); ({ const Value t259809[] = {G.SELLER_5108}; invoke(t259808, NM(1319), SITE(169596), t259809, uint32_t(1)); }); }); invoke(t259810, NM(667), SITE(169597), nullptr, uint32_t(0)); }); ({ const Value t259812[] = {Value(function(w18812, "", 1, {line8_104919}, 2))}; invoke(t259811, NM(370), SITE(169598), t259812, uint32_t(1)); }); }); if (t259813.none()) goto L259806; element(t259813, 1.0); }); L259806: t259807; }); !t259814.none() ? t259814 : Value(2.0); });
}
// haggle 159453
Value w18929(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105047 = c[0]; Value id_105048 = c[1]; 
(void)({ const Value t260059[] = {s2_105047}; call(G.free2_5129, undefined, t260059, uint32_t(1)); });
Value l_105049 = ({ const Value t260060 = get(s2_105047, NM(1782), SITE(169802)); ({ const Value t260061[] = {Value(function(w18930, "", 1, {id_105048}, 2))}; invoke(t260060, NM(370), SITE(169803), t260061, uint32_t(1)); }); });
(void)({ const Value t260062[] = {({ const Value t260063 = l_105049; !truthy(t260063) ? t260063 : Value(!truthy(get(l_105049, NM(2145), SITE(169804)))); }), TX(15634)}; call(G.need2_5128, undefined, t260062, uint32_t(2)); });
(void)({ const bool t260064 = true; set(l_105049, NM(2145), Value(t260064), SITE(169805)); t260064; });
Value b_105050 = ({ const Value t260065[] = {get(get(l_105049, NM(957), SITE(169806)), NM(135), SITE(169807))}; call(G.baseOf2_5025, undefined, t260065, uint32_t(1)); }); Value seen2_105051 = ({ Arr* t260066 = array(1); spread(t260066, ({ const Value t260067[] = {({ Arr* t260068 = array(2); spread(t260068, get(l_105049, NM(1960), SITE(169808))); spread(t260068, ({ const Value t260072 = ({ Value t260070; t260070 = ({ const Value t260071 = get(l_105049, NM(2144), SITE(169809)); if (t260071.none()) goto L260069; get(t260071, NM(3980), SITE(169810)); }); L260069: t260070; }); truthy(t260072) ? t260072 : Value(array()); })); Value{t260068}; })}; construct(global(NM(472), SITE(169811)), t260067, uint32_t(1)); })); Value{t260066}; }); Value arg_105052 = ({ const Value t260073[] = {({ const Value t260074 = seen2_105051; ({ const Value t260075[] = {Value(function(w18931, "", 1, {b_105050}, 2))}; invoke(t260074, NM(16), SITE(169812), t260075, uint32_t(1)); }); })}; call(G.sum3_4940, undefined, t260073, uint32_t(1)); }); double room8_105053 = (equal(get(l_105049, NM(2105), SITE(169814)), TX(3206)) ? 0.02 : (equal(get(l_105049, NM(2105), SITE(169813)), TX(228)) ? 0.08 : 0.01));
double floor9_105054 = (f5285(get(l_105049, NM(957), SITE(169815))) * 0.96); Value to_105055 = ({ const Value t260076[] = {Value(Jmax(floor9_105054, ({ double t260079 = ({ Value t260078 = get(l_105049, NM(535), SITE(169816)); (num(t260078) * (1.0 - (room8_105053 * num(({ const Value t260077[] = {s2_105047, Value(0.6), Value(1.2)}; call(G.between5_4947, undefined, t260077, uint32_t(3)); }))))); }); (t260079 - (num(arg_105052) * (equal(get(l_105049, NM(2105), SITE(169817)), TX(3206)) ? 0.5 : 0.9))); })))}; call(G.round52_4942, undefined, t260076, uint32_t(1)); });
if (truthy(({ const Value t260082 = ({ const bool t260081 = equal(get(l_105049, NM(2105), SITE(169818)), TX(3206)); !t260081 ? Value(t260081) : ({ const Value t260080[] = {s2_105047, Value(0.25)}; call(G.hit_4948, undefined, t260080, uint32_t(2)); }); }); !truthy(t260082) ? t260082 : Value(!truthy(arg_105052)); }))) {
{
(void)({ const double t260083 = 0.0; set(l_105049, NM(894), Value(t260083), SITE(169819)); t260083; });
(void)({ const bool t260084 = true; set(l_105049, NM(955), Value(t260084), SITE(169820)); t260084; });
(void)({ const Value t260087 = ({ const Value t260085 = get(s2_105047, NM(1782), SITE(169821)); ({ const Value t260086[] = {Value(function(w18932, "", 1, {l_105049}, 2))}; invoke(t260085, NM(52), SITE(169822), t260086, uint32_t(1)); }); }); set(s2_105047, NM(1782), t260087, SITE(169823)); t260087; });
(void)({ const Value t260088[] = {s2_105047, glue({TX(15635), ({ const Value t260089[] = {get(get(l_105049, NM(957), SITE(169824)), NM(135), SITE(169825))}; call(G.a_4970, undefined, t260089, uint32_t(1)); }), TX(15636)})}; call(G.note_5018, undefined, t260088, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t260091 = equal(get(l_105049, NM(2105), SITE(169826)), TX(228)); !t260091 ? Value(t260091) : ({ const Value t260090[] = {s2_105047, Value(0.12)}; call(G.hit_4948, undefined, t260090, uint32_t(2)); }); }))) {
{
(void)({ const Value t260094 = ({ const Value t260092 = get(s2_105047, NM(1782), SITE(169827)); ({ const Value t260093[] = {Value(function(w18933, "", 1, {l_105049}, 2))}; invoke(t260092, NM(52), SITE(169828), t260093, uint32_t(1)); }); }); set(s2_105047, NM(1782), t260094, SITE(169829)); t260094; });
(void)({ const Value t260095[] = {s2_105047, glue({TX(15637), ({ const Value t260096[] = {get(get(l_105049, NM(957), SITE(169830)), NM(135), SITE(169831))}; call(G.a_4970, undefined, t260096, uint32_t(1)); }), TX(15638)})}; call(G.note_5018, undefined, t260095, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t260097 = get(l_105049, NM(535), SITE(169832)); set(l_105049, NM(1226), t260097, SITE(169833)); t260097; });
(void)({ const double t260098 = Jmin(num(get(l_105049, NM(535), SITE(169834))), num(to_105055)); set(l_105049, NM(535), Value(t260098), SITE(169835)); t260098; });
return undefined;
}
// sell 159535
Value w18944(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105088 = c[0]; Value id_105089 = c[1]; 
(void)({ const Value t260212[] = {s2_105088}; call(G.free2_5129, undefined, t260212, uint32_t(1)); });
Value c2_105090 = ({ const Value t260213[] = {s2_105088, id_105089}; call(G.own8_5056, undefined, t260213, uint32_t(2)); });
(void)({ const Value t260214[] = {Value(!truthy(({ Value t260216; t260216 = ({ const Value t260217 = c2_105090; if (t260217.none()) goto L260215; get(t260217, NM(1993), SITE(169924)); }); L260215: t260216; }))), TX(15667)}; call(G.need2_5128, undefined, t260214, uint32_t(2)); });
(void)({ const Value t260218[] = {({ const Value t260222 = ({ const Value t260219 = c2_105090; !truthy(t260219) ? t260219 : Value(!truthy(get(c2_105090, NM(1979), SITE(169925)))); }); !truthy(t260222) ? t260222 : Value(({ Value t260221 = get(c2_105090, NM(951), SITE(169926)); less(t260221, ({ const Value t260220[] = {s2_105088}; call(G.stamp2_5055, undefined, t260220, uint32_t(1)); }), 2); })); }), TX(15668)}; call(G.need2_5128, undefined, t260218, uint32_t(2)); });
(void)({ const Value t260223[] = {Value(!truthy(get(c2_105090, NM(2150), SITE(169927)))), ({ const Value t260224[] = {c2_105090}; call(G.NOTYOURS_5177, undefined, t260224, uint32_t(1)); })}; call(G.need2_5128, undefined, t260223, uint32_t(2)); });
Value v_105091 = ({ const Value t260225[] = {c2_105090, ({ const Value t260226[] = {c2_105090}; call(G.dealer_5079, undefined, t260226, uint32_t(1)); })}; call(G.ofWorth_5081, undefined, t260225, uint32_t(2)); });
(void)f5281(s2_105088, v_105091, TX(3291));
(void)({ const Value t260229 = ({ const Value t260227 = get(s2_105088, NM(1417), SITE(169928)); ({ const Value t260228[] = {Value(function(w18945, "", 1, {c2_105090}, 2))}; invoke(t260227, NM(52), SITE(169929), t260228, uint32_t(1)); }); }); set(s2_105088, NM(1417), t260229, SITE(169930)); t260229; });
(void)({ const Value t260232 = ({ const Value t260230 = get(s2_105088, NM(1998), SITE(169931)); ({ const Value t260231[] = {Value(function(w18946, "", 1, {c2_105090}, 2))}; invoke(t260230, NM(52), SITE(169932), t260231, uint32_t(1)); }); }); set(s2_105088, NM(1998), t260232, SITE(169933)); t260232; });
(void)({ const Value t260233[] = {s2_105088, ({ const Value t260234[] = {s2_105088, TX(4629), listed({glue({TX(2983), ({ const Value t260235[] = {get(c2_105090, NM(135), SITE(169934))}; call(G.the_4962, undefined, t260235, uint32_t(1)); }), TX(15669), ({ const Value t260236[] = {v_105091}; call(G.money_4941, undefined, t260236, uint32_t(1)); }), TX(15670)}), glue({({ const Value t260237[] = {get(c2_105090, NM(135), SITE(169935))}; call(G.The_4963, undefined, t260237, uint32_t(1)); }), TX(15671), ({ const Value t260238[] = {v_105091}; call(G.money_4941, undefined, t260238, uint32_t(1)); }), TX(15672)})})}; call(G.say3_4950, undefined, t260234, uint32_t(3)); })}; call(G.note_5018, undefined, t260233, uint32_t(2)); });
return undefined;
}
// function 161413
Value w19120(const Call& c) { Globals& G = *now_; (void)c;   const Value l_105526 = c.fn->held_()[0];  Value q2_105537 = c[0]; 
return Value(Jpow((num(q2_105537) - ({ Value t261952 = ({ const Value t261951[] = {l_105526}; call(G.sum3_4940, undefined, t261951, uint32_t(1)); }); (num(t261952) / num(lengthOf(l_105526, SITE(171472)))); })), 2.0));
}
// function 161446
Value w19150(const Call& c) { (void)c;     Value x_105592 = c[0]; 
return element(x_105592, 1.0);
}
// function 161523
Value w19207(const Call& c) { (void)c;     Value x_105695 = c[0]; Value y_105696 = c[1]; 
return Value(({ Value t262689 = get(x_105695, NM(535), SITE(172183)); (num(t262689) - num(get(y_105696, NM(535), SITE(172184)))); }));
}
// far 161745
Value w19272(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_105827 = c[0]; 
return Value((Jmax(0.0, ({ Value t263106 = get(({ const Value t263105 = get(self, NM(3602), SITE(172652)); invoke(t263105, NM(3595), SITE(172653), nullptr, uint32_t(0)); }), NM(2628), SITE(172654)); (num(t263106) - num(get(r_105827, NM(125), SITE(172655)))); })) / 1000.0));
}
// function 162988
Value w19398(const Call& c) { (void)c;   const Value c2_106168 = c.fn->held_()[0];  Value p_106169 = c[0]; 
(void)({ const Value t264016 = p_106169; ({ const Value t264017[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_106168, NM(77), SITE(173676)), NM(2388), SITE(173677)), Value(false)) ? TX(16440) : TX(16441)), Value(0.0)}; invoke(t264016, NM(152), SITE(173678), t264017, uint32_t(6)); }); });
(void)({ const Value t264018 = p_106169; ({ const Value t264019[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_106168, NM(147), SITE(173679))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_106168, NM(147), SITE(173680))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(3952), Value(0.006)}; invoke(t264018, NM(198), SITE(173681), t264019, uint32_t(3)); }); });
if (!equal(get(get(c2_106168, NM(77), SITE(173682)), NM(2388), SITE(173683)), Value(false))) {
{
double f3_106170 = Jmod((num(get(c2_106168, NM(147), SITE(173684))) * 0.7), 1.0);
(void)({ const Value t264020 = p_106169; ({ const Value t264021[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_106170 * 0.1))), Value(0.5), Value(1.3), glue({TX(16442), Value((0.5 * (1.0 - f3_106170))), TX(21)}), Value(0.008)}; invoke(t264020, NM(190), SITE(173685), t264021, uint32_t(7)); }); });
}
}
return undefined;
}
// function 163961
Value w19539(const Call& c) { (void)c;     Value c2_106459 = c[0]; 
return ({ const Value t264755 = c2_106459; ({ const Value t264756[] = {TX(3991), Value(function(w19540, "", 1, {c2_106459}, 2))}; invoke(t264755, NM(2272), SITE(174198), t264756, uint32_t(2)); }); });
}
// function 164008
Value w19555(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106487 = c.fn->held_()[0];  Value p2_106493 = c[0]; 
(void)({ const Value t264836[] = {p2_106493, made(SHAPE(812), {get(c2_106487, NM(147), SITE(174286))})}; call(G.mouse_1736, undefined, t264836, uint32_t(2)); });
(void)({ const Value t264837 = p2_106493; ({ const Value t264838[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(4304), TX(4030), Value(0.003)}; invoke(t264837, NM(152), SITE(174287), t264838, uint32_t(7)); }); });
return undefined;
}
// extras 164394
Value w19649(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_7280;
}
// function 165863
Value w19835(const Call& c) { (void)c;     Value q2_107106 = c[0]; 
return Value(less(({ Value t266528 = ({ const Value t266522 = ({ Value t266520; t266520 = ({ const Value t266521 = get(q2_107106, NM(465), SITE(175557)); if (t266521.none()) goto L266519; get(t266521, NM(2100), SITE(175558)); }); L266519: t266520; }); truthy(t266522) ? t266522 : Value(0.0); }); add(t266528, ({ const Value t266527 = ({ Value t266524; t266524 = ({ const Value t266526 = ({ const Value t266525 = get(q2_107106, NM(465), SITE(175559)); if (t266525.none()) goto L266523; get(t266525, NM(1385), SITE(175560)); }); if (t266526.none()) goto L266523; lengthOf(t266526, SITE(175561)); }); L266523: t266524; }); truthy(t266527) ? t266527 : Value(0.0); })); }), Value(0.0), 1));
}
// function 165888
Value w19843(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107129 = c[0]; 
const Value t266622 = c2_107129; needObject(t266622); Value P15_107130 = get(t266622, NM(663), SITE(175617)); Value w_107131 = ({ const Value t266623[] = {TX(2925), get(P15_107130, NM(465), SITE(175618))}; construct(G.Way2_5266, t266623, uint32_t(2)); });
(void)({ const Value t266634 = ({ const Value t266632 = ({ const Value t266630 = ({ const Value t266628 = ({ const Value t266626 = ({ const Value t266624 = w_107131; ({ const Value t266625[] = {Value(1.0)}; invoke(t266624, NM(674), SITE(175619), t266625, uint32_t(1)); }); }); ({ const Value t266627[] = {TX(775), Value(3.0)}; invoke(t266626, NM(949), SITE(175620), t266627, uint32_t(2)); }); }); ({ const Value t266629[] = {TX(1271), Value(3.0)}; invoke(t266628, NM(949), SITE(175621), t266629, uint32_t(2)); }); }); ({ const Value t266631[] = {TX(1006), Value(1.6)}; invoke(t266630, NM(949), SITE(175622), t266631, uint32_t(2)); }); }); ({ const Value t266633[] = {TX(1109), Value(2.6)}; invoke(t266632, NM(949), SITE(175623), t266633, uint32_t(2)); }); }); invoke(t266634, NM(75), SITE(175624), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_107131, NM(147), SITE(175625)), Value(array()), Value(array()), Value(function(w19844, "at", 1, {w_107131}, 2))});
}
// function 166127
Value w19877(const Call& c) { (void)c;   const bool truck3_107178 = truthy(c.fn->held_()[0]); const Value shop2_107166 = c.fn->held_()[1];  Value p2_107205 = c[0]; 
(void)({ const Value t266854 = p2_107205; ({ const Value t266855[] = {Value(1.18), Value(0.0), Value(function(w19878, "", 1, {Value(truck3_107178), shop2_107166}, 2))}; invoke(t266854, NM(447), SITE(175735), t266855, uint32_t(3)); }); });
if (equal(get(get(shop2_107166, NM(581), SITE(175736)), NM(1993), SITE(175737)), TX(2629))) {
{
(void)({ const Value t266856 = p2_107205; ({ const Value t266857[] = {Value((-2.05)), Value(0.0), Value(function(w19881, "", 1, {}, 2))}; invoke(t266856, NM(447), SITE(175738), t266857, uint32_t(3)); }); });
(void)({ const Value t266858 = p2_107205; ({ const Value t266859[] = {Value((-1.62)), Value(0.0), Value(function(w19882, "", 1, {}, 2))}; invoke(t266858, NM(447), SITE(175739), t266859, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_107166, NM(581), SITE(175740)), NM(1993), SITE(175741)), TX(4435))) {
(void)({ const Value t266860 = p2_107205; ({ const Value t266861[] = {Value((-1.95)), Value(0.0), Value(function(w19883, "", 1, {}, 2))}; invoke(t266860, NM(447), SITE(175742), t266861, uint32_t(3)); }); });
} else {
if (!truck3_107178) {
(void)({ const Value t266862 = p2_107205; ({ const Value t266863[] = {Value((-1.95)), Value(0.0), Value(function(w19884, "", 1, {}, 2))}; invoke(t266862, NM(447), SITE(175743), t266863, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 166149
Value w19881(const Call& c) { Globals& G = *now_; (void)c;     Value p3_107211 = c[0]; 
return ({ const Value t266902[] = {p3_107211, Value(0.7)}; call(G.sack_1767, undefined, t266902, uint32_t(2)); });
}
// still 166244
Value w19901(const Call& c) { Globals& G = *now_; (void)c;     Value x_107250 = c[0]; Value V4_107251 = c[1]; Value P15_107252 = c[2]; Value s2_107253 = c[3]; 
const Value t266998 = V4_107251; needObject(t266998); Value k_107254 = get(t266998, NM(158), SITE(175841)); Value X_107255 = get(t266998, NM(108), SITE(175842)); Value g_107256 = get(t266998, NM(8), SITE(175843)); Value w_107257 = get(t266998, NM(4), SITE(175844)); Value h4_107258 = get(t266998, NM(197), SITE(175845)); Value B13_107259 = get(V4_107251, NM(113), SITE(175846)); Value R4_107260 = ({ const Value t266999[] = {Value(31.0)}; call(G.rng6_5427, undefined, t266999, uint32_t(1)); }); Value p_107261 = ({ const Value t267000[] = {x_107250, k_107254}; construct(G.Pen2_1684, t267000, uint32_t(2)); }); double L3_107262 = (num(w_107257) / num(k_107254));
Value G17_107263 = ({ const Value t267001 = x_107250; ({ const Value t267002[] = {Value(0.0), Value(0.0), Value(0.0), B13_107259}; invoke(t267001, NM(280), SITE(175847), t267002, uint32_t(4)); }); });
(void)({ const Value t267003 = G17_107263; ({ const Value t267004[] = {Value(0.0), TX(16808)}; invoke(t267003, NM(43), SITE(175848), t267004, uint32_t(2)); }); });
(void)({ const Value t267005 = G17_107263; ({ const Value t267006[] = {Value(1.0), TX(16809)}; invoke(t267005, NM(43), SITE(175849), t267006, uint32_t(2)); }); });
(void)({ const Value t267007 = G17_107263; set(x_107250, NM(25), t267007, SITE(175850)); t267007; });
(void)({ const Value t267008 = x_107250; ({ const Value t267009[] = {Value(0.0), Value(0.0), w_107257, B13_107259}; invoke(t267008, NM(44), SITE(175851), t267009, uint32_t(4)); }); });
(void)({ const Value t267010 = p_107261; ({ const Value t267011[] = {Value(0.0), B13_107259, Value(function(w19902, "", 1, {Value(L3_107262), R4_107260}, 2))}; invoke(t267010, NM(53), SITE(175852), t267011, uint32_t(3)); }); });
(void)(G17_107263 = ({ const Value t267012 = x_107250; ({ const Value t267013[] = {Value(0.0), B13_107259, Value(0.0), g_107256}; invoke(t267012, NM(280), SITE(175853), t267013, uint32_t(4)); }); }));
(void)({ const Value t267014 = G17_107263; ({ const Value t267015[] = {Value(0.0), TX(16810)}; invoke(t267014, NM(43), SITE(175854), t267015, uint32_t(2)); }); });
(void)({ const Value t267016 = G17_107263; ({ const Value t267017[] = {Value(1.0), TX(16811)}; invoke(t267016, NM(43), SITE(175855), t267017, uint32_t(2)); }); });
(void)({ const Value t267018 = G17_107263; set(x_107250, NM(25), t267018, SITE(175856)); t267018; });
(void)({ const Value t267019 = x_107250; ({ const Value t267020[] = {Value(0.0), B13_107259, w_107257, Value((num(h4_107258) - num(B13_107259)))}; invoke(t267019, NM(44), SITE(175857), t267020, uint32_t(4)); }); });
{ double n3_107269 = 0.0;
for (; (n3_107269 < (L3_107262 * 110.0)); (n3_107269 = (n3_107269 + 1.0))) {
{
(void)({ const Value t267022 = (less(call(R4_107260, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16812) : TX(16813)); set(x_107250, NM(25), t267022, SITE(175858)); t267022; });
(void)({ const Value t267023 = x_107250; ({ const Value t267024[] = {Value((num(call(R4_107260, undefined, nullptr, uint32_t(0))) * num(w_107257))), add(B13_107259, Value(({ Value t267025 = call(R4_107260, undefined, nullptr, uint32_t(0)); (num(t267025) * (num(h4_107258) - num(B13_107259))); }))), Value(2.2), Value(1.5)}; invoke(t267023, NM(44), SITE(175859), t267024, uint32_t(4)); }); });
}
} }
(void)({ const Value t267026 = TX(16814); set(x_107250, NM(173), t267026, SITE(175860)); t267026; });
for (Walk t267027(listed({Value(0.2), Value(0.04)})); t267027.next();) { Value y_107270 = t267027.now();
{
(void)({ const double t267028 = (0.11 * num(k_107254)); set(x_107250, NM(177), Value(t267028), SITE(175861)); t267028; });
(void)({ const Value t267029 = x_107250; invoke(t267029, NM(174), SITE(175862), nullptr, uint32_t(0)); });
(void)({ const Value t267030 = x_107250; ({ const Value t267031[] = {({ const Value t267032[] = {add(get(P15_107252, NM(356), SITE(175863)), Value(0.3))}; call(X_107255, undefined, t267032, uint32_t(1)); }), Value((num(g_107256) - (num(y_107270) * num(k_107254))))}; invoke(t267030, NM(181), SITE(175864), t267031, uint32_t(2)); }); });
(void)({ const Value t267033 = x_107250; ({ const Value t267034[] = {({ const Value t267035[] = {add(get(P15_107252, NM(154), SITE(175865)), Value(1.0))}; call(X_107255, undefined, t267035, uint32_t(1)); }), Value((num(g_107256) - ((num(y_107270) - 0.05) * num(k_107254)))), add(w_107257, Value(9.0)), Value((num(g_107256) - ((num(y_107270) - 0.16) * num(k_107254))))}; invoke(t267033, NM(227), SITE(175866), t267034, uint32_t(4)); }); });
(void)({ const Value t267036 = x_107250; invoke(t267036, NM(178), SITE(175867), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t267037 = TX(16624); set(x_107250, NM(25), t267037, SITE(175868)); t267037; });
(void)({ const Value t267038 = x_107250; ({ const Value t267039[] = {Value(0.0), B13_107259, w_107257, Value((0.03 * num(k_107254)))}; invoke(t267038, NM(44), SITE(175869), t267039, uint32_t(4)); }); });
return undefined;
}
// function 167615
Value w20009(const Call& c) { Globals& G = *now_; (void)c;     Value t_107588 = c[0]; 
return Value((num(t_107588) - G.HALF8_5498));
}
// at 168027
Value w20053(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107679 = c.fn->held_()[0]; const Value x02_107677 = c.fn->held_()[1]; const Value x12_107678 = c.fn->held_()[2];  Value t_107680 = c[0]; 
bool back5_107681 = less(t_107680, Value((num(get(w_107679, NM(147), SITE(176365))) - 3.4)), 1); Value u_107682 = (back5_107681 ? Value((1.0 - num(({ const Value t267839[] = {Value((((num(t_107680) - num(get(w_107679, NM(147), SITE(176366)))) + 3.4) / 1.2))}; call(G.clamp43_5506, undefined, t267839, uint32_t(1)); })))) : ({ const Value t267840[] = {Value(((num(t_107680) - 0.8) / 1.2))}; call(G.clamp43_5506, undefined, t267840, uint32_t(1)); })); Value x_107683 = ({ const Value t267841[] = {add(x02_107677, Value(0.2)), x12_107678, u_107682}; call(G.mix28_5507, undefined, t267841, uint32_t(3)); }); bool sit2_107684 = (!back5_107681 && less(t_107680, Value(2.0), 1));
return made(SHAPE(2688), {({ const Value t267842 = w_107679; ({ const Value t267843[] = {t_107680}; invoke(t267842, NM(53), SITE(176367), t267843, uint32_t(1)); }); }), made(SHAPE(2689), {Value(1.0)}), listed({Value(function(w20054, "", 1, {x_107683, t_107680, Value(sit2_107684), u_107682, Value(back5_107681)}, 2))})});
}
// function 168068
Value w20064(const Call& c) { (void)c;     Value p2_107715 = c[0]; 
return ({ const Value t267919 = p2_107715; ({ const Value t267920[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t267919, NM(330), SITE(176432), t267920, uint32_t(3)); }); });
}
// at 168083
Value w20070(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107729 = c.fn->held_()[0]; const Value t0_107730 = c.fn->held_()[1];  Value t_107731 = c[0]; 
return made(SHAPE(2695), {({ const Value t267959 = w_107729; ({ const Value t267960[] = {t_107731}; invoke(t267959, NM(53), SITE(176476), t267960, uint32_t(1)); }); }), made(SHAPE(1012), {Value(({ double t267964 = ({ Value t267963 = ({ const Value t267961[] = {t_107731, Value(0.0), Value(0.6)}; call(G.S23_5510, undefined, t267961, uint32_t(3)); }); (num(t267963) * (1.0 - num(({ const Value t267962[] = {t_107731, Value((num(get(w_107729, NM(147), SITE(176477))) - 1.2)), Value((num(get(w_107729, NM(147), SITE(176478))) - 0.5))}; call(G.S23_5510, undefined, t267962, uint32_t(3)); })))); }); (t267964 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_107731) - num(t0_107730)) - 2.7)) * 6.0))))); }))})});
}
// wideOf2 169040
Value w20230(const Call& c) { Globals& G = *now_; (void)c;     Value x_108158 = c[0]; Value text2_108159 = c[1]; 
(void)({ const Value t269217 = ({ const Value t269216[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t269216, uint32_t(2)); }); set(x_108158, NM(24), t269217, SITE(177572)); t269217; });
Value all6_108160 = get(({ const Value t269218 = x_108158; ({ const Value t269219[] = {text2_108159}; invoke(t269218, NM(26), SITE(177573), t269219, uint32_t(1)); }); }), NM(27), SITE(177574));
if (less(all6_108160, Value(118.0), 0)) {
return Value(128.0);
}
Value w_108161 = ({ const Value t269220 = text2_108159; ({ const Value t269221[] = {TX(220)}; invoke(t269220, NM(20), SITE(177575), t269221, uint32_t(1)); }); });
double best2_108162 = 1000000000.0;
{ double i_108163 = 1.0;
for (; ({ double t269223 = i_108163; less(Value(t269223), lengthOf(w_108161, SITE(177576)), 0); }); (i_108163 = (i_108163 + 1.0))) {
(void)(best2_108162 = ({ double t269237 = best2_108162; Jmin(t269237, ({ Value t269236 = get(({ const Value t269224 = x_108158; ({ const Value t269225[] = {({ const Value t269228 = ({ const Value t269226 = w_108161; ({ const Value t269227[] = {Value(0.0), Value(i_108163)}; invoke(t269226, NM(226), SITE(177577), t269227, uint32_t(2)); }); }); ({ const Value t269229[] = {TX(220)}; invoke(t269228, NM(17), SITE(177578), t269229, uint32_t(1)); }); })}; invoke(t269224, NM(26), SITE(177579), t269225, uint32_t(1)); }); }), NM(27), SITE(177580)); Jmax(num(t269236), num(get(({ const Value t269230 = x_108158; ({ const Value t269231[] = {({ const Value t269234 = ({ const Value t269232 = w_108161; ({ const Value t269233[] = {Value(i_108163)}; invoke(t269232, NM(226), SITE(177581), t269233, uint32_t(1)); }); }); ({ const Value t269235[] = {TX(220)}; invoke(t269234, NM(17), SITE(177582), t269235, uint32_t(1)); }); })}; invoke(t269230, NM(26), SITE(177583), t269231, uint32_t(1)); }); }), NM(27), SITE(177584)))); })); }));
} }
return Value((best2_108162 + 1.0));
}
// things 169296
Value w20268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V4_108248 = get(self, NM(549), SITE(178042));
if (!truthy(V4_108248)) {
return Value(array());
}
Value l_108249 = ({ const Value t269684 = ({ const Value t269682 = get(get(self, NM(463), SITE(178043)), NM(456), SITE(178044)); ({ const Value t269683[] = {Value(function(w20269, "", 1, {}, 2))}; invoke(t269682, NM(52), SITE(178045), t269683, uint32_t(1)); }); }); ({ const Value t269685[] = {Value(function(w20270, "", 1, {V4_108248}, 2))}; invoke(t269684, NM(16), SITE(178046), t269685, uint32_t(1)); }); });
if (truthy(({ Value t269687; t269687 = ({ const Value t269689 = ({ Value t269688 = G.PLACE5_5466; element(t269688, get(self, NM(435), SITE(178047))); }); if (t269689.none()) goto L269686; get(t269689, NM(1385), SITE(178048)); }); L269686: t269687; }))) {
(void)({ const Value t269690 = l_108249; ({ Arr* t269691 = array(1); spread(t269691, ({ const Value t269693 = ({ Value t269692 = G.PLACE5_5466; element(t269692, get(self, NM(435), SITE(178049))); }); ({ const Value t269694[] = {self}; invoke(t269693, NM(1385), SITE(178050), t269694, uint32_t(1)); }); })); const Value t269691r = invoke(t269690, NM(2), SITE(178051), t269691->a, uint32_t(t269691->n)); keep(t269691); t269691r; }); });
}
if (equal(get(self, NM(435), SITE(178052)), TX(2929))) {
{
const Value t269699 = listOf(({ const Value t269698 = ({ Value t269696; t269696 = ({ const Value t269697 = get(self, NM(194), SITE(178053)); if (t269697.none()) goto L269695; get(t269697, NM(4008), SITE(178054)); }); L269695: t269696; }); truthy(t269698) ? t269698 : listed({get(get(self, NM(463), SITE(178055)), NM(1572), SITE(178056)), Value(2.0)}); })); Value a2_108252 = element(t269699, 0.0); Value b_108253 = element(t269699, 1.0);
(void)({ const Value t269700 = l_108249; ({ const Value t269701[] = {made(SHAPE(2639), {TX(16929), Value(({ Value t269704 = ({ const Value t269702 = V4_108248; ({ const Value t269703[] = {a2_108252}; invoke(t269702, NM(108), SITE(178057), t269703, uint32_t(1)); }); }); (num(t269704) - (0.12 * num(get(V4_108248, NM(158), SITE(178058))))); })), Value(({ Value t269706 = get(V4_108248, NM(113), SITE(178059)); (num(t269706) - ({ Value t269705 = add(b_108253, Value(0.12)); (num(t269705) * num(get(V4_108248, NM(158), SITE(178060)))); })); })), Value((0.24 * num(get(V4_108248, NM(158), SITE(178061))))), Value((0.3 * num(get(V4_108248, NM(158), SITE(178062)))))}), made(SHAPE(2639), {TX(670), ({ const Value t269707 = V4_108248; ({ const Value t269708[] = {add(element(get(get(self, NM(463), SITE(178063)), NM(391), SITE(178064)), 1.0), Value(0.2))}; invoke(t269707, NM(108), SITE(178065), t269708, uint32_t(1)); }); }), ({ Value t269709 = get(V4_108248, NM(8), SITE(178066)); add(t269709, Value((0.3 * num(get(V4_108248, NM(158), SITE(178067)))))); }), Value((1.3 * num(get(V4_108248, NM(158), SITE(178068))))), Value((1.1 * num(get(V4_108248, NM(158), SITE(178069)))))}), made(SHAPE(2639), {TX(6647), ({ const Value t269710 = V4_108248; ({ const Value t269711[] = {element(get(get(self, NM(463), SITE(178070)), NM(391), SITE(178071)), 0.0)}; invoke(t269710, NM(108), SITE(178072), t269711, uint32_t(1)); }); }), ({ Value t269712 = get(V4_108248, NM(8), SITE(178073)); add(t269712, Value((0.1 * num(get(V4_108248, NM(158), SITE(178074)))))); }), Value((3.3 * num(get(V4_108248, NM(158), SITE(178075))))), Value((1.4 * num(get(V4_108248, NM(158), SITE(178076)))))})}; invoke(t269700, NM(2), SITE(178077), t269701, uint32_t(3)); }); });
(void)({ const Value t269713 = get(get(self, NM(463), SITE(178078)), NM(273), SITE(178079)); ({ const Value t269714[] = {Value(function(w20271, "", 2, {l_108249, V4_108248}, 2))}; invoke(t269713, NM(21), SITE(178080), t269714, uint32_t(1)); }); });
}
}
return ({ const Value t269715 = l_108249; ({ const Value t269716[] = {Value(function(w20272, "", 1, {V4_108248}, 2))}; invoke(t269715, NM(52), SITE(178081), t269716, uint32_t(1)); }); });
}
// function 169457
Value w20297(const Call& c) { (void)c;   const Value P15_108317 = c.fn->held_()[0];  Value p2_108358 = c[0]; 
return f5597(p2_108358, P15_108317, undefined);
}
// function 169887
Value w20386(const Call& c) { (void)c;   const Value f3_108598 = c.fn->held_()[0];  Value x_108599 = c[0]; 
return Value(equal(get(x_108599, NM(196), SITE(179199)), f3_108598));
}
// hourOf2 170376
Value w20459(const Call& c) { (void)c;     Value e_108794 = c[0]; 
Value k_108795 = get(e_108794, NM(336), SITE(179441));
return (truthy(k_108795) ? Value(Jmod(num(({ Value t271169 = get(k_108795, NM(197), SITE(179442)); add(t271169, Value(({ Value t271168 = get(k_108795, NM(413), SITE(179443)); (num(t271168) * (truthy(get(e_108794, NM(989), SITE(179447))) ? (Jmax(0.0, (num(get(e_108794, NM(15), SITE(179444))) - 1.0)) + 0.4) : Jmax(0.0, (num(lengthOf(get(e_108794, NM(1977), SITE(179445)), SITE(179446))) - 1.0)))); }))); })), 24.0)) : ({ 0.0; undefined; }));
}
// function 171281
Value w20590(const Call& c) { Globals& G = *now_; (void)c;   const Value r_109301 = c.fn->held_()[0]; const double a2_109299 = num(c.fn->held_()[1]); const Value c2_109296 = c.fn->held_()[2]; const Value w_109297 = c.fn->held_()[3];  Value x_109305 = c[0]; Value k_109306 = c[1]; 
(void)({ const Value t272505 = x_109305; ({ const Value t272506[] = {Value(0.0), Value(((-num(r_109301)) * num(k_109306)))}; invoke(t272505, NM(195), SITE(180259), t272506, uint32_t(2)); }); });
(void)({ const Value t272507 = x_109305; ({ const Value t272508[] = {Value((-a2_109299))}; invoke(t272507, NM(583), SITE(180260), t272508, uint32_t(1)); }); });
(void)({ const Value t272509 = x_109305; ({ const Value t272510[] = {Value(0.0), Value((num(r_109301) * num(k_109306)))}; invoke(t272509, NM(195), SITE(180261), t272510, uint32_t(2)); }); });
Value q2_109307 = ({ const Value t272511[] = {x_109305, k_109306}; construct(G.Pen2_1684, t272511, uint32_t(2)); });
(void)({ const Value t272512 = x_109305; ({ const Value t272513[] = {k_109306, Value((-num(k_109306)))}; invoke(t272512, NM(170), SITE(180262), t272513, uint32_t(2)); }); });
(void)({ const Value t272514 = q2_109307; ({ const Value t272515[] = {get(get(get(c2_109296, NM(232), SITE(180263)), NM(2023), SITE(180264)), NM(135), SITE(180265)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1616), {get(get(get(c2_109296, NM(232), SITE(180266)), NM(2023), SITE(180267)), NM(1049), SITE(180268)), Value(2.0), Value(((-({ Value t272516 = (truthy(get(w_109297, NM(488), SITE(180271))) ? get(w_109297, NM(143), SITE(180269)) : get(w_109297, NM(108), SITE(180270))); (num(t272516) - num(get(w_109297, NM(142), SITE(180272)))); })) / num(r_109301)))})}; invoke(t272514, NM(957), SITE(180273), t272515, uint32_t(5)); }); });
return undefined;
}
// function 171303
Value w20595(const Call& c) { (void)c;     Value p2_109322 = c[0]; 
return ({ const Value t272556 = p2_109322; ({ const Value t272557[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t272556, NM(329), SITE(180296), t272557, uint32_t(6)); }); });
}
// function 171382
Value w20605(const Call& c) { (void)c;   const Value f3_109348 = c.fn->held_()[0];  Value __109349 = c[0]; Value i_109350 = c[1]; 
return ({ const Value t272596[] = {Value((num(i_109350) / 69.0))}; call(f3_109348, undefined, t272596, uint32_t(1)); });
}
// function 172301
Value w20725(const Call& c) { (void)c;     Value a2_109892 = c[0]; Value q2_109893 = c[1]; 
return add(a2_109892, element(q2_109893, 1.0));
}
// slips 172648
Value w20761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110002 = c[0]; 
Value l_110003 = (truthy(lengthOf(get(get(self, NM(663), SITE(181897)), NM(2057), SITE(181898)), SITE(181899))) ? get(get(self, NM(663), SITE(181891)), NM(2057), SITE(181892)) : (truthy(get(get(self, NM(232), SITE(181895)), NM(3895), SITE(181896))) ? listed({listed({Value((-9.0)), TX(17402), Value((-num(get(get(self, NM(232), SITE(181893)), NM(3895), SITE(181894)))))})}) : Value(array()))); Value n3_110004 = lengthOf(l_110003, SITE(181900)); double gap3_110005 = Jmin(0.185, ((G.WIDE14_5709 - 0.03) / Jmax(1.0, num(n3_110004)))); Value size2_110006 = ({ const Value t274415[] = {Value(({ double t274417 = (14.0 * Jmin(2.0, num(({ const Value t274416 = get(self, NM(2646), SITE(181901)); truthy(t274416) ? t274416 : Value(1.0); })))); (t274417 / num(get(self, NM(158), SITE(181902)))); })), Value(0.03), Value(0.042)}; call(G.clamp50_5704, undefined, t274415, uint32_t(3)); });
(void)({ const Value t274418 = l_110003; ({ const Value t274419[] = {Value(function(w20762, "", 2, {n3_110004, Value(gap3_110005), p_110002, size2_110006, self}, 2))}; invoke(t274418, NM(21), SITE(181903), t274419, uint32_t(1)); }); });
return undefined;
}
// lines4 173303
Value w20853(const Call& c) { Globals& G = *now_; (void)c;     Value p_110447 = c[0]; Value a2_110448 = c[1]; Value y_110449 = c[2]; Value w_110450 = c[3]; Value n3_110451 = c[4]; Value t275393 = c[5]; if (t275393.undef()) t275393 = TX(17510); Value c2_110452 = t275393; 
{ double i_110453 = 0.0;
for (; less(Value(i_110453), n3_110451, 0); (i_110453 = (i_110453 + 1.0))) {
(void)({ const Value t275395 = p_110447; ({ const Value t275396[] = {a2_110448, Value((num(y_110449) - (i_110453 * 0.0095))), Value((num(w_110450) * (({ double t275398 = i_110453; (t275398 == (num(n3_110451) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t275397[] = {Value(i_110453), Value(double(i32((num(a2_110448) * 99.0)) | i32(0.0)))}; call(G.hash_228, undefined, t275397, uint32_t(2)); }))))))), Value(0.0034), c2_110452, Value(0.0)}; invoke(t275395, NM(152), SITE(182447), t275396, uint32_t(6)); }); });
} }
return undefined;
}
// bake 174488
Value w21047(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_110951 = get(self, NM(442), SITE(183057)); Value W9_110952 = get(E2_110951, NM(4), SITE(183058)); const Value t276884 = listOf(({ const Value t276882 = self; ({ const Value t276883[] = {Value(G.HIGH12_5753), Value(0.0)}; invoke(t276882, NM(2631), SITE(183059), t276883, uint32_t(2)); }); })); Value b_110953 = element(t276884, 0.0); Value l_110954 = element(t276884, 1.0); Value x_110955 = ({ const Value t276885 = b_110953; ({ const Value t276886[] = {TX(19)}; invoke(t276885, NM(41), SITE(183060), t276886, uint32_t(1)); }); }); double M7_110956 = ({ const double t276887 = (num(get(get(self, NM(154), SITE(183061)), NM(27), SITE(183062))) / num(W9_110952)); set(self, NM(1324), Value(t276887), SITE(183063)); t276887; });
(void)({ const double t276890 = Jround(({ Value t276889 = get(get(self, NM(154), SITE(183064)), NM(40), SITE(183065)); (num(t276889) - (num(({ const Value t276888 = get(E2_110951, NM(468), SITE(183066)); !t276888.none() ? t276888 : Value(0.34); })) * M7_110956)); })); set(self, NM(239), Value(t276890), SITE(183067)); t276890; });
Value p_110957 = ({ const Value t276891[] = {x_110955, Value(M7_110956)}; construct(G.Pen8_5748, t276891, uint32_t(2)); }); double h4_110958 = ({ double t276893 = (num(get(get(self, NM(154), SITE(183068)), NM(40), SITE(183069))) / M7_110956); (t276893 - num(({ const Value t276892 = get(E2_110951, NM(468), SITE(183070)); !t276892.none() ? t276892 : Value(0.34); }))); });
if (truthy(get(E2_110951, NM(194), SITE(183071)))) {
{
const Value t276894 = listOf(get(E2_110951, NM(194), SITE(183072))); Value place9_110959 = element(t276894, 0.0); Value cx_110960 = element(t276894, 1.0); Value hour_110961 = element(t276894, 2.0); Value i_110962 = get(get(get(self, NM(232), SITE(183073)), NM(872), SITE(183074)), NM(135), SITE(183075)); Value P15_110963 = f5736(i_110962, Value(0.0), null, made(SHAPE(920), {place9_110959}));
if (truthy(get(E2_110951, NM(1213), SITE(183076)))) {
(void)eraseAt(get(P15_110963, NM(53), SITE(183077)), get(E2_110951, NM(1213), SITE(183078)));
}
(void)({ Value t276897 = made(SHAPE(2825), {Value(M7_110956), Value(function(w21048, "X", 1, {P15_110963, cx_110960, Value(M7_110956)}, 2)), get(self, NM(239), SITE(183079)), get(b_110953, NM(27), SITE(183080)), get(b_110953, NM(40), SITE(183081)), Value(({ Value t276895 = get(self, NM(239), SITE(183082)); (num(t276895) - (G.BACK6_5754 * M7_110956)); }))}); f5739(x_110955, t276897, P15_110963, made(SHAPE(2826), {hour_110961, Value((truthy(get(get(self, NM(232), SITE(183083)), NM(258), SITE(183084))) ? 2.0 : 0.0)), ({ const Value t276896 = get(get(self, NM(232), SITE(183085)), NM(1370), SITE(183086)); truthy(t276896) ? t276896 : TX(4107); }), Value(1.0)})); });
}
}
if (truthy(get(E2_110951, NM(1009), SITE(183087)))) {
{
Value i_110965 = get(get(get(self, NM(232), SITE(183088)), NM(872), SITE(183089)), NM(135), SITE(183090)); Value q2_110966 = made(SHAPE(2827), {i_110965, get(get(self, NM(232), SITE(183091)), NM(465), SITE(183092)), get(get(self, NM(232), SITE(183093)), NM(1965), SITE(183094))}); Value P15_110967 = f5780(i_110965, Value(0.0), null, q2_110966);
(void)({ const double t276899 = ({ Value t276898 = get(P15_110967, NM(154), SITE(183095)); (num(t276898) - num(get(E2_110951, NM(1009), SITE(183096)))); }); set(P15_110967, NM(12), Value(t276899), SITE(183097)); t276899; });
(void)({ const Value t276900 = add(get(P15_110967, NM(12), SITE(183098)), W9_110952); set(P15_110967, NM(315), t276900, SITE(183099)); t276900; });
(void)({ Value t276906 = made(SHAPE(2825), {Value(M7_110956), Value(function(w21049, "X", 1, {P15_110967, Value(M7_110956)}, 2)), get(self, NM(239), SITE(183100)), get(b_110953, NM(27), SITE(183101)), get(b_110953, NM(40), SITE(183102)), Value(({ Value t276901 = get(self, NM(239), SITE(183103)); (num(t276901) - (G.BACK6_5754 * M7_110956)); }))}); Value t276907 = ({ Obj* t276902 = object(4); t276902->put(NM(127), Value(15.0)); t276902->put(NM(508), Value(0.0)); t276902->put(NM(1370), ({ const Value t276903 = get(get(self, NM(232), SITE(183104)), NM(1370), SITE(183105)); truthy(t276903) ? t276903 : TX(4107); })); copyInto(t276902, ({ const Value t276904[] = {q2_110966, ({ const Value t276905 = get(get(self, NM(232), SITE(183106)), NM(131), SITE(183107)); truthy(t276905) ? t276905 : Value(0.0); })}; call(G.weeks2_5409, undefined, t276904, uint32_t(2)); })); Value{t276902}; }); f5784(x_110955, t276906, P15_110967, t276907, made(SHAPE(2321), {q2_110966})); });
}
}
if (truthy(get(E2_110951, NM(562), SITE(183108)))) {
(void)({ const Value t276908 = p_110957; ({ const Value t276909[] = {Value(0.0), get(self, NM(239), SITE(183109)), Value(function(w21050, "", 1, {E2_110951, W9_110952, Value(h4_110958)}, 2))}; invoke(t276908, NM(53), SITE(183110), t276909, uint32_t(3)); }); });
}
(void)({ const Value t276910 = self; ({ const Value t276911[] = {l_110954, Value(array())}; invoke(t276910, NM(272), SITE(183111), t276911, uint32_t(2)); }); });
return undefined;
}
// back 174996
Value w21097(const Call& c) { Globals& G = *now_; (void)c;   const Value morning_111206 = c.fn->held_()[0]; const Value stop2_111205 = c.fn->held_()[1];  Value p_111207 = c[0]; Value w_111208 = c[1]; Value h4_111209 = c[2]; 
(void)({ const Value t277311[] = {p_111207, w_111208, h4_111209, listed({TX(17783), TX(17784)}), made(SHAPE(2111), {TX(17785)})}; call(G.room6_5834, undefined, t277311, uint32_t(5)); });
(void)({ const Value t277312[] = {p_111207, Value(0.42), Value(1.12), Value(1.05), Value(1.15), (truthy(morning_111206) ? TX(17786) : TX(17787)), (truthy(morning_111206) ? TX(17788) : TX(17520))}; call(G.window_2_5832, undefined, t277312, uint32_t(7)); });
if (!truthy(morning_111206)) {
{ double i_111210 = 0.0;
for (; (i_111210 < 5.0); (i_111210 = (i_111210 + 1.0))) {
(void)({ const Value t277314 = p_111207; ({ const Value t277315[] = {Value((0.5 + (num(({ const Value t277316[] = {Value(i_111210), Value(1.0)}; call(G.hash_228, undefined, t277316, uint32_t(2)); })) * 0.9))), Value((1.2 + (0.3 * num(({ const Value t277317[] = {Value(i_111210), Value(2.0)}; call(G.hash_228, undefined, t277317, uint32_t(2)); }))))), Value(0.03), Value(0.03), TX(4152), Value(0.0)}; invoke(t277314, NM(152), SITE(183314), t277315, uint32_t(6)); }); });
} }
}
(void)({ const Value t277318 = p_111207; ({ const Value t277319[] = {Value(3.62), Value(0.0), Value(0.82), Value(1.78), ({ const Value t277320 = p_111207; ({ const Value t277321[] = {Value(3.62), Value(0.0), Value(4.44), Value(0.0), listed({Value(0.0), TX(17789)}), listed({Value(0.3), TX(17790)}), listed({Value(1.0), TX(17791)})}; invoke(t277320, NM(251), SITE(183315), t277321, uint32_t(7)); }); }), G.INK22_5805, Value(0.05)}; invoke(t277318, NM(152), SITE(183316), t277319, uint32_t(7)); }); });
(void)({ const Value t277322 = p_111207; ({ const Value t277323[] = {Value(3.62), Value(1.16), Value(0.82), Value(0.02), TX(4154), Value(0.0)}; invoke(t277322, NM(152), SITE(183317), t277323, uint32_t(6)); }); });
for (Walk t277324(listed({Value(0.8), Value(1.26)})); t277324.next();) { Value y_111211 = t277324.now();
(void)({ const Value t277325 = p_111207; ({ const Value t277326[] = {Value(3.7), y_111211, Value(0.035), Value(0.26), TX(4205)}; invoke(t277325, NM(152), SITE(183318), t277326, uint32_t(5)); }); });
}
(void)({ const Value t277327 = p_111207; ({ const Value t277328[] = {Value(3.92), Value(1.32), Value(0.28), Value(0.34), TX(17792), G.INK22_5805, Value(0.003), Value(0.006)}; invoke(t277327, NM(152), SITE(183319), t277328, uint32_t(8)); }); });
{ double i_111212 = 0.0;
for (; (i_111212 < 4.0); (i_111212 = (i_111212 + 1.0))) {
(void)({ const Value t277330 = p_111207; ({ const Value t277331[] = {Value(3.96), Value((1.58 - (i_111212 * 0.065))), ({ Value t277332 = listed({Value(0.13), Value(0.15), Value(0.2), Value(0.16)}); element(t277332, i_111212); }), Value(0.014), TX(1687), Value(0.0)}; invoke(t277330, NM(152), SITE(183320), t277331, uint32_t(6)); }); });
} }
(void)({ const Value t277333 = p_111207; ({ const Value t277334[] = {Value(4.06), Value(1.645), Value(0.018), TX(380)}; invoke(t277333, NM(137), SITE(183321), t277334, uint32_t(4)); }); });
(void)({ const Value t277335[] = {p_111207, Value(1.25), Value(1.9)}; call(G.table9_5831, undefined, t277335, uint32_t(3)); });
(void)({ const Value t277336 = p_111207; ({ const Value t277337[] = {Value(1.5), Value(0.74), Value(function(w21098, "", 1, {}, 2))}; invoke(t277336, NM(447), SITE(183322), t277337, uint32_t(3)); }); });
(void)({ const Value t277338 = p_111207; ({ const Value t277339[] = {TX(17793), Value(1.71), Value(0.84), Value(0.085), TX(6322)}; invoke(t277338, NM(147), SITE(183323), t277339, uint32_t(5)); }); });
(void)({ const Value t277340 = p_111207; ({ const Value t277341[] = {TX(17794), TX(17795)}; invoke(t277340, NM(232), SITE(183324), t277341, uint32_t(2)); }); });
(void)({ const Value t277342 = p_111207; ({ const Value t277343[] = {listed({listed({Value(2.08), Value(0.8)}), listed({Value(2.46), Value(0.8)})}), TX(17796), Value(0.02)}; invoke(t277342, NM(198), SITE(183325), t277343, uint32_t(3)); }); });
(void)({ const Value t277344 = p_111207; ({ const Value t277345[] = {Value(2.95), Value(1.25), Value(0.2), Value(0.3), TX(17797), G.INK22_5805, Value(0.02)}; invoke(t277344, NM(152), SITE(183326), t277345, uint32_t(7)); }); });
(void)({ const Value t277346 = p_111207; ({ const Value t277347[] = {Value(3.05), Value(1.37), Value(0.062), TX(17690)}; invoke(t277346, NM(137), SITE(183327), t277347, uint32_t(4)); }); });
{ double i_111214 = 0.0;
for (; (i_111214 < 8.0); (i_111214 = (i_111214 + 1.0))) {
(void)({ const Value t277349 = p_111207; ({ const Value t277350[] = {Value((3.05 + (num(({ const Value t277351[] = {Value((i_111214 * 0.7))}; call(G.cos10_5809, undefined, t277351, uint32_t(1)); })) * 0.04))), Value((1.37 + (num(({ const Value t277352[] = {Value((i_111214 * 0.7))}; call(G.sin11_5808, undefined, t277352, uint32_t(1)); })) * 0.04))), Value(0.008), TX(3765), Value(0.0)}; invoke(t277349, NM(137), SITE(183328), t277350, uint32_t(5)); }); });
} }
(void)({ const Value t277353 = p_111207; ({ const Value t277354[] = {Value(2.93), Value(1.53), Value(0.24), Value(0.04), TX(17798)}; invoke(t277353, NM(152), SITE(183329), t277354, uint32_t(5)); }); });
if (!truthy(stop2_111205)) {
{
(void)({ const Value t277355 = p_111207; ({ const Value t277356[] = {({ const Value t277357 = global(NM(169), SITE(183330)); ({ const Value t277358[] = {made(SHAPE(12), {Value(60.0)}), Value(function(w21099, "", 2, {}, 2))}; invoke(t277357, NM(125), SITE(183331), t277358, uint32_t(2)); }); }), TX(17798), Value(0.012)}; invoke(t277355, NM(198), SITE(183332), t277356, uint32_t(3)); }); });
}
} else {
(void)({ const Value t277359 = p_111207; ({ const Value t277360[] = {listed({listed({Value(2.94), Value(1.6)}), listed({Value(3.16), Value(1.6)})}), TX(17798), Value(0.05)}; invoke(t277359, NM(270), SITE(183333), t277360, uint32_t(3)); }); });
}
return undefined;
}
// function 175043
Value w21106(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111229 = c[0]; 
return ({ const Value t277414[] = {p2_111229}; call(G.bench_1716, undefined, t277414, uint32_t(1)); });
}
// function 175473
Value w21184(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111406 = c[0]; 
(void)({ const Value t277998 = p2_111406; ({ const Value t277999[] = {Value((-0.3)), Value(0.0), Value(0.72), Value(1.0), TX(1687), G.INK22_5805, Value(0.03)}; invoke(t277998, NM(152), SITE(183639), t277999, uint32_t(7)); }); });
(void)({ const Value t278000 = p2_111406; ({ const Value t278001[] = {Value((-0.24)), Value(1.0), Value(0.6), Value(0.42), TX(4521), G.INK22_5805, Value(0.03)}; invoke(t278000, NM(152), SITE(183640), t278001, uint32_t(7)); }); });
(void)({ const Value t278002 = p2_111406; ({ const Value t278003[] = {Value((-0.19)), Value(1.05), Value(0.5), Value(0.32), TX(17835), G.INK22_5805, Value(0.01)}; invoke(t278002, NM(152), SITE(183641), t278003, uint32_t(7)); }); });
(void)({ const Value t278004 = p2_111406; ({ const Value t278005[] = {TX(17916), Value(0.06), Value(1.13), Value(0.16), TX(17555), TX(11), Value(600.0)}; invoke(t278004, NM(147), SITE(183642), t278005, uint32_t(7)); }); });
{ double i_111407 = 0.0;
for (; (i_111407 < 4.0); (i_111407 = (i_111407 + 1.0))) {
(void)({ const Value t278007 = p2_111406; ({ const Value t278008[] = {Value(((-0.18) + (i_111407 * 0.14))), Value(0.82), Value(0.035), ({ Value t278009 = listed({TX(17057), TX(4277), TX(17771), TX(1712)}); element(t278009, i_111407); }), G.INK22_5805, Value(0.006)}; invoke(t278007, NM(137), SITE(183643), t278008, uint32_t(6)); }); });
} }
return undefined;
}
// over 176027
Value w21276(const Call& c) { (void)c;     Value p_111636 = c[0]; 
for (Walk t278748(listed({Value(2.6), Value(5.0)})); t278748.next();) { Value a2_111637 = t278748.now();
{
(void)({ const Value t278749 = p_111636; ({ const Value t278750[] = {listed({listed({a2_111637, Value(5.0)}), listed({a2_111637, Value(2.62)})}), TX(5617), Value(0.015)}; invoke(t278749, NM(198), SITE(183951), t278750, uint32_t(3)); }); });
(void)({ const Value t278751 = p_111636; ({ const Value t278752[] = {listed({listed({Value((num(a2_111637) - 0.25)), Value(2.48)}), listed({add(a2_111637, Value(0.25)), Value(2.48)}), listed({add(a2_111637, Value(0.11)), Value(2.66)}), listed({Value((num(a2_111637) - 0.11)), Value(2.66)})}), TX(17057)}; invoke(t278751, NM(236), SITE(183952), t278752, uint32_t(2)); }); });
(void)({ const Value t278753 = p_111636; ({ const Value t278754[] = {a2_111637, Value(2.46), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t278753, NM(329), SITE(183953), t278754, uint32_t(5)); }); });
}
}
return undefined;
}
// function 176421
Value w21351(const Call& c) { Globals& G = *now_; (void)c;     Value p_111879 = c[0]; Value w_111880 = c[1]; Value h4_111881 = c[2]; 
(void)({ const Value t279332 = p_111879; ({ const Value t279333[] = {Value((-0.1)), Value((-0.1)), add(w_111880, Value(0.2)), add(h4_111881, Value(0.2)), TX(17942), Value(0.0)}; invoke(t279332, NM(152), SITE(184230), t279333, uint32_t(6)); }); });
(void)({ const Value t279334 = p_111879; ({ const Value t279335[] = {Value((-0.1)), Value((-0.1)), Value(0.4), add(h4_111881, Value(0.2)), ({ const Value t279336 = p_111879; ({ const Value t279337[] = {Value((-0.1)), Value(0.0), Value(0.3), Value(0.0), listed({Value(0.0), TX(17951)}), listed({Value(1.0), TX(17952)})}; invoke(t279336, NM(251), SITE(184231), t279337, uint32_t(6)); }); }), G.INK22_5805, Value(0.0), Value(0.003)}; invoke(t279334, NM(152), SITE(184232), t279335, uint32_t(8)); }); });
{ double i_111882 = 0.0;
for (; (i_111882 < 5.0); (i_111882 = (i_111882 + 1.0))) {
(void)({ const Value t279339 = p_111879; ({ const Value t279340[] = {listed({listed({Value((-0.1)), Value(((i_111882 * 0.16) - 0.1))}), listed({Value(0.3), Value(((i_111882 * 0.16) + 0.02))}), listed({Value(0.3), Value(((i_111882 * 0.16) + 0.1))}), listed({Value((-0.1)), Value(((i_111882 * 0.16) - 0.02))})}), (truthy(Jmod(i_111882, 2.0)) ? TX(4521) : TX(4277)), Value(0.0)}; invoke(t279339, NM(236), SITE(184233), t279340, uint32_t(3)); }); });
} }
return undefined;
}
// bolts 176701
Value w21410(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112068 = c[0]; 
return ({ const Value t279758[] = {Value(0.9), Value(0.0), Value(function(w21411, "", 3, {}, 2)), made(SHAPE(2895), {(less(({ Value t279760; t279760 = ({ const Value t279761 = get(q2_112068, NM(317), SITE(184434)); if (t279761.none()) goto L279759; get(t279761, NM(140), SITE(184435)); }); L279759: t279760; }), Value(20.0), 1) ? listed({Value(226.0), Value(218.0), Value(206.0)}) : listed({Value(70.0), Value(78.0), Value(104.0)})), (less(({ Value t279763; t279763 = ({ const Value t279764 = get(q2_112068, NM(317), SITE(184436)); if (t279764.none()) goto L279762; get(t279764, NM(140), SITE(184437)); }); L279762: t279763; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.24), Value(0.5), Value(0.36), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.95)})})), (less(({ Value t279766; t279766 = ({ const Value t279767 = get(q2_112068, NM(317), SITE(184438)); if (t279767.none()) goto L279765; get(t279767, NM(140), SITE(184439)); }); L279765: t279766; }), Value(20.0), 1) ? listed({listed({Value(1.0), TX(17917), Value((-18.0)), Value(0.8), Value(0.8)})}) : listed({listed({Value(0.0), TX(7040), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(1.2), TX(4449), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4449), Value((-8.0)), Value(0.5)}), listed({Value(1.8), TX(4449), Value((-8.0)), Value(0.5)})})), Value(function(w21412, "live", 3, {}, 2)), (less(({ Value t279769; t279769 = ({ const Value t279770 = get(q2_112068, NM(317), SITE(184440)); if (t279770.none()) goto L279768; get(t279770, NM(140), SITE(184441)); }); L279768: t279769; }), Value(20.0), 1) ? null : Value(function(w21415, "", 3, {}, 2)))})}; call(G.FLAT3_5848, undefined, t279758, uint32_t(4)); });
}
// function 177350
Value w21525(const Call& c) { Globals& G = *now_; (void)c;     Value __112381 = c[0]; Value n3_112382 = c[1]; 
return glue({({ const Value t280723[] = {Value(({ Value t280725 = ({ const Value t280724[] = {n3_112382}; call(G.num4_5878, undefined, t280724, uint32_t(1)); }); (num(t280725) * num(element(get(get(G.U_21, NM(581), SITE(185228)), NM(428), SITE(185229)), 0.0))); }))}; call(G.near12_5877, undefined, t280723, uint32_t(1)); }), TX(18304)});
}
// function 177874
Value w21620(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112561 = c[0]; 
return ({ Obj* t281535 = object(2); copyInto(t281535, f21618(get(q2_112561, NM(957), SITE(186116)))); t281535->put(NM(496), ({ const Value t281536[] = {get(q2_112561, NM(535), SITE(186117))}; call(G.___5882, undefined, t281536, uint32_t(1)); })); Value{t281535}; });
}
// crank6 179469
Value w21877(const Call& c) { Globals& G = *now_; (void)c;     Value v_112987 = c[0]; 
(void)(G.cranking_6063 = v_112987);
if (truthy(v_112987)) {
(void)({ const Value t283330 = G.host3_5902; ({ const Value t283331[] = {TX(2777), made(SHAPE(1094), {Value(72.0), Value((truthy(get(G.S36_5921, NM(1775), SITE(187866))) ? num(get(get(G.S36_5921, NM(2383), SITE(187864)), NM(4141), SITE(187865))) : 0.0))})}; invoke(t283330, NM(2374), SITE(187867), t283331, uint32_t(2)); }); });
}
(void)({ const Value t283332 = G.host3_5902; ({ const Value t283333[] = {TX(1199), made(SHAPE(67), {v_112987})}; invoke(t283332, NM(2374), SITE(187868), t283333, uint32_t(2)); }); });
return undefined;
}
// function 179766
Value w21934(const Call& c) { Globals& G = *now_; (void)c;     Value e_113035 = c[0]; 
if (!equal(get(G.S36_5921, NM(337), SITE(188123)), TX(2832))) {
(void)f21931(e_113035);
}
return undefined;
}
// sound 179928
Value w21976(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t283806[] = {TX(1050), TX(18691), call(G.ears3_6088, undefined, nullptr, uint32_t(0)), get(G.S36_5921, NM(755), SITE(188370))}; call(G.ask_6130, undefined, t283806, uint32_t(4)); }), ({ const Value t283807[] = {TX(5031), TX(18858), get(G.S36_5921, NM(2386), SITE(188371)), Value(1.4)}; call(G.slide3_6134, undefined, t283807, uint32_t(4)); }), ({ const Value t283810 = ({ const Value t283808 = listed({listed({TX(1405), TX(18859)}), listed({TX(3016), TX(18849)}), listed({TX(2832), TX(18860)}), listed({TX(3138), TX(18861)}), listed({TX(2676), TX(18862)}), listed({TX(842), TX(18863)}), listed({TX(2847), TX(18864)}), listed({TX(18865), TX(18866)}), listed({TX(4634), TX(18867)}), listed({TX(14112), TX(18868)}), listed({TX(197), TX(18869)}), listed({TX(358), TX(18870)}), listed({TX(789), TX(18871)}), listed({TX(3825), TX(18872)}), listed({TX(18873), TX(18874)}), listed({TX(1191), TX(18875)})}); ({ const Value t283809[] = {Value(function(w21977, "", 1, {}, 2))}; invoke(t283808, NM(16), SITE(188372), t283809, uint32_t(1)); }); }); ({ const Value t283811[] = {TX(2)}; invoke(t283810, NM(17), SITE(188373), t283811, uint32_t(1)); }); }), ({ const Value t283812[] = {TX(18876), TX(18877), listed({TX(18832), TX(18878)}), get(G.S36_5921, NM(2392), SITE(188374)), TX(18879)}; call(G.ask_6130, undefined, t283812, uint32_t(5)); }), call(G.talks_6132, undefined, nullptr, uint32_t(0))});
}
// tour 180505
Value w22088(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_6167;
}
// venue 180505
Value w22089(const Call& c) { Globals& G = *now_; (void)c;      
return G.venue_6168;
}
// room7 180597
Value w22116(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.hello_6115) ? ({ const Value t284546[] = {TX(5067)}; call(G.__5894, undefined, t284546, uint32_t(1)); }) : (truthy(G.sheet9_6118) ? G.shEl_6121 : (!truthy(get(G.S36_5921, NM(2393), SITE(189014))) ? ({ const Value t284547[] = {TX(5069)}; call(G.__5894, undefined, t284547, uint32_t(1)); }) : (truthy(call(G.open9_6178, undefined, nullptr, uint32_t(0))) ? ({ const Value t284548[] = {TX(4803)}; call(G.__5894, undefined, t284548, uint32_t(1)); }) : (truthy(call(G.away2_6166, undefined, nullptr, uint32_t(0))) ? ({ const Value t284549[] = {(equal(get(G.S36_5921, NM(337), SITE(189013)), TX(213)) ? TX(4924) : TX(4925))}; call(G.__5894, undefined, t284549, uint32_t(1)); }) : ({ const Value t284550[] = {TX(4923)}; call(G.__5894, undefined, t284550, uint32_t(1)); }))))));
}
// function 180660
Value w22146(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284628[] = {Value(false)}; call(G.horn2_6037, undefined, t284628, uint32_t(1)); });
}
// go3 181592
Value w22207(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on12_6227 = false);
if ((!truthy(G.m2_6225) || ({ Value t284864 = G.open10_6226; less(t284864, Value(G.MOST19_6230), 1); }))) {
return undefined;
}
Value more7_113319 = Value(false);
{ try {
(void)(more7_113319 = ({ const Value t284866 = G.m2_6225; ({ const Value t284867[] = {Value(12.0), Value(4.0)}; invoke(t284866, NM(413), SITE(189338), t284867, uint32_t(2)); }); }));
}
 catch (Thrown& t284865) { (void)t284865; Value e_113320 = t284865.v;
(void)({ const Value t284868[] = {listed({listed({TX(13501), ({ Value t284872 = add(get(e_113320, NM(2652), SITE(189340)), TX(220)); add(t284872, ({ const Value t284870 = ({ const Value t284869 = get(e_113320, NM(1517), SITE(189341)); truthy(t284869) ? t284869 : TX(2); }); ({ const Value t284871[] = {Value(0.0), Value(500.0)}; invoke(t284870, NM(226), SITE(189342), t284871, uint32_t(2)); }); })); })})})}; call(global(NM(2640), SITE(189339)), undefined, t284868, uint32_t(1)); });
} }
(void)call(G.send_6232, undefined, nullptr, uint32_t(0));
if (truthy(more7_113319)) {
(void)call(G.wake5_6234, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)w21, "roadshape.js:68 function"},
{(const void*)f46, "townfolk.js:50 h4"},
{(const void*)w62, "flow.js:11 function"},
{(const void*)w163, "germanykit.js:64 function"},
{(const void*)w225, "germanydom.js:26 function"},
{(const void*)f248, "alpsview.js:27 Y"},
{(const void*)w339, "road.js:129 function"},
{(const void*)w358, "road.js:142 function"},
{(const void*)w397, "road.js:42 function"},
{(const void*)w593, "figure.js:207 bread"},
{(const void*)w627, "figure.js:211 bigball"},
{(const void*)w656, "figure.js:214 bar"},
{(const void*)f737, "wildkin.js:31 monkey"},
{(const void*)w790, "stationroom.js:15 function"},
{(const void*)w869, "roadstop.js:52 r"},
{(const void*)w961, "stationlocal.js:61 function"},
{(const void*)w1008, "stationlocal.js:92 function"},
{(const void*)g1042, "stationlocal.js:114 function"}, {(const void*)w1042, "stationlocal.js:114 function"},
{(const void*)g1099, "stationlocal.js:144 function"}, {(const void*)w1099, "stationlocal.js:144 function"},
{(const void*)g1101, "stationlocal.js:149 function"}, {(const void*)w1101, "stationlocal.js:149 function"},
{(const void*)g1143, "stationwild.js:12 function"}, {(const void*)w1143, "stationwild.js:12 function"},
{(const void*)w1160, "stationwild.js:19 function"},
{(const void*)g1219, "stationwild.js:47 function"}, {(const void*)w1219, "stationwild.js:47 function"},
{(const void*)g1236, "stationwild.js:55 function"}, {(const void*)w1236, "stationwild.js:55 function"},
{(const void*)w1340, "stationrest.js:63 function"},
{(const void*)f1508, "stationway.js:18 solids"},
{(const void*)f1509, "stationway.js:19 put7"},
{(const void*)w1649, "carart.js:1236 bezierCurveTo"},
{(const void*)w1651, "carart.js:1236 arc"},
{(const void*)f2068, "roadview.js:375 h5"}, {(const void*)w2068, "roadview.js:375 h5"},
{(const void*)f2164, "roadview.js:516 top3"},
{(const void*)f2182, "roadview.js:559 fits3"},
{(const void*)f2201, "roadview.js:592 stroll2"}, {(const void*)w2201, "roadview.js:592 stroll2"},
{(const void*)w2244, "roadview.js:687 function"},
{(const void*)f2312, "roadview.js:824 top3"},
{(const void*)f2332, "roadview.js:203 near32"},
{(const void*)f2356, "roadview.js:220 seaRaw"},
{(const void*)f2444, "roadview.js:869 line8"},
{(const void*)f2518, "nevadaview.js:111 faint"},
{(const void*)w2601, "nevadaland.js:118 function"},
{(const void*)f2732, "africaview.js:87 counter2"},
{(const void*)f2758, "africaview.js:134 P15"},
{(const void*)f2777, "stalls.js:40 heap3"},
{(const void*)f2818, "asiaview.js:104 tint4"},
{(const void*)w2841, "asiaview.js:142 function"},
{(const void*)w2842, "asiaview.js:143 function"},
{(const void*)w2998, "floridaview.js:81 function"},
{(const void*)f3053, "floridaplaces.js:56 H6"},
{(const void*)f3082, "floridaplaces.js:122 p"},
{(const void*)w3108, "moonlock.js:42 has"},
{(const void*)w3138, "moontown.js:143 tree"},
{(const void*)f3254, "mooncity.js:146 inside7"},
{(const void*)f3283, "mooncity.js:186 molten"},
{(const void*)f3430, "dreamview.js:29 over15"}, {(const void*)w3430, "dreamview.js:29 over15"},
{(const void*)f3476, "dreamview.js:175 door4"},
{(const void*)w3500, "japankit.js:158 function"},
{(const void*)f3512, "japankit.js:174 X2"},
{(const void*)f3664, "japantowns.js:34 ryokan"},
{(const void*)f3689, "japansights.js:54 belltower"},
{(const void*)f3820, "gorge.js:62 things16"},
{(const void*)f3902, "earth.js:66 own9"},
{(const void*)f3983, "roofs.js:131 wordCard"},
{(const void*)w4114, "sites.js:325 function"},
{(const void*)w4149, "mend.js:19 function"},
{(const void*)w4602, "skin.js:9 seams"},
{(const void*)w4614, "skin.js:15 function"},
{(const void*)f4622, "skin.js:18 full"},
{(const void*)w4651, "solid.js:8 wing"},
{(const void*)w4675, "solid.js:23 function"},
{(const void*)w4876, "traffic.js:156 function"},
{(const void*)f4880, "traffic.js:347 wallfront"},
{(const void*)f5005, "scene.js:114 stride2"}, {(const void*)w5005, "scene.js:114 stride2"},
{(const void*)f5007, "scene.js:202 limb5"},
{(const void*)w5086, "radio.js:22 function"},
{(const void*)f5124, "builder.js:72 answer3"}, {(const void*)w5124, "builder.js:72 answer3"},
{(const void*)w5135, "builder.js:104 function"},
{(const void*)w5332, "career.js:397 function"},
{(const void*)w5338, "career.js:413 function"},
{(const void*)w5457, "career.js:875 function"},
{(const void*)f5526, "shopcal.js:10 under14"},
{(const void*)w5558, "shoprudy.js:33 function"},
{(const void*)w5579, "shoprudy.js:39 function"},
{(const void*)w5649, "shopunder.js:39 function"},
{(const void*)w5664, "shopollie.js:55 function"},
{(const void*)w5744, "shopdrive.js:33 function"},
{(const void*)w5767, "shopdrive.js:42 function"},
{(const void*)w5801, "shophome.js:56 function"},
{(const void*)w5827, "shophome.js:66 function"},
{(const void*)w5842, "shophome.js:109 function"},
{(const void*)w5859, "shopshed.js:17 function"},
{(const void*)w5957, "shopshed.js:233 function"},
{(const void*)w5991, "shopshed.js:263 function"},
{(const void*)f6101, "shopacts.js:63 engineOut"}, {(const void*)w6101, "shopacts.js:63 engineOut"},
{(const void*)w6137, "shopacts.js:131 at"},
{(const void*)f6140, "shopacts.js:137 look4"}, {(const void*)w6140, "shopacts.js:137 look4"},
{(const void*)w6265, "shopbig.js:54 function"},
{(const void*)w6269, "shopbig.js:74 function"},
{(const void*)w6399, "main.js:662 still"},
{(const void*)w6416, "clocks.js:1 ADDED"},
{(const void*)w6420, "clocks.js:1 chief"},
{(const void*)w6479, "draw.js:115 function"},
{(const void*)w6532, "draw.js:219 draw"},
{(const void*)f6573, "dials2.js:15 wide4"},
{(const void*)f6610, "dials2.js:100 Q5"},
{(const void*)w6710, "dials2.js:364 function"},
{(const void*)w6748, "dials2.js:449 live"},
{(const void*)w6755, "swaps.js:420 function"},
{(const void*)f6775, "dials.js:51 Y"},
{(const void*)w6823, "dials.js:134 c"},
{(const void*)w6957, "dials.js:402 live"},
{(const void*)w6965, "dials.js:408 function"},
{(const void*)w7170, "clocks.js:268 function"},
{(const void*)w7341, "peoples.js:19 id"},
{(const void*)w7676, "pumproofs.js:65 leg3"},
{(const void*)f7739, "alpsview.js:33 X"},
{(const void*)f7740, "alpsview.js:33 Y"},
{(const void*)w7915, "germanysights.js:128 ruin"},
{(const void*)w8049, "germanylittles.js:4 warm3"},
{(const void*)f8059, "germanylittles.js:12 q2"},
{(const void*)w8126, "europe.js:23 juniper"},
{(const void*)w8215, "roadhorn.js:16 rnd"},
{(const void*)w8256, "roadfast.js:15 step"},
{(const void*)w8289, "roadfast.js:77 function"},
{(const void*)w8293, "roadfast.js:80 rest"},
{(const void*)w8412, "roadhand.js:43 place"},
{(const void*)w8419, "roadhand.js:65 soft"},
{(const void*)w8716, "roadbeasts.js:41 eye"},
{(const void*)w8723, "roadside.js:13 paved"},
{(const void*)w8766, "roadside.js:95 function"},
{(const void*)w8807, "stationroom.js:22 function"},
{(const void*)f8865, "stationkinds.js:109 neon"},
{(const void*)g9029, "stationplays.js:81 push"}, {(const void*)w9029, "stationplays.js:81 push"},
{(const void*)g9099, "stationplays.js:123 function"}, {(const void*)w9099, "stationplays.js:123 function"},
{(const void*)w9186, "stationlife.js:110 function"},
{(const void*)w9194, "stationlife.js:125 function"},
{(const void*)f9290, "stationlife.js:246 X"}, {(const void*)w9290, "stationlife.js:246 X"},
{(const void*)w9324, "stationlife.js:263 can"},
{(const void*)w9371, "roadsky.js:51 function"},
{(const void*)w9393, "roadherd.js:17 spot"},
{(const void*)w9408, "roadherd.js:47 function"},
{(const void*)w9413, "roadherd.js:58 word"},
{(const void*)w9514, "carart.js:1320 function"},
{(const void*)w9633, "roadage.js:42 lost"},
{(const void*)w9646, "roadage.js:53 function"},
{(const void*)w9802, "skylight.js:14 DOM7"},
{(const void*)w9817, "clouds.js:119 function"},
{(const void*)w9902, "wild.js:55 hat"},
{(const void*)f9961, "wild.js:146 side7"},
{(const void*)w9967, "weatherview.js:5 pass"},
{(const void*)w10006, "weatherview.js:107 pieces"},
{(const void*)w10050, "shopthings.js:33 g"},
{(const void*)w10095, "shopthings.js:107 drum"},
{(const void*)w10106, "shopthings.js:118 box4"},
{(const void*)w10159, "shopwrecks.js:77 aero"},
{(const void*)w10207, "roaddust.js:20 put7"},
{(const void*)w10394, "alpssights.js:59 oldfort"},
{(const void*)w10448, "alpsvillage.js:24 r"},
{(const void*)w10460, "alpsvillage.js:57 function"},
{(const void*)w10475, "alpsvillage.js:82 function"},
{(const void*)f10509, "alpsland.js:35 at15"},
{(const void*)w10536, "alpsregions.js:5 bath"},
{(const void*)w10555, "alpsregions.js:44 function"},
{(const void*)w10588, "alpslittles.js:49 function"},
{(const void*)w10600, "alpslittles.js:68 function"},
{(const void*)w10666, "nevadaview.js:30 trunk"},
{(const void*)w10668, "nevadaview.js:32 ocotillo"},
{(const void*)f10800, "nevadaview.js:345 r"},
{(const void*)w10893, "nevadaregions.js:22 species"},
{(const void*)w10900, "nevadaregions.js:47 function"},
{(const void*)w10912, "nevadacanyon.js:28 BANK4"},
{(const void*)w10920, "nevadathird.js:4 warm9"},
{(const void*)w10952, "nevadasights.js:22 function"},
{(const void*)w10959, "nevadasights.js:33 trackcamp"},
{(const void*)w11053, "nevadasights.js:144 mudspires"},
{(const void*)w11157, "nevadalittles.js:105 shades"},
{(const void*)w11235, "nevadacity.js:8 function"},
{(const void*)w11438, "africalittles.js:51 springboks"},
{(const void*)w11514, "africaview.js:27 function"},
{(const void*)w11530, "africaview.js:38 pan"},
{(const void*)w11538, "africaview.js:46 sheepfold"},
{(const void*)w11652, "africamarket.js:27 function"},
{(const void*)w11729, "asiaview.js:48 banyan"},
{(const void*)w11746, "asiaview.js:61 banyan"},
{(const void*)w11760, "asiaview.js:76 function"},
{(const void*)w11782, "asiaview.js:233 stilts"},
{(const void*)w11799, "asiaview.js:276 bay"},
{(const void*)w11803, "asiaview.js:282 function"},
{(const void*)w11851, "asiaview.js:357 waterlights"},
{(const void*)w11926, "asiaplaces.js:177 function"},
{(const void*)w11945, "asiaplaces.js:199 function"},
{(const void*)w11950, "asiaplaces.js:201 palmmill"},
{(const void*)w11990, "asiaplaces.js:250 noviceride"},
{(const void*)w12000, "africaplaces.js:8 function"},
{(const void*)w12073, "africaplaces.js:180 seafort"},
{(const void*)w12159, "africa.js:80 species"},
{(const void*)w12179, "africa.js:155 species"},
{(const void*)w12483, "floridaview.js:284 cranes"},
{(const void*)w12492, "floridaview.js:296 buoyqueue"},
{(const void*)w12517, "floridaplaces.js:16 grid"},
{(const void*)w12657, "floridaplaces.js:260 manateesign"},
{(const void*)w12672, "floridaplaces.js:278 function"},
{(const void*)w12745, "florida.js:46 function"},
{(const void*)w12950, "moontown.js:92 statue"},
{(const void*)w12954, "moontown.js:97 bikes"},
{(const void*)w13012, "mooncity.js:88 BENCH"},
{(const void*)w13078, "moonlockview.js:25 function"},
{(const void*)w13131, "moonsights.js:50 surveyor"},
{(const void*)w13175, "dreamview.js:8 begin2"},
{(const void*)w13176, "dreamview.js:8 small8"},
{(const void*)w13185, "dreamview.js:25 leap2"},
{(const void*)f13214, "dreamview.js:122 L_"},
{(const void*)f13224, "dreamview.js:141 g"},
{(const void*)w13229, "dreamview.js:146 function"},
{(const void*)w13380, "japantokyo.js:141 oldshop"},
{(const void*)w13490, "japanplaces.js:74 goldhall"},
{(const void*)w13529, "japanlittles.js:18 tint"},
{(const void*)w13533, "japanlittles.js:25 walkers3"},
{(const void*)w13666, "japancars.js:41 function"},
{(const void*)w13700, "japan.js:21 knolls2"},
{(const void*)w13759, "stamps.js:24 function"},
{(const void*)f13865, "roofs.js:61 f3"},
{(const void*)f13870, "roofs.js:65 back5"},
{(const void*)w13981, "sites.js:42 car"},
{(const void*)w14074, "sites.js:162 up"},
{(const void*)w14079, "sites.js:171 build"},
{(const void*)w14089, "sites.js:200 build"},
{(const void*)f14148, "stop.js:14 up6"}, {(const void*)w14148, "stop.js:14 up6"},
{(const void*)w14167, "close.js:7 constructor"},
{(const void*)w14185, "close.js:22 make"},
{(const void*)f14225, "moon.js:45 F6"}, {(const void*)w14225, "moon.js:45 F6"},
{(const void*)w14370, "moon.js:157 function"},
{(const void*)w14493, "form3.js:88 convex"},
{(const void*)w14588, "cast.js:44 stride"},
{(const void*)w14638, "scene.js:44 mild"},
{(const void*)w14663, "scene.js:87 function"},
{(const void*)w14685, "scene.js:133 water"},
{(const void*)w14690, "scene.js:141 foot"},
{(const void*)f14733, "scene.js:176 get"},
{(const void*)w14744, "scene.js:181 function"},
{(const void*)w14767, "scene.js:204 function"},
{(const void*)w14779, "scene.js:210 function"},
{(const void*)w14788, "scene.js:222 function"},
{(const void*)w14937, "scene.js:410 row"},
{(const void*)w14964, "sky.js:16 one9"},
{(const void*)w14976, "sky.js:52 drive"},
{(const void*)w15072, "traffic.js:84 nose"},
{(const void*)w15112, "traffic.js:168 vanface"},
{(const void*)w15201, "traffic.js:308 back"},
{(const void*)w15216, "traffic.js:344 TR"},
{(const void*)w15248, "traffic.js:409 first"},
{(const void*)w15339, "traffic.js:560 rear"},
{(const void*)w15369, "traffic.js:615 rear"},
{(const void*)w15429, "eight.js:3 n2"},
{(const void*)w15454, "eight.js:168 rear"},
{(const void*)w15489, "eight.js:565 dash"},
{(const void*)w15597, "young.js:596 draw"},
{(const void*)w15624, "street.js:6 ell"},
{(const void*)w15805, "cars3.js:223 rear"},
{(const void*)w15843, "cars2.js:148 rear"},
{(const void*)w15865, "cars2.js:337 rear"},
{(const void*)w16072, "mirror.js:5 hear"},
{(const void*)w16304, "view.js:9 peek"},
{(const void*)f16308, "view.js:12 far7"},
{(const void*)w16325, "view.js:34 sure"},
{(const void*)f16363, "view.js:89 one9"},
{(const void*)w16442, "room.js:52 ln"},
{(const void*)w16496, "eight.js:83 door"},
{(const void*)w16599, "glass.js:18 function"},
{(const void*)w16663, "scene.js:143 heads"},
{(const void*)w16691, "scene.js:252 act"},
{(const void*)w16757, "scene.js:506 camera"},
{(const void*)w16993, "names.js:5 own7"},
{(const void*)w17119, "crowd.js:231 function"},
{(const void*)w17137, "crowd.js:256 function"},
{(const void*)w17341, "surroundlife.js:187 function"},
{(const void*)w17447, "surround.js:88 function"},
{(const void*)w17463, "surround.js:104 function"},
{(const void*)w17488, "surround.js:131 function"},
{(const void*)w17515, "surround.js:160 function"},
{(const void*)w17529, "surround.js:164 function"},
{(const void*)w17543, "surround.js:178 between"},
{(const void*)w17587, "surround.js:246 dogs"},
{(const void*)w17645, "station.js:76 function"},
{(const void*)f17681, "station.js:145 dim15"},
{(const void*)w17958, "venue.js:41 ground"},
{(const void*)w18010, "venue.js:119 function"},
{(const void*)w18113, "tour.js:19 today"},
{(const void*)w18141, "tour.js:63 function"},
{(const void*)w18164, "tour.js:110 function"},
{(const void*)w18183, "tour.js:172 frame"},
{(const void*)w18210, "tour.js:206 level2"},
{(const void*)f18341, "pad.js:59 on13"},
{(const void*)w18342, "pad.js:63 rumble"},
{(const void*)w18479, "story.js:236 log"},
{(const void*)w18504, "story.js:272 none"},
{(const void*)w18523, "story.js:304 ask"},
{(const void*)w18570, "story.js:376 tease"},
{(const void*)w18594, "story.js:423 then"},
{(const void*)w18627, "story.js:487 function"},
{(const void*)w18703, "career.js:189 plus"},
{(const void*)w18811, "career.js:410 sellerOf"},
{(const void*)w18929, "career.js:555 haggle"},
{(const void*)w18944, "career.js:562 sell"},
{(const void*)w19120, "career.js:993 function"},
{(const void*)w19150, "career.js:1007 function"},
{(const void*)w19207, "career.js:1043 function"},
{(const void*)w19272, "careerrun.js:59 far"},
{(const void*)w19398, "shopmarta.js:36 function"},
{(const void*)w19539, "shopollie.js:105 function"},
{(const void*)w19555, "shopollie.js:110 function"},
{(const void*)w19649, "shophome.js:1 extras"},
{(const void*)w19835, "shophome.js:137 function"},
{(const void*)w19843, "shophome.js:141 function"},
{(const void*)w19877, "shopshed.js:52 function"},
{(const void*)w19881, "shopshed.js:52 function"},
{(const void*)w19901, "shopshed.js:67 still"},
{(const void*)w20009, "shopacts.js:169 function"},
{(const void*)w20053, "shoplife.js:25 at"},
{(const void*)w20064, "shoplife.js:28 function"},
{(const void*)w20070, "shoplife.js:30 at"},
{(const void*)w20230, "shop.js:12 wideOf2"},
{(const void*)w20268, "shop.js:57 things"},
{(const void*)w20297, "shop.js:86 function"},
{(const void*)w20386, "shopdeal.js:16 function"},
{(const void*)w20459, "shopbig.js:61 hourOf2"},
{(const void*)w20590, "firstplaces.js:158 function"},
{(const void*)w20595, "firstplaces.js:162 function"},
{(const void*)w20605, "firstevening.js:29 function"},
{(const void*)w20725, "tin.js:16 function"},
{(const void*)w20761, "tin.js:95 slips"},
{(const void*)w20853, "weekcard.js:56 lines4"},
{(const void*)w21047, "weekcard.js:206 bake"},
{(const void*)w21097, "storyart.js:52 back"},
{(const void*)w21106, "storyart.js:60 function"},
{(const void*)w21184, "storyart.js:108 function"},
{(const void*)w21276, "storyart.js:150 over"},
{(const void*)w21351, "storyart.js:192 function"},
{(const void*)w21410, "storyart.js:213 bolts"},
{(const void*)w21525, "careerview.js:12 function"},
{(const void*)w21620, "careerview.js:171 function"},
{(const void*)w21877, "main.js:287 crank6"},
{(const void*)w21934, "main.js:326 function"},
{(const void*)w21976, "main.js:375 sound"},
{(const void*)w22088, "main.js:479 tour"},
{(const void*)w22089, "main.js:479 venue"},
{(const void*)w22116, "main.js:492 room7"},
{(const void*)w22146, "main.js:502 function"},
{(const void*)w22207, "makerwork.js:4 go3"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
