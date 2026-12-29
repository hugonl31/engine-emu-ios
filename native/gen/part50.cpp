#include "game.hpp"
// free4 522
bool f3(Value a2_6483, Value b_6484, bool all6_6485, Value items_6475) { 
return !truthy(({ const Value t35 = items_6475; ({ const Value t36[] = {Value(function(w4, "", 1, {Value(all6_6485), b_6484, a2_6483}, 2))}; invoke(t35, NM(8), SITE(13), t36, uint32_t(1)); }); }));
}
// function 589
Value w14(const Call& c) { (void)c;     Value p_6543 = c[0]; Value q2_6544 = c[1]; 
return Value(({ Value t106 = get(p_6543, NM(0), SITE(63)); (num(t106) - num(get(q2_6544, NM(0), SITE(64)))); }));
}
// function 10388
Value w178(const Call& c) { Globals& G = *now_; (void)c;   const Value type_7951 = c.fn->held_()[0];  Value k_7970 = c[0]; 
return Value(!truthy(({ Value t2386; t2386 = ({ const Value t2387 = element(G.KEPT2_383, type_7951); if (t2387.none()) goto L2385; ({ const Value t2388[] = {k_7970}; invoke(t2387, NM(249), SITE(1584), t2388, uint32_t(1)); }); }); L2385: t2386; })));
}
// hall 13046
Value f229(Value K_8420, Value P14_8421, Value a2_8422, double b_8423, double w_8424, double h4_8425, Value s2_8426, Value on13_8427) { Globals& G = *now_; 
if (less(get(P14_8421, NM(200), SITE(2194)), Value(2.0), 0)) {
return undefined;
}
const Value t3431 = K_8420; needObject(t3431); Value L2_8428 = get(t3431, NM(154), SITE(2195)); Value c2_8429 = get(t3431, NM(110), SITE(2196)); Value G15_8431 = ({ const Value t3432 = c2_8429; ({ const Value t3433[] = {Value(0.0), ({ const Value t3434 = P14_8421; ({ const Value t3435[] = {Value((b_8423 + h4_8425))}; invoke(t3434, NM(207), SITE(2197), t3435, uint32_t(1)); }); }), Value(0.0), ({ const Value t3436 = P14_8421; ({ const Value t3437[] = {Value(b_8423)}; invoke(t3436, NM(207), SITE(2198), t3437, uint32_t(1)); }); })}; invoke(t3432, NM(233), SITE(2199), t3433, uint32_t(4)); }); });
(void)({ const Value t3438 = G15_8431; ({ const Value t3439[] = {Value(0.0), ({ const Value t3440 = K_8420; ({ const Value t3441[] = {listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 * num(on13_8427)))}; invoke(t3440, NM(198), SITE(2200), t3441, uint32_t(2)); }); })}; invoke(t3438, NM(234), SITE(2201), t3439, uint32_t(2)); }); });
(void)({ const Value t3442 = G15_8431; ({ const Value t3443[] = {Value(0.35), ({ const Value t3444 = K_8420; ({ const Value t3445[] = {listed({Value(130.0), Value(104.0), Value(78.0)}), Value((0.16 * num(on13_8427)))}; invoke(t3444, NM(198), SITE(2202), t3445, uint32_t(2)); }); })}; invoke(t3442, NM(234), SITE(2203), t3443, uint32_t(2)); }); });
(void)({ const Value t3446 = G15_8431; ({ const Value t3447[] = {Value(1.0), ({ const Value t3448 = K_8420; ({ const Value t3449[] = {listed({Value(70.0), Value(56.0), Value(48.0)}), Value(((0.5 * num(on13_8427)) + 0.06))}; invoke(t3448, NM(198), SITE(2204), t3449, uint32_t(2)); }); })}; invoke(t3446, NM(234), SITE(2205), t3447, uint32_t(2)); }); });
(void)({ const Value t3450 = G15_8431; set(c2_8429, NM(49), t3450, SITE(2206)); t3450; });
(void)({ const Value t3451 = c2_8429; invoke(t3451, NM(141), SITE(2207), nullptr, uint32_t(0)); });
(void)({ const Value t3452 = c2_8429; ({ const Value t3453[] = {({ const Value t3454 = P14_8421; ({ const Value t3455[] = {a2_8422}; invoke(t3454, NM(90), SITE(2208), t3455, uint32_t(1)); }); }), ({ const Value t3456 = P14_8421; ({ const Value t3457[] = {Value((b_8423 + h4_8425))}; invoke(t3456, NM(207), SITE(2209), t3457, uint32_t(1)); }); })}; invoke(t3452, NM(148), SITE(2210), t3453, uint32_t(2)); }); });
(void)({ const Value t3458 = c2_8429; ({ const Value t3459[] = {({ const Value t3460 = P14_8421; ({ const Value t3461[] = {add(a2_8422, Value(w_8424))}; invoke(t3460, NM(90), SITE(2211), t3461, uint32_t(1)); }); }), ({ const Value t3462 = P14_8421; ({ const Value t3463[] = {Value((b_8423 + h4_8425))}; invoke(t3462, NM(207), SITE(2212), t3463, uint32_t(1)); }); })}; invoke(t3458, NM(147), SITE(2213), t3459, uint32_t(2)); }); });
(void)({ const Value t3464 = c2_8429; ({ const Value t3465[] = {({ const Value t3466 = P14_8421; ({ const Value t3467[] = {add(a2_8422, Value(w_8424))}; invoke(t3466, NM(90), SITE(2214), t3467, uint32_t(1)); }); }), ({ const Value t3468 = P14_8421; ({ const Value t3469[] = {Value(b_8423)}; invoke(t3468, NM(207), SITE(2215), t3469, uint32_t(1)); }); })}; invoke(t3464, NM(147), SITE(2216), t3465, uint32_t(2)); }); });
(void)({ const Value t3470 = c2_8429; ({ const Value t3471[] = {({ const Value t3472 = P14_8421; ({ const Value t3473[] = {a2_8422}; invoke(t3472, NM(90), SITE(2217), t3473, uint32_t(1)); }); }), ({ const Value t3474 = P14_8421; ({ const Value t3475[] = {Value(b_8423)}; invoke(t3474, NM(207), SITE(2218), t3475, uint32_t(1)); }); })}; invoke(t3470, NM(147), SITE(2219), t3471, uint32_t(2)); }); });
(void)({ const Value t3476 = c2_8429; invoke(t3476, NM(146), SITE(2220), nullptr, uint32_t(0)); });
(void)({ const Value t3477 = c2_8429; invoke(t3477, NM(143), SITE(2221), nullptr, uint32_t(0)); });

{ Box* x_8448 = box(Value(1.4)); double e_8449 = 0.0;
for (bool t3478 = false;; t3478 = true) { if (t3478) { x_8448 = box(x_8448->v); (e_8449 = (e_8449 + 1.0));
(void)(x_8448->v = add(x_8448->v, Value(3.1)));
 } if (!less(x_8448->v, Value((w_8424 - 1.0)), 0)) break;
{
(void)({ double t3479 = (num(x_8448->v) - 0.5); f233(t3479, (h4_8425 - 0.12), 1.0, 0.1, listed({Value(255.0), Value(250.0), Value(236.0)}), 1.0, P14_8421, a2_8422, b_8423, K_8420, L2_8428, on13_8427); });
Value k_8450 = ({ const Value t3480[] = {s2_8426, Value(e_8449), Value(81.0)}; call(G.hash_29, undefined, t3480, uint32_t(3)); });
if (less(k_8450, Value(0.3), 0)) {
{
(void)({ double t3481 = (num(x_8448->v) - 0.55); f233(t3481, 0.0, 1.1, 2.3, listed({Value(150.0), Value(148.0), Value(142.0)}), 0.62, P14_8421, a2_8422, b_8423, K_8420, L2_8428, on13_8427); });
(void)({ const Value t3482 = P14_8421; ({ const Value t3483[] = {listed({listed({listed({add(a2_8422, x_8448->v), Value(b_8423)}), listed({add(a2_8422, x_8448->v), Value((b_8423 + 2.3))})})}), f230(listed({Value(70.0), Value(70.0), Value(70.0)}), 0.6, K_8420, L2_8428, on13_8427), Value(0.8)}; invoke(t3482, NM(213), SITE(2222), t3483, uint32_t(3)); }); });
}
} else {
if (less(k_8450, Value(0.52), 0)) {
{
(void)({ double t3484 = (num(x_8448->v) - 0.3); f233(t3484, 0.0, 0.6, 0.5, listed({Value(110.0), Value(104.0), Value(98.0)}), 0.6, P14_8421, a2_8422, b_8423, K_8420, L2_8428, on13_8427); });
(void)({ const Value t3485 = P14_8421; ({ const Value t3486[] = {({ const Value t3487 = listed({listed({Value((-0.1)), Value(0.5)}), listed({Value((-0.5)), Value(1.5)}), listed({Value((-0.15)), Value(1.3)}), listed({Value(0.0), Value(1.9)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.5), Value(1.55)}), listed({Value(0.1), Value(0.5)})}); ({ const Value t3488[] = {Value(function(w235, "", 1, {a2_8422, Value(reinterpret_cast<uint64_t>(x_8448), 0), Value(b_8423)}, 2))}; invoke(t3487, NM(41), SITE(2223), t3488, uint32_t(1)); }); }), f230(listed({Value(84.0), Value(116.0), Value(74.0)}), 0.7, K_8420, L2_8428, on13_8427), Value(false)}; invoke(t3485, NM(211), SITE(2224), t3486, uint32_t(3)); }); });
}
} else {
if (less(k_8450, Value(0.74), 0)) {
{
(void)({ const Value t3489 = P14_8421; ({ const Value t3490[] = {add(add(a2_8422, x_8448->v), Value(0.1)), Value((b_8423 + 1.36)), Value(0.13), f230(G.SKIN2_448, MISSING, K_8420, L2_8428, on13_8427), Value(false)}; invoke(t3489, NM(215), SITE(2225), t3490, uint32_t(5)); }); });
(void)({ double t3491 = (num(x_8448->v) - 0.12); f233(t3491, 0.75, 0.44, 0.5, listed({Value(62.0), Value(70.0), Value(86.0)}), 0.6, P14_8421, a2_8422, b_8423, K_8420, L2_8428, on13_8427); });
(void)({ double t3492 = (num(x_8448->v) - 1.0); f233(t3492, 0.0, 2.0, 0.85, listed({Value(128.0), Value(96.0), Value(70.0)}), 0.75, P14_8421, a2_8422, b_8423, K_8420, L2_8428, on13_8427); });
}
} else {
if (less(k_8450, Value(0.88), 0)) {
(void)({ Value t3493 = x_8448->v; f234(num(t3493), 0.0, listed({Value(54.0), Value(60.0), Value(74.0)}), P14_8421, a2_8422, b_8423, K_8420, L2_8428, on13_8427); });
}
}
}
}
}
} }
return undefined;
}
// function 14768
Value w237(const Call& c) { (void)c;     Value R3_8478 = c[0]; 
return Value((truthy(get(R3_8478, NM(353), SITE(2293))) ? 1.0 : 0.0));
}
// place8 17108
bool f284(Value x2_8894, Value len_8895, double gap3_8896, Value L2_8730, Value taken_8769) { 
double a2_8897 = ((num(x2_8894) - (num(len_8895) / 2.0)) - gap3_8896); Value b_8898 = add(add(x2_8894, Value((num(len_8895) / 2.0))), Value(gap3_8896));
if (truthy(({ const bool t4577 = ((a2_8897 < 150.0) || less(b_8898, Value((num(L2_8730) - 150.0)), 1)); t4577 ? Value(t4577) : ({ const Value t4575 = taken_8769; ({ const Value t4576[] = {Value(function(w285, "", 1, {Value(a2_8897), b_8898}, 2))}; invoke(t4575, NM(8), SITE(2868), t4576, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t4578 = taken_8769; ({ const Value t4579[] = {listed({Value(a2_8897), b_8898})}; invoke(t4578, NM(5), SITE(2869), t4579, uint32_t(1)); }); });
return true;
}
// blend3 17315
Value f371(Value s2_9145, Box* find2_8698, Box* EDGE6_8701, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { Globals& G = *now_; 
Value c2_9146 = f368(s2_9145, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); double a2_9147 = (num(s2_9145) - num(get(c2_9146, NM(78), SITE(3101)))); double b_9148 = (num(get(c2_9146, NM(65), SITE(3102))) - num(s2_9145));
if (less(Value(a2_9147), EDGE6_8701->v, 0)) {
return listed({get(c2_9146, NM(68), SITE(3103)), get(f339(c2_9146, journeys9_8668, JOURNEYS_8662, seed2_8658), NM(68), SITE(3104)), Value((0.5 - (0.5 * num(({ const Value t4873[] = {Value((a2_9147 / num(EDGE6_8701->v)))}; call(G.S_27, undefined, t4873, uint32_t(1)); })))))});
}
if (less(Value(b_9148), EDGE6_8701->v, 0)) {
return listed({get(c2_9146, NM(68), SITE(3105)), get(f338(c2_9146, journeys9_8668, JOURNEYS_8662, seed2_8658), NM(68), SITE(3106)), Value((0.5 - (0.5 * num(({ const Value t4874[] = {Value((b_9148 / num(EDGE6_8701->v)))}; call(G.S_27, undefined, t4874, uint32_t(1)); })))))});
}
return listed({get(c2_9146, NM(68), SITE(3107)), get(c2_9146, NM(68), SITE(3108)), Value(0.0)});
}
Value w371(const Call& c) { (void)c; Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE6_8701 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f371(c[0], find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)); }
// wires 17502
Value w407(const Call& c) { (void)c;   Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_9279 = c[0]; 
Value c2_9280 = f368(s2_9279, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); double x_9281 = (num(s2_9279) - num(get(c2_9280, NM(78), SITE(3257))));
return ({ const Value t5045 = ({ const Value t5043 = get(c2_9280, NM(387), SITE(3258)); ({ const Value t5044[] = {Value(function(w408, "", 1, {Value(x_9281)}, 2))}; invoke(t5043, NM(332), SITE(3259), t5044, uint32_t(1)); }); }); truthy(t5045) ? t5045 : null; });
}
// hose 22969
Value w546(const Call& c) { Globals& G = *now_; (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value c2_10194 = c.fn->held_()[3]; const Value w_10195 = c.fn->held_()[4]; const Value time_10204 = c.fn->held_()[5]; const Value line8_10198 = c.fn->held_()[6];   
(void)({ Value t7448 = listed({listed({Value((num(x_10205) - 0.4)), Value(0.02)}), listed({Value((num(x_10205) - 0.2)), Value((num(y_10206) - 0.4))}), listed({x_10205, y_10206}), listed({add(x_10205, Value(0.1)), add(y_10206, Value(0.04))})}); f516(t7448, 0.035, ({ const Value t7447[] = {TX(362)}; call(tint4_10197, undefined, t7447, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ const Value t7450 = ({ const Value t7449[] = {TX(336)}; call(tint4_10197, undefined, t7449, uint32_t(1)); }); set(c2_10194, NM(140), t7450, SITE(5032)); t7450; });
(void)({ const Value t7452 = ({ const Value t7451[] = {Value(0.02), Value((0.9 * num(w_10195)))}; call(G.max2_711, undefined, t7451, uint32_t(2)); }); set(c2_10194, NM(144), t7452, SITE(5033)); t7452; });
(void)({ const Value t7453 = c2_10194; invoke(t7453, NM(141), SITE(5034), nullptr, uint32_t(0)); });
{ double i_10233 = 0.0;
for (; (i_10233 < 6.0); (i_10233 = (i_10233 + 1.0))) {
{
Value u_10234 = f47(time_10204, 2.2, i_10233, Value(6.0), undefined); Value X_10235 = ({ Value t7455 = add(x_10205, Value(0.12)); add(t7455, Value((num(u_10234) * 1.3))); }); double Y_10236 = ({ Value t7457 = ({ Value t7456 = add(y_10206, Value(0.05)); add(t7456, Value((num(u_10234) * 0.25))); }); (num(t7457) - ((num(u_10234) * num(u_10234)) * 0.8)); });
(void)({ const Value t7458 = c2_10194; ({ const Value t7459[] = {X_10235, Value(Y_10236)}; invoke(t7458, NM(148), SITE(5035), t7459, uint32_t(2)); }); });
(void)({ const Value t7460 = c2_10194; ({ const Value t7461[] = {add(X_10235, Value(0.1)), Value((Y_10236 - 0.02))}; invoke(t7460, NM(147), SITE(5036), t7461, uint32_t(2)); }); });
}
} }
(void)({ const Value t7462 = c2_10194; invoke(t7462, NM(145), SITE(5037), nullptr, uint32_t(0)); });
return undefined;
}
// map 22985
Value w549(const Call& c) { (void)c;   const Value area5_10200 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3];   
return ({ const Value t7467[] = {listed({listed({Value((num(x_10205) - 0.06)), Value((num(y_10206) - 0.06))}), listed({add(x_10205, Value(0.16)), add(y_10206, Value(0.04))}), listed({add(x_10205, Value(0.18)), add(y_10206, Value(0.3))}), listed({Value((num(x_10205) - 0.06)), add(y_10206, Value(0.2))})}), ({ const Value t7468[] = {TX(363)}; call(tint4_10197, undefined, t7468, uint32_t(1)); })}; call(area5_10200, undefined, t7467, uint32_t(2)); });
}
// ratchet 23050
Value w569(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value disc_10201 = c.fn->held_()[3]; const Value line8_10198 = c.fn->held_()[4]; const Value c2_10194 = c.fn->held_()[5]; const Value w_10195 = c.fn->held_()[6];   
(void)({ Value t7533 = listed({listed({Value((num(x_10205) - 0.05)), Value((num(y_10206) - 0.012))}), listed({add(x_10205, Value(0.06)), add(y_10206, Value(0.008))})}); f516(t7533, 0.034, ({ const Value t7532[] = {TX(65)}; call(tint4_10197, undefined, t7532, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ Value t7535 = listed({listed({add(x_10205, Value(0.05)), add(y_10206, Value(0.006))}), listed({add(x_10205, Value(0.17)), add(y_10206, Value(0.028))})}); f516(t7535, 0.02, ({ const Value t7534[] = {TX(384)}; call(tint4_10197, undefined, t7534, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ const Value t7536[] = {add(x_10205, Value(0.185)), add(y_10206, Value(0.032)), Value(0.026), ({ const Value t7537[] = {TX(383)}; call(tint4_10197, undefined, t7537, uint32_t(1)); })}; call(disc_10201, undefined, t7536, uint32_t(4)); });
return undefined;
}
// function 23824
Value w625(const Call& c) { (void)c;     Value l_10498 = c[0]; 
return Value(!truthy(get(l_10498, NM(312), SITE(5533))));
}
// limbs2 23978
Value f638(Box* c2_10279, Value nearLegs_10362, Value leg3_10338, Value lc_10369) { 
(void)({ const Value t8685 = c2_10279->v; invoke(t8685, NM(141), SITE(5622), nullptr, uint32_t(0)); });
(void)({ const Value t8686 = nearLegs_10362; ({ const Value t8687[] = {leg3_10338}; invoke(t8686, NM(12), SITE(5623), t8687, uint32_t(1)); }); });
(void)({ const Value t8688 = lc_10369; set(c2_10279->v, NM(49), t8688, SITE(5624)); t8688; });
(void)({ const Value t8689 = c2_10279->v; invoke(t8689, NM(143), SITE(5625), nullptr, uint32_t(0)); });
return undefined;
}
// function 28179
Value w812(const Call& c) { (void)c;   const Value i_11826 = c.fn->held_()[0]; const Value ink_11834 = c.fn->held_()[1]; const Value z_11852 = c.fn->held_()[2];  Value K2_11863 = c[0]; 
return ({ const Value t12835 = f764(K2_11863, i_11826, ink_11834); ({ const Value t12836[] = {z_11852}; call(t12835, undefined, t12836, uint32_t(1)); }); });
}
// function 29191
Value w941(const Call& c) { (void)c;     Value S38_12237 = c[0]; 
return ({ Obj* t14620 = object(5); copyInto(t14620, ({ const Value t14621 = S38_12237; ({ const Value t14622[] = {({ const Value t14623 = S38_12237; ({ const Value t14624[] = {TX(16), TX(661)}; invoke(t14623, NM(899), SITE(9309), t14624, uint32_t(2)); }); })}; invoke(t14621, NM(889), SITE(9310), t14622, uint32_t(1)); }); })); t14620->put(NM(642), Value(1.0)); t14620->put(NM(125), Value(2.0)); t14620->put(NM(126), TX(998)); t14620->put(NM(123), Value(1.0)); Value{t14620}; });
}
// function 30316
Value w1118(const Call& c) { (void)c;   const Value S37_12595 = c.fn->held_()[0]; const Value D9_12597 = c.fn->held_()[1];  Value a2_12619 = c[0]; Value i_12620 = c[1]; 
return ({ const Value t17241 = Value(function(w1119, "", 0, {S37_12595, i_12620, a2_12619, D9_12597}, 0)); call(t17241, undefined, nullptr, uint32_t(0)); });
}
// function 30359
Value w1124(const Call& c) { (void)c;   const Value outside5_12605 = c.fn->held_()[0];   
return get(outside5_12605, NM(838), SITE(11095));
}
// function 31271
static Sleeper g1212(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12839 = c[0]; 
Value a2_12840 = ({ const Value t18974 = S37_12839; ({ const Value t18975[] = {({ const Value t18976 = S37_12839; ({ const Value t18977[] = {TX(679), TX(662), TX(876)}; invoke(t18976, NM(899), SITE(12252), t18977, uint32_t(3)); }); }), ({ const Value t18978 = S37_12839; ({ const Value t18979[] = {TX(35), TX(32)}; invoke(t18978, NM(899), SITE(12253), t18979, uint32_t(2)); }); })}; invoke(t18974, NM(900), SITE(12254), t18975, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18980 = a2_12840; ({ const Value t18981[] = {add(get(G.WC_944, NM(76), SITE(12255)), Value(0.85)), get(G.Z_986, NM(317), SITE(12256))}; invoke(t18980, NM(898), SITE(12257), t18981, uint32_t(2)); }); })});
(void)({ const double t18982 = (-1.0); set(a2_12840, NM(96), Value(t18982), SITE(12258)); t18982; });
(void)(co_await Each{({ const Value t18983 = a2_12840; ({ const Value t18984[] = {TX(173), Value(2.0)}; invoke(t18983, NM(902), SITE(12259), t18984, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18985 = a2_12840; ({ const Value t18986[] = {TX(665), ({ const Value t18987 = S37_12839; ({ const Value t18988[] = {Value(7.0), Value(12.0)}; invoke(t18987, NM(97), SITE(12260), t18988, uint32_t(2)); }); }), made(SHAPE(98), {TX(754)})}; invoke(t18985, NM(902), SITE(12261), t18986, uint32_t(3)); }); })});
(void)({ const Value t18989 = S37_12839; ({ const Value t18990[] = {TX(973), Value((-26.0)), a2_12840}; invoke(t18989, NM(882), SITE(12262), t18990, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18991 = a2_12840; ({ const Value t18992[] = {TX(778), Value(1.8)}; invoke(t18991, NM(902), SITE(12263), t18992, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18993 = a2_12840; ({ const Value t18994[] = {TX(682), Value(1.6), made(SHAPE(98), {TX(771)})}; invoke(t18993, NM(902), SITE(12264), t18994, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18995 = a2_12840; invoke(t18995, NM(904), SITE(12265), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1212(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1212(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31358
static Sleeper g1227(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12873 = c[0]; 
Value l_12874 = listed({({ const Value t19179 = S37_12873; ({ const Value t19180[] = {({ const Value t19181 = S37_12873; ({ const Value t19182[] = {TX(662), TX(16), TX(876)}; invoke(t19181, NM(899), SITE(12377), t19182, uint32_t(3)); }); }), ({ const Value t19183 = S37_12873; ({ const Value t19184[] = {TX(35), TX(32)}; invoke(t19183, NM(899), SITE(12378), t19184, uint32_t(2)); }); })}; invoke(t19179, NM(900), SITE(12379), t19180, uint32_t(2)); }); }), ({ const Value t19185 = S37_12873; ({ const Value t19186[] = {({ const Value t19187 = S37_12873; ({ const Value t19188[] = {TX(876), TX(661), TX(708)}; invoke(t19187, NM(899), SITE(12380), t19188, uint32_t(3)); }); }), TX(35)}; invoke(t19185, NM(900), SITE(12381), t19186, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19189 = S37_12873; ({ const Value t19190[] = {({ const Value t19191 = element(l_12874, 0.0); ({ const Value t19192[] = {Value((num(get(S37_12873, NM(0), SITE(12382))) - 0.4)), get(S37_12873, NM(88), SITE(12383))}; invoke(t19191, NM(898), SITE(12384), t19192, uint32_t(2)); }); }), ({ const Value t19193 = element(l_12874, 1.0); ({ const Value t19194[] = {add(get(S37_12873, NM(0), SITE(12385)), Value(0.5)), get(S37_12873, NM(88), SITE(12386))}; invoke(t19193, NM(898), SITE(12387), t19194, uint32_t(2)); }); })}; invoke(t19189, NM(240), SITE(12388), t19190, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19195 = S37_12873; ({ const Value t19196[] = {({ const Value t19197 = element(l_12874, 0.0); ({ const Value t19198[] = {TX(459), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t19197, NM(902), SITE(12389), t19198, uint32_t(3)); }); }), ({ const Value t19199 = element(l_12874, 1.0); ({ const Value t19200[] = {TX(752), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t19199, NM(902), SITE(12390), t19200, uint32_t(3)); }); })}; invoke(t19195, NM(240), SITE(12391), t19196, uint32_t(2)); }); })});
(void)({ const Value t19201 = S37_12873; ({ const Value t19202[] = {TX(1202), Value((-26.0)), element(l_12874, 1.0), Value(1.0)}; invoke(t19201, NM(882), SITE(12392), t19202, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19203 = S37_12873; ({ const Value t19204[] = {({ const Value t19205 = element(l_12874, 0.0); ({ const Value t19206[] = {TX(720), Value(3.4)}; invoke(t19205, NM(902), SITE(12393), t19206, uint32_t(2)); }); }), ({ const Value t19207 = element(l_12874, 1.0); ({ const Value t19208[] = {TX(610), Value(4.0), made(SHAPE(98), {TX(614)})}; invoke(t19207, NM(902), SITE(12394), t19208, uint32_t(3)); }); })}; invoke(t19203, NM(240), SITE(12395), t19204, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19209[] = {S37_12873, element(l_12874, 0.0), element(l_12874, 1.0), ({ const Value t19210 = S37_12873; ({ const Value t19211[] = {Value(8.0), Value(20.0)}; invoke(t19210, NM(97), SITE(12396), t19211, uint32_t(2)); }); })}; call(G.chat_5579, undefined, t19209, uint32_t(4)); })});
(void)(co_await Each{({ const Value t19212 = S37_12873; ({ Arr* t19213 = array(1); spread(t19213, ({ const Value t19214 = l_12874; ({ const Value t19215[] = {Value(function(w1228, "", 1, {}, 2))}; invoke(t19214, NM(41), SITE(12397), t19215, uint32_t(1)); }); })); const Value t19213r = invoke(t19212, NM(240), SITE(12398), t19213->a, uint32_t(t19213->n)); keep(t19213); t19213r; }); })});
co_return undefined;
}
Value w1227(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1227(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31396
Value w1235(const Call& c) { (void)c;     Value a2_12891 = c[0]; 
return ({ const Value t19289 = a2_12891; ({ const Value t19290[] = {Value((-1.0))}; invoke(t19289, NM(904), SITE(12446), t19290, uint32_t(1)); }); });
}
// function 31493
Value w1247(const Call& c) { (void)c;   const Value b_12921 = c.fn->held_()[0];  Value a2_12927 = c[0]; Value i_12928 = c[1]; 
(void)({ Value t19529 = element(b_12921, i_12928); ({ const Value t19528 = ({ Value t19527 = get(a2_12927, NM(0), SITE(12598)); add(t19527, Value((num(get(a2_12927, NM(96), SITE(12599))) * 0.5))); }); set(t19529, NM(0), t19528, SITE(12600)); t19528; }); });
(void)({ Value t19531 = element(b_12921, i_12928); ({ const Value t19530 = get(a2_12927, NM(96), SITE(12601)); set(t19531, NM(96), t19530, SITE(12602)); t19530; }); });
return undefined;
}
// function 31708
static Sleeper g1268(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12990 = c[0]; 
Value T4_12991 = ({ const Value t19957 = get(S37_12990, NM(852), SITE(12902)); ({ const Value t19958[] = {S37_12990, get(S37_12990, NM(0), SITE(12903))}; invoke(t19957, NM(938), SITE(12904), t19958, uint32_t(2)); }); });
if (!truthy(T4_12991)) {
co_return undefined;
}
double z_12992 = (G.TZ_943 - 0.05); Value o_12993 = ({ const Value t19959 = S37_12990; ({ const Value t19960[] = {({ const Value t19961 = S37_12990; ({ const Value t19962[] = {TX(16), TX(662), TX(711)}; invoke(t19961, NM(899), SITE(12905), t19962, uint32_t(3)); }); }), TX(35)}; invoke(t19959, NM(900), SITE(12906), t19960, uint32_t(2)); }); }); Value g_12994 = ({ const Value t19963 = S37_12990; ({ const Value t19964[] = {TX(686), null, made(SHAPE(200), {add(get(o_12993, NM(0), SITE(12907)), Value(2.4)), Value(z_12992), Value(1.0)})}; invoke(t19963, NM(901), SITE(12908), t19964, uint32_t(3)); }); });
(void)({ const Value t19965 = S37_12990; ({ const Value t19966[] = {TX(686), Value((-18.0)), g_12994}; invoke(t19965, NM(882), SITE(12909), t19966, uint32_t(3)); }); });
(void)({ const Value t19967 = S37_12990; ({ const Value t19968[] = {({ const Value t19969 = o_12993; ({ const Value t19970[] = {Value((num(get(T4_12991, NM(0), SITE(12910))) - 3.4)), Value(z_12992), made(SHAPE(175), {Value(0.75)})}; invoke(t19969, NM(898), SITE(12911), t19970, uint32_t(3)); }); })}; invoke(t19967, NM(291), SITE(12912), t19968, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19971 = g_12994; ({ const Value t19972[] = {Value((num(get(T4_12991, NM(0), SITE(12913))) - 1.75)), Value(z_12992), made(SHAPE(175), {Value(0.95)})}; invoke(t19971, NM(898), SITE(12914), t19972, uint32_t(3)); }); })});
(void)({ const double t19973 = 1.0; set(g_12994, NM(70), Value(t19973), SITE(12915)); t19973; });
(void)(co_await Each{({ const Value t19974 = S37_12990; ({ const Value t19975[] = {Value(1.6)}; invoke(t19974, NM(835), SITE(12916), t19975, uint32_t(1)); }); })});
(void)({ const Value t19976 = ({ 0.0; undefined; }); set(g_12994, NM(70), t19976, SITE(12917)); t19976; });
(void)(co_await Each{({ const Value t19977[] = {S37_12990, g_12994, Value((num(get(T4_12991, NM(0), SITE(12918))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_5560, undefined, t19977, uint32_t(5)); })});
(void)(co_await Each{({ const Value t19978 = S37_12990; ({ const Value t19979[] = {Value(1.2)}; invoke(t19978, NM(835), SITE(12919), t19979, uint32_t(1)); }); })});
(void)({ const double t19980 = 1.0; set(g_12994, NM(70), Value(t19980), SITE(12920)); t19980; });
(void)({ const Value t19981 = S37_12990; ({ const Value t19982[] = {TX(686), Value((-14.0)), g_12994}; invoke(t19981, NM(882), SITE(12921), t19982, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19983 = S37_12990; ({ const Value t19984[] = {({ const Value t19985 = S37_12990; ({ const Value t19986[] = {Value(2.5), Value(4.0)}; invoke(t19985, NM(97), SITE(12922), t19986, uint32_t(2)); }); })}; invoke(t19983, NM(835), SITE(12923), t19984, uint32_t(1)); }); })});
(void)({ const Value t19987 = ({ 0.0; undefined; }); set(g_12994, NM(70), t19987, SITE(12924)); t19987; });
Value b_12995 = ({ const Value t19988 = S37_12990; ({ const Value t19989[] = {TX(674), TX(32)}; invoke(t19988, NM(900), SITE(12925), t19989, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19990 = b_12995; ({ const Value t19991[] = {add(get(T4_12991, NM(0), SITE(12926)), Value(2.7)), Value(z_12992)}; invoke(t19990, NM(898), SITE(12927), t19991, uint32_t(2)); }); })});
(void)({ const double t19992 = (-1.0); set(b_12995, NM(96), Value(t19992), SITE(12928)); t19992; });
(void)(co_await Each{({ const Value t19993 = S37_12990; ({ const Value t19994[] = {({ const Value t19995 = b_12995; ({ const Value t19996[] = {TX(610), ({ const Value t19997 = S37_12990; ({ const Value t19998[] = {Value(4.0), Value(7.0)}; invoke(t19997, NM(97), SITE(12929), t19998, uint32_t(2)); }); }), made(SHAPE(98), {TX(49)})}; invoke(t19995, NM(902), SITE(12930), t19996, uint32_t(3)); }); }), ({ const Value t19999 = Value(function(w1269, "", 0, {S37_12990, g_12994}, 0)); call(t19999, undefined, nullptr, uint32_t(0)); })}; invoke(t19993, NM(240), SITE(12931), t19994, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20000 = o_12993; ({ const Value t20001[] = {TX(725), Value(1.6), made(SHAPE(177), {Value(1.0)})}; invoke(t20000, NM(902), SITE(12932), t20001, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20002 = S37_12990; ({ const Value t20003[] = {({ const Value t20004 = S37_12990; ({ const Value t20005[] = {Value(2.0), Value(5.0)}; invoke(t20004, NM(97), SITE(12933), t20005, uint32_t(2)); }); })}; invoke(t20002, NM(835), SITE(12934), t20003, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20006 = o_12993; ({ const Value t20007[] = {TX(949), Value(1.6), made(SHAPE(177), {Value(1.0)})}; invoke(t20006, NM(902), SITE(12935), t20007, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20008 = o_12993; ({ const Value t20009[] = {TX(782), Value(1.5)}; invoke(t20008, NM(902), SITE(12936), t20009, uint32_t(2)); }); })});
(void)({ const double t20010 = (-1.0); set(g_12994, NM(96), Value(t20010), SITE(12937)); t20010; });
(void)(co_await Each{({ const Value t20011 = S37_12990; ({ const Value t20012[] = {Value(0.6)}; invoke(t20011, NM(835), SITE(12938), t20012, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20013[] = {S37_12990, g_12994, Value((num(get(T4_12991, NM(0), SITE(12939))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_5560, undefined, t20013, uint32_t(5)); })});
(void)(co_await Each{({ const Value t20014 = S37_12990; ({ const Value t20015[] = {Value(0.5)}; invoke(t20014, NM(835), SITE(12940), t20015, uint32_t(1)); }); })});
(void)({ const Value t20016 = S37_12990; ({ const Value t20017[] = {({ const Value t20018 = b_12995; ({ const Value t20019[] = {Value(1.0)}; invoke(t20018, NM(904), SITE(12941), t20019, uint32_t(1)); }); })}; invoke(t20016, NM(291), SITE(12942), t20017, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20020 = S37_12990; ({ const Value t20021[] = {({ const Value t20022 = o_12993; ({ const Value t20023[] = {Value((-1.0)), made(SHAPE(175), {Value(0.9)})}; invoke(t20022, NM(904), SITE(12943), t20023, uint32_t(2)); }); }), ({ const Value t20024 = Value(function(w1270, "", 0, {S37_12990, g_12994}, 0)); call(t20024, undefined, nullptr, uint32_t(0)); })}; invoke(t20020, NM(240), SITE(12944), t20021, uint32_t(2)); }); })});
co_return undefined;
}
Value w1268(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1268(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34046
Value w1423(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_13480 = c.fn->held_()[0];  Value t_13482 = c[0]; 
return Value(less(({ const Value t22755[] = {Value((num(x2_13480) - num(t_13482)))}; call(G.abs6_1003, undefined, t22755, uint32_t(1)); }), Value(1.6), 0));
}
// side7 34067
Value f1426(Value q2_13495) { Globals& G = *now_; 
return (less(q2_13495, Value((num(({ Value t22763 = get(G.H_1013, NM(75), SITE(14705)); add(t22763, get(G.H_1013, NM(76), SITE(14706))); })) / 2.0)), 0) ? get(G.H_1013, NM(75), SITE(14703)) : get(G.H_1013, NM(76), SITE(14704)));
}
// function 36780
Value w1469(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_13687 = c.fn->held_()[0]; const Value o_13686 = c.fn->held_()[1]; const bool big3_13692 = truthy(c.fn->held_()[2]); const Value c2_13681 = c.fn->held_()[3]; const Value name_13682 = c.fn->held_()[4]; const Value C4_13690 = c.fn->held_()[5]; const double m3_13689 = num(c.fn->held_()[6]); const Value al_13702 = c.fn->held_()[7]; const double w_13691 = num(c.fn->held_()[8]); const Value wag_13693 = c.fn->held_()[9]; const double turn4_13706 = num(c.fn->held_()[10]); const bool moving_13694 = truthy(c.fn->held_()[11]); const double ph_13698 = num(c.fn->held_()[12]);   
if (truthy(({ const Value t23522 = ({ const Value t23521 = get(q2_13687, NM(764), SITE(15420)); !truthy(t23521) ? t23521 : Value(!truthy(get(o_13686, NM(995), SITE(15421)))); }); !truthy(t23522) ? t23522 : Value(big3_13692); }))) {
{
(void)({ const Value t23523 = c2_13681; invoke(t23523, NM(54), SITE(15422), nullptr, uint32_t(0)); });
(void)({ const Value t23524 = c2_13681; ({ const Value t23525[] = {Value((0.055 * num(get(q2_13687, NM(407), SITE(15423))))), Value(((-0.012) * num(get(q2_13687, NM(407), SITE(15424)))))}; invoke(t23524, NM(165), SITE(15425), t23525, uint32_t(2)); }); });
(void)({ const Value t23526 = c2_13681; ({ const Value t23527[] = {Value((-0.07))}; invoke(t23526, NM(531), SITE(15426), t23527, uint32_t(1)); }); });
(void)({ const Value t23528 = (equal(name_13682, TX(1146)) ? get(C4_13690, NM(991), SITE(15427)) : get(C4_13690, NM(766), SITE(15428))); set(c2_13681, NM(140), t23528, SITE(15429)); t23528; });
(void)({ const double t23529 = Jmax((num(get(q2_13687, NM(407), SITE(15430))) * 0.032), (1.2 / m3_13689)); set(c2_13681, NM(144), Value(t23529), SITE(15431)); t23529; });
(void)f1459(c2_13681, q2_13687, turn4_13706);
(void)({ const Value t23530 = c2_13681; invoke(t23530, NM(61), SITE(15432), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t23531 = get(q2_13687, NM(986), SITE(15433)); !truthy(t23531) ? t23531 : get(o_13686, NM(987), SITE(15434)); }))) {
{
(void)({ const Value t23532 = get(C4_13690, NM(766), SITE(15435)); set(c2_13681, NM(49), t23532, SITE(15436)); t23532; });
(void)({ const Value t23533 = c2_13681; ({ const Value t23534[] = {get(q2_13687, NM(986), SITE(15437))}; invoke(t23533, NM(143), SITE(15438), t23534, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13687, NM(121), SITE(15439)))) {
{
(void)({ const Value t23535 = get(C4_13690, NM(766), SITE(15440)); set(c2_13681, NM(49), t23535, SITE(15441)); t23535; });
(void)({ const Value t23536 = c2_13681; ({ const Value t23537[] = {get(q2_13687, NM(121), SITE(15442))}; invoke(t23536, NM(143), SITE(15443), t23537, uint32_t(1)); }); });
}
}
(void)({ const Value t23538 = get(C4_13690, NM(166), SITE(15444)); set(c2_13681, NM(49), t23538, SITE(15445)); t23538; });
(void)({ const Value t23539 = c2_13681; ({ const Value t23540[] = {get(q2_13687, NM(167), SITE(15446))}; invoke(t23539, NM(143), SITE(15447), t23540, uint32_t(1)); }); });
if (truthy(get(q2_13687, NM(195), SITE(15448)))) {
{
(void)f1457(0.0, q2_13687, o_13686, wag_13693, moving_13694, ph_13698, c2_13681);
(void)({ const Value t23541 = c2_13681; invoke(t23541, NM(143), SITE(15449), nullptr, uint32_t(0)); });
}
}
(void)f1464(TX(511), q2_13687, big3_13692, name_13682, c2_13681, C4_13690);
if (truthy(({ const Value t23542 = get(q2_13687, NM(195), SITE(15450)); !truthy(t23542) ? t23542 : Value(big3_13692); }))) {
{
(void)({ const Value t23543 = get(C4_13690, NM(766), SITE(15451)); set(c2_13681, NM(140), t23543, SITE(15452)); t23543; });
(void)({ const double t23544 = 0.02; set(c2_13681, NM(144), Value(t23544), SITE(15453)); t23544; });
(void)({ const double t23545 = (num(al_13702) * 0.6); set(c2_13681, NM(163), Value(t23545), SITE(15454)); t23545; });
(void)({ const Value t23546 = c2_13681; invoke(t23546, NM(141), SITE(15455), nullptr, uint32_t(0)); });
{ double e_13796 = 0.0;
for (; (e_13796 < 5.0); (e_13796 = (e_13796 + 1.0))) {
{
double Y_13797 = ({ Value t23549 = element(get(q2_13687, NM(195), SITE(15456)), 1.0); (num(t23549) - ({ Value t23548 = element(get(q2_13687, NM(195), SITE(15457)), 3.0); (num(t23548) * (0.18 + (e_13796 * 0.1))); })); }); Value X_13798 = ({ Value t23550 = element(get(q2_13687, NM(195), SITE(15458)), 0.0); add(t23550, Value((num(element(get(q2_13687, NM(195), SITE(15459)), 2.0)) * 0.5))); });
(void)({ const Value t23551 = c2_13681; ({ const Value t23552[] = {Value((num(X_13798) - (num(element(get(q2_13687, NM(195), SITE(15460)), 2.0)) * 0.3))), Value(Y_13797)}; invoke(t23551, NM(148), SITE(15461), t23552, uint32_t(2)); }); });
(void)({ const Value t23553 = c2_13681; ({ const Value t23554[] = {add(X_13798, Value((num(element(get(q2_13687, NM(195), SITE(15462)), 2.0)) * 0.1))), Value((Y_13797 - 0.03))}; invoke(t23553, NM(147), SITE(15463), t23554, uint32_t(2)); }); });
}
} }
if (!truthy(get(o_13686, NM(738), SITE(15464)))) {
(void)({ const Value t23555 = c2_13681; invoke(t23555, NM(145), SITE(15465), nullptr, uint32_t(0)); });
}
(void)({ const Value t23556 = al_13702; set(c2_13681, NM(163), t23556, SITE(15466)); t23556; });
}
}
if (truthy(get(q2_13687, NM(757), SITE(15467)))) {
{
(void)({ const Value t23557 = get(C4_13690, NM(766), SITE(15468)); set(c2_13681, NM(140), t23557, SITE(15469)); t23557; });
(void)({ const Value t23558 = element(get(q2_13687, NM(757), SITE(15470)), 1.0); set(c2_13681, NM(144), t23558, SITE(15471)); t23558; });
(void)({ const Value t23559 = c2_13681; ({ const Value t23560[] = {element(get(q2_13687, NM(757), SITE(15472)), 0.0)}; invoke(t23559, NM(145), SITE(15473), t23560, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13687, NM(985), SITE(15474)))) {
{
(void)({ const Value t23561 = (truthy(get(q2_13687, NM(195), SITE(15477))) ? get(C4_13690, NM(289), SITE(15475)) : get(C4_13690, NM(166), SITE(15476))); set(c2_13681, NM(49), t23561, SITE(15478)); t23561; });
(void)({ const Value t23562 = c2_13681; ({ const Value t23563[] = {get(q2_13687, NM(985), SITE(15479))}; invoke(t23562, NM(143), SITE(15480), t23563, uint32_t(1)); }); });
if (big3_13692) {
{
(void)({ const Value t23564 = get(C4_13690, NM(766), SITE(15481)); set(c2_13681, NM(140), t23564, SITE(15482)); t23564; });
(void)({ const double t23565 = Jmax(0.012, (w_13691 * 0.7)); set(c2_13681, NM(144), Value(t23565), SITE(15483)); t23565; });
(void)({ const Value t23566 = c2_13681; ({ const Value t23567[] = {get(q2_13687, NM(985), SITE(15484))}; invoke(t23566, NM(145), SITE(15485), t23567, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t23568 = get(q2_13687, NM(788), SITE(15486)); !truthy(t23568) ? t23568 : Value(!truthy(get(o_13686, NM(995), SITE(15487)))); }))) {
{
(void)({ const Value t23569 = get(C4_13690, NM(167), SITE(15488)); set(c2_13681, NM(49), t23569, SITE(15489)); t23569; });
(void)({ const Value t23570 = c2_13681; ({ const Value t23571[] = {get(q2_13687, NM(788), SITE(15490))}; invoke(t23570, NM(143), SITE(15491), t23571, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13687, NM(775), SITE(15492)))) {
{
(void)({ const Value t23572 = c2_13681; invoke(t23572, NM(54), SITE(15493), nullptr, uint32_t(0)); });
(void)({ const Value t23573 = c2_13681; ({ const Value t23574[] = {Value(0.2), Value(0.0)}; invoke(t23573, NM(165), SITE(15494), t23574, uint32_t(2)); }); });
(void)({ const Value t23575 = c2_13681; ({ const Value t23576[] = {Value(({ double t23577 = (1.0 - (0.16 * Jmax(0.0, std::sin((num(wag_13693) * 1.9))))); (t23577 + (truthy(get(o_13686, NM(435), SITE(15495))) ? 0.12 : 0.0)); })), Value(1.0)}; invoke(t23575, NM(137), SITE(15496), t23576, uint32_t(2)); }); });
(void)({ const Value t23578 = c2_13681; ({ const Value t23579[] = {Value((-0.2)), Value(0.0)}; invoke(t23578, NM(165), SITE(15497), t23579, uint32_t(2)); }); });
(void)({ const Value t23580 = get(C4_13690, NM(289), SITE(15498)); set(c2_13681, NM(49), t23580, SITE(15499)); t23580; });
(void)({ const Value t23581 = c2_13681; ({ const Value t23582[] = {get(q2_13687, NM(775), SITE(15500))}; invoke(t23581, NM(143), SITE(15501), t23582, uint32_t(1)); }); });
(void)({ const Value t23584 = ({ const Value t23583 = get(C4_13690, NM(204), SITE(15502)); truthy(t23583) ? t23583 : get(C4_13690, NM(766), SITE(15503)); }); set(c2_13681, NM(140), t23584, SITE(15504)); t23584; });
(void)({ const double t23585 = (num(al_13702) * 0.5); set(c2_13681, NM(163), Value(t23585), SITE(15505)); t23585; });
(void)({ const double t23586 = (w_13691 * 0.9); set(c2_13681, NM(144), Value(t23586), SITE(15506)); t23586; });
(void)({ const Value t23587 = c2_13681; ({ const Value t23588[] = {get(q2_13687, NM(775), SITE(15507))}; invoke(t23587, NM(145), SITE(15508), t23588, uint32_t(1)); }); });
(void)({ const Value t23589 = al_13702; set(c2_13681, NM(163), t23589, SITE(15509)); t23589; });
(void)({ const Value t23590 = c2_13681; invoke(t23590, NM(61), SITE(15510), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13687, NM(996), SITE(15511)))) {
{
(void)({ const Value t23591 = get(C4_13690, NM(167), SITE(15512)); set(c2_13681, NM(49), t23591, SITE(15513)); t23591; });
(void)({ const Value t23592 = c2_13681; ({ const Value t23593[] = {get(q2_13687, NM(996), SITE(15514))}; invoke(t23592, NM(143), SITE(15515), t23593, uint32_t(1)); }); });
(void)({ const Value t23594 = get(C4_13690, NM(766), SITE(15516)); set(c2_13681, NM(140), t23594, SITE(15517)); t23594; });
(void)({ const double t23595 = (w_13691 * 0.7); set(c2_13681, NM(144), Value(t23595), SITE(15518)); t23595; });
if (big3_13692) {
(void)({ const Value t23596 = c2_13681; ({ const Value t23597[] = {get(q2_13687, NM(996), SITE(15519))}; invoke(t23596, NM(145), SITE(15520), t23597, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t23598 = get(q2_13687, NM(764), SITE(15521)); !truthy(t23598) ? t23598 : Value(!truthy(get(o_13686, NM(995), SITE(15522)))); }))) {
{
(void)({ const Value t23599 = get(C4_13690, NM(167), SITE(15523)); set(c2_13681, NM(140), t23599, SITE(15524)); t23599; });
(void)({ const double t23600 = Jmax((num(get(q2_13687, NM(407), SITE(15525))) * 0.036), (1.3 / m3_13689)); set(c2_13681, NM(144), Value(t23600), SITE(15526)); t23600; });
(void)f1459(c2_13681, q2_13687, turn4_13706);
}
}
if (truthy(get(q2_13687, NM(745), SITE(15527)))) {
{
(void)({ const Value t23601 = get(C4_13690, NM(766), SITE(15528)); set(c2_13681, NM(140), t23601, SITE(15529)); t23601; });
(void)({ const double t23602 = Jmax(0.05, (1.2 / m3_13689)); set(c2_13681, NM(144), Value(t23602), SITE(15530)); t23602; });
(void)({ const Value t23603 = c2_13681; ({ const Value t23604[] = {get(q2_13687, NM(745), SITE(15531))}; invoke(t23603, NM(145), SITE(15532), t23604, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t23605 = get(q2_13687, NM(783), SITE(15533)); !truthy(t23605) ? t23605 : Value((m3_13689 > 7.0)); }))) {
{
(void)({ const Value t23606 = TX(1337); set(c2_13681, NM(49), t23606, SITE(15534)); t23606; });
double r_13799 = Jmax((0.016 * std::sqrt(num(get(q2_13687, NM(407), SITE(15535))))), (0.7 / m3_13689));
(void)({ const Value t23607 = c2_13681; invoke(t23607, NM(141), SITE(15536), nullptr, uint32_t(0)); });
(void)({ const Value t23608 = c2_13681; ({ const Value t23609[] = {element(get(q2_13687, NM(783), SITE(15537)), 0.0), element(get(q2_13687, NM(783), SITE(15538)), 1.0), Value(r_13799), Value(0.0), Value(G.TAU20_1055)}; invoke(t23608, NM(158), SITE(15539), t23609, uint32_t(5)); }); });
(void)({ const Value t23610 = c2_13681; invoke(t23610, NM(143), SITE(15540), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 41821
Value w1572(const Call& c) { (void)c;     Value e_14707 = c[0]; 
return element(e_14707, 1.0);
}
// valley2 45524
Value f1692(Value K_16023, Value H6_16024, Value a2_16025, Value was_16026, Value z_16027) { Globals& G = *now_; 
if ((less(z_16027, Value(480.0), 0) || less(was_16026, Value(16000.0), 1))) {
return undefined;
}
const Value t28428 = K_16023; needObject(t28428); Value c2_16028 = get(t28428, NM(110), SITE(18563)); Value css11_16029 = get(t28428, NM(198), SITE(18564)); Value mixc14_16030 = get(t28428, NM(199), SITE(18565)); Value L2_16031 = get(t28428, NM(154), SITE(18566)); Value box10_16032 = get(t28428, NM(212), SITE(18567)); Value right_16033 = get(t28428, NM(272), SITE(18568)); Value s2_16034 = get(t28428, NM(64), SITE(18569)); Value PX_16035 = get(t28428, NM(268), SITE(18570)); Value PY_16036 = get(t28428, NM(269), SITE(18571)); Value f3_16037 = get(t28428, NM(166), SITE(18572)); Value dz_16038 = get(t28428, NM(257), SITE(18573)); Value world_16039 = get(t28428, NM(101), SITE(18574)); Value land_16040 = get(t28428, NM(63), SITE(18575)); Value here3_16041 = get(t28428, NM(102), SITE(18576)); Value bot_16042 = get(t28428, NM(266), SITE(18577)); double zz_16043 = std::sqrt((num(was_16026) * num(z_16027))); double m3_16044 = (num(f3_16037) / num(add(Value(zz_16043), dz_16038))); double G15_16045 = 2600.0; Value eye3_16046 = ({ const Value t28429 = get(K_16023, NM(588), SITE(18578)); !t28429.none() ? t28429 : get(here3_16041, NM(344), SITE(18579)); }); Value x02_16047 = ({ const Value t28430[] = {s2_16034, Value(zz_16043)}; call(PX_16035, undefined, t28430, uint32_t(2)); });

Value P14_16050 = Value(array());
double y02_16051 = 1000000000.0; double y12_16052 = (-1000000000.0);
{ double x_16067 = (num(get(box10_16032, NM(0), SITE(18580))) - 20.0);
for (; ({ double t28432 = x_16067; less(Value(t28432), add(right_16033, Value(40.0)), 2); }); (void)(x_16067 = (x_16067 + 20.0))) {
{
Value X_16068 = add(s2_16034, Value(((x_16067 - num(x02_16047)) / m3_16044))); Value y_16069 = ({ const Value t28433[] = {Value(({ double t28435 = f1694(X_16068, G15_16045, zz_16043, H6_16024, z_16027, eye3_16046, land_16040); (t28435 + ((2.2 + (zz_16043 * 0.0006)) * num(({ const Value t28434[] = {get(H6_16024, NM(86), SITE(18581)), Value(3451.0), Value((num(X_16068) / 170.0)), z_16027}; call(G.noise_30, undefined, t28434, uint32_t(4)); })))); })), Value(zz_16043)}; call(PY_16036, undefined, t28433, uint32_t(2)); });
(void)({ const Value t28436 = P14_16050; ({ const Value t28437[] = {Value(x_16067), y_16069}; invoke(t28436, NM(5), SITE(18582), t28437, uint32_t(2)); }); });
(void)(y02_16051 = Jmin(y02_16051, num(y_16069)));
(void)(y12_16052 = Jmax(y12_16052, num(y_16069)));
}
} }
if (({ double t28439 = y02_16051; less(Value(t28439), ({ const Value t28438 = bot_16042; !t28438.none() ? t28438 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_16053 = ({ const Value t28440[] = {({ const Value t28441[] = {get(L2_16031, NM(246), SITE(18583)), get(L2_16031, NM(312), SITE(18584)), Value(0.3)}; call(mixc14_16030, undefined, t28441, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L2_16031, NM(231), SITE(18585))))))}; call(mixc14_16030, undefined, t28440, uint32_t(3)); }); double soft9_16054 = Jmax(3.0, (16.0 * m3_16044)); Value g_16055 = ({ const Value t28442 = c2_16028; ({ const Value t28443[] = {Value(0.0), Value(y02_16051), Value(0.0), Value((y12_16052 + soft9_16054))}; invoke(t28442, NM(233), SITE(18586), t28443, uint32_t(4)); }); }); double k_16056 = ({ double t28447 = (0.9 * num(({ const Value t28444[] = {a2_16025, Value(0.05), Value(0.6)}; call(G.ease_28, undefined, t28444, uint32_t(3)); }))); (t28447 * (1.0 - num(({ const Value t28445[] = {({ const Value t28446 = get(here3_16041, NM(1128), SITE(18587)); truthy(t28446) ? t28446 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t28445, uint32_t(3)); })))); });
(void)({ const Value t28448 = g_16055; ({ const Value t28449[] = {Value(0.0), ({ const Value t28450[] = {({ const Value t28451[] = {col_16053, element(({ const Value t28452 = L2_16031; ({ const Value t28453[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t28452, NM(171), SITE(18588), t28453, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc14_16030, undefined, t28451, uint32_t(3)); }), Value((0.55 * k_16056))}; call(css11_16029, undefined, t28450, uint32_t(2)); })}; invoke(t28448, NM(234), SITE(18589), t28449, uint32_t(2)); }); });
(void)({ const Value t28454 = g_16055; ({ const Value t28455[] = {Value(1.0), ({ const Value t28456[] = {col_16053, Value(k_16056)}; call(css11_16029, undefined, t28456, uint32_t(2)); })}; invoke(t28454, NM(234), SITE(18590), t28455, uint32_t(2)); }); });
(void)({ const Value t28457 = g_16055; set(c2_16028, NM(49), t28457, SITE(18591)); t28457; });
(void)({ const Value t28458 = c2_16028; invoke(t28458, NM(141), SITE(18592), nullptr, uint32_t(0)); });
(void)({ const Value t28459 = c2_16028; ({ const Value t28460[] = {element(P14_16050, 0.0), element(P14_16050, 1.0)}; invoke(t28459, NM(148), SITE(18593), t28460, uint32_t(2)); }); });
{ double i_16070 = 2.0;
for (; ({ double t28462 = i_16070; less(Value(t28462), lengthOf(P14_16050, SITE(18594)), 0); }); (void)(i_16070 = (i_16070 + 2.0))) {
(void)({ const Value t28463 = c2_16028; ({ const Value t28464[] = {element(P14_16050, i_16070), element(P14_16050, (i_16070 + 1.0))}; invoke(t28463, NM(147), SITE(18595), t28464, uint32_t(2)); }); });
} }
double foot7_16057 = ({ Value t28466 = ({ const Value t28465 = bot_16042; !t28465.none() ? t28465 : Value(1000000000.0); }); Jmin(num(t28466), ((y12_16052 + (90.0 * m3_16044)) + 12.0)); });
(void)({ const Value t28467 = c2_16028; ({ const Value t28468[] = {add(right_16033, Value(40.0)), Value(foot7_16057)}; invoke(t28467, NM(147), SITE(18596), t28468, uint32_t(2)); }); });
(void)({ const Value t28469 = c2_16028; ({ const Value t28470[] = {Value((num(get(box10_16032, NM(0), SITE(18597))) - 20.0)), Value(foot7_16057)}; invoke(t28469, NM(147), SITE(18598), t28470, uint32_t(2)); }); });
(void)({ const Value t28471 = c2_16028; invoke(t28471, NM(146), SITE(18599), nullptr, uint32_t(0)); });
(void)({ const Value t28472 = c2_16028; invoke(t28472, NM(143), SITE(18600), nullptr, uint32_t(0)); });
return undefined;
}
// fetchLive 46063
static Sleeper g1696(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place8_16072 = c[0]; Value t28489 = c[1]; if (t28489.undef()) t28489 = get(global(NM(1092), SITE(18607)), NM(1189), SITE(18608)); Value get_16073 = t28489; 
{ bool t28492 = false; Value t28491; try {
Value u_16074 = glue({TX(1592), get(place8_16072, NM(373), SITE(18609)), TX(1593), get(place8_16072, NM(1190), SITE(18610)), TX(1594)}); Value stop2_16075 = construct(global(NM(1191), SITE(18611)), nullptr, uint32_t(0)); Value k_16076 = ({ const Value t28493[] = {Value(function(w1697, "", 0, {stop2_16075}, 2)), Value(8000.0)}; call(global(NM(1011), SITE(18612)), undefined, t28493, uint32_t(2)); }); Value r_16077 = (co_await Wait{({ const Value t28494[] = {u_16074, made(SHAPE(319), {get(stop2_16075, NM(1192), SITE(18613)), TX(1595), TX(1596)})}; call(get_16073, undefined, t28494, uint32_t(2)); })});
(void)({ const Value t28495[] = {k_16076}; call(global(NM(1195), SITE(18614)), undefined, t28495, uint32_t(1)); });
if (!truthy(get(r_16077, NM(1196), SITE(18615)))) {
co_return null;
}
Value d_16078 = (co_await Wait{({ const Value t28496 = r_16077; invoke(t28496, NM(1197), SITE(18616), nullptr, uint32_t(0)); })});
co_return f1699(d_16078);
}
 catch (Thrown& t28490) { t28492 = true; t28491 = t28490.v; } if (t28492) { 
co_return null;
} }
}
Value w1696(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g1696(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// max13 50164
double f1833(Value k_16978, Value M7_16890, Value Q_16889) { 
double n3_16979 = 0.0;
{ double i_16980 = 0.0;
for (; less(Value(i_16980), M7_16890, 2); (void)(i_16980 = (i_16980 + 8.0))) {
(void)(n3_16979 = ({ double t30240 = n3_16979; Jmax(t30240, num(element(element(Q_16889, i_16980), k_16978))); }));
} }
return std::ceil((n3_16979 - 0.02));
}
// function 50169
Value w1835(const Call& c) { (void)c;     Value q2_16982 = c[0]; 
return Value(less(get(q2_16982, NM(172), SITE(19643)), Value(0.3), 1));
}
// arrows 50280
Value f1873(Value K_17069, Value R3_17070, Value col_17071, Value at14_17072) { Globals& G = *now_; 
const Value t30301 = K_17069; needObject(t30301); Value c2_17073 = get(t30301, NM(110), SITE(19691)); Value PX_17074 = get(t30301, NM(268), SITE(19692)); Value PY_17075 = get(t30301, NM(269), SITE(19693)); Value world_17076 = get(t30301, NM(101), SITE(19694)); Value css11_17077 = get(t30301, NM(198), SITE(19695)); Value smear_17078 = get(t30301, NM(349), SITE(19696)); Value H6_17079 = get(world_17076, NM(344), SITE(19697));
if (less(smear_17078, Value(6.0), 1)) {
return undefined;
}
for (Walk t30302(({ const Value t30303 = world_17076; ({ const Value t30304[] = {Value((num(get(R3_17070, NM(99), SITE(19698))) - 200.0)), add(get(R3_17070, NM(100), SITE(19699)), Value(60.0))}; invoke(t30303, NM(384), SITE(19700), t30304, uint32_t(2)); }); })); t30302.next();) { Value e_17080 = t30302.now();
{
if ((less(get(e_17080, NM(96), SITE(19701)), Value(0.0), 0) || !({ Value t30305 = get(e_17080, NM(484), SITE(19702)); less(t30305, get(e_17080, NM(80), SITE(19703)), 0); }))) {
continue;
}
for (Walk t30306(listed({Value(150.0), Value(100.0), Value(55.0)})); t30306.next();) { Value d_17081 = t30306.now();
{
double X_17082 = (num(get(e_17080, NM(64), SITE(19704))) - num(d_17081));
if (((X_17082 < (num(get(R3_17070, NM(99), SITE(19705))) - 8.0)) || less(Value(X_17082), add(get(R3_17070, NM(100), SITE(19706)), Value(2.0)), 1))) {
continue;
}
double z_17083 = ({ double t30308 = G.OURS_33; (t30308 + ({ double t30307 = G.LANE_32; (t30307 * (num(get(e_17080, NM(80), SITE(19707))) - 1.0)); })); }); Value p_17084 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at14_17072; undefined; });
(void)({ const Value t30309 = c2_17073; invoke(t30309, NM(141), SITE(19708), nullptr, uint32_t(0)); });
(void)({ const Value t30310 = p_17084; ({ const Value t30311[] = {Value(function(w1874, "", 2, {c2_17073, PX_17074, Value(X_17082), Value(z_17083), PY_17075, H6_17079}, 2))}; invoke(t30310, NM(12), SITE(19709), t30311, uint32_t(1)); }); });
(void)({ const Value t30312 = c2_17073; invoke(t30312, NM(146), SITE(19710), nullptr, uint32_t(0)); });
(void)({ const Value t30314 = ({ const Value t30313[] = {col_17071, Value((0.8 / (1.0 + (num(smear_17078) * 0.4))))}; call(css11_17077, undefined, t30313, uint32_t(2)); }); set(c2_17073, NM(49), t30314, SITE(19711)); t30314; });
(void)({ const Value t30315 = c2_17073; invoke(t30315, NM(143), SITE(19712), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// winter3 53469
Value f2007(Value l_18619, Value name_18620, Value z_18621, double blur3_18622, Box* tone3_17811, Box* L2_17771, Box* c2_17714, Box* WX_17772, Box* frost_17801, Box* ground4_17804, Box* snowy7_17800, Box* white2_17765, Box* airy2_17809, Value st4_17717, Box* here3_17742) { Globals& G = *now_; 
Value list4_18623 = ({ Value t34420 = G.SHAPES2_1573; element(t34420, (equal(name_18620, TX(1755)) ? TX(85) : (equal(name_18620, TX(1756)) ? TX(536) : TX(1725)))); }); Value wood4_18624 = ({ const Value t34421[] = {f2174(z_18621, ({ const Value t34422 = L2_17771->v; ({ const Value t34423[] = {(equal(name_18620, TX(1756)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t34422, NM(237), SITE(22159), t34423, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), get(L2_17771->v, NM(63), SITE(22160)), Value((0.5 * (1.0 - num(get(L2_17771->v, NM(231), SITE(22161))))))}; call(G.mixc_1468, undefined, t34421, uint32_t(3)); }); double soft9_18625 = (1.0 / (1.0 + (blur3_18622 / 10.0)));
for (Walk t34424(listed({Value(0.0), Value(1.0)})); t34424.next();) { Value pass2_18626 = t34424.now();
{
(void)({ const Value t34425 = c2_17714->v; invoke(t34425, NM(141), SITE(22162), nullptr, uint32_t(0)); });
double W8_18627 = 0.0;
{ double i_18628 = 0.0;
for (; ({ double t34427 = i_18628; less(Value(t34427), lengthOf(l_18619, SITE(22163)), 0); }); (void)(i_18628 = (i_18628 + 5.0))) {
{
Value X_18629 = element(l_18619, (i_18628 + 1.0)); Value Y2_18630 = element(l_18619, (i_18628 + 2.0)); Value T5_18631 = element(l_18619, (i_18628 + 3.0)); Value q2_18632 = element(list4_18623, ({ Value t34430 = ({ double t34429 = ({ Value t34428 = element(l_18619, (i_18628 + 4.0)); Jmod(num(t34428), num(lengthOf(list4_18623, SITE(22164)))); }); add(Value(t34429), lengthOf(list4_18623, SITE(22165))); }); Jmod(num(t34430), num(lengthOf(list4_18623, SITE(22166)))); })); double turn5_18633 = (truthy(double(i32(num(element(l_18619, (i_18628 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_18634 = (less(T5_18631, Value(34.0), 0) ? 1.0 : 0.0); double lean5_18635 = (truthy(WX_17772->v) ? (num(({ const Value t34431 = WX_17772->v; ({ const Value t34432[] = {X_18629, element(l_18619, (i_18628 + 4.0)), name_18620}; invoke(t34431, NM(417), SITE(22167), t34432, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W8_18627 = Jmax(W8_18627, num(T5_18631)));
for (Walk t34433(q2_18632); t34433.next();) { const Value t34434 = listOf(t34433.now()); Value a2_18636 = element(t34434, 0.0); Value b_18637 = element(t34434, 1.0); Value e_18638 = element(t34434, 2.0); Value g_18639 = element(t34434, 3.0); Value deep5_18640 = element(t34434, 4.0);
{
if ((!equal(Value((less(deep5_18640, Value(2.0), 1) ? 0.0 : 1.0)), pass2_18626) || less(deep5_18640, Value(cut3_18634), 0))) {
continue;
}
(void)({ const Value t34435 = c2_17714->v; ({ const Value t34436[] = {add(X_18629, Value((({ double t34437 = (num(a2_18636) * turn5_18633); (t34437 + ((lean5_18635 * num(b_18637)) * num(b_18637))); }) * num(T5_18631)))), Value((num(Y2_18630) - (num(b_18637) * num(T5_18631))))}; invoke(t34435, NM(148), SITE(22168), t34436, uint32_t(2)); }); });
(void)({ const Value t34438 = c2_17714->v; ({ const Value t34439[] = {add(X_18629, Value((({ double t34440 = (num(e_18638) * turn5_18633); (t34440 + ((lean5_18635 * num(g_18639)) * num(g_18639))); }) * num(T5_18631)))), Value((num(Y2_18630) - (num(g_18639) * num(T5_18631))))}; invoke(t34438, NM(147), SITE(22169), t34439, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t34441 = TX(72); set(c2_17714->v, NM(139), t34441, SITE(22170)); t34441; });
(void)({ Value t34444 = c2_17714->v; ({ const Value t34443 = ({ const Value t34442[] = {(truthy(pass2_18626) ? f2170(wood4_18624, Value(0.18), snowy7_17800, white2_17765) : wood4_18624), Value(((truthy(pass2_18626) ? 0.66 : 0.95) * soft9_18625))}; call(G.css_1467, undefined, t34442, uint32_t(2)); }); set(t34444, NM(140), t34443, SITE(22171)); t34443; }); });
(void)({ Value t34449 = c2_17714->v; ({ const Value t34448 = (truthy(pass2_18626) ? ({ const Value t34445[] = {Value((W8_18627 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp_25, undefined, t34445, uint32_t(3)); }) : (equal(name_18620, TX(1756)) ? ({ const Value t34446[] = {Value((W8_18627 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp_25, undefined, t34446, uint32_t(3)); }) : ({ const Value t34447[] = {Value((W8_18627 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp_25, undefined, t34447, uint32_t(3)); }))); set(t34449, NM(144), t34448, SITE(22172)); t34448; }); });
(void)({ const Value t34450 = c2_17714->v; invoke(t34450, NM(145), SITE(22173), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34451 = TX(656); set(c2_17714->v, NM(139), t34451, SITE(22174)); t34451; });
return undefined;
}
// animal 54283
Value f2047(Value k2_18990, Value X_18991, Value z_18992, Value o_18993, Box* note2_17816, Box* c2_17714, Box* PX_17750, Value box10_17715, Box* right_17749, Box* f3_17735, Box* dz_17727, Box* PY_17751, Value world_17716, Box* land_17732, Box* tone3_17811, Box* L2_17771, Box* airy2_17809, Box* time_17729, Box* line8_17807, Box* WX_17772, Box* here3_17742, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744, Value st4_17717, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Box* v_17724, Box* vel_17723, Box* k_17734, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* pale2_17806, Box* white2_17765, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* frost_17801, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818) { Globals& G = *now_; 
if (truthy(note2_17816->v)) {
return ({ ({ const Value t35672 = note2_17816->v; ({ const Value t35673[] = {listed({k2_18990, X_18991, z_18992, o_18993, get(c2_17714->v, NM(163), SITE(22881))})}; invoke(t35672, NM(5), SITE(22882), t35673, uint32_t(1)); }); }); undefined; });
}
Value x_18994 = f2154(X_18991, z_18992, carX_17745, s2_17737, f3_17735, dz_17727);
if ((less(x_18994, Value((num(get(box10_17715, NM(0), SITE(22883))) - 40.0)), 0) || less(x_18994, add(right_17749->v, Value(40.0)), 1))) {
return undefined;
}
double m3_18995 = (num(f3_17735->v) / num(add(z_18992, dz_17727->v))); Value y_18996 = ({ const Value t35679 = get(o_18993, NM(33), SITE(22884)); !t35679.none() ? t35679 : Value(({ double t35678 = f2155((less(z_18992, Value(52.0), 0) ? ({ const Value t35674 = world_17716; ({ const Value t35675[] = {X_18991}; invoke(t35674, NM(344), SITE(22885), t35675, uint32_t(1)); }); }) : ({ const Value t35676 = land_17732->v; ({ const Value t35677[] = {X_18991, z_18992}; invoke(t35676, NM(6), SITE(22886), t35677, uint32_t(2)); }); })), z_18992, yh_17747, H0_17744, f3_17735, dz_17727); (t35678 + (less(z_18992, Value(52.0), 0) ? 0.0 : 1.0)); })); }); Value dim10_18997 = Value(function(w2048, "dim10", 1, {Value(reinterpret_cast<uint64_t>(tone3_17811), 0), z_18992, Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), st4_17717, Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 2)); double far6_18998 = f2172(z_18992, st4_17717, here3_17742); Value B13_18999 = ({ const Value t35683 = ({ Value t35681; t35681 = ({ const Value t35682 = get(get(world_17716, NM(63), SITE(22887)), NM(997), SITE(22888)); if (t35682.none()) goto L35680; element(t35682, k2_18990); }); L35680: t35681; }); truthy(t35683) ? t35683 : element(G.BEASTS_812, k2_18990); });
if (less(get(L2_17771->v, NM(230), SITE(22889)), Value(0.05), 1)) {
{
(void)({ Value t35686 = c2_17714->v; ({ const Value t35685 = ({ const Value t35684[] = {G.BLACK7_1546, Value((0.28 * num(get(L2_17771->v, NM(230), SITE(22890)))))}; call(G.css_1467, undefined, t35684, uint32_t(2)); }); set(t35686, NM(49), t35685, SITE(22891)); t35685; }); });
(void)({ const Value t35687 = c2_17714->v; invoke(t35687, NM(141), SITE(22892), nullptr, uint32_t(0)); });
(void)({ const Value t35688 = c2_17714->v; ({ const Value t35689[] = {x_18994, y_18996, Value((({ Value t35692 = ({ const Value t35690 = get(B13_18999, NM(271), SITE(22893)); truthy(t35690) ? t35690 : Value((less(get(B13_18999, NM(407), SITE(22894)), Value(1.0), 1) ? 1.05 : 0.5)); }); (num(t35692) * num(({ const Value t35691 = get(o_18993, NM(117), SITE(22895)); truthy(t35691) ? t35691 : Value(1.0); }))); }) * m3_18995)), Value(Jmax(0.9, (0.09 * m3_18995))), Value(0.0), Value(0.0), Value(G.TAU32_1532)}; invoke(t35688, NM(142), SITE(22896), t35689, uint32_t(7)); }); });
(void)({ const Value t35693 = c2_17714->v; invoke(t35693, NM(143), SITE(22897), nullptr, uint32_t(0)); });
}
}
Value g_19000 = (less(z_18992, Value(52.0), 0) ? Value(0.0) : ({ const Value t35694[] = {Value((({ Value t35699 = ({ const Value t35695 = land_17732->v; ({ const Value t35696[] = {add(X_18991, Value(1.5)), z_18992}; invoke(t35695, NM(6), SITE(22898), t35696, uint32_t(2)); }); }); (num(t35699) - num(({ const Value t35697 = land_17732->v; ({ const Value t35698[] = {Value((num(X_18991) - 1.5)), z_18992}; invoke(t35697, NM(6), SITE(22899), t35698, uint32_t(2)); }); }))); }) / 3.0)), Value((-0.5)), Value(0.5)}; call(G.clamp_25, undefined, t35694, uint32_t(3)); }));
if (truthy(get(B13_18999, NM(279), SITE(22900)))) {
return ({ const Value t35700 = B13_18999; ({ const Value t35701[] = {c2_17714->v, x_18994, y_18996, Value(m3_18995), ({ Obj* t35702 = object(6); copyInto(t35702, o_18993); t35702->put(NM(105), time_17729->v); t35702->put(NM(152), Value((std::atan(num(g_19000)) * 0.5))); t35702->put(NM(256), Value(function(w2049, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_17811), 0), z_18992, Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), st4_17717, Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 2))); t35702->put(NM(204), ({ const Value t35703[] = {line8_17807->v, Value(((0.6 - (0.1 * num(get(L2_17771->v, NM(231), SITE(22901))))) * (1.0 - far6_18998)))}; call(G.css_1467, undefined, t35703, uint32_t(2)); })); t35702->put(NM(30), Value(0.75)); Value{t35702}; })}; invoke(t35700, NM(279), SITE(22902), t35701, uint32_t(5)); }); });
}
(void)({ Value t35712 = c2_17714->v; f694(t35712, k2_18990, x_18994, y_18996, Value(m3_18995), ({ Obj* t35704 = object(13); copyInto(t35704, o_18993); t35704->put(NM(105), time_17729->v); t35704->put(NM(263), (({ Value t35705 = get(o_18993, NM(1), SITE(22903)); !equal(t35705, ({ 0.0; undefined; })); }) ? dim10_18997 : ({ 0.0; undefined; }))); t35704->put(NM(237), dim10_18997); t35704->put(NM(152), Value((std::atan(num(g_19000)) * 0.8))); t35704->put(NM(143), f2048(get(o_18993, NM(156), SITE(22904)), undefined, tone3_17811, z_18992, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742)); t35704->put(NM(289), f2048(get(o_18993, NM(156), SITE(22905)), Value(0.35), tone3_17811, z_18992, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742)); t35704->put(NM(734), ({ const Value t35706 = get(o_18993, NM(734), SITE(22906)); !truthy(t35706) ? t35706 : f2048(get(o_18993, NM(734), SITE(22907)), undefined, tone3_17811, z_18992, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); })); t35704->put(NM(520), ({ const Value t35707 = get(o_18993, NM(520), SITE(22908)); !truthy(t35707) ? t35707 : f2048(get(o_18993, NM(520), SITE(22909)), undefined, tone3_17811, z_18992, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); })); t35704->put(NM(762), ({ const Value t35708 = get(o_18993, NM(762), SITE(22910)); !truthy(t35708) ? t35708 : f2048(TX(1330), undefined, tone3_17811, z_18992, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); })); t35704->put(NM(764), f2048(({ const Value t35709 = get(o_18993, NM(764), SITE(22911)); truthy(t35709) ? t35709 : TX(462); }), undefined, tone3_17811, z_18992, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742)); t35704->put(NM(204), ({ const Value t35710[] = {({ const Value t35711[] = {line8_17807->v, f2050(get(o_18993, NM(156), SITE(22912)), L2_17771), Value(0.35)}; call(G.mixc_1468, undefined, t35711, uint32_t(3)); }), Value(((0.75 - (0.3 * num(get(L2_17771->v, NM(231), SITE(22913))))) * (1.0 - far6_18998)))}; call(G.css_1467, undefined, t35710, uint32_t(2)); })); t35704->put(NM(30), Value(0.75)); Value{t35704}; })); });
if (truthy(({ const Value t35713 = WX_17772->v; !truthy(t35713) ? t35713 : Value(less(get(here3_17742->v, NM(84), SITE(22914)), Value(3.0), 0)); }))) {
(void)({ const Value t35714 = WX_17772->v; ({ const Value t35715[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), x_18994, y_18996, Value(m3_18995), ({ const Value t35716 = get(o_18993, NM(96), SITE(22915)); truthy(t35716) ? t35716 : Value(1.0); }), X_18991, B13_18999}; invoke(t35714, NM(773), SITE(22916), t35715, uint32_t(7)); }); });
}
return undefined;
}
Value w2047(const Call& c) { (void)c; Box* note2_17816 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_17715 = c.fn->held_()[3]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_17716 = c.fn->held_()[8]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* WX_17772 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_17717 = c.fn->held_()[21]; Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2047(c[0], c[1], c[2], c[3], note2_17816, c2_17714, PX_17750, box10_17715, right_17749, f3_17735, dz_17727, PY_17751, world_17716, land_17732, tone3_17811, L2_17771, airy2_17809, time_17729, line8_17807, WX_17772, here3_17742, carX_17745, s2_17737, yh_17747, H0_17744, st4_17717, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)); }
// blinkOn 54327
bool f2054(Value p_19051, Box* time_17729) { 
return ({ double t35806 = Jmod(num(time_17729->v), num(p_19051)); (t35806 < (num(p_19051) / 2.0)); });
}
Value w2054(const Call& c) { (void)c; Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2054(c[0], time_17729)); }
// function 54768
Value w2086(const Call& c) { (void)c;   const Value z__19208 = c.fn->held_()[0];   
return z__19208;
}
// function 54845
Value w2096(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36449 = c2_17714->v; invoke(t36449, NM(143), SITE(23309), nullptr, uint32_t(0)); });
}
// bed3 54858
double f2099(double y_19275, double X_19276, Box* PY_17751, Value world_17716, double TZ2_19248, Value a2_19249, Box* yh_17747, Box* H0_17744, Box* f3_17735, Box* dz_17727) { Globals& G = *now_; 
return f2155(Value(({ double t36459 = ({ double t36457 = ((f2100(Value(X_19276), world_17716, a2_19249) - 7.0) + (y_19275 * 1.15)); (t36457 + (1.9 * num(({ const Value t36456[] = {get(world_17716, NM(86), SITE(23310)), Value(680.0), Value(((X_19276 / 60.0) + (y_19275 * 0.13)))}; call(G.noise_30, undefined, t36456, uint32_t(3)); })))); }); (t36459 + (0.5 * num(({ const Value t36458[] = {get(world_17716, NM(86), SITE(23311)), Value((684.0 + y_19275)), Value((X_19276 / 11.0))}; call(G.noise_30, undefined, t36458, uint32_t(3)); })))); })), Value(TZ2_19248), yh_17747, H0_17744, f3_17735, dz_17727);
}
// climb 55352
double f2138(double z_19548, Box* PY_17751, Value world_17716, Value X3_19542, Value H02_19543, Box* PX_17750, Value X_19540, Box* yh_17747, Box* H0_17744, Box* f3_17735, Box* dz_17727, Box* carX_17745, Box* s2_17737) { 
return ({ double t37227 = ({ double t37225 = f2155(({ const Value t37223 = world_17716; ({ const Value t37224[] = {X3_19542}; invoke(t37223, NM(344), SITE(23806), t37224, uint32_t(1)); }); }), Value(z_19548), yh_17747, H0_17744, f3_17735, dz_17727); (t37225 - f2155(H02_19543, Value(z_19548), yh_17747, H0_17744, f3_17735, dz_17727)); }); std::atan2(t37227, ({ Value t37226 = f2154(X3_19542, Value(z_19548), carX_17745, s2_17737, f3_17735, dz_17727); (num(t37226) - num(f2154(X_19540, Value(z_19548), carX_17745, s2_17737, f3_17735, dz_17727))); })); });
}
// function 55874
Value w2277(const Call& c) { (void)c;     Value q2_20303 = c[0]; 
return get(q2_20303, NM(18), SITE(24654));
}
// dim10 57389
Value f2296(Value q2_20419, Value css11_20401, Value mixc14_20402, Value K_20395, Value o_20399, Value L2_20403) { 
return ({ const Value t38754[] = {({ const Value t38755[] = {({ const Value t38756 = K_20395; ({ const Value t38757[] = {get(o_20399, NM(88), SITE(24835)), ({ const Value t38758 = L2_20403; ({ const Value t38759[] = {q2_20419}; invoke(t38758, NM(237), SITE(24836), t38759, uint32_t(1)); }); })}; invoke(t38756, NM(256), SITE(24837), t38757, uint32_t(2)); }); }), get(L2_20403, NM(63), SITE(24838)), Value((0.2 + (0.5 * (1.0 - num(get(L2_20403, NM(231), SITE(24839)))))))}; call(mixc14_20402, undefined, t38755, uint32_t(3)); })}; call(css11_20401, undefined, t38754, uint32_t(1)); });
}
Value w2296(const Call& c) { (void)c; const Value css11_20401 = c.fn->held_()[0]; const Value mixc14_20402 = c.fn->held_()[1]; const Value K_20395 = c.fn->held_()[2]; const Value o_20399 = c.fn->held_()[3]; const Value L2_20403 = c.fn->held_()[4]; return Value(f2296(c[0], css11_20401, mixc14_20402, K_20395, o_20399, L2_20403)); }
// joint2 58723
Value f2316(Value name_20500, Value front6_20501, Value tow_20502, Value can5_20503) { Globals& G = *now_; 
const Value t38908 = listOf(get(front6_20501, NM(415), SITE(24946))); Value x_20504 = element(t38908, 0.0); Value t_20505 = ({ Obj* t38909 = object(5); copyInto(t38909, tow_20502); t38909->put(NM(512), Value((num(get(tow_20502, NM(512), SITE(24947))) - num(x_20504)))); t38909->put(NM(513), Value((num(get(tow_20502, NM(513), SITE(24948))) - num(x_20504)))); t38909->put(NM(30), ({ const Value t38910 = get(tow_20502, NM(30), SITE(24949)); ({ const Value t38911[] = {Value(function(w2317, "", 1, {x_20504}, 2))}; invoke(t38910, NM(41), SITE(24950), t38911, uint32_t(1)); }); })); t38909->put(NM(514), listed({Value((num(element(get(tow_20502, NM(514), SITE(24951)), 0.0)) - num(x_20504))), element(get(tow_20502, NM(514), SITE(24952)), 1.0)})); Value{t38909}; });
for (Walk t38912(G.KEYS2_1719); t38912.next();) { Value k_20508 = t38912.now();
if (equal(Value(kindOf(element(t_20505, k_20508))), TX(88))) {
(void)({ const Value t38914 = ({ const Value t38913[] = {element(t_20505, k_20508), Value((-num(x_20504)))}; call(G.slide_1718, undefined, t38913, uint32_t(2)); }); put(t_20505, k_20508, t38914); t38914; });
}
}
(void)({ const Value t38915[] = {front6_20501}; call(G.ready5_1720, undefined, t38915, uint32_t(1)); });
(void)({ const Value t38916[] = {t_20505}; call(G.ready5_1720, undefined, t38916, uint32_t(1)); });
(void)({ const Value t38918 = G.JOINT_603; const Value t38919 = name_20500; Value t38917 = element(t38918, t38919); if (!truthy(t38917)) { t38917 = Value(function(w2318, "", 0, {front6_20501, t_20505}, 2)); put(t38918, t38919, t38917); } t38917; });
if (truthy(can5_20503)) {
(void)({ const Value t38921 = G.CAN_632; const Value t38922 = name_20500; Value t38920 = element(t38921, t38922); if (!truthy(t38920)) { t38920 = can5_20503; put(t38921, t38922, t38920); } t38920; });
}
return undefined;
}
// function 69346
Value w2608(const Call& c) { (void)c;   const Value w_22557 = c.fn->held_()[0]; const double H6_22595 = num(c.fn->held_()[1]);  Value __22596 = c[0]; Value e_22597 = c[1]; 
return listed({listed({Value((num(w_22557) * (0.04 + (0.185 * num(e_22597))))), Value((H6_22595 + 0.3))}), listed({Value((num(w_22557) * (0.04 + (0.185 * num(e_22597))))), Value((H6_22595 + (truthy(Jmod(num(e_22597), 2.0)) ? 1.9 : 1.6)))})});
}
// paddies 69755
Value f2617(Value K_22634, Value n3_22635, Value z_22636, Value i0_22637, Value N8_22638, Value x02_22639, Value dx_22640, Value SP_22641, Value Y_22642) { Globals& G = *now_; 
const Value t43378 = K_22634; needObject(t43378); Value c2_22643 = get(t43378, NM(110), SITE(27704)); Value L2_22644 = get(t43378, NM(154), SITE(27705)); Value css11_22645 = get(t43378, NM(198), SITE(27706)); Value mixc14_22646 = get(t43378, NM(199), SITE(27707)); Value world_22647 = get(t43378, NM(101), SITE(27708)); Value land_22648 = get(t43378, NM(63), SITE(27709)); Value PX_22649 = get(t43378, NM(268), SITE(27710)); Value PY_22650 = get(t43378, NM(269), SITE(27711)); Value tone3_22651 = get(t43378, NM(256), SITE(27712)); Value W8_22652 = element(G.PLOT_2108, z_22636); Value z2_22653 = ({ Value t43379 = G.ROWS4_2072; element(t43379, add(n3_22635, Value(1.0))); }); Value sd_22654 = get(world_22647, NM(86), SITE(27713)); Value d0_22655 = ({ const Value t43380[] = {K_22634}; call(G.dayOf_2076, undefined, t43380, uint32_t(1)); }); double dx2_22656 = ({ double t43381 = (num(get(K_22634, NM(1447), SITE(27714))) * num(z2_22653)); (t43381 / num(get(K_22634, NM(166), SITE(27715)))); }); Value bunds_22659 = Value(array()); Value row7_22660 = Value(object()); double m3_22661 = ({ Value t43382 = get(K_22634, NM(166), SITE(27716)); (num(t43382) / num(add(z2_22653, get(K_22634, NM(257), SITE(27717))))); });
{ Box* i_22667 = box(Value((std::floor(((num(i0_22637) * num(dx_22640)) / num(W8_22652))) - 1.0))); double b_22668 = (std::ceil(((num(add(i0_22637, N8_22638)) * num(dx_22640)) / num(W8_22652))) + 1.0);
for (bool t43383 = false;; t43383 = true) { if (t43383) { i_22667 = box(i_22667->v); (i_22667->v = Value((num(i_22667->v) + 1.0)));
 } if (!less(i_22667->v, Value(b_22668), 2)) break;
{
double X_22670 = (num(({ Value t43384 = i_22667->v; add(t43384, Value((0.22 * num(f2620(9.0, sd_22654, i_22667, n3_22635))))); })) * num(W8_22652)); double xb_22671 = (num(({ Value t43386 = add(i_22667->v, Value(1.0)); add(t43386, Value((0.22 * num(({ const Value t43385[] = {sd_22654, Value(1409.0), add(i_22667->v, Value(1.0)), n3_22635}; call(G.hash_29, undefined, t43385, uint32_t(4)); }))))); })) * num(W8_22652));
if (((less(({ const Value t43387 = world_22647; ({ const Value t43388[] = {Value(((X_22670 + xb_22671) / 2.0)), Value(function(w2621, "", 1, {}, 2))}; invoke(t43387, NM(274), SITE(27718), t43388, uint32_t(2)); }); }), Value(0.75), 0) || less(f2620(0.0, sd_22654, i_22667, n3_22635), Value(0.93), 1)) || less(({ const Value t43389 = land_22648; ({ const Value t43390[] = {Value(X_22670), z_22636}; invoke(t43389, NM(278), SITE(27719), t43390, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_22672 = ({ const Value t43391[] = {Value(X_22670), z_22636}; call(PX_22649, undefined, t43391, uint32_t(2)); }); Value r12_22673 = ({ const Value t43392[] = {Value(xb_22671), z_22636}; call(PX_22649, undefined, t43392, uint32_t(2)); }); Value l2_22674 = ({ const Value t43393[] = {Value(X_22670), z2_22653}; call(PX_22649, undefined, t43393, uint32_t(2)); }); Value r22_22675 = ({ const Value t43394[] = {Value(xb_22671), z2_22653}; call(PX_22649, undefined, t43394, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_22673), num(r22_22675))), get(get(K_22634, NM(212), SITE(27720)), NM(0), SITE(27721)), 0) || less(Value(Jmin(num(l1_22672), num(l2_22674))), get(K_22634, NM(272), SITE(27722)), 1))) {
continue;
}
Value ya_22676 = f2618(X_22670, dx_22640, i0_22637, N8_22638, Y_22642); Value yb_22677 = f2618(xb_22671, dx_22640, i0_22637, N8_22638, Y_22642); Value yc_22678 = f2619(X_22670, PY_22650, land_22648, n3_22635, K_22634, dx2_22656, z2_22653); Value yd_22679 = f2619(xb_22671, PY_22650, land_22648, n3_22635, K_22634, dx2_22656, z2_22653);
if ((less(yc_22678, add(ya_22676, Value(0.8)), 0) && less(yd_22679, add(yb_22677, Value(0.8)), 0))) {
continue;
}
const Value t43395 = listOf(f2616(add(d0_22655, Value(((num(f2620(1.0, sd_22654, i_22667, n3_22635)) - 0.5) * 34.0))), undefined)); Value k_22680 = element(t43395, 0.0); Value u_22681 = element(t43395, 1.0);
bool wet6_22684 = ((equal(k_22680, TX(47)) || equal(k_22680, TX(13))) || ((equal(k_22680, TX(1968)) && less(get(get(K_22634, NM(102), SITE(27723)), NM(468), SITE(27724)), Value(0.4), 1)) && less(f2620(2.0, sd_22654, i_22667, n3_22635), Value(0.6), 0)));
(void)f2623(0.0, 1.0, 0.0, 1.0, c2_22643, l1_22672, r12_22673, l2_22674, r22_22675, ya_22676, yb_22677, yc_22678, yd_22679);
if (wet6_22684) {
{
(void)({ const Value t43397 = ({ const Value t43396[] = {K_22634}; call(G.sheen_2107, undefined, t43396, uint32_t(1)); }); set(c2_22643, NM(49), t43397, SITE(27725)); t43397; });
(void)({ const Value t43398[] = {Value(function(w2624, "", 0, {c2_22643}, 2))}; call(G.plain_321, undefined, t43398, uint32_t(1)); });
if (equal(k_22680, TX(13))) {
{
(void)({ const Value t43403 = ({ const Value t43399[] = {({ const Value t43400[] = {z_22636, ({ const Value t43401 = L2_22644; ({ const Value t43402[] = {listed({Value(123.0), Value(145.0), Value(86.0)})}; invoke(t43401, NM(237), SITE(27726), t43402, uint32_t(1)); }); })}; call(tone3_22651, undefined, t43400, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_22681))))}; call(css11_22645, undefined, t43399, uint32_t(2)); }); set(c2_22643, NM(49), t43403, SITE(27727)); t43403; });
(void)({ const Value t43404[] = {Value(function(w2625, "", 0, {c2_22643}, 2))}; call(G.plain_321, undefined, t43404, uint32_t(1)); });
}
}
}
} else {
{
Value q2_22693 = (equal(k_22680, TX(20)) ? ({ const Value t43405[] = {({ const Value t43406[] = {listed({Value(138.0), Value(159.0), Value(95.0)}), listed({Value(103.0), Value(126.0), Value(72.0)}), u_22681}; call(mixc14_22646, undefined, t43406, uint32_t(3)); }), listed({Value(126.0), Value(147.0), Value(87.0)}), Value((num(f2620(3.0, sd_22654, i_22667, n3_22635)) * 0.5))}; call(mixc14_22646, undefined, t43405, uint32_t(3)); }) : (equal(k_22680, TX(1967)) ? ({ const Value t43407[] = {listed({Value(149.0), Value(155.0), Value(92.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t43408[] = {add(u_22681, Value((0.3 * (num(f2620(3.0, sd_22654, i_22667, n3_22635)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_28, undefined, t43408, uint32_t(3)); })}; call(mixc14_22646, undefined, t43407, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t43415 = ({ const Value t43409[] = {({ const Value t43410[] = {z_22636, ({ const Value t43411 = L2_22644; ({ const Value t43412[] = {({ const Value t43413 = K_22634; ({ const Value t43414[] = {q2_22693}; invoke(t43413, NM(326), SITE(27728), t43414, uint32_t(1)); }); })}; invoke(t43411, NM(237), SITE(27729), t43412, uint32_t(1)); }); })}; call(tone3_22651, undefined, t43410, uint32_t(2)); })}; call(css11_22645, undefined, t43409, uint32_t(1)); }); set(c2_22643, NM(49), t43415, SITE(27730)); t43415; });
(void)({ const Value t43416[] = {Value(function(w2626, "", 0, {c2_22643}, 2))}; call(G.plain_321, undefined, t43416, uint32_t(1)); });
}
}
if ((less(z_22636, Value(260.0), 2) && less(get(L2_22644, NM(231), SITE(27731)), Value(0.05), 1))) {
{
Value e1_22694 = ({ const Value t43417[] = {Value(Jround(({ double t43418 = (num(r22_22675) - num(l2_22674)); (t43418 / (equal(k_22680, TX(20)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp_25, undefined, t43417, uint32_t(3)); }); Value col_22695 = (equal(k_22680, TX(13)) ? ({ const Value t43419 = L2_22644; ({ const Value t43420[] = {listed({Value(102.0), Value(123.0), Value(70.0)})}; invoke(t43419, NM(237), SITE(27732), t43420, uint32_t(1)); }); }) : (equal(k_22680, TX(47)) ? ({ const Value t43421 = L2_22644; ({ const Value t43422[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t43421, NM(237), SITE(27733), t43422, uint32_t(1)); }); }) : (equal(k_22680, TX(1968)) ? ({ const Value t43423 = L2_22644; ({ const Value t43424[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t43423, NM(237), SITE(27734), t43424, uint32_t(1)); }); }) : (equal(k_22680, TX(1967)) ? ({ const Value t43425 = L2_22644; ({ const Value t43426[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t43425, NM(237), SITE(27735), t43426, uint32_t(1)); }); }) : ({ const Value t43427 = L2_22644; ({ const Value t43428[] = {listed({Value(81.0), Value(99.0), Value(56.0)})}; invoke(t43427, NM(237), SITE(27736), t43428, uint32_t(1)); }); }))))); Value key7_22696 = k_22680;
Value G15_22697 = ({ const Value t43430 = row7_22660; const Value t43431 = key7_22696; Value t43429 = element(t43430, t43431); if (!truthy(t43429)) { t43429 = made(SHAPE(438), {col_22695, Value(array())}); put(t43430, t43431, t43429); } t43429; });
{ double e_22698 = 1.0;
for (; less(Value(e_22698), e1_22694, 0); (e_22698 = (e_22698 + 1.0))) {
if ((!equal(k_22680, TX(47)) || (Jmod(e_22698, 4.0) == 0.0))) {
(void)({ const Value t43433 = get(G15_22697, NM(168), SITE(27737)); ({ const Value t43434[] = {listed({f2622((e_22698 / num(e1_22694)), 0.04, l1_22672, r12_22673, l2_22674, r22_22675, ya_22676, yb_22677, yc_22678, yd_22679), f2622(({ double t43435 = (e_22698 / num(e1_22694)); (t43435 + (0.012 * (num(f2620(4.0, sd_22654, i_22667, n3_22635)) - 0.5))); }), 0.97, l1_22672, r12_22673, l2_22674, r22_22675, ya_22676, yb_22677, yc_22678, yd_22679)})}; invoke(t43433, NM(5), SITE(27738), t43434, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t43436 = bunds_22659; ({ const Value t43437[] = {listed({f2622(0.0, 0.0, l1_22672, r12_22673, l2_22674, r22_22675, ya_22676, yb_22677, yc_22678, yd_22679), f2622(0.0, 1.0, l1_22672, r12_22673, l2_22674, r22_22675, ya_22676, yb_22677, yc_22678, yd_22679)}), listed({f2622(0.0, 1.0, l1_22672, r12_22673, l2_22674, r22_22675, ya_22676, yb_22677, yc_22678, yd_22679), f2622(1.0, 1.0, l1_22672, r12_22673, l2_22674, r22_22675, ya_22676, yb_22677, yc_22678, yd_22679)})}; invoke(t43436, NM(5), SITE(27739), t43437, uint32_t(2)); }); });
if ((less(f2620(5.0, sd_22654, i_22667, n3_22635), Value(0.5), 0) && less(z_22636, Value(400.0), 0))) {
(void)({ const Value t43438 = bunds_22659; ({ const Value t43439[] = {listed({f2622(0.0, 0.5, l1_22672, r12_22673, l2_22674, r22_22675, ya_22676, yb_22677, yc_22678, yd_22679), f2622(1.0, (0.46 + (0.1 * num(f2620(6.0, sd_22654, i_22667, n3_22635)))), l1_22672, r12_22673, l2_22674, r22_22675, ya_22676, yb_22677, yc_22678, yd_22679)})}; invoke(t43438, NM(5), SITE(27740), t43439, uint32_t(1)); }); });
}
}
} }
for (Keys t43440(row7_22660); t43440.next();) { Value k_22699 = t43440.now();
{
Value q2_22700 = element(row7_22660, k_22699);
(void)({ const Value t43441 = c2_22643; invoke(t43441, NM(141), SITE(27741), nullptr, uint32_t(0)); });
for (Walk t43442(get(q2_22700, NM(168), SITE(27742))); t43442.next();) { const Value t43443 = listOf(t43442.now()); Value a2_22701 = element(t43443, 0.0); Value b_22702 = element(t43443, 1.0);
{
(void)({ const Value t43444 = c2_22643; ({ const Value t43445[] = {element(a2_22701, 0.0), element(a2_22701, 1.0)}; invoke(t43444, NM(148), SITE(27743), t43445, uint32_t(2)); }); });
(void)({ const Value t43446 = c2_22643; ({ const Value t43447[] = {element(b_22702, 0.0), element(b_22702, 1.0)}; invoke(t43446, NM(147), SITE(27744), t43447, uint32_t(2)); }); });
}
}
if (equal(k_22699, TX(13))) {
(void)({ const Value t43448 = c2_22643; ({ const Value t43449[] = {listed({Value(1.4), Value(2.6)})}; invoke(t43448, NM(1105), SITE(27745), t43449, uint32_t(1)); }); });
}
(void)({ const Value t43451 = ({ const Value t43450[] = {get(q2_22700, NM(156), SITE(27746)), Value((equal(k_22699, TX(13)) ? 0.8 : 0.3))}; call(css11_22645, undefined, t43450, uint32_t(2)); }); set(c2_22643, NM(140), t43451, SITE(27747)); t43451; });
(void)({ const double t43452 = (equal(k_22699, TX(13)) ? 1.1 : 0.7); set(c2_22643, NM(144), Value(t43452), SITE(27748)); t43452; });
(void)({ const Value t43453 = c2_22643; invoke(t43453, NM(145), SITE(27749), nullptr, uint32_t(0)); });
(void)({ const Value t43454 = c2_22643; ({ const Value t43455[] = {Value(array())}; invoke(t43454, NM(1105), SITE(27750), t43455, uint32_t(1)); }); });
}
}
(void)({ const Value t43456 = c2_22643; invoke(t43456, NM(141), SITE(27751), nullptr, uint32_t(0)); });
for (Walk t43457(bunds_22659); t43457.next();) { const Value t43458 = listOf(t43457.now()); Value a2_22703 = element(t43458, 0.0); Value b_22704 = element(t43458, 1.0);
{
(void)({ const Value t43459 = c2_22643; ({ const Value t43460[] = {element(a2_22703, 0.0), element(a2_22703, 1.0)}; invoke(t43459, NM(148), SITE(27752), t43460, uint32_t(2)); }); });
(void)({ const Value t43461 = c2_22643; ({ const Value t43462[] = {element(b_22704, 0.0), element(b_22704, 1.0)}; invoke(t43461, NM(147), SITE(27753), t43462, uint32_t(2)); }); });
}
}
Value w_22662 = ({ const Value t43463[] = {Value((0.34 * m3_22661)), Value(0.8), Value(2.6)}; call(G.clamp_25, undefined, t43463, uint32_t(3)); });
(void)({ const Value t43469 = ({ const Value t43464[] = {({ const Value t43465[] = {({ const Value t43466[] = {z_22636, ({ const Value t43467 = L2_22644; ({ const Value t43468[] = {listed({Value(116.0), Value(123.0), Value(78.0)})}; invoke(t43467, NM(237), SITE(27754), t43468, uint32_t(1)); }); })}; call(tone3_22651, undefined, t43466, uint32_t(2)); }), get(L2_22644, NM(63), SITE(27755)), Value(0.25)}; call(mixc14_22646, undefined, t43465, uint32_t(3)); }), Value(0.95)}; call(css11_22645, undefined, t43464, uint32_t(2)); }); set(c2_22643, NM(140), t43469, SITE(27756)); t43469; });
(void)({ const Value t43470 = w_22662; set(c2_22643, NM(144), t43470, SITE(27757)); t43470; });
(void)({ const Value t43471 = c2_22643; invoke(t43471, NM(145), SITE(27758), nullptr, uint32_t(0)); });
if (less(z_22636, Value(200.0), 0)) {
{
(void)({ const Value t43473 = ({ const Value t43472[] = {get(K_22634, NM(204), SITE(27759)), Value(0.22)}; call(css11_22645, undefined, t43472, uint32_t(2)); }); set(c2_22643, NM(140), t43473, SITE(27760)); t43473; });
(void)({ const double t43474 = 0.7; set(c2_22643, NM(144), Value(t43474), SITE(27761)); t43474; });
(void)({ const Value t43475 = c2_22643; invoke(t43475, NM(145), SITE(27762), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 72678
Value w2743(const Call& c) { Globals& G = *now_; (void)c;   const double h4_23798 = num(c.fn->held_()[0]); const double D9_23800 = num(c.fn->held_()[1]);  Value __23801 = c[0]; Value e_23802 = c[1]; 
return listed({listed({Value((((-h4_23798) + 2.0) + ((num(e_23802) * (G.STOPS_2171 - 4.0)) / 8.0))), Value((D9_23800 + 1.2))}), listed({Value((((-h4_23798) + 2.0) + ((num(e_23802) * (G.STOPS_2171 - 4.0)) / 8.0))), Value(((D9_23800 + 5.9) + (std::sin(((num(e_23802) / 8.0) * M_PI)) * 1.0)))})});
}
// shophouse 76778
Value f2796(Value K_24226, Value i_24227, Value X_24228, Value m3_24229) { Globals& G = *now_; 
Value sd_24230 = get(get(K_24226, NM(101), SITE(29605)), NM(86), SITE(29606)); double G15_24231 = 4.4; double b_24232 = std::floor((num(i_24227) / 5.0)); Value P14_24235 = ({ const Value t46799[] = {K_24226, ({ const Value t46800 = K_24226; ({ const Value t46801[] = {X_24228, Value(60.0)}; invoke(t46800, NM(268), SITE(29607), t46801, uint32_t(2)); }); }), add(({ const Value t46802 = K_24226; ({ const Value t46803[] = {({ const Value t46804 = get(K_24226, NM(101), SITE(29608)); ({ const Value t46805[] = {add(X_24228, Value(2.0))}; invoke(t46804, NM(344), SITE(29609), t46805, uint32_t(1)); }); }), Value(60.0)}; invoke(t46802, NM(269), SITE(29610), t46803, uint32_t(2)); }); }), Value(2.0)), m3_24229, ({ const Value t46806 = K_24226; ({ const Value t46807[] = {get(K_24226, NM(204), SITE(29611)), Value(0.7)}; invoke(t46806, NM(198), SITE(29612), t46807, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t46799, uint32_t(5)); }); Value mat5_24236 = ({ const Value t46808[] = {K_24226}; call(G.near6_2075, undefined, t46808, uint32_t(1)); }); const Value t46809 = K_24226; needObject(t46809); Value L2_24237 = get(t46809, NM(154), SITE(29613)); double fl_24238 = (2.0 + double(i32((num(f2797(1.0, sd_24230, b_24232)) * 2.6)) | i32(0.0))); bool old3_24239 = less(f2797(2.0, sd_24230, b_24232), Value(0.5), 0); double h4_24240 = 3.4; double top2_24241 = (3.9 + ((fl_24238 - 1.0) * h4_24240)); Value wall4_24242 = ({ const Value t46810[] = {(less(f2798(1.0, sd_24230, i_24227), Value(0.8), 0) ? ({ Value t46811 = (old3_24239 ? listed({listed({Value(226.0), Value(190.0), Value(104.0)}), listed({Value(220.0), Value(204.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(110.0)})}) : listed({listed({Value(214.0), Value(210.0), Value(196.0)}), listed({Value(196.0), Value(206.0), Value(204.0)}), listed({Value(222.0), Value(196.0), Value(176.0)})})); element(t46811, double(i32((num(f2797(3.0, sd_24230, b_24232)) * 3.0)) | i32(0.0))); }) : ({ Value t46812 = G.WASH_2118; element(t46812, double(i32((num(f2798(2.0, sd_24230, i_24227)) * 8.0)) | i32(0.0))); }))}; call(mat5_24236, undefined, t46810, uint32_t(1)); }); Value trim_24243 = ({ const Value t46813[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; call(mat5_24236, undefined, t46813, uint32_t(1)); }); Value t_24244 = get(K_24226, NM(82), SITE(29614)); bool open10_24245 = (less(t_24244, add(Value(5.6), f2798(3.0, sd_24230, i_24227)), 1) && less(t_24244, Value((20.4 + (2.4 * num(f2798(4.0, sd_24230, i_24227))))), 0)); Value dark4_24246 = ({ const Value t46814[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; call(mat5_24236, undefined, t46814, uint32_t(1)); }); bool big3_24247 = less(m3_24229, Value(5.0), 1);
(void)({ const Value t46815 = P14_24235; ({ const Value t46816[] = {Value(0.0), Value(0.0), Value(G15_24231), Value(top2_24241), wall4_24242}; invoke(t46815, NM(212), SITE(29615), t46816, uint32_t(5)); }); });
if (old3_24239) {
{
(void)({ const Value t46817 = P14_24235; ({ const Value t46818[] = {listed({listed({Value((-0.2)), Value(top2_24241)}), listed({Value(0.1), Value((top2_24241 + 1.7))}), listed({Value((G15_24231 - 0.1)), Value((top2_24241 + 1.7))}), listed({Value((G15_24231 + 0.2)), Value(top2_24241)})}), ({ const Value t46819[] = {listed({Value(166.0), Value(92.0), Value(66.0)})}; call(mat5_24236, undefined, t46819, uint32_t(1)); })}; invoke(t46817, NM(211), SITE(29616), t46818, uint32_t(2)); }); });
(void)({ const Value t46820 = P14_24235; ({ const Value t46821[] = {Value((-0.1)), Value((top2_24241 - 0.2)), Value((G15_24231 + 0.2)), Value(0.26), trim_24243}; invoke(t46820, NM(212), SITE(29617), t46821, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t46822 = P14_24235; ({ const Value t46823[] = {Value((-0.05)), Value((top2_24241 - 0.1)), Value((G15_24231 + 0.1)), Value(0.9), trim_24243}; invoke(t46822, NM(212), SITE(29618), t46823, uint32_t(5)); }); });
if (less(f2798(5.0, sd_24230, i_24227), Value(0.4), 0)) {
{
(void)({ const Value t46824 = P14_24235; ({ const Value t46825[] = {Value(0.7), Value((top2_24241 + 0.8)), Value(2.4), Value(2.0), wall4_24242}; invoke(t46824, NM(212), SITE(29619), t46825, uint32_t(5)); }); });
(void)({ const Value t46826 = P14_24235; ({ const Value t46827[] = {listed({listed({Value(0.3), Value((top2_24241 + 2.7))}), listed({Value(0.3), Value((top2_24241 + 2.95))}), listed({Value(3.6), Value((top2_24241 + 3.3))}), listed({Value(3.6), Value((top2_24241 + 3.05))})}), ({ const Value t46828[] = {({ Value t46829 = G.TIN2_2116; element(t46829, double(i32((num(f2798(6.0, sd_24230, i_24227)) * 5.0)) | i32(0.0))); })}; call(mat5_24236, undefined, t46828, uint32_t(1)); })}; invoke(t46826, NM(211), SITE(29620), t46827, uint32_t(2)); }); });
}
} else {
if (less(f2798(5.0, sd_24230, i_24227), Value(0.7), 0)) {
{
(void)({ const Value t46830 = P14_24235; ({ const Value t46831[] = {Value(2.9), Value((top2_24241 + 1.8)), Value(0.55), ({ const Value t46832[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_24236, undefined, t46832, uint32_t(1)); })}; invoke(t46830, NM(215), SITE(29621), t46831, uint32_t(4)); }); });
(void)({ const Value t46833 = P14_24235; ({ const Value t46834[] = {Value(2.35), Value((top2_24241 + 0.8)), Value(1.1), Value(1.0), ({ const Value t46835[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_24236, undefined, t46835, uint32_t(1)); })}; invoke(t46833, NM(212), SITE(29622), t46834, uint32_t(5)); }); });
}
}
}
}
}
{ double f3_24250 = 1.0;
for (; (f3_24250 < fl_24238); (f3_24250 = (f3_24250 + 1.0))) {
{
double y_24251 = (3.9 + ((f3_24250 - 1.0) * h4_24240));
if (old3_24239) {
{
for (Walk t46837(listed({Value(0.5), Value(2.5)})); t46837.next();) { Value a2_24252 = t46837.now();
{
(void)({ const Value t46838 = P14_24235; ({ const Value t46839[] = {listed({listed({a2_24252, Value((y_24251 + 0.5))}), listed({a2_24252, Value((y_24251 + 1.9))}), listed({a2_24252, Value((y_24251 + 2.5)), add(a2_24252, Value(0.7)), Value((y_24251 + 2.5))}), listed({add(a2_24252, Value(1.4)), Value((y_24251 + 2.5)), add(a2_24252, Value(1.4)), Value((y_24251 + 1.9))}), listed({add(a2_24252, Value(1.4)), Value((y_24251 + 0.5))})}), ({ const Value t46840[] = {K_24226, ({ const Value t46841[] = {i_24227, Value(f3_24250), Value(double(i32(num(a2_24252)) | i32(0.0)))}; call(G.hash_29, undefined, t46841, uint32_t(3)); })}; call(G.pane3_2077, undefined, t46840, uint32_t(2)); })}; invoke(t46838, NM(461), SITE(29623), t46839, uint32_t(2)); }); });
(void)({ const Value t46842 = P14_24235; ({ const Value t46843[] = {Value((num(a2_24252) - 0.34)), Value((y_24251 + 0.5)), Value(0.34), Value(1.5), ({ const Value t46844[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_24236, undefined, t46844, uint32_t(1)); })}; invoke(t46842, NM(212), SITE(29624), t46843, uint32_t(5)); }); });
(void)({ const Value t46845 = P14_24235; ({ const Value t46846[] = {add(a2_24252, Value(1.4)), Value((y_24251 + 0.5)), Value(0.34), Value(1.5), ({ const Value t46847[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_24236, undefined, t46847, uint32_t(1)); })}; invoke(t46845, NM(212), SITE(29625), t46846, uint32_t(5)); }); });
}
}
(void)({ const Value t46848 = P14_24235; ({ const Value t46849[] = {Value(0.0), Value((y_24251 - 0.12)), Value(G15_24231), Value(0.22), trim_24243}; invoke(t46848, NM(212), SITE(29626), t46849, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t46850 = P14_24235; ({ const Value t46851[] = {Value(0.35), Value((y_24251 + 0.1)), Value((G15_24231 - 0.7)), Value(2.5), ({ const Value t46852[] = {K_24226, ({ const Value t46853[] = {i_24227, Value(f3_24250), Value(3.0)}; call(G.hash_29, undefined, t46853, uint32_t(3)); })}; call(G.pane3_2077, undefined, t46852, uint32_t(2)); })}; invoke(t46850, NM(212), SITE(29627), t46851, uint32_t(5)); }); });
(void)({ const Value t46854 = P14_24235; ({ const Value t46855[] = {listed({listed({listed({Value(1.6), Value((y_24251 + 0.1))}), listed({Value(1.6), Value((y_24251 + 2.6))})}), listed({listed({Value(2.9), Value((y_24251 + 0.1))}), listed({Value(2.9), Value((y_24251 + 2.6))})})}), dark4_24246, Value(1.0)}; invoke(t46854, NM(213), SITE(29628), t46855, uint32_t(3)); }); });
(void)({ const Value t46856 = P14_24235; ({ const Value t46857[] = {Value((-0.02)), Value((y_24251 - 0.15)), Value((G15_24231 + 0.04)), Value(0.25), trim_24243}; invoke(t46856, NM(212), SITE(29629), t46857, uint32_t(5)); }); });
Value l_24253 = listed({listed({listed({Value(0.0), Value((y_24251 + 1.0))}), listed({Value(G15_24231), Value((y_24251 + 1.0))})})});
if (big3_24247) {
{ double e_24254 = 0.0;
for (; (e_24254 < 8.0); (e_24254 = (e_24254 + 1.0))) {
(void)({ const Value t46859 = l_24253; ({ const Value t46860[] = {listed({listed({Value((0.2 + (e_24254 * 0.57))), Value((y_24251 + 0.1))}), listed({Value((0.2 + (e_24254 * 0.57))), Value((y_24251 + 1.0))})})}; invoke(t46859, NM(5), SITE(29630), t46860, uint32_t(1)); }); });
} }
}
(void)({ const Value t46861 = P14_24235; ({ const Value t46862[] = {l_24253, (less(f2798(7.0, sd_24230, i_24227), Value(0.5), 0) ? trim_24243 : dark4_24246), Value(0.9)}; invoke(t46861, NM(213), SITE(29631), t46862, uint32_t(3)); }); });
if (less(f2798((8.0 + f3_24250), sd_24230, i_24227), Value(0.4), 0)) {
(void)({ Value t46863 = made(SHAPE(446), {K_24226, P14_24235, mat5_24236, i_24227}); f2592(t46863, 2.0, (y_24251 + 2.2), 2.4, 4.0, G.CLOTHS_2041, 0.7); });
}
}
}
if (less(f2798((14.0 + f3_24250), sd_24230, i_24227), Value(0.35), 0)) {
(void)({ const Value t46864 = P14_24235; ({ const Value t46865[] = {Value((G15_24231 - 0.95)), Value((y_24251 + 0.2)), Value(0.75), Value(0.5), ({ const Value t46866[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; call(mat5_24236, undefined, t46866, uint32_t(1)); })}; invoke(t46864, NM(212), SITE(29632), t46865, uint32_t(5)); }); });
}
}
} }
if (open10_24245) {
{
(void)({ const Value t46867 = P14_24235; ({ const Value t46868[] = {Value(0.2), Value(0.05), Value((G15_24231 - 0.4)), Value(2.9), ({ const Value t46869 = K_24226; ({ const Value t46870[] = {({ const Value t46871 = K_24226; ({ const Value t46872[] = {({ const Value t46873 = L2_24237; ({ const Value t46874[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; invoke(t46873, NM(237), SITE(29633), t46874, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(156.0)}), Value((0.72 * num(get(L2_24237, NM(189), SITE(29634)))))}; invoke(t46871, NM(199), SITE(29635), t46872, uint32_t(3)); }); })}; invoke(t46869, NM(198), SITE(29636), t46870, uint32_t(1)); }); })}; invoke(t46867, NM(212), SITE(29637), t46868, uint32_t(5)); }); });
double g_24255 = double(i32((num(f2798(20.0, sd_24230, i_24227)) * 3.0)) | i32(0.0));
{ double e_24256 = 0.0;
for (; (e_24256 < 5.0); (e_24256 = (e_24256 + 1.0))) {
if ((g_24255 == 0.0)) {
(void)({ const Value t46876 = P14_24235; ({ const Value t46877[] = {Value((0.4 + (e_24256 * 0.74))), Value(0.1), Value(0.6), Value((0.6 + (1.1 * num(({ const Value t46878[] = {i_24227, Value(e_24256), Value(5.0)}; call(G.hash_29, undefined, t46878, uint32_t(3)); }))))), ({ const Value t46879[] = {({ Value t46880 = G.FRUITS_2251; element(t46880, Jmod(double(i32(num(add(Value((e_24256 * 3.0)), i_24227))) & i32(63.0)), 7.0)); })}; call(mat5_24236, undefined, t46879, uint32_t(1)); }), Value(false)}; invoke(t46876, NM(212), SITE(29638), t46877, uint32_t(6)); }); });
} else {
if ((g_24255 == 1.0)) {
(void)({ const Value t46881 = P14_24235; ({ const Value t46882[] = {listed({listed({listed({Value((0.5 + (e_24256 * 0.8))), Value(0.4)}), listed({Value((0.5 + (e_24256 * 0.8))), Value(2.2)})})}), ({ const Value t46883[] = {({ Value t46884 = G.CLOTHS_2041; element(t46884, Jmod(double(i32(num(add(Value((e_24256 * 2.0)), i_24227))) & i32(63.0)), 10.0)); })}; call(mat5_24236, undefined, t46883, uint32_t(1)); }), Value((0.34 * num(m3_24229)))}; invoke(t46881, NM(213), SITE(29639), t46882, uint32_t(3)); }); });
} else {
if ((e_24256 < 3.0)) {
{
(void)({ const Value t46885 = P14_24235; ({ const Value t46886[] = {Value((0.6 + (e_24256 * 1.2))), Value(0.1), Value(0.8), Value(0.9), ({ const Value t46887[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_24236, undefined, t46887, uint32_t(1)); }), Value(false)}; invoke(t46885, NM(212), SITE(29640), t46886, uint32_t(6)); }); });
}
}
}
}
} }
if (less(f2798(21.0, sd_24230, i_24227), Value(0.6), 0)) {
(void)({ const Value t46888 = K_24226; ({ const Value t46889[] = {({ Value t46890 = add(X_24228, Value(1.2)); add(t46890, Value((2.0 * num(f2798(22.0, sd_24230, i_24227))))); }), Value(60.0), ({ Obj* t46891 = object(3); copyInto(t46891, ({ const Value t46892 = K_24226; ({ const Value t46893[] = {Value(double(i32(num(i_24227)) & i32(4095.0)))}; invoke(t46892, NM(330), SITE(29641), t46893, uint32_t(1)); }); })); t46891->put(NM(95), (less(f2798(23.0, sd_24230, i_24227), Value(0.5), 0) ? TX(856) : TX(51))); t46891->put(NM(96), Value((less(f2798(24.0, sd_24230, i_24227), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t46891}; })}; invoke(t46888, NM(107), SITE(29642), t46889, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t46894 = P14_24235; ({ const Value t46895[] = {Value(0.2), Value(0.05), Value((G15_24231 - 0.4)), Value(2.9), ({ const Value t46896[] = {listed({Value(148.0), Value(154.0), Value(156.0)})}; call(mat5_24236, undefined, t46896, uint32_t(1)); })}; invoke(t46894, NM(212), SITE(29643), t46895, uint32_t(5)); }); });
if (big3_24247) {
(void)({ const Value t46897 = P14_24235; ({ const Value t46898[] = {({ const Value t46899 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)}); ({ const Value t46900[] = {Value(function(w2799, "", 1, {Value(G15_24231)}, 2))}; invoke(t46899, NM(41), SITE(29644), t46900, uint32_t(1)); }); }), ({ const Value t46901 = K_24226; ({ const Value t46902[] = {G.BLACK10_2039, Value(0.2)}; invoke(t46901, NM(198), SITE(29645), t46902, uint32_t(2)); }); }), Value(0.6)}; invoke(t46897, NM(213), SITE(29646), t46898, uint32_t(3)); }); });
}
}
}
if (less(f2798(25.0, sd_24230, i_24227), Value(0.82), 0)) {
{
Value w_24258 = ({ Value t46903 = G.KHMER_2260; element(t46903, Jmod((Jmod((num(i_24227) * 3.0), 10.0) + 10.0), 10.0)); }); Value q22_24259 = ({ Value t46904 = G.TILE3_2252; element(t46904, double(i32((num(f2798(26.0, sd_24230, i_24227)) * 5.0)) | i32(0.0))); });
(void)({ const Value t46905 = P14_24235; ({ const Value t46906[] = {Value(0.1), Value(3.02), Value((G15_24231 - 0.2)), Value(1.24), ({ const Value t46907[] = {q22_24259}; call(mat5_24236, undefined, t46907, uint32_t(1)); })}; invoke(t46905, NM(212), SITE(29647), t46906, uint32_t(5)); }); });
(void)({ const Value t46908 = P14_24235; ({ const Value t46909[] = {element(w_24258, 0.0), Value((G15_24231 / 2.0)), Value(3.62), Value(0.56), ({ const Value t46910 = K_24226; ({ const Value t46911[] = {({ const Value t46912 = K_24226; ({ const Value t46913[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), listed({Value(255.0), Value(240.0), Value(190.0)}), get(L2_24237, NM(189), SITE(29648))}; invoke(t46912, NM(199), SITE(29649), t46913, uint32_t(3)); }); }), Value(0.97)}; invoke(t46910, NM(198), SITE(29650), t46911, uint32_t(2)); }); })}; invoke(t46908, NM(60), SITE(29651), t46909, uint32_t(5)); }); });
if (less(m3_24229, Value(5.0), 1)) {
(void)({ const Value t46914 = P14_24235; ({ const Value t46915[] = {element(w_24258, 1.0), Value((G15_24231 / 2.0)), Value(3.14), Value(0.3), ({ const Value t46916 = K_24226; ({ const Value t46917[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), Value(0.9)}; invoke(t46916, NM(198), SITE(29652), t46917, uint32_t(2)); }); })}; invoke(t46914, NM(60), SITE(29653), t46915, uint32_t(5)); }); });
}
if ((less(f2798(27.0, sd_24230, i_24227), Value(0.4), 0) && less(get(L2_24237, NM(189), SITE(29654)), Value(0.02), 1))) {
(void)({ const Value t46918[] = {K_24226, P14_24235, listed({listed({listed({Value(0.1), Value(3.02)}), listed({Value((G15_24231 - 0.1)), Value(3.02)}), listed({Value((G15_24231 - 0.1)), Value(4.26)}), listed({Value(0.1), Value(4.26)}), listed({Value(0.1), Value(3.02)})})}), ({ Value t46920 = G.NEON3_2073; element(t46920, ({ Value t46919 = G.COLS3_2074; element(t46919, double(i32((num(f2798(28.0, sd_24230, i_24227)) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value((open10_24245 ? 1.0 : 0.2))}; call(G.tube4_2080, undefined, t46918, uint32_t(6)); });
}
}
}
if (less(f2798(29.0, sd_24230, i_24227), Value(0.5), 0)) {
(void)({ const Value t46921 = P14_24235; ({ const Value t46922[] = {listed({listed({Value((-0.1)), Value(2.95)}), listed({Value((-0.2)), Value(2.3)}), listed({Value((G15_24231 + 0.2)), Value(2.3)}), listed({Value((G15_24231 + 0.1)), Value(2.95)})}), ({ const Value t46923[] = {({ Value t46924 = listed({listed({Value(62.0), Value(118.0), Value(90.0)}), listed({Value(206.0), Value(84.0), Value(62.0)}), listed({Value(62.0), Value(110.0), Value(160.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t46924, double(i32((num(f2798(30.0, sd_24230, i_24227)) * 4.0)) | i32(0.0))); })}; call(mat5_24236, undefined, t46923, uint32_t(1)); })}; invoke(t46921, NM(211), SITE(29655), t46922, uint32_t(2)); }); });
}
if ((old3_24239 && less(f2798(31.0, sd_24230, i_24227), Value(0.3), 0))) {
(void)({ const Value t46925 = P14_24235; ({ const Value t46926[] = {({ const Value t46927[] = {Value(double(i32(num(i_24227)) & i32(255.0))), Value((G15_24231 / 2.0)), Value(0.5), Value(0.8), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2092, undefined, t46927, uint32_t(7)); }), ({ const Value t46928[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(mat5_24236, undefined, t46928, uint32_t(1)); })}; invoke(t46925, NM(211), SITE(29656), t46926, uint32_t(2)); }); });
}
return undefined;
}
// tar2 80011
Value f2840(Value K_24693) { Globals& G = *now_; 
if (truthy(({ const bool t47680 = !truthy(({ const Value t47679[] = {K_24693, TX(40)}; call(G.either_2339, undefined, t47679, uint32_t(2)); })); t47680 ? Value(t47680) : get(K_24693, NM(106), SITE(30202)); }))) {
return undefined;
}
const Value t47681 = K_24693; needObject(t47681); Value world_24694 = get(t47681, NM(101), SITE(30203)); Value box10_24695 = get(t47681, NM(212), SITE(30204)); Value right_24696 = get(t47681, NM(272), SITE(30205)); Value PX_24697 = get(t47681, NM(268), SITE(30206)); Value f3_24698 = get(t47681, NM(166), SITE(30207)); Value dz_24699 = get(t47681, NM(257), SITE(30208)); Value s2_24700 = get(t47681, NM(64), SITE(30209)); Value z_24701 = add(get(K_24693, NM(1451), SITE(30210)), Value(3.6)); double m3_24702 = (num(f3_24698) / num(add(z_24701, dz_24699))); double G15_24703 = 7.4; double a2_24704 = (std::floor(((num(s2_24700) - (({ Value t47683 = ({ const Value t47682[] = {s2_24700, z_24701}; call(PX_24697, undefined, t47682, uint32_t(2)); }); (num(t47683) - num(get(box10_24695, NM(0), SITE(30211)))); }) / m3_24702)) / G15_24703)) - 1.0); double b_24705 = (std::ceil((num(add(s2_24700, Value(((num(right_24696) - num(({ const Value t47684[] = {s2_24700, z_24701}; call(PX_24697, undefined, t47684, uint32_t(2)); }))) / m3_24702)))) / G15_24703)) + 1.0);
{ Box* i_24706 = box(Value(a2_24704));
for (bool t47685 = false;; t47685 = true) { if (t47685) { i_24706 = box(i_24706->v); (i_24706->v = Value((num(i_24706->v) + 1.0)));
 } if (!less(i_24706->v, Value(b_24705), 2)) break;
{
double X_24707 = (num(i_24706->v) * G15_24703); Value t_24710 = ({ const Value t47686[] = {K_24693, Value(X_24707), Value((X_24707 + 9.0))}; call(G.homeAt_212, undefined, t47686, uint32_t(3)); });
if (((!truthy(t_24710) || !truthy(({ const Value t47687 = K_24693; ({ const Value t47688[] = {Value(X_24707), Value(20.0)}; invoke(t47687, NM(277), SITE(30212), t47688, uint32_t(2)); }); }))) || ({ Value t47691 = f2841(0.0, world_24694, i_24706); less(t47691, Value((equal(get(({ const Value t47689 = world_24694; ({ const Value t47690[] = {Value(X_24707), Value(12.0)}; invoke(t47689, NM(6), SITE(30213), t47690, uint32_t(2)); }); }), NM(355), SITE(30214)), TX(2039)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_24711 = ({ Value t47692 = listed({Value(0.0), TX(198), TX(198), Value(1.0), TX(1943), TX(2040), Value(12.0), TX(1274), TX(2041), TX(2042)}); element(t47692, double(i32((f2842(1.0, i_24706, world_24694) * 10.0)) | i32(0.0))); });
(void)({ const Value t47693[] = {K_24693, made(SHAPE(430), {k_24711, Value(X_24707), Value((less(f2841(2.0, world_24694, i_24706), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t47694 = G.COATS4_2320; element(t47694, double(i32((f2842(3.0, i_24706, world_24694) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_24701, Value(function(w2843, "", 1, {world_24694}, 2))}; call(G.park_2319, undefined, t47693, uint32_t(4)); });
}
} }
return undefined;
}
Value w2840(const Call& c) { (void)c;  return Value(f2840(c[0])); }
// function 83818
Value w2913(const Call& c) { (void)c;   const Value id_25391 = c.fn->held_()[0];  Value q2_25392 = c[0]; 
return Value(equal(get(q2_25392, NM(1), SITE(31260)), id_25391));
}
// t 86575
Value f3076(Value q2_26430, Value K_26412, Value fog_26415, Value z_26414) { 
return ({ const Value t51875 = K_26412; ({ const Value t51876[] = {({ const Value t51877 = K_26412; ({ const Value t51878[] = {({ const Value t51879 = K_26412; ({ const Value t51880[] = {({ const Value t51881 = get(K_26412, NM(154), SITE(32603)); ({ const Value t51882[] = {q2_26430}; invoke(t51881, NM(237), SITE(32604), t51882, uint32_t(1)); }); }), get(get(K_26412, NM(154), SITE(32605)), NM(63), SITE(32606)), Value(0.1)}; invoke(t51879, NM(199), SITE(32607), t51880, uint32_t(3)); }); }), fog_26415, Value((num(z_26414) / 1100.0))}; invoke(t51877, NM(199), SITE(32608), t51878, uint32_t(3)); }); })}; invoke(t51875, NM(198), SITE(32609), t51876, uint32_t(1)); }); });
}
// comet 87306
Value f3160(Value c2_26951, double w_26952) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return undefined;
}
Value el2_26953 = ({ const Value t53056 = G.tails_2633; ({ const Value t53057[] = {TX(1579)}; invoke(t53056, NM(159), SITE(33410), t53057, uint32_t(1)); }); });
if (!truthy(el2_26953)) {
{
(void)(el2_26953 = ({ const Value t53058 = global(NM(31), SITE(33411)); ({ const Value t53059[] = {TX(310)}; invoke(t53058, NM(604), SITE(33412), t53059, uint32_t(1)); }); }));
(void)({ const double t53060 = 300.0; set(el2_26953, NM(51), Value(t53060), SITE(33413)); t53060; });
(void)({ const double t53061 = 110.0; set(el2_26953, NM(344), Value(t53061), SITE(33414)); t53061; });
Value g_26955 = ({ const Value t53062 = el2_26953; ({ const Value t53063[] = {TX(311)}; invoke(t53062, NM(605), SITE(33415), t53063, uint32_t(1)); }); });
Value im_26956 = ({ Value t53065; t53065 = ({ const Value t53066 = g_26955; if (t53066.none()) goto L53064; const Value t53067 = get(t53066, NM(606), SITE(33416)); if (t53067.none()) goto L53064; ({ const Value t53068[] = {Value(300.0), Value(110.0)}; call(t53067, t53066, t53068, uint32_t(2)); }); }); L53064: t53065; });
if (!truthy(({ Value t53070; t53070 = ({ const Value t53071 = im_26956; if (t53071.none()) goto L53069; get(t53071, NM(607), SITE(33417)); }); L53069: t53070; }))) {
return undefined;
}
{ double j_26957 = 0.0;
for (; (j_26957 < 110.0); (j_26957 = (j_26957 + 1.0))) {
{ double i_26958 = 0.0;
for (; (i_26958 < 300.0); (i_26958 = (i_26958 + 1.0))) {
{
double u_26959 = ((i_26958 - 14.0) / 286.0); double v_26960 = (j_26957 - 55.0); double o_26961 = (({ double t53074 = (j_26957 * 300.0); (t53074 + i_26958); }) * 4.0);
Box* R3_26962 = box(Value(0.0)); Box* G15_26963 = box(Value(0.0)); Box* B12_26964 = box(Value(0.0));

if ((u_26959 > 0.0)) {
{
(void)f3161(((-6.0) * u_26959), (1.3 + (8.0 * u_26959)), (0.75 * Jpow((1.0 - u_26959), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_26960, u_26959, R3_26962, G15_26963, B12_26964);
(void)f3161(((9.0 * u_26959) + ((24.0 * u_26959) * u_26959)), (1.8 + (21.0 * u_26959)), (0.62 * Jpow((1.0 - u_26959), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_26960, u_26959, R3_26962, G15_26963, B12_26964);
}
}
double r_26966 = Jhypot((i_26958 - 14.0), v_26960);
double h5_26967 = ((1.25 * std::exp((-Jpow((r_26966 / 3.2), 2.0)))) + (0.5 * std::exp(((-r_26966) / 7.0))));
(void)(R3_26962->v = add(R3_26962->v, Value((236.0 * h5_26967))));
(void)(G15_26963->v = add(G15_26963->v, Value((248.0 * h5_26967))));
(void)(B12_26964->v = add(B12_26964->v, Value((255.0 * h5_26967))));
double a2_26968 = Jmin(1.0, (({ Value t53075 = R3_26962->v; Value t53076 = G15_26963->v; Jmax(Jmax(num(t53075), num(t53076)), num(B12_26964->v)); }) / 255.0));
(void)({ Value t53078 = get(im_26956, NM(607), SITE(33418)); ({ const double t53077 = (truthy(a2_26968) ? (num(R3_26962->v) / a2_26968) : 0.0); put(t53078, Value(o_26961), Value(t53077)); t53077; }); });
(void)({ Value t53080 = get(im_26956, NM(607), SITE(33419)); ({ const double t53079 = (truthy(a2_26968) ? (num(G15_26963->v) / a2_26968) : 0.0); put(t53080, Value((o_26961 + 1.0)), Value(t53079)); t53079; }); });
(void)({ Value t53082 = get(im_26956, NM(607), SITE(33420)); ({ const double t53081 = (truthy(a2_26968) ? (num(B12_26964->v) / a2_26968) : 0.0); put(t53082, Value((o_26961 + 2.0)), Value(t53081)); t53081; }); });
(void)({ const double t53083 = (255.0 * a2_26968); put(get(im_26956, NM(607), SITE(33421)), Value((o_26961 + 3.0)), Value(t53083)); t53083; });
}
} }
} }
(void)({ const Value t53084 = g_26955; ({ const Value t53085[] = {im_26956, Value(0.0), Value(0.0)}; invoke(t53084, NM(608), SITE(33422), t53085, uint32_t(3)); }); });
(void)({ const Value t53086 = G.tails_2633; ({ const Value t53087[] = {TX(1579), el2_26953}; invoke(t53086, NM(162), SITE(33423), t53087, uint32_t(2)); }); });
}
}
(void)({ const bool t53088 = true; set(c2_26951, NM(1136), Value(t53088), SITE(33424)); t53088; });
double h4_26954 = (w_26952 * 0.5);
(void)({ const Value t53089 = c2_26951; ({ const Value t53090[] = {el2_26953, Value((((-w_26952) * 14.0) / 300.0)), Value((((-h4_26954) * 55.0) / 110.0)), Value(w_26952), Value(((h4_26954 * 0.74) / 0.74))}; invoke(t53089, NM(164), SITE(33425), t53090, uint32_t(5)); }); });
return undefined;
}
// function 88200
Value w3202(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_27393 = c.fn->held_()[0]; const double i_27394 = num(c.fn->held_()[1]);   
Value l_27395 = Value(array()); Value u_27396 = ({ const Value t54016[] = {q2_27393, Value(i_27394)}; call(G.role_2654, undefined, t54016, uint32_t(2)); }); double n3_27397 = (equal(u_27396, Value(3.0)) ? 5.0 : (equal(u_27396, Value(4.0)) ? 2.0 : 1.0)); Value a2_27398 = add(element(get(q2_27393, NM(1564), SITE(33940)), i_27394), Value(7.0)); double w_27399 = (({ Value t54017 = element(get(q2_27393, NM(1564), SITE(33941)), (i_27394 + 1.0)); (num(t54017) - num(element(get(q2_27393, NM(1564), SITE(33942)), i_27394))); }) - 14.0); double sd_27400 = ((num(({ const Value t54018[] = {q2_27393}; call(G.sum2_2666, undefined, t54018, uint32_t(1)); })) * 10.0) + i_27394);
{ Box* e_27401 = box(Value(0.0));
for (bool t54019 = false;; t54019 = true) { if (t54019) { e_27401 = box(e_27401->v); (e_27401->v = Value((num(e_27401->v) + 1.0)));
 } if (!less(e_27401->v, Value(n3_27397), 0)) break;
{
Value X_27403 = add(a2_27398, Value(((w_27399 * num(({ Value t54020 = add(e_27401->v, Value(0.2)); add(t54020, Value((0.6 * num(f3203(1.0, sd_27400, e_27401))))); }))) / n3_27397)));
(void)({ const Value t54021 = l_27395; ({ const Value t54022[] = {made(SHAPE(501), {X_27403, Value((37.1 + (0.4 * num(f3203(2.0, sd_27400, e_27401))))), Value(std::floor((num(f3203(3.0, sd_27400, e_27401)) * 1000000.0))), Value((less(f3203(4.0, sd_27400, e_27401), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_27396, Value(3.0), 0) || (equal(u_27396, Value(3.0)) && (Jmod(num(e_27401->v), 2.0) == 0.0)))), (equal(u_27396, Value(3.0)) ? ({ Value t54023 = listed({TX(48), TX(50), TX(752), TX(49), TX(48)}); element(t54023, e_27401->v); }) : ({ Value t54024 = listed({TX(910), TX(752), TX(459), TX(173)}); element(t54024, std::floor((4.0 * num(f3203(5.0, sd_27400, e_27401))))); })), Value((equal(u_27396, Value(3.0)) && equal(e_27401->v, Value(1.0)))), Value(equal(u_27396, Value(4.0)))})}; invoke(t54021, NM(5), SITE(33943), t54022, uint32_t(1)); }); });
if ((equal(u_27396, Value(3.0)) && equal(e_27401->v, Value(0.0)))) {
(void)({ const Value t54025 = l_27395; ({ const Value t54026[] = {made(SHAPE(502), {add(X_27403, Value(1.1)), Value(37.3), Value(std::floor((num(f3203(6.0, sd_27400, e_27401)) * 1000000.0))), Value((-1.0)), TX(48)})}; invoke(t54025, NM(5), SITE(33944), t54026, uint32_t(1)); }); });
}
if ((equal(u_27396, Value(3.0)) && equal(e_27401->v, Value(3.0)))) {
(void)({ const Value t54027 = l_27395; ({ const Value t54028[] = {made(SHAPE(503), {Value((num(X_27403) - 1.0)), Value(37.2), Value(std::floor((num(f3203(7.0, sd_27400, e_27401)) * 1000000.0))), Value(1.0), TX(50), Value(1.0)})}; invoke(t54027, NM(5), SITE(33945), t54028, uint32_t(1)); }); });
}
}
} }
return l_27395;
}
// dishOn 89578
Value f3260(Value K_27827, Value P14_27828, double x_27829, Value y_27830, Value R3_27831, Value a2_27832, Value fill_27833, Value foot7_27834) { 
double u_27835 = std::cos(num(a2_27832)); double v_27836 = std::sin(num(a2_27832));
if (truthy(foot7_27834)) {
(void)({ const Value t54994 = P14_27828; ({ const Value t54995[] = {listed({listed({Value((x_27829 - (num(R3_27831) * 0.32))), Value(0.0)}), listed({Value((x_27829 - (num(R3_27831) * 0.1))), y_27830}), listed({Value((x_27829 + (num(R3_27831) * 0.1))), y_27830}), listed({Value((x_27829 + (num(R3_27831) * 0.32))), Value(0.0)})}), foot7_27834}; invoke(t54994, NM(211), SITE(34596), t54995, uint32_t(2)); }); });
}
Value l_27838 = Value(array());
{ double i_27841 = 0.0;
for (; (i_27841 <= 14.0); (i_27841 = (i_27841 + 1.0))) {
{
double e_27842 = ((i_27841 / 7.0) - 1.0);
(void)({ const Value t54997 = l_27838; ({ const Value t54998[] = {({ double t54999 = (((num(R3_27831) * 0.34) * e_27842) * e_27842); f3261(t54999, Value((e_27842 * num(R3_27831))), x_27829, u_27835, v_27836, y_27830); })}; invoke(t54997, NM(5), SITE(34597), t54998, uint32_t(1)); }); });
}
} }
(void)({ const Value t55000 = P14_27828; ({ const Value t55001[] = {l_27838, fill_27833}; invoke(t55000, NM(211), SITE(34598), t55001, uint32_t(2)); }); });
(void)({ const Value t55002 = P14_27828; ({ const Value t55003[] = {listed({listed({({ double t55004 = (num(R3_27831) * 0.34); f3261(t55004, Value((-num(R3_27831))), x_27829, u_27835, v_27836, y_27830); }), f3261((num(R3_27831) * 0.8), Value(0.0), x_27829, u_27835, v_27836, y_27830), f3261((num(R3_27831) * 0.34), R3_27831, x_27829, u_27835, v_27836, y_27830)}), listed({f3261(0.0, Value(0.0), x_27829, u_27835, v_27836, y_27830), f3261((num(R3_27831) * 0.8), Value(0.0), x_27829, u_27835, v_27836, y_27830)})}), null, Value(0.8)}; invoke(t55002, NM(213), SITE(34599), t55003, uint32_t(3)); }); });
(void)({ const Value t55005 = P14_27828; ({ Arr* t55006 = array(4); spread(t55006, f3261((num(R3_27831) * 0.8), Value(0.0), x_27829, u_27835, v_27836, y_27830)); t55006->push(Value((num(R3_27831) * 0.06))); t55006->push(fill_27833); t55006->push(Value(false)); const Value t55006r = invoke(t55005, NM(215), SITE(34600), t55006->a, uint32_t(t55006->n)); keep(t55006); t55006r; }); });
return undefined;
}
// function 91755
Value w3355(const Call& c) { (void)c;   const Value K_28564 = c.fn->held_()[0];  Value __28595 = c[0]; Value e_28596 = c[1]; 
return Value(Jmod(num(add(e_28596, Value(std::floor((num(get(K_28564, NM(105), SITE(35575))) * 3.0))))), 3.0));
}
// function 91915
Value w3376(const Call& c) { (void)c;     Value v_28731 = c[0]; 
return Value((num(v_28731) * 0.9));
}
// towers2 97603
Value f3588(Value sc_30292, Value L2_30293, Value out8_30294, double S03_30295, Value len_30296, Value put5_30297) { Globals& G = *now_; 
Value w_30298 = get(sc_30292, NM(30), SITE(37596)); Value sd_30299 = get(w_30298, NM(86), SITE(37597));
if (truthy(({ const bool t60922 = !equal(get(get(w_30298, NM(63), SITE(37598)), NM(1), SITE(37599)), TX(60)); t60922 ? Value(t60922) : get(w_30298, NM(71), SITE(37600)); }))) {
return undefined;
}
Value any2_30300 = ({ const Value t60923 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t60924[] = {Value(function(w3589, "", 1, {w_30298, Value(S03_30295), len_30296}, 2))}; invoke(t60923, NM(8), SITE(37601), t60924, uint32_t(1)); }); });
if (!truthy(any2_30300)) {
return undefined;
}
for (Walk t60925(listed({Value((-1.0)), Value(1.0)})); t60925.next();) { Value side7_30303 = t60925.now();
for (Walk t60926(listed({listed({G.KARST2_3050, TX(1972)}), listed({G.KARST2_3050, TX(1973)}), listed({G.STACKS2_3051, TX(1974)})})); t60926.next();) { const Value t60927 = listOf(t60926.now()); Value T4_30304 = element(t60927, 0.0); Value kind3_30305 = element(t60927, 1.0);
for (Keys t60928(T4_30304); t60928.next();) { Value key7_30306 = t60928.now();
{
double z_30307 = num(key7_30306); const Value t60929 = listOf(element(T4_30304, key7_30306)); Value G15_30308 = element(t60929, 0.0); Value p_30309 = element(t60929, 1.0); Value lo_30310 = element(t60929, 2.0); Value hi_30311 = element(t60929, 3.0); Value n3_30312 = ({ const Value t60930[] = {Value(z_30307)}; call(G.rowOf2_3046, undefined, t60930, uint32_t(1)); });
if (((equal(kind3_30305, TX(1973)) && (z_30307 < 1000.0)) || (less(side7_30303, Value(0.0), 1) && !equal(kind3_30305, TX(1972))))) {
continue;
}
{ double i_30313 = (std::floor((S03_30295 / num(G15_30308))) - 1.0);
for (; ({ double t60932 = ((i_30313 + 0.1) * num(G15_30308)); less(Value(t60932), add(Value(S03_30295), len_30296), 0); }); (i_30313 = (i_30313 + 1.0))) {
{
double j_30314 = ({ double t60933 = i_30313; (t60933 + (less(side7_30303, Value(0.0), 1) ? G.OTHER_3043 : 0.0)); }); double X_30316 = (({ double t60934 = (i_30313 + 0.1); (t60934 + (0.8 * num(f3591(1.0, sd_30299, n3_30312, j_30314)))); }) * num(G15_30308));
if ((((X_30316 < S03_30295) || less(Value(X_30316), add(Value(S03_30295), len_30296), 3)) || less(f3591(0.0, sd_30299, n3_30312, j_30314), p_30309, 1))) {
continue;
}
Value a2_30317 = ({ const Value t60935 = w_30298; ({ const Value t60936[] = {Value(X_30316), Value(function(w3592, "", 1, {kind3_30305}, 2))}; invoke(t60935, NM(274), SITE(37602), t60936, uint32_t(2)); }); });
if ((less(a2_30317, Value((equal(kind3_30305, TX(1974)) ? 0.5 : 0.2)), 0) || (equal(kind3_30305, TX(1974)) ? less(({ const Value t60937[] = {sd_30299, Value(1911.0), Value(((X_30316 / 2100.0) + z_30307))}; call(G.noise_30, undefined, t60937, uint32_t(3)); }), Value((-0.34)), 0) : !({ Value t60939 = ({ const Value t60938[] = {sd_30299, Value(1910.0), Value(((X_30316 + (less(side7_30303, Value(0.0), 1) ? 700000.0 : 0.0)) / 5200.0))}; call(G.noise_30, undefined, t60938, uint32_t(3)); }); less(t60939, Value(((1.0 - (2.0 * num((equal(kind3_30305, TX(1973)) ? Value(0.62) : a2_30317)))) * 0.42)), 1); })))) {
continue;
}
bool sea_30318 = !equal(kind3_30305, TX(1972)); double h4_30319 = ({ Value t60941 = ({ const Value t60940[] = {lo_30310, hi_30311, Value(Jpow(num(f3591(3.0, sd_30299, n3_30312, j_30314)), 1.5))}; call(G.mix_26, undefined, t60940, uint32_t(3)); }); (num(t60941) * (equal(kind3_30305, TX(1973)) ? 0.8 : 1.0)); });
if ((sea_30318 && equal(({ const Value t60942 = sc_30292; ({ const Value t60943[] = {Value(X_30316), Value(z_30307), Value((-1.0))}; invoke(t60942, NM(1450), SITE(37603), t60943, uint32_t(3)); }); }), null))) {
continue;
}
(void)({ double t60946 = (h4_30319 * num(({ const Value t60944[] = {Value(0.55), Value(1.25), ({ const Value t60945[] = {Value(j_30314), Value(4.0)}; call(G.hash_29, undefined, t60945, uint32_t(2)); })}; call(G.mix_26, undefined, t60944, uint32_t(3)); }))); f3593(sc_30292, L2_30293, out8_30294, X_30316, z_30307, side7_30303, h4_30319, t60946, add(Value((j_30314 * 31.0)), n3_30312), sea_30318, put5_30297); });
if (less(f3591(6.0, sd_30299, n3_30312, j_30314), Value(0.5), 0)) {
{
double q2_30322 = (h4_30319 * (0.42 + (0.3 * num(f3591(9.0, sd_30299, n3_30312, j_30314)))));
(void)({ double t60950 = (X_30316 + ({ double t60947 = (h4_30319 * (less(f3591(7.0, sd_30299, n3_30312, j_30314), Value(0.5), 0) ? (-1.0) : 1.0)); (t60947 * (0.5 + (0.3 * num(f3591(8.0, sd_30299, n3_30312, j_30314))))); })); double t60951 = (q2_30322 * num(({ const Value t60948[] = {Value(0.55), Value(1.25), ({ const Value t60949[] = {Value((j_30314 + 5000.0)), Value(4.0)}; call(G.hash_29, undefined, t60949, uint32_t(2)); })}; call(G.mix_26, undefined, t60948, uint32_t(3)); }))); f3593(sc_30292, L2_30293, out8_30294, t60950, z_30307, side7_30303, q2_30322, t60951, add(Value(((j_30314 + 5000.0) * 31.0)), n3_30312), sea_30318, put5_30297); });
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
// build3 97897
Value f3615(Value sc_30520, Value L2_30521, Value out8_30522, Value step4_30523, Value fine_30524) { Globals& G = *now_; 
Value w_30525 = get(sc_30520, NM(30), SITE(37756)); Value S03_30526 = get(out8_30522, NM(64), SITE(37757)); Value S110_30527 = add(S03_30526, get(out8_30522, NM(11), SITE(37758)));
for (Walk t61200(get(out8_30522, NM(73), SITE(37759))); t61200.next();) { Value g_30528 = t61200.now();
{
if (((!equal(get(g_30528, NM(9), SITE(37760)), TX(46)) || less(get(g_30528, NM(65), SITE(37761)), S03_30526, 2)) || less(get(g_30528, NM(64), SITE(37762)), S110_30527, 3))) {
continue;
}
double a2_30529 = Jmax(num(get(g_30528, NM(64), SITE(37763))), num(S03_30526)); double b_30530 = Jmin(num(get(g_30528, NM(65), SITE(37764))), num(S110_30527)); Value l_30531 = listed({Value(a2_30529)});
{ Value s2_30540 = add(S03_30526, step4_30523);
for (; less(s2_30540, Value(b_30530), 0); (void)(s2_30540 = add(s2_30540, step4_30523))) {
if (less(s2_30540, Value((a2_30529 + 0.5)), 1)) {
(void)({ const Value t61202 = l_30531; ({ const Value t61203[] = {s2_30540}; invoke(t61202, NM(5), SITE(37765), t61203, uint32_t(1)); }); });
}
} }
(void)({ const Value t61204 = l_30531; ({ const Value t61205[] = {Value(b_30530)}; invoke(t61204, NM(5), SITE(37766), t61205, uint32_t(1)); }); });
Value C4_30532 = construct(global(NM(375), SITE(37767)), nullptr, uint32_t(0)); Value lo_30535 = Value(function(w3618, "lo", 1, {}, 2)); Value ro_30536 = Value(function(w3619, "ro", 1, {}, 2)); Value roof4_30538 = (less(get(sc_30520, NM(307), SITE(37768)), Value(0.2), 1) ? f3620(({ const Value t61206[] = {G.CON_3062, Value(0.9)}; call(G.dim2_3063, undefined, t61206, uint32_t(2)); }), sc_30520) : listed({Value(108.0), Value(114.0), Value(82.0)})); Value shade8_30539 = ({ const Value t61207[] = {G.CON_3062, Value(0.42)}; call(G.dim2_3063, undefined, t61207, uint32_t(2)); });
{ double i_30549 = 0.0;
for (; ({ double t61209 = (i_30549 + 1.0); less(Value(t61209), lengthOf(l_30531, SITE(37769)), 0); }); (i_30549 = (i_30549 + 1.0))) {
{
Value p_30550 = f3616(element(l_30531, i_30549), C4_30532, sc_30520, out8_30522); Value q2_30551 = f3616(element(l_30531, (i_30549 + 1.0)), C4_30532, sc_30520, out8_30522);
(void)f3621(lo_30535, (-0.4), lo_30535, G.ROOF4_3059, shade8_30539, MISSING, L2_30521, p_30550, q2_30551, out8_30522);
(void)({ double t61211 = G.ROOF4_3059; double t61212 = G.ROOF4_3059; f3621(lo_30535, t61211, ro_30536, t61212, ({ const Value t61210[] = {G.CON_3062, Value(0.32)}; call(G.dim2_3063, undefined, t61210, uint32_t(2)); }), MISSING, L2_30521, p_30550, q2_30551, out8_30522); });
(void)({ double t61214 = G.ROOF4_3059; double t61215 = (G.ROOF4_3059 + 1.0); f3621(ro_30536, t61214, ro_30536, t61215, ({ const Value t61213[] = {G.CON_3062, Value(0.8)}; call(G.dim2_3063, undefined, t61213, uint32_t(2)); }), MISSING, L2_30521, p_30550, q2_30551, out8_30522); });
(void)({ Value t61216 = Value(function(w3622, "", 1, {ro_30536}, 2)); double t61217 = G.ROOF4_3059; Value t61218 = Value(function(w3623, "", 1, {ro_30536}, 2)); double t61219 = (G.ROOF4_3059 + 1.0); f3621(t61216, t61217, t61218, t61219, G.CON_3062, MISSING, L2_30521, p_30550, q2_30551, out8_30522); });
(void)({ double t61221 = G.ROOF4_3059; Value t61222 = Value(function(w3624, "", 1, {ro_30536}, 2)); double t61223 = G.ROOF4_3059; f3621(ro_30536, t61221, t61222, t61223, ({ const Value t61220[] = {G.CON_3062, Value(0.3)}; call(G.dim2_3063, undefined, t61220, uint32_t(2)); }), MISSING, L2_30521, p_30550, q2_30551, out8_30522); });
(void)({ Value t61224 = Value(function(w3625, "", 1, {ro_30536}, 2)); double t61225 = (G.ROOF4_3059 + 1.0); Value t61226 = Value(function(w3626, "", 1, {lo_30535}, 2)); double t61227 = (G.TOP4_3060 + 0.3); f3621(t61224, t61225, t61226, t61227, roof4_30538, (less(get(sc_30520, NM(307), SITE(37770)), Value(0.2), 1) ? 3.0 : 0.0), L2_30521, p_30550, q2_30551, out8_30522); });
(void)({ Value t61229 = Value(function(w3627, "", 1, {lo_30535}, 2)); f3621(lo_30535, 0.0, t61229, 0.16, ({ const Value t61228[] = {G.CON_3062, Value(0.5)}; call(G.dim2_3063, undefined, t61228, uint32_t(2)); }), MISSING, L2_30521, p_30550, q2_30551, out8_30522); });
}
} }
for (Walk t61230(listed({get(g_30528, NM(64), SITE(37771)), get(g_30528, NM(65), SITE(37772))})); t61230.next();) { Value s2_30565 = t61230.now();
if ((less(s2_30565, S03_30526, 3) && less(s2_30565, S110_30527, 0))) {
{
Value p_30566 = f3616(s2_30565, C4_30532, sc_30520, out8_30522); Value r_30568 = add(f3619(p_30566), Value(0.4)); double k_30569 = f3618(p_30566);
(void)({ double t61231 = G.ROOF4_3059; double t61232 = G.ROOF4_3059; double t61233 = (G.ROOF4_3059 + 1.0); double t61234 = (G.TOP4_3060 + 0.1); f3628((k_30569 - 0.5), t61231, r_30568, t61232, t61233, t61234, G.CON_3062, L2_30521, p_30566, out8_30522); });
(void)({ double t61235 = G.ROOF4_3059; double t61236 = G.ROOF4_3059; f3628((k_30569 - 0.5), (-1.0), Value(k_30569), (-1.0), t61235, t61236, G.CON_3062, L2_30521, p_30566, out8_30522); });
(void)({ double t61238 = (G.TOP4_3060 + 0.5); double t61239 = (G.TOP4_3060 + 3.6); f3628((k_30569 - 7.0), (-1.0), Value((k_30569 - 0.5)), (-1.0), t61238, t61239, ({ const Value t61237[] = {G.CON_3062, Value(0.94)}; call(G.dim2_3063, undefined, t61237, uint32_t(2)); }), L2_30521, p_30566, out8_30522); });
(void)({ double t61240 = (num(r_30568) - 0.6); double t61241 = G.ROOF4_3059; double t61242 = G.ROOF4_3059; f3628(t61240, 0.0, r_30568, 0.0, t61241, t61242, G.CON_3062, L2_30521, p_30566, out8_30522); });
}
}
}
if (!truthy(fine_30524)) {
continue;
}
{ double s2_30577 = ({ double t61245 = std::ceil((a2_30529 / G.BAY2_3061)); (t61245 * G.BAY2_3061); });
for (; (s2_30577 < b_30530); (void)(s2_30577 = ({ double t61243 = s2_30577; (t61243 + G.BAY2_3061); }))) {
{
Value p_30578 = f3616(Value(s2_30577), C4_30532, sc_30520, out8_30522);
(void)({ const Value t61246 = sc_30520; ({ const Value t61247[] = {L2_30521, p_30578, Value(function(w3629, "", 3, {out8_30522}, 2)), add(f3619(p_30578), Value(0.2)), Value(0.44), Value(G.ROOF4_3059), Value(0.55), G.CON_3062}; invoke(t61246, NM(861), SITE(37773), t61247, uint32_t(8)); }); });
(void)({ const Value t61248 = L2_30521; ({ const Value t61249[] = {f3617(p_30578, Value((f3618(p_30578) + 0.03)), 0.0, out8_30522), ({ Value t61250 = f3616(Value(Jmin(b_30530, (s2_30577 + 0.5))), C4_30532, sc_30520, out8_30522); f3617(t61250, Value((f3618(p_30578) + 0.03)), 0.0, out8_30522); }), ({ Value t61251 = f3616(Value(Jmin(b_30530, (s2_30577 + 0.5))), C4_30532, sc_30520, out8_30522); double t61252 = (f3618(p_30578) + 0.03); f3617(t61251, Value(t61252), G.ROOF4_3059, out8_30522); }), ({ double t61253 = (f3618(p_30578) + 0.03); f3617(p_30578, Value(t61253), G.ROOF4_3059, out8_30522); }), ({ const Value t61254[] = {G.CON_3062, Value(0.54)}; call(G.dim2_3063, undefined, t61254, uint32_t(2)); }), Value(3.0)}; invoke(t61248, NM(1605), SITE(37774), t61249, uint32_t(6)); }); });
double y_30579 = (G.ROOF4_3059 - 0.05);
for (Walk t61255(listed({listed({Value(f3618(p_30578)), f3619(p_30578)})})); t61255.next();) { const Value t61256 = listOf(t61255.now()); Value o_30583 = element(t61256, 0.0); Value e_30584 = element(t61256, 1.0);
(void)({ const Value t61257 = L2_30521; ({ const Value t61258[] = {f3617(p_30578, o_30583, (y_30579 - 0.28), out8_30522), f3617(p_30578, e_30584, (y_30579 - 0.28), out8_30522), f3617(p_30578, e_30584, y_30579, out8_30522), f3617(p_30578, o_30583, y_30579, out8_30522), ({ const Value t61259[] = {G.CON_3062, Value(0.46)}; call(G.dim2_3063, undefined, t61259, uint32_t(2)); }), Value(3.0)}; invoke(t61257, NM(1605), SITE(37775), t61258, uint32_t(6)); }); });
}
}
} }
{ double s2_30585 = (std::ceil((a2_30529 / 14.0)) * 14.0);
for (; (s2_30585 < b_30530); (void)(s2_30585 = (s2_30585 + 14.0))) {
{
Value p_30586 = f3616(Value(s2_30585), C4_30532, sc_30520, out8_30522); double o_30587 = ((-num(get(p_30586, NM(1646), SITE(37776)))) + 1.4);
(void)({ const Value t61261 = L2_30521; ({ const Value t61262[] = {f3617(p_30586, Value((o_30587 - 0.3)), (G.ROOF4_3059 - 0.3), out8_30522), f3617(p_30586, Value((o_30587 + 0.3)), (G.ROOF4_3059 - 0.3), out8_30522), ({ Value t61263 = f3616(Value(Jmin(b_30530, (s2_30585 + 1.4))), C4_30532, sc_30520, out8_30522); f3617(t61263, Value((o_30587 + 0.3)), (G.ROOF4_3059 - 0.3), out8_30522); }), ({ Value t61264 = f3616(Value(Jmin(b_30530, (s2_30585 + 1.4))), C4_30532, sc_30520, out8_30522); f3617(t61264, Value((o_30587 - 0.3)), (G.ROOF4_3059 - 0.3), out8_30522); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(3.0)}; invoke(t61261, NM(1605), SITE(37777), t61262, uint32_t(6)); }); });
(void)({ const Value t61265 = get(out8_30522, NM(226), SITE(37778)); ({ const Value t61266[] = {made(SHAPE(571), {f3617(p_30586, Value(o_30587), (G.ROOF4_3059 - 0.4), out8_30522), Value(2.4), listed({Value(1.0), Value(0.82), Value(0.56)}), Value(0.5), f3617(p_30586, Value((o_30587 + 1.5)), 0.05, out8_30522)})}; invoke(t61265, NM(5), SITE(37779), t61266, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// slab2 98469
Value f3645(double x02_30728, Value x12_30729, double y_30730, double h4_30731, Value col_30732, double e0_30733, double e1_30734, Value at14_30639, Value sc_30626, Value L2_30627) { Globals& G = *now_; if (missing(e0_30733)) e0_30733 = (-0.75); if (missing(e1_30734)) e1_30734 = 0.35; 
(void)({ Value t61556 = ({ const Value t61552[] = {Value(x02_30728), Value(y_30730), Value(e0_30733)}; call(at14_30639, undefined, t61552, uint32_t(3)); }); Value t61557 = ({ const Value t61553[] = {x12_30729, Value(y_30730), Value(e0_30733)}; call(at14_30639, undefined, t61553, uint32_t(3)); }); Value t61558 = ({ const Value t61554[] = {x12_30729, Value((y_30730 + h4_30731)), Value(e0_30733)}; call(at14_30639, undefined, t61554, uint32_t(3)); }); f3639(t61556, t61557, t61558, ({ const Value t61555[] = {Value(x02_30728), Value((y_30730 + h4_30731)), Value(e0_30733)}; call(at14_30639, undefined, t61555, uint32_t(3)); }), col_30732, L2_30627); });
(void)({ Value t61566 = ({ const Value t61559[] = {Value(x02_30728), Value((y_30730 + h4_30731)), Value(e0_30733)}; call(at14_30639, undefined, t61559, uint32_t(3)); }); Value t61567 = ({ const Value t61560[] = {x12_30729, Value((y_30730 + h4_30731)), Value(e0_30733)}; call(at14_30639, undefined, t61560, uint32_t(3)); }); Value t61568 = ({ const Value t61561[] = {x12_30729, Value((y_30730 + h4_30731)), Value(e1_30734)}; call(at14_30639, undefined, t61561, uint32_t(3)); }); Value t61569 = ({ const Value t61562[] = {Value(x02_30728), Value((y_30730 + h4_30731)), Value(e1_30734)}; call(at14_30639, undefined, t61562, uint32_t(3)); }); f3639(t61566, t61567, t61568, t61569, ({ const Value t61563 = sc_30626; ({ const Value t61564[] = {({ const Value t61565[] = {col_30732, Value(1.06)}; call(G.dim3_3092, undefined, t61565, uint32_t(2)); })}; invoke(t61563, NM(253), SITE(37911), t61564, uint32_t(1)); }); }), L2_30627); });
(void)({ Value t61575 = ({ const Value t61570[] = {Value(x02_30728), Value(y_30730), Value(e0_30733)}; call(at14_30639, undefined, t61570, uint32_t(3)); }); Value t61576 = ({ const Value t61571[] = {x12_30729, Value(y_30730), Value(e0_30733)}; call(at14_30639, undefined, t61571, uint32_t(3)); }); Value t61577 = ({ const Value t61572[] = {x12_30729, Value(y_30730), Value(e1_30734)}; call(at14_30639, undefined, t61572, uint32_t(3)); }); Value t61578 = ({ const Value t61573[] = {Value(x02_30728), Value(y_30730), Value(e1_30734)}; call(at14_30639, undefined, t61573, uint32_t(3)); }); f3639(t61575, t61576, t61577, t61578, ({ const Value t61574[] = {col_30732, Value(0.55)}; call(G.dim3_3092, undefined, t61574, uint32_t(2)); }), L2_30627); });
(void)({ Value t61584 = ({ const Value t61579[] = {Value(x02_30728), Value(y_30730), Value(e1_30734)}; call(at14_30639, undefined, t61579, uint32_t(3)); }); Value t61585 = ({ const Value t61580[] = {Value(x02_30728), Value(y_30730), Value(e0_30733)}; call(at14_30639, undefined, t61580, uint32_t(3)); }); Value t61586 = ({ const Value t61581[] = {Value(x02_30728), Value((y_30730 + h4_30731)), Value(e0_30733)}; call(at14_30639, undefined, t61581, uint32_t(3)); }); Value t61587 = ({ const Value t61582[] = {Value(x02_30728), Value((y_30730 + h4_30731)), Value(e1_30734)}; call(at14_30639, undefined, t61582, uint32_t(3)); }); f3639(t61584, t61585, t61586, t61587, ({ const Value t61583[] = {col_30732, Value(0.82)}; call(G.dim3_3092, undefined, t61583, uint32_t(2)); }), L2_30627); });
(void)({ Value t61593 = ({ const Value t61588[] = {x12_30729, Value(y_30730), Value(e0_30733)}; call(at14_30639, undefined, t61588, uint32_t(3)); }); Value t61594 = ({ const Value t61589[] = {x12_30729, Value(y_30730), Value(e1_30734)}; call(at14_30639, undefined, t61589, uint32_t(3)); }); Value t61595 = ({ const Value t61590[] = {x12_30729, Value((y_30730 + h4_30731)), Value(e1_30734)}; call(at14_30639, undefined, t61590, uint32_t(3)); }); Value t61596 = ({ const Value t61591[] = {x12_30729, Value((y_30730 + h4_30731)), Value(e0_30733)}; call(at14_30639, undefined, t61591, uint32_t(3)); }); f3639(t61593, t61594, t61595, t61596, ({ const Value t61592[] = {col_30732, Value(0.74)}; call(G.dim3_3092, undefined, t61592, uint32_t(2)); }), L2_30627); });
return undefined;
}
// lerp 98493
Value f3648(Value q2_30762, Value r4_30763, double t2_30764) { 
return ({ const Value t61609 = q2_30762; ({ const Value t61610[] = {Value(function(w3649, "", 2, {r4_30763, Value(t2_30764)}, 2))}; invoke(t61609, NM(41), SITE(37930), t61610, uint32_t(1)); }); });
}
// function 102376
Value w3843(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_31994 = c.fn->held_()[0];  Value q2_32002 = c[0]; 
return Value(less(({ const Value t63882[] = {Value((num(get(q2_32002, NM(167), SITE(39586))) - num(h4_31994)))}; call(G.abs10_3211, undefined, t63882, uint32_t(1)); }), Value(0.5), 0));
}
// chute 103888
Value f3998(Value A3_32949, Value st4_32950, Value lit6_32951) { if (missing(lit6_32951)) lit6_32951 = listed({Value(1.0), Value(1.0), Value(1.0)}); 
Value q2_32952 = ({ Value t65397; t65397 = ({ const Value t65398 = get(st4_32950, NM(71), SITE(40633)); if (t65398.none()) goto L65396; get(t65398, NM(1725), SITE(40634)); }); L65396: t65397; }); Value me_32953 = get(get(A3_32949, NM(959), SITE(40635)), NM(825), SITE(40636));
if (((!truthy(q2_32952) || !less(get(q2_32952, NM(1656), SITE(40637)), Value(0.05), 1)) || !truthy(me_32953))) {
return undefined;
}
Value gl_32954 = get(A3_32949, NM(286), SITE(40638)); Value T4_32955 = ({ const Value t65400 = A3_32949; Value t65399 = get(t65400, NM(1635), SITE(40639)); if (!truthy(t65399)) { t65399 = ({ const Value t65401 = Value(function(w3999, "", 0, {gl_32954}, 2)); call(t65401, undefined, nullptr, uint32_t(0)); }); set(t65400, NM(1635), t65399, SITE(40640)); } t65399; }); Value f3_32956 = get(q2_32952, NM(1656), SITE(40641)); double r_32957 = Jmax(0.2, (num(get(q2_32952, NM(108), SITE(40642))) * num(f3_32956))); double s2_32958 = ({ double t65404 = ({ Value t65403 = ({ Value t65402 = get(get(get(A3_32949, NM(30), SITE(40643)), NM(71), SITE(40644)), NM(64), SITE(40645)); add(t65402, get(get(st4_32950, NM(71), SITE(40646)), NM(1716), SITE(40647))); }); (num(t65403) - num(get(st4_32950, NM(11), SITE(40648)))); }); (t65404 - num(get(q2_32952, NM(766), SITE(40649)))); }); Value c2_32959 = ({ const Value t65405 = get(A3_32949, NM(1415), SITE(40650)); ({ const Value t65406[] = {Value(s2_32958), ({ Value t65407 = get(get(A3_32949, NM(959), SITE(40651)), NM(91), SITE(40652)); add(t65407, Value((std::sin(num(get(q2_32952, NM(75), SITE(40653)))) * 2.0))); }), Value(Jmax((r_32957 * 0.97), num(({ Value t65408 = add(get(q2_32952, NM(167), SITE(40654)), Value(0.25)); add(t65408, Value((0.35 * num(f3_32956)))); }))))}; invoke(t65405, NM(805), SITE(40655), t65406, uint32_t(3)); }); }); Value e_32960 = get(A3_32949, NM(783), SITE(40656)); Value X_32961 = get(A3_32949, NM(1449), SITE(40657)); Value b_32962 = Value(array());
Value k_32965 = listed({({ const Value t65409 = get(A3_32949, NM(1415), SITE(40658)); ({ const Value t65410[] = {add(Value(s2_32958), get(q2_32952, NM(766), SITE(40659))), get(get(A3_32949, NM(959), SITE(40660)), NM(91), SITE(40661)), get(q2_32952, NM(167), SITE(40662))}; invoke(t65409, NM(805), SITE(40663), t65410, uint32_t(3)); }); })});
{ double i_32981 = 0.0;
for (; (i_32981 < 6.0); (i_32981 = (i_32981 + 1.0))) {
{
double t_32982 = (((i_32981 / 6.0) * M_PI) * 2.0);
(void)f4002(f4001(Value((std::cos(t_32982) * 0.92)), Value((std::sin(t_32982) * 0.92)), c2_32959, X_32961, r_32957), X_32961, k_32965, b_32962, e_32960);
}
} }
for (Walk t65412(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t65412.next();) { const Value t65413 = listOf(t65412.now()); Value x_32983 = element(t65413, 0.0); Value y_32984 = element(t65413, 1.0);
(void)({ Value t65414 = f4001(x_32983, y_32984, c2_32959, X_32961, r_32957); double t65415 = (0.5 + (num(x_32983) * 0.463)); f4000(t65414, t65415, (0.5 - (num(y_32984) * 0.463)), b_32962, e_32960); });
}
(void)({ const Value t65416 = gl_32954; ({ const Value t65417[] = {TX(2382), made(SHAPE(602), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t65418 = lit6_32951; ({ const Value t65419[] = {Value(function(w4004, "", 1, {}, 2))}; invoke(t65418, NM(41), SITE(40664), t65419, uint32_t(1)); }); })})}; invoke(t65416, NM(573), SITE(40665), t65417, uint32_t(2)); }); });
(void)({ const Value t65420 = gl_32954; ({ const Value t65421[] = {T4_32955}; invoke(t65420, NM(899), SITE(40666), t65421, uint32_t(1)); }); });
(void)({ const Value t65422 = get(gl_32954, NM(201), SITE(40667)); ({ const Value t65423[] = {element(get(get(get(get(gl_32954, NM(584), SITE(40668)), NM(1690), SITE(40669)), NM(832), SITE(40670)), NM(6), SITE(40671)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t65422, NM(1714), SITE(40672), t65423, uint32_t(4)); }); });
(void)({ const Value t65424 = gl_32954; ({ const Value t65425[] = {TX(2382), ({ const Value t65426[] = {b_32962}; construct(global(NM(490), SITE(40673)), t65426, uint32_t(1)); }), lengthOf(b_32962, SITE(40674))}; invoke(t65424, NM(768), SITE(40675), t65425, uint32_t(3)); }); });
return undefined;
}
Value w3998(const Call& c) { (void)c;  return Value(f3998(c[0], c[1], c[2])); }
// X 103918
double f4007(Value v_32998, double x02_32989, double u_32990) { 
return (x02_32989 + ((num(v_32998) * u_32990) * 0.52));
}
// far6 104113
double f4032(Value p_33169) { 
return ((-num(get(p_33169, NM(1646), SITE(40865)))) - 10.4);
}
Value w4032(const Call& c) { (void)c;  return Value(f4032(c[0])); }
// dice6 104316
double f4078(double X_33431, Value side7_33426, Value sd_33302, Value n3_33428, Value free4_33300, Value sc_33294, Value z_33427, Value w_33301) { Globals& G = *now_; 
double j_33432 = (std::floor((X_33431 / 260.0)) + (less(side7_33426, Value(0.0), 1) ? G.OTHER2_3349 : 0.0));
return ((((less(({ const Value t66007[] = {sd_33302, add(Value(1773.0), n3_33428), Value(j_33432)}; call(G.hash_29, undefined, t66007, uint32_t(3)); }), Value(0.9), 1) || less(f4063(Value(X_33431), TX(2047), w_33301), Value(0.6), 0)) || !truthy(({ const Value t66008[] = {Value(X_33431), Value(24.0)}; call(free4_33300, undefined, t66008, uint32_t(2)); }))) || less(({ const Value t66009 = get(sc_33294, NM(63), SITE(41053)); ({ const Value t66010[] = {Value(X_33431), z_33427}; invoke(t66009, NM(278), SITE(41054), t66010, uint32_t(2)); }); }), Value(0.6), 1)) ? 0.0 : (less(({ const Value t66006[] = {sd_33302, add(Value(1770.0), n3_33428), Value(j_33432)}; call(G.hash_29, undefined, t66006, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 2.0));
}
// wide 107061
Value w4236(const Call& c) { (void)c;   const Value X__34061 = c.fn->held_()[0]; const Value skin3_34062 = c.fn->held_()[1]; const Value W8_34040 = c.fn->held_()[2]; const Value E2_33818 = c.fn->held_()[3]; const Value len_33829 = c.fn->held_()[4];  Value y_34244 = c[0]; 
return f4214(y_34244, ({ const Value t67500 = skin3_34062; ({ const Value t67501[] = {y_34244}; invoke(t67500, NM(530), SITE(41843), t67501, uint32_t(1)); }); }), W8_34040, E2_33818, len_33829);
}
// function 143422
Value w4536(const Call& c) { (void)c;   const Value f3_36047 = c.fn->held_()[0]; Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_36031 = c.fn->held_()[2];  Value x2_36048 = c[0]; 
return ({ const Value t70677 = ({ const bool t70676 = (equal(get(x2_36048, NM(166), SITE(43613)), f3_36047) && equal(get(element(FAULTS2_35932->v, f3_36047), NM(1736), SITE(43614)), TX(242))); !t70676 ? Value(t70676) : get(b_36031, NM(619), SITE(43615)); }); !truthy(t70677) ? t70677 : Value(!truthy(f4583(b_36031))); });
}
// safety 143742
Value f4638(Value s2_36323, Value c2_36324, Value place8_36325, Box* needs2_35967, Box* par_35966, Value K_35929, Box* sec6_35965, Box* GEAR2_35933) { 
Value l_36326 = ({ const Value t71488[] = {s2_36323, ({ Obj* t71489 = object(4); copyInto(t71489, c2_36324); t71489->put(NM(92), place8_36325); t71489->put(NM(1664), get(c2_36324, NM(1664), SITE(44427))); t71489->put(NM(1839), Value(array())); Value{t71489}; }), ({ const Value t71490[] = {place8_36325}; call(par_35966->v, undefined, t71490, uint32_t(1)); }), ({ const Value t71491 = K_35929; ({ const Value t71492[] = {place8_36325}; invoke(t71491, NM(1907), SITE(44428), t71492, uint32_t(1)); }); })}; call(needs2_35967->v, undefined, t71488, uint32_t(4)); });
return (truthy(lengthOf(l_36326, SITE(44431))) ? glue({TX(2798), ({ const Value t71493[] = {({ const Value t71494[] = {place8_36325}; call(par_35966->v, undefined, t71494, uint32_t(1)); })}; call(sec6_35965->v, undefined, t71493, uint32_t(1)); }), TX(2799), ({ const Value t71497 = ({ const Value t71495 = l_36326; ({ const Value t71496[] = {Value(function(w4639, "", 1, {Value(reinterpret_cast<uint64_t>(GEAR2_35933), 0)}, 2))}; invoke(t71495, NM(41), SITE(44429), t71496, uint32_t(1)); }); }); ({ const Value t71498[] = {TX(2701)}; invoke(t71497, NM(42), SITE(44430), t71498, uint32_t(1)); }); }), TX(2645)}) : TX(26));
}
// q2 144081
Value f4663(Value wear3_36389, Value s2_36387) { Globals& G = *now_; 
return ({ const Value t71720[] = {Value(({ double t71722 = (100.0 - (num(wear3_36389) * num(({ const Value t71721[] = {s2_36387, Value(35.0), Value(85.0)}; call(G.between5_4339, undefined, t71721, uint32_t(3)); })))); (t71722 - (5.0 * f4648(s2_36387))); })), Value(12.0), Value(97.0)}; call(G.clamp29_4329, undefined, t71720, uint32_t(3)); });
}
// mayEnter 145704
Value f4757(Value s2_36736, Value key7_36737, Value ref_36738) { Globals& G = *now_; 
Value q2_36739 = f4749(s2_36736, key7_36737);
if (!truthy(q2_36739)) {
return made(SHAPE(746), {TX(3067)});
}
if (truthy(get(q2_36739, NM(890), SITE(45559)))) {
return made(SHAPE(747), {TX(26), null, q2_36739, Value(array())});
}
Value drive3_36740 = (truthy(({ const Value t72827 = Value(toStr(ref_36738)); ({ const Value t72828[] = {TX(2185)}; invoke(t72827, NM(331), SITE(45562), t72828, uint32_t(1)); }); })) ? ({ Value t72826 = get(s2_36736, NM(1932), SITE(45560)); element(t72826, num(element(({ const Value t72824 = Value(toStr(ref_36738)); ({ const Value t72825[] = {TX(103)}; invoke(t72824, NM(45), SITE(45561), t72825, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t72829 = drive3_36740; !truthy(t72829) ? t72829 : Value(!equal(get(drive3_36740, NM(179), SITE(45563)), key7_36737)); }))) {
return made(SHAPE(746), {TX(3068)});
}
Value car3_36741 = (truthy(drive3_36740) ? ({ const Value t72830[] = {s2_36736, drive3_36740}; call(G.lent_4522, undefined, t72830, uint32_t(2)); }) : (equal(ref_36738, TX(3069)) ? get(s2_36736, NM(1926), SITE(45564)) : ({ const Value t72831[] = {s2_36736, ref_36738}; call(G.own7_4430, undefined, t72831, uint32_t(2)); })));
if (!truthy(car3_36741)) {
return made(SHAPE(746), {TX(3070)});
}
double et_36742 = ({ Value t72833 = ({ const Value t72832[] = {car3_36741}; call(G.expected_4426, undefined, t72832, uint32_t(1)); }); Jmin(num(t72833), (f4665(car3_36741, undefined, undefined) * 1.0)); }); Value all6_36743 = ({ Arr* t72834 = array(2); t72834->push(Value(et_36742)); spread(t72834, ({ const Value t72839 = ({ const Value t72837 = ({ const Value t72835 = get(car3_36741, NM(1839), SITE(45565)); ({ const Value t72836[] = {Value(function(w4758, "", 1, {}, 2))}; invoke(t72835, NM(4), SITE(45566), t72836, uint32_t(1)); }); }); ({ const Value t72838[] = {Value(function(w4759, "", 1, {}, 2))}; invoke(t72837, NM(41), SITE(45567), t72838, uint32_t(1)); }); }); ({ const Value t72840[] = {Value((-8.0))}; invoke(t72839, NM(197), SITE(45568), t72840, uint32_t(1)); }); })); Value{t72834}; }); double quick2_36744 = (num(({ const Value t72841 = global(NM(39), SITE(45569)); ({ Arr* t72842 = array(1); spread(t72842, all6_36743); const Value t72842r = invoke(t72841, NM(259), SITE(45570), t72842->a, uint32_t(t72842->n)); keep(t72842); t72842r; }); })) * 0.997);
Value off3_36745 = TX(26);
if (less(get(s2_36736, NM(864), SITE(45571)), Value(0.0), 0)) {
(void)(off3_36745 = TX(3071));
} else {
if ((equal(get(q2_36739, NM(231), SITE(45572)), TX(3021)) && less(get(s2_36736, NM(1885), SITE(45573)), Value(1.0), 0))) {
(void)(off3_36745 = TX(2773));
} else {
if (truthy(({ const bool t72844 = equal(get(q2_36739, NM(231), SITE(45574)), TX(3021)); !t72844 ? Value(t72844) : ({ const Value t72843 = get(s2_36736, NM(1924), SITE(45575)); truthy(t72843) ? t72843 : get(s2_36736, NM(1925), SITE(45576)); }); }))) {
(void)(off3_36745 = TX(3072));
} else {
if (truthy(({ const bool t72845 = !equal(get(q2_36739, NM(231), SITE(45577)), TX(3021)); !t72845 ? Value(t72845) : get(s2_36736, NM(1925), SITE(45578)); }))) {
(void)(off3_36745 = TX(3073));
} else {
if (!truthy(({ const Value t72846[] = {s2_36736, car3_36741}; call(G.ready6_4427, undefined, t72846, uint32_t(2)); }))) {
(void)(off3_36745 = (({ Value t72848 = get(car3_36741, NM(904), SITE(45580)); less(t72848, ({ const Value t72847[] = {s2_36736}; call(G.stamp2_4429, undefined, t72847, uint32_t(1)); }), 1); }) ? TX(2712) : (truthy(get(car3_36741, NM(1841), SITE(45579))) ? TX(3074) : TX(2793))));
} else {
if (less(get(get(car3_36741, NM(1664), SITE(45581)), NM(37), SITE(45582)), Value(4.0), 2)) {
(void)(off3_36745 = TX(3075));
} else {
if (truthy(({ const Value t72851 = get(q2_36739, NM(1375), SITE(45583)); !truthy(t72851) ? t72851 : Value(!truthy(({ const Value t72849 = get(q2_36739, NM(1375), SITE(45584)); ({ const Value t72850[] = {get(car3_36741, NM(92), SITE(45585))}; invoke(t72849, NM(249), SITE(45586), t72850, uint32_t(1)); }); }))); }))) {
(void)(off3_36745 = TX(3076));
} else {
if (truthy(({ const Value t72852 = get(q2_36739, NM(1035), SITE(45587)); !truthy(t72852) ? t72852 : Value(less(Value(quick2_36744), get(q2_36739, NM(1035), SITE(45588)), 0)); }))) {
(void)(off3_36745 = glue({TX(3077)}));
} else {
if (truthy(({ const Value t72853 = get(q2_36739, NM(600), SITE(45589)); !truthy(t72853) ? t72853 : Value(less(Value(quick2_36744), get(q2_36739, NM(600), SITE(45590)), 1)); }))) {
(void)(off3_36745 = TX(3078));
} else {
if (truthy(({ const Value t72858 = ({ const Value t72857 = get(q2_36739, NM(1960), SITE(45591)); !truthy(t72857) ? t72857 : ({ Value t72855; t72855 = ({ const Value t72856 = get(get(s2_36736, NM(1852), SITE(45592)), NM(616), SITE(45593)); if (t72856.none()) goto L72854; element(t72856, get(q2_36739, NM(1960), SITE(45594))); }); L72854: t72855; }); }); !truthy(t72858) ? t72858 : Value(!truthy(drive3_36740)); }))) {
(void)(off3_36745 = TX(3079));
} else {
if (truthy(({ const Value t72862 = ({ const Value t72860 = ({ const Value t72859 = get(q2_36739, NM(201), SITE(45595)); !truthy(t72859) ? t72859 : Value(!truthy(drive3_36740)); }); !truthy(t72860) ? t72860 : Value(!equal(ref_36738, TX(3069))); }); !truthy(t72862) ? t72862 : Value(({ Value t72861 = get(get(q2_36739, NM(201), SITE(45596)), NM(910), SITE(45597)); !equal(t72861, get(car3_36741, NM(1), SITE(45598))); })); }))) {
(void)(off3_36745 = TX(3080));
} else {
if (truthy(({ const Value t72863 = get(q2_36739, NM(201), SITE(45599)); !truthy(t72863) ? t72863 : Value(equal(ref_36738, TX(3069))); }))) {
(void)(off3_36745 = TX(3081));
} else {
if (truthy(({ const Value t72868 = ({ const Value t72867 = get(q2_36739, NM(1995), SITE(45600)); !truthy(t72867) ? t72867 : ({ Value t72865; t72865 = ({ const Value t72866 = get(car3_36741, NM(511), SITE(45601)); if (t72866.none()) goto L72864; get(t72866, NM(1953), SITE(45602)); }); L72864: t72865; }); }); !truthy(t72868) ? t72868 : Value(false); }))) {
(void)(off3_36745 = TX(26));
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
}
}
}
Value miss_36746 = ({ Value t72870 = ({ const Value t72869[] = {car3_36741, Value(quick2_36744)}; call(G.trapOf_4421, undefined, t72869, uint32_t(2)); }); f4666(s2_36736, car3_36741, Value(quick2_36744), t72870, Value((!truthy(get(car3_36741, NM(1878), SITE(45603))) && !truthy(drive3_36740)))); }); Value parts3_36747 = (truthy(drive3_36740) ? Value(array()) : ({ const Value t72875 = listed({listed({TX(3082), get(q2_36739, NM(1917), SITE(45604))}), listed({TX(3083), (truthy(({ const Value t72872[] = {s2_36736, q2_36739, car3_36741}; call(G.isThere_4519, undefined, t72872, uint32_t(3)); })) ? Value(0.0) : ({ const Value t72871 = get(q2_36739, NM(1996), SITE(45605)); truthy(t72871) ? t72871 : Value(0.0); }))}), listed({TX(17), (truthy(({ const Value t72874[] = {s2_36736, q2_36739, car3_36741}; call(G.isThere_4519, undefined, t72874, uint32_t(3)); })) ? Value(0.0) : ({ const Value t72873[] = {q2_36739, car3_36741}; call(G.tripFuel_4520, undefined, t72873, uint32_t(2)); }))})}); ({ const Value t72876[] = {Value(function(w4760, "", 1, {}, 2))}; invoke(t72875, NM(4), SITE(45606), t72876, uint32_t(1)); }); })); Value fee_36748 = ({ const Value t72877[] = {({ const Value t72878 = parts3_36747; ({ const Value t72879[] = {Value(function(w4761, "", 1, {}, 2))}; invoke(t72878, NM(41), SITE(45607), t72879, uint32_t(1)); }); })}; call(G.sum3_4332, undefined, t72877, uint32_t(1)); });
if (truthy(({ const bool t72880 = !truthy(off3_36745); !t72880 ? Value(t72880) : lengthOf(miss_36746, SITE(45608)); }))) {
(void)(off3_36745 = glue({get(({ Value t72881 = G.GEAR_4431; element(t72881, element(miss_36746, 0.0)); }), NM(18), SITE(45609)), TX(3084), get(({ Value t72882 = G.GEAR_4431; element(t72882, element(miss_36746, 0.0)); }), NM(1957), SITE(45610)), TX(3085)}));
}
if ((!truthy(off3_36745) && less(get(s2_36736, NM(864), SITE(45611)), fee_36748, 0))) {
(void)(off3_36745 = TX(2987));
}
bool must_36749 = ((!!truthy(({ Value t72884; t72884 = ({ const Value t72885 = get(s2_36736, NM(1887), SITE(45612)); if (t72885.none()) goto L72883; get(t72885, NM(81), SITE(45613)); }); L72883: t72884; })) && ({ Value t72886 = get(get(s2_36736, NM(1887), SITE(45614)), NM(81), SITE(45615)); equal(t72886, get(car3_36741, NM(1), SITE(45616))); })) && equal(get(q2_36739, NM(231), SITE(45617)), TX(3016)));
if (((!truthy(off3_36745) && must_36749) && ({ Value t72888 = get(s2_36736, NM(1929), SITE(45618)); less(t72888, ({ const Value t72887[] = {s2_36736}; call(G.stamp2_4429, undefined, t72887, uint32_t(1)); }), 1); }))) {
(void)(off3_36745 = TX(3086));
}
if (truthy(({ const Value t72892 = ({ const Value t72891 = ({ const bool t72889 = !truthy(off3_36745); !t72889 ? Value(t72889) : get(q2_36739, NM(201), SITE(45619)); }); !truthy(t72891) ? t72891 : Value(({ Value t72890 = get(s2_36736, NM(864), SITE(45620)); less(t72890, get(get(q2_36739, NM(201), SITE(45621)), NM(1969), SITE(45622)), 0); })); }); !truthy(t72892) ? t72892 : Value(!truthy(get(get(q2_36739, NM(201), SITE(45623)), NM(786), SITE(45624)))); }))) {
(void)(off3_36745 = TX(3087));
}
return made(SHAPE(748), {off3_36745, q2_36739, car3_36741, drive3_36740, miss_36746, fee_36748, parts3_36747, Value(must_36749)});
}
// work 146462
Value w4827(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37013 = c.fn->held_()[0];   
(void)f4660(s2_37013, Value(G.WINTERPAY_4384), TX(3353));
(void)({ const Value t74163[] = {s2_37013, ({ const Value t74164[] = {s2_37013, TX(3354), listed({TX(3355), TX(3356), TX(3357)})}; call(G.say2_4342, undefined, t74164, uint32_t(3)); })}; call(G.note_4400, undefined, t74163, uint32_t(2)); });
return undefined;
}
// floor9 147217
Value f4881(Value c2_37143, double h4_37144, Value p2_37132, double x02_37126, double y02_37127, double W8_37124) { if (missing(h4_37144)) h4_37144 = 0.062; 
return ({ const Value t74683 = p2_37132; ({ const Value t74684[] = {Value(x02_37126), Value(y02_37127), Value(W8_37124), Value(h4_37144), c2_37143, Value(0.0)}; invoke(t74683, NM(108), SITE(47434), t74684, uint32_t(6)); }); });
}
// function 147377
Value w4889(const Call& c) { (void)c;   const Value d_37195 = c.fn->held_()[0];  Value q2_37204 = c[0]; 
return Value((num(q2_37204) * (0.2 + (0.8 * num(d_37195)))));
}
// dim10 147377
Value f4891(Value c2_37206, Value d_37195) { Globals& G = *now_; 
return ({ const Value t74734[] = {({ const Value t74735 = c2_37206; ({ const Value t74736[] = {Value(function(w4892, "", 1, {d_37195}, 2))}; invoke(t74735, NM(41), SITE(47462), t74736, uint32_t(1)); }); })}; call(G.css8_4572, undefined, t74734, uint32_t(1)); });
}
Value w4891(const Call& c) { (void)c; const Value d_37195 = c.fn->held_()[0]; return Value(f4891(c[0], d_37195)); }
// function 147628
Value w4939(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37276 = c.fn->held_()[0];  Value p3_37353 = c[0]; 
return ({ const Value t75063[] = {p3_37353, ({ Obj* t75064 = object(3); t75064->put(NM(2071), Value(1.0)); t75064->put(NM(110), TX(3600)); copyInto(t75064, get(s2_37276, NM(2064), SITE(47649))); Value{t75064}; })}; call(G.mug_1371, undefined, t75063, uint32_t(2)); });
}
// function 148183
Value w4976(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37500 = c[0]; 
return ({ const Value t75377 = p2_37500; ({ const Value t75378[] = {get(G.FIRES_1352, NM(2080), SITE(47884)), Value(0.42), Value(0.9), Value(0.045), TX(3656)}; invoke(t75377, NM(104), SITE(47885), t75378, uint32_t(5)); }); });
}
// at 148499
Value w4990(const Call& c) { Globals& G = *now_; (void)c;   const Value X_37569 = c.fn->held_()[0]; const Value c2_37566 = c.fn->held_()[1]; const Value mx_37571 = c.fn->held_()[2]; const Value G15_37568 = c.fn->held_()[3]; const bool clu_37570 = truthy(c.fn->held_()[4]);  Value t_37572 = c[0]; 
if ((less(t_37572, Value(1.15), 0) || less(t_37572, Value(3.75), 1))) {
{
Value pull2_37574 = ({ const Value t75509[] = {t_37572, Value((less(t_37572, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_4608, undefined, t75509, uint32_t(2)); });
return made(SHAPE(810), {Value(array()), null, made(SHAPE(811), {pull2_37574}), listed({({ const Value t75510[] = {add(X_37569, Value(0.3)), t_37572, pull2_37574}; call(G.soles_4628, undefined, t75510, uint32_t(3)); })})});
}
}
Value m3_37573 = made(SHAPE(812), {get(c2_37566, NM(889), SITE(47966)), mx_37571, Value((-1.0)), t_37572, TX(3679)});
(void)({ double t75511 = (num(mx_37571) - 0.42); double t75512 = (0.72 + (0.02 * std::sin((num(t_37572) * 3.0)))); f4981(m3_37573, Value(t75511), Value(t75512), made(SHAPE(813), {Value(1.0)})); });
return made(SHAPE(814), {listed({m3_37573}), listed({Value(function(w4991, "", 1, {X_37569, G15_37568, mx_37571, Value(clu_37570), t_37572}, 2))})});
}
// function 148833
Value w5024(const Call& c) { (void)c;   const Value w_37680 = c.fn->held_()[0]; const Value k_37677 = c.fn->held_()[1]; const Value X_37678 = c.fn->held_()[2]; const Value P14_37675 = c.fn->held_()[3];  Value p2_37704 = c[0]; 
double L2_37705 = (num(w_37680) / num(k_37677));
(void)({ const Value t75794 = p2_37704; ({ const Value t75795[] = {Value(0.0), Value(0.0), Value(L2_37705), Value(0.2), TX(3721)}; invoke(t75794, NM(108), SITE(48117), t75795, uint32_t(5)); }); });
(void)({ const Value t75796 = p2_37704; ({ const Value t75797[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L2_37705), Value(0.02)})}), TX(3722), Value(0.012)}; invoke(t75796, NM(168), SITE(48118), t75797, uint32_t(3)); }); });
{ double a2_37706 = (Jmod((num(({ const Value t75799[] = {get(P14_37675, NM(110), SITE(48119))}; call(X_37678, undefined, t75799, uint32_t(1)); })) / num(k_37677)), 1.5) - 1.5);
for (; (a2_37706 < L2_37705); (void)(a2_37706 = (a2_37706 + 1.5))) {
{
(void)({ const Value t75800 = p2_37704; ({ const Value t75801[] = {Value((a2_37706 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(3723)}; invoke(t75800, NM(108), SITE(48120), t75801, uint32_t(5)); }); });
(void)({ const Value t75802 = p2_37704; ({ const Value t75803[] = {listed({listed({Value((a2_37706 + 0.16)), Value((-0.4))}), listed({Value((a2_37706 + 0.52)), Value(0.02)})}), TX(3723), Value(0.07)}; invoke(t75802, NM(168), SITE(48121), t75803, uint32_t(3)); }); });
(void)({ const Value t75804 = p2_37704; ({ const Value t75805[] = {listed({listed({Value((a2_37706 + 0.02)), Value((-0.4))}), listed({Value((a2_37706 - 0.34)), Value(0.02)})}), TX(3723), Value(0.07)}; invoke(t75804, NM(168), SITE(48122), t75805, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 149757
Value w5102(const Call& c) { (void)c;   const Value R3_37960 = c.fn->held_()[0];  Value q2_37991 = c[0]; 
return Value((num(q2_37991) * (0.68 + (0.4 * num(call(R3_37960, undefined, nullptr, uint32_t(0)))))));
}
// shedV10 151714
Value w5225(const Call& c) { Globals& G = *now_; (void)c;     const Value t77713 = c[0]; needObject(t77713); Value P14_38343 = get(t77713, NM(614), SITE(49111)); 
Value X_38344 = get(P14_38343, NM(110), SITE(49112)); Value r_38345 = ({ const Value t77714[] = {TX(2620), add(X_38344, Value(1.05))}; construct(G.Way2_4614, t77714, uint32_t(2)); }); Value z_38346 = ({ const Value t77715[] = {TX(2639), Value((num(X_38344) - 0.98))}; construct(G.Way2_4614, t77715, uint32_t(2)); }); Value y_38347 = ({ const Value t77716[] = {TX(2726), Value((num(X_38344) - 2.5))}; construct(G.Way2_4614, t77716, uint32_t(2)); });
(void)({ const Value t77727 = ({ const Value t77725 = ({ const Value t77723 = ({ const Value t77721 = ({ const Value t77719 = ({ const Value t77717 = r_38345; ({ const Value t77718[] = {Value((-1.0))}; invoke(t77717, NM(625), SITE(49113), t77718, uint32_t(1)); }); }); ({ const Value t77720[] = {TX(752), Value(2.7)}; invoke(t77719, NM(902), SITE(49114), t77720, uint32_t(2)); }); }); ({ const Value t77722[] = {TX(3679), Value(1.2), made(SHAPE(840), {made(SHAPE(841), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t77721, NM(902), SITE(49115), t77722, uint32_t(3)); }); }); ({ const Value t77724[] = {TX(909), Value(9.0)}; invoke(t77723, NM(902), SITE(49116), t77724, uint32_t(2)); }); }); ({ const Value t77726[] = {TX(51), Value(9.0)}; invoke(t77725, NM(902), SITE(49117), t77726, uint32_t(2)); }); }); invoke(t77727, NM(65), SITE(49118), nullptr, uint32_t(0)); });
(void)({ const Value t77738 = ({ const Value t77736 = ({ const Value t77734 = ({ const Value t77732 = ({ const Value t77730 = ({ const Value t77728 = z_38346; ({ const Value t77729[] = {Value((-1.0))}; invoke(t77728, NM(625), SITE(49119), t77729, uint32_t(1)); }); }); ({ const Value t77731[] = {TX(48), Value(2.4)}; invoke(t77730, NM(902), SITE(49120), t77731, uint32_t(2)); }); }); ({ const Value t77733[] = {Value(1.0)}; invoke(t77732, NM(625), SITE(49121), t77733, uint32_t(1)); }); }); ({ const Value t77735[] = {TX(780), Value(2.2)}; invoke(t77734, NM(902), SITE(49122), t77735, uint32_t(2)); }); }); ({ const Value t77737[] = {TX(459), Value(40.0)}; invoke(t77736, NM(902), SITE(49123), t77737, uint32_t(2)); }); }); invoke(t77738, NM(65), SITE(49124), nullptr, uint32_t(0)); });
(void)({ const Value t77747 = ({ const Value t77745 = ({ const Value t77743 = ({ const Value t77741 = ({ const Value t77739 = y_38347; ({ const Value t77740[] = {Value((num(X_38344) - 1.86)), Value(0.9)}; invoke(t77739, NM(898), SITE(49125), t77740, uint32_t(2)); }); }); ({ const Value t77742[] = {Value(1.0)}; invoke(t77741, NM(625), SITE(49126), t77742, uint32_t(1)); }); }); ({ const Value t77744[] = {TX(752), Value(5.4)}; invoke(t77743, NM(902), SITE(49127), t77744, uint32_t(2)); }); }); ({ const Value t77746[] = {TX(4109), Value(40.0)}; invoke(t77745, NM(902), SITE(49128), t77746, uint32_t(2)); }); }); invoke(t77747, NM(65), SITE(49129), nullptr, uint32_t(0)); });
return made(SHAPE(842), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w5226, "view", 1, {X_38344}, 2)), listed({listed({Value(0.2), TX(2639), TX(4110)}), listed({Value(4.0), TX(2639), TX(4111)}), listed({Value(8.1), TX(2620), TX(4112)}), listed({Value(13.3), TX(2639), TX(4113)})}), listed({listed({Value(2.87), TX(616), Value(5.0)}), listed({Value(10.9), TX(976)})}), Value(function(w5227, "at", 1, {z_38346, r_38345, y_38347, X_38344}, 0))});
}
// x 151816
double f5259(double t_38412, double run9_38404, double t1_38403) { Globals& G = *now_; 
return ((-run9_38404) * ({ double t77999 = (1.0 - (num(({ const Value t77997[] = {Value(t_38412), Value(0.0), Value(t1_38403)}; call(G.S19_4773, undefined, t77997, uint32_t(3)); })) * 0.25)); (t77999 - (0.75 * num(({ const Value t77998[] = {Value((t_38412 / t1_38403))}; call(G.clamp38_4769, undefined, t77998, uint32_t(1)); })))); }));
}
// fx 151968
Value w5289(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38511 = c.fn->held_()[0]; const bool v_38502 = truthy(c.fn->held_()[1]); const Value G15_38501 = c.fn->held_()[2]; const Value d_38499 = c.fn->held_()[3]; const double dx_38512 = num(c.fn->held_()[4]); const double dead2_38504 = num(c.fn->held_()[5]);  Value x__38517 = c[0]; Value V3_38518 = c[1]; 
if ((less(t_38511, Value(4.5), 0) || !v_38502)) {
(void)({ const Value t78150[] = {x__38517, V3_38518, G15_38501, get(d_38499, NM(92), SITE(49367)), t_38511, Value(dx_38512), (v_38502 ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(120.0), Value(122.0), Value(122.0)})), Value((v_38502 ? (0.7 * (1.0 - num(({ const Value t78151[] = {t_38511, Value(2.5), Value(4.5)}; call(G.S19_4773, undefined, t78151, uint32_t(3)); })))) : 0.5))}; call(G.hazyAt_4805, undefined, t78150, uint32_t(8)); });
}
if (truthy(({ const bool t78153 = !v_38502; !t78153 ? Value(t78153) : ({ const Value t78152[] = {t_38511, Value((dead2_38504 + 0.5)), Value(4.0)}; call(G.on6_4774, undefined, t78152, uint32_t(3)); }); }))) {
(void)({ const Value t78154[] = {x__38517, ({ const Value t78155 = V3_38518; ({ const Value t78156[] = {Value(((num(get(G15_38501, NM(512), SITE(49368))) - 0.3) + dx_38512))}; invoke(t78155, NM(90), SITE(49369), t78156, uint32_t(1)); }); }), Value(({ Value t78157 = get(V3_38518, NM(33), SITE(49370)); (num(t78157) - (0.05 * num(get(V3_38518, NM(117), SITE(49371))))); })), get(V3_38518, NM(117), SITE(49372)), t_38511, Value(14.0), Value(0.8)}; call(G.sparks2_4593, undefined, t78154, uint32_t(7)); });
}
return undefined;
}
// at 152647
Value w5460(const Call& c) { Globals& G = *now_; (void)c;   const double y02_39124 = num(c.fn->held_()[0]); const Value clear2_39125 = c.fn->held_()[1]; const Value c2_39122 = c.fn->held_()[2]; const Value G15_39123 = c.fn->held_()[3]; const Value d_39126 = c.fn->held_()[4]; const Value i_39127 = c.fn->held_()[5];  Value t_39128 = c[0]; 
Value y_39129 = ({ const Value t79239[] = {Value(y02_39124), clear2_39125, ({ const Value t79240[] = {t_39128, Value(0.25), Value(2.5)}; call(G.S21_4831, undefined, t79240, uint32_t(3)); })}; call(G.mix27_4827, undefined, t79239, uint32_t(3)); }); double dx_39130 = (1.05 * num(({ const Value t79241[] = {t_39128, Value(2.9), Value(4.3)}; call(G.S21_4831, undefined, t79241, uint32_t(3)); }))); Value h4_39131 = f5455(c2_39122, G15_39123, y_39129, dx_39130, (less(t_39128, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_39128) * 9.0)))) : 0.0)); double swing3_39132 = (less(t_39128, Value(2.9), 1) ? ({ double t79242 = (0.05 * std::sin(((num(t_39128) - 2.9) * 5.0))); (t79242 * std::exp(((-(num(t_39128) - 2.9)) * 0.7))); }) : 0.0); Value m3_39133 = ({ Value t79246 = get(c2_39122, NM(889), SITE(50080)); Value t79247 = listed({listed({Value(0.0), ({ Value t79245 = get(h4_39131, NM(90), SITE(50081)); add(t79245, Value((num(d_39126) * num(({ const Value t79243[] = {Value(0.72), Value(0.62), ({ const Value t79244[] = {t_39128, Value(2.5), Value(2.9)}; call(G.S21_4831, undefined, t79244, uint32_t(3)); })}; call(G.mix27_4827, undefined, t79243, uint32_t(3)); }))))); }), (less(t_39128, Value(2.6), 0) ? TX(197) : TX(917))})}); f4980(t_39128, t79246, t79247, made(SHAPE(177), {Value((-num(d_39126)))})); });
if (less(t_39128, Value(2.6), 0)) {
(void)({ Value t79249 = ({ Value t79248 = get(h4_39131, NM(90), SITE(50082)); add(t79248, Value((num(d_39126) * 0.42))); }); f4981(m3_39133, t79249, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_39128) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t79250 = ((less(t_39128, Value(2.9), 1) && less(t_39128, Value(4.3), 0)) ? Value(((-num(t_39128)) * 6.0)) : ({ 0.0; undefined; })); set(m3_39133, NM(93), t79250, SITE(50083)); t79250; });
if (less(t_39128, Value(4.4), 1)) {
{
(void)({ const Value t79251 = TX(752); set(m3_39133, NM(95), t79251, SITE(50084)); t79251; });
}
}
}
}
return made(SHAPE(933), {made(SHAPE(825), {Value(1.0), Value(1.0)}), Value(1.0), listed({TX(787)}), listed({m3_39133}), listed({Value(function(w5461, "", 1, {h4_39131, i_39127, Value(swing3_39132), c2_39122}, 2))}), Value(less(y_39129, Value((num(clear2_39125) - 0.02)), 0))});
}
// function 155419
Value w5575(const Call& c) { (void)c;   const Value n3_39635 = c.fn->held_()[0];  Value l2_39641 = c[0]; 
return Value(!truthy(({ const Value t80180 = get(n3_39635, NM(1691), SITE(50728)); ({ const Value t80181[] = {Value(function(w5576, "", 1, {l2_39641}, 2))}; invoke(t80180, NM(8), SITE(50729), t80181, uint32_t(1)); }); })));
}
// rnd 657
Value w5826(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_86 = ({ double t82832 = G.dice_86; double(i32(t82832) ^ i32(double(int32_t(u32(G.dice_86) << (u32(13.0) & 31))))); }));
(void)(G.dice_86 = ({ double t82833 = G.dice_86; double(i32(t82833) ^ i32(double(u32(G.dice_86) >> (u32(17.0) & 31)))); }));
(void)(G.dice_86 = ({ double t82834 = G.dice_86; double(i32(t82834) ^ i32(double(int32_t(u32(G.dice_86) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_86) >> (u32(0.0) & 31)) / 4294967296.0));
}
// classics 2062
Value w5978(const Call& c) { (void)c;     const Value t84685 = c[0]; needObject(t84685); Value clk2_41242 = get(t84685, NM(2452), SITE(55103)); Value mix39_41243 = get(t84685, NM(562), SITE(55104)); Value clamp51_41244 = get(t84685, NM(1460), SITE(55105)); Value oilP2_41245 = get(t84685, NM(2453), SITE(55106)); Value oilT2_41246 = get(t84685, NM(2212), SITE(55107)); Value water5_41247 = get(t84685, NM(1450), SITE(55108)); Value fuel2_41248 = get(t84685, NM(420), SITE(55109)); Value press3_41249 = get(t84685, NM(2013), SITE(55110)); Value volt2_41250 = get(t84685, NM(2454), SITE(55111)); Value num22_41251 = get(t84685, NM(2455), SITE(55112)); Value TAU85_41252 = get(t84685, NM(2456), SITE(55113)); Value U2_41253 = get(t84685, NM(837), SITE(55114)); 
Value DIN3_41254 = made(SHAPE(1042), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_41255 = made(SHAPE(1042), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL9_41256 = made(SHAPE(1042), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_41257 = ({ Obj* t84686 = object(2); copyInto(t84686, SANS3_41255); t84686->put(NM(2457), Value(0.14)); Value{t84686}; }); Value ITAL_41258 = made(SHAPE(1042), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT7_41259 = made(SHAPE(1043), {Value(0.6), Value(0.13), Value(1.0), TX(72)}); Value WIDE14_41260 = made(SHAPE(1042), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_41261 = made(SHAPE(1044), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});


Value W0_41265 = TX(4781); double PI42_41266 = (M_PI / 4.0);

Value figured_41270 = Value(function(w5985, "figured", 6, {SANS3_41255, clk2_41242, mix39_41243, U2_41253}, 2));

return listed({made(SHAPE(1045), {Value(1.5), TX(3020), TX(4782), made(SHAPE(1046), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w5988, "back", 3, {DIN3_41254, U2_41253, figured_41270, LEAN0_41261}, 0)), Value(function(w5989, "live", 4, {fuel2_41248, oilP2_41245, water5_41247, num22_41251, clk2_41242, SOFT7_41259, clamp51_41244, U2_41253}, 0))}), made(SHAPE(1047), {Value(1.56), TX(3020), TX(4783), Value(function(w5991, "max", 1, {}, 2)), made(SHAPE(1048), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w5992, "bend", 1, {}, 2))}), Value(function(w5993, "back", 3, {LEAN4_41257}, 0)), Value(function(w5994, "live", 4, {clamp51_41244, press3_41249, U2_41253, oilT2_41246, oilP2_41245, water5_41247}, 0))}), made(SHAPE(1049), {Value(1.62), TX(3020), TX(4782), made(SHAPE(1046), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(4784), Value(function(w5996, "back", 3, {DIN3_41254, U2_41253, clk2_41242, figured_41270, LEAN0_41261}, 0)), Value(function(w5997, "live", 4, {fuel2_41248, water5_41247, DIN3_41254, num22_41251, U2_41253, clk2_41242, clamp51_41244}, 0))}), made(SHAPE(1050), {Value(1.46), TX(3020), TX(4785), TX(4782), Value(function(w5998, "max", 1, {}, 2)), made(SHAPE(1046), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w5999, "back", 2, {ITAL_41258}, 0)), Value(function(w6001, "live", 4, {oilT2_41246, water5_41247, fuel2_41248, oilP2_41245, volt2_41250, ITAL_41258}, 0))}), made(SHAPE(1045), {Value(1.5), TX(3020), TX(4783), made(SHAPE(1046), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w6003, "back", 3, {TALL9_41256, U2_41253, figured_41270, LEAN0_41261}, 0)), Value(function(w6005, "live", 4, {press3_41249, oilP2_41245, water5_41247, fuel2_41248, clamp51_41244, TALL9_41256, num22_41251, clk2_41242, U2_41253}, 0))}), made(SHAPE(1051), {Value(1.66), TX(3020), TX(4782), made(SHAPE(1046), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w6007, "back", 3, {ITAL_41258}, 0)), Value(function(w6009, "live", 4, {water5_41247, oilP2_41245, fuel2_41248, oilT2_41246, volt2_41250, num22_41251, ITAL_41258}, 0))}), made(SHAPE(1052), {Value(1.44), TX(3020), TX(4782), Value(1000.0), made(SHAPE(1046), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w6011, "back", 2, {SOFT7_41259, clk2_41242}, 0)), Value(function(w6012, "live", 4, {fuel2_41248, clk2_41242, clamp51_41244, volt2_41250, SOFT7_41259}, 0))}), made(SHAPE(1053), {Value(1.62), TX(3020), TX(4786), made(SHAPE(1046), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w6013, "back", 3, {DIN3_41254, U2_41253, clk2_41242, figured_41270, LEAN0_41261}, 0)), Value(function(w6014, "live", 4, {fuel2_41248, water5_41247, clk2_41242, clamp51_41244, num22_41251, DIN3_41254, U2_41253}, 0))}), made(SHAPE(1054), {Value(1.62), TX(3020), TX(4783), made(SHAPE(1046), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(4787)}), listed({Value(0.0), TX(4788)}), listed({Value(62.0), TX(4789)})}), Value(function(w6015, "back", 3, {SANS3_41255, U2_41253, clk2_41242, figured_41270, LEAN0_41261}, 0)), Value(function(w6017, "live", 4, {clk2_41242, clamp51_41244, water5_41247, fuel2_41248, oilP2_41245, oilT2_41246, volt2_41250, SANS3_41255, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1047), {Value(1.5), TX(3020), TX(2819), Value(function(w6019, "max", 0, {}, 2)), made(SHAPE(1046), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w6020, "back", 3, {TAU85_41252}, 0)), Value(function(w6021, "live", 4, {U2_41253, oilT2_41246, water5_41247, fuel2_41248, clamp51_41244, num22_41251}, 0))}), made(SHAPE(1055), {Value(1.56), TX(3020), TX(4783), Value(1000.0), made(SHAPE(1046), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(4790), Value(function(w6023, "back", 3, {SANS3_41255, U2_41253, clk2_41242, figured_41270, LEAN0_41261}, 0)), Value(function(w6024, "live", 4, {clk2_41242, clamp51_41244, fuel2_41248, water5_41247, oilP2_41245, volt2_41250, U2_41253, num22_41251, SANS3_41255}, 0))}), made(SHAPE(1056), {Value(1.6), TX(3020), TX(4782), Value(1000.0), made(SHAPE(1046), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w6025, "back", 3, {LEAN4_41257, U2_41253, clk2_41242, figured_41270, LEAN0_41261}, 0)), Value(function(w6027, "live", 4, {clk2_41242, clamp51_41244, water5_41247, fuel2_41248, LEAN4_41257, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1057), {Value(1.96), TX(3020), TX(4782), Value(function(w6028, "max", 0, {}, 2)), made(SHAPE(1046), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(4791)}), listed({Value(154.0), Value((-44.0)), TX(4792)}), listed({Value(110.0), Value(22.0), TX(3581)}), listed({Value(154.0), Value(22.0), TX(4793)})}), Value(function(w6029, "back", 3, {TALL9_41256, TAU85_41252, U2_41253, figured_41270, LEAN0_41261}, 0)), Value(function(w6030, "live", 4, {fuel2_41248, water5_41247, oilP2_41245, clamp51_41244, TAU85_41252, clk2_41242, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1058), {Value(1.9), TX(3020), TX(4783), Value(100.0), Value(function(w6032, "max", 1, {}, 2)), made(SHAPE(1046), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(4791)}), listed({Value(139.0), Value((-6.0)), TX(4794)}), listed({Value(139.0), Value(44.0), TX(3581)})}), Value(function(w6033, "back", 3, {figured_41270, U2_41253, clk2_41242}, 0)), Value(function(w6036, "live", 4, {fuel2_41248, water5_41247, oilP2_41245, clk2_41242, clamp51_41244, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1059), {Value(1.5), TX(3020), TX(4782), Value(function(w6038, "max", 0, {}, 2)), Value(100.0), made(SHAPE(1046), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(76.0), TX(4795)}), listed({Value((-62.0)), Value(76.0), TX(3581)}), listed({Value(62.0), Value(76.0), TX(4791)}), listed({Value(116.0), Value(76.0), TX(4796)})}), Value(function(w6039, "back", 3, {DIN3_41254, U2_41253, TAU85_41252, figured_41270, LEAN0_41261}, 0)), Value(function(w6040, "live", 4, {water5_41247, oilP2_41245, fuel2_41248, TAU85_41252, clk2_41242, SOFT7_41259, clamp51_41244, U2_41253}, 0))}), made(SHAPE(1058), {Value(1.86), TX(3020), TX(4786), Value(1000.0), Value(function(w6042, "max", 0, {}, 2)), made(SHAPE(1046), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(4792), TX(922), TX(1875)}), listed({Value(125.0), Value(48.0), TX(4791), TX(1877), TX(1605)})}), Value(function(w6043, "back", 3, {figured_41270, U2_41253, clk2_41242}, 0)), Value(function(w6044, "live", 4, {water5_41247, fuel2_41248, clk2_41242, clamp51_41244, SANS3_41255, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1058), {Value(2.0), TX(3020), TX(4786), Value(1000.0), Value(function(w6047, "max", 0, {}, 2)), made(SHAPE(1046), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(1877), TX(1605), TX(4791)}), listed({Value((-112.0)), Value(4.0), TX(922), TX(1875), TX(4792)})}), Value(function(w6048, "back", 3, {figured_41270, U2_41253, clk2_41242}, 0)), Value(function(w6049, "live", 4, {fuel2_41248, water5_41247, clk2_41242, clamp51_41244, SANS3_41255, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1060), {Value(1.46), TX(1950), listed({TX(4797), Value(9.0)}), TX(4786), Value(1000.0), made(SHAPE(1046), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w6052, "back", 3, {DIN3_41254, clk2_41242}, 0)), Value(function(w6054, "live", 4, {num22_41251, U2_41253, DIN3_41254, fuel2_41248, water5_41247, clamp51_41244, clk2_41242}, 0))}), made(SHAPE(1061), {Value(1.8), TX(3020), TX(4786), Value(1000.0), Value(function(w6056, "max", 0, {}, 2)), made(SHAPE(1046), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w6057, "back", 3, {figured_41270, U2_41253, clk2_41242}, 0)), Value(function(w6059, "live", 4, {water5_41247, fuel2_41248, oilP2_41245, clk2_41242, clamp51_41244, SANS3_41255, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1062), {Value(1.5), TX(3020), TX(2819), Value(1000.0), Value(function(w6062, "max", 0, {}, 2)), made(SHAPE(1046), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w6063, "back", 3, {LEAN4_41257}, 0)), Value(function(w6064, "live", 4, {water5_41247, fuel2_41248, clamp51_41244, LEAN4_41257, num22_41251, U2_41253}, 0))}), made(SHAPE(1062), {Value(1.7), TX(3020), TX(4782), Value(1000.0), Value(function(w6066, "max", 0, {}, 2)), made(SHAPE(1046), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w6067, "back", 3, {clk2_41242, SANS3_41255, U2_41253}, 0)), Value(function(w6068, "live", 4, {SANS3_41255, clk2_41242, clamp51_41244}, 0))}), made(SHAPE(1063), {Value(1.68), TX(3020), TX(4786), Value(1000.0), Value(function(w6069, "max", 0, {}, 2)), made(SHAPE(1046), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w6070, "back", 3, {figured_41270, U2_41253}, 0)), Value(function(w6071, "live", 4, {fuel2_41248, clamp51_41244, water5_41247, clk2_41242, U2_41253}, 0))}), made(SHAPE(1058), {Value(1.9), TX(3020), TX(4786), Value(1000.0), Value(function(w6073, "max", 0, {}, 2)), made(SHAPE(1046), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w6074, "back", 3, {figured_41270, U2_41253, clk2_41242}, 0)), Value(function(w6076, "live", 4, {oilT2_41246, volt2_41250, water5_41247, fuel2_41248, clk2_41242, clamp51_41244, SANS3_41255, U2_41253}, 0))}), made(SHAPE(1061), {Value(1.76), TX(3020), TX(4782), Value(1000.0), Value(function(w6078, "max", 0, {}, 2)), made(SHAPE(1046), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w6079, "back", 3, {SANS3_41255, figured_41270, U2_41253, clk2_41242}, 0)), Value(function(w6080, "live", 4, {clk2_41242, clamp51_41244, fuel2_41248, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1058), {Value(1.94), TX(3020), TX(4786), Value(1000.0), Value(function(w6082, "max", 1, {}, 2)), made(SHAPE(1046), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w6083, "back", 3, {figured_41270, U2_41253, clk2_41242}, 0)), Value(function(w6084, "live", 4, {water5_41247, fuel2_41248, oilP2_41245, volt2_41250, clk2_41242, clamp51_41244, press3_41249, SANS3_41255, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1064), {Value(1.82), TX(3020), TX(4782), Value(1000.0), Value(function(w6087, "max", 1, {}, 2)), made(SHAPE(1046), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(4798), TX(4799)}), listed({Value((-44.0)), Value(12.0), TX(4800), TX(4795)}), listed({Value((-44.0)), Value(44.0), TX(4801), TX(3581)})}), Value(function(w6088, "back", 3, {U2_41253, clk2_41242, SANS3_41255}, 0)), Value(function(w6090, "live", 4, {water5_41247, clamp51_41244, clk2_41242}, 0))}), made(SHAPE(1062), {Value(1.74), TX(3020), TX(4782), Value(1000.0), Value(function(w6092, "max", 0, {}, 2)), made(SHAPE(1046), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w6093, "back", 3, {clk2_41242, SANS3_41255, U2_41253}, 0)), Value(function(w6095, "live", 4, {clk2_41242, clamp51_41244}, 0))}), made(SHAPE(1058), {Value(1.92), TX(3020), TX(4786), Value(100.0), Value(function(w6097, "max", 0, {}, 2)), made(SHAPE(1046), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(3581), TX(3783), TX(4802), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(4795), TX(3783), TX(4803), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(3581), TX(33), TX(4804), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(4805), TX(33), TX(4346), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(26), TX(1877), TX(1605), Value(19.0)})}), Value(function(w6098, "back", 3, {figured_41270, U2_41253, clk2_41242}, 0)), Value(function(w6100, "live", 4, {oilT2_41246, water5_41247, oilP2_41245, clamp51_41244, press3_41249, fuel2_41248, clk2_41242, SANS3_41255, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1058), {Value(1.98), TX(3020), TX(4786), Value(100.0), Value(function(w6103, "max", 1, {}, 2)), made(SHAPE(1046), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(4789), TX(4804), TX(4806), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(3581), TX(3783), TX(4802), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(26), TX(33), TX(4804), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(4795), TX(3783), TX(4803), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(4791), TX(1877), TX(1605), Value(25.0)})}), Value(function(w6104, "back", 3, {figured_41270, U2_41253, clk2_41242}, 0)), Value(function(w6106, "live", 4, {volt2_41250, oilT2_41246, oilP2_41245, water5_41247, fuel2_41248, clk2_41242, clamp51_41244, SANS3_41255, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1057), {Value(1.98), TX(3020), TX(4786), Value(function(w6109, "max", 0, {}, 2)), made(SHAPE(1046), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(2829), TX(1813)}), listed({Value((-25.6)), Value(51.0), TX(1604), TX(4807)}), listed({Value(0.0), Value(51.0), TX(17), TX(4346)}), listed({Value(25.6), Value(51.0), TX(4794), TX(4803)}), listed({Value(150.0), Value((-23.0)), TX(4808), TX(4804)}), listed({Value(150.0), Value(37.0), TX(4809), TX(4810)})}), Value(function(w6110, "back", 3, {clk2_41242, U2_41253}, 0)), Value(function(w6113, "live", 4, {clamp51_41244, volt2_41250, fuel2_41248, water5_41247, clk2_41242, SANS3_41255, U2_41253}, 0))}), made(SHAPE(1058), {Value(1.92), TX(3020), TX(4786), Value(1000.0), Value(function(w6115, "max", 1, {}, 2)), made(SHAPE(1046), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(3581), TX(33), TX(4804)}), listed({Value((-146.0)), Value(40.0), TX(4789), TX(4804), TX(4806)}), listed({Value(146.0), Value((-26.0)), TX(4792), TX(922), TX(1875)}), listed({Value(146.0), Value(40.0), TX(4791), TX(1877), TX(1605)})}), Value(function(w6116, "back", 3, {figured_41270, U2_41253, clk2_41242}, 0)), Value(function(w6117, "live", 4, {oilP2_41245, volt2_41250, water5_41247, fuel2_41248, clk2_41242, clamp51_41244, SANS3_41255, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1058), {Value(1.9), TX(3020), TX(4786), Value(1000.0), Value(function(w6120, "max", 1, {}, 2)), made(SHAPE(1046), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(1877), TX(1605)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(922), TX(1875)})}), Value(function(w6121, "back", 3, {figured_41270, U2_41253, clk2_41242}, 0)), Value(function(w6123, "live", 4, {fuel2_41248, water5_41247, clk2_41242, clamp51_41244, SANS3_41255, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1057), {Value(1.72), TX(3020), TX(4786), Value(function(w6126, "max", 1, {}, 2)), made(SHAPE(1046), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(1877), TX(1605)}), listed({Value(138.0), Value(34.0), TX(922), TX(1875)}), listed({Value(0.0), Value((-52.0)), TX(33), TX(4811)})}), Value(function(w6127, "back", 3, {figured_41270, U2_41253, clk2_41242}, 0)), Value(function(w6129, "live", 4, {fuel2_41248, water5_41247, oilP2_41245, clk2_41242, clamp51_41244, SANS3_41255, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1058), {Value(1.86), TX(3020), TX(4786), Value(100.0), Value(function(w6132, "max", 1, {}, 2)), made(SHAPE(1046), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w6133, "back", 3, {figured_41270, U2_41253, clk2_41242}, 0)), Value(function(w6135, "live", 4, {water5_41247, fuel2_41248, clk2_41242, clamp51_41244, SANS3_41255, U2_41253}, 0))}), made(SHAPE(1065), {Value(1.72), TX(3020), TX(4786), Value(100.0), made(SHAPE(1046), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w6138, "back", 3, {figured_41270, U2_41253, clk2_41242}, 0)), Value(function(w6140, "live", 4, {oilP2_41245, fuel2_41248, oilT2_41246, water5_41247, clk2_41242, clamp51_41244, SANS3_41255, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1058), {Value(1.9), TX(3020), TX(4783), Value(1000.0), Value(function(w6143, "max", 1, {}, 2)), made(SHAPE(1046), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(4812), TX(4804), TX(1604)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(4813), TX(4814), TX(4815)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(4814), TX(33), TX(3581)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(1605), TX(1877), TX(4791)})}), Value(function(w6144, "back", 3, {clk2_41242}, 0)), Value(function(w6146, "live", 4, {volt2_41250, water5_41247, oilP2_41245, fuel2_41248, clk2_41242, clamp51_41244, U2_41253, SOFT7_41259}, 0))}), made(SHAPE(1058), {Value(1.86), TX(3020), TX(4786), Value(1000.0), Value(function(w6149, "max", 1, {}, 2)), made(SHAPE(1046), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(1877), TX(1605), TX(4791)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(922), TX(1875), TX(4792)})}), Value(function(w6150, "back", 3, {clk2_41242, figured_41270, U2_41253}, 0)), Value(function(w6152, "live", 4, {fuel2_41248, water5_41247, clk2_41242, clamp51_41244, SANS3_41255, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1052), {Value(1.58), TX(3020), TX(4782), Value(1000.0), made(SHAPE(1046), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w6155, "back", 3, {figured_41270, SOFT7_41259, U2_41253, Value(PI42_41266)}, 0)), Value(function(w6156, "live", 4, {clamp51_41244, fuel2_41248, W0_41265, SOFT7_41259, clk2_41242, U2_41253}, 0))})});
}
// live 2601
Value w6024(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value clamp51_41244 = c.fn->held_()[1]; const Value fuel2_41248 = c.fn->held_()[2]; const Value water5_41247 = c.fn->held_()[3]; const Value oilP2_41245 = c.fn->held_()[4]; const Value volt2_41250 = c.fn->held_()[5]; const Value U2_41253 = c.fn->held_()[6]; const Value num22_41251 = c.fn->held_()[7]; const Value SANS3_41255 = c.fn->held_()[8];  Value p_41546 = c[0]; Value S37_41547 = c[1]; Value D9_41548 = c[2]; Value v_41549 = c[3]; 
Value t_41550 = get(v_41549, NM(104), SITE(55578)); Value R3_41551 = TX(5050); Value I2_41552 = TX(5051);
(void)({ const Value t85491 = p_41546; ({ const Value t85492[] = {Value((-105.0)), Value((-36.0)), ({ const Value t85493[] = {Value((320.0 - (100.0 * num(({ const Value t85494[] = {Value((1.0 - num(({ const Value t85495[] = {t_41550, D9_41548}; call(fuel2_41248, undefined, t85495, uint32_t(2)); }))))}; call(clamp51_41244, undefined, t85494, uint32_t(1)); })))))}; call(clk2_41242, undefined, t85493, uint32_t(1)); }), TX(924), Value(35.0), Value(2.0), R3_41551, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t85491, NM(527), SITE(55579), t85492, uint32_t(9)); }); });
(void)({ const Value t85496 = p_41546; ({ const Value t85497[] = {Value((-105.0)), Value((-36.0)), ({ const Value t85498[] = {Value((140.0 - (100.0 * num(({ const Value t85499[] = {({ const Value t85500[] = {t_41550}; call(water5_41247, undefined, t85500, uint32_t(1)); })}; call(clamp51_41244, undefined, t85499, uint32_t(1)); })))))}; call(clk2_41242, undefined, t85498, uint32_t(1)); }), TX(924), Value(35.0), Value(2.0), R3_41551, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t85496, NM(527), SITE(55580), t85497, uint32_t(9)); }); });
(void)({ const Value t85501 = p_41546; ({ const Value t85502[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(1692)}; invoke(t85501, NM(215), SITE(55581), t85502, uint32_t(4)); }); });
(void)({ const Value t85503 = p_41546; ({ const Value t85504[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4276)}; invoke(t85503, NM(313), SITE(55582), t85504, uint32_t(5)); }); });
(void)({ const Value t85505 = p_41546; ({ const Value t85506[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t85507[] = {t_41550}; call(oilP2_41245, undefined, t85507, uint32_t(1)); }), R3_41551}; invoke(t85505, NM(2470), SITE(55583), t85506, uint32_t(7)); }); });
(void)({ const Value t85508 = p_41546; ({ const Value t85509[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t85510[] = {t_41550}; call(volt2_41250, undefined, t85510, uint32_t(1)); }), R3_41551}; invoke(t85508, NM(2470), SITE(55584), t85509, uint32_t(7)); }); });
if (truthy(get(v_41549, NM(81), SITE(55585)))) {
(void)({ const Value t85511 = p_41546; ({ const Value t85512[] = {Value(toStr(Value(Jround(num(({ const Value t85513 = U2_41253; ({ const Value t85514[] = {TX(4603), ({ const Value t85515 = get(t_41550, NM(2212), SITE(55586)); !t85515.none() ? t85515 : Value(20.0); })}; invoke(t85513, NM(274), SITE(55587), t85514, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(4790), TX(5052), made(SHAPE(1072), {Value(3.0), Value(32.0)})}; invoke(t85511, NM(2472), SITE(55588), t85512, uint32_t(7)); }); });
}
(void)({ const Value t85516[] = {p_41546, get(v_41549, NM(879), SITE(55589)), Value(105.0), Value((-7.0)), Value(13.5), I2_41552, Value(34.0)}; call(num22_41251, undefined, t85516, uint32_t(7)); });
(void)({ const Value t85517 = p_41546; ({ const Value t85518[] = {get(v_41549, NM(57), SITE(55590)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t85519 = v_41549; ({ const Value t85520[] = {I2_41552, TX(5053)}; invoke(t85519, NM(205), SITE(55591), t85520, uint32_t(2)); }); }), ({ Obj* t85521 = object(2); copyInto(t85521, SANS3_41255); t85521->put(NM(2435), Value(20.0)); Value{t85521}; })}; invoke(t85517, NM(2464), SITE(55592), t85518, uint32_t(6)); }); });
for (Walk t85522(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t85524[] = {Value(((-128.0) + (256.0 * num(f5984(v_41549, f5980(D9_41548), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t85524, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t85525 = p_41546; ({ const Value t85526[] = {S37_41547, get(v_41549, NM(28), SITE(55593))}; invoke(t85525, NM(1369), SITE(55594), t85526, uint32_t(2)); }); }), Value(54.0)})})); t85522.next();) { const Value t85523 = listOf(t85522.now()); Value x_41553 = element(t85523, 0.0); Value y_41554 = element(t85523, 1.0); Value w_41555 = element(t85523, 2.0); Value L2_41556 = element(t85523, 3.0);
{
(void)({ const Value t85527 = p_41546; ({ const Value t85528[] = {x_41553, y_41554, w_41555, TX(4837), L2_41556, Value(4.0), R3_41551, Value(0.0)}; invoke(t85527, NM(527), SITE(55595), t85528, uint32_t(8)); }); });
(void)({ const Value t85529 = p_41546; ({ const Value t85530[] = {x_41553, y_41554, Value((truthy(x_41553) ? 7.4 : 10.0)), TX(1692)}; invoke(t85529, NM(215), SITE(55596), t85530, uint32_t(4)); }); });
(void)({ const Value t85531 = p_41546; ({ const Value t85532[] = {x_41553, y_41554, Value((truthy(x_41553) ? 7.4 : 10.0)), Value(1.0), TX(4276)}; invoke(t85531, NM(313), SITE(55597), t85532, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2861
Value w6042(const Call& c) { (void)c;      
return Value(9000.0);
}
// live 3256
Value w6076(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_41246 = c.fn->held_()[0]; const Value volt2_41250 = c.fn->held_()[1]; const Value water5_41247 = c.fn->held_()[2]; const Value fuel2_41248 = c.fn->held_()[3]; const Value clk2_41242 = c.fn->held_()[4]; const Value clamp51_41244 = c.fn->held_()[5]; const Value SANS3_41255 = c.fn->held_()[6]; const Value U2_41253 = c.fn->held_()[7];  Value p_41927 = c[0]; Value S37_41928 = c[1]; Value D9_41929 = c[2]; Value v_41930 = c[3]; 
Value t_41931 = get(v_41930, NM(104), SITE(56144)); Value N8_41932 = TX(5233); Value hub2_41933 = TX(5234);
(void)({ const Value t86458 = listed({({ const Value t86454[] = {t_41931}; call(oilT2_41246, undefined, t86454, uint32_t(1)); }), ({ const Value t86455[] = {t_41931}; call(volt2_41250, undefined, t86455, uint32_t(1)); }), ({ const Value t86456[] = {t_41931}; call(water5_41247, undefined, t86456, uint32_t(1)); }), ({ const Value t86457[] = {t_41931, D9_41929}; call(fuel2_41248, undefined, t86457, uint32_t(2)); })}); ({ const Value t86459[] = {Value(function(w6077, "", 2, {p_41927, clk2_41242, clamp51_41244, N8_41932, hub2_41933, self}, 2))}; invoke(t86458, NM(12), SITE(56145), t86459, uint32_t(1)); }); });
(void)({ const Value t86460 = p_41927; ({ const Value t86461[] = {get(v_41930, NM(57), SITE(56146)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t86462 = v_41930; ({ const Value t86463[] = {TX(5233), TX(5235)}; invoke(t86462, NM(205), SITE(56147), t86463, uint32_t(2)); }); }), ({ Obj* t86464 = object(2); copyInto(t86464, SANS3_41255); t86464->put(NM(2435), Value(14.0)); Value{t86464}; })}; invoke(t86460, NM(2464), SITE(56148), t86461, uint32_t(6)); }); });
(void)({ const Value t86465 = p_41927; ({ const Value t86466[] = {get(v_41930, NM(879), SITE(56149)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t86467 = v_41930; ({ const Value t86468[] = {TX(5233), TX(5235)}; invoke(t86467, NM(205), SITE(56150), t86468, uint32_t(2)); }); }), ({ Obj* t86469 = object(2); copyInto(t86469, SANS3_41255); t86469->put(NM(2435), Value(32.0)); Value{t86469}; })}; invoke(t86465, NM(2464), SITE(56151), t86466, uint32_t(6)); }); });
for (Walk t86470(listed({listed({Value(66.0), ({ const Value t86472[] = {Value(((-128.0) + (254.0 * num(f5984(v_41930, f5980(D9_41929), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t86472, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t86473 = p_41927; ({ const Value t86474[] = {S37_41928, get(v_41930, NM(28), SITE(56152))}; invoke(t86473, NM(1369), SITE(56153), t86474, uint32_t(2)); }); })})})); t86470.next();) { const Value t86471 = listOf(t86470.now()); Value X_41939 = element(t86471, 0.0); Value w_41940 = element(t86471, 1.0);
{
(void)({ const Value t86475 = p_41927; ({ const Value t86476[] = {X_41939, Value(6.0), w_41940, TX(4866), Value(48.0), Value(3.0), N8_41932, Value(0.0)}; invoke(t86475, NM(527), SITE(56154), t86476, uint32_t(8)); }); });
(void)({ const Value t86477 = p_41927; ({ const Value t86478[] = {X_41939, Value(6.0), Value(7.4), hub2_41933}; invoke(t86477, NM(215), SITE(56155), t86478, uint32_t(4)); }); });
(void)({ const Value t86479 = p_41927; ({ const Value t86480[] = {X_41939, Value(6.0), Value(7.4), Value(1.0), TX(5236)}; invoke(t86479, NM(313), SITE(56156), t86480, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3258
Value w6077(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_41927 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value N8_41932 = c.fn->held_()[3]; const Value hub2_41933 = c.fn->held_()[4];  Value f3_41934 = c[0]; Value i_41935 = c[1]; 
const Value t86481 = listOf(element(get(self, NM(1135), SITE(56157)), i_41935)); Value x_41936 = element(t86481, 0.0); Value y_41937 = element(t86481, 1.0); double r_41938 = (less(i_41935, Value(2.0), 0) ? 15.0 : 11.6);
(void)({ const Value t86482 = p_41927; ({ const Value t86483[] = {x_41936, add(y_41937, Value(6.0)), ({ const Value t86484[] = {Value(((-60.0) + (120.0 * num(({ const Value t86485[] = {f3_41934, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t86485, uint32_t(3)); })))))}; call(clk2_41242, undefined, t86484, uint32_t(1)); }), TX(4866), Value(r_41938), Value(2.0), N8_41932, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t86482, NM(527), SITE(56158), t86483, uint32_t(9)); }); });
(void)({ const Value t86486 = p_41927; ({ const Value t86487[] = {x_41936, add(y_41937, Value(6.0)), Value(3.0), hub2_41933}; invoke(t86486, NM(215), SITE(56159), t86487, uint32_t(4)); }); });
return undefined;
}
// Y 4813
double f6173(double i_42589, double T4_42577, Value q2_42584, double ih_42576, Value jit_42567, Value py2_42554, Box* h4_42555) { 
return ({ double t87964 = (T4_42577 + (num(element(q2_42584, ((i_42589 * 2.0) + 1.0))) * ih_42576)); (t87964 + (truthy(jit_42567) ? ({ double t87963 = (std::cos(num(add(Value((i_42589 * 5.1)), py2_42554))) * num(jit_42567)); (t87963 * num(h4_42555->v)); }) : 0.0)); });
}
// oilP 5213
Value w6210(const Call& c) { (void)c;     Value t_42893 = c[0]; 
return Value((num(({ const Value t88446 = get(t_42893, NM(2453), SITE(57347)); truthy(t88446) ? t88446 : Value(0.0); })) / 8.0));
}
// live 5244
Value w6218(const Call& c) { Globals& G = *now_; (void)c;     Value p_42904 = c[0]; Value S37_42905 = c[1]; Value D9_42906 = c[2]; Value v_42907 = c[3]; 
(void)({ const Value t88471 = p_42904; ({ const Value t88472[] = {Value(0.0), Value(0.0), ({ const Value t88473 = p_42904; ({ const Value t88474[] = {S37_42905, get(v_42907, NM(28), SITE(57373))}; invoke(t88473, NM(1369), SITE(57374), t88474, uint32_t(2)); }); }), TX(4837), Value(88.0), Value(6.0), TX(5444), Value(16.0)}; invoke(t88471, NM(527), SITE(57375), t88472, uint32_t(8)); }); });
(void)({ const Value t88475 = p_42904; ({ const Value t88476[] = {Value(0.0), Value(0.0), Value(9.0), TX(5445)}; invoke(t88475, NM(215), SITE(57376), t88476, uint32_t(4)); }); });
(void)({ const Value t88477 = p_42904; ({ const Value t88478[] = {get(v_42907, NM(57), SITE(57377)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t88479 = v_42907; ({ const Value t88480[] = {TX(1550), TX(5442)}; invoke(t88479, NM(205), SITE(57378), t88480, uint32_t(2)); }); }), G.DIN_192}; invoke(t88477, NM(2464), SITE(57379), t88478, uint32_t(6)); }); });
(void)({ const Value t88481[] = {p_42904, get(v_42907, NM(879), SITE(57380)), Value(0.0), Value(72.0), Value(24.0), TX(1550), Value(54.0)}; call(G.num2_198, undefined, t88481, uint32_t(7)); });
(void)({ const Value t88482 = p_42904; ({ const Value t88483[] = {get(v_42907, NM(2473), SITE(57381)), Value(0.0), Value(90.0), Value(8.0), TX(5443)}; invoke(t88482, NM(60), SITE(57382), t88483, uint32_t(5)); }); });
return undefined;
}
// back 5345
Value w6226(const Call& c) { Globals& G = *now_; (void)c;     Value p_42945 = c[0]; Value S37_42946 = c[1]; 
(void)({ const Value t88633 = p_42945; ({ const Value t88634[] = {Value(0.0), Value(0.0), Value(100.0), TX(5476)}; invoke(t88633, NM(215), SITE(57467), t88634, uint32_t(4)); }); });
(void)({ const Value t88635 = p_42945; ({ const Value t88636[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t88637 = p_42945; ({ const Value t88638[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(4844), TX(4945), TX(5256)}; invoke(t88637, NM(1043), SITE(57468), t88638, uint32_t(7)); }); })}; invoke(t88635, NM(215), SITE(57469), t88636, uint32_t(4)); }); });
{ double i_42947 = 0.0;
for (; (i_42947 < 4.0); (i_42947 = (i_42947 + 1.0))) {
(void)({ const Value t88640 = p_42945; ({ const Value t88641[] = {Value(0.0), Value((i_42947 * 0.4)), Value((96.0 - (i_42947 * 2.7))), Value(1.0), glue({TX(1512), Value((0.04 + (i_42947 * 0.02))), TX(76)})}; invoke(t88640, NM(313), SITE(57470), t88641, uint32_t(5)); }); });
} }
(void)({ const Value t88642 = p_42945; ({ const Value t88643[] = {Value(0.0), Value(1.0), Value(87.5), TX(4827)}; invoke(t88642, NM(215), SITE(57471), t88643, uint32_t(4)); }); });
(void)({ const Value t88644 = p_42945; ({ const Value t88645[] = {Value(0.0), Value(1.0), Value(85.5), TX(5477), TX(5478)}; invoke(t88644, NM(661), SITE(57472), t88645, uint32_t(5)); }); });
(void)({ const Value t88646 = p_42945; ({ const Value t88647[] = {S37_42946, get(S37_42946, NM(1079), SITE(57473)), get(S37_42946, NM(260), SITE(57474)), Value(81.5), Value(8.0), TX(5479)}; invoke(t88646, NM(881), SITE(57475), t88647, uint32_t(6)); }); });
(void)({ const Value t88648 = p_42945; ({ const Value t88649[] = {S37_42946, Value(84.0), made(SHAPE(1070), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(5480), TX(5480), TX(5481)})})}; invoke(t88648, NM(2465), SITE(57476), t88649, uint32_t(3)); }); });
(void)({ const Value t88650 = p_42945; ({ const Value t88651[] = {S37_42946, Value(61.0), Value(12.5), TX(5480), made(SHAPE(1068), {({ Obj* t88652 = object(2); copyInto(t88652, G.WIDE2_193); t88652->put(NM(104), Value(0.17)); Value{t88652}; }), TX(5482)})}; invoke(t88650, NM(2466), SITE(57477), t88651, uint32_t(5)); }); });
(void)({ const Value t88653 = p_42945; ({ const Value t88654[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(5480), ({ const Value t88655[] = {Value(188.0)}; call(G.clk_170, undefined, t88655, uint32_t(1)); }), ({ const Value t88656[] = {Value(442.0)}; call(G.clk_170, undefined, t88656, uint32_t(1)); })}; invoke(t88653, NM(313), SITE(57478), t88654, uint32_t(7)); }); });
(void)({ const Value t88657 = p_42945; ({ const Value t88658[] = {TX(4832), Value(26.0), Value((-13.0)), Value(8.0), TX(5480), made(SHAPE(1108), {TX(5276), Value(700.0)})}; invoke(t88657, NM(570), SITE(57479), t88658, uint32_t(6)); }); });
(void)({ const Value t88659 = p_42945; ({ const Value t88660[] = {add(TX(4834), get(S37_42946, NM(2467), SITE(57480))), Value(26.0), Value((-3.0)), Value(7.0), TX(5480), made(SHAPE(1109), {TX(5276), Value(700.0), Value(26.0)})}; invoke(t88659, NM(570), SITE(57481), t88660, uint32_t(6)); }); });
(void)({ const Value t88661 = p_42945; ({ const Value t88662[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(5483), TX(5480), Value(1.6)}; invoke(t88661, NM(250), SITE(57482), t88662, uint32_t(5)); }); });
(void)({ const Value t88663 = p_42945; ({ const Value t88664[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(5480), TX(5484)}; invoke(t88663, NM(212), SITE(57483), t88664, uint32_t(7)); }); });
return undefined;
}
// back 5959
Value w6269(const Call& c) { Globals& G = *now_; (void)c;     Value p_43188 = c[0]; Value S37_43189 = c[1]; 
double q2_43190 = 97.0; double c2_43191 = 44.0; Value O2_43192 = listed({Value((-c2_43191)), Value((-q2_43190)), Value(c2_43191), Value((-q2_43190)), Value(q2_43190), Value((-c2_43191)), Value(q2_43190), Value(c2_43191), Value(c2_43191), Value(q2_43190), Value((-c2_43191)), Value(q2_43190), Value((-q2_43190)), Value(c2_43191), Value((-q2_43190)), Value((-c2_43191))});
(void)({ const Value t89613 = p_43188; ({ const Value t89614[] = {O2_43192, Value(7.0), TX(5122), TX(5326), Value(1.4)}; invoke(t89613, NM(250), SITE(58067), t89614, uint32_t(5)); }); });
(void)({ const Value t89615 = p_43188; ({ const Value t89616[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(5678)}; invoke(t89615, NM(2476), SITE(58068), t89616, uint32_t(5)); }); });
for (Walk t89617(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t89617.next();) { const Value t89618 = listOf(t89617.now()); Value a2_43193 = element(t89618, 0.0); Value b_43194 = element(t89618, 1.0);
{
(void)({ const Value t89619 = p_43188; ({ const Value t89620[] = {Value((num(a2_43193) * 68.0)), Value((num(b_43194) * 68.0)), Value(8.6), TX(5613)}; invoke(t89619, NM(215), SITE(58069), t89620, uint32_t(4)); }); });
(void)({ const Value t89621 = p_43188; ({ const Value t89622[] = {Value((num(a2_43193) * 68.0)), Value((num(b_43194) * 68.0)), Value(6.4), Value(((num(a2_43193) * num(b_43194)) * 0.8))}; invoke(t89621, NM(2479), SITE(58070), t89622, uint32_t(4)); }); });
}
}
(void)({ const Value t89623 = p_43188; ({ const Value t89624[] = {Value(0.0), Value(0.0), Value(87.0), TX(4817)}; invoke(t89623, NM(215), SITE(58071), t89624, uint32_t(4)); }); });
(void)({ const Value t89625 = p_43188; ({ const Value t89626[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5071)}; invoke(t89625, NM(313), SITE(58072), t89626, uint32_t(5)); }); });
(void)({ const Value t89627 = p_43188; ({ const Value t89628[] = {Value(0.0), Value(0.0), Value(83.0), TX(5679), TX(5680)}; invoke(t89627, NM(661), SITE(58073), t89628, uint32_t(5)); }); });
(void)({ const Value t89629 = p_43188; ({ const Value t89630[] = {S37_43189, Value(77.0), made(SHAPE(1121), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(5681), Value(0.0), TX(5682)})})}; invoke(t89629, NM(2465), SITE(58074), t89630, uint32_t(3)); }); });
(void)({ const Value t89631 = p_43188; ({ const Value t89632[] = {S37_43189, Value(50.0), Value(18.0), TX(5681), made(SHAPE(1081), {G.AIR2_196})}; invoke(t89631, NM(2466), SITE(58075), t89632, uint32_t(5)); }); });
(void)({ const Value t89633 = p_43188; ({ const Value t89634[] = {TX(5683), Value((-4.0)), Value(27.0), Value(10.5), TX(5681), made(SHAPE(1109), {TX(5276), Value(700.0), Value(44.0)})}; invoke(t89633, NM(60), SITE(58076), t89634, uint32_t(6)); }); });
(void)({ const Value t89635 = p_43188; ({ const Value t89636[] = {(equal(get(S37_43189, NM(2467), SITE(58077)), Value(100.0)) ? TX(5684) : TX(5685)), Value((-5.0)), Value(38.5), Value(6.4), TX(5682), made(SHAPE(1128), {TX(5276), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t89635, NM(570), SITE(58078), t89636, uint32_t(6)); }); });
(void)({ const Value t89637 = p_43188; ({ const Value t89638[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4299), TX(5686)}; invoke(t89637, NM(212), SITE(58079), t89638, uint32_t(7)); }); });
return undefined;
}
// back 6749
Value w6349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43554 = c[0]; Value S37_43555 = c[1]; 
(void)({ const Value t90702 = p_43554; ({ const Value t90703[] = {row({-150.0, -92.0, 150.0, -92.0, 150.0, 70.0, 140.0, 92.0, -140.0, 92.0, -150.0, 70.0}), Value(8.0), TX(5056), TX(5695), Value(1.4)}; invoke(t90702, NM(250), SITE(58770), t90703, uint32_t(5)); }); });
(void)({ const Value t90704 = p_43554; ({ const Value t90705[] = {Value((-142.0)), Value((-83.0)), Value(172.0), Value(166.0), Value(5.0), TX(5888), TX(5889)}; invoke(t90704, NM(212), SITE(58771), t90705, uint32_t(7)); }); });
(void)({ const Value t90706 = p_43554; ({ const Value t90707[] = {Value(38.0), Value((-83.0)), Value(104.0), Value(166.0), Value(5.0), TX(5888), TX(5889)}; invoke(t90706, NM(212), SITE(58772), t90707, uint32_t(7)); }); });
{ double i_43559 = 0.0;
for (; (i_43559 < 5.0); (i_43559 = (i_43559 + 1.0))) {
(void)({ const Value t90709 = p_43554; ({ const Value t90710[] = {TX(5890), Value(1.0), Value((-134.0)), Value((34.0 - (i_43559 * 24.0))), Value(22.0), Value((34.0 - (i_43559 * 24.0)))}; invoke(t90709, NM(204), SITE(58773), t90710, uint32_t(6)); }); });
} }
(void)({ const Value t90711[] = {Value(36.0), Value(function(w6350, "", 2, {p_43554, S37_43555, self}, 2))}; call(G.rowOf_200, undefined, t90711, uint32_t(2)); });
double n3_43556 = ({ Value t90712 = get(S37_43555, NM(260), SITE(58774)); (num(t90712) / num(get(S37_43555, NM(2485), SITE(58775)))); }); Value e_43557 = ({ const Value t90713 = p_43554; ({ const Value t90714[] = {S37_43555, Value((152.0 / n3_43556)), Value(9.6)}; invoke(t90713, NM(276), SITE(58776), t90714, uint32_t(3)); }); });
{ Value i_43562 = Value(0.0);
for (; less(i_43562, Value(n3_43556), 2); (void)(i_43562 = add(i_43562, e_43557))) {
(void)({ const Value t90716 = p_43554; ({ const Value t90717[] = {Value(({ double t90719 = ({ Value t90718 = i_43562; (num(t90718) * num(get(S37_43555, NM(2485), SITE(58777)))); }); (t90719 / num(get(S37_43555, NM(2467), SITE(58778)))); })), ({ const Value t90720[] = {({ const Value t90721 = self; ({ const Value t90722[] = {Value((num(i_43562) / n3_43556))}; invoke(t90721, NM(90), SITE(58779), t90722, uint32_t(1)); }); }), Value((-128.0)), Value(16.0)}; call(G.clamp3_169, undefined, t90720, uint32_t(3)); }), Value(44.0), Value(9.6), (({ double t90724 = ({ Value t90723 = i_43562; (num(t90723) * num(get(S37_43555, NM(2485), SITE(58780)))); }); less(Value(t90724), get(S37_43555, NM(1079), SITE(58781)), 3); }) ? TX(5891) : TX(5892)), ({ Obj* t90725 = object(2); copyInto(t90725, G.SQUARE_194); t90725->put(NM(104), Value(0.13)); Value{t90725}; })}; invoke(t90716, NM(2464), SITE(58782), t90717, uint32_t(6)); }); });
} }
Value x_43558 = get(p_43554, NM(0), SITE(58783));
(void)({ const Value t90726 = TX(5892); set(x_43558, NM(140), t90726, SITE(58784)); t90726; });
(void)({ const double t90727 = 1.4; set(x_43558, NM(144), Value(t90727), SITE(58785)); t90727; });
(void)({ const Value t90728 = x_43558; invoke(t90728, NM(141), SITE(58786), nullptr, uint32_t(0)); });
{ double i_43563 = 0.0;
for (; (i_43563 <= 40.0); (i_43563 = (i_43563 + 1.0))) {
(void)({ const Value t90730 = x_43558; ({ const Value t90731[] = {({ const Value t90732 = self; ({ const Value t90733[] = {Value((i_43563 / 40.0))}; invoke(t90732, NM(90), SITE(58787), t90733, uint32_t(1)); }); }), Value((num(({ const Value t90734 = self; ({ const Value t90735[] = {Value((i_43563 / 40.0))}; invoke(t90734, NM(809), SITE(58788), t90735, uint32_t(1)); }); })) - 3.0))}; invoke(t90730, NM(147), SITE(58789), t90731, uint32_t(2)); }); });
} }
(void)({ const Value t90736 = x_43558; invoke(t90736, NM(145), SITE(58790), nullptr, uint32_t(0)); });
(void)({ const Value t90737 = p_43554; ({ const Value t90738[] = {add(TX(5081), get(S37_43555, NM(2467), SITE(58791))), Value((-56.0)), Value(64.0), Value(7.8), TX(3908)}; invoke(t90737, NM(570), SITE(58792), t90738, uint32_t(5)); }); });
(void)({ const Value t90739 = p_43554; ({ const Value t90740[] = {TX(5032), Value(90.0), Value(62.0), Value(7.8), TX(3908)}; invoke(t90739, NM(570), SITE(58793), t90740, uint32_t(5)); }); });
(void)({ const Value t90741 = p_43554; ({ const Value t90742[] = {TX(5889), Value(1.2), Value(46.0), Value(2.0), Value(134.0), Value(2.0)}; invoke(t90741, NM(204), SITE(58794), t90742, uint32_t(6)); }); });
return undefined;
}
// live 6856
Value w6364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43608 = c[0]; Value S37_43609 = c[1]; Value D9_43610 = c[2]; Value v_43611 = c[3]; 
Value x_43612 = get(p_43608, NM(0), SITE(58881));
(void)({ const Value t90874 = x_43612; invoke(t90874, NM(54), SITE(58882), nullptr, uint32_t(0)); });
(void)({ const Value t90875 = x_43612; invoke(t90875, NM(141), SITE(58883), nullptr, uint32_t(0)); });
(void)({ const Value t90876 = x_43612; ({ const Value t90877[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t90876, NM(235), SITE(58884), t90877, uint32_t(4)); }); });
(void)({ const Value t90878 = x_43612; invoke(t90878, NM(262), SITE(58885), nullptr, uint32_t(0)); });
(void)({ const Value t90879 = p_43608; ({ const Value t90880[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t90881 = p_43608; ({ const Value t90882[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5916), TX(5166), TX(5917), TX(5166), TX(5916)}; invoke(t90881, NM(1043), SITE(58886), t90882, uint32_t(9)); }); })}; invoke(t90879, NM(235), SITE(58887), t90880, uint32_t(5)); }); });
{ double q2_43613 = 0.0;
for (; ({ double t90885 = q2_43613; less(Value(t90885), add(get(S37_43609, NM(260), SITE(58889)), Value(1.0)), 2); }); (void)(q2_43613 = ({ double t90883 = q2_43613; (t90883 + (num(get(S37_43609, NM(2485), SITE(58888))) / 5.0)); }))) {
{
const Value t90888 = listOf(({ const Value t90886 = self; ({ const Value t90887[] = {S37_43609, Value(q2_43613), get(v_43611, NM(28), SITE(58890))}; invoke(t90886, NM(207), SITE(58891), t90887, uint32_t(3)); }); })); Value a2_43614 = element(t90888, 0.0); Value y_43615 = element(t90888, 1.0);
if ((std::fabs(num(a2_43614)) > 1.4)) {
continue;
}
double c2_43616 = std::cos(num(a2_43614)); bool b_43617 = (Jmod(Jround(({ double t90889 = q2_43613; (t90889 / (num(get(S37_43609, NM(2485), SITE(58892))) / 5.0)); })), 5.0) == 0.0); bool red_43618 = ({ double t90890 = q2_43613; (t90890 >= (num(get(S37_43609, NM(1079), SITE(58893))) - 1.0)); });
(void)({ const double t90891 = (0.25 + (0.75 * c2_43616)); set(x_43612, NM(163), Value(t90891), SITE(58894)); t90891; });
(void)({ const Value t90892 = p_43608; ({ const Value t90893[] = {Value((-83.0)), Value((num(y_43615) - (1.4 * c2_43616))), Value((b_43617 ? 22.0 : 11.0)), Value((2.8 * c2_43616)), (red_43618 ? TX(5156) : TX(5914))}; invoke(t90892, NM(235), SITE(58895), t90893, uint32_t(5)); }); });
if ((b_43617 && (((c2_43616 * 34.0) * num(get(p_43608, NM(117), SITE(58896)))) > 9.0))) {
{
(void)({ const Value t90894 = x_43612; invoke(t90894, NM(54), SITE(58897), nullptr, uint32_t(0)); });
(void)({ const Value t90895 = x_43612; ({ const Value t90896[] = {Value((-16.0)), y_43615}; invoke(t90895, NM(165), SITE(58898), t90896, uint32_t(2)); }); });
(void)({ const Value t90897 = x_43612; ({ const Value t90898[] = {Value(1.0), Value(c2_43616)}; invoke(t90897, NM(137), SITE(58899), t90898, uint32_t(2)); }); });
(void)({ const Value t90899 = p_43608; ({ const Value t90900[] = {Value(({ double t90901 = q2_43613; (t90901 / num(get(S37_43609, NM(2467), SITE(58900)))); })), Value(0.0), Value(0.0), Value(34.0), (red_43618 ? TX(5915) : TX(5914)), ({ Obj* t90902 = object(2); copyInto(t90902, G.SANS_191); t90902->put(NM(2435), Value(46.0)); Value{t90902}; })}; invoke(t90899, NM(2464), SITE(58901), t90900, uint32_t(6)); }); });
(void)({ const Value t90903 = x_43612; invoke(t90903, NM(61), SITE(58902), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t90904 = 1.0; set(x_43612, NM(163), Value(t90904), SITE(58903)); t90904; });
(void)({ const Value t90905 = x_43612; invoke(t90905, NM(61), SITE(58904), nullptr, uint32_t(0)); });
(void)({ const Value t90906 = p_43608; ({ const Value t90907[] = {TX(5045), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t90906, NM(204), SITE(58905), t90907, uint32_t(6)); }); });
(void)({ const Value t90908 = p_43608; ({ const Value t90909[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5045)}; invoke(t90908, NM(250), SITE(58906), t90909, uint32_t(3)); }); });
(void)({ const Value t90910 = p_43608; ({ const Value t90911[] = {get(v_43611, NM(57), SITE(58907)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t90912 = v_43611; ({ const Value t90913[] = {TX(5914), TX(5913)}; invoke(t90912, NM(205), SITE(58908), t90913, uint32_t(2)); }); }), ({ Obj* t90914 = object(2); copyInto(t90914, G.SANS_191); t90914->put(NM(2435), Value(40.0)); Value{t90914}; })}; invoke(t90910, NM(2464), SITE(58909), t90911, uint32_t(6)); }); });
(void)({ const Value t90915 = p_43608; ({ const Value t90916[] = {get(v_43611, NM(879), SITE(58910)), Value(73.0), Value((-2.0)), Value(20.0), TX(5914), ({ Obj* t90917 = object(2); copyInto(t90917, G.SANS_191); t90917->put(NM(2435), Value(52.0)); Value{t90917}; })}; invoke(t90915, NM(2464), SITE(58911), t90916, uint32_t(6)); }); });
(void)({ const Value t90918 = p_43608; ({ const Value t90919[] = {get(v_43611, NM(2473), SITE(58912)), Value(73.0), Value(18.0), Value(8.6), TX(5426), made(SHAPE(1071), {Value(50.0)})}; invoke(t90918, NM(60), SITE(58913), t90919, uint32_t(6)); }); });
return undefined;
}
// back 6937
Value w6373(const Call& c) { (void)c;     Value p_43643 = c[0]; Value S37_43644 = c[1]; Value D9_43645 = c[2]; 
(void)({ const Value t90983 = p_43643; ({ const Value t90984[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(5933), TX(5934), Value(21.0)}; invoke(t90983, NM(596), SITE(58956), t90984, uint32_t(8)); }); });
(void)({ const Value t90985 = p_43643; ({ const Value t90986[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(5935), Value(1.2)}; invoke(t90985, NM(212), SITE(58957), t90986, uint32_t(8)); }); });
for (Walk t90987(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t90987.next();) { const Value t90988 = listOf(t90987.now()); Value l_43648 = element(t90988, 0.0); Value w_43649 = element(t90988, 1.0);
{
(void)({ const Value t90989 = p_43643; ({ const Value t90990[] = {l_43648, Value((-72.0)), w_43649, Value(144.0), Value(9.0), TX(5936), TX(5937), Value(1.4)}; invoke(t90989, NM(212), SITE(58958), t90990, uint32_t(8)); }); });
(void)({ const Value t90991 = p_43643; ({ const Value t90992[] = {add(l_43648, Value(5.0)), Value((-67.0)), Value((num(w_43649) - 10.0)), Value(134.0), Value(14.0), ({ const Value t90993 = p_43643; ({ const Value t90994[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(5938), TX(5939), TX(5938)}; invoke(t90993, NM(1043), SITE(58959), t90994, uint32_t(7)); }); }), TX(5940)}; invoke(t90991, NM(212), SITE(58960), t90992, uint32_t(7)); }); });
(void)({ const Value t90995 = get(p_43643, NM(0), SITE(58961)); invoke(t90995, NM(54), SITE(58962), nullptr, uint32_t(0)); });
(void)({ const Value t90996 = get(p_43643, NM(0), SITE(58963)); invoke(t90996, NM(262), SITE(58964), nullptr, uint32_t(0)); });
(void)({ const double t90997 = 0.35; set(get(p_43643, NM(0), SITE(58965)), NM(163), Value(t90997), SITE(58966)); t90997; });
{ double y_43650 = (-66.0);
for (; (y_43650 < 67.0); (void)(y_43650 = (y_43650 + 2.4))) {
(void)({ const Value t90999 = p_43643; ({ const Value t91000[] = {l_43648, Value(y_43650), w_43649, Value(0.8), TX(2381)}; invoke(t90999, NM(235), SITE(58967), t91000, uint32_t(5)); }); });
} }
(void)({ const Value t91001 = get(p_43643, NM(0), SITE(58968)); invoke(t91001, NM(61), SITE(58969), nullptr, uint32_t(0)); });
}
}
double n3_43646 = ({ Value t91002 = get(S37_43644, NM(260), SITE(58970)); (num(t91002) / num(get(S37_43644, NM(2485), SITE(58971)))); }); double e_43647 = ((((108.0 / n3_43646) * num(get(p_43643, NM(117), SITE(58972)))) < 9.6) ? 2.0 : 1.0);
{ double i_43651 = 0.0;
for (; (i_43651 <= n3_43646); (void)(i_43651 = (i_43651 + e_43647))) {
(void)({ const Value t91004 = p_43643; ({ const Value t91005[] = {Value(toStr(Value(({ double t91007 = ({ double t91006 = i_43651; (t91006 * num(get(S37_43644, NM(2485), SITE(58973)))); }); (t91007 / num(get(S37_43644, NM(2467), SITE(58974)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_43651) / n3_43646))), Value(8.4), (({ double t91009 = ({ double t91008 = i_43651; (t91008 * num(get(S37_43644, NM(2485), SITE(58975)))); }); less(Value(t91009), get(S37_43644, NM(1079), SITE(58976)), 3); }) ? TX(5941) : TX(5942)), made(SHAPE(1140), {TX(5276), Value(700.0), TX(32)})}; invoke(t91004, NM(60), SITE(58977), t91005, uint32_t(6)); }); });
} }
(void)({ const Value t91010 = TX(5943); set(get(p_43643, NM(0), SITE(58978)), NM(140), t91010, SITE(58979)); t91010; });
(void)({ const double t91011 = 1.0; set(get(p_43643, NM(0), SITE(58980)), NM(144), Value(t91011), SITE(58981)); t91011; });
(void)({ const Value t91012 = get(p_43643, NM(0), SITE(58982)); ({ const Value t91013[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t91012, NM(338), SITE(58983), t91013, uint32_t(4)); }); });
(void)({ const Value t91014 = p_43643; ({ const Value t91015[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t91016 = get(S37_43644, NM(1079), SITE(58984)); (num(t91016) / num(get(S37_43644, NM(260), SITE(58985)))); })))), TX(5941)}; invoke(t91014, NM(235), SITE(58986), t91015, uint32_t(5)); }); });
return undefined;
}
// back 6986
Value w6378(const Call& c) { Globals& G = *now_; (void)c;     Value p_43670 = c[0]; Value S37_43671 = c[1]; 
Value x_43672 = get(p_43670, NM(0), SITE(59024));
(void)({ const Value t91070 = x_43672; invoke(t91070, NM(141), SITE(59025), nullptr, uint32_t(0)); });
(void)({ const Value t91071 = x_43672; ({ const Value t91072[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU3_168)}; invoke(t91071, NM(142), SITE(59026), t91072, uint32_t(7)); }); });
(void)({ const Value t91075 = ({ const Value t91073 = p_43670; ({ const Value t91074[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5256), TX(4884)}; invoke(t91073, NM(1043), SITE(59027), t91074, uint32_t(6)); }); }); set(x_43672, NM(49), t91075, SITE(59028)); t91075; });
(void)({ const Value t91076 = x_43672; invoke(t91076, NM(143), SITE(59029), nullptr, uint32_t(0)); });
(void)({ const Value t91077 = TX(5490); set(x_43672, NM(140), t91077, SITE(59030)); t91077; });
(void)({ const double t91078 = 1.4; set(x_43672, NM(144), Value(t91078), SITE(59031)); t91078; });
(void)({ const Value t91079 = x_43672; invoke(t91079, NM(145), SITE(59032), nullptr, uint32_t(0)); });
(void)({ const Value t91080 = x_43672; invoke(t91080, NM(141), SITE(59033), nullptr, uint32_t(0)); });
(void)({ const Value t91081 = x_43672; ({ const Value t91082[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU3_168)}; invoke(t91081, NM(142), SITE(59034), t91082, uint32_t(7)); }); });
(void)({ const Value t91083 = TX(5097); set(x_43672, NM(49), t91083, SITE(59035)); t91083; });
(void)({ const Value t91084 = x_43672; invoke(t91084, NM(143), SITE(59036), nullptr, uint32_t(0)); });
for (Walk t91085(listed({Value((-1.0)), Value(1.0)})); t91085.next();) { Value m3_43673 = t91085.now();
{
(void)({ const Value t91086 = p_43670; ({ const Value t91087[] = {Value(((num(m3_43673) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(5948), TX(5183), Value(1.2)}; invoke(t91086, NM(212), SITE(59037), t91087, uint32_t(8)); }); });
{ double i_43674 = 0.0;
for (; (i_43674 < 3.0); (i_43674 = (i_43674 + 1.0))) {
(void)({ const Value t91089 = p_43670; ({ const Value t91090[] = {Value(((num(m3_43673) * 146.0) - 8.0)), Value(((-34.0) + (i_43674 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_43674 == 1.0) ? TX(5949) : TX(3451))}; invoke(t91089, NM(212), SITE(59038), t91090, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t91091 = p_43670; ({ const Value t91092[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(4818)}; invoke(t91091, NM(215), SITE(59039), t91092, uint32_t(4)); }); });
(void)({ const Value t91093 = p_43670; ({ const Value t91094[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t91095 = p_43670; ({ const Value t91096[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t91095, NM(1028), SITE(59040), t91096, uint32_t(3)); }); })}; invoke(t91093, NM(313), SITE(59041), t91094, uint32_t(5)); }); });
(void)({ const Value t91097 = p_43670; ({ const Value t91098[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(4818)}; invoke(t91097, NM(215), SITE(59042), t91098, uint32_t(4)); }); });
(void)({ const Value t91099 = p_43670; ({ const Value t91100[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t91101 = p_43670; ({ const Value t91102[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t91101, NM(1028), SITE(59043), t91102, uint32_t(3)); }); })}; invoke(t91099, NM(313), SITE(59044), t91100, uint32_t(5)); }); });
(void)({ const Value t91103 = p_43670; ({ const Value t91104[] = {add(TX(4928), get(S37_43671, NM(2467), SITE(59045))), Value((-50.0)), Value(45.0), Value(7.4), TX(5950)}; invoke(t91103, NM(570), SITE(59046), t91104, uint32_t(5)); }); });
return undefined;
}
// blackfarm 9722
Value w6532(const Call& c) { Globals& G = *now_; (void)c;     Value K_44410 = c[0]; Value i_44411 = c[1]; Value T4_44412 = c[2]; 
const Value t92604 = T4_44412; needObject(t92604); Value r_44413 = get(t92604, NM(108), SITE(60264)); double m3_44414 = (num(get(T4_44412, NM(200), SITE(60265))) * 1.05); double dir_44415 = (less(({ const Value t92605[] = {Value(1.0)}; call(r_44413, undefined, t92605, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_44416 = ({ const Value t92606[] = {K_44410, get(T4_44412, NM(90), SITE(60266)), add(get(T4_44412, NM(33), SITE(60267)), Value(1.0)), Value(m3_44414), get(T4_44412, NM(204), SITE(60268)), Value(dir_44415)}; call(G.pen_346, undefined, t92606, uint32_t(6)); }); Value wood4_44417 = ({ const Value t92607 = T4_44412; ({ const Value t92608[] = {({ Value t92610 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t92610, double(i32((num(({ const Value t92609[] = {Value(2.0)}; call(r_44413, undefined, t92609, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t92607, NM(206), SITE(60269), t92608, uint32_t(1)); }); }); Value roof4_44418 = (less(get(K_44410, NM(307), SITE(60272)), Value(0.4), 1) ? ({ const Value t92611 = T4_44412; ({ const Value t92612[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t92611, NM(206), SITE(60270), t92612, uint32_t(1)); }); }) : ({ const Value t92613 = T4_44412; ({ const Value t92614[] = {({ Value t92616 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t92616, double(i32((num(({ const Value t92615[] = {Value(3.0)}; call(r_44413, undefined, t92615, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t92613, NM(206), SITE(60271), t92614, uint32_t(1)); }); })); double w_44419 = 24.0; Value white2_44420 = ({ const Value t92617 = T4_44412; ({ const Value t92618[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t92617, NM(206), SITE(60273), t92618, uint32_t(1)); }); });
(void)({ const double t92619 = ((m3_44414 > 2.5) ? 1.0 : 0.8); set(get(K_44410, NM(110), SITE(60274)), NM(144), Value(t92619), SITE(60275)); t92619; });
(void)({ const Value t92620 = P14_44416; ({ const Value t92621[] = {Value(0.0), Value((-0.5)), Value(w_44419), Value(2.8), white2_44420}; invoke(t92620, NM(212), SITE(60276), t92621, uint32_t(5)); }); });
(void)({ const Value t92622 = P14_44416; ({ const Value t92623[] = {Value(0.0), Value(2.3), Value(w_44419), Value(5.4), wood4_44417}; invoke(t92622, NM(212), SITE(60277), t92623, uint32_t(5)); }); });
if ((m3_44414 > 1.4)) {
{
{ double f3_44421 = 0.0;
for (; (f3_44421 < 2.0); (f3_44421 = (f3_44421 + 1.0))) {
{ double e_44422 = 0.0;
for (; (e_44422 < 4.0); (e_44422 = (e_44422 + 1.0))) {
{ double q2_44423 = 0.0;
for (; (q2_44423 < 2.0); (q2_44423 = (q2_44423 + 1.0))) {
(void)({ const Value t92627 = P14_44416; ({ const Value t92628[] = {Value(({ double t92629 = (1.5 + (e_44422 * 3.1)); (t92629 + (q2_44423 * 1.05)); })), Value((3.0 + (f3_44421 * 2.6))), Value(0.85), Value(1.0), ({ const Value t92630[] = {K_44410, ({ const Value t92631[] = {get(i_44411, NM(86), SITE(60278)), Value(f3_44421), Value(e_44422)}; call(G.hash_29, undefined, t92631, uint32_t(3)); })}; call(G.pane_347, undefined, t92630, uint32_t(2)); }), Value((m3_44414 > 3.0))}; invoke(t92627, NM(212), SITE(60279), t92628, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t92632 = P14_44416; ({ const Value t92633[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t92634 = T4_44412; ({ const Value t92635[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t92634, NM(206), SITE(60280), t92635, uint32_t(1)); }); })}; invoke(t92632, NM(212), SITE(60281), t92633, uint32_t(5)); }); });
if ((less(get(K_44410, NM(307), SITE(60282)), Value(0.3), 0) && less(get(get(K_44410, NM(154), SITE(60283)), NM(231), SITE(60284)), Value(0.1), 1))) {
(void)({ const Value t92636 = P14_44416; ({ const Value t92637[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t92638 = T4_44412; ({ const Value t92639[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t92638, NM(206), SITE(60285), t92639, uint32_t(1)); }); }), Value(false)}; invoke(t92636, NM(212), SITE(60286), t92637, uint32_t(6)); }); });
}
{ double e_44424 = 0.0;
for (; (e_44424 < 4.0); (e_44424 = (e_44424 + 1.0))) {
(void)({ const Value t92641 = P14_44416; ({ const Value t92642[] = {Value((1.8 + (e_44424 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t92643[] = {K_44410, ({ const Value t92644[] = {get(i_44411, NM(86), SITE(60287)), Value(7.0), Value(e_44424)}; call(G.hash_29, undefined, t92644, uint32_t(3)); })}; call(G.pane_347, undefined, t92643, uint32_t(2)); }), Value(false)}; invoke(t92641, NM(212), SITE(60288), t92642, uint32_t(6)); }); });
} }
(void)({ const Value t92645 = P14_44416; ({ const Value t92646[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t92647 = T4_44412; ({ const Value t92648[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t92647, NM(206), SITE(60289), t92648, uint32_t(1)); }); })}; invoke(t92645, NM(212), SITE(60290), t92646, uint32_t(5)); }); });
}
}
(void)({ const Value t92649 = P14_44416; ({ const Value t92650[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_44419 - 4.0)), Value(13.6)}), listed({Value((w_44419 + 1.2)), Value(8.6)}), listed({Value((w_44419 + 3.0)), Value(3.4)}), listed({Value((w_44419 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof4_44418}; invoke(t92649, NM(211), SITE(60291), t92650, uint32_t(2)); }); });
if ((m3_44414 > 1.6)) {
(void)({ const Value t92651 = P14_44416; ({ const Value t92652[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_44419 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_44419 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_44419 - 1.8)), Value(11.6)})})}), ({ const Value t92653 = K_44410; ({ const Value t92654[] = {({ const Value t92655 = K_44410; ({ const Value t92656[] = {get(get(K_44410, NM(154), SITE(60292)), NM(63), SITE(60293)), G.BLACK4_344, Value(0.4)}; invoke(t92655, NM(199), SITE(60294), t92656, uint32_t(3)); }); }), Value(0.28)}; invoke(t92653, NM(198), SITE(60295), t92654, uint32_t(2)); }); }), Value(0.6)}; invoke(t92651, NM(213), SITE(60296), t92652, uint32_t(3)); }); });
}
(void)({ const Value t92657 = P14_44416; ({ const Value t92658[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t92659 = T4_44412; ({ const Value t92660[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t92659, NM(206), SITE(60297), t92660, uint32_t(1)); }); })}; invoke(t92657, NM(212), SITE(60298), t92658, uint32_t(5)); }); });
if (less(({ const Value t92661[] = {Value(5.0)}; call(r_44413, undefined, t92661, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t92662 = P14_44416; ({ const Value t92663[] = {Value((w_44419 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood4_44417}; invoke(t92662, NM(212), SITE(60299), t92663, uint32_t(5)); }); });
(void)({ const Value t92664 = P14_44416; ({ const Value t92665[] = {listed({listed({Value((w_44419 + 5.0)), Value(2.8)}), listed({Value((w_44419 + 8.5)), Value(5.4)}), listed({Value((w_44419 + 12.0)), Value(2.8)})}), roof4_44418}; invoke(t92664, NM(211), SITE(60300), t92665, uint32_t(2)); }); });
}
}
if (less(({ const Value t92666[] = {Value(6.0)}; call(r_44413, undefined, t92666, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_44425 = 0.0;
for (; (e_44425 < 3.0); (e_44425 = (e_44425 + 1.0))) {
(void)({ const Value t92668 = get(K_44410, NM(110), SITE(60301)); ({ const Value t92669[] = {({ const Value t92670 = P14_44416; ({ const Value t92671[] = {Value(((-7.0) + (e_44425 * 1.5)))}; invoke(t92670, NM(90), SITE(60302), t92671, uint32_t(1)); }); }), ({ const Value t92672 = P14_44416; ({ const Value t92673[] = {Value(1.1)}; invoke(t92672, NM(207), SITE(60303), t92673, uint32_t(1)); }); }), Value((m3_44414 * 1.3)), Value((m3_44414 * 1.1))}; invoke(t92668, NM(243), SITE(60304), t92669, uint32_t(4)); }); });
} }
}
return undefined;
}
// r 9867
Value w6553(const Call& c) { Globals& G = *now_; (void)c;   const Value K_44522 = c.fn->held_()[0]; Box* i_44557 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_44561 = c[0]; 
return ({ const Value t93085[] = {get(get(K_44522, NM(101), SITE(60591)), NM(86), SITE(60592)), add(Value(1480.0), e_44561), i_44557->v}; call(G.hash_29, undefined, t93085, uint32_t(3)); });
}
// heartOf 10405
Value w6595(const Call& c) { Globals& G = *now_; (void)c;     Value world_44783 = c[0]; Value lookAt3_44784 = c[1]; Value X_44785 = c[2]; 
double j_44786 = std::floor((num(X_44785) / G.J_389)); Value id_44787 = add(add(get(world_44783, NM(86), SITE(60845)), TX(103)), Value(j_44786));
Value m3_44788 = ({ const Value t93580 = G.hearts_388; ({ const Value t93581[] = {id_44787}; invoke(t93580, NM(159), SITE(60846), t93581, uint32_t(1)); }); });
if (!truthy(m3_44788)) {
{
(void)(m3_44788 = construct(global(NM(375), SITE(60847)), nullptr, uint32_t(0)));
Value used_44789 = Value(array());
{ Value x_44790 = Value(((j_44786 * G.J_389) + 1.0)); double n3_44791 = 0.0;
for (; (({ Value t93583 = x_44790; less(t93583, Value(((j_44786 + 1.0) * G.J_389)), 0); }) && (n3_44791 < 60.0)); (n3_44791 = (n3_44791 + 1.0))) {
{
Value c2_44792 = ({ const Value t93584 = world_44783; ({ const Value t93585[] = {x_44790}; invoke(t93584, NM(66), SITE(60848), t93585, uint32_t(1)); }); }); double mid6_44793 = (num(({ Value t93586 = get(c2_44792, NM(78), SITE(60849)); add(t93586, get(c2_44792, NM(65), SITE(60850))); })) / 2.0); Value look7_44794 = ({ const Value t93587[] = {Value(mid6_44793)}; call(lookAt3_44784, undefined, t93587, uint32_t(1)); });
if (truthy(({ const Value t93588 = look7_44794; !truthy(t93588) ? t93588 : element(G.HEARTS_387, look7_44794); }))) {
{
Value l_44795 = element(G.HEARTS_387, look7_44794); double at14_44796 = double(i32(({ Value t93590 = ({ const Value t93589[] = {get(world_44783, NM(86), SITE(60851)), Value(1830.0), Value(j_44786), Value(n3_44791)}; call(G.hash_29, undefined, t93589, uint32_t(4)); }); (num(t93590) * num(lengthOf(l_44795, SITE(60852)))); })) | i32(0.0)); Value turn4_44797 = ({ const Value t93591 = l_44795; ({ const Value t93592[] = {Value(function(w6596, "", 2, {l_44795, Value(at14_44796)}, 2))}; invoke(t93591, NM(41), SITE(60853), t93592, uint32_t(1)); }); }); Value k_44799 = ({ const Value t93593 = turn4_44797; ({ const Value t93594[] = {Value(function(w6598, "", 2, {used_44789}, 2))}; invoke(t93593, NM(478), SITE(60854), t93594, uint32_t(1)); }); });
(void)({ const Value t93595 = used_44789; ({ const Value t93596[] = {k_44799}; invoke(t93595, NM(5), SITE(60855), t93596, uint32_t(1)); }); });
(void)({ const Value t93597 = m3_44788; ({ const Value t93598[] = {get(c2_44792, NM(78), SITE(60856)), k_44799}; invoke(t93597, NM(162), SITE(60857), t93598, uint32_t(2)); }); });
}
}
(void)(x_44790 = add(get(c2_44792, NM(65), SITE(60858)), Value(1.0)));
}
} }
if (less(get(G.hearts_388, NM(160), SITE(60859)), Value(20.0), 1)) {
(void)({ const Value t93599 = G.hearts_388; invoke(t93599, NM(161), SITE(60860), nullptr, uint32_t(0)); });
}
(void)({ const Value t93600 = G.hearts_388; ({ const Value t93601[] = {id_44787, m3_44788}; invoke(t93600, NM(162), SITE(60861), t93601, uint32_t(2)); }); });
}
}
return ({ const Value t93606 = ({ const Value t93602 = m3_44788; ({ const Value t93603[] = {get(({ const Value t93604 = world_44783; ({ const Value t93605[] = {X_44785}; invoke(t93604, NM(66), SITE(60862), t93605, uint32_t(1)); }); }), NM(78), SITE(60863))}; invoke(t93602, NM(159), SITE(60864), t93603, uint32_t(1)); }); }); truthy(t93606) ? t93606 : TX(6007); });
}
// h4 10672
Value f6616(double q3_44891, Value T4_44881, Box* e_44886) { Globals& G = *now_; 
return ({ const Value t93827[] = {get(T4_44881, NM(201), SITE(61008)), e_44886->v, Value((q3_44891 + 80.0))}; call(G.hash_29, undefined, t93827, uint32_t(3)); });
}
// loop 11119
Value w6660(const Call& c) { (void)c;     Value K_45165 = c[0]; Value i_45166 = c[1]; Value reach6_45167 = c[2]; Value speed_45168 = c[3]; Value t94544 = c[4]; if (t94544.undef()) t94544 = Value(0.0); Value ph_45169 = t94544; 
double T4_45170 = ((num(reach6_45167) * 2.0) / num(speed_45168)); double u_45171 = Jmod(num(add(Value((num(get(K_45165, NM(105), SITE(61477))) / T4_45170)), ph_45169)), 2.0); double go4_45172 = ((u_45171 < 1.0) ? u_45171 : (2.0 - u_45171));
return made(SHAPE(1149), {Value((((go4_45172 - 0.5) * 2.0) * num(reach6_45167))), Value(((u_45171 < 1.0) ? 1.0 : (-1.0))), Value(((go4_45172 * num(reach6_45167)) * 2.0))});
}
// function 13915
Value w6824(const Call& c) { (void)c;   const double n3_46454 = num(c.fn->held_()[0]);  Value e_46462 = c[0]; 
return listed({listed({Value(((((-n3_46454) * 3.8) - 1.0) - (num(e_46462) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_46454) * 3.8) - 1.0) - (num(e_46462) * 3.4))), Value(1.2)})});
}
// pit 14350
Value w6859(const Call& c) { Globals& G = *now_; (void)c;     Value sd_46705 = c[0]; Value X_46706 = c[1]; 
return ({ const Value t99313[] = {({ const Value t99314[] = {sd_46705, Value(1680.0), Value((num(X_46706) / 2900.0))}; call(G.noise_30, undefined, t99314, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_28, undefined, t99313, uint32_t(3)); });
}
// mesa 14351
Value w6860(const Call& c) { Globals& G = *now_; (void)c;     Value sd_46707 = c[0]; Value X_46708 = c[1]; Value z_46709 = c[2]; 
return ({ const Value t99315[] = {({ Value t99318 = ({ const Value t99316[] = {sd_46707, Value((1660.0 + double(i32((num(z_46709) / 700.0)) | i32(0.0)))), Value((num(X_46708) / ((num(z_46709) * 0.5) + 260.0)))}; call(G.noise_30, undefined, t99316, uint32_t(3)); }); add(t99318, Value((0.12 * num(({ const Value t99317[] = {sd_46707, Value(1661.0), Value((num(X_46708) / ((num(z_46709) * 0.06) + 40.0)))}; call(G.noise_30, undefined, t99317, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_28, undefined, t99315, uint32_t(3)); });
}
// function 15012
Value w6918(const Call& c) { Globals& G = *now_; (void)c;     Value __47083 = c[0]; Value e_47084 = c[1]; 
return ({ Value t100018 = G.TRADES_499; element(t100018, Jmod((num(e_47084) * 7.0), 15.0)); });
}
// fleamarket 16149
Value w7005(const Call& c) { Globals& G = *now_; (void)c;     Value K_47479 = c[0]; Value q2_47480 = c[1]; Value T4_47481 = c[2]; 
Value P14_47482 = f92(K_47479, T4_47481, undefined);
{ double e_47483 = 0.0;
for (; (e_47483 < 4.0); (e_47483 = (e_47483 + 1.0))) {
{
double a2_47484 = ((e_47483 - 1.5) * 4.0);
(void)({ const Value t100981[] = {P14_47482, Value((a2_47484 - 1.4)), Value(2.8)}; call(G.table_527, undefined, t100981, uint32_t(3)); });
{ double u_47485 = 0.0;
for (; (u_47485 < 6.0); (u_47485 = (u_47485 + 1.0))) {
(void)({ const Value t100983 = P14_47482; ({ const Value t100984[] = {Value(((a2_47484 - 1.3) + (u_47485 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t100985[] = {get(q2_47480, NM(92), SITE(65739)), Value(e_47483), Value(u_47485)}; call(G.hash_29, undefined, t100985, uint32_t(3)); }))))), ({ Value t100987 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t100987, double(i32((num(({ const Value t100986[] = {get(q2_47480, NM(92), SITE(65740)), Value(u_47485), Value(e_47483)}; call(G.hash_29, undefined, t100986, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t100983, NM(212), SITE(65741), t100984, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_47483) & i32(1.0)))) {
(void)({ const Value t100988[] = {P14_47482, Value(a2_47484), Value(2.6), Value(1.5), ({ Value t100989 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t100989, double(i32(e_47483) >> (u32(1.0) & 31))); })}; call(G.umbrella_526, undefined, t100988, uint32_t(5)); });
}
(void)({ const Value t100990 = P14_47482; ({ const Value t100991[] = {listed({listed({listed({Value((a2_47484 + 1.8)), Value(0.0)}), listed({Value((a2_47484 + 1.8)), Value(1.7)}), listed({Value((a2_47484 + 3.0)), Value(1.7)}), listed({Value((a2_47484 + 3.0)), Value(0.0)})})}), get(P14_47482, NM(205), SITE(65742)), Value(0.9)}; invoke(t100990, NM(213), SITE(65743), t100991, uint32_t(3)); }); });
{ double u_47486 = 0.0;
for (; (u_47486 < 4.0); (u_47486 = (u_47486 + 1.0))) {
(void)({ const Value t100993 = P14_47482; ({ const Value t100994[] = {Value(((a2_47484 + 1.9) + (u_47486 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t100995 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t100995, u_47486); }), Value(false)}; invoke(t100993, NM(212), SITE(65744), t100994, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t100996[] = {K_47479}; call(G.out_521, undefined, t100996, uint32_t(1)); }))) {
{ double e_47487 = 0.0;
for (; (e_47487 < 7.0); (e_47487 = (e_47487 + 1.0))) {
(void)({ const Value t100998[] = {K_47479, q2_47480, Value(((-7.0) + (e_47487 * 2.3))), made(SHAPE(181), {Value((truthy(double(i32(e_47487) & i32(1.0))) ? 1.0 : (-1.0))), ((e_47487 == 3.0) ? TX(62) : ({ 0.0; undefined; }))}), Value(e_47487)}; call(G.one2_523, undefined, t100998, uint32_t(5)); });
} }
}
return undefined;
}
// species 16598
Value w7043(const Call& c) { (void)c;     Value r_47702 = c[0]; 
return (less(r_47702, Value(0.6), 0) ? listed({TX(72), Value(9.0), Value(18.0)}) : (less(r_47702, Value(0.82), 0) ? listed({TX(92), Value(12.0), Value(20.0)}) : listed({TX(79), Value(1.5), Value(4.0)})));
}
// fresh 20015
Value w7230(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t103455 = null; set(self, NM(2154), t103455, SITE(67975)); t103455; });
(void)({ const double t103456 = 0.0; set(self, NM(2545), Value(t103456), SITE(67976)); t103456; });
(void)({ const double t103457 = 0.0; set(self, NM(850), Value(t103457), SITE(67977)); t103457; });
return undefined;
}
// ok2 20595
bool f7288(Value c3_48774, double top2_48764, Value no_48763, Value me_48746) { 
if ((less(c3_48774, Value((-0.1)), 0) || less(c3_48774, Value(top2_48764), 1))) {
return false;
}
{ double i_48775 = 0.0;
for (; ({ double t104271 = i_48775; less(Value(t104271), lengthOf(no_48763, SITE(68773)), 0); }); (void)(i_48775 = (i_48775 + 3.0))) {
{
if ((less(c3_48774, add(element(no_48763, i_48775), Value(0.000001)), 1) && less(c3_48774, Value((num(element(no_48763, (i_48775 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_48746, add(element(no_48763, i_48775), Value(0.05)), 2) && less(c3_48774, Value((num(element(no_48763, (i_48775 + 1.0))) - 0.000001)), 3)) && ({ Value t104272 = element(no_48763, (i_48775 + 2.0)); less(t104272, Value((((num(element(no_48763, (i_48775 + 1.0))) - num(me_48746)) / 1.6) + 0.15)), 0); })) || ((less(me_48746, Value((num(element(no_48763, (i_48775 + 1.0))) - 0.05)), 3) && less(c3_48774, add(element(no_48763, i_48775), Value(0.000001)), 2)) && ({ Value t104273 = element(no_48763, (i_48775 + 2.0)); less(t104273, Value((((num(me_48746) - num(element(no_48763, i_48775))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// function 21047
Value w7324(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_48973 = c.fn->held_()[0];  Value o_48974 = c[0]; 
return ({ const Value t104947 = ({ const Value t104945 = ({ const Value t104943 = ({ const Value t104942 = get(o_48974, NM(502), SITE(69491)); truthy(t104942) ? t104942 : get(o_48974, NM(552), SITE(69492)); }); truthy(t104943) ? t104943 : get(o_48974, NM(504), SITE(69493)); }); truthy(t104945) ? t104945 : Value((std::fabs(({ Value t104944 = get(o_48974, NM(64), SITE(69494)); (num(t104944) - num(get(self, NM(64), SITE(69495)))); })) < 90.0)); }); truthy(t104947) ? t104947 : Value(less(({ const Value t104946 = self; invoke(t104946, NM(1250), SITE(69496), nullptr, uint32_t(0)); }), k_48973, 0)); });
}
// wait 22214
Value w7363(const Call& c) { Globals& G = *now_; (void)c;     Value t_49354 = c[0]; 
return made(SHAPE(1279), {Value((0.03 * num(({ const Value t106205[] = {Value((num(t_49354) * 0.5))}; call(G.sin2_708, undefined, t106205, uint32_t(1)); })))), Value((0.03 * num(({ const Value t106206[] = {Value((num(t_49354) * 0.35))}; call(G.sin2_708, undefined, t106206, uint32_t(1)); })))), listed({Value(0.02), Value((-0.5))}), G.E_722, Value((0.12 * num(({ const Value t106207[] = {Value((num(t_49354) * 0.4))}; call(G.sin2_708, undefined, t106207, uint32_t(1)); }))))});
}
// golf 22374
Value w7453(const Call& c) { Globals& G = *now_; (void)c;     Value t_49462 = c[0]; 
double u_49463 = Jmod(num(t_49462), 5.0); double a2_49464 = ({ Value t106392 = ({ const Value t106390[] = {Value(u_49463), Value(0.8), Value(1.8)}; call(G.ease2_718, undefined, t106390, uint32_t(3)); }); (num(t106392) * (1.0 - num(({ const Value t106391[] = {Value(u_49463), Value(2.1), Value(2.3)}; call(G.ease2_718, undefined, t106391, uint32_t(3)); })))); }); double b_49465 = ({ Value t106395 = ({ const Value t106393[] = {Value(u_49463), Value(2.1), Value(2.5)}; call(G.ease2_718, undefined, t106393, uint32_t(3)); }); (num(t106395) * (1.0 - num(({ const Value t106394[] = {Value(u_49463), Value(3.6), Value(4.4)}; call(G.ease2_718, undefined, t106394, uint32_t(3)); })))); });
return made(SHAPE(1287), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_49464)) + (0.25 * b_49465))), Value((((-0.4) + (0.55 * a2_49464)) + (0.6 * b_49465)))}), listed({Value(((0.28 - (0.5 * a2_49464)) + (0.25 * b_49465))), Value((((-0.38) + (0.5 * a2_49464)) + (0.58 * b_49465)))}), Value((0.25 - (0.4 * b_49465)))});
}
// dustoff 22399
Value w7466(const Call& c) { Globals& G = *now_; (void)c;     Value t_49480 = c[0]; 
return made(SHAPE(1293), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t106427[] = {Value((num(t_49480) * 12.0))}; call(G.sin2_708, undefined, t106427, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t106428[] = {Value(((num(t_49480) * 12.0) + 2.0))}; call(G.sin2_708, undefined, t106428, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// trundle 22424
Value w7481(const Call& c) { Globals& G = *now_; (void)c;     Value t_49498 = c[0]; 
return made(SHAPE(1287), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t106452[] = {Value((num(t_49498) * 6.0))}; call(G.sin2_708, undefined, t106452, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// smooth 23244
Value w7494(const Call& c) { (void)c;     Value l_49532 = c[0]; Value t106516 = c[1]; if (t106516.undef()) t106516 = Value(0.5); Value k_49533 = t106516; 
Value s2_49534 = glue({TX(1625), element(element(l_49532, 0.0), 0.0), TX(190), element(element(l_49532, 0.0), 1.0)});
Value n3_49535 = lengthOf(l_49532, SITE(71144));
{ double i_49538 = 0.0;
for (; less(Value(i_49538), n3_49535, 0); (i_49538 = (i_49538 + 1.0))) {
{
Value p_49539 = element(l_49532, Jmod((num(add(Value(i_49538), n3_49535)) - 1.0), num(n3_49535))); Value a2_49540 = element(l_49532, i_49538); Value b_49541 = element(l_49532, Jmod((i_49538 + 1.0), num(n3_49535))); Value q2_49542 = element(l_49532, Jmod((i_49538 + 2.0), num(n3_49535))); double t_49543 = (num(k_49533) / 3.0);
(void)(s2_49534 = ({ Value t106526 = s2_49534; add(t106526, glue({TX(922), Value(f7495(({ Value t106519 = element(a2_49540, 0.0); add(t106519, Value((({ Value t106518 = element(b_49541, 0.0); (num(t106518) - num(element(p_49539, 0.0))); }) * t_49543))); }))), TX(190), Value(f7495(({ Value t106521 = element(a2_49540, 1.0); add(t106521, Value((({ Value t106520 = element(b_49541, 1.0); (num(t106520) - num(element(p_49539, 1.0))); }) * t_49543))); }))), TX(190), Value(f7495(Value(({ Value t106523 = element(b_49541, 0.0); (num(t106523) - (({ Value t106522 = element(q2_49542, 0.0); (num(t106522) - num(element(a2_49540, 0.0))); }) * t_49543)); })))), TX(190), Value(f7495(Value(({ Value t106525 = element(b_49541, 1.0); (num(t106525) - (({ Value t106524 = element(q2_49542, 1.0); (num(t106524) - num(element(a2_49540, 1.0))); }) * t_49543)); })))), TX(190), Value(f7495(element(b_49541, 0.0))), TX(190), Value(f7495(element(b_49541, 1.0)))})); }));
}
} }
return add(s2_49534, TX(3439));
}
// own2 26195
Value w7545(const Call& c) { (void)c;     Value o_49777 = c[0]; 
Value q2_49778 = glue({({ const Value t106925 = get(o_49777, NM(1), SITE(71350)); !t106925.none() ? t106925 : TX(26); }), get(o_49777, NM(112), SITE(71351)), get(o_49777, NM(113), SITE(71352)), get(o_49777, NM(115), SITE(71353))});
double h4_49779 = 7.0;
{ double i_49780 = 0.0;
for (; ({ double t106927 = i_49780; less(Value(t106927), lengthOf(q2_49778, SITE(71354)), 0); }); (i_49780 = (i_49780 + 1.0))) {
(void)(h4_49779 = double(i32(num(({ double t106930 = (h4_49779 * 31.0); add(Value(t106930), ({ const Value t106928 = q2_49778; ({ const Value t106929[] = {Value(i_49780)}; invoke(t106928, NM(132), SITE(71355), t106929, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_49779) >> (u32(0.0) & 31)), 997.0));
}
// runs 26434
Value w7572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_49887 = c[0]; Value b_49888 = c[1]; Value side7_49889 = c[2]; 
Value w_49890 = get(self, NM(30), SITE(71479)); Value cut3_49891 = Value(array()); Value cap3_49892 = Value(function(w7573, "cap3", 2, {side7_49889, self}, 2));
for (Walk t107097(({ const Value t107099 = self; ({ const Value t107100[] = {a2_49887, b_49888, side7_49889}; invoke(t107099, NM(1049), SITE(71480), t107100, uint32_t(3)); }); })); t107097.next();) { const Value t107098 = listOf(t107097.now()); Value x02_49895 = element(t107098, 0.0); Value x12_49896 = element(t107098, 1.0);
{ Value x_49897 = x02_49895;
for (; less(x_49897, x12_49896, 0); ) {
{
Value R3_49898 = ({ Value t107104 = get(get(w_49890, NM(63), SITE(71481)), NM(371), SITE(71482)); element(t107104, get(({ const Value t107102 = w_49890; ({ const Value t107103[] = {add(x_49897, Value(10.0))}; invoke(t107102, NM(66), SITE(71483), t107103, uint32_t(1)); }); }), NM(68), SITE(71484))); }); Value e_49899 = (truthy(get(R3_49898, NM(411), SITE(71485))) ? Value(Jmin(num(x12_49896), ((std::floor((num(add(x_49897, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_49896); Value k_49900 = (truthy(get(R3_49898, NM(411), SITE(71487))) ? ({ const Value t107105[] = {get(w_49890, NM(86), SITE(71486)), Value(646.0), Value(std::floor((num(add(x_49897, Value(10.0))) / 2600.0)))}; call(G.hash_29, undefined, t107105, uint32_t(3)); }) : Value(0.0)); Value A3_49901 = x_49897; Value B12_49902 = e_49899; Value l_49903 = ({ const bool t107107 = equal(x_49897, x02_49895); !t107107 ? Value(t107107) : ({ const Value t107106[] = {x_49897, Value((-6.0))}; call(cap3_49892, undefined, t107106, uint32_t(2)); }); }); Value r_49904 = ({ const bool t107109 = equal(e_49899, x12_49896); !t107109 ? Value(t107109) : ({ const Value t107108[] = {e_49899, Value(6.0)}; call(cap3_49892, undefined, t107108, uint32_t(2)); }); });
(void)({ const Value t107110 = cut3_49891; ({ const Value t107111[] = {made(SHAPE(1325), {A3_49901, B12_49902, Value((less(k_49900, Value(0.4), 0) ? 0.0 : (less(k_49900, Value(0.7), 0) ? 1.0 : 2.0))), Value(function(w7574, "up", 1, {l_49903, A3_49901, r_49904, B12_49902}, 2))})}; invoke(t107110, NM(5), SITE(71488), t107111, uint32_t(1)); }); });
(void)(x_49897 = e_49899);
}
} }
}
return cut3_49891;
}
// function 26515
Value w7587(const Call& c) { (void)c;     Value q2_49966 = c[0]; 
return ({ Arr* t107298 = array(3); t107298->push(element(q2_49966, 0.0)); t107298->push(Value((num(element(q2_49966, 1.0)) * 0.06))); spread(t107298, ({ const Value t107299 = q2_49966; ({ const Value t107300[] = {Value(2.0)}; invoke(t107299, NM(197), SITE(71621), t107300, uint32_t(1)); }); })); Value{t107298}; });
}
// path 26842
Value w7630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_50089 = c[0]; Value z0_50090 = c[1]; Value x12_50091 = c[2]; Value z1_50092 = c[3]; 
Value G15_50093 = get(get(self, NM(584), SITE(71800)), NM(404), SITE(71801)); Value m3_50094 = get(G.IN_911, NM(849), SITE(71802)); Value out8_50095 = Value(array());
if (truthy(({ const Value t107539 = G15_50093; !truthy(t107539) ? t107539 : Value(((({ double t107537 = (num(z0_50090) - num(m3_50094)); (t107537 * (num(z1_50092) - num(m3_50094))); }) < 0.0) || less(({ const Value t107538[] = {Value((num(z0_50090) - num(m3_50094)))}; call(G.abs5_904, undefined, t107538, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_50096 = ({ const Value t107544 = element(({ const Value t107542 = ({ const Value t107540 = listed({x02_50089, x12_50091, get(get(self, NM(584), SITE(71803)), NM(840), SITE(71804)), Value((num(element(G15_50093, 0.0)) - 0.4)), add(element(G15_50093, 1.0), Value(0.4))}); ({ const Value t107541[] = {Value(function(w7631, "", 1, {G15_50093, self}, 2))}; invoke(t107540, NM(4), SITE(71805), t107541, uint32_t(1)); }); }); ({ const Value t107543[] = {Value(function(w7632, "", 2, {x02_50089, x12_50091}, 2))}; invoke(t107542, NM(21), SITE(71806), t107543, uint32_t(1)); }); }), 0.0); !t107544.none() ? t107544 : get(get(self, NM(584), SITE(71807)), NM(840), SITE(71808)); });
(void)({ const Value t107545 = out8_50095; ({ const Value t107546[] = {listed({c2_50096, z0_50090}), listed({c2_50096, z1_50092})}; invoke(t107545, NM(5), SITE(71809), t107546, uint32_t(2)); }); });
}
}
(void)({ const Value t107547 = out8_50095; ({ const Value t107548[] = {listed({x12_50091, z1_50092})}; invoke(t107547, NM(5), SITE(71810), t107548, uint32_t(1)); }); });
return ({ const Value t107549 = out8_50095; ({ const Value t107550[] = {Value(function(w7633, "", 1, {}, 2))}; invoke(t107549, NM(41), SITE(71811), t107550, uint32_t(1)); }); });
}
// function 32633
static Sleeper g7809(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_50679 = c.fn->held_()[0]; const Value c2_50680 = c.fn->held_()[1];  
while ((!truthy(get(a2_50679, NM(908), SITE(73850))) && !truthy(get(a2_50679, NM(931), SITE(73851))))) {
{
(void)({ const Value t109959 = ({ Value t109958 = get(a2_50679, NM(0), SITE(73852)); add(t109958, Value((num(get(a2_50679, NM(96), SITE(73853))) * 0.5))); }); set(c2_50680, NM(0), t109959, SITE(73854)); t109959; });
(void)({ const Value t109960 = get(a2_50679, NM(96), SITE(73855)); set(c2_50680, NM(96), t109960, SITE(73856)); t109960; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w7809(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7809(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33035
static Sleeper g7837(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50775 = c[0]; 
Value a2_50776 = ({ const Value t110749 = S37_50775; ({ const Value t110750[] = {TX(674), TX(677)}; invoke(t110749, NM(900), SITE(74421), t110750, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t110751 = a2_50776; ({ const Value t110752[] = {get(S37_50775, NM(0), SITE(74422)), get(S37_50775, NM(88), SITE(74423))}; invoke(t110751, NM(898), SITE(74424), t110752, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110753 = a2_50776; ({ const Value t110754[] = {TX(910), ({ const Value t110755 = S37_50775; ({ const Value t110756[] = {Value(4.0), Value(7.0)}; invoke(t110755, NM(97), SITE(74425), t110756, uint32_t(2)); }); }), made(SHAPE(98), {TX(1033)})}; invoke(t110753, NM(902), SITE(74426), t110754, uint32_t(3)); }); })});
if (truthy(({ const Value t110757 = S37_50775; ({ const Value t110758[] = {Value(0.12)}; invoke(t110757, NM(584), SITE(74427), t110758, uint32_t(1)); }); }))) {
{
(void)({ const Value t110759 = S37_50775; ({ const Value t110760[] = {TX(781), Value((-18.0)), a2_50776}; invoke(t110759, NM(882), SITE(74428), t110760, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t110761 = a2_50776; ({ const Value t110762[] = {TX(781), Value(4.0)}; invoke(t110761, NM(902), SITE(74429), t110762, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110763 = a2_50776; ({ const Value t110764[] = {TX(963), Value(5.0)}; invoke(t110763, NM(902), SITE(74430), t110764, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110765 = a2_50776; ({ const Value t110766[] = {TX(725), Value(5.0), made(SHAPE(98), {TX(49)})}; invoke(t110765, NM(902), SITE(74431), t110766, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t110767 = a2_50776; ({ const Value t110768[] = {TX(782), Value(2.6)}; invoke(t110767, NM(902), SITE(74432), t110768, uint32_t(2)); }); })});
(void)({ const Value t110769 = S37_50775; ({ const Value t110770[] = {TX(684), get(a2_50776, NM(0), SITE(74433)), get(a2_50776, NM(88), SITE(74434)), Value(1.0)}; invoke(t110769, NM(913), SITE(74435), t110770, uint32_t(4)); }); });
if (truthy(({ const Value t110771 = S37_50775; ({ const Value t110772[] = {Value(0.3)}; invoke(t110771, NM(584), SITE(74436), t110772, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t110773 = a2_50776; ({ const Value t110774[] = {Value(9.0)}; invoke(t110773, NM(337), SITE(74437), t110774, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t110775 = a2_50776; ({ const Value t110776[] = {get(S37_50775, NM(0), SITE(74438)), get(S37_50775, NM(88), SITE(74439))}; invoke(t110775, NM(898), SITE(74440), t110776, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110777 = a2_50776; ({ const Value t110778[] = {TX(910), Value(4.0), made(SHAPE(98), {TX(1033)})}; invoke(t110777, NM(902), SITE(74441), t110778, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t110779 = a2_50776; ({ const Value t110780[] = {TX(916), Value(2.0)}; invoke(t110779, NM(902), SITE(74442), t110780, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t110781 = a2_50776; invoke(t110781, NM(904), SITE(74443), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7837(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7837(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33067
static Sleeper g7839(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50781 = c[0]; 
Value a2_50782 = ({ const Value t110798 = S37_50781; ({ const Value t110799[] = {TX(674), ({ const Value t110800 = S37_50781; ({ const Value t110801[] = {TX(35), TX(32)}; invoke(t110800, NM(899), SITE(74454), t110801, uint32_t(2)); }); })}; invoke(t110798, NM(900), SITE(74455), t110799, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t110802 = a2_50782; ({ const Value t110803[] = {get(S37_50781, NM(0), SITE(74456)), get(S37_50781, NM(88), SITE(74457))}; invoke(t110802, NM(898), SITE(74458), t110803, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110804 = a2_50782; ({ const Value t110805[] = {TX(1105), ({ const Value t110806 = S37_50781; ({ const Value t110807[] = {Value(3.0), Value(5.0)}; invoke(t110806, NM(97), SITE(74459), t110807, uint32_t(2)); }); })}; invoke(t110804, NM(902), SITE(74460), t110805, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110808 = a2_50782; ({ const Value t110809[] = {TX(676), Value(1.4)}; invoke(t110808, NM(902), SITE(74461), t110809, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110810 = a2_50782; ({ const Value t110811[] = {Value((equal(get(a2_50782, NM(80), SITE(74462)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t110810, NM(904), SITE(74463), t110811, uint32_t(1)); }); })});
co_return undefined;
}
Value w7839(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7839(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 34531
Value w7928(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_51073 = c[0]; Value b_51074 = c[1]; 
return add(a2_51073, Value(({ double t112221 = (num(b_51074) - num(a2_51073)); (t112221 * num(({ const Value t112220 = self; invoke(t112220, NM(108), SITE(75528), nullptr, uint32_t(0)); }))); })));
}
// half 34623
Value w7938(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_51113 = c[0]; 
return element(f1416(a2_51113), 0.0);
}
// oval 35349
Value w8074(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_51496 = c.fn->held_()[0]; const Value X_51498 = c.fn->held_()[1]; const Value Y_51499 = c.fn->held_()[2]; const Value m3_51494 = c.fn->held_()[3]; const Value x_51492 = c.fn->held_()[4]; const Value d_51497 = c.fn->held_()[5]; const Value y_51493 = c.fn->held_()[6];  Value u_51525 = c[0]; Value v_51526 = c[1]; Value w_51527 = c[2]; Value h4_51528 = c[3]; Value col_51529 = c[4]; 
(void)({ const Value t113535 = c2_51496; invoke(t113535, NM(141), SITE(76711), nullptr, uint32_t(0)); });
(void)({ const Value t113536 = c2_51496; ({ const Value t113537[] = {f8066(u_51525, x_51492, m3_51494, d_51497), Value(f8067(v_51526, y_51493, m3_51494)), Value((num(w_51527) * num(m3_51494))), Value((num(h4_51528) * num(m3_51494))), Value(0.0), Value(0.0), Value(G.TAU18_1026)}; invoke(t113536, NM(142), SITE(76712), t113537, uint32_t(7)); }); });
(void)({ const Value t113538 = col_51529; set(c2_51496, NM(49), t113538, SITE(76713)); t113538; });
(void)({ const Value t113539 = c2_51496; invoke(t113539, NM(143), SITE(76714), nullptr, uint32_t(0)); });
return undefined;
}
// stool 35463
Value w8091(const Call& c) { Globals& G = *now_; (void)c;     Value K_51671 = c[0]; Value a2_51672 = c[1]; Value x_51673 = c[2]; Value y_51674 = c[3]; Value m3_51675 = c[4]; Value t_51676 = c[5]; Value line8_51677 = c[6]; 
Value P14_51678 = ({ const Value t113732[] = {K_51671, a2_51672, x_51673, y_51674, m3_51675, line8_51677}; call(G.pen2_1045, undefined, t113732, uint32_t(6)); });
(void)({ const Value t113733 = P14_51678; ({ const Value t113734[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t113735[] = {({ const Value t113736 = get(a2_51672, NM(131), SITE(76795)); truthy(t113736) ? t113736 : TX(819); })}; call(t_51676, undefined, t113735, uint32_t(1)); })}; invoke(t113733, NM(250), SITE(76796), t113734, uint32_t(2)); }); });
return undefined;
}
// helicopter 36088
Value w8154(const Call& c) { Globals& G = *now_; (void)c;     Value c2_52129 = c[0]; Value x_52130 = c[1]; Value y_52131 = c[2]; Value m3_52132 = c[3]; Value d_52133 = c[4]; Value o_52134 = c[5]; 
double k_52135 = Jmax(num(m3_52132), 0.8);
(void)({ const Value t114694 = c2_52129; invoke(t114694, NM(54), SITE(77441), nullptr, uint32_t(0)); });
(void)({ const Value t114695 = c2_52129; ({ const Value t114696[] = {x_52130, y_52131}; invoke(t114695, NM(165), SITE(77442), t114696, uint32_t(2)); }); });
(void)({ const Value t114697 = c2_52129; ({ const Value t114698[] = {Value((num(d_52133) * 0.07))}; invoke(t114697, NM(531), SITE(77443), t114698, uint32_t(1)); }); });
(void)({ const Value t114699 = c2_52129; ({ const Value t114700[] = {Value((num(d_52133) * k_52135)), Value(k_52135)}; invoke(t114699, NM(137), SITE(77444), t114700, uint32_t(2)); }); });
(void)({ const Value t114703 = ({ const Value t114701 = o_52134; ({ const Value t114702[] = {(less(get(o_52134, NM(970), SITE(77445)), Value(0.5), 0) ? listed({Value(204.0), Value(60.0), Value(46.0)}) : listed({Value(226.0), Value(190.0), Value(60.0)}))}; invoke(t114701, NM(156), SITE(77446), t114702, uint32_t(1)); }); }); set(c2_52129, NM(49), t114703, SITE(77447)); t114703; });
(void)({ const Value t114704 = get(o_52134, NM(205), SITE(77448)); set(c2_52129, NM(140), t114704, SITE(77449)); t114704; });
(void)({ const double t114705 = (0.7 / k_52135); set(c2_52129, NM(144), Value(t114705), SITE(77450)); t114705; });
(void)({ const Value t114706 = c2_52129; invoke(t114706, NM(141), SITE(77451), nullptr, uint32_t(0)); });
(void)({ const Value t114707 = c2_52129; ({ const Value t114708[] = {Value(2.9), Value(0.5)}; invoke(t114707, NM(148), SITE(77452), t114708, uint32_t(2)); }); });
(void)({ const Value t114709 = c2_52129; ({ const Value t114710[] = {Value(2.7), Value((-1.0)), Value(1.1), Value((-1.2))}; invoke(t114709, NM(329), SITE(77453), t114710, uint32_t(4)); }); });
(void)({ const Value t114711 = c2_52129; ({ const Value t114712[] = {Value((-1.2)), Value((-1.1))}; invoke(t114711, NM(147), SITE(77454), t114712, uint32_t(2)); }); });
(void)({ const Value t114713 = c2_52129; ({ const Value t114714[] = {Value((-6.0)), Value((-0.6))}; invoke(t114713, NM(147), SITE(77455), t114714, uint32_t(2)); }); });
(void)({ const Value t114715 = c2_52129; ({ const Value t114716[] = {Value((-6.6)), Value((-1.8))}; invoke(t114715, NM(147), SITE(77456), t114716, uint32_t(2)); }); });
(void)({ const Value t114717 = c2_52129; ({ const Value t114718[] = {Value((-6.1)), Value((-1.8))}; invoke(t114717, NM(147), SITE(77457), t114718, uint32_t(2)); }); });
(void)({ const Value t114719 = c2_52129; ({ const Value t114720[] = {Value((-5.4)), Value((-0.2))}; invoke(t114719, NM(147), SITE(77458), t114720, uint32_t(2)); }); });
(void)({ const Value t114721 = c2_52129; ({ const Value t114722[] = {Value((-1.3)), Value(0.7)}; invoke(t114721, NM(147), SITE(77459), t114722, uint32_t(2)); }); });
(void)({ const Value t114723 = c2_52129; ({ const Value t114724[] = {Value(1.2), Value(1.2), Value(2.9), Value(0.5)}; invoke(t114723, NM(329), SITE(77460), t114724, uint32_t(4)); }); });
(void)({ const Value t114725 = c2_52129; invoke(t114725, NM(143), SITE(77461), nullptr, uint32_t(0)); });
(void)({ const Value t114726 = c2_52129; invoke(t114726, NM(145), SITE(77462), nullptr, uint32_t(0)); });
(void)({ const Value t114729 = ({ const Value t114727 = o_52134; ({ const Value t114728[] = {listed({Value(58.0), Value(74.0), Value(86.0)})}; invoke(t114727, NM(156), SITE(77463), t114728, uint32_t(1)); }); }); set(c2_52129, NM(49), t114729, SITE(77464)); t114729; });
(void)({ const Value t114730 = c2_52129; invoke(t114730, NM(141), SITE(77465), nullptr, uint32_t(0)); });
(void)({ const Value t114731 = c2_52129; ({ const Value t114732[] = {Value(2.6), Value((-0.1))}; invoke(t114731, NM(148), SITE(77466), t114732, uint32_t(2)); }); });
(void)({ const Value t114733 = c2_52129; ({ const Value t114734[] = {Value(2.2), Value((-0.95)), Value(1.2), Value((-0.98))}; invoke(t114733, NM(329), SITE(77467), t114734, uint32_t(4)); }); });
(void)({ const Value t114735 = c2_52129; ({ const Value t114736[] = {Value(0.5), Value((-0.98))}; invoke(t114735, NM(147), SITE(77468), t114736, uint32_t(2)); }); });
(void)({ const Value t114737 = c2_52129; ({ const Value t114738[] = {Value(0.5), Value((-0.1))}; invoke(t114737, NM(147), SITE(77469), t114738, uint32_t(2)); }); });
(void)({ const Value t114739 = c2_52129; invoke(t114739, NM(146), SITE(77470), nullptr, uint32_t(0)); });
(void)({ const Value t114740 = c2_52129; ({ const Value t114741[] = {Value((-0.9)), Value((-0.9)), Value(1.1), Value(0.7)}; invoke(t114740, NM(235), SITE(77471), t114741, uint32_t(4)); }); });
(void)({ const Value t114742 = c2_52129; invoke(t114742, NM(143), SITE(77472), nullptr, uint32_t(0)); });
(void)({ const Value t114743 = c2_52129; invoke(t114743, NM(141), SITE(77473), nullptr, uint32_t(0)); });
(void)({ const Value t114744 = c2_52129; ({ const Value t114745[] = {Value((-6.3)), Value((-1.3)), Value(0.75), Value(0.0), Value(G.TAU19_1051)}; invoke(t114744, NM(158), SITE(77474), t114745, uint32_t(5)); }); });
(void)({ const Value t114746 = c2_52129; ({ const Value t114747[] = {Value((-1.6)), Value(1.6)}; invoke(t114746, NM(148), SITE(77475), t114747, uint32_t(2)); }); });
(void)({ const Value t114748 = c2_52129; ({ const Value t114749[] = {Value(2.2), Value(1.6)}; invoke(t114748, NM(147), SITE(77476), t114749, uint32_t(2)); }); });
(void)({ const Value t114750 = c2_52129; ({ const Value t114751[] = {Value((-0.6)), Value(0.9)}; invoke(t114750, NM(148), SITE(77477), t114751, uint32_t(2)); }); });
(void)({ const Value t114752 = c2_52129; ({ const Value t114753[] = {Value((-0.7)), Value(1.6)}; invoke(t114752, NM(147), SITE(77478), t114753, uint32_t(2)); }); });
(void)({ const Value t114754 = c2_52129; ({ const Value t114755[] = {Value(1.2), Value(0.9)}; invoke(t114754, NM(148), SITE(77479), t114755, uint32_t(2)); }); });
(void)({ const Value t114756 = c2_52129; ({ const Value t114757[] = {Value(1.3), Value(1.6)}; invoke(t114756, NM(147), SITE(77480), t114757, uint32_t(2)); }); });
(void)({ const Value t114758 = c2_52129; ({ const Value t114759[] = {Value(0.0), Value((-1.2))}; invoke(t114758, NM(148), SITE(77481), t114759, uint32_t(2)); }); });
(void)({ const Value t114760 = c2_52129; ({ const Value t114761[] = {Value(0.0), Value((-1.8))}; invoke(t114760, NM(147), SITE(77482), t114761, uint32_t(2)); }); });
(void)({ const Value t114762 = c2_52129; invoke(t114762, NM(145), SITE(77483), nullptr, uint32_t(0)); });
double w_52136 = (5.4 * std::cos((num(get(o_52134, NM(105), SITE(77484))) * 31.0)));
(void)({ const double t114763 = 0.35; set(c2_52129, NM(163), Value(t114763), SITE(77485)); t114763; });
(void)({ const Value t114764 = get(o_52134, NM(205), SITE(77486)); set(c2_52129, NM(49), t114764, SITE(77487)); t114764; });
(void)({ const Value t114765 = c2_52129; ({ const Value t114766[] = {Value((-5.4)), Value((-1.92)), Value(10.8), Value(0.16)}; invoke(t114765, NM(243), SITE(77488), t114766, uint32_t(4)); }); });
(void)({ const double t114767 = 1.0; set(c2_52129, NM(163), Value(t114767), SITE(77489)); t114767; });
(void)({ const Value t114768 = c2_52129; invoke(t114768, NM(141), SITE(77490), nullptr, uint32_t(0)); });
(void)({ const Value t114769 = c2_52129; ({ const Value t114770[] = {Value((-w_52136)), Value((-1.85))}; invoke(t114769, NM(148), SITE(77491), t114770, uint32_t(2)); }); });
(void)({ const Value t114771 = c2_52129; ({ const Value t114772[] = {Value(w_52136), Value((-1.85))}; invoke(t114771, NM(147), SITE(77492), t114772, uint32_t(2)); }); });
(void)({ const Value t114773 = c2_52129; invoke(t114773, NM(145), SITE(77493), nullptr, uint32_t(0)); });
(void)({ const Value t114774 = c2_52129; invoke(t114774, NM(61), SITE(77494), nullptr, uint32_t(0)); });
if (less(get(o_52134, NM(189), SITE(77495)), Value(0.1), 1)) {
(void)({ const Value t114775[] = {c2_52129, x_52130, y_52131, o_52134}; call(G.blink_1054, undefined, t114775, uint32_t(4)); });
}
return undefined;
}
// Pen 43228
Value w8321(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen2_1335;
}
// brick 43237
Value w8330(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_1396;
}
// stand 43276
Value w8369(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand2_1348;
}
// mouth 43641
Value w8454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_53102 = c[0]; Value S03_53103 = c[1]; Value line8_53104 = c[2]; Value area5_53105 = c[3]; 
Value w_53106 = get(self, NM(30), SITE(78646));
for (Walk t116709(get(N8_53102, NM(924), SITE(78647))); t116709.next();) { Value i_53107 = t116709.now();
for (Walk t116710(listed({Value((-1.0)), Value(1.0)})); t116710.next();) { Value d_53108 = t116710.now();
{
Value e_53109 = ({ Value t116711 = get(i_53107, NM(64), SITE(78648)); add(t116711, Value((num(d_53108) * num(get(G.STOP_553, NM(80), SITE(78649)))))); }); Value a2_53110 = ({ const Value t116712[] = {e_53109, Value((num(e_53109) - (num(d_53108) * 46.0)))}; call(G.min9_1187, undefined, t116712, uint32_t(2)); }); Value b_53111 = ({ const Value t116713[] = {e_53109, Value((num(e_53109) - (num(d_53108) * 46.0)))}; call(G.max9_1188, undefined, t116713, uint32_t(2)); });
if ((less(b_53111, S03_53103, 0) || less(a2_53110, add(S03_53103, Value(G.CELL7_1181)), 3))) {
continue;
}
Value p_53112 = Value(array());
{ Value X_53113 = ({ const Value t116715[] = {a2_53110, S03_53103}; call(G.max9_1188, undefined, t116715, uint32_t(2)); });
for (; ({ Value t116717 = X_53113; less(t116717, add(({ const Value t116716[] = {b_53111, add(S03_53103, Value(G.CELL7_1181))}; call(G.min9_1187, undefined, t116716, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_53113 = add(X_53113, Value(5.0)))) {
(void)({ const Value t116718 = p_53112; ({ const Value t116719[] = {listed({X_53113, Value((({ Value t116723 = ({ const Value t116720[] = {({ const Value t116721 = w_53106; ({ const Value t116722[] = {X_53113}; invoke(t116721, NM(98), SITE(78650), t116722, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t116720, uint32_t(1)); }); (num(t116723) - G.OURS_33); }) + 0.1))})}; invoke(t116718, NM(5), SITE(78651), t116719, uint32_t(1)); }); });
} }
(void)({ const Value t116724[] = {p_53112, Value(0.07), Value(0.5)}; call(line8_53104, undefined, t116724, uint32_t(3)); });
for (Walk t116725(listed({Value((-G.TRACK_60)), Value(G.TRACK_60)})); t116725.next();) { Value u_53114 = t116725.now();
for (Walk t116726(listed({Value(0.0), Value(0.55)})); t116726.next();) { Value v_53115 = t116726.now();
{
Value q2_53116 = Value(array());
{ Value X_53117 = ({ const Value t116728[] = {Value((num(a2_53110) - 24.0)), S03_53103}; call(G.max9_1188, undefined, t116728, uint32_t(2)); });
for (; ({ Value t116730 = X_53117; less(t116730, add(({ const Value t116729[] = {add(b_53111, Value(24.0)), add(S03_53103, Value(G.CELL7_1181))}; call(G.min9_1187, undefined, t116729, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_53117 = add(X_53117, Value(5.0)))) {
{
double o_53118 = (num(u_53114) - ({ Value t116734 = ({ const Value t116731[] = {Value(({ double t116733 = ({ Value t116732 = X_53117; (num(t116732) - ((num(v_53115) * 12.0) * num(d_53108))); }); (t116733 - num(get(i_53107, NM(64), SITE(78652)))); }))}; call(G.slip_554, undefined, t116731, uint32_t(1)); }); (num(t116734) * num(get(G.STOP_553, NM(833), SITE(78653)))); }));
if (((o_53118 > (({ Value t116738 = ({ const Value t116735[] = {({ const Value t116736 = w_53106; ({ const Value t116737[] = {X_53117}; invoke(t116736, NM(98), SITE(78654), t116737, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t116735, uint32_t(1)); }); (num(t116738) - G.OURS_33); }) + 0.15)) && less(({ const Value t116739[] = {Value(({ double t116741 = ({ Value t116740 = X_53117; (num(t116740) - ((num(v_53115) * 12.0) * num(d_53108))); }); (t116741 - num(get(i_53107, NM(64), SITE(78655)))); }))}; call(G.slip_554, undefined, t116739, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t116742 = q2_53116; ({ const Value t116743[] = {listed({X_53117, Value(o_53118)})}; invoke(t116742, NM(5), SITE(78656), t116743, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t116744[] = {q2_53116, Value(0.34), Value(0.9), made(SHAPE(1431), {Value(1.0)})}; call(line8_53104, undefined, t116744, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// function 43746
Value w8475(const Call& c) { (void)c;     Value p_53222 = c[0]; Value q2_53223 = c[1]; 
return Value((num(p_53222) - num(q2_53223)));
}
// frac 44283
Value w8517(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53629 = c[0]; Value seed2_53630 = c[1]; Value ph_53631 = c[2]; 
Value r_53632 = ({ const Value t117470[] = {seed2_53630, Value(25.0)}; call(G.dice3_1225, undefined, t117470, uint32_t(2)); }); Value s2_53633 = ({ const Value t117471[] = {Value(0.0), Value(9.0)}; call(r_53632, undefined, t117471, uint32_t(2)); }); Value s22_53634 = ({ const Value t117472[] = {Value(0.0), Value(9.0)}; call(r_53632, undefined, t117472, uint32_t(2)); }); Value lean5_53635 = ({ const Value t117473[] = {Value(0.25), Value(0.6)}; call(r_53632, undefined, t117473, uint32_t(2)); });
return Value(function(w8518, "", 2, {lean5_53635, s2_53633, ph_53631, s22_53634, W8_53629}, 2));
}
// make6 45026
Value w8562(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value kind3_53907 = c.fn->held_()[0]; const Value cw_53908 = c.fn->held_()[1]; const Value ch2_53909 = c.fn->held_()[2]; const Value seed2_53910 = c.fn->held_()[3]; const Value p_53911 = c.fn->held_()[4];  Value key8_53918 = c[0]; Value ph_53919 = c[1]; 
Value q3_53920 = made(SHAPE(1450), {key8_53918, kind3_53907, cw_53908, ch2_53909, seed2_53910, p_53911, null, null, ph_53919, Value(0.0), null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t117914 = G.LOOK5_1270; element(t117914, element(G.KIN2_1271, kind3_53907)); })});
(void)({ const Value t117915 = get(self, NM(419), SITE(78964)); ({ const Value t117916[] = {key8_53918, q3_53920}; invoke(t117915, NM(162), SITE(78965), t117916, uint32_t(2)); }); });
return q3_53920;
}
// band5 47384
Value f8719(Value a2_54832, Value b_54833, Value c2_54808, Value R3_54807) { 
(void)({ const Value t120935 = c2_54808; invoke(t120935, NM(141), SITE(81648), nullptr, uint32_t(0)); });
(void)({ const Value t120936 = R3_54807; ({ const Value t120937[] = {a2_54832}; invoke(t120936, NM(172), SITE(81649), t120937, uint32_t(1)); }); });
(void)({ const Value t120938 = R3_54807; ({ const Value t120939[] = {b_54833}; invoke(t120938, NM(513), SITE(81650), t120939, uint32_t(1)); }); });
(void)({ const Value t120940 = c2_54808; invoke(t120940, NM(146), SITE(81651), nullptr, uint32_t(0)); });
return undefined;
}
// drops 47795
Value w8752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55223 = c[0]; Value A3_55224 = c[1]; 
const Value t121557 = K_55223; needObject(t121557); Value c2_55225 = get(t121557, NM(110), SITE(82210)); Value box10_55226 = get(t121557, NM(212), SITE(82211)); Value t121558 = get(t121557, NM(30), SITE(82212)); if (t121558.undef()) t121558 = get(box10_55226, NM(30), SITE(82213)); Value w_55227 = t121558; Value css11_55228 = get(t121557, NM(198), SITE(82214)); Value mixc14_55229 = get(t121557, NM(199), SITE(82215)); Value L2_55230 = get(t121557, NM(154), SITE(82216)); Value here3_55231 = get(t121557, NM(102), SITE(82217)); Value f3_55232 = get(t121557, NM(166), SITE(82218)); Value dz_55233 = get(t121557, NM(257), SITE(82219)); Value vel_55234 = get(t121557, NM(1385), SITE(82220)); Value WHITE30_55235 = get(t121557, NM(1004), SITE(82221)); Value LAMP7_55236 = get(t121557, NM(1312), SITE(82222)); Value PX_55237 = get(t121557, NM(268), SITE(82223)); Value PY_55238 = get(t121557, NM(269), SITE(82224)); Value world_55239 = get(t121557, NM(101), SITE(82225)); Value time_55240 = get(t121557, NM(105), SITE(82226)); Value v_55241 = get(t121557, NM(150), SITE(82227)); Value r_55242 = get(here3_55231, NM(83), SITE(82228)); Value q2_55243 = get(here3_55231, NM(868), SITE(82229)); Value W__55244 = get(box10_55226, NM(30), SITE(82230)); Value H6_55245 = get(box10_55226, NM(167), SITE(82231)); double big3_55246 = ({ double t121559 = std::sqrt(((num(W__55244) * num(H6_55245)) / 100000.0)); (t121559 * num(get(self, NM(875), SITE(82232)))); });
(void)({ w_55227; undefined; });
(void)({ v_55241; undefined; });
Value own8_55247 = ({ const Value t121560 = get(get(K_55223, NM(103), SITE(82233)), NM(150), SITE(82234)); truthy(t121560) ? t121560 : Value(0.0); }); Value speed_55248 = ({ Value t121563 = ({ const Value t121561 = self; ({ const Value t121562[] = {own8_55247}; invoke(t121561, NM(1106), SITE(82235), t121562, uint32_t(1)); }); }); add(t121563, get(here3_55231, NM(245), SITE(82236))); }); double climb_55249 = (num(own8_55247) * num(({ const Value t121564 = get(here3_55231, NM(370), SITE(82237)); truthy(t121564) ? t121564 : Value(0.0); }))); Value sky2_55250 = ({ const Value t121565 = self; ({ const Value t121566[] = {K_55223}; invoke(t121565, NM(2766), SITE(82238), t121566, uint32_t(1)); }); });
(void)({ vel_55234; undefined; });
(void)({ W__55244; undefined; });
if (less(q2_55243, Value(0.97), 0)) {
{
double a2_55254 = (num(r_55242) * (1.0 - num(q2_55243))); double fall2_55255 = 8.5; Value expo_55256 = ({ const Value t121569 = ({ const Value t121567[] = {Value((1.15 * num(({ const Value t121568 = get(self, NM(937), SITE(82239)); truthy(t121568) ? t121568 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp_25, undefined, t121567, uint32_t(3)); }); set(self, NM(2767), t121569, SITE(82240)); t121569; });
for (Walk t121570(listed({listed({Value(((40.0 + (200.0 * a2_55254)) * big3_55246)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_55254)) * big3_55246) * num(({ const Value t121572[] = {Value(a2_55254), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t121572, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_55254))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_55254)) * big3_55246) * num(({ const Value t121573[] = {Value(a2_55254), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t121573, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_55254))), Value(1.3)})})); t121570.next();) { const Value t121571 = listOf(t121570.now()); Value n4_55259 = element(t121571, 0.0); Value z0_55260 = element(t121571, 1.0); Value z1_55261 = element(t121571, 2.0); Value al_55262 = element(t121571, 3.0); Value lw_55263 = element(t121571, 4.0);
{
(void)({ const Value t121574 = c2_55225; invoke(t121574, NM(141), SITE(82241), nullptr, uint32_t(0)); });
double N8_55264 = Jround((num(n4_55259) * num(({ const Value t121575 = sky2_55250; ({ const Value t121576[] = {Value((num(add(z0_55260, z1_55261)) / 2.0))}; invoke(t121575, NM(1594), SITE(82242), t121576, uint32_t(1)); }); }))));
{ double i_55265 = 0.0;
for (; (i_55265 < N8_55264); (i_55265 = (i_55265 + 1.0))) {
{
double k_55266 = (0.78 + (0.44 * num(({ const Value t121578[] = {Value(14.0), Value(i_55265), z0_55260}; call(G.hash_29, undefined, t121578, uint32_t(3)); })))); Value p_55267 = ({ const Value t121579 = sky2_55250; ({ const Value t121580[] = {add(z0_55260, Value(({ double t121582 = (num(z1_55261) - num(z0_55260)); (t121582 * num(({ const Value t121581[] = {Value(12.0), Value(i_55265), z0_55260}; call(G.hash_29, undefined, t121581, uint32_t(3)); }))); }))), ({ const Value t121583[] = {Value(13.0), Value(i_55265), z0_55260}; call(G.hash_29, undefined, t121583, uint32_t(3)); }), add(Value((i_55265 * 200.0)), z0_55260), Value(k_55266), Value(0.0), Value(0.0)}; invoke(t121579, NM(6), SITE(82243), t121580, uint32_t(6)); }); });
if (!truthy(p_55267)) {
continue;
}
double dx_55268 = ({ double t121584 = (num(speed_55248) * num(expo_55256)); (t121584 * num(get(p_55267, NM(200), SITE(82244)))); }); double dy_55269 = ({ double t121585 = (((fall2_55255 * k_55266) + climb_55249) * num(expo_55256)); (t121585 * num(get(p_55267, NM(200), SITE(82245)))); }); Value q3_55270 = ({ const Value t121586[] = {Value(dx_55268), Value(dy_55269), Value(84.0)}; call(G.cut_1318, undefined, t121586, uint32_t(3)); });
(void)({ const Value t121587 = c2_55225; ({ const Value t121588[] = {get(p_55267, NM(0), SITE(82246)), get(p_55267, NM(33), SITE(82247))}; invoke(t121587, NM(148), SITE(82248), t121588, uint32_t(2)); }); });
(void)({ const Value t121589 = c2_55225; ({ const Value t121590[] = {({ Value t121591 = get(p_55267, NM(0), SITE(82249)); add(t121591, Value((dx_55268 * num(q3_55270)))); }), Value(({ Value t121592 = get(p_55267, NM(33), SITE(82250)); (num(t121592) - (dy_55269 * num(q3_55270))); }))}; invoke(t121589, NM(147), SITE(82251), t121590, uint32_t(2)); }); });
}
} }
(void)({ const Value t121595 = ({ const Value t121593[] = {({ const Value t121594[] = {get(L2_55230, NM(204), SITE(82252)), WHITE30_55235, Value(0.4)}; call(mixc14_55229, undefined, t121594, uint32_t(3)); }), Value((num(al_55262) * (0.65 + (0.5 * a2_55254))))}; call(css11_55228, undefined, t121593, uint32_t(2)); }); set(c2_55225, NM(140), t121595, SITE(82253)); t121595; });
(void)({ const Value t121596 = lw_55263; set(c2_55225, NM(144), t121596, SITE(82254)); t121596; });
(void)({ const Value t121597 = c2_55225; invoke(t121597, NM(145), SITE(82255), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_55224, NM(226), SITE(82256)), Value(0.02), 1) && less(get(L2_55230, NM(189), SITE(82257)), Value(0.02), 1))) {
{
double n4_55271 = Jround((230.0 * a2_55254)); Value X_55272 = ({ Value t121598 = get(K_55223, NM(825), SITE(82258)); add(t121598, Value((num(get(A3_55224, NM(11), SITE(82259))) * 0.5))); }); double G15_55273 = 22.0; double U2_55274 = 3.2;
(void)({ const Value t121599 = c2_55225; invoke(t121599, NM(141), SITE(82260), nullptr, uint32_t(0)); });
{ double i_55275 = 0.0;
for (; (i_55275 < n4_55271); (i_55275 = (i_55275 + 1.0))) {
{
const Value t121603 = listOf(({ const Value t121601[] = {({ const Value t121602[] = {Value(15.0), Value(i_55275)}; call(G.hash_29, undefined, t121602, uint32_t(2)); }), Value(G15_55273), add(get(self, NM(1173), SITE(82261)), X_55272)}; call(G.pass_1316, undefined, t121601, uint32_t(3)); })); Value d_55276 = element(t121603, 0.0); Value j_55277 = element(t121603, 1.0); double k_55278 = (0.78 + (0.44 * num(({ const Value t121604[] = {Value(16.0), Value(i_55275)}; call(G.hash_29, undefined, t121604, uint32_t(2)); })))); const Value t121607 = listOf(({ const Value t121605[] = {({ const Value t121606[] = {Value(17.0), Value(i_55275), j_55277}; call(G.hash_29, undefined, t121606, uint32_t(3)); }), Value(U2_55274), Value((num(get(self, NM(1856), SITE(82262))) * k_55278))}; call(G.pass_1316, undefined, t121605, uint32_t(3)); })); Value u_55279 = element(t121607, 0.0);
if (((less(d_55276, Value(0.3), 0) || ({ Value t121610 = ({ const Value t121608[] = {Value(19.0), Value(i_55275)}; call(G.hash_29, undefined, t121608, uint32_t(2)); }); less(t121610, ({ const Value t121609[] = {d_55276, Value(5.0), Value(G15_55273)}; call(G.ease_28, undefined, t121609, uint32_t(3)); }), 0); })) || less(u_55279, Value((0.7 + (0.1 * num(d_55276)))), 1))) {
continue;
}
Value z_55280 = ({ Value t121612 = get(A3_55224, NM(1384), SITE(82263)); add(t121612, Value((3.0 * (num(({ const Value t121611[] = {Value(18.0), Value(i_55275)}; call(G.hash_29, undefined, t121611, uint32_t(2)); })) - 0.5)))); }); double m3_55281 = (num(f3_55232) / num(add(z_55280, dz_55233))); Value x_55282 = ({ const Value t121613[] = {add(X_55272, d_55276), z_55280}; call(PX_55237, undefined, t121613, uint32_t(2)); }); Value y_55283 = ({ const Value t121614[] = {add(({ const Value t121615 = world_55239; ({ const Value t121616[] = {add(X_55272, d_55276)}; invoke(t121615, NM(344), SITE(82264), t121616, uint32_t(1)); }); }), u_55279), z_55280}; call(PY_55238, undefined, t121614, uint32_t(2)); }); double dx_55284 = ((num(speed_55248) * 0.014) * m3_55281); double dy_55285 = (((fall2_55255 * k_55278) * 0.014) * m3_55281); Value q3_55286 = ({ const Value t121617[] = {Value(dx_55284), Value(dy_55285), Value(15.0)}; call(G.cut_1318, undefined, t121617, uint32_t(3)); });
(void)({ const Value t121618 = c2_55225; ({ const Value t121619[] = {x_55282, y_55283}; invoke(t121618, NM(148), SITE(82265), t121619, uint32_t(2)); }); });
(void)({ const Value t121620 = c2_55225; ({ const Value t121621[] = {add(x_55282, Value((dx_55284 * num(q3_55286)))), Value((num(y_55283) - (dy_55285 * num(q3_55286))))}; invoke(t121620, NM(147), SITE(82266), t121621, uint32_t(2)); }); });
}
} }
(void)({ const Value t121624 = ({ const Value t121622[] = {LAMP7_55236, Value(({ double t121623 = (0.5 * num(get(L2_55230, NM(189), SITE(82267)))); (t121623 * Jmin(1.0, num(get(A3_55224, NM(226), SITE(82268))))); }))}; call(css11_55228, undefined, t121622, uint32_t(2)); }); set(c2_55225, NM(140), t121624, SITE(82269)); t121624; });
(void)({ const double t121625 = 1.0; set(c2_55225, NM(144), Value(t121625), SITE(82270)); t121625; });
(void)({ const Value t121626 = c2_55225; invoke(t121626, NM(145), SITE(82271), nullptr, uint32_t(0)); });
}
}
double P14_55257 = (((num(w_55227) * 62.0) / num(f3_55232)) + 6.0); double n3_55258 = Jround((((74.0 * a2_55254) * big3_55246) * Jmax(1.0, (P14_55257 / ({ Value t121627 = get(K_55223, NM(100), SITE(82272)); (num(t121627) - num(get(K_55223, NM(99), SITE(82273)))); })))));
if ((n3_55258 > 2.0)) {
{
(void)({ const Value t121628 = c2_55225; invoke(t121628, NM(141), SITE(82274), nullptr, uint32_t(0)); });
{ double i_55287 = 0.0;
for (; (i_55287 < n3_55258); (i_55287 = (i_55287 + 1.0))) {
{
Value u_55288 = ({ double t121631 = (num(time_55240) * 7.0); add(Value(t121631), ({ const Value t121630[] = {Value(18.0), Value(i_55287)}; call(G.hash_29, undefined, t121630, uint32_t(2)); })); }); double j_55289 = std::floor(num(u_55288)); double e_55290 = (num(u_55288) - j_55289); double z_55291 = (27.0 + (8.4 * num(({ const Value t121632[] = {Value(19.0), Value(i_55287), Value(j_55289)}; call(G.hash_29, undefined, t121632, uint32_t(3)); })))); Value X_55292 = ({ Value t121635 = get(K_55223, NM(99), SITE(82275)); add(t121635, Value(Jmod((Jmod(({ double t121634 = (num(({ const Value t121633[] = {Value(20.0), Value(i_55287), Value(j_55289)}; call(G.hash_29, undefined, t121633, uint32_t(3)); })) * P14_55257); (t121634 - num(get(K_55223, NM(99), SITE(82276)))); }), P14_55257) + P14_55257), P14_55257))); }); Value x_55293 = ({ const Value t121636[] = {X_55292, Value(z_55291)}; call(PX_55237, undefined, t121636, uint32_t(2)); }); Value y_55294 = (truthy(get(K_55223, NM(402), SITE(82280))) ? ({ const Value t121637[] = {element(get(K_55223, NM(402), SITE(82277)), 1.0), element(get(K_55223, NM(402), SITE(82278)), 0.0), Value(((z_55291 - 27.0) / 8.4))}; call(G.mix_26, undefined, t121637, uint32_t(3)); }) : ({ const Value t121638[] = {({ const Value t121639 = world_55239; ({ const Value t121640[] = {X_55292}; invoke(t121639, NM(344), SITE(82279), t121640, uint32_t(1)); }); }), Value(z_55291)}; call(PY_55238, undefined, t121638, uint32_t(2)); }));
(void)({ const Value t121641 = c2_55225; ({ const Value t121642[] = {Value((num(x_55293) - (1.6 * e_55290))), Value((num(y_55294) - (1.8 * e_55290)))}; invoke(t121641, NM(148), SITE(82281), t121642, uint32_t(2)); }); });
(void)({ const Value t121643 = c2_55225; ({ const Value t121644[] = {Value((num(x_55293) - 0.4)), y_55294}; invoke(t121643, NM(147), SITE(82282), t121644, uint32_t(2)); }); });
(void)({ const Value t121645 = c2_55225; ({ const Value t121646[] = {add(x_55293, Value((1.6 * e_55290))), Value((num(y_55294) - (1.8 * e_55290)))}; invoke(t121645, NM(147), SITE(82283), t121646, uint32_t(2)); }); });
}
} }
(void)({ const Value t121649 = ({ const Value t121647[] = {({ const Value t121648[] = {get(L2_55230, NM(204), SITE(82284)), WHITE30_55235, Value(0.5)}; call(mixc14_55229, undefined, t121648, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_55254))))}; call(css11_55228, undefined, t121647, uint32_t(2)); }); set(c2_55225, NM(140), t121649, SITE(82285)); t121649; });
(void)({ const double t121650 = 0.7; set(c2_55225, NM(144), Value(t121650), SITE(82286)); t121650; });
(void)({ const Value t121651 = c2_55225; invoke(t121651, NM(145), SITE(82287), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_55243, Value(0.03), 1)) {
{
double a2_55295 = (num(r_55242) * num(q2_55243)); Value st4_55296 = get(here3_55231, NM(1162), SITE(82288)); Value expo_55297 = ({ const Value t121654 = ({ const Value t121652[] = {Value((1.05 * num(({ const Value t121653 = get(self, NM(937), SITE(82289)); truthy(t121653) ? t121653 : Value(0.0); })))), Value((0.015 + (0.003 * num(st4_55296)))), Value(0.036)}; call(G.clamp_25, undefined, t121652, uint32_t(3)); }); set(self, NM(2767), t121654, SITE(82290)); t121654; }); double fall2_55298 = (less(q2_55243, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_55243)) * num(st4_55296))) : 8.5);
Value snow2_55299 = ({ const Value t121655[] = {({ const Value t121656[] = {get(L2_55230, NM(246), SITE(82291)), WHITE30_55235, Value(0.5)}; call(mixc14_55229, undefined, t121656, uint32_t(3)); }), WHITE30_55235, Value((0.3 + (0.5 * num(get(L2_55230, NM(231), SITE(82292))))))}; call(mixc14_55229, undefined, t121655, uint32_t(3)); }); double lit6_55300 = (0.55 + (0.45 * Jmax(num(get(L2_55230, NM(231), SITE(82293))), 0.4)));
(void)({ const Value t121657 = TX(72); set(c2_55225, NM(139), t121657, SITE(82294)); t121657; });
for (Walk t121658(listed({listed({Value(((60.0 + (270.0 * a2_55295)) * big3_55246)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_55295)) * big3_55246)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_55295)) * big3_55246)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t121658.next();) { const Value t121659 = listOf(t121658.now()); Value n3_55301 = element(t121659, 0.0); Value z0_55302 = element(t121659, 1.0); Value z1_55303 = element(t121659, 2.0); Value size2_55304 = element(t121659, 3.0); Value al_55305 = element(t121659, 4.0);
{
double N8_55306 = Jround((num(n3_55301) * num(({ const Value t121660 = sky2_55250; ({ const Value t121661[] = {Value((num(add(z0_55302, z1_55303)) / 2.0))}; invoke(t121660, NM(1594), SITE(82295), t121661, uint32_t(1)); }); })))); double len_55307 = ({ double t121662 = ((Jhypot(num(speed_55248), (fall2_55298 + climb_55249)) * num(expo_55297)) * num(f3_55232)); (t121662 / num(add(Value((num(add(z0_55302, z1_55303)) / 2.0)), dz_55233))); });
{ double e_55308 = 0.0;
for (; (e_55308 < 3.0); (e_55308 = (e_55308 + 1.0))) {
{
double w2_55309 = (num(size2_55304) * num(({ Value t121664 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t121664, e_55308); })));
(void)({ const Value t121665 = c2_55225; invoke(t121665, NM(141), SITE(82296), nullptr, uint32_t(0)); });
{ double i_55310 = e_55308;
for (; (i_55310 < N8_55306); (void)(i_55310 = (i_55310 + 3.0))) {
{
Value k_55311 = ({ Value t121669 = ({ Value t121667 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t121667, e_55308); }); add(t121669, Value((0.2 * (num(({ const Value t121668[] = {Value(35.0), Value(i_55310)}; call(G.hash_29, undefined, t121668, uint32_t(2)); })) - 0.5)))); }); Value p_55312 = ({ const Value t121670 = sky2_55250; ({ const Value t121671[] = {add(z0_55302, Value(({ double t121673 = (num(z1_55303) - num(z0_55302)); (t121673 * num(({ const Value t121672[] = {Value(32.0), Value(i_55310), z0_55302}; call(G.hash_29, undefined, t121672, uint32_t(3)); }))); }))), ({ const Value t121674[] = {Value(33.0), Value(i_55310), z0_55302}; call(G.hash_29, undefined, t121674, uint32_t(3)); }), add(add(Value((i_55310 * 200.0)), z0_55302), Value(7.0)), k_55311, Value((std::sin(({ double t121676 = (num(time_55240) * (0.8 + (0.6 * num(({ const Value t121675[] = {Value(36.0), Value(i_55310)}; call(G.hash_29, undefined, t121675, uint32_t(2)); }))))); (t121676 + i_55310); })) * 0.5)), Value((std::sin(({ double t121678 = (num(time_55240) * (0.7 + (0.5 * num(({ const Value t121677[] = {Value(37.0), Value(i_55310)}; call(G.hash_29, undefined, t121677, uint32_t(2)); }))))); (t121678 + (i_55310 * 1.7)); })) * 0.3))}; invoke(t121670, NM(6), SITE(82297), t121671, uint32_t(6)); }); });
if (!truthy(p_55312)) {
continue;
}
double dx_55313 = ({ double t121679 = (num(speed_55248) * num(expo_55297)); (t121679 * num(get(p_55312, NM(200), SITE(82298)))); }); double dy_55314 = ({ double t121680 = (((fall2_55298 * num(k_55311)) + climb_55249) * num(expo_55297)); (t121680 * num(get(p_55312, NM(200), SITE(82299)))); }); Value l_55315 = ({ const Value t121681[] = {Value(dx_55313), Value(dy_55314), Value(42.0)}; call(G.cut_1318, undefined, t121681, uint32_t(3)); });
(void)({ const Value t121682 = c2_55225; ({ const Value t121683[] = {Value((num(get(p_55312, NM(0), SITE(82300))) - 0.01)), get(p_55312, NM(33), SITE(82301))}; invoke(t121682, NM(148), SITE(82302), t121683, uint32_t(2)); }); });
(void)({ const Value t121684 = c2_55225; ({ const Value t121685[] = {({ Value t121686 = get(p_55312, NM(0), SITE(82303)); add(t121686, Value((dx_55313 * num(l_55315)))); }), Value(({ Value t121687 = get(p_55312, NM(33), SITE(82304)); (num(t121687) - (dy_55314 * num(l_55315))); }))}; invoke(t121684, NM(147), SITE(82305), t121685, uint32_t(2)); }); });
}
} }
(void)({ const Value t121690 = ({ const Value t121688[] = {snow2_55299, Value(({ double t121689 = (num(al_55305) * lit6_55300); (t121689 * f8753(w2_55309, len_55307)); }))}; call(css11_55228, undefined, t121688, uint32_t(2)); }); set(c2_55225, NM(140), t121690, SITE(82306)); t121690; });
(void)({ const double t121691 = w2_55309; set(c2_55225, NM(144), Value(t121691), SITE(82307)); t121691; });
(void)({ const Value t121692 = c2_55225; invoke(t121692, NM(145), SITE(82308), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t121693 = TX(656); set(c2_55225, NM(139), t121693, SITE(82309)); t121693; });
if ((less(get(A3_55224, NM(226), SITE(82310)), Value(0.02), 1) && less(get(L2_55230, NM(189), SITE(82311)), Value(0.02), 1))) {
{
double n3_55316 = Jround((260.0 * a2_55295)); Value X02_55317 = ({ Value t121694 = get(K_55223, NM(825), SITE(82312)); add(t121694, Value((num(get(A3_55224, NM(11), SITE(82313))) * 0.5))); }); double G15_55318 = 26.0; double U2_55319 = 3.4; double trail3_55320 = ({ double t121695 = (num(speed_55248) * num(expo_55297)); (t121695 * num(get(A3_55224, NM(825), SITE(82314)))); });
(void)({ const Value t121696 = TX(72); set(c2_55225, NM(139), t121696, SITE(82315)); t121696; });
for (Walk t121697(listed({Value(0.0), Value(1.0)})); t121697.next();) { Value far6_55321 = t121697.now();
{
(void)({ const Value t121698 = c2_55225; invoke(t121698, NM(141), SITE(82316), nullptr, uint32_t(0)); });
{ double i_55323 = 0.0;
for (; (i_55323 < n3_55316); (i_55323 = (i_55323 + 1.0))) {
{
const Value t121704 = listOf(({ const Value t121700[] = {({ const Value t121701[] = {Value(15.0), Value(i_55323)}; call(G.hash_29, undefined, t121701, uint32_t(2)); }), Value(G15_55318), add(Value(({ Value t121703 = get(self, NM(1173), SITE(82317)); (num(t121703) - (std::sin(({ double t121702 = (num(time_55240) * 1.1); (t121702 + i_55323); })) * 0.3)); })), X02_55317)}; call(G.pass_1316, undefined, t121700, uint32_t(3)); })); Value d_55324 = element(t121704, 0.0); Value j_55325 = element(t121704, 1.0);
if ((({ bool t121705 = less(d_55324, Value(11.0), 1); !(t121705 == !!truthy(far6_55321)); }) || less(d_55324, Value(0.3), 0))) {
continue;
}
if (({ Value t121708 = ({ const Value t121706[] = {Value(19.0), Value(i_55323)}; call(G.hash_29, undefined, t121706, uint32_t(2)); }); less(t121708, Value((0.5 * num(({ const Value t121707[] = {d_55324, Value(3.0), Value(24.0)}; call(G.ease_28, undefined, t121707, uint32_t(3)); })))), 0); })) {
continue;
}
double k_55326 = (0.8 + (0.4 * num(({ const Value t121709[] = {Value(18.0), Value(i_55323)}; call(G.hash_29, undefined, t121709, uint32_t(2)); })))); const Value t121712 = listOf(({ const Value t121710[] = {({ const Value t121711[] = {Value(17.0), Value(i_55323), j_55325}; call(G.hash_29, undefined, t121711, uint32_t(3)); }), Value(U2_55319), Value((num(get(self, NM(1856), SITE(82318))) * k_55326))}; call(G.pass_1316, undefined, t121710, uint32_t(3)); })); Value u_55327 = element(t121712, 0.0);
if (less(u_55327, Value((0.75 + (0.1 * num(d_55324)))), 1)) {
continue;
}
Value z_55328 = ({ Value t121714 = get(A3_55224, NM(1384), SITE(82319)); add(t121714, Value((3.0 * (num(({ const Value t121713[] = {Value(16.0), Value(i_55323)}; call(G.hash_29, undefined, t121713, uint32_t(2)); })) - 0.5)))); }); double m3_55329 = (num(f3_55232) / num(add(z_55328, dz_55233))); Value x_55330 = ({ const Value t121715[] = {add(X02_55317, d_55324), z_55328}; call(PX_55237, undefined, t121715, uint32_t(2)); }); Value y_55331 = ({ const Value t121716[] = {add(({ const Value t121717 = world_55239; ({ const Value t121718[] = {add(X02_55317, d_55324)}; invoke(t121717, NM(344), SITE(82320), t121718, uint32_t(1)); }); }), u_55327), z_55328}; call(PY_55238, undefined, t121716, uint32_t(2)); });
double dx_55332 = ((num(speed_55248) * num(expo_55297)) * m3_55329); double dy_55333 = (((fall2_55298 * k_55326) * num(expo_55297)) * m3_55329); Value l_55334 = ({ const Value t121719[] = {Value(dx_55332), Value(dy_55333), Value(26.0)}; call(G.cut_1318, undefined, t121719, uint32_t(3)); });
(void)({ const Value t121720 = c2_55225; ({ const Value t121721[] = {Value((num(x_55330) - 0.01)), y_55331}; invoke(t121720, NM(148), SITE(82321), t121721, uint32_t(2)); }); });
(void)({ const Value t121722 = c2_55225; ({ const Value t121723[] = {add(x_55330, Value((dx_55332 * num(l_55334)))), Value((num(y_55331) - (dy_55333 * num(l_55334))))}; invoke(t121722, NM(147), SITE(82322), t121723, uint32_t(2)); }); });
}
} }
double w2_55322 = (truthy(far6_55321) ? 0.8 : 1.15);
(void)({ const Value t121729 = ({ const Value t121724[] = {({ const Value t121725[] = {LAMP7_55236, WHITE30_55235, Value(0.35)}; call(mixc14_55229, undefined, t121725, uint32_t(3)); }), Value(({ double t121728 = ({ double t121727 = ({ double t121726 = (truthy(far6_55321) ? 0.55 : 0.95); (t121726 * num(get(L2_55230, NM(189), SITE(82323)))); }); (t121727 * Jmin(1.0, num(get(A3_55224, NM(226), SITE(82324))))); }); (t121728 * f8753(w2_55322, trail3_55320)); }))}; call(css11_55228, undefined, t121724, uint32_t(2)); }); set(c2_55225, NM(140), t121729, SITE(82325)); t121729; });
(void)({ const double t121730 = w2_55322; set(c2_55225, NM(144), Value(t121730), SITE(82326)); t121730; });
(void)({ const Value t121731 = c2_55225; invoke(t121731, NM(145), SITE(82327), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t121732 = TX(656); set(c2_55225, NM(139), t121732, SITE(82328)); t121732; });
}
}
if (less(st4_55296, Value(0.25), 1)) {
{
Value col_55335 = ({ const Value t121733[] = {get(L2_55230, NM(246), SITE(82329)), WHITE30_55235, Value((0.35 * num(get(L2_55230, NM(231), SITE(82330)))))}; call(mixc14_55229, undefined, t121733, uint32_t(3)); }); double a22_55336 = (a2_55295 * num(({ const Value t121734[] = {st4_55296, Value(0.25), Value(0.8)}; call(G.ease_28, undefined, t121734, uint32_t(3)); })));
{ double i_55337 = 0.0;
for (; (i_55337 < 6.0); (i_55337 = (i_55337 + 1.0))) {
{
double G15_55338 = (70.0 + (40.0 * num(({ const Value t121736[] = {Value(43.0), Value(i_55337)}; call(G.hash_29, undefined, t121736, uint32_t(2)); })))); const Value t121740 = listOf(({ const Value t121737[] = {({ const Value t121738[] = {Value(42.0), Value(i_55337)}; call(G.hash_29, undefined, t121738, uint32_t(2)); }), Value(G15_55338), ({ Value t121739 = get(self, NM(64), SITE(82331)); add(t121739, get(self, NM(1173), SITE(82332))); })}; call(G.pass_1316, undefined, t121737, uint32_t(3)); })); Value d_55339 = element(t121740, 0.0); Value j_55340 = element(t121740, 1.0); double X_55341 = (num(d_55339) - (G15_55338 * 0.4)); double z_55342 = (24.0 + (18.0 * num(({ const Value t121741[] = {Value(41.0), Value(i_55337), j_55340}; call(G.hash_29, undefined, t121741, uint32_t(3)); })))); double m3_55343 = (num(f3_55232) / num(add(Value(z_55342), dz_55233))); Value q3_55344 = ({ const Value t121742[] = {Value(44.0), Value(i_55337), j_55340}; call(G.hash_29, undefined, t121742, uint32_t(3)); });
(void)({ Value t121746 = add(get(A3_55224, NM(1168), SITE(82333)), Value((X_55341 * m3_55343))); Value t121747 = ({ const Value t121743[] = {({ Value t121744 = add(get(here3_55231, NM(344), SITE(82334)), Value(0.3)); add(t121744, Value((0.5 * num(q3_55344)))); }), Value(z_55342)}; call(PY_55238, undefined, t121743, uint32_t(2)); }); double t121748 = ((7.0 + (11.0 * num(q3_55344))) * m3_55343); f1710(c2_55225, t121746, t121747, Value(t121748), Value(((0.6 + (0.8 * num(({ const Value t121745[] = {Value(45.0), Value(i_55337), j_55340}; call(G.hash_29, undefined, t121745, uint32_t(3)); })))) * m3_55343)), col_55335, Value((0.5 * a22_55336))); });
}
} }
}
}
}
}
return undefined;
}
// function 48117
Value w8773(const Call& c) { (void)c;   const Value x_55547 = c.fn->held_()[0];  Value p_55548 = c[0]; Value i_55549 = c[1]; 
return (truthy(i_55549) ? ({ const Value t122051 = x_55547; ({ const Value t122052[] = {element(p_55548, 0.0), element(p_55548, 1.0)}; invoke(t122051, NM(147), SITE(82560), t122052, uint32_t(2)); }); }) : ({ const Value t122053 = x_55547; ({ const Value t122054[] = {element(p_55548, 0.0), element(p_55548, 1.0)}; invoke(t122053, NM(148), SITE(82561), t122054, uint32_t(2)); }); }));
}
// function 48589
Value w8822(const Call& c) { (void)c;     Value p2_55747 = c[0]; 
return ({ const Value t122585 = p2_55747; ({ const Value t122586[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(6550), TX(6551)}; invoke(t122585, NM(108), SITE(82860), t122586, uint32_t(6)); }); });
}
// function 48712
Value w8837(const Call& c) { (void)c;   const Value p_55802 = c.fn->held_()[0];  const Value t122786 = listOf(c[0]); Value a2_55804 = element(t122786, 0.0); Value w_55805 = element(t122786, 1.0); Value h4_55806 = element(t122786, 2.0); Value c2_55807 = element(t122786, 3.0); Value t_55808 = element(t122786, 4.0); 
(void)({ const Value t122787 = p_55802; ({ const Value t122788[] = {a2_55804, Value(0.0), w_55805, h4_55806, ({ const Value t122789 = p_55802; ({ const Value t122790[] = {a2_55804, Value(0.0), add(a2_55804, w_55805), Value(0.0), listed({Value(0.0), TX(4884)}), listed({Value(0.3), c2_55807}), listed({Value(1.0), TX(4256)})}; invoke(t122789, NM(201), SITE(82972), t122790, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t122787, NM(108), SITE(82973), t122788, uint32_t(7)); }); });
if (truthy(t_55808)) {
{
(void)({ const Value t122791 = p_55802; ({ const Value t122792[] = {add(a2_55804, Value(0.008)), Value((num(h4_55806) * 0.3)), Value((num(w_55805) - 0.016)), Value((num(h4_55806) * 0.36)), TX(3600), Value(0.0)}; invoke(t122791, NM(108), SITE(82974), t122792, uint32_t(6)); }); });
(void)({ const Value t122793 = p_55802; ({ const Value t122794[] = {t_55808, add(a2_55804, Value((num(w_55805) / 2.0))), Value((num(h4_55806) * 0.38)), Value((num(h4_55806) * 0.22)), TX(3745)}; invoke(t122793, NM(104), SITE(82975), t122794, uint32_t(5)); }); });
}
}
return undefined;
}
// hex2 48867
Value w8869(const Call& c) { (void)c;     Value r_55880 = c[0]; Value t123019 = c[1]; if (t123019.undef()) t123019 = Value(6.0); Value n3_55881 = t123019; 
return ({ const Value t123020 = global(NM(136), SITE(83103)); ({ const Value t123021[] = {made(SHAPE(10), {n3_55881}), Value(function(w8870, "", 2, {n3_55881, r_55880}, 2))}; invoke(t123020, NM(80), SITE(83104), t123021, uint32_t(2)); }); });
}
// function 51442
Value w9017(const Call& c) { (void)c;     Value i_56497 = c[0]; 
return Value((((!equal(get(i_56497, NM(149), SITE(83911)), TX(1757)) && !equal(get(i_56497, NM(149), SITE(83912)), TX(1760))) && !equal(get(i_56497, NM(149), SITE(83913)), TX(1769))) && !equal(get(i_56497, NM(149), SITE(83914)), TX(1761))));
}
// X 57099
Value f9178(double u_57559, Value i_57549, double d_57551) { 
return add(get(i_57549, NM(64), SITE(85545)), Value((d_57551 * (((30.0 * std::sin((u_57559 * 13.0))) * (1.0 - (0.3 * u_57559))) + (26.0 * u_57559)))));
}
// out4 57842
Value w9266(const Call& c) { (void)c;     Value K_57885 = c[0]; 
return Value((less(get(get(K_57885, NM(154), SITE(85917)), NM(328), SITE(85918)), Value((-4.0)), 1) && less(get(get(K_57885, NM(102), SITE(85919)), NM(83), SITE(85920)), Value(0.3), 0)));
}
// watertrough 58032
Value w9288(const Call& c) { Globals& G = *now_; (void)c;     Value K_58009 = c[0]; Value q2_58010 = c[1]; Value T4_58011 = c[2]; 
Value P14_58012 = f92(K_58009, T4_58011, undefined); double t_58013 = (num(get(K_58009, NM(105), SITE(86056))) * 1.6);
Value l_58014 = Value(array());
{ double e_58015 = 0.0;
for (; (e_58015 < 8.0); (e_58015 = (e_58015 + 1.0))) {
(void)({ const Value t127758 = l_58014; ({ const Value t127759[] = {listed({listed({Value(((-10.0) + (e_58015 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_58015 * 2.8))), Value((1.5 - (e_58015 * 0.09)))})})}; invoke(t127758, NM(5), SITE(86057), t127759, uint32_t(1)); }); });
} }
(void)({ const Value t127760 = P14_58012; ({ const Value t127761[] = {l_58014, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t127760, NM(213), SITE(86058), t127761, uint32_t(3)); }); });
(void)({ const Value t127762 = P14_58012; ({ const Value t127763[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t127762, NM(211), SITE(86059), t127763, uint32_t(2)); }); });
if (less(get(get(K_58009, NM(102), SITE(86060)), NM(84), SITE(86061)), Value(1.0), 1)) {
{
(void)({ const Value t127764 = P14_58012; ({ const Value t127765[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t127766 = K_58009; ({ const Value t127767[] = {({ const Value t127768 = K_58009; ({ const Value t127769[] = {get(get(K_58009, NM(154), SITE(86062)), NM(246), SITE(86063)), G.WHITE2_274, Value(0.5)}; invoke(t127768, NM(199), SITE(86064), t127769, uint32_t(3)); }); }), Value(0.85)}; invoke(t127766, NM(198), SITE(86065), t127767, uint32_t(2)); }); }), Value(1.3)}; invoke(t127764, NM(213), SITE(86066), t127765, uint32_t(3)); }); });
(void)({ const Value t127770 = P14_58012; ({ const Value t127771[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t127772 = K_58009; ({ const Value t127773[] = {({ const Value t127774 = K_58009; ({ const Value t127775[] = {get(get(K_58009, NM(154), SITE(86067)), NM(246), SITE(86068)), G.WHITE2_274, Value(0.5)}; invoke(t127774, NM(199), SITE(86069), t127775, uint32_t(3)); }); }), Value(0.85)}; invoke(t127772, NM(198), SITE(86070), t127773, uint32_t(2)); }); }), Value(1.4)}; invoke(t127770, NM(213), SITE(86071), t127771, uint32_t(3)); }); });
}
}
(void)({ const Value t127776 = P14_58012; ({ const Value t127777[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t127776, NM(215), SITE(86072), t127777, uint32_t(4)); }); });
(void)({ const Value t127778 = P14_58012; ({ const Value t127779[] = {({ const Value t127780 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t127781[] = {Value(function(w9289, "", 1, {Value(t_58013)}, 2))}; invoke(t127780, NM(41), SITE(86073), t127781, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t127778, NM(213), SITE(86074), t127779, uint32_t(3)); }); });
if (truthy(({ const Value t127782[] = {K_58009}; call(G.out4_1694, undefined, t127782, uint32_t(1)); }))) {
(void)({ const Value t127783 = K_58009; ({ const Value t127784[] = {({ Obj* t127785 = object(2); copyInto(t127785, q2_58010); t127785->put(NM(64), Value((num(get(q2_58010, NM(64), SITE(86075))) - 4.0))); Value{t127785}; }), Value(14.0), Value(1.1), ({ Obj* t127786 = object(2); copyInto(t127786, ({ const Value t127787 = K_58009; ({ const Value t127788[] = {get(q2_58010, NM(92), SITE(86076))}; invoke(t127787, NM(330), SITE(86077), t127788, uint32_t(1)); }); })); t127786->put(NM(10), TX(62)); Value{t127786}; })}; invoke(t127783, NM(1456), SITE(86078), t127784, uint32_t(4)); }); });
}
return undefined;
}
// postbus 58219
Value w9308(const Call& c) { Globals& G = *now_; (void)c;     Value K_58118 = c[0]; Value q2_58119 = c[1]; Value T4_58120 = c[2]; 
(void)({ const Value t127987 = K_58118; ({ const Value t127988[] = {made(SHAPE(1183), {TX(1834), get(q2_58119, NM(64), SITE(86196)), Value(1.0), Value(0.0), Value(11.0), TX(6902), Value(0.0), Value(less(get(get(K_58118, NM(154), SITE(86197)), NM(328), SITE(86198)), Value(1.0), 1))}), get(q2_58119, NM(88), SITE(86199)), Value(function(w9309, "", 1, {K_58118, q2_58119}, 2))}; invoke(t127987, NM(1454), SITE(86200), t127988, uint32_t(3)); }); });
if (truthy(({ const Value t127989[] = {K_58118}; call(G.out4_1694, undefined, t127989, uint32_t(1)); }))) {
{ double e_58122 = 0.0;
for (; (e_58122 < 4.0); (e_58122 = (e_58122 + 1.0))) {
(void)({ const Value t127991[] = {K_58118, q2_58119, Value((7.2 + (e_58122 * 1.2))), made(SHAPE(181), {Value((truthy(double(i32(e_58122) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_58122) & i32(1.0))) ? TX(62) : TX(924))}), Value(e_58122)}; call(G.one3_1697, undefined, t127991, uint32_t(5)); });
} }
}
return undefined;
}
// open4 58324
Value w9322(const Call& c) { Globals& G = *now_; (void)c;     Value e_58183 = c[0]; 
return ({ const Value t128163 = ({ const Value t128161[] = {e_58183}; call(G.warm6_1705, undefined, t128161, uint32_t(1)); }); !truthy(t128163) ? t128163 : ({ const Value t128162[] = {e_58183}; call(G.day3_1707, undefined, t128162, uint32_t(1)); }); });
}
// at4 59948
Value w9445(const Call& c) { Globals& G = *now_; (void)c;     Value K_58826 = c[0]; Value q2_58827 = c[1]; Value T4_58828 = c[2]; 
return ({ const Value t130043[] = {K_58826, get(T4_58828, NM(0), SITE(87431)), get(T4_58828, NM(33), SITE(87432)), get(T4_58828, NM(200), SITE(87433)), get(T4_58828, NM(205), SITE(87434)), Value((less(({ const Value t130044 = T4_58828; ({ const Value t130045[] = {Value(41.0)}; invoke(t130044, NM(108), SITE(87435), t130045, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1730, undefined, t130043, uint32_t(6)); });
}
// function 62649
Value w9676(const Call& c) { (void)c;   const Value c2_59841 = c.fn->held_()[0]; const Value P14_59840 = c.fn->held_()[1];  Value p_59845 = c[0]; Value e_59846 = c[1]; 
return ({ const Value t132139 = c2_59841; const Value t132140 = element(t132139, (truthy(e_59846) ? TX(89) : TX(90))); ({ const Value t132141[] = {({ const Value t132142 = P14_59840; ({ const Value t132143[] = {element(p_59845, 0.0)}; invoke(t132142, NM(90), SITE(88716), t132143, uint32_t(1)); }); }), ({ const Value t132144 = P14_59840; ({ const Value t132145[] = {element(p_59845, 1.0)}; invoke(t132144, NM(207), SITE(88717), t132145, uint32_t(1)); }); })}; call(t132140, t132139, t132141, uint32_t(2)); }); });
}
// slotgate 62686
Value w9681(const Call& c) { Globals& G = *now_; (void)c;     Value K_59872 = c[0]; Value i_59873 = c[1]; Value T4_59874 = c[2]; 
Value P14_59875 = ({ const Value t132184[] = {K_59872, T4_59874, made(SHAPE(177), {Value((less(({ const Value t132185 = T4_59874; ({ const Value t132186[] = {Value(1.0)}; invoke(t132185, NM(108), SITE(88733), t132186, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t132184, uint32_t(3)); }); Value s2_59876 = get(i_59873, NM(86), SITE(88734)); Value top2_59877 = listed({listed({Value((-46.0)), Value((-3.0))})});
{ double e_59878 = 0.0;
for (; (e_59878 <= 26.0); (e_59878 = (e_59878 + 1.0))) {
{
double u_59879 = (e_59878 / 26.0);
(void)({ const Value t132188 = top2_59877; ({ const Value t132189[] = {listed({Value(((-62.0) + (124.0 * u_59879))), Value(({ double t132196 = ({ double t132194 = ({ double t132192 = ({ double t132190 = (11.0 + (3.0 * std::sin(num(add(Value((u_59879 * 7.0)), s2_59876))))); (t132190 + (2.4 * std::sin(((u_59879 * 17.0) + (num(s2_59876) * 2.0))))); }); (t132192 * num(({ const Value t132191[] = {Value(u_59879), Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t132191, uint32_t(3)); }))); }); (t132194 * (1.0 - num(({ const Value t132193[] = {Value(u_59879), Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t132193, uint32_t(3)); })))); }); (t132196 + (1.1 * num(({ const Value t132195[] = {s2_59876, Value(e_59878)}; call(G.hash_29, undefined, t132195, uint32_t(2)); })))); }))})}; invoke(t132188, NM(5), SITE(88735), t132189, uint32_t(1)); }); });
}
} }
(void)({ const Value t132197 = top2_59877; ({ const Value t132198[] = {listed({Value(68.0), Value((-3.0))})}; invoke(t132197, NM(5), SITE(88736), t132198, uint32_t(1)); }); });
(void)({ const Value t132199[] = {K_59872, P14_59875, top2_59877, listed({Value(198.0), Value(108.0), Value(74.0)}), Value(8.0), Value(0.26)}; call(G.beds_1891, undefined, t132199, uint32_t(6)); });
(void)({ const Value t132200 = get(K_59872, NM(110), SITE(88737)); invoke(t132200, NM(54), SITE(88738), nullptr, uint32_t(0)); });
(void)({ const Value t132201 = P14_59875; ({ const Value t132202[] = {({ const Value t132203 = top2_59877; ({ const Value t132204[] = {Value(function(w9682, "", 1, {}, 2))}; invoke(t132203, NM(41), SITE(88739), t132204, uint32_t(1)); }); })}; invoke(t132201, NM(210), SITE(88740), t132202, uint32_t(1)); }); });
(void)({ const Value t132205 = get(K_59872, NM(110), SITE(88741)); invoke(t132205, NM(262), SITE(88742), nullptr, uint32_t(0)); });
(void)({ const Value t132206 = P14_59875; ({ const Value t132207[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-2.4)), Value(4.0)}), listed({Value((-0.6)), Value(7.0)}), listed({Value((-1.4)), Value(11.0)}), listed({Value(0.6), Value(11.6)}), listed({Value(1.5), Value(7.6)}), listed({Value(0.7), Value(4.4)}), listed({Value(1.9), Value(0.0)})}), listed({Value(74.0), Value(38.0), Value(40.0)}), Value(false)}; invoke(t132206, NM(211), SITE(88743), t132207, uint32_t(3)); }); });
(void)({ const Value t132208 = P14_59875; ({ const Value t132209[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(0.4), Value(7.0)}), listed({Value((-0.3)), Value(9.8)}), listed({Value(0.1), Value(9.8)}), listed({Value(1.0), Value(7.0)}), listed({Value((-0.1)), Value(4.0)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t132210 = K_59872; ({ const Value t132211[] = {({ const Value t132212 = get(K_59872, NM(154), SITE(88744)); ({ const Value t132213[] = {listed({Value(244.0), Value(160.0), Value(96.0)})}; invoke(t132212, NM(237), SITE(88745), t132213, uint32_t(1)); }); }), Value((0.3 + (0.4 * num(get(get(K_59872, NM(154), SITE(88746)), NM(231), SITE(88747))))))}; invoke(t132210, NM(198), SITE(88748), t132211, uint32_t(2)); }); }), Value(false)}; invoke(t132208, NM(211), SITE(88749), t132209, uint32_t(3)); }); });
(void)({ const Value t132214 = get(K_59872, NM(110), SITE(88750)); invoke(t132214, NM(61), SITE(88751), nullptr, uint32_t(0)); });
(void)({ const Value t132215[] = {K_59872, i_59873, Value((num(get(i_59873, NM(88), SITE(88752))) - 1.0)), listed({listed({Value((-17.0)), TX(1274), TX(7025)}), listed({Value((-24.0)), TX(1274), TX(7025)}), listed({Value(16.0), TX(6088), TX(7267)})})}; call(G.cars2_1886, undefined, t132215, uint32_t(4)); });
(void)({ const Value t132216[] = {K_59872, i_59873, Value((num(get(i_59873, NM(88), SITE(88753))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(204), {TX(614), Value(1.0)})}), listed({Value((-3.6)), made(SHAPE(1546), {Value(1.0), Value(1.0)})}), listed({Value((-2.4)), made(SHAPE(181), {Value(1.0), TX(62)})}), listed({Value(2.6), made(SHAPE(1545), {TX(949), Value((-1.0)), Value(2.0)})}), listed({Value(5.4), made(SHAPE(177), {Value((-1.0))})}), listed({Value(6.4), made(SHAPE(1547), {Value((-1.0)), Value(0.72)})})})}; call(G.people3_1885, undefined, t132216, uint32_t(4)); });
(void)({ const Value t132217 = P14_59875; ({ const Value t132218[] = {Value((-11.0)), Value(0.0), Value(0.15), Value(2.0), listed({Value(120.0), Value(100.0), Value(80.0)})}; invoke(t132217, NM(212), SITE(88754), t132218, uint32_t(5)); }); });
(void)({ const Value t132219 = P14_59875; ({ const Value t132220[] = {Value((-12.4)), Value(1.4), Value(3.0), Value(1.0), listed({Value(70.0), Value(100.0), Value(104.0)})}; invoke(t132219, NM(212), SITE(88755), t132220, uint32_t(5)); }); });
(void)({ const Value t132221 = P14_59875; ({ const Value t132222[] = {TX(7268), Value((-10.9)), Value(1.65), Value(0.7)}; invoke(t132221, NM(60), SITE(88756), t132222, uint32_t(4)); }); });
return undefined;
}
// function 64120
Value w9827(const Call& c) { (void)c;     Value a2_60767 = c[0]; 
return listed({listed({a2_60767, Value(0.3)}), listed({a2_60767, Value(2.2)})});
}
// oldwreck 64493
Value w9865(const Call& c) { Globals& G = *now_; (void)c;     Value K_60978 = c[0]; Value q2_60979 = c[1]; Value T4_60980 = c[2]; 
if (!truthy(({ const Value t135204[] = {K_60978, q2_60979}; call(G.byWater_1900, undefined, t135204, uint32_t(2)); }))) {
return undefined;
}
Value P14_60981 = f92(K_60978, T4_60980, undefined);
(void)({ const Value t135205 = P14_60981; ({ const Value t135206[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t135205, NM(211), SITE(90629), t135206, uint32_t(2)); }); });
(void)({ const Value t135207 = P14_60981; ({ const Value t135208[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t135207, NM(211), SITE(90630), t135208, uint32_t(2)); }); });
(void)({ const Value t135209 = P14_60981; ({ const Value t135210[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t135209, NM(211), SITE(90631), t135210, uint32_t(3)); }); });
(void)({ const Value t135211 = P14_60981; ({ const Value t135212[] = {({ const Value t135213 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t135214[] = {Value(function(w9866, "", 1, {}, 2))}; invoke(t135213, NM(41), SITE(90632), t135214, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t135211, NM(213), SITE(90633), t135212, uint32_t(3)); }); });
(void)({ const Value t135215 = P14_60981; ({ const Value t135216[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t135215, NM(211), SITE(90634), t135216, uint32_t(3)); }); });
if (truthy(({ const Value t135220 = ({ const Value t135217[] = {K_60978}; call(G.out5_1902, undefined, t135217, uint32_t(1)); }); !truthy(t135220) ? t135220 : Value(less(({ const Value t135218 = T4_60980; ({ const Value t135219[] = {Value(1.0)}; invoke(t135218, NM(108), SITE(90635), t135219, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t135221[] = {K_60978, q2_60979, Value((-6.4)), made(SHAPE(204), {TX(614), Value(1.0)})}; call(G.one4_1905, undefined, t135221, uint32_t(4)); });
}
return undefined;
}
// function 64499
Value w9866(const Call& c) { (void)c;     Value a2_60982 = c[0]; 
return listed({listed({a2_60982, Value(0.0)}), listed({Value((num(a2_60982) - 0.1)), Value(1.3)})});
}
// aspencarving 64522
Value w9871(const Call& c) { Globals& G = *now_; (void)c;     Value K_60998 = c[0]; Value q2_60999 = c[1]; Value T4_61000 = c[2]; 
Value P14_61001 = f92(K_60998, T4_61000, undefined); double q0_61002 = std::fabs(num(get(q2_60999, NM(92), SITE(90655)))); Value S37_61003 = get(get(K_60998, NM(247), SITE(90656)), NM(1499), SITE(90657)); Value leafy_61004 = ({ const Value t135253 = K_60998; ({ const Value t135254[] = {({ const Value t135255 = K_60998; ({ const Value t135256[] = {({ const Value t135257 = K_60998; ({ const Value t135258[] = {get(q2_60999, NM(88), SITE(90658)), ({ const Value t135259 = K_60998; ({ const Value t135260[] = {({ const Value t135261 = get(K_60998, NM(154), SITE(90659)); ({ const Value t135262[] = {get(({ Value t135264 = G.leaf2_1805; f2378(t135264, ({ const Value t135263[] = {K_60998}; call(G.doyOf_283, undefined, t135263, uint32_t(1)); })); }), NM(1499), SITE(90660))}; invoke(t135261, NM(237), SITE(90661), t135262, uint32_t(1)); }); }), Value(0.45)}; invoke(t135259, NM(253), SITE(90662), t135260, uint32_t(2)); }); })}; invoke(t135257, NM(256), SITE(90663), t135258, uint32_t(2)); }); }), get(get(K_60998, NM(154), SITE(90664)), NM(63), SITE(90665)), Value((0.5 * (1.0 - num(get(get(K_60998, NM(154), SITE(90666)), NM(231), SITE(90667))))))}; invoke(t135255, NM(199), SITE(90668), t135256, uint32_t(3)); }); })}; invoke(t135253, NM(198), SITE(90669), t135254, uint32_t(1)); }); });
for (Walk t135265(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t135265.next();) { const Value t135266 = listOf(t135265.now()); Value a2_61005 = element(t135266, 0.0); Value w_61006 = element(t135266, 1.0); Value h4_61007 = element(t135266, 2.0); Value j_61008 = element(t135266, 3.0);
{
(void)({ const Value t135267 = get(K_60998, NM(110), SITE(90670)); invoke(t135267, NM(141), SITE(90671), nullptr, uint32_t(0)); });
(void)({ const Value t135268 = K_60998; ({ const Value t135269[] = {get(K_60998, NM(110), SITE(90672)), element(S37_61003, ({ Value t135270 = add(Value(q0_61002), j_61008); Jmod(num(t135270), num(lengthOf(S37_61003, SITE(90673)))); })), ({ const Value t135271 = P14_61001; ({ const Value t135272[] = {a2_61005}; invoke(t135271, NM(90), SITE(90674), t135272, uint32_t(1)); }); }), ({ const Value t135273 = P14_61001; ({ const Value t135274[] = {Value(0.0)}; invoke(t135273, NM(207), SITE(90675), t135274, uint32_t(1)); }); }), Value((num(h4_61007) * num(get(T4_61000, NM(200), SITE(90676)))))}; invoke(t135268, NM(250), SITE(90677), t135269, uint32_t(5)); }); });
(void)({ const Value t135275 = leafy_61004; set(get(K_60998, NM(110), SITE(90678)), NM(49), t135275, SITE(90679)); t135275; });
(void)({ const Value t135276 = get(K_60998, NM(110), SITE(90680)); invoke(t135276, NM(143), SITE(90681), nullptr, uint32_t(0)); });
(void)({ Value t135278 = get(K_60998, NM(110), SITE(90683)); ({ const Value t135277 = get(P14_61001, NM(205), SITE(90682)); set(t135278, NM(140), t135277, SITE(90684)); t135277; }); });
(void)({ const double t135279 = 0.7; set(get(K_60998, NM(110), SITE(90685)), NM(144), Value(t135279), SITE(90686)); t135279; });
(void)({ const Value t135280 = get(K_60998, NM(110), SITE(90687)); invoke(t135280, NM(54), SITE(90688), nullptr, uint32_t(0)); });
(void)({ const Value t135281 = get(K_60998, NM(110), SITE(90689)); const Value t135283 = get(t135281, NM(163), SITE(90690)); const double t135284 = (num(t135283) * 0.5); set(t135281, NM(163), Value(t135284), SITE(90691)); t135284; });
(void)({ const Value t135285 = get(K_60998, NM(110), SITE(90692)); invoke(t135285, NM(145), SITE(90693), nullptr, uint32_t(0)); });
(void)({ const Value t135286 = get(K_60998, NM(110), SITE(90694)); invoke(t135286, NM(61), SITE(90695), nullptr, uint32_t(0)); });
(void)({ const Value t135287 = P14_61001; ({ const Value t135288[] = {listed({listed({Value((num(a2_61005) - (num(w_61006) / 2.0))), Value(0.0)}), listed({Value((num(a2_61005) - (num(w_61006) * 0.34))), Value((num(h4_61007) * 0.46))}), listed({add(a2_61005, Value((num(w_61006) * 0.34))), Value((num(h4_61007) * 0.46))}), listed({add(a2_61005, Value((num(w_61006) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t135287, NM(211), SITE(90696), t135288, uint32_t(2)); }); });
{ double e_61009 = 0.0;
for (; (e_61009 < 7.0); (e_61009 = (e_61009 + 1.0))) {
(void)({ const Value t135290 = P14_61001; ({ const Value t135291[] = {listed({listed({listed({Value((num(a2_61005) - (num(w_61006) * 0.36))), Value((0.7 + ((e_61009 * num(h4_61007)) * 0.06)))}), listed({Value(({ double t135292 = (num(a2_61005) - (num(w_61006) * 0.36)); (t135292 + (num(w_61006) * 0.4)); })), Value((0.74 + ((e_61009 * num(h4_61007)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t135290, NM(213), SITE(90697), t135291, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t135293 = P14_61001; ({ const Value t135294[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t135293, NM(213), SITE(90698), t135294, uint32_t(3)); }); });
if (truthy(({ const Value t135295[] = {K_60998}; call(G.out5_1902, undefined, t135295, uint32_t(1)); }))) {
{
(void)({ const Value t135296[] = {K_60998, q2_60999, Value((-3.0)), made(SHAPE(181), {Value(1.0), TX(614)})}; call(G.one4_1905, undefined, t135296, uint32_t(4)); });
(void)({ const Value t135297[] = {K_60998, q2_60999, Value(1.2), made(SHAPE(1208), {Value((-1.0)), TX(949)}), Value(1.0)}; call(G.one4_1905, undefined, t135297, uint32_t(5)); });
}
}
return undefined;
}
// minerstatue 64744
Value w9898(const Call& c) { Globals& G = *now_; (void)c;     Value K_61139 = c[0]; Value q2_61140 = c[1]; Value T4_61141 = c[2]; 
Value P14_61142 = f92(K_61139, T4_61141, undefined); Value c2_61143 = listed({Value(120.0), Value(134.0), Value(110.0)});
(void)({ const Value t135582 = P14_61142; ({ const Value t135583[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.4), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t135582, NM(212), SITE(90855), t135583, uint32_t(5)); }); });
(void)({ const Value t135584 = P14_61142; ({ const Value t135585[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.5), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t135584, NM(212), SITE(90856), t135585, uint32_t(5)); }); });
{
Value b_61144 = TX(7381);
(void)({ const Value t135586[] = {K_61139, get(q2_61140, NM(88), SITE(90857)), ({ const Value t135587 = P14_61142; ({ const Value t135588[] = {Value((-0.2))}; invoke(t135587, NM(90), SITE(90858), t135588, uint32_t(1)); }); }), ({ const Value t135589 = P14_61142; ({ const Value t135590[] = {Value(1.4)}; invoke(t135589, NM(207), SITE(90859), t135590, uint32_t(1)); }); }), Value(1.0), made(SHAPE(1600), {Value(1.4), Value(1.0), Value(0.0), Value(0.0), b_61144, b_61144, b_61144, b_61144, Value(4.0), b_61144, made(SHAPE(1286), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.24), Value((-0.14))}), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value(0.04)})})}; call(G.manAt_1906, undefined, t135586, uint32_t(6)); });
}
(void)({ const Value t135591 = P14_61142; ({ const Value t135592[] = {listed({listed({listed({Value((-0.1)), Value(3.7)}), listed({Value(1.0), Value(2.6)})})}), c2_61143, Value(Jmax(1.6, (0.11 * num(get(T4_61141, NM(200), SITE(90860))))))}; invoke(t135591, NM(213), SITE(90861), t135592, uint32_t(3)); }); });
(void)({ const Value t135593 = P14_61142; ({ const Value t135594[] = {listed({listed({listed({Value((-0.5)), Value(3.36)}), listed({Value((-0.1)), Value(3.7)}), listed({Value(0.34), Value(3.94)})})}), c2_61143, Value(Jmax(1.8, (0.13 * num(get(T4_61141, NM(200), SITE(90862))))))}; invoke(t135593, NM(213), SITE(90863), t135594, uint32_t(3)); }); });
return undefined;
}
// atRoad 65079
Value w9936(const Call& c) { (void)c;     Value K_61354 = c[0]; Value i_61355 = c[1]; Value T4_61356 = c[2]; 
return ({ Obj* t136152 = object(2); copyInto(t136152, T4_61356); t136152->put(NM(33), ({ const Value t136153 = K_61354; ({ const Value t136154[] = {({ const Value t136155 = get(K_61354, NM(101), SITE(91222)); ({ const Value t136156[] = {get(i_61355, NM(64), SITE(91223))}; invoke(t136155, NM(344), SITE(91224), t136156, uint32_t(1)); }); }), get(i_61355, NM(88), SITE(91225))}; invoke(t136153, NM(269), SITE(91226), t136154, uint32_t(2)); }); })); Value{t136152}; });
}
// function 65109
Value w9943(const Call& c) { (void)c;   const Value n3_61391 = c.fn->held_()[0]; const Value a2_61387 = c.fn->held_()[1]; const Value d_61389 = c.fn->held_()[2]; const Value b_61388 = c.fn->held_()[3]; const Value e_61390 = c.fn->held_()[4]; const Value v_61394 = c.fn->held_()[5]; const Value r_61393 = c.fn->held_()[6]; const Value q2_61392 = c.fn->held_()[7];  Value K2_61395 = c[0]; Value P15_61396 = c[1]; 
return ({ const Value t136209 = P15_61396; ({ const Value t136210[] = {n3_61391, Value(function(w9944, "", 1, {n3_61391, a2_61387, d_61389, b_61388, e_61390, K2_61395, v_61394}, 2)), Value(Jmax(1.0, num(r_61393))), q2_61392}; invoke(t136209, NM(226), SITE(91269), t136210, uint32_t(4)); }); });
}
// thorn 66597
Value w10055(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137682[] = {Value(6.0), G.thorn_1964}; call(G.set5_1954, undefined, t137682, uint32_t(2)); });
}
// marula 66597
Value w10057(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137684[] = {Value(5.0), Value(function(w10058, "", 1, {}, 2))}; call(G.set5_1954, undefined, t137684, uint32_t(2)); });
}
// each 66961
Value w10117(const Call& c) { (void)c;     Value j_62258 = c[0]; 
return made(SHAPE(1627), {Value(true), Value((truthy(j_62258) ? 0.5 : 1.0))});
}
// each 66965
Value w10119(const Call& c) { (void)c;     Value j_62262 = c[0]; Value r_62263 = c[1]; 
return made(SHAPE(1628), {Value(!(Jmod(num(j_62262), 5.0) == 0.0))});
}
// each 67038
Value w10137(const Call& c) { (void)c;     Value j_62335 = c[0]; 
return made(SHAPE(1636), {Value(equal(j_62335, Value(0.0)))});
}
// K_ 68865
Value w10326(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63332 = c[0]; Value a2_63333 = c[1]; 
return ({ const Value t141124 = get(S37_63332, NM(968), SITE(94282)); ({ const Value t141125[] = {G.BLACK10_2039, a2_63333}; invoke(t141124, NM(198), SITE(94283), t141125, uint32_t(2)); }); });
}
// buyers 68917
Value w10329(const Call& c) { (void)c;     Value S37_63339 = c[0]; Value l_63340 = c[1]; 
return ({ const Value t141141 = S37_63339; ({ const Value t141142[] = {Value(function(w10330, "", 0, {l_63340, S37_63339}, 2))}; invoke(t141141, NM(1015), SITE(94291), t141142, uint32_t(1)); }); });
}
// SHORE 69536
Value w10415(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63634 = c[0]; Value X_63635 = c[1]; 
return Value(({ double t142021 = (104.0 + (7.0 * num(({ const Value t142019[] = {sd_63634, Value(620.0), Value((num(X_63635) / 900.0))}; call(G.noise_30, undefined, t142019, uint32_t(3)); })))); (t142021 + (2.5 * num(({ const Value t142020[] = {sd_63634, Value(621.0), Value((num(X_63635) / 170.0))}; call(G.noise_30, undefined, t142020, uint32_t(3)); })))); }));
}
// function 71288
Value w10522(const Call& c) { (void)c;   const Value K_64490 = c.fn->held_()[0]; const Value q2_64491 = c.fn->held_()[1];  Value X_64499 = c[0]; 
return ({ const Value t144435 = get(K_64490, NM(63), SITE(96325)); ({ const Value t144436[] = {X_64499, get(q2_64491, NM(88), SITE(96326))}; invoke(t144435, NM(6), SITE(96327), t144436, uint32_t(2)); }); });
}
// g 73388
Value f10649(Value e_65475, Value i_65466, Value P14_65470, Value T4_65467) { Globals& G = *now_; 
Value a2_65476 = e_65475; double h4_65477 = (5.4 + (2.0 * num(({ const Value t147280[] = {get(i_65466, NM(86), SITE(98114)), Value(double(i32((num(e_65475) * 3.0)) | i32(0.0)))}; call(G.hash_29, undefined, t147280, uint32_t(2)); }))));
{ double q2_65478 = 0.0;
for (; (q2_65478 < 7.0); (q2_65478 = (q2_65478 + 1.0))) {
{
double u_65479 = (((q2_65478 / 6.0) * 2.0) - 0.93);
(void)({ const Value t147282 = P14_65470; ({ const Value t147283[] = {({ const Value t147285 = ({ const Value t147284[] = {a2_65476, Value(0.0), Value(((M_PI / 2.0) - (u_65479 * 0.75))), Value(h4_65477), Value((0.4 + (1.2 * std::fabs(u_65479)))), Value(0.62), Value(4.0)}; call(G.frond_2093, undefined, t147284, uint32_t(7)); }); ({ const Value t147286[] = {Value(function(w10650, "", 1, {}, 2))}; invoke(t147285, NM(41), SITE(98115), t147286, uint32_t(1)); }); }), ({ const Value t147287 = T4_65467; ({ const Value t147288[] = {(truthy(double(i32(q2_65478) & i32(1.0))) ? listed({Value(114.0), Value(134.0), Value(82.0)}) : listed({Value(96.0), Value(116.0), Value(70.0)}))}; invoke(t147287, NM(206), SITE(98116), t147288, uint32_t(1)); }); }), Value(false)}; invoke(t147282, NM(211), SITE(98117), t147283, uint32_t(3)); }); });
}
} }
return undefined;
}
// latex 73638
Value w10667(const Call& c) { Globals& G = *now_; (void)c;     Value K_65644 = c[0]; Value q2_65645 = c[1]; Value T4_65646 = c[2]; 
Value P14_65647 = ({ const Value t147749[] = {K_65644, get(T4_65646, NM(0), SITE(98423)), get(T4_65646, NM(33), SITE(98424)), get(T4_65646, NM(200), SITE(98425)), get(T4_65646, NM(205), SITE(98426))}; call(G.pen5_2078, undefined, t147749, uint32_t(5)); }); Value f3_65648 = get(T4_65646, NM(143), SITE(98427));
(void)({ const double t147750 = 0.9; set(get(K_65644, NM(110), SITE(98428)), NM(144), Value(t147750), SITE(98429)); t147750; });
(void)({ const Value t147751 = P14_65647; ({ const Value t147752[] = {({ const Value t147755 = ({ const Value t147753 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t147754[] = {Value(function(w10668, "", 1, {}, 2))}; invoke(t147753, NM(41), SITE(98430), t147754, uint32_t(1)); }); }); ({ const Value t147756[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t147755, NM(366), SITE(98431), t147756, uint32_t(1)); }); }), ({ const Value t147757[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_65648, undefined, t147757, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_65646, NM(200), SITE(98432))))))}; invoke(t147751, NM(213), SITE(98433), t147752, uint32_t(3)); }); });
{ double j_65650 = 0.0;
for (; (j_65650 < 2.0); (j_65650 = (j_65650 + 1.0))) {
{ double e_65651 = 0.0;
for (; (e_65651 < 11.0); (e_65651 = (e_65651 + 1.0))) {
{
double a2_65652 = ((-3.4) + (e_65651 * 0.62)); double s2_65653 = (0.03 * std::sin(({ double t147760 = (num(get(K_65644, NM(105), SITE(98434))) * 1.4); (t147760 + e_65651); })));
(void)({ const Value t147761 = P14_65647; ({ const Value t147762[] = {listed({listed({Value(a2_65652), Value((1.88 - (j_65650 * 0.9)))}), listed({Value((a2_65652 + 0.48)), Value((1.88 - (j_65650 * 0.9)))}), listed({Value(((a2_65652 + 0.48) + s2_65653)), Value((1.12 - (j_65650 * 0.9)))}), listed({Value((a2_65652 + s2_65653)), Value((1.12 - (j_65650 * 0.9)))})}), ({ const Value t147763[] = {((double(i32(num(({ double t147765 = e_65651; add(Value(t147765), get(q2_65645, NM(92), SITE(98435))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t147764 = e_65651; (t147764 + j_65650); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_65648, undefined, t147763, uint32_t(1)); })}; invoke(t147761, NM(211), SITE(98436), t147762, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t147766 = K_65644; ({ const Value t147767[] = {add(get(q2_65645, NM(64), SITE(98437)), Value(4.7)), get(q2_65645, NM(88), SITE(98438)), ({ Obj* t147768 = object(3); copyInto(t147768, ({ const Value t147769 = K_65644; ({ const Value t147770[] = {get(q2_65645, NM(92), SITE(98439))}; invoke(t147769, NM(330), SITE(98440), t147770, uint32_t(1)); }); })); t147768->put(NM(95), TX(647)); t147768->put(NM(96), Value((-1.0))); Value{t147768}; })}; invoke(t147766, NM(107), SITE(98441), t147767, uint32_t(3)); }); });
return undefined;
}
// function 74146
Value w10704(const Call& c) { (void)c;   const Value raw_65869 = c.fn->held_()[0]; const Value j_65875 = c.fn->held_()[1];  Value q2_65876 = c[0]; 
return Value(less(({ const Value t148189[] = {j_65875}; call(raw_65869, undefined, t148189, uint32_t(1)); }), q2_65876, 0));
}
// berghouse 74906
Value w10767(const Call& c) { Globals& G = *now_; (void)c;     Value K_66344 = c[0]; Value i_66345 = c[1]; Value T4_66346 = c[2]; 
Value P14_66347 = ({ const Value t149742[] = {K_66344, T4_66346, ({ const Value t149743[] = {T4_66346}; call(G.flip_2189, undefined, t149743, uint32_t(1)); })}; call(G.P02_2186, undefined, t149742, uint32_t(3)); }); const Value t149744 = T4_66346; needObject(t149744); Value r_66348 = get(t149744, NM(108), SITE(99566)); Value st4_66349 = ({ const Value t149745 = T4_66346; ({ const Value t149746[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t149745, NM(206), SITE(99567), t149746, uint32_t(1)); }); }); Value roof4_66350 = ({ const Value t149747 = T4_66346; ({ const Value t149748[] = {({ Value t149750 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t149750, double(i32((num(({ const Value t149749[] = {Value(2.0)}; call(r_66348, undefined, t149749, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t149747, NM(206), SITE(99568), t149748, uint32_t(1)); }); });
(void)({ const Value t149751 = P14_66347; ({ const Value t149752[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st4_66349}; invoke(t149751, NM(212), SITE(99569), t149752, uint32_t(5)); }); });
(void)({ const Value t149753 = P14_66347; ({ const Value t149754[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof4_66350}; invoke(t149753, NM(211), SITE(99570), t149754, uint32_t(2)); }); });
for (Walk t149755(listed({Value((-7.5)), Value(7.5)})); t149755.next();) { Value a2_66351 = t149755.now();
{
(void)({ const Value t149756 = P14_66347; ({ const Value t149757[] = {listed({listed({Value((num(a2_66351) - 3.0)), Value(0.0)}), listed({Value((num(a2_66351) - 3.0)), Value(3.6)}), listed({a2_66351, Value(6.6)}), listed({add(a2_66351, Value(3.0)), Value(3.6)}), listed({add(a2_66351, Value(3.0)), Value(0.0)})}), st4_66349}; invoke(t149756, NM(211), SITE(99571), t149757, uint32_t(2)); }); });
(void)({ const Value t149758 = P14_66347; ({ const Value t149759[] = {listed({listed({listed({Value((num(a2_66351) - 3.5)), Value(3.2)}), listed({a2_66351, Value(6.9)}), listed({add(a2_66351, Value(3.5)), Value(3.2)})})}), roof4_66350, Value(Jmax(1.4, (0.4 * num(get(T4_66346, NM(200), SITE(99572))))))}; invoke(t149758, NM(213), SITE(99573), t149759, uint32_t(3)); }); });
(void)({ const Value t149760 = P14_66347; ({ const Value t149761[] = {Value((num(a2_66351) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t149762[] = {K_66344, ({ const Value t149763[] = {add(a2_66351, Value(20.0))}; call(r_66348, undefined, t149763, uint32_t(1)); })}; call(G.pane3_2077, undefined, t149762, uint32_t(2)); })}; invoke(t149760, NM(212), SITE(99574), t149761, uint32_t(5)); }); });
}
}
(void)({ const Value t149764 = P14_66347; ({ const Value t149765[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof4_66350}; invoke(t149764, NM(211), SITE(99575), t149765, uint32_t(2)); }); });
(void)({ const Value t149766 = P14_66347; ({ const Value t149767[] = {({ const Value t149768 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t149769[] = {Value(function(w10768, "", 1, {}, 2))}; invoke(t149768, NM(41), SITE(99576), t149769, uint32_t(1)); }); }), ({ const Value t149770 = T4_66346; ({ const Value t149771[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t149770, NM(206), SITE(99577), t149771, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T4_66346, NM(200), SITE(99578))))))}; invoke(t149766, NM(213), SITE(99579), t149767, uint32_t(3)); }); });
(void)({ const Value t149772 = P14_66347; ({ const Value t149773[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t149774 = T4_66346; ({ const Value t149775[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t149774, NM(206), SITE(99580), t149775, uint32_t(1)); }); })}; invoke(t149772, NM(212), SITE(99581), t149773, uint32_t(5)); }); });
(void)({ const Value t149776 = P14_66347; ({ const Value t149777[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t149778[] = {K_66344, ({ const Value t149779[] = {Value(5.0)}; call(r_66348, undefined, t149779, uint32_t(1)); })}; call(G.pane3_2077, undefined, t149778, uint32_t(2)); })}; invoke(t149776, NM(212), SITE(99582), t149777, uint32_t(5)); }); });
(void)({ const Value t149780 = P14_66347; ({ const Value t149781[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st4_66349}; invoke(t149780, NM(212), SITE(99583), t149781, uint32_t(5)); }); });
(void)({ const Value t149782[] = {K_66344, P14_66347, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_1994, undefined, t149782, uint32_t(6)); });
for (Walk t149783(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t149783.next();) { Value a2_66353 = t149783.now();
(void)({ Value t149786 = ({ Value t149784 = get(i_66345, NM(64), SITE(99584)); add(t149784, Value((num(get(P14_66347, NM(96), SITE(99585))) * num(a2_66353)))); }); Value t149787 = add(get(i_66345, NM(88), SITE(99586)), Value(1.0)); double t149788 = (12.0 + (3.0 * num(({ const Value t149785[] = {add(a2_66353, Value(60.0))}; call(r_66348, undefined, t149785, uint32_t(1)); })))); double t149789 = double(i32(num(a2_66353)) & i32(7.0)); f2526(K_66344, TX(7517), t149786, t149787, Value(t149788), Value(t149789), get(T4_66346, NM(206), SITE(99587)), undefined, undefined); });
}
if (less(get(get(K_66344, NM(154), SITE(99588)), NM(189), SITE(99589)), Value(0.01), 1)) {
(void)({ const Value t149790[] = {K_66344, P14_66347, listed({listed({Value(0.0), Value(2.7)})}), G.WARM13_2182, Value(1.0), Value(3.4)}; call(G.lampRow_2128, undefined, t149790, uint32_t(6)); });
}
return undefined;
}
// woolstore 74925
Value w10769(const Call& c) { Globals& G = *now_; (void)c;     Value K_66354 = c[0]; Value i_66355 = c[1]; Value T4_66356 = c[2]; 
Value P14_66357 = ({ const Value t149791[] = {K_66354, T4_66356, ({ const Value t149792[] = {T4_66356}; call(G.flip_2189, undefined, t149792, uint32_t(1)); })}; call(G.P02_2186, undefined, t149791, uint32_t(3)); }); const Value t149793 = T4_66356; needObject(t149793); Value r_66358 = get(t149793, NM(108), SITE(99590));
(void)({ const Value t149794 = P14_66357; ({ const Value t149795[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t149796 = T4_66356; ({ const Value t149797[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t149796, NM(206), SITE(99591), t149797, uint32_t(1)); }); })}; invoke(t149794, NM(212), SITE(99592), t149795, uint32_t(5)); }); });
(void)({ const Value t149798 = P14_66357; ({ const Value t149799[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t149800 = T4_66356; ({ const Value t149801[] = {({ Value t149803 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t149803, double(i32((num(({ const Value t149802[] = {Value(1.0)}; call(r_66358, undefined, t149802, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t149800, NM(206), SITE(99593), t149801, uint32_t(1)); }); })}; invoke(t149798, NM(211), SITE(99594), t149799, uint32_t(2)); }); });
(void)({ const Value t149804 = P14_66357; ({ const Value t149805[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t149806[] = {K_66354, Value(0.5)}; call(G.shade6_2188, undefined, t149806, uint32_t(2)); })}; invoke(t149804, NM(212), SITE(99595), t149805, uint32_t(5)); }); });
(void)({ const Value t149807 = P14_66357; ({ const Value t149808[] = {TX(7630), Value(0.0), Value(4.4), Value(1.1), ({ const Value t149809 = K_66354; ({ const Value t149810[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t149809, NM(198), SITE(99596), t149810, uint32_t(2)); }); })}; invoke(t149807, NM(60), SITE(99597), t149808, uint32_t(5)); }); });
(void)({ const Value t149811 = P14_66357; ({ const Value t149812[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t149813[] = {K_66354, Value(0.3)}; call(G.pane3_2077, undefined, t149813, uint32_t(2)); })}; invoke(t149811, NM(212), SITE(99598), t149812, uint32_t(5)); }); });
(void)({ const Value t149814 = P14_66357; ({ const Value t149815[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t149816[] = {K_66354, Value(0.6)}; call(G.pane3_2077, undefined, t149816, uint32_t(2)); })}; invoke(t149814, NM(212), SITE(99599), t149815, uint32_t(5)); }); });
{ double e_66359 = 0.0;
for (; (e_66359 < 7.0); (e_66359 = (e_66359 + 1.0))) {
(void)({ const Value t149818 = P14_66357; ({ const Value t149819[] = {listed({listed({Value(((-15.0) + (Jmod(e_66359, 4.0) * 1.4))), Value((double(i32(e_66359) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_66359, 4.0) * 1.4))), Value((1.0 + double(i32(e_66359) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_66359, 4.0) * 1.4))), Value((1.0 + double(i32(e_66359) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_66359, 4.0) * 1.4))), Value((1.0 + double(i32(e_66359) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_66359, 4.0) * 1.4))), Value((double(i32(e_66359) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t149820 = T4_66356; ({ const Value t149821[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t149820, NM(206), SITE(99600), t149821, uint32_t(1)); }); })}; invoke(t149818, NM(461), SITE(99601), t149819, uint32_t(2)); }); });
} }
(void)({ const Value t149822 = P14_66357; ({ const Value t149823[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t149824 = T4_66356; ({ const Value t149825[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t149824, NM(206), SITE(99602), t149825, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T4_66356, NM(200), SITE(99603))))))}; invoke(t149822, NM(213), SITE(99604), t149823, uint32_t(3)); }); });
(void)({ const Value t149826[] = {K_66354, ({ const Value t149827[] = {K_66354, get(i_66355, NM(86), SITE(99605))}; call(G.day10_1981, undefined, t149827, uint32_t(2)); }), Value(function(w10770, "", 0, {K_66354, i_66355, P14_66357}, 2))}; call(G.show_1983, undefined, t149826, uint32_t(3)); });
return undefined;
}
// function 75066
Value w10788(const Call& c) { (void)c;   const Value c2_66458 = c.fn->held_()[0]; const Value T4_66453 = c.fn->held_()[1]; const Value K_66451 = c.fn->held_()[2]; const Value q2_66452 = c.fn->held_()[3];  const Value t150057 = listOf(c[0]); Value a2_66464 = element(t150057, 0.0); Value b_66465 = element(t150057, 1.0); Value k_66466 = element(t150057, 2.0); Value j_66467 = c[1]; 
(void)({ const Value t150058 = c2_66458; invoke(t150058, NM(54), SITE(99780), nullptr, uint32_t(0)); });
(void)({ const Value t150059 = c2_66458; ({ const Value t150060[] = {Value(0.0), Value(({ double t150061 = (-num(b_66465)); (t150061 * num(get(T4_66453, NM(200), SITE(99781)))); }))}; invoke(t150059, NM(165), SITE(99782), t150060, uint32_t(2)); }); });
(void)f10787(a2_66464, b_66465, k_66466, j_66467, K_66451, q2_66452);
(void)({ const Value t150062 = c2_66458; invoke(t150062, NM(61), SITE(99783), nullptr, uint32_t(0)); });
return undefined;
}
// species 76434
Value w10868(const Call& c) { (void)c;     Value r_66742 = c[0]; 
return (less(r_66742, Value(0.2), 0) ? listed({TX(7648), Value(1.2), Value(3.0)}) : (less(r_66742, Value(0.5), 0) ? listed({TX(1724), Value(0.5), Value(1.2)}) : (less(r_66742, Value(0.72), 0) ? listed({TX(7517), Value(9.0), Value(16.0)}) : (less(r_66742, Value(0.84), 0) ? listed({TX(7507), Value(1.4), Value(3.0)}) : listed({TX(97), Value(0.6), Value(2.4)})))));
}
// ranch 79099
Value w11087(const Call& c) { Globals& G = *now_; (void)c;     Value K_67761 = c[0]; Value i_67762 = c[1]; Value T4_67763 = c[2]; 
const Value t153330 = T4_67763; needObject(t153330); Value r_67764 = get(t153330, NM(108), SITE(101657)); Value P14_67765 = ({ const Value t153331[] = {K_67761, i_67762, T4_67763}; call(G.begin_2315, undefined, t153331, uint32_t(3)); }); Value q2_67766 = ({ const Value t153332 = T4_67763; ({ const Value t153333[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t153332, NM(206), SITE(101658), t153333, uint32_t(1)); }); });
(void)({ const Value t153334 = P14_67765; ({ const Value t153335[] = {Value((-14.0)), Value(0.0), Value(12.0), Value(5.0), ({ const Value t153336 = T4_67763; ({ const Value t153337[] = {listed({Value(164.0), Value(76.0), Value(62.0)})}; invoke(t153336, NM(206), SITE(101659), t153337, uint32_t(1)); }); })}; invoke(t153334, NM(212), SITE(101660), t153335, uint32_t(5)); }); });
(void)({ const Value t153338 = P14_67765; ({ const Value t153339[] = {listed({listed({Value((-15.0)), Value(4.8)}), listed({Value((-12.0)), Value(8.2)}), listed({Value((-8.0)), Value(9.6)}), listed({Value((-4.0)), Value(8.2)}), listed({Value((-1.0)), Value(4.8)})}), ({ const Value t153340 = T4_67763; ({ const Value t153341[] = {element(G.TIN3_2313, 1.0)}; invoke(t153340, NM(206), SITE(101661), t153341, uint32_t(1)); }); })}; invoke(t153338, NM(211), SITE(101662), t153339, uint32_t(2)); }); });
(void)({ const Value t153342 = P14_67765; ({ const Value t153343[] = {Value((-10.0)), Value(0.0), Value(4.0), Value(3.8), ({ const Value t153344 = T4_67763; ({ const Value t153345[] = {listed({Value(120.0), Value(54.0), Value(46.0)})}; invoke(t153344, NM(206), SITE(101663), t153345, uint32_t(1)); }); })}; invoke(t153342, NM(212), SITE(101664), t153343, uint32_t(5)); }); });
(void)({ const Value t153346 = P14_67765; ({ const Value t153347[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.8)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-10.0)), Value(3.8)})})}), q2_67766, Value(1.0)}; invoke(t153346, NM(213), SITE(101665), t153347, uint32_t(3)); }); });
(void)({ const Value t153348 = P14_67765; ({ const Value t153349[] = {Value(5.0), Value(0.0), Value(13.0), Value(3.4), q2_67766}; invoke(t153348, NM(212), SITE(101666), t153349, uint32_t(5)); }); });
(void)({ const Value t153350 = P14_67765; ({ const Value t153351[] = {listed({listed({Value(4.0), Value(3.3)}), listed({Value(7.0), Value(6.0)}), listed({Value(16.0), Value(6.0)}), listed({Value(19.0), Value(3.3)})}), ({ const Value t153352 = T4_67763; ({ const Value t153353[] = {listed({Value(116.0), Value(120.0), Value(124.0)})}; invoke(t153352, NM(206), SITE(101667), t153353, uint32_t(1)); }); })}; invoke(t153350, NM(211), SITE(101668), t153351, uint32_t(2)); }); });
(void)({ const Value t153354 = P14_67765; ({ const Value t153355[] = {Value(6.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t153356[] = {K_67761, ({ const Value t153357[] = {Value(1.0)}; call(r_67764, undefined, t153357, uint32_t(1)); })}; call(G.pane3_2077, undefined, t153356, uint32_t(2)); })}; invoke(t153354, NM(212), SITE(101669), t153355, uint32_t(5)); }); });
(void)({ const Value t153358 = P14_67765; ({ const Value t153359[] = {Value(14.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t153360[] = {K_67761, ({ const Value t153361[] = {Value(2.0)}; call(r_67764, undefined, t153361, uint32_t(1)); })}; call(G.pane3_2077, undefined, t153360, uint32_t(2)); })}; invoke(t153358, NM(212), SITE(101670), t153359, uint32_t(5)); }); });
(void)({ const Value t153362 = P14_67765; ({ const Value t153363[] = {Value(10.6), Value(0.0), Value(1.4), Value(2.4), ({ const Value t153364 = T4_67763; ({ const Value t153365[] = {listed({Value(84.0), Value(112.0), Value(122.0)})}; invoke(t153364, NM(206), SITE(101671), t153365, uint32_t(1)); }); })}; invoke(t153362, NM(212), SITE(101672), t153363, uint32_t(5)); }); });
Value l_67767 = Value(array());
{ double x_67768 = (-34.0);
for (; (x_67768 <= 34.0); (void)(x_67768 = (x_67768 + 3.4))) {
(void)({ const Value t153367 = l_67767; ({ const Value t153368[] = {listed({listed({Value(x_67768), Value((-1.4))}), listed({Value(x_67768), Value(0.1)})})}; invoke(t153367, NM(5), SITE(101673), t153368, uint32_t(1)); }); });
} }
for (Walk t153369(listed({Value((-0.9)), Value((-0.4)), Value(0.05)})); t153369.next();) { Value y_67769 = t153369.now();
(void)({ const Value t153370 = l_67767; ({ const Value t153371[] = {listed({listed({Value((-34.0)), y_67769}), listed({Value(34.0), y_67769})})}; invoke(t153370, NM(5), SITE(101674), t153371, uint32_t(1)); }); });
}
(void)({ const Value t153372 = P14_67765; ({ const Value t153373[] = {l_67767, q2_67766, Value(1.2)}; invoke(t153372, NM(213), SITE(101675), t153373, uint32_t(3)); }); });
if (less(get(get(K_67761, NM(154), SITE(101676)), NM(189), SITE(101677)), Value(0.7), 0)) {
{ double e_67770 = 0.0;
for (; (e_67770 < 4.0); (e_67770 = (e_67770 + 1.0))) {
(void)({ const Value t153375 = K_67761; ({ const Value t153376[] = {TX(967), Value(({ double t153379 = ({ double t153377 = (num(get(i_67762, NM(64), SITE(101678))) - 26.0); (t153377 + (e_67770 * 14.0)); }); (t153379 + (2.0 * std::sin(({ double t153378 = (num(get(K_67761, NM(105), SITE(101679))) * 0.05); (t153378 + e_67770); })))); })), Value((num(get(i_67762, NM(88), SITE(101680))) - 3.0)), made(SHAPE(1525), {Value((less(({ const Value t153380[] = {Value((10.0 + e_67770))}; call(r_67764, undefined, t153380, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t153381 = (num(get(K_67761, NM(105), SITE(101681))) * 0.2); (t153381 + (e_67770 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t153382 = listed({TX(6935), TX(6936), TX(6937), TX(7774)}); element(t153382, e_67770); }), TX(560), Value(({ double t153383 = (num(get(K_67761, NM(105), SITE(101682))) * 1.3); (t153383 + e_67770); }))})}; invoke(t153375, NM(926), SITE(101683), t153376, uint32_t(4)); }); });
} }
}
(void)({ Value t153386 = get(i_67762, NM(86), SITE(101684)); f2823(K_67761, P14_67765, Value(25.0), Value(12.0), t153386, ({ const Value t153384 = T4_67763; ({ const Value t153385[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t153384, NM(206), SITE(101685), t153385, uint32_t(1)); }); }), TX(2034)); });
return undefined;
}
// bikesrow 79897
Value w11170(const Call& c) { Globals& G = *now_; (void)c;     Value K_68383 = c[0]; Value q2_68384 = c[1]; Value T4_68385 = c[2]; 
Value P14_68386 = ({ const Value t155138[] = {K_68383, T4_68385}; call(G.small5_2316, undefined, t155138, uint32_t(2)); });
{ double e_68387 = 0.0;
for (; (e_68387 < 6.0); (e_68387 = (e_68387 + 1.0))) {
(void)({ const Value t155140[] = {({ const Value t155141[] = {K_68383, ({ const Value t155142 = P14_68386; ({ const Value t155143[] = {Value(((-0.9) + (e_68387 * 0.92)))}; invoke(t155142, NM(90), SITE(102822), t155143, uint32_t(1)); }); }), ({ const Value t155144 = P14_68386; ({ const Value t155145[] = {Value(0.0)}; invoke(t155144, NM(207), SITE(102823), t155145, uint32_t(1)); }); }), get(P14_68386, NM(200), SITE(102824)), get(P14_68386, NM(205), SITE(102825))}; call(G.pen5_2078, undefined, t155141, uint32_t(5)); }), Value(std::fabs(num(({ Value t155146 = get(q2_68384, NM(92), SITE(102826)); add(t155146, Value((e_68387 * 2.0))); })))), get(T4_68385, NM(143), SITE(102827))}; call(G.rear_2134, undefined, t155140, uint32_t(3)); });
} }
(void)({ const Value t155147 = P14_68386; ({ const Value t155148[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t155149 = T4_68385; ({ const Value t155150[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t155149, NM(143), SITE(102828), t155150, uint32_t(1)); }); })}; invoke(t155147, NM(212), SITE(102829), t155148, uint32_t(5)); }); });
(void)({ const Value t155151 = P14_68386; ({ const Value t155152[] = {TX(7849), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t155153 = K_68383; ({ const Value t155154[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t155153, NM(198), SITE(102830), t155154, uint32_t(1)); }); })}; invoke(t155151, NM(60), SITE(102831), t155152, uint32_t(5)); }); });
return undefined;
}
// glassboats 81580
Value w11270(const Call& c) { Globals& G = *now_; (void)c;     Value K_69036 = c[0]; Value i_69037 = c[1]; Value T4_69038 = c[2]; 
Value P14_69039 = ({ const Value t157038[] = {K_69036, ({ const Value t157039 = K_69036; ({ const Value t157040[] = {get(i_69037, NM(64), SITE(103866)), Value(90.0)}; invoke(t157039, NM(268), SITE(103867), t157040, uint32_t(2)); }); }), ({ const Value t157041 = K_69036; ({ const Value t157042[] = {({ const Value t157043 = get(K_69036, NM(63), SITE(103868)); ({ const Value t157044[] = {get(i_69037, NM(64), SITE(103869)), Value(90.0)}; invoke(t157043, NM(6), SITE(103870), t157044, uint32_t(2)); }); }), Value(90.0)}; invoke(t157041, NM(269), SITE(103871), t157042, uint32_t(2)); }); }), Value(({ Value t157045 = get(K_69036, NM(166), SITE(103872)); (num(t157045) / num(add(Value(90.0), get(K_69036, NM(257), SITE(103873))))); })), get(T4_69038, NM(204), SITE(103874))}; call(G.pen5_2078, undefined, t157038, uint32_t(5)); }); const Value t157046 = T4_69038; needObject(t157046); Value mat5_69040 = get(t157046, NM(206), SITE(103875)); Value r_69041 = get(t157046, NM(108), SITE(103876));
(void)({ const Value t157047[] = {K_69036, P14_69039, Value((-22.0)), Value(0.0), Value(7.0), Value(3.0), ({ const Value t157048[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_69040, undefined, t157048, uint32_t(1)); }), ({ const Value t157049[] = {listed({Value(88.0), Value(130.0), Value(104.0)})}; call(mat5_69040, undefined, t157049, uint32_t(1)); }), Value(double(i32(num(get(i_69037, NM(86), SITE(103877)))) & i32(1023.0)))}; call(G.cabin_2418, undefined, t157047, uint32_t(9)); });
(void)({ const Value t157050 = P14_69039; ({ const Value t157051[] = {TX(7879), Value((-18.5)), Value(3.3), Value(0.55), ({ const Value t157052[] = {listed({Value(60.0), Value(82.0), Value(72.0)})}; call(mat5_69040, undefined, t157052, uint32_t(1)); })}; invoke(t157050, NM(60), SITE(103878), t157051, uint32_t(5)); }); });
for (Walk t157053(listed({Value((-28.0)), Value((-10.0)), Value(14.0), Value(24.0)})); t157053.next();) { Value x_69042 = t157053.now();
(void)({ double t157056 = (13.0 + (5.0 * num(({ const Value t157054[] = {add(x_69042, Value(40.0))}; call(r_69041, undefined, t157054, uint32_t(1)); })))); double t157057 = double(i32(num(add(get(i_69037, NM(86), SITE(103879)), x_69042))) & i32(1023.0)); Value t157058 = ({ const Value t157055[] = {(truthy(double(i32(num(x_69042)) & i32(4.0))) ? G.OAK_2376 : G.LEAF2_2375)}; call(mat5_69040, undefined, t157055, uint32_t(1)); }); f2823(K_69036, P14_69039, x_69042, Value(t157056), Value(t157057), t157058, (truthy(double(i32(num(x_69042)) & i32(4.0))) ? TX(2034) : TX(2043))); });
}
{ double e_69043 = 0.0;
for (; (e_69043 < 2.0); (e_69043 = (e_69043 + 1.0))) {
{
double z_69044 = (70.0 - (e_69043 * 6.0)); const Value t157064 = listOf(({ const Value t157060[] = {({ Value t157063 = ({ Value t157062 = get(K_69036, NM(105), SITE(103880)); add(t157062, Value((num(({ const Value t157061[] = {Value(e_69043)}; call(r_69041, undefined, t157061, uint32_t(1)); })) * 80.0))); }); add(t157063, Value((e_69043 * 50.0))); }), Value(1.0), Value(26.0)}; call(G.turn_2348, undefined, t157060, uint32_t(3)); })); Value u_69045 = element(t157064, 0.0); Value dir_69046 = element(t157064, 1.0); Value X_69047 = ({ Value t157065 = add(get(i_69037, NM(64), SITE(103881)), u_69045); add(t157065, Value((e_69043 * 6.0))); }); Value Q_69048 = ({ const Value t157066[] = {K_69036, ({ const Value t157067 = K_69036; ({ const Value t157068[] = {X_69047, Value(z_69044)}; invoke(t157067, NM(268), SITE(103882), t157068, uint32_t(2)); }); }), ({ const Value t157069 = K_69036; ({ const Value t157070[] = {({ const Value t157071[] = {K_69036, X_69047}; call(G.levOf_2408, undefined, t157071, uint32_t(2)); }), Value(z_69044)}; invoke(t157069, NM(269), SITE(103883), t157070, uint32_t(2)); }); }), Value(({ Value t157072 = get(K_69036, NM(166), SITE(103884)); (num(t157072) / num(add(Value(z_69044), get(K_69036, NM(257), SITE(103885))))); })), get(T4_69038, NM(204), SITE(103886)), dir_69046}; call(G.pen5_2078, undefined, t157066, uint32_t(6)); }); Value q2_69049 = ({ const Value t157073[] = {({ Value t157074 = listed({listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(176.0), Value(84.0), Value(70.0)})}); element(t157074, e_69043); })}; call(mat5_69040, undefined, t157073, uint32_t(1)); });
(void)({ const Value t157075 = Q_69048; ({ const Value t157076[] = {listed({listed({Value((-7.4)), Value(0.0)}), listed({Value((-8.0)), Value(1.0)}), listed({Value(7.4), Value(1.1)}), listed({Value(9.0), Value(1.2), Value(8.0), Value(0.1)})}), ({ const Value t157077[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_69040, undefined, t157077, uint32_t(1)); })}; invoke(t157075, NM(461), SITE(103887), t157076, uint32_t(2)); }); });
(void)({ const Value t157078 = Q_69048; ({ const Value t157079[] = {Value((-7.4)), Value(0.5), Value(15.0), Value(0.3), q2_69049, Value(false)}; invoke(t157078, NM(212), SITE(103888), t157079, uint32_t(6)); }); });
{ double k_69050 = 0.0;
for (; (k_69050 < 7.0); (k_69050 = (k_69050 + 1.0))) {
(void)({ const Value t157081[] = {K_69036, Q_69048, Value(((-5.6) + (k_69050 * 1.7))), Value(0.95), ({ const Value t157082[] = {({ Value t157084 = G.SHADE_2311; element(t157084, Jmod(num(({ double t157083 = k_69050; add(Value(t157083), get(i_69037, NM(86), SITE(103889))); })), 6.0)); })}; call(mat5_69040, undefined, t157082, uint32_t(1)); }), ({ const Value t157085[] = {({ Value t157086 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t157086, Jmod(k_69050, 3.0)); })}; call(mat5_69040, undefined, t157085, uint32_t(1)); })}; call(G.body_2389, undefined, t157081, uint32_t(6)); });
} }
(void)({ const Value t157087 = Q_69048; ({ const Value t157088[] = {({ const Value t157089[] = {Q_69048, Value((-7.0)), Value(6.6), Value(4.0), Value(1.0), Value(3.0)}; call(G.rows__2419, undefined, t157089, uint32_t(6)); }), ({ const Value t157090[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_69040, undefined, t157090, uint32_t(1)); }), Value(1.4)}; invoke(t157087, NM(213), SITE(103890), t157088, uint32_t(3)); }); });
(void)({ const Value t157091 = Q_69048; ({ const Value t157092[] = {listed({listed({Value((-7.8)), Value(2.9)}), listed({Value((-7.0)), Value(3.4)}), listed({Value(6.8), Value(3.4)}), listed({Value(7.6), Value(2.9)})}), q2_69049}; invoke(t157091, NM(211), SITE(103891), t157092, uint32_t(2)); }); });
(void)({ const Value t157093 = Q_69048; ({ const Value t157094[] = {listed({({ const Value t157095 = global(NM(136), SITE(103892)); ({ const Value t157096[] = {made(SHAPE(10), {Value(24.0)}), Value(function(w11271, "", 2, {}, 2))}; invoke(t157095, NM(80), SITE(103893), t157096, uint32_t(2)); }); })}), ({ const Value t157097[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_69040, undefined, t157097, uint32_t(1)); }), Value(1.0)}; invoke(t157093, NM(213), SITE(103894), t157094, uint32_t(3)); }); });
(void)({ const Value t157098[] = {K_69036, Q_69048, listed({listed({Value((-6.0)), Value(2.7)}), listed({Value(6.0), Value(2.7)})}), G.WARM15_2372, Value(1.0), Value(2.0)}; call(G.lampRow_2128, undefined, t157098, uint32_t(6)); });
}
} }
return undefined;
}
// S9 82446
Value w11367(const Call& c) { (void)c;     Value w_69679 = c[0]; Value d_69680 = c[1]; Value h4_69681 = c[2]; Value m3_69682 = restArgs(c, 3); 
return made(SHAPE(1692), {listed({w_69679, d_69680, h4_69681}), Value(1.0), m3_69682});
}
// function 83057
Value w11426(const Call& c) { Globals& G = *now_; (void)c;     Value e_69860 = c[0]; 
return ({ const Value t159437 = ({ const Value t159436 = ({ const Value t159435[] = {e_69860}; call(G.night6_2455, undefined, t159435, uint32_t(1)); }); !truthy(t159436) ? t159436 : Value(less(get(e_69860, NM(308), SITE(105177)), Value(80.0), 1)); }); !truthy(t159437) ? t159437 : Value(less(get(e_69860, NM(308), SITE(105178)), Value(170.0), 0)); });
}
// constructor 84148
Value w11510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_70078 = c[0]; Value n3_70079 = c[1]; Value px3_70080 = c[2]; 
(void)({ const Value t159732 = c2_70078; set(self, NM(110), t159732, SITE(105440)); t159732; });
(void)({ const Value t159733 = n3_70079; set(self, NM(97), t159733, SITE(105441)); t159733; });
(void)({ const Value t159734 = px3_70080; set(self, NM(1767), t159734, SITE(105442)); t159734; });
(void)({ const Value t159735 = TX(72); set(c2_70078, NM(138), t159735, SITE(105443)); t159735; });
(void)({ const double t159736 = (0.8 * num(px3_70080)); set(c2_70078, NM(144), Value(t159736), SITE(105444)); t159736; });
return self;
}
// r 84701
Value f11576(double i_70473, Value sd_70461, Value s2_70463) { Globals& G = *now_; 
return ({ const Value t160486[] = {add(sd_70461, Value((num(s2_70463) * 7.0))), Value(61.0), Value(i_70473)}; call(G.hash_29, undefined, t160486, uint32_t(3)); });
}
// ribs 87612
Value w11746(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71042 = c[0]; Value col_71043 = c[1]; 
for (Walk t161721(listed({Value((-6.0)), Value(5.66)})); t161721.next();) { Value x_71044 = t161721.now();
{
(void)({ const Value t161722 = B12_71042; ({ const Value t161723[] = {x_71044, Value(0.0), Value(0.34), Value(G.H3_2644), col_71043, Value(0.3)}; invoke(t161722, NM(212), SITE(106561), t161723, uint32_t(6)); }); });
{ double y_71045 = 0.5;
for (; ({ double t161725 = y_71045; (t161725 < G.H3_2644); }); (void)(y_71045 = (y_71045 + 0.8))) {
(void)({ const Value t161726 = B12_71042; ({ const Value t161727[] = {add(x_71044, Value(0.17)), Value(y_71045), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t161726, NM(215), SITE(106562), t161727, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// cablelayer 88626
Value w11810(const Call& c) { Globals& G = *now_; (void)c;     Value K_71408 = c[0]; Value q2_71409 = c[1]; Value T4_71410 = c[2]; 
Value P14_71411 = ({ const Value t162733[] = {K_71408, T4_71410}; call(G.small7_2737, undefined, t162733, uint32_t(2)); }); Value f3_71412 = get(T4_71410, NM(143), SITE(107122));
(void)({ const Value t162734 = T4_71410; ({ const Value t162735[] = {get(T4_71410, NM(0), SITE(107123)), get(T4_71410, NM(33), SITE(107124)), Value(2.0)}; invoke(t162734, NM(289), SITE(107125), t162735, uint32_t(3)); }); });
(void)({ const Value t162736 = P14_71411; ({ const Value t162737[] = {listed({listed({listed({Value((-13.0)), Value(0.05)}), listed({Value((-2.0)), Value(0.1)}), listed({Value((-0.8)), Value(0.6)})})}), null, Value(1.4)}; invoke(t162736, NM(213), SITE(107126), t162737, uint32_t(3)); }); });
(void)({ const Value t162738 = P14_71411; ({ const Value t162739[] = {Value(0.0), Value(1.1), Value(1.05), ({ const Value t162740[] = {listed({Value(196.0), Value(122.0), Value(62.0)})}; call(f3_71412, undefined, t162740, uint32_t(1)); }), Value(true)}; invoke(t162738, NM(215), SITE(107127), t162739, uint32_t(5)); }); });
(void)({ const Value t162741 = P14_71411; ({ const Value t162742[] = {Value(0.0), Value(1.1), Value(0.5), ({ const Value t162743[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(f3_71412, undefined, t162743, uint32_t(1)); }), Value(true)}; invoke(t162741, NM(215), SITE(107128), t162742, uint32_t(5)); }); });
(void)({ const Value t162744 = P14_71411; ({ const Value t162745[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.1)}), listed({Value(1.2), Value(0.0)})})}), null, Value(1.4)}; invoke(t162744, NM(213), SITE(107129), t162745, uint32_t(3)); }); });
(void)({ const Value t162746[] = {K_71408, Value(({ double t162748 = (num(get(q2_71409, NM(64), SITE(107130))) - 3.4); (t162748 - (0.8 * std::sin(num(({ double t162747 = (num(get(K_71408, NM(105), SITE(107131))) * 0.2); add(Value(t162747), get(q2_71409, NM(92), SITE(107132))); }))))); })), get(q2_71409, NM(88), SITE(107133)), made(SHAPE(1783), {Value((-1.0)), TX(615), ({ Value t162749 = G.HUE_2745; element(t162749, double(i32(num(get(q2_71409, NM(92), SITE(107134)))) & i32(3.0))); })})}; call(G.who_2746, undefined, t162746, uint32_t(4)); });
(void)({ const Value t162750[] = {K_71408, add(get(q2_71409, NM(64), SITE(107135)), Value(2.2)), get(q2_71409, NM(88), SITE(107136)), made(SHAPE(1784), {Value((-1.0)), element(G.HUE_2745, 2.0)})}; call(G.who_2746, undefined, t162750, uint32_t(4)); });
return undefined;
}
// pieces 89447
Value w11864(const Call& c) { (void)c;     Value K_71709 = c[0]; 
return ({ Arr* t163586 = array(2); spread(t163586, f3187(K_71709)); spread(t163586, f3131(K_71709)); Value{t163586}; });
}
// deepdish 89637
Value w11875(const Call& c) { Globals& G = *now_; (void)c;     Value K_71746 = c[0]; Value i_71747 = c[1]; Value T4_71748 = c[2]; 
Value P14_71749 = ({ const Value t163669[] = {K_71746, i_71747, T4_71748}; call(G.begin2_2736, undefined, t163669, uint32_t(3)); }); Value mat5_71750 = ({ const Value t163670[] = {K_71746, T4_71748}; call(G.matOf_2753, undefined, t163670, uint32_t(2)); }); double R3_71751 = 95.0; const Value t163671 = K_71746; needObject(t163671); Value c2_71752 = get(t163671, NM(110), SITE(107660)); Value L2_71753 = get(t163671, NM(154), SITE(107661));
(void)({ const Value t163672 = c2_71752; invoke(t163672, NM(141), SITE(107662), nullptr, uint32_t(0)); });
(void)({ const Value t163673 = c2_71752; ({ const Value t163674[] = {({ const Value t163675 = P14_71749; ({ const Value t163676[] = {Value(0.0)}; invoke(t163675, NM(90), SITE(107663), t163676, uint32_t(1)); }); }), ({ const Value t163677 = P14_71749; ({ const Value t163678[] = {Value(6.0)}; invoke(t163677, NM(207), SITE(107664), t163678, uint32_t(1)); }); }), Value(((R3_71751 * 1.12) * num(get(P14_71749, NM(200), SITE(107665))))), Value((14.0 * num(get(P14_71749, NM(200), SITE(107666))))), Value(0.0), Value(0.0), Value(G.TAU51_2724)}; invoke(t163673, NM(142), SITE(107667), t163674, uint32_t(7)); }); });
(void)({ const Value t163680 = ({ const Value t163679[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_71750, undefined, t163679, uint32_t(1)); }); set(c2_71752, NM(49), t163680, SITE(107668)); t163680; });
(void)({ const Value t163681 = c2_71752; invoke(t163681, NM(143), SITE(107669), nullptr, uint32_t(0)); });
(void)({ const Value t163682 = c2_71752; invoke(t163682, NM(145), SITE(107670), nullptr, uint32_t(0)); });
(void)({ const Value t163683 = c2_71752; invoke(t163683, NM(141), SITE(107671), nullptr, uint32_t(0)); });
(void)({ const Value t163684 = c2_71752; ({ const Value t163685[] = {({ const Value t163686 = P14_71749; ({ const Value t163687[] = {Value(0.0)}; invoke(t163686, NM(90), SITE(107672), t163687, uint32_t(1)); }); }), ({ const Value t163688 = P14_71749; ({ const Value t163689[] = {Value(7.0)}; invoke(t163688, NM(207), SITE(107673), t163689, uint32_t(1)); }); }), Value((R3_71751 * num(get(P14_71749, NM(200), SITE(107674))))), Value((10.5 * num(get(P14_71749, NM(200), SITE(107675))))), Value(0.0), Value(0.0), Value(G.TAU51_2724)}; invoke(t163684, NM(142), SITE(107676), t163685, uint32_t(7)); }); });
(void)({ const Value t163691 = ({ const Value t163690[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_71750, undefined, t163690, uint32_t(1)); }); set(c2_71752, NM(49), t163691, SITE(107677)); t163691; });
(void)({ const Value t163692 = c2_71752; invoke(t163692, NM(143), SITE(107678), nullptr, uint32_t(0)); });
(void)({ const Value t163693 = c2_71752; invoke(t163693, NM(145), SITE(107679), nullptr, uint32_t(0)); });
(void)({ const Value t163694 = c2_71752; invoke(t163694, NM(54), SITE(107680), nullptr, uint32_t(0)); });
(void)({ const Value t163695 = c2_71752; invoke(t163695, NM(262), SITE(107681), nullptr, uint32_t(0)); });
(void)({ const Value t163696 = c2_71752; const Value t163698 = get(t163696, NM(163), SITE(107682)); const double t163699 = (num(t163698) * 0.5); set(t163696, NM(163), Value(t163699), SITE(107683)); t163699; });
{ double e_71754 = 1.0;
for (; (e_71754 < 6.0); (e_71754 = (e_71754 + 1.0))) {
{
(void)({ const Value t163701 = c2_71752; invoke(t163701, NM(141), SITE(107684), nullptr, uint32_t(0)); });
(void)({ const Value t163702 = c2_71752; ({ const Value t163703[] = {({ const Value t163704 = P14_71749; ({ const Value t163705[] = {Value(0.0)}; invoke(t163704, NM(90), SITE(107685), t163705, uint32_t(1)); }); }), ({ const Value t163706 = P14_71749; ({ const Value t163707[] = {Value((7.0 - (e_71754 * 1.1)))}; invoke(t163706, NM(207), SITE(107686), t163707, uint32_t(1)); }); }), Value(({ double t163708 = (R3_71751 * num(get(P14_71749, NM(200), SITE(107687)))); (t163708 * (1.0 - (e_71754 * 0.17))); })), Value(({ double t163709 = (10.5 * num(get(P14_71749, NM(200), SITE(107688)))); (t163709 * (1.0 - (e_71754 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU51_2724)}; invoke(t163702, NM(142), SITE(107689), t163703, uint32_t(7)); }); });
(void)({ const Value t163710 = c2_71752; invoke(t163710, NM(145), SITE(107690), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t163711 = P14_71749; ({ const Value t163712[] = {({ const Value t163713 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t163714[] = {Value(function(w11876, "", 1, {Value(R3_71751)}, 2))}; invoke(t163713, NM(41), SITE(107691), t163714, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t163711, NM(213), SITE(107692), t163712, uint32_t(3)); }); });
(void)({ const Value t163715 = c2_71752; invoke(t163715, NM(61), SITE(107693), nullptr, uint32_t(0)); });
for (Walk t163716(listed({Value(((-R3_71751) * 1.1)), Value((R3_71751 * 1.1)), Value(14.0)})); t163716.next();) { Value x_71756 = t163716.now();
(void)({ const Value t163717 = P14_71749; ({ const Value t163718[] = {f3262(P14_71749, x_71756, 3.0, 1.2, Value((equal(x_71756, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t163717, NM(213), SITE(107694), t163718, uint32_t(3)); }); });
}
(void)({ const Value t163719 = P14_71749; ({ const Value t163720[] = {listed({listed({listed({Value(((-R3_71751) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R3_71751 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t163719, NM(213), SITE(107695), t163720, uint32_t(3)); }); });
(void)({ const Value t163721 = P14_71749; ({ const Value t163722[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t163723[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_71750, undefined, t163723, uint32_t(1)); })}; invoke(t163721, NM(211), SITE(107696), t163722, uint32_t(2)); }); });
for (Walk t163724(listed({Value(((-R3_71751) * 1.1)), Value(14.0), Value((R3_71751 * 1.1))})); t163724.next();) { Value x_71757 = t163724.now();
(void)({ const Value t163725[] = {K_71746, P14_71749, x_71757, Value((equal(x_71757, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_71757}; call(G.blinker_2754, undefined, t163725, uint32_t(7)); });
}
(void)({ L2_71753; undefined; });
return undefined;
}
// treeOf 90868
Value w12013(const Call& c) { Globals& G = *now_; (void)c;     Value k_72520 = c[0]; Value s2_72521 = c[1]; 
return ({ const Value t165314 = ({ Value t165312 = ({ const Value t165311 = ({ const Value t165309 = ({ Value t165304; t165304 = ({ const Value t165305 = G.POOL3_2835; if (t165305.none()) goto L165303; element(t165305, k_72520); }); L165303: t165304; }); truthy(t165309) ? t165309 : ({ Value t165307; t165307 = ({ const Value t165308 = element(G.HELD_2834, k_72520); if (t165308.none()) goto L165306; element(t165308, 0.0); }); L165306: t165307; }); }); truthy(t165311) ? t165311 : ({ const Value t165310[] = {Value(1.0), G.sugi_2817}; call(G.set6_2086, undefined, t165310, uint32_t(2)); }); }); element(t165312, Jmod(num(s2_72521), 6.0)); }); truthy(t165314) ? t165314 : element(({ const Value t165313[] = {Value(1.0), G.sugi_2817}; call(G.set6_2086, undefined, t165313, uint32_t(2)); }), 0.0); });
}
// function 92042
Value w12066(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72795 = c.fn->held_()[0]; const Value P14_72796 = c.fn->held_()[1]; const Value G15_72799 = c.fn->held_()[2]; const double n3_72802 = num(c.fn->held_()[3]); const Value X_72800 = c.fn->held_()[4];   
return ({ const Value t165756[] = {K_72795, P14_72796, Value(0.0), Value((num(G15_72799) * 0.5)), Value(n3_72802), X_72800}; call(G.oldshop_2881, undefined, t165756, uint32_t(6)); });
}
// farmhouse 93611
Value w12108(const Call& c) { Globals& G = *now_; (void)c;     Value K_73063 = c[0]; Value i_73064 = c[1]; Value T4_73065 = c[2]; 
(void)({ Value t166256 = ({ const Value t166255[] = {K_73063, T4_73065}; call(G.at6_2906, undefined, t166255, uint32_t(2)); }); f3518(K_73063, t166256, 0.0, get(i_73064, NM(86), SITE(108975)), undefined); });
if (less(({ const Value t166257 = T4_73065; ({ const Value t166258[] = {Value(1.0)}; invoke(t166257, NM(108), SITE(108976), t166258, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t166259[] = {K_73063, Value((num(get(i_73064, NM(64), SITE(108977))) - 9.0)), Value((num(get(i_73064, NM(88), SITE(108978))) - 3.0)), (less(({ const Value t166260 = T4_73065; ({ const Value t166261[] = {Value(2.0)}; invoke(t166260, NM(108), SITE(108979), t166261, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2330) : TX(2236)), Value(1.0), get(i_73064, NM(86), SITE(108980))}; call(G.park3_2909, undefined, t166259, uint32_t(6)); });
}
return undefined;
}
// function 93813
Value w12133(const Call& c) { (void)c;   const double dir_73218 = num(c.fn->held_()[0]);  Value __73223 = c[0]; Value e_73224 = c[1]; 
return f12131(Value((num(e_73224) / 12.0)), dir_73218);
}
// surf 94450
Value w12187(const Call& c) { Globals& G = *now_; (void)c;     Value K_73680 = c[0]; Value P14_73681 = c[1]; Value a2_73682 = c[2]; Value b_73683 = c[3]; 
Value col_73684 = ({ const Value t168141 = K_73680; ({ const Value t168142[] = {({ const Value t168143 = K_73680; ({ const Value t168144[] = {get(get(K_73680, NM(154), SITE(109949)), NM(246), SITE(109950)), G.WHITE23_2781, Value(0.6)}; invoke(t168143, NM(199), SITE(109951), t168144, uint32_t(3)); }); }), Value(0.6)}; invoke(t168141, NM(198), SITE(109952), t168142, uint32_t(2)); }); }); double n3_73685 = 7.0;
{ double e_73686 = 0.0;
for (; (e_73686 < n3_73685); (e_73686 = (e_73686 + 1.0))) {
{
double u_73687 = (0.5 + (0.5 * std::sin(({ double t168146 = (num(get(K_73680, NM(105), SITE(109953))) * 0.7); (t168146 + (e_73686 * 1.7)); })))); Value x02_73688 = ({ const Value t168147[] = {a2_73682, b_73683, Value((({ double t168149 = e_73686; (t168149 + (0.3 * num(({ const Value t168148[] = {Value(e_73686), Value(3.0)}; call(G.hash_29, undefined, t168148, uint32_t(2)); })))); }) / n3_73685))}; call(G.mix_26, undefined, t168147, uint32_t(3)); }); Value x12_73689 = add(x02_73688, Value(({ double t168151 = ((num(b_73683) - num(a2_73682)) / n3_73685); (t168151 * (0.5 + (0.4 * num(({ const Value t168150[] = {Value(e_73686), Value(5.0)}; call(G.hash_29, undefined, t168150, uint32_t(2)); }))))); })));
(void)({ const Value t168152 = P14_73681; ({ const Value t168153[] = {listed({listed({x02_73688, Value((-0.5))}), listed({({ const Value t168154[] = {x02_73688, x12_73689, Value(0.5)}; call(G.mix_26, undefined, t168154, uint32_t(3)); }), Value((0.05 + ((0.7 * u_73687) * num(({ const Value t168155[] = {Value(e_73686), Value(7.0)}; call(G.hash_29, undefined, t168155, uint32_t(2)); }))))), x12_73689, Value((-0.5))}), listed({({ const Value t168156[] = {x02_73688, x12_73689, Value(0.5)}; call(G.mix_26, undefined, t168156, uint32_t(3)); }), Value((-0.3)), x02_73688, Value((-0.5))})}), col_73684, Value(false)}; invoke(t168152, NM(461), SITE(109954), t168153, uint32_t(3)); }); });
}
} }
return undefined;
}
// tint 94666
Value w12202(const Call& c) { (void)c;   const Value f3_73760 = c.fn->held_()[0];  Value q2_73765 = c[0]; 
return (((equal(Value(kindOf(q2_73765)), TX(88)) && equal(element(q2_73765, 0.0), TX(1331))) && equal(lengthOf(q2_73765, SITE(110052)), Value(7.0))) ? ({ const Value t168302[] = {f12200(q2_73765)}; call(f3_73760, undefined, t168302, uint32_t(1)); }) : q2_73765);
}
// function 95200
Value w12267(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74166 = c.fn->held_()[0]; const Value q2_74167 = c.fn->held_()[1]; const Value T4_74168 = c.fn->held_()[2];  Value X_74169 = c[0]; Value d_74170 = c[1]; Value u_74171 = c[2]; 
(void)({ const Value t169438 = K_74166; ({ const Value t169439[] = {X_74169, get(q2_74167, NM(88), SITE(110701)), ({ Obj* t169440 = object(8); copyInto(t169440, ({ const Value t169441 = K_74166; ({ const Value t169442[] = {get(q2_74167, NM(92), SITE(110702))}; invoke(t169441, NM(330), SITE(110703), t169442, uint32_t(1)); }); })); t169440->put(NM(112), ({ Value t169443 = listed({TX(8174), TX(8175), TX(8176)}); element(t169443, double(i32(Jmod(num(get(q2_74167, NM(92), SITE(110704))), 3.0)) | i32(0.0))); })); t169440->put(NM(113), TX(1955)); t169440->put(NM(125), Value(1.0)); t169440->put(NM(126), ({ Value t169444 = listed({TX(8174), TX(8175), TX(8176)}); element(t169444, double(i32(Jmod(num(get(q2_74167, NM(92), SITE(110705))), 3.0)) | i32(0.0))); })); t169440->put(NM(95), TX(52)); t169440->put(NM(93), ({ const Value t169445[] = {u_74171}; call(G.step3_2950, undefined, t169445, uint32_t(1)); })); t169440->put(NM(96), d_74170); Value{t169440}; })}; invoke(t169438, NM(107), SITE(110706), t169439, uint32_t(3)); }); });
Value P14_74172 = ({ const Value t169446[] = {K_74166, ({ const Value t169447 = K_74166; ({ const Value t169448[] = {X_74169, get(q2_74167, NM(88), SITE(110707))}; invoke(t169447, NM(268), SITE(110708), t169448, uint32_t(2)); }); }), ({ const Value t169449 = K_74166; ({ const Value t169450[] = {({ const Value t169451 = get(K_74166, NM(101), SITE(110709)); ({ const Value t169452[] = {X_74169}; invoke(t169451, NM(344), SITE(110710), t169452, uint32_t(1)); }); }), get(q2_74167, NM(88), SITE(110711))}; invoke(t169449, NM(269), SITE(110712), t169450, uint32_t(2)); }); }), get(T4_74168, NM(200), SITE(110713)), get(T4_74168, NM(205), SITE(110714)), d_74170}; call(G.pen6_2792, undefined, t169446, uint32_t(6)); }); Value f3_74173 = ({ const Value t169453[] = {K_74166}; call(G.near6_2075, undefined, t169453, uint32_t(1)); });
(void)({ const Value t169454 = P14_74172; ({ const Value t169455[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t169456[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_74173, undefined, t169456, uint32_t(1)); }), Value(1.4)}; invoke(t169454, NM(213), SITE(110715), t169455, uint32_t(3)); }); });
{ double e_74174 = 0.0;
for (; (e_74174 < 3.0); (e_74174 = (e_74174 + 1.0))) {
(void)({ const Value t169458 = P14_74172; ({ const Value t169459[] = {Value(0.56), Value((0.2 + (e_74174 * 0.36))), Value((0.66 - (0.1 * double(i32(e_74174) & i32(1.0))))), Value(0.34), ({ const Value t169460[] = {({ const Value t169461[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t169462[] = {get(q2_74167, NM(92), SITE(110716)), Value(e_74174)}; call(G.hash_29, undefined, t169462, uint32_t(2)); })}; call(G.rgb4_2796, undefined, t169461, uint32_t(3)); })}; call(f3_74173, undefined, t169460, uint32_t(1)); })}; invoke(t169458, NM(212), SITE(110717), t169459, uint32_t(5)); }); });
} }
(void)({ const Value t169463 = P14_74172; ({ const Value t169464[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t169465[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_74173, undefined, t169465, uint32_t(1)); }), Value(false)}; invoke(t169463, NM(215), SITE(110718), t169464, uint32_t(5)); }); });
(void)({ const Value t169466 = P14_74172; ({ const Value t169467[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t169468[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_74173, undefined, t169468, uint32_t(1)); }), Value(false)}; invoke(t169466, NM(215), SITE(110719), t169467, uint32_t(5)); }); });
return undefined;
}
// cherrypicnic 95403
Value w12288(const Call& c) { Globals& G = *now_; (void)c;     Value K_74300 = c[0]; Value q2_74301 = c[1]; Value T4_74302 = c[2]; 
Value P14_74303 = ({ const Value t169936[] = {K_74300, T4_74302}; call(G.at7_2945, undefined, t169936, uint32_t(2)); }); Value f3_74304 = ({ const Value t169937[] = {K_74300}; call(G.near6_2075, undefined, t169937, uint32_t(1)); });
(void)({ const Value t169938[] = {K_74300, P14_74303, Value((-1.4)), Value(7.0), TX(2297), ({ const Value t169939[] = {get(q2_74301, NM(92), SITE(111013)), Value(6.0)}; call(G.mod2_2855, undefined, t169939, uint32_t(2)); })}; call(G.grow2_2842, undefined, t169938, uint32_t(6)); });
(void)({ const Value t169940[] = {K_74300, P14_74303, Value(4.6), Value(6.0), TX(2297), ({ const Value t169941[] = {add(get(q2_74301, NM(92), SITE(111014)), Value(1.0)), Value(6.0)}; call(G.mod2_2855, undefined, t169941, uint32_t(2)); })}; call(G.grow2_2842, undefined, t169940, uint32_t(6)); });
(void)({ const Value t169942 = P14_74303; ({ const Value t169943[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t169944[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_74304, undefined, t169944, uint32_t(1)); })}; invoke(t169942, NM(211), SITE(111015), t169943, uint32_t(2)); }); });
{ double e_74305 = 0.0;
for (; (e_74305 < 5.0); (e_74305 = (e_74305 + 1.0))) {
(void)({ const Value t169946[] = {K_74300, Value(({ double t169947 = (num(get(q2_74301, NM(64), SITE(111016))) - 2.5); (t169947 + (e_74305 * 1.25)); })), Value((num(get(q2_74301, NM(88), SITE(111017))) - 0.25)), ({ Obj* t169948 = object(3); copyInto(t169948, ({ const Value t169949 = K_74300; ({ const Value t169950[] = {({ Value t169951 = get(q2_74301, NM(92), SITE(111018)); add(t169951, Value((e_74305 * 13.0))); })}; invoke(t169949, NM(330), SITE(111019), t169950, uint32_t(1)); }); })); t169948->put(NM(95), ({ Value t169954 = listed({TX(619), TX(8009), TX(8009), TX(619), TX(8009)}); element(t169954, ({ const Value t169952[] = {({ double t169953 = e_74305; add(Value(t169953), get(q2_74301, NM(92), SITE(111020))); }), Value(5.0)}; call(G.mod2_2855, undefined, t169952, uint32_t(2)); })); })); t169948->put(NM(96), Value((((e_74305 > 2.0) || (e_74305 == 1.0)) ? (-1.0) : 1.0))); Value{t169948}; })}; call(G.onFloor_2944, undefined, t169946, uint32_t(4)); });
} }
(void)({ const Value t169955 = P14_74303; ({ const Value t169956[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t169957[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_74304, undefined, t169957, uint32_t(1)); })}; invoke(t169955, NM(212), SITE(111021), t169956, uint32_t(5)); }); });
(void)({ const Value t169958 = P14_74303; ({ const Value t169959[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t169960[] = {listed({Value(123.0), Value(146.0), Value(96.0)})}; call(f3_74304, undefined, t169960, uint32_t(1)); })}; invoke(t169958, NM(212), SITE(111022), t169959, uint32_t(5)); }); });
return undefined;
}
// high3 96157
Value w12366(const Call& c) { Globals& G = *now_; (void)c;     Value X_74702 = c[0]; Value z_74703 = c[1]; Value base9_74704 = c[2]; Value k_74705 = c[3]; Value sd_74706 = c[4]; 
return Value(({ double t170890 = (less(z_74703, Value(52.0), 0) ? (num(base9_74704) - 1.0) : (num(base9_74704) - 14.0)); (t170890 + (less(z_74703, Value(9000.0), 1) ? (260.0 * num(({ const Value t170889[] = {sd_74706, add(k_74705, Value(100.0)), X_74702, Value((num(z_74703) * 0.3))}; call(G.ribs2_2995, undefined, t170889, uint32_t(4)); }))) : 0.0)); }));
}
// SHORE2 96192
Value w12373(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74747 = c[0]; Value X_74748 = c[1]; 
return Value(({ double t170937 = (92.0 + (14.0 * num(({ const Value t170935[] = {sd_74747, Value(620.0), Value((num(X_74748) / 420.0))}; call(G.noise_30, undefined, t170935, uint32_t(3)); })))); (t170937 + (5.0 * num(({ const Value t170936[] = {sd_74747, Value(621.0), Value((num(X_74748) / 120.0))}; call(G.noise_30, undefined, t170936, uint32_t(3)); })))); }));
}
// species 96219
Value w12380(const Call& c) { (void)c;     Value r_74782 = c[0]; 
return (less(r_74782, Value(0.5), 0) ? listed({TX(2230), Value(8.0), Value(14.0)}) : (less(r_74782, Value(0.8), 0) ? listed({TX(2244), Value(8.0), Value(14.0)}) : listed({TX(2245), Value(8.0), Value(13.0)})));
}
// inside 96949
Value w12407(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74843 = c[0]; Value o_74844 = c[1]; 
double u_74845 = ((num(s2_74843) - num(get(self, NM(78), SITE(111628)))) / 50.0); double i_74846 = std::floor(u_74845); double t_74847 = (u_74845 - i_74846); Value get_74848 = Value(function(w12408, "get", 1, {self}, 2)); Value a2_74849 = ({ const Value t171132[] = {Value(i_74846)}; call(get_74848, undefined, t171132, uint32_t(1)); }); Value b_74850 = ({ const Value t171133[] = {Value((i_74846 + 1.0))}; call(get_74848, undefined, t171133, uint32_t(1)); });
(void)({ const Value t171136 = ({ Value t171135 = element(a2_74849, 0.0); add(t171135, Value((({ Value t171134 = element(b_74850, 0.0); (num(t171134) - num(element(a2_74849, 0.0))); }) * t_74847))); }); set(o_74844, NM(2907), t171136, SITE(111629)); t171136; });
(void)({ const Value t171139 = ({ Value t171138 = element(a2_74849, 1.0); add(t171138, Value((({ Value t171137 = element(b_74850, 1.0); (num(t171137) - num(element(a2_74849, 1.0))); }) * t_74847))); }); set(o_74844, NM(1394), t171139, SITE(111630)); t171139; });
return o_74844;
}
// HOME2 97705
Value w12461(const Call& c) { (void)c;     Value z_75062 = c[0]; Value i_75063 = c[1]; 
return Value((((num(i_75063) * 30.0) * num(z_75062)) / 600.0));
}
// arc2 98078
Value f12490(double r_75212, Value g_75213, double j_75214, Value o_75152, Value R3_75209, double high4_75208) { 
double t_75215 = ((M_PI * j_75214) / 6.0);
return listed({add(o_75152, Value(((num(R3_75209) * r_75212) * std::cos(t_75215)))), Value(((num(g_75213) - 2.0) + (((high4_75208 + 2.0) * r_75212) * std::sin(t_75215))))});
}
// conc 99126
Value w12567(const Call& c) { Globals& G = *now_; (void)c;     Value K_75700 = c[0]; Value a2_75701 = c[1]; Value b_75702 = c[2]; 
{ Value X_75703 = a2_75701;
for (; ({ Value t172451 = X_75703; less(t172451, Value((num(b_75702) - 0.1)), 0); }); (void)(X_75703 = add(X_75703, Value(10.0)))) {
{
double i_75704 = Jround((num(X_75703) / 10.0)); Value p_75705 = ((less(X_75703, Value(140.0), 0) || (std::fabs(({ Value t172452 = X_75703; (num(t172452) - num(get(K_75700, NM(255), SITE(112561)))); })) < 90.0)) ? Value(double(i32(i_75704) & i32(1.0))) : Value((Jmod(i_75704, 5.0) == 0.0))); Value c2_75706 = (truthy(p_75705) ? ({ const Value t172453[] = {({ Value t172455 = listed({listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(52.0), Value(84.0), Value(118.0)}), listed({Value(186.0), Value(150.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(80.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}); element(t172455, double(i32((num(({ const Value t172454[] = {Value(77.0), Value(i_75704), add(get(K_75700, NM(64), SITE(112562)), Value(2.0))}; call(G.hash_29, undefined, t172454, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(0.92)}; call(G.dim5_3127, undefined, t172453, uint32_t(2)); }) : ({ const Value t172456[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.92)}; call(G.dim5_3127, undefined, t172456, uint32_t(2)); }));
(void)({ const Value t172457 = K_75700; ({ const Value t172458[] = {X_75703, Value(Jmin(num(b_75702), num(add(X_75703, Value(10.0))))), Value(0.0), Value(0.16), Value(0.0), ({ const Value t172459[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.55)}; call(G.dim5_3127, undefined, t172459, uint32_t(2)); })}; invoke(t172457, NM(317), SITE(112563), t172458, uint32_t(6)); }); });
(void)({ const Value t172460 = K_75700; ({ const Value t172461[] = {X_75703, Value(Jmin(num(b_75702), num(add(X_75703, Value(10.0))))), Value(0.16), Value(0.92), Value(0.0), c2_75706}; invoke(t172460, NM(317), SITE(112564), t172461, uint32_t(6)); }); });
(void)({ const Value t172462 = K_75700; ({ const Value t172463[] = {X_75703, Value(Jmin(num(b_75702), num(add(X_75703, Value(10.0))))), Value(0.0), Value(0.32), Value(0.92), Value(0.92), ({ const Value t172464[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(1.12)}; call(G.dim5_3127, undefined, t172464, uint32_t(2)); })}; invoke(t172462, NM(397), SITE(112565), t172463, uint32_t(7)); }); });
(void)({ const Value t172465 = K_75700; ({ const Value t172466[] = {X_75703, Value(Jmin(num(b_75702), num(add(X_75703, Value(10.0))))), Value(0.0), Value(0.92), Value(0.32), ({ const Value t172467[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.6)}; call(G.dim5_3127, undefined, t172467, uint32_t(2)); })}; invoke(t172465, NM(317), SITE(112566), t172466, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 100033
Value w12606(const Call& c) { (void)c;   const Value s2_75910 = c.fn->held_()[0];  Value a2_75917 = c[0]; Value b_75918 = c[1]; 
return Value(({ double t173331 = std::fabs((num(get(a2_75917, NM(90), SITE(113057))) - num(s2_75910))); (t173331 - std::fabs((num(get(b_75918, NM(90), SITE(113058))) - num(s2_75910)))); }));
}
// function 100588
Value w12664(const Call& c) { (void)c;   Box* l_76197 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_76200 = c[0]; Value e_76201 = c[1]; 
if (equal(what_76200, TX(2098))) {
(void)({ const Value t173792 = get(l_76197->v, NM(1025), SITE(113395)); ({ const Value t173793[] = {e_76201}; invoke(t173792, NM(5), SITE(113396), t173793, uint32_t(1)); }); });
} else {
if (equal(what_76200, TX(1775))) {
(void)({ Value t173795 = l_76197->v; ({ const Value t173794 = get(e_76201, NM(88), SITE(113397)); set(t173795, NM(1591), t173794, SITE(113398)); t173794; }); });
}
}
return undefined;
}
// roof 100675
Value w12681(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_76259 = c[0]; Value f3_76260 = c[1]; Value lat2_76261 = c[2]; 
Value w_76262 = get(self, NM(30), SITE(113511)); Value s2_76263 = get(f3_76260, NM(64), SITE(113512)); double d_76264 = ({ double t173909 = (num(s2_76263) - num(get(h4_76259, NM(75), SITE(113513)))); Jmin(t173909, (num(get(h4_76259, NM(76), SITE(113514))) - num(s2_76263))); }); Value L2_76265 = Value(function(w12682, "L2", 1, {w_76262, h4_76259, s2_76263, f3_76260, self}, 2)); double a2_76266 = std::fabs(num(lat2_76261));
Value R3_76267 = ((a2_76266 > 60.0) ? ({ const Value t173910[] = {lat2_76261}; call(L2_76265, undefined, t173910, uint32_t(1)); }) : ({ const Value t173911[] = {({ const Value t173913 = ({ const Value t173912[] = {w_76262, h4_76259, Value((-1.0))}; call(G.place32_2618, undefined, t173912, uint32_t(3)); }); ({ const Value t173914[] = {s2_76263, Value(30.0)}; invoke(t173913, NM(217), SITE(113515), t173914, uint32_t(2)); }); }), ({ const Value t173915[] = {lat2_76261}; call(L2_76265, undefined, t173915, uint32_t(1)); }), ({ const Value t173916[] = {Value(a2_76266), Value(4.0), Value(60.0)}; call(G.ease_28, undefined, t173916, uint32_t(3)); })}; call(G.mix_26, undefined, t173911, uint32_t(3)); }));
(void)(R3_76267 = Value(({ Value t173920 = R3_76267; Jmax(Jmax(num(t173920), ({ double t173919 = (11.5 * (1.0 - num(({ const Value t173917[] = {Value(a2_76266), Value(24.0), Value(80.0)}; call(G.ease_28, undefined, t173917, uint32_t(3)); })))); (t173919 + ((a2_76266 < 80.0) ? (1.6 * num(({ const Value t173918[] = {get(h4_76259, NM(86), SITE(113516)), Value(71.0), Value(((num(lat2_76261) / 9.0) + d_76264))}; call(G.noise_30, undefined, t173918, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R3_76267;
}
// function 101359
Value w12884(const Call& c) { (void)c;   Box* d_77251 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_77252 = c[0]; 
(void)(d_77251->v = get(get(K_77252, NM(154), SITE(114300)), NM(189), SITE(114301)));
return Value(1.0);
}
// function 104627
Value w13100(const Call& c) { (void)c;     Value i_78150 = c[0]; 
return Value(equal(get(i_78150, NM(9), SITE(115954)), TX(44)));
}
// function 104743
Value w13124(const Call& c) { (void)c;     Value v_78249 = c[0]; 
return Value((num(v_78249) * 1.04));
}
// function 104862
Value w13164(const Call& c) { (void)c;   const Value p_78348 = c.fn->held_()[0];  Value q2_78353 = c[0]; 
return Value((std::fabs(({ Value t177432 = get(q2_78353, NM(64), SITE(116201)); (num(t177432) - num(get(p_78348, NM(64), SITE(116202)))); })) < 45.0));
}
// function 105370
Value w13259(const Call& c) { (void)c;   const Value i_78907 = c.fn->held_()[0]; const bool shop2_78943 = truthy(c.fn->held_()[1]);  Value K_78952 = c[0]; 
(void)f777(K_78952, get(i_78907, NM(92), SITE(117464)), shop2_78943);
return undefined;
}
// function 105972
Value w13332(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_79431 = c[0]; 
return Value((!equal(t2_79431, ({ Value t179564; t179564 = ({ const Value t179565 = element(get(self, NM(117), SITE(118408)), 0.0); if (t179565.none()) goto L179563; get(t179565, NM(104), SITE(118409)); }); L179563: t179564; })) && !equal(t2_79431, ({ Value t179567; t179567 = ({ const Value t179568 = element(get(self, NM(117), SITE(118410)), 1.0); if (t179568.none()) goto L179566; get(t179568, NM(104), SITE(118411)); }); L179566: t179567; }))));
}
// need3 107315
double f13389(double q2_79665, Value b2_79666, Value h4_79658, Value y02_79660) { 
double a3_79667 = (-9.0);
{ double i_79668 = 3.0;
for (; ({ double t180148 = i_79668; less(Value(t180148), lengthOf(get(h4_79658, NM(383), SITE(118880)), SITE(118881)), 0); }); (i_79668 = (i_79668 + 1.0))) {
(void)(a3_79667 = ({ double t180151 = a3_79667; Jmax(t180151, (num(({ double t180150 = (q2_79665 * num(add(Value((i_79668 * 0.05)), b2_79666))); add(Value(t180150), ({ Value t180149 = get(h4_79658, NM(383), SITE(118882)); element(t180149, i_79668); })); })) - num(y02_79660))); }));
} }
return a3_79667;
}
// pipe2 107453
Value w13413(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79768 = c[0]; Value x_79769 = c[1]; Value y_79770 = c[2]; Value t180297 = c[3]; if (t180297.undef()) t180297 = Value(2.6); Value r_79771 = t180297; 
(void)({ const Value t180298 = P14_79768; ({ const Value t180299[] = {({ const Value t180300[] = {x_79769, y_79770, r_79771}; call(G.ov_3414, undefined, t180300, uint32_t(3)); }), TX(2466)}; invoke(t180298, NM(166), SITE(118922), t180299, uint32_t(2)); }); });
(void)({ const Value t180301 = P14_79768; ({ const Value t180302[] = {({ const Value t180303[] = {x_79769, y_79770, Value((num(r_79771) * 0.74))}; call(G.ov_3414, undefined, t180303, uint32_t(3)); }), TX(1414)}; invoke(t180301, NM(166), SITE(118923), t180302, uint32_t(2)); }); });
(void)({ const Value t180304 = P14_79768; ({ const Value t180305[] = {({ const Value t180306[] = {x_79769, y_79770, r_79771}; call(G.ov_3414, undefined, t180306, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t180304, NM(168), SITE(118924), t180305, uint32_t(4)); }); });
return undefined;
}
// back 107811
Value w13435(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79827 = c[0]; 
(void)({ const Value t180529 = P14_79827; ({ const Value t180530[] = {TX(8333), Value(0.5), TX(2429), Value(0.7)}; invoke(t180529, NM(168), SITE(118988), t180530, uint32_t(4)); }); });
(void)({ const Value t180531[] = {P14_79827, TX(8334)}; call(G.line5_3436, undefined, t180531, uint32_t(2)); });
(void)({ const Value t180532 = P14_79827; ({ const Value t180533[] = {({ const Value t180534[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan2_3415, undefined, t180534, uint32_t(5)); }), TX(1406), Value(0.8)}; invoke(t180532, NM(166), SITE(118989), t180533, uint32_t(3)); }); });
(void)({ const Value t180535 = P14_79827; ({ const Value t180536[] = {({ const Value t180537[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx_3413, undefined, t180537, uint32_t(4)); }), TX(2434), Value(0.6)}; invoke(t180535, NM(166), SITE(118990), t180536, uint32_t(3)); }); });
(void)({ const Value t180538[] = {P14_79827, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(8335), Value(false), Value(2.4)}; call(G.lam_6156, undefined, t180538, uint32_t(5)); });
(void)({ const Value t180539 = P14_79827; ({ const Value t180540[] = {TX(1411), ({ const Value t180541[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx_3413, undefined, t180541, uint32_t(5)); })}; invoke(t180539, NM(225), SITE(118991), t180540, uint32_t(2)); }); });
(void)({ const Value t180542 = P14_79827; ({ const Value t180543[] = {({ const Value t180544[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx_3413, undefined, t180544, uint32_t(5)); }), TX(8325)}; invoke(t180542, NM(76), SITE(118992), t180543, uint32_t(2)); }); });
return undefined;
}
// vents 108467
Value w13484(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79958 = c[0]; Value x02_79959 = c[1]; Value x12_79960 = c[2]; Value y02_79961 = c[3]; Value y12_79962 = c[4]; Value n3_79963 = c[5]; Value t181198 = c[6]; if (t181198.undef()) t181198 = TX(1414); Value col_79964 = t181198; 
Value d_79965 = ({ const Value t181199[] = {x02_79959, y02_79961, x12_79960, y12_79962, Value(1.5)}; call(G.bx_3413, undefined, t181199, uint32_t(5)); });
(void)({ const Value t181200 = P14_79958; ({ const Value t181201[] = {d_79965, TX(2434), Value(0.55)}; invoke(t181200, NM(166), SITE(119176), t181201, uint32_t(3)); }); });
{ double i_79966 = 0.0;
for (; less(Value(i_79966), n3_79963, 0); (i_79966 = (i_79966 + 1.0))) {
{
Value y_79967 = ({ const Value t181203[] = {({ const Value t181204[] = {y02_79961, y12_79962, Value(((i_79966 + 0.5) / num(n3_79963)))}; call(G.I_3411, undefined, t181204, uint32_t(3)); })}; call(G.N4_3410, undefined, t181203, uint32_t(1)); });
(void)({ const Value t181205 = P14_79958; ({ const Value t181206[] = {glue({TX(1625), add(x02_79959, Value(1.5)), TX(25), y_79967, TX(2426), Value((num(x12_79960) - 1.5)), TX(25), y_79967}), Value(1.3), col_79964, Value(0.9)}; invoke(t181205, NM(168), SITE(119177), t181206, uint32_t(4)); }); });
}
} }
return undefined;
}
// nose 108674
Value w13496(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79992 = c[0]; 
(void)({ const Value t181490 = P14_79992; ({ const Value t181491[] = {({ const Value t181492[] = {Value((-111.0)), Value(252.0), Value(111.0), Value(308.0), Value(8.0)}; call(G.bx_3413, undefined, t181492, uint32_t(5)); }), TX(1414), Value(0.06)}; invoke(t181490, NM(166), SITE(119260), t181491, uint32_t(3)); }); });
(void)({ const Value t181493[] = {P14_79992, ({ const Value t181494[] = {G.BOXC_3470}; call(G.shell2_3418, undefined, t181494, uint32_t(1)); }), Value(function(w13497, "", 0, {P14_79992}, 2))}; call(G.inside9_3420, undefined, t181493, uint32_t(3)); });
Value c2_79993 = ({ const Value t181495[] = {listed({Value((-98.0)), Value(66.0), Value(5.0)}), listed({Value(98.0), Value(66.0), Value(5.0)}), listed({Value(101.0), Value(100.0), Value(8.0)}), listed({Value(100.0), Value(168.0), Value(8.0)}), listed({Value(93.0), Value(240.0), Value(10.0)}), listed({Value(84.0), Value(249.0), Value(8.0)}), listed({Value((-84.0)), Value(249.0), Value(8.0)}), listed({Value((-93.0)), Value(240.0), Value(10.0)}), listed({Value((-100.0)), Value(168.0), Value(8.0)}), listed({Value((-101.0)), Value(100.0), Value(8.0)})}; call(G.pp_3412, undefined, t181495, uint32_t(10)); });
(void)({ const Value t181496 = P14_79992; ({ const Value t181497[] = {c2_79993}; invoke(t181496, NM(166), SITE(119261), t181497, uint32_t(1)); }); });
(void)({ const Value t181498 = P14_79992; ({ const Value t181499[] = {c2_79993, Value(66.0), Value(249.0), listed({listed({Value(0.0), G.SH_3421, Value(0.55)}), listed({Value(0.3), G.SH_3421, Value(0.0)}), listed({Value(0.8), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.35)})})}; invoke(t181498, NM(201), SITE(119262), t181499, uint32_t(4)); }); });
(void)({ const Value t181500 = P14_79992; ({ const Value t181501[] = {c2_79993, Value(0.6), TX(2429), Value(0.6)}; invoke(t181500, NM(168), SITE(119263), t181501, uint32_t(4)); }); });
(void)({ const Value t181502[] = {P14_79992, ({ const Value t181503[] = {Value((-30.0)), Value(272.0), Value(30.0), Value(292.0), Value(5.0)}; call(G.bx_3413, undefined, t181503, uint32_t(5)); }), Value(272.0), Value(292.0), Value(2.0)}; call(G.one5_3456, undefined, t181502, uint32_t(5)); });
(void)({ Value t181504 = listed({Value(166.0), Value(90.0), Value(232.0), Value(84.0), Value(7.0), Value((-1.0)), Value(1.4)}); f4330(P14_79992, t181504, TX(35), made(SHAPE(1930), {Value(202.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t181505 = P14_79992; ({ const Value t181506[] = {({ const Value t181507[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_3415, undefined, t181507, uint32_t(5)); }), Value(130.0), Value(162.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(0.5), TX(1345), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t181505, NM(201), SITE(119264), t181506, uint32_t(4)); }); });
(void)({ const Value t181508 = P14_79992; ({ const Value t181509[] = {({ const Value t181510[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_3415, undefined, t181510, uint32_t(5)); }), Value(0.5), TX(2429), Value(0.6)}; invoke(t181508, NM(168), SITE(119265), t181509, uint32_t(4)); }); });
Value d_79994 = ({ const Value t181511[] = {Value((-54.0)), Value(98.0), Value(54.0), Value(124.0), Value(4.0)}; call(G.bx_3413, undefined, t181511, uint32_t(5)); });
(void)({ const Value t181512[] = {P14_79992, d_79994, Value(98.0), Value(124.0)}; call(G.hole2_3438, undefined, t181512, uint32_t(4)); });
(void)({ const Value t181513[] = {P14_79992, Value(100.0), Value(122.0), Value(4.0), Value(51.0), Value(51.0), TX(2448), Value(0.8), Value(1.8)}; call(G.slats_3437, undefined, t181513, uint32_t(9)); });
(void)({ Value t181515 = ({ const Value t181514[] = {Value(62.0), Value(100.0), Value(88.0), Value(122.0), Value(4.0)}; call(G.bx_3413, undefined, t181514, uint32_t(5)); }); f4310(P14_79992, t181515, Value(100.0), Value(122.0), Value(74.0), Value(111.0), 7.6, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t181516 = P14_79992; ({ const Value t181517[] = {TX(1838), ({ const Value t181518[] = {Value(89.6), Value(100.0), Value(98.0), Value(122.0), Value(2.0)}; call(G.bx_3413, undefined, t181518, uint32_t(5)); })}; invoke(t181516, NM(225), SITE(119266), t181517, uint32_t(2)); }); });
(void)({ const Value t181519[] = {P14_79992, Value(66.0), Value(92.0), TX(2434), Value(104.0), Value(100.0), Value(0.0)}; call(G.bump2_6159, undefined, t181519, uint32_t(7)); });
(void)({ const Value t181520 = P14_79992; ({ const Value t181521[] = {TX(8402), Value(3.6), TX(2434), Value(1.0)}; invoke(t181520, NM(168), SITE(119267), t181521, uint32_t(4)); }); });
for (Walk t181522(listed({Value(24.0)})); t181522.next();) { Value x_79995 = t181522.now();
(void)({ const Value t181523 = P14_79992; ({ const Value t181524[] = {glue({TX(1625), x_79995, TX(8403), x_79995, TX(8404)}), Value(2.4), TX(2434), Value(1.0)}; invoke(t181523, NM(1753), SITE(119268), t181524, uint32_t(4)); }); });
}
(void)({ const Value t181525[] = {P14_79992, Value(78.0), TX(1812)}; call(G.plate4_6160, undefined, t181525, uint32_t(3)); });
(void)({ const Value t181526 = P14_79992; ({ const Value t181527[] = {({ const Value t181528[] = {Value(70.0), Value(74.0), Value(86.0), Value(84.0), Value(2.0)}; call(G.bx_3413, undefined, t181528, uint32_t(5)); }), TX(1578), Value(0.7)}; invoke(t181526, NM(76), SITE(119269), t181527, uint32_t(3)); }); });
return undefined;
}
// function 108732
Value w13502(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80000 = c.fn->held_()[0];   
(void)({ const Value t181590 = P14_80000; ({ const Value t181591[] = {({ const Value t181592[] = {Value((-54.0)), Value(292.0), Value(54.0), Value(314.0), Value(3.0)}; call(G.bx_3413, undefined, t181592, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t181590, NM(166), SITE(119284), t181591, uint32_t(2)); }); });
for (Walk t181593(listed({Value(22.0), Value(70.0)})); t181593.next();) { Value x_80002 = t181593.now();
for (Walk t181594(listed({Value((-1.0)), Value(1.0)})); t181594.next();) { Value k_80003 = t181594.now();
(void)({ const Value t181595 = P14_80000; ({ const Value t181596[] = {({ const Value t181597[] = {Value(((num(k_80003) * num(x_80002)) - 13.0)), Value(232.0), Value(((num(k_80003) * num(x_80002)) + 13.0)), Value(262.0), Value(6.0)}; call(G.bx_3413, undefined, t181597, uint32_t(5)); }), listed({Value(20.0), Value(25.0), Value(29.0)}), Value(0.5)}; invoke(t181595, NM(166), SITE(119285), t181596, uint32_t(3)); }); });
}
}
(void)({ const Value t181598 = P14_80000; ({ const Value t181599[] = {({ const Value t181600[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(146.0), Value(4.0)}; call(G.bx_3413, undefined, t181600, uint32_t(5)); }), TX(1414), Value(0.5)}; invoke(t181598, NM(166), SITE(119286), t181599, uint32_t(3)); }); });
return undefined;
}
// lid 108781
Value w13503(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80004 = c[0]; 
(void)({ const Value t181601 = P14_80004; ({ const Value t181602[] = {({ const Value t181603[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx_3413, undefined, t181603, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t181601, NM(166), SITE(119287), t181602, uint32_t(3)); }); });
(void)({ const Value t181604 = P14_80004; ({ const Value t181605[] = {({ const Value t181606[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx_3413, undefined, t181606, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t181604, NM(166), SITE(119288), t181605, uint32_t(3)); }); });
return undefined;
}
// first 109248
Value w13545(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80085 = c[0]; 
(void)({ const Value t182181 = P14_80085; ({ const Value t182182[] = {({ const Value t182183[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_3415, undefined, t182183, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t182181, NM(166), SITE(119451), t182182, uint32_t(2)); }); });
(void)({ const Value t182184 = P14_80085; ({ const Value t182185[] = {({ const Value t182186[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_3415, undefined, t182186, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t182184, NM(201), SITE(119452), t182185, uint32_t(4)); }); });
for (Walk t182187(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t182187.next();) { Value x_80086 = t182187.now();
{
(void)({ const Value t182188 = P14_80085; ({ const Value t182189[] = {({ const Value t182190[] = {Value((num(x_80086) - 11.0)), Value(301.0), add(x_80086, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3413, undefined, t182190, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t182188, NM(166), SITE(119453), t182189, uint32_t(2)); }); });
(void)({ const Value t182191 = P14_80085; ({ const Value t182192[] = {({ const Value t182193[] = {Value((num(x_80086) - 11.0)), Value(301.0), add(x_80086, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3413, undefined, t182193, uint32_t(5)); }), Value(0.8), TX(2479), Value(0.8)}; invoke(t182191, NM(168), SITE(119454), t182192, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 111117
Value w13688(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80452 = c[0]; 
(void)({ const Value t184095[] = {P14_80452, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_3523, undefined, t184095, uint32_t(4)); });
(void)({ const Value t184096[] = {P14_80452, Value(42.0), Value(124.0)}; call(G.mirrorglass_3524, undefined, t184096, uint32_t(3)); });
(void)({ const Value t184097 = P14_80452; ({ const Value t184098[] = {({ const Value t184099[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_3415, undefined, t184099, uint32_t(5)); }), G.SKY3_3423, Value(0.45)}; invoke(t184097, NM(166), SITE(120045), t184098, uint32_t(3)); }); });
(void)({ const Value t184100 = P14_80452; ({ const Value t184101[] = {({ const Value t184102[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_3415, undefined, t184102, uint32_t(5)); }), Value(0.7), TX(2434), Value(0.7)}; invoke(t184100, NM(168), SITE(120046), t184101, uint32_t(4)); }); });
(void)({ const Value t184103[] = {P14_80452, Value(33.0), Value(18.0)}; call(G.tyre_3514, undefined, t184103, uint32_t(3)); });
(void)({ const Value t184104[] = {P14_80452, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_3515}; call(G.arm_3518, undefined, t184104, uint32_t(5)); });
(void)({ const Value t184105[] = {P14_80452, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_3515}; call(G.leg_3517, undefined, t184105, uint32_t(5)); });
(void)({ const Value t184106[] = {P14_80452, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_3515}; call(G.trunk2_3519, undefined, t184106, uint32_t(6)); });
Value c2_80453 = ({ const Value t184107[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx_3413, undefined, t184107, uint32_t(5)); });
(void)({ const Value t184108 = P14_80452; ({ const Value t184109[] = {c2_80453, TX(2479)}; invoke(t184108, NM(76), SITE(120047), t184109, uint32_t(2)); }); });
(void)({ const Value t184110 = P14_80452; ({ const Value t184111[] = {c2_80453, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.6), TX(1414), Value(0.04)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t184110, NM(1754), SITE(120048), t184111, uint32_t(4)); }); });
(void)({ const Value t184112 = P14_80452; ({ const Value t184113[] = {c2_80453, Value(0.6), TX(1414), Value(0.8)}; invoke(t184112, NM(1753), SITE(120049), t184113, uint32_t(4)); }); });
(void)({ const Value t184114 = P14_80452; ({ const Value t184115[] = {TX(8552), Value(0.7), TX(1414), Value(0.7)}; invoke(t184114, NM(1753), SITE(120050), t184115, uint32_t(4)); }); });
(void)({ const Value t184116 = P14_80452; ({ const Value t184117[] = {({ const Value t184118[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx_3413, undefined, t184118, uint32_t(5)); }), TX(2434)}; invoke(t184116, NM(76), SITE(120051), t184117, uint32_t(2)); }); });
(void)({ const Value t184119 = P14_80452; ({ const Value t184120[] = {({ const Value t184121[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx_3413, undefined, t184121, uint32_t(5)); }), TX(22), Value(0.8)}; invoke(t184119, NM(76), SITE(120052), t184120, uint32_t(3)); }); });
Value t_80454 = ({ const Value t184122[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx_3413, undefined, t184122, uint32_t(5)); });
(void)({ const Value t184123 = P14_80452; ({ const Value t184124[] = {t_80454, TX(2479)}; invoke(t184123, NM(166), SITE(120053), t184124, uint32_t(2)); }); });
(void)({ const Value t184125 = P14_80452; ({ const Value t184126[] = {t_80454, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.04)}), listed({Value(1.0), TX(1557), Value(0.32)})})}; invoke(t184125, NM(201), SITE(120054), t184126, uint32_t(4)); }); });
(void)({ const Value t184127 = P14_80452; ({ const Value t184128[] = {t_80454, Value(0.6), TX(1414), Value(0.8)}; invoke(t184127, NM(168), SITE(120055), t184128, uint32_t(4)); }); });
(void)({ const Value t184129 = P14_80452; ({ const Value t184130[] = {TX(8553), Value(0.8), TX(1414), Value(0.7)}; invoke(t184129, NM(168), SITE(120056), t184130, uint32_t(4)); }); });
(void)({ const Value t184131 = P14_80452; ({ const Value t184132[] = {({ const Value t184133[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx_3413, undefined, t184133, uint32_t(5)); }), TX(2434)}; invoke(t184131, NM(166), SITE(120057), t184132, uint32_t(2)); }); });
(void)({ const Value t184134 = P14_80452; ({ const Value t184135[] = {({ const Value t184136[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx_3413, undefined, t184136, uint32_t(5)); }), TX(22), Value(0.8)}; invoke(t184134, NM(166), SITE(120058), t184135, uint32_t(3)); }); });
Value s2_80455 = ({ const Value t184137[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_3412, undefined, t184137, uint32_t(4)); });
(void)({ const Value t184138 = P14_80452; ({ const Value t184139[] = {s2_80455, TX(1436)}; invoke(t184138, NM(166), SITE(120059), t184139, uint32_t(2)); }); });
(void)({ const Value t184140 = P14_80452; ({ const Value t184141[] = {s2_80455, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_3421, Value(0.4)}), listed({Value(1.0), G.SH_3421, Value(0.0)})})}; invoke(t184140, NM(201), SITE(120060), t184141, uint32_t(4)); }); });
(void)({ const Value t184142 = P14_80452; ({ const Value t184143[] = {TX(23), ({ const Value t184144[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx_3413, undefined, t184144, uint32_t(5)); })}; invoke(t184142, NM(225), SITE(120061), t184143, uint32_t(2)); }); });
(void)({ const Value t184145 = P14_80452; ({ const Value t184146[] = {TX(1838), ({ const Value t184147[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov_3414, undefined, t184147, uint32_t(4)); })}; invoke(t184145, NM(225), SITE(120062), t184146, uint32_t(2)); }); });
(void)({ const Value t184148 = P14_80452; ({ const Value t184149[] = {({ const Value t184150[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3412, undefined, t184150, uint32_t(4)); }), TX(2434)}; invoke(t184148, NM(166), SITE(120063), t184149, uint32_t(2)); }); });
(void)({ const Value t184151 = P14_80452; ({ const Value t184152[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t184151, NM(547), SITE(120064), t184152, uint32_t(4)); }); });
(void)({ const Value t184153 = P14_80452; ({ const Value t184154[] = {({ const Value t184155[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov_3414, undefined, t184155, uint32_t(4)); }), TX(2447)}; invoke(t184153, NM(166), SITE(120065), t184154, uint32_t(2)); }); });
(void)({ const Value t184156 = P14_80452; ({ const Value t184157[] = {({ const Value t184158[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov_3414, undefined, t184158, uint32_t(4)); }), TX(1414)}; invoke(t184156, NM(166), SITE(120066), t184157, uint32_t(2)); }); });
(void)({ const Value t184159[] = {P14_80452, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(1436)}; call(G.lid2_3520, undefined, t184159, uint32_t(5)); });
return undefined;
}
// front 111216
Value w13691(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80463 = c[0]; 
Value sk_80464 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t184270 = P14_80463; ({ const Value t184271[] = {TX(8566), Value(10.4), sk_80464, Value(1.0)}; invoke(t184270, NM(168), SITE(120106), t184271, uint32_t(4)); }); });
(void)({ const Value t184272 = P14_80463; ({ const Value t184273[] = {TX(8567), Value(10.4), sk_80464, Value(1.0)}; invoke(t184272, NM(168), SITE(120107), t184273, uint32_t(4)); }); });
(void)({ const Value t184274 = P14_80463; ({ const Value t184275[] = {({ const Value t184276[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx_3413, undefined, t184276, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t184274, NM(166), SITE(120108), t184275, uint32_t(2)); }); });
(void)({ const Value t184277 = P14_80463; ({ const Value t184278[] = {({ const Value t184279[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3413, undefined, t184279, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t184277, NM(166), SITE(120109), t184278, uint32_t(2)); }); });
(void)({ const Value t184280 = P14_80463; ({ const Value t184281[] = {TX(8568), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t184280, NM(168), SITE(120110), t184281, uint32_t(4)); }); });
(void)({ const Value t184282 = P14_80463; ({ const Value t184283[] = {TX(8569), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t184282, NM(168), SITE(120111), t184283, uint32_t(4)); }); });
(void)({ const Value t184284[] = {P14_80463, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(1436)}; call(G.trunk2_3519, undefined, t184284, uint32_t(6)); });
(void)({ const Value t184285 = P14_80463; ({ const Value t184286[] = {TX(8570), Value(0.6), TX(1414), Value(0.6)}; invoke(t184285, NM(168), SITE(120112), t184286, uint32_t(4)); }); });
(void)({ const Value t184287[] = {P14_80463, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim_3513, undefined, t184287, uint32_t(4)); });
(void)({ const Value t184288 = P14_80463; ({ const Value t184289[] = {TX(8571), Value(2.2), TX(2479), Value(1.0)}; invoke(t184288, NM(1753), SITE(120113), t184289, uint32_t(4)); }); });
(void)({ const Value t184290 = P14_80463; ({ const Value t184291[] = {TX(8572), Value(3.6), TX(2479), Value(1.0)}; invoke(t184290, NM(168), SITE(120114), t184291, uint32_t(4)); }); });
(void)({ const Value t184292 = P14_80463; ({ const Value t184293[] = {TX(8558), Value(2.8), TX(2434), Value(1.0)}; invoke(t184292, NM(168), SITE(120115), t184293, uint32_t(4)); }); });
(void)({ const Value t184294[] = {P14_80463, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(1436), Value(7.6), sk_80464}; call(G.arm_3518, undefined, t184294, uint32_t(7)); });
(void)({ const Value t184295 = P14_80463; ({ const Value t184296[] = {TX(8573), Value(2.4), TX(2434), Value(1.0)}; invoke(t184295, NM(1753), SITE(120116), t184296, uint32_t(4)); }); });
(void)({ const Value t184297 = P14_80463; ({ const Value t184298[] = {({ const Value t184299[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov_3414, undefined, t184299, uint32_t(3)); }), TX(1414)}; invoke(t184297, NM(166), SITE(120117), t184298, uint32_t(2)); }); });
(void)({ const Value t184300 = P14_80463; ({ const Value t184301[] = {({ const Value t184302[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov_3414, undefined, t184302, uint32_t(3)); }), TX(1578)}; invoke(t184300, NM(166), SITE(120118), t184301, uint32_t(2)); }); });
if (truthy(get(get(P14_80463, NM(94), SITE(120119)), NM(190), SITE(120120)))) {
(void)({ const Value t184303 = P14_80463; ({ const Value t184304[] = {({ const Value t184305[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov_3414, undefined, t184305, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t184303, NM(166), SITE(120121), t184304, uint32_t(2)); }); });
}
(void)({ const Value t184306 = P14_80463; ({ const Value t184307[] = {({ const Value t184308[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx_3413, undefined, t184308, uint32_t(5)); }), sk_80464}; invoke(t184306, NM(166), SITE(120122), t184307, uint32_t(2)); }); });
(void)({ const Value t184309 = P14_80463; ({ const Value t184310[] = {({ const Value t184311[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov_3414, undefined, t184311, uint32_t(4)); }), sk_80464}; invoke(t184309, NM(166), SITE(120123), t184310, uint32_t(2)); }); });
(void)({ const Value t184312 = P14_80463; ({ const Value t184313[] = {({ const Value t184314[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx_3413, undefined, t184314, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t184312, NM(166), SITE(120124), t184313, uint32_t(2)); }); });
(void)f4357(P14_80463, 157.0, 1.0);
return undefined;
}
// lid 112068
Value w13755(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80616 = c[0]; 
(void)({ const Value t185248 = P14_80616; ({ const Value t185249[] = {({ const Value t185250[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3413, undefined, t185250, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t185248, NM(166), SITE(120418), t185249, uint32_t(3)); }); });
return undefined;
}
// bonnet 113263
Value w13822(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80898 = c[0]; 
Value d_80899 = ({ const Value t187427[] = {TX(9078)}; call(G.s_3542, undefined, t187427, uint32_t(1)); });
(void)({ const Value t187428 = P14_80898; ({ const Value t187429[] = {d_80899}; invoke(t187428, NM(166), SITE(121141), t187429, uint32_t(1)); }); });
(void)({ const Value t187430 = P14_80898; ({ const Value t187431[] = {d_80899, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t187430, NM(201), SITE(121142), t187431, uint32_t(4)); }); });
return undefined;
}
// paint2 114586
Value w13879(const Call& c) { (void)c;     Value P14_81301 = c[0]; Value d_81302 = c[1]; Value w_81303 = c[2]; Value y02_81304 = c[3]; Value y12_81305 = c[4]; Value belt2_81306 = c[5]; 
(void)({ const Value t190098 = P14_81301; ({ const Value t190099[] = {d_81302}; invoke(t190098, NM(166), SITE(122069), t190099, uint32_t(1)); }); });
(void)({ const Value t190100 = P14_81301; ({ const Value t190101[] = {d_81302, y02_81304, y12_81305, listed({listed({Value(0.0), TX(1748), Value(0.75)}), listed({Value(0.22), TX(1748), Value(0.25)}), listed({Value((({ double t190102 = (num(belt2_81306) - num(y02_81304)); (t190102 / (num(y12_81305) - num(y02_81304))); }) * 0.8)), TX(1436), Value(0.0)}), listed({Value(({ double t190103 = (num(belt2_81306) - num(y02_81304)); (t190103 / (num(y12_81305) - num(y02_81304))); })), TX(1345), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t190104 = (num(belt2_81306) - num(y02_81304)); (t190104 / (num(y12_81305) - num(y02_81304))); }) + 0.12))), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t190100, NM(201), SITE(122070), t190101, uint32_t(4)); }); });
(void)({ const Value t190105 = P14_81301; ({ const Value t190106[] = {d_81302, Value(((-num(w_81303)) / 2.0)), Value((num(w_81303) / 2.0)), listed({listed({Value(0.0), TX(1748), Value(0.62)}), listed({Value(0.1), TX(1748), Value(0.16)}), listed({Value(0.2), TX(1748), Value(0.0)}), listed({Value(0.8), TX(1748), Value(0.0)}), listed({Value(0.9), TX(1748), Value(0.16)}), listed({Value(1.0), TX(1748), Value(0.62)})})}; invoke(t190105, NM(1752), SITE(122071), t190106, uint32_t(4)); }); });
return undefined;
}
// rear 115507
Value w13921(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81549 = c[0]; 
(void)({ const Value t192003 = P14_81549; ({ const Value t192004[] = {({ const Value t192005[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box6_3572, undefined, t192005, uint32_t(4)); }), TX(1414)}; invoke(t192003, NM(166), SITE(122718), t192004, uint32_t(2)); }); });
(void)({ const Value t192006 = P14_81549; ({ const Value t192007[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t192006, NM(518), SITE(122719), t192007, uint32_t(3)); }); });
(void)({ const Value t192008 = P14_81549; ({ const Value t192009[] = {({ const Value t192010[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box6_3572, undefined, t192010, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t192008, NM(201), SITE(122720), t192009, uint32_t(4)); }); });
(void)({ const Value t192011[] = {P14_81549, ({ const Value t192012[] = {G.E58r_3604}; call(G.half2_3567, undefined, t192012, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint2_3574, undefined, t192011, uint32_t(6)); });
(void)({ const Value t192013 = P14_81549; ({ const Value t192014[] = {({ const Value t192015[] = {TX(9897)}; call(G.run4_3570, undefined, t192015, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.65)}; invoke(t192013, NM(1753), SITE(122721), t192014, uint32_t(4)); }); });
(void)({ const Value t192016 = P14_81549; ({ const Value t192017[] = {({ const Value t192018[] = {TX(9898)}; call(G.shut_3569, undefined, t192018, uint32_t(1)); }), TX(1414), Value(0.5)}; invoke(t192016, NM(76), SITE(122722), t192017, uint32_t(3)); }); });
(void)({ const Value t192019[] = {P14_81549, ({ const Value t192020[] = {TX(9899)}; call(G.half2_3567, undefined, t192020, uint32_t(1)); }), ({ const Value t192021[] = {TX(9900)}; call(G.half2_3567, undefined, t192021, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane5_3576, undefined, t192019, uint32_t(5)); });
(void)({ const Value t192022 = P14_81549; ({ const Value t192023[] = {({ const Value t192024[] = {TX(9901)}; call(G.half2_3567, undefined, t192024, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t192022, NM(166), SITE(122723), t192023, uint32_t(2)); }); });
(void)({ const Value t192025 = P14_81549; ({ const Value t192026[] = {({ const Value t192027[] = {TX(9902)}; call(G.arch2_3568, undefined, t192027, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t192025, NM(168), SITE(122724), t192026, uint32_t(4)); }); });
(void)({ const Value t192028 = P14_81549; ({ const Value t192029[] = {({ const Value t192030[] = {TX(9903)}; call(G.shut_3569, undefined, t192030, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t192028, NM(76), SITE(122725), t192029, uint32_t(3)); }); });
(void)({ const Value t192031 = P14_81549; ({ const Value t192032[] = {({ const Value t192033[] = {TX(9904)}; call(G.shut_3569, undefined, t192033, uint32_t(1)); }), TX(1414)}; invoke(t192031, NM(166), SITE(122726), t192032, uint32_t(2)); }); });
(void)({ const Value t192034 = P14_81549; ({ const Value t192035[] = {({ const Value t192036[] = {TX(9905)}; call(G.shut_3569, undefined, t192036, uint32_t(1)); }), TX(1414)}; invoke(t192034, NM(76), SITE(122727), t192035, uint32_t(2)); }); });
(void)({ const Value t192037 = P14_81549; ({ const Value t192038[] = {({ const Value t192039[] = {TX(9906)}; call(G.half2_3567, undefined, t192039, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t192037, NM(201), SITE(122728), t192038, uint32_t(4)); }); });
for (Walk t192040(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t192040.next();) { Value y_81550 = t192040.now();
(void)({ const Value t192041 = P14_81549; ({ const Value t192042[] = {glue({TX(9907), y_81550, TX(9908)}), Value(0.4), TX(1414), Value(0.75)}; invoke(t192041, NM(168), SITE(122729), t192042, uint32_t(4)); }); });
}
(void)({ const Value t192043 = P14_81549; ({ const Value t192044[] = {({ const Value t192045[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_3571, undefined, t192045, uint32_t(3)); }), TX(1414)}; invoke(t192043, NM(166), SITE(122730), t192044, uint32_t(2)); }); });
(void)({ const Value t192046 = P14_81549; ({ const Value t192047[] = {({ const Value t192048[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_3571, undefined, t192048, uint32_t(3)); }), Value(0.35), TX(2448), Value(0.6)}; invoke(t192046, NM(168), SITE(122731), t192047, uint32_t(4)); }); });
(void)({ const Value t192049 = P14_81549; ({ const Value t192050[] = {TX(1838), ({ const Value t192051[] = {TX(9909)}; call(G.shut_3569, undefined, t192051, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t192049, NM(225), SITE(122732), t192050, uint32_t(3)); }); });
(void)({ const Value t192052 = P14_81549; ({ const Value t192053[] = {TX(23), ({ const Value t192054[] = {TX(9910)}; call(G.shut_3569, undefined, t192054, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t192052, NM(225), SITE(122733), t192053, uint32_t(3)); }); });
(void)({ const Value t192055 = P14_81549; ({ const Value t192056[] = {TX(2459), ({ const Value t192057[] = {TX(9911)}; call(G.shut_3569, undefined, t192057, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t192055, NM(225), SITE(122734), t192056, uint32_t(3)); }); });
(void)({ const Value t192058 = P14_81549; ({ const Value t192059[] = {({ const Value t192060[] = {TX(9912)}; call(G.shut_3569, undefined, t192060, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t192058, NM(76), SITE(122735), t192059, uint32_t(2)); }); });
for (Walk t192061(listed({Value(57.2), Value(62.6), Value(65.0)})); t192061.next();) { Value y_81551 = t192061.now();
(void)({ const Value t192062 = P14_81549; ({ const Value t192063[] = {glue({TX(9913), y_81551, TX(9914)}), Value(0.25), TX(1414), Value(0.4)}; invoke(t192062, NM(1753), SITE(122736), t192063, uint32_t(4)); }); });
}
(void)({ const Value t192064 = P14_81549; ({ const Value t192065[] = {({ const Value t192066[] = {TX(9915)}; call(G.shut_3569, undefined, t192066, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t192064, NM(1754), SITE(122737), t192065, uint32_t(4)); }); });
(void)({ const Value t192067 = P14_81549; ({ const Value t192068[] = {({ const Value t192069[] = {TX(9916)}; call(G.shut_3569, undefined, t192069, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t192067, NM(76), SITE(122738), t192068, uint32_t(2)); }); });
(void)({ const Value t192070 = P14_81549; ({ const Value t192071[] = {({ const Value t192072[] = {TX(9917)}; call(G.half2_3567, undefined, t192072, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t192070, NM(201), SITE(122739), t192071, uint32_t(4)); }); });
(void)({ const Value t192073 = P14_81549; ({ const Value t192074[] = {({ const Value t192075[] = {TX(9918)}; call(G.arch2_3568, undefined, t192075, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t192073, NM(168), SITE(122740), t192074, uint32_t(4)); }); });
(void)({ const Value t192076 = P14_81549; ({ const Value t192077[] = {({ const Value t192078[] = {TX(9919)}; call(G.arch2_3568, undefined, t192078, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t192076, NM(168), SITE(122741), t192077, uint32_t(4)); }); });
(void)({ const Value t192079 = P14_81549; ({ const Value t192080[] = {({ const Value t192081[] = {TX(9920)}; call(G.arch2_3568, undefined, t192081, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t192079, NM(168), SITE(122742), t192080, uint32_t(4)); }); });
(void)({ const Value t192082 = P14_81549; ({ const Value t192083[] = {({ const Value t192084[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box6_3572, undefined, t192084, uint32_t(5)); }), TX(1414), Value(0.7)}; invoke(t192082, NM(76), SITE(122743), t192083, uint32_t(3)); }); });
(void)({ const Value t192085 = P14_81549; ({ const Value t192086[] = {({ const Value t192087[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box6_3572, undefined, t192087, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t192085, NM(76), SITE(122744), t192086, uint32_t(2)); }); });
(void)({ const Value t192088 = P14_81549; ({ const Value t192089[] = {({ const Value t192090[] = {TX(9921)}; call(G.half2_3567, undefined, t192090, uint32_t(1)); }), TX(1414), Value(0.45)}; invoke(t192088, NM(166), SITE(122745), t192089, uint32_t(3)); }); });
(void)({ const Value t192091 = P14_81549; ({ const Value t192092[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t192091, NM(547), SITE(122746), t192092, uint32_t(4)); }); });
(void)({ const Value t192093 = P14_81549; ({ const Value t192094[] = {({ const Value t192095[] = {TX(9922)}; call(G.arch2_3568, undefined, t192095, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.35)}; invoke(t192093, NM(168), SITE(122747), t192094, uint32_t(4)); }); });
(void)({ const Value t192096 = P14_81549; ({ const Value t192097[] = {({ const Value t192098[] = {TX(9923)}; call(G.shut_3569, undefined, t192098, uint32_t(1)); }), TX(1414)}; invoke(t192096, NM(166), SITE(122748), t192097, uint32_t(2)); }); });
(void)({ const Value t192099 = P14_81549; ({ const Value t192100[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t192099, NM(720), SITE(122749), t192100, uint32_t(5)); }); });
(void)({ const Value t192101 = P14_81549; ({ const Value t192102[] = {({ const Value t192103[] = {TX(9924)}; call(G.run4_3570, undefined, t192103, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t192101, NM(1753), SITE(122750), t192102, uint32_t(4)); }); });
return undefined;
}
// front 115978
Value w13940(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81612 = c[0]; 
(void)({ const Value t193035 = P14_81612; ({ const Value t193036[] = {({ const Value t193037[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box6_3572, undefined, t193037, uint32_t(4)); }), TX(1414)}; invoke(t193035, NM(166), SITE(123054), t193036, uint32_t(2)); }); });
(void)({ const Value t193038 = P14_81612; ({ const Value t193039[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t193038, NM(518), SITE(123055), t193039, uint32_t(3)); }); });
Value b_81613 = ({ const Value t193040[] = {TX(10125)}; call(G.half2_3567, undefined, t193040, uint32_t(1)); });
(void)({ const Value t193041[] = {P14_81612, b_81613, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint2_3574, undefined, t193041, uint32_t(6)); });
(void)({ const Value t193042 = P14_81612; ({ const Value t193043[] = {({ const Value t193044[] = {TX(10126)}; call(G.half2_3567, undefined, t193044, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.25), TX(1345), Value(0.08)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t193042, NM(201), SITE(123056), t193043, uint32_t(4)); }); });
(void)({ const Value t193045 = P14_81612; ({ const Value t193046[] = {({ const Value t193047[] = {TX(10127)}; call(G.arch2_3568, undefined, t193047, uint32_t(1)); }), Value(0.7), TX(1413), Value(0.55)}; invoke(t193045, NM(168), SITE(123057), t193046, uint32_t(4)); }); });
(void)({ const Value t193048[] = {P14_81612, ({ const Value t193049[] = {TX(10128)}; call(G.half2_3567, undefined, t193049, uint32_t(1)); }), ({ const Value t193050[] = {TX(10129)}; call(G.half2_3567, undefined, t193050, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane5_3576, undefined, t193048, uint32_t(5)); });
(void)({ const Value t193051 = P14_81612; ({ const Value t193052[] = {({ const Value t193053[] = {TX(10130)}; call(G.shut_3569, undefined, t193053, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t193051, NM(76), SITE(123058), t193052, uint32_t(3)); }); });
(void)({ const Value t193054 = P14_81612; ({ const Value t193055[] = {({ const Value t193056[] = {Value((-7.4)), Value(119.6), Value(14.8), Value(6.0), Value(1.6)}; call(G.box6_3572, undefined, t193056, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t193054, NM(166), SITE(123059), t193055, uint32_t(3)); }); });
(void)({ const Value t193057 = P14_81612; ({ const Value t193058[] = {({ const Value t193059[] = {TX(10131)}; call(G.shut_3569, undefined, t193059, uint32_t(1)); }), Value(1.1), TX(1414), Value(0.8)}; invoke(t193057, NM(168), SITE(123060), t193058, uint32_t(4)); }); });
(void)({ const Value t193060 = P14_81612; ({ const Value t193061[] = {({ const Value t193062[] = {TX(10132)}; call(G.run4_3570, undefined, t193062, uint32_t(1)); }), Value(0.9), TX(1414), Value(0.9)}; invoke(t193060, NM(168), SITE(123061), t193061, uint32_t(4)); }); });
(void)({ const Value t193063 = P14_81612; ({ const Value t193064[] = {({ const Value t193065[] = {TX(10133)}; call(G.run4_3570, undefined, t193065, uint32_t(1)); }), Value(0.9), TX(1414), Value(0.9)}; invoke(t193063, NM(168), SITE(123062), t193064, uint32_t(4)); }); });
(void)({ const Value t193066 = P14_81612; ({ const Value t193067[] = {({ const Value t193068[] = {TX(10134)}; call(G.half2_3567, undefined, t193068, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(1345), Value(0.12)}), listed({Value(0.5), TX(1345), Value(0.16)}), listed({Value(1.0), TX(1345), Value(0.46)})})}; invoke(t193066, NM(201), SITE(123063), t193067, uint32_t(4)); }); });
(void)({ const Value t193069 = P14_81612; ({ const Value t193070[] = {({ const Value t193071[] = {TX(10135)}; call(G.arch2_3568, undefined, t193071, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t193069, NM(168), SITE(123064), t193070, uint32_t(4)); }); });
(void)({ const Value t193072 = P14_81612; ({ const Value t193073[] = {({ const Value t193074[] = {TX(10136)}; call(G.run4_3570, undefined, t193074, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.6)}; invoke(t193072, NM(1753), SITE(123065), t193073, uint32_t(4)); }); });
(void)({ const Value t193075 = P14_81612; ({ const Value t193076[] = {({ const Value t193077[] = {TX(10137)}; call(G.arch2_3568, undefined, t193077, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t193075, NM(168), SITE(123066), t193076, uint32_t(4)); }); });
(void)({ const Value t193078 = P14_81612; ({ const Value t193079[] = {({ const Value t193080[] = {TX(10138)}; call(G.shut_3569, undefined, t193080, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t193078, NM(1754), SITE(123067), t193079, uint32_t(4)); }); });
(void)({ const Value t193081 = P14_81612; ({ const Value t193082[] = {({ const Value t193083[] = {TX(10139)}; call(G.half2_3567, undefined, t193083, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.06)})})}; invoke(t193081, NM(201), SITE(123068), t193082, uint32_t(4)); }); });
(void)({ const Value t193084 = P14_81612; ({ const Value t193085[] = {({ const Value t193086[] = {TX(10139)}; call(G.half2_3567, undefined, t193086, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.45)}; invoke(t193084, NM(168), SITE(123069), t193085, uint32_t(4)); }); });
(void)({ const Value t193087 = P14_81612; ({ const Value t193088[] = {({ const Value t193089[] = {TX(10140)}; call(G.half2_3567, undefined, t193089, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t193087, NM(201), SITE(123070), t193088, uint32_t(4)); }); });
(void)({ const Value t193090 = P14_81612; ({ const Value t193091[] = {({ const Value t193092[] = {TX(10141)}; call(G.half2_3567, undefined, t193092, uint32_t(1)); }), TX(1414)}; invoke(t193090, NM(166), SITE(123071), t193091, uint32_t(2)); }); });
{ double y_81615 = 50.6;
for (; (y_81615 < 64.0); (void)(y_81615 = (y_81615 + 2.3))) {
(void)({ const Value t193094 = P14_81612; ({ const Value t193095[] = {glue({TX(1625), ({ const Value t193096[] = {Value(((-45.6) + ((y_81615 - 50.0) * 0.2)))}; call(G.R_3563, undefined, t193096, uint32_t(1)); }), TX(25), ({ const Value t193097[] = {Value(y_81615)}; call(G.R_3563, undefined, t193097, uint32_t(1)); }), TX(8728), ({ const Value t193098[] = {Value((45.6 - ((y_81615 - 50.0) * 0.2)))}; call(G.R_3563, undefined, t193098, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t193094, NM(168), SITE(123072), t193095, uint32_t(4)); }); });
} }
{ double x_81616 = 5.6;
for (; (x_81616 < 44.0); (void)(x_81616 = (x_81616 + 5.6))) {
(void)({ const Value t193100 = P14_81612; ({ const Value t193101[] = {glue({TX(1625), ({ const Value t193102[] = {Value(x_81616)}; call(G.R_3563, undefined, t193102, uint32_t(1)); }), TX(10142), ({ const Value t193103[] = {Value((x_81616 * 0.97))}; call(G.R_3563, undefined, t193103, uint32_t(1)); }), TX(10143)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t193100, NM(1753), SITE(123073), t193101, uint32_t(4)); }); });
} }
(void)({ const Value t193104 = P14_81612; ({ const Value t193105[] = {({ const Value t193106[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov2_3571, undefined, t193106, uint32_t(3)); }), TX(1345), Value(0.3)}; invoke(t193104, NM(76), SITE(123074), t193105, uint32_t(3)); }); });
(void)({ const Value t193107 = P14_81612; ({ const Value t193108[] = {({ const Value t193109[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov2_3571, undefined, t193109, uint32_t(3)); }), Value(0.4), TX(2429), Value(0.55)}; invoke(t193107, NM(1753), SITE(123075), t193108, uint32_t(4)); }); });
(void)({ const Value t193110 = P14_81612; ({ const Value t193111[] = {({ const Value t193112[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_3571, undefined, t193112, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(1413)})})}; invoke(t193110, NM(1754), SITE(123076), t193111, uint32_t(4)); }); });
(void)({ const Value t193113 = P14_81612; ({ const Value t193114[] = {({ const Value t193115[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_3571, undefined, t193115, uint32_t(3)); }), Value(0.35), TX(1414), Value(0.5)}; invoke(t193113, NM(1753), SITE(123077), t193114, uint32_t(4)); }); });
(void)({ const Value t193116 = P14_81612; ({ const Value t193117[] = {TX(173), ({ const Value t193118[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_3571, undefined, t193118, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t193116, NM(225), SITE(123078), t193117, uint32_t(3)); }); });
(void)({ const Value t193119 = P14_81612; ({ const Value t193120[] = {({ const Value t193121[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_3571, undefined, t193121, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1414), Value(0.26)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t193119, NM(1754), SITE(123079), t193120, uint32_t(4)); }); });
for (Walk t193122(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t193122.next();) { Value x_81617 = t193122.now();
(void)({ const Value t193123 = P14_81612; ({ const Value t193124[] = {glue({TX(1625), x_81617, TX(25), ({ const Value t193125[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_81617) - 60.0), 2.0)))))}; call(G.R_3563, undefined, t193125, uint32_t(1)); }), TX(9068), ({ const Value t193126[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_81617) - 60.0), 2.0)))))}; call(G.R_3563, undefined, t193126, uint32_t(1)); })}), Value(0.22), TX(2434), Value(0.4)}; invoke(t193123, NM(1753), SITE(123080), t193124, uint32_t(4)); }); });
}
(void)({ const Value t193127 = P14_81612; ({ const Value t193128[] = {({ const Value t193129[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box6_3572, undefined, t193129, uint32_t(5)); }), TX(1414), Value(0.85)}; invoke(t193127, NM(76), SITE(123081), t193128, uint32_t(3)); }); });
(void)({ const Value t193130 = P14_81612; ({ const Value t193131[] = {TX(1838), ({ const Value t193132[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box6_3572, undefined, t193132, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t193130, NM(225), SITE(123082), t193131, uint32_t(3)); }); });
Value u_81614 = ({ const Value t193133[] = {TX(10122)}; call(G.half2_3567, undefined, t193133, uint32_t(1)); });
(void)({ const Value t193134 = P14_81612; ({ const Value t193135[] = {u_81614, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1414)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t193134, NM(201), SITE(123083), t193135, uint32_t(4)); }); });
(void)({ const Value t193136 = P14_81612; ({ const Value t193137[] = {u_81614, Value(0.4), TX(1414), Value(0.7)}; invoke(t193136, NM(168), SITE(123084), t193137, uint32_t(4)); }); });
(void)({ const Value t193138 = P14_81612; ({ const Value t193139[] = {({ const Value t193140[] = {TX(10123)}; call(G.arch2_3568, undefined, t193140, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.6)}; invoke(t193138, NM(168), SITE(123085), t193139, uint32_t(4)); }); });
(void)({ const Value t193141 = P14_81612; ({ const Value t193142[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t193141, NM(547), SITE(123086), t193142, uint32_t(4)); }); });
(void)({ const Value t193143 = P14_81612; ({ const Value t193144[] = {({ const Value t193145[] = {TX(10144)}; call(G.run4_3570, undefined, t193145, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.65)}; invoke(t193143, NM(1753), SITE(123087), t193144, uint32_t(4)); }); });
return undefined;
}
// bonnet 116877
Value w13969(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81773 = c[0]; 
Value f3_81774 = ({ const Value t194779[] = {TX(10421)}; call(G.half2_3567, undefined, t194779, uint32_t(1)); });
(void)({ const Value t194780 = P14_81773; ({ const Value t194781[] = {f3_81774, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t194780, NM(166), SITE(123632), t194781, uint32_t(2)); }); });
(void)({ const Value t194782 = P14_81773; ({ const Value t194783[] = {f3_81774, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t194782, NM(201), SITE(123633), t194783, uint32_t(4)); }); });
(void)({ const Value t194784 = P14_81773; ({ const Value t194785[] = {({ const Value t194786[] = {TX(10422)}; call(G.arch2_3568, undefined, t194786, uint32_t(1)); }), Value(1.0), TX(1436), Value(1.0)}; invoke(t194784, NM(168), SITE(123634), t194785, uint32_t(4)); }); });
(void)({ const Value t194787 = P14_81773; ({ const Value t194788[] = {({ const Value t194789[] = {TX(10423)}; call(G.arch2_3568, undefined, t194789, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t194787, NM(168), SITE(123635), t194788, uint32_t(4)); }); });
return undefined;
}
// function 116955
Value w13976(const Call& c) { (void)c;   const Value p_81798 = c.fn->held_()[0]; const Value j_81805 = c.fn->held_()[1];  Value a2_81806 = c[0]; Value v_81807 = c[1]; Value m3_81808 = c[2]; 
return add(a2_81806, Value((num(v_81807) * num(element(p_81798, add(Value((num(m3_81808) * 2.0)), j_81805))))));
}
// function 117835
Value w14016(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_82014 = c.fn->held_()[0]; const double c2_82016 = num(c.fn->held_()[1]); const double s2_82017 = num(c.fn->held_()[2]);  const Value t196345 = listOf(c[0]); Value r_82022 = element(t196345, 0.0); Value q2_82023 = element(t196345, 1.0); 
return ({ const Value t196346 = P14_82014; ({ const Value t196347[] = {({ Arr* t196348 = array(2); spread(t196348, ({ const Value t196351 = ({ const Value t196349 = f14015(r_82022, 0.0, c2_82016, s2_82017); ({ const Value t196350[] = {TX(25)}; invoke(t196349, NM(45), SITE(124255), t196350, uint32_t(1)); }); }); ({ const Value t196352[] = {global(NM(1024), SITE(124256))}; invoke(t196351, NM(41), SITE(124257), t196352, uint32_t(1)); }); })); t196348->push(q2_82023); const Value t196348r = call(G.ell_3620, undefined, t196348->a, uint32_t(t196348->n)); keep(t196348); t196348r; }), TX(1414)}; invoke(t196346, NM(166), SITE(124258), t196347, uint32_t(2)); }); });
}
// draw 120245
Value w14120(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82633 = c[0]; 
Value s2_82634 = TX(11594);
(void)({ const Value t200526 = P14_82633; ({ const Value t200527[] = {s2_82634, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t200526, NM(76), SITE(125894), t200527, uint32_t(2)); }); });
(void)({ const Value t200528 = P14_82633; ({ const Value t200529[] = {s2_82634, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t200528, NM(1754), SITE(125895), t200529, uint32_t(4)); }); });
(void)({ const Value t200530 = P14_82633; ({ const Value t200531[] = {s2_82634, Value(0.35), TX(1414), Value(0.8)}; invoke(t200530, NM(1753), SITE(125896), t200531, uint32_t(4)); }); });
for (Walk t200532(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t200532.next();) { Value y_82637 = t200532.now();
(void)({ const Value t200533 = P14_82633; ({ const Value t200534[] = {({ const Value t200535[] = {Value(11.0), y_82637, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_3652, undefined, t200535, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t200533, NM(166), SITE(125897), t200534, uint32_t(2)); }); });
}
Value l_82635 = TX(11595);
(void)({ const Value t200536 = P14_82633; ({ const Value t200537[] = {l_82635, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t200536, NM(166), SITE(125898), t200537, uint32_t(2)); }); });
(void)({ const Value t200538 = P14_82633; ({ const Value t200539[] = {l_82635, Value(0.4), TX(1414), Value(0.8)}; invoke(t200538, NM(168), SITE(125899), t200539, uint32_t(4)); }); });
(void)({ const Value t200540[] = {P14_82633, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim3_3663, undefined, t200540, uint32_t(5)); });
Value b_82636 = TX(11596);
(void)({ const Value t200541 = P14_82633; ({ const Value t200542[] = {b_82636, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t200541, NM(166), SITE(125900), t200542, uint32_t(2)); }); });
(void)({ const Value t200543 = P14_82633; ({ const Value t200544[] = {b_82636, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t200543, NM(201), SITE(125901), t200544, uint32_t(4)); }); });
(void)({ const Value t200545 = P14_82633; ({ const Value t200546[] = {b_82636, Value(0.45), TX(1414), Value(0.85)}; invoke(t200545, NM(168), SITE(125902), t200546, uint32_t(4)); }); });
(void)({ const Value t200547 = P14_82633; ({ const Value t200548[] = {({ const Value t200549[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_3653, undefined, t200549, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t200547, NM(168), SITE(125903), t200548, uint32_t(4)); }); });
return undefined;
}
// scales 120311
Value w14127(const Call& c) { (void)c;     Value P14_82679 = c[0]; Value d_82680 = c[1]; Value x02_82681 = c[2]; Value x12_82682 = c[3]; Value y02_82683 = c[4]; Value y12_82684 = c[5]; Value w_82685 = c[6]; Value h4_82686 = c[7]; Value col_82687 = c[8]; Value t200594 = c[9]; if (t200594.undef()) t200594 = Value(0.8); Value a2_82688 = t200594; 
Value c2_82689 = get(P14_82679, NM(110), SITE(125919));
(void)({ const Value t200595 = c2_82689; invoke(t200595, NM(54), SITE(125920), nullptr, uint32_t(0)); });
(void)({ const Value t200596 = c2_82689; ({ const Value t200597[] = {({ const Value t200598[] = {d_82680}; construct(global(NM(348), SITE(125921)), t200598, uint32_t(1)); })}; invoke(t200596, NM(262), SITE(125922), t200597, uint32_t(1)); }); });
{ Value y_82690 = y02_82683; double i_82691 = 0.0;
for (; less(y_82690, y12_82684, 0); (void)(y_82690 = add(y_82690, h4_82686)), (i_82691 = (i_82691 + 1.0))) {
{ Value x_82692 = Value((num(x02_82681) - ((Jmod(i_82691, 2.0) * num(w_82685)) / 2.0)));
for (; less(x_82692, x12_82682, 0); (void)(x_82692 = add(x_82692, w_82685))) {
(void)({ const Value t200601 = P14_82679; ({ const Value t200602[] = {glue({TX(1625), x_82692, TX(25), ({ Value t200603 = y_82690; add(t200603, Value((num(h4_82686) * 0.5))); }), TX(8303), ({ Value t200604 = x_82692; add(t200604, Value((num(w_82685) * 0.5))); }), TX(25), Value(({ Value t200605 = y_82690; (num(t200605) - (num(h4_82686) * 0.55)); })), TX(190), add(x_82692, w_82685), TX(25), ({ Value t200606 = y_82690; add(t200606, Value((num(h4_82686) * 0.5))); })}), Value(0.55), col_82687, a2_82688}; invoke(t200601, NM(168), SITE(125923), t200602, uint32_t(4)); }); });
} }
} }
(void)({ const Value t200607 = c2_82689; invoke(t200607, NM(61), SITE(125924), nullptr, uint32_t(0)); });
return undefined;
}
// draw 122231
Value w14188(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83185 = c[0]; 
Value c2_83186 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_83187 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t204053[] = {P14_83185, Value(4.0), Value(25.0)}; call(G.stalks_3581, undefined, t204053, uint32_t(3)); });
for (Walk t204054(listed({Value((-1.0)), Value(1.0)})); t204054.next();) { Value k_83189 = t204054.now();
{
(void)({ const Value t204055[] = {P14_83185, listed({listed({Value((num(k_83189) * 4.0)), Value(0.4)}), listed({Value((num(k_83189) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_83186}; call(G.spoke2_3579, undefined, t204055, uint32_t(5)); });
(void)({ const Value t204056[] = {P14_83185, listed({listed({Value((num(k_83189) * 3.0)), Value((-3.0))}), listed({Value((num(k_83189) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_83186}; call(G.spoke2_3579, undefined, t204056, uint32_t(5)); });
(void)({ const Value t204057 = P14_83185; ({ const Value t204058[] = {glue({TX(1625), Value((num(k_83189) * 7.0)), TX(12290), Value((num(k_83189) * 17.0)), TX(12291)}), Value(0.8), e_83187, Value(0.9)}; invoke(t204057, NM(168), SITE(127237), t204058, uint32_t(4)); }); });
(void)({ const Value t204059 = P14_83185; ({ const Value t204060[] = {glue({TX(1625), Value((num(k_83189) * 5.6)), TX(12292), Value((num(k_83189) * 10.4)), TX(12293)}), Value(0.8), e_83187, Value(0.9)}; invoke(t204059, NM(168), SITE(127238), t204060, uint32_t(4)); }); });
}
}
(void)({ const Value t204061[] = {P14_83185, Value(19.4), Value(2.5), c2_83186}; call(G.rim2_3578, undefined, t204061, uint32_t(4)); });
Value h4_83188 = ({ const Value t204062[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov2_3571, undefined, t204062, uint32_t(3)); });
(void)({ const Value t204063 = P14_83185; ({ const Value t204064[] = {h4_83188, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t204063, NM(201), SITE(127239), t204064, uint32_t(4)); }); });
(void)({ const Value t204065 = P14_83185; ({ const Value t204066[] = {h4_83188, Value(0.4), TX(1414), Value(0.8)}; invoke(t204065, NM(168), SITE(127240), t204066, uint32_t(4)); }); });
(void)({ const Value t204067 = P14_83185; ({ const Value t204068[] = {({ const Value t204069[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov2_3571, undefined, t204069, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t204067, NM(168), SITE(127241), t204068, uint32_t(4)); }); });
return undefined;
}
// draw 123955
Value w14272(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83710 = c[0]; Value L2_83711 = c[1]; Value X_83712 = c[2]; 
const Value t207412 = listOf(({ const Value t207411[] = {P14_83710, L2_83711, X_83712, made(SHAPE(1966), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain9_3743, undefined, t207411, uint32_t(4)); })); Value x_83713 = element(t207412, 0.0); Value y_83714 = element(t207412, 1.0);
(void)({ const Value t207413[] = {P14_83710, ({ const Value t207414[] = {Value((num(x_83713) * 0.6)), Value(0.0), Value((num(x_83713) * 0.36)), Value((num(y_83714) - 3.0))}; call(G.two5_3740, undefined, t207414, uint32_t(4)); }), Value(0.24)}; call(G.fold_3734, undefined, t207413, uint32_t(3)); });
return undefined;
}
// function 124394
Value w14329(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value t_83983 = c.fn->held_()[0]; const double w_83985 = num(c.fn->held_()[1]); const Value c2_83984 = c.fn->held_()[2]; const double y_83987 = num(c.fn->held_()[3]); const double h4_83986 = num(c.fn->held_()[4]);  Value k_83988 = c[0]; Value n3_83989 = c[1]; 
double x_83990 = ({ double t208094 = std::ceil((num(get(t_83983, NM(575), SITE(128464))) * 0.06)); (t208094 + (num(n3_83989) * w_83985)); });
if (truthy(element(G.TONES_3755, k_83988))) {
{
(void)({ const Value t208095 = element(G.TONES_3755, k_83988); set(c2_83984, NM(49), t208095, SITE(128465)); t208095; });
(void)({ const Value t208096 = c2_83984; ({ const Value t208097[] = {Value(x_83990), Value(y_83987), Value(w_83985), Value(h4_83986)}; invoke(t208096, NM(243), SITE(128466), t208097, uint32_t(4)); }); });
(void)({ Value t208099 = get(self, NM(3052), SITE(128469)); ({ const Value t208098 = listed({Value(((x_83990 + (w_83985 / 2.0)) / num(get(t_83983, NM(575), SITE(128467))))), Value(((y_83987 + (h4_83986 / 2.0)) / num(get(t_83983, NM(1745), SITE(128468)))))}); put(t208099, k_83988, t208098); t208098; }); });
}
} else {
{
(void)({ const Value t208100 = TX(12863); set(c2_83984, NM(49), t208100, SITE(128470)); t208100; });
(void)({ const Value t208101 = c2_83984; ({ const Value t208102[] = {Value(x_83990), Value(y_83987), Value((w_83985 * 3.0)), Value(h4_83986)}; invoke(t208101, NM(243), SITE(128471), t208102, uint32_t(4)); }); });
(void)({ const Value t208103 = TX(4853); set(c2_83984, NM(49), t208103, SITE(128472)); t208103; });
double n4_83991 = 9.0; double s2_83992 = ((w_83985 * 3.0) / n4_83991);
{ double i_83993 = 0.0;
for (; (i_83993 < n4_83991); (i_83993 = (i_83993 + 1.0))) {
(void)({ const Value t208105 = c2_83984; ({ const Value t208106[] = {Value((x_83990 + ((i_83993 + 0.5) * s2_83992))), Value(y_83987), Value((s2_83992 * 0.5)), Value(h4_83986)}; invoke(t208105, NM(243), SITE(128473), t208106, uint32_t(4)); }); });
} }
(void)({ const Value t208107 = listed({Value((x_83990 / num(get(t_83983, NM(575), SITE(128474))))), Value(((x_83990 + (w_83985 * 3.0)) / num(get(t_83983, NM(575), SITE(128475))))), Value(((y_83987 + (h4_83986 / 2.0)) / num(get(t_83983, NM(1745), SITE(128476)))))}); set(self, NM(1611), t208107, SITE(128477)); t208107; });
}
}
return undefined;
}
// tunnel 125540
Value w14484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84616 = c[0]; 
Value w_84617 = get(self, NM(30), SITE(129692));
for (Walk t209488(listed({s2_84616, add(s2_84616, Value(700.0)), add(s2_84616, Value(1800.0)), add(s2_84616, Value(3200.0))})); t209488.next();) { Value q2_84618 = t209488.now();
{
Value t_84619 = get(({ const Value t209489 = w_84617; ({ const Value t209490[] = {q2_84618}; invoke(t209489, NM(66), SITE(129693), t209490, uint32_t(1)); }); }), NM(1271), SITE(129694));
if (truthy(({ const Value t209494 = ({ const Value t209492 = t_84619; !truthy(t209492) ? t209492 : Value(({ Value t209491 = get(t_84619, NM(65), SITE(129695)); less(t209491, Value((num(s2_84616) - 60.0)), 1); })); }); !truthy(t209494) ? t209494 : Value(({ Value t209493 = get(t_84619, NM(64), SITE(129696)); less(t209493, add(s2_84616, Value(6400.0)), 0); })); }))) {
return t_84619;
}
}
}
return null;
}
// function 125642
Value w14496(const Call& c) { Globals& G = *now_; (void)c;     Value e_84693 = c[0]; 
return ({ Value t209738 = G.BOARD2_2677; element(t209738, get(e_84693, NM(117), SITE(129884))); });
}
// a2 127893
Value f14701(double f3_86006) { Globals& G = *now_; 
return ({ const Value t213188[] = {({ const Value t213189[] = {Value((-92.0)), Value(92.0), Value(f3_86006)}; call(G.mix10_3864, undefined, t213189, uint32_t(3)); })}; call(G.rad_3865, undefined, t213188, uint32_t(1)); });
}
// half5 128101
Value f14719(Value c2_86065) { 
return (truthy(get(c2_86065, NM(30), SITE(133044))) ? Value((num(get(c2_86065, NM(30), SITE(133042))) / 2.0)) : ({ const Value t213297 = get(c2_86065, NM(108), SITE(133043)); truthy(t213297) ? t213297 : Value(0.0); }));
}
// opener 129102
Value w14836(const Call& c) { (void)c;     Value D9_86705 = c[0]; Value b_86706 = c[1]; Value h4_86707 = c[2]; Value t214871 = c[3]; if (t214871.undef()) t214871 = TX(2466); Value col_86708 = t214871; Value t214872 = c[4]; if (t214872.undef()) t214872 = Value(9.0); Value w_86709 = t214872; 
(void)({ const Value t214873 = D9_86705; ({ const Value t214874[] = {({ const Value t214875 = D9_86705; ({ const Value t214876[] = {b_86706, h4_86707, add(b_86706, w_86709), add(h4_86707, Value(5.0)), Value(1.6)}; invoke(t214875, NM(212), SITE(134235), t214876, uint32_t(5)); }); }), TX(1414)}; invoke(t214873, NM(166), SITE(134236), t214874, uint32_t(2)); }); });
(void)({ const Value t214877 = D9_86705; ({ const Value t214878[] = {({ const Value t214879 = D9_86705; ({ const Value t214880[] = {add(b_86706, Value(1.2)), add(h4_86707, Value(1.0)), Value((num(add(b_86706, w_86709)) - 1.0)), add(h4_86707, Value(3.2)), Value(0.9)}; invoke(t214879, NM(212), SITE(134237), t214880, uint32_t(5)); }); }), col_86708, Value(1.0), Value(1.2)}; invoke(t214877, NM(166), SITE(134238), t214878, uint32_t(4)); }); });
(void)({ const Value t214881 = D9_86705; ({ const Value t214882[] = {listed({listed({add(b_86706, Value(1.6)), add(h4_86707, Value(1.3))}), listed({Value((num(add(b_86706, w_86709)) - 1.4)), add(h4_86707, Value(1.3))})}), Value(0.3), TX(1557), Value(0.4), Value(1.2)}; invoke(t214881, NM(168), SITE(134239), t214882, uint32_t(5)); }); });
return undefined;
}
// clamp14 130329
Value w14906(const Call& c) { (void)c;     Value x_86931 = c[0]; Value t216353 = c[1]; if (t216353.undef()) t216353 = Value(0.0); Value a2_86932 = t216353; Value t216354 = c[2]; if (t216354.undef()) t216354 = Value(1.0); Value b_86933 = t216354; 
return (less(x_86931, a2_86932, 0) ? a2_86932 : (less(x_86931, b_86933, 1) ? b_86933 : x_86931));
}
// crashStep 132194
Value w15066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_87592 = c[0]; Value t_87593 = c[1]; 
Value c2_87594 = get(self, NM(2039), SITE(136266)); Value g_87595 = get(self, NM(2975), SITE(136267)); Value old3_87596 = get(c2_87594, NM(104), SITE(136268)); Value h4_87597 = get(c2_87594, NM(1288), SITE(136269)); Value ps_87598 = get(self, NM(2304), SITE(136270)); Value k_87599 = get(self, NM(9), SITE(136271)); bool bike_87600 = equal(k_87599, TX(1216));
(void)({ const Value t217973 = c2_87594; const Value t217975 = get(t217973, NM(104), SITE(136272)); const Value t217976 = add(t217975, dt_87592); set(t217973, NM(104), t217976, SITE(136273)); t217976; });
Value u_87601 = get(c2_87594, NM(104), SITE(136274));
(void)({ const Value t217978 = get(({ const Value t217977[] = {c2_87594, u_87601}; call(G.travel_3288, undefined, t217977, uint32_t(2)); }), NM(202), SITE(136275)); set(self, NM(202), t217978, SITE(136276)); t217978; });
if ((!truthy(get(c2_87594, NM(2775), SITE(136277))) && less(u_87601, Value((num(get(c2_87594, NM(809), SITE(136278))) * 0.3)), 1))) {
{
(void)({ const bool t217979 = true; set(c2_87594, NM(2775), Value(t217979), SITE(136279)); t217979; });
(void)({ const Value t217980 = self; ({ const Value t217981[] = {c2_87594}; invoke(t217980, NM(920), SITE(136280), t217981, uint32_t(1)); }); });
}
}
if (!bike_87600) {
{
if (less(u_87601, get(c2_87594, NM(63), SITE(136281)), 0)) {
(void)({ const Value t217983 = ({ const Value t217982[] = {c2_87594, u_87601, k_87599, get(self, NM(1099), SITE(136282))}; call(G.tail_3289, undefined, t217982, uint32_t(4)); }); set(ps_87598, NM(626), t217983, SITE(136283)); t217983; });
} else {
if (!truthy(get(c2_87594, NM(741), SITE(136284)))) {
{
(void)({ const bool t217984 = true; set(c2_87594, NM(741), Value(t217984), SITE(136285)); t217984; });
(void)({ const double t217985 = 0.0; set(ps_87598, NM(626), Value(t217985), SITE(136286)); t217985; });
(void)({ const double t217986 = ((-0.9) * Jmin(1.0, num(h4_87597))); set(ps_87598, NM(3255), Value(t217986), SITE(136287)); t217986; });
(void)({ const Value t217987 = ps_87598; const Value t217989 = get(t217987, NM(3256), SITE(136288)); const Value t217990 = add(t217989, Value((0.5 * num(h4_87597)))); set(t217987, NM(3256), t217990, SITE(136289)); t217990; });
{ double n3_87602 = 0.0;
for (; ({ double t217992 = n3_87602; (t217992 < ((6.0 * num(h4_87597)) + 1.0)); }); (n3_87602 = (n3_87602 + 1.0))) {
(void)({ const Value t217993 = self; ({ const Value t217994[] = {Value(5.0), ({ Value t217995 = get(self, NM(304), SITE(136290)); add(t217995, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.05), ({ Value t217996 = get(self, NM(245), SITE(136291)); add(t217996, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 1.4))); }), Value((0.3 + (num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 0.5))), Value(1.6)}; invoke(t217993, NM(773), SITE(136292), t217994, uint32_t(6)); }); });
} }
}
}
}
}
}
if (({ Value t217997 = get(c2_87594, NM(3265), SITE(136293)); equal(t217997, ({ 0.0; undefined; })); })) {
(void)({ const Value t218000 = ({ const Value t217998 = self; ({ const Value t217999[] = {get(c2_87594, NM(1777), SITE(136294)), h4_87597}; invoke(t217998, NM(3266), SITE(136295), t217999, uint32_t(2)); }); }); set(c2_87594, NM(3265), t218000, SITE(136296)); t218000; });
}
if (((less(get(c2_87594, NM(3265), SITE(136297)), Value(0.0), 1) && less(old3_87596, get(c2_87594, NM(3265), SITE(136298)), 0)) && less(u_87601, get(c2_87594, NM(3265), SITE(136299)), 3))) {
{
(void)({ const double t218001 = ((-0.42) * Jmin(1.0, num(h4_87597))); set(ps_87598, NM(3255), Value(t218001), SITE(136300)); t218001; });
(void)({ const Value t218002 = ps_87598; const Value t218004 = get(t218002, NM(3256), SITE(136301)); const double t218005 = (num(t218004) - (0.3 * Jmin(1.0, num(h4_87597)))); set(t218002, NM(3256), Value(t218005), SITE(136302)); t218005; });
{ double n3_87603 = 0.0;
for (; ({ double t218007 = n3_87603; (t218007 < ((4.0 * num(h4_87597)) + 1.0)); }); (n3_87603 = (n3_87603 + 1.0))) {
(void)({ const Value t218008 = self; ({ const Value t218009[] = {Value(5.0), ({ Value t218011 = ({ Value t218010 = get(self, NM(304), SITE(136303)); add(t218010, get(g_87595, NM(336), SITE(136304))); }); add(t218011, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.5))); }), Value(0.05), ({ Value t218012 = get(self, NM(245), SITE(136305)); add(t218012, call(G.bi_3273, undefined, nullptr, uint32_t(0))); }), Value((0.2 + (num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 0.3))), Value(1.3)}; invoke(t218008, NM(773), SITE(136306), t218009, uint32_t(6)); }); });
} }
}
}
if (bike_87600) {
{
(void)({ const double t218016 = (less(u_87601, Value(0.85), 0) ? (({ double t218015 = std::sin((num(({ const Value t218013[] = {Value((num(u_87601) / 0.85))}; call(G.clamp18_3983, undefined, t218013, uint32_t(1)); })) * M_PI)); (t218015 * num(({ const Value t218014[] = {Value((num(h4_87597) * 1.3)), Value(0.08), Value(0.75)}; call(G.clamp18_3983, undefined, t218014, uint32_t(3)); }))); }) * 0.75) : 0.0); set(ps_87598, NM(626), Value(t218016), SITE(136307)); t218016; });
if (truthy(get(c2_87594, NM(1874), SITE(136308)))) {
{
(void)({ const Value t218018 = ({ const Value t218017[] = {Value(((num(u_87601) - 0.75) / 0.45))}; call(G.ease9_3985, undefined, t218017, uint32_t(1)); }); set(c2_87594, NM(2721), t218018, SITE(136309)); t218018; });
if ((less(old3_87596, Value(1.2), 0) && less(u_87601, Value(1.2), 3))) {
{ double n3_87604 = 0.0;
for (; (n3_87604 < 5.0); (n3_87604 = (n3_87604 + 1.0))) {
(void)({ const Value t218020 = self; ({ const Value t218021[] = {Value(5.0), ({ Value t218022 = get(self, NM(304), SITE(136310)); add(t218022, Value((num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 1.5))); }), Value(0.05), call(G.bi_3273, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.2)}; invoke(t218020, NM(773), SITE(136311), t218021, uint32_t(6)); }); });
} }
}
}
}
}
}
if (truthy(({ const Value t218025 = ({ const Value t218024 = ({ const Value t218023 = get(self, NM(3248), SITE(136312)); !truthy(t218023) ? t218023 : Value(less(h4_87597, Value(0.35), 1)); }); !truthy(t218024) ? t218024 : Value(less(u_87601, add(Value(0.12), get(c2_87594, NM(809), SITE(136313))), 1)); }); !truthy(t218025) ? t218025 : Value(equal(k_87599, TX(2441))); }))) {
{
(void)({ const bool t218026 = false; set(self, NM(3248), Value(t218026), SITE(136314)); t218026; });
(void)({ const Value t218032 = ({ const Value t218027 = self; ({ const Value t218028[] = {get(G.BIT_3280, NM(570), SITE(136315)), Value((num(({ Value t218029 = get(self, NM(304), SITE(136316)); add(t218029, get(g_87595, NM(336), SITE(136317))); })) - 0.2)), Value(0.34), Value(((-num(({ const Value t218030[] = {Value(1.9), Value(3.0)}; call(G.between3_3274, undefined, t218030, uint32_t(2)); }))) - num(h4_87597))), ({ const Value t218031[] = {Value(0.8), Value(2.0)}; call(G.between3_3274, undefined, t218031, uint32_t(2)); }), Value(0.19), Value(0.19), Value(1.0)}; invoke(t218027, NM(2976), SITE(136318), t218028, uint32_t(8)); }); }); set(c2_87594, NM(570), t218032, SITE(136319)); t218032; });
}
}
if (((less(h4_87597, Value(0.25), 1) && less(u_87601, Value(0.7), 1)) && !truthy(({ const Value t218033 = G.AIR_90; ({ const Value t218034[] = {get(self, NM(92), SITE(136320))}; invoke(t218033, NM(10), SITE(136321), t218034, uint32_t(1)); }); })))) {
{
double s2_87605 = ((0.9 * Jmin(1.0, num(h4_87597))) * std::exp(((-(num(u_87601) - 0.7)) * 0.22)));
if ((s2_87605 > 0.06)) {
{ Value n3_87606 = ({ const Value t218036 = self; ({ const Value t218037[] = {Value(0.0), Value((26.0 * s2_87605)), dt_87592}; invoke(t218036, NM(2632), SITE(136322), t218037, uint32_t(3)); }); });
for (; truthy(({ const double t218038 = num(n3_87606); n3_87606 = Value((t218038 - 1.0)); t218038; })); ) {
(void)({ const Value t218039 = self; ({ const Value t218040[] = {Value(1.0), ({ Value t218046 = ({ Value t218045 = get(self, NM(304), SITE(136323)); add(t218045, Value((truthy(({ const Value t218043 = G.REAR_3993; ({ const Value t218044[] = {get(self, NM(92), SITE(136329))}; invoke(t218043, NM(10), SITE(136330), t218044, uint32_t(1)); }); })) ? (({ Value t218041 = get(g_87595, NM(512), SITE(136324)); (num(t218041) - num(get(c2_87594, NM(166), SITE(136325)))); }) - 0.4) : ({ Value t218042 = add(get(get(self, NM(110), SITE(136326)), NM(1842), SITE(136327)), Value(0.4)); (num(t218042) - (num(get(c2_87594, NM(166), SITE(136328))) * 0.6)); })))); }); add(t218046, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value((num(get(g_87595, NM(407), SITE(136331))) * 0.55)), Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.5)), Value((1.4 + (num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 1.6))), ({ const Value t218047[] = {Value(1.2), Value(2.4)}; call(G.between3_3274, undefined, t218047, uint32_t(2)); }), Value((0.5 + s2_87605))}; invoke(t218039, NM(773), SITE(136332), t218040, uint32_t(7)); }); });
} }
}
}
}
if (((!truthy(get(self, NM(2234), SITE(136333))) && less(get(t_87593, NM(1717), SITE(136334)), Value(4.0), 3)) && less(u_87601, Value((truthy(({ const bool t218050 = less(get(t_87593, NM(1187), SITE(136337)), Value(0.0), 1); t218050 ? Value(t218050) : ({ const Value t218048 = self; ({ const Value t218049[] = {t_87593}; invoke(t218048, NM(3267), SITE(136338), t218049, uint32_t(1)); }); }); })) ? 1.15 : (equal(get(c2_87594, NM(1874), SITE(136336)), Value(0.0)) ? 1.0 : (equal(get(c2_87594, NM(1874), SITE(136335)), Value(1.0)) ? 1.5 : 2.1)))), 1))) {
{
(void)({ const bool t218051 = true; set(self, NM(2234), Value(t218051), SITE(136339)); t218051; });
(void)({ const Value t218052 = self; ({ const Value t218053[] = {TX(7970), t_87593}; invoke(t218052, NM(2753), SITE(136340), t218053, uint32_t(2)); }); });
}
}
return undefined;
}
// T4 133277
Value f15127(Value p_88155, Value ox_88137, Value k_88139, Value y_88138, Box* m3_88148) { 
Value X_88156 = add(ox_88137, Value((num(element(p_88155, 0.0)) * num(k_88139)))); double Y_88157 = (num(y_88138) - (num(element(p_88155, 1.0)) * num(k_88139)));
return listed({({ double t219967 = ({ double t219966 = (num(element(m3_88148->v, 0.0)) * num(X_88156)); (t219966 + (num(element(m3_88148->v, 2.0)) * Y_88157)); }); add(Value(t219967), element(m3_88148->v, 4.0)); }), ({ double t219969 = ({ double t219968 = (num(element(m3_88148->v, 1.0)) * num(X_88156)); (t219968 + (num(element(m3_88148->v, 3.0)) * Y_88157)); }); add(Value(t219969), element(m3_88148->v, 5.0)); })});
}
Value w15127(const Call& c) { (void)c; const Value ox_88137 = c.fn->held_()[0]; const Value k_88139 = c.fn->held_()[1]; const Value y_88138 = c.fn->held_()[2]; Box* m3_88148 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f15127(c[0], ox_88137, k_88139, y_88138, m3_88148)); }
// function 135083
Value w15272(const Call& c) { (void)c;   const Value FIN_89113 = c.fn->held_()[0];  Value s2_89125 = c[0]; 
return Value(({ Value t222644 = element(s2_89125, 1.0); less(t222644, add(FIN_89113, Value(0.1)), 2); }));
}
// crossing 135735
Value w15377(const Call& c) { (void)c;     Value g_89379 = c[0]; Value finish2_89380 = c[1]; 
{ double k_89381 = 1.0;
for (; ({ double t223376 = k_89381; less(Value(t223376), lengthOf(g_89379, SITE(141275)), 0); }); (k_89381 = (k_89381 + 1.0))) {
if (less(element(g_89379, k_89381), finish2_89380, 3)) {
return Value((({ double t223379 = (k_89381 - 1.0); (t223379 + ({ double t223378 = (num(finish2_89380) - num(element(g_89379, (k_89381 - 1.0)))); (t223378 / ({ Value t223377 = element(g_89379, k_89381); (num(t223377) - num(element(g_89379, (k_89381 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// react 136433
Value w15423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_89504 = c[0]; Value g_89505 = c[1]; Value o_89506 = c[2]; 
if (((less(get(self, NM(3386), SITE(141994)), Value(0.15), 0) && less(pri_89504, Value(3.0), 0)) && ({ Value t224151 = ({ const Value t224150 = self; invoke(t224150, NM(1250), SITE(141995), nullptr, uint32_t(0)); }); less(t224151, Value((num(get(self, NM(3386), SITE(141996))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t224152 = self; ({ const Value t224153[] = {pri_89504, g_89505, o_89506}; invoke(t224152, NM(869), SITE(141997), t224153, uint32_t(3)); }); });
}
// function 136522
Value w15447(const Call& c) { (void)c;   const Value young_89574 = c.fn->held_()[0];  Value o_89586 = c[0]; 
return ({ const Value t224432[] = {element(o_89586, 0.0)}; call(young_89574, undefined, t224432, uint32_t(1)); });
}
// function 136942
Value w15562(const Call& c) { Globals& G = *now_; (void)c;     Value e_89795 = c[0]; 
return Value(({ Value t225478 = ({ const Value t225475[] = {e_89795, TX(13569), TX(1887)}; call(G.at11_4146, undefined, t225475, uint32_t(3)); }); (num(t225478) * ({ double t225477 = ({ double t225476 = (num(get(e_89795, NM(3472), SITE(143018))) * 1.5); (t225476 + (num(get(e_89795, NM(3473), SITE(143019))) * 1.2)); }); (t225477 + (0.12 * num(get(e_89795, NM(231), SITE(143020))))); })); }));
}
// function 137024
Value w15638(const Call& c) { Globals& G = *now_; (void)c;     Value e_89871 = c[0]; 
return Value((({ double t226056 = ({ double t226053 = ({ Value t226049 = ({ Value t226047 = ({ Value t226044 = ({ const Value t226040 = e_89871; ({ const Value t226041[] = {Value(1500.0)}; invoke(t226040, NM(183), SITE(143275), t226041, uint32_t(1)); }); }); add(t226044, Value((0.5 * num(({ const Value t226042 = e_89871; ({ const Value t226043[] = {TX(40)}; invoke(t226042, NM(6), SITE(143276), t226043, uint32_t(1)); }); }))))); }); add(t226047, ({ const Value t226045 = e_89871; ({ const Value t226046[] = {TX(7109), Value(1000.0)}; invoke(t226045, NM(2087), SITE(143277), t226046, uint32_t(2)); }); })); }); (num(t226049) * num(({ const Value t226048[] = {e_89871}; call(G.week_4148, undefined, t226048, uint32_t(1)); }))); }); (t226053 * num(({ Value t226052 = ({ const Value t226050[] = {e_89871, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_4147, undefined, t226050, uint32_t(4)); }); add(t226052, ({ const Value t226051[] = {e_89871, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_4147, undefined, t226051, uint32_t(4)); })); }))); }); (t226056 * ((equal(get(e_89871, NM(63), SITE(143279)), TX(12)) || equal(get(e_89871, NM(63), SITE(143280)), TX(19))) ? (1.0 - num(({ const Value t226054 = e_89871; ({ const Value t226055[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t226054, NM(374), SITE(143278), t226055, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// warm13 137071
Value w15684(const Call& c) { Globals& G = *now_; (void)c;     Value e_89919 = c[0]; 
return ({ const Value t226330[] = {get(e_89919, NM(84), SITE(143420)), Value(25.0), Value(30.0)}; call(G.up3_4144, undefined, t226330, uint32_t(3)); });
}
// function 137099
Value w15702(const Call& c) { (void)c;     Value e_89938 = c[0]; 
return Value(1.0);
}
// function 137214
Value w15765(const Call& c) { (void)c;     Value e_90006 = c[0]; 
return Value(({ Value t226776 = ({ const Value t226772 = e_90006; ({ const Value t226773[] = {TX(40), TX(175), TX(7512), TX(1781)}; invoke(t226772, NM(6), SITE(143641), t226773, uint32_t(4)); }); }); (num(t226776) * num(({ const Value t226774 = e_90006; ({ const Value t226775[] = {Value((-2.0)), Value(3.0)}; invoke(t226774, NM(357), SITE(143642), t226775, uint32_t(2)); }); }))); }));
}
// function 138054
Value w15952(const Call& c) { (void)c;     Value r_90450 = c[0]; 
return ({ const Value t228718 = r_90450; invoke(t228718, NM(1197), SITE(145243), nullptr, uint32_t(0)); });
}
// dim9 140807
Value w16218(const Call& c) { (void)c;     Value c2_91653 = c[0]; Value f3_91654 = c[1]; 
return listed({Value((num(element(c2_91653, 0.0)) * num(f3_91654))), Value((num(element(c2_91653, 1.0)) * num(f3_91654))), Value((num(element(c2_91653, 2.0)) * num(f3_91654)))});
}
// blind 140898
Value w16232(const Call& c) { (void)c;      
return Value(false);
}
// lay 140917
Value w16237(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_91699 = c[0]; 
Value G15_91700 = get(self, NM(342), SITE(148856)); Value S37_91701 = ({ const Value t232748 = self; Value t232747 = get(t232748, NM(1939), SITE(148857)); if (!truthy(t232747)) { t232747 = Value(object()); set(t232748, NM(1939), t232747, SITE(148858)); } t232747; });
for (Walk t232749(listed({listed({Value(110.0), get(G15_91700, NM(1271), SITE(148859))}), listed({Value(111.0), get(G15_91700, NM(265), SITE(148860))}), listed({Value(118.0), get(G15_91700, NM(623), SITE(148861))}), listed({Value(119.0), get(G15_91700, NM(1789), SITE(148862))}), listed({Value(120.0), get(G15_91700, NM(1788), SITE(148863))}), listed({Value(121.0), get(G15_91700, NM(3581), SITE(148864))})})); t232749.next();) { const Value t232750 = listOf(t232749.now()); Value k_91702 = element(t232750, 0.0); Value v_91703 = element(t232750, 1.0);
if (!equal(element(S37_91701, k_91702), v_91703)) {
{
(void)({ const Value t232751 = v_91703; put(S37_91701, k_91702, t232751); t232751; });
(void)({ const Value t232752[] = {k_91702, v_91703}; call(send2_91699, undefined, t232752, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t232754 = get(G15_91700, NM(265), SITE(148865)); !truthy(t232754) ? t232754 : Value((std::fabs(num(({ const Value t232753 = get(self, NM(879), SITE(148866)); truthy(t232753) ? t232753 : Value(0.0); }))) > 2.0)); }))) {
{
double x_91704 = (num(({ const Value t232755 = get(self, NM(6), SITE(148867)); truthy(t232755) ? t232755 : Value(0.0); })) - 0.9);
(void)({ const Value t232756[] = {Value(112.0), Value(({ Value t232759 = get(G15_91700, NM(265), SITE(148868)); (num(t232759) - ({ Value t232758 = ({ double t232757 = Jmod(x_91704, num(get(G15_91700, NM(265), SITE(148869)))); add(Value(t232757), get(G15_91700, NM(265), SITE(148870))); }); Jmod(num(t232758), num(get(G15_91700, NM(265), SITE(148871)))); })); }))}; call(send2_91699, undefined, t232756, uint32_t(2)); });
}
}
return undefined;
}
// word 142322
Value w16381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92424 = c[0]; 
(void)({ const Value t234746 = get(t_92424, NM(1777), SITE(150973)); set(self, NM(3620), t234746, SITE(150974)); t234746; });
Value g_92425 = ({ const Value t234747 = self; ({ const Value t234748[] = {Value(function(w16382, "", 1, {}, 2))}; invoke(t234747, NM(3621), SITE(150975), t234748, uint32_t(1)); }); });
return (truthy(({ Value t234753; t234753 = ({ const Value t234754 = g_92425; if (t234754.none()) goto L234752; get(t234754, NM(436), SITE(150977)); }); L234752: t234753; })) ? g_92425 : ({ const Value t234751 = ({ const Value t234749 = self; ({ const Value t234750[] = {t_92424}; invoke(t234749, NM(3622), SITE(150976), t234750, uint32_t(1)); }); }); truthy(t234751) ? t234751 : g_92425; }));
}
// function 142500
Value w16402(const Call& c) { (void)c;   const Value x_92478 = c.fn->held_()[0];  Value s2_92565 = c[0]; Value q2_92566 = c[1]; 
return add(add(s2_92565, f16401(q2_92566, x_92478)), Value(9.0));
}
// function 142501
Value w16403(const Call& c) { (void)c;   const Value x_92478 = c.fn->held_()[0];  Value q2_92567 = c[0]; 
return ({ double t235157 = (truthy(element(q2_92567, 3.0)) ? 16.0 : 0.0); add(Value(t235157), get(({ const Value t235155 = x_92478; ({ const Value t235156[] = {element(q2_92567, 1.0)}; invoke(t235155, NM(50), SITE(151575), t235156, uint32_t(1)); }); }), NM(51), SITE(151576))); });
}
// function 142983
Value w16462(const Call& c) { Globals& G = *now_; (void)c;     Value b_92730 = c[0]; 
return ({ const Value t235717 = get(b_92730, NM(3614), SITE(152016)); truthy(t235717) ? t235717 : Value(({ Value t235716 = get(b_92730, NM(475), SITE(152017)); less(t235716, Value(G.ON_4313), 1); })); });
}
// function 143002
Value w16466(const Call& c) { (void)c;     Value i_92739 = c[0]; 
return Value(less(i_92739, Value(0.0), 3));
}
// feelAt 144281
Value w16590(const Call& c) { Globals& G = *now_; (void)c;     Value car3_93013 = c[0]; 
return ({ const Value t236267 = G.FEEL_4446; ({ const Value t236268[] = {Value(function(w16591, "", 1, {car3_93013}, 2))}; invoke(t236267, NM(3666), SITE(152433), t236268, uint32_t(1)); }); });
}
// function 144693
Value w16691(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93117 = c.fn->held_()[0];  Value c2_93118 = c[0]; 
return ({ const Value t236479 = ({ const Value t236476[] = {s2_93117, c2_93118}; call(G.fit_4485, undefined, t236476, uint32_t(2)); }); !truthy(t236479) ? t236479 : ({ const Value t236477 = get(c2_93118, NM(1838), SITE(152603)); ({ const Value t236478[] = {Value(function(w16692, "", 1, {}, 2))}; invoke(t236477, NM(8), SITE(152604), t236478, uint32_t(1)); }); }); });
}
// function 145405
Value w16782(const Call& c) { (void)c;     Value x_93354 = c[0]; 
return Value(!truthy(get(x_93354, NM(1800), SITE(153333))));
}
// function 146664
Value w16873(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93534 = c.fn->held_()[0];  Value o_93548 = c[0]; Value k_93549 = c[1]; 
return ({ const Value t238007[] = {({ const Value t238008[] = {get(o_93548, NM(1484), SITE(153888))}; call(G.cap2_4397, undefined, t238008, uint32_t(1)); }), listed({TX(14231), k_93549}), made(SHAPE(2330), {get(o_93548, NM(616), SITE(153889)), glue({get(o_93548, NM(60), SITE(153890)), TX(14070), get(o_93548, NM(850), SITE(153891)), TX(14232), ({ const Value t238009[] = {Value(({ Value t238010 = get(o_93548, NM(841), SITE(153892)); (num(t238010) - num(get(o_93548, NM(616), SITE(153893)))); }))}; call(G.money_4333, undefined, t238009, uint32_t(1)); }), TX(14233)}), (less(lengthOf(get(s2_93534, NM(1854), SITE(153894)), SITE(153895)), Value(2.0), 3) ? TX(14066) : TX(26))})}; call(G.ch_4550, undefined, t238007, uint32_t(3)); });
}
// function 146789
Value w16958(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93671 = c.fn->held_()[0];  Value x_93717 = c[0]; 
return ({ const Value t238839[] = {get(element(G.GEAR_4431, x_93717), NM(18), SITE(154727)), listed({TX(2544), x_93717, get(c2_93671, NM(1), SITE(154728))}), made(SHAPE(2370), {get(element(G.GEAR_4431, x_93717), NM(457), SITE(154729)), glue({TX(14279), get(element(G.GEAR_4431, x_93717), NM(1957), SITE(154730)), TX(2645)})})}; call(G.ch_4550, undefined, t238839, uint32_t(3)); });
}
// function 146811
Value w16973(const Call& c) { (void)c;     Value x_93749 = c[0]; Value y_93750 = c[1]; 
return Value(({ Value t238969 = get(x_93749, NM(497), SITE(154868)); (num(t238969) - num(get(y_93750, NM(497), SITE(154869)))); }));
}
// f 146843
Value w16999(const Call& c) { (void)c;     Value v_93785 = c[0]; Value t239092 = c[1]; if (t239092.undef()) t239092 = Value(3.0); Value d_93786 = t239092; 
return (looseEqual(v_93785, null) ? TX(3189) : ({ const Value t239093 = v_93785; ({ const Value t239094[] = {d_93786}; invoke(t239093, NM(157), SITE(155004), t239094, uint32_t(1)); }); }));
}
// function 146894
Value w17011(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_93810 = c.fn->held_()[0];  Value l_93819 = c[0]; 
return Value(({ Value t239188 = ({ const Value t239187[] = {get(l_93819, NM(1), SITE(155129))}; call(G.landOf3_4461, undefined, t239187, uint32_t(1)); }); equal(t239188, get(get(run9_93810, NM(909), SITE(155130)), NM(63), SITE(155131))); }));
}
// function 147723
Value w17080(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93976 = c[0]; 
Value on13_93977 = ({ const Value t239640[] = {get(c2_93976, NM(104), SITE(155755)), get(c2_93976, NM(64), SITE(155756))}; call(G.lampOf2_4584, undefined, t239640, uint32_t(2)); }); Value B12_93978 = get(get(c2_93976, NM(2101), SITE(155757)), NM(67), SITE(155758));
(void)({ const Value t239641 = get(get(c2_93976, NM(614), SITE(155759)), NM(226), SITE(155760)); ({ const Value t239642[] = {Value(function(w17081, "", 2, {c2_93976, B12_93978, on13_93977}, 2))}; invoke(t239641, NM(12), SITE(155761), t239642, uint32_t(1)); }); });
return undefined;
}
// function 148217
Value w17145(const Call& c) { (void)c;   const Value c2_94181 = c.fn->held_()[0];  Value p_94188 = c[0]; 
return ({ const Value t240196 = p_94188; ({ const Value t240197[] = {add(TX(14686), get(get(c2_94181, NM(64), SITE(156299)), NM(3726), SITE(156300))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_94181, NM(2101), SITE(156301)), NM(117), SITE(156302))))), TX(3656)}; invoke(t240196, NM(104), SITE(156303), t240197, uint32_t(5)); }); });
}
// function 148308
Value w17170(const Call& c) { (void)c;     Value p3_94235 = c[0]; 
(void)({ const Value t240307 = p3_94235; ({ const Value t240308[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(14692)}; invoke(t240307, NM(108), SITE(156444), t240308, uint32_t(5)); }); });
(void)({ const Value t240309 = p3_94235; ({ const Value t240310[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2409), {TX(3720), TX(1433), Value(0.0)})}; invoke(t240309, NM(910), SITE(156445), t240310, uint32_t(5)); }); });
(void)({ const Value t240311 = p3_94235; ({ const Value t240312[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(3654), Value(0.006)}; invoke(t240311, NM(168), SITE(156446), t240312, uint32_t(3)); }); });
(void)({ const Value t240313 = p3_94235; ({ const Value t240314[] = {TX(14693), Value(0.33), Value(0.23), Value(0.05), TX(3654)}; invoke(t240313, NM(104), SITE(156447), t240314, uint32_t(5)); }); });
(void)({ const Value t240315 = p3_94235; ({ const Value t240316[] = {Value(0.02), Value(0.28), Value(0.008), TX(3654), Value(0.0)}; invoke(t240315, NM(94), SITE(156448), t240316, uint32_t(5)); }); });
(void)({ const Value t240317 = p3_94235; ({ const Value t240318[] = {Value(0.4), Value(0.28), Value(0.008), TX(3654), Value(0.0)}; invoke(t240317, NM(94), SITE(156449), t240318, uint32_t(5)); }); });
return undefined;
}
// function 149492
Value w17339(const Call& c) { (void)c;   const Value x_94630 = c.fn->held_()[0]; const Value t_94632 = c.fn->held_()[1];  Value p_94633 = c[0]; 
(void)({ const Value t241224 = p_94633; ({ const Value t241225[] = {add(x_94630, Value(0.3)), Value(1.36), Value(function(w17340, "", 1, {t_94632}, 2)), Value((-0.5)), Value(0.95)}; invoke(t241224, NM(410), SITE(157082), t241225, uint32_t(5)); }); });
(void)({ const Value t241226 = p_94633; ({ const Value t241227[] = {add(x_94630, Value(0.52)), Value(1.02), Value(function(w17341, "", 1, {}, 2))}; invoke(t241226, NM(410), SITE(157083), t241227, uint32_t(3)); }); });
(void)({ const Value t241228 = p_94633; ({ const Value t241229[] = {listed({listed({add(x_94630, Value(0.54)), Value(1.36)}), listed({add(x_94630, Value(0.54)), Value(1.12)})}), TX(14820), Value(0.012)}; invoke(t241228, NM(168), SITE(157084), t241229, uint32_t(3)); }); });
return undefined;
}
// function 149494
Value w17341(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94635 = c[0]; 
return ({ const Value t241231[] = {p2_94635, made(SHAPE(568), {TX(3818)})}; call(G.mug_1371, undefined, t241231, uint32_t(2)); });
}
// HALF 149633
Value w17392(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_4732);
}
// outside4 150743
Value w17507(const Call& c) { Globals& G = *now_; (void)c;     Value p_94930 = c[0]; Value w_94931 = c[1]; Value h4_94932 = c[2]; Value s2_94933 = c[3]; Value t_94934 = c[4]; 
Value d_94935 = ({ const Value t242170[] = {({ const Value t242171 = get(s2_94933, NM(82), SITE(157771)); !t242171.none() ? t242171 : Value(14.0); })}; call(G.dayOf4_4573, undefined, t242170, uint32_t(1)); }); Value wet6_94936 = ({ const Value t242172 = get(s2_94933, NM(468), SITE(157772)); truthy(t242172) ? t242172 : Value(0.0); }); Value up6_94938 = ({ const Value t242173[] = {({ const Value t242174[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_94935}; call(G.mixc13_4708, undefined, t242174, uint32_t(3)); }), ({ const Value t242175 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t242176[] = {Value(function(w17510, "", 1, {d_94935}, 2))}; invoke(t242175, NM(41), SITE(157773), t242176, uint32_t(1)); }); }), Value((truthy(wet6_94936) ? 0.7 : 0.0))}; call(G.mixc13_4708, undefined, t242173, uint32_t(3)); });
(void)({ const Value t242177 = p_94930; ({ const Value t242178[] = {Value(0.0), Value(0.0), w_94931, h4_94932, Value(function(w17511, "", 1, {w_94931, h4_94932, up6_94938, d_94935, wet6_94936, s2_94933, t_94934}, 2))}; invoke(t242177, NM(262), SITE(157774), t242178, uint32_t(5)); }); });
(void)({ const Value t242179 = p_94930; ({ const Value t242180[] = {Value(((num(w_94931) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_94932, TX(3985), Value(0.0)}; invoke(t242179, NM(108), SITE(157775), t242180, uint32_t(6)); }); });
(void)({ const Value t242181 = p_94930; ({ const Value t242182[] = {listed({listed({Value(0.05), Value((num(h4_94932) * 0.92))}), listed({Value(0.2), Value((num(h4_94932) * 0.5))})}), TX(5064), Value(0.03)}; invoke(t242181, NM(168), SITE(157776), t242182, uint32_t(3)); }); });
(void)({ const Value t242183 = p_94930; ({ const Value t242184[] = {glue({TX(3803), h4_94932, TX(1604), Value((num(h4_94932) * 0.5)), TX(14943), Value((num(h4_94932) * 0.7)), TX(14944), h4_94932, TX(3439)}), TX(14945), Value(0.0)}; invoke(t242183, NM(766), SITE(157777), t242184, uint32_t(3)); }); });
return undefined;
}
// function 151084
Value w17578(const Call& c) { (void)c;   const Value x_95107 = c.fn->held_()[0];  Value p_95111 = c[0]; 
return ({ const Value t242651 = p_95111; ({ const Value t242652[] = {Value((num(x_95107) - 0.56)), Value(0.0), Value(function(w17579, "", 1, {}, 2))}; invoke(t242651, NM(410), SITE(158149), t242652, uint32_t(3)); }); });
}
// key 151562
Value w17660(const Call& c) { (void)c;      
return TX(15069);
}
// play 151703
Value w17694(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95430 = c[0]; 
const Value t243574 = c2_95430; needObject(t243574); Value P14_95431 = get(t243574, NM(614), SITE(158686)); double a2_95432 = ({ Value t243575 = add(get(P14_95431, NM(108), SITE(158687)), Value(0.35)); Jmin(num(t243575), (num(get(P14_95431, NM(272), SITE(158688))) - 2.0)); }); Value z_95433 = ({ const Value t243576[] = {TX(2639), Value((a2_95432 + 1.5))}; construct(G.Way2_4614, t243576, uint32_t(2)); });
(void)({ const Value t243583 = ({ const Value t243581 = ({ const Value t243579 = ({ const Value t243577 = z_95433; ({ const Value t243578[] = {Value((-1.0))}; invoke(t243577, NM(625), SITE(158689), t243578, uint32_t(1)); }); }); ({ const Value t243580[] = {TX(782), Value(3.2)}; invoke(t243579, NM(902), SITE(158690), t243580, uint32_t(2)); }); }); ({ const Value t243582[] = {add(get(P14_95431, NM(272), SITE(158691)), Value(0.6)), Value(1.0)}; invoke(t243581, NM(898), SITE(158692), t243582, uint32_t(2)); }); }); ({ const Value t243584[] = {Value(1.0)}; invoke(t243583, NM(65), SITE(158693), t243584, uint32_t(1)); }); });
return made(SHAPE(877), {Value(6.0), listed({Value((a2_95432 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(2639), TX(15093)})}), Value(array()), Value(function(w17695, "at", 1, {Value(a2_95432), z_95433}, 2))});
}
// function 153162
Value w17772(const Call& c) { (void)c;     Value l_95631 = c[0]; 
return listed({element(l_95631, 0.0), l_95631});
}
// view 153208
Value w17782(const Call& c) { (void)c;   const Value P14_95645 = c.fn->held_()[0]; const double hole3_95647 = num(c.fn->held_()[1]); const Value a2_95646 = c.fn->held_()[2];  Value t_95651 = c[0]; 
return (less(t_95651, Value(1.5), 0) ? listed({Value((num(({ Value t243895 = get(P14_95645, NM(37), SITE(158893)); add(t243895, get(P14_95645, NM(272), SITE(158894))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_95651, Value(8.6), 0) ? listed({Value((num(f17781(t_95651, hole3_95647, a2_95646)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t243896 = get(P14_95645, NM(37), SITE(158895)); add(t243896, get(P14_95645, NM(272), SITE(158896))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// at 153234
Value w17788(const Call& c) { (void)c;   const Value w_95662 = c.fn->held_()[0]; const double way2_95661 = num(c.fn->held_()[1]); const Value t1_95663 = c.fn->held_()[2]; const Value P14_95660 = c.fn->held_()[3]; const Value c2_95659 = c.fn->held_()[4];  Value t_95664 = c[0]; 
Value m3_95665 = ({ const Value t243946 = w_95662; ({ const Value t243947[] = {t_95664}; invoke(t243946, NM(6), SITE(158929), t243947, uint32_t(1)); }); }); bool got_95666 = ((way2_95661 == 0.0) ? less(t_95664, add(t1_95663, Value(4.4)), 1) : ((way2_95661 == 1.0) ? less(t_95664, ({ Value t243949 = add(t1_95663, Value(5.4)); add(t243949, Value((({ Value t243948 = add(get(P14_95660, NM(108), SITE(158930)), Value(0.52)); (num(t243948) - num(get(P14_95660, NM(426), SITE(158931)))); }) / 1.15))); }), 1) : less(t_95664, ({ Value t243951 = add(t1_95663, Value(4.0)); add(t243951, Value((({ double t243950 = (num(get(P14_95660, NM(110), SITE(158932))) - 0.4); (t243950 - num(get(P14_95660, NM(426), SITE(158933)))); }) / 1.15))); }), 1)));
if (got_95666) {
(void)({ const Value t243952 = TX(1116); set(m3_95665, NM(10), t243952, SITE(158934)); t243952; });
}
return made(SHAPE(2416), {m3_95665, ({ Obj* t243953 = object(3); t243953->put(NM(3719), Value(((way2_95661 == 1.0) && less(t_95664, Value(5.0), 1)))); t243953->put(NM(3721), Value((((way2_95661 == 1.0) && less(t_95664, add(t1_95663, Value(5.0)), 1)) && less(t_95664, add(t1_95663, Value(12.0)), 0)))); copyInto(t243953, (((way2_95661 == 1.0) && !got_95666) ? made(SHAPE(796), {TX(502)}) : Value(0.0))); Value{t243953}; }), (((way2_95661 == 2.0) && !got_95666) ? listed({Value(function(w17789, "", 1, {P14_95660, c2_95659}, 2))}) : Value(array()))});
}
// at 153324
Value w17820(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95747 = c.fn->held_()[0]; const double x_95746 = num(c.fn->held_()[1]); const Value P14_95745 = c.fn->held_()[2];  Value t_95749 = c[0]; 
return made(SHAPE(2428), {({ const Value t244133 = w_95747; ({ const Value t244134[] = {t_95749}; invoke(t244133, NM(6), SITE(159092), t244134, uint32_t(1)); }); }), made(SHAPE(2469), {({ const Value t244135[] = {Value((-0.07)), Value(0.1), ({ const Value t244136[] = {t_95749, Value((((x_95746 - num(get(P14_95745, NM(426), SITE(159093)))) / 1.15) + 1.6)), Value((((x_95746 - num(get(P14_95745, NM(426), SITE(159094)))) / 1.15) + 2.8))}; call(G.S23_4858, undefined, t244136, uint32_t(3)); })}; call(G.mix28_4855, undefined, t244135, uint32_t(3)); })})});
}
// at 153534
Value w17880(const Call& c) { (void)c;   const Value w_95931 = c.fn->held_()[0]; const double b_95928 = num(c.fn->held_()[1]); const double UP3_95929 = num(c.fn->held_()[2]); const Value t3_95932 = c.fn->held_()[3]; const double DOWN4_95933 = num(c.fn->held_()[4]);  Value t_95936 = c[0]; 
return made(SHAPE(2483), {({ const Value t244628 = w_95931; ({ const Value t244629[] = {t_95936}; invoke(t244628, NM(6), SITE(159481), t244629, uint32_t(1)); }); }), made(SHAPE(241), {Value(f17879(t_95936, b_95928, UP3_95929, t3_95932, DOWN4_95933))}), Value(f17879(t_95936, b_95928, UP3_95929, t3_95932, DOWN4_95933))});
}
// function 154109
Value w17968(const Call& c) { (void)c;   const Value b_96130 = c.fn->held_()[0]; const double m3_96133 = num(c.fn->held_()[1]); Box* e_96134 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_96135 = c[0]; Value i_96136 = c[1]; 
(void)({ const Value t245204 = ({ const Value t245202 = b_96130; ({ const Value t245203[] = {i_96136}; invoke(t245202, NM(3557), SITE(159985), t245203, uint32_t(1)); }); }); ({ const Value t245205[] = {q2_96135}; invoke(t245204, NM(162), SITE(159986), t245205, uint32_t(1)); }); });
{ double n3_96137 = m3_96133;
for (; ({ double t245207 = n3_96137; less(Value(t245207), lengthOf(q2_96135, SITE(159987)), 2); }); (n3_96137 = (n3_96137 + 1.0))) {
{
Value s2_96138 = Value(0.0);
{ double k_96139 = (n3_96137 - m3_96133);
for (; ({ double t245209 = k_96139; (t245209 < n3_96137); }); (k_96139 = (k_96139 + 1.0))) {
(void)(s2_96138 = ({ Value t245210 = s2_96138; add(t245210, element(q2_96135, k_96139)); }));
} }
(void)(e_96134->v = ({ Value t245212 = e_96134->v; add(t245212, Value((({ Value t245211 = s2_96138; (num(t245211) * num(s2_96138)); }) / m3_96133))); }));
}
} }
return undefined;
}
// next 155771
Value w18239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_96863 = ({ const Value t247552 = get(self, NM(3756), SITE(162234)); invoke(t247552, NM(208), SITE(162235), nullptr, uint32_t(0)); });
if (!truthy(q2_96863)) {
return ({ const Value t247553 = self; invoke(t247553, NM(812), SITE(162236), nullptr, uint32_t(0)); });
}
({ const Value t247554 = self; const Value t247556 = get(t247554, NM(1891), SITE(162237)); const double t247557 = (num(t247556) + 1.0); set(t247554, NM(1891), Value(t247557), SITE(162238)); t247557; });
(void)({ Value t247559; t247559 = ({ const Value t247560 = get(self, NM(3339), SITE(162239)); const Value t247561 = get(t247560, NM(1341), SITE(162240)); if (t247561.none()) goto L247558; ({ const Value t247562[] = {get(q2_96863, NM(398), SITE(162241))}; call(t247561, t247560, t247562, uint32_t(1)); }); }); L247558: t247559; });
(void)({ Value t247564; t247564 = ({ const Value t247565 = get(self, NM(882), SITE(162242)); if (t247565.none()) goto L247563; ({ const Value t247566[] = {get(q2_96863, NM(398), SITE(162243)), ({ Value t247567 = get(self, NM(1354), SITE(162244)); element(t247567, get(self, NM(1891), SITE(162245))); })}; invoke(t247565, NM(350), SITE(162246), t247566, uint32_t(2)); }); }); L247563: t247564; });
if (truthy(lengthOf(get(self, NM(3756), SITE(162247)), SITE(162248)))) {
(void)({ Value t247569; t247569 = ({ const Value t247570 = get(self, NM(882), SITE(162249)); if (t247570.none()) goto L247568; ({ const Value t247571[] = {get(element(get(self, NM(3756), SITE(162250)), 0.0), NM(398), SITE(162251)), ({ Value t247572 = get(self, NM(1354), SITE(162252)); element(t247572, add(get(self, NM(1891), SITE(162253)), Value(1.0))); })}; invoke(t247570, NM(350), SITE(162254), t247571, uint32_t(2)); }); }); L247568: t247569; });
}
if (truthy(get(self, NM(882), SITE(162255)))) {
(void)({ Value t247574 = get(self, NM(882), SITE(162257)); ({ const Value t247573 = get(q2_96863, NM(398), SITE(162256)); set(t247574, NM(398), t247573, SITE(162258)); t247573; }); });
}
(void)({ const Value t247576 = ({ const Value t247575[] = {q2_96863}; call(G.dateOf_4961, undefined, t247575, uint32_t(1)); }); set(self, NM(919), t247576, SITE(162259)); t247576; });
(void)({ const double t247577 = 0.0; set(get(self, NM(489), SITE(162260)), NM(838), Value(t247577), SITE(162261)); t247577; });
(void)({ const Value t247578 = get(self, NM(489), SITE(162262)); ({ const Value t247579[] = {({ Obj* t247580 = object(2); t247580->put(NM(3233), ({ const Value t247581 = self; ({ const Value t247582[] = {q2_96863}; invoke(t247581, NM(910), SITE(162263), t247582, uint32_t(1)); }); })); copyInto(t247580, q2_96863); Value{t247580}; }), made(SHAPE(2534), {Value(function(w18240, "done", 0, {self}, 2)), Value(function(w18241, "engine", 1, {q2_96863, self}, 2))})}; invoke(t247578, NM(1015), SITE(162264), t247579, uint32_t(2)); }); });
return undefined;
}
// rng7 155850
Value w18250(const Call& c) { (void)c;     Box* s2_96882 = box(c[0]); 
return Value(function(w18251, "", 0, {Value(reinterpret_cast<uint64_t>(s2_96882), 0)}, 2));
}
// tone3 156335
Value f18322(Value q2_97237, Value G15_97223) { 
return glue({TX(2366), ({ const Value t248401 = q2_97237; ({ const Value t248402[] = {Value(function(w18323, "", 2, {G15_97223}, 2))}; invoke(t248401, NM(41), SITE(162690), t248402, uint32_t(1)); }); }), TX(76)});
}
// goal 156904
Value w18387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t249159 = self; needObject(t249159); Value w_97447 = get(t249159, NM(30), SITE(163330)); Value L2_97448 = get(t249159, NM(154), SITE(163331)); Value low9_97449 = get(t249159, NM(429), SITE(163332)); Value on13_97450 = get(t249159, NM(81), SITE(163333)); Value t_97451 = get(self, NM(104), SITE(163334)); Value P14_97453 = get(L2_97448, NM(2523), SITE(163335)); Value rest5_97454 = made(SHAPE(2543), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on13_97450)) {
return rest5_97454;
}
if (truthy(low9_97449)) {
return ({ Obj* t249160 = object(2); copyInto(t249160, rest5_97454); t249160->put(NM(832), Value(1.0)); Value{t249160}; });
}
if ((equal(on13_97450, TX(2809)) && less(t_97451, Value((G.RING2_5035 - 1.1)), 1))) {
{
if (less(t_97451, Value((num(get(G.END_5033, NM(1887), SITE(163336))) - 1.1)), 1)) {
return rest5_97454;
}
Value c2_97460 = get(L2_97448, NM(1101), SITE(163337)); double s2_97461 = ({ double t249161 = (num(w_97447) * 0.6); (t249161 / num(get(c2_97460, NM(30), SITE(163338)))); });
Value g_97462 = ({ Value t249164 = ({ Value t249162 = get(c2_97460, NM(0), SITE(163339)); add(t249162, Value((num(get(c2_97460, NM(30), SITE(163340))) / 2.0))); }); Value t249165 = ({ Value t249163 = get(c2_97460, NM(33), SITE(163341)); add(t249163, Value((num(get(c2_97460, NM(30), SITE(163342))) * 0.71))); }); double t249166 = (num(w_97447) / 2.0); f18388(Value(s2_97461), t249164, t249165, t249166, (num(get(L2_97448, NM(809), SITE(163343))) * 0.53)); });
return ({ Obj* t249167 = object(3); copyInto(t249167, g_97462); t249167->put(NM(0), Value(({ Value t249168 = get(g_97462, NM(0), SITE(163344)); Jmax(num(t249168), (num(w_97447) - (num(w_97447) * s2_97461))); }))); t249167->put(NM(832), Value(1.0)); Value{t249167}; });
}
}
return ({ Obj* t249169 = object(2); copyInto(t249169, ({ Value t249172 = get(L2_97448, NM(5), SITE(163345)); Value t249173 = ({ Value t249170 = get(P14_97453, NM(0), SITE(163346)); add(t249170, Value((num(get(P14_97453, NM(30), SITE(163347))) / 2.0))); }); Value t249174 = ({ Value t249171 = get(P14_97453, NM(33), SITE(163348)); add(t249171, get(P14_97453, NM(167), SITE(163349))); }); double t249175 = (num(w_97447) / 2.0); f18388(t249172, t249173, t249174, t249175, (num(get(L2_97448, NM(809), SITE(163350))) - 16.0)); })); t249169->put(NM(832), Value(1.0)); Value{t249169}; });
}
// canvas 156917
Value w18389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97463 = c[0]; Value h4_97464 = c[1]; 
Value c2_97465 = ({ const Value t249176 = global(NM(31), SITE(163351)); ({ const Value t249177[] = {TX(310)}; invoke(t249176, NM(604), SITE(163352), t249177, uint32_t(1)); }); });
(void)({ const double t249178 = Jmax(1.0, Jround(num(w_97463))); set(c2_97465, NM(51), Value(t249178), SITE(163353)); t249178; });
(void)({ const double t249179 = Jmax(1.0, Jround(num(h4_97464))); set(c2_97465, NM(344), Value(t249179), SITE(163354)); t249179; });
return c2_97465;
}
// wall 156937
Value w18394(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t249208 = self; needObject(t249208); Value L2_97482 = get(t249208, NM(154), SITE(163381)); Value w_97483 = get(t249208, NM(30), SITE(163382)); Value pd_97484 = get(t249208, NM(3815), SITE(163383)); double s2_97485 = ({ double t249209 = (1700.0 / (num(w_97483) * num(pd_97484))); Jmin(t249209, num((truthy(get(self, NM(429), SITE(163385))) ? Value(1.0) : get(L2_97482, NM(5), SITE(163384))))); }); Value c2_97486 = ({ const Value t249210 = self; ({ const Value t249211[] = {Value(((num(w_97483) * num(pd_97484)) * s2_97485)), Value(((num(get(L2_97482, NM(809), SITE(163386))) * num(pd_97484)) * s2_97485))}; invoke(t249210, NM(1476), SITE(163387), t249211, uint32_t(2)); }); }); Value x_97487 = ({ const Value t249212 = c2_97486; ({ const Value t249213[] = {TX(311)}; invoke(t249212, NM(605), SITE(163388), t249213, uint32_t(1)); }); }); Value P14_97488 = get(L2_97482, NM(2523), SITE(163389)); Value R3_97489 = ({ const Value t249214[] = {Value(5.0)}; call(G.rng8_5031, undefined, t249214, uint32_t(1)); }); Value r_97490 = get(L2_97482, NM(398), SITE(163390));
(void)({ const Value t249215 = x_97487; ({ const Value t249216[] = {Value((num(pd_97484) * s2_97485)), Value((num(pd_97484) * s2_97485))}; invoke(t249215, NM(137), SITE(163391), t249216, uint32_t(2)); }); });
(void)({ const Value t249217 = TX(15502); set(x_97487, NM(49), t249217, SITE(163392)); t249217; });
(void)({ const Value t249218 = x_97487; ({ const Value t249219[] = {Value(0.0), Value(0.0), w_97483, get(L2_97482, NM(809), SITE(163393))}; invoke(t249218, NM(243), SITE(163394), t249219, uint32_t(4)); }); });
{ double a2_97500 = 0.0;
for (; less(Value(a2_97500), w_97483, 0); (void)(a2_97500 = ({ double t249220 = a2_97500; (t249220 + (num(r_97490) * 0.11)); }))) {
{
(void)({ const Value t249222 = TX(15503); set(x_97487, NM(49), t249222, SITE(163395)); t249222; });
(void)({ const Value t249223 = x_97487; ({ const Value t249224[] = {Value(a2_97500), Value(0.0), Value((num(r_97490) * 0.05)), get(L2_97482, NM(809), SITE(163396))}; invoke(t249223, NM(243), SITE(163397), t249224, uint32_t(4)); }); });
}
} }
{ double i_97501 = 0.0;
for (; ({ double t249226 = i_97501; (t249226 < ((num(w_97483) * num(get(L2_97482, NM(809), SITE(163398)))) / 900.0)); }); (i_97501 = (i_97501 + 1.0))) {
{
(void)({ const Value t249227 = (less(call(R3_97489, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15504) : TX(15505)); set(x_97487, NM(49), t249227, SITE(163399)); t249227; });
(void)({ const Value t249228 = x_97487; ({ const Value t249229[] = {Value((num(call(R3_97489, undefined, nullptr, uint32_t(0))) * num(w_97483))), Value(({ Value t249230 = call(R3_97489, undefined, nullptr, uint32_t(0)); (num(t249230) * num(get(L2_97482, NM(809), SITE(163400)))); })), Value((2.0 + (5.0 * num(call(R3_97489, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t249228, NM(243), SITE(163401), t249229, uint32_t(4)); }); });
}
} }
double q2_97491 = (num(r_97490) * 0.1); Value y02_97492 = ({ Value t249232 = ({ Value t249231 = get(P14_97488, NM(33), SITE(163402)); add(t249231, get(P14_97488, NM(167), SITE(163403))); }); add(t249232, Value((num(r_97490) * 0.07))); });
(void)({ const Value t249233 = TX(15506); set(x_97487, NM(49), t249233, SITE(163404)); t249233; });
(void)({ const Value t249234 = x_97487; ({ const Value t249235[] = {Value(0.0), y02_97492, w_97483, Value((num(get(L2_97482, NM(809), SITE(163405))) - num(y02_97492)))}; invoke(t249234, NM(243), SITE(163406), t249235, uint32_t(4)); }); });
{ Value y2_97502 = y02_97492; double n3_97503 = 0.0;
for (; ({ Value t249237 = y2_97502; less(t249237, get(L2_97482, NM(809), SITE(163407)), 0); }); (void)(y2_97502 = add(y2_97502, Value(q2_97491))), (n3_97503 = (n3_97503 + 1.0))) {
{ double a2_97504 = (-Jmod((num(w_97483) / 2.0), q2_97491));
for (; less(Value(a2_97504), w_97483, 0); (void)(a2_97504 = (a2_97504 + q2_97491))) {
{
(void)({ const Value t249241 = glue({TX(75), (less(call(R3_97489, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15507) : TX(15508)), TX(25), ({ const Value t249239 = Value((0.12 * num(call(R3_97489, undefined, nullptr, uint32_t(0))))); ({ const Value t249240[] = {Value(3.0)}; invoke(t249239, NM(157), SITE(163408), t249240, uint32_t(1)); }); }), TX(76)}); set(x_97487, NM(49), t249241, SITE(163409)); t249241; });
(void)({ const Value t249242 = x_97487; ({ const Value t249243[] = {Value(a2_97504), y2_97502, Value(q2_97491), Value(q2_97491)}; invoke(t249242, NM(243), SITE(163410), t249243, uint32_t(4)); }); });
(void)({ const Value t249244 = TX(15509); set(x_97487, NM(140), t249244, SITE(163411)); t249244; });
(void)({ const double t249245 = 1.0; set(x_97487, NM(144), Value(t249245), SITE(163412)); t249245; });
(void)({ const Value t249246 = x_97487; ({ const Value t249247[] = {Value(a2_97504), y2_97502, Value(q2_97491), Value(q2_97491)}; invoke(t249246, NM(338), SITE(163413), t249247, uint32_t(4)); }); });
if (!truthy(n3_97503)) {
{
(void)({ const Value t249248 = TX(3886); set(x_97487, NM(49), t249248, SITE(163414)); t249248; });
(void)({ const Value t249249 = x_97487; ({ const Value t249250[] = {Value((a2_97504 + 1.0)), y2_97502, Value((q2_97491 - 2.0)), Value((num(r_97490) * 0.022))}; invoke(t249249, NM(243), SITE(163415), t249250, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_97493 = (num(r_97490) * 0.062); double g_97494 = (num(r_97490) * 0.045);
(void)({ const Value t249251 = TX(15005); set(x_97487, NM(49), t249251, SITE(163416)); t249251; });
(void)({ const Value t249252 = x_97487; ({ const Value t249253[] = {Value((((num(get(P14_97488, NM(0), SITE(163417))) - f3_97493) - g_97494) + 3.0)), Value((((num(get(P14_97488, NM(33), SITE(163418))) - f3_97493) - g_97494) + 4.0)), add(get(P14_97488, NM(30), SITE(163419)), Value((2.0 * (f3_97493 + g_97494)))), add(get(P14_97488, NM(167), SITE(163420)), Value((2.0 * (f3_97493 + g_97494))))}; invoke(t249252, NM(243), SITE(163421), t249253, uint32_t(4)); }); });
(void)({ double t249254 = ((num(get(P14_97488, NM(0), SITE(163422))) - f3_97493) - g_97494); double t249255 = ((num(get(P14_97488, NM(33), SITE(163423))) - f3_97493) - g_97494); Value t249256 = add(get(P14_97488, NM(30), SITE(163424)), Value((2.0 * (f3_97493 + g_97494)))); f18395(Value(t249254), Value(t249255), t249256, add(add(add(get(P14_97488, NM(167), SITE(163425)), Value(f3_97493)), Value(g_97494)), Value(g_97494)), TX(15510), x_97487); });
(void)({ double t249257 = (num(get(P14_97488, NM(0), SITE(163426))) - g_97494); double t249258 = (num(get(P14_97488, NM(33), SITE(163427))) - g_97494); Value t249259 = add(get(P14_97488, NM(30), SITE(163428)), Value((2.0 * g_97494))); f18395(Value(t249257), Value(t249258), t249259, add(get(P14_97488, NM(167), SITE(163429)), Value((2.0 * g_97494))), TX(15511), x_97487); });
(void)({ const Value t249260 = TX(15512); set(x_97487, NM(49), t249260, SITE(163430)); t249260; });
(void)({ const Value t249261 = x_97487; ({ const Value t249262[] = {Value((num(get(P14_97488, NM(0), SITE(163431))) - g_97494)), Value((num(get(P14_97488, NM(33), SITE(163432))) - g_97494)), add(get(P14_97488, NM(30), SITE(163433)), Value((2.0 * g_97494))), Value((g_97494 * 0.35))}; invoke(t249261, NM(243), SITE(163434), t249262, uint32_t(4)); }); });
(void)({ Value t249265 = add(({ Value t249263 = get(P14_97488, NM(0), SITE(163435)); add(t249263, get(P14_97488, NM(30), SITE(163436))); }), Value((g_97494 * 0.22))); Value t249266 = ({ Value t249264 = get(P14_97488, NM(33), SITE(163437)); add(t249264, Value((num(get(P14_97488, NM(167), SITE(163438))) * 0.46))); }); f18395(t249265, t249266, Value((g_97494 * 0.5)), Value((num(r_97490) * 0.05)), TX(15447), x_97487); });
(void)({ const Value t249267 = x_97487; invoke(t249267, NM(141), SITE(163439), nullptr, uint32_t(0)); });
(void)({ const Value t249268 = x_97487; ({ const Value t249269[] = {add(({ Value t249270 = get(P14_97488, NM(0), SITE(163440)); add(t249270, get(P14_97488, NM(30), SITE(163441))); }), Value((g_97494 * 0.3))), ({ Value t249272 = ({ Value t249271 = get(P14_97488, NM(33), SITE(163442)); add(t249271, Value((num(get(P14_97488, NM(167), SITE(163443))) * 0.46))); }); add(t249272, Value((num(r_97490) * 0.01))); }), Value((g_97494 * 0.34)), Value((num(r_97490) * 0.13)), Value(2.0)}; invoke(t249268, NM(1486), SITE(163444), t249269, uint32_t(5)); }); });
(void)({ const Value t249273 = TX(1541); set(x_97487, NM(49), t249273, SITE(163445)); t249273; });
(void)({ const Value t249274 = x_97487; invoke(t249274, NM(143), SITE(163446), nullptr, uint32_t(0)); });
(void)({ const Value t249275 = x_97487; invoke(t249275, NM(145), SITE(163447), nullptr, uint32_t(0)); });
(void)({ double t249279 = ({ double t249276 = ((num(get(P14_97488, NM(0), SITE(163448))) - f3_97493) - g_97494); (t249276 - (num(r_97490) * 0.05)); }); Value t249280 = add(({ Value t249277 = get(P14_97488, NM(33), SITE(163449)); add(t249277, get(P14_97488, NM(167), SITE(163450))); }), Value(g_97494)); Value t249281 = ({ Value t249278 = add(get(P14_97488, NM(30), SITE(163451)), Value((2.0 * (f3_97493 + g_97494)))); add(t249278, Value((num(r_97490) * 0.1))); }); f18395(Value(t249279), t249280, t249281, Value((num(r_97490) * 0.05)), TX(15513), x_97487); });
(void)({ const Value t249282 = TX(15514); set(x_97487, NM(49), t249282, SITE(163452)); t249282; });
(void)({ const Value t249283 = x_97487; ({ const Value t249284[] = {Value(({ double t249285 = ((num(get(P14_97488, NM(0), SITE(163453))) - f3_97493) - g_97494); (t249285 - (num(r_97490) * 0.05)); })), ({ Value t249287 = add(({ Value t249286 = get(P14_97488, NM(33), SITE(163454)); add(t249286, get(P14_97488, NM(167), SITE(163455))); }), Value(g_97494)); add(t249287, Value((num(r_97490) * 0.05))); }), ({ Value t249288 = add(get(P14_97488, NM(30), SITE(163456)), Value((2.0 * (f3_97493 + g_97494)))); add(t249288, Value((num(r_97490) * 0.1))); }), Value((num(r_97490) * 0.02))}; invoke(t249283, NM(243), SITE(163457), t249284, uint32_t(4)); }); });
Value m3_97496 = ({ const Value t249289 = self; ({ const Value t249290[] = {Value((num(w_97483) / 4.0)), Value((num(get(L2_97482, NM(809), SITE(163458))) / 4.0))}; invoke(t249289, NM(1476), SITE(163459), t249290, uint32_t(2)); }); }); Value y_97497 = ({ const Value t249291 = m3_97496; ({ const Value t249292[] = {TX(311)}; invoke(t249291, NM(605), SITE(163460), t249292, uint32_t(1)); }); });
(void)({ const Value t249293 = y_97497; ({ const Value t249294[] = {Value(0.25), Value(0.25)}; invoke(t249293, NM(137), SITE(163461), t249294, uint32_t(2)); }); });
(void)({ const Value t249295 = TX(15515); set(y_97497, NM(49), t249295, SITE(163462)); t249295; });
(void)({ const Value t249296 = y_97497; ({ const Value t249297[] = {Value(0.0), Value(0.0), w_97483, get(L2_97482, NM(809), SITE(163463))}; invoke(t249296, NM(243), SITE(163464), t249297, uint32_t(4)); }); });
(void)({ const Value t249298 = TX(290); set(y_97497, NM(281), t249298, SITE(163465)); t249298; });
Value lx2_97498 = get(get(L2_97482, NM(225), SITE(163466)), NM(0), SITE(163467)); double D9_97499 = Jmax(num(w_97483), num(get(L2_97482, NM(809), SITE(163468))));
(void)({ Value t249299 = add(get(L2_97482, NM(809), SITE(163469)), Value((D9_97499 * 0.04))); f1710(y_97497, lx2_97498, t249299, Value((D9_97499 * 0.62)), Value((D9_97499 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t249301 = ({ Value t249300 = get(get(L2_97482, NM(225), SITE(163470)), NM(33), SITE(163471)); add(t249300, get(get(L2_97482, NM(225), SITE(163472)), NM(108), SITE(163473))); }); f1710(y_97497, lx2_97498, t249301, Value((D9_97499 * 0.3)), Value((D9_97499 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t249304 = ({ Value t249302 = get(get(L2_97482, NM(1101), SITE(163474)), NM(0), SITE(163475)); add(t249302, Value((num(get(get(L2_97482, NM(1101), SITE(163476)), NM(30), SITE(163477))) / 2.0))); }); Value t249305 = ({ Value t249303 = get(get(L2_97482, NM(1101), SITE(163478)), NM(33), SITE(163479)); add(t249303, Value((num(get(get(L2_97482, NM(1101), SITE(163480)), NM(30), SITE(163481))) * 0.7))); }); double t249306 = (num(get(get(L2_97482, NM(1101), SITE(163482)), NM(30), SITE(163483))) * 1.3); double t249307 = (num(get(get(L2_97482, NM(1101), SITE(163484)), NM(30), SITE(163485))) * 1.5); f1710(y_97497, t249304, t249305, Value(t249306), Value(t249307), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t249308 = TX(1849); set(x_97487, NM(281), t249308, SITE(163486)); t249308; });
(void)({ const Value t249309 = x_97487; ({ const Value t249310[] = {m3_97496, Value(1.0), Value(1.0), Value((num(get(m3_97496, NM(51), SITE(163487))) - 2.0)), Value((num(get(m3_97496, NM(344), SITE(163488))) - 2.0)), Value(0.0), Value(0.0), w_97483, get(L2_97482, NM(809), SITE(163489))}; invoke(t249309, NM(164), SITE(163490), t249310, uint32_t(9)); }); });
(void)({ const Value t249311 = TX(99); set(x_97487, NM(281), t249311, SITE(163491)); t249311; });
(void)({ const Value t249312 = x_97487; ({ const Value t249313[] = {get(P14_97488, NM(0), SITE(163492)), get(P14_97488, NM(33), SITE(163493)), get(P14_97488, NM(30), SITE(163494)), get(P14_97488, NM(167), SITE(163495))}; invoke(t249312, NM(1723), SITE(163496), t249313, uint32_t(4)); }); });
return made(SHAPE(568), {c2_97486});
}
// function 157351
Value w18427(const Call& c) { Globals& G = *now_; (void)c;   const Value e_97749 = c.fn->held_()[0];  Value p2_97751 = c[0]; 
return ({ const Value t249907[] = {p2_97751, made(SHAPE(2554), {Value(less(e_97749, Value(0.008), 0)), (less(e_97749, Value(0.008), 0) ? TX(15572) : TX(15307))})}; call(G.tractor_4987, undefined, t249907, uint32_t(2)); });
}
// function 157401
Value w18439(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_97792 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_97789 = c.fn->held_()[1];  Value p2_97797 = c[0]; 
return ({ const Value t250020 = self; ({ const Value t250021[] = {p2_97797, Value((({ Value t250022 = i_97792->v; equal(t250022, Value((num(m3_97789) - 1.0))); }) || ({ Value t250023 = i_97792->v; equal(t250023, Value((num(m3_97789) - 2.0))); })))}; invoke(t250020, NM(456), SITE(164060), t250021, uint32_t(2)); }); });
}
// function 158262
Value w18565(const Call& c) { Globals& G = *now_; (void)c;   const double l_98273 = num(c.fn->held_()[0]); const Value c2_98272 = c.fn->held_()[1];  Value p3_98274 = c[0]; 
(void)({ const Value t251155 = get(p3_98274, NM(0), SITE(164829)); invoke(t251155, NM(141), SITE(164830), nullptr, uint32_t(0)); });
(void)({ const Value t251156 = get(p3_98274, NM(0), SITE(164831)); ({ const Value t251157[] = {Value(0.0), Value(((-l_98273) / 2.0)), Value(0.017), Value((l_98273 / 2.0)), Value(0.0), Value(0.0), G.TAU83_5072}; invoke(t251156, NM(142), SITE(164832), t251157, uint32_t(7)); }); });
(void)({ Value t251159 = get(p3_98274, NM(0), SITE(164833)); ({ const Value t251158 = G.INK20_5073; set(t251159, NM(140), t251158, SITE(164834)); t251158; }); });
(void)({ const double t251160 = 0.0125; set(get(p3_98274, NM(0), SITE(164835)), NM(144), Value(t251160), SITE(164836)); t251160; });
(void)({ const Value t251161 = get(p3_98274, NM(0), SITE(164837)); invoke(t251161, NM(145), SITE(164838), nullptr, uint32_t(0)); });
(void)({ const Value t251162 = c2_98272; set(get(p3_98274, NM(0), SITE(164839)), NM(140), t251162, SITE(164840)); t251162; });
(void)({ const double t251163 = 0.0092; set(get(p3_98274, NM(0), SITE(164841)), NM(144), Value(t251163), SITE(164842)); t251163; });
(void)({ const Value t251164 = get(p3_98274, NM(0), SITE(164843)); invoke(t251164, NM(145), SITE(164844), nullptr, uint32_t(0)); });
(void)({ const Value t251165 = p3_98274; ({ const Value t251166[] = {Value((-0.006)), Value(((-l_98273) - 0.003)), Value(0.012), Value(0.008), TX(4250), Value(0.0)}; invoke(t251165, NM(108), SITE(164845), t251166, uint32_t(6)); }); });
return undefined;
}
// block5 158406
Value w18588(const Call& c) { Globals& G = *now_; (void)c;     Value p_98381 = c[0]; Value a2_98382 = c[1]; Value w_98383 = c[2]; Value h4_98384 = c[3]; Value c2_98385 = c[4]; Value t251337 = c[5]; if (t251337.undef()) t251337 = TX(480); Value line8_98386 = t251337; Value t251338 = c[6]; if (t251338.undef()) t251338 = Value(0.2); Value bh_98387 = t251338; Value t251339 = c[7]; if (t251339.undef()) t251339 = Value(0.42); Value bw_98388 = t251339; 
(void)({ const Value t251340 = p_98381; ({ const Value t251341[] = {a2_98382, Value(0.0), w_98383, h4_98384, c2_98385, Value(0.0)}; invoke(t251340, NM(108), SITE(164947), t251341, uint32_t(6)); }); });
{ double r_98389 = 0.0;
for (; less(Value((r_98389 * num(bh_98387))), h4_98384, 0); (r_98389 = (r_98389 + 1.0))) {
{
(void)({ const Value t251343 = p_98381; ({ const Value t251344[] = {listed({listed({a2_98382, Value((r_98389 * num(bh_98387)))}), listed({add(a2_98382, w_98383), Value((r_98389 * num(bh_98387)))})}), line8_98386, Value(0.008)}; invoke(t251343, NM(168), SITE(164948), t251344, uint32_t(3)); }); });
{ double q2_98390 = 0.0;
for (; less(Value((q2_98390 * num(bw_98388))), w_98383, 0); (q2_98390 = (q2_98390 + 1.0))) {
{
Value x_98391 = ({ Value t251346 = add(a2_98382, Value((q2_98390 * num(bw_98388)))); add(t251346, Value((truthy(double(i32(r_98389) & i32(1.0))) ? (num(bw_98388) / 2.0) : 0.0))); });
if (less(x_98391, add(a2_98382, w_98383), 0)) {
(void)({ const Value t251347 = p_98381; ({ const Value t251348[] = {listed({listed({x_98391, Value((r_98389 * num(bh_98387)))}), listed({x_98391, Value(Jmin(num(h4_98384), num(add(Value((r_98389 * num(bh_98387))), bh_98387))))})}), line8_98386, Value(0.008)}; invoke(t251347, NM(168), SITE(164949), t251348, uint32_t(3)); }); });
}
if (less(({ const Value t251349[] = {Value(r_98389), Value(q2_98390), Value(7.0)}; call(G.hash_29, undefined, t251349, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t251350 = p_98381; ({ const Value t251351[] = {x_98391, Value((r_98389 * num(bh_98387))), Value(Jmin(num(bw_98388), (num(add(a2_98382, w_98383)) - num(x_98391)))), Value(Jmin(num(bh_98387), (num(h4_98384) - (r_98389 * num(bh_98387))))), (less(({ const Value t251352[] = {Value(r_98389), Value(q2_98390), Value(8.0)}; call(G.hash_29, undefined, t251352, uint32_t(3)); }), Value(0.5), 0) ? TX(15716) : TX(3761)), Value(0.0)}; invoke(t251350, NM(108), SITE(164950), t251351, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// pumpAt 158417
Value w18589(const Call& c) { Globals& G = *now_; (void)c;     Value p_98392 = c[0]; Value a2_98393 = c[1]; Value n3_98394 = c[2]; Value t251353 = c[3]; if (t251353.undef()) t251353 = Value((G.BACK5_5099 - 0.06)); Value y_98395 = t251353; 
return ({ const Value t251354 = p_98392; ({ const Value t251355[] = {a2_98393, y_98395, Value(function(w18590, "", 1, {n3_98394}, 2))}; invoke(t251354, NM(410), SITE(164951), t251355, uint32_t(3)); }); });
}
// page3 158501
Value w18599(const Call& c) { Globals& G = *now_; (void)c;     Value p_98444 = c[0]; Value W8_98445 = c[1]; Value h4_98446 = c[2]; Value no_98447 = c[3]; Value f3_98448 = c[4]; 
(void)({ const Value t251510 = p_98444; ({ const Value t251511[] = {Value(0.0), Value(0.0), W8_98445, h4_98446, TX(15757), G.INK21_5095, Value(0.003), Value(0.0025)}; invoke(t251510, NM(108), SITE(165008), t251511, uint32_t(8)); }); });
(void)({ const Value t251512 = p_98444; ({ const Value t251513[] = {Value(0.012), Value((num(h4_98446) - 0.02)), Value((num(W8_98445) - 0.024)), Value(0.0016), TX(15758), Value(0.0)}; invoke(t251512, NM(108), SITE(165009), t251513, uint32_t(6)); }); });
(void)({ const Value t251514 = p_98444; ({ const Value t251515[] = {Value(toStr(no_98447)), Value((num(W8_98445) / 2.0)), Value((num(h4_98446) - 0.0165)), Value(0.011), TX(15759), TX(34), Value(600.0)}; invoke(t251514, NM(104), SITE(165010), t251515, uint32_t(7)); }); });
(void)({ const Value t251516[] = {p_98444}; call(f3_98448, undefined, t251516, uint32_t(1)); });
return undefined;
}
// function 158709
Value w18623(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98532 = c[0]; 
(void)({ const Value t251799 = p2_98532; ({ const Value t251800[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(15811), G.INK21_5095, Value(0.004)}; invoke(t251799, NM(108), SITE(165125), t251800, uint32_t(7)); }); });
(void)({ const Value t251801 = p2_98532; ({ const Value t251802[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(15812)}; invoke(t251801, NM(584), SITE(165126), t251802, uint32_t(2)); }); });
return undefined;
}
// pcar 158939
Value w18668(const Call& c) { (void)c;     Value q2_98636 = c[0]; 
return made(SHAPE(2578), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4166), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(457), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(457), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(457), Value((-6.0)), Value(0.4)})}), Value(function(w18669, "back", 3, {}, 2)), Value(function(w18670, "live", 2, {q2_98636}, 0))});
}
// function 159311
Value w18730(const Call& c) { (void)c;   const double u_98787 = num(c.fn->held_()[0]); const Value k_98786 = c.fn->held_()[1];  Value x_98788 = c[0]; Value m3_98789 = c[1]; 
{ double i_98790 = 0.0;
for (; (i_98790 < 5.0); (i_98790 = (i_98790 + 1.0))) {
{
double v_98791 = (u_98787 - (i_98790 * 0.05));
if ((v_98791 > 0.0)) {
(void)({ double t252506 = ((-(0.12 + ((v_98791 * 1.0) * num(k_98786)))) * num(m3_98789)); double t252507 = ((-((0.1 * i_98790) + ((0.7 * v_98791) * v_98791))) * num(m3_98789)); double t252508 = (((0.06 + (0.24 * v_98791)) * num(k_98786)) * num(m3_98789)); Value t252509 = listed({Value(222.0), Value(224.0), Value(222.0)}); f55(x_98788, Value(t252506), Value(t252507), t252508, t252509, Value(((0.7 * (1.0 - u_98787)) * Jmin(1.0, (v_98791 * 9.0)))), Value(i_98790)); });
}
}
} }
return undefined;
}
// function 159559
Value w18771(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98896 = c[0]; 
(void)({ const Value t252828 = p2_98896; ({ const Value t252829[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t252828, NM(289), SITE(165513), t252829, uint32_t(4)); }); });
(void)({ const Value t252830 = p2_98896; ({ const Value t252831[] = {Value(0.0), Value(0.0), Value(0.058), TX(3818), G.INK21_5095, Value(0.004)}; invoke(t252830, NM(94), SITE(165514), t252831, uint32_t(6)); }); });
(void)({ const Value t252832 = p2_98896; ({ const Value t252833[] = {Value(0.0), Value(0.0), Value(0.047), TX(15941), G.INK21_5095, Value(0.002)}; invoke(t252832, NM(94), SITE(165515), t252833, uint32_t(6)); }); });
(void)({ const Value t252834 = p2_98896; ({ const Value t252835[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(3818), Value(0.013)}; invoke(t252834, NM(158), SITE(165516), t252835, uint32_t(7)); }); });
(void)({ const Value t252836 = p2_98896; ({ const Value t252837[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(15942), Value(0.004)}; invoke(t252836, NM(158), SITE(165517), t252837, uint32_t(7)); }); });
return undefined;
}
// inUnits 159713
Value w18805(const Call& c) { Globals& G = *now_; (void)c;     Value t_98986 = c[0]; 
if (!equal(element(get(get(G.U_107, NM(529), SITE(165703)), NM(879), SITE(165704)), 0.0), Value(1.0))) {
(void)(t_98986 = ({ const Value t253047 = t_98986; ({ const Value t253048[] = {regex(TX(15974), "g"), Value(function(w18806, "", 2, {}, 2))}; invoke(t253047, NM(1515), SITE(165705), t253048, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_107, NM(529), SITE(165706)), NM(391), SITE(165707)), 0.0), Value(1.0))) {
(void)(t_98986 = ({ const Value t253051 = ({ const Value t253049 = t_98986; ({ const Value t253050[] = {regex(TX(15975), "g"), Value(function(w18807, "", 2, {}, 2))}; invoke(t253049, NM(1515), SITE(165708), t253050, uint32_t(2)); }); }); ({ const Value t253052[] = {regex(TX(15976), "g"), Value(function(w18808, "", 2, {}, 2))}; invoke(t253051, NM(1515), SITE(165709), t253052, uint32_t(2)); }); }));
}
return t_98986;
}
// event 160214
Value w18906(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_99174 = c[0]; 
Value s2_99175 = get(self, NM(64), SITE(166632)); Value cars6_99176 = get(v_99174, NM(1883), SITE(166633)); Value out8_99177 = listed({({ const Value t253904 = self; invoke(t253904, NM(1976), SITE(166634), nullptr, uint32_t(0)); }), glue({TX(16087), ({ const Value t253905[] = {get(v_99174, NM(60), SITE(166635))}; call(G.h3_5140, undefined, t253905, uint32_t(1)); }), TX(4474)})}); Value can5_99178 = ({ const Value t253908 = ({ const Value t253906 = cars6_99176; ({ const Value t253907[] = {Value(function(w18907, "", 1, {}, 2))}; invoke(t253906, NM(452), SITE(166636), t253907, uint32_t(1)); }); }); ({ const Value t253909[] = {Value(function(w18908, "", 1, {}, 2))}; invoke(t253908, NM(8), SITE(166637), t253909, uint32_t(1)); }); });
Box* main_99179 = box(null);
for (Walk t253910(cars6_99176); t253910.next();) { Value g_99182 = t253910.now();
{
Value enter2_99183 = ({ const Value t253911 = get(g_99182, NM(1879), SITE(166638)); ({ const Value t253912[] = {Value(function(w18909, "", 1, {}, 2))}; invoke(t253911, NM(332), SITE(166639), t253912, uint32_t(1)); }); }); Value rest5_99184 = ({ const Value t253913 = get(g_99182, NM(1879), SITE(166640)); ({ const Value t253914[] = {Value(function(w18910, "", 1, {enter2_99183}, 2))}; invoke(t253913, NM(4), SITE(166641), t253914, uint32_t(1)); }); });
if (truthy(({ const Value t253916 = ({ const Value t253915 = enter2_99183; !truthy(t253915) ? t253915 : Value(!truthy(main_99179->v)); }); !truthy(t253916) ? t253916 : Value(!truthy(get(enter2_99183, NM(833), SITE(166642)))); }))) {
{
(void)(main_99179->v = enter2_99183);
}
}
if (truthy(({ const bool t253922 = (!truthy(can5_99178) && !truthy(main_99179->v)); !t253922 ? Value(t253922) : ({ const Value t253917 = regex(TX(3402), ""); ({ const Value t253918[] = {({ Value t253920; t253920 = ({ const Value t253921 = enter2_99183; if (t253921.none()) goto L253919; get(t253921, NM(833), SITE(166643)); }); L253919: t253920; })}; invoke(t253917, NM(196), SITE(166644), t253918, uint32_t(1)); }); }); }))) {
(void)(main_99179->v = ({ const Value t253925 = ({ const Value t253923 = get(g_99182, NM(1879), SITE(166645)); ({ const Value t253924[] = {Value(function(w18911, "", 1, {}, 2))}; invoke(t253923, NM(332), SITE(166646), t253924, uint32_t(1)); }); }); truthy(t253925) ? t253925 : null; }));
}
(void)({ const Value t253926 = out8_99177; ({ const Value t253927[] = {glue({TX(16056), (!looseEqual(get(g_99182, NM(92), SITE(166647)), null) ? glue({TX(16095), ({ const Value t253928[] = {g_99182}; call(G.pic_5133, undefined, t253928, uint32_t(1)); }), TX(4426)}) : TX(26)), (truthy(get(g_99182, NM(1865), SITE(166649))) ? glue({TX(16096), ({ const Value t253929[] = {get(g_99182, NM(1865), SITE(166648))}; call(G.h3_5140, undefined, t253929, uint32_t(1)); }), TX(16045)}) : TX(26)), (truthy(get(g_99182, NM(60), SITE(166651))) ? glue({TX(14631), ({ const Value t253930[] = {get(g_99182, NM(60), SITE(166650))}; call(G.h3_5140, undefined, t253930, uint32_t(1)); }), TX(4474)}) : TX(26)), (truthy(({ const Value t253933 = enter2_99183; !truthy(t253933) ? t253933 : Value(!equal(enter2_99183, main_99179->v)); })) ? ({ const Value t253931 = self; ({ const Value t253932[] = {enter2_99183}; invoke(t253931, NM(1363), SITE(166652), t253932, uint32_t(1)); }); }) : TX(26)), ({ const Value t253938 = ({ const Value t253936 = ({ const Value t253934 = rest5_99184; ({ const Value t253935[] = {Value(function(w18912, "", 1, {Value(reinterpret_cast<uint64_t>(main_99179), 0)}, 2))}; invoke(t253934, NM(4), SITE(166653), t253935, uint32_t(1)); }); }); ({ const Value t253937[] = {Value(function(w18913, "", 1, {self}, 2))}; invoke(t253936, NM(41), SITE(166654), t253937, uint32_t(1)); }); }); ({ const Value t253939[] = {TX(26)}; invoke(t253938, NM(42), SITE(166655), t253939, uint32_t(1)); }); }), TX(4426)})}; invoke(t253926, NM(5), SITE(166656), t253927, uint32_t(1)); }); });
}
}
return made(SHAPE(2621), {get(v_99174, NM(1865), SITE(166657)), get(v_99174, NM(1495), SITE(166658)), listed({TX(2738)}), ({ const Value t253940 = out8_99177; ({ const Value t253941[] = {TX(26)}; invoke(t253940, NM(42), SITE(166659), t253941, uint32_t(1)); }); }), (truthy(main_99179->v) ? ({ const Value t253942 = self; ({ const Value t253943[] = {main_99179->v, get(main_99179->v, NM(456), SITE(166660))}; invoke(t253942, NM(1889), SITE(166661), t253943, uint32_t(2)); }); }) : glue({TX(16097)}))});
}
// function 160251
Value w18928(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_99209 = c.fn->held_()[0];   
return ({ const Value t254057 = ({ const Value t254055 = l_99209; ({ const Value t254056[] = {Value(function(w18929, "", 1, {self}, 2))}; invoke(t254055, NM(41), SITE(166765), t254056, uint32_t(1)); }); }); ({ const Value t254058[] = {TX(26)}; invoke(t254057, NM(42), SITE(166766), t254058, uint32_t(1)); }); });
}
// tuneOf 160461
Value w18993(const Call& c) { Globals& G = *now_; (void)c;     Value i_99351 = c[0]; 
Value f3_99352 = ({ const Value t254461[] = {element(G.cars5_5153, i_99351)}; call(G.freshTune_5180, undefined, t254461, uint32_t(1)); });
if (truthy(get(G.S36_5175, NM(2191), SITE(167196)))) {
return (equal(i_99351, get(G.S36_5175, NM(92), SITE(167198))) ? ({ const Value t254462 = G.runs3_5354; ({ const Value t254463[] = {f3_99352}; invoke(t254462, NM(2018), SITE(167197), t254463, uint32_t(1)); }); }) : f3_99352);
}
Value t_99353 = ({ Obj* t254464 = object(2); copyInto(t254464, f3_99352); copyInto(t254464, (truthy(get(get(G.S36_5175, NM(2217), SITE(167203)), NM(2018), SITE(167204))) ? ({ const Value t254465 = G.store4_4106; ({ const Value t254466[] = {add(TX(13492), i_99351), Value(object())}; invoke(t254465, NM(159), SITE(167199), t254466, uint32_t(2)); }); }) : made(SHAPE(2274), {({ const Value t254472 = ({ Value t254468; t254468 = ({ const Value t254471 = ({ const Value t254469 = G.store4_4106; ({ const Value t254470[] = {add(TX(13492), i_99351), Value(object())}; invoke(t254469, NM(159), SITE(167200), t254470, uint32_t(2)); }); }); if (t254471.none()) goto L254467; get(t254471, NM(420), SITE(167201)); }); L254467: t254468; }); !t254472.none() ? t254472 : get(f3_99352, NM(420), SITE(167202)); })}))); Value{t254464}; });
if (!truthy(get(get(G.S36_5175, NM(2217), SITE(167205)), NM(420), SITE(167206)))) {
(void)({ const Value t254473 = get(f3_99352, NM(420), SITE(167207)); set(t_99353, NM(420), t254473, SITE(167208)); t254473; });
}
return t_99353;
}
// function 161600
Value w19125(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255187 = get(G.S36_5175, NM(910), SITE(167873)); !truthy(t255187) ? t255187 : f5689(); });
}
// controls 161697
Value w19169(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.pad_5371, NM(81), SITE(168158))) ? add(({ Value t255444 = ({ const Value t255443[] = {TX(16365), TX(16366), (equal(get(G.S36_5175, NM(1000), SITE(168157)), TX(15)) ? listed({listed({Value(1.0), TX(4482)}), listed({Value(2.0), TX(4483)})}) : listed({TX(4485), TX(4482), TX(4483)})), call(G.boxNow_5225, undefined, nullptr, uint32_t(0))}; call(G.ask_5314, undefined, t255443, uint32_t(4)); }); add(t255444, call(G.padPage_5330, undefined, nullptr, uint32_t(0))); }), TX(16537)) : TX(26)), ({ const Value t255445[] = {TX(16538), TX(16539), listed({listed({Value(1.0), TX(16540)}), listed({Value(0.0), TX(16541)})}), get(get(G.S36_5175, NM(2254), SITE(168159)), NM(1427), SITE(168160)), TX(16542)}; call(G.ask_5314, undefined, t255445, uint32_t(5)); }), ({ const Value t255446[] = {TX(16327), TX(16543), listed({TX(16443), TX(16491)}), get(get(G.S36_5175, NM(2254), SITE(168161)), NM(2835), SITE(168162)), ({ const Value t255448 = ({ Value t255447 = G.TILTED_5302; element(t255447, get(G.tilt_5303, NM(499), SITE(168163))); }); truthy(t255448) ? t255448 : TX(16544); })}; call(G.ask_5314, undefined, t255446, uint32_t(5)); }), ({ const Value t255449[] = {TX(16545), TX(16546), listed({listed({Value(1.0), TX(13869)}), listed({Value(0.0), TX(13870)})}), get(get(G.S36_5175, NM(2254), SITE(168164)), NM(37), SITE(168165))}; call(G.ask_5314, undefined, t255449, uint32_t(4)); }), ({ const Value t255450[] = {TX(16547), TX(16548), listed({TX(16549), TX(16370), TX(16550)}), get(get(G.S36_5175, NM(2254), SITE(168166)), NM(407), SITE(168167)), TX(16551)}; call(G.ask_5314, undefined, t255450, uint32_t(5)); }), ({ const Value t255451[] = {TX(16552), TX(16553), listed({TX(4766), TX(16554)}), get(get(G.S36_5175, NM(2254), SITE(168168)), NM(183), SITE(168169))}; call(G.ask_5314, undefined, t255451, uint32_t(4)); }), (truthy(get(G.pad_5371, NM(81), SITE(168170))) ? TX(26) : call(G.rumbleAsk_5328, undefined, nullptr, uint32_t(0))), (truthy(get(G.pad_5371, NM(81), SITE(168171))) ? TX(26) : call(G.padPage_5330, undefined, nullptr, uint32_t(0)))});
}
// things19 162324
Value w19299(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256130 = ({ Arr* t256127 = array(1); spread(t256127, ({ const Value t256128 = call(G.room6_5359, undefined, nullptr, uint32_t(0)); ({ const Value t256129[] = {TX(16749)}; invoke(t256128, NM(2267), SITE(168728), t256129, uint32_t(1)); }); })); Value{t256127}; }); ({ const Value t256131[] = {Value(function(w19300, "", 1, {}, 2))}; invoke(t256130, NM(4), SITE(168729), t256131, uint32_t(1)); }); });
}
// pedal 162361
Value w19312(const Call& c) { Globals& G = *now_; (void)c;     Value n3_99688 = c[0]; Value v_99689 = c[1]; 
return ({ const Value t256180 = (equal(n3_99688, TX(4456)) ? G.setGas_5222 : (equal(n3_99688, TX(4528)) ? G.setBrake_5223 : (equal(n3_99688, TX(2572)) ? Value(function(w19313, "", 1, {}, 2)) : G.pull_5240))); ({ const Value t256181[] = {v_99689}; call(t256180, undefined, t256181, uint32_t(1)); }); });
}
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)f3, "roadshape.js:52 free4"},
{(const void*)w14, "roadshape.js:74 function"},
{(const void*)w178, "germanchurches.js:49 function"},
{(const void*)f229, "window.js:20 hall"},
{(const void*)w237, "germanyland.js:82 function"},
{(const void*)f284, "road.js:121 place8"},
{(const void*)f371, "road.js:170 blend3"}, {(const void*)w371, "road.js:170 blend3"},
{(const void*)w407, "road.js:211 wires"},
{(const void*)w546, "figure.js:195 hose"},
{(const void*)w549, "figure.js:196 map"},
{(const void*)w569, "figure.js:197 ratchet"},
{(const void*)w625, "fauna.js:182 function"},
{(const void*)f638, "fauna.js:196 limbs2"},
{(const void*)w812, "restplace.js:38 function"},
{(const void*)w941, "stationlocal.js:109 function"},
{(const void*)w1118, "stationwild.js:39 function"},
{(const void*)w1124, "stationwild.js:42 function"},
{(const void*)g1212, "stationrest.js:50 function"}, {(const void*)w1212, "stationrest.js:50 function"},
{(const void*)g1227, "stationrest.js:56 function"}, {(const void*)w1227, "stationrest.js:56 function"},
{(const void*)w1235, "stationrest.js:58 function"},
{(const void*)w1247, "stationrest.js:63 function"},
{(const void*)g1268, "stationrest.js:73 function"}, {(const void*)w1268, "stationrest.js:73 function"},
{(const void*)w1423, "stationway.js:28 function"},
{(const void*)f1426, "stationway.js:30 side7"},
{(const void*)w1469, "africabeasts.js:109 function"},
{(const void*)w1572, "carart.js:1296 function"},
{(const void*)f1692, "clouds.js:255 valley2"},
{(const void*)g1696, "weather.js:160 fetchLive"}, {(const void*)w1696, "weather.js:160 fetchLive"},
{(const void*)f1833, "roadpaint.js:64 max13"},
{(const void*)w1835, "roadpaint.js:66 function"},
{(const void*)f1873, "roadpaint.js:92 arrows"},
{(const void*)f2007, "roadview.js:416 winter3"},
{(const void*)f2047, "roadview.js:497 animal"}, {(const void*)w2047, "roadview.js:497 animal"},
{(const void*)f2054, "roadview.js:506 blinkOn"}, {(const void*)w2054, "roadview.js:506 blinkOn"},
{(const void*)w2086, "roadview.js:587 function"},
{(const void*)w2096, "roadview.js:597 function"},
{(const void*)f2099, "roadview.js:599 bed3"},
{(const void*)f2138, "roadview.js:679 climb"},
{(const void*)w2277, "roadview.js:769 function"},
{(const void*)f2296, "alpsland.js:41 dim10"}, {(const void*)w2296, "alpsland.js:41 dim10"},
{(const void*)f2316, "tow.js:8 joint2"},
{(const void*)w2608, "africamarket.js:68 function"},
{(const void*)f2617, "asiaview.js:80 paddies"},
{(const void*)w2743, "asiaplaces.js:135 function"},
{(const void*)f2796, "asiabazaar.js:43 shophouse"},
{(const void*)f2840, "floridaview.js:318 tar2"}, {(const void*)w2840, "floridaview.js:318 tar2"},
{(const void*)w2913, "moonlock.js:40 function"},
{(const void*)f3076, "mooncity.js:177 t"},
{(const void*)f3160, "moonsky.js:47 comet"},
{(const void*)w3202, "moonlockview.js:107 function"},
{(const void*)f3260, "dreamview.js:95 dishOn"},
{(const void*)w3355, "japantokyo.js:100 function"},
{(const void*)w3376, "japantokyo.js:138 function"},
{(const void*)f3588, "coarse.js:39 towers2"},
{(const void*)f3615, "gallery.js:13 build3"},
{(const void*)f3645, "portal.js:49 slab2"},
{(const void*)f3648, "portal.js:54 lerp"},
{(const void*)w3843, "form3.js:114 function"},
{(const void*)f3998, "meet.js:94 chute"}, {(const void*)w3998, "meet.js:94 chute"},
{(const void*)f4007, "lines.js:7 X"},
{(const void*)f4032, "tokyo.js:35 far6"}, {(const void*)w4032, "tokyo.js:35 far6"},
{(const void*)f4078, "wetland.js:26 dice6"},
{(const void*)w4236, "solid.js:74 wide"},
{(const void*)w4536, "builder.js:31 function"},
{(const void*)f4638, "builder.js:99 safety"},
{(const void*)f4663, "career.js:187 q2"},
{(const void*)f4757, "career.js:649 mayEnter"},
{(const void*)w4827, "career.js:834 work"},
{(const void*)f4881, "shopcal.js:10 floor9"},
{(const void*)w4889, "shopyard.js:7 function"},
{(const void*)f4891, "shopyard.js:7 dim10"}, {(const void*)w4891, "shopyard.js:7 dim10"},
{(const void*)w4939, "shoprudy.js:40 function"},
{(const void*)w4976, "shopmarta.js:23 function"},
{(const void*)w4990, "shopunder.js:26 at"},
{(const void*)w5024, "shopollie.js:56 function"},
{(const void*)w5102, "shopdrive.js:32 function"},
{(const void*)w5225, "shopshed.js:119 shedV10"},
{(const void*)f5259, "shopshed.js:163 x"},
{(const void*)w5289, "shopshed.js:201 fx"},
{(const void*)w5460, "shopacts.js:65 at"},
{(const void*)w5575, "shopdeal.js:112 function"},
{(const void*)w5826, "motion.js:34 rnd"},
{(const void*)w5978, "dials2.js:3 classics"},
{(const void*)w6024, "dials2.js:115 live"},
{(const void*)w6042, "dials2.js:168 max"},
{(const void*)w6076, "dials2.js:257 live"},
{(const void*)w6077, "dials2.js:257 function"},
{(const void*)f6173, "dials.js:35 Y"},
{(const void*)w6210, "dials.js:111 oilP"},
{(const void*)w6218, "dials.js:122 live"},
{(const void*)w6226, "dials.js:142 back"},
{(const void*)w6269, "dials.js:259 back"},
{(const void*)w6349, "dials.js:377 back"},
{(const void*)w6364, "dials.js:392 live"},
{(const void*)w6373, "dials.js:401 back"},
{(const void*)w6378, "dials.js:408 back"},
{(const void*)w6532, "germanyview.js:62 blackfarm"},
{(const void*)w6553, "germanyview.js:89 r"},
{(const void*)w6595, "germanchurches.js:61 heartOf"},
{(const void*)f6616, "germanydom.js:40 h4"},
{(const void*)w6660, "alpsview.js:8 loop"},
{(const void*)w6824, "germanysights.js:112 function"},
{(const void*)w6859, "germanyland.js:7 pit"},
{(const void*)w6860, "germanyland.js:8 mesa"},
{(const void*)w6918, "germanyland.js:135 function"},
{(const void*)w7005, "germanylittles.js:87 fleamarket"},
{(const void*)w7043, "europe.js:39 species"},
{(const void*)w7230, "roadsolid.js:35 fresh"},
{(const void*)f7288, "roadhand.js:52 ok2"},
{(const void*)w7324, "traffic.js:27 function"},
{(const void*)w7363, "figure.js:11 wait"},
{(const void*)w7453, "figure.js:102 golf"},
{(const void*)w7466, "figure.js:115 dustoff"},
{(const void*)w7481, "figure.js:131 trundle"},
{(const void*)w7494, "fauna.js:13 smooth"},
{(const void*)w7545, "roadbeasts.js:61 own2"},
{(const void*)w7572, "roadside.js:58 runs"},
{(const void*)w7587, "roadside.js:87 function"},
{(const void*)w7630, "stationroom.js:22 path"},
{(const void*)g7809, "stationplays.js:75 function"}, {(const void*)w7809, "stationplays.js:75 function"},
{(const void*)g7837, "stationplays.js:93 function"}, {(const void*)w7837, "stationplays.js:93 function"},
{(const void*)g7839, "stationplays.js:95 function"}, {(const void*)w7839, "stationplays.js:95 function"},
{(const void*)w7928, "stationlife.js:73 n"},
{(const void*)w7938, "stationlife.js:91 half"},
{(const void*)w8074, "stationlife.js:241 oval"},
{(const void*)w8091, "stationlife.js:255 stool"},
{(const void*)w8154, "roadsky.js:75 helicopter"},
{(const void*)w8321, "shopthings.js:1 Pen"},
{(const void*)w8330, "shopthings.js:1 brick"},
{(const void*)w8369, "shopthings.js:1 stand"},
{(const void*)w8454, "roadage.js:131 mouth"},
{(const void*)w8475, "roadage.js:156 function"},
{(const void*)w8517, "cloudpaint.js:155 frac"},
{(const void*)w8562, "clouds.js:130 make6"},
{(const void*)f8719, "weatherview.js:77 band5"},
{(const void*)w8752, "weatherview.js:151 drops"},
{(const void*)w8773, "shopthings.js:28 function"},
{(const void*)w8822, "shopthings.js:106 function"},
{(const void*)w8837, "shopthings.js:119 function"},
{(const void*)w8869, "shopwrecks.js:6 hex2"},
{(const void*)w9017, "roadview.js:57 function"},
{(const void*)f9178, "alpsvillage.js:67 X"},
{(const void*)w9266, "alpslittles.js:4 out4"},
{(const void*)w9288, "alpslittles.js:38 watertrough"},
{(const void*)w9308, "alpslittles.js:68 postbus"},
{(const void*)w9322, "alps.js:4 open4"},
{(const void*)w9445, "nevadaview.js:248 at4"},
{(const void*)w9676, "nevadasights.js:47 function"},
{(const void*)w9681, "nevadasights.js:51 slotgate"},
{(const void*)w9827, "nevadalittles.js:62 function"},
{(const void*)w9865, "nevadalittles.js:109 oldwreck"},
{(const void*)w9866, "nevadalittles.js:109 function"},
{(const void*)w9871, "nevadalittles.js:116 aspencarving"},
{(const void*)w9898, "nevadalittles.js:144 minerstatue"},
{(const void*)w9936, "nevadacity.js:6 atRoad"},
{(const void*)w9943, "nevadacity.js:11 function"},
{(const void*)w10055, "africaplants.js:32 thorn"},
{(const void*)w10057, "africaplants.js:32 marula"},
{(const void*)w10117, "africalittles.js:36 each"},
{(const void*)w10119, "africalittles.js:37 each"},
{(const void*)w10137, "africalittles.js:47 each"},
{(const void*)w10326, "stalls.js:42 K_"},
{(const void*)w10329, "africamarket.js:6 buyers"},
{(const void*)w10415, "asiaview.js:23 SHORE"},
{(const void*)w10522, "asiaview.js:319 function"},
{(const void*)f10649, "asiaplaces.js:214 g"},
{(const void*)w10667, "asiaplaces.js:241 latex"},
{(const void*)w10704, "africaplaces.js:90 function"},
{(const void*)w10767, "africaplaces.js:184 berghouse"},
{(const void*)w10769, "africaplaces.js:186 woolstore"},
{(const void*)w10788, "africaplaces.js:211 function"},
{(const void*)w10868, "africa.js:172 species"},
{(const void*)w11087, "floridaview.js:197 ranch"},
{(const void*)w11170, "floridaview.js:291 bikesrow"},
{(const void*)w11270, "floridaplaces.js:202 glassboats"},
{(const void*)w11367, "floridaplaces.js:300 S9"},
{(const void*)w11426, "florida.js:51 function"},
{(const void*)w11510, "moonstamp.js:10 constructor"},
{(const void*)f11576, "moontown.js:30 r"},
{(const void*)w11746, "moonlockview.js:15 ribs"},
{(const void*)w11810, "moonsights.js:52 cablelayer"},
{(const void*)w11864, "dreamview.js:52 pieces"},
{(const void*)w11875, "dreamview.js:105 deepdish"},
{(const void*)w12013, "japankit.js:106 treeOf"},
{(const void*)w12066, "japantokyo.js:155 function"},
{(const void*)w12108, "japanplaces.js:17 farmhouse"},
{(const void*)w12133, "japanplaces.js:39 function"},
{(const void*)w12187, "japanplaces.js:98 surf"},
{(const void*)w12202, "japanlittles.js:18 tint"},
{(const void*)w12267, "japanlittles.js:91 function"},
{(const void*)w12288, "japanlittles.js:114 cherrypicnic"},
{(const void*)w12366, "japan.js:13 high3"},
{(const void*)w12373, "japan.js:25 SHORE2"},
{(const void*)w12380, "japan.js:39 species"},
{(const void*)w12407, "track.js:28 inside"},
{(const void*)w12461, "coarse.js:70 HOME2"},
{(const void*)f12490, "rails.js:42 arc2"},
{(const void*)w12567, "sites.js:61 conc"},
{(const void*)w12606, "alive.js:9 function"},
{(const void*)w12664, "moon.js:17 function"},
{(const void*)w12681, "moon.js:36 roof"},
{(const void*)w12884, "moon.js:168 function"},
{(const void*)w13100, "scene.js:76 function"},
{(const void*)w13124, "scene.js:90 function"},
{(const void*)w13164, "scene.js:108 function"},
{(const void*)w13259, "scene.js:214 function"},
{(const void*)w13332, "sky.js:38 function"},
{(const void*)f13389, "solid.js:135 need3"},
{(const void*)w13413, "traffic.js:38 pipe2"},
{(const void*)w13435, "traffic.js:101 back"},
{(const void*)w13484, "traffic.js:210 vents"},
{(const void*)w13496, "traffic.js:232 nose"},
{(const void*)w13502, "traffic.js:237 function"},
{(const void*)w13503, "traffic.js:248 lid"},
{(const void*)w13545, "traffic.js:293 first"},
{(const void*)w13688, "traffic.js:552 rear"},
{(const void*)w13691, "traffic.js:557 front"},
{(const void*)w13755, "traffic.js:657 lid"},
{(const void*)w13822, "eight.js:351 bonnet"},
{(const void*)w13879, "young.js:19 paint2"},
{(const void*)w13921, "young.js:332 rear"},
{(const void*)w13940, "young.js:509 front"},
{(const void*)w13969, "young.js:754 bonnet"},
{(const void*)w13976, "street.js:5 function"},
{(const void*)w14016, "street.js:318 function"},
{(const void*)w14120, "icons.js:716 draw"},
{(const void*)w14127, "cars3.js:36 scales"},
{(const void*)w14188, "cars2.js:138 draw"},
{(const void*)w14272, "hoods.js:48 draw"},
{(const void*)w14329, "out.js:12 function"},
{(const void*)w14484, "moonview.js:52 tunnel"},
{(const void*)w14496, "moonview.js:75 function"},
{(const void*)f14701, "clocks.js:117 a2"},
{(const void*)f14719, "clocks.js:211 half5"},
{(const void*)w14836, "street.js:5 opener"},
{(const void*)w14906, "cab.js:5 clamp14"},
{(const void*)w15066, "scene.js:332 crashStep"},
{(const void*)f15127, "scene.js:592 T4"}, {(const void*)w15127, "scene.js:592 T4"},
{(const void*)w15272, "strip.js:81 function"},
{(const void*)w15377, "rival.js:19 crossing"},
{(const void*)w15423, "crowd.js:211 react"},
{(const void*)w15447, "crowd.js:245 function"},
{(const void*)w15562, "surroundlife.js:85 function"},
{(const void*)w15638, "surroundlife.js:165 function"},
{(const void*)w15684, "surroundlife.js:206 warm13"},
{(const void*)w15702, "surroundlife.js:210 function"},
{(const void*)w15765, "surround.js:88 function"},
{(const void*)w15952, "station.js:44 function"},
{(const void*)w16218, "venue.js:9 dim9"},
{(const void*)w16232, "venue.js:35 blind"},
{(const void*)w16237, "venue.js:42 lay"},
{(const void*)w16381, "tour.js:117 word"},
{(const void*)w16402, "tour.js:177 function"},
{(const void*)w16403, "tour.js:177 function"},
{(const void*)w16462, "pad.js:45 function"},
{(const void*)w16466, "pad.js:48 function"},
{(const void*)w16590, "career.js:295 feelAt"},
{(const void*)w16691, "career.js:466 function"},
{(const void*)w16782, "career.js:575 function"},
{(const void*)w16873, "career.js:893 function"},
{(const void*)w16958, "career.js:950 function"},
{(const void*)w16973, "career.js:964 function"},
{(const void*)w16999, "careerrun.js:7 f"},
{(const void*)w17011, "careerrun.js:32 function"},
{(const void*)w17080, "shoprudy.js:63 function"},
{(const void*)w17145, "shopmarta.js:33 function"},
{(const void*)w17170, "shopmarta.js:50 function"},
{(const void*)w17339, "shopollie.js:177 function"},
{(const void*)w17341, "shopollie.js:177 function"},
{(const void*)w17392, "shophome.js:1 HALF"},
{(const void*)w17507, "shophome.js:76 outside4"},
{(const void*)w17578, "shophome.js:135 function"},
{(const void*)w17660, "shopshed.js:80 key"},
{(const void*)w17694, "shopshed.js:111 play"},
{(const void*)w17772, "shoplines.js:36 function"},
{(const void*)w17782, "shoplife.js:20 view"},
{(const void*)w17788, "shoplife.js:21 at"},
{(const void*)w17820, "shoplife.js:29 at"},
{(const void*)w17880, "shoplife.js:48 at"},
{(const void*)w17968, "shopsound.js:41 function"},
{(const void*)w18239, "shopfilm.js:44 next"},
{(const void*)w18250, "firstplaces.js:7 rng7"},
{(const void*)f18322, "firstplaces.js:122 tone3"},
{(const void*)w18387, "firstevening.js:86 goal"},
{(const void*)w18389, "firstevening.js:91 canvas"},
{(const void*)w18394, "firstevening.js:97 wall"},
{(const void*)w18427, "firstevening.js:166 function"},
{(const void*)w18439, "firstevening.js:174 function"},
{(const void*)w18565, "lastweek.js:79 function"},
{(const void*)w18588, "weekcard.js:35 block5"},
{(const void*)w18589, "weekcard.js:37 pumpAt"},
{(const void*)w18599, "weekcard.js:52 page3"},
{(const void*)w18623, "weekcard.js:85 function"},
{(const void*)w18668, "weekcard.js:114 pcar"},
{(const void*)w18730, "weekcard.js:154 function"},
{(const void*)w18771, "weekcard.js:182 function"},
{(const void*)w18805, "careerview.js:12 inUnits"},
{(const void*)w18906, "careerview.js:181 event"},
{(const void*)w18928, "careerview.js:193 function"},
{(const void*)w18993, "main.js:39 tuneOf"},
{(const void*)w19125, "main.js:280 function"},
{(const void*)w19169, "main.js:318 controls"},
{(const void*)w19299, "main.js:433 things19"},
{(const void*)w19312, "main.js:441 pedal"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
