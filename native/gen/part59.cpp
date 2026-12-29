#include "game.hpp"
// vary 16659
Value f259(Value x2_8399, Box* seed2_8250, Value id_8317) { Globals& G = *now_; 
return ({ const Value t4236[] = {Value(0.35), Value(1.55), ({ const Value t4237[] = {({ const Value t4238[] = {seed2_8250->v, add(Value(51.0), id_8317), Value((num(x2_8399) / 6500.0))}; call(G.noise_30, undefined, t4238, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_28, undefined, t4237, uint32_t(3)); })}; call(G.mix_26, undefined, t4236, uint32_t(3)); });
}
// disc 17312
Value f405(Value R3_8983, Value col_8984, Value c2_8966, Value x_8969, Value r_8970) { Globals& G = *now_; 
(void)({ const Value t4963 = col_8984; set(c2_8966, NM(49), t4963, SITE(3248)); t4963; });
(void)({ const Value t4964 = c2_8966; invoke(t4964, NM(132), SITE(3249), nullptr, uint32_t(0)); });
(void)({ const Value t4965 = c2_8966; ({ const Value t4966[] = {x_8969, r_8970, R3_8983, Value(0.0), Value(G.TAU11_534)}; invoke(t4965, NM(146), SITE(3250), t4966, uint32_t(5)); }); });
(void)({ const Value t4967 = c2_8966; invoke(t4967, NM(134), SITE(3251), nullptr, uint32_t(0)); });
return undefined;
}
// arm3 17568
Value f416(double dx_9078, Value R3_9053, Value jac_9057, Value sk_9056, Value T4_9049, Value c2_9047, bool big3_9060, Value ink_9050, double w_9051) { Globals& G = *now_; 
const Value t5228 = listOf(({ const Value t5227[] = {listed({add(element(get(R3_9053, NM(519), SITE(3432)), 0.0), Value(dx_9078)), Value((num(element(get(R3_9053, NM(519), SITE(3433)), 1.0)) - 0.05))}), get(R3_9053, NM(522), SITE(3434)), Value(0.3), Value(0.29), Value((-1.0))}; call(G.limb_557, undefined, t5227, uint32_t(5)); })); Value a2_9079 = element(t5228, 0.0); Value e_9080 = element(t5228, 1.0); Value h4_9081 = element(t5228, 2.0);
(void)f413(listed({a2_9079, e_9080}), 0.09, jac_9057, c2_9047, big3_9060, ink_9050, w_9051);
(void)({ Value t5229 = listed({e_9080, h4_9081}); f413(t5229, 0.075, (truthy(get(R3_9053, NM(240), SITE(3435))) ? sk_9056 : jac_9057), c2_9047, big3_9060, ink_9050, w_9051); });
(void)({ const Value t5231 = (truthy(get(R3_9053, NM(240), SITE(3436))) ? sk_9056 : ({ const Value t5230[] = {TX(234)}; call(T4_9049, undefined, t5230, uint32_t(1)); })); set(c2_9047, NM(49), t5231, SITE(3437)); t5231; });
(void)({ const Value t5232 = c2_9047; invoke(t5232, NM(132), SITE(3438), nullptr, uint32_t(0)); });
(void)({ const Value t5233 = c2_9047; ({ const Value t5234[] = {element(h4_9081, 0.0), element(h4_9081, 1.0), Value(0.042), Value(0.0), Value(G.TAU11_534)}; invoke(t5233, NM(146), SITE(3439), t5234, uint32_t(5)); }); });
(void)({ const Value t5235 = c2_9047; invoke(t5235, NM(134), SITE(3440), nullptr, uint32_t(0)); });
return undefined;
}
// on13 17741
Value f422(Value w2_9128, Value o_9129) { if (missing(o_9129)) o_9129 = Value(0.0); 
Value x_9130 = (less(lengthOf(w2_9128, SITE(3463)), Value(1.0), 1) ? ({ const Value t5275 = w2_9128; ({ const Value t5276[] = {Value(function(w423, "", 1, {o_9129}, 2))}; invoke(t5275, NM(41), SITE(3462), t5276, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t5280 = ({ Value t5278; t5278 = ({ const Value t5279 = element(w2_9128, 0.0); if (t5279.none()) goto L5277; element(t5279, 0.0); }); L5277: t5278; }); !t5280.none() ? t5280 : Value(0.0); }), o_9129)) - 0.6)), add(add(({ const Value t5284 = ({ Value t5282; t5282 = ({ const Value t5283 = element(w2_9128, 0.0); if (t5283.none()) goto L5281; element(t5283, 0.0); }); L5281: t5282; }); !t5284.none() ? t5284 : Value(0.0); }), o_9129), Value(0.6))}));
return listed({({ const Value t5285 = global(NM(39), SITE(3464)); ({ Arr* t5286 = array(1); spread(t5286, x_9130); const Value t5286r = invoke(t5285, NM(251), SITE(3465), t5286->a, uint32_t(t5286->n)); keep(t5286); t5286r; }); }), ({ const Value t5287 = global(NM(39), SITE(3466)); ({ Arr* t5288 = array(1); spread(t5288, x_9130); const Value t5288r = invoke(t5287, NM(252), SITE(3467), t5288->a, uint32_t(t5288->n)); keep(t5288); t5288r; }); })});
}
// manners 18700
Value f445(Value land_9336) { Globals& G = *now_; 
Value T4_9337 = get(land_9336, NM(555), SITE(4007)); Value D9_9338 = ({ const Value t5881 = ({ Value t5880 = G.PLACES2_613; element(t5880, get(T4_9337, NM(556), SITE(4008))); }); truthy(t5881) ? t5881 : get(G.PLACES2_613, NM(511), SITE(4009)); }); Value out7_9339 = ({ Obj* t5882 = object(2); copyInto(t5882, D9_9338); copyInto(t5882, T4_9337); Value{t5882}; });
for (Walk t5883(listed({TX(293), TX(294), TX(295), TX(296), TX(297), TX(298)})); t5883.next();) { Value k_9340 = t5883.now();
if (truthy(({ const Value t5884 = element(D9_9338, k_9340); !truthy(t5884) ? t5884 : Value(!equal(element(T4_9337, k_9340), null)); }))) {
(void)({ const Value t5886 = ({ Obj* t5885 = object(2); copyInto(t5885, element(D9_9338, k_9340)); copyInto(t5885, element(T4_9337, k_9340)); Value{t5885}; }); put(out7_9339, k_9340, t5886); t5886; });
}
}
if (truthy(({ const Value t5887 = get(out7_9339, NM(557), SITE(4010)); !truthy(t5887) ? t5887 : get(out7_9339, NM(558), SITE(4011)); }))) {
{
Value C3_9341 = get(out7_9339, NM(558), SITE(4012)); Value mix38_9342 = Value(object());
for (Keys t5888(get(out7_9339, NM(557), SITE(4013))); t5888.next();) { Value k_9343 = t5888.now();
{
Value l_9344 = ({ const Value t5889 = element(get(out7_9339, NM(557), SITE(4014)), k_9343); ({ const Value t5890[] = {Value(function(w446, "", 1, {}, 2))}; invoke(t5889, NM(4), SITE(4015), t5890, uint32_t(1)); }); }); Value all6_9345 = ({ const Value t5891 = l_9344; ({ const Value t5892[] = {Value(function(w447, "", 2, {}, 2)), Value(0.0)}; invoke(t5891, NM(473), SITE(4016), t5892, uint32_t(2)); }); }); Value q2_9346 = (equal(k_9343, TX(162)) ? get(C3_9341, NM(390), SITE(4017)) : (equal(k_9343, TX(97)) ? Value((num(get(C3_9341, NM(14), SITE(4018))) * 0.5)) : get(C3_9341, NM(14), SITE(4019))));
(void)({ const Value t5895 = ({ Arr* t5893 = array(2); spread(t5893, l_9344); t5893->push(listed({TX(299), Value(({ double t5894 = (num(all6_9345) * num(q2_9346)); (t5894 / (1.0 - num(q2_9346))); })), Value((equal(k_9343, TX(162)) ? 0.82 : 0.93))})); Value{t5893}; }); put(mix38_9342, k_9343, t5895); t5895; });
}
}
(void)({ const Value t5896 = mix38_9342; set(out7_9339, NM(557), t5896, SITE(4020)); t5896; });
}
}
if (!truthy(get(land_9336, NM(445), SITE(4021)))) {
{
(void)({ const Value t5898 = ({ const Value t5897 = get(T4_9337, NM(559), SITE(4022)); truthy(t5897) ? t5897 : null; }); set(out7_9339, NM(559), t5898, SITE(4023)); t5898; });
(void)({ const Value t5899 = null; set(out7_9339, NM(560), t5899, SITE(4024)); t5899; });
}
}
return out7_9339;
}
// leg3 21987
Value f483(Value q2_9691, Value far6_9692, Value hx7_9605, Value h4_9604, Value P14_9602, bool going2_9601, Value bone2_9620, Value shorts_9627, Value o_9594, Value skin2_9614, Value tr_9612, bool big3_9603, Value tint4_9599, Value shoe_9615, Box* few_9616, Value got_9617, Value c2_9590, Value line8_9600, double w_9597) { Globals& G = *now_; 
Value a2_9693 = listed({add(hx7_9605, Value((truthy(far6_9692) ? (-0.02) : 0.02))), h4_9604}); Value b_9694 = (truthy(get(P14_9602, NM(605), SITE(4590))) ? listed({add(element(q2_9691, 0.0), hx7_9605), add(h4_9604, element(q2_9691, 1.0))}) : listed({add(element(q2_9691, 0.0), Value((going2_9601 ? 0.0 : 0.0))), add(element(q2_9691, 1.0), Value(0.05))})); const Value t6696 = listOf(({ const Value t6694[] = {a2_9693, b_9694, Value(0.432), Value(0.422), Value((truthy(({ const Value t6695 = get(P14_9602, NM(628), SITE(4591)); !truthy(t6695) ? t6695 : Value(!truthy(far6_9692)); })) ? 1.0 : 1.0))}; call(G.joint_684, undefined, t6694, uint32_t(5)); })); Value kn_9695 = element(t6696, 0.0); Value ft_9696 = element(t6696, 1.0);
if (less(get(P14_9602, NM(607), SITE(4592)), Value(1.2), 1)) {
{
(void)({ const Value t6698 = ({ const Value t6697[] = {element(a2_9693, 0.0), element(ft_9696, 0.0), Value(0.5)}; call(G.mix3_677, undefined, t6697, uint32_t(3)); }); put(kn_9695, Value(0.0), t6698); t6698; });
(void)({ const Value t6700 = add(({ const Value t6699[] = {element(a2_9693, 1.0), element(ft_9696, 1.0), Value(0.5)}; call(G.mix3_677, undefined, t6699, uint32_t(3)); }), Value(0.02)); put(kn_9695, Value(1.0), t6700); t6700; });
}
}
(void)({ Value t6703 = listed({a2_9693, kn_9695, ft_9696}); f476(t6703, Value(0.125), (truthy(({ const Value t6702 = shorts_9627; truthy(t6702) ? t6702 : ({ const Value t6701 = get(o_9594, NM(110), SITE(4593)); !truthy(t6701) ? t6701 : Value(!truthy(get(o_9594, NM(610), SITE(4594)))); }); })) ? skin2_9614 : tr_9612), few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597); });
if (truthy(({ const Value t6708 = ({ const Value t6707 = ({ Value t6705; t6705 = ({ const Value t6706 = get(o_9594, NM(610), SITE(4595)); if (t6706.none()) goto L6704; get(t6706, NM(549), SITE(4596)); }); L6704: t6705; }); !truthy(t6707) ? t6707 : Value(!truthy(far6_9692)); }); !truthy(t6708) ? t6708 : Value(big3_9603); }))) {
(void)({ Value t6710 = listed({a2_9693, kn_9695, ft_9696}); f478(t6710, 0.03, ({ const Value t6709[] = {get(get(o_9594, NM(610), SITE(4597)), NM(549), SITE(4598))}; call(tint4_9599, undefined, t6709, uint32_t(1)); }), c2_9590, w_9597); });
}
if (truthy(shorts_9627)) {
(void)f476(listed({a2_9693, ({ const Value t6711[] = {a2_9693, kn_9695, Value(0.9)}; call(G.mid2_680, undefined, t6711, uint32_t(3)); })}), Value(0.15), tr_9612, few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597);
}
(void)f476(listed({ft_9696, listed({({ Value t6712 = element(ft_9696, 0.0); add(t6712, Value((truthy(get(P14_9602, NM(605), SITE(4599))) ? 0.0 : 0.11))); }), ({ Value t6713 = element(ft_9696, 1.0); add(t6713, Value((truthy(get(P14_9602, NM(605), SITE(4600))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_9615, few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597);
return undefined;
}
// function 27591
Value w801(const Call& c) { Globals& G = *now_; (void)c;   const Value r_11346 = c.fn->held_()[0]; const Value look7_11344 = c.fn->held_()[1]; const Value kinds3_11351 = c.fn->held_()[2]; const Value i_11333 = c.fn->held_()[3]; const Value box10_11342 = c.fn->held_()[4]; const Value out7_11343 = c.fn->held_()[5]; const Value c2_11334 = c.fn->held_()[6]; const Value K_11332 = c.fn->held_()[7]; const Value ink_11341 = c.fn->held_()[8];  Value x_11404 = c[0]; Value q2_11405 = c[1]; 
if (({ Value t12528 = f777(add(Value(50.0), q2_11405), i_11333); less(t12528, ({ const Value t12527 = get(look7_11344, NM(863), SITE(8058)); truthy(t12527) ? t12527 : Value(0.16); }), 0); })) {
return undefined;
}
const Value t12530 = listOf(element(kinds3_11351, double(i32(({ Value t12529 = f777(add(Value(60.0), q2_11405), i_11333); (num(t12529) * num(lengthOf(kinds3_11351, SITE(8059)))); })) | i32(0.0)))); Value name_11406 = element(t12530, 0.0); Value lo_11407 = element(t12530, 1.0); Value hi_11408 = element(t12530, 2.0); Value h4_11409 = ({ const Value t12531[] = {({ const Value t12532[] = {lo_11407, hi_11408, f777(add(Value(70.0), q2_11405), i_11333)}; call(G.mix_26, undefined, t12532, uint32_t(3)); }), Value(4.0), Value(9.5)}; call(G.clamp_25, undefined, t12531, uint32_t(3)); }); Value X_11410 = add(x_11404, Value((1.6 * (num(f777(add(Value(80.0), q2_11405), i_11333)) - 0.5)))); double z_11411 = (27.2 - (1.2 * num(f777(add(Value(90.0), q2_11405), i_11333))));
(void)({ Value t12533 = add(TX(243), q2_11405); double t12534 = (num(X_11410) - (num(h4_11409) * 0.6)); Value t12535 = add(X_11410, Value((num(h4_11409) * 0.6))); double t12536 = (num(h4_11409) * 1.25); f780(t12533, Value(z_11411), t12534, t12535, t12536, Value(function(w802, "", 2, {name_11406, X_11410, h4_11409, q2_11405, i_11333}, 2)), MISSING, box10_11342, out7_11343, c2_11334, K_11332, i_11333, ink_11341); });
return undefined;
}
// function 28118
static Sleeper g838(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11588 = c[0]; 
const Value t13282 = listOf(({ const Value t13281[] = {S37_11588, listed({TX(653), TX(660), TX(16)}), Value(2.0)}; call(G.group_920, undefined, t13281, uint32_t(3)); })); Value a2_11589 = element(t13282, 0.0); Value b_11590 = element(t13282, 1.0);
(void)(co_await Each{({ const Value t13283 = S37_11588; ({ const Value t13284[] = {({ const Value t13285 = a2_11589; ({ const Value t13286[] = {add(get(S37_11588, NM(0), SITE(8434)), Value(0.5)), get(S37_11588, NM(74), SITE(8435))}; invoke(t13285, NM(886), SITE(8436), t13286, uint32_t(2)); }); }), ({ const Value t13287 = b_11590; ({ const Value t13288[] = {Value((num(get(S37_11588, NM(0), SITE(8437))) - 0.5)), get(S37_11588, NM(74), SITE(8438))}; invoke(t13287, NM(886), SITE(8439), t13288, uint32_t(2)); }); })}; invoke(t13283, NM(232), SITE(8440), t13284, uint32_t(2)); }); })});
(void)({ const double t13289 = (-1.0); set(a2_11589, NM(85), Value(t13289), SITE(8441)); t13289; });
(void)({ const double t13290 = 1.0; set(b_11590, NM(85), Value(t13290), SITE(8442)); t13290; });
(void)({ const Value t13291 = S37_11588; ({ const Value t13292[] = {TX(912), Value((-20.0)), a2_11589}; invoke(t13291, NM(870), SITE(8443), t13292, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13293 = S37_11588; ({ const Value t13294[] = {({ const Value t13295 = a2_11589; ({ const Value t13296[] = {TX(916), Value(1.0), made(SHAPE(92), {TX(683)})}; invoke(t13295, NM(890), SITE(8444), t13296, uint32_t(3)); }); }), ({ const Value t13297 = b_11590; ({ const Value t13298[] = {TX(916), Value(1.0), made(SHAPE(92), {TX(683)})}; invoke(t13297, NM(890), SITE(8445), t13298, uint32_t(3)); }); })}; invoke(t13293, NM(232), SITE(8446), t13294, uint32_t(2)); }); })});
{ double i_11591 = 0.0;
for (; (i_11591 < 4.0); (i_11591 = (i_11591 + 1.0))) {
{
(void)(co_await Each{({ const Value t13300 = S37_11588; ({ const Value t13301[] = {({ const Value t13302 = a2_11589; ({ const Value t13303[] = {(truthy(double(i32(i_11591) & i32(1.0))) ? TX(712) : TX(655)), ({ const Value t13304 = S37_11588; ({ const Value t13305[] = {Value(3.0), Value(6.0)}; invoke(t13304, NM(86), SITE(8447), t13305, uint32_t(2)); }); }), made(SHAPE(92), {TX(683)})}; invoke(t13302, NM(890), SITE(8448), t13303, uint32_t(3)); }); }), ({ const Value t13306 = b_11590; ({ const Value t13307[] = {(truthy(double(i32(i_11591) & i32(1.0))) ? TX(655) : TX(45)), ({ const Value t13308 = S37_11588; ({ const Value t13309[] = {Value(3.0), Value(6.0)}; invoke(t13308, NM(86), SITE(8449), t13309, uint32_t(2)); }); }), made(SHAPE(92), {TX(683)})}; invoke(t13306, NM(890), SITE(8450), t13307, uint32_t(3)); }); })}; invoke(t13300, NM(232), SITE(8451), t13301, uint32_t(2)); }); })});
if (truthy(({ const Value t13310 = S37_11588; ({ const Value t13311[] = {Value(0.4)}; invoke(t13310, NM(571), SITE(8452), t13311, uint32_t(1)); }); }))) {
(void)({ const Value t13312 = S37_11588; ({ const Value t13313[] = {TX(713), Value((-20.0)), a2_11589}; invoke(t13312, NM(870), SITE(8453), t13313, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t13314 = a2_11589; ({ const Value t13315[] = {TX(655), Value(3.0), made(SHAPE(92), {TX(683)})}; invoke(t13314, NM(890), SITE(8454), t13315, uint32_t(3)); }); })});
(void)({ const Value t13316 = S37_11588; ({ const Value t13317[] = {TX(917), Value((-20.0)), a2_11589}; invoke(t13316, NM(870), SITE(8455), t13317, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13318 = S37_11588; ({ const Value t13319[] = {({ const Value t13320 = a2_11589; ({ const Value t13321[] = {Value(1.0)}; invoke(t13320, NM(892), SITE(8456), t13321, uint32_t(1)); }); }), ({ const Value t13322 = b_11590; ({ const Value t13323[] = {Value((-1.0))}; invoke(t13322, NM(892), SITE(8457), t13323, uint32_t(1)); }); })}; invoke(t13318, NM(232), SITE(8458), t13319, uint32_t(2)); }); })});
co_return undefined;
}
Value w838(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g838(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28382
Value w888(const Call& c) { (void)c;   const Value S37_11690 = c.fn->held_()[0];  Value a2_11692 = c[0]; Value i_11693 = c[1]; 
return ({ const Value t13866 = a2_11692; ({ const Value t13867[] = {add(Value((num(get(S37_11690, NM(0), SITE(8827))) - 1.0)), i_11693), get(S37_11690, NM(74), SITE(8828))}; invoke(t13866, NM(886), SITE(8829), t13867, uint32_t(2)); }); });
}
// function 28415
Value w899(const Call& c) { (void)c;   const Value S37_11705 = c.fn->held_()[0];  Value b_11711 = c[0]; 
return ({ const Value t13962 = b_11711; ({ const Value t13963[] = {({ const Value t13964 = S37_11705; ({ const Value t13965[] = {TX(772), TX(955), TX(603)}; invoke(t13964, NM(887), SITE(8883), t13965, uint32_t(3)); }); }), Value(7.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t13962, NM(890), SITE(8884), t13963, uint32_t(3)); }); });
}
// roll4 28508
static Sleeper g910(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_11731 = c.fn->held_()[0]; const double d_11733 = num(c.fn->held_()[1]); const Value S37_11729 = c.fn->held_()[2]; const Value b_11732 = c.fn->held_()[3]; Value x_11737 = c[0]; Value t14177 = c[1]; if (t14177.undef()) t14177 = Value(3.0); Value v_11738 = t14177; 
while ((((num(x_11737) - num(get(a2_11731, NM(0), SITE(9038)))) * d_11733) > 0.0)) {
{
Value dt_11739 = (co_await Rest{undefined});
if (truthy(({ const Value t14178 = get(S37_11729, NM(839), SITE(9039)); ({ const Value t14179[] = {add(get(a2_11731, NM(0), SITE(9040)), Value((d_11733 * 1.1))), get(a2_11731, NM(74), SITE(9041)), get(a2_11731, NM(0), SITE(9042)), get(a2_11731, NM(74), SITE(9043))}; invoke(t14178, NM(909), SITE(9044), t14179, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t14180 = a2_11731; const Value t14182 = get(t14180, NM(0), SITE(9045)); const Value t14183 = add(t14182, Value(((d_11733 * num(v_11738)) * num(dt_11739)))); set(t14180, NM(0), t14183, SITE(9046)); t14183; });
(void)({ const Value t14184 = get(a2_11731, NM(0), SITE(9047)); set(b_11732, NM(0), t14184, SITE(9048)); t14184; });
}
}
co_return undefined;
}
Value w910(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g910(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// panic 29177
static Sleeper g1019(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11964 = c[0]; Value t15568 = c[1]; if (t15568.undef()) t15568 = Value(2.0); Value n3_11965 = t15568; 
{ Box* i_11966 = box(Value(0.0));
for (bool t15569 = false;; t15569 = true) { if (t15569) { i_11966 = box(i_11966->v); (i_11966->v = Value((num(i_11966->v) + 1.0)));
 } if (!less(i_11966->v, n3_11965, 0)) break;
(void)({ const Value t15570 = S37_11964; ({ const Value t15571[] = {({ const Value t15572 = Value(function(w1020, "", 0, {S37_11964, Value(reinterpret_cast<uint64_t>(i_11966), 0)}, 0)); call(t15572, undefined, nullptr, uint32_t(0)); })}; invoke(t15570, NM(283), SITE(9989), t15571, uint32_t(1)); }); });
} }
co_return undefined;
}
Value w1019(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1019(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29251
Value w1032(const Call& c) { (void)c;     Value a2_11991 = c[0]; 
return ({ const Value t15804 = a2_11991; ({ const Value t15805[] = {TX(954), Value(6.0)}; invoke(t15804, NM(890), SITE(10119), t15805, uint32_t(2)); }); });
}
// function 29644
Value w1082(const Call& c) { (void)c;     Value a2_12116 = c[0]; Value i_12117 = c[1]; 
return ({ const Value t16819 = a2_12116; ({ const Value t16820[] = {(truthy(i_12117) ? TX(922) : TX(47)), Value(2.0), made(SHAPE(171), {Value((truthy(i_12117) ? (-1.0) : 1.0))})}; invoke(t16819, NM(890), SITE(10810), t16820, uint32_t(3)); }); });
}
// function 33054
Value w1338(const Call& c) { (void)c;     Value a2_12842 = c[0]; 
return ({ const Value t21656 = a2_12842; ({ const Value t21657[] = {TX(663), Value(6.0), made(SHAPE(171), {Value(1.0)})}; invoke(t21656, NM(890), SITE(13989), t21657, uint32_t(3)); }); });
}
// disc 41980
Value f1599(Value m3_14520, bool fine_14525, Value base9_14283, Value ctx_14255, Value line8_14524, Value lv_14268, Value tone3_14273, double fin2_14270, Value blur3_14518, double turn4_14519, double u_14281) { Globals& G = *now_; 
if ((!truthy(get(m3_14520, NM(207), SITE(17339))) || !fine_14525)) {
return undefined;
}
const Value t26143 = listOf(get(m3_14520, NM(207), SITE(17340))); Value A3_14535 = element(t26143, 0.0); Value B8_14536 = element(t26143, 1.0); Value H5_14537 = element(t26143, 3.0);
(void)f1595(Value(function(w1600, "", 0, {A3_14535, B8_14536, base9_14283, ctx_14255, line8_14524, tone3_14273, Value(u_14281)}, 2)), ctx_14255, turn4_14519);
if (equal(lv_14268, Value(2.0))) {
{
(void)({ const Value t26145 = ({ const Value t26144[] = {TX(204)}; call(tone3_14273, undefined, t26144, uint32_t(1)); }); set(ctx_14255, NM(49), t26145, SITE(17341)); t26145; });
(void)({ const double t26147 = ({ double t26146 = (num(base9_14283) * fin2_14270); (t26146 * (1.0 - num(blur3_14518))); }); set(ctx_14255, NM(151), Value(t26147), SITE(17342)); t26147; });
(void)({ const Value t26148 = ctx_14255; invoke(t26148, NM(132), SITE(17343), nullptr, uint32_t(0)); });
{ double k2_14538 = 0.0;
for (; ({ double t26150 = k2_14538; (t26150 < (num(H5_14537) * 3.0)); }); (k2_14538 = (k2_14538 + 1.0))) {
{
double t_14539 = ({ double t26152 = ({ double t26151 = k2_14538; (t26151 * G.TAU21_1091); }); (t26152 / (num(H5_14537) * 3.0)); }); Value q2_14540 = add(B8_14536, Value(({ double t26154 = (num(A3_14535) - num(B8_14536)); (t26154 * num(({ Value t26153 = listed({Value(0.24), Value(0.5), Value(0.76)}); element(t26153, Jmod(k2_14538, 3.0)); }))); }))); double x2_14541 = (num(q2_14540) * std::cos(t_14539)); double y2_14542 = (num(q2_14540) * std::sin(t_14539));
(void)({ const Value t26155 = ctx_14255; ({ const Value t26156[] = {Value((x2_14541 + 0.42)), Value(y2_14542)}; invoke(t26155, NM(139), SITE(17344), t26156, uint32_t(2)); }); });
(void)({ const Value t26157 = ctx_14255; ({ const Value t26158[] = {Value(x2_14541), Value(y2_14542), Value(0.42), Value(0.0), Value(G.TAU21_1091)}; invoke(t26157, NM(146), SITE(17345), t26158, uint32_t(5)); }); });
}
} }
(void)({ const Value t26159 = ctx_14255; invoke(t26159, NM(134), SITE(17346), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26160 = base9_14283; set(ctx_14255, NM(151), t26160, SITE(17347)); t26160; });
(void)({ const Value t26162 = ({ const Value t26161[] = {TX(1527)}; call(tone3_14273, undefined, t26161, uint32_t(1)); }); set(ctx_14255, NM(131), t26162, SITE(17348)); t26162; });
(void)({ const double t26163 = 1.3; set(ctx_14255, NM(135), Value(t26163), SITE(17349)); t26163; });
(void)({ const Value t26164 = ctx_14255; invoke(t26164, NM(132), SITE(17350), nullptr, uint32_t(0)); });
{ double k2_14543 = 0.0;
for (; (k2_14543 < 6.0); (k2_14543 = (k2_14543 + 1.0))) {
{
double t_14544 = (({ double t26166 = k2_14543; (t26166 * G.TAU21_1091); }) / 6.0);
(void)({ const Value t26167 = ctx_14255; ({ const Value t26168[] = {Value(((num(get(m3_14520, NM(1043), SITE(17351))) * 0.7) * std::cos((t_14544 - 0.3)))), Value(((num(get(m3_14520, NM(1043), SITE(17352))) * 0.7) * std::sin((t_14544 - 0.3))))}; invoke(t26167, NM(139), SITE(17353), t26168, uint32_t(2)); }); });
(void)({ const Value t26169 = ctx_14255; ({ const Value t26170[] = {Value((num(add(B8_14536, Value(0.5))) * std::cos(t_14544))), Value((num(add(B8_14536, Value(0.5))) * std::sin(t_14544)))}; invoke(t26169, NM(138), SITE(17354), t26170, uint32_t(2)); }); });
}
} }
(void)({ const Value t26171 = ctx_14255; invoke(t26171, NM(136), SITE(17355), nullptr, uint32_t(0)); });
return undefined;
}
// function 42585
Value w1622(const Call& c) { (void)c;   const Value c2_14664 = c.fn->held_()[0]; const Value Yb_14704 = c.fn->held_()[1];  Value p_14707 = c[0]; Value i_14708 = c[1]; 
return ({ const Value t26847 = c2_14664; const Value t26848 = element(t26847, (truthy(i_14708) ? TX(87) : TX(88))); ({ const Value t26849[] = {element(p_14707, 0.0), ({ const Value t26850[] = {p_14707}; call(Yb_14704, undefined, t26850, uint32_t(1)); })}; call(t26848, t26847, t26849, uint32_t(2)); }); });
}
// at11 42692
Value f1638(Value X_14793, Value v_14794, Value PX_14668, Value z_14674, Value m3_14675, Value PY_14669, Value world_14670) { 
return listed({({ const Value t26900[] = {X_14793, z_14674}; call(PX_14668, undefined, t26900, uint32_t(2)); }), Value(({ Value t26901 = f1620(X_14793, PY_14669, world_14670, z_14674); (num(t26901) - (num(v_14794) * num(m3_14675))); }))});
}
// list4 42692
Value f1639(double gap3_14795, double k_14796, double share6_14797, Value fn_14798, Value a2_14676, Value b_14677, Value sd_14685, Value top2_14678, Value q2_14662) { Globals& G = *now_; 
{ double i_14799 = std::floor((num(a2_14676) / gap3_14795));
for (; ({ double t26903 = i_14799; (t26903 < (num(b_14677) / gap3_14795)); }); (i_14799 = (i_14799 + 1.0))) {
if (less(({ const Value t26904[] = {sd_14685, Value(k_14796), Value(i_14799)}; call(G.hash_29, undefined, t26904, uint32_t(3)); }), Value(share6_14797), 0)) {
{
double X_14800 = (num(({ double t26906 = i_14799; add(Value(t26906), ({ const Value t26905[] = {sd_14685, Value((k_14796 + 1.0)), Value(i_14799)}; call(G.hash_29, undefined, t26905, uint32_t(3)); })); })) * gap3_14795); Value t_14801 = ({ const Value t26907[] = {Value(X_14800)}; call(top2_14678, undefined, t26907, uint32_t(1)); });
if (((less(Value(X_14800), add(get(q2_14662, NM(100), SITE(17771)), Value(1.0)), 1) && (X_14800 < (num(get(q2_14662, NM(169), SITE(17772))) - 1.0))) && less(t_14801, Value(1.0), 1))) {
(void)({ const Value t26908[] = {Value(X_14800), t_14801, Value(i_14799)}; call(fn_14798, undefined, t26908, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// groundwork 42828
Value f1650(Value K_14890, double n3_14891, Value z_14892, Value z2_14893, Value o_14894) { Globals& G = *now_; 
const Value t26987 = K_14890; needObject(t26987); Value c2_14895 = get(t26987, NM(99), SITE(17794)); Value css11_14896 = get(t26987, NM(188), SITE(17795)); Value mixc12_14897 = get(t26987, NM(189), SITE(17796)); Value L2_14898 = get(t26987, NM(190), SITE(17797)); Value PX_14899 = get(t26987, NM(260), SITE(17798)); Value PY_14900 = get(t26987, NM(261), SITE(17799)); Value world_14901 = get(t26987, NM(90), SITE(17800)); Value land_14902 = get(t26987, NM(62), SITE(17801)); Value white2_14903 = get(t26987, NM(300), SITE(17802)); Value f3_14904 = get(t26987, NM(154), SITE(17803)); Value dz_14905 = get(t26987, NM(249), SITE(17804)); Value s2_14906 = get(t26987, NM(81), SITE(17805)); Value box10_14907 = get(t26987, NM(204), SITE(17806)); Value right_14908 = get(t26987, NM(264), SITE(17807)); Value RG_14909 = get(t26987, NM(344), SITE(17808)); Value frost_14910 = get(t26987, NM(245), SITE(17809)); Value dry6_14911 = get(t26987, NM(319), SITE(17810)); Value smear_14912 = get(t26987, NM(343), SITE(17811)); Value tone3_14913 = get(t26987, NM(248), SITE(17812)); Value airy2_14914 = get(t26987, NM(256), SITE(17813)); Value BLACK22_14915 = get(t26987, NM(993), SITE(17814)); Value seaNow_14916 = get(t26987, NM(1100), SITE(17815)); Value rill_14917 = get(o_14894, NM(1101), SITE(17816)); Value G14_14918 = element(G.CELL6_1135, n3_14891); Value sd_14919 = get(world_14901, NM(72), SITE(17817));
if ((!truthy(G14_14918) || !truthy(z2_14893))) {
return undefined;
}
double m3_14920 = (num(f3_14904) / num(add(z_14892, dz_14905))); double blur3_14921 = (num(smear_14912) * m3_14920); double crisp_14922 = (1.0 - num(({ const Value t26988[] = {Value(((blur3_14921 - 2.0) / 12.0))}; call(G.clamp_25, undefined, t26988, uint32_t(1)); })));
if (((crisp_14922 < 0.04) || less(white2_14903, Value(0.55), 1))) {
return undefined;
}
double clear_14923 = ({ double t26991 = ((1.0 - num(({ const Value t26989[] = {white2_14903, Value(0.15), Value(0.55)}; call(G.ease1_1137, undefined, t26989, uint32_t(3)); }))) * crisp_14922); (t26991 * (1.0 - num(({ const Value t26990[] = {z_14892}; call(airy2_14914, undefined, t26990, uint32_t(1)); })))); }); double a2_14924 = (std::floor(((num(s2_14906) - (({ Value t26992 = get(o_14894, NM(1102), SITE(17818)); (num(t26992) - num(get(box10_14907, NM(0), SITE(17819)))); }) / m3_14920)) / num(G14_14918))) - 2.0); double b_14925 = (std::ceil((num(add(s2_14906, Value(((num(right_14908) - num(get(o_14894, NM(1102), SITE(17820)))) / m3_14920)))) / num(G14_14918))) + 1.0); Value at11_14926 = ({ const Value t26994 = ({ const Value t26997 = land_14902; Value t26996 = get(t26997, NM(1103), SITE(17821)); if (!truthy(t26996)) { t26996 = Value(array()); set(t26997, NM(1103), t26996, SITE(17822)); } t26996; }); const Value t26995 = Value(n3_14891); Value t26993 = element(t26994, t26995); if (!truthy(t26993)) { t26993 = made(SHAPE(299), {({ const Value t26999 = ({ const Value t26998[] = {Value(512.0)}; construct(global(NM(1104), SITE(17823)), t26998, uint32_t(1)); }); ({ const Value t27000[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t26999, NM(134), SITE(17824), t27000, uint32_t(1)); }); }), Value(array())}); put(t26994, t26995, t26993); } t26993; });

Value l_14928 = Value(array());
{ double i_14956 = a2_14924;
for (; (i_14956 <= b_14925); (i_14956 = (i_14956 + 1.0))) {
{
double q2_14957 = double(i32(i_14956) & i32(511.0));
if (({ Value t27002 = element(get(at11_14926, NM(78), SITE(17825)), q2_14957); !equal(t27002, Value(i_14956)); })) {
{
(void)({ Value t27004 = get(at11_14926, NM(78), SITE(17826)); ({ const double t27003 = i_14956; put(t27004, Value(q2_14957), Value(t27003)); t27003; }); });
(void)({ Value t27006 = get(at11_14926, NM(141), SITE(17827)); ({ const Value t27005 = f1651(i_14956, sd_14919, n3_14891, G14_14918, world_14901, RG_14909, z_14892, z2_14893, land_14902, seaNow_14916, rill_14917); put(t27006, Value(q2_14957), t27005); t27005; }); });
}
}
Value p_14958 = element(get(at11_14926, NM(141), SITE(17828)), q2_14957);
if (!truthy(p_14958)) {
continue;
}
Value y_14959 = ({ const Value t27007[] = {({ const Value t27008[] = {element(get(p_14958, NM(176), SITE(17829)), 0.0), z_14892}; call(PY_14900, undefined, t27008, uint32_t(2)); }), ({ const Value t27009[] = {element(get(p_14958, NM(176), SITE(17830)), 1.0), z2_14893}; call(PY_14900, undefined, t27009, uint32_t(2)); }), get(p_14958, NM(818), SITE(17831))}; call(G.mix_26, undefined, t27007, uint32_t(3)); }); Value x_14960 = ({ const Value t27010[] = {get(p_14958, NM(76), SITE(17832)), get(p_14958, NM(1105), SITE(17833))}; call(PX_14899, undefined, t27010, uint32_t(2)); });
if ((less(y_14959, add(get(K_14890, NM(258), SITE(17834)), Value(4.0)), 1) || ({ Value t27013 = ({ const Value t27011[] = {element(get(p_14958, NM(176), SITE(17835)), 1.0), z2_14893}; call(PY_14900, undefined, t27011, uint32_t(2)); }); less(t27013, add(({ const Value t27012[] = {element(get(p_14958, NM(176), SITE(17836)), 0.0), z_14892}; call(PY_14900, undefined, t27012, uint32_t(2)); }), Value(1.0)), 0); }))) {
continue;
}
(void)({ const Value t27014 = l_14928; ({ const Value t27015[] = {listed({p_14958, x_14960, y_14959, Value((num(f3_14904) / num(add(get(p_14958, NM(1105), SITE(17837)), dz_14905))))})}; invoke(t27014, NM(5), SITE(17838), t27015, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_14928, SITE(17839)))) {
return undefined;
}
Value ground4_14929 = get(o_14894, NM(336), SITE(17840)); double day17_14930 = (0.35 + (0.65 * num(get(L2_14898, NM(223), SITE(17841))))); Value dark4_14931 = ({ const Value t27016[] = {ground4_14929, BLACK22_14915, Value(0.5)}; call(mixc12_14897, undefined, t27016, uint32_t(3)); }); Value pale2_14932 = ({ const Value t27017[] = {ground4_14929, ({ const Value t27018 = L2_14898; ({ const Value t27019[] = {get(o_14894, NM(162), SITE(17842))}; invoke(t27018, NM(180), SITE(17843), t27019, uint32_t(1)); }); }), Value(0.5)}; call(mixc12_14897, undefined, t27017, uint32_t(3)); });
for (Walk t27020(listed({Value(0.0), Value(1.0)})); t27020.next();) { Value side7_14965 = t27020.now();
(void)({ Value t27021 = (truthy(side7_14965) ? pale2_14932 : dark4_14931); double t27022 = (((truthy(side7_14965) ? 0.2 : 0.17) * clear_14923) * day17_14930); f1653(t27021, t27022, Value(function(w1654, "", 4, {side7_14965, PY_14900, z_14892, z2_14893, box10_14907, right_14908, c2_14895}, 2)), c2_14895, l_14928, css11_14896, tone3_14913, z_14892); });
}
Value soil_14934 = ({ const Value t27023[] = {get(o_14894, NM(1106), SITE(17844)), ground4_14929, Value(0.3)}; call(mixc12_14897, undefined, t27023, uint32_t(3)); });
(void)({ Value t27025 = ({ const Value t27024[] = {soil_14934, BLACK22_14915, Value(0.4)}; call(mixc12_14897, undefined, t27024, uint32_t(3)); }); f1653(t27025, ((0.5 * clear_14923) * day17_14930), Value(function(w1657, "", 4, {c2_14895}, 2)), c2_14895, l_14928, css11_14896, tone3_14913, z_14892); });
(void)f1653(soil_14934, (0.75 * clear_14923), Value(function(w1658, "", 4, {c2_14895}, 2)), c2_14895, l_14928, css11_14896, tone3_14913, z_14892);

(void)({ Value t27027 = ({ const Value t27026[] = {get(o_14894, NM(308), SITE(17845)), BLACK22_14915, Value(0.28)}; call(mixc12_14897, undefined, t27026, uint32_t(3)); }); f1653(t27027, (0.85 * clear_14923), Value(function(w1660, "", 4, {c2_14895}, 2)), c2_14895, l_14928, css11_14896, tone3_14913, z_14892); });
(void)({ Value t27031 = ({ const Value t27028[] = {get(o_14894, NM(308), SITE(17846)), ({ const Value t27029 = L2_14898; ({ const Value t27030[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t27029, NM(180), SITE(17847), t27030, uint32_t(1)); }); }), Value(0.3)}; call(mixc12_14897, undefined, t27028, uint32_t(3)); }); f1653(t27031, ((0.7 * clear_14923) * day17_14930), Value(function(w1661, "", 4, {c2_14895}, 2)), c2_14895, l_14928, css11_14896, tone3_14913, z_14892); });

if (less(z_14892, Value(300.0), 0)) {
{
(void)({ Value t27033 = ({ const Value t27032[] = {get(o_14894, NM(841), SITE(17848)), BLACK22_14915, Value(0.34)}; call(mixc12_14897, undefined, t27032, uint32_t(3)); }); f1653(t27033, (0.7 * clear_14923), Value(function(w1663, "", 4, {o_14894, c2_14895}, 2)), c2_14895, l_14928, css11_14896, tone3_14913, z_14892); });
(void)({ Value t27037 = ({ const Value t27034[] = {get(o_14894, NM(841), SITE(17849)), ({ const Value t27035 = L2_14898; ({ const Value t27036[] = {get(o_14894, NM(162), SITE(17850))}; invoke(t27035, NM(180), SITE(17851), t27036, uint32_t(1)); }); }), Value(0.25)}; call(mixc12_14897, undefined, t27034, uint32_t(3)); }); f1653(t27037, ((0.75 * clear_14923) * day17_14930), Value(function(w1664, "", 4, {o_14894, c2_14895}, 2)), c2_14895, l_14928, css11_14896, tone3_14913, z_14892); });
}
}
if (truthy(({ const Value t27039 = ({ const bool t27038 = less(z_14892, Value(160.0), 0); !t27038 ? Value(t27038) : get(o_14894, NM(1107), SITE(17852)); }); !truthy(t27039) ? t27039 : Value(less(get(L2_14898, NM(223), SITE(17853)), Value(0.1), 1)); }))) {
{ Box* q2_15033 = box(Value(0.0));
for (bool t27040 = false;; t27040 = true) { if (t27040) { q2_15033 = box(q2_15033->v); (q2_15033->v = Value((num(q2_15033->v) + 1.0)));
 } if (!({ Value t27041 = q2_15033->v; less(t27041, lengthOf(get(o_14894, NM(1107), SITE(17854)), SITE(17855)), 0); })) break;
(void)({ Value t27045 = ({ const Value t27042 = L2_14898; ({ const Value t27043[] = {({ Value t27044 = get(o_14894, NM(1107), SITE(17856)); element(t27044, q2_15033->v); })}; invoke(t27042, NM(229), SITE(17857), t27043, uint32_t(1)); }); }); double t27046 = ((0.85 * clear_14923) * num(get(L2_14898, NM(223), SITE(17858)))); f1653(t27045, t27046, Value(function(w1665, "", 4, {o_14894, Value(reinterpret_cast<uint64_t>(q2_15033), 0), c2_14895}, 2)), c2_14895, l_14928, css11_14896, tone3_14913, z_14892); });
} }
}
return undefined;
}
// function 43746
Value w1687(const Call& c) { (void)c;   const Value z_15157 = c.fn->held_()[0]; const Value e_15156 = c.fn->held_()[1];  Value X_15159 = c[0]; 
return add(add(({ const Value t27398[] = {X_15159}; call(z_15157, undefined, t27398, uint32_t(1)); }), e_15156), Value(0.3));
}
// to 43854
Value f1707(Value X_15317, Value i_15318, Value M6_15263, Value bare6_15276, Value on13_15305, Value Q_15262, Box* pen7_15313, Value z_15301, Value PX_15251, Value PY_15252, Value H5_15268, Value c2_15250, Box* any2_15310) { 
if (truthy(({ const Value t27682 = ({ const bool t27679 = (less(i_15318, Value(0.0), 0) || less(i_15318, M6_15263, 1)); t27679 ? Value(t27679) : element(bare6_15276, i_15318); }); truthy(t27682) ? t27682 : ({ const Value t27681 = on13_15305; !truthy(t27681) ? t27681 : Value(!truthy(({ const Value t27680[] = {element(Q_15262, i_15318), i_15318}; call(on13_15305, undefined, t27680, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_15313->v = Value(false));
return undefined;
}
}
Value Z5_15319 = (equal(Value(kindOf(z_15301)), TX(1581)) ? z_15301 : ({ const Value t27683[] = {i_15318}; call(z_15301, undefined, t27683, uint32_t(1)); })); Value x_15320 = ({ const Value t27684[] = {X_15317, Z5_15319}; call(PX_15251, undefined, t27684, uint32_t(2)); }); Value y_15321 = ({ const Value t27685[] = {({ const Value t27686[] = {X_15317}; call(H5_15268, undefined, t27686, uint32_t(1)); }), Z5_15319}; call(PY_15252, undefined, t27685, uint32_t(2)); });
if (truthy(pen7_15313->v)) { (void)({ const Value t27687 = c2_15250; ({ const Value t27688[] = {x_15320, y_15321}; invoke(t27687, NM(138), SITE(18323), t27688, uint32_t(2)); }); });
 } else { (void)({ const Value t27689 = c2_15250; ({ const Value t27690[] = {x_15320, y_15321}; invoke(t27689, NM(139), SITE(18324), t27690, uint32_t(2)); }); });
 }
(void)(pen7_15313->v = (any2_15310->v = Value(true)));
return undefined;
}
// mid6 43915
double f1724(Value q2_15365) { Globals& G = *now_; 
return ({ double t27745 = ({ double t27744 = G.OURS_33; (t27744 + ({ double t27743 = G.LANE_32; (t27743 * (num(get(q2_15365, NM(86), SITE(18359))) - 0.5)); })); }); (t27745 + (num(get(q2_15365, NM(1128), SITE(18360))) / 2.0)); });
}
Value w1724(const Call& c) { (void)c;  return Value(f1724(c[0])); }
// function 44493
Value w1773(const Call& c) { Globals& G = *now_; (void)c;   const Value body3_15751 = c.fn->held_()[0]; const Value cx_15756 = c.fn->held_()[1]; const double ar_15767 = num(c.fn->held_()[2]); const double al_15766 = num(c.fn->held_()[3]); const Value ice_15764 = c.fn->held_()[4]; const Value s1_15762 = c.fn->held_()[5]; const Value s2_15763 = c.fn->held_()[6]; const Value k_15758 = c.fn->held_()[7]; const Value gone2_15765 = c.fn->held_()[8]; const Value ph_15754 = c.fn->held_()[9]; const Value wa_15757 = c.fn->held_()[10]; const Value top0_15768 = c.fn->held_()[11]; const double dome3_15769 = num(c.fn->held_()[12]); const Value thin2_15771 = c.fn->held_()[13]; const Value droop_15770 = c.fn->held_()[14]; const Value foot7_15759 = c.fn->held_()[15]; const double rain2_15772 = num(c.fn->held_()[16]); const double rx_15773 = num(c.fn->held_()[17]); const double rw_15774 = num(c.fn->held_()[18]);  Value X_15775 = c[0]; Value Y_15776 = c[1]; Value o_15777 = c[2]; 
(void)({ const Value t28283[] = {X_15775, Y_15776, o_15777}; call(body3_15751, undefined, t28283, uint32_t(3)); });
Value a2_15778 = G.A_1198; Value h4_15779 = G.H2_1199; Value q2_15780 = G.O_1200; Value v__15781 = G.F__1201;
double d_15782 = (num(X_15775) - num(cx_15756)); double D9_15783 = std::sqrt(((d_15782 * d_15782) + 0.0025)); double lee_15784 = (0.5 - (0.5 * std::tanh((d_15782 / 0.07)))); Value reach5_15785 = ({ const Value t28284[] = {Value(ar_15767), Value(al_15766), Value(lee_15784)}; call(G.mix_26, undefined, t28284, uint32_t(3)); }); double side7_15786 = (D9_15783 / num(reach5_15785)); double soft9_15787 = (num(({ const Value t28285[] = {Y_15776, Value(0.46), Value(0.8)}; call(G.ease_28, undefined, t28285, uint32_t(3)); })) * num(ice_15764));
if (((soft9_15787 > 0.0) && less(a2_15778, Value(0.0), 1))) {
{
Value v_15788 = ({ const Value t28286[] = {({ Value t28288 = add(Value((num(X_15775) * 1.5)), s1_15762); add(t28288, Value((0.1 * num(({ const Value t28287[] = {Value((num(X_15775) * 3.0)), Value((num(Y_15776) * 2.0))}; call(G.fb_1196, undefined, t28287, uint32_t(2)); }))))); }), add(Value((num(Y_15776) * 0.42)), s2_15763)}; call(G.fb_1196, undefined, t28286, uint32_t(2)); });
(void)(h4_15779 = ({ const Value t28289[] = {h4_15779, Value(({ double t28290 = ((0.5 * num(h4_15779)) + 0.1); (t28290 + (0.05 * num(v_15788))); })), Value((0.8 * soft9_15787))}; call(G.mix_26, undefined, t28289, uint32_t(3)); }));
(void)(q2_15780 = ({ const Value t28291[] = {q2_15780, Value((0.1 + (0.22 * num(({ const Value t28292[] = {Value((0.4 - num(v_15788)))}; call(G.clamp_25, undefined, t28292, uint32_t(1)); }))))), Value((0.55 * soft9_15787))}; call(G.mix_26, undefined, t28291, uint32_t(3)); }));
(void)(a2_15778 = Value(({ Value t28294 = a2_15778; (num(t28294) * (1.0 - ((0.25 * soft9_15787) * num(({ const Value t28293[] = {Value((0.16 - num(v_15788))), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t28293, uint32_t(3)); }))))); })));
(void)(v__15781 = Value((num(v__15781) * (1.0 - (0.72 * soft9_15787)))));
(void)(a2_15778 = Value(({ Value t28296 = a2_15778; (num(t28296) * (1.0 - (num(ice_15764) * num(({ const Value t28295[] = {Y_15776, Value((num(k_15758) - 0.13)), add(k_15758, Value(0.01))}; call(G.ease_28, undefined, t28295, uint32_t(3)); }))))); })));
}
}
if (less(gone2_15765, Value(0.0), 1)) {
(void)(a2_15778 = Value(({ Value t28300 = a2_15778; (num(t28300) * (1.0 - (num(gone2_15765) * num(({ const Value t28297[] = {Value(({ double t28299 = (1.12 - num(Y_15776)); (t28299 + (0.5 * num(({ const Value t28298[] = {add(Value((num(X_15775) * 0.8)), s1_15762), add(Value((num(Y_15776) * 0.8)), s2_15763)}; call(G.fb_1196, undefined, t28298, uint32_t(2)); })))); })), Value(0.15), Value(0.62)}; call(G.ease_28, undefined, t28297, uint32_t(3)); }))))); })));
}
if (((less(ice_15764, Value(0.0), 1) && less(Y_15776, Value(0.5), 1)) && (side7_15786 < 1.4))) {
{
Value m3_15789 = ({ const Value t28301[] = {add(Value((num(X_15775) * 0.22)), s1_15762), Value(({ double t28302 = (num(Y_15776) * 0.5); (t28302 + (num(ph_15754) * 0.01)); }))}; call(G.fb_1196, undefined, t28301, uint32_t(2)); }); Value m22_15790 = ({ const Value t28303[] = {add(Value((num(X_15775) * 0.8)), s2_15763), add(Value((num(Y_15776) * 1.1)), s1_15762)}; call(G.fb_1196, undefined, t28303, uint32_t(2)); }); double up6_15791 = std::exp((-Jpow((d_15782 / (num(wa_15757) * 0.6)), 2.0))); double top2_15792 = ({ double t28308 = ({ double t28306 = ({ double t28305 = (num(top0_15768) - ((num(({ const Value t28304[] = {Value(0.05), Value(0.022), Value(lee_15784)}; call(G.mix_26, undefined, t28304, uint32_t(3)); })) * side7_15786) * side7_15786)); (t28305 - (0.016 * num(m3_15789))); }); (t28306 + (0.012 * num(m22_15790))); }); (t28308 + ((dome3_15769 * up6_15791) * (0.7 + (0.9 * num(({ const Value t28307[] = {add(Value((num(X_15775) * 1.2)), s1_15762), Value((num(Y_15776) * 1.2))}; call(G.wo_1197, undefined, t28307, uint32_t(2)); })))))); }); double bell5_15793 = std::exp(({ double t28310 = (-Jmax(0.0, (D9_15783 - (num(wa_15757) * 0.62)))); (t28310 / num(({ const Value t28309[] = {Value(0.05), Value(0.1), Value(lee_15784)}; call(G.mix_26, undefined, t28309, uint32_t(3)); }))); })); double thick_15794 = ({ Value t28311 = add(add(thin2_15771, Value((0.055 * (1.0 - Jmin(1.0, side7_15786))))), Value((0.16 * bell5_15793))); (num(t28311) * (1.0 - (0.35 * num(gone2_15765)))); }); double low9_15795 = ({ double t28313 = ({ double t28312 = ((top2_15792 - thick_15794) - ((num(droop_15770) * side7_15786) * lee_15784)); (t28312 + (0.034 * num(m22_15790))); }); (t28313 + (0.02 * num(m3_15789))); }); Value t_15796 = ({ const Value t28314[] = {Value(((num(Y_15776) - low9_15795) / Jmax(0.01, thick_15794)))}; call(G.clamp_25, undefined, t28314, uint32_t(1)); });
Value fan3_15797 = ({ const Value t28315[] = {add(Value((d_15782 * 0.2)), s1_15762), add(Value((({ double t28316 = (num(t_15796) * 0.22); (t28316 + (0.1 * num(m3_15789))); }) * (1.0 + (0.4 * side7_15786)))), s2_15763)}; call(G.fb_1196, undefined, t28315, uint32_t(2)); }); Value fine_15798 = ({ const Value t28317[] = {add(Value((d_15782 * 0.42)), s2_15763), add(Value(({ double t28318 = (num(t_15796) * 0.62); (t28318 + (0.08 * num(m22_15790))); })), s1_15762)}; call(G.fb_1196, undefined, t28317, uint32_t(2)); }); double rag_15799 = ({ double t28320 = ({ double t28319 = (side7_15786 + (0.34 * num(m3_15789))); (t28319 + (0.3 * num(fan3_15797))); }); (t28320 + (0.12 * num(m22_15790))); }); double e_15800 = (({ double t28330 = ({ double t28325 = ({ Value t28323 = ({ const Value t28321[] = {Y_15776, Value(((low9_15795 - 0.03) - (0.045 * side7_15786))), Value((low9_15795 + 0.06))}; call(G.ease_28, undefined, t28321, uint32_t(3)); }); (num(t28323) * (1.0 - num(({ const Value t28322[] = {Y_15776, Value((top2_15792 - 0.022)), Value((top2_15792 + 0.014))}; call(G.ease_28, undefined, t28322, uint32_t(3)); })))); }); (t28325 * (1.0 - num(({ const Value t28324[] = {Value(rag_15799), Value(0.42), Value(1.12)}; call(G.ease_28, undefined, t28324, uint32_t(3)); })))); }); (t28330 * num(({ const Value t28326[] = {Value((1.02 + ({ double t28329 = ({ double t28327 = (0.7 * num(fan3_15797)); (t28327 + (0.55 * num(fine_15798))); }); (t28329 * num(({ const Value t28328[] = {Value(side7_15786), Value(0.05), Value(0.8)}; call(G.ease_28, undefined, t28328, uint32_t(3)); }))); })))}; call(G.clamp_25, undefined, t28326, uint32_t(1)); }))); }) * num(ice_15764));
if ((e_15800 > 0.004)) {
{
double e__15801 = ({ Value t28332 = ({ const Value t28331[] = {Value(e_15800), Value(0.0), Value(0.9)}; call(G.ease_28, undefined, t28331, uint32_t(3)); }); (num(t28332) * (1.0 - ((0.55 * up6_15791) * num(a2_15778)))); }); double w_15802 = (e__15801 / ((e__15801 + (num(a2_15778) * (1.0 - e__15801))) + 0.001)); Value a0_15803 = a2_15778;
(void)(v__15781 = ({ const Value t28333[] = {v__15781, Value(0.3), ({ const Value t28334[] = {Value(e_15800), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t28334, uint32_t(3)); })}; call(G.mix_26, undefined, t28333, uint32_t(3)); }));
(void)(h4_15779 = ({ const Value t28335[] = {h4_15779, Value(({ double t28337 = ({ double t28336 = (0.26 + (0.07 * num(t_15796))); (t28336 + (0.018 * num(fan3_15797))); }); (t28337 + (0.005 * num(fine_15798))); })), Value(w_15802)}; call(G.mix_26, undefined, t28335, uint32_t(3)); }));
(void)(q2_15780 = ({ const Value t28338[] = {q2_15780, Value(({ double t28344 = ({ double t28342 = (({ double t28340 = (0.5 * (1.0 - (0.9 * num(a0_15803)))); (t28340 * (1.0 - num(({ const Value t28339[] = {t_15796, Value(0.02), Value(0.75)}; call(G.ease_28, undefined, t28339, uint32_t(3)); })))); }) * (1.0 - (0.5 * Jmin(1.0, side7_15786)))); (t28342 + (0.26 * num(({ const Value t28341[] = {Value((0.35 - num(fan3_15797)))}; call(G.clamp_25, undefined, t28341, uint32_t(1)); })))); }); (t28344 + (0.2 * num(({ const Value t28343[] = {Value((0.3 - num(fine_15798)))}; call(G.clamp_25, undefined, t28343, uint32_t(1)); })))); })), Value(w_15802)}; call(G.mix_26, undefined, t28338, uint32_t(3)); }));
(void)(a2_15778 = Value((1.0 - ({ double t28347 = (1.0 - num(a2_15778)); (t28347 * (1.0 - ({ Value t28346 = ({ const Value t28345[] = {Value(e_15800)}; call(G.clamp_25, undefined, t28345, uint32_t(1)); }); (num(t28346) * ((0.96 - (0.34 * Jmin(1.0, side7_15786))) - (0.28 * num(gone2_15765)))); }))); }))));
}
}
}
}
if ((less(Y_15776, add(foot7_15759, Value(0.05)), 0) && (rain2_15772 > 0.0))) {
{
double u_15804 = (({ double t28348 = (num(X_15775) - rx_15773); (t28348 + ((num(Y_15776) - num(foot7_15759)) * 0.5)); }) / rw_15774); Value st4_15805 = ({ const Value t28349[] = {add(Value(({ double t28350 = (num(X_15775) * 1.1); (t28350 + (num(Y_15776) * 0.55)); })), s1_15762), Value((num(Y_15776) * 0.05))}; call(G.fb_1196, undefined, t28349, uint32_t(2)); }); double v_15806 = ({ double t28355 = ({ double t28353 = (((std::exp((((-u_15804) * u_15804) * 1.3)) * num(({ const Value t28351[] = {Value((0.7 + (0.7 * num(st4_15805))))}; call(G.clamp_25, undefined, t28351, uint32_t(1)); }))) * rain2_15772) * 0.78); (t28353 * num(({ const Value t28352[] = {Y_15776, Value((-0.05)), Value(0.05)}; call(G.ease_28, undefined, t28352, uint32_t(3)); }))); }); (t28355 * (1.0 - num(({ const Value t28354[] = {Y_15776, Value((num(foot7_15759) - 0.02)), add(foot7_15759, Value(0.05))}; call(G.ease_28, undefined, t28354, uint32_t(3)); })))); });
if ((v_15806 > 0.003)) {
{
(void)(v__15781 = Value(({ Value t28357 = v__15781; (num(t28357) * (1.0 - ({ double t28356 = (v_15806 * (1.0 - num(a2_15778))); (t28356 / (1.0 - ((1.0 - num(a2_15778)) * (1.0 - v_15806)))); }))); })));
(void)(h4_15779 = ({ const Value t28358[] = {h4_15779, Value(0.2), Value((v_15806 * (1.0 - num(a2_15778))))}; call(G.mix_26, undefined, t28358, uint32_t(3)); }));
(void)(q2_15780 = ({ const Value t28359[] = {q2_15780, Value(0.62), Value((v_15806 * (1.0 - num(a2_15778))))}; call(G.mix_26, undefined, t28359, uint32_t(3)); }));
(void)(a2_15778 = Value((1.0 - ((1.0 - num(a2_15778)) * (1.0 - v_15806)))));
}
}
}
}
(void)(G.A_1198 = Value(({ Value t28362 = a2_15778; (num(t28362) * num(({ const Value t28360[] = {Value(0.62), Value(1.0), ({ const Value t28361[] = {Y_15776, Value(0.06), Value(0.34)}; call(G.ease_28, undefined, t28361, uint32_t(3)); })}; call(G.mix_26, undefined, t28360, uint32_t(3)); }))); })));
(void)(G.H2_1199 = h4_15779);
(void)(G.O_1200 = ({ const Value t28363[] = {q2_15780}; call(G.clamp_25, undefined, t28363, uint32_t(1)); }));
(void)(G.F__1201 = v__15781);
return undefined;
}
// h4 45906
Value f1806(double q3_16432, Value H5_16399, Box* i_16421, Value z_16398) { Globals& G = *now_; 
return ({ const Value t29472[] = {get(H5_16399, NM(72), SITE(19263)), Value((3400.0 + q3_16432)), i_16421->v, z_16398}; call(G.hash_29, undefined, t29472, uint32_t(4)); });
}
// function 48775
Value w1849(const Call& c) { (void)c;   const Value M22_16679 = c.fn->held_()[0]; const double grey_16673 = num(c.fn->held_()[1]); const Value land_16680 = c.fn->held_()[2]; const Value dusty2_16675 = c.fn->held_()[3]; const double share__16674 = num(c.fn->held_()[4]);  Value o_16808 = c[0]; 
return f1846(o_16808, M22_16679, grey_16673, land_16680, dusty2_16675, share__16674);
}
// function 48813
Value w1853(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_16621 = c.fn->held_()[0];  Value r_16841 = c[0]; Value t30267 = c[1]; if (t30267.undef()) t30267 = Value(0.0); Value from3_16842 = t30267; Value t30268 = c[2]; if (t30268.undef()) t30268 = Value((-4.0)); Value to_16843 = t30268; Value t30269 = c[3]; if (t30269.undef()) t30269 = Value(0.8); Value soft9_16844 = t30269; 
return ({ const Value t30270[] = {get(L2_16621, NM(321), SITE(19535)), r_16841, from3_16842, to_16843, soft9_16844}; call(G.lampAt_1348, undefined, t30270, uint32_t(5)); });
}
// homes 50955
Value f1918(double n3_17724, Value z_17725, double dx_17726, double i0_17727, double N8_17728, Value x02_17729, Box* f3_17114, Box* dz_17106, Value world_17095, Box* B8_17246, Box* Y_17245, Box* PY_17126, Box* land_17111, Box* win3_17166, Box* airy2_17184, Box* SP_17188, Box* keep4_17197, Box* c2_17093, Box* tone3_17186, Box* L2_17146, Box* white2_17140, Box* line8_17182, Box* yh_17122, Box* H0_17119, Value st4_17096, Box* here3_17117, Value STILL_17195, Value still__17196, Value box10_17094, Box* ground4_17179, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Box* right_17124, Box* s2_17116, Box* v_17103, Box* vel_17102, Box* k_17113, Box* PX_17125, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* pale2_17181, Box* time_17108, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* frost_17176, Box* dry6_17177, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193) { Globals& G = *now_; 
double every_17730 = 6.0; double m3_17731 = (num(f3_17114->v) / num(add(z_17725, dz_17106->v))); bool solid3_17732 = less(z_17725, Value(1000.0), 0); double wide3_17733 = (solid3_17732 ? std::ceil((42.0 / (every_17730 * dx_17726))) : 0.0);
{ Box* i_17734 = box(Value((std::floor((i0_17727 / every_17730)) - wide3_17733)));
for (bool t32849 = false;; t32849 = true) { if (t32849) { i_17734 = box(i_17734->v); (i_17734->v = Value((num(i_17734->v) + 1.0)));
 } if (!((num(i_17734->v) * every_17730) < (i0_17727 + N8_17728))) break;
{
double X_17735 = ((num(i_17734->v) * every_17730) * dx_17726); Value r_17736 = ({ const Value t32850[] = {get(world_17095, NM(72), SITE(21273)), Value((760.0 + n3_17724)), i_17734->v}; call(G.hash_29, undefined, t32850, uint32_t(3)); });
if (less(r_17736, Value(0.85), 1)) {
continue;
}
double p_17737 = ({ Value t32853 = ({ const Value t32851 = world_17095; ({ const Value t32852[] = {Value(X_17735), Value(function(w1919, "", 1, {}, 2))}; invoke(t32851, NM(266), SITE(21274), t32852, uint32_t(2)); }); }); (num(t32853) * (less(z_17725, Value(3000.0), 1) ? 1.7 : (solid3_17732 ? 0.8 : 1.0))); });
if (less(r_17736, Value(p_17737), 1)) {
continue;
}
double j_17738 = ((num(i_17734->v) * every_17730) - i0_17727);
if ((((j_17738 >= N8_17728) || ((j_17738 < 0.0) && !solid3_17732)) || ((j_17738 >= 0.0) && (({ Value t32854 = element(B8_17246->v, j_17738); (num(t32854) - num(element(Y_17245->v, j_17738))); }) < 1.0)))) {
continue;
}
Value yj_17739 = ((j_17738 < 0.0) ? Value(f2095(({ Value t32857 = get(element(get(land_17111->v, NM(573), SITE(21275)), n3_17724), NM(155), SITE(21276)); element(t32857, ({ const Value t32855 = land_17111->v; ({ const Value t32856[] = {Value(n3_17724), f3_17114->v, Value((num(i_17734->v) * every_17730))}; invoke(t32855, NM(1345), SITE(21277), t32856, uint32_t(3)); }); })); }), z_17725, yh_17122, H0_17119, f3_17114, dz_17106)) : element(Y_17245->v, j_17738));
if (truthy(({ const Value t32858 = get(land_17111->v, NM(302), SITE(21278)); ({ const Value t32859[] = {Value(X_17735), z_17725}; invoke(t32858, NM(463), SITE(21279), t32859, uint32_t(2)); }); }))) {
continue;
}
double on13_17740 = ({ double t32864 = ({ Value t32863 = ({ const Value t32860[] = {({ const Value t32861[] = {get(world_17095, NM(72), SITE(21280)), Value(761.0), i_17734->v, Value(n3_17724)}; call(G.hash_29, undefined, t32861, uint32_t(4)); }), ({ const Value t32862[] = {get(world_17095, NM(72), SITE(21281)), Value(759.0), i_17734->v, Value(n3_17724)}; call(G.hash_29, undefined, t32862, uint32_t(4)); })}; call(win3_17166->v, undefined, t32860, uint32_t(2)); }); (num(t32863) * (0.9 - (0.6 * f2112(z_17725, st4_17096, here3_17117)))); }); (t32864 * (0.55 + ((0.45 * num(r_17736)) / p_17737))); }); bool awake_17741 = (on13_17740 > 0.01); Value sz_17742 = ({ const Value t32865[] = {Value((1.6 * m3_17731)), Value(1.0), Value(2.2)}; call(G.clamp_25, undefined, t32865, uint32_t(3)); }); Value x12_17743 = ({ Value t32866 = add(x02_17729, Value((j_17738 * num(SP_17188->v)))); add(t32866, Value((num(r_17736) * 40.0))); });
if (solid3_17732) {
{
if (less(({ const Value t32867 = land_17111->v; ({ const Value t32868[] = {Value(X_17735), z_17725}; invoke(t32867, NM(270), SITE(21282), t32868, uint32_t(2)); }); }), Value(3.0), 1)) {
continue;
}
if (truthy(get(get(world_17095, NM(62), SITE(21283)), NM(1385), SITE(21284)))) {
{
(void)({ Value t32869 = add(Value((n3_17724 * 1000000.0)), i_17734->v); Value t32870 = add(yj_17739, Value(1.5)); Value t32871 = listed({Value((-20.0)), Value(24.0), Value(52.0), Value(4.0)}); f2127(t32869, x12_17743, t32870, Value(m3_17731), t32871, Value(function(w1920, "", 1, {world_17095, x12_17743, yj_17739, Value(m3_17731), Value(reinterpret_cast<uint64_t>(i_17734), 0), Value(n3_17724), z_17725, Value(X_17735), Value(awake_17741), Value(on13_17740), r_17736, Value(p_17737)}, 2)), undefined, STILL_17195, c2_17093, still__17196, box10_17094, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); });
continue;
}
}
double W6_17746 = ((9.0 + (5.0 * num(({ const Value t32872[] = {get(world_17095, NM(72), SITE(21285)), Value(763.0), i_17734->v}; call(G.hash_29, undefined, t32872, uint32_t(3)); })))) * m3_17731); double H5_17747 = (5.0 * m3_17731); Value y_17748 = add(yj_17739, Value(1.5));
(void)({ const Value t32873 = c2_17093->v; invoke(t32873, NM(132), SITE(21286), nullptr, uint32_t(0)); });
(void)({ const Value t32874 = c2_17093->v; ({ const Value t32875[] = {x12_17743, y_17748}; invoke(t32874, NM(139), SITE(21287), t32875, uint32_t(2)); }); });
(void)({ const Value t32876 = c2_17093->v; ({ const Value t32877[] = {x12_17743, Value((num(y_17748) - H5_17747))}; invoke(t32876, NM(138), SITE(21288), t32877, uint32_t(2)); }); });
(void)({ const Value t32878 = c2_17093->v; ({ const Value t32879[] = {add(x12_17743, Value((W6_17746 * 0.5))), Value(((num(y_17748) - H5_17747) - (3.4 * m3_17731)))}; invoke(t32878, NM(138), SITE(21289), t32879, uint32_t(2)); }); });
(void)({ const Value t32880 = c2_17093->v; ({ const Value t32881[] = {add(x12_17743, Value(W6_17746)), Value((num(y_17748) - H5_17747))}; invoke(t32880, NM(138), SITE(21290), t32881, uint32_t(2)); }); });
(void)({ const Value t32882 = c2_17093->v; ({ const Value t32883[] = {add(x12_17743, Value(W6_17746)), y_17748}; invoke(t32882, NM(138), SITE(21291), t32883, uint32_t(2)); }); });
if (less(r_17736, Value((p_17737 * 0.5)), 0)) {
{
(void)({ const Value t32884 = c2_17093->v; ({ const Value t32885[] = {add(x12_17743, Value((W6_17746 * 1.12))), y_17748}; invoke(t32884, NM(138), SITE(21292), t32885, uint32_t(2)); }); });
(void)({ const Value t32886 = c2_17093->v; ({ const Value t32887[] = {add(x12_17743, Value((W6_17746 * 1.12))), Value((num(y_17748) - (H5_17747 * 0.8)))}; invoke(t32886, NM(138), SITE(21293), t32887, uint32_t(2)); }); });
(void)({ const Value t32888 = c2_17093->v; ({ const Value t32889[] = {add(x12_17743, Value((W6_17746 * 2.4))), Value((num(y_17748) - (H5_17747 * 0.8)))}; invoke(t32888, NM(138), SITE(21294), t32889, uint32_t(2)); }); });
(void)({ const Value t32890 = c2_17093->v; ({ const Value t32891[] = {add(x12_17743, Value((W6_17746 * 2.4))), y_17748}; invoke(t32890, NM(138), SITE(21295), t32891, uint32_t(2)); }); });
}
}
(void)({ const Value t32892 = c2_17093->v; invoke(t32892, NM(137), SITE(21296), nullptr, uint32_t(0)); });
Value q2_17749 = ({ const Value t32893[] = {get(world_17095, NM(72), SITE(21297)), Value(764.0), i_17734->v}; call(G.hash_29, undefined, t32893, uint32_t(3)); }); Value wall4_17750 = (less(q2_17749, Value(0.4), 0) ? listed({Value(200.0), Value(190.0), Value(166.0)}) : (less(q2_17749, Value(0.7), 0) ? listed({Value(168.0), Value(104.0), Value(82.0)}) : listed({Value(150.0), Value(140.0), Value(122.0)})));
(void)({ Value t32895 = c2_17093->v; ({ const Value t32894 = f1921(wall4_17750, tone3_17186, z_17725, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); set(t32895, NM(49), t32894, SITE(21298)); t32894; }); });
(void)({ const Value t32896 = c2_17093->v; invoke(t32896, NM(134), SITE(21299), nullptr, uint32_t(0)); });
if (less(get(L2_17146->v, NM(223), SITE(21300)), Value(0.1), 1)) {
{
(void)({ const Value t32897 = c2_17093->v; invoke(t32897, NM(132), SITE(21301), nullptr, uint32_t(0)); });
(void)({ const Value t32898 = c2_17093->v; ({ const Value t32899[] = {x12_17743, Value((num(y_17748) - H5_17747))}; invoke(t32898, NM(139), SITE(21302), t32899, uint32_t(2)); }); });
(void)({ const Value t32900 = c2_17093->v; ({ const Value t32901[] = {add(x12_17743, Value((W6_17746 * 0.5))), Value(((num(y_17748) - H5_17747) - (3.4 * m3_17731)))}; invoke(t32900, NM(138), SITE(21303), t32901, uint32_t(2)); }); });
(void)({ const Value t32902 = c2_17093->v; ({ const Value t32903[] = {add(x12_17743, Value(W6_17746)), Value((num(y_17748) - H5_17747))}; invoke(t32902, NM(138), SITE(21304), t32903, uint32_t(2)); }); });
(void)({ const Value t32904 = c2_17093->v; invoke(t32904, NM(137), SITE(21305), nullptr, uint32_t(0)); });
if (less(r_17736, Value((p_17737 * 0.5)), 0)) {
{
(void)({ const Value t32905 = c2_17093->v; ({ const Value t32906[] = {add(x12_17743, Value((W6_17746 * 1.12))), Value((num(y_17748) - (H5_17747 * 0.8))), Value((W6_17746 * 1.28)), Value((H5_17747 * 0.3))}; invoke(t32905, NM(227), SITE(21306), t32906, uint32_t(4)); }); });
}
}
(void)({ Value t32915 = c2_17093->v; ({ const Value t32914 = (less(white2_17140->v, Value(0.3), 1) ? ({ const Value t32907[] = {({ const Value t32908[] = {f2114(z_17725, ({ const Value t32909[] = {get(L2_17146->v, NM(62), SITE(21307)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value((0.2 + (0.64 * num(get(L2_17146->v, NM(223), SITE(21308))))))}; call(G.mixc_1313, undefined, t32909, uint32_t(3)); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(21309)), Value((0.3 * (1.0 - num(get(L2_17146->v, NM(223), SITE(21310))))))}; call(G.mixc_1313, undefined, t32908, uint32_t(3)); })}; call(G.css_1312, undefined, t32907, uint32_t(1)); }) : ({ const Value t32910[] = {({ const Value t32911[] = {f2114(z_17725, ({ const Value t32912 = L2_17146->v; ({ const Value t32913[] = {(less(q2_17749, Value(0.7), 0) ? G.ROOF_1391 : listed({Value(104.0), Value(104.0), Value(106.0)}))}; invoke(t32912, NM(350), SITE(21311), t32913, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(21312)), Value((0.2 + (0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(21313)))))))}; call(G.mixc_1313, undefined, t32911, uint32_t(3)); })}; call(G.css_1312, undefined, t32910, uint32_t(1)); })); set(t32915, NM(49), t32914, SITE(21314)); t32914; }); });
(void)({ const Value t32916 = c2_17093->v; invoke(t32916, NM(134), SITE(21315), nullptr, uint32_t(0)); });
(void)({ const Value t32917 = c2_17093->v; invoke(t32917, NM(132), SITE(21316), nullptr, uint32_t(0)); });
(void)({ const Value t32918 = c2_17093->v; ({ const Value t32919[] = {x12_17743, y_17748}; invoke(t32918, NM(139), SITE(21317), t32919, uint32_t(2)); }); });
(void)({ const Value t32920 = c2_17093->v; ({ const Value t32921[] = {x12_17743, Value((num(y_17748) - H5_17747))}; invoke(t32920, NM(138), SITE(21318), t32921, uint32_t(2)); }); });
(void)({ const Value t32922 = c2_17093->v; ({ const Value t32923[] = {add(x12_17743, Value((W6_17746 * 0.5))), Value(((num(y_17748) - H5_17747) - (3.4 * m3_17731)))}; invoke(t32922, NM(138), SITE(21319), t32923, uint32_t(2)); }); });
(void)({ const Value t32924 = c2_17093->v; ({ const Value t32925[] = {add(x12_17743, Value(W6_17746)), Value((num(y_17748) - H5_17747))}; invoke(t32924, NM(138), SITE(21320), t32925, uint32_t(2)); }); });
(void)({ const Value t32926 = c2_17093->v; ({ const Value t32927[] = {add(x12_17743, Value(W6_17746)), y_17748}; invoke(t32926, NM(138), SITE(21321), t32927, uint32_t(2)); }); });
}
}
(void)({ Value t32931 = c2_17093->v; ({ const Value t32930 = ({ const Value t32928[] = {({ const Value t32929[] = {line8_17182->v, get(L2_17146->v, NM(238), SITE(21322)), Value(f2112(z_17725, st4_17096, here3_17117))}; call(G.mixc_1313, undefined, t32929, uint32_t(3)); }), Value(0.5)}; call(G.css_1312, undefined, t32928, uint32_t(2)); }); set(t32931, NM(131), t32930, SITE(21323)); t32930; }); });
(void)({ const double t32932 = 0.8; set(c2_17093->v, NM(135), Value(t32932), SITE(21324)); t32932; });
(void)({ const Value t32933 = c2_17093->v; invoke(t32933, NM(136), SITE(21325), nullptr, uint32_t(0)); });
if (awake_17741) {
{
(void)({ Value t32936 = c2_17093->v; ({ const Value t32935 = ({ const Value t32934[] = {G.WARM7_1385, Value(on13_17740)}; call(G.css_1312, undefined, t32934, uint32_t(2)); }); set(t32936, NM(49), t32935, SITE(21326)); t32935; }); });
(void)({ const Value t32937 = c2_17093->v; ({ const Value t32938[] = {add(x12_17743, Value((W6_17746 * 0.22))), Value((num(y_17748) - (H5_17747 * 0.62))), sz_17742, Value((num(sz_17742) * 1.1))}; invoke(t32937, NM(235), SITE(21327), t32938, uint32_t(4)); }); });
if (less(r_17736, Value((p_17737 * 0.6)), 0)) {
(void)({ const Value t32939 = c2_17093->v; ({ const Value t32940[] = {add(x12_17743, Value((W6_17746 * 0.6))), Value((num(y_17748) - (H5_17747 * 0.62))), sz_17742, Value((num(sz_17742) * 1.1))}; invoke(t32939, NM(235), SITE(21328), t32940, uint32_t(4)); }); });
}
}
}
continue;
}
}
if (!awake_17741) {
continue;
}
(void)({ Value t32943 = c2_17093->v; ({ const Value t32942 = ({ const Value t32941[] = {G.WARM7_1385, Value(on13_17740)}; call(G.css_1312, undefined, t32941, uint32_t(2)); }); set(t32943, NM(49), t32942, SITE(21329)); t32942; }); });
Value y12_17744 = ({ Value t32947 = add(element(Y_17245->v, j_17738), Value(1.0)); add(t32947, Value(({ double t32946 = Jmin(14.0, (({ Value t32944 = element(B8_17246->v, j_17738); (num(t32944) - num(element(Y_17245->v, j_17738))); }) * 0.3)); (t32946 * num(({ const Value t32945[] = {get(world_17095, NM(72), SITE(21330)), Value(762.0), i_17734->v}; call(G.hash_29, undefined, t32945, uint32_t(3)); }))); }))); });
(void)({ const Value t32948 = c2_17093->v; ({ const Value t32949[] = {x12_17743, y12_17744, sz_17742, sz_17742}; invoke(t32948, NM(235), SITE(21331), t32949, uint32_t(4)); }); });
if (less(r_17736, Value((p_17737 * 0.35)), 0)) {
(void)({ const Value t32950 = c2_17093->v; ({ const Value t32951[] = {add(x12_17743, Value((num(sz_17742) * 2.4))), add(y12_17744, Value(0.4)), sz_17742, sz_17742}; invoke(t32950, NM(235), SITE(21332), t32951, uint32_t(4)); }); });
}
if (less(r_17736, Value((p_17737 * 0.15)), 0)) {
(void)({ const Value t32952 = c2_17093->v; ({ const Value t32953[] = {add(x12_17743, Value((num(sz_17742) * 6.0))), add(y12_17744, sz_17742), sz_17742, sz_17742}; invoke(t32952, NM(235), SITE(21333), t32953, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 51386
Value w1955(const Call& c) { (void)c;     Value w2_17986 = c[0]; 
return get(w2_17986, NM(183), SITE(21706));
}
// dim6 52170
Value f1994(Value q2_18343, Box* tone3_17186, Value z_18337, Box* L2_17146, Box* ground4_17179, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
return ({ const Value t34786 = q2_18343; !truthy(t34786) ? t34786 : ({ const Value t34781[] = {({ const Value t34782[] = {f2114(z_18337, ({ const Value t34783 = L2_17146->v; ({ const Value t34784[] = {({ const Value t34785[] = {q2_18343}; call(G.hex2_1311, undefined, t34785, uint32_t(1)); })}; invoke(t34783, NM(229), SITE(22416), t34784, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(22417)), Value((0.3 * num(get(L2_17146->v, NM(179), SITE(22418)))))}; call(G.mixc_1313, undefined, t34782, uint32_t(3)); })}; call(G.css_1312, undefined, t34781, uint32_t(1)); }); });
}
// sign4 52915
Value f2052(Value i_18709, Value hot4_18710, Value world_17095, Box* f3_17114, Box* dz_17106, Box* PX_17125, Value box10_17094, Box* right_17124, Box* L2_17146, Box* c2_17093, Box* near11_17229, Box* board9_17316, Value st4_17096, Box* PY_17126, Box* line8_17182, Box* pale2_17181, Box* smear_17187, Box* RG_17107, Box* land_17111, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
bool US2_18711 = equal(get(get(world_17095, NM(62), SITE(22925)), NM(1133), SITE(22926)), TX(1583));
Value z_18712 = f2139(get(i_18709, NM(81), SITE(22927)), world_17095, land_17111); double K_18713 = (num(f3_17114->v) / num(add(z_18712, dz_17106->v)));
if (equal(get(i_18709, NM(9), SITE(22928)), TX(17))) {
for (Walk t35740(listed({Value(2000.0), Value(1000.0), Value(300.0), Value(200.0), Value(100.0)})); t35740.next();) { Value d_18728 = t35740.now();
{
Box* X_18729 = box(Value((({ Value t35741 = get(i_18709, NM(81), SITE(22929)); (num(t35741) - num(get(G.STOP_527, NM(127), SITE(22930)))); }) - num(d_18728))));
if (truthy(({ const Value t35742 = near11_17229->v; ({ const Value t35743[] = {Value(function(w2056, "", 1, {Value(reinterpret_cast<uint64_t>(X_18729), 0)}, 2))}; invoke(t35742, NM(8), SITE(22931), t35743, uint32_t(1)); }); }))) {
(void)(X_18729->v = Value((num(X_18729->v) - 26.0)));
}
if (!f2053(X_18729->v, MISSING, PX_17125, z_18712, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106)) {
continue;
}
Value a2_18730 = f2054(X_18729->v, L2_17146, hot4_18710); double W6_18731 = (less(d_18728, Value(300.0), 1) ? 44.0 : 13.0); const Value t35750 = listOf(({ Value t35747 = X_18729->v; double t35748 = (less(d_18728, Value(300.0), 1) ? 17.0 : 17.0); Value t35749 = ({ const Value t35744[] = {({ const Value t35745[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_18730}; call(G.mixc_1313, undefined, t35745, uint32_t(3)); })}; call(G.css_1312, undefined, t35744, uint32_t(1)); }); f2050(t35747, z_18712, Value(1.5), Value(W6_18731), Value(t35748), t35749, ({ const Value t35746[] = {G.WHITE8_1386, Value((0.8 * num(a2_18730)))}; call(G.css_1312, undefined, t35746, uint32_t(2)); }), f3_17114, dz_17106, PX_17125, PY_17126, world_17095, smear_17187, line8_17182, c2_17093, carX_17120, s2_17116, yh_17122, H0_17119); })); Value x_18732 = element(t35750, 0.0); Value y_18733 = element(t35750, 1.0);
if (less(d_18728, Value(300.0), 1)) {
{
(void)f2059((num(x_18732) - 15.0), y_18733, a2_18730, c2_17093);
(void)({ Value t35752 = (equal(get(st4_17096, NM(830), SITE(22932)), TX(640)) ? add((equal(d_18728, Value(2000.0)) ? TX(1686) : TX(1687)), TX(1688)) : add(Value((num(d_18728) / 1000.0)), TX(1689))); Value t35753 = add(x_18732, Value(7.0)); Value t35754 = add(y_18733, Value(4.0)); f2055(t35752, t35753, t35754, ({ const Value t35751[] = {G.WHITE8_1386, a2_18730}; call(G.css_1312, undefined, t35751, uint32_t(2)); }), 10.5, MISSING, c2_17093); });
}
} else {
{
(void)({ Value t35757 = c2_17093->v; ({ const Value t35756 = ({ const Value t35755[] = {G.WHITE8_1386, a2_18730}; call(G.css_1312, undefined, t35755, uint32_t(2)); }); set(t35757, NM(131), t35756, SITE(22933)); t35756; }); });
(void)({ const double t35758 = 1.5; set(c2_17093->v, NM(135), Value(t35758), SITE(22934)); t35758; });
(void)({ const Value t35759 = c2_17093->v; invoke(t35759, NM(132), SITE(22935), nullptr, uint32_t(0)); });
{ double e_18735 = 0.0;
for (; ({ double t35761 = e_18735; (t35761 < (num(d_18728) / 100.0)); }); (e_18735 = (e_18735 + 1.0))) {
{
(void)({ const Value t35762 = c2_17093->v; ({ const Value t35763[] = {Value((num(x_18732) - 3.5)), Value(({ Value t35764 = add(y_18733, Value(5.0)); (num(t35764) - (e_18735 * 4.4)); }))}; invoke(t35762, NM(139), SITE(22936), t35763, uint32_t(2)); }); });
(void)({ const Value t35765 = c2_17093->v; ({ const Value t35766[] = {add(x_18732, Value(3.5)), Value(({ Value t35767 = add(y_18733, Value(2.0)); (num(t35767) - (e_18735 * 4.4)); }))}; invoke(t35765, NM(138), SITE(22937), t35766, uint32_t(2)); }); });
}
} }
(void)({ const Value t35768 = c2_17093->v; invoke(t35768, NM(136), SITE(22938), nullptr, uint32_t(0)); });
}
}
(void)({ const double t35769 = 1.0; set(c2_17093->v, NM(151), Value(t35769), SITE(22939)); t35769; });
}
}
}
if ((equal(get(i_18709, NM(9), SITE(22940)), TX(181)) && US2_18711)) {
{
if (!f2053(get(i_18709, NM(81), SITE(22941)), MISSING, PX_17125, z_18712, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106)) {
return undefined;
}
Value a2_18736 = f2054(get(i_18709, NM(81), SITE(22942)), L2_17146, hot4_18710); Value n3_18737 = (equal(get(st4_17096, NM(830), SITE(22945)), TX(640)) ? Value((Jround(((num(get(i_18709, NM(141), SITE(22943))) / 1.609) / 5.0)) * 5.0)) : get(i_18709, NM(141), SITE(22944))); const Value t35773 = listOf(({ Value t35772 = get(i_18709, NM(81), SITE(22946)); f2050(t35772, z_18712, Value(1.9), Value(19.0), Value(24.0), ({ const Value t35770[] = {({ const Value t35771[] = {get(L2_17146->v, NM(62), SITE(22947)), G.WHITE8_1386, Value((0.82 * num(a2_18736)))}; call(G.mixc_1313, undefined, t35771, uint32_t(3)); })}; call(G.css_1312, undefined, t35770, uint32_t(1)); }), TX(1690), f3_17114, dz_17106, PX_17125, PY_17126, world_17095, smear_17187, line8_17182, c2_17093, carX_17120, s2_17116, yh_17122, H0_17119); })); Value x_18738 = element(t35773, 0.0); Value y_18739 = element(t35773, 1.0);
(void)f2055(TX(1691), x_18738, Value((num(y_18739) - 5.4)), TX(1690), 5.0, 700.0, c2_17093);
(void)f2055(TX(1692), x_18738, Value((num(y_18739) - 0.6)), TX(1690), 5.0, 700.0, c2_17093);
(void)({ Value t35774 = add(y_18739, Value(9.4)); f2055(n3_18737, x_18738, t35774, TX(1690), (less(n3_18737, Value(99.0), 1) ? 9.6 : 11.5), 700.0, c2_17093); });
(void)({ const double t35775 = 1.0; set(c2_17093->v, NM(151), Value(t35775), SITE(22948)); t35775; });
return undefined;
}
}
if ((equal(get(i_18709, NM(9), SITE(22949)), TX(181)) && f2053(get(i_18709, NM(81), SITE(22950)), MISSING, PX_17125, z_18712, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106))) {
{
Value a2_18740 = f2054(get(i_18709, NM(81), SITE(22951)), L2_17146, hot4_18710); Value x_18741 = f2094(get(i_18709, NM(81), SITE(22952)), z_18712, carX_17120, s2_17116, f3_17114, dz_17106); double y_18742 = f2095(({ const Value t35776 = world_17095; ({ const Value t35777[] = {get(i_18709, NM(81), SITE(22953))}; invoke(t35776, NM(338), SITE(22954), t35777, uint32_t(1)); }); }), z_18712, yh_17122, H0_17119, f3_17114, dz_17106); double yy_18743 = (y_18742 - (2.5 * K_18713)); double R3_18744 = 8.6;
(void)({ Value t35781 = c2_17093->v; ({ const Value t35780 = ({ const Value t35778[] = {({ const Value t35779[] = {line8_17182->v, pale2_17181->v, Value(0.45)}; call(G.mixc_1313, undefined, t35779, uint32_t(3)); }), Value(0.9)}; call(G.css_1312, undefined, t35778, uint32_t(2)); }); set(t35781, NM(131), t35780, SITE(22955)); t35780; }); });
(void)({ const double t35782 = Jmax(1.4, (0.07 * K_18713)); set(c2_17093->v, NM(135), Value(t35782), SITE(22956)); t35782; });
(void)({ const Value t35783 = c2_17093->v; invoke(t35783, NM(132), SITE(22957), nullptr, uint32_t(0)); });
(void)({ const Value t35784 = c2_17093->v; ({ const Value t35785[] = {x_18741, Value(y_18742)}; invoke(t35784, NM(139), SITE(22958), t35785, uint32_t(2)); }); });
(void)({ const Value t35786 = c2_17093->v; ({ const Value t35787[] = {x_18741, Value((yy_18743 + R3_18744))}; invoke(t35786, NM(138), SITE(22959), t35787, uint32_t(2)); }); });
(void)({ const Value t35788 = c2_17093->v; invoke(t35788, NM(136), SITE(22960), nullptr, uint32_t(0)); });
(void)({ Value t35791 = c2_17093->v; ({ const double t35790 = (1.0 - (0.5 * num(({ const Value t35789[] = {Value(((num(smear_17187->v) * K_18713) / 30.0))}; call(G.clamp_25, undefined, t35789, uint32_t(1)); })))); set(t35791, NM(151), Value(t35790), SITE(22961)); t35790; }); });
(void)({ const Value t35792 = c2_17093->v; invoke(t35792, NM(132), SITE(22962), nullptr, uint32_t(0)); });
(void)({ const Value t35793 = c2_17093->v; ({ const Value t35794[] = {x_18741, Value(yy_18743), Value(R3_18744), Value(0.0), Value(G.TAU30_1375)}; invoke(t35793, NM(146), SITE(22963), t35794, uint32_t(5)); }); });
(void)({ Value t35798 = c2_17093->v; ({ const Value t35797 = ({ const Value t35795[] = {({ const Value t35796[] = {get(L2_17146->v, NM(62), SITE(22964)), G.WHITE8_1386, Value((0.82 * num(a2_18740)))}; call(G.mixc_1313, undefined, t35796, uint32_t(3)); })}; call(G.css_1312, undefined, t35795, uint32_t(1)); }); set(t35798, NM(49), t35797, SITE(22965)); t35797; }); });
(void)({ const Value t35799 = c2_17093->v; invoke(t35799, NM(134), SITE(22966), nullptr, uint32_t(0)); });
if (truthy(get(i_18709, NM(141), SITE(22967)))) {
{
(void)({ Value t35803 = c2_17093->v; ({ const Value t35802 = ({ const Value t35800[] = {({ const Value t35801[] = {get(L2_17146->v, NM(62), SITE(22968)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_18740}; call(G.mixc_1313, undefined, t35801, uint32_t(3)); })}; call(G.css_1312, undefined, t35800, uint32_t(1)); }); set(t35803, NM(131), t35802, SITE(22969)); t35802; }); });
(void)({ const double t35804 = 2.2; set(c2_17093->v, NM(135), Value(t35804), SITE(22970)); t35804; });
(void)({ const Value t35805 = c2_17093->v; invoke(t35805, NM(132), SITE(22971), nullptr, uint32_t(0)); });
(void)({ const Value t35806 = c2_17093->v; ({ const Value t35807[] = {x_18741, Value(yy_18743), Value((R3_18744 - 1.2)), Value(0.0), Value(G.TAU30_1375)}; invoke(t35806, NM(146), SITE(22972), t35807, uint32_t(5)); }); });
(void)({ const Value t35808 = c2_17093->v; invoke(t35808, NM(136), SITE(22973), nullptr, uint32_t(0)); });
(void)({ Value t35809 = (equal(get(st4_17096, NM(830), SITE(22976)), TX(640)) ? Value((Jround(((num(get(i_18709, NM(141), SITE(22974))) / 1.609) / 5.0)) * 5.0)) : get(i_18709, NM(141), SITE(22975))); f2055(t35809, x_18741, Value((yy_18743 + 3.8)), TX(1690), (less(get(i_18709, NM(141), SITE(22977)), Value(99.0), 1) ? 10.0 : 11.5), 700.0, c2_17093); });
}
} else {
{
(void)({ const Value t35810 = TX(317); set(c2_17093->v, NM(131), t35810, SITE(22978)); t35810; });
(void)({ const double t35811 = 1.0; set(c2_17093->v, NM(135), Value(t35811), SITE(22979)); t35811; });
(void)({ const Value t35812 = c2_17093->v; invoke(t35812, NM(132), SITE(22980), nullptr, uint32_t(0)); });
for (Walk t35813(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t35813.next();) { Value q2_18745 = t35813.now();
{
(void)({ const Value t35814 = c2_17093->v; ({ const Value t35815[] = {add(Value((num(x_18741) - 5.0)), q2_18745), Value(((yy_18743 + 5.0) + (num(q2_18745) * 0.5)))}; invoke(t35814, NM(139), SITE(22981), t35815, uint32_t(2)); }); });
(void)({ const Value t35816 = c2_17093->v; ({ const Value t35817[] = {add(add(x_18741, Value(5.0)), q2_18745), Value(((yy_18743 - 5.0) + (num(q2_18745) * 0.5)))}; invoke(t35816, NM(138), SITE(22982), t35817, uint32_t(2)); }); });
}
}
(void)({ const Value t35818 = c2_17093->v; invoke(t35818, NM(136), SITE(22983), nullptr, uint32_t(0)); });
}
}
(void)({ const double t35819 = 1.0; set(c2_17093->v, NM(151), Value(t35819), SITE(22984)); t35819; });
}
}

if (equal(get(i_18709, NM(9), SITE(22985)), TX(162))) {
(void)({ Value t35824 = get(i_18709, NM(81), SITE(22986)); Value t35825 = get(i_18709, NM(18), SITE(22987)); f2057(t35824, t35825, (equal(get(st4_17096, NM(830), SITE(22992)), TX(640)) ? add(({ const Value t35820 = Value(Jround((num(get(i_18709, NM(338), SITE(22988))) * 3.281))); ({ const Value t35821[] = {TX(1693)}; invoke(t35820, NM(1424), SITE(22989), t35821, uint32_t(1)); }); }), TX(1694)) : add(({ const Value t35822 = get(i_18709, NM(338), SITE(22990)); ({ const Value t35823[] = {TX(1693)}; invoke(t35822, NM(1424), SITE(22991), t35823, uint32_t(1)); }); }), TX(1586))), undefined, undefined, c2_17093, board9_17316, z_18712, US2_18711, L2_17146, PX_17125, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106, hot4_18710, PY_17126, world_17095, smear_17187, line8_17182, yh_17122, H0_17119); });
}
if (equal(get(i_18709, NM(9), SITE(22993)), TX(97))) {
{
Value id_18756 = get(get(world_17095, NM(62), SITE(22994)), NM(1), SITE(22995));
(void)({ Value t35826 = get(i_18709, NM(81), SITE(22996)); Value t35827 = get(i_18709, NM(18), SITE(22997)); Value t35828 = (equal(id_18756, TX(12)) ? listed({Value(240.0), Value(200.0), Value(40.0)}) : (equal(id_18756, TX(19)) ? listed({Value(28.0), Value(66.0), Value(130.0)}) : null)); f2057(t35826, t35827, null, t35828, (equal(id_18756, TX(12)) ? listed({Value(22.0), Value(22.0), Value(20.0)}) : null), c2_17093, board9_17316, z_18712, US2_18711, L2_17146, PX_17125, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106, hot4_18710, PY_17126, world_17095, smear_17187, line8_17182, yh_17122, H0_17119); });
}
}
if (equal(get(i_18709, NM(9), SITE(22998)), TX(160))) {
(void)({ Value t35833 = get(i_18709, NM(81), SITE(22999)); Value t35834 = add(TX(1695), get(i_18709, NM(86), SITE(23000))); f2057(t35833, t35834, (equal(get(st4_17096, NM(830), SITE(23005)), TX(640)) ? add(({ const Value t35829 = Value(Jround((num(get(i_18709, NM(338), SITE(23001))) * 3.281))); ({ const Value t35830[] = {TX(1693)}; invoke(t35829, NM(1424), SITE(23002), t35830, uint32_t(1)); }); }), TX(1694)) : add(({ const Value t35831 = get(i_18709, NM(338), SITE(23003)); ({ const Value t35832[] = {TX(1693)}; invoke(t35831, NM(1424), SITE(23004), t35832, uint32_t(1)); }); }), TX(1586))), undefined, undefined, c2_17093, board9_17316, z_18712, US2_18711, L2_17146, PX_17125, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106, hot4_18710, PY_17126, world_17095, smear_17187, line8_17182, yh_17122, H0_17119); });
}
if (equal(get(i_18709, NM(9), SITE(23006)), TX(41))) {
(void)({ double t35835 = (num(get(i_18709, NM(81), SITE(23007))) - 45.0); f2057(Value(t35835), get(i_18709, NM(18), SITE(23008)), undefined, undefined, undefined, c2_17093, board9_17316, z_18712, US2_18711, L2_17146, PX_17125, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106, hot4_18710, PY_17126, world_17095, smear_17187, line8_17182, yh_17122, H0_17119); });
}
if (equal(get(i_18709, NM(9), SITE(23009)), TX(42))) {
(void)({ double t35840 = (num(get(i_18709, NM(81), SITE(23010))) - 130.0); Value t35841 = get(i_18709, NM(18), SITE(23011)); f2057(Value(t35840), t35841, (equal(get(st4_17096, NM(830), SITE(23018)), TX(640)) ? add(({ const Value t35836 = Value((num(get(i_18709, NM(11), SITE(23012))) / 1609.0)); ({ const Value t35837[] = {Value(1.0)}; invoke(t35836, NM(145), SITE(23013), t35837, uint32_t(1)); }); }), TX(1688)) : (less(get(i_18709, NM(11), SITE(23017)), Value(950.0), 1) ? add(({ const Value t35838 = Value((num(get(i_18709, NM(11), SITE(23014))) / 1000.0)); ({ const Value t35839[] = {Value(1.0)}; invoke(t35838, NM(145), SITE(23015), t35839, uint32_t(1)); }); }), TX(1689)) : add(Value((Jround((num(get(i_18709, NM(11), SITE(23016))) / 10.0)) * 10.0)), TX(1586)))), undefined, undefined, c2_17093, board9_17316, z_18712, US2_18711, L2_17146, PX_17125, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106, hot4_18710, PY_17126, world_17095, smear_17187, line8_17182, yh_17122, H0_17119); });
}
if (equal(get(i_18709, NM(9), SITE(23019)), TX(18))) {
for (Walk t35842(listed({Value(1000.0), Value(300.0)})); t35842.next();) { Value e_18757 = t35842.now();
{
double X_18758 = (({ Value t35843 = get(i_18709, NM(81), SITE(23020)); (num(t35843) - num(get(G.STOP_527, NM(127), SITE(23021)))); }) - num(e_18757));
if (!f2053(Value(X_18758), 90.0, PX_17125, z_18712, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106)) {
continue;
}
Value q2_18759 = f2054(Value(X_18758), L2_17146, hot4_18710); Value t_18760 = (equal(e_18757, Value(1000.0)) ? (equal(get(st4_17096, NM(830), SITE(23022)), TX(640)) ? TX(1696) : TX(1697)) : (equal(get(st4_17096, NM(830), SITE(23023)), TX(640)) ? TX(1698) : TX(1699))); const Value t35848 = listOf(({ Value t35847 = ({ const Value t35844[] = {({ const Value t35845[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_18759}; call(G.mixc_1313, undefined, t35845, uint32_t(3)); })}; call(G.css_1312, undefined, t35844, uint32_t(1)); }); f2050(Value(X_18758), z_18712, Value(1.6), Value((US2_18711 ? 66.0 : 56.0)), Value((US2_18711 ? 26.0 : 17.0)), t35847, ({ const Value t35846[] = {G.WHITE8_1386, Value((0.7 * num(q2_18759)))}; call(G.css_1312, undefined, t35846, uint32_t(2)); }), f3_17114, dz_17106, PX_17125, PY_17126, world_17095, smear_17187, line8_17182, c2_17093, carX_17120, s2_17116, yh_17122, H0_17119); })); Value x_18761 = element(t35848, 0.0); Value y_18762 = element(t35848, 1.0);
if (US2_18711) {
{
(void)({ double t35850 = (num(y_18762) - 1.0); f2055(TX(1700), x_18761, Value(t35850), ({ const Value t35849[] = {G.WHITE8_1386, q2_18759}; call(G.css_1312, undefined, t35849, uint32_t(2)); }), 10.5, MISSING, c2_17093); });
(void)({ Value t35852 = add(y_18762, Value(9.5)); f2055(t_18760, x_18761, t35852, ({ const Value t35851[] = {G.WHITE8_1386, q2_18759}; call(G.css_1312, undefined, t35851, uint32_t(2)); }), 9.5, MISSING, c2_17093); });
}
} else {
{
(void)({ double t35854 = (num(x_18761) - 20.0); Value t35855 = add(y_18762, Value(4.8)); f2055(TX(1424), Value(t35854), t35855, ({ const Value t35853[] = {G.WHITE8_1386, q2_18759}; call(G.css_1312, undefined, t35853, uint32_t(2)); }), 13.0, 700.0, c2_17093); });
(void)f2058((num(x_18761) - 6.0), y_18762, q2_18759, c2_17093);
(void)({ Value t35857 = add(x_18761, Value(14.0)); Value t35858 = add(y_18762, Value(4.0)); f2055(t_18760, t35857, t35858, ({ const Value t35856[] = {G.WHITE8_1386, q2_18759}; call(G.css_1312, undefined, t35856, uint32_t(2)); }), 10.0, MISSING, c2_17093); });
}
}
(void)({ const double t35859 = 1.0; set(c2_17093->v, NM(151), Value(t35859), SITE(23024)); t35859; });
}
}
}
if ((((equal(get(i_18709, NM(9), SITE(23025)), TX(18)) || equal(get(i_18709, NM(9), SITE(23026)), TX(163))) && f2053(Value((num(get(i_18709, NM(81), SITE(23027))) - 20.0)), MISSING, PX_17125, z_18712, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106)) && !truthy(get(element(RG_17107->v, get(({ const Value t35860 = world_17095; ({ const Value t35861[] = {get(i_18709, NM(81), SITE(23028))}; invoke(t35860, NM(64), SITE(23029), t35861, uint32_t(1)); }); }), NM(67), SITE(23030))), NM(98), SITE(23031))))) {
{
bool wide3_18763 = (US2_18711 && equal(get(i_18709, NM(9), SITE(23032)), TX(18))); const Value t35867 = listOf(({ double t35865 = (num(get(i_18709, NM(81), SITE(23033))) - 20.0); Value t35866 = ({ const Value t35862[] = {({ const Value t35863[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2054(get(i_18709, NM(81), SITE(23034)), L2_17146, hot4_18710)}; call(G.mixc_1313, undefined, t35863, uint32_t(3)); })}; call(G.css_1312, undefined, t35862, uint32_t(1)); }); f2050(Value(t35865), z_18712, Value(1.5), Value((wide3_18763 ? 54.0 : 15.0)), Value(15.0), t35866, ({ const Value t35864[] = {G.WHITE8_1386, Value(0.7)}; call(G.css_1312, undefined, t35864, uint32_t(2)); }), f3_17114, dz_17106, PX_17125, PY_17126, world_17095, smear_17187, line8_17182, c2_17093, carX_17120, s2_17116, yh_17122, H0_17119); })); Value x_18764 = element(t35867, 0.0); Value y_18765 = element(t35867, 1.0);
if (equal(get(i_18709, NM(9), SITE(23035)), TX(18))) {
(void)({ Value t35869 = add(y_18765, Value((wide3_18763 ? 3.8 : 4.6))); f2055((wide3_18763 ? TX(1700) : TX(1424)), x_18764, t35869, ({ const Value t35868[] = {G.WHITE8_1386, Value(0.95)}; call(G.css_1312, undefined, t35868, uint32_t(2)); }), (wide3_18763 ? 10.5 : 13.0), MISSING, c2_17093); });
} else {
{
(void)({ Value t35872 = c2_17093->v; ({ const Value t35871 = ({ const Value t35870[] = {G.WHITE8_1386, Value(0.95)}; call(G.css_1312, undefined, t35870, uint32_t(2)); }); set(t35872, NM(131), t35871, SITE(23036)); t35871; }); });
(void)({ const double t35873 = 1.1; set(c2_17093->v, NM(135), Value(t35873), SITE(23037)); t35873; });
(void)({ const Value t35874 = c2_17093->v; invoke(t35874, NM(132), SITE(23038), nullptr, uint32_t(0)); });
(void)({ const Value t35875 = c2_17093->v; ({ const Value t35876[] = {Value((num(x_18764) - 5.0)), add(y_18765, Value(3.5))}; invoke(t35875, NM(139), SITE(23039), t35876, uint32_t(2)); }); });
(void)({ const Value t35877 = c2_17093->v; ({ const Value t35878[] = {Value((num(x_18764) - 1.5)), Value((num(y_18765) - 2.5))}; invoke(t35877, NM(138), SITE(23040), t35878, uint32_t(2)); }); });
(void)({ const Value t35879 = c2_17093->v; ({ const Value t35880[] = {add(x_18764, Value(1.0)), add(y_18765, Value(1.0))}; invoke(t35879, NM(138), SITE(23041), t35880, uint32_t(2)); }); });
(void)({ const Value t35881 = c2_17093->v; ({ const Value t35882[] = {add(x_18764, Value(2.8)), Value((num(y_18765) - 1.0))}; invoke(t35881, NM(138), SITE(23042), t35882, uint32_t(2)); }); });
(void)({ const Value t35883 = c2_17093->v; ({ const Value t35884[] = {add(x_18764, Value(5.4)), add(y_18765, Value(3.5))}; invoke(t35883, NM(138), SITE(23043), t35884, uint32_t(2)); }); });
(void)({ const Value t35885 = c2_17093->v; invoke(t35885, NM(136), SITE(23044), nullptr, uint32_t(0)); });
}
}
(void)({ const double t35886 = 1.0; set(c2_17093->v, NM(151), Value(t35886), SITE(23045)); t35886; });
}
}
return undefined;
}
Value w2052(const Call& c) { (void)c; const Value world_17095 = c.fn->held_()[0]; Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17094 = c.fn->held_()[4]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board9_17316 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_17096 = c.fn->held_()[10]; Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[20].b); return Value(f2052(c[0], c[1], world_17095, f3_17114, dz_17106, PX_17125, box10_17094, right_17124, L2_17146, c2_17093, near11_17229, board9_17316, st4_17096, PY_17126, line8_17182, pale2_17181, smear_17187, RG_17107, land_17111, carX_17120, s2_17116, yh_17122, H0_17119)); }
// zOf2 53350
double f2089(double e_18945, double z0_18921) { 
return ((e_18945 < 5.0) ? (z0_18921 - (e_18945 * 1.45)) : ((z0_18921 - 5.8) * Jpow(0.88, (e_18945 - 4.0))));
}
// land_2 52369
bool f2173(double i_19362, Value P14_17224, Value V3_17225) { 
return ((({ Value t37037 = element(P14_17224, i_19362); (num(t37037) - num(element(V3_17225, i_19362))); }) > (-0.3)) || less(element(V3_17225, i_19362), Value(1.0), 2));
}
// line8 53666
Value f2209(Value l_19560, Value c2_19541, Value x_19545, double a2_19550, Value b_19551, Value w_19547, double base9_19565, Box* lo_19561, double span6_19564, Value h4_19548, Value air_19563) { 
return ({ const Value t37392 = l_19560; ({ const Value t37393[] = {Value(function(w2210, "", 2, {c2_19541, x_19545, Value(a2_19550), b_19551, w_19547, Value(base9_19565), Value(reinterpret_cast<uint64_t>(lo_19561), 0), Value(span6_19564), h4_19548, air_19563}, 2))}; invoke(t37392, NM(12), SITE(24044), t37393, uint32_t(1)); }); });
}
// ok2 57033
bool f2274(double X_20008, Value K_19971) { 
return less(({ const Value t38283 = get(K_19971, NM(90), SITE(24636)); ({ const Value t38284[] = {Value(X_20008), Value(function(w2275, "", 1, {}, 2))}; invoke(t38283, NM(266), SITE(24637), t38284, uint32_t(2)); }); }), Value(0.5), 1);
}
// grav 66339
bool f2506(Value X_21610, Value world_21600, Value K_21587) { 
Value q2_21611 = ({ const Value t41757 = world_21600; ({ const Value t41758[] = {X_21610, get(get(K_21587, NM(92), SITE(26753)), NM(93), SITE(26754))}; invoke(t41757, NM(6), SITE(26755), t41758, uint32_t(2)); }); });
return equal(get(q2_21611, NM(458), SITE(26756)), TX(180));
}
// smoke3 66686
Value f2526(Value S37_21799, double x_21800, double y_21801, double tall_21802, double al_21803) { Globals& G = *now_; if (missing(tall_21802)) tall_21802 = 4.0; if (missing(al_21803)) al_21803 = 0.18; 
const Value t41999 = S37_21799; needObject(t41999); Value K_21804 = get(t41999, NM(956), SITE(26913)); Value P14_21805 = get(t41999, NM(601), SITE(26914)); Value c2_21806 = get(K_21804, NM(99), SITE(26915)); double w_21807 = ((-num(({ const Value t42000 = get(get(K_21804, NM(91), SITE(26916)), NM(237), SITE(26917)); truthy(t42000) ? t42000 : Value(0.0); }))) * 0.22);
if (less(get(S37_21799, NM(892), SITE(26918)), Value(0.1), 0)) {
return undefined;
}
{ double e_21808 = 0.0;
for (; (e_21808 < 5.0); (e_21808 = (e_21808 + 1.0))) {
{
const Value t42003 = listOf(({ Value t42002 = get(K_21804, NM(94), SITE(26919)); f46(t42002, Value(0.16), Value(e_21808), Value(((x_21800 * 13.0) + 400.0))); })); Value u_21809 = element(t42003, 0.0); Value r_21810 = element(t42003, 1.0);
(void)({ Value t42018 = ({ const Value t42004 = P14_21805; ({ const Value t42005[] = {Value(({ double t42009 = ({ double t42007 = (x_21800 + (((w_21807 * num(u_21809)) * num(u_21809)) * 2.0)); (t42007 + ((0.3 * (num(({ const Value t42006[] = {Value(1.0)}; call(r_21810, undefined, t42006, uint32_t(1)); })) - 0.5)) * num(u_21809))); }); (t42009 + (0.25 * num(({ const Value t42008[] = {Value(e_21808), Value(3.0), Value((num(get(K_21804, NM(94), SITE(26920))) * 0.5))}; call(G.noise_30, undefined, t42008, uint32_t(3)); })))); }))}; invoke(t42004, NM(76), SITE(26921), t42005, uint32_t(1)); }); }); Value t42019 = ({ const Value t42010 = P14_21805; ({ const Value t42011[] = {Value((y_21801 + (num(u_21809) * tall_21802)))}; invoke(t42010, NM(198), SITE(26922), t42011, uint32_t(1)); }); }); double t42020 = ({ double t42013 = (0.2 + (num(u_21809) * (0.6 + (0.5 * num(({ const Value t42012[] = {Value(2.0)}; call(r_21810, undefined, t42012, uint32_t(1)); })))))); (t42013 * num(get(S37_21799, NM(191), SITE(26923)))); }); Value t42021 = ({ const Value t42014 = K_21804; ({ const Value t42015[] = {get(get(K_21804, NM(190), SITE(26924)), NM(238), SITE(26925)), G.WHITE11_1876, Value((0.4 * num(get(get(K_21804, NM(190), SITE(26926)), NM(223), SITE(26927)))))}; invoke(t42014, NM(189), SITE(26928), t42015, uint32_t(3)); }); }); double t42022 = ({ double t42017 = ({ double t42016 = ((1.3 * al_21803) * num(get(S37_21799, NM(892), SITE(26929)))); (t42016 * Jmin(1.0, (num(u_21809) * 6.0))); }); (t42017 * Jpow((1.0 - num(u_21809)), 1.3)); }); f52(c2_21806, t42018, t42019, t42020, t42021, Value(t42022), Value(e_21808)); });
}
} }
return undefined;
}
// function 70016
Value w2646(const Call& c) { (void)c;     Value q2_22747 = c[0]; 
return ({ const Value t44147 = get(q2_22747, NM(1530), SITE(28198)); truthy(t44147) ? t44147 : Value(0.0); });
}
// r 75980
Value f2743(double e_23649, Value world_23628, Value n3_23613, Box* i_23640) { Globals& G = *now_; 
return ({ const Value t46011[] = {get(world_23628, NM(72), SITE(29179)), Value(((1660.0 + e_23649) + (num(n3_23613) * 9.0))), i_23640->v}; call(G.hash_29, undefined, t46011, uint32_t(3)); });
}
// function 77863
Value w2786(const Call& c) { (void)c;   const double cx_24042 = num(c.fn->held_()[0]); const double y02_24025 = num(c.fn->held_()[1]); const double top2_24026 = num(c.fn->held_()[2]); const double H5_24043 = num(c.fn->held_()[3]);  Value x_24059 = c[0]; 
return listed({listed({add(Value(cx_24042), x_24059), Value((y02_24025 + 0.2))}), listed({add(Value(cx_24042), x_24059), Value((top2_24026 + (H5_24043 * 0.7)))})});
}
// cane 78355
Value f2806(Value K_24227, Value n3_24228, Value z_24229, Value i0_24230, Value N8_24231, Value x02_24232, Value dx_24233, Value SP_24234, Value Y_24235) { Globals& G = *now_; 
const Value t47086 = K_24227; needObject(t47086); Value c2_24236 = get(t47086, NM(99), SITE(29860)); Value css11_24237 = get(t47086, NM(188), SITE(29861)); Value mixc12_24238 = get(t47086, NM(189), SITE(29862)); Value L2_24239 = get(t47086, NM(190), SITE(29863)); Value world_24240 = get(t47086, NM(90), SITE(29864)); Value tone3_24241 = get(t47086, NM(248), SITE(29865)); Value f3_24242 = get(t47086, NM(154), SITE(29866)); Value dz_24243 = get(t47086, NM(249), SITE(29867)); double m3_24244 = (num(f3_24242) / num(add(z_24229, dz_24243))); Value F6_24245 = element(G.CANE_2249, z_24229); Value sd_24246 = get(world_24240, NM(72), SITE(29868)); Value ripe_24247 = ({ const Value t47087[] = {K_24227}; call(G.season2_2221, undefined, t47087, uint32_t(1)); }); double wind_24248 = (std::sin((num(get(K_24227, NM(94), SITE(29869))) * 0.8)) * 0.12);

Value green4_24251 = ({ const Value t47088[] = {z_24229, ({ const Value t47089 = L2_24239; ({ const Value t47090[] = {({ const Value t47091[] = {listed({Value(98.0), Value(134.0), Value(62.0)}), listed({Value(146.0), Value(146.0), Value(78.0)}), Value((num(ripe_24247) * 0.4))}; call(mixc12_24238, undefined, t47091, uint32_t(3)); })}; invoke(t47089, NM(229), SITE(29870), t47090, uint32_t(1)); }); })}; call(tone3_24241, undefined, t47088, uint32_t(2)); }); Value soil_24252 = ({ const Value t47092[] = {z_24229, ({ const Value t47093 = L2_24239; ({ const Value t47094[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t47093, NM(229), SITE(29871), t47094, uint32_t(1)); }); })}; call(tone3_24241, undefined, t47092, uint32_t(2)); }); Value run9_24253 = Value(array());
Box* l_24254 = box(Value(array())); Box* what_24255 = box(Value(0.0));

{ double i_24260 = 0.0;
for (; less(Value(i_24260), N8_24231, 0); (i_24260 = (i_24260 + 1.0))) {
{
double X_24261 = (num(add(i0_24230, Value(i_24260))) * num(dx_24233)); double u_24262 = ({ double t47096 = (X_24261 / num(F6_24245)); (t47096 - std::floor((X_24261 / num(F6_24245)))); }); Value on13_24263 = ({ const Value t47104 = ({ const bool t47101 = ((less(({ const Value t47097[] = {K_24227, Value(X_24261), TX(1919)}; call(G.share4_2247, undefined, t47097, uint32_t(3)); }), Value(0.55), 1) && (u_24262 > 0.05)) && (u_24262 < 0.95)); !t47101 ? Value(t47101) : ({ const bool t47100 = less(z_24229, Value(130.0), 1); t47100 ? Value(t47100) : ({ const Value t47098 = K_24227; ({ const Value t47099[] = {Value(X_24261), Value(26.0)}; invoke(t47098, NM(269), SITE(29872), t47099, uint32_t(2)); }); }); }); }); !truthy(t47104) ? t47104 : Value(less(({ const Value t47102 = get(K_24227, NM(62), SITE(29873)); ({ const Value t47103[] = {Value(X_24261), z_24229}; invoke(t47102, NM(270), SITE(29874), t47103, uint32_t(2)); }); }), Value(1.0), 0)); }); double h4_24264 = (truthy(on13_24263) ? f2808(X_24261, sd_24246, F6_24245, n3_24228) : (-1.0)); double w_24265 = ((h4_24264 < 0.0) ? 0.0 : ((h4_24264 == 0.0) ? 1.0 : ((h4_24264 < 1.0) ? 2.0 : 3.0)));
if (!equal(Value(w_24265), what_24255->v)) {
{
(void)f2809(l_24254, run9_24253, what_24255);
(void)(what_24255->v = Value(w_24265));
}
}
if (truthy(w_24265)) {
(void)({ const Value t47105 = l_24254->v; ({ const Value t47106[] = {listed({add(x02_24232, Value((i_24260 * num(SP_24234)))), element(Y_24235, i_24260), Value(h4_24264), add(i0_24230, Value(i_24260))})}; invoke(t47105, NM(5), SITE(29875), t47106, uint32_t(1)); }); });
}
}
} }
(void)f2809(l_24254, run9_24253, what_24255);
for (Walk t47107(run9_24253); t47107.next();) { const Value t47108 = listOf(t47107.now()); Value w_24266 = element(t47108, 0.0); Value q2_24267 = element(t47108, 1.0);
{
(void)({ const Value t47109 = c2_24236; invoke(t47109, NM(132), SITE(29876), nullptr, uint32_t(0)); });
if (equal(w_24266, Value(1.0))) {
{
double d_24268 = Jmax(1.4, (({ Value t47114 = ({ const Value t47110 = K_24227; ({ const Value t47111[] = {Value(0.0), Value((num(z_24229) * 0.84))}; invoke(t47110, NM(261), SITE(29877), t47111, uint32_t(2)); }); }); (num(t47114) - num(({ const Value t47112 = K_24227; ({ const Value t47113[] = {Value(0.0), z_24229}; invoke(t47112, NM(261), SITE(29878), t47113, uint32_t(2)); }); }))); }) * 0.8));
(void)({ const Value t47115 = c2_24236; ({ const Value t47116[] = {element(element(q2_24267, 0.0), 0.0), element(element(q2_24267, 0.0), 1.0)}; invoke(t47115, NM(139), SITE(29879), t47116, uint32_t(2)); }); });
for (Walk t47117(q2_24267); t47117.next();) { Value p_24269 = t47117.now();
(void)({ const Value t47118 = c2_24236; ({ const Value t47119[] = {element(p_24269, 0.0), element(p_24269, 1.0)}; invoke(t47118, NM(138), SITE(29880), t47119, uint32_t(2)); }); });
}
for (Walk t47120(({ const Value t47122 = ({ const Value t47121 = q2_24267; invoke(t47121, NM(187), SITE(29881), nullptr, uint32_t(0)); }); invoke(t47122, NM(177), SITE(29882), nullptr, uint32_t(0)); })); t47120.next();) { Value p_24270 = t47120.now();
(void)({ const Value t47123 = c2_24236; ({ const Value t47124[] = {element(p_24270, 0.0), add(element(p_24270, 1.0), Value(d_24268))}; invoke(t47123, NM(138), SITE(29883), t47124, uint32_t(2)); }); });
}
(void)({ const Value t47125 = c2_24236; invoke(t47125, NM(137), SITE(29884), nullptr, uint32_t(0)); });
(void)({ const Value t47127 = ({ const Value t47126[] = {soil_24252, Value(0.9)}; call(css11_24237, undefined, t47126, uint32_t(2)); }); set(c2_24236, NM(49), t47127, SITE(29885)); t47127; });
(void)({ const Value t47128[] = {Value(function(w2810, "", 0, {c2_24236}, 2))}; call(G.plain_308, undefined, t47128, uint32_t(1)); });
continue;
}
}
(void)({ const Value t47129 = c2_24236; ({ const Value t47130[] = {element(element(q2_24267, 0.0), 0.0), add(element(element(q2_24267, 0.0), 1.0), Value(2.0))}; invoke(t47129, NM(139), SITE(29886), t47130, uint32_t(2)); }); });
for (Walk t47131(q2_24267); t47131.next();) { Value p_24271 = t47131.now();
{
Value j_24272 = ({ const Value t47132[] = {element(p_24271, 3.0), n3_24228}; call(G.hash_29, undefined, t47132, uint32_t(2)); }); double k_24273 = (equal(w_24266, Value(3.0)) ? 1.0 : 0.5);
(void)({ const Value t47133 = c2_24236; ({ const Value t47134[] = {Value((({ Value t47135 = element(p_24271, 0.0); (num(t47135) - (num(SP_24234) * 0.3)); }) + ((wind_24248 * m3_24244) * k_24273))), Value(({ Value t47137 = element(p_24271, 1.0); (num(t47137) - (num(({ Value t47136 = element(p_24271, 2.0); add(t47136, Value((k_24273 * ((0.7 * num(j_24272)) - 0.2)))); })) * m3_24244)); }))}; invoke(t47133, NM(138), SITE(29887), t47134, uint32_t(2)); }); });
(void)({ const Value t47138 = c2_24236; ({ const Value t47139[] = {({ Value t47140 = element(p_24271, 0.0); add(t47140, Value((num(SP_24234) * 0.2))); }), Value(({ Value t47142 = element(p_24271, 1.0); (num(t47142) - (({ Value t47141 = element(p_24271, 2.0); (num(t47141) - (k_24273 * (0.2 + (0.3 * num(j_24272))))); }) * m3_24244)); }))}; invoke(t47138, NM(138), SITE(29888), t47139, uint32_t(2)); }); });
}
}
(void)({ const Value t47143 = c2_24236; ({ const Value t47144[] = {element(({ const Value t47145 = q2_24267; ({ const Value t47146[] = {Value((-1.0))}; invoke(t47145, NM(6), SITE(29889), t47146, uint32_t(1)); }); }), 0.0), add(element(({ const Value t47147 = q2_24267; ({ const Value t47148[] = {Value((-1.0))}; invoke(t47147, NM(6), SITE(29890), t47148, uint32_t(1)); }); }), 1.0), Value(2.0))}; invoke(t47143, NM(138), SITE(29891), t47144, uint32_t(2)); }); });
(void)({ const Value t47149 = c2_24236; invoke(t47149, NM(137), SITE(29892), nullptr, uint32_t(0)); });
(void)({ const Value t47154 = ({ const Value t47150[] = {(equal(w_24266, Value(3.0)) ? green4_24251 : ({ const Value t47151[] = {z_24229, ({ const Value t47152 = L2_24239; ({ const Value t47153[] = {listed({Value(150.0), Value(156.0), Value(84.0)})}; invoke(t47152, NM(229), SITE(29893), t47153, uint32_t(1)); }); })}; call(tone3_24241, undefined, t47151, uint32_t(2)); }))}; call(css11_24237, undefined, t47150, uint32_t(1)); }); set(c2_24236, NM(49), t47154, SITE(29894)); t47154; });
(void)({ const Value t47155[] = {Value(function(w2811, "", 0, {c2_24236}, 2))}; call(G.row_305, undefined, t47155, uint32_t(1)); });
if (less(z_24229, Value(300.0), 0)) {
{
(void)({ const Value t47157 = ({ const Value t47156[] = {get(K_24227, NM(195), SITE(29895)), Value(0.3)}; call(css11_24237, undefined, t47156, uint32_t(2)); }); set(c2_24236, NM(131), t47157, SITE(29896)); t47157; });
(void)({ const double t47158 = 0.7; set(c2_24236, NM(135), Value(t47158), SITE(29897)); t47158; });
(void)({ const Value t47159 = c2_24236; invoke(t47159, NM(136), SITE(29898), nullptr, uint32_t(0)); });
}
}
if ((equal(w_24266, Value(3.0)) && less(z_24229, Value(300.0), 0))) {
{
(void)({ const Value t47160 = c2_24236; invoke(t47160, NM(132), SITE(29899), nullptr, uint32_t(0)); });
for (Walk t47161(q2_24267); t47161.next();) { Value p_24274 = t47161.now();
{ double e_24275 = 0.0;
for (; ({ double t47163 = e_24275; (t47163 < (less(z_24229, Value(100.0), 0) ? 3.0 : 1.0)); }); (e_24275 = (e_24275 + 1.0))) {
{
Value x_24276 = ({ Value t47165 = element(p_24274, 0.0); add(t47165, Value((num(SP_24234) * num(({ const Value t47164[] = {element(p_24274, 3.0), Value(e_24275), Value(7.0)}; call(G.hash_29, undefined, t47164, uint32_t(3)); }))))); }); double t_24277 = (({ double t47167 = (0.5 + (0.45 * num(({ const Value t47166[] = {element(p_24274, 3.0), Value(e_24275), Value(8.0)}; call(G.hash_29, undefined, t47166, uint32_t(3)); })))); (t47167 * num(element(p_24274, 2.0))); }) * m3_24244);
(void)({ const Value t47168 = c2_24236; ({ const Value t47169[] = {x_24276, add(element(p_24274, 1.0), Value(1.0))}; invoke(t47168, NM(139), SITE(29900), t47169, uint32_t(2)); }); });
(void)({ const Value t47170 = c2_24236; ({ const Value t47171[] = {add(x_24276, Value(((wind_24248 * m3_24244) * 0.4))), Value((num(element(p_24274, 1.0)) - t_24277))}; invoke(t47170, NM(138), SITE(29901), t47171, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t47174 = ({ const Value t47172[] = {({ const Value t47173[] = {green4_24251, G.BLACK14_2211, Value(0.3)}; call(mixc12_24238, undefined, t47173, uint32_t(3)); }), Value(0.5)}; call(css11_24237, undefined, t47172, uint32_t(2)); }); set(c2_24236, NM(131), t47174, SITE(29902)); t47174; });
(void)({ const double t47175 = 0.8; set(c2_24236, NM(135), Value(t47175), SITE(29903)); t47175; });
(void)({ const Value t47176 = c2_24236; invoke(t47176, NM(136), SITE(29904), nullptr, uint32_t(0)); });
if (less(ripe_24247, Value(0.4), 1)) {
{
(void)({ const Value t47177 = c2_24236; invoke(t47177, NM(132), SITE(29905), nullptr, uint32_t(0)); });
for (Walk t47178(q2_24267); t47178.next();) { Value p_24278 = t47178.now();
if (less(({ const Value t47179[] = {element(p_24278, 3.0), Value(9.0)}; call(G.hash_29, undefined, t47179, uint32_t(2)); }), Value(0.5), 0)) {
{
double y_24279 = ({ Value t47180 = element(p_24278, 1.0); (num(t47180) - (num(add(element(p_24278, 2.0), Value(0.5))) * m3_24244)); });
(void)({ const Value t47181 = c2_24236; ({ const Value t47182[] = {element(p_24278, 0.0), Value((y_24279 + (0.6 * m3_24244)))}; invoke(t47181, NM(139), SITE(29906), t47182, uint32_t(2)); }); });
(void)({ const Value t47183 = c2_24236; ({ const Value t47184[] = {add(add(element(p_24278, 0.0), Value((wind_24248 * m3_24244))), Value((0.3 * m3_24244))), Value((y_24279 - (0.3 * m3_24244)))}; invoke(t47183, NM(138), SITE(29907), t47184, uint32_t(2)); }); });
}
}
}
(void)({ const Value t47189 = ({ const Value t47185[] = {({ const Value t47186[] = {z_24229, ({ const Value t47187 = L2_24239; ({ const Value t47188[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t47187, NM(229), SITE(29908), t47188, uint32_t(1)); }); })}; call(tone3_24241, undefined, t47186, uint32_t(2)); }), Value((0.75 * num(ripe_24247)))}; call(css11_24237, undefined, t47185, uint32_t(2)); }); set(c2_24236, NM(131), t47189, SITE(29909)); t47189; });
(void)({ const double t47190 = Jmax(0.9, (0.2 * m3_24244)); set(c2_24236, NM(135), Value(t47190), SITE(29910)); t47190; });
(void)({ const Value t47191 = c2_24236; invoke(t47191, NM(136), SITE(29911), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 83229
Value w2888(const Call& c) { (void)c;     Value v2_24959 = c[0]; 
return Value((num(v2_24959) * 0.7));
}
// street4 83750
Value f2932(Value K_25295, Value Q_25296) { Globals& G = *now_; 
Value st4_25297 = ({ const Value t49621[] = {K_25295, Q_25296}; call(G.lookOf4_2444, undefined, t49621, uint32_t(2)); });
const Value t49622 = K_25295; needObject(t49622); Value c2_25298 = get(t49622, NM(99), SITE(31386)); Value L2_25299 = get(t49622, NM(190), SITE(31387)); Value time_25300 = get(t49622, NM(94), SITE(31388)); double late_25301 = ({ double t49625 = (1.0 - (0.7 * (1.0 - num(({ const Value t49623[] = {get(K_25295, NM(68), SITE(31389)), Value(5.5), Value(8.0)}; call(G.ease_28, undefined, t49623, uint32_t(3)); }))))); (t49625 - (0.5 * num(({ const Value t49624[] = {get(K_25295, NM(68), SITE(31390)), Value(21.5), Value(24.0)}; call(G.ease_28, undefined, t49624, uint32_t(3)); })))); }); Value busy3_25302 = ({ const Value t49626[] = {Value(late_25301), Value(0.12), Value(1.0)}; call(G.clamp_25, undefined, t49626, uint32_t(3)); }); Value P14_25303 = Value(function(w2933, "P14", 1, {K_25295, L2_25299}, 2)); bool rock2_25304 = !!truthy(get(Q_25296, NM(308), SITE(31391))); Value seen2_25305 = Value(function(w2934, "seen2", 2, {K_25295, Q_25296}, 2)); Value cells3_25306 = Value(function(w2935, "cells3", 3, {K_25295, Q_25296}, 2)); Value thing2_25307 = Value(function(w2937, "thing2", 7, {seen2_25305, K_25295, Q_25296}, 2));
if (((!truthy(get(K_25295, NM(1557), SITE(31392))) && !truthy(get(K_25295, NM(1569), SITE(31393)))) && (equal(get(Q_25296, NM(9), SITE(31394)), TX(138)) || equal(get(Q_25296, NM(9), SITE(31395)), TX(1394))))) {
(void)f2887(K_25295, Q_25296, 82.0);
}
if (truthy(({ const Value t49627 = get(st4_25297, NM(1332), SITE(31396)); !truthy(t49627) ? t49627 : Value(!truthy(get(K_25295, NM(1557), SITE(31397)))); }))) {
{
double z_25332 = 60.0;
(void)f2935(Value(z_25332), Value(15.0), Value(function(w2939, "", 2, {seen2_25305, Value(z_25332), thing2_25307, Value(rock2_25304), Q_25296, K_25295, busy3_25302, time_25300}, 2)), K_25295, Q_25296);
}
}
if (truthy(get(K_25295, NM(1569), SITE(31398)))) {
return undefined;
}
(void)f2903(K_25295, Q_25296, Value(58.5), f2933(({ const Value t49628 = get(st4_25297, NM(854), SITE(31399)); truthy(t49628) ? t49628 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K_25295, L2_25299), MISSING);
if (truthy(get(st4_25297, NM(1570), SITE(31400)))) {
(void)f2903(K_25295, Q_25296, Value(53.0), f2933(get(st4_25297, NM(1570), SITE(31401)), K_25295, L2_25299), MISSING);
}
(void)f2903(K_25295, Q_25296, Value(50.5), f2933(get(st4_25297, NM(1571), SITE(31402)), K_25295, L2_25299), MISSING);
{
double z_25356 = 50.4; const Value t49630 = listOf(({ const Value t49629[] = {K_25295, Value(z_25356), Value(4.0)}; call(G.span3_2414, undefined, t49629, uint32_t(3)); })); Value x02_25357 = element(t49630, 0.0); Value x12_25358 = element(t49630, 1.0); double a2_25359 = Jmax(num(x02_25357), num(({ const Value t49631 = Q_25296; ({ const Value t49632[] = {Value(z_25356)}; invoke(t49631, NM(100), SITE(31403), t49632, uint32_t(1)); }); }))); double b_25360 = Jmin(num(x12_25358), num(({ const Value t49633 = Q_25296; ({ const Value t49634[] = {Value(z_25356)}; invoke(t49633, NM(169), SITE(31404), t49634, uint32_t(1)); }); })));
if ((b_25360 > a2_25359)) {
{
(void)({ const Value t49635 = c2_25298; invoke(t49635, NM(132), SITE(31405), nullptr, uint32_t(0)); });
double J4_25361 = (truthy(get(st4_25297, NM(1572), SITE(31406))) ? 1.6 : 4.0);
{ double X_25362 = (std::ceil((a2_25359 / J4_25361)) * J4_25361);
for (; (X_25362 < b_25360); (void)(X_25362 = (X_25362 + J4_25361))) {
{
(void)({ const Value t49637 = c2_25298; ({ const Value t49638[] = {({ const Value t49639 = K_25295; ({ const Value t49640[] = {Value(X_25362), Value(50.4)}; invoke(t49639, NM(260), SITE(31407), t49640, uint32_t(2)); }); }), ({ const Value t49641 = K_25295; ({ const Value t49642[] = {add(({ const Value t49643 = Q_25296; ({ const Value t49644[] = {Value(X_25362)}; invoke(t49643, NM(336), SITE(31408), t49644, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t49641, NM(261), SITE(31409), t49642, uint32_t(2)); }); })}; invoke(t49637, NM(139), SITE(31410), t49638, uint32_t(2)); }); });
(void)({ const Value t49645 = c2_25298; ({ const Value t49646[] = {({ const Value t49647 = K_25295; ({ const Value t49648[] = {Value(X_25362), Value(38.6)}; invoke(t49647, NM(260), SITE(31411), t49648, uint32_t(2)); }); }), ({ const Value t49649 = K_25295; ({ const Value t49650[] = {add(({ const Value t49651 = Q_25296; ({ const Value t49652[] = {Value(X_25362)}; invoke(t49651, NM(336), SITE(31412), t49652, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t49649, NM(261), SITE(31413), t49650, uint32_t(2)); }); })}; invoke(t49645, NM(138), SITE(31414), t49646, uint32_t(2)); }); });
}
} }
(void)({ const Value t49658 = ({ const Value t49653 = K_25295; ({ const Value t49654[] = {({ const Value t49655 = K_25295; ({ const Value t49656[] = {f2933(get(st4_25297, NM(1571), SITE(31415)), K_25295, L2_25299), get(L2_25299, NM(195), SITE(31416)), Value(0.4)}; invoke(t49655, NM(189), SITE(31417), t49656, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t49657[] = {Value((num(get(K_25295, NM(343), SITE(31418))) / 1.4))}; call(G.clamp_25, undefined, t49657, uint32_t(1)); }))))))}; invoke(t49653, NM(188), SITE(31419), t49654, uint32_t(2)); }); }); set(c2_25298, NM(131), t49658, SITE(31420)); t49658; });
(void)({ const double t49659 = 0.8; set(c2_25298, NM(135), Value(t49659), SITE(31421)); t49659; });
(void)({ const Value t49660 = c2_25298; invoke(t49660, NM(136), SITE(31422), nullptr, uint32_t(0)); });
}
}
}
Value row7_25308 = Value(array());
Value at11_25309 = Value(function(w2943, "at11", 2, {row7_25308}, 2)); Value U2_25310 = made(SHAPE(454), {at11_25309, seen2_25305, cells3_25306, thing2_25307, busy3_25302, P14_25303});
if (truthy(get(K_25295, NM(1557), SITE(31423)))) {
{
if (truthy(get(st4_25297, NM(1574), SITE(31424)))) {
(void)({ const Value t49661 = K_25295; ({ const Value t49662[] = {TX(1648), made(SHAPE(455), {Value(47.6)})}; invoke(t49661, NM(1557), SITE(31425), t49662, uint32_t(2)); }); });
}
if (truthy(get(st4_25297, NM(1575), SITE(31426)))) {
(void)({ const Value t49663 = K_25295; ({ const Value t49664[] = {TX(1981), made(SHAPE(455), {Value(46.3)})}; invoke(t49663, NM(1557), SITE(31427), t49664, uint32_t(2)); }); });
}
(void)({ const Value t49665 = K_25295; ({ const Value t49666[] = {TX(1278), st4_25297}; invoke(t49665, NM(1557), SITE(31428), t49666, uint32_t(2)); }); });
}
} else {
if (truthy(get(st4_25297, NM(1574), SITE(31429)))) {
{
double z_25365 = 47.6; Value a2_25366 = ({ const Value t49667 = Q_25296; ({ const Value t49668[] = {Value(z_25365)}; invoke(t49667, NM(100), SITE(31430), t49668, uint32_t(1)); }); }); double m3_25367 = ({ Value t49669 = get(K_25295, NM(154), SITE(31431)); (num(t49669) / num(add(Value(z_25365), get(K_25295, NM(249), SITE(31432))))); });
(void)({ const Value t49670 = c2_25298; invoke(t49670, NM(132), SITE(31433), nullptr, uint32_t(0)); });
for (Walk t49671(listed({Value((-0.7)), Value(0.7)})); t49671.next();) { Value e_25368 = t49671.now();
{
const Value t49673 = listOf(({ const Value t49672[] = {K_25295, add(Value(z_25365), e_25368), Value(4.0)}; call(G.span3_2414, undefined, t49672, uint32_t(3)); })); Value x02_25369 = element(t49673, 0.0); Value x12_25370 = element(t49673, 1.0); double p_25371 = Jmax(num(x02_25369), num(a2_25366)); double q2_25372 = Jmin(num(x12_25370), num(({ const Value t49674 = Q_25296; ({ const Value t49675[] = {Value(z_25365)}; invoke(t49674, NM(169), SITE(31434), t49675, uint32_t(1)); }); })));
if ((q2_25372 > p_25371)) {
{
(void)({ const Value t49676 = c2_25298; ({ const Value t49677[] = {({ const Value t49678 = K_25295; ({ const Value t49679[] = {Value(p_25371), add(Value(z_25365), e_25368)}; invoke(t49678, NM(260), SITE(31435), t49679, uint32_t(2)); }); }), ({ const Value t49680 = K_25295; ({ const Value t49681[] = {add(({ const Value t49682 = Q_25296; ({ const Value t49683[] = {Value(p_25371)}; invoke(t49682, NM(336), SITE(31436), t49683, uint32_t(1)); }); }), Value(0.04)), add(Value(z_25365), e_25368)}; invoke(t49680, NM(261), SITE(31437), t49681, uint32_t(2)); }); })}; invoke(t49676, NM(139), SITE(31438), t49677, uint32_t(2)); }); });
{ double X_25373 = (std::ceil((p_25371 / 20.0)) * 20.0);
for (; (X_25373 < q2_25372); (void)(X_25373 = (X_25373 + 20.0))) {
(void)({ const Value t49685 = c2_25298; ({ const Value t49686[] = {({ const Value t49687 = K_25295; ({ const Value t49688[] = {Value(X_25373), add(Value(z_25365), e_25368)}; invoke(t49687, NM(260), SITE(31439), t49688, uint32_t(2)); }); }), ({ const Value t49689 = K_25295; ({ const Value t49690[] = {add(({ const Value t49691 = Q_25296; ({ const Value t49692[] = {Value(X_25373)}; invoke(t49691, NM(336), SITE(31440), t49692, uint32_t(1)); }); }), Value(0.04)), add(Value(z_25365), e_25368)}; invoke(t49689, NM(261), SITE(31441), t49690, uint32_t(2)); }); })}; invoke(t49685, NM(138), SITE(31442), t49686, uint32_t(2)); }); });
} }
(void)({ const Value t49693 = c2_25298; ({ const Value t49694[] = {({ const Value t49695 = K_25295; ({ const Value t49696[] = {Value(q2_25372), add(Value(z_25365), e_25368)}; invoke(t49695, NM(260), SITE(31443), t49696, uint32_t(2)); }); }), ({ const Value t49697 = K_25295; ({ const Value t49698[] = {add(({ const Value t49699 = Q_25296; ({ const Value t49700[] = {Value(q2_25372)}; invoke(t49699, NM(336), SITE(31444), t49700, uint32_t(1)); }); }), Value(0.04)), add(Value(z_25365), e_25368)}; invoke(t49697, NM(261), SITE(31445), t49698, uint32_t(2)); }); })}; invoke(t49693, NM(138), SITE(31446), t49694, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t49703 = ({ const Value t49701 = K_25295; ({ const Value t49702[] = {f2933(listed({Value(176.0), Value(184.0), Value(188.0)}), K_25295, L2_25299), Value(0.8)}; invoke(t49701, NM(188), SITE(31447), t49702, uint32_t(2)); }); }); set(c2_25298, NM(131), t49703, SITE(31448)); t49703; });
(void)({ const double t49704 = 1.0; set(c2_25298, NM(135), Value(t49704), SITE(31449)); t49704; });
(void)({ const Value t49705 = c2_25298; invoke(t49705, NM(136), SITE(31450), nullptr, uint32_t(0)); });
for (Walk t49706(({ const Value t49708[] = {Q_25296, Value(z_25365), time_25300}; call(G.tramsAt_2417, undefined, t49708, uint32_t(3)); })); t49706.next();) { const Value t49707 = t49706.now(); needObject(t49707); Value X_25374 = get(t49707, NM(76), SITE(31451)); Value d_25375 = get(t49707, NM(755), SITE(31452)); Value j_25376 = get(t49707, NM(327), SITE(31453));
{
double zz_25377 = (z_25365 + (truthy(j_25376) ? 1.3 : (-1.3)));
(void)f2943(Value(zz_25377), Value(function(w2944, "", 0, {X_25374, d_25375, a2_25366, Q_25296, Value(z_25365), K_25295, j_25376, Value(zz_25377), L2_25299, Value(m3_25367)}, 2)), row7_25308);
}
}
}
}
}
(void)f2935(Value(54.0), Value(9.0), Value(function(w2946, "", 2, {st4_25297, seen2_25305, at11_25309, K_25295, Q_25296, U2_25310, thing2_25307, busy3_25302, time_25300, c2_25298, row7_25308}, 2)), K_25295, Q_25296);
double S37_25311 = (num(get(st4_25297, NM(101), SITE(31454))) * num(busy3_25302));
if (!equal(get(Q_25296, NM(9), SITE(31455)), TX(1639))) {
(void)f2943(Value(51.0), Value(function(w2956, "", 0, {K_25295, Q_25296, Value(S37_25311), st4_25297}, 2)), row7_25308);
}
(void)f2943(Value(45.2), Value(function(w2957, "", 0, {K_25295, Q_25296, Value(S37_25311), st4_25297}, 2)), row7_25308);
(void)f2943(Value(41.4), Value(function(w2958, "", 0, {K_25295, Q_25296, Value(S37_25311), st4_25297}, 2)), row7_25308);
(void)f2943(Value(39.7), Value(function(w2959, "", 0, {K_25295, Q_25296, Value(S37_25311), st4_25297}, 2)), row7_25308);
if (truthy(get(st4_25297, NM(1576), SITE(31456)))) {
(void)f2943(Value(40.4), Value(function(w2960, "", 0, {K_25295, Q_25296, st4_25297}, 2)), row7_25308);
}
for (Walk t49709(({ const Value t49715 = ({ Value t49711; t49711 = ({ const Value t49712 = st4_25297; const Value t49713 = get(t49712, NM(1577), SITE(31457)); if (t49713.none()) goto L49710; ({ const Value t49714[] = {K_25295, Q_25296, U2_25310}; call(t49713, t49712, t49714, uint32_t(3)); }); }); L49710: t49711; }); truthy(t49715) ? t49715 : Value(array()); })); t49709.next();) { Value q2_25402 = t49709.now();
(void)({ const Value t49716 = row7_25308; ({ const Value t49717[] = {q2_25402}; invoke(t49716, NM(5), SITE(31458), t49717, uint32_t(1)); }); });
}
if (truthy(get(st4_25297, NM(1578), SITE(31459)))) {
for (Walk t49718(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t49718.next();) { const Value t49719 = listOf(t49718.now()); Value v_25403 = element(t49719, 0.0); Value G14_25404 = element(t49719, 1.0); Value k_25405 = element(t49719, 2.0);
(void)({ double t49720 = (less(v_25403, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_25297, NM(1574), SITE(31460))) ? 1.0 : 0.0))); f2943(Value(t49720), Value(function(w2961, "", 0, {K_25295, Q_25296, v_25403, st4_25297, G14_25404, busy3_25302, k_25405}, 2)), row7_25308); });
}
}
if (truthy(get(st4_25297, NM(1579), SITE(31461)))) {
{ Box* e_25406 = box(Value(0.0));
for (bool t49721 = false;; t49721 = true) { if (t49721) { e_25406 = box(e_25406->v); (e_25406->v = Value((num(e_25406->v) + 1.0)));
 } if (!({ Value t49722 = e_25406->v; less(t49722, get(st4_25297, NM(1579), SITE(31462)), 0); })) break;
(void)({ double t49723 = (40.0 + (num(e_25406->v) * 0.7)); f2943(Value(t49723), Value(function(w2962, "", 0, {K_25295, Q_25296, Value(reinterpret_cast<uint64_t>(e_25406), 0), busy3_25302}, 2)), row7_25308); });
} }
}
if (truthy(({ const Value t49724 = get(st4_25297, NM(1575), SITE(31463)); !truthy(t49724) ? t49724 : Value(!truthy(get(K_25295, NM(1557), SITE(31464)))); }))) {
(void)f2943(Value(46.3), Value(function(w2964, "", 0, {K_25295, Q_25296}, 2)), row7_25308);
}
(void)({ const Value t49725 = row7_25308; ({ const Value t49726[] = {Value(function(w2965, "", 2, {}, 2))}; invoke(t49725, NM(21), SITE(31465), t49726, uint32_t(1)); }); });
for (Walk t49727(row7_25308); t49727.next();) { Value q2_25410 = t49727.now();
(void)({ const Value t49728 = q2_25410; const Value t49729 = element(t49728, Value(1.0)); call(t49729, t49728, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 84019
Value w2984(const Call& c) { (void)c;   const Value K_25474 = c.fn->held_()[0]; const Value Q_25475 = c.fn->held_()[1]; const Value U2_25476 = c.fn->held_()[2]; const double X_25484 = num(c.fn->held_()[3]); const Value r_25483 = c.fn->held_()[4];   
return f2993(K_25474, Q_25475, U2_25476, Value(X_25484), ({ const Value t50128[] = {Value(3.0)}; call(r_25483, undefined, t50128, uint32_t(1)); }));
}
// t 84026
Value f2989(Value q2_25494, Value K_25485, Value U2_25487) { 
return ({ const Value t50169 = K_25485; ({ const Value t50170[] = {({ const Value t50171 = U2_25487; ({ const Value t50172[] = {q2_25494}; invoke(t50171, NM(601), SITE(31698), t50172, uint32_t(1)); }); })}; invoke(t50169, NM(188), SITE(31699), t50170, uint32_t(1)); }); });
}
// function 84214
Value w3005(const Call& c) { (void)c;   const double T4_25643 = num(c.fn->held_()[0]); const Value h4_25616 = c.fn->held_()[1]; const double v_25648 = num(c.fn->held_()[2]);  Value B8_25650 = c[0]; 
return ({ Value t50616 = get(h4_25616, NM(9), SITE(31928)); f3031(B8_25650, T4_25643, t50616, add(get(h4_25616, NM(72), SITE(31929)), Value(v_25648))); });
}
// nebula 85152
Value f3102(Value sd_26275) { Globals& G = *now_; 
if (!equal(({ Value t51999; t51999 = ({ const Value t52000 = G.cloudy2_2472; if (t52000.none()) goto L51998; get(t52000, NM(1561), SITE(32836)); }); L51998: t51999; }), sd_26275)) {
{
(void)(G.cloudy2_2472 = null);
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return null;
}
Value el2_26279 = ({ const Value t52001 = global(NM(30), SITE(32837)); ({ const Value t52002[] = {TX(303)}; invoke(t52001, NM(591), SITE(32838), t52002, uint32_t(1)); }); });
(void)({ const double t52003 = G.NW_2473; set(el2_26279, NM(51), Value(t52003), SITE(32839)); t52003; });
(void)({ const double t52004 = G.NT_2475; set(el2_26279, NM(338), Value(t52004), SITE(32840)); t52004; });
Value g_26280 = ({ const Value t52005 = el2_26279; ({ const Value t52006[] = {TX(304)}; invoke(t52005, NM(592), SITE(32841), t52006, uint32_t(1)); }); }); Value im2_26281 = ({ Value t52008; t52008 = ({ const Value t52009 = g_26280; if (t52009.none()) goto L52007; const Value t52010 = get(t52009, NM(593), SITE(32842)); if (t52010.none()) goto L52007; ({ const Value t52011[] = {Value(G.NW_2473), Value(G.NT_2475)}; call(t52010, t52009, t52011, uint32_t(2)); }); }); L52007: t52008; });
if (!truthy(({ Value t52013; t52013 = ({ const Value t52014 = im2_26281; if (t52014.none()) goto L52012; get(t52014, NM(594), SITE(32843)); }); L52012: t52013; }))) {
return null;
}
(void)(G.cloudy2_2472 = made(SHAPE(480), {sd_26275, el2_26279, g_26280, im2_26281, Value(0.0)}));
}
}
Value q2_26276 = G.cloudy2_2472;
if (({ Value t52015 = get(q2_26276, NM(327), SITE(32844)); less(t52015, Value(G.NT_2475), 3); })) {
return get(q2_26276, NM(290), SITE(32845));
}
Value im_26278 = get(q2_26276, NM(1587), SITE(32846));
{ double n3_26291 = 0.0;
for (; ((n3_26291 < 6.0) && ({ Value t52021 = get(q2_26276, NM(327), SITE(32849)); less(t52021, Value(G.NT_2475), 0); })); (n3_26291 = (n3_26291 + 1.0)), ({ const Value t52016 = q2_26276; const Value t52018 = get(t52016, NM(327), SITE(32847)); const double t52019 = (num(t52018) + 1.0); set(t52016, NM(327), Value(t52019), SITE(32848)); t52019; })) {
{ double i_26292 = 0.0;
for (; ({ double t52023 = i_26292; (t52023 < G.NW_2473); }); (i_26292 = (i_26292 + 1.0))) {
{
Value j_26293 = get(q2_26276, NM(327), SITE(32850)); double x_26294 = ({ double t52025 = ({ double t52024 = i_26292; (t52024 / G.NW_2473); }); (t52025 * G.TAU45_2459); }); double y_26295 = (((num(j_26293) / G.NH_2474) - 0.5) * 2.0); double line8_26296 = ((y_26295 + 0.42) - (0.52 * std::sin((x_26294 + 1.0)))); double o_26297 = (({ double t52026 = (num(j_26293) * G.NW_2473); (t52026 + i_26292); }) * 4.0);
if ((std::fabs(line8_26296) > 0.75)) {
{
(void)({ const double t52027 = 0.0; put(get(im_26278, NM(594), SITE(32851)), Value((o_26297 + 3.0)), Value(t52027)); t52027; });
continue;
}
}
double f1_26298 = f3103(3300.0, (x_26294 * 1.4), (y_26295 * 2.4), sd_26275); double f22_26299 = f3103(3330.0, ((x_26294 * 2.0) + 2.0), (y_26295 * 3.0), sd_26275); double band5_26300 = ((0.8 * std::exp((-Jpow((line8_26296 / 0.13), 2.0)))) + (0.34 * std::exp((-Jpow((line8_26296 / 0.34), 2.0))))); double core_26301 = (std::exp((-Jpow((line8_26296 / 0.1), 2.0))) * std::exp((-Jpow((std::sin(((x_26294 - 1.2) / 2.0)) / 0.34), 2.0)))); double dust2_26302 = (num(({ const Value t52028[] = {Value((f22_26299 + (0.35 * f1_26298))), Value((-0.16)), Value(0.3)}; call(G.ease_28, undefined, t52028, uint32_t(3)); })) * std::exp((-Jpow(((line8_26296 - (0.05 * f1_26298)) / 0.085), 2.0)))); double k_26303 = (Jmax(0.0, ((band5_26300 * (0.55 + (0.75 * num(({ const Value t52029[] = {Value(f1_26298), Value((-0.45)), Value(0.6)}; call(G.ease_28, undefined, t52029, uint32_t(3)); }))))) + (0.75 * core_26301))) * (1.0 - (0.84 * dust2_26302)));
(void)({ const double t52030 = 150.0; put(get(im_26278, NM(594), SITE(32852)), Value(o_26297), Value(t52030)); t52030; });
(void)({ const double t52031 = (152.0 - (6.0 * core_26301)); put(get(im_26278, NM(594), SITE(32853)), Value((o_26297 + 1.0)), Value(t52031)); t52031; });
(void)({ const double t52032 = (170.0 - (40.0 * core_26301)); put(get(im_26278, NM(594), SITE(32854)), Value((o_26297 + 2.0)), Value(t52032)); t52032; });
(void)({ const double t52033 = Jmin(230.0, (176.0 * k_26303)); put(get(im_26278, NM(594), SITE(32855)), Value((o_26297 + 3.0)), Value(t52033)); t52033; });
}
} }
} }
if (({ Value t52034 = get(q2_26276, NM(327), SITE(32856)); less(t52034, Value(G.NT_2475), 3); })) {
(void)({ const Value t52035 = get(q2_26276, NM(192), SITE(32857)); ({ const Value t52036[] = {im_26278, Value(0.0), Value(0.0)}; invoke(t52035, NM(595), SITE(32858), t52036, uint32_t(3)); }); });
}
return null;
}
// heaven3 85212
Value f3104(Value E2_26304) { Globals& G = *now_; 
const Value t52043 = E2_26304; needObject(t52043); Value w_26305 = get(t52043, NM(90), SITE(32859)); Value s2_26306 = get(t52043, NM(81), SITE(32860)); Value c2_26307 = get(t52043, NM(99), SITE(32861)); Value L2_26308 = get(t52043, NM(190), SITE(32862)); Value box10_26309 = get(t52043, NM(204), SITE(32863)); Value right_26310 = get(t52043, NM(264), SITE(32864)); Value yh_26311 = get(t52043, NM(574), SITE(32865)); Value turn4_26312 = get(t52043, NM(335), SITE(32866)); Value f3_26313 = get(t52043, NM(154), SITE(32867)); Value time_26314 = get(t52043, NM(94), SITE(32868)); double view10_26315 = (num(({ const Value t52044 = w_26305; ({ const Value t52045[] = {s2_26306}; invoke(t52044, NM(384), SITE(32869), t52045, uint32_t(1)); }); })) - (M_PI / 2.0)); double big3_26316 = (num(f3_26313) / 444.0); double near11_26317 = M_PI;
if (less(get(L2_26308, NM(292), SITE(32870)), Value(0.02), 1)) {
{
Value el2_26323 = f3102(get(w_26305, NM(72), SITE(32871))); double px3_26324 = (truthy(get(get(E2_26304, NM(92), SITE(32874)), NM(40), SITE(32875))) ? Jmin((M_PI * 0.99), (((num(right_26310) - num(get(box10_26309, NM(0), SITE(32872)))) / 2.0) / num(f3_26313))) : std::atan((((num(right_26310) - num(get(box10_26309, NM(0), SITE(32873)))) / 2.0) / num(f3_26313)))); double top2_26325 = std::atan(((num(yh_26311) - num(get(box10_26309, NM(33), SITE(32876)))) / num(f3_26313)));
if (truthy(el2_26323)) {
{
double X02_26326 = ({ double t52046 = Jmod((Jmod(((view10_26315 - px3_26324) / G.TAU45_2459), 1.0) + 1.0), 1.0); (t52046 * G.NW_2473); }); double W6_26327 = ({ double t52047 = ((2.0 * px3_26324) / G.TAU45_2459); (t52047 * G.NW_2473); }); double y02_26328 = Jmax(0.0, ((0.5 - (top2_26325 / 2.2)) * G.NH_2474)); double y12_26329 = (0.5 * G.NH_2474); double one7_26330 = Jmin(W6_26327, (G.NW_2473 - X02_26326)); double cut3_26331 = ((one7_26330 / W6_26327) * (num(right_26310) - num(get(box10_26309, NM(0), SITE(32877)))));
(void)({ const double t52048 = (0.8 * num(get(L2_26308, NM(292), SITE(32878)))); set(c2_26307, NM(151), Value(t52048), SITE(32879)); t52048; });
(void)({ const Value t52049 = TX(283); set(c2_26307, NM(273), t52049, SITE(32880)); t52049; });
(void)({ const bool t52050 = true; set(c2_26307, NM(1161), Value(t52050), SITE(32881)); t52050; });
(void)({ const Value t52051 = c2_26307; ({ const Value t52052[] = {el2_26323, Value(X02_26326), Value(y02_26328), Value(one7_26330), Value((y12_26329 - y02_26328)), get(box10_26309, NM(0), SITE(32882)), get(box10_26309, NM(33), SITE(32883)), Value(cut3_26331), Value((num(yh_26311) - num(get(box10_26309, NM(33), SITE(32884)))))}; invoke(t52051, NM(152), SITE(32885), t52052, uint32_t(9)); }); });
if ((one7_26330 < (W6_26327 - 0.01))) {
(void)({ const Value t52053 = c2_26307; ({ const Value t52054[] = {el2_26323, Value(0.0), Value(y02_26328), Value((W6_26327 - one7_26330)), Value((y12_26329 - y02_26328)), add(get(box10_26309, NM(0), SITE(32886)), Value(cut3_26331)), get(box10_26309, NM(33), SITE(32887)), Value(((num(right_26310) - num(get(box10_26309, NM(0), SITE(32888)))) - cut3_26331)), Value((num(yh_26311) - num(get(box10_26309, NM(33), SITE(32889)))))}; invoke(t52053, NM(152), SITE(32890), t52054, uint32_t(9)); }); });
}
(void)({ const double t52055 = 1.0; set(c2_26307, NM(151), Value(t52055), SITE(32891)); t52055; });
(void)({ const Value t52056 = TX(98); set(c2_26307, NM(273), t52056, SITE(32892)); t52056; });
}
}
}
}
{
double sway_26332 = ({ double t52059 = ({ double t52057 = ((num(get(get(E2_26304, NM(92), SITE(32893)), NM(93), SITE(32894))) / 24.0) / 27.3); (t52057 * G.TAU45_2459); }); (t52059 + (6.0 * num(({ const Value t52058[] = {get(w_26305, NM(72), SITE(32895)), Value(1.0)}; call(G.hash_29, undefined, t52058, uint32_t(2)); })))); }); double az_26333 = (f3105((near11_26317 + (0.06 * std::sin(sway_26332))), MISSING, view10_26315) - 0.1); double el2_26334 = (0.245 + (0.035 * std::cos(sway_26332))); Value p_26335 = ({ const Value t52060[] = {Value(az_26333), Value(el2_26334)}; call(turn4_26312, undefined, t52060, uint32_t(2)); }); double r_26336 = (19.0 * big3_26316);
if (truthy(p_26335)) {
{
Value sun_26337 = get(get(E2_26304, NM(287), SITE(32896)), NM(222), SITE(32897)); Value li_26338 = f3097(made(SHAPE(481), {made(SHAPE(482), {({ Obj* t52061 = object(2); copyInto(t52061, sun_26337); t52061->put(NM(293), Value((view10_26315 + (1.35 * std::atan((1.5 * ({ double t52064 = (num(get(sun_26337, NM(293), SITE(32898))) - view10_26315); (t52064 - ({ double t52063 = G.TAU45_2459; (t52063 * Jround(({ double t52062 = (num(get(sun_26337, NM(293), SITE(32899))) - view10_26315); (t52062 / G.TAU45_2459); }))); })); }))))))); Value{t52061}; })})}), az_26333, el2_26334, undefined);
(void)({ const double t52065 = Jmax(0.2, num(element(li_26338, 1.0))); put(li_26338, Value(1.0), Value(t52065)); t52065; });
(void)({ Value t52068 = glue({TX(2018), Value(Jround((r_26336 * 4.0))), TX(470), ({ const Value t52066 = element(li_26338, 0.0); ({ const Value t52067[] = {Value(2.0)}; invoke(t52066, NM(145), SITE(32900), t52067, uint32_t(1)); }); }), TX(470), element(li_26338, 1.0)}); Value t52069 = element(p_26335, 0.0); Value t52070 = element(p_26335, 1.0); f3096(E2_26304, t52068, t52069, t52070, (56.0 * big3_26316), (56.0 * big3_26316), 1.0, Value(function(w3106, "", 1, {Value(r_26336), li_26338}, 2))); });
}
}
}
Value C3_26319 = f3094(w_26305, s2_26306);
if (truthy(C3_26319)) {
{
double az_26341 = f3105((near11_26317 + ({ double t52071 = (less(f3107(2.0, C3_26319), Value(0.5), 0) ? (-1.0) : 1.0); (t52071 * (0.5 + (0.4 * num(f3107(3.0, C3_26319))))); })), MISSING, view10_26315); double el2_26342 = (0.2 + (0.14 * num(f3107(4.0, C3_26319)))); Value p_26343 = ({ const Value t52072[] = {Value(az_26341), Value(el2_26342)}; call(turn4_26312, undefined, t52072, uint32_t(2)); }); Value q2_26344 = ({ const Value t52073[] = {get(get(get(E2_26304, NM(287), SITE(32901)), NM(222), SITE(32902)), NM(293), SITE(32903)), get(get(get(E2_26304, NM(287), SITE(32904)), NM(222), SITE(32905)), NM(290), SITE(32906))}; call(turn4_26312, undefined, t52073, uint32_t(2)); }); const Value t52074 = listOf(f3097(E2_26304, az_26341, el2_26342, undefined)); Value a2_26345 = element(t52074, 0.0);
if (truthy(p_26343)) {
{
Value away3_26347 = (truthy(q2_26344) ? Value(({ double t52077 = ({ Value t52075 = element(p_26343, 1.0); (num(t52075) - num(element(q2_26344, 1.0))); }); std::atan2(t52077, ({ Value t52076 = element(p_26343, 0.0); (num(t52076) - num(element(q2_26344, 0.0))); })); })) : add(a2_26345, Value(M_PI)));
(void)({ const Value t52078 = c2_26307; invoke(t52078, NM(54), SITE(32907), nullptr, uint32_t(0)); });
(void)({ const Value t52079 = c2_26307; ({ const Value t52080[] = {element(p_26343, 0.0), element(p_26343, 1.0)}; invoke(t52079, NM(153), SITE(32908), t52080, uint32_t(2)); }); });
(void)({ const Value t52081 = c2_26307; ({ const Value t52082[] = {away3_26347}; invoke(t52081, NM(526), SITE(32909), t52082, uint32_t(1)); }); });
double W6_26348 = ((110.0 + (70.0 * num(f3107(5.0, C3_26319)))) * big3_26316);
(void)({ const Value t52084 = ({ const Value t52083[] = {Value(0.7), Value(1.0), get(L2_26308, NM(292), SITE(32910))}; call(G.mix_26, undefined, t52083, uint32_t(3)); }); set(c2_26307, NM(151), t52084, SITE(32911)); t52084; });
if (less(f3107(6.0, C3_26319), Value(0.5), 0)) {
(void)({ const Value t52085 = c2_26307; ({ const Value t52086[] = {Value(1.0), Value((-1.0))}; invoke(t52085, NM(128), SITE(32912), t52086, uint32_t(2)); }); });
}
(void)f3100(c2_26307, W6_26348);
(void)({ const Value t52087 = c2_26307; invoke(t52087, NM(61), SITE(32913), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3108(E2_26304, view10_26315, turn4_26312, big3_26316);
return undefined;
}
Value w3104(const Call& c) { (void)c;  return Value(f3104(c[0])); }
// run9 88931
Value f3241(Value f3_27432, Value N8_27400, Value ok2_27418) { 
Value l_27433 = Value(array());
{ double i_27434 = 0.0;
for (; less(Value(i_27434), N8_27400, 2); (i_27434 = (i_27434 + 1.0))) {
{
if ((less(Value(i_27434), N8_27400, 0) && less(element(ok2_27418, i_27434), Value(0.5), 1))) {
(void)({ const Value t54515 = l_27433; ({ const Value t54516[] = {Value(i_27434)}; invoke(t54515, NM(5), SITE(34383), t54516, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_27433, SITE(34384)), Value(2.0), 1)) {
(void)({ const Value t54517[] = {l_27433}; call(f3_27432, undefined, t54517, uint32_t(1)); });
}
(void)(l_27433 = Value(array()));
}
}
}
} }
return undefined;
}
// wood4 88992
Value f3249(double e_27512, Value W__27489, Value world_27479) { 
Value v_27513 = ({ const Value t54734 = W__27489; ({ const Value t54735[] = {Value(e_27512)}; invoke(t54734, NM(147), SITE(34498), t54735, uint32_t(1)); }); });
if (({ Value t54736 = v_27513; equal(t54736, ({ 0.0; undefined; })); })) {
(void)({ const Value t54737 = W__27489; ({ const Value t54738[] = {Value(e_27512), (v_27513 = ({ const Value t54739 = world_27479; ({ const Value t54740[] = {Value((e_27512 * 160.0)), Value(function(w3250, "", 1, {}, 2))}; invoke(t54739, NM(266), SITE(34499), t54740, uint32_t(2)); }); }))}; invoke(t54737, NM(150), SITE(34500), t54738, uint32_t(2)); }); });
}
return v_27513;
}
// flag2 91087
Value f3435(Value K_28892, Value P14_28893, double a2_28894, double h4_28895, Value q2_28896, Value t_28897, Value seed2_28898) { Globals& G = *now_; if (missing(seed2_28898)) seed2_28898 = Value(0.0); 
Value f3_28899 = ({ const Value t58260[] = {K_28892}; call(G.near6_1913, undefined, t58260, uint32_t(1)); }); double sw_28900 = ({ double t58262 = (0.12 * std::sin(num(add(Value(((num(get(K_28892, NM(94), SITE(36194))) * 2.1) + (a2_28894 * 1.7))), seed2_28898)))); (t58262 + (num(({ const Value t58261 = get(get(K_28892, NM(91), SITE(36195)), NM(237), SITE(36196)); truthy(t58261) ? t58261 : Value(0.0); })) * 0.012)); });
(void)({ const Value t58263 = P14_28893; ({ const Value t58264[] = {listed({listed({listed({Value(a2_28894), Value(0.0)}), listed({Value(a2_28894), Value(h4_28895)}), listed({Value((a2_28894 + 0.62)), Value(h4_28895)})})}), ({ const Value t58265[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_28899, undefined, t58265, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P14_28893, NM(191), SITE(36197))))))}; invoke(t58263, NM(205), SITE(36198), t58264, uint32_t(3)); }); });
(void)({ const Value t58266 = P14_28893; ({ const Value t58267[] = {listed({listed({Value((a2_28894 + 0.02)), Value((h4_28895 - 0.02))}), listed({Value((a2_28894 + 0.6)), Value((h4_28895 - 0.02))}), listed({Value(((a2_28894 + 0.62) + sw_28900)), Value((h4_28895 * 0.56))}), listed({Value(((a2_28894 + 0.58) + (sw_28900 * 1.7))), Value((h4_28895 * 0.24))}), listed({Value((a2_28894 + 0.03)), Value((h4_28895 * 0.24))})}), ({ const Value t58268[] = {q2_28896}; call(f3_28899, undefined, t58268, uint32_t(1)); })}; invoke(t58266, NM(203), SITE(36199), t58267, uint32_t(2)); }); });
if (truthy(t_28897)) {
(void)({ const Value t58269[] = {K_28892, P14_28893, t_28897, Value(((a2_28894 + 0.32) + (sw_28900 * 0.5))), Value((h4_28895 * 0.96)), Value(Jmin(0.44, ((h4_28895 * 0.68) / num(lengthOf(({ Arr* t58270 = array(1); spread(t58270, t_28897); Value{t58270}; }), SITE(36200)))))), ({ const Value t58271 = K_28892; ({ const Value t58272[] = {({ const Value t58273 = K_28892; ({ const Value t58274[] = {({ const Value t58275 = get(K_28892, NM(190), SITE(36201)); ({ const Value t58276[] = {(less(({ Value t58278 = ({ Value t58277 = element(q2_28896, 0.0); add(t58277, element(q2_28896, 1.0)); }); add(t58278, element(q2_28896, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE23_2619)}; invoke(t58275, NM(229), SITE(36202), t58276, uint32_t(1)); }); }), get(get(K_28892, NM(190), SITE(36203)), NM(62), SITE(36204)), Value(0.1)}; invoke(t58273, NM(189), SITE(36205), t58274, uint32_t(3)); }); })}; invoke(t58271, NM(188), SITE(36206), t58272, uint32_t(1)); }); })}; call(G.down2_2638, undefined, t58269, uint32_t(7)); });
}
return undefined;
}
// bf 98199
double f3602(Value y_30152, Box* B8_30124, Value o_30139, Value r4_30133, Value rise_30140, Value back4_30141) { Globals& G = *now_; 
return ({ double t61287 = (num(B8_30124->v) - num(o_30139)); (t61287 + (num(({ const Value t61286[] = {Value(((num(y_30152) - num(get(r4_30133, NM(598), SITE(38230)))) / num(rise_30140)))}; call(G.clamp_25, undefined, t61286, uint32_t(1)); })) * num(back4_30141))); });
}
Value w3602(const Call& c) { (void)c; Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_30139 = c.fn->held_()[1]; const Value r4_30133 = c.fn->held_()[2]; const Value rise_30140 = c.fn->held_()[3]; const Value back4_30141 = c.fn->held_()[4]; return Value(f3602(c[0], B8_30124, o_30139, r4_30133, rise_30140, back4_30141)); }
// round13 98444
double f3675(Value p_30465, Value q2_30466) { 
return (((!truthy(get(p_30465, NM(81), SITE(38509))) || !truthy(get(q2_30466, NM(81), SITE(38510)))) || (!equal(get(get(p_30465, NM(81), SITE(38511)), NM(9), SITE(38512)), TX(1711)) && !equal(get(get(q2_30466, NM(81), SITE(38513)), NM(9), SITE(38514)), TX(1711)))) ? 0.0 : (0.25 * ({ Value t61628 = get(get(p_30465, NM(81), SITE(38505)), NM(827), SITE(38506)); Jmin(num(t61628), num(get(get(q2_30466, NM(81), SITE(38507)), NM(827), SITE(38508)))); })));
}
// lamps 99054
double f3749(Value x_30944, double X_30945, Value Y_30946, Value H5_30947, Value q2_30948) { Globals& G = *now_; 
double W6_30949 = Jround((num(H5_30947) * 0.37)); double s2_30950 = (num(H5_30947) / 7.3); double r_30951 = (s2_30950 * 0.36); Value a2_30952 = ({ const Value t62185 = get(q2_30948, NM(544), SITE(38938)); truthy(t62185) ? t62185 : Value(0.0); }); double cx_30954 = (X_30945 + (W6_30949 / 2.0)); double d_30955 = (W6_30949 * 0.235); Value on13_30956 = TX(2252); Value M6_30957 = get(q2_30948, NM(1661), SITE(38939)); Value T4_30958 = get(q2_30948, NM(1662), SITE(38940));
(void)({ const Value t62186 = TX(2253); set(x_30944, NM(49), t62186, SITE(38941)); t62186; });
(void)({ const Value t62187 = TX(2254); set(x_30944, NM(131), t62187, SITE(38942)); t62187; });
(void)({ const double t62188 = 1.0; set(x_30944, NM(135), Value(t62188), SITE(38943)); t62188; });
(void)({ const Value t62189 = x_30944; invoke(t62189, NM(132), SITE(38944), nullptr, uint32_t(0)); });
(void)({ const Value t62190 = x_30944; ({ const Value t62191[] = {Value((X_30945 + 0.5)), add(Y_30946, Value(0.5)), Value(W6_30949), H5_30947, Value(5.0)}; invoke(t62190, NM(1468), SITE(38945), t62191, uint32_t(5)); }); });
(void)({ const Value t62192 = x_30944; invoke(t62192, NM(134), SITE(38946), nullptr, uint32_t(0)); });
(void)({ const Value t62193 = x_30944; invoke(t62193, NM(136), SITE(38947), nullptr, uint32_t(0)); });
(void)({ const Value t62194 = TX(2255); set(x_30944, NM(49), t62194, SITE(38948)); t62194; });
(void)({ const Value t62195 = x_30944; ({ const Value t62196[] = {Value((cx_30954 - 0.5)), add(Y_30946, Value(6.0)), Value(1.0), Value((num(H5_30947) - 12.0))}; invoke(t62195, NM(235), SITE(38949), t62196, uint32_t(4)); }); });

for (Walk t62197(listed({listed({Value((-d_30955)), T4_30958}), listed({Value(d_30955), M6_30957})})); t62197.next();) { const Value t62198 = listOf(t62197.now()); Value e_30967 = element(t62198, 0.0); Value l_30968 = element(t62198, 1.0);
{
(void)({ Value t62202 = add(Value(cx_30954), e_30967); Value t62203 = f3750(Value(0.0), Y_30946, s2_30950); f3751(t62202, t62203, Value(!!truthy(({ Value t62200; t62200 = ({ const Value t62201 = l_30968; if (t62201.none()) goto L62199; get(t62201, NM(1663), SITE(38950)); }); L62199: t62200; }))), on13_30956, 0.86, x_30944, r_30951); });
(void)({ Value t62207 = add(Value(cx_30954), e_30967); Value t62208 = f3750(Value(1.0), Y_30946, s2_30950); f3751(t62207, t62208, Value(!!truthy(({ Value t62205; t62205 = ({ const Value t62206 = l_30968; if (t62206.none()) goto L62204; get(t62206, NM(1459), SITE(38951)); }); L62204: t62205; }))), on13_30956, 0.86, x_30944, r_30951); });
{ double i_30969 = 0.0;
for (; (i_30969 < 3.0); (i_30969 = (i_30969 + 1.0))) {
(void)({ Value t62212 = add(Value(cx_30954), e_30967); Value t62213 = f3750(Value((i_30969 + 2.0)), Y_30946, s2_30950); Value t62214 = ({ const Value t62211 = ({ const bool t62210 = less(e_30967, Value(0.0), 1); t62210 ? Value(t62210) : T4_30958; }); !truthy(t62211) ? t62211 : Value((truthy(get(q2_30948, NM(1664), SITE(38952))) ? equal(a2_30952, Value(3.0)) : equal(a2_30952, Value((i_30969 + 1.0))))); }); f3751(t62212, t62213, t62214, get(G.C_113, NM(58), SITE(38953)), MISSING, x_30944, r_30951); });
} }
(void)({ Value t62215 = add(Value(cx_30954), e_30967); Value t62216 = f3750(Value(5.0), Y_30946, s2_30950); f3751(t62215, t62216, Value((less(a2_30952, Value(4.0), 3) && (less(e_30967, Value(0.0), 0) ? !!truthy(T4_30958) : !truthy(get(M6_30957, NM(454), SITE(38954)))))), TX(2256), MISSING, x_30944, r_30951); });
(void)({ Value t62220 = add(Value(cx_30954), e_30967); Value t62221 = f3750(Value(6.0), Y_30946, s2_30950); bool t62222 = !!truthy(({ Value t62218; t62218 = ({ const Value t62219 = l_30968; if (t62219.none()) goto L62217; get(t62219, NM(454), SITE(38955)); }); L62217: t62218; })); f3751(t62220, t62221, Value(t62222), get(G.C_113, NM(1067), SITE(38956)), MISSING, x_30944, r_30951); });
}
}
if (truthy(get(q2_30948, NM(361), SITE(38957)))) {
{
(void)({ const Value t62223 = TX(32); set(x_30944, NM(52), t62223, SITE(38958)); t62223; });
(void)({ const Value t62224 = TX(2257); set(x_30944, NM(1665), t62224, SITE(38959)); t62224; });
for (Walk t62225(({ Arr* t62227 = array(3); t62227->push(listed({Value(0.0), TX(2258), get(M6_30957, NM(1663), SITE(38960))})); t62227->push(listed({Value(1.0), TX(2259), get(M6_30957, NM(1459), SITE(38961))})); spread(t62227, (truthy(get(M6_30957, NM(454), SITE(38962))) ? listed({listed({Value(6.0), TX(2260), Value(1.0)})}) : Value(array()))); Value{t62227}; })); t62225.next();) { const Value t62226 = listOf(t62225.now()); Value i_30970 = element(t62226, 0.0); Value s22_30971 = element(t62226, 1.0); Value lit6_30972 = element(t62226, 2.0);
{
(void)({ const Value t62229 = ({ const Value t62228[] = {Value(13.0), Value(600.0)}; call(G.F_114, undefined, t62228, uint32_t(2)); }); set(x_30944, NM(48), t62229, SITE(38963)); t62229; });
(void)({ const double t62230 = 3.0; set(x_30944, NM(135), Value(t62230), SITE(38964)); t62230; });
(void)({ const Value t62231 = TX(70); set(x_30944, NM(129), t62231, SITE(38965)); t62231; });
(void)({ const Value t62232 = TX(2261); set(x_30944, NM(131), t62232, SITE(38966)); t62232; });
(void)({ const Value t62233 = x_30944; ({ const Value t62234[] = {s22_30971, Value((X_30945 - 7.0)), f3750(i_30970, Y_30946, s2_30950)}; invoke(t62233, NM(1666), SITE(38967), t62234, uint32_t(3)); }); });
(void)({ const Value t62235 = (equal(i_30970, Value(6.0)) ? get(G.C_113, NM(1067), SITE(38968)) : (truthy(lit6_30972) ? TX(2252) : get(G.C_113, NM(59), SITE(38969)))); set(x_30944, NM(49), t62235, SITE(38970)); t62235; });
(void)({ const Value t62236 = x_30944; ({ const Value t62237[] = {s22_30971, Value((X_30945 - 7.0)), f3750(i_30970, Y_30946, s2_30950)}; invoke(t62236, NM(53), SITE(38971), t62237, uint32_t(3)); }); });
}
}
(void)({ const Value t62238 = TX(35); set(x_30944, NM(52), t62238, SITE(38972)); t62238; });
(void)({ const Value t62239 = TX(2262); set(x_30944, NM(1665), t62239, SITE(38973)); t62239; });
}
}
return W6_30949;
}
// function 102789
Value w4033(const Call& c) { (void)c;     Value p_32552 = c[0]; 
return element(p_32552, 1.0);
}
// function 102913
Value w4047(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32603 = c.fn->held_()[0]; const Value v_32604 = c.fn->held_()[1]; const double at11_32608 = num(c.fn->held_()[2]);   
(void)({ const Value t64904[] = {P14_32603, Value((num(element(v_32604, 1.0)) * 0.47)), add(element(v_32604, 0.0), Value(7.0)), Value(0.9), Value(0.3)}; call(G.seat_3173, undefined, t64904, uint32_t(5)); });
(void)f4025(P14_32603, Value(at11_32608), ({ const Value t64905[] = {element(v_32604, 0.0), element(v_32604, 2.0), Value(0.56)}; call(G.I_3160, undefined, t64905, uint32_t(3)); }), Value(0.82), 0.62);
return undefined;
}
// monowheel 107144
Value f4088(Value P14_32821, double front5_32822) { Globals& G = *now_; 
double r_32823 = 98.0; Value d_32824 = ({ const Value t65659[] = {Value((-8.5)), Value(0.0), Value(8.5), Value((2.0 * r_32823)), Value(7.5)}; call(G.bx_3162, undefined, t65659, uint32_t(5)); });
Value b_32825 = ({ const Value t65660[] = {listed({Value((-24.0)), Value(60.0), Value(8.0)}), listed({Value(24.0), Value(60.0), Value(8.0)}), listed({Value(30.0), Value(92.0), Value(12.0)}), listed({Value(26.0), Value(118.0), Value(8.0)}), listed({Value((-26.0)), Value(118.0), Value(8.0)}), listed({Value((-30.0)), Value(92.0), Value(12.0)})}; call(G.pp_3161, undefined, t65660, uint32_t(6)); });
if (!truthy(get(get(P14_32821, NM(80), SITE(40676)), NM(514), SITE(40677)))) {
{
Value c2_32826 = listed({Value(70.0), Value(84.0), Value(96.0)});
(void)({ const Value t65661 = P14_32821; ({ const Value t65662[] = {TX(2351), Value(11.0), listed({Value(44.0), Value(48.0), Value(54.0)}), Value(1.0)}; invoke(t65661, NM(1709), SITE(40678), t65662, uint32_t(4)); }); });
(void)({ const Value t65663 = P14_32821; ({ const Value t65664[] = {({ const Value t65665[] = {Value(19.0), Value(44.0), Value(32.0), Value(54.0), Value(3.0)}; call(G.bx_3162, undefined, t65665, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t65663, NM(169), SITE(40679), t65664, uint32_t(2)); }); });
(void)({ const Value t65666 = P14_32821; ({ const Value t65667[] = {({ const Value t65668[] = {listed({Value(10.0), Value(106.0), Value(3.0)}), listed({Value(26.0), Value(108.0), Value(5.0)}), listed({Value(25.0), Value(142.0), Value(9.0)}), listed({Value(10.0), Value(148.0), Value(3.0)})}; call(G.pp_3161, undefined, t65668, uint32_t(4)); }), c2_32826}; invoke(t65666, NM(169), SITE(40680), t65667, uint32_t(2)); }); });
(void)({ const Value t65669 = P14_32821; ({ const Value t65670[] = {TX(2352), Value(8.0), c2_32826, Value(1.0)}; invoke(t65669, NM(1709), SITE(40681), t65670, uint32_t(4)); }); });
(void)({ const Value t65671 = P14_32821; ({ const Value t65672[] = {({ const Value t65673[] = {Value(27.0), Value(103.0), Value(4.4)}; call(G.ov_3163, undefined, t65673, uint32_t(3)); }), TX(2304)}; invoke(t65671, NM(169), SITE(40682), t65672, uint32_t(2)); }); });
}
}
(void)({ const Value t65674 = P14_32821; ({ const Value t65675[] = {b_32825, TX(1430)}; invoke(t65674, NM(154), SITE(40683), t65675, uint32_t(2)); }); });
(void)({ const Value t65676 = P14_32821; ({ const Value t65677[] = {b_32825, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3170, Value(0.45)}), listed({Value(0.5), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.28)})})}; invoke(t65676, NM(192), SITE(40684), t65677, uint32_t(4)); }); });
(void)({ const Value t65678 = P14_32821; ({ const Value t65679[] = {b_32825, Value(0.6), TX(2299), Value(0.7)}; invoke(t65678, NM(156), SITE(40685), t65679, uint32_t(4)); }); });
if (!truthy(get(get(P14_32821, NM(80), SITE(40686)), NM(514), SITE(40687)))) {
{
(void)({ const Value t65680 = P14_32821; ({ const Value t65681[] = {({ const Value t65682[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3163, undefined, t65682, uint32_t(4)); }), TX(2349)}; invoke(t65680, NM(154), SITE(40688), t65681, uint32_t(2)); }); });
if (truthy(front5_32822)) {
(void)({ const Value t65683 = P14_32821; ({ const Value t65684[] = {({ const Value t65685[] = {Value(0.0), Value(156.0), Value(11.0), Value(7.0)}; call(G.ov_3163, undefined, t65685, uint32_t(4)); }), listed({Value(20.0), Value(25.0), Value(29.0)})}; invoke(t65683, NM(154), SITE(40689), t65684, uint32_t(2)); }); });
}
(void)({ const Value t65686 = P14_32821; ({ const Value t65687[] = {({ const Value t65688[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3163, undefined, t65688, uint32_t(4)); }), Value(143.0), Value(173.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t65686, NM(192), SITE(40690), t65687, uint32_t(4)); }); });
(void)({ const Value t65689 = P14_32821; ({ const Value t65690[] = {({ const Value t65691[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3163, undefined, t65691, uint32_t(4)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t65689, NM(156), SITE(40691), t65690, uint32_t(4)); }); });
}
}
(void)({ const Value t65692 = P14_32821; ({ const Value t65693[] = {d_32824, listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t65692, NM(154), SITE(40692), t65693, uint32_t(2)); }); });
(void)({ const Value t65694 = P14_32821; ({ const Value t65695[] = {d_32824, Value((-8.5)), Value(8.5), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.3), TX(1551), Value(0.1)}), listed({Value(0.7), TX(1551), Value(0.02)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t65694, NM(1708), SITE(40693), t65695, uint32_t(4)); }); });
{ double y_32827 = 8.0;
for (; (y_32827 < 192.0); (void)(y_32827 = (y_32827 + 9.0))) {
(void)({ const Value t65697 = P14_32821; ({ const Value t65698[] = {glue({TX(2353), Value(y_32827), TX(2316), Value((y_32827 + 4.0)), TX(2354), Value(y_32827)}), Value(1.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.7)}; invoke(t65697, NM(156), SITE(40694), t65698, uint32_t(4)); }); });
} }
(void)({ const Value t65699 = P14_32821; ({ const Value t65700[] = {d_32824, Value(0.0), Value(196.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.3), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t65699, NM(192), SITE(40695), t65700, uint32_t(4)); }); });
(void)({ const Value t65701 = P14_32821; ({ const Value t65702[] = {d_32824, Value(0.7), TX(1408), Value(0.8)}; invoke(t65701, NM(156), SITE(40696), t65702, uint32_t(4)); }); });
(void)({ const Value t65703 = P14_32821; ({ const Value t65704[] = {({ const Value t65705[] = {Value(13.0), Value(80.0), Value(25.0), Value(90.0), Value(3.0)}; call(G.bx_3162, undefined, t65705, uint32_t(5)); }), TX(1408)}; invoke(t65703, NM(169), SITE(40697), t65704, uint32_t(2)); }); });
if (truthy(front5_32822)) {
(void)({ const Value t65706 = P14_32821; ({ const Value t65707[] = {TX(166), ({ const Value t65708[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3162, undefined, t65708, uint32_t(5)); })}; invoke(t65706, NM(217), SITE(40698), t65707, uint32_t(2)); }); });
} else {
(void)({ const Value t65709 = P14_32821; ({ const Value t65710[] = {TX(23), ({ const Value t65711[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3162, undefined, t65711, uint32_t(5)); })}; invoke(t65709, NM(217), SITE(40699), t65710, uint32_t(2)); }); });
}
(void)({ const Value t65712 = P14_32821; ({ const Value t65713[] = {TX(1711), ({ const Value t65714[] = {Value(16.0), Value(94.0), Value(24.0), Value(98.0), Value(1.6)}; call(G.bx_3162, undefined, t65714, uint32_t(5)); })}; invoke(t65712, NM(217), SITE(40700), t65713, uint32_t(2)); }); });
return undefined;
}
// at11 107723
Value f4093(double i_32845, Value shut3_32839, Value p_32838, Value n3_32840) { 
return (truthy(shut3_32839) ? element(p_32838, Jmod(num(add(Value(i_32845), n3_32840)), num(n3_32840))) : element(p_32838, i_32845));
}
// foot6 127614
Value f4159(Value c2_33274, Value L2_33275, Value amp_33276, Value run9_33277) { Globals& G = *now_; 
(void)(c2_33274 = Value(({ Value t66665 = c2_33274; (num(t66665) - std::floor(num(c2_33274))); })));
double u_33278 = (num(c2_33274) * 20.0); double i_33279 = Jmin(19.0, double(i32(u_33278) | i32(0.0))); double off3_33280 = (truthy(run9_33277) ? 0.33 : 0.6); double mid6_33281 = (truthy(run9_33277) ? 0.12 : 0.26); double a2_33282 = Jmin(1.0, num(amp_33276)); double t_33283 = ({ double t66667 = (num(({ const Value t66666[] = {(truthy(run9_33277) ? G.RPITCH_3838 : G.PITCH_3835), Value(i_33279), Value((u_33278 - i_33279))}; call(G.smooth2_3841, undefined, t66666, uint32_t(3)); })) * a2_33282); (t66667 * G.D5_3805); });
(void)({ const double t66668 = t_33283; put(G._f_3844, Value(2.0), Value(t66668)); t66668; });
if (less(c2_33274, Value(off3_33280), 2)) {
{
(void)f4160((num(L2_33275) * (mid6_33281 - num(c2_33274))), t_33283);
return undefined;
}
}
if (truthy(run9_33277)) {
{
double w2_33288 = ((num(c2_33274) - 0.3) * 20.0); double j2_33289 = Jmin(13.0, double(i32(w2_33288) | i32(0.0)));
(void)({ Value t66671 = G._f_3844; ({ const Value t66670 = ({ const Value t66669[] = {G.RX_3839, Value(j2_33289), Value((w2_33288 - j2_33289))}; call(G.smooth2_3841, undefined, t66669, uint32_t(3)); }); put(t66671, Value(0.0), t66670); t66670; }); });
(void)({ Value t66674 = G._f_3844; ({ const Value t66673 = ({ const Value t66672[] = {G.RY_3840, Value(j2_33289), Value((w2_33288 - j2_33289))}; call(G.smooth2_3841, undefined, t66672, uint32_t(3)); }); put(t66674, Value(1.0), t66673); t66673; }); });
return undefined;
}
}
double w_33284 = ((num(c2_33274) - 0.6) * 20.0); double j_33285 = Jmin(7.0, double(i32(w_33284) | i32(0.0)));
(void)({ double t66676 = (num(L2_33275) * (mid6_33281 - off3_33280)); f4160(t66676, ({ double t66675 = (num(element(G.PITCH_3835, 12.0)) * a2_33282); (t66675 * G.D5_3805); })); });
Value x02_33286 = element(G._f_3844, 0.0);
(void)({ double t66678 = (num(L2_33275) * mid6_33281); f4160(t66678, ({ double t66677 = (num(element(G.PITCH_3835, 0.0)) * a2_33282); (t66677 * G.D5_3805); })); });
Value x12_33287 = element(G._f_3844, 0.0);
(void)({ Value t66682 = G._f_3844; ({ const Value t66681 = add(x02_33286, Value(({ double t66680 = (num(x12_33287) - num(x02_33286)); (t66680 * num(({ const Value t66679[] = {G.SWX_3836, Value(j_33285), Value((w_33284 - j_33285))}; call(G.smooth2_3841, undefined, t66679, uint32_t(3)); }))); }))); put(t66682, Value(0.0), t66681); t66681; }); });
(void)({ Value t66687 = G._f_3844; ({ const double t66686 = ({ double t66685 = G.AN_3825; (t66685 + (({ Value t66684 = ({ const Value t66683[] = {G.SWY_3837, Value(j_33285), Value((w_33284 - j_33285))}; call(G.smooth2_3841, undefined, t66683, uint32_t(3)); }); (num(t66684) - G.AN_3825); }) * std::sqrt(a2_33282))); }); put(t66687, Value(1.0), Value(t66686)); t66686; }); });
(void)({ const double t66688 = t_33283; put(G._f_3844, Value(2.0), Value(t66688)); t66688; });
return undefined;
}
Value w4159(const Call& c) { (void)c;  return Value(f4159(c[0], c[1], c[2], c[3])); }
// idle 139315
Value w4342(const Call& c) { (void)c;   const Value free4_33862 = c.fn->held_()[0]; Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33833 = c.fn->held_()[2]; Box* ready6_33838 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_33892 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_33829 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_34192 = c[0]; Value id_34193 = c[1]; 
(void)({ const Value t68629[] = {s2_34192}; call(free4_33862, undefined, t68629, uint32_t(1)); });
Value c2_34194 = ({ const Value t68630[] = {s2_34192, id_34193}; call(own8_33837->v, undefined, t68630, uint32_t(2)); });
(void)({ const Value t68631[] = {({ const Value t68636 = ({ Value t68633; t68633 = ({ const Value t68634 = c2_34194; if (t68634.none()) goto L68632; get(t68634, NM(1818), SITE(42835)); }); L68632: t68633; }); !truthy(t68636) ? t68636 : ({ const Value t68635[] = {s2_34192, c2_34194}; call(ready6_33838->v, undefined, t68635, uint32_t(2)); }); }), TX(2769)}; call(need3_33833, undefined, t68631, uint32_t(2)); });
(void)f4257(s2_34192, c2_34194, TX(2727), stamp3_33836, note2_33829);
return undefined;
}
// newCareer 139731
Value w4376(const Call& c) { Globals& G = *now_; (void)c;     Value t68795 = c[0]; if (t68795.undef()) t68795 = Value(1.0); Value seed2_34254 = t68795; Value t68796 = c[1]; if (t68796.undef()) t68796 = Value(object()); const Value t68797 = t68796; needObject(t68797); Value t68798 = get(t68797, NM(395), SITE(43009)); if (t68798.undef()) t68798 = Value(2.0); Value level2_34255 = t68798; Value t68799 = get(t68797, NM(18), SITE(43010)); if (t68799.undef()) t68799 = TX(26); Value name_34256 = t68799; Value t68800 = get(t68797, NM(1193), SITE(43011)); if (t68800.undef()) t68800 = TX(2782); Value begin4_34257 = t68800; Value t68801 = get(t68797, NM(900), SITE(43012)); if (t68801.undef()) t68801 = ({ const Value t68802 = element(made(SHAPE(664), {Value(3600.0), Value(8000.0)}), begin4_34257); truthy(t68802) ? t68802 : Value(5000.0); }); Value start3_34258 = t68801; Value t68803 = get(t68797, NM(1763), SITE(43013)); if (t68803.undef()) t68803 = Value(5.0); Value fame_34259 = t68803; 
Value s2_34260 = made(SHAPE(665), {Value(G.VERSION_4125), seed2_34254, Value(double(i32((num(seed2_34254) * 2654435761.0)) | i32(0.0))), name_34256, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_34258, fame_34259, Value(25.0), level2_34255, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(666), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t68804(({ const Value t68806 = global(NM(2), SITE(43014)); ({ const Value t68807[] = {G.RIVALS_4186}; invoke(t68806, NM(3), SITE(43015), t68807, uint32_t(1)); }); })); t68804.next();) { const Value t68805 = listOf(t68804.now()); Value id_34264 = element(t68805, 0.0); Value r_34265 = element(t68805, 1.0);
(void)({ Value t68809 = get(s2_34260, NM(1841), SITE(43017)); ({ const Value t68808 = made(SHAPE(667), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r_34265, NM(1882), SITE(43016)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t68809, id_34264, t68808); t68808; }); });
}
Value f3_34261 = ({ const Value t68810[] = {s2_34260, G.FIRST4_4189}; call(G.shuffle_4140, undefined, t68810, uint32_t(2)); }); Value l_34262 = ({ const Value t68811[] = {s2_34260, G.LAST_4190}; call(G.shuffle_4140, undefined, t68811, uint32_t(2)); });
Box* n3_34263 = box(Value(0.0));
for (Walk t68812(({ const Value t68813 = global(NM(2), SITE(43018)); ({ const Value t68814[] = {G.CLASSES_4169}; invoke(t68813, NM(415), SITE(43019), t68814, uint32_t(1)); }); })); t68812.next();) { Value c2_34266 = t68812.now();
(void)({ Value t68818 = get(s2_34260, NM(1835), SITE(43022)); ({ const Value t68817 = ({ const Value t68815 = global(NM(126), SITE(43020)); ({ const Value t68816[] = {made(SHAPE(9), {Value(14.0)}), Value(function(w4377, "", 2, {c2_34266, Value(reinterpret_cast<uint64_t>(n3_34263), 0), f3_34261, l_34262, s2_34260}, 2))}; invoke(t68815, NM(127), SITE(43021), t68816, uint32_t(2)); }); }); put(t68818, c2_34266, t68817); t68817; }); });
}
(void)({ const Value t68821 = ({ const Value t68819 = global(NM(2), SITE(43023)); ({ const Value t68820[] = {G.CLASSES_4169}; invoke(t68819, NM(415), SITE(43024), t68820, uint32_t(1)); }); }); ({ const Value t68822[] = {Value(function(w4378, "", 1, {s2_34260}, 2))}; invoke(t68821, NM(12), SITE(43025), t68822, uint32_t(1)); }); });
(void)({ const Value t68823 = listed({f4429(s2_34260, Value(19.0), undefined), f4429(s2_34260, Value(14.0), undefined), f4429(s2_34260, Value(22.0), Value(0.2)), f4429(s2_34260, Value(9.0), Value(0.15)), f4429(s2_34260, Value(61.0), undefined)}); set(s2_34260, NM(1654), t68823, SITE(43026)); t68823; });
if (equal(begin4_34257, TX(2783))) {
{
Value c2_34272 = f4381(s2_34260, Value(19.0), Value(0.75));
(void)({ const Value t68824 = global(NM(2), SITE(43027)); ({ const Value t68825[] = {c2_34272, made(SHAPE(668), {Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(669), {TX(2784), Value(64.0)}), listed({made(SHAPE(622), {TX(744), Value(false)})})})}; invoke(t68824, NM(400), SITE(43028), t68825, uint32_t(2)); }); });
(void)({ const Value t68826 = get(s2_34260, NM(1363), SITE(43029)); ({ const Value t68827[] = {c2_34272}; invoke(t68826, NM(5), SITE(43030), t68827, uint32_t(1)); }); });
}
}
if (equal(begin4_34257, TX(2785))) {
(void)({ const Value t68828 = made(SHAPE(670), {Value(3400.0), Value(3000.0)}); set(s2_34260, NM(1851), t68828, SITE(43031)); t68828; });
}
(void)f4431(s2_34260);
(void)({ const Value t68829[] = {s2_34260, (equal(begin4_34257, TX(2783)) ? TX(2786) : (equal(begin4_34257, TX(2785)) ? TX(2787) : ({ const Value t68830[] = {s2_34260, TX(191), listed({TX(2788), TX(2789), TX(2790)})}; call(G.say2_4141, undefined, t68830, uint32_t(3)); })))}; call(G.note_4199, undefined, t68829, uint32_t(2)); });
return s2_34260;
}
// function 141508
Value w4494(const Call& c) { (void)c;   const Value e_34666 = c.fn->held_()[0];  Value k3_34675 = c[0]; 
return Value(({ Value t70296 = ({ Value t70295 = get(e_34666, NM(1969), SITE(44312)); element(t70295, double(i32(num(k3_34675)) ^ i32(1.0))); }); !equal(t70296, get(e_34666, NM(1967), SITE(44313))); }));
}
// function 141805
Value w4514(const Call& c) { (void)c;   const Value car3_34773 = c.fn->held_()[0];  Value x_34785 = c[0]; 
return Value(!equal(x_34785, car3_34773));
}
// function 141955
Value w4522(const Call& c) { (void)c;     Value x_34828 = c[0]; 
return Value(!looseEqual(get(x_34828, NM(1919), SITE(45168)), null));
}
// function 141955
Value w4523(const Call& c) { (void)c;     Value x_34829 = c[0]; 
return get(x_34829, NM(1919), SITE(45169));
}
// page 142841
Value f4595(Value p_34998, Value m3_34999, Value o_35000) { Globals& G = *now_; if (missing(o_35000)) o_35000 = Value(object()); 
const Value t71662 = listOf(element(G.PAGES_4360, m3_34999)); Value i_35001 = element(t71662, 0.0); Value coat3_35002 = element(t71662, 1.0); Value words2_35003 = element(t71662, 2.0); Value A3_35004 = element(G.ART_1119, i_35001); double S37_35005 = ({ double t71663 = (0.33 / num(lengthOf(A3_35004, SITE(45774)))); Jmin(t71663, (0.17 / num(get(A3_35004, NM(338), SITE(45775))))); }); double W6_35006 = 0.374; double H5_35007 = 0.285; double x02_35008 = 0.023; double y02_35009 = 0.3;
(void)({ const Value t71664 = p_34998; ({ const Value t71665[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3389)}; invoke(t71664, NM(97), SITE(45776), t71665, uint32_t(5)); }); });
{ double n4_35013 = 0.0;
for (; (n4_35013 < 9.0); (n4_35013 = (n4_35013 + 1.0))) {
(void)({ const Value t71667 = p_34998; ({ const Value t71668[] = {Value((0.05 + (n4_35013 * 0.04))), Value(0.607), Value(0.006), TX(2404), Value(0.0)}; invoke(t71667, NM(80), SITE(45777), t71668, uint32_t(5)); }); });
} }
(void)({ const Value t71669 = p_34998; ({ const Value t71670[] = {Value(0.21), Value(0.632), Value(0.009), TX(2464)}; invoke(t71669, NM(80), SITE(45778), t71670, uint32_t(4)); }); });
(void)({ const Value t71671 = p_34998; ({ const Value t71672[] = {Value(x02_35008), Value(y02_35009), Value(W6_35006), Value(H5_35007), Value(function(w4596, "", 1, {A3_35004, Value(x02_35008), Value(W6_35006), Value(S37_35005), Value(y02_35009), Value(H5_35007), i_35001, coat3_35002, m3_34999}, 2))}; invoke(t71671, NM(254), SITE(45779), t71672, uint32_t(5)); }); });
(void)({ const Value t71673 = p_34998; ({ const Value t71674[] = {Value(x02_35008), Value(y02_35009), Value(W6_35006), Value(H5_35007), Value(0.0), TX(3390), Value(0.0), Value(0.003)}; invoke(t71673, NM(97), SITE(45780), t71674, uint32_t(8)); }); });
(void)({ const Value t71675 = p_34998; ({ const Value t71676[] = {add(TX(3391), ({ const Value t71677 = element(G.MONTHS_4359, m3_34999); invoke(t71677, NM(1525), SITE(45781), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3392)}; invoke(t71675, NM(93), SITE(45782), t71676, uint32_t(5)); }); });
(void)({ const Value t71678 = p_34998; ({ const Value t71679[] = {words2_35003, Value(0.21), Value(0.222), Value(0.0235), TX(3393), TX(34), Value(500.0)}; invoke(t71678, NM(93), SITE(45783), t71679, uint32_t(7)); }); });
Value n3_35010 = element(G.DAYS_4361, m3_34999); double first3_35011 = Jmod(num(add(({ const Value t71682 = ({ const Value t71680[] = {({ const Value t71681 = get(o_35000, NM(368), SITE(45784)); truthy(t71681) ? t71681 : Value(2026.0); }), m3_34999, Value(1.0)}; construct(global(NM(486), SITE(45785)), t71680, uint32_t(3)); }); invoke(t71682, NM(2024), SITE(45786), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_35012 = ({ const Value t71683 = get(o_35000, NM(223), SITE(45787)); truthy(t71683) ? t71683 : Value(12.0); });
{ double d_35067 = 1.0;
for (; less(Value(d_35067), n3_35010, 2); (d_35067 = (d_35067 + 1.0))) {
{
double q2_35068 = ((d_35067 + first3_35011) - 1.0); double a2_35069 = (0.057 + (Jmod(q2_35068, 7.0) * 0.051)); double b_35070 = (0.178 - (double(i32((q2_35068 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t71685 = p_34998; ({ const Value t71686[] = {Value(toStr(Value(d_35067))), Value(a2_35069), Value(b_35070), Value(0.022), ((Jmod(q2_35068, 7.0) == 6.0) ? TX(3394) : TX(3395)), TX(34), Value(600.0)}; invoke(t71685, NM(93), SITE(45788), t71686, uint32_t(7)); }); });
if (less(Value(d_35067), t_35012, 0)) {
(void)({ const Value t71687 = p_34998; ({ const Value t71688[] = {listed({listed({Value((a2_35069 - 0.012)), Value((b_35070 - 0.001))}), listed({Value((a2_35069 + 0.012)), Value((b_35070 + 0.016))})}), TX(3396), Value(0.0025)}; invoke(t71687, NM(156), SITE(45789), t71688, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 144172
Value w4721(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35497 = c[0]; 
return ({ const Value t72739[] = {p2_35497}; call(G.silencer_3732, undefined, t72739, uint32_t(1)); });
}
// function 144196
Value w4732(const Call& c) { (void)c;     Value q2_35532 = c[0]; 
return Value((less(element(q2_35532, 0.0), Value(7.94), 0) || less(element(q2_35532, 0.0), Value(8.5), 1)));
}
// function 144526
Value w4750(const Call& c) { (void)c;     Value p2_35617 = c[0]; 
(void)({ const Value t72984 = p2_35617; ({ const Value t72985[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(3698)}; invoke(t72984, NM(97), SITE(46576), t72985, uint32_t(5)); }); });
(void)({ const Value t72986 = p2_35617; ({ const Value t72987[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(3699)}; invoke(t72986, NM(97), SITE(46577), t72987, uint32_t(5)); }); });
return undefined;
}
// function 144641
Value w4770(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35664 = c[0]; 
return ({ const Value t73168 = p2_35664; ({ const Value t73169[] = {TX(3766), G.SHEET2_4440}; invoke(t73168, NM(755), SITE(46659), t73169, uint32_t(2)); }); });
}
// function 145039
Value w4801(const Call& c) { Globals& G = *now_; (void)c;   const Value y_35752 = c.fn->held_()[0];  Value p2_35760 = c[0]; 
return ({ const Value t73372[] = {p2_35760, y_35752}; call(G.boxjack_3736, undefined, t73372, uint32_t(2)); });
}
// function 145577
Value w4846(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35950 = c[0]; 
return ({ const Value t73998[] = {p3_35950, made(SHAPE(787), {TX(3783)})}; call(G.mug_3744, undefined, t73998, uint32_t(2)); });
}
// view 147550
Value w4989(const Call& c) { Globals& G = *now_; (void)c;   const double x02_36335 = num(c.fn->held_()[0]); const double mid6_36337 = num(c.fn->held_()[1]);  Value t_36338 = c[0]; 
return (truthy(({ const Value t75225[] = {t_36338, Value(7.4), Value(10.6)}; call(G.on6_4565, undefined, t75225, uint32_t(3)); })) ? listed({Value((x02_36335 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t75221[] = {Value((mid6_36337 - 0.45)), Value(mid6_36337), ({ const Value t75222[] = {t_36338, Value(4.0), Value(5.4)}; call(G.S19_4564, undefined, t75222, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75221, uint32_t(3)); }), Value(1.15), ({ const Value t75223[] = {Value(1.12), Value(1.3), ({ const Value t75224[] = {t_36338, Value(4.0), Value(5.4)}; call(G.S19_4564, undefined, t75224, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75223, uint32_t(3)); })}));
}
// function 148244
Value w5168(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36968 = c.fn->held_()[0];  Value p2_36981 = c[0]; 
(void)({ const Value t76345 = p2_36981; ({ const Value t76346[] = {Value((-0.5)), Value(0.0), G.creeper_3723}; invoke(t76345, NM(404), SITE(48487), t76346, uint32_t(3)); }); });
(void)({ const Value t76347 = p2_36981; ({ const Value t76348[] = {Value(0.0), Value(0.1), Value(function(w5169, "", 1, {G14_36968}, 2)), Value(0.0), Value(0.72)}; invoke(t76347, NM(404), SITE(48488), t76348, uint32_t(5)); }); });
return undefined;
}
// function 148364
Value w5204(const Call& c) { (void)c;   const bool gas_37092 = truthy(c.fn->held_()[0]);  Value p2_37100 = c[0]; 
if (gas_37092) {
{
(void)({ const Value t76539 = p2_37100; ({ const Value t76540[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t76541 = p2_37100; ({ const Value t76542[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4228)}), listed({Value(0.6), TX(2502)}), listed({Value(1.0), TX(4229)})}; invoke(t76541, NM(192), SITE(48589), t76542, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t76539, NM(97), SITE(48590), t76540, uint32_t(7)); }); });
(void)({ const Value t76543 = p2_37100; ({ const Value t76544[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(3547)}; invoke(t76543, NM(97), SITE(48591), t76544, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t76545 = p2_37100; ({ const Value t76546[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(2397), Value(1.0), Value(0.015)}; invoke(t76545, NM(97), SITE(48592), t76546, uint32_t(7)); }); });
(void)({ const Value t76547 = p2_37100; ({ const Value t76548[] = {Value(0.03), Value(0.005), Value(0.03), TX(319)}; invoke(t76547, NM(80), SITE(48593), t76548, uint32_t(4)); }); });
(void)({ const Value t76549 = p2_37100; ({ const Value t76550[] = {TX(4231), Value(0.0), TX(3685), Value(0.014)}; invoke(t76549, NM(755), SITE(48594), t76550, uint32_t(4)); }); });
}
}
return undefined;
}
// at 148438
Value w5216(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37145 = c.fn->held_()[0]; const bool mix__37149 = truthy(c.fn->held_()[1]); const double mx_37148 = num(c.fn->held_()[2]); const Value d_37147 = c.fn->held_()[3]; const Value G14_37146 = c.fn->held_()[4];  Value t_37150 = c[0]; 
Value m3_37151 = ({ Value t76616 = get(c2_37145, NM(877), SITE(48641)); Value t76617 = ((mix__37149 && equal(get(c2_37145, NM(877), SITE(48642)), TX(2707))) ? listed({listed({Value(0.0), Value((mx_37148 + (num(d_37147) * 0.25))), TX(48), made(SHAPE(92), {TX(82)})})}) : listed({listed({Value(0.0), Value(mx_37148), TX(4075), made(SHAPE(92), {(mix__37149 ? TX(1107) : TX(4244))})}), listed({Value(2.2), Value(mx_37148), (mix__37149 ? TX(1091) : TX(969))}), listed({Value(3.1), Value(mx_37148), TX(3792)})})); f4697(t_37150, t76616, t76617, made(SHAPE(171), {Value((-num(d_37147)))})); });
if (equal(get(m3_37151, NM(84), SITE(48643)), TX(4075))) {
(void)({ double t76618 = (mx_37148 - (num(d_37147) * 0.5)); f4698(m3_37151, Value(t76618), get(G14_37146, NM(2040), SITE(48644)), undefined); });
}
if (equal(get(m3_37151, NM(10), SITE(48645)), TX(82))) {
{
(void)f4698(m3_37151, Value((mx_37148 - (num(d_37147) * 0.02))), Value(1.18), undefined);
}
}
return made(SHAPE(896), {made(SHAPE(897), {Value(({ Value t76621 = ({ const Value t76619[] = {t_37150, Value(0.06), Value(0.4)}; call(G.S21_4622, undefined, t76619, uint32_t(3)); }); (num(t76621) * (1.0 - num(({ const Value t76620[] = {t_37150, Value(3.3), Value(3.65)}; call(G.S21_4622, undefined, t76620, uint32_t(3)); })))); })), Value((mix__37149 ? (0.009 * std::sin((num(t_37150) * 74.0))) : 0.0)), Value(false)}), listed({m3_37151}), (((equal(get(c2_37145, NM(877), SITE(48646)), TX(2707)) && equal(get(G14_37146, NM(9), SITE(48647)), TX(2311))) && !truthy(get(G14_37146, NM(525), SITE(48648)))) ? listed({Value(function(w5217, "", 1, {}, 2))}) : Value(array())), ((mix__37149 && equal(get(c2_37145, NM(877), SITE(48651)), TX(2707))) ? listed({Value((mx_37148 + (num(d_37147) * 0.02))), Value(1.14), get(G14_37146, NM(1805), SITE(48649)), get(G14_37146, NM(2040), SITE(48650))}) : null)});
}
// choose2 148791
Value f5237(Value mem_37227, Value who4_37228, Value when_37229, Value visit3_37230, Value rnd5_37231) { Globals& G = *now_; if (missing(rnd5_37231)) rnd5_37231 = get(global(NM(39), SITE(48726)), NM(1275), SITE(48727)); 
Value l_37232 = ({ const Value t76754[] = {who4_37228, when_37229}; call(G.about_4644, undefined, t76754, uint32_t(2)); });
if (!truthy(lengthOf(l_37232, SITE(48728)))) {
return null;
}
Value fresh4_37233 = ({ const Value t76755 = l_37232; ({ const Value t76756[] = {Value(function(w5238, "", 1, {visit3_37230, mem_37227}, 2))}; invoke(t76755, NM(4), SITE(48729), t76756, uint32_t(1)); }); }); Value old2_37234 = ({ const Value t76758 = ({ Arr* t76757 = array(1); spread(t76757, l_37232); Value{t76757}; }); ({ const Value t76759[] = {Value(function(w5239, "", 2, {mem_37227}, 2))}; invoke(t76758, NM(21), SITE(48730), t76759, uint32_t(1)); }); });
Value id_37235 = (truthy(lengthOf(fresh4_37233, SITE(48732))) ? element(fresh4_37233, double(i32(({ Value t76760 = call(rnd5_37231, undefined, nullptr, uint32_t(0)); (num(t76760) * num(lengthOf(fresh4_37233, SITE(48731)))); })) | i32(0.0))) : null);
if (equal(id_37235, null)) {
return null;
}
(void)({ const Value t76761 = visit3_37230; put(mem_37227, id_37235, t76761); t76761; });
return ({ const Value t76762 = id_37235; truthy(t76762) ? t76762 : element(old2_37234, 0.0); });
}
// rust 150739
Value f5254(Value p_37331, Value G14_37332, Value much2_37333) { Globals& G = *now_; 
Value q2_37334 = ({ const Value t76907[] = {({ const Value t76908[] = {get(G14_37332, NM(78), SITE(48815))}; call(G.bodyOf_158, undefined, t76908, uint32_t(1)); })}; call(G.archOf_1120, undefined, t76907, uint32_t(1)); }); Value cx_37335 = ({ Value t76913 = get(get(G14_37332, NM(508), SITE(48816)), NM(0), SITE(48817)); add(t76913, ({ const Value t76912 = ({ Value t76910; t76910 = ({ const Value t76911 = q2_37334; if (t76911.none()) goto L76909; get(t76911, NM(193), SITE(48818)); }); L76909: t76910; }); truthy(t76912) ? t76912 : Value(0.0); })); }); Value cy_37336 = ({ Value t76919 = ({ const Value t76914 = get(get(G14_37332, NM(508), SITE(48819)), NM(33), SITE(48820)); !t76914.none() ? t76914 : get(get(G14_37332, NM(508), SITE(48821)), NM(97), SITE(48822)); }); add(t76919, ({ const Value t76918 = ({ Value t76916; t76916 = ({ const Value t76917 = q2_37334; if (t76917.none()) goto L76915; get(t76917, NM(194), SITE(48823)); }); L76915: t76916; }); truthy(t76918) ? t76918 : Value(0.0); })); }); Value R3_37337 = ({ const Value t76923 = ({ Value t76921; t76921 = ({ const Value t76922 = q2_37334; if (t76922.none()) goto L76920; get(t76922, NM(97), SITE(48824)); }); L76920: t76921; }); truthy(t76923) ? t76923 : add(get(get(G14_37332, NM(508), SITE(48825)), NM(97), SITE(48826)), Value(0.05)); }); double n1_37338 = (2.0 + Jround((num(much2_37333) * 3.0))); Value x02_37339 = add(({ Value t76924 = get(get(G14_37332, NM(508), SITE(48827)), NM(0), SITE(48828)); add(t76924, get(get(G14_37332, NM(508), SITE(48829)), NM(97), SITE(48830))); }), Value(0.2)); double x12_37340 = (({ Value t76925 = get(get(G14_37332, NM(330), SITE(48831)), NM(0), SITE(48832)); (num(t76925) - num(get(get(G14_37332, NM(330), SITE(48833)), NM(97), SITE(48834)))); }) - 0.2); Value at11_37341 = (truthy(q2_37334) ? Value(function(w5255, "", 2, {cx_37335, cy_37336}, 2)) : Value(function(w5256, "", 2, {x02_37339, Value(x12_37340), G14_37332, R3_37337}, 2)));
{ Box* n3_37346 = box(Value(0.0));
for (bool t76926 = false;; t76926 = true) { if (t76926) { n3_37346 = box(n3_37346->v); (n3_37346->v = Value((num(n3_37346->v) + 1.0)));
 } if (!less(n3_37346->v, Value(n1_37338), 0)) break;
{
Value mid6_37347 = ({ Value t76927 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t76927, n3_37346->v); }); double half5_37348 = (0.09 + ({ double t76928 = (0.11 * num(much2_37333)); (t76928 * (1.0 - (0.13 * num(n3_37346->v)))); })); double deep4_37349 = ({ double t76929 = (0.022 + (0.034 * num(much2_37333))); (t76929 * (1.0 - (0.12 * num(n3_37346->v)))); }); double N8_37350 = 14.0;
(void)({ const Value t76930 = p_37331; ({ const Value t76931[] = {f5257(1.0, N8_37350, n3_37346, at11_37341, mid6_37347, half5_37348, R3_37337, deep4_37349), TX(4256), Value(0.0)}; invoke(t76930, NM(571), SITE(48835), t76931, uint32_t(3)); }); });
(void)({ const Value t76932 = p_37331; ({ const Value t76933[] = {f5257(0.66, N8_37350, n3_37346, at11_37341, mid6_37347, half5_37348, R3_37337, deep4_37349), TX(4257), Value(0.0)}; invoke(t76932, NM(571), SITE(48836), t76933, uint32_t(3)); }); });
(void)({ const Value t76934 = p_37331; ({ const Value t76935[] = {f5257(0.3, N8_37350, n3_37346, at11_37341, mid6_37347, half5_37348, R3_37337, deep4_37349), TX(4258), Value(0.0)}; invoke(t76934, NM(571), SITE(48837), t76935, uint32_t(3)); }); });
{ double m3_37358 = 0.0;
for (; (m3_37358 < 4.0); (m3_37358 = (m3_37358 + 1.0))) {
{
const Value t76939 = listOf(({ const Value t76937[] = {add(mid6_37347, Value((((m3_37358 - 1.5) * half5_37348) * 0.62))), add(R3_37337, Value((deep4_37349 * (1.25 + (0.5 * Jmod(num(({ double t76938 = (m3_37358 * 5.0); add(Value(t76938), n3_37346->v); })), 3.0))))))}; call(at11_37341, undefined, t76937, uint32_t(2)); })); Value x_37359 = element(t76939, 0.0); Value y_37360 = element(t76939, 1.0); double r_37361 = (0.005 + (0.0035 * Jmod(num(({ double t76940 = m3_37358; add(Value(t76940), n3_37346->v); })), 3.0)));
(void)({ const Value t76941 = p_37331; ({ const Value t76942[] = {x_37359, y_37360, Value(r_37361), TX(4259), Value(0.0)}; invoke(t76941, NM(80), SITE(48838), t76942, uint32_t(5)); }); });
(void)({ const Value t76943 = p_37331; ({ const Value t76944[] = {Value((num(x_37359) - (r_37361 * 0.25))), add(y_37360, Value((r_37361 * 0.3))), Value((r_37361 * 0.6)), TX(4260), Value(0.0)}; invoke(t76943, NM(80), SITE(48839), t76944, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// clock4 151138
Value f5323(Value c2_37621, Value d_37622) { 
const Value t77429 = c2_37621; needObject(t77429); Value P14_37623 = get(t77429, NM(601), SITE(49240)); double L2_37624 = ({ Value t77430 = get(P14_37623, NM(264), SITE(49241)); (num(t77430) - num(get(P14_37623, NM(37), SITE(49242)))); }); Value m3_37625 = add(add(get(P14_37623, NM(37), SITE(49243)), Value((L2_37624 * 0.56))), Value(0.45)); double len_37626 = 5.0; double run9_37627 = 3.1;
return made(SHAPE(933), {Value(len_37626), Value(1.0), listed({m3_37625, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_37627), TX(4307), Value(1.0)})}), Value(function(w5324, "at", 1, {Value(run9_37627), d_37622}, 2))});
}
// function 151185
Value w5333(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37648 = c.fn->held_()[0]; const Value d_37647 = c.fn->held_()[1]; const Value t_37658 = c.fn->held_()[2]; const double A3_37653 = num(c.fn->held_()[3]);  Value p_37664 = c[0]; 
return ({ const Value t77466[] = {p_37664, get(P14_37648, NM(99), SITE(49270)), Value(1.3), d_37647, ({ const Value t77467[] = {t_37658, Value((A3_37653 + 0.3)), Value((A3_37653 + 1.7))}; call(G.S35_4734, undefined, t77467, uint32_t(3)); })}; call(G.ring4_4744, undefined, t77466, uint32_t(5)); });
}
// called2 156535
Value f5385(Value et_37846, Value v_37847) { Globals& G = *now_; 
Value t_37848 = get(G.host3_4947, NM(907), SITE(49877)); Value rv_37849 = get(G.S36_4966, NM(2204), SITE(49878)); Value mine4_37850 = add(get(t_37848, NM(1438), SITE(49879)), et_37846); Value b_37851 = ({ const Value t78033[] = {get(G.S36_4966, NM(78), SITE(49880))}; call(G.best_4988, undefined, t78033, uint32_t(1)); }); bool foul_37852 = less(get(t_37848, NM(1679), SITE(49881)), Value(0.0), 1); Value won_37853 = (truthy(({ Value t78039; t78039 = get(({ const Value t78040 = get(G.S36_4966, NM(2158), SITE(49884)); if (t78040.none()) goto L78038; get(t78040, NM(304), SITE(49885)); }), NM(1968), SITE(49886)); L78038: t78039; })) ? ({ const Value t78034 = G.runs3_5135; ({ const Value t78035[] = {({ const Value t78036 = G.runs3_5135; ({ const Value t78037[] = {t_37848}; invoke(t78036, NM(2210), SITE(49882), t78037, uint32_t(1)); }); })}; invoke(t78034, NM(1905), SITE(49883), t78035, uint32_t(1)); }); }) : null); Value d_37854 = (truthy(won_37853) ? Value(({ double t78041 = (truthy(get(won_37853, NM(231), SITE(49887))) ? 1.0 : (-1.0)); (t78041 * num((equal(get(won_37853, NM(1922), SITE(49889)), TX(494)) ? get(won_37853, NM(1923), SITE(49888)) : Value(0.5)))); })) : (truthy(({ const Value t78042 = rv_37849; !truthy(t78042) ? t78042 : Value(!looseEqual(get(rv_37849, NM(442), SITE(49891)), null)); })) ? Value((num(get(rv_37849, NM(442), SITE(49890))) - num(mine4_37850))) : null)); bool rec_37855 = ((!foul_37852 && !truthy(get(get(G.S36_4966, NM(304), SITE(49892)), NM(463), SITE(49893)))) && (!truthy(b_37851) || less(et_37846, get(b_37851, NM(1919), SITE(49894)), 0))); Value out7_37856 = Value(array());
if (truthy(({ const Value t78044 = ({ const bool t78043 = !foul_37852; t78043 ? Value(t78043) : won_37853; }); !truthy(t78044) ? t78044 : Value(!looseEqual(d_37854, null)); }))) {
{
if (((std::fabs(num(d_37854)) < 0.06) && !foul_37852)) {
(void)({ const Value t78045 = out7_37856; ({ const Value t78046[] = {TX(603), Value(0.1)}; invoke(t78045, NM(5), SITE(49895), t78046, uint32_t(2)); }); });
}
(void)({ const Value t78047 = out7_37856; ({ const Value t78048[] = {add((less(d_37854, Value(0.0), 1) ? TX(1387) : TX(4363)), ((std::fabs(num(d_37854)) < 0.06) ? TX(4364) : ((std::fabs(num(d_37854)) > 1.5) ? TX(3200) : TX(26)))), Value(0.12)}; invoke(t78047, NM(5), SITE(49896), t78048, uint32_t(2)); }); });
}
} else {
if ((foul_37852 && !looseEqual(d_37854, null))) {
(void)({ const Value t78049 = out7_37856; ({ const Value t78050[] = {TX(4363), Value(0.12)}; invoke(t78049, NM(5), SITE(49897), t78050, uint32_t(2)); }); });
} else {
if (!foul_37852) {
(void)({ const Value t78051 = out7_37856; ({ const Value t78052[] = {TX(4365), Value(0.15)}; invoke(t78051, NM(5), SITE(49898), t78052, uint32_t(2)); }); });
}
}
}
(void)({ const Value t78053 = out7_37856; ({ const Value t78054[] = {({ const Value t78055 = G.pa_4948; ({ const Value t78056[] = {et_37846, v_37847, Value((less(d_37854, Value(0.0), 1) || (rec_37855 && !!truthy(b_37851)))), Value((less(d_37854, Value(0.0), 0) && !truthy(({ const bool t78057 = rec_37855; !t78057 ? Value(t78057) : b_37851; }))))}; invoke(t78055, NM(2211), SITE(49899), t78056, uint32_t(4)); }); })}; invoke(t78053, NM(5), SITE(49900), t78054, uint32_t(1)); }); });
if (truthy(({ const bool t78058 = rec_37855; !t78058 ? Value(t78058) : b_37851; }))) {
(void)({ const Value t78059 = out7_37856; ({ const Value t78060[] = {Value(0.2), TX(3009)}; invoke(t78059, NM(5), SITE(49901), t78060, uint32_t(2)); }); });
}
(void)({ const Value t78061 = G.pa_4948; ({ const Value t78062[] = {Value(2.0), out7_37856}; invoke(t78061, NM(935), SITE(49902), t78062, uint32_t(2)); }); });
if (((!foul_37852 && !truthy(get(get(G.S36_4966, NM(304), SITE(49903)), NM(463), SITE(49904)))) && less(et_37846, Value((num(get(({ Value t78064 = get(({ Value t78063 = G.cars5_4944; element(t78063, get(G.S36_4966, NM(78), SITE(49905))); }), NM(1300), SITE(49906)); element(t78064, get(G.S36_4966, NM(1300), SITE(49907))); }), NM(1774), SITE(49908))) * 1.35)), 1))) {
(void)({ const Value t78065 = G.pa_4948; ({ const Value t78066[] = {Value(0.0), Value(0.3), TX(4366)}; invoke(t78065, NM(935), SITE(49909), t78066, uint32_t(3)); }); });
}
(void)({ const Value t78067 = G.stand6_4949; ({ const Value t78068[] = {TX(4367), made(SHAPE(960), {et_37846, v_37847, (foul_37852 ? null : d_37854), Value((rec_37855 && !!truthy(b_37851))), ({ Value t78070; t78070 = ({ const Value t78071 = b_37851; if (t78071.none()) goto L78069; get(t78071, NM(1919), SITE(49910)); }); L78069: t78070; }), Value(foul_37852)})}; invoke(t78067, NM(171), SITE(49911), t78068, uint32_t(2)); }); });
(void)({ const Value t78072[] = {Value(23.0), Value((truthy(({ const bool t78073 = rec_37855; !t78073 ? Value(t78073) : b_37851; })) ? 1.1 : ((looseEqual(d_37854, null) || less(d_37854, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd3_4997, undefined, t78072, uint32_t(2)); });
return undefined;
}
// pedal 156637
Value f5392(Value el2_37886, Value key7_37887) { 
Box* id_37888 = box(null);
Value set7_37889 = Value(function(w5393, "set7", 1, {key7_37887, el2_37886}, 2));

(void)({ const Value t78177 = el2_37886; ({ const Value t78178[] = {TX(4418), Value(function(w5395, "", 1, {Value(reinterpret_cast<uint64_t>(id_37888), 0), el2_37886, key7_37887, set7_37889}, 2))}; invoke(t78177, NM(2215), SITE(50027), t78178, uint32_t(2)); }); });
(void)({ const Value t78179 = el2_37886; ({ const Value t78180[] = {TX(4419), Value(function(w5396, "", 1, {Value(reinterpret_cast<uint64_t>(id_37888), 0), el2_37886, key7_37887, set7_37889}, 2))}; invoke(t78179, NM(2215), SITE(50028), t78180, uint32_t(2)); }); });
for (Walk t78181(listed({TX(4420), TX(4421), TX(4422)})); t78181.next();) { Value n3_37896 = t78181.now();
(void)({ const Value t78182 = el2_37886; ({ const Value t78183[] = {n3_37896, Value(function(w5397, "", 1, {Value(reinterpret_cast<uint64_t>(id_37888), 0), key7_37887, set7_37889, el2_37886}, 2))}; invoke(t78182, NM(2215), SITE(50029), t78183, uint32_t(2)); }); });
}
return set7_37889;
}
// function 157116
Value w5401(const Call& c) { Globals& G = *now_; (void)c;     Value k_37906 = c[0]; 
return listed({k_37906, element(get(G.S36_4966, NM(2184), SITE(50119)), k_37906)});
}
// now 25
Value w5449(const Call& c) { (void)c;      
return ({ const Value t79286 = global(NM(997), SITE(51278)); invoke(t79286, NM(907), SITE(51279), nullptr, uint32_t(0)); });
}
// lanesOf 468
Value w5525(const Call& c) { (void)c;     Value q2_38218 = c[0]; Value dir_38219 = c[1]; 
return Value(std::floor(num(add((less(dir_38219, Value(0.0), 1) ? get(q2_38218, NM(86), SITE(51789)) : get(q2_38218, NM(191), SITE(51790))), Value(0.02)))));
}
// setCar 1573
Value w5615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_38768 = c[0]; 
(void)({ const Value t81116 = ({ const Value t81115[] = {car3_38768}; call(G.channels_135, undefined, t81115, uint32_t(1)); }); set(self, NM(192), t81116, SITE(52915)); t81116; });
(void)({ const Value t81117 = Value(object()); set(self, NM(2407), t81117, SITE(52916)); t81117; });
(void)({ const Value t81118 = get(self, NM(726), SITE(52917)); invoke(t81118, NM(149), SITE(52918), nullptr, uint32_t(0)); });
(void)({ const bool t81119 = true; set(get(self, NM(81), SITE(52919)), NM(2228), Value(t81119), SITE(52920)); t81119; });
return undefined;
}
// setCar 1819
Value w5657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_38957 = c[0]; 
(void)({ const Value t81468 = car3_38957; set(self, NM(898), t81468, SITE(53210)); t81468; });
(void)({ const Value t81476 = listed({listed({TX(4721), TX(4724), Value((num(get(car3_38957, NM(1749), SITE(53211))) * 1.1)), get(G.C_113, NM(59), SITE(53212)), Value(0.0), Value(1.0), TX(4702)}), listed({TX(4722), TX(4725), get(car3_38957, NM(2165), SITE(53213)), get(G.C_113, NM(867), SITE(53214)), Value(0.0), get(G.U_107, NM(107), SITE(53215)), get(G.U_107, NM(86), SITE(53216))}), listed({TX(4723), TX(4550), Value(1.0), get(G.C_113, NM(1751), SITE(53217)), Value(0.0), Value(100.0), TX(4424)}), listed({TX(4490), TX(4726), Value(1.0), get(G.C_113, NM(510), SITE(53218)), Value(0.0), Value(100.0), TX(4424)}), (equal(get(car3_38957, NM(1884), SITE(53234)), TX(2798)) ? (truthy(get(car3_38957, NM(1414), SITE(53225))) ? listed({TX(4657), TX(4658), get(car3_38957, NM(2162), SITE(53219)), get(G.C_113, NM(1803), SITE(53220)), Value(0.0), element(get(get(G.U_107, NM(524), SITE(53221)), NM(2374), SITE(53222)), 0.0), ({ const Value t81469 = G.U_107; ({ const Value t81470[] = {TX(4212)}; invoke(t81469, NM(18), SITE(53223), t81470, uint32_t(1)); }); })}) : listed({TX(1340), TX(4727), Value(1.6), get(G.C_113, NM(1803), SITE(53224)), Value((-1.6)), Value(1.0), TX(1340)})) : listed({TX(4501), TX(4674), Value((num(get(car3_38957, NM(1803), SITE(53226))) * 1.8)), get(G.C_113, NM(1803), SITE(53227)), Value(0.0), element(get(get(G.U_107, NM(524), SITE(53228)), NM(1803), SITE(53229)), 0.0), ({ const Value t81471 = G.U_107; ({ const Value t81472[] = {TX(4501)}; invoke(t81471, NM(18), SITE(53230), t81472, uint32_t(1)); }); }), ({ const Value t81473 = element(get(get(G.U_107, NM(524), SITE(53231)), NM(1803), SITE(53232)), 2.0); truthy(t81473) ? t81473 : Value(0.0); }), ({ const Value t81474 = G.U_107; ({ const Value t81475[] = {TX(4501), Value(2.0)}; invoke(t81474, NM(2379), SITE(53233), t81475, uint32_t(2)); }); })}))}); set(self, NM(374), t81476, SITE(53235)); t81476; });
(void)({ const Value t81477 = self; invoke(t81477, NM(149), SITE(53236), nullptr, uint32_t(0)); });
(void)({ const bool t81478 = true; set(get(self, NM(81), SITE(53237)), NM(2228), Value(t81478), SITE(53238)); t81478; });
return undefined;
}
// constructor 2010
Value w5686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_39082 = c[0]; 
(void)({ const Value t81747 = ({ const Value t81746[] = {el2_39082}; construct(G.Surface_129, t81746, uint32_t(1)); }); set(self, NM(81), t81747, SITE(53454)); t81747; });
return self;
}
// live 3530
Value w5814(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_39114 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value oilP2_39113 = c.fn->held_()[2]; const Value clamp50_39112 = c.fn->held_()[3]; const Value press3_39117 = c.fn->held_()[4]; const Value fuel2_39116 = c.fn->held_()[5]; const Value clk2_39110 = c.fn->held_()[6]; const Value SANS3_39123 = c.fn->held_()[7]; const Value SOFT7_39127 = c.fn->held_()[8]; const Value U2_39121 = c.fn->held_()[9];  Value p_39981 = c[0]; Value S37_39982 = c[1]; Value D9_39983 = c[2]; Value v_39984 = c[3]; 
Value t_39985 = get(v_39984, NM(93), SITE(54781)); Value N8_39986 = TX(5273); Value hub2_39987 = TX(231);
(void)({ const Value t84015 = listed({({ const Value t84009[] = {t_39985}; call(oilT2_39114, undefined, t84009, uint32_t(1)); }), ({ const Value t84010[] = {t_39985}; call(water5_39115, undefined, t84010, uint32_t(1)); }), ({ const Value t84011[] = {t_39985}; call(oilP2_39113, undefined, t84011, uint32_t(1)); }), ({ const Value t84012[] = {({ const Value t84013[] = {t_39985, D9_39983}; call(press3_39117, undefined, t84013, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp50_39112, undefined, t84012, uint32_t(3)); }), ({ const Value t84014[] = {t_39985, D9_39983}; call(fuel2_39116, undefined, t84014, uint32_t(2)); })}); ({ const Value t84016[] = {Value(function(w5815, "", 2, {p_39981, clk2_39110, clamp50_39112, N8_39986, hub2_39987, self}, 2))}; invoke(t84015, NM(12), SITE(54782), t84016, uint32_t(1)); }); });
(void)({ const Value t84022 = listed({listed({TX(5092), ({ const Value t84017 = get(v_39984, NM(171), SITE(54783)); !truthy(t84017) ? t84017 : Value(!truthy(get(t_39985, NM(2178), SITE(54784)))); })}), listed({TX(5092), ({ const Value t84020 = ({ const Value t84018 = get(v_39984, NM(171), SITE(54785)); !truthy(t84018) ? t84018 : get(t_39985, NM(2178), SITE(54786)); }); !truthy(t84020) ? t84020 : Value(less(({ const Value t84019 = get(t_39985, NM(2419), SITE(54787)); truthy(t84019) ? t84019 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t84021 = get(v_39984, NM(171), SITE(54788)); !truthy(t84021) ? t84021 : Value(!!truthy(get(t_39985, NM(2445), SITE(54789)))); })}), listed({TX(5092), Value(!!truthy(get(t_39985, NM(522), SITE(54790))))})}); ({ const Value t84023[] = {Value(function(w5816, "", 2, {p_39981}, 2))}; invoke(t84022, NM(12), SITE(54791), t84023, uint32_t(1)); }); });
(void)f5693(p_39981, get(v_39984, NM(867), SITE(54792)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t84024 = p_39981; ({ const Value t84025[] = {get(v_39984, NM(57), SITE(54793)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t84026 = v_39984; ({ const Value t84027[] = {TX(5032), TX(5216)}; invoke(t84026, NM(196), SITE(54794), t84027, uint32_t(2)); }); }), ({ Obj* t84028 = object(2); copyInto(t84028, SANS3_39123); t84028->put(NM(2400), Value(15.0)); Value{t84028}; })}; invoke(t84024, NM(2430), SITE(54795), t84025, uint32_t(6)); }); });
for (Walk t84029(listed({listed({Value((-58.0)), ({ const Value t84031[] = {Value(((-125.0) + (250.0 * num(f5698(v_39984, f5694(D9_39983), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t84031, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t84032 = p_39981; ({ const Value t84033[] = {S37_39982, get(v_39984, NM(28), SITE(54796))}; invoke(t84032, NM(1353), SITE(54797), t84033, uint32_t(2)); }); })})})); t84029.next();) { const Value t84030 = listOf(t84029.now()); Value X_39999 = element(t84030, 0.0); Value w_40000 = element(t84030, 1.0);
{
(void)({ const Value t84034 = p_39981; ({ const Value t84035[] = {X_39999, Value(4.0), w_40000, TX(4797), Value(51.0), Value(2.8), N8_39986, Value(0.0)}; invoke(t84034, NM(522), SITE(54798), t84035, uint32_t(8)); }); });
(void)({ const Value t84036 = p_39981; ({ const Value t84037[] = {X_39999, Value(4.0), Value(9.6), hub2_39987}; invoke(t84036, NM(207), SITE(54799), t84037, uint32_t(4)); }); });
(void)({ const Value t84038 = p_39981; ({ const Value t84039[] = {X_39999, Value(4.0), Value(9.6), Value(0.9), TX(5274)}; invoke(t84038, NM(306), SITE(54800), t84039, uint32_t(5)); }); });
}
}
return undefined;
}
// live 5473
Value w5959(const Call& c) { Globals& G = *now_; (void)c;     Value p_40909 = c[0]; Value S37_40910 = c[1]; Value D9_40911 = c[2]; Value v_40912 = c[3]; 
(void)({ const Value t86060 = p_40909; ({ const Value t86061[] = {get(v_40912, NM(57), SITE(56050)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t86062 = v_40912; ({ const Value t86063[] = {TX(5517), TX(5518)}; invoke(t86062, NM(196), SITE(56051), t86063, uint32_t(2)); }); }), TX(5519), made(SHAPE(1024), {Value(18.0)})}; invoke(t86060, NM(2438), SITE(56052), t86061, uint32_t(7)); }); });
(void)({ const Value t86064 = p_40909; ({ const Value t86065[] = {get(v_40912, NM(867), SITE(56053)), Value((-31.0)), Value(60.5), Value(14.5), TX(5517), TX(5519), made(SHAPE(1025), {Value(3.0), Value(33.0)})}; invoke(t86064, NM(2438), SITE(56054), t86065, uint32_t(7)); }); });
(void)({ const Value t86066 = p_40909; ({ const Value t86067[] = {get(v_40912, NM(2439), SITE(56055)), Value((-31.0)), Value(72.8), Value(6.4), TX(5520), made(SHAPE(1026), {Value(1.0), Value(33.0)})}; invoke(t86066, NM(60), SITE(56056), t86067, uint32_t(6)); }); });
(void)({ const Value t86068 = p_40909; ({ const Value t86069[] = {Value((-44.0)), Value(0.0), ({ const Value t86070 = p_40909; ({ const Value t86071[] = {S37_40910, get(v_40912, NM(28), SITE(56057))}; invoke(t86070, NM(1353), SITE(56058), t86071, uint32_t(2)); }); }), TX(4797), Value(86.0), Value(5.6), TX(5521), Value(0.0)}; invoke(t86068, NM(522), SITE(56059), t86069, uint32_t(8)); }); });
(void)({ const Value t86072 = p_40909; ({ const Value t86073[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(4844)}; invoke(t86072, NM(207), SITE(56060), t86073, uint32_t(4)); }); });
(void)({ const Value t86074 = p_40909; ({ const Value t86075[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(5522)}; invoke(t86074, NM(306), SITE(56061), t86075, uint32_t(5)); }); });
(void)({ const Value t86076 = p_40909; ({ const Value t86077[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t86078[] = {get(v_40912, NM(93), SITE(56062)), D9_40911}; call(G.press_181, undefined, t86078, uint32_t(2)); }), TX(5521)}; invoke(t86076, NM(2436), SITE(56063), t86077, uint32_t(7)); }); });
(void)({ const Value t86079 = p_40909; ({ const Value t86080[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t86081[] = {get(v_40912, NM(93), SITE(56064))}; call(G.water_179, undefined, t86081, uint32_t(1)); }), TX(5521)}; invoke(t86079, NM(2436), SITE(56065), t86080, uint32_t(7)); }); });
(void)({ const Value t86082 = p_40909; ({ const Value t86083[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t86084[] = {get(v_40912, NM(93), SITE(56066))}; call(G.oilP_177, undefined, t86084, uint32_t(1)); }), TX(5521)}; invoke(t86082, NM(2436), SITE(56067), t86083, uint32_t(7)); }); });
return undefined;
}
// back 6164
Value w6005(const Call& c) { Globals& G = *now_; (void)c;     Value p_41194 = c[0]; Value S37_41195 = c[1]; Value D9_41196 = c[2]; 
(void)({ const Value t87090 = p_41194; ({ const Value t87091[] = {Value((-117.0)), Value((-80.0)), Value(234.0), Value(160.0), Value(9.0), TX(5710), TX(5711), Value(1.4)}; invoke(t87090, NM(204), SITE(56678), t87091, uint32_t(8)); }); });
(void)({ const Value t87092 = p_41194; ({ const Value t87093[] = {Value(0.0), Value(0.0), Value(100.0), TX(5710)}; invoke(t87092, NM(207), SITE(56679), t87093, uint32_t(4)); }); });
(void)({ const Value t87094 = p_41194; ({ const Value t87095[] = {Value(0.0), Value(0.0), Value(98.6), Value(2.0), ({ const Value t87096 = p_41194; ({ const Value t87097[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5712), TX(5713), TX(4052)}; invoke(t87096, NM(1031), SITE(56680), t87097, uint32_t(7)); }); })}; invoke(t87094, NM(306), SITE(56681), t87095, uint32_t(5)); }); });
(void)({ const Value t87098 = p_41194; ({ const Value t87099[] = {Value(0.0), Value(0.0), Value(97.0), TX(3608), TX(1433)}; invoke(t87098, NM(650), SITE(56682), t87099, uint32_t(5)); }); });
(void)({ const Value t87100 = p_41194; ({ const Value t87101[] = {S37_41195, Value(95.0), made(SHAPE(1020), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.4), Value(1.2), Value(1.0)}), listed({TX(5714), TX(5715), TX(1542)}), TX(5716)})}; invoke(t87100, NM(2431), SITE(56683), t87101, uint32_t(3)); }); });
(void)({ const Value t87102 = p_41194; ({ const Value t87103[] = {S37_41195, get(S37_41195, NM(1067), SITE(56684)), get(S37_41195, NM(252), SITE(56685)), Value(94.0), Value(3.0), TX(5716)}; invoke(t87102, NM(869), SITE(56686), t87103, uint32_t(6)); }); });
(void)({ const Value t87104 = p_41194; ({ const Value t87105[] = {S37_41195, Value(74.0), Value(12.0), TX(5714), made(SHAPE(1021), {({ Obj* t87106 = object(2); copyInto(t87106, G.DIN_190); t87106->put(NM(93), Value(0.12)); Value{t87106}; }), TX(5717)})}; invoke(t87104, NM(2432), SITE(56687), t87105, uint32_t(5)); }); });
(void)({ const Value t87107 = p_41194; ({ const Value t87108[] = {Value(0.0), Value(0.0), Value(56.0), Value(1.4), TX(5718)}; invoke(t87107, NM(306), SITE(56688), t87108, uint32_t(5)); }); });
(void)({ const Value t87109 = p_41194; ({ const Value t87110[] = {add(TX(4843), get(S37_41195, NM(2433), SITE(56689))), Value(0.0), Value(78.0), Value(7.6), TX(1529)}; invoke(t87109, NM(565), SITE(56690), t87110, uint32_t(5)); }); });
(void)({ const Value t87111 = p_41194; ({ const Value t87112[] = {(equal(get(get(D9_41196, NM(898), SITE(56691)), NM(1884), SITE(56692)), TX(2798)) ? TX(5719) : TX(4765)), Value((-34.0)), Value(62.0), Value(7.6), TX(1529), made(SHAPE(96), {Value(6.8)})}; invoke(t87111, NM(565), SITE(56693), t87112, uint32_t(6)); }); });
(void)({ const Value t87113 = p_41194; ({ const Value t87114[] = {TX(3825), Value(34.0), Value(62.0), Value(7.6), TX(1529), made(SHAPE(96), {Value(6.8)})}; invoke(t87113, NM(565), SITE(56694), t87114, uint32_t(6)); }); });
return undefined;
}
// live 6472
Value w6036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41323 = c[0]; Value S37_41324 = c[1]; Value D9_41325 = c[2]; Value v_41326 = c[3]; 
(void)({ const Value t87526 = p_41323; ({ const Value t87527[] = {get(v_41326, NM(867), SITE(56960)), Value(78.0), Value(30.5), Value(13.0), TX(5796), ({ Obj* t87528 = object(2); copyInto(t87528, G.SANS_189); t87528->put(NM(2400), Value(37.0)); Value{t87528}; })}; invoke(t87526, NM(2430), SITE(56961), t87527, uint32_t(6)); }); });
(void)({ const Value t87529 = p_41323; ({ const Value t87530[] = {get(v_41326, NM(2439), SITE(56962)), Value(78.0), Value(48.0), Value(7.6), TX(5798), made(SHAPE(1024), {Value(30.0)})}; invoke(t87529, NM(60), SITE(56963), t87530, uint32_t(6)); }); });
(void)({ const Value t87531 = p_41323; ({ const Value t87532[] = {get(v_41326, NM(57), SITE(56964)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t87533 = v_41326; ({ const Value t87534[] = {TX(5796), TX(5800)}; invoke(t87533, NM(196), SITE(56965), t87534, uint32_t(2)); }); }), ({ Obj* t87535 = object(2); copyInto(t87535, G.SANS_189); t87535->put(NM(2400), Value(24.0)); Value{t87535}; })}; invoke(t87531, NM(2430), SITE(56966), t87532, uint32_t(6)); }); });
(void)({ const Value t87536 = p_41323; ({ const Value t87537[] = {Value(78.0), Value(0.0), ({ const Value t87538 = p_41323; ({ const Value t87539[] = {get(self, NM(2067), SITE(56967)), Value(({ Value t87540 = get(v_41326, NM(1739), SITE(56968)); (num(t87540) * num(get(G.U_107, NM(107), SITE(56969)))); }))}; invoke(t87538, NM(1353), SITE(56970), t87539, uint32_t(2)); }); }), TX(4797), Value(61.0), Value(5.0), TX(4822), Value(10.0)}; invoke(t87536, NM(522), SITE(56971), t87537, uint32_t(8)); }); });
(void)({ const Value t87541 = p_41323; ({ const Value t87542[] = {Value(78.0), Value(0.0), Value(11.0), TX(4837)}; invoke(t87541, NM(207), SITE(56972), t87542, uint32_t(4)); }); });
(void)({ const Value t87543 = p_41323; ({ const Value t87544[] = {Value((-78.0)), Value(0.0), ({ const Value t87545 = p_41323; ({ const Value t87546[] = {S37_41324, get(v_41326, NM(28), SITE(56973))}; invoke(t87545, NM(1353), SITE(56974), t87546, uint32_t(2)); }); }), TX(4797), Value(61.0), Value(5.0), TX(4822), Value(10.0)}; invoke(t87543, NM(522), SITE(56975), t87544, uint32_t(8)); }); });
(void)({ const Value t87547 = p_41323; ({ const Value t87548[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(4837)}; invoke(t87547, NM(207), SITE(56976), t87548, uint32_t(4)); }); });
return undefined;
}
// pos 6923
Value w6094(const Call& c) { (void)c; Value self = c.self;    Value S37_41545 = c[0]; Value r_41546 = c[1]; Value now3_41547 = c[2]; 
const Value t88196 = listOf(({ const Value t88194 = self; ({ const Value t88195[] = {S37_41545, r_41546, now3_41547}; invoke(t88194, NM(601), SITE(57421), t88195, uint32_t(3)); }); })); Value a2_41548 = element(t88196, 0.0); Value x_41549 = element(t88196, 1.0);
return ((std::fabs(num(a2_41548)) > 0.95) ? null : listed({x_41549, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// function 6990
Value w6100(const Call& c) { (void)c;   const Value v_41574 = c.fn->held_()[0]; const Value S37_41572 = c.fn->held_()[1];  Value f3_41576 = c[0]; 
return (truthy(({ const Value t88298 = v_41574; ({ const Value t88299[] = {f3_41576}; invoke(t88298, NM(180), SITE(57487), t88299, uint32_t(1)); }); })) ? (less(f3_41576, get(S37_41572, NM(1067), SITE(57486)), 3) ? TX(5116) : TX(5920)) : Value(0.0));
}
// function 9353
Value w6221(const Call& c) { (void)c;   const Value K_42104 = c.fn->held_()[0];  Value q2_42105 = c[0]; 
return ({ const Value t89267 = K_42104; ({ const Value t89268[] = {({ const Value t89269 = K_42104; ({ const Value t89270[] = {({ const Value t89271 = get(K_42104, NM(190), SITE(58336)); ({ const Value t89272[] = {q2_42105}; invoke(t89271, NM(229), SITE(58337), t89272, uint32_t(1)); }); }), get(get(K_42104, NM(190), SITE(58338)), NM(62), SITE(58339)), Value(0.14)}; invoke(t89269, NM(189), SITE(58340), t89270, uint32_t(3)); }); })}; invoke(t89267, NM(188), SITE(58341), t89268, uint32_t(1)); }); });
}
// hi 9711
Value f6262(double X_42411, Value dx_42367, Value i0_42364, Value N8_42365, Value Y_42369) { Globals& G = *now_; 
Value u_42412 = ({ const Value t90146[] = {Value(((X_42411 / num(dx_42367)) - num(i0_42364))), Value(0.0), Value((num(N8_42365) - 1.001))}; call(G.clamp_25, undefined, t90146, uint32_t(3)); }); double j_42413 = double(i32(num(u_42412)) | i32(0.0));
return ({ const Value t90147[] = {element(Y_42369, j_42413), element(Y_42369, (j_42413 + 1.0)), Value((num(u_42412) - j_42413))}; call(G.mix_26, undefined, t90147, uint32_t(3)); });
}
// lit2 10368
Value w6314(const Call& c) { (void)c;     Value K_42682 = c[0]; Value T4_42683 = c[1]; 
const Value t90797 = K_42682; needObject(t90797); Value c2_42684 = get(t90797, NM(99), SITE(59265)); Value L2_42685 = get(t90797, NM(190), SITE(59266)); Value css11_42686 = get(t90797, NM(188), SITE(59267)); Value mixc12_42687 = get(t90797, NM(189), SITE(59268)); Value v_42688 = ({ const Value t90798 = L2_42685; ({ const Value t90799[] = {Value(0.18)}; invoke(t90798, NM(224), SITE(59269), t90799, uint32_t(1)); }); }); Value base9_42689 = get(T4_42683, NM(197), SITE(59270));
if (less(v_42688, Value(0.02), 0)) {
return T4_42683;
}
Value made4_42690 = construct(global(NM(369), SITE(59271)), nullptr, uint32_t(0)); Value mat5_42691 = Value(function(w6315, "mat5", 2, {base9_42689, made4_42690, mixc12_42687, K_42682, T4_42683, L2_42685, css11_42686, v_42688, c2_42684}, 2));
(void)({ const Value t90800 = get(base9_42689, NM(222), SITE(59272)); set(mat5_42691, NM(222), t90800, SITE(59273)); t90800; });
return ({ Obj* t90801 = object(2); copyInto(t90801, T4_42683); t90801->put(NM(197), mat5_42691); Value{t90801}; });
}
// people 10544
Value w6334(const Call& c) { (void)c;     Value K_42759 = c[0]; Value i_42760 = c[1]; Value z_42761 = c[2]; Value l_42762 = c[3]; 
if (less(get(get(K_42759, NM(190), SITE(59378)), NM(321), SITE(59379)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t90919(l_42762); t90919.next();) { const Value t90920 = listOf(t90919.now()); Value a2_42763 = element(t90920, 0.0); Value o_42764 = element(t90920, 1.0); Value t90921 = element(t90920, 2.0); if (t90921.undef()) t90921 = Value(0.0); Value e_42765 = t90921;
(void)({ const Value t90922 = K_42759; ({ const Value t90923[] = {add(get(i_42760, NM(81), SITE(59380)), a2_42763), z_42761, ({ Obj* t90924 = object(3); copyInto(t90924, ({ const Value t90925 = K_42759; ({ const Value t90926[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t90927 = get(i_42760, NM(72), SITE(59381)); add(t90927, Value((num(a2_42763) * 7.0))); }))) | i32(0.0))), e_42765))) & i32(4095.0)))}; invoke(t90925, NM(323), SITE(59382), t90926, uint32_t(1)); }); })); t90924->put(NM(85), Value((truthy(double(i32(num(a2_42763)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t90924, o_42764); Value{t90924}; })}; invoke(t90922, NM(96), SITE(59383), t90923, uint32_t(3)); }); });
}
return undefined;
}
// stationhall 10695
Value w6351(const Call& c) { Globals& G = *now_; (void)c;     Value K_42886 = c[0]; Value i_42887 = c[1]; Value T4_42888 = c[2]; 
Value P14_42889 = f89(K_42886, T4_42888, made(SHAPE(1113), {Value(1.0)})); double W6_42890 = 92.0; double H5_42891 = 24.0; Value gl_42892 = ({ const Value t91208 = K_42886; ({ const Value t91209[] = {({ const Value t91210 = K_42886; ({ const Value t91211[] = {({ const Value t91212 = K_42886; ({ const Value t91213[] = {({ const Value t91214 = get(K_42886, NM(190), SITE(59549)); ({ const Value t91215[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t91214, NM(229), SITE(59550), t91215, uint32_t(1)); }); }), get(get(K_42886, NM(190), SITE(59551)), NM(238), SITE(59552)), Value(0.3)}; invoke(t91212, NM(189), SITE(59553), t91213, uint32_t(3)); }); }), G.WARM3_262, Value((0.35 * num(({ const Value t91216 = get(K_42886, NM(190), SITE(59554)); ({ const Value t91217[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t91216, NM(171), SITE(59555), t91217, uint32_t(4)); }); }))))}; invoke(t91210, NM(189), SITE(59556), t91211, uint32_t(3)); }); }), Value(0.96)}; invoke(t91208, NM(188), SITE(59557), t91209, uint32_t(2)); }); }); Value q2_42893 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t91218 = P14_42889; ({ const Value t91219[] = {Value((-W6_42890)), Value((-2.0)), Value((2.0 * W6_42890)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t91218, NM(204), SITE(59558), t91219, uint32_t(5)); }); });
{ double e_42895 = 0.0;
for (; (e_42895 < 12.0); (e_42895 = (e_42895 + 1.0))) {
(void)({ const Value t91221 = P14_42889; ({ const Value t91222[] = {listed({listed({Value((((-W6_42890) + 4.0) + (e_42895 * 15.4))), Value(0.0)}), listed({Value((((-W6_42890) + 4.0) + (e_42895 * 15.4))), Value(2.7)}), listed({Value((((-W6_42890) + 4.7) + (e_42895 * 15.4))), Value(4.0)}), listed({Value((((-W6_42890) + 6.4) + (e_42895 * 15.4))), Value(5.0)}), listed({Value((((-W6_42890) + 8.5) + (e_42895 * 15.4))), Value(5.3)}), listed({Value((((-W6_42890) + 10.6) + (e_42895 * 15.4))), Value(5.0)}), listed({Value((((-W6_42890) + 12.3) + (e_42895 * 15.4))), Value(4.0)}), listed({Value((((-W6_42890) + 13.0) + (e_42895 * 15.4))), Value(2.7)}), listed({Value((((-W6_42890) + 13.0) + (e_42895 * 15.4))), Value(0.0)})}), ({ const Value t91223 = K_42886; ({ const Value t91224[] = {({ const Value t91225 = K_42886; ({ const Value t91226[] = {({ const Value t91227 = get(K_42886, NM(190), SITE(59559)); ({ const Value t91228[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t91227, NM(229), SITE(59560), t91228, uint32_t(1)); }); }), G.WARM3_262, Value((0.6 * num(({ const Value t91229 = get(K_42886, NM(190), SITE(59561)); ({ const Value t91230[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t91229, NM(171), SITE(59562), t91230, uint32_t(4)); }); }))))}; invoke(t91225, NM(189), SITE(59563), t91226, uint32_t(3)); }); })}; invoke(t91223, NM(188), SITE(59564), t91224, uint32_t(1)); }); })}; invoke(t91221, NM(203), SITE(59565), t91222, uint32_t(2)); }); });
} }
for (Walk t91231(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t91231.next();) { const Value t91232 = listOf(t91231.now()); Value v_42896 = element(t91232, 0.0); Value k_42897 = element(t91232, 1.0);
{
Value x_42898 = ({ const Value t91233[] = {K_42886, v_42896, Value(9.0), add(k_42897, Value((num(get(i_42887, NM(72), SITE(59566))) * 0.01))), Value((less(k_42897, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_268, undefined, t91233, uint32_t(5)); });
{ double e_42899 = 0.0;
for (; (e_42899 < 7.0); (e_42899 = (e_42899 + 1.0))) {
{
Value a2_42900 = add(x_42898, Value(((e_42899 - 3.5) * 25.0)));
if ((std::fabs(num(a2_42900)) > 330.0)) {
continue;
}
bool red_42901 = less(k_42897, Value(0.5), 0);
(void)({ const Value t91235 = P14_42889; ({ const Value t91236[] = {a2_42900, Value(5.6), Value(24.4), Value(3.9), (red_42901 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t91235, NM(204), SITE(59567), t91236, uint32_t(5)); }); });
(void)({ const Value t91237 = P14_42889; ({ const Value t91238[] = {a2_42900, Value(6.2), Value(24.4), Value(0.5), (red_42901 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t91237, NM(204), SITE(59568), t91238, uint32_t(6)); }); });
(void)({ const Value t91239 = P14_42889; ({ const Value t91240[] = {add(a2_42900, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(408), {Value(1.0)})}; invoke(t91239, NM(214), SITE(59569), t91240, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t91241 = P14_42889; ({ const Value t91242[] = {listed({listed({Value((-W6_42890)), Value(9.8)}), listed({Value((-W6_42890)), Value(15.0)}), listed({Value(((-W6_42890) + 3.0)), Value(20.0)}), listed({Value(((-W6_42890) + 8.0)), Value(H5_42891)}), listed({Value((W6_42890 - 8.0)), Value(H5_42891)}), listed({Value((W6_42890 - 3.0)), Value(20.0)}), listed({Value(W6_42890), Value(15.0)}), listed({Value(W6_42890), Value(9.8)})}), gl_42892}; invoke(t91241, NM(203), SITE(59570), t91242, uint32_t(2)); }); });
(void)({ const Value t91243 = P14_42889; ({ const Value t91244[] = {listed({listed({Value(((-W6_42890) + 6.0)), Value(H5_42891)}), listed({Value(((-W6_42890) + 9.0)), Value((H5_42891 + 3.0))}), listed({Value((W6_42890 - 9.0)), Value((H5_42891 + 3.0))}), listed({Value((W6_42890 - 6.0)), Value(H5_42891)})}), ({ const Value t91245 = P14_42889; ({ const Value t91246[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t91245, NM(209), SITE(59571), t91246, uint32_t(1)); }); })}; invoke(t91243, NM(203), SITE(59572), t91244, uint32_t(2)); }); });
Value l_42894 = Value(array());
{ double e_42902 = 0.0;
for (; (e_42902 <= 20.0); (e_42902 = (e_42902 + 1.0))) {
{
double a2_42903 = ((-W6_42890) + ((e_42902 * W6_42890) / 10.0));
(void)({ const Value t91248 = l_42894; ({ const Value t91249[] = {listed({listed({Value(a2_42903), Value(9.8)}), listed({Value(a2_42903), Value(15.4)}), listed({({ const Value t91250[] = {Value(a2_42903), Value(0.0), Value(0.02)}; call(G.mix_26, undefined, t91250, uint32_t(3)); }), Value(H5_42891)})})}; invoke(t91248, NM(5), SITE(59573), t91249, uint32_t(1)); }); });
}
} }
(void)({ const Value t91251 = l_42894; ({ const Value t91252[] = {listed({listed({Value((-W6_42890)), Value(13.0)}), listed({Value(W6_42890), Value(13.0)})}), listed({listed({Value(((-W6_42890) + 1.6)), Value(17.6)}), listed({Value((W6_42890 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W6_42890) + 5.0)), Value(21.4)}), listed({Value((W6_42890 - 5.0)), Value(21.4)})})}; invoke(t91251, NM(5), SITE(59574), t91252, uint32_t(3)); }); });
(void)({ const Value t91253 = P14_42889; ({ const Value t91254[] = {l_42894, q2_42893, Value(Jmax(1.0, (0.34 * num(get(T4_42888, NM(191), SITE(59575))))))}; invoke(t91253, NM(205), SITE(59576), t91254, uint32_t(3)); }); });
(void)({ const Value t91255 = P14_42889; ({ const Value t91256[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t91257 = K_42886; ({ const Value t91258[] = {({ const Value t91259 = K_42886; ({ const Value t91260[] = {({ const Value t91261 = K_42886; ({ const Value t91262[] = {get(i_42887, NM(74), SITE(59577)), ({ const Value t91263 = get(K_42886, NM(190), SITE(59578)); ({ const Value t91264[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t91263, NM(229), SITE(59579), t91264, uint32_t(1)); }); })}; invoke(t91261, NM(248), SITE(59580), t91262, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t91265 = get(K_42886, NM(190), SITE(59581)); ({ const Value t91266[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t91265, NM(171), SITE(59582), t91266, uint32_t(4)); }); }))))}; invoke(t91259, NM(189), SITE(59583), t91260, uint32_t(3)); }); })}; invoke(t91257, NM(188), SITE(59584), t91258, uint32_t(1)); }); })}; invoke(t91255, NM(207), SITE(59585), t91256, uint32_t(4)); }); });
(void)({ const Value t91267 = P14_42889; ({ const Value t91268[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t91269 = (num(get(get(K_42886, NM(92), SITE(59586)), NM(93), SITE(59587))) / 12.0); (t91269 * G.TAU6_260); })) * 1.4)), Value((28.6 + (std::cos(({ double t91270 = (num(get(get(K_42886, NM(92), SITE(59588)), NM(93), SITE(59589))) / 12.0); (t91270 * G.TAU6_260); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t91271 = get(get(K_42886, NM(92), SITE(59590)), NM(93), SITE(59591)); (num(t91271) * G.TAU6_260); })) * 2.1)), Value((28.6 + (std::cos(({ Value t91272 = get(get(K_42886, NM(92), SITE(59592)), NM(93), SITE(59593)); (num(t91272) * G.TAU6_260); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t91267, NM(205), SITE(59594), t91268, uint32_t(3)); }); });
(void)({ const Value t91273 = P14_42889; ({ const Value t91274[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM3_262, Value(0.22)}; invoke(t91273, NM(219), SITE(59595), t91274, uint32_t(5)); }); });
return undefined;
}
// cap 11719
Value w6424(const Call& c) { (void)c;     Value K_43383 = c[0]; Value P14_43384 = c[1]; Value l_43385 = c[2]; Value down5_43386 = c[3]; 
if (less(lengthOf(l_43385, SITE(60476)), Value(3.0), 0)) {
return undefined;
}
Value low9_43387 = Value(array());
{ double e_43388 = (num(lengthOf(l_43385, SITE(60477))) - 1.0);
for (; (e_43388 >= 0.0); (e_43388 = (e_43388 - 1.0))) {
{
(void)({ const Value t92540 = low9_43387; ({ const Value t92541[] = {listed({element(element(l_43385, e_43388), 0.0), ({ const Value t92542[] = {element(l_43385, e_43388)}; call(down5_43386, undefined, t92542, uint32_t(1)); })})}; invoke(t92540, NM(5), SITE(60478), t92541, uint32_t(1)); }); });
if (truthy(e_43388)) {
{
double a2_43389 = (num(({ Value t92543 = element(element(l_43385, e_43388), 0.0); add(t92543, element(element(l_43385, (e_43388 - 1.0)), 0.0)); })) / 2.0);
double y_43390 = (num(({ Value t92544 = element(element(l_43385, e_43388), 1.0); add(t92544, element(element(l_43385, (e_43388 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t92545 = low9_43387; ({ const Value t92546[] = {listed({Value(a2_43389), Value(Jmin((y_43390 - 3.0), ((num(({ Value t92549 = ({ const Value t92547[] = {element(l_43385, e_43388)}; call(down5_43386, undefined, t92547, uint32_t(1)); }); add(t92549, ({ const Value t92548[] = {element(l_43385, (e_43388 - 1.0))}; call(down5_43386, undefined, t92548, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t92545, NM(5), SITE(60479), t92546, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t92550 = P14_43384; ({ const Value t92551[] = {({ Arr* t92552 = array(2); spread(t92552, l_43385); spread(t92552, low9_43387); Value{t92552}; }), ({ const Value t92553 = K_43383; ({ const Value t92554[] = {({ const Value t92555 = K_43383; ({ const Value t92556[] = {get(get(K_43383, NM(190), SITE(60480)), NM(62), SITE(60481)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K_43383, NM(190), SITE(60482)), NM(223), SITE(60483))))))}; invoke(t92555, NM(189), SITE(60484), t92556, uint32_t(3)); }); })}; invoke(t92553, NM(188), SITE(60485), t92554, uint32_t(1)); }); }), Value(false)}; invoke(t92550, NM(203), SITE(60486), t92551, uint32_t(3)); }); });
return undefined;
}
// function 13181
Value w6500(const Call& c) { (void)c;     Value e_44043 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_44043) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_44043) * 0.7))), Value(2.2)})});
}
// abbey 13253
Value w6506(const Call& c) { Globals& G = *now_; (void)c;     Value K_44075 = c[0]; Value i_44076 = c[1]; Value T4_44077 = c[2]; 
Value P14_44078 = f89(K_44075, T4_44077, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t94797 = T4_44077; ({ const Value t94798[] = {Value(1.0)}; invoke(t94797, NM(97), SITE(62100), t94798, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_44079 = element(listed({(less(({ const Value t94799 = T4_44077; ({ const Value t94800[] = {Value(2.0)}; invoke(t94799, NM(97), SITE(62101), t94800, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap3_44080 = (less(({ const Value t94801 = T4_44077; ({ const Value t94802[] = {Value(3.0)}; invoke(t94801, NM(97), SITE(62102), t94802, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_434 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t94803 = P14_44078; ({ const Value t94804[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall4_44079, G.TILE_266, Value(3.0)}; invoke(t94803, NM(123), SITE(62103), t94804, uint32_t(8)); }); });
(void)({ const Value t94805 = P14_44078; ({ const Value t94806[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_44076, NM(72), SITE(62104))}; invoke(t94805, NM(214), SITE(62105), t94806, uint32_t(9)); }); });
(void)({ const Value t94807 = P14_44078; ({ const Value t94808[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall4_44079, G.TILE_266, Value(3.0)}; invoke(t94807, NM(123), SITE(62106), t94808, uint32_t(8)); }); });
(void)({ const Value t94809 = P14_44078; ({ const Value t94810[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_44076, NM(72), SITE(62107)), Value(1.0))}; invoke(t94809, NM(214), SITE(62108), t94810, uint32_t(9)); }); });
(void)({ const Value t94811 = P14_44078; ({ const Value t94812[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall4_44079, G.TILE_266, Value(0.0)}; invoke(t94811, NM(123), SITE(62109), t94812, uint32_t(8)); }); });
for (Walk t94813(listed({Value((-13.0)), Value(14.0)})); t94813.next();) { Value a2_44081 = t94813.now();
{
(void)({ const Value t94814 = P14_44078; ({ const Value t94815[] = {a2_44081, Value(0.0), Value(9.0), Value(38.0), wall4_44079}; invoke(t94814, NM(204), SITE(62110), t94815, uint32_t(5)); }); });
(void)({ const Value t94816 = P14_44078; ({ const Value t94817[] = {listed({listed({listed({Value((num(a2_44081) - 0.4)), Value(21.0)}), listed({add(a2_44081, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_44081) - 0.4)), Value(31.0)}), listed({add(a2_44081, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_44077, NM(191), SITE(62111))))))}; invoke(t94816, NM(205), SITE(62112), t94817, uint32_t(3)); }); });
(void)({ const Value t94818 = P14_44078; ({ const Value t94819[] = {listed({listed({Value((num(a2_44081) - 0.6)), Value(38.0)}), listed({Value((num(a2_44081) - 0.8)), Value(41.0)}), listed({add(a2_44081, Value(1.4)), Value(46.0)}), listed({add(a2_44081, Value(3.0)), Value(47.6)}), listed({add(a2_44081, Value(3.0)), Value(50.0)}), listed({add(a2_44081, Value(4.5)), Value(56.0)}), listed({add(a2_44081, Value(6.0)), Value(50.0)}), listed({add(a2_44081, Value(6.0)), Value(47.6)}), listed({add(a2_44081, Value(7.6)), Value(46.0)}), listed({add(a2_44081, Value(9.8)), Value(41.0)}), listed({add(a2_44081, Value(9.6)), Value(38.0)})}), cap3_44080}; invoke(t94818, NM(203), SITE(62113), t94819, uint32_t(2)); }); });
(void)({ const Value t94820 = P14_44078; ({ const Value t94821[] = {add(a2_44081, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_44076, NM(72), SITE(62114)), a2_44081), made(SHAPE(405), {Value(1.0), Value(0.5)})}; invoke(t94820, NM(214), SITE(62115), t94821, uint32_t(10)); }); });
(void)({ const Value t94822 = P14_44078; ({ const Value t94823[] = {add(a2_44081, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t94822, NM(207), SITE(62116), t94823, uint32_t(5)); }); });
}
}
(void)({ const Value t94824 = P14_44078; ({ const Value t94825[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall4_44079}; invoke(t94824, NM(203), SITE(62117), t94825, uint32_t(2)); }); });
(void)({ const Value t94826 = P14_44078; ({ const Value t94827[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t94826, NM(204), SITE(62118), t94827, uint32_t(5)); }); });
(void)({ const Value t94828 = P14_44078; ({ const Value t94829[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_44076, NM(72), SITE(62119)), made(SHAPE(405), {Value(1.0), Value(0.5)})}; invoke(t94828, NM(214), SITE(62120), t94829, uint32_t(10)); }); });
(void)({ const Value t94830 = P14_44078; ({ const Value t94831[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t94830, NM(212), SITE(62121), t94831, uint32_t(3)); }); });
(void)({ const Value t94832 = P14_44078; ({ const Value t94833[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t94832, NM(212), SITE(62122), t94833, uint32_t(3)); }); });
(void)({ const Value t94834 = P14_44078; ({ const Value t94835[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t94834, NM(212), SITE(62123), t94835, uint32_t(3)); }); });
return undefined;
}
// function 14435
Value w6616(const Call& c) { (void)c;     Value R3_44869 = c[0]; 
return Value((truthy(get(R3_44869, NM(318), SITE(63405))) ? 1.0 : 0.0));
}
// bikes 15509
Value w6683(const Call& c) { Globals& G = *now_; (void)c;     Value K_45120 = c[0]; Value q2_45121 = c[1]; Value T4_45122 = c[2]; 
Value P14_45123 = f89(K_45120, T4_45122, undefined);
(void)({ const Value t97526 = P14_45123; ({ const Value t97527[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P14_45123, NM(196), SITE(63750)), Value(1.2)}; invoke(t97526, NM(205), SITE(63751), t97527, uint32_t(3)); }); });
{ double e_45124 = 0.0;
for (; (e_45124 < 7.0); (e_45124 = (e_45124 + 1.0))) {
{
double a2_45125 = ((-3.6) + (e_45124 * 1.2));
(void)({ const Value t97529 = P14_45123; ({ const Value t97530[] = {Value((a2_45125 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t97529, NM(207), SITE(63752), t97530, uint32_t(4)); }); });
(void)({ const Value t97531 = P14_45123; ({ const Value t97532[] = {Value((a2_45125 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t97531, NM(207), SITE(63753), t97532, uint32_t(4)); }); });
(void)({ const Value t97533 = P14_45123; ({ const Value t97534[] = {listed({listed({listed({Value((a2_45125 - 0.3)), Value(0.34)}), listed({Value(a2_45125), Value(0.8)}), listed({Value((a2_45125 + 0.45)), Value(0.8)}), listed({Value((a2_45125 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_45125), Value(0.8)}), listed({Value((a2_45125 + 0.2)), Value(0.34)}), listed({Value((a2_45125 + 0.45)), Value(0.8)})})}), ({ Value t97535 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t97535, Jmod(e_45124, 3.0)); }), Value(1.2)}; invoke(t97533, NM(205), SITE(63754), t97534, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t97538 = ({ const Value t97536[] = {K_45120}; call(G.out_496, undefined, t97536, uint32_t(1)); }); !truthy(t97538) ? t97538 : ({ const Value t97537[] = {K_45120}; call(G.warm2_497, undefined, t97537, uint32_t(1)); }); }))) {
{
Value g_45126 = ({ const Value t97539[] = {K_45120, Value(60.0), Value(4.2), Value((num(({ const Value t97540 = T4_45122; ({ const Value t97541[] = {Value(1.0)}; invoke(t97540, NM(97), SITE(63755), t97541, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t97539, uint32_t(4)); });
(void)({ const Value t97542[] = {K_45120, q2_45121, ({ Value t97543 = get(q2_45121, NM(81), SITE(63756)); add(t97543, get(g_45126, NM(0), SITE(63757))); }), get(g_45126, NM(85), SITE(63758)), get(g_45126, NM(1204), SITE(63759)), Value(1.0)}; call(G.cyc_499, undefined, t97542, uint32_t(6)); });
(void)({ const Value t97544[] = {K_45120, q2_45121, Value(({ Value t97546 = ({ Value t97545 = get(q2_45121, NM(81), SITE(63760)); add(t97545, get(g_45126, NM(0), SITE(63761))); }); (num(t97546) - (num(get(g_45126, NM(85), SITE(63762))) * 3.0)); })), get(g_45126, NM(85), SITE(63763)), get(g_45126, NM(1204), SITE(63764)), Value(2.0)}; call(G.cyc_499, undefined, t97544, uint32_t(6)); });
}
}
return undefined;
}
// brassband 15645
Value w6694(const Call& c) { Globals& G = *now_; (void)c;     Value K_45194 = c[0]; Value q2_45195 = c[1]; Value T4_45196 = c[2]; 
if ((!truthy(({ const Value t97716[] = {K_45194}; call(G.out_496, undefined, t97716, uint32_t(1)); })) || !truthy(({ const Value t97717[] = {K_45194}; call(G.warm2_497, undefined, t97717, uint32_t(1)); })))) {
return undefined;
}
Value P14_45197 = f89(K_45194, T4_45196, undefined);
(void)({ const Value t97718 = P14_45197; ({ const Value t97719[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t97718, NM(204), SITE(63873), t97719, uint32_t(5)); }); });
{ double e_45198 = 0.0;
for (; (e_45198 < 7.0); (e_45198 = (e_45198 + 1.0))) {
{
double a2_45199 = ((-4.2) + (e_45198 * 1.4)); const Value t97723 = listOf(({ const Value t97721 = T4_45196; ({ const Value t97722[] = {add(get(q2_45195, NM(81), SITE(63874)), Value(a2_45199))}; invoke(t97721, NM(6), SITE(63875), t97722, uint32_t(1)); }); })); Value x_45200 = element(t97723, 0.0); Value y_45201 = element(t97723, 1.0);
(void)({ const Value t97724 = K_45194; ({ const Value t97725[] = {get(P14_45197, NM(99), SITE(63876)), x_45200, Value((num(y_45201) - (0.55 * num(get(T4_45196, NM(191), SITE(63877)))))), get(T4_45196, NM(191), SITE(63878)), ({ Obj* t97726 = object(9); copyInto(t97726, ({ const Value t97727 = K_45194; ({ const Value t97728[] = {({ Value t97729 = get(q2_45195, NM(78), SITE(63879)); add(t97729, Value(e_45198)); })}; invoke(t97727, NM(323), SITE(63880), t97728, uint32_t(1)); }); })); t97726->put(NM(102), ({ const Value t97730 = T4_45196; ({ const Value t97731[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t97730, NM(134), SITE(63881), t97731, uint32_t(1)); }); })); t97726->put(NM(103), ({ const Value t97732 = T4_45196; ({ const Value t97733[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t97732, NM(134), SITE(63882), t97733, uint32_t(1)); }); })); t97726->put(NM(105), ({ const Value t97734 = T4_45196; ({ const Value t97735[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t97734, NM(134), SITE(63883), t97735, uint32_t(1)); }); })); t97726->put(NM(115), Value(2.0)); t97726->put(NM(116), ({ const Value t97736 = T4_45196; ({ const Value t97737[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t97736, NM(134), SITE(63884), t97737, uint32_t(1)); }); })); t97726->put(NM(10), TX(606)); t97726->put(NM(195), get(T4_45196, NM(196), SITE(63885))); t97726->put(NM(94), ({ Value t97738 = get(K_45194, NM(94), SITE(63886)); add(t97738, Value(e_45198)); })); Value{t97726}; })}; invoke(t97724, NM(1452), SITE(63887), t97725, uint32_t(5)); }); });
(void)({ const Value t97739 = P14_45197; ({ const Value t97740[] = {Value((a2_45199 + 0.45)), Value(1.95), Value(((e_45198 == 3.0) ? 0.5 : 0.26)), ((e_45198 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t97739, NM(207), SITE(63888), t97740, uint32_t(4)); }); });
}
} }
{ double e_45202 = 0.0;
for (; (e_45202 < 6.0); (e_45202 = (e_45202 + 1.0))) {
(void)({ const Value t97742[] = {P14_45197, Value(((-5.0) + (e_45202 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes_500, undefined, t97742, uint32_t(9)); });
} }
return undefined;
}
// pinkpipes 15798
Value w6707(const Call& c) { Globals& G = *now_; (void)c;     Value K_45289 = c[0]; Value q2_45290 = c[1]; Value T4_45291 = c[2]; 
Value P14_45292 = f89(K_45289, T4_45291, undefined); Value l_45293 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t97970 = P14_45292; ({ const Value t97971[] = {listed({l_45293}), get(T4_45291, NM(196), SITE(64016)), Value(Jmax(3.4, (0.5 * num(get(T4_45291, NM(191), SITE(64017))))))}; invoke(t97970, NM(205), SITE(64018), t97971, uint32_t(3)); }); });
(void)({ const Value t97972 = P14_45292; ({ const Value t97973[] = {listed({l_45293}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T4_45291, NM(191), SITE(64019))))))}; invoke(t97972, NM(205), SITE(64020), t97973, uint32_t(3)); }); });
for (Walk t97974(({ const Value t97976 = l_45293; ({ const Value t97977[] = {Value(1.0), Value((-1.0))}; invoke(t97976, NM(187), SITE(64021), t97977, uint32_t(2)); }); })); t97974.next();) { const Value t97975 = listOf(t97974.now()); Value a2_45294 = element(t97975, 0.0); Value b_45295 = element(t97975, 1.0);
(void)({ const Value t97978 = P14_45292; ({ const Value t97979[] = {a2_45294, b_45295, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t97978, NM(207), SITE(64022), t97979, uint32_t(4)); }); });
}
(void)({ const Value t97980 = P14_45292; ({ const Value t97981[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t97980, NM(204), SITE(64023), t97981, uint32_t(5)); }); });
(void)({ const Value t97982 = P14_45292; ({ const Value t97983[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t97982, NM(204), SITE(64024), t97983, uint32_t(5)); }); });
{ double e_45296 = 0.0;
for (; (e_45296 < 4.0); (e_45296 = (e_45296 + 1.0))) {
{
(void)({ const Value t97985 = P14_45292; ({ const Value t97986[] = {Value(((-4.0) + (e_45296 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_45296) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t97985, NM(204), SITE(64025), t97986, uint32_t(6)); }); });
(void)({ const Value t97987 = P14_45292; ({ const Value t97988[] = {listed({listed({listed({Value(((-3.9) + (e_45296 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_45296 * 1.5))), Value(0.7)})})}), get(P14_45292, NM(196), SITE(64026)), Value(0.9)}; invoke(t97987, NM(205), SITE(64027), t97988, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t97989[] = {K_45289}; call(G.out_496, undefined, t97989, uint32_t(1)); }))) {
(void)({ const Value t97990 = K_45289; ({ const Value t97991[] = {Value((num(get(q2_45290, NM(81), SITE(64028))) - 0.6)), get(q2_45290, NM(74), SITE(64029)), made(SHAPE(1128), {TX(6102), TX(6102), Value(4.0), TX(6106), TX(608), Value(1.0)})}; invoke(t97990, NM(96), SITE(64030), t97991, uint32_t(3)); }); });
}
return undefined;
}
// function 15910
Value w6718(const Call& c) { Globals& G = *now_; (void)c;   const double R3_45355 = num(c.fn->held_()[0]);  Value __45357 = c[0]; Value e_45358 = c[1]; 
double u_45359 = ((num(e_45358) * G.TAU6_260) / 10.0);
return listed({listed({Value(((-std::cos(u_45359)) * R3_45355)), Value(((R3_45355 + 0.7) - (std::sin(u_45359) * R3_45355)))}), listed({Value((std::cos(u_45359) * R3_45355)), Value(((R3_45355 + 0.7) + (std::sin(u_45359) * R3_45355)))})});
}
// function 15956
Value w6721(const Call& c) { (void)c;     Value e_45390 = c[0]; 
return listed({listed({Value(((-num(e_45390)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_45390) * 0.8))), Value(0.05)})});
}
// function 16170
Value w6741(const Call& c) { (void)c;   const Value h4_45502 = c.fn->held_()[0];  Value s2_45503 = c[0]; 
Value l_45504 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_45505 = (0.13 + (0.07 * num(({ const Value t98622[] = {s2_45503, Value(1.0)}; call(h4_45502, undefined, t98622, uint32_t(2)); }))));
{ double i_45506 = 1.0;
for (; (i_45506 < 7.0); (i_45506 = (i_45506 + 1.0))) {
(void)({ const Value t98624 = l_45504; ({ const Value t98625[] = {listed({Value(({ double t98627 = ((-w_45505) * std::sin((M_PI * (0.16 + ((0.84 * i_45506) / 7.0))))); (t98627 * (0.8 + (0.4 * num(({ const Value t98626[] = {s2_45503, Value(i_45506)}; call(h4_45502, undefined, t98626, uint32_t(2)); }))))); })), Value((i_45506 / 7.0))})}; invoke(t98624, NM(5), SITE(64427), t98625, uint32_t(1)); }); });
} }
(void)({ const Value t98628 = l_45504; ({ const Value t98629[] = {listed({Value(0.02), Value(1.0)})}; invoke(t98628, NM(5), SITE(64428), t98629, uint32_t(1)); }); });
{ double i_45507 = 6.0;
for (; (i_45507 > 0.0); (i_45507 = (i_45507 - 1.0))) {
(void)({ const Value t98631 = l_45504; ({ const Value t98632[] = {listed({Value(({ double t98634 = (w_45505 * std::sin((M_PI * (0.16 + ((0.84 * i_45507) / 7.0))))); (t98634 * (0.8 + (0.4 * num(({ const Value t98633[] = {s2_45503, Value(i_45507), Value(2.0)}; call(h4_45502, undefined, t98633, uint32_t(3)); }))))); })), Value((i_45507 / 7.0))})}; invoke(t98631, NM(5), SITE(64429), t98632, uint32_t(1)); }); });
} }
(void)({ const Value t98635 = l_45504; ({ const Value t98636[] = {listed({Value(0.06), Value(0.0)})}; invoke(t98635, NM(5), SITE(64430), t98636, uint32_t(1)); }); });
return l_45504;
}
// function 17650
Value w6778(const Call& c) { (void)c;     Value col_45601 = c[0]; Value n3_45602 = c[1]; 
return listed({({ const Value t98732 = ({ const Value t98730 = ({ const Value t98728 = ({ Arr* t98725 = array(1); spread(t98725, ({ const Value t98727 = ({ const Value t98726[] = {Value(12.0)}; call(global(NM(126), SITE(64465)), undefined, t98726, uint32_t(1)); }); invoke(t98727, NM(415), SITE(64466), nullptr, uint32_t(0)); })); Value{t98725}; }); ({ const Value t98729[] = {Value(function(w6779, "", 1, {n3_45602}, 2))}; invoke(t98728, NM(4), SITE(64467), t98729, uint32_t(1)); }); }); ({ const Value t98731[] = {Value(function(w6780, "", 1, {}, 2))}; invoke(t98730, NM(41), SITE(64468), t98731, uint32_t(1)); }); }); ({ const Value t98733[] = {TX(26)}; invoke(t98732, NM(42), SITE(64469), t98733, uint32_t(1)); }); }), col_45601});
}
// guard 20183
Value w6987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46557 = c[0]; Value me_46558 = c[1]; 
Value T4_46559 = get(self, NM(798), SITE(66975)); Value S37_46560 = get(self, NM(616), SITE(66976));
if (({ Value t101213 = get(o_46557, NM(1599), SITE(66977)); less(t101213, get(T4_46559, NM(94), SITE(66978)), 1); })) {
return undefined;
}
Value h4_46561 = ({ const Value t101214[] = {o_46557}; call(G.halfOf_635, undefined, t101214, uint32_t(1)); }); Value a2_46562 = ({ const Value t101215 = get(T4_46559, NM(32), SITE(66979)); ({ const Value t101216[] = {get(o_46557, NM(81), SITE(66980)), ({ const Value t101217 = get(o_46557, NM(479), SITE(66981)); !t101217.none() ? t101217 : get(o_46557, NM(6), SITE(66982)); }), get(o_46557, NM(85), SITE(66983))}; invoke(t101215, NM(74), SITE(66984), t101216, uint32_t(3)); }); }); Value z_46563 = ({ const Value t101218 = S37_46560; ({ const Value t101219[] = {o_46557}; invoke(t101218, NM(74), SITE(66985), t101219, uint32_t(1)); }); }); Value e_46564 = element(({ const Value t101224 = ({ const Value t101222 = ({ const Value t101220 = S37_46560; ({ const Value t101221[] = {o_46557, Value(1.7)}; invoke(t101220, NM(947), SITE(66986), t101221, uint32_t(2)); }); }); ({ const Value t101223[] = {Value(function(w6988, "", 1, {o_46557, a2_46562, z_46563, h4_46561}, 2))}; invoke(t101222, NM(4), SITE(66987), t101223, uint32_t(1)); }); }); ({ const Value t101225[] = {Value(function(w6989, "", 2, {}, 2))}; invoke(t101224, NM(21), SITE(66988), t101225, uint32_t(1)); }); }), 0.0);
if (!truthy(e_46564)) {
return undefined;
}
if (({ Value t101226 = get(get(e_46564, NM(524), SITE(66989)), NM(2546), SITE(66990)); !equal(t101226, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t101230 = (({ double t101229 = std::fabs(({ Value t101227 = get(o_46557, NM(81), SITE(66992)); (num(t101227) - num(get(T4_46559, NM(81), SITE(66993)))); })); (t101229 < ((num(({ Value t101228 = get(o_46557, NM(11), SITE(66994)); add(t101228, get(T4_46559, NM(11), SITE(66995))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T4_46559, NM(94), SITE(66991)), Value(0.4))); set(o_46557, NM(2547), t101230, SITE(66996)); t101230; });
return undefined;
}
}
(void)({ const Value t101231 = add(get(T4_46559, NM(94), SITE(66997)), Value(0.2)); set(o_46557, NM(1599), t101231, SITE(66998)); t101231; });
Value B8_46565 = ({ const Value t101237 = ({ const Value t101232 = self; ({ const Value t101233[] = {o_46557}; invoke(t101232, NM(537), SITE(66999), t101233, uint32_t(1)); }); }); truthy(t101237) ? t101237 : ({ Obj* t101234 = object(3); copyInto(t101234, ({ const Value t101235 = self; ({ const Value t101236[] = {Value(0.0), Value(0.1), o_46557}; invoke(t101235, NM(1175), SITE(67000), t101236, uint32_t(3)); }); })); t101234->put(NM(1145), Value(0.0)); t101234->put(NM(82), Value(9.0)); Value{t101234}; }); }); Value r_46566 = ({ const Value t101238 = self; ({ const Value t101239[] = {o_46557, get(B8_46565, NM(1145), SITE(67001)), B8_46565, Value(2.5)}; invoke(t101238, NM(1204), SITE(67002), t101239, uint32_t(4)); }); });
if (truthy(({ const Value t101240 = r_46566; !truthy(t101240) ? t101240 : Value(!less(get(r_46566, NM(822), SITE(67003)), Value(0.0), 1)); }))) {
{
(void)({ const Value t101241 = self; ({ const Value t101242[] = {o_46557, r_46566, get(e_46564, NM(1145), SITE(67004)), (truthy(get(r_46566, NM(820), SITE(67005))) ? TX(6169) : TX(931))}; invoke(t101241, NM(2583), SITE(67006), t101242, uint32_t(4)); }); });
return undefined;
}
}
Value q2_46567 = get(e_46564, NM(524), SITE(67007)); Value m3_46568 = made(SHAPE(1216), {Value((Jmin(num(a2_46562), num(z_46563)) - num(h4_46561))), add(Value(Jmax(num(a2_46562), num(z_46563))), h4_46561), get(e_46564, NM(1146), SITE(67008))}); Value f3_46569 = ({ const Value t101247 = ({ const Value t101243 = S37_46560; ({ const Value t101244[] = {q2_46567, get(e_46564, NM(1145), SITE(67009)), m3_46568, add(get(e_46564, NM(1146), SITE(67010)), Value(1.5))}; invoke(t101243, NM(326), SITE(67011), t101244, uint32_t(4)); }); }); truthy(t101247) ? t101247 : ({ const Value t101245 = S37_46560; ({ const Value t101246[] = {q2_46567, get(e_46564, NM(1145), SITE(67012)), m3_46568, add(get(e_46564, NM(1146), SITE(67013)), Value(1.5))}; invoke(t101245, NM(13), SITE(67014), t101246, uint32_t(4)); }); }); });
if (truthy(f3_46569)) {
{
(void)({ const Value t101248 = self; ({ const Value t101249[] = {q2_46567, f3_46569, get(e_46564, NM(1145), SITE(67015)), (truthy(get(f3_46569, NM(820), SITE(67016))) ? TX(6169) : TX(6170)), Value(G.LONG_600)}; invoke(t101248, NM(2583), SITE(67017), t101249, uint32_t(5)); }); });
(void)({ const Value t101250 = get(T4_46559, NM(802), SITE(67018)); ({ const Value t101251[] = {q2_46567, get(q2_46567, NM(2546), SITE(67019)), add(get(e_46564, NM(1146), SITE(67020)), Value(0.2)), Value(true)}; invoke(t101250, NM(1900), SITE(67021), t101251, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t101252 = 0.5; set(q2_46567, NM(1809), Value(t101252), SITE(67022)); t101252; });
(void)({ const Value t101256 = (({ double t101255 = std::fabs(({ Value t101253 = get(o_46557, NM(81), SITE(67024)); (num(t101253) - num(get(T4_46559, NM(81), SITE(67025)))); })); (t101255 < ((num(({ Value t101254 = get(o_46557, NM(11), SITE(67026)); add(t101254, get(T4_46559, NM(11), SITE(67027))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T4_46559, NM(94), SITE(67023)), Value(0.4))); set(o_46557, NM(2547), t101256, SITE(67028)); t101256; });
}
}
return undefined;
}
// react 20263
Value w6994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_46609 = c[0]; Value s2_46610 = c[1]; Value v_46611 = c[2]; Value N8_46612 = c[3]; 
Value T4_46613 = get(self, NM(798), SITE(67144)); Value me_46614 = ({ const Value t101370 = self; ({ const Value t101371[] = {get(T4_46613, NM(892), SITE(67145))}; invoke(t101370, NM(33), SITE(67146), t101371, uint32_t(1)); }); }); Value goal_46615 = ({ const Value t101372 = self; ({ const Value t101373[] = {get(self, NM(493), SITE(67147))}; invoke(t101372, NM(33), SITE(67148), t101373, uint32_t(1)); }); });
(void)({ const double t101374 = Jmax(0.0, (num(get(self, NM(2078), SITE(67149))) - num(dt_46609))); set(self, NM(2078), Value(t101374), SITE(67150)); t101374; });
for (Walk t101375(get(T4_46613, NM(156), SITE(67151))); t101375.next();) { Value o_46618 = t101375.now();
if (((less(get(o_46618, NM(2573), SITE(67152)), Value(0.0), 1) && less(get(o_46618, NM(85), SITE(67153)), Value(0.0), 1)) && !truthy(get(o_46618, NM(497), SITE(67154))))) {
{
for (Walk t101376(get(T4_46613, NM(156), SITE(67155))); t101376.next();) { Value q2_46619 = t101376.now();
if (((((((!equal(q2_46619, o_46618) && less(get(q2_46619, NM(85), SITE(67156)), Value(0.0), 1)) && !truthy(get(q2_46619, NM(497), SITE(67157)))) && ({ Value t101377 = get(q2_46619, NM(81), SITE(67158)); less(t101377, get(o_46618, NM(81), SITE(67159)), 1); })) && (std::fabs(({ Value t101378 = get(q2_46619, NM(6), SITE(67160)); (num(t101378) - num(get(o_46618, NM(6), SITE(67161)))); })) < 0.58)) && ({ double t101383 = ({ double t101381 = ({ Value t101379 = get(q2_46619, NM(81), SITE(67162)); (num(t101379) - num(get(o_46618, NM(81), SITE(67163)))); }); (t101381 - (num(({ Value t101380 = get(q2_46619, NM(11), SITE(67164)); add(t101380, get(o_46618, NM(11), SITE(67165))); })) / 2.0)); }); (t101383 < (5.0 + (Jmax(0.0, ({ Value t101382 = get(o_46618, NM(141), SITE(67166)); (num(t101382) - num(get(q2_46619, NM(141), SITE(67167)))); })) * 2.4))); })) && !less(get(q2_46619, NM(2573), SITE(67168)), Value(0.3), 1))) {
(void)({ const Value t101384 = add(get(o_46618, NM(2573), SITE(67169)), Value(0.4)); set(q2_46619, NM(2573), t101384, SITE(67170)); t101384; });
}
}
}
}
}
bool shut3_46616 = (equal(N8_46612, Value(1.0)) && !truthy(({ const Value t101385 = self; ({ const Value t101386[] = {add(s2_46610, Value((num(v_46611) * 1.5)))}; invoke(t101385, NM(59), SITE(67171), t101386, uint32_t(1)); }); })));
bool shoved_46617 = false;
for (Walk t101387(get(T4_46613, NM(156), SITE(67172))); t101387.next();) { Value o_46620 = t101387.now();
{
if (truthy(({ const Value t101389 = get(o_46620, NM(497), SITE(67173)); truthy(t101389) ? t101389 : ({ const Value t101388 = get(o_46620, NM(547), SITE(67174)); !truthy(t101388) ? t101388 : Value(less(get(o_46620, NM(85), SITE(67175)), Value(0.0), 1)); }); }))) {
continue;
}
double d_46621 = (num(get(o_46620, NM(81), SITE(67176))) - num(s2_46610)); double half5_46622 = (num(({ Value t101390 = get(o_46620, NM(11), SITE(67177)); add(t101390, get(T4_46613, NM(11), SITE(67178))); })) / 2.0); double g_46623 = (std::fabs(d_46621) - half5_46622);
if ((g_46623 > 700.0)) {
continue;
}
Value NEAR3_46624 = ({ const Value t101391 = self; ({ const Value t101392[] = {o_46620}; invoke(t101391, NM(173), SITE(67179), t101392, uint32_t(1)); }); });
if (less(get(o_46620, NM(85), SITE(67180)), Value(0.0), 1)) {
{
double lat2_46625 = std::fabs((num(get(o_46620, NM(6), SITE(67181))) - num(me_46614))); bool path4_46626 = less(Value(Jmin(lat2_46625, std::fabs((num(get(o_46620, NM(6), SITE(67182))) - num(goal_46615))))), NEAR3_46624, 0); double rel_46627 = (num(v_46611) - num(get(o_46620, NM(141), SITE(67183))));
if (!path4_46626) {
{
(void)({ const double t101393 = 0.0; set(o_46620, NM(2573), Value(t101393), SITE(67184)); t101393; });
if (({ Value t101394 = get(o_46620, NM(2585), SITE(67185)); !equal(t101394, ({ 0.0; undefined; })); })) {
{
(void)({ const double t101397 = ({ Value t101396 = get(o_46620, NM(2585), SITE(67186)); Jmax(num(t101396), ({ Value t101395 = get(o_46620, NM(141), SITE(67187)); (num(t101395) - (((d_46621 < 0.0) ? 22.0 : 10.0) * num(dt_46609))); })); }); set(o_46620, NM(141), Value(t101397), SITE(67188)); t101397; });
if (({ Value t101398 = get(o_46620, NM(141), SITE(67189)); less(t101398, get(o_46620, NM(2585), SITE(67190)), 2); })) {
(void)({ const Value t101399 = ({ 0.0; undefined; }); set(o_46620, NM(2585), t101399, SITE(67191)); t101399; });
}
}
}
}
}
if (((((({ Value t101400 = get(o_46620, NM(2546), SITE(67192)); !equal(t101400, ({ 0.0; undefined; })); }) && (d_46621 > 0.0)) && less(Value(lat2_46625), add(NEAR3_46624, Value(0.1)), 0)) && less(get(o_46620, NM(141), SITE(67193)), Value(9.0), 0)) && (rel_46627 > 3.0))) {
(void)({ const Value t101401 = o_46620; const Value t101403 = get(t101401, NM(141), SITE(67194)); const Value t101404 = add(t101403, Value(((((g_46623 > 14.0) || (lat2_46625 > 0.3)) ? 9.0 : 4.0) * num(dt_46609)))); set(t101401, NM(141), t101404, SITE(67195)); t101404; });
}
if (less(get(o_46620, NM(2573), SITE(67196)), Value(0.0), 1)) {
{
(void)({ const Value t101405 = o_46620; const Value t101407 = get(t101405, NM(2573), SITE(67197)); const double t101408 = (num(t101407) - num(dt_46609)); set(t101405, NM(2573), Value(t101408), SITE(67198)); t101408; });
if (({ Value t101409 = get(o_46620, NM(141), SITE(67199)); less(t101409, add(v_46611, Value(3.0)), 0); })) {
(void)({ const Value t101410 = o_46620; const Value t101412 = get(t101410, NM(141), SITE(67200)); const Value t101413 = add(t101412, Value(((shut3_46616 ? 11.0 : 6.5) * num(dt_46609)))); set(t101410, NM(141), t101413, SITE(67201)); t101413; });
}
}
}
double t_46628 = ((g_46623 < 0.0) ? 0.0 : ((rel_46627 > 0.3) ? (g_46623 / rel_46627) : 99.0)); double far6_46629 = Jmin(1.5, ((2.0 * half5_46622) / Jmax(1.0, rel_46627)));
if (((({ Value t101414 = get(o_46620, NM(2546), SITE(67202)); !equal(t101414, ({ 0.0; undefined; })); }) && (d_46621 > (-half5_46622))) && (t_46628 < 2.8))) {
{
Value B8_46630 = ({ const Value t101415 = self; ({ const Value t101416[] = {Value(t_46628), Value((t_46628 + far6_46629)), o_46620}; invoke(t101415, NM(1175), SITE(67203), t101416, uint32_t(3)); }); }); Value z_46631 = ({ const Value t101417 = get(T4_46613, NM(32), SITE(67204)); ({ const Value t101418[] = {get(o_46620, NM(81), SITE(67205)), get(o_46620, NM(2546), SITE(67206)), Value(1.0)}; invoke(t101417, NM(74), SITE(67207), t101418, uint32_t(3)); }); });
if (truthy(({ const Value t101422 = ({ const Value t101419 = self; ({ const Value t101420[] = {o_46620, B8_46630, z_46631, Value(0.05)}; invoke(t101419, NM(2586), SITE(67208), t101420, uint32_t(4)); }); }); !truthy(t101422) ? t101422 : Value(!({ Value t101421 = get(o_46620, NM(1599), SITE(67209)); less(t101421, get(T4_46613, NM(94), SITE(67210)), 1); })); }))) {
{
Value r_46632 = ({ const Value t101423 = self; ({ const Value t101424[] = {o_46620, Value(t_46628), B8_46630, Value(Jmin(9.0, ((t_46628 + far6_46629) + 1.5)))}; invoke(t101423, NM(1204), SITE(67211), t101424, uint32_t(4)); }); });
if (truthy(r_46632)) {
{
(void)({ const Value t101425 = add(get(T4_46613, NM(94), SITE(67212)), Value(0.25)); set(o_46620, NM(1599), t101425, SITE(67213)); t101425; });
(void)({ const Value t101426 = self; ({ const Value t101427[] = {o_46620, r_46632, Value(t_46628), (truthy(get(r_46632, NM(820), SITE(67214))) ? TX(6169) : TX(931))}; invoke(t101426, NM(2583), SITE(67215), t101427, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t101428 = get(o_46620, NM(2546), SITE(67216)); !equal(t101428, ({ 0.0; undefined; })); }) && ({ Value t101429 = get(o_46620, NM(2546), SITE(67217)); less(t101429, Value((num(get(get(T4_46613, NM(442), SITE(67218)), NM(86), SITE(67219))) - 0.7)), 1); }))) {
(void)({ const Value t101430 = self; ({ const Value t101431[] = {o_46620, me_46614}; invoke(t101430, NM(405), SITE(67220), t101431, uint32_t(2)); }); });
}
if (({ Value t101432 = get(o_46620, NM(2546), SITE(67221)); !equal(t101432, ({ 0.0; undefined; })); })) {
{
if (((((g_46623 > 1.0) && ({ Value t101433 = get(o_46620, NM(2547), SITE(67222)); less(t101433, get(T4_46613, NM(94), SITE(67223)), 1); })) && equal(({ Value t101435; t101435 = ({ const Value t101436 = get(get(T4_46613, NM(802), SITE(67224)), NM(2236), SITE(67225)); if (t101436.none()) goto L101434; get(t101436, NM(1122), SITE(67226)); }); L101434: t101435; }), o_46620)) && ({ Value t101437 = get(o_46620, NM(6), SITE(67227)); less(t101437, add(get(get(T4_46613, NM(442), SITE(67228)), NM(86), SITE(67229)), Value(0.15)), 0); }))) {
continue;
}
if (((d_46621 > ((-half5_46622) - 1.0)) && ((d_46621 < (half5_46622 + 5.0)) || ((rel_46627 > 0.0) && (t_46628 < 2.6))))) {
(void)({ const Value t101438 = get(T4_46613, NM(802), SITE(67230)); ({ const Value t101439[] = {o_46620, get(o_46620, NM(2546), SITE(67231)), Value(0.7), Value(true)}; invoke(t101438, NM(1900), SITE(67232), t101439, uint32_t(4)); }); });
} else {
(void)({ const Value t101440 = self; ({ const Value t101441[] = {o_46620}; invoke(t101440, NM(420), SITE(67233), t101441, uint32_t(1)); }); });
}
}
}
if ((((d_46621 > 0.0) && path4_46626) && less(v_46611, Value(2.0), 1))) {
{
if ((t_46628 < 2.2)) {
(void)({ const bool t101442 = true; set(T4_46613, NM(916), Value(t101442), SITE(67234)); t101442; });
}
if ((((less(N8_46612, Value(1.0), 1) && less(get(o_46620, NM(493), SITE(67235)), Value(0.0), 1)) && less(Value(t_46628), ({ const Value t101443 = self; ({ const Value t101444[] = {o_46620}; invoke(t101443, NM(1607), SITE(67236), t101444, uint32_t(1)); }); }), 0)) && ({ Value t101445 = get(o_46620, NM(2587), SITE(67237)); equal(t101445, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t101447 = less(({ const Value t101446 = T4_46613; invoke(t101446, NM(1274), SITE(67238), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_46620, NM(2587), Value(t101447), SITE(67239)); t101447; });
if (truthy(get(o_46620, NM(2587), SITE(67240)))) {
{
(void)({ const double t101448 = 4.0; set(o_46620, NM(2513), Value(t101448), SITE(67241)); t101448; });
(void)({ const double t101449 = 0.0; set(o_46620, NM(2514), Value(t101449), SITE(67242)); t101449; });
}
}
}
}
if (((((t_46628 < 3.2) || ((g_46623 < 1.6) && (rel_46627 > (-0.4)))) && ({ Value t101450 = get(o_46620, NM(2546), SITE(67243)); equal(t101450, ({ 0.0; undefined; })); })) && !(less(get(o_46620, NM(2573), SITE(67244)), Value(0.0), 1) && (rel_46627 < 9.0)))) {
{
Value B8_46633 = ({ const Value t101451 = self; ({ const Value t101452[] = {Value(Jmin(t_46628, 4.0)), Value((t_46628 + far6_46629)), o_46620}; invoke(t101451, NM(1175), SITE(67245), t101452, uint32_t(3)); }); });
if (truthy(({ const Value t101453 = self; ({ const Value t101454[] = {o_46620, B8_46633}; invoke(t101453, NM(2586), SITE(67246), t101454, uint32_t(2)); }); }))) {
(void)({ const Value t101455 = self; ({ const Value t101456[] = {o_46620, v_46611, N8_46612, Value(t_46628), B8_46633, Value(rel_46627)}; invoke(t101455, NM(2571), SITE(67247), t101456, uint32_t(6)); }); });
}
}
}
if (((lat2_46625 < (num(NEAR3_46624) - 0.06)) && (g_46623 < 0.9))) {
{
(void)({ const Value t101458 = o_46620; Value t101457 = get(t101458, NM(2585), SITE(67248)); if (t101457.none()) { t101457 = get(o_46620, NM(141), SITE(67250)); set(t101458, NM(2585), t101457, SITE(67249)); } t101457; });
(void)({ const double t101460 = ({ Value t101459 = get(o_46620, NM(141), SITE(67251)); Jmax(num(t101459), num(add(v_46611, Value(1.2)))); }); set(o_46620, NM(141), Value(t101460), SITE(67252)); t101460; });
(void)({ const double t101464 = ({ Value t101463 = get(o_46620, NM(81), SITE(67253)); Jmax(num(t101463), ({ Value t101462 = add(add(s2_46610, Value(half5_46622)), Value(0.9)); Jmin(num(t101462), num(({ Value t101461 = get(o_46620, NM(81), SITE(67254)); add(t101461, Value((9.0 * num(dt_46609)))); }))); })); }); set(o_46620, NM(81), Value(t101464), SITE(67255)); t101464; });
(void)(shoved_46617 = true);
}
}
}
} else {
if ((((((d_46621 < 0.0) && less(Value(lat2_46625), NEAR3_46624, 0)) && ({ Value t101465 = get(o_46620, NM(141), SITE(67256)); less(t101465, add(v_46611, Value(0.5)), 1); })) && ((g_46623 / (num(get(o_46620, NM(141), SITE(67257))) - num(v_46611))) < 1.5)) && !({ Value t101466 = get(o_46620, NM(442), SITE(67258)); less(t101466, get(T4_46613, NM(94), SITE(67259)), 1); }))) {
{
(void)({ const Value t101467 = add(get(T4_46613, NM(94), SITE(67260)), Value(5.0)); set(o_46620, NM(442), t101467, SITE(67261)); t101467; });
({ const Value t101468 = get(self, NM(2147), SITE(67262)); const Value t101470 = get(t101468, NM(1657), SITE(67263)); const double t101471 = (num(t101470) + 1.0); set(t101468, NM(1657), Value(t101471), SITE(67264)); t101471; });
(void)({ const Value t101472 = self; ({ const Value t101473[] = {o_46620, Value(((rel_46627 < (-8.0)) ? G.LONG_600 : G.DOUBLE_601)), TX(6171)}; invoke(t101472, NM(1980), SITE(67265), t101473, uint32_t(3)); }); });
}
}
}
if (((((((g_46623 < 0.6) && (lat2_46625 > 0.02)) && (lat2_46625 < 1.3)) && less(Value(std::fabs((num(goal_46615) - num(get(o_46620, NM(6), SITE(67266)))))), NEAR3_46624, 0)) && ({ double t101474 = Jsign((num(goal_46615) - num(me_46614))); (t101474 == Jsign((num(get(o_46620, NM(6), SITE(67267))) - num(me_46614)))); })) && !({ Value t101475 = get(o_46620, NM(2581), SITE(67268)); less(t101475, get(T4_46613, NM(94), SITE(67269)), 1); }))) {
{
(void)({ const Value t101476 = add(get(T4_46613, NM(94), SITE(67270)), Value(2.0)); set(o_46620, NM(2581), t101476, SITE(67271)); t101476; });
({ const Value t101477 = get(self, NM(2147), SITE(67272)); const Value t101479 = get(t101477, NM(2574), SITE(67273)); const double t101480 = (num(t101479) + 1.0); set(t101477, NM(2574), Value(t101480), SITE(67274)); t101480; });
(void)({ const double t101481 = 1.0; set(self, NM(2078), Value(t101481), SITE(67275)); t101481; });
(void)({ const Value t101482 = TX(728); set(self, NM(1276), t101482, SITE(67276)); t101482; });
(void)({ const Value t101483 = self; ({ const Value t101484[] = {o_46620, Value(G.LONG_600), TX(6166), Value(0.05)}; invoke(t101483, NM(1980), SITE(67277), t101484, uint32_t(4)); }); });
double up6_46634 = (less(goal_46615, me_46614, 1) ? 1.0 : (-1.0)); Value h4_46635 = ({ const Value t101485[] = {T4_46613}; call(G.halfOf_635, undefined, t101485, uint32_t(1)); }); double z0_46636 = ({ double t101486 = G.OURS_33; (t101486 + (G.LANE_32 * num(goal_46615))); }); Value r_46637 = ({ const Value t101487 = get(self, NM(616), SITE(67278)); ({ const Value t101488[] = {o_46620, Value(0.35), made(SHAPE(1214), {Value((z0_46636 - num(h4_46635))), add(Value(z0_46636), h4_46635)}), Value(2.5)}; invoke(t101487, NM(326), SITE(67279), t101488, uint32_t(4)); }); });
if (truthy(({ const Value t101492 = r_46637; !truthy(t101492) ? t101492 : Value(((({ Value t101491 = get(r_46637, NM(74), SITE(67280)); (num(t101491) - num(({ const Value t101489 = get(self, NM(616), SITE(67281)); ({ const Value t101490[] = {o_46620}; invoke(t101489, NM(74), SITE(67282), t101490, uint32_t(1)); }); }))); }) * up6_46634) > 0.0)); }))) {
(void)({ const Value t101493 = self; ({ const Value t101494[] = {o_46620, r_46637, Value(0.35), TX(931)}; invoke(t101493, NM(2583), SITE(67283), t101494, uint32_t(4)); }); });
} else {
(void)({ const double t101495 = ((d_46621 > 0.0) ? 1.0 : (-1.0)); set(o_46620, NM(2588), Value(t101495), SITE(67284)); t101495; });
}
}
}
if (truthy(get(o_46620, NM(2588), SITE(67285)))) {
{
if (((g_46623 > 1.6) || ((lat2_46625 > 1.3) && (std::fabs((num(goal_46615) - num(get(o_46620, NM(6), SITE(67286))))) > 1.0)))) {
(void)({ const double t101496 = 0.0; set(o_46620, NM(2588), Value(t101496), SITE(67287)); t101496; });
} else {
if (less(get(o_46620, NM(2588), SITE(67288)), Value(0.0), 1)) {
(void)({ const Value t101497 = o_46620; const Value t101499 = get(t101497, NM(141), SITE(67289)); const Value t101500 = add(t101499, Value((8.0 * num(dt_46609)))); set(t101497, NM(141), t101500, SITE(67290)); t101500; });
} else {
(void)({ const double t101502 = Jmax(0.0, ({ Value t101501 = get(o_46620, NM(141), SITE(67291)); (num(t101501) - (8.0 * num(dt_46609))); })); set(o_46620, NM(141), Value(t101502), SITE(67292)); t101502; });
}
}
}
}
}
} else {
(void)({ const Value t101503 = self; ({ const Value t101504[] = {o_46620, dt_46609, s2_46610, v_46611, Value(d_46621), Value(half5_46622)}; invoke(t101503, NM(2589), SITE(67293), t101504, uint32_t(6)); }); });
}
}
}
if (shoved_46617) {
{
Value l_46638 = ({ const Value t101507 = ({ const Value t101505 = get(T4_46613, NM(156), SITE(67294)); ({ const Value t101506[] = {Value(function(w6995, "", 1, {s2_46610, me_46614}, 2))}; invoke(t101505, NM(4), SITE(67295), t101506, uint32_t(1)); }); }); ({ const Value t101508[] = {Value(function(w6996, "", 2, {}, 2))}; invoke(t101507, NM(21), SITE(67296), t101508, uint32_t(1)); }); });
{ double i_46642 = 1.0;
for (; ({ double t101510 = i_46642; less(Value(t101510), lengthOf(l_46638, SITE(67297)), 0); }); (i_46642 = (i_46642 + 1.0))) {
{
Value p_46643 = element(l_46638, (i_46642 - 1.0)); Value q2_46644 = element(l_46638, i_46642); Value need3_46645 = add(({ Value t101512 = get(p_46643, NM(81), SITE(67298)); add(t101512, Value((num(({ Value t101511 = get(p_46643, NM(11), SITE(67299)); add(t101511, get(q2_46644, NM(11), SITE(67300))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_46644, NM(81), SITE(67301)), need3_46645, 0)) {
{
(void)({ const double t101514 = Jmin(num(need3_46645), num(({ Value t101513 = get(q2_46644, NM(81), SITE(67302)); add(t101513, Value((9.0 * num(dt_46609)))); }))); set(q2_46644, NM(81), Value(t101514), SITE(67303)); t101514; });
(void)({ const Value t101516 = q2_46644; Value t101515 = get(t101516, NM(2585), SITE(67304)); if (t101515.none()) { t101515 = get(q2_46644, NM(141), SITE(67306)); set(t101516, NM(2585), t101515, SITE(67305)); } t101515; });
(void)({ const double t101518 = ({ Value t101517 = get(q2_46644, NM(141), SITE(67307)); Jmax(num(t101517), num(get(p_46643, NM(141), SITE(67308)))); }); set(q2_46644, NM(141), Value(t101518), SITE(67309)); t101518; });
(void)({ const double t101520 = Jmax(num(({ const Value t101519 = get(q2_46644, NM(2573), SITE(67310)); truthy(t101519) ? t101519 : Value(0.0); })), 1.0); set(q2_46644, NM(2573), Value(t101520), SITE(67311)); t101520; });
}
}
}
} }
}
}
return undefined;
}
// over 20602
Value w7017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_46752 = c[0]; 
return (truthy(({ const Value t101904 = get(self, NM(442), SITE(67729)); !truthy(t101904) ? t101904 : Value(less(out7_46752, Value(0.0), 1)); })) ? Value((num(({ const Value t101903[] = {get(self, NM(442), SITE(67728)), out7_46752}; call(G.oursAt_41, undefined, t101903, uint32_t(2)); })) / 3.7)) : out7_46752);
}
// thumb 21644
Value w7057(const Call& c) { Globals& G = *now_; (void)c;     Value t_47074 = c[0]; 
return made(SHAPE(1233), {listed({Value(0.48), Value((-0.04))}), G.E_682, Value((0.1 * num(({ const Value t102961[] = {Value((num(t_47074) * 4.0))}; call(G.sin2_668, undefined, t102961, uint32_t(1)); }))))});
}
// edge 25933
Value w7279(const Call& c) { Globals& G = *now_; (void)c;     Value d_47701 = c[0]; Value side7_47702 = c[1]; 
return Value((30.0 - num(({ const Value t104088[] = {({ Value t104092 = ({ const Value t104089[] = {d_47701, get(G.STOP_527, NM(820), SITE(69640))}; call(G.lat_821, undefined, t104089, uint32_t(2)); }); add(t104092, Value((2.2 * (({ Value t104091 = ({ const Value t104090[] = {d_47701}; call(G.abs4_808, undefined, t104090, uint32_t(1)); }); less(t104091, Value((num(get(G.STOP_527, NM(127), SITE(69641))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t104093[] = {d_47701, add(get(G.STOP_527, NM(820), SITE(69642)), side7_47702)}; call(G.lat_821, undefined, t104093, uint32_t(2)); })}; call(G.max5_812, undefined, t104088, uint32_t(2)); }))));
}
// doorOf 27005
Value w7355(const Call& c) { Globals& G = *now_; (void)c;     Value world_47934 = c[0]; Value i_47935 = c[1]; 
Value R3_47936 = ({ const Value t104865[] = {world_47934, i_47935}; call(G.roomOf_880, undefined, t104865, uint32_t(2)); });
return (truthy(R3_47936) ? ({ Value t104866 = element(get(R3_47936, NM(826), SITE(70249)), 0.0); add(t104866, Value((num(element(get(R3_47936, NM(826), SITE(70250)), 1.0)) / 2.0))); }) : ({ const Value t104870 = ({ Value t104868; t104868 = ({ const Value t104869 = get(get(world_47934, NM(62), SITE(70251)), NM(496), SITE(70252)); if (t104869.none()) goto L104867; get(t104869, NM(826), SITE(70253)); }); L104867: t104868; }); !t104870.none() ? t104870 : Value(3.2); }));
}
// function 27137
Value w7378(const Call& c) { (void)c;   const Value lane3_47990 = c.fn->held_()[0]; const Value us_47996 = c.fn->held_()[1]; const Value ahead2_47992 = c.fn->held_()[2];  Value q2_48010 = c[0]; 
return (equal(lane3_47990, TX(6188)) ? Value(true) : ({ const bool t105174 = (less(q2_48010, add(us_47996, Value(1.0)), 2) && !(equal(q2_48010, us_47996) && less(us_47996, Value(0.0), 1))); t105174 ? Value(t105174) : ahead2_47992; }));
}
// function 32408
static Sleeper g7517(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48471 = c[0]; 
Value a2_48472 = ({ const Value t107494 = S37_48471; ({ const Value t107495[] = {TX(665)}; invoke(t107494, NM(888), SITE(72418), t107495, uint32_t(1)); }); }); Value n3_48473 = ({ const Value t107496 = S37_48471; ({ const Value t107497[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t107496, NM(887), SITE(72419), t107497, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t107498 = a2_48472; ({ const Value t107499[] = {get(S37_48471, NM(0), SITE(72420)), get(S37_48471, NM(74), SITE(72421))}; invoke(t107498, NM(886), SITE(72422), t107499, uint32_t(2)); }); })});
{ double i_48474 = 0.0;
for (; less(Value(i_48474), n3_48473, 0); (i_48474 = (i_48474 + 1.0))) {
{
(void)({ const Value t107501 = S37_48471; ({ const Value t107502[] = {TX(997), Value((-14.0)), a2_48472, Value(1.0)}; invoke(t107501, NM(870), SITE(72423), t107502, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t107503 = a2_48472; ({ const Value t107504[] = {TX(997), Value(2.0)}; invoke(t107503, NM(890), SITE(72424), t107504, uint32_t(2)); }); })});
}
} }
if (less(n3_48473, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t107505 = a2_48472; ({ const Value t107506[] = {TX(907), Value(1.6)}; invoke(t107505, NM(890), SITE(72425), t107506, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t107507 = a2_48472; ({ const Value t107508[] = {TX(673), Value(1.4), made(SHAPE(95), {TX(762), TX(68)})}; invoke(t107507, NM(890), SITE(72426), t107508, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107509 = a2_48472; invoke(t107509, NM(892), SITE(72427), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7517(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7517(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// quiet 34313
Value w7672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t109610 = ({ const Value t109609 = self; invoke(t109609, NM(2131), SITE(74127), nullptr, uint32_t(0)); }); less(t109610, get(self, NM(565), SITE(74128)), 0); }) && less(({ const Value t109611 = self; invoke(t109611, NM(1747), SITE(74129), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// box 34847
Value w7778(const Call& c) { Globals& G = *now_; (void)c;     Value K_49428 = c[0]; Value a2_49429 = c[1]; Value x_49430 = c[2]; Value y_49431 = c[3]; Value m3_49432 = c[4]; Value t_49433 = c[5]; Value line8_49434 = c[6]; 
return ({ const Value t110499 = ({ const Value t110498[] = {K_49428, a2_49429, x_49430, y_49431, m3_49432, line8_49434}; call(G.pen2_997, undefined, t110498, uint32_t(6)); }); ({ const Value t110500[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t110501[] = {TX(410)}; call(t_49433, undefined, t110501, uint32_t(1)); })}; invoke(t110499, NM(204), SITE(74791), t110500, uint32_t(5)); }); });
}
// function 40655
Value w7937(const Call& c) { (void)c;     Value p_50317 = c[0]; Value q2_50318 = c[1]; Value from3_50319 = c[2]; Value to_50320 = c[3]; Value H5_50321 = c[4]; 
double n3_50322 = (num(lengthOf(q2_50318, SITE(76140))) - 1.0); Value h4_50323 = ({ const Value t112456 = H5_50321; truthy(t112456) ? t112456 : ({ const Value t112454 = ({ const Value t112452 = q2_50318; ({ const Value t112453[] = {Value(1.0)}; invoke(t112452, NM(187), SITE(76141), t112453, uint32_t(1)); }); }); ({ const Value t112455[] = {Value(function(w7938, "", 2, {q2_50318}, 2))}; invoke(t112454, NM(41), SITE(76142), t112455, uint32_t(1)); }); }); }); Value T4_50324 = Value(object());
for (Walk t112457(listed({TX(2288), TX(5384)})); t112457.next();) { Value k_50327 = t112457.now();
{
Value s2_50328 = ({ const Value t112458 = h4_50323; ({ const Value t112459[] = {Value(function(w7939, "", 2, {q2_50318, k_50327}, 2))}; invoke(t112458, NM(41), SITE(76143), t112459, uint32_t(1)); }); }); Value A3_50329 = listed({Value(0.0)}); Value B8_50330 = listed({Value(1.0)}); Value C3_50331 = listed({Value(1.0)}); Value R3_50332 = listed({Value((2.0 * num(element(s2_50328, 0.0))))});
{ double i_50336 = 1.0;
for (; (i_50336 < n3_50322); (i_50336 = (i_50336 + 1.0))) {
{
(void)({ const Value t112461 = A3_50329; ({ const Value t112462[] = {element(h4_50323, i_50336)}; invoke(t112461, NM(5), SITE(76144), t112462, uint32_t(1)); }); });
(void)({ const Value t112463 = B8_50330; ({ const Value t112464[] = {Value((2.0 * num(({ Value t112465 = element(h4_50323, (i_50336 - 1.0)); add(t112465, element(h4_50323, i_50336)); }))))}; invoke(t112463, NM(5), SITE(76145), t112464, uint32_t(1)); }); });
(void)({ const Value t112466 = C3_50331; ({ const Value t112467[] = {element(h4_50323, (i_50336 - 1.0))}; invoke(t112466, NM(5), SITE(76146), t112467, uint32_t(1)); }); });
(void)({ const Value t112468 = R3_50332; ({ const Value t112469[] = {Value((3.0 * ({ double t112472 = ({ Value t112470 = element(h4_50323, i_50336); (num(t112470) * num(element(s2_50328, (i_50336 - 1.0)))); }); (t112472 + ({ Value t112471 = element(h4_50323, (i_50336 - 1.0)); (num(t112471) * num(element(s2_50328, i_50336))); })); })))}; invoke(t112468, NM(5), SITE(76147), t112469, uint32_t(1)); }); });
}
} }
(void)({ const Value t112473 = A3_50329; ({ const Value t112474[] = {Value(1.0)}; invoke(t112473, NM(5), SITE(76148), t112474, uint32_t(1)); }); });
(void)({ const Value t112475 = B8_50330; ({ const Value t112476[] = {Value(1.0)}; invoke(t112475, NM(5), SITE(76149), t112476, uint32_t(1)); }); });
(void)({ const Value t112477 = C3_50331; ({ const Value t112478[] = {Value(0.0)}; invoke(t112477, NM(5), SITE(76150), t112478, uint32_t(1)); }); });
(void)({ const Value t112479 = R3_50332; ({ const Value t112480[] = {Value((2.0 * num(element(s2_50328, (n3_50322 - 1.0)))))}; invoke(t112479, NM(5), SITE(76151), t112480, uint32_t(1)); }); });
if ((n3_50322 == 1.0)) {
{
(void)({ const Value t112481 = listed({element(s2_50328, 0.0), element(s2_50328, 0.0)}); put(T4_50324, k_50327, t112481); t112481; });
continue;
}
}
if ((n3_50322 > 1.0)) {
{ double i_50337 = 1.0;
for (; (i_50337 <= n3_50322); (i_50337 = (i_50337 + 1.0))) {
{
double w_50338 = ({ Value t112483 = element(A3_50329, i_50337); (num(t112483) / num(element(B8_50330, (i_50337 - 1.0)))); });
(void)({ const Value t112484 = B8_50330; const Value t112485 = Value(i_50337); const Value t112486 = element(t112484, t112485); const double t112487 = (num(t112486) - (w_50338 * num(element(C3_50331, (i_50337 - 1.0))))); put(t112484, t112485, Value(t112487)); t112487; });
(void)({ const Value t112488 = R3_50332; const Value t112489 = Value(i_50337); const Value t112490 = element(t112488, t112489); const double t112491 = (num(t112490) - (w_50338 * num(element(R3_50332, (i_50337 - 1.0))))); put(t112488, t112489, Value(t112491)); t112491; });
}
} }
}
Value t_50333 = ({ const Value t112492 = Value(array()); put(T4_50324, k_50327, t112492); t112492; });
(void)({ const double t112494 = ({ Value t112493 = element(R3_50332, n3_50322); (num(t112493) / num(element(B8_50330, n3_50322))); }); put(t_50333, Value(n3_50322), Value(t112494)); t112494; });
{ double i_50339 = (n3_50322 - 1.0);
for (; (i_50339 >= 0.0); (i_50339 = (i_50339 - 1.0))) {
(void)({ double t112500 = i_50339; ({ const double t112499 = ({ double t112498 = ({ Value t112497 = element(R3_50332, i_50339); (num(t112497) - ({ Value t112496 = element(C3_50331, i_50339); (num(t112496) * num(element(t_50333, (i_50339 + 1.0)))); })); }); (t112498 / num(element(B8_50330, i_50339))); }); put(t_50333, Value(t112500), Value(t112499)); t112499; }); });
} }
}
}
{ Value i_50340 = from3_50319;
for (; less(i_50340, to_50320, 0); (i_50340 = Value((num(i_50340) + 1.0)))) {
{
Value a2_50341 = element(q2_50318, i_50340); Value b_50342 = element(q2_50318, add(i_50340, Value(1.0))); double d_50343 = (num(element(h4_50323, i_50340)) / 3.0);
(void)({ const Value t112502 = p_50317; ({ const Value t112503[] = {({ Value t112505 = get(a2_50341, NM(0), SITE(76152)); add(t112505, Value((num(({ Value t112504 = get(T4_50324, NM(0), SITE(76153)); element(t112504, i_50340); })) * d_50343))); }), ({ Value t112507 = get(a2_50341, NM(33), SITE(76154)); add(t112507, Value((num(({ Value t112506 = get(T4_50324, NM(33), SITE(76155)); element(t112506, i_50340); })) * d_50343))); }), Value(({ Value t112509 = get(b_50342, NM(0), SITE(76156)); (num(t112509) - (num(({ Value t112508 = get(T4_50324, NM(0), SITE(76157)); element(t112508, add(i_50340, Value(1.0))); })) * d_50343)); })), Value(({ Value t112511 = get(b_50342, NM(33), SITE(76158)); (num(t112511) - (num(({ Value t112510 = get(T4_50324, NM(33), SITE(76159)); element(t112510, add(i_50340, Value(1.0))); })) * d_50343)); })), get(b_50342, NM(0), SITE(76160)), get(b_50342, NM(33), SITE(76161))}; invoke(t112502, NM(334), SITE(76162), t112503, uint32_t(6)); }); });
}
} }
return undefined;
}
// soft_ 43170
Value w8005(const Call& c) { Globals& G = *now_; (void)c;     Value x_50607 = c[0]; Value a2_50608 = c[1]; Value b_50609 = c[2]; 
(void)(x_50607 = ({ const Value t113041[] = {Value(({ double t113042 = (num(x_50607) - num(a2_50608)); (t113042 / (num(b_50609) - num(a2_50608))); })), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t113041, uint32_t(3)); }));
return Value(({ double t113044 = ({ Value t113043 = x_50607; (num(t113043) * num(x_50607)); }); (t113044 * (3.0 - (2.0 * num(x_50607)))); }));
}
// function 43205
Value w8015(const Call& c) { (void)c;     Value i_50628 = c[0]; 
return Value(equal(get(i_50628, NM(9), SITE(76608)), TX(41)));
}
// function 43543
Value w8086(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_50994 = c.fn->held_()[0]; const Value on13_51001 = c.fn->held_()[1]; const Value area5_50997 = c.fn->held_()[2];  Value h4_51008 = c[0]; 
double X_51009 = (8.0 * num(({ const Value t113815[] = {Value((num(add(S03_50994, Value(({ Value t113817 = ({ const Value t113816[] = {Value(0.0)}; call(h4_51008, undefined, t113816, uint32_t(1)); }); (num(t113817) * G.CELL7_1145); })))) / 8.0))}; call(G.floor4_1149, undefined, t113815, uint32_t(1)); }))); Value o_51010 = (less(({ const Value t113820[] = {Value(1.0)}; call(h4_51008, undefined, t113820, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t113818 = self; ({ const Value t113819[] = {Value(X_51009), Value((-1.0)), Value(0.0)}; invoke(t113818, NM(493), SITE(76892), t113819, uint32_t(3)); }); }));
if ((equal(o_51010, null) || !truthy(({ const Value t113821[] = {Value(X_51009), Value((X_51009 + 8.0))}; call(on13_51001, undefined, t113821, uint32_t(2)); })))) {
return undefined;
}
double f3_51011 = (less(({ const Value t113824[] = {Value(2.0)}; call(h4_51008, undefined, t113824, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t113822[] = {Value(3.0)}; call(h4_51008, undefined, t113822, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t113823[] = {Value(3.0)}; call(h4_51008, undefined, t113823, uint32_t(1)); }))))); double n3_51012 = (less(({ const Value t113825[] = {Value(4.0)}; call(h4_51008, undefined, t113825, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t113826[] = {listed({listed({Value(X_51009), Value((num(o_51010) - 1.8))}), listed({Value((X_51009 + (8.0 * n3_51012))), Value((num(o_51010) - 1.8))}), listed({Value((X_51009 + (8.0 * n3_51012))), add(o_51010, Value(1.8))}), listed({Value(X_51009), add(o_51010, Value(1.8))})}), Value(f3_51011), made(SHAPE(1379), {Value(0.35)})}; call(area5_50997, undefined, t113826, uint32_t(3)); });
return undefined;
}
// path2 43595
Value w8100(const Call& c) { (void)c;     Value K_51046 = c[0]; Value R3_51047 = c[1]; Value z_51048 = c[2]; Value on13_51049 = c[3]; Value t113885 = c[4]; if (t113885.undef()) t113885 = Value(0.0); Value up6_51050 = t113885; 
const Value t113886 = K_51046; needObject(t113886); Value c2_51051 = get(t113886, NM(99), SITE(76918)); Value PX_51052 = get(t113886, NM(260), SITE(76919)); Value PY_51053 = get(t113886, NM(261), SITE(76920));
bool pen7_51054 = false;
{ double i_51055 = 0.0;
for (; ({ double t113888 = i_51055; less(Value(t113888), get(R3_51047, NM(1122), SITE(76921)), 2); }); (i_51055 = (i_51055 + 1.0))) {
{
if (truthy(({ const Value t113890 = on13_51049; !truthy(t113890) ? t113890 : Value(!truthy(({ const Value t113889[] = {Value(i_51055)}; call(on13_51049, undefined, t113889, uint32_t(1)); }))); }))) {
{
(void)(pen7_51054 = false);
continue;
}
}
Value X_51056 = ({ Value t113892 = get(R3_51047, NM(88), SITE(76922)); add(t113892, Value(({ double t113891 = i_51055; (t113891 * num(get(R3_51047, NM(1118), SITE(76923)))); }))); }); Value q2_51057 = (equal(Value(kindOf(z_51048)), TX(1581)) ? z_51048 : ({ const Value t113893[] = {Value(i_51055)}; call(z_51048, undefined, t113893, uint32_t(1)); })); Value x_51058 = ({ const Value t113894[] = {X_51056, q2_51057}; call(PX_51052, undefined, t113894, uint32_t(2)); }); Value y_51059 = ({ const Value t113895[] = {add(({ Value t113896 = get(R3_51047, NM(601), SITE(76924)); element(t113896, i_51055); }), up6_51050), q2_51057}; call(PY_51053, undefined, t113895, uint32_t(2)); });
if (pen7_51054) { (void)({ const Value t113897 = c2_51051; ({ const Value t113898[] = {x_51058, y_51059}; invoke(t113897, NM(138), SITE(76925), t113898, uint32_t(2)); }); });
 } else { (void)({ const Value t113899 = c2_51051; ({ const Value t113900[] = {x_51058, y_51059}; invoke(t113899, NM(139), SITE(76926), t113900, uint32_t(2)); }); });
 }
(void)(pen7_51054 = true);
}
} }
return undefined;
}
// cells 44187
Value w8113(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51132 = c[0]; Value seed2_51133 = c[1]; 
Value g_51134 = ({ const Value t113975[] = {Value(((num(P14_51132) * num(P14_51132)) * 2.0))}; construct(global(NM(485), SITE(76973)), t113975, uint32_t(1)); });
{ double i_51135 = 0.0;
for (; ({ double t113977 = i_51135; (t113977 < ((num(P14_51132) * num(P14_51132)) * 2.0)); }); (i_51135 = (i_51135 + 1.0))) {
(void)({ double t113980 = i_51135; ({ const Value t113979 = ({ const Value t113978[] = {seed2_51133, P14_51132, Value(i_51135)}; call(G.hash_29, undefined, t113978, uint32_t(3)); }); put(g_51134, Value(t113980), t113979); t113979; }); });
} }
return Value(function(w8114, "", 2, {P14_51132, g_51134}, 2));
}
// within 44390
Value w8124(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51200 = c[0]; Value x_51201 = c[1]; Value wa_51202 = c[2]; 
double m3_51203 = ({ double t114050 = (num(W6_51200) * 0.5); Jmin(t114050, (({ double t114049 = (num(wa_51202) * 1.12); (t114049 + (num(W6_51200) * 0.035)); }) + 0.05)); });
return ({ const Value t114051[] = {x_51201, Value(m3_51203), Value((num(W6_51200) - m3_51203))}; call(G.clamp_25, undefined, t114051, uint32_t(3)); });
}
// cu 44440
Value w8127(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51229 = c[0]; Value seed2_51230 = c[1]; Value r_51231 = c[2]; Value p_51232 = c[3]; 
Value l_51233 = Value(array()); Value look7_51234 = call(r_51231, undefined, nullptr, uint32_t(0)); double n3_51235 = (1.0 + double(i32(({ Value t114096 = call(r_51231, undefined, nullptr, uint32_t(0)); (num(t114096) * Jmax(2.4, (num(W6_51229) * 0.9))); })) | i32(0.0))); double foot7_51236 = 0.1;
if (truthy(({ Value t114098; t114098 = ({ const Value t114099 = p_51232; if (t114099.none()) goto L114097; get(t114099, NM(305), SITE(76987)); }); L114097: t114098; }))) {
{
double at11_51237 = (num(W6_51229) * 0.05);
while (({ double t114100 = at11_51237; (t114100 < (num(W6_51229) * 0.9)); })) {
{
double z_51238 = (0.16 / (1.0 - (num(call(r_51231, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_51239 = (z_51238 * num(({ const Value t114101[] = {Value(0.9), Value(1.5)}; call(r_51231, undefined, t114101, uint32_t(2)); }))); double x_51240 = (at11_51237 + wa_51239);
if (((x_51240 + wa_51239) > (num(W6_51229) * 0.96))) {
break;
}
(void)({ double t114105 = (z_51238 * num(({ const Value t114102[] = {Value(0.55), Value(0.95)}; call(r_51231, undefined, t114102, uint32_t(2)); }))); Value t114106 = ({ const Value t114103[] = {Value(1.6), Value(2.4)}; call(r_51231, undefined, t114103, uint32_t(2)); }); f1770(l_51233, r_51231, Value(x_51240), Value(foot7_51236), Value(t114105), wa_51239, t114106, ({ const Value t114104[] = {Value((-0.2)), Value(0.04)}; call(r_51231, undefined, t114104, uint32_t(2)); }), undefined); });
(void)({ const Value t114107[] = {l_51233, r_51231, Value((x_51240 - (wa_51239 * 1.1))), Value((x_51240 + (wa_51239 * 1.1))), Value(foot7_51236), Value((z_51238 * 0.22)), Value(5.0)}; call(G.bank2_1206, undefined, t114107, uint32_t(7)); });
(void)(at11_51237 = ((x_51240 + wa_51239) + (Jpow(num(({ const Value t114108[] = {Value(0.05), Value(1.0)}; call(r_51231, undefined, t114108, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_51233, made(SHAPE(1387), {Value(3.0), Value(6.0), Value(0.014), Value(foot7_51236), Value(1.1)}), made(SHAPE(1389), {Value(foot7_51236), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_51241 = 0.0;
for (; (i_51241 < n3_51235); (i_51241 = (i_51241 + 1.0))) {
{
double u_51242 = (num(({ double t114111 = i_51241; add(Value(t114111), ({ const Value t114110[] = {Value(0.0), Value(1.0)}; call(r_51231, undefined, t114110, uint32_t(2)); })); })) / n3_51235); double k_51243 = ((i_51241 == double(i32(n3_51235) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t114112[] = {Value(0.22), Value(0.8)}; call(r_51231, undefined, t114112, uint32_t(2)); })), 1.3) + 0.1));
{
double at11_51244 = (num(W6_51229) * num(({ const Value t114113[] = {Value(0.18), Value(0.82), ((n3_51235 > 1.0) ? Value(u_51242) : ({ const Value t114114[] = {Value(0.42), Value(0.58)}; call(r_51231, undefined, t114114, uint32_t(2)); }))}; call(G.mix_26, undefined, t114113, uint32_t(3)); }))); double t_51245 = (num(({ const Value t114115[] = {Value(0.34), Value(0.62)}; call(r_51231, undefined, t114115, uint32_t(2)); })) * k_51243); double wa_51246 = (({ double t114118 = ((num(W6_51229) * num(({ const Value t114116[] = {Value(0.2), Value(0.3)}; call(r_51231, undefined, t114116, uint32_t(2)); }))) / std::sqrt(n3_51235)); Jmin(t114118, num(({ const Value t114117[] = {Value(0.42), Value(0.62)}; call(r_51231, undefined, t114117, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_51243)));
(void)({ Value t114122 = ({ const Value t114119[] = {W6_51229, Value(at11_51244), Value(wa_51246)}; call(G.within_1205, undefined, t114119, uint32_t(3)); }); Value t114123 = ({ const Value t114120[] = {Value(1.6), Value(2.4)}; call(r_51231, undefined, t114120, uint32_t(2)); }); f1770(l_51233, r_51231, t114122, Value(foot7_51236), Value(t_51245), wa_51246, t114123, ({ const Value t114121[] = {Value((-0.3)), Value(0.05)}; call(r_51231, undefined, t114121, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t114124[] = {l_51233, r_51231, Value((num(W6_51229) * num(({ const Value t114125[] = {Value(0.1), Value(0.2)}; call(r_51231, undefined, t114125, uint32_t(2)); })))), Value((num(W6_51229) * num(({ const Value t114126[] = {Value(0.8), Value(0.9)}; call(r_51231, undefined, t114126, uint32_t(2)); })))), Value(foot7_51236), ({ const Value t114127[] = {Value(0.12), Value(0.21)}; call(r_51231, undefined, t114127, uint32_t(2)); }), Value((std::ceil((num(W6_51229) * 7.0)) + 2.0))}; call(G.bank2_1206, undefined, t114124, uint32_t(7)); });
if (less(look7_51234, Value(0.5), 0)) {
{ double i_51247 = 0.0;
for (; (i_51247 < 3.0); (i_51247 = (i_51247 + 1.0))) {
(void)({ const Value t114129 = l_51233; ({ const Value t114130[] = {listed({Value((num(W6_51229) * num(({ const Value t114131[] = {Value(0.06), Value(0.94)}; call(r_51231, undefined, t114131, uint32_t(2)); })))), add(Value(foot7_51236), ({ const Value t114132[] = {Value(0.02), Value(0.12)}; call(r_51231, undefined, t114132, uint32_t(2)); })), Value(0.0), ({ const Value t114133[] = {Value(0.02), Value(0.045)}; call(r_51231, undefined, t114133, uint32_t(2)); })})}; invoke(t114129, NM(5), SITE(76988), t114130, uint32_t(1)); }); });
} }
}
return listed({l_51233, made(SHAPE(1387), {Value(3.0), Value(6.0), Value(0.012), Value(foot7_51236), Value(1.35)}), made(SHAPE(1389), {Value(foot7_51236), Value(0.6), Value((0.6 + (0.5 * num(look7_51234)))), Value(0.5), Value(0.5)})});
}
// function 44580
Value w8138(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_51350 = c.fn->held_()[0]; const Value ph_51348 = c.fn->held_()[1]; const double cx_51354 = num(c.fn->held_()[2]); const double rx_51355 = num(c.fn->held_()[3]); const Value tilt2_51351 = c.fn->held_()[4]; const Value hi_51356 = c.fn->held_()[5]; const Value lo_51357 = c.fn->held_()[6]; const Value lay2_51352 = c.fn->held_()[7]; const bool cap3_51353 = truthy(c.fn->held_()[8]); const double off3_51358 = num(c.fn->held_()[9]);  Value x_51359 = c[0]; Value y_51360 = c[1]; 
Value m3_51361 = ({ const Value t114307[] = {add(Value((num(x_51359) * 0.13)), s2_51350), Value(({ double t114308 = (num(y_51360) * 0.22); (t114308 + (num(ph_51348) * 0.008)); }))}; call(G.fb_1196, undefined, t114307, uint32_t(2)); }); Value f3_51362 = ({ const Value t114309[] = {add(Value((num(x_51359) * 0.3)), s2_51350), Value(({ double t114310 = (num(y_51360) * 1.5); (t114310 + (num(ph_51348) * 0.01)); }))}; call(G.fb_1196, undefined, t114309, uint32_t(2)); }); Value fine_51363 = ({ const Value t114311[] = {add(Value((num(x_51359) * 0.8)), s2_51350), Value((num(y_51360) * 3.2))}; call(G.fb_1196, undefined, t114311, uint32_t(2)); });
double X_51364 = ((num(x_51359) - cx_51354) / rx_51355); double Y_51365 = ({ double t114313 = ({ double t114312 = (num(y_51360) - 0.42); (t114312 - (num(tilt2_51351) * (num(x_51359) - cx_51354))); }); (t114313 - (0.07 * num(m3_51361))); });
double w1_51366 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_51364), 1.9))), 0.75); double top2_51367 = ({ double t114314 = (num(hi_51356) * w1_51366); (t114314 + (0.012 * num(f3_51362))); }); double low9_51368 = ({ double t114315 = ((-num(lo_51357)) * w1_51366); (t114315 * (0.8 + (0.5 * num(m3_51361)))); }); double step3_51369 = (0.5 + (0.5 * std::sin((({ double t114316 = ((Y_51365 * num(lay2_51352)) * 6.28); (t114316 + (3.0 * num(m3_51361))); }) + ((1.2 * X_51364) * X_51364)))));
double a2_51370 = ({ double t114321 = ({ Value t114319 = ({ const Value t114317[] = {Value(Y_51365), Value(((low9_51368 - 0.075) - (0.05 * num(f3_51362)))), Value(((low9_51368 + 0.11) + (0.06 * step3_51369)))}; call(G.ease_28, undefined, t114317, uint32_t(3)); }); (num(t114319) * (1.0 - num(({ const Value t114318[] = {Value(Y_51365), Value((top2_51367 - 0.035)), Value((top2_51367 + 0.012))}; call(G.ease_28, undefined, t114318, uint32_t(3)); })))); }); (t114321 * num(({ const Value t114320[] = {Value(w1_51366), Value(0.02), Value(0.32)}; call(G.ease_28, undefined, t114320, uint32_t(3)); }))); }); Value t_51371 = ({ const Value t114322[] = {Value(((Y_51365 - low9_51368) / Jmax(0.02, (top2_51367 - low9_51368))))}; call(G.clamp_25, undefined, t114322, uint32_t(1)); }); Value h4_51372 = Value(({ double t114324 = ((0.22 * std::sqrt(num(({ const Value t114323[] = {Value((num(t_51371) * (1.6 - num(t_51371))))}; call(G.clamp_25, undefined, t114323, uint32_t(1)); })))) * w1_51366); (t114324 + ((0.012 * step3_51369) * (1.0 - num(t_51371)))); })); Value o_51373 = Value(({ double t114328 = ({ double t114327 = (0.62 * (1.0 - num(({ const Value t114325[] = {t_51371, Value(0.08), Value(0.72)}; call(G.ease_28, undefined, t114325, uint32_t(3)); })))); (t114327 + ((0.16 * (step3_51369 - 0.5)) * (1.0 - num(({ const Value t114326[] = {t_51371, Value(0.35), Value(0.85)}; call(G.ease_28, undefined, t114326, uint32_t(3)); }))))); }); (t114328 + (0.1 * num(fine_51363))); }));
if (cap3_51353) {
{
double X2_51374 = (((num(x_51359) - cx_51354) - off3_51358) / (rx_51355 * 0.62)); double w2_51375 = Jpow(Jmax(0.0, (1.0 - (X2_51374 * X2_51374))), 0.8); Value t2_51376 = ({ Value t114329 = add(hi_51356, Value((0.11 * w2_51375))); add(t114329, Value((0.01 * num(f3_51362)))); }); double l2_51377 = (num(add(hi_51356, Value(0.012))) - (0.05 * w2_51375)); double e_51378 = (({ double t114334 = ({ Value t114332 = ({ const Value t114330[] = {Value(Y_51365), Value((l2_51377 - 0.03)), Value((l2_51377 + 0.05))}; call(G.ease_28, undefined, t114330, uint32_t(3)); }); (num(t114332) * (1.0 - num(({ const Value t114331[] = {Value(Y_51365), Value((num(t2_51376) - 0.03)), add(t2_51376, Value(0.012))}; call(G.ease_28, undefined, t114331, uint32_t(3)); })))); }); (t114334 * num(({ const Value t114333[] = {Value(w2_51375), Value(0.03), Value(0.4)}; call(G.ease_28, undefined, t114333, uint32_t(3)); }))); }) * 0.9);
if ((e_51378 > 0.004)) {
{
(void)(a2_51370 = (1.0 - ((1.0 - a2_51370) * (1.0 - e_51378))));
(void)(h4_51372 = ({ const Value t114335[] = {h4_51372, Value((0.2 + (0.3 * (Y_51365 - l2_51377)))), Value(e_51378)}; call(G.mix_26, undefined, t114335, uint32_t(3)); }));
(void)(o_51373 = ({ const Value t114336[] = {o_51373, Value((0.32 * (1.0 - num(({ const Value t114337[] = {Value(Y_51365), Value(l2_51377), t2_51376}; call(G.ease_28, undefined, t114337, uint32_t(3)); }))))), Value(e_51378)}; call(G.mix_26, undefined, t114336, uint32_t(3)); }));
}
}
}
}
(void)(G.A_1198 = Value(({ double t114338 = a2_51370; (t114338 * (0.96 + (0.1 * num(fine_51363)))); })));
(void)(G.H2_1199 = h4_51372);
(void)(G.O_1200 = ({ const Value t114339[] = {o_51373}; call(G.clamp_25, undefined, t114339, uint32_t(1)); }));
return undefined;
}
// soak 46347
Value w8228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52008 = c[0]; Value o_52009 = c[1]; Value rate_52010 = c[2]; 
Value g_52011 = get(self, NM(336), SITE(78128)); Value T4_52012 = get(o_52009, NM(70), SITE(78129)); double m3_52013 = ({ double t115826 = (num(dt_52008) / 60.0); (t115826 * num(({ const Value t115825[] = {rate_52010, Value(12.0), Value(90.0)}; call(G.clamp_25, undefined, t115825, uint32_t(3)); }))); }); bool dry6_52014 = !!truthy(get(o_52009, NM(427), SITE(78130))); Value r_52015 = (dry6_52014 ? Value(0.0) : get(o_52009, NM(69), SITE(78131))); double liquid_52016 = ({ Value t115828 = ({ const Value t115827[] = {r_52015}; call(G.mmh_1275, undefined, t115827, uint32_t(1)); }); (num(t115828) * (1.0 - num(get(o_52009, NM(856), SITE(78132))))); }); double I2_52017 = (liquid_52016 + Jmin(2.6, (({ Value t115829 = get(g_52011, NM(2693), SITE(78133)); (num(t115829) * Jmax(0.0, (num(T4_52012) - 0.5))); }) * 0.3))); Value was_52018 = ({ const Value t115831 = ({ const bool t115830 = equal(get(self, NM(907), SITE(78134)), TX(6423)); !t115830 ? Value(t115830) : get(o_52009, NM(467), SITE(78135)); }); truthy(t115831) ? t115831 : Value(0.0); });
double aim2_52019 = ({ Value t115833 = ({ const Value t115832[] = {Value(I2_52017)}; call(G.film_1276, undefined, t115832, uint32_t(1)); }); double t115834 = (num(was_52018) * 0.2); double t115835 = ((less(get(o_52009, NM(1154), SITE(78137)), Value(0.5), 1) && less(T4_52012, Value(0.0), 1)) ? (0.02 * num(get(o_52009, NM(1154), SITE(78136)))) : 0.0); Jmax(Jmax(Jmax(num(t115833), t115834), t115835), ((less(get(g_52011, NM(201), SITE(78139)), Value(0.1), 1) && less(T4_52012, Value((-4.0)), 1)) ? (0.1 * num(get(g_52011, NM(201), SITE(78138)))) : 0.0)); });
if (less(Value(aim2_52019), get(g_52011, NM(484), SITE(78140)), 1)) {
(void)({ const Value t115836 = g_52011; const Value t115838 = get(t115836, NM(484), SITE(78141)); const Value t115839 = add(t115838, Value(({ double t115840 = (aim2_52019 - num(get(g_52011, NM(484), SITE(78142)))); (t115840 * (1.0 - std::exp(((-num(dt_52008)) / 11.0)))); }))); set(t115836, NM(484), t115839, SITE(78143)); t115839; });
} else {
{
if (less(get(g_52011, NM(484), SITE(78144)), Value(0.25), 1)) {
(void)({ const Value t115841 = g_52011; const Value t115843 = get(t115841, NM(484), SITE(78145)); const double t115844 = (num(t115843) - ({ double t115845 = ((num(get(g_52011, NM(484), SITE(78146))) - Jmax(0.25, aim2_52019)) + 0.01); (t115845 * (1.0 - std::exp(((-num(dt_52008)) / 22.0)))); })); set(t115841, NM(484), Value(t115844), SITE(78147)); t115844; });
}
(void)({ const double t115849 = Jmax(aim2_52019, ({ Value t115848 = get(g_52011, NM(484), SITE(78148)); (num(t115848) - ({ double t115847 = (({ double t115846 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T4_52012))))) * (1.0 + (0.1 * num(get(o_52009, NM(285), SITE(78149)))))); (t115846 * (1.0 - (0.5 * num(get(o_52009, NM(159), SITE(78150)))))); }) * m3_52013); (t115847 * (less(get(self, NM(916), SITE(78151)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_52011, NM(484), Value(t115849), SITE(78152)); t115849; });
}
}
(void)({ const Value t115853 = ({ const Value t115850[] = {Value(({ Value t115852 = ({ Value t115851 = get(g_52011, NM(1629), SITE(78153)); add(t115851, Value(((((I2_52017 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_52011, NM(1629), SITE(78154))) - 1.2)))) * m3_52013))); }); (num(t115852) - (((0.004 + (0.0004 * Jmax(0.0, num(T4_52012)))) * (less(get(g_52011, NM(1629), SITE(78155)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_52013)); })), Value(0.0), Value(12.0)}; call(G.clamp_25, undefined, t115850, uint32_t(3)); }); set(g_52011, NM(1629), t115853, SITE(78156)); t115853; });
(void)({ const Value t115855 = ({ const Value t115854[] = {add(get(g_52011, NM(212), SITE(78157)), Value((((Jmax(0.0, (I2_52017 - 24.0)) / 60.0) - 0.12) * m3_52013))), Value(0.0), Value(26.0)}; call(G.clamp_25, undefined, t115854, uint32_t(3)); }); set(g_52011, NM(212), t115855, SITE(78158)); t115855; });
double fall2_52020 = ((5.0 * Jpow(num(r_52015), 1.4)) * num(get(o_52009, NM(856), SITE(78159))));
(void)({ const Value t115858 = ({ const Value t115856[] = {Value((({ Value t115857 = add(get(g_52011, NM(2693), SITE(78160)), Value(((fall2_52020 / 60.0) * m3_52013))); (num(t115857) - ((Jmax(0.0, (num(T4_52012) - 0.5)) * 0.06) * m3_52013)); }) - (truthy(liquid_52016) ? ((liquid_52016 * 0.004) * m3_52013) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp_25, undefined, t115856, uint32_t(3)); }); set(g_52011, NM(2693), t115858, SITE(78161)); t115858; });
(void)({ const Value t115862 = ({ const Value t115859[] = {({ Value t115861 = get(g_52011, NM(201), SITE(78162)); add(t115861, Value((((((fall2_52020 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t115860[] = {Value((num(T4_52012) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp_25, undefined, t115860, uint32_t(3)); })) / 25.0)) * num(dt_52008)))); })}; call(G.clamp_25, undefined, t115859, uint32_t(1)); }); set(g_52011, NM(201), t115862, SITE(78163)); t115862; });
(void)({ const Value t115866 = ({ const Value t115863[] = {({ Value t115865 = get(g_52011, NM(2682), SITE(78164)); add(t115865, Value(((equal(get(self, NM(907), SITE(78165)), TX(6429)) && less(T4_52012, Value(0.0), 0)) ? (num(dt_52008) / 40.0) : ({ double t115864 = ((-num(dt_52008)) / 90.0); (t115864 - ((Jmax(0.0, num(T4_52012)) * num(dt_52008)) / 60.0)); })))); })}; call(G.clamp_25, undefined, t115863, uint32_t(1)); }); set(g_52011, NM(2682), t115866, SITE(78166)); t115866; });
(void)({ const Value t115871 = ({ const Value t115867[] = {({ Value t115870 = get(g_52011, NM(2679), SITE(78167)); add(t115870, Value((less(T4_52012, Value((-0.5)), 0) ? (((less(get(g_52011, NM(484), SITE(78169)), Value(0.04), 1) || less(get(g_52011, NM(2682), SITE(78170)), Value(0.3), 1)) || less(get(g_52011, NM(201), SITE(78171)), Value(0.5), 1)) ? ({ double t115868 = (num(dt_52008) / 80.0); (t115868 * (less(get(g_52011, NM(2682), SITE(78168)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_52008)) / 300.0)) : (((-num(({ const Value t115869[] = {T4_52012, Value(0.3), Value(0.9)}; call(G.clamp_25, undefined, t115869, uint32_t(3)); }))) * num(dt_52008)) / 12.0)))); }), Value(0.0), Value((less(get(g_52011, NM(2682), SITE(78172)), Value(0.3), 1) ? 0.34 : 0.55))}; call(G.clamp_25, undefined, t115867, uint32_t(3)); }); set(g_52011, NM(2679), t115871, SITE(78173)); t115871; });
if ((less(T4_52012, Value((-1.0)), 0) && !truthy(liquid_52016))) {
(void)({ const double t115873 = Jmax(0.0, ({ Value t115872 = get(g_52011, NM(484), SITE(78174)); (num(t115872) - (num(dt_52008) / 200.0)); })); set(g_52011, NM(484), Value(t115873), SITE(78175)); t115873; });
}
{
double u_52021 = ({ double t115878 = (0.96 * num(({ const Value t115874[] = {Value(({ Value t115875 = get(g_52011, NM(201), SITE(78176)); Jmax(num(t115875), (num(get(g_52011, NM(2693), SITE(78177))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_28, undefined, t115874, uint32_t(3)); }))); double t115879 = (0.92 * num(({ const Value t115876[] = {get(o_52009, NM(1187), SITE(78178)), Value(0.34), Value(0.8)}; call(G.ease_28, undefined, t115876, uint32_t(3)); }))); Jmax(Jmax(t115878, t115879), (0.42 * num(({ const Value t115877[] = {get(o_52009, NM(1307), SITE(78179)), Value(0.4), Value(1.0)}; call(G.ease_28, undefined, t115877, uint32_t(3)); })))); });
(void)({ const double t115882 = (less(Value(u_52021), get(g_52011, NM(1175), SITE(78183)), 1) ? Jmin(u_52021, num(({ Value t115880 = get(g_52011, NM(1175), SITE(78180)); add(t115880, Value((num(dt_52008) / (less(get(self, NM(916), SITE(78181)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_52021, ({ Value t115881 = get(g_52011, NM(1175), SITE(78182)); (num(t115881) - (num(dt_52008) / 80.0)); }))); set(g_52011, NM(1175), Value(t115882), SITE(78184)); t115882; });
}
(void)({ const Value t115886 = ({ const Value t115883[] = {Value(({ Value t115885 = ({ Value t115884 = get(g_52011, NM(163), SITE(78185)); add(t115884, Value((dry6_52014 ? 0.0 : (less(get(o_52009, NM(163), SITE(78187)), Value(0.15), 1) ? ((num(get(o_52009, NM(163), SITE(78186))) * num(dt_52008)) / 45.0) : ((-num(dt_52008)) / 220.0))))); }); (num(t115885) - ((num(r_52015) * num(dt_52008)) / 30.0)); }))}; call(G.clamp_25, undefined, t115883, uint32_t(1)); }); set(g_52011, NM(163), t115886, SITE(78188)); t115886; });
return undefined;
}
// frac3 48836
Value w8419(const Call& c) { (void)c;     Value x_53500 = c[0]; 
return Value((num(x_53500) - std::floor(num(x_53500))));
}
// speck 48924
Value w8423(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53506 = c[0]; 
Value p_53507 = ({ const Value t119167 = G.specks_1358; ({ const Value t119168[] = {c2_53506}; invoke(t119167, NM(147), SITE(80762), t119168, uint32_t(1)); }); });
if (({ Value t119169 = p_53507; equal(t119169, ({ 0.0; undefined; })); })) {
{
const Value t119170 = f1780(Value(128.0), Value(128.0), undefined, undefined); needObject(t119170); Value can5_53508 = get(t119170, NM(642), SITE(80763)); Value g_53509 = get(t119170, NM(192), SITE(80764)); Value d_53510 = ({ Value t119172; t119172 = ({ const Value t119173 = g_53509; const Value t119174 = get(t119173, NM(593), SITE(80765)); if (t119174.none()) goto L119171; ({ const Value t119175[] = {Value(128.0), Value(128.0)}; call(t119174, t119173, t119175, uint32_t(2)); }); }); L119171: t119172; });
if (truthy(d_53510)) {
{
{ double i_53511 = 0.0;
for (; (i_53511 < 16384.0); (i_53511 = (i_53511 + 1.0))) {
{
double v_53512 = ({ double t119180 = (num(({ Value t119177 = G.GRAIN_31; element(t119177, double(i32((i_53511 * 5.0)) & i32(8191.0))); })) * 128.0); (t119180 + (num(({ Value t119179 = G.GRAIN_31; element(t119179, double(i32(({ double t119178 = (i_53511 * 3.0); (t119178 + (double(i32(i_53511) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_53513 = (i_53511 * 4.0);
(void)({ const double t119181 = v_53512; put(get(d_53510, NM(594), SITE(80766)), Value(o_53513), Value(t119181)); t119181; });
(void)({ const double t119182 = v_53512; put(get(d_53510, NM(594), SITE(80767)), Value((o_53513 + 1.0)), Value(t119182)); t119182; });
(void)({ const double t119183 = v_53512; put(get(d_53510, NM(594), SITE(80768)), Value((o_53513 + 2.0)), Value(t119183)); t119183; });
(void)({ const double t119184 = 255.0; put(get(d_53510, NM(594), SITE(80769)), Value((o_53513 + 3.0)), Value(t119184)); t119184; });
}
} }
(void)({ const Value t119185 = g_53509; ({ const Value t119186[] = {d_53510, Value(0.0), Value(0.0)}; invoke(t119185, NM(595), SITE(80770), t119186, uint32_t(3)); }); });
}
}
(void)(p_53507 = ({ const Value t119193 = ({ const Value t119192 = d_53510; !truthy(t119192) ? t119192 : ({ Value t119188; t119188 = ({ const Value t119189 = c2_53506; const Value t119190 = get(t119189, NM(2741), SITE(80771)); if (t119190.none()) goto L119187; ({ const Value t119191[] = {can5_53508, TX(6451)}; call(t119190, t119189, t119191, uint32_t(2)); }); }); L119187: t119188; }); }); truthy(t119193) ? t119193 : null; }));
(void)({ const Value t119194 = G.specks_1358; ({ const Value t119195[] = {c2_53506, p_53507}; invoke(t119194, NM(150), SITE(80772), t119195, uint32_t(2)); }); });
}
}
return p_53507;
}
// LANDS 53791
Value w8504(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS_2858;
}
// afloat2 53809
Value w8507(const Call& c) { Globals& G = *now_; (void)c;     Value K_53949 = c[0]; Value i_53950 = c[1]; Value T4_53951 = c[2]; Value v_53952 = c[3]; Value way2_53953 = c[4]; Value t120126 = c[5]; if (t120126.undef()) t120126 = get(i_53950, NM(74), SITE(81418)); Value z_53954 = t120126; 
Value R3_53955 = ({ const Value t120127[] = {K_53949}; call(G.river3_1442, undefined, t120127, uint32_t(1)); });
if (!truthy(R3_53955)) {
return null;
}
double dir_53956 = (less(({ const Value t120128 = T4_53951; ({ const Value t120129[] = {Value(2.0)}; invoke(t120128, NM(97), SITE(81419), t120129, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_53957 = ({ Value t120133 = get(i_53950, NM(81), SITE(81420)); add(t120133, (truthy(v_53952) ? ({ const Value t120130[] = {K_53949, way2_53953, v_53952, ({ const Value t120131 = T4_53951; ({ const Value t120132[] = {Value(3.0)}; invoke(t120131, NM(97), SITE(81421), t120132, uint32_t(1)); }); }), Value(dir_53956)}; call(G.run_268, undefined, t120130, uint32_t(5)); }) : Value(0.0))); }); Value deep4_53958 = ({ const Value t120134[] = {Value(({ Value t120137 = get(R3_53955, NM(395), SITE(81422)); (num(t120137) - num(({ const Value t120135 = get(K_53949, NM(62), SITE(81423)); ({ const Value t120136[] = {x_53957, z_53954}; invoke(t120135, NM(6), SITE(81424), t120136, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_28, undefined, t120134, uint32_t(3)); }); double m3_53959 = ({ Value t120138 = get(K_53949, NM(154), SITE(81425)); (num(t120138) / num(add(z_53954, get(K_53949, NM(249), SITE(81426))))); }); Value X_53960 = ({ const Value t120139 = K_53949; ({ const Value t120140[] = {x_53957, z_53954}; invoke(t120139, NM(260), SITE(81427), t120140, uint32_t(2)); }); });
if (less(deep4_53958, Value(0.03), 0)) {
return null;
}
(void)({ const Value t120141 = get(K_53949, NM(99), SITE(81428)); const Value t120143 = get(t120141, NM(151), SITE(81429)); const double t120144 = (num(t120143) * num(deep4_53958)); set(t120141, NM(151), Value(t120144), SITE(81430)); t120144; });
return made(SHAPE(1434), {Value(dir_53956), X_53960, Value(m3_53959), ({ Obj* t120145 = object(4); copyInto(t120145, T4_53951); t120145->put(NM(76), X_53960); t120145->put(NM(33), ({ const Value t120146 = K_53949; ({ const Value t120147[] = {get(R3_53955, NM(395), SITE(81431)), z_53954}; invoke(t120146, NM(261), SITE(81432), t120147, uint32_t(2)); }); })); t120145->put(NM(191), Value(m3_53959)); Value{t120145}; })});
}
// cypress 53818
Value w8509(const Call& c) { Globals& G = *now_; (void)c;     Value P14_53965 = c[0]; Value a2_53966 = c[1]; Value b_53967 = c[2]; Value h4_53968 = c[3]; Value t120154 = c[4]; if (t120154.undef()) t120154 = Value(0.0); Value n3_53969 = t120154; 
double w_53970 = (num(h4_53968) * (0.085 + (0.02 * double(i32(num(n3_53969)) & i32(1.0))))); double N8_53971 = (((num(h4_53968) * num(get(P14_53965, NM(191), SITE(81440)))) > 40.0) ? 14.0 : 6.0); Value L__53973 = Value(array()); Value R__53974 = Value(array());
{ double e_53976 = 0.0;
for (; (e_53976 <= N8_53971); (e_53976 = (e_53976 + 1.0))) {
{
double u_53977 = (e_53976 / N8_53971);
(void)({ const Value t120156 = L__53973; ({ const Value t120157[] = {listed({Value((num(a2_53966) - f8510(u_53977, w_53970, n3_53969))), add(b_53967, Value((num(h4_53968) * u_53977)))})}; invoke(t120156, NM(5), SITE(81441), t120157, uint32_t(1)); }); });
(void)({ const Value t120158 = R__53974; ({ const Value t120159[] = {listed({add(a2_53966, Value((f8510(u_53977, w_53970, n3_53969) * 0.97))), add(b_53967, Value((num(h4_53968) * u_53977)))})}; invoke(t120158, NM(942), SITE(81442), t120159, uint32_t(1)); }); });
}
} }
(void)({ const Value t120160 = P14_53965; ({ const Value t120161[] = {Value((num(a2_53966) - 0.16)), Value((num(b_53967) - 0.2)), Value(0.32), Value((num(h4_53968) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t120160, NM(204), SITE(81443), t120161, uint32_t(6)); }); });
(void)({ const Value t120162 = P14_53965; ({ const Value t120163[] = {({ Arr* t120164 = array(2); spread(t120164, L__53973); spread(t120164, R__53974); Value{t120164}; }), ({ const Value t120165 = get(P14_53965, NM(956), SITE(81444)); ({ const Value t120166[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t120165, NM(245), SITE(81445), t120166, uint32_t(2)); }); })}; invoke(t120162, NM(203), SITE(81446), t120163, uint32_t(2)); }); });
(void)({ const Value t120167 = P14_53965; ({ const Value t120168[] = {({ Arr* t120169 = array(3); t120169->push(listed({add(a2_53966, Value((w_53970 * 0.1))), add(b_53967, Value((num(h4_53968) * 0.97)))})); spread(t120169, R__53974); t120169->push(listed({add(a2_53966, Value((w_53970 * 0.1))), b_53967})); Value{t120169}; }), Value(0.16)}; invoke(t120167, NM(210), SITE(81447), t120168, uint32_t(2)); }); });
if ((N8_53971 > 6.0)) {
{
Value l_53978 = Value(array()); Value d_53979 = Value(array());
{ double e_53980 = 0.0;
for (; (e_53980 < 26.0); (e_53980 = (e_53980 + 1.0))) {
{
double u_53981 = (0.05 + ((0.84 * num(({ double t120172 = e_53980; add(Value(t120172), ({ const Value t120171[] = {n3_53969, Value(e_53980), Value(6.0)}; call(G.hash_29, undefined, t120171, uint32_t(3)); })); }))) / 26.0)); Value x_53982 = add(a2_53966, Value(({ double t120174 = (f8510(u_53981, w_53970, n3_53969) * 1.5); (t120174 * (num(({ const Value t120173[] = {n3_53969, Value(e_53980), Value(7.0)}; call(G.hash_29, undefined, t120173, uint32_t(3)); })) - 0.5)); }))); double s2_53983 = (w_53970 * (0.16 + (0.14 * num(({ const Value t120175[] = {n3_53969, Value(e_53980), Value(8.0)}; call(G.hash_29, undefined, t120175, uint32_t(3)); })))));
(void)({ const Value t120176 = (truthy(double(i32(e_53980) & i32(1.0))) ? l_53978 : d_53979); ({ const Value t120177[] = {listed({listed({Value((num(x_53982) - s2_53983)), add(b_53967, Value((num(h4_53968) * u_53981)))}), listed({x_53982, add(add(b_53967, Value((num(h4_53968) * u_53981))), Value((s2_53983 * 1.1)))}), listed({add(x_53982, Value(s2_53983)), Value((num(add(b_53967, Value((num(h4_53968) * u_53981)))) - (s2_53983 * 0.2)))})})}; invoke(t120176, NM(5), SITE(81448), t120177, uint32_t(1)); }); });
}
} }
(void)({ const Value t120178 = P14_53965; ({ const Value t120179[] = {d_53979, ({ const Value t120180 = get(P14_53965, NM(956), SITE(81449)); ({ const Value t120181[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t120180, NM(188), SITE(81450), t120181, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P14_53965, NM(191), SITE(81451))))))}; invoke(t120178, NM(205), SITE(81452), t120179, uint32_t(3)); }); });
(void)({ const Value t120182 = P14_53965; ({ const Value t120183[] = {l_53978, ({ const Value t120184 = get(P14_53965, NM(956), SITE(81453)); ({ const Value t120185[] = {({ const Value t120186 = get(get(P14_53965, NM(956), SITE(81454)), NM(190), SITE(81455)); ({ const Value t120187[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t120186, NM(229), SITE(81456), t120187, uint32_t(1)); }); }), Value(0.4)}; invoke(t120184, NM(188), SITE(81457), t120185, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P14_53965, NM(191), SITE(81458))))))}; invoke(t120182, NM(205), SITE(81459), t120183, uint32_t(3)); }); });
}
}
return undefined;
}
// palm 53838
Value w8511(const Call& c) { Globals& G = *now_; (void)c;     Value P14_53984 = c[0]; Value a2_53985 = c[1]; Value b_53986 = c[2]; Value h4_53987 = c[3]; Value t120189 = c[4]; if (t120189.undef()) t120189 = Value(0.0); Value n3_53988 = t120189; 
double lean5_53989 = ((num(({ const Value t120190[] = {n3_53988, Value(71.0)}; call(G.hash_29, undefined, t120190, uint32_t(2)); })) - 0.5) * 0.5); Value X_53990 = add(a2_53985, Value(lean5_53989)); Value Y_53991 = add(b_53986, h4_53987); bool near11_53992 = less(get(P14_53984, NM(191), SITE(81460)), Value(3.0), 1); Value bark2_53993 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t120191 = P14_53984; ({ const Value t120192[] = {listed({listed({Value((num(a2_53985) - 0.27)), b_53986}), listed({Value((num(add(a2_53985, Value((lean5_53989 * 0.5)))) - 0.19)), add(b_53986, Value((num(h4_53987) * 0.5)))}), listed({Value((num(X_53990) - 0.17)), Y_53991}), listed({add(X_53990, Value(0.17)), Y_53991}), listed({add(add(a2_53985, Value((lean5_53989 * 0.5))), Value(0.19)), add(b_53986, Value((num(h4_53987) * 0.5)))}), listed({add(a2_53985, Value(0.27)), b_53986})}), bark2_53993, Value(near11_53992)}; invoke(t120191, NM(203), SITE(81461), t120192, uint32_t(3)); }); });
if (less(get(P14_53984, NM(191), SITE(81462)), Value(9.0), 1)) {
(void)({ const Value t120193 = P14_53984; ({ const Value t120194[] = {({ const Value t120195 = global(NM(126), SITE(81463)); ({ const Value t120196[] = {made(SHAPE(9), {Value(double(i32((num(h4_53987) * 2.2)) | i32(0.0)))}), Value(function(w8512, "", 2, {h4_53987, a2_53985, Value(lean5_53989), b_53986}, 2))}; invoke(t120195, NM(127), SITE(81464), t120196, uint32_t(2)); }); }), ({ const Value t120197 = get(P14_53984, NM(956), SITE(81465)); ({ const Value t120198[] = {G.BLACK2_263, Value(0.28)}; invoke(t120197, NM(188), SITE(81466), t120198, uint32_t(2)); }); }), Value(0.8)}; invoke(t120193, NM(205), SITE(81467), t120194, uint32_t(3)); }); });
}

{ double e_54011 = 0.0;
for (; (e_54011 < 8.0); (e_54011 = (e_54011 + 1.0))) {
(void)({ double t120203 = ((-0.2) + ((1.4 * ({ double t120201 = e_54011; (t120201 + (0.5 * num(({ const Value t120200[] = {n3_53988, Value(e_54011), Value(3.0)}; call(G.hash_29, undefined, t120200, uint32_t(3)); })))); })) / 7.5)); double t120204 = (1.7 + (0.35 * num(({ const Value t120202[] = {n3_53988, Value(e_54011)}; call(G.hash_29, undefined, t120202, uint32_t(2)); })))); f8513(t120203, t120204, listed({Value(58.0), Value(84.0), Value(50.0)}), X_53990, Y_53991, P14_53984); });
} }
(void)({ const Value t120205 = P14_53984; ({ const Value t120206[] = {listed({listed({Value((num(X_53990) - 0.18)), Value((num(Y_53991) - 1.05))}), listed({Value((num(X_53990) - 0.42)), Value((num(Y_53991) - 0.3))}), listed({Value((num(X_53990) - 0.3)), add(Y_53991, Value(0.12))}), listed({add(X_53990, Value(0.3)), add(Y_53991, Value(0.12))}), listed({add(X_53990, Value(0.42)), Value((num(Y_53991) - 0.3))}), listed({add(X_53990, Value(0.18)), Value((num(Y_53991) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near11_53992)}; invoke(t120205, NM(203), SITE(81468), t120206, uint32_t(3)); }); });
{ double e_54012 = 0.0;
for (; (e_54012 < 9.0); (e_54012 = (e_54012 + 1.0))) {
(void)({ double t120211 = ((-0.12) + ((1.24 * ({ double t120209 = e_54012; (t120209 + (0.5 * num(({ const Value t120208[] = {n3_53988, Value(e_54012), Value(4.0)}; call(G.hash_29, undefined, t120208, uint32_t(3)); })))); })) / 8.5)); double t120212 = (1.9 + (0.4 * num(({ const Value t120210[] = {n3_53988, Value(e_54012), Value(1.0)}; call(G.hash_29, undefined, t120210, uint32_t(3)); })))); f8513(t120211, t120212, listed({Value(78.0), Value(108.0), Value(62.0)}), X_53990, Y_53991, P14_53984); });
} }
return undefined;
}
// twincastles 54389
Value w8552(const Call& c) { Globals& G = *now_; (void)c;     Value K_54355 = c[0]; Value i_54356 = c[1]; Value T4_54357 = c[2]; 
Value g_54358 = ({ const Value t121221 = K_54355; ({ const Value t121222[] = {Value(0.5), get(T4_54357, NM(191), SITE(82035))}; invoke(t121221, NM(349), SITE(82036), t121222, uint32_t(2)); }); }); Value P14_54359 = f89(K_54355, T4_54357, made(SHAPE(1148), {g_54358, Value((less(({ const Value t121223 = T4_54357; ({ const Value t121224[] = {Value(1.0)}; invoke(t121223, NM(97), SITE(82037), t121224, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_54360 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock2_54361 = ({ const Value t121225[] = {K_54355, get(i_54356, NM(74), SITE(82038)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__421, undefined, t121225, uint32_t(4)); }); Value green4_54362 = ({ const Value t121226[] = {K_54355, get(i_54356, NM(74), SITE(82039)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__421, undefined, t121226, uint32_t(3)); });
for (Walk t121227(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t121227.next();) { const Value t121228 = listOf(t121227.now()); Value a2_54363 = element(t121228, 0.0); Value w_54364 = element(t121228, 1.0); Value h4_54365 = element(t121228, 2.0);
{
double flat9_54366 = (num(w_54364) * 0.4); Value l_54368 = listed({listed({Value((num(a2_54363) - num(w_54364))), Value((-16.0))})});
{ double e_54374 = 0.0;
for (; (e_54374 <= 40.0); (e_54374 = (e_54374 + 1.0))) {
{
double x_54375 = ({ double t121231 = (num(a2_54363) - num(w_54364)); (t121231 + (({ double t121230 = (2.0 * num(w_54364)); (t121230 * e_54374); }) / 40.0)); });
(void)({ const Value t121232 = l_54368; ({ const Value t121233[] = {listed({Value(x_54375), Value(f8553(Value(x_54375), a2_54363, flat9_54366, w_54364, h4_54365, i_54356))})}; invoke(t121232, NM(5), SITE(82040), t121233, uint32_t(1)); }); });
}
} }
(void)({ const Value t121234 = l_54368; ({ const Value t121235[] = {listed({add(a2_54363, w_54364), Value((-16.0))})}; invoke(t121234, NM(5), SITE(82041), t121235, uint32_t(1)); }); });
(void)({ const Value t121236 = P14_54359; ({ const Value t121237[] = {l_54368, rock2_54361}; invoke(t121236, NM(203), SITE(82042), t121237, uint32_t(2)); }); });
(void)({ const Value t121238 = P14_54359; ({ const Value t121239[] = {({ Arr* t121240 = array(5); t121240->push(listed({add(a2_54363, Value((flat9_54366 * 0.4))), Value((num(h4_54365) - 8.0))})); spread(t121240, ({ const Value t121241 = l_54368; ({ const Value t121242[] = {Value(function(w8554, "", 1, {a2_54363, Value(flat9_54366)}, 2))}; invoke(t121241, NM(4), SITE(82043), t121242, uint32_t(1)); }); })); t121240->push(listed({add(a2_54363, w_54364), Value((-14.0))})); t121240->push(listed({add(a2_54363, Value((num(w_54364) * 0.3))), Value((-14.0))})); t121240->push(listed({add(a2_54363, Value((flat9_54366 * 0.7))), Value((num(h4_54365) * 0.4))})); Value{t121240}; }), Value(0.13)}; invoke(t121238, NM(210), SITE(82044), t121239, uint32_t(2)); }); });
Value g__54369 = listed({listed({Value((num(a2_54363) - num(w_54364))), Value((-16.0))})});
{ double e_54377 = 0.0;
for (; (e_54377 <= 24.0); (e_54377 = (e_54377 + 1.0))) {
{
double x_54378 = ({ double t121245 = (num(a2_54363) - num(w_54364)); (t121245 + (({ double t121244 = (2.0 * num(w_54364)); (t121244 * e_54377); }) / 24.0)); });
(void)({ const Value t121246 = g__54369; ({ const Value t121247[] = {listed({Value(x_54378), Value(({ double t121249 = f8553(Value(x_54378), a2_54363, flat9_54366, w_54364, h4_54365, i_54356); Jmin(t121249, ((num(h4_54365) * (0.2 + (0.26 * num(({ const Value t121248[] = {get(i_54356, NM(72), SITE(82045)), Value(e_54377), add(a2_54363, Value(7.0))}; call(G.hash_29, undefined, t121248, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t121246, NM(5), SITE(82046), t121247, uint32_t(1)); }); });
}
} }
(void)({ const Value t121250 = g__54369; ({ const Value t121251[] = {listed({add(a2_54363, w_54364), Value((-16.0))})}; invoke(t121250, NM(5), SITE(82047), t121251, uint32_t(1)); }); });
(void)({ const Value t121252 = P14_54359; ({ const Value t121253[] = {g__54369, green4_54362, Value(false)}; invoke(t121252, NM(203), SITE(82048), t121253, uint32_t(3)); }); });
Value v_54370 = Value(array());
{ double e_54379 = 0.0;
for (; (e_54379 < 12.0); (e_54379 = (e_54379 + 1.0))) {
{
Value x_54380 = add(a2_54363, Value(({ double t121256 = (num(w_54364) * 1.3); (t121256 * (num(({ const Value t121255[] = {get(i_54356, NM(72), SITE(82049)), Value(e_54379), add(a2_54363, Value(9.0))}; call(G.hash_29, undefined, t121255, uint32_t(3)); })) - 0.5)); }))); double b_54381 = ({ double t121258 = f8553(x_54380, a2_54363, flat9_54366, w_54364, h4_54365, i_54356); (t121258 * (0.6 + (0.3 * num(({ const Value t121257[] = {get(i_54356, NM(72), SITE(82050)), Value(e_54379), add(a2_54363, Value(11.0))}; call(G.hash_29, undefined, t121257, uint32_t(3)); }))))); });
if ((b_54381 > (num(h4_54365) * 0.4))) {
(void)({ const Value t121259 = v_54370; ({ const Value t121260[] = {listed({listed({x_54380, Value(b_54381)}), listed({add(x_54380, Value(1.5)), Value((b_54381 - 6.0))}), listed({Value((num(x_54380) - 1.0)), Value((b_54381 - 13.0))})})}; invoke(t121259, NM(5), SITE(82051), t121260, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t121261 = P14_54359; ({ const Value t121262[] = {v_54370, ({ const Value t121263 = K_54355; ({ const Value t121264[] = {G.BLACK2_263, Value(0.22)}; invoke(t121263, NM(188), SITE(82052), t121264, uint32_t(2)); }); }), Value(0.8)}; invoke(t121261, NM(205), SITE(82053), t121262, uint32_t(3)); }); });
{ double e_54382 = 0.0;
for (; (e_54382 < 14.0); (e_54382 = (e_54382 + 1.0))) {
{
Value x_54383 = add(a2_54363, Value(({ double t121267 = (num(w_54364) * 1.8); (t121267 * (num(({ const Value t121266[] = {get(i_54356, NM(72), SITE(82054)), Value(e_54382), add(a2_54363, Value(13.0))}; call(G.hash_29, undefined, t121266, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t121268 = P14_54359; ({ const Value t121269[] = {x_54383, Value(({ double t121272 = (f8553(x_54383, a2_54363, flat9_54366, w_54364, h4_54365, i_54356) - 3.0); Jmin(t121272, (({ double t121271 = (num(h4_54365) * 0.3); (t121271 * num(({ const Value t121270[] = {get(i_54356, NM(72), SITE(82055)), Value(e_54382), add(a2_54363, Value(15.0))}; call(G.hash_29, undefined, t121270, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t121273[] = {get(i_54356, NM(72), SITE(82056)), Value(e_54382), add(a2_54363, Value(17.0))}; call(G.hash_29, undefined, t121273, uint32_t(3)); }))))), (truthy(Jmod(e_54382, 3.0)) ? TX(70) : TX(77)), Value(Jmod(e_54382, 5.0))}; invoke(t121268, NM(221), SITE(82057), t121269, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t121274 = P14_54359; ({ const Value t121275[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_54360}; invoke(t121274, NM(204), SITE(82058), t121275, uint32_t(5)); }); });
(void)({ const Value t121276 = P14_54359; ({ const Value t121277[] = {listed({({ const Value t121278 = global(NM(126), SITE(82059)); ({ const Value t121279[] = {made(SHAPE(9), {Value(41.0)}), Value(function(w8555, "", 2, {}, 2))}; invoke(t121278, NM(127), SITE(82060), t121279, uint32_t(2)); }); })}), s2_54360, Value(1.2)}; invoke(t121276, NM(205), SITE(82061), t121277, uint32_t(3)); }); });
(void)({ const Value t121280 = P14_54359; ({ const Value t121281[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_54360, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t121280, NM(123), SITE(82062), t121281, uint32_t(8)); }); });
(void)({ const Value t121282 = P14_54359; ({ const Value t121283[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_54360}; invoke(t121282, NM(204), SITE(82063), t121283, uint32_t(5)); }); });
(void)({ const Value t121284 = P14_54359; ({ const Value t121285[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_54356, NM(72), SITE(82064))}; invoke(t121284, NM(214), SITE(82065), t121285, uint32_t(9)); }); });
(void)({ const Value t121286 = P14_54359; ({ const Value t121287[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t121288 = P14_54359; ({ const Value t121289[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t121288, NM(209), SITE(82066), t121289, uint32_t(1)); }); })}; invoke(t121286, NM(203), SITE(82067), t121287, uint32_t(2)); }); });
(void)({ const Value t121290 = P14_54359; ({ const Value t121291[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_54360}; invoke(t121290, NM(203), SITE(82068), t121291, uint32_t(2)); }); });
(void)({ const Value t121292 = P14_54359; ({ const Value t121293[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_54356, NM(72), SITE(82069)), Value(1.0)), made(SHAPE(1153), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t121292, NM(214), SITE(82070), t121293, uint32_t(10)); }); });
(void)({ const Value t121294 = P14_54359; ({ const Value t121295[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t121294, NM(212), SITE(82071), t121295, uint32_t(3)); }); });
(void)({ const Value t121296 = P14_54359; ({ const Value t121297[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t121296, NM(212), SITE(82072), t121297, uint32_t(3)); }); });
return undefined;
}
// has 55173
Value w8654(const Call& c) { (void)c;     Value R3_54891 = c[0]; 
return get(R3_54891, NM(2471), SITE(82890));
}
// bikers 56037
Value w8743(const Call& c) { Globals& G = *now_; (void)c;     Value K_55241 = c[0]; Value q2_55242 = c[1]; Value T4_55243 = c[2]; 
if (truthy(({ const bool t123224 = !truthy(({ const Value t123222[] = {K_55241}; call(G.out3_1533, undefined, t123222, uint32_t(1)); })); t123224 ? Value(t123224) : ({ const Value t123223[] = {K_55241}; call(G.snowy3_1535, undefined, t123223, uint32_t(1)); }); }))) {
return undefined;
}
Value P14_55244 = f89(K_55241, T4_55243, undefined);
{ double e_55245 = 0.0;
for (; (e_55245 < 3.0); (e_55245 = (e_55245 + 1.0))) {
{
double a2_55246 = ((-4.0) + (e_55245 * 2.1));
for (Walk t123226(listed({Value((-0.55)), Value(0.55)})); t123226.next();) { Value b_55247 = t123226.now();
(void)({ const Value t123227 = P14_55244; ({ const Value t123228[] = {add(Value(a2_55246), b_55247), Value(0.37), Value(0.36), null}; invoke(t123227, NM(207), SITE(83323), t123228, uint32_t(4)); }); });
}
(void)({ const Value t123229 = P14_55244; ({ const Value t123230[] = {listed({listed({listed({Value((a2_55246 - 0.55)), Value(0.37)}), listed({Value((a2_55246 - 0.15)), Value(0.85)}), listed({Value((a2_55246 + 0.38)), Value(0.85)}), listed({Value(a2_55246), Value(0.4)}), listed({Value((a2_55246 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_55246 + 0.55)), Value(0.37)}), listed({Value((a2_55246 + 0.36)), Value(1.02)}), listed({Value((a2_55246 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_55246), Value(0.4)}), listed({Value((a2_55246 - 0.22)), Value(1.0)})})}), ({ Value t123231 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t123231, e_55245); }), Value(1.3)}; invoke(t123229, NM(205), SITE(83324), t123230, uint32_t(3)); }); });
(void)({ const Value t123232[] = {K_55241, q2_55242, Value((a2_55246 + 0.1)), made(SHAPE(1447), {Value(1.0), Value(1.0), ({ Value t123233 = listed({TX(6035), TX(6602), TX(6583)}); element(t123233, e_55245); }), TX(60)}), Value(e_55245)}; call(G.one3_1536, undefined, t123232, uint32_t(5)); });
}
} }
(void)({ const Value t123234[] = {K_55241, q2_55242, Value(3.0), made(SHAPE(1164), {TX(608), Value((-1.0)), Value(1.0), TX(6608)}), Value(5.0)}; call(G.one3_1536, undefined, t123234, uint32_t(5)); });
return undefined;
}
// slide 56524
Value w8780(const Call& c) { (void)c;     Value d_55382 = c[0]; Value dx_55383 = c[1]; 
return ({ const Value t123590 = d_55382; ({ const Value t123591[] = {regex(TX(6620), "g"), Value(function(w8781, "", 3, {dx_55383}, 2))}; invoke(t123590, NM(1497), SITE(83549), t123591, uint32_t(2)); }); });
}
// function 56524
Value w8781(const Call& c) { (void)c;   const Value dx_55383 = c.fn->held_()[0];  Value __55384 = c[0]; Value k_55385 = c[1]; Value a2_55386 = c[2]; 
Value n3_55387 = ({ const Value t123595 = ({ const Value t123594 = ({ const Value t123592 = a2_55386; ({ const Value t123593[] = {regex(TX(6193), "g")}; invoke(t123592, NM(1014), SITE(83550), t123593, uint32_t(1)); }); }); truthy(t123594) ? t123594 : Value(array()); }); ({ const Value t123596[] = {global(NM(1012), SITE(83551))}; invoke(t123595, NM(41), SITE(83552), t123596, uint32_t(1)); }); });
(void)({ const Value t123597 = n3_55387; ({ const Value t123598[] = {Value(function(w8782, "", 2, {k_55385, dx_55383, n3_55387}, 2))}; invoke(t123597, NM(12), SITE(83553), t123598, uint32_t(1)); }); });
return add(k_55385, ({ const Value t123599 = n3_55387; ({ const Value t123600[] = {TX(183)}; invoke(t123599, NM(42), SITE(83554), t123600, uint32_t(1)); }); }));
}
// stick 56663
Value w8806(const Call& c) { (void)c;     Value x02_55477 = c[0]; Value y02_55478 = c[1]; Value x12_55479 = c[2]; Value y12_55480 = c[3]; Value w0_55481 = c[4]; Value t123761 = c[5]; if (t123761.undef()) t123761 = w0_55481; Value w1_55482 = t123761; 
double d_55483 = ({ const double t123763 = ({ double t123762 = (num(x12_55479) - num(x02_55477)); Jhypot(t123762, (num(y12_55480) - num(y02_55478))); }); truthy(t123763) ? t123763 : 1.0; }); double a2_55484 = ((-(num(y12_55480) - num(y02_55478))) / d_55483); double b_55485 = ((num(x12_55479) - num(x02_55477)) / d_55483);
return listed({listed({add(x02_55477, Value((a2_55484 * num(w0_55481)))), add(y02_55478, Value((b_55485 * num(w0_55481))))}), listed({add(x12_55479, Value((a2_55484 * num(w1_55482)))), add(y12_55480, Value((b_55485 * num(w1_55482))))}), listed({Value((num(x12_55479) - (a2_55484 * num(w1_55482)))), Value((num(y12_55480) - (b_55485 * num(w1_55482))))}), listed({Value((num(x02_55477) - (a2_55484 * num(w0_55481)))), Value((num(y02_55478) - (b_55485 * num(w0_55481))))})});
}
// q2 57446
Value f8852(double a2_55770, double b_55771, double big3_55768) { 
return listed({Value((a2_55770 * big3_55768)), Value((b_55771 * big3_55768))});
}
// function 57668
Value w8870(const Call& c) { (void)c;   const Value K_55871 = c.fn->held_()[0]; const Value i_55872 = c.fn->held_()[1]; Box* e_55883 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_55874 = c.fn->held_()[3];   
return ({ const Value t125055 = K_55871; ({ const Value t125056[] = {TX(1218), Value(({ double t125059 = ({ double t125057 = (num(get(i_55872, NM(81), SITE(84384))) - 26.0); (t125057 + (num(e_55883->v) * 3.0)); }); (t125059 + (1.4 * std::sin(num(({ double t125058 = (num(get(K_55871, NM(94), SITE(84385))) * 0.07); add(Value(t125058), e_55883->v); }))))); })), Value(({ double t125060 = (num(get(i_55872, NM(74), SITE(84386))) - 2.0); (t125060 + double(i32(num(e_55883->v)) & i32(1.0))); })), made(SHAPE(1470), {Value((less(({ const Value t125061[] = {add(Value(20.0), e_55883->v)}; call(r_55874, undefined, t125061, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(6647), TX(6648), get(K_55871, NM(94), SITE(84387))})}; invoke(t125055, NM(914), SITE(84388), t125056, uint32_t(4)); }); });
}
// function 58051
Value w8926(const Call& c) { (void)c;     const Value t125984 = listOf(c[0]); Value a2_56203 = element(t125984, 0.0); Value b_56204 = element(t125984, 1.0); 
return listed({add(a2_56203, Value((num(b_56204) * 0.2))), b_56204});
}
// tamarisk 58460
Value w8978(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t126377[] = {Value(6.0), G.feather_1641}; call(G.set4_1633, undefined, t126377, uint32_t(2)); });
}
// r 61748
Value w9242(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_57777 = c.fn->held_()[0]; Box* e_57781 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_57782 = c[0]; 
return ({ const Value t129636[] = {get(q2_57777, NM(78), SITE(87254)), e_57781->v, add(k_57782, Value(40.0))}; call(G.hash_29, undefined, t129636, uint32_t(3)); });
}
// blowntire 62866
Value w9367(const Call& c) { Globals& G = *now_; (void)c;     Value K_58463 = c[0]; Value q2_58464 = c[1]; Value T4_58465 = c[2]; 
Value P14_58466 = f89(K_58463, T4_58465, undefined);
(void)({ const Value t131365[] = {K_58463, q2_58464, Value(0.0), TX(1816), Value(4.6), ({ Value t131366 = G.PAINT2_1747; element(t131366, Jmod(std::fabs(num(get(q2_58464, NM(78), SITE(88337)))), 7.0)); })}; call(G.lying_1748, undefined, t131365, uint32_t(6)); });
(void)({ const Value t131367 = P14_58466; ({ const Value t131368[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t131367, NM(207), SITE(88338), t131368, uint32_t(4)); }); });
(void)({ const Value t131369 = P14_58466; ({ const Value t131370[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t131369, NM(205), SITE(88339), t131370, uint32_t(3)); }); });
(void)({ const Value t131371[] = {K_58463, q2_58464, Value((-2.6)), made(SHAPE(2), {TX(608), Value(1.0)})}; call(G.one4_1743, undefined, t131371, uint32_t(4)); });
(void)({ const Value t131372[] = {K_58463, q2_58464, Value(5.2), made(SHAPE(2), {TX(46), Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t131372, uint32_t(5)); });
return undefined;
}
// function 63138
Value w9393(const Call& c) { (void)c;   const double s2_58646 = num(c.fn->held_()[0]);  Value u_58649 = c[0]; 
return listed({Value((s2_58646 * num(f9391((num(u_58649) * 56.0))))), Value(({ double t131863 = (num(u_58649) * 56.0); (t131863 - (truthy(u_58649) ? 0.0 : 8.0)); }))});
}
// watchtower 63374
Value w9414(const Call& c) { Globals& G = *now_; (void)c;     Value K_58794 = c[0]; Value i_58795 = c[1]; Value T4_58796 = c[2]; 
Value P14_58797 = ({ const Value t132268[] = {K_58794, ({ const Value t132269[] = {K_58794, i_58795, T4_58796}; call(G.atRoad_1761, undefined, t132269, uint32_t(3)); })}; call(G.kit4_1759, undefined, t132268, uint32_t(2)); }); Value q2_58798 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H5_58799 = 20.6; Value c2_58800 = get(K_58794, NM(99), SITE(88872)); Value prof_58801 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H5_58799)}), listed({Value(3.9), Value(H5_58799)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t132270 = P14_58797; ({ const Value t132271[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t132270, NM(203), SITE(88873), t132271, uint32_t(2)); }); });
(void)({ const Value t132272 = P14_58797; ({ const Value t132273[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t132274 = P14_58797; ({ const Value t132275[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t132274, NM(209), SITE(88874), t132275, uint32_t(1)); }); })}; invoke(t132272, NM(203), SITE(88875), t132273, uint32_t(2)); }); });
{ double e_58802 = 0.0;
for (; (e_58802 < 5.0); (e_58802 = (e_58802 + 1.0))) {
(void)({ const Value t132277 = P14_58797; ({ const Value t132278[] = {Value((6.0 + (e_58802 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t132277, NM(207), SITE(88876), t132278, uint32_t(4)); }); });
} }
(void)({ const Value t132279 = P14_58797; ({ const Value t132280[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_58795, NM(72), SITE(88877)), made(SHAPE(408), {Value(1.0)})}; invoke(t132279, NM(214), SITE(88878), t132280, uint32_t(10)); }); });
(void)({ const Value t132281 = P14_58797; ({ const Value t132282[] = {prof_58801, q2_58798}; invoke(t132281, NM(203), SITE(88879), t132282, uint32_t(2)); }); });
(void)({ const Value t132283 = c2_58800; invoke(t132283, NM(54), SITE(88880), nullptr, uint32_t(0)); });
(void)({ const Value t132284 = P14_58797; ({ const Value t132285[] = {prof_58801}; invoke(t132284, NM(202), SITE(88881), t132285, uint32_t(1)); }); });
(void)({ const Value t132286 = c2_58800; invoke(t132286, NM(254), SITE(88882), nullptr, uint32_t(0)); });
{ double y_58803 = 0.0; double j_58804 = 0.0;
for (; (y_58803 < H5_58799); (void)(y_58803 = (y_58803 + 0.52)), (j_58804 = (j_58804 + 1.0))) {
{
double x_58805 = ((-5.0) + (0.4 * num(({ const Value t132288[] = {Value(j_58804), Value(1.0)}; call(G.hash_29, undefined, t132288, uint32_t(2)); }))));
while ((x_58805 < 5.0)) {
{
double w_58806 = (0.5 + (0.9 * num(({ const Value t132289[] = {Value(j_58804), Value(double(i32((x_58805 * 10.0)) | i32(0.0)))}; call(G.hash_29, undefined, t132289, uint32_t(2)); })))); Value v_58807 = ({ const Value t132290[] = {Value(j_58804), Value(double(i32((x_58805 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t132290, uint32_t(3)); });
if (less(v_58807, Value(0.66), 0)) {
{
(void)({ const Value t132291 = P14_58797; ({ const Value t132292[] = {Value(x_58805), Value(y_58803), Value((w_58806 - 0.06)), Value(0.46), (less(v_58807, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_58807, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t132291, NM(204), SITE(88883), t132292, uint32_t(6)); }); });
}
}
(void)(x_58805 = (x_58805 + w_58806));
}
}
}
} }
(void)({ const Value t132293 = P14_58797; ({ const Value t132294[] = {({ const Value t132295 = global(NM(126), SITE(88884)); ({ const Value t132296[] = {made(SHAPE(9), {Value(40.0)}), Value(function(w9415, "", 2, {}, 2))}; invoke(t132295, NM(127), SITE(88885), t132296, uint32_t(2)); }); }), ({ const Value t132297 = K_58794; ({ const Value t132298[] = {get(get(K_58794, NM(190), SITE(88886)), NM(62), SITE(88887)), Value(0.3)}; invoke(t132297, NM(188), SITE(88888), t132298, uint32_t(2)); }); }), Value(0.7)}; invoke(t132293, NM(205), SITE(88889), t132294, uint32_t(3)); }); });
(void)({ const Value t132299 = c2_58800; invoke(t132299, NM(61), SITE(88890), nullptr, uint32_t(0)); });
(void)({ const Value t132300 = P14_58797; ({ const Value t132301[] = {Value((-4.3)), Value((H5_58799 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t132300, NM(204), SITE(88891), t132301, uint32_t(5)); }); });
for (Walk t132302(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t132302.next();) { const Value t132303 = listOf(t132302.now()); Value a2_58810 = element(t132303, 0.0); Value b_58811 = element(t132303, 1.0); Value w_58812 = element(t132303, 2.0); Value h4_58813 = element(t132303, 3.0);
(void)({ const Value t132304 = P14_58797; ({ const Value t132305[] = {a2_58810, b_58811, w_58812, h4_58813, ({ const Value t132306 = K_58794; ({ const Value t132307[] = {({ const Value t132308 = K_58794; ({ const Value t132309[] = {({ const Value t132310 = get(K_58794, NM(190), SITE(88892)); ({ const Value t132311[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t132310, NM(229), SITE(88893), t132311, uint32_t(1)); }); }), G.WARM3_262, Value((0.7 * num(({ const Value t132312 = get(K_58794, NM(190), SITE(88894)); ({ const Value t132313[] = {({ const Value t132314[] = {b_58811, Value(1.0)}; call(G.hash_29, undefined, t132314, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t132312, NM(171), SITE(88895), t132313, uint32_t(4)); }); }))))}; invoke(t132308, NM(189), SITE(88896), t132309, uint32_t(3)); }); })}; invoke(t132306, NM(188), SITE(88897), t132307, uint32_t(1)); }); })}; invoke(t132304, NM(204), SITE(88898), t132305, uint32_t(5)); }); });
}
{ double e_58814 = 0.0;
for (; (e_58814 < 5.0); (e_58814 = (e_58814 + 1.0))) {
(void)({ const Value t132316 = P14_58797; ({ const Value t132317[] = {Value(((-3.4) + (e_58814 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t132318 = K_58794; ({ const Value t132319[] = {({ const Value t132320 = K_58794; ({ const Value t132321[] = {({ const Value t132322 = get(K_58794, NM(190), SITE(88899)); ({ const Value t132323[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t132322, NM(229), SITE(88900), t132323, uint32_t(1)); }); }), G.WARM3_262, Value((0.7 * num(({ const Value t132324 = get(K_58794, NM(190), SITE(88901)); ({ const Value t132325[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t132324, NM(171), SITE(88902), t132325, uint32_t(4)); }); }))))}; invoke(t132320, NM(189), SITE(88903), t132321, uint32_t(3)); }); })}; invoke(t132318, NM(188), SITE(88904), t132319, uint32_t(1)); }); })}; invoke(t132316, NM(204), SITE(88905), t132317, uint32_t(5)); }); });
} }
(void)({ const Value t132326 = P14_58797; ({ const Value t132327[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(94), Value(2.0)}; invoke(t132326, NM(221), SITE(88906), t132327, uint32_t(5)); }); });
(void)({ const Value t132328 = P14_58797; ({ const Value t132329[] = {Value(21.0), Value(0.0), Value(5.0), TX(94), Value(5.0)}; invoke(t132328, NM(221), SITE(88907), t132329, uint32_t(5)); }); });
(void)({ const Value t132330[] = {K_58794, i_58795, Value((num(get(i_58795, NM(74), SITE(88908))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(175), {Value(1.0), TX(607)})}), listed({Value(1.2), made(SHAPE(171), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(171), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1445), {Value((-1.0)), Value(2.0), TX(7092)})})})}; call(G.people4_1762, undefined, t132330, uint32_t(4)); });
(void)({ const Value t132331[] = {K_58794, i_58795, Value((num(get(i_58795, NM(74), SITE(88909))) - 0.4)), listed({listed({Value(27.0), TX(1913), TX(1820)}), listed({Value(33.0), TX(299), TX(7015), Value(1.0), Value(7.0)})})}; call(G.cars3_1763, undefined, t132331, uint32_t(4)); });
return undefined;
}
// banana 64309
Value w9474(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59108 = c[0]; 
Value L2_59109 = Value(array()); double n3_59110 = 7.0;
{ double i_59111 = 0.0;
for (; (i_59111 < n3_59110); (i_59111 = (i_59111 + 1.0))) {
{
double a2_59112 = ({ double t132805 = ((-1.15) + ((2.3 * i_59111) / (n3_59110 - 1.0))); (t132805 + (0.2 * (num(({ const Value t132804[] = {s2_59108, Value(i_59111)}; call(G.hash_29, undefined, t132804, uint32_t(2)); })) - 0.5))); }); double r_59113 = (0.62 + (0.2 * num(({ const Value t132806[] = {s2_59108, Value(i_59111), Value(2.0)}; call(G.hash_29, undefined, t132806, uint32_t(3)); })))); double x_59114 = ((std::sin(a2_59112) * r_59113) * 0.8); double y_59115 = (0.28 + ((std::cos(a2_59112) * r_59113) * 0.86)); double w_59116 = 0.07;
(void)({ const Value t132807 = L2_59109; ({ const Value t132808[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_59114 * 0.5) - w_59116)), Value((0.26 + ((y_59115 - 0.22) * 0.62)))}), listed({Value(((x_59114 * 0.86) - (w_59116 * 0.4))), Value(y_59115)}), listed({Value(x_59114), Value((y_59115 - 0.1))}), listed({Value(((x_59114 * 0.8) + w_59116)), Value((y_59115 - 0.16))}), listed({Value(((x_59114 * 0.4) + w_59116)), Value((0.26 + ((y_59115 - 0.3) * 0.4)))})})}; invoke(t132807, NM(5), SITE(89151), t132808, uint32_t(1)); }); });
}
} }
return ({ const Value t132809[] = {L2_59109, listed({({ const Value t132810[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick2_1794, undefined, t132810, uint32_t(6)); }), ({ const Value t132811[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick2_1794, undefined, t132811, uint32_t(6)); })})}; call(G.many2_1793, undefined, t132809, uint32_t(2)); });
}
// function 65703
Value w9684(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.RIVER2_1865 + 0.95));
}
// function 66505
Value w9731(const Call& c) { (void)c;   const double y_60337 = num(c.fn->held_()[0]);  Value a2_60351 = c[0]; 
return listed({listed({Value((num(a2_60351) * 0.62)), Value((y_60337 + 2.7))}), listed({Value((num(a2_60351) * 1.08)), Value(y_60337)})});
}
// function 66598
Value w9758(const Call& c) { (void)c;   const Value heap5_60442 = c.fn->held_()[0]; const Value land_60436 = c.fn->held_()[1]; const Value k_60438 = c.fn->held_()[2];   
return ({ const Value t136338 = ({ const Value t136334 = ({ const Value t136329 = heap5_60442; !truthy(t136329) ? t136329 : Value(!truthy(({ Value t136326; t136326 = ({ const Value t136327 = get(land_60436, NM(1401), SITE(91394)); if (t136327.none()) goto L136325; ({ const Value t136328[] = {k_60438}; invoke(t136327, NM(10), SITE(91395), t136328, uint32_t(1)); }); }); L136325: t136326; }))); }); !truthy(t136334) ? t136334 : Value(!truthy(({ Value t136331; t136331 = ({ const Value t136332 = get(land_60436, NM(1397), SITE(91396)); if (t136332.none()) goto L136330; ({ const Value t136333[] = {k_60438}; invoke(t136332, NM(10), SITE(91397), t136333, uint32_t(1)); }); }); L136330: t136331; }))); }); !truthy(t136338) ? t136338 : Value(!truthy(({ Value t136336; t136336 = ({ const Value t136337 = get(land_60436, NM(1460), SITE(91398)); if (t136337.none()) goto L136335; element(t136337, k_60438); }); L136335: t136336; }))); });
}
// kiosk 66874
Value w9789(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60533 = c[0]; 
const Value t136597 = S37_60533; needObject(t136597); Value P14_60534 = get(t136597, NM(601), SITE(91556)); Value mat5_60535 = get(t136597, NM(197), SITE(91557)); Value K_60536 = get(t136597, NM(956), SITE(91558)); Value q2_60537 = ({ Value t136598 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t136598, double(i32(num(get(S37_60533, NM(78), SITE(91559)))) & i32(3.0))); }); double w_60538 = 2.3;
(void)({ const Value t136599 = P14_60534; ({ const Value t136600[] = {Value(((-w_60538) / 2.0)), Value(0.08), Value(w_60538), Value(2.3), ({ const Value t136601[] = {q2_60537}; call(mat5_60535, undefined, t136601, uint32_t(1)); })}; invoke(t136599, NM(204), SITE(91560), t136600, uint32_t(5)); }); });
(void)({ const Value t136602 = P14_60534; ({ const Value t136603[] = {Value((((-w_60538) / 2.0) + 0.25)), Value(1.0), Value((w_60538 - 0.5)), Value(0.85), ({ const Value t136604 = K_60536; ({ const Value t136605[] = {({ const Value t136606 = K_60536; ({ const Value t136607[] = {({ const Value t136608 = get(K_60536, NM(190), SITE(91561)); ({ const Value t136609[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t136608, NM(229), SITE(91562), t136609, uint32_t(1)); }); }), G.WARM10_1875, Value(({ double t136610 = (0.75 * num(get(S37_60533, NM(180), SITE(91563)))); (t136610 * (0.3 + (0.7 * num(get(S37_60533, NM(892), SITE(91564)))))); }))}; invoke(t136606, NM(189), SITE(91565), t136607, uint32_t(3)); }); })}; invoke(t136604, NM(188), SITE(91566), t136605, uint32_t(1)); }); })}; invoke(t136602, NM(204), SITE(91567), t136603, uint32_t(5)); }); });
(void)({ const Value t136611 = P14_60534; ({ const Value t136612[] = {listed({listed({Value((((-w_60538) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_60538) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_60538 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_60538 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t136613[] = {({ const Value t136614 = q2_60537; ({ const Value t136615[] = {Value(function(w9790, "", 1, {}, 2))}; invoke(t136614, NM(41), SITE(91568), t136615, uint32_t(1)); }); })}; call(mat5_60535, undefined, t136613, uint32_t(1)); })}; invoke(t136611, NM(203), SITE(91569), t136612, uint32_t(2)); }); });
(void)({ const Value t136616 = P14_60534; ({ const Value t136617[] = {Value((((-w_60538) / 2.0) - 0.1)), Value(2.36), Value((w_60538 + 0.2)), Value(0.5), ({ const Value t136618[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_60535, undefined, t136618, uint32_t(1)); })}; invoke(t136616, NM(204), SITE(91570), t136617, uint32_t(5)); }); });
(void)({ const Value t136619 = P14_60534; ({ const Value t136620[] = {(less(({ const Value t136621 = S37_60533; ({ const Value t136622[] = {Value(5.0)}; invoke(t136621, NM(97), SITE(91571), t136622, uint32_t(1)); }); }), Value(0.6), 0) ? TX(7258) : TX(7259)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t136623 = K_60536; ({ const Value t136624[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t136623, NM(188), SITE(91572), t136624, uint32_t(2)); }); })}; invoke(t136619, NM(60), SITE(91573), t136620, uint32_t(5)); }); });
if (truthy(get(S37_60533, NM(349), SITE(91574)))) {
(void)({ const Value t136625 = P14_60534; ({ const Value t136626[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t136627[] = {S37_60533, Value(0.2)}; call(G.K__1885, undefined, t136627, uint32_t(2)); }), Value(0.7)}; invoke(t136625, NM(205), SITE(91575), t136626, uint32_t(3)); }); });
}
(void)({ const Value t136628 = S37_60533; ({ const Value t136629[] = {Value(function(w9791, "", 0, {K_60536, S37_60533}, 2))}; invoke(t136628, NM(1003), SITE(91576), t136629, uint32_t(1)); }); });
(void)({ const Value t136630[] = {S37_60533, Value(2.1), q2_60537, made(SHAPE(1037), {Value(1.1)})}; call(G.sunshade_5525, undefined, t136630, uint32_t(4)); });
(void)({ const Value t136631 = S37_60533; ({ const Value t136632[] = {Value(0.0), Value(1.8)}; invoke(t136631, NM(1509), SITE(91577), t136632, uint32_t(2)); }); });
return undefined;
}
// sunSide2 67342
Value w9848(const Call& c) { (void)c;     Value K_60750 = c[0]; 
return Value(((std::sin(({ Value t137241 = get(get(get(K_60750, NM(287), SITE(91947)), NM(222), SITE(91948)), NM(293), SITE(91949)); (num(t137241) - (num(({ const Value t137239 = get(K_60750, NM(90), SITE(91950)); ({ const Value t137240[] = {get(K_60750, NM(81), SITE(91951))}; invoke(t137239, NM(384), SITE(91952), t137240, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)));
}
// set6 67355
Value w9852(const Call& c) { (void)c;     Value n3_60760 = c[0]; Value f3_60761 = c[1]; 
return ({ const Value t137255 = global(NM(126), SITE(91954)); ({ const Value t137256[] = {made(SHAPE(9), {n3_60760}), Value(function(w9853, "", 2, {f3_60761}, 2))}; invoke(t137255, NM(127), SITE(91955), t137256, uint32_t(2)); }); });
}
// jungle 67525
Value w9876(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137468[] = {Value(8.0), ({ const Value t137469[] = {G.jungle_1936}; call(G.mid3_1941, undefined, t137469, uint32_t(1)); })}; call(G.set6_1924, undefined, t137468, uint32_t(2)); });
}
// spirit 69039
Value w9951(const Call& c) { Globals& G = *now_; (void)c;     Value K_61563 = c[0]; Value q2_61564 = c[1]; Value T4_61565 = c[2]; 
const Value t139515 = T4_61565; needObject(t139515); Value m3_61566 = get(t139515, NM(191), SITE(93339)); Value P14_61567 = ({ const Value t139516[] = {K_61563, get(T4_61565, NM(0), SITE(93340)), get(T4_61565, NM(33), SITE(93341)), m3_61566, get(T4_61565, NM(196), SITE(93342))}; call(G.pen4_1916, undefined, t139516, uint32_t(5)); }); Value f3_61568 = get(T4_61565, NM(134), SITE(93343)); const Value t139517 = K_61563; needObject(t139517); Value c2_61569 = get(t139517, NM(99), SITE(93344)); Value time_61570 = get(t139517, NM(94), SITE(93345));
(void)({ const Value t139518 = T4_61565; ({ const Value t139519[] = {get(T4_61565, NM(0), SITE(93346)), get(T4_61565, NM(33), SITE(93347)), Value(0.7)}; invoke(t139518, NM(281), SITE(93348), t139519, uint32_t(3)); }); });
(void)({ const double t139520 = 0.9; set(c2_61569, NM(135), Value(t139520), SITE(93349)); t139520; });
(void)({ const Value t139521 = P14_61567; ({ const Value t139522[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(1.2), ({ const Value t139523[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_61568, undefined, t139523, uint32_t(1)); })}; invoke(t139521, NM(204), SITE(93350), t139522, uint32_t(5)); }); });
(void)({ const Value t139524 = P14_61567; ({ const Value t139525[] = {Value((-0.7)), Value(1.2), Value(1.4), Value(0.12), ({ const Value t139526[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_61568, undefined, t139526, uint32_t(1)); })}; invoke(t139524, NM(204), SITE(93351), t139525, uint32_t(5)); }); });
(void)({ const Value t139527 = P14_61567; ({ const Value t139528[] = {Value((-0.42)), Value(1.32), Value(0.84), Value(0.62), ({ const Value t139529[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(f3_61568, undefined, t139529, uint32_t(1)); })}; invoke(t139527, NM(204), SITE(93352), t139528, uint32_t(5)); }); });
(void)({ const Value t139530 = P14_61567; ({ const Value t139531[] = {Value((-0.14)), Value(1.32), Value(0.28), Value(0.46), ({ const Value t139532 = K_61563; ({ const Value t139533[] = {({ const Value t139534 = K_61563; ({ const Value t139535[] = {({ const Value t139536 = get(K_61563, NM(190), SITE(93353)); ({ const Value t139537[] = {listed({Value(60.0), Value(40.0), Value(36.0)})}; invoke(t139536, NM(229), SITE(93354), t139537, uint32_t(1)); }); }), G.WARM11_1907, Value((0.8 * num(get(get(K_61563, NM(190), SITE(93355)), NM(179), SITE(93356)))))}; invoke(t139534, NM(189), SITE(93357), t139535, uint32_t(3)); }); })}; invoke(t139532, NM(188), SITE(93358), t139533, uint32_t(1)); }); })}; invoke(t139530, NM(204), SITE(93359), t139531, uint32_t(5)); }); });
(void)({ const Value t139538 = P14_61567; ({ const Value t139539[] = {listed({listed({Value((-0.86)), Value(2.1)}), listed({Value((-0.5)), Value(1.9), Value((-0.26)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.26), Value(2.55)}), listed({Value(0.5), Value(1.9), Value(0.86), Value(2.1)}), listed({Value(0.56), Value(1.9)}), listed({Value((-0.56)), Value(1.9)})}), ({ const Value t139540[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(f3_61568, undefined, t139540, uint32_t(1)); })}; invoke(t139538, NM(456), SITE(93360), t139539, uint32_t(2)); }); });
(void)({ const Value t139541 = P14_61567; ({ const Value t139542[] = {listed({listed({Value((-0.5)), Value(1.32)}), listed({Value(0.0), Value(0.9), Value(0.5), Value(1.32)})}), null, ({ const Value t139543[] = {listed({Value(236.0), Value(176.0), Value(60.0)})}; call(f3_61568, undefined, t139543, uint32_t(1)); })}; invoke(t139541, NM(456), SITE(93361), t139542, uint32_t(3)); }); });
(void)({ const Value t139544 = P14_61567; ({ const Value t139545[] = {Value((-0.56)), Value(1.4), Value(0.07), ({ const Value t139546[] = {listed({Value(190.0), Value(50.0), Value(46.0)})}; call(f3_61568, undefined, t139546, uint32_t(1)); }), Value(false)}; invoke(t139544, NM(207), SITE(93362), t139545, uint32_t(5)); }); });
if (less(get(get(K_61563, NM(190), SITE(93363)), NM(179), SITE(93364)), Value(0.01), 1)) {
(void)({ const Value t139547[] = {K_61563, ({ const Value t139548 = P14_61567; ({ const Value t139549[] = {Value(0.0)}; invoke(t139548, NM(76), SITE(93365), t139549, uint32_t(1)); }); }), ({ const Value t139550 = P14_61567; ({ const Value t139551[] = {Value(1.6)}; invoke(t139550, NM(198), SITE(93366), t139551, uint32_t(1)); }); }), Value((1.6 * num(m3_61566))), G.WARM11_1907, Value((0.4 * num(get(get(K_61563, NM(190), SITE(93367)), NM(179), SITE(93368)))))}; call(G.glow2_1917, undefined, t139547, uint32_t(6)); });
}
{ double e_61571 = 0.0;
for (; (e_61571 < 3.0); (e_61571 = (e_61571 + 1.0))) {
{
Value u_61572 = f45(time_61570, 0.2, e_61571, Value(3.0), undefined);
(void)({ Value t139560 = ({ const Value t139553 = P14_61567; ({ const Value t139554[] = {Value((0.55 + (std::sin(({ double t139555 = (num(u_61572) * 6.0); (t139555 + e_61571); })) * 0.1)))}; invoke(t139553, NM(76), SITE(93369), t139554, uint32_t(1)); }); }); Value t139561 = ({ const Value t139556 = P14_61567; ({ const Value t139557[] = {Value((1.4 + (num(u_61572) * 1.5)))}; invoke(t139556, NM(198), SITE(93370), t139557, uint32_t(1)); }); }); double t139562 = ((0.05 + (num(u_61572) * 0.18)) * num(m3_61566)); Value t139563 = ({ const Value t139558 = K_61563; ({ const Value t139559[] = {get(get(K_61563, NM(190), SITE(93371)), NM(238), SITE(93372)), G.WHITE12_1906, Value(0.3)}; invoke(t139558, NM(189), SITE(93373), t139559, uint32_t(3)); }); }); double t139564 = (0.3 * (1.0 - num(u_61572))); f52(c2_61569, t139560, t139561, t139562, t139563, Value(t139564), Value(e_61571)); });
}
} }
return undefined;
}
// room 69726
Value w9992(const Call& c) { (void)c;      
return made(SHAPE(1633), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(624)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// cones 69901
Value w10013(const Call& c) { (void)c;     Value sd_62008 = c[0]; Value X_62009 = c[1]; 
double i_62010 = std::floor((num(X_62009) / 19000.0));
return ({ const Value t140720 = listed({Value((i_62010 - 1.0)), Value(i_62010), Value((i_62010 + 1.0))}); ({ const Value t140721[] = {Value(function(w10014, "", 1, {sd_62008}, 2))}; invoke(t140720, NM(41), SITE(94220), t140721, uint32_t(1)); }); });
}
// step3 71008
Value f10068(double a2_62454, double w2_62455, double y2_62456, double h4_62457, Value P14_62440, Value roof4_62444, Value gold_62445, Value T4_62439) { 
(void)({ const Value t142066 = P14_62440; ({ const Value t142067[] = {listed({listed({Value((a2_62454 - w2_62455)), Value(y2_62456)}), listed({Value((a2_62454 - (w2_62455 * 0.78))), Value((y2_62456 + h4_62457))}), listed({Value((a2_62454 + (w2_62455 * 0.78))), Value((y2_62456 + h4_62457))}), listed({Value((a2_62454 + w2_62455)), Value(y2_62456)})}), roof4_62444}; invoke(t142066, NM(203), SITE(94988), t142067, uint32_t(2)); }); });
for (Walk t142068(listed({Value((-1.0)), Value(1.0)})); t142068.next();) { Value d_62458 = t142068.now();
(void)({ const Value t142069 = P14_62440; ({ const Value t142070[] = {listed({listed({Value((a2_62454 + (num(d_62458) * w2_62455))), Value(y2_62456)}), listed({Value((a2_62454 + (num(d_62458) * (w2_62455 + 1.0)))), Value((y2_62456 + 0.2)), Value((a2_62454 + (num(d_62458) * (w2_62455 + 1.2)))), Value((y2_62456 + 1.3))})}), null, gold_62445}; invoke(t142069, NM(456), SITE(94989), t142070, uint32_t(3)); }); });
}
if (less(get(T4_62439, NM(191), SITE(94990)), Value(2.4), 1)) {
(void)({ const Value t142071 = P14_62440; ({ const Value t142072[] = {listed({({ Arr* t142073 = array(1); spread(t142073, ({ const Value t142074 = global(NM(126), SITE(94991)); ({ const Value t142075[] = {made(SHAPE(9), {Value(25.0)}), Value(function(w10069, "", 2, {Value(a2_62454), Value(w2_62455), Value(y2_62456)}, 2))}; invoke(t142074, NM(127), SITE(94992), t142075, uint32_t(2)); }); })); Value{t142073}; })}), gold_62445, Value(1.0)}; invoke(t142071, NM(205), SITE(94993), t142072, uint32_t(3)); }); });
}
return undefined;
}
// noviceride 71516
Value w10109(const Call& c) { Globals& G = *now_; (void)c;     Value K_62816 = c[0]; Value q2_62817 = c[1]; Value T4_62818 = c[2]; 
double dir_62819 = (less(({ const Value t143141 = T4_62818; ({ const Value t143142[] = {Value(1.0)}; invoke(t143141, NM(97), SITE(95661), t143142, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_62820 = (Jmod((Jmod(({ double t143145 = (num(get(K_62816, NM(94), SITE(95662))) * 0.7); (t143145 + (num(({ const Value t143143 = T4_62818; ({ const Value t143144[] = {Value(2.0)}; invoke(t143143, NM(97), SITE(95663), t143144, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_62821 = get(T4_62818, NM(134), SITE(95664)); Value a2_62822 = get(get(K_62816, NM(99), SITE(95665)), NM(151), SITE(95666));
(void)({ Value t143148 = get(K_62816, NM(99), SITE(95667)); ({ const double t143147 = (num(a2_62822) * num(({ const Value t143146[] = {Value(std::fabs(u_62820)), Value(35.0), Value(30.0)}; call(G.ease_28, undefined, t143146, uint32_t(3)); }))); set(t143148, NM(151), Value(t143147), SITE(95668)); t143147; }); });
{ double j_62823 = 0.0;
for (; (j_62823 < 3.0); (j_62823 = (j_62823 + 1.0))) {
{
Value X_62824 = ({ Value t143150 = get(q2_62817, NM(81), SITE(95669)); add(t143150, Value((dir_62819 * (u_62820 - (j_62823 * 4.0))))); }); const Value t143152 = listOf(({ const Value t143151[] = {K_62816, X_62824, get(q2_62817, NM(74), SITE(95670))}; call(G.foot4_1958, undefined, t143151, uint32_t(3)); })); Value x_62825 = element(t143152, 0.0); Value y_62826 = element(t143152, 1.0); Value m3_62827 = element(t143152, 2.0); Value P14_62828 = ({ const Value t143153[] = {K_62816, x_62825, y_62826, m3_62827, get(T4_62818, NM(196), SITE(95671)), Value(dir_62819)}; call(G.pen4_1916, undefined, t143153, uint32_t(6)); });
(void)({ const Value t143154 = K_62816; ({ const Value t143155[] = {TX(958), X_62824, get(q2_62817, NM(74), SITE(95672)), made(SHAPE(1640), {Value(dir_62819), Value(((u_62820 * 1.5) + j_62823)), ({ Value t143156 = listed({TX(1014), TX(6663), TX(7327)}); element(t143156, j_62823); }), ({ Value t143157 = get(K_62816, NM(94), SITE(95673)); add(t143157, Value(j_62823)); }), Value(0.84)})}; invoke(t143154, NM(914), SITE(95674), t143155, uint32_t(4)); }); });
(void)({ const Value t143158 = P14_62828; ({ const Value t143159[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t143160[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_62821, undefined, t143160, uint32_t(1)); })}; invoke(t143158, NM(456), SITE(95675), t143159, uint32_t(2)); }); });
(void)({ const Value t143161 = P14_62828; ({ const Value t143162[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t143163[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_62821, undefined, t143163, uint32_t(1)); })}; invoke(t143161, NM(203), SITE(95676), t143162, uint32_t(2)); }); });
(void)({ const Value t143164 = P14_62828; ({ const Value t143165[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t143166[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_62821, undefined, t143166, uint32_t(1)); })}; invoke(t143164, NM(207), SITE(95677), t143165, uint32_t(4)); }); });
(void)({ const Value t143167 = P14_62828; ({ const Value t143168[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t143169[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_62821, undefined, t143169, uint32_t(1)); })}; invoke(t143167, NM(203), SITE(95678), t143168, uint32_t(2)); }); });
(void)({ const Value t143170 = K_62816; ({ const Value t143171[] = {Value((num(X_62824) - (dir_62819 * 0.9))), Value((num(get(q2_62817, NM(74), SITE(95679))) - 0.3)), ({ Obj* t143172 = object(3); copyInto(t143172, ({ const Value t143173 = K_62816; ({ const Value t143174[] = {({ Value t143175 = get(q2_62817, NM(78), SITE(95680)); add(t143175, Value(j_62823)); })}; invoke(t143173, NM(323), SITE(95681), t143174, uint32_t(1)); }); })); t143172->put(NM(79), Value(((u_62820 * 4.2) + j_62823))); t143172->put(NM(85), Value(dir_62819)); Value{t143172}; })}; invoke(t143170, NM(96), SITE(95682), t143171, uint32_t(3)); }); });
(void)({ const Value t143176 = P14_62828; ({ const Value t143177[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T4_62818, NM(196), SITE(95683)), Value(1.2)}; invoke(t143176, NM(205), SITE(95684), t143177, uint32_t(3)); }); });
(void)({ const Value t143178 = P14_62828; ({ const Value t143179[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t143180[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_62821, undefined, t143180, uint32_t(1)); })}; invoke(t143178, NM(456), SITE(95685), t143179, uint32_t(2)); }); });
}
} }
{ double j_62829 = 0.0;
for (; (j_62829 < 3.0); (j_62829 = (j_62829 + 1.0))) {
{
(void)({ const Value t143182 = K_62816; ({ const Value t143183[] = {({ Value t143184 = get(q2_62817, NM(81), SITE(95686)); add(t143184, Value((dir_62819 * ((u_62820 + 3.4) + (j_62829 * 1.2))))); }), get(q2_62817, NM(74), SITE(95687)), ({ Obj* t143185 = object(3); copyInto(t143185, ({ const Value t143186 = K_62816; ({ const Value t143187[] = {({ Value t143188 = add(get(q2_62817, NM(78), SITE(95688)), Value(5.0)); add(t143188, Value(j_62829)); })}; invoke(t143186, NM(323), SITE(95689), t143187, uint32_t(1)); }); })); t143185->put(NM(79), Value(((u_62820 * 4.2) + j_62829))); t143185->put(NM(85), Value(dir_62819)); Value{t143185}; })}; invoke(t143182, NM(96), SITE(95690), t143183, uint32_t(3)); }); });
const Value t143191 = listOf(({ const Value t143189[] = {K_62816, ({ Value t143190 = get(q2_62817, NM(81), SITE(95691)); add(t143190, Value((dir_62819 * ((u_62820 + 3.4) + (j_62829 * 1.2))))); }), get(q2_62817, NM(74), SITE(95692))}; call(G.foot4_1958, undefined, t143189, uint32_t(3)); })); Value x_62830 = element(t143191, 0.0); Value y_62831 = element(t143191, 1.0); Value m3_62832 = element(t143191, 2.0); Value P14_62833 = ({ const Value t143192[] = {K_62816, x_62830, y_62831, m3_62832, get(T4_62818, NM(196), SITE(95693)), Value(dir_62819)}; call(G.pen4_1916, undefined, t143192, uint32_t(6)); });
if ((j_62829 < 2.0)) {
(void)({ const Value t143193 = P14_62833; ({ const Value t143194[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t143195[] = {(truthy(j_62829) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_62821, undefined, t143195, uint32_t(1)); })}; invoke(t143193, NM(207), SITE(95694), t143194, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t143196 = a2_62822; set(get(K_62816, NM(99), SITE(95695)), NM(151), t143196, SITE(95696)); t143196; });
return undefined;
}
// pace2 72781
Value w10208(const Call& c) { Globals& G = *now_; (void)c;     Value K_63494 = c[0]; Value T4_63495 = c[1]; Value v_63496 = c[2]; Value far6_63497 = c[3]; Value t145090 = c[4]; if (t145090.undef()) t145090 = Value(3.0); Value n3_63498 = t145090; 
double u_63499 = (({ double t145097 = ({ double t145096 = ({ double t145095 = ({ double t145094 = (num(get(K_63494, NM(94), SITE(96773))) * num(v_63496)); (t145094 + ({ double t145093 = (num(far6_63497) * 2.0); (t145093 * num(({ const Value t145091 = T4_63495; ({ const Value t145092[] = {n3_63498}; invoke(t145091, NM(97), SITE(96774), t145092, uint32_t(1)); }); }))); })); }); Jmod(t145095, (num(far6_63497) * 2.0)); }); (t145096 + (num(far6_63497) * 2.0)); }); Jmod(t145097, (num(far6_63497) * 2.0)); }) - num(far6_63497));
return listed({Value(u_63499), ({ const Value t145098[] = {Value(std::fabs(u_63499)), far6_63497, Value((num(far6_63497) * 0.85))}; call(G.ease_28, undefined, t145098, uint32_t(3)); })});
}
// function 72873
Value w10222(const Call& c) { (void)c;   const Value c2_63575 = c.fn->held_()[0]; const Value T4_63570 = c.fn->held_()[1]; const Value K_63568 = c.fn->held_()[2]; const Value q2_63569 = c.fn->held_()[3];  const Value t145280 = listOf(c[0]); Value a2_63581 = element(t145280, 0.0); Value b_63582 = element(t145280, 1.0); Value k_63583 = element(t145280, 2.0); Value j_63584 = c[1]; 
(void)({ const Value t145281 = c2_63575; invoke(t145281, NM(54), SITE(96904), nullptr, uint32_t(0)); });
(void)({ const Value t145282 = c2_63575; ({ const Value t145283[] = {Value(0.0), Value(({ double t145284 = (-num(b_63582)); (t145284 * num(get(T4_63570, NM(191), SITE(96905)))); }))}; invoke(t145282, NM(153), SITE(96906), t145283, uint32_t(2)); }); });
(void)f10221(a2_63581, b_63582, k_63583, j_63584, K_63568, q2_63569);
(void)({ const Value t145285 = c2_63575; invoke(t145285, NM(61), SITE(96907), nullptr, uint32_t(0)); });
return undefined;
}
// rgb3 73035
Value w10238(const Call& c) { (void)c;     Value a2_63700 = c[0]; Value b_63701 = c[1]; Value t_63702 = c[2]; 
return ({ const Value t145606 = a2_63700; ({ const Value t145607[] = {Value(function(w10239, "", 2, {b_63701, t_63702}, 2))}; invoke(t145606, NM(41), SITE(97135), t145607, uint32_t(1)); }); });
}
// dry 73395
Value w10274(const Call& c) { Globals& G = *now_; (void)c;     Value d_63829 = c[0]; 
return Value(((0.3 * num(({ const Value t145735[] = {d_63829}; call(G.green2_2058, undefined, t145735, uint32_t(1)); }))) - 0.12));
}
// function 74475
Value w10326(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_63925 = c.fn->held_()[0]; const Value S37_63924 = c.fn->held_()[1]; const Value mat5_63926 = c.fn->held_()[2];   
(void)({ const Value t145983 = P14_63925; ({ const Value t145984[] = {({ const Value t145985 = global(NM(126), SITE(97298)); ({ const Value t145986[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10327, "", 2, {S37_63924}, 2))}; invoke(t145985, NM(127), SITE(97299), t145986, uint32_t(2)); }); }), ({ const Value t145987[] = {listed({Value(158.0), Value(160.0), Value(84.0)})}; call(mat5_63926, undefined, t145987, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S37_63924, NM(191), SITE(97300))))))}; invoke(t145983, NM(205), SITE(97301), t145984, uint32_t(3)); }); });
(void)({ const Value t145988 = P14_63925; ({ const Value t145989[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t145990[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_63926, undefined, t145990, uint32_t(1)); })}; invoke(t145988, NM(204), SITE(97302), t145989, uint32_t(5)); }); });
(void)({ const Value t145991 = S37_63924; ({ const Value t145992[] = {Value((-1.3)), made(SHAPE(1616), {Value(0.1), TX(608), Value(1.0)})}; invoke(t145991, NM(96), SITE(97303), t145992, uint32_t(2)); }); });
(void)({ const Value t145993[] = {S37_63924, Value(2.6), Value(2.0), made(SHAPE(175), {Value((-1.0)), TX(606)})}; call(G.sit_2091, undefined, t145993, uint32_t(4)); });
return undefined;
}
// flat4 74843
Value w10386(const Call& c) { Globals& G = *now_; (void)c;     Value X_64144 = c[0]; Value z_64145 = c[1]; Value base9_64146 = c[2]; Value k_64147 = c[3]; Value sd_64148 = c[4]; 
Value n3_64149 = ({ const Value t146560[] = {sd_64148, k_64147, X_64144, Value(((num(z_64145) * 0.42) + 230.0)), Value(((num(z_64145) * 0.15) + 70.0)), Value(((num(z_64145) * 0.05) + 22.0))}; call(G.N3_2123, undefined, t146560, uint32_t(6)); }); double low9_64150 = ({ double t146561 = (num(base9_64146) - 0.9); (t146561 + ((Jmin(num(z_64145), 900.0) * 0.0012) * num(n3_64149))); });
if (less(z_64145, Value(3000.0), 0)) {
return Value(low9_64150);
}
Value on13_64151 = ({ const Value t146562[] = {({ const Value t146563[] = {sd_64148, add(k_64147, Value(160.0)), Value((num(X_64144) / 13000.0))}; call(G.noise_30, undefined, t146563, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_28, undefined, t146562, uint32_t(3)); }); Value r_64152 = ({ const Value t146564[] = {sd_64148, add(k_64147, Value(100.0)), X_64144, Value(((num(z_64145) * 0.3) + 900.0))}; call(G.ridge4_2124, undefined, t146564, uint32_t(4)); });
return Value((low9_64150 + ({ double t146566 = (num(on13_64151) * (less(z_64145, Value(5000.0), 0) ? 60.0 : (less(z_64145, Value(9000.0), 0) ? 190.0 : (less(z_64145, Value(20000.0), 0) ? 520.0 : 980.0)))); (t146566 * ({ double t146565 = (0.25 + ((0.6 * num(r_64152)) * num(r_64152))); (t146565 + (0.3 * num(n3_64149))); })); })));
}
// coco 75879
Value w10448(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146891[] = {Value(8.0), ({ const Value t146892[] = {G.palm3_1932}; call(G.mid3_1941, undefined, t146892, uint32_t(1)); })}; call(G.set6_1924, undefined, t146891, uint32_t(2)); });
}
// bonfire 77340
Value w10557(const Call& c) { Globals& G = *now_; (void)c;     Value K_65193 = c[0]; Value q2_65194 = c[1]; Value T4_65195 = c[2]; 
Value P14_65196 = ({ const Value t149451[] = {K_65193, T4_65195}; call(G.small5_2154, undefined, t149451, uint32_t(2)); }); Value t_65197 = get(K_65193, NM(94), SITE(99320)); double f3_65198 = (0.8 + ({ double t149452 = (0.2 * std::sin((num(t_65197) * 9.0))); (t149452 * std::sin((num(t_65197) * 5.3))); }));
(void)({ const Value t149453[] = {K_65193, ({ const Value t149454 = P14_65196; ({ const Value t149455[] = {Value(0.0)}; invoke(t149454, NM(76), SITE(99321), t149455, uint32_t(1)); }); }), ({ const Value t149456 = P14_65196; ({ const Value t149457[] = {Value(0.6)}; invoke(t149456, NM(198), SITE(99322), t149457, uint32_t(1)); }); }), Value((4.4 * num(get(T4_65195, NM(191), SITE(99323))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_65198) * num(get(get(K_65193, NM(190), SITE(99324)), NM(179), SITE(99325)))))}; call(G.glow2_1917, undefined, t149453, uint32_t(6)); });
for (Walk t149458(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t149458.next();) { const Value t149459 = listOf(t149458.now()); Value a2_65199 = element(t149459, 0.0); Value h4_65200 = element(t149459, 1.0); Value col_65201 = element(t149459, 2.0);
(void)({ const Value t149460 = P14_65196; ({ const Value t149461[] = {listed({listed({Value((num(a2_65199) - 0.4)), Value(0.05)}), listed({Value((num(a2_65199) - 0.35)), Value((0.5 * num(h4_65200))), add(a2_65199, Value((0.1 * std::sin(({ double t149462 = (num(t_65197) * 7.0); (t149462 + (num(a2_65199) * 9.0)); }))))), Value(((1.3 * num(h4_65200)) * f3_65198))}), listed({add(a2_65199, Value(0.4)), Value((0.5 * num(h4_65200))), add(a2_65199, Value(0.4)), Value(0.05)})}), ({ const Value t149463 = K_65193; ({ const Value t149464[] = {col_65201, Value(0.92)}; invoke(t149463, NM(188), SITE(99326), t149464, uint32_t(2)); }); }), Value(false)}; invoke(t149460, NM(456), SITE(99327), t149461, uint32_t(3)); }); });
}
(void)({ const Value t149465 = P14_65196; ({ const Value t149466[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t149467 = T4_65195; ({ const Value t149468[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t149467, NM(134), SITE(99328), t149468, uint32_t(1)); }); }), Value(2.0)}; invoke(t149465, NM(205), SITE(99329), t149466, uint32_t(3)); }); });
for (Walk t149469(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t149469.next();) { const Value t149470 = listOf(t149469.now()); Value a2_65202 = element(t149470, 0.0); Value d_65203 = element(t149470, 1.0);
(void)({ const Value t149471 = K_65193; ({ const Value t149472[] = {add(get(q2_65194, NM(81), SITE(99330)), a2_65202), get(q2_65194, NM(74), SITE(99331)), ({ Obj* t149473 = object(4); copyInto(t149473, ({ const Value t149474 = K_65193; ({ const Value t149475[] = {Value(({ double t149476 = (double(i32((num(a2_65202) * 7.0)) | i32(0.0)) + 50.0); (t149476 + double(i32(num(get(q2_65194, NM(78), SITE(99332)))) & i32(7.0))); }))}; invoke(t149474, NM(323), SITE(99333), t149475, uint32_t(1)); }); })); t149473->put(NM(84), TX(847)); t149473->put(NM(512), TX(1833)); t149473->put(NM(85), d_65203); Value{t149473}; })}; invoke(t149471, NM(96), SITE(99334), t149472, uint32_t(3)); }); });
}
return undefined;
}
// whale 77347
Value w10558(const Call& c) { Globals& G = *now_; (void)c;     Value K_65204 = c[0]; Value q2_65205 = c[1]; Value T4_65206 = c[2]; 
double m3_65207 = ({ Value t149478 = get(K_65204, NM(154), SITE(99335)); (num(t149478) / num(({ Value t149477 = get(q2_65205, NM(74), SITE(99336)); add(t149477, get(K_65204, NM(249), SITE(99337))); }))); }); Value P14_65208 = ({ const Value t149479[] = {K_65204, ({ const Value t149480 = K_65204; ({ const Value t149481[] = {get(q2_65205, NM(81), SITE(99338)), get(q2_65205, NM(74), SITE(99339))}; invoke(t149480, NM(260), SITE(99340), t149481, uint32_t(2)); }); }), ({ const Value t149482 = K_65204; ({ const Value t149483[] = {Value(0.0), get(q2_65205, NM(74), SITE(99341))}; invoke(t149482, NM(261), SITE(99342), t149483, uint32_t(2)); }); }), Value(m3_65207), get(T4_65206, NM(196), SITE(99343))}; call(G.pen4_1916, undefined, t149479, uint32_t(5)); }); double t_65209 = Jmod(num(get(K_65204, NM(94), SITE(99344))), 16.0); double a2_65210 = std::sin((M_PI * num(({ const Value t149484[] = {Value((t_65209 / 5.0))}; call(G.clamp_25, undefined, t149484, uint32_t(1)); })))); double b_65211 = std::sin((M_PI * num(({ const Value t149485[] = {Value(((t_65209 - 7.0) / 4.0))}; call(G.clamp_25, undefined, t149485, uint32_t(1)); }))));
if ((a2_65210 > 0.02)) {
{
(void)({ const Value t149486 = P14_65208; ({ const Value t149487[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_65210)), Value(1.0), Value((1.6 * a2_65210))}), listed({Value(5.0), Value((1.4 * a2_65210)), Value(7.0), Value(0.0)})}), ({ const Value t149488 = T4_65206; ({ const Value t149489[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t149488, NM(134), SITE(99345), t149489, uint32_t(1)); }); })}; invoke(t149486, NM(456), SITE(99346), t149487, uint32_t(2)); }); });
{ double e_65212 = 0.0;
for (; (e_65212 < 6.0); (e_65212 = (e_65212 + 1.0))) {
{
const Value t149493 = listOf(({ Value t149491 = get(K_65204, NM(94), SITE(99347)); double t149492 = e_65212; f46(t149491, Value(2.0), Value(t149492), get(q2_65205, NM(78), SITE(99348))); })); Value w_65213 = element(t149493, 0.0);
(void)({ Value t149501 = get(K_65204, NM(99), SITE(99349)); Value t149502 = ({ const Value t149494 = P14_65208; ({ const Value t149495[] = {Value(({ double t149496 = (4.0 + ((0.5 * std::sin((e_65212 * 2.4))) * num(w_65213))); (t149496 - (num(w_65213) * 0.8)); }))}; invoke(t149494, NM(76), SITE(99350), t149495, uint32_t(1)); }); }); Value t149503 = ({ const Value t149497 = P14_65208; ({ const Value t149498[] = {Value(((1.2 * a2_65210) + ((4.0 * a2_65210) * std::sin((num(w_65213) * 2.0)))))}; invoke(t149497, NM(198), SITE(99351), t149498, uint32_t(1)); }); }); double t149504 = ((0.3 + (0.9 * num(w_65213))) * m3_65207); Value t149505 = ({ const Value t149499 = K_65204; ({ const Value t149500[] = {get(get(K_65204, NM(190), SITE(99352)), NM(238), SITE(99353)), G.WHITE15_2142, Value((0.5 * num(get(get(K_65204, NM(190), SITE(99354)), NM(223), SITE(99355)))))}; invoke(t149499, NM(189), SITE(99356), t149500, uint32_t(3)); }); }); double t149506 = ((0.42 * a2_65210) * (1.0 - num(w_65213))); f52(t149501, t149502, t149503, t149504, t149505, Value(t149506), Value(e_65212)); });
}
} }
}
}
if ((b_65211 > 0.02)) {
(void)({ const Value t149507 = P14_65208; ({ const Value t149508[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_65211))}), listed({Value((-3.4)), Value((3.4 * b_65211)), Value((-3.8)), Value((3.9 * b_65211))}), listed({Value((-1.6)), Value((4.1 * b_65211)), Value(0.0), Value((3.2 * b_65211))}), listed({Value(1.6), Value((4.1 * b_65211)), Value(3.8), Value((3.9 * b_65211))}), listed({Value(3.4), Value((3.2 * b_65211)), Value(0.6), Value((2.0 * b_65211))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t149509 = T4_65206; ({ const Value t149510[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t149509, NM(134), SITE(99357), t149510, uint32_t(1)); }); })}; invoke(t149507, NM(456), SITE(99358), t149508, uint32_t(2)); }); });
}
return undefined;
}
// whitebirds 77533
Value w10580(const Call& c) { (void)c;     Value K_65342 = c[0]; Value q2_65343 = c[1]; Value T4_65344 = c[2]; 
double n3_65345 = (5.0 + double(i32((num(({ const Value t149916 = T4_65344; ({ const Value t149917[] = {Value(1.0)}; invoke(t149916, NM(97), SITE(99639), t149917, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_65346 = 0.0;
for (; (j_65346 < n3_65345); (j_65346 = (j_65346 + 1.0))) {
(void)({ const Value t149919 = K_65342; ({ const Value t149920[] = {(less(({ const Value t149921 = T4_65344; ({ const Value t149922[] = {Value((40.0 + j_65346))}; invoke(t149921, NM(97), SITE(99640), t149922, uint32_t(1)); }); }), Value(0.7), 0) ? TX(7284) : TX(546)), ({ Value t149925 = get(q2_65343, NM(81), SITE(99641)); add(t149925, Value(((num(({ const Value t149923 = T4_65344; ({ const Value t149924[] = {Value((3.0 + j_65346))}; invoke(t149923, NM(97), SITE(99642), t149924, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t149928 = get(q2_65343, NM(74), SITE(99643)); (num(t149928) - (3.0 * num(({ const Value t149926 = T4_65344; ({ const Value t149927[] = {Value((14.0 + j_65346))}; invoke(t149926, NM(97), SITE(99644), t149927, uint32_t(1)); }); })))); })), made(SHAPE(1474), {Value((less(({ const Value t149929 = T4_65344; ({ const Value t149930[] = {Value((24.0 + j_65346))}; invoke(t149929, NM(97), SITE(99645), t149930, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7539)})}; invoke(t149919, NM(914), SITE(99646), t149920, uint32_t(4)); }); });
} }
return undefined;
}
// ends2 78153
Value w10634(const Call& c) { Globals& G = *now_; (void)c;     Value land_65628 = c[0]; Value X_65629 = c[1]; Value end_65630 = c[2]; Value more7_65631 = c[3]; 
for (Walk t150707(get(land_65628, NM(149), SITE(100194))); t150707.next();) { Value i_65632 = t150707.now();
{
double d_65633 = std::fabs((num(X_65629) - num(get(i_65632, NM(81), SITE(100195)))));
if ((less(get(i_65632, NM(74), SITE(100196)), Value(95.0), 0) && (d_65633 < 110.0))) {
(void)(end_65630 = ({ const Value t150708[] = {end_65630, (truthy(({ Value t150712 = G.DOCKS_2229; element(t150712, get(i_65632, NM(140), SITE(100199))); })) ? Value(({ Value t150710 = end_65630; Jmin(num(t150710), num(({ Value t150709 = G.DOCKS_2229; element(t150709, get(i_65632, NM(140), SITE(100197))); }))); })) : (truthy(more7_65631) ? Value(({ Value t150711 = end_65630; Jmax(num(t150711), num(add(get(i_65632, NM(74), SITE(100198)), more7_65631))); })) : end_65630)), Value((1.0 - num(({ const Value t150713[] = {Value(d_65633), Value(46.0), Value(110.0)}; call(G.ease_28, undefined, t150713, uint32_t(3)); }))))}; call(G.mix_26, undefined, t150708, uint32_t(3)); }));
}
}
}
return end_65630;
}
// afloat3 79920
Value w10765(const Call& c) { Globals& G = *now_; (void)c;     Value K_66544 = c[0]; Value T4_66545 = c[1]; Value X_66546 = c[2]; Value z_66547 = c[3]; Value t153600 = c[4]; if (t153600.undef()) t153600 = Value(1.0); Value dir_66548 = t153600; 
(void)({ const double t153601 = 0.9; set(get(K_66544, NM(99), SITE(101702)), NM(135), Value(t153601), SITE(101703)); t153601; });
return ({ const Value t153602[] = {K_66544, ({ const Value t153603 = K_66544; ({ const Value t153604[] = {X_66546, z_66547}; invoke(t153603, NM(260), SITE(101704), t153604, uint32_t(2)); }); }), ({ const Value t153605 = K_66544; ({ const Value t153606[] = {({ const Value t153607[] = {K_66544, X_66546}; call(G.levOf_2246, undefined, t153607, uint32_t(2)); }), z_66547}; invoke(t153605, NM(261), SITE(101705), t153606, uint32_t(2)); }); }), Value(({ Value t153608 = get(K_66544, NM(154), SITE(101706)); (num(t153608) / num(add(z_66547, get(K_66544, NM(249), SITE(101707))))); })), get(T4_66545, NM(196), SITE(101708)), dir_66548}; call(G.pen4_1916, undefined, t153602, uint32_t(6)); });
}
// species 81047
Value w10870(const Call& c) { (void)c;     Value r_66987 = c[0]; 
return (less(r_66987, Value(0.4), 0) ? listed({TX(1906), Value(10.0), Value(15.0)}) : (less(r_66987, Value(0.7), 0) ? listed({TX(1905), Value(7.0), Value(11.0)}) : listed({TX(1907), Value(7.0), Value(11.0)})));
}
// function 81589
Value w10912(const Call& c) { (void)c;      
return Value(0.0);
}
// underAt 81864
Value w10928(const Call& c) { Globals& G = *now_; (void)c;     Value w_67131 = c[0]; Value s2_67132 = c[1]; 
Value t_67133 = get(({ const Value t154863[] = {w_67131, s2_67132}; call(G.chapter_2338, undefined, t154863, uint32_t(2)); }), NM(1108), SITE(102507));
return (truthy(({ const Value t154865 = ({ const Value t154864 = t_67133; !truthy(t154864) ? t154864 : Value(less(s2_67132, get(t_67133, NM(81), SITE(102508)), 3)); }); !truthy(t154865) ? t154865 : Value(less(s2_67132, get(t_67133, NM(82), SITE(102509)), 2)); })) ? t_67133 : null);
}
// function 82449
Value w11005(const Call& c) { (void)c;     Value p_67545 = c[0]; 
return element(p_67545, 0.0);
}
// statue 82932
Value w11063(const Call& c) { (void)c;     Value E2_67827 = c[0]; 
(void)({ const Value t156307 = E2_67827; ({ const Value t156308[] = {TX(1055), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t156307, NM(421), SITE(103206), t156308, uint32_t(5)); }); });
if (less(get(E2_67827, NM(891), SITE(103207)), Value(0.4), 1)) {
{
(void)({ const Value t156309 = E2_67827; ({ const Value t156310[] = {Value(1.0), Value(2.4), made(SHAPE(2), {TX(972), Value(1.0)})}; invoke(t156309, NM(877), SITE(103208), t156310, uint32_t(3)); }); });
if (less(({ const Value t156311 = E2_67827; ({ const Value t156312[] = {Value(4.0)}; invoke(t156311, NM(97), SITE(103209), t156312, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156313 = E2_67827; ({ const Value t156314[] = {Value(2.0), Value((-2.2)), made(SHAPE(2), {TX(906), Value(1.0)})}; invoke(t156313, NM(877), SITE(103210), t156314, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 83294
Value w11109(const Call& c) { (void)c;   const Value d_67984 = c.fn->held_()[0]; const Value w_67983 = c.fn->held_()[1];   

return made(SHAPE(1718), {d_67984, add(TX(5382), get(d_67984, NM(72), SITE(103452))), get(d_67984, NM(72), SITE(103453)), TX(1394), Value(function(w11111, "a", 1, {d_67984}, 2)), Value(function(w11112, "b", 1, {d_67984}, 2)), Value(function(w11113, "ground", 1, {w_67983, d_67984}, 2)), Value(function(w11114, "may", 2, {d_67984}, 2))});
}
// more 83971
Value w11132(const Call& c) { (void)c;     Value K_68049 = c[0]; Value Q_68050 = c[1]; Value U2_68051 = c[2]; 
return f2976(K_68049, Q_68050, 52.0, U2_68051);
}
// hx6 87079
Value w11294(const Call& c) { (void)c;     Value v_68807 = c[0]; 
return (equal(Value(kindOf(v_68807)), TX(86)) ? ({ const Value t158782 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t158783[] = {Value(function(w11295, "", 1, {v_68807}, 2))}; invoke(t158782, NM(41), SITE(104716), t158783, uint32_t(1)); }); }) : v_68807);
}
// solar 87466
Value w11312(const Call& c) { Globals& G = *now_; (void)c;     Value K_68876 = c[0]; Value i_68877 = c[1]; Value T4_68878 = c[2]; 
Value P14_68879 = ({ const Value t158947[] = {K_68876, i_68877, T4_68878}; call(G.begin2_2574, undefined, t158947, uint32_t(3)); }); Value mat5_68880 = ({ const Value t158948[] = {K_68876, T4_68878}; call(G.matOf_2591, undefined, t158948, uint32_t(2)); }); const Value t158949 = K_68876; needObject(t158949); Value L2_68881 = get(t158949, NM(190), SITE(104824)); Value c2_68882 = get(t158949, NM(99), SITE(104825)); Value a2_68883 = ({ const Value t158950[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K_68876, NM(287), SITE(104826)), NM(222), SITE(104827)), NM(290), SITE(104828))))))), Value(0.35), Value(1.2)}; call(G.clamp_25, undefined, t158950, uint32_t(3)); });
{ double row7_68884 = 1.0;
for (; (row7_68884 >= 0.0); (row7_68884 = (row7_68884 - 1.0))) {
{ double e_68885 = (-4.0);
for (; (e_68885 <= 4.0); (e_68885 = (e_68885 + 1.0))) {
{
double x_68886 = ({ double t158953 = (e_68885 * 9.0); (t158953 + (row7_68884 * 4.0)); }); double y_68887 = (3.4 + (row7_68884 * 2.2)); double w_68888 = 3.8; double h4_68889 = ((2.4 * std::sin(num(a2_68883))) + 0.5); double k_68890 = (num(get(L2_68881, NM(77), SITE(104829))) * 0.9);
(void)({ const Value t158954 = P14_68879; ({ const Value t158955[] = {listed({listed({listed({Value(x_68886), Value((row7_68884 * 1.2))}), listed({Value(x_68886), Value(y_68887)})})}), null, Value(1.2)}; invoke(t158954, NM(205), SITE(104830), t158955, uint32_t(3)); }); });
(void)({ const Value t158956 = P14_68879; ({ const Value t158957[] = {listed({listed({Value((x_68886 - w_68888)), Value(((y_68887 - h4_68889) + (k_68890 * 0.5)))}), listed({Value((x_68886 - w_68888)), Value(((y_68887 + h4_68889) + (k_68890 * 0.5)))}), listed({Value((x_68886 + w_68888)), Value(((y_68887 + h4_68889) - (k_68890 * 0.5)))}), listed({Value((x_68886 + w_68888)), Value(((y_68887 - h4_68889) - (k_68890 * 0.5)))})}), ({ const Value t158958[] = {G.SOLAR_2573}; call(mat5_68880, undefined, t158958, uint32_t(1)); })}; invoke(t158956, NM(203), SITE(104831), t158957, uint32_t(2)); }); });
(void)({ const Value t158959 = c2_68882; const Value t158961 = get(t158959, NM(151), SITE(104832)); const double t158962 = (num(t158961) * 0.55); set(t158959, NM(151), Value(t158962), SITE(104833)); t158962; });
(void)({ const Value t158963 = P14_68879; ({ const Value t158964[] = {({ Arr* t158965 = array(2); t158965->push(listed({listed({Value((x_68886 - w_68888)), Value((y_68887 + (k_68890 * 0.5)))}), listed({Value((x_68886 + w_68888)), Value((y_68887 - (k_68890 * 0.5)))})})); spread(t158965, ({ const Value t158966 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t158967[] = {Value(function(w11313, "", 1, {Value(x_68886), Value(w_68888), Value(y_68887), Value(h4_68889), Value(k_68890)}, 2))}; invoke(t158966, NM(41), SITE(104834), t158967, uint32_t(1)); }); })); Value{t158965}; }), ({ const Value t158968 = T4_68878; ({ const Value t158969[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t158968, NM(197), SITE(104835), t158969, uint32_t(1)); }); }), Value(0.7)}; invoke(t158963, NM(205), SITE(104836), t158964, uint32_t(3)); }); });
(void)({ const Value t158970 = c2_68882; const Value t158972 = get(t158970, NM(151), SITE(104837)); const double t158973 = (num(t158972) / 0.55); set(t158970, NM(151), Value(t158973), SITE(104838)); t158973; });
if (less(get(L2_68881, NM(246), SITE(104839)), Value(0.1), 1)) {
{
(void)({ const Value t158976 = ({ const Value t158974 = K_68876; ({ const Value t158975[] = {G.WHITE22_2564, Value((0.22 * num(get(L2_68881, NM(246), SITE(104840)))))}; invoke(t158974, NM(188), SITE(104841), t158975, uint32_t(2)); }); }); set(c2_68882, NM(49), t158976, SITE(104842)); t158976; });
(void)({ const Value t158977 = c2_68882; invoke(t158977, NM(132), SITE(104843), nullptr, uint32_t(0)); });
(void)({ const Value t158978 = c2_68882; ({ const Value t158979[] = {({ const Value t158980 = P14_68879; ({ const Value t158981[] = {Value((x_68886 - w_68888))}; invoke(t158980, NM(76), SITE(104844), t158981, uint32_t(1)); }); }), ({ const Value t158982 = P14_68879; ({ const Value t158983[] = {Value(((y_68887 + h4_68889) + (k_68890 * 0.5)))}; invoke(t158982, NM(198), SITE(104845), t158983, uint32_t(1)); }); })}; invoke(t158978, NM(139), SITE(104846), t158979, uint32_t(2)); }); });
(void)({ const Value t158984 = c2_68882; ({ const Value t158985[] = {({ const Value t158986 = P14_68879; ({ const Value t158987[] = {Value((x_68886 - (w_68888 * 0.2)))}; invoke(t158986, NM(76), SITE(104847), t158987, uint32_t(1)); }); }), ({ const Value t158988 = P14_68879; ({ const Value t158989[] = {Value((y_68887 + h4_68889))}; invoke(t158988, NM(198), SITE(104848), t158989, uint32_t(1)); }); })}; invoke(t158984, NM(138), SITE(104849), t158985, uint32_t(2)); }); });
(void)({ const Value t158990 = c2_68882; ({ const Value t158991[] = {({ const Value t158992 = P14_68879; ({ const Value t158993[] = {Value((x_68886 - (w_68888 * 0.7)))}; invoke(t158992, NM(76), SITE(104850), t158993, uint32_t(1)); }); }), ({ const Value t158994 = P14_68879; ({ const Value t158995[] = {Value((y_68887 - h4_68889))}; invoke(t158994, NM(198), SITE(104851), t158995, uint32_t(1)); }); })}; invoke(t158990, NM(138), SITE(104852), t158991, uint32_t(2)); }); });
(void)({ const Value t158996 = c2_68882; ({ const Value t158997[] = {({ const Value t158998 = P14_68879; ({ const Value t158999[] = {Value((x_68886 - w_68888))}; invoke(t158998, NM(76), SITE(104853), t158999, uint32_t(1)); }); }), ({ const Value t159000 = P14_68879; ({ const Value t159001[] = {Value(((y_68887 - h4_68889) + (k_68890 * 0.5)))}; invoke(t159000, NM(198), SITE(104854), t159001, uint32_t(1)); }); })}; invoke(t158996, NM(138), SITE(104855), t158997, uint32_t(2)); }); });
(void)({ const Value t159002 = c2_68882; invoke(t159002, NM(134), SITE(104856), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t159003 = P14_68879; ({ const Value t159004[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t159005[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_68880, undefined, t159005, uint32_t(1)); })}; invoke(t159003, NM(204), SITE(104857), t159004, uint32_t(5)); }); });
(void)({ const Value t159006[] = {K_68876, P14_68879, Value((-43.0)), Value(3.5), G.MINT2_2570, Value(0.8)}; call(G.c4_2593, undefined, t159006, uint32_t(6)); });
return undefined;
}
// nanohana 88314
Value w11384(const Call& c) { Globals& G = *now_; (void)c;     Value d_69296 = c[0]; 
return ({ const Value t159953[] = {d_69296, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_2631, undefined, t159953, uint32_t(5)); });
}
// sugi 88534
Value w11429(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69523 = c[0]; 
Value m3_69524 = listed({({ const Value t160368[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick3_1927, undefined, t160368, uint32_t(6)); })}); double n3_69525 = 9.0;
{ double i_69527 = 0.0;
for (; (i_69527 < n3_69525); (i_69527 = (i_69527 + 1.0))) {
{
double u_69528 = (i_69527 / (n3_69525 - 1.0)); double w_69529 = ((0.15 * Jpow((1.0 - u_69528), 0.72)) + 0.018);
for (Walk t160370(listed({Value((-1.0)), Value(1.0)})); t160370.next();) { Value d_69530 = t160370.now();
(void)({ const Value t160371 = m3_69524; ({ const Value t160372[] = {({ const Value t160373[] = {add(Value(({ double t160374 = (num(s2_69523) * 7.0); (t160374 + (i_69527 * 3.0)); })), d_69530), Value(({ double t160376 = (num(d_69530) * w_69529); (t160376 * (0.42 + (0.3 * num(({ const Value t160375[] = {s2_69523, Value(i_69527), add(d_69530, Value(2.0))}; call(G.hash_29, undefined, t160375, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_69528))), Value((w_69529 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob2_1930, undefined, t160373, uint32_t(7)); })}; invoke(t160371, NM(5), SITE(105617), t160372, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t160377 = m3_69524; ({ const Value t160378[] = {({ const Value t160379[] = {s2_69523, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob2_1930, undefined, t160379, uint32_t(7)); })}; invoke(t160377, NM(5), SITE(105618), t160378, uint32_t(1)); }); });
Value g_69526 = ({ const Value t160380[] = {m3_69524}; call(G.many3_1926, undefined, t160380, uint32_t(1)); });
(void)({ const Value t160381 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_69526, NM(185), t160381, SITE(105619)); t160381; });
(void)({ const double t160382 = 24.0; set(g_69526, NM(1392), Value(t160382), SITE(105620)); t160382; });
(void)({ const Value t160383 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_69526, NM(305), t160383, SITE(105621)); t160383; });
return g_69526;
}
// function 90419
Value w11519(const Call& c) { (void)c;   const Value x_69992 = c.fn->held_()[0]; const Value w_69993 = c.fn->held_()[1]; const double W6_70002 = num(c.fn->held_()[2]); const Value b_69994 = c.fn->held_()[3]; const Value h4_69995 = c.fn->held_()[4];  Value __70008 = c[0]; Value e_70009 = c[1]; 
return listed({listed({Value(({ double t161110 = (num(x_69992) - (num(w_69993) / 2.0)); (t161110 + (num(e_70009) * W6_70002)); })), b_69994}), listed({Value(({ double t161111 = (num(x_69992) - (num(w_69993) / 2.0)); (t161111 + (num(e_70009) * W6_70002)); })), add(b_69994, h4_69995)})});
}
// quay3 91158
Value w11539(const Call& c) { Globals& G = *now_; (void)c;     Value K_70142 = c[0]; Value P14_70143 = c[1]; Value w_70144 = c[2]; Value T4_70145 = c[3]; Value s2_70146 = c[4]; 
(void)({ const Value t161370 = P14_70143; ({ const Value t161371[] = {Value((-num(w_70144))), Value((-9.0)), Value((2.0 * num(w_70144))), Value(11.0), ({ const Value t161372 = T4_70145; ({ const Value t161373[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t161372, NM(197), SITE(106070), t161373, uint32_t(1)); }); })}; invoke(t161370, NM(204), SITE(106071), t161371, uint32_t(5)); }); });
(void)({ const Value t161374 = P14_70143; ({ const Value t161375[] = {Value((-num(w_70144))), Value(0.6), Value((2.0 * num(w_70144))), Value(1.6), ({ const Value t161376 = T4_70145; ({ const Value t161377[] = {(equal(s2_70146, ({ 0.0; undefined; })) ? listed({Value(150.0), Value(150.0), Value(144.0)}) : listed({Value(104.0), Value(130.0), Value(76.0)}))}; invoke(t161376, NM(197), SITE(106072), t161377, uint32_t(1)); }); }), Value(false)}; invoke(t161374, NM(204), SITE(106073), t161375, uint32_t(6)); }); });
if (!equal(s2_70146, ({ 0.0; undefined; }))) {
{
{ double e_70147 = 0.0;
for (; (e_70147 < 14.0); (e_70147 = (e_70147 + 1.0))) {
if ((std::fabs((e_70147 - 6.5)) > 2.4)) {
(void)({ const Value t161379[] = {K_70142, P14_70143, Value(({ double t161381 = ((-num(w_70144)) + 8.0); (t161381 + (({ double t161380 = e_70147; (t161380 * ((2.0 * num(w_70144)) - 16.0)); }) / 13.0)); })), Value((8.0 + (4.0 * num(({ const Value t161382[] = {s2_70146, Value(e_70147)}; call(G.hash_29, undefined, t161382, uint32_t(2)); }))))), TX(2118), Value(Jmod(e_70147, 6.0)), null, Value(1.6)}; call(G.grow2_2680, undefined, t161379, uint32_t(8)); });
}
} }
}
}
return undefined;
}
// low9 91459
double f11546(Value x_70204, Box* l_70196) { Globals& G = *now_; 
Value e_70205 = ({ const Value t161529[] = {Value(((num(x_70204) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp_25, undefined, t161529, uint32_t(3)); }); double n3_70206 = std::floor(num(e_70205));
return (({ double t161532 = ({ Value t161531 = ({ const Value t161530[] = {element(get(l_70196->v, NM(192), SITE(106169)), n3_70206), element(get(l_70196->v, NM(192), SITE(106170)), (n3_70206 + 1.0)), Value((num(e_70205) - n3_70206))}; call(G.mix_26, undefined, t161530, uint32_t(3)); }); (num(t161531) - (num(get(l_70196->v, NM(107), SITE(106171))) * num(x_70204))); }); (t161532 - num(get(l_70196->v, NM(603), SITE(106172)))); }) - 1.0);
}
Value w11546(const Call& c) { (void)c; Box* l_70196 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f11546(c[0], l_70196)); }
// function 91639
Value w11567(const Call& c) { (void)c;   const double dir_70339 = num(c.fn->held_()[0]);  Value __70344 = c[0]; Value e_70345 = c[1]; 
return f11565(Value((num(e_70345) / 12.0)), dir_70339);
}
// fishmarket 91939
Value w11590(const Call& c) { Globals& G = *now_; (void)c;     Value K_70561 = c[0]; Value i_70562 = c[1]; Value T4_70563 = c[2]; 
Value P14_70564 = ({ const Value t162633[] = {K_70561, T4_70563}; call(G.at6_2743, undefined, t162633, uint32_t(2)); }); Value f3_70565 = ({ const Value t162634[] = {K_70561}; call(G.near6_1913, undefined, t162634, uint32_t(1)); }); Value s2_70566 = get(i_70562, NM(72), SITE(106749)); Value t_70567 = ({ const Value t162635[] = {K_70561}; call(G.hourOf_2628, undefined, t162635, uint32_t(1)); });
(void)({ const Value t162636 = P14_70564; ({ const Value t162637[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t162638[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_70565, undefined, t162638, uint32_t(1)); })}; invoke(t162636, NM(204), SITE(106750), t162637, uint32_t(5)); }); });
(void)({ const Value t162639 = P14_70564; ({ const Value t162640[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t162641 = K_70561; ({ const Value t162642[] = {({ const Value t162643 = K_70561; ({ const Value t162644[] = {({ const Value t162645 = get(K_70561, NM(190), SITE(106751)); ({ const Value t162646[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t162645, NM(229), SITE(106752), t162646, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t162647[] = {K_70561}; call(G.eve3_2639, undefined, t162647, uint32_t(1)); }))))}; invoke(t162643, NM(189), SITE(106753), t162644, uint32_t(3)); }); })}; invoke(t162641, NM(188), SITE(106754), t162642, uint32_t(1)); }); })}; invoke(t162639, NM(204), SITE(106755), t162640, uint32_t(5)); }); });
(void)({ const Value t162648 = P14_70564; ({ const Value t162649[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t162650[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_70565, undefined, t162650, uint32_t(1)); })}; invoke(t162648, NM(203), SITE(106756), t162649, uint32_t(2)); }); });
(void)({ const Value t162651 = P14_70564; ({ const Value t162652[] = {TX(7827), Value(0.0), Value(4.25), Value(1.05), ({ const Value t162653[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_70565, undefined, t162653, uint32_t(1)); })}; invoke(t162651, NM(60), SITE(106757), t162652, uint32_t(5)); }); });
{ double e_70568 = 0.0;
for (; (e_70568 < 14.0); (e_70568 = (e_70568 + 1.0))) {
{
double a2_70569 = ((-13.0) + (e_70568 * 1.9));
(void)({ const Value t162655 = P14_70564; ({ const Value t162656[] = {Value(a2_70569), Value(0.0), Value(1.5), Value(0.5), ({ const Value t162657[] = {({ Value t162658 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t162658, double(i32(e_70568) & i32(1.0))); })}; call(f3_70565, undefined, t162657, uint32_t(1)); })}; invoke(t162655, NM(204), SITE(106758), t162656, uint32_t(5)); }); });
(void)({ const Value t162659 = P14_70564; ({ const Value t162660[] = {listed({listed({listed({Value((a2_70569 + 0.2)), Value(0.55)}), listed({Value((a2_70569 + 1.2)), Value(0.6)})})}), ({ const Value t162661[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_70565, undefined, t162661, uint32_t(1)); }), Value(1.6)}; invoke(t162659, NM(205), SITE(106759), t162660, uint32_t(3)); }); });
}
} }
if ((less(t_70567, Value(3.0), 1) && less(t_70567, Value(13.0), 0))) {
(void)({ const Value t162662[] = {K_70561, get(i_70562, NM(81), SITE(106760)), Value((num(get(i_70562, NM(74), SITE(106761))) - 0.6)), Value(5.0), s2_70566, Value(22.0), made(SHAPE(1765), {Value(1.0), TX(7828), TX(7285)})}; call(G.crowd_2745, undefined, t162662, uint32_t(7)); });
}
(void)({ const Value t162663[] = {K_70561, add(get(i_70562, NM(81), SITE(106762)), Value(19.0)), Value((num(get(i_70562, NM(74), SITE(106763))) - 2.0)), TX(2203), Value((-1.0)), s2_70566}; call(G.park3_2746, undefined, t162663, uint32_t(6)); });
{ double e_70570 = 0.0;
for (; (e_70570 < 4.0); (e_70570 = (e_70570 + 1.0))) {
(void)G.goes_2747;
} }
(void)({ const Value t162665[] = {K_70561, P14_70564, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(7829), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(509), {Value(0.8)})}; call(G.plate2_2645, undefined, t162665, uint32_t(9)); });
return undefined;
}
// steamvent 93463
Value w11750(const Call& c) { Globals& G = *now_; (void)c;     Value K_71608 = c[0]; Value q2_71609 = c[1]; Value T4_71610 = c[2]; 
Value P14_71611 = ({ const Value t165644[] = {K_71608, T4_71610}; call(G.at7_2782, undefined, t165644, uint32_t(2)); }); Value f3_71612 = ({ const Value t165645[] = {K_71608}; call(G.near6_1913, undefined, t165645, uint32_t(1)); });
(void)({ const Value t165646 = T4_71610; ({ const Value t165647[] = {get(T4_71610, NM(0), SITE(108404)), get(T4_71610, NM(33), SITE(108405)), Value(0.8)}; invoke(t165646, NM(281), SITE(108406), t165647, uint32_t(3)); }); });
(void)({ const Value t165648 = P14_71611; ({ const Value t165649[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.5), ({ const Value t165650[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_71612, undefined, t165650, uint32_t(1)); })}; invoke(t165648, NM(204), SITE(108407), t165649, uint32_t(5)); }); });
(void)({ const Value t165651 = P14_71611; ({ const Value t165652[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.4)), Value(1.1)})}), listed({listed({Value(0.3), Value(0.5)}), listed({Value(0.3), Value(0.9)})})}), ({ const Value t165653[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_71612, undefined, t165653, uint32_t(1)); }), Value(2.2)}; invoke(t165651, NM(205), SITE(108408), t165652, uint32_t(3)); }); });
{ double e_71613 = 0.0;
for (; (e_71613 < 3.0); (e_71613 = (e_71613 + 1.0))) {
(void)({ const Value t165655 = P14_71611; ({ const Value t165656[] = {Value(((-0.6) + (e_71613 * 0.42))), Value(0.5), Value(0.36), Value(0.1), ({ const Value t165657[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_71612, undefined, t165657, uint32_t(1)); }), Value(false)}; invoke(t165655, NM(204), SITE(108409), t165656, uint32_t(6)); }); });
} }
(void)({ const Value t165658[] = {K_71608, P14_71611, Value(0.0), Value(0.7), Value(1.0), Value(5.4), Value(1.2), get(q2_71609, NM(78), SITE(108410))}; call(G.steam_2688, undefined, t165658, uint32_t(8)); });
return undefined;
}
// function 94041
Value w11813(const Call& c) { Globals& G = *now_; (void)c;     Value e_71902 = c[0]; 
return ({ const Value t166212 = ({ const Value t166210[] = {e_71902}; call(G.night8_2824, undefined, t166210, uint32_t(1)); }); !truthy(t166212) ? t166212 : ({ const Value t166211[] = {e_71902}; call(G.dry4_2828, undefined, t166211, uint32_t(1)); }); });
}
// hue2 95051
Value w11859(const Call& c) { (void)c;   const Value K_72051 = c.fn->held_()[0]; const Value at11_72002 = c.fn->held_()[1];  Value q2_72054 = c[0]; 
return ({ const Value t166517 = K_72051; ({ const Value t166518[] = {({ const Value t166519 = K_72051; ({ const Value t166520[] = {get(at11_72002, NM(74), SITE(108929)), ({ const Value t166521 = get(K_72051, NM(190), SITE(108930)); ({ const Value t166522[] = {q2_72054}; invoke(t166521, NM(229), SITE(108931), t166522, uint32_t(1)); }); })}; invoke(t166519, NM(248), SITE(108932), t166520, uint32_t(2)); }); }), get(get(K_72051, NM(190), SITE(108933)), NM(62), SITE(108934)), Value((0.5 * (1.0 - num(get(get(K_72051, NM(190), SITE(108935)), NM(223), SITE(108936))))))}; invoke(t166517, NM(189), SITE(108937), t166518, uint32_t(3)); }); });
}
// list 96007
Value w11944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_72493 = c[0]; Value K_72494 = c[1]; Value st4_72495 = c[2]; Value s2_72496 = c[3]; 
Value out7_72497 = Value(array()); const Value t167157 = A3_72493; needObject(t167157); Value T4_72498 = get(t167157, NM(1405), SITE(109397)); Value w_72499 = get(t167157, NM(32), SITE(109398)); Value l_72500 = Value(array());
for (Walk t167158(({ const Value t167159 = get(get(A3_72493, NM(1698), SITE(109399)), NM(173), SITE(109400)); invoke(t167159, NM(1114), SITE(109401), nullptr, uint32_t(0)); })); t167158.next();) { Value q2_72501 = t167158.now();
for (Walk t167160(get(q2_72501, NM(413), SITE(109402))); t167160.next();) { Value i_72502 = t167160.now();
if (truthy(({ const Value t167168 = ({ const Value t167166 = ({ const Value t167164 = ({ Value t167162; t167162 = ({ const Value t167163 = i_72502; if (t167163.none()) goto L167161; get(t167163, NM(757), SITE(109403)); }); L167161: t167162; }); !truthy(t167164) ? t167164 : Value(!truthy(get(get(i_72502, NM(757), SITE(109404)), NM(480), SITE(109405)))); }); !truthy(t167166) ? t167166 : Value(({ Value t167165 = get(i_72502, NM(76), SITE(109406)); less(t167165, Value((num(s2_72496) - 100.0)), 1); })); }); !truthy(t167168) ? t167168 : Value(({ Value t167167 = get(i_72502, NM(76), SITE(109407)); less(t167167, add(s2_72496, Value(G.FAR7_2921)), 0); })); }))) {
(void)({ const Value t167169 = l_72500; ({ const Value t167170[] = {i_72502}; invoke(t167169, NM(5), SITE(109408), t167170, uint32_t(1)); }); });
}
}
}
(void)({ const Value t167171 = l_72500; ({ const Value t167172[] = {Value(function(w11945, "", 2, {s2_72496}, 2))}; invoke(t167171, NM(21), SITE(109409), t167172, uint32_t(1)); }); });
for (Walk t167173(l_72500); t167173.next();) { const Value t167174 = t167173.now(); needObject(t167174); Value X_72505 = get(t167174, NM(76), SITE(109410)); Value v_72506 = get(t167174, NM(757), SITE(109411));
{
if (({ Value t167175 = lengthOf(out7_72497, SITE(109412)); less(t167175, Value(G.MOST10_2922), 1); })) {
break;
}
Value q2_72507 = made(SHAPE(1792), {get(v_72506, NM(81), SITE(109413)), get(v_72506, NM(74), SITE(109414)), get(v_72506, NM(78), SITE(109415)), get(v_72506, NM(18), SITE(109416)), get(v_72506, NM(1352), SITE(109417)), Value(function(w11946, "r", 1, {w_72499, v_72506}, 2))}); double turn4_72508 = (truthy(({ const bool t167176 = less(get(v_72506, NM(77), SITE(109418)), Value(0.0), 0); t167176 ? Value(t167176) : get(v_72506, NM(1352), SITE(109419)); })) ? 1.0 : (-1.0));
double n3_72509 = 0.0;
for (Walk t167177(({ const Value t167179 = K_72494; ({ const Value t167180[] = {q2_72507}; invoke(t167179, NM(1443), SITE(109420), t167180, uint32_t(1)); }); })); t167177.next();) { const Value t167178 = listOf(t167177.now()); Value kind3_72511 = element(t167178, 0.0); Value x_72512 = element(t167178, 1.0); Value z_72513 = element(t167178, 2.0); Value o_72514 = element(t167178, 3.0); Value a2_72515 = element(t167178, 4.0);
{
if (equal(kind3_72511, TX(1705))) {
continue;
}
Value id_72516 = glue({TX(4435), get(v_72506, NM(78), SITE(109421)), TX(470), Value(double(i32(num(get(v_72506, NM(81), SITE(109422)))) | i32(0.0))), TX(470), get(v_72506, NM(77), SITE(109423)), TX(470), Value(({ const double t167181 = n3_72509; n3_72509 = (t167181 + 1.0); t167181; }))}); double d_72517 = ((num(x_72512) - num(get(v_72506, NM(81), SITE(109424)))) * turn4_72508); Value X12_72518 = add(X_72505, Value(d_72517));
if (((less(a2_72515, Value(0.35), 0) || less(X12_72518, Value((num(s2_72496) - 4.0)), 0)) || less(X12_72518, add(s2_72496, Value(G.FAR7_2921)), 1))) {
continue;
}
double u_72519 = Jmax(0.0, ({ double t167183 = ((2.0 * G.FEET_2919) - 0.001); Jmin(t167183, ({ double t167182 = (d_72517 / G.STEP10_2920); (t167182 + G.FEET_2919); })); })); double j_72520 = std::floor(u_72519); Value foot7_72521 = ({ Value t167185 = element(get(v_72506, NM(2888), SITE(109425)), j_72520); add(t167185, Value((({ Value t167184 = element(get(v_72506, NM(2888), SITE(109426)), (j_72520 + 1.0)); (num(t167184) - num(element(get(v_72506, NM(2888), SITE(109427)), j_72520))); }) * (u_72519 - j_72520)))); });
Value B8_72522 = ({ const bool t167190 = !equal(kind3_72511, TX(1671)); !t167190 ? Value(t167190) : ({ const Value t167189 = ({ Value t167187; t167187 = ({ const Value t167188 = get(get(w_72499, NM(62), SITE(109428)), NM(985), SITE(109429)); if (t167188.none()) goto L167186; element(t167188, kind3_72511); }); L167186: t167187; }); truthy(t167189) ? t167189 : element(G.BEASTS_772, kind3_72511); }); }); Value k_72523 = ({ const Value t167191 = get(o_72514, NM(107), SITE(109430)); truthy(t167191) ? t167191 : Value(1.0); }); double up6_72524 = (truthy(B8_72522) ? ((({ Value t167193 = ({ const Value t167192 = get(B8_72522, NM(969), SITE(109431)); truthy(t167192) ? t167192 : Value(0.0); }); Jmax(num(t167193), (num(get(B8_72522, NM(401), SITE(109432))) * 1.35)); }) * num(k_72523)) + 0.3) : (2.55 * num(k_72523))); double wide3_72525 = (truthy(B8_72522) ? ((({ Value t167195 = ({ const Value t167194 = get(B8_72522, NM(263), SITE(109433)); truthy(t167194) ? t167194 : Value(0.0); }); Jmax(Jmax(num(t167195), num(get(B8_72522, NM(401), SITE(109434)))), 0.5); }) * 2.4) * num(k_72523)) : (equal(get(o_72514, NM(10), SITE(109435)), TX(61)) ? 3.0 : 2.3)); Value p_72526 = ({ const Value t167196 = T4_72498; ({ const Value t167197[] = {X12_72518, Value(object())}; invoke(t167196, NM(6), SITE(109436), t167197, uint32_t(2)); }); });
(void)({ const Value t167198 = out7_72497; ({ const Value t167199[] = {made(SHAPE(1793), {id_72516, X12_72518, ({ const Value t167200[] = {({ Obj* t167201 = object(2); copyInto(t167201, p_72526); copyInto(t167201, ({ const Value t167202 = T4_72498; ({ const Value t167203[] = {X12_72518, Value(object())}; invoke(t167202, NM(949), SITE(109437), t167203, uint32_t(2)); }); })); Value{t167201}; }), ({ Value t167204 = get(v_72506, NM(367), SITE(109438)); add(t167204, Value((less(get(v_72506, NM(77), SITE(109441)), Value(0.0), 0) ? (num(get(v_72506, NM(74), SITE(109439))) - num(z_72513)) : (num(z_72513) - num(get(v_72506, NM(74), SITE(109440))))))); })}; call(G.bow2_2864, undefined, t167200, uint32_t(2)); }), foot7_72521, get(K_72494, NM(81), SITE(109442)), get(v_72506, NM(74), SITE(109443)), Value(wide3_72525), Value(up6_72524), Value(0.25), Value(true), Value(function(w11947, "paint", 0, {K_72494, B8_72522, kind3_72511, v_72506, o_72514}, 2))})}; invoke(t167198, NM(5), SITE(109444), t167199, uint32_t(1)); }); });
}
}
}
}
return out7_72497;
}
// function 96715
Value w12036(const Call& c) { (void)c;     Value i_72938 = c[0]; 
return Value((equal(get(i_72938, NM(9), SITE(110004)), TX(17)) || (equal(get(i_72938, NM(9), SITE(110005)), TX(18)) && ({ Value t167899 = get(i_72938, NM(72), SITE(110006)); !equal(t167899, ({ 0.0; undefined; })); }))));
}
// function 96745
Value w12054(const Call& c) { (void)c;     Value f3_72986 = c[0]; 
return Value(((-num(get(f3_72986, NM(1628), SITE(110042)))) - 0.5));
}
// o 97113
Value w12146(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_73492 = c.fn->held_()[0]; const Value z_73494 = c.fn->held_()[1];  Value f3_73508 = c[0]; 
return ({ const Value t168749 = self; ({ const Value t168750[] = {get(Q_73492, NM(77), SITE(110413)), f3_73508, z_73494}; invoke(t168749, NM(367), SITE(110414), t168750, uint32_t(3)); }); });
}
// u 97581
double f12249(Value m3_73980, Value d_73959, Value e_73958, Value N8_73949) { 
return (num(({ Value t169423 = get(d_73959, NM(0), SITE(111035)); add(t169423, Value(({ double t169422 = ({ Value t169421 = (truthy(get(e_73958, NM(953), SITE(111038))) ? Value((num(({ Value t169420 = element(get(d_73959, NM(204), SITE(111036)), 0.0); add(t169420, element(get(d_73959, NM(204), SITE(111037)), 2.0)); })) - num(m3_73980))) : m3_73980); (num(t169421) - num(element(get(d_73959, NM(204), SITE(111039)), 0.0))); }); (t169422 * num(get(d_73959, NM(524), SITE(111040)))); }))); })) / num(N8_73949));
}
// add9 100684
Value f12496(Value o_75102, Value out7_75085) { 
return ({ const Value t171704 = get(out7_75085, NM(413), SITE(112841)); ({ const Value t171705[] = {o_75102}; invoke(t171704, NM(5), SITE(112842), t171705, uint32_t(1)); }); });
}
// bigear 103527
Value w12722(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76154 = c[0]; Value x_76155 = c[1]; Value y_76156 = c[2]; Value w_76157 = c[3]; Value h4_76158 = c[4]; Value back4_76159 = c[5]; Value t174106 = c[6]; if (t174106.undef()) t174106 = Value(6.0); Value arm3_76160 = t174106; 
(void)({ const Value t174107 = P14_76154; ({ const Value t174108[] = {glue({TX(2295), Value((num(x_76155) - 6.0)), TX(25), add(y_76156, Value((num(h4_76158) * 0.42))), TX(2296), add(add(x_76155, arm3_76160), Value(3.0)), TX(25), add(y_76156, Value((num(h4_76158) * 0.42)))}), Value(2.6), TX(2304), Value(1.0)}; invoke(t174107, NM(1709), SITE(114861), t174108, uint32_t(4)); }); });
(void)({ const Value t174109 = P14_76154; ({ const Value t174110[] = {glue({TX(2295), Value((num(x_76155) - 6.0)), TX(25), Value((num(y_76156) - (num(h4_76158) * 0.42))), TX(2296), add(add(x_76155, arm3_76160), Value(3.0)), TX(25), Value((num(y_76156) - (num(h4_76158) * 0.4)))}), Value(2.2), TX(2304), Value(1.0)}; invoke(t174109, NM(1709), SITE(114862), t174110, uint32_t(4)); }); });
Value d_76161 = ({ const Value t174111[] = {add(x_76155, arm3_76160), Value((num(y_76156) - (num(h4_76158) / 2.0))), add(add(x_76155, arm3_76160), w_76157), add(y_76156, Value((num(h4_76158) / 2.0))), Value(4.0)}; call(G.bx_3162, undefined, t174111, uint32_t(5)); });
(void)({ const Value t174112 = P14_76154; ({ const Value t174113[] = {d_76161, TX(2304)}; invoke(t174112, NM(169), SITE(114863), t174113, uint32_t(2)); }); });
if (truthy(back4_76159)) {
{
(void)({ const Value t174114 = P14_76154; ({ const Value t174115[] = {({ const Value t174116[] = {add(add(x_76155, arm3_76160), Value(2.0)), Value((num(y_76156) - (num(h4_76158) * 0.12))), Value((num(add(add(x_76155, arm3_76160), w_76157)) - 2.0)), Value((num(add(y_76156, Value((num(h4_76158) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx_3162, undefined, t174116, uint32_t(5)); }), Value((num(y_76156) - (num(h4_76158) * 0.12))), add(y_76156, Value((num(h4_76158) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t174114, NM(1710), SITE(114864), t174115, uint32_t(4)); }); });
(void)({ const Value t174117 = P14_76154; ({ const Value t174118[] = {({ const Value t174119[] = {add(add(x_76155, arm3_76160), Value(2.0)), Value(((num(y_76156) - (num(h4_76158) / 2.0)) + 2.4)), Value((num(add(add(x_76155, arm3_76160), w_76157)) - 2.0)), Value((num(y_76156) - (num(h4_76158) * 0.16))), Value(2.0)}; call(G.bx_3162, undefined, t174119, uint32_t(5)); }), Value((num(y_76156) - (num(h4_76158) / 2.0))), Value((num(y_76156) - (num(h4_76158) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t174117, NM(1710), SITE(114865), t174118, uint32_t(4)); }); });
}
} else {
(void)({ const Value t174120 = P14_76154; ({ const Value t174121[] = {d_76161, Value((num(y_76156) - (num(h4_76158) / 2.0))), add(y_76156, Value((num(h4_76158) / 2.0))), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.7), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t174120, NM(1710), SITE(114866), t174121, uint32_t(4)); }); });
}
return undefined;
}
// back 104030
Value w12754(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76249 = c[0]; 
(void)({ const Value t174739 = P14_76249; ({ const Value t174740[] = {({ const Value t174741[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx_3162, undefined, t174741, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.4)}; invoke(t174739, NM(156), SITE(115034), t174740, uint32_t(4)); }); });
(void)({ const Value t174742[] = {P14_76249, Value((-30.0)), Value(176.0), Value(40.0), TX(2318)}; call(G.spare_3208, undefined, t174742, uint32_t(5)); });
(void)({ const Value t174743[] = {P14_76249, ({ const Value t174744[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx_3162, undefined, t174744, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one5_3205, undefined, t174743, uint32_t(5)); });
(void)({ const Value t174745 = P14_76249; ({ const Value t174746[] = {({ const Value t174747[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx_3162, undefined, t174747, uint32_t(4)); }), TX(2349), Value(0.55)}; invoke(t174745, NM(154), SITE(115035), t174746, uint32_t(3)); }); });
(void)({ const Value t174748[] = {P14_76249, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_3206, undefined, t174748, uint32_t(6)); });
(void)({ const Value t174749 = P14_76249; ({ const Value t174750[] = {({ const Value t174751[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3162, undefined, t174751, uint32_t(5)); }), TX(2304)}; invoke(t174749, NM(154), SITE(115036), t174750, uint32_t(2)); }); });
(void)({ const Value t174752 = P14_76249; ({ const Value t174753[] = {({ const Value t174754[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3162, undefined, t174754, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t174752, NM(192), SITE(115037), t174753, uint32_t(4)); }); });
(void)({ const Value t174755[] = {P14_76249, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(8100), Value(false), Value(1.2), TX(2304)}; call(G.lam_5878, undefined, t174755, uint32_t(6)); });
(void)({ const Value t174756 = P14_76249; ({ const Value t174757[] = {({ const Value t174758[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx_3162, undefined, t174758, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t174756, NM(169), SITE(115038), t174757, uint32_t(2)); }); });
(void)({ const Value t174759[] = {P14_76249, Value(73.0), TX(1685)}; call(G.plate3_5882, undefined, t174759, uint32_t(3)); });
(void)({ const Value t174760 = P14_76249; ({ const Value t174761[] = {({ const Value t174762[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx_3162, undefined, t174762, uint32_t(5)); }), TX(22)}; invoke(t174760, NM(169), SITE(115039), t174761, uint32_t(2)); }); });
(void)({ const Value t174763[] = {P14_76249, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe2_3177, undefined, t174763, uint32_t(4)); });
return undefined;
}
// back 105872
Value w12897(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76566 = c[0]; 
(void)({ const Value t176591[] = {P14_76566, ({ const Value t176592[] = {Value(222.0), Value(68.0), Value(266.0), Value(62.0), Value(6.0)}; call(G.pan_3164, undefined, t176592, uint32_t(5)); }), Value(222.0), Value(266.0), Value(2.4)}; call(G.one5_3205, undefined, t176591, uint32_t(5)); });
(void)({ const Value t176593 = P14_76566; ({ const Value t176594[] = {({ const Value t176595[] = {Value((-96.0)), Value(124.0), Value(96.0), Value(296.0), Value(8.0)}; call(G.bx_3162, undefined, t176595, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.5)}; invoke(t176593, NM(156), SITE(115571), t176594, uint32_t(4)); }); });
(void)({ const Value t176596[] = {P14_76566}; call(G.bare2_3254, undefined, t176596, uint32_t(1)); });
return undefined;
}
// first 106991
Value w12971(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76788 = c[0]; Value back4_76789 = c[1]; 
(void)({ const Value t178080 = P14_76788; ({ const Value t178081[] = {({ const Value t178082[] = {Value((-54.0)), Value(100.0), Value(54.0), Value(140.0), Value(12.0)}; call(G.bx_3162, undefined, t178082, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t178080, NM(154), SITE(116073), t178081, uint32_t(2)); }); });
for (Walk t178083(listed({Value(0.0)})); t178083.next();) { Value x_76791 = t178083.now();
(void)({ const Value t178084[] = {P14_76788, Value(26.0), Value(128.0), Value(1.3), Value(0.9)}; call(G.seat_3173, undefined, t178084, uint32_t(5)); });
}
if (!truthy(get(get(P14_76788, NM(80), SITE(116074)), NM(514), SITE(116075)))) {
{
if (truthy(back4_76789)) { (void)f4049(P14_76788, Value((-24.0)), Value(144.0), 0.92, listed({Value(92.0), Value(124.0), Value(122.0)}), undefined, undefined, undefined);
 } else { (void)({ Value t178085 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t178086 = ({ 0.0; undefined; }); f4049(P14_76788, Value(24.0), Value(144.0), 0.92, t178085, t178086, ({ 0.0; undefined; }), Value(true)); });
 }
}
}
Value d_76790 = TX(8306);
(void)({ const Value t178087 = P14_76788; ({ const Value t178088[] = {d_76790, Value(106.0), Value(176.0), listed({listed({Value(0.0), listed({Value(120.0), Value(150.0), Value(160.0)}), Value(0.16)}), listed({Value(0.6), listed({Value(140.0), Value(170.0), Value(182.0)}), Value(0.24)}), listed({Value(1.0), listed({Value(206.0), Value(224.0), Value(232.0)}), Value(0.5)})})}; invoke(t178087, NM(192), SITE(116076), t178088, uint32_t(4)); }); });
(void)({ const Value t178089 = P14_76788; ({ const Value t178090[] = {d_76790, Value(1.8), TX(2336), Value(0.9)}; invoke(t178089, NM(156), SITE(116077), t178090, uint32_t(4)); }); });
(void)({ const Value t178091 = P14_76788; ({ const Value t178092[] = {TX(8307), TX(1551), Value(0.3)}; invoke(t178091, NM(154), SITE(116078), t178092, uint32_t(3)); }); });
return undefined;
}
// n2 107717
Value w13041(const Call& c) { (void)c;     Value v_76925 = c[0]; 
return Value((Jround((num(v_76925) * 100.0)) / 100.0));
}
// dash 108642
Value w13082(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77158 = c[0]; 
Value TOP12_77159 = TX(8782); Value SHINY_77160 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t180718 = P14_77158; ({ const Value t180719[] = {({ const Value t180720[] = {add(TOP12_77159, TX(8783))}; call(G.s_3291, undefined, t180720, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t180718, NM(154), SITE(116927), t180719, uint32_t(2)); }); });
(void)({ const Value t180721 = P14_77158; ({ const Value t180722[] = {({ const Value t180723[] = {add(TOP12_77159, TX(8784))}; call(G.s_3291, undefined, t180723, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t180721, NM(192), SITE(116928), t180722, uint32_t(4)); }); });
(void)({ const Value t180724 = P14_77158; ({ const Value t180725[] = {({ const Value t180726[] = {TX(8785)}; call(G.s_3291, undefined, t180726, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.7)}; invoke(t180724, NM(156), SITE(116929), t180725, uint32_t(4)); }); });
(void)({ const Value t180727 = P14_77158; ({ const Value t180728[] = {({ const Value t180729[] = {TX(8786)}; call(G.s_3291, undefined, t180729, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t180727, NM(154), SITE(116930), t180728, uint32_t(2)); }); });
(void)({ const Value t180730 = P14_77158; ({ const Value t180731[] = {({ const Value t180732[] = {TX(8787)}; call(G.s_3291, undefined, t180732, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t180730, NM(156), SITE(116931), t180731, uint32_t(4)); }); });
for (Walk t180733(listed({Value((-60.0))})); t180733.next();) { Value x_77163 = t180733.now();
{
Value V3_77164 = ({ const Value t180734[] = {glue({Value((num(x_77163) - 7.0)), TX(8788), add(x_77163, Value(6.4)), TX(8789), add(x_77163, Value(7.4)), TX(8423), add(x_77163, Value(5.0)), TX(8790), Value((num(x_77163) - 6.0)), TX(8791)})}; call(G.s_3291, undefined, t180734, uint32_t(1)); });
(void)({ const Value t180735 = P14_77158; ({ const Value t180736[] = {V3_77164, TX(1408)}; invoke(t180735, NM(154), SITE(116932), t180736, uint32_t(2)); }); });
(void)({ const Value t180737 = P14_77158; ({ const Value t180738[] = {V3_77164, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t180737, NM(156), SITE(116933), t180738, uint32_t(4)); }); });
{ double i_77165 = 0.0;
for (; (i_77165 < 8.0); (i_77165 = (i_77165 + 1.0))) {
(void)({ const Value t180740 = P14_77158; ({ const Value t180741[] = {glue({TX(2295), Value((num(x_77163) - 6.0)), TX(25), ({ const Value t180742[] = {Value(((-28.0) - (i_77165 * 2.2)))}; call(G.n2_3289, undefined, t180742, uint32_t(1)); }), TX(2296), add(x_77163, Value(6.4)), TX(25), ({ const Value t180743[] = {Value(((-27.0) - (i_77165 * 2.2)))}; call(G.n2_3289, undefined, t180743, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t180740, NM(156), SITE(116934), t180741, uint32_t(4)); }); });
} }
}
}
for (Walk t180744(listed({TX(8792), TX(8793)})); t180744.next();) { Value q2_77166 = t180744.now();
{
(void)({ const Value t180745 = P14_77158; ({ const Value t180746[] = {({ const Value t180747[] = {q2_77166}; call(G.s_3291, undefined, t180747, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t180745, NM(154), SITE(116935), t180746, uint32_t(2)); }); });
(void)({ const Value t180748 = P14_77158; ({ const Value t180749[] = {({ const Value t180750[] = {q2_77166}; call(G.s_3291, undefined, t180750, uint32_t(1)); }), Value((equal(element(q2_77166, 0.0), TX(1356)) ? (-49.0) : 27.0)), Value((equal(element(q2_77166, 0.0), TX(1356)) ? (-40.0) : 38.0)), SHINY_77160}; invoke(t180748, NM(1708), SITE(116936), t180749, uint32_t(4)); }); });
(void)({ const Value t180751 = P14_77158; ({ const Value t180752[] = {({ const Value t180753[] = {q2_77166}; call(G.s_3291, undefined, t180753, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t180751, NM(156), SITE(116937), t180752, uint32_t(4)); }); });
}
}
(void)({ const Value t180754 = P14_77158; ({ const Value t180755[] = {({ const Value t180756[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box4_3295, undefined, t180756, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t180754, NM(154), SITE(116938), t180755, uint32_t(2)); }); });
(void)({ const Value t180757 = P14_77158; ({ const Value t180758[] = {({ const Value t180759[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box4_3295, undefined, t180759, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t180757, NM(156), SITE(116939), t180758, uint32_t(4)); }); });
(void)({ const Value t180760 = P14_77158; ({ const Value t180761[] = {({ const Value t180762[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring3_3294, undefined, t180762, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t180760, NM(154), SITE(116940), t180761, uint32_t(2)); }); });
(void)({ const Value t180763 = P14_77158; ({ const Value t180764[] = {({ const Value t180765[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring3_3294, undefined, t180765, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t180763, NM(156), SITE(116941), t180764, uint32_t(4)); }); });
(void)({ const Value t180766 = P14_77158; ({ const Value t180767[] = {TX(8794), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t180766, NM(156), SITE(116942), t180767, uint32_t(4)); }); });
for (Walk t180768(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t180768.next();) { Value y_77167 = t180768.now();
(void)({ const Value t180769 = P14_77158; ({ const Value t180770[] = {({ const Value t180771[] = {Value((-31.0)), y_77167, Value(2.6), Value(1.7), Value(0.3)}; call(G.box4_3295, undefined, t180771, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t180769, NM(154), SITE(116943), t180770, uint32_t(2)); }); });
}
Value H5_77161 = ({ const Value t180772[] = {TX(8795)}; call(G.m_3292, undefined, t180772, uint32_t(1)); });
(void)({ const Value t180773 = P14_77158; ({ const Value t180774[] = {H5_77161, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t180773, NM(154), SITE(116944), t180774, uint32_t(2)); }); });
(void)({ const Value t180775 = P14_77158; ({ const Value t180776[] = {H5_77161, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t180775, NM(192), SITE(116945), t180776, uint32_t(4)); }); });
(void)({ const Value t180777 = P14_77158; ({ const Value t180778[] = {H5_77161, Value(0.4), TX(1408), Value(0.8)}; invoke(t180777, NM(156), SITE(116946), t180778, uint32_t(4)); }); });
(void)({ const Value t180779 = P14_77158; ({ const Value t180780[] = {({ const Value t180781[] = {TX(8796)}; call(G.m_3292, undefined, t180781, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t180779, NM(156), SITE(116947), t180780, uint32_t(4)); }); });
(void)({ const Value t180782 = P14_77158; ({ const Value t180783[] = {({ const Value t180784[] = {TX(8797)}; call(G.m_3292, undefined, t180784, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t180782, NM(154), SITE(116948), t180783, uint32_t(2)); }); });
for (Walk t180785(listed({Value((-1.0)), Value(1.0)})); t180785.next();) { Value k_77168 = t180785.now();
{
Value T4_77169 = ({ const Value t180786[] = {add(({ const Value t180789 = ({ const Value t180787 = listed({TX(8798), TX(8799), TX(8800), TX(8801), TX(8802), TX(8803), TX(8804), TX(8805), TX(8806), TX(8807)}); ({ const Value t180788[] = {Value(function(w13083, "", 1, {k_77168}, 2))}; invoke(t180787, NM(41), SITE(116949), t180788, uint32_t(1)); }); }); ({ const Value t180790[] = {TX(183)}; invoke(t180789, NM(42), SITE(116950), t180790, uint32_t(1)); }); }), TX(8696))}; call(G.s_3291, undefined, t180786, uint32_t(1)); });
(void)({ const Value t180791 = P14_77158; ({ const Value t180792[] = {T4_77169, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t180791, NM(154), SITE(116951), t180792, uint32_t(2)); }); });
(void)({ const Value t180793 = P14_77158; ({ const Value t180794[] = {T4_77169, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t180793, NM(156), SITE(116952), t180794, uint32_t(4)); }); });
(void)({ const Value t180795 = P14_77158; ({ const Value t180796[] = {T4_77169, Value(0.65), TX(2336), Value(1.0)}; invoke(t180795, NM(156), SITE(116953), t180796, uint32_t(4)); }); });
(void)({ const Value t180797 = P14_77158; ({ const Value t180798[] = {T4_77169, Value(0.22), TX(1551), Value(0.7)}; invoke(t180797, NM(156), SITE(116954), t180798, uint32_t(4)); }); });
}
}
(void)({ const Value t180799 = P14_77158; ({ const Value t180800[] = {({ const Value t180801[] = {TX(8808)}; call(G.m_3292, undefined, t180801, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t180799, NM(154), SITE(116955), t180800, uint32_t(2)); }); });
(void)({ const Value t180802 = P14_77158; ({ const Value t180803[] = {({ const Value t180804[] = {TX(8808)}; call(G.m_3292, undefined, t180804, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t180802, NM(156), SITE(116956), t180803, uint32_t(4)); }); });
(void)({ const Value t180805 = P14_77158; ({ const Value t180806[] = {({ const Value t180807[] = {TX(8809)}; call(G.m_3292, undefined, t180807, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t180805, NM(154), SITE(116957), t180806, uint32_t(2)); }); });
for (Walk t180808(listed({Value(42.0), Value(57.0)})); t180808.next();) { Value x_77173 = t180808.now();
{
(void)({ const Value t180809 = P14_77158; ({ const Value t180810[] = {({ const Value t180811[] = {x_77173, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box4_3295, undefined, t180811, uint32_t(5)); }), TX(1408)}; invoke(t180809, NM(154), SITE(116958), t180810, uint32_t(2)); }); });
(void)({ const Value t180812 = P14_77158; ({ const Value t180813[] = {({ const Value t180814[] = {x_77173, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box4_3295, undefined, t180814, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t180812, NM(156), SITE(116959), t180813, uint32_t(4)); }); });
{ double i_77174 = 0.0;
for (; (i_77174 < 4.0); (i_77174 = (i_77174 + 1.0))) {
(void)({ const Value t180816 = P14_77158; ({ const Value t180817[] = {glue({TX(2295), Value((num(x_77173) - 6.0)), TX(25), ({ const Value t180818[] = {Value(((-27.6) + (i_77174 * 1.75)))}; call(G.n2_3289, undefined, t180818, uint32_t(1)); }), TX(8810)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t180816, NM(156), SITE(116960), t180817, uint32_t(4)); }); });
} }
(void)({ const Value t180819 = P14_77158; ({ const Value t180820[] = {glue({TX(2295), x_77173, TX(8811)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t180819, NM(156), SITE(116961), t180820, uint32_t(4)); }); });
}
}
Value S37_77162 = ({ const Value t180821[] = {TX(8812)}; call(G.s_3291, undefined, t180821, uint32_t(1)); });
(void)({ const Value t180822 = P14_77158; ({ const Value t180823[] = {S37_77162, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t180822, NM(154), SITE(116962), t180823, uint32_t(2)); }); });
(void)({ const Value t180824 = P14_77158; ({ const Value t180825[] = {S37_77162, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t180824, NM(156), SITE(116963), t180825, uint32_t(4)); }); });
(void)({ const Value t180826 = P14_77158; ({ const Value t180827[] = {({ const Value t180828[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box4_3295, undefined, t180828, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t180826, NM(154), SITE(116964), t180827, uint32_t(2)); }); });
(void)({ const Value t180829 = P14_77158; ({ const Value t180830[] = {({ const Value t180831[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box4_3295, undefined, t180831, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t180829, NM(192), SITE(116965), t180830, uint32_t(4)); }); });
for (Walk t180832(({ const Value t180834 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t180834, NM(3), SITE(116966), nullptr, uint32_t(0)); })); t180832.next();) { const Value t180833 = listOf(t180832.now()); Value i_77175 = element(t180833, 0.0); Value y_77176 = element(t180833, 1.0);
(void)({ const Value t180835 = P14_77158; ({ const Value t180836[] = {glue({TX(8813), y_77176, TX(2300), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_77175)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t180835, NM(156), SITE(116967), t180836, uint32_t(4)); }); });
}
(void)({ const Value t180837 = P14_77158; ({ const Value t180838[] = {({ const Value t180839[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring3_3294, undefined, t180839, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t180837, NM(154), SITE(116968), t180838, uint32_t(3)); }); });
(void)({ const Value t180840 = P14_77158; ({ const Value t180841[] = {({ const Value t180842[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring3_3294, undefined, t180842, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t180840, NM(154), SITE(116969), t180841, uint32_t(2)); }); });
(void)({ const Value t180843 = P14_77158; ({ const Value t180844[] = {({ const Value t180845[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring3_3294, undefined, t180845, uint32_t(3)); }), Value(0.7), TX(2336), Value(1.0)}; invoke(t180843, NM(156), SITE(116970), t180844, uint32_t(4)); }); });
for (Walk t180846(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t180846.next();) { Value x_77177 = t180846.now();
for (Walk t180847(listed({Value((-44.0)), Value((-46.6))})); t180847.next();) { Value y_77178 = t180847.now();
(void)({ const Value t180848 = P14_77158; ({ const Value t180849[] = {({ const Value t180850[] = {x_77177, y_77178, Value(3.8), Value(1.8), Value(0.3)}; call(G.box4_3295, undefined, t180850, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t180848, NM(154), SITE(116971), t180849, uint32_t(2)); }); });
}
}
(void)({ const Value t180851 = P14_77158; ({ const Value t180852[] = {({ const Value t180853[] = {TX(8814)}; call(G.s_3291, undefined, t180853, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t180851, NM(154), SITE(116972), t180852, uint32_t(2)); }); });
for (Walk t180854(listed({Value(41.0), Value(50.0), Value(59.0)})); t180854.next();) { Value x_77179 = t180854.now();
{
(void)({ const Value t180855 = P14_77158; ({ const Value t180856[] = {({ const Value t180857[] = {x_77179, Value((-53.6)), Value(3.0)}; call(G.ring3_3294, undefined, t180857, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t180855, NM(154), SITE(116973), t180856, uint32_t(2)); }); });
(void)({ const Value t180858 = P14_77158; ({ const Value t180859[] = {({ const Value t180860[] = {x_77179, Value((-53.6)), Value(2.8)}; call(G.ring3_3294, undefined, t180860, uint32_t(3)); }), Value(0.9), TX(2336), Value(0.95)}; invoke(t180858, NM(156), SITE(116974), t180859, uint32_t(4)); }); });
(void)({ const Value t180861 = P14_77158; ({ const Value t180862[] = {glue({TX(2295), x_77179, TX(8815)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t180861, NM(156), SITE(116975), t180862, uint32_t(4)); }); });
}
}
{ double x_77180 = 39.0;
for (; (x_77180 < 63.0); (void)(x_77180 = (x_77180 + 4.0))) {
(void)({ const Value t180864 = P14_77158; ({ const Value t180865[] = {({ const Value t180866[] = {Value(x_77180), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box4_3295, undefined, t180866, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t180864, NM(154), SITE(116976), t180865, uint32_t(2)); }); });
} }
(void)({ const Value t180867 = P14_77158; ({ const Value t180868[] = {({ const Value t180869[] = {TX(8816)}; call(G.s_3291, undefined, t180869, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t180867, NM(154), SITE(116977), t180868, uint32_t(2)); }); });
(void)({ const Value t180870 = P14_77158; ({ const Value t180871[] = {({ const Value t180872[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring3_3294, undefined, t180872, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t180870, NM(154), SITE(116978), t180871, uint32_t(2)); }); });
(void)({ const Value t180873 = P14_77158; ({ const Value t180874[] = {({ const Value t180875[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring3_3294, undefined, t180875, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t180873, NM(156), SITE(116979), t180874, uint32_t(4)); }); });
(void)({ const Value t180876 = P14_77158; ({ const Value t180877[] = {({ const Value t180878[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring3_3294, undefined, t180878, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t180876, NM(192), SITE(116980), t180877, uint32_t(4)); }); });
for (Walk t180879(listed({Value(45.4), Value(50.0), Value(54.6)})); t180879.next();) { Value x_77181 = t180879.now();
(void)({ const Value t180880 = P14_77158; ({ const Value t180881[] = {glue({TX(2295), x_77181, TX(8817)}), Value(1.1), TX(1408), Value(1.0)}; invoke(t180880, NM(156), SITE(116981), t180881, uint32_t(4)); }); });
}
(void)({ const Value t180882 = P14_77158; ({ const Value t180883[] = {TX(8818), Value(1.1), TX(1408), Value(1.0)}; invoke(t180882, NM(156), SITE(116982), t180883, uint32_t(4)); }); });
(void)({ const Value t180884 = P14_77158; ({ const Value t180885[] = {TX(8819), Value(1.1), TX(1408), Value(1.0)}; invoke(t180884, NM(156), SITE(116983), t180885, uint32_t(4)); }); });
(void)({ const Value t180886 = P14_77158; ({ const Value t180887[] = {({ const Value t180888[] = {TX(8820)}; call(G.s_3291, undefined, t180888, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(1551)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t180886, NM(1708), SITE(116984), t180887, uint32_t(4)); }); });
(void)({ const Value t180889 = P14_77158; ({ const Value t180890[] = {({ const Value t180891[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box4_3295, undefined, t180891, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(1551)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t180889, NM(1708), SITE(116985), t180890, uint32_t(4)); }); });
for (Walk t180892(listed({Value((-61.4)), Value((-65.2))})); t180892.next();) { Value y_77182 = t180892.now();
(void)({ const Value t180893 = P14_77158; ({ const Value t180894[] = {glue({TX(8821), y_77182, TX(8822)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t180893, NM(156), SITE(116986), t180894, uint32_t(4)); }); });
}
(void)({ const Value t180895 = P14_77158; ({ const Value t180896[] = {({ const Value t180897[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring3_3294, undefined, t180897, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t180895, NM(154), SITE(116987), t180896, uint32_t(2)); }); });
(void)({ const Value t180898 = P14_77158; ({ const Value t180899[] = {({ const Value t180900[] = {TX(8823)}; call(G.s_3291, undefined, t180900, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t180898, NM(154), SITE(116988), t180899, uint32_t(2)); }); });
(void)({ const Value t180901 = P14_77158; ({ const Value t180902[] = {({ const Value t180903[] = {TX(8604)}; call(G.s_3291, undefined, t180903, uint32_t(1)); }), TX(1408)}; invoke(t180901, NM(154), SITE(116989), t180902, uint32_t(2)); }); });
(void)({ const Value t180904 = P14_77158; ({ const Value t180905[] = {({ const Value t180906[] = {TX(8694)}; call(G.s_3291, undefined, t180906, uint32_t(1)); }), TX(1408)}; invoke(t180904, NM(154), SITE(116990), t180905, uint32_t(2)); }); });
(void)({ const Value t180907 = P14_77158; ({ const Value t180908[] = {({ const Value t180909[] = {TX(8695)}; call(G.s_3291, undefined, t180909, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t180907, NM(154), SITE(116991), t180908, uint32_t(2)); }); });
return undefined;
}
// draw 108934
Value w13091(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77232 = c[0]; 
(void)({ const Value t181351 = P14_77232; ({ const Value t181352[] = {({ const Value t181353[] = {TX(8908)}; call(G.s_3291, undefined, t181353, uint32_t(1)); }), TX(1408), Value(0.0)}; invoke(t181351, NM(169), SITE(117150), t181352, uint32_t(3)); }); });
(void)({ const Value t181354 = P14_77232; ({ const Value t181355[] = {({ const Value t181356[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring3_3294, undefined, t181356, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t181354, NM(156), SITE(117151), t181355, uint32_t(4)); }); });
(void)({ const Value t181357 = P14_77232; ({ const Value t181358[] = {({ const Value t181359[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring3_3294, undefined, t181359, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t181357, NM(156), SITE(117152), t181358, uint32_t(4)); }); });
(void)({ const Value t181360 = P14_77232; ({ const Value t181361[] = {({ const Value t181362[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring3_3294, undefined, t181362, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t181360, NM(156), SITE(117153), t181361, uint32_t(4)); }); });
(void)({ const Value t181363 = P14_77232; ({ const Value t181364[] = {({ const Value t181365[] = {TX(8909)}; call(G.s_3291, undefined, t181365, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t181363, NM(169), SITE(117154), t181364, uint32_t(2)); }); });
(void)({ const Value t181366 = P14_77232; ({ const Value t181367[] = {({ const Value t181368[] = {TX(8910)}; call(G.m_3292, undefined, t181368, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t181366, NM(154), SITE(117155), t181367, uint32_t(2)); }); });
(void)({ const Value t181369 = P14_77232; ({ const Value t181370[] = {({ const Value t181371[] = {TX(8911)}; call(G.m_3292, undefined, t181371, uint32_t(1)); }), TX(1408)}; invoke(t181369, NM(154), SITE(117156), t181370, uint32_t(2)); }); });
(void)({ const Value t181372 = P14_77232; ({ const Value t181373[] = {({ const Value t181374[] = {TX(8912)}; call(G.s_3291, undefined, t181374, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t181372, NM(1709), SITE(117157), t181373, uint32_t(4)); }); });
Value H5_77233 = ({ const Value t181375[] = {TX(8913)}; call(G.m_3292, undefined, t181375, uint32_t(1)); });
(void)({ const Value t181376 = P14_77232; ({ const Value t181377[] = {H5_77233, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t181376, NM(154), SITE(117158), t181377, uint32_t(2)); }); });
(void)({ const Value t181378 = P14_77232; ({ const Value t181379[] = {H5_77233, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t181378, NM(192), SITE(117159), t181379, uint32_t(4)); }); });
(void)({ const Value t181380 = P14_77232; ({ const Value t181381[] = {H5_77233, Value(0.35), TX(1408), Value(0.8)}; invoke(t181380, NM(156), SITE(117160), t181381, uint32_t(4)); }); });
(void)({ const Value t181382 = P14_77232; ({ const Value t181383[] = {({ const Value t181384[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring3_3294, undefined, t181384, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t181382, NM(156), SITE(117161), t181383, uint32_t(4)); }); });
return undefined;
}
// sp 114612
Value f13347(Value a2_78671, Value w_78672, Value P14_78669) { 
double q2_78673 = ((num(a2_78671) * M_PI) / 180.0); double c2_78674 = std::cos(q2_78673); double s2_78675 = std::sin(q2_78673); Value d_78677 = glue({TX(2295), f13348(4.0, 2.4, c2_78674, s2_78675), TX(2296), f13348(15.0, 1.5, c2_78674, s2_78675), TX(8002), f13348(18.0, 1.6, c2_78674, s2_78675), TX(183), f13348(19.4, 3.8, c2_78674, s2_78675), TX(2296), f13348(19.4, (-3.8), c2_78674, s2_78675), TX(8002), f13348(18.0, (-1.6), c2_78674, s2_78675), TX(183), f13348(15.0, (-1.5), c2_78674, s2_78675), TX(2296), f13348(4.0, (-2.4), c2_78674, s2_78675), TX(2297)});
(void)({ const Value t192105 = P14_78669; ({ const Value t192106[] = {d_78677, TX(2317)}; invoke(t192105, NM(154), SITE(120997), t192106, uint32_t(2)); }); });
(void)({ const Value t192107 = P14_78669; ({ const Value t192108[] = {d_78677, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t192107, NM(192), SITE(120998), t192108, uint32_t(4)); }); });
(void)({ const Value t192109 = P14_78669; ({ const Value t192110[] = {d_78677, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t192109, NM(156), SITE(120999), t192110, uint32_t(4)); }); });
(void)({ const Value t192111 = P14_78669; ({ const Value t192112[] = {glue({TX(2295), f13348(5.0, 0.0, c2_78674, s2_78675), TX(2296), f13348(16.0, 0.0, c2_78674, s2_78675)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t192111, NM(156), SITE(121000), t192112, uint32_t(4)); }); });
return undefined;
}
// X 116679
Value f13420(double y_79218, double f3_79219) { 
Value o_79220 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_79221 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_79222 = (truthy(f3_79219) ? o_79220 : i_79221);
double k_79223 = 0.0;
while ((({ double t195693 = k_79223; (t195693 < (num(lengthOf(t_79222, SITE(122407))) - 2.0)); }) && less(Value(y_79218), element(element(t_79222, (k_79223 + 1.0)), 0.0), 1))) {
(k_79223 = (k_79223 + 1.0));
}
const Value t195694 = listOf(listed({element(t_79222, k_79223), element(t_79222, (k_79223 + 1.0))})); Value a2_79224 = element(t195694, 0.0); Value b_79225 = element(t195694, 1.0);
return ({ Value t195699 = element(a2_79224, 1.0); add(t195699, Value(({ double t195698 = ({ double t195696 = ({ Value t195695 = element(b_79225, 1.0); (num(t195695) - num(element(a2_79224, 1.0))); }); (t195696 * (y_79218 - num(element(a2_79224, 0.0)))); }); (t195698 / ({ Value t195697 = element(b_79225, 0.0); (num(t195697) - num(element(a2_79224, 0.0))); })); }))); });
}
// draw 119365
Value w13528(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79960 = c[0]; Value L2_79961 = c[1]; Value X_79962 = c[2]; 
const Value t200752 = listOf(({ const Value t200751[] = {P14_79960, L2_79961, X_79962, made(SHAPE(1895), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap2_3483, undefined, t200751, uint32_t(4)); })); Value x_79963 = element(t200752, 0.0); Value y_79964 = element(t200752, 1.0);
(void)({ const Value t200753[] = {P14_79960, ({ const Value t200754[] = {Value((num(x_79963) * 0.62)), Value(0.0), Value((num(x_79963) * 0.34)), Value((num(y_79964) - 6.0)), Value(8.0)}; call(G.between4_3493, undefined, t200754, uint32_t(5)); }), Value(0.0), y_79964, Value(0.08)}; call(G.raise_3486, undefined, t200753, uint32_t(5)); });
(void)({ const Value t200755[] = {P14_79960, ({ const Value t200756[] = {Value((num(x_79963) * 0.62)), Value(0.0), Value((num(x_79963) * 0.34)), Value((num(y_79964) - 6.0)), Value(8.0)}; call(G.two5_3491, undefined, t200756, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_3485, undefined, t200755, uint32_t(4)); });
(void)({ const Value t200757[] = {P14_79960, Value((num(x_79963) * 0.4)), Value(12.0)}; call(G.jets_3490, undefined, t200757, uint32_t(3)); });
return undefined;
}
// draw 119485
Value w13544(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80042 = c[0]; Value L2_80043 = c[1]; Value X_80044 = c[2]; 
const Value t200960 = listOf(({ const Value t200959[] = {P14_80042, L2_80043, X_80044, made(SHAPE(1895), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap2_3483, undefined, t200959, uint32_t(4)); })); Value x_80045 = element(t200960, 0.0); Value y_80046 = element(t200960, 1.0);
for (Walk t200961(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t200961.next();) { Value e_80047 = t200961.now();
{
Value d_80048 = ({ const Value t200962[] = {Value(((num(x_80045) * num(add(e_80047, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_80045) * num(add(e_80047, Value(0.08)))) * 0.92)), Value((num(y_80046) - 5.0))}; call(G.two5_3491, undefined, t200962, uint32_t(4)); });
if (truthy(get(get(P14_80042, NM(80), SITE(124198)), NM(355), SITE(124199)))) {
{
if (truthy(e_80047)) {
(void)({ const Value t200963[] = {P14_80042, Value(((num(x_80045) * num(e_80047)) * 1.12)), Value(((num(x_80045) * num(e_80047)) * 0.92)), Value(6.0), Value((num(y_80046) - 5.0)), Value(1.5), Value((num(x_80045) * 0.085)), made(SHAPE(1902), {Value(10.0)})}; call(G.wing_3481, undefined, t200963, uint32_t(8)); });
} else {
(void)({ const Value t200964[] = {P14_80042, Value(0.0), Value(0.0), Value(6.0), Value((num(y_80046) - 5.0)), Value(1.5), Value((num(x_80045) * 0.085)), made(SHAPE(1902), {Value(10.0)})}; call(G.wing_3481, undefined, t200964, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t200965 = P14_80042; ({ const Value t200966[] = {d_80048, Value(1.5), TX(1551), Value(0.24)}; invoke(t200965, NM(1709), SITE(124200), t200966, uint32_t(4)); }); });
(void)({ const Value t200967[] = {P14_80042, ({ const Value t200968[] = {Value(((num(x_80045) * num(add(e_80047, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_80045) * num(add(e_80047, Value(0.16)))) * 0.92)), Value((num(y_80046) - 5.0))}; call(G.two5_3491, undefined, t200968, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim5_3482, undefined, t200967, uint32_t(4)); });
}
}
return undefined;
}
// function 121697
Value w13749(const Call& c) { Globals& G = *now_; (void)c;   const Value o_81155 = c.fn->held_()[0]; const Value H5_81151 = c.fn->held_()[1];   
return ({ const Value t204011[] = {o_81155, H5_81151}; call(G.stands2_3575, undefined, t204011, uint32_t(2)); });
}
// look 122091
Value w13799(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_81470 = c[0]; Value cock_81471 = c[1]; Value hood_81472 = c[2]; Value back4_81473 = c[3]; Value off3_81474 = c[4]; Value up6_81475 = c[5]; 
Value W6_81476 = get(st4_81470, NM(1412), SITE(127062));
if (!truthy(W6_81476)) {
return null;
}
Value e_81477 = (truthy(({ const Value t204626 = cock_81471; truthy(t204626) ? t204626 : hood_81472; })) ? listed({off3_81474, up6_81475, Value((-num(back4_81473)))}) : listed({Value(0.0), up6_81475, Value((-num(back4_81473)))})); Value q2_81478 = Value(object());
Value J4_81479 = ({ const Value t204627 = W6_81476; ({ const Value t204628[] = {(truthy(cock_81471) ? TX(12647) : (truthy(hood_81472) ? TX(12648) : TX(298))), e_81477, q2_81478}; invoke(t204627, NM(351), SITE(127063), t204628, uint32_t(3)); }); });
if (!truthy(J4_81479)) {
return null;
}
if (truthy(({ const Value t204629 = cock_81471; !truthy(t204629) ? t204629 : Value(equal(get(get(W6_81476, NM(99), SITE(127064)), NM(9), SITE(127065)), TX(1209))); }))) {
(void)(J4_81479 = ({ const Value t204630 = W6_81476; ({ const Value t204631[] = {J4_81479, e_81477, Value(({ Value t204632 = get(get(W6_81476, NM(484), SITE(127066)), NM(297), SITE(127067)); (num(t204632) - num(get(get(W6_81476, NM(99), SITE(127068)), NM(525), SITE(127069)))); }))}; invoke(t204630, NM(3070), SITE(127070), t204631, uint32_t(3)); }); }));
}
Value a2_81480 = get(({ const Value t204633 = get(self, NM(1405), SITE(127071)); ({ const Value t204634[] = {get(st4_81470, NM(81), SITE(127072)), Value(object())}; invoke(t204633, NM(6), SITE(127073), t204634, uint32_t(2)); }); }), NM(100), SITE(127074)); double c2_81481 = std::cos(num(a2_81480)); double s2_81482 = std::sin(num(a2_81480)); Value E2_81483 = get(self, NM(772), SITE(127075));
(void)({ const Value t204635 = E2_81483; const Value t204636 = Value(0.0); const Value t204637 = element(t204635, t204636); const Value t204638 = add(t204637, Value(({ double t204639 = (c2_81481 * num(get(J4_81479, NM(97), SITE(127076)))); (t204639 + (s2_81482 * num(get(J4_81479, NM(154), SITE(127077))))); }))); put(t204635, t204636, t204638); t204638; });
(void)({ const Value t204640 = E2_81483; const Value t204641 = Value(1.0); const Value t204642 = element(t204640, t204641); const Value t204643 = add(t204642, get(J4_81479, NM(818), SITE(127078))); put(t204640, t204641, t204643); t204643; });
(void)({ const Value t204644 = E2_81483; const Value t204645 = Value(2.0); const Value t204646 = element(t204644, t204645); const Value t204647 = add(t204646, Value(({ double t204648 = (s2_81482 * num(get(J4_81479, NM(97), SITE(127079)))); (t204648 - (c2_81481 * num(get(J4_81479, NM(154), SITE(127080))))); }))); put(t204644, t204645, t204647); t204647; });
return J4_81479;
}
// crank4 124980
Value w14086(const Call& c) { (void)c;     Value D9_82868 = c[0]; Value b_82869 = c[1]; Value h4_82870 = c[2]; Value x_82871 = c[3]; Value y_82872 = c[4]; Value t208750 = c[5]; if (t208750.undef()) t208750 = TX(2336); Value col_82873 = t208750; Value t208751 = c[6]; if (t208751.undef()) t208751 = TX(1408); Value tip2_82874 = t208751; 
(void)({ const Value t208752 = D9_82868; ({ const Value t208753[] = {({ const Value t208754 = D9_82868; ({ const Value t208755[] = {b_82869, h4_82870, Value(2.4)}; invoke(t208754, NM(40), SITE(130222), t208755, uint32_t(3)); }); }), TX(2304), Value(1.0), Value(1.0)}; invoke(t208752, NM(154), SITE(130223), t208753, uint32_t(4)); }); });
(void)({ const Value t208756 = D9_82868; ({ const Value t208757[] = {({ const Value t208758 = D9_82868; ({ const Value t208759[] = {b_82869, h4_82870, Value(2.4)}; invoke(t208758, NM(40), SITE(130224), t208759, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.8), Value(1.0)}; invoke(t208756, NM(306), SITE(130225), t208757, uint32_t(5)); }); });
(void)({ const Value t208760 = D9_82868; ({ const Value t208761[] = {listed({listed({b_82869, h4_82870}), listed({add(b_82869, x_82871), add(h4_82870, y_82872)})}), Value(1.7), col_82873, Value(1.0), Value(3.0)}; invoke(t208760, NM(156), SITE(130226), t208761, uint32_t(5)); }); });
(void)({ const Value t208762 = D9_82868; ({ const Value t208763[] = {listed({listed({Value((num(b_82869) - 0.3)), h4_82870}), listed({Value((num(add(b_82869, x_82871)) - 0.3)), add(h4_82870, y_82872)})}), Value(0.3), TX(1551), Value(0.3), Value(3.0)}; invoke(t208762, NM(156), SITE(130227), t208763, uint32_t(5)); }); });
(void)({ const Value t208764 = D9_82868; ({ const Value t208765[] = {({ const Value t208766 = D9_82868; ({ const Value t208767[] = {add(b_82869, x_82871), add(h4_82870, y_82872), Value(2.0)}; invoke(t208766, NM(40), SITE(130228), t208767, uint32_t(3)); }); }), tip2_82874, Value(1.0), Value(6.0)}; invoke(t208764, NM(154), SITE(130229), t208765, uint32_t(4)); }); });
(void)({ const Value t208768 = D9_82868; ({ const Value t208769[] = {({ const Value t208770 = D9_82868; ({ const Value t208771[] = {add(b_82869, x_82871), add(h4_82870, y_82872), Value(2.0)}; invoke(t208770, NM(40), SITE(130230), t208771, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.7), Value(6.0)}; invoke(t208768, NM(306), SITE(130231), t208769, uint32_t(5)); }); });
return undefined;
}
// door 125185
Value w14096(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82906 = c[0]; 
(void)({ const Value t209003 = D9_82906; ({ const Value t209004[] = {TX(12958), TX(1430)}; invoke(t209003, NM(154), SITE(130342), t209004, uint32_t(2)); }); });
(void)({ const Value t209005 = D9_82906; ({ const Value t209006[] = {TX(12959), Value(0.5), TX(1408), Value(0.7)}; invoke(t209005, NM(156), SITE(130343), t209006, uint32_t(4)); }); });
Value I2_82907 = TX(12960);
(void)({ const Value t209007 = D9_82906; ({ const Value t209008[] = {I2_82907, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t209007, NM(154), SITE(130344), t209008, uint32_t(2)); }); });
(void)({ const Value t209009 = D9_82906; ({ const Value t209010[] = {I2_82907, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t209009, NM(306), SITE(130345), t209010, uint32_t(4)); }); });
for (Walk t209011(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t209011.next();) { const Value t209012 = listOf(t209011.now()); Value b_82908 = element(t209012, 0.0); Value h4_82909 = element(t209012, 1.0);
{
(void)({ const Value t209013 = D9_82906; ({ const Value t209014[] = {({ const Value t209015 = D9_82906; ({ const Value t209016[] = {b_82908, h4_82909, Value(1.0)}; invoke(t209015, NM(40), SITE(130346), t209016, uint32_t(3)); }); }), TX(1408), Value(1.0), Value(1.0)}; invoke(t209013, NM(154), SITE(130347), t209014, uint32_t(4)); }); });
(void)({ const Value t209017 = D9_82906; ({ const Value t209018[] = {({ const Value t209019 = D9_82906; ({ const Value t209020[] = {b_82908, h4_82909, Value(1.0)}; invoke(t209019, NM(40), SITE(130348), t209020, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.6), Value(1.0)}; invoke(t209017, NM(306), SITE(130349), t209018, uint32_t(5)); }); });
}
}
(void)({ const Value t209021[] = {D9_82906, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_3662, undefined, t209021, uint32_t(6)); });
(void)({ const Value t209022 = D9_82906; ({ const Value t209023[] = {({ const Value t209024 = D9_82906; ({ const Value t209025[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t209024, NM(204), SITE(130350), t209025, uint32_t(5)); }); }), TX(1408)}; invoke(t209022, NM(154), SITE(130351), t209023, uint32_t(2)); }); });
(void)({ const Value t209026 = D9_82906; ({ const Value t209027[] = {({ const Value t209028 = D9_82906; ({ const Value t209029[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t209028, NM(204), SITE(130352), t209029, uint32_t(5)); }); }), TX(2336), Value(0.8), Value(1.0)}; invoke(t209026, NM(154), SITE(130353), t209027, uint32_t(4)); }); });
(void)({ const Value t209030 = D9_82906; ({ const Value t209031[] = {TX(12961), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t209030, NM(154), SITE(130354), t209031, uint32_t(2)); }); });
(void)({ const Value t209032 = D9_82906; ({ const Value t209033[] = {TX(12962), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t209032, NM(156), SITE(130355), t209033, uint32_t(4)); }); });
(void)({ const Value t209034 = D9_82906; ({ const Value t209035[] = {TX(12963), Value(0.4), TX(1408), Value(0.6)}; invoke(t209034, NM(156), SITE(130356), t209035, uint32_t(4)); }); });
return undefined;
}
// wall3 125400
Value w14107(const Call& c) { (void)c;     Value D9_82939 = c[0]; Value q2_82940 = c[1]; Value P14_82941 = c[2]; Value far6_82942 = c[3]; 
Value m3_82943 = (truthy(far6_82942) ? ({ const Value t209251 = get(q2_82940, NM(3145), SITE(130455)); !t209251.none() ? t209251 : get(q2_82940, NM(1068), SITE(130456)); }) : get(q2_82940, NM(1068), SITE(130457))); Value sail_82944 = (truthy(far6_82942) ? ({ const Value t209252 = get(q2_82940, NM(3146), SITE(130458)); !t209252.none() ? t209252 : get(q2_82940, NM(3147), SITE(130459)); }) : get(q2_82940, NM(3147), SITE(130460))); Value post2_82945 = (truthy(far6_82942) ? ({ const Value t209253 = get(q2_82940, NM(3148), SITE(130461)); !t209253.none() ? t209253 : get(q2_82940, NM(849), SITE(130462)); }) : get(q2_82940, NM(849), SITE(130463)));
if (truthy(get(q2_82940, NM(240), SITE(130464)))) {
return ({ const Value t209254 = q2_82940; ({ const Value t209255[] = {D9_82939, P14_82941, far6_82942}; invoke(t209254, NM(826), SITE(130465), t209255, uint32_t(3)); }); });
}
(void)({ Value t209257; t209257 = ({ const Value t209258 = q2_82940; const Value t209259 = get(t209258, NM(1278), SITE(130466)); if (t209259.none()) goto L209256; ({ const Value t209260[] = {D9_82939, P14_82941, far6_82942}; call(t209259, t209258, t209260, uint32_t(3)); }); }); L209256: t209257; });
if (truthy(m3_82943)) {
(void)({ const Value t209261 = D9_82939; ({ const Value t209262[] = {m3_82943}; invoke(t209261, NM(1068), SITE(130467), t209262, uint32_t(1)); }); });
}
(void)({ const Value t209263 = D9_82939; ({ const Value t209264[] = {get(q2_82940, NM(199), SITE(130468))}; invoke(t209263, NM(336), SITE(130469), t209264, uint32_t(1)); }); });
Value c2_82946 = get(P14_82941, NM(99), SITE(130470));
(void)({ const Value t209265 = c2_82946; invoke(t209265, NM(54), SITE(130471), nullptr, uint32_t(0)); });
(void)({ const Value t209266 = c2_82946; ({ const Value t209267[] = {({ const Value t209268[] = {get(D9_82939, NM(1724), SITE(130472))}; construct(global(NM(342), SITE(130473)), t209268, uint32_t(1)); })}; invoke(t209266, NM(254), SITE(130474), t209267, uint32_t(1)); }); });
if (truthy(get(q2_82940, NM(516), SITE(130475)))) {
(void)({ const Value t209269 = D9_82939; ({ Arr* t209270 = array(1); spread(t209270, get(q2_82940, NM(516), SITE(130476))); const Value t209270r = invoke(t209269, NM(516), SITE(130477), t209270->a, uint32_t(t209270->n)); keep(t209270); t209270r; }); });
}
(void)({ Value t209272; t209272 = ({ const Value t209273 = q2_82940; const Value t209274 = get(t209273, NM(826), SITE(130478)); if (t209274.none()) goto L209271; ({ const Value t209275[] = {D9_82939, P14_82941, far6_82942}; call(t209274, t209273, t209275, uint32_t(3)); }); }); L209271: t209272; });
(void)({ const Value t209276 = P14_82941; ({ const Value t209277[] = {get(D9_82939, NM(1724), SITE(130479)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(1408), Value(1.0)}), listed({Value(0.45), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t209276, NM(192), SITE(130480), t209277, uint32_t(4)); }); });
(void)({ const Value t209278 = c2_82946; invoke(t209278, NM(61), SITE(130481), nullptr, uint32_t(0)); });
(void)({ const Value t209279 = D9_82939; ({ const Value t209280[] = {get(q2_82940, NM(3149), SITE(130482))}; invoke(t209279, NM(3149), SITE(130483), t209280, uint32_t(1)); }); });
(void)({ const Value t209281 = D9_82939; ({ const Value t209282[] = {get(q2_82940, NM(267), SITE(130484))}; invoke(t209281, NM(267), SITE(130485), t209282, uint32_t(1)); }); });
if (truthy(get(D9_82939, NM(240), SITE(130486)))) {
return ({ Value t209284; t209284 = ({ const Value t209285 = q2_82940; const Value t209286 = get(t209285, NM(1290), SITE(130487)); if (t209286.none()) goto L209283; ({ const Value t209287[] = {D9_82939, P14_82941, far6_82942}; call(t209286, t209285, t209287, uint32_t(3)); }); }); L209283: t209284; });
}
if (truthy(post2_82945)) {
(void)({ const Value t209288 = D9_82939; ({ Arr* t209289 = array(1); spread(t209289, post2_82945); const Value t209289r = invoke(t209288, NM(849), SITE(130488), t209289->a, uint32_t(t209289->n)); keep(t209289); t209289r; }); });
}
(void)({ const Value t209290 = D9_82939; invoke(t209290, NM(3143), SITE(130489), nullptr, uint32_t(0)); });
if (truthy(sail_82944)) {
(void)({ const Value t209291 = D9_82939; ({ Arr* t209292 = array(1); spread(t209292, sail_82944); const Value t209292r = invoke(t209291, NM(3147), SITE(130490), t209292->a, uint32_t(t209292->n)); keep(t209292); t209292r; }); });
}
(void)({ Value t209294; t209294 = ({ const Value t209295 = q2_82940; const Value t209296 = get(t209295, NM(1290), SITE(130491)); if (t209296.none()) goto L209293; ({ const Value t209297[] = {D9_82939, P14_82941, far6_82942}; call(t209296, t209295, t209297, uint32_t(3)); }); }); L209293: t209294; });
return undefined;
}
// function 125795
Value w14154(const Call& c) { Globals& G = *now_; (void)c;   const Value x_83131 = c.fn->held_()[0];  Value a2_83149 = c[0]; Value b_83150 = c[1]; Value r_83151 = c[2]; Value s2_83152 = c[3]; 
(void)({ const Value t209811 = x_83131; ({ const Value t209812[] = {add(a2_83149, r_83151), b_83150}; invoke(t209811, NM(139), SITE(130972), t209812, uint32_t(2)); }); });
(void)({ const Value t209813 = x_83131; ({ const Value t209814[] = {a2_83149, b_83150, r_83151, s2_83152, Value(0.0), Value(0.0), Value(G.TAU56_3688)}; invoke(t209813, NM(133), SITE(130973), t209814, uint32_t(7)); }); });
return undefined;
}
// packed 126007
Value w14172(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_3792;
}
// l 126187
Value w14250(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83217 = c[0]; Value s2_83218 = c[1]; Value w_83219 = c[2]; 
Value x_83220 = get(self, NM(0), SITE(131030));
(void)({ const Value t209899 = x_83220; invoke(t209899, NM(132), SITE(131031), nullptr, uint32_t(0)); });
(void)({ const Value t209900 = q2_83217; ({ const Value t209901[] = {Value(function(w14251, "", 2, {x_83220}, 2))}; invoke(t209900, NM(12), SITE(131032), t209901, uint32_t(1)); }); });
(void)({ const Value t209902 = self; ({ const Value t209903[] = {s2_83218, w_83219}; invoke(t209902, NM(196), SITE(131033), t209903, uint32_t(2)); }); });
return undefined;
}
// d 126235
Value w14258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_83256 = c[0]; Value f3_83257 = c[1]; Value t209946 = c[2]; if (t209946.undef()) t209946 = Value(1.0); Value s2_83258 = t209946; Value lw_83259 = c[3]; 
Value x_83260 = get(self, NM(0), SITE(131064)); Value q2_83261 = ({ const Value t209947[] = {d_83256}; call(G.P29_3707, undefined, t209947, uint32_t(1)); });
if (truthy(f3_83257)) {
{
(void)({ const Value t209948 = f3_83257; set(x_83260, NM(49), t209948, SITE(131065)); t209948; });
(void)({ const Value t209949 = x_83260; ({ const Value t209950[] = {q2_83261}; invoke(t209949, NM(134), SITE(131066), t209950, uint32_t(1)); }); });
}
}
if (truthy(s2_83258)) {
{
(void)({ const Value t209951 = (equal(s2_83258, Value(1.0)) ? G.INK5_3704 : s2_83258); set(x_83260, NM(131), t209951, SITE(131067)); t209951; });
(void)({ const Value t209954 = ({ const Value t209952 = self; ({ const Value t209953[] = {lw_83259}; invoke(t209952, NM(32), SITE(131068), t209953, uint32_t(1)); }); }); set(x_83260, NM(135), t209954, SITE(131069)); t209954; });
(void)({ const Value t209955 = x_83260; ({ const Value t209956[] = {q2_83261}; invoke(t209955, NM(136), SITE(131070), t209956, uint32_t(1)); }); });
}
}
return undefined;
}
// can4 126666
Value w14301(const Call& c) { (void)c;     Value p_83425 = c[0]; Value t210437 = c[1]; if (t210437.undef()) t210437 = TX(13056); Value c2_83426 = t210437; 
(void)({ const Value t210438 = p_83425; ({ const Value t210439[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_83426, Value(1.0), Value(0.01)}; invoke(t210438, NM(97), SITE(131337), t210439, uint32_t(7)); }); });
(void)({ const Value t210440 = p_83425; ({ const Value t210441[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(2428), Value(0.0)}; invoke(t210440, NM(97), SITE(131338), t210441, uint32_t(6)); }); });
return undefined;
}
// function 126755
Value w14310(const Call& c) { (void)c;     Value p3_83463 = c[0]; 
return ({ const Value t210587 = p3_83463; ({ const Value t210588[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(13091), Value(0.0)}; invoke(t210587, NM(586), SITE(131421), t210588, uint32_t(6)); }); });
}
// function 126925
Value w14341(const Call& c) { (void)c;   const Value p_83556 = c.fn->held_()[0];  const Value t210871 = listOf(c[0]); Value a2_83557 = element(t210871, 0.0); Value r_83558 = element(t210871, 1.0); 
(void)({ const Value t210872 = p_83556; ({ const Value t210873[] = {a2_83557, Value((-num(r_83558))), Value(0.028), Value((num(r_83558) * 2.0)), TX(3754)}; invoke(t210872, NM(97), SITE(131581), t210873, uint32_t(5)); }); });
(void)({ const Value t210874 = p_83556; ({ const Value t210875[] = {listed({listed({add(a2_83557, Value(0.009)), Value((-num(r_83558)))}), listed({add(a2_83557, Value(0.009)), r_83558})}), TX(2404), Value(0.004)}; invoke(t210874, NM(156), SITE(131582), t210875, uint32_t(3)); }); });
(void)({ const Value t210876 = p_83556; ({ const Value t210877[] = {listed({listed({add(a2_83557, Value(0.019)), Value((-num(r_83558)))}), listed({add(a2_83557, Value(0.019)), r_83558})}), TX(2404), Value(0.004)}; invoke(t210876, NM(156), SITE(131583), t210877, uint32_t(3)); }); });
return undefined;
}
// body 128930
Value w14522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84289 = c[0]; Value dt_84290 = c[1]; Value v_84291 = c[2]; Value w_84292 = c[3]; 
Value p_84293 = get(self, NM(2268), SITE(133007)); Value c2_84294 = get(self, NM(99), SITE(133008)); Value q2_84295 = (truthy(get(self, NM(2003), SITE(133010))) ? Value(0.0) : ({ const Value t212956[] = {({ const Value t212957 = get(t_84289, NM(192), SITE(133009)); truthy(t212957) ? t212957 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp18_3810, undefined, t212956, uint32_t(3)); })); double W6_84296 = ({ double t212958 = G.TAU60_3804; (t212958 * num(get(c2_84294, NM(2405), SITE(133011)))); }); double n3_84297 = Jmax(1.0, std::ceil((num(dt_84290) / 0.008))); double h4_84298 = (num(dt_84290) / n3_84297); double want_84299 = ({ double t212960 = ({ double t212959 = (num(q2_84295) * num(get(c2_84294, NM(3168), SITE(133012)))); (t212959 * G.D5_3805); }); (t212960 * ((equal(get(self, NM(9), SITE(133013)), TX(1209)) && less(q2_84295, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_84300 = ({ const Value t212961 = get(c2_84294, NM(169), SITE(133014)); truthy(t212961) ? t212961 : Value((equal(get(self, NM(9), SITE(133016)), TX(7983)) ? (num(get(self, NM(1087), SITE(133015))) * 0.36) : 0.0)); }); Value hc_84301 = ({ const Value t212962 = get(c2_84294, NM(3232), SITE(133017)); truthy(t212962) ? t212962 : Value(0.62); });
{ double i_84305 = 0.0;
for (; (i_84305 < n3_84297); (i_84305 = (i_84305 + 1.0))) {
{
(void)({ const Value t212964 = p_84293; const Value t212966 = get(t212964, NM(3201), SITE(133018)); const Value t212967 = add(t212966, Value((({ double t212968 = (((want_84299 - num(get(p_84293, NM(143), SITE(133019)))) * W6_84296) * W6_84296); (t212968 - (((2.0 * 0.3) * W6_84296) * num(get(p_84293, NM(3201), SITE(133020))))); }) * h4_84298))); set(t212964, NM(3201), t212967, SITE(133021)); t212967; });
(void)({ const Value t212969 = p_84293; const Value t212971 = get(t212969, NM(143), SITE(133022)); const Value t212972 = add(t212971, Value((num(get(p_84293, NM(3201), SITE(133023))) * h4_84298))); set(t212969, NM(143), t212972, SITE(133024)); t212972; });
(void)({ const Value t212973 = p_84293; const Value t212975 = get(t212973, NM(3200), SITE(133025)); const Value t212976 = add(t212975, Value((({ double t212977 = ((((-num(get(p_84293, NM(3174), SITE(133026)))) * W6_84296) * W6_84296) * 1.2); (t212977 - (((2.0 * 0.3) * W6_84296) * num(get(p_84293, NM(3200), SITE(133027))))); }) * h4_84298))); set(t212973, NM(3200), t212976, SITE(133028)); t212976; });
(void)({ const Value t212980 = ({ const Value t212978[] = {({ Value t212979 = get(p_84293, NM(3174), SITE(133029)); add(t212979, Value((num(get(p_84293, NM(3200), SITE(133030))) * h4_84298))); }), Value((-0.07)), Value(0.07)}; call(G.clamp18_3810, undefined, t212978, uint32_t(3)); }); set(p_84293, NM(3174), t212980, SITE(133031)); t212980; });
if (truthy(({ const Value t212981 = b_84300; !truthy(t212981) ? t212981 : Value(!truthy(get(self, NM(2003), SITE(133032)))); }))) {
{
Value a2_84306 = get(p_84293, NM(1058), SITE(133033)); double r22_84307 = (({ double t212982 = (num(b_84300) * num(b_84300)); (t212982 + (num(hc_84301) * num(hc_84301))); }) + 0.2); double up6_84308 = ({ double t212985 = (num(q2_84295) * ({ double t212983 = (num(hc_84301) * std::cos(num(a2_84306))); (t212983 + (num(b_84300) * std::sin(num(a2_84306)))); })); (t212985 - ({ double t212984 = (num(b_84300) * std::cos(num(a2_84306))); (t212984 - (num(hc_84301) * std::sin(num(a2_84306)))); })); });
(void)({ const Value t212986 = p_84293; const Value t212988 = get(t212986, NM(3199), SITE(133034)); const Value t212989 = add(t212988, Value((({ double t212991 = ({ double t212990 = ((G.G11_3806 * up6_84308) / r22_84307); (t212990 - (less(a2_84306, Value(0.1), 1) ? ((num(a2_84306) - 0.1) * 55.0) : 0.0)); }); (t212991 - (num(get(p_84293, NM(3199), SITE(133035))) * 5.0)); }) * h4_84298))); set(t212986, NM(3199), t212989, SITE(133036)); t212989; });
(void)({ const Value t212992 = add(a2_84306, Value((num(get(p_84293, NM(3199), SITE(133037))) * h4_84298))); set(p_84293, NM(1058), t212992, SITE(133038)); t212992; });
if (less(get(p_84293, NM(1058), SITE(133039)), Value(0.0), 0)) {
{
if (less(get(p_84293, NM(3199), SITE(133040)), Value((-0.3)), 0)) {
(void)({ const Value t212993 = p_84293; const Value t212995 = get(t212993, NM(3200), SITE(133041)); const double t212996 = (num(t212995) - 0.1); set(t212993, NM(3200), Value(t212996), SITE(133042)); t212996; });
}
(void)({ const double t212997 = 0.0; set(p_84293, NM(1058), Value(t212997), SITE(133043)); t212997; });
(void)({ const double t212998 = 0.0; set(p_84293, NM(3199), Value(t212998), SITE(133044)); t212998; });
}
}
}
} else {
(void)({ const double t213000 = ({ const double t212999 = 0.0; set(p_84293, NM(3199), Value(t212999), SITE(133045)); t212999; }); set(p_84293, NM(1058), Value(t213000), SITE(133046)); t213000; });
}
}
} }
bool run9_84302 = (less(get(t_84289, NM(2178), SITE(133047)), Value(0.0), 1) && less(get(t_84289, NM(1780), SITE(133048)), Value(0.0), 1)); bool crank7_84303 = (!run9_84302 && less(get(t_84289, NM(2252), SITE(133049)), Value(0.0), 1));
(void)({ const double t213007 = (equal(get(self, NM(9), SITE(133052)), TX(1209)) ? 0.0 : (({ double t213006 = ({ double t213004 = ({ Value t213003 = ({ const Value t213001[] = {Value((((num(w_84292) - num(v_84291)) / 9.0) - 0.15))}; call(G.clamp18_3810, undefined, t213001, uint32_t(1)); }); (num(t213003) * num(({ const Value t213002[] = {Value((1.0 - (num(v_84291) / 25.0)))}; call(G.clamp18_3810, undefined, t213002, uint32_t(1)); }))); }); (t213004 * (less(get(t_84289, NM(57), SITE(133050)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t213006 * std::sin((({ Value t213005 = get(self, NM(94), SITE(133051)); (num(t213005) * G.TAU60_3804); }) * 11.5))); }) * 0.022)); set(p_84293, NM(787), Value(t213007), SITE(133053)); t213007; });
Value idle5_84304 = (run9_84302 ? ({ const Value t213008[] = {Value((1.35 - ({ Value t213011 = ({ const Value t213009 = get(t_84289, NM(28), SITE(133054)); truthy(t213009) ? t213009 : Value(0.0); }); (num(t213011) / (num(({ const Value t213010 = get(get(self, NM(3178), SITE(133055)), NM(1748), SITE(133056)); truthy(t213010) ? t213010 : Value(900.0); })) * 2.6)); })))}; call(G.clamp18_3810, undefined, t213008, uint32_t(1)); }) : Value((crank7_84303 ? 0.8 : 0.0)));
(void)({ const double t213017 = ({ double t213016 = ((num(idle5_84304) * num(get(c2_84294, NM(2078), SITE(133057)))) * 0.01); (t213016 * std::sin(({ double t213015 = ({ Value t213012 = get(self, NM(94), SITE(133058)); (num(t213012) * G.TAU60_3804); }); (t213015 * Jmin(13.0, ({ double t213014 = (crank7_84303 ? 4.0 : (num(({ const Value t213013 = get(t_84289, NM(28), SITE(133059)); truthy(t213013) ? t213013 : Value(0.0); })) / 60.0)); (t213014 * num(get(c2_84294, NM(3169), SITE(133060)))); }))); }))); }); set(p_84293, NM(2078), Value(t213017), SITE(133061)); t213017; });
(void)({ const Value t213018 = p_84293; const Value t213020 = get(t213018, NM(3175), SITE(133062)); const Value t213021 = add(t213020, Value(({ double t213024 = ({ Value t213023 = (truthy(get(self, NM(1939), SITE(133066))) ? ({ const Value t213022[] = {get(self, NM(78), SITE(133063)), get(get(self, NM(1939), SITE(133064)), NM(6), SITE(133065))}; call(G.flatDrop_3876, undefined, t213022, uint32_t(2)); }) : Value(0.0)); (num(t213023) - num(get(p_84293, NM(3175), SITE(133067)))); }); (t213024 * Jmin(1.0, (num(dt_84290) * 14.0))); }))); set(t213018, NM(3175), t213021, SITE(133068)); t213021; });
return undefined;
}
// function 130130
Value w14588(const Call& c) { (void)c;   const Value q2_84891 = c.fn->held_()[0];  Value i_84892 = c[0]; 
return ({ const Value t214757[] = {({ const Value t214758 = element(q2_84891, 1.0); ({ const Value t214759[] = {i_84892, add(i_84892, Value(2.0))}; invoke(t214758, NM(187), SITE(134621), t214759, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(134620)), undefined, t214757, uint32_t(2)); });
}
// warm12 130845
Value w14631(const Call& c) { Globals& G = *now_; (void)c;     Value worker_85336 = c[0]; 
(void)({ const Value t215774 = G.GL2_3561; invoke(t215774, NM(483), SITE(135541), nullptr, uint32_t(0)); });
if (truthy(worker_85336)) {
(void)call(G.warm11_3512, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 131569
Value w14721(const Call& c) { (void)c;   const Value id_85673 = c.fn->held_()[0];  Value p_85674 = c[0]; 
return Value(equal(get(p_85674, NM(1), SITE(136759)), id_85673));
}
// function 132888
Value w14854(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_86064 = c[0]; 
return Value(((num(get(self, NM(93), SITE(138419))) - num(t_86064)) < 60.0));
}
// F6 133023
Value f14880(Value type_86133, double f3_86134, Value c2_86116) { 
Value b2_86135 = ({ const Value t218784 = c2_86116; invoke(t218784, NM(3395), SITE(138642), nullptr, uint32_t(0)); });
(void)({ const Value t218785 = type_86133; set(b2_86135, NM(67), t218785, SITE(138643)); t218785; });
(void)({ const double t218786 = f3_86134; set(get(b2_86135, NM(3396), SITE(138644)), NM(470), Value(t218786), SITE(138645)); t218786; });
return b2_86135;
}
// function 133423
Value w15071(const Call& c) { Globals& G = *now_; (void)c;     Value e_86378 = c[0]; 
return Value((({ double t220338 = (truthy(({ const Value t220329 = ({ const Value t220325 = e_86378; ({ const Value t220326[] = {Value(2500.0)}; invoke(t220325, NM(173), SITE(139503), t220326, uint32_t(1)); }); }); truthy(t220329) ? t220329 : ({ const Value t220327 = e_86378; ({ const Value t220328[] = {TX(97)}; invoke(t220327, NM(6), SITE(139504), t220328, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t220338 * num(((equal(get(e_86378, NM(62), SITE(139513)), TX(12)) || equal(get(e_86378, NM(62), SITE(139514)), TX(19))) ? (equal(get(e_86378, NM(301), SITE(139508)), Value(365.0)) ? ({ const Value t220330[] = {get(e_86378, NM(68), SITE(139505)), Value(23.7), Value(23.95)}; call(G.up3_3973, undefined, t220330, uint32_t(3)); }) : Value((equal(get(e_86378, NM(301), SITE(139507)), Value(1.0)) ? (1.0 - num(({ const Value t220331[] = {get(e_86378, NM(68), SITE(139506)), Value(0.8), Value(1.3)}; call(G.up3_3973, undefined, t220331, uint32_t(3)); }))) : 0.0))) : (equal(get(e_86378, NM(62), SITE(139512)), TX(634)) ? Value(({ double t220336 = ({ double t220334 = (equal(get(e_86378, NM(1789), SITE(139509)), Value(6.0)) ? 1.0 : 0.0); (t220334 * num(({ const Value t220332 = e_86378; ({ const Value t220333[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t220332, NM(368), SITE(139510), t220333, uint32_t(3)); }); }))); }); (t220336 * num(({ const Value t220335[] = {e_86378, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_3976, undefined, t220335, uint32_t(4)); }))); })) : (equal(get(e_86378, NM(301), SITE(139511)), Value(185.0)) ? ({ const Value t220337[] = {e_86378, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_3976, undefined, t220337, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// function 133477
Value w15115(const Call& c) { (void)c;     Value e_86425 = c[0]; 
return Value(1.0);
}
// function 133624
Value w15209(const Call& c) { (void)c;     Value e_86524 = c[0]; 
return Value((({ Value t221093 = ({ Value t221090 = get(e_86524, NM(292), SITE(139909)); add(t221090, get(e_86524, NM(3415), SITE(139910))); }); (num(t221093) * num(({ const Value t221091 = e_86524; ({ const Value t221092[] = {TX(13171), TX(7380), TX(168)}; invoke(t221091, NM(6), SITE(139911), t221092, uint32_t(3)); }); }))); }) * 0.9));
}
// function 133652
Value w15234(const Call& c) { (void)c;     Value e_86549 = c[0]; 
return Value((({ double t221272 = ({ Value t221269 = ({ const Value t221264 = e_86549; ({ const Value t221265[] = {TX(97), TX(1904), TX(185)}; invoke(t221264, NM(6), SITE(140008), t221265, uint32_t(3)); }); }); (num(t221269) * num(({ Value t221268 = ({ const Value t221266 = e_86549; ({ const Value t221267[] = {Value((-4.0)), Value(1.0)}; invoke(t221266, NM(350), SITE(140009), t221267, uint32_t(2)); }); }); add(t221268, Value((0.12 * num(get(e_86549, NM(292), SITE(140010)))))); }))); }); (t221272 * num(add(Value(0.3), ({ const Value t221270 = e_86549; ({ const Value t221271[] = {Value(40.0), Value(220.0)}; invoke(t221270, NM(368), SITE(140011), t221271, uint32_t(2)); }); })))); }) * 1.1));
}
// function 133667
Value w15254(const Call& c) { Globals& G = *now_; (void)c;     Value e_86569 = c[0]; 
return Value(({ double t221435 = ({ Value t221432 = ({ Value t221430 = get(e_86569, NM(292), SITE(140094)); add(t221430, Value((0.6 * num(get(e_86569, NM(3415), SITE(140095)))))); }); (num(t221432) * num(({ const Value t221431[] = {get(e_86569, NM(70), SITE(140096)), Value(11.0), Value(17.0)}; call(G.up4_3995, undefined, t221431, uint32_t(3)); }))); }); (t221435 * num(({ const Value t221433 = e_86569; ({ const Value t221434[] = {TX(77), TX(1760), TX(1654), TX(168), TX(97), TX(7219)}; invoke(t221433, NM(6), SITE(140097), t221434, uint32_t(6)); }); }))); }));
}
// function 133963
Value w15308(const Call& c) { (void)c;   const Value spl_86711 = c.fn->held_()[0];  Value q2_86721 = c[0]; 
return Value((({ Value t222163 = get(q2_86721, NM(3443), SITE(140745)); less(t222163, Value((num(spl_86711) - 9.0)), 1); }) && less(get(q2_86721, NM(3443), SITE(140746)), Value(40.0), 1)));
}
// F6 135620
Value f15487(Value type_87458, Value f3_87459, double q2_87460, double dB_87461, Value c2_87448) { if (missing(q2_87460)) q2_87460 = 0.7; if (missing(dB_87461)) dB_87461 = 0.0; 
Value b_87462 = ({ const Value t224702 = c2_87448; invoke(t224702, NM(3395), SITE(143183), nullptr, uint32_t(0)); });
(void)({ const Value t224703 = type_87458; set(b_87462, NM(67), t224703, SITE(143184)); t224703; });
(void)({ const Value t224704 = f3_87459; set(get(b_87462, NM(3396), SITE(143185)), NM(470), t224704, SITE(143186)); t224704; });
(void)({ const double t224705 = q2_87460; set(get(b_87462, NM(1121), SITE(143187)), NM(470), Value(t224705), SITE(143188)); t224705; });
(void)({ const double t224706 = dB_87461; set(get(b_87462, NM(590), SITE(143189)), NM(470), Value(t224706), SITE(143190)); t224706; });
return b_87462;
}
// function 136159
Value w15568(const Call& c) { (void)c;     Value a2_87708 = c[0]; 
return listed({a2_87708, get(a2_87708, NM(0), SITE(143879))});
}
// function 137411
Value w15658(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_88358 = c.fn->held_()[0];  Value q2_88381 = c[0]; 
return Value((less(get(q2_88381, NM(81), SITE(145440)), s2_88358, 1) && (equal(get(q2_88381, NM(9), SITE(145441)), TX(17)) || ({ double t227267 = (num(get(q2_88381, NM(81), SITE(145442))) - num(s2_88358)); less(Value(t227267), ({ Value t227266 = get(G.REST4_4066, NM(353), SITE(145443)); add(t227266, get(G.STOP_527, NM(127), SITE(145444))); }), 0); }))));
}
// rare 137912
Value w15691(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_88520 = ({ const Value t227731 = ({ Value t227728; t227728 = ({ const Value t227729 = get(self, NM(3283), SITE(145905)); const Value t227730 = get(t227729, NM(2072), SITE(145906)); if (t227730.none()) goto L227727; call(t227730, t227729, nullptr, uint32_t(0)); }); L227727: t227728; }); truthy(t227731) ? t227731 : Value(object()); });
return Value((less(({ const Value t227732 = get(c2_88520, NM(368), SITE(145907)); truthy(t227732) ? t227732 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t227733 = get(c2_88520, NM(1741), SITE(145908)); truthy(t227733) ? t227733 : Value(0.0); }), Value(380.0), 1)));
}
// drink 138119
Value w15722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88570 = c[0]; Value dt_88571 = c[1]; Value i_88572 = c[2]; 
double v_88573 = ({ const double t227931 = std::fabs(num(({ const Value t227930 = get(t_88570, NM(1373), SITE(146169)); !t227930.none() ? t227930 : Value((num(get(t_88570, NM(1739), SITE(146170))) / 3.6)); }))); truthy(t227931) ? t227931 : 0.0; }); Value l_88574 = get(t_88570, NM(3537), SITE(146171));
if (!truthy(({ const Value t227932 = global(NM(1012), SITE(146172)); ({ const Value t227933[] = {l_88574}; invoke(t227932, NM(1227), SITE(146173), t227933, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_88575 = get(self, NM(3538), SITE(146174));
if ((!truthy(q2_88575) || !equal(get(q2_88575, NM(78), SITE(146175)), i_88572))) {
(void)(q2_88575 = ({ const Value t227934 = made(SHAPE(2195), {i_88572, l_88574, Value(v_88573), l_88574, Value(v_88573), Value(0.0), Value(false), TX(26)}); set(self, NM(3538), t227934, SITE(146176)); t227934; }));
}
double k_88576 = (1.0 - std::exp(((-num(dt_88571)) / 3.2)));
(void)({ const Value t227935 = q2_88575; const Value t227937 = get(t227935, NM(156), SITE(146177)); const Value t227938 = add(t227937, Value(((num(l_88574) - num(get(q2_88575, NM(156), SITE(146178)))) * k_88576))); set(t227935, NM(156), t227938, SITE(146179)); t227938; });
(void)({ const Value t227939 = q2_88575; const Value t227941 = get(t227939, NM(141), SITE(146180)); const Value t227942 = add(t227941, Value(((v_88573 - num(get(q2_88575, NM(141), SITE(146181)))) * k_88576))); set(t227939, NM(141), t227942, SITE(146182)); t227942; });
(void)({ const Value t227943 = q2_88575; const Value t227945 = get(t227943, NM(191), SITE(146183)); const Value t227946 = add(t227945, Value((({ Value t227947 = get(q2_88575, NM(156), SITE(146184)); (num(t227947) - num(get(q2_88575, NM(191), SITE(146185)))); }) * k_88576))); set(t227943, NM(191), t227946, SITE(146186)); t227946; });
(void)({ const Value t227948 = q2_88575; const Value t227950 = get(t227948, NM(32), SITE(146187)); const Value t227951 = add(t227950, Value((({ Value t227952 = get(q2_88575, NM(141), SITE(146188)); (num(t227952) - num(get(q2_88575, NM(32), SITE(146189)))); }) * k_88576))); set(t227948, NM(32), t227951, SITE(146190)); t227951; });
bool way2_88577 = (truthy(get(q2_88575, NM(1204), SITE(146191))) ? ((v_88573 * 3.6) > 6.0) : ((v_88573 * 3.6) > 12.0));
if (!equal(Value(way2_88577), get(q2_88575, NM(1204), SITE(146192)))) {
{
(void)({ const bool t227953 = way2_88577; set(q2_88575, NM(1204), Value(t227953), SITE(146193)); t227953; });
(void)({ const double t227954 = 0.0; set(q2_88575, NM(469), Value(t227954), SITE(146194)); t227954; });
}
}
if ((({ const Value t227955 = q2_88575; const Value t227957 = get(t227955, NM(469), SITE(146195)); const double t227958 = (num(t227957) - num(dt_88571)); set(t227955, NM(469), Value(t227958), SITE(146196)); t227958; }) > 0.0)) {
return undefined;
}
(void)({ const double t227959 = 1.0; set(q2_88575, NM(469), Value(t227959), SITE(146197)); t227959; });
(void)({ Value t227966 = q2_88575; ({ const Value t227965 = (way2_88577 ? ({ const Value t227960 = G.U_107; ({ const Value t227961[] = {Value(Jmin(99.9, (less(get(q2_88575, NM(191), SITE(146200)), Value(0.02), 0) ? 0.0 : (({ Value t227962 = get(q2_88575, NM(191), SITE(146198)); (num(t227962) / Jmax(1.5, (num(get(q2_88575, NM(32), SITE(146199))) * 3.6))); }) * 100.0))))}; invoke(t227960, NM(414), SITE(146201), t227961, uint32_t(1)); }); }) : (less(get(t_88570, NM(2178), SITE(146204)), Value(0.0), 1) ? glue({({ const Value t227963 = G.U_107; ({ const Value t227964[] = {TX(4683), get(q2_88575, NM(191), SITE(146202)), Value(1.0)}; invoke(t227963, NM(81), SITE(146203), t227964, uint32_t(3)); }); }), TX(13692)}) : TX(26))); set(t227966, NM(60), t227965, SITE(146205)); t227965; }); });
return undefined;
}
// layout 138650
Value w15781(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_88821 = ({ const Value t228783 = get(self, NM(1), SITE(147260)); truthy(t228783) ? t228783 : TX(26); });
return ({ const Value t228789 = ({ Value t228784 = G.NAMES9_4106; element(t228784, get(self, NM(361), SITE(147261))); }); truthy(t228789) ? t228789 : (truthy(({ const Value t228787 = regex(TX(13774), "i"); ({ const Value t228788[] = {id_88821}; invoke(t228787, NM(186), SITE(147266), t228788, uint32_t(1)); }); })) ? get(G.NAMES9_4106, NM(3574), SITE(147262)) : (truthy(({ const Value t228785 = regex(TX(13773), "i"); ({ const Value t228786[] = {id_88821}; invoke(t228785, NM(186), SITE(147265), t228786, uint32_t(1)); }); })) ? get(G.NAMES9_4106, NM(3575), SITE(147263)) : get(G.NAMES9_4106, NM(3574), SITE(147264)))); });
}
// labour 139988
Value w15922(const Call& c) { (void)c;     Value car3_89123 = c[0]; 
return Value((less(({ const Value t229454 = get(car3_89123, NM(1863), SITE(147793)); truthy(t229454) ? t229454 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t229453 = get(car3_89123, NM(1863), SITE(147792)); truthy(t229453) ? t229453 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// asked3 140037
Value w15941(const Call& c) { (void)c;     Value s2_89154 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t229538 = get(s2_89154, NM(1944), SITE(147841)); truthy(t229538) ? t229538 : Value(0.0); }))))));
}
// text 140380
Value w15978(const Call& c) { Globals& G = *now_; (void)c;     Value r_89202 = c[0]; 
return glue({({ const Value t229611[] = {({ const Value t229612[] = {r_89202}; call(G.he_4194, undefined, t229612, uint32_t(1)); })}; call(G.cap2_4196, undefined, t229611, uint32_t(1)); }), TX(13835), ({ const Value t229613[] = {r_89202}; call(G.he_4194, undefined, t229613, uint32_t(1)); }), TX(13836)});
}
// function 140599
Value w16063(const Call& c) { (void)c;   const Value l_89290 = c.fn->held_()[0];  Value x_89296 = c[0]; 
return Value(!equal(x_89296, l_89290));
}
// function 141088
Value w16109(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89431 = c.fn->held_()[0];  Value c3_89456 = c[0]; 
return ({ const Value t230661 = ({ const Value t230660 = ({ const Value t230658[] = {s2_89431, c3_89456}; call(G.fit_4281, undefined, t230658, uint32_t(2)); }); !truthy(t230660) ? t230660 : Value(equal(get(({ Value t230659 = G.CARS3_4143; element(t230659, get(c3_89456, NM(78), SITE(148679))); }), NM(9), SITE(148680)), TX(2311))); }); !truthy(t230661) ? t230661 : Value(less(get(get(c3_89456, NM(1824), SITE(148681)), NM(37), SITE(148682)), Value(20.0), 1)); });
}
// clampDial 141720
Value w16162(const Call& c) { Globals& G = *now_; (void)c;     Value e_89571 = c[0]; Value v_89572 = c[1]; 
Value c2_89573 = ({ Value t230909 = G.CLASSES_4169; element(t230909, get(e_89571, NM(1925), SITE(148922))); });
return ({ const Value t230910[] = {(truthy(({ const Value t230912 = c2_89573; !truthy(t230912) ? t230912 : Value(equal(get(e_89571, NM(1300), SITE(148925)), Value(2.0))); })) ? ({ const Value t230911[] = {v_89572, get(c2_89573, NM(1023), SITE(148923)), get(c2_89573, NM(587), SITE(148924))}; call(G.clamp28_4128, undefined, t230911, uint32_t(3)); }) : v_89572)}; call(G.r2_4129, undefined, t230910, uint32_t(1)); });
}
// function 142405
Value w16235(const Call& c) { (void)c;   const Value look7_89717 = c.fn->held_()[0];  const Value t231530 = listOf(c[0]); Value k_89735 = element(t231530, 0.0); Value n3_89736 = element(t231530, 1.0); 
return listed({n3_89736, ({ const Value t231531 = look7_89717; ({ const Value t231532[] = {Value(function(w16236, "", 1, {k_89735}, 2))}; invoke(t231531, NM(8), SITE(149621), t231532, uint32_t(1)); }); })});
}
// function 142414
Value w16245(const Call& c) { (void)c;   const Value o_89748 = c.fn->held_()[0];  Value x_89754 = c[0]; 
return Value((!truthy(get(o_89748, NM(2015), SITE(149696))) || !truthy(({ const Value t231624 = x_89754; ({ const Value t231625[] = {TX(14315)}; invoke(t231624, NM(325), SITE(149697), t231625, uint32_t(1)); }); }))));
}
// function 142433
Value w16263(const Call& c) { (void)c;   const Value s2_89764 = c.fn->held_()[0]; const Value c2_89767 = c.fn->held_()[1]; const Value j_89784 = c.fn->held_()[2];  Value h4_89786 = c[0]; 
return made(SHAPE(2293), {h4_89786, f4456(s2_89764, c2_89767, j_89784, h4_89786)});
}
// swing2 143972
Value w16494(const Call& c) { (void)c;     Value t_90323 = c[0]; Value from3_90324 = c[1]; 
return Value((-std::cos(((num(t_90323) - num(from3_90324)) * 9.0))));
}
// function 144665
Value w16586(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_90492 = c.fn->held_()[0];  Value p2_90493 = c[0]; 
(void)({ const Value t233795[] = {p2_90493, get(P14_90492, NM(304), SITE(151919)), Value(G.PARK2_4436), Value(0.0)}; call(G.posts2_4462, undefined, t233795, uint32_t(4)); });
(void)({ const Value t233796 = p2_90493; ({ const Value t233797[] = {Value((-num(get(P14_90492, NM(304), SITE(151920))))), Value(({ double t233798 = G.PARK2_4436; (t233798 - G.DECK3_4434); })), Value((2.0 * num(get(P14_90492, NM(304), SITE(151921))))), Value(G.DECK3_4434), TX(14664)}; invoke(t233796, NM(97), SITE(151922), t233797, uint32_t(5)); }); });
(void)({ const Value t233799 = p2_90493; ({ const Value t233800[] = {Value(0.0), Value(G.PARK2_4436), Value(function(w16587, "", 1, {}, 2))}; invoke(t233799, NM(404), SITE(151923), t233800, uint32_t(3)); }); });
return undefined;
}
// function 145148
Value w16673(const Call& c) { (void)c;     Value p2_90738 = c[0]; 
(void)({ const Value t234365 = p2_90738; ({ const Value t234366[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(3939)}; invoke(t234365, NM(97), SITE(152362), t234366, uint32_t(5)); }); });
(void)({ const Value t234367 = p2_90738; ({ const Value t234368[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(14604), Value(0.014)}; invoke(t234367, NM(146), SITE(152363), t234368, uint32_t(7)); }); });
(void)({ const Value t234369 = p2_90738; ({ const Value t234370[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(14604)}; invoke(t234369, NM(97), SITE(152364), t234370, uint32_t(5)); }); });
return undefined;
}
// function 145192
Value w16686(const Call& c) { (void)c;   const Value m3_90769 = c.fn->held_()[0]; const Value t_90768 = c.fn->held_()[1]; const Value t0_90762 = c.fn->held_()[2]; const Value t1_90765 = c.fn->held_()[3];  Value p_90770 = c[0]; 
return ({ const Value t234457 = p_90770; ({ const Value t234458[] = {add(get(m3_90769, NM(0), SITE(152432)), Value(0.14)), add(({ Value t234459 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t234459, (less(t_90768, add(t0_90762, Value(1.6)), 0) ? 0.0 : (less(t_90768, Value((num(t1_90765) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w16687, "", 1, {}, 2))}; invoke(t234457, NM(404), SITE(152433), t234458, uint32_t(3)); }); });
}
// function 145240
Value w16702(const Call& c) { (void)c;     Value c2_90806 = c[0]; 
return ({ const Value t234601 = get(c2_90806, NM(945), SITE(152525)); truthy(t234601) ? t234601 : get(get(c2_90806, NM(398), SITE(152526)), NM(1140), SITE(152527)); });
}
// css 145294
Value w16742(const Call& c) { Globals& G = *now_; (void)c;      
return G.css10_4500;
}
// function 145353
Value w16763(const Call& c) { (void)c;   const Value d_90822 = c.fn->held_()[0];  Value q2_90830 = c[0]; 
return Value((num(q2_90830) * (0.2 + (0.8 * num(d_90822)))));
}
// function 145737
Value w16775(const Call& c) { (void)c;     Value c2_90871 = c[0]; 
if (truthy(({ const bool t234756 = !equal(get(get(c2_90871, NM(81), SITE(152671)), NM(463), SITE(152672)), Value(1.0)); t234756 ? Value(t234756) : ({ const Value t234754 = listed({TX(1654), TX(1823), TX(3061)}); ({ const Value t234755[] = {get(get(c2_90871, NM(601), SITE(152673)), NM(897), SITE(152674))}; invoke(t234754, NM(241), SITE(152675), t234755, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_90872 = ({ const Value t234757 = c2_90871; ({ const Value t234758[] = {Value((num(element(get(get(c2_90871, NM(601), SITE(152676)), NM(417), SITE(152677)), 1.0)) - 0.1))}; invoke(t234757, NM(76), SITE(152678), t234758, uint32_t(1)); }); }); double y_90873 = ({ Value t234759 = get(get(c2_90871, NM(2067), SITE(152679)), NM(799), SITE(152680)); (num(t234759) - (0.03 * num(get(get(c2_90871, NM(2067), SITE(152681)), NM(107), SITE(152682))))); }); Value k_90874 = get(get(c2_90871, NM(2067), SITE(152683)), NM(107), SITE(152684));
{ double n3_90875 = 0.0;
for (; (n3_90875 < 5.0); (n3_90875 = (n3_90875 + 1.0))) {
{
Value u_90876 = ({ Value t234761 = get(c2_90871, NM(93), SITE(152685)); f45(t234761, 2.2, n3_90875, Value(5.0), undefined); });
(void)({ const Value t234762 = get(c2_90871, NM(571), SITE(152686)); ({ const Value t234763[] = {add(x_90872, Value(((num(u_90876) * 0.3) * num(k_90874)))), Value((y_90873 + ((num(u_90876) * 0.05) * num(k_90874)))), Value(function(w16776, "", 1, {}, 2))}; invoke(t234762, NM(6), SITE(152687), t234763, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 145745
Value w16777(const Call& c) { (void)c;     Value c2_90878 = c[0]; 
const Value t234766 = c2_90878; needObject(t234766); Value P14_90879 = get(t234766, NM(601), SITE(152689)); double u_90880 = Jmod(num(get(c2_90878, NM(93), SITE(152690))), 31.0);
if (((u_90880 > 14.0) || equal(get(P14_90879, NM(897), SITE(152691)), TX(3061)))) {
return undefined;
}
Value a2_90881 = add(get(P14_90879, NM(2079), SITE(152692)), Value(0.3)); double y_90882 = (truthy(({ const bool t234767 = equal(get(P14_90879, NM(897), SITE(152693)), TX(3796)); t234767 ? Value(t234767) : get(get(get(c2_90878, NM(601), SITE(152694)), NM(6), SITE(152695)), NM(2098), SITE(152696)); })) ? 2.42 : 2.78); double fly3_90883 = ((u_90880 > 11.0) ? ((u_90880 - 11.0) / 3.0) : 0.0); double hop2_90884 = (std::floor((u_90880 / 2.4)) * 0.09);
(void)({ const Value t234768 = get(c2_90878, NM(571), SITE(152697)); ({ const Value t234769[] = {({ const Value t234770 = c2_90878; ({ const Value t234771[] = {add(add((truthy(get(get(get(c2_90878, NM(601), SITE(152699)), NM(6), SITE(152700)), NM(2098), SITE(152701))) ? a2_90881 : add(get(P14_90879, NM(99), SITE(152698)), Value(0.4))), Value(hop2_90884)), Value((fly3_90883 * 1.6)))}; invoke(t234770, NM(76), SITE(152702), t234771, uint32_t(1)); }); }), Value(({ Value t234772 = get(get(c2_90878, NM(2067), SITE(152703)), NM(799), SITE(152704)); (num(t234772) - ((y_90882 + (fly3_90883 * 1.6)) * num(get(get(c2_90878, NM(2067), SITE(152705)), NM(107), SITE(152706))))); })), Value(function(w16778, "", 1, {Value(fly3_90883), c2_90878}, 2))}; invoke(t234768, NM(6), SITE(152707), t234769, uint32_t(3)); }); });
return undefined;
}
// extras2 145817
Value w16789(const Call& c) { (void)c;      
return undefined;
}
// state2 145820
Value w16791(const Call& c) { (void)c;     Value shop2_90923 = c[0]; Value s2_90924 = c[1]; 
return ({ Obj* t234873 = object(2); t234873->put(NM(26), Value(1.0)); copyInto(t234873, (({ Value t234874 = get(get(shop2_90923, NM(524), SITE(152795)), NM(463), SITE(152796)); !equal(t234874, ({ 0.0; undefined; })); }) ? made(SHAPE(1983), {get(get(shop2_90923, NM(524), SITE(152793)), NM(463), SITE(152794))}) : Value(0.0))); Value{t234873}; });
}
// under8 145962
Value w16813(const Call& c) { (void)c;     Value p_90974 = c[0]; 
return ({ const Value t235055 = listed({listed({Value(0.5), TX(3778), TX(14802)}), listed({Value(0.72), TX(14803), TX(14804)}), listed({Value(0.94), TX(3884), TX(14805)})}); ({ const Value t235056[] = {Value(function(w16814, "", 2, {p_90974}, 2))}; invoke(t235055, NM(12), SITE(152902), t235056, uint32_t(1)); }); });
}
// function 146465
Value w16855(const Call& c) { (void)c;   const Value c2_91080 = c.fn->held_()[0]; const double u_91081 = num(c.fn->held_()[1]);  Value p_91083 = c[0]; 
if (truthy(get(get(c2_91080, NM(81), SITE(153115)), NM(3682), SITE(153116)))) {
return undefined;
}
(void)({ const Value t235388 = p_91083; ({ const Value t235389[] = {Value(0.0), Value((-0.0 - ((u_91081 * u_91081) * 0.22))), Value(0.006), Value(0.011), TX(14859), Value(0.0)}; invoke(t235388, NM(586), SITE(153117), t235389, uint32_t(6)); }); });
return undefined;
}
// function 147017
Value w16954(const Call& c) { (void)c;     Value p4_91318 = c[0]; 
(void)({ const Value t236148 = p4_91318; ({ const Value t236149[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(14940)}; invoke(t236148, NM(97), SITE(153623), t236149, uint32_t(5)); }); });
for (Walk t236150(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t236150.next();) { const Value t236151 = listOf(t236150.now()); Value a2_91319 = element(t236151, 0.0); Value b_91320 = element(t236151, 1.0);
(void)({ const Value t236152 = p4_91318; ({ const Value t236153[] = {a2_91319, b_91320, Value(0.018), TX(2428)}; invoke(t236152, NM(80), SITE(153624), t236153, uint32_t(4)); }); });
}
(void)({ const Value t236154 = p4_91318; ({ const Value t236155[] = {TX(4157), Value(0.0), Value(0.12), Value(0.04), TX(2477)}; invoke(t236154, NM(93), SITE(153625), t236155, uint32_t(5)); }); });
return undefined;
}
// key 147118
Value w16973(const Call& c) { (void)c;      
return TX(14955);
}
// at 148902
Value w17127(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91789 = c.fn->held_()[0]; const Value x02_91787 = c.fn->held_()[1]; const Value x12_91788 = c.fn->held_()[2];  Value t_91790 = c[0]; 
bool back4_91791 = less(t_91790, Value((num(get(w_91789, NM(93), SITE(154228))) - 3.4)), 1); Value u_91792 = (back4_91791 ? Value((1.0 - num(({ const Value t237093[] = {Value((((num(t_91790) - num(get(w_91789, NM(93), SITE(154229)))) + 3.4) / 1.2))}; call(G.clamp40_4645, undefined, t237093, uint32_t(1)); })))) : ({ const Value t237094[] = {Value(((num(t_91790) - 0.8) / 1.2))}; call(G.clamp40_4645, undefined, t237094, uint32_t(1)); })); Value x_91793 = ({ const Value t237095[] = {add(x02_91787, Value(0.2)), x12_91788, u_91792}; call(G.mix27_4646, undefined, t237095, uint32_t(3)); }); bool sit2_91794 = (!back4_91791 && less(t_91790, Value(2.0), 1));
return made(SHAPE(2388), {({ const Value t237096 = w_91789; ({ const Value t237097[] = {t_91790}; invoke(t237096, NM(6), SITE(154230), t237097, uint32_t(1)); }); }), made(SHAPE(2389), {Value(1.0)}), listed({Value(function(w17128, "", 1, {x_91793, t_91790, Value(sit2_91794), u_91792, Value(back4_91791)}, 2))})});
}
// at 149169
Value w17207(const Call& c) { Globals& G = *now_; (void)c;   const Value k_92025 = c.fn->held_()[0]; const double x_92024 = num(c.fn->held_()[1]); const Value t0_92027 = c.fn->held_()[2];  Value t_92031 = c[0]; 
Value m3_92032 = ({ const Value t237710 = k_92025; ({ const Value t237711[] = {t_92031}; invoke(t237710, NM(6), SITE(154729), t237711, uint32_t(1)); }); });
if (equal(({ Value t237713; t237713 = ({ const Value t237714 = m3_92032; if (t237714.none()) goto L237712; get(t237714, NM(84), SITE(154730)); }); L237712: t237713; }), TX(3792))) {
(void)f4698(m3_92032, Value((x_92024 + 0.5)), Value((1.0 + (0.045 * num(((Jmod(std::floor(({ double t237716 = ((num(t_92031) - num(t0_92027)) - 0.1); (t237716 / (num(G.TAU74_4648) / 9.0)); })), 3.0) < 2.0) ? ({ const Value t237715[] = {t_92031, add(t0_92027, Value(0.1))}; call(G.swing2_4399, undefined, t237715, uint32_t(2)); }) : Value((-1.0))))))), undefined);
}
return made(SHAPE(937), {listed({m3_92032})});
}
// read6 149665
Value f17273(Value b_92171, Value c2_92154) { 
return ({ const Value t238141[] = {Value(function(w17274, "", 2, {c2_92154, b_92171}, 2))}; construct(global(NM(1742), SITE(155120)), t238141, uint32_t(1)); });
}
// function 150181
Value w17346(const Call& c) { Globals& G = *now_; (void)c;   const Value l_92360 = c.fn->held_()[0]; const Value V3_92359 = c.fn->held_()[1];  Value m3_92365 = c[0]; Value n3_92366 = c[1]; 
return ({ const Value t238978 = l_92360; ({ const Value t238979[] = {made(SHAPE(2339), {add(TX(1971), n3_92366), ({ const Value t238980 = V3_92359; ({ const Value t238981[] = {Value((num(m3_92365) - 0.6))}; invoke(t238980, NM(76), SITE(155953), t238981, uint32_t(1)); }); }), Value(({ Value t238983 = get(V3_92359, NM(799), SITE(155954)); (num(t238983) - ({ double t238982 = (G.HIGH4_4371 - 0.25); (t238982 * num(get(V3_92359, NM(107), SITE(155955)))); })); })), Value((1.2 * num(get(V3_92359, NM(107), SITE(155956))))), Value((0.25 * num(get(V3_92359, NM(107), SITE(155957)))))})}; invoke(t238978, NM(5), SITE(155958), t238979, uint32_t(1)); }); });
}
// draw 150277
Value w17365(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_92420 = ({ Value t239194; t239194 = ({ const Value t239195 = get(self, NM(81), SITE(156183)); if (t239195.none()) goto L239193; invoke(t239195, NM(1193), SITE(156184), nullptr, uint32_t(0)); }); L239193: t239194; });
if ((!truthy(x_92420) || !truthy(get(self, NM(392), SITE(156185))))) {
return undefined;
}
(void)({ const Value t239196 = self; ({ const Value t239197[] = {x_92420, get(get(self, NM(81), SITE(156186)), NM(32), SITE(156187)), get(get(self, NM(81), SITE(156188)), NM(155), SITE(156189)), get(get(self, NM(81), SITE(156190)), NM(755), SITE(156191))}; invoke(t239196, NM(229), SITE(156192), t239197, uint32_t(4)); }); });
return undefined;
}
// function 150389
Value w17386(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_92436 = c.fn->held_()[0];  Value p2_92501 = c[0]; 
return f4696(p2_92501, get(self, NM(93), SITE(156475)), s2_92436);
}
// function 150880
Value w17480(const Call& c) { (void)c;     Value p2_92759 = c[0]; 
(void)({ const Value t240180 = p2_92759; ({ const Value t240181[] = {TX(15151), TX(15152)}; invoke(t240180, NM(755), SITE(157126), t240181, uint32_t(2)); }); });
for (Walk t240182(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t240182.next();) { const Value t240183 = listOf(t240182.now()); Value a2_92760 = element(t240183, 0.0); Value b_92761 = element(t240183, 1.0); Value c2_92762 = element(t240183, 2.0); Value d_92763 = element(t240183, 3.0);
(void)({ const Value t240184 = p2_92759; ({ const Value t240185[] = {listed({listed({a2_92760, b_92761}), listed({c2_92762, d_92763})}), TX(14627), Value(0.02)}; invoke(t240184, NM(156), SITE(157127), t240185, uint32_t(3)); }); });
}
(void)({ const Value t240186 = p2_92759; ({ const Value t240187[] = {Value(0.42), Value(0.1), Value(0.2), TX(2477)}; invoke(t240186, NM(80), SITE(157128), t240187, uint32_t(4)); }); });
(void)({ const Value t240188 = p2_92759; ({ const Value t240189[] = {Value(0.42), Value(0.1), Value(0.1), TX(2428)}; invoke(t240188, NM(80), SITE(157129), t240189, uint32_t(4)); }); });
return undefined;
}
// see2 150925
Value w17493(const Call& c) { (void)c;     Value G14_92799 = c[0]; Value m3_92800 = c[1]; Value t_92801 = c[2]; Value u_92802 = c[3]; 
return made(SHAPE(2448), {listed({Value(function(w17494, "", 1, {G14_92799, m3_92800, u_92802}, 2))}), listed({Value(function(w17495, "", 1, {G14_92799, m3_92800, t_92801}, 2))})});
}
// line7 151461
Value w17569(const Call& c) { (void)c;     Value s2_92956 = c[0]; Value l_92957 = c[1]; 
return ({ const Value t240698 = listed({get(s2_92956, NM(72), SITE(157540)), get(l_92957, NM(33), SITE(157541)), get(l_92957, NM(32), SITE(157542)), ({ const Value t240696 = get(l_92957, NM(93), SITE(157543)); ({ const Value t240697[] = {Value(0.0), Value(24.0)}; invoke(t240696, NM(187), SITE(157544), t240697, uint32_t(2)); }); })}); ({ const Value t240699[] = {TX(470)}; invoke(t240698, NM(42), SITE(157545), t240699, uint32_t(1)); }); });
}
// lamps 151818
Value w17615(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93193 = c[0]; 
Value L2_93194 = ({ const Value t241166 = G.barn_4795; ({ const Value t241167[] = {c2_93193}; invoke(t241166, NM(233), SITE(157747), t241167, uint32_t(1)); }); }); double o_93195 = (truthy(get(c2_93193, NM(171), SITE(157748))) ? 1.0 : 0.0);
return listed({listed({Value(0.7), Value(1.5), Value(4.6), Value(3.1), G.WARM23_4767, Value((1.25 * num(L2_93194)))}), listed({Value(0.7), Value(1.2), Value(2.6), Value(1.9), G.WARM23_4767, Value((0.5 * num(L2_93194)))}), listed({Value(0.7), Value((-0.7)), Value(4.4), Value(1.1), G.WARM23_4767, Value((0.62 * num(L2_93194)))}), listed({Value(4.6), Value(0.55), Value(2.0), Value(0.9), G.COOL5_4768, Value((0.75 * o_93195))}), listed({Value(5.8), Value((-0.4)), Value(2.6), Value(0.5), G.COOL5_4768, Value((0.5 * o_93195))}), listed({Value((-1.0)), Value(0.7), Value(0.7), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.5 * o_93195))})});
}
// function 151862
Value w17622(const Call& c) { (void)c;   const double say5_93206 = num(c.fn->held_()[0]); const Value c2_93197 = c.fn->held_()[1];  Value x_93242 = c[0]; 
return f4234(x_93242, TX(15289), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say5_93206 * 5.0)), ((4.4 - say5_93206) * 4.0)), Value((truthy(get(c2_93197, NM(423), SITE(157776))) ? 150.0 : 128.0)));
}
// box 151878
Value w17627(const Call& c) { Globals& G = *now_; (void)c;     Value v_93251 = c[0]; Value d_93252 = c[1]; 
Value l_93253 = ({ const Value t241252 = G.lot3_4799; ({ const Value t241253[] = {made(SHAPE(2145), {d_93252})}; invoke(t241252, NM(768), SITE(157793), t241253, uint32_t(1)); }); }); Value e_93254 = ({ const Value t241254 = G.lot3_4799; ({ const Value t241255[] = {l_93253}; invoke(t241254, NM(82), SITE(157794), t241255, uint32_t(1)); }); }); double m3_93255 = (num(e_93254) / 2.0);
return listed({Value(({ double t241257 = ((m3_93255 - (num(v_93251) / 2.0)) - 0.4); Jmin(Jmin((-2.4), t241257), (({ Value t241256 = get(element(l_93253, 0.0), NM(191), SITE(157795)); (num(t241256) - (num(v_93251) / 2.0)); }) - 0.4)); })), Value(({ Value t241261 = add(e_93254, Value(2.4)); double t241262 = ((m3_93255 + (num(v_93251) / 2.0)) + 0.4); Jmax(Jmax(num(t241261), t241262), num(add(({ Value t241260 = get(({ const Value t241258 = l_93253; ({ const Value t241259[] = {Value((-1.0))}; invoke(t241258, NM(6), SITE(157796), t241259, uint32_t(1)); }); }), NM(191), SITE(157797)); add(t241260, Value((num(v_93251) / 2.0))); }), Value(0.4)))); }))});
}
// wall 152562
Value w17716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242269 = self; needObject(t242269); Value L2_93564 = get(t242269, NM(190), SITE(158607)); Value w_93565 = get(t242269, NM(32), SITE(158608)); Value pd_93566 = get(t242269, NM(3747), SITE(158609)); double s2_93567 = ({ double t242270 = (1700.0 / (num(w_93565) * num(pd_93566))); Jmin(t242270, num((truthy(get(self, NM(423), SITE(158611))) ? Value(1.0) : get(L2_93564, NM(5), SITE(158610))))); }); Value c2_93568 = ({ const Value t242271 = self; ({ const Value t242272[] = {Value(((num(w_93565) * num(pd_93566)) * s2_93567)), Value(((num(get(L2_93564, NM(798), SITE(158612))) * num(pd_93566)) * s2_93567))}; invoke(t242271, NM(1461), SITE(158613), t242272, uint32_t(2)); }); }); Value x_93569 = ({ const Value t242273 = c2_93568; ({ const Value t242274[] = {TX(304)}; invoke(t242273, NM(592), SITE(158614), t242274, uint32_t(1)); }); }); Value P14_93570 = get(L2_93564, NM(2491), SITE(158615)); Value R3_93571 = ({ const Value t242275[] = {Value(5.0)}; call(G.rng8_4822, undefined, t242275, uint32_t(1)); }); Value r_93572 = get(L2_93564, NM(392), SITE(158616));
(void)({ const Value t242276 = x_93569; ({ const Value t242277[] = {Value((num(pd_93566) * s2_93567)), Value((num(pd_93566) * s2_93567))}; invoke(t242276, NM(128), SITE(158617), t242277, uint32_t(2)); }); });
(void)({ const Value t242278 = TX(15403); set(x_93569, NM(49), t242278, SITE(158618)); t242278; });
(void)({ const Value t242279 = x_93569; ({ const Value t242280[] = {Value(0.0), Value(0.0), w_93565, get(L2_93564, NM(798), SITE(158619))}; invoke(t242279, NM(235), SITE(158620), t242280, uint32_t(4)); }); });
{ double a2_93582 = 0.0;
for (; less(Value(a2_93582), w_93565, 0); (void)(a2_93582 = ({ double t242281 = a2_93582; (t242281 + (num(r_93572) * 0.11)); }))) {
{
(void)({ const Value t242283 = TX(15404); set(x_93569, NM(49), t242283, SITE(158621)); t242283; });
(void)({ const Value t242284 = x_93569; ({ const Value t242285[] = {Value(a2_93582), Value(0.0), Value((num(r_93572) * 0.05)), get(L2_93564, NM(798), SITE(158622))}; invoke(t242284, NM(235), SITE(158623), t242285, uint32_t(4)); }); });
}
} }
{ double i_93583 = 0.0;
for (; ({ double t242287 = i_93583; (t242287 < ((num(w_93565) * num(get(L2_93564, NM(798), SITE(158624)))) / 900.0)); }); (i_93583 = (i_93583 + 1.0))) {
{
(void)({ const Value t242288 = (less(call(R3_93571, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15405) : TX(15406)); set(x_93569, NM(49), t242288, SITE(158625)); t242288; });
(void)({ const Value t242289 = x_93569; ({ const Value t242290[] = {Value((num(call(R3_93571, undefined, nullptr, uint32_t(0))) * num(w_93565))), Value(({ Value t242291 = call(R3_93571, undefined, nullptr, uint32_t(0)); (num(t242291) * num(get(L2_93564, NM(798), SITE(158626)))); })), Value((2.0 + (5.0 * num(call(R3_93571, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t242289, NM(235), SITE(158627), t242290, uint32_t(4)); }); });
}
} }
double q2_93573 = (num(r_93572) * 0.1); Value y02_93574 = ({ Value t242293 = ({ Value t242292 = get(P14_93570, NM(33), SITE(158628)); add(t242292, get(P14_93570, NM(155), SITE(158629))); }); add(t242293, Value((num(r_93572) * 0.07))); });
(void)({ const Value t242294 = TX(15407); set(x_93569, NM(49), t242294, SITE(158630)); t242294; });
(void)({ const Value t242295 = x_93569; ({ const Value t242296[] = {Value(0.0), y02_93574, w_93565, Value((num(get(L2_93564, NM(798), SITE(158631))) - num(y02_93574)))}; invoke(t242295, NM(235), SITE(158632), t242296, uint32_t(4)); }); });
{ Value y2_93584 = y02_93574; double n3_93585 = 0.0;
for (; ({ Value t242298 = y2_93584; less(t242298, get(L2_93564, NM(798), SITE(158633)), 0); }); (void)(y2_93584 = add(y2_93584, Value(q2_93573))), (n3_93585 = (n3_93585 + 1.0))) {
{ double a2_93586 = (-Jmod((num(w_93565) / 2.0), q2_93573));
for (; less(Value(a2_93586), w_93565, 0); (void)(a2_93586 = (a2_93586 + q2_93573))) {
{
(void)({ const Value t242302 = glue({TX(73), (less(call(R3_93571, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15408) : TX(15409)), TX(25), ({ const Value t242300 = Value((0.12 * num(call(R3_93571, undefined, nullptr, uint32_t(0))))); ({ const Value t242301[] = {Value(3.0)}; invoke(t242300, NM(145), SITE(158634), t242301, uint32_t(1)); }); }), TX(74)}); set(x_93569, NM(49), t242302, SITE(158635)); t242302; });
(void)({ const Value t242303 = x_93569; ({ const Value t242304[] = {Value(a2_93586), y2_93584, Value(q2_93573), Value(q2_93573)}; invoke(t242303, NM(235), SITE(158636), t242304, uint32_t(4)); }); });
(void)({ const Value t242305 = TX(15410); set(x_93569, NM(131), t242305, SITE(158637)); t242305; });
(void)({ const double t242306 = 1.0; set(x_93569, NM(135), Value(t242306), SITE(158638)); t242306; });
(void)({ const Value t242307 = x_93569; ({ const Value t242308[] = {Value(a2_93586), y2_93584, Value(q2_93573), Value(q2_93573)}; invoke(t242307, NM(332), SITE(158639), t242308, uint32_t(4)); }); });
if (!truthy(n3_93585)) {
{
(void)({ const Value t242309 = TX(3852); set(x_93569, NM(49), t242309, SITE(158640)); t242309; });
(void)({ const Value t242310 = x_93569; ({ const Value t242311[] = {Value((a2_93586 + 1.0)), y2_93584, Value((q2_93573 - 2.0)), Value((num(r_93572) * 0.022))}; invoke(t242310, NM(235), SITE(158641), t242311, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_93575 = (num(r_93572) * 0.062); double g_93576 = (num(r_93572) * 0.045);
(void)({ const Value t242312 = TX(14905); set(x_93569, NM(49), t242312, SITE(158642)); t242312; });
(void)({ const Value t242313 = x_93569; ({ const Value t242314[] = {Value((((num(get(P14_93570, NM(0), SITE(158643))) - f3_93575) - g_93576) + 3.0)), Value((((num(get(P14_93570, NM(33), SITE(158644))) - f3_93575) - g_93576) + 4.0)), add(get(P14_93570, NM(32), SITE(158645)), Value((2.0 * (f3_93575 + g_93576)))), add(get(P14_93570, NM(155), SITE(158646)), Value((2.0 * (f3_93575 + g_93576))))}; invoke(t242313, NM(235), SITE(158647), t242314, uint32_t(4)); }); });
(void)({ double t242315 = ((num(get(P14_93570, NM(0), SITE(158648))) - f3_93575) - g_93576); double t242316 = ((num(get(P14_93570, NM(33), SITE(158649))) - f3_93575) - g_93576); Value t242317 = add(get(P14_93570, NM(32), SITE(158650)), Value((2.0 * (f3_93575 + g_93576)))); f17717(Value(t242315), Value(t242316), t242317, add(add(add(get(P14_93570, NM(155), SITE(158651)), Value(f3_93575)), Value(g_93576)), Value(g_93576)), TX(15411), x_93569); });
(void)({ double t242318 = (num(get(P14_93570, NM(0), SITE(158652))) - g_93576); double t242319 = (num(get(P14_93570, NM(33), SITE(158653))) - g_93576); Value t242320 = add(get(P14_93570, NM(32), SITE(158654)), Value((2.0 * g_93576))); f17717(Value(t242318), Value(t242319), t242320, add(get(P14_93570, NM(155), SITE(158655)), Value((2.0 * g_93576))), TX(15412), x_93569); });
(void)({ const Value t242321 = TX(15413); set(x_93569, NM(49), t242321, SITE(158656)); t242321; });
(void)({ const Value t242322 = x_93569; ({ const Value t242323[] = {Value((num(get(P14_93570, NM(0), SITE(158657))) - g_93576)), Value((num(get(P14_93570, NM(33), SITE(158658))) - g_93576)), add(get(P14_93570, NM(32), SITE(158659)), Value((2.0 * g_93576))), Value((g_93576 * 0.35))}; invoke(t242322, NM(235), SITE(158660), t242323, uint32_t(4)); }); });
(void)({ Value t242326 = add(({ Value t242324 = get(P14_93570, NM(0), SITE(158661)); add(t242324, get(P14_93570, NM(32), SITE(158662))); }), Value((g_93576 * 0.22))); Value t242327 = ({ Value t242325 = get(P14_93570, NM(33), SITE(158663)); add(t242325, Value((num(get(P14_93570, NM(155), SITE(158664))) * 0.46))); }); f17717(t242326, t242327, Value((g_93576 * 0.5)), Value((num(r_93572) * 0.05)), TX(15347), x_93569); });
(void)({ const Value t242328 = x_93569; invoke(t242328, NM(132), SITE(158665), nullptr, uint32_t(0)); });
(void)({ const Value t242329 = x_93569; ({ const Value t242330[] = {add(({ Value t242331 = get(P14_93570, NM(0), SITE(158666)); add(t242331, get(P14_93570, NM(32), SITE(158667))); }), Value((g_93576 * 0.3))), ({ Value t242333 = ({ Value t242332 = get(P14_93570, NM(33), SITE(158668)); add(t242332, Value((num(get(P14_93570, NM(155), SITE(158669))) * 0.46))); }); add(t242333, Value((num(r_93572) * 0.01))); }), Value((g_93576 * 0.34)), Value((num(r_93572) * 0.13)), Value(2.0)}; invoke(t242329, NM(1468), SITE(158670), t242330, uint32_t(5)); }); });
(void)({ const Value t242334 = TX(1535); set(x_93569, NM(49), t242334, SITE(158671)); t242334; });
(void)({ const Value t242335 = x_93569; invoke(t242335, NM(134), SITE(158672), nullptr, uint32_t(0)); });
(void)({ const Value t242336 = x_93569; invoke(t242336, NM(136), SITE(158673), nullptr, uint32_t(0)); });
(void)({ double t242340 = ({ double t242337 = ((num(get(P14_93570, NM(0), SITE(158674))) - f3_93575) - g_93576); (t242337 - (num(r_93572) * 0.05)); }); Value t242341 = add(({ Value t242338 = get(P14_93570, NM(33), SITE(158675)); add(t242338, get(P14_93570, NM(155), SITE(158676))); }), Value(g_93576)); Value t242342 = ({ Value t242339 = add(get(P14_93570, NM(32), SITE(158677)), Value((2.0 * (f3_93575 + g_93576)))); add(t242339, Value((num(r_93572) * 0.1))); }); f17717(Value(t242340), t242341, t242342, Value((num(r_93572) * 0.05)), TX(15414), x_93569); });
(void)({ const Value t242343 = TX(15415); set(x_93569, NM(49), t242343, SITE(158678)); t242343; });
(void)({ const Value t242344 = x_93569; ({ const Value t242345[] = {Value(({ double t242346 = ((num(get(P14_93570, NM(0), SITE(158679))) - f3_93575) - g_93576); (t242346 - (num(r_93572) * 0.05)); })), ({ Value t242348 = add(({ Value t242347 = get(P14_93570, NM(33), SITE(158680)); add(t242347, get(P14_93570, NM(155), SITE(158681))); }), Value(g_93576)); add(t242348, Value((num(r_93572) * 0.05))); }), ({ Value t242349 = add(get(P14_93570, NM(32), SITE(158682)), Value((2.0 * (f3_93575 + g_93576)))); add(t242349, Value((num(r_93572) * 0.1))); }), Value((num(r_93572) * 0.02))}; invoke(t242344, NM(235), SITE(158683), t242345, uint32_t(4)); }); });
Value m3_93578 = ({ const Value t242350 = self; ({ const Value t242351[] = {Value((num(w_93565) / 4.0)), Value((num(get(L2_93564, NM(798), SITE(158684))) / 4.0))}; invoke(t242350, NM(1461), SITE(158685), t242351, uint32_t(2)); }); }); Value y_93579 = ({ const Value t242352 = m3_93578; ({ const Value t242353[] = {TX(304)}; invoke(t242352, NM(592), SITE(158686), t242353, uint32_t(1)); }); });
(void)({ const Value t242354 = y_93579; ({ const Value t242355[] = {Value(0.25), Value(0.25)}; invoke(t242354, NM(128), SITE(158687), t242355, uint32_t(2)); }); });
(void)({ const Value t242356 = TX(15416); set(y_93579, NM(49), t242356, SITE(158688)); t242356; });
(void)({ const Value t242357 = y_93579; ({ const Value t242358[] = {Value(0.0), Value(0.0), w_93565, get(L2_93564, NM(798), SITE(158689))}; invoke(t242357, NM(235), SITE(158690), t242358, uint32_t(4)); }); });
(void)({ const Value t242359 = TX(283); set(y_93579, NM(273), t242359, SITE(158691)); t242359; });
Value lx2_93580 = get(get(L2_93564, NM(217), SITE(158692)), NM(0), SITE(158693)); double D9_93581 = Jmax(num(w_93565), num(get(L2_93564, NM(798), SITE(158694))));
(void)({ Value t242360 = add(get(L2_93564, NM(798), SITE(158695)), Value((D9_93581 * 0.04))); f1825(y_93579, lx2_93580, t242360, Value((D9_93581 * 0.62)), Value((D9_93581 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t242362 = ({ Value t242361 = get(get(L2_93564, NM(217), SITE(158696)), NM(33), SITE(158697)); add(t242361, get(get(L2_93564, NM(217), SITE(158698)), NM(97), SITE(158699))); }); f1825(y_93579, lx2_93580, t242362, Value((D9_93581 * 0.3)), Value((D9_93581 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t242365 = ({ Value t242363 = get(get(L2_93564, NM(1089), SITE(158700)), NM(0), SITE(158701)); add(t242363, Value((num(get(get(L2_93564, NM(1089), SITE(158702)), NM(32), SITE(158703))) / 2.0))); }); Value t242366 = ({ Value t242364 = get(get(L2_93564, NM(1089), SITE(158704)), NM(33), SITE(158705)); add(t242364, Value((num(get(get(L2_93564, NM(1089), SITE(158706)), NM(32), SITE(158707))) * 0.7))); }); double t242367 = (num(get(get(L2_93564, NM(1089), SITE(158708)), NM(32), SITE(158709))) * 1.3); double t242368 = (num(get(get(L2_93564, NM(1089), SITE(158710)), NM(32), SITE(158711))) * 1.5); f1825(y_93579, t242365, t242366, Value(t242367), Value(t242368), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t242369 = TX(1722); set(x_93569, NM(273), t242369, SITE(158712)); t242369; });
(void)({ const Value t242370 = x_93569; ({ const Value t242371[] = {m3_93578, Value(1.0), Value(1.0), Value((num(get(m3_93578, NM(51), SITE(158713))) - 2.0)), Value((num(get(m3_93578, NM(338), SITE(158714))) - 2.0)), Value(0.0), Value(0.0), w_93565, get(L2_93564, NM(798), SITE(158715))}; invoke(t242370, NM(152), SITE(158716), t242371, uint32_t(9)); }); });
(void)({ const Value t242372 = TX(98); set(x_93569, NM(273), t242372, SITE(158717)); t242372; });
(void)({ const Value t242373 = x_93569; ({ const Value t242374[] = {get(P14_93570, NM(0), SITE(158718)), get(P14_93570, NM(33), SITE(158719)), get(P14_93570, NM(32), SITE(158720)), get(P14_93570, NM(155), SITE(158721))}; invoke(t242373, NM(1687), SITE(158722), t242374, uint32_t(4)); }); });
return made(SHAPE(787), {c2_93568});
}
// function 153044
Value w17769(const Call& c) { Globals& G = *now_; (void)c;   const double w_93858 = num(c.fn->held_()[0]); const double h4_93859 = num(c.fn->held_()[1]); const double mouth_93862 = num(c.fn->held_()[2]);  Value p2_93892 = c[0]; 
(void)({ const Value t243100 = p2_93892; ({ const Value t243101[] = {listed({listed({Value(((-w_93858) / 2.0)), Value((h4_93859 / 2.0))}), listed({Value((w_93858 / 2.0)), Value((h4_93859 / 2.0))}), listed({Value(((w_93858 / 2.0) - 0.012)), Value((((h4_93859 / 2.0) - 0.02) + (0.055 * mouth_93862)))}), listed({Value((((-w_93858) / 2.0) + 0.012)), Value((((h4_93859 / 2.0) - 0.02) + (0.055 * mouth_93862)))})}), ((mouth_93862 > 0.4) ? TX(15489) : TX(15490)), Value(1.0), Value(0.0011)}; invoke(t243100, NM(571), SITE(159294), t243101, uint32_t(4)); }); });
(void)({ const Value t243102 = p2_93892; ({ const Value t243103[] = {listed({listed({Value((((-w_93858) / 2.0) + 0.01)), Value((((-h4_93859) / 2.0) + 0.02))}), listed({Value((((-w_93858) / 2.0) + 0.034)), Value((((-h4_93859) / 2.0) + 0.004))})}), TX(15491), Value(0.0012)}; invoke(t243102, NM(156), SITE(159295), t243103, uint32_t(3)); }); });
(void)({ const Value t243104 = p2_93892; ({ const Value t243105[] = {listed({listed({Value(((w_93858 / 2.0) - 0.03)), Value(((h4_93859 / 2.0) - 0.03))}), listed({Value(((w_93858 / 2.0) - 0.008)), Value(((h4_93859 / 2.0) - 0.05))})}), TX(15492), Value(0.0012)}; invoke(t243104, NM(156), SITE(159296), t243105, uint32_t(3)); }); });
(void)({ const Value t243106 = p2_93892; ({ const Value t243107[] = {listed({listed({Value((((-w_93858) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_93858 / 2.0) - 0.004)), Value((-0.016))})}), TX(15493), Value(0.003)}; invoke(t243106, NM(156), SITE(159297), t243107, uint32_t(3)); }); });
(void)({ const Value t243108 = p2_93892; ({ const Value t243109[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(15494), Value(0.0016)}; invoke(t243108, NM(586), SITE(159298), t243109, uint32_t(7)); }); });
(void)({ const Value t243110[] = {p2_93892, TX(3797), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(15495), Value(0.0021)}; call(G.hand3_4834, undefined, t243110, uint32_t(7)); });
return undefined;
}
// reach 153350
Value w17815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94042 = c[0]; Value a2_94043 = c[1]; 
const Value t243391 = listOf(({ const Value t243390 = ({ Value t243389 = G.SLEEVE_4855; element(t243389, get(a2_94043, NM(877), SITE(159509))); }); truthy(t243390) ? t243390 : G.YOU_4856; })); Value cloth4_94044 = element(t243391, 0.0); Value cuff2_94045 = element(t243391, 1.0); Value skin2_94046 = (equal(get(a2_94043, NM(877), SITE(159510)), TX(3283)) ? TX(15522) : TX(3853)); bool oil3_94047 = equal(cloth4_94044, TX(15511));
if (equal(get(a2_94043, NM(474), SITE(159511)), TX(60))) {
(void)({ const Value t243392 = self; ({ const Value t243393[] = {p_94042, Value((num(get(a2_94043, NM(0), SITE(159512))) - 0.03)), Value((num(get(a2_94043, NM(33), SITE(159513))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t243392, NM(119), SITE(159514), t243393, uint32_t(5)); }); });
}
if (equal(get(a2_94043, NM(474), SITE(159515)), TX(1877))) {
(void)({ const Value t243394 = self; ({ const Value t243395[] = {p_94042, Value((num(get(a2_94043, NM(0), SITE(159516))) - 0.03)), Value((num(get(a2_94043, NM(33), SITE(159517))) - 0.06))}; invoke(t243394, NM(909), SITE(159518), t243395, uint32_t(3)); }); });
}
if (equal(get(a2_94043, NM(474), SITE(159519)), TX(4335))) {
{
(void)({ const Value t243396 = p_94042; ({ const Value t243397[] = {Value((num(get(a2_94043, NM(0), SITE(159520))) - 0.004)), Value((num(get(a2_94043, NM(33), SITE(159521))) - 0.008)), Value(0.0125), TX(3993)}; invoke(t243396, NM(80), SITE(159522), t243397, uint32_t(4)); }); });
(void)({ const Value t243398 = p_94042; ({ const Value t243399[] = {Value((num(get(a2_94043, NM(0), SITE(159523))) - 0.004)), Value((num(get(a2_94043, NM(33), SITE(159524))) - 0.008)), Value(0.0085), Value(0.0), TX(15523), Value(0.0014)}; invoke(t243398, NM(80), SITE(159525), t243399, uint32_t(6)); }); });
}
}
(void)({ const Value t243400 = p_94042; ({ const Value t243401[] = {get(a2_94043, NM(0), SITE(159526)), get(a2_94043, NM(33), SITE(159527)), Value(function(w17816, "", 1, {skin2_94046, Value(oil3_94047), cloth4_94044, cuff2_94045, a2_94043}, 2)), Value(0.3)}; invoke(t243400, NM(404), SITE(159528), t243401, uint32_t(4)); }); });
return undefined;
}
// back 154365
Value w17949(const Call& c) { Globals& G = *now_; (void)c;     Value p_94622 = c[0]; 
for (Walk t244874(listed({Value(1.35), Value(3.05)})); t244874.next();) { Value a2_94623 = t244874.now();
(void)({ const Value t244875 = p_94622; ({ const Value t244876[] = {a2_94623, Value(0.0), Value(0.09), Value(1.7), TX(3544)}; invoke(t244875, NM(97), SITE(160364), t244876, uint32_t(5)); }); });
}
(void)({ const Value t244877 = p_94622; ({ const Value t244878[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(3440), G.INK21_4886, Value(0.02)}; invoke(t244877, NM(97), SITE(160365), t244878, uint32_t(7)); }); });
(void)({ const Value t244879 = p_94622; ({ const Value t244880[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(15715), G.INK21_4886, Value(0.01)}; invoke(t244879, NM(97), SITE(160366), t244880, uint32_t(7)); }); });
for (Walk t244881(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(2505), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(3939), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(15716), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(15717), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(2505), Value((-0.05))})})); t244881.next();) { const Value t244882 = listOf(t244881.now()); Value a2_94624 = element(t244882, 0.0); Value y_94625 = element(t244882, 1.0); Value w_94626 = element(t244882, 2.0); Value h4_94627 = element(t244882, 3.0); Value c2_94628 = element(t244882, 4.0); Value r_94629 = element(t244882, 5.0);
(void)({ const Value t244883 = p_94622; ({ const Value t244884[] = {a2_94624, y_94625, Value(function(w17950, "", 1, {w_94626, h4_94627, c2_94628}, 2)), r_94629}; invoke(t244883, NM(404), SITE(160367), t244884, uint32_t(4)); }); });
}
return undefined;
}
// function 154735
Value w18017(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94783 = c.fn->held_()[0]; const bool up6_94785 = truthy(c.fn->held_()[1]);  Value p2_94788 = c[0]; 
(void)({ const Value t245276 = p2_94788; ({ const Value t245277[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t245276, NM(281), SITE(160538), t245277, uint32_t(4)); }); });
bool sits_94789 = (less(t_94783, Value(4.3), 1) && less(t_94783, Value(7.0), 0));
if (sits_94789) {
(void)({ const Value t245278 = p2_94788; ({ const Value t245279[] = {Value(0.62), Value(0.03), Value(function(w18018, "", 1, {t_94783}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t245280[] = {Value(0.62), Value(1.0), Value(({ Value t245283 = ({ const Value t245281[] = {t_94783, Value(4.3), Value(4.6)}; call(G.st3_4843, undefined, t245281, uint32_t(3)); }); (num(t245283) * (1.0 - num(({ const Value t245282[] = {t_94783, Value(6.75), Value(7.0)}; call(G.st3_4843, undefined, t245282, uint32_t(3)); })))); }))}; call(G.mix37_4888, undefined, t245280, uint32_t(3)); }))))}; invoke(t245278, NM(404), SITE(160539), t245279, uint32_t(6)); }); });
} else {
(void)({ const Value t245284[] = {p2_94788, made(SHAPE(2515), {t_94783, (up6_94785 ? TX(771) : Value(0.0)), Value((up6_94785 ? 1.0 : 0.0)), Value(((up6_94785 || (less(t_94783, Value(7.4), 1) && less(t_94783, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_94785 ? 1.0 : 0.0)), Value((less(t_94783, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t245285[] = {Value((num(t_94783) * 2.4))}; call(G.sin9_4891, undefined, t245285, uint32_t(1)); })))) : (up6_94785 ? 0.0 : (0.35 * (1.0 - num(({ const Value t245286[] = {t_94783, Value(8.4), Value(9.2)}; call(G.st3_4843, undefined, t245286, uint32_t(3)); })))))))})}; call(G.dog2_3758, undefined, t245284, uint32_t(2)); });
}
return undefined;
}
// h3 155343
Value w18133(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95078 = c[0]; 
return ({ const Value t246132 = ({ const Value t246129[] = {({ const Value t246130[] = {Value(toStr(({ const Value t246131 = s2_95078; !t246131.none() ? t246131 : TX(26); })))}; call(G.inUnits_4929, undefined, t246130, uint32_t(1)); })}; call(G.perGal_4930, undefined, t246129, uint32_t(1)); }); ({ const Value t246133[] = {regex(TX(13321), "g"), Value(function(w18134, "", 1, {}, 2))}; invoke(t246132, NM(1497), SITE(160949), t246133, uint32_t(2)); }); });
}
// function 155402
Value w18140(const Call& c) { (void)c;     Value r_95087 = c[0]; 
return (truthy(get(r_95087, NM(1220), SITE(161007))) ? ({ const Value t246199 = r_95087; invoke(t246199, NM(1221), SITE(161006), nullptr, uint32_t(0)); }) : null);
}
// function 155665
Value w18175(const Call& c) { (void)c;   const Value c2_95136 = c.fn->held_()[0];  Value x_95142 = c[0]; 
return Value(({ Value t246548 = get(x_95142, NM(1), SITE(161372)); equal(t246548, get(c2_95136, NM(385), SITE(161373))); }));
}
// function 155765
Value w18190(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95179 = c[0]; 
return Value((less(get(get(c2_95179, NM(1824), SITE(161612)), NM(37), SITE(161613)), Value(40.0), 1) && equal(get(({ Value t246722 = G.CARS3_4143; element(t246722, get(c2_95179, NM(78), SITE(161614))); }), NM(9), SITE(161615)), TX(2311))));
}
// function 155817
Value w18215(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95231 = c[0]; 
return ({ Obj* t246847 = object(2); copyInto(t246847, f18213(get(q2_95231, NM(898), SITE(161731)))); t246847->put(NM(452), ({ const Value t246848[] = {get(q2_95231, NM(492), SITE(161732))}; call(G.___4932, undefined, t246848, uint32_t(1)); })); Value{t246847}; });
}
// function 155824
Value w18221(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95243 = c[0]; 
return glue({TX(15993), get(c2_95243, NM(1), SITE(161852)), TX(15994), ({ const Value t246953[] = {({ const Value t246954[] = {get(c2_95243, NM(78), SITE(161853))}; call(G.ours2_4152, undefined, t246954, uint32_t(1)); })}; call(G.h3_4931, undefined, t246953, uint32_t(1)); }), TX(4396)});
}
// function 156963
Value w18413(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95519 = c[0]; 
return ({ const Value t248081[] = {q2_95519}; call(G.__4939, undefined, t248081, uint32_t(1)); });
}
// dn 157092
Value f18436(Value e_95547) { Globals& G = *now_; 
if (!equal(get(G.S36_4966, NM(288), SITE(163046)), TX(2607))) {
return ({ const Value t248193 = G.host3_4947; ({ const Value t248194[] = {TX(16228)}; invoke(t248193, NM(2174), SITE(163047), t248194, uint32_t(1)); }); });
}
(void)({ Value t248196; t248196 = ({ const Value t248197 = e_95547; if (t248197.none()) goto L248195; const Value t248198 = get(t248197, NM(2219), SITE(163048)); if (t248198.none()) goto L248195; call(t248198, t248197, nullptr, uint32_t(0)); }); L248195: t248196; });
(void)f5417();
return undefined;
}
// RUMBLES 157282
Value w18494(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_95630 = ({ const Value t248502 = G.rum_5151; invoke(t248502, NM(642), SITE(163368), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad_5152, NM(171), SITE(163370))) ? TX(16459) : (truthy(c2_95630) ? TX(16460) : (equal(c2_95630, null) ? TX(16461) : (truthy(get(G.rum_5151, NM(3283), SITE(163369))) ? TX(16462) : TX(16463)))));
}
// away2 157636
Value w18559(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_4966, NM(288), SITE(163744)), TX(178)) || equal(get(G.S36_4966, NM(288), SITE(163745)), TX(4414))));
}
// function 157934
Value w18629(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.down4_5052, undefined, nullptr, uint32_t(0));
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)f259, "road.js:67 vary"},
{(const void*)f405, "roadfine.js:19 disc"},
{(const void*)f416, "roadfine.js:67 arm3"},
{(const void*)f422, "roadcars.js:75 on13"},
{(const void*)f445, "roaddrivers.js:69 manners"},
{(const void*)f483, "figure.js:156 leg3"},
{(const void*)w801, "restplace.js:50 function"},
{(const void*)g838, "stationlocal.js:58 function"}, {(const void*)w838, "stationlocal.js:58 function"},
{(const void*)w888, "stationlocal.js:91 function"},
{(const void*)w899, "stationlocal.js:94 function"},
{(const void*)g910, "stationlocal.js:108 roll4"}, {(const void*)w910, "stationlocal.js:108 roll4"},
{(const void*)g1019, "stationwild.js:10 panic"}, {(const void*)w1019, "stationwild.js:10 panic"},
{(const void*)w1032, "stationwild.js:17 function"},
{(const void*)w1082, "stationwild.js:39 function"},
{(const void*)w1338, "stationmoon.js:20 function"},
{(const void*)f1599, "carart.js:1412 disc"},
{(const void*)w1622, "roadcut.js:17 function"},
{(const void*)f1638, "roadcut.js:35 at11"},
{(const void*)f1639, "roadcut.js:35 list4"},
{(const void*)f1650, "groundwork.js:8 groundwork"},
{(const void*)w1687, "roadpaint.js:36 function"},
{(const void*)f1707, "roadpaint.js:61 to"},
{(const void*)f1724, "roadpaint.js:71 mid6"}, {(const void*)w1724, "roadpaint.js:71 mid6"},
{(const void*)w1773, "cloudpaint.js:100 function"},
{(const void*)f1806, "clouds.js:248 h4"},
{(const void*)w1849, "light.js:121 function"},
{(const void*)w1853, "light.js:134 function"},
{(const void*)f1918, "roadview.js:346 homes"},
{(const void*)w1955, "roadview.js:405 function"},
{(const void*)f1994, "roadview.js:485 dim6"},
{(const void*)f2052, "roadview.js:604 sign4"}, {(const void*)w2052, "roadview.js:604 sign4"},
{(const void*)f2089, "roadview.js:681 zOf2"},
{(const void*)f2173, "roadview.js:523 land_2"},
{(const void*)f2209, "roadview.js:730 line8"},
{(const void*)f2274, "nevadaview.js:113 ok2"},
{(const void*)f2506, "africaview.js:139 grav"},
{(const void*)f2526, "stalls.js:46 smoke3"},
{(const void*)w2646, "asiaplaces.js:59 function"},
{(const void*)f2743, "floridaview.js:78 r"},
{(const void*)w2786, "floridaview.js:329 function"},
{(const void*)f2806, "floridaplaces.js:69 cane"},
{(const void*)w2888, "moontown.js:148 function"},
{(const void*)f2932, "mooncity.js:93 street4"},
{(const void*)w2984, "mooncity.js:129 function"},
{(const void*)f2989, "mooncity.js:131 t"},
{(const void*)w3005, "mooncity.js:150 function"},
{(const void*)f3102, "moonsky.js:54 nebula"},
{(const void*)f3104, "moonsky.js:63 heaven3"}, {(const void*)w3104, "moonsky.js:63 heaven3"},
{(const void*)f3241, "japankit.js:155 run9"},
{(const void*)f3249, "japankit.js:168 wood4"},
{(const void*)f3435, "japansights.js:68 flag2"},
{(const void*)f3602, "form3.js:123 bf"}, {(const void*)w3602, "form3.js:123 bf"},
{(const void*)f3675, "form3.js:156 round13"},
{(const void*)f3749, "lineup.js:10 lamps"},
{(const void*)w4033, "traffic.js:28 function"},
{(const void*)w4047, "traffic.js:57 function"},
{(const void*)f4088, "traffic.js:623 monowheel"},
{(const void*)f4093, "eight.js:6 at11"},
{(const void*)f4159, "scene.js:105 foot6"}, {(const void*)w4159, "scene.js:105 foot6"},
{(const void*)w4342, "builder.js:57 idle"},
{(const void*)w4376, "career.js:165 newCareer"},
{(const void*)w4494, "career.js:664 function"},
{(const void*)w4514, "career.js:731 function"},
{(const void*)w4522, "career.js:768 function"},
{(const void*)w4523, "career.js:768 function"},
{(const void*)f4595, "shopcal.js:7 page"},
{(const void*)w4721, "shopunder.js:39 function"},
{(const void*)w4732, "shopunder.js:49 function"},
{(const void*)w4750, "shopollie.js:65 function"},
{(const void*)w4770, "shopollie.js:73 function"},
{(const void*)w4801, "shopollie.js:144 function"},
{(const void*)w4846, "shopdrive.js:47 function"},
{(const void*)w4989, "shopshed.js:184 view"},
{(const void*)w5168, "shopacts.js:56 function"},
{(const void*)w5204, "shopacts.js:105 function"},
{(const void*)w5216, "shopacts.js:139 at"},
{(const void*)f5237, "shoplines.js:39 choose2"},
{(const void*)f5254, "shopdeal.js:8 rust"},
{(const void*)f5323, "shopbig.js:39 clock4"},
{(const void*)w5333, "shopbig.js:54 function"},
{(const void*)f5385, "main.js:154 called2"},
{(const void*)f5392, "main.js:187 pedal"},
{(const void*)w5401, "main.js:263 function"},
{(const void*)w5449, "report.js:6 now"},
{(const void*)w5525, "roadshape.js:22 lanesOf"},
{(const void*)w5615, "draw.js:108 setCar"},
{(const void*)w5657, "draw.js:188 setCar"},
{(const void*)w5686, "draw.js:247 constructor"},
{(const void*)w5814, "dials2.js:318 live"},
{(const void*)w5959, "dials.js:189 live"},
{(const void*)w6005, "dials.js:303 back"},
{(const void*)w6036, "dials.js:355 live"},
{(const void*)w6094, "dials.js:411 pos"},
{(const void*)w6100, "dials.js:417 function"},
{(const void*)w6221, "germanyview.js:5 function"},
{(const void*)f6262, "germanyview.js:91 hi"},
{(const void*)w6314, "germanydom.js:20 lit2"},
{(const void*)w6334, "germanydom.js:52 people"},
{(const void*)w6351, "germanydom.js:77 stationhall"},
{(const void*)w6424, "alpsview.js:102 cap"},
{(const void*)w6500, "germanysights.js:69 function"},
{(const void*)w6506, "germanysights.js:79 abbey"},
{(const void*)w6616, "germanyland.js:67 function"},
{(const void*)w6683, "germanylittles.js:36 bikes"},
{(const void*)w6694, "germanylittles.js:56 brassband"},
{(const void*)w6707, "germanylittles.js:80 pinkpipes"},
{(const void*)w6718, "germanylittles.js:96 function"},
{(const void*)w6721, "germanylittles.js:101 function"},
{(const void*)w6741, "europe.js:23 function"},
{(const void*)w6778, "roadcars.js:10 function"},
{(const void*)w6987, "roadhand.js:76 guard"},
{(const void*)w6994, "roadhand.js:94 react"},
{(const void*)w7017, "traffic.js:46 over"},
{(const void*)w7057, "figure.js:20 thumb"},
{(const void*)w7279, "roadyard.js:13 edge"},
{(const void*)w7355, "roadstop.js:93 doorOf"},
{(const void*)w7378, "roadstop.js:128 function"},
{(const void*)g7517, "stationplays.js:94 function"}, {(const void*)w7517, "stationplays.js:94 function"},
{(const void*)w7672, "stationlife.js:149 quiet"},
{(const void*)w7778, "stationlife.js:256 box"},
{(const void*)w7937, "carart.js:1163 function"},
{(const void*)w8005, "roadage.js:47 soft_"},
{(const void*)w8015, "roadage.js:53 function"},
{(const void*)w8086, "roadage.js:148 function"},
{(const void*)w8100, "roadpaint.js:8 path2"},
{(const void*)w8113, "cloudpaint.js:11 cells"},
{(const void*)w8124, "cloudpaint.js:72 within"},
{(const void*)w8127, "cloudpaint.js:86 cu"},
{(const void*)w8138, "cloudpaint.js:127 function"},
{(const void*)w8228, "weather.js:118 soak"},
{(const void*)w8419, "light.js:149 frac3"},
{(const void*)w8423, "light.js:177 speck"},
{(const void*)w8504, "index.js:1 LANDS"},
{(const void*)w8507, "alpssights.js:7 afloat2"},
{(const void*)w8509, "alpssights.js:10 cypress"},
{(const void*)w8511, "alpssights.js:12 palm"},
{(const void*)w8552, "alpssights.js:80 twincastles"},
{(const void*)w8654, "alpsland.js:31 has"},
{(const void*)w8743, "alpslittles.js:70 bikers"},
{(const void*)w8780, "tow.js:6 slide"},
{(const void*)w8781, "tow.js:6 function"},
{(const void*)w8806, "nevadaview.js:27 stick"},
{(const void*)f8852, "nevadaview.js:198 q2"},
{(const void*)w8870, "nevadaview.js:227 function"},
{(const void*)w8926, "nevadaview.js:293 function"},
{(const void*)w8978, "nevadaland.js:31 tamarisk"},
{(const void*)w9242, "nevadalittles.js:27 r"},
{(const void*)w9367, "nevadalittles.js:190 blowntire"},
{(const void*)w9393, "nevadacity.js:51 function"},
{(const void*)w9414, "nevadacity.js:93 watchtower"},
{(const void*)w9474, "africaplants.js:21 banana"},
{(const void*)w9684, "africaview.js:53 function"},
{(const void*)w9731, "africaview.js:161 function"},
{(const void*)w9758, "stalls.js:24 function"},
{(const void*)w9789, "africamarket.js:27 kiosk"},
{(const void*)w9848, "asiaview.js:21 sunSide2"},
{(const void*)w9852, "asiaview.js:33 set6"},
{(const void*)w9876, "asiaview.js:53 jungle"},
{(const void*)w9951, "asiaview.js:313 spirit"},
{(const void*)w9992, "asiaview.js:417 room"},
{(const void*)w10013, "asiaplaces.js:23 cones"},
{(const void*)f10068, "asiaplaces.js:199 step3"},
{(const void*)w10109, "asiaplaces.js:250 noviceride"},
{(const void*)w10208, "africaplaces.js:196 pace2"},
{(const void*)w10222, "africaplaces.js:211 function"},
{(const void*)w10238, "africa.js:8 rgb3"},
{(const void*)w10274, "africa.js:72 dry"},
{(const void*)w10326, "asiabazaar.js:23 function"},
{(const void*)w10386, "asia.js:9 flat4"},
{(const void*)w10448, "floridaview.js:31 coco"},
{(const void*)w10557, "floridaview.js:240 bonfire"},
{(const void*)w10558, "floridaview.js:241 whale"},
{(const void*)w10580, "floridaview.js:264 whitebirds"},
{(const void*)w10634, "floridaplaces.js:23 ends2"},
{(const void*)w10765, "floridaplaces.js:251 afloat3"},
{(const void*)w10870, "florida.js:70 species"},
{(const void*)w10912, "moonlock.js:28 function"},
{(const void*)w10928, "moonplace.js:26 underAt"},
{(const void*)w11005, "moontown.js:16 function"},
{(const void*)w11063, "moontown.js:91 statue"},
{(const void*)w11109, "mooncity.js:16 function"},
{(const void*)w11132, "mooncity.js:123 more"},
{(const void*)w11294, "dreamview.js:15 hx6"},
{(const void*)w11312, "dreamview.js:107 solar"},
{(const void*)w11384, "japankit.js:15 nanohana"},
{(const void*)w11429, "japankit.js:89 sugi"},
{(const void*)w11519, "japantowns.js:12 function"},
{(const void*)w11539, "japansights.js:78 quay3"},
{(const void*)f11546, "japanplaces.js:23 low9"}, {(const void*)w11546, "japanplaces.js:23 low9"},
{(const void*)w11567, "japanplaces.js:39 function"},
{(const void*)w11590, "japanplaces.js:64 fishmarket"},
{(const void*)w11750, "japanlittles.js:143 steamvent"},
{(const void*)w11813, "japan.js:35 function"},
{(const void*)w11859, "stamps.js:24 hue2"},
{(const void*)w11944, "alive.js:8 list"},
{(const void*)w12036, "moon.js:54 function"},
{(const void*)w12054, "moon.js:67 function"},
{(const void*)w12146, "moon.js:140 o"},
{(const void*)f12249, "moon.js:210 u"},
{(const void*)f12496, "scene.js:152 add9"},
{(const void*)w12722, "traffic.js:160 bigear"},
{(const void*)w12754, "traffic.js:231 back"},
{(const void*)w12897, "traffic.js:469 back"},
{(const void*)w12971, "traffic.js:604 first"},
{(const void*)w13041, "eight.js:3 n2"},
{(const void*)w13082, "eight.js:352 dash"},
{(const void*)w13091, "eight.js:439 draw"},
{(const void*)f13347, "icons.js:311 sp"},
{(const void*)f13420, "cars3.js:290 X"},
{(const void*)w13528, "hoods.js:37 draw"},
{(const void*)w13544, "hoods.js:63 draw"},
{(const void*)w13749, "others.js:41 function"},
{(const void*)w13799, "view.js:20 look"},
{(const void*)w14086, "cars3.js:2 crank4"},
{(const void*)w14096, "cars2.js:9 door"},
{(const void*)w14107, "sides.js:7 wall3"},
{(const void*)w14154, "glass.js:21 function"},
{(const void*)w14172, "shopwrecks.js:1 packed"},
{(const void*)w14250, "shopthings.js:26 l"},
{(const void*)w14258, "shopthings.js:32 d"},
{(const void*)w14301, "shopthings.js:105 can4"},
{(const void*)w14310, "shopthings.js:114 function"},
{(const void*)w14341, "shopthings.js:138 function"},
{(const void*)w14522, "scene.js:425 body"},
{(const void*)w14588, "crash.js:9 function"},
{(const void*)w14631, "ride.js:4 warm12"},
{(const void*)w14721, "profile.js:13 function"},
{(const void*)w14854, "crowd.js:240 function"},
{(const void*)f14880, "crowd.js:271 F6"},
{(const void*)w15071, "surroundlife.js:186 function"},
{(const void*)w15115, "surroundlife.js:210 function"},
{(const void*)w15209, "surround.js:120 function"},
{(const void*)w15234, "surround.js:147 function"},
{(const void*)w15254, "surround.js:163 function"},
{(const void*)w15308, "surround.js:229 function"},
{(const void*)f15487, "radio.js:53 F6"},
{(const void*)w15568, "stage.js:60 function"},
{(const void*)w15658, "roaddock.js:21 function"},
{(const void*)w15691, "tour.js:31 rare"},
{(const void*)w15722, "tour.js:77 drink"},
{(const void*)w15781, "pad.js:20 layout"},
{(const void*)w15922, "career.js:293 labour"},
{(const void*)w15941, "career.js:325 asked3"},
{(const void*)w15978, "career.js:450 text"},
{(const void*)w16063, "career.js:517 function"},
{(const void*)w16109, "career.js:569 function"},
{(const void*)w16162, "career.js:714 clampDial"},
{(const void*)w16235, "career.js:913 function"},
{(const void*)w16245, "career.js:916 function"},
{(const void*)w16263, "career.js:925 function"},
{(const void*)w16494, "shopway.js:11 swing2"},
{(const void*)w16586, "shopollie.js:81 function"},
{(const void*)w16673, "shopollie.js:180 function"},
{(const void*)w16686, "shopollie.js:183 function"},
{(const void*)w16702, "shopollie.js:188 function"},
{(const void*)w16742, "shopdrive.js:1 css"},
{(const void*)w16763, "shopdrive.js:26 function"},
{(const void*)w16775, "shopdrive.js:62 function"},
{(const void*)w16777, "shopdrive.js:63 function"},
{(const void*)w16789, "shopdrive.js:69 extras2"},
{(const void*)w16791, "shopdrive.js:69 state2"},
{(const void*)w16813, "shophome.js:30 under8"},
{(const void*)w16855, "shophome.js:94 function"},
{(const void*)w16954, "shopshed.js:52 function"},
{(const void*)w16973, "shopshed.js:66 key"},
{(const void*)w17127, "shoplife.js:25 at"},
{(const void*)w17207, "shoplife.js:49 at"},
{(const void*)f17273, "shopsound.js:30 read6"},
{(const void*)w17346, "shop.js:57 function"},
{(const void*)w17365, "shop.js:77 draw"},
{(const void*)w17386, "shop.js:93 function"},
{(const void*)w17480, "shopdeal.js:50 function"},
{(const void*)w17493, "shopdeal.js:60 see2"},
{(const void*)w17569, "shopfilm.js:58 line7"},
{(const void*)w17615, "firstplaces.js:86 lamps"},
{(const void*)w17622, "firstplaces.js:95 function"},
{(const void*)w17627, "firstplaces.js:104 box"},
{(const void*)w17716, "firstevening.js:97 wall"},
{(const void*)w17769, "firstevening.js:177 function"},
{(const void*)w17815, "tin.js:59 reach"},
{(const void*)w17949, "weekcard.js:91 back"},
{(const void*)w18017, "weekcard.js:131 function"},
{(const void*)w18133, "careerview.js:14 h3"},
{(const void*)w18140, "careerview.js:68 function"},
{(const void*)w18175, "careerview.js:117 function"},
{(const void*)w18190, "careerview.js:138 function"},
{(const void*)w18215, "careerview.js:166 function"},
{(const void*)w18221, "careerview.js:172 function"},
{(const void*)w18413, "main.js:237 function"},
{(const void*)f18436, "main.js:260 dn"},
{(const void*)w18494, "main.js:316 RUMBLES"},
{(const void*)w18559, "main.js:379 away2"},
{(const void*)w18629, "main.js:429 function"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
