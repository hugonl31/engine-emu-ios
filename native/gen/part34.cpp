#include "game.hpp"
// function 8619
Value w19(const Call& c) { Globals& G = *now_; (void)c;   const double b_7566 = num(c.fn->held_()[0]); const double a2_7565 = num(c.fn->held_()[1]);  Value i_7571 = c[0]; 
return ({ const Value t219 = ({ const Value t216 = ({ const Value t215 = ({ const Value t214 = ({ const Value t212 = G.HARD_252; ({ const Value t213[] = {get(i_7571, NM(56), SITE(134))}; invoke(t212, NM(57), SITE(135), t213, uint32_t(1)); }); }); truthy(t214) ? t214 : Value(equal(get(i_7571, NM(56), SITE(136)), TX(40))); }); truthy(t215) ? t215 : Value(equal(get(i_7571, NM(56), SITE(137)), TX(41))); }); !truthy(t216) ? t216 : Value(less(get(i_7571, NM(7), SITE(138)), Value((b_7566 + 320.0)), 0)); }); !truthy(t219) ? t219 : Value(less(({ Value t218 = get(i_7571, NM(7), SITE(139)); add(t218, ({ const Value t217 = get(i_7571, NM(58), SITE(140)); truthy(t217) ? t217 : Value(0.0); })); }), Value((a2_7565 - 320.0)), 1)); });
}
// function 10574
Value w127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value stop2_8232 = c.fn->held_()[0];  Value t_8342 = c[0]; Value q2_8343 = c[1]; 
if ((equal(Value(kindOf(q2_8343)), TX(104)) && (equal(q2_8343, TX(105)) || less(element(({ const Value t1246[] = {q2_8343}; call(G.colourOf_413, undefined, t1246, uint32_t(1)); }), 1.0), Value(0.55), 0)))) {
(void)({ const Value t1247 = G.SOFT_411; ({ const Value t1248[] = {self}; invoke(t1247, NM(247), SITE(845), t1248, uint32_t(1)); }); });
}
(void)({ const Value t1249 = stop2_8232; ({ const Value t1250[] = {self, t_8342, q2_8343}; invoke(t1249, NM(241), SITE(846), t1250, uint32_t(3)); }); });
return undefined;
}
// function 11708
Value w187(const Call& c) { Globals& G = *now_; (void)c;   const Value wide4_8898 = c.fn->held_()[0]; const Value b_8834 = c.fn->held_()[1]; const Value c2_8835 = c.fn->held_()[2]; const Value PX_8839 = c.fn->held_()[3]; const Value PY_8840 = c.fn->held_()[4]; const Value H6_8856 = c.fn->held_()[5];  Value p_8899 = c[0]; Value i_8900 = c[1]; 
double e_8901 = (num(wide4_8898) * (0.7 + (0.5 * num(({ const Value t2325[] = {get(b_8834, NM(135), SITE(1570)), Value(3121.0), Value((num(element(p_8899, 4.0)) / 40.0))}; call(G.noise_229, undefined, t2325, uint32_t(3)); }))))); double q2_8902 = (num(element(p_8899, 6.0)) * (1.0 + (e_8901 * 1.6)));
(void)({ const Value t2326 = c2_8835; const Value t2327 = element(t2326, (truthy(i_8900) ? TX(106) : TX(107))); ({ const Value t2328[] = {({ const Value t2329[] = {element(p_8899, 4.0), Value(q2_8902)}; call(PX_8839, undefined, t2329, uint32_t(2)); }), ({ const Value t2330[] = {add(H6_8856, Value(0.3)), Value(q2_8902)}; call(PY_8840, undefined, t2330, uint32_t(2)); })}; call(t2327, t2326, t2328, uint32_t(2)); }); });
return undefined;
}
// function 15950
Value w273(const Call& c) { Globals& G = *now_; (void)c;     Value v_9637 = c[0]; Value i_9638 = c[1]; 
return ({ const Value t3953[] = {v_9637, element(G.GLASS2_659, i_9638), Value(0.56)}; call(G.mix3_225, undefined, t3953, uint32_t(3)); });
}
// function 20131
Value w348(const Call& c) { (void)c;   const Value c2_9951 = c.fn->held_()[0]; Box* owners_9910 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_9886 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_10182 = c[0]; 
return f414(c2_9951, element(q2_10182, 0.0), owners_9910, seed2_9883, REG_9886, journeys9_9893, JOURNEYS_9887);
}
// function 20210
Value w362(const Call& c) { (void)c;     Value i_10223 = c[0]; 
return Value(equal(get(i_10223, NM(56), SITE(3257)), TX(47)));
}
// profile2 20449
Value f452(Value a2_10502, Value b_10503, Value n3_10504, Value height_9925, Box* find2_9923, Box* here3_9922, Box* journeys9_9893, Box* JOURNEYS_9887, Box* seed2_9883, Box* N8_9901, Box* chapters_9895, Box* build9_9919) { 
Value l_10505 = ({ const Value t5529[] = {add(n3_10504, Value(1.0))}; construct(global(NM(528), SITE(3585)), t5529, uint32_t(1)); });
{ double i_10506 = 0.0;
for (; less(Value(i_10506), n3_10504, 2); (i_10506 = (i_10506 + 1.0))) {
(void)({ double t5533 = i_10506; ({ const Value t5532 = f419(add(a2_10502, Value((({ double t5531 = (num(b_10503) - num(a2_10502)); (t5531 * i_10506); }) / num(n3_10504)))), find2_9923, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919); put(l_10505, Value(t5533), t5532); t5532; }); });
} }
return l_10505;
}
Value w452(const Call& c) { (void)c; const Value height_9925 = c.fn->held_()[0]; Box* find2_9923 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9922 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9901 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9895 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9919 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f452(c[0], c[1], c[2], height_9925, find2_9923, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919)); }
// figure 26364
Value f547(Value c2_11404, Value x_11405, Value y_11406, Value m3_11407, Value o_11408) { Globals& G = *now_; if (missing(o_11408)) o_11408 = Value(object()); 
Value k_11409 = ({ const Value t7522 = get(o_11408, NM(158), SITE(5178)); truthy(t7522) ? t7522 : Value(1.0); }); double M7_11410 = (num(m3_11407) * num(k_11409)); double w_11411 = (1.0 / M7_11410); Value t_11412 = ({ const Value t7524 = ({ const Value t7523 = get(o_11408, NM(147), SITE(5179)); !t7523.none() ? t7523 : get(o_11408, NM(148), SITE(5180)); }); !t7524.none() ? t7524 : Value(0.0); }); Value tint4_11413 = ({ const Value t7525 = get(o_11408, NM(306), SITE(5181)); truthy(t7525) ? t7525 : Value(function(w548, "", 1, {}, 2)); }); Value line8_11414 = ({ const Value t7526 = get(o_11408, NM(48), SITE(5182)); truthy(t7526) ? t7526 : TX(79); }); bool going2_11415 = ({ Value t7527 = get(o_11408, NM(136), SITE(5183)); !equal(t7527, ({ 0.0; undefined; })); }); Value P15_11416 = ({ Obj* t7528 = object(3); copyInto(t7528, ({ const Value t7531 = ({ const Value t7530 = ({ Value t7529 = G.POSES_1021; element(t7529, get(o_11408, NM(138), SITE(5184))); }); truthy(t7530) ? t7530 : get(G.POSES_1021, NM(662), SITE(5185)); }); ({ const Value t7532[] = {t_11412, o_11408}; call(t7531, undefined, t7532, uint32_t(2)); }); })); copyInto(t7528, (truthy(get(o_11408, NM(518), SITE(5188))) ? made(SHAPE(97), {get(o_11408, NM(518), SITE(5186)), get(o_11408, NM(518), SITE(5187))}) : Value(0.0))); copyInto(t7528, get(o_11408, NM(663), SITE(5189))); Value{t7528}; }); bool big3_11417 = (M7_11410 > 9.0);
if (going2_11415) {
{
Value a2_11455 = get(o_11408, NM(136), SITE(5190)); Value s2_11456 = ({ const Value t7533[] = {a2_11455}; call(G.sin2_1006, undefined, t7533, uint32_t(1)); }); double run9_11457 = (truthy(get(o_11408, NM(351), SITE(5191))) ? 1.0 : 0.0);

(void)({ const Value t7534 = listed({f549(a2_11455, run9_11457), f549(add(a2_11455, G.PI3_1011), run9_11457)}); set(P15_11416, NM(196), t7534, SITE(5192)); t7534; });
(void)({ const double t7538 = (({ Value t7537 = ({ const Value t7535 = get(o_11408, NM(664), SITE(5193)); truthy(t7535) ? t7535 : Value(0.9); }); (num(t7537) - (0.02 * num(({ const Value t7536[] = {s2_11456}; call(G.abs_1008, undefined, t7536, uint32_t(1)); })))); }) - (truthy(run9_11457) ? 0.04 : 0.0)); set(P15_11416, NM(197), Value(t7538), SITE(5194)); t7538; });
(void)({ const double t7541 = (truthy(run9_11457) ? (0.06 * num(({ const Value t7539[] = {({ const Value t7540[] = {a2_11455}; call(G.cos2_1007, undefined, t7540, uint32_t(1)); })}; call(G.abs_1008, undefined, t7539, uint32_t(1)); }))) : 0.0); set(P15_11416, NM(665), Value(t7541), SITE(5195)); t7541; });
(void)({ const double t7542 = 0.0; set(P15_11416, NM(666), Value(t7542), SITE(5196)); t7542; });
(void)({ const double t7543 = 0.0; set(P15_11416, NM(667), Value(t7543), SITE(5197)); t7543; });
(void)({ const double t7544 = 0.0; set(P15_11416, NM(562), Value(t7544), SITE(5198)); t7544; });
if (!truthy(get(o_11408, NM(668), SITE(5199)))) {
{
(void)({ const Value t7546 = (truthy(run9_11457) ? listed({Value((0.18 - (0.2 * num(s2_11456)))), Value(((-0.22) + (0.08 * num(s2_11456))))}) : listed({Value(((-0.02) - (num(s2_11456) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t7545[] = {s2_11456}; call(G.abs_1008, undefined, t7545, uint32_t(1)); })))))})); set(P15_11416, NM(115), t7546, SITE(5200)); t7546; });
(void)({ const Value t7548 = (truthy(run9_11457) ? listed({Value((0.14 + (0.2 * num(s2_11456)))), Value(((-0.22) - (0.08 * num(s2_11456))))}) : listed({Value((0.02 + (num(s2_11456) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t7547[] = {s2_11456}; call(G.abs_1008, undefined, t7547, uint32_t(1)); })))))})); set(P15_11416, NM(186), t7548, SITE(5201)); t7548; });
(void)({ const double t7549 = (truthy(run9_11457) ? 0.24 : 0.05); set(P15_11416, NM(669), Value(t7549), SITE(5202)); t7549; });
(void)({ const double t7550 = 0.0; set(P15_11416, NM(634), Value(t7550), SITE(5203)); t7550; });
}
} else {
(void)({ const double t7552 = ((num(({ const Value t7551 = get(P15_11416, NM(669), SITE(5204)); truthy(t7551) ? t7551 : Value(0.0); })) * 0.6) + 0.04); set(P15_11416, NM(669), Value(t7552), SITE(5205)); t7552; });
}
(void)({ const double t7553 = 0.0; set(P15_11416, NM(7), Value(t7553), SITE(5206)); t7553; });
if (truthy(get(o_11408, NM(670), SITE(5207)))) {
(void)({ const Value t7554 = P15_11416; const Value t7556 = get(t7554, NM(669), SITE(5208)); const Value t7557 = add(t7556, Value((0.1 * num(({ const Value t7558[] = {Value(0.0), s2_11456}; call(G.max2_1009, undefined, t7558, uint32_t(2)); }))))); set(t7554, NM(669), t7557, SITE(5209)); t7557; });
}
if (truthy(get(o_11408, NM(671), SITE(5210)))) {
(void)({ const Value t7559 = P15_11416; const Value t7561 = get(t7559, NM(665), SITE(5211)); const Value t7562 = add(t7561, Value((((truthy(run9_11457) ? 0.2 : 0.11) * num(s2_11456)) * num(s2_11456)))); set(t7559, NM(665), t7562, SITE(5212)); t7562; });
}
}
}
if (truthy(({ const Value t7564 = ({ const Value t7563 = get(o_11408, NM(81), SITE(5213)); !truthy(t7563) ? t7563 : Value(!truthy(get(P15_11416, NM(667), SITE(5214)))); }); !truthy(t7564) ? t7564 : Value(!truthy(get(P15_11416, NM(666), SITE(5215)))); }))) {
{
(void)({ const Value t7567 = ({ Value t7566 = ({ const Value t7565 = get(P15_11416, NM(669), SITE(5216)); truthy(t7565) ? t7565 : Value(0.0); }); add(t7566, Value((0.15 * num(get(o_11408, NM(81), SITE(5217)))))); }); set(P15_11416, NM(669), t7567, SITE(5218)); t7567; });
(void)({ const double t7570 = ({ Value t7569 = ({ const Value t7568 = get(P15_11416, NM(634), SITE(5219)); truthy(t7568) ? t7568 : Value(0.0); }); (num(t7569) - (0.04 * num(get(o_11408, NM(81), SITE(5220))))); }); set(P15_11416, NM(634), Value(t7570), SITE(5221)); t7570; });
if (less(({ const Value t7571 = get(P15_11416, NM(197), SITE(5222)); !t7571.none() ? t7571 : Value(0.9); }), Value(0.7), 1)) {
{
(void)({ const double t7574 = ({ Value t7573 = ({ const Value t7572 = get(P15_11416, NM(197), SITE(5223)); !t7572.none() ? t7572 : Value(0.9); }); (num(t7573) - (0.04 * num(get(o_11408, NM(81), SITE(5224))))); }); set(P15_11416, NM(197), Value(t7574), SITE(5225)); t7574; });
(void)({ const double t7577 = ({ Value t7576 = ({ const Value t7575 = get(P15_11416, NM(7), SITE(5226)); truthy(t7575) ? t7575 : Value(0.0); }); (num(t7576) - (0.05 * num(get(o_11408, NM(81), SITE(5227))))); }); set(P15_11416, NM(7), Value(t7577), SITE(5228)); t7577; });
}
}
}
}
if (truthy(({ const Value t7582 = ({ const Value t7581 = ({ const Value t7580 = ({ const Value t7578 = G.DRINK_1025; ({ const Value t7579[] = {get(o_11408, NM(57), SITE(5229))}; invoke(t7578, NM(57), SITE(5230), t7579, uint32_t(1)); }); }); !truthy(t7580) ? t7580 : Value(!truthy(get(o_11408, NM(668), SITE(5231)))); }); !truthy(t7581) ? t7581 : Value(!truthy(get(o_11408, NM(663), SITE(5232)))); }); !truthy(t7582) ? t7582 : Value(less(element(get(P15_11416, NM(115), SITE(5233)), 1.0), Value((-0.42)), 0)); }))) {
(void)({ const Value t7584 = listed({Value(0.27), Value(((-0.28) + (going2_11415 ? (0.02 * num(({ const Value t7583[] = {Value((num(get(o_11408, NM(136), SITE(5234))) * 2.0))}; call(G.sin2_1006, undefined, t7583, uint32_t(1)); }))) : 0.0)))}); set(P15_11416, NM(115), t7584, SITE(5235)); t7584; });
}
if (truthy(get(o_11408, NM(672), SITE(5236)))) {
(void)({ const Value t7585 = get(o_11408, NM(672), SITE(5237)); set(P15_11416, NM(115), t7585, SITE(5238)); t7585; });
}
if (truthy(get(o_11408, NM(673), SITE(5239)))) {
(void)({ const Value t7586 = get(o_11408, NM(673), SITE(5240)); set(P15_11416, NM(186), t7586, SITE(5241)); t7586; });
}
Value h4_11418 = ({ const Value t7587 = get(P15_11416, NM(197), SITE(5242)); !t7587.none() ? t7587 : Value(0.9); }); Value hx7_11419 = ({ const Value t7588 = get(P15_11416, NM(7), SITE(5243)); truthy(t7588) ? t7588 : Value(0.0); }); Value lean5_11420 = ({ const Value t7589 = get(P15_11416, NM(669), SITE(5244)); truthy(t7589) ? t7589 : Value(0.0); }); Value ls_11421 = ({ const Value t7590[] = {lean5_11420}; call(G.sin2_1006, undefined, t7590, uint32_t(1)); }); Value lc_11422 = ({ const Value t7591[] = {lean5_11420}; call(G.cos2_1007, undefined, t7591, uint32_t(1)); }); Value hip_11423 = listed({hx7_11419, h4_11418}); Value S37_11424 = listed({add(hx7_11419, Value((num(ls_11421) * 0.52))), add(h4_11418, Value((num(lc_11422) * 0.52)))}); Value tr_11426 = ({ const Value t7592[] = {({ const Value t7593 = get(o_11408, NM(92), SITE(5245)); truthy(t7593) ? t7593 : TX(141); })}; call(tint4_11413, undefined, t7592, uint32_t(1)); }); Value tp_11427 = ({ const Value t7594[] = {({ const Value t7595 = get(o_11408, NM(86), SITE(5246)); truthy(t7595) ? t7595 : TX(360); })}; call(tint4_11413, undefined, t7594, uint32_t(1)); }); Value skin3_11428 = ({ const Value t7597 = ({ const Value t7596 = get(o_11408, NM(674), SITE(5247)); truthy(t7596) ? t7596 : tint4_11413; }); ({ const Value t7598[] = {({ const Value t7599 = get(o_11408, NM(84), SITE(5248)); truthy(t7599) ? t7599 : TX(339); })}; call(t7597, undefined, t7598, uint32_t(1)); }); }); Value shoe_11429 = ({ const Value t7600[] = {({ const Value t7601 = get(o_11408, NM(157), SITE(5249)); truthy(t7601) ? t7601 : TX(68); })}; call(tint4_11413, undefined, t7600, uint32_t(1)); });
(void)({ const Value t7602 = c2_11404; invoke(t7602, NM(31), SITE(5250), nullptr, uint32_t(0)); });
(void)({ const Value t7603 = c2_11404; ({ const Value t7604[] = {x_11405, y_11406}; invoke(t7603, NM(195), SITE(5251), t7604, uint32_t(2)); }); });
(void)({ const Value t7605 = c2_11404; ({ const Value t7606[] = {Value((num(({ const Value t7607 = get(o_11408, NM(139), SITE(5252)); truthy(t7607) ? t7607 : Value(1.0); })) * M7_11410)), Value((-M7_11410))}; invoke(t7605, NM(170), SITE(5253), t7606, uint32_t(2)); }); });
if (truthy(({ const Value t7609 = ({ const Value t7608 = get(P15_11416, NM(665), SITE(5254)); truthy(t7608) ? t7608 : get(P15_11416, NM(8), SITE(5255)); }); truthy(t7609) ? t7609 : get(o_11408, NM(675), SITE(5256)); }))) {
(void)({ const Value t7610 = c2_11404; ({ const Value t7611[] = {Value(0.0), ({ Value t7616 = ({ Value t7614 = ({ const Value t7612 = get(P15_11416, NM(665), SITE(5257)); truthy(t7612) ? t7612 : Value(0.0); }); add(t7614, ({ const Value t7613 = get(P15_11416, NM(8), SITE(5258)); truthy(t7613) ? t7613 : Value(0.0); })); }); add(t7616, Value((num(({ const Value t7615 = get(o_11408, NM(675), SITE(5259)); truthy(t7615) ? t7615 : Value(0.0); })) / num(k_11409)))); })}; invoke(t7610, NM(195), SITE(5260), t7611, uint32_t(2)); }); });
}
if (truthy(get(P15_11416, NM(666), SITE(5261)))) {
{
(void)({ const Value t7617 = c2_11404; ({ const Value t7618[] = {Value(0.0), h4_11418}; invoke(t7617, NM(195), SITE(5262), t7618, uint32_t(2)); }); });
(void)({ const Value t7619 = c2_11404; ({ const Value t7620[] = {Value((-num(get(P15_11416, NM(666), SITE(5263)))))}; invoke(t7619, NM(583), SITE(5264), t7620, uint32_t(1)); }); });
(void)({ const Value t7621 = c2_11404; ({ const Value t7622[] = {Value(0.0), Value((-num(h4_11418)))}; invoke(t7621, NM(195), SITE(5265), t7622, uint32_t(2)); }); });
}
}
(void)({ const Value t7624 = ({ const Value t7623 = TX(86); set(c2_11404, NM(171), t7623, SITE(5266)); t7623; }); set(c2_11404, NM(172), t7624, SITE(5267)); t7624; });
Box* few_11430 = box(Value(((M7_11410 < 14.0) && !truthy(get(o_11408, NM(671), SITE(5268))))));
Value got_11431 = Value(array());
Value bone2_11434 = Value(function(w558, "bone2", 3, {Value(reinterpret_cast<uint64_t>(few_11430), 0), got_11431, c2_11404, Value(big3_11417), line8_11414, Value(w_11411)}, 2));

Value area5_11436 = Value(function(w562, "area5", 2, {c2_11404, Value(big3_11417), line8_11414, Value(w_11411), got_11431}, 2)); Value disc_11437 = Value(function(w564, "disc", 4, {Value(reinterpret_cast<uint64_t>(few_11430), 0), got_11431, c2_11404, Value(big3_11417), line8_11414, Value(w_11411)}, 2));
Value kit5_11438 = made(SHAPE(98), {c2_11404, Value(w_11411), t_11412, tint4_11413, line8_11414, bone2_11434, area5_11436, disc_11437, S37_11424, hip_11423, lean5_11420, o_11408, P15_11416, ({ const Value t7625 = get(o_11408, NM(148), SITE(5269)); truthy(t7625) ? t7625 : Value(0.0); })}); Value fat_11439 = ({ const Value t7626 = get(o_11408, NM(160), SITE(5270)); truthy(t7626) ? t7626 : Value(0.0); }); Value f3_11440 = ({ const Value t7627 = get(P15_11416, NM(196), SITE(5271)); truthy(t7627) ? t7627 : listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}); }); Value shorts_11441 = get(o_11408, NM(88), SITE(5272));

Value R4_11443 = ({ Value t7628 = get(P15_11416, NM(115), SITE(5273)); f550(t7628, G.D3_1019, S37_11424); }); Value L3_11444 = ({ Value t7629 = get(P15_11416, NM(186), SITE(5274)); f550(t7629, G.E_1020, S37_11424); }); Value sleeve2_11445 = (truthy(get(o_11408, NM(291), SITE(5275))) ? skin3_11428 : tp_11427);
if (truthy(({ const Value t7630 = get(o_11408, NM(163), SITE(5276)); !truthy(t7630) ? t7630 : get(o_11408, NM(671), SITE(5277)); }))) {
(void)({ Value t7633 = listed({listed({Value(({ double t7631 = (num(element(hip_11423, 0.0)) - 0.14); (t7631 + (num(ls_11421) * 0.1)); })), add(h4_11418, Value(0.17))}), listed({Value((num(element(S37_11424, 0.0)) - 0.15)), Value((num(element(S37_11424, 1.0)) - 0.07))})}); f558(t7633, Value(0.085), ({ const Value t7632[] = {get(o_11408, NM(163), SITE(5278))}; call(tint4_11413, undefined, t7632, uint32_t(1)); }), few_11430, got_11431, c2_11404, big3_11417, line8_11414, w_11411); });
} else {
if (truthy(get(o_11408, NM(163), SITE(5279)))) {
(void)({ Value t7636 = listed({listed({Value(({ double t7634 = (num(element(hip_11423, 0.0)) - 0.17); (t7634 + (num(ls_11421) * 0.1)); })), add(h4_11418, Value(0.16))}), listed({Value((num(element(S37_11424, 0.0)) - 0.19)), Value((num(element(S37_11424, 1.0)) - 0.06))})}); f558(t7636, Value(0.2), ({ const Value t7635[] = {get(o_11408, NM(163), SITE(5280))}; call(tint4_11413, undefined, t7635, uint32_t(1)); }), few_11430, got_11431, c2_11404, big3_11417, line8_11414, w_11411); });
}
}
if (truthy(get(o_11408, NM(677), SITE(5281)))) {
(void)({ Value t7640 = listed({listed({add(element(S37_11424, 0.0), Value(0.04)), add(element(S37_11424, 1.0), Value(0.05))}), listed({Value((num(element(S37_11424, 0.0)) - 0.12)), add(element(S37_11424, 1.0), Value(0.02))}), listed({Value(({ double t7638 = (num(element(S37_11424, 0.0)) - 0.34); (t7638 - (0.05 * num(({ const Value t7637[] = {Value((num(t_11412) * 6.0))}; call(G.sin2_1006, undefined, t7637, uint32_t(1)); })))); })), Value((num(h4_11418) - 0.3))}), listed({add(hx7_11419, Value(0.02)), Value((num(h4_11418) - 0.36))})}); f562(t7640, ({ const Value t7639[] = {get(o_11408, NM(677), SITE(5282))}; call(tint4_11413, undefined, t7639, uint32_t(1)); }), undefined, c2_11404, big3_11417, line8_11414, w_11411, got_11431); });
}
(void)f565(element(f3_11440, 1.0), Value(true), hx7_11419, h4_11418, P15_11416, going2_11415, bone2_11434, shorts_11441, o_11408, skin3_11428, tr_11426, big3_11417, tint4_11413, shoe_11429, few_11430, got_11431, c2_11404, line8_11414, w_11411);
Value Lh_11447 = f566(L3_11444, Value(true), S37_11424, P15_11416, bone2_11434, o_11408, skin3_11428, sleeve2_11445, tp_11427, big3_11417, tint4_11413, M7_11410, disc_11437, few_11430, got_11431, c2_11404, line8_11414, w_11411);
if (truthy(get(o_11408, NM(678), SITE(5283)))) {
(void)f557(Value(function(w567, "", 0, {kit5_11438, o_11408, Lh_11447}, 2)), few_11430, got_11431, c2_11404, big3_11417, w_11411, line8_11414);
}
(void)f565(element(f3_11440, 0.0), undefined, hx7_11419, h4_11418, P15_11416, going2_11415, bone2_11434, shorts_11441, o_11408, skin3_11428, tr_11426, big3_11417, tint4_11413, shoe_11429, few_11430, got_11431, c2_11404, line8_11414, w_11411);
(void)({ Value t7641 = listed({listed({hx7_11419, add(h4_11418, Value(0.02))}), listed({element(S37_11424, 0.0), Value((num(element(S37_11424, 1.0)) - 0.04))})}); f558(t7641, Value((0.21 + (num(fat_11439) * 0.16))), tp_11427, few_11430, got_11431, c2_11404, big3_11417, line8_11414, w_11411); });
if (less(fat_11439, Value(0.0), 1)) {
(void)({ Value t7642 = add(add(hx7_11419, Value((num(ls_11421) * 0.16))), Value(0.05)); Value t7643 = add(h4_11418, Value(0.16)); f564(t7642, t7643, Value((0.13 + (num(fat_11439) * 0.09))), tp_11427, Value(false), few_11430, got_11431, c2_11404, big3_11417, line8_11414, w_11411); });
}
Value ts_11448 = (truthy(get(o_11408, NM(671), SITE(5285))) ? ({ const Value t7644[] = {get(o_11408, NM(679), SITE(5284))}; call(tint4_11413, undefined, t7644, uint32_t(1)); }) : tr_11426); Value U2_11449 = get(o_11408, NM(671), SITE(5286));
if (truthy(({ const Value t7645 = U2_11449; !truthy(t7645) ? t7645 : Value(big3_11417); }))) {
{
if (truthy(get(U2_11449, NM(680), SITE(5287)))) {
(void)({ Value t7649 = listed({listed({Value(({ Value t7646 = element(S37_11424, 0.0); (num(t7646) - (num(ls_11421) * 0.08)); })), Value(({ Value t7647 = element(S37_11424, 1.0); (num(t7647) - (0.1 * num(lc_11422))); }))}), listed({element(S37_11424, 0.0), Value((num(element(S37_11424, 1.0)) - 0.03))})}); double t7650 = (0.19 + (num(fat_11439) * 0.1)); f560(t7649, t7650, ({ const Value t7648[] = {get(U2_11449, NM(680), SITE(5288))}; call(tint4_11413, undefined, t7648, uint32_t(1)); }), c2_11404, w_11411); });
}
if (truthy(get(U2_11449, NM(681), SITE(5289)))) {
for (Walk t7651(listed({Value(0.16), Value(0.27), Value(0.38)})); t7651.next();) { Value e_11517 = t7651.now();
(void)f560(listed({listed({Value((num(add(hx7_11419, Value((num(ls_11421) * num(e_11517))))) - 0.09)), add(h4_11418, Value((num(lc_11422) * num(e_11517))))}), listed({add(add(hx7_11419, Value((num(ls_11421) * num(e_11517)))), Value(0.1)), add(h4_11418, Value((num(lc_11422) * num(e_11517))))})}), (0.7 * w_11411), line8_11414, c2_11404, w_11411);
}
}
if (truthy(get(U2_11449, NM(682), SITE(5290)))) {
(void)f560(listed({listed({Value((num(hx7_11419) - 0.1)), add(h4_11418, Value(0.02))}), listed({add(hx7_11419, Value(0.12)), add(h4_11418, Value(0.02))})}), 0.03, tr_11426, c2_11404, w_11411);
}
}
}
if (truthy(get(o_11408, NM(89), SITE(5291)))) {
{
double n4_11518 = (truthy(get(P15_11416, NM(667), SITE(5292))) ? 0.0 : 1.0); Value ft_11519 = ({ const Value t7652 = f3_11440; ({ const Value t7653[] = {Value(function(w568, "", 1, {}, 2))}; invoke(t7652, NM(16), SITE(5293), t7653, uint32_t(1)); }); }); Value l_11520 = get(o_11408, NM(89), SITE(5294));
if (less(h4_11418, Value(0.7), 0)) {
(void)f562(listed({listed({Value((num(hx7_11419) - 0.12)), add(h4_11418, Value(0.1))}), listed({add(hx7_11419, Value(0.1)), add(h4_11418, Value(0.1))}), listed({Value((num(({ Arr* t7654 = array(1); spread(t7654, ft_11519); const Value t7654r = call(G.max2_1009, undefined, t7654->a, uint32_t(t7654->n)); keep(t7654); t7654r; })) - 0.02)), Value((num(h4_11418) - 0.02))}), listed({Value((num(({ Arr* t7655 = array(1); spread(t7655, ft_11519); const Value t7655r = call(G.max2_1009, undefined, t7655->a, uint32_t(t7655->n)); keep(t7655); t7655r; })) - 0.02)), ({ const Value t7656[] = {Value(0.06), Value((num(h4_11418) - 0.34))}; call(G.max2_1009, undefined, t7656, uint32_t(2)); })}), listed({Value((num(hx7_11419) - 0.06)), Value((num(h4_11418) - 0.14))})}), ts_11448, undefined, c2_11404, big3_11417, line8_11414, w_11411, got_11431);
} else {
if (truthy(n4_11518)) {
(void)f562(listed({listed({Value((num(hx7_11419) - 0.1)), add(h4_11418, Value(0.1))}), listed({add(hx7_11419, Value(0.1)), add(h4_11418, Value(0.1))}), listed({({ const Value t7657[] = {add(hx7_11419, Value(0.12)), Value(((num(({ Arr* t7658 = array(1); spread(t7658, ft_11519); const Value t7658r = call(G.max2_1009, undefined, t7658->a, uint32_t(t7658->n)); keep(t7658); t7658r; })) * num(l_11520)) + 0.1))}; call(G.max2_1009, undefined, t7657, uint32_t(2)); }), Value((num(h4_11418) - (0.75 * num(l_11520))))}), listed({({ const Value t7659[] = {Value((num(hx7_11419) - 0.12)), Value(((num(({ Arr* t7660 = array(1); spread(t7660, ft_11519); const Value t7660r = call(G.min2_1010, undefined, t7660->a, uint32_t(t7660->n)); keep(t7660); t7660r; })) * num(l_11520)) - 0.1))}; call(G.min2_1010, undefined, t7659, uint32_t(2)); }), Value((num(h4_11418) - (0.75 * num(l_11520))))})}), ts_11448, undefined, c2_11404, big3_11417, line8_11414, w_11411, got_11431);
}
}
}
}
if (truthy(get(o_11408, NM(683), SITE(5295)))) {
{
(void)({ Value t7662 = listed({listed({add(hx7_11419, Value(0.01)), add(h4_11418, Value(0.14))}), listed({element(S37_11424, 0.0), Value((num(element(S37_11424, 1.0)) - 0.06))})}); double t7663 = (0.23 + (num(fat_11439) * 0.16)); f558(t7662, Value(t7663), ({ const Value t7661[] = {get(o_11408, NM(683), SITE(5296))}; call(tint4_11413, undefined, t7661, uint32_t(1)); }), few_11430, got_11431, c2_11404, big3_11417, line8_11414, w_11411); });
(void)f551(got_11431, c2_11404, big3_11417, w_11411, line8_11414);
(void)({ const Value t7665 = ({ const Value t7664[] = {TX(361)}; call(tint4_11413, undefined, t7664, uint32_t(1)); }); set(c2_11404, NM(173), t7665, SITE(5297)); t7665; });
(void)({ const double t7666 = 0.03; set(c2_11404, NM(177), Value(t7666), SITE(5298)); t7666; });
(void)({ const Value t7667 = c2_11404; invoke(t7667, NM(174), SITE(5299), nullptr, uint32_t(0)); });
(void)({ const Value t7668 = c2_11404; ({ const Value t7669[] = {Value((num(hx7_11419) - 0.1)), add(h4_11418, Value(0.26))}; invoke(t7668, NM(181), SITE(5300), t7669, uint32_t(2)); }); });
(void)({ const Value t7670 = c2_11404; ({ const Value t7671[] = {add(hx7_11419, Value(0.13)), add(h4_11418, Value(0.26))}; invoke(t7670, NM(180), SITE(5301), t7671, uint32_t(2)); }); });
(void)({ const Value t7672 = c2_11404; invoke(t7672, NM(178), SITE(5302), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t7674 = ({ const Value t7673 = get(o_11408, NM(684), SITE(5303)); !truthy(t7673) ? t7673 : Value(less(h4_11418, Value(0.7), 0)); }); !truthy(t7674) ? t7674 : Value(!truthy(get(P15_11416, NM(667), SITE(5304)))); }))) {
(void)({ Value t7676 = listed({listed({add(hx7_11419, Value(0.02)), add(h4_11418, Value(0.36))}), listed({add(hx7_11419, Value(0.13)), add(h4_11418, Value(0.34))}), listed({add(hx7_11419, Value(0.15)), add(h4_11418, Value(0.09))}), listed({add(hx7_11419, Value(0.38)), add(h4_11418, Value(0.07))}), listed({add(hx7_11419, Value(0.4)), Value((num(h4_11418) - 0.12))}), listed({add(hx7_11419, Value(0.05)), Value((num(h4_11418) - 0.02))})}); f562(t7676, ({ const Value t7675[] = {get(o_11408, NM(684), SITE(5305))}; call(tint4_11413, undefined, t7675, uint32_t(1)); }), undefined, c2_11404, big3_11417, line8_11414, w_11411, got_11431); });
} else {
if (truthy(get(o_11408, NM(684), SITE(5306)))) {
(void)({ Value t7679 = listed({listed({add(hx7_11419, Value(0.02)), add(h4_11418, Value(0.36))}), listed({add(hx7_11419, Value(0.13)), add(h4_11418, Value(0.34))}), listed({({ Value t7677 = add(hx7_11419, Value(0.15)); add(t7677, Value((less(element(element(f3_11440, 0.0), 0.0), Value(0.2), 1) ? 0.06 : 0.0))); }), Value((num(h4_11418) - 0.26))}), listed({add(hx7_11419, Value(0.02)), Value((num(h4_11418) - 0.28))})}); f562(t7679, ({ const Value t7678[] = {get(o_11408, NM(684), SITE(5307))}; call(tint4_11413, undefined, t7678, uint32_t(1)); }), undefined, c2_11404, big3_11417, line8_11414, w_11411, got_11431); });
}
}
if (truthy(get(o_11408, NM(685), SITE(5308)))) {
{
(void)f551(got_11431, c2_11404, big3_11417, w_11411, line8_11414);
(void)({ const Value t7681 = ({ const Value t7680[] = {get(o_11408, NM(685), SITE(5309))}; call(tint4_11413, undefined, t7680, uint32_t(1)); }); set(c2_11404, NM(173), t7681, SITE(5310)); t7681; });
(void)({ const double t7682 = 0.045; set(c2_11404, NM(177), Value(t7682), SITE(5311)); t7682; });
(void)({ const Value t7683 = c2_11404; invoke(t7683, NM(174), SITE(5312), nullptr, uint32_t(0)); });
(void)({ const Value t7684 = c2_11404; ({ const Value t7685[] = {Value((num(hx7_11419) - 0.1)), add(h4_11418, Value(0.03))}; invoke(t7684, NM(181), SITE(5313), t7685, uint32_t(2)); }); });
(void)({ const Value t7686 = c2_11404; ({ const Value t7687[] = {add(hx7_11419, Value(0.12)), add(h4_11418, Value(0.03))}; invoke(t7686, NM(180), SITE(5314), t7687, uint32_t(2)); }); });
(void)({ const Value t7688 = c2_11404; invoke(t7688, NM(178), SITE(5315), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11408, NM(686), SITE(5316)))) {
{
(void)f551(got_11431, c2_11404, big3_11417, w_11411, line8_11414);
(void)({ const Value t7690 = ({ const Value t7689[] = {get(o_11408, NM(686), SITE(5317))}; call(tint4_11413, undefined, t7689, uint32_t(1)); }); set(c2_11404, NM(173), t7690, SITE(5318)); t7690; });
(void)({ const double t7691 = 0.035; set(c2_11404, NM(177), Value(t7691), SITE(5319)); t7691; });
(void)({ const Value t7692 = c2_11404; invoke(t7692, NM(174), SITE(5320), nullptr, uint32_t(0)); });
(void)({ const Value t7693 = c2_11404; ({ const Value t7694[] = {add(element(S37_11424, 0.0), Value(0.09)), Value((num(element(S37_11424, 1.0)) - 0.06))}; invoke(t7693, NM(181), SITE(5321), t7694, uint32_t(2)); }); });
(void)({ const Value t7695 = c2_11404; ({ const Value t7696[] = {add(hx7_11419, Value(0.12)), add(h4_11418, Value(0.16))}; invoke(t7695, NM(180), SITE(5322), t7696, uint32_t(2)); }); });
(void)({ const Value t7697 = c2_11404; invoke(t7697, NM(178), SITE(5323), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11408, NM(687), SITE(5324)))) {
(void)({ Value t7699 = add(element(S37_11424, 0.0), Value(0.07)); double t7700 = (num(element(S37_11424, 1.0)) - 0.16); f564(t7699, Value(t7700), Value(0.028), ({ const Value t7698[] = {TX(362)}; call(tint4_11413, undefined, t7698, uint32_t(1)); }), Value(false), few_11430, got_11431, c2_11404, big3_11417, line8_11414, w_11411); });
}
if ((((((M7_11410 > G.NEAR2_1024) && !truthy(U2_11449)) && !truthy(get(o_11408, NM(684), SITE(5325)))) && !truthy(get(o_11408, NM(683), SITE(5326)))) && !truthy(get(P15_11416, NM(667), SITE(5327))))) {
{
(void)f551(got_11431, c2_11404, big3_11417, w_11411, line8_11414);
double e_11523 = (0.105 + (num(fat_11439) * 0.08));
(void)f570(listed({f569(0.52, (-0.06), hx7_11419, ls_11421, lc_11422, h4_11418), f569(0.535, 0.07, hx7_11419, ls_11421, lc_11422, h4_11418)}), 0.055, tp_11427, c2_11404);
(void)f570(listed({f569(0.5, (-0.075), hx7_11419, ls_11421, lc_11422, h4_11418), f569(0.515, 0.085, hx7_11419, ls_11421, lc_11422, h4_11418)}), (0.8 * w_11411), line8_11414, c2_11404);
if (truthy(({ const Value t7701 = get(o_11408, NM(95), SITE(5328)); truthy(t7701) ? t7701 : get(o_11408, NM(291), SITE(5329)); }))) {
{
(void)f570(listed({f569(0.44, (e_11523 * 0.72), hx7_11419, ls_11421, lc_11422, h4_11418), f569(0.36, (e_11523 * 0.8), hx7_11419, ls_11421, lc_11422, h4_11418)}), (0.8 * w_11411), line8_11414, c2_11404);
}
} else {
{
(void)f570(listed({f569(0.51, (e_11523 * 0.55), hx7_11419, ls_11421, lc_11422, h4_11418), f569(0.02, (e_11523 * 0.72), hx7_11419, ls_11421, lc_11422, h4_11418)}), (0.9 * w_11411), line8_11414, c2_11404);
(void)f570(listed({f569(0.17, (-0.01), hx7_11419, ls_11421, lc_11422, h4_11418), f569(0.09, (e_11523 * 0.45), hx7_11419, ls_11421, lc_11422, h4_11418)}), (0.9 * w_11411), line8_11414, c2_11404);
}
}
if (!truthy(get(o_11408, NM(89), SITE(5330)))) {
(void)f570(listed({f569((-0.045), (-e_11523), hx7_11419, ls_11421, lc_11422, h4_11418), f569((-0.045), e_11523, hx7_11419, ls_11421, lc_11422, h4_11418)}), (0.8 * w_11411), line8_11414, c2_11404);
}
}
}
double n3_11450 = ({ double t7703 = (-num(({ const Value t7702 = get(P15_11416, NM(634), SITE(5331)); truthy(t7702) ? t7702 : Value(0.0); }))); (t7703 - (num(lean5_11420) * 0.55)); }); double R02_11451 = (0.115 * (less(k_11409, Value(0.8), 0) ? 1.25 : 1.0)); Value H6_11452 = listed({Value(({ Value t7711 = ({ Value t7709 = ({ Value t7706 = add(({ Value t7704 = element(S37_11424, 0.0); add(t7704, Value((num(ls_11421) * 0.06))); }), Value(0.02)); add(t7706, Value((0.035 * num(({ const Value t7705 = get(o_11408, NM(81), SITE(5332)); truthy(t7705) ? t7705 : Value(0.0); }))))); }); add(t7709, Value((0.1 * num(({ const Value t7707[] = {Value((num(({ const Value t7708[] = {Value((-1.0)), lean5_11420}; call(G.max2_1009, undefined, t7708, uint32_t(2)); })) * 0.5))}; call(G.sin2_1006, undefined, t7707, uint32_t(1)); }))))); }); (num(t7711) - (0.06 * num(({ const Value t7710[] = {Value(n3_11450)}; call(G.sin2_1006, undefined, t7710, uint32_t(1)); })))); })), ({ Value t7713 = element(S37_11424, 1.0); add(t7713, Value((0.2 * num(({ const Value t7712[] = {Value(0.2), lc_11422}; call(G.max2_1009, undefined, t7712, uint32_t(2)); }))))); })});
(void)f551(got_11431, c2_11404, big3_11417, w_11411, line8_11414);
(void)({ const Value t7714 = c2_11404; invoke(t7714, NM(31), SITE(5333), nullptr, uint32_t(0)); });
(void)({ const Value t7715 = c2_11404; ({ const Value t7716[] = {element(H6_11452, 0.0), element(H6_11452, 1.0)}; invoke(t7715, NM(195), SITE(5334), t7716, uint32_t(2)); }); });
(void)({ const Value t7717 = c2_11404; ({ const Value t7718[] = {Value(n3_11450)}; invoke(t7717, NM(583), SITE(5335), t7718, uint32_t(1)); }); });
if (!truthy(get(o_11408, NM(569), SITE(5336)))) {
(void)f557(Value(function(w572, "", 0, {kit5_11438, o_11408, Value(R02_11451), skin3_11428, tint4_11413}, 2)), few_11430, got_11431, c2_11404, big3_11417, w_11411, line8_11414);
}
(void)({ const Value t7719 = c2_11404; invoke(t7719, NM(38), SITE(5337), nullptr, uint32_t(0)); });
if (truthy(U2_11449)) {
(void)({ const Value t7720[] = {kit5_11438, listed({add(({ Value t7721 = element(S37_11424, 0.0); add(t7721, Value((num(ls_11421) * 0.07))); }), Value(0.015)), add(({ Value t7723 = element(S37_11424, 1.0); add(t7723, Value((0.2 * num(({ const Value t7722[] = {Value(0.2), lc_11422}; call(G.max2_1009, undefined, t7722, uint32_t(2)); }))))); }), Value(0.012))}), Value((R02_11451 * 1.62)), tp_11427, ({ const Value t7724 = get(o_11408, NM(329), SITE(5338)); truthy(t7724) ? t7724 : Value(0.0); }), get(U2_11449, NM(218), SITE(5339))}; call(G.bubble_6368, undefined, t7720, uint32_t(6)); });
}
if (truthy(({ const Value t7727 = get(o_11408, NM(57), SITE(5340)); !truthy(t7727) ? t7727 : ({ const Value t7725 = G.BEFORE_1026; ({ const Value t7726[] = {get(o_11408, NM(57), SITE(5341))}; invoke(t7725, NM(57), SITE(5342), t7726, uint32_t(1)); }); }); }))) {
(void)f557(Value(function(w573, "", 0, {kit5_11438, o_11408, R4_11443, L3_11444}, 2)), few_11430, got_11431, c2_11404, big3_11417, w_11411, line8_11414);
}
Value Rh_11453 = f566(R4_11443, undefined, S37_11424, P15_11416, bone2_11434, o_11408, skin3_11428, sleeve2_11445, tp_11427, big3_11417, tint4_11413, M7_11410, disc_11437, few_11430, got_11431, c2_11404, line8_11414, w_11411);
if (truthy(({ const Value t7730 = get(o_11408, NM(57), SITE(5343)); !truthy(t7730) ? t7730 : Value(!truthy(({ const Value t7728 = G.BEFORE_1026; ({ const Value t7729[] = {get(o_11408, NM(57), SITE(5344))}; invoke(t7728, NM(57), SITE(5345), t7729, uint32_t(1)); }); }))); }))) {
(void)f557(Value(function(w574, "", 0, {kit5_11438, o_11408, Rh_11453, L3_11444}, 2)), few_11430, got_11431, c2_11404, big3_11417, w_11411, line8_11414);
}
if (truthy(get(o_11408, NM(161), SITE(5346)))) {
(void)f557(Value(function(w575, "", 0, {kit5_11438, Rh_11453}, 2)), few_11430, got_11431, c2_11404, big3_11417, w_11411, line8_11414);
}
(void)f551(got_11431, c2_11404, big3_11417, w_11411, line8_11414);
(void)({ const Value t7731 = c2_11404; invoke(t7731, NM(38), SITE(5347), nullptr, uint32_t(0)); });
if (equal(get(o_11408, NM(57), SITE(5348)), TX(77))) {
{
Value d_11532 = ({ const Value t7732 = get(o_11408, NM(139), SITE(5349)); truthy(t7732) ? t7732 : Value(1.0); });
(void)({ const Value t7733 = c2_11404; invoke(t7733, NM(174), SITE(5350), nullptr, uint32_t(0)); });
(void)({ const Value t7734 = c2_11404; ({ const Value t7735[] = {add(x_11405, Value((((num(element(S37_11424, 0.0)) - 0.62) * M7_11410) * num(d_11532)))), Value((num(y_11406) - (num(add(element(S37_11424, 1.0), Value(0.5))) * M7_11410)))}; invoke(t7734, NM(181), SITE(5351), t7735, uint32_t(2)); }); });
(void)({ const Value t7736 = c2_11404; ({ const Value t7737[] = {add(x_11405, Value(((num(element(S37_11424, 0.0)) * M7_11410) * num(d_11532)))), Value((num(y_11406) - (num(add(element(S37_11424, 1.0), Value(1.12))) * M7_11410))), add(x_11405, Value(((num(add(element(S37_11424, 0.0), Value(0.74))) * M7_11410) * num(d_11532)))), Value((num(y_11406) - (num(add(element(S37_11424, 1.0), Value(0.5))) * M7_11410)))}; invoke(t7736, NM(227), SITE(5352), t7737, uint32_t(4)); }); });
(void)({ const Value t7738 = c2_11404; invoke(t7738, NM(179), SITE(5353), nullptr, uint32_t(0)); });
(void)({ const Value t7741 = ({ const Value t7739[] = {({ const Value t7740 = get(o_11408, NM(165), SITE(5354)); truthy(t7740) ? t7740 : TX(78); })}; call(tint4_11413, undefined, t7739, uint32_t(1)); }); set(c2_11404, NM(25), t7741, SITE(5355)); t7741; });
(void)({ const Value t7742 = c2_11404; invoke(t7742, NM(176), SITE(5356), nullptr, uint32_t(0)); });
if (big3_11417) {
{
(void)({ const Value t7743 = line8_11414; set(c2_11404, NM(173), t7743, SITE(5357)); t7743; });
(void)({ const double t7744 = 0.8; set(c2_11404, NM(177), Value(t7744), SITE(5358)); t7744; });
(void)({ const Value t7745 = c2_11404; invoke(t7745, NM(178), SITE(5359), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// ball 27059
Value w626(const Call& c) { (void)c;   const Value disc_11576 = c.fn->held_()[0]; const Value x_11580 = c.fn->held_()[1]; const Value y_11581 = c.fn->held_()[2]; const Value tint4_11572 = c.fn->held_()[3]; const Value o_11578 = c.fn->held_()[4];   
return ({ const Value t8407[] = {add(x_11580, Value(0.06)), add(y_11581, Value(0.02)), Value(0.11), ({ const Value t8408[] = {({ const Value t8409 = get(o_11578, NM(165), SITE(5731)); truthy(t8409) ? t8409 : TX(426); })}; call(tint4_11572, undefined, t8408, uint32_t(1)); })}; call(disc_11576, undefined, t8407, uint32_t(4)); });
}
// handfan 27088
Value w633(const Call& c) { (void)c;   const Value area5_11575 = c.fn->held_()[0]; const Value x_11580 = c.fn->held_()[1]; const Value y_11581 = c.fn->held_()[2]; const Value it_11582 = c.fn->held_()[3];   
(void)({ const Value t8437[] = {listed({listed({x_11580, y_11581}), listed({add(x_11580, Value(0.2)), add(y_11581, Value(0.14))}), listed({add(x_11580, Value(0.06)), add(y_11581, Value(0.24))}), listed({Value((num(x_11580) - 0.06)), add(y_11581, Value(0.2))})}), it_11582}; call(area5_11575, undefined, t8437, uint32_t(2)); });
return undefined;
}
// function 28037
Value w708(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_11662 = c.fn->held_()[1]; const Value base10_11684 = c.fn->held_()[2]; const Value other2_11686 = c.fn->held_()[3]; const Value pat_11685 = c.fn->held_()[4]; const bool fine_11676 = truthy(c.fn->held_()[5]); const bool close3_11678 = truthy(c.fn->held_()[6]); const Value id_11673 = c.fn->held_()[7]; const Value given3_11683 = c.fn->held_()[8]; const Value suit2_11681 = c.fn->held_()[9]; const double drop3_11708 = num(c.fn->held_()[10]); const Value q2_11667 = c.fn->held_()[11]; const Value o_11666 = c.fn->held_()[12]; const double m3_11670 = num(c.fn->held_()[13]);   
return ({ const Value t9602[] = {c2_11661->v, glue({name_11662, TX(529), base10_11684, TX(529), other2_11686, TX(529), pat_11685, TX(529), Value(fine_11676), Value(close3_11678), TX(529), Value(Jmod(num(id_11673), 997.0)), TX(529), Value((truthy(given3_11683) ? 1.0 : 0.0)), (truthy(suit2_11681) ? TX(535) : TX(2)), TX(529), ({ const Value t9603 = Value(drop3_11708); ({ const Value t9604[] = {Value(2.0)}; invoke(t9603, NM(189), SITE(6319), t9604, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f706(Value(function(w709, "", 0, {base10_11684, Value(reinterpret_cast<uint64_t>(c2_11661), 0), q2_11667, Value(fine_11676), suit2_11681, pat_11685, other2_11686, id_11673, o_11666, Value(drop3_11708), Value(close3_11678), Value(m3_11670)}, 2)), c2_11661)}; call(G.still4_1048, undefined, t9602, uint32_t(4)); });
}
// part2 29650
Value f750(Value key7_12381, Value box10_12382, Value f3_12383, Box* c2_12334, Value base10_12342, Value fine_12344, Value near13_12343, Value close3_12345, Value al_12346, Box* A3_12358, Value K_12339) { Globals& G = *now_; 
return ({ const Value t11621[] = {c2_12334->v, add(add(add(add(add(key7_12381, TX(641)), base10_12342), fine_12344), near13_12343), close3_12345), box10_12382, Value(function(w751, "", 1, {Value(reinterpret_cast<uint64_t>(c2_12334), 0), al_12346, Value(reinterpret_cast<uint64_t>(A3_12358), 0), K_12339, f3_12383}, 2))}; call(G.still4_1048, undefined, t11621, uint32_t(4)); });
}
// pumps 32131
Value f875(Value K_13222, Value i_13223, Value B13_13224, Value T5_13225, Value look7_13226, Value me_13227) { Globals& G = *now_; 
const Value t13670 = K_13222; needObject(t13670); Value c2_13228 = get(t13670, NM(154), SITE(8878)); Value css12_13229 = get(t13670, NM(248), SITE(8879)); Value L3_13230 = get(t13670, NM(186), SITE(8880)); const Value t13672 = listOf(({ const Value t13671 = get(look7_13226, NM(909), SITE(8881)); truthy(t13671) ? t13671 : listed({listed({Value(150.0), Value(154.0), Value(156.0)}), get(T5_13225, NM(892), SITE(8882))}); })); Value body3_13231 = element(t13672, 0.0); Value cap4_13232 = element(t13672, 1.0); Value stripe_13233 = ({ const Value t13674 = ({ const Value t13673[] = {get(K_13222, NM(144), SITE(8883)), i_13223}; call(G.capColour_614, undefined, t13673, uint32_t(2)); }); truthy(t13674) ? t13674 : cap4_13232; }); Value m3_13234 = get(B13_13224, NM(250), SITE(8884));
(void)({ const Value t13675 = B13_13224; ({ const Value t13676[] = {Value((-15.5)), Value(0.0), Value(31.0), Value(0.14), ({ const Value t13677 = T5_13225; ({ const Value t13678[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t13677, NM(663), SITE(8885), t13678, uint32_t(1)); }); }), Value(true)}; invoke(t13675, NM(229), SITE(8886), t13676, uint32_t(6)); }); });
Value rk_13235 = ({ const Value t13679[] = {get(get(get(K_13222, NM(144), SITE(8887)), NM(78), SITE(8888)), NM(49), SITE(8889)), i_13223}; call(G.kindOf_603, undefined, t13679, uint32_t(2)); }); Value S37_13236 = element(G.SLABS_568, rk_13235);
if (truthy(S37_13236)) {
(void)f835(B13_13224, T5_13225, S37_13236);
}
Value own9_13237 = (truthy(S37_13236) ? Value(array()) : element(made(SHAPE(114), {listed({get(G.FLYING_588, NM(573), SITE(8890))}), listed({Value((-4.8)), Value(4.8)}), listed({Value((-5.6)), Value((-0.8))})}), rk_13235));
if (truthy(own9_13237)) {
{
for (Walk t13680(own9_13237); t13680.next();) { Value x_13238 = t13680.now();
{
if (equal(rk_13235, TX(139))) {
(void)({ const Value t13681 = B13_13224; ({ const Value t13682[] = {({ const Value t13687 = listed({listed({Value((-0.2)), Value(0.14)}), listed({Value((-0.26)), Value(3.6)}), listed({Value((-1.1)), ({ const Value t13683 = G.FLYING_588; ({ const Value t13684[] = {Value(12.0)}; invoke(t13683, NM(197), SITE(8891), t13684, uint32_t(1)); }); })}), listed({Value(1.1), ({ const Value t13685 = G.FLYING_588; ({ const Value t13686[] = {Value(12.0)}; invoke(t13685, NM(197), SITE(8892), t13686, uint32_t(1)); }); })}), listed({Value(0.26), Value(3.6)}), listed({Value(0.2), Value(0.14)})}); ({ const Value t13688[] = {Value(function(w876, "", 1, {x_13238}, 2))}; invoke(t13687, NM(16), SITE(8893), t13688, uint32_t(1)); }); }), ({ const Value t13689 = T5_13225; ({ const Value t13690[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; invoke(t13689, NM(663), SITE(8894), t13690, uint32_t(1)); }); })}; invoke(t13681, NM(293), SITE(8895), t13682, uint32_t(2)); }); });
} else {
(void)({ const Value t13691 = B13_13224; ({ const Value t13692[] = {Value((num(x_13238) - 0.09)), Value(0.14), Value(0.18), Value((equal(rk_13235, TX(129)) ? 4.42 : (num(({ const Value t13693 = G.FAMILY_590; ({ const Value t13694[] = {Value(11.8)}; invoke(t13693, NM(197), SITE(8896), t13694, uint32_t(1)); }); })) - 0.14))), ({ const Value t13695 = T5_13225; ({ const Value t13696[] = {(equal(rk_13235, TX(129)) ? listed({Value(154.0), Value(161.0), Value(158.0)}) : listed({Value(232.0), Value(226.0), Value(208.0)}))}; invoke(t13695, NM(663), SITE(8897), t13696, uint32_t(1)); }); })}; invoke(t13691, NM(229), SITE(8898), t13692, uint32_t(5)); }); });
}
}
}
}
} else {
if (equal(rk_13235, TX(134))) {
for (Walk t13697(listed({Value((-num(get(G.PLANE_605, NM(913), SITE(8899))))), get(G.PLANE_605, NM(913), SITE(8900))})); t13697.next();) { Value x_13241 = t13697.now();
(void)({ const Value t13698 = B13_13224; ({ const Value t13699[] = {Value((num(x_13241) - 0.25)), Value(0.14), Value(0.5), Value((num(get(G.PLANE_605, NM(900), SITE(8901))) - 0.14)), ({ const Value t13700 = T5_13225; ({ const Value t13701[] = {G.PLASTER_623}; invoke(t13700, NM(663), SITE(8902), t13701, uint32_t(1)); }); })}; invoke(t13698, NM(229), SITE(8903), t13699, uint32_t(5)); }); });
}
}
}
if (((!truthy(own9_13237) && !truthy(get(look7_13226, NM(291), SITE(8904)))) && !equal(rk_13235, TX(134)))) {
for (Walk t13702(({ const Value t13703 = get(look7_13226, NM(903), SITE(8905)); truthy(t13703) ? t13703 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t13702.next();) { Value x_13242 = t13702.now();
{
double X_13243 = ({ double t13704 = (num(x_13242) * 0.99); (t13704 + (3.3 * (equal(x_13242, Value(0.0)) ? 1.0 : 0.0))); });
if ((equal(rk_13235, TX(135)) && less(x_13242, Value(0.0), 0))) {
continue;
}
double w_13244 = (equal(rk_13235, TX(694)) ? 0.34 : 0.26);
(void)({ const Value t13705 = B13_13224; ({ const Value t13706[] = {Value((X_13243 - (w_13244 / 2.0))), Value(0.14), Value(w_13244), Value((equal(rk_13235, TX(135)) ? (num(({ const Value t13707 = G.SWEPT_604; ({ const Value t13708[] = {Value(X_13243), Value(14.0)}; invoke(t13707, NM(197), SITE(8906), t13708, uint32_t(2)); }); })) - 0.1) : 4.6)), ({ const Value t13709 = T5_13225; ({ const Value t13710[] = {(equal(rk_13235, TX(694)) ? listed({Value(116.0), Value(86.0), Value(64.0)}) : ({ const Value t13711 = get(look7_13226, NM(913), SITE(8907)); truthy(t13711) ? t13711 : listed({Value(170.0), Value(172.0), Value(172.0)}); }))}; invoke(t13709, NM(663), SITE(8908), t13710, uint32_t(1)); }); })}; invoke(t13705, NM(229), SITE(8909), t13706, uint32_t(5)); }); });
}
}
}
{ double q2_13245 = 0.0;
for (; ({ double t13713 = q2_13245; less(Value(t13713), get(G.STOP_774, NM(904), SITE(8910)), 0); }); (q2_13245 = (q2_13245 + 1.0))) {
{
double x_13246 = ({ double t13715 = ({ double t13714 = q2_13245; (t13714 - ((num(get(G.STOP_774, NM(904), SITE(8911))) - 1.0) / 2.0)); }); (t13715 * num(get(G.STOP_774, NM(318), SITE(8912)))); }); Value on13_13247 = ({ const Value t13718 = ({ const Value t13717 = me_13227; !truthy(t13717) ? t13717 : Value(({ Value t13716 = get(me_13227, NM(914), SITE(8913)); equal(t13716, Value(q2_13245)); })); }); !truthy(t13718) ? t13718 : Value((((equal(get(me_13227, NM(538), SITE(8914)), TX(26)) || equal(get(me_13227, NM(538), SITE(8915)), TX(695))) || equal(get(me_13227, NM(538), SITE(8916)), TX(696))) || equal(get(me_13227, NM(538), SITE(8917)), TX(697)))); }); Value at15_13248 = ({ const Value t13719 = on13_13247; !truthy(t13719) ? t13719 : Value(!equal(get(me_13227, NM(538), SITE(8918)), TX(26))); });
if (equal(rk_13235, TX(698))) {
(void)f837(K_13222, B13_13224, T5_13225, x_13246, q2_13245, at15_13248);
} else {
if (truthy(element(G.OLDPUMP_569, rk_13235))) {
(void)({ const Value t13720[] = {K_13222, B13_13224, T5_13225, Value(x_13246), element(G.OLDPUMP_569, rk_13235), Value(q2_13245)}; call(G.oldPump_6398, undefined, t13720, uint32_t(6)); });
} else {
if (truthy(({ const Value t13721 = get(look7_13226, NM(915), SITE(8919)); !truthy(t13721) ? t13721 : Value(!truthy(S37_13236)); }))) {
{
(void)({ const Value t13722 = look7_13226; ({ const Value t13723[] = {K_13222, i_13223, B13_13224, T5_13225, Value(x_13246), on13_13247, at15_13248}; invoke(t13722, NM(915), SITE(8920), t13723, uint32_t(7)); }); });
}
} else {
{
(void)({ const Value t13724 = B13_13224; ({ const Value t13725[] = {Value((x_13246 - 0.45)), Value(0.14), Value(0.9), Value(1.72), ({ const Value t13726 = T5_13225; ({ const Value t13727[] = {body3_13231}; invoke(t13726, NM(663), SITE(8921), t13727, uint32_t(1)); }); })}; invoke(t13724, NM(229), SITE(8922), t13725, uint32_t(5)); }); });
(void)({ const Value t13728 = B13_13224; ({ const Value t13729[] = {Value((x_13246 - 0.45)), Value(1.62), Value(0.9), Value(0.24), ({ const Value t13730[] = {({ const Value t13731 = T5_13225; ({ const Value t13732[] = {stripe_13233}; invoke(t13731, NM(663), SITE(8923), t13732, uint32_t(1)); }); })}; call(css12_13229, undefined, t13730, uint32_t(1)); }), Value(false)}; invoke(t13728, NM(229), SITE(8924), t13729, uint32_t(6)); }); });
(void)({ const Value t13733 = B13_13224; ({ const Value t13734[] = {Value((x_13246 - 0.3)), Value(1.12), Value(0.6), Value(0.38), ({ const Value t13735[] = {({ const Value t13736 = K_13222; ({ const Value t13737[] = {listed({Value(58.0), Value(72.0), Value(72.0)}), listed({Value(190.0), Value(226.0), Value(210.0)}), ({ const Value t13738 = L3_13230; ({ const Value t13739[] = {Value(0.5), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t13738, NM(126), SITE(8925), t13739, uint32_t(4)); }); })}; invoke(t13736, NM(249), SITE(8926), t13737, uint32_t(3)); }); }), Value(0.9)}; call(css12_13229, undefined, t13735, uint32_t(2)); }), Value(false)}; invoke(t13733, NM(229), SITE(8927), t13734, uint32_t(6)); }); });
(void)({ const Value t13740 = B13_13224; ({ const Value t13741[] = {Value((x_13246 - 0.32)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t13742[] = {({ const Value t13743 = T5_13225; ({ const Value t13744[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t13743, NM(663), SITE(8928), t13744, uint32_t(1)); }); })}; call(css12_13229, undefined, t13742, uint32_t(1)); }), Value(false)}; invoke(t13740, NM(229), SITE(8929), t13741, uint32_t(6)); }); });
(void)({ const Value t13745 = B13_13224; ({ const Value t13746[] = {Value((x_13246 + 0.06)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t13747[] = {({ const Value t13748 = T5_13225; ({ const Value t13749[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t13748, NM(663), SITE(8930), t13749, uint32_t(1)); }); })}; call(css12_13229, undefined, t13747, uint32_t(1)); }), Value(false)}; invoke(t13745, NM(229), SITE(8931), t13746, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const Value t13755 = ({ const Value t13751 = ({ const bool t13750 = !truthy(get(look7_13226, NM(915), SITE(8932))); t13750 ? Value(t13750) : S37_13236; }); !truthy(t13751) ? t13751 : Value(!equal(rk_13235, TX(698))); }); !truthy(t13755) ? t13755 : ({ const Value t13754 = ({ const Value t13753 = ({ const Value t13752 = me_13227; !truthy(t13752) ? t13752 : Value(!equal(get(me_13227, NM(538), SITE(8933)), TX(696))); }); !truthy(t13753) ? t13753 : Value(!equal(get(me_13227, NM(538), SITE(8934)), TX(697))); }); truthy(t13754) ? t13754 : Value(!truthy(on13_13247)); }); }))) {
(void)({ const Value t13756 = B13_13224; ({ const Value t13757[] = {listed({listed({listed({Value((x_13246 + 0.42)), Value(1.35)}), listed({Value((x_13246 + 0.62)), Value(0.5)}), listed({Value((x_13246 + 0.56)), Value(1.0)})})}), Value(1.0), Value(0.8)}; invoke(t13756, NM(261), SITE(8935), t13757, uint32_t(3)); }); });
}
double shown3_13249 = (1.0 - num(({ const Value t13758[] = {({ const Value t13759 = get(get(K_13222, NM(146), SITE(8936)), NM(212), SITE(8937)); truthy(t13759) ? t13759 : Value(0.0); }), Value(1.5), Value(7.0)}; call(G.ease_227, undefined, t13758, uint32_t(3)); })));
if ((shown3_13249 < 0.02)) {
continue;
}
(void)({ const Value t13760 = c2_13228; invoke(t13760, NM(31), SITE(8938), nullptr, uint32_t(0)); });
(void)({ const Value t13761 = c2_13228; const Value t13763 = get(t13761, NM(45), SITE(8939)); const double t13764 = (num(t13763) * shown3_13249); set(t13761, NM(45), Value(t13764), SITE(8940)); t13764; });
(void)({ const Value t13765 = c2_13228; invoke(t13765, NM(174), SITE(8941), nullptr, uint32_t(0)); });
(void)({ const Value t13766 = c2_13228; ({ const Value t13767[] = {({ const Value t13768 = B13_13224; ({ const Value t13769[] = {Value(x_13246)}; invoke(t13768, NM(108), SITE(8942), t13769, uint32_t(1)); }); }), ({ const Value t13770 = B13_13224; ({ const Value t13771[] = {Value(2.32), Value(x_13246)}; invoke(t13770, NM(256), SITE(8943), t13771, uint32_t(2)); }); }), Value((0.33 * num(m3_13234))), Value(0.0), Value(7.0)}; invoke(t13766, NM(190), SITE(8944), t13767, uint32_t(5)); }); });
(void)({ const Value t13777 = (truthy(at15_13248) ? ({ const Value t13772[] = {listed({Value(23.0), Value(166.0), Value(122.0)})}; call(css12_13229, undefined, t13772, uint32_t(1)); }) : (truthy(on13_13247) ? ({ const Value t13773[] = {listed({Value(240.0), Value(169.0), Value(43.0)})}; call(css12_13229, undefined, t13773, uint32_t(1)); }) : ({ const Value t13774[] = {({ const Value t13775 = K_13222; ({ const Value t13776[] = {get(L3_13230, NM(78), SITE(8945)), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.5)}; invoke(t13775, NM(249), SITE(8946), t13776, uint32_t(3)); }); })}; call(css12_13229, undefined, t13774, uint32_t(1)); }))); set(c2_13228, NM(25), t13777, SITE(8947)); t13777; });
(void)({ const Value t13778 = c2_13228; invoke(t13778, NM(176), SITE(8948), nullptr, uint32_t(0)); });
(void)({ const Value t13779 = get(T5_13225, NM(254), SITE(8949)); set(c2_13228, NM(173), t13779, SITE(8950)); t13779; });
(void)({ const double t13780 = 0.9; set(c2_13228, NM(177), Value(t13780), SITE(8951)); t13780; });
(void)({ const Value t13781 = c2_13228; invoke(t13781, NM(178), SITE(8952), nullptr, uint32_t(0)); });
(void)({ const Value t13782 = B13_13224; ({ const Value t13783[] = {Value(toStr(Value((q2_13245 + 1.0)))), Value(x_13246), Value((2.32 - 0.15)), Value(0.5), ({ const Value t13784[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; call(css12_13229, undefined, t13784, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t13782, NM(37), SITE(8953), t13783, uint32_t(7)); }); });
(void)({ const Value t13785 = c2_13228; invoke(t13785, NM(38), SITE(8954), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 35088
static Sleeper g1220(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14170 = c[0]; 
Value a2_14171 = ({ const Value t18557 = S37_14170; ({ const Value t18558[] = {TX(727), TX(12)}; invoke(t18557, NM(947), SITE(12059), t18558, uint32_t(2)); }); }); Value b_14172 = ({ const Value t18559 = S37_14170; ({ const Value t18560[] = {TX(727), TX(9)}; invoke(t18559, NM(947), SITE(12060), t18560, uint32_t(2)); }); }); Value d_14173 = ({ const Value t18561 = S37_14170; ({ const Value t18562[] = {({ const Value t18563 = S37_14170; ({ const Value t18564[] = {TX(1189), TX(1012), TX(554)}; invoke(t18563, NM(946), SITE(12061), t18564, uint32_t(3)); }); }), a2_14171}; invoke(t18561, NM(948), SITE(12062), t18562, uint32_t(2)); }); }); Value e_14174 = ({ const Value t18565 = S37_14170; ({ const Value t18566[] = {({ const Value t18567[] = {S37_14170}; call(G.breed_1310, undefined, t18567, uint32_t(1)); }), b_14172}; invoke(t18565, NM(948), SITE(12063), t18566, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18568 = S37_14170; ({ const Value t18569[] = {({ const Value t18570 = a2_14171; ({ const Value t18571[] = {Value((num(get(S37_14170, NM(7), SITE(12064))) - 1.8)), get(S37_14170, NM(133), SITE(12065))}; invoke(t18570, NM(945), SITE(12066), t18571, uint32_t(2)); }); }), ({ const Value t18572 = b_14172; ({ const Value t18573[] = {add(get(S37_14170, NM(7), SITE(12067)), Value(1.8)), get(S37_14170, NM(133), SITE(12068))}; invoke(t18572, NM(945), SITE(12069), t18573, uint32_t(2)); }); })}; invoke(t18568, NM(285), SITE(12070), t18569, uint32_t(2)); }); })});
(void)({ const bool t18575 = ({ const bool t18574 = true; set(e_14174, NM(950), Value(t18574), SITE(12071)); t18574; }); set(d_14173, NM(950), Value(t18575), SITE(12072)); t18575; });
(void)({ const Value t18576 = S37_14170; ({ const Value t18577[] = {TX(1200), Value((-10.0)), d_14173}; invoke(t18576, NM(930), SITE(12073), t18577, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18578 = S37_14170; ({ const Value t18579[] = {Value(1.6)}; invoke(t18578, NM(881), SITE(12074), t18579, uint32_t(1)); }); })});
(void)({ const Value t18580[] = {S37_14170, e_14174, Value((-10.0))}; call(G.bark_1311, undefined, t18580, uint32_t(3)); });
(void)({ const bool t18581 = false; set(d_14173, NM(953), Value(t18581), SITE(12075)); t18581; });
(void)({ const bool t18582 = true; set(d_14173, NM(488), Value(t18582), SITE(12076)); t18582; });
(void)(co_await Each{({ const Value t18583 = d_14173; ({ const Value t18584[] = {Value((num(get(e_14174, NM(7), SITE(12077))) - 0.4)), Value((num(get(S37_14170, NM(133), SITE(12078))) - 0.1)), made(SHAPE(207), {Value(5.0)})}; invoke(t18583, NM(945), SITE(12079), t18584, uint32_t(3)); }); })});
(void)({ const Value t18585 = S37_14170; ({ const Value t18586[] = {TX(1145), Value((-6.0)), d_14173}; invoke(t18585, NM(930), SITE(12080), t18586, uint32_t(3)); }); });
Value f3_14175 = ({ const Value t18587 = S37_14170; ({ const Value t18588[] = {TX(1188), get(e_14174, NM(7), SITE(12081)), Value((num(get(S37_14170, NM(133), SITE(12082))) - 0.15))}; invoke(t18587, NM(954), SITE(12083), t18588, uint32_t(3)); }); }); Value x02_14176 = get(e_14174, NM(7), SITE(12084));
(void)({ const bool t18589 = false; set(e_14174, NM(953), Value(t18589), SITE(12085)); t18589; });
(void)({ const bool t18590 = true; set(e_14174, NM(488), Value(t18590), SITE(12086)); t18590; });
(void)({ const Value t18591 = S37_14170; ({ const Value t18592[] = {({ const Value t18593 = a2_14171; ({ const Value t18594[] = {Value((num(x02_14176) - 1.0)), get(S37_14170, NM(133), SITE(12087)), made(SHAPE(218), {Value(true)})}; invoke(t18593, NM(945), SITE(12088), t18594, uint32_t(3)); }); })}; invoke(t18591, NM(332), SITE(12089), t18592, uint32_t(1)); }); });
Value t_14177 = Value(0.0);
while (less(t_14177, Value(3.2), 0)) {
{
(void)(t_14177 = ({ Value t18595 = t_14177; add(t18595, (co_await Rest{undefined})); }));
(void)({ const double t18597 = ({ double t18596 = (num(x02_14176) - 0.25); (t18596 + (0.25 * std::sin((num(t_14177) * 13.0)))); }); set(d_14173, NM(7), Value(t18597), SITE(12090)); t18597; });
(void)({ const Value t18599 = ({ Value t18598 = add(x02_14176, Value(0.25)); add(t18598, Value((0.22 * std::sin(((num(t_14177) * 11.0) + 1.0))))); }); set(e_14174, NM(7), t18599, SITE(12091)); t18599; });
(void)({ const double t18600 = Jmax(0.0, (0.15 * std::sin((num(t_14177) * 19.0)))); set(d_14173, NM(665), Value(t18600), SITE(12092)); t18600; });
(void)({ const double t18601 = ((std::sin((num(t_14177) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_14173, NM(139), Value(t18601), SITE(12093)); t18601; });
(void)({ const double t18602 = (-num(get(d_14173, NM(139), SITE(12094)))); set(e_14174, NM(139), Value(t18602), SITE(12095)); t18602; });
if (less(t_14177, Value(1.0), 1)) {
{
(void)({ const Value t18604 = ({ const Value t18603 = TX(984); set(b_14172, NM(138), t18603, SITE(12096)); t18603; }); set(a2_14171, NM(138), t18604, SITE(12097)); t18604; });
}
}
}
}
(void)({ const double t18605 = 0.0; set(d_14173, NM(665), Value(t18605), SITE(12098)); t18605; });
(void)({ const bool t18606 = true; set(f3_14175, NM(955), Value(t18606), SITE(12099)); t18606; });
(void)({ const Value t18607 = S37_14170; ({ const Value t18608[] = {TX(1201), Value((-14.0)), e_14174}; invoke(t18607, NM(930), SITE(12100), t18608, uint32_t(3)); }); });
(void)({ const Value t18609 = S37_14170; ({ const Value t18610[] = {({ const Value t18611 = d_14173; ({ const Value t18612[] = {Value((num(x02_14176) - 2.0)), Value((num(get(S37_14170, NM(133), SITE(12101))) - 0.1)), made(SHAPE(207), {Value(2.0)})}; invoke(t18611, NM(945), SITE(12102), t18612, uint32_t(3)); }); })}; invoke(t18609, NM(332), SITE(12103), t18610, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18613 = e_14174; ({ const Value t18614[] = {add(x02_14176, Value(1.6)), Value((num(get(S37_14170, NM(133), SITE(12104))) - 0.1)), made(SHAPE(207), {Value(3.0)})}; invoke(t18613, NM(945), SITE(12105), t18614, uint32_t(3)); }); })});
(void)({ const Value t18615 = S37_14170; ({ const Value t18616[] = {TX(1108), Value((-12.0)), b_14172}; invoke(t18615, NM(930), SITE(12106), t18616, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18617 = S37_14170; ({ const Value t18618[] = {({ const Value t18619 = a2_14171; ({ const Value t18620[] = {TX(984), Value(2.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t18619, NM(949), SITE(12107), t18620, uint32_t(3)); }); }), ({ const Value t18621 = b_14172; ({ const Value t18622[] = {TX(834), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t18621, NM(949), SITE(12108), t18622, uint32_t(3)); }); })}; invoke(t18617, NM(285), SITE(12109), t18618, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18623 = S37_14170; ({ const Value t18624[] = {({ const Value t18625 = a2_14171; ({ const Value t18626[] = {TX(837), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t18625, NM(949), SITE(12110), t18626, uint32_t(3)); }); }), ({ const Value t18627 = b_14172; ({ const Value t18628[] = {TX(980), Value(4.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t18627, NM(949), SITE(12111), t18628, uint32_t(3)); }); })}; invoke(t18623, NM(285), SITE(12112), t18624, uint32_t(2)); }); })});
(void)({ const bool t18632 = ({ const bool t18631 = ({ const bool t18630 = ({ const bool t18629 = false; set(e_14174, NM(950), Value(t18629), SITE(12113)); t18629; }); set(d_14173, NM(950), Value(t18630), SITE(12114)); t18630; }); set(e_14174, NM(488), Value(t18631), SITE(12115)); t18631; }); set(d_14173, NM(488), Value(t18632), SITE(12116)); t18632; });
(void)({ const bool t18634 = ({ const bool t18633 = true; set(e_14174, NM(953), Value(t18633), SITE(12117)); t18633; }); set(d_14173, NM(953), Value(t18634), SITE(12118)); t18634; });
(void)(co_await Each{({ const Value t18635 = S37_14170; ({ const Value t18636[] = {({ const Value t18637 = a2_14171; ({ const Value t18638[] = {Value((-1.0)), made(SHAPE(207), {Value(1.8)})}; invoke(t18637, NM(951), SITE(12119), t18638, uint32_t(2)); }); }), ({ const Value t18639 = b_14172; ({ const Value t18640[] = {Value(1.0)}; invoke(t18639, NM(951), SITE(12120), t18640, uint32_t(1)); }); })}; invoke(t18635, NM(285), SITE(12121), t18636, uint32_t(2)); }); })});
co_return undefined;
}
Value w1220(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1220(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35380
static Sleeper g1241(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14229 = c[0]; 
(void)({ const bool t19202 = true; set(S37_14229, NM(314), Value(t19202), SITE(12512)); t19202; });
Value e_14230 = ({ const Value t19203 = S37_14229; ({ const Value t19204[] = {TX(1206), null, made(SHAPE(267), {Value((num(element(get(S37_14229, NM(337), SITE(12513)), 0.0)) - 5.0)), get(S37_14229, NM(133), SITE(12514)), Value(5.0)})}; invoke(t19203, NM(948), SITE(12515), t19204, uint32_t(3)); }); }); Value k_14231 = ({ const Value t19205 = S37_14229; ({ const Value t19206[] = {TX(1207), null, made(SHAPE(267), {Value((num(element(get(S37_14229, NM(337), SITE(12516)), 0.0)) - 8.0)), Value((num(get(S37_14229, NM(133), SITE(12517))) - 0.3)), Value(3.0)})}; invoke(t19205, NM(948), SITE(12518), t19206, uint32_t(3)); }); }); Value l_14232 = ({ const Value t19207[] = {S37_14229, TX(727), Value(3.0), TX(9)}; call(G.group2_1292, undefined, t19207, uint32_t(4)); });
(void)({ const Value t19208 = S37_14229; ({ const Value t19209[] = {({ const Value t19210 = S37_14229; ({ Arr* t19211 = array(1); spread(t19211, ({ const Value t19212 = l_14232; ({ const Value t19213[] = {Value(function(w1242, "", 2, {S37_14229}, 2))}; invoke(t19212, NM(16), SITE(12519), t19213, uint32_t(1)); }); })); const Value t19211r = invoke(t19210, NM(285), SITE(12520), t19211->a, uint32_t(t19211->n)); keep(t19211); t19211r; }); })}; invoke(t19208, NM(332), SITE(12521), t19209, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19214 = S37_14229; ({ const Value t19215[] = {({ const Value t19216 = e_14230; ({ const Value t19217[] = {Value((num(get(S37_14229, NM(7), SITE(12522))) - 1.0)), get(S37_14229, NM(133), SITE(12523)), made(SHAPE(207), {Value(1.1)})}; invoke(t19216, NM(945), SITE(12524), t19217, uint32_t(3)); }); }), ({ const Value t19218 = k_14231; ({ const Value t19219[] = {Value((num(get(S37_14229, NM(7), SITE(12525))) - 4.4)), Value((num(get(S37_14229, NM(133), SITE(12526))) - 0.3)), made(SHAPE(207), {Value(1.1)})}; invoke(t19218, NM(945), SITE(12527), t19219, uint32_t(3)); }); })}; invoke(t19214, NM(285), SITE(12528), t19215, uint32_t(2)); }); })});
(void)({ const Value t19220 = S37_14229; ({ const Value t19221[] = {TX(1206), Value((-6.0)), e_14230}; invoke(t19220, NM(930), SITE(12529), t19221, uint32_t(3)); }); });
(void)({ const double t19222 = 0.7; set(e_14230, NM(790), Value(t19222), SITE(12530)); t19222; });
(void)({ const Value t19223 = S37_14229; ({ const Value t19224[] = {TX(1039), Value((-16.0)), e_14230}; invoke(t19223, NM(930), SITE(12531), t19224, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19225 = S37_14229; ({ const Value t19226[] = {Value(6.0)}; invoke(t19225, NM(881), SITE(12532), t19226, uint32_t(1)); }); })});
(void)({ const double t19227 = 0.8; set(k_14231, NM(790), Value(t19227), SITE(12533)); t19227; });
(void)(co_await Each{({ const Value t19228 = S37_14229; ({ const Value t19229[] = {Value(5.0)}; invoke(t19228, NM(881), SITE(12534), t19229, uint32_t(1)); }); })});
(void)({ const double t19231 = ({ const double t19230 = 0.0; set(k_14231, NM(790), Value(t19230), SITE(12535)); t19230; }); set(e_14230, NM(790), Value(t19231), SITE(12536)); t19231; });
(void)({ const Value t19232 = S37_14229; ({ const Value t19233[] = {TX(1206), Value((-8.0)), e_14230}; invoke(t19232, NM(930), SITE(12537), t19233, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19234 = S37_14229; ({ Arr* t19235 = array(3); t19235->push(({ const Value t19236 = Value(function(w1244, "", 0, {e_14230, S37_14229}, 0)); call(t19236, undefined, nullptr, uint32_t(0)); })); t19235->push(({ const Value t19237 = Value(function(w1245, "", 0, {k_14231, S37_14229}, 0)); call(t19237, undefined, nullptr, uint32_t(0)); })); spread(t19235, ({ const Value t19238 = l_14232; ({ const Value t19239[] = {Value(function(w1246, "", 1, {S37_14229}, 2))}; invoke(t19238, NM(16), SITE(12538), t19239, uint32_t(1)); }); })); const Value t19235r = invoke(t19234, NM(285), SITE(12539), t19235->a, uint32_t(t19235->n)); keep(t19235); t19235r; }); })});
co_return undefined;
}
Value w1241(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1241(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36759
Value w1410(const Call& c) { (void)c;     Value a2_14684 = c[0]; 
return ({ const Value t22130 = a2_14684; ({ const Value t22131[] = {TX(776), Value(2.0)}; invoke(t22130, NM(949), SITE(14394), t22131, uint32_t(2)); }); });
}
// limb6 41371
Value f1554(Value i_15309, Value l_15310, bool far7_15311, Value q2_15227, Value C6_15230, Value c2_15221, bool big3_15232) { 
Value f3_15312 = (truthy(get(q2_15227, NM(291), SITE(16240))) ? (far7_15311 ? get(C6_15230, NM(1036), SITE(16236)) : get(C6_15230, NM(291), SITE(16237))) : (far7_15311 ? get(C6_15230, NM(330), SITE(16238)) : get(C6_15230, NM(196), SITE(16239))));
(void)f1543(l_15310, c2_15221);
(void)({ const Value t24649 = f3_15312; set(c2_15221, NM(25), t24649, SITE(16241)); t24649; });
(void)({ const Value t24650 = c2_15221; invoke(t24650, NM(176), SITE(16242), nullptr, uint32_t(0)); });
if (truthy(({ const Value t24652 = ({ const Value t24651 = get(q2_15227, NM(1037), SITE(16243)); truthy(t24651) ? t24651 : get(q2_15227, NM(1038), SITE(16244)); }); truthy(t24652) ? t24652 : get(q2_15227, NM(864), SITE(16245)); }))) {
{
(void)({ const Value t24653 = c2_15221; invoke(t24653, NM(31), SITE(16246), nullptr, uint32_t(0)); });
(void)({ const Value t24654 = c2_15221; invoke(t24654, NM(305), SITE(16247), nullptr, uint32_t(0)); });
Value H6_15313 = element(element(get(q2_15227, NM(92), SITE(16248)), i_15309), 1.0);
if (truthy(get(q2_15227, NM(1037), SITE(16249)))) {
{
(void)({ const Value t24655 = (far7_15311 ? get(C6_15230, NM(1039), SITE(16250)) : element(C6_15230, element(get(q2_15227, NM(1037), SITE(16251)), 0.0))); set(c2_15221, NM(25), t24655, SITE(16252)); t24655; });
(void)({ const Value t24656 = c2_15221; ({ const Value t24657[] = {Value((-3.0)), Value((-0.1)), Value(6.0), Value(((num(H6_15313) * num(element(get(q2_15227, NM(1037), SITE(16253)), 1.0))) + 0.1))}; invoke(t24656, NM(44), SITE(16254), t24657, uint32_t(4)); }); });
}
}
if (truthy(get(q2_15227, NM(1038), SITE(16255)))) {
{
(void)({ const Value t24658 = get(C6_15230, NM(232), SITE(16256)); set(c2_15221, NM(25), t24658, SITE(16257)); t24658; });
(void)({ const Value t24659 = c2_15221; ({ const Value t24660[] = {Value((-3.0)), Value((num(H6_15313) * 0.42)), Value(6.0), Value((num(H6_15313) * 0.16))}; invoke(t24659, NM(44), SITE(16258), t24660, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t24661 = get(q2_15227, NM(864), SITE(16259)); !truthy(t24661) ? t24661 : Value(big3_15232); }))) {
{
(void)({ const Value t24662 = get(C6_15230, NM(232), SITE(16260)); set(c2_15221, NM(173), t24662, SITE(16261)); t24662; });
(void)({ const double t24663 = (num(get(q2_15227, NM(864), SITE(16262))) * 0.5); set(c2_15221, NM(177), Value(t24663), SITE(16263)); t24663; });
(void)({ const Value t24664 = c2_15221; invoke(t24664, NM(174), SITE(16264), nullptr, uint32_t(0)); });
{ Value h4_15314 = Value(0.08);
for (; ({ Value t24667 = h4_15314; less(t24667, Value((num(H6_15313) * 0.95)), 0); }); (void)(h4_15314 = ({ Value t24665 = h4_15314; add(t24665, get(q2_15227, NM(864), SITE(16265))); }))) {
{
(void)({ const Value t24668 = c2_15221; ({ const Value t24669[] = {Value((-3.0)), h4_15314}; invoke(t24668, NM(181), SITE(16266), t24669, uint32_t(2)); }); });
(void)({ const Value t24670 = c2_15221; ({ const Value t24671[] = {Value(3.0), h4_15314}; invoke(t24670, NM(180), SITE(16267), t24671, uint32_t(2)); }); });
}
} }
(void)({ const Value t24672 = c2_15221; invoke(t24672, NM(178), SITE(16268), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t24673 = c2_15221; invoke(t24673, NM(38), SITE(16269), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 43743
Value w1609(const Call& c) { (void)c;     Value q2_15897 = c[0]; 
return element(q2_15897, 0.0);
}
// by3 46303
Value f1632(Value q2_16069, Value x_16070) { 
return ({ const Value t26236 = ({ const Value t26235 = q2_16069; !truthy(t26235) ? t26235 : Value(!truthy(get(q2_16069, NM(1055), SITE(17365)))); }); !truthy(t26236) ? t26236 : Value((std::fabs((num(get(q2_16069, NM(7), SITE(17366))) - num(x_16070))) < 5.0)); });
}
// dir 46631
double f1663(Value i_16299, Value q2_16284) { 
Value a2_16300 = element(q2_16284, Jmax(0.0, (num(i_16299) - 1.0))); Value b_16301 = element(q2_16284, ({ double t26649 = (num(lengthOf(q2_16284, SITE(17555))) - 1.0); Jmin(t26649, num(add(i_16299, Value(1.0)))); }));
return ({ double t26652 = ({ Value t26650 = element(b_16301, 1.0); (num(t26650) - num(element(a2_16300, 1.0))); }); std::atan2(t26652, ({ Value t26651 = element(b_16301, 0.0); (num(t26651) - num(element(a2_16300, 0.0))); })); });
}
// tint3 49411
Value w1765(const Call& c) { Globals& G = *now_; (void)c;     Value a2_17096 = c[0]; Value b_17097 = c[1]; Value u_17098 = c[2]; Value dst_17099 = c[3]; Value lut_17100 = c[4]; const Value t28851 = c[5]; needObject(t28851); Value lx2_17101 = get(t28851, NM(1169), SITE(19020)); Value ly2_17102 = get(t28851, NM(1170), SITE(19021)); Value lz_17103 = get(t28851, NM(1171), SITE(19022)); Value t28852 = get(t28851, NM(119), SITE(19023)); if (t28852.undef()) t28852 = Value(1.0); Value own9_17104 = t28852; Value t28853 = get(t28851, NM(221), SITE(19024)); if (t28853.undef()) t28853 = Value(0.0); Value rim4_17105 = t28853; Value t28854 = get(t28851, NM(1172), SITE(19025)); if (t28854.undef()) t28854 = Value(0.5); Value amb_17106 = t28854; Value t28855 = get(t28851, NM(657), SITE(19026)); if (t28855.undef()) t28855 = Value(0.5); Value gain2_17107 = t28855; Value t28856 = get(t28851, NM(359), SITE(19027)); if (t28856.undef()) t28856 = Value(1.0); Value thin2_17108 = t28856; Value from3_17109 = c[6]; Value to_17110 = c[7]; 
double amp_17111 = Jmin(24.0, (3.4 / Jmax(0.04, num(thin2_17108)))); double U2_17112 = (truthy(b_17097) ? double(i32((num(u_17098) * 256.0)) | i32(0.0)) : 0.0); double V4_17113 = (256.0 - U2_17112); double kx2_17114 = ((num(lx2_17101) * num(gain2_17107)) * 2.0); double ky2_17115 = ((num(ly2_17102) * num(gain2_17107)) * 2.0); double kz_17116 = ((num(lz_17103) * num(gain2_17107)) * 2.0); double k0_17117 = (num(amb_17106) * 256.0); Value ko_17118 = own9_17104; Value kr_17119 = rim4_17105;
{ double i_17120 = (num(from3_17109) * 4.0); double e_17121 = (num(to_17110) * 4.0);
for (; (i_17120 < e_17121); (void)(i_17120 = (i_17120 + 4.0))) {
{
Value A3_17122 = element(a2_17096, i_17120); Value x_17123 = element(a2_17096, (i_17120 + 1.0)); Value y_17124 = element(a2_17096, (i_17120 + 2.0)); Value o_17125 = element(a2_17096, (i_17120 + 3.0));
if (truthy(U2_17112)) {
{
(void)(A3_17122 = Value(double(i32(({ double t28858 = (num(A3_17122) * V4_17113); (t28858 + (num(element(b_17097, i_17120)) * U2_17112)); })) >> (u32(8.0) & 31))));
(void)(x_17123 = Value(double(i32(({ double t28859 = (num(x_17123) * V4_17113); (t28859 + (num(element(b_17097, (i_17120 + 1.0))) * U2_17112)); })) >> (u32(8.0) & 31))));
(void)(y_17124 = Value(double(i32(({ double t28860 = (num(y_17124) * V4_17113); (t28860 + (num(element(b_17097, (i_17120 + 2.0))) * U2_17112)); })) >> (u32(8.0) & 31))));
(void)(o_17125 = Value(double(i32(({ double t28861 = (num(o_17125) * V4_17113); (t28861 + (num(element(b_17097, (i_17120 + 3.0))) * U2_17112)); })) >> (u32(8.0) & 31))));
}
}
if (!truthy(A3_17122)) {
{
(void)({ const double t28862 = 0.0; put(dst_17099, Value((i_17120 + 3.0)), Value(t28862)); t28862; });
continue;
}
}
(void)({ double t28870 = (i_17120 + 3.0); ({ const Value t28869 = (less(A3_17122, Value(250.0), 1) ? A3_17122 : ({ Value t28868 = A3_17122; add(t28868, Value(({ double t28867 = (num(({ Value t28864 = G.GRAIN_231; element(t28864, double(i32(({ double t28863 = (double(i32(i_17120) >> (u32(2.0) & 31)) * 5.0); (t28863 + (double(i32(i_17120) >> (u32(10.0) & 31)) * 211.0)); })) & i32(8191.0))); })) - 0.5); (t28867 * num((less(({ Value t28866 = A3_17122; add(t28866, A3_17122); }), Value(amp_17111), 0) ? ({ Value t28865 = A3_17122; add(t28865, A3_17122); }) : Value(amp_17111)))); }))); })); put(dst_17099, Value(t28870), t28869); t28869; }); });
(void)(x_17123 = Value((num(x_17123) - 128.0)));
(void)(y_17124 = Value((num(y_17124) - 128.0)));
Value n3_17126 = ({ Value t28872 = G.NZ_1577; element(t28872, ({ double t28871 = (num((less(y_17124, Value(0.0), 0) ? Value((-num(y_17124))) : y_17124)) * 129.0); add(Value(t28871), (less(x_17123, Value(0.0), 0) ? Value((-num(x_17123))) : x_17123)); })); });
double v_17127 = double(i32(({ double t28876 = ({ double t28875 = ({ double t28874 = ({ double t28873 = (k0_17117 + (num(x_17123) * kx2_17114)); (t28873 + (num(y_17124) * ky2_17115)); }); (t28874 + (num(n3_17126) * kz_17116)); }); (t28875 - (num(o_17125) * num(ko_17118))); }); (t28876 + ((255.0 - num(A3_17122)) * num(kr_17119))); })) | i32(0.0));
(void)(v_17127 = ((v_17127 < 0.0) ? 0.0 : ((v_17127 > 255.0) ? 255.0 : v_17127)));
(void)(v_17127 = (v_17127 * 3.0));
(void)({ double t28878 = i_17120; ({ const Value t28877 = element(lut_17100, v_17127); put(dst_17099, Value(t28878), t28877); t28877; }); });
(void)({ double t28880 = (i_17120 + 1.0); ({ const Value t28879 = element(lut_17100, (v_17127 + 1.0)); put(dst_17099, Value(t28880), t28879); t28879; }); });
(void)({ double t28882 = (i_17120 + 2.0); ({ const Value t28881 = element(lut_17100, (v_17127 + 2.0)); put(dst_17099, Value(t28882), t28881); t28881; }); });
}
} }
return undefined;
}
// inPool 50566
bool f1797(Value p_17719, double x_17720, double y_17721) { 
if (truthy(({ const Value t29945 = get(p_17719, NM(122), SITE(19699)); !truthy(t29945) ? t29945 : Value(({ double t29944 = (x_17720 * Jsign(num(get(p_17719, NM(122), SITE(19700))))); (t29944 > std::fabs(num(get(p_17719, NM(122), SITE(19701))))); })); }))) {
return false;
}
Value s2_17722 = get(p_17719, NM(131), SITE(19702)); double X_17723 = ({ double t29946 = (x_17720 + (0.05 * std::sin(num(add(Value((y_17721 * 3.9)), s2_17722))))); (t29946 + (0.018 * std::sin((((y_17721 * 8.3) + (x_17720 * 5.0)) + (num(s2_17722) * 2.1))))); }); double Y_17724 = ({ double t29947 = (y_17721 + (0.09 * std::sin((((x_17720 * 4.6) + (y_17721 * 1.9)) + (num(s2_17722) * 1.3))))); (t29947 + (0.025 * std::sin(((x_17720 * 10.0) + (num(s2_17722) * 0.7))))); });
double f3_17725 = 0.0;
{ double j_17726 = 0.0;
for (; (j_17726 < 16.0); (void)(j_17726 = (j_17726 + 4.0))) {
{
double u_17727 = ({ double t29951 = (X_17723 - num(({ Value t29949 = get(p_17719, NM(121), SITE(19703)); element(t29949, j_17726); }))); (t29951 / num(({ Value t29950 = get(p_17719, NM(121), SITE(19704)); element(t29950, (j_17726 + 2.0)); }))); }); double v_17728 = ({ double t29954 = (Y_17724 - num(({ Value t29952 = get(p_17719, NM(121), SITE(19705)); element(t29952, (j_17726 + 1.0)); }))); (t29954 / num(({ Value t29953 = get(p_17719, NM(121), SITE(19706)); element(t29953, (j_17726 + 3.0)); }))); }); double q2_17729 = (1.0 - (((u_17727 * u_17727) + (v_17728 * v_17728)) * 0.25));
if ((q2_17729 > 0.0)) {
(void)(f3_17725 = (f3_17725 + (q2_17729 * q2_17729)));
}
}
} }
return (f3_17725 > 0.5625);
}
// function 54551
Value w1864(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17971 = c.fn->held_()[0]; const double line8_18100 = num(c.fn->held_()[1]); const Value S37_18099 = c.fn->held_()[2];  Value X_18103 = c[0]; Value t_18104 = c[1]; Value i_18105 = c[2]; 
double r_18106 = (0.05 + (0.17 * Jpow(num(({ const Value t30897[] = {sd_17971, Value(1032.0), i_18105}; call(G.hash_228, undefined, t30897, uint32_t(3)); })), 2.2))); double v_18107 = ({ double t30900 = (line8_18100 + (0.5 * num(({ const Value t30898[] = {sd_17971, Value(1010.0), Value((num(X_18103) / 13.0))}; call(G.noise_229, undefined, t30898, uint32_t(3)); })))); (t30900 + ((num(({ const Value t30899[] = {sd_17971, Value(1033.0), i_18105}; call(G.hash_228, undefined, t30899, uint32_t(3)); })) - 0.5) * 0.5)); });
if ((v_18107 < (num(t_18104) - 0.6))) {
(void)({ const Value t30901 = S37_18099; ({ const Value t30902[] = {listed({X_18103, Value(v_18107), Value(r_18106), i_18105})}; invoke(t30901, NM(2), SITE(20169), t30902, uint32_t(1)); }); });
}
return undefined;
}
// tuft3 54759
Value f1885(Value p_18302, Value x_18303, Value y_18304, Value k_18305, bool light5_18306, Value o_18180, Value c2_18181) { Globals& G = *now_; 
double N8_18307 = (2.0 + double(i32((num(get(p_18302, NM(371), SITE(20309))) * 4.0)) | i32(0.0)));
{ double g_18308 = 0.0;
for (; (g_18308 < N8_18307); (g_18308 = (g_18308 + 1.0))) {
{
if (!(less(({ const Value t31129[] = {get(p_18302, NM(135), SITE(20310)), Value((60.0 + g_18308))}; call(G.hash_228, undefined, t31129, uint32_t(2)); }), Value(0.45), 0) == light5_18306)) {
continue;
}
Value X_18309 = add(x_18303, Value((((num(({ const Value t31130[] = {get(p_18302, NM(135), SITE(20311)), Value((64.0 + g_18308))}; call(G.hash_228, undefined, t31130, uint32_t(2)); })) - 0.5) * 5.0) * num(k_18305)))); Value Y_18310 = add(y_18304, Value((((num(({ const Value t31131[] = {get(p_18302, NM(135), SITE(20312)), Value((68.0 + g_18308))}; call(G.hash_228, undefined, t31131, uint32_t(2)); })) - 0.5) * 0.9) * num(k_18305)))); double h4_18311 = (({ Value t31133 = get(o_18180, NM(1029), SITE(20313)); (num(t31133) * (0.6 + (0.7 * num(({ const Value t31132[] = {get(p_18302, NM(135), SITE(20314)), Value((72.0 + g_18308))}; call(G.hash_228, undefined, t31132, uint32_t(2)); }))))); }) * num(k_18305));
if ((h4_18311 < 1.4)) {
continue;
}
{ double e_18312 = (-1.0);
for (; (e_18312 <= 1.0); (e_18312 = (e_18312 + 1.0))) {
{
double w_18313 = (h4_18311 * 0.17);
(void)({ const Value t31135 = c2_18181; ({ const Value t31136[] = {Value((num(add(X_18309, Value(((e_18312 * w_18313) * 1.2)))) - w_18313)), Y_18310}; invoke(t31135, NM(181), SITE(20315), t31136, uint32_t(2)); }); });
(void)({ const Value t31137 = c2_18181; ({ const Value t31138[] = {({ Value t31139 = add(X_18309, Value(((e_18312 * h4_18311) * 0.5))); add(t31139, Value((num(get(o_18180, NM(669), SITE(20316))) * h4_18311))); }), Value((num(Y_18310) - (h4_18311 * (1.0 - ({ double t31140 = (0.25 * e_18312); (t31140 * e_18312); })))))}; invoke(t31137, NM(180), SITE(20317), t31138, uint32_t(2)); }); });
(void)({ const Value t31141 = c2_18181; ({ const Value t31142[] = {add(add(X_18309, Value(((e_18312 * w_18313) * 1.2))), Value(w_18313)), Y_18310}; invoke(t31141, NM(180), SITE(20318), t31142, uint32_t(2)); }); });
(void)({ const Value t31143 = c2_18181; invoke(t31143, NM(179), SITE(20319), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 55142
Value w1909(const Call& c) { (void)c;   const Value z_18446 = c.fn->held_()[0]; const Value e_18445 = c.fn->held_()[1];  Value X_18447 = c[0]; 
return Value((num(add(({ const Value t31371[] = {X_18447}; call(z_18446, undefined, t31371, uint32_t(1)); }), e_18445)) - 0.3));
}
// put7 55991
Value f2010(Value o_19119, Value M7_19120, double grey2_18966, Value land2_18990, Value dusty2_18968, Value share__18975) { Globals& G = *now_; 
double g_19121 = (num(({ Value t32615 = ({ Value t32614 = element(o_19119, 0.0); add(t32614, element(o_19119, 1.0)); }); add(t32615, element(o_19119, 2.0)); })) / 3.0); double r_19122 = ({ Value t32617 = ({ const Value t32616[] = {element(o_19119, 0.0), Value(g_19121), Value(grey2_18966)}; call(G.mix3_225, undefined, t32616, uint32_t(3)); }); (num(t32617) * num(element(M7_19120, 0.0))); }); double e_19123 = ({ Value t32619 = ({ const Value t32618[] = {element(o_19119, 1.0), Value(g_19121), Value(grey2_18966)}; call(G.mix3_225, undefined, t32618, uint32_t(3)); }); (num(t32619) * num(element(M7_19120, 1.0))); }); double b_19124 = ({ Value t32621 = ({ const Value t32620[] = {element(o_19119, 2.0), Value(g_19121), Value(grey2_18966)}; call(G.mix3_225, undefined, t32620, uint32_t(3)); }); (num(t32621) * num(element(M7_19120, 2.0))); });
return listed({({ const Value t32622[] = {element(land2_18990, 0.0), (truthy(dusty2_18968) ? ({ const Value t32623[] = {Value(r_19122), Value((g_19121 * 0.8)), Value((num(dusty2_18968) * 0.5))}; call(G.mix3_225, undefined, t32623, uint32_t(3)); }) : Value(r_19122)), share__18975}; call(G.mix3_225, undefined, t32622, uint32_t(3)); }), ({ const Value t32624[] = {element(land2_18990, 1.0), (truthy(dusty2_18968) ? ({ const Value t32625[] = {Value(e_19123), Value((g_19121 * 0.62)), Value((num(dusty2_18968) * 0.5))}; call(G.mix3_225, undefined, t32625, uint32_t(3)); }) : Value(e_19123)), share__18975}; call(G.mix3_225, undefined, t32624, uint32_t(3)); }), ({ const Value t32626[] = {element(land2_18990, 2.0), (truthy(dusty2_18968) ? ({ const Value t32627[] = {Value(b_19124), Value((g_19121 * 0.4)), Value((num(dusty2_18968) * 0.5))}; call(G.mix3_225, undefined, t32627, uint32_t(3)); }) : Value(b_19124)), share__18975}; call(G.mix3_225, undefined, t32626, uint32_t(3)); })});
}
// h4 57131
Value f2035(double q2_19411, Value world_19402, double n3_19407) { Globals& G = *now_; 
return ({ const Value t33031[] = {get(world_19402, NM(131), SITE(21370)), Value(q2_19411), Value(n3_19407)}; call(G.hash_228, undefined, t33031, uint32_t(3)); });
}
// end 58114
Value f2060(Value i_19890, double to_19891, bool back6_19892, Value k2_19884, double m3_19872, Box* c2_19412, Value world_19414, Box* X02_19547, double dX_19546, Box* PX_19448, Value za_19870, Box* PY_19449, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Value P15_19550, Value V4_19551, Box* yh_19445, Box* H0_19442, Value way3_19865, Value zc_19871) { Globals& G = *now_; 
if (!truthy(k2_19884)) {
return undefined;
}
Value A_3_19893 = f2058(i_19890, k2_19884, PX_19448, X02_19547, dX_19546, za_19870, PY_19449, m3_19872, carX_19443, s2_19435, f3_19433, dz_19425, P15_19550, V4_19551, yh_19445, H0_19442, way3_19865, world_19414); Value B_2_19894 = f2059(i_19890, k2_19884, PX_19448, X02_19547, dX_19546, zc_19871, way3_19865, m3_19872, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, world_19414, P15_19550, V4_19551, yh_19445, H0_19442); double L__19895 = ({ double t34918 = ({ Value t34916 = element(B_2_19894, 0.0); (num(t34916) - num(element(A_3_19893, 0.0))); }); Jhypot(t34918, ({ Value t34917 = element(B_2_19894, 1.0); (num(t34917) - num(element(A_3_19893, 1.0))); })); }); double g_19896 = (1.5 * m3_19872); double N_e_19897 = Jmin(40.0, std::floor((L__19895 / g_19896)));
{ double e_19898 = 1.0;
for (; (e_19898 < N_e_19897); (e_19898 = (e_19898 + 1.0))) {
{
double j_19899 = (back6_19892 ? (N_e_19897 - e_19898) : e_19898); double v2_19900 = ((j_19899 * g_19896) / L__19895);
(void)({ const Value t34920 = c2_19412->v; ({ const Value t34921[] = {({ Value t34927 = ({ const Value t34922[] = {element(A_3_19893, 0.0), element(B_2_19894, 0.0), Value(v2_19900)}; call(G.mix3_225, undefined, t34922, uint32_t(3)); }); add(t34927, Value(({ double t34926 = (((to_19891 * num(k2_19884)) * m3_19872) * 0.8); (t34926 * Jmax(0.0, ({ double t34925 = (0.9 + (1.4 * num(({ const Value t34923[] = {get(world_19414, NM(131), SITE(22648)), Value(1766.0), Value(((j_19899 / 2.1) + (90.0 * Jround((num(add(X02_19547->v, Value((num(i_19890) * dX_19546)))) / dX_19546)))))}; call(G.noise_229, undefined, t34923, uint32_t(3)); })))); (t34925 + (1.1 * (num(({ const Value t34924[] = {get(world_19414, NM(131), SITE(22649)), Value(1767.0), Value((j_19899 + (64.0 * Jround((num(add(X02_19547->v, Value((num(i_19890) * dX_19546)))) / dX_19546)))))}; call(G.hash_228, undefined, t34924, uint32_t(3)); })) - 0.5))); }))); }))); }), ({ const Value t34928[] = {element(A_3_19893, 1.0), element(B_2_19894, 1.0), Value(v2_19900)}; call(G.mix3_225, undefined, t34928, uint32_t(3)); })}; invoke(t34920, NM(180), SITE(22650), t34921, uint32_t(2)); }); });
}
} }
return undefined;
}
// h22 58171
Value f2067(double X_19957, Value R22_19955, Box* land2_19430, double n3_19936, Box* f3_19433, double dx2_19954, Value world_19414) { 
return (truthy(R22_19955) ? ({ Value t35082 = get(R22_19955, NM(197), SITE(22719)); element(t35082, ({ const Value t35080 = land2_19430->v; ({ const Value t35081[] = {Value((n3_19936 + 1.0)), f3_19433->v, Value(Jround((X_19957 / dx2_19954)))}; invoke(t35080, NM(1404), SITE(22720), t35081, uint32_t(3)); }); })); }) : Value(({ Value t35087 = ({ const Value t35083 = world_19414; ({ const Value t35084[] = {Value(X_19957)}; invoke(t35083, NM(40), SITE(22721), t35084, uint32_t(1)); }); }); (num(t35087) - num(({ const Value t35085 = land2_19430->v; ({ const Value t35086[] = {Value(X_19957), Value(30.0)}; invoke(t35085, NM(321), SITE(22722), t35086, uint32_t(2)); }); }))); })));
}
// sees3 57260
Value f2343(Value q2_21887, Box* moves_21883) { 
return Value(function(w2344, "", 0, {Value(reinterpret_cast<uint64_t>(moves_21883), 0), q2_21887}, 2));
}
// function 57276
Value w2351(const Call& c) { (void)c;     Value l_21902 = c[0]; 
return ({ const Value t40021 = ({ const Value t40019 = ({ const Value t40018 = l_21902; invoke(t40018, NM(1086), SITE(25549), nullptr, uint32_t(0)); }); ({ const Value t40020[] = {TX(1451)}; invoke(t40019, NM(20), SITE(25550), t40020, uint32_t(1)); }); }); invoke(t40021, NM(217), SITE(25551), nullptr, uint32_t(0)); });
}
// laneZ3 60922
Value f2420(Value o_22259, Value world_19414) { 
return ({ const Value t40372 = world_19414; ({ const Value t40373[] = {get(o_22259, NM(77), SITE(25762)), get(o_22259, NM(53), SITE(25763)), get(o_22259, NM(139), SITE(25764))}; invoke(t40372, NM(133), SITE(25765), t40373, uint32_t(3)); }); });
}
Value w2420(const Call& c) { (void)c; const Value world_19414 = c.fn->held_()[0]; return Value(f2420(c[0], world_19414)); }
// function 61545
Value w2433(const Call& c) { (void)c;   const Value T6_22312 = c.fn->held_()[0]; const Value x_22303 = c.fn->held_()[1]; const Value dir_22296 = c.fn->held_()[2]; const double lean5_22315 = num(c.fn->held_()[3]);  Value a2_22334 = c[0]; 
return ({ const Value t40503 = listed({get(T6_22312, NM(239), SITE(25885)), get(T6_22312, NM(240), SITE(25886))}); ({ const Value t40504[] = {Value(function(w2434, "", 1, {x_22303, dir_22296, a2_22334, Value(lean5_22315)}, 2))}; invoke(t40503, NM(16), SITE(25887), t40504, uint32_t(1)); }); });
}
// free4 61654
Value f2450(double l2_22438, double t_22439, Value r_22440, double b2_22441, Value ax2_22395, double ay2_22396) { Globals& G = *now_; 
return ({ const Value t40767[] = {Value(((({ double t40768 = ((l2_22438 - num(ax2_22395)) - 4.0); Jmax(Jmax(Jmax(t40768, ((num(ax2_22395) - 4.0) - num(r_22440))), ((t_22439 - ay2_22396) + 1.0)), ((ay2_22396 - 8.0) - b2_22441)); }) - 0.5) / 6.0))}; call(G.clamp4_224, undefined, t40767, uint32_t(1)); });
}
// function 62789
Value w2470(const Call& c) { (void)c;   const Value c2_22496 = c.fn->held_()[0];  Value p_22518 = c[0]; 
return ({ const Value t40996 = c2_22496; ({ Arr* t40997 = array(1); spread(t40997, p_22518); const Value t40997r = invoke(t40996, NM(180), SITE(26270), t40997->a, uint32_t(t40997->n)); keep(t40997); t40997r; }); });
}
// r 66645
Value f2576(double q3_23257, Value sd_23240, Box* j_23247, Value n3_23229) { Globals& G = *now_; 
return ({ const Value t42449[] = {sd_23240, Value((1795.0 + q3_23257)), j_23247->v, n3_23229}; call(G.hash_228, undefined, t42449, uint32_t(4)); });
}
// granite 66668
Value f2577(Value K_23260, Value n3_23261, Value z_23262, Value i0_23263, Value N8_23264, Value x02_23265, Value dx_23266) { Globals& G = *now_; 
const Value t42450 = K_23260; needObject(t42450); Value c2_23267 = get(t42450, NM(154), SITE(27188)); Value css12_23268 = get(t42450, NM(248), SITE(27189)); Value mixc17_23269 = get(t42450, NM(249), SITE(27190)); Value L3_23270 = get(t42450, NM(186), SITE(27191)); Value sd_23271 = get(get(K_23260, NM(144), SITE(27192)), NM(131), SITE(27193)); double G17_23272 = (num(z_23262) * 0.34); double m3_23273 = ({ Value t42451 = get(K_23260, NM(196), SITE(27194)); (num(t42451) / num(add(z_23262, get(K_23260, NM(300), SITE(27195))))); }); Value on13_23274 = ({ const Value t42452[] = {K_23260, TX(1949)}; call(G.share2_2147, undefined, t42452, uint32_t(2)); }); double a2_23275 = (std::floor(((num(i0_23263) * num(dx_23266)) / G17_23272)) - 1.0); double b_23276 = (std::ceil(((num(add(i0_23263, N8_23264)) * num(dx_23266)) / G17_23272)) + 1.0); Value base10_23277 = ({ const Value t42453 = K_23260; ({ const Value t42454[] = {z_23262, ({ const Value t42455 = K_23260; ({ const Value t42456[] = {({ const Value t42457 = L3_23270; ({ const Value t42458[] = {listed({Value(196.0), Value(160.0), Value(128.0)})}; invoke(t42457, NM(282), SITE(27196), t42458, uint32_t(1)); }); }), Value(0.5)}; invoke(t42455, NM(296), SITE(27197), t42456, uint32_t(2)); }); })}; invoke(t42453, NM(299), SITE(27198), t42454, uint32_t(2)); }); }); Value dark5_23278 = ({ const Value t42459[] = {base10_23277, get(L3_23270, NM(78), SITE(27199)), Value(0.45)}; call(mixc17_23269, undefined, t42459, uint32_t(3)); }); Value sun_23279 = ({ const Value t42460[] = {K_23260}; call(G.sunSide_2107, undefined, t42460, uint32_t(1)); });
{ Box* g_23280 = box(Value(a2_23275));
for (bool t42461 = false;; t42461 = true) { if (t42461) { g_23280 = box(g_23280->v); (g_23280->v = Value((num(g_23280->v) + 1.0)));
 } if (!less(g_23280->v, Value(b_23276), 2)) break;
{

if (less(f2578(0.0, sd_23271, g_23280, n3_23261), Value(0.5), 1)) {
continue;
}
double X_23282 = (num(({ Value t42462 = add(g_23280->v, Value(0.2)); add(t42462, Value((0.6 * num(f2578(1.0, sd_23271, g_23280, n3_23261))))); })) * G17_23272);
if (less(({ const Value t42463[] = {Value(X_23282)}; call(on13_23274, undefined, t42463, uint32_t(1)); }), Value(0.8), 0)) {
continue;
}
Value y02_23283 = add(({ const Value t42464 = K_23260; ({ const Value t42465[] = {({ const Value t42466 = get(K_23260, NM(78), SITE(27200)); ({ const Value t42467[] = {Value(X_23282), z_23262}; invoke(t42466, NM(53), SITE(27201), t42467, uint32_t(2)); }); }), z_23262}; invoke(t42464, NM(312), SITE(27202), t42465, uint32_t(2)); }); }), Value(2.0)); Value x_23284 = ({ const Value t42468 = K_23260; ({ const Value t42469[] = {Value(X_23282), z_23262}; invoke(t42468, NM(311), SITE(27203), t42469, uint32_t(2)); }); }); double w_23285 = ((num(z_23262) * (0.07 + (0.1 * num(f2578(2.0, sd_23271, g_23280, n3_23261))))) * m3_23273); double h4_23286 = (w_23285 * (0.24 + (0.3 * num(f2578(3.0, sd_23271, g_23280, n3_23261))))); double k_23287 = 9.0;
if (((({ Value t42470 = add(x_23284, Value(w_23285)); less(t42470, get(get(K_23260, NM(107), SITE(27204)), NM(7), SITE(27205)), 0); }) || ({ double t42471 = (num(x_23284) - w_23285); less(Value(t42471), get(K_23260, NM(315), SITE(27206)), 1); })) || (w_23285 < 5.0))) {
continue;
}
Value l_23288 = Value(array());
{ double e_23290 = 0.0;
for (; (e_23290 < k_23287); (e_23290 = (e_23290 + 1.0))) {
{
double u_23291 = ((((e_23290 + 0.5) / k_23287) * 2.0) - 1.0); double up6_23292 = (std::sqrt((1.0 - (u_23291 * u_23291))) * (0.5 + (0.5 * num(({ const Value t42473[] = {sd_23271, g_23280->v, Value(e_23290), n3_23261}; call(G.hash_228, undefined, t42473, uint32_t(4)); })))));
{ double q2_23293 = 0.0;
for (; (q2_23293 < 2.0); (q2_23293 = (q2_23293 + 1.0))) {
(void)({ const Value t42475 = l_23288; ({ const Value t42476[] = {listed({add(x_23284, Value(((u_23291 * w_23285) * 0.9))), Value((num(y02_23283) - ((h4_23286 * up6_23292) * (truthy(q2_23293) ? 0.42 : 0.86)))), Value((w_23285 * (0.13 + (0.1 * num(({ const Value t42477[] = {sd_23271, g_23280->v, Value(({ double t42478 = e_23290; (t42478 + (20.0 * q2_23293)); }))}; call(G.hash_228, undefined, t42477, uint32_t(3)); })))))), Value((h4_23286 * (0.2 + (0.16 * num(({ const Value t42479[] = {sd_23271, g_23280->v, Value(({ double t42480 = (e_23290 + 50.0); (t42480 + q2_23293); }))}; call(G.hash_228, undefined, t42479, uint32_t(3)); }))))))})}; invoke(t42475, NM(2), SITE(27207), t42476, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t42481 = l_23288; ({ const Value t42482[] = {Value(function(w2579, "", 2, {}, 2))}; invoke(t42481, NM(67), SITE(27208), t42482, uint32_t(1)); }); });
for (Walk t42483(l_23288); t42483.next();) { const Value t42484 = listOf(t42483.now()); Value cx_23296 = element(t42484, 0.0); Value cy_23297 = element(t42484, 1.0); Value rx_23298 = element(t42484, 2.0); Value ry_23299 = element(t42484, 3.0);
{
(void)({ const Value t42485 = c2_23267; invoke(t42485, NM(174), SITE(27209), nullptr, uint32_t(0)); });
(void)({ const Value t42486 = c2_23267; ({ const Value t42487[] = {cx_23296, cy_23297, rx_23298, ry_23299, Value(0.0), Value(0.0), Value(G.TAU7_420)}; invoke(t42486, NM(175), SITE(27210), t42487, uint32_t(7)); }); });
(void)({ const Value t42488 = c2_23267; ({ const Value t42489[] = {Value((num(cx_23296) - num(rx_23298))), cy_23297, Value((2.0 * num(rx_23298))), Value(Jmax(0.0, (num(y02_23283) - num(cy_23297))))}; invoke(t42488, NM(229), SITE(27211), t42489, uint32_t(4)); }); });
(void)({ const Value t42491 = ({ const Value t42490[] = {base10_23277}; call(css12_23268, undefined, t42490, uint32_t(1)); }); set(c2_23267, NM(25), t42491, SITE(27212)); t42491; });
(void)({ const Value t42492 = c2_23267; invoke(t42492, NM(176), SITE(27213), nullptr, uint32_t(0)); });
(void)({ const Value t42493 = c2_23267; invoke(t42493, NM(174), SITE(27214), nullptr, uint32_t(0)); });
(void)({ const Value t42494 = c2_23267; ({ const Value t42495[] = {Value((num(cx_23296) - ((num(sun_23279) * num(rx_23298)) * 0.3))), add(cy_23297, Value((num(ry_23299) * 0.28))), Value((num(rx_23298) * 0.7)), Value((num(ry_23299) * 0.7)), Value(0.0), Value(0.0), Value(G.TAU7_420)}; invoke(t42494, NM(175), SITE(27215), t42495, uint32_t(7)); }); });
(void)({ const Value t42497 = ({ const Value t42496[] = {dark5_23278, Value(0.42)}; call(css12_23268, undefined, t42496, uint32_t(2)); }); set(c2_23267, NM(25), t42497, SITE(27216)); t42497; });
(void)({ const Value t42498 = c2_23267; invoke(t42498, NM(176), SITE(27217), nullptr, uint32_t(0)); });
if (less(rx_23298, Value(6.0), 1)) {
{
(void)({ const Value t42499 = c2_23267; invoke(t42499, NM(174), SITE(27218), nullptr, uint32_t(0)); });
(void)({ const Value t42500 = c2_23267; ({ const Value t42501[] = {cx_23296, cy_23297, rx_23298, ry_23299, Value(0.0), Value((M_PI * 1.02)), Value((M_PI * 1.98))}; invoke(t42500, NM(175), SITE(27219), t42501, uint32_t(7)); }); });
(void)({ const Value t42504 = ({ const Value t42502[] = {({ const Value t42503[] = {base10_23277, G.BLACK2_423, Value(0.5)}; call(mixc17_23269, undefined, t42503, uint32_t(3)); }), Value(0.45)}; call(css12_23268, undefined, t42502, uint32_t(2)); }); set(c2_23267, NM(173), t42504, SITE(27220)); t42504; });
(void)({ const double t42505 = 0.8; set(c2_23267, NM(177), Value(t42505), SITE(27221)); t42505; });
(void)({ const Value t42506 = c2_23267; invoke(t42506, NM(178), SITE(27222), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 71675
Value w2666(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_23862 = c.fn->held_()[0]; const Value d_23863 = c.fn->held_()[1];  Value P15_23864 = c[0]; Value r_23865 = c[1]; Value i_23866 = c[2]; Value X_23867 = c[3]; Value Q5_23868 = c[4]; Value K2_23869 = c[5]; Value on13_23870 = c[6]; 
Value town2_23871 = ({ const Value t43700[] = {K2_23869, X_23867}; call(G.townAt_397, undefined, t43700, uint32_t(2)); }); Value sorts_23872 = listed({Value(3.0), Value(5.0), Value(7.0), Value(5.0), Value(3.0), Value(7.0)}); Value own9_23873 = ({ const Value t43702 = ({ const Value t43701[] = {get(K2_23869, NM(144), SITE(27921)), town2_23871, Value(26.0), Value(18.0), Value(4.0)}; call(G.once_396, undefined, t43701, uint32_t(5)); }); ({ const Value t43703[] = {i_23866}; invoke(t43702, NM(372), SITE(27922), t43703, uint32_t(1)); }); }); double turn5_23874 = double(i32((num(({ const Value t43704[] = {get(get(K2_23869, NM(144), SITE(27923)), NM(131), SITE(27924)), Value(1911.0), Value(double(i32(num(get(town2_23871, NM(77), SITE(27925)))) | i32(0.0)))}; call(G.hash_228, undefined, t43704, uint32_t(3)); })) * 16.0)) | i32(0.0)); Value o_23875 = (equal(own9_23873, Value(6.0)) ? Value(4.0) : (equal(own9_23873, Value(11.0)) ? Value(6.0) : (less(own9_23873, Value(0.0), 3) ? Value(((Jmod(num(own9_23873), 3.0) == 1.0) ? 1.0 : (equal(own9_23873, Value(9.0)) ? 2.0 : 0.0))) : element(sorts_23872, Jmod((Jmod(num(i_23866), 6.0) + 6.0), 6.0))))); Value C6_23876 = ({ Value t43706 = G.NEON2_2078; element(t43706, ({ Value t43705 = G.COLS2_2111; element(t43705, Jmod((Jmod(num(i_23866), 6.0) + 6.0), 6.0)); })); }); Value D10_23877 = ({ Value t43708 = G.NEON2_2078; element(t43708, ({ Value t43707 = G.COLS2_2111; element(t43707, Jmod((Jmod(((num(i_23866) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); });
if (less(o_23875, Value(3.0), 0)) {
{
double h4_23878 = (10.0 + (4.0 * num(({ const Value t43709[] = {Value(1.0)}; call(r_23865, undefined, t43709, uint32_t(1)); })))); Value n3_23879 = ({ Value t43712 = G.NAMES6_2290; element(t43712, Jmod(({ double t43711 = ({ Value t43710 = add(own9_23873, Value(turn5_23874)); (num(t43710) - double(less(own9_23873, Value(6.0), 1))); }); (t43711 - double(less(own9_23873, Value(11.0), 1))); }), 16.0)); });
(void)f2661(K2_23869, P15_23864, 1.0, 23.0, h4_23878, C6_23876, D10_23877, n3_23879, Value(double(i32(num(i_23866)) & i32(1023.0))));
if (equal(o_23875, Value(1.0))) {
{
(void)({ const Value t43713 = P15_23864; ({ const Value t43714[] = {listed({listed({listed({Value(4.0), Value((h4_23878 - 2.0))}), listed({Value(4.0), Value((h4_23878 + 11.0))})})}), listed({Value(150.0), Value(150.0), Value(154.0)}), Value(2.0)}; invoke(t43713, NM(261), SITE(27926), t43714, uint32_t(3)); }); });
(void)({ const Value t43715 = P15_23864; ({ const Value t43716[] = {Value(2.4), Value(h4_23878), Value(3.2), Value(11.0), listed({Value(58.0), Value(46.0), Value(70.0)})}; invoke(t43715, NM(107), SITE(27927), t43716, uint32_t(5)); }); });
(void)({ const Value t43717[] = {K2_23869, P15_23864, ({ const Value t43724 = element(({ const Value t43722 = ({ const Value t43720 = ({ const Value t43718 = n3_23879; ({ const Value t43719[] = {TX(1993), TX(2)}; invoke(t43718, NM(1561), SITE(27928), t43719, uint32_t(2)); }); }); ({ const Value t43721[] = {TX(220)}; invoke(t43720, NM(20), SITE(27929), t43721, uint32_t(1)); }); }); ({ const Value t43723[] = {Value(function(w2667, "", 2, {}, 2))}; invoke(t43722, NM(67), SITE(27930), t43723, uint32_t(1)); }); }), 0.0); ({ const Value t43725[] = {Value(0.0), Value(10.0)}; invoke(t43724, NM(226), SITE(27931), t43725, uint32_t(2)); }); }), Value(4.0), Value((h4_23878 + 10.8)), Value(Jmin(1.42, ((10.4 / num(lengthOf(element(({ const Value t43730 = ({ const Value t43728 = ({ const Value t43726 = n3_23879; ({ const Value t43727[] = {TX(1993), TX(2)}; invoke(t43726, NM(1561), SITE(27932), t43727, uint32_t(2)); }); }); ({ const Value t43729[] = {TX(220)}; invoke(t43728, NM(20), SITE(27933), t43729, uint32_t(1)); }); }); ({ const Value t43731[] = {Value(function(w2668, "", 2, {}, 2))}; invoke(t43730, NM(67), SITE(27934), t43731, uint32_t(1)); }); }), 0.0), SITE(27935)))) * 0.96))), D10_23877, on13_23870}; call(G.down_2283, undefined, t43717, uint32_t(8)); });
(void)({ const Value t43732[] = {K2_23869, P15_23864, listed({listed({listed({Value(2.4), Value(h4_23878)}), listed({Value(2.4), Value((h4_23878 + 11.0))}), listed({Value(5.6), Value((h4_23878 + 11.0))}), listed({Value(5.6), Value(h4_23878)})})}), C6_23876, Value(1.6)}; call(G.tube3_2083, undefined, t43732, uint32_t(5)); });
}
} else {
if (equal(o_23875, Value(2.0))) {
(void)({ const Value t43733[] = {K2_23869, P15_23864, Value(function(w2669, "", 2, {Value(h4_23878), C6_23876}, 2))}; call(G.alive_1869, undefined, t43733, uint32_t(3)); });
}
}
}
} else {
if (equal(o_23875, Value(3.0))) {
{
(void)({ const Value t43734 = P15_23864; ({ const Value t43735[] = {Value(0.0), Value(0.0), Value(25.0), Value(6.4), ({ Value t43737 = listed({listed({Value(206.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(206.0), Value(178.0)}), listed({Value(176.0), Value(196.0), Value(186.0)}), listed({Value(214.0), Value(156.0), Value(132.0)})}); element(t43737, double(i32((num(({ const Value t43736[] = {Value(6.0)}; call(r_23865, undefined, t43736, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t43734, NM(107), SITE(27936), t43735, uint32_t(5)); }); });
{ double f3_23886 = 0.0;
for (; (f3_23886 < 2.0); (f3_23886 = (f3_23886 + 1.0))) {
{ double e_23887 = 0.0;
for (; (e_23887 < 6.0); (e_23887 = (e_23887 + 1.0))) {
{
(void)({ const Value t43740 = P15_23864; ({ const Value t43741[] = {Value((1.0 + (e_23887 * 4.0))), Value(((f3_23886 * 3.1) + 0.2)), Value(1.0), Value(2.1), ({ Value t43743 = listed({listed({Value(66.0), Value(110.0), Value(116.0)}), listed({Value(176.0), Value(84.0), Value(60.0)}), listed({Value(96.0), Value(74.0), Value(110.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t43743, double(i32((num(({ const Value t43742[] = {Value(7.0)}; call(r_23865, undefined, t43742, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t43740, NM(107), SITE(27937), t43741, uint32_t(5)); }); });
(void)({ const Value t43744 = P15_23864; ({ const Value t43745[] = {Value((2.4 + (e_23887 * 4.0))), Value(((f3_23886 * 3.1) + 1.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t43747 = ({ double t43746 = (double(i32(num(i_23866)) & i32(127.0)) * 7.0); (t43746 + (f3_23886 * 6.0)); }); (t43747 + e_23887); }))}; invoke(t43744, NM(269), SITE(27938), t43745, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t43748 = P15_23864; ({ const Value t43749[] = {Value((-0.3)), Value(3.0), Value(25.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t43748, NM(107), SITE(27939), t43749, uint32_t(5)); }); });
(void)({ const Value t43750 = P15_23864; ({ const Value t43751[] = {({ const Value t43754 = ({ const Value t43752 = global(NM(169), SITE(27940)); ({ const Value t43753[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w2670, "", 2, {}, 2))}; invoke(t43752, NM(125), SITE(27941), t43753, uint32_t(2)); }); }); ({ const Value t43755[] = {listed({listed({listed({Value(0.0), Value(4.12)}), listed({Value(25.0), Value(4.12)})})})}; invoke(t43754, NM(402), SITE(27942), t43755, uint32_t(1)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t43750, NM(261), SITE(27943), t43751, uint32_t(3)); }); });
(void)({ const Value t43756 = P15_23864; ({ const Value t43757[] = {Value(20.0), Value(0.0), Value(0.6), Value(12.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t43756, NM(107), SITE(27944), t43757, uint32_t(5)); }); });
{
Value q2_23890 = ({ Value t43759 = listed({listed({Value(176.0), Value(62.0), Value(60.0)}), listed({Value(40.0), Value(84.0), Value(112.0)}), listed({Value(150.0), Value(100.0), Value(40.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t43759, double(i32((num(({ const Value t43758[] = {Value(8.0)}; call(r_23865, undefined, t43758, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double e_23891 = double(i32((num(({ const Value t43760[] = {Value(9.0)}; call(r_23865, undefined, t43760, uint32_t(1)); })) * 3.0)) | i32(0.0));
(void)({ const Value t43761 = P15_23864; ({ const Value t43762[] = {((e_23891 == 0.0) ? listed({listed({Value(15.4), Value(8.0)}), listed({Value(16.6), Value(12.6)}), listed({Value(24.0), Value(13.4)}), listed({Value(25.2), Value(9.0)})}) : ((e_23891 == 1.0) ? listed({listed({Value(16.0), Value(8.0)}), listed({Value(16.0), Value(13.0)}), listed({Value(24.6), Value(13.0)}), listed({Value(24.6), Value(8.0)})}) : listed({listed({Value(15.2), Value(10.4)}), listed({Value(17.0), Value(13.0)}), listed({Value(23.6), Value(13.0)}), listed({Value(25.4), Value(10.4)}), listed({Value(23.6), Value(8.0)}), listed({Value(17.0), Value(8.0)})}))), q2_23890}; invoke(t43761, NM(260), SITE(27945), t43762, uint32_t(2)); }); });
}
(void)({ const Value t43763[] = {K2_23869, P15_23864, TX(1933), Value(20.3), Value(10.0), Value(2.0), get(G.NEON2_2078, NM(347), SITE(27946)), on13_23870}; call(G.word2_2282, undefined, t43763, uint32_t(8)); });
(void)({ const Value t43764[] = {K2_23869, P15_23864, (less(({ const Value t43765[] = {Value(5.0)}; call(r_23865, undefined, t43765, uint32_t(1)); }), Value(0.5), 0) ? TX(1979) : TX(1994)), Value(20.3), Value(8.6), Value(0.8), get(G.NEON2_2078, NM(1562), SITE(27947))}; call(G.word2_2282, undefined, t43764, uint32_t(7)); });
(void)({ const Value t43766[] = {K2_23869, P15_23864, Value(15.6), Value(8.0), Value(25.0), Value(8.9), Value(12.0)}; call(G.bulbs_2281, undefined, t43766, uint32_t(7)); });
(void)({ const Value t43767[] = {K2_23869, P15_23864, Value(function(w2671, "", 1, {X_23867, r_23865}, 2))}; call(G.alive_1869, undefined, t43767, uint32_t(3)); });
}
} else {
if (equal(o_23875, Value(4.0))) {
{
(void)({ const Value t43768 = P15_23864; ({ const Value t43769[] = {Value(2.0), Value(0.0), Value(9.0), Value(5.0), listed({Value(236.0), Value(230.0), Value(222.0)})}; invoke(t43768, NM(107), SITE(27948), t43769, uint32_t(5)); }); });
(void)({ const Value t43770 = P15_23864; ({ const Value t43771[] = {listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})}), ({ const Value t43772 = P15_23864; ({ const Value t43773[] = {listed({Value(206.0), Value(210.0), Value(216.0)})}; invoke(t43772, NM(264), SITE(27949), t43773, uint32_t(1)); }); })}; invoke(t43770, NM(260), SITE(27950), t43771, uint32_t(2)); }); });
(void)({ const Value t43774 = P15_23864; ({ const Value t43775[] = {listed({listed({Value(5.7), Value(0.0)}), listed({Value(5.7), Value(2.3)}), listed({Value(6.5), Value(3.0)}), listed({Value(7.3), Value(2.3)}), listed({Value(7.3), Value(0.0)})}), listed({Value(150.0), Value(90.0), Value(80.0)})}; invoke(t43774, NM(260), SITE(27951), t43775, uint32_t(2)); }); });
Value h4_23893 = listed({listed({Value(6.5), Value(5.0)}), listed({Value(5.5), Value(6.0)}), listed({Value(5.6), Value(6.8)}), listed({Value(6.1), Value(6.9)}), listed({Value(6.5), Value(6.4)}), listed({Value(6.9), Value(6.9)}), listed({Value(7.4), Value(6.8)}), listed({Value(7.5), Value(6.0)}), listed({Value(6.5), Value(5.0)})});
(void)({ const Value t43776[] = {K2_23869, P15_23864, listed({h4_23893, listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})})}), get(G.NEON2_2078, NM(835), SITE(27952)), Value(1.8)}; call(G.tube3_2083, undefined, t43776, uint32_t(5)); });
(void)({ const Value t43777 = P15_23864; ({ const Value t43778[] = {Value(13.0), Value(0.0), Value(0.4), Value(7.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t43777, NM(107), SITE(27953), t43778, uint32_t(5)); }); });
(void)({ const Value t43779 = P15_23864; ({ const Value t43780[] = {Value(12.6), Value(4.6), Value(11.4), Value(4.4), listed({Value(96.0), Value(52.0), Value(84.0)})}; invoke(t43779, NM(107), SITE(27954), t43780, uint32_t(5)); }); });
(void)({ const Value t43781[] = {K2_23869, P15_23864, TX(1995), Value(18.3), Value(7.0), Value(1.5), get(G.NEON2_2078, NM(835), SITE(27955)), on13_23870}; call(G.word2_2282, undefined, t43781, uint32_t(8)); });
(void)({ const Value t43782[] = {K2_23869, P15_23864, TX(1996), Value(18.3), Value(5.4), Value(0.9), get(G.NEON2_2078, NM(347), SITE(27956))}; call(G.word2_2282, undefined, t43782, uint32_t(7)); });
(void)({ const Value t43783[] = {P15_23864, Value(24.6), Value(0.0), Value(9.0), Value(double(i32(num(i_23866)) & i32(15.0)))}; call(G.palm2_1962, undefined, t43783, uint32_t(5)); });
{ double e_23894 = 0.0;
for (; (e_23894 < 5.0); (e_23894 = (e_23894 + 1.0))) {
(void)({ const Value t43785 = P15_23864; ({ const Value t43786[] = {Value((14.0 + (e_23894 * 2.0))), Value(0.0), Value(0.8), TX(92), Value(e_23894)}; invoke(t43785, NM(276), SITE(27957), t43786, uint32_t(5)); }); });
} }
}
} else {
if (equal(o_23875, Value(5.0))) {
{
double h4_23895 = 7.6;
(void)({ const Value t43787 = P15_23864; ({ const Value t43788[] = {Value(0.0), Value(0.0), Value(25.6), Value(h4_23895), ({ Value t43790 = listed({listed({Value(116.0), Value(100.0), Value(104.0)}), listed({Value(150.0), Value(96.0), Value(78.0)}), listed({Value(166.0), Value(154.0), Value(136.0)}), listed({Value(92.0), Value(104.0), Value(112.0)})}); element(t43790, double(i32((num(({ const Value t43789[] = {Value(6.0)}; call(r_23865, undefined, t43789, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t43787, NM(107), SITE(27958), t43788, uint32_t(5)); }); });
{ double e_23896 = 0.0;
for (; (e_23896 < 4.0); (e_23896 = (e_23896 + 1.0))) {
{
double a2_23897 = (0.5 + (e_23896 * 6.3)); Value cc_23898 = ({ Value t43793 = G.NEON2_2078; element(t43793, ({ Value t43792 = G.COLS2_2111; element(t43792, Jmod((Jmod(num(add(i_23866, Value(e_23896))), 6.0) + 6.0), 6.0)); })); });
Value what_23899 = ({ Value t43796 = G.SIDE5_2291; element(t43796, Jmod((Jmod(({ double t43795 = ({ double t43794 = (std::floor((num(i_23866) / 6.0)) * 8.0); (t43794 + ((Jmod((Jmod(num(i_23866), 6.0) + 6.0), 6.0) == 1.0) ? 0.0 : 4.0)); }); (t43795 + e_23896); }), 16.0) + 16.0), 16.0)); });
(void)({ const Value t43797 = P15_23864; ({ const Value t43798[] = {Value(a2_23897), Value(0.3), Value(5.6), Value(2.9), ({ const Value t43799 = K2_23869; ({ const Value t43800[] = {({ const Value t43801 = K2_23869; ({ const Value t43802[] = {({ const Value t43803 = L3_23862; ({ const Value t43804[] = {listed({Value(70.0), Value(76.0), Value(86.0)})}; invoke(t43803, NM(282), SITE(27959), t43804, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t43805 = L3_23862; ({ const Value t43806[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t43805, NM(126), SITE(27960), t43806, uint32_t(4)); }); }))))}; invoke(t43801, NM(249), SITE(27961), t43802, uint32_t(3)); }); })}; invoke(t43799, NM(248), SITE(27962), t43800, uint32_t(1)); }); })}; invoke(t43797, NM(107), SITE(27963), t43798, uint32_t(5)); }); });
(void)({ const Value t43807[] = {K2_23869, P15_23864, Value(a2_23897), Value(0.3), Value(5.6), Value(2.9), made(SHAPE(41), {what_23899, Value(({ double t43808 = (num(i_23866) * 4.0); (t43808 + e_23896); })), ({ const Value t43809 = L3_23862; ({ const Value t43810[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t43809, NM(126), SITE(27964), t43810, uint32_t(4)); }); })})}; call(G.goods_6312, undefined, t43807, uint32_t(7)); });
(void)({ const Value t43811 = P15_23864; ({ const Value t43812[] = {Value((a2_23897 - 0.1)), Value(3.5), Value(5.8), Value(1.7), listed({Value(44.0), Value(42.0), Value(54.0)})}; invoke(t43811, NM(107), SITE(27965), t43812, uint32_t(5)); }); });
(void)({ const Value t43813[] = {K2_23869, P15_23864, what_23899, Value((a2_23897 + 2.8)), Value(3.8), Value(1.2), cc_23898, ((e_23896 == 1.0) ? on13_23870 : Value(1.0))}; call(G.word2_2282, undefined, t43813, uint32_t(8)); });
}
} }
(void)({ const Value t43814 = P15_23864; ({ const Value t43815[] = {Value(1.4), Value(5.6), Value(9.0), Value(1.0), Value(2.7), Value(0.0), Value(1.4), Value(1.4), Value(double(i32(num(i_23866)) & i32(255.0)))}; invoke(t43814, NM(269), SITE(27966), t43815, uint32_t(9)); }); });
}
} else {
if (equal(o_23875, Value(6.0))) {
{
(void)({ const Value t43816 = P15_23864; ({ const Value t43817[] = {Value(1.0), Value(0.0), Value(22.0), Value(9.0), listed({Value(84.0), Value(66.0), Value(96.0)})}; invoke(t43816, NM(107), SITE(27967), t43817, uint32_t(5)); }); });
(void)({ const Value t43818 = P15_23864; ({ const Value t43819[] = {listed({listed({Value(0.0), Value(3.6)}), listed({Value(0.0), Value(6.6)}), listed({Value(24.0), Value(6.6)}), listed({Value(24.0), Value(3.6)})}), ({ const Value t43820 = K2_23869; ({ const Value t43821[] = {({ const Value t43822 = K2_23869; ({ const Value t43823[] = {({ const Value t43824 = L3_23862; ({ const Value t43825[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t43824, NM(282), SITE(27968), t43825, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.85 * num(d_23863)))}; invoke(t43822, NM(249), SITE(27969), t43823, uint32_t(3)); }); })}; invoke(t43820, NM(248), SITE(27970), t43821, uint32_t(1)); }); })}; invoke(t43818, NM(260), SITE(27971), t43819, uint32_t(2)); }); });
(void)({ const Value t43826 = P15_23864; ({ const Value t43827[] = {({ Value t43829 = listed({TX(1997), TX(1998), TX(1999)}); element(t43829, double(i32((num(({ const Value t43828[] = {Value(3.0)}; call(r_23865, undefined, t43828, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(12.0), Value(4.7), Value(1.2), listed({Value(60.0), Value(36.0), Value(44.0)})}; invoke(t43826, NM(37), SITE(27972), t43827, uint32_t(5)); }); });
(void)({ const Value t43830[] = {K2_23869, P15_23864, Value(0.0), Value(6.9), Value(24.0), Value(6.9), Value(26.0)}; call(G.bulbs_2281, undefined, t43830, uint32_t(7)); });
(void)({ const Value t43831[] = {K2_23869, P15_23864, Value(0.0), Value(3.4), Value(24.0), Value(3.4), Value(26.0)}; call(G.bulbs_2281, undefined, t43831, uint32_t(7)); });
(void)({ const Value t43832 = P15_23864; ({ const Value t43833[] = {Value(9.6), Value(6.6), Value(4.8), Value(12.0), listed({Value(150.0), Value(54.0), Value(74.0)})}; invoke(t43832, NM(107), SITE(27973), t43833, uint32_t(5)); }); });
(void)({ const Value t43834[] = {K2_23869, P15_23864, TX(2000), Value(12.0), Value(18.2), Value(1.56), get(G.NEON2_2078, NM(924), SITE(27974)), on13_23870}; call(G.down_2283, undefined, t43834, uint32_t(8)); });
(void)({ const Value t43835[] = {K2_23869, P15_23864, listed({listed({listed({Value(9.6), Value(6.6)}), listed({Value(9.6), Value(18.6)}), listed({Value(14.4), Value(18.6)}), listed({Value(14.4), Value(6.6)})})}), get(G.NEON2_2078, NM(1563), SITE(27975)), Value(1.8)}; call(G.tube3_2083, undefined, t43835, uint32_t(5)); });
(void)({ const Value t43836 = P15_23864; ({ const Value t43837[] = {Value(4.0), Value(0.0), Value(16.0), Value(2.8), ({ const Value t43838 = K2_23869; ({ const Value t43839[] = {({ const Value t43840 = K2_23869; ({ const Value t43841[] = {({ const Value t43842 = L3_23862; ({ const Value t43843[] = {listed({Value(70.0), Value(56.0), Value(56.0)})}; invoke(t43842, NM(282), SITE(27976), t43843, uint32_t(1)); }); }), G.WARM4_422, Value((0.8 * num(({ const Value t43844 = L3_23862; ({ const Value t43845[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t43844, NM(126), SITE(27977), t43845, uint32_t(4)); }); }))))}; invoke(t43840, NM(249), SITE(27978), t43841, uint32_t(3)); }); })}; invoke(t43838, NM(248), SITE(27979), t43839, uint32_t(1)); }); }), Value(false)}; invoke(t43836, NM(107), SITE(27980), t43837, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t43846 = P15_23864; ({ const Value t43847[] = {Value(0.0), Value(0.0), Value(25.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(130.0)})}; invoke(t43846, NM(107), SITE(27981), t43847, uint32_t(5)); }); });
(void)({ const Value t43848[] = {P15_23864, Value(3.0), Value(0.0), Value(11.0), Value(double(i32(num(i_23866)) & i32(15.0)))}; call(G.palm2_1962, undefined, t43848, uint32_t(5)); });
(void)({ const Value t43849[] = {P15_23864, Value(22.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_23866, Value(4.0)))) & i32(15.0)))}; call(G.palm2_1962, undefined, t43849, uint32_t(5)); });
(void)({ const Value t43850 = P15_23864; ({ const Value t43851[] = {Value(8.0), Value(0.0), Value(9.4), Value(3.2), listed({Value(170.0), Value(60.0), Value(54.0)})}; invoke(t43850, NM(107), SITE(27982), t43851, uint32_t(5)); }); });
(void)({ const Value t43852 = P15_23864; ({ const Value t43853[] = {listed({listed({Value(7.0), Value(3.0)}), listed({Value(7.0), Value(3.6)}), listed({Value(18.4), Value(3.6)}), listed({Value(18.4), Value(3.0)})}), listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t43852, NM(260), SITE(27983), t43853, uint32_t(2)); }); });
(void)({ const Value t43854 = P15_23864; ({ const Value t43855[] = {Value(8.6), Value(1.2), Value(4.0), Value(1.0), Value(2.2), Value(0.0), Value(1.8), Value(1.4), Value(double(i32(num(i_23866)) & i32(255.0))), made(SHAPE(453), {Value(1.0)})}; invoke(t43854, NM(269), SITE(27984), t43855, uint32_t(10)); }); });
(void)({ const Value t43856 = P15_23864; ({ const Value t43857[] = {Value(8.6), Value(3.6), Value(8.2), Value(3.3), listed({Value(58.0), Value(46.0), Value(60.0)})}; invoke(t43856, NM(107), SITE(27985), t43857, uint32_t(5)); }); });
(void)({ const Value t43858[] = {K2_23869, P15_23864, ({ Value t43859 = listed({TX(2001), TX(2002), TX(2003), TX(2004)}); element(t43859, Jmod((Jmod(std::floor((num(i_23866) / 3.0)), 4.0) + 4.0), 4.0)); }), Value(12.7), Value(4.1), Value(1.1), get(G.NEON2_2078, NM(1126), SITE(27986)), on13_23870}; call(G.word2_2282, undefined, t43858, uint32_t(8)); });
(void)({ const Value t43860[] = {K2_23869, P15_23864, TX(2005), Value(12.7), Value(5.65), Value(0.9), get(G.NEON2_2078, NM(924), SITE(27987))}; call(G.word2_2282, undefined, t43860, uint32_t(7)); });
}
}
}
}
}
}
return undefined;
}
// r 71859
Value w2691(const Call& c) { (void)c;      
return Value(0.0);
}
// water3 76042
Value f2835(Value K_25073) { Globals& G = *now_; 
const Value t46252 = K_25073; needObject(t46252); Value c2_25074 = get(t46252, NM(154), SITE(29499)); Value L3_25075 = get(t46252, NM(186), SITE(29500)); Value world_25076 = get(t46252, NM(144), SITE(29501)); Value PX_25077 = get(t46252, NM(311), SITE(29502)); Value PY_25078 = get(t46252, NM(312), SITE(29503)); Value css12_25079 = get(t46252, NM(248), SITE(29504)); Value mixc17_25080 = get(t46252, NM(249), SITE(29505)); Value tone3_25081 = get(t46252, NM(299), SITE(29506)); Value box10_25082 = get(t46252, NM(107), SITE(29507)); Value right_25083 = get(t46252, NM(315), SITE(29508)); Value f3_25084 = get(t46252, NM(196), SITE(29509)); Value dz_25085 = get(t46252, NM(300), SITE(29510)); Value R4_25086 = get((less(({ Value t46256; t46256 = ({ const Value t46258 = get(({ Value t46257 = get(K_25073, NM(389), SITE(29515)); element(t46257, get(K_25073, NM(390), SITE(29516))); }), NM(437), SITE(29517)); if (t46258.none()) goto L46255; get(t46258, NM(438), SITE(29518)); }); L46255: t46256; }), Value(1.0), 1) ? ({ Value t46253 = get(K_25073, NM(389), SITE(29511)); element(t46253, get(K_25073, NM(390), SITE(29512))); }) : ({ Value t46254 = get(K_25073, NM(389), SITE(29513)); element(t46254, get(K_25073, NM(392), SITE(29514))); })), NM(437), SITE(29519)); Value top3_25087 = Value(array()); double step4_25088 = 8.0;
bool any2_25089 = false;
{ double i_25098 = std::floor((num(({ Value t46263 = get(K_25073, NM(77), SITE(29520)); add(t46263, Value((({ double t46262 = ({ double t46261 = (num(get(box10_25082, NM(7), SITE(29521))) - 20.0); (t46261 - num(({ const Value t46260[] = {get(K_25073, NM(77), SITE(29522)), Value(300.0)}; call(PX_25077, undefined, t46260, uint32_t(2)); }))); }); (t46262 * num(add(Value(300.0), dz_25085))); }) / num(f3_25084)))); })) / step4_25088)); Value x_25099 = Value((-9000000000.0));
for (; ({ Value t46264 = x_25099; less(t46264, add(right_25083, Value(20.0)), 2); }); (i_25098 = (i_25098 + 1.0))) {
{
(void)(x_25099 = ({ const Value t46265[] = {Value((i_25098 * step4_25088)), Value(300.0)}; call(PX_25077, undefined, t46265, uint32_t(2)); }));
Value zf_25100 = Value(300.0);
{ double e_25101 = 0.0;
for (; (e_25101 < 2.0); (e_25101 = (e_25101 + 1.0))) {
(void)(zf_25100 = ({ const Value t46267[] = {world_25076, ({ Value t46271 = get(K_25073, NM(77), SITE(29523)); add(t46271, Value((({ double t46270 = ({ Value t46269 = x_25099; (num(t46269) - num(({ const Value t46268[] = {get(K_25073, NM(77), SITE(29524)), Value(30.0)}; call(PX_25077, undefined, t46268, uint32_t(2)); }))); }); (t46270 * num(add(zf_25100, dz_25085))); }) / num(f3_25084)))); })}; call(G.far2_505, undefined, t46267, uint32_t(2)); }));
} }
if (less(({ const Value t46272 = world_25076; ({ const Value t46273[] = {({ Value t46277 = get(K_25073, NM(77), SITE(29525)); add(t46277, Value((({ double t46276 = ({ Value t46275 = x_25099; (num(t46275) - num(({ const Value t46274[] = {get(K_25073, NM(77), SITE(29526)), Value(30.0)}; call(PX_25077, undefined, t46274, uint32_t(2)); }))); }); (t46276 * num(add(Value(120.0), dz_25085))); }) / num(f3_25084)))); })}; invoke(t46272, NM(40), SITE(29527), t46273, uint32_t(1)); }); }), Value(9.5), 1)) {
(void)(zf_25100 = Value(78.0));
}
if (less(zf_25100, Value(84.0), 1)) {
(void)(any2_25089 = true);
}
(void)({ const Value t46278 = top3_25087; ({ const Value t46279[] = {listed({x_25099, ({ const Value t46280[] = {get(R4_25086, NM(438), SITE(29528)), zf_25100}; call(PY_25078, undefined, t46280, uint32_t(2)); })})}; invoke(t46278, NM(2), SITE(29529), t46279, uint32_t(1)); }); });
}
} }
if (!any2_25089) {
return undefined;
}
Value y12_25090 = ({ const Value t46281[] = {get(R4_25086, NM(438), SITE(29530)), Value(78.0)}; call(PY_25078, undefined, t46281, uint32_t(2)); }); double y02_25091 = num(({ const Value t46282 = global(NM(14), SITE(29531)); ({ Arr* t46283 = array(1); spread(t46283, ({ const Value t46284 = top3_25087; ({ const Value t46285[] = {Value(function(w2836, "", 1, {}, 2))}; invoke(t46284, NM(16), SITE(29532), t46285, uint32_t(1)); }); })); const Value t46283r = invoke(t46282, NM(302), SITE(29533), t46283->a, uint32_t(t46283->n)); keep(t46283); t46283r; }); })); Value g_25092 = ({ const Value t46286 = c2_25074; ({ const Value t46287[] = {Value(0.0), Value(y02_25091), Value(0.0), Value(Jmax(num(y12_25090), (y02_25091 + 4.0)))}; invoke(t46286, NM(280), SITE(29534), t46287, uint32_t(4)); }); }); Value wood4_25093 = ({ const Value t46288[] = {({ const Value t46289[] = {Value(500.0), ({ const Value t46290 = L3_25075; ({ const Value t46291[] = {listed({Value(75.0), Value(89.0), Value(57.0)})}; invoke(t46290, NM(282), SITE(29535), t46291, uint32_t(1)); }); })}; call(tone3_25081, undefined, t46289, uint32_t(2)); }), get(L3_25075, NM(78), SITE(29536)), Value(0.3)}; call(mixc17_25080, undefined, t46288, uint32_t(3)); }); Value sky2_25094 = ({ const Value t46292[] = {get(L3_25075, NM(13), SITE(29537)), get(L3_25075, NM(289), SITE(29538)), Value(0.7)}; call(mixc17_25080, undefined, t46292, uint32_t(3)); }); Value deep4_25095 = ({ const Value t46293[] = {sky2_25094, ({ const Value t46294 = L3_25075; ({ const Value t46295[] = {listed({Value(150.0), Value(128.0), Value(92.0)})}; invoke(t46294, NM(282), SITE(29539), t46295, uint32_t(1)); }); }), Value(0.42)}; call(mixc17_25080, undefined, t46293, uint32_t(3)); });
(void)({ const Value t46296 = g_25092; ({ const Value t46297[] = {Value(0.0), ({ const Value t46298[] = {({ const Value t46299[] = {wood4_25093, deep4_25095, Value(0.3)}; call(mixc17_25080, undefined, t46299, uint32_t(3)); })}; call(css12_25079, undefined, t46298, uint32_t(1)); })}; invoke(t46296, NM(43), SITE(29540), t46297, uint32_t(2)); }); });
(void)({ const Value t46300 = g_25092; ({ const Value t46301[] = {Value(0.28), ({ const Value t46302[] = {({ const Value t46303[] = {wood4_25093, deep4_25095, Value(0.75)}; call(mixc17_25080, undefined, t46303, uint32_t(3)); })}; call(css12_25079, undefined, t46302, uint32_t(1)); })}; invoke(t46300, NM(43), SITE(29541), t46301, uint32_t(2)); }); });
(void)({ const Value t46304 = g_25092; ({ const Value t46305[] = {Value(0.7), ({ const Value t46306[] = {deep4_25095}; call(css12_25079, undefined, t46306, uint32_t(1)); })}; invoke(t46304, NM(43), SITE(29542), t46305, uint32_t(2)); }); });
(void)({ const Value t46307 = g_25092; ({ const Value t46308[] = {Value(1.0), ({ const Value t46309[] = {({ const Value t46310[] = {deep4_25095, get(L3_25075, NM(78), SITE(29543)), Value(0.3)}; call(mixc17_25080, undefined, t46310, uint32_t(3)); })}; call(css12_25079, undefined, t46309, uint32_t(1)); })}; invoke(t46307, NM(43), SITE(29544), t46308, uint32_t(2)); }); });
(void)f2837(c2_25074, top3_25087, y12_25090);
(void)({ const Value t46311 = g_25092; set(c2_25074, NM(25), t46311, SITE(29545)); t46311; });
(void)({ const Value t46312 = c2_25074; invoke(t46312, NM(176), SITE(29546), nullptr, uint32_t(0)); });
(void)f180(K_25073, 0.7);
(void)({ const Value t46313 = c2_25074; invoke(t46313, NM(174), SITE(29547), nullptr, uint32_t(0)); });
(void)({ const Value t46314 = top3_25087; ({ const Value t46315[] = {Value(function(w2838, "", 2, {c2_25074}, 2))}; invoke(t46314, NM(21), SITE(29548), t46315, uint32_t(1)); }); });
(void)({ const Value t46318 = ({ const Value t46316[] = {({ const Value t46317[] = {get(K_25073, NM(48), SITE(29549)), wood4_25093, Value(0.3)}; call(mixc17_25080, undefined, t46317, uint32_t(3)); }), Value(0.6)}; call(css12_25079, undefined, t46316, uint32_t(2)); }); set(c2_25074, NM(173), t46318, SITE(29550)); t46318; });
(void)({ const double t46319 = 0.9; set(c2_25074, NM(177), Value(t46319), SITE(29551)); t46319; });
(void)({ const Value t46320 = c2_25074; invoke(t46320, NM(178), SITE(29552), nullptr, uint32_t(0)); });
(void)({ const Value t46321 = c2_25074; invoke(t46321, NM(31), SITE(29553), nullptr, uint32_t(0)); });
(void)f2837(c2_25074, top3_25087, y12_25090);
(void)({ const Value t46322 = c2_25074; invoke(t46322, NM(305), SITE(29554), nullptr, uint32_t(0)); });
(void)({ const Value t46323[] = {K_25073, made(SHAPE(464), {get(R4_25086, NM(438), SITE(29555)), Value(80.0), Value(290.0), Value(92.0), listed({Value(150.0), Value(128.0), Value(92.0)})})}; call(G.waves_6289, undefined, t46323, uint32_t(2)); });
(void)({ const Value t46324 = c2_25074; invoke(t46324, NM(174), SITE(29556), nullptr, uint32_t(0)); });
double T5_25097 = (num(get(K_25073, NM(148), SITE(29557))) * 0.5);
for (Walk t46325(listed({Value(96.0), Value(118.0), Value(150.0), Value(190.0)})); t46325.next();) { Value zz_25108 = t46325.now();
{
double G17_25109 = (46.0 + (num(zz_25108) * 0.2)); double m3_25110 = (num(f3_25084) / num(add(zz_25108, dz_25085))); Value y_25111 = ({ const Value t46326[] = {get(R4_25086, NM(438), SITE(29558)), zz_25108}; call(PY_25078, undefined, t46326, uint32_t(2)); });
{ double i_25112 = (std::floor(((({ Value t46328 = get(K_25073, NM(77), SITE(29559)); (num(t46328) - ((40.0 * num(zz_25108)) / 30.0)); }) - T5_25097) / G17_25109)) - 1.0);
for (; ({ double t46330 = i_25112; (t46330 <= (std::ceil(((num(({ Value t46329 = get(K_25073, NM(77), SITE(29560)); add(t46329, Value(((60.0 * num(zz_25108)) / 30.0))); })) - T5_25097) / G17_25109)) + 1.0)); }); (i_25112 = (i_25112 + 1.0))) {
{
if (less(({ const Value t46331[] = {get(world_25076, NM(131), SITE(29561)), Value(1460.0), Value(i_25112), zz_25108}; call(G.hash_228, undefined, t46331, uint32_t(4)); }), Value(0.5), 1)) {
continue;
}
double X_25113 = ((num(({ double t46333 = i_25112; add(Value(t46333), ({ const Value t46332[] = {get(world_25076, NM(131), SITE(29562)), Value(1461.0), Value(i_25112), zz_25108}; call(G.hash_228, undefined, t46332, uint32_t(4)); })); })) * G17_25109) + T5_25097); Value x_25114 = ({ const Value t46334[] = {Value(X_25113), zz_25108}; call(PX_25077, undefined, t46334, uint32_t(2)); }); double w_25115 = ((1.6 + (5.0 * num(({ const Value t46335[] = {get(world_25076, NM(131), SITE(29563)), Value(1462.0), Value(i_25112), zz_25108}; call(G.hash_228, undefined, t46335, uint32_t(4)); })))) * m3_25110);
if ((less(x_25114, Value((num(get(box10_25082, NM(7), SITE(29564))) - 60.0)), 0) || less(x_25114, add(right_25083, Value(60.0)), 1))) {
continue;
}
(void)({ const Value t46336 = c2_25074; ({ const Value t46337[] = {add(x_25114, Value(w_25115)), y_25111}; invoke(t46336, NM(181), SITE(29565), t46337, uint32_t(2)); }); });
(void)({ const Value t46338 = c2_25074; ({ const Value t46339[] = {x_25114, y_25111, Value(w_25115), Value(Jmax(0.9, (0.2 * m3_25110))), Value(0.0), Value(0.0), Value(G.TAU40_2418)}; invoke(t46338, NM(175), SITE(29566), t46339, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t46344 = ({ const Value t46340[] = {({ const Value t46341[] = {({ const Value t46342 = L3_25075; ({ const Value t46343[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t46342, NM(282), SITE(29567), t46343, uint32_t(1)); }); }), get(L3_25075, NM(78), SITE(29568)), Value(0.25)}; call(mixc17_25080, undefined, t46341, uint32_t(3)); }), Value(0.9)}; call(css12_25079, undefined, t46340, uint32_t(2)); }); set(c2_25074, NM(25), t46344, SITE(29569)); t46344; });
(void)({ const Value t46345 = c2_25074; invoke(t46345, NM(176), SITE(29570), nullptr, uint32_t(0)); });
(void)({ const Value t46346 = c2_25074; invoke(t46346, NM(38), SITE(29571), nullptr, uint32_t(0)); });
return undefined;
}
// rr2 78635
Value f2925(Value n3_25954, Value K_25872, double i_25876, Box* e_25951) { Globals& G = *now_; 
return ({ const Value t48295[] = {get(get(K_25872, NM(144), SITE(30627)), NM(131), SITE(30628)), add(Value(2100.0), n3_25954), add(Value((i_25876 * 5.0)), e_25951->v)}; call(G.hash_228, undefined, t48295, uint32_t(3)); });
}
Value w2925(const Call& c) { (void)c; const Value K_25872 = c.fn->held_()[0]; const double i_25876 = num(c.fn->held_()[1]); Box* e_25951 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2925(c[0], K_25872, i_25876, e_25951)); }
// mudhouse 80131
Value f2958(Value K_26251, Value P15_26252, Value mat5_26253, Value r_26254, Value w_26255, Value h4_26256, Value col_26257, bool big3_26258) { Globals& G = *now_; 
Value c1_26259 = ({ const Value t48778[] = {col_26257}; call(mat5_26253, undefined, t48778, uint32_t(1)); });
(void)({ const Value t48779 = P15_26252; ({ const Value t48780[] = {listed({listed({Value((((-num(w_26255)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_26255)) / 2.0)), h4_26256}), listed({Value((num(w_26255) / 2.0)), h4_26256}), listed({Value(((num(w_26255) / 2.0) + 0.2)), Value(0.0)})}), c1_26259}; invoke(t48779, NM(260), SITE(30922), t48780, uint32_t(2)); }); });
if (big3_26258) {
{
{ double e_26260 = 0.0;
for (; ({ double t48782 = e_26260; (t48782 < (num(w_26255) / 1.1)); }); (e_26260 = (e_26260 + 1.0))) {
(void)({ const Value t48783 = P15_26252; ({ const Value t48784[] = {Value((({ double t48785 = ((-num(w_26255)) / 2.0); (t48785 + (e_26260 * 1.1)); }) + 0.1)), h4_26256, Value(0.55), Value(0.45), c1_26259}; invoke(t48783, NM(107), SITE(30923), t48784, uint32_t(5)); }); });
} }
(void)({ const Value t48786 = P15_26252; ({ const Value t48787[] = {listed({listed({listed({Value(((-num(w_26255)) / 2.0)), Value((num(h4_26256) - 0.3))}), listed({Value((num(w_26255) / 2.0)), Value((num(h4_26256) - 0.3))})})}), ({ const Value t48788[] = {K_26251, Value(0.2)}; call(G.shade6_2544, undefined, t48788, uint32_t(2)); }), Value(0.8)}; invoke(t48786, NM(261), SITE(30924), t48787, uint32_t(3)); }); });
}
}
(void)({ const Value t48789 = P15_26252; ({ const Value t48790[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t48791[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_26253, undefined, t48791, uint32_t(1)); })}; invoke(t48789, NM(501), SITE(30925), t48790, uint32_t(2)); }); });
for (Walk t48792(listed({Value((-1.0)), Value(1.0)})); t48792.next();) { Value d_26261 = t48792.now();
if (less(w_26255, Value(5.0), 1)) {
(void)({ const Value t48793 = P15_26252; ({ const Value t48794[] = {Value((((num(d_26261) * num(w_26255)) * 0.32) - 0.3)), Value((num(h4_26256) * 0.6)), Value(0.6), Value(0.7), ({ const Value t48795[] = {K_26251, ({ const Value t48796[] = {add(Value(30.0), d_26261)}; call(r_26254, undefined, t48796, uint32_t(1)); })}; call(G.pane3_2428, undefined, t48795, uint32_t(2)); })}; invoke(t48793, NM(107), SITE(30926), t48794, uint32_t(5)); }); });
}
}
return undefined;
}
// function 80232
Value w2969(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26332 = c.fn->held_()[0];  Value j_26348 = c[0]; 
return ({ const Value t49120[] = {get(get(K_26332, NM(144), SITE(31063)), NM(131), SITE(31064)), Value(2551.0), j_26348}; call(G.hash_228, undefined, t49120, uint32_t(3)); });
}
// function 86083
Value w3031(const Call& c) { (void)c;   const double X_26931 = num(c.fn->held_()[0]); const double G17_26925 = num(c.fn->held_()[1]); const Value wide4_26922 = c.fn->held_()[2];  Value q2_26935 = c[0]; 
return Value(((equal(get(q2_26935, NM(56), SITE(31770)), TX(194)) && less(get(q2_26935, NM(133), SITE(31771)), Value(90.0), 0)) && ({ double t50199 = std::fabs(((X_26931 + (G17_26925 / 2.0)) - num(get(q2_26935, NM(77), SITE(31772))))); less(Value(t50199), add(({ const Value t50198 = element(wide4_26922, get(q2_26935, NM(110), SITE(31773))); truthy(t50198) ? t50198 : Value(12.0); }), Value((G17_26925 * 0.4))), 0); })));
}
// ok2 86589
bool f3055(double X_27156, Value K_27134) { Globals& G = *now_; 
return less(({ const Value t50646[] = {K_27134, Value(X_27156), TX(2103)}; call(G.share5_2767, undefined, t50646, uint32_t(3)); }), Value(0.6), 1);
}
// hauliers 92460
Value f3251(Value K_28544, Value Q5_28545, double z_28546, double d_28547, double v_28548, double G17_28549) { Globals& G = *now_; 
double off3_28550 = ((d_28547 * v_28548) * num(get(K_28544, NM(148), SITE(34006)))); const Value t54084 = listOf(({ const Value t54083[] = {K_28544, Value(z_28546), Value(9.0)}; call(G.span3_2934, undefined, t54083, uint32_t(3)); })); Value x02_28551 = element(t54084, 0.0); Value x12_28552 = element(t54084, 1.0);
if (truthy(get(K_28544, NM(1619), SITE(34007)))) {
{
{ double i_28553 = std::floor((num(x02_28551) / G17_28549));
for (; ({ double t54086 = i_28553; (t54086 <= std::ceil((num(x12_28552) / G17_28549))); }); (i_28553 = (i_28553 + 1.0))) {
if (((less(({ const Value t54087[] = {Value(double(i32(num(add(get(Q5_28545, NM(131), SITE(34008)), Value(z_28546)))) | i32(0.0))), Value(7391.0), Value(i_28553)}; call(G.hash_228, undefined, t54087, uint32_t(3)); }), Value(0.62), 0) && ({ double t54090 = (i_28553 * G17_28549); less(Value(t54090), add(({ const Value t54088 = Q5_28545; ({ const Value t54089[] = {Value(z_28546)}; invoke(t54088, NM(120), SITE(34009), t54089, uint32_t(1)); }); }), Value(20.0)), 1); })) && ({ double t54093 = (i_28553 * G17_28549); (t54093 < (num(({ const Value t54091 = Q5_28545; ({ const Value t54092[] = {Value(z_28546)}; invoke(t54091, NM(121), SITE(34010), t54092, uint32_t(1)); }); })) - 20.0)); }))) {
(void)({ const Value t54094[] = {K_28544, Q5_28545, add(TX(2186), Value(d_28547)), Value(function(w3252, "", 2, {Value(z_28546), Value(d_28547)}, 2)), Value((i_28553 * G17_28549)), Value(z_28546), Value(0.0), Value(14.0), Value(7.0)}; call(G.still5_2967, undefined, t54094, uint32_t(9)); });
}
} }
return undefined;
}
}
{ double i_28556 = (std::floor(((num(x02_28551) - off3_28550) / G17_28549)) - 1.0);
for (; ({ double t54096 = i_28556; (t54096 <= std::ceil(((num(x12_28552) - off3_28550) / G17_28549))); }); (i_28556 = (i_28556 + 1.0))) {
{
if (less(({ const Value t54097[] = {Value(double(i32(num(add(get(Q5_28545, NM(131), SITE(34011)), Value(z_28546)))) | i32(0.0))), Value(7391.0), Value(i_28556)}; call(G.hash_228, undefined, t54097, uint32_t(3)); }), Value(0.62), 1)) {
continue;
}
double X_28557 = ((i_28556 * G17_28549) + off3_28550);
if ((less(Value(X_28557), add(({ const Value t54098 = Q5_28545; ({ const Value t54099[] = {Value(z_28546)}; invoke(t54098, NM(120), SITE(34012), t54099, uint32_t(1)); }); }), Value(20.0)), 0) || (X_28557 > (num(({ const Value t54100 = Q5_28545; ({ const Value t54101[] = {Value(z_28546)}; invoke(t54100, NM(121), SITE(34013), t54101, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
double m3_28558 = ({ Value t54102 = get(K_28544, NM(196), SITE(34014)); (num(t54102) / num(add(Value(z_28546), get(K_28544, NM(300), SITE(34015))))); }); Value P15_28559 = ({ const Value t54103[] = {K_28544, ({ const Value t54104 = K_28544; ({ const Value t54105[] = {Value(X_28557), Value(z_28546)}; invoke(t54104, NM(311), SITE(34016), t54105, uint32_t(2)); }); }), ({ const Value t54106 = K_28544; ({ const Value t54107[] = {add(({ const Value t54108 = Q5_28545; ({ const Value t54109[] = {Value(X_28557)}; invoke(t54108, NM(381), SITE(34017), t54109, uint32_t(1)); }); }), Value(0.3)), Value(z_28546)}; invoke(t54106, NM(312), SITE(34018), t54107, uint32_t(2)); }); }), Value(m3_28558), ({ const Value t54110 = K_28544; ({ const Value t54111[] = {get(K_28544, NM(48), SITE(34019)), Value(0.7)}; invoke(t54110, NM(248), SITE(34020), t54111, uint32_t(2)); }); }), Value(d_28547)}; call(G.pen5_2429, undefined, t54103, uint32_t(6)); }); double roll4_28561 = ((X_28557 / 1.05) * d_28547);
(void)({ Value t54115 = get(K_28544, NM(154), SITE(34022)); ({ const Value t54114 = ({ const Value t54112 = K_28544; ({ const Value t54113[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t54112, NM(248), SITE(34021), t54113, uint32_t(2)); }); }); set(t54115, NM(25), t54114, SITE(34023)); t54114; }); });
(void)({ const Value t54116 = get(K_28544, NM(154), SITE(34024)); invoke(t54116, NM(174), SITE(34025), nullptr, uint32_t(0)); });
(void)({ const Value t54117 = get(K_28544, NM(154), SITE(34026)); ({ const Value t54118[] = {({ const Value t54119 = P15_28559; ({ const Value t54120[] = {Value(0.0)}; invoke(t54119, NM(108), SITE(34027), t54120, uint32_t(1)); }); }), ({ const Value t54121 = P15_28559; ({ const Value t54122[] = {Value(0.0)}; invoke(t54121, NM(256), SITE(34028), t54122, uint32_t(1)); }); }), Value((5.0 * m3_28558)), Value((0.35 * m3_28558)), Value(0.0), Value(0.0), Value(G.TAU48_2930)}; invoke(t54117, NM(175), SITE(34029), t54118, uint32_t(7)); }); });
(void)({ const Value t54123 = get(K_28544, NM(154), SITE(34030)); invoke(t54123, NM(176), SITE(34031), nullptr, uint32_t(0)); });
(void)({ const Value t54124 = P15_28559; ({ const Value t54125[] = {listed({listed({Value((-4.6)), Value(2.0)}), listed({Value((-5.2)), Value(4.2)}), listed({Value(1.5), Value(4.9)}), listed({Value(2.9), Value(4.9)}), listed({Value(2.9), Value(4.5)}), listed({Value(1.3), Value(4.1)}), listed({Value(0.9), Value(2.0)})}), f3253(listed({Value(222.0), Value(162.0), Value(48.0)}), K_28544)}; invoke(t54124, NM(260), SITE(34032), t54125, uint32_t(2)); }); });
(void)({ const Value t54126 = P15_28559; ({ const Value t54127[] = {listed({listed({Value((-4.8)), Value(4.2)}), listed({Value((-3.4)), Value(5.6), Value((-1.6)), Value(5.5)}), listed({Value(0.4), Value(5.6), Value(1.2), Value(4.7)})}), f3253(listed({Value(134.0), Value(122.0), Value(114.0)}), K_28544)}; invoke(t54126, NM(501), SITE(34033), t54127, uint32_t(2)); }); });
(void)({ const Value t54128 = P15_28559; ({ const Value t54129[] = {Value((-4.4)), Value(1.3), Value(8.9), Value(0.7), f3253(listed({Value(60.0), Value(64.0), Value(70.0)}), K_28544), Value(true)}; invoke(t54128, NM(107), SITE(34034), t54129, uint32_t(6)); }); });
(void)({ const Value t54130 = P15_28559; ({ const Value t54131[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(3.7)}), listed({Value(3.4), Value(3.7)}), listed({Value(4.0), Value(2.7)}), listed({Value(4.6), Value(2.5)}), listed({Value(4.6), Value(1.3)})}), f3253(listed({Value(222.0), Value(162.0), Value(48.0)}), K_28544)}; invoke(t54130, NM(260), SITE(34035), t54131, uint32_t(2)); }); });
(void)({ const Value t54132 = P15_28559; ({ const Value t54133[] = {listed({listed({Value(1.9), Value(2.6)}), listed({Value(1.9), Value(3.5)}), listed({Value(3.2), Value(3.5)}), listed({Value(3.6), Value(2.6)})}), ({ const Value t54134 = K_28544; ({ const Value t54135[] = {listed({Value(150.0), Value(190.0), Value(206.0)}), Value(0.85)}; invoke(t54134, NM(248), SITE(34036), t54135, uint32_t(2)); }); })}; invoke(t54132, NM(260), SITE(34037), t54133, uint32_t(2)); }); });
(void)({ const Value t54136 = P15_28559; ({ const Value t54137[] = {Value(2.3), Value(2.6), Value(0.5), Value(0.28), f3253(listed({Value(214.0), Value(120.0), Value(50.0)}), K_28544), Value(true)}; invoke(t54136, NM(107), SITE(34038), t54137, uint32_t(6)); }); });
(void)({ const Value t54138 = P15_28559; ({ const Value t54139[] = {Value(2.56), Value(3.0), Value(0.15), f3253(listed({Value(188.0), Value(146.0), Value(112.0)}), K_28544), Value(true)}; invoke(t54138, NM(246), SITE(34039), t54139, uint32_t(5)); }); });
(void)({ const Value t54140 = P15_28559; ({ const Value t54141[] = {listed({listed({Value(2.36), Value(3.03)}), listed({Value(2.4), Value(3.2)}), listed({Value(2.54), Value(3.26)}), listed({Value(2.7), Value(3.2)}), listed({Value(2.8), Value(3.03)})}), f3253(listed({Value(232.0), Value(210.0), Value(70.0)}), K_28544), Value(true)}; invoke(t54140, NM(260), SITE(34040), t54141, uint32_t(3)); }); });
for (Walk t54142(listed({Value((-3.1)), Value(2.9)})); t54142.next();) { Value x_28563 = t54142.now();
{
(void)({ const Value t54143 = P15_28559; ({ const Value t54144[] = {x_28563, Value(1.05), Value(1.05), f3253(listed({Value(34.0), Value(36.0), Value(40.0)}), K_28544), Value(true)}; invoke(t54143, NM(246), SITE(34041), t54144, uint32_t(5)); }); });
(void)({ const Value t54145 = P15_28559; ({ const Value t54146[] = {x_28563, Value(1.05), Value(0.5), f3253(listed({Value(170.0), Value(150.0), Value(90.0)}), K_28544), Value(true)}; invoke(t54145, NM(246), SITE(34042), t54146, uint32_t(5)); }); });
(void)({ const Value t54147 = P15_28559; ({ const Value t54148[] = {listed({listed({listed({x_28563, Value(1.05)}), listed({add(x_28563, Value((0.45 * std::cos(roll4_28561)))), Value((1.05 - (0.45 * std::sin(roll4_28561))))})})}), f3253(listed({Value(60.0), Value(60.0), Value(60.0)}), K_28544), Value(1.4)}; invoke(t54147, NM(261), SITE(34043), t54148, uint32_t(3)); }); });
}
}
(void)({ const Value t54149[] = {K_28544, ({ const Value t54150 = P15_28559; ({ const Value t54151[] = {Value(4.6)}; invoke(t54150, NM(108), SITE(34044), t54151, uint32_t(1)); }); }), ({ const Value t54152 = P15_28559; ({ const Value t54153[] = {Value(2.0)}; invoke(t54152, NM(256), SITE(34045), t54153, uint32_t(1)); }); }), Value((2.4 * m3_28558)), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.7)}; call(G.glow3_2430, undefined, t54149, uint32_t(6)); });
(void)({ const Value t54154 = TX(2185); set(get(K_28544, NM(154), SITE(34046)), NM(25), t54154, SITE(34047)); t54154; });
(void)({ const Value t54155 = get(K_28544, NM(154), SITE(34048)); ({ const Value t54156[] = {Value((num(({ const Value t54157 = P15_28559; ({ const Value t54158[] = {Value(4.55)}; invoke(t54157, NM(108), SITE(34049), t54158, uint32_t(1)); }); })) - 1.0)), ({ const Value t54159 = P15_28559; ({ const Value t54160[] = {Value(2.15)}; invoke(t54159, NM(256), SITE(34050), t54160, uint32_t(1)); }); }), Value(2.4), Value((0.3 * m3_28558))}; invoke(t54155, NM(44), SITE(34051), t54156, uint32_t(4)); }); });
if ((Jmod((num(get(K_28544, NM(148), SITE(34052))) * 1.2), 1.0) < 0.4)) {
(void)({ const Value t54161[] = {K_28544, ({ const Value t54162 = P15_28559; ({ const Value t54163[] = {Value(2.4)}; invoke(t54162, NM(108), SITE(34053), t54163, uint32_t(1)); }); }), ({ const Value t54164 = P15_28559; ({ const Value t54165[] = {Value(3.9)}; invoke(t54164, NM(256), SITE(34054), t54165, uint32_t(1)); }); }), Value((1.8 * m3_28558)), listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.8)}; call(G.glow3_2430, undefined, t54161, uint32_t(6)); });
}
(void)({ const Value t54166[] = {K_28544, P15_28559, Value((-4.6)), Value(0.5), Value(1.3), Value(m3_28558), Value(i_28556), Value(4.0)}; call(G.dusty_2969, undefined, t54166, uint32_t(8)); });
}
} }
return undefined;
}
// cut3 93063
Value f3307(Value p_28960, Value q2_28961, double near13_28947) { 
if ((less(element(p_28960, 1.0), Value(near13_28947), 0) && less(element(q2_28961, 1.0), Value(near13_28947), 0))) {
return null;
}
if ((less(element(p_28960, 1.0), Value(near13_28947), 3) && less(element(q2_28961, 1.0), Value(near13_28947), 3))) {
return listed({p_28960, q2_28961});
}
double u_28962 = ({ double t55243 = (near13_28947 - num(element(p_28960, 1.0))); (t55243 / ({ Value t55242 = element(q2_28961, 1.0); (num(t55242) - num(element(p_28960, 1.0))); })); }); Value m3_28963 = ({ const Value t55244 = p_28960; ({ const Value t55245[] = {Value(function(w3308, "", 2, {q2_28961, Value(u_28962)}, 2))}; invoke(t55244, NM(16), SITE(34729), t55245, uint32_t(1)); }); });
return (less(element(p_28960, 1.0), Value(near13_28947), 0) ? listed({m3_28963, q2_28961}) : listed({p_28960, m3_28963}));
}
// function 93092
Value w3310(const Call& c) { (void)c;   const Value q2_28984 = c.fn->held_()[0];  Value v_28995 = c[0]; Value i2_28996 = c[1]; 
return Value((num(add(v_28995, element(q2_28984, i2_28996))) / 2.0));
}
// function 93617
Value w3365(const Call& c) { (void)c;   const Value c2_29309 = c.fn->held_()[0];  Value p_29358 = c[0]; Value i_29359 = c[1]; 
return ({ const Value t55873 = c2_29309; const Value t55874 = element(t55873, (truthy(i_29359) ? TX(106) : TX(107))); ({ const Value t55875[] = {element(p_29358, 0.0), element(p_29358, 1.0)}; call(t55874, t55873, t55875, uint32_t(2)); }); });
}
// function 95533
Value w3443(const Call& c) { (void)c;   const double X_30010 = num(c.fn->held_()[0]);  Value i2_30013 = c[0]; 
return Value((equal(get(i2_30013, NM(56), SITE(36054)), TX(40)) && (std::fabs((X_30010 - num(get(i2_30013, NM(77), SITE(36055))))) < 130.0)));
}
// r 95573
Value w3449(const Call& c) { Globals& G = *now_; (void)c;   const Value o_30024 = c.fn->held_()[0];  Value n3_30047 = c[0]; Value q2_30048 = c[1]; 
return ({ const Value t57410[] = {({ const Value t57411 = get(o_30024, NM(49), SITE(36100)); truthy(t57411) ? t57411 : Value(5.0); }), q2_30048, n3_30047}; call(G.hash_228, undefined, t57410, uint32_t(3)); });
}
// function 97350
Value w3509(const Call& c) { (void)c;   const Value B13_30482 = c.fn->held_()[0]; const Value z_30452 = c.fn->held_()[1];  Value q2_30504 = c[0]; 
return listed({get(q2_30504, NM(77), SITE(36710)), Value(({ double t58443 = ((num(({ const Value t58442 = ({ Value t58440; t58440 = element(({ const Value t58441 = element(B13_30482, get(q2_30504, NM(110), SITE(36711))); if (t58441.none()) goto L58439; get(t58441, NM(192), SITE(36712)); }), 0.0); L58439: t58440; }); truthy(t58442) ? t58442 : Value(30.0); })) / 2.0) + 8.0); (t58443 + (num(z_30452) * 0.06)); }))});
}
// zn 98282
double f3599(Value X_31165, double Zn_31127, double H6_31129, Value a0_31152, Value b0_31153) { Globals& G = *now_; 
return (Zn_31127 + (5.5 * (1.0 - num(({ const Value t60033[] = {Value(f3598(X_31165, H6_31129, a0_31152, b0_31153)), Value(1.0), Value(9.0)}; call(G.ease_227, undefined, t60033, uint32_t(3)); })))));
}
Value w3599(const Call& c) { (void)c; const double Zn_31127 = num(c.fn->held_()[0]); const double H6_31129 = num(c.fn->held_()[1]); const Value a0_31152 = c.fn->held_()[2]; const Value b0_31153 = c.fn->held_()[3]; return Value(f3599(c[0], Zn_31127, H6_31129, a0_31152, b0_31153)); }
// function 98414
Value w3616(const Call& c) { (void)c;     Value q2_31257 = c[0]; 
return Value(equal(({ Value t60263; t60263 = ({ const Value t60264 = q2_31257; if (t60264.none()) goto L60262; get(t60264, NM(116), SITE(37589)); }); L60262: t60263; }), TX(2249)));
}
// frontsCity 98668
Value f3642(Value K_31452) { Globals& G = *now_; 
Value l_31453 = ({ const Value t60658 = listed({Value((num(get(K_31452, NM(142), SITE(37825))) - 40.0)), get(K_31452, NM(77), SITE(37826)), add(get(K_31452, NM(143), SITE(37827)), Value(40.0))}); ({ const Value t60659[] = {Value(function(w3643, "", 1, {K_31452}, 2))}; invoke(t60658, NM(16), SITE(37828), t60659, uint32_t(1)); }); });
if (truthy(({ const Value t60660 = l_31453; ({ const Value t60661[] = {TX(2249)}; invoke(t60660, NM(292), SITE(37829), t60661, uint32_t(1)); }); }))) {
(void)({ Value t60662 = listed({TX(2249)}); Value t60663 = get(G.cellOf_3242, NM(523), SITE(37830)); f3519(K_31452, 62.0, 16.0, t60662, t60663, made(SHAPE(453), {Value(true)})); });
}
return undefined;
}
Value w3642(const Call& c) { (void)c;  return Value(f3642(c[0])); }
// r 98858
Value f3659(double n3_31561, double s2_31546) { Globals& G = *now_; 
return ({ const Value t60947[] = {Value(s2_31546), Value(n3_31561), Value(61.0)}; call(G.hash_228, undefined, t60947, uint32_t(3)); });
}
// function 99063
Value w3674(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_31642 = c.fn->held_()[0]; const double a2_31643 = num(c.fn->held_()[1]); const double h4_31653 = num(c.fn->held_()[2]); const double bh_31656 = num(c.fn->held_()[3]); const double w_31644 = num(c.fn->held_()[4]); const Value K_31641 = c.fn->held_()[5]; const double on13_31655 = num(c.fn->held_()[6]);  Value q2_31663 = c[0]; Value e_31664 = c[1]; 
return ({ const Value t61236 = P15_31642; ({ const Value t61237[] = {Value((a2_31643 - 0.1)), Value(((h4_31653 - 0.06) - ((num(add(e_31664, Value(1.0))) * bh_31656) / 3.0))), Value((w_31644 + 0.2)), Value(((bh_31656 / 3.0) + 0.02)), ({ const Value t61238[] = {K_31641, q2_31663, Value(on13_31655)}; call(G.lit6_3161, undefined, t61238, uint32_t(3)); }), Value(false)}; invoke(t61236, NM(107), SITE(38088), t61237, uint32_t(6)); }); });
}
// commuter 99467
Value f3701(Value K_31928, Value P15_31929, double x_31930, double dir_31931, bool head6_31932, bool tail3_31933, Value k_31934) { Globals& G = *now_; 
Value f3_31935 = ({ const Value t62053[] = {K_31928}; call(G.near6_2426, undefined, t62053, uint32_t(1)); }); Value q2_31936 = ({ Value t62054 = G.LINE2_3278; element(t62054, double(i32(num(k_31934)) & i32(3.0))); }); const Value t62055 = K_31928; needObject(t62055); Value L3_31937 = get(t62055, NM(186), SITE(38440)); double a2_31938 = (x_31930 - 9.9);
if ((({ Value t62058 = ({ const Value t62056 = P15_31929; ({ const Value t62057[] = {Value((a2_31938 + 20.0))}; invoke(t62056, NM(108), SITE(38441), t62057, uint32_t(1)); }); }); less(t62058, Value((num(get(get(K_31928, NM(107), SITE(38442)), NM(7), SITE(38443))) - 5.0)), 0); }) || ({ Value t62061 = ({ const Value t62059 = P15_31929; ({ const Value t62060[] = {Value(a2_31938)}; invoke(t62059, NM(108), SITE(38444), t62060, uint32_t(1)); }); }); less(t62061, add(get(K_31928, NM(315), SITE(38445)), Value(5.0)), 1); }))) {
return undefined;
}
(void)({ const Value t62062 = P15_31929; ({ const Value t62063[] = {Value(a2_31938), Value(1.0), Value(19.8), Value(2.75), ({ const Value t62064[] = {listed({Value(204.0), Value(208.0), Value(210.0)})}; call(f3_31935, undefined, t62064, uint32_t(1)); })}; invoke(t62062, NM(107), SITE(38446), t62063, uint32_t(5)); }); });
(void)({ const Value t62065 = P15_31929; ({ const Value t62066[] = {Value(a2_31938), Value(3.3), Value(19.8), Value(0.3), ({ const Value t62067[] = {q2_31936}; call(f3_31935, undefined, t62067, uint32_t(1)); }), Value(false)}; invoke(t62065, NM(107), SITE(38447), t62066, uint32_t(6)); }); });
(void)({ const Value t62068 = P15_31929; ({ const Value t62069[] = {Value(a2_31938), Value(1.5), Value(19.8), Value(0.22), ({ const Value t62070[] = {q2_31936}; call(f3_31935, undefined, t62070, uint32_t(1)); }), Value(false)}; invoke(t62068, NM(107), SITE(38448), t62069, uint32_t(6)); }); });
Value l_31939 = ({ const Value t62071 = K_31928; ({ const Value t62072[] = {({ const Value t62073 = K_31928; ({ const Value t62074[] = {({ const Value t62075 = K_31928; ({ const Value t62076[] = {({ const Value t62077 = L3_31937; ({ const Value t62078[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t62077, NM(282), SITE(38449), t62078, uint32_t(1)); }); }), get(L3_31937, NM(289), SITE(38450)), Value(0.25)}; invoke(t62075, NM(249), SITE(38451), t62076, uint32_t(3)); }); }), listed({Value(255.0), Value(248.0), Value(224.0)}), Value((0.85 * num(({ const Value t62079[] = {K_31928}; call(G.eve3_3159, undefined, t62079, uint32_t(1)); }))))}; invoke(t62073, NM(249), SITE(38452), t62074, uint32_t(3)); }); })}; invoke(t62071, NM(248), SITE(38453), t62072, uint32_t(1)); }); });
{ double e_31940 = 0.0;
for (; (e_31940 < 4.0); (e_31940 = (e_31940 + 1.0))) {
{
(void)({ const Value t62081 = P15_31929; ({ const Value t62082[] = {Value(((a2_31938 + 1.0) + (e_31940 * 4.9))), Value(1.95), Value(1.3), Value(1.6), ({ const Value t62083[] = {listed({Value(184.0), Value(190.0), Value(194.0)})}; call(f3_31935, undefined, t62083, uint32_t(1)); })}; invoke(t62081, NM(107), SITE(38454), t62082, uint32_t(5)); }); });
(void)({ const Value t62084 = P15_31929; ({ const Value t62085[] = {Value(((a2_31938 + 1.15) + (e_31940 * 4.9))), Value(2.4), Value(1.0), Value(0.85), l_31939, Value(false)}; invoke(t62084, NM(107), SITE(38455), t62085, uint32_t(6)); }); });
(void)({ const Value t62086 = P15_31929; ({ const Value t62087[] = {Value(((a2_31938 + 2.7) + (e_31940 * 4.9))), Value(2.4), Value(2.8), Value(0.85), l_31939, Value(false)}; invoke(t62086, NM(107), SITE(38456), t62087, uint32_t(6)); }); });
}
} }
if ((head6_31932 || tail3_31933)) {
{
double e_31941 = ((((head6_31932 ? 1.0 : (-1.0)) * dir_31931) > 0.0) ? (a2_31938 + 18.9) : (a2_31938 - 0.05));
(void)({ const Value t62088 = P15_31929; ({ const Value t62089[] = {Value(e_31941), Value(2.2), Value(0.95), Value(1.2), ({ const Value t62090[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_31935, undefined, t62090, uint32_t(1)); })}; invoke(t62088, NM(107), SITE(38457), t62089, uint32_t(5)); }); });
if ((less(({ const Value t62091[] = {K_31928}; call(G.eve3_3159, undefined, t62091, uint32_t(1)); }), Value(0.05), 1) || head6_31932)) {
(void)({ const Value t62092[] = {K_31928, ({ const Value t62093 = P15_31929; ({ const Value t62094[] = {Value(((((head6_31932 ? 1.0 : (-1.0)) * dir_31931) > 0.0) ? (a2_31938 + 19.9) : a2_31938))}; invoke(t62093, NM(108), SITE(38458), t62094, uint32_t(1)); }); }), ({ const Value t62095 = P15_31929; ({ const Value t62096[] = {Value(1.6)}; invoke(t62095, NM(256), SITE(38459), t62096, uint32_t(1)); }); }), Value((2.4 * num(get(P15_31929, NM(250), SITE(38460))))), (head6_31932 ? listed({Value(255.0), Value(246.0), Value(220.0)}) : G.RED16_3143), Value((0.3 + (0.5 * num(({ const Value t62097[] = {K_31928}; call(G.eve3_3159, undefined, t62097, uint32_t(1)); })))))}; call(G.glow3_2430, undefined, t62092, uint32_t(6)); });
}
}
}
(void)({ const Value t62098 = P15_31929; ({ const Value t62099[] = {Value((a2_31938 + 2.0)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t62100[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_31935, undefined, t62100, uint32_t(1)); })}; invoke(t62098, NM(107), SITE(38461), t62099, uint32_t(5)); }); });
(void)({ const Value t62101 = P15_31929; ({ const Value t62102[] = {Value((a2_31938 + 14.4)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t62103[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_31935, undefined, t62103, uint32_t(1)); })}; invoke(t62101, NM(107), SITE(38462), t62102, uint32_t(5)); }); });
(void)({ const Value t62104 = P15_31929; ({ const Value t62105[] = {listed({listed({listed({Value((a2_31938 + 9.0)), Value(3.75)}), listed({Value((a2_31938 + 9.8)), Value(4.7)}), listed({Value((a2_31938 + 10.6)), Value(3.75)})})}), ({ const Value t62106[] = {listed({Value(80.0), Value(82.0), Value(86.0)})}; call(f3_31935, undefined, t62106, uint32_t(1)); }), Value(1.0)}; invoke(t62104, NM(261), SITE(38463), t62105, uint32_t(3)); }); });
return undefined;
}
// trails 100757
Value f3734(Value K_32188) { Globals& G = *now_; 
const Value t62890 = K_32188; needObject(t62890); Value c2_32189 = get(t62890, NM(154), SITE(38878)); Value L3_32190 = get(t62890, NM(186), SITE(38879)); Value css12_32191 = get(t62890, NM(248), SITE(38880)); Value PX_32192 = get(t62890, NM(311), SITE(38881)); Value PY_32193 = get(t62890, NM(312), SITE(38882)); Value world_32194 = get(t62890, NM(144), SITE(38883)); Value f3_32195 = get(t62890, NM(196), SITE(38884)); Value dz_32196 = get(t62890, NM(300), SITE(38885)); double n3_32197 = ({ Value t62893 = ({ const Value t62891[] = {K_32188}; call(G.eve3_3159, undefined, t62891, uint32_t(1)); }); (num(t62893) * num(({ const Value t62892[] = {get(K_32188, NM(387), SITE(38886)), Value(0.55), Value(1.7)}; call(G.ease_227, undefined, t62892, uint32_t(3)); }))); });
if (truthy(({ const bool t62894 = (n3_32197 < 0.02); t62894 ? Value(t62894) : get(get(K_32188, NM(145), SITE(38887)), NM(471), SITE(38888)); }))) {
return undefined;
}
Value t_32198 = ({ const Value t62895 = world_32194; ({ const Value t62896[] = {get(K_32188, NM(77), SITE(38889)), Value(function(w3735, "", 1, {}, 2))}; invoke(t62895, NM(317), SITE(38890), t62896, uint32_t(2)); }); });
if (less(t_32198, Value(0.1), 0)) {
return undefined;
}
double len2_32200 = (5.0 + (16.0 * num(({ const Value t62897[] = {Value((num(get(K_32188, NM(387), SITE(38891))) / 2.0))}; call(G.clamp4_224, undefined, t62897, uint32_t(1)); }))));
(void)({ const Value t62898 = c2_32189; invoke(t62898, NM(31), SITE(38892), nullptr, uint32_t(0)); });
(void)({ const Value t62899 = TX(332); set(c2_32189, NM(235), t62899, SITE(38893)); t62899; });
(void)({ const Value t62903 = ({ const Value t62901 = ({ const Value t62900 = get(K_32188, NM(1669), SITE(38894)); truthy(t62900) ? t62900 : Value(array()); }); ({ const Value t62902[] = {Value(0.0), Value(24.0)}; invoke(t62901, NM(226), SITE(38895), t62902, uint32_t(2)); }); }); ({ const Value t62904[] = {Value(function(w3738, "", 2, {Value(n3_32197), t_32198, PX_32192, Value(len2_32200), K_32188, PY_32193, c2_32189, css12_32191, f3_32195, dz_32196, world_32194}, 2))}; invoke(t62903, NM(21), SITE(38896), t62904, uint32_t(1)); }); });
{ double i_32219 = std::floor(((num(get(K_32188, NM(142), SITE(38897))) - 40.0) / 27.0));
for (; ({ double t62906 = i_32219; (t62906 <= (num(add(get(K_32188, NM(143), SITE(38898)), Value(40.0))) / 27.0)); }); (i_32219 = (i_32219 + 1.0))) {
{
Value u_32220 = ({ const Value t62907[] = {get(world_32194, NM(131), SITE(38899)), Value(4821.0), Value(i_32219)}; call(G.hash_228, undefined, t62907, uint32_t(3)); });
if (less(u_32220, Value(0.62), 1)) {
continue;
}
double X_32221 = (num(({ double t62909 = i_32219; add(Value(t62909), ({ const Value t62908[] = {get(world_32194, NM(131), SITE(38900)), Value(4822.0), Value(i_32219)}; call(G.hash_228, undefined, t62908, uint32_t(3)); })); })) * 27.0);
(void)({ Value t62910 = (less(u_32220, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f3737(Value(X_32221), 34.4, 0.68, 0.1, t62910, ((0.5 * n3_32197) * num(t_32198)), PX_32192, len2_32200, K_32188, PY_32193, c2_32189, css12_32191, f3_32195, dz_32196, world_32194); });
if (less(u_32220, Value(0.3), 0)) {
(void)({ Value t62911 = G.RED16_3143; f3737(Value((X_32221 + 9.0)), 33.9, 0.8, 0.09, t62911, ((0.5 * n3_32197) * num(t_32198)), PX_32192, len2_32200, K_32188, PY_32193, c2_32189, css12_32191, f3_32195, dz_32196, world_32194); });
}
}
} }
(void)({ const Value t62912 = c2_32189; invoke(t62912, NM(38), SITE(38901), nullptr, uint32_t(0)); });
return undefined;
}
// r 104138
Value f3834(Value e_33119, Value sd_33090, Box* i_33103, Box* j_33099, Value side7_33101) { Globals& G = *now_; 
return ({ const Value t64385[] = {sd_33090, add(Value(1730.0), e_33119), ({ double t64386 = (num(i_33103->v) * 64.0); add(Value(t64386), j_33099->v); }), side7_33101}; call(G.hash_228, undefined, t64385, uint32_t(4)); });
}
Value w3834(const Call& c) { (void)c; const Value sd_33090 = c.fn->held_()[0]; Box* i_33103 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_33099 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_33101 = c.fn->held_()[3]; return Value(f3834(c[0], sd_33090, i_33103, j_33099, side7_33101)); }
// drop 104176
double f3839(Value w_33125, Value land2_33126, Value X_33127, Value z_33128, Value side7_33129) { Globals& G = *now_; 
Value b_33130 = ({ const Value t64387[] = {w_33125, X_33127}; call(G.at9_3447, undefined, t64387, uint32_t(2)); });
if (!truthy(b_33130)) {
return 0.0;
}
double e_33131 = ({ double t64388 = (num(X_33127) - num(get(b_33130, NM(77), SITE(39725)))); Jmin(t64388, (num(get(b_33130, NM(75), SITE(39726))) - num(X_33127))); });
return ({ Value t64398 = ({ const Value t64389 = land2_33126; ({ const Value t64390[] = {X_33127, z_33128, side7_33129}; invoke(t64389, NM(321), SITE(39727), t64390, uint32_t(3)); }); }); Jmax(num(t64398), ((e_33131 < 2.0) ? 0.0 : ({ double t64397 = ({ Value t64395 = get(b_33130, NM(469), SITE(39728)); Jmin(num(t64395), ({ double t64394 = G.HEAD2_3445; (t64394 + (((e_33131 - 2.0) * 0.62) * (1.0 + ({ double t64393 = (0.55 * num(({ const Value t64391[] = {get(w_33125, NM(131), SITE(39729)), Value(2663.0), Value((num(X_33127) / 23.0)), Value(((num(side7_33129) * (num(z_33128) - 33.0)) / 9.0))}; call(G.noise2_230, undefined, t64391, uint32_t(4)); }))); (t64393 * num(({ const Value t64392[] = {Value(e_33131), Value(3.0), Value(10.0)}; call(G.ease_227, undefined, t64392, uint32_t(3)); }))); })))); })); }); (t64397 * (1.0 - num(({ const Value t64396[] = {Value(std::fabs((num(z_33128) - 30.0))), Value(12.0), Value(34.0)}; call(G.ease_227, undefined, t64396, uint32_t(3)); })))); }))); });
}
// mid5 104280
Value f3858(Value z_33287, Value side7_33288, double c0_33280, Value sc_33270, Value b_33276, Value bend3_33281) { 
return ({ Value t64625 = add(Value(c0_33280), ({ const Value t64622 = get(sc_33270, NM(78), SITE(39860)); ({ const Value t64623[] = {b_33276, z_33287, side7_33288}; invoke(t64622, NM(669), SITE(39861), t64623, uint32_t(3)); }); })); add(t64625, ({ const Value t64624[] = {z_33287}; call(bend3_33281, undefined, t64624, uint32_t(1)); })); });
}
// function 104485
Value w3880(const Call& c) { (void)c;     Value e_33481 = c[0]; 
return get(get(e_33481, NM(1016), SITE(40174)), NM(152), SITE(40175));
}
// function 104494
Value w3889(const Call& c) { (void)c;     Value e_33498 = c[0]; 
return get(get(e_33498, NM(1016), SITE(40185)), NM(1313), SITE(40186));
}
// build4 105418
Value f3994(Value sc_34092, Value L3_34093, Value out10_34094, Value step4_34095, Value fine_34096) { Globals& G = *now_; 
Value w_34097 = get(sc_34092, NM(4), SITE(40963)); Value S03_34098 = get(out10_34094, NM(77), SITE(40964)); Value S110_34099 = add(S03_34098, get(out10_34094, NM(58), SITE(40965)));
for (Walk t65993(get(out10_34094, NM(74), SITE(40966))); t65993.next();) { Value g_34100 = t65993.now();
{
if (((!equal(get(g_34100, NM(56), SITE(40967)), TX(48)) || less(get(g_34100, NM(75), SITE(40968)), S03_34098, 2)) || less(get(g_34100, NM(77), SITE(40969)), S110_34099, 3))) {
continue;
}
double a2_34101 = Jmax(num(get(g_34100, NM(77), SITE(40970))), num(S03_34098)); double b_34102 = Jmin(num(get(g_34100, NM(75), SITE(40971))), num(S110_34099)); Value l_34103 = listed({Value(a2_34101)});
{ Value s2_34112 = add(S03_34098, step4_34095);
for (; less(s2_34112, Value(b_34102), 0); (void)(s2_34112 = add(s2_34112, step4_34095))) {
if (less(s2_34112, Value((a2_34101 + 0.5)), 1)) {
(void)({ const Value t65995 = l_34103; ({ const Value t65996[] = {s2_34112}; invoke(t65995, NM(2), SITE(40972), t65996, uint32_t(1)); }); });
}
} }
(void)({ const Value t65997 = l_34103; ({ const Value t65998[] = {Value(b_34102)}; invoke(t65997, NM(2), SITE(40973), t65998, uint32_t(1)); }); });
Value C6_34104 = construct(global(NM(412), SITE(40974)), nullptr, uint32_t(0)); Value lo_34107 = Value(function(w3997, "lo", 1, {}, 2)); Value ro_34108 = Value(function(w3998, "ro", 1, {}, 2)); Value roof5_34110 = (less(get(sc_34092, NM(347), SITE(40975)), Value(0.2), 1) ? f3999(({ const Value t65999[] = {G.CON_3505, Value(0.9)}; call(G.dim5_3506, undefined, t65999, uint32_t(2)); }), sc_34092) : listed({Value(108.0), Value(114.0), Value(82.0)})); Value shade8_34111 = ({ const Value t66000[] = {G.CON_3505, Value(0.42)}; call(G.dim5_3506, undefined, t66000, uint32_t(2)); });
{ double i_34121 = 0.0;
for (; ({ double t66002 = (i_34121 + 1.0); less(Value(t66002), lengthOf(l_34103, SITE(40976)), 0); }); (i_34121 = (i_34121 + 1.0))) {
{
Value p_34122 = f3995(element(l_34103, i_34121), C6_34104, sc_34092, out10_34094); Value q2_34123 = f3995(element(l_34103, (i_34121 + 1.0)), C6_34104, sc_34092, out10_34094);
(void)f4000(lo_34107, (-0.4), lo_34107, G.ROOF4_3502, shade8_34111, MISSING, L3_34093, p_34122, q2_34123, out10_34094);
(void)({ double t66004 = G.ROOF4_3502; double t66005 = G.ROOF4_3502; f4000(lo_34107, t66004, ro_34108, t66005, ({ const Value t66003[] = {G.CON_3505, Value(0.32)}; call(G.dim5_3506, undefined, t66003, uint32_t(2)); }), MISSING, L3_34093, p_34122, q2_34123, out10_34094); });
(void)({ double t66007 = G.ROOF4_3502; double t66008 = (G.ROOF4_3502 + 1.0); f4000(ro_34108, t66007, ro_34108, t66008, ({ const Value t66006[] = {G.CON_3505, Value(0.8)}; call(G.dim5_3506, undefined, t66006, uint32_t(2)); }), MISSING, L3_34093, p_34122, q2_34123, out10_34094); });
(void)({ Value t66009 = Value(function(w4001, "", 1, {ro_34108}, 2)); double t66010 = G.ROOF4_3502; Value t66011 = Value(function(w4002, "", 1, {ro_34108}, 2)); double t66012 = (G.ROOF4_3502 + 1.0); f4000(t66009, t66010, t66011, t66012, G.CON_3505, MISSING, L3_34093, p_34122, q2_34123, out10_34094); });
(void)({ double t66014 = G.ROOF4_3502; Value t66015 = Value(function(w4003, "", 1, {ro_34108}, 2)); double t66016 = G.ROOF4_3502; f4000(ro_34108, t66014, t66015, t66016, ({ const Value t66013[] = {G.CON_3505, Value(0.3)}; call(G.dim5_3506, undefined, t66013, uint32_t(2)); }), MISSING, L3_34093, p_34122, q2_34123, out10_34094); });
(void)({ Value t66017 = Value(function(w4004, "", 1, {ro_34108}, 2)); double t66018 = (G.ROOF4_3502 + 1.0); Value t66019 = Value(function(w4005, "", 1, {lo_34107}, 2)); double t66020 = (G.TOP4_3503 + 0.3); f4000(t66017, t66018, t66019, t66020, roof5_34110, (less(get(sc_34092, NM(347), SITE(40977)), Value(0.2), 1) ? 3.0 : 0.0), L3_34093, p_34122, q2_34123, out10_34094); });
(void)({ Value t66022 = Value(function(w4006, "", 1, {lo_34107}, 2)); f4000(lo_34107, 0.0, t66022, 0.16, ({ const Value t66021[] = {G.CON_3505, Value(0.5)}; call(G.dim5_3506, undefined, t66021, uint32_t(2)); }), MISSING, L3_34093, p_34122, q2_34123, out10_34094); });
}
} }
for (Walk t66023(listed({get(g_34100, NM(77), SITE(40978)), get(g_34100, NM(75), SITE(40979))})); t66023.next();) { Value s2_34137 = t66023.now();
if ((less(s2_34137, S03_34098, 3) && less(s2_34137, S110_34099, 0))) {
{
Value p_34138 = f3995(s2_34137, C6_34104, sc_34092, out10_34094); Value r_34140 = add(f3998(p_34138), Value(0.4)); double k_34141 = f3997(p_34138);
(void)({ double t66024 = G.ROOF4_3502; double t66025 = G.ROOF4_3502; double t66026 = (G.ROOF4_3502 + 1.0); double t66027 = (G.TOP4_3503 + 0.1); f4007((k_34141 - 0.5), t66024, r_34140, t66025, t66026, t66027, G.CON_3505, L3_34093, p_34138, out10_34094); });
(void)({ double t66028 = G.ROOF4_3502; double t66029 = G.ROOF4_3502; f4007((k_34141 - 0.5), (-1.0), Value(k_34141), (-1.0), t66028, t66029, G.CON_3505, L3_34093, p_34138, out10_34094); });
(void)({ double t66031 = (G.TOP4_3503 + 0.5); double t66032 = (G.TOP4_3503 + 3.6); f4007((k_34141 - 7.0), (-1.0), Value((k_34141 - 0.5)), (-1.0), t66031, t66032, ({ const Value t66030[] = {G.CON_3505, Value(0.94)}; call(G.dim5_3506, undefined, t66030, uint32_t(2)); }), L3_34093, p_34138, out10_34094); });
(void)({ double t66033 = (num(r_34140) - 0.6); double t66034 = G.ROOF4_3502; double t66035 = G.ROOF4_3502; f4007(t66033, 0.0, r_34140, 0.0, t66034, t66035, G.CON_3505, L3_34093, p_34138, out10_34094); });
}
}
}
if (!truthy(fine_34096)) {
continue;
}
{ double s2_34149 = ({ double t66038 = std::ceil((a2_34101 / G.BAY2_3504)); (t66038 * G.BAY2_3504); });
for (; (s2_34149 < b_34102); (void)(s2_34149 = ({ double t66036 = s2_34149; (t66036 + G.BAY2_3504); }))) {
{
Value p_34150 = f3995(Value(s2_34149), C6_34104, sc_34092, out10_34094);
(void)({ const Value t66039 = sc_34092; ({ const Value t66040[] = {L3_34093, p_34150, Value(function(w4008, "", 3, {out10_34094}, 2)), add(f3998(p_34150), Value(0.2)), Value(0.44), Value(G.ROOF4_3502), Value(0.55), G.CON_3505}; invoke(t66039, NM(913), SITE(40980), t66040, uint32_t(8)); }); });
(void)({ const Value t66041 = L3_34093; ({ const Value t66042[] = {f3996(p_34150, Value((f3997(p_34150) + 0.03)), 0.0, out10_34094), ({ Value t66043 = f3995(Value(Jmin(b_34102, (s2_34149 + 0.5))), C6_34104, sc_34092, out10_34094); f3996(t66043, Value((f3997(p_34150) + 0.03)), 0.0, out10_34094); }), ({ Value t66044 = f3995(Value(Jmin(b_34102, (s2_34149 + 0.5))), C6_34104, sc_34092, out10_34094); double t66045 = (f3997(p_34150) + 0.03); f3996(t66044, Value(t66045), G.ROOF4_3502, out10_34094); }), ({ double t66046 = (f3997(p_34150) + 0.03); f3996(p_34150, Value(t66046), G.ROOF4_3502, out10_34094); }), ({ const Value t66047[] = {G.CON_3505, Value(0.54)}; call(G.dim5_3506, undefined, t66047, uint32_t(2)); }), Value(3.0)}; invoke(t66041, NM(1650), SITE(40981), t66042, uint32_t(6)); }); });
double y_34151 = (G.ROOF4_3502 - 0.05);
for (Walk t66048(listed({listed({Value(f3997(p_34150)), f3998(p_34150)})})); t66048.next();) { const Value t66049 = listOf(t66048.now()); Value o_34155 = element(t66049, 0.0); Value e_34156 = element(t66049, 1.0);
(void)({ const Value t66050 = L3_34093; ({ const Value t66051[] = {f3996(p_34150, o_34155, (y_34151 - 0.28), out10_34094), f3996(p_34150, e_34156, (y_34151 - 0.28), out10_34094), f3996(p_34150, e_34156, y_34151, out10_34094), f3996(p_34150, o_34155, y_34151, out10_34094), ({ const Value t66052[] = {G.CON_3505, Value(0.46)}; call(G.dim5_3506, undefined, t66052, uint32_t(2)); }), Value(3.0)}; invoke(t66050, NM(1650), SITE(40982), t66051, uint32_t(6)); }); });
}
}
} }
{ double s2_34157 = (std::ceil((a2_34101 / 14.0)) * 14.0);
for (; (s2_34157 < b_34102); (void)(s2_34157 = (s2_34157 + 14.0))) {
{
Value p_34158 = f3995(Value(s2_34157), C6_34104, sc_34092, out10_34094); double o_34159 = ((-num(get(p_34158, NM(1688), SITE(40983)))) + 1.4);
(void)({ const Value t66054 = L3_34093; ({ const Value t66055[] = {f3996(p_34158, Value((o_34159 - 0.3)), (G.ROOF4_3502 - 0.3), out10_34094), f3996(p_34158, Value((o_34159 + 0.3)), (G.ROOF4_3502 - 0.3), out10_34094), ({ Value t66056 = f3995(Value(Jmin(b_34102, (s2_34157 + 1.4))), C6_34104, sc_34092, out10_34094); f3996(t66056, Value((o_34159 + 0.3)), (G.ROOF4_3502 - 0.3), out10_34094); }), ({ Value t66057 = f3995(Value(Jmin(b_34102, (s2_34157 + 1.4))), C6_34104, sc_34092, out10_34094); f3996(t66057, Value((o_34159 - 0.3)), (G.ROOF4_3502 - 0.3), out10_34094); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(3.0)}; invoke(t66054, NM(1650), SITE(40984), t66055, uint32_t(6)); }); });
(void)({ const Value t66058 = get(out10_34094, NM(273), SITE(40985)); ({ const Value t66059[] = {made(SHAPE(607), {f3996(p_34158, Value(o_34159), (G.ROOF4_3502 - 0.4), out10_34094), Value(2.4), listed({Value(1.0), Value(0.82), Value(0.56)}), Value(0.5), f3996(p_34158, Value((o_34159 + 1.5)), 0.05, out10_34094)})}; invoke(t66058, NM(2), SITE(40986), t66059, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// ww 108728
double f4120(Value X_35083) { Globals& G = *now_; 
return ({ double t67540 = (0.15 - (0.0011 * num(({ const Value t67539[] = {X_35083, Value(0.0), Value(86.0)}; call(G.clamp4_224, undefined, t67539, uint32_t(3)); })))); (t67540 + (0.035 * std::sin((num(X_35083) / 2.3)))); });
}
// function 111115
Value w4210(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_35875 = c.fn->held_()[0];  Value q2_35883 = c[0]; 
if (truthy(({ const Value t68915 = get(H6_35875, NM(360), SITE(42421)); !truthy(t68915) ? t68915 : Value((({ Value t68913 = get(q2_35883, NM(237), SITE(42422)); less(t68913, add(get(H6_35875, NM(360), SITE(42423)), Value(1.0)), 1); }) || ({ Value t68914 = get(q2_35883, NM(238), SITE(42424)); less(t68914, Value(((-num(get(H6_35875, NM(360), SITE(42425)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t68917 = ({ Value t68916 = get(q2_35883, NM(238), SITE(42426)); (num(t68916) - num(get(q2_35883, NM(237), SITE(42427)))); }); set(q2_35883, NM(4), Value(t68917), SITE(42428)); t68917; });
(void)({ const double t68919 = ({ Value t68918 = get(q2_35883, NM(240), SITE(42429)); (num(t68918) - num(get(q2_35883, NM(239), SITE(42430)))); }); set(q2_35883, NM(197), Value(t68919), SITE(42431)); t68919; });
(void)({ const Value t68922 = ({ const Value t68920[] = {({ const Value t68921[] = {get(q2_35883, NM(236), SITE(42432))}; call(G.area4_3692, undefined, t68921, uint32_t(1)); })}; call(G.abs10_3691, undefined, t68920, uint32_t(1)); }); set(q2_35883, NM(631), t68922, SITE(42433)); t68922; });
(void)({ const double t68925 = ({ Value t68924 = get(q2_35883, NM(631), SITE(42434)); (num(t68924) / Jmax(0.01, ({ Value t68923 = get(q2_35883, NM(4), SITE(42435)); (num(t68923) * num(get(q2_35883, NM(197), SITE(42436)))); }))); }); set(q2_35883, NM(176), Value(t68925), SITE(42437)); t68925; });
return Value((less(get(q2_35883, NM(4), SITE(42438)), Value(0.3), 1) && less(get(q2_35883, NM(197), SITE(42439)), Value(0.3), 1)));
}
// ring7 111691
Value w4267(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36067 = c.fn->held_()[0]; Box* B13_36079 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D10_36080 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_36074 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_36075 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V4_36049 = c.fn->held_()[5]; Box* at15_36073 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_36172 = c[0]; Value y02_36173 = c[1]; Value y12_36174 = c[2]; Value c2_36175 = c[3]; 
double N8_36176 = 12.0; double x_36177 = (num(({ Value t69671 = get(s2_36067, NM(237), SITE(43247)); add(t69671, get(s2_36067, NM(238), SITE(43248))); })) / 2.0); Value z_36178 = add(B13_36079->v, Value((num(D10_36080->v) / 2.0)));
{ double e_36179 = 0.0;
for (; (e_36179 < N8_36176); (e_36179 = (e_36179 + 1.0))) {
{
double a2_36180 = ((e_36179 / N8_36176) * 6.2832); double b_36181 = (((e_36179 + 1.0) / N8_36176) * 6.2832); Value n3_36183 = f4280(Value(std::sin(((a2_36180 + b_36181) / 2.0))), 0.0, (-std::cos(((a2_36180 + b_36181) / 2.0))), ex_36074, eb_36075);
(void)({ Value t69673 = listed({f4268(a2_36180, y02_36173, x_36177, w_36172, z_36178), f4268(b_36181, y02_36173, x_36177, w_36172, z_36178), f4268(b_36181, y12_36174, x_36177, w_36172, z_36178), f4268(a2_36180, y12_36174, x_36177, w_36172, z_36178)}); f4283(t69673, G.PLAIN5_3718, c2_36175, n3_36183, undefined, undefined, V4_36049, at15_36073); });
}
} }
return undefined;
}
// uv 111828
Value f4306(Value a2_36362, Value y_36363, Value b_36364, Box* B13_36079, Value s2_36067, Value U2_36057, Value sx_36357, Value c0_36051, Value c1_36052, Value card4_36046, double W9_36055, double T5_36056) { 
double t_36365 = ({ double t69804 = (num(b_36364) - num(B13_36079->v)); Jmod(t69804, (2.0 * num(get(s2_36067, NM(4), SITE(43342))))); });
if (({ double t69805 = t_36365; less(Value(t69805), get(s2_36067, NM(4), SITE(43343)), 1); })) {
(void)(t_36365 = ({ double t69806 = (2.0 * num(get(s2_36067, NM(4), SITE(43344)))); (t69806 - t_36365); }));
}
return f4250(((less(sx_36357, Value(0.0), 1) ? less(get(s2_36067, NM(237), SITE(43347)), c0_36051, 0) : less(get(s2_36067, NM(238), SITE(43348)), c1_36052, 2)) ? Value(({ Value t69807 = get(s2_36067, NM(238), SITE(43345)); (num(t69807) - t_36365); })) : ({ Value t69808 = get(s2_36067, NM(237), SITE(43346)); add(t69808, Value(t_36365)); })), y_36363, card4_36046, W9_36055, T5_36056);
}
Value w4306(const Call& c) { (void)c; Box* B13_36079 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_36067 = c.fn->held_()[1]; const Value U2_36057 = c.fn->held_()[2]; const Value sx_36357 = c.fn->held_()[3]; const Value c0_36051 = c.fn->held_()[4]; const Value c1_36052 = c.fn->held_()[5]; const Value card4_36046 = c.fn->held_()[6]; const double W9_36055 = num(c.fn->held_()[7]); const double T5_36056 = num(c.fn->held_()[8]); return Value(f4306(c[0], c[1], c[2], B13_36079, s2_36067, U2_36057, sx_36357, c0_36051, c1_36052, card4_36046, W9_36055, T5_36056)); }
// function 112076
Value w4350(const Call& c) { (void)c;   const double nx_36543 = num(c.fn->held_()[0]); Box* y12_36577 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_36576 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_36573 = c.fn->held_()[3];   
double a2_36613 = nx_36543; double b2_36614 = 0.0; double u_36615 = nx_36543; double v_36616 = 0.0;
double h5_36617 = ({ Value t70190 = y12_36577->v; (num(t70190) - num(y02_36576->v)); });
for (Walk t70191(l_36573); t70191.next();) { Value e_36618 = t70191.now();
{
double x_36619 = Jmod(num(e_36618), nx_36543); double y_36620 = double(i32((num(e_36618) / nx_36543)) | i32(0.0));
if (less(Value(y_36620), add(y02_36576->v, Value((h5_36617 * 0.68))), 1)) {
{
(void)(a2_36613 = Jmin(a2_36613, x_36619));
(void)(b2_36614 = Jmax(b2_36614, (x_36619 + 1.0)));
}
}
if (less(Value(y_36620), add(y02_36576->v, Value((h5_36617 * 0.4))), 0)) {
{
(void)(u_36615 = Jmin(u_36615, x_36619));
(void)(v_36616 = Jmax(v_36616, (x_36619 + 1.0)));
}
}
}
}
return Value(({ double t70194 = ({ double t70192 = b2_36614; (t70192 - a2_36613); }); (t70194 < (0.42 * ({ double t70193 = v_36616; (t70193 - u_36615); }))); }));
}
// ds 112226
double f4362(Value x_36706, Value b_36707, Value sg_36665, double cs2_36674, double sn_36675) { 
return ({ double t70339 = (less(sg_36665, Value(0.0), 0) ? (num(x_36706) * cs2_36674) : ((-num(x_36706)) * cs2_36674)); (t70339 + (num(b_36707) * sn_36675)); });
}
// lamps 112489
double f4404(Value x_36943, double X_36944, Value Y_36945, Value H6_36946, Value q2_36947) { Globals& G = *now_; 
double W9_36948 = Jround((num(H6_36946) * 0.37)); double s2_36949 = (num(H6_36946) / 7.3); double r_36950 = (s2_36949 * 0.36); Value a2_36951 = ({ const Value t70588 = get(q2_36947, NM(602), SITE(44017)); truthy(t70588) ? t70588 : Value(0.0); }); double cx_36953 = (X_36944 + (W9_36948 / 2.0)); double d_36954 = (W9_36948 * 0.235); Value on13_36955 = TX(2467); Value M7_36956 = get(q2_36947, NM(1786), SITE(44018)); Value T5_36957 = get(q2_36947, NM(1787), SITE(44019));
(void)({ const Value t70589 = TX(2468); set(x_36943, NM(25), t70589, SITE(44020)); t70589; });
(void)({ const Value t70590 = TX(2469); set(x_36943, NM(173), t70590, SITE(44021)); t70590; });
(void)({ const double t70591 = 1.0; set(x_36943, NM(177), Value(t70591), SITE(44022)); t70591; });
(void)({ const Value t70592 = x_36943; invoke(t70592, NM(174), SITE(44023), nullptr, uint32_t(0)); });
(void)({ const Value t70593 = x_36943; ({ const Value t70594[] = {Value((X_36944 + 0.5)), add(Y_36945, Value(0.5)), Value(W9_36948), H6_36946, Value(5.0)}; invoke(t70593, NM(1532), SITE(44024), t70594, uint32_t(5)); }); });
(void)({ const Value t70595 = x_36943; invoke(t70595, NM(176), SITE(44025), nullptr, uint32_t(0)); });
(void)({ const Value t70596 = x_36943; invoke(t70596, NM(178), SITE(44026), nullptr, uint32_t(0)); });
(void)({ const Value t70597 = TX(2470); set(x_36943, NM(25), t70597, SITE(44027)); t70597; });
(void)({ const Value t70598 = x_36943; ({ const Value t70599[] = {Value((cx_36953 - 0.5)), add(Y_36945, Value(6.0)), Value(1.0), Value((num(H6_36946) - 12.0))}; invoke(t70598, NM(44), SITE(44028), t70599, uint32_t(4)); }); });

for (Walk t70600(listed({listed({Value((-d_36954)), T5_36957}), listed({Value(d_36954), M7_36956})})); t70600.next();) { const Value t70601 = listOf(t70600.now()); Value e_36966 = element(t70601, 0.0); Value l_36967 = element(t70601, 1.0);
{
(void)({ Value t70605 = add(Value(cx_36953), e_36966); Value t70606 = f4405(Value(0.0), Y_36945, s2_36949); f4406(t70605, t70606, Value(!!truthy(({ Value t70603; t70603 = ({ const Value t70604 = l_36967; if (t70604.none()) goto L70602; get(t70604, NM(1788), SITE(44029)); }); L70602: t70603; }))), on13_36955, 0.86, x_36943, r_36950); });
(void)({ Value t70610 = add(Value(cx_36953), e_36966); Value t70611 = f4405(Value(1.0), Y_36945, s2_36949); f4406(t70610, t70611, Value(!!truthy(({ Value t70608; t70608 = ({ const Value t70609 = l_36967; if (t70609.none()) goto L70607; get(t70609, NM(1518), SITE(44030)); }); L70607: t70608; }))), on13_36955, 0.86, x_36943, r_36950); });
{ double i_36968 = 0.0;
for (; (i_36968 < 3.0); (i_36968 = (i_36968 + 1.0))) {
(void)({ Value t70615 = add(Value(cx_36953), e_36966); Value t70616 = f4405(Value((i_36968 + 2.0)), Y_36945, s2_36949); Value t70617 = ({ const Value t70614 = ({ const bool t70613 = less(e_36966, Value(0.0), 1); t70613 ? Value(t70613) : T5_36957; }); !truthy(t70614) ? t70614 : Value((truthy(get(q2_36947, NM(1789), SITE(44031))) ? equal(a2_36951, Value(3.0)) : equal(a2_36951, Value((i_36968 + 1.0))))); }); f4406(t70615, t70616, t70617, get(G.C_30, NM(36), SITE(44032)), MISSING, x_36943, r_36950); });
} }
(void)({ Value t70618 = add(Value(cx_36953), e_36966); Value t70619 = f4405(Value(5.0), Y_36945, s2_36949); f4406(t70618, t70619, Value((less(a2_36951, Value(4.0), 3) && (less(e_36966, Value(0.0), 0) ? !!truthy(T5_36957) : !truthy(get(M7_36956, NM(499), SITE(44033)))))), TX(2471), MISSING, x_36943, r_36950); });
(void)({ Value t70623 = add(Value(cx_36953), e_36966); Value t70624 = f4405(Value(6.0), Y_36945, s2_36949); bool t70625 = !!truthy(({ Value t70621; t70621 = ({ const Value t70622 = l_36967; if (t70622.none()) goto L70620; get(t70622, NM(499), SITE(44034)); }); L70620: t70621; })); f4406(t70623, t70624, Value(t70625), get(G.C_30, NM(1126), SITE(44035)), MISSING, x_36943, r_36950); });
}
}
if (truthy(get(q2_36947, NM(403), SITE(44036)))) {
{
(void)({ const Value t70626 = TX(9); set(x_36943, NM(28), t70626, SITE(44037)); t70626; });
(void)({ const Value t70627 = TX(2472); set(x_36943, NM(1790), t70627, SITE(44038)); t70627; });

(void)({ const Value t70629 = ({ const Value t70628[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t70628, uint32_t(2)); }); set(x_36943, NM(24), t70629, SITE(44039)); t70629; });
(void)f4407(0.0, 2.0, get(({ const Value t70630 = x_36943; ({ const Value t70631[] = {TX(2473)}; invoke(t70630, NM(26), SITE(44040), t70631, uint32_t(1)); }); }), NM(27), SITE(44041)), x_36943, X_36944, s2_36949, Y_36945);
if (truthy(get(M7_36956, NM(499), SITE(44042)))) {
(void)f4407(6.0, 1.0, get(({ const Value t70632 = x_36943; ({ const Value t70633[] = {TX(2474)}; invoke(t70632, NM(26), SITE(44043), t70633, uint32_t(1)); }); }), NM(27), SITE(44044)), x_36943, X_36944, s2_36949, Y_36945);
}
for (Walk t70634(({ Arr* t70636 = array(3); t70636->push(listed({Value(0.0), TX(2473), get(M7_36956, NM(1788), SITE(44045))})); t70636->push(listed({Value(1.0), TX(2475), get(M7_36956, NM(1518), SITE(44046))})); spread(t70636, (truthy(get(M7_36956, NM(499), SITE(44047))) ? listed({listed({Value(6.0), TX(2474), Value(1.0)})}) : Value(array()))); Value{t70636}; })); t70634.next();) { const Value t70635 = listOf(t70634.now()); Value i_36973 = element(t70635, 0.0); Value s22_36974 = element(t70635, 1.0); Value lit7_36975 = element(t70635, 2.0);
{
(void)({ const Value t70638 = ({ const Value t70637[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t70637, uint32_t(2)); }); set(x_36943, NM(24), t70638, SITE(44048)); t70638; });
(void)({ const double t70639 = 3.0; set(x_36943, NM(177), Value(t70639), SITE(44049)); t70639; });
(void)({ const Value t70640 = TX(86); set(x_36943, NM(171), t70640, SITE(44050)); t70640; });
(void)({ const Value t70641 = TX(2476); set(x_36943, NM(173), t70641, SITE(44051)); t70641; });
(void)({ const Value t70642 = x_36943; ({ const Value t70643[] = {s22_36974, Value((X_36944 - 7.0)), f4405(i_36973, Y_36945, s2_36949)}; invoke(t70642, NM(1791), SITE(44052), t70643, uint32_t(3)); }); });
(void)({ const Value t70644 = (equal(i_36973, Value(6.0)) ? get(G.C_30, NM(1126), SITE(44053)) : (truthy(lit7_36975) ? TX(2467) : get(G.C_30, NM(882), SITE(44054)))); set(x_36943, NM(25), t70644, SITE(44055)); t70644; });
(void)({ const Value t70645 = x_36943; ({ const Value t70646[] = {s22_36974, Value((X_36944 - 7.0)), f4405(i_36973, Y_36945, s2_36949)}; invoke(t70645, NM(29), SITE(44056), t70646, uint32_t(3)); }); });
}
}
(void)({ const Value t70647 = TX(12); set(x_36943, NM(28), t70647, SITE(44057)); t70647; });
(void)({ const Value t70648 = TX(2477); set(x_36943, NM(1790), t70648, SITE(44058)); t70648; });
}
}
return W9_36948;
}
// e 114373
Value w4589(const Call& c) { Globals& G = *now_; (void)c;   const Value p_38112 = c.fn->held_()[0]; const Value side7_38111 = c.fn->held_()[1]; const double o_38113 = num(c.fn->held_()[2]); const Value out10_38063 = c.fn->held_()[3];  Value h4_38114 = c[0]; 
Value b_38115 = ({ const Value t72803[] = {p_38112, Value((num(side7_38111) * o_38113))}; call(G.bow2_3389, undefined, t72803, uint32_t(2)); });
return listed({({ Value t72804 = get(p_38112, NM(7), SITE(45394)); add(t72804, Value((num(get(p_38112, NM(154), SITE(45395))) * num(b_38115)))); }), Value((num(h4_38114) - num(get(out10_38063, NM(8), SITE(45396))))), ({ Value t72805 = get(p_38112, NM(133), SITE(45397)); add(t72805, Value((num(get(p_38112, NM(140), SITE(45398))) * num(b_38115)))); })});
}
// rear 117294
Value w4609(const Call& c) { (void)c;   const Value rear2_38221 = c.fn->held_()[0]; const Value base10_38211 = c.fn->held_()[1]; const double N8_38215 = num(c.fn->held_()[2]);  Value y_38243 = c[0]; 
return f4603(rear2_38221, y_38243, base10_38211, N8_38215);
}
// function 117467
Value w4645(const Call& c) { (void)c;   const Value q2_38460 = c.fn->held_()[0];  Value x_38463 = c[0]; 
return Value((Jround((num(x_38463) - num(element(get(q2_38460, NM(7), SITE(45577)), 0.0)))) * 4.0));
}
// function 117547
Value w4666(const Call& c) { Globals& G = *now_; (void)c;   const double k_38533 = num(c.fn->held_()[0]); const double kS_38530 = num(c.fn->held_()[1]); const double S37_38529 = num(c.fn->held_()[2]);  Value __38543 = c[0]; Value x_38544 = c[1]; 
return ({ const Value t73291[] = {Value(std::floor(((3.0 + ((num(x_38544) - 3.5) / k_38533)) * kS_38530))), Value(0.0), Value((S37_38529 - 1.0))}; call(G.clamp4_224, undefined, t73291, uint32_t(3)); });
}
// function 118298
Value w4811(const Call& c) { (void)c;     Value v_39407 = c[0]; 
return Value((num(v_39407) * 0.001));
}
// top3 118359
double f4828(Value m4_39515, Value len2_38603, Value Ol_38611) { 
return (num(f4696(Value((num(len2_38603) - num(m4_39515))), Ol_38611, len2_38603)) / 100.0);
}
// t 147530
double f5067(double d_41028, Value g_41024) { 
Value k_41029 = ({ const Value t78208 = g_41024; ({ const Value t78209[] = {Value(function(w5068, "", 1, {Value(d_41028)}, 2))}; invoke(t78208, NM(460), SITE(48485), t78209, uint32_t(1)); }); });
return (less(k_41029, Value(1.0), 0) ? NAN : ((num(k_41029) - ({ double t78211 = (num(element(g_41024, k_41029)) - d_41028); (t78211 / Jmax(0.000001, ({ Value t78210 = element(g_41024, k_41029); (num(t78210) - num(element(g_41024, (num(k_41029) - 1.0)))); }))); })) / 10.0));
}
// function 147586
Value w5073(const Call& c) { (void)c;   const Value g_41045 = c.fn->held_()[0];  Value v_41059 = c[0]; Value i_41060 = c[1]; 
return Value((num(element(g_41045, i_41060)) - num(v_41059)));
}
// function 157151
Value w5150(const Call& c) { (void)c;   Box* ch2_41268 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS2_41250 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_41463 = c.fn->held_()[2]; const Value x_41466 = c.fn->held_()[3]; const Value off3_41473 = c.fn->held_()[4]; const Value s2_41462 = c.fn->held_()[5]; Box* round53_41282 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp54_41283 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_41474 = c[0]; 
return ({ const Value t79067[] = {(equal(h4_41474, TX(2925)) ? TX(2924) : get(element(HANDS2_41250->v, h4_41474), NM(64), SITE(49275))), listed({TX(181), get(c2_41463, NM(49), SITE(49276)), get(x_41466, NM(49), SITE(49277)), h4_41474}), made(SHAPE(758), {f5172(x_41466, h4_41474, round53_41282, HANDS2_41250), (equal(h4_41474, TX(2925)) ? get(x_41466, NM(2021), SITE(49278)) : Value(0.0)), Value(1.0), off3_41473, (equal(h4_41474, TX(2925)) ? glue({TX(2872), Value(Jround((num(f5171(s2_41462, c2_41463, x_41466, h4_41474, clamp54_41283, HANDS2_41250)) * 100.0))), TX(2926)}) : (equal(h4_41474, TX(2929)) ? TX(2927) : TX(2928)))})}; call(ch2_41268->v, undefined, t79067, uint32_t(3)); });
}
// function 156928
Value w5197(const Call& c) { (void)c;     Value x2_41599 = c[0]; 
return get(x2_41599, NM(560), SITE(49584));
}
// willing 157016
Value f5213(Value s2_41629, Box* own9_41262, Box* stamp3_41261) { Globals& G = *now_; 
Value d_41630 = get(get(s2_41629, NM(1990), SITE(49645)), NM(1993), SITE(49646)); Value c2_41631 = ({ const Value t79485 = d_41630; !truthy(t79485) ? t79485 : ({ const Value t79484[] = {s2_41629, get(d_41630, NM(49), SITE(49647))}; call(own9_41262->v, undefined, t79484, uint32_t(2)); }); });
return ({ const Value t79496 = ({ const Value t79491 = ({ const Value t79490 = ({ const Value t79489 = ({ const bool t79486 = !!truthy(c2_41631); !t79486 ? Value(t79486) : f5158(s2_41629, c2_41631, stamp3_41261); }); !truthy(t79489) ? t79489 : Value(({ Value t79488 = get(c2_41631, NM(135), SITE(49648)); equal(t79488, get(({ Value t79487 = G.DOOMED_95; element(t79487, get(d_41630, NM(158), SITE(49649))); }), NM(6), SITE(49650))); })); }); !truthy(t79490) ? t79490 : Value(!truthy(get(c2_41631, NM(81), SITE(49651)))); }); !truthy(t79491) ? t79491 : Value(!truthy(get(c2_41631, NM(2022), SITE(49652)))); }); !truthy(t79496) ? t79496 : Value(({ Value t79495 = ({ Value t79493; t79493 = ({ const Value t79494 = get(s2_41629, NM(2023), SITE(49653)); if (t79494.none()) goto L79492; get(t79494, NM(126), SITE(49654)); }); L79492: t79493; }); !equal(t79495, get(c2_41631, NM(49), SITE(49655))); })); });
}
// function 159139
Value w5345(const Call& c) { (void)c;   const Value s2_42069 = c.fn->held_()[0];  Value l_42081 = c[0]; 
return Value(({ Value t80795 = get(l_42081, NM(535), SITE(50810)); less(t80795, Value(Jmax(1200.0, num(get(s2_42069, NM(1950), SITE(50811))))), 2); }));
}
// tell 159226
Value f5361(Value t_42134, Value mood_42135, Value s2_42130) { Globals& G = *now_; 
(void)({ const Value t80930[] = {s2_42130, t_42134, mood_42135}; call(G.note_5018, undefined, t80930, uint32_t(3)); });
if (truthy(get(s2_42130, NM(2098), SITE(50932)))) {
(void)({ const Value t80933 = ({ const Value t80932 = get(s2_42130, NM(2098), SITE(50935)); Value t80931 = get(t80932, NM(1780), SITE(50933)); if (!truthy(t80931)) { t80931 = Value(array()); set(t80932, NM(1780), t80931, SITE(50934)); } t80931; }); ({ const Value t80934[] = {t_42134}; invoke(t80933, NM(2), SITE(50936), t80934, uint32_t(1)); }); });
} else {
(void)({ const Value t80936 = made(SHAPE(822), {({ const Value t80935[] = {s2_42130}; call(G.stamp2_5055, undefined, t80935, uint32_t(1)); }), t_42134}); set(s2_42130, NM(2152), t80936, SITE(50937)); t80936; });
}
return undefined;
}
// function 160428
Value w5397(const Call& c) { Globals& G = *now_; (void)c;     Value x_42269 = c[0]; Value k_42270 = c[1]; Value l2_42271 = c[2]; 
return Value((!truthy(({ const Value t81482[] = {get(x_42269, NM(135), SITE(51451))}; call(G.noRoof_5159, undefined, t81482, uint32_t(1)); })) && equal(({ const Value t81483 = l2_42271; ({ const Value t81484[] = {x_42269}; invoke(t81483, NM(372), SITE(51452), t81484, uint32_t(1)); }); }), k_42270)));
}
// function 160429
Value w5398(const Call& c) { (void)c;     Value x_42272 = c[0]; 
return get(x_42272, NM(140), SITE(51453));
}
// function 162448
Value w5595(const Call& c) { (void)c;     Value p3_42938 = c[0]; 
(void)({ const Value t83803 = p3_42938; ({ const Value t83804[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(3928)}; invoke(t83803, NM(236), SITE(53563), t83804, uint32_t(2)); }); });
(void)({ const Value t83805 = p3_42938; ({ const Value t83806[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(1748), Value(0.01)}; invoke(t83805, NM(190), SITE(53564), t83806, uint32_t(7)); }); });
return undefined;
}
// M7 162878
Value f5604(Value q2_43006, double left_42995) { 
return add(Value(left_42995), q2_43006);
}
// at 163226
Value w5626(const Call& c) { Globals& G = *now_; (void)c;   const double y02_43090 = num(c.fn->held_()[0]); const double y12_43091 = num(c.fn->held_()[1]); const Value c2_43084 = c.fn->held_()[2]; const Value x_43092 = c.fn->held_()[3]; const double d_43089 = num(c.fn->held_()[4]); const Value X_43088 = c.fn->held_()[5]; const Value up6_43087 = c.fn->held_()[6]; const Value G17_43086 = c.fn->held_()[7]; const bool clu_43093 = truthy(c.fn->held_()[8]);  Value t_43095 = c[0]; 
double v_43096 = ({ Value t84106 = ({ const Value t84102[] = {t_43095, Value(0.85), Value(1.9)}; call(G.S16_5272, undefined, t84102, uint32_t(3)); }); (num(t84106) * ({ double t84105 = (1.0 - (0.5 * num(({ const Value t84103[] = {t_43095, Value(3.34), Value(3.66)}; call(G.S16_5272, undefined, t84103, uint32_t(3)); })))); (t84105 - (0.5 * num(({ const Value t84104[] = {t_43095, Value(3.78), Value(4.12)}; call(G.S16_5272, undefined, t84104, uint32_t(3)); })))); })); }); Value y_43097 = ({ const Value t84107[] = {Value(y02_43090), Value(y12_43091), Value(v_43096)}; call(G.mix21_5269, undefined, t84107, uint32_t(3)); }); Value show4_43098 = ({ const Value t84108[] = {t_43095, Value(1.95), Value(3.25)}; call(G.on3_5273, undefined, t84108, uint32_t(3)); }); Value m3_43099 = ({ const Value t84109[] = {t_43095, get(c2_43084, NM(936), SITE(53812)), x_43092, Value(d_43089), made(SHAPE(118), {((less(t_43095, Value(0.85), 0) || less(t_43095, Value(4.2), 1)) ? TX(3975) : ({ 0.0; undefined; }))})}; call(G.lies2_5279, undefined, t84109, uint32_t(5)); }); Value hx7_43100 = add(X_43088, Value((d_43089 * 0.2))); double hy2_43101 = 0.5;
if (truthy(show4_43098)) {
(void)({ const Value t84110[] = {m3_43099, Value((num(x_43092) - (d_43089 * 0.5))), Value((G.LIE_5274 + 0.34)), Value(1.0)}; call(G.reach5_5275, undefined, t84110, uint32_t(4)); });
} else {
if ((less(t_43095, Value(0.85), 0) || less(t_43095, Value(4.2), 1))) {
(void)({ const Value t84111[] = {m3_43099, add(X_43088, Value((d_43089 * 0.12))), Value(((y02_43090 + 0.06) + (0.03 * num(({ const Value t84112[] = {t_43095, Value((less(t_43095, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_5260, undefined, t84112, uint32_t(2)); })))))}; call(G.reach5_5275, undefined, t84111, uint32_t(3)); });
} else {
(void)({ const Value t84113[] = {m3_43099, add(X_43088, Value((d_43089 * 0.22))), Value(({ Value t84114 = add(y_43097, Value(0.2)); Jmin(num(t84114), (G.LIE_5274 + 0.42)); })), Value(1.0)}; call(G.reach5_5275, undefined, t84113, uint32_t(4)); });
}
}
return made(SHAPE(890), {made(SHAPE(272), {up6_43087}), listed({m3_43099}), listed({({ const Value t84115[] = {x_43092, Value(d_43089)}; call(G.board8_5276, undefined, t84115, uint32_t(2)); })}), listed({Value(function(w5627, "", 1, {X_43088, y_43097, Value(v_43096), Value(d_43089), G17_43086, show4_43098, x_43092, Value(clu_43093), t_43095}, 2))})});
}
// function 163717
Value w5684(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43301 = c[0]; 
(void)({ const Value t84576 = p2_43301; ({ const Value t84577[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(4073)}; invoke(t84576, NM(152), SITE(54051), t84577, uint32_t(5)); }); });
(void)({ const Value t84578 = p2_43301; ({ const Value t84579[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(4074), Value(0.008)}; invoke(t84578, NM(198), SITE(54052), t84579, uint32_t(3)); }); });
Box* a2_43302 = box(Value(0.07));
(void)({ const Value t84582 = ({ const Value t84580 = G.SIZES2_5318; ({ const Value t84581[] = {listed({Value(0.112)})}; invoke(t84580, NM(402), SITE(54053), t84581, uint32_t(1)); }); }); ({ const Value t84583[] = {Value(function(w5685, "", 2, {Value(reinterpret_cast<uint64_t>(a2_43302), 0), p2_43301}, 2))}; invoke(t84582, NM(21), SITE(54054), t84583, uint32_t(1)); }); });
return undefined;
}
// function 164590
Value w5758(const Call& c) { (void)c;   const Value dim15_43503 = c.fn->held_()[0]; const Value D10_43501 = c.fn->held_()[1];  Value p2_43565 = c[0]; 
(void)({ const Value t85254 = p2_43565; ({ const Value t85255[] = {Value((-0.3)), Value(2.72), Value(3.4), Value(0.1), TX(4163)}; invoke(t85254, NM(152), SITE(54425), t85255, uint32_t(5)); }); });
for (Walk t85256(listed({Value(0.5), Value(2.2)})); t85256.next();) { Value a2_43566 = t85256.now();
(void)({ const Value t85257 = p2_43565; ({ const Value t85258[] = {a2_43566, Value(2.7), Value(0.07), TX(4024)}; invoke(t85257, NM(137), SITE(54426), t85258, uint32_t(4)); }); });
}
(void)({ const Value t85259 = p2_43565; ({ const Value t85260[] = {Value(0.0), Value(0.0), Value(2.7), Value(2.66), ({ const Value t85261[] = {get(D10_43501, NM(886), SITE(54427))}; call(dim15_43503, undefined, t85261, uint32_t(1)); })}; invoke(t85259, NM(152), SITE(54428), t85260, uint32_t(5)); }); });
{ double a2_43567 = 0.0;
for (; (a2_43567 < 2.7); (void)(a2_43567 = (a2_43567 + 0.27))) {
(void)({ const Value t85263 = p2_43565; ({ const Value t85264[] = {listed({listed({Value(a2_43567), Value(0.0)}), listed({Value(a2_43567), Value(2.66)})}), TX(3811), Value(0.012)}; invoke(t85263, NM(198), SITE(54429), t85264, uint32_t(3)); }); });
} }
for (Walk t85265(listed({listed({Value(0.05), Value(0.1), Value(2.65), Value(1.3)}), listed({Value(0.05), Value(1.38), Value(2.65), Value(2.58)})})); t85265.next();) { const Value t85266 = listOf(t85265.now()); Value a2_43568 = element(t85266, 0.0); Value b_43569 = element(t85266, 1.0); Value c2_43570 = element(t85266, 2.0); Value e_43571 = element(t85266, 3.0);
(void)({ const Value t85267 = p2_43565; ({ const Value t85268[] = {listed({listed({a2_43568, b_43569}), listed({c2_43570, e_43571})}), ({ const Value t85269[] = {get(D10_43501, NM(1086), SITE(54430))}; call(dim15_43503, undefined, t85269, uint32_t(1)); }), Value(0.1)}; invoke(t85267, NM(198), SITE(54431), t85268, uint32_t(3)); }); });
}
for (Walk t85270(listed({Value(0.06), Value(1.33), Value(2.6)})); t85270.next();) { Value y_43572 = t85270.now();
(void)({ const Value t85271 = p2_43565; ({ const Value t85272[] = {listed({listed({Value(0.04), y_43572}), listed({Value(2.66), y_43572})}), ({ const Value t85273[] = {get(D10_43501, NM(1086), SITE(54432))}; call(dim15_43503, undefined, t85273, uint32_t(1)); }), Value(0.1)}; invoke(t85271, NM(198), SITE(54433), t85272, uint32_t(3)); }); });
}
return undefined;
}
// sh3 165320
Value f5796(Value p2_43705) { 
(void)({ const Value t85838 = p2_43705; ({ const Value t85839[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(4279)}; invoke(t85838, NM(152), SITE(54709), t85839, uint32_t(5)); }); });
for (Walk t85840(listed({Value(0.12), Value(1.52)})); t85840.next();) { Value a2_43706 = t85840.now();
{
(void)({ const Value t85841 = p2_43705; ({ const Value t85842[] = {listed({listed({a2_43706, Value(0.0)}), listed({a2_43706, Value((-0.14))})}), TX(1687), Value(0.016)}; invoke(t85841, NM(198), SITE(54710), t85842, uint32_t(3)); }); });
(void)({ const Value t85843 = p2_43705; ({ const Value t85844[] = {listed({listed({a2_43706, Value((-0.13))}), listed({add(a2_43706, Value(0.1)), Value(0.0)})}), TX(1687), Value(0.01)}; invoke(t85843, NM(198), SITE(54711), t85844, uint32_t(3)); }); });
}
}
return undefined;
}
Value w5796(const Call& c) { (void)c;  return Value(f5796(c[0])); }
// function 166519
Value w5887(const Call& c) { (void)c;     Value p2_43921 = c[0]; 
return f1822(p2_43921, undefined);
}
// at 166735
Value w5934(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44066 = c.fn->held_()[0]; const bool v_44065 = truthy(c.fn->held_()[1]); const Value d_44062 = c.fn->held_()[2]; const Value G17_44064 = c.fn->held_()[3];  Value t_44070 = c[0]; 
Value y_44071 = ({ Value t86793 = listed({listed({Value(0.0), X_44066, TX(65)}), listed({Value(1.4), X_44066, (v_44065 ? TX(1165) : TX(983))}), listed({Value(4.6), X_44066, TX(1044)})}); f5622(t_44070, TX(2925), t86793, made(SHAPE(209), {Value((-1.0))})); }); Value m3_44072 = ({ Value t86794 = listed({listed({Value(0.0), add(X_44066, Value(0.85)), TX(997)})}); f5622(t_44070, TX(2931), t86794, made(SHAPE(209), {Value((-1.0))})); });
(void)({ const Value t86795 = made(SHAPE(949), {Value(((less(t_44070, Value(3.0), 1) && less(t_44070, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_44070) * 4.0)))) : 0.0))}); set(m3_44072, NM(663), t86795, SITE(55247)); t86795; });
if ((equal(get(d_44062, NM(158), SITE(55248)), TX(2629)) || equal(get(d_44062, NM(158), SITE(55249)), TX(4435)))) {
return ({ Obj* t86796 = object(4); t86796->put(NM(2253), null); t86796->put(NM(2251), listed({m3_44072, y_44071})); copyInto(t86796, ({ const Value t86797[] = {d_44062, G17_44064, t_44070, Value(equal(get(d_44062, NM(158), SITE(55250)), TX(4435)))}; call(G.dead_5453, undefined, t86797, uint32_t(4)); })); t86796->put(NM(992), Value(function(w5935, "fx", 2, {d_44062, G17_44064, t_44070}, 2))); Value{t86796}; });
}
return made(SHAPE(950), {null, listed({m3_44072, y_44071}), ({ Obj* t86798 = object(4); t86798->put(NM(1304), Value((v_44065 ? 1.0 : 0.0))); t86798->put(NM(291), Value(!v_44065)); copyInto(t86798, (v_44065 ? Value(object()) : ({ const Value t86799[] = {d_44062}; call(G.lying4_5448, undefined, t86799, uint32_t(1)); }))); t86798->put(NM(2277), Value((v_44065 ? 0.0 : (0.012 * std::sin((num(t_44070) * 34.0)))))); Value{t86798}; }), listed({({ const Value t86800[] = {d_44062, G17_44064, Value(G.CHIN_5446)}; call(G.ghost_5450, undefined, t86800, uint32_t(3)); })}), listed({Value(function(w5936, "", 1, {Value(v_44065), G17_44064, t_44070}, 2))})});
}
// hot3 166758
double f5938(Value t_44086, double dies_44081) { Globals& G = *now_; 
return ({ double t86808 = (0.9 * num(({ const Value t86806[] = {t_44086, Value(2.6), Value(dies_44081)}; call(G.S19_5425, undefined, t86806, uint32_t(3)); }))); (t86808 * (1.0 - (0.75 * num(({ const Value t86807[] = {t_44086, Value(dies_44081), Value((dies_44081 + 5.0))}; call(G.S19_5425, undefined, t86807, uint32_t(3)); }))))); });
}
// x 166898
double f5995(Value t_44250, double hit2_44245) { Globals& G = *now_; 
return (less(t_44250, Value(hit2_44245), 0) ? ((-9.5) * Jpow((1.0 - (num(t_44250) / hit2_44245)), 1.15)) : ({ double t87085 = (0.32 * (1.0 - std::exp(((-(num(t_44250) - hit2_44245)) * 6.0)))); (t87085 - (0.22 * num(({ const Value t87084[] = {t_44250, Value((hit2_44245 + 0.3)), Value((hit2_44245 + 1.4))}; call(G.S19_5425, undefined, t87084, uint32_t(3)); })))); }));
}
// function 166903
Value w5999(const Call& c) { (void)c;   const Value P15_44243 = c.fn->held_()[0];  Value m3_44260 = c[0]; 
return ({ const Value t87101 = ({ const Value t87099 = m3_44260; !truthy(t87099) ? t87099 : Value(({ Value t87098 = get(m3_44260, NM(7), SITE(55470)); less(t87098, Value((num(get(P15_44243, NM(12), SITE(55471))) - 0.5)), 1); })); }); !truthy(t87101) ? t87101 : Value(({ Value t87100 = get(m3_44260, NM(7), SITE(55472)); less(t87100, add(get(P15_44243, NM(315), SITE(55473)), Value(0.4)), 0); })); });
}
// view 167133
Value w6050(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44437 = c.fn->held_()[0]; const double B13_44440 = num(c.fn->held_()[1]);  Value t_44456 = c[0]; 
return listed({({ Value t87435 = get(G17_44437, NM(154), SITE(55711)); add(t87435, Value((less(t_44456, Value(B13_44440), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t87437 = ({ const Value t87436[] = {G17_44437}; call(G.close2_5472, undefined, t87436, uint32_t(1)); }); (num(t87437) * (less(t_44456, Value(B13_44440), 0) ? 1.0 : 0.88)); }))});
}
// on52 167256
Value f6064(double n4_44548, bool one9_44527) { Globals& G = *now_; 
return (one9_44527 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t87651[] = {({ Value t87653 = G.STAR2_5488; element(t87653, double(i32(num(({ const Value t87652[] = {Value(n4_44548), Value(0.0), Value(4.0)}; call(G.clamp42_5480, undefined, t87652, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_5487, undefined, t87651, uint32_t(1)); }));
}
// function 167392
Value w6100(const Call& c) { (void)c;   const Value i_44656 = c.fn->held_()[0]; const Value s2_44657 = c.fn->held_()[1];  Value p2_44661 = c[0]; 
return f1820(p2_44661, i_44656, ({ Obj* t87858 = object(2); t87858->put(NM(330), Value(0.0)); copyInto(t87858, s2_44657); Value{t87858}; }));
}
// buy 170106
Value f6203(Value c2_45115, Value d_45116) { Globals& G = *now_; 
const Value t88652 = c2_45115; needObject(t88652); Value P15_45117 = get(t88652, NM(663), SITE(56464)); Value G17_45118 = get(t88652, NM(441), SITE(56465)); Value q2_45119 = ({ Value t88653 = G.SELLERS_5577; element(t88653, get(d_45116, NM(125), SITE(56466))); }); Value a2_45120 = ({ const Value t88654[] = {P15_45117}; call(G.spot4_5579, undefined, t88654, uint32_t(1)); }); double bank7_45121 = (truthy(get(d_45116, NM(355), SITE(56467))) ? 1.0 : 0.0); double t1_45122 = (1.0 + (bank7_45121 * 3.0)); double t2_45123 = (t1_45122 + 3.8); double walk6_45124 = (t2_45123 + 3.1); Value w_45125 = ({ const Value t88655[] = {TX(2925), add(a2_45120, Value(0.1)), made(SHAPE(273), {Value(walk6_45124)})}; construct(G.Way2_5266, t88655, uint32_t(3)); });
(void)({ const Value t88661 = ({ const Value t88659 = ({ const Value t88656 = w_45125; ({ const Value t88657[] = {(truthy(({ const Value t88658[] = {G17_45118}; call(G.pushed2_5584, undefined, t88658, uint32_t(1)); })) ? Value((num(get(get(G17_45118, NM(376), SITE(56468)), NM(7), SITE(56469))) - 0.25)) : get(G17_45118, NM(154), SITE(56470))), Value(1.7)}; invoke(t88656, NM(945), SITE(56471), t88657, uint32_t(2)); }); }); ({ const Value t88660[] = {Value((-1.0))}; invoke(t88659, NM(674), SITE(56472), t88660, uint32_t(1)); }); }); ({ const Value t88662[] = {Value(1.0)}; invoke(t88661, NM(75), SITE(56473), t88662, uint32_t(1)); }); });
Value go4_45126 = add(get(w_45125, NM(147), SITE(56474)), Value(0.5)); Value len2_45127 = add(go4_45126, Value(3.6)); Value foot8_45128 = ({ const Value t88663[] = {G17_45118}; call(G.pushed2_5584, undefined, t88663, uint32_t(1)); });

return made(SHAPE(1050), {len2_45127, ({ const Value t88664[] = {P15_45117, G17_45118}; call(G.look5_5580, undefined, t88664, uint32_t(2)); }), (truthy(foot8_45128) ? null : listed({add(go4_45126, Value(0.1))})), Value((truthy(foot8_45128) ? 0.0 : (num(len2_45127) - 0.1))), ({ Arr* t88665 = array(2); spread(t88665, (truthy(bank7_45121) ? listed({listed({Value(0.6), TX(4611), TX(4612)})}) : Value(array()))); t88665->push(listed({Value((t2_45123 + 0.5)), get(q2_45119, NM(936), SITE(56475)), (truthy(({ const double t88668 = Jmod(num(get(d_45116, NM(49), SITE(56476))), 2.0); truthy(t88668) ? Value(t88668) : ({ const Value t88666 = listed({TX(1279), TX(3070)}); ({ const Value t88667[] = {get(G17_45118, NM(56), SITE(56477))}; invoke(t88666, NM(292), SITE(56478), t88667, uint32_t(1)); }); }); })) ? TX(4613) : TX(4614))})); Value{t88665}; }), ({ Arr* t88669 = array(3); t88669->push(listed({Value(t1_45122), TX(736), Value(2.0), Value(0.7)})); t88669->push(listed({Value(t2_45123), TX(1007), Value(0.0), Value(0.7)})); spread(t88669, (truthy(foot8_45128) ? Value(array()) : listed({listed({get(w_45125, NM(147), SITE(56479)), TX(1121), Value(0.0), Value(0.4)})}))); Value{t88669}; }), Value(function(w6205, "at", 1, {Value(walk6_45124), a2_45120, w_45125, q2_45119, c2_45115, G17_45118, d_45116, Value(t1_45122), Value(t2_45123), go4_45126, Value(bank7_45121), P15_45117, foot8_45128}, 0))});
}
// function 174743
Value w6297(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_45494 = c.fn->held_()[0]; const Value k_45500 = c.fn->held_()[1]; const Value o_45499 = c.fn->held_()[2]; const double w_45502 = num(c.fn->held_()[3]); const Value p_45493 = c.fn->held_()[4];  Value p2_45512 = c[0]; 
if (equal(kind3_45494, TX(511))) {
{
(void)f6294(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.112), Value((-0.03))}), listed({Value(0.085), Value((-0.045))})}), MISSING, w_45502, p_45493, k_45500);
(void)f6294(listed({listed({Value(0.078), Value(0.004)}), listed({Value(0.118), Value((-0.014))}), listed({Value(0.09), Value((-0.032))})}), MISSING, w_45502, p_45493, k_45500);
(void)({ const Value t89432[] = {p2_45512, k_45500}; call(G.palm5_5801, undefined, t89432, uint32_t(2)); });
(void)f6294(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.125), Value(0.031)}), listed({Value(0.182), Value(0.024)})}), MISSING, w_45502, p_45493, k_45500);
(void)f6295(Value(0.184), Value(0.028), p_45493);
(void)f6296(0.125, Value(0.031), p_45493);
(void)f6294(listed({listed({Value(0.035), Value(0.035)}), listed({Value(0.08), Value(0.048)}), listed({Value(0.105), Value(0.018)})}), 0.024, w_45502, p_45493, k_45500);
}
} else {
if (equal(kind3_45494, TX(4721))) {
{
(void)({ const Value t89433[] = {p2_45512, k_45500}; call(G.palm5_5801, undefined, t89433, uint32_t(2)); });
for (Walk t89434(listed({listed({Value(0.034), Value(0.118)}), listed({Value(0.012), Value(0.124)}), listed({Value((-0.01)), Value(0.118)}), listed({Value((-0.031)), Value(0.106)})})); t89434.next();) { const Value t89435 = listOf(t89434.now()); Value y_45513 = element(t89435, 0.0); Value l_45514 = element(t89435, 1.0);
{
(void)f6294(listed({listed({Value(0.07), y_45513}), listed({l_45514, add(y_45513, Value(0.002))}), listed({Value((num(l_45514) - 0.02)), Value((num(y_45513) - 0.006))})}), MISSING, w_45502, p_45493, k_45500);
(void)({ double t89436 = (num(l_45514) - 0.022); f6296(t89436, add(y_45513, Value(0.004)), p_45493); });
}
}
(void)f6294(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.076), Value(0.06)}), listed({Value(0.112), Value(0.05)})}), 0.025, w_45502, p_45493, k_45500);
(void)f6295(Value(0.115), Value(0.053), p_45493);
}
} else {
if (equal(kind3_45494, TX(4753))) {
{
(void)f6294(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.115), Value((-0.035))}), listed({Value(0.1), Value((-0.06))})}), MISSING, w_45502, p_45493, k_45500);
(void)f6294(listed({listed({Value(0.076), Value(0.002)}), listed({Value(0.125), Value((-0.018))}), listed({Value(0.12), Value((-0.05))})}), MISSING, w_45502, p_45493, k_45500);
(void)({ const Value t89437[] = {p2_45512, k_45500}; call(G.palm5_5801, undefined, t89437, uint32_t(2)); });
(void)f6294(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.13), Value(0.034)}), listed({Value(0.168), Value(0.004)})}), MISSING, w_45502, p_45493, k_45500);
(void)f6295(Value(0.169), Value(0.006), p_45493);
(void)f6296(0.13, Value(0.033), p_45493);
(void)f6294(listed({listed({Value(0.036), Value(0.03)}), listed({Value(0.09), Value(0.012)}), listed({Value(0.16), Value((-0.006))})}), 0.025, w_45502, p_45493, k_45500);
(void)f6295(Value(0.16), Value((-0.004)), p_45493);
}
} else {
if (equal(kind3_45494, TX(228))) {
{
(void)({ const Value t89438[] = {p2_45512, k_45500}; call(G.palm5_5801, undefined, t89438, uint32_t(2)); });
for (Walk t89439(listed({listed({Value(0.034), Value(0.165), Value(0.075)}), listed({Value(0.013), Value(0.186), Value(0.03)}), listed({Value((-0.01)), Value(0.18), Value((-0.018))}), listed({Value((-0.03)), Value(0.15), Value((-0.062))})})); t89439.next();) { const Value t89440 = listOf(t89439.now()); Value y_45515 = element(t89440, 0.0); Value u_45516 = element(t89440, 1.0); Value v_45517 = element(t89440, 2.0);
{
(void)f6294(listed({listed({Value(0.07), y_45515}), listed({Value(((num(add(Value(0.07), u_45516)) / 2.0) + 0.01)), Value(((num(add(y_45515, v_45517)) / 2.0) + 0.004))}), listed({u_45516, v_45517})}), MISSING, w_45502, p_45493, k_45500);
(void)f6295(add(u_45516, Value(0.002)), v_45517, p_45493);
}
}
(void)f6294(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.062), Value(0.078)}), listed({Value(0.092), Value(0.1)})}), 0.025, w_45502, p_45493, k_45500);
}
} else {
{
(void)f6294(listed({listed({Value(0.03), Value(0.032)}), listed({Value(0.07), Value(0.05)}), listed({Value(0.11), Value(0.046)})}), 0.025, w_45502, p_45493, k_45500);
(void)({ const Value t89441[] = {p2_45512, k_45500}; call(G.palm5_5801, undefined, t89441, uint32_t(2)); });
for (Walk t89442(listed({listed({Value((-0.03)), Value(0.148)}), listed({Value((-0.01)), Value(0.176)}), listed({Value(0.012), Value(0.184)}), listed({Value(0.033), Value(0.168)})})); t89442.next();) { const Value t89443 = listOf(t89442.now()); Value y_45518 = element(t89443, 0.0); Value l_45519 = element(t89443, 1.0);
{
(void)f6294(listed({listed({Value(0.07), y_45518}), listed({Value(0.12), Value(((num(y_45518) * 0.9) + 0.002))}), listed({l_45519, Value((num(y_45518) * 0.7))})}), MISSING, w_45502, p_45493, k_45500);
(void)({ Value t89444 = add(l_45519, Value(0.002)); f6295(t89444, Value((num(y_45518) * 0.7)), p_45493); });
(void)f6296(0.118, Value((num(y_45518) * 0.9)), p_45493);
}
}
}
}
}
}
}
if (less(get(o_45499, NM(81), SITE(57103)), Value(0.5), 1)) {
{
for (Walk t89445(listed({listed({Value(0.03), Value(0.01)}), listed({Value(0.055), Value((-0.012))}), listed({Value(0.046), Value(0.024)})})); t89445.next();) { const Value t89446 = listOf(t89445.now()); Value u_45520 = element(t89446, 0.0); Value v_45521 = element(t89446, 1.0);
(void)({ const Value t89447 = p2_45512; ({ const Value t89448[] = {u_45520, v_45521, Value(0.005), Value(0.004), TX(4754), Value(0.0)}; invoke(t89447, NM(231), SITE(57104), t89448, uint32_t(6)); }); });
}
for (Walk t89449(listed({Value((-0.012)), Value(0.008), Value(0.022)})); t89449.next();) { Value v_45522 = t89449.now();
(void)({ const Value t89450 = p2_45512; ({ const Value t89451[] = {listed({listed({Value(0.02), Value((num(v_45522) * 0.7))}), listed({Value(0.066), v_45522})}), TX(4755), Value(0.003)}; invoke(t89450, NM(198), SITE(57105), t89451, uint32_t(3)); }); });
}
}
}
if (truthy(get(o_45499, NM(91), SITE(57106)))) {
{
(void)({ const Value t89452 = p2_45512; ({ const Value t89453[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value(0.11)}), listed({Value(0.012), Value(0.05)})}), get(o_45499, NM(91), SITE(57107)), Value(1.0), Value(0.003)}; invoke(t89452, NM(236), SITE(57108), t89453, uint32_t(4)); }); });
(void)({ const Value t89454 = p2_45512; ({ const Value t89455[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value((-0.05))}), listed({Value(0.012), Value((-0.018))})}), TX(4756), Value(0.0)}; invoke(t89454, NM(236), SITE(57109), t89455, uint32_t(3)); }); });
(void)({ const Value t89456 = p2_45512; ({ const Value t89457[] = {Value((-0.028)), Value((-0.048)), Value(0.042), Value(0.1), ({ const Value t89458 = get(o_45499, NM(2354), SITE(57110)); truthy(t89458) ? t89458 : get(o_45499, NM(91), SITE(57111)); }), Value(1.0), Value(0.008), Value(0.003)}; invoke(t89456, NM(152), SITE(57112), t89457, uint32_t(8)); }); });
for (Walk t89459(listed({listed({Value((-0.1)), Value(0.03)}), listed({Value((-0.17)), Value((-0.01))}), listed({Value((-0.27)), Value(0.035)})})); t89459.next();) { const Value t89460 = listOf(t89459.now()); Value u_45523 = element(t89460, 0.0); Value v_45524 = element(t89460, 1.0);
(void)({ const Value t89461 = p2_45512; ({ const Value t89462[] = {listed({listed({u_45523, v_45524}), listed({Value((num(u_45523) - 0.03)), Value((num(v_45524) - 0.04))})}), TX(4757), Value(0.003)}; invoke(t89461, NM(198), SITE(57113), t89462, uint32_t(3)); }); });
}
}
}
return undefined;
}
// setLevel 179820
Value f6358(Value n3_45717, Value all6_45718) { Globals& G = *now_; 
if (truthy(get(G.S36_5921, NM(1834), SITE(57916)))) {
return undefined;
}
Value l_45719 = element(G.LEVELS3_4304, n3_45717); Value keep4_45720 = (truthy(all6_45718) ? Value(object()) : ({ const Value t90210 = global(NM(50), SITE(57917)); ({ const Value t90211[] = {({ const Value t90212 = get(l_45719, NM(488), SITE(57918)); ({ const Value t90213[] = {Value(function(w6359, "", 1, {}, 2))}; invoke(t90212, NM(16), SITE(57919), t90213, uint32_t(1)); }); })}; invoke(t90210, NM(1111), SITE(57920), t90211, uint32_t(1)); }); }));
(void)({ const Value t90214 = n3_45717; set(G.S36_5921, NM(438), t90214, SITE(57921)); t90214; });
(void)({ Value t90217 = G.S36_5921; ({ const Value t90216 = ({ Obj* t90215 = object(2); copyInto(t90215, get(l_45719, NM(194), SITE(57922))); copyInto(t90215, keep4_45720); Value{t90215}; }); set(t90217, NM(2383), t90216, SITE(57923)); t90216; }); });
(void)({ const double t90218 = 0.0; set(G.S36_5921, NM(2422), Value(t90218), SITE(57924)); t90218; });
(void)({ const Value t90219 = G.store4_4662; ({ const Value t90220[] = {TX(4870), Value(0.0)}; invoke(t90219, NM(194), SITE(57925), t90220, uint32_t(2)); }); });
(void)f6355(undefined);
if (truthy(call(G.stands4_6022, undefined, nullptr, uint32_t(0)))) {
(void)call(G.parkIt_6029, undefined, nullptr, uint32_t(0));
}
return undefined;
}
Value w6358(const Call& c) { (void)c;  return Value(f6358(c[0], c[1])); }
// padSet 180788
Value f6379() { Globals& G = *now_; 
Value c2_45757 = ({ const Value t90519 = G.store4_4662; ({ const Value t90520[] = {TX(97), Value(object())}; invoke(t90519, NM(191), SITE(58229), t90520, uint32_t(2)); }); });
if (truthy(({ const Value t90521 = get(c2_45757, NM(16), SITE(58230)); !truthy(t90521) ? t90521 : Value(isIn(TX(2795), get(c2_45757, NM(16), SITE(58231)))); }))) {
{
(void)eraseName(c2_45757, NM(16));
(void)({ const Value t90522 = G.store4_4662; ({ const Value t90523[] = {TX(97), c2_45757}; invoke(t90522, NM(194), SITE(58232), t90523, uint32_t(2)); }); });
}
}
if ((equal(({ Value t90525; t90525 = ({ const Value t90526 = get(c2_45757, NM(16), SITE(58233)); if (t90526.none()) goto L90524; get(t90526, NM(208), SITE(58234)); }); L90524: t90525; }), TX(4954)) && equal(get(get(c2_45757, NM(16), SITE(58235)), NM(2438), SITE(58236)), TX(4955)))) {
{
(void)({ const Value t90527 = TX(4955); set(get(c2_45757, NM(16), SITE(58237)), NM(208), t90527, SITE(58238)); t90527; });
(void)({ const Value t90528 = TX(4954); set(get(c2_45757, NM(16), SITE(58239)), NM(2438), t90528, SITE(58240)); t90528; });
(void)({ const Value t90529 = G.store4_4662; ({ const Value t90530[] = {TX(97), c2_45757}; invoke(t90529, NM(194), SITE(58241), t90530, uint32_t(2)); }); });
}
}
if ((equal(({ Value t90532; t90532 = ({ const Value t90533 = get(c2_45757, NM(16), SITE(58242)); if (t90533.none()) goto L90531; get(t90533, NM(815), SITE(58243)); }); L90531: t90532; }), TX(4956)) && equal(get(get(c2_45757, NM(16), SITE(58244)), NM(755), SITE(58245)), TX(4957)))) {
{
(void)({ const Value t90534 = TX(4957); set(get(c2_45757, NM(16), SITE(58246)), NM(815), t90534, SITE(58247)); t90534; });
(void)({ const Value t90535 = TX(4956); set(get(c2_45757, NM(16), SITE(58248)), NM(755), t90535, SITE(58249)); t90535; });
(void)({ const Value t90536 = G.store4_4662; ({ const Value t90537[] = {TX(97), c2_45757}; invoke(t90536, NM(194), SITE(58250), t90537, uint32_t(2)); }); });
}
}
if ((equal(({ Value t90539; t90539 = ({ const Value t90540 = get(c2_45757, NM(16), SITE(58251)); if (t90540.none()) goto L90538; get(t90540, NM(755), SITE(58252)); }); L90538: t90539; }), TX(4956)) && equal(get(get(c2_45757, NM(16), SITE(58253)), NM(1750), SITE(58254)), TX(4958)))) {
{
(void)({ const Value t90541 = TX(4958); set(get(c2_45757, NM(16), SITE(58255)), NM(755), t90541, SITE(58256)); t90541; });
(void)({ const Value t90542 = TX(4956); set(get(c2_45757, NM(16), SITE(58257)), NM(1750), t90542, SITE(58258)); t90542; });
(void)({ const Value t90543 = G.store4_4662; ({ const Value t90544[] = {TX(97), c2_45757}; invoke(t90543, NM(194), SITE(58259), t90544, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t90545 = get(c2_45757, NM(16), SITE(58260)); !truthy(t90545) ? t90545 : Value(!equal(get(c2_45757, NM(182), SITE(58261)), Value(2.0))); }))) {
{
Value m3_45760 = get(c2_45757, NM(16), SITE(58262));
if ((equal(get(m3_45760, NM(2437), SITE(58263)), TX(4959)) && !truthy(get(m3_45760, NM(315), SITE(58264))))) {
{
(void)({ const Value t90546 = TX(4959); set(m3_45760, NM(315), t90546, SITE(58265)); t90546; });
(void)({ const Value t90547 = TX(2); set(m3_45760, NM(2437), t90547, SITE(58266)); t90547; });
}
}
if (equal(get(m3_45760, NM(1927), SITE(58267)), TX(4960))) {
{
(void)({ const double t90548 = 3.0; set(c2_45757, NM(2439), Value(t90548), SITE(58268)); t90548; });
for (Walk t90549(listed({TX(4858), TX(4933), TX(4664)})); t90549.next();) { Value a2_45762 = t90549.now();
(void)eraseAt(m3_45760, a2_45762);
}
}
}
Value base10_45761 = ({ const Value t90550[] = {Value(0.0), ({ const Value t90551 = get(c2_45757, NM(2439), SITE(58269)); truthy(t90551) ? t90551 : Value(1.0); })}; call(G.layout3_4894, undefined, t90550, uint32_t(2)); });
(void)({ const Value t90558 = ({ const Value t90552 = global(NM(50), SITE(58270)); ({ const Value t90553[] = {({ const Value t90556 = ({ const Value t90554 = global(NM(50), SITE(58271)); ({ const Value t90555[] = {m3_45760}; invoke(t90554, NM(51), SITE(58272), t90555, uint32_t(1)); }); }); ({ const Value t90557[] = {Value(function(w6380, "", 1, {base10_45761}, 2))}; invoke(t90556, NM(52), SITE(58273), t90557, uint32_t(1)); }); })}; invoke(t90552, NM(1111), SITE(58274), t90553, uint32_t(1)); }); }); set(c2_45757, NM(16), t90558, SITE(58275)); t90558; });
(void)({ const double t90559 = 2.0; set(c2_45757, NM(182), Value(t90559), SITE(58276)); t90559; });
(void)({ const Value t90560 = G.store4_4662; ({ const Value t90561[] = {TX(97), c2_45757}; invoke(t90560, NM(194), SITE(58277), t90561, uint32_t(2)); }); });
}
}
Value own9_45758 = ({ const Value t90562 = get(c2_45757, NM(16), SITE(58278)); truthy(t90562) ? t90562 : Value(object()); }); Value used_45759 = ({ const Value t90565 = ({ const Value t90563 = global(NM(50), SITE(58279)); ({ const Value t90564[] = {own9_45758}; invoke(t90563, NM(1319), SITE(58280), t90564, uint32_t(1)); }); }); ({ const Value t90566[] = {G.codes_4888}; invoke(t90565, NM(490), SITE(58281), t90566, uint32_t(1)); }); });
(void)({ Value t90577 = G.pad2_6192; ({ const Value t90576 = ({ Obj* t90567 = object(1); copyInto(t90567, ({ const Value t90568 = global(NM(50), SITE(58282)); ({ const Value t90569[] = {({ const Value t90574 = ({ const Value t90570 = global(NM(50), SITE(58283)); ({ const Value t90571[] = {({ const Value t90572[] = {get(c2_45757, NM(2440), SITE(58284)), (G.padFeet_6150 = ({ const Value t90573[] = {c2_45757}; call(G.feet3_6151, undefined, t90573, uint32_t(1)); }))}; call(G.layout3_4894, undefined, t90572, uint32_t(2)); })}; invoke(t90570, NM(51), SITE(58285), t90571, uint32_t(1)); }); }); ({ const Value t90575[] = {Value(function(w6381, "", 1, {own9_45758, used_45759}, 2))}; invoke(t90574, NM(16), SITE(58286), t90575, uint32_t(1)); }); })}; invoke(t90568, NM(1111), SITE(58287), t90569, uint32_t(1)); }); })); Value{t90567}; }); set(t90577, NM(16), t90576, SITE(58288)); t90576; }); });
(void)({ Value t90580 = G.pad2_6192; ({ const Value t90579 = ({ const Value t90578 = get(c2_45757, NM(403), SITE(58289)); truthy(t90578) ? t90578 : TX(1495); }); set(t90580, NM(403), t90579, SITE(58290)); t90579; }); });
(void)({ Value t90583 = G.pad2_6192; ({ const Value t90582 = ({ const Value t90581 = get(c2_45757, NM(501), SITE(58291)); !t90581.none() ? t90581 : Value(1.0); }); set(t90583, NM(501), t90582, SITE(58292)); t90582; }); });
(void)f6378();
return undefined;
}
// small 28
Value w6424(const Call& c) { Globals& G = *now_; (void)c;      
return G.small_191;
}
// v 63
Value w6429(const Call& c) { (void)c; Value self = c.self;    Value kmh_45879 = c[0]; Value t91466 = c[1]; if (t91466.undef()) t91466 = Value(0.0); Value d_45880 = t91466; 
return ({ const Value t91467 = Value((num(kmh_45879) * num(get(self, NM(158), SITE(59343))))); ({ const Value t91468[] = {d_45880}; invoke(t91467, NM(189), SITE(59344), t91468, uint32_t(1)); }); });
}
// function 539
Value w6482(const Call& c) { (void)c;     Value i_46041 = c[0]; 
return get(i_46041, NM(154), SITE(59836));
}
// live 5928
Value w6964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48848 = c[0]; Value S37_48849 = c[1]; Value D10_48850 = c[2]; Value v_48851 = c[3]; 
(void)({ const Value t98939[] = {Value(46.0), Value(function(w6965, "", 2, {v_48851, S37_48849, p_48848, self}, 2))}; call(G.rowOf_139, undefined, t98939, uint32_t(2)); });
(void)({ const Value t98940 = p_48848; ({ const Value t98941[] = {get(v_48851, NM(927), SITE(64327)), Value(24.0), Value(64.0), Value(30.0), TX(6238), TX(6237), made(SHAPE(1161), {Value(3.0), Value(78.0)})}; invoke(t98940, NM(2573), SITE(64328), t98941, uint32_t(7)); }); });
(void)({ const Value t98942 = p_48848; ({ const Value t98943[] = {get(v_48851, NM(2574), SITE(64329)), Value(75.0), Value(73.0), Value(8.6), TX(6234), made(SHAPE(1160), {Value(24.0)})}; invoke(t98942, NM(37), SITE(64330), t98943, uint32_t(6)); }); });
(void)({ const Value t98944 = p_48848; ({ const Value t98945[] = {get(v_48851, NM(35), SITE(64331)), Value((-105.0)), Value(64.0), Value(30.0), ({ const Value t98946 = v_48851; ({ const Value t98947[] = {TX(6238), TX(6239)}; invoke(t98946, NM(254), SITE(64332), t98947, uint32_t(2)); }); }), TX(6237), made(SHAPE(1160), {Value(32.0)})}; invoke(t98944, NM(2573), SITE(64333), t98945, uint32_t(7)); }); });
Value f3_48852 = (truthy(get(v_48851, NM(126), SITE(64335))) ? ({ const Value t98948[] = {get(v_48851, NM(147), SITE(64334)), D10_48850}; call(G.fuel_121, undefined, t98948, uint32_t(2)); }) : Value(0.0));
(void)({ const Value t98949[] = {Value(6.0), Value(function(w6966, "", 2, {p_48848, f3_48852, v_48851}, 2))}; call(G.rowOf_139, undefined, t98949, uint32_t(2)); });
return undefined;
}
// cell 6032
Value w6980(const Call& c) { (void)c; Value self = c.self;    Value p_48910 = c[0]; Value f3_48911 = c[1]; Value c2_48912 = c[2]; 
(void)({ const Value t99086 = p_48910; ({ const Value t99087[] = {Value((num(({ const Value t99088 = self; ({ const Value t99089[] = {f3_48911}; invoke(t99088, NM(108), SITE(64429), t99089, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t99090 = self; ({ const Value t99091[] = {f3_48911}; invoke(t99090, NM(550), SITE(64430), t99091, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_48911)))), c2_48912}; invoke(t99086, NM(229), SITE(64431), t99087, uint32_t(5)); }); });
return undefined;
}
// function 6573
Value w7038(const Call& c) { (void)c;   const double m3_49195 = num(c.fn->held_()[0]);  Value n3_49196 = c[0]; 
return Value(Jround(((9.0 * num(n3_49196)) / m3_49195)));
}
// function 6928
Value w7071(const Call& c) { Globals& G = *now_; (void)c;   const Value p_49363 = c.fn->held_()[0]; const Value q2_49364 = c.fn->held_()[1]; const Value f3_49362 = c.fn->held_()[2];  Value i_49365 = c[0]; 
return ({ const Value t100307[] = {element(p_49363, i_49365), element(q2_49364, i_49365), f3_49362}; call(G.mix2_153, undefined, t100307, uint32_t(3)); });
}
// function 7452
Value w7137(const Call& c) { (void)c;     Value c3_49603 = c[0]; 
return Value(equal(get(c3_49603, NM(158), SITE(65893)), TX(40)));
}
// under 7455
Value w7138(const Call& c) { Globals& G = *now_; (void)c;     Value i_49604 = c[0]; Value x_49605 = c[1]; Value r_49606 = c[2]; Value tilt2_49607 = c[3]; 
double y_49608 = INFINITY;
for (Walk t100709(({ const Value t100711[] = {i_49604}; call(G.large_187, undefined, t100711, uint32_t(1)); })); t100709.next();) { const Value t100710 = listOf(t100709.now()); Value a2_49609 = element(t100710, 0.0); Value b_49610 = element(t100710, 1.0); Value q2_49611 = element(t100710, 2.0); Value a0_49612 = element(t100710, 3.0); Value a1_49613 = element(t100710, 4.0);
{ double j_49614 = 0.0;
for (; (j_49614 <= 16.0); (j_49614 = (j_49614 + 1.0))) {
{
Value g_49615 = ({ const Value t100713[] = {({ const Value t100714[] = {a0_49612, a1_49613, Value((j_49614 / 16.0))}; call(G.mix2_153, undefined, t100714, uint32_t(3)); })}; call(G.rad_154, undefined, t100713, uint32_t(1)); }); double X_49616 = (num(add(a2_49609, Value(((std::cos(num(g_49615)) * num(q2_49611)) * 0.8)))) - num(x_49605)); double Y_49617 = ((num(b_49610) - ((std::sin(num(g_49615)) * num(q2_49611)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_49616)), r_49606, 0)) {
(void)(y_49608 = ({ double t100715 = y_49608; Jmin(t100715, (Y_49617 - (num(tilt2_49607) * std::sqrt(((num(r_49606) * num(r_49606)) - (X_49616 * X_49616)))))); }));
}
}
} }
}
return Value(y_49608);
}
// clock 7548
Value w7152(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_49667 = Jmod((Jmod(num(get(self, NM(127), SITE(66019))), 24.0) + 24.0), 24.0); double m3_49668 = std::floor(Jmod((h4_49667 * 60.0), 60.0));
return glue({Value(std::floor(h4_49667)), ({ const Value t100828 = Value(toStr(Value(m3_49668))); ({ const Value t100829[] = {Value(2.0), TX(10)}; invoke(t100828, NM(1015), SITE(66020), t100829, uint32_t(2)); }); })});
}
// step 8740
Value w7302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50265 = c[0]; Value dt_50266 = c[1]; Value t102419 = c[2]; if (t102419.undef()) t102419 = Value(object()); Value o_50267 = t102419; 
if ((less(dt_50266, Value(0.004), 1) && less(dt_50266, Value(0.2), 0))) {
(void)({ const Value t102424 = ({ Value t102423 = ({ const Value t102420 = get(self, NM(985), SITE(67436)); truthy(t102420) ? t102420 : Value((1.0 / 60.0)); }); add(t102423, Value((({ Value t102422 = dt_50266; (num(t102422) - num(({ const Value t102421 = get(self, NM(985), SITE(67437)); truthy(t102421) ? t102421 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(985), t102424, SITE(67438)); t102424; });
}
(void)({ const Value t102425 = t_50265; set(self, NM(147), t102425, SITE(67439)); t102425; });
(void)(dt_50266 = ({ const Value t102426[] = {dt_50266, Value(0.0), Value(0.1)}; call(G.clamp4_224, undefined, t102426, uint32_t(3)); }));
Value vel_50268 = ({ const Value t102428 = get(t_50265, NM(1428), SITE(67440)); !t102428.none() ? t102428 : Value((num(({ const Value t102427 = get(t_50265, NM(1891), SITE(67441)); truthy(t102427) ? t102427 : Value(0.0); })) / 3.6)); }); Value want_50269 = ({ const Value t102430 = ({ Value t102429 = G.HOW_273; element(t102429, get(G.set_269, NM(2700), SITE(67442))); }); !t102430.none() ? t102430 : Value(1.0); }); double q2_50270 = (equal(get(self, NM(2432), SITE(67445)), null) ? 0.0 : ({ Value t102431 = get(t_50265, NM(147), SITE(67443)); (num(t102431) - num(get(self, NM(2432), SITE(67444)))); })); bool fresh4_50271 = (((equal(get(self, NM(2432), SITE(67446)), null) || (q2_50270 < 0.0)) || (q2_50270 > 2.5)) || (std::fabs((num(vel_50268) - num(get(self, NM(1144), SITE(67447))))) > ((60.0 * Jmax(q2_50270, 0.02)) + 4.0)));
(void)({ const Value t102432 = get(t_50265, NM(147), SITE(67448)); set(self, NM(2432), t102432, SITE(67449)); t102432; });
if ((equal(get(self, NM(158), SITE(67450)), null) || fresh4_50271)) {
(void)({ const Value t102433 = want_50269; set(self, NM(158), t102433, SITE(67451)); t102433; });
} else {
{
(void)({ const Value t102434 = self; const Value t102436 = get(t102434, NM(158), SITE(67452)); const Value t102437 = add(t102436, Value(({ double t102438 = (num(want_50269) - num(get(self, NM(158), SITE(67453)))); (t102438 * (1.0 - std::exp(((-num(dt_50266)) * 3.0)))); }))); set(t102434, NM(158), t102437, SITE(67454)); t102437; });
if ((std::fabs((num(get(self, NM(158), SITE(67455))) - num(want_50269))) < 0.004)) {
(void)({ const Value t102439 = want_50269; set(self, NM(158), t102439, SITE(67456)); t102439; });
}
}
}
Value k_50272 = get(self, NM(158), SITE(67457));
if (!truthy(k_50272)) {
{
(void)({ const Value t102440 = vel_50268; set(self, NM(1144), t102440, SITE(67458)); t102440; });
Value l_50302 = get(self, NM(2432), SITE(67459));
(void)({ const Value t102441 = self; invoke(t102441, NM(2696), SITE(67460), nullptr, uint32_t(0)); });
(void)({ const Value t102442 = l_50302; set(self, NM(2432), t102442, SITE(67461)); t102442; });
(void)({ const Value t102443 = vel_50268; set(self, NM(182), t102443, SITE(67462)); t102443; });
return self;
}
}
(void)({ const bool t102444 = true; set(self, NM(126), Value(t102444), SITE(67463)); t102444; });
Value a2_50273 = (fresh4_50271 ? Value(0.0) : ((q2_50270 > 0.0001) ? ({ const Value t102445[] = {Value(({ double t102446 = ((num(vel_50268) - num(get(self, NM(1144), SITE(67464)))) / q2_50270); (t102446 / G.G_261); })), Value((-6.0)), Value(6.0)}; call(G.clamp4_224, undefined, t102445, uint32_t(3)); }) : ({ const Value t102447 = get(self, NM(120), SITE(67465)); truthy(t102447) ? t102447 : Value(0.0); }))); double v_50274 = std::fabs(num(vel_50268)); double dir_50275 = (less(vel_50268, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t102448 = vel_50268; set(self, NM(1144), t102448, SITE(67466)); t102448; });
(void)({ const Value t102449 = a2_50273; set(self, NM(120), t102449, SITE(67467)); t102449; });
(void)({ const Value t102450 = vel_50268; set(self, NM(182), t102450, SITE(67468)); t102450; });
const Value t102451 = self; needObject(t102451); Value P15_50276 = get(t102451, NM(663), SITE(67469)); Value B13_50277 = get(t102451, NM(826), SITE(67470)); Value L3_50278 = get(t102451, NM(186), SITE(67471)); Value N8_50279 = get(t102451, NM(187), SITE(67472)); Value S37_50280 = get(t102451, NM(631), SITE(67473));
double wheel6_50281 = (num(({ const Value t102452 = get(t_50265, NM(2607), SITE(67474)); truthy(t102452) ? t102452 : Value(0.0); })) / 3.6); Value turn5_50282 = ({ const Value t102453[] = {Value((((wheel6_50281 - v_50274) - 0.8) / (3.0 + (v_50274 * 0.25))))}; call(G.clamp4_224, undefined, t102453, uint32_t(1)); });
(void)({ const Value t102454 = self; const Value t102456 = get(t102454, NM(559), SITE(67475)); const Value t102457 = add(t102456, Value(({ double t102458 = (num(turn5_50282) - num(get(self, NM(559), SITE(67476)))); (t102458 * (1.0 - std::exp(((-num(dt_50266)) * 7.0)))); }))); set(t102454, NM(559), t102457, SITE(67477)); t102457; });
bool wrecked2_50283 = (equal(get(t_50265, NM(1807), SITE(67478)), Value(5.0)) && less(get(t_50265, NM(1806), SITE(67479)), Value(0.0), 1));
double nos_50284 = (less(({ const Value t102459 = get(t_50265, NM(2114), SITE(67480)); truthy(t102459) ? t102459 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_50285 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_50273))))); double way3_50286 = (wrecked2_50283 ? 0.0 : ({ Value t102461 = ({ const Value t102460[] = {a2_50273}; call(G.place_278, undefined, t102460, uint32_t(1)); }); (num(t102461) * (1.0 - (0.6 * num(get(self, NM(559), SITE(67481)))))); }));
if (fresh4_50271) {
{
(void)({ const double t102467 = ({ const double t102466 = ({ const double t102465 = ({ const double t102464 = ({ const double t102463 = ({ const double t102462 = 0.0; set(S37_50280, NM(182), Value(t102462), SITE(67482)); t102462; }); set(N8_50279, NM(182), Value(t102463), SITE(67483)); t102463; }); set(L3_50278, NM(182), Value(t102464), SITE(67484)); t102464; }); set(B13_50277, NM(182), Value(t102465), SITE(67485)); t102465; }); set(P15_50276, NM(182), Value(t102466), SITE(67486)); t102466; }); set(P15_50276, NM(7), Value(t102467), SITE(67487)); t102467; });
(void)({ const double t102469 = ({ const double t102468 = nos_50284; set(S37_50280, NM(7), Value(t102468), SITE(67488)); t102468; }); set(N8_50279, NM(7), Value(t102469), SITE(67489)); t102469; });
(void)({ const Value t102470 = turn5_50282; set(self, NM(559), t102470, SITE(67490)); t102470; });
(void)({ const double t102471 = 9.0; set(self, NM(1164), Value(t102471), SITE(67491)); t102471; });
(void)({ const Value t102472 = get(o_50267, NM(308), SITE(67492)); set(self, NM(308), t102472, SITE(67493)); t102472; });
(void)({ const double t102473 = 0.0; set(get(self, NM(198), SITE(67494)), NM(54), Value(t102473), SITE(67495)); t102473; });
}
}
(void)({ const Value t102474[] = {P15_50276, Value(way3_50286), Value(w_50285), dt_50266}; call(G.spring_277, undefined, t102474, uint32_t(4)); });
(void)({ const Value t102475[] = {N8_50279, Value(nos_50284), Value(7.0), dt_50266}; call(G.spring_277, undefined, t102475, uint32_t(4)); });
(void)({ const Value t102476[] = {S37_50280, Value(nos_50284), Value(1.3), dt_50266}; call(G.spring_277, undefined, t102476, uint32_t(4)); });
(void)({ const Value t102479 = ({ const Value t102477[] = {Value(({ Value t102478 = get(N8_50279, NM(7), SITE(67496)); (num(t102478) - num(get(S37_50280, NM(7), SITE(67497)))); }))}; call(G.clamp4_224, undefined, t102477, uint32_t(1)); }); set(self, NM(2), t102479, SITE(67498)); t102479; });
Value fast_50287 = ({ const Value t102480[] = {Value(v_50274), Value(14.0), Value(76.0)}; call(G.ease_227, undefined, t102480, uint32_t(3)); }); double ahead3_50288 = (equal(get(o_50267, NM(953), SITE(67499)), Value(false)) ? 0.0 : 1.0); double to_50289 = ({ double t102482 = (3.6 * num(fast_50287)); (t102482 - (1.6 * (1.0 - num(({ const Value t102481[] = {Value(v_50274), Value(0.5), Value(14.0)}; call(G.ease_227, undefined, t102481, uint32_t(3)); }))))); }); double lead_50290 = ((((-0.06) * num(fast_50287)) * dir_50275) * ahead3_50288);
if (fresh4_50271) {
{
(void)({ const double t102483 = to_50289; set(B13_50277, NM(7), Value(t102483), SITE(67500)); t102483; });
(void)({ const double t102484 = lead_50290; set(L3_50278, NM(7), Value(t102484), SITE(67501)); t102484; });
}
}
(void)({ const Value t102485[] = {B13_50277, Value(to_50289), Value(1.6), dt_50266}; call(G.spring_277, undefined, t102485, uint32_t(4)); });
(void)({ const Value t102486[] = {L3_50278, Value(lead_50290), Value(1.1), dt_50266}; call(G.spring_277, undefined, t102486, uint32_t(4)); });
(void)({ const double t102488 = (num(({ Value t102487 = get(B13_50277, NM(7), SITE(67502)); add(t102487, Value((2.2 * num(get(N8_50279, NM(7), SITE(67503)))))); })) * num(k_50272)); set(self, NM(562), Value(t102488), SITE(67504)); t102488; });
(void)({ const double t102489 = (30.0 / num(add(Value(30.0), get(self, NM(562), SITE(67505))))); set(self, NM(352), Value(t102489), SITE(67506)); t102489; });
Value at15_50291 = ({ const Value t102490 = get(o_50267, NM(53), SITE(67507)); !t102490.none() ? t102490 : Value(0.34); }); double low9_50292 = ({ double t102492 = G.LOW_274; Jmax(t102492, Jmin(num(at15_50291), num(add(({ const Value t102491 = get(o_50267, NM(582), SITE(67508)); truthy(t102491) ? t102491 : Value(0.0); }), Value(0.02))))); }); double high4_50293 = Jmax(num(at15_50291), ({ double t102494 = G.HIGH_275; Jmin(t102494, (1.0 - num(({ const Value t102493 = get(o_50267, NM(376), SITE(67509)); truthy(t102493) ? t102493 : Value(0.0); })))); }));
Value x_50294 = add(at15_50291, Value((num(({ Value t102496 = ({ Value t102495 = get(P15_50276, NM(7), SITE(67510)); add(t102495, get(L3_50278, NM(7), SITE(67511))); }); add(t102496, Value((0.035 * num(get(self, NM(2), SITE(67512)))))); })) * num(k_50272))));
double soft9_50295 = 0.05;
if (less(x_50294, Value((low9_50292 + soft9_50295)), 0)) {
(void)(x_50294 = Value((low9_50292 + (soft9_50295 * std::exp((((num(x_50294) - low9_50292) - soft9_50295) / soft9_50295))))));
}
if (less(x_50294, Value((high4_50293 - soft9_50295)), 1)) {
(void)(x_50294 = Value((high4_50293 - (soft9_50295 * std::exp((((high4_50293 - soft9_50295) - num(x_50294)) / soft9_50295))))));
}
double near13_50296 = ((less(at15_50291, Value((low9_50292 + soft9_50295)), 0) || less(at15_50291, Value((high4_50293 - soft9_50295)), 1)) ? 0.0 : (num(x_50294) - num(at15_50291)));
(void)({ const Value t102501 = (fresh4_50271 ? Value(near13_50296) : ({ Value t102500 = get(self, NM(236), SITE(67513)); add(t102500, ({ const Value t102497[] = {Value((near13_50296 - num(get(self, NM(236), SITE(67514))))), Value(({ double t102498 = (-G.MOST2_276); (t102498 * num(dt_50266)); })), Value(({ double t102499 = G.MOST2_276; (t102499 * num(dt_50266)); }))}; call(G.clamp4_224, undefined, t102497, uint32_t(3)); })); })); set(self, NM(236), t102501, SITE(67515)); t102501; });
(void)({ const Value t102502 = self; const Value t102504 = get(t102502, NM(2698), SITE(67516)); const Value t102505 = add(t102504, Value(({ Value t102506 = dt_50266; (num(t102506) * (8.0 + (5.0 * num(fast_50287)))); }))); set(t102502, NM(2698), t102505, SITE(67517)); t102505; });
Value rough_50297 = ({ const Value t102507 = get(o_50267, NM(65), SITE(67518)); !t102507.none() ? t102507 : Value(0.2); }); Value sh3_50298 = (truthy(({ const Value t102508[] = {TX(1166)}; call(G.lively_271, undefined, t102508, uint32_t(1)); })) ? k_50272 : Value(0.0)); double amp_50299 = ({ double t102520 = ({ double t102515 = ({ double t102511 = ({ double t102510 = (1.5 * num(sh3_50298)); (t102510 * num(({ const Value t102509[] = {Value(v_50274), Value((46.0 - (14.0 * num(rough_50297)))), Value(86.0)}; call(G.ease_227, undefined, t102509, uint32_t(3)); }))); }); (t102511 * (0.55 + (0.75 * num(rough_50297)))); }); (t102515 + ({ double t102514 = ({ double t102512 = (0.5 * num(sh3_50298)); (t102512 * num(get(N8_50279, NM(7), SITE(67519)))); }); (t102514 * num(({ const Value t102513[] = {Value(v_50274), Value(5.0), Value(30.0)}; call(G.ease_227, undefined, t102513, uint32_t(3)); }))); })); }); (t102520 + ({ double t102519 = ({ double t102517 = (1.7 * num(sh3_50298)); (t102517 * num(({ const Value t102516 = get(o_50267, NM(381), SITE(67520)); truthy(t102516) ? t102516 : Value(0.0); }))); }); (t102519 * num(({ const Value t102518[] = {Value(v_50274), Value(3.0), Value(22.0)}; call(G.ease_227, undefined, t102518, uint32_t(3)); }))); })); });
if (({ Value t102521 = get(o_50267, NM(308), SITE(67521)); !equal(t102521, get(self, NM(308), SITE(67522))); })) {
{
(void)({ const Value t102522 = get(o_50267, NM(308), SITE(67523)); set(self, NM(308), t102522, SITE(67524)); t102522; });
if ((v_50274 > 12.0)) {
(void)({ const Value t102523 = self; ({ const Value t102524[] = {Value(1.1)}; invoke(t102523, NM(883), SITE(67525), t102524, uint32_t(1)); }); });
}
}
}
(void)({ const Value t102525 = self; const Value t102527 = get(t102525, NM(1164), SITE(67526)); const Value t102528 = add(t102527, dt_50266); set(t102525, NM(1164), t102528, SITE(67527)); t102528; });
double kn_50300 = (truthy(({ const Value t102532 = sh3_50298; !truthy(t102532) ? t102532 : Value(less(get(self, NM(1164), SITE(67531)), Value(0.3), 0)); })) ? ({ double t102531 = ({ double t102530 = (num(get(self, NM(2697), SITE(67528))) * num(sh3_50298)); (t102530 * std::sin(({ double t102529 = (G.TAU4_260 * 7.0); (t102529 * num(get(self, NM(1164), SITE(67529)))); }))); }); (t102531 * std::exp(((-num(get(self, NM(1164), SITE(67530)))) / 0.055))); }) : 0.0);
(void)({ const Value t102535 = ({ const Value t102533[] = {Value((((amp_50299 * num(({ const Value t102534[] = {Value(3.0), Value(1.0), get(self, NM(2698), SITE(67532))}; call(G.noise_229, undefined, t102534, uint32_t(3)); }))) * 1.25) + kn_50300)), Value((-4.0)), Value(4.0)}; call(G.clamp4_224, undefined, t102533, uint32_t(3)); }); set(self, NM(253), t102535, SITE(67533)); t102535; });
(void)({ const double t102537 = (((amp_50299 * 0.5) * num(({ const Value t102536[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2698), SITE(67534))) * 0.9))}; call(G.noise_229, undefined, t102536, uint32_t(3)); }))) - (kn_50300 * 0.4)); set(self, NM(252), Value(t102537), SITE(67535)); t102537; });
double bl_50301 = (truthy(({ const Value t102538[] = {TX(6502)}; call(G.lively_271, undefined, t102538, uint32_t(1)); })) ? Jmin(1.3, num(k_50272)) : 0.0);
(void)({ const double t102543 = (bl_50301 * ({ Value t102542 = ({ const Value t102539[] = {Value(v_50274), Value(48.0), Value(80.0)}; call(G.ease_227, undefined, t102539, uint32_t(3)); }); Jmax(num(t102542), ({ double t102541 = (0.85 * num(get(N8_50279, NM(7), SITE(67536)))); (t102541 * num(({ const Value t102540[] = {Value(v_50274), Value(8.0), Value(25.0)}; call(G.ease_227, undefined, t102540, uint32_t(3)); }))); })); })); set(self, NM(202), Value(t102543), SITE(67537)); t102543; });
(void)({ const double t102545 = (truthy(bl_50301) ? ({ double t102544 = (0.07 * num(k_50272)); (t102544 * (1.0 + (0.7 * num(get(N8_50279, NM(7), SITE(67538)))))); }) : 0.0); set(self, NM(1484), Value(t102545), SITE(67539)); t102545; });
(void)({ const Value t102548 = ({ const Value t102546 = self; ({ const Value t102547[] = {Value(Jmax(v_50274, wheel6_50281)), get(o_50267, NM(152), SITE(67540))}; invoke(t102546, NM(1485), SITE(67541), t102547, uint32_t(2)); }); }); set(self, NM(1156), t102548, SITE(67542)); t102548; });
(void)({ const Value t102551 = ({ const Value t102549 = self; ({ const Value t102550[] = {Value(v_50274), get(o_50267, NM(152), SITE(67543))}; invoke(t102549, NM(1485), SITE(67544), t102550, uint32_t(2)); }); }); set(self, NM(476), t102551, SITE(67545)); t102551; });
{ Value i_50303 = lengthOf(get(self, NM(198), SITE(67546)), SITE(67547));
for (; truthy(({ const double t102553 = num(i_50303); i_50303 = Value((t102553 - 1.0)); t102553; })); ) {
{
Value l_50304 = ({ Value t102554 = get(self, NM(198), SITE(67548)); element(t102554, i_50303); });
(void)({ const Value t102555 = l_50304; const Value t102557 = get(t102555, NM(147), SITE(67549)); const Value t102558 = add(t102557, dt_50266); set(t102555, NM(147), t102558, SITE(67550)); t102558; });
(void)({ const Value t102559 = l_50304; const Value t102561 = get(t102559, NM(2701), SITE(67551)); const double t102562 = (num(t102561) * std::exp(((-num(dt_50266)) * 1.5))); set(t102559, NM(2701), Value(t102562), SITE(67552)); t102562; });
(void)({ const Value t102563 = l_50304; const Value t102565 = get(t102563, NM(635), SITE(67553)); const Value t102566 = add(t102565, Value(({ double t102567 = ((-1.6) - num(get(l_50304, NM(635), SITE(67554)))); (t102567 * (1.0 - std::exp(((-num(dt_50266)) * 1.8)))); }))); set(t102563, NM(635), t102566, SITE(67555)); t102566; });
(void)({ const Value t102568 = l_50304; const Value t102570 = get(t102568, NM(108), SITE(67556)); const Value t102571 = add(t102570, Value(({ Value t102572 = get(l_50304, NM(2701), SITE(67557)); (num(t102572) * num(dt_50266)); }))); set(t102568, NM(108), t102571, SITE(67558)); t102571; });
(void)({ const Value t102573 = l_50304; const Value t102575 = get(t102573, NM(215), SITE(67559)); const Value t102576 = add(t102575, Value(({ double t102580 = ({ Value t102577 = get(l_50304, NM(635), SITE(67560)); (num(t102577) * num(dt_50266)); }); (t102580 + ({ double t102579 = (std::sin(num(({ double t102578 = (num(get(l_50304, NM(147), SITE(67561))) * 9.0); add(Value(t102578), get(l_50304, NM(120), SITE(67562))); }))) * 0.6); (t102579 * num(dt_50266)); })); }))); set(t102573, NM(215), t102576, SITE(67563)); t102576; });
(void)({ const Value t102581 = l_50304; const Value t102583 = get(t102581, NM(120), SITE(67564)); const Value t102584 = add(t102583, Value(({ Value t102585 = get(l_50304, NM(4), SITE(67565)); (num(t102585) * num(dt_50266)); }))); set(t102581, NM(120), t102584, SITE(67566)); t102584; });
if ((({ Value t102586 = get(l_50304, NM(147), SITE(67567)); less(t102586, get(l_50304, NM(75), SITE(67568)), 1); }) || (less(get(l_50304, NM(215), SITE(67569)), Value(0.02), 0) && less(get(l_50304, NM(147), SITE(67570)), Value(0.3), 1)))) {
(void)({ const Value t102587 = get(self, NM(198), SITE(67571)); ({ const Value t102588[] = {i_50303, Value(1.0)}; invoke(t102587, NM(333), SITE(67572), t102588, uint32_t(2)); }); });
}
}
} }
return self;
}
// za 9207
Value w7344(const Call& c) { (void)c;     Value p_50655 = c[0]; 
return ({ const Value t103126 = Value((num(p_50655) * 15.7)); ({ const Value t103127[] = {Value(2.0)}; invoke(t103126, NM(189), SITE(68008), t103127, uint32_t(1)); }); });
}
// script 9247
Value w7354(const Call& c) { (void)c;     Value t_50675 = c[0]; 
{ double i_50676 = 0.0;
for (; ({ double t103145 = i_50676; less(Value(t103145), lengthOf(t_50675, SITE(68014)), 0); }); (i_50676 = (i_50676 + 1.0))) {
{
Value c2_50677 = ({ const Value t103146 = t_50675; ({ const Value t103147[] = {Value(i_50676)}; invoke(t103146, NM(166), SITE(68015), t103147, uint32_t(1)); }); });
if ((less(c2_50677, Value(1536.0), 3) && less(c2_50677, Value(1792.0), 0))) {
return TX(6504);
}
if ((less(c2_50677, Value(2304.0), 3) && less(c2_50677, Value(2432.0), 0))) {
return TX(6505);
}
if ((less(c2_50677, Value(3584.0), 3) && less(c2_50677, Value(3712.0), 0))) {
return TX(875);
}
if ((less(c2_50677, Value(4096.0), 3) && less(c2_50677, Value(4256.0), 0))) {
return TX(6506);
}
if ((less(c2_50677, Value(6016.0), 3) && less(c2_50677, Value(6144.0), 0))) {
return TX(356);
}
}
} }
return TX(2);
}
// n 9759
Value w7382(const Call& c) { (void)c;     Value r_50755 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t103276[] = {Value(4.0)}; call(r_50755, undefined, t103276, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// ground 11509
Value w7473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_51118 = c[0]; Value z_51119 = c[1]; Value h4_51120 = c[2]; 
if (((({ Value t103804 = get(self, NM(120), SITE(68543)); equal(t103804, ({ 0.0; undefined; })); }) || less(X_51118, get(self, NM(120), SITE(68544)), 0)) || less(X_51118, get(self, NM(121), SITE(68545)), 1))) {
(void)({ const Value t103805 = self; ({ const Value t103806[] = {X_51118, X_51118}; invoke(t103805, NM(74), SITE(68546), t103806, uint32_t(2)); }); });
}
for (Walk t103807(get(self, NM(198), SITE(68547))); t103807.next();) { Value b_51121 = t103807.now();
{
double a2_51122 = ({ double t103808 = std::fabs((num(X_51118) - num(get(b_51121, NM(77), SITE(68548))))); (t103808 / num(get(b_51121, NM(360), SITE(68549)))); });
if (({ double t103810 = (a2_51122 * num(get(b_51121, NM(360), SITE(68550)))); less(Value(t103810), ({ const Value t103809[] = {b_51121}; call(G.wide_476, undefined, t103809, uint32_t(1)); }), 1); })) {
continue;
}
double q2_51123 = (1.0 - num(({ const Value t103811[] = {Value(a2_51122), Value(1.0), Value(1.6)}; call(G.ease_227, undefined, t103811, uint32_t(3)); }))); Value S37_51124 = ({ const Value t103812 = self; ({ const Value t103813[] = {b_51121, X_51118}; invoke(t103812, NM(362), SITE(68551), t103813, uint32_t(2)); }); }); Value n3_51125 = (truthy(S37_51124) ? element(S37_51124, 0.0) : (truthy(get(get(b_51121, NM(158), SITE(68554)), NM(351), SITE(68555))) ? element(({ const Value t103814 = self; ({ const Value t103815[] = {b_51121, X_51118, Value(true)}; invoke(t103814, NM(362), SITE(68552), t103815, uint32_t(3)); }); }), 0.0) : get(b_51121, NM(580), SITE(68553)))); Value F6_51126 = (truthy(S37_51124) ? element(S37_51124, 1.0) : n3_51125); Value L3_51127 = get(b_51121, NM(186), SITE(68556));
if (truthy(({ const Value t103817 = ({ const Value t103816 = S37_51124; !truthy(t103816) ? t103816 : Value(less(z_51119, n3_51125, 3)); }); !truthy(t103817) ? t103817 : Value(less(z_51119, F6_51126, 2)); }))) {
{
(void)(h4_51120 = Value(({ double t103819 = ({ Value t103818 = h4_51120; Jmax(num(t103818), (num(L3_51127) - 9.0)); }); Jmin(t103819, (num(L3_51127) - 1.5)); })));
continue;
}
}
if ((!truthy(get(get(b_51121, NM(158), SITE(68557)), NM(351), SITE(68558))) && !equal(get(b_51121, NM(56), SITE(68559)), TX(2127)))) {
{
double u_51130 = ({ double t103820 = (num(X_51118) - num(get(b_51121, NM(77), SITE(68560)))); (t103820 / num(get(b_51121, NM(360), SITE(68561)))); }); double v_51131 = ({ double t103821 = std::log((num(z_51119) / num(get(b_51121, NM(580), SITE(68562))))); (t103821 / num(get(b_51121, NM(115), SITE(68563)))); }); double e_51132 = Jhypot(u_51130, v_51131); double g_51133 = (({ double t103822 = (u_51130 / num(get(b_51121, NM(360), SITE(68564)))); Jhypot(t103822, (v_51131 / (num(get(b_51121, NM(115), SITE(68565))) * num(z_51119)))); }) / Jmax(e_51132, 0.01)); double d_51134 = Jmax(0.0, ((e_51132 - 1.0) / Jmax(g_51133, 0.000001)));
(void)(h4_51120 = ({ const Value t103823[] = {h4_51120, Value(({ Value t103825 = h4_51120; Jmin(num(t103825), num(add(({ Value t103824 = add(L3_51127, Value((less(z_51119, F6_51126, 1) ? 1.6 : 0.6))); add(t103824, Value((d_51134 * (less(z_51119, get(b_51121, NM(580), SITE(68566)), 1) ? 0.2 : 0.1)))); }), Value(((d_51134 * d_51134) / 700.0))))); })), ({ const Value t103826[] = {z_51119, Value((num(get(b_51121, NM(212), SITE(68567))) * 0.6)), Value((num(get(b_51121, NM(212), SITE(68568))) * 0.95))}; call(G.ease_227, undefined, t103826, uint32_t(3)); })}; call(G.mix3_225, undefined, t103823, uint32_t(3)); }));
double D10_51135 = ({ double t103827 = (Jmax(0.0, (a2_51122 - 1.0)) * num(get(b_51121, NM(360), SITE(68569)))); (t103827 + (Jmax(0.0, (num(z_51119) - (3.0 * num(get(b_51121, NM(352), SITE(68570)))))) * 0.12)); });
(void)(h4_51120 = Value(({ Value t103828 = h4_51120; Jmax(num(t103828), ((num(add(L3_51127, Value(0.4))) - (D10_51135 * 0.12)) - ((D10_51135 * D10_51135) / 700.0))); })));
}
}
double away3_51128 = (Jmax(0.0, (a2_51122 - 1.0)) * num(get(b_51121, NM(360), SITE(68571)))); double side7_51129 = ((away3_51128 * 0.22) + ((away3_51128 * away3_51128) / 700.0));
if (less(z_51119, n3_51125, 0)) {
{
Value eye4_51136 = ({ Value t103831 = ({ const Value t103829 = get(self, NM(4), SITE(68572)); ({ const Value t103830[] = {X_51118}; invoke(t103829, NM(40), SITE(68573), t103830, uint32_t(1)); }); }); add(t103831, Value(G.EYE2_470)); }); double cap4_51137 = ({ Value t103833 = add(L3_51127, Value(0.4)); Jmax(num(t103833), ({ double t103832 = ((num(eye4_51136) - (((num(eye4_51136) - num(L3_51127)) * num(z_51119)) / num(n3_51125))) - 0.25); (t103832 - (num(z_51119) * 0.0012)); })); });
(void)(h4_51120 = ({ const Value t103834[] = {h4_51120, Value(Jmin(num(h4_51120), cap4_51137)), Value(q2_51123)}; call(G.mix3_225, undefined, t103834, uint32_t(3)); }));
if (truthy(({ const Value t103836 = ({ const Value t103835 = get(get(b_51121, NM(158), SITE(68574)), NM(351), SITE(68575)); !truthy(t103835) ? t103835 : Value(less(z_51119, Value((num(get(b_51121, NM(212), SITE(68576))) * 0.8)), 1)); }); !truthy(t103836) ? t103836 : Value(less(z_51119, Value(60.0), 1)); }))) {
(void)(h4_51120 = ({ const Value t103837[] = {h4_51120, Value(({ Value t103839 = h4_51120; Jmin(num(t103839), num(add(({ Value t103838 = add(L3_51127, Value(0.3)); add(t103838, Value(((num(n3_51125) - num(z_51119)) * 0.03))); }), Value(side7_51129)))); })), ({ const Value t103840[] = {z_51119, Value(60.0), Value(110.0)}; call(G.ease_227, undefined, t103840, uint32_t(3)); })}; call(G.mix3_225, undefined, t103837, uint32_t(3)); }));
}
if (truthy(S37_51124)) {
(void)(h4_51120 = Value(({ Value t103841 = h4_51120; Jmax(num(t103841), num(add(L3_51127, Value(0.4)))); })));
}
}
} else {
if (!equal(get(b_51121, NM(56), SITE(68577)), TX(2127))) {
{
if (truthy(get(get(b_51121, NM(158), SITE(68578)), NM(351), SITE(68579)))) {
(void)(h4_51120 = ({ const Value t103842[] = {h4_51120, Value(({ Value t103845 = h4_51120; Jmin(num(t103845), num(add(({ Value t103844 = ({ Value t103843 = add(L3_51127, Value(1.6)); add(t103843, Value(((num(z_51119) - num(F6_51126)) * 0.2))); }); add(t103844, Value((Jpow((num(z_51119) - num(F6_51126)), 2.0) / 900.0))); }), Value(side7_51129)))); })), Value(1.0)}; call(G.mix3_225, undefined, t103842, uint32_t(3)); }));
}
if (truthy(({ const Value t103846 = get(get(b_51121, NM(158), SITE(68580)), NM(351), SITE(68581)); !truthy(t103846) ? t103846 : Value(less(z_51119, Value((num(F6_51126) * 9.0)), 0)); }))) {
(void)(h4_51120 = ({ const Value t103847[] = {h4_51120, Value(({ Value t103849 = h4_51120; Jmax(num(t103849), num(({ Value t103848 = add(L3_51127, Value(1.0)); add(t103848, Value(Jmin(7.0, ((num(z_51119) - num(F6_51126)) * 0.012)))); }))); })), Value(q2_51123)}; call(G.mix3_225, undefined, t103847, uint32_t(3)); }));
}
}
}
}
}
}
return h4_51120;
}
// arches 12742
Value w7573(const Call& c) { (void)c;     Value P15_51720 = c[0]; Value l_51721 = c[1]; Value q2_51722 = c[2]; 
const Value t105307 = P15_51720; needObject(t105307); Value c2_51723 = get(t105307, NM(154), SITE(69485));
(void)({ const Value t105308 = c2_51723; invoke(t105308, NM(174), SITE(69486), nullptr, uint32_t(0)); });
for (Walk t105309(l_51721); t105309.next();) { const Value t105310 = listOf(t105309.now()); Value a2_51724 = element(t105310, 0.0); Value b_51725 = element(t105310, 1.0); Value w_51726 = element(t105310, 2.0); Value h4_51727 = element(t105310, 3.0);
{
(void)({ const Value t105311 = c2_51723; ({ const Value t105312[] = {({ const Value t105313 = P15_51720; ({ const Value t105314[] = {a2_51724}; invoke(t105313, NM(108), SITE(69487), t105314, uint32_t(1)); }); }), ({ const Value t105315 = P15_51720; ({ const Value t105316[] = {b_51725}; invoke(t105315, NM(256), SITE(69488), t105316, uint32_t(1)); }); })}; invoke(t105311, NM(181), SITE(69489), t105312, uint32_t(2)); }); });
(void)({ const Value t105317 = c2_51723; ({ const Value t105318[] = {({ const Value t105319 = P15_51720; ({ const Value t105320[] = {a2_51724}; invoke(t105319, NM(108), SITE(69490), t105320, uint32_t(1)); }); }), ({ const Value t105321 = P15_51720; ({ const Value t105322[] = {add(b_51725, Value((num(h4_51727) * 0.72)))}; invoke(t105321, NM(256), SITE(69491), t105322, uint32_t(1)); }); })}; invoke(t105317, NM(180), SITE(69492), t105318, uint32_t(2)); }); });
(void)({ const Value t105323 = c2_51723; ({ const Value t105324[] = {({ const Value t105325 = P15_51720; ({ const Value t105326[] = {add(a2_51724, Value((num(w_51726) * 0.06)))}; invoke(t105325, NM(108), SITE(69493), t105326, uint32_t(1)); }); }), ({ const Value t105327 = P15_51720; ({ const Value t105328[] = {add(b_51725, Value((num(h4_51727) * 0.92)))}; invoke(t105327, NM(256), SITE(69494), t105328, uint32_t(1)); }); }), ({ const Value t105329 = P15_51720; ({ const Value t105330[] = {add(a2_51724, Value((num(w_51726) / 2.0)))}; invoke(t105329, NM(108), SITE(69495), t105330, uint32_t(1)); }); }), ({ const Value t105331 = P15_51720; ({ const Value t105332[] = {add(b_51725, h4_51727)}; invoke(t105331, NM(256), SITE(69496), t105332, uint32_t(1)); }); })}; invoke(t105323, NM(227), SITE(69497), t105324, uint32_t(4)); }); });
(void)({ const Value t105333 = c2_51723; ({ const Value t105334[] = {({ const Value t105335 = P15_51720; ({ const Value t105336[] = {add(a2_51724, Value((num(w_51726) * 0.94)))}; invoke(t105335, NM(108), SITE(69498), t105336, uint32_t(1)); }); }), ({ const Value t105337 = P15_51720; ({ const Value t105338[] = {add(b_51725, Value((num(h4_51727) * 0.92)))}; invoke(t105337, NM(256), SITE(69499), t105338, uint32_t(1)); }); }), ({ const Value t105339 = P15_51720; ({ const Value t105340[] = {add(a2_51724, w_51726)}; invoke(t105339, NM(108), SITE(69500), t105340, uint32_t(1)); }); }), ({ const Value t105341 = P15_51720; ({ const Value t105342[] = {add(b_51725, Value((num(h4_51727) * 0.72)))}; invoke(t105341, NM(256), SITE(69501), t105342, uint32_t(1)); }); })}; invoke(t105333, NM(227), SITE(69502), t105334, uint32_t(4)); }); });
(void)({ const Value t105343 = c2_51723; ({ const Value t105344[] = {({ const Value t105345 = P15_51720; ({ const Value t105346[] = {add(a2_51724, w_51726)}; invoke(t105345, NM(108), SITE(69503), t105346, uint32_t(1)); }); }), ({ const Value t105347 = P15_51720; ({ const Value t105348[] = {b_51725}; invoke(t105347, NM(256), SITE(69504), t105348, uint32_t(1)); }); })}; invoke(t105343, NM(180), SITE(69505), t105344, uint32_t(2)); }); });
(void)({ const Value t105349 = c2_51723; invoke(t105349, NM(179), SITE(69506), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t105352 = ({ const Value t105350 = P15_51720; ({ const Value t105351[] = {q2_51722}; invoke(t105350, NM(188), SITE(69507), t105351, uint32_t(1)); }); }); set(c2_51723, NM(25), t105352, SITE(69508)); t105352; });
(void)({ const Value t105353 = c2_51723; invoke(t105353, NM(176), SITE(69509), nullptr, uint32_t(0)); });
return undefined;
}
// function 13889
Value w7723(const Call& c) { (void)c;   const double a2_52400 = num(c.fn->held_()[0]); const Value b_52401 = c.fn->held_()[1];  Value __52404 = c[0]; Value e_52405 = c[1]; 
return Value((a2_52400 + (((num(b_52401) - a2_52400) * num(e_52405)) / 16.0)));
}
// board10 13914
Value f7728(double y_52420, double h4_52421, Value q2_52422, Value P15_52393, Value K_52390, Value L3_52394) { 
return ({ const Value t107256 = P15_52393; ({ const Value t107257[] = {Value((-3.7)), Value(y_52420), Value(7.4), Value(h4_52421), f7726(q2_52422, K_52390, L3_52394)}; invoke(t107256, NM(107), SITE(70735), t107257, uint32_t(5)); }); });
}
// function 14536
Value w7781(const Call& c) { (void)c;     Value p_52712 = c[0]; 
return element(p_52712, 0.0);
}
// land_ 14786
Value w7800(const Call& c) { (void)c;     Value K_52849 = c[0]; Value z_52850 = c[1]; Value q2_52851 = c[2]; Value t108295 = c[3]; if (t108295.undef()) t108295 = Value(1.0); Value a2_52852 = t108295; 
return ({ const Value t108296 = K_52849; ({ const Value t108297[] = {({ const Value t108298 = K_52849; ({ const Value t108299[] = {z_52850, ({ const Value t108300 = K_52849; ({ const Value t108301[] = {({ const Value t108302 = get(K_52849, NM(186), SITE(71463)); ({ const Value t108303[] = {q2_52851}; invoke(t108302, NM(282), SITE(71464), t108303, uint32_t(1)); }); }), a2_52852}; invoke(t108300, NM(296), SITE(71465), t108301, uint32_t(2)); }); })}; invoke(t108298, NM(299), SITE(71466), t108299, uint32_t(2)); }); })}; invoke(t108296, NM(248), SITE(71467), t108297, uint32_t(1)); }); });
}
// cooling 15986
Value w7853(const Call& c) { (void)c;     Value P15_53254 = c[0]; Value a2_53255 = c[1]; Value w_53256 = c[2]; Value h4_53257 = c[3]; Value s2_53258 = c[4]; Value al_53259 = c[5]; 
Value l_53260 = Value(array()); double n3_53261 = 14.0;
{ double e_53263 = 0.0;
for (; (e_53263 <= n3_53261); (e_53263 = (e_53263 + 1.0))) {
{
double u_53264 = (e_53263 / n3_53261); double q2_53265 = (0.5 * (0.62 + (0.38 * Jpow(((u_53264 - 0.74) / 0.74), 2.0))));
(void)({ const Value t109788 = l_53260; ({ const Value t109789[] = {listed({Value((u_53264 * num(h4_53257))), Value(q2_53265)})}; invoke(t109788, NM(2), SITE(72621), t109789, uint32_t(1)); }); });
}
} }

(void)({ const Value t109790 = P15_53254; ({ const Value t109791[] = {({ Arr* t109792 = array(2); spread(t109792, f7854((-1.0), l_53260, a2_53255, w_53256)); spread(t109792, ({ const Value t109793 = f7854(1.0, l_53260, a2_53255, w_53256); invoke(t109793, NM(216), SITE(72622), nullptr, uint32_t(0)); })); Value{t109792}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t109790, NM(260), SITE(72623), t109791, uint32_t(3)); }); });
(void)({ const Value t109794 = P15_53254; ({ const Value t109795[] = {({ Arr* t109796 = array(2); spread(t109796, f7854(1.0, l_53260, a2_53255, w_53256)); spread(t109796, ({ const Value t109799 = ({ const Value t109797 = f7854(1.0, l_53260, a2_53255, w_53256); ({ const Value t109798[] = {Value(function(w7856, "", 1, {a2_53255}, 2))}; invoke(t109797, NM(16), SITE(72624), t109798, uint32_t(1)); }); }); invoke(t109799, NM(216), SITE(72625), nullptr, uint32_t(0)); })); Value{t109796}; }), Value(0.15)}; invoke(t109794, NM(265), SITE(72626), t109795, uint32_t(2)); }); });
(void)({ const Value t109800 = P15_53254; ({ const Value t109801[] = {listed({f7854((-1.0), l_53260, a2_53255, w_53256), f7854(1.0, l_53260, a2_53255, w_53256), listed({listed({Value((num(a2_53255) - (num(element(element(l_53260, n3_53261), 1.0)) * num(w_53256)))), h4_53257}), listed({add(a2_53255, Value((num(element(element(l_53260, n3_53261), 1.0)) * num(w_53256)))), h4_53257})})})}; invoke(t109800, NM(261), SITE(72627), t109801, uint32_t(1)); }); });
(void)({ const Value t109802 = P15_53254; ({ const Value t109803[] = {a2_53255, add(h4_53257, Value(2.0)), Value((num(w_53256) * 0.24)), Value((num(w_53256) * 0.62)), Value((num(h4_53257) * 1.5)), al_53259, Value(13.0)}; invoke(t109802, NM(275), SITE(72628), t109803, uint32_t(7)); }); });
return undefined;
}
// function 16675
Value w7899(const Call& c) { (void)c;   const double W9_53681 = num(c.fn->held_()[0]);  Value __53685 = c[0]; Value q2_53686 = c[1]; 
return listed({listed({Value(((-W9_53681) + ((num(q2_53686) * W9_53681) / 16.0))), Value(0.7)}), listed({Value((((-W9_53681) + 0.8) + ((num(q2_53686) * W9_53681) / 16.0))), Value(2.7)})});
}
// slab 17498
Value w7965(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54205 = c[0]; Value r_54206 = c[1]; Value s2_54207 = c[2]; 
{ double e_54208 = 0.0;
for (; ({ double t112526 = e_54208; (t112526 < (1.0 + double(i32((num(({ const Value t112525[] = {Value(2.0)}; call(r_54206, undefined, t112525, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_54208 = (e_54208 + 1.0))) {
{
double a2_54209 = ((-22.0) + (e_54208 * 24.0)); double f3_54210 = (6.0 + double(i32((num(({ const Value t112527[] = {s2_54207, Value(e_54208)}; call(G.hash_228, undefined, t112527, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_54211 = (16.0 + (5.0 * num(({ const Value t112528[] = {s2_54207, Value(e_54208), Value(1.0)}; call(G.hash_228, undefined, t112528, uint32_t(3)); }))));
(void)({ const Value t112529 = P15_54205; ({ const Value t112530[] = {Value(a2_54209), Value((-1.0)), Value(w_54211), Value(((f3_54210 * 2.9) + 2.0)), ({ Value t112532 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t112532, double(i32((num(({ const Value t112531[] = {s2_54207, Value(e_54208), Value(2.0)}; call(G.hash_228, undefined, t112531, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t112529, NM(107), SITE(74243), t112530, uint32_t(5)); }); });
(void)({ const Value t112533 = P15_54205; ({ const Value t112534[] = {Value((a2_54209 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_54211 / 3.4)) | i32(0.0)))), Value(f3_54210), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_54207, Value((e_54208 * 3.0)))}; invoke(t112533, NM(269), SITE(74244), t112534, uint32_t(9)); }); });
(void)({ const Value t112535 = P15_54205; ({ const Value t112536[] = {Value((a2_54209 + (w_54211 * 0.4))), Value(((f3_54210 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t112535, NM(107), SITE(74245), t112536, uint32_t(5)); }); });
}
} }
return undefined;
}
// sure 17619
Value w7987(const Call& c) { Globals& G = *now_; (void)c;   const Value K_54300 = c.fn->held_()[0]; const Value zz_54317 = c.fn->held_()[1]; const Value G17_54318 = c.fn->held_()[2];  Value g_54320 = c[0]; 
return ({ const Value t112783[] = {K_54300, zz_54317, g_54320, G17_54318}; call(G.kindAt_533, undefined, t112783, uint32_t(4)); });
}
// church2 17940
Value w8003(const Call& c) { Globals& G = *now_; (void)c;     Value world_54394 = c[0]; Value t_54395 = c[1]; 
double G17_54396 = 60.0; double g_54397 = Jround(((num(({ Value t112841 = get(t_54395, NM(77), SITE(74430)); add(t112841, get(t_54395, NM(75), SITE(74431))); })) / 2.0) / G17_54396)); double A3_54398 = (g_54397 * G17_54396); Value look7_54399 = ({ const Value t112842[] = {world_54394, Value((A3_54398 + (G17_54396 / 2.0))), Value(g_54397)}; call(G.lookOf2_707, undefined, t112842, uint32_t(3)); });
if (truthy(({ const Value t112844 = ({ const Value t112843 = get(t_54395, NM(119), SITE(74432)); truthy(t112843) ? t112843 : Value(equal(look7_54399, TX(178))); }); truthy(t112844) ? t112844 : Value(equal(look7_54399, TX(120))); }))) {
return null;
}
const Value t112845 = listOf(f31(world_54394, t_54395)); Value a2_54400 = element(t112845, 0.0); Value b_54401 = element(t112845, 1.0);
if (((less(Value(A3_54398), a2_54400, 2) || less(Value((A3_54398 + G17_54396)), b_54401, 3)) || !truthy(({ const Value t112846[] = {({ const Value t112847 = world_54394; ({ const Value t112848[] = {Value((A3_54398 - 3000.0)), Value((A3_54398 + 3000.0))}; invoke(t112847, NM(74), SITE(74433), t112848, uint32_t(2)); }); }), Value((A3_54398 + (G17_54396 / 2.0))), Value(46.0)}; call(G.clear_341, undefined, t112846, uint32_t(3)); })))) {
return null;
}
Value kind3_54402 = ({ const Value t112849[] = {world_54394, Value(function(w8004, "", 1, {world_54394}, 2)), Value(A3_54398)}; call(G.heartOf_537, undefined, t112849, uint32_t(3)); });
return made(SHAPE(1332), {TX(6648), kind3_54402, Value(g_54397), Value((A3_54398 + 30.0)), Value((truthy(({ const Value t112850 = listed({TX(6649), TX(6650), TX(6651), TX(359), TX(6652)}); ({ const Value t112851[] = {kind3_54402}; invoke(t112850, NM(292), SITE(74434), t112851, uint32_t(1)); }); })) ? 130.0 : 96.0)), Value(double(i32(g_54397) & i32(1023.0)))});
}
// pt 19138
Value f8100(double a2_54839, Value o_54840, Value T5_54827, Value X_54829, Value d_54830, Value K_54825, Value P15_54833) { 
const Value t113926 = listOf(({ const Value t113923 = T5_54827; ({ const Value t113924[] = {Value(({ double t113925 = (num(X_54829) - (num(d_54830) * 3.8)); (t113925 + (a2_54839 * num(d_54830))); }))}; invoke(t113923, NM(53), SITE(75148), t113924, uint32_t(1)); }); })); Value x12_54841 = element(t113926, 0.0); Value y12_54842 = element(t113926, 1.0);
(void)({ const Value t113927 = K_54825; ({ const Value t113928[] = {get(P15_54833, NM(154), SITE(75149)), x12_54841, Value((num(y12_54842) - (0.62 * num(get(T5_54827, NM(250), SITE(75150)))))), get(T5_54827, NM(250), SITE(75151)), ({ Obj* t113929 = object(9); copyInto(t113929, o_54840); t113929->put(NM(86), ({ const Value t113930 = T5_54827; ({ const Value t113931[] = {get(o_54840, NM(154), SITE(75152))}; invoke(t113930, NM(176), SITE(75153), t113931, uint32_t(1)); }); })); t113929->put(NM(92), ({ const Value t113932 = T5_54827; ({ const Value t113933[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t113932, NM(176), SITE(75154), t113933, uint32_t(1)); }); })); t113929->put(NM(84), ({ const Value t113934 = T5_54827; ({ const Value t113935[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t113934, NM(176), SITE(75155), t113935, uint32_t(1)); }); })); t113929->put(NM(99), ({ const Value t113936 = T5_54827; ({ const Value t113937[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t113936, NM(176), SITE(75156), t113937, uint32_t(1)); }); })); t113929->put(NM(138), TX(921)); t113929->put(NM(139), d_54830); t113929->put(NM(48), get(T5_54827, NM(254), SITE(75157))); t113929->put(NM(148), get(K_54825, NM(148), SITE(75158))); Value{t113929}; })}; invoke(t113927, NM(1511), SITE(75159), t113928, uint32_t(5)); }); });
return undefined;
}
// function 19446
Value w8131(const Call& c) { (void)c;   const Value h4_55019 = c.fn->held_()[0];  Value s2_55020 = c[0]; 
Value m3_55021 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_55022 = (4.0 + double(i32((num(({ const Value t114468[] = {s2_55020, Value(1.0)}; call(h4_55019, undefined, t114468, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_55023 = 0.0;
for (; (i_55023 < n3_55022); (i_55023 = (i_55023 + 1.0))) {
{
double y_55024 = (0.56 + ((0.38 * i_55023) / (n3_55022 - 1.0))); double w_55025 = ({ double t114471 = (0.25 - ((0.15 * i_55023) / n3_55022)); (t114471 * (0.75 + (0.5 * num(({ const Value t114470[] = {s2_55020, Value(i_55023), Value(2.0)}; call(h4_55019, undefined, t114470, uint32_t(3)); }))))); }); double x_55026 = ({ double t114473 = ((num(({ const Value t114472[] = {s2_55020, Value(i_55023), Value(3.0)}; call(h4_55019, undefined, t114472, uint32_t(3)); })) - 0.5) * 0.2); (t114473 * (1.0 - (i_55023 / n3_55022))); }); Value l_55027 = Value(array());
{ double e_55028 = 0.0;
for (; (e_55028 < 14.0); (e_55028 = (e_55028 + 1.0))) {
{
double a2_55029 = (((e_55028 / 14.0) * M_PI) * 2.0); double r_55030 = (0.82 + (0.3 * num(({ const Value t114475[] = {s2_55020, Value(({ double t114476 = (i_55023 * 20.0); (t114476 + e_55028); }))}; call(h4_55019, undefined, t114475, uint32_t(2)); }))));
(void)({ const Value t114477 = l_55027; ({ const Value t114478[] = {listed({Value((x_55026 + ((std::cos(a2_55029) * w_55025) * r_55030))), Value((y_55024 + (((std::sin(a2_55029) * 0.09) * r_55030) * ((std::sin(a2_55029) < 0.0) ? 0.55 : 1.0))))})}; invoke(t114477, NM(2), SITE(75464), t114478, uint32_t(1)); }); });
}
} }
(void)({ const Value t114479 = m3_55021; ({ const Value t114480[] = {l_55027}; invoke(t114479, NM(2), SITE(75465), t114480, uint32_t(1)); }); });
}
} }
return ({ const Value t114481 = global(NM(50), SITE(75466)); ({ const Value t114482[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(511), {m3_55021})}; invoke(t114481, NM(443), SITE(75467), t114482, uint32_t(2)); }); });
}
// kitAt 22284
Value w8244(const Call& c) { Globals& G = *now_; (void)c;     Value w_55375 = c[0]; Value s2_55376 = c[1]; 
return ({ const Value t115166[] = {get(w_55375, NM(78), SITE(75993)), get(({ const Value t115167 = w_55375; ({ const Value t115168[] = {s2_55376}; invoke(t115167, NM(112), SITE(75994), t115168, uint32_t(1)); }); }), NM(114), SITE(75995))}; call(G.kitOf3_904, undefined, t115166, uint32_t(2)); });
}
// do 24073
Value w8418(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value beside5_56280 = c.fn->held_()[0]; const Value H6_56281 = c.fn->held_()[1]; const Value how_56277 = c.fn->held_()[2]; const Value why_56278 = c.fn->held_()[3];  Value q2_56282 = c[0]; 
if (truthy(({ const Value t117406 = beside5_56280; !truthy(t117406) ? t117406 : Value(({ Value t117405 = get(q2_56282, NM(77), SITE(78279)); less(t117405, Value(({ Value t117404 = get(get(self, NM(550), SITE(78280)), NM(77), SITE(78281)); (num(t117404) - (num(({ Value t117403 = get(q2_56282, NM(58), SITE(78282)); add(t117403, get(get(self, NM(550), SITE(78283)), NM(58), SITE(78284))); })) / 2.0)); })), 0); })); }))) {
return undefined;
}
(void)({ const Value t117407 = H6_56281; ({ const Value t117408[] = {q2_56282, ({ const Value t117409 = H6_56281; ({ const Value t117410[] = {how_56277}; invoke(t117409, NM(1347), SITE(78285), t117410, uint32_t(1)); }); }), why_56278}; invoke(t117407, NM(2737), SITE(78286), t117408, uint32_t(3)); }); });
(void)({ const double t117411 = Jmax(num(get(q2_56282, NM(219), SITE(78287))), 0.7); set(q2_56282, NM(219), Value(t117411), SITE(78288)); t117411; });
return undefined;
}
// siteat 26183
Value w8562(const Call& c) { Globals& G = *now_; (void)c;     Value t_57113 = c[0]; 
Value u_57114 = ({ const Value t120254[] = {t_57113, Value(3.6), Value(0.5)}; call(G.tog_1017, undefined, t120254, uint32_t(3)); });
return made(SHAPE(1423), {Value(0.47), Value(0.06), ({ const Value t120255[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_57114}; call(G.mid2_1018, undefined, t120255, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// wipe 26267
Value w8606(const Call& c) { Globals& G = *now_; (void)c;     Value t_57166 = c[0]; 
return made(SHAPE(644), {listed({Value((0.44 + (0.08 * num(({ const Value t120350[] = {Value((num(t_57166) * 4.0))}; call(G.sin2_1006, undefined, t120350, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t120351[] = {Value((num(t_57166) * 2.6))}; call(G.sin2_1006, undefined, t120351, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// low 26268
Value w8607(const Call& c) { Globals& G = *now_; (void)c;     Value t_57167 = c[0]; 
return made(SHAPE(1439), {listed({Value(0.44), Value(((-0.36) + (0.1 * num(({ const Value t120352[] = {Value((num(t_57167) * 4.0))}; call(G.sin2_1006, undefined, t120352, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), Value(0.5), Value(0.84), Value(0.2)});
}
// furry 29169
Value w8690(const Call& c) { Globals& G = *now_; (void)c;     Value l_57387 = c[0]; Value i_57388 = c[1]; Value j_57389 = c[2]; Value len2_57390 = c[3]; Value gap3_57391 = c[4]; 
Value s2_57392 = Value(array());
{ double n3_57393 = 0.0;
for (; ({ double t120694 = n3_57393; less(Value(t120694), lengthOf(l_57387, SITE(81622)), 0); }); (n3_57393 = (n3_57393 + 1.0))) {
{
Value a2_57394 = element(l_57387, n3_57393); Value b_57395 = element(l_57387, ({ double t120695 = (n3_57393 + 1.0); Jmod(t120695, num(lengthOf(l_57387, SITE(81623)))); }));
if ((less(Value(n3_57393), i_57388, 0) || less(Value(n3_57393), j_57389, 3))) {
{
(void)({ const Value t120696 = s2_57392; ({ const Value t120697[] = {glue({TX(1941), element(a2_57394, 0.0), TX(220), element(a2_57394, 1.0)})}; invoke(t120696, NM(2), SITE(81624), t120697, uint32_t(1)); }); });
continue;
}
}
double d_57396 = ({ double t120700 = ({ Value t120698 = element(b_57395, 0.0); (num(t120698) - num(element(a2_57394, 0.0))); }); Jhypot(t120700, ({ Value t120699 = element(b_57395, 1.0); (num(t120699) - num(element(a2_57394, 1.0))); })); }); Value k_57397 = ({ const Value t120701[] = {Value(1.0), Value(Jround((d_57396 / num(gap3_57391))))}; call(G.max4_1082, undefined, t120701, uint32_t(2)); }); double u_57398 = (({ Value t120702 = element(b_57395, 0.0); (num(t120702) - num(element(a2_57394, 0.0))); }) / d_57396); double v_57399 = (({ Value t120703 = element(b_57395, 1.0); (num(t120703) - num(element(a2_57394, 1.0))); }) / d_57396);
{ double e_57400 = 0.0;
for (; less(Value(e_57400), k_57397, 0); (e_57400 = (e_57400 + 1.0))) {
{
Value x_57401 = ({ const Value t120705[] = {element(a2_57394, 0.0), element(b_57395, 0.0), Value((e_57400 / num(k_57397)))}; call(G.mix3_225, undefined, t120705, uint32_t(3)); }); Value y_57402 = ({ const Value t120706[] = {element(a2_57394, 1.0), element(b_57395, 1.0), Value((e_57400 / num(k_57397)))}; call(G.mix3_225, undefined, t120706, uint32_t(3)); }); double h4_57403 = (num(len2_57390) * (0.7 + (0.6 * num(({ const Value t120707[] = {Value(n3_57393), Value(e_57400), Value(5.0)}; call(G.hash_228, undefined, t120707, uint32_t(3)); }))))); double r_57404 = (d_57396 / num(k_57397));
(void)({ const Value t120708 = s2_57392; ({ const Value t120709[] = {glue({TX(1941), ({ const Value t120710 = x_57401; ({ const Value t120711[] = {Value(4.0)}; invoke(t120710, NM(189), SITE(81625), t120711, uint32_t(1)); }); }), TX(220), ({ const Value t120712 = y_57402; ({ const Value t120713[] = {Value(4.0)}; invoke(t120712, NM(189), SITE(81626), t120713, uint32_t(1)); }); }), TX(1578), ({ const Value t120714 = Value((num(add(x_57401, Value(((u_57398 * r_57404) * 0.5)))) - ((v_57399 * h4_57403) * 0.6))); ({ const Value t120715[] = {Value(4.0)}; invoke(t120714, NM(189), SITE(81627), t120715, uint32_t(1)); }); }), TX(220), ({ const Value t120716 = add(add(y_57402, Value(((v_57399 * r_57404) * 0.5))), Value(((u_57398 * h4_57403) * 0.6))); ({ const Value t120717[] = {Value(4.0)}; invoke(t120716, NM(189), SITE(81628), t120717, uint32_t(1)); }); }), TX(220), ({ const Value t120718 = Value((num(add(x_57401, Value(((u_57398 * r_57404) * 1.15)))) - (v_57399 * h4_57403))); ({ const Value t120719[] = {Value(4.0)}; invoke(t120718, NM(189), SITE(81629), t120719, uint32_t(1)); }); }), TX(220), ({ const Value t120720 = add(add(y_57402, Value(((v_57399 * r_57404) * 1.15))), Value((u_57398 * h4_57403))); ({ const Value t120721[] = {Value(4.0)}; invoke(t120720, NM(189), SITE(81630), t120721, uint32_t(1)); }); })})}; invoke(t120708, NM(2), SITE(81631), t120709, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(1694), ({ const Value t120724 = ({ const Value t120722 = s2_57392; ({ const Value t120723[] = {TX(2)}; invoke(t120722, NM(17), SITE(81632), t120723, uint32_t(1)); }); }); ({ const Value t120725[] = {Value(1.0)}; invoke(t120724, NM(226), SITE(81633), t120725, uint32_t(1)); }); })), TX(3739));
}
// box3 30647
Value w8778(const Call& c) { Globals& G = *now_; (void)c;     Value x_57738 = c[0]; Value y_57739 = c[1]; Value len2_57740 = c[2]; Value wid_57741 = c[3]; Value t121381 = c[4]; if (t121381.undef()) t121381 = Value(0.0); Value yaw_57742 = t121381; 
return made(SHAPE(101), {x_57738, y_57739, Value((num(len2_57740) / 2.0)), Value((num(wid_57741) / 2.0)), ({ const Value t121382[] = {yaw_57742}; call(G.cos5_1156, undefined, t121382, uint32_t(1)); }), ({ const Value t121383[] = {yaw_57742}; call(G.sin5_1155, undefined, t121383, uint32_t(1)); })});
}
// clamp01 30802
Value w8792(const Call& c) { Globals& G = *now_; (void)c;     Value x_57797 = c[0]; 
return ({ const Value t121488[] = {Value(0.0), ({ const Value t121489[] = {Value(1.0), x_57797}; call(G.min5_1157, undefined, t121489, uint32_t(2)); })}; call(G.max5_1158, undefined, t121488, uint32_t(2)); });
}
// p 39201
Value w9150(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_59105 = c[0]; 
return Value(less(({ const Value t127100 = self; invoke(t127100, NM(152), SITE(86337), nullptr, uint32_t(0)); }), q2_59105, 0));
}
// line 40048
Value w9296(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_59544 = c.fn->held_()[0]; const Value X_59546 = c.fn->held_()[1]; const Value Y_59547 = c.fn->held_()[2]; const Value m3_59542 = c.fn->held_()[3]; const Value x_59540 = c.fn->held_()[4]; const Value d_59545 = c.fn->held_()[5]; const Value y_59541 = c.fn->held_()[6];  Value p_59567 = c[0]; Value col_59568 = c[1]; Value t128485 = c[2]; if (t128485.undef()) t128485 = Value(0.03); Value w_59569 = t128485; 
(void)({ const Value t128486 = c2_59544; invoke(t128486, NM(174), SITE(87602), nullptr, uint32_t(0)); });
(void)({ const Value t128487 = p_59567; ({ const Value t128488[] = {Value(function(w9297, "", 2, {c2_59544, X_59546, Y_59547, x_59540, m3_59542, d_59545, y_59541}, 2))}; invoke(t128487, NM(21), SITE(87603), t128488, uint32_t(1)); }); });
(void)({ const Value t128489 = col_59568; set(c2_59544, NM(173), t128489, SITE(87604)); t128489; });
(void)({ const Value t128491 = ({ const Value t128490[] = {Value(1.0), Value((num(w_59569) * num(m3_59542)))}; call(G.max8_1345, undefined, t128490, uint32_t(2)); }); set(c2_59544, NM(177), t128491, SITE(87605)); t128491; });
(void)({ const Value t128492 = TX(86); set(c2_59544, NM(172), t128492, SITE(87606)); t128492; });
(void)({ const Value t128493 = c2_59544; invoke(t128493, NM(178), SITE(87607), nullptr, uint32_t(0)); });
return undefined;
}
// case 40201
Value w9322(const Call& c) { Globals& G = *now_; (void)c;     Value K_59775 = c[0]; Value a2_59776 = c[1]; Value x_59777 = c[2]; Value y_59778 = c[3]; Value m3_59779 = c[4]; Value t_59780 = c[5]; Value line8_59781 = c[6]; 
return ({ const Value t128745 = ({ const Value t128744[] = {K_59775, a2_59776, x_59777, y_59778, m3_59779, line8_59781}; call(G.pen2_1368, undefined, t128744, uint32_t(6)); }); ({ const Value t128746[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t128747[] = {({ const Value t128748 = get(a2_59776, NM(165), SITE(87712)); truthy(t128748) ? t128748 : TX(6893); })}; call(t_59780, undefined, t128747, uint32_t(1)); })}; invoke(t128745, NM(107), SITE(87713), t128746, uint32_t(5)); }); });
}
// paraglider 40638
Value w9374(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60146 = c[0]; Value x_60147 = c[1]; Value y_60148 = c[2]; Value m3_60149 = c[3]; Value d_60150 = c[4]; Value o_60151 = c[5]; 
double k_60152 = Jmax(num(m3_60149), 0.55); double R4_60153 = (5.0 * k_60152);
(void)({ const Value t129435 = ({ const Value t129432 = o_60151; ({ const Value t129433[] = {({ Value t129434 = G.HUES_1375; element(t129434, double(i32((num(get(o_60151, NM(1018), SITE(88183))) * 5.0)) | i32(0.0))); })}; invoke(t129432, NM(188), SITE(88184), t129433, uint32_t(1)); }); }); set(c2_60146, NM(25), t129435, SITE(88185)); t129435; });
(void)({ const Value t129436 = get(o_60151, NM(254), SITE(88186)); set(c2_60146, NM(173), t129436, SITE(88187)); t129436; });
(void)({ const double t129437 = 0.6; set(c2_60146, NM(177), Value(t129437), SITE(88188)); t129437; });
(void)({ const Value t129438 = c2_60146; invoke(t129438, NM(174), SITE(88189), nullptr, uint32_t(0)); });
(void)({ const Value t129439 = c2_60146; ({ const Value t129440[] = {Value((num(x_60147) - R4_60153)), Value((num(y_60148) - (5.2 * k_60152)))}; invoke(t129439, NM(181), SITE(88190), t129440, uint32_t(2)); }); });
(void)({ const Value t129441 = c2_60146; ({ const Value t129442[] = {x_60147, Value((num(y_60148) - (10.4 * k_60152))), add(x_60147, Value(R4_60153)), Value((num(y_60148) - (5.2 * k_60152)))}; invoke(t129441, NM(227), SITE(88191), t129442, uint32_t(4)); }); });
(void)({ const Value t129443 = c2_60146; ({ const Value t129444[] = {x_60147, Value((num(y_60148) - (8.4 * k_60152))), Value((num(x_60147) - R4_60153)), Value((num(y_60148) - (5.2 * k_60152)))}; invoke(t129443, NM(227), SITE(88192), t129444, uint32_t(4)); }); });
(void)({ const Value t129445 = c2_60146; invoke(t129445, NM(176), SITE(88193), nullptr, uint32_t(0)); });
(void)({ const Value t129446 = c2_60146; invoke(t129446, NM(174), SITE(88194), nullptr, uint32_t(0)); });
for (Walk t129447(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t129447.next();) { Value e_60154 = t129447.now();
{
(void)({ const Value t129448 = c2_60146; ({ const Value t129449[] = {add(x_60147, Value((num(e_60154) * R4_60153))), Value((num(y_60148) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_60154))))) * k_60152)))}; invoke(t129448, NM(181), SITE(88195), t129449, uint32_t(2)); }); });
(void)({ const Value t129450 = c2_60146; ({ const Value t129451[] = {x_60147, y_60148}; invoke(t129450, NM(180), SITE(88196), t129451, uint32_t(2)); }); });
}
}
(void)({ const double t129452 = 0.5; set(c2_60146, NM(45), Value(t129452), SITE(88197)); t129452; });
(void)({ const Value t129453 = c2_60146; invoke(t129453, NM(178), SITE(88198), nullptr, uint32_t(0)); });
(void)({ const double t129454 = 1.0; set(c2_60146, NM(45), Value(t129454), SITE(88199)); t129454; });
(void)({ const Value t129455 = get(o_60151, NM(254), SITE(88200)); set(c2_60146, NM(25), t129455, SITE(88201)); t129455; });
(void)({ const Value t129456 = c2_60146; invoke(t129456, NM(174), SITE(88202), nullptr, uint32_t(0)); });
(void)({ const Value t129457 = c2_60146; ({ const Value t129458[] = {x_60147, Value((num(y_60148) - (0.3 * k_60152))), Value(Jmax(0.6, (0.17 * k_60152))), Value(0.0), Value(G.TAU20_1374)}; invoke(t129457, NM(190), SITE(88203), t129458, uint32_t(5)); }); });
(void)({ const Value t129459 = c2_60146; ({ const Value t129460[] = {Value((num(x_60147) - ((num(d_60150) * 0.1) * k_60152))), add(y_60148, Value((0.25 * k_60152))), Value(Jmax(0.7, (0.28 * k_60152))), Value(Jmax(1.0, (0.42 * k_60152))), Value(0.0), Value(0.0), Value(G.TAU20_1374)}; invoke(t129459, NM(175), SITE(88204), t129460, uint32_t(7)); }); });
(void)({ const Value t129461 = c2_60146; ({ const Value t129462[] = {x_60147, add(y_60148, Value((0.35 * k_60152))), Value(((num(d_60150) * 0.75) * k_60152)), Value(Jmax(0.6, (0.18 * k_60152)))}; invoke(t129461, NM(229), SITE(88205), t129462, uint32_t(4)); }); });
(void)({ const Value t129463 = c2_60146; invoke(t129463, NM(176), SITE(88206), nullptr, uint32_t(0)); });
return undefined;
}
// t 46817
Value f9552(Value v_60885) { 
return ({ const Value t131163 = ({ const Value t131161 = v_60885; ({ const Value t131162[] = {Value(function(w9553, "", 1, {}, 2))}; invoke(t131161, NM(16), SITE(89321), t131162, uint32_t(1)); }); }); invoke(t131163, NM(17), SITE(89322), nullptr, uint32_t(0)); });
}
Value w9552(const Call& c) { (void)c;  return Value(f9552(c[0])); }
// someLane 48432
double f9686(Value X_61094, Value u_61095, Value w_61036) { Globals& G = *now_; 
const Value t131574 = listOf(f9685(X_61094, w_61036)); Value n3_61096 = element(t131574, 0.0); Value m3_61097 = element(t131574, 1.0); Value q2_61098 = element(t131574, 2.0); double k_61099 = ((num(u_61095) * num(({ Value t131575 = add(n3_61096, m3_61097); add(t131575, Value((0.7 * num(n3_61096)))); }))) - 0.7);
return (((k_61099 < 0.0) || (k_61099 < 1.0)) ? 0.0 : (less(Value(k_61099), n3_61096, 0) ? ({ double t131577 = G.LANE_232; (t131577 * num(({ const Value t131576[] = {Value(k_61099)}; call(G.floor4_1528, undefined, t131576, uint32_t(1)); }))); }) : ({ double t131583 = ({ Value t131579 = ({ const Value t131578[] = {q2_61098}; call(G.base_239, undefined, t131578, uint32_t(1)); }); (num(t131579) - G.OURS_233); }); (t131583 + ({ double t131582 = G.LANE_232; (t131582 * num(({ const Value t131580[] = {Value((num(m3_61097) - 1.0)), ({ const Value t131581[] = {Value((k_61099 - num(n3_61096)))}; call(G.floor4_1528, undefined, t131581, uint32_t(1)); })}; call(G.min9_1530, undefined, t131580, uint32_t(2)); }))); })); })));
}
Value w9686(const Call& c) { (void)c; const Value w_61036 = c.fn->held_()[0]; return Value(f9686(c[0], c[1], w_61036)); }
// function 48546
Value w9703(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_61202 = c.fn->held_()[0]; const Value k0_61053 = c.fn->held_()[1];  Value v_61204 = c[0]; Value i_61205 = c[1]; 
return ({ const Value t131769[] = {Value(({ double t131772 = ({ double t131771 = (({ double t131770 = (num(v_61204) * 0.3); (t131770 + (num(element(own9_61202, i_61205)) * 0.7)); }) * 0.6); (t131771 + (num(element(get(k0_61053, NM(306), SITE(89614)), i_61205)) * 0.4)); }); (t131772 / num(element(get(k0_61053, NM(306), SITE(89615)), i_61205))); })), Value(0.7), Value(1.16)}; call(G.clamp4_224, undefined, t131769, uint32_t(3)); });
}
// function 48653
Value w9722(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_61320 = c.fn->held_()[0]; const Value on13_61327 = c.fn->held_()[1]; const Value area5_61323 = c.fn->held_()[2];  Value h4_61334 = c[0]; 
double X_61335 = (8.0 * num(({ const Value t132002[] = {Value((num(add(S03_61320, Value(({ Value t132004 = ({ const Value t132003[] = {Value(0.0)}; call(h4_61334, undefined, t132003, uint32_t(1)); }); (num(t132004) * G.CELL7_1524); })))) / 8.0))}; call(G.floor4_1528, undefined, t132002, uint32_t(1)); }))); Value o_61336 = (less(({ const Value t132007[] = {Value(1.0)}; call(h4_61334, undefined, t132007, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t132005 = self; ({ const Value t132006[] = {Value(X_61335), Value((-1.0)), Value(0.0)}; invoke(t132005, NM(537), SITE(89677), t132006, uint32_t(3)); }); }));
if ((equal(o_61336, null) || !truthy(({ const Value t132008[] = {Value(X_61335), Value((X_61335 + 8.0))}; call(on13_61327, undefined, t132008, uint32_t(2)); })))) {
return undefined;
}
double f3_61337 = (less(({ const Value t132011[] = {Value(2.0)}; call(h4_61334, undefined, t132011, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t132009[] = {Value(3.0)}; call(h4_61334, undefined, t132009, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t132010[] = {Value(3.0)}; call(h4_61334, undefined, t132010, uint32_t(1)); }))))); double n3_61338 = (less(({ const Value t132012[] = {Value(4.0)}; call(h4_61334, undefined, t132012, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t132013[] = {listed({listed({Value(X_61335), Value((num(o_61336) - 1.8))}), listed({Value((X_61335 + (8.0 * n3_61338))), Value((num(o_61336) - 1.8))}), listed({Value((X_61335 + (8.0 * n3_61338))), add(o_61336, Value(1.8))}), listed({Value(X_61335), add(o_61336, Value(1.8))})}), Value(f3_61337), made(SHAPE(1562), {Value(0.35)})}; call(area5_61323, undefined, t132013, uint32_t(3)); });
return undefined;
}
// within2 48928
Value w9750(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61457 = c[0]; Value x_61458 = c[1]; Value wa_61459 = c[2]; 
double m3_61460 = ({ double t132158 = (num(W9_61457) * 0.5); Jmin(t132158, (({ double t132157 = (num(wa_61459) * 1.12); (t132157 + (num(W9_61457) * 0.035)); }) + 0.05)); });
return ({ const Value t132159[] = {x_61458, Value(m3_61460), Value((num(W9_61457) - m3_61460))}; call(G.clamp4_224, undefined, t132159, uint32_t(3)); });
}
// floor 50849
Value w9858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_62237 = c[0]; 
double G17_62238 = 1000.0; double u_62239 = (num(s2_62237) / G17_62238); double i_62240 = std::floor(u_62239); Value low9_62241 = Value(function(w9859, "low9", 1, {Value(G17_62238), self}, 2));
return ({ const Value t133755[] = {({ const Value t133756[] = {Value(i_62240)}; call(low9_62241, undefined, t133756, uint32_t(1)); }), ({ const Value t133757[] = {Value((i_62240 + 1.0))}; call(low9_62241, undefined, t133757, uint32_t(1)); }), ({ const Value t133758[] = {Value((u_62239 - i_62240)), Value(0.0), Value(1.0)}; call(G.ease_227, undefined, t133758, uint32_t(3)); })}; call(G.mix3_225, undefined, t133755, uint32_t(3)); });
}
// when 51243
Value w9887(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62409 = c[0]; 
return ({ const Value t134341[] = {get(q2_62409, NM(146), SITE(91194)), Value(0.5), Value(0.8)}; call(G.ease_227, undefined, t134341, uint32_t(3)); });
}
// herd 51946
Value w9940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_62671 = c[0]; 
Value q2_62672 = ({ const Value t135400 = get(self, NM(581), SITE(91981)); truthy(t135400) ? t135400 : ({ const Value t135398 = self; ({ const Value t135399[] = {o_62671}; invoke(t135398, NM(538), SITE(91982), t135399, uint32_t(1)); }); }); });
return made(SHAPE(1607), {({ const Value t135401[] = {Value(({ Value t135405 = ({ const Value t135402[] = {get(q2_62672, NM(146), SITE(91983)), Value(0.2), Value(0.5)}; call(G.ease_227, undefined, t135402, uint32_t(3)); }); Jmax(num(t135405), (0.9 * num(({ const Value t135403[] = {({ Value t135404 = get(q2_62672, NM(128), SITE(91984)); add(t135404, get(q2_62672, NM(258), SITE(91985))); }), Value(0.35), Value(0.75)}; call(G.ease_227, undefined, t135403, uint32_t(3)); })))); }))}; call(G.clamp4_224, undefined, t135401, uint32_t(1)); }), Value((less(get(o_62671, NM(288), SITE(91986)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// w 53187
Value w10038(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_63721 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t137352 = c[0]; if (t137352.undef()) t137352 = Value(0.0); Value m3_63738 = t137352; 
return Value(Jmax(num(m3_63738), ({ double t137353 = (0.9 / num(get(self, NM(158), SITE(93662)))); (t137353 / std::sqrt(num(get(_Pen_63721->v, NM(133), SITE(93663))))); })));
}
// turbo 53536
Value w10074(const Call& c) { Globals& G = *now_; (void)c;     Value p_63896 = c[0]; Value t137656 = c[1]; if (t137656.undef()) t137656 = Value(object()); Value s2_63897 = t137656; 
Value C6_63898 = (truthy(get(s2_63897, NM(1299), SITE(93853))) ? TX(1682) : TX(7086)); Value H6_63899 = (truthy(get(s2_63897, NM(1299), SITE(93854))) ? TX(7087) : G.RUST_1686);
(void)({ const Value t137657 = p_63896; ({ const Value t137658[] = {TX(7088), H6_63899}; invoke(t137657, NM(232), SITE(93855), t137658, uint32_t(2)); }); });
(void)({ const Value t137659 = p_63896; ({ const Value t137660[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(7089)}; invoke(t137659, NM(137), SITE(93856), t137660, uint32_t(4)); }); });
(void)({ const Value t137661 = p_63896; ({ const Value t137662[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(1687)}; invoke(t137661, NM(152), SITE(93857), t137662, uint32_t(5)); }); });
(void)({ const Value t137663 = p_63896; ({ const Value t137664[] = {Value(0.085), Value(0.1), Value(0.085), C6_63898}; invoke(t137663, NM(137), SITE(93858), t137664, uint32_t(4)); }); });
(void)({ const Value t137665 = p_63896; ({ const Value t137666[] = {Value(0.085), Value(0.1), Value(0.045), TX(1680)}; invoke(t137665, NM(137), SITE(93859), t137666, uint32_t(4)); }); });
(void)({ const Value t137667 = p_63896; ({ const Value t137668[] = {Value(0.085), Value(0.1), Value(function(w10075, "", 1, {}, 2)), ({ const Value t137669 = get(s2_63897, NM(559), SITE(93860)); truthy(t137669) ? t137669 : Value(0.0); })}; invoke(t137667, NM(447), SITE(93861), t137668, uint32_t(4)); }); });
(void)({ const Value t137670 = p_63896; ({ const Value t137671[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C6_63898}; invoke(t137670, NM(236), SITE(93862), t137671, uint32_t(2)); }); });
return undefined;
}
// basket 53833
Value w10112(const Call& c) { Globals& G = *now_; (void)c;     Value p_64037 = c[0]; Value t138157 = c[1]; if (t138157.undef()) t138157 = Value(object()); Value s2_64038 = t138157; 
(void)({ const Value t138158 = p_64037; ({ const Value t138159[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t138158, NM(330), SITE(94117), t138159, uint32_t(3)); }); });
(void)({ const Value t138160 = p_64037; ({ const Value t138161[] = {TX(7169), ({ const Value t138162 = p_64037; ({ const Value t138163[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(7170)}), listed({Value(1.0), TX(7171)})}; invoke(t138162, NM(251), SITE(94118), t138163, uint32_t(6)); }); })}; invoke(t138160, NM(232), SITE(94119), t138161, uint32_t(2)); }); });
{ double n3_64039 = 0.0;
for (; (n3_64039 < 9.0); (n3_64039 = (n3_64039 + 1.0))) {
(void)({ const Value t138165 = p_64037; ({ const Value t138166[] = {listed({listed({Value((0.06 + (n3_64039 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_64039 * 0.078))), Value(0.15)})}), TX(7172), Value(0.01)}; invoke(t138165, NM(198), SITE(94120), t138166, uint32_t(3)); }); });
} }
(void)({ const Value t138167 = p_64037; ({ const Value t138168[] = {TX(7173), TX(7174), Value(0.0)}; invoke(t138167, NM(232), SITE(94121), t138168, uint32_t(3)); }); });
if (truthy(get(s2_64038, NM(107), SITE(94122)))) {
{
(void)({ const Value t138169 = p_64037; ({ const Value t138170[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD3_1687, Value(0.025)}; invoke(t138169, NM(198), SITE(94123), t138170, uint32_t(3)); }); });
(void)({ const Value t138171 = p_64037; ({ const Value t138172[] = {Value(0.68), Value(0.66), Value(function(w10113, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t138171, NM(447), SITE(94124), t138172, uint32_t(4)); }); });
(void)({ const Value t138173 = p_64037; ({ const Value t138174[] = {TX(7175), Value(0.68), Value(0.665), Value(0.085), TX(7176)}; invoke(t138173, NM(147), SITE(94125), t138174, uint32_t(5)); }); });
(void)({ const Value t138175 = p_64037; ({ const Value t138176[] = {TX(3896), Value(0.68), Value(0.575), Value(0.085), TX(7176)}; invoke(t138175, NM(147), SITE(94126), t138176, uint32_t(5)); }); });
}
}
if (truthy(get(s2_64038, NM(396), SITE(94127)))) {
{
(void)({ const Value t138177 = p_64037; ({ const Value t138178[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD3_1687, Value(0.025)}; invoke(t138177, NM(198), SITE(94128), t138178, uint32_t(3)); }); });
(void)({ const Value t138179 = p_64037; ({ const Value t138180[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(7116)}; invoke(t138179, NM(152), SITE(94129), t138180, uint32_t(5)); }); });
(void)({ const Value t138181 = p_64037; ({ const Value t138182[] = {element(get(s2_64038, NM(396), SITE(94130)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3727)}; invoke(t138181, NM(147), SITE(94131), t138182, uint32_t(5)); }); });
(void)({ const Value t138183 = p_64037; ({ const Value t138184[] = {element(get(s2_64038, NM(396), SITE(94132)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(4043)}; invoke(t138183, NM(147), SITE(94133), t138184, uint32_t(5)); }); });
}
}
return undefined;
}
// function 53916
Value w10124(const Call& c) { Globals& G = *now_; (void)c;     Value p2_64079 = c[0]; 
return ({ const Value t138300[] = {p2_64079, made(SHAPE(919), {TX(3952)})}; call(G.mug_1720, undefined, t138300, uint32_t(2)); });
}
// function 54168
Value w10162(const Call& c) { Globals& G = *now_; (void)c;   const Value o_64156 = c.fn->held_()[0];  Value p3_64159 = c[0]; 
(void)({ const Value t138468 = p3_64159; ({ const Value t138469[] = {TX(7259), ({ const Value t138470 = get(o_64156, NM(1049), SITE(94290)); truthy(t138470) ? t138470 : TX(7260); }), G.INK5_1749, Value(0.012)}; invoke(t138468, NM(232), SITE(94291), t138469, uint32_t(4)); }); });
for (Walk t138471(listed({Value((-0.3)), Value(0.3)})); t138471.next();) { Value a2_64160 = t138471.now();
(void)({ const Value t138472 = p3_64159; ({ const Value t138473[] = {listed({listed({a2_64160, Value((-0.02))}), listed({a2_64160, Value(0.085)})}), TX(1725), Value(0.012)}; invoke(t138472, NM(198), SITE(94292), t138473, uint32_t(3)); }); });
}
return undefined;
}
// function 54173
Value w10164(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_64162 = c.fn->held_()[0]; const Value j_64164 = c.fn->held_()[1]; const Value o_64165 = c.fn->held_()[2];  Value p2_64166 = c[0]; 
(void)({ const Value t138479 = p2_64166; ({ const Value t138480[] = {Value((num(get(G17_64162, NM(563), SITE(94295))) - 0.2)), add(Value((0.38 - num(get(G17_64162, NM(152), SITE(94296))))), j_64164), Value(function(w10165, "", 1, {o_64165}, 2))}; invoke(t138479, NM(447), SITE(94297), t138480, uint32_t(3)); }); });
(void)({ const Value t138481 = p2_64166; ({ const Value t138482[] = {listed({listed({add(get(G17_64162, NM(563), SITE(94298)), Value(0.02)), Value((1.18 - num(get(G17_64162, NM(152), SITE(94299)))))}), listed({Value((num(get(G17_64162, NM(563), SITE(94300))) - 0.5)), Value((1.52 - num(get(G17_64162, NM(152), SITE(94301)))))})}), G.INK5_1749, Value(0.05)}; invoke(t138481, NM(198), SITE(94302), t138482, uint32_t(3)); }); });
(void)({ const Value t138483 = p2_64166; ({ const Value t138484[] = {listed({listed({add(get(G17_64162, NM(563), SITE(94303)), Value(0.02)), Value((1.18 - num(get(G17_64162, NM(152), SITE(94304)))))}), listed({Value((num(get(G17_64162, NM(563), SITE(94305))) - 0.5)), Value((1.52 - num(get(G17_64162, NM(152), SITE(94306)))))})}), ({ const Value t138485 = get(o_64165, NM(1049), SITE(94307)); truthy(t138485) ? t138485 : TX(4280); }), Value(0.034)}; invoke(t138483, NM(198), SITE(94308), t138484, uint32_t(3)); }); });
return undefined;
}
// step 54877
Value w10211(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64324 = c[0]; Value T5_64325 = c[1]; const Value t138805 = c[2]; needObject(t138805); Value own9_64326 = get(t138805, NM(119), SITE(94471)); Value vel_64327 = get(t138805, NM(1428), SITE(94472)); Value zMe_64328 = get(t138805, NM(1427), SITE(94473)); Value len2_64329 = get(t138805, NM(58), SITE(94474)); Value off3_64330 = get(t138805, NM(879), SITE(94475)); Value white2_64331 = get(t138805, NM(347), SITE(94476)); Value t138806 = get(t138805, NM(1330), SITE(94477)); if (t138806.undef()) t138806 = Value(0.0); Value hard_64332 = t138806; 
Value t_64333 = get(K_64324, NM(148), SITE(94478)); double dt_64334 = (equal(get(self, NM(147), SITE(94480)), null) ? 0.0 : (num(t_64333) - num(get(self, NM(147), SITE(94479)))));
(void)({ const Value t138807 = t_64333; set(self, NM(147), t138807, SITE(94481)); t138807; });
if (((dt_64334 < 0.0) || (dt_64334 > 0.4))) {
{
(void)({ const double t138808 = 0.0; set(get(self, NM(198), SITE(94482)), NM(54), Value(t138808), SITE(94483)); t138808; });
(void)({ const Value t138809 = get(self, NM(2804), SITE(94484)); invoke(t138809, NM(193), SITE(94485), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(dt_64334)) {
return undefined;
}
const Value t138810 = K_64324; needObject(t138810); Value world_64335 = get(t138810, NM(144), SITE(94486)); Value here3_64336 = get(t138810, NM(145), SITE(94487)); Value land2_64337 = get(world_64335, NM(78), SITE(94488)); Value wet7_64338 = ({ const Value t138811 = get(here3_64336, NM(508), SITE(94489)); truthy(t138811) ? t138811 : Value(0.0); }); Value wind_64339 = ({ const Value t138816 = ({ const Value t138815 = ({ Value t138813; t138813 = ({ const Value t138814 = get(here3_64336, NM(288), SITE(94490)); if (t138814.none()) goto L138812; get(t138814, NM(927), SITE(94491)); }); L138812: t138813; }); !t138815.none() ? t138815 : get(here3_64336, NM(288), SITE(94492)); }); !t138816.none() ? t138816 : Value(0.0); });
bool air_64340 = !truthy(({ const Value t138819 = get(land2_64337, NM(374), SITE(94493)); !truthy(t138819) ? t138819 : Value(!truthy(({ const Value t138817 = land2_64337; ({ const Value t138818[] = {world_64335, own9_64326}; invoke(t138817, NM(374), SITE(94494), t138818, uint32_t(2)); }); }))); })); double G17_64341 = (air_64340 ? 9.81 : 1.62);
{ Value i_64343 = lengthOf(get(self, NM(198), SITE(94495)), SITE(94496));
for (; truthy(({ const double t138821 = num(i_64343); i_64343 = Value((t138821 - 1.0)); t138821; })); ) {
{
Value p_64344 = ({ Value t138822 = get(self, NM(198), SITE(94497)); element(t138822, i_64343); });
(void)({ const Value t138823 = p_64344; const Value t138825 = get(t138823, NM(147), SITE(94498)); const Value t138826 = add(t138825, Value(dt_64334)); set(t138823, NM(147), t138826, SITE(94499)); t138826; });
if (({ Value t138827 = get(p_64344, NM(147), SITE(94500)); less(t138827, get(p_64344, NM(75), SITE(94501)), 1); })) {
{
(void)({ Value t138831 = get(self, NM(198), SITE(94504)); Value t138832 = i_64343; ({ const Value t138830 = ({ const Value t138828 = get(self, NM(198), SITE(94502)); ({ const Value t138829[] = {Value((-1.0))}; invoke(t138828, NM(53), SITE(94503), t138829, uint32_t(1)); }); }); put(t138831, t138832, t138830); t138830; }); });
(void)({ const Value t138833 = get(self, NM(198), SITE(94505)); invoke(t138833, NM(217), SITE(94506), nullptr, uint32_t(0)); });
continue;
}
}
if (truthy(get(p_64344, NM(1330), SITE(94507)))) {
{
(void)({ const Value t138834 = p_64344; const Value t138836 = get(t138834, NM(8), SITE(94508)); const double t138837 = (num(t138836) - (G17_64341 * dt_64334)); set(t138834, NM(8), Value(t138837), SITE(94509)); t138837; });
if (air_64340) {
(void)({ const Value t138838 = p_64344; const Value t138840 = get(t138838, NM(7), SITE(94510)); const double t138841 = (num(t138840) * std::exp(((-dt_64334) * 0.7))); set(t138838, NM(7), Value(t138841), SITE(94511)); t138841; });
}
(void)({ const Value t138842 = p_64344; const Value t138844 = get(t138842, NM(108), SITE(94512)); const Value t138845 = add(t138844, Value((num(get(p_64344, NM(7), SITE(94513))) * dt_64334))); set(t138842, NM(108), t138845, SITE(94514)); t138845; });
(void)({ const Value t138846 = p_64344; const Value t138848 = get(t138846, NM(197), SITE(94515)); const Value t138849 = add(t138848, Value((num(get(p_64344, NM(8), SITE(94516))) * dt_64334))); set(t138846, NM(197), t138849, SITE(94517)); t138849; });
if (less(get(p_64344, NM(197), SITE(94518)), Value(0.0), 2)) {
{
(void)({ Value t138853 = get(self, NM(198), SITE(94521)); Value t138854 = i_64343; ({ const Value t138852 = ({ const Value t138850 = get(self, NM(198), SITE(94519)); ({ const Value t138851[] = {Value((-1.0))}; invoke(t138850, NM(53), SITE(94520), t138851, uint32_t(1)); }); }); put(t138853, t138854, t138852); t138852; }); });
(void)({ const Value t138855 = get(self, NM(198), SITE(94522)); invoke(t138855, NM(217), SITE(94523), nullptr, uint32_t(0)); });
}
}
}
} else {
{
double e_64345 = std::exp(((-dt_64334) * 2.6)); double w_64346 = ({ double t138857 = (num(wind_64339) * 0.8); (t138857 * num(({ const Value t138856[] = {Value((num(get(p_64344, NM(197), SITE(94524))) / 1.2)), Value(0.25), Value(1.0)}; call(G.clamp10_1789, undefined, t138856, uint32_t(3)); }))); });
(void)({ const double t138858 = (w_64346 + ((num(get(p_64344, NM(7), SITE(94525))) - w_64346) * e_64345)); set(p_64344, NM(7), Value(t138858), SITE(94526)); t138858; });
(void)({ const Value t138859 = p_64344; const Value t138861 = get(t138859, NM(8), SITE(94527)); const double t138862 = (num(t138861) * std::exp(((-dt_64334) * 2.2))); set(t138859, NM(8), Value(t138862), SITE(94528)); t138862; });
(void)({ const Value t138863 = p_64344; const Value t138865 = get(t138863, NM(108), SITE(94529)); const Value t138866 = add(t138865, Value((num(get(p_64344, NM(7), SITE(94530))) * dt_64334))); set(t138863, NM(108), t138866, SITE(94531)); t138866; });
(void)({ const Value t138867 = p_64344; const Value t138869 = get(t138867, NM(197), SITE(94532)); const Value t138870 = add(t138869, Value((num(get(p_64344, NM(8), SITE(94533))) * dt_64334))); set(t138867, NM(197), t138870, SITE(94534)); t138870; });
(void)({ const Value t138871 = p_64344; const Value t138873 = get(t138871, NM(152), SITE(94535)); const Value t138874 = add(t138873, Value((truthy(get(p_64344, NM(1443), SITE(94541))) ? ((({ Value t138876 = get(p_64344, NM(1443), SITE(94536)); (num(t138876) * Jmax(0.0, (1.0 - ({ Value t138875 = get(p_64344, NM(152), SITE(94537)); (num(t138875) / num(get(p_64344, NM(30), SITE(94538)))); })))); }) + 0.12) * dt_64334) : ({ double t138877 = (dt_64334 * (0.95 + (0.8 * num(get(p_64344, NM(251), SITE(94539)))))); (t138877 * std::exp(((-num(get(p_64344, NM(147), SITE(94540)))) * 0.9))); })))); set(t138871, NM(152), t138874, SITE(94542)); t138874; });
}
}
}
} }
if (truthy(({ const Value t138878 = get(here3_64336, NM(471), SITE(94543)); !truthy(t138878) ? t138878 : Value(!truthy(white2_64331)); }))) {
return undefined;
}
Value cars6_64342 = ({ Arr* t138879 = array(2); spread(t138879, get(T5_64325, NM(198), SITE(94544))); t138879->push(null); Value{t138879}; });
for (Walk t138880(cars6_64342); t138880.next();) { Value o_64347 = t138880.now();
{
if (truthy(({ const Value t138883 = o_64347; !truthy(t138883) ? t138883 : ({ const Value t138882 = ({ const Value t138881 = get(o_64347, NM(541), SITE(94545)); truthy(t138881) ? t138881 : Value((std::fabs((num(get(o_64347, NM(77), SITE(94546))) - num(own9_64326))) > 70.0)); }); truthy(t138882) ? t138882 : Value(equal(get(o_64347, NM(158), SITE(94547)), TX(2016))); }); }))) {
continue;
}
Value v_64348 = (truthy(o_64347) ? Value(({ Value t138884 = get(o_64347, NM(182), SITE(94548)); (num(t138884) * num(get(o_64347, NM(139), SITE(94549)))); })) : vel_64327); double a2_64349 = std::fabs(num(v_64348));
if (!(a2_64349 >= 3.0)) {
continue;
}
Value s2_64350 = (truthy(o_64347) ? get(o_64347, NM(77), SITE(94550)) : own9_64326); double dir_64351 = Jsign(num(v_64348)); Value L3_64352 = (truthy(o_64347) ? ({ const Value t138885 = get(o_64347, NM(58), SITE(94551)); truthy(t138885) ? t138885 : Value(4.5); }) : len2_64329); Value out10_64353 = (truthy(o_64347) ? ({ const Value t138886 = get(o_64347, NM(1315), SITE(94552)); truthy(t138886) ? t138886 : Value(0.0); }) : get(get(T5_64325, NM(859), SITE(94553)), NM(1315), SITE(94554))); Value z_64354 = (truthy(o_64347) ? ({ const Value t138887 = world_64335; ({ const Value t138888[] = {get(o_64347, NM(77), SITE(94555)), get(o_64347, NM(53), SITE(94556)), get(o_64347, NM(139), SITE(94557))}; invoke(t138887, NM(133), SITE(94558), t138888, uint32_t(3)); }); }) : zMe_64328); Value id_64355 = ({ const Value t138889 = o_64347; truthy(t138889) ? t138889 : self; }); Value made4_64356 = (truthy(({ Value t138893; t138893 = ({ const Value t138894 = get(world_64335, NM(1797), SITE(94560)); if (t138894.none()) goto L138892; get(t138894, NM(66), SITE(94561)); }); L138892: t138893; })) ? TX(28) : ({ const Value t138890 = world_64335; ({ const Value t138891[] = {s2_64350}; invoke(t138890, NM(66), SITE(94559), t138891, uint32_t(1)); }); })); bool two8_64357 = less(L3_64352, Value(2.6), 0); double side7_64358 = (truthy(({ const Value t138895 = o_64347; !truthy(t138895) ? t138895 : Value(less(get(o_64347, NM(139), SITE(94562)), Value(0.0), 0)); })) ? 1.0 : (-1.0)); double ds_64359 = (a2_64349 * dt_64334); double rear2_64360 = (num(s2_64350) - ((dir_64351 * num(L3_64352)) * 0.32)); Value front6_64361 = add(s2_64350, Value(((dir_64351 * num(L3_64352)) * 0.28)));
if ((less(out10_64353, Value(0.08), 1) && (!truthy(off3_64330) || !truthy(o_64347)))) {
{
Value kind3_64362 = ({ const Value t138896[] = {world_64335, s2_64350, made(SHAPE(1622), {white2_64331, wet7_64338})}; call(G.verge2_6528, undefined, t138896, uint32_t(3)); }); Value col_64363 = ({ const Value t138897 = self; ({ const Value t138898[] = {K_64324, kind3_64362, s2_64350}; invoke(t138897, NM(282), SITE(94563), t138898, uint32_t(3)); }); });
(void)({ const Value t138899 = self; ({ const Value t138900[] = {id_64355, kind3_64362, Value(rear2_64360), add(z_64354, Value((side7_64358 * 0.8))), v_64348, Value(ds_64359), ({ const Value t138901[] = {Value((num(out10_64353) * 1.6))}; call(G.clamp10_1789, undefined, t138901, uint32_t(1)); }), col_64363, Value(dir_64351)}; invoke(t138899, NM(553), SITE(94564), t138900, uint32_t(9)); }); });
if (!two8_64357) {
(void)({ const Value t138902 = self; ({ const Value t138903[] = {(truthy(o_64347) ? get(o_64347, NM(49), SITE(94565)) : TX(1400)), kind3_64362, front6_64361, add(z_64354, Value((side7_64358 * 0.8))), v_64348, Value((ds_64359 * 0.5)), ({ const Value t138904[] = {Value((num(out10_64353) * 1.6))}; call(G.clamp10_1789, undefined, t138904, uint32_t(1)); }), col_64363, Value(dir_64351)}; invoke(t138902, NM(553), SITE(94566), t138903, uint32_t(9)); }); });
}
}
} else {
if ((((((equal(made4_64356, TX(28)) && !truthy(off3_64330)) && equal(({ Value t138906; t138906 = ({ const Value t138907 = get(world_64335, NM(1797), SITE(94567)); if (t138907.none()) goto L138905; get(t138907, NM(66), SITE(94568)); }); L138905: t138906; }), Value(1.0))) && air_64340) && less(white2_64331, Value(0.3), 0)) && !less(wet7_64338, Value(0.3), 1))) {
{
double wide4_64364 = (two8_64357 ? 0.05 : (less(L3_64352, Value(7.0), 1) ? 1.05 : 0.78)); Value col_64365 = ({ const Value t138908 = self; ({ const Value t138909[] = {K_64324}; invoke(t138908, NM(201), SITE(94569), t138909, uint32_t(1)); }); }); double m3_64366 = ({ double t138912 = (1.0 - (0.6 * num(({ const Value t138910[] = {Value((num(wet7_64338) / 0.3))}; call(G.clamp10_1789, undefined, t138910, uint32_t(1)); })))); (t138912 * (truthy(o_64347) ? 1.0 : (1.0 + (0.5 * num(({ const Value t138911[] = {Value(((std::fabs(num(hard_64332)) - 3.0) / 6.0))}; call(G.clamp10_1789, undefined, t138911, uint32_t(1)); })))))); });
(void)({ const Value t138913 = self; ({ const Value t138914[] = {(truthy(o_64347) ? get(o_64347, NM(49), SITE(94570)) : TX(674)), Value(rear2_64360), z_64354, v_64348, Value(ds_64359), Value(m3_64366), col_64365, Value(dir_64351), Value(wide4_64364)}; invoke(t138913, NM(3014), SITE(94571), t138914, uint32_t(9)); }); });
if (!two8_64357) {
(void)({ const Value t138915 = self; ({ const Value t138916[] = {add((truthy(o_64347) ? get(o_64347, NM(49), SITE(94572)) : TX(674)), TX(1400)), front6_64361, z_64354, v_64348, Value(ds_64359), Value((m3_64366 * 0.35)), col_64365, Value(dir_64351), Value(wide4_64364), Value(1.0)}; invoke(t138915, NM(3014), SITE(94573), t138916, uint32_t(10)); }); });
}
(void)({ const Value t138917 = self; ({ const Value t138918[] = {id_64355, TX(1798), Value(rear2_64360), z_64354, v_64348, Value(ds_64359), Value(0.35), ({ const Value t138919 = self; ({ const Value t138920[] = {K_64324, s2_64350}; invoke(t138919, NM(1313), SITE(94574), t138920, uint32_t(2)); }); }), Value(dir_64351)}; invoke(t138917, NM(553), SITE(94575), t138918, uint32_t(9)); }); });
}
} else {
if ((equal(made4_64356, TX(28)) && !truthy(off3_64330))) {
{
Value Q5_64367 = ({ const Value t138922 = ({ Value t138921 = G.DIRT_255; element(t138921, get(land2_64337, NM(49), SITE(94576))); }); truthy(t138922) ? t138922 : made(SHAPE(1623), {Value(1.0)}); }); bool moon3_64368 = !air_64340; Value kind3_64369 = (moon3_64368 ? TX(354) : (less(white2_64331, Value(0.3), 1) ? TX(1795) : (less(wet7_64338, Value(0.3), 1) ? TX(1796) : TX(1798)))); Value col_64370 = ((moon3_64368 || equal(kind3_64369, TX(1795))) ? ({ const Value t138923 = self; ({ const Value t138924[] = {K_64324, kind3_64369, s2_64350}; invoke(t138923, NM(282), SITE(94577), t138924, uint32_t(3)); }); }) : ({ const Value t138925 = self; ({ const Value t138926[] = {K_64324, s2_64350}; invoke(t138925, NM(1313), SITE(94578), t138926, uint32_t(2)); }); }));
(void)({ const Value t138927 = self; ({ const Value t138928[] = {id_64355, kind3_64369, Value(rear2_64360), z_64354, v_64348, Value(ds_64359), Value(({ double t138933 = (equal(kind3_64369, TX(1798)) ? (truthy(({ Value t138930; t138930 = ({ const Value t138931 = get(world_64335, NM(1797), SITE(94580)); if (t138931.none()) goto L138929; get(t138931, NM(66), SITE(94581)); }); L138929: t138930; })) ? 1.0 : (0.3 * num(get(Q5_64367, NM(695), SITE(94579))))) : 0.24); (t138933 * (1.0 - (0.6 * num(({ const Value t138932[] = {wet7_64338}; call(G.clamp10_1789, undefined, t138932, uint32_t(1)); }))))); })), col_64370, Value(dir_64351)}; invoke(t138927, NM(553), SITE(94582), t138928, uint32_t(9)); }); });
}
}
}
}
if ((((((!truthy(o_64347) && less(wet7_64338, Value(0.3), 1)) && less(out10_64353, Value(0.08), 0)) && air_64340) && less(get(here3_64336, NM(129), SITE(94583)), Value((-1.0)), 1)) && less(white2_64331, Value(0.3), 0))) {
(void)({ const Value t138934 = self; ({ const Value t138935[] = {TX(2142), TX(811), Value(rear2_64360), z_64354, v_64348, Value(ds_64359), Value((0.75 * num(wet7_64338))), ({ const Value t138936 = K_64324; ({ const Value t138937[] = {get(get(K_64324, NM(186), SITE(94584)), NM(289), SITE(94585)), get(K_64324, NM(1051), SITE(94586)), Value(0.3)}; invoke(t138936, NM(249), SITE(94587), t138937, uint32_t(3)); }); }), Value(dir_64351)}; invoke(t138934, NM(553), SITE(94588), t138935, uint32_t(9)); }); });
}
if ((truthy(o_64347) ? ((less(get(o_64347, NM(1984), SITE(94589)), Value(0.0), 1) && less(get(o_64347, NM(182), SITE(94590)), Value(9.0), 1)) && less(get(o_64347, NM(564), SITE(94591)), Value(0.5), 1)) : ((std::fabs(num(get(T5_64325, NM(2812), SITE(94592)))) > 7.5) || (std::fabs(num(hard_64332)) > 8.2)))) {
{
if ((((less(out10_64353, Value(0.08), 0) && !equal(made4_64356, TX(28))) && less(wet7_64338, Value(0.3), 0)) && air_64340)) {
(void)({ const Value t138938 = self; ({ const Value t138939[] = {(truthy(o_64347) ? get(o_64347, NM(49), SITE(94593)) : TX(2427)), TX(808), Value(rear2_64360), z_64354, v_64348, Value(ds_64359), Value(0.28), ({ const Value t138940 = K_64324; ({ const Value t138941[] = {({ const Value t138942 = get(K_64324, NM(186), SITE(94594)); ({ const Value t138943[] = {listed({Value(206.0), Value(208.0), Value(210.0)})}; invoke(t138942, NM(282), SITE(94595), t138943, uint32_t(1)); }); }), get(get(K_64324, NM(186), SITE(94596)), NM(289), SITE(94597)), Value(0.3)}; invoke(t138940, NM(249), SITE(94598), t138941, uint32_t(3)); }); }), Value(dir_64351)}; invoke(t138938, NM(553), SITE(94599), t138939, uint32_t(9)); }); });
}
}
}
}
}
return undefined;
}
// frac3 56058
Value w10260(const Call& c) { (void)c;     Value x_64618 = c[0]; 
return Value((num(x_64618) - std::floor(num(x_64618))));
}
// function 62676
Value w10436(const Call& c) { Globals& G = *now_; (void)c;   const Value X_65788 = c.fn->held_()[0]; const Value wide4_65789 = c.fn->held_()[1];  Value q2_65790 = c[0]; 
return ({ const Value t142151 = ({ const bool t142148 = equal(get(q2_65790, NM(56), SITE(96566)), TX(194)); !t142148 ? Value(t142148) : ({ Value t142147 = G.AIR5_1983; element(t142147, get(q2_65790, NM(110), SITE(96567))); }); }); !truthy(t142151) ? t142151 : Value(({ double t142150 = std::fabs((num(X_65788) - num(get(q2_65790, NM(77), SITE(96568))))); less(Value(t142150), add(({ Value t142149 = G.AIR5_1983; element(t142149, get(q2_65790, NM(110), SITE(96569))); }), wide4_65789), 0); })); });
}
// function 63080
Value w10492(const Call& c) { (void)c;   const Value K_66040 = c.fn->held_()[0]; const Value mat5_66046 = c.fn->held_()[1]; const Value css12_66042 = c.fn->held_()[2]; const Value mixc17_66043 = c.fn->held_()[3]; const Value z_66041 = c.fn->held_()[4]; const Value L3_66044 = c.fn->held_()[5]; const double dark5_66045 = num(c.fn->held_()[6]);  Value q2_66049 = c[0]; 
return (less(get(K_66040, NM(347), SITE(96931)), Value(0.3), 1) ? f10491(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_66042, mixc17_66043, K_66040, z_66041, L3_66044, dark5_66045) : ({ const Value t142782[] = {({ const Value t142783[] = {({ const Value t142784 = K_66040; ({ const Value t142785[] = {z_66041, ({ const Value t142786 = L3_66044; ({ const Value t142787[] = {q2_66049}; invoke(t142786, NM(394), SITE(96928), t142787, uint32_t(1)); }); })}; invoke(t142784, NM(299), SITE(96929), t142785, uint32_t(2)); }); }), get(L3_66044, NM(78), SITE(96930)), Value(dark5_66045)}; call(mixc17_66043, undefined, t142783, uint32_t(3)); })}; call(css12_66042, undefined, t142782, uint32_t(1)); }));
}
// cheesefire 63896
Value w10583(const Call& c) { Globals& G = *now_; (void)c;     Value K_66409 = c[0]; Value q2_66410 = c[1]; Value T5_66411 = c[2]; 
Value P15_66412 = f128(K_66409, T5_66411, undefined);
(void)({ const Value t143471 = P15_66412; ({ const Value t143472[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t143471, NM(261), SITE(97394), t143472, uint32_t(3)); }); });
(void)({ const Value t143473 = P15_66412; ({ const Value t143474[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t143473, NM(260), SITE(97395), t143474, uint32_t(2)); }); });
(void)({ const Value t143475 = P15_66412; ({ const Value t143476[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t143475, NM(107), SITE(97396), t143476, uint32_t(5)); }); });
(void)({ const Value t143477 = P15_66412; ({ const Value t143478[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t143477, NM(274), SITE(97397), t143478, uint32_t(6)); }); });
for (Walk t143479(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t143479.next();) { const Value t143480 = listOf(t143479.now()); Value w_66413 = element(t143480, 0.0); Value h4_66414 = element(t143480, 1.0); Value q3_66415 = element(t143480, 2.0);
{
double f3_66416 = (0.08 * std::sin(({ double t143481 = (num(get(K_66409, NM(148), SITE(97398))) * 9.0); (t143481 + (num(w_66413) * 20.0)); })));
(void)({ const Value t143482 = P15_66412; ({ const Value t143483[] = {listed({listed({Value((-num(w_66413))), Value(0.06)}), listed({Value(((-num(w_66413)) * 0.8)), Value((num(h4_66414) * 0.55))}), listed({Value(((-num(w_66413)) * 0.35)), Value((num(h4_66414) * 0.4))}), listed({Value(f3_66416), h4_66414}), listed({Value((num(w_66413) * 0.4)), Value((num(h4_66414) * 0.45))}), listed({Value((num(w_66413) * 0.85)), Value(((num(h4_66414) * 0.7) + f3_66416))}), listed({w_66413, Value(0.06)})}), ({ const Value t143484 = K_66409; ({ const Value t143485[] = {q3_66415, Value(0.9)}; invoke(t143484, NM(248), SITE(97399), t143485, uint32_t(2)); }); }), Value(false)}; invoke(t143482, NM(260), SITE(97400), t143483, uint32_t(3)); }); });
}
}
(void)({ const Value t143486 = P15_66412; ({ const Value t143487[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t143486, NM(275), SITE(97401), t143487, uint32_t(7)); }); });
(void)({ const Value t143488 = P15_66412; ({ const Value t143489[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t143488, NM(107), SITE(97402), t143489, uint32_t(5)); }); });
(void)({ const Value t143490 = P15_66412; ({ const Value t143491[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P15_66412, NM(254), SITE(97403)), Value(1.0)}; invoke(t143490, NM(261), SITE(97404), t143491, uint32_t(3)); }); });
{ double e_66417 = 0.0;
for (; (e_66417 < 3.0); (e_66417 = (e_66417 + 1.0))) {
{ double u_66418 = 0.0;
for (; (u_66418 < 2.0); (u_66418 = (u_66418 + 1.0))) {
(void)({ const Value t143494 = P15_66412; ({ const Value t143495[] = {Value((2.1 + (e_66417 * 0.82))), Value((0.84 + (u_66418 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t143494, NM(107), SITE(97405), t143495, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t143496[] = {K_66409}; call(G.out4_2045, undefined, t143496, uint32_t(1)); }))) {
{
(void)({ const Value t143497[] = {K_66409, q2_66410, Value(1.3), made(SHAPE(1649), {TX(666), Value((-1.0)), TX(990)})}; call(G.one3_2048, undefined, t143497, uint32_t(4)); });
(void)({ const Value t143498[] = {K_66409, q2_66410, Value(5.4), made(SHAPE(213), {Value((-1.0)), TX(76)}), Value(1.0)}; call(G.one3_2048, undefined, t143498, uint32_t(5)); });
(void)({ const Value t143499 = K_66409; ({ const Value t143500[] = {add(get(q2_66410, NM(77), SITE(97406)), Value(6.3)), get(q2_66410, NM(133), SITE(97407)), ({ const Value t143501[] = {K_66409, get(q2_66410, NM(135), SITE(97408))}; call(G.kids_431, undefined, t143501, uint32_t(2)); })}; invoke(t143499, NM(151), SITE(97409), t143500, uint32_t(3)); }); });
}
}
return undefined;
}
// icerink 64078
Value w10603(const Call& c) { Globals& G = *now_; (void)c;     Value K_66519 = c[0]; Value q2_66520 = c[1]; Value T5_66521 = c[2]; 
if (!truthy(({ const Value t143695[] = {K_66519}; call(G.snowy3_2047, undefined, t143695, uint32_t(1)); }))) {
return undefined;
}
Value P15_66522 = f128(K_66519, T5_66521, undefined); const Value t143696 = K_66519; needObject(t143696); Value c2_66523 = get(t143696, NM(154), SITE(97534)); Value css12_66524 = get(t143696, NM(248), SITE(97535));
(void)({ const Value t143697 = P15_66522; ({ const Value t143698[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t143699[] = {({ const Value t143700 = K_66519; ({ const Value t143701[] = {get(get(K_66519, NM(186), SITE(97536)), NM(289), SITE(97537)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K_66519, NM(186), SITE(97538)), NM(278), SITE(97539))))))}; invoke(t143700, NM(249), SITE(97540), t143701, uint32_t(3)); }); })}; call(css12_66524, undefined, t143699, uint32_t(1)); })}; invoke(t143697, NM(107), SITE(97541), t143698, uint32_t(5)); }); });
(void)({ const Value t143702 = P15_66522; ({ const Value t143703[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t143702, NM(261), SITE(97542), t143703, uint32_t(3)); }); });
{ double e_66525 = 0.0;
for (; (e_66525 < 6.0); (e_66525 = (e_66525 + 1.0))) {
{
Value g_66526 = ({ const Value t143705[] = {K_66519, Value(9.4), add(Value(2.2), ({ const Value t143706 = T5_66521; ({ const Value t143707[] = {Value(e_66525)}; invoke(t143706, NM(152), SITE(97543), t143707, uint32_t(1)); }); })), Value((num(({ const Value t143708 = T5_66521; ({ const Value t143709[] = {Value((e_66525 + 9.0))}; invoke(t143708, NM(152), SITE(97544), t143709, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t143705, uint32_t(4)); });
(void)({ const Value t143710 = K_66519; ({ const Value t143711[] = {({ Value t143712 = get(q2_66520, NM(77), SITE(97545)); add(t143712, get(g_66526, NM(7), SITE(97546))); }), get(q2_66520, NM(133), SITE(97547)), ({ Obj* t143713 = object(6); copyInto(t143713, ({ const Value t143714 = K_66519; ({ const Value t143715[] = {({ Value t143716 = get(q2_66520, NM(135), SITE(97548)); add(t143716, Value(e_66525)); })}; invoke(t143714, NM(368), SITE(97549), t143715, uint32_t(1)); }); })); t143713->put(NM(136), Value((std::sin(({ double t143717 = (num(get(K_66519, NM(148), SITE(97550))) * 2.0); (t143717 + e_66525); })) * 0.8))); t143713->put(NM(139), get(g_66526, NM(139), SITE(97551))); t143713->put(NM(98), Value(3.0)); t143713->put(NM(99), ({ Value t143718 = listed({TX(6654), TX(7449), TX(6694)}); element(t143718, Jmod(e_66525, 3.0)); })); t143713->put(NM(158), Value(((Jmod(e_66525, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t143713}; })}; invoke(t143710, NM(151), SITE(97552), t143711, uint32_t(3)); }); });
}
} }
{ double e_66527 = 0.0;
for (; (e_66527 <= 22.0); (e_66527 = (e_66527 + 1.0))) {
(void)({ const Value t143720 = P15_66522; ({ const Value t143721[] = {Value(((-11.0) + e_66527)), Value((3.6 - (0.4 * Jpow(std::sin((((e_66527 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_66527, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t143720, NM(272), SITE(97553), t143721, uint32_t(6)); }); });
} }
(void)({ c2_66523; undefined; });
return undefined;
}
// function 64582
Value w10644(const Call& c) { (void)c;   const Value h4_66662 = c.fn->held_()[0];  Value i_66663 = c[0]; 
return ({ const Value t144061[] = {({ const Value t144062 = h4_66662; ({ const Value t144063[] = {i_66663, add(i_66663, Value(2.0))}; invoke(t144062, NM(226), SITE(97753), t144063, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(97752)), undefined, t144061, uint32_t(2)); });
}
// verse 65986
Value w10775(const Call& c) { Globals& G = *now_; (void)c;     Value K_67397 = c[0]; Value q2_67398 = c[1]; Value T5_67399 = c[2]; 
Value l_67400 = ({ Value t146196 = G.VERSE_2125; element(t146196, ({ Value t146195 = get(q2_67398, NM(135), SITE(99082)); Jmod(num(t146195), num(lengthOf(G.VERSE_2125, SITE(99083)))); })); }); double dir_67401 = 1.0;
{ double j_67402 = 0.0;
for (; (j_67402 < 5.0); (j_67402 = (j_67402 + 1.0))) {
{
Value X_67403 = ({ Value t146198 = get(q2_67398, NM(77), SITE(99084)); add(t146198, Value(((dir_67401 * j_67402) * 17.0))); }); const Value t146201 = listOf(({ const Value t146199 = T5_67399; ({ const Value t146200[] = {X_67403}; invoke(t146199, NM(53), SITE(99085), t146200, uint32_t(1)); }); })); Value x_67404 = element(t146201, 0.0); Value y_67405 = element(t146201, 1.0); Value P15_67406 = ({ const Value t146202[] = {K_67397, x_67404, y_67405, get(T5_67399, NM(250), SITE(99086)), get(T5_67399, NM(254), SITE(99087))}; call(G.pen4_2081, undefined, t146202, uint32_t(5)); }); double w_67407 = Jmax(1.5, (num(lengthOf(element(l_67400, j_67402), SITE(99088))) * 0.22));
if ((less(x_67404, Value((num(get(get(K_67397, NM(107), SITE(99089)), NM(7), SITE(99090))) - 60.0)), 0) || less(x_67404, add(get(K_67397, NM(315), SITE(99091)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t146203[] = {K_67397, P15_67406, Value(0.0), Value(1.6)}; call(G.post_2124, undefined, t146203, uint32_t(4)); });
(void)({ const Value t146204 = P15_67406; ({ const Value t146205[] = {Value(((-w_67407) / 2.0)), Value(1.4), Value(w_67407), Value(0.56), ({ const Value t146206 = T5_67399; ({ const Value t146207[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t146206, NM(176), SITE(99092), t146207, uint32_t(1)); }); })}; invoke(t146204, NM(107), SITE(99093), t146205, uint32_t(5)); }); });
(void)({ const Value t146208 = P15_67406; ({ const Value t146209[] = {element(l_67400, j_67402), Value(0.0), Value(1.57), Value(0.36), ({ const Value t146210 = K_67397; ({ const Value t146211[] = {G.WHITE10_2074, Value((0.5 + (0.45 * num(get(get(K_67397, NM(186), SITE(99094)), NM(278), SITE(99095))))))}; invoke(t146210, NM(248), SITE(99096), t146211, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t146208, NM(37), SITE(99097), t146209, uint32_t(7)); }); });
}
} }
return undefined;
}
// nosedown 66070
Value w10783(const Call& c) { Globals& G = *now_; (void)c;     Value K_67464 = c[0]; Value q2_67465 = c[1]; Value T5_67466 = c[2]; 
Value cols2_67467 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_67468 = 0.0;
for (; (j_67468 < 7.0); (j_67468 = (j_67468 + 1.0))) {
{
const Value t146416 = listOf(({ const Value t146413 = T5_67466; ({ const Value t146414[] = {({ Value t146415 = get(q2_67465, NM(77), SITE(99239)); add(t146415, Value(((j_67468 - 3.0) * 3.1))); })}; invoke(t146413, NM(53), SITE(99240), t146414, uint32_t(1)); }); })); Value x_67469 = element(t146416, 0.0); Value y_67470 = element(t146416, 1.0); Value P15_67471 = ({ const Value t146417[] = {K_67464, x_67469, y_67470, get(T5_67466, NM(250), SITE(99241)), get(T5_67466, NM(254), SITE(99242))}; call(G.pen4_2081, undefined, t146417, uint32_t(5)); });
(void)({ const Value t146418 = T5_67466; ({ const Value t146419[] = {x_67469, y_67470, Value(0.9)}; invoke(t146418, NM(330), SITE(99243), t146419, uint32_t(3)); }); });
Value l_67472 = ({ const Value t146420 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t146421[] = {Value(function(w10784, "", 1, {}, 2))}; invoke(t146420, NM(16), SITE(99244), t146421, uint32_t(1)); }); });
(void)({ const Value t146422 = P15_67471; ({ const Value t146423[] = {l_67472, ({ const Value t146424 = T5_67466; ({ const Value t146425[] = {element(cols2_67467, Jmod(num(({ double t146426 = j_67468; add(Value(t146426), get(q2_67465, NM(135), SITE(99245))); })), 7.0))}; invoke(t146424, NM(176), SITE(99246), t146425, uint32_t(1)); }); })}; invoke(t146422, NM(260), SITE(99247), t146423, uint32_t(2)); }); });
(void)({ const Value t146427 = P15_67471; ({ const Value t146428[] = {({ const Value t146429 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t146430[] = {Value(function(w10785, "", 1, {}, 2))}; invoke(t146429, NM(16), SITE(99248), t146430, uint32_t(1)); }); }), ({ const Value t146431 = T5_67466; ({ const Value t146432[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t146431, NM(176), SITE(99249), t146432, uint32_t(1)); }); })}; invoke(t146427, NM(260), SITE(99250), t146428, uint32_t(2)); }); });
for (Walk t146433(listed({Value(1.0), Value(3.7)})); t146433.next();) { Value b_67477 = t146433.now();
{
(void)({ const Value t146434 = P15_67471; ({ const Value t146435[] = {Value((0.55 + (num(b_67477) * 0.2))), b_67477, Value(0.36), ({ const Value t146436 = T5_67466; ({ const Value t146437[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t146436, NM(176), SITE(99251), t146437, uint32_t(1)); }); }), Value(true)}; invoke(t146434, NM(246), SITE(99252), t146435, uint32_t(5)); }); });
(void)({ const Value t146438 = P15_67471; ({ const Value t146439[] = {Value((0.55 + (num(b_67477) * 0.2))), b_67477, Value(0.17), ({ const Value t146440 = T5_67466; ({ const Value t146441[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t146440, NM(176), SITE(99253), t146441, uint32_t(1)); }); })}; invoke(t146438, NM(246), SITE(99254), t146439, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_67468) & i32(1.0)))) {
(void)({ const Value t146442 = P15_67471; ({ const Value t146443[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t146444 = T5_67466; ({ const Value t146445[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t146444, NM(176), SITE(99255), t146445, uint32_t(1)); }); }), Value(1.5)}; invoke(t146442, NM(261), SITE(99256), t146443, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 66854
Value w10851(const Call& c) { Globals& G = *now_; (void)c;   const Value l_67765 = c.fn->held_()[0]; const Value q2_67766 = c.fn->held_()[1]; const Value w_67767 = c.fn->held_()[2];  Value K2_67769 = c[0]; Value P16_67770 = c[1]; 
return ({ const Value t146968[] = {K2_67769, P16_67770, l_67765, ({ const Value t146969[] = {K2_67769, q2_67766}; call(G.hue2_2167, undefined, t146969, uint32_t(2)); }), w_67767}; call(G.lightLine_2168, undefined, t146968, uint32_t(5)); });
}
// cells2 67079
Value w10868(const Call& c) { Globals& G = *now_; (void)c;     Value K_67839 = c[0]; Value type_67840 = c[1]; Value z_67841 = c[2]; Value G17_67842 = c[3]; Value key7_67843 = c[4]; Value f3_67844 = c[5]; 
double m3_67845 = ({ Value t147088 = get(K_67839, NM(196), SITE(99605)); (num(t147088) / num(add(z_67841, get(K_67839, NM(300), SITE(99606))))); }); Value sd_67846 = get(get(K_67839, NM(144), SITE(99607)), NM(131), SITE(99608)); Value xl_67847 = ({ const Value t147089 = K_67839; ({ const Value t147090[] = {get(K_67839, NM(77), SITE(99609)), z_67841}; invoke(t147089, NM(311), SITE(99610), t147090, uint32_t(2)); }); }); double a2_67848 = (std::floor((({ Value t147091 = get(K_67839, NM(77), SITE(99611)); (num(t147091) - ((num(xl_67847) - num(get(get(K_67839, NM(107), SITE(99612)), NM(7), SITE(99613)))) / m3_67845)); }) / num(G17_67842))) - 1.0); double b_67849 = std::ceil((num(({ Value t147092 = get(K_67839, NM(77), SITE(99614)); add(t147092, Value(((num(get(K_67839, NM(315), SITE(99615))) - num(xl_67847)) / m3_67845))); })) / num(G17_67842))); Value ink_67850 = ({ const Value t147093 = K_67839; ({ const Value t147094[] = {get(K_67839, NM(48), SITE(99616)), Value(0.75)}; invoke(t147093, NM(248), SITE(99617), t147094, uint32_t(2)); }); });
{ Box* i_67851 = box(Value(a2_67848));
for (bool t147095 = false;; t147095 = true) { if (t147095) { i_67851 = box(i_67851->v); (i_67851->v = Value((num(i_67851->v) + 1.0)));
 } if (!less(i_67851->v, Value(b_67849), 2)) break;
{
double X_67852 = (num(i_67851->v) * num(G17_67842)); Value t_67853 = ({ const Value t147096[] = {K_67839, Value(X_67852), add(Value(X_67852), G17_67842)}; call(G.homeAt_338, undefined, t147096, uint32_t(3)); });
if (truthy(({ const bool t147102 = ((!truthy(t_67853) || !equal(({ const Value t147097[] = {K_67839, t_67853}; call(G.typeOf_2177, undefined, t147097, uint32_t(2)); }), type_67840)) || !truthy(({ const Value t147098 = K_67839; ({ const Value t147099[] = {Value((X_67852 + (num(G17_67842) / 2.0))), Value(((num(G17_67842) / 2.0) + 18.0))}; invoke(t147098, NM(320), SITE(99618), t147099, uint32_t(2)); }); }))); t147102 ? Value(t147102) : ({ const Value t147100 = get(K_67839, NM(212), SITE(99619)); ({ const Value t147101[] = {Value(function(w10869, "", 1, {Value(X_67852), G17_67842}, 2))}; invoke(t147100, NM(55), SITE(99620), t147101, uint32_t(1)); }); }); }))) {
continue;
}
Value r_67854 = Value(function(w10870, "r", 1, {sd_67846, key7_67843, Value(reinterpret_cast<uint64_t>(i_67851), 0)}, 2)); Value x_67855 = ({ const Value t147103 = K_67839; ({ const Value t147104[] = {Value(X_67852), z_67841}; invoke(t147103, NM(311), SITE(99621), t147104, uint32_t(2)); }); }); Value y_67856 = add(({ const Value t147105 = K_67839; ({ const Value t147106[] = {({ const Value t147107 = get(K_67839, NM(144), SITE(99622)); ({ const Value t147108[] = {Value((X_67852 + (num(G17_67842) / 2.0)))}; invoke(t147107, NM(40), SITE(99623), t147108, uint32_t(1)); }); }), z_67841}; invoke(t147105, NM(312), SITE(99624), t147106, uint32_t(2)); }); }), Value(2.0));
Value on13_67857 = ({ const Value t147109[] = {K_67839, i_67851->v}; call(G.flick_2085, undefined, t147109, uint32_t(2)); });
(void)({ const Value t147110 = K_67839; ({ const Value t147111[] = {glue({type_67840, on13_67857, TX(119), i_67851->v}), x_67855, y_67856, Value(m3_67845), listed({Value((-4.0)), Value(26.0), add(G17_67842, Value(5.0)), Value(2.5)}), Value(function(w10871, "", 2, {f3_67844, r_67854, Value(reinterpret_cast<uint64_t>(i_67851), 0), Value(X_67852), on13_67857}, 2)), Value(function(w10872, "", 1, {x_67855, y_67856, Value(m3_67845), ink_67850, r_67854}, 2))}; invoke(t147110, NM(668), SITE(99625), t147111, uint32_t(7)); }); });
}
} }
return undefined;
}
// r 67084
Value f10870(Value n3_67859, Value sd_67846, Value key7_67843, Box* i_67851) { Globals& G = *now_; 
return ({ const Value t147113[] = {sd_67846, add(key7_67843, n3_67859), i_67851->v}; call(G.hash_228, undefined, t147113, uint32_t(3)); });
}
Value w10870(const Call& c) { (void)c; const Value sd_67846 = c.fn->held_()[0]; const Value key7_67843 = c.fn->held_()[1]; Box* i_67851 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f10870(c[0], sd_67846, key7_67843, i_67851)); }
// function 67330
Value w10891(const Call& c) { Globals& G = *now_; (void)c;     Value e_67898 = c[0]; 
return ({ const Value t147187 = ({ const Value t147186[] = {e_67898}; call(G.dry_2194, undefined, t147186, uint32_t(1)); }); !truthy(t147187) ? t147187 : Value(less(get(get(e_67898, NM(145), SITE(99693)), NM(129), SITE(99694)), Value(17.0), 1)); });
}
// strat 67798
Value w10906(const Call& c) { Globals& G = *now_; (void)c;     Value u_67915 = c[0]; 
if (less(u_67915, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_67916 = 1.0;
for (; ({ double t147195 = i_67916; less(Value(t147195), lengthOf(G.WAY2_2207, SITE(99701)), 0); }); (i_67916 = (i_67916 + 1.0))) {
if (less(u_67915, element(({ Value t147196 = G.WAY2_2207; element(t147196, i_67916); }), 0.0), 3)) {
{
const Value t147198 = listOf(({ Value t147197 = G.WAY2_2207; element(t147197, (i_67916 - 1.0)); })); Value a2_67917 = element(t147198, 0.0); Value h4_67918 = element(t147198, 1.0); const Value t147200 = listOf(({ Value t147199 = G.WAY2_2207; element(t147199, i_67916); })); Value b_67919 = element(t147200, 0.0); Value g_67920 = element(t147200, 1.0);
return ({ const Value t147201[] = {g_67920, h4_67918, Value(({ double t147202 = (num(u_67915) - num(b_67919)); (t147202 / (num(a2_67917) - num(b_67919))); }))}; call(G.mix3_225, undefined, t147201, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// stargazers 69920
Value w11110(const Call& c) { Globals& G = *now_; (void)c;     Value K_69114 = c[0]; Value q2_69115 = c[1]; Value T5_69116 = c[2]; 
Value P15_69117 = f128(K_69114, T5_69116, undefined);
if ((less(get(get(K_69114, NM(145), SITE(101563)), NM(128), SITE(101564)), Value(0.1), 1) || less(get(get(K_69114, NM(186), SITE(101565)), NM(367), SITE(101566)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t150281(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t150281.next();) { const Value t150282 = listOf(t150281.now()); Value a2_69118 = element(t150282, 0.0); Value d_69119 = element(t150282, 1.0);
{
(void)({ const Value t150283 = P15_69117; ({ const Value t150284[] = {listed({listed({listed({Value((num(a2_69118) - 0.5)), Value(0.0)}), listed({a2_69118, Value(1.1)}), listed({add(a2_69118, Value(0.5)), Value(0.0)})}), listed({listed({a2_69118, Value(1.1)}), listed({a2_69118, Value(0.1)})})}), get(P15_69117, NM(254), SITE(101567)), Value(1.0)}; invoke(t150283, NM(261), SITE(101568), t150284, uint32_t(3)); }); });
(void)({ const Value t150285 = P15_69117; ({ const Value t150286[] = {Value((num(a2_69118) - (0.5 * num(d_69119)))), Value(0.95), add(a2_69118, Value((0.7 * num(d_69119)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t150285, NM(262), SITE(101569), t150286, uint32_t(6)); }); });
(void)({ const Value t150287[] = {K_69114, q2_69115, Value((num(a2_69118) - (1.1 * num(d_69119)))), made(SHAPE(1705), {d_69119, TX(666), Value(3.0)}), Value((less(a2_69118, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one4_2259, undefined, t150287, uint32_t(5)); });
}
}
(void)({ const Value t150288 = P15_69117; ({ const Value t150289[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t150288, NM(272), SITE(101570), t150289, uint32_t(5)); }); });
(void)({ const Value t150290[] = {K_69114, q2_69115, Value(0.4), made(SHAPE(1690), {TX(921), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one4_2259, undefined, t150290, uint32_t(5)); });
(void)({ const Value t150291[] = {K_69114, q2_69115, Value(7.6), TX(2100), Value(4.8), ({ Value t150292 = G.PAINT2_2263; element(t150292, Jmod(std::fabs(num(get(q2_69115, NM(135), SITE(101571)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2264, undefined, t150291, uint32_t(7)); });
return undefined;
}
// species 72181
Value w11308(const Call& c) { (void)c;     Value r_70252 = c[0]; 
return (less(r_70252, Value(0.4), 0) ? listed({TX(7799), Value(7.0), Value(12.0)}) : (less(r_70252, Value(0.7), 0) ? listed({TX(7619), Value(1.0), Value(2.0)}) : listed({TX(7620), Value(1.0), Value(2.0)})));
}
// h4 72411
Value f11334(double n4_70402, Value s2_70396) { Globals& G = *now_; 
return ({ const Value t153352[] = {s2_70396, Value(n4_70402)}; call(G.hash_228, undefined, t153352, uint32_t(2)); });
}
// quiver 72513
Value w11372(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153479[] = {Value(5.0), G.quiver_2330}; call(G.set6_2308, undefined, t153479, uint32_t(2)); });
}
// baboons 72895
Value w11418(const Call& c) { Globals& G = *now_; (void)c;     Value K_70693 = c[0]; Value q2_70694 = c[1]; Value T5_70695 = c[2]; 
Value n3_70696 = ({ const Value t153735[] = {T5_70695, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2353, undefined, t153735, uint32_t(4)); }); Value P15_70697 = ({ const Value t153736[] = {K_70693, q2_70694, T5_70695}; call(G.straight2_2352, undefined, t153736, uint32_t(3)); });
if (less(({ const Value t153737 = T5_70695; ({ const Value t153738[] = {Value(6.0)}; invoke(t153737, NM(152), SITE(103542), t153738, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t153739 = P15_70697; ({ const Value t153740[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t153741 = T5_70695; ({ const Value t153742[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t153741, NM(176), SITE(103543), t153742, uint32_t(1)); }); })}; invoke(t153739, NM(260), SITE(103544), t153740, uint32_t(2)); }); });
}
{ Box* j_70698 = box(Value(0.0));
for (bool t153743 = false;; t153743 = true) { if (t153743) { j_70698 = box(j_70698->v); (j_70698->v = Value((num(j_70698->v) + 1.0)));
 } if (!less(j_70698->v, n3_70696, 0)) break;
{
bool sit2_70700 = less(f11419(1.0, T5_70695, j_70698), Value(0.6), 0); Value X_70701 = ({ Value t153746 = ({ Value t153745 = get(q2_70694, NM(77), SITE(103545)); add(t153745, Value((({ Value t153744 = j_70698->v; (num(t153744) - (num(n3_70696) / 2.0)); }) * 1.7))); }); add(t153746, f11419(2.0, T5_70695, j_70698)); }); Value z_70702 = ({ Value t153747 = get(q2_70694, NM(133), SITE(103546)); add(t153747, Value((1.6 * (num(f11419(3.0, T5_70695, j_70698)) - 0.4)))); });
if (sit2_70700) {
(void)({ const Value t153748 = K_70693; ({ const Value t153749[] = {TX(1205), X_70701, z_70702, made(SHAPE(1773), {Value((less(f11419(4.0, T5_70695, j_70698), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f11419(5.0, T5_70695, j_70698), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t153750 = (num(get(K_70693, NM(148), SITE(103547))) * 0.8); (t153750 + (num(j_70698->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t153748, NM(973), SITE(103548), t153749, uint32_t(4)); }); });
} else {
{
double u_70704 = Jmod(num(({ double t153751 = (num(get(K_70693, NM(148), SITE(103549))) / 24.0); add(Value(t153751), f11419(4.0, T5_70695, j_70698)); })), 2.0); double go4_70705 = (((u_70704 < 1.0) ? u_70704 : (2.0 - u_70704)) * 16.0);
(void)({ const Value t153752 = K_70693; ({ const Value t153753[] = {TX(1204), Value((num(add(X_70701, Value(go4_70705))) - 8.0)), z_70702, made(SHAPE(1774), {Value(((u_70704 < 1.0) ? 1.0 : (-1.0))), Value(go4_70705), Value((less(f11419(5.0, T5_70695, j_70698), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t153752, NM(973), SITE(103550), t153753, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// ripple 73482
Value w11503(const Call& c) { Globals& G = *now_; (void)c;     Value K_71142 = c[0]; Value x_71143 = c[1]; Value y_71144 = c[2]; Value w_71145 = c[3]; Value t154973 = c[4]; if (t154973.undef()) t154973 = Value(3.0); Value n3_71146 = t154973; 
const Value t154974 = K_71142; needObject(t154974); Value c2_71147 = get(t154974, NM(154), SITE(104326));
(void)({ const Value t154977 = ({ const Value t154975 = K_71142; ({ const Value t154976[] = {G.WHITE11_2340, Value((0.35 * (0.3 + (0.7 * num(get(get(K_71142, NM(186), SITE(104327)), NM(278), SITE(104328)))))))}; invoke(t154975, NM(248), SITE(104329), t154976, uint32_t(2)); }); }); set(c2_71147, NM(173), t154977, SITE(104330)); t154977; });
(void)({ const double t154978 = 0.8; set(c2_71147, NM(177), Value(t154978), SITE(104331)); t154978; });
(void)({ const Value t154979 = c2_71147; invoke(t154979, NM(174), SITE(104332), nullptr, uint32_t(0)); });
{ double e_71148 = 0.0;
for (; less(Value(e_71148), n3_71146, 0); (e_71148 = (e_71148 + 1.0))) {
{
Value u_71149 = ({ Value t154981 = get(K_71142, NM(148), SITE(104333)); f60(t154981, 0.3, e_71148, n3_71146, undefined); });
(void)({ const Value t154982 = c2_71147; ({ const Value t154983[] = {Value((num(x_71143) - (num(w_71145) * num(add(Value(0.6), u_71149))))), add(y_71144, Value((num(u_71149) * 3.0)))}; invoke(t154982, NM(181), SITE(104334), t154983, uint32_t(2)); }); });
(void)({ const Value t154984 = c2_71147; ({ const Value t154985[] = {add(x_71143, Value((num(w_71145) * num(add(Value(0.6), u_71149))))), add(y_71144, Value((num(u_71149) * 3.0)))}; invoke(t154984, NM(180), SITE(104335), t154985, uint32_t(2)); }); });
}
} }
(void)({ const Value t154986 = c2_71147; invoke(t154986, NM(178), SITE(104336), nullptr, uint32_t(0)); });
return undefined;
}
// seals 74169
Value w11576(const Call& c) { Globals& G = *now_; (void)c;     Value K_71584 = c[0]; Value i_71585 = c[1]; Value T03_71586 = c[2]; 
if (!truthy(({ const Value t156472[] = {K_71584, i_71585, Value((-40.0)), Value(40.0)}; call(G.wide2_2373, undefined, t156472, uint32_t(4)); }))) {
return undefined;
}
Value T5_71587 = ({ const Value t156473[] = {K_71584, i_71585, T03_71586, Value((-4.0))}; call(G.shoreline_2384, undefined, t156473, uint32_t(4)); }); Value y_71588 = ({ const Value t156474 = K_71584; ({ const Value t156475[] = {Value(1.3), get(T5_71587, NM(133), SITE(105361))}; invoke(t156474, NM(312), SITE(105362), t156475, uint32_t(2)); }); }); Value P15_71589 = ({ const Value t156476[] = {K_71584, get(T5_71587, NM(108), SITE(105363)), y_71588, get(T5_71587, NM(250), SITE(105364)), get(T5_71587, NM(48), SITE(105365))}; call(G.pen4_2081, undefined, t156476, uint32_t(5)); });
(void)({ const Value t156477 = P15_71589; ({ const Value t156478[] = {listed({listed({Value((-38.0)), Value((-1.4))}), listed({Value((-33.0)), Value(0.4)}), listed({Value((-12.0)), Value(1.1)}), listed({Value(10.0), Value(0.9)}), listed({Value(30.0), Value(1.3)}), listed({Value(37.0), Value((-1.4))})}), ({ const Value t156479 = T5_71587; ({ const Value t156480[] = {listed({Value(140.0), Value(116.0), Value(100.0)})}; invoke(t156479, NM(255), SITE(105366), t156480, uint32_t(1)); }); })}; invoke(t156477, NM(260), SITE(105367), t156478, uint32_t(2)); }); });
{ double j_71590 = 0.0;
for (; (j_71590 < 34.0); (j_71590 = (j_71590 + 1.0))) {
{
double x_71591 = ((-31.0) + (63.0 * num(({ const Value t156482 = T5_71587; ({ const Value t156483[] = {Value((j_71590 + 100.0))}; invoke(t156482, NM(152), SITE(105368), t156483, uint32_t(1)); }); })))); double b_71592 = (0.9 - (1.4 * num(({ const Value t156484 = T5_71587; ({ const Value t156485[] = {Value((j_71590 + 140.0))}; invoke(t156484, NM(152), SITE(105369), t156485, uint32_t(1)); }); })))); double d_71593 = (less(({ const Value t156486 = T5_71587; ({ const Value t156487[] = {Value((j_71590 + 180.0))}; invoke(t156486, NM(152), SITE(105370), t156487, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double up6_71594 = (less(({ const Value t156489 = T5_71587; ({ const Value t156490[] = {Value((j_71590 + 220.0))}; invoke(t156489, NM(152), SITE(105372), t156490, uint32_t(1)); }); }), Value(0.45), 0) ? (0.7 + (0.12 * std::sin(({ double t156488 = (num(get(K_71584, NM(148), SITE(105371))) * 1.4); (t156488 + j_71590); })))) : 0.16); double k_71595 = (less(({ const Value t156491 = T5_71587; ({ const Value t156492[] = {Value((j_71590 + 260.0))}; invoke(t156491, NM(152), SITE(105373), t156492, uint32_t(1)); }); }), Value(0.25), 0) ? 1.35 : 0.9);
(void)({ const Value t156493 = P15_71589; ({ const Value t156494[] = {listed({f11577((-1.0), 0.0, x_71591, d_71593, k_71595, b_71592), f11577((-0.8), 0.3, x_71591, d_71593, k_71595, b_71592), f11577((-0.1), 0.5, x_71591, d_71593, k_71595, b_71592), f11577(0.3, (0.42 + (up6_71594 * 0.6)), x_71591, d_71593, k_71595, b_71592), f11577(0.42, (0.55 + up6_71594), x_71591, d_71593, k_71595, b_71592), f11577(0.62, (0.56 + up6_71594), x_71591, d_71593, k_71595, b_71592), f11577(0.8, (0.42 + up6_71594), x_71591, d_71593, k_71595, b_71592), f11577(0.62, (0.3 + (up6_71594 * 0.4)), x_71591, d_71593, k_71595, b_71592), f11577(0.7, 0.0, x_71591, d_71593, k_71595, b_71592)}), ({ const Value t156495 = T5_71587; ({ const Value t156496[] = {({ Value t156497 = listed({listed({Value(74.0), Value(60.0), Value(54.0)}), listed({Value(98.0), Value(78.0), Value(66.0)}), listed({Value(56.0), Value(46.0), Value(44.0)})}); element(t156497, Jmod(j_71590, 3.0)); })}; invoke(t156495, NM(255), SITE(105374), t156496, uint32_t(1)); }); }), Value(less(get(T5_71587, NM(250), SITE(105375)), Value(2.4), 1))}; invoke(t156493, NM(260), SITE(105376), t156494, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 74721
Value w11608(const Call& c) { (void)c;   const Value K_71694 = c.fn->held_()[0]; const Value i_71695 = c.fn->held_()[1];   
return ({ const Value t156878 = get(K_71694, NM(144), SITE(105630)); ({ const Value t156879[] = {get(i_71695, NM(77), SITE(105631))}; invoke(t156878, NM(40), SITE(105632), t156879, uint32_t(1)); }); });
}
// board5 74800
Value w11621(const Call& c) { (void)c;     Value S37_71757 = c[0]; Value x_71758 = c[1]; Value w_71759 = c[2]; Value t156955 = c[3]; if (t156955.undef()) t156955 = Value(0.68); Value h4_71760 = t156955; Value col_71761 = c[4]; 
const Value t156956 = S37_71757; needObject(t156956); Value P15_71762 = get(t156956, NM(663), SITE(105668));
(void)({ const Value t156957 = P15_71762; ({ const Value t156958[] = {Value((num(x_71758) - (num(w_71759) / 2.0))), Value((num(h4_71760) - 0.09)), w_71759, Value(0.11), (truthy(col_71761) ? ({ const Value t156959 = S37_71757; ({ const Value t156960[] = {col_71761}; invoke(t156959, NM(255), SITE(105669), t156960, uint32_t(1)); }); }) : get(S37_71757, NM(651), SITE(105670)))}; invoke(t156957, NM(107), SITE(105671), t156958, uint32_t(5)); }); });
(void)({ const Value t156961 = P15_71762; ({ const Value t156962[] = {listed({listed({listed({Value(((num(x_71758) - (num(w_71759) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_71758) - (num(w_71759) / 2.0)) + 0.12)), Value((num(h4_71760) - 0.08))})}), listed({listed({Value((num(add(x_71758, Value((num(w_71759) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_71758, Value((num(w_71759) / 2.0)))) - 0.12)), Value((num(h4_71760) - 0.08))})})}), get(S37_71757, NM(651), SITE(105672)), get(S37_71757, NM(573), SITE(105673))}; invoke(t156961, NM(261), SITE(105674), t156962, uint32_t(3)); }); });
return undefined;
}
// bamboo 75594
Value w11726(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72161 = c[0]; 
Value m3_72162 = Value(array());
{ double i_72164 = 0.0;
for (; (i_72164 < 9.0); (i_72164 = (i_72164 + 1.0))) {
{
double u_72165 = (((i_72164 / 8.0) * 2.0) - 1.0); double a2_72166 = ((u_72165 * 0.34) + (0.1 * (num(({ const Value t157975[] = {s2_72161, Value(i_72164)}; call(G.hash_228, undefined, t157975, uint32_t(2)); })) - 0.5))); double L3_72167 = (0.78 + (0.22 * num(({ const Value t157976[] = {s2_72161, Value(i_72164), Value(2.0)}; call(G.hash_228, undefined, t157976, uint32_t(3)); })))); double x12_72168 = ((std::sin(a2_72166) * L3_72167) * 0.7); double y12_72169 = ((std::cos(a2_72166) * L3_72167) * 0.78); double x2_72170 = ((x12_72168 + (u_72165 * 0.17)) + (0.06 * (num(({ const Value t157977[] = {s2_72161, Value(i_72164), Value(5.0)}; call(G.hash_228, undefined, t157977, uint32_t(3)); })) - 0.5))); double y2_72171 = (y12_72169 + 0.1);
(void)({ const Value t157978 = m3_72162; ({ const Value t157979[] = {({ const Value t157980[] = {Value((u_72165 * 0.06)), Value(0.0), Value(x12_72168), Value(y12_72169), Value(0.008), Value(0.006)}; call(G.stick3_2440, undefined, t157980, uint32_t(6)); }), ({ const Value t157981[] = {Value(x12_72168), Value(y12_72169), Value(x2_72170), Value(y2_72171), Value(0.006), Value(0.003)}; call(G.stick3_2440, undefined, t157981, uint32_t(6)); })}; invoke(t157978, NM(2), SITE(106251), t157979, uint32_t(2)); }); });
{ double e_72172 = 0.0;
for (; (e_72172 < 4.0); (e_72172 = (e_72172 + 1.0))) {
{
double v_72173 = (0.45 + (0.18 * e_72172)); Value px3_72174 = ({ const Value t157983[] = {Value((u_72165 * 0.06)), Value(x12_72168), Value(v_72173)}; call(G.mix3_225, undefined, t157983, uint32_t(3)); }); double py2_72175 = (y12_72169 * v_72173);
(void)({ const Value t157984 = m3_72162; ({ const Value t157985[] = {({ const Value t157986[] = {Value(({ double t157988 = ({ double t157987 = (num(s2_72161) * 9.0); (t157987 + (i_72164 * 5.0)); }); (t157988 + e_72172); })), add(px3_72174, Value((0.06 * (num(({ const Value t157989[] = {s2_72161, Value(i_72164), Value((e_72172 + 9.0))}; call(G.hash_228, undefined, t157989, uint32_t(3)); })) - 0.5)))), Value((py2_72175 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob2_2443, undefined, t157986, uint32_t(7)); })}; invoke(t157984, NM(2), SITE(106252), t157985, uint32_t(1)); }); });
}
} }
(void)({ const Value t157990 = m3_72162; ({ const Value t157991[] = {({ const Value t157992[] = {Value(({ double t157993 = (num(s2_72161) * 7.0); (t157993 + i_72164); })), Value((x2_72170 * 0.95)), Value((y2_72171 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob2_2443, undefined, t157992, uint32_t(7)); })}; invoke(t157990, NM(2), SITE(106253), t157991, uint32_t(1)); }); });
}
} }
Value g_72163 = ({ const Value t157994[] = {m3_72162}; call(G.many3_2439, undefined, t157994, uint32_t(1)); });
(void)({ const double t157995 = 14.0; set(g_72163, NM(1446), Value(t157995), SITE(106254)); t157995; });
(void)({ const Value t157996 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_72163, NM(352), t157996, SITE(106255)); t157996; });
return g_72163;
}
// put7 75695
Value f11735(double n3_72238, double w_72239, double y_72240, double rx_72241, double ry_72242, double k_72243, Value m3_72236, Value s2_72235) { Globals& G = *now_; 
{ double i_72244 = 0.0;
for (; (i_72244 < n3_72238); (i_72244 = (i_72244 + 1.0))) {
{
double u_72245 = ((n3_72238 > 1.0) ? (((i_72244 / (n3_72238 - 1.0)) * 2.0) - 1.0) : 0.0);
(void)({ const Value t158105 = m3_72236; ({ const Value t158106[] = {({ const Value t158107[] = {Value((({ double t158108 = (num(s2_72235) * 17.0); (t158108 + i_72244); }) + k_72243)), Value(((u_72245 * w_72239) + (0.06 * (num(({ const Value t158109[] = {s2_72235, Value(i_72244), Value(k_72243)}; call(G.hash_228, undefined, t158109, uint32_t(3)); })) - 0.5)))), Value((y_72240 + ((0.1 * (num(({ const Value t158110[] = {s2_72235, Value(i_72244), Value((k_72243 + 1.0))}; call(G.hash_228, undefined, t158110, uint32_t(3)); })) - 0.5)) * (truthy(k_72243) ? 1.0 : 0.4)))), Value((rx_72241 * (0.85 + (0.3 * num(({ const Value t158111[] = {s2_72235, Value(i_72244), Value((k_72243 + 2.0))}; call(G.hash_228, undefined, t158111, uint32_t(3)); })))))), Value(ry_72242), Value(13.0), Value(0.3)}; call(G.blob2_2443, undefined, t158107, uint32_t(7)); })}; invoke(t158105, NM(2), SITE(106285), t158106, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 78911
Value w11915(const Call& c) { (void)c;   const Value a2_73585 = c.fn->held_()[0];  Value __73586 = c[0]; Value e_73587 = c[1]; 
return listed({listed({add(Value((num(a2_73585) - 4.0)), e_73587), Value(0.15)}), listed({add(Value((num(a2_73585) - 4.0)), e_73587), Value(1.0)})});
}
// lanternshop 79476
Value w11969(const Call& c) { Globals& G = *now_; (void)c;     Value K_74014 = c[0]; Value q2_74015 = c[1]; Value T5_74016 = c[2]; 
Value P15_74017 = ({ const Value t163301[] = {K_74014, get(T5_74016, NM(7), SITE(109583)), get(T5_74016, NM(8), SITE(109584)), get(T5_74016, NM(250), SITE(109585)), get(T5_74016, NM(254), SITE(109586))}; call(G.pen5_2429, undefined, t163301, uint32_t(5)); }); Value f3_74018 = get(T5_74016, NM(176), SITE(109587));
(void)({ const double t163302 = 0.9; set(get(K_74014, NM(154), SITE(109588)), NM(177), Value(t163302), SITE(109589)); t163302; });
(void)({ const Value t163303 = T5_74016; ({ const Value t163304[] = {get(T5_74016, NM(7), SITE(109590)), get(T5_74016, NM(8), SITE(109591)), Value(3.0)}; invoke(t163303, NM(330), SITE(109592), t163304, uint32_t(3)); }); });
(void)({ const Value t163305 = P15_74017; ({ const Value t163306[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t163307[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_74018, undefined, t163307, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T5_74016, NM(250), SITE(109593))))))}; invoke(t163305, NM(261), SITE(109594), t163306, uint32_t(3)); }); });
{ double e_74019 = 0.0;
for (; (e_74019 < 14.0); (e_74019 = (e_74019 + 1.0))) {
{
double a2_74020 = ((-2.6) + (Jmod(e_74019, 7.0) * 0.86)); double b_74021 = ((e_74019 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t163309[] = {K_74014, P15_74017, Value(a2_74020), Value(b_74021), ({ Value t163312 = G.NEON3_2424; element(t163312, ({ Value t163311 = G.SILK_2522; element(t163311, Jmod(double(i32(num(({ double t163310 = (e_74019 * 5.0); add(Value(t163310), get(q2_74015, NM(135), SITE(109595))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t163313 = T5_74016; ({ const Value t163314[] = {Value(e_74019)}; invoke(t163313, NM(152), SITE(109596), t163314, uint32_t(1)); }); })))))}; call(G.silk_2524, undefined, t163309, uint32_t(6)); });
}
} }
(void)({ const Value t163315 = K_74014; ({ const Value t163316[] = {Value((num(get(q2_74015, NM(77), SITE(109597))) - 0.9)), Value((num(get(q2_74015, NM(133), SITE(109598))) - 0.3)), ({ Obj* t163317 = object(3); copyInto(t163317, ({ const Value t163318 = K_74014; ({ const Value t163319[] = {get(q2_74015, NM(135), SITE(109599))}; invoke(t163318, NM(368), SITE(109600), t163319, uint32_t(1)); }); })); t163317->put(NM(138), TX(921)); t163317->put(NM(139), Value(1.0)); Value{t163317}; })}; invoke(t163315, NM(151), SITE(109601), t163316, uint32_t(3)); }); });
(void)({ const Value t163320 = K_74014; ({ const Value t163321[] = {add(get(q2_74015, NM(77), SITE(109602)), Value(1.2)), Value((num(get(q2_74015, NM(133), SITE(109603))) - 0.3)), ({ Obj* t163322 = object(3); copyInto(t163322, ({ const Value t163323 = K_74014; ({ const Value t163324[] = {add(get(q2_74015, NM(135), SITE(109604)), Value(1.0))}; invoke(t163323, NM(368), SITE(109605), t163324, uint32_t(1)); }); })); t163322->put(NM(138), TX(921)); t163322->put(NM(139), Value((-1.0))); Value{t163322}; })}; invoke(t163320, NM(151), SITE(109606), t163321, uint32_t(3)); }); });
(void)({ const Value t163325[] = {K_74014, P15_74017, Value(0.15), Value(0.7), ({ Value t163327 = G.NEON3_2424; element(t163327, ({ Value t163326 = G.SILK_2522; element(t163326, Jmod(double(i32(num(get(q2_74015, NM(135), SITE(109607)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_2524, undefined, t163325, uint32_t(6)); });
return undefined;
}
// berrystall 79588
Value w11974(const Call& c) { Globals& G = *now_; (void)c;     Value K_74090 = c[0]; Value q2_74091 = c[1]; Value T5_74092 = c[2]; 
Value P15_74093 = ({ const Value t163502[] = {K_74090, get(T5_74092, NM(7), SITE(109714)), get(T5_74092, NM(8), SITE(109715)), get(T5_74092, NM(250), SITE(109716)), get(T5_74092, NM(254), SITE(109717))}; call(G.pen5_2429, undefined, t163502, uint32_t(5)); }); Value f3_74094 = get(T5_74092, NM(176), SITE(109718)); const Value t163503 = K_74090; needObject(t163503); Value L3_74095 = get(t163503, NM(186), SITE(109719));
(void)({ const Value t163504 = T5_74092; ({ const Value t163505[] = {get(T5_74092, NM(7), SITE(109720)), get(T5_74092, NM(8), SITE(109721)), Value(2.4)}; invoke(t163504, NM(330), SITE(109722), t163505, uint32_t(3)); }); });
(void)({ const double t163506 = 0.9; set(get(K_74090, NM(154), SITE(109723)), NM(177), Value(t163506), SITE(109724)); t163506; });
(void)({ const Value t163507 = P15_74093; ({ const Value t163508[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t163509[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_74094, undefined, t163509, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T5_74092, NM(250), SITE(109725))))))}; invoke(t163507, NM(261), SITE(109726), t163508, uint32_t(3)); }); });
{ double e_74096 = 0.0;
for (; (e_74096 < 8.0); (e_74096 = (e_74096 + 1.0))) {
(void)({ const Value t163511 = P15_74093; ({ const Value t163512[] = {listed({listed({Value(((-2.6) + (e_74096 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_74096 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_74096 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_74096 * 0.65))), Value(2.3)})}), ({ const Value t163513[] = {(truthy(double(i32(e_74096) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_74094, undefined, t163513, uint32_t(1)); }), Value(false)}; invoke(t163511, NM(260), SITE(109727), t163512, uint32_t(3)); }); });
} }
(void)({ const Value t163514 = P15_74093; ({ const Value t163515[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t163514, NM(261), SITE(109728), t163515, uint32_t(1)); }); });
(void)({ const Value t163516 = K_74090; ({ const Value t163517[] = {add(get(q2_74091, NM(77), SITE(109729)), Value(0.5)), add(get(q2_74091, NM(133), SITE(109730)), Value(0.4)), ({ Obj* t163518 = object(4); copyInto(t163518, ({ const Value t163519 = K_74090; ({ const Value t163520[] = {get(q2_74091, NM(135), SITE(109731))}; invoke(t163519, NM(368), SITE(109732), t163520, uint32_t(1)); }); })); t163518->put(NM(139), Value((-1.0))); t163518->put(NM(98), Value(3.0)); t163518->put(NM(138), TX(65)); Value{t163518}; })}; invoke(t163516, NM(151), SITE(109733), t163517, uint32_t(3)); }); });
(void)({ const Value t163521 = P15_74093; ({ const Value t163522[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t163523[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_74094, undefined, t163523, uint32_t(1)); })}; invoke(t163521, NM(107), SITE(109734), t163522, uint32_t(5)); }); });
{ double j_74097 = 0.0;
for (; (j_74097 < 4.0); (j_74097 = (j_74097 + 1.0))) {
{
(void)({ const Value t163525 = P15_74093; ({ const Value t163526[] = {Value(((-1.9) + j_74097)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t163527[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_74094, undefined, t163527, uint32_t(1)); })}; invoke(t163525, NM(107), SITE(109735), t163526, uint32_t(5)); }); });
{ double e_74098 = 0.0;
for (; (e_74098 < 5.0); (e_74098 = (e_74098 + 1.0))) {
(void)({ const Value t163529 = P15_74093; ({ const Value t163530[] = {Value(({ double t163531 = ((-1.76) + j_74097); (t163531 + (e_74098 * 0.13)); })), Value((1.02 + (double(i32(e_74098) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t163532[] = {((j_74097 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_74097 == 3.0) ? listed({Value(102.0), Value(120.0), Value(76.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_74094, undefined, t163532, uint32_t(1)); }), Value(false)}; invoke(t163529, NM(246), SITE(109736), t163530, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t163533 = T5_74092; ({ const Value t163534[] = {Value(1.0)}; invoke(t163533, NM(152), SITE(109737), t163534, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t163535 = K_74090; ({ const Value t163536[] = {Value((num(get(q2_74091, NM(77), SITE(109738))) - 3.0)), get(q2_74091, NM(133), SITE(109739)), ({ Obj* t163537 = object(3); copyInto(t163537, ({ const Value t163538 = K_74090; ({ const Value t163539[] = {add(get(q2_74091, NM(135), SITE(109740)), Value(2.0))}; invoke(t163538, NM(368), SITE(109741), t163539, uint32_t(1)); }); })); t163537->put(NM(139), Value(1.0)); t163537->put(NM(57), TX(664)); Value{t163537}; })}; invoke(t163535, NM(151), SITE(109742), t163536, uint32_t(3)); }); });
}
if (less(get(L3_74095, NM(218), SITE(109743)), Value(0.01), 1)) {
(void)({ const Value t163540[] = {K_74090, P15_74093, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM15_2501, Value(1.0), Value(1.8)}; call(G.lampRow_2484, undefined, t163540, uint32_t(6)); });
}
return undefined;
}
// table7 82637
Value w12193(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75269 = c[0]; Value x_75270 = c[1]; Value e_75271 = c[2]; 
const Value t166539 = S37_75269; needObject(t166539); Value P15_75272 = get(t166539, NM(663), SITE(111508)); Value mat5_75273 = get(t166539, NM(255), SITE(111509)); Value q2_75274 = ({ const Value t166540[] = {({ Value t166541 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(106.0), Value(135.0), Value(87.0)})}); element(t166541, Jmod(num(add(get(S37_75269, NM(135), SITE(111510)), e_75271)), 3.0)); })}; call(mat5_75273, undefined, t166540, uint32_t(1)); });
(void)({ const Value t166542 = P15_75272; ({ const Value t166543[] = {Value((num(x_75270) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_75274}; invoke(t166542, NM(107), SITE(111511), t166543, uint32_t(5)); }); });
(void)({ const Value t166544 = P15_75272; ({ const Value t166545[] = {listed({listed({listed({Value((num(x_75270) - 0.34)), Value(0.0)}), listed({Value((num(x_75270) - 0.34)), Value(0.42)})}), listed({listed({add(x_75270, Value(0.34)), Value(0.0)}), listed({add(x_75270, Value(0.34)), Value(0.42)})})}), q2_75274, Value(1.1)}; invoke(t166544, NM(261), SITE(111512), t166545, uint32_t(3)); }); });
if (truthy(get(S37_75269, NM(30), SITE(111513)))) {
{
(void)({ const Value t166546 = P15_75272; ({ const Value t166547[] = {Value((num(x_75270) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t166548[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_75273, undefined, t166548, uint32_t(1)); }), Value(false)}; invoke(t166546, NM(107), SITE(111514), t166547, uint32_t(6)); }); });
(void)({ const Value t166549 = P15_75272; ({ const Value t166550[] = {add(x_75270, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t166551[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_75273, undefined, t166551, uint32_t(1)); }), Value(false)}; invoke(t166549, NM(246), SITE(111515), t166550, uint32_t(5)); }); });
}
}
(void)({ const Value t166552[] = {S37_75269, Value((num(x_75270) - 0.72)), Value((num(e_75271) * 2.0)), made(SHAPE(213), {Value(1.0), TX(664)})}; call(G.sit_2609, undefined, t166552, uint32_t(4)); });
if (less(({ const Value t166553 = S37_75269; ({ const Value t166554[] = {add(Value(20.0), e_75271)}; invoke(t166553, NM(152), SITE(111516), t166554, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t166555[] = {S37_75269, add(x_75270, Value(0.72)), Value(((num(e_75271) * 2.0) + 1.0)), made(SHAPE(209), {Value((-1.0))})}; call(G.sit_2609, undefined, t166555, uint32_t(4)); });
}
return undefined;
}
// id 83174
Value w12283(const Call& c) { (void)c;      
return listed({listed({TX(8301), TX(8302), TX(8303)}), listed({TX(8304), TX(8305), TX(8306), TX(8307)})});
}
// function 83176
Value w12285(const Call& c) { (void)c;   const Value k_75599 = c.fn->held_()[0];  Value q2_75600 = c[0]; 
return Value(!truthy(({ const Value t167369 = k_75599; ({ const Value t167370[] = {element(q2_75600, 0.0)}; invoke(t167369, NM(292), SITE(111940), t167370, uint32_t(1)); }); })));
}
// function 83961
Value w12311(const Call& c) { (void)c;   const Value K_75631 = c.fn->held_()[0];  Value q2_75634 = c[0]; 
return Value(((equal(get(q2_75634, NM(56), SITE(111972)), TX(56)) && ({ double t167406 = (num(get(q2_75634, NM(77), SITE(111973))) - 60.0); less(Value(t167406), add(get(K_75631, NM(77), SITE(111974)), Value(400.0)), 0); })) && ({ Value t167407 = add(get(q2_75634, NM(75), SITE(111975)), Value(400.0)); less(t167407, get(K_75631, NM(77), SITE(111976)), 1); })));
}
// sabal 84160
Value w12337(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167640[] = {Value(6.0), ({ const Value t167641[] = {G.sabal_2682}; call(G.mid3_2458, undefined, t167641, uint32_t(1)); })}; call(G.set7_2437, undefined, t167640, uint32_t(2)); });
}
// boards 85490
Value w12431(const Call& c) { Globals& G = *now_; (void)c;     Value K_76472 = c[0]; Value q2_76473 = c[1]; Value T5_76474 = c[2]; 
Value P15_76475 = ({ const Value t169928[] = {K_76472, T5_76474}; call(G.small6_2674, undefined, t169928, uint32_t(2)); }); const Value t169929 = T5_76474; needObject(t169929); Value r_76476 = get(t169929, NM(152), SITE(113429));
{ double j_76477 = 0.0;
for (; (j_76477 < 7.0); (j_76477 = (j_76477 + 1.0))) {
{
double a2_76478 = ((-3.0) + (j_76477 * 0.85)); double h4_76479 = (2.0 + (0.7 * num(({ const Value t169931[] = {Value(j_76477)}; call(r_76476, undefined, t169931, uint32_t(1)); })))); double t_76480 = (0.18 * (num(({ const Value t169932[] = {Value((20.0 + j_76477))}; call(r_76476, undefined, t169932, uint32_t(1)); })) - 0.3));
(void)({ const Value t169933 = P15_76475; ({ const Value t169934[] = {listed({listed({Value((a2_76478 - 0.16)), Value(0.0)}), listed({Value(((a2_76478 - 0.34) + (t_76480 * 0.5))), Value((h4_76479 * 0.5)), Value((a2_76478 + t_76480)), Value(h4_76479)}), listed({Value(((a2_76478 + 0.34) + (t_76480 * 0.5))), Value((h4_76479 * 0.5)), Value((a2_76478 + 0.16)), Value(0.0)})}), ({ const Value t169935 = T5_76474; ({ const Value t169936[] = {({ Value t169939 = G.SHADE_2669; element(t169939, Jmod(({ double t169938 = j_76477; (t169938 + double(i32((num(({ const Value t169937[] = {Value(9.0)}; call(r_76476, undefined, t169937, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t169935, NM(176), SITE(113430), t169936, uint32_t(1)); }); })}; invoke(t169933, NM(501), SITE(113431), t169934, uint32_t(2)); }); });
(void)({ const Value t169940 = P15_76475; ({ const Value t169941[] = {listed({listed({listed({Value(a2_76478), Value(0.1)}), listed({Value((a2_76478 + t_76480)), Value((h4_76479 - 0.1))})})}), ({ const Value t169942 = K_76472; ({ const Value t169943[] = {G.WHITE16_2662, Value(0.55)}; invoke(t169942, NM(248), SITE(113432), t169943, uint32_t(2)); }); }), Value(0.8)}; invoke(t169940, NM(261), SITE(113433), t169941, uint32_t(3)); }); });
}
} }
(void)({ const Value t169944 = P15_76475; ({ const Value t169945[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t169946 = T5_76474; ({ const Value t169947[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t169946, NM(176), SITE(113434), t169947, uint32_t(1)); }); })}; invoke(t169944, NM(107), SITE(113435), t169945, uint32_t(5)); }); });
if (less(get(get(K_76472, NM(186), SITE(113436)), NM(218), SITE(113437)), Value(0.5), 0)) {
(void)({ const Value t169948[] = {K_76472, add(get(q2_76473, NM(77), SITE(113438)), Value(4.2)), get(q2_76473, NM(133), SITE(113439)), get(q2_76473, NM(135), SITE(113440)), made(SHAPE(577), {TX(65)})}; call(G.swim_2680, undefined, t169948, uint32_t(5)); });
}
return undefined;
}
// vulturemeal 85838
Value w12471(const Call& c) { Globals& G = *now_; (void)c;     Value K_76766 = c[0]; Value q2_76767 = c[1]; Value T5_76768 = c[2]; 
{ double j_76769 = 0.0;
for (; (j_76769 < 4.0); (j_76769 = (j_76769 + 1.0))) {
{
Value P15_76770 = ({ const Value t170714[] = {K_76766, ({ Value t170716 = get(T5_76768, NM(7), SITE(113987)); add(t170716, Value(({ double t170715 = ((j_76769 - 1.5) * 0.8); (t170715 * num(get(T5_76768, NM(250), SITE(113988)))); }))); }), get(T5_76768, NM(8), SITE(113989)), get(T5_76768, NM(250), SITE(113990)), get(T5_76768, NM(254), SITE(113991)), Value((truthy(double(i32(j_76769) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2429, undefined, t170714, uint32_t(6)); }); double peck_76771 = (Jmax(0.0, std::sin(({ double t170717 = (num(get(K_76766, NM(148), SITE(113992))) * 2.0); (t170717 + (j_76769 * 2.0)); }))) * 0.2);
(void)({ const Value t170718 = P15_76770; ({ const Value t170719[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_76771))})})}), ({ const Value t170720 = T5_76768; ({ const Value t170721[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t170720, NM(176), SITE(113993), t170721, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T5_76768, NM(250), SITE(113994))))))}; invoke(t170718, NM(261), SITE(113995), t170719, uint32_t(3)); }); });
(void)({ const Value t170722 = P15_76770; ({ const Value t170723[] = {Value(0.38), Value((0.52 - peck_76771)), Value(0.06), ({ const Value t170724 = T5_76768; ({ const Value t170725[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t170724, NM(176), SITE(113996), t170725, uint32_t(1)); }); }), Value(false)}; invoke(t170722, NM(246), SITE(113997), t170723, uint32_t(5)); }); });
(void)({ const Value t170726 = P15_76770; ({ const Value t170727[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_76771))}), listed({Value(0.52), Value((0.45 - peck_76771))})})}), ({ const Value t170728 = T5_76768; ({ const Value t170729[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t170728, NM(176), SITE(113998), t170729, uint32_t(1)); }); }), Value(1.1)}; invoke(t170726, NM(261), SITE(113999), t170727, uint32_t(3)); }); });
(void)({ const Value t170730 = P15_76770; ({ const Value t170731[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t170732 = T5_76768; ({ const Value t170733[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t170732, NM(176), SITE(114000), t170733, uint32_t(1)); }); })}; invoke(t170730, NM(501), SITE(114001), t170731, uint32_t(2)); }); });
(void)({ const Value t170734 = P15_76770; ({ const Value t170735[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T5_76768, NM(254), SITE(114002))}; invoke(t170734, NM(261), SITE(114003), t170735, uint32_t(2)); }); });
}
} }
return undefined;
}
// fruitstand 85872
Value w12476(const Call& c) { Globals& G = *now_; (void)c;     Value K_76794 = c[0]; Value q2_76795 = c[1]; Value T5_76796 = c[2]; 
Value P15_76797 = ({ const Value t170798[] = {K_76794, T5_76796}; call(G.small6_2674, undefined, t170798, uint32_t(2)); }); Value f3_76798 = get(T5_76796, NM(176), SITE(114048)); const Value t170799 = T5_76796; needObject(t170799); Value r_76799 = get(t170799, NM(152), SITE(114049));
(void)({ const Value t170800 = T5_76796; ({ const Value t170801[] = {get(T5_76796, NM(7), SITE(114050)), get(T5_76796, NM(8), SITE(114051)), Value(3.0)}; invoke(t170800, NM(330), SITE(114052), t170801, uint32_t(3)); }); });
(void)({ const Value t170802 = P15_76797; ({ const Value t170803[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t170804[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_76798, undefined, t170804, uint32_t(1)); }), Value(1.6)}; invoke(t170802, NM(261), SITE(114053), t170803, uint32_t(3)); }); });
(void)({ const Value t170805 = P15_76797; ({ const Value t170806[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t170807[] = {listed({Value(115.0), Value(141.0), Value(97.0)})}; call(f3_76798, undefined, t170807, uint32_t(1)); })}; invoke(t170805, NM(260), SITE(114054), t170806, uint32_t(2)); }); });
{ double e_76800 = 0.0;
for (; (e_76800 < 6.0); (e_76800 = (e_76800 + 1.0))) {
if (truthy(double(i32(e_76800) & i32(1.0)))) {
(void)({ const Value t170809 = P15_76797; ({ const Value t170810[] = {listed({listed({Value(((-2.9) + (e_76800 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_76800 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_76800 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_76800 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t170811[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_76798, undefined, t170811, uint32_t(1)); }), Value(false)}; invoke(t170809, NM(260), SITE(114055), t170810, uint32_t(3)); }); });
}
} }
(void)({ const Value t170812 = K_76794; ({ const Value t170813[] = {add(get(q2_76795, NM(77), SITE(114056)), Value(0.4)), add(get(q2_76795, NM(133), SITE(114057)), Value(0.6)), ({ Obj* t170814 = object(3); copyInto(t170814, ({ const Value t170815 = K_76794; ({ const Value t170816[] = {get(q2_76795, NM(135), SITE(114058))}; invoke(t170815, NM(368), SITE(114059), t170816, uint32_t(1)); }); })); t170814->put(NM(98), Value(2.0)); t170814->put(NM(99), TX(8432)); Value{t170814}; })}; invoke(t170812, NM(151), SITE(114060), t170813, uint32_t(3)); }); });
(void)({ const Value t170817 = P15_76797; ({ const Value t170818[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t170819[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_76798, undefined, t170819, uint32_t(1)); })}; invoke(t170817, NM(107), SITE(114061), t170818, uint32_t(5)); }); });
{ double e_76801 = 0.0;
for (; (e_76801 < 11.0); (e_76801 = (e_76801 + 1.0))) {
(void)({ const Value t170821 = P15_76797; ({ const Value t170822[] = {Value(((-2.05) + (e_76801 * 0.41))), Value((1.08 + (double(i32(e_76801) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t170823[] = {({ Value t170824 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(133.0), Value(153.0), Value(97.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t170824, Jmod(double(i32((e_76801 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_76798, undefined, t170823, uint32_t(1)); }), Value(false)}; invoke(t170821, NM(246), SITE(114062), t170822, uint32_t(5)); }); });
} }
(void)({ const Value t170825 = P15_76797; ({ const Value t170826[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t170827[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_76798, undefined, t170827, uint32_t(1)); })}; invoke(t170825, NM(107), SITE(114063), t170826, uint32_t(5)); }); });
(void)({ const Value t170828 = P15_76797; ({ const Value t170829[] = {({ Value t170831 = listed({TX(8433), TX(8434), TX(8435), TX(8436)}); element(t170831, double(i32((num(({ const Value t170830[] = {Value(1.0)}; call(r_76799, undefined, t170830, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t170832 = K_76794; ({ const Value t170833[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t170832, NM(248), SITE(114064), t170833, uint32_t(1)); }); })}; invoke(t170828, NM(37), SITE(114065), t170829, uint32_t(5)); }); });
(void)({ const Value t170834[] = {K_76794, made(SHAPE(460), {TX(1338), Value((num(get(q2_76795, NM(77), SITE(114066))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t170835 = G.COATS4_2678; element(t170835, double(i32(num(get(q2_76795, NM(135), SITE(114067)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_76795, NM(133), SITE(114068))) - 0.4)), (less(get(q2_76795, NM(133), SITE(114071)), Value(52.0), 0) ? get(get(K_76794, NM(144), SITE(114069)), NM(40), SITE(114070)) : Value(function(w12477, "", 1, {K_76794, q2_76795}, 2)))}; call(G.park_2677, undefined, t170834, uint32_t(4)); });
return undefined;
}
// fireflies 85954
Value w12486(const Call& c) { Globals& G = *now_; (void)c;     Value K_76859 = c[0]; Value q2_76860 = c[1]; Value T5_76861 = c[2]; 
const Value t171030 = K_76859; needObject(t171030); Value c2_76862 = get(t171030, NM(154), SITE(114208)); Value css12_76863 = get(t171030, NM(248), SITE(114209)); Value L3_76864 = get(t171030, NM(186), SITE(114210)); Value time_76865 = get(t171030, NM(148), SITE(114211));
if (less(get(get(K_76859, NM(145), SITE(114212)), NM(128), SITE(114213)), Value(0.3), 1)) {
return undefined;
}
{ double j_76866 = 0.0;
for (; (j_76866 < 20.0); (j_76866 = (j_76866 + 1.0))) {
{
double p_76867 = ({ double t171036 = Jpow(Jmax(0.0, std::sin(({ double t171034 = (num(time_76865) * (0.7 + (0.5 * num(({ const Value t171032 = T5_76861; ({ const Value t171033[] = {Value(j_76866)}; invoke(t171032, NM(152), SITE(114214), t171033, uint32_t(1)); }); }))))); (t171034 + (j_76866 * 2.4)); }))), 6.0); (t171036 * num(({ const Value t171035[] = {get(L3_76864, NM(218), SITE(114215)), Value(0.6), Value(0.95)}; call(G.ease_227, undefined, t171035, uint32_t(3)); }))); });
if ((p_76867 < 0.03)) {
continue;
}
Value X_76868 = ({ Value t171041 = ({ Value t171039 = get(q2_76860, NM(77), SITE(114216)); add(t171039, Value(((num(({ const Value t171037 = T5_76861; ({ const Value t171038[] = {Value((20.0 + j_76866))}; invoke(t171037, NM(152), SITE(114217), t171038, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t171041, Value((0.8 * std::sin(({ double t171040 = (num(time_76865) * 0.5); (t171040 + j_76866); }))))); }); double z_76869 = ({ Value t171044 = get(q2_76860, NM(133), SITE(114218)); (num(t171044) - (5.0 * num(({ const Value t171042 = T5_76861; ({ const Value t171043[] = {Value((40.0 + j_76866))}; invoke(t171042, NM(152), SITE(114219), t171043, uint32_t(1)); }); })))); }); double m3_76870 = ({ Value t171045 = get(K_76859, NM(196), SITE(114220)); (num(t171045) / num(add(Value(z_76869), get(K_76859, NM(300), SITE(114221))))); }); Value x_76871 = ({ const Value t171046 = K_76859; ({ const Value t171047[] = {X_76868, Value(z_76869)}; invoke(t171046, NM(311), SITE(114222), t171047, uint32_t(2)); }); }); Value y_76872 = ({ const Value t171048 = K_76859; ({ const Value t171049[] = {({ Value t171054 = add(({ const Value t171050 = get(K_76859, NM(78), SITE(114223)); ({ const Value t171051[] = {X_76868, Value(z_76869)}; invoke(t171050, NM(53), SITE(114224), t171051, uint32_t(2)); }); }), Value(0.5)); add(t171054, Value((2.0 * num(({ const Value t171052 = T5_76861; ({ const Value t171053[] = {Value((60.0 + j_76866))}; invoke(t171052, NM(152), SITE(114225), t171053, uint32_t(1)); }); }))))); }), Value(z_76869)}; invoke(t171048, NM(312), SITE(114226), t171049, uint32_t(2)); }); });
(void)({ const Value t171055[] = {K_76859, x_76871, y_76872, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_76867))}; call(G.glow3_2430, undefined, t171055, uint32_t(6)); });
(void)({ const Value t171057 = ({ const Value t171056[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_76867)}; call(css12_76863, undefined, t171056, uint32_t(2)); }); set(c2_76862, NM(25), t171057, SITE(114227)); t171057; });
(void)({ const Value t171058 = c2_76862; ({ const Value t171059[] = {Value((num(x_76871) - 0.8)), Value((num(y_76872) - 0.8)), Value(1.6), Value(1.6)}; invoke(t171058, NM(44), SITE(114228), t171059, uint32_t(4)); }); });
(void)({ m3_76870; undefined; });
}
} }
return undefined;
}
// tippedhouse 88078
Value w12638(const Call& c) { Globals& G = *now_; (void)c;     Value K_77854 = c[0]; Value i_77855 = c[1]; Value T5_77856 = c[2]; 
Value P15_77857 = ({ const Value t174041[] = {K_77854, T5_77856}; call(G.P04_2737, undefined, t174041, uint32_t(2)); }); const Value t174042 = T5_77856; needObject(t174042); Value mat5_77858 = get(t174042, NM(255), SITE(115835)); Value r_77859 = get(t174042, NM(152), SITE(115836)); Value w_77860 = ({ const Value t174043[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_77858, undefined, t174043, uint32_t(1)); }); Value g_77861 = ({ const Value t174044[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_77858, undefined, t174044, uint32_t(1)); }); Value br_77862 = ({ const Value t174045[] = {listed({Value(150.0), Value(92.0), Value(76.0)})}; call(mat5_77858, undefined, t174045, uint32_t(1)); });
(void)({ const Value t174046 = P15_77857; ({ const Value t174047[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.2)}), listed({Value(15.6), Value(4.6)}), listed({Value(18.0), Value(0.0)})}), br_77862}; invoke(t174046, NM(260), SITE(115837), t174047, uint32_t(2)); }); });

(void)({ const Value t174048 = P15_77857; ({ const Value t174049[] = {f12640(listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(13.0)}), listed({Value(15.0), Value(13.0)}), listed({Value(15.0), Value(0.0)})})), w_77860}; invoke(t174048, NM(260), SITE(115838), t174049, uint32_t(2)); }); });
(void)({ const Value t174050 = P15_77857; ({ const Value t174051[] = {f12640(listed({listed({Value((-6.0)), Value((-3.6))}), listed({Value(6.0), Value((-3.6))}), listed({Value(9.0), Value(0.4)}), listed({Value((-9.0)), Value(0.4)})})), w_77860}; invoke(t174050, NM(260), SITE(115839), t174051, uint32_t(2)); }); });
(void)({ const Value t174052 = P15_77857; ({ const Value t174053[] = {({ const Value t174054 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t174055[] = {Value(function(w12642, "", 1, {}, 2))}; invoke(t174054, NM(16), SITE(115840), t174055, uint32_t(1)); }); }), w_77860, Value(Jmax(2.0, (0.9 * num(get(P15_77857, NM(250), SITE(115841))))))}; invoke(t174052, NM(261), SITE(115842), t174053, uint32_t(3)); }); });
(void)({ const Value t174056 = P15_77857; ({ const Value t174057[] = {({ const Value t174058 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t174059[] = {Value(function(w12643, "", 1, {}, 2))}; invoke(t174058, NM(16), SITE(115843), t174059, uint32_t(1)); }); }), g_77861, Value(1.0)}; invoke(t174056, NM(261), SITE(115844), t174057, uint32_t(3)); }); });
{ double f3_77872 = 0.0;
for (; (f3_77872 < 3.0); (f3_77872 = (f3_77872 + 1.0))) {
for (Walk t174061(listed({Value((-12.6)), Value((-5.0)), Value(0.0), Value(5.0), Value(11.0)})); t174061.next();) { Value x_77873 = t174061.now();
(void)({ const Value t174062 = P15_77857; ({ const Value t174063[] = {f12640(listed({listed({Value((num(x_77873) - 0.9)), Value((1.6 + (f3_77872 * 4.0)))}), listed({add(x_77873, Value(0.9)), Value((1.6 + (f3_77872 * 4.0)))}), listed({add(x_77873, Value(0.9)), Value((4.0 + (f3_77872 * 4.0)))}), listed({Value((num(x_77873) - 0.9)), Value((4.0 + (f3_77872 * 4.0)))})})), ({ const Value t174064[] = {K_77854, ({ const Value t174065[] = {get(i_77855, NM(131), SITE(115845)), Value(f3_77872), x_77873}; call(G.hash_228, undefined, t174065, uint32_t(3)); })}; call(G.pane3_2428, undefined, t174064, uint32_t(2)); })}; invoke(t174062, NM(260), SITE(115846), t174063, uint32_t(2)); }); });
}
} }
(void)({ const Value t174066 = P15_77857; ({ const Value t174067[] = {f12640(listed({listed({Value((-15.8)), Value(13.0)}), listed({Value((-15.8)), Value(14.4)}), listed({Value(15.8), Value(14.4)}), listed({Value(15.8), Value(13.0)})})), g_77861}; invoke(t174066, NM(260), SITE(115847), t174067, uint32_t(2)); }); });
(void)({ const Value t174068 = P15_77857; ({ const Value t174069[] = {f12640(listed({listed({Value((-13.0)), Value(14.4)}), listed({Value((-12.0)), Value(15.6)}), listed({Value(12.0), Value(15.6)}), listed({Value(13.0), Value(14.4)})})), ({ const Value t174070[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_77858, undefined, t174070, uint32_t(1)); })}; invoke(t174068, NM(260), SITE(115848), t174069, uint32_t(2)); }); });
(void)({ const Value t174071 = P15_77857; ({ const Value t174072[] = {listed({f12640(listed({listed({Value((-8.0)), Value(14.4)}), listed({Value((-9.4)), Value(12.2)})})), f12640(listed({listed({Value(8.6), Value(14.4)}), listed({Value(10.0), Value(12.4)})}))}), ({ const Value t174073[] = {listed({Value(120.0), Value(96.0), Value(78.0)})}; call(mat5_77858, undefined, t174073, uint32_t(1)); }), Value(1.4)}; invoke(t174071, NM(261), SITE(115849), t174072, uint32_t(3)); }); });
(void)({ const Value t174074 = P15_77857; ({ const Value t174075[] = {Value((-29.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t174076[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_77858, undefined, t174076, uint32_t(1)); })}; invoke(t174074, NM(107), SITE(115850), t174075, uint32_t(5)); }); });
(void)({ const Value t174077 = P15_77857; ({ const Value t174078[] = {({ Value t174079 = listed({TX(8475), TX(8476)}); element(t174079, double(i32(num(get(i_77855, NM(131), SITE(115851)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), ({ const Value t174080[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_77858, undefined, t174080, uint32_t(1)); })}; invoke(t174077, NM(37), SITE(115852), t174078, uint32_t(5)); }); });
(void)({ const Value t174081[] = {K_77854, P15_77857, ({ Value t174082 = listed({TX(8475), TX(8476)}); element(t174082, double(i32(num(get(i_77855, NM(131), SITE(115853)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), get(G.NEON3_2424, NM(924), SITE(115854)), Value((less(get(get(K_77854, NM(186), SITE(115855)), NM(218), SITE(115856)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2432, undefined, t174081, uint32_t(8)); });
if (less(get(get(K_77854, NM(186), SITE(115857)), NM(218), SITE(115858)), Value(0.01), 1)) {
(void)({ const Value t174083[] = {K_77854, ({ const Value t174084 = P15_77857; ({ const Value t174085[] = {Value(0.0)}; invoke(t174084, NM(108), SITE(115859), t174085, uint32_t(1)); }); }), ({ const Value t174086 = P15_77857; ({ const Value t174087[] = {Value(9.0)}; invoke(t174086, NM(256), SITE(115860), t174087, uint32_t(1)); }); }), Value((22.0 * num(get(P15_77857, NM(250), SITE(115861))))), listed({Value(180.0), Value(120.0), Value(240.0)}), Value((0.35 * num(get(get(K_77854, NM(186), SITE(115862)), NM(218), SITE(115863)))))}; call(G.glow3_2430, undefined, t174083, uint32_t(6)); });
}
{ double e_77874 = 0.0;
for (; (e_77874 < 4.0); (e_77874 = (e_77874 + 1.0))) {
(void)({ const Value t174089 = K_77854; ({ const Value t174090[] = {Value(({ double t174091 = (num(get(i_77855, NM(77), SITE(115864))) - 20.0); (t174091 + (e_77874 * 2.2)); })), Value((num(get(i_77855, NM(133), SITE(115865))) - 2.0)), ({ Obj* t174092 = object(5); copyInto(t174092, ({ const Value t174093 = K_77854; ({ const Value t174094[] = {({ Value t174095 = get(i_77855, NM(131), SITE(115866)); add(t174095, Value(e_77874)); })}; invoke(t174093, NM(368), SITE(115867), t174094, uint32_t(1)); }); })); t174092->put(NM(158), Value((truthy(double(i32(e_77874) & i32(1.0))) ? 0.7 : 1.0))); t174092->put(NM(138), ((e_77874 == 2.0) ? TX(1015) : TX(65))); t174092->put(NM(139), Value(1.0)); t174092->put(NM(57), ((e_77874 == 0.0) ? TX(665) : ({ 0.0; undefined; }))); Value{t174092}; })}; invoke(t174089, NM(151), SITE(115868), t174090, uint32_t(3)); }); });
} }
for (Walk t174096(listed({Value(22.0), Value(28.0)})); t174096.next();) { Value x_77875 = t174096.now();
(void)({ double t174099 = (9.0 + (3.0 * num(({ const Value t174097[] = {x_77875}; call(r_77859, undefined, t174097, uint32_t(1)); })))); double t174100 = double(i32(num(add(get(i_77855, NM(131), SITE(115869)), x_77875))) & i32(1023.0)); f3015(K_77854, P15_77857, x_77875, Value(t174099), Value(t174100), ({ const Value t174098[] = {G.LEAF2_2733}; call(mat5_77858, undefined, t174098, uint32_t(1)); }), undefined); });
}
return undefined;
}
// field 88686
Value w12706(const Call& c) { (void)c;   const Value K_78229 = c.fn->held_()[0]; const Value z_78232 = c.fn->held_()[1];  Value Q5_78241 = c[0]; 
return ({ const Value t175131 = get(K_78229, NM(78), SITE(116453)); ({ const Value t175132[] = {Q5_78241, z_78232}; invoke(t175131, NM(53), SITE(116454), t175132, uint32_t(2)); }); });
}
// function 89139
Value w12747(const Call& c) { Globals& G = *now_; (void)c;     Value e_78366 = c[0]; 
return ({ const Value t175391 = ({ const Value t175390[] = {e_78366}; call(G.fair3_2814, undefined, t175390, uint32_t(1)); }); !truthy(t175391) ? t175391 : Value((less(get(e_78366, NM(348), SITE(116598)), Value(290.0), 1) || less(get(e_78366, NM(348), SITE(116599)), Value(150.0), 0))); });
}
// function 89693
Value w12780(const Call& c) { (void)c;     Value k_78399 = c[0]; 
return listed({k_78399, listed({(equal(k_78399, TX(8541)) ? listed({TX(8515), TX(3265), TX(8516), TX(8517), TX(8518), TX(8519), TX(8003), TX(8520), TX(8521)}) : (equal(k_78399, TX(8540)) ? listed({TX(8522), TX(8523), TX(8524), TX(8525), TX(8526), TX(8527), TX(7990)}) : listed({TX(8528), TX(8529), TX(8530), TX(8531), TX(8532), TX(8533), TX(8534), TX(8535), TX(8536), TX(8537), TX(8538), TX(8539)}))), (equal(k_78399, TX(4225)) ? listed({TX(8542), TX(8543), TX(8544), TX(8545), TX(8542)}) : (equal(k_78399, TX(8540)) ? listed({TX(8546), TX(8547), TX(8548), TX(8549), TX(8550)}) : (equal(k_78399, TX(8541)) ? listed({TX(8551), TX(8552), TX(8517), TX(8011), TX(8516), TX(8553)}) : listed({TX(8554), TX(8555), TX(8556), TX(8557), TX(8558), TX(8011), TX(8559), TX(8560)}))))})});
}
// angler 91367
Value w12966(const Call& c) { (void)c;     Value E2_79285 = c[0]; 
for (Walk t177222(listed({listed({Value(1.0), Value((-1.2))}), listed({Value(2.0), Value(1.6)})})); t177222.next();) { const Value t177223 = listOf(t177222.now()); Value k_79286 = element(t177223, 0.0); Value x_79287 = element(t177223, 1.0);
{
if ((less(({ const Value t177224 = E2_79285; ({ const Value t177225[] = {add(Value(5.0), k_79286)}; invoke(t177224, NM(152), SITE(117641), t177225, uint32_t(1)); }); }), Value(0.8), 1) || less(get(E2_79285, NM(950), SITE(117642)), Value(0.15), 0))) {
continue;
}
(void)({ const Value t177226 = get(E2_79285, NM(663), SITE(117643)); ({ const Value t177227[] = {Value((num(x_79287) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t177228 = E2_79285; ({ const Value t177229[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t177228, NM(188), SITE(117644), t177229, uint32_t(1)); }); }), Value(true)}; invoke(t177226, NM(107), SITE(117645), t177227, uint32_t(6)); }); });
(void)({ const Value t177230 = E2_79285; ({ const Value t177231[] = {k_79286, x_79287, made(SHAPE(1910), {TX(921), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t177230, NM(936), SITE(117646), t177231, uint32_t(3)); }); });
(void)({ const Value t177232 = get(E2_79285, NM(663), SITE(117647)); ({ const Value t177233[] = {listed({listed({listed({add(x_79287, Value(0.35)), Value(1.0)}), listed({add(x_79287, Value(2.4)), Value(2.6)})})}), ({ const Value t177234 = E2_79285; ({ const Value t177235[] = {listed({Value(90.0), Value(70.0), Value(50.0)})}; invoke(t177234, NM(188), SITE(117648), t177235, uint32_t(1)); }); }), Value(1.2)}; invoke(t177232, NM(261), SITE(117649), t177233, uint32_t(3)); }); });
}
}
return undefined;
}
// r 91918
Value f13008(double i_79398, Value sd_79393) { Globals& G = *now_; 
return ({ const Value t177406[] = {sd_79393, Value(80.0), Value(i_79398)}; call(G.hash_228, undefined, t177406, uint32_t(3)); });
}
// spanIn 93705
Value w13065(const Call& c) { Globals& G = *now_; (void)c;     Value K_79544 = c[0]; Value a2_79545 = c[1]; Value b_79546 = c[2]; 
return Value(((({ Value t177664 = ({ const Value t177662 = K_79544; ({ const Value t177663[] = {b_79546, G.Z1_3001}; invoke(t177662, NM(311), SITE(117968), t177663, uint32_t(2)); }); }); less(t177664, Value((num(get(get(K_79544, NM(107), SITE(117969)), NM(7), SITE(117970))) - 60.0)), 1); }) && ({ Value t177667 = ({ const Value t177665 = K_79544; ({ const Value t177666[] = {a2_79545, G.Z1_3001}; invoke(t177665, NM(311), SITE(117971), t177666, uint32_t(2)); }); }); less(t177667, add(get(K_79544, NM(315), SITE(117972)), Value(60.0)), 0); })) || (({ Value t177670 = ({ const Value t177668 = K_79544; ({ const Value t177669[] = {b_79546, G.Z0_3000}; invoke(t177668, NM(311), SITE(117973), t177669, uint32_t(2)); }); }); less(t177670, Value((num(get(get(K_79544, NM(107), SITE(117974)), NM(7), SITE(117975))) - 60.0)), 1); }) && ({ Value t177673 = ({ const Value t177671 = K_79544; ({ const Value t177672[] = {a2_79545, G.Z0_3000}; invoke(t177671, NM(311), SITE(117976), t177672, uint32_t(2)); }); }); less(t177673, add(get(K_79544, NM(315), SITE(117977)), Value(60.0)), 0); }))));
}
// shell5 94476
Value f13118(Value x_79788, double w_79789, double H6_79790, Value c2_79779, Value P15_79777, Value wall5_79782, Value mat5_79778) { 
(void)({ const Value t178241 = c2_79779; invoke(t178241, NM(31), SITE(118261), nullptr, uint32_t(0)); });
(void)({ const Value t178242 = c2_79779; invoke(t178242, NM(174), SITE(118262), nullptr, uint32_t(0)); });
(void)({ const Value t178243 = c2_79779; ({ const Value t178244[] = {({ const Value t178245 = P15_79777; ({ const Value t178246[] = {Value(((num(x_79788) - w_79789) - 1.0))}; invoke(t178245, NM(108), SITE(118263), t178246, uint32_t(1)); }); }), ({ const Value t178247 = P15_79777; ({ const Value t178248[] = {Value(H6_79790)}; invoke(t178247, NM(256), SITE(118264), t178248, uint32_t(1)); }); }), Value((((2.0 * w_79789) + 2.0) * num(get(P15_79777, NM(250), SITE(118265))))), Value(((H6_79790 * num(get(P15_79777, NM(250), SITE(118266)))) + 2.0))}; invoke(t178243, NM(229), SITE(118267), t178244, uint32_t(4)); }); });
(void)({ const Value t178249 = c2_79779; invoke(t178249, NM(305), SITE(118268), nullptr, uint32_t(0)); });
(void)({ const Value t178250 = P15_79777; ({ const Value t178251[] = {listed({listed({Value((num(x_79788) - w_79789)), Value(0.0)}), listed({Value((num(x_79788) - w_79789)), Value(4.6), Value((num(x_79788) - (w_79789 * 0.5))), Value(6.2)}), listed({x_79788, Value(7.2), add(x_79788, Value((w_79789 * 0.5))), Value(6.2)}), listed({add(x_79788, Value(w_79789)), Value(4.6), add(x_79788, Value(w_79789)), Value(0.0)})}), wall5_79782}; invoke(t178250, NM(501), SITE(118269), t178251, uint32_t(2)); }); });
(void)({ const Value t178252 = c2_79779; const Value t178254 = get(t178252, NM(45), SITE(118270)); const double t178255 = (num(t178254) * 0.4); set(t178252, NM(45), Value(t178255), SITE(118271)); t178255; });
(void)({ const Value t178256 = P15_79777; ({ const Value t178257[] = {({ const Value t178258 = global(NM(169), SITE(118272)); ({ const Value t178259[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w13119, "", 2, {x_79788, Value(w_79789)}, 2))}; invoke(t178258, NM(125), SITE(118273), t178259, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t178256, NM(261), SITE(118274), t178257, uint32_t(3)); }); });
(void)({ const Value t178260 = c2_79779; const Value t178262 = get(t178260, NM(45), SITE(118275)); const double t178263 = (num(t178262) / 0.4); set(t178260, NM(45), Value(t178263), SITE(118276)); t178263; });
(void)({ const Value t178264 = c2_79779; invoke(t178264, NM(38), SITE(118277), nullptr, uint32_t(0)); });
if ((H6_79790 < 6.4)) {
(void)({ const Value t178265 = P15_79777; ({ const Value t178266[] = {listed({listed({listed({Value((num(x_79788) - (w_79789 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_79790 / 7.4), 2.0))))))), Value(H6_79790)}), listed({add(x_79788, Value((w_79789 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_79790 / 7.4), 2.0))))))), Value(H6_79790)})})}), ({ const Value t178267[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_79778, undefined, t178267, uint32_t(1)); }), Value(1.6)}; invoke(t178265, NM(261), SITE(118278), t178266, uint32_t(3)); }); });
}
return undefined;
}
// function 94496
Value w13120(const Call& c) { (void)c;     Value x_79794 = c[0]; 
return listed({listed({x_79794, Value(11.0)}), listed({add(x_79794, Value(3.0)), Value(9.8)})});
}
// rock 94975
Value w13146(const Call& c) { Globals& G = *now_; (void)c;     Value K_80005 = c[0]; Value i_80006 = c[1]; Value B13_80007 = c[2]; Value T5_80008 = c[3]; Value P15_80009 = c[4]; Value mat5_80010 = c[5]; 
(void)(K_80005 = ({ Obj* t178992 = object(2); copyInto(t178992, K_80005); t178992->put(NM(186), ({ const Value t178993[] = {get(K_80005, NM(186), SITE(118709)), Value(0.8)}; call(G.bright2_3058, undefined, t178993, uint32_t(2)); })); Value{t178992}; }));
const Value t178994 = K_80005; needObject(t178994); Value L3_80011 = get(t178994, NM(186), SITE(118710)); Value c2_80012 = get(t178994, NM(154), SITE(118711)); Value sd_80013 = ({ const Value t178995 = get(i_80006, NM(131), SITE(118712)); truthy(t178995) ? t178995 : Value(1.0); }); Value ROCK4_80014 = listed({Value(92.0), Value(86.0), Value(84.0)});
{ double e_80015 = (-13.0);
for (; (e_80015 <= 13.0); (e_80015 = (e_80015 + 1.0))) {
{
double x_80016 = ({ double t178998 = (e_80015 * 1.45); (t178998 + (0.3 * num(({ const Value t178997[] = {sd_80013, Value(e_80015), Value(1.0)}; call(G.hash_228, undefined, t178997, uint32_t(3)); })))); }); double w_80017 = 1.5; double h4_80018 = ({ double t179000 = (6.4 + (2.4 * num(({ const Value t178999[] = {sd_80013, Value(e_80015)}; call(G.hash_228, undefined, t178999, uint32_t(2)); })))); (t179000 + (2.2 * (1.0 - (std::fabs(e_80015) / 14.0)))); }); double v_80019 = (0.82 + (0.3 * num(({ const Value t179001[] = {sd_80013, Value(e_80015), Value(2.0)}; call(G.hash_228, undefined, t179001, uint32_t(3)); }))));
(void)({ const Value t179002 = P15_80009; ({ const Value t179003[] = {listed({listed({Value((x_80016 - (w_80017 / 2.0))), Value(0.0)}), listed({Value((x_80016 - (w_80017 / 2.0))), Value((h4_80018 - 0.3))}), listed({Value((x_80016 - 0.2)), Value(h4_80018)}), listed({Value((x_80016 + (w_80017 / 2.0))), Value((h4_80018 - 0.24))}), listed({Value((x_80016 + (w_80017 / 2.0))), Value(0.0)})}), ({ const Value t179004[] = {({ const Value t179005 = ROCK4_80014; ({ const Value t179006[] = {Value(function(w13147, "", 1, {Value(v_80019)}, 2))}; invoke(t179005, NM(16), SITE(118713), t179006, uint32_t(1)); }); })}; call(mat5_80010, undefined, t179004, uint32_t(1)); })}; invoke(t179002, NM(260), SITE(118714), t179003, uint32_t(2)); }); });
(void)({ const Value t179007 = P15_80009; ({ const Value t179008[] = {listed({listed({listed({Value((x_80016 + 0.22)), Value(0.0)}), listed({Value((x_80016 + 0.22)), Value((h4_80018 - 0.1))})})}), null, Value(0.4)}; invoke(t179007, NM(261), SITE(118715), t179008, uint32_t(3)); }); });
}
} }
(void)({ const Value t179009[] = {K_80005, P15_80009, Value((-17.0)), Value(17.0), Value(7.8), Value(0.55), sd_80013, mat5_80010, Value(40.0)}; call(G.leaves_3064, undefined, t179009, uint32_t(9)); });
for (Walk t179010(listed({Value((-15.0)), Value((-11.4)), Value(11.6), Value(14.8)})); t179010.next();) { Value x_80021 = t179010.now();
(void)({ const Value t179011[] = {K_80005, P15_80009, x_80021, Value(7.6), Value((2.0 + (3.0 * num(({ const Value t179012[] = {sd_80013, Value(double(i32(num(x_80021)) | i32(0.0))), Value(5.0)}; call(G.hash_228, undefined, t179012, uint32_t(3)); }))))), add(add(sd_80013, Value(double(i32(num(x_80021)) | i32(0.0)))), Value(40.0)), mat5_80010}; call(G.vine_3065, undefined, t179011, uint32_t(7)); });
}
(void)({ const Value t179013 = P15_80009; ({ const Value t179014[] = {Value((-9.4)), Value(0.0), Value(19.2), Value(4.7), ({ const Value t179015[] = {listed({Value(70.0), Value(66.0), Value(66.0)})}; call(mat5_80010, undefined, t179015, uint32_t(1)); })}; invoke(t179013, NM(107), SITE(118716), t179014, uint32_t(5)); }); });
(void)({ const Value t179016 = P15_80009; ({ const Value t179017[] = {Value((-9.4)), Value(3.35), Value(19.2), Value(1.35), ({ const Value t179018[] = {listed({Value(54.0), Value(58.0), Value(62.0)})}; call(mat5_80010, undefined, t179018, uint32_t(1)); })}; invoke(t179016, NM(107), SITE(118717), t179017, uint32_t(5)); }); });
(void)({ const Value t179019 = T5_80008; ({ const Value t179020[] = {B13_80007}; invoke(t179019, NM(435), SITE(118718), t179020, uint32_t(1)); }); });
(void)({ const Value t179021 = P15_80009; ({ const Value t179022[] = {Value((-9.8)), Value(4.6), Value(20.0), Value(0.32), ({ const Value t179023[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_80010, undefined, t179023, uint32_t(1)); })}; invoke(t179021, NM(107), SITE(118719), t179022, uint32_t(5)); }); });
(void)({ const Value t179028 = ({ const Value t179024 = K_80005; ({ const Value t179025[] = {({ const Value t179026 = get(T5_80008, NM(892), SITE(118720)); ({ const Value t179027[] = {Value(function(w13148, "", 1, {}, 2))}; invoke(t179026, NM(16), SITE(118721), t179027, uint32_t(1)); }); }), Value(0.85)}; invoke(t179024, NM(248), SITE(118722), t179025, uint32_t(2)); }); }); set(c2_80012, NM(25), t179028, SITE(118723)); t179028; });
(void)({ const Value t179029 = c2_80012; ({ const Value t179030[] = {({ const Value t179031 = P15_80009; ({ const Value t179032[] = {Value((-9.4))}; invoke(t179031, NM(108), SITE(118724), t179032, uint32_t(1)); }); }), ({ const Value t179033 = P15_80009; ({ const Value t179034[] = {Value(3.4)}; invoke(t179033, NM(256), SITE(118725), t179034, uint32_t(1)); }); }), Value((19.2 * num(get(P15_80009, NM(250), SITE(118726))))), Value(Jmax(1.2, (0.07 * num(get(P15_80009, NM(250), SITE(118727))))))}; invoke(t179029, NM(44), SITE(118728), t179030, uint32_t(4)); }); });
(void)({ const Value t179035[] = {K_80005, ({ const Value t179036 = P15_80009; ({ const Value t179037[] = {Value(0.0)}; invoke(t179036, NM(108), SITE(118729), t179037, uint32_t(1)); }); }), ({ const Value t179038 = P15_80009; ({ const Value t179039[] = {Value(3.3)}; invoke(t179038, NM(256), SITE(118730), t179039, uint32_t(1)); }); }), Value((7.0 * num(get(P15_80009, NM(250), SITE(118731))))), get(T5_80008, NM(892), SITE(118732)), Value(0.12)}; call(G.glow3_2430, undefined, t179035, uint32_t(6)); });
(void)({ const Value t179040[] = {K_80005, P15_80009, ({ const Value t179041[] = {i_80006, get(G.NAMES7_3061, NM(354), SITE(118733))}; call(G.pickOf2_3060, undefined, t179041, uint32_t(2)); }), Value((-4.6)), Value(3.72), Value(0.82), ({ const Value t179042[] = {i_80006, listed({G.AMBER2_3053, G.ROSE2_3055, G.CYAN_3052}), Value(2.0)}; call(G.pickOf2_3060, undefined, t179042, uint32_t(3)); }), Value(1.0)}; call(G.neonText2_2432, undefined, t179040, uint32_t(8)); });
(void)({ const Value t179043[] = {K_80005, P15_80009, TX(8651), Value(6.0), Value(3.8), Value(0.5), G.MINT_3054}; call(G.neonText2_2432, undefined, t179043, uint32_t(7)); });
(void)({ const Value t179044 = P15_80009; ({ const Value t179045[] = {listed({listed({listed({Value((-17.4)), Value(5.3)}), listed({Value((-9.9)), Value(5.3)})}), listed({listed({Value(10.3), Value(5.5)}), listed({Value(17.6), Value(5.5)})})}), ({ const Value t179046[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_80010, undefined, t179046, uint32_t(1)); }), Value((0.16 * num(get(P15_80009, NM(250), SITE(118734)))))}; invoke(t179044, NM(261), SITE(118735), t179045, uint32_t(3)); }); });
(void)({ const Value t179047 = P15_80009; ({ const Value t179048[] = {listed({listed({listed({Value((-17.4)), Value(4.8)}), listed({Value((-9.9)), Value(4.8)})})}), ({ const Value t179049[] = {listed({Value(120.0), Value(130.0), Value(136.0)})}; call(mat5_80010, undefined, t179049, uint32_t(1)); }), Value((0.1 * num(get(P15_80009, NM(250), SITE(118736)))))}; invoke(t179047, NM(261), SITE(118737), t179048, uint32_t(3)); }); });
{
double x_80023 = (-13.2);
{ double e_80024 = 0.0;
for (; (e_80024 < 3.0); (e_80024 = (e_80024 + 1.0))) {
{
Value u_80025 = ({ Value t179051 = get(K_80005, NM(148), SITE(118738)); f60(t179051, 0.55, e_80024, Value(3.0), undefined); });
(void)({ const Value t179054 = ({ const Value t179052 = K_80005; ({ const Value t179053[] = {listed({Value(206.0), Value(230.0), Value(236.0)}), Value((0.5 * (1.0 - num(u_80025))))}; invoke(t179052, NM(248), SITE(118739), t179053, uint32_t(2)); }); }); set(c2_80012, NM(25), t179054, SITE(118740)); t179054; });
(void)({ const Value t179055 = c2_80012; ({ const Value t179056[] = {({ const Value t179057 = P15_80009; ({ const Value t179058[] = {Value(((x_80023 - 0.1) + (e_80024 * 0.1)))}; invoke(t179057, NM(108), SITE(118741), t179058, uint32_t(1)); }); }), ({ const Value t179059 = P15_80009; ({ const Value t179060[] = {Value((4.0 - (3.4 * num(u_80025))))}; invoke(t179059, NM(256), SITE(118742), t179060, uint32_t(1)); }); }), Value(Jmax(1.0, (0.05 * num(get(P15_80009, NM(250), SITE(118743)))))), Value((0.7 * num(get(P15_80009, NM(250), SITE(118744)))))}; invoke(t179055, NM(44), SITE(118745), t179056, uint32_t(4)); }); });
}
} }
(void)({ const Value t179063 = ({ const Value t179061 = K_80005; ({ const Value t179062[] = {listed({Value(196.0), Value(224.0), Value(232.0)}), Value(0.22)}; invoke(t179061, NM(248), SITE(118746), t179062, uint32_t(2)); }); }); set(c2_80012, NM(25), t179063, SITE(118747)); t179063; });
(void)({ const Value t179064 = c2_80012; ({ const Value t179065[] = {({ const Value t179066 = P15_80009; ({ const Value t179067[] = {Value((x_80023 - 0.22))}; invoke(t179066, NM(108), SITE(118748), t179067, uint32_t(1)); }); }), ({ const Value t179068 = P15_80009; ({ const Value t179069[] = {Value(4.1)}; invoke(t179068, NM(256), SITE(118749), t179069, uint32_t(1)); }); }), Value((0.44 * num(get(P15_80009, NM(250), SITE(118750))))), Value((3.5 * num(get(P15_80009, NM(250), SITE(118751)))))}; invoke(t179064, NM(44), SITE(118752), t179065, uint32_t(4)); }); });
(void)({ const Value t179070 = P15_80009; ({ const Value t179071[] = {Value((x_80023 - 1.3)), Value(0.0), Value(2.6), Value(0.6), ({ const Value t179072[] = {listed({Value(120.0), Value(114.0), Value(110.0)})}; call(mat5_80010, undefined, t179072, uint32_t(1)); })}; invoke(t179070, NM(107), SITE(118753), t179071, uint32_t(5)); }); });
(void)({ const Value t179073 = P15_80009; ({ const Value t179074[] = {Value((x_80023 - 1.15)), Value(0.5), Value(2.3), Value(0.1), ({ const Value t179075 = K_80005; ({ const Value t179076[] = {({ const Value t179077 = K_80005; ({ const Value t179078[] = {({ const Value t179079 = T5_80008; ({ const Value t179080[] = {listed({Value(70.0), Value(120.0), Value(130.0)})}; invoke(t179079, NM(663), SITE(118754), t179080, uint32_t(1)); }); }), listed({Value(150.0), Value(220.0), Value(220.0)}), Value((0.4 * num(get(L3_80011, NM(218), SITE(118755)))))}; invoke(t179077, NM(249), SITE(118756), t179078, uint32_t(3)); }); })}; invoke(t179075, NM(248), SITE(118757), t179076, uint32_t(1)); }); }), Value(false)}; invoke(t179073, NM(107), SITE(118758), t179074, uint32_t(6)); }); });
(void)({ const Value t179081[] = {K_80005, P15_80009, Value((x_80023 - 2.4)), Value((x_80023 - 1.3)), Value(0.1), Value(0.6), sd_80013, mat5_80010, Value(5.0)}; call(G.leaves_3064, undefined, t179081, uint32_t(9)); });
(void)({ const Value t179082[] = {K_80005, P15_80009, Value((x_80023 + 1.4)), Value((x_80023 + 2.2)), Value(0.1), Value(0.5), add(sd_80013, Value(1.0)), mat5_80010, Value(4.0)}; call(G.leaves_3064, undefined, t179082, uint32_t(9)); });
}
(void)({ const Value t179083 = P15_80009; ({ const Value t179084[] = {Value(11.4), Value(0.0), Value(3.4), Value(4.0), ({ const Value t179085[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_80010, undefined, t179085, uint32_t(1)); })}; invoke(t179083, NM(107), SITE(118759), t179084, uint32_t(5)); }); });
{ double e_80026 = 1.0;
for (; (e_80026 < 7.0); (e_80026 = (e_80026 + 1.0))) {
(void)({ const Value t179087 = P15_80009; ({ const Value t179088[] = {listed({listed({listed({Value(11.4), Value((e_80026 * 0.56))}), listed({Value(14.8), Value((e_80026 * 0.56))})})}), null, Value(0.6)}; invoke(t179087, NM(261), SITE(118760), t179088, uint32_t(3)); }); });
} }
(void)({ const Value t179089 = P15_80009; ({ const Value t179090[] = {Value(11.4), Value(4.0), Value(3.4), Value(0.3), ({ const Value t179091[] = {listed({Value(214.0), Value(176.0), Value(84.0)})}; call(mat5_80010, undefined, t179091, uint32_t(1)); })}; invoke(t179089, NM(107), SITE(118761), t179090, uint32_t(5)); }); });
(void)({ const Value t179092 = P15_80009; ({ const Value t179093[] = {TX(8652), Value(13.1), Value(4.5), Value(0.5), ({ const Value t179094 = K_80005; ({ const Value t179095[] = {listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t179094, NM(248), SITE(118762), t179095, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t179092, NM(37), SITE(118763), t179093, uint32_t(7)); }); });
(void)({ const Value t179096[] = {K_80005, P15_80009, listed({listed({Value((-9.0)), Value(4.78)}), listed({Value((-3.0)), Value(4.78)}), listed({Value(3.0), Value(4.78)}), listed({Value(9.0), Value(4.78)}), listed({Value(13.1), Value(5.2)}), listed({Value((-13.2)), Value(5.0)})}), G.WARM21_3050, Value(1.0), Value(1.8)}; call(G.lampRow_2484, undefined, t179096, uint32_t(6)); });
return undefined;
}
// sugi 96848
Value w13316(const Call& c) { Globals& G = *now_; (void)c;     Value s2_80913 = c[0]; 
Value m3_80914 = listed({({ const Value t181109[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick3_2440, undefined, t181109, uint32_t(6)); })}); double n3_80915 = 9.0;
{ double i_80917 = 0.0;
for (; (i_80917 < n3_80915); (i_80917 = (i_80917 + 1.0))) {
{
double u_80918 = (i_80917 / (n3_80915 - 1.0)); double w_80919 = ((0.15 * Jpow((1.0 - u_80918), 0.72)) + 0.018);
for (Walk t181111(listed({Value((-1.0)), Value(1.0)})); t181111.next();) { Value d_80920 = t181111.now();
(void)({ const Value t181112 = m3_80914; ({ const Value t181113[] = {({ const Value t181114[] = {add(Value(({ double t181115 = (num(s2_80913) * 7.0); (t181115 + (i_80917 * 3.0)); })), d_80920), Value(({ double t181117 = (num(d_80920) * w_80919); (t181117 * (0.42 + (0.3 * num(({ const Value t181116[] = {s2_80913, Value(i_80917), add(d_80920, Value(2.0))}; call(G.hash_228, undefined, t181116, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_80918))), Value((w_80919 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob2_2443, undefined, t181114, uint32_t(7)); })}; invoke(t181112, NM(2), SITE(119924), t181113, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t181118 = m3_80914; ({ const Value t181119[] = {({ const Value t181120[] = {s2_80913, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob2_2443, undefined, t181120, uint32_t(7)); })}; invoke(t181118, NM(2), SITE(119925), t181119, uint32_t(1)); }); });
Value g_80916 = ({ const Value t181121[] = {m3_80914}; call(G.many3_2439, undefined, t181121, uint32_t(1)); });
(void)({ const Value t181122 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_80916, NM(224), t181122, SITE(119926)); t181122; });
(void)({ const double t181123 = 24.0; set(g_80916, NM(1446), Value(t181123), SITE(119927)); t181123; });
(void)({ const Value t181124 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_80916, NM(352), t181124, SITE(119928)); t181124; });
return g_80916;
}
// dango 101451
Value w13603(const Call& c) { Globals& G = *now_; (void)c;     Value K_82756 = c[0]; Value q2_82757 = c[1]; Value T5_82758 = c[2]; 
Value P15_82759 = ({ const Value t185686[] = {K_82756, T5_82758}; call(G.at8_3305, undefined, t185686, uint32_t(2)); }); Value f3_82760 = ({ const Value t185687[] = {K_82756}; call(G.near6_2426, undefined, t185687, uint32_t(1)); });
(void)({ const Value t185688 = T5_82758; ({ const Value t185689[] = {get(T5_82758, NM(7), SITE(122289)), get(T5_82758, NM(8), SITE(122290)), Value(1.8)}; invoke(t185688, NM(330), SITE(122291), t185689, uint32_t(3)); }); });
(void)({ const Value t185690[] = {K_82756, P15_82759, Value(2.8), ({ Value t185692 = listed({TX(8729), TX(8784), TX(8785), TX(2320)}); element(t185692, ({ const Value t185691[] = {get(q2_82757, NM(135), SITE(122292)), Value(4.0)}; call(G.mod2_3213, undefined, t185691, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_82757, NM(135), SITE(122293))}; call(G.stand4_3312, undefined, t185690, uint32_t(7)); });
(void)({ const Value t185693 = P15_82759; ({ const Value t185694[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t185695[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_82760, undefined, t185695, uint32_t(1)); })}; invoke(t185693, NM(107), SITE(122294), t185694, uint32_t(5)); }); });
(void)({ double t185696 = (num(get(q2_82757, NM(77), SITE(122295))) - 0.5); Value t185697 = add(get(q2_82757, NM(133), SITE(122296)), Value(0.3)); Value t185698 = get(q2_82757, NM(135), SITE(122297)); f3739(K_82756, Value(t185696), t185697, t185698, made(SHAPE(1970), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t185699 = K_82756; ({ const Value t185700[] = {add(get(q2_82757, NM(77), SITE(122298)), Value(2.3)), Value((num(get(q2_82757, NM(133), SITE(122299))) - 0.1)), ({ Obj* t185701 = object(3); copyInto(t185701, ({ const Value t185702 = K_82756; ({ const Value t185703[] = {add(get(q2_82757, NM(135), SITE(122300)), Value(2.0))}; invoke(t185702, NM(368), SITE(122301), t185703, uint32_t(1)); }); })); t185701->put(NM(138), TX(921)); t185701->put(NM(139), Value(1.0)); Value{t185701}; })}; invoke(t185699, NM(151), SITE(122302), t185700, uint32_t(3)); }); });
Value c2_82761 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t185704 = P15_82759; ({ const Value t185705[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t185706[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_82760, undefined, t185706, uint32_t(1)); }), Value(1.3)}; invoke(t185704, NM(261), SITE(122303), t185705, uint32_t(3)); }); });
(void)({ const Value t185707 = P15_82759; ({ const Value t185708[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t185709[] = {element(c2_82761, 0.0)}; call(f3_82760, undefined, t185709, uint32_t(1)); })}; invoke(t185707, NM(260), SITE(122304), t185708, uint32_t(2)); }); });
return undefined;
}
// snowman 101810
Value w13646(const Call& c) { Globals& G = *now_; (void)c;     Value K_83031 = c[0]; Value q2_83032 = c[1]; Value T5_83033 = c[2]; 
Value P15_83034 = ({ const Value t186440[] = {K_83031, T5_83033}; call(G.at8_3305, undefined, t186440, uint32_t(2)); }); Value w_83035 = ({ const Value t186441 = K_83031; ({ const Value t186442[] = {({ const Value t186443 = K_83031; ({ const Value t186444[] = {({ const Value t186445 = get(K_83031, NM(186), SITE(122717)); ({ const Value t186446[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t186445, NM(282), SITE(122718), t186446, uint32_t(1)); }); }), get(get(K_83031, NM(186), SITE(122719)), NM(78), SITE(122720)), Value(0.1)}; invoke(t186443, NM(249), SITE(122721), t186444, uint32_t(3)); }); })}; invoke(t186441, NM(248), SITE(122722), t186442, uint32_t(1)); }); }); Value f3_83036 = ({ const Value t186447[] = {K_83031}; call(G.near6_2426, undefined, t186447, uint32_t(1)); });
if (less(get(K_83031, NM(347), SITE(122723)), Value(0.3), 0)) {
return ({ const Value t186448 = P15_83034; ({ const Value t186449[] = {Value(0.0), Value(0.12), Value(0.14), w_83035, Value(false)}; invoke(t186448, NM(246), SITE(122724), t186449, uint32_t(5)); }); });
}
(void)({ const Value t186450 = T5_83033; ({ const Value t186451[] = {get(T5_83033, NM(7), SITE(122725)), get(T5_83033, NM(8), SITE(122726)), Value(0.6)}; invoke(t186450, NM(330), SITE(122727), t186451, uint32_t(3)); }); });
(void)({ const Value t186452 = P15_83034; ({ const Value t186453[] = {Value(0.0), Value(0.42), Value(0.46), w_83035}; invoke(t186452, NM(246), SITE(122728), t186453, uint32_t(4)); }); });
(void)({ const Value t186454 = P15_83034; ({ const Value t186455[] = {Value(0.0), Value(1.08), Value(0.34), w_83035}; invoke(t186454, NM(246), SITE(122729), t186455, uint32_t(4)); }); });
(void)({ const Value t186456 = P15_83034; ({ const Value t186457[] = {Value((-0.26)), Value(1.36), Value(0.52), Value(0.24), ({ const Value t186458[] = {listed({Value(200.0), Value(60.0), Value(56.0)})}; call(f3_83036, undefined, t186458, uint32_t(1)); })}; invoke(t186456, NM(107), SITE(122730), t186457, uint32_t(5)); }); });
(void)({ const Value t186459 = P15_83034; ({ const Value t186460[] = {Value((-0.1)), Value(1.12), Value(0.035), ({ const Value t186461[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_83036, undefined, t186461, uint32_t(1)); }), Value(false)}; invoke(t186459, NM(246), SITE(122731), t186460, uint32_t(5)); }); });
(void)({ const Value t186462 = P15_83034; ({ const Value t186463[] = {Value(0.1), Value(1.12), Value(0.035), ({ const Value t186464[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_83036, undefined, t186464, uint32_t(1)); }), Value(false)}; invoke(t186462, NM(246), SITE(122732), t186463, uint32_t(5)); }); });
(void)({ const Value t186465 = P15_83034; ({ const Value t186466[] = {listed({listed({listed({Value((-0.4)), Value(0.6)}), listed({Value((-0.9)), Value(0.9)})}), listed({listed({Value(0.4), Value(0.6)}), listed({Value(0.9), Value(0.85)})})}), ({ const Value t186467[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(f3_83036, undefined, t186467, uint32_t(1)); }), Value(1.2)}; invoke(t186465, NM(261), SITE(122733), t186466, uint32_t(3)); }); });
if ((less(({ const Value t186468 = T5_83033; ({ const Value t186469[] = {Value(1.0)}; invoke(t186468, NM(152), SITE(122734), t186469, uint32_t(1)); }); }), Value(0.6), 0) && less(get(get(K_83031, NM(186), SITE(122735)), NM(278), SITE(122736)), Value(0.3), 1))) {
(void)({ const Value t186470 = K_83031; ({ const Value t186471[] = {add(get(q2_83032, NM(77), SITE(122737)), Value(1.3)), get(q2_83032, NM(133), SITE(122738)), ({ Obj* t186472 = object(5); copyInto(t186472, ({ const Value t186473 = K_83031; ({ const Value t186474[] = {get(q2_83032, NM(135), SITE(122739))}; invoke(t186473, NM(368), SITE(122740), t186474, uint32_t(1)); }); })); t186472->put(NM(158), Value(0.66)); t186472->put(NM(98), Value(3.0)); t186472->put(NM(99), TX(593)); t186472->put(NM(139), Value((-1.0))); Value{t186472}; })}; invoke(t186470, NM(151), SITE(122741), t186471, uint32_t(3)); }); });
}
return undefined;
}
// put7 103320
Value f13767(Value n3_83535, Box* text2_83478, bool left_83533, Value own9_83532, Value out10_83474) { 
return Value(function(w13768, "", 3, {Value(reinterpret_cast<uint64_t>(text2_83478), 0), Value(left_83533), own9_83532, n3_83535, out10_83474}, 2));
}
// free 103380
Value w13772(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_83484 = c.fn->held_()[0];   
return ({ const Value t187417 = get(self, NM(327), SITE(123330)); ({ const Value t187418[] = {t_83484}; invoke(t187417, NM(955), SITE(123331), t187418, uint32_t(1)); }); });
}
// function 103498
Value w13788(const Call& c) { (void)c;     Value o_83628 = c[0]; 
return o_83628;
}
// man 106743
Value w13975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84673 = c[0]; Value d_84674 = c[1]; Value t189021 = c[2]; if (t189021.undef()) t189021 = Value(0.38); Value y_84675 = t189021; Value t189022 = c[3]; if (t189022.undef()) t189022 = Value(0.0); Value sit2_84676 = t189022; Value t189023 = c[4]; if (t189023.undef()) t189023 = Value((-1.0)); Value who4_84677 = t189023; 
double n3_84678 = double(i32(({ Value t189025 = ({ const Value t189024 = self; invoke(t189024, NM(152), SITE(124319), nullptr, uint32_t(0)); }); (num(t189025) * G.FANS_3552); })) | i32(0.0));
(void)({ const Value t189026 = get(self, NM(151), SITE(124320)); ({ const Value t189027[] = {listed({X_84673, d_84674, y_84675, (less(who4_84677, Value(0.0), 0) ? Value(n3_84678) : who4_84677), ({ const Value t189028 = self; invoke(t189028, NM(152), SITE(124321), nullptr, uint32_t(0)); }), ({ const Value t189029 = self; invoke(t189029, NM(152), SITE(124322), nullptr, uint32_t(0)); }), sit2_84676})}; invoke(t189026, NM(2), SITE(124323), t189027, uint32_t(1)); }); });
return undefined;
}
// function 107385
Value w14037(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_85171 = c.fn->held_()[0];   
Value l_85172 = Value(array()); Value first3_85173 = (less(s2_85171, Value(0.0), 0) ? listed({TX(8833), TX(8834), TX(8835), TX(8836), TX(8837), TX(8838), TX(8839), TX(8840), TX(8841), TX(8842), TX(8843), TX(8844)}) : listed({TX(8845), TX(8846), TX(8847), TX(8848), TX(8849), TX(8850), TX(8841), TX(8851), TX(8852), TX(8853), TX(8854), TX(8835)})); Value all6_85174 = listed({TX(2446), TX(3138), TX(8855), TX(7481), TX(8309), TX(8856), TX(8857), TX(8858), TX(1215), TX(8856)});
double X_85175 = (less(s2_85171, Value(0.0), 0) ? (-76.0) : (-70.0)); Value was_85176 = TX(2);
{ double i_85177 = 0.0;
for (; (X_85175 < 1700.0); (i_85177 = (i_85177 + 1.0))) {
{
const Value t190066 = listOf(({ const Value t190065 = ({ Value t190062; t190062 = ({ const Value t190063 = element(first3_85173, i_85177); if (t190063.none()) goto L190061; ({ const Value t190064[] = {TX(1)}; invoke(t190063, NM(20), SITE(124815), t190064, uint32_t(1)); }); }); L190061: t190062; }); truthy(t190065) ? t190065 : Value(array()); })); Value k_85178 = element(t190066, 0.0); Value w_85179 = element(t190066, 1.0);
if (!truthy(k_85178)) {
{
double e_85180 = double(i32(({ Value t190068 = ({ const Value t190067[] = {Value(86.0), Value(i_85177), add(s2_85171, Value(2.0))}; call(G.hash_228, undefined, t190067, uint32_t(3)); }); (num(t190068) * num(lengthOf(all6_85174, SITE(124816)))); })) | i32(0.0));
if (({ Value t190069 = element(all6_85174, e_85180); equal(t190069, was_85176); })) {
(void)(e_85180 = ({ double t190070 = (e_85180 + 3.0); Jmod(t190070, num(lengthOf(all6_85174, SITE(124817)))); }));
}
(void)(k_85178 = element(all6_85174, e_85180));
(void)(w_85179 = Value((15.0 + (25.0 * num(({ const Value t190071[] = {Value(87.0), Value(i_85177), add(s2_85171, Value(2.0))}; call(G.hash_228, undefined, t190071, uint32_t(3)); }))))));
}
}
(void)({ const Value t190072 = l_85172; ({ const Value t190073[] = {listed({Value(X_85175), Value(({ double t190074 = X_85175; (t190074 + num(w_85179)); })), k_85178})}; invoke(t190072, NM(2), SITE(124818), t190073, uint32_t(1)); }); });
(void)(X_85175 = ({ double t190075 = X_85175; (t190075 + num(w_85179)); }));
(void)(was_85176 = k_85178);
}
} }
return l_85172;
}
// function 108138
Value w14102(const Call& c) { Globals& G = *now_; (void)c;   const Value K_85520 = c.fn->held_()[0]; const Value PAINTS2_85530 = c.fn->held_()[1];  Value q2_85570 = c[0]; 
(void)({ const Value t191338 = K_85520; ({ const Value t191339[] = {add(q2_85570, Value(1.0)), Value(3.0)}; invoke(t191338, NM(53), SITE(125424), t191339, uint32_t(2)); }); });
(void)({ const Value t191340 = K_85520; ({ const Value t191341[] = {q2_85570, add(q2_85570, Value(2.2)), Value(3.0), Value(3.5), Value(0.42), Value(0.48), ({ const Value t191342[] = {element(PAINTS2_85530, 1.0), Value(0.9)}; call(G.dim8_3573, undefined, t191342, uint32_t(2)); })}; invoke(t191340, NM(107), SITE(125425), t191341, uint32_t(7)); }); });
for (Walk t191343(listed({Value(0.2), Value(2.0)})); t191343.next();) { Value e_85571 = t191343.now();
(void)({ const Value t191344 = K_85520; ({ const Value t191345[] = {Value((num(add(q2_85570, e_85571)) - 0.12)), add(add(q2_85570, e_85571), Value(0.12)), Value(3.05), Value(3.45), Value(0.0), Value(0.42), listed({Value(152.0), Value(86.0), Value(62.0)})}; invoke(t191344, NM(107), SITE(125426), t191345, uint32_t(7)); }); });
}
(void)({ const Value t191346 = K_85520; ({ const Value t191347[] = {add(q2_85570, Value(0.6)), Value(3.2), Value(0.46), Value(1.0), Value(5.0)}; invoke(t191346, NM(1682), SITE(125427), t191347, uint32_t(5)); }); });
(void)({ const Value t191348 = K_85520; ({ const Value t191349[] = {add(q2_85570, Value(1.6)), Value(3.2), Value(0.46), Value(1.0), Value(14.0)}; invoke(t191348, NM(1682), SITE(125428), t191349, uint32_t(5)); }); });
return undefined;
}
// kit 109826
Value w14196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_86000 = c[0]; 
Box* k_86001 = box(null);
{ try {
(void)({ const Value t192255 = get(self, NM(146), SITE(126044)); ({ const Value t192256[] = {s2_86000, Value(function(w14197, "", 1, {Value(reinterpret_cast<uint64_t>(k_86001), 0)}, 2))}; invoke(t192255, NM(1827), SITE(126045), t192256, uint32_t(2)); }); });
}
 catch (Thrown& t192254) { (void)t192254; 
} }
return k_86001->v;
}
// function 110378
Value w14317(const Call& c) { Globals& G = *now_; (void)c;   const Value d_86598 = c.fn->held_()[0];  Value side7_86641 = c[0]; Value s2_86642 = c[1]; Value z_86643 = c[2]; 
double h4_86644 = f14315(s2_86642, d_86598); Value c2_86645 = (less(side7_86641, Value(0.0), 0) ? get(d_86598, NM(1646), SITE(126620)) : Value((63.7 - num(get(d_86598, NM(1646), SITE(126621))))));
return ({ const Value t193271[] = {z_86643, Value((num(c2_86645) - h4_86644)), add(c2_86645, Value(h4_86644))}; call(G.clamp4_224, undefined, t193271, uint32_t(3)); });
}
// crane 110530
Value w14357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86845 = c[0]; Value h4_86846 = c[1]; Value Q5_86847 = c[2]; Value l_86848 = c[3]; const Value t193504 = c[4]; needObject(t193504); Value z_86849 = get(t193504, NM(133), SITE(126781)); Value H6_86850 = get(t193504, NM(215), SITE(126782)); Value a2_86851 = c[5]; Value b_86852 = c[6]; 
const Value t193505 = k_86845; needObject(t193505); Value L3_86853 = get(t193505, NM(186), SITE(126783)); Value F6_86854 = get(t193505, NM(298), SITE(126784)); Value pt_86855 = get(t193505, NM(3199), SITE(126785)); Value band6_86856 = get(t193505, NM(595), SITE(126786)); Value sc_86857 = get(t193505, NM(1174), SITE(126787)); Value o_86858 = Value(function(w14358, "o", 1, {Q5_86847, z_86849, self}, 2)); Value st4_86859 = listed({Value(146.0), Value(148.0), Value(148.0)}); Value at15_86860 = Value(function(w14359, "at15", 3, {pt_86855}, 2)); Value m3_86861 = ({ const Value t193506 = l_86848; ({ const Value t193507[] = {Value(function(w14360, "", 1, {h4_86846}, 2))}; invoke(t193506, NM(52), SITE(126788), t193507, uint32_t(1)); }); });
if (less(lengthOf(m3_86861, SITE(126789)), Value(2.0), 0)) {
return undefined;
}
double e_86862 = (less(H6_86850, Value(30.0), 1) ? 1.3 : 0.8);
(void)({ const Value t193508[] = {m3_86861, Value(function(w14361, "", 1, {o_86858, Value(e_86862)}, 2)), Value((num(H6_86850) - e_86862)), Value(function(w14362, "", 1, {o_86858, Value(e_86862)}, 2)), add(H6_86850, Value(e_86862)), st4_86859, get(self, NM(3205), SITE(126790))}; call(band6_86856, undefined, t193508, uint32_t(7)); });
(void)({ const Value t193509[] = {m3_86861, Value(function(w14363, "", 1, {o_86858, Value(e_86862)}, 2)), Value((num(H6_86850) - e_86862)), Value(function(w14364, "", 1, {o_86858, Value(e_86862)}, 2)), add(H6_86850, Value(e_86862)), st4_86859, get(self, NM(3205), SITE(126791))}; call(band6_86856, undefined, t193509, uint32_t(7)); });
(void)({ const Value t193510[] = {m3_86861, Value(function(w14365, "", 1, {o_86858, Value(e_86862)}, 2)), Value((num(H6_86850) - e_86862)), Value(function(w14366, "", 1, {o_86858, Value(e_86862)}, 2)), Value((num(H6_86850) - e_86862)), ({ const Value t193511[] = {st4_86859, Value(0.5)}; call(G.dim10_3671, undefined, t193511, uint32_t(2)); }), get(self, NM(3205), SITE(126792))}; call(band6_86856, undefined, t193510, uint32_t(7)); });
{ double s2_86874 = (std::ceil((num(a2_86851) / 64.0)) * 64.0);
for (; less(Value(s2_86874), b_86852, 0); (void)(s2_86874 = (s2_86874 + 64.0))) {
if ((({ double t193513 = s2_86874; less(Value(t193513), add(get(h4_86846, NM(120), SITE(126793)), Value(26.0)), 1); }) && ({ double t193514 = s2_86874; (t193514 < (num(get(h4_86846, NM(121), SITE(126794))) - 26.0)); }))) {
(void)({ const Value t193515 = sc_86857; ({ const Value t193516[] = {L3_86853, ({ const Value t193517[] = {Value(s2_86874)}; call(F6_86854, undefined, t193517, uint32_t(1)); }), at15_86860, ({ const Value t193518[] = {({ const Value t193519[] = {Value(s2_86874)}; call(F6_86854, undefined, t193519, uint32_t(1)); })}; call(o_86858, undefined, t193518, uint32_t(1)); }), Value((e_86862 * 1.5)), H6_86850, Value((e_86862 * 1.5)), st4_86859, Value((-0.4)), get(self, NM(3205), SITE(126795))}; invoke(t193515, NM(913), SITE(126796), t193516, uint32_t(10)); }); });
}
} }
{ double i_86875 = std::floor((num(a2_86851) / 230.0));
for (; less(Value(((i_86875 + 0.5) * 230.0)), b_86852, 0); (i_86875 = (i_86875 + 1.0))) {
{
double s2_86876 = ({ double t193522 = ((i_86875 + 0.5) * 230.0); (t193522 + (74.0 * std::sin((num(({ const Value t193521[] = {get(Q5_86847, NM(131), SITE(126797)), Value(7670.0), Value(double(i32(num(z_86849)) | i32(0.0))), Value(i_86875)}; call(G.hash_228, undefined, t193521, uint32_t(4)); })) * 20.0)))); });
if ((((less(Value(s2_86876), a2_86851, 0) || less(Value(s2_86876), b_86852, 3)) || less(Value(s2_86876), add(get(h4_86846, NM(120), SITE(126798)), Value(30.0)), 0)) || (s2_86876 > (num(get(h4_86846, NM(121), SITE(126799))) - 30.0)))) {
continue;
}
Value p_86877 = ({ const Value t193523[] = {Value(s2_86876)}; call(F6_86854, undefined, t193523, uint32_t(1)); }); double dn_86878 = (num(H6_86850) * (0.35 + (0.3 * num(({ const Value t193524[] = {get(Q5_86847, NM(131), SITE(126800)), Value(7671.0), Value(i_86875)}; call(G.hash_228, undefined, t193524, uint32_t(3)); })))));
(void)({ const Value t193525 = sc_86857; ({ const Value t193526[] = {L3_86853, p_86877, at15_86860, ({ const Value t193527[] = {p_86877}; call(o_86858, undefined, t193527, uint32_t(1)); }), Value(5.0), Value(2.8), Value(10.0), listed({Value(222.0), Value(160.0), Value(62.0)}), Value((num(H6_86850) - 1.4)), get(self, NM(3205), SITE(126801))}; invoke(t193525, NM(913), SITE(126802), t193526, uint32_t(10)); }); });
for (Walk t193528(listed({Value((-2.0)), Value(2.0)})); t193528.next();) { Value q2_86879 = t193528.now();
(void)({ const Value t193529 = sc_86857; ({ const Value t193530[] = {L3_86853, p_86877, at15_86860, add(({ const Value t193531[] = {p_86877}; call(o_86858, undefined, t193531, uint32_t(1)); }), q2_86879), Value(0.16), Value(dn_86878), Value(0.16), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(((num(H6_86850) - 1.4) - dn_86878)), get(self, NM(3205), SITE(126803))}; invoke(t193529, NM(913), SITE(126804), t193530, uint32_t(10)); }); });
}
(void)({ const Value t193532 = sc_86857; ({ const Value t193533[] = {L3_86853, p_86877, at15_86860, ({ const Value t193534[] = {p_86877}; call(o_86858, undefined, t193534, uint32_t(1)); }), Value(3.0), Value(2.8), Value(6.8), ({ Value t193535 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t193535, Jmod(std::fabs(i_86875), 3.0)); }), Value(((num(H6_86850) - 4.2) - dn_86878)), get(self, NM(3205), SITE(126805))}; invoke(t193532, NM(913), SITE(126806), t193533, uint32_t(10)); }); });
}
} }
return undefined;
}
// function 110600
Value w14401(const Call& c) { (void)c;   const Value h4_86979 = c.fn->held_()[0];  Value s2_86988 = c[0]; 
return Value((less(s2_86988, add(get(h4_86979, NM(120), SITE(126888)), Value(8.0)), 1) && less(s2_86988, Value((num(get(h4_86979, NM(121), SITE(126889))) - 8.0)), 0)));
}
// feet 112458
Value w14535(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_7046;
}
// constructor 112582
Value w14549(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t194589 = self; invoke(t194589, NM(945), SITE(127731), nullptr, uint32_t(0)); });
return self;
}
// hold 112593
Value w14551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_87596 = c[0]; Value t_87597 = c[1]; Value pos_87598 = c[2]; 
double w_87599 = (0.5 + (0.5 * std::sin((num(t_87597) * 5.2)))); Value g_87600 = ({ const Value t194595[] = {Value(((-num(pos_87598)) / 1.5))}; call(G.clamp12_3731, undefined, t194595, uint32_t(1)); });
return (equal(what_87596, TX(1402)) ? made(SHAPE(2037), {listed({Value(0.25), ({ const Value t194596[] = {Value((-0.13)), Value((-0.02)), Value(w_87599)}; call(G.mix8_3732, undefined, t194596, uint32_t(3)); })}), listed({({ const Value t194597[] = {Value(0.24), Value(0.13), Value(w_87599)}; call(G.mix8_3732, undefined, t194597, uint32_t(3)); }), ({ const Value t194598[] = {Value(0.12), Value(0.36), Value(w_87599)}; call(G.mix8_3732, undefined, t194598, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_87599))}) : (equal(what_87596, TX(721)) ? made(SHAPE(2037), {listed({({ const Value t194599[] = {Value(0.17), Value(0.31), g_87600}; call(G.mix8_3732, undefined, t194599, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t194600[] = {Value(0.07), Value(0.44), g_87600}; call(G.mix8_3732, undefined, t194600, uint32_t(3)); }), ({ const Value t194601[] = {Value(0.02), Value(0.1), g_87600}; call(G.mix8_3732, undefined, t194601, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_87596, TX(2493)) ? made(SHAPE(2037), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_87596, TX(702)) ? made(SHAPE(2037), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t194602[] = {Value((-0.02)), Value(0.13), Value(w_87599)}; call(G.mix8_3732, undefined, t194602, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(2037), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// levelAt 114465
Value w14619(const Call& c) { Globals& G = *now_; (void)c;     Value d_87866 = c[0]; 
return Value((less(d_87866, element(element(G.LEVELS2_3861, 1.0), 0.0), 1) ? 0.0 : (less(d_87866, element(element(G.LEVELS2_3861, 2.0), 0.0), 1) ? 1.0 : (less(d_87866, element(element(G.LEVELS2_3861, 3.0), 0.0), 1) ? 2.0 : 3.0))));
}
// function 114470
Value w14621(const Call& c) { Globals& G = *now_; (void)c;   const Value j_87868 = c.fn->held_()[0]; const Value d_87867 = c.fn->held_()[1];   
Value a2_87869 = j_87868; Value b_87870 = j_87868;
while (!truthy(({ const Value t195276 = G.NEARD_3864; ({ const Value t195277[] = {({ Value t195278 = G.DALED_3866; element(t195278, a2_87869); })}; invoke(t195276, NM(292), SITE(128187), t195277, uint32_t(1)); }); }))) {
(a2_87869 = Value((num(a2_87869) - 1.0)));
}
while (!truthy(({ const Value t195279 = G.NEARD_3864; ({ const Value t195280[] = {({ Value t195281 = G.DALED_3866; element(t195281, b_87870); })}; invoke(t195279, NM(292), SITE(128188), t195280, uint32_t(1)); }); }))) {
(b_87870 = Value((num(b_87870) + 1.0)));
}
return listed({a2_87869, b_87870, Value(({ double t195286 = (num(d_87867) - num(({ Value t195282 = G.DALED_3866; element(t195282, a2_87869); }))); (t195286 / ({ Value t195285 = ({ Value t195283 = G.DALED_3866; element(t195283, b_87870); }); (num(t195285) - num(({ Value t195284 = G.DALED_3866; element(t195284, a2_87869); }))); })); }))});
}
// left0 114669
Value w14642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_87942 = c[0]; Value z_87943 = c[1]; 
Value w_87944 = get(self, NM(4), SITE(128435)); Value l_87945 = get(self, NM(78), SITE(128436));
if (truthy(get(self, NM(340), SITE(128437)))) {
{
Value H6_87946 = ({ const Value t195560 = w_87944; ({ const Value t195561[] = {X_87942}; invoke(t195560, NM(40), SITE(128438), t195561, uint32_t(1)); }); });
return (less(z_87943, Value(53.0), 3) ? Value(f14643(z_87943, l_87945, X_87942, H6_87946)) : (less(z_87943, Value(45.0), 2) ? Value((num(H6_87946) - (0.06 * Jmin(1.0, (num(z_87943) - 30.0))))) : ({ const Value t195562[] = {H6_87946, Value(f14643(Value(53.0), l_87945, X_87942, H6_87946)), Value(((num(z_87943) - 45.0) / 8.0))}; call(G.mix3_225, undefined, t195562, uint32_t(3)); })));
}
}
return (less(z_87943, Value(53.0), 3) ? ({ const Value t195563 = l_87945; ({ const Value t195564[] = {X_87942, z_87943, Value((-1.0)), Value(function(w14644, "", 0, {l_87945, X_87942, z_87943}, 2))}; invoke(t195563, NM(3238), SITE(128439), t195564, uint32_t(4)); }); }) : (less(z_87943, Value(45.0), 2) ? Value(({ Value t195567 = ({ const Value t195565 = w_87944; ({ const Value t195566[] = {X_87942}; invoke(t195565, NM(40), SITE(128440), t195566, uint32_t(1)); }); }); (num(t195567) - (0.06 * Jmin(1.0, (num(z_87943) - 30.0)))); })) : ({ const Value t195568[] = {({ const Value t195569 = w_87944; ({ const Value t195570[] = {X_87942}; invoke(t195569, NM(40), SITE(128441), t195570, uint32_t(1)); }); }), ({ const Value t195571 = l_87945; ({ const Value t195572[] = {X_87942, Value(53.0)}; invoke(t195571, NM(53), SITE(128442), t195572, uint32_t(2)); }); }), Value(((num(z_87943) - 45.0) / 8.0))}; call(G.mix3_225, undefined, t195568, uint32_t(3)); })));
}
// function 115093
Value w14698(const Call& c) { (void)c;   const double k_88324 = num(c.fn->held_()[0]);  Value v_88333 = c[0]; 
return Value((num(v_88333) * k_88324));
}
// W9 115356
Value f14746(Value e_88589, Value b_88583, Value a2_88582) { Globals& G = *now_; 
return listed({({ const Value t196905[] = {get(e_88589, NM(77), SITE(129621))}; call(G.toFro3_3884, undefined, t196905, uint32_t(1)); }), Value((equal(e_88589, b_88583) ? (0.5 * num(get(b_88583, NM(797), SITE(129622)))) : (0.5 * num(get(a2_88582, NM(797), SITE(129623))))))});
}
// function 115473
Value w14778(const Call& c) { (void)c;     Value i_88671 = c[0]; 
return Value(equal(get(i_88671, NM(56), SITE(129735)), TX(60)));
}
// R02 115589
Value w14800(const Call& c) { (void)c;   const Value at15_88759 = c.fn->held_()[0];  Value p_88770 = c[0]; Value o_88771 = c[1]; Value h4_88772 = c[2]; 
return ({ const Value t197348[] = {p_88770, o_88771, add(get(p_88770, NM(215), SITE(129997)), h4_88772)}; call(at15_88759, undefined, t197348, uint32_t(3)); });
}
// wooded 115864
Value w14856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_89087 = c[0]; Value S03_89088 = c[1]; Value S110_89089 = c[2]; Value tun_89090 = c[3]; Value all6_89091 = c[4]; Value RGN_89092 = c[5]; Value rl2_89093 = c[6]; 
Value w_89094 = get(self, NM(4), SITE(130348)); Value st4_89095 = get(self, NM(146), SITE(130349)); Value sd_89096 = get(w_89094, NM(131), SITE(130350)); Value g_89097 = ({ const Value t197754 = st4_89095; ({ const Value t197755[] = {Value(9.0), add(S03_89088, Value(50.0))}; invoke(t197754, NM(1695), SITE(130351), t197755, uint32_t(2)); }); });
if (!truthy(g_89097)) {
return undefined;
}
bool cedar_89098 = equal(get(get(w_89094, NM(78), SITE(130352)), NM(49), SITE(130353)), TX(136)); bool green4_89099 = (equal(get(get(w_89094, NM(78), SITE(130354)), NM(49), SITE(130355)), TX(42)) || equal(get(get(w_89094, NM(78), SITE(130356)), NM(49), SITE(130357)), TX(35))); Value thick_89100 = (cedar_89098 ? Value(0.85) : (green4_89099 ? Value((0.3 + (0.5 * num(({ const Value t197756[] = {({ const Value t197757[] = {add(S03_89088, Value(50.0))}; call(RGN_89092, undefined, t197757, uint32_t(1)); })}; call(G.clamp4_224, undefined, t197756, uint32_t(1)); }))))) : ({ const Value t197758[] = {Value((0.05 + (num(({ const Value t197759[] = {add(S03_89088, Value(50.0))}; call(RGN_89092, undefined, t197759, uint32_t(1)); })) * 0.6))), Value(0.0), Value(0.6)}; call(G.clamp4_224, undefined, t197758, uint32_t(3)); })));
for (Walk t197760(tun_89090); t197760.next();) { Value t_89101 = t197760.now();
{ Box* i_89102 = box(Value(std::ceil((({ double t197762 = Jmax(num(S03_89088), (num(get(t_89101, NM(77), SITE(130358))) - 12.0)); (t197762 - num(get(t_89101, NM(77), SITE(130359)))); }) / 8.0))));
for (bool t197761 = false;; t197761 = true) { if (t197761) { i_89102 = box(i_89102->v); (i_89102->v = Value((num(i_89102->v) + 1.0)));
 } if (!({ Value t197764 = ({ Value t197763 = get(t_89101, NM(77), SITE(130360)); add(t197763, Value((num(i_89102->v) * 8.0))); }); less(t197764, Value(Jmin(num(S110_89089), num(add(get(t_89101, NM(75), SITE(130361)), Value(12.0))))), 0); })) break;
{ Box* k_89103 = box(Value((-15.0)));
for (bool t197765 = false;; t197765 = true) { if (t197765) { k_89103 = box(k_89103->v); (k_89103->v = Value((num(k_89103->v) + 1.0)));
 } if (!less(k_89103->v, Value(15.0), 2)) break;
{
Value X_89105 = ({ Value t197767 = get(t_89101, NM(77), SITE(130362)); add(t197767, Value((num(({ Value t197766 = i_89102->v; add(t197766, Value((0.8 * (num(f14857(0.0, sd_89096, i_89102, k_89103, t_89101)) - 0.5)))); })) * 8.0))); }); double lat2_89106 = ((num(({ Value t197768 = k_89103->v; add(t197768, Value((0.8 * (num(f14857(1.0, sd_89096, i_89102, k_89103, t_89101)) - 0.5)))); })) * 10.5) - 3.0); double side7_89107 = ((lat2_89106 < 0.0) ? (-1.0) : 1.0);
if (((less(X_89105, S03_89088, 0) || less(X_89105, S110_89089, 3)) || less(({ const Value t197769 = get(out10_89087, NM(1696), SITE(130363)); truthy(t197769) ? t197769 : Value(0.0); }), Value(1400.0), 1))) {
continue;
}
double e_89108 = ({ double t197770 = (num(X_89105) - num(get(t_89101, NM(77), SITE(130364)))); Jmin(t197770, (num(get(t_89101, NM(75), SITE(130365))) - num(X_89105))); });
if (((e_89108 > 170.0) || ({ Value t197772 = f14857(2.0, sd_89096, i_89102, k_89103, t_89101); less(t197772, Value((num(thick_89100) * (0.55 + (0.9 * num(({ const Value t197771[] = {sd_89096, Value(1230.0), Value(((num(X_89105) / 40.0) + (lat2_89106 / 55.0)))}; call(G.noise_229, undefined, t197771, uint32_t(3)); })))))), 1); }))) {
continue;
}
Value p_89109 = ({ const Value t197773 = self; ({ const Value t197774[] = {X_89105, out10_89087}; invoke(t197773, NM(188), SITE(130366), t197774, uint32_t(2)); }); }); Value edge5_89110 = ((side7_89107 < 0.0) ? get(p_89109, NM(1688), SITE(130367)) : get(p_89109, NM(1689), SITE(130368))); double o_89111 = std::fabs(lat2_89106);
if (truthy(({ const bool t197778 = ((less(Value(o_89111), add(edge5_89110, Value(7.0)), 0) && (e_89108 < 7.0)) || ((e_89108 < 1.0) && less(Value(o_89111), add(edge5_89110, Value(12.0)), 0))); t197778 ? Value(t197778) : ({ const Value t197777 = lengthOf(rl2_89093, SITE(130369)); !truthy(t197777) ? t197777 : Value(less(({ const Value t197775 = get(self, NM(1096), SITE(130370)); ({ const Value t197776[] = {rl2_89093, X_89105, Value((30.0 - lat2_89106))}; invoke(t197775, NM(193), SITE(130371), t197776, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
double h4_89112 = ({ Value t197783 = (less(Value(o_89111), add(edge5_89110, Value(0.6)), 0) ? ({ const Value t197779 = self; ({ const Value t197780[] = {p_89109, X_89105}; invoke(t197779, NM(499), SITE(130372), t197780, uint32_t(2)); }); }) : ({ const Value t197781 = self; ({ const Value t197782[] = {p_89109, Value(side7_89107), Value(o_89111), X_89105}; invoke(t197781, NM(1194), SITE(130373), t197782, uint32_t(4)); }); })); (num(t197783) - (less(Value(o_89111), add(edge5_89110, Value(14.0)), 0) ? 0.6 : 0.0)); });
if ((less(Value(h4_89112), add(get(p_89109, NM(215), SITE(130374)), Value(2.0)), 0) || ((side7_89107 < 0.0) && !equal(({ const Value t197784 = self; ({ const Value t197785[] = {X_89105, ({ const Value t197786 = self; ({ const Value t197787[] = {p_89109, Value(lat2_89106)}; invoke(t197786, NM(1697), SITE(130375), t197787, uint32_t(2)); }); }), Value(h4_89112)}; invoke(t197784, NM(1497), SITE(130376), t197785, uint32_t(3)); }); }), null)))) {
continue;
}
bool leafy_89113 = less(f14857(4.0, sd_89096, i_89102, k_89103, t_89101), Value(0.4), 0); Value q0_89114 = (cedar_89098 ? made(SHAPE(2068), {(leafy_89113 ? (less(f14857(5.0, sd_89096, i_89102, k_89103, t_89101), Value(0.7), 0) ? TX(8660) : TX(2302)) : TX(2372)), f14857(6.0, sd_89096, i_89102, k_89103, t_89101), Value(double(i32(num(k_89103->v)) & i32(1.0))), Value((leafy_89113 ? (9.0 + (5.0 * num(f14857(7.0, sd_89096, i_89102, k_89103, t_89101)))) : (14.0 + (7.0 * num(f14857(7.0, sd_89096, i_89102, k_89103, t_89101))))))}) : ({ const Value t197793 = ({ const Value t197788[] = {Value(({ double t197789 = Jround((num(X_89105) / 9.0)); (t197789 + (num(k_89103->v) * 31.0)); }))}; call(g_89097, undefined, t197788, uint32_t(1)); }); truthy(t197793) ? t197793 : ({ const bool t197792 = green4_89099; !t197792 ? Value(t197792) : ({ const Value t197790[] = {Value((({ double t197791 = Jround((num(X_89105) / 9.0)); (t197791 + (num(k_89103->v) * 31.0)); }) + 977.0))}; call(g_89097, undefined, t197790, uint32_t(1)); }); }); }));
if (!truthy(q0_89114)) {
continue;
}
Value q2_89115 = ({ const Value t197794 = st4_89095; ({ const Value t197795[] = {get(q0_89114, NM(64), SITE(130377)), Value(std::floor((num(get(q0_89114, NM(946), SITE(130378))) * 4.0))), Value(double(i32(num(get(q0_89114, NM(371), SITE(130379)))) & i32(1.0))), ({ Value t197797 = (less(get(self, NM(347), SITE(130380)), Value(0.25), 1) ? TX(2142) : TX(2)); add(t197797, ({ const Value t197796 = get(st4_89095, NM(1370), SITE(130381)); truthy(t197796) ? t197796 : TX(2); })); })}; invoke(t197794, NM(276), SITE(130382), t197795, uint32_t(4)); }); }); double T5_89116 = ({ Value t197798 = get(q0_89114, NM(444), SITE(130383)); (num(t197798) * (0.75 + (0.4 * num(f14857(3.0, sd_89096, i_89102, k_89103, t_89101))))); }); double half5_89117 = ((T5_89116 * 0.5) / num(get(q2_89115, NM(192), SITE(130384)))); Value lb_89118 = ({ const Value t197799[] = {p_89109, Value(lat2_89106)}; call(G.bow2_3389, undefined, t197799, uint32_t(2)); }); Value x_89119 = ({ Value t197800 = get(p_89109, NM(7), SITE(130385)); add(t197800, Value((num(get(p_89109, NM(154), SITE(130386))) * num(lb_89118)))); }); Value z_89120 = ({ Value t197801 = get(p_89109, NM(133), SITE(130387)); add(t197801, Value((num(get(p_89109, NM(140), SITE(130388))) * num(lb_89118)))); }); double y02_89121 = (({ double t197802 = (h4_89112 - num(get(out10_89087, NM(8), SITE(130389)))); (t197802 - ((T5_89116 * 0.06) / num(get(q2_89115, NM(192), SITE(130390))))); }) - 0.3); double y12_89122 = (y02_89121 + (T5_89116 / num(get(q2_89115, NM(192), SITE(130391))))); Value u0_89123 = add(get(q2_89115, NM(878), SITE(130392)), Value(0.001)); Value u1_89124 = add(get(q2_89115, NM(878), SITE(130393)), Value(0.124)); Value v0_89125 = add(get(q2_89115, NM(182), SITE(130394)), Value(0.124)); Value v1_89126 = add(get(q2_89115, NM(182), SITE(130395)), Value(0.001)); Value a2_89127 = listed({Value((num(x_89119) - (num(get(p_89109, NM(154), SITE(130396))) * half5_89117))), Value(y02_89121), Value((num(z_89120) - (num(get(p_89109, NM(140), SITE(130397))) * half5_89117)))}); Value b_89128 = listed({add(x_89119, Value((num(get(p_89109, NM(154), SITE(130398))) * half5_89117))), Value(y02_89121), add(z_89120, Value((num(get(p_89109, NM(140), SITE(130399))) * half5_89117)))});
(void)({ const Value t197804 = add(({ const Value t197803 = get(out10_89087, NM(1696), SITE(130400)); truthy(t197803) ? t197803 : Value(0.0); }), Value(1.0)); set(out10_89087, NM(1696), t197804, SITE(130401)); t197804; });
(void)({ const Value t197805 = all6_89091; ({ const Value t197806[] = {listed({X_89105, ({ Arr* t197807 = array(24); spread(t197807, a2_89127); t197807->push(u0_89123); t197807->push(v0_89125); spread(t197807, b_89128); t197807->push(u1_89124); t197807->push(v0_89125); t197807->push(element(b_89128, 0.0)); t197807->push(Value(y12_89122)); t197807->push(element(b_89128, 2.0)); t197807->push(u1_89124); t197807->push(v1_89126); spread(t197807, a2_89127); t197807->push(u0_89123); t197807->push(v0_89125); t197807->push(element(b_89128, 0.0)); t197807->push(Value(y12_89122)); t197807->push(element(b_89128, 2.0)); t197807->push(u1_89124); t197807->push(v1_89126); t197807->push(element(a2_89127, 0.0)); t197807->push(Value(y12_89122)); t197807->push(element(a2_89127, 2.0)); t197807->push(u0_89123); t197807->push(v1_89126); Value{t197807}; })})}; invoke(t197805, NM(2), SITE(130402), t197806, uint32_t(1)); }); });
}
} }
} }
}
return undefined;
}
// function 116058
Value w14884(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_89304 = c.fn->held_()[0];  Value x_89320 = c[0]; 
return Value(({ Value t198562 = ({ const Value t198558 = get(self, NM(4), SITE(131281)); ({ const Value t198559[] = {add(add(get(i_89304, NM(1828), SITE(131282)), Value(25.0)), x_89320)}; invoke(t198558, NM(40), SITE(131283), t198559, uint32_t(1)); }); }); (num(t198562) - num(({ const Value t198560 = get(self, NM(4), SITE(131284)); ({ const Value t198561[] = {add(get(i_89304, NM(1828), SITE(131285)), Value(25.0))}; invoke(t198560, NM(40), SITE(131286), t198561, uint32_t(1)); }); }))); }));
}
// up6 117060
double f14985(Value e_90016) { 
return ({ double t199951 = ({ Value t199950 = get(e_90016, NM(642), SITE(132788)); (num(t199950) - num(get(e_90016, NM(13), SITE(132789)))); }); (t199951 / num(get(e_90016, NM(3285), SITE(132790)))); });
}
// function 117199
Value w15015(const Call& c) { (void)c;     Value __90126 = c[0]; Value i_90127 = c[1]; 
return Value(double(i32(num(i_90127)) & i32(1.0)));
}
// norm2 118419
Value w15032(const Call& c) { (void)c;     Value v_90186 = c[0]; 
double g_90187 = num(({ const Value t200258 = ({ const Value t200256 = global(NM(14), SITE(132980)); ({ Arr* t200257 = array(1); spread(t200257, v_90186); const Value t200257r = invoke(t200256, NM(1778), SITE(132981), t200257->a, uint32_t(t200257->n)); keep(t200257); t200257r; }); }); truthy(t200258) ? t200258 : Value(1.0); }));
return ({ const Value t200259 = v_90186; ({ const Value t200260[] = {Value(function(w15033, "", 1, {Value(g_90187)}, 2))}; invoke(t200259, NM(16), SITE(132982), t200260, uint32_t(1)); }); });
}
// back 119449
Value w15122(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90461 = c[0]; 
(void)({ const Value t201135 = P15_90461; ({ const Value t201136[] = {({ const Value t201137[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx_3923, undefined, t201137, uint32_t(5)); }), Value(0.6), TX(2577), Value(0.5)}; invoke(t201135, NM(198), SITE(133253), t201136, uint32_t(4)); }); });
(void)({ const Value t201138[] = {P15_90461, ({ const Value t201139[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx_3923, undefined, t201139, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one6_3966, undefined, t201138, uint32_t(5)); });
(void)({ const Value t201140 = P15_90461; ({ const Value t201141[] = {({ const Value t201142[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx_3923, undefined, t201142, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t201140, NM(196), SITE(133254), t201141, uint32_t(3)); }); });
(void)({ const Value t201143 = P15_90461; ({ const Value t201144[] = {TX(9009), Value(0.5), TX(1477), Value(0.3)}; invoke(t201143, NM(198), SITE(133255), t201144, uint32_t(4)); }); });
(void)({ const Value t201145 = P15_90461; ({ const Value t201146[] = {({ const Value t201147[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx_3923, undefined, t201147, uint32_t(5)); }), Value(0.8), TX(2577), Value(0.7)}; invoke(t201145, NM(198), SITE(133256), t201146, uint32_t(4)); }); });
(void)({ const Value t201148 = P15_90461; ({ const Value t201149[] = {({ const Value t201150[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx_3923, undefined, t201150, uint32_t(5)); }), TX(2555)}; invoke(t201148, NM(196), SITE(133257), t201149, uint32_t(2)); }); });
(void)({ const Value t201151[] = {P15_90461, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_3967, undefined, t201151, uint32_t(6)); });
for (Walk t201152(listed({Value(146.0), Value(164.0)})); t201152.next();) { Value y_90462 = t201152.now();
{
(void)({ const Value t201153 = P15_90461; ({ const Value t201154[] = {glue({TX(9010), y_90462, TX(9011), y_90462}), Value(2.4), TX(2594), Value(1.0)}; invoke(t201153, NM(198), SITE(133258), t201154, uint32_t(4)); }); });
(void)({ const Value t201155 = P15_90461; ({ const Value t201156[] = {glue({TX(9010), Value((num(y_90462) - 1.0)), TX(9011), Value((num(y_90462) - 1.0))}), Value(0.5), TX(1477), Value(0.4)}; invoke(t201155, NM(198), SITE(133259), t201156, uint32_t(4)); }); });
}
}
(void)({ const Value t201157[] = {P15_90461, Value(48.0), Value(74.0), TX(2577), Value(114.0), Value(104.0)}; call(G.bump2_7079, undefined, t201157, uint32_t(6)); });
for (Walk t201158(listed({listed({TX(1905), Value(103.0)}), listed({TX(46), Value(92.0)}), listed({TX(2569), Value(81.0)})})); t201158.next();) { const Value t201159 = listOf(t201158.now()); Value k_90463 = element(t201159, 0.0); Value y_90464 = element(t201159, 1.0);
(void)({ const Value t201160 = P15_90461; ({ const Value t201161[] = {k_90463, ({ const Value t201162[] = {Value(103.0), y_90464, Value(4.6)}; call(G.ov_3924, undefined, t201162, uint32_t(3)); })}; invoke(t201160, NM(272), SITE(133260), t201161, uint32_t(2)); }); });
}
for (Walk t201163(listed({Value(103.0), Value(92.0), Value(81.0)})); t201163.next();) { Value y_90465 = t201163.now();
(void)({ const Value t201164 = P15_90461; ({ const Value t201165[] = {({ const Value t201166[] = {Value(103.0), y_90465, Value(5.4)}; call(G.ov_3924, undefined, t201166, uint32_t(3)); }), Value(0.9), TX(2555), Value(0.9)}; invoke(t201164, NM(1855), SITE(133261), t201165, uint32_t(4)); }); });
}
(void)({ const Value t201167[] = {P15_90461, Value(62.0), TX(2572)}; call(G.plate5_7080, undefined, t201167, uint32_t(3)); });
(void)({ const Value t201168 = P15_90461; ({ const Value t201169[] = {({ const Value t201170[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx_3923, undefined, t201170, uint32_t(5)); }), TX(8930)}; invoke(t201168, NM(121), SITE(133262), t201169, uint32_t(2)); }); });
(void)({ const Value t201171 = P15_90461; ({ const Value t201172[] = {TX(1475), ({ const Value t201173[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx_3923, undefined, t201173, uint32_t(5)); })}; invoke(t201171, NM(272), SITE(133263), t201172, uint32_t(2)); }); });
(void)({ const Value t201174 = P15_90461; ({ const Value t201175[] = {({ const Value t201176[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx_3923, undefined, t201176, uint32_t(5)); }), TX(45)}; invoke(t201174, NM(121), SITE(133264), t201175, uint32_t(2)); }); });
(void)({ const Value t201177[] = {P15_90461, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe2_3938, undefined, t201177, uint32_t(4)); });
return undefined;
}
// nose 120117
Value w15169(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90575 = c[0]; 
Value s2_90576 = ({ const Value t201951[] = {P15_90575, made(SHAPE(699), {TX(9)})}; call(G.drv_3935, undefined, t201951, uint32_t(2)); });
(void)({ const Value t201952 = P15_90575; ({ const Value t201953[] = {({ const Value t201954[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_3925, undefined, t201954, uint32_t(5)); }), Value(118.0), Value(135.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.45)})})}; invoke(t201952, NM(251), SITE(133476), t201953, uint32_t(4)); }); });
(void)({ const Value t201955 = P15_90575; ({ const Value t201956[] = {({ const Value t201957[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_3925, undefined, t201957, uint32_t(5)); }), Value(0.6), TX(2550), Value(0.7)}; invoke(t201955, NM(198), SITE(133477), t201956, uint32_t(4)); }); });
(void)({ const Value t201958[] = {P15_90575, ({ const Value t201959[] = {Value((-80.0)), Value(136.0), Value(80.0), Value(220.0)}; call(G.bx_3923, undefined, t201959, uint32_t(4)); }), Value(function(w15170, "", 0, {P15_90575, s2_90576}, 2))}; call(G.inside10_3930, undefined, t201958, uint32_t(3)); });
(void)({ const Value t201960 = P15_90575; ({ const Value t201961[] = {({ const Value t201962[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_3925, undefined, t201962, uint32_t(5)); }), Value(2.4), TX(2555), Value(1.0)}; invoke(t201960, NM(198), SITE(133478), t201961, uint32_t(4)); }); });
(void)({ const Value t201963 = P15_90575; ({ const Value t201964[] = {({ const Value t201965[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_3925, undefined, t201965, uint32_t(5)); }), listed({Value(140.0), Value(158.0), Value(168.0)}), Value(0.25)}; invoke(t201963, NM(196), SITE(133479), t201964, uint32_t(3)); }); });
Value g_90577 = ({ const Value t201966[] = {Value((-34.0)), Value(78.0), Value(34.0), Value(112.0), Value(3.0)}; call(G.bx_3923, undefined, t201966, uint32_t(5)); });
(void)({ const Value t201967[] = {P15_90575, g_90577, Value(78.0), Value(112.0)}; call(G.hole2_3948, undefined, t201967, uint32_t(4)); });
(void)({ const Value t201968[] = {P15_90575, Value(79.0), Value(111.0), Value(6.0), Value(32.0), Value(32.0), TX(2577), Value(0.8), Value(1.6)}; call(G.slats_3947, undefined, t201968, uint32_t(9)); });
(void)f4854(P15_90575, TX(202), Value(54.0), 96.0, 9.4, TX(2555), undefined);
(void)({ const Value t201969[] = {P15_90575, Value(77.0), Value(4.0), listed({listed({TX(1905), Value(102.0)})})}; call(G.discs_3985, undefined, t201969, uint32_t(4)); });
(void)({ const Value t201970 = P15_90575; ({ const Value t201971[] = {({ const Value t201972[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3923, undefined, t201972, uint32_t(5)); }), TX(2555)}; invoke(t201970, NM(196), SITE(133480), t201971, uint32_t(2)); }); });
(void)({ const Value t201973 = P15_90575; ({ const Value t201974[] = {({ const Value t201975[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3923, undefined, t201975, uint32_t(5)); }), Value(50.0), Value(66.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t201973, NM(251), SITE(133481), t201974, uint32_t(4)); }); });
(void)({ const Value t201976 = P15_90575; ({ const Value t201977[] = {TX(9058), Value(3.4), TX(2555), Value(1.0)}; invoke(t201976, NM(198), SITE(133482), t201977, uint32_t(4)); }); });
(void)({ const Value t201978 = P15_90575; ({ const Value t201979[] = {({ const Value t201980[] = {Value(20.0), Value(122.0), Value(8.0)}; call(G.ov_3924, undefined, t201980, uint32_t(3)); }), TX(2555)}; invoke(t201978, NM(121), SITE(133483), t201979, uint32_t(2)); }); });
(void)({ const Value t201981 = P15_90575; ({ const Value t201982[] = {({ const Value t201983[] = {Value(20.0), Value(122.0), Value(6.4)}; call(G.ov_3924, undefined, t201983, uint32_t(3)); }), TX(1648), Value(0.8)}; invoke(t201981, NM(121), SITE(133484), t201982, uint32_t(3)); }); });
(void)({ const Value t201984[] = {P15_90575, Value(58.0), TX(2572)}; call(G.plate5_7080, undefined, t201984, uint32_t(3)); });
(void)({ const Value t201985[] = {P15_90575, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2555)}; call(G.ears2_3939, undefined, t201985, uint32_t(6)); });
return undefined;
}
// tape 120692
Value w15214(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90653 = c[0]; Value x_90654 = c[1]; Value y02_90655 = c[2]; Value y12_90656 = c[3]; 
{ Value y_90657 = y02_90655;
for (; ({ Value t202585 = y_90657; less(t202585, Value((num(y12_90656) - 14.0)), 0); }); (void)(y_90657 = add(y_90657, Value(24.0)))) {
(void)({ const Value t202586 = P15_90653; ({ const Value t202587[] = {({ const Value t202588[] = {Value((num(x_90654) - 2.0)), y_90657, add(x_90654, Value(2.0)), add(y_90657, Value(16.0))}; call(G.bx_3923, undefined, t202588, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t202586, NM(121), SITE(133645), t202587, uint32_t(3)); }); });
} }
{ double q2_90658 = 6.0;
for (; ({ double t202590 = q2_90658; (t202590 < (num(x_90654) - 10.0)); }); (void)(q2_90658 = (q2_90658 + 24.0))) {
(void)({ const Value t202591 = P15_90653; ({ const Value t202592[] = {({ const Value t202593[] = {Value(q2_90658), Value((num(y12_90656) - 4.0)), Value((q2_90658 + 16.0)), y12_90656}; call(G.bx_3923, undefined, t202593, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t202591, NM(121), SITE(133646), t202592, uint32_t(3)); }); });
} }
return undefined;
}
// nose 121161
Value w15250(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90739 = c[0]; 
(void)({ const Value t202963 = P15_90739; ({ const Value t202964[] = {({ const Value t202965[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx_3923, undefined, t202965, uint32_t(4)); }), TX(1477), Value(0.12)}; invoke(t202963, NM(196), SITE(133759), t202964, uint32_t(3)); }); });
(void)f4891(P15_90739, made(SHAPE(2114), {Value(121.0), Value(48.0), Value(296.0), TX(2607), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(2555)}), ({ const Value t202966[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_4008, undefined, t202966, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t202967[] = {P15_90739, Value(92.0), Value(284.0), TX(1479)}; call(G.tops_4002, undefined, t202967, uint32_t(4)); });
return undefined;
}
// back 121403
Value w15267(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90789 = c[0]; 
(void)f4878(P15_90789, 117.0, 114.0, 364.0, made(SHAPE(2110), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t203219[] = {P15_90789, ({ const Value t203220[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3923, undefined, t203220, uint32_t(5)); }), Value(function(w15268, "", 0, {P15_90789}, 2))}; call(G.inside10_3930, undefined, t203219, uint32_t(3)); });
(void)({ const Value t203221 = P15_90789; ({ const Value t203222[] = {({ const Value t203223[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3923, undefined, t203223, uint32_t(5)); }), Value(2.4), TX(1476), Value(0.9)}; invoke(t203221, NM(198), SITE(133844), t203222, uint32_t(4)); }); });
(void)({ const Value t203224 = P15_90789; ({ const Value t203225[] = {TX(9125), Value(1.4), TX(1477), Value(0.7)}; invoke(t203224, NM(198), SITE(133845), t203225, uint32_t(4)); }); });
{ double x_90797 = 10.0;
for (; (x_90797 < 120.0); (void)(x_90797 = (x_90797 + 20.0))) {
(void)({ const Value t203227 = P15_90789; ({ const Value t203228[] = {({ const Value t203229[] = {Value(x_90797), Value(368.0), Value(2.6)}; call(G.ov_3924, undefined, t203229, uint32_t(3)); }), TX(1479)}; invoke(t203227, NM(121), SITE(133846), t203228, uint32_t(2)); }); });
} }
{ double y_90798 = 122.0;
for (; (y_90798 < 360.0); (void)(y_90798 = (y_90798 + 20.0))) {
(void)({ const Value t203231 = P15_90789; ({ const Value t203232[] = {({ const Value t203233[] = {Value(120.6), Value(y_90798), Value(2.2)}; call(G.ov_3924, undefined, t203233, uint32_t(3)); }), TX(1479)}; invoke(t203231, NM(121), SITE(133847), t203232, uint32_t(2)); }); });
} }
Value d_90790 = ({ const Value t203234[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx_3923, undefined, t203234, uint32_t(5)); });
(void)({ const Value t203235 = P15_90789; ({ const Value t203236[] = {d_90790, TX(1476)}; invoke(t203235, NM(196), SITE(133848), t203236, uint32_t(2)); }); });
(void)({ const Value t203237 = P15_90789; ({ const Value t203238[] = {d_90790, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.4), TX(1628), Value(0.3)}), listed({Value(0.55), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t203237, NM(251), SITE(133849), t203238, uint32_t(4)); }); });
for (Walk t203239(listed({Value(58.0), Value(80.0), Value(102.0)})); t203239.next();) { Value x_90799 = t203239.now();
(void)f4854(P15_90789, (equal(x_90799, Value(58.0)) ? TX(2569) : (equal(x_90799, Value(80.0)) ? TX(1905) : TX(46))), x_90799, 86.0, 8.4, TX(2555), undefined);
}
{ double x_90800 = 10.0;
for (; (x_90800 < 120.0); (void)(x_90800 = (x_90800 + 16.0))) {
(void)({ const Value t203241 = P15_90789; ({ const Value t203242[] = {({ const Value t203243[] = {Value(x_90800), Value(67.0), Value(2.4)}; call(G.ov_3924, undefined, t203243, uint32_t(3)); }), TX(45)}; invoke(t203241, NM(121), SITE(133850), t203242, uint32_t(2)); }); });
} }
(void)({ const Value t203244 = P15_90789; ({ const Value t203245[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t203244, NM(600), SITE(133851), t203245, uint32_t(4)); }); });
(void)({ const Value t203246 = P15_90789; ({ const Value t203247[] = {({ const Value t203248[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx_3923, undefined, t203248, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t203246, NM(196), SITE(133852), t203247, uint32_t(2)); }); });
Value m3_90791 = ({ const Value t203249[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_3922, undefined, t203249, uint32_t(4)); });
(void)({ const Value t203250 = P15_90789; ({ const Value t203251[] = {m3_90791, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t203250, NM(121), SITE(133853), t203251, uint32_t(2)); }); });
(void)({ const Value t203252 = P15_90789; ({ const Value t203253[] = {m3_90791, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t203252, NM(1856), SITE(133854), t203253, uint32_t(4)); }); });
(void)({ const Value t203254 = P15_90789; ({ const Value t203255[] = {TX(9126), Value(1.4), TX(1476), Value(0.7)}; invoke(t203254, NM(1855), SITE(133855), t203255, uint32_t(4)); }); });
return undefined;
}
// function 124479
Value w15474(const Call& c) { (void)c;   const Value k_91461 = c.fn->held_()[0];  Value p_91464 = c[0]; 
if (equal(p_91464, TX(1445))) {
return p_91464;
}
Value h4_91465 = ({ const Value t207799 = p_91464; ({ const Value t207800[] = {TX(1450)}; invoke(t207799, NM(1089), SITE(135354), t207800, uint32_t(1)); }); }); const Value t207807 = listOf(({ const Value t207805 = ({ const Value t207803 = ({ const Value t207801 = p_91464; ({ const Value t207802[] = {TX(1450), TX(2)}; invoke(t207801, NM(1561), SITE(135355), t207802, uint32_t(2)); }); }); ({ const Value t207804[] = {TX(1)}; invoke(t207803, NM(20), SITE(135356), t207804, uint32_t(1)); }); }); ({ const Value t207806[] = {global(NM(1073), SITE(135357))}; invoke(t207805, NM(16), SITE(135358), t207806, uint32_t(1)); }); })); Value a2_91466 = element(t207807, 0.0); Value b_91467 = element(t207807, 1.0);
return glue({Value((num(a2_91466) * num(k_91461))), TX(1), b_91467, (truthy(h4_91465) ? TX(1450) : TX(2))});
}
// D10 125698
double f15523(Value m3_91818, Value n3_91819) { 
return ({ const double t210194 = ({ double t210193 = ({ Value t210191 = element(m3_91818, 0.0); (num(t210191) - num(element(n3_91819, 0.0))); }); Jhypot(t210193, ({ Value t210192 = element(m3_91818, 1.0); (num(t210192) - num(element(n3_91819, 1.0))); })); }); truthy(t210194) ? t210194 : 0.000001; });
}
// bonnet 128734
Value w15652(const Call& c) { (void)c;     Value P15_92506 = c[0]; 
(void)({ const Value t216034 = P15_92506; ({ const Value t216035[] = {TX(11304), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t216034, NM(251), SITE(138214), t216035, uint32_t(4)); }); });
(void)({ const Value t216036 = P15_92506; ({ const Value t216037[] = {TX(11305), Value(0.4), TX(2550), Value(0.6)}; invoke(t216036, NM(198), SITE(138215), t216037, uint32_t(4)); }); });
(void)({ const Value t216038 = P15_92506; ({ const Value t216039[] = {TX(11306), Value(0.4), TX(2550), Value(0.35)}; invoke(t216038, NM(198), SITE(138216), t216039, uint32_t(4)); }); });
(void)({ const Value t216040 = P15_92506; ({ const Value t216041[] = {TX(11307), Value(0.9), TX(1477), Value(1.0)}; invoke(t216040, NM(198), SITE(138217), t216041, uint32_t(4)); }); });
(void)({ const Value t216042 = P15_92506; ({ const Value t216043[] = {TX(11308), Value(0.9), TX(1477), Value(1.0)}; invoke(t216042, NM(198), SITE(138218), t216043, uint32_t(4)); }); });
return undefined;
}
// dash 129836
Value w15716(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92849 = c[0]; 
(void)({ const Value t217960[] = {P15_92849, TX(11687), Value((-27.0)), Value((-14.4))}; call(G.lid3_4174, undefined, t217960, uint32_t(4)); });
(void)({ const Value t217961 = P15_92849; ({ const Value t217962[] = {TX(11688), TX(1477)}; invoke(t217961, NM(196), SITE(138979), t217962, uint32_t(2)); }); });
(void)({ const Value t217963 = P15_92849; ({ const Value t217964[] = {TX(11689), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t217963, NM(251), SITE(138980), t217964, uint32_t(4)); }); });
(void)({ const Value t217965[] = {P15_92849, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent5_4171, undefined, t217965, uint32_t(6)); });
(void)({ const Value t217966 = P15_92849; ({ const Value t217967[] = {TX(11690), Value(0.5), TX(1477), Value(0.8)}; invoke(t217966, NM(198), SITE(138981), t217967, uint32_t(4)); }); });
(void)({ const Value t217968[] = {P15_92849, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_4172, undefined, t217968, uint32_t(4)); });
(void)({ const Value t217969 = P15_92849; ({ const Value t217970[] = {TX(11691), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t217969, NM(196), SITE(138982), t217970, uint32_t(2)); }); });
(void)({ const Value t217971 = P15_92849; ({ const Value t217972[] = {TX(11692), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t217971, NM(198), SITE(138983), t217972, uint32_t(4)); }); });
(void)({ const Value t217973[] = {P15_92849, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent5_4171, undefined, t217973, uint32_t(6)); });
(void)({ const Value t217974[] = {P15_92849, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent5_4171, undefined, t217974, uint32_t(6)); });
(void)({ const Value t217975 = P15_92849; ({ const Value t217976[] = {({ const Value t217977[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_4162, undefined, t217977, uint32_t(5)); }), TX(1477)}; invoke(t217975, NM(196), SITE(138984), t217976, uint32_t(2)); }); });
(void)({ const Value t217978 = P15_92849; ({ const Value t217979[] = {({ const Value t217980[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_4162, undefined, t217980, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t217978, NM(196), SITE(138985), t217979, uint32_t(3)); }); });
(void)({ const Value t217981 = P15_92849; ({ const Value t217982[] = {({ const Value t217983[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_4162, undefined, t217983, uint32_t(5)); }), TX(1477)}; invoke(t217981, NM(196), SITE(138986), t217982, uint32_t(2)); }); });
for (Walk t217984(listed({Value(53.0), Value(55.6), Value(58.2)})); t217984.next();) { Value x_92850 = t217984.now();
for (Walk t217985(listed({Value((-37.8)), Value((-35.6))})); t217985.next();) { Value y_92851 = t217985.now();
(void)({ const Value t217986 = P15_92849; ({ const Value t217987[] = {({ const Value t217988[] = {x_92850, y_92851, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_4162, undefined, t217988, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t217986, NM(196), SITE(138987), t217987, uint32_t(2)); }); });
}
}
for (Walk t217989(listed({Value(33.6), Value(45.0), Value(56.4)})); t217989.next();) { Value x_92852 = t217989.now();
(void)({ const Value t217990[] = {P15_92849, x_92852, Value((-44.6)), Value(2.8)}; call(G.knob_4172, undefined, t217990, uint32_t(4)); });
}
(void)({ const Value t217991 = P15_92849; ({ const Value t217992[] = {TX(11693), Value(0.5), TX(1477), Value(0.8)}; invoke(t217991, NM(198), SITE(138988), t217992, uint32_t(4)); }); });
(void)({ const Value t217993[] = {P15_92849, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent5_4171, undefined, t217993, uint32_t(6)); });
(void)({ const Value t217994[] = {P15_92849, Value(34.0), Value(17.6)}; call(G.mirror8_4175, undefined, t217994, uint32_t(3)); });
return undefined;
}
// front 131268
Value w15764(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93142 = c[0]; 
(void)({ const Value t220456 = P15_93142; ({ const Value t220457[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t220456, NM(568), SITE(139945), t220457, uint32_t(3)); }); });
(void)({ const Value t220458 = P15_93142; ({ const Value t220459[] = {TX(12183), TX(1477)}; invoke(t220458, NM(196), SITE(139946), t220459, uint32_t(2)); }); });
Value O2_93143 = ({ const Value t220460[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull5_4160, undefined, t220460, uint32_t(1)); });
(void)({ const Value t220461[] = {P15_93142, O2_93143, Value(90.75), Value(131.5), made(SHAPE(2132), {Value(0.45), Value(0.3)})}; call(G.shell3_4164, undefined, t220461, uint32_t(5)); });
(void)({ const Value t220462[] = {P15_93142, ({ const Value t220463[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull5_4160, undefined, t220463, uint32_t(1)); }), ({ const Value t220464[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_4160, undefined, t220464, uint32_t(1)); }), Value(97.0), Value(125.0), listed({listed({Value(16.0), Value(97.0), Value(22.0), Value(15.0)})})}; call(G.pane7_4165, undefined, t220462, uint32_t(6)); });
(void)({ const Value t220465 = P15_93142; ({ const Value t220466[] = {TX(12184), Value(1.0), TX(1477)}; invoke(t220465, NM(198), SITE(139947), t220466, uint32_t(3)); }); });
(void)({ const Value t220467 = P15_93142; ({ const Value t220468[] = {TX(12185), Value(1.0), TX(1477)}; invoke(t220467, NM(198), SITE(139948), t220468, uint32_t(3)); }); });
(void)({ const Value t220469 = P15_93142; ({ const Value t220470[] = {({ const Value t220471[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_4160, undefined, t220471, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(1409), Value(0.75)}), listed({Value(0.45), TX(1409), Value(0.35)}), listed({Value(1.0), TX(1470), Value(0.15)})})}; invoke(t220469, NM(251), SITE(139949), t220470, uint32_t(4)); }); });
(void)({ const Value t220472[] = {P15_93142, TX(12186), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.6)}), listed({Value(1.0), TX(1470), Value(0.35)})})}; call(G.side4_4168, undefined, t220472, uint32_t(5)); });
for (Walk t220473(listed({Value(1.0)})); t220473.next();) { Value x_93149 = t220473.now();
(void)({ const Value t220474 = P15_93142; ({ const Value t220475[] = {TX(12187), Value(0.5), TX(1470), Value(0.7)}; invoke(t220474, NM(1855), SITE(139950), t220475, uint32_t(4)); }); });
}
(void)({ const Value t220476 = P15_93142; ({ const Value t220477[] = {TX(12188), Value(0.95), TX(1477), Value(0.85)}; invoke(t220476, NM(198), SITE(139951), t220477, uint32_t(4)); }); });
(void)({ const Value t220478 = P15_93142; ({ const Value t220479[] = {TX(12189), Value(0.6), TX(1477), Value(0.75)}; invoke(t220478, NM(1855), SITE(139952), t220479, uint32_t(4)); }); });
(void)({ const Value t220480 = P15_93142; ({ const Value t220481[] = {TX(12190), Value(0.4), TX(2550), Value(0.55)}; invoke(t220480, NM(1855), SITE(139953), t220481, uint32_t(4)); }); });
(void)({ const Value t220482[] = {P15_93142, TX(12191), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.35), TX(1409), Value(0.5)}), listed({Value(0.7), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.4)})})}; call(G.side4_4168, undefined, t220482, uint32_t(5)); });
Value L3_93144 = TX(12192);
(void)({ const Value t220483 = P15_93142; ({ const Value t220484[] = {TX(12193), TX(1409), Value(0.45)}; invoke(t220483, NM(121), SITE(139954), t220484, uint32_t(3)); }); });
(void)({ const Value t220485 = P15_93142; ({ const Value t220486[] = {TX(12194), Value(0.4), TX(1470), Value(0.5)}; invoke(t220485, NM(1855), SITE(139955), t220486, uint32_t(4)); }); });
(void)({ const Value t220487 = P15_93142; ({ const Value t220488[] = {L3_93144, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t220487, NM(121), SITE(139956), t220488, uint32_t(2)); }); });
Value i_93145 = TX(12195);
(void)({ const Value t220489 = P15_93142; ({ const Value t220490[] = {i_93145, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t220489, NM(121), SITE(139957), t220490, uint32_t(2)); }); });
(void)({ const Value t220491 = P15_93142; ({ const Value t220492[] = {i_93145, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t220491, NM(1856), SITE(139958), t220492, uint32_t(4)); }); });
(void)({ const Value t220493 = P15_93142; ({ const Value t220494[] = {TX(12196), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t220493, NM(121), SITE(139959), t220494, uint32_t(2)); }); });
(void)({ const Value t220495 = P15_93142; ({ const Value t220496[] = {({ const Value t220497[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_4162, undefined, t220497, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t220495, NM(121), SITE(139960), t220496, uint32_t(2)); }); });
(void)({ const Value t220498 = P15_93142; ({ const Value t220499[] = {({ const Value t220500[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_4162, undefined, t220500, uint32_t(5)); }), Value(0.35), TX(1477), Value(0.6)}; invoke(t220498, NM(1855), SITE(139961), t220499, uint32_t(4)); }); });
(void)({ const Value t220501 = P15_93142; ({ const Value t220502[] = {({ const Value t220503[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_4163, undefined, t220503, uint32_t(3)); }), TX(1477)}; invoke(t220501, NM(121), SITE(139962), t220502, uint32_t(2)); }); });
(void)({ const Value t220504 = P15_93142; ({ const Value t220505[] = {TX(202), ({ const Value t220506[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_4163, undefined, t220506, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t220504, NM(272), SITE(139963), t220505, uint32_t(3)); }); });
if (!truthy(({ const Value t220507[] = {P15_93142, TX(202)}; call(G.on2_4166, undefined, t220507, uint32_t(2)); }))) {
(void)({ const Value t220508 = P15_93142; ({ const Value t220509[] = {({ const Value t220510[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_4163, undefined, t220510, uint32_t(3)); }), TX(1628), Value(0.7)}; invoke(t220508, NM(121), SITE(139964), t220509, uint32_t(3)); }); });
}
(void)({ const Value t220511 = P15_93142; ({ const Value t220512[] = {TX(8932), ({ const Value t220513[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_4163, undefined, t220513, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t220511, NM(272), SITE(139965), t220512, uint32_t(3)); }); });
(void)({ const Value t220514 = P15_93142; ({ const Value t220515[] = {({ const Value t220516[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_4163, undefined, t220516, uint32_t(3)); }), TX(1477), Value(0.5)}; invoke(t220514, NM(121), SITE(139966), t220515, uint32_t(3)); }); });
(void)({ const Value t220517 = P15_93142; ({ const Value t220518[] = {TX(1905), TX(12197), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t220517, NM(272), SITE(139967), t220518, uint32_t(3)); }); });
for (Walk t220519(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t220519.next();) { Value x_93150 = t220519.now();
(void)({ const Value t220520 = P15_93142; ({ const Value t220521[] = {glue({TX(1694), x_93150, TX(11095), add(x_93150, Value(0.6)), TX(12198)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t220520, NM(1855), SITE(139968), t220521, uint32_t(4)); }); });
}
(void)({ const Value t220522 = P15_93142; ({ const Value t220523[] = {TX(12199), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t220522, NM(1855), SITE(139969), t220523, uint32_t(4)); }); });
(void)({ const Value t220524 = P15_93142; ({ const Value t220525[] = {TX(12200), TX(1628), Value(0.22)}; invoke(t220524, NM(121), SITE(139970), t220525, uint32_t(3)); }); });
(void)({ const Value t220526 = P15_93142; ({ const Value t220527[] = {L3_93144, Value(0.5), TX(1477), Value(0.85)}; invoke(t220526, NM(1855), SITE(139971), t220527, uint32_t(4)); }); });
(void)({ const Value t220528 = P15_93142; ({ const Value t220529[] = {({ const Value t220530[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull5_4160, undefined, t220530, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.45), TX(1409), Value(0.25)}), listed({Value(0.8), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.0)})})}; invoke(t220528, NM(251), SITE(139972), t220529, uint32_t(4)); }); });
(void)({ const Value t220531 = P15_93142; ({ const Value t220532[] = {TX(12201), TX(1470), Value(0.55)}; invoke(t220531, NM(121), SITE(139973), t220532, uint32_t(3)); }); });
(void)({ const Value t220533 = P15_93142; ({ const Value t220534[] = {TX(12201), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(1409), Value(0.5)}), listed({Value(1.0), TX(1816), Value(0.3)})})}; invoke(t220533, NM(1856), SITE(139974), t220534, uint32_t(4)); }); });
(void)({ const Value t220535 = P15_93142; ({ const Value t220536[] = {TX(12202), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t220535, NM(1855), SITE(139975), t220536, uint32_t(4)); }); });
Value e_93146 = TX(12203);
(void)({ const Value t220537 = P15_93142; ({ const Value t220538[] = {e_93146, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(1470), Value(0.05)}), listed({Value(0.8), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1816), Value(0.7)})})}; invoke(t220537, NM(251), SITE(139976), t220538, uint32_t(4)); }); });
(void)({ const Value t220539 = P15_93142; ({ const Value t220540[] = {TX(12204), Value(0.4), TX(2550), Value(0.5)}; invoke(t220539, NM(1855), SITE(139977), t220540, uint32_t(4)); }); });
Value m3_93147 = TX(12205);
(void)({ const Value t220541 = P15_93142; ({ const Value t220542[] = {m3_93147, TX(1477)}; invoke(t220541, NM(196), SITE(139978), t220542, uint32_t(2)); }); });
for (Walk t220543(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t220543.next();) { const Value t220544 = listOf(t220543.now()); Value y_93151 = element(t220544, 0.0); Value x_93152 = element(t220544, 1.0);
(void)({ const Value t220545 = P15_93142; ({ const Value t220546[] = {glue({TX(1694), Value((-num(x_93152))), TX(1), add(y_93151, Value(0.4)), TX(12206), Value((num(y_93151) - 0.4)), TX(9120), Value((num(y_93151) - 0.4)), TX(220), x_93152, TX(1), add(y_93151, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t220545, NM(198), SITE(139979), t220546, uint32_t(4)); }); });
}
(void)({ const Value t220547 = P15_93142; ({ const Value t220548[] = {TX(12207), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t220547, NM(1855), SITE(139980), t220548, uint32_t(4)); }); });
(void)({ const Value t220549 = P15_93142; ({ const Value t220550[] = {TX(12208), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t220549, NM(1855), SITE(139981), t220550, uint32_t(4)); }); });
(void)({ const Value t220551 = P15_93142; ({ const Value t220552[] = {m3_93147, Value(0.5), TX(1477), Value(0.8)}; invoke(t220551, NM(198), SITE(139982), t220552, uint32_t(4)); }); });
Value b_93148 = TX(12209);
(void)({ const Value t220553 = P15_93142; ({ const Value t220554[] = {b_93148, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.6), TX(1409), Value(0.6)}), listed({Value(1.0), TX(1470), Value(0.3)})})}; invoke(t220553, NM(251), SITE(139983), t220554, uint32_t(4)); }); });
(void)({ const Value t220555 = P15_93142; ({ const Value t220556[] = {TX(12210), Value(0.35), TX(2550), Value(0.4)}; invoke(t220555, NM(198), SITE(139984), t220556, uint32_t(4)); }); });
(void)({ const Value t220557 = P15_93142; ({ const Value t220558[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t220557, NM(600), SITE(139985), t220558, uint32_t(4)); }); });
return undefined;
}
// draw 132797
Value w15823(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93601 = c[0]; 
(void)({ const Value t223065 = P15_93601; ({ const Value t223066[] = {({ const Value t223067[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_4130, undefined, t223067, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t223065, NM(198), SITE(140970), t223066, uint32_t(4)); }); });
(void)({ const Value t223068 = P15_93601; ({ const Value t223069[] = {({ const Value t223070[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_4130, undefined, t223070, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t223068, NM(198), SITE(140971), t223069, uint32_t(4)); }); });
(void)({ const Value t223071 = P15_93601; ({ const Value t223072[] = {({ const Value t223073[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_4130, undefined, t223073, uint32_t(3)); }), Value(0.5), TX(1477), Value(0.9)}; invoke(t223071, NM(198), SITE(140972), t223072, uint32_t(4)); }); });
{ double i_93602 = 0.0;
for (; (i_93602 < 52.0); (i_93602 = (i_93602 + 1.0))) {
{
double a2_93603 = (i_93602 * 0.1208);
(void)({ const Value t223075 = P15_93601; ({ const Value t223076[] = {glue({TX(1694), ({ const Value t223077 = Value((14.9 * std::cos(a2_93603))); ({ const Value t223078[] = {Value(2.0)}; invoke(t223077, NM(189), SITE(140973), t223078, uint32_t(1)); }); }), TX(1), ({ const Value t223079 = Value((14.9 * std::sin(a2_93603))); ({ const Value t223080[] = {Value(2.0)}; invoke(t223079, NM(189), SITE(140974), t223080, uint32_t(1)); }); }), TX(2547), ({ const Value t223081 = Value((15.5 * std::cos(a2_93603))); ({ const Value t223082[] = {Value(2.0)}; invoke(t223081, NM(189), SITE(140975), t223082, uint32_t(1)); }); }), TX(1), ({ const Value t223083 = Value((15.5 * std::sin(a2_93603))); ({ const Value t223084[] = {Value(2.0)}; invoke(t223083, NM(189), SITE(140976), t223084, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t223075, NM(198), SITE(140977), t223076, uint32_t(4)); }); });
}
} }
for (Walk t223085(listed({Value(4.0), Value(176.0), Value(270.0)})); t223085.next();) { Value a2_93604 = t223085.now();
{
double c2_93605 = std::cos(((num(a2_93604) * M_PI) / 180.0)); double s2_93606 = std::sin(((num(a2_93604) * M_PI) / 180.0)); Value S37_93608 = glue({TX(1694), f15824(4.0, 3.4, c2_93605, s2_93606), TX(2547), f15824(10.0, 2.3, c2_93605, s2_93606), TX(2547), f15824(15.0, 2.8, c2_93605, s2_93606), TX(2547), f15824(15.0, (-2.8), c2_93605, s2_93606), TX(2547), f15824(10.0, (-2.3), c2_93605, s2_93606), TX(2547), f15824(4.0, (-3.4), c2_93605, s2_93606), TX(2548)});
(void)({ const Value t223086 = P15_93601; ({ const Value t223087[] = {S37_93608, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t223086, NM(196), SITE(140978), t223087, uint32_t(2)); }); });
(void)({ const Value t223088 = P15_93601; ({ const Value t223089[] = {S37_93608, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t223088, NM(198), SITE(140979), t223089, uint32_t(4)); }); });
(void)({ const Value t223090 = P15_93601; ({ const Value t223091[] = {glue({TX(1694), f15824(8.0, 1.0, c2_93605, s2_93606), TX(2547), f15824(13.4, 1.3, c2_93605, s2_93606), TX(2547), f15824(13.4, (-1.3), c2_93605, s2_93606), TX(2547), f15824(8.0, (-1.0), c2_93605, s2_93606), TX(2548)}), TX(1477)}; invoke(t223090, NM(196), SITE(140980), t223091, uint32_t(2)); }); });
}
}
(void)({ const Value t223092 = P15_93601; ({ const Value t223093[] = {({ const Value t223094[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_4130, undefined, t223094, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t223092, NM(196), SITE(140981), t223093, uint32_t(2)); }); });
(void)({ const Value t223095 = P15_93601; ({ const Value t223096[] = {({ const Value t223097[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_4130, undefined, t223097, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t223095, NM(251), SITE(140982), t223096, uint32_t(4)); }); });
(void)({ const Value t223098 = P15_93601; ({ const Value t223099[] = {({ const Value t223100[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_4130, undefined, t223100, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.9)}; invoke(t223098, NM(198), SITE(140983), t223099, uint32_t(4)); }); });
(void)({ const Value t223101 = P15_93601; ({ const Value t223102[] = {({ const Value t223103[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_4131, undefined, t223103, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t223101, NM(196), SITE(140984), t223102, uint32_t(2)); }); });
(void)({ const Value t223104 = P15_93601; ({ const Value t223105[] = {({ const Value t223106[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_4131, undefined, t223106, uint32_t(5)); }), Value(0.2), TX(2594), Value(0.7)}; invoke(t223104, NM(198), SITE(140985), t223105, uint32_t(4)); }); });
return undefined;
}
// gap2 134983
Value w15906(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94123 = c[0]; Value L3_94124 = c[1]; Value X_94125 = c[2]; Value t227214 = c[3]; if (t227214.undef()) t227214 = Value(object()); const Value t227215 = t227214; needObject(t227215); Value t227216 = get(t227215, NM(3314), SITE(142430)); if (t227216.undef()) t227216 = Value(0.8); Value f0_94126 = t227216; Value t227217 = get(t227215, NM(3315), SITE(142431)); if (t227217.undef()) t227217 = Value(0.74); Value f1_94127 = t227217; Value t227218 = get(t227215, NM(231), SITE(142432)); if (t227218.undef()) t227218 = Value(10.0); Value e_94128 = t227218; Value t227219 = get(t227215, NM(152), SITE(142433)); if (t227219.undef()) t227219 = Value(14.0); Value r_94129 = t227219; Value t227220 = get(t227215, NM(1849), SITE(142434)); if (t227220.undef()) t227220 = Value(4.0); Value bow4_94130 = t227220; Value t227221 = get(t227215, NM(8), SITE(142435)); if (t227221.undef()) t227221 = Value(0.0); Value y_94131 = t227221; Value t227222 = get(t227215, NM(4), SITE(142436)); if (t227222.undef()) t227222 = Value(0.7); Value w_94132 = t227222; Value t227223 = get(t227215, NM(120), SITE(142437)); if (t227223.undef()) t227223 = Value(0.85); Value a2_94133 = t227223; 
double y12_94134 = (num(L3_94124) - num(e_94128)); double x02_94135 = (num(({ const Value t227224[] = {add(y_94131, Value(2.0))}; call(X_94125, undefined, t227224, uint32_t(1)); })) * num(f0_94126)); double x12_94136 = (num(({ const Value t227225[] = {Value((y12_94134 - num(r_94129)))}; call(X_94125, undefined, t227225, uint32_t(1)); })) * num(f1_94127));
(void)({ const Value t227226 = P15_94123; ({ const Value t227227[] = {glue({TX(1694), ({ const Value t227228[] = {Value(x02_94135)}; call(G.N5_4247, undefined, t227228, uint32_t(1)); }), TX(1), y_94131, TX(2571), ({ const Value t227229[] = {Value(x02_94135)}; call(G.N5_4247, undefined, t227229, uint32_t(1)); }), TX(1), ({ const Value t227230[] = {add(y_94131, Value(((y12_94134 - num(y_94131)) * 0.4)))}; call(G.N5_4247, undefined, t227230, uint32_t(1)); }), TX(220), ({ const Value t227231[] = {Value((x12_94136 * 1.01))}; call(G.N5_4247, undefined, t227231, uint32_t(1)); }), TX(1), ({ const Value t227232[] = {Value((y12_94134 - (num(r_94129) * 2.4)))}; call(G.N5_4247, undefined, t227232, uint32_t(1)); }), TX(220), ({ const Value t227233[] = {Value(x12_94136)}; call(G.N5_4247, undefined, t227233, uint32_t(1)); }), TX(1), ({ const Value t227234[] = {Value((y12_94134 - num(r_94129)))}; call(G.N5_4247, undefined, t227234, uint32_t(1)); }), TX(8934), ({ const Value t227235[] = {Value((x12_94136 * 0.985))}; call(G.N5_4247, undefined, t227235, uint32_t(1)); }), TX(1), ({ const Value t227236[] = {Value((y12_94134 - 1.0))}; call(G.N5_4247, undefined, t227236, uint32_t(1)); }), TX(220), ({ const Value t227237[] = {Value((x12_94136 - num(r_94129)))}; call(G.N5_4247, undefined, t227237, uint32_t(1)); }), TX(1), ({ const Value t227238[] = {Value(y12_94134)}; call(G.N5_4247, undefined, t227238, uint32_t(1)); }), TX(8934), ({ const Value t227239[] = {Value((x12_94136 * 0.4))}; call(G.N5_4247, undefined, t227239, uint32_t(1)); }), TX(1), ({ const Value t227240[] = {add(Value(y12_94134), bow4_94130)}; call(G.N5_4247, undefined, t227240, uint32_t(1)); }), TX(2602), ({ const Value t227241[] = {add(Value(y12_94134), bow4_94130)}; call(G.N5_4247, undefined, t227241, uint32_t(1)); })}), w_94132, TX(1477), a2_94133}; invoke(t227226, NM(1855), SITE(142438), t227227, uint32_t(4)); }); });
if (truthy(get(get(P15_94123, NM(137), SITE(142439)), NM(398), SITE(142440)))) {
{
double b_94137 = (num(w_94132) * 0.75);
(void)({ const Value t227242 = P15_94123; ({ const Value t227243[] = {glue({TX(1694), ({ const Value t227244[] = {Value((x02_94135 - b_94137))}; call(G.N5_4247, undefined, t227244, uint32_t(1)); }), TX(1), y_94131, TX(2571), ({ const Value t227245[] = {Value((x02_94135 - b_94137))}; call(G.N5_4247, undefined, t227245, uint32_t(1)); }), TX(1), ({ const Value t227246[] = {add(y_94131, Value(((y12_94134 - num(y_94131)) * 0.4)))}; call(G.N5_4247, undefined, t227246, uint32_t(1)); }), TX(220), ({ const Value t227247[] = {Value(((x12_94136 * 1.01) - b_94137))}; call(G.N5_4247, undefined, t227247, uint32_t(1)); }), TX(1), ({ const Value t227248[] = {Value((y12_94134 - (num(r_94129) * 2.4)))}; call(G.N5_4247, undefined, t227248, uint32_t(1)); }), TX(220), ({ const Value t227249[] = {Value((x12_94136 - b_94137))}; call(G.N5_4247, undefined, t227249, uint32_t(1)); }), TX(1), ({ const Value t227250[] = {Value((y12_94134 - num(r_94129)))}; call(G.N5_4247, undefined, t227250, uint32_t(1)); }), TX(8934), ({ const Value t227251[] = {Value(((x12_94136 * 0.985) - b_94137))}; call(G.N5_4247, undefined, t227251, uint32_t(1)); }), TX(1), ({ const Value t227252[] = {Value(((y12_94134 - 1.0) - b_94137))}; call(G.N5_4247, undefined, t227252, uint32_t(1)); }), TX(220), ({ const Value t227253[] = {Value((x12_94136 - num(r_94129)))}; call(G.N5_4247, undefined, t227253, uint32_t(1)); }), TX(1), ({ const Value t227254[] = {Value((y12_94134 - b_94137))}; call(G.N5_4247, undefined, t227254, uint32_t(1)); }), TX(8934), ({ const Value t227255[] = {Value((x12_94136 * 0.4))}; call(G.N5_4247, undefined, t227255, uint32_t(1)); }), TX(1), ({ const Value t227256[] = {Value((num(add(Value(y12_94134), bow4_94130)) - b_94137))}; call(G.N5_4247, undefined, t227256, uint32_t(1)); }), TX(2602), ({ const Value t227257[] = {Value((num(add(Value(y12_94134), bow4_94130)) - b_94137))}; call(G.N5_4247, undefined, t227257, uint32_t(1)); })}), Value(0.3), TX(1628), Value((truthy(({ const Value t227258[] = {P15_94123}; call(G.pale_4252, undefined, t227258, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t227242, NM(1855), SITE(142441), t227243, uint32_t(4)); }); });
}
}
return listed({Value(x12_94136), Value(y12_94134)});
}
// draw 135168
Value w15935(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94291 = c[0]; Value L3_94292 = c[1]; Value X_94293 = c[2]; 
(void)({ const Value t227588[] = {P15_94291, L3_94292, X_94293, made(SHAPE(2148), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain9_4263, undefined, t227588, uint32_t(4)); });
return undefined;
}
// function 136025
Value w16066(const Call& c) { (void)c;     Value o_94860 = c[0]; 
return made(SHAPE(2175), {get(get(o_94860, NM(135), SITE(143068)), NM(77), SITE(143069)), get(o_94860, NM(236), SITE(143070))});
}
// draw 136624
Value w16136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95092 = c[0]; Value w_95093 = c[1]; Value halls_95094 = c[2]; Value domes2_95095 = c[3]; Value s2_95096 = c[4]; Value time_95097 = c[5]; Value day17_95098 = c[6]; 
(void)({ const Value t229441 = listed({({ const Value t229438[] = {Value(255.0), Value(150.0), Value((num(day17_95098) * 0.75))}; call(G.mix3_225, undefined, t229438, uint32_t(3)); }), ({ const Value t229439[] = {Value(230.0), Value(166.0), Value((num(day17_95098) * 0.75))}; call(G.mix3_225, undefined, t229439, uint32_t(3)); }), ({ const Value t229440[] = {Value(188.0), Value(172.0), Value((num(day17_95098) * 0.75))}; call(G.mix3_225, undefined, t229440, uint32_t(3)); })}); set(self, NM(2733), t229441, SITE(143753)); t229441; });
Value L3_95099 = get(self, NM(186), SITE(143754)); Value T5_95100 = get(A3_95092, NM(1459), SITE(143755)); Value E2_95101 = get(A3_95092, NM(832), SITE(143756));
(void)({ const double t229442 = 0.0; set(L3_95099, NM(140), Value(t229442), SITE(143757)); t229442; });
(void)({ const Value t229443 = Value(array()); set(self, NM(273), t229443, SITE(143758)); t229443; });
for (Walk t229444(({ Arr* t229446 = array(2); spread(t229446, ({ const Value t229447 = halls_95094; ({ const Value t229448[] = {Value(function(w16137, "", 1, {}, 2))}; invoke(t229447, NM(16), SITE(143759), t229448, uint32_t(1)); }); })); spread(t229446, ({ const Value t229449 = domes2_95095; ({ const Value t229450[] = {Value(function(w16138, "", 1, {}, 2))}; invoke(t229449, NM(16), SITE(143760), t229450, uint32_t(1)); }); })); Value{t229446}; })); t229444.next();) { const Value t229445 = listOf(t229444.now()); Value q2_95104 = element(t229445, 0.0); Value hall5_95105 = element(t229445, 1.0);
{
Value a2_95106 = (truthy(hall5_95105) ? get(q2_95104, NM(120), SITE(143761)) : Value(({ Value t229451 = get(q2_95104, NM(1088), SITE(143762)); (num(t229451) - num(get(q2_95104, NM(115), SITE(143763)))); }))); Value b_95107 = (truthy(hall5_95105) ? get(q2_95104, NM(121), SITE(143764)) : ({ Value t229452 = get(q2_95104, NM(1088), SITE(143765)); add(t229452, get(q2_95104, NM(115), SITE(143766))); }));
if ((less(b_95107, Value((num(s2_95096) - 60.0)), 0) || less(a2_95106, add(s2_95096, Value(2400.0)), 1))) {
continue;
}
for (Walk t229453(listed({Value((-1.0)), Value(1.0)})); t229453.next();) { Value side7_95108 = t229453.now();
{
const Value t229455 = ({ const Value t229454[] = {w_95093, q2_95104, side7_95108}; call(G.linesOf_3685, undefined, t229454, uint32_t(3)); }); needObject(t229455); Value Q5_95109 = get(t229455, NM(1182), SITE(143767)); Value tubes2_95110 = get(t229455, NM(1074), SITE(143768)); Value tram2_95111 = get(t229455, NM(1636), SITE(143769)); Value run9_95112 = Value(function(w16139, "run9", 9, {Q5_95109, s2_95096, T5_95100, side7_95108, w_95093, E2_95101, hall5_95105, self}, 2));
for (Walk t229456(tubes2_95110); t229456.next();) { const Value t229457 = t229456.now(); needObject(t229457); Value z_95132 = get(t229457, NM(133), SITE(143770)); Value H6_95133 = get(t229457, NM(215), SITE(143771)); Value many4_95134 = get(t229457, NM(223), SITE(143772));
{
double a0_95135 = ({ Value t229460 = ({ const Value t229458 = Q5_95109; ({ const Value t229459[] = {z_95132}; invoke(t229458, NM(120), SITE(143773), t229459, uint32_t(1)); }); }); Jmax(num(t229460), num((truthy(hall5_95105) ? add(get(q2_95104, NM(120), SITE(143774)), Value(14.0)) : Value((-1000000000.0))))); }); double b0_95136 = ({ Value t229463 = ({ const Value t229461 = Q5_95109; ({ const Value t229462[] = {z_95132}; invoke(t229461, NM(121), SITE(143775), t229462, uint32_t(1)); }); }); Jmin(num(t229463), (truthy(hall5_95105) ? (num(get(q2_95104, NM(121), SITE(143776))) - 14.0) : 1000000000.0)); });
for (Walk t229464(({ const Value t229466[] = {Q5_95109, z_95132, time_95097, many4_95134}; call(G.tubesAt_2938, undefined, t229466, uint32_t(4)); })); t229464.next();) { const Value t229465 = t229464.now(); needObject(t229465); Value X_95137 = get(t229465, NM(108), SITE(143777)); Value d_95138 = get(t229465, NM(232), SITE(143778)); Value j_95139 = get(t229465, NM(371), SITE(143779));
(void)({ const Value t229467[] = {G.TUBE2_4320, z_95132, H6_95133, X_95137, d_95138, j_95139, Value(0.0), Value(a0_95135), Value(b0_95136)}; call(run9_95112, undefined, t229467, uint32_t(9)); });
}
}
}
if (truthy(({ const Value t229468 = tram2_95111; !truthy(t229468) ? t229468 : Value(less(side7_95108, Value(0.0), 0)); }))) {
{
Value z_95140 = tram2_95111; double a0_95141 = ({ Value t229471 = ({ const Value t229469 = Q5_95109; ({ const Value t229470[] = {z_95140}; invoke(t229469, NM(120), SITE(143780), t229470, uint32_t(1)); }); }); Jmax(num(t229471), num(add(a2_95106, Value(14.0)))); }); double b0_95142 = ({ Value t229474 = ({ const Value t229472 = Q5_95109; ({ const Value t229473[] = {z_95140}; invoke(t229472, NM(121), SITE(143781), t229473, uint32_t(1)); }); }); Jmin(num(t229474), (num(b_95107) - 14.0)); });
for (Walk t229475(({ const Value t229477[] = {Q5_95109, z_95140, time_95097}; call(G.tramsAt_2937, undefined, t229477, uint32_t(3)); })); t229475.next();) { const Value t229476 = t229475.now(); needObject(t229476); Value X_95143 = get(t229476, NM(108), SITE(143782)); Value d_95144 = get(t229476, NM(232), SITE(143783)); Value j_95145 = get(t229476, NM(371), SITE(143784));
(void)({ const Value t229478[] = {G.TRAM_4321, z_95140, Value(0.15), X_95143, d_95144, j_95145, Value((truthy(j_95145) ? (-G.TRACK2_3686) : G.TRACK2_3686)), Value(a0_95141), Value(b0_95142)}; call(run9_95112, undefined, t229478, uint32_t(9)); });
}
}
}
}
}
}
}
return get(L3_95099, NM(140), SITE(143785));
}
// function 138866
Value w16296(const Call& c) { Globals& G = *now_; (void)c;     Value o_96190 = c[0]; 
return ({ const Value t232109[] = {o_96190, Value(0.84)}; call(G.put5_4430, undefined, t232109, uint32_t(2)); });
}
// function 139274
Value w16338(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_96325 = c.fn->held_()[0];   
return f4505(self, st4_96325);
}
// body 139721
Value w16383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_96681 = c[0]; Value p_96682 = c[1]; Value a2_96683 = c[2]; Value pitch_96684 = c[3]; Value roll4_96685 = c[4]; Value lamps3_96686 = c[5]; Value K_96687 = c[6]; Value L3_96688 = c[7]; Value cheap_96689 = c[8]; Value bent2_96690 = c[9]; Value who4_96691 = c[10]; 
Value gl_96692 = get(self, NM(327), SITE(147398)); Value g_96693 = get(gl_96692, NM(251), SITE(147399)); Value e_96694 = get(self, NM(832), SITE(147400)); Value at15_96695 = listed({Value(({ Value t233712 = element(p_96682, 0.0); (num(t233712) - num(element(e_96694, 0.0))); })), Value(({ Value t233713 = element(p_96682, 1.0); (num(t233713) - num(element(e_96694, 1.0))); })), Value(({ Value t233714 = element(p_96682, 2.0); (num(t233714) - num(element(e_96694, 2.0))); }))}); Value turn5_96696 = ({ const Value t233715[] = {a2_96683, pitch_96684, roll4_96685}; call(G.turnOf2_3919, undefined, t233715, uint32_t(3)); }); Value sun_96697 = get(get(K_96687, NM(336), SITE(147401)), NM(277), SITE(147402));
if (truthy(get(self, NM(12), SITE(147403)))) {
{ double i_96700 = 0.0;
for (; (i_96700 < 3.0); (i_96700 = (i_96700 + 1.0))) {
(void)({ const Value t233717 = turn5_96696; const Value t233718 = Value(i_96700); const Value t233719 = element(t233717, t233718); const double t233720 = (num(t233719) * (-1.0)); put(t233717, t233718, Value(t233720)); t233720; });
} }
}
if (!equal(cheap_96689, Value(2.0))) {
{
(void)({ const Value t233721 = self; ({ const Value t233722[] = {at15_96695, turn5_96696, sh3_96681, Value((0.34 + (0.3 * num(get(L3_96688, NM(277), SITE(147404))))))}; invoke(t233721, NM(330), SITE(147405), t233722, uint32_t(4)); }); });
}
}
if (equal(cheap_96689, Value(3.0))) {
return undefined;
}
Value po_96698 = ({ const Value t233724 = self; Value t233723 = get(t233724, NM(3185), SITE(147406)); if (!truthy(t233723)) { t233723 = ({ const Value t233725[] = {Value(16.0)}; construct(global(NM(528), SITE(147408)), t233725, uint32_t(1)); }); set(t233724, NM(3185), t233723, SITE(147407)); } t233723; });
Value pc_96699 = ({ const Value t233727 = self; Value t233726 = get(t233727, NM(3431), SITE(147409)); if (!truthy(t233726)) { t233726 = listed({Value(1.0), Value(1.0), Value(1.0)}); set(t233727, NM(3431), t233726, SITE(147410)); } t233726; });
(void)({ const Value t233728 = po_96698; ({ const Value t233729[] = {Value(0.0)}; invoke(t233728, NM(176), SITE(147411), t233729, uint32_t(1)); }); });
(void)({ const Value t233730 = self; ({ const Value t233731[] = {at15_96695, po_96698, pc_96699, L3_96688, cheap_96689, Value(equal(sh3_96681, ({ Value t233733; t233733 = ({ const Value t233734 = get(get(self, NM(1007), SITE(147412)), NM(872), SITE(147413)); if (t233734.none()) goto L233732; get(t233734, NM(236), SITE(147414)); }); L233732: t233733; })))}; invoke(t233730, NM(3432), SITE(147415), t233731, uint32_t(6)); }); });
(void)({ const Value t233735 = gl_96692; ({ const Value t233736[] = {get(sh3_96681, NM(1344), SITE(147416))}; invoke(t233735, NM(946), SITE(147417), t233736, uint32_t(1)); }); });
(void)({ const Value t233737 = gl_96692; ({ const Value t233738[] = {TX(2570), made(SHAPE(2228), {Value(0.0), turn5_96696, ({ const Value t233742 = ({ Value t233740; t233740 = ({ const Value t233741 = bent2_96690; if (t233741.none()) goto L233739; get(t233741, NM(120), SITE(147418)); }); L233739: t233740; }); truthy(t233742) ? t233742 : G.NONE8_4443; }), ({ const Value t233746 = ({ Value t233744; t233744 = ({ const Value t233745 = bent2_96690; if (t233745.none()) goto L233743; get(t233745, NM(121), SITE(147419)); }); L233743: t233744; }); truthy(t233746) ? t233746 : G.NONE8_4443; }), po_96698, pc_96699, Value(1.0), Value(1.0), get(sh3_96681, NM(6), SITE(147420)), get(sh3_96681, NM(1086), SITE(147421)), lamps3_96686, get(sh3_96681, NM(1675), SITE(147422)), listed({Value(({ double t233747 = std::sin(num(get(sun_96697, NM(342), SITE(147423)))); (t233747 * std::cos(num(get(sun_96697, NM(339), SITE(147424))))); })), Value(Jmax(0.05, std::sin(num(get(sun_96697, NM(339), SITE(147425)))))), Value(({ double t233748 = (-std::cos(num(get(sun_96697, NM(342), SITE(147426))))); (t233748 * std::cos(num(get(sun_96697, NM(339), SITE(147427))))); }))}), get(L3_96688, NM(277), SITE(147428)), Value((equal(cheap_96689, Value(2.0)) ? 0.0 : 1.0)), get(sh3_96681, NM(197), SITE(147429)), Value(5.0), G.NONE8_4443, get(self, NM(2262), SITE(147430)), get(self, NM(675), SITE(147431)), (truthy(get(sh3_96681, NM(667), SITE(147433))) ? ({ const Value t233749 = self; ({ const Value t233750[] = {at15_96695, turn5_96696, who4_96691}; invoke(t233749, NM(3436), SITE(147432), t233750, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t233737, NM(625), SITE(147434), t233738, uint32_t(2)); }); });
if (truthy(({ const Value t233755 = ({ const Value t233751 = get(sh3_96681, NM(700), SITE(147435)); !truthy(t233751) ? t233751 : element(get(self, NM(3406), SITE(147436)), 0.0); }); !truthy(t233755) ? t233755 : Value(equal(sh3_96681, ({ Value t233753; t233753 = ({ const Value t233754 = get(get(self, NM(1007), SITE(147437)), NM(872), SITE(147438)); if (t233754.none()) goto L233752; get(t233754, NM(236), SITE(147439)); }); L233752: t233753; }))); }))) {
{
(void)({ const Value t233756 = gl_96692; ({ const Value t233757[] = {TX(13573), get(self, NM(3406), SITE(147440))}; invoke(t233756, NM(194), SITE(147441), t233757, uint32_t(2)); }); });
(void)({ const Value t233758 = gl_96692; ({ const Value t233759[] = {TX(4635), get(sh3_96681, NM(700), SITE(147442))}; invoke(t233758, NM(194), SITE(147443), t233759, uint32_t(2)); }); });
(void)({ const Value t233760 = gl_96692; ({ const Value t233761[] = {TX(13574), get(get(gl_96692, NM(3405), SITE(147444)), NM(337), SITE(147445))}; invoke(t233760, NM(194), SITE(147446), t233761, uint32_t(2)); }); });
}
}
(void)({ const Value t233762 = gl_96692; ({ const Value t233763[] = {TX(351), at15_96695}; invoke(t233762, NM(194), SITE(147447), t233763, uint32_t(2)); }); });
if ((!truthy(get(sh3_96681, NM(667), SITE(147448))) && !truthy(cheap_96689))) {
{
(void)({ const Value t233764 = g_96693; ({ const Value t233765[] = {get(g_96693, NM(3348), SITE(147449))}; invoke(t233764, NM(1727), SITE(147450), t233765, uint32_t(1)); }); });
(void)({ const Value t233766 = g_96693; ({ const Value t233767[] = {(truthy(get(self, NM(12), SITE(147453))) ? get(g_96693, NM(3437), SITE(147451)) : get(g_96693, NM(3438), SITE(147452)))}; invoke(t233766, NM(3439), SITE(147454), t233767, uint32_t(1)); }); });
(void)({ const Value t233768 = gl_96692; ({ const Value t233769[] = {get(sh3_96681, NM(1784), SITE(147455))}; invoke(t233768, NM(322), SITE(147456), t233769, uint32_t(1)); }); });
(void)({ const Value t233770 = g_96693; ({ const Value t233771[] = {get(g_96693, NM(3348), SITE(147457))}; invoke(t233770, NM(1883), SITE(147458), t233771, uint32_t(1)); }); });
}
}
(void)({ const Value t233772 = gl_96692; ({ const Value t233773[] = {TX(553), Value(0.0)}; invoke(t233772, NM(194), SITE(147459), t233773, uint32_t(2)); }); });
(void)({ const Value t233774 = gl_96692; ({ const Value t233775[] = {get(sh3_96681, NM(1784), SITE(147460))}; invoke(t233774, NM(322), SITE(147461), t233775, uint32_t(1)); }); });
return undefined;
}
// function 139759
Value w16388(const Call& c) { (void)c;     Value l2_96731 = c[0]; 
return Value((equal(get(l2_96731, NM(56), SITE(147553)), TX(202)) || equal(get(l2_96731, NM(56), SITE(147554)), TX(1544))));
}
// high 139941
Value w16415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96875 = c[0]; Value o_96876 = c[1]; 
Value y_96877 = ({ const Value t234114 = (equal(Value(kindOf(t_96875)), TX(104)) ? ({ const Value t234113[] = {t_96875}; call(G.list3_4449, undefined, t234113, uint32_t(1)); }) : t_96875); ({ const Value t234115[] = {Value(function(w16416, "", 1, {o_96876, self}, 2))}; invoke(t234114, NM(16), SITE(147701), t234115, uint32_t(1)); }); });
return listed({({ const Value t234116 = global(NM(14), SITE(147702)); ({ Arr* t234117 = array(1); spread(t234117, y_96877); const Value t234117r = invoke(t234116, NM(302), SITE(147703), t234117->a, uint32_t(t234117->n)); keep(t234117); t234117r; }); }), ({ const Value t234118 = global(NM(14), SITE(147704)); ({ Arr* t234119 = array(1); spread(t234119, y_96877); const Value t234119r = invoke(t234118, NM(303), SITE(147705), t234119->a, uint32_t(t234119->n)); keep(t234119); t234119r; }); })});
}
// door 141078
Value w16513(const Call& c) { (void)c;     Value D10_97268 = c[0]; 
(void)({ const Value t235680 = D10_97268; ({ const Value t235681[] = {TX(13741), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t235680, NM(196), SITE(148486), t235681, uint32_t(2)); }); });
(void)({ const Value t235682 = D10_97268; ({ const Value t235683[] = {TX(13742), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t235682, NM(198), SITE(148487), t235683, uint32_t(4)); }); });
(void)({ const Value t235684 = D10_97268; ({ const Value t235685[] = {TX(13741), Value(0.35), TX(1477), Value(0.8)}; invoke(t235684, NM(47), SITE(148488), t235685, uint32_t(4)); }); });
(void)({ const Value t235686 = D10_97268; ({ const Value t235687[] = {({ const Value t235688 = D10_97268; ({ const Value t235689[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t235688, NM(107), SITE(148489), t235689, uint32_t(5)); }); }), TX(1477)}; invoke(t235686, NM(196), SITE(148490), t235687, uint32_t(2)); }); });
(void)({ const Value t235690 = D10_97268; ({ const Value t235691[] = {TX(13743), TX(1476), Value(0.85), Value(1.6)}; invoke(t235690, NM(196), SITE(148491), t235691, uint32_t(4)); }); });
(void)({ const Value t235692 = D10_97268; ({ const Value t235693[] = {TX(13744), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t235692, NM(196), SITE(148492), t235693, uint32_t(4)); }); });
(void)({ const Value t235694 = D10_97268; ({ const Value t235695[] = {TX(13745), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t235694, NM(198), SITE(148493), t235695, uint32_t(5)); }); });
(void)({ const Value t235696 = D10_97268; ({ const Value t235697[] = {TX(13746), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t235696, NM(196), SITE(148494), t235697, uint32_t(4)); }); });
(void)({ const Value t235698 = D10_97268; ({ const Value t235699[] = {TX(13747), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t235698, NM(198), SITE(148495), t235699, uint32_t(5)); }); });
return undefined;
}
// clamp19 142522
Value w16625(const Call& c) { (void)c;     Value x_97781 = c[0]; Value t237303 = c[1]; if (t237303.undef()) t237303 = Value(0.0); Value a2_97782 = t237303; Value t237304 = c[2]; if (t237304.undef()) t237304 = Value(1.0); Value b_97783 = t237304; 
return (less(x_97781, a2_97782, 0) ? a2_97782 : (less(x_97781, b_97783, 1) ? b_97783 : x_97781));
}
// function 142598
Value w16636(const Call& c) { (void)c;     Value a2_97811 = c[0]; Value p_97812 = c[1]; 
return add(a2_97811, element(p_97812, 0.0));
}
// pose2 142682
Value w16645(const Call& c) { Globals& G = *now_; (void)c;     Value o_97834 = c[0]; Value hip_97835 = c[1]; Value lean5_97836 = c[2]; Value nod_97837 = c[3]; Value l_97838 = c[4]; Value r_97839 = c[5]; 
(void)({ const Value t237376 = hip_97835; put(o_97834, Value(0.0), t237376); t237376; });
(void)({ const double t237377 = (num(lean5_97836) * G.D6_4525); put(o_97834, Value(1.0), Value(t237377)); t237377; });
(void)({ const double t237378 = (num(nod_97837) * G.D6_4525); put(o_97834, Value(2.0), Value(t237378)); t237378; });
(void)({ const double t237379 = 0.0; put(o_97834, Value(3.0), Value(t237379)); t237379; });
(void)({ const double t237380 = G.AN_4547; put(o_97834, Value(4.0), Value(t237380)); t237380; });
(void)({ const double t237381 = 0.0; put(o_97834, Value(5.0), Value(t237381)); t237381; });
(void)({ const double t237382 = 0.0; put(o_97834, Value(6.0), Value(t237382)); t237382; });
(void)({ const double t237383 = G.AN_4547; put(o_97834, Value(7.0), Value(t237383)); t237383; });
(void)({ const double t237384 = 0.0; put(o_97834, Value(8.0), Value(t237384)); t237384; });
(void)({ const Value t237385[] = {o_97834, Value(0.0), l_97838}; call(G.hand_4568, undefined, t237385, uint32_t(3)); });
(void)({ const Value t237386[] = {o_97834, Value(1.0), r_97839}; call(G.hand_4568, undefined, t237386, uint32_t(3)); });
return undefined;
}
// hand 142695
Value w16646(const Call& c) { Globals& G = *now_; (void)c;     Value o_97840 = c[0]; Value s2_97841 = c[1]; Value n3_97842 = c[2]; 
Value q2_97843 = element(G.SPOTS_4565, n3_97842);
(void)({ double t237388 = (9.0 + (num(s2_97841) * 2.0)); ({ const Value t237387 = element(q2_97843, 0.0); put(o_97840, Value(t237388), t237387); t237387; }); });
(void)({ double t237390 = (10.0 + (num(s2_97841) * 2.0)); ({ const Value t237389 = element(q2_97843, 1.0); put(o_97840, Value(t237390), t237389); t237389; }); });
return undefined;
}
// facepalm 142736
Value w16654(const Call& c) { Globals& G = *now_; (void)c;     Value o_97863 = c[0]; Value u_97864 = c[1]; 
return ({ const Value t237447[] = {o_97863, Value(G.STAND2_4551), Value(5.0), Value((18.0 * num(({ const Value t237448[] = {Value((num(u_97864) * 2.0))}; call(G.ease9_4531, undefined, t237448, uint32_t(1)); })))), TX(2153), (less(u_97864, Value(0.25), 1) ? TX(549) : TX(2153))}; call(G.pose2_4567, undefined, t237447, uint32_t(6)); });
}
// warm 144856
Value w16790(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98755 = c[0]; Value ox_98756 = c[1]; Value y_98757 = c[2]; Value k_98758 = c[3]; Value from3_98759 = c[4]; 
Value S37_98760 = get(self, NM(56), SITE(152168)); double up6_98761 = ({ Value t240347 = get(get(self, NM(3220), SITE(152169)), NM(444), SITE(152170)); (num(t240347) * (equal(S37_98760, TX(1279)) ? 0.8 : (equal(S37_98760, TX(1339)) ? 0.72 : (equal(S37_98760, TX(134)) ? 0.62 : 0.72)))); });
(void)({ const Value t240348 = get(self, NM(2375), SITE(152171)); ({ const Value t240349[] = {x_98755, add(ox_98756, Value((num(get(get(self, NM(154), SITE(152172)), NM(1980), SITE(152173))) * num(k_98758)))), Value((num(y_98757) - (up6_98761 * num(k_98758)))), k_98758, Value((equal(S37_98760, TX(1279)) ? 0.22 : 0.46)), from3_98759}; invoke(t240348, NM(322), SITE(152174), t240349, uint32_t(6)); }); });
return undefined;
}
// function 146130
Value w16894(const Call& c) { Globals& G = *now_; (void)c;   const Value t_99463 = c.fn->held_()[0]; const Value b_99465 = c.fn->held_()[1]; const Value r_99464 = c.fn->held_()[2];  Value v_99467 = c[0]; const Value t242067 = listOf(c[1]); Value x_99468 = element(t242067, 0.0); Value y_99469 = element(t242067, 1.0); Value q2_99470 = element(t242067, 2.0); 
return ((((less(add(y_99469, Value((num(q2_99470) * 0.97))), t_99463, 1) && less(Value((num(y_99469) - num(q2_99470))), b_99465, 0)) && less(add(x_99468, q2_99470), v_99467, 1)) && less(Value((num(x_99468) - num(q2_99470))), r_99464, 0)) ? Value(Jmax(num(v_99467), num(add(add(x_99468, Value(std::sqrt(Jmax(0.0, ({ double t242069 = (num(q2_99470) * num(q2_99470)); (t242069 - Jpow(Jmax(0.0, (num(({ const Value t242068[] = {y_99469, t_99463, b_99465}; call(G.clamp21_4620, undefined, t242068, uint32_t(3)); })) - num(y_99469))), 2.0)); }))))), Value(6.0))))) : v_99467);
}
// hear 146763
Value w16944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_99781 = c[0]; Value bulb2_99782 = c[1]; 
Value Z6_99783 = (truthy(get(f3_99781, NM(314), SITE(154952))) ? null : get(self, NM(2356), SITE(154951))); Value cab3_99784 = ({ const Value t243289 = get(get(global(NM(5), SITE(154953)), NM(6), SITE(154954)), NM(18), SITE(154955)); ({ const Value t243290[] = {TX(4865)}; invoke(t243289, NM(2401), SITE(154956), t243290, uint32_t(1)); }); }); double y_99785 = (truthy(Z6_99783) ? Jround(num(({ Value t243294 = ({ Value t243291 = get(f3_99781, NM(8), SITE(154957)); add(t243291, element(Z6_99783, 1.0)); }); add(t243294, Value((truthy(cab3_99784) ? (-49.0) : (truthy(({ const Value t243293 = get(f3_99781, NM(2035), SITE(154958)); !truthy(t243293) ? t243293 : ({ const Value t243292 = get(self, NM(1750), SITE(154959)); truthy(t243292) ? t243292 : Value(!truthy(get(f3_99781, NM(499), SITE(154960)))); }); })) ? 104.0 : 46.0)))); }))) : 0.0); double r_99786 = (truthy(Z6_99783) ? Jround((num(({ Value t243295 = get(f3_99781, NM(7), SITE(154961)); add(t243295, element(Z6_99783, 0.0)); })) - 12.0)) : 0.0); Value at15_99787 = add(add(add(Value(y_99785), TX(529)), Value(r_99786)), cab3_99784);
if ((!equal(get(self, NM(3609), SITE(154962)), at15_99787) || !truthy(call(G.speaks_4626, undefined, nullptr, uint32_t(0))))) {
(void)({ const double t243296 = 0.0; set(self, NM(900), Value(t243296), SITE(154963)); t243296; });
}
(void)({ const Value t243297 = at15_99787; set(self, NM(3609), t243297, SITE(154964)); t243297; });
double low9_99788 = 0.0;
if (truthy(({ const Value t243299 = ({ const Value t243298 = Z6_99783; !truthy(t243298) ? t243298 : bulb2_99782; }); !truthy(t243299) ? t243299 : call(G.speaks_4626, undefined, nullptr, uint32_t(0)); }))) {
{
double H6_99792 = 50.0; Value t_99793 = ({ const Value t243300 = get(self, NM(900), SITE(154965)); truthy(t243300) ? t243300 : Value(y_99785); }); Value end_99794 = (truthy(cab3_99784) ? ({ const Value t243301 = get(self, NM(1500), SITE(154966)); ({ const Value t243302[] = {Value(0.0), Value(r_99786)}; invoke(t243301, NM(2344), SITE(154967), t243302, uint32_t(2)); }); }) : (truthy(get(f3_99781, NM(499), SITE(154970))) ? ({ Value t243303 = get(f3_99781, NM(8), SITE(154968)); add(t243303, get(f3_99781, NM(499), SITE(154969))); }) : Value(1000000000.0)));
if ((less(t_99793, add(({ Value t243304 = get(f3_99781, NM(8), SITE(154971)); add(t243304, element(bulb2_99782, 1.0)); }), Value(3.0)), 0) && ({ Value t243306 = add(t_99793, Value(H6_99792)); less(t243306, Value((num(({ Value t243305 = get(f3_99781, NM(8), SITE(154972)); add(t243305, element(bulb2_99782, 0.0)); })) - 3.0)), 1); }))) {
(void)(low9_99788 = ({ double t243310 = Jround(num(add(({ Value t243307 = get(f3_99781, NM(8), SITE(154973)); add(t243307, element(bulb2_99782, 1.0)); }), Value(6.0)))); Jmax(t243310, (truthy(cab3_99784) ? Jround(num(({ Value t243309 = ({ Value t243308 = get(f3_99781, NM(8), SITE(154974)); add(t243308, element(Z6_99783, 1.0)); }); add(t243309, Value((truthy(get(f3_99781, NM(2035), SITE(154975))) ? 104.0 : 46.0))); }))) : 0.0)); }));
}
if (truthy(({ const double t243312 = low9_99788; !truthy(t243312) ? Value(t243312) : Value(({ double t243311 = (low9_99788 + H6_99792); (t243311 > (num(end_99794) - 4.0)); })); }))) {
(void)(low9_99788 = 0.0);
}
}
}
if (truthy(low9_99788)) {
(void)({ const double t243313 = low9_99788; set(self, NM(900), Value(t243313), SITE(154976)); t243313; });
}
Value now4_99789 = ({ Value t243315 = add(at15_99787, TX(529)); add(t243315, ({ const Value t243314 = get(self, NM(900), SITE(154977)); truthy(t243314) ? t243314 : Value(0.0); })); });
if (equal(get(self, NM(3610), SITE(154978)), now4_99789)) {
return undefined;
}
(void)({ const Value t243316 = now4_99789; set(self, NM(3610), t243316, SITE(154979)); t243316; });
Value s2_99790 = get(({ const Value t243317 = global(NM(5), SITE(154980)); ({ const Value t243318[] = {TX(13902)}; invoke(t243317, NM(2425), SITE(154981), t243318, uint32_t(1)); }); }), NM(22), SITE(154982)); Value whole3_99791 = ({ const Value t243319 = cab3_99784; !truthy(t243319) ? t243319 : Value(!truthy(get(self, NM(900), SITE(154983)))); });
(void)({ const Value t243321 = (truthy(Z6_99783) ? add(({ const Value t243320 = get(self, NM(900), SITE(154984)); truthy(t243320) ? t243320 : Value(y_99785); }), TX(8)) : TX(2)); set(s2_99790, NM(13), t243321, SITE(154985)); t243321; });
(void)({ const Value t243323 = (truthy(({ const Value t243322 = Z6_99783; !truthy(t243322) ? t243322 : Value(!truthy(whole3_99791)); })) ? add(Value(Jround(((r_99786 + 12.0) / 2.0))), TX(8)) : TX(2)); set(s2_99790, NM(12), t243323, SITE(154986)); t243323; });
(void)({ const Value t243324 = (truthy(Z6_99783) ? (truthy(whole3_99791) ? TX(13931) : add(Value((r_99786 - 12.0)), TX(8))) : TX(2)); set(s2_99790, NM(3611), t243324, SITE(154987)); t243324; });
(void)({ const Value t243326 = (truthy(({ const Value t243325 = Z6_99783; !truthy(t243325) ? t243325 : whole3_99791; })) ? TX(13932) : TX(2)); set(s2_99790, NM(3612), t243326, SITE(154988)); t243326; });
return undefined;
}
// th 146927
Value w16947(const Call& c) { (void)c;     Value n3_99811 = c[0]; 
return (!equal(Value(kindOf(n3_99811)), TX(1805)) ? n3_99811 : (less(n3_99811, Value(1000.0), 3) ? ({ const Value t243361 = Value(toStr(n3_99811)); ({ const Value t243362[] = {regex(TX(13937), "g"), TX(13938)}; invoke(t243361, NM(1561), SITE(155027), t243362, uint32_t(2)); }); }) : Value(toStr(n3_99811))));
}
// function 146948
Value w16961(const Call& c) { (void)c;     Value h4_99825 = c[0]; 
return element(h4_99825, 0.0);
}
// function 148383
Value w17120(const Call& c) { (void)c;   const Value c2_100232 = c.fn->held_()[0];  Value x_100237 = c[0]; 
return Value(!equal(x_100237, get(c2_100232, NM(49), SITE(156627))));
}
// function 148836
Value w17250(const Call& c) { Globals& G = *now_; (void)c;     Value e_100480 = c[0]; 
return Value((({ double t246241 = ({ Value t246238 = ({ const Value t246235[] = {e_100480, TX(14138), TX(14139)}; call(G.at13_4714, undefined, t246235, uint32_t(3)); }); (num(t246238) * num(({ const Value t246236 = e_100480; ({ const Value t246237[] = {Value((-1.0)), Value(4.0)}; invoke(t246236, NM(394), SITE(157548), t246237, uint32_t(2)); }); }))); }); (t246241 * num((equal(get(e_100480, NM(393), SITE(157550)), TX(14139)) ? Value(0.7) : ({ const Value t246239 = e_100480; ({ const Value t246240[] = {Value(270.0), Value(110.0)}; invoke(t246239, NM(411), SITE(157549), t246240, uint32_t(2)); }); })))); }) * 0.9));
}
// function 148872
Value w17283(const Call& c) { Globals& G = *now_; (void)c;     Value e_100513 = c[0]; 
return Value((({ double t246439 = ({ double t246436 = ({ Value t246433 = ({ const Value t246430 = e_100513; ({ const Value t246431[] = {Value(222.0), Value(276.0), Value(7.0)}; invoke(t246430, NM(411), SITE(157646), t246431, uint32_t(3)); }); }); (num(t246433) * num(({ const Value t246432[] = {get(e_100513, NM(129), SITE(157647)), Value(20.0), Value(25.0)}; call(G.up3_4712, undefined, t246432, uint32_t(3)); }))); }); (t246436 * num(({ const Value t246434 = e_100513; ({ const Value t246435[] = {Value(4.0), Value(14.0)}; invoke(t246434, NM(394), SITE(157648), t246435, uint32_t(2)); }); }))); }); (t246439 * num(({ const Value t246437 = e_100513; ({ const Value t246438[] = {TX(56), TX(204), TX(1902)}; invoke(t246437, NM(53), SITE(157649), t246438, uint32_t(3)); }); }))); }) * 1.6));
}
// function 148885
Value w17295(const Call& c) { Globals& G = *now_; (void)c;     Value e_100525 = c[0]; 
return Value((({ double t246536 = ({ Value t246533 = ({ const Value t246530[] = {e_100525, TX(14151), TX(197), TX(14149), TX(2064), TX(14150)}; call(G.at13_4714, undefined, t246530, uint32_t(6)); }); (num(t246533) * num(({ const Value t246531 = e_100525; ({ const Value t246532[] = {Value((-2.0)), Value(3.0)}; invoke(t246531, NM(394), SITE(157691), t246532, uint32_t(2)); }); }))); }); (t246536 * num(({ const Value t246534 = e_100525; ({ const Value t246535[] = {Value(112.0), Value(206.0)}; invoke(t246534, NM(411), SITE(157692), t246535, uint32_t(2)); }); }))); }) * 1.1));
}
// function 148933
Value w17340(const Call& c) { Globals& G = *now_; (void)c;     Value e_100570 = c[0]; 
return Value((({ double t246929 = (truthy(({ const Value t246920 = ({ const Value t246916 = e_100570; ({ const Value t246917[] = {Value(2500.0)}; invoke(t246916, NM(212), SITE(157851), t246917, uint32_t(1)); }); }); truthy(t246920) ? t246920 : ({ const Value t246918 = e_100570; ({ const Value t246919[] = {TX(56)}; invoke(t246918, NM(53), SITE(157852), t246919, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t246929 * num(((equal(get(e_100570, NM(78), SITE(157861)), TX(35)) || equal(get(e_100570, NM(78), SITE(157862)), TX(42))) ? (equal(get(e_100570, NM(348), SITE(157856)), Value(365.0)) ? ({ const Value t246921[] = {get(e_100570, NM(127), SITE(157853)), Value(23.7), Value(23.95)}; call(G.up3_4712, undefined, t246921, uint32_t(3)); }) : Value((equal(get(e_100570, NM(348), SITE(157855)), Value(1.0)) ? (1.0 - num(({ const Value t246922[] = {get(e_100570, NM(127), SITE(157854)), Value(0.8), Value(1.3)}; call(G.up3_4712, undefined, t246922, uint32_t(3)); }))) : 0.0))) : (equal(get(e_100570, NM(78), SITE(157860)), TX(136)) ? Value(({ double t246927 = ({ double t246925 = (equal(get(e_100570, NM(1965), SITE(157857)), Value(6.0)) ? 1.0 : 0.0); (t246925 * num(({ const Value t246923 = e_100570; ({ const Value t246924[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t246923, NM(411), SITE(157858), t246924, uint32_t(3)); }); }))); }); (t246927 * num(({ const Value t246926[] = {e_100570, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_4715, undefined, t246926, uint32_t(4)); }))); })) : (equal(get(e_100570, NM(348), SITE(157859)), Value(185.0)) ? ({ const Value t246928[] = {e_100570, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_4715, undefined, t246928, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// function 149055
Value w17403(const Call& c) { (void)c;     Value e_100641 = c[0]; 
return Value((({ double t247171 = ({ Value t247168 = ({ const Value t247164 = e_100641; ({ const Value t247165[] = {TX(1902), TX(14121)}; invoke(t247164, NM(53), SITE(157974), t247165, uint32_t(2)); }); }); (num(t247168) * num(({ const Value t247166 = e_100641; ({ const Value t247167[] = {Value((-2.0)), Value(3.0)}; invoke(t247166, NM(394), SITE(157975), t247167, uint32_t(2)); }); }))); }); (t247171 * num(({ const Value t247169 = e_100641; ({ const Value t247170[] = {Value(78.0), Value(265.0)}; invoke(t247169, NM(411), SITE(157976), t247170, uint32_t(2)); }); }))); }) * 0.7));
}
// function 149174
Value w17513(const Call& c) { (void)c;     Value e_100751 = c[0]; 
return Value(({ double t247934 = ({ double t247933 = ({ Value t247930 = ({ const Value t247926 = e_100751; ({ const Value t247927[] = {Value(75.0), Value(195.0)}; invoke(t247926, NM(411), SITE(158396), t247927, uint32_t(2)); }); }); (num(t247930) * num(({ const Value t247928 = e_100751; ({ const Value t247929[] = {Value((-3.0)), Value(3.0)}; invoke(t247928, NM(394), SITE(158397), t247929, uint32_t(2)); }); }))); }); (t247933 * num(({ const Value t247931 = e_100751; ({ const Value t247932[] = {TX(1902), TX(1849), TX(14121), TX(228)}; invoke(t247931, NM(53), SITE(158398), t247932, uint32_t(4)); }); }))); }); (t247934 * (truthy(get(e_100751, NM(3156), SITE(158399))) ? 0.5 : 1.0)); }));
}
// C7 150198
Value w17658(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_101245 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_101247 = c[0]; Value w_101248 = c[1]; Value d_101249 = c[2]; 
if (truthy(({ const bool t249949 = !equal(get(self, NM(78), SITE(160205)), TX(354)); t249949 ? Value(t249949) : ({ const Value t249947 = k_101247; ({ const Value t249948[] = {TX(730)}; invoke(t249947, NM(369), SITE(160206), t249948, uint32_t(1)); }); }); }))) {
(void)({ const Value t249950 = self; ({ const Value t249951[] = {k_101247, w_101248, Value((num(d_101249) - 3.0)), made(SHAPE(2334), {get(q2_101245->v, NM(109), SITE(160207)), Value(0.3)})}; invoke(t249950, NM(3698), SITE(160208), t249951, uint32_t(4)); }); });
}
return undefined;
}
// function 151349
static Sleeper g17793(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_101726 = c.fn->held_()[0]; const Value take3_101730 = c.fn->held_()[1];  
Value P15_101765 = get(self, NM(663), SITE(161811)); Value id_101766 = ({ Value t251647; t251647 = ({ const Value t251648 = P15_101765; if (t251648.none()) goto L251646; get(t251648, NM(49), SITE(161812)); }); L251646: t251647; });
if ((!truthy(P15_101765) || ({ Value t251649 = get(P15_101765, NM(2179), SITE(161813)); !equal(t251649, ({ 0.0; undefined; })); }))) {
{
if (!truthy(({ Value t251651; t251651 = ({ const Value t251652 = P15_101765; if (t251652.none()) goto L251650; get(t251652, NM(2179), SITE(161814)); }); L251650: t251651; }))) {
co_return undefined;
}
}
}
(void)({ const bool t251653 = false; set(P15_101765, NM(2179), Value(t251653), SITE(161815)); t251653; });
Value j_101767 = (co_await Wait{({ const Value t251655 = ({ const Value t251654[] = {f17785(add(id_101766, TX(14240)))}; call(global(NM(1234), SITE(161816)), undefined, t251654, uint32_t(1)); }); ({ const Value t251656[] = {Value(function(w17794, "", 0, {}, 2))}; invoke(t251655, NM(2651), SITE(161817), t251656, uint32_t(1)); }); })});
if (((!truthy(({ Value t251658; t251658 = ({ const Value t251659 = j_101767; if (t251659.none()) goto L251657; get(t251659, NM(1241), SITE(161818)); }); L251657: t251658; })) || !truthy(call(on13_101726, undefined, nullptr, uint32_t(0)))) || !equal(get(self, NM(663), SITE(161819)), P15_101765))) {
co_return undefined;
}
Value d_101768 = (co_await Wait{({ const Value t251660 = j_101767; invoke(t251660, NM(1242), SITE(161820), nullptr, uint32_t(0)); })}); Value files_101769 = ({ const Value t251661 = get(d_101768, NM(560), SITE(161821)); truthy(t251661) ? t251661 : listed({add(id_101766, TX(14116))}); }); Value all6_101770 = ({ const Value t251662 = global(NM(50), SITE(161822)); ({ const Value t251663[] = {({ const Value t251664 = get(d_101768, NM(3653), SITE(161823)); truthy(t251664) ? t251664 : d_101768; })}; invoke(t251662, NM(51), SITE(161824), t251663, uint32_t(1)); }); });
{ Box* i_101772 = box(Value(0.0));
for (bool t251665 = false;; t251665 = true) { if (t251665) { i_101772 = box(i_101772->v); (i_101772->v = Value((num(i_101772->v) + 1.0)));
 } if (!({ Value t251666 = i_101772->v; less(t251666, lengthOf(files_101769, SITE(161825)), 0); })) break;
if (truthy(call(on13_101726, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t251667[] = {id_101766, element(files_101769, i_101772->v), ({ const Value t251668 = all6_101770; ({ const Value t251669[] = {Value(function(w17795, "", 1, {Value(reinterpret_cast<uint64_t>(i_101772), 0)}, 2))}; invoke(t251668, NM(52), SITE(161826), t251669, uint32_t(1)); }); }), ({ const Value t251670 = get(d_101768, NM(1614), SITE(161827)); truthy(t251670) ? t251670 : Value(24000.0); })}; call(take3_101730, undefined, t251667, uint32_t(4)); })});
}
} }
Value g_101771 = element(get(self, NM(182), SITE(161828)), id_101766);
(void)eraseAt(get(self, NM(182), SITE(161829)), id_101766);
if ((!truthy(g_101771) || !equal(get(self, NM(663), SITE(161830)), P15_101765))) {
co_return undefined;
}
(void)({ const bool t251671 = true; set(P15_101765, NM(2179), Value(t251671), SITE(161831)); t251671; });
for (Walk t251672(({ const Value t251674 = global(NM(50), SITE(161832)); ({ const Value t251675[] = {g_101771}; invoke(t251674, NM(51), SITE(161833), t251675, uint32_t(1)); }); })); t251672.next();) { const Value t251673 = listOf(t251672.now()); Value k_101774 = element(t251673, 0.0); Value l_101775 = element(t251673, 1.0);
for (Walk t251676(l_101775); t251676.next();) { Value c2_101776 = t251676.now();
{
Value q2_101777 = ({ Value t251678; t251678 = ({ const Value t251679 = element(get(P15_101765, NM(549), SITE(161834)), k_101774); if (t251679.none()) goto L251677; ({ const Value t251680[] = {Value(function(w17796, "", 1, {c2_101776}, 2))}; invoke(t251679, NM(370), SITE(161835), t251680, uint32_t(1)); }); }); L251677: t251678; });
if (truthy(q2_101777)) {
(void)({ const Value t251681 = global(NM(50), SITE(161836)); ({ const Value t251682[] = {q2_101777, made(SHAPE(2414), {get(c2_101776, NM(58), SITE(161837)), Value(false)})}; invoke(t251681, NM(443), SITE(161838), t251682, uint32_t(2)); }); });
} else {
if (truthy(get(P15_101765, NM(119), SITE(161839)))) {
(void)({ const Value t251686 = ({ const Value t251684 = get(P15_101765, NM(549), SITE(161840)); const Value t251685 = k_101774; Value t251683 = element(t251684, t251685); if (!truthy(t251683)) { t251683 = Value(array()); put(t251684, t251685, t251683); } t251683; }); ({ const Value t251687[] = {c2_101776}; invoke(t251686, NM(2), SITE(161841), t251687, uint32_t(1)); }); });
}
}
}
}
}
co_return undefined;
}
Value w17793(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17793(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// setCar 151684
Value w17876(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101971 = c[0]; Value car3_101972 = c[1]; 
if (!equal(i_101971, get(self, NM(135), SITE(162207)))) {
{
(void)({ const Value t252187 = Value(array()); set(self, NM(2255), t252187, SITE(162208)); t252187; });
(void)({ const Value t252188 = Value(array()); set(self, NM(1297), t252188, SITE(162209)); t252188; });
(void)({ const double t252189 = 0.0; set(self, NM(329), Value(t252189), SITE(162210)); t252189; });
(void)({ const Value t252190 = get(self, NM(789), SITE(162211)); invoke(t252190, NM(193), SITE(162212), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t252191 = i_101971; set(self, NM(135), t252191, SITE(162213)); t252191; });
(void)({ const Value t252192 = car3_101972; set(self, NM(957), t252192, SITE(162214)); t252192; });
(void)({ const Value t252200 = ({ const Value t252199 = ({ Value t252194; t252194 = ({ const Value t252195 = car3_101972; if (t252195.none()) goto L252193; get(t252195, NM(2368), SITE(162215)); }); L252193: t252194; }); truthy(t252199) ? t252199 : ({ Value t252197; t252197 = ({ const Value t252198 = car3_101972; if (t252198.none()) goto L252196; get(t252198, NM(1987), SITE(162216)); }); L252196: t252197; }); }); set(self, NM(2161), t252200, SITE(162217)); t252200; });
(void)({ const Value t252201 = get(self, NM(2052), SITE(162218)); ({ const Value t252202[] = {i_101971, ({ Obj* t252203 = object(2); copyInto(t252203, car3_101972); t252203->put(NM(1459), null); Value{t252203}; })}; invoke(t252201, NM(2371), SITE(162219), t252202, uint32_t(2)); }); });
if (truthy(get(self, NM(77), SITE(162220)))) {
(void)({ const bool t252204 = true; set(get(self, NM(77), SITE(162221)), NM(2417), Value(t252204), SITE(162222)); t252204; });
}
Value d_101973 = get(self, NM(2161), SITE(162223));
if (truthy(d_101973)) {
{
(void)({ const Value t252207 = ({ const Value t252205 = get(d_101973, NM(1), SITE(162224)); ({ const Value t252206[] = {Value(function(w17877, "", 2, {d_101973}, 2))}; invoke(t252205, NM(16), SITE(162225), t252206, uint32_t(1)); }); }); set(self, NM(1903), t252207, SITE(162226)); t252207; });
(void)({ const Value t252212 = listed({Value((num(({ const Value t252208 = global(NM(14), SITE(162227)); ({ Arr* t252209 = array(1); spread(t252209, get(self, NM(1903), SITE(162228))); const Value t252209r = invoke(t252208, NM(303), SITE(162229), t252209->a, uint32_t(t252209->n)); keep(t252209); t252209r; }); })) * 1.12)), Value((num(({ const Value t252210 = global(NM(14), SITE(162230)); ({ Arr* t252211 = array(1); spread(t252211, get(d_101973, NM(1), SITE(162231))); const Value t252211r = invoke(t252210, NM(303), SITE(162232), t252211->a, uint32_t(t252211->n)); keep(t252211); t252211r; }); })) * 1.12))}); set(self, NM(13), t252212, SITE(162233)); t252212; });
}
}
return undefined;
}
// box10 151945
Value f17903(Value a2_102113, Value b_102114, Value c2_102115, Value d_102116, Value f3_102117, Value s3_102118, Value lw_102119, Value r_102120, Value x_102091) { Globals& G = *now_; if (missing(s3_102118)) s3_102118 = G.INK8_4792; if (missing(lw_102119)) lw_102119 = Value(1.0); if (missing(r_102120)) r_102120 = Value(1.5); 
(void)({ const Value t252867 = x_102091; invoke(t252867, NM(174), SITE(162826), nullptr, uint32_t(0)); });
if (truthy(get(x_102091, NM(1532), SITE(162827)))) { (void)({ const Value t252868 = x_102091; ({ const Value t252869[] = {a2_102113, b_102114, c2_102115, d_102116, r_102120}; invoke(t252868, NM(1532), SITE(162828), t252869, uint32_t(5)); }); });
 } else { (void)({ const Value t252870 = x_102091; ({ const Value t252871[] = {a2_102113, b_102114, c2_102115, d_102116}; invoke(t252870, NM(229), SITE(162829), t252871, uint32_t(4)); }); });
 }
if (truthy(f3_102117)) {
{
(void)({ const Value t252872 = f3_102117; set(x_102091, NM(25), t252872, SITE(162830)); t252872; });
(void)({ const Value t252873 = x_102091; invoke(t252873, NM(176), SITE(162831), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_102118)) {
{
(void)({ const Value t252874 = s3_102118; set(x_102091, NM(173), t252874, SITE(162832)); t252874; });
(void)({ const Value t252875 = lw_102119; set(x_102091, NM(177), t252875, SITE(162833)); t252875; });
(void)({ const Value t252876 = x_102091; invoke(t252876, NM(178), SITE(162834), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w17903(const Call& c) { (void)c; const Value x_102091 = c.fn->held_()[0]; return Value(f17903(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_102091)); }
// function 152266
Value w17916(const Call& c) { (void)c;     Value q2_102235 = c[0]; 
return Value((({ Value t253021 = element(q2_102235, 1.0); !equal(t253021, ({ 0.0; undefined; })); }) && less(element(q2_102235, 0.0), Value(300.0), 1)));
}
// function 152522
Value w17931(const Call& c) { (void)c;   const Value x_102302 = c.fn->held_()[0]; const double a2_102315 = num(c.fn->held_()[1]); const Value k_102304 = c.fn->held_()[2]; const double y_102316 = num(c.fn->held_()[3]); const double b_102317 = num(c.fn->held_()[4]); const double shake_102311 = num(c.fn->held_()[5]);   
(void)({ const Value t253306 = x_102302; invoke(t253306, NM(174), SITE(163181), nullptr, uint32_t(0)); });
(void)({ const Value t253307 = x_102302; ({ const Value t253308[] = {Value((a2_102315 - (0.17 * num(k_102304)))), Value(y_102316)}; invoke(t253307, NM(181), SITE(163182), t253308, uint32_t(2)); }); });
(void)({ const Value t253309 = x_102302; ({ const Value t253310[] = {Value((b_102317 + (0.1 * num(k_102304)))), Value(((y_102316 + (0.1 * num(k_102304))) + shake_102311)), Value(b_102317), Value((y_102316 - (0.1 * num(k_102304)))), Value(b_102317), Value((y_102316 - (0.75 * num(k_102304))))}; invoke(t253309, NM(228), SITE(163183), t253310, uint32_t(6)); }); });
(void)({ const Value t253311 = x_102302; ({ const Value t253312[] = {Value((b_102317 + (shake_102311 * 0.4))), Value((-9.0))}; invoke(t253311, NM(180), SITE(163184), t253312, uint32_t(2)); }); });
return undefined;
}
// paint 152740
Value w17941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_102424 = c[0]; Value light5_102425 = c[1]; 
Value x_102426 = ({ const Value t253586 = get(self, NM(77), SITE(163375)); invoke(t253586, NM(1215), SITE(163376), nullptr, uint32_t(0)); });
if ((!truthy(x_102426) || ({ Value t253587 = get(self, NM(135), SITE(163377)); equal(t253587, ({ 0.0; undefined; })); }))) {
return undefined;
}
const Value t253588 = get(self, NM(77), SITE(163378)); needObject(t253588); Value w_102427 = get(t253588, NM(4), SITE(163379)); Value h4_102428 = get(t253588, NM(197), SITE(163380)); Value v_102429 = get(self, NM(182), SITE(163381));
(void)({ const Value t253589 = self; ({ const Value t253590[] = {w_102427, h4_102428}; invoke(t253589, NM(463), SITE(163382), t253590, uint32_t(2)); }); });
Value s2_102430 = get(self, NM(77), SITE(163383)); Value F6_102431 = (equal(get(x_102426, NM(327), SITE(163385)), Value(true)) ? get(x_102426, NM(298), SITE(163384)) : null); double PW2_102432 = Jround(({ Value t253591 = get(s2_102430, NM(4), SITE(163386)); (num(t253591) * num(get(s2_102430, NM(232), SITE(163387)))); })); double PH2_102433 = Jround(({ Value t253592 = get(s2_102430, NM(197), SITE(163388)); (num(t253592) * num(get(s2_102430, NM(232), SITE(163389)))); })); Value fresh4_102434 = ({ const Value t253595 = ({ const Value t253594 = ({ const Value t253593 = get(s2_102430, NM(2417), SITE(163390)); truthy(t253593) ? t253593 : Value(!truthy(get(self, NM(2477), SITE(163391)))); }); truthy(t253594) ? t253594 : Value(!equal(get(get(self, NM(2477), SITE(163392)), NM(27), SITE(163393)), Value(PW2_102432))); }); truthy(t253595) ? t253595 : Value(!equal(get(get(self, NM(2477), SITE(163394)), NM(40), SITE(163395)), Value(PH2_102433))); });
if (truthy(fresh4_102434)) {
{
(void)({ const bool t253596 = false; set(s2_102430, NM(2417), Value(t253596), SITE(163396)); t253596; });
(void)({ const Value t253599 = ({ const Value t253597 = global(NM(5), SITE(163397)); ({ const Value t253598[] = {TX(18)}; invoke(t253597, NM(39), SITE(163398), t253598, uint32_t(1)); }); }); set(self, NM(2477), t253599, SITE(163399)); t253599; });
(void)({ const double t253600 = PW2_102432; set(get(self, NM(2477), SITE(163400)), NM(27), Value(t253600), SITE(163401)); t253600; });
(void)({ const double t253601 = PH2_102433; set(get(self, NM(2477), SITE(163402)), NM(40), Value(t253601), SITE(163403)); t253601; });
Value b_102440 = ({ const Value t253602 = get(self, NM(2477), SITE(163404)); ({ const Value t253603[] = {TX(19)}; invoke(t253602, NM(41), SITE(163405), t253603, uint32_t(1)); }); });
(void)({ const Value t253604 = b_102440; ({ const Value t253605[] = {get(s2_102430, NM(232), SITE(163406)), Value(0.0), Value(0.0), get(s2_102430, NM(232), SITE(163407)), Value(0.0), Value(0.0)}; invoke(t253604, NM(1069), SITE(163408), t253605, uint32_t(6)); }); });
(void)({ const Value t253606 = self; ({ const Value t253607[] = {b_102440, w_102427, h4_102428}; invoke(t253606, NM(435), SITE(163409), t253607, uint32_t(3)); }); });
(void)({ const double t253608 = 0.0; set(self, NM(2769), Value(t253608), SITE(163410)); t253608; });
}
}
if (truthy(({ const bool t253615 = (({ Value t253609 = get(self, NM(148), SITE(163411)); less(t253609, get(self, NM(2769), SITE(163412)), 3); }) || ({ Value t253610 = get(self, NM(2769), SITE(163413)); less(t253610, add(get(self, NM(148), SITE(163414)), Value(1.0)), 1); })); t253615 ? Value(t253615) : ({ const Value t253614 = F6_102431; !truthy(t253614) ? t253614 : Value(({ Value t253613 = ({ const Value t253611 = get(F6_102431, NM(1344), SITE(163415)); ({ const Value t253612[] = {get(self, NM(2477), SITE(163416))}; invoke(t253611, NM(191), SITE(163417), t253612, uint32_t(1)); }); }); !equal(t253613, get(self, NM(1429), SITE(163418))); })); }); }))) {
{
(void)({ const Value t253616 = add(get(self, NM(148), SITE(163419)), Value(0.08)); set(self, NM(2769), t253616, SITE(163420)); t253616; });
if (truthy(F6_102431)) {
(void)({ const Value t253617 = self; ({ const Value t253618[] = {F6_102431, t_102424}; invoke(t253617, NM(2733), SITE(163421), t253618, uint32_t(2)); }); });
} else {
(void)({ const Value t253619 = self; ({ Arr* t253620 = array(3); t253620->push(({ const Value t253621 = get(self, NM(2477), SITE(163422)); ({ const Value t253622[] = {TX(19)}; invoke(t253621, NM(41), SITE(163423), t253622, uint32_t(1)); }); })); t253620->push(t_102424); spread(t253620, get(self, NM(356), SITE(163424))); const Value t253620r = invoke(t253619, NM(2018), SITE(163425), t253620->a, uint32_t(t253620->n)); keep(t253620); t253620r; }); });
}
}
}
(void)({ const Value t253623 = x_102426; invoke(t253623, NM(31), SITE(163426), nullptr, uint32_t(0)); });
(void)({ const Value t253624 = x_102426; ({ const Value t253625[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t253624, NM(1069), SITE(163427), t253625, uint32_t(6)); }); });
(void)({ const Value t253626 = x_102426; ({ const Value t253627[] = {get(self, NM(2477), SITE(163428)), Value(0.0), Value(0.0)}; invoke(t253626, NM(46), SITE(163429), t253627, uint32_t(3)); }); });
(void)({ const Value t253628 = x_102426; invoke(t253628, NM(38), SITE(163430), nullptr, uint32_t(0)); });
(void)({ const Value t253629 = self; ({ const Value t253630[] = {x_102426}; invoke(t253629, NM(2062), SITE(163431), t253630, uint32_t(1)); }); });
(void)({ const Value t253631 = self; ({ const Value t253632[] = {x_102426}; invoke(t253631, NM(3168), SITE(163432), t253632, uint32_t(1)); }); });
Value A3_102435 = ({ Value t253633 = G.ART_1499; element(t253633, get(self, NM(135), SITE(163433))); }); Value X_102436 = get(v_102429, NM(108), SITE(163434)); bool bike2_102437 = equal(get(get(self, NM(2052), SITE(163435)), NM(56), SITE(163436)), TX(1279)); Value whirl_102438 = ({ const Value t253634[] = {Value(((num(get(self, NM(927), SITE(163437))) - 12.0) / 20.0))}; call(G.clamp23_4789, undefined, t253634, uint32_t(1)); });
(void)({ Value t253638 = ({ const Value t253635[] = {Value((num(({ Value t253636 = get(A3_102435, NM(563), SITE(163438)); add(t253636, get(A3_102435, NM(561), SITE(163439))); })) / 2.0))}; call(X_102436, undefined, t253635, uint32_t(1)); }); double t253639 = (num(get(v_102429, NM(8), SITE(163440))) - 1.0); double t253640 = ({ double t253637 = (num(lengthOf(A3_102435, SITE(163441))) * 0.55); (t253637 * num(get(v_102429, NM(158), SITE(163442)))); }); double t253641 = (0.13 * num(get(v_102429, NM(158), SITE(163443)))); f1813(x_102426, t253638, Value(t253639), Value(t253640), Value(t253641), listed({Value(6.0), Value(9.0), Value(11.0)}), Value(0.62)); });
(void)({ const Value t253642 = self; ({ const Value t253643[] = {x_102426}; invoke(t253642, NM(439), SITE(163444), t253643, uint32_t(1)); }); });
(void)({ const Value t253644 = self; ({ const Value t253645[] = {x_102426, t_102424}; invoke(t253644, NM(3845), SITE(163445), t253645, uint32_t(2)); }); });
(void)({ const Value t253646 = self; ({ const Value t253647[] = {x_102426, Value(true)}; invoke(t253646, NM(727), SITE(163446), t253647, uint32_t(2)); }); });
(void)({ const Value t253648 = self; ({ const Value t253649[] = {x_102426}; invoke(t253648, NM(3846), SITE(163447), t253649, uint32_t(1)); }); });
Value sc_102439 = get(self, NM(2052), SITE(163448));
(void)({ const Value t253650 = sc_102439; ({ const Value t253651[] = {x_102426, v_102429}; invoke(t253650, NM(571), SITE(163449), t253651, uint32_t(2)); }); });
if (less(get(sc_102439, NM(438), SITE(163450)), Value(1.0), 1)) {
(void)({ const Value t253652 = sc_102439; ({ const Value t253653[] = {x_102426, ({ const Value t253654[] = {get(sc_102439, NM(237), SITE(163451))}; call(X_102436, undefined, t253654, uint32_t(1)); }), get(v_102429, NM(8), SITE(163452)), get(v_102429, NM(158), SITE(163453)), get(self, NM(2477), SITE(163454))}; invoke(t253652, NM(526), SITE(163455), t253653, uint32_t(5)); }); });
}
(void)({ const Value t253655 = sc_102439; ({ const Value t253656[] = {x_102426, v_102429, made(SHAPE(2434), {light5_102425, whirl_102438, Value(0.0)})}; invoke(t253655, NM(957), SITE(163456), t253656, uint32_t(3)); }); });
(void)({ const Value t253657 = sc_102439; ({ const Value t253658[] = {x_102426, v_102429}; invoke(t253657, NM(376), SITE(163457), t253658, uint32_t(2)); }); });
if (truthy(get(get(self, NM(1682), SITE(163458)), NM(2526), SITE(163459)))) {
(void)({ const Value t253659 = self; ({ const Value t253660[] = {x_102426}; invoke(t253659, NM(2042), SITE(163460), t253660, uint32_t(1)); }); });
}
(void)({ const Value t253661 = self; ({ const Value t253662[] = {x_102426, Value(false)}; invoke(t253661, NM(727), SITE(163461), t253662, uint32_t(2)); }); });
if ((bike2_102437 || equal(get(sc_102439, NM(56), SITE(163462)), TX(134)))) {
for (Walk t253663(listed({({ const Value t253664 = get(A3_102435, NM(610), SITE(163463)); ({ const Value t253665[] = {Value((-1.0))}; invoke(t253664, NM(53), SITE(163464), t253665, uint32_t(1)); }); })})); t253663.next();) { Value a2_102441 = t253663.now();
for (Walk t253666(listed({Value((-1.0)), Value(1.0)})); t253666.next();) { Value d_102442 = t253666.now();
{
Value q2_102443 = ({ const Value t253667[] = {({ Value t253669 = ({ Value t253668 = get(a2_102441, NM(7), SITE(163465)); add(t253668, (bike2_102437 ? Value(0.0) : get(sc_102439, NM(237), SITE(163466)))); }); add(t253669, Value(((num(d_102442) * num(get(a2_102441, NM(152), SITE(163467)))) * 0.82))); })}; call(X_102436, undefined, t253667, uint32_t(1)); }); double s3_102444 = (0.2 * num(get(v_102429, NM(158), SITE(163468))));
(void)({ const Value t253670 = (bike2_102437 ? TX(3957) : TX(14270)); set(x_102426, NM(25), t253670, SITE(163469)); t253670; });
(void)({ const Value t253671 = G.INK8_4792; set(x_102426, NM(173), t253671, SITE(163470)); t253671; });
(void)({ const double t253672 = 0.9; set(x_102426, NM(177), Value(t253672), SITE(163471)); t253672; });
(void)({ const Value t253673 = x_102426; invoke(t253673, NM(174), SITE(163472), nullptr, uint32_t(0)); });
(void)({ const Value t253674 = x_102426; ({ const Value t253675[] = {Value((num(q2_102443) - ({ double t253676 = (num(d_102442) * 0.02); (t253676 * num(get(v_102429, NM(158), SITE(163473)))); }))), get(v_102429, NM(8), SITE(163474))}; invoke(t253674, NM(181), SITE(163475), t253675, uint32_t(2)); }); });
(void)({ const Value t253677 = x_102426; ({ const Value t253678[] = {add(q2_102443, Value((num(d_102442) * s3_102444))), get(v_102429, NM(8), SITE(163476))}; invoke(t253677, NM(180), SITE(163477), t253678, uint32_t(2)); }); });
(void)({ const Value t253679 = x_102426; ({ const Value t253680[] = {add(q2_102443, Value((num(d_102442) * s3_102444))), Value(({ Value t253681 = get(v_102429, NM(8), SITE(163478)); (num(t253681) - (0.05 * num(get(v_102429, NM(158), SITE(163479))))); }))}; invoke(t253679, NM(180), SITE(163480), t253680, uint32_t(2)); }); });
(void)({ const Value t253682 = x_102426; ({ const Value t253683[] = {add(q2_102443, Value(({ double t253684 = (num(d_102442) * 0.06); (t253684 * num(get(v_102429, NM(158), SITE(163481)))); }))), Value(({ Value t253685 = get(v_102429, NM(8), SITE(163482)); (num(t253685) - (0.17 * num(get(v_102429, NM(158), SITE(163483))))); }))}; invoke(t253682, NM(180), SITE(163484), t253683, uint32_t(2)); }); });
(void)({ const Value t253686 = x_102426; invoke(t253686, NM(179), SITE(163485), nullptr, uint32_t(0)); });
(void)({ const Value t253687 = x_102426; invoke(t253687, NM(176), SITE(163486), nullptr, uint32_t(0)); });
(void)({ const Value t253688 = x_102426; invoke(t253688, NM(178), SITE(163487), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t253689 = self; ({ const Value t253690[] = {x_102426}; invoke(t253689, NM(3847), SITE(163488), t253690, uint32_t(1)); }); });
(void)({ const Value t253691 = self; ({ const Value t253692[] = {x_102426, w_102427}; invoke(t253691, NM(2151), SITE(163489), t253692, uint32_t(2)); }); });
return undefined;
}
// X 153145
Value f17994(Value q2_102672, Value box10_102647, Value s2_102651, double m3_102654) { 
return ({ Value t254480 = ({ Value t254479 = get(box10_102647, NM(7), SITE(164185)); add(t254479, Value((num(get(box10_102647, NM(4), SITE(164186))) * 0.36))); }); add(t254480, Value(((num(q2_102672) - num(s2_102651)) * m3_102654))); });
}
Value w17994(const Call& c) { (void)c; const Value box10_102647 = c.fn->held_()[0]; const Value s2_102651 = c.fn->held_()[1]; const double m3_102654 = num(c.fn->held_()[2]); return Value(f17994(c[0], box10_102647, s2_102651, m3_102654)); }
// function 153216
Value w18004(const Call& c) { (void)c;   const Value c2_102646 = c.fn->held_()[0]; const Value X_102655 = c.fn->held_()[1]; const Value y_102643 = c.fn->held_()[2]; const double m3_102654 = num(c.fn->held_()[3]); const Value box10_102647 = c.fn->held_()[4]; const Value s2_102651 = c.fn->held_()[5];  const Value t254509 = listOf(c[0]); Value a2_102732 = element(t254509, 0.0); Value h4_102733 = element(t254509, 1.0); Value i_102734 = c[1]; 
return (truthy(i_102734) ? ({ const Value t254510 = c2_102646; ({ const Value t254511[] = {f17994(a2_102732, box10_102647, s2_102651, m3_102654), Value((num(y_102643) - (num(h4_102733) * m3_102654)))}; invoke(t254510, NM(180), SITE(164199), t254511, uint32_t(2)); }); }) : ({ const Value t254512 = c2_102646; ({ const Value t254513[] = {f17994(a2_102732, box10_102647, s2_102651, m3_102654), Value((num(y_102643) - (num(h4_102733) * m3_102654)))}; invoke(t254512, NM(181), SITE(164200), t254513, uint32_t(2)); }); }));
}
// function 153496
Value w18043(const Call& c) { (void)c;     Value p_102981 = c[0]; Value q2_102982 = c[1]; 
return Value(({ Value t255017 = get(p_102981, NM(133), SITE(164629)); (num(t255017) - num(get(q2_102982, NM(133), SITE(164630)))); }));
}
// function 155507
Value w18239(const Call& c) { (void)c;   const Value b_103832 = c.fn->held_()[0]; Box* i_103845 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* k_103861 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_103864 = c[0]; 
return Value(({ Value t257822 = get(q2_103864, NM(49), SITE(167775)); equal(t257822, element(b_103832, ({ Value t257821 = add(i_103845->v, Value(1.0)); add(t257821, Value((num(k_103861->v) * 2.0))); }))); }));
}
// on13 156507
Value f18352(double a2_104311, double b_104312, Box* s2_104305, Box* w_104306) { 
(void)(s2_104305->v = Value(Jmax(num(s2_104305->v), a2_104311)));
(void)(w_104306->v = Value(Jmax(num(w_104306->v), b_104312)));
return undefined;
}
// told2 157204
Value w18368(const Call& c) { (void)c;     Value x_104355 = c[0]; 
return Value(equal(get(get(x_104355, NM(232), SITE(168884)), NM(2058), SITE(168885)), TX(3002)));
}
// then 157427
Value w18435(const Call& c) { (void)c;     Value x_104414 = c[0]; Value k_104415 = c[1]; 
return ({ Arr* t259123 = array(4); spread(t259123, (equal(k_104415, TX(14801)) ? listed({listed({TX(2821), TX(14807), TX(14808)}), listed({TX(2), TX(14809)}), listed({TX(2821), TX(14810), TX(14796)})}) : listed({listed({TX(2), TX(14811)}), listed({TX(2821), TX(14812), TX(14796)}), listed({TX(2821), TX(14813), TX(14796)})}))); t259123->push(listed({TX(1446), TX(213)})); t259123->push(listed({TX(2), TX(14814)})); t259123->push(listed({TX(14815), TX(14816), TX(14817)})); Value{t259123}; });
}
// act 157428
Value w18436(const Call& c) { (void)c;     Value x_104416 = c[0]; 
(void)({ const double t259124 = 1.0; set(get(x_104416, NM(196), SITE(168945)), NM(438), Value(t259124), SITE(168946)); t259124; });
return undefined;
}
// lines 157929
Value w18579(const Call& c) { Globals& G = *now_; (void)c;     Value x_104559 = c[0]; 
Value e_104560 = get(get(get(x_104559, NM(77), SITE(169131)), NM(2047), SITE(169132)), NM(75), SITE(169133));
return ({ Arr* t259243 = array(10); t259243->push(listed({TX(1446), TX(15382)})); t259243->push(listed({TX(2), TX(15383)})); t259243->push(listed({TX(2497), TX(15384), TX(14589)})); t259243->push(listed({TX(2), TX(15385)})); t259243->push(listed({TX(1446), TX(15386)})); spread(t259243, (equal(e_104560, TX(3008)) ? listed({listed({TX(2), TX(15387)}), listed({TX(2), TX(15388)}), listed({TX(2498), TX(15389), TX(15390)})}) : (equal(e_104560, TX(2441)) ? listed({listed({TX(2), TX(15391)}), listed({TX(2498), TX(15392), TX(14557)})}) : (equal(e_104560, TX(3009)) ? listed({listed({TX(2), TX(15393)}), listed({TX(2), TX(15394)}), listed({TX(2498), TX(15395), TX(15396)})}) : listed({listed({TX(2), TX(15397)}), listed({TX(2), TX(15398)}), listed({TX(2498), TX(15399), TX(6452)}), listed({TX(14564), TX(15400), TX(13857)})}))))); spread(t259243, (equal(get(get(x_104559, NM(196), SITE(169134)), NM(2045), SITE(169135)), TX(3004)) ? listed({listed({TX(2), TX(15401)})}) : (truthy(({ const Value t259244[] = {x_104559}; call(G.told2_4916, undefined, t259244, uint32_t(1)); })) ? listed({listed({TX(3005), TX(15402), TX(15403)})}) : Value(array())))); spread(t259243, (equal(get(get(x_104559, NM(232), SITE(169138)), NM(110), SITE(169139)), TX(38)) ? listed({listed({TX(14587), TX(15404), TX(15405)})}) : (equal(get(get(x_104559, NM(232), SITE(169136)), NM(110), SITE(169137)), TX(8599)) ? listed({listed({TX(14587), TX(15406), TX(15405)})}) : Value(array())))); t259243->push(listed({TX(1446), TX(15407)})); t259243->push(listed({TX(2498), TX(15408), TX(1409)})); Value{t259243}; });
}
// none 158007
Value w18607(const Call& c) { (void)c;      
return TX(15506);
}
// function 158097
Value w18638(const Call& c) { Globals& G = *now_; (void)c;     Value x_104610 = c[0]; 
return Value(!truthy(({ const Value t259280[] = {x_104610}; call(G.open8_4930, undefined, t259280, uint32_t(1)); })));
}
// jobOf 158497
Value w18690(const Call& c) { Globals& G = *now_; (void)c;     Value j_104704 = c[0]; Value i_104705 = c[1]; 
return ({ const Value t259410 = ({ const Value t259408[] = {element(G.JOBS_5122, j_104704), i_104705}; call(G.worded_4983, undefined, t259408, uint32_t(2)); }); truthy(t259410) ? t259410 : ({ const Value t259409[] = {j_104704, i_104705}; call(G.faultOf_4984, undefined, t259409, uint32_t(2)); }); });
}
// SATURDAY 158525
Value w18692(const Call& c) { (void)c;     Value w_104708 = c[0]; 
return ((Jmod(num(w_104708), 2.0) == 0.0) ? ((equal(w_104708, Value(8.0)) || equal(w_104708, Value(16.0))) ? listed({TX(569), TX(3300)}) : listed({TX(569)})) : ({ const Value t259411 = element(made(SHAPE(2519), {listed({TX(3209)}), listed({TX(3071)}), listed({TX(3209), TX(2494)}), listed({TX(3209), TX(3071)}), listed({TX(3209)}), listed({TX(3216), TX(3071)}), listed({TX(3209)}), listed({TX(3209), TX(3071), TX(2494)}), listed({TX(3209), TX(3324)}), listed({TX(3270), TX(3216)})}), w_104708); truthy(t259411) ? t259411 : listed({TX(3209)}); }));
}
// title 159266
Value w18838(const Call& c) { (void)c;      
return TX(15585);
}
// between 160139
Value w19002(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105280 = c[0]; Value k_105281 = c[1]; 
Value e_105282 = get(s2_105280, NM(2098), SITE(170581));
Value c2_105283 = ({ const Value t261107[] = {s2_105280}; call(G.carOf_5152, undefined, t261107, uint32_t(1)); }); Value p_105284 = ({ const Value t261108[] = {s2_105280, get(e_105282, NM(2163), SITE(170582))}; call(G.person5_5060, undefined, t261108, uint32_t(2)); }); bool ear_105285 = (equal(k_105281, TX(2429)) && less(({ const Value t261109 = get(c2_105283, NM(2036), SITE(170583)); truthy(t261109) ? t261109 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t261110[] = {({ const Value t261113 = ({ const Value t261112 = ({ const Value t261111 = e_105282; !truthy(t261111) ? t261111 : Value(equal(get(e_105282, NM(1807), SITE(170584)), TX(3360))); }); !truthy(t261112) ? t261112 : get(e_105282, NM(1347), SITE(170585)); }); !truthy(t261113) ? t261113 : Value(!truthy((ear_105285 ? get(e_105282, NM(2111), SITE(170586)) : get(e_105282, NM(1967), SITE(170587))))); }), TX(15829)}; call(G.need2_5128, undefined, t261110, uint32_t(2)); });
if (!ear_105285) {
(void)({ const Value t261114 = k_105281; set(e_105282, NM(1967), t261114, SITE(170588)); t261114; });
}
if (equal(k_105281, TX(15830))) {
(void)({ const bool t261115 = true; set(e_105282, NM(2174), Value(t261115), SITE(170589)); t261115; });
}
if (equal(k_105281, TX(2429))) {
{
for (Walk t261116(get(c2_105283, NM(1976), SITE(170590))); t261116.next();) { Value x_105286 = t261116.now();
{
(void)({ const bool t261117 = true; set(x_105286, NM(1960), Value(t261117), SITE(170591)); t261117; });
if (less(({ const Value t261118 = get(c2_105283, NM(2036), SITE(170592)); truthy(t261118) ? t261118 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t261119 = true; set(x_105286, NM(1940), Value(t261119), SITE(170593)); t261119; });
}
}
}
(void)({ const bool t261120 = true; set(e_105282, NM(2111), Value(t261120), SITE(170594)); t261120; });
}
}
if (equal(k_105281, TX(5090))) {
(void)({ const bool t261121 = true; set(e_105282, NM(2173), Value(t261121), SITE(170595)); t261121; });
}
if (equal(k_105281, TX(13851))) {
(void)({ const Value t261127 = glue({({ const Value t261122[] = {s2_105280, get(e_105282, NM(2163), SITE(170596))}; call(G.nameOf_5061, undefined, t261122, uint32_t(2)); }), TX(15831), ({ const Value t261123[] = {Value(({ Value t261126 = ({ Value t261125 = get(({ Value t261124 = G.T4_4957; element(t261124, get(p_105284, NM(135), SITE(170597))); }), NM(1922), SITE(170598)); element(t261125, get(e_105282, NM(1360), SITE(170599))); }); (num(t261126) * num(get(p_105284, NM(879), SITE(170600)))); }))}; call(G.sec5_4943, undefined, t261123, uint32_t(1)); }), TX(15832), (less(get(p_105284, NM(1496), SITE(170602)), Value(0.06), 0) ? TX(4840) : (less(get(p_105284, NM(1496), SITE(170601)), Value(0.1), 0) ? TX(15833) : TX(3275))), TX(2846)}); set(e_105282, NM(2175), t261127, SITE(170603)); t261127; });
}
return undefined;
}
// function 161364
Value w19106(const Call& c) { (void)c;     Value c2_105491 = c[0]; 
return ({ const Value t261628 = get(c2_105491, NM(1979), SITE(171118)); !truthy(t261628) ? t261628 : Value(less(get(get(c2_105491, NM(1979), SITE(171119)), NM(12), SITE(171120)), Value(0.0), 1)); });
}
// function 161477
Value w19179(const Call& c) { (void)c;   const Value c2_105602 = c.fn->held_()[0]; const Value gone2_105606 = c.fn->held_()[1];  Value f3_105643 = c[0]; 
return ({ const Value t262496 = listed({TX(2925), TX(2931)}); ({ const Value t262497[] = {Value(function(w19180, "", 1, {c2_105602, f3_105643, gone2_105606}, 2))}; invoke(t262496, NM(16), SITE(171974), t262497, uint32_t(1)); }); });
}
// function 161524
Value w19211(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105691 = c.fn->held_()[0];  Value f3_105701 = c[0]; 
return get(({ const Value t262719[] = {f3_105701, get(c2_105691, NM(135), SITE(172228))}; call(G.faultOf_4984, undefined, t262719, uint32_t(2)); }), NM(154), SITE(172229));
}
// function 161759
Value w19277(const Call& c) { (void)c;   const Value k_105843 = c.fn->held_()[0];  Value x2_105845 = c[0]; 
return ({ const bool t263187 = !truthy(get(x2_105845, NM(2396), SITE(172751))); !t263187 ? Value(t263187) : ({ const Value t263185 = get(x2_105845, NM(4), SITE(172752)); ({ const Value t263186[] = {k_105843}; invoke(t263185, NM(292), SITE(172753), t263186, uint32_t(1)); }); }); });
}
// title 161868
Value w19291(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_105893 = get(get(get(self, NM(3602), SITE(172898)), NM(631), SITE(172899)), NM(1834), SITE(172900));
return (truthy(get(r_105893, NM(428), SITE(172921))) ? (truthy(({ Value t263283; t263283 = ({ const Value t263284 = get(r_105893, NM(1639), SITE(172903)); if (t263284.none()) goto L263282; get(t263284, NM(2002), SITE(172904)); }); L263282: t263283; })) ? get(get(r_105893, NM(1639), SITE(172901)), NM(2002), SITE(172902)) : TX(16376)) : (truthy(get(get(r_105893, NM(351), SITE(172919)), NM(2046), SITE(172920))) ? glue({TX(16377), get(get(get(r_105893, NM(351), SITE(172905)), NM(2046), SITE(172906)), NM(64), SITE(172907)), (truthy(get(get(r_105893, NM(351), SITE(172915)), NM(882), SITE(172916))) ? ({ const Value t263285 = self; ({ const Value t263286[] = {get(r_105893, NM(351), SITE(172908))}; invoke(t263285, NM(475), SITE(172909), t263286, uint32_t(1)); }); }) : (truthy(get(get(r_105893, NM(351), SITE(172913)), NM(2117), SITE(172914))) ? glue({TX(16378), ({ const Value t263287 = get(get(r_105893, NM(351), SITE(172910)), NM(2117), SITE(172911)); ({ const Value t263288[] = {Value(2.0)}; invoke(t263287, NM(189), SITE(172912), t263288, uint32_t(1)); }); })}) : TX(2)))}) : add(get(get(r_105893, NM(351), SITE(172917)), NM(278), SITE(172918)), TX(16379))));
}
// planks 161953
Value w19311(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_7251;
}
// function 162468
Value w19324(const Call& c) { (void)c;     Value p2_105945 = c[0]; 
(void)({ const Value t263434 = p2_105945; ({ const Value t263435[] = {Value((-0.37)), Value((-0.28)), Value(function(w19325, "", 1, {}, 2))}; invoke(t263434, NM(447), SITE(173108), t263435, uint32_t(3)); }); });
(void)({ const Value t263436 = p2_105945; ({ const Value t263437[] = {Value(0.0), Value(0.0), Value(0.012), TX(1736)}; invoke(t263436, NM(137), SITE(173109), t263437, uint32_t(4)); }); });
return undefined;
}
// function 162505
Value w19334(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105969 = c.fn->held_()[0];  Value p2_105971 = c[0]; 
Value d_105972 = ({ const Value t263499 = get(get(c2_105969, NM(77), SITE(173171)), NM(2285), SITE(173172)); truthy(t263499) ? t263499 : construct(global(NM(529), SITE(173173)), nullptr, uint32_t(0)); }); double q2_105973 = Jmod(num(get(c2_105969, NM(147), SITE(173174))), 2.0);
(void)({ const Value t263500[] = {p2_105971, d_105972, made(SHAPE(2625), {add(({ const Value t263501 = d_105972; invoke(t263501, NM(3844), SITE(173175), nullptr, uint32_t(0)); }), Value(((q2_105973 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_1732, undefined, t263500, uint32_t(3)); });
return undefined;
}
// function 162509
Value w19335(const Call& c) { (void)c;     Value c2_105974 = c[0]; 
return ({ const Value t263502 = c2_105974; ({ const Value t263503[] = {TX(3836), Value(function(w19336, "", 1, {c2_105974}, 2))}; invoke(t263502, NM(2272), SITE(173176), t263503, uint32_t(2)); }); });
}
// function 162570
Value w19358(const Call& c) { Globals& G = *now_; (void)c;   const double u_106016 = num(c.fn->held_()[0]);  Value p_106019 = c[0]; 
if ((u_106016 < 0.52)) {
(void)({ const Value t263599 = p_106019; ({ const Value t263600[] = {Value(0.0), Value((0.16 - ((4.9 * u_106016) * u_106016))), Value(0.008), Value(0.014), TX(16414), Value(0.0)}; invoke(t263599, NM(231), SITE(173306), t263600, uint32_t(6)); }); });
} else {
if ((u_106016 < 1.1)) {
{
double f3_106020 = ((u_106016 - 0.52) / 0.58);
(void)({ const Value t263601 = p_106019; ({ const Value t263602[] = {Value(0.0), Value(((-G.DEEP5_5231) + 0.2)), Value((0.12 * f3_106020)), Value((0.02 * f3_106020)), Value(0.0), glue({TX(16415), Value((0.6 * (1.0 - f3_106020))), TX(21)})}; invoke(t263601, NM(231), SITE(173307), t263602, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 163495
Value w19499(const Call& c) { (void)c;     Value p2_106338 = c[0]; 
(void)({ const Value t264423 = p2_106338; ({ const Value t264424[] = {Value((-0.17)), Value((-0.07)), Value(0.34), Value(0.15), TX(16487)}; invoke(t264423, NM(152), SITE(173987), t264424, uint32_t(5)); }); });
(void)({ const Value t264425 = p2_106338; ({ const Value t264426[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.0), Value(0.3)}), listed({Value(0.12), Value(0.08)})}), TX(3878), Value(0.006)}; invoke(t264425, NM(198), SITE(173988), t264426, uint32_t(3)); }); });
(void)({ const Value t264427 = p2_106338; ({ const Value t264428[] = {TX(16488), Value(0.0), Value(0.015), Value(0.05), TX(4340)}; invoke(t264427, NM(147), SITE(173989), t264428, uint32_t(5)); }); });
(void)({ const Value t264429 = p2_106338; ({ const Value t264430[] = {TX(8362), Value(0.0), Value((-0.045)), Value(0.05), TX(4340)}; invoke(t264429, NM(147), SITE(173990), t264430, uint32_t(5)); }); });
return undefined;
}
// function 163831
Value w19516(const Call& c) { (void)c;   const Value c2_106401 = c.fn->held_()[0]; const Value near13_106397 = c.fn->held_()[1]; const Value R4_106402 = c.fn->held_()[2]; const double deck4_106400 = num(c.fn->held_()[3]);  Value p_106403 = c[0]; 
return ({ const Value t264597 = p_106403; ({ const Value t264598[] = {c2_106401, Value(0.0), Value(function(w19517, "", 1, {near13_106397, R4_106402, Value(deck4_106400)}, 2))}; invoke(t264597, NM(447), SITE(174084), t264598, uint32_t(3)); }); });
}
// function 163997
Value w19553(const Call& c) { (void)c;     Value c2_106487 = c[0]; 
return ({ const Value t264801 = get(c2_106487, NM(236), SITE(174253)); ({ const Value t264802[] = {({ const Value t264803 = c2_106487; ({ const Value t264804[] = {get(get(c2_106487, NM(663), SITE(174254)), NM(2262), SITE(174255))}; invoke(t264803, NM(108), SITE(174256), t264804, uint32_t(1)); }); }), ({ Value t264805 = get(get(c2_106487, NM(549), SITE(174257)), NM(8), SITE(174258)); add(t264805, Value((0.47 * num(get(get(c2_106487, NM(549), SITE(174259)), NM(158), SITE(174260)))))); }), Value(function(w19554, "", 1, {c2_106487}, 2))}; invoke(t264801, NM(53), SITE(174261), t264802, uint32_t(3)); }); });
}
// function 164244
Value w19587(const Call& c) { (void)c;   const Value x_106603 = c.fn->held_()[0]; const Value t_106605 = c.fn->held_()[1];  Value p_106606 = c[0]; 
(void)({ const Value t265027 = p_106606; ({ const Value t265028[] = {add(x_106603, Value(0.3)), Value(1.36), Value(function(w19588, "", 1, {t_106605}, 2)), Value((-0.5)), Value(0.95)}; invoke(t265027, NM(447), SITE(174442), t265028, uint32_t(5)); }); });
(void)({ const Value t265029 = p_106606; ({ const Value t265030[] = {add(x_106603, Value(0.52)), Value(1.02), Value(function(w19589, "", 1, {}, 2))}; invoke(t265029, NM(447), SITE(174443), t265030, uint32_t(3)); }); });
(void)({ const Value t265031 = p_106606; ({ const Value t265032[] = {listed({listed({add(x_106603, Value(0.54)), Value(1.36)}), listed({add(x_106603, Value(0.54)), Value(1.12)})}), TX(16571), Value(0.012)}; invoke(t265031, NM(198), SITE(174444), t265032, uint32_t(3)); }); });
return undefined;
}
// function 164287
Value w19604(const Call& c) { (void)c;   const double u_106634 = num(c.fn->held_()[0]);  Value p3_106637 = c[0]; 
(void)({ const Value t265141 = p3_106637; ({ const Value t265142[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_106634)), TX(16478)}; invoke(t265141, NM(152), SITE(174522), t265142, uint32_t(5)); }); });
{ double n3_106638 = 0.0;
for (; (n3_106638 < 4.0); (n3_106638 = (n3_106638 + 1.0))) {
(void)({ const Value t265144 = p3_106637; ({ const Value t265145[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_106638 * 0.022) * u_106634)))}), listed({Value(0.055), Value((0.015 + ((n3_106638 * 0.022) * u_106634)))})}), TX(1712), Value(0.006)}; invoke(t265144, NM(198), SITE(174523), t265145, uint32_t(3)); }); });
} }
return undefined;
}
// on5 164949
Value w19719(const Call& c) { (void)c;     Value t_106818 = c[0]; Value a2_106819 = c[1]; Value b_106820 = c[2]; 
return Value((less(t_106818, a2_106819, 3) && less(t_106818, b_106820, 0)));
}
// function 164958
Value w19724(const Call& c) { (void)c;     Value e_106824 = c[0]; 
return get(e_106824, NM(158), SITE(174952));
}
// function 165497
Value w19759(const Call& c) { Globals& G = *now_; (void)c;   const Value w_106905 = c.fn->held_()[0]; const Value h4_106906 = c.fn->held_()[1]; const Value up6_106912 = c.fn->held_()[2]; const Value d_106909 = c.fn->held_()[3]; const Value wet7_106910 = c.fn->held_()[4]; const Value s2_106907 = c.fn->held_()[5]; const Value t_106908 = c.fn->held_()[6];  Value p2_106916 = c[0]; 
(void)({ const Value t265993 = p2_106916; ({ const Value t265994[] = {Value(0.0), Value(0.0), w_106905, h4_106906, ({ const Value t265995[] = {up6_106912}; call(G.css11_5361, undefined, t265995, uint32_t(1)); }), Value(0.0)}; invoke(t265993, NM(152), SITE(175141), t265994, uint32_t(6)); }); });
if ((less(d_106909, Value(0.35), 0) && !truthy(wet7_106910))) {
{
{ double n3_106921 = 0.0;
for (; (n3_106921 < 7.0); (n3_106921 = (n3_106921 + 1.0))) {
(void)({ const Value t265997 = p2_106916; ({ const Value t265998[] = {Value(((Jmod((n3_106921 * 37.0), 100.0) / 100.0) * num(w_106905))), Value((num(h4_106906) * (0.62 + (Jmod((n3_106921 * 23.0), 36.0) / 100.0)))), Value(0.008), Value(0.008), TX(16698), Value(0.0)}; invoke(t265997, NM(152), SITE(175142), t265998, uint32_t(6)); }); });
} }
if (truthy(get(s2_106907, NM(1097), SITE(175143)))) {
{
double u_106922 = Jmod(num(t_106908), 5.0);
if ((u_106922 < 0.5)) {
(void)({ const Value t265999 = p2_106916; ({ const Value t266000[] = {listed({listed({Value(({ double t266001 = (num(w_106905) * 0.1); (t266001 + (u_106922 * num(w_106905))); })), Value(((num(h4_106906) * 0.95) - (u_106922 * 0.2)))}), listed({Value((({ double t266002 = (num(w_106905) * 0.1); (t266002 + (u_106922 * num(w_106905))); }) - 0.12)), Value((((num(h4_106906) * 0.95) - (u_106922 * 0.2)) + 0.05))})}), TX(288), Value(0.008)}; invoke(t265999, NM(198), SITE(175144), t266000, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t266003 = p2_106916; ({ const Value t266004[] = {listed({listed({Value((num(w_106905) * 0.3)), Value((num(h4_106906) * 0.62))}), listed({Value((num(w_106905) * 0.72)), Value((num(h4_106906) * 0.92))}), listed({Value((num(w_106905) * 1.2)), Value((num(h4_106906) * 0.62))})}), f19756((equal(wet7_106910, Value(2.0)) ? listed({Value(230.0), Value(236.0), Value(238.0)}) : listed({Value(128.0), Value(78.0), Value(62.0)})), d_106909), Value(0.0)}; invoke(t266003, NM(236), SITE(175145), t266004, uint32_t(3)); }); });
(void)({ const Value t266005 = p2_106916; ({ const Value t266006[] = {Value((num(w_106905) * 0.36)), Value(0.0), w_106905, Value((num(h4_106906) * 0.63)), f19756(listed({Value(196.0), Value(180.0), Value(150.0)}), d_106909), Value(0.0)}; invoke(t266005, NM(152), SITE(175146), t266006, uint32_t(6)); }); });
(void)({ const Value t266007 = p2_106916; ({ const Value t266008[] = {Value((num(w_106905) * 0.8)), Value((num(h4_106906) * 0.74)), Value(0.07), Value(0.2), f19756(listed({Value(128.0), Value(78.0), Value(62.0)}), d_106909), Value(0.0)}; invoke(t266007, NM(152), SITE(175147), t266008, uint32_t(6)); }); });
bool lit7_106917 = less(d_106909, Value(0.5), 0);
(void)({ const Value t266009 = p2_106916; ({ const Value t266010[] = {Value((num(w_106905) * 0.5)), Value((num(h4_106906) * 0.2)), Value(0.3), Value(0.28), (lit7_106917 ? TX(16699) : f19756(listed({Value(90.0), Value(106.0), Value(116.0)}), d_106909)), f19756(listed({Value(240.0), Value(236.0), Value(224.0)}), d_106909), Value(0.0), Value(0.02)}; invoke(t266009, NM(152), SITE(175148), t266010, uint32_t(8)); }); });
double a2_106918 = (0.5 + (0.5 * std::sin((num(t_106908) * 0.17)))); Value there2_106919 = ({ const Value t266011 = get(s2_106907, NM(3532), SITE(175149)); truthy(t266011) ? t266011 : Value(((Jmod(num(t_106908), 47.0) > 20.0) && (Jmod(num(t_106908), 47.0) < 34.0))); });
if (truthy(there2_106919)) {
{
(void)({ const Value t266012 = p2_106916; ({ const Value t266013[] = {Value((((num(w_106905) * 0.5) + 0.1) + (a2_106918 * 0.08))), Value(((num(h4_106906) * 0.2) + 0.1)), Value(0.042), (lit7_106917 ? TX(16700) : f19756(listed({Value(190.0), Value(150.0), Value(124.0)}), d_106909)), Value(0.0)}; invoke(t266012, NM(137), SITE(175150), t266013, uint32_t(5)); }); });
(void)({ const Value t266014 = p2_106916; ({ const Value t266015[] = {Value((((num(w_106905) * 0.5) + 0.04) + (a2_106918 * 0.08))), Value((num(h4_106906) * 0.2)), Value(0.12), Value(0.07), (lit7_106917 ? TX(16700) : f19756(listed({Value(110.0), Value(96.0), Value(120.0)}), d_106909)), Value(0.0)}; invoke(t266014, NM(152), SITE(175151), t266015, uint32_t(6)); }); });
}
}
(void)({ const Value t266016 = p2_106916; ({ const Value t266017[] = {listed({listed({Value((num(w_106905) * 0.5)), Value(((num(h4_106906) * 0.2) + 0.28))}), listed({Value((num(w_106905) * 0.5)), Value((num(h4_106906) * 0.2))}), listed({Value(({ double t266018 = (num(w_106905) * 0.5); (t266018 + (truthy(there2_106919) ? 0.03 : 0.07)); })), Value(((num(h4_106906) * 0.2) + 0.28))})}), f19756(listed({Value(222.0), Value(214.0), Value(196.0)}), d_106909), Value(0.0)}; invoke(t266016, NM(236), SITE(175152), t266017, uint32_t(3)); }); });
(void)({ const Value t266019 = p2_106916; ({ const Value t266020[] = {glue({TX(16701), Value((num(h4_106906) * 0.26)), TX(1578), Value((num(w_106905) * 0.08)), TX(220), Value((num(h4_106906) * 0.36)), TX(220), Value((num(w_106905) * 0.16)), TX(220), Value((num(h4_106906) * 0.27)), TX(1578), Value((num(w_106905) * 0.26)), TX(220), Value((num(h4_106906) * 0.34)), TX(220), Value((num(w_106905) * 0.34)), TX(220), Value((num(h4_106906) * 0.24)), TX(16702)}), f19756((equal(wet7_106910, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : (equal(get(s2_106907, NM(1370), SITE(175153)), TX(4103)) ? listed({Value(150.0), Value(110.0), Value(56.0)}) : listed({Value(82.0), Value(116.0), Value(66.0)}))), d_106909), Value(0.0)}; invoke(t266019, NM(232), SITE(175154), t266020, uint32_t(3)); }); });
double sw_106920 = (std::sin((num(t_106908) * 1.2)) * 0.06);
(void)({ const Value t266021 = p2_106916; ({ const Value t266022[] = {listed({listed({Value(0.0), Value((num(h4_106906) * 0.58))}), listed({Value((num(w_106905) * 0.36)), Value((num(h4_106906) * 0.56))})}), f19756(listed({Value(210.0), Value(210.0), Value(206.0)}), d_106909), Value(0.005)}; invoke(t266021, NM(198), SITE(175155), t266022, uint32_t(3)); }); });
if (!truthy(wet7_106910)) {
for (Walk t266023(listed({listed({Value(0.08), listed({Value(70.0), Value(96.0), Value(128.0)}), TX(16703)}), listed({Value(0.21), listed({Value(210.0), Value(204.0), Value(190.0)}), TX(16704)})})); t266023.next();) { const Value t266024 = listOf(t266023.now()); Value x_106923 = element(t266024, 0.0); Value c2_106924 = element(t266024, 1.0); Value q2_106925 = element(t266024, 2.0);
(void)({ const Value t266025 = p2_106916; ({ const Value t266026[] = {x_106923, Value((num(h4_106906) * 0.57)), Value(function(w19760, "", 1, {q2_106925, c2_106924, d_106909}, 2)), Value(sw_106920)}; invoke(t266025, NM(447), SITE(175156), t266026, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t266027 = get(s2_106907, NM(4032), SITE(175157)); !truthy(t266027) ? t266027 : Value(!truthy(wet7_106910)); }))) {
{
double u_106927 = Jmod((num(t_106908) * 0.012), 1.0);
(void)({ const Value t266028 = p2_106916; ({ const Value t266029[] = {Value((num(w_106905) * (0.1 + (u_106927 * 0.3)))), Value((num(h4_106906) * 0.27)), Value(function(w19761, "", 1, {d_106909}, 2))}; invoke(t266028, NM(447), SITE(175158), t266029, uint32_t(3)); }); });
}
}
if (equal(wet7_106910, Value(1.0))) {
{ double n3_106929 = 0.0;
for (; (n3_106929 < 24.0); (n3_106929 = (n3_106929 + 1.0))) {
{
double a3_106930 = ((Jmod((n3_106929 * 61.0), 100.0) / 100.0) * num(w_106905)); double b_106931 = (num(h4_106906) - Jmod(({ double t266031 = ((Jmod((n3_106929 * 37.0), 100.0) / 100.0) * num(h4_106906)); (t266031 + (num(t_106908) * 2.6)); }), num(h4_106906)));
(void)({ const Value t266032 = p2_106916; ({ const Value t266033[] = {listed({listed({Value(a3_106930), Value(b_106931)}), listed({Value((a3_106930 - 0.008)), Value((b_106931 - 0.05))})}), TX(3818), Value(0.004)}; invoke(t266032, NM(198), SITE(175159), t266033, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_106910, Value(2.0))) {
{ double n3_106932 = 0.0;
for (; (n3_106932 < 24.0); (n3_106932 = (n3_106932 + 1.0))) {
(void)({ const Value t266035 = p2_106916; ({ const Value t266036[] = {Value(Jmod(({ double t266038 = ((Jmod((n3_106932 * 61.0), 100.0) / 100.0) * num(w_106905)); (t266038 + (0.03 * std::sin(({ double t266037 = (num(t_106908) * 0.8); (t266037 + n3_106932); })))); }), num(w_106905))), Value((num(h4_106906) - Jmod(({ double t266039 = ((Jmod((n3_106932 * 37.0), 100.0) / 100.0) * num(h4_106906)); (t266039 + (num(t_106908) * 0.22)); }), num(h4_106906)))), Value(0.012), Value(0.012), TX(3819), Value(0.0)}; invoke(t266035, NM(152), SITE(175160), t266036, uint32_t(6)); }); });
} }
}
if (equal(wet7_106910, Value(3.0))) {
(void)({ const Value t266040 = p2_106916; ({ const Value t266041[] = {Value(0.0), Value(0.0), w_106905, h4_106906, ({ const Value t266042[] = {({ const Value t266043[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_106909}; call(G.mixc16_5360, undefined, t266043, uint32_t(3)); }), Value(0.55)}; call(G.css11_5361, undefined, t266042, uint32_t(2)); }), Value(0.0)}; invoke(t266040, NM(152), SITE(175161), t266041, uint32_t(6)); }); });
}
return undefined;
}
// at 165800
Value w19813(const Call& c) { (void)c;   const Value g_107049 = c.fn->held_()[0]; const Value h4_107050 = c.fn->held_()[1]; const Value t1_107053 = c.fn->held_()[2];  Value t_107054 = c[0]; 
Value m3_107055 = ({ const Value t266363 = g_107049; ({ const Value t266364[] = {t_107054}; invoke(t266363, NM(53), SITE(175445), t266364, uint32_t(1)); }); });
return made(SHAPE(2660), {({ const Value t266365 = h4_107050; ({ const Value t266366[] = {t_107054}; invoke(t266365, NM(53), SITE(175446), t266366, uint32_t(1)); }); }), listed({m3_107055}), (truthy(({ const bool t266367 = less(t_107054, t1_107053, 3); !t266367 ? Value(t266367) : m3_107055; })) ? listed({Value(function(w19814, "", 1, {m3_107055}, 2))}) : Value(array()))});
}
// function 166406
Value w19921(const Call& c) { (void)c;   const Value what_107341 = c.fn->held_()[0];  Value p3_107347 = c[0]; 
return ({ const Value t267268[] = {p3_107347}; call(what_107341, undefined, t267268, uint32_t(1)); });
}
// function 166431
Value w19925(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_107366 = c.fn->held_()[0];   
Value g_107367 = get(({ Value t267304 = G.ART_1499; element(t267304, get(G17_107366, NM(135), SITE(176005))); }), NM(281), SITE(176006)); Value l_107368 = ({ const Value t267310 = ({ const Value t267309 = ({ const Value t267307 = (truthy(({ const Value t267305 = global(NM(169), SITE(176007)); ({ const Value t267306[] = {g_107367}; invoke(t267305, NM(1492), SITE(176008), t267306, uint32_t(1)); }); })) ? g_107367 : listed({g_107367})); ({ const Value t267308[] = {Value(function(w19926, "", 1, {}, 2))}; invoke(t267307, NM(16), SITE(176009), t267308, uint32_t(1)); }); }); invoke(t267309, NM(667), SITE(176010), nullptr, uint32_t(0)); }); ({ const Value t267311[] = {Value(function(w19929, "", 1, {G17_107366}, 2))}; invoke(t267310, NM(52), SITE(176011), t267311, uint32_t(1)); }); });
if ((!equal(get(G17_107366, NM(56), SITE(176012)), TX(2570)) || !truthy(lengthOf(l_107368, SITE(176013))))) {
return listed({Value((num(get(get(G17_107366, NM(376), SITE(176014)), NM(7), SITE(176015))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot8_107369 = ({ const Value t267312 = l_107368; ({ const Value t267313[] = {Value(function(w19930, "", 2, {}, 2))}; invoke(t267312, NM(459), SITE(176016), t267313, uint32_t(1)); }); }); double top3_107370 = num(({ const Value t267314 = global(NM(14), SITE(176017)); ({ Arr* t267315 = array(1); spread(t267315, ({ const Value t267316 = l_107368; ({ const Value t267317[] = {Value(function(w19931, "", 1, {}, 2))}; invoke(t267316, NM(16), SITE(176018), t267317, uint32_t(1)); }); })); const Value t267315r = invoke(t267314, NM(303), SITE(176019), t267315->a, uint32_t(t267315->n)); keep(t267315); t267315r; }); })); Value head6_107371 = ({ const Value t267320 = ({ const Value t267318 = l_107368; ({ const Value t267319[] = {Value(function(w19932, "", 1, {Value(top3_107370)}, 2))}; invoke(t267318, NM(52), SITE(176020), t267319, uint32_t(1)); }); }); ({ const Value t267321[] = {Value(function(w19933, "", 2, {}, 2))}; invoke(t267320, NM(459), SITE(176021), t267321, uint32_t(1)); }); }); double a2_107372 = ({ double t267324 = ({ Value t267322 = element(head6_107371, 1.0); (num(t267322) - num(element(foot8_107369, 1.0))); }); std::atan2(t267324, ({ Value t267323 = element(foot8_107369, 0.0); (num(t267323) - num(element(head6_107371, 0.0))); })); });
return listed({Value((num(element(foot8_107369, 0.0)) - 0.06)), add(element(foot8_107369, 1.0), Value(0.13)), Value(a2_107372)});
}
// view 166453
Value w19938(const Call& c) { Globals& G = *now_; (void)c;   const double a2_107393 = num(c.fn->held_()[0]);  Value t_107399 = c[0]; 
return listed({Value((a2_107393 + 0.9)), Value(1.15), ({ const Value t267372[] = {Value(1.35), Value(1.6), ({ const Value t267373[] = {t_107399, Value(0.0), Value(5.0)}; call(G.S19_5425, undefined, t267373, uint32_t(3)); })}; call(G.mix25_5420, undefined, t267372, uint32_t(3)); })});
}
// function 167914
Value w20020(const Call& c) { (void)c;     Value l_107605 = c[0]; 
return listed({element(l_107605, 0.0), l_107605});
}
// function 168012
Value w20043(const Call& c) { (void)c;   const double a2_107653 = num(c.fn->held_()[0]);  Value p_107665 = c[0]; 
return ({ const Value t267806 = p_107665; ({ const Value t267807[] = {Value((a2_107653 - 0.7)), Value(0.0), Value(function(w20044, "", 1, {}, 2))}; invoke(t267806, NM(447), SITE(176337), t267807, uint32_t(3)); }); });
}
// function 168882
Value w20218(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_108125 = c[0]; 
return ({ const Value t269049 = get(self, NM(4054), SITE(177373)); ({ const Value t269050[] = {n4_108125}; invoke(t269049, NM(57), SITE(177374), t269050, uint32_t(1)); }); });
}
// back 169989
Value w20401(const Call& c) { (void)c;     Value p_108644 = c[0]; Value P15_108645 = c[1]; 
return ({ const Value t270918 = p_108644; ({ const Value t270919[] = {Value((num(get(P15_108645, NM(315), SITE(179265))) - 0.42)), Value(0.02), Value(function(w20402, "", 1, {}, 2)), Value(0.18)}; invoke(t270918, NM(447), SITE(179266), t270919, uint32_t(4)); }); });
}
// raced 170368
Value w20455(const Call& c) { (void)c;     Value d_108783 = c[0]; Value play_108784 = c[1]; 
return Value(function(w20456, "", 1, {play_108784, d_108783}, 2));
}
// function 170520
Value w20485(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_108846 = c[0]; 
return ({ const Value t271375 = G.Film_5614; ({ const Value t271376[] = {q2_108846, ({ const Value t271377 = self; ({ const Value t271378[] = {q2_108846}; invoke(t271377, NM(957), SITE(179619), t271378, uint32_t(1)); }); })}; invoke(t271375, NM(2962), SITE(179620), t271376, uint32_t(2)); }); });
}
// close 170551
Value w20492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(126), SITE(179670)))) {
return undefined;
}
(void)({ const bool t271433 = false; set(self, NM(126), Value(t271433), SITE(179671)); t271433; });
if (truthy(get(get(self, NM(527), SITE(179672)), NM(351), SITE(179673)))) {
(void)({ Value t271435; t271435 = ({ const Value t271436 = get(self, NM(3602), SITE(179674)); const Value t271437 = get(t271436, NM(2166), SITE(179675)); if (t271437.none()) goto L271434; call(t271437, t271436, nullptr, uint32_t(0)); }); L271434: t271435; });
}
(void)({ Value t271439; t271439 = ({ const Value t271440 = get(self, NM(930), SITE(179676)); if (t271440.none()) goto L271438; invoke(t271440, NM(4055), SITE(179677), nullptr, uint32_t(0)); }); L271438: t271439; });
if (truthy(get(self, NM(2199), SITE(179678)))) {
{
(void)({ const bool t271441 = false; set(self, NM(2199), Value(t271441), SITE(179679)); t271441; });
(void)({ Value t271443; t271443 = ({ const Value t271444 = get(self, NM(3602), SITE(179680)); const Value t271445 = get(t271444, NM(2032), SITE(179681)); if (t271445.none()) goto L271442; ({ const Value t271446[] = {null}; call(t271445, t271444, t271446, uint32_t(1)); }); }); L271442: t271443; });
}
}
(void)({ const Value t271447 = null; set(get(self, NM(527), SITE(179682)), NM(351), t271447, SITE(179683)); t271447; });
(void)({ const Value t271448 = null; set(get(self, NM(527), SITE(179684)), NM(2102), t271448, SITE(179685)); t271448; });
(void)({ const Value t271449 = get(get(self, NM(339), SITE(179686)), NM(18), SITE(179687)); ({ const Value t271450[] = {TX(4661)}; invoke(t271449, NM(2431), SITE(179688), t271450, uint32_t(1)); }); });
(void)({ const Value t271451 = get(self, NM(107), SITE(179689)); invoke(t271451, NM(2431), SITE(179690), nullptr, uint32_t(0)); });
Value d_108852 = get(self, NM(1351), SITE(179691));
(void)({ const Value t271452 = null; set(self, NM(1351), t271452, SITE(179692)); t271452; });
(void)({ Value t271454; t271454 = ({ const Value t271455 = d_108852; if (t271455.none()) goto L271453; call(t271455, undefined, nullptr, uint32_t(0)); }); L271453: t271454; });
return undefined;
}
// function 170628
Value w20504(const Call& c) { (void)c;   const Value o_108878 = c.fn->held_()[0];  Value x_108879 = c[0]; Value k_108880 = c[1]; 
return f716(x_108879, TX(1084), Value(0.0), Value(0.0), k_108880, ({ Obj* t271495 = object(2); t271495->put(NM(4), Value(1.0)); copyInto(t271495, o_108878); Value{t271495}; }));
}
// planks2 170631
Value w20509(const Call& c) { (void)c;     Value p_108896 = c[0]; Value a2_108897 = c[1]; Value b_108898 = c[2]; Value w_108899 = c[3]; Value h4_108900 = c[4]; Value step4_108901 = c[5]; Value col_108902 = c[6]; Value R4_108903 = c[7]; Value t271500 = c[8]; if (t271500.undef()) t271500 = Value(0.22); Value dark5_108904 = t271500; 
(void)({ const Value t271501 = p_108896; ({ const Value t271502[] = {a2_108897, b_108898, w_108899, h4_108900, col_108902, Value(0.0)}; invoke(t271501, NM(152), SITE(179731), t271502, uint32_t(6)); }); });
{ Value q2_108905 = a2_108897;
for (; ({ Value t271504 = q2_108905; less(t271504, Value((num(add(a2_108897, w_108899)) - 0.01)), 0); }); (void)(q2_108905 = add(q2_108905, step4_108901))) {
{
double e_108906 = Jmin(num(step4_108901), ({ Value t271505 = add(a2_108897, w_108899); (num(t271505) - num(q2_108905)); }));
(void)({ const Value t271506 = p_108896; ({ const Value t271507[] = {q2_108905, b_108898, Value(e_108906), h4_108900, glue({TX(17047), ({ const Value t271508 = Value((num(call(R4_108903, undefined, nullptr, uint32_t(0))) * num(dark5_108904))); ({ const Value t271509[] = {Value(3.0)}; invoke(t271508, NM(189), SITE(179732), t271509, uint32_t(1)); }); }), TX(21)}), Value(0.0)}; invoke(t271506, NM(152), SITE(179733), t271507, uint32_t(6)); }); });
(void)({ const Value t271510 = p_108896; ({ const Value t271511[] = {listed({listed({q2_108905, b_108898}), listed({q2_108905, add(b_108898, h4_108900)})}), TX(17048), Value(0.014)}; invoke(t271510, NM(198), SITE(179734), t271511, uint32_t(3)); }); });
if (less(call(R4_108903, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t271512 = p_108896; ({ const Value t271513[] = {listed({listed({add(q2_108905, Value((e_108906 * 0.5))), add(b_108898, Value((num(h4_108900) * num(call(R4_108903, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t271514 = q2_108905; add(t271514, Value((e_108906 * (0.45 + (0.1 * num(call(R4_108903, undefined, nullptr, uint32_t(0)))))))); }), add(b_108898, Value((num(h4_108900) * num(call(R4_108903, undefined, nullptr, uint32_t(0))))))})}), TX(17049), Value(0.01)}; invoke(t271512, NM(198), SITE(179735), t271513, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// tin 172695
Value w20772(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110047 = c[0]; Value q2_110048 = c[1]; Value arm3_110049 = c[2]; 
Value L3_110050 = ({ const Value t274510 = get(get(self, NM(663), SITE(181944)), NM(547), SITE(181945)); ({ const Value t274511[] = {Value(function(w20773, "", 1, {self}, 2))}; invoke(t274510, NM(52), SITE(181946), t274511, uint32_t(1)); }); }); Value e_110051 = ({ const Value t274512 = L3_110050; ({ const Value t274513[] = {Value((-1.0))}; invoke(t274512, NM(53), SITE(181947), t274513, uint32_t(1)); }); }); double u_110052 = ({ Value t274514 = get(self, NM(147), SITE(181948)); (num(t274514) - num(element(e_110051, 0.0))); }); Value from3_110053 = (less(lengthOf(L3_110050, SITE(181950)), Value(1.0), 1) ? element(({ const Value t274515 = L3_110050; ({ const Value t274516[] = {Value((-2.0))}; invoke(t274515, NM(53), SITE(181949), t274516, uint32_t(1)); }); }), 1.0) : element(e_110051, 1.0)); Value f3_110054 = ({ const Value t274517[] = {Value((u_110052 / 0.42))}; call(G.clamp50_5704, undefined, t274517, uint32_t(1)); }); Value tip2_110055 = (equal(from3_110053, element(e_110051, 1.0)) ? element(e_110051, 1.0) : Value((truthy(element(e_110051, 1.0)) ? (less(f3_110054, Value(1.0), 0) ? (num(f3_110054) * num(f3_110054)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_110052 - 0.42)))) * std::fabs(std::sin(((u_110052 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t274518[] = {f3_110054}; call(G.ease25_5706, undefined, t274518, uint32_t(1)); })))))); double W9_110056 = 0.08; double H6_110057 = G.TOP11_5713; double r_110058 = 0.013;
(void)({ const Value t274519 = p_110047; ({ const Value t274520[] = {Value(G.TIN5_5712), Value(0.0), Value(function(w20774, "", 1, {tip2_110055}, 2))}; invoke(t274519, NM(447), SITE(181951), t274520, uint32_t(3)); }); });
(void)({ const Value t274521 = p_110047; ({ const Value t274522[] = {Value(({ double t274523 = G.TIN5_5712; (t274523 + (W9_110056 * num(tip2_110055))); })), Value((({ double t274524 = (W9_110056 * num(tip2_110055)); (t274524 * std::sin(((num(tip2_110055) * M_PI) / 2.0))); }) * 0.02)), Value(function(w20775, "", 1, {Value(W9_110056), tip2_110055, Value(H6_110057), Value(r_110058), q2_110048, arm3_110049, self}, 2))}; invoke(t274521, NM(447), SITE(181952), t274522, uint32_t(3)); }); });
if (truthy(arm3_110049)) {
{
(void)({ const Value t274525 = self; ({ const Value t274526[] = {p_110047, arm3_110049}; invoke(t274525, NM(672), SITE(181953), t274526, uint32_t(2)); }); });
(void)({ const Value t274527 = self; ({ const Value t274528[] = {p_110047, arm3_110049}; invoke(t274527, NM(213), SITE(181954), t274528, uint32_t(2)); }); });
}
}
return undefined;
}
// function 172966
Value w20805(const Call& c) { Globals& G = *now_; (void)c;   const Value e_110195 = c.fn->held_()[0];  const Value t274969 = listOf(c[0]); Value q2_110200 = element(t274969, 0.0); Value r_110201 = element(t274969, 1.0); 
return Value(Jround(num(({ const Value t274970[] = {q2_110200, r_110201, e_110195}; call(G.mix37_5730, undefined, t274970, uint32_t(3)); }))));
}
// function 174519
Value w21054(const Call& c) { (void)c;   const Value E2_110981 = c.fn->held_()[0]; const Value t_110983 = c.fn->held_()[1];  Value p2_110987 = c[0]; 
return ({ const Value t276949 = E2_110981; ({ const Value t276950[] = {p2_110987, t_110983}; invoke(t276949, NM(818), SITE(183150), t276950, uint32_t(2)); }); });
}
// SHED 175050
Value w21108(const Call& c) { (void)c;     Value wet7_111231 = c[0]; 
return made(SHAPE(2829), {listed({Value(3.3), Value(2.46), Value(0.26), Value(2.0)}), Value(6.1), Value(0.5), (truthy(wet7_111231) ? listed({Value(142.0), Value(140.0), Value(146.0)}) : listed({Value(176.0), Value(166.0), Value(152.0)})), listed({listed({Value(3.3), Value(1.7), Value(2.9), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.55)}), listed({Value(0.95), Value(1.1), Value(1.2), Value(1.4), (truthy(wet7_111231) ? listed({Value(160.0), Value(180.0), Value(200.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)})), Value(0.3)})}), (truthy(wet7_111231) ? listed({listed({Value(0.0), TX(7040), Value((-12.0)), Value(0.2), Value(0.6)}), listed({Value(5.0), TX(1810), Value((-18.0)), Value(0.2), Value(0.9)})}) : listed({listed({Value(0.8), TX(4444), Value((-10.0)), Value(0.6)}), listed({Value(3.0), TX(17814), Value((-18.0)), Value(0.1), Value(0.8)})})), Value(function(w21109, "back", 3, {wet7_111231}, 2)), Value(function(w21110, "live", 3, {wet7_111231}, 2)), Value(function(w21112, "over", 1, {}, 2))});
}
// live 175420
Value w21173(const Call& c) { (void)c;     Value p_111389 = c[0]; Value t_111390 = c[1]; Value q2_111391 = c[2]; 
(void)({ const Value t277930 = p_111389; ({ const Value t277931[] = {Value(3.5), Value(0.0), Value(function(w21174, "", 1, {q2_111391}, 2))}; invoke(t277930, NM(447), SITE(183612), t277931, uint32_t(3)); }); });
(void)({ const Value t277932 = q2_111391; ({ const Value t277933[] = {p_111389, t_111390, TX(2499), Value(4.95), made(SHAPE(2846), {Value(1.0), TX(921), Value(1.0), Value(0.0)}), Value(0.47)}; invoke(t277932, NM(2040), SITE(183613), t277933, uint32_t(6)); }); });
return undefined;
}
// live 175937
Value w21260(const Call& c) { Globals& G = *now_; (void)c;     Value p_111592 = c[0]; Value t_111593 = c[1]; Value q2_111594 = c[2]; 
if (truthy(get(q2_111594, NM(872), SITE(183892)))) {
(void)({ const Value t278613[] = {p_111592, get(q2_111594, NM(872), SITE(183893)), Value(5.3), Value(1.0)}; call(G.auto_5764, undefined, t278613, uint32_t(4)); });
}
(void)({ const Value t278614 = p_111592; ({ const Value t278615[] = {Value(1.5), Value(0.0), Value(function(w21261, "", 1, {}, 2))}; invoke(t278614, NM(447), SITE(183894), t278615, uint32_t(3)); }); });
(void)({ const Value t278616 = q2_111594; ({ const Value t278617[] = {p_111592, t_111593, TX(2499), Value(1.52), made(SHAPE(2883), {Value(1.0), TX(1065), TX(664), Value(1.0)})}; invoke(t278616, NM(2040), SITE(183895), t278617, uint32_t(5)); }); });
return undefined;
}
// live 176217
Value w21310(const Call& c) { Globals& G = *now_; (void)c;     Value p_111747 = c[0]; Value t_111748 = c[1]; Value q3_111749 = c[2]; 
Value gone2_111750 = (equal(get(q3_111749, NM(946), SITE(184058)), TX(2528)) ? ({ const Value t278953[] = {({ const Value t278954[] = {q3_111749, t_111748}; call(G.now3_5854, undefined, t278954, uint32_t(2)); }), Value(0.6), Value(1.8)}; call(G.st3_5707, undefined, t278953, uint32_t(3)); }) : Value(0.0));
(void)({ double t278958 = (0.98 + (0.3 * num(gone2_111750))); Value t278959 = ({ const Value t278955[] = {q3_111749, Value(1.35)}; call(G.pit2_5852, undefined, t278955, uint32_t(2)); }); f6285(p_111747, TX(2499), t278958, t278959, 1.35, made(SHAPE(2886), {t_111748, (truthy(gone2_111750) ? TX(4734) : TX(997)), Value((less(gone2_111750, Value(0.1), 1) ? 1.0 : (-1.0))), (truthy(gone2_111750) ? TX(2770) : TX(2)), Value((truthy(gone2_111750) ? 0.0 : (-0.6))), ({ const Value t278956 = q3_111749; ({ const Value t278957[] = {TX(2499), t_111748}; invoke(t278956, NM(2343), SITE(184059), t278957, uint32_t(2)); }); }), Value(0.8)})); });
(void)({ const Value t278960[] = {p_111747, Value(1.7), get(q3_111749, NM(215), SITE(184060))}; call(G.link_5861, undefined, t278960, uint32_t(3)); });
(void)({ const Value t278961 = p_111747; ({ const Value t278962[] = {listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.34), get(q3_111749, NM(215), SITE(184061))})}), TX(4205), Value(0.045)}; invoke(t278961, NM(270), SITE(184062), t278962, uint32_t(3)); }); });
(void)({ double t278963 = (num(get(q3_111749, NM(215), SITE(184063))) * 0.46); f6293(p_111747, TX(4721), Value(0.235), Value(t278963), Value(0.12), 1.1, get(G.CUFF_5857, NM(2122), SITE(184064))); });
return undefined;
}
// live 176335
Value w21332(const Call& c) { Globals& G = *now_; (void)c;     Value p_111826 = c[0]; Value t_111827 = c[1]; Value q3_111828 = c[2]; 
if (less(({ Value t279179; t279179 = ({ const Value t279180 = get(q3_111828, NM(232), SITE(184157)); if (t279180.none()) goto L279178; get(t279180, NM(140), SITE(184158)); }); L279178: t279179; }), Value(20.0), 1)) {
{
(void)({ const Value t279181 = p_111826; ({ const Value t279182[] = {Value(0.8), Value(((num(get(q3_111828, NM(215), SITE(184159))) * 0.02) + 0.025)), Value(function(w21333, "", 1, {t_111827}, 2))}; invoke(t279181, NM(447), SITE(184160), t279182, uint32_t(3)); }); });
return undefined;
}
}
Value u_111829 = ({ const Value t279183[] = {q3_111828, t_111827, Value(0.6), Value(2.4)}; call(G.since_5853, undefined, t279183, uint32_t(4)); });
(void)({ double t279186 = (0.98 - (0.16 * num(u_111829))); double t279187 = ((num(get(q3_111828, NM(215), SITE(184161))) * 0.5) - 0.1); double t279188 = ((-0.12) + (0.02 * num(({ const Value t279184[] = {Value((num(t_111827) * 1.4))}; call(G.sin11_5808, undefined, t279184, uint32_t(1)); })))); f6293(p_111826, TX(228), Value(t279186), Value(t279187), Value(t279188), 1.0, ({ Obj* t279185 = object(2); copyInto(t279185, get(G.CUFF_5857, NM(2067), SITE(184162))); t279185->put(NM(139), Value((-1.0))); Value{t279185}; })); });
return undefined;
}
// function 176716
Value w21413(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112084 = c[0]; 
(void)({ const Value t279811 = p2_112084; ({ const Value t279812[] = {TX(18211), TX(3765), G.INK22_5805, Value(0.003)}; invoke(t279811, NM(232), SITE(184460), t279812, uint32_t(4)); }); });
{ double i_112085 = 0.0;
for (; (i_112085 < 4.0); (i_112085 = (i_112085 + 1.0))) {
(void)({ const Value t279814 = p2_112084; ({ const Value t279815[] = {listed({listed({Value((-0.022)), Value(((-0.02) + (i_112085 * 0.022)))}), listed({Value(0.022), Value(((-0.012) + (i_112085 * 0.022)))})}), TX(18212), Value(0.004)}; invoke(t279814, NM(198), SITE(184461), t279815, uint32_t(3)); }); });
} }
return undefined;
}
// function 176782
Value w21428(const Call& c) { Globals& G = *now_; (void)c;   const Value who4_112121 = c.fn->held_()[0]; const Value a2_112122 = c.fn->held_()[1]; const Value o_112123 = c.fn->held_()[2];  Value p2_112124 = c[0]; 
return ({ const Value t279898[] = {p2_112124, Value(0.0), who4_112121, ({ Obj* t279899 = object(6); copyInto(t279899, ({ const Value t279900[] = {who4_112121}; call(G.LOOK7_5812, undefined, t279900, uint32_t(1)); })); t279899->put(NM(138), TX(64)); t279899->put(NM(147), Value((num(a2_112122) * 7.0))); t279899->put(NM(139), Value((less(a2_112122, Value(1.05), 0) ? 1.0 : (-1.0)))); t279899->put(NM(330), Value(0.0)); copyInto(t279899, o_112123); Value{t279899}; })}; call(G.man2_5760, undefined, t279898, uint32_t(4)); });
}
// draw 177083
Value w21486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(113), SITE(184800)))) {
(void)({ const Value t280341 = self; invoke(t280341, NM(4095), SITE(184801), nullptr, uint32_t(0)); });
}
Value E2_112307 = get(self, NM(442), SITE(184802)); Value x_112308 = get(self, NM(7), SITE(184803)); Value t_112309 = get(self, NM(147), SITE(184804)); Value p_112310 = ({ const Value t280342[] = {x_112308, get(self, NM(1324), SITE(184805))}; construct(G.Pen9_5803, t280342, uint32_t(2)); }); Value at15_112311 = Value(function(w21487, "at15", 1, {p_112310, self}, 2));
(void)({ const Value t280343 = x_112308; ({ const Value t280344[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t280343, NM(1069), SITE(184806), t280344, uint32_t(6)); }); });
(void)({ const Value t280345 = TX(101); set(x_112308, NM(235), t280345, SITE(184807)); t280345; });
(void)({ const double t280346 = 1.0; set(x_112308, NM(45), Value(t280346), SITE(184808)); t280346; });
(void)({ const Value t280347 = x_112308; ({ const Value t280348[] = {get(self, NM(113), SITE(184809)), Value(0.0), Value(0.0)}; invoke(t280347, NM(46), SITE(184810), t280348, uint32_t(3)); }); });
(void)({ const Value t280349[] = {Value(function(w21488, "", 1, {E2_112307, t_112309, self}, 2))}; call(at15_112311, undefined, t280349, uint32_t(1)); });
(void)({ const Value t280350 = TX(1916); set(x_112308, NM(235), t280350, SITE(184811)); t280350; });
(void)({ const Value t280351 = x_112308; ({ const Value t280352[] = {get(self, NM(286), SITE(184812)), Value(0.0), Value(0.0)}; invoke(t280351, NM(46), SITE(184813), t280352, uint32_t(3)); }); });
(void)({ const Value t280353 = TX(101); set(x_112308, NM(235), t280353, SITE(184814)); t280353; });
if (truthy(get(E2_112307, NM(499), SITE(184815)))) {
(void)({ const Value t280354[] = {Value(function(w21489, "", 1, {E2_112307, t_112309, self}, 2))}; call(at15_112311, undefined, t280354, uint32_t(1)); });
}
return undefined;
}
// low8 177406
Value w21532(const Call& c) { (void)c;     Value v_112391 = c[0]; 
return (less(v_112391, Value(15.0), 0) ? TX(2788) : (less(v_112391, Value(38.0), 0) ? TX(202) : TX(2)));
}
// constructor 177409
Value w21535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_112395 = c[0]; Value app_112396 = c[1]; 
(void)({ const Value t280748 = el2_112395; set(self, NM(339), t280748, SITE(185251)); t280748; });
(void)({ const Value t280749 = app_112396; set(self, NM(3602), t280749, SITE(185252)); t280749; });
(void)({ Value t280751 = ({ const Value t280750 = get(app_112396, NM(285), SITE(185253)); truthy(t280750) ? t280750 : get(app_112396, NM(1417), SITE(185254)); }); f5270(t280751, get(app_112396, NM(4082), SITE(185255))); });
(void)({ const Value t280752[] = {G.own7_4668}; call(G.useNames_4960, undefined, t280752, uint32_t(1)); });
(void)({ const Value t280759 = ({ const Value t280757 = ({ const Value t280755 = ({ const Value t280753[] = {({ const Value t280754[] = {TX(18313), TX(13508)}; construct(global(NM(3329), SITE(185257)), t280754, uint32_t(2)); })}; call(global(NM(1234), SITE(185256)), undefined, t280753, uint32_t(1)); }); ({ const Value t280756[] = {Value(function(w21536, "", 1, {}, 2))}; invoke(t280755, NM(1245), SITE(185258), t280756, uint32_t(1)); }); }); ({ const Value t280758[] = {Value(function(w21537, "", 1, {}, 2))}; invoke(t280757, NM(1245), SITE(185259), t280758, uint32_t(1)); }); }); ({ const Value t280760[] = {Value(function(w21538, "", 0, {}, 2))}; invoke(t280759, NM(2651), SITE(185260), t280760, uint32_t(1)); }); });
(void)({ const Value t280761 = listed({TX(2937)}); set(self, NM(53), t280761, SITE(185261)); t280761; });
(void)({ const Value t280762 = Value(object()); set(self, NM(1890), t280762, SITE(185262)); t280762; });
if (!truthy(({ const Value t280763 = global(NM(5), SITE(185263)); ({ const Value t280764[] = {TX(18314)}; invoke(t280763, NM(4113), SITE(185264), t280764, uint32_t(1)); }); }))) {
{
Value s2_112399 = ({ const Value t280765 = global(NM(5), SITE(185265)); ({ const Value t280766[] = {TX(18315)}; invoke(t280765, NM(39), SITE(185266), t280766, uint32_t(1)); }); });
(void)({ const Value t280767 = TX(18314); set(s2_112399, NM(49), t280767, SITE(185267)); t280767; });
(void)({ const Value t280775 = ({ Value t280774 = ({ Value t280773 = ({ Value t280772 = ({ Value t280771 = ({ Value t280770 = ({ Value t280769 = ({ Value t280768 = G.CSS8_5883; add(t280768, G.CSS_5561); }); add(t280769, G.CSS2_5612); }); add(t280770, G.CSS3_5686); }); add(t280771, G.CSS4_5718); }); add(t280772, G.CSS5_5743); }); add(t280773, G.CSS6_5757); }); add(t280774, G.CSS7_5871); }); set(s2_112399, NM(2373), t280775, SITE(185268)); t280775; });
(void)({ const Value t280776 = get(global(NM(5), SITE(185269)), NM(570), SITE(185270)); ({ const Value t280777[] = {s2_112399}; invoke(t280776, NM(2402), SITE(185271), t280777, uint32_t(1)); }); });
}
}
(void)({ const Value t280779 = ({ const Value t280778[] = {app_112396}; construct(G.ShopView_5563, t280778, uint32_t(1)); }); set(self, NM(377), t280779, SITE(185272)); t280779; });
(void)({ const Value t280781 = ({ const Value t280780[] = {app_112396, el2_112395, get(get(self, NM(377), SITE(185273)), NM(930), SITE(185274))}; construct(G.FilmView_5615, t280780, uint32_t(3)); }); set(self, NM(527), t280781, SITE(185275)); t280781; });
(void)({ const Value t280784 = ({ const Value t280782[] = {({ Obj* t280783 = object(3); copyInto(t280783, app_112396); t280783->put(NM(245), G.h3_5881); t280783->put(NM(930), get(get(self, NM(377), SITE(185276)), NM(930), SITE(185277))); Value{t280783}; }), Value(function(w21539, "", 1, {self}, 2))}; construct(G.FirstEvening_5700, t280782, uint32_t(2)); }); set(self, NM(4114), t280784, SITE(185278)); t280784; });
(void)({ const Value t280787 = ({ const Value t280785[] = {({ Obj* t280786 = object(2); copyInto(t280786, app_112396); t280786->put(NM(930), get(get(self, NM(377), SITE(185279)), NM(930), SITE(185280))); Value{t280786}; })}; construct(G.LastWeek_5747, t280785, uint32_t(1)); }); set(self, NM(75), t280787, SITE(185281)); t280787; });
(void)({ const Value t280790 = ({ const Value t280788[] = {({ Obj* t280789 = object(2); copyInto(t280789, app_112396); t280789->put(NM(930), get(get(self, NM(377), SITE(185282)), NM(930), SITE(185283))); Value{t280789}; })}; construct(G.WeekCard_5789, t280788, uint32_t(1)); }); set(self, NM(966), t280790, SITE(185284)); t280790; });
(void)({ const Value t280793 = ({ const Value t280791[] = {({ Obj* t280792 = object(3); copyInto(t280792, app_112396); t280792->put(NM(930), get(get(self, NM(377), SITE(185285)), NM(930), SITE(185286))); t280792->put(NM(1875), Value(function(w21540, "count", 1, {el2_112395}, 2))); Value{t280792}; })}; construct(G.Tin_5725, t280791, uint32_t(1)); }); set(self, NM(1793), t280793, SITE(185287)); t280793; });
(void)({ const Value t280796 = ({ const Value t280794[] = {el2_112395, ({ Obj* t280795 = object(9); copyInto(t280795, app_112396); t280795->put(NM(245), G.h3_5881); t280795->put(NM(930), get(get(self, NM(377), SITE(185288)), NM(930), SITE(185289))); t280795->put(NM(2055), Value(function(w21541, "ctx", 0, {self}, 2))); t280795->put(NM(872), Value(function(w21542, "me", 0, {self}, 2))); t280795->put(NM(2052), Value(function(w21543, "scene", 1, {self}, 2))); t280795->put(NM(1351), Value(function(w21544, "after", 2, {self}, 2))); t280795->put(NM(885), Value(function(w21545, "done", 2, {self}, 2))); t280795->put(NM(2332), Value(function(w21546, "closed", 0, {self}, 2))); Value{t280795}; })}; construct(G.StoryView_5873, t280794, uint32_t(2)); }); set(self, NM(2396), t280796, SITE(185290)); t280796; });
(void)({ const Value t280797 = get(el2_112395, NM(18), SITE(185291)); ({ const Value t280798[] = {TX(4572)}; invoke(t280797, NM(247), SITE(185292), t280798, uint32_t(1)); }); });
(void)({ const Value t280799 = el2_112395; ({ const Value t280800[] = {TX(4449), Value(function(w21547, "", 1, {self}, 2))}; invoke(t280799, NM(2410), SITE(185293), t280800, uint32_t(2)); }); });
(void)({ const Value t280801[] = {TX(18316), Value(function(w21548, "", 0, {el2_112395, self}, 2))}; call(global(NM(2410), SITE(185294)), undefined, t280801, uint32_t(2)); });
for (Walk t280802(listed({TX(4851), TX(4853), TX(4854), TX(18317)})); t280802.next();) { Value n3_112411 = t280802.now();
(void)({ const Value t280803 = el2_112395; ({ const Value t280804[] = {n3_112411, Value(function(w21549, "", 1, {n3_112411, app_112396}, 2)), Value(true)}; invoke(t280803, NM(2410), SITE(185295), t280804, uint32_t(3)); }); });
}
return self;
}
// curveOf 178275
Value w21757(const Call& c) { Globals& G = *now_; (void)c;     Value i_112846 = c[0]; 
Value t_112847 = ({ const Value t282503[] = {i_112846}; call(G.tuneOf_5929, undefined, t282503, uint32_t(1)); }); Value k_112848 = glue({get(t_112847, NM(1978), SITE(187076)), TX(529), get(t_112847, NM(1907), SITE(187077))});
Value s2_112849 = ({ const Value t282504 = G.store4_4662; ({ const Value t282505[] = {add(TX(13960), i_112846), null}; invoke(t282504, NM(191), SITE(187078), t282505, uint32_t(2)); }); });
return (truthy(({ const Value t282506 = s2_112849; !truthy(t282506) ? t282506 : Value(equal(get(s2_112849, NM(208), SITE(187080)), k_112848)); })) ? get(s2_112849, NM(1987), SITE(187079)) : null);
}
// handDown 179240
Value w21839(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_5936) {
return undefined;
}
(void)(G.handSelf_6013 = false);
(void)(G.handOff_6012 = G.handOn_6010);
(void)({ const Value t283153[] = {Value(!truthy(G.handOn_6010))}; call(G.hand6_6014, undefined, t283153, uint32_t(1)); });
(void)(G.handAt_6011 = ({ const Value t283154 = global(NM(1058), SITE(187714)); invoke(t283154, NM(966), SITE(187715), nullptr, uint32_t(0)); }));
(void)(G.pulled_6015 = !truthy(G.handOff_6012));
return undefined;
}
// function 179333
Value w21850(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283216[] = {Value(false)}; call(G.horn2_6037, undefined, t283216, uint32_t(1)); });
}
// function 179338
Value w21852(const Call& c) { (void)c;      
return undefined;
}
// bUp 179529
Value w21890(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.downUp_6077, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t283381 = G.cranking_6063; !truthy(t283381) ? t283381 : Value(!truthy(call(G.easy_6074, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t283382[] = {Value(false)}; call(G.crank6_6064, undefined, t283382, uint32_t(1)); });
}
if (truthy(G.spraying_5978)) {
(void)f6352(Value(false));
}
return undefined;
}
// esc2 179894
Value w21954(const Call& c) { (void)c;     Value s2_113058 = c[0]; 
return ({ const Value t283642 = Value(toStr(s2_113058)); ({ const Value t283643[] = {regex(TX(13950), "g"), Value(function(w21955, "", 1, {}, 2))}; invoke(t283642, NM(1561), SITE(188194), t283643, uint32_t(2)); }); });
}
// function 179899
Value w21960(const Call& c) { Globals& G = *now_; (void)c;     Value d_113066 = c[0]; 
return glue({TX(18779), get(d_113066, NM(49), SITE(188235)), TX(4881), (truthy(get(d_113066, NM(966), SITE(188236))) ? TX(2461) : TX(2)), TX(18272), ({ const Value t283676[] = {get(d_113066, NM(64), SITE(188237))}; call(G.esc2_6133, undefined, t283676, uint32_t(1)); }), TX(14467), (truthy(get(d_113066, NM(3619), SITE(188245))) ? ({ const Value t283677[] = {({ const Value t283682 = ({ Value t283679; t283679 = ({ const Value t283681 = ({ const Value t283680[] = {get(d_113066, NM(3619), SITE(188238))}; call(G.summary2_5876, undefined, t283680, uint32_t(1)); }); if (t283681.none()) goto L283678; get(t283681, NM(48), SITE(188239)); }); L283678: t283679; }); truthy(t283682) ? t283682 : TX(2); })}; call(G.esc2_6133, undefined, t283677, uint32_t(1)); }) : (truthy(get(d_113066, NM(966), SITE(188244))) ? TX(18780) : add(TX(18781), (truthy(get(d_113066, NM(53), SITE(188243))) ? ({ const Value t283684 = ({ const Value t283683[] = {get(d_113066, NM(53), SITE(188240))}; construct(global(NM(529), SITE(188241)), t283683, uint32_t(1)); }); ({ const Value t283685[] = {TX(1666), made(SHAPE(2960), {TX(18782), TX(18783)})}; invoke(t283684, NM(4143), SITE(188242), t283685, uint32_t(2)); }); }) : TX(15786))))), TX(18405)});
}
// rebuild 180494
Value w22086(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6324();
if (equal(get(G.S36_5921, NM(1047), SITE(188916)), TX(38))) {
(void)f6344();
}
return undefined;
}
// close 180517
Value w22105(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t284481 = G.host3_5902; ({ const Value t284482[] = {null}; invoke(t284481, NM(571), SITE(188968), t284482, uint32_t(1)); }); });
(void)({ const Value t284483 = G.runs4_6175; ({ const Value t284484[] = {null}; invoke(t284483, NM(2032), SITE(188969), t284484, uint32_t(1)); }); });
return undefined;
}
// function 180658
Value w22142(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downUp_6077, undefined, nullptr, uint32_t(0));
}
// function 180663
Value w22150(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t284629 = true; set(G.S36_5921, NM(1775), Value(t284629), SITE(189065)); t284629; });
(void)({ const Value t284630 = G.host3_5902; ({ const Value t284631[] = {TX(4930), made(SHAPE(67), {Value(0.0)})}; invoke(t284630, NM(2374), SITE(189066), t284631, uint32_t(2)); }); });
return undefined;
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)w19, "roadshape.js:67 function"},
{(const void*)w127, "mould.js:32 function"},
{(const void*)w187, "waterface.js:38 function"},
{(const void*)w273, "window.js:20 function"},
{(const void*)w348, "road.js:142 function"},
{(const void*)w362, "road.js:155 function"},
{(const void*)f452, "road.js:214 profile2"}, {(const void*)w452, "road.js:214 profile2"},
{(const void*)f547, "figure.js:145 figure"},
{(const void*)w626, "figure.js:211 ball"},
{(const void*)w633, "figure.js:212 handfan"},
{(const void*)w708, "fauna.js:199 function"},
{(const void*)f750, "wildkin.js:99 part2"},
{(const void*)f875, "roadstop.js:63 pumps"},
{(const void*)g1220, "stationwild.js:48 function"}, {(const void*)w1220, "stationwild.js:48 function"},
{(const void*)g1241, "stationwild.js:56 function"}, {(const void*)w1241, "stationwild.js:56 function"},
{(const void*)w1410, "stationmoonrest.js:41 function"},
{(const void*)f1554, "africabeasts.js:103 limb6"},
{(const void*)w1609, "carpipes.js:24 function"},
{(const void*)f1632, "carart.js:1208 by3"},
{(const void*)f1663, "carart.js:1289 dir"},
{(const void*)w1765, "cloudpaint.js:202 tint3"},
{(const void*)f1797, "weather.js:48 inPool"},
{(const void*)w1864, "roadcut.js:39 function"},
{(const void*)f1885, "groundwork.js:24 tuft3"},
{(const void*)w1909, "roadpaint.js:36 function"},
{(const void*)f2010, "light.js:126 put7"},
{(const void*)f2035, "roadview.js:170 h4"},
{(const void*)f2060, "roadview.js:364 end"},
{(const void*)f2067, "roadview.js:373 h22"},
{(const void*)f2343, "roadview.js:215 sees3"},
{(const void*)w2351, "roadview.js:215 function"},
{(const void*)f2420, "roadview.js:742 laneZ3"}, {(const void*)w2420, "roadview.js:742 laneZ3"},
{(const void*)w2433, "roadview.js:845 function"},
{(const void*)f2450, "roadview.js:878 free4"},
{(const void*)w2470, "alpsvillage.js:35 function"},
{(const void*)f2576, "nevadaland.js:59 r"},
{(const void*)f2577, "nevadaland.js:62 granite"},
{(const void*)w2666, "nevadacity.js:131 function"},
{(const void*)w2691, "nevadacity.js:160 r"},
{(const void*)f2835, "asiaview.js:132 water3"},
{(const void*)f2925, "asiaplaces.js:122 rr2"}, {(const void*)w2925, "asiaplaces.js:122 rr2"},
{(const void*)f2958, "africaplaces.js:74 mudhouse"},
{(const void*)w2969, "africaplaces.js:97 function"},
{(const void*)w3031, "floridaview.js:317 function"},
{(const void*)f3055, "floridaplaces.js:62 ok2"},
{(const void*)f3251, "mooncity.js:143 hauliers"},
{(const void*)f3307, "mooncity.js:212 cut3"},
{(const void*)w3310, "mooncity.js:217 function"},
{(const void*)w3365, "moonsky.js:80 function"},
{(const void*)w3443, "dreamview.js:51 function"},
{(const void*)w3449, "dreamview.js:58 r"},
{(const void*)w3509, "japankit.js:170 function"},
{(const void*)f3599, "japantokyo.js:174 zn"}, {(const void*)w3599, "japantokyo.js:174 zn"},
{(const void*)w3616, "japantokyo.js:197 function"},
{(const void*)f3642, "japantokyo.js:232 frontsCity"}, {(const void*)w3642, "japantokyo.js:232 frontsCity"},
{(const void*)f3659, "japantowns.js:29 r"},
{(const void*)w3674, "japansights.js:21 function"},
{(const void*)f3701, "japansights.js:75 commuter"},
{(const void*)f3734, "japanroad.js:23 trails"},
{(const void*)f3834, "gorge.js:80 r"}, {(const void*)w3834, "gorge.js:80 r"},
{(const void*)f3839, "bridges.js:9 drop"},
{(const void*)f3858, "bridges.js:43 mid5"},
{(const void*)w3880, "earth.js:40 function"},
{(const void*)w3889, "earth.js:40 function"},
{(const void*)f3994, "gallery.js:13 build4"},
{(const void*)f4120, "sites.js:335 ww"},
{(const void*)w4210, "form3.js:17 function"},
{(const void*)w4267, "form3.js:149 ring7"},
{(const void*)f4306, "form3.js:127 uv"}, {(const void*)w4306, "form3.js:127 uv"},
{(const void*)w4350, "form3.js:196 function"},
{(const void*)f4362, "houses.js:16 ds"},
{(const void*)f4404, "lineup.js:10 lamps"},
{(const void*)w4589, "wetland.js:12 e"},
{(const void*)w4609, "skin.js:13 rear"},
{(const void*)w4645, "skin.js:37 function"},
{(const void*)w4666, "solid.js:18 function"},
{(const void*)w4811, "solid.js:131 function"},
{(const void*)f4828, "solid.js:143 top3"},
{(const void*)f5067, "ground.js:34 t"},
{(const void*)w5073, "rival.js:13 function"},
{(const void*)w5150, "builder.js:125 function"},
{(const void*)w5197, "builder.js:51 function"},
{(const void*)f5213, "builder.js:71 willing"},
{(const void*)w5345, "career.js:423 function"},
{(const void*)f5361, "career.js:471 tell"},
{(const void*)w5397, "career.js:717 function"},
{(const void*)w5398, "career.js:717 function"},
{(const void*)w5595, "shoprudy.js:53 function"},
{(const void*)f5604, "shopmarta.js:10 M7"},
{(const void*)w5626, "shopunder.js:17 at"},
{(const void*)w5684, "shopollie.js:69 function"},
{(const void*)w5758, "shopdrive.js:40 function"},
{(const void*)f5796, "shophome.js:53 sh3"}, {(const void*)w5796, "shophome.js:53 sh3"},
{(const void*)w5887, "shopshed.js:138 function"},
{(const void*)w5934, "shopshed.js:208 at"},
{(const void*)f5938, "shopshed.js:215 hot3"},
{(const void*)f5995, "shopshed.js:268 x"},
{(const void*)w5999, "shopshed.js:272 function"},
{(const void*)w6050, "shoppaint.js:44 view"},
{(const void*)f6064, "shopacts.js:20 on52"},
{(const void*)w6100, "shopacts.js:62 function"},
{(const void*)f6203, "shopdeal.js:86 buy"},
{(const void*)w6297, "storynear.js:90 function"},
{(const void*)f6358, "main.js:335 setLevel"}, {(const void*)w6358, "main.js:335 setLevel"},
{(const void*)f6379, "main.js:519 padSet"},
{(const void*)w6424, "clocks.js:1 small"},
{(const void*)w6429, "units.js:18 v"},
{(const void*)w6482, "draw.js:123 function"},
{(const void*)w6964, "dials.js:408 live"},
{(const void*)w6980, "dials.js:421 cell"},
{(const void*)w7038, "dials.js:527 function"},
{(const void*)w7071, "clocks.js:8 function"},
{(const void*)w7137, "clocks.js:213 function"},
{(const void*)w7138, "clocks.js:214 under"},
{(const void*)w7152, "clocks.js:234 clock"},
{(const void*)w7302, "motion.js:47 step"},
{(const void*)w7344, "peoples.js:19 za"},
{(const void*)w7354, "peoples.js:46 script"},
{(const void*)w7382, "trains.js:7 n"},
{(const void*)w7473, "water.js:72 ground"},
{(const void*)w7573, "germanydom.js:10 arches"},
{(const void*)w7723, "germanystation.js:94 function"},
{(const void*)f7728, "germanystation.js:98 board10"},
{(const void*)w7781, "alpsview.js:79 function"},
{(const void*)w7800, "alpsview.js:107 land_"},
{(const void*)w7853, "germanysights.js:6 cooling"},
{(const void*)w7899, "germanysights.js:99 function"},
{(const void*)w7965, "germanyland.js:43 slab"},
{(const void*)w7987, "germanyland.js:67 sure"},
{(const void*)w8003, "germanyland.js:139 church2"},
{(const void*)f8100, "germanylittles.js:91 pt"},
{(const void*)w8131, "europe.js:24 function"},
{(const void*)w8244, "roadkit.js:9 kitAt"},
{(const void*)w8418, "roadhand.js:64 do"},
{(const void*)w8562, "figure.js:40 siteat"},
{(const void*)w8606, "figure.js:85 wipe"},
{(const void*)w8607, "figure.js:86 low"},
{(const void*)w8690, "wildkin.js:11 furry"},
{(const void*)w8778, "roadyard.js:25 box3"},
{(const void*)w8792, "roadyard.js:72 clamp01"},
{(const void*)w9150, "stationlife.js:73 p"},
{(const void*)w9296, "stationlife.js:248 line"},
{(const void*)w9322, "stationlife.js:263 case"},
{(const void*)w9374, "roadsky.js:70 paraglider"},
{(const void*)f9552, "carart.js:1344 t"}, {(const void*)w9552, "carart.js:1344 t"},
{(const void*)f9686, "roadage.js:92 someLane"}, {(const void*)w9686, "roadage.js:92 someLane"},
{(const void*)w9703, "roadage.js:123 function"},
{(const void*)w9722, "roadage.js:149 function"},
{(const void*)w9750, "cloudpaint.js:72 within2"},
{(const void*)w9858, "weather.js:129 floor"},
{(const void*)w9887, "wild.js:18 when"},
{(const void*)w9940, "wild.js:115 herd"},
{(const void*)w10038, "shopthings.js:23 w"},
{(const void*)w10074, "shopthings.js:86 turbo"},
{(const void*)w10112, "shopthings.js:121 basket"},
{(const void*)w10124, "shopthings.js:133 function"},
{(const void*)w10162, "shopwrecks.js:77 function"},
{(const void*)w10164, "shopwrecks.js:78 function"},
{(const void*)w10211, "roaddust.js:32 step"},
{(const void*)w10260, "light.js:155 frac3"},
{(const void*)w10436, "alpsvillage.js:13 function"},
{(const void*)w10492, "alpsland.js:17 function"},
{(const void*)w10583, "alpslittles.js:43 cheesefire"},
{(const void*)w10603, "alpslittles.js:75 icerink"},
{(const void*)w10644, "tow.js:17 function"},
{(const void*)w10775, "nevadaview.js:285 verse"},
{(const void*)w10783, "nevadaview.js:296 nosedown"},
{(const void*)w10851, "nevadaland.js:102 function"},
{(const void*)w10868, "nevadaland.js:148 cells2"},
{(const void*)f10870, "nevadaland.js:148 r"}, {(const void*)w10870, "nevadaland.js:148 r"},
{(const void*)w10891, "nevadaregions.js:14 function"},
{(const void*)w10906, "nevadacanyon.js:9 strat"},
{(const void*)w11110, "nevadalittles.js:42 stargazers"},
{(const void*)w11308, "nevada.js:52 species"},
{(const void*)f11334, "africaplants.js:20 h4"},
{(const void*)w11372, "africaplants.js:32 quiver"},
{(const void*)w11418, "africalittles.js:39 baboons"},
{(const void*)w11503, "africaview.js:14 ripple"},
{(const void*)w11576, "africaview.js:81 seals"},
{(const void*)w11608, "stalls.js:18 function"},
{(const void*)w11621, "stalls.js:38 board5"},
{(const void*)w11726, "asiaview.js:45 bamboo"},
{(const void*)f11735, "asiaview.js:55 put7"},
{(const void*)w11915, "asiaplaces.js:168 function"},
{(const void*)w11969, "asiaplaces.js:223 lanternshop"},
{(const void*)w11974, "asiaplaces.js:233 berrystall"},
{(const void*)w12193, "asiabazaar.js:10 table7"},
{(const void*)w12283, "asia.js:34 id"},
{(const void*)w12285, "asia.js:36 function"},
{(const void*)w12311, "asia.js:152 function"},
{(const void*)w12337, "floridaview.js:31 sabal"},
{(const void*)w12431, "floridaview.js:230 boards"},
{(const void*)w12471, "floridaview.js:272 vulturemeal"},
{(const void*)w12476, "floridaview.js:279 fruitstand"},
{(const void*)w12486, "floridaview.js:292 fireflies"},
{(const void*)w12638, "floridaplaces.js:240 tippedhouse"},
{(const void*)w12706, "floridacity.js:25 field"},
{(const void*)w12747, "florida.js:51 function"},
{(const void*)w12780, "florida.js:121 function"},
{(const void*)w12966, "moontown.js:112 angler"},
{(const void*)f13008, "mooncity.js:76 r"},
{(const void*)w13065, "moonlockview.js:12 spanIn"},
{(const void*)f13118, "moonsights.js:15 shell5"},
{(const void*)w13120, "moonsights.js:16 function"},
{(const void*)w13146, "moonstation.js:34 rock"},
{(const void*)w13316, "japankit.js:89 sugi"},
{(const void*)w13603, "japanlittles.js:102 dango"},
{(const void*)w13646, "japanlittles.js:145 snowman"},
{(const void*)f13767, "stamps.js:30 put7"},
{(const void*)w13772, "stamps.js:34 free"},
{(const void*)w13788, "stamps.js:57 function"},
{(const void*)w13975, "sites.js:35 man"},
{(const void*)w14037, "sites.js:122 function"},
{(const void*)w14102, "sites.js:228 function"},
{(const void*)w14196, "close.js:41 kit"},
{(const void*)w14317, "moon.js:128 function"},
{(const void*)w14357, "moon.js:155 crane"},
{(const void*)w14401, "moon.js:162 function"},
{(const void*)w14535, "meet.js:1 feet"},
{(const void*)w14549, "lineup.js:27 constructor"},
{(const void*)w14551, "lineup.js:30 hold"},
{(const void*)w14619, "scene.js:12 levelAt"},
{(const void*)w14621, "scene.js:13 function"},
{(const void*)w14642, "scene.js:49 left0"},
{(const void*)w14698, "scene.js:151 function"},
{(const void*)f14746, "scene.js:186 W9"},
{(const void*)w14778, "scene.js:210 function"},
{(const void*)w14800, "scene.js:234 R02"},
{(const void*)w14856, "scene.js:288 wooded"},
{(const void*)w14884, "scene.js:329 function"},
{(const void*)f14985, "sky.js:70 up6"},
{(const void*)w15015, "pen.js:40 function"},
{(const void*)w15032, "solid.js:154 norm2"},
{(const void*)w15122, "traffic.js:186 back"},
{(const void*)w15169, "traffic.js:269 nose"},
{(const void*)w15214, "traffic.js:342 tape"},
{(const void*)w15250, "traffic.js:411 nose"},
{(const void*)w15267, "traffic.js:435 back"},
{(const void*)w15474, "eight.js:378 function"},
{(const void*)f15523, "young.js:16 D10"},
{(const void*)w15652, "street.js:246 bonnet"},
{(const void*)w15716, "icons.js:103 dash"},
{(const void*)w15764, "icons.js:686 front"},
{(const void*)w15823, "cars3.js:396 draw"},
{(const void*)w15906, "hoods.js:9 gap2"},
{(const void*)w15935, "hoods.js:54 draw"},
{(const void*)w16066, "maker.js:31 function"},
{(const void*)w16136, "moonview.js:8 draw"},
{(const void*)w16296, "hall.js:10 function"},
{(const void*)w16338, "view.js:63 function"},
{(const void*)w16383, "view.js:142 body"},
{(const void*)w16388, "view.js:153 function"},
{(const void*)w16415, "room.js:27 high"},
{(const void*)w16513, "icons.js:54 door"},
{(const void*)w16625, "scene.js:15 clamp19"},
{(const void*)w16636, "scene.js:87 function"},
{(const void*)w16645, "scene.js:123 pose2"},
{(const void*)w16646, "scene.js:124 hand"},
{(const void*)w16654, "scene.js:134 facepalm"},
{(const void*)w16790, "scene.js:617 warm"},
{(const void*)w16894, "ride.js:54 function"},
{(const void*)w16944, "strip.js:98 hear"},
{(const void*)w16947, "carbook.js:13 th"},
{(const void*)w16961, "order.js:5 function"},
{(const void*)w17120, "crowd.js:232 function"},
{(const void*)w17250, "surroundlife.js:91 function"},
{(const void*)w17283, "surroundlife.js:126 function"},
{(const void*)w17295, "surroundlife.js:138 function"},
{(const void*)w17340, "surroundlife.js:186 function"},
{(const void*)w17403, "surround.js:42 function"},
{(const void*)w17513, "surround.js:160 function"},
{(const void*)w17658, "station.js:107 C7"},
{(const void*)g17793, "announcer.js:64 function"}, {(const void*)w17793, "announcer.js:64 function"},
{(const void*)w17876, "stage.js:24 setCar"},
{(const void*)f17903, "stage.js:83 box10"}, {(const void*)w17903, "stage.js:83 box10"},
{(const void*)w17916, "stage.js:119 function"},
{(const void*)w17931, "stage.js:148 function"},
{(const void*)w17941, "stage.js:168 paint"},
{(const void*)f17994, "venue.js:103 X"}, {(const void*)w17994, "venue.js:103 X"},
{(const void*)w18004, "venue.js:108 function"},
{(const void*)w18043, "venue.js:158 function"},
{(const void*)w18239, "jpg.js:20 function"},
{(const void*)f18352, "rumble.js:17 on13"},
{(const void*)w18368, "story.js:24 told2"},
{(const void*)w18435, "story.js:148 then"},
{(const void*)w18436, "story.js:149 act"},
{(const void*)w18579, "story.js:392 lines"},
{(const void*)w18607, "story.js:437 none"},
{(const void*)w18638, "story.js:508 function"},
{(const void*)w18690, "career.js:119 jobOf"},
{(const void*)w18692, "career.js:146 SATURDAY"},
{(const void*)w18838, "career.js:486 title"},
{(const void*)w19002, "career.js:630 between"},
{(const void*)w19106, "career.js:967 function"},
{(const void*)w19179, "career.js:1020 function"},
{(const void*)w19211, "career.js:1044 function"},
{(const void*)w19277, "careerrun.js:62 function"},
{(const void*)w19291, "careerrun.js:96 title"},
{(const void*)w19311, "shoprudy.js:1 planks"},
{(const void*)w19324, "shoprudy.js:61 function"},
{(const void*)w19334, "shoprudy.js:65 function"},
{(const void*)w19335, "shoprudy.js:66 function"},
{(const void*)w19358, "shoprudy.js:74 function"},
{(const void*)w19499, "shopollie.js:37 function"},
{(const void*)w19516, "shopollie.js:84 function"},
{(const void*)w19553, "shopollie.js:110 function"},
{(const void*)w19587, "shopollie.js:177 function"},
{(const void*)w19604, "shopollie.js:181 function"},
{(const void*)w19719, "shophome.js:5 on5"},
{(const void*)w19724, "shophome.js:8 function"},
{(const void*)w19759, "shophome.js:77 function"},
{(const void*)w19813, "shophome.js:131 at"},
{(const void*)w19921, "shopshed.js:94 function"},
{(const void*)w19925, "shopshed.js:101 function"},
{(const void*)w19938, "shopshed.js:109 view"},
{(const void*)w20020, "shoplines.js:36 function"},
{(const void*)w20043, "shoplife.js:23 function"},
{(const void*)w20218, "shopsound.js:46 function"},
{(const void*)w20401, "shopdeal.js:47 back"},
{(const void*)w20455, "shopbig.js:60 raced"},
{(const void*)w20485, "shopfilm.js:41 function"},
{(const void*)w20492, "shopfilm.js:45 close"},
{(const void*)w20504, "firstplaces.js:12 function"},
{(const void*)w20509, "firstplaces.js:14 planks2"},
{(const void*)w20772, "tin.js:107 tin"},
{(const void*)w20805, "lastweek.js:65 function"},
{(const void*)w21054, "weekcard.js:214 function"},
{(const void*)w21108, "storyart.js:62 SHED"},
{(const void*)w21173, "storyart.js:101 live"},
{(const void*)w21260, "storyart.js:142 live"},
{(const void*)w21310, "storyart.js:177 live"},
{(const void*)w21332, "storyart.js:187 live"},
{(const void*)w21413, "storyart.js:213 function"},
{(const void*)w21428, "storyart.js:218 function"},
{(const void*)w21486, "storyart.js:266 draw"},
{(const void*)w21532, "careerview.js:65 low8"},
{(const void*)w21535, "careerview.js:68 constructor"},
{(const void*)w21757, "main.js:44 curveOf"},
{(const void*)w21839, "main.js:262 handDown"},
{(const void*)w21850, "main.js:269 function"},
{(const void*)w21852, "main.js:271 function"},
{(const void*)w21890, "main.js:296 bUp"},
{(const void*)w21954, "main.js:357 esc2"},
{(const void*)w21960, "main.js:362 function"},
{(const void*)w22086, "main.js:475 rebuild"},
{(const void*)w22105, "main.js:480 close"},
{(const void*)w22142, "main.js:502 function"},
{(const void*)w22150, "main.js:502 function"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
