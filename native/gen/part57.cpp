#include "game.hpp"
// function 9975
Value w163(const Call& c) { (void)c;     Value p_8043 = c[0]; 
return element(p_8043, 1.0);
}
// function 9994
Value w167(const Call& c) { (void)c;     Value R3_8056 = c[0]; 
return Value((truthy(get(R3_8056, NM(17), SITE(1474))) ? 1.0 : 0.0));
}
// beach 10011
Value f168(Value K_8061, Value i0_8062, Value N8_8063, Value x02_8064, Value dx_8065, Value SP_8066, Value Y_8067) { Globals& G = *now_; 
const Value t2198 = K_8061; needObject(t2198); Value c2_8068 = get(t2198, NM(110), SITE(1475)); Value land_8069 = get(t2198, NM(63), SITE(1476)); Value world_8070 = get(t2198, NM(101), SITE(1477)); Value css11_8071 = get(t2198, NM(198), SITE(1478)); Value mixc14_8072 = get(t2198, NM(199), SITE(1479)); Value tone3_8073 = get(t2198, NM(256), SITE(1480)); Value L3_8074 = get(t2198, NM(154), SITE(1481));
Box* a2_8075 = box(Value((-1.0)));

double i1_8077 = double(i32(num(i0_8062)) & i32(1.0));
{ Box* i_8080 = box(Value(i1_8077));
for (bool t2199 = false;; t2199 = true) { if (t2199) { i_8080 = box(i_8080->v); (void)(i_8080->v = add(i_8080->v, Value(2.0)));
 } if (!({ Value t2200 = i_8080->v; less(t2200, add(N8_8063, Value(1.0)), 2); })) break;
{
bool q2_8081 = f169(num(i_8080->v), N8_8063, land_8069, i0_8062, dx_8065, world_8070);
if ((q2_8081 && less(a2_8075->v, Value(0.0), 0))) {
(void)(a2_8075->v = i_8080->v);
}
if ((q2_8081 || less(a2_8075->v, Value(0.0), 0))) {
continue;
}
double n3_8082 = ({ Value t2201 = i_8080->v; (num(t2201) - num(a2_8075->v)); }); bool cut3_8083 = equal(a2_8075->v, Value(i1_8077)); bool on13_8084 = less(i_8080->v, N8_8063, 3);
if ((n3_8082 > 4.0)) {
{
Value col_8085 = ({ const Value t2202[] = {Value(95.0), ({ const Value t2203 = K_8061; ({ const Value t2204[] = {({ const Value t2205 = L3_8074; ({ const Value t2206[] = {listed({Value(198.0), Value(184.0), Value(148.0)})}; invoke(t2205, NM(237), SITE(1482), t2206, uint32_t(1)); }); })}; invoke(t2203, NM(253), SITE(1483), t2204, uint32_t(1)); }); })}; call(tone3_8073, undefined, t2202, uint32_t(2)); });
(void)({ const Value t2207 = c2_8068; invoke(t2207, NM(141), SITE(1484), nullptr, uint32_t(0)); });
{ double e_8090 = num(a2_8075->v);
for (; ({ double t2209 = e_8090; less(Value(t2209), i_8080->v, 2); }); (void)(e_8090 = (e_8090 + 2.0))) {
(void)({ const Value t2210 = c2_8068; ({ Arr* t2211 = array(1); spread(t2211, f171(e_8090, 0.0, cut3_8083, a2_8075, on13_8084, i_8080, x02_8064, SP_8066, Y_8067, N8_8063, world_8070, i0_8062)); const Value t2211r = invoke(t2210, NM(147), SITE(1485), t2211->a, uint32_t(t2211->n)); keep(t2211); t2211r; }); });
} }
{ double e_8091 = num(i_8080->v);
for (; ({ double t2213 = e_8091; less(Value(t2213), a2_8075->v, 3); }); (void)(e_8091 = (e_8091 - 2.0))) {
(void)({ const Value t2214 = c2_8068; ({ Arr* t2215 = array(1); spread(t2215, f171(e_8091, 8.0, cut3_8083, a2_8075, on13_8084, i_8080, x02_8064, SP_8066, Y_8067, N8_8063, world_8070, i0_8062)); const Value t2215r = invoke(t2214, NM(147), SITE(1486), t2215->a, uint32_t(t2215->n)); keep(t2215); t2215r; }); });
} }
(void)({ const Value t2216 = c2_8068; invoke(t2216, NM(146), SITE(1487), nullptr, uint32_t(0)); });
(void)({ const Value t2218 = ({ const Value t2217[] = {col_8085, Value(0.9)}; call(css11_8071, undefined, t2217, uint32_t(2)); }); set(c2_8068, NM(49), t2218, SITE(1488)); t2218; });
(void)({ const Value t2219 = c2_8068; invoke(t2219, NM(143), SITE(1489), nullptr, uint32_t(0)); });
(void)({ const Value t2220 = c2_8068; invoke(t2220, NM(141), SITE(1490), nullptr, uint32_t(0)); });
{ double e_8092 = num(a2_8075->v);
for (; ({ double t2222 = e_8092; less(Value(t2222), i_8080->v, 2); }); (void)(e_8092 = (e_8092 + 2.0))) {
(void)({ const Value t2223 = c2_8068; ({ Arr* t2224 = array(1); spread(t2224, f171(e_8092, 0.2, cut3_8083, a2_8075, on13_8084, i_8080, x02_8064, SP_8066, Y_8067, N8_8063, world_8070, i0_8062)); const Value t2224r = invoke(t2223, NM(147), SITE(1491), t2224->a, uint32_t(t2224->n)); keep(t2224); t2224r; }); });
} }
(void)({ const Value t2227 = ({ const Value t2225[] = {({ const Value t2226[] = {get(L3_8074, NM(204), SITE(1492)), G.WHITE4_343, Value((0.5 * num(get(L3_8074, NM(231), SITE(1493)))))}; call(mixc14_8072, undefined, t2226, uint32_t(3)); }), Value(0.6)}; call(css11_8071, undefined, t2225, uint32_t(2)); }); set(c2_8068, NM(140), t2227, SITE(1494)); t2227; });
(void)({ const double t2228 = 1.2; set(c2_8068, NM(144), Value(t2228), SITE(1495)); t2228; });
(void)({ const Value t2229 = c2_8068; invoke(t2229, NM(145), SITE(1496), nullptr, uint32_t(0)); });
}
}
(void)(a2_8075->v = Value((-1.0)));
}
} }
return undefined;
}
// hall 13048
Value f229(Value K_8613, Value P14_8614, Value a2_8615, double b_8616, double w_8617, double h4_8618, Value s2_8619, Value on13_8620) { Globals& G = *now_; 
if (less(get(P14_8614, NM(200), SITE(2194)), Value(2.0), 0)) {
return undefined;
}
const Value t3433 = K_8613; needObject(t3433); Value L3_8621 = get(t3433, NM(154), SITE(2195)); Value c2_8622 = get(t3433, NM(110), SITE(2196)); Value G15_8624 = ({ const Value t3434 = c2_8622; ({ const Value t3435[] = {Value(0.0), ({ const Value t3436 = P14_8614; ({ const Value t3437[] = {Value((b_8616 + h4_8618))}; invoke(t3436, NM(207), SITE(2197), t3437, uint32_t(1)); }); }), Value(0.0), ({ const Value t3438 = P14_8614; ({ const Value t3439[] = {Value(b_8616)}; invoke(t3438, NM(207), SITE(2198), t3439, uint32_t(1)); }); })}; invoke(t3434, NM(233), SITE(2199), t3435, uint32_t(4)); }); });
(void)({ const Value t3440 = G15_8624; ({ const Value t3441[] = {Value(0.0), ({ const Value t3442 = K_8613; ({ const Value t3443[] = {listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 * num(on13_8620)))}; invoke(t3442, NM(198), SITE(2200), t3443, uint32_t(2)); }); })}; invoke(t3440, NM(234), SITE(2201), t3441, uint32_t(2)); }); });
(void)({ const Value t3444 = G15_8624; ({ const Value t3445[] = {Value(0.35), ({ const Value t3446 = K_8613; ({ const Value t3447[] = {listed({Value(130.0), Value(104.0), Value(78.0)}), Value((0.16 * num(on13_8620)))}; invoke(t3446, NM(198), SITE(2202), t3447, uint32_t(2)); }); })}; invoke(t3444, NM(234), SITE(2203), t3445, uint32_t(2)); }); });
(void)({ const Value t3448 = G15_8624; ({ const Value t3449[] = {Value(1.0), ({ const Value t3450 = K_8613; ({ const Value t3451[] = {listed({Value(70.0), Value(56.0), Value(48.0)}), Value(((0.5 * num(on13_8620)) + 0.06))}; invoke(t3450, NM(198), SITE(2204), t3451, uint32_t(2)); }); })}; invoke(t3448, NM(234), SITE(2205), t3449, uint32_t(2)); }); });
(void)({ const Value t3452 = G15_8624; set(c2_8622, NM(49), t3452, SITE(2206)); t3452; });
(void)({ const Value t3453 = c2_8622; invoke(t3453, NM(141), SITE(2207), nullptr, uint32_t(0)); });
(void)({ const Value t3454 = c2_8622; ({ const Value t3455[] = {({ const Value t3456 = P14_8614; ({ const Value t3457[] = {a2_8615}; invoke(t3456, NM(90), SITE(2208), t3457, uint32_t(1)); }); }), ({ const Value t3458 = P14_8614; ({ const Value t3459[] = {Value((b_8616 + h4_8618))}; invoke(t3458, NM(207), SITE(2209), t3459, uint32_t(1)); }); })}; invoke(t3454, NM(148), SITE(2210), t3455, uint32_t(2)); }); });
(void)({ const Value t3460 = c2_8622; ({ const Value t3461[] = {({ const Value t3462 = P14_8614; ({ const Value t3463[] = {add(a2_8615, Value(w_8617))}; invoke(t3462, NM(90), SITE(2211), t3463, uint32_t(1)); }); }), ({ const Value t3464 = P14_8614; ({ const Value t3465[] = {Value((b_8616 + h4_8618))}; invoke(t3464, NM(207), SITE(2212), t3465, uint32_t(1)); }); })}; invoke(t3460, NM(147), SITE(2213), t3461, uint32_t(2)); }); });
(void)({ const Value t3466 = c2_8622; ({ const Value t3467[] = {({ const Value t3468 = P14_8614; ({ const Value t3469[] = {add(a2_8615, Value(w_8617))}; invoke(t3468, NM(90), SITE(2214), t3469, uint32_t(1)); }); }), ({ const Value t3470 = P14_8614; ({ const Value t3471[] = {Value(b_8616)}; invoke(t3470, NM(207), SITE(2215), t3471, uint32_t(1)); }); })}; invoke(t3466, NM(147), SITE(2216), t3467, uint32_t(2)); }); });
(void)({ const Value t3472 = c2_8622; ({ const Value t3473[] = {({ const Value t3474 = P14_8614; ({ const Value t3475[] = {a2_8615}; invoke(t3474, NM(90), SITE(2217), t3475, uint32_t(1)); }); }), ({ const Value t3476 = P14_8614; ({ const Value t3477[] = {Value(b_8616)}; invoke(t3476, NM(207), SITE(2218), t3477, uint32_t(1)); }); })}; invoke(t3472, NM(147), SITE(2219), t3473, uint32_t(2)); }); });
(void)({ const Value t3478 = c2_8622; invoke(t3478, NM(146), SITE(2220), nullptr, uint32_t(0)); });
(void)({ const Value t3479 = c2_8622; invoke(t3479, NM(143), SITE(2221), nullptr, uint32_t(0)); });

{ Box* x_8641 = box(Value(1.4)); double e_8642 = 0.0;
for (bool t3480 = false;; t3480 = true) { if (t3480) { x_8641 = box(x_8641->v); (e_8642 = (e_8642 + 1.0));
(void)(x_8641->v = add(x_8641->v, Value(3.1)));
 } if (!less(x_8641->v, Value((w_8617 - 1.0)), 0)) break;
{
(void)({ double t3481 = (num(x_8641->v) - 0.5); f233(t3481, (h4_8618 - 0.12), 1.0, 0.1, listed({Value(255.0), Value(250.0), Value(236.0)}), 1.0, P14_8614, a2_8615, b_8616, K_8613, L3_8621, on13_8620); });
Value k_8643 = ({ const Value t3482[] = {s2_8619, Value(e_8642), Value(81.0)}; call(G.hash_29, undefined, t3482, uint32_t(3)); });
if (less(k_8643, Value(0.3), 0)) {
{
(void)({ double t3483 = (num(x_8641->v) - 0.55); f233(t3483, 0.0, 1.1, 2.3, listed({Value(150.0), Value(148.0), Value(142.0)}), 0.62, P14_8614, a2_8615, b_8616, K_8613, L3_8621, on13_8620); });
(void)({ const Value t3484 = P14_8614; ({ const Value t3485[] = {listed({listed({listed({add(a2_8615, x_8641->v), Value(b_8616)}), listed({add(a2_8615, x_8641->v), Value((b_8616 + 2.3))})})}), f230(listed({Value(70.0), Value(70.0), Value(70.0)}), 0.6, K_8613, L3_8621, on13_8620), Value(0.8)}; invoke(t3484, NM(213), SITE(2222), t3485, uint32_t(3)); }); });
}
} else {
if (less(k_8643, Value(0.52), 0)) {
{
(void)({ double t3486 = (num(x_8641->v) - 0.3); f233(t3486, 0.0, 0.6, 0.5, listed({Value(110.0), Value(104.0), Value(98.0)}), 0.6, P14_8614, a2_8615, b_8616, K_8613, L3_8621, on13_8620); });
(void)({ const Value t3487 = P14_8614; ({ const Value t3488[] = {({ const Value t3489 = listed({listed({Value((-0.1)), Value(0.5)}), listed({Value((-0.5)), Value(1.5)}), listed({Value((-0.15)), Value(1.3)}), listed({Value(0.0), Value(1.9)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.5), Value(1.55)}), listed({Value(0.1), Value(0.5)})}); ({ const Value t3490[] = {Value(function(w235, "", 1, {a2_8615, Value(reinterpret_cast<uint64_t>(x_8641), 0), Value(b_8616)}, 2))}; invoke(t3489, NM(41), SITE(2223), t3490, uint32_t(1)); }); }), f230(listed({Value(84.0), Value(116.0), Value(74.0)}), 0.7, K_8613, L3_8621, on13_8620), Value(false)}; invoke(t3487, NM(211), SITE(2224), t3488, uint32_t(3)); }); });
}
} else {
if (less(k_8643, Value(0.74), 0)) {
{
(void)({ const Value t3491 = P14_8614; ({ const Value t3492[] = {add(add(a2_8615, x_8641->v), Value(0.1)), Value((b_8616 + 1.36)), Value(0.13), f230(G.SKIN2_449, MISSING, K_8613, L3_8621, on13_8620), Value(false)}; invoke(t3491, NM(215), SITE(2225), t3492, uint32_t(5)); }); });
(void)({ double t3493 = (num(x_8641->v) - 0.12); f233(t3493, 0.75, 0.44, 0.5, listed({Value(62.0), Value(70.0), Value(86.0)}), 0.6, P14_8614, a2_8615, b_8616, K_8613, L3_8621, on13_8620); });
(void)({ double t3494 = (num(x_8641->v) - 1.0); f233(t3494, 0.0, 2.0, 0.85, listed({Value(128.0), Value(96.0), Value(70.0)}), 0.75, P14_8614, a2_8615, b_8616, K_8613, L3_8621, on13_8620); });
}
} else {
if (less(k_8643, Value(0.88), 0)) {
(void)({ Value t3495 = x_8641->v; f234(num(t3495), 0.0, listed({Value(54.0), Value(60.0), Value(74.0)}), P14_8614, a2_8615, b_8616, K_8613, L3_8621, on13_8620); });
}
}
}
}
}
} }
return undefined;
}
// glasses 17716
Value f421(Value c2_9606, Value q2_9607, Value T4_9608, Value o_9609) { Globals& G = *now_; 
if (!truthy(({ const Value t5229[] = {q2_9607}; call(G.glazed_579, undefined, t5229, uint32_t(1)); }))) {
return undefined;
}
const Value t5231 = listOf(({ const Value t5230 = get(q2_9607, NM(225), SITE(3369)); truthy(t5230) ? t5230 : listed({Value(0.0), Value(0.0)}); })); Value x_9610 = element(t5231, 0.0); Value y_9611 = element(t5231, 1.0); const Value t5233 = listOf(({ const Value t5232 = get(q2_9607, NM(514), SITE(3370)); truthy(t5232) ? t5232 : listed({Value(0.0), Value(0.0)}); })); Value a2_9612 = element(t5233, 0.0); Value b_9613 = element(t5233, 1.0); bool old3_9614 = less(get(q2_9607, NM(407), SITE(3371)), Value(2.2), 1); Value e_9615 = ({ const Value t5234[] = {Value(0.3), Value(((num(get(q2_9607, NM(512), SITE(3372))) - num(x_9610)) + 0.01))}; call(G.min_562, undefined, t5234, uint32_t(2)); });
(void)({ const Value t5235 = c2_9606; invoke(t5235, NM(54), SITE(3373), nullptr, uint32_t(0)); });
(void)({ const Value t5236 = c2_9606; ({ const Value t5237[] = {get(q2_9607, NM(76), SITE(3374))}; invoke(t5236, NM(262), SITE(3375), t5237, uint32_t(1)); }); });
if (truthy(get(q2_9607, NM(225), SITE(3376)))) {
{
(void)({ const Value t5239 = ({ const Value t5238[] = {TX(220)}; call(T4_9608, undefined, t5238, uint32_t(1)); }); set(c2_9606, NM(49), t5239, SITE(3377)); t5239; });
(void)({ const Value t5240 = c2_9606; invoke(t5240, NM(141), SITE(3378), nullptr, uint32_t(0)); });
(void)({ const Value t5241 = c2_9606; ({ const Value t5242[] = {add(x_9610, e_9615), add(y_9611, Value(0.1))}; invoke(t5241, NM(148), SITE(3379), t5242, uint32_t(2)); }); });
(void)({ const Value t5243 = c2_9606; ({ const Value t5244[] = {Value((num(x_9610) - (old3_9614 ? 0.1 : 0.27))), add(y_9611, Value(0.085))}; invoke(t5243, NM(147), SITE(3380), t5244, uint32_t(2)); }); });
(void)({ const Value t5245 = c2_9606; ({ const Value t5246[] = {Value((num(x_9610) - (old3_9614 ? 0.1 : 0.16))), Value((num(y_9611) - 0.09))}; invoke(t5245, NM(147), SITE(3381), t5246, uint32_t(2)); }); });
(void)({ const Value t5247 = c2_9606; ({ const Value t5248[] = {add(x_9610, e_9615), Value((num(y_9611) - 0.1))}; invoke(t5247, NM(147), SITE(3382), t5248, uint32_t(2)); }); });
(void)({ const Value t5249 = c2_9606; invoke(t5249, NM(143), SITE(3383), nullptr, uint32_t(0)); });
(void)({ const Value t5251 = (truthy(get(o_9609, NM(214), SITE(3384))) ? TX(221) : ({ const Value t5250[] = {TX(222)}; call(T4_9608, undefined, t5250, uint32_t(1)); })); set(c2_9606, NM(49), t5251, SITE(3385)); t5251; });
(void)({ const Value t5252 = c2_9606; invoke(t5252, NM(141), SITE(3386), nullptr, uint32_t(0)); });
(void)({ const Value t5253 = c2_9606; ({ const Value t5254[] = {add(x_9610, e_9615), add(y_9611, Value(0.075))}; invoke(t5253, NM(148), SITE(3387), t5254, uint32_t(2)); }); });
(void)({ const Value t5255 = c2_9606; ({ const Value t5256[] = {Value((num(x_9610) - (old3_9614 ? 0.07 : 0.2))), add(y_9611, Value(0.06))}; invoke(t5255, NM(147), SITE(3388), t5256, uint32_t(2)); }); });
(void)({ const Value t5257 = c2_9606; ({ const Value t5258[] = {Value((num(x_9610) - (old3_9614 ? 0.07 : 0.13))), Value((num(y_9611) - 0.062))}; invoke(t5257, NM(147), SITE(3389), t5258, uint32_t(2)); }); });
(void)({ const Value t5259 = c2_9606; ({ const Value t5260[] = {add(x_9610, e_9615), Value((num(y_9611) - 0.075))}; invoke(t5259, NM(147), SITE(3390), t5260, uint32_t(2)); }); });
(void)({ const Value t5261 = c2_9606; invoke(t5261, NM(143), SITE(3391), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_9607, NM(514), SITE(3392)))) {
{
(void)({ const Value t5263 = ({ const Value t5262[] = {(truthy(get(o_9609, NM(515), SITE(3393))) ? TX(223) : TX(224))}; call(T4_9608, undefined, t5262, uint32_t(1)); }); set(c2_9606, NM(49), t5263, SITE(3394)); t5263; });
(void)({ const Value t5264 = c2_9606; ({ const Value t5265[] = {Value((num(a2_9612) - 0.1)), Value((num(b_9613) - 0.14)), Value((0.1 + (old3_9614 ? 0.07 : 0.15))), Value(0.28)}; invoke(t5264, NM(243), SITE(3395), t5265, uint32_t(4)); }); });
(void)({ const Value t5267 = ({ const Value t5266[] = {TX(225)}; call(T4_9608, undefined, t5266, uint32_t(1)); }); set(c2_9606, NM(49), t5267, SITE(3396)); t5267; });
(void)({ const Value t5268 = c2_9606; ({ const Value t5269[] = {Value((num(a2_9612) - 0.1)), add(b_9613, Value(0.06)), Value((0.1 + (old3_9614 ? 0.07 : 0.15))), Value(0.06)}; invoke(t5268, NM(243), SITE(3397), t5269, uint32_t(4)); }); });
}
}
(void)({ const Value t5270 = c2_9606; invoke(t5270, NM(61), SITE(3398), nullptr, uint32_t(0)); });
return undefined;
}
// function 17836
Value w426(const Call& c) { Globals& G = *now_; (void)c;   const double id_9643 = num(c.fn->held_()[0]); const Value c2_9636 = c.fn->held_()[1]; const Value T4_9640 = c.fn->held_()[2]; const Value look7_9642 = c.fn->held_()[3];  Value p_9650 = c[0]; Value i_9651 = c[1]; 
if (less(({ const Value t5397[] = {Value(id_9643), Value(56.0), i_9651}; call(G.hash_29, undefined, t5397, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ Value t5398 = element(p_9650, 0.0); Value t5399 = element(p_9650, 1.0); Value t5400 = add(Value((id_9643 * 7.0)), i_9651); f423(c2_9636, T4_9640, t5398, t5399, t5400, look7_9642, Value(object())); });
}
return undefined;
}
// at14 17872
Value f429(double e_9676, Value R3_9658, double turn5_9660) { Globals& G = *now_; 
return (truthy(get(R3_9658, NM(522), SITE(3546))) ? listed({({ Value t5481 = element(get(R3_9658, NM(522), SITE(3541)), 0.0); add(t5481, Value(({ Value t5480 = ({ const Value t5479[] = {Value((turn5_9660 + e_9676))}; call(G.cos_567, undefined, t5479, uint32_t(1)); }); (num(t5480) * num(element(get(R3_9658, NM(522), SITE(3542)), 2.0))); }))); }), ({ Value t5484 = element(get(R3_9658, NM(522), SITE(3543)), 1.0); add(t5484, Value(({ Value t5483 = ({ const Value t5482[] = {Value((turn5_9660 + e_9676))}; call(G.sin_566, undefined, t5482, uint32_t(1)); }); (num(t5483) * num(element(get(R3_9658, NM(522), SITE(3544)), 2.0))); }))); })}) : get(R3_9658, NM(173), SITE(3545)));
}
// bubble 22685
Value w512(const Call& c) { Globals& G = *now_; (void)c;     Value K_10358 = c[0]; const Value t7118 = listOf(c[1]); Value X_10359 = element(t7118, 0.0); Value Y_10360 = element(t7118, 1.0); Value R3_10361 = c[2]; Value col_10362 = c[3]; Value n3_10363 = c[4]; Value dark4_10364 = c[5]; 
const Value t7119 = K_10358; needObject(t7119); Value c2_10365 = get(t7119, NM(110), SITE(4850)); Value w_10366 = get(t7119, NM(30), SITE(4851)); bool big3_10367 = less(w_10366, Value(0.11), 0);
(void)({ const Value t7120 = c2_10365; invoke(t7120, NM(141), SITE(4852), nullptr, uint32_t(0)); });
(void)({ const Value t7121 = c2_10365; ({ const Value t7122[] = {Value((num(X_10359) - (num(R3_10361) * 0.62))), Value((num(Y_10360) - (num(R3_10361) * 0.86)))}; invoke(t7121, NM(148), SITE(4853), t7122, uint32_t(2)); }); });
(void)({ const Value t7123 = c2_10365; ({ const Value t7124[] = {add(X_10359, Value((num(R3_10361) * 0.56))), Value((num(Y_10360) - (num(R3_10361) * 0.9)))}; invoke(t7123, NM(147), SITE(4854), t7124, uint32_t(2)); }); });
(void)({ const Value t7125 = col_10362; set(c2_10365, NM(140), t7125, SITE(4855)); t7125; });
(void)({ const Value t7127 = ({ const Value t7126[] = {Value(0.05), Value((1.1 * num(w_10366)))}; call(G.max2_712, undefined, t7126, uint32_t(2)); }); set(c2_10365, NM(144), t7127, SITE(4856)); t7127; });
(void)({ const Value t7128 = c2_10365; invoke(t7128, NM(145), SITE(4857), nullptr, uint32_t(0)); });
(void)({ const Value t7129 = c2_10365; invoke(t7129, NM(141), SITE(4858), nullptr, uint32_t(0)); });
(void)({ const Value t7130 = c2_10365; ({ const Value t7131[] = {X_10359, Y_10360, R3_10361, Value(0.0), Value(G.TAU14_708)}; invoke(t7130, NM(158), SITE(4859), t7131, uint32_t(5)); }); });
(void)({ const Value t7134 = (truthy(dark4_10364) ? TX(317) : glue({TX(75), Value(double(i32((178.0 + (77.0 * num(n3_10363)))) | i32(0.0))), TX(25), Value(double(i32((214.0 + (14.0 * num(n3_10363)))) | i32(0.0))), TX(25), Value(double(i32((232.0 - (42.0 * num(n3_10363)))) | i32(0.0))), TX(25), ({ const Value t7132 = Value((0.15 + (0.16 * num(n3_10363)))); ({ const Value t7133[] = {Value(3.0)}; invoke(t7132, NM(157), SITE(4860), t7133, uint32_t(1)); }); }), TX(76)})); set(c2_10365, NM(49), t7134, SITE(4861)); t7134; });
(void)({ const Value t7135 = c2_10365; invoke(t7135, NM(143), SITE(4862), nullptr, uint32_t(0)); });
(void)({ const Value t7136 = TX(318); set(c2_10365, NM(140), t7136, SITE(4863)); t7136; });
(void)({ const Value t7138 = ({ const Value t7137[] = {Value(0.011), Value((0.8 * num(w_10366)))}; call(G.max2_712, undefined, t7137, uint32_t(2)); }); set(c2_10365, NM(144), t7138, SITE(4864)); t7138; });
(void)({ const Value t7139 = c2_10365; invoke(t7139, NM(145), SITE(4865), nullptr, uint32_t(0)); });
if (big3_10367) {
{
(void)({ const Value t7140 = c2_10365; invoke(t7140, NM(141), SITE(4866), nullptr, uint32_t(0)); });
(void)({ const Value t7141 = c2_10365; ({ const Value t7142[] = {X_10359, Y_10360, Value((num(R3_10361) * 0.8)), Value(1.75), Value(2.65)}; invoke(t7141, NM(158), SITE(4867), t7142, uint32_t(5)); }); });
(void)({ const Value t7143 = TX(319); set(c2_10365, NM(140), t7143, SITE(4868)); t7143; });
(void)({ const Value t7145 = ({ const Value t7144[] = {Value(0.018), Value((0.9 * num(w_10366)))}; call(G.max2_712, undefined, t7144, uint32_t(2)); }); set(c2_10365, NM(144), t7145, SITE(4869)); t7145; });
(void)({ const Value t7146 = c2_10365; invoke(t7146, NM(145), SITE(4870), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cup 22894
Value w522(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value o_10398 = c.fn->held_()[3]; const Value area5_10395 = c.fn->held_()[4];   
return ({ double t7360 = (num(x_10400) - 0.03); double t7361 = (num(y_10401) - 0.03); f515(Value(t7360), Value(t7361), 0.075, 0.11, ({ const Value t7358[] = {({ const Value t7359 = get(o_10398, NM(131), SITE(5023)); truthy(t7359) ? t7359 : TX(333); })}; call(tint4_10392, undefined, t7358, uint32_t(1)); }), undefined, area5_10395); });
}
// function 24668
Value w650(const Call& c) { (void)c;   const Value o_10839 = c.fn->held_()[0];  Value v_10923 = c[0]; 
return ({ const Value t9757 = o_10839; ({ const Value t9758[] = {v_10923}; invoke(t9757, NM(263), SITE(6372), t9758, uint32_t(1)); }); });
}
// function 25348
Value w676(const Call& c) { (void)c;   Box* c2_11044 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_11059 = c.fn->held_()[1]; Box* A3_11079 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_11051 = c.fn->held_()[3]; const Value f3_11123 = c.fn->held_()[4];  Value g_11124 = c[0]; 
Value k_11125 = c2_11044->v;
(void)(A3_11079->v = (equal(g_11124, c2_11044->v) ? al_11059 : Value(1.0)));
(void)(c2_11044->v = g_11124);
(void)({ const Value t10397 = K_11051; ({ const Value t10398[] = {g_11124}; invoke(t10397, NM(81), SITE(6654), t10398, uint32_t(1)); }); });
(void)call(f3_11123, undefined, nullptr, uint32_t(0));
(void)(c2_11044->v = k_11125);
(void)({ const Value t10399 = K_11051; ({ const Value t10400[] = {k_11125}; invoke(t10399, NM(81), SITE(6655), t10400, uint32_t(1)); }); });
return undefined;
}
// g 25847
Value w693(const Call& c) { (void)c;   const Value c2_11216 = c.fn->held_()[0];  Value i_11292 = c[0]; Value p_11293 = restArgs(c, 1); 
return ({ const Value t11024 = c2_11216; const Value t11025 = element(t11024, i_11292); ({ Arr* t11026 = array(1); spread(t11026, ({ const Value t11027 = p_11293; invoke(t11027, NM(618), SITE(6983), nullptr, uint32_t(0)); })); const Value t11026r = call(t11025, t11024, t11026->a, uint32_t(t11026->n)); keep(t11026); t11026r; }); });
}
// function 28247
Value w829(const Call& c) { (void)c;   const Value K_12020 = c.fn->held_()[0];  Value q2_12091 = c[0]; 
return ({ const Value t12958 = ({ const Value t12955 = ({ const Value t12953 = q2_12091; !truthy(t12953) ? t12953 : Value(less(element(q2_12091, 2.0), Value(4.4), 3)); }); !truthy(t12955) ? t12955 : ({ Value t12954 = get(K_12020, NM(247), SITE(8314)); element(t12954, element(q2_12091, 0.0)); }); }); !truthy(t12958) ? t12958 : Value(!truthy(({ const Value t12956 = regex(TX(656), ""); ({ const Value t12957[] = {element(q2_12091, 0.0)}; invoke(t12956, NM(196), SITE(8315), t12957, uint32_t(1)); }); }))); });
}
// function 28252
Value w831(const Call& c) { (void)c;   const Value name_12094 = c.fn->held_()[0]; const Value X_12098 = c.fn->held_()[1]; const Value h4_12097 = c.fn->held_()[2]; const Value q2_12093 = c.fn->held_()[3]; const Value i_12021 = c.fn->held_()[4];  Value K2_12101 = c[0]; Value B12_12102 = c[1]; 
return f832(K2_12101, B12_12102, name_12094, X_12098, h4_12097, add(q2_12093, ({ const Value t12970 = get(i_12021, NM(86), SITE(8319)); truthy(t12970) ? t12970 : Value(0.0); })));
}
// function 29324
static Sleeper g957(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12464 = c[0]; 
Value l_12465 = ({ const Value t14842[] = {S37_12464, Value(function(w958, "", 1, {}, 2)), ({ const Value t14843 = S37_12464; ({ const Value t14844[] = {Value(2.0), Value(3.0)}; invoke(t14843, NM(901), SITE(9475), t14844, uint32_t(2)); }); }), TX(35), Value(1.0)}; call(G.group_969, undefined, t14842, uint32_t(5)); });
(void)({ const Value t14845 = l_12465; ({ const Value t14846[] = {Value(function(w959, "", 1, {}, 2))}; invoke(t14845, NM(12), SITE(9476), t14846, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14847 = S37_12464; ({ Arr* t14848 = array(1); spread(t14848, ({ const Value t14849 = l_12465; ({ const Value t14850[] = {Value(function(w960, "", 2, {S37_12464}, 2))}; invoke(t14849, NM(41), SITE(9477), t14850, uint32_t(1)); }); })); const Value t14848r = invoke(t14847, NM(240), SITE(9478), t14848->a, uint32_t(t14848->n)); keep(t14848); t14848r; }); })});
Value b_12466 = ({ const Value t14851 = S37_12464; ({ const Value t14852[] = {({ const Value t14853 = S37_12464; ({ const Value t14854[] = {TX(877), TX(662), TX(898)}; invoke(t14853, NM(901), SITE(9479), t14854, uint32_t(3)); }); }), TX(32)}; invoke(t14851, NM(902), SITE(9480), t14852, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14855 = b_12466; ({ const Value t14856[] = {add(get(S37_12464, NM(0), SITE(9481)), Value(1.1)), get(S37_12464, NM(88), SITE(9482))}; invoke(t14855, NM(900), SITE(9483), t14856, uint32_t(2)); }); })});
(void)({ const double t14857 = (-1.0); set(b_12466, NM(96), Value(t14857), SITE(9484)); t14857; });
(void)(co_await Each{({ const Value t14858 = S37_12464; ({ const Value t14859[] = {({ const Value t14860 = b_12466; ({ const Value t14861[] = {TX(1016), Value(2.6)}; invoke(t14860, NM(904), SITE(9485), t14861, uint32_t(2)); }); }), ({ const Value t14862 = element(l_12465, 0.0); ({ const Value t14863[] = {TX(910), Value(2.6), made(SHAPE(177), {Value(1.0)})}; invoke(t14862, NM(904), SITE(9486), t14863, uint32_t(3)); }); })}; invoke(t14858, NM(240), SITE(9487), t14859, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14864 = b_12466; ({ const Value t14865[] = {TX(173), Value(2.0), made(SHAPE(98), {TX(316)})}; invoke(t14864, NM(904), SITE(9488), t14865, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14866 = S37_12464; ({ Arr* t14867 = array(2); t14867->push(({ const Value t14868 = b_12466; ({ const Value t14869[] = {TX(1016), Value(3.0)}; invoke(t14868, NM(904), SITE(9489), t14869, uint32_t(2)); }); })); spread(t14867, ({ const Value t14870 = l_12465; ({ const Value t14871[] = {Value(function(w961, "", 1, {}, 2))}; invoke(t14870, NM(41), SITE(9490), t14871, uint32_t(1)); }); })); const Value t14867r = invoke(t14866, NM(240), SITE(9491), t14867->a, uint32_t(t14867->n)); keep(t14867); t14867r; }); })});
(void)({ const Value t14872 = S37_12464; ({ const Value t14873[] = {({ const Value t14874 = b_12466; ({ const Value t14875[] = {Value(1.0)}; invoke(t14874, NM(906), SITE(9492), t14875, uint32_t(1)); }); })}; invoke(t14872, NM(291), SITE(9493), t14873, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14876 = S37_12464; ({ Arr* t14877 = array(1); spread(t14877, ({ const Value t14878 = l_12465; ({ const Value t14879[] = {Value(function(w962, "", 1, {}, 2))}; invoke(t14878, NM(41), SITE(9494), t14879, uint32_t(1)); }); })); const Value t14877r = invoke(t14876, NM(240), SITE(9495), t14877->a, uint32_t(t14877->n)); keep(t14877); t14877r; }); })});
co_return undefined;
}
Value w957(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g957(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29510
static Sleeper g996(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_12538 = c.fn->held_()[0]; const Value S37_12536 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15285 = e_12538; ({ const Value t15286[] = {add(element(get(S37_12536, NM(296), SITE(9780)), 1.0), Value(5.0)), get(e_12538, NM(88), SITE(9781)), made(SHAPE(175), {Value(0.9)})}; invoke(t15285, NM(900), SITE(9782), t15286, uint32_t(3)); }); })});
(void)({ const bool t15287 = true; set(e_12538, NM(910), Value(t15287), SITE(9783)); t15287; });
co_return undefined;
}
Value w996(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g996(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29594
static Sleeper g1009(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12568 = c[0]; 
Value s2_12569 = ({ const Value t15468 = S37_12568; ({ const Value t15469[] = {Value((-1.0)), Value(1.0)}; invoke(t15468, NM(901), SITE(9912), t15469, uint32_t(2)); }); }); Value o_12570 = ({ const Value t15470 = S37_12568; ({ const Value t15471[] = {TX(866), null, made(SHAPE(191), {(less(s2_12569, Value(0.0), 1) ? Value((num(element(get(S37_12568, NM(296), SITE(9913)), 0.0)) - 2.0)) : add(element(get(S37_12568, NM(296), SITE(9914)), 1.0), Value(2.0))), get(S37_12568, NM(88), SITE(9915))})}; invoke(t15470, NM(903), SITE(9916), t15471, uint32_t(3)); }); });
(void)({ const Value t15472 = s2_12569; set(o_12570, NM(96), t15472, SITE(9917)); t15472; });
Value a2_12571 = ({ const Value t15473 = S37_12568; ({ const Value t15474[] = {TX(675), (less(s2_12569, Value(0.0), 1) ? TX(32) : TX(35))}; invoke(t15473, NM(902), SITE(9918), t15474, uint32_t(2)); }); });
(void)({ const Value t15475 = TX(739); set(a2_12571, NM(10), t15475, SITE(9919)); t15475; });
(void)(co_await Each{({ const Value t15476 = S37_12568; ({ const Value t15477[] = {({ const Value t15478 = o_12570; ({ const Value t15479[] = {Value((num(get(S37_12568, NM(0), SITE(9920))) - num(s2_12569))), get(S37_12568, NM(88), SITE(9921)), made(SHAPE(175), {Value(1.4)})}; invoke(t15478, NM(900), SITE(9922), t15479, uint32_t(3)); }); }), ({ const Value t15480 = a2_12571; ({ const Value t15481[] = {({ Value t15482 = get(S37_12568, NM(0), SITE(9923)); add(t15482, Value((num(s2_12569) * 0.4))); }), get(S37_12568, NM(88), SITE(9924))}; invoke(t15480, NM(900), SITE(9925), t15481, uint32_t(2)); }); })}; invoke(t15476, NM(240), SITE(9926), t15477, uint32_t(2)); }); })});
(void)({ const double t15483 = (-num(s2_12569)); set(a2_12571, NM(96), Value(t15483), SITE(9927)); t15483; });
(void)({ const double t15484 = 0.2; set(o_12570, NM(740), Value(t15484), SITE(9928)); t15484; });
(void)(co_await Each{({ const Value t15485 = a2_12571; ({ const Value t15486[] = {TX(49), Value(2.4)}; invoke(t15485, NM(904), SITE(9929), t15486, uint32_t(2)); }); })});
(void)({ const Value t15487 = ({ 0.0; undefined; }); set(a2_12571, NM(10), t15487, SITE(9930)); t15487; });
(void)({ const Value t15488 = S37_12568; ({ const Value t15489[] = {TX(977), Value((-14.0)), a2_12571}; invoke(t15488, NM(884), SITE(9931), t15489, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15490 = a2_12571; ({ const Value t15491[] = {TX(917), Value(1.6)}; invoke(t15490, NM(904), SITE(9932), t15491, uint32_t(2)); }); })});
(void)({ const Value t15492 = S37_12568; ({ const Value t15493[] = {({ const Value t15494 = Value(function(w1010, "", 0, {o_12570, s2_12569, S37_12568}, 0)); call(t15494, undefined, nullptr, uint32_t(0)); })}; invoke(t15492, NM(291), SITE(9933), t15493, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15495 = a2_12571; ({ const Value t15496[] = {Value((-num(s2_12569))), made(SHAPE(185), {Value(true)})}; invoke(t15495, NM(906), SITE(9934), t15496, uint32_t(2)); }); })});
co_return undefined;
}
Value w1009(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1009(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29624
Value w1017(const Call& c) { (void)c;     Value a2_12580 = c[0]; 
return ({ const Value t15545 = a2_12580; ({ const Value t15546[] = {Value(1.0)}; invoke(t15545, NM(906), SITE(9965), t15546, uint32_t(1)); }); });
}
// function 29733
static Sleeper g1032(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12612 = c.fn->held_()[0]; const Value i_12620 = c.fn->held_()[1]; const Value a2_12619 = c.fn->held_()[2]; const Value p_12617 = c.fn->held_()[3]; const Value d_12618 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t15809 = S37_12612; ({ const Value t15810[] = {({ double t15813 = (0.12 * num(i_12620)); add(Value(t15813), ({ const Value t15811 = S37_12612; ({ const Value t15812[] = {Value(0.0), Value(0.2)}; invoke(t15811, NM(97), SITE(10129), t15812, uint32_t(2)); }); })); })}; invoke(t15809, NM(837), SITE(10130), t15810, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t15814 = a2_12619; ({ const Value t15815[] = {p_12617, d_12618}; invoke(t15814, NM(904), SITE(10131), t15815, uint32_t(2)); }); })});
co_return undefined;
}
Value w1032(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1032(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29910
static Sleeper g1057(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12672 = c[0]; 
Value b_12673 = ({ const Value t16171 = S37_12672; ({ const Value t16172[] = {({ Obj* t16173 = object(8); copyInto(t16173, ({ const Value t16174 = S37_12672; ({ const Value t16175[] = {TX(877)}; invoke(t16174, NM(891), SITE(10338), t16175, uint32_t(1)); }); })); t16173->put(NM(112), TX(1103)); t16173->put(NM(113), TX(1103)); t16173->put(NM(120), Value(1.1)); t16173->put(NM(123), Value(0.0)); t16173->put(NM(125), Value(0.0)); t16173->put(NM(644), Value(0.0)); t16173->put(NM(628), TX(1103)); Value{t16173}; }), TX(35)}; invoke(t16171, NM(902), SITE(10339), t16172, uint32_t(2)); }); }); Value g_12674 = ({ const Value t16176 = S37_12672; ({ const Value t16177[] = {TX(903), TX(35)}; invoke(t16176, NM(902), SITE(10340), t16177, uint32_t(2)); }); }); Value l_12675 = ({ const Value t16178[] = {S37_12672, listed({TX(903), TX(877), TX(16), TX(712)}), Value(4.0), TX(35)}; call(G.group2_972, undefined, t16178, uint32_t(4)); });
(void)({ const Value t16179 = l_12675; ({ const Value t16180[] = {Value(function(w1058, "", 1, {}, 2))}; invoke(t16179, NM(12), SITE(10341), t16180, uint32_t(1)); }); });
(void)({ const Value t16181 = TX(1104); set(b_12673, NM(10), t16181, SITE(10342)); t16181; });
(void)(co_await Each{({ const Value t16182 = S37_12672; ({ Arr* t16183 = array(3); t16183->push(({ const Value t16184 = g_12674; ({ const Value t16185[] = {add(get(S37_12672, NM(0), SITE(10343)), Value(0.4)), get(S37_12672, NM(88), SITE(10344))}; invoke(t16184, NM(900), SITE(10345), t16185, uint32_t(2)); }); })); t16183->push(({ const Value t16186 = b_12673; ({ const Value t16187[] = {Value((num(get(S37_12672, NM(0), SITE(10346))) - 0.3)), get(S37_12672, NM(88), SITE(10347))}; invoke(t16186, NM(900), SITE(10348), t16187, uint32_t(2)); }); })); spread(t16183, ({ const Value t16188 = l_12675; ({ const Value t16189[] = {Value(function(w1059, "", 2, {S37_12672}, 2))}; invoke(t16188, NM(41), SITE(10349), t16189, uint32_t(1)); }); })); const Value t16183r = invoke(t16182, NM(240), SITE(10350), t16183->a, uint32_t(t16183->n)); keep(t16183); t16183r; }); })});
(void)({ const double t16190 = (-1.0); set(g_12674, NM(96), Value(t16190), SITE(10351)); t16190; });
(void)({ const double t16191 = 1.0; set(b_12673, NM(96), Value(t16191), SITE(10352)); t16191; });
(void)(co_await Each{({ const Value t16192 = S37_12672; ({ Arr* t16193 = array(3); t16193->push(({ const Value t16194 = b_12673; ({ const Value t16195[] = {TX(1105), Value(3.0)}; invoke(t16194, NM(904), SITE(10353), t16195, uint32_t(2)); }); })); t16193->push(({ const Value t16196 = g_12674; ({ const Value t16197[] = {TX(1105), Value(3.0)}; invoke(t16196, NM(904), SITE(10354), t16197, uint32_t(2)); }); })); spread(t16193, ({ const Value t16198 = l_12675; ({ const Value t16199[] = {Value(function(w1060, "", 1, {}, 2))}; invoke(t16198, NM(41), SITE(10355), t16199, uint32_t(1)); }); })); const Value t16193r = invoke(t16192, NM(240), SITE(10356), t16193->a, uint32_t(t16193->n)); keep(t16193); t16193r; }); })});
(void)({ const Value t16200 = S37_12672; ({ const Value t16201[] = {TX(782), Value((-14.0)), element(l_12675, 0.0)}; invoke(t16200, NM(884), SITE(10357), t16201, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16202 = S37_12672; ({ Arr* t16203 = array(3); t16203->push(({ const Value t16204 = b_12673; ({ const Value t16205[] = {TX(964), Value(6.0)}; invoke(t16204, NM(904), SITE(10358), t16205, uint32_t(2)); }); })); t16203->push(({ const Value t16206 = g_12674; ({ const Value t16207[] = {TX(964), Value(6.0)}; invoke(t16206, NM(904), SITE(10359), t16207, uint32_t(2)); }); })); spread(t16203, ({ const Value t16208 = l_12675; ({ const Value t16209[] = {Value(function(w1061, "", 1, {}, 2))}; invoke(t16208, NM(41), SITE(10360), t16209, uint32_t(1)); }); })); const Value t16203r = invoke(t16202, NM(240), SITE(10361), t16203->a, uint32_t(t16203->n)); keep(t16203); t16203r; }); })});
(void)({ const double t16210 = (-1.0); set(b_12673, NM(96), Value(t16210), SITE(10362)); t16210; });
(void)(co_await Each{({ const Value t16211 = S37_12672; ({ Arr* t16212 = array(2); t16212->push(({ const Value t16213 = b_12673; ({ const Value t16214[] = {TX(926), Value(1.4)}; invoke(t16213, NM(904), SITE(10363), t16214, uint32_t(2)); }); })); spread(t16212, ({ const Value t16215 = l_12675; ({ const Value t16216[] = {Value(function(w1062, "", 1, {}, 2))}; invoke(t16215, NM(41), SITE(10364), t16216, uint32_t(1)); }); })); const Value t16212r = invoke(t16211, NM(240), SITE(10365), t16212->a, uint32_t(t16212->n)); keep(t16212); t16212r; }); })});
(void)({ const Value t16217 = ({ 0.0; undefined; }); set(b_12673, NM(10), t16217, SITE(10366)); t16217; });
(void)({ const Value t16218 = TX(1104); set(element(l_12675, 1.0), NM(10), t16218, SITE(10367)); t16218; });
(void)(co_await Each{({ const Value t16219 = element(l_12675, 1.0); ({ const Value t16220[] = {TX(782), Value(2.4)}; invoke(t16219, NM(904), SITE(10368), t16220, uint32_t(2)); }); })});
(void)({ const Value t16221 = S37_12672; ({ const Value t16222[] = {TX(1025), Value((-18.0)), element(l_12675, 1.0)}; invoke(t16221, NM(884), SITE(10369), t16222, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16223 = S37_12672; ({ Arr* t16224 = array(1); spread(t16224, ({ const Value t16226 = ({ Arr* t16225 = array(3); t16225->push(b_12673); t16225->push(g_12674); spread(t16225, l_12675); Value{t16225}; }); ({ const Value t16227[] = {Value(function(w1063, "", 1, {}, 2))}; invoke(t16226, NM(41), SITE(10370), t16227, uint32_t(1)); }); })); const Value t16224r = invoke(t16223, NM(240), SITE(10371), t16224->a, uint32_t(t16224->n)); keep(t16224); t16224r; }); })});
co_return undefined;
}
Value w1057(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1057(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29926
Value w1063(const Call& c) { (void)c;     Value a2_12682 = c[0]; 
return ({ const Value t16241 = a2_12682; ({ const Value t16242[] = {Value(1.0)}; invoke(t16241, NM(906), SITE(10380), t16242, uint32_t(1)); }); });
}
// function 30467
static Sleeper g1130(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12829 = c.fn->held_()[0]; const Value c2_12833 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17397 = a2_12829; ({ const Value t17398[] = {Value((num(get(c2_12833, NM(0), SITE(11187))) - 0.6)), get(c2_12833, NM(91), SITE(11188))}; invoke(t17397, NM(900), SITE(11189), t17398, uint32_t(2)); }); })});
(void)({ const bool t17399 = true; set(a2_12829, NM(910), Value(t17399), SITE(11190)); t17399; });
co_return undefined;
}
Value w1130(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1130(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31357
Value w1223(const Call& c) { (void)c;     Value a2_13059 = c[0]; Value i_13060 = c[1]; 
return Value(({ const double t19157 = (truthy(i_13060) ? (-1.0) : 1.0); set(a2_13059, NM(96), Value(t19157), SITE(12370)); t19157; }));
}
// function 31481
static Sleeper g1241(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13110 = c[0]; 
Value a2_13111 = ({ const Value t19460 = S37_13110; ({ const Value t19461[] = {TX(877), TX(35)}; invoke(t19460, NM(902), SITE(12558), t19461, uint32_t(2)); }); }); Value b_13112 = ({ const Value t19462 = S37_13110; ({ const Value t19463[] = {TX(663), TX(35)}; invoke(t19462, NM(902), SITE(12559), t19463, uint32_t(2)); }); });
(void)({ const Value t19464 = b_13112; const Value t19466 = get(t19464, NM(0), SITE(12560)); const double t19467 = (num(t19466) - 0.9); set(t19464, NM(0), Value(t19467), SITE(12561)); t19467; });
Value p_13113 = ({ const Value t19468 = S37_13110; ({ const Value t19469[] = {TX(1212), add(get(a2_13111, NM(0), SITE(12562)), Value(0.8)), Value((num(get(S37_13110, NM(88), SITE(12563))) - 0.03))}; invoke(t19468, NM(909), SITE(12564), t19469, uint32_t(3)); }); });
(void)({ const Value t19470 = S37_13110; ({ const Value t19471[] = {TX(1213), Value((-21.0)), p_13113}; invoke(t19470, NM(884), SITE(12565), t19471, uint32_t(3)); }); });
(void)({ const Value t19472 = S37_13110; ({ const Value t19473[] = {({ const Value t19474 = Value(function(w1242, "", 0, {a2_13111, p_13113}, 0)); call(t19474, undefined, nullptr, uint32_t(0)); })}; invoke(t19472, NM(291), SITE(12566), t19473, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19475 = S37_13110; ({ const Value t19476[] = {({ const Value t19477 = a2_13111; ({ const Value t19478[] = {get(S37_13110, NM(0), SITE(12567)), get(S37_13110, NM(88), SITE(12568)), made(SHAPE(175), {Value(0.9)})}; invoke(t19477, NM(900), SITE(12569), t19478, uint32_t(3)); }); }), ({ const Value t19479 = b_13112; ({ const Value t19480[] = {Value((num(get(S37_13110, NM(0), SITE(12570))) - 1.0)), get(S37_13110, NM(88), SITE(12571)), made(SHAPE(175), {Value(0.9)})}; invoke(t19479, NM(900), SITE(12572), t19480, uint32_t(3)); }); })}; invoke(t19475, NM(240), SITE(12573), t19476, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19481 = S37_13110; ({ const Value t19482[] = {({ const Value t19483 = a2_13111; ({ const Value t19484[] = {TX(173), Value(5.0)}; invoke(t19483, NM(904), SITE(12574), t19484, uint32_t(2)); }); }), ({ const Value t19485 = b_13112; ({ const Value t19486[] = {TX(1214), Value(5.0)}; invoke(t19485, NM(904), SITE(12575), t19486, uint32_t(2)); }); })}; invoke(t19481, NM(240), SITE(12576), t19482, uint32_t(2)); }); })});
(void)({ const Value t19487 = S37_13110; ({ const Value t19488[] = {TX(1213), Value((-24.0)), p_13113}; invoke(t19487, NM(884), SITE(12577), t19488, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19489 = b_13112; ({ const Value t19490[] = {TX(1214), Value(9.0)}; invoke(t19489, NM(904), SITE(12578), t19490, uint32_t(2)); }); })});
if (truthy(({ const Value t19491 = S37_13110; ({ const Value t19492[] = {Value(0.5)}; invoke(t19491, NM(584), SITE(12579), t19492, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19493 = b_13112; ({ const Value t19494[] = {TX(964), Value(5.0)}; invoke(t19493, NM(904), SITE(12580), t19494, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19495 = S37_13110; ({ const Value t19496[] = {({ const Value t19497 = a2_13111; ({ const Value t19498[] = {Value(1.0), made(SHAPE(175), {Value(0.9)})}; invoke(t19497, NM(906), SITE(12581), t19498, uint32_t(2)); }); }), ({ const Value t19499 = b_13112; ({ const Value t19500[] = {Value(1.0), made(SHAPE(175), {Value(0.9)})}; invoke(t19499, NM(906), SITE(12582), t19500, uint32_t(2)); }); })}; invoke(t19495, NM(240), SITE(12583), t19496, uint32_t(2)); }); })});
co_return undefined;
}
Value w1241(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1241(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31916
static Sleeper g1287(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13260 = c[0]; 
Value T4_13261 = ({ const Value t20361 = get(S37_13260, NM(854), SITE(13163)); ({ const Value t20362[] = {S37_13260, get(S37_13260, NM(0), SITE(13164))}; invoke(t20361, NM(940), SITE(13165), t20362, uint32_t(2)); }); });
if (!truthy(T4_13261)) {
co_return undefined;
}
Value a2_13262 = ({ const Value t20363 = S37_13260; ({ const Value t20364[] = {({ const Value t20365 = S37_13260; ({ const Value t20366[] = {TX(680), TX(877), TX(663), TX(709), TX(16)}; invoke(t20365, NM(901), SITE(13166), t20366, uint32_t(5)); }); }), ({ const Value t20367 = S37_13260; ({ const Value t20368[] = {TX(35), TX(32)}; invoke(t20367, NM(901), SITE(13167), t20368, uint32_t(2)); }); })}; invoke(t20363, NM(902), SITE(13168), t20364, uint32_t(2)); }); }); const Value t20370 = listOf(({ const Value t20369[] = {T4_13261}; call(G.seats_975, undefined, t20369, uint32_t(1)); })); Value q2_13263 = element(t20370, 0.0);
(void)({ const Value t20371 = ({ 0.0; undefined; }); set(a2_13262, NM(10), t20371, SITE(13169)); t20371; });
(void)(co_await Each{({ const Value t20372 = a2_13262; ({ const Value t20373[] = {element(q2_13263, 0.0), element(q2_13263, 1.0), G.slow_981}; invoke(t20372, NM(900), SITE(13170), t20373, uint32_t(3)); }); })});
(void)({ const Value t20374 = element(q2_13263, 2.0); set(a2_13262, NM(96), t20374, SITE(13171)); t20374; });
Value k_13264 = ({ const Value t20375 = S37_13260; ({ const Value t20376[] = {TX(1262), Value((num(get(T4_13261, NM(0), SITE(13172))) - 0.2)), Value((G.TZ_944 - 0.06)), made(SHAPE(199), {Value(0.77), ({ const Value t20377 = S37_13260; ({ const Value t20378[] = {TX(1263), TX(1264), TX(1236)}; invoke(t20377, NM(901), SITE(13173), t20378, uint32_t(3)); }); })})}; invoke(t20375, NM(909), SITE(13174), t20376, uint32_t(4)); }); });
(void)({ const Value t20380 = ({ const Value t20379 = TX(857); set(a2_13262, NM(95), t20379, SITE(13175)); t20379; }); set(a2_13262, NM(438), t20380, SITE(13176)); t20380; });
{ double i_13265 = 0.0;
for (; ({ double t20384 = i_13265; less(Value(t20384), ({ const Value t20382 = S37_13260; ({ const Value t20383[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t20382, NM(901), SITE(13177), t20383, uint32_t(3)); }); }), 0); }); (i_13265 = (i_13265 + 1.0))) {
{
Value p_13266 = ({ const Value t20385 = S37_13260; ({ const Value t20386[] = {TX(1157), TX(1000), TX(857), TX(1001), ((i_13265 > 3.0) ? TX(1002) : TX(857))}; invoke(t20385, NM(901), SITE(13178), t20386, uint32_t(5)); }); });
(void)({ const bool t20387 = equal(p_13266, TX(1000)); set(k_13264, NM(933), Value(t20387), SITE(13179)); t20387; });
(void)(co_await Each{({ const Value t20388 = a2_13262; ({ const Value t20389[] = {p_13266, (equal(p_13266, TX(1002)) ? ({ const Value t20390 = S37_13260; ({ const Value t20391[] = {Value(10.0), Value(20.0)}; invoke(t20390, NM(97), SITE(13180), t20391, uint32_t(2)); }); }) : ({ const Value t20392 = S37_13260; ({ const Value t20393[] = {Value(4.0), Value(9.0)}; invoke(t20392, NM(97), SITE(13181), t20393, uint32_t(2)); }); })), made(SHAPE(101), {(equal(p_13266, TX(1157)) ? TX(667) : (equal(p_13266, TX(1000)) ? TX(685) : (equal(p_13266, TX(1001)) ? TX(49) : ({ 0.0; undefined; })))), get(k_13264, NM(131), SITE(13182))})}; invoke(t20388, NM(904), SITE(13183), t20389, uint32_t(3)); }); })});
(void)({ const bool t20394 = false; set(k_13264, NM(933), Value(t20394), SITE(13184)); t20394; });
}
} }
(void)({ const double t20395 = 0.0; set(a2_13262, NM(438), Value(t20395), SITE(13185)); t20395; });
(void)({ const bool t20396 = true; set(k_13264, NM(910), Value(t20396), SITE(13186)); t20396; });
(void)(co_await Each{({ const Value t20397 = a2_13262; ({ const Value t20398[] = {TX(721), Value(3.0)}; invoke(t20397, NM(904), SITE(13187), t20398, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20399 = a2_13262; ({ const Value t20400[] = {Value(0.0), G.slow_981}; invoke(t20399, NM(906), SITE(13188), t20400, uint32_t(2)); }); })});
co_return undefined;
}
Value w1287(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1287(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// O2 33603
Value f1344(Value id_13470, double r_13471, Value o_13472, Value f3_13473, Value P14_13465, Value MO_13466) { 
return ({ const Value t21749[] = {id_13470, Value(r_13471), ({ Obj* t21750 = object(5); t21750->put(NM(882), MO_13466); t21750->put(NM(299), Value(1.0)); t21750->put(NM(899), Value(1.0)); t21750->put(NM(468), Value(true)); copyInto(t21750, o_13472); Value{t21750}; }), f3_13473}; call(P14_13465, undefined, t21749, uint32_t(4)); });
}
// function 33665
static Sleeper g1356(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13505 = c[0]; 
Value l_13506 = ({ const Value t21933[] = {S37_13505, listed({TX(935), TX(712)}), Value(3.0)}; call(G.group4_998, undefined, t21933, uint32_t(3)); }); Value m3_13507 = ({ const Value t21934 = S37_13505; ({ const Value t21935[] = {TX(877), TX(35)}; invoke(t21934, NM(902), SITE(14151), t21935, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21936 = S37_13505; ({ Arr* t21937 = array(2); t21937->push(({ const Value t21938 = m3_13507; ({ const Value t21939[] = {Value((num(get(S37_13505, NM(0), SITE(14152))) - 3.2)), get(S37_13505, NM(88), SITE(14153)), G.slow2_997}; invoke(t21938, NM(900), SITE(14154), t21939, uint32_t(3)); }); })); spread(t21937, ({ const Value t21940 = l_13506; ({ const Value t21941[] = {Value(function(w1357, "", 2, {S37_13505}, 2))}; invoke(t21940, NM(41), SITE(14155), t21941, uint32_t(1)); }); })); const Value t21937r = invoke(t21936, NM(240), SITE(14156), t21937->a, uint32_t(t21937->n)); keep(t21937); t21937r; }); })});
(void)({ const double t21942 = 1.0; set(m3_13507, NM(96), Value(t21942), SITE(14157)); t21942; });
Value far6_13508 = ({ const Value t21943 = l_13506; ({ const Value t21944[] = {Value(function(w1358, "", 2, {S37_13505}, 2))}; invoke(t21943, NM(41), SITE(14158), t21944, uint32_t(1)); }); });
for (Walk t21945(far6_13508); t21945.next();) { const Value t21946 = listOf(t21945.now()); Value a2_13514 = element(t21946, 0.0); Value x_13515 = element(t21946, 1.0);
{
(void)(co_await Each{({ const Value t21947[] = {S37_13505, a2_13514, x_13515, Value(0.5)}; call(G.bound_5750, undefined, t21947, uint32_t(4)); })});
(void)({ const double t21948 = (-1.0); set(a2_13514, NM(96), Value(t21948), SITE(14159)); t21948; });
(void)(co_await Each{({ const Value t21949 = a2_13514; ({ const Value t21950[] = {TX(782), Value(1.4)}; invoke(t21949, NM(904), SITE(14160), t21950, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t21951 = m3_13507; ({ const Value t21952[] = {TX(965), Value(2.0)}; invoke(t21951, NM(904), SITE(14161), t21952, uint32_t(2)); }); })});
const Value t21955 = listOf(element(({ const Value t21953 = far6_13508; ({ const Value t21954[] = {Value(function(w1359, "", 2, {}, 2))}; invoke(t21953, NM(21), SITE(14162), t21954, uint32_t(1)); }); }), 0.0)); Value w_13509 = element(t21955, 0.0);
(void)(co_await Each{({ const Value t21956 = S37_13505; ({ const Value t21957[] = {({ const Value t21958 = w_13509; ({ const Value t21959[] = {TX(781), Value(2.4)}; invoke(t21958, NM(904), SITE(14163), t21959, uint32_t(2)); }); }), ({ const Value t21960 = m3_13507; ({ const Value t21961[] = {TX(807), Value(2.0)}; invoke(t21960, NM(904), SITE(14164), t21961, uint32_t(2)); }); })}; invoke(t21956, NM(240), SITE(14165), t21957, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21962 = S37_13505; ({ Arr* t21963 = array(2); t21963->push(({ const Value t21964 = m3_13507; ({ const Value t21965[] = {Value(1.0), G.slow2_997}; invoke(t21964, NM(906), SITE(14166), t21965, uint32_t(2)); }); })); spread(t21963, ({ const Value t21966 = l_13506; ({ const Value t21967[] = {Value(function(w1360, "", 1, {}, 2))}; invoke(t21966, NM(41), SITE(14167), t21967, uint32_t(1)); }); })); const Value t21963r = invoke(t21962, NM(240), SITE(14168), t21963->a, uint32_t(t21963->n)); keep(t21963); t21963r; }); })});
co_return undefined;
}
Value w1356(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1356(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33903
Value w1397(const Call& c) { (void)c;   const Value S37_13589 = c.fn->held_()[0];  Value a2_13598 = c[0]; 
return ({ const Value t22516 = a2_13598; ({ const Value t22517[] = {({ const Value t22518 = S37_13589; ({ const Value t22519[] = {TX(611), TX(673), TX(460)}; invoke(t22518, NM(901), SITE(14545), t22519, uint32_t(3)); }); }), Value(3.0), made(SHAPE(98), {TX(615)})}; invoke(t22516, NM(904), SITE(14546), t22517, uint32_t(3)); }); });
}
// tone 37193
Value w1472(const Call& c) { (void)c;   const Value dark4_14028 = c.fn->held_()[0];   
return dark4_14028;
}
// glow3 41995
Value f1593(Value l_15023, Value low9_15024, Value ctx_14944, Value topL_14975, Value footL_14976, Value lum2_14965, Value fill_14964, Value d_14951) { Globals& G = *now_; 
Value g_15025 = ({ const Value t25703 = ctx_14944; ({ const Value t25704[] = {Value(0.0), topL_14975, Value(0.0), footL_14976}; invoke(t25703, NM(233), SITE(16933), t25704, uint32_t(4)); }); }); double n3_15026 = (truthy(element(l_15023, 5.0)) ? 0.62 : (less(lum2_14965, Value(0.7), 1) ? 0.85 : (less(lum2_14965, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_15027 = ({ const Value t25705[] = {element(l_15023, 3.0), element(l_15023, 4.0), Value(n3_15026)}; call(G.mix4_1171, undefined, t25705, uint32_t(3)); }); Value down5_15028 = ({ const Value t25706[] = {fill_14964, element(l_15023, 4.0), Value(n3_15026)}; call(G.mix4_1171, undefined, t25706, uint32_t(3)); }); double Y_15029 = (equal(element(l_15023, 3.0), fill_14964) ? 0.0 : (1.0 - ({ double t25708 = (num(({ const Value t25707 = get(d_14951, NM(1014), SITE(16934)); truthy(t25707) ? t25707 : Value((num(get(d_14951, NM(407), SITE(16935))) * 0.56)); })) - num(footL_14976)); (t25708 / (num(topL_14975) - num(footL_14976))); })));
for (Walk t25709(low9_15024); t25709.next();) { const Value t25710 = listOf(t25709.now()); Value t_15030 = element(t25710, 0.0); Value a3_15031 = element(t25710, 1.0);
(void)({ const Value t25711 = g_15025; ({ const Value t25712[] = {t_15030, glue({TX(75), ({ const Value t25715 = ({ const Value t25713 = (less(t_15030, Value(Y_15029), 0) ? up6_15027 : down5_15028); ({ const Value t25714[] = {regex(TX(1435), "gi")}; invoke(t25713, NM(1027), SITE(16936), t25714, uint32_t(1)); }); }); ({ const Value t25716[] = {Value(function(w1594, "", 1, {}, 2))}; invoke(t25715, NM(41), SITE(16937), t25716, uint32_t(1)); }); }), TX(25), a3_15031, TX(76)})}; invoke(t25711, NM(234), SITE(16938), t25712, uint32_t(2)); }); });
}
return g_15025;
}
// range 44031
Value f1656(Value l_15518, Value r_15519, double x_15520, double foot7_15521, Value tall_15522, double wa_15523, double n3_15524, Value lean5_15525, Value W8_15526, double steep2_15527) { Globals& G = *now_; if (missing(steep2_15527)) steep2_15527 = 0.0; 
(void)f1655(l_15518, r_15519, Value(x_15520), Value(foot7_15521), tall_15522, wa_15523, add(({ const Value t27225[] = {Value(1.5), Value(2.6)}; call(r_15519, undefined, t27225, uint32_t(2)); }), Value(steep2_15527)), lean5_15525, undefined);
{ double i_15528 = 0.0;
for (; (i_15528 < n3_15524); (i_15528 = (i_15528 + 1.0))) {
{
double d_15529 = (less(call(r_15519, undefined, nullptr, uint32_t(0)), Value(0.66), 0) ? 1.0 : (-1.0)); double k_15530 = ({ Value t27228 = ({ const Value t27227[] = {Value(0.25), Value(0.82)}; call(r_15519, undefined, t27227, uint32_t(2)); }); (num(t27228) * (1.0 - (0.1 * i_15528))); }); double off3_15531 = (wa_15523 * num(({ const Value t27229[] = {Value(0.45), Value(1.25)}; call(r_15519, undefined, t27229, uint32_t(2)); })));
(void)({ Value t27235 = ({ const Value t27230[] = {Value((x_15520 + (d_15529 * off3_15531))), Value((num(W8_15526) * 0.14)), Value((num(W8_15526) * 0.86))}; call(G.clamp_25, undefined, t27230, uint32_t(3)); }); double t27236 = ((num(tall_15522) * k_15530) * (1.0 - ((0.35 * off3_15531) / wa_15523))); double t27237 = (wa_15523 * num(({ const Value t27231[] = {Value(0.32), Value(0.62)}; call(r_15519, undefined, t27231, uint32_t(2)); }))); Value t27238 = ({ const Value t27232[] = {Value(1.3), Value(2.4)}; call(r_15519, undefined, t27232, uint32_t(2)); }); double t27239 = (num(lean5_15525) * num(({ const Value t27233[] = {Value(0.6), Value(1.3)}; call(r_15519, undefined, t27233, uint32_t(2)); }))); f1655(l_15518, r_15519, t27235, Value(foot7_15521), Value(t27236), t27237, t27238, Value(t27239), ({ const Value t27234[] = {Value((-0.04)), Value(0.12)}; call(r_15519, undefined, t27234, uint32_t(2)); })); });
}
} }
return undefined;
}
// function 46137
Value w1707(const Call& c) { (void)c;     Value d_16318 = c[0]; 
return ({ Value t28589 = ({ const Value t28587 = d_16318; invoke(t28587, NM(1249), SITE(18696), nullptr, uint32_t(0)); }); add(t28589, Value((num(({ const Value t28588 = d_16318; invoke(t28588, NM(1250), SITE(18697), nullptr, uint32_t(0)); })) / 60.0))); });
}
// mid6 50226
double f1844(Value q2_17190) { Globals& G = *now_; 
return ({ double t30280 = ({ double t30279 = G.OURS_33; (t30279 + ({ double t30278 = G.LANE_32; (t30278 * (num(get(q2_17190, NM(97), SITE(19671))) - 0.5)); })); }); (t30280 + (num(get(q2_17190, NM(1290), SITE(19672))) / 2.0)); });
}
Value w1844(const Call& c) { (void)c;  return Value(f1844(c[0])); }
// go4 50305
Value f1868(Value b_17250, Box* a2_17248, Value R3_17074, Value zw_17219, Value at14_17100, Value Q_17087, Value X02_17089, Value dX_17091, Value M7_17088) { Globals& G = *now_; 
if ((!equal(a2_17248->v, null) && ((num(b_17250) - num(a2_17248->v)) > 2.0))) {
{ double k2_17251 = std::floor((num(a2_17248->v) / 24.0));
for (; less(Value((k2_17251 * 24.0)), b_17250, 0); (k2_17251 = (k2_17251 + 1.0))) {
(void)({ const Value t30311 = R3_17074; ({ const Value t30312[] = {Value(({ Value t30313 = a2_17248->v; Jmax(num(t30313), (k2_17251 * 24.0)); })), Value(Jmin(num(b_17250), ((k2_17251 * 24.0) + 24.2))), Value(f1867(f1823(({ const Value t30314[] = {Value(((k2_17251 * 24.0) + 12.0)), a2_17248->v, b_17250}; call(G.clamp10_1449, undefined, t30314, uint32_t(3)); }), Q_17087, X02_17089, dX_17091, M7_17088))), Value(0.78), Value(1.0)}; invoke(t30311, NM(485), SITE(19695), t30312, uint32_t(5)); }); });
} }
}
(void)(a2_17248->v = null);
return undefined;
}
// function 53708
Value w2021(const Call& c) { Globals& G = *now_; (void)c;   const double m3_18884 = num(c.fn->held_()[0]); const Value lit6_18894 = c.fn->held_()[1]; Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X_18885 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y_18886 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_18887 = c.fn->held_()[6]; Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_18888 = num(c.fn->held_()[8]); const Value i_18883 = c.fn->held_()[9];  const Value t35234 = listOf(c[0]); Value a2_18925 = element(t35234, 0.0); Value b_18926 = element(t35234, 1.0); Value j_18927 = c[1]; 
Value q2_18928 = ({ const Value t35235[] = {Value((m3_18884 * 2.2)), Value(1.1), Value(2.4)}; call(G.clamp_25, undefined, t35235, uint32_t(3)); });
(void)({ Value t35237 = c2_17911->v; ({ const Value t35236 = f2017(Value(0.9), j_18927, L3_17968, r_18887, win3_17988, haze2_18888, i_18883); set(t35237, NM(49), t35236, SITE(22628)); t35236; }); });
(void)({ const Value t35238 = c2_17911->v; ({ const Value t35239[] = {({ Value t35240 = X_18885->v; add(t35240, Value((num(a2_18925) * m3_18884))); }), Value(({ Value t35241 = y_18886->v; (num(t35241) - (num(b_18926) * m3_18884)); })), q2_18928, q2_18928}; invoke(t35238, NM(243), SITE(22629), t35239, uint32_t(4)); }); });
return undefined;
}
// touch2 55338
Value f2121(Value X_19664, Value x_19665, Value aside6_19666, Value world_17913, Box* L3_17968, Box* facing_17955, Box* sunX_17953, Box* w_17916, Box* near13_18051) { Globals& G = *now_; if (missing(aside6_19666)) aside6_19666 = Value(0.0); 
double kin4_19667 = f1919(world_17913, X_19664);
if ((kin4_19667 > 0.45)) {
return ({ const Value t37037[] = {Value(0.0), Value(1.0), Value((0.45 * num(({ const Value t37038[] = {Value(kin4_19667), Value(0.45), Value(0.9)}; call(G.ease_28, undefined, t37038, uint32_t(3)); })))), TX(1831)}; call(G.from_560, undefined, t37037, uint32_t(4)); });
}
Value best2_19668 = ((less(get(L3_17968->v, NM(1308), SITE(23684)), Value(0.05), 1) && less(facing_17955->v, Value(0.05), 1)) ? ({ const Value t37039[] = {({ const Value t37040[] = {Value(({ double t37041 = (num(sunX_17953->v) - num(x_19665)); (t37041 / (num(w_17916->v) * 0.3)); })), Value((-1.6)), Value(1.6)}; call(G.clamp_25, undefined, t37040, uint32_t(3)); }), Value(0.6), Value(((0.8 * num(get(L3_17968->v, NM(1308), SITE(23682)))) * num(facing_17955->v))), ({ const Value t37042[] = {get(L3_17968->v, NM(215), SITE(23683))}; call(G.hexOf2_1532, undefined, t37042, uint32_t(1)); })}; call(G.from_560, undefined, t37039, uint32_t(4)); }) : null);
for (Walk t37043(near13_18051->v); t37043.next();) { Value t_19669 = t37043.now();
if ((((equal(get(t_19669, NM(9), SITE(23685)), TX(40)) && !truthy(get(t_19669, NM(74), SITE(23686)))) && less(X_19664, get(t_19669, NM(64), SITE(23687)), 1)) && less(X_19664, get(t_19669, NM(65), SITE(23688)), 0))) {
{
double N8_19670 = Jround((num(X_19664) / 35.0)); Value on13_19671 = ((less(Value((N8_19670 * 35.0)), add(get(t_19669, NM(64), SITE(23690)), Value(20.0)), 1) && ((N8_19670 * 35.0) < (num(get(t_19669, NM(65), SITE(23691))) - 20.0))) ? ({ const Value t37044[] = {L3_17968->v, ({ const Value t37045[] = {get(world_17913, NM(86), SITE(23689)), Value(1400.0), Value(N8_19670)}; call(G.hash_29, undefined, t37045, uint32_t(3)); })}; call(G.street_1507, undefined, t37044, uint32_t(2)); }) : Value(0.0)); double d_19672 = ((N8_19670 * 35.0) - num(X_19664)); double k2_19673 = ({ double t37048 = ({ double t37046 = (0.8 * num(on13_19671)); (t37046 * num(get(L3_17968->v, NM(189), SITE(23692)))); }); (t37048 * (1.0 - num(({ const Value t37047[] = {Value(std::fabs(d_19672)), Value(5.0), Value(17.0)}; call(G.ease_28, undefined, t37047, uint32_t(3)); })))); });
if (less(Value(k2_19673), ({ const Value t37052 = ({ Value t37050; t37050 = ({ const Value t37051 = best2_19668; if (t37051.none()) goto L37049; get(t37051, NM(117), SITE(23693)); }); L37049: t37050; }); truthy(t37052) ? t37052 : Value(0.04); }), 1)) {
(void)(best2_19668 = ({ const Value t37053[] = {Value(d_19672), Value(7.0), Value(k2_19673), ({ const Value t37054[] = {G.WARM7_1543}; call(G.hexOf2_1532, undefined, t37054, uint32_t(1)); })}; call(G.from_560, undefined, t37053, uint32_t(4)); }));
}
}
}
}
if ((less(aside6_19666, Value(2.0), 1) && less(get(L3_17968->v, NM(189), SITE(23694)), Value(0.05), 1))) {
{
for (Walk t37055(near13_18051->v); t37055.next();) { Value t_19674 = t37055.now();
if (equal(get(t_19674, NM(9), SITE(23695)), TX(17))) {
{
double k2_19675 = ({ double t37059 = ({ double t37057 = (0.75 * num(get(L3_17968->v, NM(189), SITE(23696)))); (t37057 * num(({ const Value t37056[] = {aside6_19666, Value(2.0), Value(9.0)}; call(G.ease_28, undefined, t37056, uint32_t(3)); }))); }); (t37059 * (1.0 - num(({ const Value t37058[] = {Value(std::fabs((num(X_19664) - num(get(t_19674, NM(64), SITE(23697)))))), Value(14.0), Value(30.0)}; call(G.ease_28, undefined, t37058, uint32_t(3)); })))); });
if (less(Value(k2_19675), ({ const Value t37063 = ({ Value t37061; t37061 = ({ const Value t37062 = best2_19668; if (t37062.none()) goto L37060; get(t37062, NM(117), SITE(23698)); }); L37060: t37061; }); truthy(t37063) ? t37063 : Value(0.04); }), 1)) {
(void)(best2_19668 = ({ const Value t37064[] = {Value((num(get(t_19674, NM(64), SITE(23699))) - num(X_19664))), Value(9.0), Value(k2_19675), TX(1832)}; call(G.from_560, undefined, t37064, uint32_t(4)); }));
}
}
}
}
}
}
return best2_19668;
}
// blocked 52505
bool f2205(Value X_20118, Box* tunnels_18053, Box* stations_18054) { 
for (Walk t38003(tunnels_18053->v); t38003.next();) { Value i_20119 = t38003.now();
if ((less(X_20118, Value((num(get(i_20119, NM(64), SITE(24239))) - 6.0)), 1) && less(X_20118, add(get(i_20119, NM(65), SITE(24240)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t38004(stations_18054->v); t38004.next();) { Value i_20120 = t38004.now();
if ((std::fabs((num(X_20118) - num(get(i_20120, NM(64), SITE(24241))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2205(const Call& c) { (void)c; Box* tunnels_18053 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_18054 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2205(c[0], tunnels_18053, stations_18054)); }
// function 52694
Value w2232(const Call& c) { (void)c;   const Value R22_20211 = c.fn->held_()[0]; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20175 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double u2_20215 = num(c.fn->held_()[4]); const double q2_20216 = num(c.fn->held_()[5]);  Value k2_20228 = c[0]; Value way2_20229 = c[1]; 
return (truthy(f2229(Value((num(k2_20228) - num(way2_20229))), R22_20211, land_17929, n3_20175, f3_17932, u2_20215, q2_20216)) ? f2231(k2_20228, way2_20229, u2_20215, q2_20216) : Value(1.0));
}
// function 57084
Value w2297(const Call& c) { (void)c;   const Value R3_20573 = c.fn->held_()[0]; Box* u_20593 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_20570 = c.fn->held_()[2]; const Value K_20567 = c.fn->held_()[3];  Value z_20594 = c[0]; Value n3_20595 = c[1]; 
Value X_20596 = ({ Value t38766 = ({ const Value t38761 = R3_20573; ({ const Value t38762[] = {z_20594}; invoke(t38761, NM(90), SITE(24829), t38762, uint32_t(1)); }); }); add(t38766, Value((({ Value t38765 = u_20593->v; (num(t38765) * num(({ const Value t38763 = R3_20573; ({ const Value t38764[] = {z_20594}; invoke(t38763, NM(30), SITE(24830), t38764, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t38767 = c2_20570; const Value t38768 = element(t38767, (truthy(n3_20595) ? TX(89) : TX(90))); ({ const Value t38769[] = {({ const Value t38770 = K_20567; ({ const Value t38771[] = {X_20596, z_20594}; invoke(t38770, NM(268), SITE(24831), t38771, uint32_t(2)); }); }), ({ const Value t38772 = K_20567; ({ const Value t38773[] = {({ const Value t38774 = get(K_20567, NM(63), SITE(24832)); ({ const Value t38775[] = {X_20596, z_20594}; invoke(t38774, NM(6), SITE(24833), t38775, uint32_t(2)); }); }), z_20594}; invoke(t38772, NM(269), SITE(24834), t38773, uint32_t(2)); }); })}; call(t38768, t38767, t38769, uint32_t(2)); }); });
return undefined;
}
// function 57595
Value w2311(const Call& c) { (void)c;     Value l_20691 = c[0]; 
return Value(equal(l_20691, TX(1861)));
}
// shop2 60456
Value f2378(double a2_21137, double w_21138, double u_21139, Value P14_21106, Value K_21105, Value L3_21110, Value r_21107, bool all6_21117) { Globals& G = *now_; 
(void)({ const Value t39936 = P14_21106; ({ const Value t39937[] = {Value(a2_21137), Value(0.7), Value(w_21138), Value(1.7), ({ const Value t39938 = K_21105; ({ const Value t39939[] = {({ const Value t39940 = K_21105; ({ const Value t39941[] = {({ const Value t39942 = L3_21110; ({ const Value t39943[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t39942, NM(237), SITE(25553), t39943, uint32_t(1)); }); }), G.WARM8_1725, Value(({ double t39945 = (less(({ const Value t39944[] = {Value(u_21139)}; call(r_21107, undefined, t39944, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t39945 * num(get(L3_21110, NM(189), SITE(25554)))); }))}; invoke(t39940, NM(199), SITE(25555), t39941, uint32_t(3)); }); })}; invoke(t39938, NM(198), SITE(25556), t39939, uint32_t(1)); }); })}; invoke(t39936, NM(212), SITE(25557), t39937, uint32_t(5)); }); });
if (all6_21117) {
(void)({ const Value t39946 = P14_21106; ({ const Value t39947[] = {listed({listed({listed({Value((a2_21137 + (w_21138 / 2.0))), Value(0.7)}), listed({Value((a2_21137 + (w_21138 / 2.0))), Value(2.4)})})}), ({ const Value t39948 = K_21105; ({ const Value t39949[] = {G.BLACK8_1726, Value(0.35)}; invoke(t39948, NM(198), SITE(25558), t39949, uint32_t(2)); }); }), Value(0.7)}; invoke(t39946, NM(213), SITE(25559), t39947, uint32_t(3)); }); });
}
return undefined;
}
// function 61166
Value w2422(const Call& c) { Globals& G = *now_; (void)c;   const double C5_21473 = num(c.fn->held_()[0]); const Value k_21467 = c.fn->held_()[1]; const Value W8_21465 = c.fn->held_()[2]; const Value H6_21466 = c.fn->held_()[3]; const Value tops2_21475 = c.fn->held_()[4];  Value K2_21513 = c[0]; Value P15_21514 = c[1]; 
return f2420(K2_21513, P15_21514, ({ const Value t40495[] = {K2_21513, Value(C5_21473)}; call(G.hue_1815, undefined, t40495, uint32_t(2)); }), k_21467, W8_21465, H6_21466, tops2_21475);
}
// on13 66038
double f2506(double X_22055, Value K_22036) { 
return (equal(get(({ const Value t41812 = get(K_22036, NM(101), SITE(26708)); ({ const Value t41813[] = {Value(X_22055)}; invoke(t41812, NM(66), SITE(26709), t41813, uint32_t(1)); }); }), NM(68), SITE(26710)), TX(15)) ? 1.0 : 0.0);
}
// win3 66758
Value f2523(double a2_22127, double n3_22128, Value K_22112, Value P14_22113, Value x_22116, Value mat5_22114, Value s2_22115, Value lit6_22121) { Globals& G = *now_; 
(void)({ const Value t41972[] = {K_22112, P14_22113, add(x_22116, Value(a2_22127)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t41973[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_22114, undefined, t41973, uint32_t(1)); }), Value(((num(s2_22115) * 3.0) + n3_22128)), lit6_22121, ({ const Value t41974[] = {P14_22113}; call(G.all2_1994, undefined, t41974, uint32_t(1)); })}; call(G.window2_1985, undefined, t41972, uint32_t(10)); });
if (truthy(({ const Value t41975[] = {P14_22113}; call(G.all2_1994, undefined, t41975, uint32_t(1)); }))) {
(void)({ const Value t41976 = P14_22113; ({ const Value t41977[] = {listed({listed({listed({add(add(x_22116, Value(a2_22127)), Value(0.55)), Value(1.0)}), listed({add(add(x_22116, Value(a2_22127)), Value(0.55)), Value(1.95)})})}), ({ const Value t41978 = K_22112; ({ const Value t41979[] = {G.BLACK9_1989, Value(0.4)}; invoke(t41978, NM(198), SITE(26788), t41979, uint32_t(2)); }); }), Value(0.6)}; invoke(t41976, NM(213), SITE(26789), t41977, uint32_t(3)); }); });
}
return undefined;
}
// fronts6 68411
Value f2558(Value K_22344) { Globals& G = *now_; 
const Value t42463 = K_22344; needObject(t42463); Value world_22345 = get(t42463, NM(101), SITE(27072)); Value right_22346 = get(t42463, NM(272), SITE(27073)); Value box10_22347 = get(t42463, NM(212), SITE(27074)); Value PX_22348 = get(t42463, NM(268), SITE(27075)); Value PY_22349 = get(t42463, NM(269), SITE(27076)); Value f3_22350 = get(t42463, NM(166), SITE(27077)); Value dz_22351 = get(t42463, NM(257), SITE(27078)); Value s2_22352 = get(t42463, NM(64), SITE(27079)); Value around_22353 = get(t42463, NM(183), SITE(27080)); Value clearOf_22354 = get(t42463, NM(277), SITE(27081)); double z_22355 = 60.0; double m3_22356 = (num(f3_22350) / num(add(Value(z_22355), dz_22351))); double G15_22357 = 13.0; double a2_22358 = std::floor(((num(s2_22352) - ((({ Value t42465 = ({ const Value t42464[] = {s2_22352, Value(z_22355)}; call(PX_22348, undefined, t42464, uint32_t(2)); }); (num(t42465) - num(get(box10_22347, NM(0), SITE(27082)))); }) + 70.0) / m3_22356)) / G15_22357)); double b_22359 = std::ceil((num(add(s2_22352, Value((((num(right_22346) - num(({ const Value t42466[] = {s2_22352, Value(z_22355)}; call(PX_22348, undefined, t42466, uint32_t(2)); }))) + 20.0) / m3_22356)))) / G15_22357)); Value mat5_22360 = ({ const Value t42467[] = {K_22344}; call(G.near5_1729, undefined, t42467, uint32_t(1)); }); Value ink_22361 = ({ const Value t42468 = K_22344; ({ const Value t42469[] = {get(K_22344, NM(204), SITE(27083)), Value(0.75)}; invoke(t42468, NM(198), SITE(27084), t42469, uint32_t(2)); }); });
(void)({ const double t42470 = 1.0; set(get(K_22344, NM(110), SITE(27085)), NM(144), Value(t42470), SITE(27086)); t42470; });
(void)({ const Value t42471 = ink_22361; set(get(K_22344, NM(110), SITE(27087)), NM(140), t42471, SITE(27088)); t42471; });
{ Box* i_22362 = box(Value(a2_22358));
for (bool t42472 = false;; t42472 = true) { if (t42472) { i_22362 = box(i_22362->v); (i_22362->v = Value((num(i_22362->v) + 1.0)));
 } if (!less(i_22362->v, Value(b_22359), 2)) break;
{
double X_22363 = (num(i_22362->v) * G15_22357); Value r_22364 = Value(function(w2559, "r", 1, {world_22345, Value(reinterpret_cast<uint64_t>(i_22362), 0)}, 2)); Value t_22365 = ({ const Value t42473[] = {K_22344, Value(X_22363)}; call(G.homeAt_213, undefined, t42473, uint32_t(2)); });
if (truthy(({ const bool t42477 = (!truthy(t_22365) || !truthy(({ const Value t42474[] = {Value((X_22363 + 6.0)), Value(22.0)}; call(clearOf_22354, undefined, t42474, uint32_t(2)); }))); t42477 ? Value(t42477) : ({ const Value t42475 = around_22353; ({ const Value t42476[] = {Value(function(w2560, "", 1, {Value(X_22363)}, 2))}; invoke(t42475, NM(8), SITE(27089), t42476, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_22366 = ({ const Value t42478[] = {K_22344, ({ const Value t42479[] = {Value(X_22363), Value(z_22355)}; call(PX_22348, undefined, t42479, uint32_t(2)); }), add(({ const Value t42480[] = {({ const Value t42481 = world_22345; ({ const Value t42482[] = {Value((X_22363 + 5.0))}; invoke(t42481, NM(344), SITE(27090), t42482, uint32_t(1)); }); }), Value(z_22355)}; call(PY_22349, undefined, t42480, uint32_t(2)); }), Value(2.0)), Value(m3_22356), ink_22361}; call(G.pen4_1731, undefined, t42478, uint32_t(5)); });
if (truthy(({ const double t42483 = double(i32(num(i_22362->v)) & i32(1.0)); !truthy(t42483) ? Value(t42483) : Value(less(f2559(Value(0.0), world_22345, i_22362), Value(0.68), 1)); }))) {
{
(void)({ Value t42486 = (less(f2559(Value(20.0), world_22345, i_22362), Value(0.5), 0) ? TX(1963) : TX(1964)); double t42487 = (7.0 + (2.0 * num(f2559(Value(21.0), world_22345, i_22362)))); Value t42488 = i_22362->v; Value t42489 = ({ 0.0; undefined; }); f2531(K_22344, t42486, Value((X_22363 + 6.0)), Value(z_22355), Value(t42487), t42488, mat5_22360, t42489, ({ const Value t42484 = P14_22366; ({ const Value t42485[] = {Value(0.0)}; invoke(t42484, NM(207), SITE(27091), t42485, uint32_t(1)); }); })); });
(void)({ const Value t42490[] = {K_22344, ({ const Value t42491[] = {K_22344, i_22362->v, Value((-2.0))}; call(G.day10_1982, undefined, t42491, uint32_t(3)); }), Value(function(w2561, "", 0, {K_22344, P14_22366, Value(X_22363), Value(z_22355), Value(reinterpret_cast<uint64_t>(i_22362), 0)}, 2))}; call(G.show_1984, undefined, t42490, uint32_t(3)); });
continue;
}
}
(void)f2549(K_22344, P14_22366, r_22364, mat5_22360, num(i_22362->v));
}
} }
return undefined;
}
Value w2558(const Call& c) { (void)c;  return Value(f2558(c[0])); }
// function 69895
Value w2635(const Call& c) { (void)c;   const Value c2_22900 = c.fn->held_()[0];   
return ({ const Value t43625 = c2_22900; invoke(t43625, NM(143), SITE(27826), nullptr, uint32_t(0)); });
}
// function 74341
Value w2793(const Call& c) { (void)c;   const double X_24429 = num(c.fn->held_()[0]); const double G15_24407 = num(c.fn->held_()[1]); const Value rooms2_24410 = c.fn->held_()[2];  Value q2_24435 = c[0]; 
return Value(((equal(get(q2_24435, NM(9), SITE(29590)), TX(165)) && less(get(q2_24435, NM(88), SITE(29591)), Value(90.0), 0)) && ({ double t46819 = std::fabs(((X_24429 + (G15_24407 / 2.0)) - num(get(q2_24435, NM(64), SITE(29592))))); less(Value(t46819), add(({ const Value t46818 = element(rooms2_24410, get(q2_24435, NM(149), SITE(29593))); truthy(t46818) ? t46818 : Value(11.0); }), Value((G15_24407 / 2.0))), 0); })));
}
// domes 78415
Value f2824(Value K_24709, Value n3_24710, Value z_24711, Value i0_24712, Value N8_24713, Value x02_24714, Value dx_24715, Value SP_24716, Value Y_24717) { Globals& G = *now_; 
const Value t47390 = K_24709; needObject(t47390); Value c2_24718 = get(t47390, NM(110), SITE(29942)); Value css11_24719 = get(t47390, NM(198), SITE(29943)); Value L3_24720 = get(t47390, NM(154), SITE(29944)); Value f3_24721 = get(t47390, NM(166), SITE(29945)); Value dz_24722 = get(t47390, NM(257), SITE(29946)); Value world_24723 = get(t47390, NM(101), SITE(29947)); Value land_24724 = get(t47390, NM(63), SITE(29948)); double m3_24725 = (num(f3_24721) / num(add(z_24711, dz_24722))); Value G15_24726 = element(G.DOME_2343, z_24711); Value col_24727 = ({ const Value t47391 = K_24709; ({ const Value t47392[] = {z_24711, ({ const Value t47393 = L3_24720; ({ const Value t47394[] = {listed({Value(98.0), Value(111.0), Value(77.0)})}; invoke(t47393, NM(237), SITE(29949), t47394, uint32_t(1)); }); })}; invoke(t47391, NM(256), SITE(29950), t47392, uint32_t(2)); }); }); double a2_24728 = (std::floor(((num(i0_24712) * num(dx_24715)) / num(G15_24726))) - 1.0); double b_24729 = (std::ceil(((num(add(i0_24712, N8_24713)) * num(dx_24715)) / num(G15_24726))) + 1.0);
(void)({ const double t47395 = 0.8; set(c2_24718, NM(144), Value(t47395), SITE(29951)); t47395; });
{ Box* i_24730 = box(Value(a2_24728));
for (bool t47396 = false;; t47396 = true) { if (t47396) { i_24730 = box(i_24730->v); (i_24730->v = Value((num(i_24730->v) + 1.0)));
 } if (!less(i_24730->v, Value(b_24729), 2)) break;
{

if (less(f2825(0.0, world_24723, n3_24710, i_24730), Value(0.52), 1)) {
continue;
}
double X_24732 = (num(({ Value t47397 = i_24730->v; add(t47397, f2825(1.0, world_24723, n3_24710, i_24730)); })) * num(G15_24726));
if (less(({ const Value t47398[] = {K_24709, Value(X_24732), TX(2031)}; call(G.share3_2341, undefined, t47398, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double W8_24733 = (num(G15_24726) * (0.16 + (0.26 * num(f2825(2.0, world_24723, n3_24710, i_24730))))); double H6_24734 = (less(z_24711, Value(1000.0), 1) ? 17.0 : (9.0 + (6.0 * num(f2825(3.0, world_24723, n3_24710, i_24730))))); double k_24735 = Jmax(10.0, Jround(((W8_24733 * 2.0) / 5.0))); Value y_24736 = add(({ const Value t47399 = K_24709; ({ const Value t47400[] = {({ Value t47403 = get(element(get(land_24724, NM(586), SITE(29952)), n3_24710), NM(167), SITE(29953)); element(t47403, ({ const Value t47401 = land_24724; ({ const Value t47402[] = {n3_24710, f3_24721, Value(Jround((X_24732 / num(dx_24715))))}; invoke(t47401, NM(1364), SITE(29954), t47402, uint32_t(3)); }); })); }), z_24711}; invoke(t47399, NM(269), SITE(29955), t47400, uint32_t(2)); }); }), Value(1.0));
if ((({ Value t47406 = ({ const Value t47404 = K_24709; ({ const Value t47405[] = {Value((X_24732 + W8_24733)), z_24711}; invoke(t47404, NM(268), SITE(29956), t47405, uint32_t(2)); }); }); less(t47406, get(get(K_24709, NM(212), SITE(29957)), NM(0), SITE(29958)), 0); }) || ({ Value t47409 = ({ const Value t47407 = K_24709; ({ const Value t47408[] = {Value((X_24732 - W8_24733)), z_24711}; invoke(t47407, NM(268), SITE(29959), t47408, uint32_t(2)); }); }); less(t47409, get(K_24709, NM(272), SITE(29960)), 1); }))) {
continue;
}
(void)({ const Value t47410 = c2_24718; invoke(t47410, NM(141), SITE(29961), nullptr, uint32_t(0)); });
(void)({ const Value t47411 = c2_24718; ({ const Value t47412[] = {({ const Value t47413 = K_24709; ({ const Value t47414[] = {Value((X_24732 - W8_24733)), z_24711}; invoke(t47413, NM(268), SITE(29962), t47414, uint32_t(2)); }); }), y_24736}; invoke(t47411, NM(148), SITE(29963), t47412, uint32_t(2)); }); });
{ double e_24738 = 0.0;
for (; (e_24738 <= k_24735); (e_24738 = (e_24738 + 1.0))) {
{
double u_24739 = (((e_24738 / k_24735) * 2.0) - 1.0); double h4_24740 = ({ double t47417 = ((H6_24734 * (1.0 - ((u_24739 * u_24739) * 0.82))) * (0.72 + (0.28 * num(({ const Value t47416[] = {i_24730->v, Value(e_24738), n3_24710}; call(G.hash_29, undefined, t47416, uint32_t(3)); }))))); (t47417 * (truthy(double(i32(e_24738) & i32(1.0))) ? 1.0 : 0.86)); });
(void)({ const Value t47418 = c2_24718; ({ const Value t47419[] = {({ const Value t47420 = K_24709; ({ const Value t47421[] = {Value((X_24732 + (u_24739 * W8_24733))), z_24711}; invoke(t47420, NM(268), SITE(29964), t47421, uint32_t(2)); }); }), Value((num(y_24736) - (h4_24740 * m3_24725)))}; invoke(t47418, NM(147), SITE(29965), t47419, uint32_t(2)); }); });
}
} }
(void)({ const Value t47422 = c2_24718; ({ const Value t47423[] = {({ const Value t47424 = K_24709; ({ const Value t47425[] = {Value((X_24732 + W8_24733)), z_24711}; invoke(t47424, NM(268), SITE(29966), t47425, uint32_t(2)); }); }), y_24736}; invoke(t47422, NM(147), SITE(29967), t47423, uint32_t(2)); }); });
(void)({ const Value t47426 = c2_24718; invoke(t47426, NM(146), SITE(29968), nullptr, uint32_t(0)); });
(void)({ const Value t47430 = ({ const Value t47427[] = {(less(f2825(4.0, world_24723, n3_24710, i_24730), Value(0.4), 0) ? ({ const Value t47428 = K_24709; ({ const Value t47429[] = {col_24727, get(L3_24720, NM(63), SITE(29969)), Value(0.2)}; invoke(t47428, NM(199), SITE(29970), t47429, uint32_t(3)); }); }) : col_24727)}; call(css11_24719, undefined, t47427, uint32_t(1)); }); set(c2_24718, NM(49), t47430, SITE(29971)); t47430; });
(void)({ const Value t47431 = c2_24718; invoke(t47431, NM(143), SITE(29972), nullptr, uint32_t(0)); });
(void)({ const Value t47437 = ({ const Value t47432[] = {({ const Value t47433 = K_24709; ({ const Value t47434[] = {get(K_24709, NM(204), SITE(29973)), get(L3_24720, NM(246), SITE(29974)), Value((num(({ const Value t47435 = K_24709; ({ const Value t47436[] = {z_24711}; invoke(t47435, NM(264), SITE(29975), t47436, uint32_t(1)); }); })) * 0.8))}; invoke(t47433, NM(199), SITE(29976), t47434, uint32_t(3)); }); }), Value(0.5)}; call(css11_24719, undefined, t47432, uint32_t(2)); }); set(c2_24718, NM(140), t47437, SITE(29977)); t47437; });
(void)({ const Value t47438 = c2_24718; invoke(t47438, NM(145), SITE(29978), nullptr, uint32_t(0)); });
if ((less(z_24711, Value(1000.0), 0) && less(get(L3_24720, NM(231), SITE(29979)), Value(0.05), 1))) {
{
(void)({ const Value t47439 = c2_24718; invoke(t47439, NM(141), SITE(29980), nullptr, uint32_t(0)); });
{ double e_24741 = 1.0;
for (; (e_24741 < k_24735); (void)(e_24741 = (e_24741 + 2.0))) {
{
double u_24742 = (((e_24741 / k_24735) * 2.0) - 1.0); Value x_24743 = ({ const Value t47441 = K_24709; ({ const Value t47442[] = {Value((X_24732 + (u_24742 * W8_24733))), z_24711}; invoke(t47441, NM(268), SITE(29981), t47442, uint32_t(2)); }); }); double h4_24744 = ((H6_24734 * (1.0 - ((u_24742 * u_24742) * 0.82))) * m3_24725);
(void)({ const Value t47443 = c2_24718; ({ const Value t47444[] = {x_24743, y_24736}; invoke(t47443, NM(148), SITE(29982), t47444, uint32_t(2)); }); });
(void)({ const Value t47445 = c2_24718; ({ const Value t47446[] = {x_24743, Value((num(y_24736) - (h4_24744 * 0.55)))}; invoke(t47445, NM(147), SITE(29983), t47446, uint32_t(2)); }); });
}
} }
(void)({ const Value t47452 = ({ const Value t47447[] = {({ const Value t47448 = K_24709; ({ const Value t47449[] = {({ const Value t47450 = L3_24720; ({ const Value t47451[] = {listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t47450, NM(237), SITE(29984), t47451, uint32_t(1)); }); }), get(L3_24720, NM(63), SITE(29985)), Value(0.3)}; invoke(t47448, NM(199), SITE(29986), t47449, uint32_t(3)); }); }), Value(0.55)}; call(css11_24719, undefined, t47447, uint32_t(2)); }); set(c2_24718, NM(140), t47452, SITE(29987)); t47452; });
(void)({ const Value t47453 = c2_24718; invoke(t47453, NM(145), SITE(29988), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// inside7 86515
Value f3069(Value K_26574, Value Q_26575) { Globals& G = *now_; 
const Value t51773 = Q_26575; needObject(t51773); Value h4_26576 = get(t51773, NM(167), SITE(32519)); const Value t51774 = K_26574; needObject(t51774); Value L3_26577 = get(t51774, NM(154), SITE(32520)); Value css11_26578 = get(t51774, NM(198), SITE(32521)); Value mixc14_26579 = get(t51774, NM(199), SITE(32522)); Value box10_26580 = get(t51774, NM(212), SITE(32523)); Value right_26581 = get(t51774, NM(272), SITE(32524)); Value bot_26582 = get(t51774, NM(266), SITE(32525)); Value yh_26583 = get(t51774, NM(587), SITE(32526)); Value c2_26584 = get(t51774, NM(110), SITE(32527)); Value time_26585 = get(t51774, NM(105), SITE(32528)); Value day17_26586 = ({ const Value t51775[] = {get(K_26574, NM(82), SITE(32529))}; call(G.lampDay_2578, undefined, t51775, uint32_t(1)); }); Value D9_26587 = get(h4_26576, NM(109), SITE(32530)); Value warm14_26590 = ({ Value t51776 = made(SHAPE(475), {listed({Value(150.0), Value(140.0), Value(134.0)}), listed({Value(120.0), Value(144.0), Value(154.0)}), listed({Value(96.0), Value(92.0), Value(130.0)}), listed({Value(160.0), Value(122.0), Value(92.0)})}); element(t51776, get(h4_26576, NM(9), SITE(32531))); }); Value fog_26591 = ({ const Value t51777[] = {({ const Value t51778[] = {warm14_26590, listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(mixc14_26579, undefined, t51778, uint32_t(3)); }), warm14_26590, day17_26586}; call(mixc14_26579, undefined, t51777, uint32_t(3)); });
Value back4_26594 = ({ const Value t51779[] = {f3070(0.9, mixc14_26579, day17_26586), fog_26591, Value(0.5)}; call(mixc14_26579, undefined, t51779, uint32_t(3)); });
(void)({ const Value t51781 = ({ const Value t51780[] = {back4_26594}; call(css11_26578, undefined, t51780, uint32_t(1)); }); set(c2_26584, NM(49), t51781, SITE(32532)); t51781; });
(void)({ const Value t51782 = c2_26584; ({ const Value t51783[] = {get(box10_26580, NM(0), SITE(32533)), get(box10_26580, NM(33), SITE(32534)), Value((num(right_26581) - num(get(box10_26580, NM(0), SITE(32535))))), Value((num(bot_26582) - num(get(box10_26580, NM(33), SITE(32536)))))}; invoke(t51782, NM(243), SITE(32537), t51783, uint32_t(4)); }); });
(void)({ yh_26583; undefined; });
{
Value z_26602 = D9_26587; double T4_26603 = 150.0; const Value t51785 = listOf(({ const Value t51784[] = {K_26574, z_26602, Value(T4_26603)}; call(G.span3_2577, undefined, t51784, uint32_t(3)); })); Value x02_26604 = element(t51785, 0.0); Value x12_26605 = element(t51785, 1.0); double hi_26606 = Jmin(num(({ const Value t51786[] = {K_26574, z_26602}; call(G.up2_2590, undefined, t51786, uint32_t(2)); })), 240.0);
{ double i_26607 = std::floor((num(x02_26604) / T4_26603));
for (; ({ double t51788 = i_26607; (t51788 <= std::ceil((num(x12_26605) / T4_26603))); }); (i_26607 = (i_26607 + 1.0))) {
{
double v_26608 = std::floor((num(({ const Value t51789[] = {get(h4_26576, NM(86), SITE(32538)), Value(7500.0), Value(i_26607)}; call(G.hash_29, undefined, t51789, uint32_t(3)); })) * 4.0)); double X_26609 = ((i_26607 + 0.5) * T4_26603);
(void)({ const Value t51790[] = {K_26574, glue({TX(2130), get(h4_26576, NM(9), SITE(32539)), TX(478), get(h4_26576, NM(86), SITE(32540)), TX(478), Value(v_26608), TX(478), Value(hi_26606)}), Value((T4_26603 + 1.0)), Value((-4.0)), Value(hi_26606), ({ const Value t51791 = K_26574; ({ const Value t51792[] = {Value(X_26609), z_26602}; invoke(t51791, NM(268), SITE(32541), t51792, uint32_t(2)); }); }), ({ const Value t51793 = K_26574; ({ const Value t51794[] = {({ const Value t51795 = Q_26575; ({ const Value t51796[] = {Value(X_26609)}; invoke(t51795, NM(342), SITE(32542), t51796, uint32_t(1)); }); }), z_26602}; invoke(t51793, NM(269), SITE(32543), t51794, uint32_t(2)); }); }), Value(({ Value t51797 = get(K_26574, NM(166), SITE(32544)); (num(t51797) / num(add(z_26602, get(K_26574, NM(257), SITE(32545))))); })), Value(function(w3074, "", 1, {Value(T4_26603), h4_26576, Value(v_26608)}, 2))}; call(G.lay_6024, undefined, t51790, uint32_t(9)); });
}
} }
}
(void)({ Value t51800 = ({ const Value t51798[] = {f3070(0.8, mixc14_26579, day17_26586), fog_26591, Value(0.4)}; call(mixc14_26579, undefined, t51798, uint32_t(3)); }); f2975(K_26574, Q_26575, D9_26587, t51800, ({ const Value t51799[] = {f3071(0.8, mixc14_26579, day17_26586), fog_26591, Value(0.3)}; call(mixc14_26579, undefined, t51799, uint32_t(3)); })); });

if (equal(get(h4_26576, NM(9), SITE(32546)), TX(144))) {
{
{ double i_26613 = 0.0;
for (; (i_26613 < 3.0); (i_26613 = (i_26613 + 1.0))) {
(void)({ Value t51808 = ({ Value t51806 = get(h4_26576, NM(75), SITE(32547)); add(t51806, Value(({ double t51805 = ({ Value t51802 = get(h4_26576, NM(76), SITE(32548)); (num(t51802) - num(get(h4_26576, NM(75), SITE(32549)))); }); (t51805 * ({ double t51804 = (0.2 + (0.3 * i_26613)); (t51804 + (0.08 * num(({ const Value t51803[] = {get(h4_26576, NM(86), SITE(32550)), Value(i_26613)}; call(G.hash_29, undefined, t51803, uint32_t(2)); })))); })); }))); }); double t51809 = (num(D9_26587) - 6.0); f2983(K_26574, Q_26575, t51808, t51809, 22.0, 120.0, ({ Value t51807 = get(h4_26576, NM(86), SITE(32551)); add(t51807, Value(i_26613)); })); });
} }
(void)({ const Value t51810[] = {K_26574, fog_26591, Value(0.2)}; call(G.haze_2591, undefined, t51810, uint32_t(3)); });
(void)f2972(K_26574, Q_26575, Value(690.0), f3073(690.0, listed({Value(120.0), Value(118.0), Value(116.0)}), 0.55, mixc14_26579, fog_26591, L3_26577), MISSING);
(void)f2971(K_26574, Q_26575, 690.0, made(SHAPE(476), {Value(330.0), Value(0.5)}));
(void)f2963(K_26574, Q_26575, Value(680.0), made(SHAPE(477), {Value(44.0), Value(0.92), listed({Value(60.0), Value(190.0)}), Value(0.14)}));
(void)f2968(K_26574, Q_26575, 624.0, made(SHAPE(478), {Value(90.0), listed({Value(50.0), Value(100.0)}), Value(0.5)}));
(void)f3075(620.0, 0.7, K_26574, Q_26575, mixc14_26579, fog_26591, day17_26586);
(void)f2978(K_26574, Q_26575, 600.0, 190.0, day17_26586, MISSING);
(void)({ const Value t51811[] = {K_26574, fog_26591, Value(0.16)}; call(G.haze_2591, undefined, t51811, uint32_t(3)); });
(void)f2972(K_26574, Q_26575, Value(500.0), f3073(500.0, listed({Value(112.0), Value(114.0), Value(112.0)}), 0.42, mixc14_26579, fog_26591, L3_26577), MISSING);
(void)f2979(K_26574, Q_26575, Value(505.0), MISSING);
(void)f2963(K_26574, Q_26575, Value(480.0), made(SHAPE(477), {Value(40.0), Value(0.86), listed({Value(40.0), Value(150.0)}), Value(0.14)}));
(void)f2968(K_26574, Q_26575, 424.0, made(SHAPE(478), {Value(84.0), listed({Value(40.0), Value(90.0)}), Value(0.42)}));
(void)f2980(K_26574, Q_26575, 430.0, 44.0, undefined);
(void)f3075(420.0, 0.5, K_26574, Q_26575, mixc14_26579, fog_26591, day17_26586);
(void)f2978(K_26574, Q_26575, 400.0, 170.0, day17_26586, MISSING);
(void)({ const Value t51812[] = {K_26574, fog_26591, Value(0.13)}; call(G.haze_2591, undefined, t51812, uint32_t(3)); });
(void)f2972(K_26574, Q_26575, Value(350.0), f3073(350.0, listed({Value(104.0), Value(108.0), Value(104.0)}), 0.3, mixc14_26579, fog_26591, L3_26577), MISSING);
(void)f2971(K_26574, Q_26575, 345.0, made(SHAPE(476), {Value(260.0), Value(0.42)}));
(void)f2963(K_26574, Q_26575, Value(330.0), made(SHAPE(477), {Value(38.0), Value(0.74), listed({Value(26.0), Value(110.0)}), Value(0.16)}));
(void)f2968(K_26574, Q_26575, 294.0, made(SHAPE(478), {Value(96.0), listed({Value(40.0), Value(80.0)}), Value(0.4)}));
(void)f3075(290.0, 0.35, K_26574, Q_26575, mixc14_26579, fog_26591, day17_26586);
(void)f2978(K_26574, Q_26575, 270.0, 150.0, day17_26586, MISSING);
(void)({ const Value t51813[] = {K_26574, fog_26591, Value(0.1)}; call(G.haze_2591, undefined, t51813, uint32_t(3)); });
(void)f2972(K_26574, Q_26575, Value(235.0), f3073(235.0, listed({Value(100.0), Value(104.0), Value(100.0)}), 0.2, mixc14_26579, fog_26591, L3_26577), MISSING);
(void)f2979(K_26574, Q_26575, Value(240.0), 0.7);
(void)f2963(K_26574, Q_26575, Value(220.0), made(SHAPE(477), {Value(36.0), Value(0.6), listed({Value(16.0), Value(74.0)}), Value(0.16)}));
(void)f2968(K_26574, Q_26575, 173.0, made(SHAPE(479), {Value(120.0), listed({Value(26.0), Value(60.0)}), Value(0.34), Value(40.0)}));
(void)f3075(170.0, 0.22, K_26574, Q_26575, mixc14_26579, fog_26591, day17_26586);
(void)({ const Value t51814[] = {K_26574, fog_26591, Value(0.06)}; call(G.haze_2591, undefined, t51814, uint32_t(3)); });
(void)f2972(K_26574, Q_26575, Value(160.0), f3073(160.0, listed({Value(92.0), Value(112.0), Value(80.0)}), 0.14, mixc14_26579, fog_26591, L3_26577), MISSING);
(void)f3078(K_26574, Q_26575, 150.0, 0.7);
(void)f2963(K_26574, Q_26575, Value(140.0), made(SHAPE(480), {Value(40.0), Value(0.5), listed({Value(12.0), Value(40.0)})}));
(void)f2980(K_26574, Q_26575, 112.0, 15.0, made(SHAPE(481), {Value(1.0)}));
(void)f2972(K_26574, Q_26575, Value(105.0), f3073(105.0, listed({Value(98.0), Value(102.0), Value(98.0)}), 0.08, mixc14_26579, fog_26591, L3_26577), MISSING);
(void)f2979(K_26574, Q_26575, Value(104.0), 0.75);
(void)f2963(K_26574, Q_26575, Value(92.0), made(SHAPE(482), {TX(173), Value(46.0), Value(0.7), listed({Value(9.0), Value(17.0)})}));
(void)f3078(K_26574, Q_26575, 78.0, 0.6);
}
} else {
if (equal(get(h4_26576, NM(9), SITE(32552)), TX(174))) {
{
{ double i_26614 = 0.0;
for (; (i_26614 < 5.0); (i_26614 = (i_26614 + 1.0))) {
(void)({ Value t51824 = ({ Value t51820 = get(h4_26576, NM(75), SITE(32553)); add(t51820, Value(({ double t51819 = ({ Value t51816 = get(h4_26576, NM(76), SITE(32554)); (num(t51816) - num(get(h4_26576, NM(75), SITE(32555)))); }); (t51819 * ({ double t51818 = (0.1 + (0.2 * i_26614)); (t51818 + (0.08 * num(({ const Value t51817[] = {get(h4_26576, NM(86), SITE(32556)), Value(i_26614)}; call(G.hash_29, undefined, t51817, uint32_t(2)); })))); })); }))); }); double t51825 = (num(D9_26587) - 6.0); double t51826 = (10.0 + (16.0 * num(({ const Value t51821[] = {get(h4_26576, NM(86), SITE(32557)), Value(i_26614), Value(2.0)}; call(G.hash_29, undefined, t51821, uint32_t(3)); })))); double t51827 = (60.0 + (40.0 * num(({ const Value t51822[] = {get(h4_26576, NM(86), SITE(32558)), Value(i_26614), Value(3.0)}; call(G.hash_29, undefined, t51822, uint32_t(3)); })))); f2983(K_26574, Q_26575, t51824, t51825, t51826, t51827, ({ Value t51823 = get(h4_26576, NM(86), SITE(32559)); add(t51823, Value(i_26614)); })); });
} }
(void)({ const Value t51828[] = {K_26574, fog_26591, Value(0.2)}; call(G.haze_2591, undefined, t51828, uint32_t(3)); });
(void)f2972(K_26574, Q_26575, Value(600.0), f3073(600.0, listed({Value(98.0), Value(114.0), Value(92.0)}), 0.5, mixc14_26579, fog_26591, L3_26577), MISSING);
(void)f2963(K_26574, Q_26575, Value(585.0), made(SHAPE(477), {Value(52.0), Value(0.7), listed({Value(18.0), Value(80.0)}), Value(0.1)}));
(void)f2968(K_26574, Q_26575, 544.0, made(SHAPE(478), {Value(150.0), listed({Value(30.0), Value(60.0)}), Value(0.3)}));
(void)f3075(540.0, 0.65, K_26574, Q_26575, mixc14_26579, fog_26591, day17_26586);
(void)f2978(K_26574, Q_26575, 520.0, 200.0, day17_26586, MISSING);
(void)({ const Value t51829[] = {K_26574, fog_26591, Value(0.12)}; call(G.haze_2591, undefined, t51829, uint32_t(3)); });
(void)f3078(K_26574, Q_26575, 500.0, 0.6);
(void)f3081(K_26574, Q_26575, day17_26586, fog_26591);
for (Walk t51830(listed({Value(330.0), Value(205.0)})); t51830.next();) { Value z_26615 = t51830.now();
{
(void)f3083(K_26574, Q_26575, z_26615, fog_26591);
(void)({ double t51831 = (num(z_26615) - 30.0); f3075(t51831, (num(z_26615) / 700.0), K_26574, Q_26575, mixc14_26579, fog_26591, day17_26586); });
(void)f2978(K_26574, Q_26575, (num(z_26615) - 40.0), 170.0, day17_26586, MISSING);
}
}
(void)f3087(K_26574, Q_26575, 255.0);
(void)f3089(K_26574, Q_26575);
(void)f3093(K_26574, Q_26575);
(void)f2972(K_26574, Q_26575, Value(62.0), f3072(listed({Value(110.0), Value(108.0), Value(104.0)}), mixc14_26579, L3_26577), MISSING);
}
} else {
if (equal(get(h4_26576, NM(9), SITE(32560)), TX(2092))) {
{
(void)({ const Value t51832[] = {K_26574, fog_26591, Value(0.16)}; call(G.haze_2591, undefined, t51832, uint32_t(3)); });

(void)f2972(K_26574, Q_26575, Value(330.0), f3073(330.0, listed({Value(70.0), Value(68.0), Value(80.0)}), 0.3, mixc14_26579, fog_26591, L3_26577), MISSING);
(void)f3076(325.0, 46.0, K_26574, Q_26575);
(void)f3077(300.0, 60.0, 26.0, 58.0, 0.8, K_26574, Q_26575);
(void)f2968(K_26574, Q_26575, 263.0, made(SHAPE(483), {TX(2131), Value(70.0), listed({Value(18.0), Value(34.0)}), Value(0.5), Value(20.0)}));
(void)f3075(260.0, 0.6, K_26574, Q_26575, mixc14_26579, fog_26591, day17_26586);
(void)({ const Value t51833[] = {K_26574, fog_26591, Value(0.12)}; call(G.haze_2591, undefined, t51833, uint32_t(3)); });
(void)f2972(K_26574, Q_26575, Value(215.0), f3073(215.0, listed({Value(66.0), Value(64.0), Value(76.0)}), 0.2, mixc14_26579, fog_26591, L3_26577), MISSING);
(void)f3077(205.0, 52.0, 18.0, 46.0, 0.7, K_26574, Q_26575);
(void)f2980(K_26574, Q_26575, 180.0, 9.0, made(SHAPE(481), {Value(1.0)}));
(void)f3075(160.0, 0.4, K_26574, Q_26575, mixc14_26579, fog_26591, day17_26586);
(void)({ const Value t51834[] = {K_26574, fog_26591, Value(0.07)}; call(G.haze_2591, undefined, t51834, uint32_t(3)); });
(void)f2972(K_26574, Q_26575, Value(142.0), f3073(142.0, listed({Value(60.0), Value(60.0), Value(72.0)}), 0.1, mixc14_26579, fog_26591, L3_26577), MISSING);
(void)f3076(140.0, 11.0, K_26574, Q_26575);
(void)f3094(K_26574, Q_26575, 120.0);
(void)f3077(108.0, 44.0, 8.0, 26.0, 0.6, K_26574, Q_26575);
(void)f2963(K_26574, Q_26575, Value(100.0), made(SHAPE(482), {TX(173), Value(130.0), Value(0.4), listed({Value(5.0), Value(8.0)})}));
(void)f2972(K_26574, Q_26575, Value(84.0), f3072(listed({Value(64.0), Value(62.0), Value(70.0)}), mixc14_26579, L3_26577), MISSING);
(void)f3077(72.0, 38.0, 3.0, 12.0, 0.6, K_26574, Q_26575);
(void)f3075(66.0, 0.15, K_26574, Q_26575, mixc14_26579, fog_26591, day17_26586);
}
} else {
{
(void)({ const Value t51835[] = {K_26574, fog_26591, Value(0.2)}; call(G.haze_2591, undefined, t51835, uint32_t(3)); });
(void)f2972(K_26574, Q_26575, Value(420.0), f3073(420.0, listed({Value(96.0), Value(92.0), Value(90.0)}), 0.4, mixc14_26579, fog_26591, L3_26577), MISSING);
(void)f2963(K_26574, Q_26575, Value(410.0), made(SHAPE(480), {Value(46.0), Value(0.95), listed({Value(30.0), Value(84.0)})}));
(void)f3075(360.0, 0.6, K_26574, Q_26575, mixc14_26579, fog_26591, day17_26586);
(void)f2978(K_26574, Q_26575, 350.0, 120.0, Value((0.5 + (0.5 * num(day17_26586)))), 0.3);
(void)({ const Value t51836[] = {K_26574, fog_26591, Value(0.14)}; call(G.haze_2591, undefined, t51836, uint32_t(3)); });
(void)f2972(K_26574, Q_26575, Value(290.0), f3073(290.0, listed({Value(92.0), Value(90.0), Value(88.0)}), 0.26, mixc14_26579, fog_26591, L3_26577), MISSING);
(void)f2963(K_26574, Q_26575, Value(280.0), made(SHAPE(480), {Value(44.0), Value(0.8), listed({Value(22.0), Value(64.0)})}));
(void)f3095(K_26574, Q_26575, 240.0, 46.0);
(void)f3075(210.0, 0.35, K_26574, Q_26575, mixc14_26579, fog_26591, day17_26586);
(void)({ const Value t51837[] = {K_26574, fog_26591, Value(0.08)}; call(G.haze_2591, undefined, t51837, uint32_t(3)); });
(void)f2972(K_26574, Q_26575, Value(190.0), f3073(190.0, listed({Value(88.0), Value(86.0), Value(84.0)}), 0.14, mixc14_26579, fog_26591, L3_26577), MISSING);
(void)f2963(K_26574, Q_26575, Value(180.0), made(SHAPE(480), {Value(48.0), Value(0.66), listed({Value(16.0), Value(40.0)})}));
(void)f3098(K_26574, Q_26575, 140.0);
(void)f2972(K_26574, Q_26575, Value(122.0), f3072(listed({Value(84.0), Value(84.0), Value(84.0)}), mixc14_26579, L3_26577), MISSING);
(void)f2979(K_26574, Q_26575, Value(126.0), 0.5);
(void)f2963(K_26574, Q_26575, Value(104.0), made(SHAPE(480), {Value(52.0), Value(0.6), listed({Value(10.0), Value(22.0)})}));
(void)f3095(K_26574, Q_26575, 88.0, 19.0);
(void)({ double t51840 = (Jround((num(get(K_26574, NM(64), SITE(32561))) / 70.0)) * 70.0); f2984(K_26574, t51840, 104.0, add(({ const Value t51838 = Q_26575; ({ const Value t51839[] = {get(K_26574, NM(64), SITE(32562))}; invoke(t51838, NM(342), SITE(32563), t51839, uint32_t(1)); }); }), Value(10.0)), 1.4, 5.0); });
}
}
}
}
if (truthy(get(K_26574, NM(1575), SITE(32564)))) {
return undefined;
}
(void)f3001(K_26574, Q_26575);
(void)({ Value t51842 = ({ const Value t51841[] = {f3070(0.0, mixc14_26579, day17_26586), G.BLACK16_2575, Value(0.12)}; call(mixc14_26579, undefined, t51841, uint32_t(3)); }); f2975(K_26574, Q_26575, Value(41.0), t51842, f3071(0.0, mixc14_26579, day17_26586)); });
return undefined;
}
// litAt 86516
Value f3071(double u_26597, Value mixc14_26579, Value day17_26586) { 
return ({ const Value t51845[] = {({ const Value t51846[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_26597)}; call(mixc14_26579, undefined, t51846, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_26586))))}; call(mixc14_26579, undefined, t51845, uint32_t(3)); });
}
// function 87293
Value w3159(const Call& c) { Globals& G = *now_; (void)c;   const Value e_27136 = c.fn->held_()[0];   
return ({ const Value t53057[] = {Value(std::tan(({ Value t53059 = ({ const Value t53058[] = {e_27136, Value(0.0), Value(60.0)}; call(G.clamp_25, undefined, t53058, uint32_t(3)); }); (num(t53059) * G.RAD8_2623); })))}; call(G.space_2627, undefined, t53057, uint32_t(1)); });
}
// ferriswheel 93479
Value f3515(Value K_29931, Value i_29932, Value T4_29933) { Globals& G = *now_; 
Value P14_29934 = ({ const Value t59671[] = {K_29931, T4_29933}; call(G.at6_2908, undefined, t59671, uint32_t(2)); }); const Value t59672 = K_29931; needObject(t59672); Value c2_29935 = get(t59672, NM(110), SITE(36903)); Value L3_29936 = get(t59672, NM(154), SITE(36904)); double R3_29937 = 50.0; double cy_29938 = 62.0; Value q2_29939 = ({ const Value t59673 = T4_29933; ({ const Value t59674[] = {listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t59673, NM(206), SITE(36905), t59674, uint32_t(1)); }); }); double a0_29940 = (({ double t59675 = (num(get(K_29931, NM(105), SITE(36906))) * 0.0065); (t59675 * G.TAU52_2781); }) / 6.0); Value n3_29941 = ({ const Value t59676[] = {K_29931}; call(G.eve3_2802, undefined, t59676, uint32_t(1)); }); double W8_29942 = Jmax(1.0, (0.5 * num(get(P14_29934, NM(200), SITE(36907)))));
(void)({ const Value t59677[] = {K_29931, P14_29934, Value(78.0), T4_29933, get(i_29932, NM(86), SITE(36908))}; call(G.quay3_2921, undefined, t59677, uint32_t(5)); });
(void)({ const Value t59678 = P14_29934; ({ const Value t59679[] = {listed({listed({listed({Value(0.0), Value(cy_29938)}), listed({Value((-26.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_29938)}), listed({Value(26.0), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_29938)}), listed({Value((-15.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_29938)}), listed({Value(15.0), Value(0.0)})})}), q2_29939, Value(Jmax(1.4, (1.6 * num(get(P14_29934, NM(200), SITE(36909))))))}; invoke(t59678, NM(213), SITE(36910), t59679, uint32_t(3)); }); });
(void)({ const Value t59680 = c2_29935; invoke(t59680, NM(141), SITE(36911), nullptr, uint32_t(0)); });
(void)({ const Value t59681 = c2_29935; ({ const Value t59682[] = {({ const Value t59683 = P14_29934; ({ const Value t59684[] = {Value(0.0)}; invoke(t59683, NM(90), SITE(36912), t59684, uint32_t(1)); }); }), ({ const Value t59685 = P14_29934; ({ const Value t59686[] = {Value(cy_29938)}; invoke(t59685, NM(207), SITE(36913), t59686, uint32_t(1)); }); }), Value((R3_29937 * num(get(P14_29934, NM(200), SITE(36914))))), Value(0.0), Value(G.TAU52_2781)}; invoke(t59681, NM(158), SITE(36915), t59682, uint32_t(5)); }); });
(void)({ const Value t59687 = c2_29935; ({ const Value t59688[] = {({ const Value t59689 = P14_29934; ({ const Value t59690[] = {Value((R3_29937 * 0.93))}; invoke(t59689, NM(90), SITE(36916), t59690, uint32_t(1)); }); }), ({ const Value t59691 = P14_29934; ({ const Value t59692[] = {Value(cy_29938)}; invoke(t59691, NM(207), SITE(36917), t59692, uint32_t(1)); }); })}; invoke(t59687, NM(148), SITE(36918), t59688, uint32_t(2)); }); });
(void)({ const Value t59693 = c2_29935; ({ const Value t59694[] = {({ const Value t59695 = P14_29934; ({ const Value t59696[] = {Value(0.0)}; invoke(t59695, NM(90), SITE(36919), t59696, uint32_t(1)); }); }), ({ const Value t59697 = P14_29934; ({ const Value t59698[] = {Value(cy_29938)}; invoke(t59697, NM(207), SITE(36920), t59698, uint32_t(1)); }); }), Value(((R3_29937 * 0.93) * num(get(P14_29934, NM(200), SITE(36921))))), Value(0.0), Value(G.TAU52_2781)}; invoke(t59693, NM(158), SITE(36922), t59694, uint32_t(5)); }); });
{ double e_29943 = 0.0;
for (; (e_29943 < 24.0); (e_29943 = (e_29943 + 1.0))) {
{
double a2_29944 = (a0_29940 + (({ double t59700 = e_29943; (t59700 * G.TAU52_2781); }) / 24.0));
(void)({ const Value t59701 = c2_29935; ({ const Value t59702[] = {({ const Value t59703 = P14_29934; ({ const Value t59704[] = {Value(0.0)}; invoke(t59703, NM(90), SITE(36923), t59704, uint32_t(1)); }); }), ({ const Value t59705 = P14_29934; ({ const Value t59706[] = {Value(cy_29938)}; invoke(t59705, NM(207), SITE(36924), t59706, uint32_t(1)); }); })}; invoke(t59701, NM(148), SITE(36925), t59702, uint32_t(2)); }); });
(void)({ const Value t59707 = c2_29935; ({ const Value t59708[] = {({ const Value t59709 = P14_29934; ({ const Value t59710[] = {Value((std::cos(a2_29944) * R3_29937))}; invoke(t59709, NM(90), SITE(36926), t59710, uint32_t(1)); }); }), ({ const Value t59711 = P14_29934; ({ const Value t59712[] = {Value((cy_29938 + (std::sin(a2_29944) * R3_29937)))}; invoke(t59711, NM(207), SITE(36927), t59712, uint32_t(1)); }); })}; invoke(t59707, NM(147), SITE(36928), t59708, uint32_t(2)); }); });
}
} }
(void)({ const Value t59713 = q2_29939; set(c2_29935, NM(140), t59713, SITE(36929)); t59713; });
(void)({ const double t59714 = (W8_29942 * 0.9); set(c2_29935, NM(144), Value(t59714), SITE(36930)); t59714; });
(void)({ const Value t59715 = c2_29935; invoke(t59715, NM(145), SITE(36931), nullptr, uint32_t(0)); });
{ double e_29945 = 0.0;
for (; (e_29945 < 72.0); (e_29945 = (e_29945 + 1.0))) {
{
double a2_29946 = (a0_29940 + (({ double t59717 = e_29945; (t59717 * G.TAU52_2781); }) / 72.0));
(void)({ const Value t59718 = P14_29934; ({ const Value t59719[] = {Value((std::cos(a2_29946) * (R3_29937 + 2.0))), Value(((cy_29938 + (std::sin(a2_29946) * (R3_29937 + 2.0))) - 0.6)), Value(1.4), ({ const Value t59720 = T4_29933; ({ const Value t59721[] = {({ Value t59722 = G.BAND_2789; element(t59722, Jmod(e_29945, 6.0)); })}; invoke(t59720, NM(206), SITE(36932), t59721, uint32_t(1)); }); }), Value(false)}; invoke(t59718, NM(215), SITE(36933), t59719, uint32_t(5)); }); });
}
} }
if (less(n3_29941, Value(0.05), 1)) {
{
double k_29947 = std::floor((num(get(K_29931, NM(105), SITE(36934))) / 5.0)); Value cols_29948 = listed({listed({Value(255.0), Value(90.0), Value(130.0)}), listed({Value(90.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(210.0), Value(110.0)}), listed({Value(130.0), Value(255.0), Value(170.0)}), listed({Value(190.0), Value(130.0), Value(255.0)})});
(void)({ const Value t59723 = c2_29935; invoke(t59723, NM(54), SITE(36935), nullptr, uint32_t(0)); });
(void)({ const Value t59724 = TX(290); set(c2_29935, NM(281), t59724, SITE(36936)); t59724; });
{ double ring6_29949 = 1.0;
for (; (ring6_29949 <= 6.0); (ring6_29949 = (ring6_29949 + 1.0))) {
{
(void)({ const Value t59726 = c2_29935; invoke(t59726, NM(141), SITE(36937), nullptr, uint32_t(0)); });
{ double e_29950 = 0.0;
for (; (e_29950 < 48.0); (e_29950 = (e_29950 + 1.0))) {
{
double a2_29951 = (a0_29940 + (({ double t59728 = e_29950; (t59728 * G.TAU52_2781); }) / 48.0)); double rr2_29952 = ((R3_29937 * ring6_29949) / 6.0);
(void)({ const Value t59729 = c2_29935; ({ const Value t59730[] = {Value((num(({ const Value t59731 = P14_29934; ({ const Value t59732[] = {Value((std::cos(a2_29951) * rr2_29952))}; invoke(t59731, NM(90), SITE(36938), t59732, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t59733 = P14_29934; ({ const Value t59734[] = {Value((cy_29938 + (std::sin(a2_29951) * rr2_29952)))}; invoke(t59733, NM(207), SITE(36939), t59734, uint32_t(1)); }); })) - 0.8)), Value(1.6), Value(1.6)}; invoke(t59729, NM(235), SITE(36940), t59730, uint32_t(4)); }); });
}
} }
(void)({ const Value t59741 = ({ const Value t59735 = K_29931; ({ const Value t59736[] = {({ const Value t59737 = K_29931; ({ const Value t59738[] = {element(cols_29948, Jmod((k_29947 + ring6_29949), 5.0)), element(cols_29948, Jmod(((k_29947 + ring6_29949) + 1.0), 5.0)), ({ const Value t59739[] = {Value(Jmod((num(get(K_29931, NM(105), SITE(36941))) / 5.0), 1.0)), Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t59739, uint32_t(3)); })}; invoke(t59737, NM(199), SITE(36942), t59738, uint32_t(3)); }); }), Value((num(n3_29941) * (0.55 + (0.4 * std::sin(({ double t59740 = (num(get(K_29931, NM(105), SITE(36943))) * 1.4); (t59740 - (ring6_29949 * 0.9)); }))))))}; invoke(t59735, NM(198), SITE(36944), t59736, uint32_t(2)); }); }); set(c2_29935, NM(49), t59741, SITE(36945)); t59741; });
(void)({ const Value t59742 = c2_29935; invoke(t59742, NM(143), SITE(36946), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t59743 = c2_29935; invoke(t59743, NM(61), SITE(36947), nullptr, uint32_t(0)); });
(void)({ const Value t59744[] = {K_29931, ({ const Value t59745 = P14_29934; ({ const Value t59746[] = {Value(0.0)}; invoke(t59745, NM(90), SITE(36948), t59746, uint32_t(1)); }); }), ({ const Value t59747 = P14_29934; ({ const Value t59748[] = {Value(cy_29938)}; invoke(t59747, NM(207), SITE(36949), t59748, uint32_t(1)); }); }), Value(((R3_29937 * 1.2) * num(get(P14_29934, NM(200), SITE(36950))))), element(cols_29948, Jmod(k_29947, 5.0)), Value((0.3 * num(n3_29941)))}; call(G.glow2_2080, undefined, t59744, uint32_t(6)); });
}
}
(void)({ const Value t59749 = P14_29934; ({ const Value t59750[] = {Value((-34.0)), Value(0.0), Value(68.0), Value(6.0), ({ const Value t59751 = T4_29933; ({ const Value t59752[] = {listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t59751, NM(206), SITE(36951), t59752, uint32_t(1)); }); })}; invoke(t59749, NM(212), SITE(36952), t59750, uint32_t(5)); }); });
return undefined;
}
Value w3515(const Call& c) { (void)c;  return Value(f3515(c[0], c[1], c[2])); }
// ellipse 97239
Value w3576(const Call& c) { (void)c; Value self = c.self;  Box* NEW_30332 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_30323 = c.fn->held_()[1];  Value x_30390 = c[0]; Value y_30391 = c[1]; Value r_30392 = c[2]; Value s2_30393 = c[3]; Value t_30394 = c[4]; Value a2_30395 = c[5]; Value b_30396 = c[6]; Value q2_30397 = c[7]; 
(void)({ const Value t60881 = get(get(NEW_30332->v, NM(142), SITE(37565)), NM(81), SITE(37566)); ({ const Value t60882[] = {self, x_30390, y_30391, r_30392, s2_30393, t_30394, a2_30395, b_30396, q2_30397}; invoke(t60881, NM(280), SITE(37567), t60882, uint32_t(9)); }); });
(void)({ const Value t60883 = get(own8_30323, NM(142), SITE(37568)); ({ const Value t60884[] = {self, x_30390, y_30391, r_30392, s2_30393, t_30394, a2_30395, b_30396, q2_30397}; invoke(t60883, NM(280), SITE(37569), t60884, uint32_t(9)); }); });
return undefined;
}
// r 97768
Value f3607(Value n3_30624, Value e_30625, Value seed2_30610) { Globals& G = *now_; if (missing(e_30625)) e_30625 = Value(0.0); 
return ({ const Value t61166[] = {seed2_30610, n3_30624, e_30625}; call(G.hash_29, undefined, t61166, uint32_t(3)); });
}
// glider 100977
Value f3715(Value K_31429, Value X_31430, double d_31431) { Globals& G = *now_; 
(void)({ const Value t62304 = K_31429; ({ const Value t62305[] = {add(X_31430, Value(3.0)), Value(d_31431)}; invoke(t62304, NM(6), SITE(38278), t62305, uint32_t(2)); }); });
Value c2_31432 = get(G.C2_3138, NM(307), SITE(38279));
(void)({ const Value t62306 = K_31429; ({ const Value t62307[] = {listed({listed({X_31430, Value(0.7), Value(d_31431)}), listed({add(X_31430, Value(2.6)), Value(0.5), Value(d_31431)}), listed({add(X_31430, Value(2.6)), Value(1.35), Value(d_31431)}), listed({add(X_31430, Value(0.5)), Value(1.15), Value(d_31431)})}), c2_31432}; invoke(t62306, NM(625), SITE(38280), t62307, uint32_t(2)); }); });
(void)({ const Value t62308 = K_31429; ({ const Value t62309[] = {listed({listed({add(X_31430, Value(2.6)), Value(0.5), Value(d_31431)}), listed({add(X_31430, Value(7.0)), Value(0.95), Value(d_31431)}), listed({add(X_31430, Value(7.0)), Value(1.2), Value(d_31431)}), listed({add(X_31430, Value(2.6)), Value(1.35), Value(d_31431)})}), ({ const Value t62310[] = {c2_31432, Value(0.94)}; call(G.dim5_3137, undefined, t62310, uint32_t(2)); })}; invoke(t62308, NM(625), SITE(38281), t62309, uint32_t(2)); }); });
(void)({ const Value t62311 = K_31429; ({ const Value t62312[] = {listed({listed({add(X_31430, Value(6.4)), Value(1.1), Value(d_31431)}), listed({add(X_31430, Value(7.0)), Value(1.1), Value(d_31431)}), listed({add(X_31430, Value(7.1)), Value(2.3), Value(d_31431)}), listed({add(X_31430, Value(6.6)), Value(2.3), Value(d_31431)})}), ({ const Value t62313[] = {c2_31432, Value(0.9)}; call(G.dim5_3137, undefined, t62313, uint32_t(2)); })}; invoke(t62311, NM(625), SITE(38282), t62312, uint32_t(2)); }); });
(void)({ const Value t62314 = K_31429; ({ const Value t62315[] = {add(X_31430, Value(6.3)), add(X_31430, Value(7.2)), Value(2.25), Value(2.33), Value((d_31431 - 0.8)), c2_31432}; invoke(t62314, NM(317), SITE(38283), t62315, uint32_t(6)); }); });
(void)({ const Value t62316 = K_31429; ({ const Value t62317[] = {add(X_31430, Value(1.0)), add(X_31430, Value(2.4)), Value(0.98), Value(1.3), Value((d_31431 - 0.02)), get(G.C2_3138, NM(236), SITE(38284))}; invoke(t62316, NM(317), SITE(38285), t62317, uint32_t(6)); }); });
(void)({ const Value t62318 = K_31429; ({ const Value t62319[] = {add(X_31430, Value(2.2)), add(X_31430, Value(3.0)), Value((d_31431 - 5.5)), Value((d_31431 + 6.0)), Value(1.75), Value(1.4), ({ const Value t62320[] = {c2_31432, Value(1.04)}; call(G.dim5_3137, undefined, t62320, uint32_t(2)); })}; invoke(t62318, NM(397), SITE(38286), t62319, uint32_t(7)); }); });
(void)({ const Value t62321 = K_31429; ({ const Value t62322[] = {add(X_31430, Value(1.9)), Value(0.25), Value(0.25), Value((d_31431 - 0.02)), get(G.C2_3138, NM(729), SITE(38287))}; invoke(t62321, NM(215), SITE(38288), t62322, uint32_t(5)); }); });
return undefined;
}
// t 101455
Value f3785(Value x_31887, Value q2_31877) { 
double u_31888 = ({ double t62969 = (num(x_31887) - num(get(q2_31877, NM(584), SITE(38492)))); (t62969 / ({ Value t62968 = get(q2_31877, NM(108), SITE(38493)); (num(t62968) - num(get(q2_31877, NM(584), SITE(38494)))); })); });
return ({ Value t62971 = get(q2_31877, NM(1276), SITE(38495)); add(t62971, Value((({ Value t62970 = get(q2_31877, NM(1280), SITE(38496)); (num(t62970) - num(get(q2_31877, NM(1276), SITE(38497)))); }) * u_31888))); });
}
// r 101728
Value f3804(double n4_32082, Value w_32073, Value i_32074) { Globals& G = *now_; 
return ({ const Value t63362[] = {get(w_32073, NM(86), SITE(38656)), Value(1471.0), ({ const Value t63363 = get(i_32074, NM(86), SITE(38657)); truthy(t63363) ? t63363 : Value(double(i32(num(get(i_32074, NM(64), SITE(38658)))) | i32(0.0))); }), Value(n4_32082)}; call(G.hash_29, undefined, t63362, uint32_t(4)); });
}
// blaze 104706
Value f3987(Value x_33101, Value base9_33102, double y_33103, Value k_33104, Value f3_33105, Value T4_33106, double lean5_33107, double glow3_33108, Value v_33109) { Globals& G = *now_; if (missing(glow3_33108)) glow3_33108 = 1.0; if (missing(v_33109)) v_33109 = Value(0.0); 
double press3_33110 = (1.0 / (1.0 + (std::fabs(num(v_33109)) / 16.0))); double w_33111 = ((0.3 + (0.62 * num(f3_33105))) * num(k_33104)); double tall_33112 = (((0.45 + (1.25 * num(f3_33105))) * num(k_33104)) * (0.34 + (0.66 * press3_33110))); double n3_33113 = (30.0 + double(i32((num(f3_33105) * 34.0)) | i32(0.0)));
(void)({ const Value t65258 = x_33101; invoke(t65258, NM(54), SITE(40444), nullptr, uint32_t(0)); });
if (truthy(glow3_33108)) {
{
Value G15_33118 = ({ const Value t65259 = x_33101; ({ const Value t65260[] = {base9_33102, Value((y_33103 - (tall_33112 * 0.3))), Value(0.0), base9_33102, Value((y_33103 - (tall_33112 * 0.3))), Value(((tall_33112 * 1.5) + w_33111))}; invoke(t65259, NM(244), SITE(40445), t65260, uint32_t(6)); }); });
(void)({ const Value t65261 = G15_33118; ({ const Value t65262[] = {Value(0.0), glue({TX(2434), Value((0.42 * num(({ const Value t65263[] = {Value((num(f3_33105) * 3.0))}; call(G.clamp12_3290, undefined, t65263, uint32_t(1)); })))), TX(76)})}; invoke(t65261, NM(234), SITE(40446), t65262, uint32_t(2)); }); });
(void)({ const Value t65264 = G15_33118; ({ const Value t65265[] = {Value(1.0), TX(2435)}; invoke(t65264, NM(234), SITE(40447), t65265, uint32_t(2)); }); });
(void)({ const Value t65266 = TX(290); set(x_33101, NM(281), t65266, SITE(40448)); t65266; });
(void)({ const Value t65267 = G15_33118; set(x_33101, NM(49), t65267, SITE(40449)); t65267; });
(void)({ const Value t65268 = x_33101; ({ const Value t65269[] = {Value((num(base9_33102) - (3.0 * num(k_33104)))), Value((y_33103 - (4.0 * num(k_33104)))), Value((6.0 * num(k_33104))), Value((5.0 * num(k_33104)))}; invoke(t65268, NM(243), SITE(40450), t65269, uint32_t(4)); }); });
(void)({ const Value t65270 = TX(99); set(x_33101, NM(281), t65270, SITE(40451)); t65270; });
}
}
Value L3_33115 = Value(array());
{ double i_33119 = 0.0;
for (; (i_33119 < n3_33113); (i_33119 = (i_33119 + 1.0))) {
{
double p_33120 = ({ double t65272 = ((num(T4_33106) * (1.25 + (0.9 * f3988(i_33119)))) * (1.0 + (std::fabs(num(v_33109)) / 40.0))); (t65272 + f3988((i_33119 + 40.0))); }); double c2_33121 = std::floor(p_33120); double u_33122 = (p_33120 - c2_33121);
(void)({ const Value t65273 = L3_33115; ({ const Value t65274[] = {listed({Value(u_33122), Value(((f3988(((i_33119 * 3.1) + (c2_33121 * 7.7))) * 2.0) - 1.0)), Value(f3988(((i_33119 * 5.3) + (c2_33121 * 3.9)))), Value(i_33119)})}; invoke(t65273, NM(5), SITE(40452), t65274, uint32_t(1)); }); });
}
} }
(void)({ const Value t65275 = L3_33115; ({ const Value t65276[] = {Value(function(w3989, "", 2, {}, 2))}; invoke(t65275, NM(21), SITE(40453), t65276, uint32_t(1)); }); });
for (Walk t65277(L3_33115); t65277.next();) { const Value t65278 = listOf(t65277.now()); Value u_33125 = element(t65278, 0.0); Value q2_33126 = element(t65278, 1.0); Value h4_33127 = element(t65278, 2.0); Value i_33128 = element(t65278, 3.0);
{
double up6_33129 = (({ double t65279 = (tall_33112 * (0.45 + (0.75 * num(h4_33127)))); (t65279 * (1.0 - ((0.45 * num(q2_33126)) * num(q2_33126)))); }) * Jpow(num(u_33125), 0.85)); double r_33130 = ({ double t65282 = ({ double t65281 = ({ double t65280 = ((0.115 + (0.1 * num(f3_33105))) * num(k_33104)); (t65280 * (0.55 + (0.6 * num(h4_33127)))); }); (t65281 * (1.0 - (0.72 * num(u_33125)))); }); (t65282 * Jmin(1.0, (0.45 + (num(u_33125) * 5.0)))); }); Value a2_33131 = ({ Value t65287 = add(add(base9_33102, Value(({ double t65283 = (num(q2_33126) * w_33111); (t65283 * (1.0 - (0.42 * num(u_33125)))); }))), Value((lean5_33107 * up6_33129))); add(t65287, Value(({ double t65286 = (((std::sin(({ double t65285 = ({ double t65284 = (num(T4_33106) * 7.3); (t65284 + (num(i_33128) * 1.9)); }); (t65285 - (num(u_33125) * 5.0)); })) * 0.06) * num(k_33104)) * num(u_33125)); (t65286 * num(add(Value(1.0), f3_33105))); }))); }); double b_33132 = ((y_33103 - up6_33129) - (r_33130 * 0.4)); double t_33133 = Jmin(3.99, (num(u_33125) * 4.3)); double j_33134 = double(i32(t_33133) | i32(0.0)); double m3_33135 = (t_33133 - j_33134); Value C5_33136 = ({ const Value t65288 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t65289[] = {Value(function(w3990, "", 1, {Value(j_33134), Value(m3_33135)}, 2))}; invoke(t65288, NM(41), SITE(40454), t65289, uint32_t(1)); }); }); double al_33137 = ({ double t65291 = (less(u_33125, Value(0.72), 0) ? 0.86 : (0.86 * (1.0 - ((num(u_33125) - 0.72) / 0.28)))); (t65291 * num(({ const Value t65290[] = {Value((num(f3_33105) * 6.0))}; call(G.clamp12_3290, undefined, t65290, uint32_t(1)); }))); });
(void)({ const Value t65292 = x_33101; invoke(t65292, NM(54), SITE(40455), nullptr, uint32_t(0)); });
(void)({ const Value t65293 = x_33101; ({ const Value t65294[] = {a2_33131, Value(b_33132)}; invoke(t65293, NM(165), SITE(40456), t65294, uint32_t(2)); }); });
(void)({ const Value t65295 = x_33101; ({ const Value t65296[] = {Value(({ double t65298 = (num(({ const Value t65297[] = {Value(lean5_33107), Value((-1.0)), Value(1.0)}; call(G.clamp12_3290, undefined, t65297, uint32_t(3)); })) * 0.5); (t65298 + (std::sin(num(add(Value((num(T4_33106) * 6.1)), i_33128))) * 0.16)); }))}; invoke(t65295, NM(531), SITE(40457), t65296, uint32_t(1)); }); });
(void)({ const Value t65299 = x_33101; ({ const Value t65300[] = {Value(1.0), Value((1.25 + ((1.5 * num(u_33125)) * (0.4 + (0.6 * press3_33110)))))}; invoke(t65299, NM(137), SITE(40458), t65300, uint32_t(2)); }); });
Value G15_33138 = ({ const Value t65301 = x_33101; ({ const Value t65302[] = {Value(0.0), Value((r_33130 * 0.18)), Value(0.0), Value(0.0), Value(0.0), Value(r_33130)}; invoke(t65301, NM(244), SITE(40459), t65302, uint32_t(6)); }); });
(void)({ const Value t65303 = G15_33138; ({ const Value t65304[] = {Value(0.0), glue({TX(75), C5_33136, TX(25), Value(al_33137), TX(76)})}; invoke(t65303, NM(234), SITE(40460), t65304, uint32_t(2)); }); });
(void)({ const Value t65305 = G15_33138; ({ const Value t65306[] = {Value(0.5), glue({TX(75), C5_33136, TX(25), Value((al_33137 * 0.72)), TX(76)})}; invoke(t65305, NM(234), SITE(40461), t65306, uint32_t(2)); }); });
(void)({ const Value t65307 = G15_33138; ({ const Value t65308[] = {Value(1.0), glue({TX(75), element(C5_33136, 0.0), TX(25), Value(double(i32((num(element(C5_33136, 1.0)) * 0.7)) | i32(0.0))), TX(25), Value(double(i32((num(element(C5_33136, 2.0)) * 0.6)) | i32(0.0))), TX(248)})}; invoke(t65307, NM(234), SITE(40462), t65308, uint32_t(2)); }); });
(void)({ const Value t65309 = G15_33138; set(x_33101, NM(49), t65309, SITE(40463)); t65309; });
(void)({ const Value t65310 = x_33101; invoke(t65310, NM(141), SITE(40464), nullptr, uint32_t(0)); });
(void)({ const Value t65311 = x_33101; ({ const Value t65312[] = {Value(0.0), Value(((-r_33130) * 1.25))}; invoke(t65311, NM(148), SITE(40465), t65312, uint32_t(2)); }); });
(void)({ const Value t65313 = x_33101; ({ const Value t65314[] = {Value((r_33130 * 0.55)), Value(((-r_33130) * 0.5)), Value(r_33130), Value(((-r_33130) * 0.1)), Value((r_33130 * 0.72)), Value((r_33130 * 0.6))}; invoke(t65313, NM(340), SITE(40466), t65314, uint32_t(6)); }); });
(void)({ const Value t65315 = x_33101; ({ const Value t65316[] = {Value((r_33130 * 0.4)), Value(r_33130), Value(((-r_33130) * 0.4)), Value(r_33130), Value(((-r_33130) * 0.72)), Value((r_33130 * 0.6))}; invoke(t65315, NM(340), SITE(40467), t65316, uint32_t(6)); }); });
(void)({ const Value t65317 = x_33101; ({ const Value t65318[] = {Value((-r_33130)), Value(((-r_33130) * 0.1)), Value(((-r_33130) * 0.55)), Value(((-r_33130) * 0.5)), Value(0.0), Value(((-r_33130) * 1.25))}; invoke(t65317, NM(340), SITE(40468), t65318, uint32_t(6)); }); });
(void)({ const Value t65319 = x_33101; invoke(t65319, NM(143), SITE(40469), nullptr, uint32_t(0)); });
(void)({ const Value t65320 = x_33101; invoke(t65320, NM(61), SITE(40470), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t65321 = x_33101; invoke(t65321, NM(61), SITE(40471), nullptr, uint32_t(0)); });
return undefined;
}
// under10 105473
Value f4032(double X_33353, Value S37_33331, Value sc_33313) { 
return f4051(get(S37_33331, NM(635), SITE(40882)), sc_33313);
}
// line8 105952
Value w4098(const Call& c) { (void)c;   const Value g_33789 = c.fn->held_()[0]; const double x02_33785 = num(c.fn->held_()[1]); const double u_33786 = num(c.fn->held_()[2]);  Value l_33799 = restArgs(c, 0); 
return ({ const Value t66694 = l_33799; ({ const Value t66695[] = {Value(function(w4099, "", 2, {g_33789, Value(x02_33785), Value(u_33786)}, 2))}; invoke(t66694, NM(12), SITE(41327), t66695, uint32_t(1)); }); });
}
// function 108548
Value w4211(const Call& c) { (void)c;   const Value q2_34485 = c.fn->held_()[0];  Value x_34488 = c[0]; 
return Value((Jround((num(x_34488) - num(element(get(q2_34485, NM(0), SITE(41838)), 0.0)))) * 4.0));
}
// function 108613
Value w4225(const Call& c) { (void)c;   const double k_34542 = num(c.fn->held_()[0]);  Value v_34543 = c[0]; 
return Value((num(v_34543) * k_34542));
}
// function 108739
Value w4253(const Call& c) { (void)c;   const Value s2_34680 = c.fn->held_()[0];  const Value t68385 = listOf(c[0]); Value a2_34684 = element(t68385, 0.0); Value b_34685 = element(t68385, 1.0); Value i_34686 = c[1]; 
return listed({add(a2_34684, Value((truthy(a2_34684) ? 3.0 : 0.0))), add(b_34685, Value((less(i_34686, Value((num(lengthOf(s2_34680, SITE(42333))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// function 111631
Value w4428(const Call& c) { (void)c;     Value v_35574 = c[0]; 
return Value(((num(v_35574) * 0.22) + 6.0));
}
// function 112361
Value w4437(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_35638 = c.fn->held_()[0]; const double w_35641 = num(c.fn->held_()[1]); const double y02_35639 = num(c.fn->held_()[2]); const double y12_35640 = num(c.fn->held_()[3]);   
(void)({ const Value t69647 = P14_35638; ({ const Value t69648[] = {({ const Value t69649[] = {Value((-w_35641)), Value(y02_35639), Value(w_35641), Value(y12_35640)}; call(G.bx_3451, undefined, t69649, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t69647, NM(166), SITE(42881), t69648, uint32_t(2)); }); });
{ double x_35642 = 0.0;
for (; (x_35642 < (w_35641 + 30.0)); (void)(x_35642 = (x_35642 + 28.0))) {
(void)({ const Value t69651 = P14_35638; ({ const Value t69652[] = {({ const Value t69653[] = {listed({Value(x_35642), Value(y02_35639)}), listed({Value((x_35642 + 14.0)), Value(y02_35639)}), listed({Value((x_35642 + 28.0)), Value(y12_35640)}), listed({Value((x_35642 + 14.0)), Value(y12_35640)})}; call(G.pp_3450, undefined, t69653, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t69651, NM(76), SITE(42882), t69652, uint32_t(2)); }); });
} }
return undefined;
}
// function 126637
Value w4465(const Call& c) { (void)c;   const Value at14_35783 = c.fn->held_()[0];  Value q2_35805 = c[0]; 
return f4462(({ Arr* t70140 = array(1); spread(t70140, q2_35805); const Value t70140r = call(at14_35783, undefined, t70140->a, uint32_t(t70140->n)); keep(t70140); t70140r; }));
}
// function 132426
Value w4503(const Call& c) { (void)c;   const double s2_35993 = num(c.fn->held_()[0]);  const Value t70363 = listOf(c[0]); Value u_36000 = element(t70363, 0.0); Value v_36001 = element(t70363, 1.0); 
return listed({Value((num(u_36000) * s2_35993)), v_36001});
}
// putBack 146004
Value f4616(Value c2_36821, Value kept16_36822, Box* FAULTS2_36736, Box* OWNED2_36793, Box* bodily_36794) { 
Value o_36823 = get(c2_36821, NM(365), SITE(44116)); Value box10_36824 = get(c2_36821, NM(1860), SITE(44117)); Value whine_36825 = ({ const Value t71812 = get(c2_36821, NM(1861), SITE(44118)); ({ const Value t71813[] = {Value(function(w4617, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_36736), 0), o_36823, c2_36821}, 2))}; invoke(t71812, NM(4), SITE(44119), t71813, uint32_t(1)); }); });
for (Walk t71814(OWNED2_36793->v); t71814.next();) { Value f3_36828 = t71814.now();
if (({ Value t71815 = element(o_36823, f3_36828); !equal(t71815, ({ 0.0; undefined; })); })) {
(void)({ const Value t71816 = element(o_36823, f3_36828); put(c2_36821, f3_36828, t71816); t71816; });
} else {
(void)eraseAt(c2_36821, f3_36828);
}
}
(void)({ const Value t71823 = ({ Arr* t71817 = array(2); spread(t71817, ({ const Value t71818 = get(c2_36821, NM(1861), SITE(44120)); ({ const Value t71819[] = {bodily_36794->v}; invoke(t71818, NM(4), SITE(44121), t71819, uint32_t(1)); }); })); spread(t71817, (truthy(kept16_36822) ? ({ Arr* t71820 = array(2); spread(t71820, ({ const Value t71821 = get(o_36823, NM(1861), SITE(44122)); ({ const Value t71822[] = {Value(function(w4619, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_36736), 0)}, 2))}; invoke(t71821, NM(4), SITE(44123), t71822, uint32_t(1)); }); })); spread(t71820, whine_36825); Value{t71820}; }) : get(o_36823, NM(1861), SITE(44124)))); Value{t71817}; }); set(c2_36821, NM(1861), t71823, SITE(44125)); t71823; });
if (truthy(kept16_36822)) {
(void)({ const Value t71824 = box10_36824; set(c2_36821, NM(1860), t71824, SITE(44126)); t71824; });
}
(void)({ const Value t71825 = get(o_36823, NM(1862), SITE(44127)); set(c2_36821, NM(1862), t71825, SITE(44128)); t71825; });
(void)eraseName(get(c2_36821, NM(511), SITE(44129)), NM(1863));
if (truthy(get(get(o_36823, NM(511), SITE(44130)), NM(1863), SITE(44131)))) {
(void)({ Value t71827 = get(c2_36821, NM(511), SITE(44134)); ({ const Value t71826 = get(get(o_36823, NM(511), SITE(44132)), NM(1863), SITE(44133)); set(t71827, NM(1863), t71826, SITE(44135)); t71826; }); });
}
(void)eraseName(c2_36821, NM(365));
(void)eraseName(c2_36821, NM(428));
(void)eraseName(c2_36821, NM(6));
(void)({ const Value t71828 = null; set(c2_36821, NM(1864), t71828, SITE(44136)); t71828; });
return undefined;
}
// week2 147490
Value f4748(Value s2_37208, Box* begin4_37162, Box* ctx_37154, Value D9_37152, Box* CATCH_37157, Box* SPARE_37159, Box* TELL_37158, Box* FIXED_37160, Box* n3_37153) { 
(void)f4744(s2_37208, CATCH_37157, D9_37152, SPARE_37159, TELL_37158, FIXED_37160);
Value x_37209 = f4761(s2_37208, n3_37153, D9_37152);
if (truthy(({ const Value t72866 = ({ const bool t72865 = (less(get(x_37209, NM(97), SITE(45201)), Value(8.0), 3) && less(get(x_37209, NM(97), SITE(45202)), Value(18.0), 0)); !t72865 ? Value(t72865) : get(get(x_37209, NM(166), SITE(45203)), NM(73), SITE(45204)); }); !truthy(t72866) ? t72866 : Value(!truthy(get(get(x_37209, NM(166), SITE(45205)), NM(862), SITE(45206)))); }))) {
{
(void)({ const double t72867 = 1.0; set(get(x_37209, NM(166), SITE(45207)), NM(862), Value(t72867), SITE(45208)); t72867; });
(void)({ const Value t72868 = D9_37152; ({ const Value t72869[] = {s2_37208, TX(2887)}; invoke(t72868, NM(456), SITE(45209), t72869, uint32_t(2)); }); });
}
}
return undefined;
}
Value w4748(const Call& c) { (void)c; Box* begin4_37162 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_37154 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_37152 = c.fn->held_()[2]; Box* CATCH_37157 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* SPARE_37159 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* TELL_37158 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* FIXED_37160 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* n3_37153 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f4748(c[0], begin4_37162, ctx_37154, D9_37152, CATCH_37157, SPARE_37159, TELL_37158, FIXED_37160, n3_37153)); }
// go4 149671
Value f4913(Value id_37778, Value e_37774, Value s2_37773) { Globals& G = *now_; 
Value f3_37779 = ({ const Value t74720[] = {e_37774, id_37778}; call(G.fieldOf_4600, undefined, t74720, uint32_t(2)); }); Value p_37780 = ({ const Value t74721[] = {s2_37773, id_37778}; call(G.person5_4507, undefined, t74721, uint32_t(2)); });
return ({ const Value t74722[] = {s2_37773, id_37778, get(e_37774, NM(1321), SITE(46878)), made(SHAPE(778), {({ const Value t74723 = get(e_37774, NM(2003), SITE(46879)); !truthy(t74723) ? t74723 : Value(!truthy(get(e_37774, NM(59), SITE(46880)))); }), Value((truthy(f3_37779) ? ({ double t74734 = ({ double t74728 = ({ Value t74726 = ({ Value t74725 = get(({ Value t74724 = G.T3_4417; element(t74724, get(f3_37779, NM(92), SITE(46881))); }), NM(1807), SITE(46882)); element(t74725, get(e_37774, NM(1321), SITE(46883))); }); (num(t74726) * num(get(f3_37779, NM(117), SITE(46884)))); }); (t74728 * num(({ const Value t74727[] = {s2_37773, e_37774, get(f3_37779, NM(92), SITE(46885)), get(e_37774, NM(1321), SITE(46886))}; call(G.flatK_4497, undefined, t74727, uint32_t(4)); }))); }); (t74734 / ({ double t74733 = ({ Value t74731 = ({ Value t74730 = get(({ Value t74729 = G.T3_4417; element(t74729, get(p_37780, NM(92), SITE(46887))); }), NM(1807), SITE(46888)); element(t74730, get(e_37774, NM(1321), SITE(46889))); }); (num(t74731) * num(get(p_37780, NM(835), SITE(46890)))); }); (t74733 * num(({ const Value t74732[] = {s2_37773, e_37774, get(p_37780, NM(92), SITE(46891)), get(e_37774, NM(1321), SITE(46892))}; call(G.flatK_4497, undefined, t74732, uint32_t(4)); }))); })); }) : 1.0))})}; call(G.theirRun_6428, undefined, t74722, uint32_t(4)); });
}
// function 150126
Value w4945(const Call& c) { (void)c;   const Value e_37893 = c.fn->held_()[0];  Value l_37923 = c[0]; 
return (truthy(get(e_37893, NM(59), SITE(47741))) ? ({ Obj* t75488 = object(2); copyInto(t75488, l_37923); t75488->put(NM(2004), null); Value{t75488}; }) : l_37923);
}
// function 151267
Value w5033(const Call& c) { (void)c;     Value p2_38216 = c[0]; 
return f1717(p2_38216, Value(22.0), made(SHAPE(815), {Value(0.0)}));
}
// plan3 151282
Value f5036(Value i_38231, Value wide4_38232, Value G15_38233) { Globals& G = *now_; if (missing(wide4_38232)) wide4_38232 = Value(0.0); 
Value A3_38234 = element(G.ART_1168, i_38231); double c2_38235 = (num(({ Value t76478 = get(A3_38234, NM(514), SITE(48570)); add(t76478, get(A3_38234, NM(512), SITE(48571))); })) / 2.0); double h4_38236 = Jmax(1.95, (num(lengthOf(A3_38234, SITE(48572))) / 2.0)); double l_38237 = ((c2_38235 - h4_38236) - 0.22); double r_38238 = ((c2_38235 + h4_38236) + 0.2); Value W8_38239 = Value(array());
(void)f5037(TX(1797), (l_38237 - 1.66), 0.0, TX(2394), undefined, W8_38239);
(void)f5037(TX(3636), (l_38237 - 1.42), 0.155, TX(1797), undefined, W8_38239);
(void)f5037(TX(3637), (l_38237 - 0.52), 0.88, TX(1797), undefined, W8_38239);
(void)f5037(TX(3638), (l_38237 - 1.6), 0.88, TX(1797), undefined, W8_38239);
(void)f5037(TX(3639), (l_38237 - 1.2), 0.88, TX(1797), undefined, W8_38239);
(void)f5037(TX(3640), (l_38237 - 0.98), 0.88, TX(1797), made(SHAPE(190), {listed({Value(0.36), Value(0.15)})}), W8_38239);
(void)f5037(TX(3641), (l_38237 - 1.62), 1.3, TX(1069), undefined, W8_38239);
(void)f5037(TX(3642), (c2_38235 - 2.2), 1.62, TX(1069), undefined, W8_38239);
(void)f5037(TX(3643), (c2_38235 - 0.68), 1.7, TX(1069), undefined, W8_38239);
(void)f5037(TX(1220), (c2_38235 - 0.08), 2.28, TX(1069), undefined, W8_38239);
(void)f5037(TX(3644), (c2_38235 - 0.02), 1.78, TX(1069), made(SHAPE(190), {listed({Value(0.62), Value(0.36)})}), W8_38239);
(void)f5037(TX(138), (c2_38235 + 0.92), 2.02, TX(1069), undefined, W8_38239);
(void)f5037(TX(3645), (c2_38235 + 0.96), 2.05, TX(138), made(SHAPE(190), {listed({Value(0.42), Value(0.27)})}), W8_38239);
(void)f5037(TX(3646), (c2_38235 + 1.44), 2.05, TX(138), made(SHAPE(190), {listed({Value(0.62), Value(0.2)})}), W8_38239);
(void)f5037(TX(3647), (c2_38235 + 1.12), 1.52, TX(1069), made(SHAPE(190), {listed({Value(0.38), Value(0.38)})}), W8_38239);
(void)f5037(TX(3648), (c2_38235 + 1.72), 1.52, TX(1069), made(SHAPE(190), {listed({Value(0.42), Value(0.3)})}), W8_38239);
(void)f5037(TX(800), r_38238, 0.0, TX(2394), undefined, W8_38239);
(void)f5037(TX(3649), (r_38238 - 0.01), 0.88, TX(800), undefined, W8_38239);
(void)f5037(TX(788), (r_38238 + 0.1), 2.2, TX(1069), undefined, W8_38239);
(void)f5037(TX(3650), (r_38238 + 0.78), 1.12, TX(1069), undefined, W8_38239);
(void)f5037(TX(3651), (r_38238 + 0.74), 1.0, TX(1069), made(SHAPE(190), {listed({Value(0.34), Value(0.03)})}), W8_38239);
(void)f5037(TX(3652), (r_38238 + 0.87), 1.03, TX(3651), made(SHAPE(190), {listed({Value(0.082), Value(0.095)})}), W8_38239);
(void)f5037(TX(3653), (r_38238 + 0.68), 0.0, TX(2394), undefined, W8_38239);
(void)f5037(TX(2136), (r_38238 + 1.5), 0.0, TX(2394), made(SHAPE(190), {listed({Value(0.65), Value(0.41)})}), W8_38239);
(void)f5037(TX(3654), (r_38238 + 1.55), 0.41, TX(2136), undefined, W8_38239);
(void)f5037(TX(3655), (r_38238 + 1.97), 0.41, TX(2136), made(SHAPE(817), {TX(685)}), W8_38239);
(void)f5037(TX(3656), (r_38238 + 1.44), 1.1, TX(1069), undefined, W8_38239);
if (less(wide4_38232, Value(0.7), 1)) {
{
(void)f5037(TX(3657), (l_38237 - 2.42), 0.0, TX(2394), made(SHAPE(190), {listed({Value(0.65), Value(1.03)})}), W8_38239);
(void)f5037(TX(3658), (l_38237 - 2.36), 1.55, TX(1069), made(SHAPE(190), {listed({Value(0.52), Value(0.72)})}), W8_38239);
}
}
if (less(wide4_38232, Value(1.6), 1)) {
(void)f5037(TX(3659), (r_38238 + 2.5), 0.0, TX(2394), undefined, W8_38239);
}
if (less(wide4_38232, Value(2.6), 1)) {
(void)f5037(TX(678), (r_38238 + 2.95), 0.0, TX(2394), made(SHAPE(190), {listed({Value(0.92), Value(2.05)})}), W8_38239);
}
return made(SHAPE(818), {W8_38239, ({ const Value t76479 = global(NM(2), SITE(48573)); ({ const Value t76480[] = {({ const Value t76481 = W8_38239; ({ const Value t76482[] = {Value(function(w5038, "", 1, {}, 2))}; invoke(t76481, NM(41), SITE(48574), t76482, uint32_t(1)); }); })}; invoke(t76479, NM(1066), SITE(48575), t76480, uint32_t(1)); }); }), Value(l_38237), Value(r_38238), Value(c2_38235), listed({Value(Jmin((c2_38235 - 1.65), (truthy(({ const Value t76486 = ({ Value t76484; t76484 = ({ const Value t76485 = G15_38233; if (t76485.none()) goto L76483; get(t76485, NM(2111), SITE(48577)); }); L76483: t76484; }); !truthy(t76486) ? t76486 : get(G15_38233, NM(912), SITE(48578)); })) ? (num(get(G15_38233, NM(1865), SITE(48576))) - 0.75) : 9000000000.0))), Value(Jmax((c2_38235 + 1.65), num((truthy(({ const Value t76490 = ({ Value t76488; t76488 = ({ const Value t76489 = G15_38233; if (t76489.none()) goto L76487; get(t76489, NM(2111), SITE(48580)); }); L76487: t76488; }); !truthy(t76490) ? t76490 : get(G15_38233, NM(912), SITE(48581)); })) ? add(get(G15_38233, NM(1865), SITE(48579)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_38235 - 1.35)), Value((c2_38235 + 1.15))}), Value((r_38238 + 0.4))});
}
Value w5036(const Call& c) { (void)c;  return Value(f5036(c[0], c[1], c[2])); }
// hang2 151392
Value f5044(Value id_38288, Value f3_38289, Value o_38290, Value p_38259, Value X_38254, Value B12_38258, Value k_38253, Value P14_38251) { if (missing(o_38290)) o_38290 = Value(object()); 
Value q2_38291 = f5043(id_38288, P14_38251);
if (truthy(q2_38291)) {
(void)({ const Value t76609 = p_38259; ({ const Value t76610[] = {({ const Value t76611[] = {get(q2_38291, NM(0), SITE(48650))}; call(X_38254, undefined, t76611, uint32_t(1)); }), Value((num(B12_38258) - (num(get(q2_38291, NM(33), SITE(48651))) * num(k_38253)))), f3_38289, o_38290}; invoke(t76609, NM(6), SITE(48652), t76610, uint32_t(4)); }); });
}
return undefined;
}
// function 152781
Value w5177(const Call& c) { (void)c;     Value p2_38733 = c[0]; 
return ({ const Value t77558 = p2_38733; ({ const Value t77559[] = {Value(0.2), Value(0.28), Value(function(w5178, "", 1, {}, 2)), Value((-0.03))}; invoke(t77558, NM(410), SITE(49232), t77559, uint32_t(4)); }); });
}
// function 152817
Value w5182(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38744 = c[0]; 
(void)({ const Value t77614 = p2_38744; ({ const Value t77615[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(3886)}; invoke(t77614, NM(108), SITE(49257), t77615, uint32_t(5)); }); });
(void)({ const Value t77616 = G.HAM_4744; ({ const Value t77617[] = {Value(function(w5183, "", 2, {p2_38744}, 2))}; invoke(t77616, NM(12), SITE(49258), t77617, uint32_t(1)); }); });
return undefined;
}
// function 152945
Value w5194(const Call& c) { (void)c;   const Value d_38764 = c.fn->held_()[0];  Value q2_38772 = c[0]; 
return Value((num(q2_38772) * (0.2 + (0.8 * num(d_38764)))));
}
// function 154499
Value w5318(const Call& c) { (void)c;     Value p3_39180 = c[0]; 
(void)({ const Value t79005 = p3_39180; ({ const Value t79006[] = {TX(4136), TX(3900)}; invoke(t79005, NM(768), SITE(49978), t79006, uint32_t(2)); }); });
(void)({ const Value t79007 = p3_39180; ({ const Value t79008[] = {Value(0.34), Value(0.02), Value(0.1), Value(0.1), TX(4137), Value(1.0), Value(0.02)}; invoke(t79007, NM(108), SITE(49979), t79008, uint32_t(7)); }); });
return undefined;
}
// function 155890
Value w5460(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39597 = c.fn->held_()[0]; const double t0_39589 = num(c.fn->held_()[1]); const double x02_39590 = num(c.fn->held_()[2]); const Value G15_39587 = c.fn->held_()[3];  Value p_39601 = c[0]; 
double u_39602 = ((num(t_39597) - t0_39589) / 0.28);
if ((u_39602 < 1.0)) {
(void)({ const Value t79924 = p_39601; ({ const Value t79925[] = {f5457(t_39597, x02_39590, G15_39587, t0_39589), Value(((0.39 * (1.0 - (u_39602 * u_39602))) - 0.03)), Value(function(w5461, "", 1, {t_39597}, 2)), Value(0.035)}; invoke(t79924, NM(410), SITE(50521), t79925, uint32_t(4)); }); });
} else {
(void)({ const Value t79926[] = {p_39601, f5457(t_39597, x02_39590, G15_39587, t0_39589), made(SHAPE(895), {Value(1.0), t_39597}), Value((0.006 * std::sin((num(t_39597) * 31.0))))}; call(G.dropped_4877, undefined, t79926, uint32_t(4)); });
}
return undefined;
}
// function 155981
Value w5496(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_39679 = c.fn->held_()[0]; const Value t_39689 = c.fn->held_()[1]; const double dx_39690 = num(c.fn->held_()[2]); const Value G15_39680 = c.fn->held_()[3]; const double hit2_39681 = num(c.fn->held_()[4]); const double q2_39694 = num(c.fn->held_()[5]);  Value p_39698 = c[0]; 
(void)({ const Value t80110[] = {p_39698, get(P14_39679, NM(317), SITE(50667)), f5491(t_39689, hit2_39681), Value(1.0)}; call(G.mesh_1421, undefined, t80110, uint32_t(4)); });
(void)({ const Value t80111 = p_39698; ({ const Value t80112[] = {add(add(Value(dx_39690), get(G15_39680, NM(514), SITE(50668))), Value(0.16)), Value(0.86), Value(function(w5497, "", 1, {}, 2))}; invoke(t80111, NM(410), SITE(50669), t80112, uint32_t(3)); }); });
if (less(t_39689, Value(hit2_39681), 1)) {
(void)({ const Value t80113 = p_39698; ({ const Value t80114[] = {add(add(get(P14_39679, NM(317), SITE(50670)), Value(0.55)), Value((1.1 * q2_39694))), Value(0.1), Value(function(w5498, "", 1, {}, 2)), Value(((-q2_39694) * 11.0))}; invoke(t80113, NM(410), SITE(50671), t80114, uint32_t(4)); }); });
}
return undefined;
}
// pads 156363
Value f5565(Value c2_39993) { Globals& G = *now_; 
Value w_39994 = get(get(c2_39993, NM(404), SITE(51027)), NM(336), SITE(51028)); Value cx_39995 = ({ Value t80677 = get(w_39994, NM(0), SITE(51029)); add(t80677, Value((equal(get(get(c2_39993, NM(404), SITE(51030)), NM(9), SITE(51031)), TX(1217)) ? 0.1 : (-0.06)))); }); Value cy_39996 = add(get(w_39994, NM(108), SITE(51032)), Value(0.1)); Value mx_39997 = add(({ Value t80678 = get(w_39994, NM(0), SITE(51033)); add(t80678, get(w_39994, NM(108), SITE(51034))); }), Value(0.26));
return made(SHAPE(828), {TX(3941), listed({Value((num(get(w_39994, NM(0), SITE(51035))) - 0.1)), Value(0.75), Value(2.4)}), Value(4.4), listed({Value(0.8), Value(3.4)}), listed({listed({Value(0.8), get(c2_39993, NM(891), SITE(51036)), TX(3941)})}), ({ Arr* t80679 = array(3); spread(t80679, ({ const Value t80680[] = {({ const Value t80681[] = {Value(0.02), Value(0.7)}; call(G.backs2_4686, undefined, t80681, uint32_t(2)); }), TX(3788)}; call(G.cue_4690, undefined, t80680, uint32_t(2)); })); t80679->push(listed({Value(1.72), TX(4357)})); spread(t80679, ({ const Value t80682[] = {({ const Value t80683[] = {Value(3.12), Value(3.9)}; call(G.backs2_4686, undefined, t80683, uint32_t(2)); }), TX(3788)}; call(G.cue_4690, undefined, t80682, uint32_t(2)); })); Value{t80679}; }), Value(function(w5566, "at", 1, {cx_39995, cy_39996, c2_39993, mx_39997}, 0))});
}
// visit2 157421
Value f5661(Value mem_40338, Value room8_40339, Value q2_40340) { Globals& G = *now_; 
Value n3_40341 = ({ Value t81277 = ({ const Value t81275 = mem_40338; Value t81274 = get(t81275, NM(2207), SITE(51355)); if (!truthy(t81274)) { t81274 = Value(object()); set(t81275, NM(2207), t81274, SITE(51356)); } t81274; }); ({ const Value t81276 = add(({ const Value t81273 = element(get(mem_40338, NM(2207), SITE(51354)), room8_40339); truthy(t81273) ? t81273 : Value(0.0); }), Value(1.0)); put(t81277, room8_40339, t81276); t81276; }); }); Value R3_40342 = ({ const Value t81278[] = {({ Value t81283 = ({ double t81280 = (num(n3_40341) * 7.0); add(Value(t81280), ({ const Value t81279 = element(made(SHAPE(978), {Value(3.0), Value(5.0), Value(11.0)}), room8_40339); truthy(t81279) ? t81279 : Value(0.0); })); }); add(t81283, Value((num(({ const Value t81282 = mem_40338; Value t81281 = get(t81282, NM(86), SITE(51357)); if (!truthy(t81281)) { t81281 = Value(1.0); set(t81282, NM(86), t81281, SITE(51358)); } t81281; })) * 101.0))); })}; call(G.seeded_4945, undefined, t81278, uint32_t(1)); }); Value told5_40343 = ({ const Value t81285 = mem_40338; Value t81284 = get(t81285, NM(1934), SITE(51359)); if (!truthy(t81284)) { t81284 = Value(object()); set(t81285, NM(1934), t81284, SITE(51360)); } t81284; }); Value rare4_40344 = ({ const Value t81287 = mem_40338; Value t81286 = get(t81287, NM(1414), SITE(51361)); if (!truthy(t81286)) { t81286 = Value(object()); set(t81287, NM(1414), t81286, SITE(51362)); } t81286; }); Value said_40345 = ({ const Value t81289 = mem_40338; Value t81288 = get(t81289, NM(1989), SITE(51363)); if (!truthy(t81288)) { t81288 = Value(object()); set(t81289, NM(1989), t81288, SITE(51364)); } t81288; }); Value may_40346 = ({ const Value t81290 = element(G.ROOMS2_4940, room8_40339); ({ const Value t81291[] = {Value(function(w5662, "", 1, {n3_40341, told5_40343, q2_40340}, 2))}; invoke(t81290, NM(4), SITE(51365), t81291, uint32_t(1)); }); }); Value stories_40347 = Value(array());
while (truthy(({ const bool t81292 = less(lengthOf(stories_40347, SITE(51366)), Value(2.0), 0); !t81292 ? Value(t81292) : lengthOf(may_40346, SITE(51367)); }))) {
(void)({ const Value t81293 = stories_40347; ({ Arr* t81294 = array(1); spread(t81294, ({ const Value t81295 = may_40346; ({ const Value t81296[] = {Value(double(i32(({ Value t81297 = call(R3_40342, undefined, nullptr, uint32_t(0)); (num(t81297) * num(lengthOf(may_40346, SITE(51368)))); })) | i32(0.0))), Value(1.0)}; invoke(t81295, NM(292), SITE(51369), t81296, uint32_t(2)); }); })); const Value t81294r = invoke(t81293, NM(5), SITE(51370), t81294->a, uint32_t(t81294->n)); keep(t81294); t81294r; }); });
}
for (Walk t81298(stories_40347); t81298.next();) { Value k_40351 = t81298.now();
(void)({ const Value t81299 = n3_40341; put(told5_40343, k_40351, t81299); t81299; });
}
Value found2_40348 = null;
Value at14_40349 = ({ const Value t81302 = ({ const Value t81300 = global(NM(2), SITE(51371)); ({ const Value t81301[] = {G.RARE4_4941}; invoke(t81300, NM(421), SITE(51372), t81301, uint32_t(1)); }); }); ({ const Value t81303[] = {Value(function(w5663, "", 1, {room8_40339}, 2))}; invoke(t81302, NM(4), SITE(51373), t81303, uint32_t(1)); }); });
for (Walk t81304(at14_40349); t81304.next();) { Value k_40353 = t81304.now();
{
Value p_40354 = call(R3_40342, undefined, nullptr, uint32_t(0));
double long3_40355 = (num(n3_40341) - num(({ const Value t81305 = element(rare4_40344, k_40353); !t81305.none() ? t81305 : Value(0.0); })));
if (truthy(({ const bool t81310 = ((!truthy(found2_40348) && less(p_40354, Value((num(element(element(G.RARE4_4941, k_40353), 1.0)) * (1.0 + (Jmax(0.0, (long3_40355 - 90.0)) / 45.0)))), 0)) && ((num(n3_40341) - num(({ const Value t81306 = element(rare4_40344, k_40353); !t81306.none() ? t81306 : Value((-99.0)); }))) >= 40.0)); !t81310 ? Value(t81310) : ({ const Value t81307 = element(G.RARE4_4941, k_40353); const Value t81308 = element(t81307, Value(2.0)); ({ const Value t81309[] = {q2_40340}; call(t81308, t81307, t81309, uint32_t(1)); }); }); }))) {
{
(void)(found2_40348 = k_40353);
(void)({ const Value t81311 = n3_40341; put(rare4_40344, k_40353, t81311); t81311; });
}
}
}
}
return made(SHAPE(979), {n3_40341, room8_40339, stories_40347, found2_40348, f5657(said_40345, ({ const Value t81315 = ({ Value t81313; t81313 = ({ const Value t81314 = element(G.OWN9_4889, room8_40339); if (t81314.none()) goto L81312; get(t81314, NM(1341), SITE(51374)); }); L81312: t81313; }); truthy(t81315) ? t81315 : room8_40339; }), TX(4397), n3_40341, R3_40342), R3_40342, Value((truthy(get(q2_40340, NM(2170), SITE(51379))) ? (equal(({ const Value t81316 = get(q2_40340, NM(2170), SITE(51375)); invoke(t81316, NM(2210), SITE(51376), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t81317 = get(q2_40340, NM(2170), SITE(51377)); invoke(t81317, NM(2211), SITE(51378), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t81318 = listed({TX(3201), TX(4285), TX(4280)}); element(t81318, Jmod(num(n3_40341), 3.0)); })});
}
// function 159256
Value w5718(const Call& c) { (void)c;   const Value n3_40611 = c.fn->held_()[0];  Value c2_40625 = c[0]; 
return Value(!truthy(({ const Value t81827 = get(n3_40611, NM(1376), SITE(51795)); ({ const Value t81828[] = {Value(function(w5719, "", 1, {c2_40625}, 2))}; invoke(t81827, NM(8), SITE(51796), t81828, uint32_t(1)); }); })));
}
// live 164948
Value w5802(const Call& c) { Globals& G = *now_; (void)c;   const double go4_40973 = num(c.fn->held_()[0]);  Value p_40977 = c[0]; Value t_40978 = c[1]; Value q2_40979 = c[2]; 
if ((go4_40973 > 1.0)) {
{
(void)({ const Value t82481[] = {p_40977, made(SHAPE(1022), {Value(59.0), Value(0.0)}), Value(4.6), Value(1.0), listed({listed({Value(2.2), TX(2438), made(SHAPE(1023), {t_40978, TX(722), Value(1.0)})})}), made(SHAPE(548), {Value(1.0)})}; call(G.inside11_5252, undefined, t82481, uint32_t(6)); });
(void)({ const Value t82482[] = {p_40977, Value(4.6), t_40978}; call(G.chalk_5258, undefined, t82482, uint32_t(3)); });
(void)({ const Value t82483 = q2_40979; ({ const Value t82484[] = {p_40977, t_40978, TX(3058), Value(1.0), made(SHAPE(1017), {TX(916), Value(1.0)})}; invoke(t82483, NM(1927), SITE(52295), t82484, uint32_t(5)); }); });
(void)({ const Value t82485 = q2_40979; ({ const Value t82486[] = {p_40977, t_40978, TX(2675), Value(2.0), made(SHAPE(1017), {TX(932), Value(1.0)})}; invoke(t82485, NM(1927), SITE(52296), t82486, uint32_t(5)); }); });
if (equal(get(q2_40979, NM(901), SITE(52297)), TX(4586))) {
(void)({ const Value t82487[] = {p_40977, t_40978, Value(2.4), Value(0.1), Value(9.0), Value(0.8), Value(0.4), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.5)}; call(G.smoke5_5189, undefined, t82487, uint32_t(11)); });
}
return undefined;
}
}
double u_40980 = (truthy(go4_40973) ? Jmin(1.0, (Jmax(0.0, (num(t_40978) - 1.0)) / 2.6)) : 0.0); double a2_40981 = (3.6 + ((9.0 * u_40980) * u_40980)); double z_40982 = (truthy(({ const double t82488 = go4_40973; !truthy(t82488) ? Value(t82488) : Value(less(t_40978, Value(0.4), 1)); })) ? 1.0 : 0.0);
if (truthy(({ const double t82489 = z_40982; !truthy(t82489) ? Value(t82489) : Value((u_40980 < 1.0)); }))) {
(void)({ const Value t82490[] = {p_40977, t_40978, Value((Jmin(a2_40981, 6.0) - 1.6)), Value(0.12), Value(12.0), Value(1.2), Value(0.5), listed({Value(226.0), Value(220.0), Value(216.0)}), Value((0.4 * (1.0 - u_40980))), Value((-0.9)), Value(0.7)}; call(G.smoke5_5189, undefined, t82490, uint32_t(11)); });
}
if ((a2_40981 < 11.0)) {
{
(void)({ const Value t82491[] = {p_40977, made(SHAPE(1022), {Value(59.0), Value(0.0)}), Value(a2_40981), Value(1.0), made(SHAPE(1024), {Value((a2_40981 * 3.0)), Value(1.0), Value((truthy(go4_40973) ? (0.03 * num(({ const Value t82492[] = {t_40978, Value(0.9), Value(1.2)}; call(G.st3_5129, undefined, t82492, uint32_t(3)); }))) : 0.0))})}; call(G.auto_5186, undefined, t82491, uint32_t(5)); });
if ((!truthy(go4_40973) || less(t_40978, Value(1.0), 0))) {
(void)({ const Value t82493[] = {p_40977, Value(a2_40981), t_40978}; call(G.chalk_5258, undefined, t82493, uint32_t(3)); });
}
}
}
if (truthy(({ const double t82494 = go4_40973; !truthy(t82494) ? Value(t82494) : Value((u_40980 >= 1.0)); }))) {
(void)({ const Value t82495 = p_40977; ({ const Value t82496[] = {Value(7.1), Value(0.72), Value(0.02), TX(4587), Value(0.0)}; invoke(t82495, NM(94), SITE(52298), t82496, uint32_t(5)); }); });
}
(void)({ const Value t82497 = q2_40979; ({ const Value t82498[] = {p_40977, t_40978, TX(2675), Value(1.35), made(SHAPE(1017), {(truthy(go4_40973) ? TX(932) : TX(910)), Value(1.0)})}; invoke(t82497, NM(1927), SITE(52299), t82498, uint32_t(5)); }); });
(void)({ const Value t82499 = q2_40979; ({ const Value t82500[] = {p_40977, t_40978, TX(3058), Value((truthy(go4_40973) ? 2.1 : 0.6)), made(SHAPE(1017), {(truthy(go4_40973) ? TX(916) : TX(50)), Value(1.0)})}; invoke(t82499, NM(1927), SITE(52300), t82500, uint32_t(5)); }); });
if (!truthy(go4_40973)) {
(void)({ const Value t82501 = q2_40979; ({ const Value t82502[] = {p_40977, t_40978, TX(2438), Value(6.3), made(SHAPE(1025), {Value((-1.0)), TX(50), Value(1.0)})}; invoke(t82501, NM(1927), SITE(52301), t82502, uint32_t(5)); }); });
} else {
if (truthy(({ const Value t82503 = q2_40979; ({ const Value t82504[] = {TX(2438), t_40978}; invoke(t82503, NM(2233), SITE(52302), t82504, uint32_t(2)); }); }))) {
(void)0.0;
}
}
return undefined;
}
// function 265
Value w5942(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_41357 = c[0]; 
if (!truthy(get(r_41357, NM(1197), SITE(54564)))) {
throw Thrown{get(r_41357, NM(2444), SITE(54565))};
}
(void)({ const double t84540 = 0.0; set(self, NM(2382), Value(t84540), SITE(54566)); t84540; });
return undefined;
}
// label 1538
Value w6059(const Call& c) { Globals& G = *now_; (void)c;     Value x_41978 = c[0]; Value t_41979 = c[1]; Value px3_41980 = c[2]; Value py2_41981 = c[3]; Value t85944 = c[4]; if (t85944.undef()) t85944 = Value(11.0); Value size2_41982 = t85944; Value t85945 = c[5]; if (t85945.undef()) t85945 = get(G.C_114, NM(218), SITE(55798)); Value color_41983 = t85945; Value t85946 = c[6]; if (t85946.undef()) t85946 = TX(35); Value align_41984 = t85946; Value t85947 = c[7]; if (t85947.undef()) t85947 = Value(500.0); Value w_41985 = t85947; 
(void)({ const Value t85949 = ({ const Value t85948[] = {size2_41982, w_41985}; call(G.F_115, undefined, t85948, uint32_t(2)); }); set(x_41978, NM(48), t85949, SITE(55799)); t85949; });
(void)({ const Value t85950 = color_41983; set(x_41978, NM(49), t85950, SITE(55800)); t85950; });
(void)({ const Value t85951 = align_41984; set(x_41978, NM(52), t85951, SITE(55801)); t85951; });
(void)({ const Value t85952 = x_41978; ({ const Value t85953[] = {t_41979, px3_41980, py2_41981}; invoke(t85952, NM(53), SITE(55802), t85953, uint32_t(3)); }); });
(void)({ const Value t85954 = TX(35); set(x_41978, NM(52), t85954, SITE(55803)); t85954; });
return undefined;
}
// function 1573
Value w6065(const Call& c) { Globals& G = *now_; (void)c;     const Value t85990 = listOf(c[0]); Value n3_42000 = element(t85990, 0.0); Value l_42001 = element(t85990, 1.0); 
return listed({n3_42000, ({ const Value t85991 = l_42001; ({ const Value t85992[] = {G.read_136}; invoke(t85991, NM(41), SITE(55836), t85992, uint32_t(1)); }); })});
}
// lines 1765
Value w6103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_42143 = c[0]; Value t_42144 = c[1]; 
const Value t86246 = get(self, NM(64), SITE(56052)); needObject(t86246); Value w_42145 = get(t86246, NM(30), SITE(56053)); Value h4_42146 = get(t86246, NM(167), SITE(56054)); Value B12_42147 = get(self, NM(542), SITE(56055)); Value one8_42148 = ({ const Value t86248 = ({ const bool t86247 = !!truthy(B12_42147); !t86247 ? Value(t86247) : get(G.low_141, NM(2315), SITE(56056)); }); !truthy(t86248) ? t86248 : Value(less(w_42145, Value(300.0), 1)); }); double cols_42149 = (truthy(one8_42148) ? 6.0 : (truthy(({ const Value t86249 = B12_42147; !truthy(t86249) ? t86249 : Value(less(w_42145, Value(290.0), 0)); })) ? 3.0 : 4.0)); Value desk_42150 = ({ const Value t86250 = B12_42147; truthy(t86250) ? t86250 : Value(!truthy(call(G.there_143, undefined, nullptr, uint32_t(0)))); }); const Value t86252 = listOf((truthy(desk_42150) ? listed({Value(((num(w_42145) - ((truthy(one8_42148) ? 11.0 : 14.0) * (cols_42149 - 1.0))) / cols_42149)), Value(1.0)}) : ({ const Value t86251[] = {w_42145}; call(G.flanks_146, undefined, t86251, uint32_t(1)); }))); Value fw_42151 = element(t86252, 0.0); Value second2_42152 = element(t86252, 1.0); Value cw_42153 = fw_42151;
if (!truthy(cw_42153)) {
return undefined;
}
double rows3_42154 = (truthy(one8_42148) ? 1.0 : (truthy(desk_42150) ? 2.0 : Jmax(1.0, Jmin(4.0, std::floor((num(h4_42146) / 36.0)))))); double n3_42155 = ({ double t86253 = (truthy(desk_42150) ? (cols_42149 * rows3_42154) : (truthy(second2_42152) ? (rows3_42154 * 2.0) : rows3_42154)); Jmin(t86253, num(lengthOf(get(self, NM(110), SITE(56057)), SITE(56058)))); }); double L3_42156 = (truthy(second2_42152) ? std::ceil((n3_42155 / 2.0)) : n3_42155); Value side7_42157 = (truthy(({ const Value t86255 = ({ const Value t86254 = second2_42152; !truthy(t86254) ? t86254 : get(G.EYE_148, NM(2253), SITE(56059)); }); !truthy(t86255) ? t86255 : Value(!truthy(desk_42150)); })) ? add(cw_42153, Value(14.0)) : Value((num(w_42145) - num(cw_42153)))); double ch2_42158 = ({ double t86256 = (truthy(B12_42147) ? 54.0 : (truthy(desk_42150) ? 47.0 : 39.0)); Jmin(t86256, ((num(h4_42146) - (truthy(one8_42148) ? 52.0 : (truthy(B12_42147) ? (truthy(get(G.low_141, NM(2315), SITE(56060))) ? 42.0 : 26.0) : 2.0))) / rows3_42154)); }); Value fz_42159 = (truthy(one8_42148) ? Value(15.5) : (truthy(desk_42150) ? ({ const Value t86257[] = {Value((num(cw_42153) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp2_118, undefined, t86257, uint32_t(3)); }) : Value(15.5))); double y02_42160 = (truthy(B12_42147) ? (truthy(get(G.HUD_144, NM(1563), SITE(56062))) ? (num(h4_42146) - 2.0) : ({ double t86258 = (num(h4_42146) - (ch2_42158 * rows3_42154)); (t86258 - (truthy(one8_42148) ? 38.0 : (truthy(get(G.low_141, NM(2315), SITE(56061))) ? 18.0 : 0.0))); })) : ((num(h4_42146) - (ch2_42158 * (truthy(desk_42150) ? 2.0 : L3_42156))) / 2.0)); Value at14_42161 = (truthy(desk_42150) ? Value(function(w6104, "", 1, {Value(cols_42149), cw_42153, one8_42148, Value(y02_42160), Value(ch2_42158)}, 2)) : Value(function(w6105, "", 1, {Value(L3_42156), side7_42157, Value(y02_42160), Value(ch2_42158)}, 2)));
(void)({ const Value t86259 = TX(1854); set(x_42143, NM(55), t86259, SITE(56063)); t86259; });
(void)({ const double t86260 = (4.0 * num(get(get(self, NM(64), SITE(56064)), NM(768), SITE(56065)))); set(x_42143, NM(56), Value(t86260), SITE(56066)); t86260; });
if (truthy(({ Value t86262; t86262 = ({ const Value t86263 = B12_42147; if (t86263.none()) goto L86261; get(t86263, NM(912), SITE(56067)); }); L86261: t86262; }))) {
{
double top2_42164 = (truthy(({ const Value t86264 = get(G.low_141, NM(2315), SITE(56068)); !truthy(t86264) ? t86264 : Value(!truthy(get(G.HUD_144, NM(1563), SITE(56069)))); })) ? (num(h4_42146) - 22.0) : (y02_42160 - 21.0));
(void)({ const bool t86265 = false; set(B12_42147, NM(2503), Value(t86265), SITE(56070)); t86265; });
bool full_42165 = ((less(get(G.EYE_148, NM(81), SITE(56071)), Value(0.5), 0) && !truthy(get(G.low_141, NM(2315), SITE(56072)))) && !truthy(get(G.HUD_144, NM(1563), SITE(56073))));
if ((full_42165 || less(get(t_42144, NM(1840), SITE(56074)), Value(99.5), 0))) {
(void)({ const Value t86266 = B12_42147; ({ const Value t86267[] = {x_42143, Value(0.0), Value(top2_42164), TX(4967), ({ const Value t86268 = get(t_42144, NM(1840), SITE(56075)); !t86268.none() ? t86268 : Value(100.0); }), Value(0.0)}; invoke(t86266, NM(2504), SITE(56076), t86267, uint32_t(6)); }); });
}
if ((full_42165 || less(get(t_42144, NM(1860), SITE(56077)), Value(99.5), 0))) {
(void)({ const Value t86269 = B12_42147; ({ const Value t86270[] = {x_42143, w_42145, Value(top2_42164), TX(4968), ({ const Value t86271 = get(t_42144, NM(1860), SITE(56078)); !t86271.none() ? t86271 : Value(100.0); }), Value(1.0)}; invoke(t86269, NM(2504), SITE(56079), t86270, uint32_t(6)); }); });
}
bool worn4_42166 = ((full_42165 || less(get(t_42144, NM(1840), SITE(56080)), Value(99.5), 0)) || less(get(t_42144, NM(1860), SITE(56081)), Value(99.5), 0)); Value L5_42167 = made(SHAPE(1079), {Value((num(w_42145) / 2.0)), Value((worn4_42166 ? ((num(w_42145) / 2.0) - 54.0) : (num(w_42145) / 2.0))), Value((top2_42164 + (worn4_42166 ? 17.0 : 22.0))), Value(1.0)});
(void)({ const Value t86272 = B12_42147; ({ const Value t86273[] = {x_42143, t_42144, L5_42167, Value(less(get(B12_42147, NM(582), SITE(56082)), Value(0.0), 1))}; invoke(t86272, NM(226), SITE(56083), t86273, uint32_t(4)); }); });
if (truthy(get(G.low_141, NM(2315), SITE(56084)))) {
{
if (truthy(get(G.HUD_144, NM(1563), SITE(56085)))) {
{
(void)({ const double t86274 = 0.0; set(B12_42147, NM(2505), Value(t86274), SITE(56086)); t86274; });
(void)({ const Value t86275 = w_42145; set(B12_42147, NM(2506), t86275, SITE(56087)); t86275; });
}
}
(void)({ const Value t86276 = B12_42147; ({ const Value t86277[] = {x_42143, t_42144, ({ Obj* t86278 = object(2); copyInto(t86278, L5_42167); t86278->put(NM(1817), Value((top2_42164 + (truthy(get(G.HUD_144, NM(1563), SITE(56088))) ? (worn4_42166 ? (-2.0) : 8.0) : 22.0)))); Value{t86278}; })}; invoke(t86276, NM(499), SITE(56089), t86277, uint32_t(3)); }); });
}
} else {
{
double v_42168 = std::fabs(Jround(num(({ const Value t86279 = get(self, NM(739), SITE(56090)); ({ const Value t86280[] = {TX(1592), Value(({ Value t86282 = ({ const Value t86281 = get(t_42144, NM(1798), SITE(56091)); truthy(t86281) ? t86281 : Value(0.0); }); (num(t86282) * num(get(G.U_107, NM(117), SITE(56092)))); })), Value(300.0), Value(0.0)}; invoke(t86279, NM(6), SITE(56093), t86280, uint32_t(4)); }); })))); double y_42169 = (top2_42164 + 15.0);
if (less(get(t_42144, NM(1379), SITE(56094)), Value(0.0), 1)) {
{
(void)({ const Value t86284 = ({ const Value t86283[] = {Value(12.0), Value(500.0)}; call(G.F_115, undefined, t86283, uint32_t(2)); }); set(x_42143, NM(48), t86284, SITE(56095)); t86284; });
Value u_42170 = get(({ const Value t86285 = x_42143; ({ const Value t86286[] = {get(G.U_107, NM(97), SITE(56096))}; invoke(t86285, NM(50), SITE(56097), t86286, uint32_t(1)); }); }), NM(51), SITE(56098));
(void)({ const Value t86288 = ({ const Value t86287[] = {Value(21.0), Value(600.0)}; call(G.F_115, undefined, t86287, uint32_t(2)); }); set(x_42143, NM(48), t86288, SITE(56099)); t86288; });
Value n4_42171 = get(({ const Value t86289 = x_42143; ({ const Value t86290[] = {TX(4969)}; invoke(t86289, NM(50), SITE(56100), t86290, uint32_t(1)); }); }), NM(51), SITE(56101)); double l_42172 = ({ double t86291 = (num(w_42145) / 2.0); (t86291 - (num(add(add(n4_42171, u_42170), Value(26.0))) / 2.0)); });
(void)({ Value t86293 = (equal(get(t_42144, NM(57), SITE(56104)), Value((-1.0))) ? TX(38) : (!truthy(get(t_42144, NM(57), SITE(56103))) ? TX(39) : get(t_42144, NM(57), SITE(56102)))); Value t86294 = ({ const Value t86292[] = {Value(17.0), Value(600.0)}; call(G.F_115, undefined, t86292, uint32_t(2)); }); f19(x_42143, t86293, Value((l_42172 + 6.0)), Value(y_42169), t86294, get(G.C_114, NM(218), SITE(56105)), TX(34)); });
(void)({ Value t86296 = add(Value((l_42172 + 22.0)), n4_42171); Value t86297 = ({ const Value t86295[] = {Value(21.0), Value(600.0)}; call(G.F_115, undefined, t86295, uint32_t(2)); }); f19(x_42143, Value(v_42168), t86296, Value(y_42169), t86297, get(G.C_114, NM(60), SITE(56106)), undefined); });
(void)({ const Value t86298[] = {x_42143, get(G.U_107, NM(97), SITE(56107)), add(Value((l_42172 + 26.0)), n4_42171), Value(y_42169), Value(12.0), get(G.C_114, NM(218), SITE(56108))}; call(G.label_134, undefined, t86298, uint32_t(6)); });
}
}
(void)({ const double t86299 = ((num(w_42145) / 2.0) - 90.0); set(B12_42147, NM(2505), Value(t86299), SITE(56109)); t86299; });
(void)({ const double t86300 = ((num(w_42145) / 2.0) + 90.0); set(B12_42147, NM(2506), Value(t86300), SITE(56110)); t86300; });
(void)({ const Value t86301 = B12_42147; ({ const Value t86302[] = {x_42143, t_42144, ({ Obj* t86303 = object(2); copyInto(t86303, L5_42167); t86303->put(NM(1817), Value((top2_42164 - 3.0))); Value{t86303}; })}; invoke(t86301, NM(499), SITE(56111), t86302, uint32_t(3)); }); });
}
}
}
}
if (!truthy(get(G.HUD_144, NM(1563), SITE(56112)))) {
(void)({ const Value t86306 = ({ const Value t86304 = get(self, NM(110), SITE(56113)); ({ const Value t86305[] = {Value(0.0), Value(n3_42155)}; invoke(t86304, NM(197), SITE(56114), t86305, uint32_t(2)); }); }); ({ const Value t86307[] = {Value(function(w6106, "", 2, {at14_42161, Value(ch2_42158), t_42144, cw_42153, x_42143, fz_42159, B12_42147, desk_42150, self}, 2))}; invoke(t86306, NM(12), SITE(56115), t86307, uint32_t(1)); }); });
}
(void)({ const double t86308 = 1.0; set(x_42143, NM(163), Value(t86308), SITE(56116)); t86308; });
(void)({ const Value t86309 = TX(2364); set(x_42143, NM(55), t86309, SITE(56117)); t86309; });
(void)({ const double t86310 = 0.0; set(x_42143, NM(56), Value(t86310), SITE(56118)); t86310; });
return undefined;
}
// live 2216
Value w6164(const Call& c) { (void)c;   const Value fuel2_42354 = c.fn->held_()[0]; const Value water5_42353 = c.fn->held_()[1]; const Value DIN3_42360 = c.fn->held_()[2]; const Value num22_42357 = c.fn->held_()[3]; const Value U2_42359 = c.fn->held_()[4]; const Value clk2_42348 = c.fn->held_()[5]; const Value clamp52_42350 = c.fn->held_()[6];  Value p_42482 = c[0]; Value S37_42483 = c[1]; Value D9_42484 = c[2]; Value v_42485 = c[3]; 
Value t_42486 = get(v_42485, NM(104), SITE(56572)); Value R3_42487 = TX(5096);
(void)({ const Value t86915 = p_42482; ({ const Value t86916[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t86917[] = {t_42486, D9_42484}; call(fuel2_42354, undefined, t86917, uint32_t(2)); }), R3_42487}; invoke(t86915, NM(2527), SITE(56573), t86916, uint32_t(7)); }); });
(void)({ const Value t86918 = p_42482; ({ const Value t86919[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t86920[] = {t_42486}; call(water5_42353, undefined, t86920, uint32_t(1)); }), R3_42487}; invoke(t86918, NM(2527), SITE(56574), t86919, uint32_t(7)); }); });
(void)({ const Value t86921 = p_42482; ({ const Value t86922[] = {get(v_42485, NM(57), SITE(56575)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t86923 = v_42485; ({ const Value t86924[] = {TX(5097), TX(5098)}; invoke(t86923, NM(205), SITE(56576), t86924, uint32_t(2)); }); }), ({ Obj* t86925 = object(2); copyInto(t86925, DIN3_42360); t86925->put(NM(2493), Value(20.0)); Value{t86925}; })}; invoke(t86921, NM(2521), SITE(56577), t86922, uint32_t(6)); }); });
(void)({ const Value t86926[] = {p_42482, get(v_42485, NM(881), SITE(56578)), Value((-90.0)), Value(28.0), Value(19.0), TX(5097), Value(44.0)}; call(num22_42357, undefined, t86926, uint32_t(7)); });
(void)({ const Value t86927 = p_42482; ({ const Value t86928[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(5099), ({ const Value t86929 = get(v_42485, NM(81), SITE(56579)); !truthy(t86929) ? t86929 : Value(!truthy(get(t_42486, NM(2273), SITE(56580)))); }), TX(5100)}; invoke(t86927, NM(225), SITE(56581), t86928, uint32_t(6)); }); });
if (truthy(get(v_42485, NM(81), SITE(56582)))) {
(void)({ const Value t86930 = p_42482; ({ const Value t86931[] = {glue({Value(Jround(num(({ const Value t86932 = U2_42359; ({ const Value t86933[] = {TX(4811), ({ const Value t86934 = get(t_42486, NM(2274), SITE(56583)); !t86934.none() ? t86934 : Value(20.0); })}; invoke(t86932, NM(274), SITE(56584), t86933, uint32_t(2)); }); })))), TX(5101)}), Value(77.0), Value(79.0), Value(9.0), TX(5097), made(SHAPE(1111), {Value(1.0), Value(100.0)})}; invoke(t86930, NM(60), SITE(56585), t86931, uint32_t(6)); }); });
}
for (Walk t86935(listed({listed({Value((-90.0)), ({ const Value t86937[] = {Value(((-126.0) + (252.0 * num(f6151(v_42485, f6147(D9_42484), clamp52_42350, U2_42359)))))}; call(clk2_42348, undefined, t86937, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t86938 = p_42482; ({ const Value t86939[] = {S37_42483, get(v_42485, NM(28), SITE(56586))}; invoke(t86938, NM(1370), SITE(56587), t86939, uint32_t(2)); }); })})})); t86935.next();) { const Value t86936 = listOf(t86935.now()); Value x_42488 = element(t86936, 0.0); Value w_42489 = element(t86936, 1.0);
{
(void)({ const Value t86940 = p_42482; ({ const Value t86941[] = {x_42488, Value((-14.0)), w_42489, TX(925), Value(57.0), Value(3.0), R3_42487, Value(0.0)}; invoke(t86940, NM(527), SITE(56588), t86941, uint32_t(8)); }); });
(void)({ const Value t86942 = p_42482; ({ const Value t86943[] = {x_42488, Value((-14.0)), Value(10.5), TX(5102)}; invoke(t86942, NM(215), SITE(56589), t86943, uint32_t(4)); }); });
(void)({ const Value t86944 = p_42482; ({ const Value t86945[] = {x_42488, Value((-14.0)), Value(10.5), Value(1.0), TX(5103)}; invoke(t86944, NM(313), SITE(56590), t86945, uint32_t(5)); }); });
}
}
return undefined;
}
// part 2467
Value f6183(double m3_42589, Value n3_42590, double hot3_42591, Value clk2_42348, Value p_42581, Value W8_42584, Value dim11_42585) { 
{ double k_42593 = 0.0;
for (; (k_42593 <= 4.0); (k_42593 = (k_42593 + 1.0))) {
{
Value w2_42594 = ({ const Value t87308[] = {Value(((m3_42589 - 34.0) + (k_42593 * 17.0)))}; call(clk2_42348, undefined, t87308, uint32_t(1)); }); double c2_42595 = std::cos(num(w2_42594)); double s2_42596 = std::sin(num(w2_42594));
(void)({ const Value t87309 = p_42581; ({ const Value t87310[] = {((k_42593 == hot3_42591) ? TX(5214) : W8_42584), Value((truthy(Jmod(k_42593, 2.0)) ? 1.0 : 1.9)), Value(((-108.0) + (c2_42595 * 37.0))), Value(((-38.0) + (s2_42596 * 37.0))), Value(((-108.0) + (c2_42595 * 31.5))), Value(((-38.0) + (s2_42596 * 31.5)))}; invoke(t87309, NM(204), SITE(56795), t87310, uint32_t(6)); }); });
}
} }
Value w_42592 = ({ const Value t87311[] = {Value(m3_42589)}; call(clk2_42348, undefined, t87311, uint32_t(1)); });
(void)({ const Value t87312 = p_42581; ({ const Value t87313[] = {n3_42590, Value(((-108.0) + (std::cos(num(w_42592)) * 17.0))), Value(((-38.0) + (std::sin(num(w_42592)) * 17.0))), Value(6.6), dim11_42585, made(SHAPE(1117), {Value(5.2), Value(20.0)})}; invoke(t87312, NM(570), SITE(56796), t87313, uint32_t(6)); }); });
return undefined;
}
// live 2657
Value w6194(const Call& c) { (void)c;   const Value clk2_42348 = c.fn->held_()[0]; const Value clamp52_42350 = c.fn->held_()[1]; const Value water5_42353 = c.fn->held_()[2]; const Value fuel2_42354 = c.fn->held_()[3]; const Value LEAN4_42363 = c.fn->held_()[4]; const Value SOFT7_42365 = c.fn->held_()[5]; const Value U2_42359 = c.fn->held_()[6];  Value p_42680 = c[0]; Value S37_42681 = c[1]; Value D9_42682 = c[2]; Value v_42683 = c[3]; 
Value t_42684 = get(v_42683, NM(104), SITE(56934)); Value R3_42685 = TX(5277);
(void)({ const Value t87564 = p_42680; ({ const Value t87565[] = {Value(120.0), Value((-17.0)), ({ const Value t87566[] = {Value(((-52.0) + (104.0 * num(({ const Value t87567[] = {({ const Value t87568[] = {t_42684}; call(water5_42353, undefined, t87568, uint32_t(1)); })}; call(clamp52_42350, undefined, t87567, uint32_t(1)); })))))}; call(clk2_42348, undefined, t87566, uint32_t(1)); }), TX(925), Value(25.0), Value(2.0), R3_42685, Value(0.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t87564, NM(527), SITE(56935), t87565, uint32_t(9)); }); });
(void)({ const Value t87569 = p_42680; ({ const Value t87570[] = {Value(120.0), Value((-17.0)), Value(4.6), TX(5264)}; invoke(t87569, NM(215), SITE(56936), t87570, uint32_t(4)); }); });
(void)({ const Value t87571 = p_42680; ({ const Value t87572[] = {Value(120.0), Value(36.0), ({ const Value t87573[] = {Value(((-52.0) + (104.0 * num(({ const Value t87574[] = {t_42684, D9_42682}; call(fuel2_42354, undefined, t87574, uint32_t(2)); })))))}; call(clk2_42348, undefined, t87573, uint32_t(1)); }), TX(925), Value(25.0), Value(2.0), R3_42685, Value(0.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t87571, NM(527), SITE(56937), t87572, uint32_t(9)); }); });
(void)({ const Value t87575 = p_42680; ({ const Value t87576[] = {Value(120.0), Value(36.0), Value(4.6), TX(5264)}; invoke(t87575, NM(215), SITE(56938), t87576, uint32_t(4)); }); });
if (truthy(get(v_42683, NM(81), SITE(56939)))) {
{
(void)({ const Value t87577 = p_42680; ({ const Value t87578[] = {Value((-125.5)), Value(75.0), Value(15.0), Value(11.0), TX(5278)}; invoke(t87577, NM(235), SITE(56940), t87578, uint32_t(5)); }); });
(void)({ const Value t87579 = get(p_42680, NM(0), SITE(56941)); invoke(t87579, NM(54), SITE(56942), nullptr, uint32_t(0)); });
(void)({ const Value t87580 = get(p_42680, NM(0), SITE(56943)); ({ const Value t87581[] = {Value((-118.0)), Value(80.5)}; invoke(t87580, NM(165), SITE(56944), t87581, uint32_t(2)); }); });
(void)({ const Value t87582 = get(p_42680, NM(0), SITE(56945)); ({ const Value t87583[] = {Value((-0.16))}; invoke(t87582, NM(531), SITE(56946), t87583, uint32_t(1)); }); });
(void)({ const Value t87584 = p_42680; ({ const Value t87585[] = {Value((-11.0)), Value((-4.6)), Value(22.0), Value(9.2), TX(5279)}; invoke(t87584, NM(235), SITE(56947), t87585, uint32_t(5)); }); });
(void)({ const Value t87586 = get(p_42680, NM(0), SITE(56948)); invoke(t87586, NM(61), SITE(56949), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t87587 = p_42680; ({ const Value t87588[] = {Value((-138.0)), Value(80.5), Value(3.4), TX(5099), ({ const Value t87589 = get(v_42683, NM(81), SITE(56950)); !truthy(t87589) ? t87589 : Value(!truthy(get(t_42684, NM(2273), SITE(56951)))); }), TX(5100)}; invoke(t87587, NM(225), SITE(56952), t87588, uint32_t(6)); }); });
(void)f6146(p_42680, get(v_42683, NM(881), SITE(56953)), Value(28.0), Value(30.0), 14.0, 3.0, TX(5026), TX(5032), SOFT7_42365);
(void)({ const Value t87590 = p_42680; ({ const Value t87591[] = {get(v_42683, NM(57), SITE(56954)), Value((-89.0)), Value(30.0), Value(16.0), ({ const Value t87592 = v_42683; ({ const Value t87593[] = {TX(5264), TX(5280)}; invoke(t87592, NM(205), SITE(56955), t87593, uint32_t(2)); }); }), ({ Obj* t87594 = object(2); copyInto(t87594, LEAN4_42363); t87594->put(NM(2493), Value(20.0)); Value{t87594}; })}; invoke(t87590, NM(2521), SITE(56956), t87591, uint32_t(6)); }); });
for (Walk t87595(listed({listed({Value(28.0), Value((-2.0)), ({ const Value t87597[] = {Value(((-126.0) + (252.0 * num(f6151(v_42683, f6147(D9_42682), clamp52_42350, U2_42359)))))}; call(clk2_42348, undefined, t87597, uint32_t(1)); })}), listed({Value((-89.0)), Value((-4.0)), ({ const Value t87598 = p_42680; ({ const Value t87599[] = {S37_42681, get(v_42683, NM(28), SITE(56957))}; invoke(t87598, NM(1370), SITE(56958), t87599, uint32_t(2)); }); })})})); t87595.next();) { const Value t87596 = listOf(t87595.now()); Value x_42686 = element(t87596, 0.0); Value y_42687 = element(t87596, 1.0); Value w_42688 = element(t87596, 2.0);
{
(void)({ const Value t87600 = p_42680; ({ const Value t87601[] = {x_42686, y_42687, w_42688, TX(5047), Value(51.0), Value(4.0), R3_42685, Value(0.0)}; invoke(t87600, NM(527), SITE(56959), t87601, uint32_t(8)); }); });
(void)({ const Value t87602 = p_42680; ({ const Value t87603[] = {x_42686, y_42687, Value(9.5), TX(1521)}; invoke(t87602, NM(215), SITE(56960), t87603, uint32_t(4)); }); });
(void)({ const Value t87604 = p_42680; ({ const Value t87605[] = {x_42686, y_42687, Value(9.5), Value(1.0), TX(5281)}; invoke(t87604, NM(313), SITE(56961), t87605, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2964
Value w6219(const Call& c) { (void)c;   const Value DIN3_42360 = c.fn->held_()[0]; const Value clk2_42348 = c.fn->held_()[1];  Value p_42853 = c[0]; Value S37_42854 = c[1]; Value D9_42855 = c[2]; 
Value W8_42856 = TX(5355); Value x_42857 = get(p_42853, NM(0), SITE(57193));
(void)({ const Value t87985 = p_42853; ({ const Value t87986[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t87987 = p_42853; ({ const Value t87988[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5234), TX(5344), TX(5356)}; invoke(t87987, NM(1044), SITE(57194), t87988, uint32_t(7)); }); }), TX(5357), Value(1.3)}; invoke(t87985, NM(250), SITE(57195), t87986, uint32_t(5)); }); });
(void)({ const Value t87989 = p_42853; ({ const Value t87990[] = {Value(38.0), Value(0.0), Value(95.6), TX(5358)}; invoke(t87989, NM(215), SITE(57196), t87990, uint32_t(4)); }); });
(void)({ const Value t87991 = p_42853; ({ const Value t87992[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t87993 = p_42853; ({ const Value t87994[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t87993, NM(1029), SITE(57197), t87994, uint32_t(3)); }); })}; invoke(t87991, NM(313), SITE(57198), t87992, uint32_t(5)); }); });
(void)({ const Value t87995 = p_42853; ({ const Value t87996[] = {Value(38.0), Value(0.0), Value(91.0), TX(5359)}; invoke(t87995, NM(215), SITE(57199), t87996, uint32_t(4)); }); });
(void)({ const Value t87997 = p_42853; ({ const Value t87998[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t87999 = p_42853; ({ const Value t88000[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(5360), TX(5361)}; invoke(t87999, NM(1044), SITE(57200), t88000, uint32_t(6)); }); })}; invoke(t87997, NM(215), SITE(57201), t87998, uint32_t(4)); }); });
(void)({ const Value t88001 = p_42853; ({ const Value t88002[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5362)}; invoke(t88001, NM(313), SITE(57202), t88002, uint32_t(5)); }); });
(void)({ const Value t88003 = p_42853; ({ const Value t88004[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5363), ({ const Value t88005 = p_42853; ({ const Value t88006[] = {S37_42854, Value(0.0)}; invoke(t88005, NM(1370), SITE(57203), t88006, uint32_t(2)); }); }), ({ const Value t88007 = p_42853; ({ const Value t88008[] = {S37_42854, get(S37_42854, NM(260), SITE(57204))}; invoke(t88007, NM(1370), SITE(57205), t88008, uint32_t(2)); }); })}; invoke(t88003, NM(313), SITE(57206), t88004, uint32_t(7)); }); });
(void)({ const Value t88009 = p_42853; ({ const Value t88010[] = {S37_42854, get(S37_42854, NM(1080), SITE(57207)), get(S37_42854, NM(260), SITE(57208)), Value(84.0), Value(7.0), TX(5364)}; invoke(t88009, NM(883), SITE(57209), t88010, uint32_t(6)); }); });
(void)({ const Value t88011 = p_42853; ({ const Value t88012[] = {S37_42854, Value(88.0), made(SHAPE(1105), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_42856, TX(5365), Value(0.0)}), TX(5366)})}; invoke(t88011, NM(2522), SITE(57210), t88012, uint32_t(3)); }); });
(void)({ const Value t88013 = p_42853; ({ const Value t88014[] = {S37_42854, Value(67.6), Value(12.6), W8_42856, made(SHAPE(1106), {({ Obj* t88015 = object(2); copyInto(t88015, DIN3_42360); t88015->put(NM(104), Value(0.15)); Value{t88015}; }), TX(5057)})}; invoke(t88013, NM(2523), SITE(57211), t88014, uint32_t(5)); }); });
(void)({ const Value t88016 = p_42853; ({ const Value t88017[] = {add(TX(5304), get(S37_42854, NM(2524), SITE(57212))), Value(38.0), Value((-41.0)), Value(6.6), TX(5367), made(SHAPE(1109), {Value(60.0)})}; invoke(t88016, NM(570), SITE(57213), t88017, uint32_t(6)); }); });
for (Walk t88018(listed({Value(4.0), Value(72.0)})); t88018.next();) { Value X_42861 = t88018.now();
(void)({ const Value t88019 = p_42853; ({ const Value t88020[] = {Value((num(X_42861) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5363)}; invoke(t88019, NM(212), SITE(57214), t88020, uint32_t(6)); }); });
}
Value c0_42858 = TX(5368); double w0_42859 = Jmax(1.5, (0.8 / num(get(p_42853, NM(117), SITE(57215)))));
(void)({ const Value t88021 = p_42853; ({ const Value t88022[] = {Value((-3.0)), Value(51.0), Value(9.0), Value(14.0), Value(1.2), TX(26), c0_42858, Value(w0_42859)}; invoke(t88021, NM(212), SITE(57216), t88022, uint32_t(8)); }); });
(void)({ const Value t88023 = p_42853; ({ const Value t88024[] = {c0_42858, Value(w0_42859), Value((-0.6)), Value(55.6), Value(3.6), Value(55.6)}; invoke(t88023, NM(204), SITE(57217), t88024, uint32_t(6)); }); });
(void)({ const Value t88025 = p_42853; ({ const Value t88026[] = {c0_42858, Value(w0_42859), Value((-5.0)), Value(65.6), Value(8.0), Value(65.6)}; invoke(t88025, NM(204), SITE(57218), t88026, uint32_t(6)); }); });
(void)({ const Value t88027 = p_42853; ({ const Value t88028[] = {c0_42858, Value(w0_42859), Value(6.0), Value(58.0), Value(9.4), Value(59.4)}; invoke(t88027, NM(204), SITE(57219), t88028, uint32_t(6)); }); });
(void)({ const Value t88029 = p_42853; ({ const Value t88030[] = {c0_42858, Value(w0_42859), Value(9.4), Value(53.6), Value(9.4), Value(62.6)}; invoke(t88029, NM(204), SITE(57220), t88030, uint32_t(6)); }); });
(void)({ const Value t88031 = p_42853; ({ const Value t88032[] = {Value(70.0), Value(63.4), Value(3.2), c0_42858}; invoke(t88031, NM(215), SITE(57221), t88032, uint32_t(4)); }); });
(void)({ const Value t88033 = p_42853; ({ const Value t88034[] = {c0_42858, Value((w0_42859 * 1.5)), Value(70.0), Value(50.4), Value(70.0), Value(63.0)}; invoke(t88033, NM(204), SITE(57222), t88034, uint32_t(6)); }); });
for (Walk t88035(listed({Value(52.0), Value(55.6), Value(59.2)})); t88035.next();) { Value Y_42862 = t88035.now();
(void)({ const Value t88036 = p_42853; ({ const Value t88037[] = {c0_42858, Value(w0_42859), Value(72.6), Y_42862, Value(76.4), Y_42862}; invoke(t88036, NM(204), SITE(57223), t88037, uint32_t(6)); }); });
}
(void)({ const Value t88038 = p_42853; ({ const Value t88039[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(5054)}; invoke(t88038, NM(215), SITE(57224), t88039, uint32_t(4)); }); });
(void)({ const Value t88040 = p_42853; ({ const Value t88041[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t88042 = p_42853; ({ const Value t88043[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t88042, NM(1029), SITE(57225), t88043, uint32_t(3)); }); })}; invoke(t88040, NM(313), SITE(57226), t88041, uint32_t(5)); }); });
(void)({ const Value t88044 = p_42853; ({ const Value t88045[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5344), TX(5133)}; invoke(t88044, NM(663), SITE(57227), t88045, uint32_t(5)); }); });

(void)({ const Value t88046 = p_42853; ({ const Value t88047[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5369), f6220(1.4, clk2_42348), f6220(2.0, clk2_42348)}; invoke(t88046, NM(313), SITE(57228), t88047, uint32_t(7)); }); });
{ double i_42864 = 0.0;
for (; (i_42864 <= 15.0); (i_42864 = (i_42864 + 1.0))) {
{
double v_42865 = ((-1.0) + (i_42864 * 0.2)); Value w_42866 = f6220(v_42865, clk2_42348); double c2_42867 = std::cos(num(w_42866)); double s2_42868 = std::sin(num(w_42866)); bool b_42869 = (Jmod(i_42864, 5.0) == 0.0);
(void)({ const Value t88049 = p_42853; ({ const Value t88050[] = {W8_42856, Value((b_42869 ? 1.9 : 0.9)), Value(((-100.0) + (c2_42867 * 31.0))), Value(((-8.0) + (s2_42868 * 31.0))), Value(((-100.0) + (c2_42867 * (b_42869 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_42868 * (b_42869 ? 25.0 : 28.0))))}; invoke(t88049, NM(204), SITE(57229), t88050, uint32_t(6)); }); });
if (b_42869) {
(void)({ const Value t88051 = p_42853; ({ const Value t88052[] = {Value(toStr(Value(std::fabs(Jround(v_42865))))), Value(((-100.0) + (c2_42867 * 18.6))), Value(((-8.0) + (s2_42868 * 18.6))), Value(7.4), W8_42856, DIN3_42360}; invoke(t88051, NM(2521), SITE(57230), t88052, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t88053 = p_42853; ({ const Value t88054[] = {TX(2938), Value((-100.0)), Value(14.0), Value(6.2), TX(5367), made(SHAPE(102), {Value(5.4)})}; invoke(t88053, NM(570), SITE(57231), t88054, uint32_t(6)); }); });
(void)({ x_42857; undefined; });
(void)({ D9_42855; undefined; });
return undefined;
}
// live 3106
Value w6231(const Call& c) { (void)c;   const Value water5_42353 = c.fn->held_()[0]; const Value fuel2_42354 = c.fn->held_()[1]; const Value clamp52_42350 = c.fn->held_()[2]; const Value LEAN4_42363 = c.fn->held_()[3]; const Value num22_42357 = c.fn->held_()[4]; const Value U2_42359 = c.fn->held_()[5];  Value p_42946 = c[0]; Value S37_42947 = c[1]; Value D9_42948 = c[2]; Value v_42949 = c[3]; 
Value t_42950 = get(v_42949, NM(104), SITE(57327)); bool hot3_42951 = ({ Value t88212 = get(v_42949, NM(28), SITE(57328)); less(t88212, get(S37_42947, NM(1080), SITE(57329)), 1); });
if (truthy(get(v_42949, NM(81), SITE(57330)))) {
{
(void)({ const Value t88217 = listed({listed({Value((-122.0)), ({ const Value t88213[] = {t_42950}; call(water5_42353, undefined, t88213, uint32_t(1)); }), Value(less(({ const Value t88214[] = {t_42950}; call(water5_42353, undefined, t88214, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t88215[] = {t_42950, D9_42948}; call(fuel2_42354, undefined, t88215, uint32_t(2)); }), Value(less(({ const Value t88216[] = {t_42950, D9_42948}; call(fuel2_42354, undefined, t88216, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t88218[] = {Value(function(w6232, "", 1, {clamp52_42350, p_42946}, 2))}; invoke(t88217, NM(12), SITE(57331), t88218, uint32_t(1)); }); });
if (hot3_42951) {
(void)({ const Value t88219 = p_42946; ({ const Value t88220[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5371)}; invoke(t88219, NM(313), SITE(57332), t88220, uint32_t(5)); }); });
}
}
}
(void)({ const Value t88221 = p_42946; ({ const Value t88222[] = {get(v_42949, NM(57), SITE(57333)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t88223 = v_42949; ({ const Value t88224[] = {(hot3_42951 ? TX(5057) : TX(259)), TX(5393)}; invoke(t88223, NM(205), SITE(57334), t88224, uint32_t(2)); }); }), ({ Obj* t88225 = object(2); copyInto(t88225, LEAN4_42363); t88225->put(NM(2493), Value(34.0)); Value{t88225}; })}; invoke(t88221, NM(2521), SITE(57335), t88222, uint32_t(6)); }); });
(void)({ const Value t88226[] = {p_42946, get(v_42949, NM(881), SITE(57336)), Value(0.0), Value(24.0), Value(21.0), TX(3927), Value(56.0)}; call(num22_42357, undefined, t88226, uint32_t(7)); });
(void)({ const Value t88227 = p_42946; ({ const Value t88228[] = {get(U2_42359, NM(97), SITE(57337)), Value(0.0), Value(40.0), Value(7.4), TX(5391)}; invoke(t88227, NM(570), SITE(57338), t88228, uint32_t(5)); }); });
{
Value w_42956 = ({ const Value t88229 = p_42946; ({ const Value t88230[] = {S37_42947, Value(({ Value t88231 = get(v_42949, NM(28), SITE(57339)); Jmin(num(t88231), num(get(S37_42947, NM(260), SITE(57340)))); }))}; invoke(t88229, NM(1370), SITE(57341), t88230, uint32_t(2)); }); }); double c2_42957 = std::cos(num(w_42956)); double s2_42958 = std::sin(num(w_42956));
(void)({ const Value t88232 = p_42946; ({ const Value t88233[] = {TX(5165), Value(4.0), Value((c2_42957 * 47.0)), Value(((-2.0) + (s2_42958 * 47.0))), Value((c2_42957 * 84.0)), Value(((-2.0) + (s2_42958 * 84.0)))}; invoke(t88232, NM(204), SITE(57342), t88233, uint32_t(6)); }); });
}
return undefined;
}
// function 3743
Value w6286(const Call& c) { (void)c;   const Value p_43349 = c.fn->held_()[0];  const Value t89232 = listOf(c[0]); Value c2_43360 = element(t89232, 0.0); Value on13_43361 = element(t89232, 1.0); Value i_43362 = c[1]; 
return ({ const Value t89233 = p_43349; ({ const Value t89234[] = {Value(((-20.0) + (num(i_43362) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_43361) ? c2_43360 : TX(5049))}; invoke(t89233, NM(212), SITE(57900), t89234, uint32_t(6)); }); });
}
// function 3911
Value w6304(const Call& c) { (void)c;   const Value p_43458 = c.fn->held_()[0];  const Value t89488 = listOf(c[0]); Value c2_43469 = element(t89488, 0.0); Value on13_43470 = element(t89488, 1.0); Value i_43471 = c[1]; 
return ({ const Value t89491 = on13_43470; !truthy(t89491) ? t89491 : ({ const Value t89489 = p_43458; ({ const Value t89490[] = {Value(((-54.0) + (num(i_43471) * 28.0))), Value(70.0), Value(22.0), Value(7.0), Value(1.4), c2_43469}; invoke(t89489, NM(212), SITE(58049), t89490, uint32_t(6)); }); }); });
}
// oilP 5214
Value w6377(const Call& c) { (void)c;     Value t_43999 = c[0]; 
return Value((num(({ const Value t90435 = get(t_43999, NM(2511), SITE(58661)); truthy(t90435) ? t90435 : Value(0.0); })) / 8.0));
}
// hole4 6460
Value f6481(Value x_44523, Value y_44524, Value r_44525, Value p_44519) { 
(void)({ const Value t92289 = p_44519; ({ const Value t92290[] = {x_44523, y_44524, add(r_44525, Value(6.0)), ({ const Value t92291 = p_44519; ({ const Value t92292[] = {Value(0.0), Value(((num(y_44524) - num(r_44525)) - 6.0)), Value(0.0), add(add(y_44524, r_44525), Value(6.0)), TX(6030), TX(6029)}; invoke(t92291, NM(1044), SITE(59822), t92292, uint32_t(6)); }); })}; invoke(t92289, NM(215), SITE(59823), t92290, uint32_t(4)); }); });
(void)({ const Value t92293 = p_44519; ({ const Value t92294[] = {x_44523, y_44524, add(r_44525, Value(1.5)), TX(6028)}; invoke(t92293, NM(215), SITE(59824), t92294, uint32_t(4)); }); });
(void)({ const Value t92295 = p_44519; ({ const Value t92296[] = {x_44523, y_44524, r_44525, TX(6031), TX(6032)}; invoke(t92295, NM(663), SITE(59825), t92296, uint32_t(5)); }); });
return undefined;
}
// n 7718
Value w6590(const Call& c) { (void)c;     Value r_45022 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t93674[] = {Value(4.0)}; call(r_45022, undefined, t93674, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// function 9857
Value w6717(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_45627 = c.fn->held_()[0];  Value K_45628 = c[0]; Value n3_45629 = c[1]; Value z_45630 = c[2]; Value i0_45631 = c[3]; Value N8_45632 = c[4]; Value x02_45633 = c[5]; Value dx_45634 = c[6]; Value SP_45635 = c[7]; Value Y_45636 = c[8]; 
if (truthy(({ const bool t94905 = equal(z_45630, Value(150.0)); !t94905 ? Value(t94905) : ({ const Value t94904 = get(({ Value t94902 = get(K_45628, NM(351), SITE(61778)); element(t94902, get(K_45628, NM(352), SITE(61779))); }), NM(17), SITE(61780)); truthy(t94904) ? t94904 : get(({ Value t94903 = get(K_45628, NM(351), SITE(61781)); element(t94903, get(K_45628, NM(354), SITE(61782))); }), NM(17), SITE(61783)); }); }))) {
(void)f159(K_45628, i0_45631, N8_45632, x02_45633, dx_45634, SP_45635, Y_45636);
}
if (truthy(({ const bool t94909 = equal(z_45630, Value(95.0)); !t94909 ? Value(t94909) : ({ const Value t94908 = get(({ Value t94906 = get(K_45628, NM(351), SITE(61784)); element(t94906, get(K_45628, NM(352), SITE(61785))); }), NM(17), SITE(61786)); truthy(t94908) ? t94908 : get(({ Value t94907 = get(K_45628, NM(351), SITE(61787)); element(t94907, get(K_45628, NM(354), SITE(61788))); }), NM(17), SITE(61789)); }); }))) {
(void)f168(K_45628, i0_45631, N8_45632, x02_45633, dx_45634, SP_45635, Y_45636);
}
Value R3_45637 = ({ const Value t94910[] = {K_45628}; call(G.river_351, undefined, t94910, uint32_t(1)); });
if (!truthy(R3_45637)) {
return undefined;
}
if (equal(z_45630, Value(53.0))) {
{
double G15_45661 = 44.0; double m3_45662 = ({ Value t94911 = get(K_45628, NM(166), SITE(61790)); (num(t94911) / num(add(Value(54.0), get(K_45628, NM(257), SITE(61791))))); });
{ Box* i_45663 = box(Value(std::floor(((num(get(K_45628, NM(64), SITE(61792))) - 110.0) / G15_45661))));
for (bool t94912 = false;; t94912 = true) { if (t94912) { i_45663 = box(i_45663->v); (i_45663->v = Value((num(i_45663->v) + 1.0)));
 } if (!({ Value t94913 = i_45663->v; less(t94913, Value(std::ceil((num(add(get(K_45628, NM(64), SITE(61793)), Value(200.0))) / G15_45661))), 2); })) break;
{
double X_45664 = (num(add(i_45663->v, Value(0.5))) * G15_45661);
if ((({ Value t94915 = ({ const Value t94914[] = {K_45628, Value((X_45664 + 27.0))}; call(G.PX0_356, undefined, t94914, uint32_t(2)); }); less(t94915, Value((num(get(get(K_45628, NM(212), SITE(61794)), NM(0), SITE(61795))) - 20.0)), 0); }) || ({ Value t94917 = ({ const Value t94916[] = {K_45628, Value((X_45664 - 27.0))}; call(G.PX0_356, undefined, t94916, uint32_t(2)); }); less(t94917, add(get(K_45628, NM(272), SITE(61796)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t94926 = ({ const bool t94923 = (less(({ const Value t94918[] = {get(get(K_45628, NM(101), SITE(61797)), NM(86), SITE(61798)), Value(X_45664)}; call(terrace4_45627, undefined, t94918, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t94919 = get(K_45628, NM(101), SITE(61799)); ({ const Value t94920[] = {Value(X_45664), Value(function(w6718, "", 1, {}, 2))}; invoke(t94919, NM(274), SITE(61800), t94920, uint32_t(2)); }); }), Value(0.9), 0)); t94923 ? Value(t94923) : ({ const Value t94921 = get(K_45628, NM(183), SITE(61801)); ({ const Value t94922[] = {Value(function(w6719, "", 1, {Value(X_45664)}, 2))}; invoke(t94921, NM(8), SITE(61802), t94922, uint32_t(1)); }); }); }); truthy(t94926) ? t94926 : Value(!truthy(({ const Value t94924 = K_45628; ({ const Value t94925[] = {Value(X_45664), Value(45.0)}; invoke(t94924, NM(277), SITE(61803), t94925, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t94930 = made(SHAPE(1039), {i_45663->v}); f172(K_45628, t94930, made(SHAPE(1191), {Value(m3_45662), Value(X_45664), Value(54.0), Value(function(w6720, "r", 1, {K_45628, Value(reinterpret_cast<uint64_t>(i_45663), 0)}, 2)), ({ const Value t94927[] = {K_45628, Value(X_45664)}; call(G.ground_357, undefined, t94927, uint32_t(2)); }), ({ const Value t94928 = K_45628; ({ const Value t94929[] = {get(K_45628, NM(204), SITE(61804)), Value(0.8)}; invoke(t94928, NM(198), SITE(61805), t94929, uint32_t(2)); }); }), Value(function(w6721, "fill", 1, {K_45628}, 2))})); });
}
} }
return undefined;
}
}
const Value t94931 = K_45628; needObject(t94931); Value c2_45638 = get(t94931, NM(110), SITE(61806)); Value L3_45639 = get(t94931, NM(154), SITE(61807)); Value world_45640 = get(t94931, NM(101), SITE(61808)); Value land_45641 = get(t94931, NM(63), SITE(61809)); Value PX_45642 = get(t94931, NM(268), SITE(61810)); Value PY_45643 = get(t94931, NM(269), SITE(61811)); Value css11_45644 = get(t94931, NM(198), SITE(61812)); Value mixc14_45645 = get(t94931, NM(199), SITE(61813)); Value tone3_45646 = get(t94931, NM(256), SITE(61814)); Value box10_45647 = get(t94931, NM(212), SITE(61815)); Value right_45648 = get(t94931, NM(272), SITE(61816)); Value f3_45649 = get(t94931, NM(166), SITE(61817)); Value dz_45650 = get(t94931, NM(257), SITE(61818)); double doy_45651 = Jmod(num(({ Value t94932 = get(world_45640, NM(327), SITE(61819)); add(t94932, Value((num(get(get(K_45628, NM(103), SITE(61820)), NM(104), SITE(61821))) / 24.0))); })), 365.0);
if (((equal(z_45630, Value(900.0)) || equal(z_45630, Value(1800.0))) || equal(z_45630, Value(480.0)))) {
{
double z2_45669 = (equal(z_45630, Value(1800.0)) ? 900.0 : (equal(z_45630, Value(900.0)) ? 480.0 : 260.0)); double W8_45670 = (equal(z_45630, Value(1800.0)) ? 300.0 : (equal(z_45630, Value(900.0)) ? 150.0 : 90.0)); double a2_45671 = (std::floor(((num(i0_45631) * num(dx_45634)) / W8_45670)) - 1.0); double b_45672 = (std::ceil(((num(add(i0_45631, N8_45632)) * num(dx_45634)) / W8_45670)) + 1.0); double dx2_45674 = ((num(get(K_45628, NM(1448), SITE(61822))) * z2_45669) / num(f3_45649)); Value vine2_45676 = ({ const Value t94933[] = {Value(doy_45651)}; call(G.VINES_355, undefined, t94933, uint32_t(1)); }); double wide4_45677 = (((equal(z_45630, Value(480.0)) && !truthy(get(({ Value t94934 = get(K_45628, NM(351), SITE(61823)); element(t94934, get(K_45628, NM(352), SITE(61824))); }), NM(2561), SITE(61825)))) && !truthy(get(({ Value t94935 = get(K_45628, NM(351), SITE(61826)); element(t94935, get(K_45628, NM(354), SITE(61827))); }), NM(2561), SITE(61828)))) ? 0.4 : 0.9);
{ Box* i_45682 = box(Value(a2_45671));
for (bool t94936 = false;; t94936 = true) { if (t94936) { i_45682 = box(i_45682->v); (i_45682->v = Value((num(i_45682->v) + 1.0)));
 } if (!less(i_45682->v, Value(b_45672), 2)) break;
{
double X_45683 = (num(i_45682->v) * W8_45670);
if ((less(f6724(0.0, world_45640, i_45682, n3_45629), Value(wide4_45677), 1) || !truthy(({ const Value t94937 = world_45640; ({ const Value t94938[] = {Value((X_45683 + (W8_45670 / 2.0))), Value(function(w6725, "", 1, {}, 2))}; invoke(t94937, NM(274), SITE(61829), t94938, uint32_t(2)); }); })))) {
continue;
}
double xb_45685 = (X_45683 + (W8_45670 * (0.82 + (0.18 * num(f6724(1.0, world_45640, i_45682, n3_45629)))))); double top3_45686 = (equal(z_45630, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f6724(2.0, world_45640, i_45682, n3_45629))))); double low9_45687 = (equal(z_45630, Value(480.0)) ? 0.6 : 0.97); Value L1_45688 = ({ const Value t94939[] = {Value(X_45683), z_45630}; call(PX_45642, undefined, t94939, uint32_t(2)); }); Value R1_45689 = ({ const Value t94940[] = {Value(xb_45685), z_45630}; call(PX_45642, undefined, t94940, uint32_t(2)); }); Value l2_45690 = ({ const Value t94941[] = {Value(X_45683), Value(z2_45669)}; call(PX_45642, undefined, t94941, uint32_t(2)); }); Value r22_45691 = ({ const Value t94942[] = {Value(xb_45685), Value(z2_45669)}; call(PX_45642, undefined, t94942, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_45689), num(r22_45691))), get(box10_45647, NM(0), SITE(61830)), 0) || less(Value(Jmin(num(L1_45688), num(l2_45690))), right_45648, 1))) {
continue;
}
Value ya_45692 = f6722(X_45683, dx_45634, i0_45631, N8_45632, Y_45636); Value yb_45693 = f6722(xb_45685, dx_45634, i0_45631, N8_45632, Y_45636); Value yc_45694 = f6723(X_45683, PY_45643, land_45641, n3_45629, f3_45649, dx2_45674, z2_45669); Value yd_45695 = f6723(xb_45685, PY_45643, land_45641, n3_45629, f3_45649, dx2_45674, z2_45669);
if ((less(yc_45694, add(ya_45692, Value(5.0)), 0) || less(yd_45695, add(yb_45693, Value(5.0)), 0))) {
continue;
}
Value q2_45696 = ({ const Value t94943 = K_45628; ({ const Value t94944[] = {({ const Value t94945 = L3_45639; ({ const Value t94946[] = {({ const Value t94947[] = {Value(double(i32((num(f6724(3.0, world_45640, i_45682, n3_45629)) * 3.0)) | i32(0.0)))}; call(vine2_45676, undefined, t94947, uint32_t(1)); })}; invoke(t94945, NM(237), SITE(61831), t94946, uint32_t(1)); }); })}; invoke(t94943, NM(253), SITE(61832), t94944, uint32_t(1)); }); }); Value col_45697 = ({ const Value t94948[] = {z_45630, q2_45696}; call(tone3_45646, undefined, t94948, uint32_t(2)); });
(void)({ const Value t94949 = c2_45638; invoke(t94949, NM(141), SITE(61833), nullptr, uint32_t(0)); });
for (Walk t94950(listed({listed({Value(0.0), Value(top3_45686)}), listed({Value(0.5), Value((top3_45686 - 0.05))}), listed({Value(1.0), Value((top3_45686 + 0.05))}), listed({Value(1.0), Value(low9_45687)}), listed({Value(0.0), Value(low9_45687)})})); t94950.next();) { const Value t94951 = listOf(t94950.now()); Value u_45705 = element(t94951, 0.0); Value v_45706 = element(t94951, 1.0);
(void)({ const Value t94952 = c2_45638; ({ Arr* t94953 = array(1); spread(t94953, f6726(u_45705, v_45706, L1_45688, R1_45689, l2_45690, r22_45691, ya_45692, yb_45693, yc_45694, yd_45695)); const Value t94953r = invoke(t94952, NM(147), SITE(61834), t94953->a, uint32_t(t94953->n)); keep(t94953); t94953r; }); });
}
(void)({ const Value t94954 = c2_45638; invoke(t94954, NM(146), SITE(61835), nullptr, uint32_t(0)); });
(void)({ const Value t94956 = ({ const Value t94955[] = {col_45697, Value(0.95)}; call(css11_45644, undefined, t94955, uint32_t(2)); }); set(c2_45638, NM(49), t94956, SITE(61836)); t94956; });
(void)({ const Value t94957[] = {Value(function(w6727, "", 0, {c2_45638}, 2))}; call(G.plain_322, undefined, t94957, uint32_t(1)); });
double w_45699 = std::fabs((num(R1_45689) - num(L1_45688))); Value k_45700 = ({ const Value t94958[] = {Value(Jround((w_45699 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp_25, undefined, t94958, uint32_t(3)); });
(void)({ const Value t94959 = c2_45638; invoke(t94959, NM(141), SITE(61837), nullptr, uint32_t(0)); });
{ double e_45707 = 1.0;
for (; less(Value(e_45707), k_45700, 0); (e_45707 = (e_45707 + 1.0))) {
{
double u_45708 = (e_45707 / num(k_45700));
(void)({ const Value t94961 = c2_45638; ({ Arr* t94962 = array(1); spread(t94962, f6726(Value(u_45708), Value(top3_45686), L1_45688, R1_45689, l2_45690, r22_45691, ya_45692, yb_45693, yc_45694, yd_45695)); const Value t94962r = invoke(t94961, NM(148), SITE(61838), t94962->a, uint32_t(t94962->n)); keep(t94962); t94962r; }); });
(void)({ const Value t94963 = c2_45638; ({ Arr* t94964 = array(1); spread(t94964, f6726(Value((u_45708 + (0.04 * (num(f6724(4.0, world_45640, i_45682, n3_45629)) - 0.5)))), Value(low9_45687), L1_45688, R1_45689, l2_45690, r22_45691, ya_45692, yb_45693, yc_45694, yd_45695)); const Value t94964r = invoke(t94963, NM(147), SITE(61839), t94964->a, uint32_t(t94964->n)); keep(t94964); t94964r; }); });
}
} }
(void)({ const Value t94967 = ({ const Value t94965[] = {({ const Value t94966[] = {col_45697, get(L3_45639, NM(63), SITE(61840)), Value(0.55)}; call(mixc14_45645, undefined, t94966, uint32_t(3)); }), Value(0.55)}; call(css11_45644, undefined, t94965, uint32_t(2)); }); set(c2_45638, NM(140), t94967, SITE(61841)); t94967; });
(void)({ const double t94968 = 0.8; set(c2_45638, NM(144), Value(t94968), SITE(61842)); t94968; });
(void)({ const Value t94969 = c2_45638; invoke(t94969, NM(145), SITE(61843), nullptr, uint32_t(0)); });
if ((equal(z_45630, Value(900.0)) && less(f6724(5.0, world_45640, i_45682, n3_45629), Value(0.75), 0))) {
{
(void)({ const Value t94970 = c2_45638; invoke(t94970, NM(141), SITE(61844), nullptr, uint32_t(0)); });
for (Walk t94971(listed({Value(0.42), Value(0.7)})); t94971.next();) { Value v_45709 = t94971.now();
{
(void)({ const Value t94972 = c2_45638; ({ Arr* t94973 = array(1); spread(t94973, f6726(Value(0.0), v_45709, L1_45688, R1_45689, l2_45690, r22_45691, ya_45692, yb_45693, yc_45694, yd_45695)); const Value t94973r = invoke(t94972, NM(148), SITE(61845), t94973->a, uint32_t(t94973->n)); keep(t94973); t94973r; }); });
(void)({ const Value t94974 = c2_45638; ({ Arr* t94975 = array(1); spread(t94975, f6726(Value(0.5), add(v_45709, Value((0.03 * num(f6724(6.0, world_45640, i_45682, n3_45629))))), L1_45688, R1_45689, l2_45690, r22_45691, ya_45692, yb_45693, yc_45694, yd_45695)); const Value t94975r = invoke(t94974, NM(147), SITE(61846), t94975->a, uint32_t(t94975->n)); keep(t94975); t94975r; }); });
(void)({ const Value t94976 = c2_45638; ({ Arr* t94977 = array(1); spread(t94977, f6726(Value(1.0), v_45709, L1_45688, R1_45689, l2_45690, r22_45691, ya_45692, yb_45693, yc_45694, yd_45695)); const Value t94977r = invoke(t94976, NM(147), SITE(61847), t94977->a, uint32_t(t94977->n)); keep(t94977); t94977r; }); });
}
}
(void)({ const Value t94982 = ({ const Value t94978[] = {({ const Value t94979[] = {z_45630, ({ const Value t94980 = L3_45639; ({ const Value t94981[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t94980, NM(237), SITE(61848), t94981, uint32_t(1)); }); })}; call(tone3_45646, undefined, t94979, uint32_t(2)); }), Value(0.8)}; call(css11_45644, undefined, t94978, uint32_t(2)); }); set(c2_45638, NM(140), t94982, SITE(61849)); t94982; });
(void)({ const double t94983 = 1.0; set(c2_45638, NM(144), Value(t94983), SITE(61850)); t94983; });
(void)({ const Value t94984 = c2_45638; invoke(t94984, NM(145), SITE(61851), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_45630, Value(260.0))) {
return undefined;
}
Value top2_45652 = Value(array()); double step4_45653 = 8.0;
bool any2_45654 = false;
{ double i_45710 = std::floor((num(({ Value t94989 = get(K_45628, NM(64), SITE(61852)); add(t94989, Value((({ double t94988 = ({ double t94987 = (num(get(box10_45647, NM(0), SITE(61853))) - 20.0); (t94987 - num(({ const Value t94986[] = {get(K_45628, NM(64), SITE(61854)), Value(300.0)}; call(PX_45642, undefined, t94986, uint32_t(2)); }))); }); (t94988 * num(add(Value(300.0), dz_45650))); }) / num(f3_45649)))); })) / step4_45653)); Value x_45711 = Value((-9000000000.0));
for (; ({ Value t94990 = x_45711; less(t94990, add(right_45648, Value(20.0)), 2); }); (i_45710 = (i_45710 + 1.0))) {
{
(void)(x_45711 = ({ const Value t94991[] = {Value((i_45710 * step4_45653)), Value(300.0)}; call(PX_45642, undefined, t94991, uint32_t(2)); }));
Value zf_45712 = Value(300.0);
{ double e_45715 = 0.0;
for (; (e_45715 < 2.0); (e_45715 = (e_45715 + 1.0))) {
{
Value X2_45716 = ({ Value t94996 = get(K_45628, NM(64), SITE(61855)); add(t94996, Value((({ double t94995 = ({ Value t94994 = x_45711; (num(t94994) - num(({ const Value t94993[] = {get(K_45628, NM(64), SITE(61856)), Value(30.0)}; call(PX_45642, undefined, t94993, uint32_t(2)); }))); }); (t94995 * num(add(zf_45712, dz_45650))); }) / num(f3_45649)))); });
(void)(zf_45712 = ({ const Value t94997[] = {world_45640, X2_45716}; call(G.far2_359, undefined, t94997, uint32_t(2)); }));
}
} }
Value X_45713 = ({ Value t95001 = get(K_45628, NM(64), SITE(61857)); add(t95001, Value((({ double t95000 = ({ Value t94999 = x_45711; (num(t94999) - num(({ const Value t94998[] = {get(K_45628, NM(64), SITE(61858)), Value(30.0)}; call(PX_45642, undefined, t94998, uint32_t(2)); }))); }); (t95000 * num(add(zf_45712, dz_45650))); }) / num(f3_45649)))); }); Value y_45714 = ({ const Value t95002[] = {get(R3_45637, NM(401), SITE(61859)), zf_45712}; call(PY_45643, undefined, t95002, uint32_t(2)); });
if (less(zf_45712, Value(84.0), 1)) {
(void)(any2_45654 = true);
}
(void)({ const Value t95003 = top2_45652; ({ const Value t95004[] = {listed({x_45711, y_45714, X_45713})}; invoke(t95003, NM(5), SITE(61860), t95004, uint32_t(1)); }); });
}
} }
if (!any2_45654) {
return undefined;
}
Value y12_45655 = ({ const Value t95005[] = {get(R3_45637, NM(401), SITE(61861)), Value(78.0)}; call(PY_45643, undefined, t95005, uint32_t(2)); }); double y02_45656 = num(({ const Value t95006 = global(NM(39), SITE(61862)); ({ Arr* t95007 = array(1); spread(t95007, ({ const Value t95008 = top2_45652; ({ const Value t95009[] = {Value(function(w6728, "", 1, {}, 2))}; invoke(t95008, NM(41), SITE(61863), t95009, uint32_t(1)); }); })); const Value t95007r = invoke(t95006, NM(259), SITE(61864), t95007->a, uint32_t(t95007->n)); keep(t95007); t95007r; }); })); Value g_45657 = ({ const Value t95010 = c2_45638; ({ const Value t95011[] = {Value(0.0), Value(y02_45656), Value(0.0), Value(Jmax(num(y12_45655), (y02_45656 + 4.0)))}; invoke(t95010, NM(233), SITE(61865), t95011, uint32_t(4)); }); }); Value slope2_45658 = ({ const Value t95012[] = {({ const Value t95013[] = {Value(500.0)}; call(tone3_45646, undefined, t95013, uint32_t(1)); }), get(L3_45639, NM(63), SITE(61866)), Value(0.35)}; call(mixc14_45645, undefined, t95012, uint32_t(3)); }); Value sky2_45659 = ({ const Value t95014[] = {get(L3_45639, NM(38), SITE(61867)), get(L3_45639, NM(246), SITE(61868)), Value(0.55)}; call(mixc14_45645, undefined, t95014, uint32_t(3)); }); Value deep4_45660 = ({ const Value t95015[] = {sky2_45659, ({ const Value t95016 = L3_45639; ({ const Value t95017[] = {listed({Value(72.0), Value(96.0), Value(88.0)})}; invoke(t95016, NM(237), SITE(61869), t95017, uint32_t(1)); }); }), Value(0.45)}; call(mixc14_45645, undefined, t95015, uint32_t(3)); });
(void)({ const Value t95018 = g_45657; ({ const Value t95019[] = {Value(0.0), ({ const Value t95020[] = {({ const Value t95021[] = {slope2_45658, deep4_45660, Value(0.25)}; call(mixc14_45645, undefined, t95021, uint32_t(3)); })}; call(css11_45644, undefined, t95020, uint32_t(1)); })}; invoke(t95018, NM(234), SITE(61870), t95019, uint32_t(2)); }); });
(void)({ const Value t95022 = g_45657; ({ const Value t95023[] = {Value(0.3), ({ const Value t95024[] = {({ const Value t95025[] = {slope2_45658, deep4_45660, Value(0.72)}; call(mixc14_45645, undefined, t95025, uint32_t(3)); })}; call(css11_45644, undefined, t95024, uint32_t(1)); })}; invoke(t95022, NM(234), SITE(61871), t95023, uint32_t(2)); }); });
(void)({ const Value t95026 = g_45657; ({ const Value t95027[] = {Value(0.75), ({ const Value t95028[] = {deep4_45660}; call(css11_45644, undefined, t95028, uint32_t(1)); })}; invoke(t95026, NM(234), SITE(61872), t95027, uint32_t(2)); }); });
(void)({ const Value t95029 = g_45657; ({ const Value t95030[] = {Value(1.0), ({ const Value t95031[] = {({ const Value t95032[] = {deep4_45660, get(L3_45639, NM(63), SITE(61873)), Value(0.3)}; call(mixc14_45645, undefined, t95032, uint32_t(3)); })}; call(css11_45644, undefined, t95031, uint32_t(1)); })}; invoke(t95029, NM(234), SITE(61874), t95030, uint32_t(2)); }); });
(void)({ const Value t95033 = c2_45638; invoke(t95033, NM(141), SITE(61875), nullptr, uint32_t(0)); });
(void)({ const Value t95034 = c2_45638; ({ const Value t95035[] = {element(element(top2_45652, 0.0), 0.0), y12_45655}; invoke(t95034, NM(148), SITE(61876), t95035, uint32_t(2)); }); });
for (Walk t95036(top2_45652); t95036.next();) { const Value t95037 = listOf(t95036.now()); Value x_45718 = element(t95037, 0.0); Value y_45719 = element(t95037, 1.0);
(void)({ const Value t95038 = c2_45638; ({ const Value t95039[] = {x_45718, y_45719}; invoke(t95038, NM(147), SITE(61877), t95039, uint32_t(2)); }); });
}
(void)({ const Value t95040 = c2_45638; ({ const Value t95041[] = {element(({ const Value t95042 = top2_45652; ({ const Value t95043[] = {Value((-1.0))}; invoke(t95042, NM(6), SITE(61878), t95043, uint32_t(1)); }); }), 0.0), y12_45655}; invoke(t95040, NM(147), SITE(61879), t95041, uint32_t(2)); }); });
(void)({ const Value t95044 = c2_45638; invoke(t95044, NM(146), SITE(61880), nullptr, uint32_t(0)); });
(void)({ const Value t95045 = g_45657; set(c2_45638, NM(49), t95045, SITE(61881)); t95045; });
(void)({ const Value t95046 = c2_45638; invoke(t95046, NM(143), SITE(61882), nullptr, uint32_t(0)); });
(void)f144(K_45628, MISSING);
(void)({ const Value t95047 = c2_45638; invoke(t95047, NM(141), SITE(61883), nullptr, uint32_t(0)); });
(void)({ const Value t95048 = top2_45652; ({ const Value t95049[] = {Value(function(w6729, "", 2, {c2_45638}, 2))}; invoke(t95048, NM(12), SITE(61884), t95049, uint32_t(1)); }); });
(void)({ const Value t95052 = ({ const Value t95050[] = {({ const Value t95051[] = {get(K_45628, NM(204), SITE(61885)), slope2_45658, Value(0.3)}; call(mixc14_45645, undefined, t95051, uint32_t(3)); }), Value(0.6)}; call(css11_45644, undefined, t95050, uint32_t(2)); }); set(c2_45638, NM(140), t95052, SITE(61886)); t95052; });
(void)({ const double t95053 = 0.9; set(c2_45638, NM(144), Value(t95053), SITE(61887)); t95053; });
(void)({ const Value t95054 = c2_45638; invoke(t95054, NM(145), SITE(61888), nullptr, uint32_t(0)); });
(void)({ const Value t95055 = c2_45638; invoke(t95055, NM(54), SITE(61889), nullptr, uint32_t(0)); });
(void)({ const Value t95056 = c2_45638; invoke(t95056, NM(141), SITE(61890), nullptr, uint32_t(0)); });
(void)({ const Value t95057 = c2_45638; ({ const Value t95058[] = {element(element(top2_45652, 0.0), 0.0), y12_45655}; invoke(t95057, NM(148), SITE(61891), t95058, uint32_t(2)); }); });
for (Walk t95059(top2_45652); t95059.next();) { const Value t95060 = listOf(t95059.now()); Value x_45723 = element(t95060, 0.0); Value y_45724 = element(t95060, 1.0);
(void)({ const Value t95061 = c2_45638; ({ const Value t95062[] = {x_45723, y_45724}; invoke(t95061, NM(147), SITE(61892), t95062, uint32_t(2)); }); });
}
(void)({ const Value t95063 = c2_45638; ({ const Value t95064[] = {element(({ const Value t95065 = top2_45652; ({ const Value t95066[] = {Value((-1.0))}; invoke(t95065, NM(6), SITE(61893), t95066, uint32_t(1)); }); }), 0.0), y12_45655}; invoke(t95063, NM(147), SITE(61894), t95064, uint32_t(2)); }); });
(void)({ const Value t95067 = c2_45638; invoke(t95067, NM(262), SITE(61895), nullptr, uint32_t(0)); });
(void)({ const Value t95068[] = {K_45628, made(SHAPE(434), {get(R3_45637, NM(401), SITE(61896)), Value(80.0), Value(Jmax(120.0, num(({ const Value t95069 = global(NM(39), SITE(61897)); ({ Arr* t95070 = array(1); spread(t95070, ({ const Value t95071 = top2_45652; ({ const Value t95072[] = {Value(function(w6730, "", 1, {world_45640}, 2))}; invoke(t95071, NM(41), SITE(61898), t95072, uint32_t(1)); }); })); const Value t95070r = invoke(t95069, NM(260), SITE(61899), t95070->a, uint32_t(t95070->n)); keep(t95070); t95070r; }); })))), Value(91.0), listed({Value(72.0), Value(96.0), Value(88.0)})})}; call(G.waves_5617, undefined, t95068, uint32_t(2)); });
(void)({ const Value t95073 = c2_45638; invoke(t95073, NM(61), SITE(61900), nullptr, uint32_t(0)); });
return undefined;
}
// age2 10416
Value f6764(Value k2_45908, Value used_45895) { 
return ({ const Value t95597 = used_45895; ({ const Value t95598[] = {k2_45908}; invoke(t95597, NM(1013), SITE(62180), t95598, uint32_t(1)); }); });
}
// r 10740
Value w6801(const Call& c) { Globals& G = *now_; (void)c;   const Value i_46056 = c.fn->held_()[0]; const Value e_46058 = c.fn->held_()[1];  Value q2_46060 = c[0]; 
return ({ const Value t95960[] = {get(i_46056, NM(86), SITE(62433)), e_46058, q2_46060}; call(G.hash_29, undefined, t95960, uint32_t(3)); });
}
// alpvillage 11391
Value w6834(const Call& c) { (void)c;     Value K_46314 = c[0]; Value i_46315 = c[1]; Value T4_46316 = c[2]; 
const Value t96583 = T4_46316; needObject(t96583); Value m3_46317 = get(t96583, NM(200), SITE(62822)); Value r_46318 = get(t96583, NM(108), SITE(62823)); Value g_46319 = ({ const Value t96584 = K_46314; ({ const Value t96585[] = {Value(0.55), m3_46317}; invoke(t96584, NM(356), SITE(62824), t96585, uint32_t(2)); }); }); double mm_46320 = (num(m3_46317) * num(g_46319)); double n3_46321 = (8.0 + double(i32((num(({ const Value t96586[] = {Value(1.0)}; call(r_46318, undefined, t96586, uint32_t(1)); })) * 7.0)) | i32(0.0))); Value l_46323 = Value(array());
{ double j_46325 = 0.0;
for (; (j_46325 < n3_46321); (j_46325 = (j_46325 + 1.0))) {
{
double a2_46326 = ({ double t96589 = ((j_46325 - (n3_46321 / 2.0)) * 12.5); (t96589 + (num(({ const Value t96588[] = {Value(2.0), Value(j_46325)}; call(r_46318, undefined, t96588, uint32_t(2)); })) * 7.0)); });
if ((std::fabs((a2_46326 - 2.0)) < 10.0)) {
continue;
}
(void)({ const Value t96590 = l_46323; ({ const Value t96591[] = {listed({Value(a2_46326), Value(((num(({ const Value t96592[] = {Value(3.0), Value(j_46325)}; call(r_46318, undefined, t96592, uint32_t(2)); })) * 8.0) - 1.0)), Value(j_46325)})}; invoke(t96590, NM(5), SITE(62825), t96591, uint32_t(1)); }); });
}
} }
(void)({ const Value t96593 = l_46323; ({ const Value t96594[] = {Value(function(w6836, "", 2, {}, 2))}; invoke(t96593, NM(21), SITE(62826), t96594, uint32_t(1)); }); });
(void)({ double t96595 = (num(get(T4_46316, NM(90), SITE(62827))) - (4.0 * mm_46320)); double t96596 = (f6835(0.0, T4_46316) - (3.0 * mm_46320)); f203(K_46314, Value(t96595), Value(t96596), Value((mm_46320 * 1.12)), made(SHAPE(1207), {get(i_46315, NM(86), SITE(62828)), get(T4_46316, NM(206), SITE(62829)), get(T4_46316, NM(204), SITE(62830))})); });
for (Walk t96597(l_46323); t96597.next();) { const Value t96598 = listOf(t96597.now()); Value a2_46329 = element(t96598, 0.0); Value up6_46330 = element(t96598, 1.0); Value j_46331 = element(t96598, 2.0);
(void)({ Value t96604 = ({ Value t96599 = get(T4_46316, NM(90), SITE(62831)); add(t96599, Value((num(a2_46329) * mm_46320))); }); double t96605 = (({ Value t96600 = get(T4_46316, NM(33), SITE(62832)); (num(t96600) - (num(up6_46330) * mm_46320)); }) + 1.5); double t96606 = (mm_46320 * (0.92 + (0.16 * num(({ const Value t96601[] = {Value(5.0), j_46331}; call(r_46318, undefined, t96601, uint32_t(2)); }))))); f197(K_46314, t96604, Value(t96605), Value(t96606), made(SHAPE(1208), {Value((8.0 + (6.0 * num(({ const Value t96602[] = {Value(4.0), j_46331}; call(r_46318, undefined, t96602, uint32_t(2)); }))))), Value((1.0 + double(i32((num(({ const Value t96603[] = {Value(6.0), j_46331}; call(r_46318, undefined, t96603, uint32_t(2)); })) * 1.6)) | i32(0.0)))), add(Value((num(get(i_46315, NM(86), SITE(62833))) * 7.0)), j_46331), get(T4_46316, NM(206), SITE(62834)), get(T4_46316, NM(204), SITE(62835))})); });
}
return undefined;
}
// bees 12216
Value w6900(const Call& c) { (void)c;     Value K_46745 = c[0]; Value q2_46746 = c[1]; Value T4_46747 = c[2]; 
const Value t97793 = K_46745; needObject(t97793); Value c2_46748 = get(t97793, NM(110), SITE(63725)); const Value t97794 = T4_46747; needObject(t97794); Value x_46749 = get(t97794, NM(0), SITE(63726)); Value y_46750 = get(t97794, NM(33), SITE(63727)); Value m3_46751 = get(t97794, NM(200), SITE(63728));
(void)({ const Value t97795 = T4_46747; ({ const Value t97796[] = {x_46749, y_46750, Value(2.0)}; invoke(t97795, NM(289), SITE(63729), t97796, uint32_t(3)); }); });
(void)({ const Value t97799 = ({ const Value t97797 = T4_46747; ({ const Value t97798[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t97797, NM(143), SITE(63730), t97798, uint32_t(1)); }); }); set(c2_46748, NM(49), t97799, SITE(63731)); t97799; });
(void)({ const Value t97800 = c2_46748; ({ const Value t97801[] = {Value((num(x_46749) - (2.0 * num(m3_46751)))), Value((num(y_46750) - (1.62 * num(m3_46751)))), Value((3.9 * num(m3_46751))), Value((1.3 * num(m3_46751)))}; invoke(t97800, NM(243), SITE(63732), t97801, uint32_t(4)); }); });
for (Walk t97802(listed({Value((-1.95)), Value((-0.1)), Value(1.75)})); t97802.next();) { Value a2_46752 = t97802.now();
(void)({ const Value t97803 = c2_46748; ({ const Value t97804[] = {add(x_46749, Value((num(a2_46752) * num(m3_46751)))), Value((num(y_46750) - (0.4 * num(m3_46751)))), Value((0.13 * num(m3_46751))), Value((0.4 * num(m3_46751)))}; invoke(t97803, NM(243), SITE(63733), t97804, uint32_t(4)); }); });
}
{ double b_46753 = 0.0;
for (; (b_46753 < 2.0); (b_46753 = (b_46753 + 1.0))) {
{ double e_46754 = 0.0;
for (; (e_46754 < 6.0); (e_46754 = (e_46754 + 1.0))) {
{
(void)({ const Value t97815 = ({ const Value t97807 = T4_46747; ({ const Value t97808[] = {({ Value t97814 = listed({listed({Value(196.0), Value(164.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(166.0), Value(74.0), Value(56.0)}), listed({Value(114.0), Value(133.0), Value(90.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t97814, ({ double t97813 = Jmod(num(({ double t97810 = ({ double t97809 = (e_46754 * 3.0); (t97809 + (b_46753 * 2.0)); }); add(Value(t97810), get(q2_46746, NM(92), SITE(63734))); })), 5.0); (t97813 + ((Jmod(num(({ double t97812 = ({ double t97811 = (e_46754 * 3.0); (t97811 + (b_46753 * 2.0)); }); add(Value(t97812), get(q2_46746, NM(92), SITE(63735))); })), 5.0) < 0.0) ? 5.0 : 0.0)); })); })}; invoke(t97807, NM(143), SITE(63736), t97808, uint32_t(1)); }); }); set(c2_46748, NM(49), t97815, SITE(63737)); t97815; });
(void)({ const Value t97816 = get(T4_46747, NM(205), SITE(63738)); set(c2_46748, NM(140), t97816, SITE(63739)); t97816; });
(void)({ const double t97817 = 0.7; set(c2_46748, NM(144), Value(t97817), SITE(63740)); t97817; });
(void)({ const Value t97818 = c2_46748; invoke(t97818, NM(141), SITE(63741), nullptr, uint32_t(0)); });
(void)({ const Value t97819 = c2_46748; ({ const Value t97820[] = {add(x_46749, Value((((e_46754 - 3.0) * 0.62) * num(m3_46751)))), Value((num(y_46750) - ((0.95 + (b_46753 * 0.62)) * num(m3_46751)))), Value((0.58 * num(m3_46751))), Value((0.56 * num(m3_46751)))}; invoke(t97819, NM(235), SITE(63742), t97820, uint32_t(4)); }); });
(void)({ const Value t97821 = c2_46748; invoke(t97821, NM(143), SITE(63743), nullptr, uint32_t(0)); });
(void)({ const Value t97822 = c2_46748; invoke(t97822, NM(145), SITE(63744), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t97825 = ({ const Value t97823 = T4_46747; ({ const Value t97824[] = {listed({Value(96.0), Value(78.0), Value(64.0)})}; invoke(t97823, NM(143), SITE(63745), t97824, uint32_t(1)); }); }); set(c2_46748, NM(49), t97825, SITE(63746)); t97825; });
(void)({ const Value t97826 = c2_46748; invoke(t97826, NM(141), SITE(63747), nullptr, uint32_t(0)); });
(void)({ const Value t97827 = c2_46748; ({ const Value t97828[] = {Value((num(x_46749) - (2.25 * num(m3_46751)))), Value((num(y_46750) - (1.56 * num(m3_46751))))}; invoke(t97827, NM(148), SITE(63748), t97828, uint32_t(2)); }); });
(void)({ const Value t97829 = c2_46748; ({ const Value t97830[] = {add(x_46749, Value((2.15 * num(m3_46751)))), Value((num(y_46750) - (1.56 * num(m3_46751))))}; invoke(t97829, NM(147), SITE(63749), t97830, uint32_t(2)); }); });
(void)({ const Value t97831 = c2_46748; ({ const Value t97832[] = {add(x_46749, Value((1.95 * num(m3_46751)))), Value((num(y_46750) - (1.86 * num(m3_46751))))}; invoke(t97831, NM(147), SITE(63750), t97832, uint32_t(2)); }); });
(void)({ const Value t97833 = c2_46748; ({ const Value t97834[] = {Value((num(x_46749) - (2.05 * num(m3_46751)))), Value((num(y_46750) - (1.86 * num(m3_46751))))}; invoke(t97833, NM(147), SITE(63751), t97834, uint32_t(2)); }); });
(void)({ const Value t97835 = c2_46748; invoke(t97835, NM(146), SITE(63752), nullptr, uint32_t(0)); });
(void)({ const Value t97836 = c2_46748; invoke(t97836, NM(143), SITE(63753), nullptr, uint32_t(0)); });
(void)({ const Value t97837 = c2_46748; invoke(t97837, NM(145), SITE(63754), nullptr, uint32_t(0)); });
(void)({ const Value t97838 = K_46745; ({ const Value t97839[] = {add(get(q2_46746, NM(64), SITE(63755)), Value(2.9)), get(q2_46746, NM(88), SITE(63756)), made(SHAPE(1214), {TX(6283), TX(6283), Value(2.0), TX(6283), TX(616), Value((-1.0))})}; invoke(t97838, NM(107), SITE(63757), t97839, uint32_t(3)); }); });
return undefined;
}
// wake2 13111
Value w6942(const Call& c) { Globals& G = *now_; (void)c;     Value K_47082 = c[0]; Value P14_47083 = c[1]; Value a2_47084 = c[2]; Value len_47085 = c[3]; Value t98990 = c[4]; if (t98990.undef()) t98990 = Value(0.9); Value w_47086 = t98990; 
(void)({ const Value t98991 = P14_47083; ({ const Value t98992[] = {listed({listed({listed({a2_47084, Value(0.1)}), listed({Value((num(a2_47084) - num(len_47085))), Value((-0.2))})}), listed({listed({Value((num(a2_47084) - (num(len_47085) * 0.1))), Value((-0.35))}), listed({Value((num(a2_47084) - (num(len_47085) * 0.8))), Value((-0.6))})})}), ({ const Value t98993 = K_47082; ({ const Value t98994[] = {({ const Value t98995 = K_47082; ({ const Value t98996[] = {get(get(K_47082, NM(154), SITE(64634)), NM(204), SITE(64635)), G.WHITE2_275, Value((0.5 * num(get(get(K_47082, NM(154), SITE(64636)), NM(231), SITE(64637)))))}; invoke(t98995, NM(199), SITE(64638), t98996, uint32_t(3)); }); }), Value(0.4)}; invoke(t98993, NM(198), SITE(64639), t98994, uint32_t(2)); }); }), w_47086}; invoke(t98991, NM(213), SITE(64640), t98992, uint32_t(3)); }); });
return undefined;
}
// altfarm 13459
Value w6961(const Call& c) { (void)c;     Value K_47298 = c[0]; Value i_47299 = c[1]; Value T4_47300 = c[2]; 
Value P14_47301 = f92(K_47298, T4_47300, made(SHAPE(1229), {Value(1.0), Value((less(({ const Value t99594 = T4_47300; ({ const Value t99595[] = {Value(5.0)}; invoke(t99594, NM(108), SITE(64987), t99595, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double w_47302 = 12.4; double H6_47303 = 3.1; double H22_47304 = 6.2; Value reed3_47305 = listed({Value(126.0), Value(112.0), Value(88.0)}); Value white2_47306 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t99596 = P14_47301; ({ const Value t99597[] = {Value((w_47302 * 0.5)), Value((-0.3)), Value(27.0), Value((H6_47303 + 0.3)), Value(8.4), listed({Value(146.0), Value(84.0), Value(66.0)}), reed3_47305, Value(4.0)}; invoke(t99596, NM(133), SITE(64988), t99597, uint32_t(8)); }); });
(void)({ const Value t99598 = P14_47301; ({ const Value t99599[] = {Value(15.0), Value(0.9), Value(6.0), Value(1.0), Value(2.9), Value(0.0), Value(1.2), Value(1.4), get(i_47299, NM(86), SITE(64989)), made(SHAPE(27), {white2_47306})}; invoke(t99598, NM(222), SITE(64990), t99599, uint32_t(10)); }); });
(void)({ const Value t99600 = P14_47301; ({ const Value t99601[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H22_47304)}), listed({Value((w_47302 / 2.0)), Value(13.4)}), listed({Value(w_47302), Value(H22_47304)}), listed({Value(w_47302), Value((-0.3))})}), listed({Value(156.0), Value(82.0), Value(62.0)})}; invoke(t99600, NM(211), SITE(64991), t99601, uint32_t(2)); }); });
Value l_47307 = Value(array());
{ double e_47308 = 0.0;
for (; (e_47308 <= 8.0); (e_47308 = (e_47308 + 1.0))) {
{
double a2_47309 = ((e_47308 * w_47302) / 8.0); double top2_47310 = (H22_47304 + ((1.0 - (std::fabs((a2_47309 - (w_47302 / 2.0))) / (w_47302 / 2.0))) * 7.2));
(void)({ const Value t99603 = l_47307; ({ const Value t99604[] = {listed({listed({Value(a2_47309), Value(0.0)}), listed({Value(a2_47309), Value(top2_47310)})})}; invoke(t99603, NM(5), SITE(64992), t99604, uint32_t(1)); }); });
}
} }
for (Walk t99605(listed({Value(0.0), Value(1.1), Value(2.2), Value(H6_47303), Value(4.2), Value(5.2), Value(H22_47304), Value(7.8), Value(9.4), Value(11.0)})); t99605.next();) { Value b_47311 = t99605.now();
{
double q2_47312 = (less(b_47311, Value(H22_47304), 1) ? ((((num(b_47311) - H22_47304) / 7.2) * w_47302) / 2.0) : 0.0);
(void)({ const Value t99606 = l_47307; ({ const Value t99607[] = {listed({listed({Value(q2_47312), b_47311}), listed({Value((w_47302 - q2_47312)), b_47311})})}; invoke(t99606, NM(5), SITE(64993), t99607, uint32_t(1)); }); });
}
}
(void)({ const Value t99608 = P14_47301; ({ const Value t99609[] = {l_47307, white2_47306, Value(Jmax(0.8, (0.2 * num(get(T4_47300, NM(200), SITE(64994))))))}; invoke(t99608, NM(213), SITE(64995), t99609, uint32_t(3)); }); });
(void)({ const Value t99610 = P14_47301; ({ const Value t99611[] = {listed({listed({Value((-0.7)), Value((H22_47304 - 0.8))}), listed({Value((w_47302 / 2.0)), Value(13.4)}), listed({Value((w_47302 + 0.7)), Value((H22_47304 - 0.8))}), listed({Value((w_47302 + 0.8)), Value((H22_47304 - 0.2))}), listed({Value((w_47302 / 2.0)), Value(14.4)}), listed({Value((-0.8)), Value((H22_47304 - 0.2))})}), ({ const Value t99612 = P14_47301; ({ const Value t99613[] = {reed3_47305}; invoke(t99612, NM(217), SITE(64996), t99613, uint32_t(1)); }); })}; invoke(t99610, NM(211), SITE(64997), t99611, uint32_t(2)); }); });
(void)({ const Value t99614 = P14_47301; ({ const Value t99615[] = {listed({listed({listed({Value((w_47302 / 2.0)), Value(14.2)}), listed({Value(((w_47302 / 2.0) - 1.1)), Value(15.4)})}), listed({listed({Value((w_47302 / 2.0)), Value(14.2)}), listed({Value(((w_47302 / 2.0) + 1.1)), Value(15.4)})})}), white2_47306, Value(Jmax(1.0, (0.2 * num(get(T4_47300, NM(200), SITE(64998))))))}; invoke(t99614, NM(213), SITE(64999), t99615, uint32_t(3)); }); });
(void)({ const Value t99616 = P14_47301; ({ const Value t99617[] = {Value(1.4), Value(1.2), Value(4.0), Value(1.0), Value(2.8), Value(0.0), Value(1.4), Value(1.3), add(get(i_47299, NM(86), SITE(65000)), Value(1.0)), made(SHAPE(27), {white2_47306})}; invoke(t99616, NM(222), SITE(65001), t99617, uint32_t(10)); }); });
(void)({ const Value t99618 = P14_47301; ({ const Value t99619[] = {Value(2.6), Value(4.2), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.2), add(get(i_47299, NM(86), SITE(65002)), Value(2.0)), made(SHAPE(27), {white2_47306})}; invoke(t99618, NM(222), SITE(65003), t99619, uint32_t(10)); }); });
(void)({ const Value t99620 = P14_47301; ({ const Value t99621[] = {Value(5.4), Value(0.0), Value(1.6), Value(2.2), listed({Value(52.0), Value(104.0), Value(84.0)})}; invoke(t99620, NM(212), SITE(65004), t99621, uint32_t(5)); }); });
(void)({ const Value t99622 = P14_47301; ({ const Value t99623[] = {Value((-9.0)), Value(0.0), Value(0.5), Value(3.6), white2_47306}; invoke(t99622, NM(212), SITE(65005), t99623, uint32_t(5)); }); });
(void)({ const Value t99624 = P14_47301; ({ const Value t99625[] = {Value((-4.4)), Value(0.0), Value(0.5), Value(3.6), white2_47306}; invoke(t99624, NM(212), SITE(65006), t99625, uint32_t(5)); }); });
(void)({ const Value t99626 = P14_47301; ({ const Value t99627[] = {listed({listed({Value((-9.6)), Value(3.6)}), listed({Value((-6.5)), Value(5.0)}), listed({Value((-3.4)), Value(3.6)})}), white2_47306}; invoke(t99626, NM(211), SITE(65007), t99627, uint32_t(2)); }); });
if (less(get(T4_47300, NM(200), SITE(65008)), Value(1.2), 1)) {
(void)({ const Value t99628 = P14_47301; ({ const Value t99629[] = {({ const Value t99630 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t99631[] = {Value(function(w6962, "", 1, {}, 2))}; invoke(t99630, NM(41), SITE(65009), t99631, uint32_t(1)); }); }), white2_47306, Value(1.0)}; invoke(t99628, NM(213), SITE(65010), t99629, uint32_t(3)); }); });
}
(void)({ const Value t99632 = P14_47301; ({ const Value t99633[] = {Value((-14.0)), Value(0.0), Value(13.0), TX(72), Value(Jmod(num(get(i_47299, NM(86), SITE(65011))), 5.0))}; invoke(t99632, NM(229), SITE(65012), t99633, uint32_t(5)); }); });
(void)({ const Value t99634 = P14_47301; ({ const Value t99635[] = {Value(37.0), Value(0.0), Value(12.0), TX(72), Value(Jmod(num(get(i_47299, NM(86), SITE(65013))), 7.0))}; invoke(t99634, NM(229), SITE(65014), t99635, uint32_t(5)); }); });
return undefined;
}
// conveyor 13747
Value w6977(const Call& c) { Globals& G = *now_; (void)c;     Value K_47450 = c[0]; Value i_47451 = c[1]; Value T4_47452 = c[2]; 
Value P14_47453 = f92(K_47450, T4_47452, made(SHAPE(177), {Value((less(({ const Value t100113 = T4_47452; ({ const Value t100114[] = {Value(1.0)}; invoke(t100113, NM(108), SITE(65296), t100114, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_47454 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_47456 = 26.0; double a0_47457 = (-250.0); double a1_47458 = 250.0; Value up6_47459 = Value(array()); Value lo_47460 = Value(array());
{ double e_47462 = 0.0;
for (; (e_47462 <= n3_47456); (e_47462 = (e_47462 + 1.0))) {
{
Value a2_47463 = ({ const Value t100116[] = {Value(a0_47457), Value(a1_47458), Value((e_47462 / n3_47456))}; call(G.mix_26, undefined, t100116, uint32_t(3)); });
(void)({ const Value t100117 = up6_47459; ({ const Value t100118[] = {listed({a2_47463, Value((f6978(a2_47463) + 11.0))})}; invoke(t100117, NM(5), SITE(65297), t100118, uint32_t(1)); }); });
(void)({ const Value t100119 = lo_47460; ({ const Value t100120[] = {listed({a2_47463, Value((f6978(a2_47463) - 3.0))})}; invoke(t100119, NM(5), SITE(65298), t100120, uint32_t(1)); }); });
}
} }
(void)({ const Value t100121 = P14_47453; ({ const Value t100122[] = {up6_47459, lo_47460, Value(40.0), q2_47454, Value(0.9)}; invoke(t100121, NM(224), SITE(65299), t100122, uint32_t(5)); }); });
(void)({ const Value t100123 = P14_47453; ({ const Value t100124[] = {listed({up6_47459, lo_47460, ({ const Value t100125 = up6_47459; ({ const Value t100126[] = {Value(function(w6979, "", 1, {}, 2))}; invoke(t100125, NM(41), SITE(65300), t100126, uint32_t(1)); }); })}), q2_47454, Value(Jmax(1.1, (2.0 * num(get(T4_47452, NM(200), SITE(65301))))))}; invoke(t100123, NM(213), SITE(65302), t100124, uint32_t(3)); }); });
for (Walk t100127(listed({Value((-140.0)), Value(110.0)})); t100127.next();) { Value a2_47466 = t100127.now();
{
(void)({ const Value t100128 = P14_47453; ({ const Value t100129[] = {listed({listed({Value((num(a2_47466) - 24.0)), Value(0.0)}), listed({Value((num(a2_47466) - 4.0)), Value((f6978(a2_47466) - 3.0))})}), listed({listed({add(a2_47466, Value(24.0)), Value(0.0)}), listed({add(a2_47466, Value(4.0)), Value((f6978(a2_47466) - 3.0))})}), Value(5.0), q2_47454, Value(1.2)}; invoke(t100128, NM(224), SITE(65303), t100129, uint32_t(5)); }); });
(void)({ const Value t100130 = P14_47453; ({ const Value t100131[] = {Value((num(a2_47466) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t100130, NM(212), SITE(65304), t100131, uint32_t(5)); }); });
}
}
(void)({ const Value t100132 = P14_47453; ({ const Value t100133[] = {Value(250.0), Value((f6978(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_47454}; invoke(t100132, NM(214), SITE(65305), t100133, uint32_t(6)); }); });
(void)({ const Value t100134 = P14_47453; ({ const Value t100135[] = {Value((a0_47457 - 20.0)), Value((f6978(Value(a0_47457)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t100134, NM(212), SITE(65306), t100135, uint32_t(5)); }); });
(void)({ const Value t100136 = P14_47453; ({ const Value t100137[] = {Value((a0_47457 - 18.0)), Value((f6978(Value(a0_47457)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_47451, NM(86), SITE(65307)), made(SHAPE(423), {Value(1.0)})}; invoke(t100136, NM(222), SITE(65308), t100137, uint32_t(10)); }); });
(void)({ const Value t100138 = P14_47453; ({ const Value t100139[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t100138, NM(211), SITE(65309), t100139, uint32_t(2)); }); });
{ double e_47467 = 0.0;
for (; (e_47467 < 12.0); (e_47467 = (e_47467 + 1.0))) {
(void)({ const Value t100141 = P14_47453; ({ const Value t100142[] = {({ const Value t100143[] = {Value(a0_47457), Value(a1_47458), Value((e_47467 / 11.0))}; call(G.mix_26, undefined, t100143, uint32_t(3)); }), Value((f6978(({ const Value t100144[] = {Value(a0_47457), Value(a1_47458), Value((e_47467 / 11.0))}; call(G.mix_26, undefined, t100144, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t100141, NM(225), SITE(65310), t100142, uint32_t(6)); }); });
} }
(void)({ const Value t100145 = P14_47453; ({ const Value t100146[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t100145, NM(225), SITE(65311), t100146, uint32_t(4)); }); });
return undefined;
}
// function 13824
Value w6986(const Call& c) { (void)c;   const double a2_47512 = num(c.fn->held_()[0]); const double w_47514 = num(c.fn->held_()[1]); const double h4_47513 = num(c.fn->held_()[2]);  Value q2_47518 = c[0]; 
return listed({listed({Value((a2_47512 - (w_47514 * 0.42))), Value(((h4_47513 * num(q2_47518)) / 6.0))}), listed({Value((a2_47512 + (w_47514 * 0.36))), Value((((h4_47513 * num(q2_47518)) / 6.0) + 1.0))})});
}
// stripes 15658
Value w7129(const Call& c) { (void)c;     Value P14_48291 = c[0]; Value a2_48292 = c[1]; Value b_48293 = c[2]; Value w_48294 = c[3]; Value d_48295 = c[4]; Value h4_48296 = c[5]; Value n3_48297 = c[6]; Value q1_48298 = c[7]; Value q2_48299 = c[8]; 
{ double e_48300 = 0.0;
for (; less(Value(e_48300), n3_48297, 0); (e_48300 = (e_48300 + 1.0))) {
(void)({ const Value t102208 = P14_48291; ({ const Value t102209[] = {listed({listed({add(a2_48292, Value(((num(w_48294) * e_48300) / num(n3_48297)))), add(b_48293, h4_48296)}), listed({add(a2_48292, Value(((num(w_48294) * (e_48300 + 1.0)) / num(n3_48297)))), add(b_48293, h4_48296)}), listed({Value(({ double t102211 = (num(a2_48292) - num(d_48295)); (t102211 + (({ Value t102210 = add(w_48294, Value((2.0 * num(d_48295)))); (num(t102210) * (e_48300 + 1.0)); }) / num(n3_48297))); })), b_48293}), listed({Value(({ double t102213 = (num(a2_48292) - num(d_48295)); (t102213 + (({ Value t102212 = add(w_48294, Value((2.0 * num(d_48295)))); (num(t102212) * e_48300); }) / num(n3_48297))); })), b_48293})}), (truthy(double(i32(e_48300) & i32(1.0))) ? q1_48298 : q2_48299), Value(false)}; invoke(t102208, NM(211), SITE(66593), t102209, uint32_t(3)); }); });
} }
return undefined;
}
// function 16449
Value w7199(const Call& c) { Globals& G = *now_; (void)c;   const Value g_48759 = c.fn->held_()[0]; const Value late_48756 = c.fn->held_()[1]; const Value b_48758 = c.fn->held_()[2]; const double on13_48755 = num(c.fn->held_()[3]);  Value v_48760 = c[0]; Value q2_48761 = c[1]; 
return ({ const Value t103539[] = {({ const Value t103540[] = {v_48760, element(g_48759, q2_48761), Value((0.6 * num(late_48756)))}; call(G.mix_26, undefined, t103540, uint32_t(3)); }), element(b_48758, q2_48761), Value(on13_48755)}; call(G.mix_26, undefined, t103539, uint32_t(3)); });
}
// species 16751
Value w7214(const Call& c) { (void)c;     Value r_48812 = c[0]; Value d_48813 = c[1]; 
return (less(r_48812, Value(0.34), 0) ? listed({TX(95), Value(1.8), Value(5.5)}) : (less(r_48812, Value(0.56), 0) ? listed({TX(6320), Value(8.0), Value(15.0)}) : (less(r_48812, Value(0.72), 0) ? listed({TX(94), Value(10.0), Value(17.0)}) : listed({TX(79), Value(0.6), Value(1.8)}))));
}
// function 16854
Value w7222(const Call& c) { (void)c;   const Value r_48824 = c.fn->held_()[0]; const Value a2_48820 = c.fn->held_()[1]; const Value b_48821 = c.fn->held_()[2]; const Value c2_48822 = c.fn->held_()[3]; Box* n3_48823 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_48828 = c[0]; 
return Value(less(f7219(a2_48820, b_48821, c2_48822, n3_48823), p_48828, 0));
}
// rush 18646
Value w7271(const Call& c) { Globals& G = *now_; (void)c;     Value o_48959 = c[0]; 
return (equal(get(o_48959, NM(117), SITE(67555)), TX(937)) ? Value(24.0) : add(Value(20.0), ({ Value t103848 = G.PASS_623; element(t103848, ({ const Value t103847[] = {o_48959}; call(G.classOf_622, undefined, t103847, uint32_t(1)); })); })));
}
// step 19115
Value w7310(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_49076 = c[0]; Value s2_49077 = c[1]; Value v_49078 = c[2]; Value here3_49079 = c[3]; Value st4_49080 = c[4]; 
Value T4_49081 = get(self, NM(811), SITE(67984)); Value Q_49082 = get(T4_49081, NM(811), SITE(67985)); bool off3_49083 = !!truthy(get(st4_49080, NM(835), SITE(67986)));
(void)({ const Value t104223 = self; const Value t104225 = get(t104223, NM(2618), SITE(67987)); const Value t104226 = add(t104225, Value(({ double t104228 = ({ double t104227 = ((equal(get(self, NM(2617), SITE(67989)), null) || less(dt_49076, Value(0.0), 2)) ? 0.0 : ((num(v_49078) - num(get(self, NM(2617), SITE(67988)))) / num(dt_49076))); (t104227 - num(get(self, NM(2618), SITE(67990)))); }); (t104228 * Jmin(1.0, (num(dt_49076) * 3.0))); }))); set(t104223, NM(2618), t104226, SITE(67991)); t104226; });
(void)({ const Value t104229 = v_49078; set(self, NM(2617), t104229, SITE(67992)); t104229; });
if (!truthy(get(T4_49081, NM(905), SITE(67993)))) {
return undefined;
}
bool drives_49084 = (less(v_49078, Value(12.0), 1) && !off3_49083); bool open11_49085 = equal(get(here3_49079, NM(448), SITE(67994)), Value(0.0));
for (Walk t104230(listed({TX(301), TX(303), TX(302), TX(305)})); t104230.next();) { Value k_49086 = t104230.now();
{
Value q2_49087 = element(Q_49082, k_49086);
if (!truthy(q2_49087)) {
continue;
}
(void)({ const Value t104232 = get(self, NM(2610), SITE(67995)); const Value t104233 = k_49086; Value t104231 = element(t104232, t104233); if (t104231.none()) { t104231 = ({ const Value t104234 = self; ({ const Value t104235[] = {made(SHAPE(1276), {get(q2_49087, NM(276), SITE(67996)), Value(0.0)})}; invoke(t104234, NM(837), SITE(67997), t104235, uint32_t(1)); }); }); put(t104232, t104233, t104231); } t104231; });
if (truthy(({ const bool t104237 = (drives_49084 && (!equal(k_49086, TX(301)) || open11_49085)); !t104237 ? Value(t104237) : ({ const bool t104236 = !equal(k_49086, TX(303)); t104236 ? Value(t104236) : get(T4_49081, NM(1054), SITE(67998)); }); }))) {
(void)({ const Value t104238 = get(self, NM(2610), SITE(67999)); const Value t104239 = k_49086; const Value t104240 = element(t104238, t104239); const double t104241 = (num(t104240) - num(dt_49076)); put(t104238, t104239, Value(t104241)); t104241; });
}
}
}
if ((drives_49084 && (({ const double t104243 = (num(({ const Value t104242 = get(self, NM(70), SITE(68000)); !t104242.none() ? t104242 : Value(0.0); })) - num(dt_49076)); set(self, NM(70), Value(t104243), SITE(68001)); t104243; }) < 0.0))) {
{
(void)({ const double t104244 = 2.0; set(self, NM(70), Value(t104244), SITE(68002)); t104244; });
bool calm2_49088 = ((!truthy(get(self, NM(2614), SITE(68003))) && !truthy(get(self, NM(1939), SITE(68004)))) && !truthy(get(self, NM(2253), SITE(68005))));
for (Walk t104245(listed({TX(305), TX(303), TX(301), TX(302)})); t104245.next();) { Value k_49089 = t104245.now();
if (truthy(({ const Value t104250 = ({ const Value t104247 = ({ const Value t104246 = element(Q_49082, k_49089); !truthy(t104246) ? t104246 : Value(less(element(get(self, NM(2610), SITE(68006)), k_49089), Value(0.0), 0)); }); !truthy(t104247) ? t104247 : Value((equal(k_49089, TX(305)) ? calm2_49088 : !truthy(get(self, NM(2614), SITE(68007))))); }); !truthy(t104250) ? t104250 : ({ const Value t104248 = self; ({ const Value t104249[] = {s2_49077, v_49078, here3_49079, k_49089}; invoke(t104248, NM(1965), SITE(68008), t104249, uint32_t(4)); }); }); }))) {
{
if (truthy((equal(k_49089, TX(305)) ? ({ const Value t104251 = self; ({ const Value t104252[] = {s2_49077, v_49078, here3_49079, st4_49080}; invoke(t104251, NM(2619), SITE(68009), t104252, uint32_t(4)); }); }) : ({ const Value t104253 = self; ({ const Value t104254[] = {k_49089, s2_49077, v_49078, here3_49079, st4_49080}; invoke(t104253, NM(2269), SITE(68010), t104254, uint32_t(5)); }); })))) {
(void)({ Value t104258 = get(self, NM(2610), SITE(68012)); ({ const Value t104257 = ({ const Value t104255 = self; ({ const Value t104256[] = {element(Q_49082, k_49089)}; invoke(t104255, NM(837), SITE(68011), t104256, uint32_t(1)); }); }); put(t104258, k_49089, t104257); t104257; }); });
}
break;
}
}
}
}
}
(void)({ const Value t104259 = self; ({ const Value t104260[] = {dt_49076, s2_49077, v_49078, here3_49079, Value(off3_49083)}; invoke(t104259, NM(2266), SITE(68013), t104260, uint32_t(5)); }); });
if (truthy(get(self, NM(2614), SITE(68014)))) {
(void)({ const Value t104261 = self; ({ const Value t104262[] = {dt_49076, s2_49077, v_49078}; invoke(t104261, NM(311), SITE(68015), t104262, uint32_t(3)); }); });
}
(void)({ const bool t104266 = (!truthy(get(T4_49081, NM(1054), SITE(68016))) && less(({ Value t104264; t104264 = ({ const Value t104265 = get(self, NM(2614), SITE(68017)); if (t104265.none()) goto L104263; get(t104265, NM(96), SITE(68018)); }); L104263: t104264; }), Value(0.0), 0)); set(self, NM(2332), Value(t104266), SITE(68019)); t104266; });
if (truthy(get(self, NM(1939), SITE(68020)))) {
(void)({ const Value t104267 = self; ({ const Value t104268[] = {s2_49077, st4_49080}; invoke(t104267, NM(65), SITE(68021), t104268, uint32_t(2)); }); });
}
(void)({ const Value t104272 = ({ const bool t104271 = !truthy(get(T4_49081, NM(1054), SITE(68022))); !t104271 ? Value(t104271) : ({ const Value t104269 = get(T4_49081, NM(168), SITE(68023)); ({ const Value t104270[] = {Value(function(w7311, "", 1, {s2_49077}, 2))}; invoke(t104269, NM(8), SITE(68024), t104270, uint32_t(1)); }); }); }); set(self, NM(2616), t104272, SITE(68025)); t104272; });
return undefined;
}
// do 20646
Value w7458(const Call& c) { (void)c;   const Value H6_49905 = c.fn->held_()[0]; const Value how_49902 = c.fn->held_()[1]; const Value why_49903 = c.fn->held_()[2];  Value q2_49906 = c[0]; 
(void)({ const Value t106270 = H6_49905; ({ const Value t106271[] = {q2_49906, ({ const Value t106272 = H6_49905; ({ const Value t106273[] = {how_49902}; invoke(t106272, NM(1306), SITE(70096), t106273, uint32_t(1)); }); }), why_49903}; invoke(t106270, NM(2583), SITE(70097), t106271, uint32_t(3)); }); });
(void)({ const double t106274 = Jmax(num(get(q2_49906, NM(190), SITE(70098))), 0.7); set(q2_49906, NM(190), Value(t106274), SITE(70099)); t106274; });
return undefined;
}
// sittalk 22293
Value w7563(const Call& c) { Globals& G = *now_; (void)c;     Value t_50508 = c[0]; 
return made(SHAPE(1329), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t108280[] = {Value((num(t_50508) * 2.2))}; call(G.sin2_709, undefined, t108280, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t108281[] = {Value((num(t_50508) * 3.0))}; call(G.sin2_709, undefined, t108281, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t108282[] = {Value((num(t_50508) * 2.0))}; call(G.sin2_709, undefined, t108282, uint32_t(1)); }))))});
}
// function 26535
Value w7757(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51076 = c[0]; Value q2_51077 = c[1]; 
return add(a2_51076, ({ const Value t109302[] = {q2_51077}; call(G.much_852, undefined, t109302, uint32_t(1)); }));
}
// room8 27794
Value f7864(Value x_51413, Value l_51404, Value len_51398, Value lane3_51397, bool rest5_51402) { 
return ({ const Value t110435 = l_51404; ({ const Value t110436[] = {Value(function(w7865, "", 1, {x_51413, len_51398, lane3_51397, Value(rest5_51402)}, 2))}; invoke(t110435, NM(276), SITE(73847), t110436, uint32_t(1)); }); });
}
// function 28036
Value w7889(const Call& c) { (void)c;   const Value b_51540 = c.fn->held_()[0];  Value t_51541 = c[0]; 
return Value(f712(b_51540, get(t_51541, NM(212), SITE(74393)), Value(0.05), Value(0.05)));
}
// function 34245
Value w8071(const Call& c) { (void)c;   const Value s2_52073 = c.fn->held_()[0];  Value i_52074 = c[0]; 
return ({ const Value t113865[] = {({ const Value t113866 = s2_52073; ({ const Value t113867[] = {i_52074, add(i_52074, Value(2.0))}; invoke(t113866, NM(197), SITE(76521), t113867, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(76520)), undefined, t113865, uint32_t(2)); });
}
// constructor 34834
Value w8139(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_52308 = c[0]; Value guests2_52309 = c[1]; Value t114676 = c[2]; if (t114676.undef()) t114676 = Value(object()); const Value t114677 = t114676; needObject(t114677); Value t114678 = get(t114677, NM(1252), SITE(77208)); if (t114678.undef()) t114678 = get(global(NM(39), SITE(77209)), NM(1252), SITE(77210)); Value random_52310 = t114678; 
(void)({ const Value t114679 = w_52308; set(self, NM(30), t114679, SITE(77211)); t114679; });
(void)({ const Value t114680 = guests2_52309; set(self, NM(1383), t114680, SITE(77212)); t114680; });
(void)({ const Value t114681 = random_52310; set(self, NM(1251), t114681, SITE(77213)); t114681; });
(void)({ const Value t114682 = Value(array()); set(self, NM(2730), t114682, SITE(77214)); t114682; });
(void)({ const Value t114683 = Value(array()); set(self, NM(37), t114683, SITE(77215)); t114683; });
(void)({ const Value t114684 = Value(array()); set(self, NM(906), t114684, SITE(77216)); t114684; });
(void)({ const Value t114685 = construct(global(NM(433), SITE(77217)), nullptr, uint32_t(0)); set(self, NM(2728), t114685, SITE(77218)); t114685; });
(void)({ const double t114686 = 0.0; set(self, NM(2716), Value(t114686), SITE(77219)); t114686; });
(void)({ const double t114687 = 0.0; set(self, NM(104), Value(t114687), SITE(77220)); t114687; });
(void)({ const Value t114688 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(296), t114688, SITE(77221)); t114688; });
(void)({ const Value t114689 = made(SHAPE(1412), {Value(18.0), TX(12)}); set(self, NM(921), t114689, SITE(77222)); t114689; });
(void)({ const Value t114690 = Value(function(w8140, "", 0, {self}, 2)); set(guests2_52309, NM(107), t114690, SITE(77223)); t114690; });
(void)({ const Value t114691 = Value(function(w8143, "", 4, {guests2_52309, self}, 2)); set(guests2_52309, NM(2179), t114691, SITE(77224)); t114691; });
(void)({ const Value t114692 = Value(object()); set(self, NM(1844), t114692, SITE(77225)); t114692; });
(void)({ const Value t114693 = null; set(self, NM(474), t114693, SITE(77226)); t114693; });
(void)({ const Value t114694 = null; set(self, NM(1862), t114694, SITE(77227)); t114694; });
return self;
}
// can 35516
Value w8268(const Call& c) { Globals& G = *now_; (void)c;     Value K_52849 = c[0]; Value a2_52850 = c[1]; Value x_52851 = c[2]; Value y_52852 = c[3]; Value m3_52853 = c[4]; Value t_52854 = c[5]; Value line8_52855 = c[6]; 
return ({ const Value t115789 = ({ const Value t115788[] = {K_52849, a2_52850, x_52851, y_52852, m3_52853, line8_52855}; call(G.pen2_1046, undefined, t115788, uint32_t(6)); }); ({ const Value t115790[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t115791[] = {({ const Value t115792 = get(a2_52850, NM(131), SITE(78132)); truthy(t115792) ? t115792 : TX(820); })}; call(t_52854, undefined, t115791, uint32_t(1)); })}; invoke(t115789, NM(212), SITE(78133), t115790, uint32_t(5)); }); });
}
// ball 35517
Value w8269(const Call& c) { Globals& G = *now_; (void)c;     Value K_52856 = c[0]; Value a2_52857 = c[1]; Value x_52858 = c[2]; Value y_52859 = c[3]; Value m3_52860 = c[4]; Value t_52861 = c[5]; Value line8_52862 = c[6]; 
return ({ const Value t115794 = ({ const Value t115793[] = {K_52856, a2_52857, x_52858, y_52859, m3_52860, line8_52862}; call(G.pen2_1046, undefined, t115793, uint32_t(6)); }); ({ const Value t115795[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t115796[] = {({ const Value t115797 = get(a2_52857, NM(131), SITE(78134)); truthy(t115797) ? t115797 : TX(70); })}; call(t_52861, undefined, t115796, uint32_t(1)); })}; invoke(t115794, NM(215), SITE(78135), t115795, uint32_t(4)); }); });
}
// blur 38109
Value w8381(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53518 = c[0]; Value n3_53519 = c[1]; Value r_53520 = c[2]; 
if (less(r_53520, Value(1.0), 0)) {
return a2_53518;
}
Value b_53521 = ({ const Value t117317[] = {n3_53519}; construct(global(NM(490), SITE(79281)), t117317, uint32_t(1)); }); double w_53522 = ((2.0 * num(r_53520)) + 1.0);
{ double p_53523 = 0.0;
for (; (p_53523 < 3.0); (p_53523 = (p_53523 + 1.0))) {
{
Value s2_53524 = Value(0.0);
{ double i_53525 = (-num(r_53520));
for (; less(Value(i_53525), r_53520, 2); (i_53525 = (i_53525 + 1.0))) {
(void)(s2_53524 = ({ Value t117321 = s2_53524; add(t117321, element(a2_53518, ({ const Value t117320[] = {Value(i_53525), Value(0.0), Value((num(n3_53519) - 1.0))}; call(G.clamp6_1094, undefined, t117320, uint32_t(3)); }))); }));
} }
{ double i_53526 = 0.0;
for (; less(Value(i_53526), n3_53519, 0); (i_53526 = (i_53526 + 1.0))) {
{
(void)({ double t117324 = i_53526; ({ const double t117323 = (num(s2_53524) / w_53522); put(b_53521, Value(t117324), Value(t117323)); t117323; }); });
(void)(s2_53524 = ({ Value t117327 = s2_53524; add(t117327, Value(({ Value t117326 = element(a2_53518, ({ double t117325 = (num(n3_53519) - 1.0); Jmin(t117325, num(add(add(Value(i_53526), r_53520), Value(1.0)))); })); (num(t117326) - num(element(a2_53518, Jmax(0.0, (i_53526 - num(r_53520)))))); }))); }));
}
} }
(void)({ const Value t117328 = a2_53518; ({ const Value t117329[] = {b_53521}; invoke(t117328, NM(162), SITE(79282), t117329, uint32_t(1)); }); });
}
} }
return a2_53518;
}
// cloudy 38518
Value w8387(const Call& c) { (void)c;     Value x_53550 = c[0]; Value w_53551 = c[1]; Value h4_53552 = c[2]; Value r_53553 = c[3]; Value cols_53554 = c[4]; Value n3_53555 = c[5]; Value s2_53556 = c[6]; 
{ double i_53557 = 0.0;
for (; less(Value(i_53557), n3_53555, 0); (i_53557 = (i_53557 + 1.0))) {
{
double X_53558 = (num(call(r_53553, undefined, nullptr, uint32_t(0))) * num(w_53551)); double Y_53559 = (num(call(r_53553, undefined, nullptr, uint32_t(0))) * num(h4_53552)); double R3_53560 = (num(add(s2_53556, Value((num(call(r_53553, undefined, nullptr, uint32_t(0))) * num(s2_53556))))) * num(h4_53552)); Value g_53561 = ({ const Value t117380 = x_53550; ({ const Value t117381[] = {Value(X_53558), Value(Y_53559), Value(0.0), Value(X_53558), Value(Y_53559), Value(R3_53560)}; invoke(t117380, NM(244), SITE(79308), t117381, uint32_t(6)); }); }); Value c2_53562 = element(cols_53554, ({ double t117382 = i_53557; Jmod(t117382, num(lengthOf(cols_53554, SITE(79309)))); }));
(void)({ const Value t117383 = g_53561; ({ const Value t117384[] = {Value(0.0), add(c2_53562, TX(6587))}; invoke(t117383, NM(234), SITE(79310), t117384, uint32_t(2)); }); });
(void)({ const Value t117385 = g_53561; ({ const Value t117386[] = {Value(1.0), add(c2_53562, TX(2419))}; invoke(t117385, NM(234), SITE(79311), t117386, uint32_t(2)); }); });
(void)({ const Value t117387 = g_53561; set(x_53550, NM(49), t117387, SITE(79312)); t117387; });
(void)({ const Value t117388 = x_53550; ({ const Value t117389[] = {Value((X_53558 - R3_53560)), Value((Y_53559 - R3_53560)), Value((2.0 * R3_53560)), Value((2.0 * R3_53560))}; invoke(t117388, NM(243), SITE(79313), t117389, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 38528
Value w8388(const Call& c) { Globals& G = *now_; (void)c;     Value x_53563 = c[0]; Value w_53564 = c[1]; Value h4_53565 = c[2]; Value r_53566 = c[3]; 
(void)({ const Value t117390 = TX(6588); set(x_53563, NM(49), t117390, SITE(79314)); t117390; });
(void)({ const Value t117391 = x_53563; ({ const Value t117392[] = {Value(0.0), Value(0.0), w_53564, h4_53565}; invoke(t117391, NM(243), SITE(79315), t117392, uint32_t(4)); }); });
(void)({ const Value t117393[] = {x_53563, w_53564, h4_53565, r_53566, listed({TX(6589), TX(6590), TX(6591), TX(6592)}), Value(26.0), Value(0.35)}; call(G.cloudy_1119, undefined, t117393, uint32_t(7)); });
{ double i_53567 = 0.0;
for (; (i_53567 < 150.0); (i_53567 = (i_53567 + 1.0))) {
{
Value t_53568 = call(r_53566, undefined, nullptr, uint32_t(0)); double X_53569 = (num(w_53564) * num(t_53568)); double Y_53570 = ({ double t117397 = (num(h4_53565) * (0.62 - (0.3 * num(t_53568)))); (t117397 + ({ double t117396 = ({ double t117395 = (num(h4_53565) * 0.3); (t117395 * (num(call(r_53566, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t117396 * num(call(r_53566, undefined, nullptr, uint32_t(0)))); })); }); double R3_53571 = (num(h4_53565) * (0.05 + (0.16 * num(call(r_53566, undefined, nullptr, uint32_t(0)))))); Value g_53572 = ({ const Value t117398 = x_53563; ({ const Value t117399[] = {Value(X_53569), Value(Y_53570), Value(0.0), Value(X_53569), Value(Y_53570), Value(R3_53571)}; invoke(t117398, NM(244), SITE(79316), t117399, uint32_t(6)); }); });
(void)({ const Value t117400 = g_53572; ({ const Value t117401[] = {Value(0.0), TX(6593)}; invoke(t117400, NM(234), SITE(79317), t117401, uint32_t(2)); }); });
(void)({ const Value t117402 = g_53572; ({ const Value t117403[] = {Value(1.0), TX(6594)}; invoke(t117402, NM(234), SITE(79318), t117403, uint32_t(2)); }); });
(void)({ const Value t117404 = g_53572; set(x_53563, NM(49), t117404, SITE(79319)); t117404; });
(void)({ const Value t117405 = x_53563; ({ const Value t117406[] = {Value((X_53569 - R3_53571)), Value((Y_53570 - R3_53571)), Value((2.0 * R3_53571)), Value((2.0 * R3_53571))}; invoke(t117405, NM(243), SITE(79320), t117406, uint32_t(4)); }); });
}
} }
{ double i_53573 = 0.0;
for (; (i_53573 < 520.0); (i_53573 = (i_53573 + 1.0))) {
{
(void)({ const double t117408 = (0.3 + (0.7 * num(call(r_53566, undefined, nullptr, uint32_t(0))))); set(x_53563, NM(163), Value(t117408), SITE(79321)); t117408; });
(void)({ const Value t117410 = ({ Value t117409 = listed({TX(259), TX(6595), TX(6596)}); element(t117409, Jmod(i_53573, 3.0)); }); set(x_53563, NM(49), t117410, SITE(79322)); t117410; });
double s2_53574 = ((Jpow(num(call(r_53566, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t117411 = x_53563; invoke(t117411, NM(141), SITE(79323), nullptr, uint32_t(0)); });
(void)({ const Value t117412 = x_53563; ({ const Value t117413[] = {Value((num(call(r_53566, undefined, nullptr, uint32_t(0))) * num(w_53564))), Value((num(call(r_53566, undefined, nullptr, uint32_t(0))) * num(h4_53565))), Value(s2_53574), Value(0.0), Value(7.0)}; invoke(t117412, NM(158), SITE(79324), t117413, uint32_t(5)); }); });
(void)({ const Value t117414 = x_53563; invoke(t117414, NM(143), SITE(79325), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t117415 = 1.0; set(x_53563, NM(163), Value(t117415), SITE(79326)); t117415; });
return undefined;
}
// lumOf 41955
Value w8471(const Call& c) { Globals& G = *now_; (void)c;     Value h4_53876 = c[0]; 
return ({ const Value t118053 = G.lums_1178; const Value t118054 = h4_53876; Value t118052 = element(t118053, t118054); if (t118052.none()) { t118052 = Value((({ double t118065 = ({ double t118061 = (num(({ const Value t118055[] = {({ const Value t118056 = h4_53876; ({ const Value t118057[] = {Value(1.0), Value(3.0)}; invoke(t118056, NM(197), SITE(79664), t118057, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(79663)), undefined, t118055, uint32_t(2)); })) * 0.3); (t118061 + (num(({ const Value t118058[] = {({ const Value t118059 = h4_53876; ({ const Value t118060[] = {Value(3.0), Value(5.0)}; invoke(t118059, NM(197), SITE(79666), t118060, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(79665)), undefined, t118058, uint32_t(2)); })) * 0.59)); }); (t118065 + (num(({ const Value t118062[] = {({ const Value t118063 = h4_53876; ({ const Value t118064[] = {Value(5.0), Value(7.0)}; invoke(t118063, NM(197), SITE(79668), t118064, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(79667)), undefined, t118062, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t118053, t118054, t118052); } t118052; });
}
// lying 43283
Value w8524(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying_1345;
}
// function 43409
Value w8570(const Call& c) { (void)c;   const double x_53931 = num(c.fn->held_()[0]);  Value t_53949 = c[0]; 
return Value((less(Value(x_53931), get(t_53949, NM(64), SITE(79762)), 1) && less(Value(x_53931), get(t_53949, NM(65), SITE(79763)), 0)));
}
// function 43459
Value w8581(const Call& c) { Globals& G = *now_; (void)c;   const Value w_53968 = c.fn->held_()[0];  Value X_53994 = c[0]; 
return Value((({ Value t118303 = ({ const Value t118300[] = {({ const Value t118301 = w_53968; ({ const Value t118302[] = {X_53994}; invoke(t118301, NM(98), SITE(79825), t118302, uint32_t(1)); }); })}; call(G.base_39, undefined, t118300, uint32_t(1)); }); (num(t118303) - G.OURS_33); }) - 2.4));
}
// free4 43506
Value w8593(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_54058 = c[0]; Value b_54059 = c[1]; 
Value p_54060 = ({ const Value t118439 = self; ({ const Value t118440[] = {a2_54058}; invoke(t118439, NM(70), SITE(79907), t118440, uint32_t(1)); }); }); Value q2_54061 = ({ const Value t118441 = self; ({ const Value t118442[] = {b_54059}; invoke(t118441, NM(70), SITE(79908), t118442, uint32_t(1)); }); });
return (({ Value t118443 = get(p_54060, NM(179), SITE(79909)); equal(t118443, get(q2_54061, NM(179), SITE(79910))); }) ? p_54060 : null);
}
// function 43613
Value w8612(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_54021 = num(c.fn->held_()[0]); const Value someLane_54035 = c.fn->held_()[1]; const Value on13_54044 = c.fn->held_()[2]; const Value j_54017 = c.fn->held_()[3]; const Value line8_54028 = c.fn->held_()[4]; const double wide4_54111 = num(c.fn->held_()[5]); const Value w_54019 = c.fn->held_()[6]; const Value free4_54029 = c.fn->held_()[7]; const Value N8_54022 = c.fn->held_()[8]; const Value out9_54018 = c.fn->held_()[9];  Value h4_54162 = c[0]; 
double X02_54163 = (S03_54021 + ({ Value t118626 = ({ const Value t118625[] = {Value(0.0)}; call(h4_54162, undefined, t118625, uint32_t(1)); }); (num(t118626) * G.CELL7_1182); })); double l_54164 = (9.0 + (30.0 * Jpow(num(({ const Value t118627[] = {Value(1.0)}; call(h4_54162, undefined, t118627, uint32_t(1)); })), 1.3))); double c2_54165 = f8601(Value(X02_54163), ({ const Value t118628[] = {Value(2.0)}; call(h4_54162, undefined, t118628, uint32_t(1)); }), w_54019); double o0_54166 = (c2_54165 + (less(({ const Value t118632[] = {Value(3.0)}; call(h4_54162, undefined, t118632, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t118631 = (less(({ const Value t118629[] = {Value(4.0)}; call(h4_54162, undefined, t118629, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t118631 * (1.0 + (0.25 * num(({ const Value t118630[] = {Value(5.0)}; call(h4_54162, undefined, t118630, uint32_t(1)); }))))); })));
if (!truthy(f8603(Value(X02_54163), Value((X02_54163 + l_54164)), free4_54029, N8_54022))) {
return undefined;
}
Value p_54167 = Value(array());
double o_54168 = o0_54166;
{ double s2_54169 = 0.0;
for (; (s2_54169 <= l_54164); (void)(s2_54169 = ({ double t118638 = s2_54169; (t118638 + (1.6 + (1.4 * num(({ const Value t118633 = self; ({ const Value t118634[] = {Value(202.0), ({ double t118635 = (num(j_54017) * 8.0); add(Value(t118635), lengthOf(p_54167, SITE(79945))); }), ({ const Value t118636[] = {Value((num(({ const Value t118637[] = {Value(6.0)}; call(h4_54162, undefined, t118637, uint32_t(1)); })) * 999.0))}; call(G.floor4_1186, undefined, t118636, uint32_t(1)); })}; invoke(t118633, NM(167), SITE(79946), t118634, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t118640 = p_54167; ({ const Value t118641[] = {listed({Value((X02_54163 + s2_54169)), Value(o_54168)})}; invoke(t118640, NM(5), SITE(79947), t118641, uint32_t(1)); }); });
(void)(o_54168 = (o0_54166 + ({ double t118648 = (num(({ const Value t118642 = self; ({ const Value t118643[] = {Value(203.0), ({ double t118644 = (num(j_54017) * 8.0); add(Value(t118644), lengthOf(p_54167, SITE(79948))); }), ({ const Value t118645[] = {Value((num(({ const Value t118646[] = {Value(6.0)}; call(h4_54162, undefined, t118646, uint32_t(1)); })) * 999.0))}; call(G.floor4_1186, undefined, t118645, uint32_t(1)); })}; invoke(t118642, NM(167), SITE(79949), t118643, uint32_t(3)); }); })) - 0.5); (t118648 * (less(({ const Value t118647[] = {Value(3.0)}; call(h4_54162, undefined, t118647, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f8592(p_54167, Value(wide4_54111), Value(0.5), undefined, out9_54018);
return undefined;
}
// function 43993
Value w8659(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_54398 = c.fn->held_()[0]; const Value ox_54410 = c.fn->held_()[1]; const Value oy_54411 = c.fn->held_()[2]; const Value foot7_54403 = c.fn->held_()[3]; const Value torn_54405 = c.fn->held_()[4]; const Value crisp_54404 = c.fn->held_()[5]; const Value base9_54408 = c.fn->held_()[6]; const Value hazy2_54409 = c.fn->held_()[7]; const Value Z6_54399 = c.fn->held_()[8]; const Value dark4_54406 = c.fn->held_()[9]; const Value high4_54407 = c.fn->held_()[10]; const Value C5_54400 = c.fn->held_()[11];  Value x_54412 = c[0]; Value y_54413 = c[1]; Value o_54414 = c[2]; 
Value s2_54415 = element(S37_54398, o_54414);
if (less(s2_54415, Value((-0.075)), 0)) {
{
(void)(G.A_1222 = (G.H2_1223 = (G.O_1224 = Value(0.0))));
(void)(G.F__1225 = Value(0.0));
return undefined;
}
}
(void)(G.F__1225 = ({ const Value t118989[] = {s2_54415, Value((-0.012)), Value(0.035)}; call(G.ease_28, undefined, t118989, uint32_t(3)); }));
Value g_54416 = ({ const Value t118990[] = {add(Value((num(x_54412) * 0.95)), ox_54410), add(Value((num(y_54413) * 0.95)), oy_54411)}; call(G.wo_1221, undefined, t118990, uint32_t(2)); }); Value f3_54417 = ({ const Value t118991[] = {add(Value((num(x_54412) * 1.3)), ox_54410), add(Value((num(y_54413) * 1.3)), oy_54411)}; call(G.fb_1220, undefined, t118991, uint32_t(2)); }); Value f22_54418 = ({ const Value t118992[] = {add(Value((num(x_54412) * 4.3)), oy_54411), add(Value((num(y_54413) * 4.3)), ox_54410)}; call(G.fb_1220, undefined, t118992, uint32_t(2)); }); Value f32_54419 = ({ const Value t118993[] = {add(Value((num(x_54412) * 9.1)), ox_54410), add(Value((num(y_54413) * 9.1)), oy_54411)}; call(G.fb_1220, undefined, t118993, uint32_t(2)); }); double low9_54420 = (1.0 - num(({ const Value t118994[] = {y_54413, foot7_54403, add(foot7_54403, Value(0.22))}; call(G.ease_28, undefined, t118994, uint32_t(3)); }))); Value t_54421 = ({ const Value t118995[] = {add(torn_54405, Value((0.5 * low9_54420)))}; call(G.clamp_25, undefined, t118995, uint32_t(1)); }); double q2_54422 = (num(({ Value t118998 = ({ Value t118997 = ({ Value t118996 = add(s2_54415, Value((0.012 * (num(g_54416) - 0.52)))); add(t118996, Value(((0.012 + (0.022 * num(t_54421))) * num(f22_54418)))); }); add(t118997, Value(((0.008 + (0.008 * num(t_54421))) * num(f32_54419)))); }); add(t118998, Value((num(torn_54405) * ((0.05 * num(f3_54417)) - 0.012)))); })) - (0.01 * low9_54420)); double e_54423 = ({ double t118999 = ((0.022 + (0.035 * (1.0 - num(crisp_54404)))) + (0.055 * low9_54420)); (t118999 + (0.045 * num(torn_54405))); });
(void)(G.A_1222 = Value(({ double t119013 = ({ double t119010 = ({ Value t119006 = ({ const Value t119000[] = {Value(q2_54422), Value((-0.004)), Value(e_54423)}; call(G.ease_28, undefined, t119000, uint32_t(3)); }); Jmax(num(t119006), ({ double t119005 = (0.42 * num(({ const Value t119001[] = {({ Value t119002 = add(s2_54415, Value((0.03 * num(f3_54417)))); add(t119002, Value((0.034 * num(f22_54418)))); }), Value((-0.045)), Value(0.02)}; call(G.ease_28, undefined, t119001, uint32_t(3)); }))); (t119005 * num(({ const Value t119003[] = {({ Value t119004 = add(Value(0.55), f3_54417); add(t119004, Value((0.8 * num(f22_54418)))); })}; call(G.clamp_25, undefined, t119003, uint32_t(1)); }))); })); }); (t119010 * num(({ const Value t119007[] = {y_54413, Value(({ double t119008 = (num(foot7_54403) - 0.016); (t119008 + (num(base9_54408) * num(f3_54417))); })), ({ Value t119009 = add(foot7_54403, Value(0.03)); add(t119009, Value((num(base9_54408) * num(add(Value(1.4), f3_54417))))); })}; call(G.ease_28, undefined, t119007, uint32_t(3)); }))); }); (t119013 * num(({ const Value t119011[] = {Value((1.0 - num(hazy2_54409))), Value(1.0), ({ const Value t119012[] = {y_54413, foot7_54403, add(foot7_54403, Value(0.3))}; call(G.ease_28, undefined, t119012, uint32_t(3)); })}; call(G.mix_26, undefined, t119011, uint32_t(3)); }))); })));
(void)(G.H2_1223 = ({ Value t119015 = ({ Value t119014 = element(Z6_54399, o_54414); add(t119014, Value((0.004 * num(g_54416)))); }); add(t119015, Value((0.01 * num(f3_54417)))); }));
(void)(G.O_1224 = ({ const Value t119016[] = {({ Value t119022 = ({ Value t119021 = ({ Value t119020 = ({ double t119019 = (num(dark4_54406) * (1.0 - num(({ const Value t119017[] = {y_54413, foot7_54403, add(foot7_54403, high4_54407)}; call(G.ease_28, undefined, t119017, uint32_t(3)); })))); add(Value(t119019), ({ const Value t119018[] = {element(C5_54400, o_54414)}; call(G.clamp_25, undefined, t119018, uint32_t(1)); })); }); add(t119020, Value((0.5 * Jmin(0.0, num(element(C5_54400, o_54414)))))); }); add(t119021, Value((0.05 * (1.0 - num(g_54416))))); }); add(t119022, Value((0.1 * num(f3_54417)))); })}; call(G.clamp_25, undefined, t119016, uint32_t(1)); }));
return undefined;
}
// within 44007
Value w8660(const Call& c) { Globals& G = *now_; (void)c;     Value W8_54424 = c[0]; Value x_54425 = c[1]; Value wa_54426 = c[2]; 
double m3_54427 = ({ double t119024 = (num(W8_54424) * 0.5); Jmin(t119024, (({ double t119023 = (num(wa_54426) * 1.12); (t119023 + (num(W8_54424) * 0.035)); }) + 0.05)); });
return ({ const Value t119025[] = {x_54425, Value(m3_54427), Value((num(W8_54424) - m3_54427))}; call(G.clamp_25, undefined, t119025, uint32_t(3)); });
}
// day_ 44835
Value w8714(const Call& c) { Globals& G = *now_; (void)c;     Value h4_54955 = c[0]; 
return Value(({ Value t119726 = ({ const Value t119724[] = {h4_54955, Value(8.4), Value(12.2)}; call(G.ease_28, undefined, t119724, uint32_t(3)); }); (num(t119726) * (1.0 - num(({ const Value t119725[] = {h4_54955, Value(17.6), Value(20.4)}; call(G.ease_28, undefined, t119725, uint32_t(3)); })))); }));
}
// flood 47558
Value w8900(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56067 = c[0]; Value R3_56068 = c[1]; 
const Value t123078 = K_56067; needObject(t123078); Value c2_56069 = get(t123078, NM(110), SITE(83062)); Value css11_56070 = get(t123078, NM(198), SITE(83063)); Value mixc14_56071 = get(t123078, NM(199), SITE(83064)); Value L3_56072 = get(t123078, NM(154), SITE(83065)); Value PX_56073 = get(t123078, NM(268), SITE(83066)); Value PY_56074 = get(t123078, NM(269), SITE(83067)); Value world_56075 = get(t123078, NM(101), SITE(83068)); Value f3_56076 = get(t123078, NM(166), SITE(83069)); Value dz_56077 = get(t123078, NM(257), SITE(83070)); Value WHITE30_56078 = get(t123078, NM(1005), SITE(83071)); Value time_56079 = get(t123078, NM(105), SITE(83072)); Value l_56080 = ({ const Value t123081 = ({ const Value t123079 = get(self, NM(749), SITE(83073)); ({ const Value t123080[] = {Value((num(get(K_56067, NM(99), SITE(83074))) - 90.0)), add(get(K_56067, NM(100), SITE(83075)), Value(90.0))}; invoke(t123079, NM(2787), SITE(83076), t123080, uint32_t(2)); }); }); set(self, NM(2460), t123081, SITE(83077)); t123081; });
if (!truthy(lengthOf(l_56080, SITE(83078)))) {
return undefined;
}
for (Walk t123082(l_56080); t123082.next();) { Value q2_56081 = t123082.now();
{
if ((({ Value t123083 = get(q2_56081, NM(484), SITE(83079)); less(t123083, get(K_56067, NM(99), SITE(83080)), 0); }) || ({ Value t123084 = get(q2_56081, NM(80), SITE(83081)); less(t123084, get(K_56067, NM(100), SITE(83082)), 1); }))) {
continue;
}
Value back4_56082 = add(get(R3_56068, NM(1452), SITE(83083)), Value(9.0)); double low9_56083 = 23.0; Value y02_56084 = ({ const Value t123085[] = {get(q2_56081, NM(38), SITE(83084)), back4_56082}; call(PY_56074, undefined, t123085, uint32_t(2)); }); Value y12_56085 = ({ const Value t123086[] = {get(q2_56081, NM(38), SITE(83085)), Value(low9_56083)}; call(PY_56074, undefined, t123086, uint32_t(2)); }); Value g_56086 = ({ const Value t123087 = c2_56069; ({ const Value t123088[] = {Value(0.0), y02_56084, Value(0.0), y12_56085}; invoke(t123087, NM(233), SITE(83086), t123088, uint32_t(4)); }); }); Value mud_56087 = ({ const Value t123089[] = {({ const Value t123090 = L3_56072; ({ const Value t123091[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t123090, NM(237), SITE(83087), t123091, uint32_t(1)); }); }), get(L3_56072, NM(246), SITE(83088)), Value(0.3)}; call(mixc14_56071, undefined, t123089, uint32_t(3)); });
(void)({ const Value t123092 = g_56086; ({ const Value t123093[] = {Value(0.0), ({ const Value t123094[] = {({ const Value t123095[] = {get(L3_56072, NM(246), SITE(83089)), WHITE30_56078, Value((0.12 * num(get(L3_56072, NM(231), SITE(83090)))))}; call(mixc14_56071, undefined, t123095, uint32_t(3)); }), Value(0.95)}; call(css11_56070, undefined, t123094, uint32_t(2)); })}; invoke(t123092, NM(234), SITE(83091), t123093, uint32_t(2)); }); });
(void)({ const Value t123096 = g_56086; ({ const Value t123097[] = {Value(0.45), ({ const Value t123098[] = {({ const Value t123099[] = {mud_56087, get(L3_56072, NM(246), SITE(83092)), Value(0.45)}; call(mixc14_56071, undefined, t123099, uint32_t(3)); }), Value(0.94)}; call(css11_56070, undefined, t123098, uint32_t(2)); })}; invoke(t123096, NM(234), SITE(83093), t123097, uint32_t(2)); }); });
(void)({ const Value t123100 = g_56086; ({ const Value t123101[] = {Value(0.66), ({ const Value t123102[] = {mud_56087, Value(0.88)}; call(css11_56070, undefined, t123102, uint32_t(2)); })}; invoke(t123100, NM(234), SITE(83094), t123101, uint32_t(2)); }); });
(void)({ const Value t123103 = g_56086; ({ const Value t123104[] = {Value(1.0), ({ const Value t123105[] = {mud_56087, Value(0.0)}; call(css11_56070, undefined, t123105, uint32_t(2)); })}; invoke(t123103, NM(234), SITE(83095), t123104, uint32_t(2)); }); });
Value a2_56088 = get(q2_56081, NM(80), SITE(83096)); Value b_56089 = get(q2_56081, NM(484), SITE(83097)); double e_56090 = 5.0;
(void)({ const Value t123106 = c2_56069; invoke(t123106, NM(141), SITE(83098), nullptr, uint32_t(0)); });
(void)({ const Value t123107 = c2_56069; ({ const Value t123108[] = {({ const Value t123109[] = {a2_56088, Value(32.0)}; call(PX_56073, undefined, t123109, uint32_t(2)); }), ({ const Value t123110[] = {get(q2_56081, NM(38), SITE(83099)), Value(32.0)}; call(PY_56074, undefined, t123110, uint32_t(2)); })}; invoke(t123107, NM(148), SITE(83100), t123108, uint32_t(2)); }); });
(void)({ const Value t123111 = c2_56069; ({ const Value t123112[] = {({ const Value t123113[] = {add(a2_56088, Value(e_56090)), back4_56082}; call(PX_56073, undefined, t123113, uint32_t(2)); }), y02_56084, ({ const Value t123114[] = {add(a2_56088, Value((e_56090 * 3.0))), back4_56082}; call(PX_56073, undefined, t123114, uint32_t(2)); }), y02_56084}; invoke(t123111, NM(329), SITE(83101), t123112, uint32_t(4)); }); });
(void)({ const Value t123115 = c2_56069; ({ const Value t123116[] = {({ const Value t123117[] = {Value((num(b_56089) - (e_56090 * 3.0))), back4_56082}; call(PX_56073, undefined, t123117, uint32_t(2)); }), y02_56084}; invoke(t123115, NM(147), SITE(83102), t123116, uint32_t(2)); }); });
(void)({ const Value t123118 = c2_56069; ({ const Value t123119[] = {({ const Value t123120[] = {Value((num(b_56089) - e_56090)), back4_56082}; call(PX_56073, undefined, t123120, uint32_t(2)); }), y02_56084, ({ const Value t123121[] = {b_56089, Value(32.0)}; call(PX_56073, undefined, t123121, uint32_t(2)); }), ({ const Value t123122[] = {get(q2_56081, NM(38), SITE(83103)), Value(32.0)}; call(PY_56074, undefined, t123122, uint32_t(2)); })}; invoke(t123118, NM(329), SITE(83104), t123119, uint32_t(4)); }); });
(void)({ const Value t123123 = c2_56069; ({ const Value t123124[] = {({ const Value t123125[] = {Value((num(b_56089) - e_56090)), Value(low9_56083)}; call(PX_56073, undefined, t123125, uint32_t(2)); }), y12_56085, ({ const Value t123126[] = {Value((num(b_56089) - (e_56090 * 3.0))), Value(low9_56083)}; call(PX_56073, undefined, t123126, uint32_t(2)); }), y12_56085}; invoke(t123123, NM(329), SITE(83105), t123124, uint32_t(4)); }); });
(void)({ const Value t123127 = c2_56069; ({ const Value t123128[] = {({ const Value t123129[] = {add(a2_56088, Value((e_56090 * 3.0))), Value(low9_56083)}; call(PX_56073, undefined, t123129, uint32_t(2)); }), y12_56085}; invoke(t123127, NM(147), SITE(83106), t123128, uint32_t(2)); }); });
(void)({ const Value t123130 = c2_56069; ({ const Value t123131[] = {({ const Value t123132[] = {add(a2_56088, Value(e_56090)), Value(low9_56083)}; call(PX_56073, undefined, t123132, uint32_t(2)); }), y12_56085, ({ const Value t123133[] = {a2_56088, Value(32.0)}; call(PX_56073, undefined, t123133, uint32_t(2)); }), ({ const Value t123134[] = {get(q2_56081, NM(38), SITE(83107)), Value(32.0)}; call(PY_56074, undefined, t123134, uint32_t(2)); })}; invoke(t123130, NM(329), SITE(83108), t123131, uint32_t(4)); }); });
(void)({ const Value t123135 = g_56086; set(c2_56069, NM(49), t123135, SITE(83109)); t123135; });
(void)({ const Value t123136 = c2_56069; invoke(t123136, NM(143), SITE(83110), nullptr, uint32_t(0)); });
(void)({ const Value t123137 = c2_56069; invoke(t123137, NM(141), SITE(83111), nullptr, uint32_t(0)); });
{ double i_56091 = 0.0;
for (; (i_56091 < 26.0); (i_56091 = (i_56091 + 1.0))) {
{
Value z_56092 = ({ const Value t123139[] = {Value((low9_56083 + 1.0)), Value((num(back4_56082) - 1.0)), ({ const Value t123140[] = {Value(5.0), Value(i_56091)}; call(G.hash_29, undefined, t123140, uint32_t(2)); })}; call(G.mix_26, undefined, t123139, uint32_t(3)); }); Value X_56093 = ({ Value t123144 = ({ const Value t123141[] = {add(a2_56088, Value(6.0)), Value((num(b_56089) - 6.0)), ({ const Value t123142[] = {Value(6.0), Value(i_56091)}; call(G.hash_29, undefined, t123142, uint32_t(2)); })}; call(G.mix_26, undefined, t123141, uint32_t(3)); }); add(t123144, Value((std::sin(({ double t123143 = (num(time_56079) * 0.7); (t123143 + i_56091); })) * 0.8))); }); double w_56094 = ({ double t123146 = ((0.5 + (1.4 * num(({ const Value t123145[] = {Value(7.0), Value(i_56091)}; call(G.hash_29, undefined, t123145, uint32_t(2)); })))) * num(f3_56076)); (t123146 / num(add(z_56092, dz_56077))); }); Value x_56095 = ({ const Value t123147[] = {X_56093, z_56092}; call(PX_56073, undefined, t123147, uint32_t(2)); }); Value y_56096 = ({ const Value t123148[] = {get(q2_56081, NM(38), SITE(83112)), z_56092}; call(PY_56074, undefined, t123148, uint32_t(2)); });
(void)({ const Value t123149 = c2_56069; ({ const Value t123150[] = {Value((num(x_56095) - w_56094)), y_56096}; invoke(t123149, NM(148), SITE(83113), t123150, uint32_t(2)); }); });
(void)({ const Value t123151 = c2_56069; ({ const Value t123152[] = {x_56095, Value((num(y_56096) - 0.9)), add(x_56095, Value(w_56094)), y_56096}; invoke(t123151, NM(329), SITE(83114), t123152, uint32_t(4)); }); });
}
} }
(void)({ const Value t123155 = ({ const Value t123153[] = {({ const Value t123154[] = {get(L3_56072, NM(246), SITE(83115)), WHITE30_56078, Value(0.5)}; call(mixc14_56071, undefined, t123154, uint32_t(3)); }), Value(0.4)}; call(css11_56070, undefined, t123153, uint32_t(2)); }); set(c2_56069, NM(140), t123155, SITE(83116)); t123155; });
(void)({ const double t123156 = 0.8; set(c2_56069, NM(144), Value(t123156), SITE(83117)); t123156; });
(void)({ const Value t123157 = c2_56069; invoke(t123157, NM(145), SITE(83118), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// radio 48677
Value w8994(const Call& c) { Globals& G = *now_; (void)c;     Value p_56880 = c[0]; Value t124666 = c[1]; if (t124666.undef()) t124666 = Value(object()); Value s2_56881 = t124666; 
(void)({ const Value t124667 = p_56880; ({ const Value t124668[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK5_1342, Value(0.014)}; invoke(t124667, NM(158), SITE(84222), t124668, uint32_t(7)); }); });
(void)({ const Value t124669 = p_56880; ({ const Value t124670[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(6780), Value(0.008)}; invoke(t124669, NM(168), SITE(84223), t124670, uint32_t(3)); }); });
(void)({ const Value t124671 = p_56880; ({ const Value t124672[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t124673 = get(s2_56881, NM(110), SITE(84224)); truthy(t124673) ? t124673 : TX(6781); }), Value(1.0), Value(0.015)}; invoke(t124671, NM(108), SITE(84225), t124672, uint32_t(7)); }); });
(void)({ const Value t124674 = p_56880; ({ const Value t124675[] = {Value(0.085), Value(0.085), Value(0.062), TX(4193)}; invoke(t124674, NM(94), SITE(84226), t124675, uint32_t(4)); }); });
(void)({ const Value t124676 = p_56880; ({ const Value t124677[] = {Value(0.085), Value(0.085), Value(0.03), TX(6782), Value(0.0)}; invoke(t124676, NM(94), SITE(84227), t124677, uint32_t(5)); }); });
(void)({ const Value t124678 = p_56880; ({ const Value t124679[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_56881, NM(81), SITE(84228)), Value(false)) ? TX(6783) : TX(6784))}; invoke(t124678, NM(108), SITE(84229), t124679, uint32_t(5)); }); });
(void)({ const Value t124680 = p_56880; ({ const Value t124681[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t124682 = get(s2_56881, NM(2004), SITE(84230)); !t124682.none() ? t124682 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t124683 = get(s2_56881, NM(2004), SITE(84231)); !t124683.none() ? t124683 : Value(0.4); }))))), Value(0.143)})}), G.RED4_1343, Value(0.006)}; invoke(t124680, NM(168), SITE(84232), t124681, uint32_t(3)); }); });
for (Walk t124684(listed({Value(0.185), Value(0.235)})); t124684.next();) { Value a2_56882 = t124684.now();
(void)({ const Value t124685 = p_56880; ({ const Value t124686[] = {a2_56882, Value(0.06), Value(0.016), TX(6780)}; invoke(t124685, NM(94), SITE(84233), t124686, uint32_t(4)); }); });
}
return undefined;
}
// frac3 50924
Value w9156(const Call& c) { (void)c;     Value x_57509 = c[0]; 
return Value((num(x_57509) - std::floor(num(x_57509))));
}
// speck 51012
Value w9160(const Call& c) { Globals& G = *now_; (void)c;     Value c2_57515 = c[0]; 
Value p_57516 = ({ const Value t125969 = G.specks_1514; ({ const Value t125970[] = {c2_57515}; invoke(t125969, NM(159), SITE(84980), t125970, uint32_t(1)); }); });
if (({ Value t125971 = p_57516; equal(t125971, ({ 0.0; undefined; })); })) {
{
const Value t125972 = f1665(Value(128.0), Value(128.0), undefined, undefined); needObject(t125972); Value can5_57517 = get(t125972, NM(655), SITE(84981)); Value g_57518 = get(t125972, NM(201), SITE(84982)); Value d_57519 = ({ Value t125974; t125974 = ({ const Value t125975 = g_57518; const Value t125976 = get(t125975, NM(606), SITE(84983)); if (t125976.none()) goto L125973; ({ const Value t125977[] = {Value(128.0), Value(128.0)}; call(t125976, t125975, t125977, uint32_t(2)); }); }); L125973: t125974; });
if (truthy(d_57519)) {
{
{ double i_57520 = 0.0;
for (; (i_57520 < 16384.0); (i_57520 = (i_57520 + 1.0))) {
{
double v_57521 = ({ double t125982 = (num(({ Value t125979 = G.GRAIN_31; element(t125979, double(i32((i_57520 * 5.0)) & i32(8191.0))); })) * 128.0); (t125982 + (num(({ Value t125981 = G.GRAIN_31; element(t125981, double(i32(({ double t125980 = (i_57520 * 3.0); (t125980 + (double(i32(i_57520) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_57522 = (i_57520 * 4.0);
(void)({ const double t125983 = v_57521; put(get(d_57519, NM(607), SITE(84984)), Value(o_57522), Value(t125983)); t125983; });
(void)({ const double t125984 = v_57521; put(get(d_57519, NM(607), SITE(84985)), Value((o_57522 + 1.0)), Value(t125984)); t125984; });
(void)({ const double t125985 = v_57521; put(get(d_57519, NM(607), SITE(84986)), Value((o_57522 + 2.0)), Value(t125985)); t125985; });
(void)({ const double t125986 = 255.0; put(get(d_57519, NM(607), SITE(84987)), Value((o_57522 + 3.0)), Value(t125986)); t125986; });
}
} }
(void)({ const Value t125987 = g_57518; ({ const Value t125988[] = {d_57519, Value(0.0), Value(0.0)}; invoke(t125987, NM(608), SITE(84988), t125988, uint32_t(3)); }); });
}
}
(void)(p_57516 = ({ const Value t125995 = ({ const Value t125994 = d_57519; !truthy(t125994) ? t125994 : ({ Value t125990; t125990 = ({ const Value t125991 = c2_57515; const Value t125992 = get(t125991, NM(2831), SITE(84989)); if (t125992.none()) goto L125989; ({ const Value t125993[] = {can5_57517, TX(6953)}; call(t125992, t125991, t125993, uint32_t(2)); }); }); L125989: t125990; }); }); truthy(t125995) ? t125995 : null; }));
(void)({ const Value t125996 = G.specks_1514; ({ const Value t125997[] = {c2_57515, p_57516}; invoke(t125996, NM(162), SITE(84990), t125997, uint32_t(2)); }); });
}
}
return p_57516;
}
// function 51849
Value w9232(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57919 = c[0]; 
return ({ const Value t126775[] = {s2_57919, Value((0.29 + (0.09 * num(({ const Value t126776[] = {s2_57919, Value(9.0)}; call(G.hash_29, undefined, t126776, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_1555, undefined, t126775, uint32_t(3)); });
}
// at14 56102
double f9252(double u_58007, double w_58002, Value n3_58001) { Globals& G = *now_; 
return (((w_58002 * Jmin(1.0, (0.5 + (u_58007 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_58007 - 0.22) / 0.78), 2.0) * double((u_58007 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t127027[] = {n3_58001, Value(double(i32((u_58007 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t127027, uint32_t(3)); })) - 0.5))));
}
// function 56399
Value w9274(const Call& c) { (void)c;   const double l_58196 = num(c.fn->held_()[0]);  Value __58201 = c[0]; Value e_58202 = c[1]; 
return listed({listed({Value(((-l_58196) + (num(e_58202) * 4.0))), Value(3.6)}), listed({Value(((-l_58196) + (num(e_58202) * 4.0))), Value(5.4)})});
}
// newhut 56590
Value w9289(const Call& c) { Globals& G = *now_; (void)c;     Value K_58338 = c[0]; Value i_58339 = c[1]; Value T4_58340 = c[2]; 
Value P14_58341 = f92(K_58338, T4_58340, made(SHAPE(1233), {({ const Value t127903 = K_58338; ({ const Value t127904[] = {Value(0.8), get(T4_58340, NM(200), SITE(86179))}; invoke(t127903, NM(356), SITE(86180), t127904, uint32_t(2)); }); }), Value((less(({ const Value t127905 = T4_58340; ({ const Value t127906[] = {Value(1.0)}; invoke(t127905, NM(108), SITE(86181), t127906, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t127907 = P14_58341; ({ const Value t127908[] = {listed({listed({Value((-26.0)), Value((-6.0))}), listed({Value((-20.0)), Value(1.0)}), listed({Value(14.0), Value(2.0)}), listed({Value(24.0), Value((-6.0))})}), G.GRANITE_1609}; invoke(t127907, NM(211), SITE(86182), t127908, uint32_t(2)); }); });
(void)({ const Value t127909 = P14_58341; ({ const Value t127910[] = {listed({listed({Value((-12.0)), Value(1.0)}), listed({Value((-15.0)), Value(10.0)}), listed({Value((-6.0)), Value(14.5)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), listed({Value(172.0), Value(178.0), Value(182.0)})}; invoke(t127909, NM(211), SITE(86183), t127910, uint32_t(2)); }); });
(void)({ const Value t127911 = P14_58341; ({ const Value t127912[] = {listed({listed({Value(2.0), Value(1.4)}), listed({Value(3.0), Value(13.0)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), Value(0.16)}; invoke(t127911, NM(218), SITE(86184), t127912, uint32_t(2)); }); });
(void)({ const Value t127913 = P14_58341; ({ const Value t127914[] = {Value((-11.0)), Value(3.6), Value(3.0), Value(2.0), Value(4.6), Value(3.6), Value(2.6), Value(2.0), get(i_58339, NM(86), SITE(86185))}; invoke(t127913, NM(222), SITE(86186), t127914, uint32_t(9)); }); });
(void)({ const Value t127915 = P14_58341; ({ const Value t127916[] = {Value(1.4), Value(1.3), Value(1.8), Value(2.4), listed({Value(120.0), Value(60.0), Value(46.0)})}; invoke(t127915, NM(212), SITE(86187), t127916, uint32_t(5)); }); });
(void)({ const Value t127917 = P14_58341; ({ const Value t127918[] = {Value(4.4), Value(5.0), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(2.4), Value(4.6), add(get(i_58339, NM(86), SITE(86188)), Value(1.0)), made(SHAPE(420), {Value(1.0), Value(0.9)})}; invoke(t127917, NM(222), SITE(86189), t127918, uint32_t(10)); }); });
(void)({ const Value t127919 = P14_58341; ({ const Value t127920[] = {listed({listed({listed({Value((-22.0)), Value(1.0)}), listed({Value((-22.0)), Value(9.0)})})}), get(P14_58341, NM(205), SITE(86190)), Value(0.9)}; invoke(t127919, NM(213), SITE(86191), t127920, uint32_t(3)); }); });
(void)({ const Value t127921 = P14_58341; ({ const Value t127922[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.4)), Value(8.7)}), listed({Value((-18.4)), Value(6.8)}), listed({Value((-22.0)), Value(7.0)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t127921, NM(211), SITE(86192), t127922, uint32_t(3)); }); });
(void)({ const Value t127923 = P14_58341; ({ const Value t127924[] = {Value(14.0), Value(2.0), Value(5.0), Value(2.2), listed({Value(70.0), Value(84.0), Value(112.0)})}; invoke(t127923, NM(212), SITE(86193), t127924, uint32_t(5)); }); });
if (less(get(get(K_58338, NM(154), SITE(86194)), NM(328), SITE(86195)), Value(0.0), 1)) {
{ double e_58342 = 0.0;
for (; (e_58342 < 5.0); (e_58342 = (e_58342 + 1.0))) {
(void)({ const Value t127926 = P14_58341; ({ const Value t127927[] = {Value(((-20.0) + (e_58342 * 1.8))), Value(1.0), Value(0.55), Value(1.5), ({ Value t127928 = listed({listed({Value(190.0), Value(70.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(150.0)}), listed({Value(220.0), Value(180.0), Value(70.0)})}); element(t127928, Jmod(e_58342, 3.0)); }), Value(false)}; invoke(t127926, NM(212), SITE(86196), t127927, uint32_t(6)); }); });
} }
}
return undefined;
}
// vineyards 57330
Value w9370(const Call& c) { Globals& G = *now_; (void)c;     Value sd_58777 = c[0]; Value X_58778 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t129156[] = {sd_58777, Value(1424.0), Value((num(X_58778) / 1500.0))}; call(G.noise_30, undefined, t129156, uint32_t(3)); })))));
}
// bathing 58081
Value w9460(const Call& c) { Globals& G = *now_; (void)c;     Value K_59136 = c[0]; Value q2_59137 = c[1]; Value T4_59138 = c[2]; 
if ((!less(get(get(K_59136, NM(102), SITE(87376)), NM(84), SITE(87377)), Value(20.0), 1) || !truthy(({ const Value t129758[] = {K_59136}; call(G.out4_1695, undefined, t129758, uint32_t(1)); })))) {
return undefined;
}
Value P14_59139 = f92(K_59136, T4_59138, undefined);
(void)({ const Value t129759 = P14_59139; ({ const Value t129760[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t129759, NM(212), SITE(87378), t129760, uint32_t(5)); }); });
{ double e_59140 = 0.0;
for (; (e_59140 < 4.0); (e_59140 = (e_59140 + 1.0))) {
{
(void)({ const Value t129762 = P14_59139; ({ const Value t129763[] = {Value(((-4.6) + (e_59140 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t129764 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t129764, e_59140); }), Value(false)}; invoke(t129762, NM(212), SITE(87379), t129763, uint32_t(6)); }); });
if (less(({ const Value t129765 = T4_59138; ({ const Value t129766[] = {Value(e_59140)}; invoke(t129765, NM(108), SITE(87380), t129766, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_59141 = (truthy(double(i32(e_59140) & i32(1.0))) ? 1.0 : (-1.0)); double a2_59142 = ((-3.6) + (e_59140 * 2.2)); Value col_59143 = ({ Value t129767 = listed({TX(6326), TX(7085), TX(7086), TX(7087)}); element(t129767, e_59140); });
(void)({ const Value t129768 = K_59136; ({ const Value t129769[] = {add(get(q2_59137, NM(64), SITE(87381)), Value(a2_59142)), get(q2_59137, NM(88), SITE(87382)), ({ Obj* t129770 = object(6); copyInto(t129770, ({ const Value t129771 = K_59136; ({ const Value t129772[] = {({ Value t129773 = get(q2_59137, NM(92), SITE(87383)); add(t129773, Value(e_59140)); })}; invoke(t129771, NM(330), SITE(87384), t129772, uint32_t(1)); }); })); t129770->put(NM(95), TX(857)); t129770->put(NM(112), (truthy(Jmod(e_59140, 3.0)) ? col_59143 : TX(297))); t129770->put(NM(113), TX(297)); t129770->put(NM(115), TX(297)); t129770->put(NM(96), Value(d_59141)); Value{t129770}; })}; invoke(t129768, NM(107), SITE(87385), t129769, uint32_t(3)); }); });
if ((Jmod(e_59140, 3.0) == 0.0)) {
(void)({ const Value t129774 = P14_59139; ({ const Value t129775[] = {Value(Jmin((a2_59142 - (d_59141 * 0.11)), (a2_59142 + (d_59141 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t129776 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t129776, e_59140); }), Value(false)}; invoke(t129774, NM(212), SITE(87386), t129775, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t129777[] = {P14_59139, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_1699, undefined, t129777, uint32_t(5)); });
return undefined;
}
// pad2 58988
Value f9554(double x_59554, double y_59555, double a2_59556, double r_59557, double deep4_59558, Value m3_59552, Value s2_59551) { Globals& G = *now_; 
Value l_59559 = Value(array()); double cx_59560 = (x_59554 + (std::sin(a2_59556) * r_59557)); double cy_59561 = (y_59555 + (std::cos(a2_59556) * r_59557));
{ double e_59562 = 0.0;
for (; (e_59562 < 8.0); (e_59562 = (e_59562 + 1.0))) {
{
double t_59563 = ({ double t130647 = (e_59562 / 8.0); (t130647 * G.TAU33_1723); });
(void)({ const Value t130648 = l_59559; ({ const Value t130649[] = {listed({Value(((cx_59560 + (((std::cos(t_59563) * r_59557) * 0.72) * std::cos(a2_59556))) + ((std::sin(t_59563) * r_59557) * std::sin(a2_59556)))), Value(Jmax(0.0, ((cy_59561 - (((std::cos(t_59563) * r_59557) * 0.72) * std::sin(a2_59556))) + ((std::sin(t_59563) * r_59557) * std::cos(a2_59556)))))})}; invoke(t130648, NM(5), SITE(87902), t130649, uint32_t(1)); }); });
}
} }
(void)({ const Value t130650 = m3_59552; ({ const Value t130651[] = {l_59559}; invoke(t130650, NM(5), SITE(87903), t130651, uint32_t(1)); }); });
if (truthy(deep4_59558)) {
{
for (Walk t130652(listed({Value((-1.0)), Value(1.0)})); t130652.next();) { Value d_59564 = t130652.now();
if (less(({ const Value t130653[] = {s2_59551, lengthOf(m3_59552, SITE(87904))}; call(G.hash_29, undefined, t130653, uint32_t(2)); }), Value(0.82), 0)) {
(void)f9554((x_59554 + ((std::sin(a2_59556) * r_59557) * 1.8)), (y_59555 + ((std::cos(a2_59556) * r_59557) * 1.8)), (a2_59556 + (num(d_59564) * (0.45 + (0.4 * num(({ const Value t130654[] = {s2_59551, lengthOf(m3_59552, SITE(87905)), Value(2.0)}; call(G.hash_29, undefined, t130654, uint32_t(3)); })))))), (r_59557 * 0.82), (deep4_59558 - 1.0), m3_59552, s2_59551);
}
}
}
}
return undefined;
}
// sagebush 59022
Value w9557(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59580 = c[0]; 
Value m3_59581 = Value(array()); double n3_59582 = (4.0 + double(i32((num(({ const Value t130672[] = {s2_59580, Value(70.0)}; call(G.hash_29, undefined, t130672, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_59583 = 0.0;
for (; (i_59583 < n3_59582); (i_59583 = (i_59583 + 1.0))) {
{
double u_59584 = ((((i_59583 + 0.5) / n3_59582) * 2.0) - 1.0); double r_59585 = ((0.22 + (0.11 * num(({ const Value t130674[] = {s2_59580, Value(71.0), Value(i_59583)}; call(G.hash_29, undefined, t130674, uint32_t(3)); })))) + (0.07 * (1.0 - std::fabs(u_59584)))); double x_59586 = (u_59584 * 0.6);
(void)({ const Value t130675 = m3_59581; ({ const Value t130676[] = {({ const Value t130677[] = {Value(0.0), Value(0.0), Value((x_59586 * 0.8)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_1739, undefined, t130677, uint32_t(6)); })}; invoke(t130675, NM(5), SITE(87910), t130676, uint32_t(1)); }); });
(void)({ const Value t130678 = m3_59581; ({ const Value t130679[] = {({ const Value t130680[] = {add(s2_59580, Value(i_59583)), Value(x_59586), Value(((0.32 + ((0.24 * (1.0 - (u_59584 * u_59584))) * num(({ const Value t130681[] = {s2_59580, Value(72.0), Value(i_59583)}; call(G.hash_29, undefined, t130681, uint32_t(3)); })))) + (0.12 * (1.0 - std::fabs(u_59584))))), Value(r_59585), Value(17.0)}; call(G.head3_1746, undefined, t130680, uint32_t(5)); }), ({ const Value t130682[] = {add(add(s2_59580, Value(i_59583)), Value(9.0)), Value(((x_59586 * 0.8) + 0.1)), Value(0.2), Value((r_59585 * 0.8)), Value(13.0)}; call(G.head3_1746, undefined, t130682, uint32_t(5)); })}; invoke(t130678, NM(5), SITE(87911), t130679, uint32_t(2)); }); });
}
} }
return ({ const Value t130683[] = {({ const Value t130684[] = {m3_59581}; call(G.many_1737, undefined, t130684, uint32_t(1)); }), Value(0.85)}; call(G.low3_1738, undefined, t130683, uint32_t(2)); });
}
// night_ 59459
Value w9577(const Call& c) { Globals& G = *now_; (void)c;     Value K_59636 = c[0]; Value r_59637 = c[1]; Value t130757 = c[2]; if (t130757.undef()) t130757 = Value(1.0); Value from3_59638 = t130757; Value t130758 = c[3]; if (t130758.undef()) t130758 = Value((-5.0)); Value to_59639 = t130758; 
return ({ const Value t130759[] = {get(get(K_59636, NM(154), SITE(87937)), NM(328), SITE(87938)), r_59637, from3_59638, to_59639, Value(1.2)}; call(G.lampAt_1504, undefined, t130759, uint32_t(5)); });
}
// lyingDog 60078
Value w9630(const Call& c) { Globals& G = *now_; (void)c;     Value K_60020 = c[0]; Value P14_60021 = c[1]; Value a2_60022 = c[2]; Value seed2_60023 = c[3]; 
Value col_60024 = ({ const Value t132206 = K_60020; ({ const Value t132207[] = {({ const Value t132208 = K_60020; ({ const Value t132209[] = {({ const Value t132210 = get(K_60020, NM(154), SITE(88867)); ({ const Value t132211[] = {({ Value t132212 = listed({listed({Value(150.0), Value(112.0), Value(74.0)}), listed({Value(64.0), Value(56.0), Value(52.0)}), listed({Value(196.0), Value(176.0), Value(142.0)})}); element(t132212, Jmod(num(seed2_60023), 3.0)); })}; invoke(t132210, NM(237), SITE(88868), t132211, uint32_t(1)); }); }), get(get(K_60020, NM(154), SITE(88869)), NM(63), SITE(88870)), Value(0.15)}; invoke(t132208, NM(199), SITE(88871), t132209, uint32_t(3)); }); })}; invoke(t132206, NM(198), SITE(88872), t132207, uint32_t(1)); }); }); double b_60025 = (0.01 * std::sin(num(add(Value((num(get(K_60020, NM(105), SITE(88873))) * 2.1)), seed2_60023)))); double up6_60026 = ((std::sin(num(add(Value((num(get(K_60020, NM(105), SITE(88874))) * 0.23)), seed2_60023))) > 0.72) ? 0.14 : 0.0); double tail3_60027 = (truthy(up6_60026) ? (0.05 * std::sin((num(get(K_60020, NM(105), SITE(88875))) * 14.0))) : 0.0);
(void)({ const Value t132213 = P14_60021; ({ const Value t132214[] = {listed({listed({listed({Value((num(a2_60022) - 0.4)), Value(0.09)}), listed({Value((num(a2_60022) - 0.62)), Value((0.05 + tail3_60027))}), listed({Value((num(a2_60022) - 0.72)), Value((0.1 + tail3_60027))})})}), col_60024, Value(Jmax(1.2, (0.05 * num(get(P14_60021, NM(200), SITE(88876))))))}; invoke(t132213, NM(213), SITE(88877), t132214, uint32_t(3)); }); });
(void)({ const Value t132215 = P14_60021; ({ const Value t132216[] = {listed({listed({Value((num(a2_60022) - 0.44)), Value(0.01)}), listed({Value((num(a2_60022) - 0.48)), Value(0.12)}), listed({Value((num(a2_60022) - 0.4)), Value(0.22)}), listed({Value((num(a2_60022) - 0.26)), Value((0.265 + b_60025))}), listed({Value((num(a2_60022) - 0.05)), Value((0.24 + b_60025))}), listed({add(a2_60022, Value(0.14)), Value((0.25 + b_60025))}), listed({add(a2_60022, Value(0.24)), Value(0.22)}), listed({add(a2_60022, Value(0.28)), Value(0.1)}), listed({add(a2_60022, Value(0.5)), Value(0.06)}), listed({add(a2_60022, Value(0.5)), Value(0.01)})}), col_60024}; invoke(t132215, NM(211), SITE(88878), t132216, uint32_t(2)); }); });
(void)({ const Value t132217 = P14_60021; ({ const Value t132218[] = {listed({listed({listed({Value((num(a2_60022) - 0.1)), Value(0.02)}), listed({Value((num(a2_60022) - 0.2)), Value(0.11)}), listed({Value((num(a2_60022) - 0.36)), Value(0.1)})})}), ({ const Value t132219 = K_60020; ({ const Value t132220[] = {G.BLACK8_1726, Value(0.3)}; invoke(t132219, NM(198), SITE(88879), t132220, uint32_t(2)); }); }), Value(0.9)}; invoke(t132217, NM(213), SITE(88880), t132218, uint32_t(3)); }); });
{
double h4_60028 = (up6_60026 * 0.9);
(void)({ const Value t132221 = P14_60021; ({ const Value t132222[] = {listed({listed({add(a2_60022, Value(0.14)), Value(0.2)}), listed({add(a2_60022, Value(0.17)), Value((0.3 + h4_60028))}), listed({add(a2_60022, Value(0.25)), Value((0.36 + h4_60028))}), listed({add(a2_60022, Value(0.35)), Value((0.35 + h4_60028))}), listed({add(a2_60022, Value(0.41)), Value((0.27 + h4_60028))}), listed({add(a2_60022, Value(0.55)), Value((0.24 + h4_60028))}), listed({add(a2_60022, Value(0.57)), Value((0.18 + h4_60028))}), listed({add(a2_60022, Value(0.52)), Value((0.14 + h4_60028))}), listed({add(a2_60022, Value(0.34)), Value((0.12 + h4_60028))}), listed({add(a2_60022, Value(0.24)), Value(0.1)})}), col_60024}; invoke(t132221, NM(211), SITE(88881), t132222, uint32_t(2)); }); });
(void)({ const Value t132223 = P14_60021; ({ const Value t132224[] = {listed({listed({add(a2_60022, Value(0.22)), Value((0.34 + h4_60028))}), listed({add(a2_60022, Value(0.16)), Value((0.2 + h4_60028))}), listed({add(a2_60022, Value(0.22)), Value((0.15 + h4_60028))}), listed({add(a2_60022, Value(0.28)), Value((0.3 + h4_60028))})}), ({ const Value t132225 = K_60020; ({ const Value t132226[] = {({ const Value t132227 = K_60020; ({ const Value t132228[] = {({ const Value t132229 = get(K_60020, NM(154), SITE(88882)); ({ const Value t132230[] = {({ Value t132231 = listed({listed({Value(118.0), Value(84.0), Value(54.0)}), listed({Value(44.0), Value(38.0), Value(36.0)}), listed({Value(160.0), Value(138.0), Value(106.0)})}); element(t132231, Jmod(num(seed2_60023), 3.0)); })}; invoke(t132229, NM(237), SITE(88883), t132230, uint32_t(1)); }); }), get(get(K_60020, NM(154), SITE(88884)), NM(63), SITE(88885)), Value(0.15)}; invoke(t132227, NM(199), SITE(88886), t132228, uint32_t(3)); }); })}; invoke(t132225, NM(198), SITE(88887), t132226, uint32_t(1)); }); }), Value(false)}; invoke(t132223, NM(211), SITE(88888), t132224, uint32_t(3)); }); });
(void)({ const Value t132232 = P14_60021; ({ const Value t132233[] = {add(a2_60022, Value(0.56)), Value((0.22 + h4_60028)), Value(0.022), ({ const Value t132234 = K_60020; ({ const Value t132235[] = {G.BLACK8_1726, Value(0.8)}; invoke(t132234, NM(198), SITE(88889), t132235, uint32_t(2)); }); })}; invoke(t132232, NM(215), SITE(88890), t132233, uint32_t(4)); }); });
(void)({ const Value t132236 = P14_60021; ({ const Value t132237[] = {listed({listed({listed({add(a2_60022, Value(0.37)), Value((0.27 + h4_60028))}), listed({add(a2_60022, Value(0.41)), Value((0.265 + h4_60028))})})}), ({ const Value t132238 = K_60020; ({ const Value t132239[] = {G.BLACK8_1726, Value(0.6)}; invoke(t132238, NM(198), SITE(88891), t132239, uint32_t(2)); }); }), Value(0.9)}; invoke(t132236, NM(213), SITE(88892), t132237, uint32_t(3)); }); });
}
return undefined;
}
// shield 60236
Value w9657(const Call& c) { Globals& G = *now_; (void)c;     Value K_60154 = c[0]; Value q2_60155 = c[1]; Value T4_60156 = c[2]; 
Value P14_60157 = ({ const Value t132564[] = {K_60154, q2_60155, T4_60156}; call(G.straight_1768, undefined, t132564, uint32_t(3)); });
(void)({ const Value t132565[] = {K_60154, P14_60157, Value(0.0), Value(2.2)}; call(G.post_1774, undefined, t132565, uint32_t(4)); });
Value l_60158 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t132566 = P14_60157; ({ const Value t132567[] = {l_60158, ({ const Value t132568 = T4_60156; ({ const Value t132569[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t132568, NM(143), SITE(89116), t132569, uint32_t(1)); }); })}; invoke(t132566, NM(211), SITE(89117), t132567, uint32_t(2)); }); });
(void)({ const Value t132570 = P14_60157; ({ const Value t132571[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t132572 = K_60154; ({ const Value t132573[] = {G.BLACK8_1726, Value(0.8)}; invoke(t132572, NM(198), SITE(89118), t132573, uint32_t(2)); }); }), Value(1.0)}; invoke(t132570, NM(213), SITE(89119), t132571, uint32_t(3)); }); });
(void)({ const Value t132574 = P14_60157; ({ const Value t132575[] = {TX(7217), Value(0.0), Value(2.24), Value(0.56), ({ const Value t132576 = K_60154; ({ const Value t132577[] = {G.BLACK8_1726, Value(0.92)}; invoke(t132576, NM(198), SITE(89120), t132577, uint32_t(2)); }); })}; invoke(t132574, NM(60), SITE(89121), t132575, uint32_t(5)); }); });
return undefined;
}
// species 61946
Value w9787(const Call& c) { (void)c;     Value r_60658 = c[0]; 
return (less(r_60658, Value(0.62), 0) ? listed({TX(7443), Value(9.0), Value(18.0)}) : (less(r_60658, Value(0.82), 0) ? listed({TX(1756), Value(12.0), Value(20.0)}) : listed({TX(1812), Value(0.5), Value(1.2)})));
}
// duster 62429
Value w9810(const Call& c) { Globals& G = *now_; (void)c;     Value t_60734 = c[0]; 
double V3_60735 = 46.0; double L3_60736 = 190.0; double R3_60737 = 85.0; const Value t133602 = listOf(({ const Value t133601[] = {t_60734, Value(V3_60735), Value(L3_60736), Value(R3_60737)}; call(G.lap_1875, undefined, t133601, uint32_t(4)); })); Value x_60738 = element(t133602, 0.0); Value off3_60739 = element(t133602, 1.0); Value h4_60740 = element(t133602, 2.0); double up6_60742 = f9811(x_60738, L3_60736, R3_60737); double dir_60743 = (less(h4_60740, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1584), {x_60738, off3_60739, h4_60740, Value(up6_60742), Value((std::atan((f9811(add(x_60738, Value(dir_60743)), L3_60736, R3_60737) - up6_60742)) * std::fabs(num(h4_60740)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_60738))) / 14.0))))});
}
// natbridge 62742
Value w9850(const Call& c) { Globals& G = *now_; (void)c;     Value K_60986 = c[0]; Value i_60987 = c[1]; Value T4_60988 = c[2]; 
Value m3_60989 = get(T4_60988, NM(200), SITE(90039)); Value P14_60990 = ({ const Value t134160[] = {K_60986, T4_60988, made(SHAPE(1233), {({ const Value t134161 = K_60986; ({ const Value t134162[] = {Value(0.8), m3_60989}; invoke(t134161, NM(356), SITE(90040), t134162, uint32_t(2)); }); }), Value((less(({ const Value t134163 = T4_60988; ({ const Value t134164[] = {Value(1.0)}; invoke(t134163, NM(108), SITE(90041), t134164, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t134160, uint32_t(3)); }); Value c2_60991 = get(K_60986, NM(110), SITE(90042)); Value out9_60992 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole4_60993 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_60994 = ({ const Value t134165[] = {K_60986}; call(G.dusk_1758, undefined, t134165, uint32_t(1)); });
(void)({ const Value t134166 = c2_60991; invoke(t134166, NM(141), SITE(90043), nullptr, uint32_t(0)); });
(void)({ const Value t134167 = out9_60992; ({ const Value t134168[] = {Value(function(w9851, "", 2, {c2_60991, P14_60990}, 2))}; invoke(t134167, NM(12), SITE(90044), t134168, uint32_t(1)); }); });
(void)({ const Value t134169 = hole4_60993; ({ const Value t134170[] = {Value(function(w9852, "", 1, {c2_60991, P14_60990}, 2))}; invoke(t134169, NM(12), SITE(90045), t134170, uint32_t(1)); }); });
(void)({ const Value t134171 = c2_60991; invoke(t134171, NM(146), SITE(90046), nullptr, uint32_t(0)); });
(void)({ const Value t134176 = ({ const Value t134172 = P14_60990; ({ const Value t134173[] = {({ const Value t134174 = K_60986; ({ const Value t134175[] = {G.RED7_1882, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_60994)))}; invoke(t134174, NM(199), SITE(90047), t134175, uint32_t(3)); }); })}; invoke(t134172, NM(156), SITE(90048), t134173, uint32_t(1)); }); }); set(c2_60991, NM(49), t134176, SITE(90049)); t134176; });
(void)({ const Value t134177 = c2_60991; invoke(t134177, NM(143), SITE(90050), nullptr, uint32_t(0)); });
(void)({ const double t134178 = 0.9; set(c2_60991, NM(144), Value(t134178), SITE(90051)); t134178; });
(void)({ const Value t134179 = c2_60991; invoke(t134179, NM(145), SITE(90052), nullptr, uint32_t(0)); });
(void)({ const Value t134180 = c2_60991; invoke(t134180, NM(54), SITE(90053), nullptr, uint32_t(0)); });
(void)({ const Value t134181 = c2_60991; invoke(t134181, NM(262), SITE(90054), nullptr, uint32_t(0)); });
{ double e_60998 = 0.0;
for (; (e_60998 < 7.0); (e_60998 = (e_60998 + 1.0))) {
{
double b_60999 = ((-4.0) + (e_60998 * 7.4));
(void)({ const Value t134183 = P14_60990; ({ const Value t134184[] = {listed({listed({Value((-106.0)), Value(b_60999)}), listed({Value((-40.0)), Value((b_60999 + 1.5))}), listed({Value(30.0), Value((b_60999 + 0.6))}), listed({Value(108.0), Value((b_60999 + 2.0))}), listed({Value(108.0), Value((b_60999 + 4.2))}), listed({Value(20.0), Value((b_60999 + 3.0))}), listed({Value((-50.0)), Value((b_60999 + 3.6))}), listed({Value((-106.0)), Value((b_60999 + 2.0))})}), ({ const Value t134185 = K_60986; ({ const Value t134186[] = {({ const Value t134187 = get(K_60986, NM(154), SITE(90055)); ({ const Value t134188[] = {(truthy(double(i32(e_60998) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t134187, NM(237), SITE(90056), t134188, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K_60986, NM(154), SITE(90057)), NM(231), SITE(90058)))))))}; invoke(t134185, NM(198), SITE(90059), t134186, uint32_t(2)); }); }), Value(false)}; invoke(t134183, NM(211), SITE(90060), t134184, uint32_t(3)); }); });
}
} }
(void)({ const Value t134189 = P14_60990; ({ const Value t134190[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t134189, NM(218), SITE(90061), t134190, uint32_t(2)); }); });
(void)({ const Value t134191 = c2_60991; invoke(t134191, NM(61), SITE(90062), nullptr, uint32_t(0)); });
(void)({ const Value t134192 = P14_60990; ({ const Value t134193[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t134194 = K_60986; ({ const Value t134195[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t134194, NM(253), SITE(90063), t134195, uint32_t(2)); }); }), Value(false)}; invoke(t134192, NM(211), SITE(90064), t134193, uint32_t(3)); }); });
(void)({ const Value t134196 = P14_60990; ({ const Value t134197[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t134198 = K_60986; ({ const Value t134199[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t134198, NM(253), SITE(90065), t134199, uint32_t(2)); }); }), Value(false)}; invoke(t134196, NM(211), SITE(90066), t134197, uint32_t(3)); }); });
{ double e_61000 = 0.0;
for (; (e_61000 < 5.0); (e_61000 = (e_61000 + 1.0))) {
(void)({ const Value t134201 = P14_60990; ({ const Value t134202[] = {Value(({ double t134204 = ((-34.0) + (e_61000 * 17.0)); (t134204 + (5.0 * num(({ const Value t134203[] = {get(i_60987, NM(86), SITE(90067)), Value(e_61000)}; call(G.hash_29, undefined, t134203, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t134205[] = {get(i_60987, NM(86), SITE(90068)), Value(e_61000), Value(1.0)}; call(G.hash_29, undefined, t134205, uint32_t(3)); }))))), TX(72), Value(e_61000)}; invoke(t134201, NM(229), SITE(90069), t134202, uint32_t(5)); }); });
} }
return undefined;
}
// function 63232
Value w9891(const Call& c) { (void)c;   const Value K_61247 = c.fn->held_()[0]; const Value P14_61250 = c.fn->held_()[1];  const Value t135027 = listOf(c[0]); Value a2_61266 = element(t135027, 0.0); Value b_61267 = element(t135027, 1.0); Value e_61268 = c[1]; 
return ({ const Value t135028 = get(K_61247, NM(110), SITE(90590)); const Value t135029 = element(t135028, (truthy(e_61268) ? TX(89) : TX(90))); ({ const Value t135030[] = {({ const Value t135031 = P14_61250; ({ const Value t135032[] = {a2_61266}; invoke(t135031, NM(90), SITE(90591), t135032, uint32_t(1)); }); }), ({ const Value t135033 = P14_61250; ({ const Value t135034[] = {b_61267}; invoke(t135033, NM(207), SITE(90592), t135034, uint32_t(1)); }); })}; call(t135029, t135028, t135030, uint32_t(2)); }); });
}
// function 63995
Value w9976(const Call& c) { (void)c;     Value v_61772 = c[0]; 
return Value((num(v_61772) * 0.5));
}
// petroglyphs 64201
Value w10000(const Call& c) { Globals& G = *now_; (void)c;     Value K_61905 = c[0]; Value q2_61906 = c[1]; Value T4_61907 = c[2]; 
Value P14_61908 = f92(K_61905, T4_61907, undefined);
(void)({ const Value t136713 = P14_61908; ({ const Value t136714[] = {listed({listed({Value((-3.6)), Value((-0.2))}), listed({Value((-3.3)), Value(2.0)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(1.4), Value(3.5)}), listed({Value(3.2), Value(2.5)}), listed({Value(3.8), Value((-0.2))})}), listed({Value(134.0), Value(80.0), Value(62.0)})}; invoke(t136713, NM(211), SITE(91646), t136714, uint32_t(2)); }); });
Value c2_61909 = listed({Value(232.0), Value(186.0), Value(148.0)}); double w_61910 = Jmax(1.0, (0.09 * num(get(T4_61907, NM(200), SITE(91647)))));
(void)({ const Value t136715 = P14_61908; ({ const Value t136716[] = {listed({listed({listed({Value((-2.6)), Value(1.6)}), listed({Value((-1.6)), Value(1.6)})}), listed({listed({Value((-2.5)), Value(1.6)}), listed({Value((-2.5)), Value(1.2)})}), listed({listed({Value((-1.7)), Value(1.6)}), listed({Value((-1.7)), Value(1.2)})}), listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.4)), Value(1.9)}), listed({Value((-1.7)), Value(2.1)})}), listed({listed({Value(1.6), Value(2.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.2), Value(2.4)}), listed({Value(1.6), Value(2.4)})}), listed({listed({Value(1.7), Value(1.5)}), listed({Value(1.6), Value(1.0)})}), listed({listed({Value(2.1), Value(1.5)}), listed({Value(2.2), Value(1.0)})}), listed({listed({Value(1.6), Value(2.2)}), listed({Value(1.2), Value(1.8)})}), listed({listed({Value(2.2), Value(2.2)}), listed({Value(2.6), Value(1.8)})})}), c2_61909, Value(w_61910)}; invoke(t136715, NM(213), SITE(91648), t136716, uint32_t(3)); }); });
Value s2_61911 = Value(array());
{ double e_61912 = 0.0;
for (; (e_61912 < 18.0); (e_61912 = (e_61912 + 1.0))) {
(void)({ const Value t136718 = s2_61911; ({ const Value t136719[] = {listed({Value((0.1 + (({ double t136720 = std::cos((e_61912 * 0.62)); (t136720 * e_61912); }) * 0.035))), Value((2.1 + (({ double t136721 = std::sin((e_61912 * 0.62)); (t136721 * e_61912); }) * 0.035)))})}; invoke(t136718, NM(5), SITE(91649), t136719, uint32_t(1)); }); });
} }
(void)({ const Value t136722 = P14_61908; ({ const Value t136723[] = {listed({s2_61911}), c2_61909, Value(w_61910)}; invoke(t136722, NM(213), SITE(91650), t136723, uint32_t(3)); }); });
if (truthy(({ const Value t136724[] = {K_61905}; call(G.out5_1903, undefined, t136724, uint32_t(1)); }))) {
(void)({ const Value t136725[] = {K_61905, q2_61906, Value((-5.0)), made(SHAPE(204), {TX(615), Value(1.0)})}; call(G.one4_1906, undefined, t136725, uint32_t(4)); });
}
return undefined;
}
// hoops 64458
Value w10028(const Call& c) { Globals& G = *now_; (void)c;     Value K_62061 = c[0]; Value q2_62062 = c[1]; Value T4_62063 = c[2]; 
Value P14_62064 = f92(K_62061, T4_62063, undefined); double u_62065 = Jmod((num(get(K_62061, NM(105), SITE(91872))) * 0.5), 1.0); Value a2_62066 = ({ const Value t137066[] = {Value((-1.6)), Value(2.3), ({ const Value t137067[] = {Value(u_62065), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t137067, uint32_t(3)); })}; call(G.mix_26, undefined, t137066, uint32_t(3)); }); double b_62067 = ((u_62065 < 0.5) ? (1.6 + ({ double t137070 = (7.4 * num(({ const Value t137068[] = {Value(u_62065), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t137068, uint32_t(3)); }))); (t137070 * (1.0 - (0.62 * num(({ const Value t137069[] = {Value(u_62065), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t137069, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_62065 - 0.5) * 9.0))) * 2.7) * (1.4 - u_62065)));
(void)({ const Value t137071 = P14_62064; ({ const Value t137072[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P14_62064, NM(205), SITE(91873)), Value(1.6)}; invoke(t137071, NM(213), SITE(91874), t137072, uint32_t(3)); }); });
(void)({ const Value t137073 = P14_62064; ({ const Value t137074[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t137073, NM(212), SITE(91875), t137074, uint32_t(5)); }); });
(void)({ const Value t137075 = P14_62064; ({ const Value t137076[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t137075, NM(213), SITE(91876), t137076, uint32_t(3)); }); });
(void)({ const Value t137077 = P14_62064; ({ const Value t137078[] = {a2_62066, Value(b_62067), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t137077, NM(215), SITE(91877), t137078, uint32_t(5)); }); });
(void)({ const Value t137079[] = {K_62061, q2_62062, Value((-2.0)), made(SHAPE(1624), {Value(1.0), ((u_62065 < 0.3) ? TX(950) : TX(51)), Value(0.9)})}; call(G.one4_1906, undefined, t137079, uint32_t(4)); });
(void)({ const Value t137080[] = {K_62061, q2_62062, Value(0.6), made(SHAPE(1622), {Value((-1.0)), Value(0.86), TX(616)}), Value(1.0)}; call(G.one4_1906, undefined, t137080, uint32_t(5)); });
return undefined;
}
// roadcyclists 64704
Value w10055(const Call& c) { Globals& G = *now_; (void)c;     Value K_62208 = c[0]; Value q2_62209 = c[1]; Value T4_62210 = c[2]; 
Value P14_62211 = f92(K_62208, T4_62210, undefined);
(void)({ const Value t137466 = P14_62211; ({ const Value t137467[] = {({ Arr* t137468 = array(2); t137468->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t137468, ({ const Value t137469 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t137470[] = {Value(function(w10056, "", 1, {}, 2))}; invoke(t137469, NM(41), SITE(92102), t137470, uint32_t(1)); }); })); Value{t137468}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T4_62210, NM(200), SITE(92103))))))}; invoke(t137466, NM(213), SITE(92104), t137467, uint32_t(3)); }); });
{ double e_62213 = 0.0;
for (; (e_62213 < 3.0); (e_62213 = (e_62213 + 1.0))) {
{
double a2_62214 = ((-2.4) + (e_62213 * 2.2));
(void)({ const Value t137472 = P14_62211; ({ const Value t137473[] = {Value((a2_62214 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t137472, NM(215), SITE(92105), t137473, uint32_t(4)); }); });
(void)({ const Value t137474 = P14_62211; ({ const Value t137475[] = {Value((a2_62214 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t137474, NM(215), SITE(92106), t137475, uint32_t(4)); }); });
(void)({ const Value t137476 = P14_62211; ({ const Value t137477[] = {listed({listed({listed({Value((a2_62214 - 0.5)), Value(0.34)}), listed({Value((a2_62214 - 0.15)), Value(0.85)}), listed({Value((a2_62214 + 0.38)), Value(0.85)}), listed({Value((a2_62214 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_62214 - 0.15)), Value(0.85)}), listed({Value(a2_62214), Value(0.32)}), listed({Value((a2_62214 + 0.38)), Value(0.85)})})}), ({ Value t137478 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t137478, e_62213); }), Value(1.4)}; invoke(t137476, NM(213), SITE(92107), t137477, uint32_t(3)); }); });
(void)({ const Value t137479 = P14_62211; ({ const Value t137480[] = {listed({listed({listed({Value((a2_62214 - 0.15)), Value(0.85)}), listed({Value((a2_62214 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_62214 - 0.3)), Value(0.98)}), listed({Value((a2_62214 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_62214 + 0.38)), Value(0.85)}), listed({Value((a2_62214 + 0.36)), Value(0.98)}), listed({Value((a2_62214 + 0.54)), Value(0.96)}), listed({Value((a2_62214 + 0.52)), Value(0.84)})})}), get(P14_62211, NM(205), SITE(92108)), Value(1.1)}; invoke(t137479, NM(213), SITE(92109), t137480, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t137481[] = {K_62208}; call(G.out5_1903, undefined, t137481, uint32_t(1)); }))) {
{
(void)({ const Value t137482[] = {K_62208, q2_62209, Value(4.0), made(SHAPE(1635), {Value((-1.0)), TX(614), Value(4.0), TX(7567), TX(7104)})}; call(G.one4_1906, undefined, t137482, uint32_t(4)); });
(void)({ const Value t137483[] = {K_62208, q2_62209, Value(4.9), made(SHAPE(1636), {Value((-1.0)), Value(4.0), TX(7568), TX(7569)}), Value(1.0)}; call(G.one4_1906, undefined, t137483, uint32_t(5)); });
(void)({ const Value t137484[] = {K_62208, q2_62209, Value((-4.0)), made(SHAPE(1637), {Value(1.0), TX(49), Value(4.0), TX(6366)}), Value(2.0)}; call(G.one4_1906, undefined, t137484, uint32_t(5)); });
}
}
return undefined;
}
// over32 65946
Value w10169(const Call& c) { (void)c;     Value first3_62932 = c[0]; 
return Value(function(w10170, "", 9, {first3_62932}, 2));
}
// tuft 66628
Value w10219(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63167 = c[0]; 
Value L3_63168 = Value(array()); double n3_63169 = 15.0;
{ double i_63170 = 0.0;
for (; (i_63170 < n3_63169); (i_63170 = (i_63170 + 1.0))) {
{
double u_63171 = (((({ double t139684 = i_63170; (t139684 + (0.7 * (num(({ const Value t139683[] = {s2_63167, Value(i_63170)}; call(G.hash_29, undefined, t139683, uint32_t(2)); })) - 0.5))); }) / (n3_63169 - 1.0)) * 2.0) - 1.0); double r_63172 = (0.55 + ((0.45 * num(({ const Value t139685[] = {s2_63167, Value(i_63170), Value(2.0)}; call(G.hash_29, undefined, t139685, uint32_t(3)); }))) * (1.15 - (0.5 * std::fabs(u_63171))))); double x_63173 = (u_63171 * (0.34 + (0.3 * num(({ const Value t139686[] = {s2_63167, Value(i_63170), Value(3.0)}; call(G.hash_29, undefined, t139686, uint32_t(3)); }))))); double y_63174 = (r_63172 * (1.0 - ((0.28 * u_63171) * u_63171))); double b_63175 = (u_63171 * 0.2); double w_63176 = 0.026;
(void)({ const Value t139687 = L3_63168; ({ const Value t139688[] = {listed({listed({Value((b_63175 - w_63176)), Value(0.0)}), listed({Value(((b_63175 + ((x_63173 - b_63175) * 0.22)) - (w_63176 * 0.8))), Value((y_63174 * 0.6))}), listed({Value((x_63173 - (Jsign(u_63171) * 0.01))), Value(y_63174)}), listed({Value(((b_63175 + ((x_63173 - b_63175) * 0.22)) + (w_63176 * 0.8))), Value((y_63174 * 0.58))}), listed({Value((b_63175 + w_63176)), Value(0.0)})})}; invoke(t139687, NM(5), SITE(93387), t139688, uint32_t(1)); }); });
}
} }
return ({ const Value t139689[] = {({ const Value t139690[] = {L3_63168}; call(G.many2_1956, undefined, t139690, uint32_t(1)); }), listed({listed({Value((-0.46)), Value(0.0)}), listed({Value((-0.6)), Value(0.4)}), listed({Value((-0.34)), Value(0.72)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.06), Value(0.9)}), listed({Value(0.3), Value(0.66)}), listed({Value(0.56), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}; call(G.far3_1960, undefined, t139689, uint32_t(2)); });
}
// flamingos 67184
Value w10323(const Call& c) { Globals& G = *now_; (void)c;     Value K_63534 = c[0]; Value q2_63535 = c[1]; Value T4_63536 = c[2]; 
const Value t140234 = K_63534; needObject(t140234); Value c2_63537 = get(t140234, NM(110), SITE(93672)); Value L3_63538 = get(t140234, NM(154), SITE(93673)); Value e_63539 = Value(array());
{ double j_63541 = 0.0;
for (; (j_63541 <= 24.0); (j_63541 = (j_63541 + 1.0))) {
{
double a2_63542 = ({ double t140236 = (j_63541 / 24.0); (t140236 * G.TAU36_1986); }); Value X_63543 = ({ Value t140238 = get(q2_63535, NM(64), SITE(93674)); add(t140238, Value((std::cos(a2_63542) * ({ double t140237 = (21.0 + (3.0 * std::sin(num(add(Value((a2_63542 * 3.0)), get(q2_63535, NM(92), SITE(93675))))))); (t140237 + (2.0 * std::sin(((a2_63542 * 5.0) + (num(get(q2_63535, NM(92), SITE(93676))) * 2.0))))); })))); }); Value z_63544 = ({ Value t140239 = add(get(q2_63535, NM(88), SITE(93677)), Value(1.6)); add(t140239, Value((std::sin(a2_63542) * (4.2 + (0.7 * std::sin(num(add(Value((a2_63542 * 4.0)), get(q2_63535, NM(92), SITE(93678)))))))))); });
(void)({ const Value t140240 = e_63539; ({ const Value t140241[] = {listed({({ const Value t140242 = K_63534; ({ const Value t140243[] = {X_63543, z_63544}; invoke(t140242, NM(268), SITE(93679), t140243, uint32_t(2)); }); }), ({ const Value t140244 = K_63534; ({ const Value t140245[] = {({ const Value t140246 = get(K_63534, NM(63), SITE(93680)); ({ const Value t140247[] = {X_63543, z_63544}; invoke(t140246, NM(6), SITE(93681), t140247, uint32_t(2)); }); }), z_63544}; invoke(t140244, NM(269), SITE(93682), t140245, uint32_t(2)); }); })})}; invoke(t140240, NM(5), SITE(93683), t140241, uint32_t(1)); }); });
}
} }

(void)f10324(({ const Value t140248 = K_63534; ({ const Value t140249[] = {({ const Value t140250 = K_63534; ({ const Value t140251[] = {({ const Value t140252 = K_63534; ({ const Value t140253[] = {get(L3_63538, NM(38), SITE(93684)), get(L3_63538, NM(246), SITE(93685)), Value(0.7)}; invoke(t140252, NM(199), SITE(93686), t140253, uint32_t(3)); }); }), get(L3_63538, NM(63), SITE(93687)), Value(0.3)}; invoke(t140250, NM(199), SITE(93688), t140251, uint32_t(3)); }); }), Value(0.9)}; invoke(t140248, NM(198), SITE(93689), t140249, uint32_t(2)); }); }), c2_63537, e_63539);
(void)({ Value t140255 = ({ const Value t140254[] = {T4_63536, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_2000, undefined, t140254, uint32_t(4)); }); f2532(K_63534, q2_63535, T4_63536, TX(790), t140255, 30.0, made(SHAPE(1665), {Value(1.0), Value(0.1)})); });
return undefined;
}
// hens 67299
Value w10343(const Call& c) { (void)c;     Value K_63630 = c[0]; Value q2_63631 = c[1]; Value T4_63632 = c[2]; 
{ double j_63633 = 0.0;
for (; (j_63633 < 5.0); (j_63633 = (j_63633 + 1.0))) {
{
double t_63634 = ({ double t140543 = (num(get(K_63630, NM(105), SITE(93860))) * 0.35); (t140543 + (j_63633 * 1.7)); });
(void)({ const Value t140544 = K_63630; ({ const Value t140545[] = {TX(1019), add(({ Value t140546 = get(q2_63631, NM(64), SITE(93861)); add(t140546, Value((j_63633 * 0.9))); }), Value((std::sin(t_63634) * 0.7))), Value((num(({ Value t140547 = get(q2_63631, NM(88), SITE(93862)); add(t140547, Value((0.5 * Jmod(j_63633, 3.0)))); })) - 0.5)), made(SHAPE(1686), {Value(((std::cos(t_63634) > 0.0) ? 1.0 : (-1.0))), Value((t_63634 * 7.0)), Value(((std::sin(({ double t140548 = (num(get(K_63630, NM(105), SITE(93863))) * 2.0); (t140548 + (j_63633 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t140549 = listed({TX(7694), TX(7695), TX(7696)}); element(t140549, Jmod(j_63633, 3.0)); })})}; invoke(t140544, NM(928), SITE(93864), t140545, uint32_t(4)); }); });
}
} }
return undefined;
}
// ripple 67660
Value w10383(const Call& c) { Globals& G = *now_; (void)c;     Value K_63873 = c[0]; Value x_63874 = c[1]; Value y_63875 = c[2]; Value w_63876 = c[3]; Value t141267 = c[4]; if (t141267.undef()) t141267 = Value(3.0); Value n3_63877 = t141267; 
const Value t141268 = K_63873; needObject(t141268); Value c2_63878 = get(t141268, NM(110), SITE(94322));
(void)({ const Value t141271 = ({ const Value t141269 = K_63873; ({ const Value t141270[] = {G.WHITE10_1987, Value((0.35 * (0.3 + (0.7 * num(get(get(K_63873, NM(154), SITE(94323)), NM(231), SITE(94324)))))))}; invoke(t141269, NM(198), SITE(94325), t141270, uint32_t(2)); }); }); set(c2_63878, NM(140), t141271, SITE(94326)); t141271; });
(void)({ const double t141272 = 0.8; set(c2_63878, NM(144), Value(t141272), SITE(94327)); t141272; });
(void)({ const Value t141273 = c2_63878; invoke(t141273, NM(141), SITE(94328), nullptr, uint32_t(0)); });
{ double e_63879 = 0.0;
for (; less(Value(e_63879), n3_63877, 0); (e_63879 = (e_63879 + 1.0))) {
{
Value u_63880 = ({ Value t141275 = get(K_63873, NM(105), SITE(94329)); f47(t141275, 0.3, e_63879, n3_63877, undefined); });
(void)({ const Value t141276 = c2_63878; ({ const Value t141277[] = {Value((num(x_63874) - (num(w_63876) * num(add(Value(0.6), u_63880))))), add(y_63875, Value((num(u_63880) * 3.0)))}; invoke(t141276, NM(148), SITE(94330), t141277, uint32_t(2)); }); });
(void)({ const Value t141278 = c2_63878; ({ const Value t141279[] = {add(x_63874, Value((num(w_63876) * num(add(Value(0.6), u_63880))))), add(y_63875, Value((num(u_63880) * 3.0)))}; invoke(t141278, NM(147), SITE(94331), t141279, uint32_t(2)); }); });
}
} }
(void)({ const Value t141280 = c2_63878; invoke(t141280, NM(145), SITE(94332), nullptr, uint32_t(0)); });
return undefined;
}
// X 68843
double f10474(Value e_64405, Value i_64395, Value w_64397, double n3_64400) { 
return ({ double t143043 = (num(get(i_64395, NM(64), SITE(95538))) - num(w_64397)); (t143043 + (((2.0 * num(w_64397)) * num(e_64405)) / n3_64400)); });
}
// function 69025
Value w10505(const Call& c) { (void)c;   const Value l_64490 = c.fn->held_()[0]; const Value S37_64489 = c.fn->held_()[1];   
return ({ const Value t143210 = l_64490; ({ const Value t143211[] = {Value(function(w10506, "", 2, {S37_64489}, 2))}; invoke(t143210, NM(12), SITE(95646), t143211, uint32_t(1)); }); });
}
// box 69588
Value w10583(const Call& c) { (void)c; Value self = c.self;    Value a2_64737 = c[0]; Value b_64738 = c[1]; Value w_64739 = c[2]; Value h4_64740 = c[3]; Value f3_64741 = c[4]; Value s2_64742 = c[5]; 
(void)({ const Value t143988 = self; ({ const Value t143989[] = {listed({listed({a2_64737, b_64738}), listed({add(a2_64737, w_64739), b_64738}), listed({add(a2_64737, w_64739), add(b_64738, h4_64740)}), listed({a2_64737, add(b_64738, h4_64740)})}), f3_64741, s2_64742}; invoke(t143988, NM(211), SITE(96112), t143989, uint32_t(3)); }); });
return undefined;
}
// foot4 70480
Value w10628(const Call& c) { (void)c;     Value K_64966 = c[0]; Value X_64967 = c[1]; Value z_64968 = c[2]; 
return listed({({ const Value t144401 = K_64966; ({ const Value t144402[] = {X_64967, z_64968}; invoke(t144401, NM(268), SITE(96308), t144402, uint32_t(2)); }); }), ({ Value t144409 = ({ const Value t144403 = K_64966; ({ const Value t144404[] = {(less(z_64968, Value(52.0), 0) ? ({ const Value t144405 = get(K_64966, NM(101), SITE(96309)); ({ const Value t144406[] = {X_64967}; invoke(t144405, NM(344), SITE(96310), t144406, uint32_t(1)); }); }) : ({ const Value t144407 = get(K_64966, NM(63), SITE(96311)); ({ const Value t144408[] = {X_64967, z_64968}; invoke(t144407, NM(6), SITE(96312), t144408, uint32_t(2)); }); })), z_64968}; invoke(t144403, NM(269), SITE(96313), t144404, uint32_t(2)); }); }); add(t144409, Value((less(z_64968, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t144410 = get(K_64966, NM(166), SITE(96314)); (num(t144410) / num(add(z_64968, get(K_64966, NM(257), SITE(96315))))); }))});
}
// level 70553
Value w10637(const Call& c) { (void)c;     Value K_65026 = c[0]; 
return ({ const Value t144507 = ({ Value t144499; t144499 = ({ const Value t144506 = get((less(({ Value t144503; t144503 = ({ const Value t144505 = get(({ Value t144504 = get(K_65026, NM(351), SITE(96383)); element(t144504, get(K_65026, NM(352), SITE(96384))); }), NM(400), SITE(96385)); if (t144505.none()) goto L144502; get(t144505, NM(401), SITE(96386)); }); L144502: t144503; }), Value(1.0), 1) ? ({ Value t144500 = get(K_65026, NM(351), SITE(96379)); element(t144500, get(K_65026, NM(352), SITE(96380))); }) : ({ Value t144501 = get(K_65026, NM(351), SITE(96381)); element(t144501, get(K_65026, NM(354), SITE(96382))); })), NM(400), SITE(96387)); if (t144506.none()) goto L144498; get(t144506, NM(401), SITE(96388)); }); L144498: t144499; }); truthy(t144507) ? t144507 : Value(3.0); });
}
// stilts 70663
Value w10644(const Call& c) { Globals& G = *now_; (void)c;     Value K_65114 = c[0]; Value i_65115 = c[1]; Value T4_65116 = c[2]; 
const Value t144756 = T4_65116; needObject(t144756); Value r_65117 = get(t144756, NM(108), SITE(96535)); Value P14_65118 = ({ const Value t144757[] = {K_65114, get(T4_65116, NM(90), SITE(96536)), add(get(T4_65116, NM(33), SITE(96537)), Value(1.0)), get(T4_65116, NM(200), SITE(96538)), get(T4_65116, NM(204), SITE(96539))}; call(G.pen5_2079, undefined, t144757, uint32_t(5)); }); double n3_65119 = (2.0 + double(i32((num(({ const Value t144758[] = {Value(1.0)}; call(r_65117, undefined, t144758, uint32_t(1)); })) * 2.6)) | i32(0.0)));
(void)({ const double t144759 = 0.9; set(get(K_65114, NM(110), SITE(96540)), NM(144), Value(t144759), SITE(96541)); t144759; });
double a2_65120 = ((-n3_65119) * 6.0);
(void)({ const Value t144760[] = {K_65114, P14_65118, Value((a2_65120 - 4.0)), Value((9.0 + (3.0 * num(({ const Value t144761[] = {Value(3.0)}; call(r_65117, undefined, t144761, uint32_t(1)); }))))), Value((3.0 + double(i32(num(get(i_65115, NM(86), SITE(96542)))) & i32(3.0)))), ({ const Value t144762 = T4_65116; ({ const Value t144763[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; invoke(t144762, NM(206), SITE(96543), t144763, uint32_t(1)); }); })}; call(G.plant3_2123, undefined, t144760, uint32_t(6)); });
{ double j_65123 = 0.0;
for (; (j_65123 < n3_65119); (j_65123 = (j_65123 + 1.0))) {
{
double w_65124 = (6.0 + (2.4 * num(({ const Value t144765[] = {Value((10.0 + j_65123))}; call(r_65117, undefined, t144765, uint32_t(1)); }))));
(void)({ double t144767 = a2_65120; double t144768 = (1.8 + (0.7 * num(({ const Value t144766[] = {Value((14.0 + j_65123))}; call(r_65117, undefined, t144766, uint32_t(1)); })))); double t144769 = (30.0 + (j_65123 * 20.0)); f2690(K_65114, P14_65118, t144767, w_65124, t144768, r_65117, t144769, get(T4_65116, NM(206), SITE(96544)), undefined); });
if ((j_65123 == 1.0)) {
(void)({ const Value t144770[] = {K_65114, P14_65118, Value(((a2_65120 + w_65124) + 1.6)), Value((8.0 + (4.0 * num(({ const Value t144771[] = {Value(4.0)}; call(r_65117, undefined, t144771, uint32_t(1)); }))))), Value((5.0 + double(i32(num(get(i_65115, NM(86), SITE(96545)))) & i32(1.0)))), ({ const Value t144772 = T4_65116; ({ const Value t144773[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t144772, NM(206), SITE(96546), t144773, uint32_t(1)); }); })}; call(G.plant3_2123, undefined, t144770, uint32_t(6)); });
}
(void)(a2_65120 = ({ double t144775 = a2_65120; (t144775 + ((w_65124 + 3.0) + (3.0 * num(({ const Value t144774[] = {Value((18.0 + j_65123))}; call(r_65117, undefined, t144774, uint32_t(1)); }))))); }));
}
} }
if (less(get(T4_65116, NM(200), SITE(96547)), Value(2.4), 1)) {
{
{ double e_65125 = 0.0;
for (; (e_65125 < 3.0); (e_65125 = (e_65125 + 1.0))) {
(void)({ const Value t144777 = P14_65118; ({ const Value t144778[] = {listed({listed({Value(((((-n3_65119) * 6.0) + 1.0) + (e_65125 * 0.9))), Value(0.0)}), listed({Value(((((-n3_65119) * 6.0) + 0.5) + (e_65125 * 0.9))), Value(0.5), Value(((((-n3_65119) * 6.0) + 1.1) + (e_65125 * 0.9))), Value(0.9)}), listed({Value(((((-n3_65119) * 6.0) + 1.5) + (e_65125 * 0.9))), Value(0.9)}), listed({Value(((((-n3_65119) * 6.0) + 2.0) + (e_65125 * 0.9))), Value(0.5), Value(((((-n3_65119) * 6.0) + 1.5) + (e_65125 * 0.9))), Value(0.0)})}), ({ const Value t144779 = T4_65116; ({ const Value t144780[] = {listed({Value(140.0), Value(92.0), Value(66.0)})}; invoke(t144779, NM(206), SITE(96548), t144780, uint32_t(1)); }); })}; invoke(t144777, NM(461), SITE(96549), t144778, uint32_t(2)); }); });
} }
(void)({ const Value t144781[] = {K_65114, P14_65118, Value(a2_65120), Value((a2_65120 + 5.0)), Value(1.9), get(i_65115, NM(86), SITE(96550)), get(T4_65116, NM(206), SITE(96551))}; call(G.washing_2124, undefined, t144781, uint32_t(7)); });
if (less(get(get(K_65114, NM(102), SITE(96552)), NM(83), SITE(96553)), Value(0.4), 0)) {
(void)({ const Value t144782[] = {K_65114, Value(((num(get(i_65115, NM(64), SITE(96554))) - (n3_65119 * 6.0)) - 1.5)), Value((num(get(i_65115, NM(88), SITE(96555))) - 1.0)), Value(Jmod(num(get(i_65115, NM(86), SITE(96556))), 91.0)), made(SHAPE(3), {TX(616), Value(1.0)})}; call(G.farmer_2122, undefined, t144782, uint32_t(5)); });
}
}
}
if (less(get(get(K_65114, NM(154), SITE(96557)), NM(189), SITE(96558)), Value(0.01), 1)) {
(void)({ const Value t144783[] = {K_65114, P14_65118, listed({listed({Value((((-n3_65119) * 6.0) + 2.0)), Value(2.4)}), listed({Value((a2_65120 - 6.0)), Value(2.6)})}), G.KEROSENE_2116, Value(1.0), Value(2.4)}; call(G.lampRow_2129, undefined, t144783, uint32_t(6)); });
}
const Value t144784 = K_65114; needObject(t144784); Value c2_65121 = get(t144784, NM(110), SITE(96559)); Value time_65122 = get(t144784, NM(105), SITE(96560));
if (less(({ const Value t144785[] = {Value(6.0)}; call(r_65117, undefined, t144785, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_65126 = 0.0;
for (; (e_65126 < 5.0); (e_65126 = (e_65126 + 1.0))) {
{
Value u_65127 = f47(time_65122, 0.07, e_65126, Value(5.0), undefined);
(void)({ const Value t144791 = ({ const Value t144787 = K_65114; ({ const Value t144788[] = {({ const Value t144789 = K_65114; ({ const Value t144790[] = {get(get(K_65114, NM(154), SITE(96561)), NM(246), SITE(96562)), get(get(K_65114, NM(154), SITE(96563)), NM(204), SITE(96564)), Value(0.3)}; invoke(t144789, NM(199), SITE(96565), t144790, uint32_t(3)); }); }), Value((0.2 * (1.0 - num(u_65127))))}; invoke(t144787, NM(198), SITE(96566), t144788, uint32_t(2)); }); }); set(c2_65121, NM(49), t144791, SITE(96567)); t144791; });
(void)({ const Value t144792 = c2_65121; invoke(t144792, NM(141), SITE(96568), nullptr, uint32_t(0)); });
(void)({ const Value t144793 = c2_65121; ({ const Value t144794[] = {({ const Value t144795 = P14_65118; ({ const Value t144796[] = {Value(((((-n3_65119) * 6.0) + 5.0) + (num(u_65127) * 5.0)))}; invoke(t144795, NM(90), SITE(96569), t144796, uint32_t(1)); }); }), ({ const Value t144797 = P14_65118; ({ const Value t144798[] = {Value((5.6 + (num(u_65127) * 7.0)))}; invoke(t144797, NM(207), SITE(96570), t144798, uint32_t(1)); }); }), Value(({ double t144799 = (0.4 + (num(u_65127) * 1.7)); (t144799 * num(get(T4_65116, NM(200), SITE(96571)))); })), Value(0.0), Value(G.TAU38_2068)}; invoke(t144793, NM(158), SITE(96572), t144794, uint32_t(5)); }); });
(void)({ const Value t144800 = c2_65121; invoke(t144800, NM(143), SITE(96573), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// sail 70979
Value f10663(double a2_65349, double h4_65350, double w_65351, Value P14_65347, Value T4_65336, double m3_65346, Value css11_65339) { Globals& G = *now_; 
(void)({ const Value t145552 = P14_65347; ({ const Value t145553[] = {listed({listed({Value((a2_65349 - (w_65351 * 0.5))), Value(4.0)}), listed({Value((a2_65349 - (w_65351 * 0.62))), Value((h4_65350 * 0.6)), Value((a2_65349 - (w_65351 * 0.3))), Value(h4_65350)}), listed({Value((a2_65349 + (w_65351 * 0.2))), Value((h4_65350 + 1.6))}), listed({Value((a2_65349 + (w_65351 * 0.72))), Value((h4_65350 * 0.55)), Value((a2_65349 + (w_65351 * 0.52))), Value(4.2)})}), ({ const Value t145554 = T4_65336; ({ const Value t145555[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t145554, NM(206), SITE(97055), t145555, uint32_t(1)); }); })}; invoke(t145552, NM(461), SITE(97056), t145553, uint32_t(2)); }); });
if ((m3_65346 > 0.8)) {
(void)({ const Value t145556 = P14_65347; ({ const Value t145557[] = {({ const Value t145558 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t145559[] = {Value(function(w10664, "", 1, {Value(a2_65349), Value(w_65351), Value(h4_65350)}, 2))}; invoke(t145558, NM(41), SITE(97057), t145559, uint32_t(1)); }); }), ({ const Value t145560[] = {G.BLACK11_2071, Value(0.3)}; call(css11_65339, undefined, t145560, uint32_t(2)); }), Value(0.7)}; invoke(t145556, NM(213), SITE(97058), t145557, uint32_t(3)); }); });
}
return undefined;
}
// fallen 71617
Value w10715(const Call& c) { Globals& G = *now_; (void)c;     Value K_65824 = c[0]; Value q2_65825 = c[1]; Value T4_65826 = c[2]; 
Value P14_65827 = ({ const Value t146954[] = {K_65824, get(T4_65826, NM(0), SITE(98014)), get(T4_65826, NM(33), SITE(98015)), get(T4_65826, NM(200), SITE(98016)), get(T4_65826, NM(205), SITE(98017))}; call(G.pen5_2079, undefined, t146954, uint32_t(5)); }); Value f3_65828 = get(T4_65826, NM(143), SITE(98018));
(void)({ const Value t146955 = T4_65826; ({ const Value t146956[] = {get(T4_65826, NM(0), SITE(98019)), get(T4_65826, NM(33), SITE(98020)), Value(3.0)}; invoke(t146955, NM(289), SITE(98021), t146956, uint32_t(3)); }); });
(void)({ const double t146957 = 0.9; set(get(K_65824, NM(110), SITE(98022)), NM(144), Value(t146957), SITE(98023)); t146957; });
(void)({ const Value t146958 = P14_65827; ({ const Value t146959[] = {listed({listed({Value((-3.6)), Value(0.1)}), listed({Value((-2.0)), Value(0.5), Value(1.6), Value(0.55)}), listed({Value(3.0), Value(0.62)}), listed({Value(3.1), Value(0.1)}), listed({Value(1.0), Value(0.0), Value((-3.6)), Value((-0.05))})}), ({ const Value t146960[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_65828, undefined, t146960, uint32_t(1)); })}; invoke(t146958, NM(461), SITE(98024), t146959, uint32_t(2)); }); });
(void)({ const Value t146961 = P14_65827; ({ const Value t146962[] = {Value(3.05), Value(0.36), Value(0.27), ({ const Value t146963[] = {listed({Value(206.0), Value(172.0), Value(122.0)})}; call(f3_65828, undefined, t146963, uint32_t(1)); }), Value(true)}; invoke(t146961, NM(215), SITE(98025), t146962, uint32_t(5)); }); });
(void)({ const Value t146964 = P14_65827; ({ const Value t146965[] = {Value(3.05), Value(0.36), Value(0.12), null, Value(true)}; invoke(t146964, NM(215), SITE(98026), t146965, uint32_t(5)); }); });
(void)({ const Value t146966 = P14_65827; ({ const Value t146967[] = {listed({listed({listed({Value((-1.6)), Value(0.4)}), listed({Value((-2.2)), Value(1.1)}), listed({Value((-2.9)), Value(1.3)})}), listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.2)), Value(1.2)})})}), ({ const Value t146968[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_65828, undefined, t146968, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(T4_65826, NM(200), SITE(98027))))))}; invoke(t146966, NM(213), SITE(98028), t146967, uint32_t(3)); }); });
(void)({ const Value t146969 = P14_65827; ({ const Value t146970[] = {({ const Value t146971[] = {get(q2_65825, NM(92), SITE(98029)), Value((-3.4)), Value(0.8), Value(1.3), Value(0.7), Value(15.0), Value(0.4)}; call(G.blob2_2093, undefined, t146971, uint32_t(7)); }), ({ const Value t146972[] = {listed({Value(90.0), Value(108.0), Value(66.0)})}; call(f3_65828, undefined, t146972, uint32_t(1)); })}; invoke(t146969, NM(211), SITE(98030), t146970, uint32_t(2)); }); });
(void)({ const Value t146973 = P14_65827; ({ const Value t146974[] = {({ const Value t146975[] = {add(get(q2_65825, NM(92), SITE(98031)), Value(1.0)), Value((-2.6)), Value(1.6), Value(0.8), Value(0.5), Value(13.0), Value(0.4)}; call(G.blob2_2093, undefined, t146975, uint32_t(7)); }), ({ const Value t146976[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(f3_65828, undefined, t146976, uint32_t(1)); })}; invoke(t146973, NM(211), SITE(98032), t146974, uint32_t(2)); }); });
for (Walk t146977(listed({Value((-0.6)), Value(0.7), Value(1.6)})); t146977.next();) { Value a2_65829 = t146977.now();
{
(void)({ const Value t146978 = P14_65827; ({ const Value t146979[] = {listed({listed({listed({a2_65829, Value(0.4)}), listed({add(a2_65829, Value(0.1)), Value(0.7)})})}), ({ const Value t146980[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_65828, undefined, t146980, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T4_65826, NM(200), SITE(98033))))))}; invoke(t146978, NM(213), SITE(98034), t146979, uint32_t(3)); }); });
(void)({ const Value t146981 = P14_65827; ({ const Value t146982[] = {listed({listed({listed({add(a2_65829, Value(0.07)), Value(0.68)}), listed({add(a2_65829, Value(0.11)), Value(0.72)})})}), ({ const Value t146983[] = {listed({Value(210.0), Value(176.0), Value(120.0)})}; call(f3_65828, undefined, t146983, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T4_65826, NM(200), SITE(98035))))))}; invoke(t146981, NM(213), SITE(98036), t146982, uint32_t(3)); }); });
}
}
return undefined;
}
// function 75046
Value w10945(const Call& c) { (void)c;   const Value K_67504 = c.fn->held_()[0]; const Value i_67505 = c.fn->held_()[1]; const Value P14_67507 = c.fn->held_()[2];   
(void)({ const Value t151895 = K_67504; ({ const Value t151896[] = {TX(968), ({ Value t151897 = get(i_67505, NM(64), SITE(100960)); add(t151897, Value((num(get(P14_67507, NM(96), SITE(100961))) * 13.0))); }), Value((num(get(i_67505, NM(88), SITE(100962))) - 0.5)), made(SHAPE(1739), {Value(1.0), get(K_67504, NM(105), SITE(100963)), TX(7818), Value(0.86)})}; invoke(t151895, NM(928), SITE(100964), t151896, uint32_t(4)); }); });
(void)({ const Value t151898 = K_67504; ({ const Value t151899[] = {TX(968), ({ Value t151900 = get(i_67505, NM(64), SITE(100965)); add(t151900, Value((num(get(P14_67507, NM(96), SITE(100966))) * 16.6))); }), Value((num(get(i_67505, NM(88), SITE(100967))) - 0.5)), made(SHAPE(1740), {Value((-1.0)), add(get(K_67504, NM(105), SITE(100968)), Value(2.0)), TX(6360), Value(0.86), Value(0.7)})}; invoke(t151898, NM(928), SITE(100969), t151899, uint32_t(4)); }); });
(void)({ double t151902 = ({ Value t151901 = get(i_67505, NM(64), SITE(100970)); (num(t151901) - (num(get(P14_67507, NM(96), SITE(100971))) * 4.0)); }); double t151903 = (num(get(i_67505, NM(88), SITE(100972))) - 1.0); Value t151904 = get(i_67505, NM(86), SITE(100973)); f2804(K_67504, Value(t151902), Value(t151903), t151904, get(P14_67507, NM(96), SITE(100974)), undefined); });
(void)({ double t151906 = ({ Value t151905 = get(i_67505, NM(64), SITE(100975)); (num(t151905) - (num(get(P14_67507, NM(96), SITE(100976))) * 5.4)); }); double t151907 = (num(get(i_67505, NM(88), SITE(100977))) - 1.0); Value t151908 = add(get(i_67505, NM(86), SITE(100978)), Value(1.0)); f2804(K_67504, Value(t151906), Value(t151907), t151908, Value((-num(get(P14_67507, NM(96), SITE(100979))))), undefined); });
return undefined;
}
// table7 76666
Value w11053(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67914 = c[0]; Value x_67915 = c[1]; Value e_67916 = c[2]; 
const Value t152643 = S37_67914; needObject(t152643); Value P14_67917 = get(t152643, NM(614), SITE(101425)); Value mat5_67918 = get(t152643, NM(206), SITE(101426)); Value q2_67919 = ({ const Value t152644[] = {({ Value t152645 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(106.0), Value(135.0), Value(87.0)})}); element(t152645, Jmod(num(add(get(S37_67914, NM(92), SITE(101427)), e_67916)), 3.0)); })}; call(mat5_67918, undefined, t152644, uint32_t(1)); });
(void)({ const Value t152646 = P14_67917; ({ const Value t152647[] = {Value((num(x_67915) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_67919}; invoke(t152646, NM(212), SITE(101428), t152647, uint32_t(5)); }); });
(void)({ const Value t152648 = P14_67917; ({ const Value t152649[] = {listed({listed({listed({Value((num(x_67915) - 0.34)), Value(0.0)}), listed({Value((num(x_67915) - 0.34)), Value(0.42)})}), listed({listed({add(x_67915, Value(0.34)), Value(0.0)}), listed({add(x_67915, Value(0.34)), Value(0.42)})})}), q2_67919, Value(1.1)}; invoke(t152648, NM(213), SITE(101429), t152649, uint32_t(3)); }); });
if (truthy(get(S37_67914, NM(356), SITE(101430)))) {
{
(void)({ const Value t152650 = P14_67917; ({ const Value t152651[] = {Value((num(x_67915) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t152652[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_67918, undefined, t152652, uint32_t(1)); }), Value(false)}; invoke(t152650, NM(212), SITE(101431), t152651, uint32_t(6)); }); });
(void)({ const Value t152653 = P14_67917; ({ const Value t152654[] = {add(x_67915, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t152655[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_67918, undefined, t152655, uint32_t(1)); }), Value(false)}; invoke(t152653, NM(215), SITE(101432), t152654, uint32_t(5)); }); });
}
}
(void)({ const Value t152656[] = {S37_67914, Value((num(x_67915) - 0.72)), Value((num(e_67916) * 2.0)), made(SHAPE(181), {Value(1.0), TX(614)})}; call(G.sit_2254, undefined, t152656, uint32_t(4)); });
if (less(({ const Value t152657 = S37_67914; ({ const Value t152658[] = {add(Value(20.0), e_67916)}; invoke(t152657, NM(108), SITE(101433), t152658, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t152659[] = {S37_67914, add(x_67915, Value(0.72)), Value(((num(e_67916) * 2.0) + 1.0)), made(SHAPE(177), {Value((-1.0))})}; call(G.sit_2254, undefined, t152659, uint32_t(4)); });
}
return undefined;
}
// early 77142
Value w11122(const Call& c) { (void)c;     Value e_68164 = c[0]; 
return Value((less(get(e_68164, NM(189), SITE(101849)), Value(0.75), 0) && less(get(e_68164, NM(297), SITE(101850)), Value(24.0), 0)));
}
// flat4 77147
Value w11126(const Call& c) { Globals& G = *now_; (void)c;     Value X_68176 = c[0]; Value z_68177 = c[1]; Value base9_68178 = c[2]; Value k_68179 = c[3]; Value sd_68180 = c[4]; 
Value n3_68181 = ({ const Value t153403[] = {sd_68180, k_68179, X_68176, Value(((num(z_68177) * 0.42) + 230.0)), Value(((num(z_68177) * 0.15) + 70.0)), Value(((num(z_68177) * 0.05) + 22.0))}; call(G.N3_2286, undefined, t153403, uint32_t(6)); }); double low9_68182 = ({ double t153404 = (num(base9_68178) - 0.9); (t153404 + ((Jmin(num(z_68177), 900.0) * 0.0012) * num(n3_68181))); });
if (less(z_68177, Value(3000.0), 0)) {
return Value(low9_68182);
}
Value on13_68183 = ({ const Value t153405[] = {({ const Value t153406[] = {sd_68180, add(k_68179, Value(160.0)), Value((num(X_68176) / 13000.0))}; call(G.noise_30, undefined, t153406, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_28, undefined, t153405, uint32_t(3)); }); Value r_68184 = ({ const Value t153407[] = {sd_68180, add(k_68179, Value(100.0)), X_68176, Value(((num(z_68177) * 0.3) + 900.0))}; call(G.ridge5_2287, undefined, t153407, uint32_t(4)); });
return Value((low9_68182 + ({ double t153409 = (num(on13_68183) * (less(z_68177, Value(5000.0), 0) ? 60.0 : (less(z_68177, Value(9000.0), 0) ? 190.0 : (less(z_68177, Value(20000.0), 0) ? 520.0 : 980.0)))); (t153409 * ({ double t153408 = (0.25 + ((0.6 * num(r_68184)) * num(r_68184))); (t153408 + (0.3 * num(n3_68181))); })); })));
}
// species 77819
Value w11155(const Call& c) { (void)c;     Value r_68258 = c[0]; 
return (less(r_68258, Value(0.46), 0) ? listed({TX(7883), Value(14.0), Value(22.0)}) : (less(r_68258, Value(0.72), 0) ? listed({TX(7879), Value(5.0), Value(9.0)}) : (less(r_68258, Value(0.9), 0) ? listed({TX(79), Value(1.6), Value(3.2)}) : listed({TX(7880), Value(9.0), Value(13.0)}))));
}
// seagrape 78138
Value w11183(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68389 = c[0]; 
Value m3_68390 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_68392 = 0.0;
for (; (i_68392 < 9.0); (i_68392 = (i_68392 + 1.0))) {
{
double u_68393 = (((i_68392 / 8.0) * 2.0) - 1.0);
(void)({ const Value t153687 = m3_68390; ({ const Value t153688[] = {({ const Value t153689[] = {Value(({ double t153690 = (num(s2_68389) * 5.0); (t153690 + i_68392); })), Value((u_68393 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_68393 * u_68393))) * num(({ const Value t153691[] = {s2_68389, Value(i_68392)}; call(G.hash_29, undefined, t153691, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob2_2093, undefined, t153689, uint32_t(7)); })}; invoke(t153687, NM(5), SITE(102012), t153688, uint32_t(1)); }); });
}
} }
(void)({ const Value t153692 = m3_68390; ({ const Value t153693[] = {({ const Value t153694[] = {s2_68389, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob2_2093, undefined, t153694, uint32_t(7)); })}; invoke(t153692, NM(5), SITE(102013), t153693, uint32_t(1)); }); });
Value g_68391 = ({ const Value t153695[] = {m3_68390}; call(G.many3_2089, undefined, t153695, uint32_t(1)); });
(void)({ const Value t153696 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_68391, NM(312), t153696, SITE(102014)); t153696; });
return g_68391;
}
// q2 78788
Value f11224(double v_68633, double x_68629, double y_68630) { 
double b_68634 = (M_PI * (1.0 - (v_68633 / 6.0)));
return listed({Value((x_68629 + (std::cos(b_68634) * 5.4))), Value(((y_68630 + 6.6) + (std::sin(b_68634) * 4.0)))});
}
// guardtower 79471
Value w11280(const Call& c) { Globals& G = *now_; (void)c;     Value K_69074 = c[0]; Value q2_69075 = c[1]; Value T4_69076 = c[2]; 
const Value t155920 = T4_69076; needObject(t155920); Value r_69077 = get(t155920, NM(108), SITE(103303)); Value m3_69078 = get(t155920, NM(200), SITE(103304)); Value P14_69079 = ({ const Value t155921[] = {K_69074, T4_69076}; call(G.small5_2317, undefined, t155921, uint32_t(2)); }); Value f3_69080 = get(T4_69076, NM(143), SITE(103305)); Value a2_69081 = ({ Value t155923 = G.SHADE_2312; element(t155923, double(i32((num(({ const Value t155922[] = {Value(1.0)}; call(r_69077, undefined, t155922, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_69082 = ({ Value t155925 = G.PASTEL_2309; element(t155925, double(i32((num(({ const Value t155924[] = {Value(2.0)}; call(r_69077, undefined, t155924, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_69083 = (less(get(get(K_69074, NM(154), SITE(103306)), NM(189), SITE(103307)), Value(0.4), 0) && less(get(get(K_69074, NM(102), SITE(103308)), NM(83), SITE(103309)), Value(0.4), 0));
(void)({ const Value t155926 = T4_69076; ({ const Value t155927[] = {get(T4_69076, NM(0), SITE(103310)), get(T4_69076, NM(33), SITE(103311)), Value(2.4)}; invoke(t155926, NM(289), SITE(103312), t155927, uint32_t(3)); }); });
(void)({ const Value t155928 = P14_69079; ({ const Value t155929[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t155930[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_69080, undefined, t155930, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_69078))))}; invoke(t155928, NM(213), SITE(103313), t155929, uint32_t(3)); }); });
(void)({ const Value t155931 = P14_69079; ({ const Value t155932[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t155933[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_69080, undefined, t155933, uint32_t(1)); })}; invoke(t155931, NM(212), SITE(103314), t155932, uint32_t(5)); }); });
(void)({ const Value t155934 = P14_69079; ({ const Value t155935[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t155936[] = {b_69082}; call(f3_69080, undefined, t155936, uint32_t(1)); })}; invoke(t155934, NM(212), SITE(103315), t155935, uint32_t(5)); }); });
{ double e_69084 = 0.0;
for (; (e_69084 < 3.0); (e_69084 = (e_69084 + 1.0))) {
(void)({ const Value t155938 = P14_69079; ({ const Value t155939[] = {Value(((-1.3) + (e_69084 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t155940[] = {a2_69081}; call(f3_69080, undefined, t155940, uint32_t(1)); }), Value(false)}; invoke(t155938, NM(212), SITE(103316), t155939, uint32_t(6)); }); });
} }
(void)({ const Value t155941 = P14_69079; ({ const Value t155942[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t155943 = K_69074; ({ const Value t155944[] = {({ const Value t155945 = K_69074; ({ const Value t155946[] = {({ const Value t155947 = get(K_69074, NM(154), SITE(103317)); ({ const Value t155948[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t155947, NM(237), SITE(103318), t155948, uint32_t(1)); }); }), get(get(K_69074, NM(154), SITE(103319)), NM(63), SITE(103320)), Value(0.3)}; invoke(t155945, NM(199), SITE(103321), t155946, uint32_t(3)); }); })}; invoke(t155943, NM(198), SITE(103322), t155944, uint32_t(1)); }); }), Value(true)}; invoke(t155941, NM(212), SITE(103323), t155942, uint32_t(6)); }); });
if (less(({ const Value t155949[] = {Value(3.0)}; call(r_69077, undefined, t155949, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t155950 = P14_69079; ({ const Value t155951[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t155952[] = {a2_69081}; call(f3_69080, undefined, t155952, uint32_t(1)); })}; invoke(t155950, NM(211), SITE(103324), t155951, uint32_t(2)); }); });
 } else { (void)({ const Value t155953 = P14_69079; ({ const Value t155954[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t155955[] = {a2_69081}; call(f3_69080, undefined, t155955, uint32_t(1)); })}; invoke(t155953, NM(211), SITE(103325), t155954, uint32_t(2)); }); });
 }
(void)({ const Value t155956 = P14_69079; ({ const Value t155957[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T4_69076, NM(205), SITE(103326))}; invoke(t155956, NM(213), SITE(103327), t155957, uint32_t(2)); }); });
(void)({ const Value t155958 = P14_69079; ({ const Value t155959[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K_69074, NM(105), SITE(103328))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t155960[] = {(less(({ const Value t155961[] = {Value(4.0)}; call(r_69077, undefined, t155961, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(117.0), Value(144.0), Value(95.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_69080, undefined, t155960, uint32_t(1)); }), Value(false)}; invoke(t155958, NM(211), SITE(103329), t155959, uint32_t(3)); }); });
if (day_2_69083) {
{
const Value t155966 = listOf(listed({({ const Value t155962 = P14_69079; ({ const Value t155963[] = {Value(1.7)}; invoke(t155962, NM(90), SITE(103330), t155963, uint32_t(1)); }); }), ({ const Value t155964 = P14_69079; ({ const Value t155965[] = {Value(1.8)}; invoke(t155964, NM(207), SITE(103331), t155965, uint32_t(1)); }); })})); Value x_69085 = element(t155966, 0.0); Value y_69086 = element(t155966, 1.0);
(void)({ x_69085; undefined; });
(void)({ y_69086; undefined; });
(void)({ const Value t155967 = P14_69079; ({ const Value t155968[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t155969[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_69080, undefined, t155969, uint32_t(1)); }), Value(false)}; invoke(t155967, NM(212), SITE(103332), t155968, uint32_t(6)); }); });
(void)({ const Value t155970 = P14_69079; ({ const Value t155971[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t155972[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_69080, undefined, t155972, uint32_t(1)); }), Value(false)}; invoke(t155970, NM(215), SITE(103333), t155971, uint32_t(5)); }); });
}
}
(void)({ const Value t155973 = P14_69079; ({ const Value t155974[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t155975[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_69080, undefined, t155975, uint32_t(1)); })}; invoke(t155973, NM(211), SITE(103334), t155974, uint32_t(2)); }); });
return undefined;
}
// function 79686
Value w11303(const Call& c) { (void)c;   const Value K_69264 = c.fn->held_()[0]; const Value q2_69265 = c.fn->held_()[1];  Value X_69268 = c[0]; 
return ({ const Value t156411 = get(K_69264, NM(63), SITE(103631)); ({ const Value t156412[] = {X_69268, get(q2_69265, NM(88), SITE(103632))}; invoke(t156411, NM(6), SITE(103633), t156412, uint32_t(2)); }); });
}
// low5 80477
Value w11376(const Call& c) { Globals& G = *now_; (void)c;     Value w_69677 = c[0]; Value X_69678 = c[1]; 
if (!truthy(({ Value t157572; t157572 = ({ const Value t157573 = w_69677; if (t157573.none()) goto L157571; get(t157573, NM(73), SITE(104427)); }); L157571: t157572; }))) {
return Value(0.0);
}
Value m3_69679 = ({ const Value t157574 = G.LOW6_2396; ({ const Value t157575[] = {w_69677}; invoke(t157574, NM(159), SITE(104428), t157575, uint32_t(1)); }); });
if (!truthy(m3_69679)) {
(void)({ const Value t157576 = G.LOW6_2396; ({ const Value t157577[] = {w_69677, (m3_69679 = construct(global(NM(375), SITE(104429)), nullptr, uint32_t(0)))}; invoke(t157576, NM(162), SITE(104430), t157577, uint32_t(2)); }); });
}
double k_69680 = std::floor((num(X_69678) / 2000.0));
Value l_69681 = ({ const Value t157578 = m3_69679; ({ const Value t157579[] = {Value(k_69680)}; invoke(t157578, NM(159), SITE(104431), t157579, uint32_t(1)); }); });
if (!truthy(l_69681)) {
{
if (less(get(m3_69679, NM(160), SITE(104432)), Value(60.0), 1)) {
(void)({ const Value t157580 = m3_69679; invoke(t157580, NM(161), SITE(104433), nullptr, uint32_t(0)); });
}
(void)({ const Value t157581 = m3_69679; ({ const Value t157582[] = {Value(k_69680), (l_69681 = ({ const Value t157587 = ({ const Value t157585 = ({ const Value t157583 = w_69677; ({ const Value t157584[] = {Value(((k_69680 * 2000.0) - 300.0)), Value(((k_69680 * 2000.0) + 2300.0)), TX(165)}; invoke(t157583, NM(73), SITE(104434), t157584, uint32_t(3)); }); }); ({ const Value t157586[] = {Value(function(w11377, "", 1, {}, 2))}; invoke(t157585, NM(4), SITE(104435), t157586, uint32_t(1)); }); }); ({ const Value t157588[] = {Value(function(w11378, "", 1, {}, 2))}; invoke(t157587, NM(41), SITE(104436), t157588, uint32_t(1)); }); }))}; invoke(t157581, NM(162), SITE(104437), t157582, uint32_t(2)); }); });
}
}
double o_69682 = 0.0;
for (Walk t157589(l_69681); t157589.next();) { const Value t157590 = listOf(t157589.now()); Value s2_69685 = element(t157590, 0.0); Value W8_69686 = element(t157590, 1.0);
(void)(o_69682 = ({ double t157592 = o_69682; Jmax(t157592, (1.0 - num(({ const Value t157591[] = {Value(std::fabs((num(X_69678) - num(s2_69685)))), W8_69686, add(W8_69686, Value(55.0))}; call(G.ease_28, undefined, t157591, uint32_t(3)); })))); }));
}
return Value(o_69682);
}
// lagoon 80500
Value w11380(const Call& c) { Globals& G = *now_; (void)c;     Value X_69697 = c[0]; Value z_69698 = c[1]; Value base9_69699 = c[2]; Value k_69700 = c[3]; Value sd_69701 = c[4]; 
Value n3_69702 = ({ const Value t157616[] = {sd_69701, k_69700, X_69697, z_69698}; call(G.roll3_2391, undefined, t157616, uint32_t(4)); }); double end_69703 = (72.0 + (16.0 * num(({ const Value t157617[] = {sd_69701, Value(1627.0), Value((num(X_69697) / 420.0))}; call(G.noise_30, undefined, t157617, uint32_t(3)); }))));
if (less(z_69698, Value((end_69703 + 16.0)), 0)) {
return ({ const Value t157618[] = {({ Value t157621 = ({ const Value t157619[] = {Value((num(base9_69699) - 0.6)), Value(Jmax(1.4, (num(base9_69699) - 3.0))), ({ const Value t157620[] = {z_69698, Value(40.0), Value(60.0)}; call(G.ease_28, undefined, t157620, uint32_t(3)); })}; call(G.mix_26, undefined, t157619, uint32_t(3)); }); add(t157621, Value((0.2 * num(n3_69702)))); }), Value((-5.0)), ({ const Value t157622[] = {z_69698, Value((end_69703 - 6.0)), Value((end_69703 + 16.0))}; call(G.ease_28, undefined, t157622, uint32_t(3)); })}; call(G.mix_26, undefined, t157618, uint32_t(3)); });
}
if (less(z_69698, Value(640.0), 0)) {
return Value(((less(z_69698, Value(200.0), 1) && less(({ const Value t157623[] = {sd_69701, add(k_69700, Value(220.0)), Value((num(X_69697) / ((num(z_69698) * 0.5) + 60.0)))}; call(G.noise_30, undefined, t157623, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_69702))) : (-8.0)));
}
return Value(({ double t157624 = (2.2 + (0.0006 * num(z_69698))); (t157624 + (0.5 * num(n3_69702))); }));
}
// feedstore 81617
Value w11438(const Call& c) { Globals& G = *now_; (void)c;     Value K_70122 = c[0]; Value i_70123 = c[1]; Value T4_70124 = c[2]; 
Value P14_70125 = ({ const Value t158932[] = {K_70122, T4_70124}; call(G.P04_2380, undefined, t158932, uint32_t(2)); }); const Value t158933 = T4_70124; needObject(t158933); Value mat5_70126 = get(t158933, NM(206), SITE(105123)); Value r_70127 = get(t158933, NM(108), SITE(105124)); double k_70128 = Jmod(num(get(i_70123, NM(86), SITE(105125))), 3.0); Value wall4_70129 = ({ const Value t158934[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_70128)}; call(mat5_70126, undefined, t158934, uint32_t(1)); }); Value w_70130 = ({ const Value t158935[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_70126, undefined, t158935, uint32_t(1)); });
(void)({ const Value t158936 = P14_70125; ({ const Value t158937[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall4_70129}; invoke(t158936, NM(212), SITE(105126), t158937, uint32_t(5)); }); });
(void)({ const Value t158938 = P14_70125; ({ const Value t158939[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall4_70129}; invoke(t158938, NM(212), SITE(105127), t158939, uint32_t(5)); }); });
(void)({ const Value t158940 = P14_70125; ({ const Value t158941[] = {TX(8083), Value(0.0), Value(5.8), Value(1.5), w_70130}; invoke(t158940, NM(60), SITE(105128), t158941, uint32_t(5)); }); });
(void)({ const Value t158942 = P14_70125; ({ const Value t158943[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t158944[] = {G.TIN4_2378}; call(mat5_70126, undefined, t158944, uint32_t(1)); })}; invoke(t158942, NM(211), SITE(105129), t158943, uint32_t(2)); }); });
(void)({ const Value t158945 = P14_70125; ({ const Value t158946[] = {({ const Value t158947 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t158948[] = {Value(function(w11439, "", 1, {}, 2))}; invoke(t158947, NM(41), SITE(105130), t158948, uint32_t(1)); }); }), w_70130, Value(1.6)}; invoke(t158945, NM(213), SITE(105131), t158946, uint32_t(3)); }); });
for (Walk t158949(listed({Value((-11.0)), Value(4.4)})); t158949.next();) { Value x_70132 = t158949.now();
(void)({ const Value t158950 = P14_70125; ({ const Value t158951[] = {x_70132, Value(0.9), Value(5.0), Value(1.8), ({ const Value t158952[] = {K_70122, ({ const Value t158953[] = {add(x_70132, Value(20.0))}; call(r_70127, undefined, t158953, uint32_t(1)); })}; call(G.pane3_2078, undefined, t158952, uint32_t(2)); })}; invoke(t158950, NM(212), SITE(105132), t158951, uint32_t(5)); }); });
}
(void)({ const Value t158954 = P14_70125; ({ const Value t158955[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t158956[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_70126, undefined, t158956, uint32_t(1)); })}; invoke(t158954, NM(212), SITE(105133), t158955, uint32_t(5)); }); });
{ double e_70133 = 0.0;
for (; (e_70133 < 6.0); (e_70133 = (e_70133 + 1.0))) {
(void)({ const Value t158958 = P14_70125; ({ const Value t158959[] = {Value((14.6 + (Jmod(e_70133, 3.0) * 1.5))), Value((double(i32((e_70133 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t158960[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_70126, undefined, t158960, uint32_t(1)); })}; invoke(t158958, NM(212), SITE(105134), t158959, uint32_t(5)); }); });
} }
{ double e_70134 = 0.0;
for (; (e_70134 < 4.0); (e_70134 = (e_70134 + 1.0))) {
(void)({ const Value t158962 = P14_70125; ({ const Value t158963[] = {Value(((-6.0) + (e_70134 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_70134) & i32(1.0))))), ({ const Value t158964[] = {(truthy(double(i32(e_70134) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_70126, undefined, t158964, uint32_t(1)); })}; invoke(t158962, NM(212), SITE(105135), t158963, uint32_t(5)); }); });
} }
(void)({ const Value t158965 = K_70122; ({ const Value t158966[] = {TX(968), get(i_70123, NM(64), SITE(105136)), get(i_70123, NM(88), SITE(105137)), made(SHAPE(1769), {({ const Value t158967 = P14_70125; ({ const Value t158968[] = {Value(7.8)}; invoke(t158967, NM(207), SITE(105138), t158968, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(6544), TX(8084), Value(0.8)})}; invoke(t158965, NM(928), SITE(105139), t158966, uint32_t(4)); }); });
(void)({ const Value t158969[] = {K_70122, made(SHAPE(430), {TX(1275), Value((num(get(i_70123, NM(64), SITE(105140))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t158970 = G.COATS4_2321; element(t158970, Jmod(num(get(i_70123, NM(86), SITE(105141))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_70123, NM(88), SITE(105142))) - 2.0)), Value(function(w11440, "", 1, {K_70122, i_70123}, 2))}; call(G.park_2320, undefined, t158969, uint32_t(4)); });
if (truthy(({ const Value t158971[] = {K_70122}; call(G.day13_2385, undefined, t158971, uint32_t(1)); }))) {
(void)({ const Value t158972 = K_70122; ({ const Value t158973[] = {add(get(i_70123, NM(64), SITE(105143)), Value(13.6)), Value((num(get(i_70123, NM(88), SITE(105144))) - 1.6)), ({ Obj* t158974 = object(3); copyInto(t158974, ({ const Value t158975 = K_70122; ({ const Value t158976[] = {get(i_70123, NM(86), SITE(105145))}; invoke(t158975, NM(330), SITE(105146), t158976, uint32_t(1)); }); })); t158974->put(NM(95), TX(616)); t158974->put(NM(96), Value(1.0)); Value{t158974}; })}; invoke(t158972, NM(107), SITE(105147), t158973, uint32_t(3)); }); });
}
(void)({ const Value t158977[] = {K_70122, P14_70125, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM15_2373, Value(1.0), Value(3.0)}; call(G.lampRow_2129, undefined, t158977, uint32_t(6)); });
return undefined;
}
// statue 85080
Value w11779(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71758 = c[0]; 
(void)({ const Value t162901 = B12_71758; ({ const Value t162902[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.4), element(G.STONE3_2527, 2.0)}; invoke(t162901, NM(212), SITE(107269), t162902, uint32_t(5)); }); });
(void)({ const Value t162903 = B12_71758; ({ const Value t162904[] = {Value((-1.1)), Value(0.4), Value(2.2), Value(1.5), element(G.STONE3_2527, 1.0)}; invoke(t162903, NM(212), SITE(107270), t162904, uint32_t(5)); }); });
(void)({ const Value t162905 = B12_71758; ({ const Value t162906[] = {listed({listed({Value((-0.6)), Value(1.9)}), listed({Value((-0.7)), Value(2.1)}), listed({Value((-0.2)), Value(2.9)}), listed({Value(0.5), Value(3.6)}), listed({Value(0.8), Value(3.4)}), listed({Value(0.4), Value(2.6)}), listed({Value(0.7), Value(2.1)}), listed({Value(0.6), Value(1.9)})}), listed({Value(128.0), Value(142.0), Value(122.0)})}; invoke(t162905, NM(211), SITE(107271), t162906, uint32_t(2)); }); });
(void)({ const Value t162907 = B12_71758; ({ const Value t162908[] = {TX(8202), Value(0.0), Value(1.05), Value(0.24), listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t162907, NM(60), SITE(107272), t162908, uint32_t(5)); }); });
return undefined;
}
// flight2 85132
Value w11787(const Call& c) { Globals& G = *now_; (void)c;     Value t_71788 = c[0]; Value T4_71789 = c[1]; 
double u_71790 = Jmod((Jmod((num(t_71788) / num(T4_71789)), 1.0) + 1.0), 1.0);
return made(SHAPE(1783), {Value(u_71790), Value(std::floor((num(t_71788) / num(T4_71789)))), Value((((((G.G6_2539 / 2.0) * num(T4_71789)) * num(T4_71789)) * u_71790) * (1.0 - u_71790)))});
}
// up2 85627
Value w11857(const Call& c) { (void)c;     Value K_72030 = c[0]; Value z_72031 = c[1]; 
return Value((std::ceil(((({ double t163502 = ({ double t163501 = ({ Value t163500 = get(K_72030, NM(587), SITE(107694)); (num(t163500) - num(get(get(K_72030, NM(212), SITE(107695)), NM(33), SITE(107696)))); }); (t163501 * num(add(z_72031, get(K_72030, NM(257), SITE(107697))))); }); (t163502 / num(get(K_72030, NM(166), SITE(107698)))); }) + 12.0) / 24.0)) * 24.0));
}
// PLAY 86031
Value w11867(const Call& c) { (void)c;     Value B12_72061 = c[0]; 
(void)({ const Value t163572 = B12_72061; ({ const Value t163573[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t163572, NM(204), SITE(107741), t163573, uint32_t(3)); }); });
(void)({ const Value t163574 = B12_72061; ({ const Value t163575[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t163574, NM(204), SITE(107742), t163575, uint32_t(4)); }); });
(void)({ const Value t163576 = B12_72061; ({ const Value t163577[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t163576, NM(204), SITE(107743), t163577, uint32_t(4)); }); });
(void)({ const Value t163578 = B12_72061; ({ const Value t163579[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t163578, NM(212), SITE(107744), t163579, uint32_t(5)); }); });
(void)({ const Value t163580 = B12_72061; ({ const Value t163581[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t163580, NM(204), SITE(107745), t163581, uint32_t(3)); }); });
return undefined;
}
// picnic 88758
Value w11987(const Call& c) { Globals& G = *now_; (void)c;     Value K_72569 = c[0]; Value q2_72570 = c[1]; Value T4_72571 = c[2]; 
Value P14_72572 = ({ const Value t164845[] = {K_72569, T4_72571}; call(G.small7_2738, undefined, t164845, uint32_t(2)); }); Value f3_72573 = get(T4_72571, NM(143), SITE(108511));
(void)({ const Value t164846 = P14_72572; ({ const Value t164847[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t164848[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_72573, undefined, t164848, uint32_t(1)); })}; invoke(t164846, NM(211), SITE(108512), t164847, uint32_t(2)); }); });
(void)({ const Value t164849 = P14_72572; ({ const Value t164850[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t164851[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_72573, undefined, t164851, uint32_t(1)); })}; invoke(t164849, NM(212), SITE(108513), t164850, uint32_t(5)); }); });
for (Walk t164852(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t164852.next();) { const Value t164853 = listOf(t164852.now()); Value x_72574 = element(t164853, 0.0); Value b_72575 = element(t164853, 1.0);
{
(void)({ const Value t164854 = P14_72572; ({ const Value t164855[] = {listed({listed({listed({Value((num(x_72574) - 0.4)), Value(0.0)}), listed({add(x_72574, Value(0.3)), Value(0.5)})}), listed({listed({add(x_72574, Value(0.4)), Value(0.0)}), listed({Value((num(x_72574) - 0.3)), Value(0.5)}), listed({Value((num(x_72574) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_72574) - 0.3)), Value(0.5)}), listed({add(x_72574, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t164854, NM(213), SITE(108514), t164855, uint32_t(3)); }); });
(void)({ const Value t164856[] = {K_72569, add(get(q2_72570, NM(64), SITE(108515)), x_72574), Value((num(get(q2_72570, NM(88), SITE(108516))) - 0.1)), made(SHAPE(1825), {Value(1.0), TX(857), Value(0.0), element(G.HUE_2746, b_72575)})}; call(G.who_2747, undefined, t164856, uint32_t(4)); });
}
}
return undefined;
}
// go4 90902
Value f12176(double x_73607, double y_73608, double a2_73609, Value len_73610, double w_73611, double n3_73612, Value m3_73604, Value rise_73602, Value wide4_73600, Value s2_73603) { Globals& G = *now_; 
double x12_73613 = (x_73607 + (std::sin(a2_73609) * num(len_73610))); double y12_73614 = Jmin(1.0, (y_73608 + (std::cos(a2_73609) * num(len_73610))));
(void)({ const Value t167287 = m3_73604; ({ const Value t167288[] = {({ const Value t167289[] = {Value(x_73607), Value(y_73608), Value(x12_73613), Value(y12_73614), Value(w_73611), Value((w_73611 * 0.6))}; call(G.stick3_2090, undefined, t167289, uint32_t(6)); })}; invoke(t167287, NM(5), SITE(109863), t167288, uint32_t(1)); }); });
if (truthy(n3_73612)) {
{ double i_73615 = 0.0;
for (; (i_73615 < ((n3_73612 > 2.0) ? 3.0 : 2.0)); (i_73615 = (i_73615 + 1.0))) {
(void)({ double t167295 = ({ double t167293 = (a2_73609 * num(rise_73602)); (t167293 + ({ double t167292 = ((i_73615 - ((n3_73612 > 2.0) ? 1.0 : 0.5)) * num(wide4_73600)); (t167292 * (0.8 + (0.5 * num(({ const Value t167291[] = {s2_73603, Value(((n3_73612 * 7.0) + i_73615)), lengthOf(m3_73604, SITE(109864))}; call(G.hash_29, undefined, t167291, uint32_t(3)); }))))); })); }); f12176(x12_73613, y12_73614, t167295, Value((num(len_73610) * (0.64 + (0.14 * num(({ const Value t167294[] = {s2_73603, Value(i_73615), lengthOf(m3_73604, SITE(109865))}; call(G.hash_29, undefined, t167294, uint32_t(3)); })))))), (w_73611 * 0.56), (n3_73612 - 1.0), m3_73604, rise_73602, wide4_73600, s2_73603); });
} }
}
return undefined;
}
// shape7 90970
Value w12184(const Call& c) { (void)c;     Value k_73658 = c[0]; Value f3_73659 = c[1]; Value t167361 = c[2]; if (t167361.undef()) t167361 = Value(6.0); Value n3_73660 = t167361; 
return Value(function(w12185, "", 3, {n3_73660, f3_73659}, 2));
}
// lattice2 92700
Value w12256(const Call& c) { Globals& G = *now_; (void)c;     Value K_73995 = c[0]; Value P14_73996 = c[1]; Value a2_73997 = c[2]; Value b_73998 = c[3]; Value w_73999 = c[4]; Value h4_74000 = c[5]; Value wood4_74001 = c[6]; Value s2_74002 = c[7]; Value t167867 = c[8]; if (t167867.undef()) t167867 = Value(0.16); Value step4_74003 = t167867; 
Value on13_74004 = ({ const Value t167868[] = {K_73995, ({ const Value t167869[] = {s2_74002, Value(5.0)}; call(G.hash_29, undefined, t167869, uint32_t(2)); }), Value(0.4)}; call(G.windows2_2803, undefined, t167868, uint32_t(3)); });
(void)({ const Value t167870 = P14_73996; ({ const Value t167871[] = {a2_73997, b_73998, w_73999, h4_74000, ({ const Value t167872 = K_73995; ({ const Value t167873[] = {({ const Value t167874 = K_73995; ({ const Value t167875[] = {({ const Value t167876 = get(K_73995, NM(154), SITE(110117)); ({ const Value t167877[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t167876, NM(237), SITE(110118), t167877, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on13_74004)))}; invoke(t167874, NM(199), SITE(110119), t167875, uint32_t(3)); }); })}; invoke(t167872, NM(198), SITE(110120), t167873, uint32_t(1)); }); })}; invoke(t167870, NM(212), SITE(110121), t167871, uint32_t(5)); }); });
Value l_74005 = Value(array()); double n3_74006 = Jmax(4.0, ({ double t167878 = Jround((num(w_73999) / num(step4_74003))); Jmin(t167878, Jround(((num(w_73999) * num(get(P14_73996, NM(200), SITE(110122)))) / 2.6))); }));
{ double e_74007 = 0.0;
for (; (e_74007 <= n3_74006); (e_74007 = (e_74007 + 1.0))) {
(void)({ const Value t167880 = l_74005; ({ const Value t167881[] = {listed({listed({add(a2_73997, Value(((num(w_73999) * e_74007) / n3_74006))), b_73998}), listed({add(a2_73997, Value(((num(w_73999) * e_74007) / n3_74006))), add(b_73998, h4_74000)})})}; invoke(t167880, NM(5), SITE(110123), t167881, uint32_t(1)); }); });
} }
(void)({ const Value t167882 = l_74005; ({ const Value t167883[] = {listed({listed({a2_73997, add(b_73998, Value((num(h4_74000) * 0.6)))}), listed({add(a2_73997, w_73999), add(b_73998, Value((num(h4_74000) * 0.6)))})})}; invoke(t167882, NM(5), SITE(110124), t167883, uint32_t(1)); }); });
(void)({ const Value t167884 = P14_73996; ({ const Value t167885[] = {l_74005, wood4_74001, Value(Jmax(0.7, (0.06 * num(get(P14_73996, NM(200), SITE(110125))))))}; invoke(t167884, NM(213), SITE(110126), t167885, uint32_t(3)); }); });
return undefined;
}
// function 93065
Value w12277(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_74134 = c.fn->held_()[0]; const double w_74136 = num(c.fn->held_()[1]); const Value K_74130 = c.fn->held_()[2];  Value q2_74139 = c[0]; Value e_74140 = c[1]; 
return ({ const Value t168117 = P14_74134; ({ const Value t168118[] = {Value(((w_74136 / 2.0) + 3.1)), Value((7.0 - (num(e_74140) * 0.54))), Value(2.6), Value(0.55), ({ const Value t168119[] = {K_74130, q2_74139, Value((0.3 + (0.7 * num(({ const Value t168120[] = {K_74130}; call(G.eve3_2802, undefined, t168120, uint32_t(1)); })))))}; call(G.lit4_2804, undefined, t168119, uint32_t(3)); }), Value(false)}; invoke(t168117, NM(212), SITE(110231), t168118, uint32_t(6)); }); });
}
// draw 96263
Value w12525(const Call& c) { (void)c;     Value K_75813 = c[0]; 
(void)f3479(K_75813);
(void)f3449(K_75813, Value(true));
(void)f3455(K_75813);
return undefined;
}
// ridge6 96286
Value w12538(const Call& c) { Globals& G = *now_; (void)c;     Value sd_75832 = c[0]; Value k_75833 = c[1]; Value X_75834 = c[2]; Value a2_75835 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t172944[] = {sd_75832, k_75833, Value((num(X_75834) / num(a2_75835)))}; call(G.noise_30, undefined, t172944, uint32_t(3)); })), 0.3)));
}
// breathe 97339
Value w12596(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_76038 = c[0]; 
(void)({ const Value t173304 = self; ({ const Value t173305[] = {s2_76038, Value(function(w12597, "", 1, {self}, 2))}; invoke(t173304, NM(1751), SITE(113074), t173305, uint32_t(2)); }); });
return undefined;
}
// rise 98217
double f12665(double e_76359) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_76359 / 74.0), 2.0))));
}
// function 101948
Value w12926(const Call& c) { (void)c;   const Value s2_77919 = c.fn->held_()[0];  Value i_77920 = c[0]; 
return Value((less(s2_77919, Value((num(get(i_77920, NM(64), SITE(115416))) - 6.0)), 1) && less(s2_77919, add(get(i_77920, NM(65), SITE(115417)), Value(6.0)), 0)));
}
// L3 102143
Value w12959(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_78079 = c.fn->held_()[0]; const Value h4_78076 = c.fn->held_()[1]; const Value s2_78080 = c.fn->held_()[2]; const Value f3_78077 = c.fn->held_()[3];  Value l_78085 = c[0]; 
double side7_78086 = (less(l_78085, Value(0.0), 0) ? (-1.0) : 1.0); Value Q_78087 = ({ const Value t177566[] = {w_78079, h4_78076, Value(side7_78086)}; call(G.place32_2619, undefined, t177566, uint32_t(3)); });
return ({ const Value t177567 = Q_78087; ({ const Value t177568[] = {((side7_78086 < 0.0) ? s2_78080 : Value((num(({ Value t177569 = get(h4_78076, NM(75), SITE(115595)); add(t177569, get(h4_78076, NM(76), SITE(115596))); })) - num(s2_78080)))), Value(Jmax(30.0, num(({ const Value t177570 = self; ({ const Value t177571[] = {Value(side7_78086), f3_78077, l_78085}; invoke(t177570, NM(3012), SITE(115597), t177571, uint32_t(3)); }); }))))}; invoke(t177567, NM(217), SITE(115598), t177568, uint32_t(2)); }); });
}
// MOUTH 102243
Value w12980(const Call& c) { (void)c;     Value f3_78195 = c[0]; 
return listed({listed({Value((-8.3)), Value((-0.02))}), listed({Value((-8.3)), Value(4.7)}), listed({Value((-7.1)), Value(6.1)}), listed({add(get(f3_78195, NM(1651), SITE(115717)), Value(0.2)), Value(6.1)}), listed({add(get(f3_78195, NM(1651), SITE(115718)), Value(1.4)), Value(4.7)}), listed({add(get(f3_78195, NM(1651), SITE(115719)), Value(1.4)), Value((-0.02))})});
}
// function 102249
Value w12985(const Call& c) { (void)c;   const Value P14_78211 = c.fn->held_()[0]; Box* j_78214 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_78218 = c[0]; 
return element(({ Value t177805 = ({ const Value t177804[] = {f3_78218}; call(P14_78211, undefined, t177804, uint32_t(1)); }); element(t177805, add(j_78214->v, Value(1.0))); }), 0.0);
}
// rib 102512
Value f13063(Value p_78599, Value q2_78600, double wd_78601, Value col_78602, Value C5_78548, Value d_78527, Value L3_78529) { Globals& G = *now_; 
Value m3_78603 = listed({Value((num(({ Value t178367 = element(p_78599, 0.0); add(t178367, element(q2_78600, 0.0)); })) / 2.0)), Value((num(({ Value t178368 = element(p_78599, 1.0); add(t178368, element(q2_78600, 1.0)); })) / 2.0)), Value((num(({ Value t178369 = element(p_78599, 2.0); add(t178369, element(q2_78600, 2.0)); })) / 2.0))}); Value n3_78604 = f13058(f13056(m3_78603, listed({element(C5_78548, 0.0), Value(({ Value t178370 = element(C5_78548, 1.0); (num(t178370) - (num(get(d_78527, NM(407), SITE(115994))) * 0.4)); })), element(C5_78548, 2.0)}))); Value t_78605 = f13058(f13057(f13056(q2_78600, p_78599), n3_78604)); double h4_78606 = (wd_78601 / 2.0);
(void)f13064(t_78605, col_78602, L3_78529, p_78599, h4_78606, q2_78600);
(void)({ Value t178372 = f13060(n3_78604, t_78605, 0.001); f13064(t178372, ({ const Value t178371[] = {col_78602, Value(0.74)}; call(G.dim6_3212, undefined, t178371, uint32_t(2)); }), L3_78529, p_78599, h4_78606, q2_78600); });
return undefined;
}
// function 102624
Value w13092(const Call& c) { (void)c;   const Value o_78745 = c.fn->held_()[0];  Value f3_78761 = c[0]; 
return add(({ const Value t178551[] = {f3_78761}; call(o_78745, undefined, t178551, uint32_t(1)); }), Value(2.2));
}
// lake 102731
Value w13142(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_78952 = c[0]; Value l_78953 = c[1]; Value o_78954 = c[2]; Value z0_78955 = c[3]; Value z1_78956 = c[4]; Value U2_78957 = c[5]; 
const Value t178745 = k_78952; needObject(t178745); Value band5_78958 = get(t178745, NM(542), SITE(116261)); Value fine_78959 = get(t178745, NM(813), SITE(116262));
(void)({ const Value t178746[] = {l_78953, ({ const Value t178747[] = {z0_78955}; call(o_78954, undefined, t178747, uint32_t(1)); }), Value(0.02), ({ const Value t178748[] = {z0_78955}; call(o_78954, undefined, t178748, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_78957, Value(3.0))}; call(band5_78958, undefined, t178746, uint32_t(7)); });
Value n3_78960 = (truthy(fine_78959) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_78961 = 0.0;
for (; ({ double t178750 = (i_78961 + 1.0); less(Value(t178750), lengthOf(n3_78960, SITE(116263)), 0); }); (i_78961 = (i_78961 + 1.0))) {
(void)({ const Value t178751[] = {l_78953, ({ const Value t178752[] = {element(n3_78960, i_78961)}; call(o_78954, undefined, t178752, uint32_t(1)); }), Value((-2.6)), ({ const Value t178753[] = {element(n3_78960, (i_78961 + 1.0))}; call(o_78954, undefined, t178753, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_78957, Value(1.0))}; call(band5_78958, undefined, t178751, uint32_t(7)); });
} }
(void)({ const Value t178754[] = {l_78953, ({ const Value t178755[] = {z1_78956}; call(o_78954, undefined, t178755, uint32_t(1)); }), Value((-2.7)), ({ const Value t178756[] = {z1_78956}; call(o_78954, undefined, t178756, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_78957, Value(3.0))}; call(band5_78958, undefined, t178754, uint32_t(7)); });
return undefined;
}
// between3 104645
Value w13291(const Call& c) { Globals& G = *now_; (void)c;     Value a2_79536 = c[0]; Value b_79537 = c[1]; 
return add(a2_79536, Value(({ double t179673 = (num(b_79537) - num(a2_79536)); (t179673 * num(call(G.rnd2_3293, undefined, nullptr, uint32_t(0)))); })));
}
// function 106445
Value w13359(const Call& c) { Globals& G = *now_; (void)c;   const Value who4_79809 = c.fn->held_()[0]; const Value gl_79803 = c.fn->held_()[1];   
double w_79810 = 96.0; Value c2_79811 = ({ const Value t180409 = global(NM(31), SITE(117610)); ({ const Value t180410[] = {TX(310)}; invoke(t180409, NM(604), SITE(117611), t180410, uint32_t(1)); }); });
(void)({ const double t180411 = (G.FANS_3116 * w_79810); set(c2_79811, NM(51), Value(t180411), SITE(117612)); t180411; });
(void)({ const double t180412 = ((G.FRAMES_3117 * 2.0) * w_79810); set(c2_79811, NM(344), Value(t180412), SITE(117613)); t180412; });
(void)({ Value t180415 = ({ const Value t180413 = c2_79811; ({ const Value t180414[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t180413, NM(605), SITE(117614), t180414, uint32_t(2)); }); }); f3711(t180415, w_79810, Value(function(w13360, "", 1, {}, 2)), who4_79809); });
Value t_79812 = ({ const Value t180416 = gl_79803; ({ const Value t180417[] = {get(c2_79811, NM(51), SITE(117615)), get(c2_79811, NM(344), SITE(117616))}; invoke(t180416, NM(1303), SITE(117617), t180417, uint32_t(2)); }); });
(void)({ const Value t180418 = gl_79803; ({ const Value t180419[] = {t_79812, c2_79811}; invoke(t180418, NM(143), SITE(117618), t180419, uint32_t(2)); }); });
return t_79812;
}
// inBri 106655
Value f13400(Value s2_80022, Value bri_79996) { 
return ({ const Value t181097 = bri_79996; ({ const Value t181098[] = {Value(function(w13401, "", 1, {s2_80022}, 2))}; invoke(t181097, NM(332), SITE(118226), t181098, uint32_t(1)); }); });
}
// R02 106961
Value w13477(const Call& c) { (void)c;   const Value at14_80291 = c.fn->held_()[0];  Value p_80305 = c[0]; Value o_80306 = c[1]; Value h4_80307 = c[2]; 
return ({ const Value t181603[] = {p_80305, o_80306, add(get(p_80305, NM(186), SITE(118669)), h4_80307)}; call(at14_80291, undefined, t181603, uint32_t(3)); });
}
// function 107011
Value w13483(const Call& c) { (void)c;   Box* X_80364 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_80366 = c[0]; 
return Value((({ Value t181625 = X_80364->v; less(t181625, Value((num(get(i_80366, NM(64), SITE(118679))) - 5.0)), 1); }) && ({ Value t181626 = X_80364->v; less(t181626, add(get(i_80366, NM(65), SITE(118680)), Value(5.0)), 0); })));
}
// map 108152
Value f13635(Value e_81361, Value yaw_81340) { Globals& G = *now_; 
return listed({({ const Value t183720[] = {Value((num(yaw_81340) - num(get(e_81361, NM(75), SITE(120976)))))}; call(G.wrap_3417, undefined, t183720, uint32_t(1)); }), Value(0.0), Value(({ Value t183721 = get(e_81361, NM(255), SITE(120977)); (num(t183721) / num(get(e_81361, NM(749), SITE(120978)))); })), Value(({ Value t183722 = get(e_81361, NM(255), SITE(120979)); (num(t183722) / num(get(e_81361, NM(186), SITE(120980)))); }))});
}
// grad 108274
Value w13657(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_81433 = c[0]; Value g_81434 = c[1]; Value stops2_81435 = c[2]; 
for (Walk t183823(stops2_81435); t183823.next();) { const Value t183824 = listOf(t183823.now()); Value t_81436 = element(t183824, 0.0); Value col_81437 = element(t183824, 1.0); Value t183825 = element(t183824, 2.0); if (t183825.undef()) t183825 = Value(1.0); Value a2_81438 = t183825;
(void)({ const Value t183826 = g_81434; ({ const Value t183827[] = {t_81436, ({ const Value t183828 = self; ({ const Value t183829[] = {col_81437, a2_81438}; invoke(t183828, NM(198), SITE(121047), t183829, uint32_t(2)); }); })}; invoke(t183826, NM(234), SITE(121048), t183827, uint32_t(2)); }); });
}
(void)({ const Value t183830 = g_81434; set(get(self, NM(110), SITE(121049)), NM(49), t183830, SITE(121050)); t183830; });
(void)({ const Value t183831 = get(self, NM(110), SITE(121051)); ({ const Value t183832[] = {p_81433}; invoke(t183831, NM(143), SITE(121052), t183832, uint32_t(1)); }); });
return undefined;
}
// seat 109434
Value w13705(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81624 = c[0]; Value x_81625 = c[1]; Value y_81626 = c[2]; Value t184138 = c[3]; if (t184138.undef()) t184138 = Value(1.0); Value s2_81627 = t184138; Value t184139 = c[4]; if (t184139.undef()) t184139 = Value(0.45); Value a2_81628 = t184139; 
return ({ const Value t184140 = P14_81624; ({ const Value t184141[] = {({ const Value t184142[] = {listed({Value((num(x_81625) - (11.0 * num(s2_81627)))), Value((num(y_81626) - (14.0 * num(s2_81627)))), Value(3.0)}), listed({add(x_81625, Value((11.0 * num(s2_81627)))), Value((num(y_81626) - (14.0 * num(s2_81627)))), Value(3.0)}), listed({add(x_81625, Value((9.0 * num(s2_81627)))), add(y_81626, Value((7.0 * num(s2_81627)))), Value(5.0)}), listed({Value((num(x_81625) - (9.0 * num(s2_81627)))), add(y_81626, Value((7.0 * num(s2_81627)))), Value(5.0)})}; call(G.pp_3450, undefined, t184142, uint32_t(4)); }), listed({Value(14.0), Value(18.0), Value(21.0)}), a2_81628}; invoke(t184140, NM(76), SITE(121180), t184141, uint32_t(3)); }); });
}
// one6 110129
Value w13756(const Call& c) { (void)c;     Value P14_81748 = c[0]; Value d_81749 = c[1]; Value y02_81750 = c[2]; Value y12_81751 = c[3]; Value t184671 = c[4]; if (t184671.undef()) t184671 = Value(1.4); Value f3_81752 = t184671; 
return f4386(P14_81748, d_81749, y02_81750, y12_81751, f3_81752);
}
// nose 112062
Value w13898(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82074 = c[0]; 
(void)({ const Value t186688 = P14_82074; ({ const Value t186689[] = {({ const Value t186690[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx_3451, undefined, t186690, uint32_t(4)); }), TX(1415), Value(0.12)}; invoke(t186688, NM(166), SITE(121898), t186689, uint32_t(3)); }); });
(void)f4434(P14_82074, made(SHAPE(2001), {Value(121.0), Value(48.0), Value(296.0), TX(2534), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(2489)}), ({ const Value t186691[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3536, undefined, t186691, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t186692[] = {P14_82074, Value(92.0), Value(284.0), TX(1417)}; call(G.tops_3530, undefined, t186692, uint32_t(4)); });
return undefined;
}
// nose 113697
Value w14013(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82406 = c[0]; 
(void)f4448(P14_82406, Value(1.0));
(void)({ const Value t188705[] = {P14_82406, TX(173), ({ const Value t188706[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3451, undefined, t188706, uint32_t(5)); })}; call(G.strip2_3568, undefined, t188705, uint32_t(3)); });
(void)({ const Value t188707[] = {P14_82406, TX(1839), ({ const Value t188708[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3451, undefined, t188708, uint32_t(5)); })}; call(G.strip2_3568, undefined, t188707, uint32_t(3)); });
return undefined;
}
// nose 114022
Value w14043(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82472 = c[0]; 
(void)({ const Value t189033[] = {P14_82472, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_3573, undefined, t189033, uint32_t(5)); });
(void)({ Value t189034 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f4418(P14_82472, t189034, TX(35), made(SHAPE(651), {Value(242.0), Value(58.0), Value(1.25), Value(0.0), Value(3.6)})); });
Value d_82473 = ({ const Value t189035[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan2_3453, undefined, t189035, uint32_t(5)); });
(void)({ const Value t189036 = P14_82472; ({ const Value t189037[] = {d_82473, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t189036, NM(166), SITE(122664), t189037, uint32_t(2)); }); });
(void)({ const Value t189038[] = {P14_82472, TX(173), ({ const Value t189039[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx_3451, undefined, t189039, uint32_t(5)); })}; call(G.strip2_3568, undefined, t189038, uint32_t(3)); });
(void)({ const Value t189040[] = {P14_82472, TX(1839), ({ const Value t189041[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx_3451, undefined, t189041, uint32_t(5)); })}; call(G.strip2_3568, undefined, t189040, uint32_t(3)); });
(void)({ const Value t189042[] = {P14_82472, Value(66.0), Value(96.0), TX(2503), Value(125.0), Value(118.0)}; call(G.bump2_6335, undefined, t189042, uint32_t(6)); });
(void)({ const Value t189043 = P14_82472; ({ const Value t189044[] = {({ const Value t189045[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx_3451, undefined, t189045, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t189043, NM(166), SITE(122665), t189044, uint32_t(3)); }); });
(void)({ const Value t189046 = P14_82472; ({ const Value t189047[] = {({ const Value t189048[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx_3451, undefined, t189048, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t189046, NM(166), SITE(122666), t189047, uint32_t(3)); }); });
return undefined;
}
// function 114179
Value w14056(const Call& c) { (void)c;   const Value P14_82503 = c.fn->held_()[0];   
return f4436(P14_82503, 138.0, 150.0, 80.0);
}
// bonnet 116438
Value w14149(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83058 = c[0]; 
Value d_83059 = ({ const Value t193606[] = {TX(9743)}; call(G.s_3580, undefined, t193606, uint32_t(1)); });
(void)({ const Value t193607 = P14_83058; ({ const Value t193608[] = {d_83059}; invoke(t193607, NM(166), SITE(124231), t193608, uint32_t(1)); }); });
(void)({ const Value t193609 = P14_83058; ({ const Value t193610[] = {d_83059, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(0.55), TX(1346), Value(0.04)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t193609, NM(201), SITE(124232), t193610, uint32_t(4)); }); });
(void)({ const Value t193611 = P14_83058; ({ const Value t193612[] = {({ const Value t193613[] = {TX(9744)}; call(G.s_3580, undefined, t193613, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.4)}; invoke(t193611, NM(168), SITE(124233), t193612, uint32_t(4)); }); });
(void)({ const Value t193614 = P14_83058; ({ const Value t193615[] = {({ const Value t193616[] = {TX(9745)}; call(G.s_3580, undefined, t193616, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.4)}; invoke(t193614, NM(168), SITE(124234), t193615, uint32_t(4)); }); });
(void)({ const Value t193617 = P14_83058; ({ const Value t193618[] = {({ const Value t193619[] = {TX(9746)}; call(G.s_3580, undefined, t193619, uint32_t(1)); }), Value(0.8), TX(1415), Value(1.0)}; invoke(t193617, NM(168), SITE(124235), t193618, uint32_t(4)); }); });
(void)({ const Value t193620 = P14_83058; ({ const Value t193621[] = {({ const Value t193622[] = {TX(9747)}; call(G.s_3580, undefined, t193622, uint32_t(1)); }), Value(0.8), TX(1415), Value(1.0)}; invoke(t193620, NM(168), SITE(124236), t193621, uint32_t(4)); }); });
return undefined;
}
// mirror7 119000
Value w14278(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83713 = c[0]; Value x_83714 = c[1]; Value y_83715 = c[2]; Value t198767 = c[3]; if (t198767.undef()) t198767 = Value(34.0); Value w_83716 = t198767; Value t198768 = c[4]; if (t198768.undef()) t198768 = Value(9.0); Value h4_83717 = t198768; 
(void)(y_83715 = add(y_83715, Value(7.0)));
(void)({ const Value t198769 = P14_83713; ({ const Value t198770[] = {({ const Value t198771[] = {x_83714, add(({ Value t198772 = y_83715; add(t198772, Value((num(h4_83717) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box7_3659, undefined, t198771, uint32_t(4)); }), TX(1415)}; invoke(t198769, NM(166), SITE(125945), t198770, uint32_t(2)); }); });
(void)({ const Value t198773 = P14_83713; ({ const Value t198774[] = {({ const Value t198775[] = {x_83714, y_83715, w_83716, h4_83717, Value(3.0)}; call(G.box7_3659, undefined, t198775, uint32_t(5)); }), TX(1415)}; invoke(t198773, NM(166), SITE(125946), t198774, uint32_t(2)); }); });
(void)({ const Value t198776 = P14_83713; ({ const Value t198777[] = {({ const Value t198778[] = {x_83714, y_83715, Value((num(w_83716) - 2.4)), Value((num(h4_83717) - 2.4)), Value(2.0)}; call(G.box7_3659, undefined, t198778, uint32_t(5)); }), Value(({ Value t198779 = y_83715; (num(t198779) - (num(h4_83717) / 2.0)); })), ({ Value t198780 = y_83715; add(t198780, Value((num(h4_83717) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t198776, NM(201), SITE(125947), t198777, uint32_t(4)); }); });
return undefined;
}
// front 119586
Value w14299(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83830 = c[0]; 
Value D9_83831 = ({ const Value t199681[] = {G.F21_3673}; call(G.sym_3656, undefined, t199681, uint32_t(1)); });
(void)({ const Value t199682 = P14_83830; ({ const Value t199683[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t199682, NM(518), SITE(126317), t199683, uint32_t(3)); }); });
(void)({ const Value t199684 = P14_83830; ({ const Value t199685[] = {D9_83831}; invoke(t199684, NM(166), SITE(126318), t199685, uint32_t(1)); }); });
(void)({ const Value t199686[] = {P14_83830, D9_83831, Value(89.6), Value(19.0), Value(144.2)}; call(G.round11_3660, undefined, t199686, uint32_t(5)); });
Value W8_83832 = TX(10887);
(void)({ const Value t199687[] = {P14_83830, W8_83832, TX(10888), Value(95.0), Value(136.0), listed({listed({Value(36.0), Value(115.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3663, undefined, t199687, uint32_t(6)); });
(void)({ const Value t199688 = P14_83830; ({ const Value t199689[] = {({ const Value t199690[] = {Value(0.0), Value(130.0), Value(22.0), Value(6.0), Value(1.6)}; call(G.box7_3659, undefined, t199690, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t199688, NM(166), SITE(126319), t199689, uint32_t(3)); }); });
(void)({ const Value t199691 = P14_83830; ({ const Value t199692[] = {TX(10889), Value(0.9), TX(1415), Value(1.0)}; invoke(t199691, NM(168), SITE(126320), t199692, uint32_t(4)); }); });
(void)({ const Value t199693 = P14_83830; ({ const Value t199694[] = {TX(10890), Value(0.9), TX(1415), Value(1.0)}; invoke(t199693, NM(168), SITE(126321), t199694, uint32_t(4)); }); });
Value N8_83833 = TX(10891);
(void)({ const Value t199695 = P14_83830; ({ const Value t199696[] = {N8_83833, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(1346), Value(0.7)}), listed({Value(0.4), TX(1346), Value(0.3)}), listed({Value(1.0), TX(1407), Value(0.16)})})}; invoke(t199695, NM(201), SITE(126322), t199696, uint32_t(4)); }); });
(void)({ const Value t199697 = P14_83830; ({ const Value t199698[] = {TX(10892), Value(0.5), TX(2484), Value(0.85)}; invoke(t199697, NM(1775), SITE(126323), t199698, uint32_t(4)); }); });
(void)({ const Value t199699 = P14_83830; ({ const Value t199700[] = {TX(10893), Value(1.6), TX(1407), Value(0.28)}; invoke(t199699, NM(1775), SITE(126324), t199700, uint32_t(4)); }); });
Value G15_83834 = TX(10894);
(void)({ const Value t199701 = P14_83830; ({ const Value t199702[] = {G15_83834, TX(1415)}; invoke(t199701, NM(166), SITE(126325), t199702, uint32_t(2)); }); });
{ double x_83838 = (-36.0);
for (; (x_83838 <= 36.0); (void)(x_83838 = (x_83838 + 4.0))) {
(void)({ const Value t199704 = P14_83830; ({ const Value t199705[] = {glue({TX(1626), Value((x_83838 - 2.0)), TX(10895), Value((x_83838 - 2.0)), TX(10896)}), Value(0.35), TX(2503), Value(0.5)}; invoke(t199704, NM(168), SITE(126326), t199705, uint32_t(4)); }); });
} }
(void)({ const Value t199706 = P14_83830; ({ const Value t199707[] = {TX(10897), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t199706, NM(168), SITE(126327), t199707, uint32_t(4)); }); });
(void)({ const Value t199708 = P14_83830; ({ const Value t199709[] = {G15_83834, Value(0.5), TX(2484), Value(0.8)}; invoke(t199708, NM(168), SITE(126328), t199709, uint32_t(4)); }); });
(void)({ const Value t199710 = P14_83830; ({ const Value t199711[] = {({ const Value t199712[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_3658, undefined, t199712, uint32_t(3)); }), TX(1415)}; invoke(t199710, NM(166), SITE(126329), t199711, uint32_t(2)); }); });
(void)({ const Value t199713 = P14_83830; ({ const Value t199714[] = {({ const Value t199715[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_3658, undefined, t199715, uint32_t(3)); }), TX(2503), Value(0.9)}; invoke(t199713, NM(166), SITE(126330), t199714, uint32_t(3)); }); });
(void)({ const Value t199716 = P14_83830; ({ const Value t199717[] = {({ const Value t199718[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_3658, undefined, t199718, uint32_t(3)); }), TX(1415), Value(0.7)}; invoke(t199716, NM(166), SITE(126331), t199717, uint32_t(3)); }); });
(void)({ const Value t199719 = P14_83830; ({ const Value t199720[] = {({ const Value t199721[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_3658, undefined, t199721, uint32_t(3)); }), Value(0.7), TX(2521), Value(0.9)}; invoke(t199719, NM(168), SITE(126332), t199720, uint32_t(4)); }); });
Value L3_83835 = TX(10898);
(void)({ const Value t199722 = P14_83830; ({ const Value t199723[] = {L3_83835, TX(1415)}; invoke(t199722, NM(76), SITE(126333), t199723, uint32_t(2)); }); });
(void)({ const Value t199724 = P14_83830; ({ const Value t199725[] = {TX(10899), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t199724, NM(76), SITE(126334), t199725, uint32_t(2)); }); });
(void)({ const Value t199726 = P14_83830; ({ const Value t199727[] = {TX(1839), TX(10900), TX(1417)}; invoke(t199726, NM(225), SITE(126335), t199727, uint32_t(3)); }); });
(void)({ const Value t199728 = P14_83830; ({ const Value t199729[] = {({ const Value t199730[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_3658, undefined, t199730, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t199728, NM(76), SITE(126336), t199729, uint32_t(2)); }); });
(void)({ const Value t199731 = P14_83830; ({ const Value t199732[] = {TX(173), ({ const Value t199733[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_3658, undefined, t199733, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t199731, NM(225), SITE(126337), t199732, uint32_t(3)); }); });
(void)({ const Value t199734 = P14_83830; ({ const Value t199735[] = {({ const Value t199736[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_3658, undefined, t199736, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t199734, NM(76), SITE(126338), t199735, uint32_t(2)); }); });
(void)({ const Value t199737 = P14_83830; ({ const Value t199738[] = {({ const Value t199739[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_3658, undefined, t199739, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t199737, NM(76), SITE(126339), t199738, uint32_t(2)); }); });
(void)({ const Value t199740 = P14_83830; ({ const Value t199741[] = {TX(8540), TX(10901), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t199740, NM(225), SITE(126340), t199741, uint32_t(3)); }); });
(void)({ const Value t199742 = P14_83830; ({ const Value t199743[] = {TX(10902), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t199742, NM(76), SITE(126341), t199743, uint32_t(2)); }); });
(void)({ const Value t199744 = P14_83830; ({ const Value t199745[] = {TX(10903), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t199744, NM(1775), SITE(126342), t199745, uint32_t(4)); }); });
(void)({ const Value t199746 = P14_83830; ({ const Value t199747[] = {L3_83835, Value(0.5), TX(2484), Value(0.8)}; invoke(t199746, NM(1775), SITE(126343), t199747, uint32_t(4)); }); });
Value M7_83836 = TX(10904);
(void)({ const Value t199748 = P14_83830; ({ const Value t199749[] = {M7_83836, TX(1415)}; invoke(t199748, NM(166), SITE(126344), t199749, uint32_t(2)); }); });
{ double r_83839 = 0.0;
for (; (r_83839 < 4.0); (r_83839 = (r_83839 + 1.0))) {
{ double x_83840 = ((-36.0) + (Jmod(r_83839, 2.0) * 2.0));
for (; (x_83840 <= 36.0); (void)(x_83840 = (x_83840 + 4.0))) {
if (({ double t199752 = std::fabs(x_83840); (t199752 < (34.0 + (r_83839 * 1.6))); })) {
(void)({ const Value t199753 = P14_83830; ({ const Value t199754[] = {glue({TX(1626), Value((x_83840 - 1.6)), TX(25), Value((30.4 + (r_83839 * 3.0))), TX(10905)}), Value(0.35), TX(2503), Value(0.5)}; invoke(t199753, NM(168), SITE(126345), t199754, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t199755 = P14_83830; ({ const Value t199756[] = {M7_83836, Value(0.5), TX(2484), Value(0.7)}; invoke(t199755, NM(168), SITE(126346), t199756, uint32_t(4)); }); });
Value F6_83837 = TX(10906);
(void)({ const Value t199757 = P14_83830; ({ const Value t199758[] = {F6_83837, TX(1415)}; invoke(t199757, NM(76), SITE(126347), t199758, uint32_t(2)); }); });
for (Walk t199759(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t199759.next();) { const Value t199760 = listOf(t199759.now()); Value y_83841 = element(t199760, 0.0); Value x_83842 = element(t199760, 1.0); Value q2_83843 = element(t199760, 2.0);
{
(void)({ const Value t199761 = P14_83830; ({ const Value t199762[] = {glue({TX(1626), q2_83843, TX(25), add(y_83841, Value(0.6)), TX(10907), add(y_83841, Value(0.4)), TX(10908), Value((num(y_83841) - 0.4)), TX(190), x_83842, TX(25), Value((num(y_83841) - 1.6)), TX(10909), Value((num(y_83841) - 1.6)), TX(10910), Value((num(y_83841) - 1.8)), TX(190), Value((num(q2_83843) - 0.5)), TX(25), Value((num(y_83841) - 1.4)), TX(2482)}), TX(2489)}; invoke(t199761, NM(76), SITE(126348), t199762, uint32_t(2)); }); });
(void)({ const Value t199763 = P14_83830; ({ const Value t199764[] = {glue({TX(1626), Value((num(q2_83843) - 0.2)), TX(25), add(y_83841, Value(0.5)), TX(10907), add(y_83841, Value(0.3)), TX(10908), Value((num(y_83841) - 0.5)), TX(190), x_83842, TX(25), Value((num(y_83841) - 1.6))}), Value(0.5), TX(2503), Value(0.8)}; invoke(t199763, NM(1775), SITE(126349), t199764, uint32_t(4)); }); });
}
}
(void)({ const Value t199765 = P14_83830; ({ const Value t199766[] = {F6_83837, Value(0.45), TX(2484), Value(0.6)}; invoke(t199765, NM(1775), SITE(126350), t199766, uint32_t(4)); }); });
(void)({ const Value t199767 = P14_83830; ({ const Value t199768[] = {TX(10911), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(1.0), TX(1407), Value(0.0)})})}; invoke(t199767, NM(201), SITE(126351), t199768, uint32_t(4)); }); });
(void)({ const Value t199769 = P14_83830; ({ const Value t199770[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t199769, NM(547), SITE(126352), t199770, uint32_t(4)); }); });
(void)({ const Value t199771 = P14_83830; ({ const Value t199772[] = {TX(10912), TX(1415)}; invoke(t199771, NM(166), SITE(126353), t199772, uint32_t(2)); }); });
(void)({ const Value t199773 = P14_83830; ({ const Value t199774[] = {TX(10913), Value(0.4), TX(2484), Value(0.5)}; invoke(t199773, NM(1775), SITE(126354), t199774, uint32_t(4)); }); });
(void)({ const Value t199775 = P14_83830; ({ const Value t199776[] = {TX(10914), Value(0.4), TX(2484), Value(0.35)}; invoke(t199775, NM(1775), SITE(126355), t199776, uint32_t(4)); }); });
return undefined;
}
// function 120554
Value w14349(const Call& c) { (void)c;     Value __84107 = c[0]; Value x_84108 = c[1]; Value y_84109 = c[2]; 
return glue({Value((-num(x_84108))), TX(25), y_84109});
}
// rear 121553
Value w14393(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84335 = c[0]; 
Value roof4_84336 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t203128 = P14_84335; ({ const Value t203129[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t203128, NM(518), SITE(127663), t203129, uint32_t(3)); }); });
(void)({ const Value t203130 = P14_84335; ({ const Value t203131[] = {TX(11586), TX(1415)}; invoke(t203130, NM(166), SITE(127664), t203131, uint32_t(2)); }); });
(void)({ const Value t203132[] = {P14_84335, ({ const Value t203133[] = {listed({listed({Value(56.0), Value(46.0), Value(1.0)}), listed({Value(56.0), Value(66.0)}), listed({Value(55.2), Value(84.0)}), listed({Value(53.2), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_3688, undefined, t203133, uint32_t(1)); }), Value(56.0), Value(160.0), made(SHAPE(2019), {Value(0.5), Value(0.3)})}; call(G.shell3_3692, undefined, t203132, uint32_t(5)); });
Value w_84337 = TX(11587);
(void)({ const Value t203134 = P14_84335; ({ const Value t203135[] = {w_84337, TX(1437)}; invoke(t203134, NM(76), SITE(127665), t203135, uint32_t(2)); }); });
(void)({ const Value t203136[] = {P14_84335, w_84337, Value(55.0), Value(74.0), listed({listed({Value(0.0), TX(1749), Value(0.75)}), listed({Value(0.2), TX(1407), Value(0.2)}), listed({Value(0.45), TX(1346), Value(0.4)}), listed({Value(0.7), TX(1407), Value(0.15)}), listed({Value(1.0), TX(1749), Value(0.7)})})}; call(G.side4_3696, undefined, t203136, uint32_t(5)); });
(void)({ const Value t203137 = P14_84335; ({ const Value t203138[] = {w_84337, Value(45.0), Value(94.0), listed({listed({Value(0.0), TX(1749), Value(0.6)}), listed({Value(0.4), TX(1749), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t203137, NM(1776), SITE(127666), t203138, uint32_t(4)); }); });
(void)({ const Value t203139 = P14_84335; ({ const Value t203140[] = {w_84337, Value(0.5), TX(2484), Value(0.7)}; invoke(t203139, NM(1775), SITE(127667), t203140, uint32_t(4)); }); });
(void)({ const Value t203141 = P14_84335; ({ const Value t203142[] = {TX(11588), Value(0.4), TX(1346), Value(0.5)}; invoke(t203141, NM(1775), SITE(127668), t203142, uint32_t(4)); }); });
(void)({ const Value t203143 = P14_84335; ({ const Value t203144[] = {({ const Value t203145[] = {Value(63.4), Value(77.4), Value(3.4), Value(2.4)}; call(G.el_3691, undefined, t203145, uint32_t(4)); }), TX(1415), Value(0.6)}; invoke(t203143, NM(166), SITE(127669), t203144, uint32_t(3)); }); });
(void)({ const Value t203146 = P14_84335; ({ const Value t203147[] = {({ const Value t203148[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_3691, undefined, t203148, uint32_t(4)); }), TX(1414)}; invoke(t203146, NM(166), SITE(127670), t203147, uint32_t(2)); }); });
(void)({ const Value t203149 = P14_84335; ({ const Value t203150[] = {({ const Value t203151[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_3691, undefined, t203151, uint32_t(4)); }), Value(76.0), Value(80.0), listed({listed({Value(0.0), TX(2502)}), listed({Value(1.0), TX(1558), Value(0.5)})})}; invoke(t203149, NM(201), SITE(127671), t203150, uint32_t(4)); }); });
Value c2_84338 = ({ const Value t203152[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(47.4), Value(111.4), Value(1.0)}), listed({Value(47.0), Value(124.0)}), listed({Value(44.6), Value(138.0)}), listed({Value(41.4), Value(148.0)}), listed({Value(36.0), Value(154.0)}), listed({Value(27.0), Value(157.4)}), listed({Value(0.0), Value(159.2)})})}; call(G.hull5_3688, undefined, t203152, uint32_t(1)); });
(void)({ const Value t203153 = P14_84335; ({ const Value t203154[] = {c2_84338, roof4_84336}; invoke(t203153, NM(166), SITE(127672), t203154, uint32_t(2)); }); });
(void)({ const Value t203155 = P14_84335; ({ const Value t203156[] = {c2_84338, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1415), Value(0.6)}), listed({Value(0.14), TX(1415), Value(0.0)}), listed({Value(0.86), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1415), Value(0.6)})})}; invoke(t203155, NM(1774), SITE(127673), t203156, uint32_t(4)); }); });
(void)({ const Value t203157 = P14_84335; ({ const Value t203158[] = {c2_84338, Value(111.0), Value(160.0), listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(0.5), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t203157, NM(201), SITE(127674), t203158, uint32_t(4)); }); });
(void)({ const Value t203159 = P14_84335; ({ const Value t203160[] = {c2_84338, Value(0.5), TX(1415), Value(0.8)}; invoke(t203159, NM(168), SITE(127675), t203160, uint32_t(4)); }); });
(void)({ const Value t203161 = P14_84335; ({ const Value t203162[] = {TX(11589), Value(0.4), TX(1415), Value(0.5)}; invoke(t203161, NM(168), SITE(127676), t203162, uint32_t(4)); }); });
(void)({ const Value t203163 = P14_84335; ({ const Value t203164[] = {({ const Value t203165[] = {Value(45.4), Value(134.6), Value(0.8)}; call(G.el_3691, undefined, t203165, uint32_t(3)); }), TX(2521)}; invoke(t203163, NM(76), SITE(127677), t203164, uint32_t(2)); }); });
(void)({ const Value t203166 = P14_84335; ({ const Value t203167[] = {({ const Value t203168[] = {Value(43.0), Value(145.0), Value(0.7)}; call(G.el_3691, undefined, t203168, uint32_t(3)); }), TX(2521)}; invoke(t203166, NM(76), SITE(127678), t203167, uint32_t(2)); }); });
Value g_84339 = ({ const Value t203169[] = {listed({listed({Value(0.0), Value(114.6)}), listed({Value(36.6), Value(114.6)}), listed({Value(42.0), Value(116.6)}), listed({Value(44.0), Value(121.0)}), listed({Value(43.4), Value(128.4)}), listed({Value(41.0), Value(132.8)}), listed({Value(36.0), Value(134.8)}), listed({Value(0.0), Value(135.4)})})}; call(G.hull5_3688, undefined, t203169, uint32_t(1)); });
(void)({ const Value t203170 = P14_84335; ({ const Value t203171[] = {g_84339, TX(1415)}; invoke(t203170, NM(166), SITE(127679), t203171, uint32_t(2)); }); });
(void)({ const Value t203172 = P14_84335; ({ const Value t203173[] = {g_84339, Value(115.0), Value(135.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t203172, NM(201), SITE(127680), t203173, uint32_t(4)); }); });
(void)({ const Value t203174 = P14_84335; ({ const Value t203175[] = {({ const Value t203176[] = {Value(8.0), Value(115.0), Value(30.0), Value(5.4), Value(2.4)}; call(G.rr_3690, undefined, t203176, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t203174, NM(76), SITE(127681), t203175, uint32_t(3)); }); });
(void)({ const Value t203177 = P14_84335; ({ const Value t203178[] = {g_84339, Value(1.5), TX(1415), Value(1.0)}; invoke(t203177, NM(168), SITE(127682), t203178, uint32_t(4)); }); });
(void)({ const Value t203179 = P14_84335; ({ const Value t203180[] = {g_84339, Value(0.7), listed({Value(176.0), Value(164.0), Value(138.0)}), Value(0.9)}; invoke(t203179, NM(168), SITE(127683), t203180, uint32_t(4)); }); });
Value l_84340 = TX(11590);
(void)({ const Value t203181 = P14_84335; ({ const Value t203182[] = {l_84340, Value(63.0), Value(109.0), listed({listed({Value(0.0), TX(1407), Value(0.25)}), listed({Value(0.5), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t203181, NM(201), SITE(127684), t203182, uint32_t(4)); }); });
(void)({ const Value t203183 = P14_84335; ({ const Value t203184[] = {l_84340, Value(0.55), TX(2484), Value(0.8)}; invoke(t203183, NM(168), SITE(127685), t203184, uint32_t(4)); }); });
(void)({ const Value t203185 = P14_84335; ({ const Value t203186[] = {TX(11591), TX(1414)}; invoke(t203185, NM(166), SITE(127686), t203186, uint32_t(2)); }); });
(void)({ const Value t203187 = P14_84335; ({ const Value t203188[] = {TX(11591), Value(109.4), Value(111.4), listed({listed({Value(0.0), TX(2502), Value(0.8)}), listed({Value(1.0), TX(1558), Value(0.4)})})}; invoke(t203187, NM(201), SITE(127687), t203188, uint32_t(4)); }); });
(void)({ const Value t203189 = P14_84335; ({ const Value t203190[] = {TX(11592), Value(0.4), TX(1415), Value(0.8)}; invoke(t203189, NM(168), SITE(127688), t203190, uint32_t(4)); }); });
for (Walk t203191(listed({Value((-6.4)), Value(0.0), Value(6.4)})); t203191.next();) { Value x_84343 = t203191.now();
{
(void)({ const Value t203192 = P14_84335; ({ const Value t203193[] = {glue({TX(1626), Value((num(x_84343) - 0.8)), TX(11593), Value((num(x_84343) - 0.8)), TX(25), Value((truthy(x_84343) ? 65.0 : 74.0))}), Value(0.5), TX(1346), Value(0.6)}; invoke(t203192, NM(168), SITE(127689), t203193, uint32_t(4)); }); });
(void)({ const Value t203194 = P14_84335; ({ const Value t203195[] = {glue({TX(1626), add(x_84343, Value(0.8)), TX(11593), add(x_84343, Value(0.8)), TX(25), Value((truthy(x_84343) ? 65.0 : 74.0))}), Value(0.5), TX(1749), Value(0.6)}; invoke(t203194, NM(168), SITE(127690), t203195, uint32_t(4)); }); });
}
}
(void)({ const Value t203196 = P14_84335; ({ const Value t203197[] = {({ const Value t203198[] = {Value(0.0), Value(69.6), Value(1.9)}; call(G.el_3691, undefined, t203198, uint32_t(3)); }), TX(2502)}; invoke(t203196, NM(166), SITE(127691), t203197, uint32_t(2)); }); });
(void)({ const Value t203199 = P14_84335; ({ const Value t203200[] = {TX(11594), TX(1414)}; invoke(t203199, NM(166), SITE(127692), t203200, uint32_t(2)); }); });
(void)({ const Value t203201 = P14_84335; ({ const Value t203202[] = {TX(11594), Value(0.3), TX(1415), Value(0.5)}; invoke(t203201, NM(168), SITE(127693), t203202, uint32_t(4)); }); });
(void)({ const Value t203203 = P14_84335; ({ const Value t203204[] = {TX(11595), Value(0.4), TX(2484), Value(0.4)}; invoke(t203203, NM(168), SITE(127694), t203204, uint32_t(4)); }); });
(void)({ const Value t203205 = P14_84335; ({ const Value t203206[] = {Value(0.0), Value(56.4), Value(44.0), Value(10.0)}; invoke(t203205, NM(547), SITE(127695), t203206, uint32_t(4)); }); });
Value t_84341 = TX(11596);
(void)({ const Value t203207 = P14_84335; ({ const Value t203208[] = {t_84341, TX(1415)}; invoke(t203207, NM(76), SITE(127696), t203208, uint32_t(2)); }); });
(void)({ const Value t203209 = P14_84335; ({ const Value t203210[] = {TX(148), TX(11597)}; invoke(t203209, NM(225), SITE(127697), t203210, uint32_t(2)); }); });
(void)({ const Value t203211 = P14_84335; ({ const Value t203212[] = {TX(4738), TX(11598)}; invoke(t203211, NM(225), SITE(127698), t203212, uint32_t(2)); }); });
(void)({ const Value t203213 = P14_84335; ({ const Value t203214[] = {TX(1839), TX(11599)}; invoke(t203213, NM(225), SITE(127699), t203214, uint32_t(2)); }); });
{ double x_84344 = 34.6;
for (; (x_84344 < 47.6); (void)(x_84344 = (x_84344 + 1.4))) {
(void)({ const Value t203216 = P14_84335; ({ const Value t203217[] = {glue({TX(1626), Value(x_84344), TX(11600), Value(x_84344), TX(11601)}), Value(0.22), TX(1415), Value(0.35)}; invoke(t203216, NM(1775), SITE(127700), t203217, uint32_t(4)); }); });
} }
for (Walk t203218(listed({Value(53.0), Value(54.8)})); t203218.next();) { Value y_84345 = t203218.now();
(void)({ const Value t203219 = P14_84335; ({ const Value t203220[] = {glue({TX(11122), y_84345, TX(11602), y_84345}), Value(0.22), TX(1415), Value(0.3)}; invoke(t203219, NM(1775), SITE(127701), t203220, uint32_t(4)); }); });
}
(void)({ const Value t203221 = P14_84335; ({ const Value t203222[] = {t_84341, Value(0.4), TX(1415), Value(0.8)}; invoke(t203221, NM(1775), SITE(127702), t203222, uint32_t(4)); }); });
Value b_84342 = TX(11603);
(void)({ const Value t203223 = P14_84335; ({ const Value t203224[] = {b_84342, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t203223, NM(166), SITE(127703), t203224, uint32_t(2)); }); });
(void)({ const Value t203225 = P14_84335; ({ const Value t203226[] = {b_84342, Value(41.6), Value(49.8), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t203225, NM(201), SITE(127704), t203226, uint32_t(4)); }); });
(void)({ const Value t203227 = P14_84335; ({ const Value t203228[] = {b_84342, Value(0.45), TX(1415), Value(0.7)}; invoke(t203227, NM(168), SITE(127705), t203228, uint32_t(4)); }); });
for (Walk t203229(listed({Value(22.6), Value(29.6)})); t203229.next();) { Value x_84346 = t203229.now();
{
(void)({ const Value t203230 = P14_84335; ({ const Value t203231[] = {({ const Value t203232[] = {x_84346, Value(45.0), Value(0.9)}; call(G.el_3691, undefined, t203232, uint32_t(3)); }), TX(2502)}; invoke(t203230, NM(76), SITE(127706), t203231, uint32_t(2)); }); });
(void)({ const Value t203233 = P14_84335; ({ const Value t203234[] = {({ const Value t203235[] = {x_84346, Value(45.0), Value(0.9)}; call(G.el_3691, undefined, t203235, uint32_t(3)); }), Value(0.25), TX(1415), Value(0.7)}; invoke(t203233, NM(1775), SITE(127707), t203234, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 121917
Value w14404(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84412 = c[0]; 
(void)({ const Value t203733 = P14_84412; ({ const Value t203734[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t203733, NM(518), SITE(127905), t203734, uint32_t(3)); }); });
(void)({ const Value t203735 = P14_84412; ({ const Value t203736[] = {TX(11713), TX(1415)}; invoke(t203735, NM(166), SITE(127906), t203736, uint32_t(2)); }); });
(void)({ const Value t203737[] = {P14_84412, ({ const Value t203738[] = {G.S33_3714}; call(G.hull5_3688, undefined, t203738, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(649), {Value(0.5)})}; call(G.shell3_3692, undefined, t203737, uint32_t(5)); });
(void)({ const Value t203739[] = {P14_84412, TX(11714), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(1407), Value(0.1)}), listed({Value(0.5), TX(1346), Value(0.4)}), listed({Value(1.0), TX(1749), Value(0.5)})})}; call(G.side4_3696, undefined, t203739, uint32_t(5)); });
Value g_84413 = TX(11715);
(void)({ const Value t203740 = P14_84412; ({ const Value t203741[] = {g_84413, TX(1415)}; invoke(t203740, NM(76), SITE(127907), t203741, uint32_t(2)); }); });
(void)({ const Value t203742 = P14_84412; ({ const Value t203743[] = {g_84413, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t203742, NM(1776), SITE(127908), t203743, uint32_t(4)); }); });
(void)({ const Value t203744 = P14_84412; ({ const Value t203745[] = {g_84413, Value(0.8), TX(1415), Value(1.0)}; invoke(t203744, NM(1775), SITE(127909), t203745, uint32_t(4)); }); });
(void)({ const Value t203746 = P14_84412; ({ const Value t203747[] = {TX(11716), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t203746, NM(76), SITE(127910), t203747, uint32_t(2)); }); });
{ double x_84421 = 17.0;
for (; (x_84421 < 36.0); (void)(x_84421 = (x_84421 + 1.7))) {
(void)({ const Value t203749 = P14_84412; ({ const Value t203750[] = {glue({TX(1626), Value(x_84421), TX(11717), Value((x_84421 - 0.3)), TX(11718)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t203749, NM(1775), SITE(127911), t203750, uint32_t(4)); }); });
} }
Value d_84414 = TX(11719);
(void)({ const Value t203751 = P14_84412; ({ const Value t203752[] = {d_84414, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t203751, NM(166), SITE(127912), t203752, uint32_t(2)); }); });
(void)({ const Value t203753 = P14_84412; ({ const Value t203754[] = {d_84414, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(1415), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1415), Value(0.8)})})}; invoke(t203753, NM(1774), SITE(127913), t203754, uint32_t(4)); }); });
(void)({ const Value t203755 = P14_84412; ({ const Value t203756[] = {d_84414, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(1415), Value(0.55)}), listed({Value(0.4), TX(1415), Value(0.15)}), listed({Value(1.0), TX(1558), Value(0.12)})})}; invoke(t203755, NM(201), SITE(127914), t203756, uint32_t(4)); }); });
(void)({ const Value t203757 = P14_84412; ({ const Value t203758[] = {d_84414, Value(0.45), TX(1415), Value(0.9)}; invoke(t203757, NM(168), SITE(127915), t203758, uint32_t(4)); }); });
(void)({ const Value t203759 = P14_84412; ({ const Value t203760[] = {TX(11720), Value(0.8), TX(1415), Value(1.0)}; invoke(t203759, NM(168), SITE(127916), t203760, uint32_t(4)); }); });
(void)({ const Value t203761 = P14_84412; ({ const Value t203762[] = {TX(11721), Value(0.8), TX(1415), Value(1.0)}; invoke(t203761, NM(168), SITE(127917), t203762, uint32_t(4)); }); });
Value t_84415 = ({ const Value t203763[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull5_3688, undefined, t203763, uint32_t(1)); });
(void)({ const Value t203764 = P14_84412; ({ const Value t203765[] = {t_84415, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t203764, NM(166), SITE(127918), t203765, uint32_t(2)); }); });
(void)({ const Value t203766 = P14_84412; ({ const Value t203767[] = {t_84415, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.4), TX(1415), Value(0.1)}), listed({Value(0.9), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t203766, NM(201), SITE(127919), t203767, uint32_t(4)); }); });
(void)({ const Value t203768 = P14_84412; ({ const Value t203769[] = {t_84415, Value(0.5), TX(1415), Value(0.9)}; invoke(t203768, NM(168), SITE(127920), t203769, uint32_t(4)); }); });
Value m3_84416 = TX(11722);
(void)({ const Value t203770 = P14_84412; ({ const Value t203771[] = {m3_84416, TX(1415)}; invoke(t203770, NM(76), SITE(127921), t203771, uint32_t(2)); }); });

(void)({ const Value t203772 = P14_84412; ({ const Value t203773[] = {TX(11723), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t203772, NM(76), SITE(127922), t203773, uint32_t(3)); }); });
(void)({ const Value t203774 = P14_84412; ({ const Value t203775[] = {TX(11724), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t203774, NM(1775), SITE(127923), t203775, uint32_t(4)); }); });
(void)f14405(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P14_84412);
(void)f14405(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P14_84412);
(void)({ const Value t203776 = P14_84412; ({ const Value t203777[] = {TX(11725), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t203776, NM(1775), SITE(127924), t203777, uint32_t(4)); }); });
(void)({ const Value t203778 = P14_84412; ({ const Value t203779[] = {TX(11726), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t203778, NM(1775), SITE(127925), t203779, uint32_t(4)); }); });
(void)({ const Value t203780 = P14_84412; ({ const Value t203781[] = {({ const Value t203782[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_3691, undefined, t203782, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t203780, NM(76), SITE(127926), t203781, uint32_t(2)); }); });
(void)({ const Value t203783 = P14_84412; ({ const Value t203784[] = {({ const Value t203785[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_3691, undefined, t203785, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t203783, NM(76), SITE(127927), t203784, uint32_t(2)); }); });
(void)({ const Value t203786 = P14_84412; ({ const Value t203787[] = {({ const Value t203788[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_3691, undefined, t203788, uint32_t(3)); }), TX(1415)}; invoke(t203786, NM(76), SITE(127928), t203787, uint32_t(2)); }); });
(void)({ const Value t203789 = P14_84412; ({ const Value t203790[] = {TX(11727), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t203789, NM(76), SITE(127929), t203790, uint32_t(3)); }); });
(void)({ const Value t203791 = P14_84412; ({ const Value t203792[] = {({ const Value t203793[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_3691, undefined, t203793, uint32_t(3)); }), TX(1415)}; invoke(t203791, NM(76), SITE(127930), t203792, uint32_t(2)); }); });
(void)({ const Value t203794 = P14_84412; ({ const Value t203795[] = {({ const Value t203796[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_3705, undefined, t203796, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t203794, NM(76), SITE(127931), t203795, uint32_t(2)); }); });
for (Walk t203797(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t203797.next();) { const Value t203798 = listOf(t203797.now()); Value a2_84439 = element(t203798, 0.0); Value b_84440 = element(t203798, 1.0);
(void)({ const Value t203799 = P14_84412; ({ const Value t203800[] = {TX(23), ({ const Value t203801[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_84439, b_84440}; call(G.arc_3705, undefined, t203801, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t203799, NM(225), SITE(127932), t203800, uint32_t(3)); }); });
}
(void)({ const Value t203802 = P14_84412; ({ const Value t203803[] = {TX(1839), ({ const Value t203804[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_3705, undefined, t203804, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t203802, NM(225), SITE(127933), t203803, uint32_t(3)); }); });
(void)({ const Value t203805 = P14_84412; ({ const Value t203806[] = {TX(2514), ({ const Value t203807[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_3691, undefined, t203807, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t203805, NM(225), SITE(127934), t203806, uint32_t(3)); }); });
(void)({ const Value t203808 = P14_84412; ({ const Value t203809[] = {({ const Value t203810[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_3691, undefined, t203810, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t203808, NM(76), SITE(127935), t203809, uint32_t(3)); }); });
(void)({ const Value t203811 = P14_84412; ({ const Value t203812[] = {TX(11728), TX(1558), Value(0.3)}; invoke(t203811, NM(76), SITE(127936), t203812, uint32_t(3)); }); });
(void)({ const Value t203813 = P14_84412; ({ const Value t203814[] = {({ const Value t203815[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_3691, undefined, t203815, uint32_t(3)); }), TX(1415)}; invoke(t203813, NM(166), SITE(127937), t203814, uint32_t(2)); }); });
(void)({ const Value t203816 = P14_84412; ({ const Value t203817[] = {({ const Value t203818[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_3691, undefined, t203818, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t203816, NM(166), SITE(127938), t203817, uint32_t(2)); }); });
(void)({ const Value t203819 = P14_84412; ({ const Value t203820[] = {({ const Value t203821[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_3691, undefined, t203821, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1415), Value(0.6)})})}; invoke(t203819, NM(201), SITE(127939), t203820, uint32_t(4)); }); });
(void)({ const Value t203822 = P14_84412; ({ const Value t203823[] = {({ const Value t203824[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_3691, undefined, t203824, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t203822, NM(166), SITE(127940), t203823, uint32_t(2)); }); });
for (Walk t203825(listed({Value(6.4), Value(9.6), Value(12.8)})); t203825.next();) { Value r_84441 = t203825.now();
(void)({ const Value t203826 = P14_84412; ({ const Value t203827[] = {({ const Value t203828[] = {Value(0.0), Value(79.4), r_84441}; call(G.el_3691, undefined, t203828, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t203826, NM(168), SITE(127941), t203827, uint32_t(4)); }); });
}
{ double i_84442 = 0.0;
for (; (i_84442 < 8.0); (i_84442 = (i_84442 + 1.0))) {
{
double a2_84443 = ((((i_84442 * 45.0) + 14.0) * M_PI) / 180.0); double x_84444 = std::cos(a2_84443); double y_84445 = std::sin(a2_84443); double n3_84446 = 0.42;
(void)({ const Value t203830 = P14_84412; ({ const Value t203831[] = {glue({TX(1626), Value(((2.0 * x_84444) - (n3_84446 * y_84445))), TX(25), Value(((79.4 + (2.0 * y_84445)) + (n3_84446 * x_84444))), TX(2481), Value(((15.6 * x_84444) - (0.2 * y_84445))), TX(25), Value(((79.4 + (15.6 * y_84445)) + (0.2 * x_84444))), TX(2481), Value(((15.6 * x_84444) + (0.2 * y_84445))), TX(25), Value(((79.4 + (15.6 * y_84445)) - (0.2 * x_84444))), TX(2481), Value(((2.0 * x_84444) + (n3_84446 * y_84445))), TX(25), Value(((79.4 + (2.0 * y_84445)) - (n3_84446 * x_84444))), TX(2482)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t203830, NM(166), SITE(127942), t203831, uint32_t(2)); }); });
}
} }
(void)({ const Value t203832 = P14_84412; ({ const Value t203833[] = {({ const Value t203834[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_3691, undefined, t203834, uint32_t(3)); }), Value(0.5), TX(1415), Value(0.9)}; invoke(t203832, NM(168), SITE(127943), t203833, uint32_t(4)); }); });
(void)({ const Value t203835 = P14_84412; ({ const Value t203836[] = {({ const Value t203837[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_3691, undefined, t203837, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t203835, NM(166), SITE(127944), t203836, uint32_t(2)); }); });
(void)({ const Value t203838 = P14_84412; ({ const Value t203839[] = {({ const Value t203840[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_3691, undefined, t203840, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t203838, NM(166), SITE(127945), t203839, uint32_t(3)); }); });
(void)({ const Value t203841 = P14_84412; ({ const Value t203842[] = {({ const Value t203843[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_3690, undefined, t203843, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t203841, NM(166), SITE(127946), t203842, uint32_t(2)); }); });
Value c2_84418 = TX(11729);
(void)({ const Value t203844 = P14_84412; ({ const Value t203845[] = {c2_84418, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t203844, NM(166), SITE(127947), t203845, uint32_t(2)); }); });
(void)f14405(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P14_84412);
(void)({ const Value t203846 = P14_84412; ({ const Value t203847[] = {c2_84418, Value(0.6), TX(1415), Value(0.9)}; invoke(t203846, NM(168), SITE(127948), t203847, uint32_t(4)); }); });
(void)({ const Value t203848 = P14_84412; ({ const Value t203849[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t203848, NM(547), SITE(127949), t203849, uint32_t(4)); }); });
Value u_84419 = TX(11730);
(void)({ const Value t203850 = P14_84412; ({ const Value t203851[] = {u_84419, TX(1415)}; invoke(t203850, NM(76), SITE(127950), t203851, uint32_t(2)); }); });
(void)({ const Value t203852 = P14_84412; ({ const Value t203853[] = {TX(11731), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t203852, NM(1775), SITE(127951), t203853, uint32_t(4)); }); });
(void)f14405(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P14_84412);
(void)({ const Value t203854 = P14_84412; ({ const Value t203855[] = {TX(11732), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t203854, NM(76), SITE(127952), t203855, uint32_t(2)); }); });
(void)({ const Value t203856 = P14_84412; ({ const Value t203857[] = {TX(11732), Value(0.3), TX(1415), Value(0.8)}; invoke(t203856, NM(1775), SITE(127953), t203857, uint32_t(4)); }); });
Value f3_84420 = TX(11733);
(void)({ const Value t203858 = P14_84412; ({ const Value t203859[] = {f3_84420, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t203858, NM(166), SITE(127954), t203859, uint32_t(2)); }); });
(void)({ const Value t203860 = P14_84412; ({ const Value t203861[] = {f3_84420, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(1415), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t203860, NM(201), SITE(127955), t203861, uint32_t(4)); }); });
(void)({ const Value t203862 = P14_84412; ({ const Value t203863[] = {({ const Value t203864[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_3690, undefined, t203864, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t203862, NM(166), SITE(127956), t203863, uint32_t(3)); }); });
(void)({ const Value t203865 = P14_84412; ({ const Value t203866[] = {({ const Value t203867[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_3691, undefined, t203867, uint32_t(3)); }), TX(1415)}; invoke(t203865, NM(76), SITE(127957), t203866, uint32_t(2)); }); });
(void)({ const Value t203868 = P14_84412; ({ const Value t203869[] = {({ const Value t203870[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_3691, undefined, t203870, uint32_t(3)); }), TX(22)}; invoke(t203868, NM(76), SITE(127958), t203869, uint32_t(2)); }); });
(void)({ const Value t203871 = P14_84412; ({ const Value t203872[] = {({ const Value t203873[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_3691, undefined, t203873, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1415), Value(0.25)}), listed({Value(1.0), TX(1558), Value(0.22)})})}; invoke(t203871, NM(1776), SITE(127959), t203872, uint32_t(4)); }); });
for (Walk t203874(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t203874.next();) { Value y_84447 = t203874.now();
(void)({ const Value t203875 = P14_84412; ({ const Value t203876[] = {glue({TX(8832), y_84447, TX(2481), Value((less(y_84447, Value(50.0), 0) ? (82.6 - ((num(y_84447) - 44.0) * 0.5)) : 78.4)), TX(25), y_84447}), Value(0.35), TX(1415), Value(0.8)}; invoke(t203875, NM(1775), SITE(127960), t203876, uint32_t(4)); }); });
}
(void)({ const Value t203877[] = {P14_84412, TX(11734), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(0.35), TX(1346), Value(0.7)}), listed({Value(0.7), TX(1346), Value(0.2)}), listed({Value(1.0), TX(1749), Value(0.35)})})}; call(G.side4_3696, undefined, t203877, uint32_t(5)); });
return undefined;
}
// function 124356
Value w14489(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85063 = c.fn->held_()[0];   
return ({ const Value t208172 = P14_85063; ({ const Value t208173[] = {({ const Value t208174[] = {TX(12587)}; call(G.shut_3607, undefined, t208174, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t208172, NM(1776), SITE(129599), t208173, uint32_t(4)); }); });
}
// front 124699
Value w14502(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85132 = c[0]; 
(void)({ const Value t208808 = P14_85132; ({ const Value t208809[] = {({ const Value t208810[] = {Value((-66.0)), Value(13.0), Value(132.0), Value(24.0)}; call(G.box6_3610, undefined, t208810, uint32_t(4)); }), TX(1415)}; invoke(t208808, NM(166), SITE(129810), t208809, uint32_t(2)); }); });
(void)({ const Value t208811 = P14_85132; ({ const Value t208812[] = {Value(79.6), Value(31.4), Value(24.5)}; invoke(t208811, NM(518), SITE(129811), t208812, uint32_t(3)); }); });
(void)({ const Value t208813[] = {P14_85132, ({ const Value t208814[] = {G.E51f_3752}; call(G.half2_3605, undefined, t208814, uint32_t(1)); }), Value(197.0), Value(12.0), Value(112.4), Value(76.0)}; call(G.paint2_3612, undefined, t208813, uint32_t(6)); });
(void)({ const Value t208815[] = {P14_85132, ({ const Value t208816[] = {TX(12701)}; call(G.half2_3605, undefined, t208816, uint32_t(1)); }), ({ const Value t208817[] = {TX(12702)}; call(G.half2_3605, undefined, t208817, uint32_t(1)); }), Value(81.0), Value(109.0)}; call(G.pane5_3614, undefined, t208815, uint32_t(5)); });
(void)({ const Value t208818 = P14_85132; ({ const Value t208819[] = {({ const Value t208820[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(4.6), Value(1.8)}; call(G.box6_3610, undefined, t208820, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t208818, NM(166), SITE(129812), t208819, uint32_t(3)); }); });
for (Walk t208821(listed({Value(34.0), Value((-34.0))})); t208821.next();) { Value x_85138 = t208821.now();
(void)({ const Value t208822 = P14_85132; ({ const Value t208823[] = {({ const Value t208824[] = {glue({Value((num(x_85138) - 10.0)), TX(12703), Value((num(x_85138) - 9.0)), TX(12704), Value((num(x_85138) - 5.6)), TX(12705), add(x_85138, Value(5.6)), TX(12705), add(x_85138, Value(9.0)), TX(12704), add(x_85138, Value(10.0)), TX(12706)})}; call(G.shut_3607, undefined, t208824, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(20.0)}), Value(0.5)}; invoke(t208822, NM(166), SITE(129813), t208823, uint32_t(3)); }); });
}
(void)({ const Value t208825 = P14_85132; ({ const Value t208826[] = {({ const Value t208827[] = {TX(12707)}; call(G.run4_3608, undefined, t208827, uint32_t(1)); }), Value(1.1), TX(1415), Value(0.95)}; invoke(t208825, NM(168), SITE(129814), t208826, uint32_t(4)); }); });
(void)({ const Value t208828 = P14_85132; ({ const Value t208829[] = {({ const Value t208830[] = {TX(12708)}; call(G.half2_3605, undefined, t208830, uint32_t(1)); }), Value(33.0), Value(80.0), listed({listed({Value(0.0), TX(1407), Value(0.12)}), listed({Value(0.3), TX(1346), Value(0.12)}), listed({Value(0.75), TX(1346), Value(0.34)}), listed({Value(1.0), TX(1346), Value(0.16)})})}; invoke(t208828, NM(201), SITE(129815), t208829, uint32_t(4)); }); });
(void)({ const Value t208831 = P14_85132; ({ const Value t208832[] = {({ const Value t208833[] = {TX(12709)}; call(G.run4_3608, undefined, t208833, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.5)}; invoke(t208831, NM(1775), SITE(129816), t208832, uint32_t(4)); }); });
(void)({ const Value t208834 = P14_85132; ({ const Value t208835[] = {({ const Value t208836[] = {TX(12710)}; call(G.shut_3607, undefined, t208836, uint32_t(1)); }), Value(38.0), Value(79.0), listed({listed({Value(0.0), TX(1407), Value(0.2)}), listed({Value(1.0), TX(1407), Value(0.4)})})}; invoke(t208834, NM(1776), SITE(129817), t208835, uint32_t(4)); }); });
(void)({ const Value t208837 = P14_85132; ({ const Value t208838[] = {({ const Value t208839[] = {TX(12711)}; call(G.shut_3607, undefined, t208839, uint32_t(1)); }), Value(50.0), Value(80.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.7), TX(1346), Value(0.45)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t208837, NM(1776), SITE(129818), t208838, uint32_t(4)); }); });
{
Value d_85139 = ({ const Value t208840[] = {TX(12712)}; call(G.shut_3607, undefined, t208840, uint32_t(1)); });
(void)({ const Value t208841 = P14_85132; ({ const Value t208842[] = {d_85139, TX(1407)}; invoke(t208841, NM(76), SITE(129819), t208842, uint32_t(2)); }); });
(void)({ const Value t208843 = P14_85132; ({ const Value t208844[] = {({ const Value t208845[] = {TX(12713)}; call(G.shut_3607, undefined, t208845, uint32_t(1)); }), TX(1415)}; invoke(t208843, NM(76), SITE(129820), t208844, uint32_t(2)); }); });
(void)({ const Value t208846 = P14_85132; ({ const Value t208847[] = {d_85139, Value(0.35), TX(2484), Value(0.7)}; invoke(t208846, NM(1775), SITE(129821), t208847, uint32_t(4)); }); });
}
(void)({ const Value t208848 = P14_85132; ({ const Value t208849[] = {({ const Value t208850[] = {TX(12714)}; call(G.shut_3607, undefined, t208850, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.8)}; invoke(t208848, NM(1775), SITE(129822), t208849, uint32_t(4)); }); });
(void)({ const Value t208851 = P14_85132; ({ const Value t208852[] = {({ const Value t208853[] = {TX(12714)}; call(G.shut_3607, undefined, t208853, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), TX(1346), Value(0.05)}), listed({Value(1.0), TX(1346), Value(0.25)})})}; invoke(t208851, NM(1776), SITE(129823), t208852, uint32_t(4)); }); });
Value L3_85133 = ({ const Value t208854[] = {TX(12715)}; call(G.shut_3607, undefined, t208854, uint32_t(1)); });
(void)({ const Value t208855 = P14_85132; ({ const Value t208856[] = {L3_85133, TX(1415)}; invoke(t208855, NM(76), SITE(129824), t208856, uint32_t(2)); }); });
Value I2_85134 = ({ const Value t208857[] = {TX(12716)}; call(G.shut_3607, undefined, t208857, uint32_t(1)); });
(void)({ const Value t208858 = P14_85132; ({ const Value t208859[] = {I2_85134, listed({Value(74.0), Value(82.0), Value(86.0)})}; invoke(t208858, NM(76), SITE(129825), t208859, uint32_t(2)); }); });
(void)({ const Value t208860 = P14_85132; ({ const Value t208861[] = {I2_85134, Value(37.0), Value(46.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)})}), listed({Value(0.6), listed({Value(92.0), Value(101.0), Value(106.0)})}), listed({Value(1.0), listed({Value(60.0), Value(67.0), Value(71.0)})})})}; invoke(t208860, NM(1776), SITE(129826), t208861, uint32_t(4)); }); });
(void)({ const Value t208862 = P14_85132; ({ const Value t208863[] = {({ const Value t208864[] = {Value(66.4), Value(39.0), Value(10.4), Value(5.8), Value(0.8)}; call(G.box6_3610, undefined, t208864, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t208862, NM(76), SITE(129827), t208863, uint32_t(2)); }); });
(void)({ const Value t208865 = P14_85132; ({ const Value t208866[] = {TX(173), ({ const Value t208867[] = {Value(67.2), Value(39.6), Value(8.8), Value(4.6), Value(0.6)}; call(G.box6_3610, undefined, t208867, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t208865, NM(225), SITE(129828), t208866, uint32_t(3)); }); });
(void)({ const Value t208868 = P14_85132; ({ const Value t208869[] = {TX(1839), ({ const Value t208870[] = {TX(12717)}; call(G.shut_3607, undefined, t208870, uint32_t(1)); }), listed({Value(206.0), Value(108.0), Value(34.0)})}; invoke(t208868, NM(225), SITE(129829), t208869, uint32_t(3)); }); });
(void)({ const Value t208871 = P14_85132; ({ const Value t208872[] = {TX(8540), ({ const Value t208873[] = {Value(67.2), Value(38.4), Value(8.8), Value(0.8), Value(0.3)}; call(G.box6_3610, undefined, t208873, uint32_t(5)); }), listed({Value(180.0), Value(186.0), Value(189.0)})}; invoke(t208871, NM(225), SITE(129830), t208872, uint32_t(3)); }); });
(void)({ const Value t208874 = P14_85132; ({ const Value t208875[] = {I2_85134, Value(37.0), Value(46.0), listed({listed({Value(0.0), TX(1558), Value(0.12)}), listed({Value(0.4), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t208874, NM(1776), SITE(129831), t208875, uint32_t(4)); }); });
(void)({ const Value t208876 = P14_85132; ({ const Value t208877[] = {L3_85133, Value(0.4), TX(2484), Value(0.8)}; invoke(t208876, NM(1775), SITE(129832), t208877, uint32_t(4)); }); });
(void)({ const Value t208878 = P14_85132; ({ const Value t208879[] = {({ const Value t208880[] = {TX(12718)}; call(G.arch2_3606, undefined, t208880, uint32_t(1)); }), Value(2.0), TX(1415), Value(0.95)}; invoke(t208878, NM(168), SITE(129833), t208879, uint32_t(4)); }); });
(void)({ const Value t208881 = P14_85132; ({ const Value t208882[] = {({ const Value t208883[] = {TX(12719)}; call(G.half2_3605, undefined, t208883, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1407), Value(0.4)}), listed({Value(0.7), TX(1407), Value(0.05)}), listed({Value(1.0), TX(1346), Value(0.25)})})}; invoke(t208881, NM(201), SITE(129834), t208882, uint32_t(4)); }); });
Value M7_85135 = ({ const Value t208884[] = {TX(12720)}; call(G.half2_3605, undefined, t208884, uint32_t(1)); });
(void)({ const Value t208885 = P14_85132; ({ const Value t208886[] = {M7_85135, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t208885, NM(166), SITE(129835), t208886, uint32_t(2)); }); });
{ double y_85140 = 21.0; double q2_85141 = 0.0;
for (; (y_85140 < 28.6); (void)(y_85140 = (y_85140 + 1.5)), (q2_85141 = (q2_85141 + 1.0))) {
{ double x_85142 = (0.6 + (Jmod(q2_85141, 2.0) * 1.1));
for (; (x_85142 < 50.0); (void)(x_85142 = (x_85142 + 2.2))) {
(void)({ const Value t208889 = P14_85132; ({ const Value t208890[] = {({ const Value t208891[] = {Value(x_85142), Value(y_85140), Value(0.5), Value(0.35)}; call(G.ov2_3609, undefined, t208891, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.6)}; invoke(t208889, NM(76), SITE(129836), t208890, uint32_t(3)); }); });
} }
} }
(void)({ const Value t208892 = P14_85132; ({ const Value t208893[] = {M7_85135, Value(0.5), TX(2484), Value(0.8)}; invoke(t208892, NM(168), SITE(129837), t208893, uint32_t(4)); }); });
Value D9_85136 = ({ const Value t208894[] = {TX(12721)}; call(G.shut_3607, undefined, t208894, uint32_t(1)); });
(void)({ const Value t208895 = P14_85132; ({ const Value t208896[] = {D9_85136, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t208895, NM(76), SITE(129838), t208896, uint32_t(2)); }); });
{ double x_85143 = 72.4;
for (; (x_85143 < 86.0); (void)(x_85143 = (x_85143 + 2.0))) {
(void)({ const Value t208898 = P14_85132; ({ const Value t208899[] = {glue({TX(1626), Value(x_85143), TX(12722)}), Value(0.25), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.7)}; invoke(t208898, NM(1775), SITE(129839), t208899, uint32_t(4)); }); });
} }
(void)({ const Value t208900 = P14_85132; ({ const Value t208901[] = {D9_85136, Value(0.5), TX(2484), Value(0.7)}; invoke(t208900, NM(1775), SITE(129840), t208901, uint32_t(4)); }); });
Value lip_85137 = ({ const Value t208902[] = {TX(12723)}; call(G.half2_3605, undefined, t208902, uint32_t(1)); });
(void)({ const Value t208903 = P14_85132; ({ const Value t208904[] = {lip_85137, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t208903, NM(166), SITE(129841), t208904, uint32_t(2)); }); });
(void)({ const Value t208905 = P14_85132; ({ const Value t208906[] = {lip_85137, Value(11.0), Value(20.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.6)})})}; invoke(t208905, NM(201), SITE(129842), t208906, uint32_t(4)); }); });
(void)({ const Value t208907 = P14_85132; ({ const Value t208908[] = {Value(0.0), Value(24.6), Value(36.0), Value(9.0)}; invoke(t208907, NM(547), SITE(129843), t208908, uint32_t(4)); }); });
return undefined;
}
// dash 124759
Value w14504(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85147 = c[0]; 
(void)({ const Value t208924 = P14_85147; ({ const Value t208925[] = {({ const Value t208926[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.4), Value(2.2)}; call(G.box6_3610, undefined, t208926, uint32_t(5)); }), TX(1415)}; invoke(t208924, NM(166), SITE(129849), t208925, uint32_t(2)); }); });
(void)({ const Value t208927 = P14_85147; ({ const Value t208928[] = {({ const Value t208929[] = {Value(29.2), Value(22.2), Value(17.6), Value(4.0), Value(1.2)}; call(G.box6_3610, undefined, t208929, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t208927, NM(201), SITE(129850), t208928, uint32_t(4)); }); });
(void)({ const Value t208930 = P14_85147; ({ const Value t208931[] = {({ const Value t208932[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_3610, undefined, t208932, uint32_t(4)); }), TX(1415)}; invoke(t208930, NM(166), SITE(129851), t208931, uint32_t(2)); }); });
Value F6_85148 = listed({Value(66.0), Value(68.0), Value(76.0)}); Value d_85149 = ({ const Value t208933[] = {TX(12731)}; call(G.shut_3607, undefined, t208933, uint32_t(1)); });
(void)({ const Value t208934 = P14_85147; ({ const Value t208935[] = {d_85149, F6_85148}; invoke(t208934, NM(166), SITE(129852), t208935, uint32_t(2)); }); });
(void)({ const Value t208936 = P14_85147; ({ const Value t208937[] = {d_85149, Value((-52.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(37.0), Value(42.0)})}), listed({Value(0.45), listed({Value(58.0), Value(60.0), Value(67.0)})}), listed({Value(0.75), listed({Value(80.0), Value(82.0), Value(90.0)})}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(139.0)})})})}; invoke(t208936, NM(201), SITE(129853), t208937, uint32_t(4)); }); });
Value H6_85150 = ({ const Value t208938[] = {TX(12732)}; call(G.shut_3607, undefined, t208938, uint32_t(1)); });
(void)({ const Value t208939 = P14_85147; ({ const Value t208940[] = {H6_85150, F6_85148}; invoke(t208939, NM(166), SITE(129854), t208940, uint32_t(2)); }); });
(void)({ const Value t208941 = P14_85147; ({ const Value t208942[] = {H6_85150, Value((-46.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(41.0), Value(46.0)})}), listed({Value(0.6), listed({Value(66.0), Value(68.0), Value(75.0)})}), listed({Value(1.0), listed({Value(138.0), Value(141.0), Value(149.0)})})})}; invoke(t208941, NM(201), SITE(129855), t208942, uint32_t(4)); }); });
(void)({ const Value t208943 = P14_85147; ({ const Value t208944[] = {({ const Value t208945[] = {TX(12733)}; call(G.run4_3608, undefined, t208945, uint32_t(1)); }), Value(0.4), TX(1415), Value(0.5)}; invoke(t208943, NM(168), SITE(129856), t208944, uint32_t(4)); }); });
(void)({ const Value t208946 = P14_85147; ({ const Value t208947[] = {({ const Value t208948[] = {TX(12734)}; call(G.shut_3607, undefined, t208948, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t208946, NM(166), SITE(129857), t208947, uint32_t(2)); }); });
(void)({ const Value t208949 = P14_85147; ({ const Value t208950[] = {({ const Value t208951[] = {TX(12735)}; call(G.shut_3607, undefined, t208951, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t208949, NM(166), SITE(129858), t208950, uint32_t(2)); }); });
(void)({ const Value t208952 = P14_85147; ({ const Value t208953[] = {({ const Value t208954[] = {TX(12736)}; call(G.run4_3608, undefined, t208954, uint32_t(1)); }), Value(0.5), TX(1415), Value(0.8)}; invoke(t208952, NM(168), SITE(129859), t208953, uint32_t(4)); }); });
(void)({ const Value t208955 = P14_85147; ({ const Value t208956[] = {({ const Value t208957[] = {Value(33.4), Value((-42.0)), Value(2.8)}; call(G.ov2_3609, undefined, t208957, uint32_t(3)); }), TX(1415)}; invoke(t208955, NM(166), SITE(129860), t208956, uint32_t(2)); }); });
(void)({ const Value t208958 = P14_85147; ({ const Value t208959[] = {({ const Value t208960[] = {Value(33.4), Value((-42.0)), Value(1.5)}; call(G.ov2_3609, undefined, t208960, uint32_t(3)); }), TX(1414)}; invoke(t208958, NM(166), SITE(129861), t208959, uint32_t(2)); }); });
(void)({ const Value t208961 = P14_85147; ({ const Value t208962[] = {({ const Value t208963[] = {Value(29.0), Value((-47.0)), Value(1.5)}; call(G.ov2_3609, undefined, t208963, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(25.0)})}; invoke(t208961, NM(166), SITE(129862), t208962, uint32_t(2)); }); });
for (Walk t208964(listed({Value(45.0), Value(55.4), Value(65.8)})); t208964.next();) { Value x_85152 = t208964.now();
(void)({ const Value t208965 = P14_85147; ({ const Value t208966[] = {({ const Value t208967[] = {x_85152, Value((-34.0)), Value(5.0)}; call(G.ov2_3609, undefined, t208967, uint32_t(3)); }), listed({Value(24.0), Value(25.0), Value(28.0)})}; invoke(t208965, NM(166), SITE(129863), t208966, uint32_t(2)); }); });
}
for (Walk t208968(listed({listed({Value(48.0), listed({Value(214.0), Value(178.0), Value(40.0)})}), listed({Value(55.6), listed({Value(60.0), Value(108.0), Value(190.0)})})})); t208968.next();) { const Value t208969 = listOf(t208968.now()); Value x_85153 = element(t208969, 0.0); Value c2_85154 = element(t208969, 1.0);
{
(void)({ const Value t208970 = P14_85147; ({ const Value t208971[] = {({ const Value t208972[] = {Value((num(x_85153) - 2.8)), Value((-46.6)), Value(5.6), Value(5.6), Value(0.4)}; call(G.box6_3610, undefined, t208972, uint32_t(5)); }), listed({Value(18.0), Value(19.0), Value(20.0)})}; invoke(t208970, NM(166), SITE(129864), t208971, uint32_t(2)); }); });
(void)({ const Value t208973 = P14_85147; ({ const Value t208974[] = {({ const Value t208975[] = {x_85153, Value((-43.8)), Value(1.9)}; call(G.ov2_3609, undefined, t208975, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t208973, NM(166), SITE(129865), t208974, uint32_t(2)); }); });
(void)({ const Value t208976 = P14_85147; ({ const Value t208977[] = {glue({TX(1626), Value((num(x_85153) - 2.1)), TX(12737), Value((num(x_85153) - 0.6)), TX(12738)}), Value(0.5), c2_85154, Value(1.0)}; invoke(t208976, NM(168), SITE(129866), t208977, uint32_t(4)); }); });
}
}
(void)({ const Value t208978 = P14_85147; ({ const Value t208979[] = {({ const Value t208980[] = {Value(62.0), Value((-43.8)), Value(0.8)}; call(G.ov2_3609, undefined, t208980, uint32_t(3)); }), listed({Value(178.0), Value(24.0), Value(24.0)})}; invoke(t208978, NM(166), SITE(129867), t208979, uint32_t(2)); }); });
Value G15_85151 = ({ const Value t208981[] = {Value(76.0), Value((-46.4)), Value(46.0), Value(17.0), Value(1.2)}; call(G.box6_3610, undefined, t208981, uint32_t(5)); });
(void)({ const Value t208982 = P14_85147; ({ const Value t208983[] = {G15_85151, listed({Value(62.0), Value(64.0), Value(71.0)})}; invoke(t208982, NM(166), SITE(129868), t208983, uint32_t(2)); }); });
(void)({ const Value t208984 = P14_85147; ({ const Value t208985[] = {G15_85151, Value(0.5), TX(1415), Value(0.75)}; invoke(t208984, NM(168), SITE(129869), t208985, uint32_t(4)); }); });
for (Walk t208986(listed({Value(78.0), Value(120.0)})); t208986.next();) { Value x_85155 = t208986.now();
for (Walk t208987(listed({Value((-44.6)), Value((-31.4))})); t208987.next();) { Value y_85156 = t208987.now();
(void)({ const Value t208988 = P14_85147; ({ const Value t208989[] = {({ const Value t208990[] = {x_85155, y_85156, Value(0.7)}; call(G.ov2_3609, undefined, t208990, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t208988, NM(166), SITE(129870), t208989, uint32_t(2)); }); });
}
}
for (Walk t208991(listed({Value(66.0), Value(96.0)})); t208991.next();) { Value x_85157 = t208991.now();
{
(void)({ const Value t208992 = P14_85147; ({ const Value t208993[] = {({ const Value t208994[] = {x_85157, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov2_3609, undefined, t208994, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t208992, NM(166), SITE(129871), t208993, uint32_t(2)); }); });
(void)({ const Value t208995 = P14_85147; ({ const Value t208996[] = {({ const Value t208997[] = {x_85157, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov2_3609, undefined, t208997, uint32_t(4)); }), Value(0.35), listed({Value(120.0), Value(124.0), Value(130.0)}), Value(0.8)}; invoke(t208995, NM(168), SITE(129872), t208996, uint32_t(4)); }); });
}
}
for (Walk t208998(listed({Value(45.0), Value(54.6), Value(64.2)})); t208998.next();) { Value x_85158 = t208998.now();
{
(void)({ const Value t208999 = P14_85147; ({ const Value t209000[] = {({ const Value t209001[] = {x_85158, Value((-55.0)), Value(4.4)}; call(G.ov2_3609, undefined, t209001, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t208999, NM(166), SITE(129873), t209000, uint32_t(2)); }); });
(void)({ const Value t209002 = P14_85147; ({ const Value t209003[] = {({ const Value t209004[] = {x_85158, Value((-55.0)), Value(4.4)}; call(G.ov2_3609, undefined, t209004, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t209002, NM(168), SITE(129874), t209003, uint32_t(4)); }); });
(void)({ const Value t209005 = P14_85147; ({ const Value t209006[] = {({ const Value t209007[] = {x_85158, Value((-55.0)), Value(3.2)}; call(G.ov2_3609, undefined, t209007, uint32_t(3)); }), TX(1415)}; invoke(t209005, NM(166), SITE(129875), t209006, uint32_t(2)); }); });
for (Walk t209008(listed({Value((-56.4)), Value((-55.0)), Value((-53.6))})); t209008.next();) { Value y_85159 = t209008.now();
(void)({ const Value t209009 = P14_85147; ({ const Value t209010[] = {glue({TX(1626), Value((num(x_85158) - 2.6)), TX(25), y_85159, TX(8967), add(x_85158, Value(2.6))}), Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.9)}; invoke(t209009, NM(168), SITE(129876), t209010, uint32_t(4)); }); });
}
}
}
(void)({ const Value t209011 = P14_85147; ({ const Value t209012[] = {({ const Value t209013[] = {TX(12739)}; call(G.shut_3607, undefined, t209013, uint32_t(1)); }), Value((-74.0)), Value((-62.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), listed({Value(64.0), Value(66.0), Value(73.0)})})})}; invoke(t209011, NM(201), SITE(129877), t209012, uint32_t(4)); }); });
(void)({ const Value t209014 = P14_85147; ({ const Value t209015[] = {({ const Value t209016[] = {Value(37.0), Value((-70.0)), Value(13.0), Value(5.4), Value(0.8)}; call(G.box6_3610, undefined, t209016, uint32_t(5)); }), TX(2502)}; invoke(t209014, NM(166), SITE(129878), t209015, uint32_t(2)); }); });
for (Walk t209017(listed({Value(40.0), Value(43.4), Value(46.8)})); t209017.next();) { Value x_85160 = t209017.now();
(void)({ const Value t209018 = P14_85147; ({ const Value t209019[] = {glue({TX(1626), x_85160, TX(12740)}), Value(1.0), TX(1415), Value(1.0)}; invoke(t209018, NM(168), SITE(129879), t209019, uint32_t(4)); }); });
}
(void)({ const Value t209020 = P14_85147; ({ const Value t209021[] = {TX(12741), Value(1.0), TX(1414), Value(1.0)}; invoke(t209020, NM(168), SITE(129880), t209021, uint32_t(4)); }); });
(void)({ const Value t209022 = P14_85147; ({ const Value t209023[] = {({ const Value t209024[] = {Value(44.3), Value((-53.0)), Value(2.5)}; call(G.ov2_3609, undefined, t209024, uint32_t(3)); }), Value((-55.6)), Value((-50.4)), listed({listed({Value(0.0), TX(1415)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)})})})}; invoke(t209022, NM(201), SITE(129881), t209023, uint32_t(4)); }); });
(void)({ const Value t209025 = P14_85147; ({ const Value t209026[] = {({ const Value t209027[] = {Value((-47.0)), Value((-46.0)), Value(13.0), Value(3.6), Value(0.4)}; call(G.box6_3610, undefined, t209027, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t209025, NM(166), SITE(129882), t209026, uint32_t(2)); }); });
{ double k_85161 = 0.0;
for (; (k_85161 < 4.0); (k_85161 = (k_85161 + 1.0))) {
(void)({ const Value t209029 = P14_85147; ({ const Value t209030[] = {({ const Value t209031[] = {Value(((-46.4) + (k_85161 * 3.1))), Value((-45.4)), Value(2.6), Value(2.4), Value(0.3)}; call(G.box6_3610, undefined, t209031, uint32_t(5)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t209029, NM(166), SITE(129883), t209030, uint32_t(2)); }); });
} }
return undefined;
}
// draw 125921
Value w14559(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85536 = c[0]; Value L3_85537 = c[1]; Value X_85538 = c[2]; 
(void)({ const Value t211161 = P14_85536; ({ const Value t211162[] = {({ const Value t211163[] = {Value(((-num(({ const Value t211164[] = {Value(4.0)}; call(X_85538, undefined, t211164, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t211165[] = {Value(4.0)}; call(X_85538, undefined, t211165, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box8_3775, undefined, t211163, uint32_t(5)); }), TX(1415), Value(0.92)}; invoke(t211161, NM(166), SITE(130604), t211162, uint32_t(3)); }); });
const Value t211167 = listOf(({ const Value t211166[] = {P14_85536, L3_85537, X_85538, made(SHAPE(2027), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap2_3770, undefined, t211166, uint32_t(4)); })); Value x_85539 = element(t211167, 0.0); Value y_85540 = element(t211167, 1.0);
(void)({ const Value t211168[] = {P14_85536, ({ const Value t211169[] = {Value((num(x_85539) * 1.46)), Value(0.0), Value((num(x_85539) * 1.5)), Value((num(y_85540) - 6.0)), Value(4.0)}; call(G.two5_3778, undefined, t211169, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_3772, undefined, t211168, uint32_t(4)); });
(void)({ const Value t211170[] = {P14_85536, Value((num(x_85539) * 1.42)), Value((num(x_85539) * 1.5)), Value(0.0), add(L3_85537, Value(20.0)), Value(7.0), Value(26.0), made(SHAPE(2022), {Value(3.0)})}; call(G.wing2_3768, undefined, t211170, uint32_t(8)); });
(void)({ const Value t211171[] = {P14_85536, Value((num(x_85539) * 1.0)), Value((num(x_85539) * 0.98)), Value(8.0), add(L3_85537, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_3767, undefined, t211171, uint32_t(7)); });
(void)({ const Value t211172[] = {P14_85536, ({ const Value t211173[] = {Value((num(x_85539) * 1.18)), Value(8.0), Value((num(x_85539) * 1.14)), Value((num(y_85540) - 6.0)), Value(3.0)}; call(G.two5_3778, undefined, t211173, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim9_3769, undefined, t211172, uint32_t(4)); });
return undefined;
}
// function 127467
Value w14765(const Call& c) { (void)c;   const double len_86416 = num(c.fn->held_()[0]);  Value v_86438 = c[0]; 
return Value((num(v_86438) / len_86416));
}
// function 127547
Value w14775(const Call& c) { (void)c;   Box* L3_86467 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_86468 = c.fn->held_()[1]; const Value m3_86469 = c.fn->held_()[2];  Value e_86472 = c[0]; Value i_86473 = c[1]; 
Value q2_86474 = ({ const Value t213312 = L3_86467->v; ({ const Value t213313[] = {e_86472}; invoke(t213312, NM(237), SITE(131933), t213313, uint32_t(1)); }); });
{ double k_86475 = 0.0;
for (; (k_86475 < 3.0); (k_86475 = (k_86475 + 1.0))) {
(void)({ double t213318 = ({ double t213316 = (num(i_86473) * 4.0); (t213316 + k_86475); }); ({ const double t213317 = (({ Value t213315 = element(q2_86474, k_86475); (num(t213315) - num(element(z_86468, k_86475))); }) / 255.0); put(m3_86469, Value(t213318), Value(t213317)); t213317; }); });
} }
return undefined;
}
// draw 127941
Value w14812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_86741 = c[0]; Value K_86742 = c[1]; Value st4_86743 = c[2]; Value s2_86744 = c[3]; 
(void)({ const double t213957 = 0.0; set(self, NM(3153), Value(t213957), SITE(132377)); t213957; });
(void)({ const Value t213958 = self; ({ const Value t213959[] = {A3_86741, K_86742, s2_86744}; invoke(t213958, NM(2460), SITE(132378), t213959, uint32_t(3)); }); });
const Value t213961 = ({ const Value t213960 = get(self, NM(286), SITE(132379)); !truthy(t213960) ? t213960 : made(SHAPE(2062), {get(self, NM(286), SITE(132380)), get(A3_86741, NM(30), SITE(132381))}); }); needObject(t213961); Value gl_86745 = get(t213961, NM(286), SITE(132382)); Value w_86746 = get(t213961, NM(30), SITE(132383)); Value here3_86747 = get(K_86742, NM(102), SITE(132384)); Value q2_86748 = made(SHAPE(2063), {get(st4_86743, NM(104), SITE(132385)), ({ const Value t213962 = get(here3_86747, NM(83), SITE(132386)); truthy(t213962) ? t213962 : Value(0.0); }), get(here3_86747, NM(84), SITE(132387)), Value(1.0)}); Value l_86749 = (truthy(get(A3_86741, NM(299), SITE(132391))) ? ({ Value t213963 = add(s2_86744, Value(1.0)); Value t213964 = add(s2_86744, Value(G.FAR10_3844)); Value t213965 = get(st4_86743, NM(105), SITE(132388)); f4480(w_86746, t213963, t213964, t213965, get(st4_86743, NM(104), SITE(132389))); }) : ({ Value t213966 = add(s2_86744, Value(1.0)); Value t213967 = add(s2_86744, Value(G.FAR10_3844)); f24(w_86746, t213966, t213967, get(st4_86743, NM(105), SITE(132390)), q2_86748); }));
if (!truthy(lengthOf(l_86749, SITE(132392)))) {
{
if (truthy(({ const Value t213972 = get(self, NM(104), SITE(132393)); !truthy(t213972) ? t213972 : Value((({ const Value t213968 = self; const Value t213970 = get(t213968, NM(1810), SITE(132394)); const double t213971 = (num(t213970) + 1.0); set(t213968, NM(1810), Value(t213971), SITE(132395)); t213971; }) > 1200.0)); }))) {
(void)({ const Value t213973 = self; invoke(t213973, NM(895), SITE(132396), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t213974 = 0.0; set(self, NM(1810), Value(t213974), SITE(132397)); t213974; });
Value key7_86750 = ({ Value t213976 = ({ Value t213975 = get(get(w_86746, NM(63), SITE(132398)), NM(1), SITE(132399)); add(t213975, (less(get(q2_86748, NM(84), SITE(132401)), Value(21.0), 1) ? TX(512) : (less(get(q2_86748, NM(84), SITE(132400)), Value(8.0), 0) ? TX(1580) : TX(26)))); }); add(t213976, (less(get(q2_86748, NM(83), SITE(132402)), Value(0.25), 1) ? TX(1381) : TX(26))); });
if (!truthy(get(self, NM(104), SITE(132403)))) {
{
(void)({ const Value t213981 = ({ const Value t213977 = gl_86745; ({ const Value t213978[] = {Value(({ double t213979 = G.W5_3838; (t213979 * G.COLS4_3842); })), Value(({ double t213980 = G.H5_3839; (t213980 * G.KINDS_216); }))}; invoke(t213977, NM(1303), SITE(132404), t213978, uint32_t(2)); }); }); set(self, NM(104), t213981, SITE(132405)); t213981; });
(void)({ const double t213982 = 0.0; set(self, NM(97), Value(t213982), SITE(132406)); t213982; });
(void)({ const Value t213983 = key7_86750; set(self, NM(179), t213983, SITE(132407)); t213983; });
}
}
if ((!equal(key7_86750, get(self, NM(179), SITE(132408))) && ({ Value t213984 = get(self, NM(97), SITE(132409)); less(t213984, Value((G.KINDS_216 * 2.0)), 3); }))) {
{
(void)({ const Value t213985 = key7_86750; set(self, NM(179), t213985, SITE(132410)); t213985; });
(void)({ const double t213986 = 0.0; set(self, NM(97), Value(t213986), SITE(132411)); t213986; });
(void)({ const double t213987 = 1.0; set(self, NM(1617), Value(t213987), SITE(132412)); t213987; });
}
}
if (({ Value t213988 = get(self, NM(97), SITE(132413)); less(t213988, Value(G.KINDS_216), 0); })) {
{
(void)({ const Value t213989 = self; ({ const Value t213990[] = {get(w_86746, NM(63), SITE(132414)), Value(({ const Value t213991 = self; const double t213993 = num(get(t213991, NM(97), SITE(132415))); const double t213994 = (t213993 + 1.0); set(t213991, NM(97), Value(t213994), SITE(132416)); t213993; })), q2_86748}; invoke(t213989, NM(1364), SITE(132417), t213990, uint32_t(3)); }); });
if (({ Value t213995 = get(self, NM(97), SITE(132418)); equal(t213995, Value(G.KINDS_216)); })) {
{
(void)({ const double t213996 = (G.KINDS_216 * 2.0); set(self, NM(97), Value(t213996), SITE(132419)); t213996; });
(void)({ const double t213997 = 0.0; set(self, NM(1617), Value(t213997), SITE(132420)); t213997; });
}
}
}
}
if ((({ Value t213998 = get(self, NM(97), SITE(132421)); less(t213998, Value(G.KINDS_216), 0); }) && !truthy(get(self, NM(1617), SITE(132422))))) {
return Value(0.0);
}
const Value t213999 = A3_86741; needObject(t213999); Value T4_86751 = get(t213999, NM(1416), SITE(132423)); Value eye4_86752 = get(t213999, NM(785), SITE(132424)); Value d_86753 = get(self, NM(768), SITE(132425));
for (Walk t214000(l_86749); t214000.next();) { Value p_86757 = t214000.now();
{
Value e_86758 = ({ const Value t214001 = T4_86751; ({ const Value t214002[] = {get(p_86757, NM(90), SITE(132426)), Value(object())}; invoke(t214001, NM(6), SITE(132427), t214002, uint32_t(2)); }); });
(void)({ const double t214006 = ({ Value t214005 = ({ Value t214004 = get(e_86758, NM(0), SITE(132428)); add(t214004, Value(({ double t214003 = std::cos(num(get(e_86758, NM(75), SITE(132429)))); (t214003 * num(get(p_86757, NM(94), SITE(132430)))); }))); }); (num(t214005) - num(element(eye4_86752, 0.0))); }); set(p_86757, NM(0), Value(t214006), SITE(132431)); t214006; });
(void)({ const double t214010 = ({ Value t214009 = ({ const Value t214007 = w_86746; ({ const Value t214008[] = {get(p_86757, NM(90), SITE(132432))}; invoke(t214007, NM(344), SITE(132433), t214008, uint32_t(1)); }); }); (num(t214009) - num(element(eye4_86752, 1.0))); }); set(p_86757, NM(33), Value(t214010), SITE(132434)); t214010; });
(void)({ const double t214014 = ({ Value t214013 = ({ Value t214012 = get(e_86758, NM(88), SITE(132435)); add(t214012, Value(({ double t214011 = std::sin(num(get(e_86758, NM(75), SITE(132436)))); (t214011 * num(get(p_86757, NM(94), SITE(132437)))); }))); }); (num(t214013) - num(element(eye4_86752, 2.0))); }); set(p_86757, NM(30), Value(t214014), SITE(132438)); t214014; });
(void)({ const double t214016 = ({ Value t214015 = get(p_86757, NM(0), SITE(132439)); Jhypot(num(t214015), num(get(p_86757, NM(30), SITE(132440)))); }); set(p_86757, NM(312), Value(t214016), SITE(132441)); t214016; });
(void)({ const double t214018 = ({ double t214017 = std::sin(num(get(e_86758, NM(75), SITE(132442)))); (t214017 * num(get(p_86757, NM(96), SITE(132443)))); }); set(p_86757, NM(947), Value(t214018), SITE(132444)); t214018; });
(void)({ const double t214020 = ({ double t214019 = (-std::cos(num(get(e_86758, NM(75), SITE(132445))))); (t214019 * num(get(p_86757, NM(96), SITE(132446)))); }); set(p_86757, NM(3155), Value(t214020), SITE(132447)); t214020; });
}
}
(void)({ const Value t214021 = l_86749; ({ const Value t214022[] = {Value(function(w14813, "", 2, {}, 2))}; invoke(t214021, NM(21), SITE(132448), t214022, uint32_t(1)); }); });
double j_86754 = 0.0;
if (({ Value t214023 = lengthOf(l_86749, SITE(132449)); less(t214023, Value(G.MOST12_3843), 1); })) {
(void)({ const Value t214024 = l_86749; ({ const Value t214025[] = {Value(0.0), Value(({ Value t214026 = lengthOf(l_86749, SITE(132450)); (num(t214026) - G.MOST12_3843); }))}; invoke(t214024, NM(292), SITE(132451), t214025, uint32_t(2)); }); });
}
for (Walk t214027(l_86749); t214027.next();) { Value p_86761 = t214027.now();
{
if ((({ Value t214028 = get(p_86761, NM(312), SITE(132452)); less(t214028, Value(G.FAR10_3844), 1); }) || less(get(p_86761, NM(312), SITE(132453)), Value(1.4), 0))) {
continue;
}
Value a2_86762 = ({ const Value t214029 = get(p_86761, NM(312), SITE(132454)); truthy(t214029) ? t214029 : Value(1.0); }); double ex_86763 = ((-num(get(p_86761, NM(0), SITE(132455)))) / num(a2_86762)); double ez_86764 = ((-num(get(p_86761, NM(30), SITE(132456)))) / num(a2_86762)); double to_86765 = ({ double t214030 = (num(get(p_86761, NM(947), SITE(132457))) * ex_86763); (t214030 + (num(get(p_86761, NM(3155), SITE(132458))) * ez_86764)); }); double step4_86766 = (({ Value t214032 = get(p_86761, NM(93), SITE(132460)); equal(t214032, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t214031 = get(p_86761, NM(93), SITE(132459)); (num(t214031) / G.TAU58_3845); }), 1.0) + 1.0), 1.0)); double cx_86767 = (-ez_86764); double cz_86768 = ex_86763;
Value f3_86769 = undefined; double flip4_86770 = 1.0;
if (({ Value t214033 = get(p_86761, NM(93), SITE(132461)); equal(t214033, ({ 0.0; undefined; })); })) {
{
(void)(f3_86769 = Value(20.0));
(void)(flip4_86770 = ((({ double t214034 = (num(get(p_86761, NM(947), SITE(132462))) * cx_86767); (t214034 + (num(get(p_86761, NM(3155), SITE(132463))) * cz_86768)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to_86765) > 0.8) && !equal(get(p_86761, NM(95), SITE(132464)), TX(48)))) {
(void)(f3_86769 = Value(21.0));
}
}
} else {
if ((to_86765 > 0.74)) {
(void)(f3_86769 = Value(std::floor((step4_86766 * 6.0))));
} else {
if ((to_86765 < (-0.74))) {
(void)(f3_86769 = Value((6.0 + std::floor((step4_86766 * 6.0)))));
} else {
{
(void)(f3_86769 = Value((12.0 + std::floor((step4_86766 * 8.0)))));
(void)(flip4_86770 = ((({ double t214035 = (num(get(p_86761, NM(947), SITE(132465))) * cx_86767); (t214035 + (num(get(p_86761, NM(3155), SITE(132466))) * cz_86768)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t214036 = f3_86769; set(p_86761, NM(166), t214036, SITE(132467)); t214036; });
(void)({ const double t214037 = flip4_86770; set(p_86761, NM(967), Value(t214037), SITE(132468)); t214037; });
double u0_86771 = ({ Value t214038 = add(f3_86769, Value(0.02)); (num(t214038) / G.COLS4_3842); }); double u1_86772 = ({ Value t214039 = add(f3_86769, Value(0.98)); (num(t214039) / G.COLS4_3842); }); double v0_86773 = ({ Value t214040 = get(p_86761, NM(97), SITE(132469)); (num(t214040) / G.KINDS_216); }); double v1_86774 = ({ Value t214041 = add(get(p_86761, NM(97), SITE(132470)), Value(1.0)); (num(t214041) / G.KINDS_216); }); double x02_86775 = ((-G.WIDE11_3841) / 2.0); double x12_86776 = (G.WIDE11_3841 / 2.0); double y02_86777 = ({ double t214042 = ((-5.0) / G.H5_3839); (t214042 * G.HIGH2_3840); }); double y12_86778 = ({ double t214044 = G.HIGH2_3840; (t214044 - ({ double t214043 = (5.0 / G.H5_3839); (t214043 * G.HIGH2_3840); })); });
for (Walk t214045(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t214045.next();) { const Value t214046 = listOf(t214045.now()); Value u_86779 = element(t214046, 0.0); Value v_86780 = element(t214046, 1.0);
{
double X_86781 = (truthy(u_86779) ? x12_86776 : x02_86775);
(void)({ double t214049 = ({ const double t214047 = j_86754; j_86754 = (t214047 + 1.0); t214047; }); ({ const Value t214048 = add(get(p_86761, NM(0), SITE(132471)), Value((cx_86767 * X_86781))); put(d_86753, Value(t214049), t214048); t214048; }); });
(void)({ double t214053 = ({ const double t214051 = j_86754; j_86754 = (t214051 + 1.0); t214051; }); ({ const Value t214052 = ({ Value t214050 = get(p_86761, NM(33), SITE(132472)); add(t214050, Value((truthy(v_86780) ? y02_86777 : y12_86778))); }); put(d_86753, Value(t214053), t214052); t214052; }); });
(void)({ double t214056 = ({ const double t214054 = j_86754; j_86754 = (t214054 + 1.0); t214054; }); ({ const Value t214055 = add(get(p_86761, NM(30), SITE(132473)), Value((cz_86768 * X_86781))); put(d_86753, Value(t214056), t214055); t214055; }); });
(void)({ double t214060 = ({ const double t214058 = j_86754; j_86754 = (t214058 + 1.0); t214058; }); ({ const double t214059 = (({ double t214057 = (truthy(u_86779) ? 1.0 : 0.0); (t214057 == ((flip4_86770 > 0.0) ? 1.0 : 0.0)); }) ? u1_86772 : u0_86771); put(d_86753, Value(t214060), Value(t214059)); t214059; }); });
(void)({ double t214063 = ({ const double t214061 = j_86754; j_86754 = (t214061 + 1.0); t214061; }); ({ const double t214062 = (truthy(v_86780) ? v1_86774 : v0_86773); put(d_86753, Value(t214063), Value(t214062)); t214062; }); });
}
}
}
}
if (!truthy(j_86754)) {
return Value(0.0);
}
(void)({ const Value t214064 = self; ({ const Value t214065[] = {A3_86741, l_86749}; invoke(t214064, NM(3156), SITE(132474), t214065, uint32_t(2)); }); });
(void)({ const Value t214066 = gl_86745; ({ const Value t214067[] = {TX(2477), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t214066, NM(162), SITE(132475), t214067, uint32_t(2)); }); });
Value D9_86755 = ({ const Value t214071 = ({ Value t214069; t214069 = ({ const Value t214070 = get(gl_86745, NM(3146), SITE(132476)); if (t214070.none()) goto L214068; get(t214070, NM(3147), SITE(132477)); }); L214068: t214069; }); truthy(t214071) ? t214071 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_86756 = ({ Value t214074 = ({ const Value t214072[] = {w_86746, s2_86744}; call(G.glowOf_222, undefined, t214072, uint32_t(2)); }); (num(t214074) * num(({ const Value t214073 = get(get(K_86742, NM(154), SITE(132478)), NM(189), SITE(132479)); truthy(t214073) ? t214073 : Value(0.0); }))); });
(void)({ const Value t214075 = gl_86745; ({ const Value t214076[] = {TX(2905), (truthy(get(A3_86741, NM(299), SITE(132482))) ? ({ const Value t214077 = get(A3_86741, NM(299), SITE(132480)); ({ const Value t214078[] = {s2_86744}; invoke(t214077, NM(307), SITE(132481), t214078, uint32_t(1)); }); }) : listed({add(element(D9_86755, 0.0), Value((0.4 * g_86756))), add(element(D9_86755, 1.0), Value((0.335 * g_86756))), add(element(D9_86755, 2.0), Value((0.25 * g_86756)))}))}; invoke(t214075, NM(162), SITE(132483), t214076, uint32_t(2)); }); });
(void)({ const Value t214079 = gl_86745; ({ const Value t214080[] = {TX(13130), listed({Value(0.0), Value(0.0), Value(G.FAR10_3844), Value(0.0)})}; invoke(t214079, NM(162), SITE(132484), t214080, uint32_t(2)); }); });
(void)({ const Value t214081 = gl_86745; ({ const Value t214082[] = {get(self, NM(104), SITE(132485))}; invoke(t214081, NM(901), SITE(132486), t214082, uint32_t(1)); }); });
(void)({ const Value t214083 = gl_86745; ({ const Value t214084[] = {TX(2406), d_86753, Value(j_86754)}; invoke(t214083, NM(770), SITE(132487), t214084, uint32_t(3)); }); });
return lengthOf(l_86749, SITE(132488));
}
// function 129331
Value w14937(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v2_87485 = c[0]; Value i_87486 = c[1]; 
return add(v2_87485, element(get(self, NM(785), SITE(134543)), i_87486));
}
// under6 130230
Value w15035(const Call& c) { Globals& G = *now_; (void)c;     Value i_87995 = c[0]; Value x_87996 = c[1]; Value r_87997 = c[2]; Value tilt2_87998 = c[3]; 
double y_87999 = INFINITY;
for (Walk t217322(({ const Value t217324[] = {i_87995}; call(G.large_3939, undefined, t217324, uint32_t(1)); })); t217322.next();) { const Value t217323 = listOf(t217322.now()); Value a2_88000 = element(t217323, 0.0); Value b_88001 = element(t217323, 1.0); Value q2_88002 = element(t217323, 2.0); Value a0_88003 = element(t217323, 3.0); Value a1_88004 = element(t217323, 4.0);
{ double j_88005 = 0.0;
for (; (j_88005 <= 16.0); (j_88005 = (j_88005 + 1.0))) {
{
Value g_88006 = ({ const Value t217326[] = {({ const Value t217327[] = {a0_88003, a1_88004, Value((j_88005 / 16.0))}; call(G.mix10_3907, undefined, t217327, uint32_t(3)); })}; call(G.rad_3908, undefined, t217326, uint32_t(1)); }); double X_88007 = (num(add(a2_88000, Value(((std::cos(num(g_88006)) * num(q2_88002)) * 0.8)))) - num(x_87996)); double Y_88008 = ((num(b_88001) - ((std::sin(num(g_88006)) * num(q2_88002)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_88007)), r_87997, 0)) {
(void)(y_87999 = ({ double t217328 = y_87999; Jmin(t217328, (Y_88008 - (num(tilt2_87998) * std::sqrt(((num(r_87997) * num(r_87997)) - (X_88007 * X_88007)))))); }));
}
}
} }
}
return Value(y_87999);
}
// heads 133481
Value w15322(const Call& c) { Globals& G = *now_; (void)c;     Value o_89296 = c[0]; 
return ({ const Value t221294[] = {o_89296, Value(G.STAND2_4045), Value((-2.0)), Value((-4.0)), TX(23), TX(23)}; call(G.pose2_4061, undefined, t221294, uint32_t(6)); });
}
// pick 134210
Value w15372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_89465 = c[0]; Value list4_89466 = c[1]; 
Value old3_89467 = ({ const Value t221811 = element(get(self, NM(1253), SITE(138484)), name_89465); truthy(t221811) ? t221811 : ({ Value t221810 = get(self, NM(1253), SITE(138485)); ({ const Value t221809 = Value(array()); put(t221810, name_89465, t221809); t221809; }); }); });
Value w_89468 = Value(0.0);
for (Walk t221812(list4_89466); t221812.next();) { Value q2_89470 = t221812.now();
if (!truthy(({ const Value t221813 = old3_89467; ({ const Value t221814[] = {element(q2_89470, 1.0)}; invoke(t221813, NM(249), SITE(138486), t221814, uint32_t(1)); }); }))) {
(void)(w_89468 = ({ Value t221815 = w_89468; add(t221815, element(q2_89470, 0.0)); }));
}
}
if (!truthy(w_89468)) {
{
(void)({ const double t221816 = 0.0; set(old3_89467, NM(7), Value(t221816), SITE(138487)); t221816; });
return ({ const Value t221817 = self; ({ const Value t221818[] = {name_89465, list4_89466}; invoke(t221817, NM(901), SITE(138488), t221818, uint32_t(2)); }); });
}
}
double r_89469 = ({ Value t221819 = call(G.rnd2_3293, undefined, nullptr, uint32_t(0)); (num(t221819) * num(w_89468)); });
for (Walk t221820(list4_89466); t221820.next();) { Value q2_89471 = t221820.now();
if (((less(element(q2_89471, 0.0), Value(0.0), 1) && !truthy(({ const Value t221821 = old3_89467; ({ const Value t221822[] = {element(q2_89471, 1.0)}; invoke(t221821, NM(249), SITE(138489), t221822, uint32_t(1)); }); }))) && ((r_89469 = ({ double t221823 = r_89469; (t221823 - num(element(q2_89471, 0.0))); })) <= 0.0))) {
{
(void)({ const Value t221824 = old3_89467; ({ const Value t221825[] = {element(q2_89471, 1.0)}; invoke(t221824, NM(5), SITE(138490), t221825, uint32_t(1)); }); });
if (({ Value t221826 = lengthOf(old3_89467, SITE(138491)); less(t221826, Value(Jmin(2.0, (num(lengthOf(list4_89466, SITE(138492))) - 1.0))), 1); })) {
(void)({ const Value t221827 = old3_89467; invoke(t221827, NM(208), SITE(138493), nullptr, uint32_t(0)); });
}
return element(q2_89471, 1.0);
}
}
}
return element(element(list4_89466, 0.0), 1.0);
}
// function 135481
Value w15447(const Call& c) { (void)c;   const Value x_90104 = c.fn->held_()[0]; const Value P14_90112 = c.fn->held_()[1]; const Value k_90107 = c.fn->held_()[2]; const Value hx7_90117 = c.fn->held_()[3]; const double C1_90115 = num(c.fn->held_()[4]); const double S110_90116 = num(c.fn->held_()[5]); const double hy2_90118 = num(c.fn->held_()[6]);  Value p_90130 = c[0]; Value i_90131 = c[1]; 
return ({ const Value t224065 = x_90104; ({ Arr* t224066 = array(1); spread(t224066, f15445(p_90130, 0.0, P14_90112, k_90107, hx7_90117, C1_90115, S110_90116, hy2_90118)); const Value t224066r = invoke(t224065, NM(147), SITE(140381), t224066->a, uint32_t(t224066->n)); keep(t224066); t224066r; }); });
}
// add 137337
Value w15623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value name_91128 = c[0]; 
double id_91129 = ({ const Value t226824 = G.D7_4148; const double t226826 = num(get(t226824, NM(474), SITE(143010))); const double t226827 = (t226826 + 1.0); set(t226824, NM(474), Value(t226827), SITE(143011)); t226826; }); Value from3_91130 = ({ const Value t226828[] = {get(G.D7_4148, NM(921), SITE(143012))}; call(G.pre_4144, undefined, t226828, uint32_t(1)); }); Value n3_91131 = ({ const Value t226833 = ({ const Value t226831 = ({ const Value t226830 = ({ const Value t226829 = name_91128; truthy(t226829) ? t226829 : TX(26); }); invoke(t226830, NM(1038), SITE(143013), nullptr, uint32_t(0)); }); ({ const Value t226832[] = {Value(0.0), Value(18.0)}; invoke(t226831, NM(197), SITE(143014), t226832, uint32_t(2)); }); }); truthy(t226833) ? t226833 : glue({TX(13617), Value((id_91129 + 1.0))}); });
for (Walk t226834(G.TAKE_4147); t226834.next();) { Value k_91132 = t226834.now();
{
Value v_91133 = ({ const Value t226835 = global(NM(3409), SITE(143015)); ({ const Value t226836[] = {add(from3_91130, k_91132)}; invoke(t226835, NM(3410), SITE(143016), t226836, uint32_t(1)); }); });
if (!looseEqual(v_91133, null)) {
(void)({ const Value t226837 = global(NM(3409), SITE(143017)); ({ const Value t226838[] = {add(({ const Value t226839[] = {Value(id_91129)}; call(G.pre_4144, undefined, t226839, uint32_t(1)); }), k_91132), v_91133}; invoke(t226837, NM(3412), SITE(143018), t226838, uint32_t(2)); }); });
}
}
}
(void)({ const Value t226840 = get(G.D7_4148, NM(73), SITE(143019)); ({ const Value t226841[] = {made(SHAPE(2184), {Value(id_91129), n3_91131, ({ const Value t226842 = global(NM(491), SITE(143020)); invoke(t226842, NM(921), SITE(143021), nullptr, uint32_t(0)); })})}; invoke(t226840, NM(5), SITE(143022), t226841, uint32_t(1)); }); });
(void)({ const double t226843 = id_91129; set(G.D7_4148, NM(921), Value(t226843), SITE(143023)); t226843; });
(void)({ const Value t226844 = self; invoke(t226844, NM(54), SITE(143024), nullptr, uint32_t(0)); });
return Value(id_91129);
}
// function 137617
Value w15656(const Call& c) { (void)c;   const Value by2_91208 = c.fn->held_()[0];  const Value t227179 = listOf(c[0]); Value k_91217 = element(t227179, 0.0); Value n3_91218 = element(t227179, 1.0); 
return glue({TX(13695), k_91217, TX(13696), Value(equal(k_91217, by2_91208)), TX(4686), (equal(k_91217, by2_91208) ? TX(2400) : TX(26)), TX(4652), n3_91218, TX(4687)});
}
// function 137655
Value w15667(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_91211 = c.fn->held_()[0];  Value inp_91240 = c[0]; 
Value k_91241 = get(get(inp_91240, NM(2316), SITE(143413)), NM(117), SITE(143414)); double g_91242 = ((equal(element(k_91241, 0.0), TX(1347)) && less(lengthOf(k_91241, SITE(143416)), Value(4.0), 0)) ? num(({ const Value t227219 = k_91241; ({ const Value t227220[] = {Value(1.0)}; invoke(t227219, NM(197), SITE(143415), t227220, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t227222 = ((g_91242 >= 0.0) ? ({ const Value t227221 = element(get(t_91211, NM(2263), SITE(143417)), g_91242); !t227221.none() ? t227221 : Value(1.0); }) : element(t_91211, k_91241)); set(inp_91240, NM(475), t227222, SITE(143418)); t227222; });
(void)({ const Value t227223 = Value(function(w15668, "", 0, {Value(g_91242), inp_91240, t_91211, k_91241, self}, 2)); set(inp_91240, NM(3435), t227223, SITE(143419)); t227223; });
return undefined;
}
// function 138811
Value w15777(const Call& c) { (void)c;     Value r_91574 = c[0]; 
return (truthy(get(r_91574, NM(1197), SITE(144774))) ? ({ const Value t228606 = r_91574; invoke(t228606, NM(3501), SITE(144773), nullptr, uint32_t(0)); }) : null);
}
// function 139087
Value w15815(const Call& c) { (void)c;     Value e_91683 = c[0]; 
return Value(({ double t229031 = (({ double t229030 = ({ Value t229027 = ({ const Value t229023 = e_91683; ({ const Value t229024[] = {TX(1836), TX(1782), TX(13787), TX(40)}; invoke(t229023, NM(6), SITE(145179), t229024, uint32_t(4)); }); }); (num(t229027) * num(({ const Value t229025 = e_91683; ({ const Value t229026[] = {Value((-3.0)), Value(3.0)}; invoke(t229025, NM(357), SITE(145180), t229026, uint32_t(2)); }); }))); }); (t229030 * num(({ const Value t229028 = e_91683; ({ const Value t229029[] = {Value(94.0), Value(202.0)}; invoke(t229028, NM(374), SITE(145181), t229029, uint32_t(2)); }); }))); }) * 0.8); (t229031 * double(less(get(e_91683, NM(167), SITE(145182)), Value(1500.0), 0))); }));
}
// function 139097
Value w15825(const Call& c) { Globals& G = *now_; (void)c;     Value e_91693 = c[0]; 
return Value(({ double t229120 = ({ Value t229117 = ({ Value t229113 = ({ const Value t229112[] = {e_91693, TX(2007), TX(13790), TX(154)}; call(G.at12_4200, undefined, t229112, uint32_t(4)); }); add(t229113, Value((0.7 * num(get(e_91693, NM(1600), SITE(145222)))))); }); (num(t229117) * num(({ Value t229116 = ({ const Value t229114 = e_91693; ({ const Value t229115[] = {Value((-7.0)), Value(0.0)}; invoke(t229114, NM(357), SITE(145223), t229115, uint32_t(2)); }); }); add(t229116, Value((0.3 * num(get(e_91693, NM(300), SITE(145224)))))); }))); }); (t229120 * num(({ const Value t229118 = e_91693; ({ const Value t229119[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t229118, NM(374), SITE(145225), t229119, uint32_t(3)); }); }))); }));
}
// function 139152
Value w15877(const Call& c) { Globals& G = *now_; (void)c;     Value e_91745 = c[0]; 
return Value((({ Value t229523 = ({ Value t229520 = ({ const Value t229517 = e_91745; ({ const Value t229518[] = {TX(13804)}; invoke(t229517, NM(6), SITE(145420), t229518, uint32_t(1)); }); }); add(t229520, ({ const Value t229519[] = {e_91745, TX(13805)}; call(G.at12_4200, undefined, t229519, uint32_t(2)); })); }); (num(t229523) * num(({ Value t229522 = ({ Value t229521 = get(e_91745, NM(231), SITE(145421)); add(t229521, get(e_91745, NM(3535), SITE(145422))); }); add(t229522, Value((0.2 * num(get(e_91745, NM(300), SITE(145423)))))); }))); }) * 0.7));
}
// function 139188
Value w15910(const Call& c) { (void)c;     Value e_91778 = c[0]; 
return Value((({ Value t229720 = ({ Value t229718 = ({ const Value t229714 = e_91778; ({ const Value t229715[] = {TX(7879)}; invoke(t229714, NM(6), SITE(145518), t229715, uint32_t(1)); }); }); add(t229718, Value((0.4 * num(({ const Value t229716 = e_91778; ({ const Value t229717[] = {TX(175)}; invoke(t229716, NM(6), SITE(145519), t229717, uint32_t(1)); }); }))))); }); (num(t229720) * num(({ Value t229719 = get(e_91778, NM(300), SITE(145520)); add(t229719, Value((0.7 * num(get(e_91778, NM(3535), SITE(145521)))))); }))); }) * 0.7));
}
// sees 139599
Value w16183(const Call& c) { (void)c;   const Value S37_92075 = c.fn->held_()[0];  Value what_92078 = c[0]; Value r_92079 = c[1]; 
return ({ const Value t231639 = S37_92075; ({ const Value t231640[] = {what_92078, r_92079}; invoke(t231639, NM(3547), SITE(146542), t231640, uint32_t(2)); }); });
}
// function 139837
Value w16220(const Call& c) { (void)c;   const Value r_92172 = c.fn->held_()[0];  Value q2_92197 = c[0]; 
return Value(({ Value t232112 = get(q2_92197, NM(150), SITE(147007)); equal(t232112, get(r_92172, NM(150), SITE(147008))); }));
}
// dogs 139883
Value w16225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_92228 = c[0]; Value chance_92229 = c[1]; Value t232190 = c[2]; if (t232190.undef()) t232190 = Value(1.0); Value most_92230 = t232190; 
if (truthy(({ const Value t232192 = get(get(self, NM(599), SITE(147075)), NM(432), SITE(147076)); truthy(t232192) ? t232192 : Value(less(({ const Value t232191 = self; invoke(t232191, NM(1251), SITE(147077), nullptr, uint32_t(0)); }), chance_92229, 1)); }))) {
return undefined;
}
Value v_92231 = ({ const Value t232193 = listed({TX(503), TX(13852), TX(13853), TX(13854)}); ({ const Value t232194[] = {Value(function(w16226, "", 1, {self}, 2))}; invoke(t232193, NM(332), SITE(147078), t232194, uint32_t(1)); }); });
if (((!truthy(v_92231) || !truthy(lengthOf(({ const Value t232195 = self; ({ const Value t232196[] = {v_92231}; invoke(t232195, NM(3558), SITE(147079), t232196, uint32_t(1)); }); }), SITE(147080)))) || !truthy(({ const Value t232201 = ({ const Value t232197 = self; ({ const Value t232198[] = {Value(1500.0)}; invoke(t232197, NM(426), SITE(147081), t232198, uint32_t(1)); }); }); truthy(t232201) ? t232201 : ({ const Value t232199 = get(self, NM(770), SITE(147082)); ({ const Value t232200[] = {Value(function(w16227, "", 1, {v_92231}, 2))}; invoke(t232199, NM(8), SITE(147083), t232200, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L3_92232 = ({ const Value t232202 = get(self, NM(770), SITE(147084)); ({ const Value t232203[] = {Value(function(w16228, "", 1, {v_92231}, 2))}; invoke(t232202, NM(4), SITE(147085), t232203, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_92232, SITE(147086)))) {
(void)(L3_92232 = listed({({ const Value t232204 = self; ({ const Value t232205[] = {v_92231}; invoke(t232204, NM(42), SITE(147087), t232205, uint32_t(1)); }); })}));
}
for (Walk t232206(({ const Value t232207 = L3_92232; ({ const Value t232208[] = {Value(0.0), most_92230}; invoke(t232207, NM(197), SITE(147088), t232208, uint32_t(2)); }); })); t232206.next();) { Value r_92236 = t232206.now();
{
(void)({ const double t232210 = (2.0 + double(i32((3.0 * num(({ const Value t232209 = self; invoke(t232209, NM(1251), SITE(147089), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r_92236, NM(97), Value(t232210), SITE(147090)); t232210; });
(void)({ const Value t232213 = ({ Value t232212 = get(self, NM(104), SITE(147091)); add(t232212, Value((num(wait_92228) * (0.7 + (0.8 * num(({ const Value t232211 = self; invoke(t232211, NM(1251), SITE(147092), nullptr, uint32_t(0)); }))))))); }); set(r_92236, NM(474), t232213, SITE(147093)); t232213; });
}
}
(void)({ const Value t232214 = null; put(get(self, NM(3542), SITE(147094)), v_92231, t232214); t232214; });
return undefined;
}
// cue 140241
Value w16268(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_92392 = c[0]; Value dB_92393 = c[1]; Value radio3_92394 = c[2]; 
return ({ const Value t232743 = self; ({ const Value t232744[] = {k_92392, Value(0.0), dB_92393, made(SHAPE(2246), {radio3_92394, Value(1.0)})}; invoke(t232743, NM(3493), SITE(147616), t232744, uint32_t(4)); }); });
}
// function 141706
Value w16435(const Call& c) { (void)c;     Value a2_93063 = c[0]; Value b_93064 = c[1]; 
return (({ Value t235007 = get(b_93064, NM(1023), SITE(149719)); less(t235007, get(a2_93063, NM(1023), SITE(149720)), 0); }) ? b_93064 : a2_93063);
}
// function 141782
Value w16463(const Call& c) { (void)c;     Value c2_93122 = c[0]; 
return ({ const Value t235201 = get(c2_93122, NM(2284), SITE(149875)); !t235201.none() ? t235201 : Value(1.0); });
}
// act5 142047
Value f16499(Value pose3_93231, double s3_93232, Value has8_93233) { if (missing(has8_93233)) has8_93233 = TX(26); 
return made(SHAPE(2302), {pose3_93231, Value(s3_93232), has8_93233});
}
// site 143204
Value w16573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t237115 = c[0]; if (t237115.undef()) t237115 = null; Value id_93701 = t237115; 
if (equal(({ const Value t237116 = get(self, NM(3645), SITE(151490)); !t237116.none() ? t237116 : null; }), id_93701)) {
return undefined;
}
(void)({ const Value t237117 = id_93701; set(self, NM(3645), t237117, SITE(151491)); t237117; });
(void)({ const Value t237118 = null; set(self, NM(101), t237118, SITE(151492)); t237118; });
return undefined;
}
// blind 143230
Value w16581(const Call& c) { (void)c;      
return Value(false);
}
// function 143532
Value w16617(const Call& c) { (void)c;     Value f3_93955 = c[0]; 
return Value(less(get(f3_93955, NM(768), SITE(152011)), Value((-0.2)), 1));
}
// place 143538
Value w16620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value foot7_93959 = c[0]; Value finish2_93960 = c[1]; Value m3_93961 = c[2]; 
Value K_93962 = get(self, NM(970), SITE(152013)); const Value t237697 = K_93962; needObject(t237697); Value c2_93963 = get(t237697, NM(110), SITE(152014)); Value box10_93964 = get(t237697, NM(212), SITE(152015)); Value right_93965 = get(t237697, NM(272), SITE(152016)); Value L3_93966 = get(t237697, NM(154), SITE(152017)); Value here3_93967 = get(t237697, NM(102), SITE(152018)); Value s2_93968 = get(t237697, NM(64), SITE(152019)); Value lit6_93969 = get(t237697, NM(190), SITE(152020)); Value yh_93970 = get(t237697, NM(587), SITE(152021)); Value S37_93971 = get(t237697, NM(1716), SITE(152022)); Value snow2_93972 = get(t237697, NM(209), SITE(152023)); double lift6_93973 = (num(foot7_93959) - num(yh_93970)); Value x02_93974 = ({ Value t237699 = get(box10_93964, NM(0), SITE(152024)); add(t237699, Value(({ Value t237698 = get(box10_93964, NM(30), SITE(152025)); (num(t237698) * num(get(K_93962, NM(6), SITE(152026)))); }))); }); Value sc_93975 = Value(function(w16621, "sc", 1, {m3_93961}, 2)); Value PX_93976 = Value(function(w16622, "PX", 2, {x02_93974, s2_93968, sc_93975, m3_93961}, 2)); Value PY_93977 = Value(function(w16623, "PY", 2, {foot7_93959, Value(lift6_93973), sc_93975, m3_93961}, 2)); Value hz_93978 = Value(function(w16624, "hz", 1, {here3_93967}, 2)); Value cover3_93979 = get(K_93962, NM(307), SITE(152027)); Value now4_93980 = get(self, NM(105), SITE(152028)); double warm14_93981 = (truthy(get(S37_93971, NM(300), SITE(152029))) ? 0.5 : 0.3);
Value q8_93982 = Value(function(w16625, "q8", 1, {}, 2)); Value key7_93983 = ({ Value t237709 = add(({ Value t237708 = add(({ Value t237707 = add(({ Value t237706 = add(({ const Value t237705 = ({ const Value t237703 = ({ Arr* t237700 = array(2); spread(t237700, ({ const Value t237701 = L3_93966; ({ const Value t237702[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t237701, NM(237), SITE(152030), t237702, uint32_t(1)); }); })); spread(t237700, get(L3_93966, NM(246), SITE(152031))); Value{t237700}; }); ({ const Value t237704[] = {q8_93982}; invoke(t237703, NM(41), SITE(152032), t237704, uint32_t(1)); }); }); invoke(t237705, NM(42), SITE(152033), nullptr, uint32_t(0)); }), TX(478)); add(t237706, Value(Jround((num(lit6_93969) * 12.0)))); }), TX(478)); add(t237707, Value(Jround((num(cover3_93979) * 10.0)))); }), TX(478)); add(t237708, Value(Jround((num(f16624(Value(0.0), here3_93967)) * 30.0)))); }), TX(478)); add(t237709, Value(Jround((num(f16624(Value(60.0), here3_93967)) * 30.0)))); });
if ((!equal(get(self, NM(3649), SITE(152034)), key7_93983) || !equal(get(self, NM(3650), SITE(152035)), S37_93971))) {
{
(void)({ const Value t237710 = key7_93983; set(self, NM(3649), t237710, SITE(152036)); t237710; });
(void)({ const Value t237711 = S37_93971; set(self, NM(3650), t237711, SITE(152037)); t237711; });
(void)({ const Value t237712 = construct(global(NM(375), SITE(152038)), nullptr, uint32_t(0)); set(self, NM(3651), t237712, SITE(152039)); t237712; });
}
}
Value I2_93984 = get(self, NM(3651), SITE(152040));
(void)({ const Value t237713 = made(SHAPE(2322), {PX_93976, PY_93977, sc_93975, m3_93961, foot7_93959, hz_93978}); set(self, NM(614), t237713, SITE(152041)); t237713; });
if (truthy(get(S37_93971, NM(217), SITE(152042)))) {
(void)({ const Value t237714 = self; ({ const Value t237715[] = {PX_93976, PY_93977, m3_93961, foot7_93959}; invoke(t237714, NM(3652), SITE(152043), t237715, uint32_t(4)); }); });
}
{
Value wide4_94015 = ({ const Value t237716 = get(S37_93971, NM(271), SITE(152044)); truthy(t237716) ? t237716 : Value(12.1); }); double y12_94016 = f16623(Value(0.0), wide4_94015, foot7_93959, lift6_93973, sc_93975, m3_93961); Value g_94017 = ({ const Value t237717 = c2_93963; ({ const Value t237718[] = {Value(0.0), Value(y12_94016), Value(0.0), foot7_93959}; invoke(t237717, NM(233), SITE(152045), t237718, uint32_t(4)); }); });
(void)({ const Value t237719 = g_94017; ({ const Value t237720[] = {Value(0.0), f16628(wide4_94015, L3_93966, S37_93971, lit6_93969, cover3_93979, snow2_93972, hz_93978, here3_93967)}; invoke(t237719, NM(234), SITE(152046), t237720, uint32_t(2)); }); });
(void)({ const Value t237721 = g_94017; ({ const Value t237722[] = {Value(1.0), f16628(Value(0.0), L3_93966, S37_93971, lit6_93969, cover3_93979, snow2_93972, hz_93978, here3_93967)}; invoke(t237721, NM(234), SITE(152047), t237722, uint32_t(2)); }); });
(void)({ const Value t237723 = g_94017; set(c2_93963, NM(49), t237723, SITE(152048)); t237723; });
(void)({ const Value t237724 = c2_93963; ({ const Value t237725[] = {get(box10_93964, NM(0), SITE(152049)), Value(y12_94016), get(box10_93964, NM(30), SITE(152050)), Value(((num(foot7_93959) - y12_94016) + 1.0))}; invoke(t237724, NM(243), SITE(152051), t237725, uint32_t(4)); }); });
}
double far6_93987 = f16621(Value(60.0), m3_93961); double n0_93988 = (std::floor(({ double t237726 = (num(s2_93968) - ((num(x02_93974) - num(get(box10_93964, NM(0), SITE(152052)))) / far6_93987)); (t237726 / G.G9_3136); })) - 1.0); double n1_93989 = std::ceil(({ Value t237727 = add(s2_93968, Value(((num(right_93965) - num(x02_93974)) / far6_93987))); (num(t237727) / G.G9_3136); })); Value P14_93990 = Value(array());
{ double n3_94021 = n0_93988;
for (; (n3_94021 <= n1_93989); (n3_94021 = (n3_94021 + 1.0))) {
{
Value q2_94022 = ({ const Value t237729 = self; ({ const Value t237730[] = {Value(n3_94021), finish2_93960}; invoke(t237729, NM(1759), SITE(152053), t237730, uint32_t(2)); }); });
if (truthy(lengthOf(get(q2_94022, NM(168), SITE(152054)), SITE(152055)))) {
(void)({ const Value t237731 = P14_93990; ({ const Value t237732[] = {q2_94022}; invoke(t237731, NM(5), SITE(152056), t237732, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t237735 = ({ const Value t237733 = P14_93990; ({ const Value t237734[] = {Value(function(w16629, "", 1, {}, 2))}; invoke(t237733, NM(452), SITE(152057), t237734, uint32_t(1)); }); }); set(self, NM(81), t237735, SITE(152058)); t237735; });
(void)({ const Value t237736 = Value(function(w16630, "", 3, {I2_93984, hz_93978, L3_93966, lit6_93969, Value(warm14_93981), cover3_93979, snow2_93972, here3_93967}, 2)); set(self, NM(256), t237736, SITE(152059)); t237736; });
double thin2_93991 = (0.65 + (0.4 * num(({ const Value t237737[] = {Value(((16.0 - num(m3_93961)) / 7.0))}; call(G.clamp_25, undefined, t237737, uint32_t(1)); })))); Value at14_93992 = ({ const Value t237738 = P14_93990; ({ const Value t237739[] = {Value(function(w16631, "", 0, {}, 2))}; invoke(t237738, NM(41), SITE(152060), t237739, uint32_t(1)); }); }); Value fk_93993 = ({ const Value t237740 = P14_93990; ({ const Value t237741[] = {Value(function(w16632, "", 0, {}, 2))}; invoke(t237740, NM(41), SITE(152061), t237741, uint32_t(1)); }); }); double w_93994 = Jmin(64.0, Jmax(16.0, (std::ceil((({ double t237743 = (1.1 * num(m3_93961)); (t237743 * num(({ const Value t237742 = get(global(NM(2126), SITE(152062)), NM(1094), SITE(152063)); truthy(t237742) ? t237742 : Value(1.0); }))); }) / 8.0)) * 8.0))); Value q__93995 = Value(function(w16633, "q_", 1, {}, 2)); double li_93996 = (Jround((num(lit6_93969) * 10.0)) / 10.0); Value sheet9_93997 = (truthy(({ const Value t237753 = P14_93990; ({ const Value t237754[] = {Value(function(w16634, "", 1, {}, 2))}; invoke(t237753, NM(8), SITE(152071), t237754, uint32_t(1)); }); })) ? ({ Value t237751 = Value(function(w16635, "", 1, {L3_93966, Value(warm14_93981), Value(li_93996), hz_93978, here3_93967}, 2)); Value t237752 = ({ const Value t237744 = global(NM(2406), SITE(152064)); ({ const Value t237745[] = {listed({Value(w_93994), ({ const Value t237746 = listed({listed({Value(255.0), Value(255.0), Value(255.0)}), listed({Value(60.0), Value(60.0), Value(60.0)})}); ({ const Value t237747[] = {Value(function(w16636, "", 1, {L3_93966, q__93995}, 2))}; invoke(t237746, NM(41), SITE(152065), t237747, uint32_t(1)); }); }), ({ const Value t237748 = get(L3_93966, NM(246), SITE(152066)); ({ const Value t237749[] = {q__93995}; invoke(t237748, NM(41), SITE(152067), t237749, uint32_t(1)); }); }), Value(li_93996), ({ const Value t237750 = get(S37_93971, NM(300), SITE(152068)); truthy(t237750) ? t237750 : Value(0.0); })})}; invoke(t237744, NM(2407), SITE(152069), t237745, uint32_t(1)); }); }); f3713(t237751, t237752, w_93994, get(S37_93971, NM(107), SITE(152070))); }) : null); Value hop2_93998 = ({ const Value t237755[] = {({ const Value t237756 = get(self, NM(2226), SITE(152072)); truthy(t237756) ? t237756 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_28, undefined, t237755, uint32_t(3)); });
for (Walk t237757(row({50.0, 40.0, 30.0, 22.0, 17.0, 13.0, 10.0, 8.0, 6.2, 5.0, 4.0, 3.0, 2.2, 1.5, 0.9, 0.3, -9.0})); t237757.next();) { Value to_94031 = t237757.now();
{ double j_94032 = 0.0;
for (; ({ double t237759 = j_94032; less(Value(t237759), lengthOf(P14_93990, SITE(152073)), 0); }); (j_94032 = (j_94032 + 1.0))) {
{
Value l_94033 = get(element(P14_93990, j_94032), NM(168), SITE(152074)); Value F6_94034 = get(element(P14_93990, j_94032), NM(107), SITE(152075));
Value i_94035 = element(at14_93992, j_94032); Value e_94036 = element(fk_93993, j_94032); Value col_94037 = null; bool open11_94038 = false;
{ for (; ; ) {
{
Value f3_94039 = element(l_94033, i_94035); Value q2_94040 = element(F6_94034, e_94036); bool a1_94041 = (!equal(f3_94039, ({ 0.0; undefined; })) && less(get(f3_94039, NM(768), SITE(152076)), to_94031, 3)); bool b1_94042 = (!equal(q2_94040, ({ 0.0; undefined; })) && less(element(q2_94040, 1.0), to_94031, 3));
if ((!a1_94041 && !b1_94042)) {
break;
}
if ((a1_94041 && !(b1_94042 && ({ Value t237761 = element(q2_94040, 1.0); less(t237761, get(f3_94039, NM(768), SITE(152077)), 1); })))) {
{
(i_94035 = Value((num(i_94035) + 1.0)));
Value p_94057 = get(f3_94039, NM(584), SITE(152078)); double z_94058 = f16621(get(f3_94039, NM(768), SITE(152079)), m3_93961);
if ((({ Value t237762 = get(f3_94039, NM(610), SITE(152080)); !equal(t237762, ({ 0.0; undefined; })); }) && (({ Value t237763 = add(x02_93974, Value(((num(get(f3_94039, NM(610), SITE(152081))) - num(s2_93968)) * z_94058))); less(t237763, Value((num(get(box10_93964, NM(0), SITE(152082))) - 40.0)), 0); }) || ({ Value t237764 = add(x02_93974, Value(((num(get(f3_94039, NM(304), SITE(152083))) - num(s2_93968)) * z_94058))); less(t237764, add(right_93965, Value(40.0)), 1); })))) {
continue;
}
if (({ Value t237765 = get(f3_94039, NM(2188), SITE(152084)); equal(t237765, ({ 0.0; undefined; })); })) {
{
const Value t237766 = listOf(p_94057); Value p0_94068 = element(t237766, 0.0); Value p1_94069 = element(t237766, 1.0); Value p2_94070 = element(t237766, 2.0); Value p3_94071 = element(t237766, 3.0);
(void)({ const double t237770 = (({ Value t237767 = element(p0_94068, 0.0); Value t237768 = element(p1_94069, 0.0); Value t237769 = element(p2_94070, 0.0); Jmax(Jmax(Jmax(num(t237767), num(t237768)), num(t237769)), num(element(p3_94071, 0.0))); }) + 1.0); set(f3_94039, NM(610), Value(t237770), SITE(152085)); t237770; });
(void)({ const double t237774 = (({ Value t237771 = element(p0_94068, 0.0); Value t237772 = element(p1_94069, 0.0); Value t237773 = element(p2_94070, 0.0); Jmin(Jmin(Jmin(num(t237771), num(t237772)), num(t237773)), num(element(p3_94071, 0.0))); }) - 1.0); set(f3_94039, NM(304), Value(t237774), SITE(152086)); t237774; });
(void)({ const double t237776 = (({ Value t237775 = get(f3_94039, NM(610), SITE(152087)); (num(t237775) - num(get(f3_94039, NM(304), SITE(152088)))); }) - 2.0); set(f3_94039, NM(2188), Value(t237776), SITE(152089)); t237776; });
(void)({ const double t237784 = ({ double t237783 = ({ Value t237777 = element(p0_94068, 1.0); Value t237778 = element(p1_94069, 1.0); Value t237779 = element(p2_94070, 1.0); Jmax(Jmax(Jmax(num(t237777), num(t237778)), num(t237779)), num(element(p3_94071, 1.0))); }); (t237783 - ({ Value t237780 = element(p0_94068, 1.0); Value t237781 = element(p1_94069, 1.0); Value t237782 = element(p2_94070, 1.0); Jmin(Jmin(Jmin(num(t237780), num(t237781)), num(t237782)), num(element(p3_94071, 1.0))); })); }); set(f3_94039, NM(3653), Value(t237784), SITE(152090)); t237784; });
(void)({ const bool t237788 = ((({ Value t237785 = element(p0_94068, 2.0); equal(t237785, element(p1_94069, 2.0)); }) && ({ Value t237786 = element(p1_94069, 2.0); equal(t237786, element(p2_94070, 2.0)); })) && ({ Value t237787 = element(p2_94070, 2.0); equal(t237787, element(p3_94071, 2.0)); })); set(f3_94039, NM(618), Value(t237788), SITE(152091)); t237788; });
}
}
if (truthy(({ const Value t237791 = ({ const Value t237789 = get(f3_94039, NM(618), SITE(152092)); !truthy(t237789) ? t237789 : Value((((num(get(f3_94039, NM(2188), SITE(152093))) * z_94058) < thin2_93991) || ((num(get(f3_94039, NM(3653), SITE(152094))) * z_94058) < thin2_93991))); }); truthy(t237791) ? t237791 : Value(((num(({ Value t237790 = get(f3_94039, NM(2188), SITE(152095)); add(t237790, get(f3_94039, NM(3653), SITE(152096))); })) * z_94058) < (1.85 * thin2_93991))); }))) {
continue;
}
Value a2_94059 = ({ Value t237792 = element(element(p_94057, 0.0), 0.0); f16622(t237792, element(element(p_94057, 0.0), 2.0), x02_93974, s2_93968, sc_93975, m3_93961); }); Value b_94060 = ({ Value t237793 = element(element(p_94057, 1.0), 0.0); f16622(t237793, element(element(p_94057, 1.0), 2.0), x02_93974, s2_93968, sc_93975, m3_93961); }); Value g_94061 = ({ Value t237794 = element(element(p_94057, 2.0), 0.0); f16622(t237794, element(element(p_94057, 2.0), 2.0), x02_93974, s2_93968, sc_93975, m3_93961); }); Value h5_94062 = ({ Value t237795 = element(element(p_94057, 3.0), 0.0); f16622(t237795, element(element(p_94057, 3.0), 2.0), x02_93974, s2_93968, sc_93975, m3_93961); });
if ((((((less(a2_94059, get(box10_93964, NM(0), SITE(152097)), 0) && less(b_94060, get(box10_93964, NM(0), SITE(152098)), 0)) && less(g_94061, get(box10_93964, NM(0), SITE(152099)), 0)) && less(h5_94062, get(box10_93964, NM(0), SITE(152100)), 0)) || (((less(a2_94059, right_93965, 1) && less(b_94060, right_93965, 1)) && less(g_94061, right_93965, 1)) && less(h5_94062, right_93965, 1))) || (({ double t237797 = ({ double t237796 = std::fabs((num(a2_94059) - num(b_94060))); (t237796 + std::fabs((num(b_94060) - num(g_94061)))); }); (t237797 + std::fabs((num(g_94061) - num(h5_94062)))); }) < 0.3))) {
continue;
}
Value k_94063 = ({ Value t237798 = get(f3_94039, NM(110), SITE(152101)); double t237799 = f16627(get(f3_94039, NM(768), SITE(152102))); Value t237800 = get(f3_94039, NM(117), SITE(152103)); f16626(t237798, t237799, t237800, get(f3_94039, NM(104), SITE(152104)), I2_93984, hz_93978, L3_93966, lit6_93969, warm14_93981, cover3_93979, snow2_93972, here3_93967); });
if (!equal(k_94063, col_94037)) {
{
if (open11_94038) {
(void)({ const Value t237801 = c2_93963; invoke(t237801, NM(143), SITE(152105), nullptr, uint32_t(0)); });
}
(void)({ const Value t237802 = (col_94037 = k_94063); set(c2_93963, NM(49), t237802, SITE(152106)); t237802; });
(void)({ const Value t237803 = c2_93963; invoke(t237803, NM(141), SITE(152107), nullptr, uint32_t(0)); });
(void)(open11_94038 = true);
}
}
if (truthy(get(f3_94039, NM(94), SITE(152108)))) {
{
double r_94072 = ((num(b_94060) - num(a2_94059)) / 2.0); double y2_94073 = ({ double t237805 = (num(({ Value t237804 = element(element(p_94057, 0.0), 1.0); add(t237804, element(element(p_94057, 2.0), 1.0)); })) / 2.0); f16623(Value(t237805), get(f3_94039, NM(768), SITE(152109)), foot7_93959, lift6_93973, sc_93975, m3_93961); });
(void)({ const Value t237806 = c2_93963; ({ const Value t237807[] = {b_94060, Value(y2_94073)}; invoke(t237806, NM(148), SITE(152110), t237807, uint32_t(2)); }); });
(void)({ const Value t237808 = c2_93963; ({ const Value t237809[] = {add(a2_94059, Value(r_94072)), Value(y2_94073), Value(Jmax(0.3, r_94072)), Value(0.0), Value(G.TAU66_4289)}; invoke(t237808, NM(158), SITE(152111), t237809, uint32_t(5)); }); });
continue;
}
}
double ya_94064 = ({ Value t237810 = element(element(p_94057, 0.0), 1.0); f16623(t237810, element(element(p_94057, 0.0), 2.0), foot7_93959, lift6_93973, sc_93975, m3_93961); }); double yb_94065 = ({ Value t237811 = element(element(p_94057, 1.0), 1.0); f16623(t237811, element(element(p_94057, 1.0), 2.0), foot7_93959, lift6_93973, sc_93975, m3_93961); }); double yg_94066 = ({ Value t237812 = element(element(p_94057, 2.0), 1.0); f16623(t237812, element(element(p_94057, 2.0), 2.0), foot7_93959, lift6_93973, sc_93975, m3_93961); }); double yh2_94067 = ({ Value t237813 = element(element(p_94057, 3.0), 1.0); f16623(t237813, element(element(p_94057, 3.0), 2.0), foot7_93959, lift6_93973, sc_93975, m3_93961); });
(void)({ const Value t237814[] = {c2_93963, a2_94059, Value(ya_94064), b_94060, Value(yb_94065), g_94061, Value(yg_94066), h5_94062, Value(yh2_94067)}; call(G.four2_4300, undefined, t237814, uint32_t(9)); });
continue;
}
}
(e_94036 = Value((num(e_94036) + 1.0)));
const Value t237815 = listOf(q2_94040); Value X_94043 = element(t237815, 0.0); Value d_94044 = element(t237815, 1.0); Value y_94045 = element(t237815, 2.0); Value who4_94046 = element(t237815, 3.0); Value die2_94047 = element(t237815, 4.0); Value h4_94048 = element(t237815, 5.0); Value sit2_94049 = element(t237815, 6.0); Value a__94050 = ({ const Value t237816[] = {Value(({ Value t237817 = get(self, NM(2705), SITE(152112)); (num(t237817) - (num(h4_94048) * 0.98)); })), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t237816, uint32_t(3)); }); Value x_94051 = f16622(X_94043, d_94044, x02_93974, s2_93968, sc_93975, m3_93961);
if (((less(a__94050, Value(0.02), 2) || less(x_94051, Value((num(get(box10_93964, NM(0), SITE(152113))) - 20.0)), 0)) || less(x_94051, add(right_93965, Value(20.0)), 1))) {
continue;
}
if (open11_94038) {
{
(void)({ const Value t237818 = c2_93963; invoke(t237818, NM(143), SITE(152114), nullptr, uint32_t(0)); });
(void)(open11_94038 = false);
(void)(col_94037 = null);
}
}
double fr_94052 = f3712(now4_93980, die2_94047, ({ const Value t237819 = get(self, NM(2226), SITE(152115)); truthy(t237819) ? t237819 : Value(0.0); })); double u_94053 = f16621(d_94044, m3_93961); double up6_94054 = (truthy(fr_94052) ? ({ double t237820 = ((std::fabs(std::sin(num(add(Value((num(now4_93980) * (3.0 + (2.0 * num(h4_94048))))), X_94043)))) * 0.1) * num(hop2_93998)); (t237820 - (truthy(sit2_94049) ? 0.0 : (num(y_94045) * 0.8))); }) : 0.0); double W1_94055 = ((1.1 * u_94053) * num(a__94050)); double y12_94056 = f16623(add((truthy(sit2_94049) ? Value((num(y_94045) - 0.46)) : y_94045), Value(up6_94054)), d_94044, foot7_93959, lift6_93973, sc_93975, m3_93961);
(void)({ const Value t237821 = c2_93963; ({ const Value t237822[] = {sheet9_93997, Value((num(who4_94046) * w_93994)), Value(((fr_94052 * 2.0) * w_93994)), Value(w_93994), Value((2.0 * w_93994)), Value((num(x_94051) - (W1_94055 / 2.0))), Value((y12_94056 - (2.0 * W1_94055))), Value(W1_94055), Value((2.0 * W1_94055))}; invoke(t237821, NM(164), SITE(152116), t237822, uint32_t(9)); }); });
}
} }
if (open11_94038) {
(void)({ const Value t237823 = c2_93963; invoke(t237823, NM(143), SITE(152117), nullptr, uint32_t(0)); });
}
(void)({ double t237825 = j_94032; ({ const Value t237824 = i_94035; put(at14_93992, Value(t237825), t237824); t237824; }); });
(void)({ double t237827 = j_94032; ({ const Value t237826 = e_94036; put(fk_93993, Value(t237827), t237826); t237826; }); });
}
} }
}
if (truthy(({ Value t237829; t237829 = ({ const Value t237830 = get(self, NM(1017), SITE(152118)); if (t237830.none()) goto L237828; get(t237830, NM(1733), SITE(152119)); }); L237828: t237829; }))) {
(void)({ const Value t237831 = self; ({ const Value t237832[] = {c2_93963, Value(1.0)}; invoke(t237831, NM(1473), SITE(152120), t237832, uint32_t(2)); }); });
}
for (Walk t237833(P14_93990); t237833.next();) { Value q2_94074 = t237833.now();
for (Walk t237834(get(q2_94074, NM(1738), SITE(152121))); t237834.next();) { Value e_94075 = t237834.now();
{
Value x_94076 = ({ Value t237835 = get(e_94075, NM(90), SITE(152122)); f16622(t237835, get(e_94075, NM(768), SITE(152123)), x02_93974, s2_93968, sc_93975, m3_93961); });
if ((less(x_94076, Value((num(get(box10_93964, NM(0), SITE(152124))) - 90.0)), 0) || less(x_94076, add(right_93965, Value(90.0)), 1))) {
continue;
}
for (Walk t237836(({ const Value t237838[] = {e_94075, now4_93980, ({ const Value t237839 = get(here3_93967, NM(245), SITE(152125)); truthy(t237839) ? t237839 : Value(0.0); })}; call(G.puffs3_3159, undefined, t237838, uint32_t(3)); })); t237836.next();) { const Value t237837 = listOf(t237836.now()); Value dx_94077 = element(t237837, 0.0); Value y_94078 = element(t237837, 1.0); Value r_94079 = element(t237837, 2.0); Value a2_94080 = element(t237837, 3.0);
(void)({ Value t237843 = add(x_94076, Value((num(dx_94077) * f16621(get(e_94075, NM(768), SITE(152126)), m3_93961)))); double t237844 = f16623(y_94078, get(e_94075, NM(768), SITE(152127)), foot7_93959, lift6_93973, sc_93975, m3_93961); double t237845 = (num(r_94079) * f16621(get(e_94075, NM(768), SITE(152128)), m3_93961)); double t237846 = (num(r_94079) * f16621(get(e_94075, NM(768), SITE(152129)), m3_93961)); f1710(c2_93963, t237843, Value(t237844), Value(t237845), Value(t237846), ({ const Value t237840[] = {({ const Value t237841 = L3_93966; ({ const Value t237842[] = {get(e_94075, NM(110), SITE(152130))}; invoke(t237841, NM(237), SITE(152131), t237842, uint32_t(1)); }); }), get(e_94075, NM(110), SITE(152132)), Value((0.1 * num(lit6_93969)))}; call(G.mixc_1469, undefined, t237840, uint32_t(3)); }), a2_94080); });
}
}
}
}
(void)({ const Value t237847 = Value(array()); set(self, NM(3648), t237847, SITE(152133)); t237847; });
(void)({ const Value t237848 = Value(array()); set(self, NM(488), t237848, SITE(152134)); t237848; });
for (Walk t237849(P14_93990); t237849.next();) { Value q2_94081 = t237849.now();
for (Walk t237850(get(q2_94081, NM(226), SITE(152135))); t237850.next();) { Value e_94082 = t237850.now();
{
Value x_94083 = ({ Value t237851 = get(e_94082, NM(90), SITE(152136)); f16622(t237851, get(e_94082, NM(768), SITE(152137)), x02_93974, s2_93968, sc_93975, m3_93961); });
if ((less(x_94083, Value((num(get(box10_93964, NM(0), SITE(152138))) - 40.0)), 1) && less(x_94083, add(right_93965, Value(40.0)), 0))) {
(void)({ const Value t237852 = (truthy(get(e_94082, NM(1115), SITE(152141))) ? get(self, NM(488), SITE(152139)) : get(self, NM(3648), SITE(152140))); ({ const Value t237853[] = {listed({x_94083, Value(({ Value t237854 = get(e_94082, NM(33), SITE(152142)); f16623(t237854, get(e_94082, NM(768), SITE(152143)), foot7_93959, lift6_93973, sc_93975, m3_93961); })), e_94082})}; invoke(t237852, NM(5), SITE(152144), t237853, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(S37_93971, NM(217), SITE(152145)))) {
{
for (Walk t237855(get(self, NM(3648), SITE(152146))); t237855.next();) { const Value t237856 = listOf(t237855.now()); Value x_94084 = element(t237856, 0.0); Value y_94085 = element(t237856, 1.0); Value e_94086 = element(t237856, 2.0);
if (truthy(({ Value t237858; t237858 = ({ const Value t237859 = get(e_94086, NM(1595), SITE(152147)); if (t237859.none()) goto L237857; get(t237859, NM(236), SITE(152148)); }); L237857: t237858; }))) {
{
double d_94087 = (num(m3_93961) * 0.5);
(void)({ const Value t237861 = ({ const Value t237860[] = {listed({Value(238.0), Value(246.0), Value(240.0)})}; call(G.css_1468, undefined, t237860, uint32_t(1)); }); set(c2_93963, NM(49), t237861, SITE(152149)); t237861; });
(void)({ const Value t237862 = c2_93963; ({ const Value t237863[] = {Value((num(x_94084) - (1.5 * num(m3_93961)))), Value((num(y_94085) - (0.06 * num(m3_93961)))), Value((3.0 * num(m3_93961))), Value(Jmax(1.2, (0.1 * num(m3_93961))))}; invoke(t237862, NM(243), SITE(152150), t237863, uint32_t(4)); }); });
(void)({ double t237866 = (2.4 * num(m3_93961)); f1710(c2_93963, x_94084, y_94085, Value(t237866), Value(d_94087), ({ const Value t237864 = get(e_94086, NM(110), SITE(152151)); ({ const Value t237865[] = {Value(function(w16637, "", 1, {}, 2))}; invoke(t237864, NM(41), SITE(152152), t237865, uint32_t(1)); }); }), Value(0.3)); });
}
}
}
}
}
if (less(lit6_93969, Value(0.04), 1)) {
for (Walk t237867(get(self, NM(488), SITE(152153))); t237867.next();) { const Value t237868 = listOf(t237867.now()); Value x_94089 = element(t237868, 0.0); Value y_94090 = element(t237868, 1.0); Value e_94091 = element(t237868, 2.0);
(void)({ double t237871 = ((num(get(e_94091, NM(108), SITE(152154))) * num(m3_93961)) * 1.1); double t237872 = ((num(get(e_94091, NM(108), SITE(152155))) * num(m3_93961)) * 0.7); Value t237873 = ({ const Value t237869 = get(e_94091, NM(110), SITE(152156)); ({ const Value t237870[] = {Value(function(w16638, "", 1, {}, 2))}; invoke(t237869, NM(41), SITE(152157), t237870, uint32_t(1)); }); }); f1710(c2_93963, x_94089, y_94090, Value(t237871), Value(t237872), t237873, Value((((0.34 * num(get(e_94091, NM(75), SITE(152158)))) * num(lit6_93969)) * 2.0))); });
}
}
return undefined;
}
// function 144000
Value w16685(const Call& c) { (void)c;   const Value s2_94334 = c.fn->held_()[0];  Value q2_94364 = c[0]; 
return Value(less(get(q2_94364, NM(64), SITE(152808)), s2_94334, 2));
}
// goTo 144486
Value w16713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_94517 = c[0]; 
Value g_94518 = ({ Value t239013; t239013 = ({ const Value t239015 = ({ Value t239014 = G.GO3_4331; element(t239014, get(get(self, NM(162), SITE(153222)), NM(63), SITE(153223))); }); if (t239015.none()) goto L239012; ({ const Value t239016[] = {Value(function(w16714, "", 1, {type_94517}, 2))}; invoke(t239015, NM(332), SITE(153224), t239016, uint32_t(1)); }); }); L239012: t239013; });
if (!truthy(g_94518)) {
return Value(false);
}
if (!truthy(get(self, NM(101), SITE(153225)))) {
(void)({ const Value t239017 = self; invoke(t239017, NM(350), SITE(153226), nullptr, uint32_t(0)); });
}
Value w_94519 = get(self, NM(101), SITE(153227)); Value s0_94520 = ({ const Value t239018 = w_94519; ({ const Value t239019[] = {type_94517, add(({ Value t239020 = get(self, NM(1730), SITE(153228)); add(t239020, element(g_94518, 2.0)); }), Value(6000.0))}; invoke(t239018, NM(381), SITE(153229), t239019, uint32_t(2)); }); });
if (looseEqual(s0_94520, null)) {
return Value(false);
}
double p_94521 = (num(s0_94520) - num(element(g_94518, 2.0)));
{ double q2_94523 = p_94521;
for (; ({ double t239022 = q2_94523; (t239022 > (p_94521 - 3000.0)); }); (void)(q2_94523 = (q2_94523 - 100.0))) {
if (((std::fabs(num(get(({ const Value t239023 = w_94519; ({ const Value t239024[] = {Value(q2_94523), Value(12.0)}; invoke(t239023, NM(6), SITE(153230), t239024, uint32_t(2)); }); }), NM(370), SITE(153231)))) < 0.035) && !truthy(({ const Value t239027 = ({ const Value t239025 = w_94519; ({ const Value t239026[] = {Value((q2_94523 - 200.0)), Value((q2_94523 + 300.0))}; invoke(t239025, NM(73), SITE(153232), t239026, uint32_t(2)); }); }); ({ const Value t239028[] = {Value(function(w16715, "", 1, {}, 2))}; invoke(t239027, NM(8), SITE(153233), t239028, uint32_t(1)); }); })))) {
{
(void)(p_94521 = q2_94523);
break;
}
}
} }
(void)({ const double t239029 = Jmax(1200.0, p_94521); set(self, NM(1730), Value(t239029), SITE(153234)); t239029; });
(void)({ const Value t239030 = self; ({ const Value t239031[] = {Value(true)}; invoke(t239030, NM(54), SITE(153235), t239031, uint32_t(1)); }); });
(void)({ const Value t239032 = null; set(self, NM(101), t239032, SITE(153236)); t239032; });
return element(g_94518, 1.0);
}
// fresh 144502
Value w16716(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t239035 = Value(object()); set(self, NM(619), t239035, SITE(153239)); t239035; });
(void)({ const double t239036 = 0.0; set(self, NM(3256), Value(t239036), SITE(153240)); t239036; });
(void)({ const double t239037 = 1200.0; set(self, NM(1730), Value(t239037), SITE(153241)); t239037; });
(void)({ const Value t239038 = null; set(self, NM(101), t239038, SITE(153242)); t239038; });
(void)({ const Value t239039 = self; ({ const Value t239040[] = {Value(true)}; invoke(t239039, NM(54), SITE(153243), t239040, uint32_t(1)); }); });
return undefined;
}
// draw 145038
Value w16771(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94711 = c[0]; 
(void)({ const Value t239817 = get(self, NM(64), SITE(154293)); ({ const Value t239818[] = {Value(!truthy(({ const Value t239822 = get(self, NM(1674), SITE(154294)); !truthy(t239822) ? t239822 : ({ Value t239820; t239820 = ({ const Value t239821 = get(self, NM(1454), SITE(154295)); if (t239821.none()) goto L239819; get(t239821, NM(1661), SITE(154296)); }); L239819: t239820; }); })))}; invoke(t239817, NM(2368), SITE(154297), t239818, uint32_t(1)); }); });
{ Finally fin_239823([&] {
(void)({ const Value t239824 = get(self, NM(64), SITE(154298)); invoke(t239824, NM(65), SITE(154299), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t239825 = self; ({ const Value t239826[] = {t_94711}; invoke(t239825, NM(237), SITE(154300), t239826, uint32_t(1)); }); });
}
}
return undefined;
}
// function 145659
Value w16848(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_94953 = c.fn->held_()[0];  Value c2_94979 = c[0]; 
return ({ const Value t240651 = self; ({ const Value t240652[] = {p_94953, c2_94979}; invoke(t240651, NM(1611), SITE(155109), t240652, uint32_t(2)); }); });
}
// rumble 145703
Value w16852(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_94994 = c[0]; Value t240701 = c[1]; if (t240701.undef()) t240701 = Value(0.7); Value strong_94995 = t240701; Value t240702 = c[2]; if (t240702.undef()) t240702 = Value(0.5); Value weak2_94996 = t240702; 
if (!truthy(get(self, NM(81), SITE(155159)))) {
return undefined;
}
Value p_94997 = ({ const Value t240703 = self; invoke(t240703, NM(332), SITE(155160), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t240706; t240706 = ({ const Value t240711 = ({ const Value t240708 = ({ const Value t240707 = p_94997; if (t240707.none()) goto L240705; get(t240707, NM(3719), SITE(155161)); }); if (t240708.none()) goto L240705; const Value t240709 = get(t240708, NM(3720), SITE(155162)); if (t240709.none()) goto L240705; ({ const Value t240710[] = {TX(14128), made(SHAPE(2363), {Value(Jmin(1500.0, num(ms_94994))), strong_94995, weak2_94996})}; call(t240709, t240708, t240710, uint32_t(2)); }); }); if (t240711.none()) goto L240705; const Value t240712 = get(t240711, NM(2404), SITE(155163)); if (t240712.none()) goto L240705; ({ const Value t240713[] = {Value(function(w16853, "", 0, {}, 2))}; call(t240712, t240711, t240713, uint32_t(1)); }); }); L240705: t240706; });
}
 catch (Thrown& t240704) { (void)t240704; 
} }
return undefined;
}
// log 146564
Value w16903(const Call& c) { (void)c;     Value x_95083 = c[0]; Value k_95084 = c[1]; 
return (equal(k_95084, TX(1220)) ? TX(14244) : TX(14245));
}
// none 146565
Value w16904(const Call& c) { (void)c;      
return TX(14246);
}
// tease 146859
Value w16994(const Call& c) { (void)c;      
return TX(14605);
}
// ask 146981
Value w17033(const Call& c) { (void)c;      
return listed({TX(14746), listed({listed({TX(2867), TX(14747), TX(14748)}), listed({TX(2866), TX(14749), TX(14750)}), listed({TX(2382), TX(14751), TX(14752)}), listed({TX(2682), TX(14753), TX(14754)})})});
}
// log 147256
Value w17103(const Call& c) { (void)c;      
return TX(15059);
}
// function 147345
Value w17133(const Call& c) { Globals& G = *now_; (void)c;     Value x_95305 = c[0]; 
return ({ const Value t241061 = ({ const Value t241059[] = {x_95305}; call(G.open8_4391, undefined, t241059, uint32_t(1)); }); truthy(t241061) ? t241061 : ({ const Value t241060[] = {x_95305}; call(G.night9_4392, undefined, t241060, uint32_t(1)); }); });
}
// useNames 147681
Value w17164(const Call& c) { Globals& G = *now_; (void)c;     Value f3_95363 = c[0]; 
(void)(G.given_4419 = f3_95363);
return undefined;
}
// his 147774
Value w17181(const Call& c) { (void)c;     Value r_95389 = c[0]; 
return (equal(get(r_95389, NM(3735), SITE(155723)), TX(1337)) ? TX(15090) : TX(15094));
}
// function 148598
Value w17376(const Call& c) { (void)c;     Value x_95662 = c[0]; 
return get(x_95662, NM(166), SITE(156115));
}
// dyno 148814
Value w17408(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95757 = c[0]; Value id_95758 = c[1]; 
(void)({ const Value t242068[] = {s2_95757}; call(G.free2_4568, undefined, t242068, uint32_t(1)); });
Value c2_95759 = ({ const Value t242069[] = {s2_95757, id_95758}; call(G.own7_4503, undefined, t242069, uint32_t(2)); });
(void)({ const Value t242070[] = {({ const Value t242072 = c2_95759; !truthy(t242072) ? t242072 : ({ const Value t242071[] = {s2_95757, c2_95759}; call(G.ready6_4500, undefined, t242071, uint32_t(2)); }); }), TX(2994)}; call(G.need2_4567, undefined, t242070, uint32_t(2)); });
(void)({ const Value t242073[] = {s2_95757, Value(200.0)}; call(G.cash_4570, undefined, t242073, uint32_t(2)); });
(void)({ const Value t242074[] = {s2_95757}; call(G.evening_4569, undefined, t242074, uint32_t(1)); });
(void)f4791(s2_95757, Value((-200.0)), TX(2834));
(void)({ const Value t242075[] = {s2_95757, TX(2632), get(c2_95759, NM(92), SITE(156394)), TX(2805), listed({TX(15224), TX(671)}), Value(6.0), Value(false)}; call(G.show2_4564, undefined, t242075, uint32_t(7)); });
if (truthy(get(c2_95759, NM(1878), SITE(156395)))) {
{
(void)({ const Value t242076 = G.W7_4632; ({ const Value t242077[] = {s2_95757, c2_95759, TX(2632)}; invoke(t242076, NM(1852), SITE(156396), t242077, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t242078 = G.W7_4632; ({ const Value t242079[] = {s2_95757, c2_95759}; invoke(t242078, NM(1107), SITE(156397), t242079, uint32_t(2)); }); });
for (Walk t242080(get(c2_95759, NM(1861), SITE(156398))); t242080.next();) { Value x_95761 = t242080.now();
if (truthy(({ const Value t242081 = listed({TX(2650), TX(2651), TX(2811)}); ({ const Value t242082[] = {get(({ Value t242083 = G.FAULTS_4428; element(t242083, get(x_95761, NM(166), SITE(156399))); }), NM(1759), SITE(156400))}; invoke(t242081, NM(249), SITE(156401), t242082, uint32_t(1)); }); }))) {
(void)({ const bool t242085 = ({ const bool t242084 = true; set(x_95761, NM(1844), Value(t242084), SITE(156402)); t242084; }); set(x_95761, NM(1824), Value(t242085), SITE(156403)); t242085; });
}
}
(void)({ const Value t242087 = ({ const Value t242086[] = {s2_95757}; call(G.stamp2_4502, undefined, t242086, uint32_t(1)); }); set(c2_95759, NM(1872), t242087, SITE(156404)); t242087; });
if (truthy(get(c2_95759, NM(562), SITE(156405)))) {
(void)({ const bool t242088 = true; set(get(c2_95759, NM(562), SITE(156406)), NM(1197), Value(t242088), SITE(156407)); t242088; });
}
Value k_95760 = ({ Value t242089 = G.CARS4_4412; element(t242089, get(c2_95759, NM(92), SITE(156408))); });
(void)({ const Value t242090[] = {s2_95757, glue({TX(15225), ({ const Value t242091[] = {get(c2_95759, NM(92), SITE(156409))}; call(G.the_4422, undefined, t242091, uint32_t(1)); }), TX(2661), ((less(get(k_95760, NM(603), SITE(156412)), Value(0.02), 1) && ({ Value t242093 = get(c2_95759, NM(1871), SITE(156413)); !equal(t242093, get(k_95760, NM(1871), SITE(156414))); })) ? glue({TX(15226), (less(get(k_95760, NM(1871), SITE(156410)), Value(1.0), 0) ? TX(15227) : TX(15228)), TX(15229), ({ const Value t242092[] = {get(k_95760, NM(603), SITE(156411))}; call(G.sec5_4403, undefined, t242092, uint32_t(1)); }), TX(15230)}) : TX(15231))})}; call(G.note_4468, undefined, t242090, uint32_t(2)); });
return undefined;
}
// stage 149302
Value w17455(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95907 = c[0]; Value v_95908 = c[1]; 
Value e_95909 = get(s2_95907, NM(1985), SITE(156912));
(void)({ const Value t242761[] = {({ const Value t242762 = e_95909; !truthy(t242762) ? t242762 : Value(equal(get(e_95909, NM(1731), SITE(156913)), TX(3202))); }), TX(15208)}; call(G.need2_4567, undefined, t242761, uint32_t(2)); });
if (truthy(({ const bool t242763 = !looseEqual(v_95908, null); !t242763 ? Value(t242763) : get(e_95909, NM(2003), SITE(156914)); }))) {
(void)({ const Value t242764 = G.A2_4571; ({ const Value t242765[] = {s2_95907, v_95908}; invoke(t242764, NM(2004), SITE(156915), t242765, uint32_t(2)); }); });
}
(void)({ const Value t242766 = TX(2928); set(e_95909, NM(1001), t242766, SITE(156916)); t242766; });
(void)({ const Value t242767 = TX(502); set(e_95909, NM(1731), t242767, SITE(156917)); t242767; });
return undefined;
}
// function 150618
Value w17647(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_96283 = c.fn->held_()[0];  Value c2_96284 = c[0]; 
return made(SHAPE(2454), {get(element(G.CLASSES_4438, c2_96284), NM(18), SITE(158444)), ({ const Value t244219 = ({ const Value t244217 = f4807(s2_96283, c2_96284); ({ const Value t244218[] = {Value(0.0), Value(10.0)}; invoke(t244217, NM(197), SITE(158445), t244218, uint32_t(2)); }); }); ({ const Value t244220[] = {Value(function(w17648, "", 2, {}, 2))}; invoke(t244219, NM(41), SITE(158446), t244220, uint32_t(1)); }); })});
}
// par 150632
Value w17660(const Call& c) { Globals& G = *now_; (void)c;     Value i_96306 = c[0]; 
return element(get(element(G.T3_4417, i_96306), NM(1807), SITE(158510)), 2.0);
}
// function 150742
Value w17690(const Call& c) { (void)c;   const Value v_96365 = c.fn->held_()[0];  Value l2_96367 = c[0]; 
return Value(equal(get(l2_96367, NM(1), SITE(158670)), v_96365));
}
// leave 150771
Value w17696(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t244459 = get(self, NM(3402), SITE(158712)); needObject(t244459); Value S37_96380 = get(t244459, NM(575), SITE(158713)); Value host4_96381 = get(t244459, NM(2135), SITE(158714)); Value r_96382 = get(S37_96380, NM(2253), SITE(158715)); Value t_96383 = get(host4_96381, NM(921), SITE(158716));
if (truthy(({ const bool t244460 = !truthy(r_96382); t244460 ? Value(t244460) : get(r_96382, NM(906), SITE(158717)); }))) {
return undefined;
}
if (truthy(get(r_96382, NM(391), SITE(158718)))) {
{
(void)({ const Value t244461 = self; ({ const Value t244462[] = {r_96382, t_96383}; invoke(t244461, NM(2224), SITE(158719), t244462, uint32_t(2)); }); });
Value km_96384 = ({ const Value t244463 = self; ({ const Value t244464[] = {r_96382}; invoke(t244463, NM(312), SITE(158720), t244464, uint32_t(1)); }); });
if (truthy(({ const bool t244471 = ((less(km_96384, Value(0.3), 1) || less(get(r_96382, NM(2019), SITE(158721)), Value(0.2), 1)) || (({ Value t244465 = get(r_96382, NM(3777), SITE(158722)); !equal(t244465, ({ 0.0; undefined; })); }) && ({ Value t244466 = get(t_96383, NM(1840), SITE(158723)); less(t244466, Value((num(get(get(r_96382, NM(912), SITE(158724)), NM(1840), SITE(158725))) - 1.0)), 0); }))); t244471 ? Value(t244471) : ({ const Value t244470 = ({ const Value t244469 = ({ const Value t244467[] = {get(get(r_96382, NM(912), SITE(158726)), NM(92), SITE(158727))}; call(G.doomOf_167, undefined, t244467, uint32_t(1)); }); !truthy(t244469) ? t244469 : ({ const Value t244468[] = {get(get(self, NM(3402), SITE(158728)), NM(575), SITE(158729)), r_96382}; call(G.settled_4642, undefined, t244468, uint32_t(2)); }); }); !truthy(t244470) ? t244470 : Value(less(get(t_96383, NM(1860), SITE(158730)), Value(0.0), 2)); }); }))) {
(void)({ const Value t244472 = self; ({ const Value t244473[] = {r_96382, made(SHAPE(2465), {km_96384, get(r_96382, NM(2019), SITE(158731)), get(r_96382, NM(2020), SITE(158732)), get(r_96382, NM(3777), SITE(158733)), Value((truthy(get(r_96382, NM(97), SITE(158736))) ? ({ Value t244474 = get(r_96382, NM(1289), SITE(158734)); (num(t244474) / num(get(r_96382, NM(97), SITE(158735)))); }) : 0.0)), get(t_96383, NM(1840), SITE(158737)), get(t_96383, NM(1860), SITE(158738)), get(t_96383, NM(1669), SITE(158739)), Value((less(get(t_96383, NM(1870), SITE(158740)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_96383, NM(2022), SITE(158741)), Value(0.0), 1)), ({ Arr* t244475 = array(1); spread(t244475, get(r_96382, NM(1851), SITE(158742))); Value{t244475}; }), get(self, NM(63), SITE(158743))})}; invoke(t244472, NM(396), SITE(158744), t244473, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t244479 = !truthy(get(r_96382, NM(2295), SITE(158745))); !t244479 ? Value(t244479) : ({ const bool t244478 = less(get(t_96383, NM(1731), SITE(158746)), Value(1.0), 3); t244478 ? Value(t244478) : ({ const Value t244476 = self; ({ const Value t244477[] = {r_96382, t_96383}; invoke(t244476, NM(459), SITE(158747), t244477, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t244480 = self; ({ const Value t244481[] = {r_96382, ({ const Value t244482 = self; ({ const Value t244483[] = {t_96383}; invoke(t244482, NM(2303), SITE(158748), t244483, uint32_t(1)); }); })}; invoke(t244480, NM(396), SITE(158749), t244481, uint32_t(2)); }); });
}
}
(void)({ const bool t244484 = true; set(r_96382, NM(906), Value(t244484), SITE(158750)); t244484; });
(void)({ const Value t244485 = self; invoke(t244485, NM(61), SITE(158751), nullptr, uint32_t(0)); });
return undefined;
}
// function 151604
Value w17772(const Call& c) { (void)c;     Value c2_96556 = c[0]; 
return ({ const Value t244959 = c2_96556; ({ const Value t244960[] = {TX(3638), Value(function(w17773, "", 1, {c2_96556}, 2))}; invoke(t244959, NM(2156), SITE(159377), t244960, uint32_t(2)); }); });
}
// function 151831
Value w17809(const Call& c) { (void)c;   const Value n3_96637 = c.fn->held_()[0]; const Value p_96644 = c.fn->held_()[1]; const Value paper2_96638 = c.fn->held_()[2];  Value w_96674 = c[0]; Value i_96675 = c[1]; 
if (less(n3_96637, Value((0.5 + (0.2 * num(i_96675)))), 0)) {
return undefined;
}
Value r_96676 = add(get(w_96674, NM(108), SITE(159711)), Value(0.025));
(void)({ const Value t245288 = p_96644; ({ const Value t245289[] = {get(w_96674, NM(0), SITE(159712)), get(w_96674, NM(108), SITE(159713)), Value(function(w17810, "", 1, {r_96676, i_96675, w_96674, paper2_96638}, 2))}; invoke(t245288, NM(410), SITE(159714), t245289, uint32_t(3)); }); });
return undefined;
}
// function 151860
Value w17813(const Call& c) { (void)c;     Value n3_96696 = c[0]; 
return Value((num(n3_96696) * 100.0));
}
// function 152039
Value w17820(const Call& c) { (void)c;   const Value c2_96724 = c.fn->held_()[0];  Value p_96725 = c[0]; 
return ({ Value t245414 = get(get(get(get(c2_96724, NM(614), SITE(159802)), NM(6), SITE(159803)), NM(2126), SITE(159804)), NM(30), SITE(159805)); Value t245415 = get(get(get(get(c2_96724, NM(614), SITE(159806)), NM(6), SITE(159807)), NM(2126), SITE(159808)), NM(167), SITE(159809)); Value t245416 = get(c2_96724, NM(64), SITE(159810)); f5025(p_96725, t245414, t245415, t245416, get(c2_96724, NM(104), SITE(159811)), TX(2393)); });
}
// answer 152251
Value w17878(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_4761;
}
// function 153248
Value w18005(const Call& c) { Globals& G = *now_; (void)c;   const Value y_97146 = c.fn->held_()[0]; const Value H6_97148 = c.fn->held_()[1]; const Value i_97145 = c.fn->held_()[2]; const Value G15_97144 = c.fn->held_()[3]; const Value x_97147 = c.fn->held_()[4]; const Value t_97149 = c.fn->held_()[5]; const Value pull2_97150 = c.fn->held_()[6]; const Value d_97152 = c.fn->held_()[7]; const Value s2_97151 = c.fn->held_()[8];  Value p_97153 = c[0]; 
Value h4_97154 = add(add(y_97146, H6_97148), Value(0.3)); const Value t246414 = listOf(({ const Value t246412[] = {({ const Value t246413 = i_97145; !t246413.none() ? t246413 : get(G15_97144, NM(92), SITE(160594)); })}; call(G.engineSize_1356, undefined, t246412, uint32_t(1)); })); Value W8_97155 = element(t246414, 0.0);
(void)({ const Value t246415 = p_97153; ({ const Value t246416[] = {x_97147, Value(G.BEAM2_4721), Value(function(w18006, "", 1, {i_97145, h4_97154, t_97149, pull2_97150, d_97152}, 2))}; invoke(t246415, NM(410), SITE(160595), t246416, uint32_t(3)); }); });
if (equal(i_97145, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t246417(listed({Value((-1.0)), Value(1.0)})); t246417.next();) { Value q2_97157 = t246417.now();
(void)({ const Value t246418[] = {p_97153, listed({x_97147, Value((num(h4_97154) - 0.02))}), listed({add(x_97147, Value(((num(q2_97157) * num(W8_97155)) * 0.28))), Value((num(add(y_97146, H6_97148)) - 0.02))})}; call(G.chain_1363, undefined, t246418, uint32_t(3)); });
}
(void)({ const Value t246419 = p_97153; ({ const Value t246420[] = {x_97147, y_97146, Value(function(w18007, "", 1, {i_97145, s2_97151}, 2)), ({ const Value t246421 = get(s2_97151, NM(2160), SITE(160596)); truthy(t246421) ? t246421 : Value(0.0); })}; invoke(t246419, NM(410), SITE(160597), t246420, uint32_t(4)); }); });
return undefined;
}
// at 153441
Value w18056(const Call& c) { Globals& G = *now_; (void)c;   const Value w_97264 = c.fn->held_()[0]; const Value t0_97265 = c.fn->held_()[1];  Value t_97266 = c[0]; 
return made(SHAPE(2500), {({ const Value t246773 = w_97264; ({ const Value t246774[] = {t_97266}; invoke(t246773, NM(6), SITE(160834), t246774, uint32_t(1)); }); }), made(SHAPE(2501), {TX(3806), ({ const Value t246775[] = {t_97266, add(t0_97265, Value(0.6)), add(t0_97265, Value(5.0))}; call(G.on4_4714, undefined, t246775, uint32_t(3)); })})});
}
// has 153474
Value w18080(const Call& c) { Globals& G = *now_; (void)c;      
return G.has7_4814;
}
// function 153514
Value w18112(const Call& c) { (void)c;   const Value h4_97279 = c.fn->held_()[0];  Value n3_97280 = c[0]; 
return ({ const Value t246784[] = {({ const Value t246785 = h4_97279; ({ const Value t246786[] = {n3_97280, add(n3_97280, Value(2.0))}; invoke(t246785, NM(197), SITE(160846), t246786, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(160845)), undefined, t246784, uint32_t(2)); });
}
// function 153890
Value w18124(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_97307 = c.fn->held_()[0];  Value p2_97310 = c[0]; 
return ({ const Value t246877[] = {p2_97310, made(SHAPE(568), {q2_97307})}; call(G.mug_1372, undefined, t246877, uint32_t(2)); });
}
// at 154914
Value w18254(const Call& c) { Globals& G = *now_; (void)c;   const Value w_97653 = c.fn->held_()[0]; const Value t0_97654 = c.fn->held_()[1]; const Value x_97652 = c.fn->held_()[2];  Value t_97655 = c[0]; 
return made(SHAPE(2497), {({ const Value t247882 = w_97653; ({ const Value t247883[] = {t_97655}; invoke(t247882, NM(6), SITE(161683), t247883, uint32_t(1)); }); }), (truthy(({ const Value t247884[] = {t_97655, Value(0.5), add(t0_97654, Value(11.0))}; call(G.on5_4803, undefined, t247884, uint32_t(3)); })) ? listed({Value(function(w18255, "", 1, {x_97652}, 2))}) : Value(array()))});
}
// at 154926
Value w18258(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_97663 = c.fn->held_()[0]; const Value w_97661 = c.fn->held_()[1]; const Value P14_97660 = c.fn->held_()[2];  Value t_97664 = c[0]; 
Value u_97665 = ({ const Value t247917[] = {Value(((num(t_97664) - num(t0_97663)) / 1.6))}; call(G.clamp37_4797, undefined, t247917, uint32_t(1)); }); double v_97666 = (num(t_97664) - num(t0_97663));
return made(SHAPE(2497), {({ const Value t247918 = w_97661; ({ const Value t247919[] = {t_97664}; invoke(t247918, NM(6), SITE(161706), t247919, uint32_t(1)); }); }), (truthy(({ const Value t247920[] = {t_97664, t0_97663, add(t0_97663, Value(2.2))}; call(G.on5_4803, undefined, t247920, uint32_t(3)); })) ? listed({Value(function(w18259, "", 1, {P14_97660, u_97665, Value(v_97666)}, 2))}) : Value(array()))});
}
// function 154986
Value w18284(const Call& c) { (void)c;      
return Value(1.0);
}
// still 155125
Value w18299(const Call& c) { Globals& G = *now_; (void)c;     Value x_97733 = c[0]; Value V3_97734 = c[1]; Value P14_97735 = c[2]; Value s2_97736 = c[3]; Value shop2_97737 = c[4]; 
const Value t248111 = V3_97734; needObject(t248111); Value k_97738 = get(t248111, NM(117), SITE(161824)); Value X_97739 = get(t248111, NM(90), SITE(161825)); Value g_97740 = get(t248111, NM(33), SITE(161826)); Value w_97741 = get(t248111, NM(30), SITE(161827)); Value h4_97742 = get(t248111, NM(167), SITE(161828)); Value B12_97743 = get(V3_97734, NM(67), SITE(161829)); Value R3_97744 = ({ const Value t248112[] = {Value(23.0)}; call(G.rng6_4852, undefined, t248112, uint32_t(1)); }); Value p_97745 = ({ const Value t248113[] = {x_97733, k_97738}; construct(G.Pen2_1336, t248113, uint32_t(2)); }); double L3_97746 = ({ Value t248114 = get(P14_97735, NM(110), SITE(161830)); (num(t248114) - G.HALL3_4858); }); Value E2_97747 = ({ Value t248115 = get(P14_97735, NM(110), SITE(161831)); add(t248115, Value(G.HALL3_4858)); }); Value day17_97748 = ({ const Value t248116[] = {get(s2_97736, NM(82), SITE(161832))}; call(G.dayOf4_4650, undefined, t248116, uint32_t(1)); }); bool truck3_97749 = equal(get(get(shop2_97737, NM(529), SITE(161833)), NM(1878), SITE(161834)), TX(1276)); Value out9_97750 = glue({TX(2389), Value(double(i32(num(({ const Value t248117[] = {Value(16.0), Value(150.0), day17_97748}; call(G.mix25_4845, undefined, t248117, uint32_t(3)); }))) | i32(0.0))), TX(25), Value(double(i32(num(({ const Value t248118[] = {Value(22.0), Value(178.0), day17_97748}; call(G.mix25_4845, undefined, t248118, uint32_t(3)); }))) | i32(0.0))), TX(25), Value(double(i32(num(({ const Value t248119[] = {Value(34.0), Value(190.0), day17_97748}; call(G.mix25_4845, undefined, t248119, uint32_t(3)); }))) | i32(0.0))), TX(76)});
(void)({ const Value t248120 = TX(16206); set(x_97733, NM(49), t248120, SITE(161835)); t248120; });
(void)({ const Value t248121 = x_97733; ({ const Value t248122[] = {Value(0.0), Value(0.0), w_97741, h4_97742}; invoke(t248121, NM(243), SITE(161836), t248122, uint32_t(4)); }); });
(void)({ const Value t248123 = out9_97750; set(x_97733, NM(49), t248123, SITE(161837)); t248123; });
(void)({ const Value t248124 = x_97733; ({ const Value t248125[] = {Value(({ Value t248127 = ({ const Value t248126[] = {Value(L3_97746)}; call(X_97739, undefined, t248126, uint32_t(1)); }); (num(t248127) - (0.6 * num(k_97738))); })), Value(0.0), Value((((num(E2_97747) - L3_97746) + 1.2) * num(k_97738))), B12_97743}; invoke(t248124, NM(243), SITE(161838), t248125, uint32_t(4)); }); });
(void)({ const Value t248128 = p_97745; ({ const Value t248129[] = {({ const Value t248130[] = {Value(L3_97746)}; call(X_97739, undefined, t248130, uint32_t(1)); }), B12_97743, Value(function(w18300, "", 1, {E2_97747, Value(L3_97746), R3_97744, Value(truck3_97749), day17_97748, shop2_97737}, 2))}; invoke(t248128, NM(6), SITE(161839), t248129, uint32_t(3)); }); });
(void)({ const Value t248131 = p_97745; ({ const Value t248132[] = {({ const Value t248133[] = {get(P14_97735, NM(110), SITE(161840))}; call(X_97739, undefined, t248133, uint32_t(1)); }), B12_97743, Value(function(w18306, "", 1, {Value(truck3_97749), shop2_97737}, 2))}; invoke(t248131, NM(6), SITE(161841), t248132, uint32_t(3)); }); });
Value G15_97751 = ({ const Value t248134 = x_97733; ({ const Value t248135[] = {Value(0.0), B12_97743, Value(0.0), g_97740}; invoke(t248134, NM(233), SITE(161842), t248135, uint32_t(4)); }); });
(void)({ const Value t248136 = G15_97751; ({ const Value t248137[] = {Value(0.0), TX(16207)}; invoke(t248136, NM(234), SITE(161843), t248137, uint32_t(2)); }); });
(void)({ const Value t248138 = G15_97751; ({ const Value t248139[] = {Value(1.0), TX(16208)}; invoke(t248138, NM(234), SITE(161844), t248139, uint32_t(2)); }); });
(void)({ const Value t248140 = G15_97751; set(x_97733, NM(49), t248140, SITE(161845)); t248140; });
(void)({ const Value t248141 = x_97733; ({ const Value t248142[] = {({ const Value t248143[] = {Value(L3_97746)}; call(X_97739, undefined, t248143, uint32_t(1)); }), B12_97743, Value(((num(E2_97747) - L3_97746) * num(k_97738))), Value((num(g_97740) - num(B12_97743)))}; invoke(t248141, NM(243), SITE(161846), t248142, uint32_t(4)); }); });
{ double n3_97788 = 0.0;
for (; (n3_97788 < 160.0); (n3_97788 = (n3_97788 + 1.0))) {
{
(void)({ const Value t248145 = (less(call(R3_97744, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16209) : TX(16210)); set(x_97733, NM(49), t248145, SITE(161847)); t248145; });
(void)({ const Value t248146 = x_97733; ({ const Value t248147[] = {({ Value t248150 = ({ const Value t248148[] = {Value(L3_97746)}; call(X_97739, undefined, t248148, uint32_t(1)); }); add(t248150, Value((({ Value t248149 = call(R3_97744, undefined, nullptr, uint32_t(0)); (num(t248149) * (num(E2_97747) - L3_97746)); }) * num(k_97738)))); }), add(B12_97743, Value(({ Value t248151 = call(R3_97744, undefined, nullptr, uint32_t(0)); (num(t248151) * (num(g_97740) - num(B12_97743))); }))), Value(5.0), Value(1.2)}; invoke(t248146, NM(243), SITE(161848), t248147, uint32_t(4)); }); });
}
} }
(void)({ const Value t248152 = TX(16211); set(x_97733, NM(49), t248152, SITE(161849)); t248152; });
(void)({ const Value t248153 = x_97733; ({ const Value t248154[] = {Value(0.0), g_97740, w_97741, Value((num(h4_97742) - num(g_97740)))}; invoke(t248153, NM(243), SITE(161850), t248154, uint32_t(4)); }); });
(void)({ const Value t248155 = TX(16212); set(x_97733, NM(49), t248155, SITE(161851)); t248155; });
(void)({ const Value t248156 = x_97733; ({ const Value t248157[] = {({ const Value t248158[] = {Value(L3_97746)}; call(X_97739, undefined, t248158, uint32_t(1)); }), g_97740, Value(((num(E2_97747) - L3_97746) * num(k_97738))), Value(1.0)}; invoke(t248156, NM(243), SITE(161852), t248157, uint32_t(4)); }); });
(void)({ const Value t248159 = p_97745; ({ const Value t248160[] = {({ const Value t248161[] = {get(P14_97735, NM(110), SITE(161853))}; call(X_97739, undefined, t248161, uint32_t(1)); }), g_97740, Value(function(w18314, "", 1, {shop2_97737, Value(truck3_97749)}, 2))}; invoke(t248159, NM(6), SITE(161854), t248160, uint32_t(3)); }); });
return undefined;
}
// play 155539
Value w18375(const Call& c) { (void)c;   const Value d_97981 = c.fn->held_()[0];  Value c2_97982 = c[0]; 
return f5395(c2_97982, d_97981);
}
// amends 155542
Value w18384(const Call& c) { (void)c;     Value d_97991 = c[0]; 
return made(SHAPE(2519), {TX(16307), listed({({ Obj* t248845 = object(8); copyInto(t248845, d_97991); t248845->put(NM(398), TX(2186)); t248845->put(NM(911), TX(3221)); t248845->put(NM(92), Value(19.0)); t248845->put(NM(1003), TX(2657)); t248845->put(NM(82), Value(9.2)); t248845->put(NM(468), Value(0.0)); t248845->put(NM(871), Value(function(w18385, "play", 1, {d_97991}, 2))); Value{t248845}; })})});
}
// function 156993
Value w18452(const Call& c) { (void)c;     Value l_98180 = c[0]; 
return element(l_98180, 0.0);
}
// on9 157007
Value w18454(const Call& c) { (void)c;     Value t_98184 = c[0]; Value a2_98185 = c[1]; Value b_98186 = c[2]; 
return Value((less(t_98184, a2_98185, 3) && less(t_98184, b_98186, 0)));
}
// function 157092
Value w18474(const Call& c) { (void)c;   const double a2_98224 = num(c.fn->held_()[0]);  Value p_98238 = c[0]; 
return ({ const Value t249238 = p_98238; ({ const Value t249239[] = {Value((a2_98224 - 0.7)), Value(0.0), Value(function(w18475, "", 1, {}, 2))}; invoke(t249238, NM(410), SITE(162511), t249239, uint32_t(3)); }); });
}
// hang 158512
Value w18723(const Call& c) { (void)c;   const Value P14_98889 = c.fn->held_()[0]; const Value p_98908 = c.fn->held_()[1]; const Value X_98909 = c.fn->held_()[2]; const Value B12_98907 = c.fn->held_()[3]; const Value k_98890 = c.fn->held_()[4];  Value id_98920 = c[0]; Value f3_98921 = c[1]; 
Value q2_98922 = element(get(P14_98889, NM(6), SITE(164743)), id_98920);
if (truthy(q2_98922)) {
(void)({ const Value t251649 = p_98908; ({ const Value t251650[] = {({ const Value t251651[] = {get(q2_98922, NM(0), SITE(164744))}; call(X_98909, undefined, t251651, uint32_t(1)); }), Value((num(B12_98907) - (num(get(q2_98922, NM(33), SITE(164745))) * num(k_98890)))), f3_98921}; invoke(t251649, NM(6), SITE(164746), t251650, uint32_t(3)); }); });
}
return undefined;
}
// function 158632
Value w18743(const Call& c) { (void)c;   const Value run9_98891 = c.fn->held_()[0];  Value b_98978 = c[0]; 
return Value((std::fabs((num(get(run9_98891, NM(834), SITE(164787))) - num(b_98978))) * 1.6));
}
// into 158834
Value w18788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room8_99099 = c[0]; 
(void)({ const Value t252049 = room8_99099; set(get(get(self, NM(337), SITE(165151)), NM(2434), SITE(165152)), NM(398), t252049, SITE(165153)); t252049; });
(void)({ const Value t252050 = get(self, NM(337), SITE(165154)); invoke(t252050, NM(54), SITE(165155), nullptr, uint32_t(0)); });
(void)({ Value t252052; t252052 = ({ const Value t252056 = ({ const Value t252053 = get(get(self, NM(212), SITE(165156)), NM(3869), SITE(165157)); if (t252053.none()) goto L252051; const Value t252054 = get(t252053, NM(2327), SITE(165158)); if (t252054.none()) goto L252051; ({ const Value t252055[] = {TX(16425)}; call(t252054, t252053, t252055, uint32_t(1)); }); }); ({ const Value t252057[] = {Value(function(w18789, "", 1, {room8_99099}, 2))}; invoke(t252056, NM(12), SITE(165159), t252057, uint32_t(1)); }); }); L252051: t252052; });
return undefined;
}
// rooms 158840
Value w18790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now4_99101 = ({ const Value t252060 = get(self, NM(959), SITE(165163)); truthy(t252060) ? t252060 : get(self, NM(398), SITE(165164)); });
return glue({TX(16426), ({ const Value t252065 = ({ const Value t252063 = ({ const Value t252061 = global(NM(2), SITE(165165)); ({ const Value t252062[] = {G.ROOM12_4979}; invoke(t252061, NM(421), SITE(165166), t252062, uint32_t(1)); }); }); ({ const Value t252064[] = {Value(function(w18791, "", 1, {now4_99101, self}, 2))}; invoke(t252063, NM(41), SITE(165167), t252064, uint32_t(1)); }); }); ({ const Value t252066[] = {TX(26)}; invoke(t252065, NM(42), SITE(165168), t252066, uint32_t(1)); }); }), TX(4638)});
}
// leave 158904
Value w18809(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(337), SITE(165296)), NM(179), SITE(165297)), null)) {
(void)({ Value t252209; t252209 = ({ const Value t252210 = get(self, NM(3402), SITE(165298)); const Value t252211 = get(t252210, NM(2052), SITE(165299)); if (t252211.none()) goto L252208; call(t252211, t252210, nullptr, uint32_t(0)); }); L252208: t252209; });
}
if (truthy(get(get(self, NM(337), SITE(165300)), NM(311), SITE(165301)))) {
(void)({ const Value t252212 = get(self, NM(337), SITE(165302)); invoke(t252212, NM(1618), SITE(165303), nullptr, uint32_t(0)); });
}
(void)({ const Value t252213 = null; set(get(self, NM(337), SITE(165304)), NM(179), t252213, SITE(165305)); t252213; });
(void)({ const Value t252214 = get(self, NM(884), SITE(165306)); invoke(t252214, NM(3839), SITE(165307), nullptr, uint32_t(0)); });
return undefined;
}
// carton 159039
Value w18823(const Call& c) { (void)c;     Value p_99196 = c[0]; Value x_99197 = c[1]; Value y_99198 = c[2]; Value w_99199 = c[3]; Value h4_99200 = c[4]; Value s2_99201 = c[5]; 
return ({ const Value t252307 = p_99196; ({ const Value t252308[] = {x_99197, y_99198, Value(function(w18824, "", 1, {w_99199, h4_99200, s2_99201}, 2))}; invoke(t252307, NM(410), SITE(165409), t252308, uint32_t(3)); }); });
}
// function 159068
Value w18831(const Call& c) { (void)c;     Value p2_99215 = c[0]; 
(void)({ const Value t252341 = p2_99215; ({ const Value t252342[] = {listed({listed({Value((-0.04)), Value(0.0)}), listed({Value(0.04), Value(0.0)}), listed({Value(0.012), Value(0.62)}), listed({Value((-0.012)), Value(0.62)})}), TX(3996)}; invoke(t252341, NM(584), SITE(165429), t252342, uint32_t(2)); }); });
(void)({ const Value t252343 = p2_99215; ({ const Value t252344[] = {listed({listed({Value(0.0), Value(0.62)}), listed({Value(0.0), Value(0.78)})}), TX(4439), Value(0.02)}; invoke(t252343, NM(168), SITE(165430), t252344, uint32_t(3)); }); });
(void)({ const Value t252345 = p2_99215; ({ const Value t252346[] = {Value(0.03), Value(0.78), Value(0.03), Value(0.0), Value(M_PI), TX(4439), Value(0.02)}; invoke(t252345, NM(158), SITE(165431), t252346, uint32_t(7)); }); });
return undefined;
}
// next 159601
Value w18916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_99408 = ({ const Value t252786 = get(self, NM(3825), SITE(165769)); invoke(t252786, NM(208), SITE(165770), nullptr, uint32_t(0)); });
if (!truthy(q2_99408)) {
return ({ const Value t252787 = self; invoke(t252787, NM(814), SITE(165771), nullptr, uint32_t(0)); });
}
({ const Value t252788 = self; const Value t252790 = get(t252788, NM(1914), SITE(165772)); const double t252791 = (num(t252790) + 1.0); set(t252788, NM(1914), Value(t252791), SITE(165773)); t252791; });
(void)({ Value t252793; t252793 = ({ const Value t252794 = get(self, NM(3402), SITE(165774)); const Value t252795 = get(t252794, NM(1342), SITE(165775)); if (t252795.none()) goto L252792; ({ const Value t252796[] = {get(q2_99408, NM(398), SITE(165776))}; call(t252795, t252794, t252796, uint32_t(1)); }); }); L252792: t252793; });
(void)({ Value t252798; t252798 = ({ const Value t252799 = get(self, NM(884), SITE(165777)); if (t252799.none()) goto L252797; ({ const Value t252800[] = {get(q2_99408, NM(398), SITE(165778)), ({ Value t252801 = get(self, NM(1355), SITE(165779)); element(t252801, get(self, NM(1914), SITE(165780))); })}; invoke(t252799, NM(350), SITE(165781), t252800, uint32_t(2)); }); }); L252797: t252798; });
if (truthy(lengthOf(get(self, NM(3825), SITE(165782)), SITE(165783)))) {
(void)({ Value t252803; t252803 = ({ const Value t252804 = get(self, NM(884), SITE(165784)); if (t252804.none()) goto L252802; ({ const Value t252805[] = {get(element(get(self, NM(3825), SITE(165785)), 0.0), NM(398), SITE(165786)), ({ Value t252806 = get(self, NM(1355), SITE(165787)); element(t252806, add(get(self, NM(1914), SITE(165788)), Value(1.0))); })}; invoke(t252804, NM(350), SITE(165789), t252805, uint32_t(2)); }); }); L252802: t252803; });
}
if (truthy(get(self, NM(884), SITE(165790)))) {
(void)({ Value t252808 = get(self, NM(884), SITE(165792)); ({ const Value t252807 = get(q2_99408, NM(398), SITE(165791)); set(t252808, NM(398), t252807, SITE(165793)); t252807; }); });
}
(void)({ const Value t252810 = ({ const Value t252809[] = {q2_99408}; call(G.dateOf_5038, undefined, t252809, uint32_t(1)); }); set(self, NM(921), t252810, SITE(165794)); t252810; });
(void)({ const double t252811 = 0.0; set(get(self, NM(489), SITE(165795)), NM(840), Value(t252811), SITE(165796)); t252811; });
(void)({ const Value t252812 = get(self, NM(489), SITE(165797)); ({ const Value t252813[] = {({ Obj* t252814 = object(2); t252814->put(NM(3295), ({ const Value t252815 = self; ({ const Value t252816[] = {q2_99408}; invoke(t252815, NM(912), SITE(165798), t252816, uint32_t(1)); }); })); copyInto(t252814, q2_99408); Value{t252814}; }), made(SHAPE(2605), {Value(function(w18917, "done", 0, {self}, 2)), Value(function(w18918, "engine", 1, {q2_99408, self}, 2))})}; invoke(t252812, NM(1016), SITE(165799), t252813, uint32_t(2)); }); });
return undefined;
}
// wheel5 160210
Value f19006(Value a2_99807, Value two6_99808, Value p_99801, Value roll4_99804) { Globals& G = *now_; 
(void)({ const Value t253735 = p_99801; ({ const Value t253736[] = {a2_99807, get(G.TRUCK2_5092, NM(108), SITE(166297)), get(G.TRUCK2_5092, NM(108), SITE(166298)), TX(16652)}; invoke(t253735, NM(94), SITE(166299), t253736, uint32_t(4)); }); });
(void)({ const Value t253737 = p_99801; ({ const Value t253738[] = {a2_99807, get(G.TRUCK2_5092, NM(108), SITE(166300)), Value(0.26), TX(16653)}; invoke(t253737, NM(94), SITE(166301), t253738, uint32_t(4)); }); });
(void)({ const Value t253739 = p_99801; ({ const Value t253740[] = {a2_99807, get(G.TRUCK2_5092, NM(108), SITE(166302)), Value((truthy(two6_99808) ? 0.17 : 0.21)), (truthy(two6_99808) ? TX(5393) : TX(4333))}; invoke(t253739, NM(94), SITE(166303), t253740, uint32_t(4)); }); });
(void)({ const Value t253741 = p_99801; ({ const Value t253742[] = {a2_99807, get(G.TRUCK2_5092, NM(108), SITE(166304)), Value(0.06), TX(1619)}; invoke(t253741, NM(94), SITE(166305), t253742, uint32_t(4)); }); });
{ double i_99809 = 0.0;
for (; (i_99809 < 6.0); (i_99809 = (i_99809 + 1.0))) {
{
double e_99810 = (({ double t253744 = (i_99809 / 6.0); (t253744 * num(G.TAU81_5043)); }) - num(roll4_99804));
(void)({ const Value t253745 = p_99801; ({ const Value t253746[] = {add(a2_99807, Value((std::cos(e_99810) * 0.215))), add(get(G.TRUCK2_5092, NM(108), SITE(166306)), Value((std::sin(e_99810) * 0.215))), Value(0.018), TX(16538), Value(0.0)}; invoke(t253745, NM(94), SITE(166307), t253746, uint32_t(5)); }); });
}
} }
return undefined;
}
// canvas 160747
Value w19066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_100008 = c[0]; Value h4_100009 = c[1]; 
Value c2_100010 = ({ const Value t254410 = global(NM(31), SITE(166886)); ({ const Value t254411[] = {TX(310)}; invoke(t254410, NM(604), SITE(166887), t254411, uint32_t(1)); }); });
(void)({ const double t254412 = Jmax(1.0, Jround(num(w_100008))); set(c2_100010, NM(51), Value(t254412), SITE(166888)); t254412; });
(void)({ const double t254413 = Jmax(1.0, Jround(num(h4_100009))); set(c2_100010, NM(344), Value(t254413), SITE(166889)); t254413; });
return c2_100010;
}
// function 161231
Value w19116(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_100337 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_100334 = c.fn->held_()[1];  Value p2_100342 = c[0]; 
return ({ const Value t255254 = self; ({ const Value t255255[] = {p2_100342, Value((({ Value t255256 = i_100337->v; equal(t255256, Value((num(m3_100334) - 1.0))); }) || ({ Value t255257 = i_100337->v; equal(t255257, Value((num(m3_100334) - 2.0))); })))}; invoke(t255254, NM(456), SITE(167595), t255255, uint32_t(2)); }); });
}
// function 161249
Value w19123(const Call& c) { (void)c;   const double w_100321 = num(c.fn->held_()[0]); const double h4_100322 = num(c.fn->held_()[1]); const double mouth2_100325 = num(c.fn->held_()[2]); const double rot_100323 = num(c.fn->held_()[3]);  Value p_100354 = c[0]; 
return ({ const Value t255271 = p_100354; ({ const Value t255272[] = {Value(0.0), Value(0.0), Value(function(w19124, "", 1, {Value(w_100321), Value(h4_100322), Value(mouth2_100325)}, 2)), Value(rot_100323)}; invoke(t255271, NM(410), SITE(167602), t255272, uint32_t(4)); }); });
}
// constructor 161872
Value w19211(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_100641 = c[0]; 
(void)({ const Value t255999[] = {app_100641, TX(16894), listed({TX(4377), TX(684), TX(4264), TX(4259), TX(975), TX(4484), TX(782), TX(4235)})}; superCall(self, c.fn, t255999, uint32_t(3), fresh); });
(void)({ const Value t256000 = get(self, NM(212), SITE(168144)); ({ const Value t256001[] = {TX(16695), TX(16895)}; invoke(t256000, NM(2309), SITE(168145), t256001, uint32_t(2)); }); });
return self;
}
// lend 162863
Value w19358(const Call& c) { (void)c;     Value q2_101221 = c[0]; 
return made(SHAPE(2639), {Value(10.2), Value(8.2), listed({TX(3221), Value(6.1), Value(15.5)}), listed({Value(240.0), Value(234.0), Value(222.0)}), listed({listed({Value(0.0), TX(4255), Value((-14.0)), Value(0.8), Value(0.8)}), listed({Value(0.2), TX(4233), Value((-3.0)), Value(0.1)}), listed({Value(3.1), TX(3793), Value((-8.0)), Value(0.3)}), listed({Value(4.0), TX(4272), Value((-8.0)), Value(0.3)})}), Value(function(w19359, "live", 2, {q2_101221}, 2))});
}
// function 164259
Value w19566(const Call& c) { (void)c;     Value p_101860 = c[0]; Value w_101861 = c[1]; Value h4_101862 = c[2]; Value q2_101863 = c[3]; 
(void)({ const Value t258991 = p_101860; ({ const Value t258992[] = {Value((-0.1)), Value((-0.2)), add(w_101861, Value(0.2)), add(h4_101862, Value(0.3)), ({ const Value t258993 = p_101860; ({ const Value t258994[] = {Value(0.0), Value(0.0), w_101861, h4_101862, listed({Value(0.0), TX(17304)}), listed({Value(0.5), TX(17241)}), listed({Value(1.0), TX(17305)})}; invoke(t258993, NM(201), SITE(169584), t258994, uint32_t(7)); }); }), Value(0.0)}; invoke(t258991, NM(108), SITE(169585), t258992, uint32_t(6)); }); });
(void)({ const Value t258995 = p_101860; ({ const Value t258996[] = {Value((-0.1)), Value((num(h4_101862) * 0.86)), add(w_101861, Value(0.2)), Value(0.006), TX(3624), Value(0.0)}; invoke(t258995, NM(108), SITE(169586), t258996, uint32_t(6)); }); });
Value post2_101864 = ({ const Value t258997 = q2_101863; ({ const Value t258998[] = {TX(630), Value(21.0)}; invoke(t258997, NM(3893), SITE(169587), t258998, uint32_t(2)); }); }); Value f3_101865 = ({ const Value t259002 = ({ Value t259000; t259000 = ({ const Value t259001 = get(q2_101863, NM(274), SITE(169588)); if (t259001.none()) goto L258999; get(t259001, NM(166), SITE(169589)); }); L258999: t259000; }); truthy(t259002) ? t259002 : Value(object()); }); Value d_101866 = ({ const Value t259006 = ({ Value t259004; t259004 = ({ const Value t259005 = get(q2_101863, NM(274), SITE(169590)); if (t259005.none()) goto L259003; get(t259005, NM(768), SITE(169591)); }); L259003: t259004; }); truthy(t259006) ? t259006 : Value(object()); });
(void)({ const Value t259007 = p_101860; ({ const Value t259008[] = {Value(0.1), Value(0.03), Value(function(w19567, "", 1, {post2_101864, q2_101863, d_101866}, 2)), Value((-0.03))}; invoke(t259007, NM(410), SITE(169592), t259008, uint32_t(4)); }); });
if (truthy(post2_101864)) {
{
(void)({ const Value t259009 = p_101860; ({ const Value t259010[] = {Value(0.42), Value(0.2), Value(function(w19568, "", 1, {}, 2)), Value(0.03)}; invoke(t259009, NM(410), SITE(169593), t259010, uint32_t(4)); }); });
(void)({ const Value t259011 = p_101860; ({ const Value t259012[] = {Value(0.4), Value(0.03), Value(function(w19569, "", 1, {}, 2)), Value((-0.02))}; invoke(t259011, NM(410), SITE(169594), t259012, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t259013 = p_101860; ({ const Value t259014[] = {Value(0.44), Value(0.06), Value(function(w19570, "", 1, {q2_101863}, 2)), Value(0.04)}; invoke(t259013, NM(410), SITE(169595), t259014, uint32_t(4)); }); });
(void)({ const Value t259015 = p_101860; ({ const Value t259016[] = {Value(0.5), Value(0.33), Value(function(w19572, "", 1, {}, 2)), Value((-0.05))}; invoke(t259015, NM(410), SITE(169596), t259016, uint32_t(4)); }); });
}
}
return undefined;
}
// mickrain 164438
Value w19599(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t259261[] = {Value(true)}; call(G.SHED_5256, undefined, t259261, uint32_t(1)); });
}
// ruled 164991
Value w19684(const Call& c) { Globals& G = *now_; (void)c;     Value p_102133 = c[0]; Value w_102134 = c[1]; Value h4_102135 = c[2]; Value n3_102136 = c[3]; Value t259924 = c[4]; if (t259924.undef()) t259924 = TX(17294); Value c2_102137 = t259924; 
(void)({ const Value t259925 = p_102133; ({ const Value t259926[] = {Value(0.0), Value(0.0), w_102134, h4_102135, TX(17293), G.INK22_5224, Value(0.002), Value(0.0016)}; invoke(t259925, NM(108), SITE(169975), t259926, uint32_t(8)); }); });
{ double i_102138 = 1.0;
for (; less(Value(i_102138), n3_102136, 0); (i_102138 = (i_102138 + 1.0))) {
(void)({ const Value t259928 = p_102133; ({ const Value t259929[] = {listed({listed({Value(0.008), Value(((i_102138 * num(h4_102135)) / num(n3_102136)))}), listed({Value((num(w_102134) - 0.008)), Value(((i_102138 * num(h4_102135)) / num(n3_102136)))})}), c2_102137, Value(0.0008)}; invoke(t259928, NM(168), SITE(169976), t259929, uint32_t(3)); }); });
} }
return undefined;
}
// carlanear 165059
Value w19700(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102199 = c[0]; 
return ({ const Value t260047[] = {Value(2.0), Value(0.0), Value(function(w19701, "", 3, {}, 2)), made(SHAPE(2729), {listed({Value(232.0), Value(224.0), Value(212.0)}), listed({listed({Value(0.8), TX(4576), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(2.8), TX(4575), Value((-15.0)), Value(0.1), Value(0.8)})}), Value(function(w19703, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t260047, uint32_t(4)); });
}
// back 165112
Value w19717(const Call& c) { Globals& G = *now_; (void)c;     Value p_102247 = c[0]; Value w_102248 = c[1]; Value h4_102249 = c[2]; 
(void)({ const Value t260144[] = {p_102247, w_102248, h4_102249, made(SHAPE(2737), {Value(0.34), listed({TX(17509), TX(17510)}), listed({TX(17511), TX(17512)}), TX(17513), TX(17514), Value(0.0), Value(16.0)})}; call(G.FAR12_5274, undefined, t260144, uint32_t(4)); });
(void)({ const Value t260145[] = {p_102247, w_102248, TX(17445), Value((num(h4_102249) * 0.3))}; call(G.tarmac2_5193, undefined, t260145, uint32_t(4)); });
(void)({ const Value t260146 = p_102247; ({ const Value t260147[] = {Value((-0.1)), Value((-0.12)), add(w_102248, Value(0.2)), Value(0.05), TX(17515), Value(0.0)}; invoke(t260146, NM(108), SITE(170076), t260147, uint32_t(6)); }); });
return undefined;
}
// laughnear 165702
Value w19841(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102635 = c[0]; 
return ({ const Value t261107[] = {Value(1.7), Value(0.0), Value(function(w19842, "", 3, {}, 2)), made(SHAPE(2728), {listed({Value(226.0), Value(200.0), Value(186.0)}), listed({listed({Value(1.3), Value(0.7), Value(0.9), Value(0.8), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4576), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w19843, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t261107, uint32_t(4)); });
}
// function 165759
Value w19853(const Call& c) { Globals& G = *now_; (void)c;     Value p_102672 = c[0]; Value w_102673 = c[1]; Value h4_102674 = c[2]; 
(void)({ const Value t261186[] = {p_102672, w_102673, h4_102674, made(SHAPE(2759), {Value(0.42), listed({TX(17439), TX(17440)}), listed({TX(17441), TX(17442)}), TX(17443), TX(17444), TX(17445)})}; call(G.FAR12_5274, undefined, t261186, uint32_t(4)); });
(void)({ const Value t261187 = p_102672; ({ const Value t261188[] = {Value(1.42), Value(((num(h4_102674) * 0.42) - 0.02)), Value(function(w19854, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t261187, NM(410), SITE(170563), t261188, uint32_t(5)); }); });
for (Walk t261189(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t261189.next();) { const Value t261190 = listOf(t261189.now()); Value a2_102676 = element(t261190, 0.0); Value b_102677 = element(t261190, 1.0);
(void)({ const Value t261191 = p_102672; ({ const Value t261192[] = {a2_102676, Value((num(h4_102674) * num(b_102677))), Value(0.03), TX(17214), Value(0.0)}; invoke(t261191, NM(94), SITE(170564), t261192, uint32_t(5)); }); });
}
return undefined;
}
// function 166201
Value w19927(const Call& c) { Globals& G = *now_; (void)c;     Value __102847 = c[0]; Value n3_102848 = c[1]; 
return glue({TX(15083), ({ const Value t261771 = Value(({ double t261770 = num(n3_102848); (t261770 / num(element(get(get(G.U_107, NM(529), SITE(171152)), NM(2284), SITE(171153)), 0.0))); })); ({ const Value t261772[] = {Value(2.0)}; invoke(t261771, NM(157), SITE(171154), t261772, uint32_t(1)); }); }), TX(17732)});
}
// ctx 166286
Value w19940(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t261862 = G.tale_4634; ({ const Value t261863[] = {get(self, NM(64), SITE(171225))}; invoke(t261862, NM(1942), SITE(171226), t261863, uint32_t(1)); }); });
}
// function 166860
Value w20104(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out9_103188 = c.fn->held_()[0]; const Value main_103189 = c.fn->held_()[1]; const Value v_103186 = c.fn->held_()[2];  Value g_103194 = c[0]; Value k_103195 = c[1]; 
if (!looseEqual(get(g_103194, NM(3769), SITE(172625)), null)) {
{
(void)({ const Value t263145 = out9_103188; ({ const Value t263146[] = {glue({(truthy(get(g_103194, NM(1888), SITE(172627))) ? glue({TX(17970), ({ const Value t263147[] = {get(g_103194, NM(1888), SITE(172626))}; call(G.h3_5297, undefined, t263147, uint32_t(1)); }), TX(4638)}) : TX(26)), TX(17971), ({ const Value t263150 = ({ const Value t263148 = get(g_103194, NM(1902), SITE(172628)); ({ const Value t263149[] = {Value(function(w20105, "", 1, {g_103194, self}, 2))}; invoke(t263148, NM(41), SITE(172629), t263149, uint32_t(1)); }); }); ({ const Value t263151[] = {TX(26)}; invoke(t263150, NM(42), SITE(172630), t263151, uint32_t(1)); }); }), TX(4638)})}; invoke(t263145, NM(5), SITE(172631), t263146, uint32_t(1)); }); });
return undefined;
}
}
Value l_103196 = ({ const Value t263152 = get(g_103194, NM(1902), SITE(172632)); ({ const Value t263153[] = {Value(function(w20106, "", 1, {main_103189}, 2))}; invoke(t263152, NM(4), SITE(172633), t263153, uint32_t(1)); }); });
if (equal(get(g_103194, NM(9), SITE(172634)), TX(2496))) {
{
Value c2_103200 = element(l_103196, 0.0);
(void)({ const Value t263154 = out9_103188; ({ const Value t263155[] = {glue({TX(17972), Value((num(({ const Value t263156 = get(self, NM(73), SITE(172635)); ({ const Value t263157[] = {c2_103200}; invoke(t263156, NM(5), SITE(172636), t263157, uint32_t(1)); }); })) - 1.0)), TX(17695), ({ const Value t263158[] = {get(g_103194, NM(1888), SITE(172637))}; call(G.h3_5297, undefined, t263158, uint32_t(1)); }), TX(15849), ({ const Value t263159[] = {g_103194}; call(G.pic_5290, undefined, t263159, uint32_t(1)); }), TX(16700), ({ const Value t263160[] = {get(g_103194, NM(60), SITE(172638))}; call(G.h3_5297, undefined, t263160, uint32_t(1)); }), TX(4655), (truthy(get(g_103194, NM(820), SITE(172640))) ? ({ const Value t263161[] = {get(g_103194, NM(820), SITE(172639))}; call(G.bars4_5303, undefined, t263161, uint32_t(1)); }) : TX(26)), TX(4687)})}; invoke(t263154, NM(5), SITE(172641), t263155, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_103194, NM(9), SITE(172642)), TX(4482))) {
{
(void)({ const Value t263162 = out9_103188; ({ const Value t263163[] = {glue({TX(17973), ({ const Value t263164[] = {get(g_103194, NM(1888), SITE(172643))}; call(G.h3_5297, undefined, t263164, uint32_t(1)); }), TX(17974), ({ const Value t263165[] = {get(g_103194, NM(912), SITE(172644))}; call(G.h3_5297, undefined, t263165, uint32_t(1)); }), TX(17975), ({ const Value t263166[] = {g_103194}; call(G.pic_5290, undefined, t263166, uint32_t(1)); }), TX(17976), ({ const Value t263167[] = {get(g_103194, NM(60), SITE(172645))}; call(G.h3_5297, undefined, t263167, uint32_t(1)); }), TX(17874)})}; invoke(t263162, NM(5), SITE(172646), t263163, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_103194, NM(1797), SITE(172647)))) {
{
Value x_103201 = ({ const Value t263168 = self; ({ const Value t263169[] = {({ Value t263172 = ({ Value t263171 = get(v_103186, NM(1904), SITE(172648)); add(t263171, ({ const Value t263170 = get(v_103186, NM(92), SITE(172649)); !t263170.none() ? t263170 : TX(26); })); }); add(t263172, get(g_103194, NM(1888), SITE(172650))); }), get(g_103194, NM(1888), SITE(172651)), ({ const Value t263173 = get(g_103194, NM(272), SITE(172652)); truthy(t263173) ? t263173 : TX(26); }), get(g_103194, NM(60), SITE(172653)), Value(function(w20107, "", 0, {l_103196, self}, 2)), Value(true)}; invoke(t263168, NM(3914), SITE(172654), t263169, uint32_t(6)); }); });
if (truthy(({ Value t263175; t263175 = ({ const Value t263177 = ({ Value t263176 = get(v_103186, NM(1906), SITE(172655)); element(t263176, (num(k_103195) - 1.0)); }); if (t263177.none()) goto L263174; get(t263177, NM(1797), SITE(172656)); }); L263174: t263175; }))) {
(void)({ double t263183 = (num(lengthOf(out9_103188, SITE(172659))) - 1.0); ({ const Value t263182 = add(add(({ const Value t263180 = ({ const Value t263178 = out9_103188; ({ const Value t263179[] = {Value((-1.0))}; invoke(t263178, NM(6), SITE(172657), t263179, uint32_t(1)); }); }); ({ const Value t263181[] = {Value(0.0), Value((-6.0))}; invoke(t263180, NM(197), SITE(172658), t263181, uint32_t(2)); }); }), x_103201), TX(4638)); put(out9_103188, Value(t263183), t263182); t263182; }); });
} else {
(void)({ const Value t263184 = out9_103188; ({ const Value t263185[] = {glue({TX(17806), x_103201, TX(4638)})}; invoke(t263184, NM(5), SITE(172660), t263185, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t263187 = ({ const Value t263186 = get(g_103194, NM(60), SITE(172661)); truthy(t263186) ? t263186 : lengthOf(l_103196, SITE(172662)); }); truthy(t263187) ? t263187 : get(g_103194, NM(602), SITE(172663)); }))) {
(void)({ const Value t263188 = out9_103188; ({ const Value t263189[] = {({ const Value t263190 = self; ({ const Value t263191[] = {g_103194, l_103196}; invoke(t263190, NM(212), SITE(172664), t263191, uint32_t(2)); }); })}; invoke(t263188, NM(5), SITE(172665), t263189, uint32_t(1)); }); });
}
}
return undefined;
}
// function 166879
Value w20108(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_103202 = c[0]; 
return ({ const Value t263208 = self; ({ const Value t263209[] = {c2_103202}; invoke(t263208, NM(1364), SITE(172682), t263209, uint32_t(1)); }); });
}
// boxNow 167705
Value w20173(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5332, NM(1001), SITE(173121)), TX(15)) ? ({ const Value t263700 = get(G.S36_5332, NM(2321), SITE(173116)); truthy(t263700) ? t263700 : Value(Jmax(1.0, num(get(get(G.S36_5332, NM(2279), SITE(173117)), NM(212), SITE(173118))))); }) : get(get(G.S36_5332, NM(2279), SITE(173119)), NM(212), SITE(173120)));
}
// away2 168643
Value w20387(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5332, NM(296), SITE(174179)), TX(185)) || equal(get(G.S36_5332, NM(296), SITE(174180)), TX(4656))));
}
// open9 168890
Value w20433(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t264974 = get(G.S36_5332, NM(2291), SITE(174298)); !truthy(t264974) ? t264974 : Value(!truthy(get(({ const Value t264973[] = {TX(4612)}; call(G.__5305, undefined, t264973, uint32_t(1)); }), NM(933), SITE(174299)))); });
}
// function 168977
Value w20477(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycMic_5455, undefined, nullptr, uint32_t(0));
}
// function 168980
Value w20481(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still10_5530, undefined, nullptr, uint32_t(0))) ? ({ const Value t265075[] = {Value((-1.0))}; call(G.next2_5435, undefined, t265075, uint32_t(1)); }) : ({ const bool t265076 = !equal(get(G.S36_5332, NM(1001), SITE(174367)), TX(15)); !t265076 ? Value(t265076) : call(G.cycBox_5452, undefined, nullptr, uint32_t(0)); }));
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)w163, "germanyview.js:107 function"},
{(const void*)w167, "germanyview.js:109 function"},
{(const void*)f168, "germanyview.js:112 beach"},
{(const void*)f229, "window.js:20 hall"},
{(const void*)f421, "roadfine.js:28 glasses"},
{(const void*)w426, "roadfine.js:51 function"},
{(const void*)f429, "roadfine.js:65 at14"},
{(const void*)w512, "figure.js:174 bubble"},
{(const void*)w522, "figure.js:194 cup"},
{(const void*)w650, "fauna.js:275 function"},
{(const void*)w676, "wildkin.js:55 function"},
{(const void*)w693, "wildkin.js:132 g"},
{(const void*)w829, "restplace.js:49 function"},
{(const void*)w831, "restplace.js:50 function"},
{(const void*)g957, "stationlocal.js:120 function"}, {(const void*)w957, "stationlocal.js:120 function"},
{(const void*)g996, "stationlocal.js:132 function"}, {(const void*)w996, "stationlocal.js:132 function"},
{(const void*)g1009, "stationlocal.js:142 function"}, {(const void*)w1009, "stationlocal.js:142 function"},
{(const void*)w1017, "stationlocal.js:147 function"},
{(const void*)g1032, "stationlocal.js:159 function"}, {(const void*)w1032, "stationlocal.js:159 function"},
{(const void*)g1057, "stationwild.js:17 function"}, {(const void*)w1057, "stationwild.js:17 function"},
{(const void*)w1063, "stationwild.js:17 function"},
{(const void*)g1130, "stationwild.js:47 function"}, {(const void*)w1130, "stationwild.js:47 function"},
{(const void*)w1223, "stationrest.js:54 function"},
{(const void*)g1241, "stationrest.js:62 function"}, {(const void*)w1241, "stationrest.js:62 function"},
{(const void*)g1287, "stationmoonrest.js:22 function"}, {(const void*)w1287, "stationmoonrest.js:22 function"},
{(const void*)f1344, "stationmoon.js:11 O2"},
{(const void*)g1356, "stationmoon.js:17 function"}, {(const void*)w1356, "stationmoon.js:17 function"},
{(const void*)w1397, "stationmoon.js:31 function"},
{(const void*)w1472, "roadherd.js:76 tone"},
{(const void*)f1593, "carart.js:1343 glow3"},
{(const void*)f1656, "cloudpaint.js:79 range"},
{(const void*)w1707, "weather.js:186 function"},
{(const void*)f1844, "roadpaint.js:71 mid6"}, {(const void*)w1844, "roadpaint.js:71 mid6"},
{(const void*)f1868, "roadpaint.js:85 go4"},
{(const void*)w2021, "roadview.js:445 function"},
{(const void*)f2121, "roadview.js:661 touch2"},
{(const void*)f2205, "roadview.js:262 blocked"}, {(const void*)w2205, "roadview.js:262 blocked"},
{(const void*)w2232, "roadview.js:294 function"},
{(const void*)w2297, "alpsvillage.js:37 function"},
{(const void*)w2311, "alpsland.js:65 function"},
{(const void*)f2378, "nevadaview.js:319 shop2"},
{(const void*)w2422, "nevadaland.js:115 function"},
{(const void*)f2506, "nevadacity.js:160 on13"},
{(const void*)f2523, "africahouses.js:24 win3"},
{(const void*)f2558, "africaview.js:95 fronts6"}, {(const void*)w2558, "africaview.js:95 fronts6"},
{(const void*)w2635, "asiaview.js:87 function"},
{(const void*)w2793, "africaplaces.js:104 function"},
{(const void*)f2824, "floridaview.js:98 domes"},
{(const void*)f3069, "mooncity.js:146 inside7"},
{(const void*)f3071, "mooncity.js:147 litAt"},
{(const void*)w3159, "moonsky.js:16 function"},
{(const void*)f3515, "japansights.js:79 ferriswheel"}, {(const void*)w3515, "japansights.js:79 ferriswheel"},
{(const void*)w3576, "mould.js:17 ellipse"},
{(const void*)f3607, "coarse.js:46 r"},
{(const void*)f3715, "sites.js:292 glider"},
{(const void*)f3785, "mend.js:24 t"},
{(const void*)f3804, "stop.js:55 r"},
{(const void*)f3987, "loose.js:31 blaze"},
{(const void*)f4032, "meet.js:39 under10"},
{(const void*)w4098, "lines.js:9 line8"},
{(const void*)w4211, "skin.js:35 function"},
{(const void*)w4225, "solid.js:10 function"},
{(const void*)w4253, "solid.js:34 function"},
{(const void*)w4428, "traffic.js:350 function"},
{(const void*)w4437, "traffic.js:438 function"},
{(const void*)w4465, "out.js:83 function"},
{(const void*)w4503, "sides.js:10 function"},
{(const void*)f4616, "builder.js:22 putBack"},
{(const void*)f4748, "story.js:563 week2"}, {(const void*)w4748, "story.js:563 week2"},
{(const void*)f4913, "career.js:704 go4"},
{(const void*)w4945, "career.js:804 function"},
{(const void*)w5033, "shopyard.js:26 function"},
{(const void*)f5036, "shoprudy.js:9 plan3"}, {(const void*)w5036, "shoprudy.js:9 plan3"},
{(const void*)f5044, "shoprudy.js:30 hang2"},
{(const void*)w5177, "shopollie.js:68 function"},
{(const void*)w5182, "shopollie.js:70 function"},
{(const void*)w5194, "shopollie.js:89 function"},
{(const void*)w5318, "shophome.js:64 function"},
{(const void*)w5460, "shopshed.js:240 function"},
{(const void*)w5496, "shopshed.js:272 function"},
{(const void*)f5565, "shopacts.js:27 pads"},
{(const void*)f5661, "shoplife.js:71 visit2"},
{(const void*)w5718, "shopdeal.js:115 function"},
{(const void*)w5802, "storyart.js:138 live"},
{(const void*)w5942, "report.js:47 function"},
{(const void*)w6059, "draw.js:92 label"},
{(const void*)w6065, "draw.js:106 function"},
{(const void*)w6103, "draw.js:173 lines"},
{(const void*)w6164, "dials2.js:41 live"},
{(const void*)f6183, "dials2.js:91 part"},
{(const void*)w6194, "dials2.js:126 live"},
{(const void*)w6219, "dials2.js:191 back"},
{(const void*)w6231, "dials2.js:223 live"},
{(const void*)w6286, "dials2.js:358 function"},
{(const void*)w6304, "dials2.js:394 function"},
{(const void*)w6377, "dials.js:111 oilP"},
{(const void*)f6481, "dials.js:340 hole4"},
{(const void*)w6590, "trains.js:7 n"},
{(const void*)w6717, "germanyview.js:88 function"},
{(const void*)f6764, "germanchurches.js:62 age2"},
{(const void*)w6801, "germanydom.js:58 r"},
{(const void*)w6834, "alpsview.js:37 alpvillage"},
{(const void*)w6900, "alpsview.js:133 bees"},
{(const void*)w6942, "germanysights.js:10 wake2"},
{(const void*)w6961, "germanysights.js:69 altfarm"},
{(const void*)w6977, "germanysights.js:97 conveyor"},
{(const void*)w6986, "germanysights.js:104 function"},
{(const void*)w7129, "germanylittles.js:6 stripes"},
{(const void*)w7199, "europe.js:14 function"},
{(const void*)w7214, "europe.js:62 species"},
{(const void*)w7222, "road.js:7 function"},
{(const void*)w7271, "roadhorn.js:10 rush"},
{(const void*)w7310, "roadfast.js:15 step"},
{(const void*)w7458, "roadhand.js:60 do"},
{(const void*)w7563, "figure.js:46 sittalk"},
{(const void*)w7757, "roadside.js:87 function"},
{(const void*)f7864, "roadstop.js:128 room8"},
{(const void*)w7889, "roadstop.js:180 function"},
{(const void*)w8071, "stationlife.js:17 function"},
{(const void*)w8139, "stationlife.js:124 constructor"},
{(const void*)w8268, "stationlife.js:256 can"},
{(const void*)w8269, "stationlife.js:256 ball"},
{(const void*)w8381, "bodylight.js:11 blur"},
{(const void*)w8387, "paint.js:73 cloudy"},
{(const void*)w8388, "paint.js:75 draw"},
{(const void*)w8471, "carart.js:1333 lumOf"},
{(const void*)w8524, "shopthings.js:1 lying"},
{(const void*)w8570, "roadage.js:59 function"},
{(const void*)w8581, "roadage.js:78 function"},
{(const void*)w8593, "roadage.js:90 free4"},
{(const void*)w8612, "roadage.js:117 function"},
{(const void*)w8659, "cloudpaint.js:64 function"},
{(const void*)w8660, "cloudpaint.js:72 within"},
{(const void*)w8714, "clouds.js:50 day_"},
{(const void*)w8900, "weatherview.js:96 flood"},
{(const void*)w8994, "shopthings.js:113 radio"},
{(const void*)w9156, "light.js:149 frac3"},
{(const void*)w9160, "light.js:177 speck"},
{(const void*)w9232, "roadview.js:125 function"},
{(const void*)f9252, "alpssights.js:10 at14"},
{(const void*)w9274, "alpssights.js:44 function"},
{(const void*)w9289, "alpssights.js:69 newhut"},
{(const void*)w9370, "alpsland.js:5 vineyards"},
{(const void*)w9460, "alpslittles.js:31 bathing"},
{(const void*)f9554, "nevadaview.js:33 pad2"},
{(const void*)w9557, "nevadaview.js:37 sagebush"},
{(const void*)w9577, "nevadaview.js:150 night_"},
{(const void*)w9630, "nevadaview.js:257 lyingDog"},
{(const void*)w9657, "nevadaview.js:282 shield"},
{(const void*)w9787, "nevadaregions.js:65 species"},
{(const void*)w9810, "lap.js:11 duster"},
{(const void*)w9850, "nevadasights.js:47 natbridge"},
{(const void*)w9891, "nevadasights.js:94 function"},
{(const void*)w9976, "nevadalittles.js:22 function"},
{(const void*)w10000, "nevadalittles.js:60 petroglyphs"},
{(const void*)w10028, "nevadalittles.js:96 hoops"},
{(const void*)w10055, "nevadalittles.js:127 roadcyclists"},
{(const void*)w10169, "nevadacity.js:144 over32"},
{(const void*)w10219, "africaplants.js:24 tuft"},
{(const void*)w10323, "africalittles.js:56 flamingos"},
{(const void*)w10343, "africalittles.js:69 hens"},
{(const void*)w10383, "africaview.js:13 ripple"},
{(const void*)f10474, "stalls.js:9 X"},
{(const void*)w10505, "africamarket.js:6 function"},
{(const void*)w10583, "asiaview.js:15 box"},
{(const void*)w10628, "asiaview.js:184 foot4"},
{(const void*)w10637, "asiaview.js:200 level"},
{(const void*)w10644, "asiaview.js:222 stilts"},
{(const void*)f10663, "asiaview.js:271 sail"},
{(const void*)w10715, "asiaview.js:350 fallen"},
{(const void*)w10945, "africaplaces.js:186 function"},
{(const void*)w11053, "asiabazaar.js:10 table7"},
{(const void*)w11122, "asia.js:5 early"},
{(const void*)w11126, "asia.js:9 flat4"},
{(const void*)w11155, "asia.js:96 species"},
{(const void*)w11183, "floridaview.js:26 seagrape"},
{(const void*)f11224, "floridaview.js:155 q2"},
{(const void*)w11280, "floridaview.js:224 guardtower"},
{(const void*)w11303, "floridaview.js:245 function"},
{(const void*)w11376, "floridaplaces.js:29 low5"},
{(const void*)w11380, "floridaplaces.js:32 lagoon"},
{(const void*)w11438, "floridaplaces.js:194 feedstore"},
{(const void*)w11779, "moontown.js:62 statue"},
{(const void*)w11787, "moontown.js:71 flight2"},
{(const void*)w11857, "mooncity.js:27 up2"},
{(const void*)w11867, "mooncity.js:90 PLAY"},
{(const void*)w11987, "moonsights.js:56 picnic"},
{(const void*)f12176, "japankit.js:96 go4"},
{(const void*)w12184, "japankit.js:104 shape7"},
{(const void*)w12256, "japantowns.js:7 lattice2"},
{(const void*)w12277, "japansights.js:23 function"},
{(const void*)w12525, "japanview.js:37 draw"},
{(const void*)w12538, "japan.js:6 ridge6"},
{(const void*)w12596, "stamps.js:15 breathe"},
{(const void*)f12665, "rails.js:42 rise"},
{(const void*)w12926, "close.js:23 function"},
{(const void*)w12959, "moon.js:37 L3"},
{(const void*)w12980, "moon.js:62 MOUTH"},
{(const void*)w12985, "moon.js:65 function"},
{(const void*)f13063, "moon.js:119 rib"},
{(const void*)w13092, "moon.js:140 function"},
{(const void*)w13142, "moon.js:153 lake"},
{(const void*)w13291, "loose.js:5 between3"},
{(const void*)w13359, "scene.js:25 function"},
{(const void*)f13400, "scene.js:77 inBri"},
{(const void*)w13477, "scene.js:123 R02"},
{(const void*)w13483, "scene.js:133 function"},
{(const void*)f13635, "sky.js:65 map"},
{(const void*)w13657, "pen.js:26 grad"},
{(const void*)w13705, "traffic.js:23 seat"},
{(const void*)w13756, "traffic.js:149 one6"},
{(const void*)w13898, "traffic.js:411 nose"},
{(const void*)w14013, "traffic.js:609 nose"},
{(const void*)w14043, "traffic.js:650 nose"},
{(const void*)w14056, "traffic.js:663 function"},
{(const void*)w14149, "v12.js:68 bonnet"},
{(const void*)w14278, "street.js:16 mirror7"},
{(const void*)w14299, "street.js:230 front"},
{(const void*)w14349, "icons.js:15 function"},
{(const void*)w14393, "icons.js:452 rear"},
{(const void*)w14404, "icons.js:587 rear"},
{(const void*)w14489, "cars2.js:177 function"},
{(const void*)w14502, "cars2.js:289 front"},
{(const void*)w14504, "cars2.js:310 dash"},
{(const void*)w14559, "hoods.js:36 draw"},
{(const void*)w14765, "moonview.js:18 function"},
{(const void*)w14775, "moonview.js:48 function"},
{(const void*)w14812, "folk.js:27 draw"},
{(const void*)w14937, "view.js:74 function"},
{(const void*)w15035, "clocks.js:212 under6"},
{(const void*)w15322, "scene.js:141 heads"},
{(const void*)w15372, "scene.js:291 pick"},
{(const void*)w15447, "scene.js:600 function"},
{(const void*)w15623, "profile.js:15 add"},
{(const void*)w15656, "garage.js:46 function"},
{(const void*)w15667, "garage.js:64 function"},
{(const void*)w15777, "crowd.js:260 function"},
{(const void*)w15815, "surroundlife.js:15 function"},
{(const void*)w15825, "surroundlife.js:25 function"},
{(const void*)w15877, "surroundlife.js:79 function"},
{(const void*)w15910, "surroundlife.js:114 function"},
{(const void*)w16183, "surround.js:185 sees"},
{(const void*)w16220, "surround.js:235 function"},
{(const void*)w16225, "surround.js:246 dogs"},
{(const void*)w16268, "station.js:37 cue"},
{(const void*)w16435, "announcer.js:68 function"},
{(const void*)w16463, "announcer.js:91 function"},
{(const void*)f16499, "stage.js:45 act5"},
{(const void*)w16573, "venue.js:43 site"},
{(const void*)w16581, "venue.js:52 blind"},
{(const void*)w16617, "venue.js:112 function"},
{(const void*)w16620, "venue.js:113 place"},
{(const void*)w16685, "roaddock.js:22 function"},
{(const void*)w16713, "tour.js:24 goTo"},
{(const void*)w16716, "tour.js:29 fresh"},
{(const void*)w16771, "tour.js:155 draw"},
{(const void*)w16848, "pad.js:53 function"},
{(const void*)w16852, "pad.js:63 rumble"},
{(const void*)w16903, "story.js:80 log"},
{(const void*)w16904, "story.js:81 none"},
{(const void*)w16994, "story.js:251 tease"},
{(const void*)w17033, "story.js:317 ask"},
{(const void*)w17103, "story.js:436 log"},
{(const void*)w17133, "story.js:506 function"},
{(const void*)w17164, "career.js:78 useNames"},
{(const void*)w17181, "career.js:161 his"},
{(const void*)w17376, "career.js:523 function"},
{(const void*)w17408, "career.js:542 dyno"},
{(const void*)w17455, "career.js:600 stage"},
{(const void*)w17647, "career.js:980 function"},
{(const void*)w17660, "career.js:985 par"},
{(const void*)w17690, "careerrun.js:36 function"},
{(const void*)w17696, "careerrun.js:43 leave"},
{(const void*)w17772, "shoprudy.js:69 function"},
{(const void*)w17809, "shopcar.js:35 function"},
{(const void*)w17813, "shopcar.js:40 function"},
{(const void*)w17820, "shopmarta.js:32 function"},
{(const void*)w17878, "shopollie.js:1 answer"},
{(const void*)w18005, "shopollie.js:148 function"},
{(const void*)w18056, "shopollie.js:188 at"},
{(const void*)w18080, "shophome.js:1 has"},
{(const void*)w18112, "shopdrive.js:7 function"},
{(const void*)w18124, "shopdrive.js:59 function"},
{(const void*)w18254, "shophome.js:135 at"},
{(const void*)w18258, "shophome.js:136 at"},
{(const void*)w18284, "shophome.js:146 function"},
{(const void*)w18299, "shopshed.js:41 still"},
{(const void*)w18375, "shopshed.js:113 play"},
{(const void*)w18384, "shopshed.js:116 amends"},
{(const void*)w18452, "shoplines.js:37 function"},
{(const void*)w18454, "shoplife.js:4 on9"},
{(const void*)w18474, "shoplife.js:23 function"},
{(const void*)w18723, "shop.js:83 hang"},
{(const void*)w18743, "shop.js:97 function"},
{(const void*)w18788, "shopview.js:30 into"},
{(const void*)w18790, "shopview.js:31 rooms"},
{(const void*)w18809, "shopview.js:51 leave"},
{(const void*)w18823, "shopdeal.js:39 carton"},
{(const void*)w18831, "shopdeal.js:47 function"},
{(const void*)w18916, "shopfilm.js:44 next"},
{(const void*)f19006, "firstplaces.js:135 wheel5"},
{(const void*)w19066, "firstevening.js:91 canvas"},
{(const void*)w19116, "firstevening.js:174 function"},
{(const void*)w19123, "firstevening.js:177 function"},
{(const void*)w19211, "lastweek.js:24 constructor"},
{(const void*)w19358, "weekcard.js:123 lend"},
{(const void*)w19566, "storyart.js:87 function"},
{(const void*)w19599, "storyart.js:101 mickrain"},
{(const void*)w19684, "storyart.js:145 ruled"},
{(const void*)w19700, "storyart.js:157 carlanear"},
{(const void*)w19717, "storyart.js:164 back"},
{(const void*)w19841, "storyart.js:207 laughnear"},
{(const void*)w19853, "storyart.js:212 function"},
{(const void*)w19927, "careerview.js:13 function"},
{(const void*)w19940, "careerview.js:70 ctx"},
{(const void*)w20104, "careerview.js:253 function"},
{(const void*)w20108, "careerview.js:256 function"},
{(const void*)w20173, "main.js:218 boxNow"},
{(const void*)w20387, "main.js:398 away2"},
{(const void*)w20433, "main.js:437 open9"},
{(const void*)w20477, "main.js:450 function"},
{(const void*)w20481, "main.js:450 function"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
