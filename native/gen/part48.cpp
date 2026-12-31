#include "game.hpp"
// shiftPoints 101
Value f1(Value dyno_7393, Value ratios_7394, Value redline_7395, Value limiter_7396) { Globals& G = *now_; if (missing(limiter_7396)) limiter_7396 = Value(1.0); 
Value out10_7397 = Value(array()); double top3_7398 = (num(redline_7395) * Jmin((num(limiter_7396) * 0.975), 1.02));
{ double g_7399 = 0.0;
for (; ({ double t2 = (g_7399 + 1.0); less(Value(t2), lengthOf(ratios_7394, SITE(0)), 0); }); (g_7399 = (g_7399 + 1.0))) {
{
double step4_7400 = ({ Value t3 = element(ratios_7394, (g_7399 + 1.0)); (num(t3) / num(element(ratios_7394, g_7399))); });
double best2_7401 = 0.0;
{ double r_7402 = (num(redline_7395) * 0.5);
for (; (r_7402 < top3_7398); (void)(r_7402 = ({ double t4 = r_7402; (t4 + (num(redline_7395) * 0.005)); }))) {
if (({ Value t8 = ({ const Value t6[] = {get(dyno_7393, NM(0), SITE(1)), get(dyno_7393, NM(1), SITE(2)), Value(r_7402)}; call(G.at_22, undefined, t6, uint32_t(3)); }); less(t8, Value((num(({ const Value t7[] = {get(dyno_7393, NM(0), SITE(3)), get(dyno_7393, NM(1), SITE(4)), Value((r_7402 * step4_7400))}; call(G.at_22, undefined, t7, uint32_t(3)); })) * step4_7400)), 1); })) {
(void)(best2_7401 = 0.0);
} else {
(void)({ Value t9 = Value(best2_7401); if (!truthy(t9)) { t9 = Value(r_7402); best2_7401 = num(t9); } t9; });
}
} }
(void)({ const Value t10 = out10_7397; ({ const Value t11[] = {Value(Jround(({ const double t12 = best2_7401; truthy(t12) ? t12 : top3_7398; })))}; invoke(t10, NM(2), SITE(5), t11, uint32_t(1)); }); });
}
} }
return out10_7397;
}
// lineTo 10488
Value w112(const Call& c) { (void)c; Value self = c.self;  const Value own9_8191 = c.fn->held_()[0]; Box* cur_8194 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_8193 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_8192 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_8237 = c[0]; Value y_8238 = c[1]; 
(void)f107(self, x_8237, y_8238, undefined, cur_8194, subs_8193, M7_8192);
(void)({ const Value t1154 = get(own9_8191, NM(180), SITE(797)); ({ const Value t1155[] = {self, x_8237, y_8238}; invoke(t1154, NM(241), SITE(798), t1155, uint32_t(3)); }); });
return undefined;
}
// function 12800
Value w221(const Call& c) { (void)c;   const double mid5_9135 = num(c.fn->held_()[0]); const double o_9136 = num(c.fn->held_()[1]); const double b_9137 = num(c.fn->held_()[2]);  Value d_9150 = c[0]; 
return listed({Value((mid5_9135 + ((num(d_9150) * o_9136) * 0.56))), Value(b_9137), Value((o_9136 * 0.13)), Value(15.0)});
}
// ride 14782
Value f250(Value K_9363, Value i_9364, Value T5_9365, double chair3_9366) { Globals& G = *now_; 
const Value t3403 = K_9363; needObject(t3403); Value c2_9367 = get(t3403, NM(154), SITE(2200)); Value css12_9368 = get(t3403, NM(248), SITE(2201)); Value L3_9369 = get(t3403, NM(186), SITE(2202)); const Value t3404 = T5_9365; needObject(t3404); Value m3_9370 = get(t3404, NM(250), SITE(2203)); Value X_9371 = get(t3404, NM(108), SITE(2204)); Value y_9372 = get(t3404, NM(8), SITE(2205)); Value r_9373 = get(t3404, NM(152), SITE(2206)); double d_9374 = (less(({ const Value t3405[] = {Value(1.0)}; call(r_9373, undefined, t3405, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_9375 = 5.0; double W9_9376 = 430.0; double H6_9377 = (95.0 + (55.0 * num(({ const Value t3406[] = {Value(2.0)}; call(r_9373, undefined, t3406, uint32_t(1)); })))); bool stop2_9379 = less(get(L3_9369, NM(367), SITE(2207)), Value((-4.0)), 0); Value ti_9380 = ({ const Value t3407 = K_9363; ({ const Value t3408[] = {TX(142), Value((stop2_9379 ? 0.0 : 1.0))}; invoke(t3407, NM(380), SITE(2208), t3408, uint32_t(2)); }); });
Value base10_9383 = ({ const Value t3409 = K_9363; ({ const Value t3410[] = {Value((num(({ const Value t3411 = get(K_9363, NM(78), SITE(2209)); ({ const Value t3412[] = {get(i_9364, NM(77), SITE(2210)), get(i_9364, NM(133), SITE(2211))}; invoke(t3411, NM(53), SITE(2212), t3412, uint32_t(2)); }); })) - 14.0)), get(i_9364, NM(133), SITE(2213))}; invoke(t3409, NM(312), SITE(2214), t3410, uint32_t(2)); }); });
(void)({ const Value t3413 = c2_9367; invoke(t3413, NM(174), SITE(2215), nullptr, uint32_t(0)); });
(void)f253((-0.02), 2.5, Value(function(w254, "", 0, {}, 2)), c2_9367, X_9371, d_9374, W9_9376, m3_9370, y_9372, H6_9377, i_9364);
(void)({ const Value t3414 = c2_9367; ({ const Value t3415[] = {add(X_9371, Value((((d_9374 * W9_9376) * 2.5) * num(m3_9370)))), base10_9383}; invoke(t3414, NM(180), SITE(2216), t3415, uint32_t(2)); }); });
(void)({ const Value t3416 = c2_9367; ({ const Value t3417[] = {Value((num(X_9371) - (((d_9374 * W9_9376) * 0.02) * num(m3_9370)))), base10_9383}; invoke(t3416, NM(180), SITE(2217), t3417, uint32_t(2)); }); });
(void)({ const Value t3418 = c2_9367; invoke(t3418, NM(179), SITE(2218), nullptr, uint32_t(0)); });
(void)({ const Value t3422 = ({ const Value t3419[] = {({ const Value t3420 = K_9363; ({ const Value t3421[] = {get(K_9363, NM(381), SITE(2219)), get(L3_9369, NM(289), SITE(2220)), get(T5_9365, NM(382), SITE(2221))}; invoke(t3420, NM(249), SITE(2222), t3421, uint32_t(3)); }); })}; call(css12_9368, undefined, t3419, uint32_t(1)); }); set(c2_9367, NM(25), t3422, SITE(2223)); t3422; });
(void)({ const Value t3423 = c2_9367; invoke(t3423, NM(176), SITE(2224), nullptr, uint32_t(0)); });
(void)({ const Value t3424 = get(T5_9365, NM(48), SITE(2225)); set(c2_9367, NM(173), t3424, SITE(2226)); t3424; });
(void)({ const double t3425 = 0.7; set(c2_9367, NM(177), Value(t3425), SITE(2227)); t3425; });
(void)({ const Value t3426 = c2_9367; invoke(t3426, NM(178), SITE(2228), nullptr, uint32_t(0)); });
Value wood4_9384 = ({ const Value t3427 = T5_9365; ({ const Value t3428[] = {(less(get(K_9363, NM(347), SITE(2229)), Value(0.6), 1) ? listed({Value(104.0), Value(122.0), Value(116.0)}) : listed({Value(58.0), Value(72.0), Value(49.0)}))}; invoke(t3427, NM(255), SITE(2230), t3428, uint32_t(1)); }); });
(void)({ const Value t3429 = wood4_9384; set(c2_9367, NM(25), t3429, SITE(2231)); t3429; });
(void)({ const Value t3430 = c2_9367; invoke(t3430, NM(174), SITE(2232), nullptr, uint32_t(0)); });
{ double e_9395 = 0.0;
for (; (e_9395 < 70.0); (e_9395 = (e_9395 + 1.0))) {
{
double u_9396 = (0.1 + (2.1 * num(({ const Value t3432[] = {Value(31.0), Value(e_9395)}; call(r_9373, undefined, t3432, uint32_t(2)); })))); double v_9397 = ((u_9396 < 1.04) ? (0.1 + (0.56 * num(({ const Value t3433[] = {Value(32.0), Value(e_9395)}; call(r_9373, undefined, t3433, uint32_t(2)); })))) : (0.15 + (0.8 * num(({ const Value t3434[] = {Value(32.0), Value(e_9395)}; call(r_9373, undefined, t3434, uint32_t(2)); }))))); double hh_9398 = (11.0 + (8.0 * num(({ const Value t3435[] = {Value(33.0), Value(e_9395)}; call(r_9373, undefined, t3435, uint32_t(2)); })))); Value x_9399 = add(X_9371, Value((((d_9374 * W9_9376) * u_9396) * num(m3_9370)))); double yy_9400 = (num(y_9372) - ((f252(u_9396, H6_9377, i_9364) * v_9397) * num(m3_9370)));
if ((((f252(u_9396, H6_9377, i_9364) * (1.0 - v_9397)) < 14.0) && (u_9396 < 1.05))) {
continue;
}
(void)({ const Value t3436 = c2_9367; ({ const Value t3437[] = {Value((num(x_9399) - ((hh_9398 * 0.2) * num(m3_9370)))), Value(yy_9400)}; invoke(t3436, NM(181), SITE(2233), t3437, uint32_t(2)); }); });
(void)({ const Value t3438 = c2_9367; ({ const Value t3439[] = {x_9399, Value((yy_9400 - (hh_9398 * num(m3_9370))))}; invoke(t3438, NM(180), SITE(2234), t3439, uint32_t(2)); }); });
(void)({ const Value t3440 = c2_9367; ({ const Value t3441[] = {add(x_9399, Value(((hh_9398 * 0.2) * num(m3_9370)))), Value(yy_9400)}; invoke(t3440, NM(180), SITE(2235), t3441, uint32_t(2)); }); });
}
} }
(void)({ const Value t3442 = c2_9367; invoke(t3442, NM(176), SITE(2236), nullptr, uint32_t(0)); });
(void)({ const Value t3443 = get(T5_9365, NM(48), SITE(2237)); set(c2_9367, NM(173), t3443, SITE(2238)); t3443; });
(void)({ const double t3444 = 0.7; set(c2_9367, NM(177), Value(t3444), SITE(2239)); t3444; });
(void)({ const Value t3445 = c2_9367; invoke(t3445, NM(174), SITE(2240), nullptr, uint32_t(0)); });
{ double e_9401 = 0.0;
for (; (e_9401 < n3_9375); (e_9401 = (e_9401 + 1.0))) {
{
Value a2_9402 = f251((e_9401 / n3_9375), X_9371, d_9374, W9_9376, m3_9370, y_9372, H6_9377); Value b_9403 = f251(((e_9401 + 1.0) / n3_9375), X_9371, d_9374, W9_9376, m3_9370, y_9372, H6_9377);
for (Walk t3447(listed({Value(0.0), Value((2.2 * num(m3_9370)))})); t3447.next();) { Value o_9404 = t3447.now();
{
(void)({ const Value t3448 = c2_9367; ({ const Value t3449[] = {element(a2_9402, 0.0), add(element(a2_9402, 1.0), o_9404)}; invoke(t3448, NM(181), SITE(2241), t3449, uint32_t(2)); }); });
(void)({ const Value t3450 = c2_9367; ({ const Value t3451[] = {Value((num(({ Value t3452 = element(a2_9402, 0.0); add(t3452, element(b_9403, 0.0)); })) / 2.0)), add(Value(({ double t3454 = (num(({ Value t3453 = element(a2_9402, 1.0); add(t3453, element(b_9403, 1.0)); })) / 2.0); (t3454 + (5.0 * num(m3_9370))); })), o_9404), element(b_9403, 0.0), add(element(b_9403, 1.0), o_9404)}; invoke(t3450, NM(227), SITE(2242), t3451, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t3455 = c2_9367; invoke(t3455, NM(178), SITE(2243), nullptr, uint32_t(0)); });
(void)({ const double t3456 = Jmax(1.0, (0.8 * num(m3_9370))); set(c2_9367, NM(177), Value(t3456), SITE(2244)); t3456; });
(void)({ const Value t3457 = c2_9367; invoke(t3457, NM(174), SITE(2245), nullptr, uint32_t(0)); });
{ double e_9405 = 1.0;
for (; (e_9405 <= n3_9375); (e_9405 = (e_9405 + 1.0))) {
{
Value a2_9406 = f251((e_9405 / n3_9375), X_9371, d_9374, W9_9376, m3_9370, y_9372, H6_9377);
(void)({ const Value t3459 = c2_9367; ({ const Value t3460[] = {element(a2_9406, 0.0), ({ Value t3461 = element(a2_9406, 1.0); add(t3461, Value((12.5 * num(m3_9370)))); })}; invoke(t3459, NM(181), SITE(2246), t3460, uint32_t(2)); }); });
(void)({ const Value t3462 = c2_9367; ({ const Value t3463[] = {element(a2_9406, 0.0), Value((num(element(a2_9406, 1.0)) - num(m3_9370)))}; invoke(t3462, NM(180), SITE(2247), t3463, uint32_t(2)); }); });
(void)({ const Value t3464 = c2_9367; ({ const Value t3465[] = {Value(({ Value t3466 = element(a2_9406, 0.0); (num(t3466) - (2.2 * num(m3_9370))); })), Value(({ Value t3467 = element(a2_9406, 1.0); (num(t3467) - (0.6 * num(m3_9370))); }))}; invoke(t3464, NM(181), SITE(2248), t3465, uint32_t(2)); }); });
(void)({ const Value t3468 = c2_9367; ({ const Value t3469[] = {({ Value t3470 = element(a2_9406, 0.0); add(t3470, Value((2.2 * num(m3_9370)))); }), Value(({ Value t3471 = element(a2_9406, 1.0); (num(t3471) - (0.6 * num(m3_9370))); }))}; invoke(t3468, NM(180), SITE(2249), t3469, uint32_t(2)); }); });
}
} }
(void)({ const Value t3472 = c2_9367; invoke(t3472, NM(178), SITE(2250), nullptr, uint32_t(0)); });
Value col_9385 = ({ const Value t3473 = T5_9365; ({ const Value t3474[] = {({ Value t3477 = ({ const Value t3475 = listed({TX(143), TX(144), TX(145), TX(146)}); ({ const Value t3476[] = {G.hex_645}; invoke(t3475, NM(16), SITE(2251), t3476, uint32_t(1)); }); }); element(t3477, Jmod(num(get(i_9364, NM(131), SITE(2252))), 4.0)); })}; invoke(t3473, NM(255), SITE(2253), t3474, uint32_t(1)); }); }); double N8_9386 = 11.0;
{ double j_9407 = 0.0;
for (; (j_9407 < (N8_9386 * 2.0)); (j_9407 = (j_9407 + 1.0))) {
{
bool back5_9408 = (j_9407 >= N8_9386); double t_9409 = Jmod(({ double t3479 = ((num(ti_9380) * 5.0) / W9_9376); (t3479 + (Jmod(j_9407, N8_9386) / N8_9386)); }), 1.0); double q2_9410 = (back5_9408 ? (1.0 - t_9409) : t_9409); double e_9411 = Jmin((n3_9375 - 1.0), double(i32((q2_9410 * n3_9375)) | i32(0.0))); double g_9412 = ((q2_9410 * n3_9375) - e_9411); Value a2_9413 = f251((e_9411 / n3_9375), X_9371, d_9374, W9_9376, m3_9370, y_9372, H6_9377); Value b_9414 = f251(((e_9411 + 1.0) / n3_9375), X_9371, d_9374, W9_9376, m3_9370, y_9372, H6_9377); double x_9415 = ({ double t3482 = ({ double t3481 = (Jpow((1.0 - g_9412), 2.0) * num(element(a2_9413, 0.0))); (t3481 + ((((2.0 * g_9412) * (1.0 - g_9412)) * num(({ Value t3480 = element(a2_9413, 0.0); add(t3480, element(b_9414, 0.0)); }))) / 2.0)); }); (t3482 + ((g_9412 * g_9412) * num(element(b_9414, 0.0)))); }); double yy_9416 = ({ double t3487 = ({ double t3486 = ({ double t3485 = (Jpow((1.0 - g_9412), 2.0) * num(element(a2_9413, 1.0))); (t3485 + (((2.0 * g_9412) * (1.0 - g_9412)) * ({ double t3484 = (num(({ Value t3483 = element(a2_9413, 1.0); add(t3483, element(b_9414, 1.0)); })) / 2.0); (t3484 + (5.0 * num(m3_9370))); }))); }); (t3486 + ((g_9412 * g_9412) * num(element(b_9414, 1.0)))); }); (t3487 + (back5_9408 ? (2.2 * num(m3_9370)) : 0.0)); }); double k_9417 = Jmax(num(m3_9370), 0.8);
if (((x_9415 < (num(get(get(K_9363, NM(107), SITE(2254)), NM(7), SITE(2255))) - 5.0)) || less(Value(x_9415), add(get(K_9363, NM(315), SITE(2256)), Value(5.0)), 1))) {
continue;
}
(void)({ const double t3488 = 0.7; set(c2_9367, NM(177), Value(t3488), SITE(2257)); t3488; });
(void)({ const Value t3489 = get(T5_9365, NM(48), SITE(2258)); set(c2_9367, NM(173), t3489, SITE(2259)); t3489; });
(void)({ const Value t3490 = c2_9367; invoke(t3490, NM(174), SITE(2260), nullptr, uint32_t(0)); });
(void)({ const Value t3491 = c2_9367; ({ const Value t3492[] = {Value(x_9415), Value(yy_9416)}; invoke(t3491, NM(181), SITE(2261), t3492, uint32_t(2)); }); });
(void)({ const Value t3493 = c2_9367; ({ const Value t3494[] = {Value(x_9415), Value((yy_9416 + (1.6 * k_9417)))}; invoke(t3493, NM(180), SITE(2262), t3494, uint32_t(2)); }); });
(void)({ const Value t3495 = c2_9367; invoke(t3495, NM(178), SITE(2263), nullptr, uint32_t(0)); });
if (truthy(chair3_9366)) {
{
(void)({ const Value t3496 = c2_9367; invoke(t3496, NM(174), SITE(2264), nullptr, uint32_t(0)); });
(void)({ const Value t3497 = c2_9367; ({ const Value t3498[] = {Value((x_9415 - (1.2 * k_9417))), Value((yy_9416 + (1.6 * k_9417)))}; invoke(t3497, NM(181), SITE(2265), t3498, uint32_t(2)); }); });
(void)({ const Value t3499 = c2_9367; ({ const Value t3500[] = {Value((x_9415 - (1.2 * k_9417))), Value((yy_9416 + (2.9 * k_9417)))}; invoke(t3499, NM(180), SITE(2266), t3500, uint32_t(2)); }); });
(void)({ const Value t3501 = c2_9367; ({ const Value t3502[] = {Value((x_9415 + (1.0 * k_9417))), Value((yy_9416 + (2.9 * k_9417)))}; invoke(t3501, NM(180), SITE(2267), t3502, uint32_t(2)); }); });
(void)({ const Value t3503 = c2_9367; invoke(t3503, NM(178), SITE(2268), nullptr, uint32_t(0)); });
if (((!back5_9408 && less(get(K_9363, NM(347), SITE(2269)), Value(0.3), 1)) || less(({ const Value t3504[] = {Value(5.0), Value(j_9407)}; call(r_9373, undefined, t3504, uint32_t(2)); }), Value(0.2), 0))) {
{
(void)({ const Value t3505 = col_9385; set(c2_9367, NM(25), t3505, SITE(2270)); t3505; });
(void)({ const Value t3506 = c2_9367; ({ const Value t3507[] = {Value((x_9415 - (0.8 * k_9417))), Value((yy_9416 + (1.7 * k_9417))), Value((1.3 * k_9417)), Value((1.2 * k_9417))}; invoke(t3506, NM(44), SITE(2271), t3507, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t3508 = col_9385; set(c2_9367, NM(25), t3508, SITE(2272)); t3508; });
(void)({ const Value t3509 = c2_9367; invoke(t3509, NM(174), SITE(2273), nullptr, uint32_t(0)); });
(void)({ const Value t3510 = c2_9367; ({ const Value t3511[] = {Value((x_9415 - (1.1 * k_9417))), Value((yy_9416 + (1.6 * k_9417))), Value((2.2 * k_9417)), Value((2.1 * k_9417))}; invoke(t3510, NM(229), SITE(2274), t3511, uint32_t(4)); }); });
(void)({ const Value t3512 = c2_9367; invoke(t3512, NM(176), SITE(2275), nullptr, uint32_t(0)); });
(void)({ const Value t3513 = c2_9367; invoke(t3513, NM(178), SITE(2276), nullptr, uint32_t(0)); });
(void)({ const Value t3518 = ({ const Value t3514[] = {({ const Value t3515[] = {K_9363, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((0.8 * num(({ const Value t3516 = L3_9369; ({ const Value t3517[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3516, NM(126), SITE(2277), t3517, uint32_t(4)); }); }))))}; call(G.lamp_646, undefined, t3515, uint32_t(3)); })}; call(css12_9368, undefined, t3514, uint32_t(1)); }); set(c2_9367, NM(25), t3518, SITE(2278)); t3518; });
(void)({ const Value t3519 = c2_9367; ({ const Value t3520[] = {Value((x_9415 - (0.8 * k_9417))), Value((yy_9416 + (1.9 * k_9417))), Value((1.6 * k_9417)), Value((0.8 * k_9417))}; invoke(t3519, NM(44), SITE(2279), t3520, uint32_t(4)); }); });
}
}
}
} }
{
Value a2_9418 = f251(1.0, X_9371, d_9374, W9_9376, m3_9370, y_9372, H6_9377); Value at15_9419 = Value(function(w255, "at15", 2, {a2_9418, Value(d_9374), m3_9370}, 2));
(void)({ const Value t3521 = get(T5_9365, NM(48), SITE(2280)); set(c2_9367, NM(173), t3521, SITE(2281)); t3521; });
(void)({ const double t3522 = 0.8; set(c2_9367, NM(177), Value(t3522), SITE(2282)); t3522; });
(void)({ Value t3525 = listed({listed({Value((-3.0)), Value(f256((-3.0), a2_9418, y_9372, W9_9376, m3_9370, H6_9377, i_9364))}), listed({Value((-3.0)), Value(3.0)}), listed({Value(19.0), Value(1.4)}), listed({Value(19.0), Value(f256(19.0, a2_9418, y_9372, W9_9376, m3_9370, H6_9377, i_9364))}), listed({Value(8.0), Value(f256(8.0, a2_9418, y_9372, W9_9376, m3_9370, H6_9377, i_9364))})}); f257(t3525, ({ const Value t3523 = T5_9365; ({ const Value t3524[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t3523, NM(255), SITE(2283), t3524, uint32_t(1)); }); }), c2_9367, at15_9419); });
(void)({ const Value t3526 = c2_9367; invoke(t3526, NM(178), SITE(2284), nullptr, uint32_t(0)); });
(void)({ Value t3529 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value((-3.0)), Value(2.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value((-4.0))})}); f257(t3529, ({ const Value t3527 = T5_9365; ({ const Value t3528[] = {listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t3527, NM(255), SITE(2285), t3528, uint32_t(1)); }); }), c2_9367, at15_9419); });
(void)({ Value t3532 = listed({listed({Value((-5.5)), Value(3.0)}), listed({Value((-5.5)), Value(4.4)}), listed({Value(21.0), Value(2.4)}), listed({Value(21.0), Value(1.0)})}); f257(t3532, ({ const Value t3530 = T5_9365; ({ const Value t3531[] = {(less(get(K_9363, NM(347), SITE(2286)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(80.0), Value(70.0)}))}; invoke(t3530, NM(255), SITE(2287), t3531, uint32_t(1)); }); }), c2_9367, at15_9419); });
(void)({ const Value t3533 = c2_9367; invoke(t3533, NM(178), SITE(2288), nullptr, uint32_t(0)); });
(void)({ const Value t3538 = ({ const Value t3534[] = {({ const Value t3535[] = {K_9363, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t3536 = L3_9369; ({ const Value t3537[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3536, NM(126), SITE(2289), t3537, uint32_t(4)); }); }))))}; call(G.lamp_646, undefined, t3535, uint32_t(3)); })}; call(css12_9368, undefined, t3534, uint32_t(1)); }); set(c2_9367, NM(25), t3538, SITE(2290)); t3538; });
{ double e_9428 = 0.0;
for (; (e_9428 < 4.0); (e_9428 = (e_9428 + 1.0))) {
{
Value p_9429 = ({ const Value t3540[] = {Value(((d_9374 > 0.0) ? (4.4 + (e_9428 * 3.5)) : (6.9 + (e_9428 * 3.5)))), Value((-1.0))}; call(at15_9419, undefined, t3540, uint32_t(2)); });
(void)({ const Value t3541 = c2_9367; ({ const Value t3542[] = {element(p_9429, 0.0), element(p_9429, 1.0), Value((2.5 * num(m3_9370))), Value((2.2 * num(m3_9370)))}; invoke(t3541, NM(44), SITE(2291), t3542, uint32_t(4)); }); });
}
} }
}
double w_9387 = 15.0;
(void)({ const Value t3543 = get(T5_9365, NM(48), SITE(2292)); set(c2_9367, NM(173), t3543, SITE(2293)); t3543; });
(void)({ const double t3544 = 0.8; set(c2_9367, NM(177), Value(t3544), SITE(2294)); t3544; });
(void)({ const Value t3545 = c2_9367; invoke(t3545, NM(174), SITE(2295), nullptr, uint32_t(0)); });
(void)({ const Value t3546 = c2_9367; ({ const Value t3547[] = {Value((num(X_9371) - ((d_9374 * w_9387) * num(m3_9370)))), add(y_9372, Value(1.0))}; invoke(t3546, NM(181), SITE(2296), t3547, uint32_t(2)); }); });
(void)({ const Value t3548 = c2_9367; ({ const Value t3549[] = {Value((num(X_9371) - ((d_9374 * w_9387) * num(m3_9370)))), Value((num(y_9372) - (7.0 * num(m3_9370))))}; invoke(t3548, NM(180), SITE(2297), t3549, uint32_t(2)); }); });
(void)({ const Value t3550 = c2_9367; ({ const Value t3551[] = {add(X_9371, Value(((d_9374 * 4.0) * num(m3_9370)))), Value((num(y_9372) - (12.0 * num(m3_9370))))}; invoke(t3550, NM(180), SITE(2298), t3551, uint32_t(2)); }); });
(void)({ const Value t3552 = c2_9367; ({ const Value t3553[] = {add(X_9371, Value(((d_9374 * 4.0) * num(m3_9370)))), add(y_9372, Value(1.0))}; invoke(t3552, NM(180), SITE(2299), t3553, uint32_t(2)); }); });
(void)({ const Value t3554 = c2_9367; invoke(t3554, NM(179), SITE(2300), nullptr, uint32_t(0)); });
(void)({ const Value t3557 = ({ const Value t3555 = T5_9365; ({ const Value t3556[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t3555, NM(255), SITE(2301), t3556, uint32_t(1)); }); }); set(c2_9367, NM(25), t3557, SITE(2302)); t3557; });
(void)({ const Value t3558 = c2_9367; invoke(t3558, NM(176), SITE(2303), nullptr, uint32_t(0)); });
(void)({ const Value t3559 = c2_9367; invoke(t3559, NM(178), SITE(2304), nullptr, uint32_t(0)); });
(void)({ const Value t3564 = ({ const Value t3560[] = {({ const Value t3561[] = {K_9363, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t3562 = L3_9369; ({ const Value t3563[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3562, NM(126), SITE(2305), t3563, uint32_t(4)); }); }))))}; call(G.lamp_646, undefined, t3561, uint32_t(3)); })}; call(css12_9368, undefined, t3560, uint32_t(1)); }); set(c2_9367, NM(25), t3564, SITE(2306)); t3564; });
(void)({ const Value t3565 = c2_9367; ({ const Value t3566[] = {Value(({ double t3567 = (num(X_9371) - ((d_9374 * (w_9387 - 2.0)) * num(m3_9370))); Jmin(t3567, (num(X_9371) - ((d_9374 * 2.0) * num(m3_9370)))); })), Value((num(y_9372) - (5.0 * num(m3_9370)))), Value(((w_9387 - 4.0) * num(m3_9370))), Value((2.6 * num(m3_9370)))}; invoke(t3565, NM(44), SITE(2307), t3566, uint32_t(4)); }); });
return undefined;
}
// shopfront 17908
Value f299(Value K_9776, Value P15_9777, double w_9778, double sign4_9779, Value r_9780) { Globals& G = *now_; 
const Value t4335 = K_9776; needObject(t4335); Value L3_9781 = get(t4335, NM(186), SITE(2752)); Value css12_9782 = get(t4335, NM(248), SITE(2753)); Value mixc17_9783 = get(t4335, NM(249), SITE(2754)); Value t_9784 = element(G.STREET_717, Jmod((Jmod(sign4_9779, 15.0) + 15.0), 15.0)); double open__9785 = ({ Value t4341 = ({ const Value t4336 = L3_9781; ({ const Value t4337[] = {({ const Value t4338[] = {Value(14.0)}; call(r_9780, undefined, t4338, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t4336, NM(126), SITE(2755), t4337, uint32_t(4)); }); }); (num(t4341) * ((({ Value t4340 = get(K_9776, NM(127), SITE(2756)); less(t4340, add(Value(21.0), ({ const Value t4339[] = {Value(15.0)}; call(r_9780, undefined, t4339, uint32_t(1)); })), 1); }) || less(get(K_9776, NM(127), SITE(2757)), Value(6.0), 0)) ? 0.25 : 1.0)); }); Value q2_9786 = ({ Value t4343 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(70.0), Value(72.0), Value(78.0)}), listed({Value(196.0), Value(150.0), Value(60.0)})}); element(t4343, double(i32((num(({ const Value t4342[] = {Value(16.0)}; call(r_9780, undefined, t4342, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t4344 = P15_9777; ({ const Value t4345[] = {Value(0.3), Value(0.3), Value((w_9778 - 0.6)), Value(2.7), ({ const Value t4346[] = {({ const Value t4347[] = {({ const Value t4348 = L3_9781; ({ const Value t4349[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t4348, NM(282), SITE(2758), t4349, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(176.0)}), Value((0.8 * open__9785))}; call(mixc17_9783, undefined, t4347, uint32_t(3)); })}; call(css12_9782, undefined, t4346, uint32_t(1)); })}; invoke(t4344, NM(107), SITE(2759), t4345, uint32_t(5)); }); });
(void)({ const Value t4350[] = {K_9776, P15_9777, Value(0.3), Value(0.3), Value(((w_9778 * 0.7) - 0.3)), Value(2.7), made(SHAPE(41), {t_9784, Value(((sign4_9779 * 13.0) + 5.0)), Value(open__9785)})}; call(G.goods_6288, undefined, t4350, uint32_t(7)); });
(void)({ const Value t4351[] = {K_9776, P15_9777, Value(((w_9778 * 0.7) + 1.1)), Value(0.3), Value(((w_9778 * 0.3) - 1.4)), Value(2.7), made(SHAPE(41), {t_9784, Value(((sign4_9779 * 13.0) + 6.0)), Value(open__9785)})}; call(G.goods_6288, undefined, t4351, uint32_t(7)); });
(void)({ const Value t4352 = P15_9777; ({ const Value t4353[] = {listed({listed({listed({Value((w_9778 * 0.34)), Value(0.3)}), listed({Value((w_9778 * 0.34)), Value(3.0)})}), listed({listed({Value((w_9778 * 0.7)), Value(0.3)}), listed({Value((w_9778 * 0.7)), Value(3.0)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t4352, NM(261), SITE(2760), t4353, uint32_t(3)); }); });
(void)({ const Value t4354 = P15_9777; ({ const Value t4355[] = {Value(((w_9778 * 0.7) + 0.1)), Value(0.1), Value(0.95), Value(2.5), listed({Value(84.0), Value(74.0), Value(66.0)})}; invoke(t4354, NM(107), SITE(2761), t4355, uint32_t(5)); }); });
(void)({ const Value t4356 = P15_9777; ({ const Value t4357[] = {Value((-0.1)), Value(3.0), Value((w_9778 + 0.2)), Value(1.25), q2_9786}; invoke(t4356, NM(107), SITE(2762), t4357, uint32_t(5)); }); });
(void)({ const Value t4358 = P15_9777; ({ const Value t4359[] = {t_9784, Value((w_9778 / 2.0)), Value(3.18), Value(Jmin(1.12, (((w_9778 * 0.9) / num(lengthOf(t_9784, SITE(2763)))) * 1.9))), (less(get(L3_9781, NM(218), SITE(2764)), Value(0.1), 1) ? listed({Value(255.0), Value(232.0), Value(196.0)}) : listed({Value(240.0), Value(236.0), Value(224.0)}))}; invoke(t4358, NM(37), SITE(2765), t4359, uint32_t(5)); }); });
(void)({ const Value t4360 = P15_9777; ({ const Value t4361[] = {Value((w_9778 / 2.0)), Value(1.6), Value((w_9778 * 0.6)), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.22 * open__9785))}; invoke(t4360, NM(274), SITE(2766), t4361, uint32_t(5)); }); });
return undefined;
}
// function 20098
Value w347(const Call& c) { (void)c;   const Value x2_10146 = c.fn->held_()[0]; const Value len2_10145 = c.fn->held_()[1];  Value o_10147 = c[0]; 
return ({ const Value t5130 = get(o_10147, NM(452), SITE(3240)); !truthy(t5130) ? t5130 : Value(({ double t5129 = std::fabs((num(get(o_10147, NM(7), SITE(3241))) - num(x2_10146))); (t5129 < ((num(len2_10145) / 2.0) + 120.0)); })); });
}
// pretzel 26872
Value w594(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_11542 = c.fn->held_()[0]; const Value c2_11539 = c.fn->held_()[1]; const Value x_11550 = c.fn->held_()[2]; const Value y_11551 = c.fn->held_()[3];   
(void)({ const Value t8278 = ({ const Value t8277[] = {TX(396)}; call(tint4_11542, undefined, t8277, uint32_t(1)); }); set(c2_11539, NM(173), t8278, SITE(5706)); t8278; });
(void)({ const double t8279 = 0.035; set(c2_11539, NM(177), Value(t8279), SITE(5707)); t8279; });
(void)({ const Value t8280 = c2_11539; invoke(t8280, NM(174), SITE(5708), nullptr, uint32_t(0)); });
(void)({ const Value t8281 = c2_11539; ({ const Value t8282[] = {add(x_11550, Value(0.03)), add(y_11551, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU15_1003)}; invoke(t8281, NM(190), SITE(5709), t8282, uint32_t(5)); }); });
(void)({ const Value t8283 = c2_11539; ({ const Value t8284[] = {Value((num(x_11550) - 0.02)), add(y_11551, Value(0.03))}; invoke(t8283, NM(181), SITE(5710), t8284, uint32_t(2)); }); });
(void)({ const Value t8285 = c2_11539; ({ const Value t8286[] = {add(x_11550, Value(0.08)), add(y_11551, Value(0.1))}; invoke(t8285, NM(180), SITE(5711), t8286, uint32_t(2)); }); });
(void)({ const Value t8287 = c2_11539; invoke(t8287, NM(178), SITE(5712), nullptr, uint32_t(0)); });
return undefined;
}
// function 30812
Value w789(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_12680 = c.fn->held_()[0];  Value q2_12706 = c[0]; Value u_12707 = c[1]; 
return ((!truthy(q2_12706) || (({ Value t12559 = ({ const Value t12557[] = {Value((num(get(u_12707, NM(7), SITE(8166))) - num(D10_12680)))}; call(G.abs5_1202, undefined, t12557, uint32_t(1)); }); less(t12559, ({ const Value t12558[] = {Value((num(get(q2_12706, NM(7), SITE(8167))) - num(D10_12680)))}; call(G.abs5_1202, undefined, t12558, uint32_t(1)); }), 1); }) && less(({ const Value t12560[] = {Value((num(({ Value t12561 = get(u_12707, NM(7), SITE(8168)); add(t12561, Value((num(get(u_12707, NM(4), SITE(8169))) / 2.0))); })) - num(D10_12680)))}; call(G.abs5_1202, undefined, t12560, uint32_t(1)); }), Value(6.5), 0))) ? u_12707 : q2_12706);
}
// l 31742
Value f822(Value d_12918, Value n3_12906, Value F6_12903, Value S37_12896, Value y12_12905, Value M7_12907, Value ym_12908, Value N8_12902, Value y02_12904) { 
return (truthy(n3_12906) ? ({ const Value t13229 = listed({listed({F6_12903, get(S37_12896, NM(120), SITE(8582)), y12_12905}), listed({M7_12907, get(S37_12896, NM(120), SITE(8583)), ym_12908}), listed({N8_12902, add(get(S37_12896, NM(120), SITE(8584)), n3_12906), y02_12904}), listed({N8_12902, Value((num(get(S37_12896, NM(121), SITE(8585))) - num(n3_12906))), y02_12904}), listed({M7_12907, get(S37_12896, NM(121), SITE(8586)), ym_12908}), listed({F6_12903, get(S37_12896, NM(121), SITE(8587)), y12_12905})}); ({ const Value t13230[] = {Value(function(w823, "", 1, {d_12918}, 2))}; invoke(t13229, NM(16), SITE(8588), t13230, uint32_t(1)); }); }) : ({ const Value t13231 = listed({listed({F6_12903, get(S37_12896, NM(120), SITE(8589)), y12_12905}), listed({N8_12902, get(S37_12896, NM(120), SITE(8590)), y02_12904}), listed({N8_12902, get(S37_12896, NM(121), SITE(8591)), y02_12904}), listed({F6_12903, get(S37_12896, NM(121), SITE(8592)), y12_12905})}); ({ const Value t13232[] = {Value(function(w824, "", 1, {d_12918}, 2))}; invoke(t13231, NM(16), SITE(8593), t13232, uint32_t(1)); }); }));
}
// function 33434
static Sleeper g971(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13620 = c.fn->held_()[0]; const Value S37_13614 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15127 = a2_13620; ({ const Value t15128[] = {TX(1011), ({ const Value t15129 = S37_13614; ({ const Value t15130[] = {Value(8.0), Value(14.0)}; invoke(t15129, NM(140), SITE(9732), t15130, uint32_t(2)); }); })}; invoke(t15127, NM(949), SITE(9733), t15128, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15131 = a2_13620; ({ const Value t15132[] = {Value(1.0)}; invoke(t15131, NM(951), SITE(9734), t15132, uint32_t(1)); }); })});
co_return undefined;
}
Value w971(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g971(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33474
Value w986(const Call& c) { (void)c;     Value S37_13640 = c[0]; 
return ({ Obj* t15226 = object(3); copyInto(t15226, ({ const Value t15227 = S37_13640; ({ const Value t15228[] = {TX(715)}; invoke(t15227, NM(936), SITE(9790), t15228, uint32_t(1)); }); })); t15226->put(NM(697), Value(1.0)); t15226->put(NM(86), ({ const Value t15229 = S37_13640; ({ const Value t15230[] = {TX(1018), TX(1019)}; invoke(t15229, NM(946), SITE(9791), t15230, uint32_t(2)); }); })); Value{t15226}; });
}
// function 33923
static Sleeper g1059(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13790 = c[0]; 
Value l_13791 = ({ const Value t16156[] = {S37_13790, listed({TX(762), TX(943), TX(715)}), Value(3.0)}; call(G.group_1287, undefined, t16156, uint32_t(3)); });
(void)(co_await Each{({ const Value t16157 = S37_13790; ({ Arr* t16158 = array(1); spread(t16158, ({ const Value t16159 = l_13791; ({ const Value t16160[] = {Value(function(w1060, "", 2, {S37_13790}, 2))}; invoke(t16159, NM(16), SITE(10449), t16160, uint32_t(1)); }); })); const Value t16158r = invoke(t16157, NM(285), SITE(10450), t16158->a, uint32_t(t16158->n)); keep(t16158); t16158r; }); })});
(void)({ const double t16161 = (-1.0); set(element(l_13791, 0.0), NM(139), Value(t16161), SITE(10451)); t16161; });
(void)({ const double t16162 = 1.0; set(element(l_13791, 1.0), NM(139), Value(t16162), SITE(10452)); t16162; });
{ double r_13794 = 0.0;
for (; (r_13794 < 4.0); (r_13794 = (r_13794 + 1.0))) {
{
Value s2_13795 = element(l_13791, Jmod(r_13794, 3.0));
(void)(co_await Each{({ const Value t16164 = S37_13790; ({ Arr* t16165 = array(1); spread(t16165, ({ const Value t16166 = l_13791; ({ const Value t16167[] = {Value(function(w1061, "", 1, {s2_13795, S37_13790}, 2))}; invoke(t16166, NM(16), SITE(10453), t16167, uint32_t(1)); }); })); const Value t16165r = invoke(t16164, NM(285), SITE(10454), t16165->a, uint32_t(t16165->n)); keep(t16165); t16165r; }); })});
if (truthy(({ const Value t16168 = S37_13790; ({ const Value t16169[] = {Value(0.6)}; invoke(t16168, NM(236), SITE(10455), t16169, uint32_t(1)); }); }))) {
(void)({ const Value t16170 = S37_13790; ({ const Value t16171[] = {({ const Value t16172 = S37_13790; ({ const Value t16173[] = {TX(989), TX(1090)}; invoke(t16172, NM(946), SITE(10456), t16173, uint32_t(2)); }); }), Value((-18.0)), element(l_13791, Jmod((r_13794 + 1.0), 3.0))}; invoke(t16170, NM(930), SITE(10457), t16171, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t16174 = S37_13790; ({ const Value t16175[] = {TX(1021), Value((-16.0)), element(l_13791, 1.0)}; invoke(t16174, NM(930), SITE(10458), t16175, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16176 = S37_13790; ({ Arr* t16177 = array(1); spread(t16177, ({ const Value t16178 = l_13791; ({ const Value t16179[] = {Value(function(w1062, "", 1, {}, 2))}; invoke(t16178, NM(16), SITE(10459), t16179, uint32_t(1)); }); })); const Value t16177r = invoke(t16176, NM(285), SITE(10460), t16177->a, uint32_t(t16177->n)); keep(t16177); t16177r; }); })});
(void)(co_await Each{({ const Value t16180 = S37_13790; ({ Arr* t16181 = array(1); spread(t16181, ({ const Value t16182 = l_13791; ({ const Value t16183[] = {Value(function(w1063, "", 1, {}, 2))}; invoke(t16182, NM(16), SITE(10461), t16183, uint32_t(1)); }); })); const Value t16181r = invoke(t16180, NM(285), SITE(10462), t16181->a, uint32_t(t16181->n)); keep(t16181); t16181r; }); })});
co_return undefined;
}
Value w1059(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1059(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34499
Value w1157(const Call& c) { (void)c;     Value b_13996 = c[0]; 
return Value(({ const double t17512 = (-1.0); set(b_13996, NM(139), Value(t17512), SITE(11318)); t17512; }));
}
// when 34510
Value w1163(const Call& c) { (void)c;     Value N8_14002 = c[0]; 
return Value(less(get(N8_14002, NM(288), SITE(11325)), Value(9.0), 0));
}
// function 34612
Value w1171(const Call& c) { (void)c;     Value b_14031 = c[0]; 
return ({ const Value t17762 = b_14031; ({ const Value t17763[] = {TX(776), Value(2.0)}; invoke(t17762, NM(949), SITE(11489), t17763, uint32_t(2)); }); });
}
// function 34692
static Sleeper g1176(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14049 = c[0]; 
Value v_14050 = (co_await Each{({ const Value t17930 = S37_14049; ({ const Value t17931[] = {made(SHAPE(255), {TX(1163)})}; invoke(t17930, NM(957), SITE(11600), t17931, uint32_t(1)); }); })});
if (!truthy(v_14050)) {
co_return undefined;
}
Value a2_14051 = ({ const Value t17932 = v_14050; ({ const Value t17933[] = {TX(727)}; invoke(t17932, NM(951), SITE(11601), t17933, uint32_t(1)); }); });
(void)({ const Value t17934 = S37_14049; ({ const Value t17935[] = {({ const Value t17936 = a2_14051; ({ const Value t17937[] = {Value(16.0)}; invoke(t17936, NM(377), SITE(11602), t17937, uint32_t(1)); }); })}; invoke(t17934, NM(332), SITE(11603), t17935, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17938 = S37_14049; ({ const Value t17939[] = {Value(9.0)}; invoke(t17938, NM(881), SITE(11604), t17939, uint32_t(1)); }); })});
Value off3_14052 = ({ const Value t17940 = S37_14049; ({ const Value t17941[] = {TX(1183), v_14050, Value((-12.0))}; invoke(t17940, NM(964), SITE(11605), t17941, uint32_t(3)); }); }); Value b_14053 = ({ const Value t17942 = S37_14049; ({ const Value t17943[] = {TX(1184), get(v_14050, NM(7), SITE(11606)), Value((num(get(v_14050, NM(133), SITE(11607))) - 0.1)), made(SHAPE(261), {Value(((num(get(v_14050, NM(58), SITE(11608))) / 2.0) - 0.3))})}; invoke(t17942, NM(954), SITE(11609), t17943, uint32_t(4)); }); }); Value n3_14054 = ({ const Value t17944 = S37_14049; ({ const Value t17945[] = {TX(727), ({ const Value t17946 = S37_14049; ({ const Value t17947[] = {TX(12), TX(9)}; invoke(t17946, NM(946), SITE(11610), t17947, uint32_t(2)); }); })}; invoke(t17944, NM(947), SITE(11611), t17945, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17948 = n3_14054; ({ const Value t17949[] = {Value((num(get(v_14050, NM(562), SITE(11612))) - 1.5)), get(v_14050, NM(109), SITE(11613))}; invoke(t17948, NM(945), SITE(11614), t17949, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17950 = n3_14054; ({ const Value t17951[] = {TX(825), Value(4.0)}; invoke(t17950, NM(949), SITE(11615), t17951, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17952 = n3_14054; ({ const Value t17953[] = {TX(837), Value(2.0)}; invoke(t17952, NM(949), SITE(11616), t17953, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17954 = S37_14049; ({ const Value t17955[] = {Value(function(w1177, "", 0, {a2_14051}, 2)), Value(40.0)}; invoke(t17954, NM(962), SITE(11617), t17955, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17956 = a2_14051; ({ const Value t17957[] = {add(get(v_14050, NM(7), SITE(11618)), Value(0.6)), get(v_14050, NM(109), SITE(11619)), made(SHAPE(218), {Value(true)})}; invoke(t17956, NM(945), SITE(11620), t17957, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17958 = a2_14051; ({ const Value t17959[] = {TX(511), Value(1.2), made(SHAPE(209), {Value((-1.0))})}; invoke(t17958, NM(949), SITE(11621), t17959, uint32_t(3)); }); })});
(void)call(off3_14052, undefined, nullptr, uint32_t(0));
(void)({ const bool t17960 = true; set(b_14053, NM(955), Value(t17960), SITE(11622)); t17960; });
(void)({ const Value t17961 = S37_14049; ({ const Value t17962[] = {TX(1185), Value((-14.0)), v_14050}; invoke(t17961, NM(930), SITE(11623), t17962, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17963 = S37_14049; ({ const Value t17964[] = {({ const Value t17965 = a2_14051; ({ const Value t17966[] = {TX(837), Value(2.0)}; invoke(t17965, NM(949), SITE(11624), t17966, uint32_t(2)); }); }), ({ const Value t17967 = n3_14054; ({ const Value t17968[] = {TX(997), Value(2.0)}; invoke(t17967, NM(949), SITE(11625), t17968, uint32_t(2)); }); })}; invoke(t17963, NM(285), SITE(11626), t17964, uint32_t(2)); }); })});
(void)({ const Value t17969 = S37_14049; ({ const Value t17970[] = {({ const Value t17971 = n3_14054; invoke(t17971, NM(951), SITE(11627), nullptr, uint32_t(0)); })}; invoke(t17969, NM(332), SITE(11628), t17970, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17972 = v_14050; ({ const Value t17973[] = {a2_14051}; invoke(t17972, NM(958), SITE(11629), t17973, uint32_t(1)); }); })});
(void)({ const Value t17974 = v_14050; invoke(t17974, NM(959), SITE(11630), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17975 = S37_14049; ({ const Value t17976[] = {Value(1.4)}; invoke(t17975, NM(881), SITE(11631), t17976, uint32_t(1)); }); })});
(void)({ const Value t17977 = v_14050; invoke(t17977, NM(960), SITE(11632), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1176(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1176(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36067
static Sleeper g1338(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_14424 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_14422 = c.fn->held_()[1]; const Value b_14423 = c.fn->held_()[2];  
while (truthy(on13_14424->v)) {
{
(void)({ const Value t20722 = l_14422; ({ const Value t20723[] = {Value(function(w1339, "", 2, {b_14423}, 2))}; invoke(t20722, NM(21), SITE(13492), t20723, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1338(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1338(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38364
static Sleeper g1470(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14858 = c.fn->held_()[0]; const Value i_14866 = c.fn->held_()[1]; const Value a2_14865 = c.fn->held_()[2]; const Value p_14864 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t23421 = S37_14858; ({ const Value t23422[] = {Value((num(i_14866) * 0.3))}; invoke(t23421, NM(881), SITE(15250), t23422, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23423 = a2_14865; ({ const Value t23424[] = {p_14864, Value((4.2 - (num(i_14866) * 0.3))), made(SHAPE(209), {Value(1.0)})}; invoke(t23423, NM(949), SITE(15251), t23424, uint32_t(3)); }); })});
co_return undefined;
}
Value w1470(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1470(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38506
static Sleeper g1491(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14926 = c[0]; 
Value l_14927 = ({ const Value t23746[] = {S37_14926, listed({TX(715), TX(943), TX(1000), TX(969)}), Value(4.0), TX(12), Value(1.1)}; call(G.group4_1318, undefined, t23746, uint32_t(5)); }); Value w_14928 = ({ const Value t23747 = S37_14926; ({ const Value t23748[] = {TX(722), TX(9)}; invoke(t23747, NM(947), SITE(15473), t23748, uint32_t(2)); }); }); Value s2_14929 = ({ const Value t23749 = S37_14926; ({ const Value t23750[] = {TX(1184), add(get(S37_14926, NM(7), SITE(15474)), Value(3.0)), get(S37_14926, NM(133), SITE(15475))}; invoke(t23749, NM(954), SITE(15476), t23750, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23751 = S37_14926; ({ Arr* t23752 = array(2); t23752->push(({ const Value t23753 = w_14928; ({ const Value t23754[] = {add(get(S37_14926, NM(7), SITE(15477)), Value(2.6)), get(S37_14926, NM(133), SITE(15478))}; invoke(t23753, NM(945), SITE(15479), t23754, uint32_t(2)); }); })); spread(t23752, ({ const Value t23755 = l_14927; ({ const Value t23756[] = {Value(function(w1492, "", 2, {S37_14926}, 2))}; invoke(t23755, NM(16), SITE(15480), t23756, uint32_t(1)); }); })); const Value t23752r = invoke(t23751, NM(285), SITE(15481), t23752->a, uint32_t(t23752->n)); keep(t23752); t23752r; }); })});
(void)({ const double t23757 = (-1.0); set(w_14928, NM(139), Value(t23757), SITE(15482)); t23757; });
(void)({ const Value t23758 = S37_14926; ({ const Value t23759[] = {TX(1194), Value((-20.0)), s2_14929}; invoke(t23758, NM(930), SITE(15483), t23759, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23760 = w_14928; ({ const Value t23761[] = {TX(835), Value(2.4)}; invoke(t23760, NM(949), SITE(15484), t23761, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23762 = S37_14926; ({ Arr* t23763 = array(2); t23763->push(({ const Value t23764 = w_14928; ({ const Value t23765[] = {TX(511), Value(3.0)}; invoke(t23764, NM(949), SITE(15485), t23765, uint32_t(2)); }); })); spread(t23763, ({ const Value t23766 = l_14927; ({ const Value t23767[] = {Value(function(w1493, "", 1, {}, 2))}; invoke(t23766, NM(16), SITE(15486), t23767, uint32_t(1)); }); })); const Value t23763r = invoke(t23762, NM(285), SITE(15487), t23763->a, uint32_t(t23763->n)); keep(t23763); t23763r; }); })});
(void)(co_await Each{({ const Value t23768 = S37_14926; ({ Arr* t23769 = array(2); t23769->push(({ const Value t23770 = w_14928; ({ const Value t23771[] = {TX(977), Value(7.0), made(SHAPE(118), {TX(736)})}; invoke(t23770, NM(949), SITE(15488), t23771, uint32_t(3)); }); })); spread(t23769, ({ const Value t23772 = l_14927; ({ const Value t23773[] = {Value(function(w1494, "", 1, {S37_14926}, 2))}; invoke(t23772, NM(16), SITE(15489), t23773, uint32_t(1)); }); })); const Value t23769r = invoke(t23768, NM(285), SITE(15490), t23769->a, uint32_t(t23769->n)); keep(t23769); t23769r; }); })});
(void)({ const bool t23774 = true; set(s2_14929, NM(955), Value(t23774), SITE(15491)); t23774; });
(void)(co_await Each{({ const Value t23775 = w_14928; ({ const Value t23776[] = {TX(861), Value(1.6)}; invoke(t23775, NM(949), SITE(15492), t23776, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23777 = S37_14926; ({ Arr* t23778 = array(1); spread(t23778, ({ const Value t23779 = l_14927; ({ const Value t23780[] = {Value(function(w1495, "", 1, {S37_14926}, 2))}; invoke(t23779, NM(16), SITE(15493), t23780, uint32_t(1)); }); })); const Value t23778r = invoke(t23777, NM(285), SITE(15494), t23778->a, uint32_t(t23778->n)); keep(t23778); t23778r; }); })});
(void)(co_await Each{({ const Value t23781 = S37_14926; ({ Arr* t23782 = array(2); t23782->push(({ const Value t23783 = w_14928; invoke(t23783, NM(465), SITE(15495), nullptr, uint32_t(0)); })); spread(t23782, ({ const Value t23784 = l_14927; ({ const Value t23785[] = {Value(function(w1496, "", 1, {}, 2))}; invoke(t23784, NM(16), SITE(15496), t23785, uint32_t(1)); }); })); const Value t23782r = invoke(t23781, NM(285), SITE(15497), t23782->a, uint32_t(t23782->n)); keep(t23782); t23782r; }); })});
co_return undefined;
}
Value w1491(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1491(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38517
Value w1496(const Call& c) { (void)c;     Value a2_14935 = c[0]; 
return ({ const Value t23799 = a2_14935; ({ const Value t23800[] = {Value((-1.0))}; invoke(t23799, NM(951), SITE(15506), t23800, uint32_t(1)); }); });
}
// function 38547
Value w1501(const Call& c) { (void)c;   const Value S37_14942 = c.fn->held_()[0];  Value a2_14944 = c[0]; Value i_14945 = c[1]; 
return ({ const Value t23878 = a2_14944; ({ const Value t23879[] = {Value(({ double t23880 = (num(get(S37_14942, NM(7), SITE(15557))) - 2.0); (t23880 + (num(i_14945) * 1.3)); })), get(S37_14942, NM(133), SITE(15558))}; invoke(t23878, NM(945), SITE(15559), t23879, uint32_t(2)); }); });
}
// opened 46324
Value f1642(Value st4_16127) { Globals& G = *now_; 
const Value t26383 = listOf(({ const Value t26381 = ({ const Value t26379 = st4_16127; ({ const Value t26380[] = {TX(1451)}; invoke(t26379, NM(20), SITE(17421), t26380, uint32_t(1)); }); }); ({ const Value t26382[] = {Value(function(w1643, "", 1, {}, 2))}; invoke(t26381, NM(16), SITE(17422), t26382, uint32_t(1)); }); })); Value holes2_16128 = element(t26383, 0.0); Value more7_16129 = tail(t26383, 1); const Value t26388 = listOf(({ const Value t26386 = ({ const Value t26384 = holes2_16128; ({ const Value t26385[] = {TX(1441)}; invoke(t26384, NM(20), SITE(17423), t26385, uint32_t(1)); }); }); ({ const Value t26387[] = {Value(function(w1644, "", 1, {}, 2))}; invoke(t26386, NM(16), SITE(17424), t26387, uint32_t(1)); }); })); Value head6_16130 = element(t26388, 0.0); Value L3_16131 = tail(t26388, 1); const Value t26393 = listOf(({ const Value t26391 = ({ const Value t26389 = head6_16130; ({ const Value t26390[] = {regex(TX(1442), "")}; invoke(t26389, NM(20), SITE(17425), t26390, uint32_t(1)); }); }); ({ const Value t26392[] = {global(NM(1073), SITE(17426))}; invoke(t26391, NM(16), SITE(17427), t26392, uint32_t(1)); }); })); Value n3_16132 = element(t26393, 0.0); Value t26394 = element(t26393, 1.0); if (t26394.undef()) t26394 = Value(0.0); Value turn5_16133 = t26394; Value p_16134 = construct(global(NM(386), SITE(17428)), nullptr, uint32_t(0)); Value q2_16135 = construct(global(NM(386), SITE(17429)), nullptr, uint32_t(0)); Value plate6_16136 = construct(global(NM(386), SITE(17430)), nullptr, uint32_t(0)); Value star3_16137 = Value(object());
for (Walk t26395(more7_16129); t26395.next();) { Value t_16140 = t26395.now();
{
const Value t26398 = listOf(({ const Value t26396 = t_16140; ({ const Value t26397[] = {regex(TX(1442), "")}; invoke(t26396, NM(20), SITE(17431), t26397, uint32_t(1)); }); })); Value k_16141 = element(t26398, 0.0); Value v_16142 = tail(t26398, 1);
(void)({ const Value t26403 = (equal(k_16141, TX(99)) ? ({ const Value t26399 = v_16142; ({ const Value t26400[] = {TX(220)}; invoke(t26399, NM(17), SITE(17432), t26400, uint32_t(1)); }); }) : ({ const Value t26401 = v_16142; ({ const Value t26402[] = {Value(function(w1645, "", 1, {}, 2))}; invoke(t26401, NM(16), SITE(17433), t26402, uint32_t(1)); }); })); put(star3_16137, k_16141, t26403); t26403; });
}
}
(void)({ const Value t26404 = plate6_16136; ({ const Value t26405[] = {Value(1.0), Value(0.0)}; invoke(t26404, NM(181), SITE(17434), t26405, uint32_t(2)); }); });
(void)({ const Value t26406 = plate6_16136; ({ const Value t26407[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU23_1468)}; invoke(t26406, NM(190), SITE(17435), t26407, uint32_t(5)); }); });
(void)({ const Value t26408 = plate6_16136; invoke(t26408, NM(179), SITE(17436), nullptr, uint32_t(0)); });
{ double i_16144 = 0.0;
for (; less(Value(i_16144), n3_16132, 0); (i_16144 = (i_16144 + 1.0))) {
{
double t_16145 = ({ double t26411 = (({ double t26410 = (-i_16144); (t26410 * G.TAU23_1468); }) / num(n3_16132)); (t26411 + ((num(turn5_16133) * G.TAU23_1468) / 360.0)); }); double c2_16146 = (std::cos(t_16145) / 100.0); double d_16147 = (std::sin(t_16145) / 100.0);
for (Walk t26412(listed({p_16134, plate6_16136})); t26412.next();) { Value o_16151 = t26412.now();
for (Walk t26413(L3_16131); t26413.next();) { Value l_16152 = t26413.now();
(void)({ Value t26414 = made(SHAPE(327), {Value(function(w1647, "moveTo", 2, {o_16151, Value(c2_16146), Value(d_16147)}, 2)), Value(function(w1648, "lineTo", 2, {o_16151, Value(c2_16146), Value(d_16147)}, 2)), Value(function(w1649, "bezierCurveTo", 6, {o_16151, Value(c2_16146), Value(d_16147)}, 2)), Value(function(w1650, "closePath", 0, {o_16151}, 2)), Value(function(w1651, "arc", 6, {o_16151, Value(t_16145), Value(c2_16146), Value(d_16147)}, 2))}); f1622(t26414, l_16152, Value(array()), undefined); });
}
}
(void)({ const Value t26415 = q2_16135; ({ Arr* t26416 = array(1); spread(t26416, f1646(Value(0.0), Value(15.0), c2_16146, d_16147)); const Value t26416r = invoke(t26415, NM(181), SITE(17437), t26416->a, uint32_t(t26416->n)); keep(t26416); t26416r; }); });
(void)({ const Value t26417 = q2_16135; ({ Arr* t26418 = array(1); spread(t26418, f1646(Value(0.0), Value(95.0), c2_16146, d_16147)); const Value t26418r = invoke(t26417, NM(180), SITE(17438), t26418->a, uint32_t(t26418->n)); keep(t26418); t26418r; }); });
}
} }
if (truthy(get(star3_16137, NM(901), SITE(17439)))) {
{
Value P15_16169 = ({ const Value t26421 = ({ const Value t26419 = get(star3_16137, NM(901), SITE(17440)); ({ const Value t26420[] = {regex(TX(1452), "g")}; invoke(t26419, NM(1075), SITE(17441), t26420, uint32_t(1)); }); }); ({ const Value t26422[] = {Value(function(w1652, "", 1, {}, 2))}; invoke(t26421, NM(16), SITE(17442), t26422, uint32_t(1)); }); }); Value M7_16170 = listed({listed({Value(7.9), Value(95.5)}), listed({Value(7.9), Value(78.0)}), listed({Value(8.1), Value(62.0)}), listed({Value(8.8), Value(47.0)}), listed({Value(8.2), Value(38.0)}), listed({Value(6.0), Value(29.0)}), listed({Value(4.2), Value(17.0)})});
(void)({ const Value t26423 = construct(global(NM(386), SITE(17443)), nullptr, uint32_t(0)); set(star3_16137, NM(587), t26423, SITE(17444)); t26423; });
(void)({ const Value t26424 = construct(global(NM(386), SITE(17445)), nullptr, uint32_t(0)); set(star3_16137, NM(1095), t26424, SITE(17446)); t26424; });
{ double i_16172 = 0.0;
for (; less(Value(i_16172), n3_16132, 0); (i_16172 = (i_16172 + 1.0))) {
for (Walk t26426(listed({Value((-1.0)), Value(1.0)})); t26426.next();) { Value g_16173 = t26426.now();
{
double t_16174 = ({ double t26428 = (({ double t26427 = (-i_16172); (t26427 * G.TAU23_1468); }) / num(n3_16132)); (t26428 + ((num(turn5_16133) * G.TAU23_1468) / 360.0)); }); double c2_16175 = (std::cos(t_16174) / 100.0); double d_16176 = (std::sin(t_16174) / 100.0); Value f3_16177 = Value(function(w1653, "f3", 1, {g_16173, Value(c2_16175), Value(d_16176)}, 2));
(void)({ const Value t26429 = P15_16169; ({ const Value t26430[] = {Value(function(w1654, "", 2, {star3_16137, f3_16177}, 2))}; invoke(t26429, NM(21), SITE(17447), t26430, uint32_t(1)); }); });
(void)({ const Value t26431 = get(star3_16137, NM(587), SITE(17448)); invoke(t26431, NM(179), SITE(17449), nullptr, uint32_t(0)); });
(void)({ const Value t26433 = star3_16137; Value t26432 = get(t26433, NM(1096), SITE(17450)); if (!truthy(t26432)) { t26432 = construct(global(NM(386), SITE(17452)), nullptr, uint32_t(0)); set(t26433, NM(1096), t26432, SITE(17451)); } t26432; });
(void)({ const Value t26434 = get(star3_16137, NM(1096), SITE(17453)); ({ Arr* t26435 = array(1); spread(t26435, ({ const Value t26436[] = {element(P15_16169, 1.0)}; call(f3_16177, undefined, t26436, uint32_t(1)); })); const Value t26435r = invoke(t26434, NM(181), SITE(17454), t26435->a, uint32_t(t26435->n)); keep(t26435); t26435r; }); });
(void)({ const Value t26437 = get(star3_16137, NM(1096), SITE(17455)); ({ Arr* t26438 = array(1); spread(t26438, ({ const Value t26439[] = {element(P15_16169, 2.0)}; call(f3_16177, undefined, t26439, uint32_t(1)); })); const Value t26438r = invoke(t26437, NM(180), SITE(17456), t26438->a, uint32_t(t26438->n)); keep(t26438); t26438r; }); });
(void)({ const Value t26440 = get(star3_16137, NM(1096), SITE(17457)); ({ Arr* t26441 = array(1); spread(t26441, ({ const Value t26442[] = {element(P15_16169, 3.0)}; call(f3_16177, undefined, t26442, uint32_t(1)); })); const Value t26441r = invoke(t26440, NM(180), SITE(17458), t26441->a, uint32_t(t26441->n)); keep(t26441); t26441r; }); });
(void)({ const Value t26443 = get(star3_16137, NM(1096), SITE(17459)); ({ Arr* t26444 = array(1); spread(t26444, ({ const Value t26445[] = {element(P15_16169, 0.0)}; call(f3_16177, undefined, t26445, uint32_t(1)); })); const Value t26444r = invoke(t26443, NM(180), SITE(17460), t26444->a, uint32_t(t26444->n)); keep(t26444); t26444r; }); });
(void)({ const Value t26446 = get(star3_16137, NM(1095), SITE(17461)); ({ Arr* t26447 = array(1); spread(t26447, ({ const Value t26448[] = {element(M7_16170, 0.0)}; call(f3_16177, undefined, t26448, uint32_t(1)); })); const Value t26447r = invoke(t26446, NM(181), SITE(17462), t26447->a, uint32_t(t26447->n)); keep(t26447); t26447r; }); });
{ double k_16182 = 1.0;
for (; ({ double t26450 = k_16182; (t26450 < (num(lengthOf(M7_16170, SITE(17463))) - 1.0)); }); (k_16182 = (k_16182 + 1.0))) {
(void)({ const Value t26451 = get(star3_16137, NM(1095), SITE(17464)); ({ Arr* t26452 = array(2); spread(t26452, ({ const Value t26453[] = {element(M7_16170, k_16182)}; call(f3_16177, undefined, t26453, uint32_t(1)); })); spread(t26452, ({ const Value t26454[] = {listed({Value((num(({ Value t26455 = element(element(M7_16170, k_16182), 0.0); add(t26455, element(element(M7_16170, (k_16182 + 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t26456 = element(element(M7_16170, k_16182), 1.0); add(t26456, element(element(M7_16170, (k_16182 + 1.0)), 1.0)); })) / 2.0))})}; call(f3_16177, undefined, t26454, uint32_t(1)); })); const Value t26452r = invoke(t26451, NM(227), SITE(17465), t26452->a, uint32_t(t26452->n)); keep(t26452); t26452r; }); });
} }
}
}
} }
}
}
return ({ const Value t26457 = global(NM(50), SITE(17466)); ({ const Value t26458[] = {listed({p_16134, q2_16135, Value(1.0), plate6_16136}), made(SHAPE(328), {star3_16137})}; invoke(t26457, NM(443), SITE(17467), t26458, uint32_t(2)); }); });
}
// function 46793
Value w1692(const Call& c) { (void)c;     Value h4_16429 = c[0]; 
return ({ const Value t27094[] = {h4_16429, Value(16.0)}; call(global(NM(1135), SITE(17974)), undefined, t27094, uint32_t(2)); });
}
// rim4 46806
Value f1697(Value q2_16435, Value P15_16357, Value lv_16353, double W9_16365, Value edge5_16373, Value ctx_16340, Value lit7_16375, double fin2_16355, double u_16366, Value base10_16368, Value topL_16371, Value footL_16372, Value lum2_16361, Value fill_16360, Value d_16347) { 
(void)f1693(q2_16435, lit7_16375, ctx_16340, W9_16365, lv_16353, fin2_16355, u_16366, base10_16368, P15_16357, topL_16371, footL_16372, lum2_16361, fill_16360, d_16347);
(void)f1687(Value((truthy(({ const Value t27116 = P15_16357; !truthy(t27116) ? t27116 : Value(less(lv_16353, Value(2.0), 0)); })) ? (W9_16365 * 0.9) : W9_16365)), Value(0.95), u_16366, ctx_16340, base10_16368);
(void)({ const Value t27117 = edge5_16373; set(ctx_16340, NM(173), t27117, SITE(17983)); t27117; });
(void)({ const Value t27118 = ctx_16340; ({ const Value t27119[] = {q2_16435}; invoke(t27118, NM(178), SITE(17984), t27119, uint32_t(1)); }); });
return undefined;
}
// cyl2 53976
Value f1831(double a2_17858, Value p_17854, Value hot3_17856, Value s2_17855) { Globals& G = *now_; 
double c2_17859 = std::cos(a2_17858); double z_17860 = std::fabs(std::sin(a2_17858)); double y02_17861 = (0.2 * c2_17859); double y12_17862 = (0.62 * c2_17859); double w_17863 = 0.13; double lo_17864 = (Jmin(y02_17861, y12_17862) - ((w_17863 * z_17860) * 0.8)); double hi_17865 = (Jmax(y02_17861, y12_17862) + ((w_17863 * z_17860) * 0.8)); Value G17_17866 = ({ const Value t30357 = p_17854; ({ const Value t30358[] = {Value((-0.15)), Value(0.0), Value(0.15), Value(0.0), listed({Value(0.0), TX(1709)}), listed({Value(0.45), TX(1731)}), listed({Value(1.0), TX(1730)})}; invoke(t30357, NM(251), SITE(19931), t30358, uint32_t(7)); }); });
(void)({ const Value t30359 = p_17854; ({ const Value t30360[] = {Value((-0.13)), Value(lo_17864), Value(0.26), Value((hi_17865 - lo_17864)), G17_17866, G.INK5_1747, Value(0.02)}; invoke(t30359, NM(152), SITE(19932), t30360, uint32_t(7)); }); });
{ double y_17867 = (lo_17864 + 0.02);
for (; (y_17867 < hi_17865); (void)(y_17867 = (y_17867 + 0.026))) {
(void)({ const Value t30362 = p_17854; ({ const Value t30363[] = {listed({listed({Value((-0.135)), Value(y_17867)}), listed({Value(0.135), Value(y_17867)})}), TX(1723), Value(0.007)}; invoke(t30362, NM(198), SITE(19933), t30363, uint32_t(3)); }); });
} }
if (less(hot3_17856, Value(0.02), 1)) {
(void)({ const Value t30364 = p_17854; ({ const Value t30365[] = {Value((num(hot3_17856) * 0.55)), Value(function(w1832, "", 1, {Value(lo_17864), Value(hi_17865)}, 2))}; invoke(t30364, NM(1012), SITE(19934), t30365, uint32_t(2)); }); });
}
if ((z_17860 > 0.7)) {
{
(void)({ const Value t30366 = p_17854; ({ const Value t30367[] = {Value(0.0), Value(((lo_17864 + hi_17865) / 2.0)), Value(0.085), TX(1732)}; invoke(t30366, NM(137), SITE(19935), t30367, uint32_t(4)); }); });
for (Walk t30368(listed({Value((-1.0)), Value(1.0)})); t30368.next();) { Value d_17869 = t30368.now();
(void)({ const Value t30369 = p_17854; ({ const Value t30370[] = {Value(((num(d_17869) * 0.075) - 0.04)), Value((((lo_17864 + hi_17865) / 2.0) - 0.045)), Value(0.08), Value(0.09), TX(1707), G.INK5_1747, Value(0.02)}; invoke(t30369, NM(152), SITE(19936), t30370, uint32_t(7)); }); });
}
}
} else {
{
double q2_17870 = ((c2_17859 > 0.0) ? hi_17865 : lo_17864);
(void)({ const Value t30371 = p_17854; ({ const Value t30372[] = {Value((-0.11)), Value((q2_17870 - ((c2_17859 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1707), G.INK5_1747, Value(0.015)}; invoke(t30371, NM(152), SITE(19937), t30372, uint32_t(7)); }); });
(void)({ const Value t30373 = p_17854; ({ const Value t30374[] = {Value(0.01), Value((q2_17870 - ((c2_17859 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1707), G.INK5_1747, Value(0.015)}; invoke(t30373, NM(152), SITE(19938), t30374, uint32_t(7)); }); });
(void)({ const Value t30375 = p_17854; ({ const Value t30376[] = {listed({listed({Value(0.12), Value(((c2_17859 > 0.0) ? lo_17864 : hi_17865))}), listed({Value(0.1), Value(q2_17870)})}), TX(1724), Value(0.014)}; invoke(t30375, NM(198), SITE(19939), t30376, uint32_t(3)); }); });
}
}
if (((c2_17859 < 0.0) && !equal(get(s2_17855, NM(1300), SITE(19940)), Value(0.0)))) {
{
(void)({ const Value t30377 = p_17854; ({ const Value t30378[] = {Value((-0.12)), Value((lo_17864 + 0.01)), Value(0.24), Value(0.028), G.EARTH_1750, Value(0.0)}; invoke(t30377, NM(152), SITE(19941), t30378, uint32_t(6)); }); });
(void)({ const Value t30379 = p_17854; ({ const Value t30380[] = {Value((-0.04)), Value((lo_17864 + 0.06)), Value(0.12), Value(0.022), G.CLOD_1751, Value(0.0)}; invoke(t30379, NM(152), SITE(19942), t30380, uint32_t(6)); }); });
(void)({ const Value t30381 = p_17854; ({ const Value t30382[] = {Value((-0.13)), Value((lo_17864 + 0.11)), Value(0.1), Value(0.02), G.EARTH_1750, Value(0.0)}; invoke(t30381, NM(152), SITE(19943), t30382, uint32_t(6)); }); });
}
}
return undefined;
}
// function 54319
Value w1841(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_17914 = c.fn->held_()[0]; const Value A3_17915 = c.fn->held_()[1]; const Value o_17913 = c.fn->held_()[2];  Value p_17916 = c[0]; 
return ({ const Value t30527 = get(G.W3_1771, NM(1303), SITE(20012)); const Value t30528 = element(t30527, element(q2_17914, 0.0)); ({ const Value t30529[] = {p_17916, made(SHAPE(358), {get(A3_17915, NM(561), SITE(20013)), get(A3_17915, NM(563), SITE(20014)), get(element(get(A3_17915, NM(610), SITE(20015)), 0.0), NM(152), SITE(20016))}), ({ const Value t30530 = get(o_17913, NM(184), SITE(20017)); truthy(t30530) ? t30530 : Value(0.0); }), Value(0.0), made(SHAPE(359), {Value(!!truthy(get(o_17913, NM(351), SITE(20018)))), ({ const Value t30531 = get(o_17913, NM(147), SITE(20019)); truthy(t30531) ? t30531 : Value(0.0); }), Value(1.0), get(o_17913, NM(1049), SITE(20020)), ({ const Value t30532 = get(o_17913, NM(1304), SITE(20021)); truthy(t30532) ? t30532 : Value(0.0); }), get(o_17913, NM(291), SITE(20022))})}; call(t30528, t30527, t30529, uint32_t(5)); }); });
}
// die2 55668
Value f1997(double k_18965, Value seed2_18855, Value t_18854) { Globals& G = *now_; 
return ({ const Value t32539[] = {seed2_18855, Value((2100.0 + k_18965)), Value((((num(t_18854) / 24.0) * 2.0) + 0.5))}; call(G.noise_229, undefined, t32539, uint32_t(3)); });
}
// function 55929
Value w2014(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18888 = c.fn->held_()[0];  Value o_19098 = c[0]; 
return ({ const Value t32628[] = {({ const Value t32629 = L3_18888; ({ const Value t32630[] = {o_19098}; invoke(t32629, NM(282), SITE(21090), t32630, uint32_t(1)); }); }), ({ const Value t32631[] = {({ const Value t32632 = L3_18888; ({ const Value t32633[] = {o_19098}; invoke(t32632, NM(219), SITE(21091), t32633, uint32_t(1)); }); }), get(L3_18888, NM(246), SITE(21092)), Value(0.34)}; call(G.mixc2_1814, undefined, t32631, uint32_t(3)); }), Value((0.85 * num(get(L3_18888, NM(1349), SITE(21093)))))}; call(G.mixc2_1814, undefined, t32628, uint32_t(3)); });
}
// sea 57566
bool f2049(Box* w_19387, Box* f3_19403, Value seaAt_19495, Box* s2_19405, Value world_19384, Box* L3_19439, Box* here3_19410, Box* c2_19382, Box* yh_19415, Box* bot_19416, Value box10_19383, Box* sunEl_19422, Box* right_19417, Box* k_19402, Box* pale2_19477, Box* view10_19420, Value st4_19385, Box* sky2_19421, Box* PX_19418, Box* PY_19419, Box* dz_19395, Box* time_19397, Box* WX_19440, Box* H0_19412, Box* carX_19413) { 
double wide4_19777 = (((num(w_19387->v) * 0.5) * 2400.0) / num(f3_19403->v)); Value own__19778 = seaAt_19495; Value mid5_19780 = ({ const Value t34673[] = {s2_19405->v}; call(own__19778, undefined, t34673, uint32_t(1)); }); Value R4_19781 = f2050(1.0, own__19778, s2_19405, wide4_19777); Value Q4_19782 = f2050((-1.0), own__19778, s2_19405, wide4_19777);
if (((!truthy(mid5_19780) && equal(R4_19781, null)) && equal(Q4_19782, null))) {
return false;
}
return f2051(world_19384, s2_19405, L3_19439, here3_19410, c2_19382, yh_19415, bot_19416, box10_19383, w_19387, sunEl_19422, right_19417, k_19402, pale2_19477, view10_19420, f3_19403, st4_19385, sky2_19421, PX_19418, PY_19419, dz_19395, time_19397, WX_19440, H0_19412, carX_19413);
}
// function 59031
Value w2153(const Call& c) { (void)c;     Value w2_20574 = c[0]; 
return get(w2_20574, NM(221), SITE(23490));
}
// function 60372
Value w2239(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_19384 = c.fn->held_()[3]; Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_21194 = c[0]; Value i_21195 = c[1]; 
return ({ const Value t38319 = c2_19382->v; const Value t38320 = element(t38319, (truthy(i_21195) ? TX(106) : TX(107))); ({ const Value t38321[] = {f2318(X_21194, Value(f2237(X_21194, world_19384)), carX_19413, s2_19405, f3_19403, dz_19395), Value(({ Value t38324 = ({ const Value t38322 = world_19384; ({ const Value t38323[] = {X_21194}; invoke(t38322, NM(40), SITE(24541), t38323, uint32_t(1)); }); }); f2319(t38324, Value(f2237(X_21194, world_19384)), yh_19415, H0_19412, f3_19403, dz_19395); }))}; call(t38320, t38319, t38321, uint32_t(2)); }); });
}
// X 60999
double f2423(Value x_22236, Box* s2_19405, Box* carX_19413, Box* dz_19395, Box* f3_19403, Value at15_22232) { 
return ({ Value t40378 = add(s2_19405->v, Value((({ double t40373 = (num(x_22236) - num(carX_19413->v)); (t40373 * num(add(Value(21.5), dz_19395->v))); }) / num(f3_19403->v)))); (num(t40378) - num(({ const Value t40377 = ({ Value t40375; t40375 = ({ const Value t40376 = at15_22232; if (t40376.none()) goto L40374; get(t40376, NM(77), SITE(25765)); }); L40374: t40375; }); truthy(t40377) ? t40377 : Value(0.0); }))); });
}
// over7 64953
Value f2516(Value K_22809, Value n3_22810, Value z_22811, Value i0_22812, Value N8_22813, Value x02_22814, Value dx_22815, Value SP_22816, Value Y_22817) { Globals& G = *now_; 
Value A3_22818 = ({ Value t41578 = get(K_22809, NM(389), SITE(26651)); element(t41578, get(K_22809, NM(390), SITE(26652))); }); Value B13_22819 = ({ Value t41579 = get(K_22809, NM(389), SITE(26653)); element(t41579, get(K_22809, NM(392), SITE(26654))); }); const Value t41580 = K_22809; needObject(t41580); Value c2_22820 = get(t41580, NM(154), SITE(26655)); Value css12_22821 = get(t41580, NM(248), SITE(26656)); Value mixc17_22822 = get(t41580, NM(249), SITE(26657)); Value L3_22823 = get(t41580, NM(186), SITE(26658));
Value steep3_22824 = (less(z_22811, Value(3000.0), 1) ? Value(1.0) : (truthy(({ const bool t41584 = less(z_22811, Value(90.0), 1); !t41584 ? Value(t41584) : ({ const Value t41583 = get(A3_22818, NM(1402), SITE(26662)); truthy(t41583) ? t41583 : get(B13_22819, NM(1402), SITE(26663)); }); })) ? ({ const Value t41581 = get(K_22809, NM(144), SITE(26659)); ({ const Value t41582[] = {get(K_22809, NM(77), SITE(26660)), Value(function(w2517, "", 1, {}, 2))}; invoke(t41581, NM(317), SITE(26661), t41582, uint32_t(2)); }); }) : Value(0.0)));
if (less(z_22811, Value(800.0), 1)) {
(void)f2518(Value(function(w2519, "", 0, {K_22809, n3_22810, z_22811, i0_22812, N8_22813, x02_22814, SP_22816, Y_22817}, 2)), steep3_22824, c2_22820);
}
if (truthy(({ const Value t41586 = element(G.ROW3_2107, z_22811); !truthy(t41586) ? t41586 : ({ const Value t41585 = get(A3_22818, NM(1539), SITE(26664)); truthy(t41585) ? t41585 : get(B13_22819, NM(1539), SITE(26665)); }); }))) {
(void)f2510(K_22809, n3_22810, z_22811, i0_22812, N8_22813, x02_22814, dx_22815, SP_22816, Y_22817);
}
if (truthy(({ const bool t41588 = equal(z_22811, Value(1800.0)); !t41588 ? Value(t41588) : ({ const Value t41587 = get(A3_22818, NM(353), SITE(26666)); truthy(t41587) ? t41587 : get(B13_22819, NM(353), SITE(26667)); }); }))) {
{
(void)({ const Value t41589 = c2_22820; invoke(t41589, NM(174), SITE(26668), nullptr, uint32_t(0)); });
bool any2_22829 = false;
double G17_22830 = 9000.0; Value sd_22831 = get(get(K_22809, NM(144), SITE(26669)), NM(131), SITE(26670));
{ double i_22832 = (std::floor(((num(i0_22812) * num(dx_22815)) / G17_22830)) - 1.0);
for (; ({ double t41591 = i_22832; (t41591 <= std::ceil(((num(add(i0_22812, N8_22813)) * num(dx_22815)) / G17_22830))); }); (i_22832 = (i_22832 + 1.0))) {
{
double X_22833 = ((i_22832 + 0.5) * G17_22830);
if ((less(({ const Value t41592[] = {sd_22831, Value(1801.0), Value(i_22832)}; call(G.hash_228, undefined, t41592, uint32_t(3)); }), Value(0.42), 1) || less(({ const Value t41593 = get(K_22809, NM(144), SITE(26671)); ({ const Value t41594[] = {Value(X_22833), Value(function(w2520, "", 1, {}, 2))}; invoke(t41593, NM(317), SITE(26672), t41594, uint32_t(2)); }); }), Value(0.5), 0))) {
continue;
}
double w_22834 = (2600.0 + (1800.0 * num(({ const Value t41595[] = {sd_22831, Value(1802.0), Value(i_22832)}; call(G.hash_228, undefined, t41595, uint32_t(3)); })))); Value xa_22835 = ({ const Value t41596 = K_22809; ({ const Value t41597[] = {Value((X_22833 - (w_22834 / 2.0))), z_22811}; invoke(t41596, NM(311), SITE(26673), t41597, uint32_t(2)); }); }); Value xb_22836 = ({ const Value t41598 = K_22809; ({ const Value t41599[] = {Value((X_22833 + (w_22834 / 2.0))), z_22811}; invoke(t41598, NM(311), SITE(26674), t41599, uint32_t(2)); }); });
if ((less(xb_22836, get(get(K_22809, NM(107), SITE(26675)), NM(7), SITE(26676)), 0) || less(xa_22835, get(K_22809, NM(315), SITE(26677)), 1))) {
continue;
}

{ double e_22840 = 0.0;
for (; (e_22840 <= 16.0); (e_22840 = (e_22840 + 1.0))) {
{
Value x_22841 = ({ const Value t41601[] = {xa_22835, xb_22836, Value((e_22840 / 16.0))}; call(G.mix3_225, undefined, t41601, uint32_t(3)); });
(void)({ const Value t41602 = c2_22820; const Value t41603 = element(t41602, (truthy(e_22840) ? TX(106) : TX(107))); ({ const Value t41604[] = {x_22841, Value((({ Value t41605 = f2521(x_22841, Y_22817, x02_22814, SP_22816, N8_22813); Jmax(num(t41605), num(add(get(K_22809, NM(642), SITE(26678)), Value(1.0)))); }) + 1.2))}; call(t41603, t41602, t41604, uint32_t(2)); }); });
}
} }
(void)({ const Value t41606 = c2_22820; ({ const Value t41607[] = {Value((num(xb_22836) - 14.0)), add(get(K_22809, NM(642), SITE(26679)), Value(9.0))}; invoke(t41606, NM(180), SITE(26680), t41607, uint32_t(2)); }); });
(void)({ const Value t41608 = c2_22820; ({ const Value t41609[] = {add(xa_22835, Value(22.0)), add(get(K_22809, NM(642), SITE(26681)), Value(9.0))}; invoke(t41608, NM(180), SITE(26682), t41609, uint32_t(2)); }); });
(void)({ const Value t41610 = c2_22820; invoke(t41610, NM(179), SITE(26683), nullptr, uint32_t(0)); });
(void)(any2_22829 = true);
}
} }
if (any2_22829) {
{
(void)({ const Value t41616 = ({ const Value t41611[] = {({ const Value t41612[] = {get(L3_22823, NM(78), SITE(26684)), ({ const Value t41613 = L3_22823; ({ const Value t41614[] = {listed({Value(255.0), Value(250.0), Value(238.0)})}; invoke(t41613, NM(282), SITE(26685), t41614, uint32_t(1)); }); }), Value(({ double t41615 = (0.3 + (0.12 * num(get(L3_22823, NM(340), SITE(26686))))); (t41615 + (0.62 * num(get(L3_22823, NM(278), SITE(26687))))); }))}; call(mixc17_22822, undefined, t41612, uint32_t(3)); }), Value(0.82)}; call(css12_22821, undefined, t41611, uint32_t(2)); }); set(c2_22820, NM(25), t41616, SITE(26688)); t41616; });
(void)({ const Value t41617 = c2_22820; invoke(t41617, NM(176), SITE(26689), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t41619 = equal(z_22811, Value(260.0)); !t41619 ? Value(t41619) : ({ const Value t41618 = get(A3_22818, NM(1096), SITE(26690)); truthy(t41618) ? t41618 : get(B13_22819, NM(1096), SITE(26691)); }); }))) {
{
double m3_22842 = ({ Value t41620 = get(K_22809, NM(196), SITE(26692)); (num(t41620) / num(add(z_22811, get(K_22809, NM(300), SITE(26693))))); });
(void)({ const Value t41621 = c2_22820; invoke(t41621, NM(174), SITE(26694), nullptr, uint32_t(0)); });
Box* pen__22844 = box(Value(false));

(void)f2524((-0.6), pen__22844, N8_22813, i0_22812, dx_22815, c2_22820, x02_22814, SP_22816, Y_22817, m3_22842, K_22809);
(void)({ const Value t41627 = ({ const Value t41622[] = {({ const Value t41623 = K_22809; ({ const Value t41624[] = {z_22811, ({ const Value t41625 = L3_22823; ({ const Value t41626[] = {listed({Value(172.0), Value(158.0), Value(142.0)})}; invoke(t41625, NM(282), SITE(26695), t41626, uint32_t(1)); }); })}; invoke(t41623, NM(299), SITE(26696), t41624, uint32_t(2)); }); }), Value(0.9)}; call(css12_22821, undefined, t41622, uint32_t(2)); }); set(c2_22820, NM(173), t41627, SITE(26697)); t41627; });
(void)({ const double t41628 = Jmax(1.6, (1.7 * m3_22842)); set(c2_22820, NM(177), Value(t41628), SITE(26698)); t41628; });
(void)({ const Value t41629 = c2_22820; invoke(t41629, NM(178), SITE(26699), nullptr, uint32_t(0)); });
(void)({ const Value t41630 = c2_22820; invoke(t41630, NM(174), SITE(26700), nullptr, uint32_t(0)); });
(void)f2524(0.45, pen__22844, N8_22813, i0_22812, dx_22815, c2_22820, x02_22814, SP_22816, Y_22817, m3_22842, K_22809);
(void)({ const Value t41633 = ({ const Value t41631[] = {({ const Value t41632[] = {get(K_22809, NM(48), SITE(26701)), get(L3_22823, NM(289), SITE(26702)), Value(0.3)}; call(mixc17_22822, undefined, t41632, uint32_t(3)); }), Value(0.7)}; call(css12_22821, undefined, t41631, uint32_t(2)); }); set(c2_22820, NM(173), t41633, SITE(26703)); t41633; });
(void)({ const double t41634 = 0.8; set(c2_22820, NM(177), Value(t41634), SITE(26704)); t41634; });
(void)({ const Value t41635 = c2_22820; invoke(t41635, NM(178), SITE(26705), nullptr, uint32_t(0)); });
(void)({ const Value t41636 = c2_22820; invoke(t41636, NM(174), SITE(26706), nullptr, uint32_t(0)); });
{ double i_22850 = std::floor(((num(i0_22812) * num(dx_22815)) / 48.0));
for (; ({ double t41638 = i_22850; (t41638 < ((num(add(i0_22812, N8_22813)) * num(dx_22815)) / 48.0)); }); (i_22850 = (i_22850 + 1.0))) {
{
double X_22851 = (i_22850 * 48.0);
if (!f2522(X_22851, K_22809)) {
continue;
}
Value x_22852 = ({ const Value t41639 = K_22809; ({ const Value t41640[] = {Value(X_22851), z_22811}; invoke(t41639, NM(311), SITE(26707), t41640, uint32_t(2)); }); }); Value y_22853 = element(Y_22817, ({ const Value t41641[] = {Value(Jround(((num(x_22852) - num(x02_22814)) / num(SP_22816)))), Value(0.0), Value((num(N8_22813) - 1.0))}; call(G.clamp4_224, undefined, t41641, uint32_t(3)); }));
(void)({ const Value t41642 = c2_22820; ({ const Value t41643[] = {x_22852, y_22853}; invoke(t41642, NM(181), SITE(26708), t41643, uint32_t(2)); }); });
(void)({ const Value t41644 = c2_22820; ({ const Value t41645[] = {x_22852, Value((num(y_22853) - (6.4 * m3_22842)))}; invoke(t41644, NM(180), SITE(26709), t41645, uint32_t(2)); }); });
(void)({ const Value t41646 = c2_22820; ({ const Value t41647[] = {Value((num(x_22852) - (1.2 * m3_22842))), Value((num(y_22853) - (5.9 * m3_22842)))}; invoke(t41646, NM(181), SITE(26710), t41647, uint32_t(2)); }); });
(void)({ const Value t41648 = c2_22820; ({ const Value t41649[] = {add(x_22852, Value((1.2 * m3_22842))), Value((num(y_22853) - (5.9 * m3_22842)))}; invoke(t41648, NM(180), SITE(26711), t41649, uint32_t(2)); }); });
}
} }
(void)({ const Value t41652 = ({ const Value t41650[] = {({ const Value t41651[] = {get(K_22809, NM(48), SITE(26712)), get(L3_22823, NM(289), SITE(26713)), Value(0.35)}; call(mixc17_22822, undefined, t41651, uint32_t(3)); }), Value(0.55)}; call(css12_22821, undefined, t41650, uint32_t(2)); }); set(c2_22820, NM(173), t41652, SITE(26714)); t41652; });
(void)({ const double t41653 = 0.8; set(c2_22820, NM(177), Value(t41653), SITE(26715)); t41653; });
(void)({ const Value t41654 = c2_22820; invoke(t41654, NM(178), SITE(26716), nullptr, uint32_t(0)); });
}
}
if (((less(z_22811, Value(900.0), 0) && less(z_22811, Value(90.0), 1)) && less(get(L3_22823, NM(278), SITE(26717)), Value(0.05), 1))) {
(void)f2518(Value(function(w2525, "", 0, {K_22809, n3_22810, z_22811, i0_22812, N8_22813, x02_22814, dx_22815, SP_22816, Y_22817}, 2)), steep3_22824, c2_22820);
}
if (truthy(({ const Value t41661 = ({ const Value t41660 = ({ const Value t41658 = ({ const Value t41657 = ({ const Value t41656 = ({ const bool t41655 = equal(z_22811, Value(68.0)); !t41655 ? Value(t41655) : get(A3_22818, NM(497), SITE(26718)); }); !truthy(t41656) ? t41656 : Value(!truthy(get(A3_22818, NM(124), SITE(26719)))); }); !truthy(t41657) ? t41657 : Value(!truthy(get(A3_22818, NM(433), SITE(26720)))); }); !truthy(t41658) ? t41658 : Value(!truthy(get(A3_22818, NM(437), SITE(26721)))); }); !truthy(t41660) ? t41660 : Value(!truthy(get(({ Value t41659 = get(K_22809, NM(389), SITE(26722)); element(t41659, get(K_22809, NM(392), SITE(26723))); }), NM(437), SITE(26724)))); }); !truthy(t41661) ? t41661 : Value(!truthy(get(K_22809, NM(430), SITE(26725)))); }))) {
(void)f2531(K_22809, Y_22817, i0_22812, N8_22813, x02_22814, dx_22815, SP_22816);
}
return undefined;
}
Value w2516(const Call& c) { (void)c;  return Value(f2516(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// googie 65102
Value f2540(Value K_22935, Value P15_22936, double a2_22937, Value o_22938) { Globals& G = *now_; 
const Value t41801 = K_22935; needObject(t41801); Value c2_22939 = get(t41801, NM(154), SITE(26811)); Value L3_22940 = get(t41801, NM(186), SITE(26812)); Value mat5_22941 = ({ const Value t41802[] = {K_22935}; call(G.near5_2077, undefined, t41802, uint32_t(1)); }); Value n3_22942 = ({ Value t41803 = G.COLS2_2109; element(t41803, Jmod(num(get(o_22938, NM(131), SITE(26813))), 6.0)); }); Value n22_22943 = ({ Value t41804 = G.COLS2_2109; element(t41804, Jmod(num(add(get(o_22938, NM(131), SITE(26814)), Value(3.0))), 6.0)); }); Value on13_22944 = ({ const Value t41805[] = {K_22935, get(o_22938, NM(131), SITE(26815))}; call(G.flick_2083, undefined, t41805, uint32_t(2)); }); Value H6_22945 = ({ const Value t41806 = get(o_22938, NM(197), SITE(26816)); truthy(t41806) ? t41806 : Value(13.0); }); Value panel_22946 = ({ const Value t41807[] = {({ Value t41808 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t41808, double(i32(num(get(o_22938, NM(131), SITE(26817)))) & i32(3.0))); })}; call(mat5_22941, undefined, t41807, uint32_t(1)); }); Value cream_22947 = ({ const Value t41809[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_22941, undefined, t41809, uint32_t(1)); });
(void)({ const Value t41810 = P15_22936; ({ const Value t41811[] = {Value((a2_22937 - 1.3)), Value(0.0), Value(0.34), Value((num(H6_22945) - 1.0)), ({ const Value t41812[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_22941, undefined, t41812, uint32_t(1)); })}; invoke(t41810, NM(107), SITE(26818), t41811, uint32_t(5)); }); });
(void)({ const Value t41813 = P15_22936; ({ const Value t41814[] = {Value((a2_22937 + 1.0)), Value(0.0), Value(0.34), add(H6_22945, Value(0.6)), ({ const Value t41815[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_22941, undefined, t41815, uint32_t(1)); })}; invoke(t41813, NM(107), SITE(26819), t41814, uint32_t(5)); }); });
(void)({ const Value t41816[] = {K_22935, ({ const Value t41817 = P15_22936; ({ const Value t41818[] = {Value(a2_22937)}; invoke(t41817, NM(108), SITE(26820), t41818, uint32_t(1)); }); }), ({ const Value t41819 = P15_22936; ({ const Value t41820[] = {Value((num(H6_22945) - 2.6))}; invoke(t41819, NM(256), SITE(26821), t41820, uint32_t(1)); }); }), Value((11.0 * num(get(P15_22936, NM(250), SITE(26822))))), element(G.NEON2_2076, n3_22942), Value(((0.34 * num(get(L3_22940, NM(218), SITE(26823)))) * num(on13_22944)))}; call(G.glow2_2080, undefined, t41816, uint32_t(6)); });
(void)({ const Value t41821 = P15_22936; ({ const Value t41822[] = {listed({listed({Value((a2_22937 - 5.2)), Value((num(H6_22945) - 1.5))}), listed({Value((a2_22937 - 4.4)), Value((num(H6_22945) - 0.1))}), listed({Value((a2_22937 + 4.6)), add(H6_22945, Value(1.1))}), listed({Value((a2_22937 + 5.6)), Value((num(H6_22945) - 0.2))}), listed({Value((a2_22937 + 4.9)), Value((num(H6_22945) - 1.5))}), listed({Value((a2_22937 - 1.0)), Value((num(H6_22945) - 2.9))})}), panel_22946}; invoke(t41821, NM(260), SITE(26824), t41822, uint32_t(2)); }); });
(void)({ const Value t41823[] = {K_22935, P15_22936, get(o_22938, NM(64), SITE(26825)), Value((a2_22937 + 0.1)), Value((num(H6_22945) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_22938, NM(64), SITE(26826)), SITE(26827))))))), get(G.NEON2_2076, NM(347), SITE(26828)), on13_22944}; call(G.neonText_2082, undefined, t41823, uint32_t(8)); });
(void)({ const Value t41824 = P15_22936; ({ const Value t41825[] = {Value((a2_22937 - 3.6)), Value((num(H6_22945) - 5.4)), Value(7.2), Value(2.3), cream_22947}; invoke(t41824, NM(107), SITE(26829), t41825, uint32_t(5)); }); });
(void)({ const Value t41826[] = {K_22935, P15_22936, ({ const Value t41827 = get(o_22938, NM(1540), SITE(26830)); truthy(t41827) ? t41827 : TX(1933); }), Value(a2_22937), Value((num(H6_22945) - 4.95)), Value(1.7), element(G.NEON2_2076, n3_22942), on13_22944}; call(G.neonText_2082, undefined, t41826, uint32_t(8)); });
(void)({ const Value t41828 = P15_22936; ({ const Value t41829[] = {Value((a2_22937 - 2.6)), Value((num(H6_22945) - 7.0)), Value(5.2), Value(1.2), ({ const Value t41830[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_22941, undefined, t41830, uint32_t(1)); })}; invoke(t41828, NM(107), SITE(26831), t41829, uint32_t(5)); }); });
(void)({ const Value t41831[] = {K_22935, P15_22936, ({ const Value t41833 = get(o_22938, NM(1541), SITE(26832)); truthy(t41833) ? t41833 : ({ Value t41832 = listed({TX(1934), TX(1935), TX(1936), TX(1937)}); element(t41832, Jmod(num(get(o_22938, NM(131), SITE(26833))), 4.0)); }); }), Value(a2_22937), Value((num(H6_22945) - 6.7)), Value(0.8), element(G.NEON2_2076, n22_22943)}; call(G.neonText_2082, undefined, t41831, uint32_t(7)); });
Value A3_22948 = listed({listed({Value((a2_22937 + 5.6)), Value((num(H6_22945) - 1.2))}), listed({Value((a2_22937 + 6.6)), Value((num(H6_22945) - 3.6))}), listed({Value((a2_22937 + 5.2)), Value((num(H6_22945) - 6.6))}), listed({Value((a2_22937 + 1.4)), Value((num(H6_22945) - 8.6))}), listed({Value((a2_22937 - 3.0)), Value((num(H6_22945) - 9.4))})});
(void)({ const Value t41834[] = {K_22935, P15_22936, listed({A3_22948}), get(G.NEON2_2076, NM(924), SITE(26834)), Value(1.5)}; call(G.tube3_2081, undefined, t41834, uint32_t(5)); });
(void)({ const Value t41835[] = {K_22935, P15_22936, listed({listed({listed({Value((a2_22937 - 1.6)), Value((num(H6_22945) - 8.4))}), listed({Value((a2_22937 - 3.2)), Value((num(H6_22945) - 9.4))}), listed({Value((a2_22937 - 1.8)), Value((num(H6_22945) - 10.4))})})}), get(G.NEON2_2076, NM(924), SITE(26835)), Value(1.5)}; call(G.tube3_2081, undefined, t41835, uint32_t(5)); });
if ((less(get(L3_22940, NM(218), SITE(26836)), Value(0.01), 1) && less(get(P15_22936, NM(250), SITE(26837)), Value(3.0), 1))) {
{ double e_22951 = 0.0;
for (; (e_22951 < 12.0); (e_22951 = (e_22951 + 1.0))) {
{
double u_22952 = ((e_22951 / 11.0) * 3.999); double q2_22953 = double(i32(u_22952) | i32(0.0)); Value x_22954 = ({ const Value t41837[] = {element(element(A3_22948, q2_22953), 0.0), element(element(A3_22948, (q2_22953 + 1.0)), 0.0), Value((u_22952 - q2_22953))}; call(G.mix3_225, undefined, t41837, uint32_t(3)); }); Value y_22955 = ({ const Value t41838[] = {element(element(A3_22948, q2_22953), 1.0), element(element(A3_22948, (q2_22953 + 1.0)), 1.0), Value((u_22952 - q2_22953))}; call(G.mix3_225, undefined, t41838, uint32_t(3)); });
if ((Jmod(({ double t41839 = e_22951; (t41839 + std::floor((num(get(K_22935, NM(148), SITE(26838))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t41842 = ({ const Value t41840 = K_22935; ({ const Value t41841[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L3_22940, NM(218), SITE(26839))}; invoke(t41840, NM(248), SITE(26840), t41841, uint32_t(2)); }); }); set(c2_22939, NM(25), t41842, SITE(26841)); t41842; });
(void)({ const Value t41843 = c2_22939; ({ const Value t41844[] = {Value((num(({ const Value t41845 = P15_22936; ({ const Value t41846[] = {x_22954}; invoke(t41845, NM(108), SITE(26842), t41846, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t41847 = P15_22936; ({ const Value t41848[] = {y_22955}; invoke(t41847, NM(256), SITE(26843), t41848, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t41843, NM(44), SITE(26844), t41844, uint32_t(4)); }); });
}
}
}
} }
}
Value S37_22949 = Value(array()); double S210_22950 = 1.5;
{ double e_22956 = 0.0;
for (; (e_22956 < 8.0); (e_22956 = (e_22956 + 1.0))) {
{
double t_22957 = (({ double t41850 = (e_22956 / 8.0); (t41850 * G.TAU35_2071); }) + 0.2); double r_22958 = (truthy(double(i32(e_22956) & i32(1.0))) ? 0.8 : S210_22950);
(void)({ const Value t41851 = S37_22949; ({ const Value t41852[] = {listed({listed({Value((a2_22937 + 1.2)), add(H6_22945, Value(2.4))}), listed({Value(((a2_22937 + 1.2) + (std::cos(t_22957) * r_22958))), add(add(H6_22945, Value(2.4)), Value((std::sin(t_22957) * r_22958)))})})}; invoke(t41851, NM(2), SITE(26845), t41852, uint32_t(1)); }); });
}
} }
(void)({ const Value t41853[] = {K_22935, P15_22936, S37_22949, get(G.NEON2_2076, NM(924), SITE(26846)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t41854 = (num(get(K_22935, NM(148), SITE(26847))) * 2.2); add(Value(t41854), get(o_22938, NM(131), SITE(26848))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube3_2081, undefined, t41853, uint32_t(6)); });
return undefined;
}
// function 66466
Value w2562(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_23094 = c.fn->held_()[0]; const Value x02_23086 = c.fn->held_()[1]; const Value SP_23088 = c.fn->held_()[2]; const Value Y_23089 = c.fn->held_()[3]; const Value K_23082 = c.fn->held_()[4]; const Value bands_23091 = c.fn->held_()[5]; const Value z_23083 = c.fn->held_()[6]; const double wave_23093 = num(c.fn->held_()[7]); const double m3_23098 = num(c.fn->held_()[8]); const Value sd_23096 = c.fn->held_()[9]; const Value i0_23084 = c.fn->held_()[10]; const Value dx_23087 = c.fn->held_()[11]; const Value css12_23095 = c.fn->held_()[12]; const double al_23092 = num(c.fn->held_()[13]);  Value a2_23100 = c[0]; Value b_23101 = c[1]; 
(void)({ const Value t42211 = c2_23094; invoke(t42211, NM(31), SITE(27022), nullptr, uint32_t(0)); });
(void)({ const Value t42212 = c2_23094; invoke(t42212, NM(174), SITE(27023), nullptr, uint32_t(0)); });
(void)({ const Value t42213 = c2_23094; ({ const Value t42214[] = {add(x02_23086, Value((num(a2_23100) * num(SP_23088)))), element(Y_23089, a2_23100)}; invoke(t42213, NM(181), SITE(27024), t42214, uint32_t(2)); }); });
{ Value i_23102 = add(a2_23100, Value(1.0));
for (; less(i_23102, b_23101, 2); (i_23102 = Value((num(i_23102) + 1.0)))) {
(void)({ const Value t42216 = c2_23094; ({ const Value t42217[] = {add(x02_23086, Value((num(i_23102) * num(SP_23088)))), element(Y_23089, i_23102)}; invoke(t42216, NM(180), SITE(27025), t42217, uint32_t(2)); }); });
} }
(void)({ const Value t42218 = c2_23094; ({ const Value t42219[] = {add(x02_23086, Value((num(b_23101) * num(SP_23088)))), add(get(K_23082, NM(309), SITE(27026)), Value(4.0))}; invoke(t42218, NM(180), SITE(27027), t42219, uint32_t(2)); }); });
(void)({ const Value t42220 = c2_23094; ({ const Value t42221[] = {add(x02_23086, Value((num(a2_23100) * num(SP_23088)))), add(get(K_23082, NM(309), SITE(27028)), Value(4.0))}; invoke(t42220, NM(180), SITE(27029), t42221, uint32_t(2)); }); });
(void)({ const Value t42222 = c2_23094; invoke(t42222, NM(179), SITE(27030), nullptr, uint32_t(0)); });
(void)({ const Value t42223 = c2_23094; invoke(t42223, NM(305), SITE(27031), nullptr, uint32_t(0)); });
for (Walk t42224(bands_23091); t42224.next();) { const Value t42225 = listOf(t42224.now()); Value h0_23103 = element(t42225, 0.0); Value h1_23104 = element(t42225, 1.0); Value q2_23105 = element(t42225, 2.0); Value key7_23106 = element(t42225, 3.0);
{
Value y02_23107 = ({ const Value t42226 = K_23082; ({ const Value t42227[] = {h0_23103, z_23083}; invoke(t42226, NM(312), SITE(27032), t42227, uint32_t(2)); }); }); Value y12_23108 = ({ const Value t42228 = K_23082; ({ const Value t42229[] = {h1_23104, z_23083}; invoke(t42228, NM(312), SITE(27033), t42229, uint32_t(2)); }); });
if (((((num(y02_23107) - num(y12_23108)) < 0.5) || less(y12_23108, get(K_23082, NM(309), SITE(27034)), 1)) || less(y02_23107, Value((num(get(K_23082, NM(642), SITE(27035))) - 260.0)), 0))) {
continue;
}
(void)({ const Value t42230 = c2_23094; invoke(t42230, NM(174), SITE(27036), nullptr, uint32_t(0)); });
double st4_23109 = 3.0;
{ Value i_23110 = a2_23100;
for (; ({ Value t42232 = i_23110; less(t42232, add(b_23101, Value(st4_23109)), 2); }); (void)(i_23110 = add(i_23110, Value(st4_23109)))) {
{
double e_23111 = Jmin(num(i_23110), num(b_23101));
(void)({ const Value t42233 = c2_23094; ({ const Value t42234[] = {add(x02_23086, Value((e_23111 * num(SP_23088)))), add(y12_23108, Value((((wave_23093 * m3_23098) * 3.0) * num(({ const Value t42235[] = {sd_23096, add(Value(1780.0), key7_23106), Value(({ double t42236 = (num(add(i0_23084, Value(e_23111))) * num(dx_23087)); (t42236 / ((num(z_23083) * 0.1) + 20.0)); }))}; call(G.noise_229, undefined, t42235, uint32_t(3)); })))))}; invoke(t42233, NM(180), SITE(27037), t42234, uint32_t(2)); }); });
}
} }
{ Value i_23112 = b_23101;
for (; ({ Value t42238 = i_23112; less(t42238, Value((num(a2_23100) - st4_23109)), 3); }); (void)(i_23112 = Value((num(i_23112) - st4_23109)))) {
{
double e_23113 = Jmax(num(i_23112), num(a2_23100));
(void)({ const Value t42239 = c2_23094; ({ const Value t42240[] = {add(x02_23086, Value((e_23113 * num(SP_23088)))), add(y02_23107, Value((((wave_23093 * m3_23098) * 3.0) * num(({ const Value t42241[] = {sd_23096, add(Value(1781.0), key7_23106), Value(({ double t42242 = (num(add(i0_23084, Value(e_23113))) * num(dx_23087)); (t42242 / ((num(z_23083) * 0.1) + 20.0)); }))}; call(G.noise_229, undefined, t42241, uint32_t(3)); })))))}; invoke(t42239, NM(180), SITE(27038), t42240, uint32_t(2)); }); });
}
} }
(void)({ const Value t42243 = c2_23094; invoke(t42243, NM(179), SITE(27039), nullptr, uint32_t(0)); });
(void)({ const Value t42251 = ({ const Value t42244[] = {({ const Value t42245 = K_23082; ({ const Value t42246[] = {z_23083, ({ const Value t42247 = K_23082; ({ const Value t42248[] = {({ const Value t42249 = get(K_23082, NM(186), SITE(27040)); ({ const Value t42250[] = {q2_23105}; invoke(t42249, NM(282), SITE(27041), t42250, uint32_t(1)); }); }), Value(0.8)}; invoke(t42247, NM(296), SITE(27042), t42248, uint32_t(2)); }); })}; invoke(t42245, NM(299), SITE(27043), t42246, uint32_t(2)); }); }), Value(al_23092)}; call(css12_23095, undefined, t42244, uint32_t(2)); }); set(c2_23094, NM(25), t42251, SITE(27044)); t42251; });
(void)({ const Value t42252 = c2_23094; invoke(t42252, NM(176), SITE(27045), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42253 = c2_23094; invoke(t42253, NM(38), SITE(27046), nullptr, uint32_t(0)); });
return undefined;
}
// l 72535
Value f2707(double y_24070, double k_24071, double x_24065, double r_24066, Value s2_24067, Value P15_24063, Value wood4_24068) { Globals& G = *now_; 
Value t_24072 = Value(array());
{ double i_24073 = 0.0;
for (; (i_24073 <= 18.0); (i_24073 = (i_24073 + 1.0))) {
{
double u_24074 = (((i_24073 / 18.0) * 2.0) - 1.0); double a2_24075 = (x_24065 + (u_24074 * r_24066));
(void)({ const Value t44302 = t_24072; ({ const Value t44303[] = {listed({listed({Value((a2_24075 + (0.2 * (num(({ const Value t44304[] = {s2_24067, Value(i_24073), Value(k_24071)}; call(G.hash_228, undefined, t44304, uint32_t(3)); })) - 0.5)))), Value((y_24070 * (1.0 - (u_24074 * u_24074))))}), listed({Value((a2_24075 + (0.35 * (num(({ const Value t44305[] = {s2_24067, Value(i_24073), Value((k_24071 + 1.0))}; call(G.hash_228, undefined, t44305, uint32_t(3)); })) - 0.5)))), Value((((y_24070 * (1.0 - (u_24074 * u_24074))) + 1.0) + (0.4 * num(({ const Value t44306[] = {s2_24067, Value(i_24073), Value((k_24071 + 2.0))}; call(G.hash_228, undefined, t44306, uint32_t(3)); })))))})})}; invoke(t44302, NM(2), SITE(28288), t44303, uint32_t(1)); }); });
}
} }
(void)({ const Value t44307 = P15_24063; ({ const Value t44308[] = {t_24072, wood4_24068, Value(Jmax(1.0, (0.1 * num(get(P15_24063, NM(250), SITE(28289))))))}; invoke(t44307, NM(261), SITE(28290), t44308, uint32_t(3)); }); });
(void)({ const Value t44309 = P15_24063; ({ const Value t44310[] = {listed({listed({listed({Value((x_24065 - r_24066)), Value(0.7)}), listed({Value((x_24065 - (r_24066 * 0.5))), Value((0.7 + (y_24070 * 0.75)))}), listed({Value(x_24065), Value((0.7 + y_24070))}), listed({Value((x_24065 + (r_24066 * 0.5))), Value((0.7 + (y_24070 * 0.75)))}), listed({Value((x_24065 + r_24066)), Value(0.7)})})}), wood4_24068, Value(Jmax(1.0, (0.09 * num(get(P15_24063, NM(250), SITE(28291))))))}; invoke(t44309, NM(261), SITE(28292), t44310, uint32_t(3)); }); });
return undefined;
}
// smoke3 74764
Value f2782(Value S37_24691, double x_24692, double y_24693, double tall2_24694, double al_24695) { Globals& G = *now_; if (missing(tall2_24694)) tall2_24694 = 4.0; if (missing(al_24695)) al_24695 = 0.18; 
const Value t45524 = S37_24691; needObject(t45524); Value K_24696 = get(t45524, NM(1016), SITE(29068)); Value P15_24697 = get(t45524, NM(663), SITE(29069)); Value c2_24698 = get(K_24696, NM(154), SITE(29070)); double w_24699 = ((-num(({ const Value t45525 = get(get(K_24696, NM(145), SITE(29071)), NM(288), SITE(29072)); truthy(t45525) ? t45525 : Value(0.0); }))) * 0.22);
if (less(get(S37_24691, NM(951), SITE(29073)), Value(0.1), 0)) {
return undefined;
}
{ double e_24700 = 0.0;
for (; (e_24700 < 5.0); (e_24700 = (e_24700 + 1.0))) {
{
const Value t45528 = listOf(({ Value t45527 = get(K_24696, NM(148), SITE(29074)); f61(t45527, Value(0.16), Value(e_24700), Value(((x_24692 * 13.0) + 400.0))); })); Value u_24701 = element(t45528, 0.0); Value r_24702 = element(t45528, 1.0);
(void)({ Value t45543 = ({ const Value t45529 = P15_24697; ({ const Value t45530[] = {Value(({ double t45534 = ({ double t45532 = (x_24692 + (((w_24699 * num(u_24701)) * num(u_24701)) * 2.0)); (t45532 + ((0.3 * (num(({ const Value t45531[] = {Value(1.0)}; call(r_24702, undefined, t45531, uint32_t(1)); })) - 0.5)) * num(u_24701))); }); (t45534 + (0.25 * num(({ const Value t45533[] = {Value(e_24700), Value(3.0), Value((num(get(K_24696, NM(148), SITE(29075))) * 0.5))}; call(G.noise_229, undefined, t45533, uint32_t(3)); })))); }))}; invoke(t45529, NM(108), SITE(29076), t45530, uint32_t(1)); }); }); Value t45544 = ({ const Value t45535 = P15_24697; ({ const Value t45536[] = {Value((y_24693 + (num(u_24701) * tall2_24694)))}; invoke(t45535, NM(256), SITE(29077), t45536, uint32_t(1)); }); }); double t45545 = ({ double t45538 = (0.2 + (num(u_24701) * (0.6 + (0.5 * num(({ const Value t45537[] = {Value(2.0)}; call(r_24702, undefined, t45537, uint32_t(1)); })))))); (t45538 * num(get(S37_24691, NM(250), SITE(29078)))); }); Value t45546 = ({ const Value t45539 = K_24696; ({ const Value t45540[] = {get(get(K_24696, NM(186), SITE(29079)), NM(289), SITE(29080)), G.WHITE12_2388, Value((0.4 * num(get(get(K_24696, NM(186), SITE(29081)), NM(278), SITE(29082)))))}; invoke(t45539, NM(249), SITE(29083), t45540, uint32_t(3)); }); }); double t45547 = ({ double t45542 = ({ double t45541 = ((1.3 * al_24695) * num(get(S37_24691, NM(951), SITE(29084)))); (t45541 * Jmin(1.0, (num(u_24701) * 6.0))); }); (t45542 * Jpow((1.0 - num(u_24701)), 1.3)); }); f68(c2_24698, t45543, t45544, t45545, t45546, Value(t45547), Value(e_24700)); });
}
} }
return undefined;
}
// word4 75194
Value f2789(Value t_24753, double x_24754, double y_24755, double h4_24756, Value on13_24757, double ww_24758, Value P15_24734, Value K_24733, Value L3_24741) { Globals& G = *now_; 
return ({ const Value t45734 = P15_24734; ({ const Value t45735[] = {t_24753, Value(x_24754), Value(y_24755), ({ const Value t45736[] = {t_24753, Value(ww_24758), Value(h4_24756)}; call(G.fitOf_316, undefined, t45736, uint32_t(3)); }), ({ const Value t45737 = K_24733; ({ const Value t45738[] = {(f2788(on13_24757) ? ({ const Value t45739 = K_24733; ({ const Value t45740[] = {G.WHITE12_2388, G.WARM13_2387, Value((0.2 * num(get(L3_24741, NM(218), SITE(29191)))))}; invoke(t45739, NM(249), SITE(29192), t45740, uint32_t(3)); }); }) : listed({Value(48.0), Value(38.0), Value(40.0)})), Value(0.92)}; invoke(t45737, NM(248), SITE(29193), t45738, uint32_t(2)); }); })}; invoke(t45734, NM(37), SITE(29194), t45735, uint32_t(5)); }); });
}
// pick7 80128
double f2965(Value u_26293, Value i_26279) { 
return ({ double t48977 = (double(i32((num(u_26293) * 2.0)) | i32(0.0)) * 2.0); (t48977 + double(i32(num(i_26279)) & i32(1.0))); });
}
// function 84287
Value w3006(const Call& c) { (void)c;   const Value c2_26623 = c.fn->held_()[0]; const Value PX_26627 = c.fn->held_()[1]; const double z1_26635 = num(c.fn->held_()[2]); const Value PY_26628 = c.fn->held_()[3]; const Value K_26622 = c.fn->held_()[4]; const Value world_26629 = c.fn->held_()[5];  Value X_26649 = c[0]; Value i_26650 = c[1]; 
return ({ const Value t49767 = c2_26623; const Value t49768 = element(t49767, (truthy(i_26650) ? TX(106) : TX(107))); ({ const Value t49769[] = {({ const Value t49770[] = {X_26649, Value(z1_26635)}; call(PX_26627, undefined, t49770, uint32_t(2)); }), ({ const Value t49771[] = {f3003(X_26649, K_26622, world_26629), Value(z1_26635)}; call(PY_26628, undefined, t49771, uint32_t(2)); })}; call(t49768, t49767, t49769, uint32_t(2)); }); });
}
// function 85304
Value w3016(const Call& c) { (void)c;   const Value c2_26825 = c.fn->held_()[0]; const Value P15_26817 = c.fn->held_()[1]; const Value a2_26818 = c.fn->held_()[2]; const Value h4_26819 = c.fn->held_()[3];  const Value t50046 = listOf(c[0]); Value x_26827 = element(t50046, 0.0); Value y_26828 = element(t50046, 1.0); Value i_26829 = c[1]; 
return ({ const Value t50047 = c2_26825; const Value t50048 = element(t50047, (truthy(i_26829) ? TX(106) : TX(107))); ({ const Value t50049[] = {({ const Value t50050 = P15_26817; ({ const Value t50051[] = {add(a2_26818, Value((num(x_26827) * num(h4_26819))))}; invoke(t50050, NM(108), SITE(31659), t50051, uint32_t(1)); }); }), ({ const Value t50052 = P15_26817; ({ const Value t50053[] = {Value((num(y_26828) * num(h4_26819)))}; invoke(t50052, NM(256), SITE(31660), t50053, uint32_t(1)); }); })}; call(t50048, t50047, t50049, uint32_t(2)); }); });
}
// airboat 85322
Value f3019(Value K_26837, Value P15_26838, Value mat5_26839, Value seed2_26840, Value run9_26841, bool on13_26842) { Globals& G = *now_; 
const Value t50070 = K_26837; needObject(t50070); Value c2_26843 = get(t50070, NM(154), SITE(31665)); Value css12_26844 = get(t50070, NM(248), SITE(31666)); Value time_26845 = get(t50070, NM(148), SITE(31667));
(void)({ const Value t50071 = P15_26838; ({ const Value t50072[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t50073[] = {({ Value t50074 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t50074, Jmod(num(seed2_26840), 3.0)); })}; call(mat5_26839, undefined, t50073, uint32_t(1)); })}; invoke(t50071, NM(501), SITE(31668), t50072, uint32_t(2)); }); });
(void)({ const Value t50075 = P15_26838; ({ const Value t50076[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t50077[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_26839, undefined, t50077, uint32_t(1)); }), Value(1.2)}; invoke(t50075, NM(261), SITE(31669), t50076, uint32_t(3)); }); });
(void)({ const Value t50078 = P15_26838; ({ const Value t50079[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t50080[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_26839, undefined, t50080, uint32_t(1)); })}; invoke(t50078, NM(107), SITE(31670), t50079, uint32_t(5)); }); });
(void)({ const Value t50081 = c2_26843; invoke(t50081, NM(174), SITE(31671), nullptr, uint32_t(0)); });
(void)({ const Value t50082 = c2_26843; ({ const Value t50083[] = {({ const Value t50084 = P15_26838; ({ const Value t50085[] = {Value((-2.3))}; invoke(t50084, NM(108), SITE(31672), t50085, uint32_t(1)); }); }), ({ const Value t50086 = P15_26838; ({ const Value t50087[] = {Value(1.7)}; invoke(t50086, NM(256), SITE(31673), t50087, uint32_t(1)); }); }), Value((0.26 * num(get(P15_26838, NM(250), SITE(31674))))), Value((1.12 * num(get(P15_26838, NM(250), SITE(31675))))), Value(0.0), Value(0.0), Value(G.TAU43_2659)}; invoke(t50082, NM(175), SITE(31676), t50083, uint32_t(7)); }); });
(void)({ const Value t50088 = get(P15_26838, NM(254), SITE(31677)); set(c2_26843, NM(173), t50088, SITE(31678)); t50088; });
(void)({ const Value t50094 = ({ const Value t50089[] = {({ const Value t50090 = K_26837; ({ const Value t50091[] = {({ const Value t50092 = get(K_26837, NM(186), SITE(31679)); ({ const Value t50093[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t50092, NM(282), SITE(31680), t50093, uint32_t(1)); }); }), get(get(K_26837, NM(186), SITE(31681)), NM(78), SITE(31682)), Value(0.1)}; invoke(t50090, NM(249), SITE(31683), t50091, uint32_t(3)); }); }), Value((on13_26842 ? 0.5 : 0.18))}; call(css12_26844, undefined, t50089, uint32_t(2)); }); set(c2_26843, NM(25), t50094, SITE(31684)); t50094; });
(void)({ const Value t50095 = c2_26843; invoke(t50095, NM(176), SITE(31685), nullptr, uint32_t(0)); });
(void)({ const Value t50096 = c2_26843; invoke(t50096, NM(178), SITE(31686), nullptr, uint32_t(0)); });
if (!on13_26842) {
(void)({ const Value t50097 = P15_26838; ({ const Value t50098[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t50099[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_26839, undefined, t50099, uint32_t(1)); }), Value(1.4)}; invoke(t50097, NM(261), SITE(31687), t50098, uint32_t(3)); }); });
}
(void)({ const Value t50100 = P15_26838; ({ const Value t50101[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t50102[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_26839, undefined, t50102, uint32_t(1)); })}; invoke(t50100, NM(260), SITE(31688), t50101, uint32_t(2)); }); });
if (on13_26842) {
{
(void)({ const Value t50103 = P15_26838; ({ const Value t50104[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t50105[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_26839, undefined, t50105, uint32_t(1)); }), Value(false)}; invoke(t50103, NM(246), SITE(31689), t50104, uint32_t(5)); }); });
(void)({ const Value t50106 = P15_26838; ({ const Value t50107[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t50108[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_26839, undefined, t50108, uint32_t(1)); }), Value(false)}; invoke(t50106, NM(107), SITE(31690), t50107, uint32_t(6)); }); });
for (Walk t50109(listed({Value(0.55), Value(0.95)})); t50109.next();) { Value x_26846 = t50109.now();
{
(void)({ const Value t50110 = P15_26838; ({ const Value t50111[] = {x_26846, Value(1.85), Value(0.14), ({ const Value t50112[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_26839, undefined, t50112, uint32_t(1)); }), Value(false)}; invoke(t50110, NM(246), SITE(31691), t50111, uint32_t(5)); }); });
(void)({ const Value t50113 = P15_26838; ({ const Value t50114[] = {Value((num(x_26846) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t50115[] = {({ Value t50116 = G.SHADE_2667; element(t50116, Jmod(num(add(seed2_26840, Value((less(x_26846, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_26839, undefined, t50115, uint32_t(1)); }), Value(false)}; invoke(t50113, NM(107), SITE(31692), t50114, uint32_t(6)); }); });
}
}
(void)({ const Value t50117 = P15_26838; ({ const Value t50118[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t50119[] = {({ const Value t50120 = K_26837; ({ const Value t50121[] = {get(get(K_26837, NM(186), SITE(31693)), NM(289), SITE(31694)), G.WHITE16_2660, Value((0.5 * num(get(get(K_26837, NM(186), SITE(31695)), NM(278), SITE(31696)))))}; invoke(t50120, NM(249), SITE(31697), t50121, uint32_t(3)); }); }), Value(0.5)}; call(css12_26844, undefined, t50119, uint32_t(2)); }), Value(false)}; invoke(t50117, NM(260), SITE(31698), t50118, uint32_t(3)); }); });
}
}
(void)({ run9_26841; undefined; });
(void)({ time_26845; undefined; });
return undefined;
}
// function 85975
Value w3025(const Call& c) { Globals& G = *now_; (void)c;     Value c2_26866 = c[0]; Value dim15_26867 = c[1]; Value put7_26868 = c[2]; 
(void)({ const Value t50138[] = {G.HEAP_2714, listed({Value(228.0), Value(138.0), Value(54.0)})}; call(put7_26868, undefined, t50138, uint32_t(2)); });
(void)({ const Value t50139[] = {G.TUB_2715, listed({Value(196.0), Value(200.0), Value(196.0)})}; call(put7_26868, undefined, t50139, uint32_t(2)); });
(void)({ const Value t50140 = c2_26866; invoke(t50140, NM(174), SITE(31709), nullptr, uint32_t(0)); });
{ double x_26869 = (-6.0);
for (; (x_26869 < 3.0); (void)(x_26869 = (x_26869 + 1.8))) {
{
(void)({ const Value t50142 = c2_26866; ({ const Value t50143[] = {Value(x_26869), Value(1.3)}; invoke(t50142, NM(181), SITE(31710), t50143, uint32_t(2)); }); });
(void)({ const Value t50144 = c2_26866; ({ const Value t50145[] = {Value(x_26869), Value(3.0)}; invoke(t50144, NM(180), SITE(31711), t50145, uint32_t(2)); }); });
}
} }
(void)({ const Value t50146 = c2_26866; invoke(t50146, NM(178), SITE(31712), nullptr, uint32_t(0)); });
return undefined;
}
// function 86069
Value w3039(const Call& c) { (void)c;   const double a2_26941 = num(c.fn->held_()[0]); const double w_26942 = num(c.fn->held_()[1]); const double top3_26940 = num(c.fn->held_()[2]);  Value e_26974 = c[0]; 
return listed({listed({Value(((a2_26941 + 1.0) + ((num(e_26974) * (w_26942 - 4.0)) / 4.0))), Value((top3_26940 + 0.3))}), listed({Value(((a2_26941 + 1.0) + ((num(e_26974) * (w_26942 - 4.0)) / 4.0))), Value((top3_26940 + 1.1))})});
}
// function 86129
Value w3046(const Call& c) { (void)c;   const double a2_26995 = num(c.fn->held_()[0]); const double w_26996 = num(c.fn->held_()[1]); const double y_27015 = num(c.fn->held_()[2]);  Value __27017 = c[0]; Value v_27018 = c[1]; 
return listed({listed({Value(((a2_26995 - 0.5) + ((num(v_27018) * (w_26996 + 1.0)) / 16.0))), Value((y_27015 + 0.1))}), listed({Value(((a2_26995 - 0.5) + ((num(v_27018) * (w_26996 + 1.0)) / 16.0))), Value((y_27015 + 0.95))})});
}
// ring7 86442
Value f3050(double k_27045, Value c2_27027, Box* i_27041, Value PX_27032, Value q2_27042, Value PY_27033, Value H6_27043) { Globals& G = *now_; 
(void)({ const Value t50536 = c2_27027; invoke(t50536, NM(174), SITE(31922), nullptr, uint32_t(0)); });
{ double e_27046 = 0.0;
for (; (e_27046 <= 40.0); (e_27046 = (e_27046 + 1.0))) {
{
double g_27047 = ({ double t50538 = (e_27046 / 40.0); (t50538 * G.TAU44_2726); }); double w_27048 = ({ double t50539 = (1.0 + (0.1 * std::sin(num(add(Value((g_27047 * 3.0)), i_27041->v))))); (t50539 + (0.06 * std::sin(((g_27047 * 5.0) + (num(i_27041->v) * 2.0))))); }); Value z_27049 = ({ const Value t50540[] = {Value((63.2 + (((6.2 * k_27045) * w_27048) * std::sin(g_27047)))), Value(57.0), Value(71.0)}; call(G.clamp4_224, undefined, t50540, uint32_t(3)); });
(void)({ const Value t50541 = c2_27027; const Value t50542 = element(t50541, (truthy(e_27046) ? TX(106) : TX(107))); ({ const Value t50543[] = {({ const Value t50544[] = {({ Value t50545 = element(q2_27042, 0.0); add(t50545, Value((((num(element(q2_27042, 1.0)) * k_27045) * w_27048) * std::cos(g_27047)))); }), z_27049}; call(PX_27032, undefined, t50544, uint32_t(2)); }), ({ const Value t50546[] = {H6_27043, z_27049}; call(PY_27033, undefined, t50546, uint32_t(2)); })}; call(t50542, t50541, t50543, uint32_t(2)); }); });
}
} }
(void)({ const Value t50547 = c2_27027; invoke(t50547, NM(179), SITE(31923), nullptr, uint32_t(0)); });
return undefined;
}
// callehouse 86818
Value f3077(Value K_27350, Value P15_27351, Value r_27352, Value mat5_27353, Value i_27354, Value W9_27355, Value X_27356) { Globals& G = *now_; 
const Value t51211 = K_27350; needObject(t51211); Value L3_27357 = get(t51211, NM(186), SITE(32225)); Value w_27358 = add(W9_27355, Value(0.03)); double kind3_27359 = double(i32((num(({ const Value t51212[] = {Value(1.0)}; call(r_27352, undefined, t51212, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall0_27360 = ({ Value t51214 = G.LOUD_2769; element(t51214, double(i32((num(({ const Value t51213[] = {Value(2.0)}; call(r_27352, undefined, t51213, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); Value wall5_27361 = ({ const Value t51215[] = {wall0_27360}; call(mat5_27353, undefined, t51215, uint32_t(1)); }); Value trim_27362 = ({ const Value t51216[] = {G.CREAM5_2734}; call(mat5_27353, undefined, t51216, uint32_t(1)); }); Value q2_27363 = ({ const Value t51217[] = {({ Value t51221 = G.LOUD_2769; element(t51221, Jmod(double(i32(({ double t51220 = ((num(({ const Value t51218[] = {Value(2.0)}; call(r_27352, undefined, t51218, uint32_t(1)); })) * 8.0) + 2.0); (t51220 + (3.0 * num(({ const Value t51219[] = {Value(3.0)}; call(r_27352, undefined, t51219, uint32_t(1)); })))); })) | i32(0.0)), 8.0)); })}; call(mat5_27353, undefined, t51217, uint32_t(1)); }); Value name_27364 = ({ Value t51222 = G.TIENDA_2770; element(t51222, Jmod(double(i32((num(i_27354) * 7.0)) & i32(1023.0)), 10.0)); }); bool big3_27365 = less(get(P15_27351, NM(250), SITE(32226)), Value(4.0), 1); bool open11_27366 = (less(get(get(K_27350, NM(146), SITE(32227)), NM(147), SITE(32228)), Value(6.0), 1) && less(get(get(K_27350, NM(146), SITE(32229)), NM(147), SITE(32230)), Value(23.0), 0)); double h4_27367 = ((kind3_27359 == 1.0) ? 7.2 : (4.3 + (0.8 * num(({ const Value t51223[] = {Value(4.0)}; call(r_27352, undefined, t51223, uint32_t(1)); })))));
(void)({ const Value t51224 = P15_27351; ({ const Value t51225[] = {Value(0.0), Value(0.0), w_27358, Value(h4_27367), wall5_27361}; invoke(t51224, NM(107), SITE(32231), t51225, uint32_t(5)); }); });
if ((kind3_27359 == 0.0)) {
{
(void)({ const Value t51226 = P15_27351; ({ const Value t51227[] = {listed({listed({Value((num(w_27358) * 0.2)), Value(h4_27367)}), listed({Value((num(w_27358) * 0.28)), Value((h4_27367 + 1.4))}), listed({Value((num(w_27358) * 0.72)), Value((h4_27367 + 1.4))}), listed({Value((num(w_27358) * 0.8)), Value(h4_27367)})}), wall5_27361}; invoke(t51226, NM(260), SITE(32232), t51227, uint32_t(2)); }); });
(void)({ const Value t51228 = P15_27351; ({ const Value t51229[] = {Value((-0.1)), Value((h4_27367 - 0.1)), add(w_27358, Value(0.2)), Value(0.3), trim_27362}; invoke(t51228, NM(107), SITE(32233), t51229, uint32_t(5)); }); });
}
} else {
if ((kind3_27359 == 2.0)) {
{
(void)({ const Value t51230 = P15_27351; ({ const Value t51231[] = {listed({listed({Value((-0.3)), Value((h4_27367 - 0.2))}), listed({Value((-0.1)), Value((h4_27367 + 0.9))}), listed({add(w_27358, Value(0.1)), Value((h4_27367 + 0.9))}), listed({add(w_27358, Value(0.3)), Value((h4_27367 - 0.2))})}), ({ const Value t51232[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_27353, undefined, t51232, uint32_t(1)); })}; invoke(t51230, NM(260), SITE(32234), t51231, uint32_t(2)); }); });
}
} else {
(void)({ const Value t51233 = P15_27351; ({ const Value t51234[] = {Value((-0.15)), Value(h4_27367), add(w_27358, Value(0.3)), Value(0.45), trim_27362}; invoke(t51233, NM(107), SITE(32235), t51234, uint32_t(5)); }); });
}
}
Value front6_27368 = ({ const Value t51235 = K_27350; ({ const Value t51236[] = {({ const Value t51237 = K_27350; ({ const Value t51238[] = {({ const Value t51239 = L3_27357; ({ const Value t51240[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; invoke(t51239, NM(282), SITE(32236), t51240, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.85 * num(get(L3_27357, NM(218), SITE(32237)))) * (open11_27366 ? 1.0 : 0.15)))}; invoke(t51237, NM(249), SITE(32238), t51238, uint32_t(3)); }); })}; invoke(t51235, NM(248), SITE(32239), t51236, uint32_t(1)); }); });
(void)({ const Value t51241 = P15_27351; ({ const Value t51242[] = {Value(0.5), Value(0.1), Value((num(w_27358) - 1.0)), Value(2.5), front6_27368}; invoke(t51241, NM(107), SITE(32240), t51242, uint32_t(5)); }); });
(void)({ const Value t51243 = P15_27351; ({ const Value t51244[] = {Value((num(w_27358) * 0.44)), Value(0.1), Value(0.16), Value(2.5), wall5_27361, Value(false)}; invoke(t51243, NM(107), SITE(32241), t51244, uint32_t(6)); }); });
double a2_27369 = 0.7; double b_27370 = ((num(w_27358) * 0.4) - 0.4);
if (less(({ const Value t51245[] = {Value(5.0)}; call(r_27352, undefined, t51245, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t51246 = P15_27351; ({ const Value t51247[] = {Value(a2_27369), Value(0.1), Value(b_27370), Value(1.05), ({ const Value t51248[] = {({ Value t51249 = G.LOUD_2769; element(t51249, double(i32(num(i_27354)) & i32(7.0))); })}; call(mat5_27353, undefined, t51248, uint32_t(1)); })}; invoke(t51246, NM(107), SITE(32242), t51247, uint32_t(5)); }); });
(void)({ const Value t51250 = P15_27351; ({ const Value t51251[] = {Value((a2_27369 - 0.15)), Value(1.1), Value((b_27370 + 0.3)), Value(0.14), trim_27362}; invoke(t51250, NM(107), SITE(32243), t51251, uint32_t(5)); }); });
if (big3_27365) {
{ double e_27373 = 0.0;
for (; (e_27373 < 4.0); (e_27373 = (e_27373 + 1.0))) {
(void)({ const Value t51253 = P15_27351; ({ const Value t51254[] = {Value(((a2_27369 + 0.3) + ((e_27373 * b_27370) / 4.4))), Value(1.24), Value(0.16), Value(0.2), ({ const Value t51255[] = {(truthy(double(i32(e_27373) & i32(1.0))) ? G.CREAM5_2734 : listed({Value(122.0), Value(80.0), Value(56.0)}))}; call(mat5_27353, undefined, t51255, uint32_t(1)); }), Value(false)}; invoke(t51253, NM(107), SITE(32244), t51254, uint32_t(6)); }); });
} }
}
if (open11_27366) {
{
(void)({ const Value t51256[] = {K_27350, add(add(X_27356, Value(a2_27369)), Value((b_27370 * 0.3))), i_27354, made(SHAPE(213), {Value(1.0), TX(664)})}; call(G.person2_2768, undefined, t51256, uint32_t(4)); });
if (less(({ const Value t51257[] = {Value(6.0)}; call(r_27352, undefined, t51257, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t51258[] = {K_27350, add(add(X_27356, Value(a2_27369)), Value((b_27370 * 0.9))), add(i_27354, Value(1.0)), made(SHAPE(209), {Value((-1.0))})}; call(G.person2_2768, undefined, t51258, uint32_t(4)); });
}
}
}
}
} else {
(void)({ const Value t51259 = P15_27351; ({ const Value t51260[] = {Value((a2_27369 + 0.2)), Value(0.3), Value((b_27370 - 0.4)), Value(1.9), ({ const Value t51261[] = {K_27350, ({ const Value t51262[] = {Value(7.0)}; call(r_27352, undefined, t51262, uint32_t(1)); })}; call(G.glass_2743, undefined, t51261, uint32_t(2)); })}; invoke(t51259, NM(107), SITE(32245), t51260, uint32_t(5)); }); });
}
if (big3_27365) {
{
Value g_27374 = listed({listed({Value(236.0), Value(158.0), Value(62.0)}), listed({Value(206.0), Value(72.0), Value(60.0)}), listed({Value(126.0), Value(156.0), Value(72.0)}), listed({Value(240.0), Value(206.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(128.0)})}); double x02_27375 = (num(w_27358) * 0.48); double ww_27376 = ((num(w_27358) - 0.7) - x02_27375);
if (truthy(({ const Value t51263 = regex(TX(2126), ""); ({ const Value t51264[] = {name_27364}; invoke(t51263, NM(225), SITE(32246), t51264, uint32_t(1)); }); }))) {
{ double e_27377 = 0.0;
for (; (e_27377 < 3.0); (e_27377 = (e_27377 + 1.0))) {
{
double x_27378 = (x02_27375 + ((e_27377 * ww_27376) / 3.0)); double q3_27379 = ((ww_27376 / 3.0) - 0.14);
(void)({ const Value t51266 = P15_27351; ({ const Value t51267[] = {Value(x_27378), Value(0.1), Value(q3_27379), Value(0.55), ({ const Value t51268[] = {listed({Value(168.0), Value(134.0), Value(94.0)})}; call(mat5_27353, undefined, t51268, uint32_t(1)); })}; invoke(t51266, NM(107), SITE(32247), t51267, uint32_t(5)); }); });
{ double v_27380 = 0.0;
for (; (v_27380 < 7.0); (v_27380 = (v_27380 + 1.0))) {
(void)({ const Value t51270 = P15_27351; ({ const Value t51271[] = {Value(({ double t51272 = ((x_27378 + 0.12) + ((Jmod(v_27380, 4.0) * (q3_27379 - 0.24)) / 3.0)); (t51272 + ((v_27380 > 3.0) ? 0.12 : 0.0)); })), Value((0.7 + ((v_27380 > 3.0) ? 0.15 : 0.0))), Value(0.11), ({ const Value t51273[] = {element(g_27374, Jmod(double(i32(num(add(Value(e_27377), i_27354))) & i32(1023.0)), 5.0))}; call(mat5_27353, undefined, t51273, uint32_t(1)); }), Value(false)}; invoke(t51270, NM(246), SITE(32248), t51271, uint32_t(5)); }); });
} }
}
} }
} else {
{ double y2_27381 = 0.0;
for (; (y2_27381 < 3.0); (y2_27381 = (y2_27381 + 1.0))) {
{
(void)({ const Value t51275 = P15_27351; ({ const Value t51276[] = {Value(x02_27375), Value((0.5 + (y2_27381 * 0.6))), Value(ww_27376), Value(0.06), ({ const Value t51277[] = {listed({Value(150.0), Value(124.0), Value(92.0)})}; call(mat5_27353, undefined, t51277, uint32_t(1)); }), Value(false)}; invoke(t51275, NM(107), SITE(32249), t51276, uint32_t(6)); }); });
{ double e_27382 = 0.0;
for (; (e_27382 < 7.0); (e_27382 = (e_27382 + 1.0))) {
if (less(({ const Value t51279[] = {i_27354, Value(y2_27381), Value(e_27382)}; call(G.hash_228, undefined, t51279, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t51280 = P15_27351; ({ const Value t51281[] = {Value(((x02_27375 + 0.08) + ((e_27382 * ww_27376) / 7.0))), Value((0.56 + (y2_27381 * 0.6))), Value(((ww_27376 / 7.0) * 0.7)), Value((0.18 + (0.22 * num(({ const Value t51282[] = {Value(e_27382), Value(y2_27381), i_27354}; call(G.hash_228, undefined, t51282, uint32_t(3)); }))))), ({ const Value t51283[] = {({ const Value t51285 = element(g_27374, Jmod(double(i32(num(add(Value(({ double t51284 = (e_27382 * 2.0); (t51284 + y2_27381); })), i_27354))) & i32(1023.0)), 5.0)); ({ const Value t51286[] = {Value(function(w3078, "", 1, {}, 2))}; invoke(t51285, NM(16), SITE(32250), t51286, uint32_t(1)); }); })}; call(mat5_27353, undefined, t51283, uint32_t(1)); }), Value(false)}; invoke(t51280, NM(107), SITE(32251), t51281, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
(void)({ const Value t51287 = P15_27351; ({ const Value t51288[] = {listed({listed({Value(0.2), Value(2.9)}), listed({Value((-0.1)), Value(2.35)}), listed({add(w_27358, Value(0.1)), Value(2.35)}), listed({Value((num(w_27358) - 0.2)), Value(2.9)})}), q2_27363}; invoke(t51287, NM(260), SITE(32252), t51288, uint32_t(2)); }); });
if (big3_27365) {
(void)({ const Value t51289 = P15_27351; ({ const Value t51290[] = {({ const Value t51291 = global(NM(169), SITE(32253)); ({ const Value t51292[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3079, "", 2, {w_27358}, 2))}; invoke(t51291, NM(125), SITE(32254), t51292, uint32_t(2)); }); }), trim_27362, Value(1.0)}; invoke(t51289, NM(261), SITE(32255), t51290, uint32_t(3)); }); });
}
double y_27371 = ((kind3_27359 == 1.0) ? 3.0 : (h4_27367 - 1.1)); Value lit7_27372 = ({ const Value t51293[] = {get(L3_27357, NM(218), SITE(32256)), Value(0.02), Value(0.5)}; call(G.ease_227, undefined, t51293, uint32_t(3)); });
if (less(({ const Value t51294[] = {Value(8.0)}; call(r_27352, undefined, t51294, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t51295[] = {K_27350, P15_27351, name_27364, Value((num(w_27358) / 2.0)), Value(y_27371), Value(0.85), ({ const Value t51296 = K_27350; ({ const Value t51297[] = {(less(({ Value t51299 = ({ Value t51298 = element(wall0_27360, 0.0); add(t51298, element(wall0_27360, 1.0)); }); add(t51299, element(wall0_27360, 2.0)); }), Value(480.0), 1) ? listed({Value(112.0), Value(50.0), Value(52.0)}) : listed({Value(250.0), Value(244.0), Value(230.0)})), ({ Value t51302 = G.NEON3_2422; element(t51302, ({ Value t51301 = listed({TX(2109), TX(2107), TX(2032), TX(45)}); element(t51301, double(i32((num(({ const Value t51300[] = {Value(9.0)}; call(r_27352, undefined, t51300, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }), ({ const Value t51303[] = {get(L3_27357, NM(218), SITE(32257)), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t51303, uint32_t(3)); })}; invoke(t51296, NM(249), SITE(32258), t51297, uint32_t(3)); }); }), Value((open11_27366 ? 1.0 : 0.3))}; call(G.neonText2_2430, undefined, t51295, uint32_t(8)); });
 } else { (void)({ const Value t51304 = P15_27351; ({ const Value t51305[] = {name_27364, Value((num(w_27358) / 2.0)), Value(y_27371), Value(0.8), ({ const Value t51306 = K_27350; ({ const Value t51307[] = {({ const Value t51308 = K_27350; ({ const Value t51309[] = {({ const Value t51310 = L3_27357; ({ const Value t51311[] = {(less(({ Value t51313 = ({ Value t51312 = element(wall0_27360, 0.0); add(t51312, element(wall0_27360, 1.0)); }); add(t51313, element(wall0_27360, 2.0)); }), Value(480.0), 1) ? listed({Value(122.0), Value(52.0), Value(48.0)}) : listed({Value(248.0), Value(242.0), Value(226.0)}))}; invoke(t51310, NM(282), SITE(32259), t51311, uint32_t(1)); }); }), G.WARM18_2728, Value((0.3 * num(lit7_27372)))}; invoke(t51308, NM(249), SITE(32260), t51309, uint32_t(3)); }); })}; invoke(t51306, NM(248), SITE(32261), t51307, uint32_t(1)); }); })}; invoke(t51304, NM(37), SITE(32262), t51305, uint32_t(5)); }); });
 }
if ((kind3_27359 == 1.0)) {
{
for (Walk t51314(listed({Value(0.12), Value(0.42), Value(0.72)})); t51314.next();) { Value u_27386 = t51314.now();
{
(void)({ const Value t51315 = P15_27351; ({ const Value t51316[] = {Value((num(w_27358) * num(u_27386))), Value(4.3), Value((num(w_27358) * 0.16)), Value(2.0), ({ const Value t51317[] = {K_27350, ({ const Value t51318[] = {i_27354, Value(double(i32((num(u_27386) * 9.0)) | i32(0.0)))}; call(G.hash_228, undefined, t51318, uint32_t(2)); })}; call(G.pane3_2426, undefined, t51317, uint32_t(2)); })}; invoke(t51315, NM(107), SITE(32263), t51316, uint32_t(5)); }); });
}
}
(void)({ const Value t51319 = P15_27351; ({ const Value t51320[] = {Value((-0.2)), Value(4.0), add(w_27358, Value(0.4)), Value(0.2), trim_27362}; invoke(t51319, NM(107), SITE(32264), t51320, uint32_t(5)); }); });
(void)({ const Value t51321 = P15_27351; ({ const Value t51322[] = {({ Arr* t51323 = array(2); t51323->push(listed({listed({Value((-0.1)), Value(5.0)}), listed({add(w_27358, Value(0.1)), Value(5.0)})})); spread(t51323, ({ const Value t51324 = global(NM(169), SITE(32265)); ({ const Value t51325[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w3080, "", 2, {w_27358}, 2))}; invoke(t51324, NM(125), SITE(32266), t51325, uint32_t(2)); }); })); Value{t51323}; }), ({ const Value t51326[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_27353, undefined, t51326, uint32_t(1)); }), Value(1.0)}; invoke(t51321, NM(261), SITE(32267), t51322, uint32_t(3)); }); });
if (less(({ const Value t51327[] = {Value(10.0)}; call(r_27352, undefined, t51327, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t51328 = P15_27351; ({ const Value t51329[] = {listed({listed({listed({Value((num(w_27358) * 0.26)), Value(5.86)}), listed({Value((num(w_27358) * 0.5)), Value(5.76)}), listed({Value((num(w_27358) * 0.72)), Value(5.86)})})}), ({ const Value t51330[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_27353, undefined, t51330, uint32_t(1)); }), Value(0.8)}; invoke(t51328, NM(261), SITE(32268), t51329, uint32_t(3)); }); });
(void)({ const Value t51331 = P15_27351; ({ const Value t51332[] = {Value((num(w_27358) * 0.3)), Value(5.0), Value(0.9), Value(0.8), ({ const Value t51333[] = {({ Value t51335 = G.LOUD_2769; element(t51335, double(i32((num(({ const Value t51334[] = {Value(11.0)}; call(r_27352, undefined, t51334, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_27353, undefined, t51333, uint32_t(1)); }), Value(false)}; invoke(t51331, NM(107), SITE(32269), t51332, uint32_t(6)); }); });
(void)({ const Value t51336 = P15_27351; ({ const Value t51337[] = {Value(((num(w_27358) * 0.3) + 1.1)), Value(5.0), Value(0.7), Value(0.6), ({ const Value t51338[] = {G.CREAM5_2734}; call(mat5_27353, undefined, t51338, uint32_t(1)); }), Value(false)}; invoke(t51336, NM(107), SITE(32270), t51337, uint32_t(6)); }); });
}
}
}
}
if (less(({ const Value t51339[] = {Value(12.0)}; call(r_27352, undefined, t51339, uint32_t(1)); }), Value(0.3), 0)) {
(void)f3081(P15_27351, mat5_27353, add(w_27358, Value(0.1)), 1.9, i_27354);
} else {
if (less(({ const Value t51340[] = {Value(12.0)}; call(r_27352, undefined, t51340, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ double t51344 = (7.0 + (3.0 * num(({ const Value t51341[] = {Value(13.0)}; call(r_27352, undefined, t51341, uint32_t(1)); })))); Value t51345 = ({ const Value t51342[] = {G.LEAF2_2731}; call(mat5_27353, undefined, t51342, uint32_t(1)); }); f3015(K_27350, P15_27351, w_27358, Value(t51344), i_27354, t51345, (less(({ const Value t51343[] = {Value(14.0)}; call(r_27352, undefined, t51343, uint32_t(1)); }), Value(0.5), 0) ? TX(2091) : TX(2090))); });
}
}
return undefined;
}
Value w3077(const Call& c) { (void)c;  return Value(f3077(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 92066
Value w3200(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_28217 = c.fn->held_()[0]; const Value seen2_28225 = c.fn->held_()[1]; const Value at15_28229 = c.fn->held_()[2]; const Value K_28215 = c.fn->held_()[3]; const Value Q4_28216 = c.fn->held_()[4]; const Value U2_28230 = c.fn->held_()[5]; const Value thing2_28227 = c.fn->held_()[6]; const Value busy3_28222 = c.fn->held_()[7]; const Value time_28220 = c.fn->held_()[8]; const Value c2_28218 = c.fn->held_()[9]; const Value row7_28228 = c.fn->held_()[10];  Value i_28301 = c[0]; Value r_28302 = c[1]; 
double X_28303 = (num(({ Value t53504 = add(i_28301, Value(0.5)); add(t53504, Value((0.5 * (num(({ const Value t53503[] = {Value(1.0)}; call(r_28302, undefined, t53503, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_28304 = ({ const Value t53505[] = {Value(0.0)}; call(r_28302, undefined, t53505, uint32_t(1)); }); double z_28305 = (52.0 + (3.0 * num(({ const Value t53506[] = {Value(2.0)}; call(r_28302, undefined, t53506, uint32_t(1)); })))); double sd_28306 = std::floor((num(({ const Value t53507[] = {Value(3.0)}; call(r_28302, undefined, t53507, uint32_t(1)); })) * 12.0));
if (truthy(get(st4_28217, NM(456), SITE(33717)))) {
{
double g_28307 = Jmod((Jmod(num(i_28301), 24.0) + 24.0), 24.0); double C6_28308 = (num(add(i_28301, Value(0.5))) * 9.0);
if (truthy(({ const Value t53509 = ({ const Value t53508 = get(st4_28217, NM(30), SITE(33718)); !truthy(t53508) ? t53508 : Value((g_28307 > 9.0)); }); !truthy(t53509) ? t53509 : Value((g_28307 < 13.0)); }))) {
{
if (((g_28307 == 11.0) && f3188(Value(C6_28308), Value(54.0), Value(16.0), K_28215, Q4_28216))) {
(void)f3197(Value(54.0), Value(function(w3201, "", 0, {K_28215, Q4_28216, U2_28230, st4_28217, Value(C6_28308), r_28302, i_28301}, 2)), row7_28228);
}
return undefined;
}
}
if (truthy(double(i32(num(i_28301)) & i32(1.0)))) {
{
Value own9_28309 = ({ const Value t53510[] = {st4_28217, get(Q4_28216, NM(131), SITE(33719)), i_28301}; call(G.landmark_2925, undefined, t53510, uint32_t(3)); });
if (truthy(({ const Value t53512 = ({ const Value t53511 = own9_28309; truthy(t53511) ? t53511 : Value(less(q2_28304, get(st4_28217, NM(60), SITE(33720)), 0)); }); !truthy(t53512) ? t53512 : Value(f3188(Value(C6_28308), Value(z_28305), Value(6.0), K_28215, Q4_28216)); }))) {
{
Value it_28310 = ({ const Value t53515 = own9_28309; truthy(t53515) ? t53515 : ({ const Value t53513[] = {st4_28217, ({ const Value t53514[] = {Value(4.0)}; call(r_28302, undefined, t53514, uint32_t(1)); })}; call(G.pickItem_2926, undefined, t53513, uint32_t(2)); }); });
(void)f3197(Value(z_28305), Value(function(w3202, "", 0, {K_28215, Q4_28216, U2_28230, it_28310, Value(C6_28308), Value(z_28305), r_28302, i_28301}, 2)), row7_28228);
return undefined;
}
}
}
}
}
}
if (!f3188(Value(X_28303), Value(z_28305), undefined, K_28215, Q4_28216)) {
return undefined;
}
if (less(q2_28304, get(st4_28217, NM(234), SITE(33721)), 0)) {
(void)f3197(Value(z_28305), Value(function(w3203, "", 0, {st4_28217, thing2_28227, Value(X_28303), Value(z_28305), Value(sd_28306), seen2_28225, K_28215, Q4_28216}, 2)), row7_28228);
} else {
if ((less(q2_28304, add(get(st4_28217, NM(234), SITE(33722)), Value(0.1)), 0) && !equal(get(Q4_28216, NM(56), SITE(33723)), TX(1834)))) {
(void)f3197(Value(z_28305), Value(function(w3204, "", 0, {thing2_28227, Value(X_28303), Value(z_28305), Value(sd_28306), seen2_28225, K_28215, Q4_28216}, 2)), row7_28228);
} else {
if (truthy(({ const bool t53516 = less(q2_28304, add(get(st4_28217, NM(234), SITE(33724)), Value(0.18)), 0); !t53516 ? Value(t53516) : get(st4_28217, NM(1544), SITE(33725)); }))) {
(void)f3197(Value(z_28305), Value(function(w3205, "", 0, {Value(X_28303), K_28215, Q4_28216, Value(z_28305), r_28302, busy3_28222}, 2)), row7_28228);
} else {
if (truthy(({ const bool t53517 = less(q2_28304, add(get(st4_28217, NM(234), SITE(33726)), Value(0.24)), 0); !t53517 ? Value(t53517) : get(st4_28217, NM(1544), SITE(33727)); }))) {
(void)f3197(Value(z_28305), Value(function(w3206, "", 0, {thing2_28227, Value(X_28303), Value(z_28305), Value(sd_28306), seen2_28225, K_28215, Q4_28216}, 2)), row7_28228);
} else {
if (truthy(({ const bool t53518 = less(q2_28304, add(get(st4_28217, NM(234), SITE(33728)), Value(0.27)), 0); !t53518 ? Value(t53518) : get(st4_28217, NM(919), SITE(33729)); }))) {
(void)f3197(Value(z_28305), Value(function(w3207, "", 0, {thing2_28227, Value(X_28303), Value(z_28305), busy3_28222, time_28220, r_28302, K_28215, seen2_28225, Q4_28216}, 2)), row7_28228);
} else {
if (truthy(({ const bool t53519 = less(q2_28304, add(get(st4_28217, NM(234), SITE(33730)), Value(0.3)), 0); !t53519 ? Value(t53519) : get(st4_28217, NM(919), SITE(33731)); }))) {
(void)f3197(Value(z_28305), Value(function(w3208, "", 0, {thing2_28227, Value(X_28303), Value(z_28305), K_28215, c2_28218, time_28220, Q4_28216, seen2_28225}, 2)), row7_28228);
}
}
}
}
}
}
if ((less(({ const Value t53520[] = {Value(20.0)}; call(r_28302, undefined, t53520, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q4_28216, NM(56), SITE(33732)), TX(1834)))) {
(void)f3197(Value(43.0), Value(function(w3209, "", 0, {seen2_28225, Value(X_28303), thing2_28227, r_28302, busy3_28222, K_28215, i_28301, Q4_28216}, 2)), row7_28228);
}
return undefined;
}
// G17 92863
Value f3295(double X_28847, Value world_28835) { 
return ({ const Value t54970 = world_28835; ({ const Value t54971[] = {Value(X_28847)}; invoke(t54970, NM(40), SITE(34538), t54971, uint32_t(1)); }); });
}
// function 95968
Value w3464(const Call& c) { (void)c;   const Value c2_30112 = c.fn->held_()[0];  Value p_30129 = c[0]; Value e_30130 = c[1]; 
return ({ const Value t57654 = c2_30112; const Value t57655 = element(t57654, (truthy(e_30130) ? TX(106) : TX(107))); ({ const Value t57656[] = {element(p_30129, 0.0), element(p_30129, 1.0)}; call(t57655, t57654, t57656, uint32_t(2)); }); });
}
// function 97275
Value w3505(const Call& c) { (void)c;     Value q2_30468 = c[0]; 
return ({ const Value t58430 = get(q2_30468, NM(926), SITE(36697)); truthy(t58430) ? t58430 : Value(0.0); });
}
// poles 98449
Value f3621(Value K_31284) { Globals& G = *now_; 
const Value t60372 = K_31284; needObject(t60372); Value PX_31285 = get(t60372, NM(311), SITE(37637)); Value PY_31286 = get(t60372, NM(312), SITE(37638)); Value f3_31287 = get(t60372, NM(196), SITE(37639)); Value dz_31288 = get(t60372, NM(300), SITE(37640)); Value world_31289 = get(t60372, NM(144), SITE(37641)); Value c2_31290 = get(t60372, NM(154), SITE(37642)); Value z_31291 = add(get(K_31284, NM(1498), SITE(37643)), Value(3.2)); double m3_31292 = (num(f3_31287) / num(add(z_31291, dz_31288))); double G17_31293 = 31.0; double a2_31294 = std::floor(((num(get(K_31284, NM(142), SITE(37644))) - 40.0) / G17_31293)); double b_31295 = std::ceil((num(add(get(K_31284, NM(143), SITE(37645)), Value(40.0))) / G17_31293)); Value f__31296 = ({ const Value t60373[] = {K_31284}; call(G.near6_2424, undefined, t60373, uint32_t(1)); }); Value wire3_31297 = ({ const Value t60374 = K_31284; ({ const Value t60375[] = {get(K_31284, NM(48), SITE(37646)), Value(0.62)}; invoke(t60374, NM(248), SITE(37647), t60375, uint32_t(2)); }); });
{ Box* i_31301 = box(Value(a2_31294));
for (bool t60376 = false;; t60376 = true) { if (t60376) { i_31301 = box(i_31301->v); (i_31301->v = Value((num(i_31301->v) + 1.0)));
 } if (!less(i_31301->v, Value(b_31295), 2)) break;
{
double X_31302 = ((num(i_31301->v) * G17_31293) + 4.0);
if (!truthy(f3622(X_31302, K_31284))) {
continue;
}
Value P15_31303 = ({ const Value t60377[] = {K_31284, ({ const Value t60378[] = {Value(X_31302), z_31291}; call(PX_31285, undefined, t60378, uint32_t(2)); }), ({ const Value t60379[] = {({ const Value t60380 = world_31289; ({ const Value t60381[] = {Value(X_31302)}; invoke(t60380, NM(40), SITE(37648), t60381, uint32_t(1)); }); }), z_31291}; call(PY_31286, undefined, t60379, uint32_t(2)); }), Value(m3_31292)}; call(G.pen6_3148, undefined, t60377, uint32_t(4)); }); Value q2_31305 = ({ const Value t60382[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(f__31296, undefined, t60382, uint32_t(1)); }); double H6_31306 = 10.4;
if (truthy(f3622((X_31302 + G17_31293), K_31284))) {
{
Value l_31308 = Value(array()); double dy_31309 = ({ Value t60387 = ({ const Value t60383 = world_31289; ({ const Value t60384[] = {Value((X_31302 + G17_31293))}; invoke(t60383, NM(40), SITE(37649), t60384, uint32_t(1)); }); }); (num(t60387) - num(({ const Value t60385 = world_31289; ({ const Value t60386[] = {Value(X_31302)}; invoke(t60385, NM(40), SITE(37650), t60386, uint32_t(1)); }); }))); });
for (Walk t60388(listed({listed({Value(9.9), Value(0.5)}), listed({Value(9.6), Value(0.55)}), listed({Value(8.5), Value(0.6)}), listed({Value(7.2), Value(0.7)}), listed({Value(6.9), Value(0.8)}), listed({Value(6.4), Value(0.6)})})); t60388.next();) { const Value t60389 = listOf(t60388.now()); Value h4_31310 = element(t60389, 0.0); Value sag_31311 = element(t60389, 1.0);
{
Value w_31312 = Value(array());
{ double e_31313 = 0.0;
for (; (e_31313 <= 6.0); (e_31313 = (e_31313 + 1.0))) {
{
double u_31314 = (e_31313 / 6.0);
(void)({ const Value t60391 = w_31312; ({ const Value t60392[] = {listed({Value((u_31314 * G17_31293)), Value(({ Value t60393 = add(h4_31310, Value((dy_31309 * u_31314))); (num(t60393) - (((num(sag_31311) * 4.0) * u_31314) * (1.0 - u_31314))); }))})}; invoke(t60391, NM(2), SITE(37651), t60392, uint32_t(1)); }); });
}
} }
(void)({ const Value t60394 = l_31308; ({ const Value t60395[] = {w_31312}; invoke(t60394, NM(2), SITE(37652), t60395, uint32_t(1)); }); });
}
}
(void)({ const Value t60396 = P15_31303; ({ const Value t60397[] = {l_31308, wire3_31297, Value(0.9)}; invoke(t60396, NM(261), SITE(37653), t60397, uint32_t(3)); }); });
if (less(f3623(1.0, world_31289, i_31301), Value(0.7), 0)) {
(void)({ const Value t60398 = P15_31303; ({ const Value t60399[] = {listed({listed({listed({Value((G17_31293 * 0.3)), Value((6.6 + (dy_31309 * 0.3)))}), listed({Value((G17_31293 * 0.34)), Value(5.2)}), listed({Value((G17_31293 * 0.42)), Value(4.4)})})}), wire3_31297, Value(0.7)}; invoke(t60398, NM(261), SITE(37654), t60399, uint32_t(3)); }); });
}
}
}
(void)({ const Value t60400 = P15_31303; ({ const Value t60401[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value((-0.11)), Value(H6_31306)}), listed({Value(0.11), Value(H6_31306)}), listed({Value(0.17), Value(0.0)})}), q2_31305}; invoke(t60400, NM(260), SITE(37655), t60401, uint32_t(2)); }); });
(void)({ const Value t60402 = P15_31303; ({ const Value t60403[] = {listed({listed({listed({Value((-0.9)), Value(9.9)}), listed({Value(0.9), Value(9.9)})}), listed({listed({Value((-0.8)), Value(9.5)}), listed({Value(0.8), Value(9.5)})}), listed({listed({Value((-0.6)), Value(7.1)}), listed({Value(0.6), Value(7.1)})})}), ({ const Value t60404[] = {listed({Value(120.0), Value(118.0), Value(112.0)})}; call(f__31296, undefined, t60404, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * m3_31292)))}; invoke(t60402, NM(261), SITE(37656), t60403, uint32_t(3)); }); });
if (less(f3623(2.0, world_31289, i_31301), Value(0.55), 0)) {
{
(void)({ const Value t60405 = P15_31303; ({ const Value t60406[] = {Value(0.18), Value(7.6), Value(0.62), Value(1.05), ({ const Value t60407[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__31296, undefined, t60407, uint32_t(1)); })}; invoke(t60405, NM(107), SITE(37657), t60406, uint32_t(5)); }); });
(void)({ const Value t60408 = P15_31303; ({ const Value t60409[] = {Value((-0.8)), Value(7.6), Value(0.62), Value(1.05), ({ const Value t60410[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__31296, undefined, t60410, uint32_t(1)); })}; invoke(t60408, NM(107), SITE(37658), t60409, uint32_t(5)); }); });
}
}
(void)({ const Value t60411 = P15_31303; ({ const Value t60412[] = {Value((-0.2)), Value(1.4), Value(0.4), Value(1.5), ({ const Value t60413[] = {listed({Value(206.0), Value(188.0), Value(70.0)})}; call(f__31296, undefined, t60413, uint32_t(1)); }), Value(false)}; invoke(t60411, NM(107), SITE(37659), t60412, uint32_t(6)); }); });
if (less(f3623(3.0, world_31289, i_31301), Value(0.4), 0)) {
(void)({ const Value t60414[] = {K_31284, P15_31303, Value(0.16), Value(3.2), Value(0.52), Value(1.9), ({ const Value t60415[] = {listed({TX(2304), TX(2305), TX(2306), TX(2307), TX(2308), TX(2309)}), f3623(4.0, world_31289, i_31301)}; call(G.pickOf3_3212, undefined, t60415, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(232.0)}), made(SHAPE(566), {Value(true), listed({Value(30.0), Value(80.0), Value(160.0)}), Value(0.4)})}; call(G.plate4_3163, undefined, t60414, uint32_t(9)); });
}
if (less(f3623(5.0, world_31289, i_31301), Value(0.6), 0)) {
{
(void)({ const Value t60416 = P15_31303; ({ const Value t60417[] = {listed({listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.2), Value(5.7)})})}), q2_31305, Value(1.4)}; invoke(t60416, NM(261), SITE(37660), t60417, uint32_t(3)); }); });
if (less(({ const Value t60418[] = {K_31284}; call(G.eve3_3157, undefined, t60418, uint32_t(1)); }), Value(0.02), 1)) {
(void)({ const Value t60419[] = {K_31284, ({ const Value t60420 = P15_31303; ({ const Value t60421[] = {Value(1.2)}; invoke(t60420, NM(108), SITE(37661), t60421, uint32_t(1)); }); }), ({ const Value t60422 = P15_31303; ({ const Value t60423[] = {Value(5.6)}; invoke(t60422, NM(256), SITE(37662), t60423, uint32_t(1)); }); }), Value((3.0 * m3_31292)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(({ const Value t60424[] = {K_31284}; call(G.eve3_3157, undefined, t60424, uint32_t(1)); }))))}; call(G.glow3_2428, undefined, t60419, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// rows3 103587
Value f3759(Value sc_32389, Value X_32390, Value z_32391, Value n3_32392, Value side7_32393) { Globals& G = *now_; 
Value w_32394 = get(sc_32389, NM(4), SITE(39110)); Value id_32395 = get(get(w_32394, NM(78), SITE(39111)), NM(49), SITE(39112)); Value sd_32396 = get(w_32394, NM(131), SITE(39113)); double o_32397 = (less(side7_32393, Value(0.0), 1) ? 700000.0 : 0.0); Value Q4_32398 = element(G.Z4_3396, n3_32392);
if ((((!equal(id_32395, TX(136)) && !equal(id_32395, TX(74))) || less(Q4_32398, Value(3600.0), 1)) || less(Q4_32398, Value(68.0), 0))) {
return null;
}
if (equal(id_32395, TX(136))) {
{
if (less(Q4_32398, Value(900.0), 1)) {
return null;
}
Value a2_32402 = ({ const Value t63346 = w_32394; ({ const Value t63347[] = {X_32390, Value(function(w3760, "", 1, {}, 2))}; invoke(t63346, NM(317), SITE(39114), t63347, uint32_t(2)); }); });
if ((less(a2_32402, Value(0.5), 0) || less(({ const Value t63348[] = {({ Value t63351 = ({ const Value t63349[] = {sd_32396, add(Value(3500.0), n3_32392), Value(({ Value t63350 = add(X_32390, Value(o_32397)); (num(t63350) / (90.0 + (num(Q4_32398) * 0.5))); }))}; call(G.noise_229, undefined, t63349, uint32_t(3)); }); add(t63351, Value((num(a2_32402) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_227, undefined, t63348, uint32_t(3)); }), Value(0.5), 0))) {
return null;
}
Value d_32403 = get(sc_32389, NM(348), SITE(39115)); double f3_32404 = ({ Value t63354 = ({ const Value t63352[] = {d_32403, Value(104.0), Value(114.0)}; call(G.ease_227, undefined, t63352, uint32_t(3)); }); (num(t63354) * (1.0 - num(({ const Value t63353[] = {d_32403, Value(124.0), Value(136.0)}; call(G.ease_227, undefined, t63353, uint32_t(3)); })))); });
return made(SHAPE(592), {f766(({ const Value t63355[] = {listed({Value(82.0), Value(112.0), Value(58.0)}), listed({Value(140.0), Value(166.0), Value(88.0)}), Value((0.8 * f3_32404))}; call(G.mixc5_3398, undefined, t63355, uint32_t(3)); }), undefined), Value(1.0), Value(Jmax(1.9, (num(Q4_32398) / 90.0))), add(Value(10.0), n3_32392)});
}
}
if (less(({ const Value t63356 = w_32394; ({ const Value t63357[] = {X_32390, Value(function(w3761, "", 1, {}, 2))}; invoke(t63356, NM(317), SITE(39116), t63357, uint32_t(2)); }); }), Value(0.6), 0)) {
return null;
}
bool tea2_32399 = less(({ const Value t63358 = w_32394; ({ const Value t63359[] = {X_32390, Value(function(w3762, "", 1, {}, 2))}; invoke(t63358, NM(317), SITE(39117), t63359, uint32_t(2)); }); }), Value(0.5), 1);
if (less(add(({ const Value t63360[] = {sd_32396, Value(1950.0), Value(({ double t63362 = ({ Value t63361 = add(X_32390, Value(o_32397)); (num(t63361) / num(add(Value(700.0), Q4_32398))); }); (t63362 + (num(n3_32392) * 1.7)); }))}; call(G.noise_229, undefined, t63360, uint32_t(3)); }), Value((tea2_32399 ? 0.62 : 0.34))), Value(0.0), 0)) {
return null;
}
Value k_32400 = (tea2_32399 ? TX(890) : element(f2805(get(sc_32389, NM(348), SITE(39118)), Value(1.0)), 0.0)); Value c2_32401 = (equal(k_32400, TX(890)) ? listed({Value(100.0), Value(122.0), Value(71.0)}) : ((equal(k_32400, TX(61)) || equal(k_32400, TX(36))) ? listed({Value(132.0), Value(142.0), Value(122.0)}) : (equal(k_32400, TX(43)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_32400, TX(2032)) ? listed({Value(196.0), Value(164.0), Value(80.0)}) : listed({Value(145.0), Value(138.0), Value(98.0)})))));
return made(SHAPE(593), {c2_32401, Value(1.0), Value((num(element(G.RISE3_3404, Q4_32398)) * (tea2_32399 ? 0.62 : 1.0))), Value(1.0), add(Value(30.0), n3_32392)});
}
// function 103858
Value w3800(const Call& c) { (void)c;   const Value C6_32719 = c.fn->held_()[0];  Value v_32740 = c[0]; Value i_32741 = c[1]; 
return Value((({ double t63805 = (0.74 * num(v_32740)); (t63805 + (0.26 * num(element(get(C6_32719, NM(154), SITE(39348)), i_32741)))); }) * 0.92));
}
// function 104490
Value w3909(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33512 = c.fn->held_()[0];  Value e_33542 = c[0]; 
return ({ const Value t65193[] = {sc_33512, get(e_33542, NM(1016), SITE(40356))}; call(G.G__3462, undefined, t65193, uint32_t(2)); });
}
// function 104538
Value w3923(const Call& c) { Globals& G = *now_; (void)c;   const Value o_33517 = c.fn->held_()[0]; const Value F6_33526 = c.fn->held_()[1]; const Value sc_33512 = c.fn->held_()[2];  Value e_33581 = c[0]; 
return listed({({ const Value t65232 = o_33517; ({ const Value t65233[] = {e_33581}; invoke(t65232, NM(7), SITE(40411), t65233, uint32_t(1)); }); }), Value((truthy(get(F6_33526, NM(656), SITE(40420))) ? ({ Value t65234 = get(e_33581, NM(197), SITE(40412)); (num(t65234) / num(get(F6_33526, NM(641), SITE(40413)))); }) : ({ Value t65237 = ({ Value t65236 = get(e_33581, NM(351), SITE(40414)); add(t65236, Value((5.0 * num(({ const Value t65235[] = {get(get(sc_33512, NM(4), SITE(40415)), NM(131), SITE(40416)), Value(71.0), Value((num(get(e_33581, NM(77), SITE(40417))) / 60.0)), Value((num(get(e_33581, NM(133), SITE(40418))) / 90.0))}; call(G.noise2_230, undefined, t65235, uint32_t(4)); }))))); }); (num(t65237) / num(get(F6_33526, NM(641), SITE(40419)))); })))});
}
// beds2 104548
Value f3932(Value sc_33590, Value L3_33591, Value l_33592, Value o_33593, Value W9_33594, Value own9_33595) { Globals& G = *now_; 
Value Q4_33596 = (truthy(get(sc_33590, NM(340), SITE(40434))) ? null : ({ const Value t65246[] = {sc_33590, get(element(l_33592, 0.0), NM(77), SITE(40433))}; call(G.steep2_3471, undefined, t65246, uint32_t(2)); }));
(void)({ double t65249 = (truthy(({ const Value t65247 = Q4_33596; !truthy(t65247) ? t65247 : Value(equal(get(Q4_33596, NM(158), SITE(40442)), Value(21.0))); })) ? (truthy(get(Q4_33596, NM(1006), SITE(40441))) ? (equal(get(get(get(sc_33590, NM(4), SITE(40435)), NM(78), SITE(40436)), NM(49), SITE(40437)), TX(34)) ? 27.0 : 25.0) : (equal(get(get(get(sc_33590, NM(4), SITE(40438)), NM(78), SITE(40439)), NM(49), SITE(40440)), TX(34)) ? 26.0 : 24.0)) : 0.0); Value t65250 = ({ const Value t65248 = own9_33595; truthy(t65248) ? t65248 : Value(function(w3933, "", 1, {sc_33590}, 2)); }); Value t65251 = Value(function(w3934, "", 1, {sc_33590}, 2)); f3890(L3_33591, l_33592, t65249, t65250, W9_33594, t65251, Value(function(w3935, "", 1, {}, 2))); });
return undefined;
}
// tint4 108767
Value f4135(Value f3_35152, Value t_35153) { Globals& G = *now_; if (missing(t_35153)) t_35153 = Value(1.0); 
return ({ Arr* t67659 = array(2); spread(t67659, ({ const Value t67660 = f3_35152; ({ const Value t67661[] = {Value(function(w4136, "", 1, {t_35153}, 2))}; invoke(t67660, NM(16), SITE(41640), t67661, uint32_t(1)); }); })); t67659->push(Value(250.0)); const Value t67659r = call(G.four_3601, undefined, t67659->a, uint32_t(t67659->n)); keep(t67659); t67659r; });
}
// H6 109124
Value f4173(double u_35487, Value g_35472) { 
return add(add(g_35472, Value(2.36)), Value((0.34 * (1.0 - (u_35487 * u_35487)))));
}
// hull32 111424
Value w4241(const Call& c) { Globals& G = *now_; (void)c;   Box* B13_35879 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_35880 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_35867 = c.fn->held_()[2]; Box* col_35878 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value U2_35857 = c.fn->held_()[4]; Box* ex_35874 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* eb_35875 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value V4_35849 = c.fn->held_()[7]; Box* at15_35873 = reinterpret_cast<Box*>(c.fn->held_()[8].b);   
double N8_35940 = 12.0; Value z_35941 = add(B13_35879->v, Value((num(D10_35880->v) / 2.0))); Value xs_35943 = ({ const Value t69369 = global(NM(169), SITE(43036)); ({ const Value t69370[] = {made(SHAPE(12), {Value((N8_35940 + 1.0))}), Value(function(w4243, "", 2, {s2_35867, Value(N8_35940)}, 2))}; invoke(t69369, NM(125), SITE(43037), t69370, uint32_t(2)); }); });
{ double i_35949 = 0.0;
for (; (i_35949 < N8_35940); (i_35949 = (i_35949 + 1.0))) {
{
Value a2_35950 = element(xs_35943, i_35949); Value b_35951 = element(xs_35943, (i_35949 + 1.0)); double ha_35952 = f4242(a2_35950, s2_35867, D10_35880); double hb_35953 = f4242(b_35951, s2_35867, D10_35880); double g_35954 = Jhypot((num(b_35951) - num(a2_35950)), (hb_35953 - ha_35952)); double nx_35955 = ((ha_35952 - hb_35953) / g_35954); double nz_35956 = ((num(b_35951) - num(a2_35950)) / g_35954);
for (Walk t69372(({ const Value t69373[] = {get(s2_35867, NM(236), SITE(43038))}; call(G.pieces2_3690, undefined, t69373, uint32_t(1)); })); t69372.next();) { Value p2_35959 = t69372.now();
{
Value q2_35960 = ({ const Value t69374[] = {p2_35959, listed({a2_35950, Value(0.0)}), listed({a2_35950, Value(1.0)}), Value((-1.0))}; call(G.half_3688, undefined, t69374, uint32_t(4)); });
(void)(q2_35960 = ({ const Value t69376 = q2_35960; !truthy(t69376) ? t69376 : ({ const Value t69375[] = {q2_35960, listed({b_35951, Value(0.0)}), listed({b_35951, Value(1.0)}), Value(1.0)}; call(G.half_3688, undefined, t69375, uint32_t(4)); }); }));
if (!truthy(q2_35960)) {
continue;
}

(void)({ Value t69379 = ({ const Value t69377 = q2_35960; ({ const Value t69378[] = {Value(function(w4245, "", 1, {z_35941, Value(ha_35952), Value(hb_35953), a2_35950, b_35951}, 2))}; invoke(t69377, NM(16), SITE(43039), t69378, uint32_t(1)); }); }); double t69380 = G.SKIN7_3694; f4263(t69379, t69380, col_35878->v, f4260(Value(nx_35955), 0.0, (-nz_35956), ex_35874, eb_35875), U2_35857, undefined, V4_35849, at15_35873); });
(void)({ Value t69383 = ({ const Value t69381 = q2_35960; ({ const Value t69382[] = {Value(function(w4246, "", 1, {z_35941, Value(ha_35952), Value(hb_35953), a2_35950, b_35951}, 2))}; invoke(t69381, NM(16), SITE(43040), t69382, uint32_t(1)); }); }); double t69384 = G.SKIN7_3694; f4263(t69383, t69384, col_35878->v, f4260(Value(nx_35955), 0.0, nz_35956, ex_35874, eb_35875), U2_35857, undefined, V4_35849, at15_35873); });
}
}
Value ya_35957 = element(({ const Value t69386 = ({ const Value t69385[] = {get(s2_35867, NM(236), SITE(43041)), add(a2_35950, Value(0.01))}; call(G.span22_3673, undefined, t69385, uint32_t(2)); }); truthy(t69386) ? t69386 : listed({Value(0.0), get(s2_35867, NM(240), SITE(43042))}); }), 1.0); Value yb_35958 = element(({ const Value t69388 = ({ const Value t69387[] = {get(s2_35867, NM(236), SITE(43043)), Value((num(b_35951) - 0.01))}; call(G.span22_3673, undefined, t69387, uint32_t(2)); }); truthy(t69388) ? t69388 : listed({Value(0.0), get(s2_35867, NM(240), SITE(43044))}); }), 1.0);
(void)({ Value t69390 = listed({listed({a2_35950, ya_35957, Value((num(z_35941) - ha_35952))}), listed({b_35951, yb_35958, Value((num(z_35941) - hb_35953))}), listed({b_35951, yb_35958, add(z_35941, Value(hb_35953))}), listed({a2_35950, ya_35957, add(z_35941, Value(ha_35952))})}); double t69391 = G.PLAIN4_3697; Value t69392 = ({ const Value t69389[] = {col_35878->v, Value(0.8)}; call(G.dark3_3700, undefined, t69389, uint32_t(2)); }); f4263(t69390, t69391, t69392, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V4_35849, at15_35873); });
}
} }
Value p_35944 = ({ const Value t69393[] = {get(s2_35867, NM(236), SITE(43045))}; call(G.ccw_3686, undefined, t69393, uint32_t(1)); });
{ double i_35965 = 0.0;
for (; ({ double t69395 = i_35965; less(Value(t69395), lengthOf(p_35944, SITE(43046)), 0); }); (i_35965 = (i_35965 + 1.0))) {
{
Value a2_35966 = element(p_35944, i_35965); Value b_35967 = element(p_35944, ({ double t69396 = (i_35965 + 1.0); Jmod(t69396, num(lengthOf(p_35944, SITE(43047)))); })); double g_35968 = ({ double t69399 = ({ Value t69397 = element(b_35967, 0.0); (num(t69397) - num(element(a2_35966, 0.0))); }); Jhypot(t69399, ({ Value t69398 = element(b_35967, 1.0); (num(t69398) - num(element(a2_35966, 1.0))); })); }); double nx_35969 = ({ double t69402 = ({ Value t69400 = element(b_35967, 1.0); (num(t69400) - num(element(a2_35966, 1.0))); }); (t69402 / ({ const double t69401 = g_35968; truthy(t69401) ? t69401 : 1.0; })); });
if (((g_35968 < 0.1) || less(({ const Value t69403[] = {Value(nx_35969)}; call(G.abs10_3670, undefined, t69403, uint32_t(1)); }), Value(0.3), 0))) {
continue;
}
double w_35970 = f4242(element(a2_35966, 0.0), s2_35867, D10_35880); double v_35971 = f4242(element(b_35967, 0.0), s2_35867, D10_35880);
(void)({ Value t69406 = listed({listed({element(a2_35966, 0.0), element(a2_35966, 1.0), Value((num(z_35941) - w_35970))}), listed({element(a2_35966, 0.0), element(a2_35966, 1.0), add(z_35941, Value(w_35970))}), listed({element(b_35967, 0.0), element(b_35967, 1.0), add(z_35941, Value(v_35971))}), listed({element(b_35967, 0.0), element(b_35967, 1.0), Value((num(z_35941) - v_35971))})}); double t69407 = G.PLAIN4_3697; Value t69408 = ({ const Value t69404[] = {col_35878->v, Value(0.9)}; call(G.dark3_3700, undefined, t69404, uint32_t(2)); }); f4263(t69406, t69407, t69408, f4260(Value(nx_35969), (({ Value t69405 = element(a2_35966, 0.0); (num(t69405) - num(element(b_35967, 0.0))); }) / g_35968), 0.0, ex_35874, eb_35875), undefined, undefined, V4_35849, at15_35873); });
}
} }
return undefined;
}
// e 112191
Value f4383(Value x_36742, Value g_36725, Value P15_36701, Value mid5_36722) { 
return listed({({ Value t70330 = element(g_36725, 0.0); add(t70330, Value(({ Value t70329 = element(get(P15_36701, NM(1769), SITE(43819)), 0.0); (num(t70329) * (num(x_36742) - num(mid5_36722))); }))); }), ({ Value t70332 = element(g_36725, 2.0); add(t70332, Value(({ Value t70331 = element(get(P15_36701, NM(1769), SITE(43820)), 1.0); (num(t70331) * (num(x_36742) - num(mid5_36722))); }))); })});
}
// height 113209
Value f4426(Value X_37030, Value H0_37025, Value w_37021, Value m3_37022) { Globals& G = *now_; 
Value u_37031 = f4425(X_37030, m3_37022);
return (less(u_37031, Value(0.0), 2) ? H0_37025 : ({ const Value t71037[] = {H0_37025, ({ const Value t71038 = w_37021; ({ const Value t71039[] = {X_37030}; invoke(t71038, NM(40), SITE(44323), t71039, uint32_t(1)); }); }), u_37031}; call(G.mix3_225, undefined, t71037, uint32_t(3)); }));
}
Value w4426(const Call& c) { (void)c; const Value H0_37025 = c.fn->held_()[0]; const Value w_37021 = c.fn->held_()[1]; const Value m3_37022 = c.fn->held_()[2]; return Value(f4426(c[0], H0_37025, w_37021, m3_37022)); }
// wetland 114127
Value f4559(Value sc_37859, Value L3_37860, Value P15_37861, Value at15_37862, Value out10_37863, Value fine_37864, Value free4_37865) { Globals& G = *now_; 
Value w_37866 = get(sc_37859, NM(4), SITE(45147)); Value sd_37867 = get(w_37866, NM(131), SITE(45148)); Value S03_37868 = get(out10_37863, NM(77), SITE(45149)); Value S110_37869 = add(S03_37868, get(out10_37863, NM(58), SITE(45150)));

for (Keys t72435(G.STRIP3_3823); t72435.next();) { Value k_37916 = t72435.now();
if (f4567(k_37916, S03_37868, S110_37869, w_37866)) {
{
const Value t72436 = listOf(element(G.STRIP3_3823, k_37916)); Value z0_37917 = element(t72436, 0.0); Value z1_37918 = element(t72436, 1.0); Value near13_37919 = element(t72436, 2.0); Value far7_37920 = element(t72436, 3.0);
{ double i_37926 = 0.0;
for (; ({ double t72438 = (i_37926 + 1.0); less(Value(t72438), lengthOf(P15_37861, SITE(45151)), 0); }); (i_37926 = (i_37926 + 1.0))) {
{
Value a2_37927 = element(P15_37861, i_37926); Value b_37928 = element(P15_37861, (i_37926 + 1.0));
if (truthy(({ const Value t72440 = ({ const bool t72439 = (less(f4565(get(a2_37927, NM(77), SITE(45152)), k_37916, w_37866), Value(0.6), 0) || less(f4565(get(b_37928, NM(77), SITE(45153)), k_37916, w_37866), Value(0.6), 0)); t72439 ? Value(t72439) : get(a2_37927, NM(1699), SITE(45154)); }); truthy(t72440) ? t72440 : get(b_37928, NM(1699), SITE(45155)); }))) {
continue;
}
Value m3_37929 = ({ const Value t72441[] = {z0_37917, z1_37918, Value(0.55)}; call(G.mix3_225, undefined, t72441, uint32_t(3)); }); Value mid5_37931 = ({ const Value t72442 = near13_37919; ({ const Value t72443[] = {Value(function(w4573, "", 2, {far7_37920}, 2))}; invoke(t72442, NM(16), SITE(45156), t72443, uint32_t(1)); }); });
(void)({ const Value t72444 = L3_37860; ({ const Value t72445[] = {f4572(a2_37927, z0_37917, at15_37862, sc_37859), f4572(b_37928, z0_37917, at15_37862, sc_37859), f4572(b_37928, m3_37929, at15_37862, sc_37859), f4572(a2_37927, m3_37929, at15_37862, sc_37859), near13_37919, Value(1.0), f4571(a2_37927, z0_37917, S03_37868), f4571(b_37928, z0_37917, S03_37868), f4571(b_37928, m3_37929, S03_37868), f4571(a2_37927, m3_37929, S03_37868), mid5_37931}; invoke(t72444, NM(1650), SITE(45157), t72445, uint32_t(11)); }); });
(void)({ const Value t72446 = L3_37860; ({ const Value t72447[] = {f4572(a2_37927, m3_37929, at15_37862, sc_37859), f4572(b_37928, m3_37929, at15_37862, sc_37859), f4572(b_37928, z1_37918, at15_37862, sc_37859), f4572(a2_37927, z1_37918, at15_37862, sc_37859), mid5_37931, Value(1.0), f4571(a2_37927, m3_37929, S03_37868), f4571(b_37928, m3_37929, S03_37868), f4571(b_37928, z1_37918, S03_37868), f4571(a2_37927, z1_37918, S03_37868), far7_37920}; invoke(t72446, NM(1650), SITE(45158), t72447, uint32_t(11)); }); });
}
} }
}
}
}

Value weed_37874 = ({ const Value t72448 = sc_37859; ({ const Value t72449[] = {listed({Value(104.0), Value(118.0), Value(74.0)})}; invoke(t72448, NM(296), SITE(45159), t72449, uint32_t(1)); }); });
if (truthy(fine_37864)) {
{
for (Keys t72450(G.POOLS2_3824); t72450.next();) { Value k_37965 = t72450.now();
if (f4567(k_37965, S03_37868, S110_37869, w_37866)) {
for (Walk t72451(listed({Value((-1.0)), Value(1.0)})); t72451.next();) { Value side7_37966 = t72451.now();
for (Keys t72452(element(G.POOLS2_3824, k_37965)); t72452.next();) { Value key7_37967 = t72452.now();
{
double z_37968 = num(key7_37967); Value G17_37969 = element(element(G.POOLS2_3824, k_37965), z_37968); Value n3_37970 = ({ const Value t72453[] = {Value(z_37968)}; call(G.rowOf2_3401, undefined, t72453, uint32_t(1)); }); bool swamp2_37971 = equal(k_37965, TX(2102));
{ double i_37972 = (std::floor((num(S03_37868) / num(G17_37969))) - 1.0);
for (; less(Value((i_37972 * num(G17_37969))), S110_37869, 0); (i_37972 = (i_37972 + 1.0))) {
{
double j_37973 = ({ double t72455 = i_37972; (t72455 + (less(side7_37966, Value(0.0), 1) ? G.OTHER2_3826 : 0.0)); });
if (less(f4578(0.0, sd_37867, swamp2_37971, n3_37970, j_37973), Value((swamp2_37971 ? 0.84 : 0.5)), 1)) {
continue;
}
double X_37975 = (num(({ double t72456 = i_37972; add(Value(t72456), f4578(1.0, sd_37867, swamp2_37971, n3_37970, j_37973)); })) * num(G17_37969));
if ((((less(Value(X_37975), S03_37868, 0) || less(Value(X_37975), S110_37869, 3)) || less(f4565(Value(X_37975), k_37965, w_37866), Value((swamp2_37971 ? 0.5 : 0.8)), 0)) || !truthy(({ const Value t72457[] = {Value(X_37975), Value(30.0)}; call(free4_37865, undefined, t72457, uint32_t(2)); })))) {
continue;
}
double wide4_37976 = (num(G17_37969) * (swamp2_37971 ? (0.4 + (0.4 * num(f4578(2.0, sd_37867, swamp2_37971, n3_37970, j_37973)))) : (0.22 + (0.3 * num(f4578(2.0, sd_37867, swamp2_37971, n3_37970, j_37973)))))); double v_37977 = (z_37968 * (swamp2_37971 ? (0.97 - (0.14 * num(f4578(3.0, sd_37867, swamp2_37971, n3_37970, j_37973)))) : (0.9 - (0.1 * num(f4578(3.0, sd_37867, swamp2_37971, n3_37970, j_37973)))))); Value s2_37978 = f4568(X_37975, Value(v_37977), side7_37966, sc_37859, out10_37863);
if ((({ double t72459 = std::fabs(num(({ const Value t72458[] = {get(s2_37978, NM(236), SITE(45160)), Value((num(side7_37966) * num(get(s2_37978, NM(137), SITE(45161)))))}; call(G.bow2_3387, undefined, t72458, uint32_t(2)); }))); (t72459 < (num(get(s2_37978, NM(137), SITE(45162))) * 0.7)); }) || less(get(s2_37978, NM(197), SITE(45163)), Value(1.5), 0))) {
continue;
}
(void)f4574(X_37975, v_37977, side7_37966, wide4_37976, Jmin((z_37968 * 0.085), (wide4_37976 * 0.7)), (swamp2_37971 ? listed({Value(50.0), Value(54.0), Value(44.0)}) : listed({Value(96.0), Value(118.0), Value(118.0)})), weed_37874, L3_37860, sc_37859, out10_37863);
}
} }
}
}
}
}
}
}
}
if (f4567(TX(2088), S03_37868, S110_37869, w_37866)) {
for (Walk t72460(listed({Value((-1.0)), Value(1.0)})); t72460.next();) { Value side7_37980 = t72460.now();
for (Keys t72461(G.DOME2_3825); t72461.next();) { Value key7_37981 = t72461.now();
{
double z_37982 = num(key7_37981); Value G17_37983 = element(G.DOME2_3825, z_37982); Value n3_37984 = ({ const Value t72462[] = {Value(z_37982)}; call(G.rowOf2_3401, undefined, t72462, uint32_t(1)); });
{ double i_37985 = (std::floor((num(S03_37868) / num(G17_37983))) - 1.0);
for (; less(Value((i_37985 * num(G17_37983))), S110_37869, 0); (i_37985 = (i_37985 + 1.0))) {
{
double j_37986 = ({ double t72464 = i_37985; (t72464 + (less(side7_37980, Value(0.0), 1) ? G.OTHER2_3826 : 0.0)); });
if (less(f4579(0.0, sd_37867, n3_37984, j_37986), Value(0.52), 1)) {
continue;
}
double X_37988 = (num(({ double t72465 = i_37985; add(Value(t72465), f4579(1.0, sd_37867, n3_37984, j_37986)); })) * num(G17_37983));
if (((less(Value(X_37988), S03_37868, 0) || less(Value(X_37988), S110_37869, 3)) || less(f4565(Value(X_37988), TX(2088), w_37866), Value(0.5), 0))) {
continue;
}
Value s2_37989 = f4568(X_37988, Value(z_37982), side7_37980, sc_37859, out10_37863);
if (({ double t72467 = std::fabs(num(({ const Value t72466[] = {get(s2_37989, NM(236), SITE(45164)), Value((num(side7_37980) * num(get(s2_37989, NM(137), SITE(45165)))))}; call(G.bow2_3387, undefined, t72466, uint32_t(2)); }))); (t72467 < (num(get(s2_37989, NM(137), SITE(45166))) * 0.7)); })) {
continue;
}
(void)({ double t72468 = (num(G17_37983) * (0.16 + (0.26 * num(f4579(2.0, sd_37867, n3_37984, j_37986))))); double t72469 = ((z_37982 > 1000.0) ? 17.0 : (9.0 + (6.0 * num(f4579(3.0, sd_37867, n3_37984, j_37986))))); f4560(X_37988, z_37982, side7_37980, t72468, t72469, add(Value((j_37986 * 7.0)), n3_37984), sc_37859, L3_37860, out10_37863); });
}
} }
}
}
}
}
if (truthy(({ const Value t72470 = fine_37864; !truthy(t72470) ? t72470 : Value(f4567(TX(2105), S03_37868, S110_37869, w_37866)); }))) {
for (Walk t72471(listed({Value((-1.0)), Value(1.0)})); t72471.next();) { Value side7_37991 = t72471.now();
for (Walk t72472(listed({Value(68.0), Value(150.0)})); t72472.next();) { Value z_37992 = t72472.now();
{
Value n3_37993 = ({ const Value t72473[] = {z_37992}; call(G.rowOf2_3401, undefined, t72473, uint32_t(1)); }); double D10_37994 = 5.0;
{ double X_37998 = (std::ceil((num(S03_37868) / D10_37994)) * D10_37994);
for (; less(Value(X_37998), S110_37869, 0); (void)(X_37998 = (X_37998 + D10_37994))) {
{
double q2_37999 = f4580(X_37998, side7_37991, sd_37867, n3_37993, free4_37865, sc_37859, z_37992, w_37866);
if (!truthy(q2_37999)) {
continue;
}
Value col_38000 = ({ const Value t72475 = sc_37859; ({ const Value t72476[] = {((q2_37999 == 1.0) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)})), Value(0.2)}; invoke(t72475, NM(296), SITE(45167), t72476, uint32_t(2)); }); }); Value a2_38001 = f4568(X_37998, z_37992, side7_37991, sc_37859, out10_37863); Value post2_38002 = ({ Obj* t72477 = object(2); copyInto(t72477, get(a2_38001, NM(236), SITE(45168))); t72477->put(NM(215), get(a2_38001, NM(197), SITE(45169))); Value{t72477}; });
(void)({ const Value t72478 = sc_37859; ({ const Value t72479[] = {L3_37860, post2_38002, at15_37862, Value((num(side7_37991) * num(get(a2_38001, NM(137), SITE(45170))))), Value(0.16), Value(1.5), Value(0.16), col_38000}; invoke(t72478, NM(913), SITE(45171), t72479, uint32_t(8)); }); });
if (!(f4580((X_37998 + D10_37994), side7_37991, sd_37867, n3_37993, free4_37865, sc_37859, z_37992, w_37866) == q2_37999)) {
continue;
}
Value b_38003 = f4568((X_37998 + D10_37994), z_37992, side7_37991, sc_37859, out10_37863);
for (Walk t72480((less(z_37992, Value(100.0), 1) ? listed({Value(0.62), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t72480.next();) { Value h4_38004 = t72480.now();
(void)({ const Value t72481 = L3_37860; ({ const Value t72482[] = {({ const Value t72483 = a2_38001; ({ const Value t72484[] = {Value((num(add(get(a2_38001, NM(197), SITE(45172)), h4_38004)) - 0.08))}; invoke(t72483, NM(231), SITE(45173), t72484, uint32_t(1)); }); }), ({ const Value t72485 = b_38003; ({ const Value t72486[] = {Value((num(add(get(b_38003, NM(197), SITE(45174)), h4_38004)) - 0.08))}; invoke(t72485, NM(231), SITE(45175), t72486, uint32_t(1)); }); }), ({ const Value t72487 = b_38003; ({ const Value t72488[] = {add(add(get(b_38003, NM(197), SITE(45176)), h4_38004), Value(0.08))}; invoke(t72487, NM(231), SITE(45177), t72488, uint32_t(1)); }); }), ({ const Value t72489 = a2_38001; ({ const Value t72490[] = {add(add(get(a2_38001, NM(197), SITE(45178)), h4_38004), Value(0.08))}; invoke(t72489, NM(231), SITE(45179), t72490, uint32_t(1)); }); }), ({ const Value t72491 = col_38000; ({ const Value t72492[] = {Value(function(w4581, "", 1, {}, 2))}; invoke(t72491, NM(16), SITE(45180), t72492, uint32_t(1)); }); }), Value(3.0)}; invoke(t72481, NM(1650), SITE(45181), t72482, uint32_t(6)); }); });
}
}
} }
}
}
}
}
return undefined;
}
// lev 114137
Value f4570(Value p_37923, Value sc_37859) { Globals& G = *now_; 
return add(({ const Value t72551[] = {sc_37859, get(p_37923, NM(77), SITE(45203))}; call(G.levelOf_3828, undefined, t72551, uint32_t(2)); }), Value(0.02));
}
// f3 117587
Value w4727(const Call& c) { (void)c;   const double tw_38407 = num(c.fn->held_()[0]); const double kE_38409 = num(c.fn->held_()[1]); const double S37_38397 = num(c.fn->held_()[2]); const double sideY_38406 = num(c.fn->held_()[3]); const double th2_38408 = num(c.fn->held_()[4]); const double TT_38399 = num(c.fn->held_()[5]);  Value p_38799 = c[0]; 
return ({ Value t74279 = element(p_38799, 0.0); f4691(t74279, element(p_38799, 1.0), Value(0.0), tw_38407, kE_38409, S37_38397, sideY_38406, th2_38408, TT_38399); });
}
// free 118007
Value w4820(const Call& c) { (void)c;   const Value gl_38389 = c.fn->held_()[0]; const Value tex2_38444 = c.fn->held_()[1];   
(void)({ const Value t74562 = gl_38389; ({ const Value t74563[] = {tex2_38444}; invoke(t74562, NM(955), SITE(46292), t74563, uint32_t(1)); }); });
return undefined;
}
// function 146488
Value w5027(const Call& c) { (void)c;   const Value k_40733 = c.fn->held_()[0];  Value a2_40734 = c[0]; Value b_40735 = c[1]; 
return Value(({ const double t77766 = ({ Value t77764 = element(a2_40734, k_40733); (num(t77764) - num(element(b_40735, k_40733))); }); truthy(t77766) ? t77766 : ({ Value t77765 = get(a2_40734, NM(1895), SITE(48154)); (num(t77765) - num(get(b_40735, NM(1895), SITE(48155)))); }); }));
}
// function 156620
Value w5110(const Call& c) { (void)c;   const Value s2_41193 = c.fn->held_()[0];  Value id_41215 = c[0]; 
return Value(less(get(element(get(s2_41193, NM(2006), SITE(48860)), id_41215), NM(198), SITE(48861)), Value(0.0), 1));
}
// function 156268
Value w5150(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41320 = c.fn->held_()[0];  Value k2_41322 = c[0]; 
return Value(({ Value t78892 = get(element(G.DOOMED_95, k2_41322), NM(6), SITE(49172)); equal(t78892, get(c2_41320, NM(135), SITE(49173))); }));
}
// function 156397
Value w5170(const Call& c) { (void)c;   const Value e_41371 = c.fn->held_()[0];  Value x_41374 = c[0]; 
return Value(!equal(x_41374, e_41371));
}
// atThePump 158443
Value f5290(Value s2_41769, Value car3_41770) { Globals& G = *now_; 
Value now4_41771 = ({ const Value t80064[] = {s2_41769}; call(G.stamp2_5031, undefined, t80064, uint32_t(1)); }); Value about2_41772 = ({ const Value t80067 = ({ const Value t80065 = global(NM(50), SITE(50182)); ({ const Value t80066[] = {G.RIVALS_4981}; invoke(t80065, NM(458), SITE(50183), t80066, uint32_t(1)); }); }); ({ const Value t80068[] = {Value(function(w5291, "", 1, {s2_41769, now4_41771}, 2))}; invoke(t80067, NM(52), SITE(50184), t80068, uint32_t(1)); }); }); Value l_41773 = Value(array());
if ((((!truthy(get(car3_41770, NM(2007), SITE(50185))) && !truthy(get(s2_41769, NM(2080), SITE(50186)))) && !truthy(get(s2_41769, NM(2081), SITE(50187)))) && less(get(s2_41769, NM(2013), SITE(50188)), Value(0.0), 1))) {
{
Value id_41777 = ({ const Value t80069[] = {s2_41769, ({ const Value t80070 = about2_41772; ({ const Value t80071[] = {Value(function(w5292, "", 1, {s2_41769, now4_41771, car3_41770}, 2))}; invoke(t80070, NM(52), SITE(50189), t80071, uint32_t(1)); }); })}; call(G.pick4_4922, undefined, t80069, uint32_t(2)); });
if (truthy(id_41777)) {
(void)({ const Value t80072 = l_41773; ({ const Value t80073[] = {made(SHAPE(802), {TX(3085), id_41777, f5331(s2_41769, id_41777, car3_41770)})}; invoke(t80072, NM(2), SITE(50190), t80073, uint32_t(1)); }); });
}
}
}
{
Value id_41780 = ({ const Value t80074[] = {s2_41769, ({ const Value t80075 = about2_41772; ({ const Value t80076[] = {Value(function(w5294, "", 1, {s2_41769}, 2))}; invoke(t80075, NM(52), SITE(50191), t80076, uint32_t(1)); }); })}; call(G.pick4_4922, undefined, t80074, uint32_t(2)); });
if (truthy(id_41780)) {
(void)({ const Value t80077 = l_41773; ({ const Value t80078[] = {made(SHAPE(803), {TX(3086), id_41780})}; invoke(t80077, NM(2), SITE(50192), t80078, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(s2_41769, NM(428), SITE(50193)), SITE(50194)), Value(2.0), 0)) {
{
Value j_41782 = f5284(s2_41769, undefined);
if (truthy(j_41782)) {
(void)({ const Value t80079 = l_41773; ({ const Value t80080[] = {made(SHAPE(804), {TX(3087), j_41782})}; invoke(t80079, NM(2), SITE(50195), t80080, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(get(s2_41769, NM(1774), SITE(50196)), SITE(50197)), Value(7.0), 0)) {
{
Value i_41783 = ({ const Value t80081[] = {s2_41769, ({ const Value t80086 = ({ const Value t80084 = ({ const Value t80082 = global(NM(50), SITE(50198)); ({ const Value t80083[] = {G.CARS4_4928}; invoke(t80082, NM(458), SITE(50199), t80083, uint32_t(1)); }); }); ({ const Value t80085[] = {global(NM(1073), SITE(50200))}; invoke(t80084, NM(16), SITE(50201), t80085, uint32_t(1)); }); }); ({ const Value t80087[] = {Value(function(w5295, "", 1, {s2_41769}, 2))}; invoke(t80086, NM(52), SITE(50202), t80087, uint32_t(1)); }); })}; call(G.pick4_4922, undefined, t80081, uint32_t(2)); }); Value c2_41784 = f5311(s2_41769, i_41783, undefined);
(void)({ const Value t80090 = ({ const Value t80088[] = {Value(({ double t80089 = (f5265(get(c2_41784, NM(957), SITE(50203))) * 0.97); Jmax(t80089, (num(get(c2_41784, NM(535), SITE(50204))) * 0.9)); }))}; call(G.round52_4918, undefined, t80088, uint32_t(1)); }); set(c2_41784, NM(535), t80090, SITE(50205)); t80090; });
(void)({ const Value t80091 = TX(3088); set(c2_41784, NM(2097), t80091, SITE(50206)); t80091; });
(void)({ const Value t80092 = TX(3089); set(c2_41784, NM(125), t80092, SITE(50207)); t80092; });
(void)({ const Value t80093 = add(now4_41771, Value(1.0)); set(c2_41784, NM(894), t80093, SITE(50208)); t80093; });
(void)({ const Value t80094 = l_41773; ({ const Value t80095[] = {made(SHAPE(805), {TX(3090), c2_41784})}; invoke(t80094, NM(2), SITE(50209), t80095, uint32_t(1)); }); });
}
}
if (less(({ const Value t80096 = get(car3_41770, NM(2028), SITE(50210)); truthy(t80096) ? t80096 : Value(0.0); }), Value(45.0), 3)) {
(void)({ const Value t80097 = l_41773; ({ const Value t80098[] = {made(SHAPE(166), {TX(3091)})}; invoke(t80097, NM(2), SITE(50211), t80098, uint32_t(1)); }); });
}
if (truthy(({ const Value t80103 = ({ const Value t80101 = ({ const Value t80099[] = {car3_41770}; call(G.hornOf_5045, undefined, t80099, uint32_t(1)); }); !truthy(t80101) ? t80101 : Value(less(get(({ const Value t80100[] = {get(car3_41770, NM(815), SITE(50212))}; call(G.hornAt_5044, undefined, t80100, uint32_t(1)); }), NM(496), SITE(50213)), Value(60.0), 3)); }); !truthy(t80103) ? t80103 : Value(!truthy(({ Value t80102 = get(s2_41769, NM(1982), SITE(50214)); element(t80102, add(TX(358), get(s2_41769, NM(411), SITE(50215)))); }))); }))) {
(void)({ const Value t80104 = l_41773; ({ const Value t80105[] = {made(SHAPE(166), {TX(3092)}), made(SHAPE(166), {TX(3092)})}; invoke(t80104, NM(2), SITE(50216), t80105, uint32_t(2)); }); });
}
Value q2_41774 = ({ const Value t80106[] = {s2_41769, l_41773}; call(G.pick4_4922, undefined, t80106, uint32_t(2)); });
if (!truthy(q2_41774)) {
return undefined;
}
Value r_41775 = ({ Value t80107 = G.RIVALS_4981; element(t80107, get(q2_41774, NM(49), SITE(50217))); });
(void)({ const Value t80122 = ({ Obj* t80108 = object(6); copyInto(t80108, q2_41774); t80108->put(NM(49), ({ const Value t80109 = get(q2_41774, NM(49), SITE(50218)); truthy(t80109) ? t80109 : null; })); t80108->put(NM(1994), ({ Value t80113 = made(SHAPE(806), {glue({({ Value t80111; t80111 = ({ const Value t80112 = r_41775; if (t80112.none()) goto L80110; get(t80112, NM(140), SITE(50219)); }); L80110: t80111; }), TX(3093)}), TX(3094), TX(3095), TX(3096), TX(3097), TX(3098)}); element(t80113, get(q2_41774, NM(158), SITE(50220))); })); t80108->put(NM(37), ({ const Value t80114 = made(SHAPE(806), {Value(function(w5296, "prace", 0, {r_41775, car3_41770, q2_41774}, 2)), Value(function(w5297, "ptip", 0, {r_41775}, 2)), Value(function(w5298, "pjob", 0, {q2_41774}, 2)), Value(function(w5299, "pcar", 0, {q2_41774}, 2)), Value(function(w5300, "phood", 0, {}, 2)), Value(function(w5301, "phorn", 0, {car3_41770}, 2))}); const Value t80115 = element(t80114, get(q2_41774, NM(158), SITE(50221))); call(t80115, t80114, nullptr, uint32_t(0)); })); t80108->put(NM(120), ({ Value t80120 = made(SHAPE(806), {listed({TX(3099), TX(3100)}), listed({TX(3101), glue({TX(3102), ({ const Value t80116[] = {({ Value t80118; t80118 = ({ const Value t80119 = r_41775; if (t80119.none()) goto L80117; get(t80119, NM(140), SITE(50222)); }); L80117: t80118; })}; call(G.short_5077, undefined, t80116, uint32_t(1)); }), TX(3103)})}), listed({TX(3104), TX(3105)}), listed({TX(3106), TX(3107)}), listed({TX(3108), TX(3109)}), listed({TX(3110), TX(3111)})}); element(t80120, get(q2_41774, NM(158), SITE(50223))); })); t80108->put(NM(121), ({ Value t80121 = made(SHAPE(806), {listed({TX(3112), TX(3113)}), listed({TX(3114), TX(3113)}), listed({TX(3115), TX(3113)}), listed({TX(3116), TX(3113)}), listed({TX(3116), TX(3117)}), listed({TX(3118), TX(3113)})}); element(t80121, get(q2_41774, NM(158), SITE(50224))); })); Value{t80108}; }); set(s2_41769, NM(798), t80122, SITE(50225)); t80122; });
return undefined;
}
// pcar 158474
Value w5299(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_41774 = c.fn->held_()[0];   
return glue({({ const Value t80141[] = {({ const Value t80142[] = {get(get(get(q2_41774, NM(198), SITE(50261)), NM(957), SITE(50262)), NM(135), SITE(50263))}; call(G.a_4946, undefined, t80142, uint32_t(1)); })}; call(G.cap3_4991, undefined, t80141, uint32_t(1)); }), TX(2726), get(({ Value t80143 = G.CARS4_4928; element(t80143, get(get(get(q2_41774, NM(198), SITE(50264)), NM(957), SITE(50265)), NM(135), SITE(50266))); }), NM(411), SITE(50267)), TX(3132), ({ const Value t80144[] = {get(get(q2_41774, NM(198), SITE(50268)), NM(535), SITE(50269))}; call(G.money_4917, undefined, t80144, uint32_t(1)); }), TX(3133)});
}
// function 158675
Value w5326(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41871 = c.fn->held_()[0]; const Value s2_41869 = c.fn->held_()[1];  Value i_41882 = c[0]; 
return Value(((!equal(i_41882, Value(15.0)) && ({ Value t80541 = get(element(G.CARS4_4928, i_41882), NM(2003), SITE(50616)); less(t80541, add(t_41871, Value(1.0)), 2); })) && (less(get(element(G.CARS4_4928, i_41882), NM(2071), SITE(50617)), Value(60000.0), 0) || less(get(s2_41869, NM(64), SITE(50618)), Value(35.0), 3))));
}
// run7 159761
Value w5355(const Call& c) { Globals& G = *now_; (void)c;     Value s2_41994 = c[0]; Value name_41995 = c[1]; Value x_41996 = restArgs(c, 2); 
if (!truthy(element(G.A2_5108, name_41995))) {
(void)({ const Value t80825[] = {add(TX(3264), name_41995)}; call(G.stop_5103, undefined, t80825, uint32_t(1)); });
}
(void)({ const Value t80826 = Value(array()); set(s2_41994, NM(2102), t80826, SITE(50875)); t80826; });
(void)eraseName(s2_41994, NM(1064));
(void)({ const Value t80827 = G.A2_5108; const Value t80828 = element(t80827, name_41995); ({ Arr* t80829 = array(2); t80829->push(s2_41994); spread(t80829, x_41996); const Value t80829r = call(t80828, t80827, t80829->a, uint32_t(t80829->n)); keep(t80829); t80829r; }); });
return s2_41994;
}
// function 160502
Value w5421(const Call& c) { (void)c;     Value x_42264 = c[0]; 
return ({ const Value t82148 = regex(TX(3545), ""); ({ const Value t82149[] = {x_42264}; invoke(t82148, NM(225), SITE(52288), t82149, uint32_t(1)); }); });
}
// function 160643
Value w5437(const Call& c) { Globals& G = *now_; (void)c;     Value p_42325 = c[0]; 
return (equal(get(p_42325, NM(956), SITE(52538)), Value(1.0)) ? glue({get(({ Value t82386 = G.CLASSES_4964; element(t82386, get(p_42325, NM(2113), SITE(52530))); }), NM(64), SITE(52531)), TX(3633), get(p_42325, NM(2086), SITE(52532)), TX(3634)}) : glue({({ const Value t82387[] = {({ const Value t82388[] = {get(p_42325, NM(956), SITE(52533))}; call(G.nth_5149, undefined, t82388, uint32_t(1)); })}; call(G.cap3_4991, undefined, t82387, uint32_t(1)); }), TX(3517), get(({ Value t82389 = G.CLASSES_4964; element(t82389, get(p_42325, NM(2113), SITE(52534))); }), NM(64), SITE(52535)), TX(3635), get(p_42325, NM(2086), SITE(52536)), TX(3636), get(p_42325, NM(475), SITE(52537)), TX(3637)}));
}
// function 161913
Value w5559(const Call& c) { Globals& G = *now_; (void)c;     Value p3_42691 = c[0]; 
return ({ const Value t83433[] = {p3_42691}; call(G.can_1719, undefined, t83433, uint32_t(1)); });
}
// function 162470
Value w5598(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42840 = c[0]; 
return ({ const Value t83750 = p2_42840; ({ const Value t83751[] = {get(G.FIRES_1699, NM(2239), SITE(53547)), Value(0.42), Value(0.9), Value(0.045), TX(3954)}; invoke(t83750, NM(147), SITE(53548), t83751, uint32_t(5)); }); });
}
// function 163219
Value w5661(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43016 = c.fn->held_()[0];  Value p2_43092 = c[0]; 
(void)({ const Value t84262 = p2_43092; ({ const Value t84263[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(4031)}; invoke(t84262, NM(152), SITE(53827), t84263, uint32_t(5)); }); });
(void)({ const Value t84264 = p2_43092; ({ const Value t84265[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(4058)}; invoke(t84264, NM(152), SITE(53828), t84265, uint32_t(5)); }); });
(void)({ const Value t84266 = p2_43092; ({ const Value t84267[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(4059), Value(0.0)}; invoke(t84266, NM(231), SITE(53829), t84267, uint32_t(6)); }); });
Value C6_43093 = TX(4060); Value q3_43094 = ({ const Value t84270 = ({ Value t84269 = G.SAID_5292; element(t84269, ({ const Value t84268 = get(s2_43016, NM(2255), SITE(53830)); !t84268.none() ? t84268 : Value(0.0); })); }); ({ const Value t84271[] = {TX(529)}; invoke(t84270, NM(20), SITE(53831), t84271, uint32_t(1)); }); });
(void)({ const Value t84272 = p2_43092; ({ const Value t84273[] = {element(q3_43094, 0.0), Value(0.43), Value(0.45), Value(0.095), C6_43093}; invoke(t84272, NM(147), SITE(53832), t84273, uint32_t(5)); }); });
(void)({ const Value t84274 = p2_43092; ({ const Value t84275[] = {element(q3_43094, 1.0), Value(0.43), Value(0.33), Value(0.095), C6_43093}; invoke(t84274, NM(147), SITE(53833), t84275, uint32_t(5)); }); });
(void)({ const Value t84276 = p2_43092; ({ const Value t84277[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(4061), Value(0.008)}; invoke(t84276, NM(198), SITE(53834), t84277, uint32_t(3)); }); });
(void)({ const Value t84278 = p2_43092; ({ const Value t84279[] = {TX(4062), Value(0.2), Value(0.17), Value(0.06), TX(4063)}; invoke(t84278, NM(147), SITE(53835), t84279, uint32_t(5)); }); });
(void)({ const Value t84280 = p2_43092; ({ const Value t84281[] = {TX(4064), Value(0.2), Value(0.1), Value(0.06), TX(4063)}; invoke(t84280, NM(147), SITE(53836), t84281, uint32_t(5)); }); });
(void)({ const Value t84282 = p2_43092; ({ const Value t84283[] = {TX(4065), Value(0.2), Value(0.03), Value(0.06), TX(4063)}; invoke(t84282, NM(147), SITE(53837), t84283, uint32_t(5)); }); });
{ double n3_43095 = 0.0;
for (; ({ double t84286 = n3_43095; less(Value(t84286), ({ const Value t84285 = get(s2_43016, NM(2256), SITE(53838)); truthy(t84285) ? t84285 : Value(1.0); }), 0); }); (n3_43095 = (n3_43095 + 1.0))) {
{
double a2_43096 = ({ double t84287 = (0.46 + (n3_43095 * 0.035)); (t84287 + (double(i32((n3_43095 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_43095, 5.0) == 4.0)) {
(void)({ const Value t84288 = p2_43092; ({ const Value t84289[] = {listed({listed({Value((a2_43096 - 0.13)), Value(0.07)}), listed({Value((a2_43096 - 0.02)), Value(0.15)})}), C6_43093, Value(0.008)}; invoke(t84288, NM(198), SITE(53839), t84289, uint32_t(3)); }); });
} else {
(void)({ const Value t84290 = p2_43092; ({ const Value t84291[] = {listed({listed({Value(a2_43096), Value(0.06)}), listed({Value((a2_43096 + 0.004)), Value(0.16)})}), C6_43093, Value(0.008)}; invoke(t84290, NM(198), SITE(53840), t84291, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t84292 = p2_43092; ({ const Value t84293[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(4066)}; invoke(t84292, NM(152), SITE(53841), t84293, uint32_t(5)); }); });
(void)({ const Value t84294 = p2_43092; ({ const Value t84295[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(4067)}; invoke(t84294, NM(152), SITE(53842), t84295, uint32_t(5)); }); });
return undefined;
}
// function 164967
Value w5805(const Call& c) { (void)c;     Value p3_43548 = c[0]; 
(void)({ const Value t85748 = p3_43548; ({ const Value t85749[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(4088), Value(1.0), Value(0.008)}; invoke(t85748, NM(152), SITE(54592), t85749, uint32_t(7)); }); });
(void)({ const Value t85750 = p3_43548; ({ const Value t85751[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(1676), Value(1.0), Value(0.008)}; invoke(t85750, NM(152), SITE(54593), t85751, uint32_t(7)); }); });
(void)({ const Value t85752 = p3_43548; ({ const Value t85753[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(4323), Value(0.0)}; invoke(t85752, NM(152), SITE(54594), t85753, uint32_t(6)); }); });
return undefined;
}
// function 165280
Value w5832(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43588 = c.fn->held_()[0];  Value p4_43610 = c[0]; 
return ({ const Value t85934[] = {p4_43610, made(SHAPE(808), {t_43588})}; call(G.mouse_1734, undefined, t85934, uint32_t(2)); });
}
// fx 166385
Value w5959(const Call& c) { (void)c;   const double hit2_43983 = num(c.fn->held_()[0]); const Value t_43991 = c.fn->held_()[1]; const Value G17_43982 = c.fn->held_()[2]; const Value P15_43981 = c.fn->held_()[3];  Value x__44003 = c[0]; Value V4_44004 = c[1]; 
{ double n3_44005 = 0.0;
for (; (n3_44005 < 9.0); (n3_44005 = (n3_44005 + 1.0))) {
{
double s2_44006 = ((n3_44005 / 9.0) * hit2_43983); double u_44007 = ((num(t_43991) - s2_44006) / 1.8);
if (((u_44007 > 0.0) && (u_44007 < 1.0))) {
(void)({ Value t86755 = ({ const Value t86751 = V4_44004; ({ const Value t86752[] = {add(({ Value t86753 = get(G17_43982, NM(154), SITE(55205)); add(t86753, f5951(Value(s2_44006), hit2_43983)); }), Value(0.5))}; invoke(t86751, NM(108), SITE(55206), t86752, uint32_t(1)); }); }); double t86756 = ({ Value t86754 = get(V4_44004, NM(8), SITE(55207)); (num(t86754) - ((0.15 + (u_44007 * 0.7)) * num(get(V4_44004, NM(158), SITE(55208))))); }); double t86757 = ((0.2 + (u_44007 * 0.6)) * num(get(V4_44004, NM(158), SITE(55209)))); Value t86758 = listed({Value(196.0), Value(186.0), Value(164.0)}); f68(x__44003, t86755, Value(t86756), t86757, t86758, Value((0.55 * (1.0 - u_44007))), Value(n3_44005)); });
}
}
} }
if (less(t_43991, Value(hit2_43983), 1)) {
{ double n3_44008 = 0.0;
for (; (n3_44008 < 14.0); (n3_44008 = (n3_44008 + 1.0))) {
{
double u_44009 = ({ double t86760 = ((num(t_43991) - hit2_43983) * 1.4); (t86760 - (n3_44008 * 0.02)); });
if (((u_44009 < 0.0) || (u_44009 > 1.0))) {
continue;
}
(void)({ const Value t86761 = TX(4461); set(x__44003, NM(25), t86761, SITE(55210)); t86761; });
(void)({ const Value t86762 = x__44003; ({ const Value t86763[] = {({ const Value t86764 = V4_44004; ({ const Value t86765[] = {({ Value t86766 = add(get(P15_43981, NM(356), SITE(55211)), Value(0.6)); add(t86766, Value((((Jmod(n3_44008, 7.0) - 3.0) * 0.22) * u_44009))); })}; invoke(t86764, NM(108), SITE(55212), t86765, uint32_t(1)); }); }), Value(({ Value t86768 = get(V4_44004, NM(8), SITE(55213)); (num(t86768) - ({ double t86767 = ((((1.5 * u_44009) - ((1.6 * u_44009) * u_44009)) + 0.1) * (0.6 + (Jmod(n3_44008, 4.0) * 0.3))); (t86767 * num(get(V4_44004, NM(158), SITE(55214)))); })); })), Value(3.0), Value(3.0)}; invoke(t86762, NM(44), SITE(55215), t86763, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 166814
Value w6048(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44335 = c.fn->held_()[0];  Value p2_44355 = c[0]; 
return ({ const Value t87411 = p2_44355; ({ const Value t87412[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t87413[] = {t_44335, Value(2.6), Value(2.9)}; call(G.S21_5459, undefined, t87413, uint32_t(3)); })))))}; invoke(t87411, NM(330), SITE(55636), t87412, uint32_t(3)); }); });
}
// at 166968
Value w6092(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44501 = c.fn->held_()[0]; const Value c2_44500 = c.fn->held_()[1]; const Value mx_44503 = c.fn->held_()[2]; const Value d_44502 = c.fn->held_()[3]; const double gx_44504 = num(c.fn->held_()[4]);  Value t_44505 = c[0]; 
Value out10_44506 = ({ const Value t87665[] = {t_44505, Value(0.75), Value(1.2)}; call(G.S21_5459, undefined, t87665, uint32_t(3)); }); Value away3_44507 = ({ const Value t87666[] = {t_44505, Value(2.0), Value(2.35)}; call(G.S21_5459, undefined, t87666, uint32_t(3)); }); Value put7_44508 = ({ const Value t87667[] = {t_44505, Value(2.75), Value(3.15)}; call(G.S21_5459, undefined, t87667, uint32_t(3)); }); Value y_44509 = get(G17_44501, NM(2235), SITE(55773)); Value m3_44510 = ({ Value t87668 = get(c2_44500, NM(936), SITE(55774)); Value t87669 = listed({listed({Value(0.0), mx_44503, TX(1165)}), listed({Value(0.7), mx_44503, TX(4125)}), listed({Value(2.35), mx_44503, TX(4125)}), listed({Value(3.15), mx_44503, TX(1165)}), listed({Value(4.0), mx_44503, TX(4405)})}); f5602(t_44505, t87668, t87669, made(SHAPE(209), {Value((-num(d_44502)))})); }); Value hy2_44511 = (less(t_44505, Value(2.35), 0) ? ({ const Value t87670[] = {Value((num(y_44509) - 0.1)), Value(1.36), out10_44506}; call(G.mix27_5455, undefined, t87670, uint32_t(3)); }) : ({ const Value t87671[] = {Value(1.36), Value((num(y_44509) - 0.1)), put7_44508}; call(G.mix27_5455, undefined, t87671, uint32_t(3)); })); Value hx7_44512 = ({ const Value t87672[] = {Value((gx_44504 - (num(d_44502) * 0.06))), Value((num(mx_44503) - (num(d_44502) * 0.44))), (less(t_44505, Value(2.35), 0) ? out10_44506 : Value((1.0 - num(put7_44508))))}; call(G.mix27_5455, undefined, t87672, uint32_t(3)); });
if ((less(t_44505, Value(0.7), 1) && less(t_44505, Value(3.15), 0))) {
(void)({ Value t87673 = add(hx7_44512, Value((num(d_44502) * 0.03))); Value t87674 = add(hy2_44511, Value(0.02)); f5603(m3_44510, t87673, t87674, made(SHAPE(893), {Value(1.0)})); });
} else {
{
(void)({ const Value t87675 = made(SHAPE(1017), {Value(0.6)}); set(m3_44510, NM(663), t87675, SITE(55775)); t87675; });
(void)f5603(m3_44510, Value(gx_44504), add(y_44509, Value((less(t_44505, Value(4.0), 0) ? (0.035 * num(({ const Value t87676[] = {t_44505, Value((less(t_44505, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_5236, undefined, t87676, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t87677 = TX(3975); set(m3_44510, NM(57), t87677, SITE(55776)); t87677; });
}
}
return made(SHAPE(1007), {made(SHAPE(1008), {Value(({ Value t87680 = ({ const Value t87678[] = {t_44505, Value(0.08), Value(0.38)}; call(G.S21_5459, undefined, t87678, uint32_t(3)); }); (num(t87680) * (less(t_44505, Value(4.1), 1) ? (1.0 - num(({ const Value t87679[] = {t_44505, Value(4.1), Value(4.45)}; call(G.S21_5459, undefined, t87679, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_44510}), listed({Value(function(w6093, "", 1, {t_44505, hx7_44512, hy2_44511}, 2))})});
}
// function 167103
Value w6122(const Call& c) { (void)c;     Value p_44610 = c[0]; 
return Value(0.0);
}
// function 169707
Value w6199(const Call& c) { (void)c;   const Value s2_44974 = c.fn->held_()[0];  Value q3_44984 = c[0]; 
return ({ const Value t88565 = get(q3_44984, NM(2137), SITE(56398)); !truthy(t88565) ? t88565 : Value(!truthy(({ Value t88561; t88561 = ({ const Value t88564 = ({ const Value t88562 = get(s2_44974, NM(1774), SITE(56399)); ({ const Value t88563[] = {Value(function(w6200, "", 1, {q3_44984}, 2))}; invoke(t88562, NM(370), SITE(56400), t88563, uint32_t(1)); }); }); if (t88564.none()) goto L88560; get(t88564, NM(2137), SITE(56401)); }); L88560: t88561; }))); });
}
// over 175591
Value w6284(const Call& c) { (void)c;   const double held6_45325 = num(c.fn->held_()[0]);  Value p_45335 = c[0]; 
return ({ const Value t89239 = p_45335; ({ const Value t89240[] = {Value((truthy(held6_45325) ? 5.5 : 4.9)), Value(0.7), Value(1.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35), Value(0.7)}; invoke(t89239, NM(329), SITE(56930), t89240, uint32_t(6)); }); });
}
// function 178000
Value w6308(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_45395 = c.fn->held_()[0]; Box* n3_45396 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t89512 = call(G.mutedHere_5925, undefined, nullptr, uint32_t(0)); !truthy(t89512) ? t89512 : ({ const Value t89510 = G.host3_5878; ({ const Value t89511[] = {TX(2777), made(SHAPE(1090), {Value(26.0), Value((num(own9_45395) * (1.0 - (num(n3_45396->v) / 6.0))))})}; invoke(t89510, NM(2366), SITE(57252), t89511, uint32_t(2)); }); }); });
}
// go2 179897
Value f6348(Value v_45537, Value sure3_45538) { Globals& G = *now_; 
if (((!truthy(sure3_45538) && !equal(v_45537, TX(2832))) && equal(get(G.S36_5897, NM(337), SITE(57909)), TX(2832)))) {
{
Value q2_45541 = ({ const Value t90139 = G.runs4_6151; invoke(t90139, NM(2213), SITE(57910), nullptr, uint32_t(0)); });
if (truthy(q2_45541)) {
{
Value e_45542 = ({ const Value t90140[] = {TX(4803)}; call(G.__5870, undefined, t90140, uint32_t(1)); });
(void)({ const Value t90141 = q2_45541; set(e_45542, NM(2399), t90141, SITE(57911)); t90141; });
(void)({ const bool t90142 = false; set(e_45542, NM(979), Value(t90142), SITE(57912)); t90142; });
(void)({ const Value t90143[] = {Value(0.0)}; call(G.setGas_5955, undefined, t90143, uint32_t(1)); });
return undefined;
}
}
}
}
if (equal(get(G.S36_5897, NM(337), SITE(57913)), TX(2832))) {
(void)({ const bool t90145 = true; set(({ const Value t90144[] = {TX(4803)}; call(G.__5870, undefined, t90144, uint32_t(1)); }), NM(979), Value(t90145), SITE(57914)); t90145; });
}
(void)f6354();
if (!equal(v_45537, TX(4843))) {
(void)({ const Value t90146 = G.career_6152; invoke(t90146, NM(960), SITE(57915), nullptr, uint32_t(0)); });
}
(void)call(G.quiet3_5511, undefined, nullptr, uint32_t(0));
(void)({ const Value t90147 = G.tale2_5869; invoke(t90147, NM(971), SITE(57916), nullptr, uint32_t(0)); });
if (truthy(({ Value t90149; t90149 = ({ const Value t90150 = get(G.S36_5897, NM(1826), SITE(57917)); if (t90150.none()) goto L90148; get(t90150, NM(2020), SITE(57918)); }); L90148: t90149; }))) {
(void)({ const Value t90151 = G.runs4_6151; invoke(t90151, NM(2158), SITE(57919), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t90153; t90153 = ({ const Value t90154 = get(G.S36_5897, NM(1826), SITE(57920)); if (t90154.none()) goto L90152; get(t90154, NM(126), SITE(57921)); }); L90152: t90153; }))) {
(void)({ const Value t90155 = G.runs4_6151; invoke(t90155, NM(960), SITE(57922), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S36_5897, NM(337), SITE(57923)), TX(38)) && equal(v_45537, TX(4843))) && equal(get(G.S36_5897, NM(1047), SITE(57924)), TX(38))) && less(get(G.S36_5897, NM(1476), SITE(57925)), Value(2.0), 1)) && !truthy(get(G.S36_5897, NM(2169), SITE(57926))))) {
{
(void)({ const double t90156 = 1.0; set(G.S36_5897, NM(2169), Value(t90156), SITE(57927)); t90156; });
(void)({ const Value t90157 = G.pa_5879; ({ const Value t90158[] = {Value(0.0), Value(0.4), TX(4922)}; invoke(t90157, NM(994), SITE(57928), t90158, uint32_t(3)); }); });
}
}
if (truthy(G.sheet9_6094)) {
(void)f6341(G.sheet9_6094, undefined);
}
if ((equal(get(G.S36_5897, NM(337), SITE(57929)), TX(2832)) && !equal(v_45537, TX(2832)))) {
(void)({ const Value t90159[] = {Value(true)}; call(G.parkIt_6005, undefined, t90159, uint32_t(1)); });
}
(void)({ const Value t90160 = v_45537; set(G.S36_5897, NM(337), t90160, SITE(57930)); t90160; });
bool g_45539 = equal(v_45537, TX(213)); bool c2_45540 = equal(v_45537, TX(4843));
(void)({ const bool t90162 = (g_45539 || c2_45540); set(({ const Value t90161[] = {TX(4923)}; call(G.__5870, undefined, t90161, uint32_t(1)); }), NM(979), Value(t90162), SITE(57931)); t90162; });
(void)({ const bool t90164 = !g_45539; set(({ const Value t90163[] = {TX(4924)}; call(G.__5870, undefined, t90163, uint32_t(1)); }), NM(979), Value(t90164), SITE(57932)); t90164; });
(void)({ const bool t90166 = !c2_45540; set(({ const Value t90165[] = {TX(4925)}; call(G.__5870, undefined, t90165, uint32_t(1)); }), NM(979), Value(t90166), SITE(57933)); t90166; });
(void)({ const Value t90167[] = {Value(0.0)}; call(G.setGas_5955, undefined, t90167, uint32_t(1)); });
(void)({ const Value t90168[] = {Value(0.0)}; call(G.setBrake_5956, undefined, t90168, uint32_t(1)); });
if ((g_45539 || c2_45540)) {
(void)({ const Value t90169 = get(G.body2_5871, NM(18), SITE(57934)); ({ const Value t90170[] = {TX(4926)}; invoke(t90169, NM(2423), SITE(57935), t90170, uint32_t(1)); }); });
}
if (g_45539) {
(void)({ const Value t90171 = G.garage2_6149; ({ const Value t90172[] = {call(G.mineNow_5914, undefined, nullptr, uint32_t(0))}; invoke(t90171, NM(388), SITE(57936), t90172, uint32_t(1)); }); });
} else {
if (c2_45540) {
(void)({ const Value t90173 = G.career_6152; invoke(t90173, NM(388), SITE(57937), nullptr, uint32_t(0)); });
} else {
if (!equal(v_45537, get(G.S36_5897, NM(1047), SITE(57938)))) {
{
(void)(G.filled_5917 = Value((-1.0)));
(void)({ const Value t90174 = v_45537; set(G.S36_5897, NM(1047), t90174, SITE(57939)); t90174; });
(void)({ const bool t90175 = true; set(G.lamps2_6017, NM(1396), Value(t90175), SITE(57940)); t90175; });
(void)({ const Value t90176 = null; set(G.tour_6143, NM(2424), t90176, SITE(57941)); t90176; });
(void)f6297(undefined);
}
}
}
}
if (truthy(({ const Value t90177 = G.pa_5879; invoke(t90177, NM(1474), SITE(57942), nullptr, uint32_t(0)); }))) {
(void)({ const Value t90178 = G.pa_5879; invoke(t90178, NM(2425), SITE(57943), nullptr, uint32_t(0)); });
}
if ((g_45539 && !truthy(get(G.S36_5897, NM(2384), SITE(57944))))) {
(void)f6307();
} else {
(void)f6305();
}
(void)(G.woke_6062 = ({ const Value t90179 = global(NM(1058), SITE(57945)); invoke(t90179, NM(966), SITE(57946), nullptr, uint32_t(0)); }));
(void)({ Value t90182 = ({ const Value t90180[] = {TX(4929)}; call(G.__5870, undefined, t90180, uint32_t(1)); }); ({ const Value t90181 = (equal(v_45537, TX(2832)) ? TX(4927) : TX(4928)); set(t90182, NM(2365), t90181, SITE(57947)); t90181; }); });
if (equal(v_45537, TX(2832))) {
(void)({ const Value t90183 = G.tour_6143; invoke(t90183, NM(388), SITE(57948), nullptr, uint32_t(0)); });
}
(void)f6344();
return undefined;
}
Value w6348(const Call& c) { (void)c;  return Value(f6348(c[0], c[1])); }
// function 421
Value w6441(const Call& c) { (void)c;   const Value d_45764 = c.fn->held_()[0];  Value k_45765 = c[0]; 
return ({ const Value t91562 = get(d_45764, NM(0), SITE(59519)); ({ const Value t91563[] = {Value(function(w6442, "", 3, {k_45765, d_45764}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t91562, NM(459), SITE(59520), t91563, uint32_t(2)); }); });
}
// max 1763
Value w6600(const Call& c) { (void)c;      
return Value(8000.0);
}
// max 3122
Value w6721(const Call& c) { (void)c;     Value r_47440 = c[0]; 
return Value((std::ceil(((num(r_47440) * 1.2) / 1000.0)) * 1000.0));
}
// engineOf 3232
Value w6730(const Call& c) { Globals& G = *now_; (void)c;     Value i_47504 = c[0]; 
return (truthy(({ const bool t95658 = less(i_47504, Value((-10.0)), 0); !t95658 ? Value(t95658) : element(G.ROWS_90, i_47504); })) ? element(element(G.ROWS_90, i_47504), 1.0) : i_47504);
}
// figs 3961
Value w6752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_47570 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_47606 = c[0]; Value px3_47607 = c[1]; Value py2_47608 = c[2]; Box* h4_47609 = box(c[3]); Value color_47610 = c[4]; Value t95805 = c[5]; if (t95805.undef()) t95805 = Value(object()); Value st4_47611 = t95805; Value t95806 = c[6]; if (t95806.undef()) t95806 = Value(0.0); Value rot_47612 = t95806; 
if (truthy(({ const Value t95807 = self; ({ const Value t95808[] = {px3_47607, py2_47608}; invoke(t95807, NM(955), SITE(62296), t95808, uint32_t(2)); }); }))) {
return Value(0.0);
}
if (truthy(get(self, NM(535), SITE(62297)))) {
(void)({ const Value t95809 = self; ({ const Value t95810[] = {s2_47606, px3_47607, py2_47608}; invoke(t95809, NM(2024), SITE(62298), t95810, uint32_t(3)); }); });
}
(void)(s2_47606 = Value(toStr(s2_47606)));
Value x_47613 = get(self, NM(7), SITE(62299)); const Value t95811 = st4_47611; needObject(t95811); Value t95812 = get(t95811, NM(4), SITE(62300)); if (t95812.undef()) t95812 = Value(0.6); Value w_47614 = t95812; Value t95813 = get(t95811, NM(147), SITE(62301)); if (t95813.undef()) t95813 = Value(0.14); Value t_47615 = t95813; Value t95814 = get(t95811, NM(152), SITE(62302)); if (t95814.undef()) t95814 = Value(1.0); Value r_47616 = t95814; Value t95815 = get(t95811, NM(2534), SITE(62303)); if (t95815.undef()) t95815 = Value(0.0); Value sl_47617 = t95815; Value t95816 = get(t95811, NM(318), SITE(62304)); if (t95816.undef()) t95816 = Value(0.24); Value gap3_47618 = t95816; Value t95817 = get(t95811, NM(103), SITE(62305)); if (t95817.undef()) t95817 = TX(706); Value cap4_47619 = t95817; Value t95818 = get(t95811, NM(2510), SITE(62306)); if (t95818.undef()) t95818 = Value(0.0); Value fit3_47620 = t95818; Value t95819 = get(t95811, NM(1221), SITE(62307)); if (t95819.undef()) t95819 = Value(0.0); Value jit_47621 = t95819; Value t95820 = get(t95811, NM(287), SITE(62308)); if (t95820.undef()) t95820 = Value(0.0); Value al_47622 = t95820;
(void)(h4_47609->v = Value(({ Value t95821 = h4_47609->v; Jmax(num(t95821), (7.0 / num(get(self, NM(158), SITE(62309))))); })));
double G17_47624 = (num(gap3_47618) * num(h4_47609->v));
double total2_47625 = (-G17_47624);
for (Walk t95822(s2_47606); t95822.next();) { Value c2_47633 = t95822.now();
(void)(total2_47625 = ({ double t95823 = total2_47625; (t95823 + (f6753(c2_47633, t_47615, r_47616, w_47614, h4_47609) + G17_47624)); }));
}
double outer_47626 = ({ double t95824 = total2_47625; (t95824 + (num(t_47615) * num(h4_47609->v))); }); double sx_47627 = (truthy(fit3_47620) ? Jmin(1.0, (num(fit3_47620) / outer_47626)) : 1.0);
(void)({ const Value t95825 = x_47613; invoke(t95825, NM(31), SITE(62310), nullptr, uint32_t(0)); });
(void)({ const Value t95826 = x_47613; ({ const Value t95827[] = {px3_47607, py2_47608}; invoke(t95826, NM(195), SITE(62311), t95827, uint32_t(2)); }); });
if (truthy(rot_47612)) {
(void)({ const Value t95828 = x_47613; ({ const Value t95829[] = {rot_47612}; invoke(t95828, NM(583), SITE(62312), t95829, uint32_t(1)); }); });
}
if (truthy(sl_47617)) {
(void)({ const Value t95830 = x_47613; ({ const Value t95831[] = {Value(1.0), Value(0.0), Value((-num(sl_47617))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t95830, NM(1524), SITE(62313), t95831, uint32_t(6)); }); });
}
(void)({ const Value t95832 = x_47613; ({ const Value t95833[] = {Value(sx_47627), Value(1.0)}; invoke(t95832, NM(170), SITE(62314), t95833, uint32_t(2)); }); });
double p_47628 = (truthy(al_47622) ? (less(al_47622, Value(0.0), 1) ? ({ double t95834 = (-total2_47625); (t95834 - ((num(t_47615) * num(h4_47609->v)) / 2.0)); }) : ((num(t_47615) * num(h4_47609->v)) / 2.0)) : ((-total2_47625) / 2.0));
double p0_47629 = p_47628;
(void)({ const Value t95835 = color_47610; set(x_47613, NM(173), t95835, SITE(62315)); t95835; });
(void)({ const double t95836 = (num(t_47615) * num(h4_47609->v)); set(x_47613, NM(177), Value(t95836), SITE(62316)); t95836; });
(void)({ const Value t95837 = cap4_47619; set(x_47613, NM(172), t95837, SITE(62317)); t95837; });
(void)({ const Value t95838 = ((less(r_47616, Value(0.5), 1) || equal(cap4_47619, TX(86))) ? TX(86) : TX(1396)); set(x_47613, NM(171), t95838, SITE(62318)); t95838; });
(void)({ const double t95839 = 3.0; set(x_47613, NM(2579), Value(t95839), SITE(62319)); t95839; });
(void)({ const Value t95840 = x_47613; invoke(t95840, NM(174), SITE(62320), nullptr, uint32_t(0)); });
double ih_47630 = ({ Value t95841 = h4_47609->v; (num(t95841) * (1.0 - num(t_47615))); }); double T5_47631 = ((-ih_47630) / 2.0);
for (Walk t95842(s2_47606); t95842.next();) { Value c2_47634 = t95842.now();
{
double cw_47635 = f6753(c2_47634, t_47615, r_47616, w_47614, h4_47609); double L3_47636 = ({ double t95843 = p_47628; (t95843 + ((equal(c2_47634, TX(4641)) && less(r_47616, Value(0.5), 1)) ? ((-cw_47635) * 0.12) : 0.0)); });
for (Walk t95844(({ const Value t95846 = element(G.GL_104, c2_47634); truthy(t95846) ? t95846 : Value(array()); })); t95844.next();) { const Value t95845 = listOf(t95844.now()); Value shut3_47637 = element(t95845, 0.0); Value q2_47638 = tail(t95845, 1);
{
double n3_47639 = (num(lengthOf(q2_47638, SITE(62321))) / 2.0);
(void)({ const Value t95847 = x_47613; ({ const Value t95848[] = {Value(f6754(0.0, L3_47636, q2_47638, cw_47635, jit_47621, px3_47607, h4_47609)), Value(f6755(0.0, T5_47631, q2_47638, ih_47630, jit_47621, py2_47608, h4_47609))}; invoke(t95847, NM(181), SITE(62322), t95848, uint32_t(2)); }); });
{ double i_47644 = 1.0;
for (; (i_47644 < (n3_47639 - 1.0)); (i_47644 = (i_47644 + 1.0))) {
{
if (truthy(element(G.SHARP_105, c2_47634))) {
{
(void)({ const Value t95850 = x_47613; ({ const Value t95851[] = {Value(f6754(i_47644, L3_47636, q2_47638, cw_47635, jit_47621, px3_47607, h4_47609)), Value(f6755(i_47644, T5_47631, q2_47638, ih_47630, jit_47621, py2_47608, h4_47609))}; invoke(t95850, NM(180), SITE(62323), t95851, uint32_t(2)); }); });
continue;
}
}
double a2_47645 = ({ double t95854 = ({ double t95852 = f6754(i_47644, L3_47636, q2_47638, cw_47635, jit_47621, px3_47607, h4_47609); (t95852 - f6754((i_47644 - 1.0), L3_47636, q2_47638, cw_47635, jit_47621, px3_47607, h4_47609)); }); Jhypot(t95854, ({ double t95853 = f6755(i_47644, T5_47631, q2_47638, ih_47630, jit_47621, py2_47608, h4_47609); (t95853 - f6755((i_47644 - 1.0), T5_47631, q2_47638, ih_47630, jit_47621, py2_47608, h4_47609)); })); }); double b_47646 = ({ double t95857 = ({ double t95855 = f6754((i_47644 + 1.0), L3_47636, q2_47638, cw_47635, jit_47621, px3_47607, h4_47609); (t95855 - f6754(i_47644, L3_47636, q2_47638, cw_47635, jit_47621, px3_47607, h4_47609)); }); Jhypot(t95857, ({ double t95856 = f6755((i_47644 + 1.0), T5_47631, q2_47638, ih_47630, jit_47621, py2_47608, h4_47609); (t95856 - f6755(i_47644, T5_47631, q2_47638, ih_47630, jit_47621, py2_47608, h4_47609)); })); }); bool sharp_47647 = (((equal(c2_47634, TX(5656)) && (i_47644 > 3.0)) || ((equal(c2_47634, TX(5656)) && (i_47644 == 3.0)) && less(r_47616, Value(0.5), 0))) || (equal(c2_47634, TX(5579)) && (i_47644 < 3.0)));
(void)({ const Value t95858 = x_47613; ({ const Value t95859[] = {Value(f6754(i_47644, L3_47636, q2_47638, cw_47635, jit_47621, px3_47607, h4_47609)), Value(f6755(i_47644, T5_47631, q2_47638, ih_47630, jit_47621, py2_47608, h4_47609)), Value(f6754((i_47644 + 1.0), L3_47636, q2_47638, cw_47635, jit_47621, px3_47607, h4_47609)), Value(f6755((i_47644 + 1.0), T5_47631, q2_47638, ih_47630, jit_47621, py2_47608, h4_47609)), Value((sharp_47647 ? 0.0 : (num(r_47616) * Jmin(Jmin(Jmin((cw_47635 * 0.5), (ih_47630 * 0.27)), (a2_47645 * 0.98)), (b_47646 * 0.98)))))}; invoke(t95858, NM(2580), SITE(62324), t95859, uint32_t(5)); }); });
}
} }
(void)({ const Value t95860 = x_47613; ({ const Value t95861[] = {Value(f6754((n3_47639 - 1.0), L3_47636, q2_47638, cw_47635, jit_47621, px3_47607, h4_47609)), Value(f6755((n3_47639 - 1.0), T5_47631, q2_47638, ih_47630, jit_47621, py2_47608, h4_47609))}; invoke(t95860, NM(180), SITE(62325), t95861, uint32_t(2)); }); });
if (truthy(shut3_47637)) {
(void)({ const Value t95862 = x_47613; invoke(t95862, NM(179), SITE(62326), nullptr, uint32_t(0)); });
}
}
}
(void)(p_47628 = (p_47628 + (cw_47635 + G17_47624)));
}
}
(void)({ const Value t95863 = x_47613; invoke(t95863, NM(178), SITE(62327), nullptr, uint32_t(0)); });
(void)({ Value t95865; t95865 = ({ const Value t95866 = _Pen_47570->v; const Value t95867 = get(t95866, NM(495), SITE(62328)); if (t95867.none()) goto L95864; ({ const Value t95868[] = {x_47613, s2_47606, Value((p0_47629 - ((num(t_47615) * num(h4_47609->v)) / 2.0))), Value(((-num(h4_47609->v)) / 2.0)), Value(outer_47626), h4_47609->v}; call(t95867, t95866, t95868, uint32_t(6)); }); }); L95864: t95865; });
(void)({ const Value t95869 = x_47613; invoke(t95869, NM(38), SITE(62329), nullptr, uint32_t(0)); });
return Value((outer_47626 * sx_47627));
}
// function 4441
Value w6807(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_47981 = c[0]; 
return ({ const Value t96453 = self; ({ const Value t96454[] = {q2_47981}; invoke(t96453, NM(154), SITE(62733), t96454, uint32_t(1)); }); });
}
// side7 5355
Value f6893(double x02_48388, double y02_48389, double x12_48390, double y12_48391, double n3_48392, Value edge5_48384, Box* s2_48382) { Globals& G = *now_; 
{ double i_48393 = 0.0;
for (; (i_48393 < n3_48392); (i_48393 = (i_48393 + 1.0))) {
(void)({ const Value t97917 = edge5_48384; ({ const Value t97918[] = {({ Value t97920 = ({ const Value t97919[] = {Value(x02_48388), Value(x12_48390), Value((i_48393 / n3_48392))}; call(G.mix_102, undefined, t97919, uint32_t(3)); }); add(t97920, Value((f6892(s2_48382) * 5.0))); }), ({ Value t97922 = ({ const Value t97921[] = {Value(y02_48389), Value(y12_48391), Value((i_48393 / n3_48392))}; call(G.mix_102, undefined, t97921, uint32_t(3)); }); add(t97922, Value((f6892(s2_48382) * 5.0))); })}; invoke(t97917, NM(2), SITE(63643), t97918, uint32_t(2)); }); });
} }
return undefined;
}
// X 6127
Value w6973(const Call& c) { (void)c;     Value f3_48755 = c[0]; 
return Value(((-132.0) + (264.0 * num(f3_48755))));
}
// mixed 7572
Value f7136(Value day17_49483, Value night11_49484, Value tone3_49474, Value glow4_49475) { Globals& G = *now_; 
Value q2_49485 = ({ const Value t100710[] = {({ const Value t100711[] = {day17_49483}; call(G.rgb_156, undefined, t100711, uint32_t(1)); })}; call(tone3_49474, undefined, t100710, uint32_t(1)); });
if ((!truthy(night11_49484) || less(glow4_49475, Value(0.02), 0))) {
return q2_49485;
}
Value n3_49486 = ({ const Value t100712[] = {night11_49484}; call(G.rgb_156, undefined, t100712, uint32_t(1)); });
return ({ const Value t100713 = q2_49485; ({ const Value t100714[] = {Value(function(w7137, "", 2, {n3_49486, glow4_49475}, 2))}; invoke(t100713, NM(16), SITE(65969), t100714, uint32_t(1)); }); });
}
// look7 8181
Value w7205(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_49820 = c.fn->held_()[0]; const Value s2_49821 = c.fn->held_()[1]; const Value t_49810 = c.fn->held_()[2]; Box* look7_49822 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_49823 = Value(true);
{ try {
(void)(done2_49823 = ({ const Value t101628 = ({ const Value t101624 = g_49820; invoke(t101624, NM(2665), SITE(66824), nullptr, uint32_t(0)); }); truthy(t101628) ? t101628 : Value(({ Value t101627 = ({ const Value t101625 = g_49820; ({ const Value t101626[] = {s2_49821, get(g_49820, NM(2655), SITE(66825))}; invoke(t101625, NM(2656), SITE(66826), t101626, uint32_t(2)); }); }); equal(t101627, get(g_49820, NM(2657), SITE(66827))); })); }));
}
 catch (Thrown& t101623) { (void)t101623; 
} }
double d_49824 = (num(call(G.now_202, undefined, nullptr, uint32_t(0))) - num(t_49810));
if (truthy(({ const Value t101629 = done2_49823; truthy(t101629) ? t101629 : Value((d_49824 > 120.0)); }))) {
{
(void)({ const bool t101630 = false; set(self, NM(767), Value(t101630), SITE(66828)); t101630; });
(void)({ const Value t101631 = get(self, NM(2622), SITE(66829)); ({ const Value t101632[] = {Value(d_49824)}; invoke(t101631, NM(2), SITE(66830), t101632, uint32_t(1)); }); });
{ try {
(void)({ const Value t101634 = g_49820; ({ const Value t101635[] = {s2_49821}; invoke(t101634, NM(2658), SITE(66831), t101635, uint32_t(1)); }); });
}
 catch (Thrown& t101633) { (void)t101633; 
} }
}
} else {
(void)({ const Value t101636[] = {look7_49822->v, Value(1.0)}; call(global(NM(1060), SITE(66832)), undefined, t101636, uint32_t(2)); });
}
return undefined;
}
// constructor 8395
Value w7241(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t101866 = 0.0; set(self, NM(158), Value(t101866), SITE(67065)); t101866; });
(void)({ const double t101867 = 0.0; set(self, NM(665), Value(t101867), SITE(67066)); t101867; });
return self;
}
// trailOf 8927
Value w7291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50187 = c[0]; Value o_50188 = c[1]; Value x_50189 = c[2]; Value y_50190 = c[3]; Value m3_50191 = c[4]; Value lit7_50192 = c[5]; 
if (((less(get(o_50188, NM(58), SITE(67494)), Value(8.0), 1) && less(get(o_50188, NM(182), SITE(67495)), Value(14.0), 1)) && less(get(get(K_50187, NM(145), SITE(67496)), NM(508), SITE(67497)), Value(0.3), 0))) {
(void)({ const Value t102463 = self; ({ const Value t102464[] = {K_50187, Value(({ Value t102466 = get(o_50188, NM(77), SITE(67498)); (num(t102466) - (({ Value t102465 = get(o_50188, NM(139), SITE(67499)); (num(t102465) * num(get(o_50188, NM(58), SITE(67500)))); }) * 0.5)); })), Value(({ Value t102467 = get(o_50188, NM(182), SITE(67501)); (num(t102467) * num(get(o_50188, NM(139), SITE(67502)))); })), Value(5.0), Value(({ double t102468 = (num(get(K_50187, NM(196), SITE(67503))) / num(m3_50191)); (t102468 - num(get(K_50187, NM(300), SITE(67504)))); })), Value(0.5)}; invoke(t102463, NM(2695), SITE(67505), t102464, uint32_t(6)); }); });
}
const Value t102469 = K_50187; needObject(t102469); Value c2_50193 = get(t102469, NM(154), SITE(67506)); Value css12_50194 = get(t102469, NM(248), SITE(67507)); Value L3_50195 = get(t102469, NM(186), SITE(67508));
if (((!truthy(lit7_50192) || !truthy(get(self, NM(1484), SITE(67509)))) || less(get(L3_50195, NM(218), SITE(67510)), Value(0.25), 0))) {
return undefined;
}
double rel_50196 = ({ Value t102471 = get(K_50187, NM(1428), SITE(67511)); (num(t102471) - ({ Value t102470 = get(o_50188, NM(139), SITE(67512)); (num(t102470) * num(get(o_50188, NM(182), SITE(67513)))); })); }); Value l_50197 = ({ const Value t102472[] = {Value(((rel_50196 * num(get(self, NM(1484), SITE(67514)))) * num(m3_50191))), Value((-170.0)), Value(170.0)}; call(G.clamp4_224, undefined, t102472, uint32_t(3)); });
if ((std::fabs(num(l_50197)) < 5.0)) {
return undefined;
}
double a2_50198 = ({ double t102474 = Jmin(0.75, num(get(L3_50195, NM(218), SITE(67515)))); (t102474 * num(({ const Value t102473[] = {Value((std::fabs(num(l_50197)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp4_224, undefined, t102473, uint32_t(3)); }))); });
for (Walk t102475((less(get(o_50188, NM(139), SITE(67519)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K_50187, NM(1355), SITE(67516)), Value(1.6)})}) : listed({listed({Value(0.49), get(K_50187, NM(1353), SITE(67517)), Value(2.0)}), listed({Value((-0.49)), get(K_50187, NM(1355), SITE(67518)), Value(1.4)})}))); t102475.next();) { const Value t102476 = listOf(t102475.now()); Value e_50199 = element(t102476, 0.0); Value col_50200 = element(t102476, 1.0); Value w_50201 = element(t102476, 2.0);
(void)({ const Value t102477 = self; ({ const Value t102478[] = {c2_50193, css12_50194, add(x_50189, Value((({ double t102479 = (num(get(o_50188, NM(139), SITE(67520))) * num(e_50199)); (t102479 * num(get(o_50188, NM(58), SITE(67521)))); }) * num(m3_50191)))), Value((num(y_50190) - (0.72 * num(m3_50191)))), l_50197, col_50200, Value((a2_50198 * (less(e_50199, Value(0.0), 1) ? 0.8 : 1.0))), w_50201}; invoke(t102477, NM(48), SITE(67522), t102478, uint32_t(8)); }); });
}
return undefined;
}
// id 9206
Value w7321(const Call& c) { Globals& G = *now_; (void)c;     Value p_50450 = c[0]; 
return ({ const Value t102867[] = {Value((Jround((num(p_50450) * 58.2)) * 100.0)), TX(2846)}; call(G.dots_303, undefined, t102867, uint32_t(2)); });
}
// strokes 9386
Value w7341(const Call& c) { Globals& G = *now_; (void)c;     Value word4_50496 = c[0]; 
if (equal(word4_50496, TX(715))) {
return made(SHAPE(1264), {Value(1.5), G.MAN2_330});
}
Value l_50497 = Value(array());
double x_50498 = 0.0;
for (Walk t102922(word4_50496); t102922.next();) { Value ch2_50499 = t102922.now();
{
for (Walk t102923(({ const Value t102924 = element(G.LET_329, ch2_50499); truthy(t102924) ? t102924 : Value(array()); })); t102923.next();) { Value q2_50500 = t102923.now();
(void)({ const Value t102925 = l_50497; ({ const Value t102926[] = {listed({({ Value t102927 = element(q2_50500, 0.0); add(t102927, Value(x_50498)); }), element(q2_50500, 1.0), ({ Value t102928 = element(q2_50500, 2.0); add(t102928, Value(x_50498)); }), element(q2_50500, 3.0), Value(0.14)})}; invoke(t102925, NM(2), SITE(67845), t102926, uint32_t(1)); }); });
}
(void)(x_50498 = (x_50498 + 0.72));
}
}
return made(SHAPE(1264), {Value((x_50498 - 0.1)), l_50497});
}
// transform 11224
Value w7426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_50799 = c[0]; Value b_50800 = c[1]; Value d_50801 = c[2]; Value e_50802 = c[3]; Value x_50803 = c[4]; Value y_50804 = c[5]; 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = false);
(void)(G.kx_444 = Value((num(G.kx_444) * Jhypot(num(a2_50799), num(b_50800)))));
(void)(G.ky_445 = Value((num(G.ky_445) * Jhypot(num(d_50801), num(e_50802)))));
(void)({ const Value t103347 = get(G.P2_434, NM(1524), SITE(68143)); ({ const Value t103348[] = {self, a2_50799, b_50800, d_50801, e_50802, x_50803, y_50804}; invoke(t103347, NM(241), SITE(68144), t103348, uint32_t(7)); }); });
return undefined;
}
// roughOf 11576
Value w7460(const Call& c) { (void)c;     Value K_50951 = c[0]; 
return ({ const Value t103624 = K_50951; Value t103623 = get(t103624, NM(2704), SITE(68411)); if (t103623.none()) { t103623 = ({ Value t103625 = get(K_50951, NM(145), SITE(68413)); f173(t103625, get(get(K_50951, NM(146), SITE(68414)), NM(147), SITE(68415))); }); set(t103624, NM(2704), t103623, SITE(68412)); } t103623; });
}
// draw 12519
Value w7531(const Call& c) { Globals& G = *now_; (void)c;     Value P15_51411 = c[0]; Value r_51412 = c[1]; Value s2_51413 = c[2]; 
Value q2_51414 = (less(({ const Value t104754[] = {Value(1.0)}; call(r_51412, undefined, t104754, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_509 : G.GREY_517); Value R4_51415 = (less(({ const Value t104755[] = {Value(2.0)}; call(r_51412, undefined, t104755, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_515 : G.TILE2_516);
(void)({ const Value t104756[] = {P15_51411, Value(43.0), Value(15.0), Value(18.0), q2_51414, R4_51415, add(s2_51413, Value(5.0))}; call(G.apse_522, undefined, t104756, uint32_t(7)); });
(void)({ const Value t104757 = P15_51411; ({ const Value t104758[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_51414}; invoke(t104757, NM(107), SITE(69154), t104758, uint32_t(5)); }); });
(void)({ const Value t104759 = P15_51411; ({ const Value t104760[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t104761 = P15_51411; ({ const Value t104762[] = {R4_51415}; invoke(t104761, NM(264), SITE(69155), t104762, uint32_t(1)); }); })}; invoke(t104759, NM(260), SITE(69156), t104760, uint32_t(2)); }); });
(void)({ const Value t104763[] = {P15_51411, ({ const Value t104764 = global(NM(169), SITE(69157)); ({ const Value t104765[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w7532, "", 2, {}, 2))}; invoke(t104764, NM(125), SITE(69158), t104765, uint32_t(2)); }); }), G.DARK2_525}; call(G.gothic_524, undefined, t104763, uint32_t(3)); });
(void)({ const Value t104766[] = {P15_51411, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_51413, Value(0.3)}; call(G.win_519, undefined, t104766, uint32_t(9)); });
{ double e_51418 = 0.0;
for (; (e_51418 < 8.0); (e_51418 = (e_51418 + 1.0))) {
{
(void)({ const Value t104768 = P15_51411; ({ const Value t104769[] = {Value((12.0 + (e_51418 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_51414}; invoke(t104768, NM(107), SITE(69159), t104769, uint32_t(5)); }); });
(void)({ const Value t104770[] = {P15_51411, Value((12.0 + (e_51418 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_51414, Value(0.1)}; call(G.tri_518, undefined, t104770, uint32_t(7)); });
}
} }
(void)({ const Value t104771 = P15_51411; ({ const Value t104772[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_51414}; invoke(t104771, NM(107), SITE(69160), t104772, uint32_t(5)); }); });
(void)({ const Value t104773[] = {P15_51411, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK2_525}; call(G.gothic_524, undefined, t104773, uint32_t(3)); });
(void)({ const Value t104774[] = {P15_51411, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_521, undefined, t104774, uint32_t(4)); });
for (Walk t104775(listed({Value(0.0), Value(10.0)})); t104775.next();) { Value a2_51419 = t104775.now();
{
(void)({ const Value t104776 = P15_51411; ({ const Value t104777[] = {a2_51419, Value((-2.0)), Value(1.4), Value(44.0), q2_51414}; invoke(t104776, NM(107), SITE(69161), t104777, uint32_t(5)); }); });
(void)({ const Value t104778[] = {P15_51411, a2_51419, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_515, Value(0.1)}; call(G.tri_518, undefined, t104778, uint32_t(7)); });
}
}
(void)({ const Value t104779 = P15_51411; ({ const Value t104780[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t104781 = P15_51411; ({ const Value t104782[] = {(less(({ const Value t104783[] = {Value(3.0)}; call(r_51412, undefined, t104783, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_514 : G.SLATE2_515)}; invoke(t104781, NM(264), SITE(69162), t104782, uint32_t(1)); }); })}; invoke(t104779, NM(260), SITE(69163), t104780, uint32_t(2)); }); });
(void)({ const Value t104784[] = {P15_51411, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross_520, undefined, t104784, uint32_t(4)); });
return undefined;
}
// function 12711
Value w7545(const Call& c) { (void)c;   const Value l_51487 = c.fn->held_()[0]; const double at15_51488 = num(c.fn->held_()[1]);  Value __51492 = c[0]; Value e_51493 = c[1]; 
return element(l_51487, ({ Value t105025 = add(Value(at15_51488), e_51493); Jmod(num(t105025), num(lengthOf(l_51487, SITE(69274)))); }));
}
// function 13830
Value w7694(const Call& c) { (void)c;     Value y_52161 = c[0]; 
return listed({listed({Value(((-9.9) + ((num(y_52161) - 3.9) * 1.02))), y_52161}), listed({Value((14.9 - ((num(y_52161) - 3.9) * 1.02))), y_52161})});
}
// H6 14379
Value f7737(Value X_52389, Value i_52372, Value K_52371, Value z_52379, Value deck4_52385) { Globals& G = *now_; 
double q2_52390 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_52389) - num(get(i_52372, NM(77), SITE(70876))))) - 75.0)) / 150.0)));
return ({ const Value t107453[] = {add(({ const Value t107454 = get(K_52371, NM(78), SITE(70877)); ({ const Value t107455[] = {X_52389, z_52379}; invoke(t107454, NM(53), SITE(70878), t107455, uint32_t(2)); }); }), Value(1.0)), deck4_52385, Value(((q2_52390 * q2_52390) * (3.0 - (2.0 * q2_52390))))}; call(G.mix3_225, undefined, t107453, uint32_t(3)); });
}
// skiers 15393
Value w7804(const Call& c) { Globals& G = *now_; (void)c;     Value K_52865 = c[0]; Value q2_52866 = c[1]; Value T5_52867 = c[2]; 
{ double j_52868 = 0.0;
for (; (j_52868 < 3.0); (j_52868 = (j_52868 + 1.0))) {
{
Value a2_52869 = ({ const Value t108887[] = {K_52865, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t108888 = T5_52867; ({ const Value t108889[] = {Value(1.0)}; invoke(t108888, NM(152), SITE(71932), t108889, uint32_t(1)); }); })) * 2.0))}; call(G.loop_647, undefined, t108887, uint32_t(5)); });
(void)({ const Value t108890 = K_52865; ({ const Value t108891[] = {Value(({ Value t108894 = ({ Value t108892 = get(q2_52866, NM(77), SITE(71933)); add(t108892, get(a2_52869, NM(7), SITE(71934))); }); (num(t108894) - (({ Value t108893 = get(a2_52869, NM(139), SITE(71935)); (num(t108893) * j_52868); }) * 1.5)); })), get(q2_52866, NM(133), SITE(71936)), ({ Obj* t108895 = object(7); copyInto(t108895, ({ const Value t108896 = K_52865; ({ const Value t108897[] = {({ Value t108898 = get(q2_52866, NM(135), SITE(71937)); add(t108898, Value(j_52868)); })}; invoke(t108896, NM(368), SITE(71938), t108897, uint32_t(1)); }); })); t108895->put(NM(136), Value(({ double t108899 = ((num(get(a2_52869, NM(105), SITE(71939))) / 0.72) * M_PI); (t108899 + j_52868); }))); t108895->put(NM(57), TX(669)); t108895->put(NM(98), Value(3.0)); t108895->put(NM(99), ({ Value t108900 = G.HATS_654; element(t108900, j_52868); })); t108895->put(NM(139), get(a2_52869, NM(139), SITE(71940))); t108895->put(NM(158), Value(((j_52868 == 2.0) ? 0.7 : 1.0))); Value{t108895}; })}; invoke(t108890, NM(151), SITE(71941), t108891, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 16656
Value w7871(const Call& c) { (void)c;   const double W9_53454 = num(c.fn->held_()[0]);  Value __53458 = c[0]; Value q2_53459 = c[1]; 
return listed({listed({Value(((-W9_53454) + ((num(q2_53459) * W9_53454) / 16.0))), Value(0.7)}), listed({Value((((-W9_53454) + 0.8) + ((num(q2_53459) * W9_53454) / 16.0))), Value(2.7)})});
}
// pil 16664
Value f7873(double a2_53466, double w_53467, double h4_53468, double s2_53469, Value P15_53463, Value rock3_53464, Value K_53460) { Globals& G = *now_; 
Value l_53470 = listed({listed({Value((a2_53466 - (w_53467 * 0.55))), Value((-10.0))})}); double n3_53471 = 7.0;
{ double e_53473 = 0.0;
for (; (e_53473 <= n3_53471); (e_53473 = (e_53473 + 1.0))) {
(void)({ const Value t110744 = l_53470; ({ const Value t110745[] = {listed({Value((a2_53466 - (w_53467 * (0.42 + (0.1 * num(({ const Value t110746[] = {Value(s2_53469), Value(e_53473)}; call(G.hash_228, undefined, t110746, uint32_t(2)); }))))))), Value(((h4_53468 * e_53473) / n3_53471))})}; invoke(t110744, NM(2), SITE(73154), t110745, uint32_t(1)); }); });
} }
(void)({ const Value t110747 = l_53470; ({ const Value t110748[] = {listed({Value((a2_53466 - (w_53467 * 0.28))), Value((h4_53468 + 2.0))}), listed({Value((a2_53466 + (w_53467 * 0.2))), Value((h4_53468 + 3.0))})}; invoke(t110747, NM(2), SITE(73155), t110748, uint32_t(2)); }); });
{ double e_53474 = n3_53471;
for (; (e_53474 >= 0.0); (e_53474 = (e_53474 - 1.0))) {
(void)({ const Value t110750 = l_53470; ({ const Value t110751[] = {listed({Value((a2_53466 + (w_53467 * (0.4 + (0.12 * num(({ const Value t110752[] = {Value(s2_53469), Value(e_53474), Value(1.0)}; call(G.hash_228, undefined, t110752, uint32_t(3)); }))))))), Value(((h4_53468 * e_53474) / n3_53471))})}; invoke(t110750, NM(2), SITE(73156), t110751, uint32_t(1)); }); });
} }
(void)({ const Value t110753 = l_53470; ({ const Value t110754[] = {listed({Value((a2_53466 + (w_53467 * 0.6))), Value((-10.0))})}; invoke(t110753, NM(2), SITE(73157), t110754, uint32_t(1)); }); });
(void)({ const Value t110755 = P15_53463; ({ const Value t110756[] = {l_53470, rock3_53464}; invoke(t110755, NM(260), SITE(73158), t110756, uint32_t(2)); }); });
Value q2_53472 = Value(array());
{ double e_53475 = 1.0;
for (; (e_53475 < 6.0); (e_53475 = (e_53475 + 1.0))) {
(void)({ const Value t110758 = q2_53472; ({ const Value t110759[] = {listed({listed({Value((a2_53466 - (w_53467 * 0.42))), Value(((h4_53468 * e_53475) / 6.0))}), listed({Value((a2_53466 + (w_53467 * (0.1 + (0.3 * num(({ const Value t110760[] = {Value(s2_53469), Value(e_53475), Value(2.0)}; call(G.hash_228, undefined, t110760, uint32_t(3)); }))))))), Value((((h4_53468 * e_53475) / 6.0) + 0.6))})})}; invoke(t110758, NM(2), SITE(73159), t110759, uint32_t(1)); }); });
} }
for (Walk t110761(listed({Value((-0.12)), Value(0.16)})); t110761.next();) { Value u_53476 = t110761.now();
(void)({ const Value t110762 = q2_53472; ({ const Value t110763[] = {listed({listed({Value((a2_53466 + (w_53467 * num(u_53476)))), Value((h4_53468 * 0.96))}), listed({Value((a2_53466 + ((w_53467 * num(u_53476)) * 1.2))), Value((h4_53468 * 0.2))})})}; invoke(t110762, NM(2), SITE(73160), t110763, uint32_t(1)); }); });
}
(void)({ const Value t110764 = P15_53463; ({ const Value t110765[] = {q2_53472, ({ const Value t110766 = K_53460; ({ const Value t110767[] = {G.BLACK2_423, Value(0.3)}; invoke(t110766, NM(248), SITE(73161), t110767, uint32_t(2)); }); }), Value(0.8)}; invoke(t110764, NM(261), SITE(73162), t110765, uint32_t(3)); }); });
(void)({ const Value t110768 = P15_53463; ({ const Value t110769[] = {listed({listed({Value((a2_53466 + (w_53467 * 0.16))), Value((h4_53468 + 2.0))}), listed({Value((a2_53466 + (w_53467 * 0.4))), Value(h4_53468)}), listed({Value((a2_53466 + (w_53467 * 0.5))), Value(0.0)}), listed({Value((a2_53466 + (w_53467 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t110768, NM(265), SITE(73163), t110769, uint32_t(2)); }); });
(void)({ const Value t110770 = P15_53463; ({ const Value t110771[] = {Value((a2_53466 - (w_53467 * 0.1))), Value((h4_53468 + 1.0)), Value(7.0), TX(109), Value(double(i32(s2_53469) & i32(3.0)))}; invoke(t110770, NM(276), SITE(73164), t110771, uint32_t(5)); }); });
return undefined;
}
// function 18082
Value w7991(const Call& c) { Globals& G = *now_; (void)c;   const Value k_54218 = c.fn->held_()[0];  Value K_54219 = c[0]; Value i_54220 = c[1]; Value T5_54221 = c[2]; 
if (truthy(({ const Value t112701[] = {K_54219, i_54220, get(i_54220, NM(133), SITE(74337))}; call(G.wet2_728, undefined, t112701, uint32_t(3)); }))) {
(void)({ const Value t112702 = G.sights3_677; const Value t112703 = element(t112702, k_54218); ({ const Value t112704[] = {K_54219, i_54220, T5_54221}; call(t112703, t112702, t112704, uint32_t(3)); }); });
}
return undefined;
}
// amber 18740
Value w8040(const Call& c) { Globals& G = *now_; (void)c;     Value K_54388 = c[0]; Value q2_54389 = c[1]; Value T5_54390 = c[2]; 
if (!truthy(({ const Value t113033[] = {K_54388}; call(G.out_742, undefined, t113033, uint32_t(1)); }))) {
return undefined;
}
{ double e_54391 = 0.0;
for (; (e_54391 < 3.0); (e_54391 = (e_54391 + 1.0))) {
{
Value g_54392 = ({ const Value t113035[] = {K_54388, Value(14.0), Value(0.5), Value((num(({ const Value t113036 = T5_54390; ({ const Value t113037[] = {Value(e_54391)}; invoke(t113036, NM(152), SITE(74560), t113037, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t113035, uint32_t(4)); });
(void)({ const Value t113038 = K_54388; ({ const Value t113039[] = {({ Value t113041 = ({ Value t113040 = get(q2_54389, NM(77), SITE(74561)); add(t113040, Value(((e_54391 - 1.0) * 7.0))); }); add(t113041, get(g_54392, NM(7), SITE(74562))); }), get(q2_54389, NM(133), SITE(74563)), ({ Obj* t113042 = object(6); copyInto(t113042, ({ const Value t113043 = K_54388; ({ const Value t113044[] = {({ Value t113045 = get(q2_54389, NM(135), SITE(74564)); add(t113045, Value(e_54391)); })}; invoke(t113043, NM(368), SITE(74565), t113044, uint32_t(1)); }); })); t113042->put(NM(138), TX(666)); t113042->put(NM(57), TX(990)); t113042->put(NM(139), get(g_54392, NM(139), SITE(74566))); t113042->put(NM(98), Value(3.0)); t113042->put(NM(99), ({ Value t113046 = listed({TX(6607), TX(6664), TX(6665)}); element(t113046, e_54391); })); Value{t113042}; })}; invoke(t113038, NM(151), SITE(74567), t113039, uint32_t(3)); }); });
}
} }
(void)({ G.art_6253; undefined; });
return undefined;
}
// constructor 22241
Value w8213(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_55139 = c[0]; 
(void)({ const Value t114848 = w_55139; set(self, NM(4), t114848, SITE(75747)); t114848; });
(void)({ const Value t114849 = construct(global(NM(412), SITE(75748)), nullptr, uint32_t(0)); set(self, NM(250), t114849, SITE(75749)); t114849; });
return self;
}
// gate 22839
Value w8278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55401 = c[0]; Value v_55402 = c[1]; Value hit2_55403 = c[2]; Value t_55404 = c[3]; 
Value T5_55405 = get(self, NM(550), SITE(76500));
if (truthy(({ const bool t115571 = !truthy(hit2_55403); t115571 ? Value(t115571) : get(self, NM(1174), SITE(76501)); }))) {
return Value(true);
}
double half5_55406 = (num(({ Value t115572 = get(hit2_55403, NM(58), SITE(76502)); add(t115572, get(T5_55405, NM(58), SITE(76503))); })) / 2.0);
if (truthy(({ const bool t115574 = ({ Value t115573 = get(T5_55405, NM(1050), SITE(76504)); less(t115573, get(T5_55405, NM(182), SITE(76505)), 1); }); !t115574 ? Value(t115574) : get(get(T5_55405, NM(4), SITE(76506)), NM(53), SITE(76507)); }))) {
{
Value c2_55408 = ({ const Value t115575 = get(T5_55405, NM(105), SITE(76508)); ({ const Value t115576[] = {add(s2_55401, Value(70.0))}; invoke(t115575, NM(53), SITE(76509), t115576, uint32_t(1)); }); });
if (truthy(({ const Value t115578 = ({ const Value t115577 = get(c2_55408, NM(419), SITE(76510)); truthy(t115577) ? t115577 : get(c2_55408, NM(471), SITE(76511)); }); truthy(t115578) ? t115578 : Value(less(get(c2_55408, NM(501), SITE(76512)), Value((1.0 / 160.0)), 1)); }))) {
return Value(false);
}
}
}
Value need3_55407 = add(({ const Value t115579 = self; ({ const Value t115580[] = {Value(((num(get(hit2_55403, NM(77), SITE(76513))) - num(s2_55401)) - half5_55406)), Value(half5_55406), Value((num(v_55402) - num(get(hit2_55403, NM(182), SITE(76514)))))}; invoke(t115579, NM(563), SITE(76515), t115580, uint32_t(3)); }); }), Value(1.0));
for (Walk t115581(get(T5_55405, NM(198), SITE(76516))); t115581.next();) { Value o_55409 = t115581.now();
if (((less(get(o_55409, NM(139), SITE(76517)), Value(0.0), 0) && !truthy(get(o_55409, NM(541), SITE(76518)))) && less(get(o_55409, NM(182), SITE(76519)), Value(3.0), 1))) {
{
double d_55410 = (num(get(o_55409, NM(77), SITE(76520))) - num(s2_55401));
if (((d_55410 < 0.0) || less(Value(d_55410), add(Value(G.FAR_935), v_55402), 1))) {
continue;
}
double tm_55411 = ({ double t115583 = (d_55410 - (num(({ Value t115582 = get(o_55409, NM(58), SITE(76521)); add(t115582, get(T5_55405, NM(58), SITE(76522))); })) / 2.0)); (t115583 / num(add(v_55402, get(o_55409, NM(182), SITE(76523))))); });
if ((less(Value(tm_55411), need3_55407, 0) && (tm_55411 > (-0.2)))) {
{
if ((({ Value t115585 = get(T5_55405, NM(148), SITE(76524)); (num(t115585) - num(({ const Value t115584 = get(self, NM(1470), SITE(76525)); truthy(t115584) ? t115584 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t115586 = get(self, NM(1867), SITE(76526)); const Value t115588 = get(t115586, NM(881), SITE(76527)); const double t115589 = (num(t115588) + 1.0); set(t115586, NM(881), Value(t115589), SITE(76528)); t115589; });
}
(void)({ const Value t115590 = get(T5_55405, NM(148), SITE(76529)); set(self, NM(1470), t115590, SITE(76530)); t115590; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// secs 23079
Value w8296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55544 = c[0]; Value l_55545 = c[1]; 
return ({ const Value t115934 = get(get(get(self, NM(550), SITE(76901)), NM(579), SITE(76902)), NM(631), SITE(76903)); ({ const Value t115935[] = {o_55544, Value(((num(l_55545) - num(({ const Value t115936 = self; ({ const Value t115937[] = {o_55544}; invoke(t115936, NM(537), SITE(76904), t115937, uint32_t(1)); }); }))) * 3.7))}; invoke(t115934, NM(561), SITE(76905), t115935, uint32_t(2)); }); });
}
// keep 23212
Value w8309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55590 = c[0]; 
if (truthy(({ const Value t116067 = ({ const Value t116064 = ({ const Value t116062 = ({ const Value t116061 = ({ const Value t116060 = ({ const Value t116059 = ({ const bool t116058 = (!truthy(get(o_55590, NM(2053), SITE(77057))) || less(get(o_55590, NM(139), SITE(77058)), Value(0.0), 0)); t116058 ? Value(t116058) : get(o_55590, NM(541), SITE(77059)); }); truthy(t116059) ? t116059 : get(o_55590, NM(605), SITE(77060)); }); truthy(t116060) ? t116060 : get(o_55590, NM(2747), SITE(77061)); }); truthy(t116061) ? t116061 : get(o_55590, NM(955), SITE(77062)); }); truthy(t116062) ? t116062 : get(o_55590, NM(163), SITE(77063)); }); truthy(t116064) ? t116064 : Value(({ Value t116063 = get(o_55590, NM(2516), SITE(77064)); !equal(t116063, ({ 0.0; undefined; })); })); }); truthy(t116067) ? t116067 : ({ const Value t116065 = get(self, NM(198), SITE(77065)); ({ const Value t116066[] = {o_55590}; invoke(t116065, NM(292), SITE(77066), t116066, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t116068 = get(self, NM(198), SITE(77067)); ({ const Value t116069[] = {o_55590}; invoke(t116068, NM(2), SITE(77068), t116069, uint32_t(1)); }); });
if (({ Value t116070 = lengthOf(get(self, NM(198), SITE(77069)), SITE(77070)); less(t116070, Value(G.MOST5_942), 1); })) {
{
Value s2_55591 = get(get(self, NM(550), SITE(77071)), NM(77), SITE(77072));
Box* far7_55592 = box(Value(0.0));
(void)({ const Value t116071 = get(self, NM(198), SITE(77073)); ({ const Value t116072[] = {Value(function(w8310, "", 2, {s2_55591, Value(reinterpret_cast<uint64_t>(far7_55592), 0), self}, 2))}; invoke(t116071, NM(21), SITE(77074), t116072, uint32_t(1)); }); });
(void)({ const Value t116073 = get(self, NM(198), SITE(77075)); ({ const Value t116074[] = {far7_55592->v, Value(1.0)}; invoke(t116073, NM(333), SITE(77076), t116074, uint32_t(2)); }); });
}
}
return undefined;
}
// lean 23416
Value w8324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_55661 = c[0]; 
Value T5_55662 = get(self, NM(550), SITE(77251)); Value me_55663 = ({ const Value t116240[] = {T5_55662}; call(G.mine_947, undefined, t116240, uint32_t(1)); }); Value v_55664 = get(T5_55662, NM(182), SITE(77252));
Box* need3_55665 = box(Value(0.0)); Box* when2_55666 = box(Value(9.0)); Box* who4_55667 = box(null);
if (less(v_55664, Value(3.0), 1)) {
for (Walk t116241(get(T5_55662, NM(198), SITE(77253))); t116241.next();) { Value o_55672 = t116241.now();
{
if (truthy(get(o_55672, NM(541), SITE(77254)))) {
continue;
}
double u_55673 = (num(v_55664) - ({ Value t116242 = get(o_55672, NM(182), SITE(77255)); (num(t116242) * num(get(o_55672, NM(139), SITE(77256)))); })); double d_55674 = ({ Value t116243 = get(o_55672, NM(77), SITE(77257)); (num(t116243) - num(get(T5_55662, NM(77), SITE(77258)))); }); double far7_55675 = (less(get(o_55672, NM(139), SITE(77259)), Value(0.0), 1) ? G.SOON2_951 : 1.7);
if ((((u_55673 < 0.5) || (d_55674 < ({ double t116244 = ((-num(get(o_55672, NM(58), SITE(77260)))) / 2.0); (t116244 - num(get(me_55663, NM(197), SITE(77261)))); }))) || (({ double t116245 = (d_55674 - (num(get(o_55672, NM(58), SITE(77262))) / 2.0)); (t116245 - num(get(me_55663, NM(197), SITE(77263)))); }) > (u_55673 * far7_55675)))) {
continue;
}
(void)({ const Value t116246 = f527(T5_55662, o_55672, G.B_952); ({ const Value t116247[] = {Value(function(w8325, "", 2, {me_55663, Value(u_55673), Value(far7_55675), o_55672, want_55661, T5_55662, Value(reinterpret_cast<uint64_t>(when2_55666), 0), Value(reinterpret_cast<uint64_t>(need3_55665), 0), Value(reinterpret_cast<uint64_t>(who4_55667), 0), self}, 2))}; invoke(t116246, NM(21), SITE(77264), t116247, uint32_t(1)); }); });
}
}
}
if (!truthy(who4_55667->v)) {
{
if ((({ const Value t116248 = self; const Value t116250 = get(t116248, NM(894), SITE(77265)); const double t116251 = (num(t116250) - num(get(T5_55662, NM(2804), SITE(77266)))); set(t116248, NM(894), Value(t116251), SITE(77267)); t116251; }) < 0.0)) {
(void)({ const double t116252 = 0.0; set(self, NM(2748), Value(t116252), SITE(77268)); t116252; });
}
}
} else {
{
(void)({ const Value t116253 = who4_55667->v; set(self, NM(936), t116253, SITE(77269)); t116253; });
if (!truthy(get(self, NM(2748), SITE(77270)))) {
({ const Value t116254 = self; const Value t116256 = get(t116254, NM(2802), SITE(77271)); const double t116257 = (num(t116256) + 1.0); set(t116254, NM(2802), Value(t116257), SITE(77272)); t116257; });
}
(void)({ const Value t116258 = need3_55665->v; set(self, NM(2748), t116258, SITE(77273)); t116258; });
(void)({ const double t116259 = 0.25; set(self, NM(894), Value(t116259), SITE(77274)); t116259; });
(void)({ const bool t116260 = true; set(T5_55662, NM(976), Value(t116260), SITE(77275)); t116260; });
}
}
if (!truthy(get(self, NM(2748), SITE(77276)))) {
return want_55661;
}
const Value t116263 = listOf(({ const Value t116261 = self; ({ const Value t116262[] = {(less(when2_55666->v, Value(9.0), 0) ? add(when2_55666->v, Value(0.1)) : Value(0.3))}; invoke(t116261, NM(435), SITE(77277), t116262, uint32_t(1)); }); })); Value lo_55668 = element(t116263, 0.0); Value hi_55669 = element(t116263, 1.0); Value y_55670 = ({ const Value t116264[] = {({ Value t116268 = (less(when2_55666->v, Value(9.0), 0) ? ({ const Value t116265 = self; ({ const Value t116266[] = {when2_55666->v}; invoke(t116265, NM(130), SITE(77278), t116266, uint32_t(1)); }); }) : Value((-num(({ const Value t116267[] = {get(T5_55662, NM(485), SITE(77279)), want_55661}; call(G.oursAt_241, undefined, t116267, uint32_t(2)); }))))); add(t116268, get(self, NM(2748), SITE(77280))); }), lo_55668, hi_55669}; call(G.clamp4_224, undefined, t116264, uint32_t(3)); }); double a2_55671 = ({ double t116269 = (-num(y_55670)); (t116269 / G.LANE3_949); });
return ((a2_55671 < 0.0) ? Value(((-num(y_55670)) / 2.4)) : ({ const Value t116270 = get(T5_55662, NM(579), SITE(77281)); ({ const Value t116271[] = {Value(a2_55671)}; invoke(t116270, NM(951), SITE(77282), t116271, uint32_t(1)); }); }));
}
// meets 24370
Value w8410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56199 = c[0]; Value dt_56200 = c[1]; Value s2_56201 = c[2]; Value v_56202 = c[3]; Value d_56203 = c[4]; Value half5_56204 = c[5]; 
Value T5_56205 = get(self, NM(550), SITE(78649));
if (less(d_56203, Value((-num(half5_56204))), 0)) {
{
if (({ Value t117627 = get(o_56199, NM(2782), SITE(78650)); !equal(t117627, ({ 0.0; undefined; })); })) {
(void)({ const Value t117628 = self; ({ const Value t117629[] = {o_56199}; invoke(t117628, NM(465), SITE(78651), t117629, uint32_t(1)); }); });
}
return undefined;
}
}
double t_56206 = ({ double t117630 = Jmax(0.0, (num(d_56203) - num(half5_56204))); (t117630 / Jmax(2.0, num(add(v_56202, get(o_56199, NM(182), SITE(78652)))))); });
if ((t_56206 > 4.6)) {
{
if ((({ Value t117631 = get(o_56199, NM(2782), SITE(78653)); !equal(t117631, ({ 0.0; undefined; })); }) && !less(get(o_56199, NM(2780), SITE(78654)), Value(0.0), 1))) {
(void)({ const Value t117632 = ({ 0.0; undefined; }); set(o_56199, NM(2782), t117632, SITE(78655)); t117632; });
}
return undefined;
}
}
double far7_56207 = ({ double t117633 = (2.0 * num(half5_56204)); (t117633 / Jmax(2.0, num(add(v_56202, get(o_56199, NM(182), SITE(78656)))))); }); Value B13_56208 = ({ const Value t117634 = self; ({ const Value t117635[] = {Value(t_56206), Value((t_56206 + far7_56207)), o_56199}; invoke(t117634, NM(1196), SITE(78657), t117635, uint32_t(3)); }); }); Value z_56209 = ({ const Value t117636 = get(T5_56205, NM(4), SITE(78658)); ({ const Value t117637[] = {get(o_56199, NM(77), SITE(78659)), get(o_56199, NM(53), SITE(78660)), Value((-1.0))}; invoke(t117636, NM(133), SITE(78661), t117637, uint32_t(3)); }); }); double y_56210 = ({ double t117638 = (num(z_56209) - G.OURS_233); (t117638 / G.LANE_232); }); bool mine5_56211 = ({ double t117643 = std::fabs((y_56210 - num(({ const Value t117639 = self; ({ const Value t117640[] = {get(T5_56205, NM(951), SITE(78662))}; invoke(t117639, NM(8), SITE(78663), t117640, uint32_t(1)); }); })))); less(Value(t117643), ({ const Value t117641 = self; ({ const Value t117642[] = {o_56199}; invoke(t117641, NM(212), SITE(78664), t117642, uint32_t(1)); }); }), 0); }); Value hit2_56212 = ({ const Value t117644 = self; ({ const Value t117645[] = {o_56199, B13_56208, z_56209}; invoke(t117644, NM(1876), SITE(78665), t117645, uint32_t(3)); }); });
if (truthy(({ const Value t117649 = ({ const bool t117646 = mine5_56211; t117646 ? Value(t117646) : hit2_56212; }); !truthy(t117649) ? t117649 : ({ const Value t117647 = T5_56205; ({ const Value t117648[] = {o_56199, Value(t_56206)}; invoke(t117647, NM(2793), SITE(78666), t117648, uint32_t(2)); }); }); }))) {
{
(void)({ const double t117651 = Jmax(num(({ const Value t117650 = get(o_56199, NM(219), SITE(78667)); truthy(t117650) ? t117650 : Value(0.0); })), 0.3); set(o_56199, NM(219), Value(t117651), SITE(78668)); t117651; });
if (!truthy(get(o_56199, NM(2838), SITE(78669)))) {
{
(void)({ const double t117652 = 1.0; set(o_56199, NM(2838), Value(t117652), SITE(78670)); t117652; });
(void)({ const Value t117653 = self; ({ const Value t117654[] = {o_56199, Value(G.LONG_882), TX(6744), Value(0.2)}; invoke(t117653, NM(2167), SITE(78671), t117654, uint32_t(4)); }); });
}
}
}
}
if (({ Value t117655 = get(o_56199, NM(2782), SITE(78672)); !equal(t117655, ({ 0.0; undefined; })); })) {
{
Value to_56218 = ({ const Value t117656 = get(T5_56205, NM(4), SITE(78673)); ({ const Value t117657[] = {get(o_56199, NM(77), SITE(78674)), Value(({ Value t117658 = get(o_56199, NM(2782), SITE(78675)); (num(t117658) - num(get(get(o_56199, NM(581), SITE(78676)), NM(250), SITE(78677)))); })), Value((-1.0))}; invoke(t117656, NM(133), SITE(78678), t117657, uint32_t(3)); }); });
if (truthy(({ const Value t117662 = ({ const Value t117659 = self; ({ const Value t117660[] = {o_56199, B13_56208, to_56218, Value(0.05)}; invoke(t117659, NM(1876), SITE(78679), t117660, uint32_t(4)); }); }); !truthy(t117662) ? t117662 : Value(!({ Value t117661 = get(o_56199, NM(1660), SITE(78680)); less(t117661, get(T5_56205, NM(148), SITE(78681)), 1); })); }))) {
{
Value r4_56219 = ({ const Value t117663 = self; ({ const Value t117664[] = {o_56199, Value(t_56206), B13_56208, Value(((t_56206 + far7_56207) + 1.6))}; invoke(t117663, NM(105), SITE(78682), t117664, uint32_t(4)); }); });
if (truthy(r4_56219)) {
{
(void)({ const Value t117665 = add(get(T5_56205, NM(148), SITE(78683)), Value(0.2)); set(o_56199, NM(1660), t117665, SITE(78684)); t117665; });
(void)({ const Value t117666 = self; ({ const Value t117667[] = {o_56199, r4_56219, Value(t_56206), (truthy(get(r4_56219, NM(879), SITE(78685))) ? TX(6747) : TX(6748))}; invoke(t117666, NM(2826), SITE(78686), t117667, uint32_t(4)); }); });
}
}
}
}
if ((t_56206 < 1.9)) {
{
double step4_56220 = (({ Value t117670 = ({ const Value t117668 = get(self, NM(631), SITE(78687)); ({ const Value t117669[] = {o_56199}; invoke(t117668, NM(1614), SITE(78688), t117669, uint32_t(1)); }); }); (num(t117670) * G.LANE_232); }) * t_56206); Value z1_56221 = add(z_56209, ({ const Value t117671[] = {Value((num(to_56218) - num(z_56209))), Value((-step4_56220)), Value(step4_56220)}; call(G.clamp4_224, undefined, t117671, uint32_t(3)); }));
(void)({ const Value t117675 = (truthy(({ const Value t117673 = self; ({ const Value t117674[] = {o_56199, B13_56208, z1_56221, Value(0.0)}; invoke(t117673, NM(1876), SITE(78690), t117674, uint32_t(4)); }); })) ? z1_56221 : ({ const Value t117672 = get(o_56199, NM(2820), SITE(78689)); !truthy(t117672) ? t117672 : Value(Jmax(num(z1_56221), num(z_56209))); })); set(o_56199, NM(2820), t117675, SITE(78691)); t117675; });
}
}
(void)({ const Value t117676 = get(T5_56205, NM(859), SITE(78692)); ({ const Value t117677[] = {o_56199, get(o_56199, NM(2782), SITE(78693)), Value(0.5), Value(true)}; invoke(t117676, NM(2049), SITE(78694), t117677, uint32_t(4)); }); });
if (truthy(get(o_56199, NM(2824), SITE(78695)))) {
(void)({ const double t117679 = Jmax(num(({ const Value t117678 = get(o_56199, NM(1976), SITE(78696)); truthy(t117678) ? t117678 : Value(0.0); })), 0.2); set(o_56199, NM(1976), Value(t117679), SITE(78697)); t117679; });
}
if (((({ double t117684 = std::fabs((y_56210 - num(({ const Value t117680 = self; ({ const Value t117681[] = {get(T5_56205, NM(951), SITE(78698))}; invoke(t117680, NM(8), SITE(78699), t117681, uint32_t(1)); }); })))); (t117684 < (num(({ const Value t117682 = self; ({ const Value t117683[] = {o_56199}; invoke(t117682, NM(212), SITE(78700), t117683, uint32_t(1)); }); })) - 0.1)); }) && (t_56206 < 0.3)) && less(get(o_56199, NM(182), SITE(78701)), Value(3.0), 1))) {
(void)({ const Value t117685 = o_56199; const Value t117687 = get(t117685, NM(53), SITE(78702)); const Value t117688 = add(t117687, Value((((less(Value(y_56210), ({ const Value t117689 = self; ({ const Value t117690[] = {get(T5_56205, NM(951), SITE(78703))}; invoke(t117689, NM(8), SITE(78704), t117690, uint32_t(1)); }); }), 0) ? 1.0 : (-1.0)) * 0.7) * num(dt_56200)))); set(t117685, NM(53), t117688, SITE(78705)); t117688; });
}
return undefined;
}
}
if (!truthy(hit2_56212)) {
return undefined;
}
double nerve_56213 = (0.2 + (1.5 * num(({ const Value t117691 = self; ({ const Value t117692[] = {o_56199}; invoke(t117691, NM(2823), SITE(78706), t117692, uint32_t(1)); }); })))); Value r_56214 = ({ const Value t117693 = self; ({ const Value t117694[] = {o_56199, Value(t_56206), B13_56208, Value(((t_56206 + far7_56207) + 1.6))}; invoke(t117693, NM(105), SITE(78707), t117694, uint32_t(4)); }); });
if (truthy(r_56214)) {
{
if ((less(get(r_56214, NM(2811), SITE(78708)), Value(nerve_56213), 1) || less(get(r_56214, NM(881), SITE(78709)), Value(0.0), 1))) {
return undefined;
}
if (truthy(({ const Value t117699 = ({ const bool t117695 = ((std::fabs(num(v_56202)) < 4.0) && less(get(o_56199, NM(182), SITE(78710)), Value(7.0), 0)); !t117695 ? Value(t117695) : get(r_56214, NM(2812), SITE(78711)); }); !truthy(t117699) ? t117699 : Value((({ double t117698 = ({ Value t117697 = ({ const Value t117696 = get(o_56199, NM(545), SITE(78712)); truthy(t117696) ? t117696 : Value(0.0); }); (num(t117697) * num(get(o_56199, NM(139), SITE(78713)))); }); (t117698 * (num(get(r_56214, NM(133), SITE(78714))) - num(z_56209))); }) < (-0.05))); }))) {
{
(void)({ const Value t117700 = add(get(T5_56205, NM(148), SITE(78715)), Value(0.2)); set(o_56199, NM(356), t117700, SITE(78716)); t117700; });
return undefined;
}
}
(void)({ const Value t117701 = self; ({ const Value t117702[] = {o_56199, r_56214, Value(t_56206), (truthy(get(r_56214, NM(879), SITE(78717))) ? TX(6747) : TX(6748))}; invoke(t117701, NM(2826), SITE(78718), t117702, uint32_t(4)); }); });
if (truthy(get(r_56214, NM(879), SITE(78719)))) {
({ const Value t117703 = get(self, NM(1867), SITE(78720)); const Value t117705 = get(t117703, NM(117), SITE(78721)); const double t117706 = (num(t117705) + 1.0); set(t117703, NM(117), Value(t117706), SITE(78722)); t117706; });
}
return undefined;
}
}
if ((std::fabs(num(v_56202)) < 4.0)) {
{
(void)({ const Value t117707 = add(get(T5_56205, NM(148), SITE(78723)), Value(0.2)); set(o_56199, NM(356), t117707, SITE(78724)); t117707; });
return undefined;
}
}
if ((t_56206 > 1.9)) {
return undefined;
}
Value E2_56215 = ({ const Value t117708 = get(self, NM(631), SITE(78725)); ({ const Value t117709[] = {o_56199, Value(1.0)}; invoke(t117708, NM(1328), SITE(78726), t117709, uint32_t(2)); }); }); Value h4_56216 = ({ const Value t117710[] = {o_56199}; call(G.halfOf_957, undefined, t117710, uint32_t(1)); }); Value up6_56217 = ({ const Value t117711 = get(self, NM(631), SITE(78727)); ({ const Value t117712[] = {o_56199, ((less(z_56209, Value((num(({ Value t117713 = get(B13_56208, NM(120), SITE(78730)); add(t117713, get(B13_56208, NM(121), SITE(78731))); })) / 2.0)), 1) || less(get(get(T5_56205, NM(485), SITE(78732)), NM(140), SITE(78733)), Value(1.5), 0)) ? Value(((num(get(E2_56215, NM(654), SITE(78728))) - num(h4_56216)) - 0.05)) : add(add(get(E2_56215, NM(1084), SITE(78729)), h4_56216), Value(0.05)))}; invoke(t117711, NM(3), SITE(78734), t117712, uint32_t(2)); }); });
({ const Value t117714 = get(self, NM(1867), SITE(78735)); const Value t117716 = get(t117714, NM(117), SITE(78736)); const double t117717 = (num(t117716) + 1.0); set(t117714, NM(117), Value(t117717), SITE(78737)); t117717; });
(void)({ const double t117718 = 1.0; set(self, NM(2269), Value(t117718), SITE(78738)); t117718; });
(void)({ const Value t117719 = TX(6748); set(self, NM(1297), t117719, SITE(78739)); t117719; });
(void)({ const double t117721 = Jmax(num(({ const Value t117720 = get(o_56199, NM(1976), SITE(78740)); truthy(t117720) ? t117720 : Value(0.0); })), 0.5); set(o_56199, NM(1976), Value(t117721), SITE(78741)); t117721; });
(void)({ const Value t117722 = self; ({ const Value t117723[] = {o_56199, made(SHAPE(1395), {up6_56217, Value(false), Value(true)}), Value(t_56206), TX(6748)}; invoke(t117722, NM(2826), SITE(78742), t117723, uint32_t(4)); }); });
if ((!truthy(get(self, NM(318), SITE(78743))) && less(get(get(T5_56205, NM(485), SITE(78744)), NM(140), SITE(78745)), Value(1.5), 0))) {
{
(void)({ const double t117724 = 0.5; set(self, NM(2818), Value(t117724), SITE(78746)); t117724; });
for (Walk t117725(get(T5_56205, NM(198), SITE(78747))); t117725.next();) { Value q2_56222 = t117725.now();
if ((((less(get(q2_56222, NM(139), SITE(78748)), Value(0.0), 1) && !truthy(get(q2_56222, NM(541), SITE(78749)))) && ({ double t117727 = std::fabs((num(get(q2_56222, NM(77), SITE(78750))) - num(s2_56201))); (t117727 < ((num(({ Value t117726 = get(q2_56222, NM(58), SITE(78751)); add(t117726, get(T5_56205, NM(58), SITE(78752))); })) / 2.0) + 12.0)); })) && less(get(q2_56222, NM(53), SITE(78753)), Value(0.5), 0))) {
(void)({ const Value t117728 = get(T5_56205, NM(859), SITE(78754)); ({ const Value t117729[] = {q2_56222, Value((-0.22)), Value(0.5), Value(true)}; invoke(t117728, NM(2049), SITE(78755), t117729, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// kneel 26110
Value w8524(const Call& c) { Globals& G = *now_; (void)c;     Value t_56856 = c[0]; 
return made(SHAPE(1419), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t119864[] = {Value((num(t_56856) * 6.0))}; call(G.sin2_1004, undefined, t119864, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t119865[] = {Value((num(t_56856) * 6.0))}; call(G.cos2_1005, undefined, t119865, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// swat 26242
Value w8601(const Call& c) { Globals& G = *now_; (void)c;     Value t_56946 = c[0]; 
return made(SHAPE(1413), {listed({Value((0.3 + (0.16 * num(({ const Value t120014[] = {Value((num(t_56946) * 11.0))}; call(G.sin2_1004, undefined, t120014, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t120015[] = {Value((num(t_56946) * 9.0))}; call(G.cos2_1005, undefined, t120015, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t120016[] = {Value((num(t_56946) * 8.0))}; call(G.sin2_1004, undefined, t120016, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t120017[] = {Value((num(t_56946) * 4.0))}; call(G.sin2_1004, undefined, t120017, uint32_t(1)); })))), Value((0.05 * num(({ const Value t120018[] = {Value((num(t_56946) * 6.0))}; call(G.sin2_1004, undefined, t120018, uint32_t(1)); }))))});
}
// constructor 30689
Value w8750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t121037 = get(G.STOP_774, NM(879), SITE(81807)); set(self, NM(878), t121037, SITE(81808)); t121037; });
(void)({ const double t121038 = 0.0; set(self, NM(632), Value(t121038), SITE(81809)); t121038; });
(void)({ const Value t121039 = TX(6765); set(self, NM(537), t121039, SITE(81810)); t121039; });
(void)({ const double t121040 = 0.0; set(self, NM(1226), Value(t121040), SITE(81811)); t121040; });
(void)({ const double t121041 = 0.0; set(self, NM(120), Value(t121041), SITE(81812)); t121041; });
return self;
}
// function 31652
Value w8831(const Call& c) { (void)c;     Value v_57870 = c[0]; 
return Value((num(v_57870) * 0.95));
}
// lookOf3 32652
Value w8912(const Call& c) { Globals& G = *now_; (void)c;     Value world_58220 = c[0]; Value i_58221 = c[1]; 
return ({ const Value t123444 = ({ const Value t123443 = ({ const Value t123441 = ({ Value t123435; t123435 = ({ const Value t123436 = get(world_58220, NM(78), SITE(83622)); const Value t123437 = get(t123436, NM(2428), SITE(83623)); if (t123437.none()) goto L123434; ({ const Value t123438[] = {world_58220, i_58221}; call(t123437, t123436, t123438, uint32_t(2)); }); }); L123434: t123435; }); truthy(t123441) ? t123441 : ({ Value t123440 = G.HERE_1268; element(t123440, ({ const Value t123439[] = {world_58220, get(i_58221, NM(77), SITE(83624))}; call(G.peopleAt_302, undefined, t123439, uint32_t(2)); })); }); }); truthy(t123443) ? t123443 : ({ Value t123442 = G.LOOK4_1265; element(t123442, get(get(world_58220, NM(78), SITE(83625)), NM(49), SITE(83626))); }); }); truthy(t123444) ? t123444 : get(G.LOOK4_1265, NM(565), SITE(83627)); });
}
// mower 40352
Value w9320(const Call& c) { Globals& G = *now_; (void)c;     Value K_59791 = c[0]; Value a2_59792 = c[1]; Value x_59793 = c[2]; Value y_59794 = c[3]; Value m3_59795 = c[4]; Value t_59796 = c[5]; Value line8_59797 = c[6]; 
Value P15_59798 = ({ const Value t128760[] = {K_59791, a2_59792, x_59793, y_59794, m3_59795, line8_59797}; call(G.pen2_1366, undefined, t128760, uint32_t(6)); });
(void)({ const Value t128761 = P15_59798; ({ const Value t128762[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t128763[] = {TX(878)}; call(t_59796, undefined, t128763, uint32_t(1)); })}; invoke(t128761, NM(107), SITE(87635), t128762, uint32_t(5)); }); });
(void)({ const Value t128764[] = {P15_59798, t_59796, Value((-0.26)), Value(0.11)}; call(G.wheel3_1367, undefined, t128764, uint32_t(4)); });
(void)({ const Value t128765[] = {P15_59798, t_59796, Value(0.26), Value(0.11)}; call(G.wheel3_1367, undefined, t128765, uint32_t(4)); });
(void)({ const Value t128766 = P15_59798; ({ const Value t128767[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t128768[] = {TX(85)}; call(t_59796, undefined, t128768, uint32_t(1)); }), Value(0.035)}; invoke(t128766, NM(48), SITE(87636), t128767, uint32_t(3)); }); });
return undefined;
}
// come 40458
Value w9331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_59856 = c[0]; Value seen2_59857 = c[1]; 
Value R4_59858 = ({ Value t128925 = get(get(get(self, NM(4), SITE(87756)), NM(78), SITE(87757)), NM(408), SITE(87758)); element(t128925, element(({ const Value t128923 = get(self, NM(4), SITE(87759)); ({ const Value t128924[] = {get(st4_59856, NM(77), SITE(87760))}; invoke(t128923, NM(416), SITE(87761), t128924, uint32_t(1)); }); }), 0.0)); }); Value list5_59859 = ({ const Value t128928 = ({ const Value t128927 = ({ const Value t128926 = get(R4_59858, NM(510), SITE(87762)); truthy(t128926) ? t128926 : get(get(get(self, NM(4), SITE(87763)), NM(78), SITE(87764)), NM(510), SITE(87765)); }); truthy(t128927) ? t128927 : listed({listed({TX(6551), Value(1.0)})}); }); ({ const Value t128929[] = {Value(function(w9332, "", 1, {st4_59856, self}, 2))}; invoke(t128928, NM(52), SITE(87766), t128929, uint32_t(1)); }); });
if ((!truthy(lengthOf(list5_59859, SITE(87767))) || less(lengthOf(get(self, NM(198), SITE(87768)), SITE(87769)), Value(3.0), 1))) {
return undefined;
}
double a2_59860 = ({ Value t128933 = ({ const Value t128930 = self; invoke(t128930, NM(1295), SITE(87770), nullptr, uint32_t(0)); }); (num(t128933) * num(({ const Value t128931 = list5_59859; ({ const Value t128932[] = {Value(function(w9333, "", 2, {}, 2)), Value(0.0)}; invoke(t128931, NM(459), SITE(87771), t128932, uint32_t(2)); }); }))); }); Value k_59861 = element(element(list5_59859, 0.0), 0.0);
for (Walk t128934(list5_59859); t128934.next();) { Value r_59876 = t128934.now();
if (((a2_59860 = ({ double t128935 = a2_59860; (t128935 - num(element(r_59876, 1.0))); })) <= 0.0)) {
{
(void)(k_59861 = element(r_59876, 0.0));
break;
}
}
}
(void)({ const Value t128936 = get(self, NM(1297), SITE(87772)); ({ const Value t128937[] = {k_59861}; invoke(t128936, NM(2), SITE(87773), t128937, uint32_t(1)); }); });
if (({ Value t128940 = lengthOf(get(self, NM(1297), SITE(87774)), SITE(87775)); less(t128940, Value(Jmin(3.0, (num(lengthOf(({ const Value t128939 = ({ const Value t128938 = get(R4_59858, NM(510), SITE(87776)); truthy(t128938) ? t128938 : get(get(get(self, NM(4), SITE(87777)), NM(78), SITE(87778)), NM(510), SITE(87779)); }); truthy(t128939) ? t128939 : Value(array()); }), SITE(87780))) - 1.0))), 1); })) {
(void)({ const Value t128941 = get(self, NM(1297), SITE(87781)); invoke(t128941, NM(257), SITE(87782), nullptr, uint32_t(0)); });
}
Value K_59862 = ({ Value t128942 = G.KIND7_1370; element(t128942, k_59861); }); Value z_59863 = ({ Arr* t128943 = array(2); spread(t128943, get(K_59862, NM(133), SITE(87783))); t128943->push(({ const Value t128944 = self; invoke(t128944, NM(1295), SITE(87784), nullptr, uint32_t(0)); })); const Value t128943r = call(G.mix3_225, undefined, t128943->a, uint32_t(t128943->n)); keep(t128943); t128943r; }); Value v_59864 = ({ Arr* t128945 = array(2); spread(t128945, get(K_59862, NM(182), SITE(87785))); t128945->push(({ const Value t128946 = self; invoke(t128946, NM(1295), SITE(87786), nullptr, uint32_t(0)); })); const Value t128945r = call(G.mix3_225, undefined, t128945->a, uint32_t(t128945->n)); keep(t128945); t128945r; }); double n3_59865 = Jround(num(({ Arr* t128947 = array(2); spread(t128947, get(K_59862, NM(140), SITE(87787))); t128947->push(Value(Jpow(num(({ const Value t128948 = self; invoke(t128948, NM(1295), SITE(87788), nullptr, uint32_t(0)); })), 1.5))); const Value t128947r = call(G.mix3_225, undefined, t128947->a, uint32_t(t128947->n)); keep(t128947); t128947r; }))); Value pad3_59866 = add(({ Value t128951 = ({ const Value t128949 = get(K_59862, NM(474), SITE(87789)); truthy(t128949) ? t128949 : Value(6.0); }); add(t128951, Value((truthy(({ const Value t128950 = get(K_59862, NM(848), SITE(87790)); truthy(t128950) ? t128950 : get(K_59862, NM(48), SITE(87791)); })) ? (n3_59865 * 2.4) : 0.0))); }), Value(8.0)); double dir_59867 = (less(({ const Value t128952 = self; invoke(t128952, NM(1295), SITE(87792), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double rel_59868 = ({ double t128955 = ({ double t128954 = (num(v_59864) * dir_59867); (t128954 - (num(({ const Value t128953 = get(st4_59856, NM(288), SITE(87793)); truthy(t128953) ? t128953 : Value(0.0); })) / 0.72)); }); (t128955 - num(get(st4_59856, NM(182), SITE(87794)))); }); double side7_59869 = ((std::fabs(rel_59868) < 2.0) ? (less(get(st4_59856, NM(182), SITE(87795)), Value(0.0), 3) ? 1.0 : (-1.0)) : ((rel_59868 < 0.0) ? 1.0 : (-1.0)));
Value g_59870 = made(SHAPE(1523), {k_59861, K_59862, z_59863, v_59864, Value(n3_59865), pad3_59866, Value(dir_59867), (truthy(seen2_59857) ? ({ Value t128958 = get(st4_59856, NM(77), SITE(87796)); add(t128958, Value((num(({ const Value t128956[] = {Value((-num(get(st4_59856, NM(12), SITE(87797))))), get(st4_59856, NM(315), SITE(87798)), Value((0.15 + (0.75 * num(({ const Value t128957 = self; invoke(t128957, NM(1295), SITE(87799), nullptr, uint32_t(0)); })))))}; call(G.mix3_225, undefined, t128956, uint32_t(3)); })) * num(z_59863)))); }) : ({ Value t128959 = get(st4_59856, NM(77), SITE(87800)); add(t128959, ((side7_59869 > 0.0) ? add(Value((num(get(st4_59856, NM(315), SITE(87801))) * num(z_59863))), pad3_59866) : Value((((-num(get(st4_59856, NM(12), SITE(87802)))) * num(z_59863)) - num(pad3_59866))))); })), ({ Value t128962 = get(st4_59856, NM(643), SITE(87803)); add(t128962, Value((num(z_59863) * num(({ Arr* t128960 = array(2); spread(t128960, get(K_59862, NM(665), SITE(87804))); t128960->push(({ const Value t128961 = self; invoke(t128961, NM(1295), SITE(87805), nullptr, uint32_t(0)); })); const Value t128960r = call(G.mix3_225, undefined, t128960->a, uint32_t(t128960->n)); keep(t128960); t128960r; }))))); }), Value(0.0), Value(0.0), Value((num(({ const Value t128963 = self; invoke(t128963, NM(1295), SITE(87806), nullptr, uint32_t(0)); })) * 6.0)), Value(({ double t128967 = (16.0 * num(({ const Value t128964 = get(K_59862, NM(1019), SITE(87807)); truthy(t128964) ? t128964 : Value(1.0); }))); (t128967 * num(({ const Value t128965[] = {Value(0.8), Value(1.3), ({ const Value t128966 = self; invoke(t128966, NM(1295), SITE(87808), nullptr, uint32_t(0)); })}; call(G.mix3_225, undefined, t128965, uint32_t(3)); }))); })), Value((less(({ const Value t128968 = self; invoke(t128968, NM(1295), SITE(87809), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value((num(({ const Value t128969 = self; invoke(t128969, NM(1295), SITE(87810), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(140), SITE(87811)), Value(((num(({ const Value t128970 = self; invoke(t128970, NM(1295), SITE(87812), nullptr, uint32_t(0)); })) - 0.4) * 0.3))});
double reach7_59871 = ((num(({ Value t128971 = get(st4_59856, NM(12), SITE(87813)); add(t128971, get(st4_59856, NM(315), SITE(87814))); })) * num(z_59863)) / Jmax(4.0, std::fabs(rel_59868)));
(void)({ const double t128974 = (reach7_59871 * num(({ const Value t128972[] = {Value(0.12), Value(0.4), ({ const Value t128973 = self; invoke(t128973, NM(1295), SITE(87815), nullptr, uint32_t(0)); })}; call(G.mix3_225, undefined, t128972, uint32_t(3)); }))); set(g_59870, NM(447), Value(t128974), SITE(87816)); t128974; });
(void)({ const Value t128978 = ({ Value t128977 = get(g_59870, NM(447), SITE(87817)); add(t128977, ({ const Value t128975[] = {Value(14.0), Value(55.0), ({ const Value t128976 = self; invoke(t128976, NM(1295), SITE(87818), nullptr, uint32_t(0)); })}; call(G.mix3_225, undefined, t128975, uint32_t(3)); })); }); set(g_59870, NM(951), t128978, SITE(87819)); t128978; });
(void)({ const Value t128979 = get(self, NM(198), SITE(87820)); ({ const Value t128980[] = {g_59870}; invoke(t128979, NM(2), SITE(87821), t128980, uint32_t(1)); }); });
if (truthy(get(K_59862, NM(2171), SITE(87822)))) {
(void)({ const Value t128981 = get(self, NM(1359), SITE(87823)); ({ const Value t128982[] = {made(SHAPE(372), {get(K_59862, NM(2171), SITE(87824)), z_59863, Value((side7_59869 * 0.8))})}; invoke(t128981, NM(2), SITE(87825), t128982, uint32_t(1)); }); });
}
return undefined;
}
// function 40487
Value w9336(const Call& c) { (void)c;   const Value K_59882 = c.fn->held_()[0];  Value g_59883 = c[0]; 
return made(SHAPE(1524), {get(g_59883, NM(133), SITE(87860)), g_59883, Value(function(w9337, "draw", 0, {K_59882, g_59883}, 2))});
}
// blink 40815
Value w9345(const Call& c) { (void)c;     Value c2_59938 = c[0]; Value x_59939 = c[1]; Value y_59940 = c[2]; Value o_59941 = c[3]; 
if ((Jmod(num(get(o_59941, NM(148), SITE(88132))), 1.1) < 0.12)) {
{
(void)({ const Value t129411 = ({ const Value t129409 = o_59941; ({ const Value t129410[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(o_59941, NM(218), SITE(88133))}; invoke(t129409, NM(248), SITE(88134), t129410, uint32_t(2)); }); }); set(c2_59938, NM(25), t129411, SITE(88135)); t129411; });
(void)({ const Value t129412 = c2_59938; ({ const Value t129413[] = {Value((num(x_59939) - 1.0)), add(y_59940, Value(1.0)), Value(2.2), Value(2.2)}; invoke(t129412, NM(44), SITE(88136), t129413, uint32_t(4)); }); });
}
}
return undefined;
}
// cost 41681
double f9372(Value z_60105, Value q2_60092, Value a2_60097, Value b_60098, Value K_60076, double T5_60103) { Globals& G = *now_; 
return ({ double t129750 = ({ double t129748 = ({ double t129745 = ({ double t129742 = std::fabs((num(z_60105) - num(get(q2_60092, NM(133), SITE(88439))))); (t129742 + (equal(z_60105, Value(G.MID_1396)) ? 1.2 : 0.0)); }); (t129745 + ((less(a2_60097, Value(2.4), 0) && (({ double t129744 = (num(z_60105) - G.OURS2_1392); (t129744 * ({ Value t129743 = get(q2_60092, NM(133), SITE(88440)); (num(t129743) - G.OURS2_1392); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t129748 + ((less(b_60098, Value(2.4), 0) && (({ double t129747 = (num(z_60105) - G.THEIRS_1393); (t129747 * ({ Value t129746 = get(q2_60092, NM(133), SITE(88441)); (num(t129746) - G.THEIRS_1393); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t129750 + (({ double t129749 = std::fabs((num(z_60105) - num(get(q2_60092, NM(133), SITE(88442))))); (t129749 > (num(get(K_60076, NM(351), SITE(88443))) * (T5_60103 - 0.15))); }) ? 9.0 : 0.0)); });
}
// function 43366
Value w9419(const Call& c) { (void)c;   const Value g_60324 = c.fn->held_()[0];  const Value t130092 = listOf(c[0]); Value c2_60325 = element(t130092, 0.0); Value p_60326 = element(t130092, 1.0); 
return ({ const Value t130093 = g_60324; ({ const Value t130094[] = {p_60326, c2_60325}; invoke(t130093, NM(43), SITE(88663), t130094, uint32_t(2)); }); });
}
// starSide 48084
Value w9535(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_6498;
}
// function 48399
Value w9654(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_60784 = num(c.fn->held_()[0]); const Value someLane_60798 = c.fn->held_()[1]; const Value on13_60807 = c.fn->held_()[2]; const Value k0_60799 = c.fn->held_()[3]; const Value area5_60790 = c.fn->held_()[4]; const Value w_60782 = c.fn->held_()[5]; const Value free4_60792 = c.fn->held_()[6]; const Value N8_60785 = c.fn->held_()[7]; const Value out10_60781 = c.fn->held_()[8];  Value h4_60864 = c[0]; 
double X_60865 = (S03_60784 + (5.0 * num(({ const Value t131203[] = {Value((10.0 * num(({ const Value t131204[] = {Value(0.0)}; call(h4_60864, undefined, t131204, uint32_t(1)); }))))}; call(G.floor4_1526, undefined, t131203, uint32_t(1)); })))); double o_60866 = f9651(Value(X_60865), ({ const Value t131205[] = {Value(1.0)}; call(h4_60864, undefined, t131205, uint32_t(1)); }), w_60782);
if ((!truthy(f9653(Value(X_60865), Value((X_60865 + 5.0)), free4_60792, N8_60785)) || ({ Value t131208 = get(({ const Value t131206 = self; ({ const Value t131207[] = {Value(X_60865)}; invoke(t131206, NM(116), SITE(89286), t131207, uint32_t(1)); }); }), NM(66), SITE(89287)); !equal(t131208, get(k0_60799, NM(66), SITE(89288))); }))) {
return undefined;
}
double n3_60867 = (less(({ const Value t131209[] = {Value(2.0)}; call(h4_60864, undefined, t131209, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__60868 = ({ const Value t131210[] = {Value(3.0)}; call(h4_60864, undefined, t131210, uint32_t(1)); });
(void)({ Value t131211 = listed({listed({Value((X_60865 + 0.05)), Value((o_60866 - 1.8))}), listed({Value(((X_60865 + (5.0 * n3_60867)) - 0.05)), Value((o_60866 - 1.8))}), listed({Value(((X_60865 + (5.0 * n3_60867)) - 0.05)), Value((o_60866 + 1.8))}), listed({Value((X_60865 + 0.05)), Value((o_60866 + 1.8))})}); Value t131212 = (less(new__60868, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__60868, Value(0.7), 0) ? 1.1 : 0.9))); f9641(t131211, t131212, made(SHAPE(1558), {Value((less(new__60868, Value(0.34), 0) ? 0.5 : 0.25))}), out10_60781); });
return undefined;
}
// heavenOf 50181
Value w9796(const Call& c) { Globals& G = *now_; (void)c;     Value w_61893 = c[0]; 
Value h4_61894 = ({ const Value t132959 = G.heavens2_1621; ({ const Value t132960[] = {w_61893}; invoke(t132959, NM(191), SITE(90027), t132960, uint32_t(1)); }); });
if (!truthy(h4_61894)) {
(void)({ const Value t132961 = G.heavens2_1621; ({ const Value t132962[] = {w_61893, (h4_61894 = ({ const Value t132963[] = {w_61893}; construct(G.Heaven_1620, t132963, uint32_t(1)); }))}; invoke(t132961, NM(194), SITE(90028), t132962, uint32_t(2)); }); });
}
return h4_61894;
}
// dent 50987
Value w9831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_62067 = c[0]; 
Value h4_62068 = Value(function(w9832, "h4", 1, {i_62067, self}, 2)); Value w_62069 = get(self, NM(144), SITE(90758)); double s2_62070 = ({ double t133755 = ((num(i_62067) * G.CELL8_1641) + 8.0); (t133755 + ({ double t133754 = (G.CELL8_1641 - 16.0); (t133754 * num(({ const Value t133753[] = {Value(2102.0)}; call(h4_62068, undefined, t133753, uint32_t(1)); }))); })); }); Value r_62071 = ({ const Value t133756[] = {Value(2104.0)}; call(h4_62068, undefined, t133756, uint32_t(1)); }); Value q2_62072 = ({ const Value t133757 = w_62069; ({ const Value t133758[] = {Value(s2_62070)}; invoke(t133757, NM(141), SITE(90759), t133758, uint32_t(1)); }); }); double right_62073 = ({ double t133760 = G.OURS_233; (t133760 - num(({ const Value t133759[] = {q2_62072}; call(G.nearOf_242, undefined, t133759, uint32_t(1)); }))); }); double left_62074 = ({ double t133762 = G.OURS_233; (t133762 - num(({ const Value t133761[] = {q2_62072}; call(G.farOf_243, undefined, t133761, uint32_t(1)); }))); });
if (truthy(({ const Value t133776 = ({ const Value t133767 = lengthOf(({ const Value t133763 = w_62069; ({ const Value t133764[] = {Value((s2_62070 - 8.0)), Value((s2_62070 + 8.0)), TX(47)}; invoke(t133763, NM(74), SITE(90760), t133764, uint32_t(3)); }); }), SITE(90761)); truthy(t133767) ? t133767 : lengthOf(({ const Value t133765 = w_62069; ({ const Value t133766[] = {Value((s2_62070 - 8.0)), Value((s2_62070 + 8.0)), TX(60)}; invoke(t133765, NM(74), SITE(90762), t133766, uint32_t(3)); }); }), SITE(90763)); }); truthy(t133776) ? t133776 : ({ const Value t133768 = regex(TX(7045), ""); ({ const Value t133769[] = {({ const Value t133775 = ({ Value t133771; t133771 = ({ const Value t133772 = w_62069; const Value t133773 = get(t133772, NM(66), SITE(90764)); if (t133773.none()) goto L133770; ({ const Value t133774[] = {Value(s2_62070)}; call(t133773, t133772, t133774, uint32_t(1)); }); }); L133770: t133771; }); truthy(t133775) ? t133775 : TX(2); })}; invoke(t133768, NM(225), SITE(90765), t133769, uint32_t(1)); }); }); }))) {
return null;
}
double edge5_62075 = (((less(r_62071, Value(0.5), 1) && less(r_62071, Value(0.74), 0)) && (right_62073 < 2.6)) ? 1.0 : (less(r_62071, Value(0.9), 1) ? (-1.0) : 0.0)); double L3_62076 = (1.15 + (1.35 * Jpow(num(({ const Value t133777[] = {Value(2103.0)}; call(h4_62068, undefined, t133777, uint32_t(1)); })), 0.8))); double W9_62077 = Jmin((truthy(edge5_62075) ? (0.52 + (0.18 * num(({ const Value t133778[] = {Value(2105.0)}; call(h4_62068, undefined, t133778, uint32_t(1)); })))) : (0.46 + (0.24 * num(({ const Value t133779[] = {Value(2105.0)}; call(h4_62068, undefined, t133779, uint32_t(1)); }))))), (L3_62076 * 0.5)); double way3_62079 = (less(({ const Value t133780[] = {Value(2107.0)}; call(h4_62068, undefined, t133780, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double end_62080 = (({ Value t133785 = ({ const Value t133781 = w_62069; ({ const Value t133782[] = {Value((s2_62070 + 4.0))}; invoke(t133781, NM(40), SITE(90766), t133782, uint32_t(1)); }); }); less(t133785, ({ const Value t133783 = w_62069; ({ const Value t133784[] = {Value((s2_62070 - 4.0))}; invoke(t133783, NM(40), SITE(90767), t133784, uint32_t(1)); }); }), 1); }) ? (-1.0) : 1.0); double off3_62081 = (less(({ const Value t133786[] = {Value(2108.0)}; call(h4_62068, undefined, t133786, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
double y02_62082 = ((way3_62079 * L3_62076) * num(f9833(2109.0, 0.05, 0.2, h4_62068))); double y12_62083 = (y02_62082 - ((way3_62079 * L3_62076) * num(f9833(2110.0, 0.52, 0.68, h4_62068)))); double y2_62084 = (y02_62082 + ((way3_62079 * L3_62076) * num(f9833(2111.0, 0.42, 0.56, h4_62068)))); double side7_62085 = ((edge5_62075 * W9_62077) * 0.55);
Value B13_62086 = listed({Value((side7_62085 + (W9_62077 * num(f9833(2112.0, (-0.12), 0.12, h4_62068))))), Value(y02_62082), Value((W9_62077 * num(f9833(2113.0, 0.74, 0.88, h4_62068)))), Value((L3_62076 * num(f9833(2114.0, 0.36, 0.46, h4_62068)))), Value((truthy(edge5_62075) ? (side7_62085 - ((edge5_62075 * W9_62077) * 0.1)) : ((off3_62081 * W9_62077) * num(f9833(2115.0, 0.3, 0.55, h4_62068))))), Value(y12_62083), Value((W9_62077 * num(f9833(2116.0, 0.42, 0.62, h4_62068)))), Value((L3_62076 * num(f9833(2117.0, 0.22, 0.32, h4_62068)))), Value((truthy(edge5_62075) ? (side7_62085 + ((edge5_62075 * W9_62077) * 0.1)) : (((-off3_62081) * W9_62077) * num(f9833(2118.0, 0.35, 0.62, h4_62068))))), Value(y2_62084), Value((W9_62077 * num(f9833(2119.0, 0.32, 0.5, h4_62068)))), Value((L3_62076 * num(f9833(2120.0, 0.15, 0.25, h4_62068)))), Value((side7_62085 + ((off3_62081 * W9_62077) * num(f9833(2121.0, 0.05, 0.3, h4_62068))))), Value(((end_62080 * L3_62076) * num(f9833(2122.0, 0.78, 0.92, h4_62068)))), f9833(2123.0, 0.13, 0.19, h4_62068), Value((L3_62076 * num(f9833(2124.0, 0.22, 0.34, h4_62068))))});
double cut3_62087 = (edge5_62075 * W9_62077); double x_62088 = (truthy(edge5_62075) ? ((edge5_62075 > 0.0) ? ((right_62073 - 0.04) - W9_62077) : ((left_62074 + 0.04) + W9_62077)) : Jmax((left_62074 + (W9_62077 * 1.25)), Jmin((right_62073 - (W9_62077 * 1.25)), (less(r_62071, Value(0.27), 0) ? 0.78 : (less(r_62071, Value(0.5), 0) ? (-0.78) : (less(r_62071, Value(0.74), 0) ? 0.85 : ({ double t133787 = (-G.LANE_232); (t133787 + (less(r_62071, Value(0.84), 0) ? 0.72 : (-0.8))); })))))));
double len2_62089 = 0.0; double wide4_62090 = 0.0;
{ double j_62095 = 0.0;
for (; (j_62095 < 16.0); (void)(j_62095 = (j_62095 + 4.0))) {
{
(void)(len2_62089 = ({ double t133790 = len2_62089; Jmax(t133790, (({ double t133789 = std::fabs(num(element(B13_62086, (j_62095 + 1.0)))); (t133789 + (num(element(B13_62086, (j_62095 + 3.0))) * 1.1)); }) + 0.1)); }));
(void)(wide4_62090 = ({ double t133792 = wide4_62090; Jmax(t133792, (({ double t133791 = std::fabs(num(element(B13_62086, j_62095))); (t133791 + (num(element(B13_62086, (j_62095 + 2.0))) * 1.1)); }) + 0.1)); }));
}
} }
return made(SHAPE(1594), {i_62067, Value(s2_62070), Value(x_62088), Value(len2_62089), Value(wide4_62090), Value((0.6 + (5.0 * num(({ const Value t133793[] = {Value(2101.0)}; call(h4_62068, undefined, t133793, uint32_t(1)); }))))), Value((40.0 * num(({ const Value t133794[] = {Value(2106.0)}; call(h4_62068, undefined, t133794, uint32_t(1)); })))), Value(cut3_62087), B13_62086, B13_62086, Value((-1.0)), Value(0.0)});
}
// LANDSCAPE 51178
Value w9855(const Call& c) { (void)c;     Value l_62158 = c[0]; 
return ({ const Value t133961 = ({ Value t133960 = made(SHAPE(1597), {TX(35), TX(35), TX(1404), TX(1404), TX(1404)}); element(t133960, get(l_62158, NM(49), SITE(90902))); }); truthy(t133961) ? t133961 : TX(2537); });
}
// function 52413
Value w9956(const Call& c) { (void)c;   const double w_62789 = num(c.fn->held_()[0]);  Value q2_62791 = c[0]; 
return Value((num(q2_62791) - w_62789));
}
// ready4 54303
Value w10161(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.W3_1771));
}
// branches 56952
Value w10296(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64818 = c[0]; Value wide4_64819 = c[1]; 
Value l_64820 = Value(array());
Box* n3_64821 = box(Value(0.0));

(void)f10297(0.0, 0.0, ((num(({ const Value t139875[] = {s2_64818, Value(1.0)}; call(G.hash_228, undefined, t139875, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_64820, wide4_64819, s2_64818, n3_64821);
double top3_64823 = num(({ const Value t139876 = global(NM(14), SITE(95140)); ({ Arr* t139877 = array(1); spread(t139877, ({ const Value t139878 = l_64820; ({ const Value t139879[] = {Value(function(w10298, "", 1, {}, 2))}; invoke(t139878, NM(16), SITE(95141), t139879, uint32_t(1)); }); })); const Value t139877r = invoke(t139876, NM(303), SITE(95142), t139877->a, uint32_t(t139877->n)); keep(t139877); t139877r; }); }));
return ({ const Value t139880 = l_64820; ({ const Value t139881[] = {Value(function(w10299, "", 1, {Value(top3_64823)}, 2))}; invoke(t139880, NM(16), SITE(95143), t139881, uint32_t(1)); }); });
}
// arm3 56955
Value f10297(double x_64824, double y_64825, double a2_64826, double len2_64827, double deep4_64828, Value l_64820, Value wide4_64819, Value s2_64818, Box* n3_64821) { Globals& G = *now_; 
double x12_64829 = (x_64824 + (std::sin(a2_64826) * len2_64827)); double y12_64830 = (y_64825 + (std::cos(a2_64826) * len2_64827));
(void)({ const Value t139882 = l_64820; ({ const Value t139883[] = {listed({Value(x_64824), Value(y_64825), Value(x12_64829), Value(y12_64830), Value(deep4_64828)})}; invoke(t139882, NM(2), SITE(95144), t139883, uint32_t(1)); }); });
if (!truthy(deep4_64828)) {
return undefined;
}
double k_64831 = ((deep4_64828 > 2.0) ? 3.0 : 2.0);
{ double i_64832 = 0.0;
for (; (i_64832 < k_64831); (i_64832 = (i_64832 + 1.0))) {
(void)({ double t139890 = ({ double t139888 = ((a2_64826 * 0.8) + ({ double t139886 = ((i_64832 - ((k_64831 - 1.0) / 2.0)) * num(wide4_64819)); (t139886 * (1.1 + (0.5 * num(({ const Value t139885[] = {s2_64818, (n3_64821->v = Value((num(n3_64821->v) + 1.0)))}; call(G.hash_228, undefined, t139885, uint32_t(2)); }))))); })); (t139888 + ((num(({ const Value t139887[] = {s2_64818, (n3_64821->v = Value((num(n3_64821->v) + 1.0)))}; call(G.hash_228, undefined, t139887, uint32_t(2)); })) - 0.5) * 0.2)); }); f10297(x12_64829, y12_64830, t139890, (len2_64827 * (0.62 + (0.2 * num(({ const Value t139889[] = {s2_64818, (n3_64821->v = Value((num(n3_64821->v) + 1.0)))}; call(G.hash_228, undefined, t139889, uint32_t(2)); }))))), (deep4_64828 - 1.0), l_64820, wide4_64819, s2_64818, n3_64821); });
} }
return undefined;
}
// function 61822
Value w10336(const Call& c) { (void)c;     const Value t140347 = listOf(c[0]); Value x_65044 = element(t140347, 0.0); Value y_65045 = element(t140347, 1.0); 
return listed({x_65044, y_65045});
}
// palewall 62122
Value w10356(const Call& c) { Globals& G = *now_; (void)c;     Value K_65208 = c[0]; Value i_65209 = c[1]; Value T5_65210 = c[2]; 
Value g_65211 = ({ const Value t140846 = K_65208; ({ const Value t140847[] = {Value(0.3), get(T5_65210, NM(250), SITE(95684)), Value(3.2)}; invoke(t140846, NM(30), SITE(95685), t140847, uint32_t(3)); }); }); Value P15_65212 = f128(K_65208, T5_65210, made(SHAPE(1317), {g_65211, Value((less(({ const Value t140848 = T5_65210; ({ const Value t140849[] = {Value(1.0)}; invoke(t140848, NM(152), SITE(95686), t140849, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_65213 = get(i_65209, NM(131), SITE(95687)); Value l_65214 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_65217 = 0.0;
for (; (e_65217 <= 34.0); (e_65217 = (e_65217 + 1.0))) {
{
double u_65218 = (e_65217 / 34.0);
(void)({ const Value t140851 = l_65214; ({ const Value t140852[] = {listed({Value(((-440.0) + (880.0 * u_65218))), Value(({ double t140855 = ((66.0 + (78.0 * Jpow(std::sin((u_65218 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t140853[] = {h4_65213, Value((60.0 + double(i32(e_65217) >> (u32(1.0) & 31))))}; call(G.hash_228, undefined, t140853, uint32_t(2)); }))))); (t140855 + (16.0 * num(({ const Value t140854[] = {h4_65213, Value((90.0 + e_65217))}; call(G.hash_228, undefined, t140854, uint32_t(2)); })))); }))})}; invoke(t140851, NM(2), SITE(95688), t140852, uint32_t(1)); }); });
}
} }
(void)({ const Value t140856 = l_65214; ({ const Value t140857[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t140856, NM(2), SITE(95689), t140857, uint32_t(2)); }); });
(void)({ const Value t140858 = P15_65212; ({ const Value t140859[] = {l_65214, ({ const Value t140860 = K_65208; ({ const Value t140861[] = {({ const Value t140862 = G.PALE2_1954; ({ const Value t140863[] = {Value(function(w10357, "", 1, {}, 2))}; invoke(t140862, NM(16), SITE(95690), t140863, uint32_t(1)); }); }), Value(0.22)}; invoke(t140860, NM(296), SITE(95691), t140861, uint32_t(2)); }); })}; invoke(t140858, NM(260), SITE(95692), t140859, uint32_t(2)); }); });
Value v_65215 = Value(array());
{ double e_65220 = 0.0;
for (; (e_65220 < 24.0); (e_65220 = (e_65220 + 1.0))) {
{
double a3_65221 = ({ double t140866 = ((-410.0) + (e_65220 * 35.0)); (t140866 + (16.0 * num(({ const Value t140865[] = {h4_65213, Value((130.0 + e_65220))}; call(G.hash_228, undefined, t140865, uint32_t(2)); })))); }); double y_65222 = (30.0 + (60.0 * num(({ const Value t140867[] = {h4_65213, Value((160.0 + e_65220))}; call(G.hash_228, undefined, t140867, uint32_t(2)); }))));
(void)({ const Value t140868 = v_65215; ({ const Value t140869[] = {listed({listed({Value(a3_65221), Value(y_65222)}), listed({Value((a3_65221 + 3.0)), Value(((y_65222 + 26.0) + (26.0 * num(({ const Value t140870[] = {h4_65213, Value((190.0 + e_65220))}; call(G.hash_228, undefined, t140870, uint32_t(2)); })))))})})}; invoke(t140868, NM(2), SITE(95693), t140869, uint32_t(1)); }); });
}
} }
(void)({ const Value t140871 = P15_65212; ({ const Value t140872[] = {v_65215, ({ const Value t140873 = K_65208; ({ const Value t140874[] = {G.BLACK2_423, Value(0.2)}; invoke(t140873, NM(248), SITE(95694), t140874, uint32_t(2)); }); }), Value(0.8)}; invoke(t140871, NM(261), SITE(95695), t140872, uint32_t(3)); }); });
double a2_65216 = (-400.0);
{ double e_65223 = 0.0;
for (; ((a2_65216 < 380.0) && (e_65223 < 9.0)); (e_65223 = (e_65223 + 1.0))) {
{
double u_65224 = ((a2_65216 + 420.0) / 840.0); double w_65225 = (70.0 + (130.0 * Jpow(num(({ const Value t140876 = T5_65210; ({ const Value t140877[] = {Value(7.0), Value(e_65223)}; invoke(t140876, NM(152), SITE(95696), t140877, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t140878[] = {K_65208, P15_65212, Value((a2_65216 + (w_65225 / 2.0))), Value(w_65225), Value(((96.0 + (104.0 * std::sin((u_65224 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t140879 = T5_65210; ({ const Value t140880[] = {Value(8.0), Value(e_65223)}; invoke(t140879, NM(152), SITE(95697), t140880, uint32_t(2)); }); })))))), add(h4_65213, Value((e_65223 * 3.0)))}; call(G.tower2_1964, undefined, t140878, uint32_t(6)); });
(void)(a2_65216 = ({ double t140883 = a2_65216; (t140883 + (((w_65225 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t140881 = T5_65210; ({ const Value t140882[] = {Value(6.0), Value(e_65223)}; invoke(t140881, NM(152), SITE(95698), t140882, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t140884[] = {K_65208, P15_65212, Value(500.0), Value(40.0), add(h4_65213, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1965, undefined, t140884, uint32_t(6)); });
return undefined;
}
// lines 64542
Value w10618(const Call& c) { (void)c;   const Value c2_66421 = c.fn->held_()[0]; const Value X_66422 = c.fn->held_()[1]; const Value Y_66423 = c.fn->held_()[2]; const Value ink_66419 = c.fn->held_()[3]; const Value x_66416 = c.fn->held_()[4]; const Value m3_66418 = c.fn->held_()[5]; const Value dir_66420 = c.fn->held_()[6]; const Value y_66417 = c.fn->held_()[7];  Value l_66430 = c[0]; Value col_66431 = c[1]; Value w_66432 = c[2]; 
(void)({ const Value t143709 = c2_66421; invoke(t143709, NM(174), SITE(97482), nullptr, uint32_t(0)); });
for (Walk t143710(l_66430); t143710.next();) { Value q2_66434 = t143710.now();
{ double i_66435 = 0.0;
for (; ({ double t143712 = i_66435; less(Value(t143712), lengthOf(q2_66434, SITE(97483)), 0); }); (i_66435 = (i_66435 + 1.0))) {
(void)({ const Value t143713 = c2_66421; const Value t143714 = element(t143713, (truthy(i_66435) ? TX(106) : TX(107))); ({ const Value t143715[] = {f10615(element(element(q2_66434, i_66435), 0.0), x_66416, m3_66418, dir_66420), Value(f10616(element(element(q2_66434, i_66435), 1.0), y_66417, m3_66418))}; call(t143714, t143713, t143715, uint32_t(2)); }); });
} }
}
(void)({ const Value t143717 = ({ const Value t143716 = col_66431; truthy(t143716) ? t143716 : ink_66419; }); set(c2_66421, NM(173), t143717, SITE(97484)); t143717; });
Value o_66433 = get(c2_66421, NM(177), SITE(97485));
(void)({ const Value t143719 = ({ const Value t143718 = w_66432; truthy(t143718) ? t143718 : o_66433; }); set(c2_66421, NM(177), t143719, SITE(97486)); t143719; });
(void)({ const Value t143720 = c2_66421; invoke(t143720, NM(178), SITE(97487), nullptr, uint32_t(0)); });
(void)({ const Value t143721 = o_66433; set(c2_66421, NM(177), t143721, SITE(97488)); t143721; });
return undefined;
}
// function 65210
Value w10667(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66652 = c.fn->held_()[0]; const Value i_66653 = c.fn->held_()[1];   
return ({ const Value t144165[] = {K_66652, i_66653, Value(3.4), Value((num(get(i_66653, NM(133), SITE(97712))) - 4.5)), Value(Jmod(num(get(i_66653, NM(131), SITE(97713))), 89.0)), made(SHAPE(1665), {TX(65), TX(664)})}; call(G.people2_2113, undefined, t144165, uint32_t(6)); });
}
// function 65548
Value w10685(const Call& c) { (void)c;   const Value K_66838 = c.fn->held_()[0]; const Value i_66839 = c.fn->held_()[1];  Value X_66860 = c[0]; 
return ({ const Value t144934 = get(K_66838, NM(78), SITE(98163)); ({ const Value t144935[] = {X_66860, Value((num(get(i_66839, NM(133), SITE(98164))) - 9.0))}; invoke(t144934, NM(53), SITE(98165), t144935, uint32_t(2)); }); });
}
// cowboy 65836
Value w10728(const Call& c) { Globals& G = *now_; (void)c;     Value K_67080 = c[0]; Value q2_67081 = c[1]; Value T5_67082 = c[2]; 
double u_67083 = Jmod(num(({ double t145621 = (num(get(K_67080, NM(148), SITE(98668))) / 45.0); add(Value(t145621), ({ const Value t145619 = T5_67082; ({ const Value t145620[] = {Value(1.0)}; invoke(t145619, NM(152), SITE(98669), t145620, uint32_t(1)); }); })); })), 2.0); double a2_67084 = ((u_67083 < 1.0) ? u_67083 : (2.0 - u_67083)); double dir_67085 = ((u_67083 < 1.0) ? 1.0 : (-1.0)); double go4_67086 = (num(({ const Value t145622[] = {Value(a2_67084), Value(0.05), Value(0.8)}; call(G.ease_227, undefined, t145622, uint32_t(3)); })) * 44.0); bool on13_67087 = ((a2_67084 > 0.05) && (a2_67084 < 0.8));
(void)({ const Value t145623[] = {K_67080, Value((num(add(get(q2_67081, NM(77), SITE(98670)), Value(go4_67086))) - 22.0)), get(q2_67081, NM(133), SITE(98671)), Value(dir_67085), Value((Jmod(num(get(q2_67081, NM(135), SITE(98672))), 89.0) + 1.0)), (on13_67087 ? Value(((go4_67086 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider4_2119, undefined, t145623, uint32_t(6)); });
if (less(({ const Value t145624 = T5_67082; ({ const Value t145625[] = {Value(3.0)}; invoke(t145624, NM(152), SITE(98673), t145625, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t145626[] = {K_67080, Value((num(add(get(q2_67081, NM(77), SITE(98674)), Value(go4_67086))) - 26.0)), add(get(q2_67081, NM(133), SITE(98675)), Value(3.0)), Value(dir_67085), Value((Jmod(num(get(q2_67081, NM(135), SITE(98676))), 83.0) + 4.0)), (on13_67087 ? Value((((go4_67086 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider4_2119, undefined, t145626, uint32_t(6)); });
}
if (less(({ const Value t145627 = T5_67082; ({ const Value t145628[] = {Value(4.0)}; invoke(t145627, NM(152), SITE(98677), t145628, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t145629 = K_67080; ({ const Value t145630[] = {TX(554), Value(({ double t145631 = (num(add(get(q2_67081, NM(77), SITE(98678)), Value(go4_67086))) - 18.0); (t145631 + (3.0 * std::sin((num(get(K_67080, NM(148), SITE(98679))) * 0.4)))); })), get(q2_67081, NM(133), SITE(98680)), made(SHAPE(425), {Value(dir_67085), (on13_67087 ? Value((go4_67086 / 0.3)) : ({ 0.0; undefined; })), TX(6546), Value((num(get(K_67080, NM(148), SITE(98681))) * 6.0))})}; invoke(t145629, NM(973), SITE(98682), t145630, uint32_t(4)); }); });
}
return undefined;
}
// aspen 66440
Value w10805(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146503[] = {Value(6.0), G.aspen_2150}; call(G.set5_2146, undefined, t146503, uint32_t(2)); });
}
// function 66784
Value w10816(const Call& c) { Globals& G = *now_; (void)c;   const Value l_67511 = c.fn->held_()[0]; const Value q2_67512 = c.fn->held_()[1]; const Value w_67513 = c.fn->held_()[2];  Value K2_67515 = c[0]; Value P16_67516 = c[1]; 
return ({ const Value t146582[] = {K2_67515, P16_67516, l_67511, ({ const Value t146583[] = {K2_67515, q2_67512}; call(G.hue2_2165, undefined, t146583, uint32_t(2)); }), w_67513}; call(G.lightLine_2166, undefined, t146582, uint32_t(5)); });
}
// rim 67743
Value w10875(const Call& c) { Globals& G = *now_; (void)c;     Value X_67674 = c[0]; Value z_67675 = c[1]; Value base10_67676 = c[2]; Value k_67677 = c[3]; Value sd_67678 = c[4]; 
if (less(z_67675, Value(55.0), 0)) {
return base10_67676;
}
Value e_67679 = ({ const Value t146825[] = {sd_67678, X_67674}; call(G.edge3_2209, undefined, t146825, uint32_t(2)); }); Value top3_67680 = (less(z_67675, Value(300.0), 0) ? base10_67676 : Value((num(base10_67676) - 3.0))); double low9_67681 = (G.RIM2_2202 - num(top3_67680));
if (less(z_67675, e_67679, 0)) {
return Value(({ Value t146830 = add(base10_67676, Value(({ double t146827 = (0.4 + (0.012 * (num(z_67675) - 53.0))); (t146827 * num(({ const Value t146826[] = {sd_67678, k_67677, Value((num(X_67674) / 60.0))}; call(G.noise_229, undefined, t146826, uint32_t(3)); }))); }))); (num(t146830) - ({ double t146829 = (num(z_67675) * 0.055); (t146829 * num(({ const Value t146828[] = {Value((num(z_67675) - num(e_67679))), Value((-34.0)), Value(0.0)}; call(G.ease_227, undefined, t146828, uint32_t(3)); }))); })); }));
}
if (less(z_67675, Value(5000.0), 0)) {
{
double at15_67682 = (less(z_67675, Value(100.0), 0) ? 0.0 : (less(z_67675, Value(1000.0), 0) ? 1.0 : 2.0)); double w_67683 = ((num(z_67675) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at15_67682))) + 220.0); double q2_67684 = ({ double t146835 = ({ double t146833 = (Jpow(num(({ const Value t146831[] = {sd_67678, add(Value(1964.0), k_67677), Value((num(X_67674) / w_67683))}; call(G.ridge3_2207, undefined, t146831, uint32_t(3)); })), 1.5) * 0.8); (t146833 + (0.24 * num(({ const Value t146832[] = {sd_67678, add(Value(1970.0), k_67677), Value((num(X_67674) / (w_67683 * 0.3)))}; call(G.ridge3_2207, undefined, t146832, uint32_t(3)); })))); }); (t146835 + (0.05 * num(({ const Value t146834[] = {sd_67678, add(Value(1975.0), k_67677), Value((num(X_67674) / (w_67683 * 0.08)))}; call(G.noise_229, undefined, t146834, uint32_t(3)); })))); }); double u_67685 = (less(z_67675, Value(100.0), 0) ? (-0.4) : (less(z_67675, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_67684)) : (less(z_67675, Value(2000.0), 0) ? (0.1 + (0.95 * q2_67684)) : (0.28 + (0.72 * q2_67684)))));
return Value(((num(({ const Value t146836[] = {Value(u_67685)}; call(G.strat_2206, undefined, t146836, uint32_t(1)); })) - low9_67681) - ((u_67685 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_67675, Value(9000.0), 0)) {
{
double q2_67686 = ({ double t146841 = ({ double t146839 = (Jpow(num(({ const Value t146837[] = {sd_67678, Value(1980.0), Value((num(X_67674) / 3300.0))}; call(G.ridge3_2207, undefined, t146837, uint32_t(3)); })), 1.4) * 0.62); (t146839 + (0.34 * num(({ const Value t146838[] = {sd_67678, Value(1981.0), Value((num(X_67674) / 1250.0))}; call(G.ridge3_2207, undefined, t146838, uint32_t(3)); })))); }); (t146841 + (0.1 * num(({ const Value t146840[] = {sd_67678, Value(1982.0), Value((num(X_67674) / 420.0))}; call(G.ridge3_2207, undefined, t146840, uint32_t(3)); })))); });
return ({ const Value t146842[] = {Value((0.12 + (0.82 * q2_67686)))}; call(G.strat_2206, undefined, t146842, uint32_t(1)); });
}
}
if (less(z_67675, Value(20000.0), 0)) {
{
double q2_67687 = (0.5 + (0.5 * num(({ const Value t146843[] = {sd_67678, Value(1983.0), Value((num(X_67674) / 5200.0))}; call(G.noise_229, undefined, t146843, uint32_t(3)); })))); double g_67688 = ({ double t146846 = (num(({ const Value t146844[] = {sd_67678, Value(1984.0), Value((num(X_67674) / 1700.0))}; call(G.ridge3_2207, undefined, t146844, uint32_t(3)); })) * 0.5); (t146846 + (0.5 * num(({ const Value t146845[] = {sd_67678, Value(1985.0), Value((num(X_67674) / 620.0))}; call(G.ridge3_2207, undefined, t146845, uint32_t(3)); })))); });
return ({ Value t146849 = ({ const Value t146847[] = {Value(((0.74 + (0.42 * q2_67687)) - (0.3 * (1.0 - g_67688))))}; call(G.strat_2206, undefined, t146847, uint32_t(1)); }); add(t146849, ({ const Value t146848[] = {z_67675}; call(G.dip_2208, undefined, t146848, uint32_t(1)); })); });
}
}
return Value(({ double t146853 = ({ double t146851 = (G.RIM2_2202 + 262.0); (t146851 + (40.0 * num(({ const Value t146850[] = {sd_67678, Value(1986.0), Value((num(X_67674) / 16000.0))}; call(G.noise_229, undefined, t146850, uint32_t(3)); })))); }); (t146853 + (12.0 * num(({ const Value t146852[] = {sd_67678, Value(1987.0), Value((num(X_67674) / 3000.0))}; call(G.noise_229, undefined, t146852, uint32_t(3)); })))); }));
}
// wob 69337
double f11010(double q2_68499, Value s2_68480, Box* e_68489) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t148982[] = {s2_68480, e_68489->v, Value(q2_68499)}; call(G.hash_228, undefined, t148982, uint32_t(3)); })) - 0.5));
}
// function 69512
Value w11026(const Call& c) { Globals& G = *now_; (void)c;   const double a2_68612 = num(c.fn->held_()[0]); const double W9_68602 = num(c.fn->held_()[1]);  Value q2_68615 = c[0]; 
return listed({listed({Value((a2_68612 + ((num(q2_68615) * W9_68602) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_68615)) / 6.0)))))}), listed({Value((a2_68612 + (W9_68602 * num(({ const Value t149315[] = {Value((num(q2_68615) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp4_224, undefined, t149315, uint32_t(3)); }))))), Value(3.0)})});
}
// function 72226
Value w11277(const Call& c) { (void)c;     Value p_70004 = c[0]; 
return add(({ const Value t152788 = Value((std::floor((num(p_70004) * 190.0)) / 100.0)); ({ const Value t152789[] = {Value(2.0)}; invoke(t152788, NM(189), SITE(103047), t152789, uint32_t(1)); }); }), TX(13));
}
// cushion 72244
Value w11283(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70031 = c[0]; Value x_70032 = c[1]; Value y_70033 = c[2]; Value rx_70034 = c[3]; Value ry_70035 = c[4]; Value t152808 = c[5]; if (t152808.undef()) t152808 = Value(9.0); Value n3_70036 = t152808; 
Value l_70037 = listed({listed({Value((num(x_70032) - num(rx_70034))), y_70033})});
{ double e_70038 = 0.0;
for (; less(Value(e_70038), n3_70036, 2); (e_70038 = (e_70038 + 1.0))) {
{
double u_70039 = (e_70038 / num(n3_70036)); double a2_70040 = (M_PI * (1.0 - u_70039));
(void)({ const Value t152810 = l_70037; ({ const Value t152811[] = {listed({add(x_70032, Value(({ double t152813 = (std::cos(a2_70040) * num(rx_70034)); (t152813 * (0.94 + (0.1 * num(({ const Value t152812[] = {s2_70031, Value(e_70038)}; call(G.hash_228, undefined, t152812, uint32_t(2)); }))))); }))), add(y_70033, Value(({ double t152815 = (Jpow(std::sin(a2_70040), 0.7) * num(ry_70035)); (t152815 * (0.8 + (0.34 * num(({ const Value t152814[] = {s2_70031, Value(e_70038), Value(2.0)}; call(G.hash_228, undefined, t152814, uint32_t(3)); }))))); })))})}; invoke(t152810, NM(2), SITE(103053), t152811, uint32_t(1)); }); });
}
} }
(void)({ const Value t152816 = l_70037; ({ const Value t152817[] = {listed({add(x_70032, rx_70034), y_70033})}; invoke(t152816, NM(2), SITE(103054), t152817, uint32_t(1)); }); });
{ double e_70041 = 1.0;
for (; (e_70041 < 6.0); (e_70041 = (e_70041 + 1.0))) {
(void)({ const Value t152819 = l_70037; ({ const Value t152820[] = {listed({Value(({ Value t152822 = add(x_70032, rx_70034); (num(t152822) - (({ double t152821 = (2.0 * num(rx_70034)); (t152821 * e_70041); }) / 6.0)); })), Value((num(y_70033) - ({ double t152824 = (num(ry_70035) * 0.22); (t152824 * num(({ const Value t152823[] = {s2_70031, Value(e_70041), Value(3.0)}; call(G.hash_228, undefined, t152823, uint32_t(3)); }))); })))})}; invoke(t152819, NM(2), SITE(103055), t152820, uint32_t(1)); }); });
} }
return l_70037;
}
// lions 72879
Value w11394(const Call& c) { Globals& G = *now_; (void)c;     Value K_70491 = c[0]; Value q2_70492 = c[1]; Value T5_70493 = c[2]; 
(void)({ double t153446 = (num(get(q2_70492, NM(77), SITE(103299))) - 1.5); Value t153447 = add(get(q2_70492, NM(133), SITE(103300)), Value(1.5)); Value t153448 = get(q2_70492, NM(135), SITE(103301)); f2711(K_70491, TX(2079), Value(t153446), t153447, Value(5.4), t153448, Value(function(w11395, "", 1, {T5_70493}, 2)), undefined, undefined); });
Value n3_70494 = ({ const Value t153449[] = {T5_70493, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2351, undefined, t153449, uint32_t(4)); });
{ double j_70496 = 0.0;
for (; less(Value(j_70496), n3_70494, 0); (j_70496 = (j_70496 + 1.0))) {
(void)({ const Value t153451 = K_70491; ({ const Value t153452[] = {TX(8027), Value(({ double t153453 = (num(get(q2_70492, NM(77), SITE(103302))) - 3.0); (t153453 + (j_70496 * 2.4)); })), Value(({ Value t153454 = get(q2_70492, NM(133), SITE(103303)); (num(t153454) - (0.6 * double(i32(j_70496) & i32(1.0)))); })), made(SHAPE(1774), {Value((truthy(double(i32(j_70496) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_70496 == 0.0)), Value(({ double t153455 = (num(get(K_70491, NM(148), SITE(103304))) * 0.8); (t153455 + (j_70496 * 2.0)); })), Value(((std::sin(({ double t153456 = (num(get(K_70491, NM(148), SITE(103305))) * 0.3); (t153456 + (j_70496 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t153451, NM(973), SITE(103306), t153452, uint32_t(4)); }); });
} }
if (less(({ const Value t153457 = T5_70493; ({ const Value t153458[] = {Value(5.0)}; invoke(t153457, NM(152), SITE(103307), t153458, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t153459 = K_70491; ({ const Value t153460[] = {TX(8028), add(get(q2_70492, NM(77), SITE(103308)), Value(4.6)), get(q2_70492, NM(133), SITE(103309)), made(SHAPE(1775), {Value((-1.0)), Value((num(get(K_70491, NM(148), SITE(103310))) * 0.8))})}; invoke(t153459, NM(973), SITE(103311), t153460, uint32_t(4)); }); });
}
return undefined;
}
// church 73684
Value w11505(const Call& c) { Globals& G = *now_; (void)c;     Value K_71065 = c[0]; Value i_71066 = c[1]; Value T5_71067 = c[2]; 
if (!truthy(({ const Value t155195[] = {K_71065, i_71066, Value((-18.0)), Value(18.0)}; call(G.wide2_2371, undefined, t155195, uint32_t(4)); }))) {
return undefined;
}
Value w_71068 = ({ const Value t155196 = T5_71067; ({ const Value t155197[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t155196, NM(255), SITE(104449), t155197, uint32_t(1)); }); }); Value roof5_71069 = ({ const Value t155198 = T5_71067; ({ const Value t155199[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t155198, NM(255), SITE(104450), t155199, uint32_t(1)); }); }); Value P15_71070 = ({ const Value t155200[] = {K_71065, i_71066, T5_71067}; call(G.at6_2370, undefined, t155200, uint32_t(3)); }); Value lit7_71071 = ({ const Value t155201[] = {K_71065, get(i_71066, NM(131), SITE(104451))}; call(G.inside6_2369, undefined, t155201, uint32_t(2)); });
(void)({ const Value t155202 = P15_71070; ({ const Value t155203[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_71068}; invoke(t155202, NM(107), SITE(104452), t155203, uint32_t(5)); }); });
(void)({ const Value t155204 = P15_71070; ({ const Value t155205[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof5_71069}; invoke(t155204, NM(260), SITE(104453), t155205, uint32_t(2)); }); });
for (Walk t155206(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t155206.next();) { Value x_71072 = t155206.now();
(void)({ const Value t155207 = P15_71070; ({ const Value t155208[] = {listed({listed({x_71072, Value(1.3)}), listed({x_71072, Value(3.0)}), listed({add(x_71072, Value(0.5)), Value(3.7)}), listed({add(x_71072, Value(1.0)), Value(3.0)}), listed({add(x_71072, Value(1.0)), Value(1.3)})}), ({ const Value t155209 = T5_71067; ({ const Value t155210[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t155209, NM(255), SITE(104454), t155210, uint32_t(1)); }); })}; invoke(t155207, NM(260), SITE(104455), t155208, uint32_t(2)); }); });
if (less(lit7_71071, Value(0.02), 1)) { (void)({ const Value t155211 = P15_71070; ({ const Value t155212[] = {listed({listed({x_71072, Value(1.3)}), listed({x_71072, Value(3.0)}), listed({add(x_71072, Value(0.5)), Value(3.7)}), listed({add(x_71072, Value(1.0)), Value(3.0)}), listed({add(x_71072, Value(1.0)), Value(1.3)})}), ({ const Value t155213 = K_71065; ({ const Value t155214[] = {G.WARM12_2339, Value((0.8 * num(lit7_71071)))}; invoke(t155213, NM(248), SITE(104456), t155214, uint32_t(2)); }); }), Value(false)}; invoke(t155211, NM(260), SITE(104457), t155212, uint32_t(3)); }); });
 }
}
(void)({ const Value t155215 = P15_71070; ({ const Value t155216[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_71068}; invoke(t155215, NM(107), SITE(104458), t155216, uint32_t(5)); }); });
(void)({ const Value t155217 = P15_71070; ({ const Value t155218[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof5_71069}; invoke(t155217, NM(260), SITE(104459), t155218, uint32_t(2)); }); });
(void)({ const Value t155219 = P15_71070; ({ const Value t155220[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T5_71067, NM(48), SITE(104460)), Value(1.0)}; invoke(t155219, NM(261), SITE(104461), t155220, uint32_t(3)); }); });
(void)({ const Value t155221 = P15_71070; ({ const Value t155222[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t155223 = T5_71067; ({ const Value t155224[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t155223, NM(255), SITE(104462), t155224, uint32_t(1)); }); })}; invoke(t155221, NM(107), SITE(104463), t155222, uint32_t(5)); }); });
(void)({ const Value t155225 = P15_71070; ({ const Value t155226[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t155227 = T5_71067; ({ const Value t155228[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t155227, NM(255), SITE(104464), t155228, uint32_t(1)); }); })}; invoke(t155225, NM(260), SITE(104465), t155226, uint32_t(2)); }); });
(void)({ double t155229 = (num(get(i_71066, NM(77), SITE(104466))) - 12.0); Value t155230 = add(get(i_71066, NM(133), SITE(104467)), Value(2.0)); Value t155231 = get(i_71066, NM(131), SITE(104468)); f2711(K_71065, TX(8075), Value(t155229), t155230, Value(14.0), t155231, get(T5_71067, NM(255), SITE(104469)), undefined, undefined); });
(void)({ const Value t155232[] = {K_71065, ({ const Value t155233[] = {K_71065, get(i_71066, NM(131), SITE(104470)), Value(0.8)}; call(G.day10_2333, undefined, t155233, uint32_t(3)); }), Value(function(w11506, "", 0, {K_71065, i_71066}, 2))}; call(G.show_2335, undefined, t155232, uint32_t(3)); });
return undefined;
}
// pitch 73812
Value w11518(const Call& c) { Globals& G = *now_; (void)c;     Value K_71144 = c[0]; Value i_71145 = c[1]; Value T5_71146 = c[2]; 
if (!truthy(({ const Value t155475[] = {K_71144, i_71145, Value((-38.0)), Value(38.0)}; call(G.wide2_2371, undefined, t155475, uint32_t(4)); }))) {
return undefined;
}
const Value t155476 = K_71144; needObject(t155476); Value c2_71147 = get(t155476, NM(154), SITE(104665)); Value PX_71148 = get(t155476, NM(311), SITE(104666)); Value PY_71149 = get(t155476, NM(312), SITE(104667)); Value y_71150 = ({ const Value t155477 = get(K_71144, NM(78), SITE(104668)); ({ const Value t155478[] = {get(i_71145, NM(77), SITE(104669)), get(i_71145, NM(133), SITE(104670))}; invoke(t155477, NM(53), SITE(104671), t155478, uint32_t(2)); }); }); Value wood4_71152 = ({ const Value t155479 = T5_71146; ({ const Value t155480[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t155479, NM(255), SITE(104672), t155480, uint32_t(1)); }); });
(void)({ const Value t155481 = c2_71147; invoke(t155481, NM(174), SITE(104673), nullptr, uint32_t(0)); });
(void)({ const Value t155482 = c2_71147; ({ const Value t155483[] = {({ const Value t155484[] = {Value((num(get(i_71145, NM(77), SITE(104674))) - 33.0)), Value((num(get(i_71145, NM(133), SITE(104675))) - 6.0))}; call(PX_71148, undefined, t155484, uint32_t(2)); }), f11519(Value((num(get(i_71145, NM(133), SITE(104676))) - 6.0)), PY_71149, y_71150)}; invoke(t155482, NM(181), SITE(104677), t155483, uint32_t(2)); }); });
(void)({ const Value t155485 = c2_71147; ({ const Value t155486[] = {({ const Value t155487[] = {add(get(i_71145, NM(77), SITE(104678)), Value(33.0)), Value((num(get(i_71145, NM(133), SITE(104679))) - 6.0))}; call(PX_71148, undefined, t155487, uint32_t(2)); }), f11519(Value((num(get(i_71145, NM(133), SITE(104680))) - 6.0)), PY_71149, y_71150)}; invoke(t155485, NM(180), SITE(104681), t155486, uint32_t(2)); }); });
(void)({ const Value t155488 = c2_71147; ({ const Value t155489[] = {({ const Value t155490[] = {add(get(i_71145, NM(77), SITE(104682)), Value(33.0)), add(get(i_71145, NM(133), SITE(104683)), Value(13.0))}; call(PX_71148, undefined, t155490, uint32_t(2)); }), f11519(add(get(i_71145, NM(133), SITE(104684)), Value(13.0)), PY_71149, y_71150)}; invoke(t155488, NM(180), SITE(104685), t155489, uint32_t(2)); }); });
(void)({ const Value t155491 = c2_71147; ({ const Value t155492[] = {({ const Value t155493[] = {Value((num(get(i_71145, NM(77), SITE(104686))) - 33.0)), add(get(i_71145, NM(133), SITE(104687)), Value(13.0))}; call(PX_71148, undefined, t155493, uint32_t(2)); }), f11519(add(get(i_71145, NM(133), SITE(104688)), Value(13.0)), PY_71149, y_71150)}; invoke(t155491, NM(180), SITE(104689), t155492, uint32_t(2)); }); });
(void)({ const Value t155494 = c2_71147; invoke(t155494, NM(179), SITE(104690), nullptr, uint32_t(0)); });
(void)({ const Value t155501 = ({ const Value t155495 = K_71144; ({ const Value t155496[] = {({ const Value t155497 = K_71144; ({ const Value t155498[] = {get(i_71145, NM(133), SITE(104691)), ({ const Value t155499 = get(K_71144, NM(186), SITE(104692)); ({ const Value t155500[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t155499, NM(282), SITE(104693), t155500, uint32_t(1)); }); })}; invoke(t155497, NM(299), SITE(104694), t155498, uint32_t(2)); }); }), Value(0.8)}; invoke(t155495, NM(248), SITE(104695), t155496, uint32_t(2)); }); }); set(c2_71147, NM(25), t155501, SITE(104696)); t155501; });
(void)({ const Value t155502 = c2_71147; invoke(t155502, NM(176), SITE(104697), nullptr, uint32_t(0)); });
for (Walk t155503(listed({Value((-32.0)), Value(32.0)})); t155503.next();) { Value a2_71154 = t155503.now();
{
Value P15_71155 = ({ const Value t155504[] = {K_71144, i_71145, T5_71146, a2_71154}; call(G.at6_2370, undefined, t155504, uint32_t(4)); });
(void)({ const Value t155505 = P15_71155; ({ const Value t155506[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood4_71152, Value(Jmax(1.4, (0.12 * num(get(P15_71155, NM(250), SITE(104698))))))}; invoke(t155505, NM(261), SITE(104699), t155506, uint32_t(3)); }); });
}
}
(void)({ const Value t155507[] = {K_71144, ({ const Value t155508[] = {K_71144, get(i_71145, NM(131), SITE(104700)), Value(0.0)}; call(G.day10_2333, undefined, t155508, uint32_t(3)); }), Value(function(w11520, "", 0, {K_71144, i_71145, T5_71146}, 2))}; call(G.show_2335, undefined, t155507, uint32_t(3)); });
return undefined;
}
// plastic 74884
Value w11605(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71551 = c[0]; 
const Value t156711 = S37_71551; needObject(t156711); Value P15_71552 = get(t156711, NM(663), SITE(105448)); Value mat5_71553 = get(t156711, NM(255), SITE(105449)); Value r_71554 = get(t156711, NM(152), SITE(105450));
(void)({ const Value t156712 = S37_71551; ({ const Value t156713[] = {Value(function(w11606, "", 0, {r_71554, S37_71551, P15_71552, mat5_71553}, 2))}; invoke(t156712, NM(1064), SITE(105451), t156713, uint32_t(1)); }); });
(void)({ const Value t156714 = P15_71552; ({ const Value t156715[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S37_71551, NM(651), SITE(105452)), get(S37_71551, NM(573), SITE(105453))}; invoke(t156714, NM(261), SITE(105454), t156715, uint32_t(3)); }); });
(void)({ const Value t156716[] = {S37_71551, Value(0.2)}; call(G.seller_2405, undefined, t156716, uint32_t(2)); });
(void)({ const Value t156717[] = {S37_71551, listed({Value(1.2)})}; call(G.buyers_2406, undefined, t156717, uint32_t(2)); });
return undefined;
}
// areca 75669
Value w11707(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t157769[] = {Value(4.0), ({ const Value t157770[] = {G.areca_2444}; call(G.mid3_2456, undefined, t157770, uint32_t(1)); })}; call(G.set7_2435, undefined, t157769, uint32_t(2)); });
}
// ohi 75669
Value w11718(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t157788[] = {Value(5.0), ({ const Value t157789[] = {G.ohi_2454}; call(G.mid3_2456, undefined, t157789, uint32_t(1)); })}; call(G.set7_2435, undefined, t157788, uint32_t(2)); });
}
// function 76943
Value w11774(const Call& c) { (void)c;     Value a2_72511 = c[0]; 
return listed({listed({a2_72511, Value(14.9)}), listed({a2_72511, Value(15.6)})});
}
// S8 79730
Value w11959(const Call& c) { (void)c;     Value w_73998 = c[0]; Value d_73999 = c[1]; Value h4_74000 = c[2]; Value at15_74001 = c[3]; Value m3_74002 = restArgs(c, 4); 
return made(SHAPE(1832), {listed({w_73998, d_73999, h4_74000}), at15_74001, m3_74002});
}
// berg 79845
Value w11980(const Call& c) { Globals& G = *now_; (void)c;     Value X_74092 = c[0]; Value z_74093 = c[1]; Value base10_74094 = c[2]; Value k_74095 = c[3]; Value sd_74096 = c[4]; 
Value n3_74097 = ({ const Value t163719[] = {sd_74096, k_74095, X_74092, z_74093}; call(G.roll_2547, undefined, t163719, uint32_t(4)); }); double off3_74098 = Jmax(0.0, (num(z_74093) - 45.0)); Value a2_74099 = ({ const Value t163720[] = {sd_74096, k_74095, Value((num(X_74092) / ((num(z_74093) * 0.3) + 420.0)))}; call(G.ridge4_2548, undefined, t163720, uint32_t(3)); }); Value low9_74100 = ({ Value t163722 = add(base10_74094, Value(((num(({ const Value t163721[] = {Value(off3_74098), Value(10.0), Value(260.0)}; call(G.ease_227, undefined, t163721, uint32_t(3)); })) * 9.0) * num(n3_74097)))); add(t163722, Value(((Jmin(off3_74098, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_74099)))), n3_74097))))); });
if (less(z_74093, Value(2600.0), 0)) {
return low9_74100;
}
Value cut3_74101 = ({ const Value t163723[] = {sd_74096, add(k_74095, Value(300.0)), Value((num(X_74092) / ((num(z_74093) * 0.07) + 260.0)))}; call(G.noise_229, undefined, t163723, uint32_t(3)); }); double top3_74102 = (less(z_74093, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_74100, ({ const Value t163724[] = {Value((150.0 * num(a2_74099))), Value((top3_74102 * ({ double t163729 = ({ double t163727 = (0.8 + (0.16 * num(({ const Value t163725[] = {cut3_74101, Value((-0.2)), Value(0.1)}; call(G.ease_227, undefined, t163725, uint32_t(3)); })))); (t163727 + (0.12 * num(({ const Value t163726[] = {cut3_74101, Value(0.24), Value(0.38)}; call(G.ease_227, undefined, t163726, uint32_t(3)); })))); }); (t163729 - (0.3 * num(({ const Value t163728[] = {Value((-num(cut3_74101))), Value(0.28), Value(0.5)}; call(G.ease_227, undefined, t163728, uint32_t(3)); })))); }))), ({ const Value t163730[] = {Value(std::log(num(z_74093))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_227, undefined, t163730, uint32_t(3)); })}; call(G.mix3_225, undefined, t163724, uint32_t(3)); }));
}
// function 80762
Value w12033(const Call& c) { (void)c;     Value __74492 = c[0]; Value e_74493 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_74493) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_74493) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_74493), 3.0))))})});
}
// woolmules 81201
Value w12080(const Call& c) { Globals& G = *now_; (void)c;     Value K_74802 = c[0]; Value q2_74803 = c[1]; Value T5_74804 = c[2]; 
double dir_74805 = (less(({ const Value t165887 = T5_74804; ({ const Value t165888[] = {Value(1.0)}; invoke(t165887, NM(152), SITE(111110), t165888, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t165890 = listOf(({ const Value t165889[] = {K_74802, T5_74804, Value(0.9), Value(36.0)}; call(G.pace2_2568, undefined, t165889, uint32_t(4)); })); Value u_74806 = element(t165890, 0.0); Value a2_74807 = element(t165890, 1.0); Value f3_74808 = get(T5_74804, NM(176), SITE(111111));
(void)({ const Value t165891[] = {K_74802, a2_74807, Value(function(w12081, "", 0, {K_74802, q2_74803, Value(dir_74805), u_74806, T5_74804, f3_74808}, 2))}; call(G.faded_2569, undefined, t165891, uint32_t(3)); });
return undefined;
}
// species 82006
Value w12134(const Call& c) { (void)c;     Value r_74977 = c[0]; 
return (less(r_74977, Value(0.56), 0) ? listed({TX(8208), Value(1.0), Value(2.6)}) : (less(r_74977, Value(0.7), 0) ? listed({TX(8065), Value(1.2), Value(2.6)}) : (less(r_74977, Value(0.84), 0) ? listed({TX(92), Value(0.8), Value(1.8)}) : listed({TX(114), Value(0.6), Value(2.0)}))));
}
// function 82609
Value w12163(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_75032 = c.fn->held_()[0]; const Value r_75035 = c.fn->held_()[1];   
{ double e_75036 = 0.0;
for (; (e_75036 < 4.0); (e_75036 = (e_75036 + 1.0))) {
(void)({ double t166230 = ((-1.3) + (e_75036 * 0.86)); double t166231 = (0.36 + (0.14 * num(({ const Value t166227[] = {Value((20.0 + e_75036))}; call(r_75035, undefined, t166227, uint32_t(1)); })))); Value t166232 = ({ Value t166229 = G.FRUITS_2605; element(t166229, Jmod(double(i32(num(({ double t166228 = (e_75036 * 3.0); add(Value(t166228), get(S37_75032, NM(135), SITE(111253))); }))) & i32(63.0)), 7.0)); }); f2777(S37_75032, t166230, 0.51, 0.8, t166231, t166232, 4.0, (e_75036 * 7.0)); });
} }
{ double e_75037 = 0.0;
for (; (e_75037 < 3.0); (e_75037 = (e_75037 + 1.0))) {
{
(void)f2779(S37_75032, ((-1.3) + (e_75037 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t166236 = ((-1.3) + (e_75037 * 0.86)); Value t166237 = ({ Value t166235 = G.FRUITS_2605; element(t166235, Jmod(double(i32(num(({ double t166234 = ((e_75037 * 2.0) + 1.0); add(Value(t166234), get(S37_75032, NM(135), SITE(111254))); }))) & i32(63.0)), 7.0)); }); f2777(S37_75032, t166236, 0.22, 0.58, 0.2, t166237, 4.0, ((e_75037 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// tint 83952
Value w12288(const Call& c) { (void)c;   const Value f3_75436 = c.fn->held_()[0]; const Value K_75424 = c.fn->held_()[1];  Value q2_75438 = c[0]; 
return (((equal(Value(kindOf(q2_75438)), TX(104)) && equal(element(q2_75438, 0.0), TX(1395))) && equal(lengthOf(q2_75438, SITE(111766)), Value(7.0))) ? ({ const Value t167100[] = {({ const Value t167101 = K_75424; ({ const Value t167102[] = {q2_75438}; invoke(t167101, NM(1499), SITE(111765), t167102, uint32_t(1)); }); })}; call(f3_75436, undefined, t167100, uint32_t(1)); }) : q2_75438);
}
// villa 84797
Value w12346(const Call& c) { Globals& G = *now_; (void)c;     Value K_75820 = c[0]; Value i_75821 = c[1]; Value T5_75822 = c[2]; 
Value P15_75823 = ({ const Value t168044[] = {K_75820, i_75821, T5_75822}; call(G.begin_2671, undefined, t168044, uint32_t(3)); }); Value mat5_75824 = ({ const Value t168045[] = {K_75820}; call(G.near6_2424, undefined, t168045, uint32_t(1)); }); Value q2_75825 = ({ const Value t168046[] = {listed({Value(232.0), Value(210.0), Value(176.0)})}; call(mat5_75824, undefined, t168046, uint32_t(1)); }); Value tile_75826 = ({ const Value t168047[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_75824, undefined, t168047, uint32_t(1)); }); Value dark5_75827 = ({ const Value t168048 = K_75820; ({ const Value t168049[] = {({ const Value t168050 = K_75820; ({ const Value t168051[] = {({ const Value t168052 = get(K_75820, NM(186), SITE(112275)); ({ const Value t168053[] = {listed({Value(74.0), Value(62.0), Value(54.0)})}; invoke(t168052, NM(282), SITE(112276), t168053, uint32_t(1)); }); }), G.WARM17_2661, Value((0.8 * num(({ const Value t168054 = get(K_75820, NM(186), SITE(112277)); ({ const Value t168055[] = {Value(0.4), Value(0.5)}; invoke(t168054, NM(284), SITE(112278), t168055, uint32_t(2)); }); }))))}; invoke(t168050, NM(249), SITE(112279), t168051, uint32_t(3)); }); })}; invoke(t168048, NM(248), SITE(112280), t168049, uint32_t(1)); }); });
(void)({ const Value t168056 = P15_75823; ({ const Value t168057[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(8.0), q2_75825}; invoke(t168056, NM(107), SITE(112281), t168057, uint32_t(5)); }); });
(void)({ const Value t168058 = P15_75823; ({ const Value t168059[] = {listed({listed({Value((-14.0)), Value(7.8)}), listed({Value((-12.4)), Value(9.8)}), listed({Value(12.4), Value(9.8)}), listed({Value(14.0), Value(7.8)})}), tile_75826}; invoke(t168058, NM(260), SITE(112282), t168059, uint32_t(2)); }); });
(void)({ const Value t168060 = P15_75823; ({ const Value t168061[] = {Value(6.0), Value(0.0), Value(6.4), Value(13.0), q2_75825}; invoke(t168060, NM(107), SITE(112283), t168061, uint32_t(5)); }); });
(void)({ const Value t168062 = P15_75823; ({ const Value t168063[] = {listed({listed({Value(5.2), Value(12.8)}), listed({Value(9.2), Value(15.6)}), listed({Value(13.2), Value(12.8)})}), tile_75826}; invoke(t168062, NM(260), SITE(112284), t168063, uint32_t(2)); }); });
{ double e_75828 = 0.0;
for (; (e_75828 < 5.0); (e_75828 = (e_75828 + 1.0))) {
{
double x_75829 = ((-11.6) + (e_75828 * 3.4));
(void)({ const Value t168065 = P15_75823; ({ const Value t168066[] = {listed({listed({Value(x_75829), Value(0.0)}), listed({Value(x_75829), Value(2.6)}), listed({Value(x_75829), Value(4.0), Value((x_75829 + 1.2)), Value(4.0)}), listed({Value((x_75829 + 2.4)), Value(4.0), Value((x_75829 + 2.4)), Value(2.6)}), listed({Value((x_75829 + 2.4)), Value(0.0)})}), dark5_75827}; invoke(t168065, NM(501), SITE(112285), t168066, uint32_t(2)); }); });
(void)({ const Value t168067 = P15_75823; ({ const Value t168068[] = {Value((x_75829 + 0.5)), Value(5.0), Value(1.4), Value(2.0), ({ const Value t168069[] = {K_75820, ({ const Value t168070[] = {get(i_75821, NM(131), SITE(112286)), Value(e_75828)}; call(G.hash_228, undefined, t168070, uint32_t(2)); })}; call(G.pane3_2426, undefined, t168069, uint32_t(2)); })}; invoke(t168067, NM(107), SITE(112287), t168068, uint32_t(5)); }); });
}
} }
(void)({ const Value t168071 = P15_75823; ({ const Value t168072[] = {listed({listed({Value(8.0), Value(9.4)}), listed({Value(8.0), Value(11.0)}), listed({Value(8.0), Value(12.0), Value(9.2), Value(12.0)}), listed({Value(10.4), Value(12.0), Value(10.4), Value(11.0)}), listed({Value(10.4), Value(9.4)})}), ({ const Value t168073[] = {K_75820, Value(0.3)}; call(G.pane3_2426, undefined, t168073, uint32_t(2)); })}; invoke(t168071, NM(501), SITE(112288), t168072, uint32_t(2)); }); });
(void)({ const Value t168074 = P15_75823; ({ const Value t168075[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.9), ({ const Value t168076[] = {listed({Value(214.0), Value(196.0), Value(164.0)})}; call(mat5_75824, undefined, t168076, uint32_t(1)); })}; invoke(t168074, NM(107), SITE(112289), t168075, uint32_t(5)); }); });
for (Walk t168077(listed({listed({Value((-16.0)), Value(11.0)}), listed({Value((-1.4)), Value(9.0)}), listed({Value(15.0), Value(12.0)})})); t168077.next();) { const Value t168078 = listOf(t168077.now()); Value x_75830 = element(t168078, 0.0); Value h4_75831 = element(t168078, 1.0);
(void)({ double t168080 = double(i32(num(add(get(i_75821, NM(131), SITE(112290)), x_75830))) | i32(0.0)); f3015(K_75820, P15_75823, x_75830, h4_75831, Value(t168080), ({ const Value t168079[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(mat5_75824, undefined, t168079, uint32_t(1)); }), TX(2091)); });
}
(void)({ const Value t168081[] = {K_75820, P15_75823, listed({listed({Value((-12.4)), Value(4.4)}), listed({Value(4.6), Value(4.4)})}), G.WARM17_2661}; call(G.lampRow_2482, undefined, t168081, uint32_t(4)); });
return undefined;
}
// beachcart 85462
Value w12399(const Call& c) { Globals& G = *now_; (void)c;     Value K_76254 = c[0]; Value q2_76255 = c[1]; Value T5_76256 = c[2]; 
Value P15_76257 = ({ const Value t169620[] = {K_76254, T5_76256}; call(G.small6_2672, undefined, t169620, uint32_t(2)); }); Value f3_76258 = get(T5_76256, NM(176), SITE(113192)); const Value t169621 = T5_76256; needObject(t169621); Value r_76259 = get(t169621, NM(152), SITE(113193));
(void)({ const Value t169622[] = {K_76254, P15_76257, Value(0.2), Value(3.0), ({ const Value t169623[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_76258, undefined, t169623, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2708, undefined, t169622, uint32_t(6)); });
(void)({ const Value t169624 = P15_76257; ({ const Value t169625[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t169626[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_76258, undefined, t169626, uint32_t(1)); })}; invoke(t169624, NM(107), SITE(113194), t169625, uint32_t(5)); }); });
(void)({ const Value t169627 = P15_76257; ({ const Value t169628[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t169629[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_76258, undefined, t169629, uint32_t(1)); }), Value(false)}; invoke(t169627, NM(107), SITE(113195), t169628, uint32_t(6)); }); });
(void)({ const Value t169630 = P15_76257; ({ const Value t169631[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t169632[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_76258, undefined, t169632, uint32_t(1)); })}; invoke(t169630, NM(246), SITE(113196), t169631, uint32_t(4)); }); });
(void)({ const Value t169633 = P15_76257; ({ const Value t169634[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t169635[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_76258, undefined, t169635, uint32_t(1)); })}; invoke(t169633, NM(246), SITE(113197), t169634, uint32_t(4)); }); });
(void)({ const Value t169636 = P15_76257; ({ const Value t169637[] = {({ Value t169639 = listed({TX(8395), TX(8396), TX(8397)}); element(t169639, double(i32((num(({ const Value t169638[] = {Value(1.0)}; call(r_76259, undefined, t169638, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t169640 = K_76254; ({ const Value t169641[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t169640, NM(248), SITE(113198), t169641, uint32_t(1)); }); })}; invoke(t169636, NM(37), SITE(113199), t169637, uint32_t(5)); }); });
(void)({ const Value t169642 = K_76254; ({ const Value t169643[] = {Value((num(get(q2_76255, NM(77), SITE(113200))) - 2.2)), get(q2_76255, NM(133), SITE(113201)), ({ Obj* t169644 = object(3); copyInto(t169644, ({ const Value t169645 = K_76254; ({ const Value t169646[] = {get(q2_76255, NM(135), SITE(113202))}; invoke(t169645, NM(368), SITE(113203), t169646, uint32_t(1)); }); })); t169644->put(NM(98), Value(2.0)); t169644->put(NM(99), TX(8196)); Value{t169644}; })}; invoke(t169642, NM(151), SITE(113204), t169643, uint32_t(3)); }); });
(void)({ const Value t169647[] = {K_76254, add(get(q2_76255, NM(77), SITE(113205)), Value(2.4)), get(q2_76255, NM(133), SITE(113206)), add(get(q2_76255, NM(135), SITE(113207)), Value(7.0)), made(SHAPE(1696), {Value(0.7), Value((-1.0))})}; call(G.swim_2678, undefined, t169647, uint32_t(5)); });
return undefined;
}
// flats 85653
Value w12421(const Call& c) { Globals& G = *now_; (void)c;     Value K_76416 = c[0]; Value q2_76417 = c[1]; Value T5_76418 = c[2]; 
Value z_76419 = get(q2_76417, NM(133), SITE(113507)); double m3_76420 = ({ Value t170058 = get(K_76416, NM(196), SITE(113508)); (num(t170058) / num(add(z_76419, get(K_76416, NM(300), SITE(113509))))); }); Value P15_76421 = ({ const Value t170059[] = {K_76416, ({ const Value t170060 = K_76416; ({ const Value t170061[] = {({ Value t170062 = get(q2_76417, NM(77), SITE(113510)); add(t170062, Value((3.0 * std::sin((num(get(K_76416, NM(148), SITE(113511))) * 0.04))))); }), z_76419}; invoke(t170060, NM(311), SITE(113512), t170061, uint32_t(2)); }); }), ({ const Value t170063 = K_76416; ({ const Value t170064[] = {Value(0.0), z_76419}; invoke(t170063, NM(312), SITE(113513), t170064, uint32_t(2)); }); }), Value(m3_76420), get(T5_76418, NM(254), SITE(113514))}; call(G.pen5_2427, undefined, t170059, uint32_t(5)); }); Value f3_76422 = get(T5_76418, NM(176), SITE(113515));
(void)({ const Value t170065[] = {K_76416, P15_76421, Value(0.0), Value(5.6), ({ const Value t170066[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_76422, undefined, t170066, uint32_t(1)); }), made(SHAPE(515), {Value(0.5)})}; call(G.boat2_2658, undefined, t170065, uint32_t(6)); });
(void)({ const Value t170067 = P15_76421; ({ const Value t170068[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T5_76418, NM(254), SITE(113516)), Value(1.0)}; invoke(t170067, NM(261), SITE(113517), t170068, uint32_t(3)); }); });

(void)f12422((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P15_76421, f3_76422, m3_76420);
(void)f12422(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P15_76421, f3_76422, m3_76420);
(void)({ const Value t170069 = P15_76421; ({ const Value t170070[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t170071 = K_76416; ({ const Value t170072[] = {get(K_76416, NM(48), SITE(113518)), Value(0.7)}; invoke(t170071, NM(248), SITE(113519), t170072, uint32_t(2)); }); }), Value(0.8)}; invoke(t170069, NM(261), SITE(113520), t170070, uint32_t(3)); }); });
return undefined;
}
// mailbox 85692
Value w12426(const Call& c) { Globals& G = *now_; (void)c;     Value K_76443 = c[0]; Value q2_76444 = c[1]; Value T5_76445 = c[2]; 
Value P15_76446 = ({ const Value t170144[] = {K_76443, T5_76445}; call(G.small6_2672, undefined, t170144, uint32_t(2)); }); Value f3_76447 = get(T5_76445, NM(176), SITE(113561)); double k_76448 = (truthy(({ const Value t170151 = get(({ Value t170149 = get(K_76443, NM(389), SITE(113564)); element(t170149, get(K_76443, NM(390), SITE(113565))); }), NM(477), SITE(113566)); truthy(t170151) ? t170151 : get(({ Value t170150 = get(K_76443, NM(389), SITE(113567)); element(t170150, get(K_76443, NM(390), SITE(113568))); }), NM(3088), SITE(113569)); })) ? double(i32((num(({ const Value t170145 = T5_76445; ({ const Value t170146[] = {Value(1.0)}; invoke(t170145, NM(152), SITE(113562), t170146, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t170147 = T5_76445; ({ const Value t170148[] = {Value(1.0)}; invoke(t170147, NM(152), SITE(113563), t170148, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t170152 = P15_76446; ({ const Value t170153[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t170154[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_76447, undefined, t170154, uint32_t(1)); }), Value(1.8)}; invoke(t170152, NM(261), SITE(113570), t170153, uint32_t(3)); }); });
if ((k_76448 == 0.0)) {
{
Value g_76449 = ({ const Value t170155[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_76447, undefined, t170155, uint32_t(1)); });
(void)({ const Value t170156 = P15_76446; ({ const Value t170157[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_76449}; invoke(t170156, NM(260), SITE(113571), t170157, uint32_t(2)); }); });
(void)({ const Value t170158 = P15_76446; ({ const Value t170159[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_76449}; invoke(t170158, NM(501), SITE(113572), t170159, uint32_t(2)); }); });
(void)({ const Value t170160 = P15_76446; ({ const Value t170161[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t170162 = K_76443; ({ const Value t170163[] = {G.BLACK14_2662}; invoke(t170162, NM(248), SITE(113573), t170163, uint32_t(1)); }); }), Value(false)}; invoke(t170160, NM(246), SITE(113574), t170161, uint32_t(5)); }); });
}
} else {
if ((k_76448 == 1.0)) {
{
(void)({ const Value t170164 = P15_76446; ({ const Value t170165[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t170166[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_76447, undefined, t170166, uint32_t(1)); })}; invoke(t170164, NM(246), SITE(113575), t170165, uint32_t(4)); }); });
(void)({ const Value t170167 = P15_76446; ({ const Value t170168[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t170169[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(f3_76447, undefined, t170169, uint32_t(1)); })}; invoke(t170167, NM(260), SITE(113576), t170168, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t170170 = P15_76446; ({ const Value t170171[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t170172[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_76447, undefined, t170172, uint32_t(1)); })}; invoke(t170170, NM(501), SITE(113577), t170171, uint32_t(2)); }); });
(void)({ const Value t170173 = P15_76446; ({ const Value t170174[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t170175[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_76447, undefined, t170175, uint32_t(1)); }), Value(false)}; invoke(t170173, NM(107), SITE(113578), t170174, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 87171
Value w12523(const Call& c) { (void)c;     Value x_77012 = c[0]; 
return listed({x_77012, Value(3.6)});
}
// function 87658
Value w12571(const Call& c) { (void)c;     const Value t172848 = listOf(c[0]); Value x_77360 = element(t172848, 0.0); Value y_77361 = element(t172848, 1.0); 
return listed({x_77360, Value((num(y_77361) - 3.0))});
}
// function 89387
Value w12732(const Call& c) { (void)c;     Value e_78132 = c[0]; 
return Value(less(get(e_78132, NM(218), SITE(116325)), Value(0.9), 0));
}
// species 89517
Value w12739(const Call& c) { (void)c;     Value r_78139 = c[0]; 
return (less(r_78139, Value(0.4), 0) ? listed({TX(2101), Value(6.0), Value(11.0)}) : (less(r_78139, Value(0.66), 0) ? listed({TX(8512), Value(3.0), Value(5.5)}) : (less(r_78139, Value(0.86), 0) ? listed({TX(2090), Value(7.0), Value(11.0)}) : listed({TX(2092), Value(7.0), Value(11.0)}))));
}
// at15 89682
double f12747(Value z_78155, Value K_78148, Value q2_78149, Value eye4_78152) { 
return ({ double t175043 = (num(({ const Value t175041 = get(K_78148, NM(78), SITE(116352)); ({ const Value t175042[] = {get(q2_78149, NM(77), SITE(116353)), z_78155}; invoke(t175041, NM(53), SITE(116354), t175042, uint32_t(2)); }); })) - num(eye4_78152)); (t175043 / num(add(z_78155, get(K_78148, NM(300), SITE(116355))))); });
}
// feels 90117
Value w12790(const Call& c) { Globals& G = *now_; (void)c;     Value w_78295 = c[0]; Value s2_78296 = c[1]; Value hour_78297 = c[2]; 
double h4_78298 = Jmod((Jmod(num(hour_78297), 24.0) + 24.0), 24.0); double day17_78299 = (Jpow(Jmax(0.0, std::sin((((h4_78298 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_78298 > 6.2) && (h4_78298 < 17.8)) ? 1.0 : 0.0)); Value cool_78300 = ({ const Value t175252[] = {Value((((h4_78298 > 12.0) ? (h4_78298 - 17.8) : (h4_78298 + 6.2)) / 12.0))}; call(G.clamp4_224, undefined, t175252, uint32_t(1)); }); const Value t175255 = listOf(({ const Value t175253 = w_78295; ({ const Value t175254[] = {s2_78296}; invoke(t175253, NM(416), SITE(116534), t175254, uint32_t(1)); }); })); Value a2_78302 = element(t175255, 0.0); Value b_78303 = element(t175255, 1.0); Value t_78304 = element(t175255, 2.0); Value dome3_78305 = get(({ const Value t175256[] = {w_78295, s2_78296}; call(G.chapter_2856, undefined, t175256, uint32_t(2)); }), NM(870), SITE(116535)); Value L3_78306 = ({ Value t175258; t175258 = ({ const Value t175259 = dome3_78305; if (t175259.none()) goto L175257; get(t175259, NM(3094), SITE(116536)); }); L175257: t175258; }); double air_78307 = ({ Value t175272 = ({ const Value t175260[] = {w_78295, s2_78296}; call(G.depthAt_2866, undefined, t175260, uint32_t(2)); }); Jmax(num(t175272), (truthy(L3_78306) ? ({ Value t175271 = ({ const Value t175261[] = {s2_78296, element(get(element(L3_78306, 0.0), NM(1609), SITE(116537)), 0.0), Value((num(({ const Value t175262 = get(element(L3_78306, 0.0), NM(1609), SITE(116538)); ({ const Value t175263[] = {Value((-1.0))}; invoke(t175262, NM(53), SITE(116539), t175263, uint32_t(1)); }); })) - 30.0))}; call(G.ease_227, undefined, t175261, uint32_t(3)); }); (num(t175271) * (1.0 - num(({ const Value t175264[] = {s2_78296, add(element(get(({ const Value t175265 = L3_78306; ({ const Value t175266[] = {Value((-1.0))}; invoke(t175265, NM(53), SITE(116540), t175266, uint32_t(1)); }); }), NM(1609), SITE(116541)), 0.0), Value(30.0)), ({ const Value t175269 = get(({ const Value t175267 = L3_78306; ({ const Value t175268[] = {Value((-1.0))}; invoke(t175267, NM(53), SITE(116542), t175268, uint32_t(1)); }); }), NM(1609), SITE(116543)); ({ const Value t175270[] = {Value((-1.0))}; invoke(t175269, NM(53), SITE(116544), t175270, uint32_t(1)); }); })}; call(G.ease_227, undefined, t175264, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t175273[] = {({ const Value t175274[] = {f12791(a2_78302, cool_78300, day17_78299), f12791(b_78303, cool_78300, day17_78299), t_78304}; call(G.mix3_225, undefined, t175274, uint32_t(3)); }), Value(21.0), Value(air_78307)}; call(G.mix3_225, undefined, t175273, uint32_t(3)); }))));
}
// q 90175
Value w12798(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_78334 = c[0]; Value a2_78335 = c[1]; 
return ({ const Value t175308[] = {(truthy(get(self, NM(140), SITE(116572))) ? listed({Value(((num(element(v_78334, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_78334, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_78334, 2.0)) * 0.25) + 17.0))}) : v_78334), a2_78335}; call(G.css3_2873, undefined, t175308, uint32_t(2)); });
}
// glow 90232
Value w12806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_78363 = c[0]; Value y_78364 = c[1]; Value r_78365 = c[2]; Value v_78366 = c[3]; Value a2_78367 = c[4]; 
const Value t175382 = self; needObject(t175382); Value c2_78368 = get(t175382, NM(154), SITE(116628)); Value g_78369 = ({ const Value t175383 = c2_78368; ({ const Value t175384[] = {x_78363, y_78364, Value(0.0), x_78363, y_78364, r_78365}; invoke(t175383, NM(42), SITE(116629), t175384, uint32_t(6)); }); });
(void)({ const Value t175385 = g_78369; ({ const Value t175386[] = {Value(0.0), ({ const Value t175387[] = {v_78366, a2_78367}; call(G.css3_2873, undefined, t175387, uint32_t(2)); })}; invoke(t175385, NM(43), SITE(116630), t175386, uint32_t(2)); }); });
(void)({ const Value t175388 = g_78369; ({ const Value t175389[] = {Value(0.4), ({ const Value t175390[] = {v_78366, Value((num(a2_78367) * 0.3))}; call(G.css3_2873, undefined, t175390, uint32_t(2)); })}; invoke(t175388, NM(43), SITE(116631), t175389, uint32_t(2)); }); });
(void)({ const Value t175391 = g_78369; ({ const Value t175392[] = {Value(1.0), ({ const Value t175393[] = {v_78366, Value(0.0)}; call(G.css3_2873, undefined, t175393, uint32_t(2)); })}; invoke(t175391, NM(43), SITE(116632), t175392, uint32_t(2)); }); });
(void)({ const Value t175394 = g_78369; set(c2_78368, NM(25), t175394, SITE(116633)); t175394; });
(void)({ const Value t175395 = c2_78368; ({ const Value t175396[] = {Value((num(x_78363) - num(r_78365))), Value((num(y_78364) - num(r_78365))), Value((2.0 * num(r_78365))), Value((2.0 * num(r_78365)))}; invoke(t175395, NM(44), SITE(116634), t175396, uint32_t(4)); }); });
return undefined;
}
// slide 90943
Value w12884(const Call& c) { (void)c;     Value B13_78842 = c[0]; 
(void)({ const Value t176329 = B13_78842; ({ const Value t176330[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t176329, NM(48), SITE(117010), t176330, uint32_t(3)); }); });
(void)({ const Value t176331 = B13_78842; ({ const Value t176332[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t176331, NM(48), SITE(117011), t176332, uint32_t(3)); }); });
{ double y_78843 = 0.4;
for (; (y_78843 < 3.4); (void)(y_78843 = (y_78843 + 0.36))) {
(void)({ const Value t176334 = B13_78842; ({ const Value t176335[] = {listed({listed({Value((-2.0)), Value(y_78843)}), listed({Value((-1.2)), Value(y_78843)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.07)}; invoke(t176334, NM(48), SITE(117012), t176335, uint32_t(3)); }); });
} }
(void)({ const Value t176336 = B13_78842; ({ const Value t176337[] = {Value((-2.1)), Value(3.3), Value(1.2), Value(0.14), listed({Value(214.0), Value(174.0), Value(92.0)})}; invoke(t176336, NM(107), SITE(117013), t176337, uint32_t(5)); }); });
(void)({ const Value t176338 = B13_78842; ({ const Value t176339[] = {listed({listed({Value((-2.3)), Value(4.4)}), listed({Value((-1.6)), Value(5.2)}), listed({Value((-0.9)), Value(4.4)})}), listed({Value(198.0), Value(84.0), Value(66.0)})}; invoke(t176338, NM(260), SITE(117014), t176339, uint32_t(2)); }); });
(void)({ const Value t176340 = B13_78842; ({ const Value t176341[] = {listed({listed({Value((-1.0)), Value(3.4)}), listed({Value(2.4), Value(0.5)}), listed({Value(3.4), Value(0.35)})}), listed({Value(240.0), Value(190.0), Value(70.0)}), Value(0.34)}; invoke(t176340, NM(48), SITE(117015), t176341, uint32_t(3)); }); });
(void)({ const Value t176342 = B13_78842; ({ const Value t176343[] = {listed({listed({Value(0.9), Value(1.7)}), listed({Value(0.9), Value(0.0)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.1)}; invoke(t176342, NM(48), SITE(117016), t176343, uint32_t(3)); }); });
return undefined;
}
// swing 91098
Value w12909(const Call& c) { Globals& G = *now_; (void)c;     Value E2_78934 = c[0]; 
(void)({ const Value t176573 = E2_78934; ({ const Value t176574[] = {TX(1391), Value(0.0), Value(0.0), Value(7.0), Value(4.6)}; invoke(t176573, NM(466), SITE(117141), t176574, uint32_t(5)); }); });
double L3_78935 = 3.5;
for (Walk t176575(listed({listed({Value(1.0), Value((-1.1)), Value(0.0)}), listed({Value(2.0), Value(1.1), Value(2.3)})})); t176575.next();) { const Value t176576 = listOf(t176575.now()); Value k_78936 = element(t176576, 0.0); Value x_78937 = element(t176576, 1.0); Value T5_78938 = element(t176576, 2.0);
{
double a2_78939 = (truthy(({ const bool t176580 = less(get(E2_78934, NM(950), SITE(117143)), Value(0.3), 1); !t176580 ? Value(t176580) : get(E2_78934, NM(278), SITE(117144)); })) ? (0.55 * std::sin(({ double t176579 = ({ Value t176577 = add(get(E2_78934, NM(147), SITE(117142)), T5_78938); (num(t176577) * G.TAU47_2893); }); (t176579 / ({ double t176578 = G.TAU47_2893; (t176578 * std::sqrt((L3_78935 / G.G9_2894))); })); }))) : 0.0); Value sx_78940 = add(x_78937, Value((((equal(k_78936, Value(1.0)) ? 1.0 : 1.0) * std::sin(a2_78939)) * L3_78935))); double sy_78941 = (4.2 - (std::cos(a2_78939) * L3_78935));
(void)({ const Value t176581 = get(E2_78934, NM(663), SITE(117145)); ({ const Value t176582[] = {listed({listed({listed({x_78937, Value(4.2)}), listed({sx_78940, Value(sy_78941)})})}), ({ const Value t176583 = E2_78934; ({ const Value t176584[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t176583, NM(188), SITE(117146), t176584, uint32_t(1)); }); }), Value(1.0)}; invoke(t176581, NM(261), SITE(117147), t176582, uint32_t(3)); }); });
(void)({ const Value t176585 = get(E2_78934, NM(663), SITE(117148)); ({ const Value t176586[] = {Value((num(sx_78940) - 0.25)), Value((sy_78941 - 0.05)), Value(0.5), Value(0.06), ({ const Value t176587 = E2_78934; ({ const Value t176588[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t176587, NM(188), SITE(117149), t176588, uint32_t(1)); }); }), Value(false)}; invoke(t176585, NM(107), SITE(117150), t176586, uint32_t(6)); }); });
if (truthy(({ const bool t176589 = less(get(E2_78934, NM(950), SITE(117151)), Value(0.3), 1); !t176589 ? Value(t176589) : get(E2_78934, NM(278), SITE(117152)); }))) {
(void)({ const Value t176590[] = {E2_78934, k_78936, Value((num(sx_78940) - 0.1)), made(SHAPE(1889), {TX(921), Value(1.0), Value((sy_78941 - 0.3))})}; call(G.kid2_2921, undefined, t176590, uint32_t(4)); });
}
}
}
return undefined;
}
// domePlace 91515
Value w12960(const Call& c) { Globals& G = *now_; (void)c;     Value w_79118 = c[0]; Value d_79119 = c[1]; 
return ({ const Value t176989[] = {w_79118, add(TX(5810), Value(Jround(num(get(d_79119, NM(77), SITE(117451)))))), Value(function(w12961, "", 0, {d_79119, w_79118}, 2))}; call(G.remember_2938, undefined, t176989, uint32_t(3)); });
}
// function 94635
Value w13095(const Call& c) { (void)c;   const Value K_79654 = c.fn->held_()[0]; const Value i_79655 = c.fn->held_()[1];  Value q2_79656 = c[0]; 
return ({ const Value t178287 = get(K_79654, NM(78), SITE(118235)); ({ const Value t178288[] = {q2_79656, get(i_79655, NM(133), SITE(118236))}; invoke(t178287, NM(53), SITE(118237), t178288, uint32_t(2)); }); });
}
// g 95985
Value f13189(Value X__80222, Value K_80202, Value q2_80203) { 
return ({ const Value t179855 = K_80202; ({ const Value t179856[] = {(less(get(q2_80203, NM(133), SITE(119139)), Value(52.0), 0) ? ({ const Value t179857 = get(K_80202, NM(144), SITE(119134)); ({ const Value t179858[] = {X__80222}; invoke(t179857, NM(40), SITE(119135), t179858, uint32_t(1)); }); }) : ({ const Value t179859 = get(K_80202, NM(78), SITE(119136)); ({ const Value t179860[] = {X__80222, get(q2_80203, NM(133), SITE(119137))}; invoke(t179859, NM(53), SITE(119138), t179860, uint32_t(2)); }); })), get(q2_80203, NM(133), SITE(119140))}; invoke(t179855, NM(312), SITE(119141), t179856, uint32_t(2)); }); });
}
// newyear 96569
Value w13247(const Call& c) { (void)c;     Value d_80443 = c[0]; 
return Value((less(d_80443, Value(361.0), 1) || less(d_80443, Value(8.0), 0)));
}
// function 96861
Value w13291(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_80733 = c.fn->held_()[0];  Value i_80734 = c[0]; 
return ({ const Value t180835[] = {add(s2_80733, i_80734), Value(((((num(i_80734) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t180836[] = {s2_80733, i_80734}; call(G.hash_228, undefined, t180836, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_2441, undefined, t180835, uint32_t(7)); });
}
// higan 96892
Value w13295(const Call& c) { Globals& G = *now_; (void)c;     Value s2_80764 = c[0]; 
Value m3_80765 = Value(array());
{ double i_80766 = 0.0;
for (; (i_80766 < 5.0); (i_80766 = (i_80766 + 1.0))) {
{
double x_80767 = ((((i_80766 / 4.0) * 2.0) - 1.0) * 0.4); double y_80768 = (0.8 + (0.16 * num(({ const Value t180871[] = {s2_80764, Value(i_80766)}; call(G.hash_228, undefined, t180871, uint32_t(2)); }))));
(void)({ const Value t180872 = m3_80765; ({ const Value t180873[] = {({ const Value t180874[] = {Value((x_80767 * 0.8)), Value(0.0), Value(x_80767), Value(y_80768), Value(0.012), Value(0.01)}; call(G.stick3_2438, undefined, t180874, uint32_t(6)); })}; invoke(t180872, NM(2), SITE(119664), t180873, uint32_t(1)); }); });
{ double e_80769 = 0.0;
for (; (e_80769 < 5.0); (e_80769 = (e_80769 + 1.0))) {
{
double a2_80770 = ((-1.2) + ((2.4 * e_80769) / 4.0));
(void)({ const Value t180876 = m3_80765; ({ const Value t180877[] = {({ const Value t180878[] = {Value(x_80767), Value(y_80768), Value((x_80767 + (std::sin(a2_80770) * 0.16))), Value((y_80768 + (std::cos(a2_80770) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick3_2438, undefined, t180878, uint32_t(6)); })}; invoke(t180876, NM(2), SITE(119665), t180877, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t180879[] = {m3_80765}; call(G.many3_2437, undefined, t180879, uint32_t(1)); });
}
// pickOf3 97426
Value w13320(const Call& c) { (void)c;     Value l_80890 = c[0]; Value h4_80891 = c[1]; 
return element(l_80890, ({ double t181138 = (num(lengthOf(l_80890, SITE(119781))) - 1.0); Jmin(t181138, double(i32((num(h4_80891) * num(lengthOf(l_80890, SITE(119782))))) | i32(0.0))); }));
}
// function 98303
Value w13365(const Call& c) { (void)c;   const Value i_81090 = c.fn->held_()[0];  Value q2_81091 = c[0]; 
return Value((equal(get(q2_81091, NM(56), SITE(119896)), TX(219)) && (std::fabs(({ Value t181377 = get(q2_81091, NM(77), SITE(119897)); (num(t181377) - (num(i_81090) * 9.0)); })) < 7.0)));
}
// setHall 98603
Value w13370(const Call& c) { Globals& G = *now_; (void)c;     Value f3_81102 = c[0]; 
(void)(G.hall2_3250 = f3_81102);
return undefined;
}
// fishharbour 100160
Value w13444(const Call& c) { Globals& G = *now_; (void)c;     Value K_81682 = c[0]; Value i_81683 = c[1]; Value T5_81684 = c[2]; 
Value y02_81685 = ({ const Value t182903 = K_81682; ({ const Value t182904[] = {Value(0.0), get(i_81683, NM(133), SITE(120677))}; invoke(t182903, NM(312), SITE(120678), t182904, uint32_t(2)); }); }); Value P15_81686 = ({ const Value t182905[] = {K_81682, get(T5_81684, NM(108), SITE(120679)), y02_81685, get(T5_81684, NM(250), SITE(120680)), get(T5_81684, NM(48), SITE(120681))}; call(G.pen6_3148, undefined, t182905, uint32_t(5)); }); Value f3_81687 = ({ const Value t182906[] = {K_81682}; call(G.near6_2424, undefined, t182906, uint32_t(1)); }); Value s2_81688 = get(i_81683, NM(131), SITE(120682));
(void)({ const Value t182907 = P15_81686; ({ const Value t182908[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t182909[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_81687, undefined, t182909, uint32_t(1)); })}; invoke(t182907, NM(107), SITE(120683), t182908, uint32_t(5)); }); });
{ double e_81689 = 0.0;
for (; (e_81689 < 24.0); (e_81689 = (e_81689 + 1.0))) {
(void)({ const Value t182911[] = {P15_81686, Value((((-60.0) + (e_81689 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_81689) & i32(1.0))))), ({ const Value t182912[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_81687, undefined, t182912, uint32_t(1)); })}; call(G.tetra_3285, undefined, t182911, uint32_t(4)); });
} }
(void)({ const Value t182913 = P15_81686; ({ const Value t182914[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t182915[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_81687, undefined, t182915, uint32_t(1)); })}; invoke(t182913, NM(107), SITE(120684), t182914, uint32_t(5)); }); });
(void)({ const Value t182916 = P15_81686; ({ const Value t182917[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t182918 = K_81682; ({ const Value t182919[] = {({ const Value t182920 = K_81682; ({ const Value t182921[] = {({ const Value t182922 = get(K_81682, NM(186), SITE(120685)); ({ const Value t182923[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t182922, NM(282), SITE(120686), t182923, uint32_t(1)); }); }), G.RED16_3141, Value(({ Value t182925 = ({ const Value t182924[] = {K_81682}; call(G.eve3_3157, undefined, t182924, uint32_t(1)); }); (num(t182925) * ((std::sin((num(get(K_81682, NM(148), SITE(120687))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t182920, NM(249), SITE(120688), t182921, uint32_t(3)); }); })}; invoke(t182918, NM(248), SITE(120689), t182919, uint32_t(1)); }); })}; invoke(t182916, NM(246), SITE(120690), t182917, uint32_t(4)); }); });
if ((less(({ const Value t182926[] = {K_81682}; call(G.eve3_3157, undefined, t182926, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K_81682, NM(148), SITE(120691))) * 1.4)) > 0.2))) {
(void)({ const Value t182927[] = {K_81682, ({ const Value t182928 = P15_81686; ({ const Value t182929[] = {Value(49.0)}; invoke(t182928, NM(108), SITE(120692), t182929, uint32_t(1)); }); }), ({ const Value t182930 = P15_81686; ({ const Value t182931[] = {Value(8.6)}; invoke(t182930, NM(256), SITE(120693), t182931, uint32_t(1)); }); }), Value((8.0 * num(get(P15_81686, NM(250), SITE(120694))))), G.RED16_3141, Value(0.5)}; call(G.glow3_2428, undefined, t182927, uint32_t(6)); });
}
{ double e_81690 = 0.0;
for (; (e_81690 < 6.0); (e_81690 = (e_81690 + 1.0))) {
{
double z_81691 = ({ double t182933 = (num(get(i_81683, NM(133), SITE(120695))) - 7.0); (t182933 - (2.0 * double(i32(e_81690) & i32(1.0)))); }); double m3_81692 = ({ Value t182934 = get(K_81682, NM(196), SITE(120696)); (num(t182934) / num(add(Value(z_81691), get(K_81682, NM(300), SITE(120697))))); }); Value Q4_81693 = ({ const Value t182935[] = {K_81682, ({ const Value t182936 = K_81682; ({ const Value t182937[] = {Value(({ double t182941 = ({ double t182938 = (num(get(i_81683, NM(77), SITE(120698))) - 36.0); (t182938 + (e_81690 * 13.0)); }); (t182941 + (3.0 * num(({ const Value t182939 = T5_81684; ({ const Value t182940[] = {Value(e_81690)}; invoke(t182939, NM(152), SITE(120699), t182940, uint32_t(1)); }); })))); })), Value(z_81691)}; invoke(t182936, NM(311), SITE(120700), t182937, uint32_t(2)); }); }), Value(({ Value t182945 = ({ const Value t182942 = K_81682; ({ const Value t182943[] = {Value(0.0), Value(z_81691)}; invoke(t182942, NM(312), SITE(120701), t182943, uint32_t(2)); }); }); (num(t182945) - ((0.1 * std::sin(({ double t182944 = (num(get(K_81682, NM(148), SITE(120702))) * 0.8); (t182944 + e_81690); }))) * m3_81692)); })), Value(m3_81692), get(T5_81684, NM(48), SITE(120703)), Value((truthy(double(i32(e_81690) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen6_3148, undefined, t182935, uint32_t(6)); });
(void)({ const Value t182946[] = {K_81682, Q4_81693, add(Value(e_81690), s2_81688), f3_81687}; call(G.boat3_3284, undefined, t182946, uint32_t(4)); });
}
} }
(void)({ const Value t182947 = P15_81686; ({ const Value t182948[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t182949[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_81687, undefined, t182949, uint32_t(1)); }), Value(1.8)}; invoke(t182947, NM(261), SITE(120704), t182948, uint32_t(3)); }); });
return undefined;
}
// zengarden 100337
Value w13462(const Call& c) { Globals& G = *now_; (void)c;     Value K_81807 = c[0]; Value i_81808 = c[1]; Value T5_81809 = c[2]; 
Value P15_81810 = ({ const Value t183356[] = {K_81807, T5_81809}; call(G.at7_3264, undefined, t183356, uint32_t(2)); }); Value f3_81811 = ({ const Value t183357[] = {K_81807}; call(G.near6_2424, undefined, t183357, uint32_t(1)); }); Value s2_81812 = get(i_81808, NM(131), SITE(120927));
(void)({ const Value t183358 = P15_81810; ({ const Value t183359[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t183360[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_81811, undefined, t183360, uint32_t(1)); })}; invoke(t183358, NM(107), SITE(120928), t183359, uint32_t(5)); }); });
(void)({ const Value t183361 = P15_81810; ({ const Value t183362[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t183363[] = {element(G.TILE5_3252, 0.0)}; call(f3_81811, undefined, t183363, uint32_t(1)); })}; invoke(t183361, NM(260), SITE(120929), t183362, uint32_t(2)); }); });
(void)({ const Value t183364[] = {K_81807, P15_81810, listed({listed({Value((-13.0)), Value(7.0), TX(2335)}), listed({Value((-4.0)), Value(8.0), TX(2296)}), listed({Value(9.0), Value(7.0), TX(2355)}), listed({Value(14.0), Value(9.0), TX(2296)})}), s2_81812}; call(G.trees_3269, undefined, t183364, uint32_t(4)); });
(void)({ const Value t183365 = P15_81810; ({ const Value t183366[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t183367[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_81811, undefined, t183367, uint32_t(1)); })}; invoke(t183365, NM(107), SITE(120930), t183366, uint32_t(5)); }); });
(void)({ const Value t183368 = P15_81810; ({ const Value t183369[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t183370[] = {element(G.TILE5_3252, 0.0)}; call(f3_81811, undefined, t183370, uint32_t(1)); })}; invoke(t183368, NM(260), SITE(120931), t183369, uint32_t(2)); }); });
(void)({ const Value t183371 = P15_81810; ({ const Value t183372[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t183373[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_81811, undefined, t183373, uint32_t(1)); })}; invoke(t183371, NM(260), SITE(120932), t183372, uint32_t(2)); }); });
Value l_81813 = Value(array());
{ double e_81814 = 1.0;
for (; (e_81814 < 8.0); (e_81814 = (e_81814 + 1.0))) {
(void)({ const Value t183375 = l_81813; ({ const Value t183376[] = {listed({listed({Value(((-15.0) - (e_81814 * 0.31))), Value((0.3 - (e_81814 * 0.19)))}), listed({Value((15.0 + (e_81814 * 0.31))), Value((0.3 - (e_81814 * 0.19)))})})}; invoke(t183375, NM(2), SITE(120933), t183376, uint32_t(1)); }); });
} }
(void)({ const Value t183377 = P15_81810; ({ const Value t183378[] = {l_81813, ({ const Value t183379[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_81811, undefined, t183379, uint32_t(1)); }), Value(0.8)}; invoke(t183377, NM(261), SITE(120934), t183378, uint32_t(3)); }); });
for (Walk t183380(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t183380.next();) { const Value t183381 = listOf(t183380.now()); Value a2_81815 = element(t183381, 0.0); Value b_81816 = element(t183381, 1.0); Value r_81817 = element(t183381, 2.0);
{
(void)({ const Value t183382 = P15_81810; ({ const Value t183383[] = {({ const Value t183384[] = {s2_81812, a2_81815, Value((num(b_81816) - 0.2)), Value((num(r_81817) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_2441, undefined, t183384, uint32_t(7)); }), ({ const Value t183385[] = {listed({Value(107.0), Value(122.0), Value(80.0)})}; call(f3_81811, undefined, t183385, uint32_t(1)); }), Value(false)}; invoke(t183382, NM(260), SITE(120935), t183383, uint32_t(3)); }); });
(void)({ const Value t183386 = P15_81810; ({ const Value t183387[] = {({ const Value t183388[] = {add(s2_81812, a2_81815), a2_81815, add(b_81816, Value((num(r_81817) * 0.4))), r_81817, Value((num(r_81817) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_2441, undefined, t183388, uint32_t(7)); }), ({ const Value t183389[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_81811, undefined, t183389, uint32_t(1)); })}; invoke(t183386, NM(260), SITE(120936), t183387, uint32_t(2)); }); });
}
}
return undefined;
}
// z 102223
Value w13642(const Call& c) { Globals& G = *now_; (void)c;     Value X_82943 = c[0]; 
return Value((equal(get(get(X_82943, NM(115), SITE(122670)), NM(116), SITE(122671)), TX(2249)) ? 60.0 : G.FZ_3210));
}
// resting 102232
Value w13645(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_3333;
}
// dry4 102240
Value w13651(const Call& c) { (void)c;     Value e_82951 = c[0]; 
return Value(less(get(get(e_82951, NM(145), SITE(122678)), NM(128), SITE(122679)), Value(0.15), 0));
}
// flag 106801
Value w13955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84534 = c[0]; Value d_84535 = c[1]; Value h4_84536 = c[2]; Value c2_84537 = c[3]; Value t188923 = c[4]; if (t188923.undef()) t188923 = c2_84537; Value c22_84538 = t188923; 
(void)({ const Value t188924 = self; ({ const Value t188925[] = {X_84534, d_84535}; invoke(t188924, NM(53), SITE(124177), t188925, uint32_t(2)); }); });
(void)({ const Value t188926 = self; ({ const Value t188927[] = {X_84534, d_84535, Value(0.0), h4_84536, Value(0.07), get(G.C2_3569, NM(1745), SITE(124178))}; invoke(t188926, NM(478), SITE(124179), t188927, uint32_t(6)); }); });
{ double i_84539 = 0.0;
for (; (i_84539 < 3.0); (i_84539 = (i_84539 + 1.0))) {
(void)({ const Value t188929 = self; ({ const Value t188930[] = {listed({listed({add(X_84534, Value((i_84539 * 0.55))), Value(({ double t188931 = (num(h4_84536) - 1.0); (t188931 + (0.06 * double(i32(i_84539) & i32(1.0)))); })), d_84535}), listed({add(X_84534, Value(((i_84539 + 1.0) * 0.55))), Value(({ double t188932 = (num(h4_84536) - 1.0); (t188932 + (0.06 * double(i32((i_84539 + 1.0)) & i32(1.0)))); })), d_84535}), listed({add(X_84534, Value(((i_84539 + 1.0) * 0.55))), Value(({ double t188933 = (num(h4_84536) - 0.05); (t188933 + (0.06 * double(i32((i_84539 + 1.0)) & i32(1.0)))); })), d_84535}), listed({add(X_84534, Value((i_84539 * 0.55))), Value(({ double t188934 = (num(h4_84536) - 0.05); (t188934 + (0.06 * double(i32(i_84539) & i32(1.0)))); })), d_84535})}), ({ const Value t188935[] = {((i_84539 == 1.0) ? c22_84538 : c2_84537), Value((1.0 - (0.06 * i_84539)))}; call(G.dim8_3568, undefined, t188935, uint32_t(2)); })}; invoke(t188929, NM(674), SITE(124180), t188930, uint32_t(2)); }); });
} }
return undefined;
}
// horns 107144
Value w13988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84812 = c[0]; Value d_84813 = c[1]; Value t189465 = c[2]; if (t189465.undef()) t189465 = Value(4.6); Value h4_84814 = t189465; Value t189466 = c[3]; if (t189466.undef()) t189466 = Value(2.0); Value n3_84815 = t189466; 
(void)({ const Value t189467 = self; ({ const Value t189468[] = {X_84812, d_84813}; invoke(t189467, NM(53), SITE(124409), t189468, uint32_t(2)); }); });
(void)({ const Value t189469 = self; ({ const Value t189470[] = {X_84812, d_84813, Value(0.0), h4_84814, Value(0.09), listed({Value(176.0), Value(148.0), Value(92.0)})}; invoke(t189469, NM(478), SITE(124410), t189470, uint32_t(6)); }); });
{ double i_84816 = 0.0;
for (; less(Value(i_84816), n3_84815, 0); (i_84816 = (i_84816 + 1.0))) {
{
double e_84817 = (truthy(double(i32(i_84816) & i32(1.0))) ? 1.0 : (-1.0)); double y_84818 = ({ double t189472 = (num(h4_84814) - 0.35); (t189472 - (i_84816 * 0.42)); });
(void)({ const Value t189473 = self; ({ const Value t189474[] = {listed({listed({X_84812, Value((y_84818 - 0.09)), d_84813}), listed({add(X_84812, Value((e_84817 * 0.75))), Value((y_84818 - 0.34)), Value((num(d_84813) - 0.35))}), listed({add(X_84812, Value((e_84817 * 0.75))), Value((y_84818 + 0.34)), Value((num(d_84813) - 0.35))}), listed({X_84812, Value((y_84818 + 0.09)), d_84813})}), listed({Value(128.0), Value(132.0), Value(130.0)})}; invoke(t189473, NM(674), SITE(124411), t189474, uint32_t(2)); }); });
(void)({ const Value t189475 = self; ({ const Value t189476[] = {add(X_84812, Value((e_84817 * 0.76))), Value(y_84818), Value(0.35), Value((num(d_84813) - 0.37)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t189475, NM(246), SITE(124412), t189476, uint32_t(5)); }); });
if (truthy(get(self, NM(1747), SITE(124413)))) {
(void)({ const Value t189477 = self; ({ const Value t189478[] = {add(X_84812, Value((e_84817 * 0.77))), Value((num(d_84813) - 0.7)), Value((num(d_84813) - 0.02)), Value((y_84818 - 0.33)), Value((y_84818 + 0.33)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t189477, NM(109), SITE(124414), t189478, uint32_t(6)); }); });
}
(void)({ const Value t189479 = self; ({ const Value t189480[] = {Value((num(add(X_84812, Value((e_84817 * 0.02)))) - 0.1)), add(add(X_84812, Value((e_84817 * 0.02))), Value(0.1)), Value((num(d_84813) - 0.1)), add(d_84813, Value(0.1)), Value((y_84818 - 0.14)), Value((y_84818 + 0.14)), listed({Value(84.0), Value(88.0), Value(88.0)})}; invoke(t189479, NM(107), SITE(124415), t189480, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 108060
Value w14073(const Call& c) { Globals& G = *now_; (void)c;   const Value K_85253 = c.fn->held_()[0];  Value a2_85317 = c[0]; 
(void)({ const Value t190998 = K_85253; ({ const Value t190999[] = {add(a2_85317, Value(1.6)), Value(5.0)}; invoke(t190998, NM(53), SITE(125144), t190999, uint32_t(2)); }); });
(void)({ const Value t191000 = K_85253; ({ const Value t191001[] = {add(a2_85317, Value(1.6)), Value(0.9), Value(5.6), Value(1.7), get(G.C2_3569, NM(3158), SITE(125145)), Value(0.75)}; invoke(t191000, NM(738), SITE(125146), t191001, uint32_t(6)); }); });
(void)({ const Value t191002 = K_85253; ({ const Value t191003[] = {add(a2_85317, Value(1.6)), Value(2.2), Value(5.6), Value(0.95), ({ const Value t191004[] = {get(G.C2_3569, NM(3158), SITE(125147)), Value(1.05)}; call(G.dim8_3568, undefined, t191004, uint32_t(2)); }), Value(0.9)}; invoke(t191002, NM(738), SITE(125148), t191003, uint32_t(6)); }); });
return undefined;
}
// function 109445
Value w14136(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value G17_85577 = c.fn->held_()[0]; const Value pick7_85576 = c.fn->held_()[1]; const Value K_85574 = c.fn->held_()[2]; const Value name_85575 = c.fn->held_()[3];  Value c2_85578 = c[0]; 
Box* see3_85582 = box();
Value l_85579 = element(G17_85577, Jmod(num(pick7_85576), num(lengthOf(G17_85577, SITE(125528))))); Value sh3_85580 = ({ const Value t191588 = get(l_85579, NM(580), SITE(125529)); truthy(t191588) ? t191588 : l_85579; });
Box* W9_85581 = box(Value(1.0));
see3_85582->v = Value(function(w14137, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_85582), 0), Value(reinterpret_cast<uint64_t>(W9_85581), 0)}, 2));
(void)f14137(sh3_85580, see3_85582, W9_85581);
(void)({ const Value t191589 = W9_85581->v; set(self, NM(314), t191589, SITE(125530)); t191589; });
double k_85583 = (({ double t191590 = G.CELL14_3640; (t191590 / num(W9_85581->v)); }) * 0.97);
(void)({ const Value t191591 = c2_85578; ({ const Value t191592[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t191591, NM(1069), SITE(125531), t191592, uint32_t(6)); }); });
(void)({ const Value t191593 = c2_85578; invoke(t191593, NM(174), SITE(125532), nullptr, uint32_t(0)); });
(void)({ const Value t191594 = K_85574; ({ const Value t191595[] = {c2_85578, l_85579, Value((G.CELL14_3640 / 2.0)), Value((G.CELL14_3640 - 1.0)), Value(k_85583)}; invoke(t191594, NM(293), SITE(125533), t191595, uint32_t(5)); }); });
Value g_85584 = ({ const Value t191596 = c2_85578; ({ const Value t191597[] = {Value(0.0), Value(G.CELL14_3640), Value(0.0), Value((G.CELL14_3640 - k_85583))}; invoke(t191596, NM(280), SITE(125534), t191597, uint32_t(4)); }); });
(void)({ const Value t191598 = g_85584; ({ const Value t191599[] = {Value(0.0), TX(8879)}; invoke(t191598, NM(43), SITE(125535), t191599, uint32_t(2)); }); });
(void)({ const Value t191600 = g_85584; ({ const Value t191601[] = {Value(0.5), TX(8880)}; invoke(t191600, NM(43), SITE(125536), t191601, uint32_t(2)); }); });
(void)({ const Value t191602 = g_85584; ({ const Value t191603[] = {Value(1.0), TX(1411)}; invoke(t191602, NM(43), SITE(125537), t191603, uint32_t(2)); }); });
(void)({ const Value t191604 = g_85584; set(c2_85578, NM(25), t191604, SITE(125538)); t191604; });
(void)({ const Value t191605 = c2_85578; invoke(t191605, NM(176), SITE(125539), nullptr, uint32_t(0)); });
Value w_85585 = ({ const Value t191606[] = {name_85575, l_85579}; call(G.workOf_406, undefined, t191606, uint32_t(2)); });
if (truthy(w_85585)) {
{
(void)f14138(get(w_85585, NM(221), SITE(125540)), TX(8881), 1.0, c2_85578, k_85583);
(void)f14138(get(w_85585, NM(218), SITE(125541)), TX(8882), 0.5, c2_85578, k_85583);
(void)f14138(element(get(w_85585, NM(219), SITE(125542)), 1.0), TX(1411), 0.55, c2_85578, k_85583);
(void)f14138(element(get(w_85585, NM(220), SITE(125543)), 1.0), TX(1411), 0.5, c2_85578, k_85583);
}
}
if (!truthy(get(G17_85577, NM(291), SITE(125544)))) {
{
(void)({ const Value t191607 = TX(8883); set(c2_85578, NM(173), t191607, SITE(125545)); t191607; });
(void)({ const double t191608 = 1.0; set(c2_85578, NM(177), Value(t191608), SITE(125546)); t191608; });
(void)({ const Value t191609 = c2_85578; invoke(t191609, NM(178), SITE(125547), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// kit 109584
Value w14153(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85719 = c[0]; 
Box* k_85720 = box(null);
{ try {
(void)({ const Value t191840 = get(self, NM(146), SITE(125726)); ({ const Value t191841[] = {s2_85719, Value(function(w14154, "", 1, {Value(reinterpret_cast<uint64_t>(k_85720), 0)}, 2))}; invoke(t191840, NM(1819), SITE(125727), t191841, uint32_t(2)); }); });
}
 catch (Thrown& t191839) { (void)t191839; 
} }
return k_85720->v;
}
// over 109673
Value w14171(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_85767 = c[0]; Value s2_85768 = c[1]; Value z_85769 = c[2]; 
double q2_85770 = 0.0;
for (Walk t191936(get(M7_85767, NM(76), SITE(125817))); t191936.next();) { Value h4_85771 = t191936.now();
{
double d_85772 = (({ double t191937 = (num(s2_85768) - num(get(h4_85771, NM(120), SITE(125818)))); Jmin(t191937, (num(get(h4_85771, NM(121), SITE(125819))) - num(s2_85768))); }) + 18.0);
if (((d_85772 <= 0.0) || less(z_85769, add(get(h4_85771, NM(153), SITE(125820)), Value(60.0)), 1))) {
continue;
}
double u_85773 = Jmin(1.0, (num(z_85769) / num(get(h4_85771, NM(153), SITE(125821))))); double arch4_85774 = (equal(get(h4_85771, NM(56), SITE(125822)), TX(2149)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_85773) * u_85773)))) : (1.0 - ((0.28 * u_85773) * u_85773)));
(void)(q2_85770 = ({ double t191939 = q2_85770; Jmax(t191939, ((5.0 + (({ double t191938 = (num(get(h4_85771, NM(444), SITE(125823))) * arch4_85774); (t191938 * (1.0 - std::exp(((-d_85772) / (equal(get(h4_85771, NM(56), SITE(125824)), TX(2149)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_85770);
}
// without3 111312
Value w14453(const Call& c) { Globals& G = *now_; (void)c;     Value l_87217 = c[0]; Value q2_87218 = c[1]; 
Value left_87219 = Value(array()); Value gone2_87220 = Value(array());
for (Walk t194004(l_87217); t194004.next();) { Value p_87221 = t194004.now();
{
{ double i_87222 = 0.0;
for (; truthy(({ const bool t194007 = ({ double t194006 = i_87222; less(Value(t194006), lengthOf(q2_87218, SITE(127276)), 0); }); !t194007 ? Value(t194007) : p_87221; })); (i_87222 = (i_87222 + 1.0))) {
{
Value a2_87223 = element(q2_87218, i_87222); Value b_87224 = element(q2_87218, ({ double t194008 = (i_87222 + 1.0); Jmod(t194008, num(lengthOf(q2_87218, SITE(127277)))); })); Value o_87225 = ({ const Value t194009[] = {p_87221, a2_87223, b_87224, Value((-1.0))}; call(G.half_3688, undefined, t194009, uint32_t(4)); });
if (truthy(o_87225)) {
(void)({ const Value t194010 = left_87219; ({ const Value t194011[] = {o_87225}; invoke(t194010, NM(2), SITE(127278), t194011, uint32_t(1)); }); });
}
(void)(p_87221 = ({ const Value t194012[] = {p_87221, a2_87223, b_87224, Value(1.0)}; call(G.half_3688, undefined, t194012, uint32_t(4)); }));
}
} }
if (truthy(p_87221)) {
(void)({ const Value t194013 = gone2_87220; ({ const Value t194014[] = {p_87221}; invoke(t194013, NM(2), SITE(127279), t194014, uint32_t(1)); }); });
}
}
}
return listed({left_87219, gone2_87220});
}
// mix8 112228
Value w14501(const Call& c) { (void)c;     Value a2_87300 = c[0]; Value b_87301 = c[1]; Value t_87302 = c[2]; 
return add(a2_87300, Value(((num(b_87301) - num(a2_87300)) * num(t_87302))));
}
// asia 114034
Value w14564(const Call& c) { Globals& G = *now_; (void)c;     Value K_87561 = c[0]; Value n3_87562 = c[1]; Value l_87563 = restArgs(c, 2); 
return ({ Arr* t194825 = array(2); t194825->push(K_87561); spread(t194825, l_87563); const Value t194825r = call(G.skyline3_6633, undefined, t194825->a, uint32_t(t194825->n)); keep(t194825); t194825r; });
}
// function 115572
Value w14816(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_88841 = c.fn->held_()[0]; const Value ch2_88803 = c.fn->held_()[1];  Value e_88842 = c[0]; 
return Value(({ double t197392 = std::fabs(({ Value t197391 = get(e_88842, NM(77), SITE(130125)); (num(t197391) - f14815(q2_88841, ch2_88803)); })); less(Value(t197392), add(get(G.STOP_774, NM(125), SITE(130126)), Value(20.0)), 0); }));
}
// function 115595
Value w14818(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_88859 = c.fn->held_()[0]; const Value W9_88854 = c.fn->held_()[1];  Value e_88860 = c[0]; 
return Value(({ double t197396 = std::fabs((num(get(e_88860, NM(77), SITE(130129))) - num(m3_88859))); less(Value(t197396), ({ Value t197395 = get(G.STOP_774, NM(125), SITE(130130)); add(t197395, Value((num(W9_88854) / 2.0))); }), 0); }));
}
// function 115624
Value w14821(const Call& c) { (void)c;     Value i_88884 = c[0]; 
return Value(((equal(get(i_88884, NM(56), SITE(130195)), TX(47)) || equal(get(i_88884, NM(56), SITE(130196)), TX(359))) || equal(get(i_88884, NM(56), SITE(130197)), TX(48))));
}
// size2 115650
double f14829(Value q2_88916, Value f3_88903) { 
return Jmax(64.0, Jmin(2048.0, (num(q2_88916) * num(f3_88903))));
}
// function 115683
Value w14832(const Call& c) { (void)c;   const Value i_88899 = c.fn->held_()[0];  Value K_88940 = c[0]; 
return (truthy(get(i_88899, NM(537), SITE(130775))) ? ({ const Value t197875 = K_88940; ({ const Value t197876[] = {get(i_88899, NM(135), SITE(130771))}; invoke(t197875, NM(1390), SITE(130772), t197876, uint32_t(1)); }); }) : ({ const Value t197877 = K_88940; ({ const Value t197878[] = {get(i_88899, NM(135), SITE(130773)), Value(function(w14833, "", 0, {}, 2))}; invoke(t197877, NM(396), SITE(130774), t197878, uint32_t(2)); }); }));
}
// function 115752
Value w14842(const Call& c) { (void)c;   const Value i_88899 = c.fn->held_()[0];  Value p2_88960 = c[0]; 
return (less(get(i_88899, NM(109), SITE(130798)), Value(0.0), 0) ? Value(({ double t197894 = (-num(get(p2_88960, NM(1688), SITE(130794)))); (t197894 - num(({ const Value t197893 = get(i_88899, NM(879), SITE(130795)); truthy(t197893) ? t197893 : Value(11.0); }))); })) : ({ Value t197896 = get(p2_88960, NM(1689), SITE(130796)); add(t197896, ({ const Value t197895 = get(i_88899, NM(879), SITE(130797)); truthy(t197895) ? t197895 : Value(11.0); })); }));
}
// u 116098
Value f14879(double m3_89307, Value c2_89295) { Globals& G = *now_; 
return ({ const Value t198361[] = {Value(({ double t198363 = (m3_89307 - num(get(c2_89295, NM(237), SITE(131299)))); (t198363 / ({ Value t198362 = get(c2_89295, NM(238), SITE(131300)); (num(t198362) - num(get(c2_89295, NM(237), SITE(131301)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t198361, uint32_t(3)); });
}
// shade8 116142
Value f14887(Value q3_89384, double f3_89385) { 
return listed({Value((num(element(q3_89384, 0.0)) * f3_89385)), Value((num(element(q3_89384, 1.0)) * f3_89385)), Value((num(element(q3_89384, 2.0)) * f3_89385))});
}
// mixc12 116693
Value w14935(const Call& c) { (void)c;     Value a2_89631 = c[0]; Value b_89632 = c[1]; Value t_89633 = c[2]; 
return ({ const Value t199267 = a2_89631; ({ const Value t199268[] = {Value(function(w14936, "", 2, {b_89632, t_89633}, 2))}; invoke(t199267, NM(16), SITE(132270), t199268, uint32_t(1)); }); });
}
// function 116693
Value w14936(const Call& c) { Globals& G = *now_; (void)c;   const Value b_89632 = c.fn->held_()[0]; const Value t_89633 = c.fn->held_()[1];  Value q2_89634 = c[0]; Value i_89635 = c[1]; 
return ({ const Value t199269[] = {q2_89634, element(b_89632, i_89635), t_89633}; call(G.mix10_3880, undefined, t199269, uint32_t(3)); });
}
// sheet5 117092
Value w14970(const Call& c) { (void)c;     Value w_89771 = c[0]; Value h4_89772 = c[1]; 
Value k_89773 = ({ const Value t199530 = global(NM(5), SITE(132434)); ({ const Value t199531[] = {TX(18)}; invoke(t199530, NM(39), SITE(132435), t199531, uint32_t(1)); }); });
(void)({ const Value t199532 = w_89771; set(k_89773, NM(27), t199532, SITE(132436)); t199532; });
(void)({ const Value t199533 = h4_89772; set(k_89773, NM(40), t199533, SITE(132437)); t199533; });
return ({ const Value t199534 = k_89773; ({ const Value t199535[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t199534, NM(41), SITE(132438), t199535, uint32_t(2)); }); });
}
// one6 118820
Value w15052(const Call& c) { (void)c;     Value P15_90008 = c[0]; Value d_90009 = c[1]; Value y02_90010 = c[2]; Value y12_90011 = c[3]; Value t200242 = c[4]; if (t200242.undef()) t200242 = Value(1.4); Value f3_90012 = t200242; 
return f4823(P15_90008, d_90009, y02_90010, y12_90011, f3_90012);
}
// back 119267
Value w15081(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90104 = c[0]; 
(void)({ const Value t200721 = P15_90104; ({ const Value t200722[] = {({ const Value t200723[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx_3900, undefined, t200723, uint32_t(4)); }), TX(1477), Value(0.35)}; invoke(t200721, NM(196), SITE(132795), t200722, uint32_t(3)); }); });
(void)({ const Value t200724[] = {P15_90104, ({ const Value t200725[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan2_3902, undefined, t200725, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one6_3943, undefined, t200724, uint32_t(5)); });
(void)({ const Value t200726 = P15_90104; ({ const Value t200727[] = {({ const Value t200728[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan2_3902, undefined, t200728, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t200726, NM(196), SITE(132796), t200727, uint32_t(3)); }); });
(void)({ const Value t200729[] = {P15_90104, ({ const Value t200730[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx_3900, undefined, t200730, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one6_3943, undefined, t200729, uint32_t(5)); });
(void)({ const Value t200731[] = {P15_90104, ({ const Value t200732[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx_3900, undefined, t200732, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one6_3943, undefined, t200731, uint32_t(5)); });
(void)({ const Value t200733 = P15_90104; ({ const Value t200734[] = {({ const Value t200735[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx_3900, undefined, t200735, uint32_t(5)); }), Value(0.6), TX(2550), Value(0.6)}; invoke(t200733, NM(198), SITE(132797), t200734, uint32_t(4)); }); });
(void)({ const Value t200736 = P15_90104; ({ const Value t200737[] = {({ const Value t200738[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx_3900, undefined, t200738, uint32_t(5)); }), TX(2555)}; invoke(t200736, NM(196), SITE(132798), t200737, uint32_t(2)); }); });
(void)({ const Value t200739[] = {P15_90104, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(9019), Value(true), Value(1.4)}; call(G.lam_7046, undefined, t200739, uint32_t(5)); });
(void)({ const Value t200740[] = {P15_90104, Value(34.0), Value(47.0), TX(2577), Value(73.0), Value(64.0)}; call(G.bump2_7049, undefined, t200740, uint32_t(6)); });
(void)({ const Value t200741 = P15_90104; ({ const Value t200742[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t200741, NM(600), SITE(132799), t200742, uint32_t(4)); }); });
(void)({ const Value t200743 = P15_90104; ({ const Value t200744[] = {({ const Value t200745[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx_3900, undefined, t200745, uint32_t(5)); }), G.KEI_3919}; invoke(t200743, NM(196), SITE(132800), t200744, uint32_t(2)); }); });
(void)({ const Value t200746 = P15_90104; ({ const Value t200747[] = {TX(1475), ({ const Value t200748[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx_3900, undefined, t200748, uint32_t(5)); })}; invoke(t200746, NM(272), SITE(132801), t200747, uint32_t(2)); }); });
return undefined;
}
// face 119503
Value w15095(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90132 = c[0]; 
(void)({ const Value t201030 = P15_90132; ({ const Value t201031[] = {({ const Value t201032[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx_3900, undefined, t201032, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t201030, NM(196), SITE(132879), t201031, uint32_t(3)); }); });
return undefined;
}
// back 119821
Value w15121(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90191 = c[0]; 
Value g_90192 = ({ const Value t201419[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_3902, undefined, t201419, uint32_t(7)); });
(void)({ const Value t201420[] = {P15_90191, g_90192, Value(222.0), Value(294.0), Value(3.0)}; call(G.one6_3943, undefined, t201420, uint32_t(5)); });
(void)({ const Value t201421 = P15_90191; ({ const Value t201422[] = {TX(9058), Value(2.0), TX(1477), Value(0.9)}; invoke(t201421, NM(198), SITE(132992), t201422, uint32_t(4)); }); });
(void)({ const Value t201423[] = {P15_90191, g_90192, Value(function(w15122, "", 0, {P15_90191}, 2))}; call(G.inside10_3907, undefined, t201423, uint32_t(3)); });
(void)({ const Value t201424 = P15_90191; ({ const Value t201425[] = {({ const Value t201426[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx_3900, undefined, t201426, uint32_t(5)); }), Value(0.9), TX(2550), Value(0.7)}; invoke(t201424, NM(198), SITE(132993), t201425, uint32_t(4)); }); });
(void)({ const Value t201427[] = {P15_90191, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents2_3963, undefined, t201427, uint32_t(6)); });
(void)({ const Value t201428[] = {P15_90191, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents2_3963, undefined, t201428, uint32_t(6)); });
(void)({ const Value t201429 = P15_90191; ({ const Value t201430[] = {TX(9059), Value(0.5), TX(2550), Value(0.5)}; invoke(t201429, NM(198), SITE(132994), t201430, uint32_t(4)); }); });
(void)({ const Value t201431[] = {P15_90191, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(9032), Value(true), Value(1.4), TX(2555)}; call(G.lam_7046, undefined, t201431, uint32_t(6)); });
(void)({ const Value t201432[] = {P15_90191, Value(54.0), Value(74.0), TX(2555), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump2_7049, undefined, t201432, uint32_t(7)); });
(void)({ const Value t201433[] = {P15_90191, Value(122.0), TX(2572)}; call(G.plate5_7050, undefined, t201433, uint32_t(3)); });
(void)({ const Value t201434 = P15_90191; ({ const Value t201435[] = {({ const Value t201436[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx_3900, undefined, t201436, uint32_t(5)); }), TX(45)}; invoke(t201434, NM(121), SITE(132995), t201435, uint32_t(2)); }); });
(void)({ const Value t201437[] = {P15_90191, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_3944, undefined, t201437, uint32_t(6)); });
(void)({ const Value t201438[] = {P15_90191, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe2_3915, undefined, t201438, uint32_t(4)); });
return undefined;
}
// nose 120963
Value w15209(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90379 = c[0]; 
Value f3_90380 = ({ const Value t202498[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_3899, undefined, t202498, uint32_t(4)); });
(void)({ const Value t202499 = P15_90379; ({ const Value t202500[] = {f3_90380, TX(2577)}; invoke(t202499, NM(196), SITE(133304), t202500, uint32_t(2)); }); });
(void)({ const Value t202501 = P15_90379; ({ const Value t202502[] = {f3_90380, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t202501, NM(251), SITE(133305), t202502, uint32_t(4)); }); });
(void)({ const Value t202503 = P15_90379; ({ const Value t202504[] = {TX(9120), Value(5.0), TX(2607), Value(0.8)}; invoke(t202503, NM(198), SITE(133306), t202504, uint32_t(4)); }); });
(void)f4871(P15_90379, made(SHAPE(2117), {Value(121.0), Value(46.0), Value(284.0), TX(9), TX(2607), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(216.0), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(2594), listed({Value(46.0), Value(98.0), TX(1499)}), ({ const Value t202505[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair2_3985, undefined, t202505, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t202506[] = {P15_90379, Value(58.0), TX(353), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate5_7050, undefined, t202506, uint32_t(5)); });
(void)({ const Value t202507[] = {P15_90379, Value(92.0), Value(274.0), TX(1479)}; call(G.tops_3979, undefined, t202507, uint32_t(4)); });
return undefined;
}
// face 121620
Value w15264(const Call& c) { (void)c;     Value P15_90512 = c[0]; 
(void)({ const Value t203247 = P15_90512; ({ const Value t203248[] = {TX(9160), TX(2607), Value(0.9)}; invoke(t203247, NM(196), SITE(133538), t203248, uint32_t(3)); }); });
return undefined;
}
// wire2 122189
Value w15293(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90631 = c[0]; Value x_90632 = c[1]; Value r_90633 = c[2]; Value w_90634 = c[3]; 
Value d_90635 = ({ const Value t204075[] = {Value((num(x_90632) - (num(w_90634) / 2.0))), Value(0.0), add(x_90632, Value((num(w_90634) / 2.0))), Value((2.0 * num(r_90633))), Value((num(w_90634) * 0.3))}; call(G.bx_3900, undefined, t204075, uint32_t(5)); });
(void)({ const Value t204076 = P15_90631; ({ const Value t204077[] = {d_90635, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t204076, NM(121), SITE(133830), t204077, uint32_t(2)); }); });
(void)({ const Value t204078 = P15_90631; ({ const Value t204079[] = {d_90635, Value(0.0), Value((2.0 * num(r_90633))), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t204078, NM(1848), SITE(133831), t204079, uint32_t(4)); }); });
{ double i_90636 = 0.0;
for (; (i_90636 < 9.0); (i_90636 = (i_90636 + 1.0))) {
{
Value y_90637 = ({ const Value t204081[] = {Value(2.0), Value(((2.0 * num(r_90633)) - 6.0)), Value((i_90636 / 8.0))}; call(G.I_3898, undefined, t204081, uint32_t(3)); });
(void)({ const Value t204082 = P15_90631; ({ const Value t204083[] = {glue({TX(1694), Value(((num(x_90632) - (num(w_90634) / 2.0)) + 1.0)), TX(1), ({ const Value t204084[] = {y_90637}; call(G.N4_3897, undefined, t204084, uint32_t(1)); }), TX(2547), x_90632, TX(1), ({ const Value t204085[] = {add(y_90637, Value(5.0))}; call(G.N4_3897, undefined, t204085, uint32_t(1)); }), TX(2547), Value((num(add(x_90632, Value((num(w_90634) / 2.0)))) - 1.0)), TX(1), ({ const Value t204086[] = {y_90637}; call(G.N4_3897, undefined, t204086, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t204082, NM(1847), SITE(133832), t204083, uint32_t(4)); }); });
}
} }
(void)({ const Value t204087 = P15_90631; ({ const Value t204088[] = {d_90635, Value(0.7), TX(1477), Value(0.8)}; invoke(t204087, NM(1847), SITE(133833), t204088, uint32_t(4)); }); });
return undefined;
}
// nose 122274
Value w15299(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90652 = c[0]; 
(void)({ const Value t204150 = P15_90652; ({ const Value t204151[] = {({ const Value t204152[] = {({ const Value t204153[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_3903, undefined, t204153, uint32_t(5)); })}; call(G.shell2_3905, undefined, t204152, uint32_t(1)); }), TX(1477), Value(0.34)}; invoke(t204150, NM(196), SITE(133859), t204151, uint32_t(3)); }); });
(void)({ const Value t204154 = P15_90652; ({ const Value t204155[] = {TX(9230), Value(3.6), TX(2594), Value(1.0)}; invoke(t204154, NM(1847), SITE(133860), t204155, uint32_t(4)); }); });
(void)({ const Value t204156[] = {P15_90652, Value(30.0), Value(12.0)}; call(G.tyre_4001, undefined, t204156, uint32_t(3)); });
Value f3_90653 = ({ const Value t204157[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_3899, undefined, t204157, uint32_t(6)); });
(void)({ const Value t204158 = P15_90652; ({ const Value t204159[] = {f3_90653, TX(1499)}; invoke(t204158, NM(196), SITE(133861), t204159, uint32_t(2)); }); });
(void)({ const Value t204160 = P15_90652; ({ const Value t204161[] = {f3_90653, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_3908, Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.26)})})}; invoke(t204160, NM(251), SITE(133862), t204161, uint32_t(4)); }); });
(void)({ const Value t204162 = P15_90652; ({ const Value t204163[] = {f3_90653, Value(0.6), TX(2550), Value(0.7)}; invoke(t204162, NM(198), SITE(133863), t204163, uint32_t(4)); }); });
(void)({ const Value t204164 = P15_90652; ({ const Value t204165[] = {({ const Value t204166[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov_3901, undefined, t204166, uint32_t(4)); }), TX(1477)}; invoke(t204164, NM(196), SITE(133864), t204165, uint32_t(2)); }); });
(void)({ const Value t204167 = P15_90652; ({ const Value t204168[] = {TX(202), ({ const Value t204169[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx_3900, undefined, t204169, uint32_t(5)); })}; invoke(t204167, NM(272), SITE(133865), t204168, uint32_t(2)); }); });
(void)({ const Value t204170 = P15_90652; ({ const Value t204171[] = {TX(1905), ({ const Value t204172[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov_3901, undefined, t204172, uint32_t(4)); })}; invoke(t204170, NM(272), SITE(133866), t204171, uint32_t(2)); }); });
(void)({ const Value t204173 = P15_90652; ({ const Value t204174[] = {TX(9231), Value(3.0), TX(2555), Value(1.0)}; invoke(t204173, NM(198), SITE(133867), t204174, uint32_t(4)); }); });
if (!truthy(get(get(P15_90652, NM(137), SITE(133868)), NM(569), SITE(133869)))) {
{
(void)({ const Value t204175 = P15_90652; ({ const Value t204176[] = {TX(9232), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t204175, NM(1847), SITE(133870), t204176, uint32_t(4)); }); });
(void)({ const Value t204177 = P15_90652; ({ const Value t204178[] = {({ const Value t204179[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov_3901, undefined, t204179, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t204177, NM(121), SITE(133871), t204178, uint32_t(2)); }); });
}
}
return undefined;
}
// moonface 122521
Value w15320(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90680 = c[0]; Value w_90681 = c[1]; Value v_90682 = c[2]; Value y_90683 = c[3]; Value foot8_90684 = c[4]; 
(void)f4855(P15_90680, v_90682, TX(12), made(SHAPE(2124), {Value((num(element(v_90682, 1.0)) * 0.5)), ({ const Value t204371[] = {element(v_90682, 0.0), element(v_90682, 2.0), Value(0.48)}; call(G.I_3898, undefined, t204371, uint32_t(3)); }), Value(1.25), Value(0.0), Value(3.4)}));
(void)({ const Value t204372 = P15_90680; ({ const Value t204373[] = {({ const Value t204374[] = {Value((num(element(v_90682, 1.0)) * 0.2)), Value((num(element(v_90682, 2.0)) - 14.0)), Value(((num(element(v_90682, 1.0)) * 0.2) + 22.0)), Value((num(element(v_90682, 2.0)) - 9.0)), Value(1.0)}; call(G.bx_3900, undefined, t204374, uint32_t(5)); }), TX(1477), Value(0.5)}; invoke(t204372, NM(121), SITE(133922), t204373, uint32_t(3)); }); });
Value d_90685 = ({ const Value t204375[] = {y_90683, Value((num(w_90681) - 14.0)), add(y_90683, Value(15.0)), Value((num(w_90681) - 11.0)), Value(6.0)}; call(G.pan2_3902, undefined, t204375, uint32_t(5)); });
(void)({ const Value t204376 = P15_90680; ({ const Value t204377[] = {d_90685, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t204376, NM(196), SITE(133923), t204377, uint32_t(2)); }); });
(void)({ const Value t204378 = P15_90680; ({ const Value t204379[] = {d_90685, Value(0.6), TX(1477), Value(0.8)}; invoke(t204378, NM(198), SITE(133924), t204379, uint32_t(4)); }); });
(void)({ const Value t204380[] = {P15_90680, TX(202), ({ const Value t204381[] = {Value((num(w_90681) - 52.0)), add(y_90683, Value(3.4)), Value((num(w_90681) - 18.0)), add(y_90683, Value(11.6)), Value(3.0)}; call(G.bx_3900, undefined, t204381, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204380, uint32_t(3)); });
(void)({ const Value t204382[] = {P15_90680, TX(1905), ({ const Value t204383[] = {Value((num(w_90681) - 66.0)), add(y_90683, Value(3.4)), Value((num(w_90681) - 57.0)), add(y_90683, Value(11.6)), Value(2.0)}; call(G.bx_3900, undefined, t204383, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204382, uint32_t(3)); });
(void)({ const Value t204384[] = {P15_90680, foot8_90684, add(foot8_90684, Value(24.0)), TX(2577), Value((num(w_90681) - 2.0)), Value((num(w_90681) - 8.0))}; call(G.bump2_7049, undefined, t204384, uint32_t(6)); });
return undefined;
}
// function 124071
Value w15418(const Call& c) { (void)c;   const Value k_91056 = c.fn->held_()[0];  Value p_91059 = c[0]; 
if (equal(p_91059, TX(1445))) {
return p_91059;
}
Value h4_91060 = ({ const Value t207095 = p_91059; ({ const Value t207096[] = {TX(1450)}; invoke(t207095, NM(1089), SITE(134820), t207096, uint32_t(1)); }); }); const Value t207103 = listOf(({ const Value t207101 = ({ const Value t207099 = ({ const Value t207097 = p_91059; ({ const Value t207098[] = {TX(1450), TX(2)}; invoke(t207097, NM(1561), SITE(134821), t207098, uint32_t(2)); }); }); ({ const Value t207100[] = {TX(1)}; invoke(t207099, NM(20), SITE(134822), t207100, uint32_t(1)); }); }); ({ const Value t207102[] = {global(NM(1073), SITE(134823))}; invoke(t207101, NM(16), SITE(134824), t207102, uint32_t(1)); }); })); Value a2_91061 = element(t207103, 0.0); Value b_91062 = element(t207103, 1.0);
return glue({Value((num(a2_91061) * num(k_91056))), TX(1), b_91062, (truthy(h4_91060) ? TX(1450) : TX(2))});
}
// rear 124100
Value w15419(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91063 = c[0]; 
(void)({ const Value t207104 = P15_91063; ({ const Value t207105[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t207104, NM(568), SITE(134825), t207105, uint32_t(3)); }); });
(void)({ const Value t207106 = P15_91063; ({ const Value t207107[] = {({ const Value t207108[] = {TX(9756)}; call(G.m_4030, undefined, t207108, uint32_t(1)); }), TX(1477)}; invoke(t207106, NM(196), SITE(134826), t207107, uint32_t(2)); }); });
Value Q4_91064 = ({ const Value t207109[] = {G.S72_4040, TX(9757)}; call(G.hull4_4031, undefined, t207109, uint32_t(2)); });
(void)({ const Value t207110 = P15_91063; ({ const Value t207111[] = {Q4_91064}; invoke(t207110, NM(196), SITE(134827), t207111, uint32_t(1)); }); });
(void)({ const Value t207112[] = {P15_91063, Q4_91064, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round10_4034, undefined, t207112, uint32_t(6)); });
(void)({ const Value t207113 = P15_91063; ({ const Value t207114[] = {({ const Value t207115[] = {TX(9758)}; call(G.m_4030, undefined, t207115, uint32_t(1)); }), TX(1477)}; invoke(t207113, NM(196), SITE(134828), t207114, uint32_t(2)); }); });
(void)({ const Value t207116 = P15_91063; ({ const Value t207117[] = {({ const Value t207118[] = {TX(9759)}; call(G.m_4030, undefined, t207118, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t207116, NM(251), SITE(134829), t207117, uint32_t(4)); }); });
{ double y_91067 = 102.4;
for (; (y_91067 < 120.0); (void)(y_91067 = (y_91067 + 1.6))) {
(void)({ const Value t207120 = P15_91063; ({ const Value t207121[] = {glue({TX(1694), Value((-(50.0 - ((y_91067 - 101.0) * 0.5)))), TX(1), Value(y_91067), TX(9354), Value((50.0 - ((y_91067 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t207120, NM(198), SITE(134830), t207121, uint32_t(4)); }); });
} }
(void)({ const Value t207122 = P15_91063; ({ const Value t207123[] = {({ const Value t207124[] = {TX(9760)}; call(G.s_4029, undefined, t207124, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.5), TX(1470), Value(0.02)}), listed({Value(1.0), TX(1409), Value(0.28)})})}; invoke(t207122, NM(1848), SITE(134831), t207123, uint32_t(4)); }); });
(void)({ const Value t207125 = P15_91063; ({ const Value t207126[] = {({ const Value t207127[] = {TX(9761)}; call(G.s_4029, undefined, t207127, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.16)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t207125, NM(1848), SITE(134832), t207126, uint32_t(4)); }); });
(void)({ const Value t207128 = P15_91063; ({ const Value t207129[] = {TX(9762), Value(1.5), TX(1477)}; invoke(t207128, NM(198), SITE(134833), t207129, uint32_t(3)); }); });
(void)({ const Value t207130 = P15_91063; ({ const Value t207131[] = {TX(9763), Value(0.8), TX(1477)}; invoke(t207130, NM(198), SITE(134834), t207131, uint32_t(3)); }); });
(void)({ const Value t207132 = P15_91063; ({ const Value t207133[] = {TX(9764), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t207132, NM(198), SITE(134835), t207133, uint32_t(3)); }); });
Value K_91065 = ({ const Value t207134[] = {TX(9765)}; call(G.m_4030, undefined, t207134, uint32_t(1)); });
(void)({ const Value t207135 = P15_91063; ({ const Value t207136[] = {K_91065, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1470), Value(0.16)}), listed({Value(0.5), TX(1409), Value(0.04)}), listed({Value(1.0), TX(1409), Value(0.46)})})}; invoke(t207135, NM(251), SITE(134836), t207136, uint32_t(4)); }); });
(void)({ const Value t207137 = P15_91063; ({ const Value t207138[] = {({ const Value t207139[] = {TX(9766)}; call(G.s_4029, undefined, t207139, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.8)}; invoke(t207137, NM(1847), SITE(134837), t207138, uint32_t(4)); }); });
(void)({ const Value t207140 = P15_91063; ({ const Value t207141[] = {TX(9767), Value(0.5), TX(2550), Value(0.85)}; invoke(t207140, NM(198), SITE(134838), t207141, uint32_t(4)); }); });
(void)({ const Value t207142 = P15_91063; ({ const Value t207143[] = {({ const Value t207144[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box5_4033, undefined, t207144, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t207142, NM(196), SITE(134839), t207143, uint32_t(2)); }); });
(void)({ const Value t207145 = P15_91063; ({ const Value t207146[] = {TX(1475), ({ const Value t207147[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box5_4033, undefined, t207147, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t207145, NM(272), SITE(134840), t207146, uint32_t(3)); }); });
{ double x_91068 = (-18.0);
for (; (x_91068 < 19.0); (void)(x_91068 = (x_91068 + 1.8))) {
(void)({ const Value t207149 = P15_91063; ({ const Value t207150[] = {glue({TX(1694), Value(x_91068), TX(9768)}), Value(0.18), TX(1477), Value(0.3)}; invoke(t207149, NM(198), SITE(134841), t207150, uint32_t(4)); }); });
} }
Value L3_91066 = ({ const Value t207151[] = {TX(9769)}; call(G.s_4029, undefined, t207151, uint32_t(1)); });
(void)({ const Value t207152 = P15_91063; ({ const Value t207153[] = {L3_91066, TX(1477)}; invoke(t207152, NM(121), SITE(134842), t207153, uint32_t(2)); }); });
(void)({ const Value t207154 = P15_91063; ({ const Value t207155[] = {L3_91066, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t207154, NM(1848), SITE(134843), t207155, uint32_t(4)); }); });
(void)({ const Value t207156 = P15_91063; ({ const Value t207157[] = {L3_91066, Value(0.7), TX(1477), Value(0.95)}; invoke(t207156, NM(1847), SITE(134844), t207157, uint32_t(4)); }); });
(void)({ const Value t207158 = P15_91063; ({ const Value t207159[] = {TX(1905), ({ const Value t207160[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring4_4032, undefined, t207160, uint32_t(3)); })}; invoke(t207158, NM(272), SITE(134845), t207159, uint32_t(2)); }); });
(void)({ const Value t207161 = P15_91063; ({ const Value t207162[] = {TX(46), ({ const Value t207163[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring4_4032, undefined, t207163, uint32_t(3)); })}; invoke(t207161, NM(272), SITE(134846), t207162, uint32_t(2)); }); });
(void)({ const Value t207164 = P15_91063; ({ const Value t207165[] = {TX(46), ({ const Value t207166[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring4_4032, undefined, t207166, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t207164, NM(272), SITE(134847), t207165, uint32_t(3)); }); });
(void)({ const Value t207167 = P15_91063; ({ const Value t207168[] = {TX(2569), ({ const Value t207169[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring4_4032, undefined, t207169, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t207167, NM(272), SITE(134848), t207168, uint32_t(3)); }); });
(void)({ const Value t207170 = P15_91063; ({ const Value t207171[] = {({ const Value t207172[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring4_4032, undefined, t207172, uint32_t(3)); }), Value(0.8), TX(8926), Value(0.8)}; invoke(t207170, NM(1847), SITE(134849), t207171, uint32_t(4)); }); });
for (Walk t207173(listed({Value(57.2), Value(36.4), Value(25.8)})); t207173.next();) { Value x_91069 = t207173.now();
{ double i_91070 = (-3.0);
for (; (i_91070 < 4.0); (i_91070 = (i_91070 + 1.0))) {
{
double h4_91071 = std::sqrt((20.0 - (({ double t207175 = i_91070; (t207175 * i_91070); }) * 1.44)));
(void)({ const Value t207176 = P15_91063; ({ const Value t207177[] = {glue({TX(1694), add(x_91069, Value((i_91070 * 1.2))), TX(1), Value((81.2 - (h4_91071 * 0.8))), TX(9694), Value((81.2 + (h4_91071 * 0.8)))}), Value(0.2), TX(1477), Value(0.3)}; invoke(t207176, NM(1847), SITE(134850), t207177, uint32_t(4)); }); });
}
} }
}
for (Walk t207178(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t207178.next();) { Value x_91072 = t207178.now();
(void)({ const Value t207179 = P15_91063; ({ const Value t207180[] = {({ const Value t207181[] = {x_91072, Value(81.2), Value(4.6)}; call(G.ring4_4032, undefined, t207181, uint32_t(3)); }), Value(0.3), TX(1628), Value(0.16)}; invoke(t207179, NM(1847), SITE(134851), t207180, uint32_t(4)); }); });
}
(void)({ const Value t207182 = P15_91063; ({ const Value t207183[] = {({ const Value t207184[] = {TX(9770)}; call(G.s_4029, undefined, t207184, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t207182, NM(1847), SITE(134852), t207183, uint32_t(4)); }); });
(void)({ const Value t207185 = P15_91063; ({ const Value t207186[] = {({ const Value t207187[] = {TX(9771)}; call(G.s_4029, undefined, t207187, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.6), TX(1470), Value(0.34)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t207185, NM(1848), SITE(134853), t207186, uint32_t(4)); }); });
(void)({ const Value t207188 = P15_91063; ({ const Value t207189[] = {({ const Value t207190[] = {TX(9772)}; call(G.s_4029, undefined, t207190, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.45)}; invoke(t207188, NM(1847), SITE(134854), t207189, uint32_t(4)); }); });
(void)({ const Value t207191[] = {P15_91063, Q4_91064, Value(66.0), Value(74.6), TX(1409), Value(0.42)}; call(G.band4_4035, undefined, t207191, uint32_t(6)); });
(void)({ const Value t207192 = P15_91063; ({ const Value t207193[] = {({ const Value t207194[] = {TX(9773)}; call(G.m_4030, undefined, t207194, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(1470), Value(0.0)}), listed({Value(1.0), TX(1816), Value(0.45)})})}; invoke(t207192, NM(251), SITE(134855), t207193, uint32_t(4)); }); });
(void)({ const Value t207195 = P15_91063; ({ const Value t207196[] = {({ const Value t207197[] = {TX(9774)}; call(G.s_4029, undefined, t207197, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(1470), Value(0.06)}), listed({Value(0.6), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1816), Value(0.4)})})}; invoke(t207195, NM(1848), SITE(134856), t207196, uint32_t(4)); }); });
(void)({ const Value t207198 = P15_91063; ({ const Value t207199[] = {({ const Value t207200[] = {TX(9775)}; call(G.m_4030, undefined, t207200, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t207198, NM(251), SITE(134857), t207199, uint32_t(4)); }); });
(void)({ const Value t207201 = P15_91063; ({ const Value t207202[] = {({ const Value t207203[] = {TX(9776)}; call(G.s_4029, undefined, t207203, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t207201, NM(198), SITE(134858), t207202, uint32_t(4)); }); });
(void)({ const Value t207204 = P15_91063; ({ const Value t207205[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t207204, NM(600), SITE(134859), t207205, uint32_t(4)); }); });
(void)({ const Value t207206[] = {P15_91063, Q4_91064, Value(34.0), Value(42.0), TX(1409), Value(0.3)}; call(G.band4_4035, undefined, t207206, uint32_t(6)); });
(void)({ const Value t207207 = P15_91063; ({ const Value t207208[] = {({ const Value t207209[] = {TX(9777)}; call(G.s_4029, undefined, t207209, uint32_t(1)); }), TX(1477)}; invoke(t207207, NM(196), SITE(134860), t207208, uint32_t(2)); }); });
(void)({ const Value t207210 = P15_91063; ({ const Value t207211[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t207210, NM(772), SITE(134861), t207211, uint32_t(5)); }); });
(void)({ const Value t207212 = P15_91063; ({ const Value t207213[] = {({ const Value t207214[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring4_4032, undefined, t207214, uint32_t(4)); }), Value(0.5), TX(1476), Value(0.9)}; invoke(t207212, NM(198), SITE(134862), t207213, uint32_t(4)); }); });
if (!truthy(get(get(P15_91063, NM(137), SITE(134863)), NM(1006), SITE(134864)))) {
{
Value W9_91073 = ({ const Value t207215[] = {TX(9778)}; call(G.m_4030, undefined, t207215, uint32_t(1)); });
(void)({ const Value t207216 = P15_91063; ({ const Value t207217[] = {W9_91073}; invoke(t207216, NM(196), SITE(134865), t207217, uint32_t(1)); }); });
(void)({ const Value t207218 = P15_91063; ({ const Value t207219[] = {W9_91073, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(0.7), TX(1470), Value(0.24)}), listed({Value(0.86), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t207218, NM(251), SITE(134866), t207219, uint32_t(4)); }); });
(void)({ const Value t207220 = P15_91063; ({ const Value t207221[] = {W9_91073, Value(0.4), TX(2550), Value(0.75)}; invoke(t207220, NM(198), SITE(134867), t207221, uint32_t(4)); }); });
(void)({ const Value t207222 = P15_91063; ({ const Value t207223[] = {({ const Value t207224[] = {TX(9779)}; call(G.s_4029, undefined, t207224, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t207222, NM(1847), SITE(134868), t207223, uint32_t(4)); }); });
(void)({ const Value t207225 = P15_91063; ({ const Value t207226[] = {TX(9780), Value(0.3), TX(2550), Value(0.5)}; invoke(t207225, NM(1847), SITE(134869), t207226, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 124877
Value w15439(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91252 = c[0]; 
Value d_91253 = ({ const Value t208658[] = {TX(10032)}; call(G.s_4029, undefined, t208658, uint32_t(1)); });
(void)({ const Value t208659 = P15_91252; ({ const Value t208660[] = {d_91253}; invoke(t208659, NM(196), SITE(135384), t208660, uint32_t(1)); }); });
(void)({ const Value t208661 = P15_91252; ({ const Value t208662[] = {d_91253, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(0.6), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t208661, NM(251), SITE(135385), t208662, uint32_t(4)); }); });
(void)({ const Value t208663 = P15_91252; ({ const Value t208664[] = {({ const Value t208665[] = {TX(10033)}; call(G.s_4029, undefined, t208665, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t208663, NM(198), SITE(135386), t208664, uint32_t(4)); }); });
(void)({ const Value t208666 = P15_91252; ({ const Value t208667[] = {({ const Value t208668[] = {TX(10034)}; call(G.s_4029, undefined, t208668, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t208666, NM(198), SITE(135387), t208667, uint32_t(4)); }); });
(void)({ const Value t208669 = P15_91252; ({ const Value t208670[] = {({ const Value t208671[] = {TX(10035)}; call(G.s_4029, undefined, t208671, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t208669, NM(196), SITE(135388), t208670, uint32_t(3)); }); });
(void)({ const Value t208672 = P15_91252; ({ const Value t208673[] = {({ const Value t208674[] = {TX(10036)}; call(G.s_4029, undefined, t208674, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t208672, NM(196), SITE(135389), t208673, uint32_t(3)); }); });
return undefined;
}
// rear 125919
Value w15502(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91634 = c[0]; 
(void)({ const Value t210752 = P15_91634; ({ const Value t210753[] = {({ const Value t210754[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box6_4059, undefined, t210754, uint32_t(4)); }), TX(1477)}; invoke(t210752, NM(196), SITE(136085), t210753, uint32_t(2)); }); });
(void)({ const Value t210755 = P15_91634; ({ const Value t210756[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t210755, NM(568), SITE(136086), t210756, uint32_t(3)); }); });
(void)({ const Value t210757 = P15_91634; ({ const Value t210758[] = {({ const Value t210759[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box6_4059, undefined, t210759, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t210757, NM(251), SITE(136087), t210758, uint32_t(4)); }); });
(void)({ const Value t210760 = P15_91634; ({ const Value t210761[] = {({ const Value t210762[] = {G.E56r_4087}; call(G.half2_4054, undefined, t210762, uint32_t(1)); }), TX(2555)}; invoke(t210760, NM(196), SITE(136088), t210761, uint32_t(2)); }); });
(void)({ const Value t210763 = P15_91634; ({ const Value t210764[] = {({ const Value t210765[] = {TX(10382)}; call(G.half2_4054, undefined, t210765, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t210763, NM(251), SITE(136089), t210764, uint32_t(4)); }); });
(void)({ const Value t210766 = P15_91634; ({ const Value t210767[] = {({ const Value t210768[] = {TX(10383)}; call(G.arch2_4055, undefined, t210768, uint32_t(1)); }), Value(0.5), TX(2577), Value(0.5)}; invoke(t210766, NM(198), SITE(136090), t210767, uint32_t(4)); }); });
(void)({ const Value t210769 = P15_91634; ({ const Value t210770[] = {({ const Value t210771[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box6_4059, undefined, t210771, uint32_t(5)); }), TX(1477)}; invoke(t210769, NM(196), SITE(136091), t210770, uint32_t(2)); }); });
(void)({ const Value t210772 = P15_91634; ({ const Value t210773[] = {({ const Value t210774[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box6_4059, undefined, t210774, uint32_t(5)); }), TX(1477)}; invoke(t210772, NM(196), SITE(136092), t210773, uint32_t(2)); }); });
(void)({ const Value t210775 = P15_91634; ({ const Value t210776[] = {({ const Value t210777[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box6_4059, undefined, t210777, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t210775, NM(251), SITE(136093), t210776, uint32_t(4)); }); });
(void)({ const Value t210778 = P15_91634; ({ const Value t210779[] = {({ const Value t210780[] = {TX(10384)}; call(G.shut_4056, undefined, t210780, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t210778, NM(1848), SITE(136094), t210779, uint32_t(4)); }); });
(void)({ const Value t210781 = P15_91634; ({ const Value t210782[] = {({ const Value t210783[] = {TX(10385)}; call(G.run4_4057, undefined, t210783, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t210781, NM(1847), SITE(136095), t210782, uint32_t(4)); }); });
(void)({ const Value t210784 = P15_91634; ({ const Value t210785[] = {({ const Value t210786[] = {TX(10386)}; call(G.half2_4054, undefined, t210786, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t210784, NM(251), SITE(136096), t210785, uint32_t(4)); }); });
Value b_91635 = ({ const Value t210787[] = {TX(10387)}; call(G.half2_4054, undefined, t210787, uint32_t(1)); });
(void)({ const Value t210788 = P15_91634; ({ const Value t210789[] = {b_91635}; invoke(t210788, NM(196), SITE(136097), t210789, uint32_t(1)); }); });
(void)({ const Value t210790 = P15_91634; ({ const Value t210791[] = {b_91635, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.2), TX(1816), Value(0.4)}), listed({Value(0.42), TX(1816), Value(0.05)}), listed({Value(0.6), TX(1409), Value(0.0)}), listed({Value(0.82), TX(1409), Value(0.1)}), listed({Value(0.9), TX(1409), Value(0.42)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t210790, NM(251), SITE(136098), t210791, uint32_t(4)); }); });
(void)({ const Value t210792 = P15_91634; ({ const Value t210793[] = {b_91635, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1816), Value(0.65)}), listed({Value(0.08), TX(1816), Value(0.25)}), listed({Value(0.2), TX(1816), Value(0.0)}), listed({Value(0.8), TX(1816), Value(0.0)}), listed({Value(0.92), TX(1816), Value(0.25)}), listed({Value(1.0), TX(1816), Value(0.65)})})}; invoke(t210792, NM(1846), SITE(136099), t210793, uint32_t(4)); }); });
(void)({ const Value t210794 = P15_91634; ({ const Value t210795[] = {({ const Value t210796[] = {TX(10388)}; call(G.half2_4054, undefined, t210796, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(1470), Value(0.34)}), listed({Value(0.75), TX(1470), Value(0.12)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t210794, NM(251), SITE(136100), t210795, uint32_t(4)); }); });
(void)({ const Value t210797 = P15_91634; ({ const Value t210798[] = {({ const Value t210799[] = {TX(10389)}; call(G.arch2_4055, undefined, t210799, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.28)}; invoke(t210797, NM(198), SITE(136101), t210798, uint32_t(4)); }); });
(void)({ const Value t210800 = P15_91634; ({ const Value t210801[] = {({ const Value t210802[] = {TX(10390)}; call(G.run4_4057, undefined, t210802, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t210800, NM(1847), SITE(136102), t210801, uint32_t(4)); }); });
(void)({ const Value t210803 = P15_91634; ({ const Value t210804[] = {({ const Value t210805[] = {TX(10391)}; call(G.run4_4057, undefined, t210805, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t210803, NM(1847), SITE(136103), t210804, uint32_t(4)); }); });
(void)({ const Value t210806 = P15_91634; ({ const Value t210807[] = {({ const Value t210808[] = {TX(10392)}; call(G.half2_4054, undefined, t210808, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t210806, NM(251), SITE(136104), t210807, uint32_t(4)); }); });
(void)({ const Value t210809 = P15_91634; ({ const Value t210810[] = {({ const Value t210811[] = {TX(10393)}; call(G.arch2_4055, undefined, t210811, uint32_t(1)); }), Value(0.6), TX(2550), Value(0.85)}; invoke(t210809, NM(198), SITE(136105), t210810, uint32_t(4)); }); });
(void)({ const Value t210812 = P15_91634; ({ const Value t210813[] = {({ const Value t210814[] = {TX(10394)}; call(G.arch2_4055, undefined, t210814, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.4)}; invoke(t210812, NM(198), SITE(136106), t210813, uint32_t(4)); }); });
(void)({ const Value t210815 = P15_91634; ({ const Value t210816[] = {({ const Value t210817[] = {TX(10395)}; call(G.arch2_4055, undefined, t210817, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.3)}; invoke(t210815, NM(198), SITE(136107), t210816, uint32_t(4)); }); });
(void)({ const Value t210818 = P15_91634; ({ const Value t210819[] = {({ const Value t210820[] = {TX(10396)}; call(G.half2_4054, undefined, t210820, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.12)})})}; invoke(t210818, NM(251), SITE(136108), t210819, uint32_t(4)); }); });
(void)({ const Value t210821 = P15_91634; ({ const Value t210822[] = {({ const Value t210823[] = {TX(10397)}; call(G.half2_4054, undefined, t210823, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1816), Value(0.12)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t210821, NM(251), SITE(136109), t210822, uint32_t(4)); }); });
(void)({ const Value t210824 = P15_91634; ({ const Value t210825[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t210824, NM(600), SITE(136110), t210825, uint32_t(4)); }); });
(void)({ const Value t210826 = P15_91634; ({ const Value t210827[] = {({ const Value t210828[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov2_4058, undefined, t210828, uint32_t(3)); }), TX(2555)}; invoke(t210826, NM(196), SITE(136111), t210827, uint32_t(2)); }); });
(void)({ const Value t210829 = P15_91634; ({ const Value t210830[] = {({ const Value t210831[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box6_4059, undefined, t210831, uint32_t(5)); }), TX(1477), Value(0.5)}; invoke(t210829, NM(196), SITE(136112), t210830, uint32_t(3)); }); });
(void)({ const Value t210832 = P15_91634; ({ const Value t210833[] = {TX(1475), ({ const Value t210834[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box6_4059, undefined, t210834, uint32_t(5)); }), TX(8926)}; invoke(t210832, NM(272), SITE(136113), t210833, uint32_t(3)); }); });
Value L3_91636 = TX(10398);
(void)({ const Value t210835 = P15_91634; ({ const Value t210836[] = {({ const Value t210837[] = {TX(10399)}; call(G.shut_4056, undefined, t210837, uint32_t(1)); }), TX(1477), Value(0.85)}; invoke(t210835, NM(121), SITE(136114), t210836, uint32_t(3)); }); });
(void)({ const Value t210838 = P15_91634; ({ const Value t210839[] = {TX(46), ({ const Value t210840[] = {L3_91636}; call(G.shut_4056, undefined, t210840, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t210838, NM(272), SITE(136115), t210839, uint32_t(3)); }); });
(void)({ const Value t210841 = P15_91634; ({ const Value t210842[] = {TX(1905), ({ const Value t210843[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov2_4058, undefined, t210843, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t210841, NM(272), SITE(136116), t210842, uint32_t(3)); }); });
(void)({ const Value t210844 = P15_91634; ({ const Value t210845[] = {TX(2569), ({ const Value t210846[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov2_4058, undefined, t210846, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t210844, NM(272), SITE(136117), t210845, uint32_t(3)); }); });
(void)({ const Value t210847 = P15_91634; ({ const Value t210848[] = {({ const Value t210849[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov2_4058, undefined, t210849, uint32_t(4)); }), Value(0.5), TX(1477), Value(0.5)}; invoke(t210847, NM(1847), SITE(136118), t210848, uint32_t(4)); }); });
(void)({ const Value t210850 = P15_91634; ({ const Value t210851[] = {({ const Value t210852[] = {L3_91636}; call(G.shut_4056, undefined, t210852, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t210850, NM(1848), SITE(136119), t210851, uint32_t(4)); }); });
(void)({ const Value t210853 = P15_91634; ({ const Value t210854[] = {({ const Value t210855[] = {TX(10400)}; call(G.shut_4056, undefined, t210855, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t210853, NM(121), SITE(136120), t210854, uint32_t(2)); }); });
(void)({ const Value t210856 = P15_91634; ({ const Value t210857[] = {({ const Value t210858[] = {TX(10401)}; call(G.shut_4056, undefined, t210858, uint32_t(1)); }), TX(1477)}; invoke(t210856, NM(196), SITE(136121), t210857, uint32_t(2)); }); });
(void)({ const Value t210859 = P15_91634; ({ const Value t210860[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t210859, NM(772), SITE(136122), t210860, uint32_t(5)); }); });
(void)({ const Value t210861 = P15_91634; ({ const Value t210862[] = {({ const Value t210863[] = {TX(10402)}; call(G.run4_4057, undefined, t210863, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.75)}; invoke(t210861, NM(1847), SITE(136123), t210862, uint32_t(4)); }); });
(void)({ const Value t210864 = P15_91634; ({ const Value t210865[] = {({ const Value t210866[] = {TX(10403)}; call(G.run4_4057, undefined, t210866, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t210864, NM(1847), SITE(136124), t210865, uint32_t(4)); }); });
return undefined;
}
// rear 128707
Value w15613(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92174 = c[0]; 
Value D10_92175 = ({ const Value t215981[] = {G.B22_4127}; call(G.sym_4105, undefined, t215981, uint32_t(1)); }); Value R4_92176 = ({ const Value t215982[] = {TX(11439)}; call(G.sym_4105, undefined, t215982, uint32_t(1)); });
(void)({ const Value t215983 = P15_92174; ({ const Value t215984[] = {Value(70.4), Value(32.5), Value(17.5)}; invoke(t215983, NM(568), SITE(137937), t215984, uint32_t(3)); }); });
(void)({ const Value t215985[] = {P15_92174, Value(124.0), Value(14.0), Value(37.0)}; call(G.under9_4111, undefined, t215985, uint32_t(4)); });
(void)({ const Value t215986 = P15_92174; ({ const Value t215987[] = {TX(11440), TX(2576)}; invoke(t215986, NM(196), SITE(137938), t215987, uint32_t(2)); }); });
(void)({ const Value t215988 = P15_92174; ({ const Value t215989[] = {({ const Value t215990[] = {Value((-66.0)), Value(26.6), Value(2.6), Value(1.6)}; call(G.ell_4107, undefined, t215990, uint32_t(4)); }), TX(1477)}; invoke(t215988, NM(196), SITE(137939), t215989, uint32_t(2)); }); });
(void)({ const Value t215991 = P15_92174; ({ const Value t215992[] = {D10_92175}; invoke(t215991, NM(196), SITE(137940), t215992, uint32_t(1)); }); });
(void)({ const Value t215993[] = {P15_92174, D10_92175, Value(86.0), Value(36.0), Value(182.0)}; call(G.round11_4109, undefined, t215993, uint32_t(5)); });
(void)({ const Value t215994[] = {P15_92174, D10_92175, Value(90.0), Value(112.0), Value(125.0), TX(1409), Value(0.22)}; call(G.band5_4110, undefined, t215994, uint32_t(7)); });
(void)({ const Value t215995 = P15_92174; ({ const Value t215996[] = {R4_92176, TX(2607)}; invoke(t215995, NM(196), SITE(137941), t215996, uint32_t(2)); }); });
(void)({ const Value t215997 = P15_92174; ({ const Value t215998[] = {R4_92176, Value(177.6), Value(195.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.5), TX(1470), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t215997, NM(251), SITE(137942), t215998, uint32_t(4)); }); });
(void)({ const Value t215999 = P15_92174; ({ const Value t216000[] = {({ const Value t216001[] = {TX(11441)}; call(G.sym_4105, undefined, t216001, uint32_t(1)); })}; invoke(t215999, NM(196), SITE(137943), t216000, uint32_t(1)); }); });
(void)({ const Value t216002 = P15_92174; ({ const Value t216003[] = {({ const Value t216004[] = {TX(11441)}; call(G.sym_4105, undefined, t216004, uint32_t(1)); }), Value(176.4), Value(178.4), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t216002, NM(251), SITE(137944), t216003, uint32_t(4)); }); });
Value m3_92177 = ({ const Value t216005[] = {TX(11442)}; call(G.sym_4105, undefined, t216005, uint32_t(1)); });
(void)({ const Value t216006 = P15_92174; ({ const Value t216007[] = {m3_92177, Value(126.6), Value(134.0), listed({listed({Value(0.0), TX(1470), Value(0.7)}), listed({Value(0.25), TX(1470), Value(0.1)}), listed({Value(0.7), TX(1409), Value(0.35)}), listed({Value(1.0), TX(1409), Value(0.0)})})}; invoke(t216006, NM(251), SITE(137945), t216007, uint32_t(4)); }); });
(void)({ const Value t216008 = P15_92174; ({ const Value t216009[] = {TX(11443), Value(0.45), TX(2550), Value(0.55)}; invoke(t216008, NM(198), SITE(137946), t216009, uint32_t(4)); }); });
(void)({ const Value t216010 = P15_92174; ({ const Value t216011[] = {TX(11444), Value(0.55), TX(2550), Value(0.85)}; invoke(t216010, NM(1847), SITE(137947), t216011, uint32_t(4)); }); });
Value W9_92178 = TX(11445);
(void)({ const Value t216012[] = {P15_92174, W9_92178, TX(11446), Value(136.0), Value(172.0), listed({listed({Value(33.0), Value(143.0), Value(38.0), Value(13.0)})})}; call(G.pane6_4112, undefined, t216012, uint32_t(6)); });
(void)({ const Value t216013 = P15_92174; ({ const Value t216014[] = {W9_92178, Value(0.5), TX(2550), Value(0.7)}; invoke(t216013, NM(198), SITE(137948), t216014, uint32_t(4)); }); });
(void)({ const Value t216015 = P15_92174; ({ const Value t216016[] = {({ const Value t216017[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_4108, undefined, t216017, uint32_t(5)); }), TX(1476)}; invoke(t216015, NM(196), SITE(137949), t216016, uint32_t(2)); }); });
(void)({ const Value t216018 = P15_92174; ({ const Value t216019[] = {({ const Value t216020[] = {Value(0.0), Value(100.0), Value(2.6), Value(2.6), Value(1.0)}; call(G.box7_4108, undefined, t216020, uint32_t(5)); }), TX(2577), Value(0.8)}; invoke(t216018, NM(196), SITE(137950), t216019, uint32_t(3)); }); });
(void)({ const Value t216021 = P15_92174; ({ const Value t216022[] = {({ const Value t216023[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_4108, undefined, t216023, uint32_t(5)); }), Value(0.3), TX(2550), Value(0.7)}; invoke(t216021, NM(198), SITE(137951), t216022, uint32_t(4)); }); });
(void)({ const Value t216024 = P15_92174; ({ const Value t216025[] = {TX(11447), Value(0.5), TX(2550), Value(0.8)}; invoke(t216024, NM(1847), SITE(137952), t216025, uint32_t(4)); }); });
Value N8_92179 = ({ const Value t216026[] = {TX(11448)}; call(G.sym_4105, undefined, t216026, uint32_t(1)); });
(void)({ const Value t216027 = P15_92174; ({ const Value t216028[] = {N8_92179, Value(52.0), Value(84.4), listed({listed({Value(0.0), TX(1470), Value(0.0)}), listed({Value(0.6), TX(1470), Value(0.15)}), listed({Value(0.88), TX(1816), Value(0.55)}), listed({Value(1.0), TX(1816), Value(0.8)})})}; invoke(t216027, NM(251), SITE(137953), t216028, uint32_t(4)); }); });
(void)({ const Value t216029 = P15_92174; ({ const Value t216030[] = {TX(11449), Value(0.4), TX(1470), Value(0.7)}; invoke(t216029, NM(198), SITE(137954), t216030, uint32_t(4)); }); });
(void)({ const Value t216031 = P15_92174; ({ const Value t216032[] = {TX(11450), Value(0.5), TX(1409), Value(0.35)}; invoke(t216031, NM(198), SITE(137955), t216032, uint32_t(4)); }); });
(void)({ const Value t216033 = P15_92174; ({ const Value t216034[] = {({ const Value t216035[] = {Value(0.0), Value(84.0), Value(14.0), Value(1.2), Value(0.3)}; call(G.box7_4108, undefined, t216035, uint32_t(5)); }), TX(2577)}; invoke(t216033, NM(196), SITE(137956), t216034, uint32_t(2)); }); });
(void)({ const Value t216036 = P15_92174; ({ const Value t216037[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.0)}; invoke(t216036, NM(600), SITE(137957), t216037, uint32_t(4)); }); });
Value T5_92180 = TX(11451); Value t_92181 = TX(11452);
(void)({ const Value t216038 = P15_92174; ({ const Value t216039[] = {T5_92180, TX(2594)}; invoke(t216038, NM(121), SITE(137958), t216039, uint32_t(2)); }); });
(void)({ const Value t216040 = P15_92174; ({ const Value t216041[] = {T5_92180, Value(0.35), TX(2550), Value(0.7)}; invoke(t216040, NM(1847), SITE(137959), t216041, uint32_t(4)); }); });
(void)({ const Value t216042 = P15_92174; ({ const Value t216043[] = {TX(46), t_92181, listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t216042, NM(272), SITE(137960), t216043, uint32_t(3)); }); });
(void)({ const Value t216044 = P15_92174; ({ const Value t216045[] = {TX(1905), TX(11453), listed({Value(146.0), Value(48.0), Value(28.0)})}; invoke(t216044, NM(272), SITE(137961), t216045, uint32_t(3)); }); });
{ double x_92184 = 59.0;
for (; (x_92184 < 67.6); (void)(x_92184 = (x_92184 + 1.3))) {
(void)({ const Value t216047 = P15_92174; ({ const Value t216048[] = {glue({TX(1694), Value(x_92184), TX(11454), Value(x_92184), TX(1), Value((77.8 - (Jpow(std::fabs((x_92184 - 62.8)), 2.0) * 0.11)))}), Value(0.25), TX(8926), Value(0.7)}; invoke(t216047, NM(1847), SITE(137962), t216048, uint32_t(4)); }); });
} }
Value V4_92182 = ({ const Value t216049[] = {Value(63.0), Value(84.0), Value(12.4), Value(5.6), Value(1.0)}; call(G.box7_4108, undefined, t216049, uint32_t(5)); });
(void)({ const Value t216050 = P15_92174; ({ const Value t216051[] = {V4_92182, TX(2594)}; invoke(t216050, NM(121), SITE(137963), t216051, uint32_t(2)); }); });
(void)({ const Value t216052 = P15_92174; ({ const Value t216053[] = {V4_92182, Value(0.35), TX(2550), Value(0.7)}; invoke(t216052, NM(1847), SITE(137964), t216053, uint32_t(4)); }); });
(void)({ const Value t216054 = P15_92174; ({ const Value t216055[] = {TX(2569), ({ const Value t216056[] = {Value(63.0), Value(84.0), Value(9.4), Value(3.8), Value(0.7)}; call(G.box7_4108, undefined, t216056, uint32_t(5)); }), listed({Value(196.0), Value(198.0), Value(190.0)})}; invoke(t216054, NM(272), SITE(137965), t216055, uint32_t(3)); }); });
{ double x_92185 = 59.6;
for (; (x_92185 < 67.0); (void)(x_92185 = (x_92185 + 1.2))) {
(void)({ const Value t216058 = P15_92174; ({ const Value t216059[] = {glue({TX(1694), Value(x_92185), TX(11455)}), Value(0.25), TX(2577), Value(0.6)}; invoke(t216058, NM(1847), SITE(137966), t216059, uint32_t(4)); }); });
} }
Value K_92183 = ({ const Value t216060[] = {TX(11456)}; call(G.sym_4105, undefined, t216060, uint32_t(1)); });
(void)({ const Value t216061 = P15_92174; ({ const Value t216062[] = {K_92183, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t216061, NM(196), SITE(137967), t216062, uint32_t(2)); }); });
(void)({ const Value t216063 = P15_92174; ({ const Value t216064[] = {K_92183, Value(33.0), Value(53.0), listed({listed({Value(0.0), TX(2550), Value(0.6)}), listed({Value(0.25), TX(2550), Value(0.22)}), listed({Value(0.5), TX(1628), Value(0.1)}), listed({Value(0.66), TX(1628), Value(0.5)}), listed({Value(0.8), TX(2550), Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t216063, NM(251), SITE(137968), t216064, uint32_t(4)); }); });
(void)({ const Value t216065 = P15_92174; ({ const Value t216066[] = {K_92183, Value(0.4), TX(2550), Value(0.7)}; invoke(t216065, NM(198), SITE(137969), t216066, uint32_t(4)); }); });
return undefined;
}
// dim15 129018
Value f15624(Value d_92244, double y02_92245, double y12_92246, Value s2_92247, Value P15_92238) { 
return ({ const Value t216624 = P15_92238; ({ const Value t216625[] = {d_92244, Value(y02_92245), Value(y12_92246), ({ const Value t216626 = s2_92247; ({ const Value t216627[] = {Value(function(w15625, "", 1, {}, 2))}; invoke(t216626, NM(16), SITE(138202), t216627, uint32_t(1)); }); })}; invoke(t216624, NM(251), SITE(138203), t216625, uint32_t(4)); }); });
}
// wheelM 129297
Value w15654(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92416 = c[0]; 
(void)({ const Value t217027[] = {P15_92416, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim3_4150, undefined, t217027, uint32_t(4)); });
(void)({ const Value t217028 = P15_92416; ({ const Value t217029[] = {TX(11631), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t217028, NM(121), SITE(138355), t217029, uint32_t(2)); }); });
(void)({ const Value t217030 = P15_92416; ({ const Value t217031[] = {TX(11632), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t217030, NM(196), SITE(138356), t217031, uint32_t(2)); }); });
(void)({ const Value t217032 = P15_92416; ({ const Value t217033[] = {TX(11633), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t217032, NM(196), SITE(138357), t217033, uint32_t(2)); }); });
(void)({ const Value t217034 = P15_92416; ({ const Value t217035[] = {TX(11634), TX(45)}; invoke(t217034, NM(196), SITE(138358), t217035, uint32_t(2)); }); });
(void)({ const Value t217036 = P15_92416; ({ const Value t217037[] = {TX(11635), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t217036, NM(196), SITE(138359), t217037, uint32_t(2)); }); });
(void)({ const Value t217038 = P15_92416; ({ const Value t217039[] = {TX(11635), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(2577), Value(0.3)})})}; invoke(t217038, NM(251), SITE(138360), t217039, uint32_t(4)); }); });
(void)({ const Value t217040 = P15_92416; ({ const Value t217041[] = {({ const Value t217042[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_4140, undefined, t217042, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t217040, NM(198), SITE(138361), t217041, uint32_t(4)); }); });
(void)({ const Value t217043 = P15_92416; ({ const Value t217044[] = {({ const Value t217045[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_4139, undefined, t217045, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t217043, NM(121), SITE(138362), t217044, uint32_t(2)); }); });
return undefined;
}
// draw 130212
Value w15687(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92587 = c[0]; 
Value c2_92588 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f15688(TX(11968), P15_92587, c2_92588);
(void)f15688(TX(11969), P15_92587, c2_92588);
(void)({ const Value t218656 = P15_92587; ({ const Value t218657[] = {TX(11970), Value(1.8), c2_92588, Value(1.0)}; invoke(t218656, NM(1847), SITE(138978), t218657, uint32_t(4)); }); });
(void)({ const Value t218658[] = {P15_92587, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim3_4150, undefined, t218658, uint32_t(5)); });
(void)({ const Value t218659 = P15_92587; ({ const Value t218660[] = {({ const Value t218661[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_4140, undefined, t218661, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t218659, NM(196), SITE(138979), t218660, uint32_t(2)); }); });
(void)({ const Value t218662 = P15_92587; ({ const Value t218663[] = {({ const Value t218664[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_4140, undefined, t218664, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t218662, NM(251), SITE(138980), t218663, uint32_t(4)); }); });
(void)({ const Value t218665 = P15_92587; ({ const Value t218666[] = {({ const Value t218667[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_4140, undefined, t218667, uint32_t(3)); }), Value(0.35), TX(1477), Value(0.8)}; invoke(t218665, NM(198), SITE(138981), t218666, uint32_t(4)); }); });
{ double i_92591 = 0.0;
for (; (i_92591 < 6.0); (i_92591 = (i_92591 + 1.0))) {
{
double q2_92592 = (((30.0 + (i_92591 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t218669 = P15_92587; ({ const Value t218670[] = {({ const Value t218671[] = {Value((std::cos(q2_92592) * 5.0)), Value((std::sin(q2_92592) * 5.0)), Value(0.65)}; call(G.el_4140, undefined, t218671, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t218669, NM(196), SITE(138982), t218670, uint32_t(2)); }); });
}
} }
(void)({ const Value t218672 = P15_92587; ({ const Value t218673[] = {({ const Value t218674[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_4140, undefined, t218674, uint32_t(3)); }), TX(1477)}; invoke(t218672, NM(196), SITE(138983), t218673, uint32_t(2)); }); });
(void)({ const Value t218675 = P15_92587; ({ const Value t218676[] = {({ const Value t218677[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_4140, undefined, t218677, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t218675, NM(198), SITE(138984), t218676, uint32_t(4)); }); });
return undefined;
}
// dark4 130987
Value w15718(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92774 = c[0]; Value list5_92775 = c[1]; 
for (Walk t219958(list5_92775); t219958.next();) { const Value t219959 = listOf(t219958.now()); Value x_92776 = element(t219959, 1.0); Value y_92777 = element(t219959, 2.0); Value w_92778 = element(t219959, 3.0); Value h4_92779 = element(t219959, 4.0); Value c2_92780 = element(t219959, 5.0);
{
Value d_92781 = ({ const Value t219960[] = {x_92776, y_92777, w_92778, h4_92779}; call(G.form_4169, undefined, t219960, uint32_t(4)); });
(void)({ const Value t219961 = P15_92774; ({ const Value t219962[] = {d_92781, element(G.GLASS10_4167, c2_92780)}; invoke(t219961, NM(196), SITE(139495), t219962, uint32_t(2)); }); });
(void)({ const Value t219963 = P15_92774; ({ const Value t219964[] = {d_92781, Value((num(y_92777) - (num(h4_92779) / 2.0))), add(y_92777, Value((num(h4_92779) / 2.0))), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(0.55), TX(1628), Value(0.02)}), listed({Value(1.0), TX(1628), Value(0.13)})})}; invoke(t219963, NM(251), SITE(139496), t219964, uint32_t(4)); }); });
(void)({ const Value t219965 = P15_92774; ({ const Value t219966[] = {d_92781, Value(0.16), TX(1477), Value(0.9)}; invoke(t219965, NM(198), SITE(139497), t219966, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 132949
Value w15784(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93316 = c[0]; 
Value d_93317 = ({ const Value t223374[] = {TX(12900)}; call(G.shut_4056, undefined, t223374, uint32_t(1)); });
(void)({ const Value t223375 = P15_93316; ({ const Value t223376[] = {d_93317}; invoke(t223375, NM(196), SITE(140800), t223376, uint32_t(1)); }); });
(void)({ const Value t223377 = P15_93316; ({ const Value t223378[] = {d_93317, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t223377, NM(251), SITE(140801), t223378, uint32_t(4)); }); });
(void)({ const Value t223379 = P15_93316; ({ const Value t223380[] = {({ const Value t223381[] = {TX(12901)}; call(G.run4_4057, undefined, t223381, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.55)}; invoke(t223379, NM(198), SITE(140802), t223380, uint32_t(4)); }); });
(void)({ const Value t223382 = P15_93316; ({ const Value t223383[] = {({ const Value t223384[] = {TX(12902)}; call(G.run4_4057, undefined, t223384, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.55)}; invoke(t223382, NM(198), SITE(140803), t223383, uint32_t(4)); }); });
(void)({ const Value t223385 = P15_93316; ({ const Value t223386[] = {({ const Value t223387[] = {TX(12903)}; call(G.run4_4057, undefined, t223387, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.4)}; invoke(t223385, NM(198), SITE(140804), t223386, uint32_t(4)); }); });
return undefined;
}
// function 134619
Value w15859(const Call& c) { (void)c;     Value q2_93774 = c[0]; 
return element(q2_93774, 0.0);
}
// draw 134857
Value w15892(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93955 = c[0]; Value L3_93956 = c[1]; Value X_93957 = c[2]; 
const Value t227035 = listOf(({ const Value t227034[] = {P15_93955, L3_93956, X_93957, made(SHAPE(2135), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap2_4228, undefined, t227034, uint32_t(4)); })); Value x_93958 = element(t227035, 0.0); Value y_93959 = element(t227035, 1.0);
(void)({ const Value t227036[] = {P15_93955, ({ const Value t227037[] = {Value((num(x_93958) * 0.8)), Value(0.0), Value((num(x_93958) * 0.3)), y_93959, Value(3.0)}; call(G.between4_4239, undefined, t227037, uint32_t(5)); }), Value(0.0), y_93959, Value(0.1)}; call(G.raise_4231, undefined, t227036, uint32_t(5)); });
(void)({ const Value t227038[] = {P15_93955, ({ const Value t227039[] = {Value((num(x_93958) * 0.8)), Value(0.0), Value((num(x_93958) * 0.3)), y_93959, Value(3.0)}; call(G.two7_4237, undefined, t227039, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_4230, undefined, t227038, uint32_t(4)); });
(void)({ const Value t227040[] = {P15_93955, ({ const Value t227041[] = {Value((num(x_93958) * 1.55)), Value(0.0), Value((num(x_93958) * 1.62)), y_93959, Value(4.0)}; call(G.two7_4237, undefined, t227041, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_4230, undefined, t227040, uint32_t(4)); });
(void)({ const Value t227042[] = {P15_93955, Value((num(x_93958) * 1.62)), Value((num(x_93958) * 1.7)), Value(0.0), add(L3_93956, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(2131), {Value(4.0)})}; call(G.wing2_4226, undefined, t227042, uint32_t(8)); });
(void)({ const Value t227043 = P15_93955; ({ const Value t227044[] = {glue({TX(1694), ({ const Value t227045[] = {Value((num(x_93958) * 0.3))}; call(G.N5_4224, undefined, t227045, uint32_t(1)); }), TX(1), ({ const Value t227046[] = {add(y_93959, Value(10.0))}; call(G.N5_4224, undefined, t227046, uint32_t(1)); }), TX(2547), ({ const Value t227047[] = {Value((num(x_93958) * 0.95))}; call(G.N5_4224, undefined, t227047, uint32_t(1)); }), TX(1), ({ const Value t227048[] = {add(y_93959, Value(4.0))}; call(G.N5_4224, undefined, t227048, uint32_t(1)); }), TX(2547), ({ const Value t227049[] = {Value((num(x_93958) * 0.88))}; call(G.N5_4224, undefined, t227049, uint32_t(1)); }), TX(1), ({ const Value t227050[] = {add(y_93959, Value(8.0))}; call(G.N5_4224, undefined, t227050, uint32_t(1)); }), TX(2547), ({ const Value t227051[] = {Value((num(x_93958) * 0.34))}; call(G.N5_4224, undefined, t227051, uint32_t(1)); }), TX(1), ({ const Value t227052[] = {add(y_93959, Value(13.0))}; call(G.N5_4224, undefined, t227052, uint32_t(1)); }), TX(2548)}), TX(1477), Value(0.85)}; invoke(t227043, NM(121), SITE(142009), t227044, uint32_t(3)); }); });
return undefined;
}
// function 135671
Value w16017(const Call& c) { (void)c;   const Value n3_94469 = c.fn->held_()[0]; Box* on13_94472 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_94471 = c.fn->held_()[2]; const Value q2_94470 = c.fn->held_()[3];  Value e_94473 = c[0]; 
for (Walk t228059(get(e_94473, NM(659), SITE(142576))); t228059.next();) { Value m3_94474 = t228059.now();
{
if (equal(element(m3_94474, 0.0), TX(228))) {
(void)(on13_94472->v = Value(equal(element(m3_94474, 1.0), n3_94469)));
} else {
if (truthy(on13_94472->v)) {
{
if (truthy(up6_94471)) {
(void)({ const bool t228060 = true; set(m3_94474, NM(665), Value(t228060), SITE(142577)); t228060; });
}
(void)({ const Value t228061 = q2_94470; ({ const Value t228062[] = {m3_94474}; invoke(t228061, NM(2), SITE(142578), t228062, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// back5 135795
Value f16034(Value k_94501, Value s2_94502) { 
if (!truthy(k_94501)) {
return s2_94502;
}
if (truthy(s2_94502)) {
{
(void)({ const Value t228195 = k_94501; invoke(t228195, NM(3323), SITE(142732), nullptr, uint32_t(0)); });
return s2_94502;
}
}
(void)({ const Value t228197 = ({ const Value t228196 = null; set(k_94501, NM(3326), t228196, SITE(142733)); t228196; }); set(k_94501, NM(3322), t228197, SITE(142734)); t228197; });
(void)({ const Value t228198 = k_94501; ({ const Value t228199[] = {made(SHAPE(2179), {Value(1.0)})}; invoke(t228198, NM(2632), SITE(142735), t228199, uint32_t(1)); }); });
return k_94501;
}
// one 135837
Value w16037(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t228241 = listOf(c[0]); Value what_94514 = element(t228241, 0.0); Value a2_94515 = element(t228241, 1.0); Value b_94516 = element(t228241, 2.0); Value c2_94517 = element(t228241, 3.0); Value d_94518 = element(t228241, 4.0); Value e_94519 = element(t228241, 5.0); Value f3_94520 = element(t228241, 6.0); 
const Value t228242 = self; needObject(t228242); Value gl_94521 = get(t228242, NM(327), SITE(142774)); Value o_94522 = get(t228242, NM(137), SITE(142775));
{ const Value t228243 = what_94514; int t228244 = -1; if (t228244 < 0 && equal(t228243, TX(1458))) t228244 = 0; if (t228244 < 0 && equal(t228243, TX(13493))) t228244 = 1; if (t228244 < 0 && equal(t228243, TX(696))) t228244 = 2; if (t228244 < 0 && equal(t228243, TX(13494))) t228244 = 3; if (t228244 < 0 && equal(t228243, TX(4781))) t228244 = 4; if (t228244 < 0 && equal(t228243, TX(3860))) t228244 = 5; if (t228244 < 0 && equal(t228243, TX(13495))) t228244 = 6; if (t228244 < 0 && equal(t228243, TX(1321))) t228244 = 7; if (t228244 < 0 && equal(t228243, TX(13496))) t228244 = 8; if (t228244 < 0 && equal(t228243, TX(2570))) t228244 = 9; if (t228244 < 0 && equal(t228243, TX(13497))) t228244 = 10; if (t228244 < 0 && equal(t228243, TX(13499))) t228244 = 11; if (t228244 < 0 && equal(t228243, TX(13501))) t228244 = 12; if (t228244 < 0 && equal(t228243, TX(5035))) t228244 = 13; if (t228244 < 0 && equal(t228243, TX(2529))) t228244 = 14; if (t228244 < 0 && equal(t228243, TX(13502))) t228244 = 15; if (t228244 < 0 && equal(t228243, TX(13500))) t228244 = 16; switch (t228244) {
case 0: {
(void)({ const Value t228245 = o_94522; ({ const Value t228246[] = {a2_94515, ({ const Value t228247 = gl_94521; ({ const Value t228248[] = {b_94516, c2_94517}; invoke(t228247, NM(1776), SITE(142776), t228248, uint32_t(2)); }); })}; invoke(t228245, NM(194), SITE(142777), t228246, uint32_t(2)); }); });
return get(c2_94517, NM(3180), SITE(142778));
}
case 1: {
(void)({ const Value t228249 = o_94522; ({ const Value t228250[] = {a2_94515, ({ const Value t228251 = gl_94521; ({ const Value t228252[] = {b_94516, c2_94517, d_94518}; invoke(t228251, NM(1344), SITE(142779), t228252, uint32_t(3)); }); })}; invoke(t228249, NM(194), SITE(142780), t228250, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t228253 = gl_94521; ({ const Value t228254[] = {({ const Value t228255 = o_94522; ({ const Value t228256[] = {a2_94515}; invoke(t228255, NM(191), SITE(142781), t228256, uint32_t(1)); }); }), b_94516, c2_94517, d_94518, e_94519, f3_94520}; invoke(t228253, NM(3005), SITE(142782), t228254, uint32_t(6)); }); });
return get(b_94516, NM(3180), SITE(142783));
}
case 3: {
(void)({ const Value t228257 = gl_94521; ({ const Value t228258[] = {({ const Value t228259 = o_94522; ({ const Value t228260[] = {a2_94515}; invoke(t228259, NM(191), SITE(142784), t228260, uint32_t(1)); }); })}; invoke(t228257, NM(3146), SITE(142785), t228258, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t228261 = get(self, NM(1668), SITE(142786)); ({ const Value t228262[] = {listed({({ const Value t228263 = global(NM(1058), SITE(142787)); invoke(t228263, NM(966), SITE(142788), nullptr, uint32_t(0)); }), what_94514, ({ const Value t228264 = o_94522; ({ const Value t228265[] = {a2_94515}; invoke(t228264, NM(191), SITE(142789), t228265, uint32_t(1)); }); })})}; invoke(t228261, NM(2), SITE(142790), t228262, uint32_t(1)); }); });
(void)({ const Value t228266 = o_94522; ({ const Value t228267[] = {a2_94515}; invoke(t228266, NM(516), SITE(142791), t228267, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t228268 = a2_94515; set(self, NM(2682), t228268, SITE(142792)); t228268; });
return Value(0.0);
}
case 7: {
(void)({ Value t228270; t228270 = ({ const Value t228271 = get(self, NM(336), SITE(142793)); if (t228271.none()) goto L228269; ({ const Value t228272[] = {a2_94515, b_94516}; invoke(t228271, NM(2157), SITE(142794), t228272, uint32_t(2)); }); }); L228269: t228270; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t228273 = get(self, NM(336), SITE(142795)); !truthy(t228273) ? t228273 : Value(equal(a2_94515, get(get(self, NM(336), SITE(142796)), NM(2763), SITE(142797)))); }))) {
(void)({ Value t228276 = get(self, NM(336), SITE(142800)); ({ const double t228275 = Jmax(num(({ const Value t228274 = get(get(self, NM(336), SITE(142798)), NM(2683), SITE(142799)); truthy(t228274) ? t228274 : Value(0.0); })), num(b_94516)); set(t228276, NM(2683), Value(t228275), SITE(142801)); t228275; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_94523 = ({ const Value t228277 = get(self, NM(1417), SITE(142802)); ({ const Value t228278[] = {a2_94515}; invoke(t228277, NM(191), SITE(142803), t228278, uint32_t(1)); }); });
if (truthy(q2_94523)) {
(void)({ const Value t228282 = ({ const Value t228280 = ({ const Value t228279 = b_94516; truthy(t228279) ? t228279 : Value(array()); }); ({ const Value t228281[] = {Value(function(w16038, "", 1, {o_94522}, 2))}; invoke(t228280, NM(16), SITE(142804), t228281, uint32_t(1)); }); }); set(q2_94523, NM(560), t228282, SITE(142805)); t228282; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t228283 = global(NM(2330), SITE(142806)); ({ const Value t228284[] = {TX(8923), a2_94515}; invoke(t228283, NM(36), SITE(142807), t228284, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_94515, get(self, NM(1868), SITE(142808)))) {
(void)({ const Value t228285 = element(self, b_94516); ({ const Value t228286[] = {c2_94517, ({ Obj* t228287 = object(8); copyInto(t228287, d_94518); t228287->put(NM(158), c2_94517); t228287->put(NM(78), ({ const Value t228288 = o_94522; ({ const Value t228289[] = {get(d_94518, NM(78), SITE(142809))}; invoke(t228288, NM(191), SITE(142810), t228289, uint32_t(1)); }); })); t228287->put(NM(428), ({ const Value t228290 = o_94522; ({ const Value t228291[] = {get(d_94518, NM(428), SITE(142811))}; invoke(t228290, NM(191), SITE(142812), t228291, uint32_t(1)); }); })); t228287->put(NM(2442), ({ const Value t228292 = o_94522; ({ const Value t228293[] = {get(d_94518, NM(2442), SITE(142813))}; invoke(t228292, NM(191), SITE(142814), t228293, uint32_t(1)); }); })); t228287->put(NM(234), ({ const Value t228294 = o_94522; ({ const Value t228295[] = {get(d_94518, NM(234), SITE(142815))}; invoke(t228294, NM(191), SITE(142816), t228295, uint32_t(1)); }); })); t228287->put(NM(3224), ({ const Value t228296 = o_94522; ({ const Value t228297[] = {get(d_94518, NM(3224), SITE(142817))}; invoke(t228296, NM(191), SITE(142818), t228297, uint32_t(1)); }); })); t228287->put(NM(456), ({ const Value t228303 = ({ Value t228299; t228299 = ({ const Value t228302 = ({ const Value t228300 = element(self, b_94516); ({ const Value t228301[] = {c2_94517}; invoke(t228300, NM(191), SITE(142819), t228301, uint32_t(1)); }); }); if (t228302.none()) goto L228298; get(t228302, NM(1299), SITE(142820)); }); L228298: t228299; }); truthy(t228303) ? t228303 : Value(array()); })); Value{t228287}; })}; invoke(t228285, NM(194), SITE(142821), t228286, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_94527 = ({ const bool t228306 = equal(a2_94515, get(self, NM(1868), SITE(142822))); !t228306 ? Value(t228306) : ({ const Value t228304 = element(self, b_94516); ({ const Value t228305[] = {c2_94517}; invoke(t228304, NM(191), SITE(142823), t228305, uint32_t(1)); }); }); });
if (truthy(({ const Value t228313 = ({ const Value t228307 = q2_94527; !truthy(t228307) ? t228307 : Value(equal(b_94516, TX(4572))); }); !truthy(t228313) ? t228313 : Value(({ Value t228312 = get(q2_94527, NM(77), SITE(142824)); less(t228312, add(({ const Value t228311 = ({ Value t228309; t228309 = ({ const Value t228310 = get(self, NM(1297), SITE(142825)); if (t228310.none()) goto L228308; get(t228310, NM(77), SITE(142826)); }); L228308: t228309; }); truthy(t228311) ? t228311 : Value(0.0); }), Value(5000.0)), 0); })); }))) {
(void)({ const bool t228314 = true; set(q2_94527, NM(81), Value(t228314), SITE(142827)); t228314; });
} else {
if (truthy(q2_94527)) {
(void)({ const Value t228315 = element(self, b_94516); ({ const Value t228316[] = {c2_94517}; invoke(t228315, NM(516), SITE(142828), t228316, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_94528 = ({ const bool t228319 = equal(a2_94515, get(self, NM(1868), SITE(142829))); !t228319 ? Value(t228319) : ({ const Value t228317 = get(self, NM(212), SITE(142830)); ({ const Value t228318[] = {b_94516}; invoke(t228317, NM(191), SITE(142831), t228318, uint32_t(1)); }); }); });
if (truthy(q2_94528)) {
{
(void)({ const Value t228322 = ({ const Value t228320 = o_94522; ({ const Value t228321[] = {c2_94517}; invoke(t228320, NM(191), SITE(142832), t228321, uint32_t(1)); }); }); set(q2_94528, NM(859), t228322, SITE(142833)); t228322; });
(void)({ const Value t228325 = ({ const Value t228323 = o_94522; ({ const Value t228324[] = {d_94518}; invoke(t228323, NM(191), SITE(142834), t228324, uint32_t(1)); }); }); set(q2_94528, NM(3328), t228325, SITE(142835)); t228325; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_94529 = ({ const bool t228328 = equal(a2_94515, get(self, NM(1868), SITE(142836))); !t228328 ? Value(t228328) : ({ const Value t228326 = get(self, NM(212), SITE(142837)); ({ const Value t228327[] = {b_94516}; invoke(t228326, NM(191), SITE(142838), t228327, uint32_t(1)); }); }); });
if (truthy(q2_94529)) {
{
(void)({ const Value t228331 = ({ const Value t228329 = o_94522; ({ const Value t228330[] = {c2_94517}; invoke(t228329, NM(191), SITE(142839), t228330, uint32_t(1)); }); }); set(q2_94529, NM(1480), t228331, SITE(142840)); t228331; });
(void)({ const Value t228334 = ({ const Value t228332 = o_94522; ({ const Value t228333[] = {d_94518}; invoke(t228332, NM(191), SITE(142841), t228333, uint32_t(1)); }); }); set(q2_94529, NM(3329), t228334, SITE(142842)); t228334; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_94530 = ({ const bool t228337 = equal(a2_94515, get(self, NM(1868), SITE(142843))); !t228337 ? Value(t228337) : ({ const Value t228335 = element(self, b_94516); ({ const Value t228336[] = {c2_94517}; invoke(t228335, NM(191), SITE(142844), t228336, uint32_t(1)); }); }); });
if (truthy(q2_94530)) {
(void)({ Value t228354 = get(q2_94530, NM(456), SITE(142860)); ({ const Value t228353 = (truthy(({ Value t228351; t228351 = ({ const Value t228352 = e_94519; if (t228352.none()) goto L228350; get(t228352, NM(818), SITE(142859)); }); L228350: t228351; })) ? e_94519 : ({ const Value t228349 = e_94519; !truthy(t228349) ? t228349 : ({ Obj* t228338 = object(8); t228338->put(NM(250), ({ const Value t228339 = o_94522; ({ const Value t228340[] = {get(e_94519, NM(250), SITE(142845))}; invoke(t228339, NM(191), SITE(142846), t228340, uint32_t(1)); }); })); t228338->put(NM(462), ({ const Value t228341 = o_94522; ({ const Value t228342[] = {get(e_94519, NM(462), SITE(142847))}; invoke(t228341, NM(191), SITE(142848), t228342, uint32_t(1)); }); })); t228338->put(NM(1065), ({ const Value t228343 = o_94522; ({ const Value t228344[] = {get(e_94519, NM(1065), SITE(142849))}; invoke(t228343, NM(191), SITE(142850), t228344, uint32_t(1)); }); })); t228338->put(NM(147), ({ const Value t228345 = o_94522; ({ const Value t228346[] = {get(e_94519, NM(147), SITE(142851))}; invoke(t228345, NM(191), SITE(142852), t228346, uint32_t(1)); }); })); { const Name k_ = nameOf((truthy(get(e_94519, NM(3269), SITE(142853))) ? TX(13507) : TX(180))); t228338->put(k_, ({ const Value t228347 = o_94522; ({ const Value t228348[] = {get(e_94519, NM(268), SITE(142854))}; invoke(t228347, NM(191), SITE(142855), t228348, uint32_t(1)); }); })); } t228338->put(NM(108), get(e_94519, NM(108), SITE(142856))); t228338->put(NM(219), get(e_94519, NM(219), SITE(142857))); t228338->put(NM(1719), get(e_94519, NM(1719), SITE(142858))); Value{t228338}; }); })); put(t228354, d_94518, t228353); t228353; }); });
}
return Value(0.0);
}
}
case 16: {
if (equal(a2_94515, get(self, NM(1868), SITE(142861)))) {
{
Value q2_94531 = c2_94517; Value m3_94532 = (truthy(get(q2_94531, NM(1006), SITE(142878))) ? ({ const Value t228355 = o_94522; ({ const Value t228356[] = {get(q2_94531, NM(250), SITE(142862))}; invoke(t228355, NM(191), SITE(142863), t228356, uint32_t(1)); }); }) : ({ const Value t228357 = gl_94521; ({ const Value t228358[] = {TX(2466), ({ const Value t228359[] = {listed({get(q2_94531, NM(237), SITE(142864)), get(q2_94531, NM(239), SITE(142865)), Value(0.0), Value(0.0), Value(1.0), get(q2_94531, NM(238), SITE(142866)), get(q2_94531, NM(239), SITE(142867)), Value(0.0), Value(1.0), Value(1.0), get(q2_94531, NM(238), SITE(142868)), get(q2_94531, NM(240), SITE(142869)), Value(0.0), Value(1.0), Value(0.0), get(q2_94531, NM(237), SITE(142870)), get(q2_94531, NM(239), SITE(142871)), Value(0.0), Value(0.0), Value(1.0), get(q2_94531, NM(238), SITE(142872)), get(q2_94531, NM(240), SITE(142873)), Value(0.0), Value(1.0), Value(0.0), get(q2_94531, NM(237), SITE(142874)), get(q2_94531, NM(240), SITE(142875)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(528), SITE(142876)), t228359, uint32_t(1)); })}; invoke(t228357, NM(1776), SITE(142877), t228358, uint32_t(2)); }); }));
Value was_94533 = ({ const Value t228360 = get(self, NM(352), SITE(142879)); ({ const Value t228361[] = {b_94516}; invoke(t228360, NM(191), SITE(142880), t228361, uint32_t(1)); }); });
if (truthy(({ const Value t228362 = was_94533; !truthy(t228362) ? t228362 : Value(!truthy(get(was_94533, NM(1006), SITE(142881)))); }))) {
(void)({ const Value t228363 = gl_94521; ({ const Value t228364[] = {get(was_94533, NM(250), SITE(142882))}; invoke(t228363, NM(488), SITE(142883), t228364, uint32_t(1)); }); });
}
(void)({ const Value t228365 = get(self, NM(352), SITE(142884)); ({ const Value t228366[] = {b_94516, ({ Obj* t228367 = object(4); copyInto(t228367, q2_94531); t228367->put(NM(147), ({ const Value t228368 = o_94522; ({ const Value t228369[] = {get(q2_94531, NM(147), SITE(142885))}; invoke(t228368, NM(191), SITE(142886), t228369, uint32_t(1)); }); })); t228367->put(NM(462), ({ const Value t228370 = o_94522; ({ const Value t228371[] = {get(q2_94531, NM(462), SITE(142887))}; invoke(t228370, NM(191), SITE(142888), t228371, uint32_t(1)); }); })); t228367->put(NM(250), m3_94532); Value{t228367}; })}; invoke(t228365, NM(194), SITE(142889), t228366, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// keyOf 137641
Value w16174(const Call& c) { Globals& G = *now_; (void)c;     Value o_95365 = c[0]; Value land2_95366 = c[1]; 
return (truthy(get(o_95365, NM(1419), SITE(144483))) ? ({ const Value t230325 = o_95365; Value t230324 = get(t230325, NM(3367), SITE(144475)); if (!truthy(t230324)) { t230324 = ({ const Value t230326 = Value(function(w16175, "", 1, {o_95365}, 2)); ({ const Value t230327[] = {({ const Value t230329 = o_95365; Value t230328 = get(t230329, NM(1049), SITE(144477)); if (!truthy(t230328)) { t230328 = ({ const Value t230330[] = {get(o_95365, NM(158), SITE(144479)), ({ const Value t230331 = get(o_95365, NM(49), SITE(144480)); truthy(t230331) ? t230331 : Value(0.0); })}; call(G.other_1454, undefined, t230330, uint32_t(2)); }); set(t230329, NM(1049), t230328, SITE(144478)); } t230328; })}; call(t230326, undefined, t230327, uint32_t(1)); }); }); set(t230325, NM(3367), t230324, SITE(144476)); } t230324; }) : ({ const Value t230333 = o_95365; Value t230332 = get(t230333, NM(3367), SITE(144481)); if (!truthy(t230332)) { t230332 = ({ const Value t230334[] = {o_95365, land2_95366}; call(G.specOf_4259, undefined, t230334, uint32_t(2)); }); set(t230333, NM(3367), t230332, SITE(144482)); } t230332; }));
}
// mod3 137891
Value w16204(const Call& c) { (void)c;     Value a2_95562 = c[0]; Value b_95563 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_95562), num(b_95563))), b_95563)), num(b_95563)));
}
// door 140736
Value w16460(const Call& c) { Globals& G = *now_; (void)c;     Value D10_96840 = c[0]; 
(void)({ const Value t235029 = D10_96840; ({ const Value t235030[] = {TX(13762), Value(0.9), TX(1476), Value(0.95)}; invoke(t235029, NM(198), SITE(147953), t235030, uint32_t(4)); }); });
(void)({ const Value t235031 = D10_96840; ({ const Value t235032[] = {TX(13763), Value(0.3), TX(1477), Value(0.7)}; invoke(t235031, NM(198), SITE(147954), t235032, uint32_t(4)); }); });
(void)({ const Value t235033 = D10_96840; ({ const Value t235034[] = {TX(13764), Value(0.8), TX(1476), Value(0.9)}; invoke(t235033, NM(198), SITE(147955), t235034, uint32_t(4)); }); });
(void)({ const Value t235035 = D10_96840; ({ const Value t235036[] = {TX(13765), Value(0.3), TX(1477), Value(0.7)}; invoke(t235035, NM(198), SITE(147956), t235036, uint32_t(4)); }); });
(void)({ const Value t235037 = D10_96840; ({ const Value t235038[] = {({ const Value t235039 = D10_96840; ({ const Value t235040[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t235039, NM(15), SITE(147957), t235040, uint32_t(3)); }); }), TX(1476), Value(1.0), Value(1.0)}; invoke(t235037, NM(196), SITE(147958), t235038, uint32_t(4)); }); });
(void)({ const Value t235041 = D10_96840; ({ const Value t235042[] = {TX(13766), Value(1.4), TX(1476), Value(1.0), Value(3.0)}; invoke(t235041, NM(198), SITE(147959), t235042, uint32_t(5)); }); });
(void)({ const Value t235043 = D10_96840; ({ const Value t235044[] = {TX(13767), Value(0.35), TX(1628), Value(0.5), Value(3.0)}; invoke(t235043, NM(198), SITE(147960), t235044, uint32_t(5)); }); });
(void)({ const Value t235045[] = {D10_96840, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(1476)}; call(G.crank4_4443, undefined, t235045, uint32_t(6)); });
(void)({ const Value t235046 = D10_96840; ({ const Value t235047[] = {TX(13768), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t235046, NM(196), SITE(147961), t235047, uint32_t(4)); }); });
(void)({ const Value t235048 = D10_96840; ({ const Value t235049[] = {TX(13769), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t235048, NM(198), SITE(147962), t235049, uint32_t(5)); }); });
return undefined;
}
// foot5 141247
Value w16504(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96971 = c[0]; Value i_96972 = c[1]; Value C6_96973 = c[2]; 
Value w_96974 = get(C6_96973, NM(568), SITE(148256)); Value y_96975 = ({ const Value t235597 = G.Cab_4471; ({ const Value t235598[] = {i_96972}; invoke(t235597, NM(3442), SITE(148257), t235598, uint32_t(1)); }); });
if (!equal(i_96972, Value(5.0))) {
{
Value d_96976 = glue({TX(1694), Value((num(get(w_96974, NM(7), SITE(148258))) - 4.2)), TX(1), y_96975, TX(2547), add(get(w_96974, NM(7), SITE(148259)), Value(4.2)), TX(1), y_96975, TX(2547), add(get(w_96974, NM(7), SITE(148260)), Value(5.4)), TX(13826), Value((num(get(w_96974, NM(7), SITE(148261))) - 5.4)), TX(13827)});
(void)({ const Value t235599 = P15_96971; ({ const Value t235600[] = {d_96976, Value((num(get(w_96974, NM(7), SITE(148262))) - 5.0)), add(get(w_96974, NM(7), SITE(148263)), Value(5.0)), listed({listed({Value(0.0), TX(1477)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(1477)})})}; invoke(t235599, NM(1846), SITE(148264), t235600, uint32_t(4)); }); });
}
}
(void)({ const Value t235601 = P15_96971; ({ const Value t235602[] = {TX(13828), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(0.22), TX(1477), Value(0.3)}), listed({Value(0.44), TX(1477), Value(0.93)}), listed({Value(0.6), TX(1477), Value(1.0)}), listed({Value(1.0), TX(1477), Value(1.0)})})}; invoke(t235601, NM(251), SITE(148265), t235602, uint32_t(4)); }); });
return undefined;
}
// function 141566
Value w16535(const Call& c) { Globals& G = *now_; (void)c;     Value v_97149 = c[0]; 
return ({ const Value t236152[] = {Value(Jround(num(v_97149))), Value(0.0), Value(255.0)}; call(G.clamp16_4472, undefined, t236152, uint32_t(3)); });
}
// T5 143236
double f16667(double s2_97713, double w_97699) { 
return (s2_97713 / w_97699);
}
// spraying 143652
Value w16695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_97934 = c[0]; Value dt_97935 = c[1]; 
Value e_97936 = ({ Value t238558 = get(self, NM(237), SITE(150595)); add(t238558, get(get(self, NM(154), SITE(150596)), NM(1972), SITE(150597))); }); double d_97937 = ((std::cos(num(get(a2_97934, NM(674), SITE(150598)))) < 0.0) ? (-1.0) : 1.0); Value from3_97938 = add(get(a2_97934, NM(7), SITE(150599)), Value((d_97937 * 0.62)));
if ((less(get(a2_97934, NM(147), SITE(150600)), Value(0.4), 2) || less(get(a2_97934, NM(147), SITE(150601)), Value(7.0), 3))) {
return undefined;
}
double high4_97939 = (equal(get(self, NM(56), SITE(150605)), TX(134)) ? 1.5 : (0.8 - (truthy(get(self, NM(2037), SITE(150604))) ? (num(get(get(self, NM(2037), SITE(150602)), NM(2946), SITE(150603))) * 0.5) : 0.0))); double to_97940 = ((d_97937 > 0.0) ? Jmax(num(add(from3_97938, Value(0.45))), num(e_97936)) : Jmin((num(from3_97938) - 0.45), num(e_97936)));
(void)({ const Value t238559 = listed({from3_97938, Value(1.12), Value(to_97940), Value(high4_97939)}); set(self, NM(1432), t238559, SITE(150606)); t238559; });
{ Value n3_97941 = ({ const Value t238561 = self; ({ const Value t238562[] = {Value(4.0), Value(34.0), dt_97935}; invoke(t238561, NM(2848), SITE(150607), t238562, uint32_t(3)); }); });
for (; truthy(({ const double t238563 = num(n3_97941); n3_97941 = Value((t238563 - 1.0)); t238563; })); ) {
{
Value f3_97942 = (less(call(G.rnd2_3733, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_3733, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t238564 = self; ({ const Value t238565[] = {Value(6.0), ({ Value t238567 = ({ const Value t238566[] = {from3_97938, Value(to_97940), f3_97942}; call(G.mix13_4506, undefined, t238566, uint32_t(3)); }); add(t238567, Value(((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_97942)))); }), ({ Value t238569 = ({ const Value t238568[] = {Value(1.12), Value(high4_97939), f3_97942}; call(G.mix13_4506, undefined, t238568, uint32_t(3)); }); add(t238569, Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t238571 = (d_97937 * num(({ const Value t238570[] = {Value(0.2), Value(1.5)}; call(G.between3_3735, undefined, t238570, uint32_t(2)); }))); (t238571 * (1.3 - (num(f3_97942) * 0.5))); })), ({ const Value t238572[] = {Value((-0.4)), Value(0.7)}; call(G.between3_3735, undefined, t238572, uint32_t(2)); }), ({ const Value t238573[] = {Value(0.9), Value(2.2)}; call(G.between3_3735, undefined, t238573, uint32_t(2)); }), ({ const Value t238574[] = {Value(0.35), ({ const Value t238575[] = {Value(0.7), Value(1.3)}; call(G.between3_3735, undefined, t238575, uint32_t(2)); }), f3_97942}; call(G.mix13_4506, undefined, t238574, uint32_t(3)); })}; invoke(t238564, NM(822), SITE(150608), t238565, uint32_t(7)); }); });
}
} }
(void)({ const double t238577 = Jmin(1.0, num(({ Value t238576 = get(self, NM(3491), SITE(150609)); add(t238576, Value((num(dt_97935) / 5.5))); }))); set(self, NM(3491), Value(t238577), SITE(150610)); t238577; });
(void)({ const double t238578 = 1.0; set(self, NM(1714), Value(t238578), SITE(150611)); t238578; });
return undefined;
}
// function 144331
Value w16724(const Call& c) { (void)c;   const Value lh_98267 = c.fn->held_()[0];  Value p_98276 = c[0]; 
return Value(less(element(p_98276, 1.0), lh_98267, 3));
}
// lid 144350
Value w16725(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98277 = c[0]; Value ox_98278 = c[1]; Value y_98279 = c[2]; Value k_98280 = c[3]; 
Value q2_98281 = get(self, NM(877), SITE(151515)); bool back5_98282 = ({ Value t239484 = get(get(self, NM(154), SITE(151516)), NM(1972), SITE(151517)); less(t239484, Value((num(get(self, NM(1147), SITE(151518))) * 0.45)), 0); }); Value L3_98283 = (back5_98282 ? get(q2_98281, NM(804), SITE(151519)) : get(q2_98281, NM(1304), SITE(151520)));
if ((!truthy(L3_98283) || less(lengthOf(L3_98283, SITE(151521)), Value(3.0), 0))) {
return undefined;
}
Value nose_98284 = (back5_98282 ? get(q2_98281, NM(563), SITE(151522)) : get(q2_98281, NM(561), SITE(151523))); Value P15_98285 = (truthy(nose_98284) ? ({ const Value t239486 = ({ Arr* t239485 = array(1); spread(t239485, L3_98283); Value{t239485}; }); invoke(t239486, NM(216), SITE(151524), nullptr, uint32_t(0)); }) : L3_98283); double dir_98286 = Jsign(({ Value t239489 = element(({ const Value t239487 = P15_98285; ({ const Value t239488[] = {Value((-1.0))}; invoke(t239487, NM(53), SITE(151525), t239488, uint32_t(1)); }); }), 0.0); (num(t239489) - num(element(element(P15_98285, 0.0), 0.0))); })); double a2_98287 = (({ double t239491 = ({ double t239490 = (-num(get(self, NM(1304), SITE(151526)))); (t239490 * (truthy(nose_98284) ? 42.0 : 47.0)); }); (t239491 * G.D6_4501); }) * dir_98286); double C1_98288 = std::cos(a2_98287); double S110_98289 = std::sin(a2_98287); Value hx7_98290 = add(ox_98278, Value((num(element(element(P15_98285, 0.0), 0.0)) * num(k_98280)))); double hy2_98291 = (num(y_98279) - (num(element(element(P15_98285, 0.0), 1.0)) * num(k_98280))); Value n3_98293 = lengthOf(P15_98285, SITE(151527));
(void)({ const Value t239492 = x_98277; invoke(t239492, NM(31), SITE(151528), nullptr, uint32_t(0)); });
(void)({ const Value t239494 = ({ const Value t239493 = TX(86); set(x_98277, NM(172), t239493, SITE(151529)); t239493; }); set(x_98277, NM(171), t239494, SITE(151530)); t239494; });
{
Value f3_98300 = element(P15_98285, Jround(((num(n3_98293) - 1.0) * 0.72))); Value b_98301 = listed({add(ox_98278, Value((num(({ const Value t239495[] = {element(element(P15_98285, 0.0), 0.0), element(({ const Value t239496 = P15_98285; ({ const Value t239497[] = {Value((-1.0))}; invoke(t239496, NM(53), SITE(151531), t239497, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix13_4506, undefined, t239495, uint32_t(3)); })) * num(k_98280)))), Value((num(y_98279) - ((num(element(f3_98300, 1.0)) - 0.06) * num(k_98280))))}); Value t_98302 = f16726(f3_98300, 0.05, P15_98285, k_98280, hx7_98290, C1_98288, S110_98289, hy2_98291);
(void)({ const Value t239498 = TX(4054); set(x_98277, NM(173), t239498, SITE(151532)); t239498; });
(void)({ const double t239499 = Jmax(1.0, (0.022 * num(k_98280))); set(x_98277, NM(177), Value(t239499), SITE(151533)); t239499; });
(void)({ const Value t239500 = x_98277; invoke(t239500, NM(174), SITE(151534), nullptr, uint32_t(0)); });
(void)({ const Value t239501 = x_98277; ({ Arr* t239502 = array(1); spread(t239502, b_98301); const Value t239502r = invoke(t239501, NM(181), SITE(151535), t239502->a, uint32_t(t239502->n)); keep(t239502); t239502r; }); });
(void)({ const Value t239503 = x_98277; ({ Arr* t239504 = array(1); spread(t239504, t_98302); const Value t239504r = invoke(t239503, NM(180), SITE(151536), t239504->a, uint32_t(t239504->n)); keep(t239504); t239504r; }); });
(void)({ const Value t239505 = x_98277; invoke(t239505, NM(178), SITE(151537), nullptr, uint32_t(0)); });
}
(void)({ const Value t239506 = x_98277; invoke(t239506, NM(174), SITE(151538), nullptr, uint32_t(0)); });
(void)({ const Value t239507 = P15_98285; ({ const Value t239508[] = {Value(function(w16728, "", 2, {x_98277, P15_98285, k_98280, hx7_98290, Value(C1_98288), Value(S110_98289), Value(hy2_98291)}, 2))}; invoke(t239507, NM(21), SITE(151539), t239508, uint32_t(1)); }); });
{ Value i_98305 = n3_98293;
for (; truthy(({ const double t239510 = num(i_98305); i_98305 = Value((t239510 - 1.0)); t239510; })); ) {
(void)({ const Value t239511 = x_98277; ({ Arr* t239512 = array(1); spread(t239512, ({ Value t239513 = element(P15_98285, i_98305); f16726(t239513, f16727(i_98305, n3_98293), P15_98285, k_98280, hx7_98290, C1_98288, S110_98289, hy2_98291); })); const Value t239512r = invoke(t239511, NM(180), SITE(151540), t239512->a, uint32_t(t239512->n)); keep(t239512); t239512r; }); });
} }
(void)({ const Value t239514 = x_98277; invoke(t239514, NM(179), SITE(151541), nullptr, uint32_t(0)); });
(void)({ const Value t239516 = ({ const Value t239515 = get(self, NM(1049), SITE(151542)); truthy(t239515) ? t239515 : G.FILL2_4503; }); set(x_98277, NM(25), t239516, SITE(151543)); t239516; });
(void)({ const Value t239517 = x_98277; invoke(t239517, NM(176), SITE(151544), nullptr, uint32_t(0)); });
(void)({ const Value t239518 = TX(13870); set(x_98277, NM(25), t239518, SITE(151545)); t239518; });
(void)({ const Value t239519 = x_98277; invoke(t239519, NM(176), SITE(151546), nullptr, uint32_t(0)); });
(void)({ const Value t239521 = ({ const Value t239520 = self; invoke(t239520, NM(504), SITE(151547), nullptr, uint32_t(0)); }); set(x_98277, NM(173), t239521, SITE(151548)); t239521; });
(void)({ const double t239522 = 1.1; set(x_98277, NM(177), Value(t239522), SITE(151549)); t239522; });
(void)({ const Value t239523 = x_98277; invoke(t239523, NM(178), SITE(151550), nullptr, uint32_t(0)); });
(void)({ const Value t239524 = TX(1700); set(x_98277, NM(173), t239524, SITE(151551)); t239524; });
(void)({ const double t239525 = 0.8; set(x_98277, NM(177), Value(t239525), SITE(151552)); t239525; });
(void)({ const Value t239526 = x_98277; invoke(t239526, NM(174), SITE(151553), nullptr, uint32_t(0)); });
(void)({ const Value t239529 = ({ const Value t239527 = P15_98285; ({ const Value t239528[] = {Value(1.0), Value((-1.0))}; invoke(t239527, NM(226), SITE(151554), t239528, uint32_t(2)); }); }); ({ const Value t239530[] = {Value(function(w16729, "", 1, {x_98277, P15_98285, k_98280, hx7_98290, Value(C1_98288), Value(S110_98289), Value(hy2_98291)}, 2))}; invoke(t239529, NM(21), SITE(151555), t239530, uint32_t(1)); }); });
(void)({ const Value t239531 = x_98277; invoke(t239531, NM(178), SITE(151556), nullptr, uint32_t(0)); });
(void)({ const Value t239532 = TX(275); set(x_98277, NM(173), t239532, SITE(151557)); t239532; });
(void)({ const double t239533 = Jmax(1.5, (0.035 * num(k_98280))); set(x_98277, NM(177), Value(t239533), SITE(151558)); t239533; });
(void)({ const Value t239534 = x_98277; invoke(t239534, NM(174), SITE(151559), nullptr, uint32_t(0)); });
(void)({ const Value t239535 = P15_98285; ({ const Value t239536[] = {Value(function(w16730, "", 2, {n3_98293, x_98277, ox_98278, k_98280, y_98279}, 2))}; invoke(t239535, NM(21), SITE(151560), t239536, uint32_t(1)); }); });
(void)({ const Value t239537 = x_98277; invoke(t239537, NM(178), SITE(151561), nullptr, uint32_t(0)); });
(void)({ const Value t239538 = x_98277; invoke(t239538, NM(38), SITE(151562), nullptr, uint32_t(0)); });
return undefined;
}
// over_ 145055
Value w16779(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_98633 = c[0]; Value L3_98634 = c[1]; 
Value m3_98635 = get(self, NM(250), SITE(152409)); Value C6_98636 = get(self, NM(154), SITE(152410)); double x12_98637 = (num(get(C6_98636, NM(58), SITE(152411))) / 2.0); double hc_98638 = (num(get(C6_98636, NM(197), SITE(152412))) * 0.42); double R22_98639 = (({ double t240525 = Jpow(num(get(C6_98636, NM(58), SITE(152413))), 2.0); (t240525 + Jpow(num(get(C6_98636, NM(197), SITE(152414))), 2.0)); }) / 12.0); Value box10_98640 = listed({listed({Value((-x12_98637)), Value(0.25)}), listed({get(C6_98636, NM(582), SITE(152415)), Value(0.0)}), listed({get(C6_98636, NM(376), SITE(152416)), Value(0.0)}), listed({Value(x12_98637), Value(0.3)}), listed({Value(((-x12_98637) * 0.72)), Value((num(get(C6_98636, NM(197), SITE(152417))) * 0.72))}), listed({Value(((-x12_98637) * 0.25)), get(C6_98636, NM(197), SITE(152418))}), listed({Value((x12_98637 * 0.2)), get(C6_98636, NM(197), SITE(152419))}), listed({Value((x12_98637 * 0.8)), Value((num(get(C6_98636, NM(197), SITE(152420))) * 0.62))})}); double S37_98641 = std::sin(num(get(m3_98635, NM(546), SITE(152421)))); double K_98642 = std::cos(num(get(m3_98635, NM(546), SITE(152422))));
double low9_98643 = 1000000000.0; double at15_98644 = 0.0;
for (Walk t240526(box10_98640); t240526.next();) { const Value t240527 = listOf(t240526.now()); Value a2_98648 = element(t240527, 0.0); Value b_98649 = element(t240527, 1.0);
{
double y_98650 = ({ double t240528 = (num(a2_98648) * S37_98641); (t240528 + (num(b_98649) * K_98642)); });
if ((y_98650 < low9_98643)) {
{
(void)(low9_98643 = y_98650);
(void)(at15_98644 = ({ double t240529 = (num(a2_98648) * K_98642); (t240529 - (num(b_98649) * S37_98641)); }));
}
}
}
}
double cx_98645 = ((-hc_98638) * S37_98641); double d_98646 = (cx_98645 - at15_98644); Value was_98647 = get(self, NM(203), SITE(152423));
(void)({ const double t240530 = (-low9_98643); set(self, NM(675), Value(t240530), SITE(152424)); t240530; });
(void)({ const Value t240531 = m3_98635; const Value t240533 = get(t240531, NM(3554), SITE(152425)); const Value t240534 = add(t240533, Value(((((-G.G15_4586) * d_98646) / ((R22_98639 + (d_98646 * d_98646)) + ((hc_98638 * hc_98638) * 0.5))) * num(h4_98633)))); set(t240531, NM(3554), t240534, SITE(152426)); t240534; });
if ((!truthy(get(self, NM(793), SITE(152427))) && less(get(m3_98635, NM(546), SITE(152428)), Value(1.35), 0))) {
(void)({ const Value t240535 = m3_98635; const Value t240537 = get(t240535, NM(3554), SITE(152429)); const Value t240538 = add(t240537, Value((6.5 * num(h4_98633)))); set(t240535, NM(3554), t240538, SITE(152430)); t240538; });
}
if ((!equal(was_98647, ({ 0.0; undefined; })) && (std::fabs((at15_98644 - num(was_98647))) > 0.5))) {
{
(void)({ const Value t240539 = m3_98635; const Value t240541 = get(t240539, NM(3554), SITE(152431)); const double t240542 = (num(t240541) * 0.52); set(t240539, NM(3554), Value(t240542), SITE(152432)); t240542; });
if (less(get(m3_98635, NM(546), SITE(152433)), Value(1.2), 1)) {
{
(void)({ const double t240543 = 1.0; set(self, NM(793), Value(t240543), SITE(152434)); t240543; });
{ double i_98651 = 0.0;
for (; (i_98651 < 6.0); (i_98651 = (i_98651 + 1.0))) {
(void)({ const Value t240545 = L3_98634; ({ const Value t240546[] = {Value(5.0), ({ Value t240547 = get(m3_98635, NM(7), SITE(152435)); add(t240547, Value(at15_98644)); }), Value(0.05), Value((num(get(m3_98635, NM(2693), SITE(152436))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t240545, NM(822), SITE(152437), t240546, uint32_t(7)); }); });
} }
{ double i_98652 = 0.0;
for (; (i_98652 < 5.0); (i_98652 = (i_98652 + 1.0))) {
(void)({ const Value t240549 = L3_98634; ({ const Value t240550[] = {((i_98652 < 3.0) ? get(G.BIT_3741, NM(3209), SITE(152438)) : get(G.BIT_3741, NM(281), SITE(152439))), ({ Value t240551 = get(m3_98635, NM(7), SITE(152440)); add(t240551, Value(at15_98644)); }), Value(0.3), Value(({ Value t240553 = get(m3_98635, NM(2693), SITE(152441)); (num(t240553) * (0.4 + (0.5 * num(({ const Value t240552[] = {Value(i_98652)}; call(G.rand_4587, undefined, t240552, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t240554[] = {Value((i_98652 + 3.0))}; call(G.rand_4587, undefined, t240554, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t240555[] = {Value(i_98652)}; call(G.rand_4587, undefined, t240555, uint32_t(1)); }))))), Value(0.04)}; invoke(t240549, NM(3212), SITE(152442), t240550, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t240556 = at15_98644; set(self, NM(203), Value(t240556), SITE(152443)); t240556; });
(void)({ const Value t240557 = m3_98635; const Value t240559 = get(t240557, NM(546), SITE(152444)); const Value t240560 = add(t240559, Value((num(get(m3_98635, NM(3554), SITE(152445))) * num(h4_98633)))); set(t240557, NM(546), t240560, SITE(152446)); t240560; });
(void)({ const Value t240561 = m3_98635; const Value t240563 = get(t240561, NM(3554), SITE(152447)); const double t240564 = (num(t240563) * (1.0 - (0.6 * num(h4_98633)))); set(t240561, NM(3554), Value(t240564), SITE(152448)); t240564; });
(void)({ const double t240567 = Jmax(0.0, ({ Value t240566 = get(m3_98635, NM(2693), SITE(152449)); (num(t240566) - (({ double t240565 = (truthy(get(self, NM(793), SITE(152450))) ? 0.42 : 0.05); (t240565 * G.G15_4586); }) * num(h4_98633))); })); set(m3_98635, NM(2693), Value(t240567), SITE(152451)); t240567; });
(void)({ const Value t240568 = m3_98635; const Value t240570 = get(t240568, NM(7), SITE(152452)); const Value t240571 = add(t240570, Value((num(get(m3_98635, NM(2693), SITE(152453))) * num(h4_98633)))); set(t240568, NM(7), t240571, SITE(152454)); t240571; });
return undefined;
}
// css8 145374
Value w16803(const Call& c) { (void)c;     Value c2_98938 = c[0]; Value t241094 = c[1]; if (t241094.undef()) t241094 = Value(1.0); Value a2_98939 = t241094; 
return glue({TX(89), ({ const Value t241095 = c2_98938; ({ const Value t241096[] = {Value(function(w16804, "", 1, {}, 2))}; invoke(t241095, NM(16), SITE(152898), t241096, uint32_t(1)); }); }), TX(1), a2_98939, TX(21)});
}
// function 145557
Value w16815(const Call& c) { (void)c;   const Value now4_98949 = c.fn->held_()[0];  Value t_98950 = c[0]; 
return Value(((num(now4_98949) - num(t_98950)) < 60000.0));
}
// clamp22 145767
Value w16845(const Call& c) { (void)c;     Value x_99083 = c[0]; Value t241525 = c[1]; if (t241525.undef()) t241525 = Value(0.0); Value a2_99084 = t241525; Value t241526 = c[2]; if (t241526.undef()) t241526 = Value(1.0); Value b_99085 = t241526; 
return (less(x_99083, a2_99084, 0) ? a2_99084 : (less(x_99083, b_99085, 1) ? b_99085 : x_99083));
}
// wear 145893
Value w16863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_99134 = restArgs(c, 0); 
(void)({ Arr* t241676 = array(1); spread(t241676, a2_99134); const Value t241676r = call(G.wear_76, undefined, t241676->a, uint32_t(t241676->n)); keep(t241676); t241676r; });
return undefined;
}
// remove 146561
Value w16927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_99413 = c[0]; 
if (less(lengthOf(get(G.D8_4637, NM(74), SITE(154515)), SITE(154516)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t242682(({ const Value t242683[] = {id_99413}; call(G.keys3_4635, undefined, t242683, uint32_t(1)); })); t242682.next();) { Value k_99414 = t242682.now();
(void)({ const Value t242684 = global(NM(3599), SITE(154517)); ({ const Value t242685[] = {k_99414}; invoke(t242684, NM(3605), SITE(154518), t242685, uint32_t(1)); }); });
}
(void)({ Value t242689 = G.D8_4637; ({ const Value t242688 = ({ const Value t242686 = get(G.D8_4637, NM(74), SITE(154519)); ({ const Value t242687[] = {Value(function(w16928, "", 1, {id_99413}, 2))}; invoke(t242686, NM(52), SITE(154520), t242687, uint32_t(1)); }); }); set(t242689, NM(74), t242688, SITE(154521)); t242688; }); });
if (equal(get(G.D8_4637, NM(966), SITE(154522)), id_99413)) {
(void)({ Value t242691 = G.D8_4637; ({ const Value t242690 = get(element(get(G.D8_4637, NM(74), SITE(154523)), 0.0), NM(49), SITE(154524)); set(t242691, NM(966), t242690, SITE(154525)); t242690; }); });
}
return ({ const Value t242692 = self; invoke(t242692, NM(31), SITE(154526), nullptr, uint32_t(0)); });
}
// stalled 147521
Value w17022(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_99652 = get(self, NM(2809), SITE(155435)); Value W9_99653 = get(self, NM(1071), SITE(155436)); Value n3_99654 = get(self, NM(966), SITE(155437));
({ const Value t243595 = p_99652; const Value t243597 = get(t243595, NM(1575), SITE(155438)); const double t243598 = (num(t243597) + 1.0); set(t243595, NM(1575), Value(t243598), SITE(155439)); t243598; });
(void)({ const double t243599 = 0.0; set(self, NM(3644), Value(t243599), SITE(155440)); t243599; });
Value c2_99655 = get(p_99652, NM(1575), SITE(155441));
if (less(c2_99655, Value(1.0), 1)) {
(void)({ const Value t243600 = self; ({ const Value t243601[] = {Value(0.15), Value(1.0), TX(14099), made(SHAPE(2318), {Value(1.2)})}; invoke(t243600, NM(3657), SITE(155442), t243601, uint32_t(4)); }); });
}
if (equal(c2_99655, Value(1.0))) {
(void)({ const Value t243602 = self; ({ const Value t243603[] = {Value(0.55), Value(1.0), listed({TX(14091), TX(14095), TX(14096)}), made(SHAPE(2316), {Value(0.15)})}; invoke(t243602, NM(3657), SITE(155443), t243603, uint32_t(4)); }); });
} else {
if (equal(c2_99655, Value(2.0))) {
(void)({ const Value t243604 = self; ({ const Value t243605[] = {Value(0.85), Value(1.0), TX(776), made(SHAPE(2316), {Value(0.3)})}; invoke(t243604, NM(3657), SITE(155444), t243605, uint32_t(4)); }); });
} else {
if ((equal(c2_99655, Value(3.0)) || (Jmod(num(c2_99655), 4.0) == 3.0))) {
{
(void)({ const Value t243606 = self; ({ const Value t243607[] = {Value(2.0), TX(776), made(SHAPE(2316), {Value(0.8)})}; invoke(t243606, NM(2819), SITE(155445), t243607, uint32_t(3)); }); });
(void)({ const Value t243608 = self; ({ const Value t243609[] = {W9_99653, Value(1.0), listed({TX(14090), TX(358), TX(1274)}), made(SHAPE(2318), {Value(1.8)})}; invoke(t243608, NM(3657), SITE(155446), t243609, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_99655), 4.0) == 0.0)) {
(void)({ const Value t243610 = self; ({ const Value t243611[] = {Value(0.8), Value(1.0), (less(W9_99653, Value(0.5), 1) ? listed({TX(14101), TX(1030)}) : TX(1030)), made(SHAPE(2321), {Value(0.4), Value(0.6)})}; invoke(t243610, NM(3657), SITE(155447), t243611, uint32_t(4)); }); });
} else {
(void)({ const Value t243612 = self; ({ const Value t243613[] = {Value(0.5), Value(1.0), (less(W9_99653, Value(0.6), 1) ? listed({TX(14097), TX(776), TX(14095)}) : listed({TX(14095), TX(776)})), made(SHAPE(2316), {Value(0.3)})}; invoke(t243612, NM(3657), SITE(155448), t243613, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t243614 = get(self, NM(147), SITE(155449)); set(n3_99654, NM(3652), t243614, SITE(155450)); t243614; });
return undefined;
}
// function 147914
Value w17060(const Call& c) { (void)c;     Value a2_99789 = c[0]; Value b_99790 = c[1]; 
return add(a2_99789, b_99790);
}
// function 148241
Value w17105(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_99933 = c[0]; 
(void)({ const Value t244823 = b_99933; set(self, NM(598), t244823, SITE(156639)); t244823; });
(void)({ const bool t244824 = false; set(self, NM(3274), Value(t244824), SITE(156640)); t244824; });
return undefined;
}
// function 148319
Value w17143(const Call& c) { Globals& G = *now_; (void)c;     Value e_99986 = c[0]; 
return Value((({ double t245111 = ({ double t245109 = ({ Value t245106 = ({ const Value t245104[] = {e_99986, TX(1923), TX(7368)}; call(G.at13_4690, undefined, t245104, uint32_t(3)); }); (num(t245106) * num(({ Value t245105 = get(e_99986, NM(341), SITE(156782)); add(t245105, Value((0.4 * num(get(e_99986, NM(3725), SITE(156783)))))); }))); }); (t245109 * num(({ const Value t245107 = e_99986; ({ const Value t245108[] = {Value(112.0), Value(240.0)}; invoke(t245107, NM(411), SITE(156784), t245108, uint32_t(2)); }); }))); }); (t245111 * num(({ const Value t245110[] = {get(e_99986, NM(129), SITE(156785)), Value(10.0), Value(15.0)}; call(G.up3_4688, undefined, t245110, uint32_t(3)); }))); }) * 1.3));
}
// function 148484
Value w17297(const Call& c) { Globals& G = *now_; (void)c;     Value e_100140 = c[0]; 
return Value(({ double t246214 = ({ double t246211 = ({ double t246210 = ({ double t246207 = ({ Value t246205 = ({ const Value t246201 = e_100140; ({ const Value t246202[] = {Value(195.0), Value(272.0)}; invoke(t246201, NM(411), SITE(157298), t246202, uint32_t(2)); }); }); (num(t246205) * num(({ const Value t246203 = e_100140; ({ const Value t246204[] = {Value(16.0), Value(30.0)}; invoke(t246203, NM(394), SITE(157299), t246204, uint32_t(2)); }); }))); }); (t246207 * num(({ const Value t246206[] = {get(e_100140, NM(129), SITE(157300)), Value(14.0), Value(19.0)}; call(G.up3_4688, undefined, t246206, uint32_t(3)); }))); }); (t246210 * num(({ const Value t246208 = e_100140; ({ const Value t246209[] = {TX(1849), TX(14122)}; invoke(t246208, NM(53), SITE(157301), t246209, uint32_t(2)); }); }))); }); (t246211 * double(less(get(e_100140, NM(197), SITE(157302)), Value(2200.0), 0))); }); (t246214 * (0.4 + (0.6 * num(({ const Value t246212 = e_100140; ({ const Value t246213[] = {Value(37.0)}; invoke(t246212, NM(70), SITE(157303), t246213, uint32_t(1)); }); }))))); }));
}
// function 148594
Value w17348(const Call& c) { (void)c;     Value e_100199 = c[0]; 
return Value(({ double t246410 = ({ double t246409 = ({ double t246406 = (num(({ const Value t246402 = e_100199; ({ const Value t246403[] = {TX(228), TX(1849), TX(14121), TX(56), TX(1902)}; invoke(t246402, NM(53), SITE(157387), t246403, uint32_t(5)); }); })) * 0.35); (t246406 + (0.9 * num(({ const Value t246404 = e_100199; ({ const Value t246405[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t246404, NM(411), SITE(157388), t246405, uint32_t(3)); }); })))); }); (t246409 * num(({ const Value t246407 = e_100199; ({ const Value t246408[] = {Value((-4.0)), Value(1.0)}; invoke(t246407, NM(394), SITE(157389), t246408, uint32_t(2)); }); }))); }); (t246410 * double(less(get(e_100199, NM(197), SITE(157390)), Value(1700.0), 0))); }));
}
// function 148627
Value w17380(const Call& c) { (void)c;     Value e_100231 = c[0]; 
return Value((({ double t246655 = ({ Value t246652 = ({ const Value t246648 = e_100231; ({ const Value t246649[] = {TX(1879)}; invoke(t246648, NM(53), SITE(157519), t246649, uint32_t(1)); }); }); (num(t246652) * num(({ const Value t246650 = e_100231; ({ const Value t246651[] = {Value((-3.0)), Value(2.0)}; invoke(t246650, NM(394), SITE(157520), t246651, uint32_t(2)); }); }))); }); (t246655 * num(add(Value(0.25), ({ const Value t246653 = e_100231; ({ const Value t246654[] = {Value(55.0), Value(210.0)}; invoke(t246653, NM(411), SITE(157521), t246654, uint32_t(2)); }); })))); }) * 1.6));
}
// function 149536
Value w17579(const Call& c) { (void)c;     Value v_100718 = c[0]; 
return Value((less(get(v_100718, NM(56), SITE(159273)), Value(10.0), 3) && less(get(v_100718, NM(56), SITE(159274)), Value(13.0), 2)));
}
// endBed 150247
Value w17651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101004 = c[0]; Value s2_101005 = c[1]; 
Value b_101006 = element(get(self, NM(304), SITE(160346)), k_101004);
(void)eraseAt(get(self, NM(304), SITE(160347)), k_101004);
if (!truthy(b_101006)) {
return undefined;
}
(void)({ const bool t249873 = true; set(b_101006, NM(2187), Value(t249873), SITE(160348)); t249873; });
if (truthy(get(b_101006, NM(657), SITE(160349)))) {
{ try {
Value a2_101007 = get(get(self, NM(2047), SITE(160350)), NM(3686), SITE(160351));
(void)({ const Value t249875 = get(get(b_101006, NM(657), SITE(160352)), NM(657), SITE(160353)); ({ const Value t249876[] = {Value(0.0), a2_101007, Value((num(s2_101005) / 3.0))}; invoke(t249875, NM(3688), SITE(160354), t249876, uint32_t(3)); }); });
(void)({ const Value t249877 = get(b_101006, NM(871), SITE(160355)); ({ const Value t249878[] = {add(a2_101007, Value((num(s2_101005) * 1.6)))}; invoke(t249877, NM(971), SITE(160356), t249878, uint32_t(1)); }); });
}
 catch (Thrown& t249874) { (void)t249874; 
} }
}
return undefined;
}
// function 151039
Value w17782(const Call& c) { (void)c;     Value a2_101445 = c[0]; Value c2_101446 = c[1]; 
return add(a2_101445, get(c2_101446, NM(58), SITE(161457)));
}
// function 152032
Value w17870(const Call& c) { (void)c;   const Value x_101856 = c.fn->held_()[0]; const double a3_101884 = num(c.fn->held_()[1]); const double d_101883 = num(c.fn->held_()[2]); const Value k_101858 = c.fn->held_()[3]; const double y2_101885 = num(c.fn->held_()[4]); const double shake_101865 = num(c.fn->held_()[5]); const Value g_101860 = c.fn->held_()[6];   
(void)({ const Value t252499 = x_101856; invoke(t252499, NM(174), SITE(162573), nullptr, uint32_t(0)); });
(void)({ const Value t252500 = x_101856; ({ const Value t252501[] = {Value((a3_101884 - ((0.16 * d_101883) * num(k_101858)))), Value(y2_101885)}; invoke(t252500, NM(181), SITE(162574), t252501, uint32_t(2)); }); });
(void)({ const Value t252502 = x_101856; ({ const Value t252503[] = {Value((a3_101884 - ((0.36 * d_101883) * num(k_101858)))), Value((y2_101885 + shake_101865)), Value((a3_101884 - ((0.36 * d_101883) * num(k_101858)))), Value((num(g_101860) - (0.02 * num(k_101858))))}; invoke(t252502, NM(227), SITE(162575), t252503, uint32_t(4)); }); });
return undefined;
}
// wires 152507
Value w17912(const Call& c) { (void)c;      
return null;
}
// P15 153125
Value f17997(Value q2_102611, Value y_102612, Value finish2_102568, double m3_102588, double foot8_102587, Value box10_102572, Value K_102570, Value s2_102574, Value k_102569) { 
return listed({({ Value t254333 = f17991(finish2_102568, box10_102572, K_102570, s2_102574, k_102569); add(t254333, Value((num(q2_102611) * m3_102588))); }), Value((foot8_102587 - (num(y_102612) * m3_102588)))});
}
// function 154116
Value w18081(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_102971 = c[0]; 
return ({ const Value t255519 = ({ const Value t255516 = m3_102971; invoke(t255516, NM(3582), SITE(165398), nullptr, uint32_t(0)); }); !truthy(t255519) ? t255519 : ({ const Value t255517 = m3_102971; ({ const Value t255518[] = {Value(!!truthy(get(get(self, NM(194), SITE(165399)), NM(1747), SITE(165400))))}; invoke(t255517, NM(526), SITE(165401), t255518, uint32_t(1)); }); }); });
}
// guests 154214
Value w18098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(144), SITE(165525))) ? ({ const Value t255625 = ({ Value t255622; t255622 = ({ const Value t255624 = get(({ const Value t255623[] = {get(self, NM(144), SITE(165522))}; call(G.liveOf_1927, undefined, t255623, uint32_t(1)); }), NM(1425), SITE(165523)); if (t255624.none()) goto L255621; get(t255624, NM(198), SITE(165524)); }); L255621: t255622; }); truthy(t255625) ? t255625 : Value(array()); }) : Value(array()));
}
// wedge2 154714
Value w18150(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_103162 = c.fn->held_()[0]; const Value soft9_103185 = c.fn->held_()[1];  Value X_103301 = c[0]; Value y2_103302 = c[1]; 
return f18147((truthy(get(self, NM(1187), SITE(166952))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_103301, y2_103302, x_103162, soft9_103185);
}
// band6 155558
Value f18242(double a2_103674, double b_103675, Value col_103676, Value x_103636, Value ZS_103658, double vx_103643, double eye4_103655, double bend3_103651, double K_103653, double hy2_103644, double high4_103649) { 
(void)({ const Value t257699 = col_103676; set(x_103636, NM(25), t257699, SITE(167797)); t257699; });
(void)({ const Value t257700 = x_103636; invoke(t257700, NM(174), SITE(167798), nullptr, uint32_t(0)); });
{ double i_103677 = 0.0;
for (; ({ double t257702 = i_103677; less(Value(t257702), lengthOf(ZS_103658, SITE(167799)), 0); }); (i_103677 = (i_103677 + 1.0))) {
if (truthy(i_103677)) { (void)({ const Value t257703 = x_103636; ({ const Value t257704[] = {Value(f18240(a2_103674, element(ZS_103658, i_103677), vx_103643, eye4_103655, bend3_103651, K_103653)), Value(f18241(element(ZS_103658, i_103677), hy2_103644, high4_103649, K_103653))}; invoke(t257703, NM(180), SITE(167800), t257704, uint32_t(2)); }); });
 } else { (void)({ const Value t257705 = x_103636; ({ const Value t257706[] = {Value(f18240(a2_103674, element(ZS_103658, i_103677), vx_103643, eye4_103655, bend3_103651, K_103653)), Value(f18241(element(ZS_103658, i_103677), hy2_103644, high4_103649, K_103653))}; invoke(t257705, NM(181), SITE(167801), t257706, uint32_t(2)); }); });
 }
} }
{ double i_103678 = (num(lengthOf(ZS_103658, SITE(167802))) - 1.0);
for (; (i_103678 >= 0.0); (i_103678 = (i_103678 - 1.0))) {
(void)({ const Value t257708 = x_103636; ({ const Value t257709[] = {Value(f18240(b_103675, element(ZS_103658, i_103678), vx_103643, eye4_103655, bend3_103651, K_103653)), Value(f18241(element(ZS_103658, i_103678), hy2_103644, high4_103649, K_103653))}; invoke(t257708, NM(180), SITE(167803), t257709, uint32_t(2)); }); });
} }
(void)({ const Value t257710 = x_103636; invoke(t257710, NM(176), SITE(167804), nullptr, uint32_t(0)); });
return undefined;
}
// with 156947
Value w18372(const Call& c) { (void)c;      
return made(SHAPE(2501), {TX(14778)});
}
// lines 156977
Value w18381(const Call& c) { (void)c;     Value x_103974 = c[0]; 
return listed({listed({TX(2), TX(14820)}), listed({TX(1446), TX(3020)}), listed({TX(2), TX(14821)}), listed({TX(2), TX(14822)}), listed({TX(2), TX(14823)}), listed({TX(2), TX(14824)}), listed({TX(2), (truthy(get(get(x_103974, NM(196), SITE(168348)), NM(568), SITE(168349))) ? TX(14825) : TX(14826))})});
}
// cap3 158091
Value w18638(const Call& c) { (void)c;     Value t_104269 = c[0]; 
return (truthy(t_104269) ? ({ Value t258621 = ({ const Value t258618 = element(t_104269, 0.0); invoke(t258618, NM(1588), SITE(168715), nullptr, uint32_t(0)); }); add(t258621, ({ const Value t258619 = t_104269; ({ const Value t258620[] = {Value(1.0)}; invoke(t258619, NM(226), SITE(168716), t258620, uint32_t(1)); }); })); }) : t_104269);
}
// mixPace 158222
Value w18662(const Call& c) { (void)c;     Value car3_104319 = c[0]; 
return Value((!truthy(get(car3_104319, NM(615), SITE(168778))) ? 1.0 : (!truthy(get(get(car3_104319, NM(615), SITE(168776)), NM(1241), SITE(168777))) ? 1.004 : (equal(get(get(car3_104319, NM(615), SITE(168774)), NM(158), SITE(168775)), TX(14772)) ? 0.994 : 1.002))));
}
// own8 158262
Value w18688(const Call& c) { (void)c;     Value s2_104374 = c[0]; Value id_104375 = c[1]; 
return ({ const Value t258808 = get(s2_104374, NM(1417), SITE(168857)); ({ const Value t258809[] = {Value(function(w18689, "", 1, {id_104375}, 2))}; invoke(t258808, NM(370), SITE(168858), t258809, uint32_t(1)); }); });
}
// function 158630
Value w18744(const Call& c) { (void)c;     Value q2_104465 = c[0]; 
return Value(!equal(get(q2_104465, NM(158), SITE(168980)), TX(1339)));
}
// text 158802
Value w18783(const Call& c) { (void)c;      
return TX(15584);
}
// sell 159070
Value w18885(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104642 = c[0]; Value id_104643 = c[1]; 
(void)({ const Value t259414[] = {s2_104642}; call(G.free2_5105, undefined, t259414, uint32_t(1)); });
Value c2_104644 = ({ const Value t259415[] = {s2_104642, id_104643}; call(G.own8_5032, undefined, t259415, uint32_t(2)); });
(void)({ const Value t259416[] = {Value(!truthy(({ Value t259418; t259418 = ({ const Value t259419 = c2_104644; if (t259419.none()) goto L259417; get(t259419, NM(1985), SITE(169321)); }); L259417: t259418; }))), TX(15663)}; call(G.need2_5104, undefined, t259416, uint32_t(2)); });
(void)({ const Value t259420[] = {({ const Value t259424 = ({ const Value t259421 = c2_104644; !truthy(t259421) ? t259421 : Value(!truthy(get(c2_104644, NM(1971), SITE(169322)))); }); !truthy(t259424) ? t259424 : Value(({ Value t259423 = get(c2_104644, NM(951), SITE(169323)); less(t259423, ({ const Value t259422[] = {s2_104642}; call(G.stamp2_5031, undefined, t259422, uint32_t(1)); }), 2); })); }), TX(15664)}; call(G.need2_5104, undefined, t259420, uint32_t(2)); });
(void)({ const Value t259425[] = {Value(!truthy(get(c2_104644, NM(2142), SITE(169324)))), ({ const Value t259426[] = {c2_104644}; call(G.NOTYOURS_5153, undefined, t259426, uint32_t(1)); })}; call(G.need2_5104, undefined, t259425, uint32_t(2)); });
Value v_104645 = ({ const Value t259427[] = {c2_104644, ({ const Value t259428[] = {c2_104644}; call(G.dealer_5055, undefined, t259428, uint32_t(1)); })}; call(G.ofWorth_5057, undefined, t259427, uint32_t(2)); });
(void)f5261(s2_104642, v_104645, TX(3291));
(void)({ const Value t259431 = ({ const Value t259429 = get(s2_104642, NM(1417), SITE(169325)); ({ const Value t259430[] = {Value(function(w18886, "", 1, {c2_104644}, 2))}; invoke(t259429, NM(52), SITE(169326), t259430, uint32_t(1)); }); }); set(s2_104642, NM(1417), t259431, SITE(169327)); t259431; });
(void)({ const Value t259434 = ({ const Value t259432 = get(s2_104642, NM(1990), SITE(169328)); ({ const Value t259433[] = {Value(function(w18887, "", 1, {c2_104644}, 2))}; invoke(t259432, NM(52), SITE(169329), t259433, uint32_t(1)); }); }); set(s2_104642, NM(1990), t259434, SITE(169330)); t259434; });
(void)({ const Value t259435[] = {s2_104642, ({ const Value t259436[] = {s2_104642, TX(4629), listed({glue({TX(2983), ({ const Value t259437[] = {get(c2_104644, NM(135), SITE(169331))}; call(G.the_4938, undefined, t259437, uint32_t(1)); }), TX(15665), ({ const Value t259438[] = {v_104645}; call(G.money_4917, undefined, t259438, uint32_t(1)); }), TX(15666)}), glue({({ const Value t259439[] = {get(c2_104644, NM(135), SITE(169332))}; call(G.The_4939, undefined, t259439, uint32_t(1)); }), TX(15667), ({ const Value t259440[] = {v_104645}; call(G.money_4917, undefined, t259440, uint32_t(1)); }), TX(15668)})})}; call(G.say3_4926, undefined, t259436, uint32_t(3)); })}; call(G.note_4994, undefined, t259435, uint32_t(2)); });
return undefined;
}
// sit 159396
Value w18920(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104768 = c[0]; Value yes_104769 = c[1]; 
(void)({ const Value t259929[] = {s2_104768}; call(G.free2_5105, undefined, t259929, uint32_t(1)); });
Value q2_104770 = get(s2_104768, NM(798), SITE(169660));
(void)({ const Value t259930[] = {q2_104770, TX(15738)}; call(G.need2_5104, undefined, t259930, uint32_t(2)); });
(void)(yes_104769 = Value(num(yes_104769)));
if (equal(({ Value t259932; t259932 = ({ const Value t259934 = ({ Value t259933 = G.SITS2_5097; element(t259933, get(q2_104770, NM(158), SITE(169661))); }); if (t259934.none()) goto L259931; get(t259934, NM(428), SITE(169662)); }); L259931: t259932; }), Value(2.0))) {
{
(void)({ const Value t259935[] = {({ const bool t259939 = !truthy(yes_104769); t259939 ? Value(t259939) : ({ const Value t259937 = ({ Value t259936 = G.SITS2_5097; element(t259936, get(q2_104770, NM(158), SITE(169663))); }); ({ const Value t259938[] = {s2_104768}; invoke(t259937, NM(1241), SITE(169664), t259938, uint32_t(1)); }); }); }), (equal(get(q2_104770, NM(158), SITE(169665)), TX(2814)) ? TX(15740) : TX(15741))}; call(G.need2_5104, undefined, t259935, uint32_t(2)); });
(void)({ const Value t259940 = null; set(s2_104768, NM(798), t259940, SITE(169666)); t259940; });
(void)({ const Value t259941 = G.W8_5183; ({ const Value t259942[] = {s2_104768, q2_104770, yes_104769}; invoke(t259941, NM(1958), SITE(169667), t259942, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t259943[] = {({ const Value t259950 = ({ const bool t259946 = !truthy(yes_104769); t259946 ? Value(t259946) : ({ const Value t259944 = listed({TX(661), TX(15742), TX(15743)}); ({ const Value t259945[] = {get(q2_104770, NM(158), SITE(169668))}; invoke(t259944, NM(292), SITE(169669), t259945, uint32_t(1)); }); }); }); truthy(t259950) ? t259950 : ({ const Value t259948 = ({ Value t259947 = G.SITS2_5097; element(t259947, get(q2_104770, NM(158), SITE(169670))); }); ({ const Value t259949[] = {s2_104768}; invoke(t259948, NM(1241), SITE(169671), t259949, uint32_t(1)); }); }); }), TX(15744)}; call(G.need2_5104, undefined, t259943, uint32_t(2)); });
(void)({ const Value t259951 = null; set(s2_104768, NM(798), t259951, SITE(169672)); t259951; });
Value r_104771 = ({ const Value t259953 = get(q2_104770, NM(49), SITE(169673)); !truthy(t259953) ? t259953 : ({ Value t259952 = G.RIVALS_4981; element(t259952, get(q2_104770, NM(49), SITE(169674))); }); }); Value m3_104772 = ({ const Value t259955 = get(q2_104770, NM(49), SITE(169675)); !truthy(t259955) ? t259955 : ({ Value t259954 = get(s2_104768, NM(2006), SITE(169676)); element(t259954, get(q2_104770, NM(49), SITE(169677))); }); });
if (equal(get(q2_104770, NM(158), SITE(169678)), TX(15745))) {
{
if (truthy(yes_104769)) {
{
Value c2_104773 = ({ const Value t259958 = ({ const Value t259956 = get(s2_104768, NM(1417), SITE(169679)); ({ const Value t259957[] = {Value(function(w18921, "", 1, {}, 2))}; invoke(t259956, NM(370), SITE(169680), t259957, uint32_t(1)); }); }); truthy(t259958) ? t259958 : element(get(s2_104768, NM(1417), SITE(169681)), 0.0); });
if (truthy(c2_104773)) {
(void)({ Value t259960 = get(c2_104773, NM(1742), SITE(169684)); ({ const double t259959 = Jmax(5.0, (num(get(get(c2_104773, NM(1742), SITE(169682)), NM(12), SITE(169683))) - 10.0)); set(t259960, NM(12), Value(t259959), SITE(169685)); t259959; }); });
}
(void)({ const bool t259961 = true; set(m3_104772, NM(2100), Value(t259961), SITE(169686)); t259961; });
(void)({ const Value t259962[] = {s2_104768, glue({TX(15746), get(r_104771, NM(140), SITE(169687)), TX(15747), ({ const Value t259963[] = {({ const Value t259964[] = {r_104771}; call(G.he_4989, undefined, t259964, uint32_t(1)); })}; call(G.cap3_4991, undefined, t259963, uint32_t(1)); }), TX(15748)})}; call(G.note_4994, undefined, t259962, uint32_t(2)); });
}
} else {
{
({ const Value t259965 = m3_104772; const Value t259967 = get(t259965, NM(2097), SITE(169688)); const double t259968 = (num(t259967) + 1.0); set(t259965, NM(2097), Value(t259968), SITE(169689)); t259968; });
(void)({ const Value t259969[] = {s2_104768, glue({get(r_104771, NM(140), SITE(169690)), TX(15749)})}; call(G.note_4994, undefined, t259969, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t259970 = equal(get(q2_104770, NM(158), SITE(169691)), TX(661)); !t259970 ? Value(t259970) : yes_104769; }))) {
{
(void)({ const Value t259971[] = {s2_104768, Value(2.0)}; call(G.known2_4998, undefined, t259971, uint32_t(2)); });
Value c2_104775 = element(get(s2_104768, NM(1417), SITE(169692)), 0.0);
if (truthy(({ const Value t259972 = c2_104775; !truthy(t259972) ? t259972 : lengthOf(get(c2_104775, NM(1969), SITE(169693)), SITE(169694)); }))) {
(void)({ Value t259982 = get(s2_104768, NM(344), SITE(169702)); Value t259983 = get(c2_104775, NM(135), SITE(169703)); ({ const Value t259981 = ({ const Value t259973 = global(NM(14), SITE(169695)); ({ Arr* t259974 = array(3); t259974->push(({ const Value t259976 = ({ Value t259975 = get(s2_104768, NM(344), SITE(169696)); element(t259975, get(c2_104775, NM(135), SITE(169697))); }); !t259976.none() ? t259976 : Value(99.0); })); spread(t259974, ({ const Value t259979 = ({ const Value t259977 = get(c2_104775, NM(1969), SITE(169698)); ({ const Value t259978[] = {Value(function(w18922, "", 1, {}, 2))}; invoke(t259977, NM(52), SITE(169699), t259978, uint32_t(1)); }); }); ({ const Value t259980[] = {Value(function(w18923, "", 1, {}, 2))}; invoke(t259979, NM(16), SITE(169700), t259980, uint32_t(1)); }); })); t259974->push(Value(99.0)); const Value t259974r = invoke(t259973, NM(302), SITE(169701), t259974->a, uint32_t(t259974->n)); keep(t259974); t259974r; }); }); put(t259982, t259983, t259981); t259981; }); });
}
(void)({ const Value t259984[] = {s2_104768, ({ const Value t259985[] = {s2_104768, TX(15750), ({ Arr* t259986 = array(3); t259986->push(TX(15751)); t259986->push(TX(15752)); spread(t259986, (truthy(({ Value t259988; t259988 = lengthOf(({ const Value t259989 = c2_104775; if (t259989.none()) goto L259987; get(t259989, NM(1969), SITE(169704)); }), SITE(169705)); L259987: t259988; })) ? listed({TX(15753)}) : Value(array()))); Value{t259986}; })}; call(G.say3_4926, undefined, t259985, uint32_t(3)); })}; call(G.note_4994, undefined, t259984, uint32_t(2)); });
}
}
if (truthy(({ const bool t259990 = equal(get(q2_104770, NM(158), SITE(169706)), TX(15742)); !t259990 ? Value(t259990) : yes_104769; }))) {
{
(void)({ const Value t259991[] = {Value(!truthy(get(s2_104768, NM(2081), SITE(169707)))), TX(3338)}; call(G.need2_5104, undefined, t259991, uint32_t(2)); });
(void)({ const bool t259992 = true; set(s2_104768, NM(2081), Value(t259992), SITE(169708)); t259992; });
(void)f5261(s2_104768, Value(180.0), TX(3646));
(void)({ const Value t259993[] = {s2_104768, Value(3.0)}; call(G.known2_4998, undefined, t259993, uint32_t(2)); });
if ((Jmod(num(get(s2_104768, NM(1957), SITE(169709))), 2.0) == 0.0)) {
for (Walk t259994(({ const Value t259995 = global(NM(50), SITE(169710)); ({ const Value t259996[] = {G.CLASSES_4964}; invoke(t259995, NM(458), SITE(169711), t259996, uint32_t(1)); }); })); t259994.next();) { Value c2_104778 = t259994.now();
(void)f5280(s2_104768, c2_104778);
}
}
(void)({ const Value t259997[] = {s2_104768, TX(15754)}; call(G.note_4994, undefined, t259997, uint32_t(2)); });
}
}
if (equal(get(q2_104770, NM(158), SITE(169712)), TX(15743))) {
{
if (truthy(yes_104769)) {
{
(void)f5261(s2_104768, Value(250.0), TX(2820));
(void)({ Value t260000 = get(s2_104768, NM(1982), SITE(169713)); ({ const Value t259999 = ({ const Value t259998[] = {s2_104768}; call(G.stamp2_5031, undefined, t259998, uint32_t(1)); }); set(t260000, NM(2170), t259999, SITE(169714)); t259999; }); });
if (truthy(({ const Value t260001[] = {s2_104768, Value(0.25)}; call(G.hit_4924, undefined, t260001, uint32_t(2)); }))) {
{
(void)({ const Value t260002[] = {s2_104768, Value((-15.0))}; call(G.known2_4998, undefined, t260002, uint32_t(2)); });
(void)({ const Value t260004 = add(({ const Value t260003[] = {s2_104768}; call(G.stamp2_5031, undefined, t260003, uint32_t(1)); }), Value(8.0)); set(s2_104768, NM(2089), t260004, SITE(169715)); t260004; });
(void)({ const Value t260005[] = {s2_104768, TX(15755), TX(2799)}; call(G.note_4994, undefined, t260005, uint32_t(3)); });
}
} else {
(void)({ const Value t260006[] = {s2_104768, TX(15756)}; call(G.note_4994, undefined, t260006, uint32_t(2)); });
}
}
} else {
{
(void)({ const double t260007 = Jmax(0.0, (num(get(m3_104772, NM(2097), SITE(169716))) - 1.0)); set(m3_104772, NM(2097), Value(t260007), SITE(169717)); t260007; });
(void)({ const Value t260008[] = {s2_104768, Value(1.0)}; call(G.known2_4998, undefined, t260008, uint32_t(2)); });
(void)({ const Value t260009[] = {s2_104768, TX(15757)}; call(G.note_4994, undefined, t260009, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t260010 = equal(get(q2_104770, NM(158), SITE(169718)), TX(3057)); !t260010 ? Value(t260010) : yes_104769; }))) {
{
Value c2_104779 = ({ const Value t260011 = get(s2_104768, NM(1417), SITE(169719)); ({ const Value t260012[] = {Value(function(w18924, "", 1, {s2_104768}, 2))}; invoke(t260011, NM(370), SITE(169720), t260012, uint32_t(1)); }); }); Value v_104780 = ({ const Value t260013[] = {Value(f5265(c2_104779))}; call(G.round52_4918, undefined, t260013, uint32_t(1)); });
(void)f5261(s2_104768, v_104780, TX(3291));
(void)({ const Value t260016 = ({ const Value t260014 = get(s2_104768, NM(1417), SITE(169721)); ({ const Value t260015[] = {Value(function(w18925, "", 1, {c2_104779}, 2))}; invoke(t260014, NM(52), SITE(169722), t260015, uint32_t(1)); }); }); set(s2_104768, NM(1417), t260016, SITE(169723)); t260016; });
(void)({ const Value t260019 = ({ const Value t260017 = get(s2_104768, NM(1990), SITE(169724)); ({ const Value t260018[] = {Value(function(w18926, "", 1, {c2_104779}, 2))}; invoke(t260017, NM(52), SITE(169725), t260018, uint32_t(1)); }); }); set(s2_104768, NM(1990), t260019, SITE(169726)); t260019; });
(void)({ const Value t260020[] = {s2_104768, glue({TX(2983), ({ const Value t260021[] = {get(c2_104779, NM(135), SITE(169727))}; call(G.the_4938, undefined, t260021, uint32_t(1)); }), TX(15758), ({ const Value t260022[] = {v_104780}; call(G.money_4917, undefined, t260022, uint32_t(1)); }), TX(15759), ({ const Value t260023[] = {get(c2_104779, NM(135), SITE(169728)), TX(1386), TX(1164)}; call(G.by2_4945, undefined, t260023, uint32_t(3)); }), TX(15760)})}; call(G.note_4994, undefined, t260020, uint32_t(2)); });
}
}
if (truthy(({ const bool t260024 = equal(get(q2_104770, NM(158), SITE(169729)), TX(55)); !t260024 ? Value(t260024) : yes_104769; }))) {
{
(void)({ const Value t260025[] = {s2_104768, Value(120.0)}; call(G.cash_5107, undefined, t260025, uint32_t(2)); });
(void)f5261(s2_104768, Value((-120.0)), TX(2820));
Value c2_104784 = element(get(s2_104768, NM(1417), SITE(169730)), 0.0);
if (truthy(({ const Value t260026[] = {s2_104768, Value(0.55)}; call(G.hit_4924, undefined, t260026, uint32_t(2)); }))) {
{
Value kind3_104785 = ({ const Value t260027[] = {s2_104768, ({ const Value t260028[] = {get(c2_104784, NM(135), SITE(169731))}; call(G.kindsFor_4949, undefined, t260028, uint32_t(1)); })}; call(G.pick4_4922, undefined, t260027, uint32_t(2)); });
(void)({ const Value t260033 = ({ const Value t260031 = ({ Arr* t260029 = array(2); spread(t260029, get(c2_104784, NM(893), SITE(169732))); t260029->push(made(SHAPE(790), {kind3_104785, Value(Jround(num(({ const Value t260030[] = {s2_104768, Value(45.0), Value(90.0)}; call(G.between5_4923, undefined, t260030, uint32_t(3)); }))))})); Value{t260029}; }); ({ const Value t260032[] = {Value((-2.0))}; invoke(t260031, NM(226), SITE(169733), t260032, uint32_t(1)); }); }); set(c2_104784, NM(893), t260033, SITE(169734)); t260033; });
(void)({ const Value t260034[] = {s2_104768, glue({TX(15761), ({ const Value t260035 = get(element(G.TYRES2_4947, kind3_104785), NM(64), SITE(169735)); invoke(t260035, NM(2035), SITE(169736), nullptr, uint32_t(0)); }), TX(15762)}), TX(2831)}; call(G.note_4994, undefined, t260034, uint32_t(3)); });
}
} else {
(void)({ const Value t260036[] = {s2_104768, TX(15763)}; call(G.note_4994, undefined, t260036, uint32_t(2)); });
}
}
}
if (equal(get(q2_104770, NM(158), SITE(169737)), TX(1000))) {
{
if (truthy(({ const Value t260037 = yes_104769; !truthy(t260037) ? t260037 : get(s2_104768, NM(2013), SITE(169738)); }))) {
{
(void)({ const Value t260038[] = {s2_104768}; call(G.evening_5106, undefined, t260038, uint32_t(1)); });
(void)({ const Value t260040 = ({ const Value t260039[] = {add(get(s2_104768, NM(2027), SITE(169739)), Value(4.0)), Value(0.0), Value(95.0)}; call(G.clamp31_4913, undefined, t260039, uint32_t(3)); }); set(s2_104768, NM(2027), t260040, SITE(169740)); t260040; });
(void)({ const bool t260041 = true; set(m3_104772, NM(2100), Value(t260041), SITE(169741)); t260041; });
(void)({ const Value t260042[] = {s2_104768, TX(15764)}; call(G.note_4994, undefined, t260042, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t260043 = equal(get(q2_104770, NM(158), SITE(169742)), TX(4661)); !t260043 ? Value(t260043) : yes_104769; }))) {
{
Value c2_104786 = ({ const Value t260046 = ({ const Value t260044 = get(s2_104768, NM(1417), SITE(169743)); ({ const Value t260045[] = {Value(function(w18927, "", 1, {s2_104768}, 2))}; invoke(t260044, NM(370), SITE(169744), t260045, uint32_t(1)); }); }); truthy(t260046) ? t260046 : element(get(s2_104768, NM(1417), SITE(169745)), 0.0); });
(void)f5261(s2_104768, Value(400.0), TX(2820));
(void)({ Value t260048 = get(c2_104786, NM(1742), SITE(169748)); ({ const double t260047 = Jmax(5.0, (num(get(get(c2_104786, NM(1742), SITE(169746)), NM(12), SITE(169747))) - 25.0)); set(t260048, NM(12), Value(t260047), SITE(169749)); t260047; }); });
(void)({ const double t260049 = Jmax(8.0, (num(get(c2_104786, NM(1975), SITE(169750))) - 14.0)); set(c2_104786, NM(1975), Value(t260049), SITE(169751)); t260049; });
(void)({ const Value t260050[] = {s2_104768, TX(15765)}; call(G.note_4994, undefined, t260050, uint32_t(2)); });
}
}
if (truthy(({ const bool t260051 = equal(get(q2_104770, NM(158), SITE(169752)), TX(8599)); !t260051 ? Value(t260051) : yes_104769; }))) {
{
(void)({ const Value t260052[] = {s2_104768}; call(G.evening_5106, undefined, t260052, uint32_t(1)); });
for (Walk t260053(({ const Value t260054 = global(NM(50), SITE(169753)); ({ const Value t260055[] = {G.RIVALS_4981}; invoke(t260054, NM(458), SITE(169754), t260055, uint32_t(1)); }); })); t260053.next();) { Value id_104788 = t260053.now();
{
Value p_104789 = element(G.RIVALS_4981, id_104788);
(void)({ Value t260060 = element(get(s2_104768, NM(2006), SITE(169758)), id_104788); ({ const Value t260059 = ({ const Value t260056[] = {Value(({ Value t260058 = element(get(({ Value t260057 = G.T4_4933; element(t260057, get(p_104789, NM(135), SITE(169755))); }), NM(1914), SITE(169756)), 0.0); (num(t260058) * num(get(p_104789, NM(879), SITE(169757)))); }))}; call(G.r2_4914, undefined, t260056, uint32_t(1)); }); set(t260060, NM(1154), t260059, SITE(169759)); t260059; }); });
}
}
(void)({ const Value t260061[] = {s2_104768, TX(15766)}; call(G.note_4994, undefined, t260061, uint32_t(2)); });
}
}
if (equal(get(q2_104770, NM(158), SITE(169760)), TX(15767))) {
{
if (truthy(yes_104769)) {
{
(void)({ const Value t260062[] = {s2_104768}; call(G.evening_5106, undefined, t260062, uint32_t(1)); });
(void)({ const bool t260063 = true; set(m3_104772, NM(2100), Value(t260063), SITE(169761)); t260063; });
(void)({ const double t260064 = Jmax(0.0, (num(get(m3_104772, NM(2097), SITE(169762))) - 1.0)); set(m3_104772, NM(2097), Value(t260064), SITE(169763)); t260064; });
(void)({ const Value t260065[] = {s2_104768, glue({TX(15768), get(r_104771, NM(140), SITE(169764)), TX(2807), ({ const Value t260066[] = {({ const Value t260067[] = {r_104771}; call(G.he_4989, undefined, t260067, uint32_t(1)); })}; call(G.cap3_4991, undefined, t260066, uint32_t(1)); }), TX(15769)})}; call(G.note_4994, undefined, t260065, uint32_t(2)); });
}
} else {
{
({ const Value t260068 = m3_104772; const Value t260070 = get(t260068, NM(2097), SITE(169765)); const double t260071 = (num(t260070) + 1.0); set(t260068, NM(2097), Value(t260071), SITE(169766)); t260071; });
(void)({ const Value t260072[] = {s2_104768, glue({get(r_104771, NM(140), SITE(169767)), TX(15770)})}; call(G.note_4994, undefined, t260072, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t260073 = equal(get(q2_104770, NM(158), SITE(169768)), TX(2432)); !t260073 ? Value(t260073) : yes_104769; }))) {
{
(void)({ const Value t260074[] = {s2_104768}; call(G.evening_5106, undefined, t260074, uint32_t(1)); });
(void)({ const Value t260075[] = {s2_104768, Value(2.5)}; call(G.known2_4998, undefined, t260075, uint32_t(2)); });
(void)({ const Value t260076[] = {s2_104768, ({ const Value t260077[] = {s2_104768, TX(2432), listed({TX(15771), TX(15772)})}; call(G.say3_4926, undefined, t260077, uint32_t(3)); })}; call(G.note_4994, undefined, t260076, uint32_t(2)); });
}
}
if (truthy(({ const bool t260078 = equal(get(q2_104770, NM(158), SITE(169769)), TX(5661)); !t260078 ? Value(t260078) : yes_104769; }))) {
{
Value c2_104790 = ({ const Value t260079 = get(s2_104768, NM(1417), SITE(169770)); ({ const Value t260080[] = {Value(function(w18928, "", 1, {s2_104768}, 2))}; invoke(t260079, NM(370), SITE(169771), t260080, uint32_t(1)); }); });
if (truthy(({ const Value t260081[] = {s2_104768, Value(0.25)}; call(G.hit_4924, undefined, t260081, uint32_t(2)); }))) {
{
(void)({ const double t260082 = Jmax(6.0, (num(get(c2_104790, NM(1893), SITE(169772))) - 9.0)); set(c2_104790, NM(1893), Value(t260082), SITE(169773)); t260082; });
(void)({ const Value t260083[] = {s2_104768, TX(15773), TX(2799)}; call(G.note_4994, undefined, t260083, uint32_t(3)); });
}
} else {
{
(void)({ const double t260084 = 0.8; set(c2_104790, NM(1976), Value(t260084), SITE(169774)); t260084; });
(void)({ const Value t260085[] = {s2_104768, TX(15774)}; call(G.note_4994, undefined, t260085, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_104770, NM(158), SITE(169775)), TX(554))) {
{
if (truthy(yes_104769)) {
{
(void)({ const Value t260086[] = {s2_104768, Value(60.0)}; call(G.cash_5107, undefined, t260086, uint32_t(2)); });
(void)f5261(s2_104768, Value((-60.0)), TX(2820));
(void)({ Value t260089 = get(s2_104768, NM(1982), SITE(169776)); ({ const Value t260088 = ({ const Value t260087[] = {s2_104768}; call(G.stamp2_5031, undefined, t260087, uint32_t(1)); }); set(t260089, NM(2132), t260088, SITE(169777)); t260088; }); });
(void)({ const Value t260090[] = {s2_104768, TX(15775), TX(2831)}; call(G.note_4994, undefined, t260090, uint32_t(3)); });
}
} else {
{
(void)({ const double t260091 = 0.0; set(get(s2_104768, NM(1982), SITE(169778)), NM(2132), Value(t260091), SITE(169779)); t260091; });
(void)({ const Value t260092[] = {s2_104768, TX(15776)}; call(G.note_4994, undefined, t260092, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t260093 = equal(get(q2_104770, NM(158), SITE(169780)), TX(1002)); !t260093 ? Value(t260093) : yes_104769; }))) {
{
(void)({ const Value t260094[] = {s2_104768}; call(G.evening_5106, undefined, t260094, uint32_t(1)); });
(void)f5261(s2_104768, Value(170.0), TX(2820));
Value c2_104792 = ({ const Value t260095 = get(s2_104768, NM(1417), SITE(169781)); ({ const Value t260096[] = {Value(function(w18929, "", 1, {s2_104768}, 2))}; invoke(t260095, NM(370), SITE(169782), t260096, uint32_t(1)); }); });
(void)({ Value t260098 = get(c2_104792, NM(1742), SITE(169785)); ({ const double t260097 = Jmax(5.0, (num(get(get(c2_104792, NM(1742), SITE(169783)), NM(12), SITE(169784))) - 6.0)); set(t260098, NM(12), Value(t260097), SITE(169786)); t260097; }); });
if (truthy(get(c2_104792, NM(1988), SITE(169787)))) {
(void)({ const Value t260099 = c2_104792; const Value t260101 = get(t260099, NM(1988), SITE(169788)); const Value t260102 = add(t260101, Value(600.0)); set(t260099, NM(1988), t260102, SITE(169789)); t260102; });
}
(void)({ const bool t260103 = true; set(m3_104772, NM(2100), Value(t260103), SITE(169790)); t260103; });
(void)({ const Value t260104[] = {s2_104768, TX(15777)}; call(G.note_4994, undefined, t260104, uint32_t(2)); });
}
}
if (equal(get(q2_104770, NM(158), SITE(169791)), TX(693))) {
{
if (truthy(yes_104769)) {
{
(void)({ const Value t260105[] = {s2_104768, Value(90.0)}; call(G.cash_5107, undefined, t260105, uint32_t(2)); });
(void)f5261(s2_104768, Value((-90.0)), TX(2820));
(void)({ const double t260106 = 1.0; set(get(s2_104768, NM(1982), SITE(169792)), NM(1005), Value(t260106), SITE(169793)); t260106; });
(void)({ const Value t260107[] = {s2_104768, TX(15778)}; call(G.note_4994, undefined, t260107, uint32_t(2)); });
}
} else {
if (truthy(({ const Value t260108[] = {s2_104768, Value(0.3)}; call(G.hit_4924, undefined, t260108, uint32_t(2)); }))) {
{
double v_104794 = Jmin(260.0, Jmax(0.0, num(get(s2_104768, NM(1942), SITE(169794)))));
(void)f5261(s2_104768, Value((-v_104794)), TX(2820));
(void)({ const Value t260109[] = {s2_104768, glue({TX(15779), ({ const Value t260110[] = {Value(v_104794)}; call(G.money_4917, undefined, t260110, uint32_t(1)); }), TX(15780)}), TX(2799)}; call(G.note_4994, undefined, t260109, uint32_t(3)); });
}
} else {
(void)({ const Value t260111[] = {s2_104768, TX(15781)}; call(G.note_4994, undefined, t260111, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_104770, NM(158), SITE(169795)), TX(15782))) {
{
Value c2_104795 = ({ const Value t260112 = get(s2_104768, NM(1417), SITE(169796)); ({ const Value t260113[] = {Value(function(w18930, "", 1, {s2_104768}, 2))}; invoke(t260112, NM(370), SITE(169797), t260113, uint32_t(1)); }); });
if (truthy(({ const Value t260114 = yes_104769; !truthy(t260114) ? t260114 : c2_104795; }))) {
{
for (Walk t260115(get(c2_104795, NM(1968), SITE(169798))); t260115.next();) { Value x_104798 = t260115.now();
(void)({ const bool t260117 = ({ const bool t260116 = true; set(x_104798, NM(1952), Value(t260116), SITE(169799)); t260116; }); set(x_104798, NM(1932), Value(t260117), SITE(169800)); t260117; });
}
if (truthy(({ const Value t260118[] = {s2_104768, Value(0.16)}; call(G.hit_4924, undefined, t260118, uint32_t(2)); }))) {
{
(void)({ const double t260119 = Jmax(40.0, (num(get(c2_104795, NM(6), SITE(169801))) - 12.0)); set(c2_104795, NM(6), Value(t260119), SITE(169802)); t260119; });
(void)({ const Value t260120[] = {s2_104768, glue({TX(15783), ({ const Value t260121[] = {get(c2_104795, NM(135), SITE(169803))}; call(G.the_4938, undefined, t260121, uint32_t(1)); }), TX(15784)}), TX(2799)}; call(G.note_4994, undefined, t260120, uint32_t(3)); });
}
} else {
(void)({ const Value t260122[] = {s2_104768, glue({TX(15783), ({ const Value t260123[] = {get(c2_104795, NM(135), SITE(169804))}; call(G.the_4938, undefined, t260123, uint32_t(1)); }), TX(15785), ({ const Value t260124[] = {get(c2_104795, NM(135), SITE(169805)), TX(2461), TX(894)}; call(G.by2_4945, undefined, t260124, uint32_t(3)); }), TX(15786)})}; call(G.note_4994, undefined, t260122, uint32_t(2)); });
}
}
} else {
(void)({ const Value t260125[] = {s2_104768, glue({TX(15787), ({ const Value t260126[] = {({ Value t260128; t260128 = ({ const Value t260129 = c2_104795; if (t260129.none()) goto L260127; get(t260129, NM(135), SITE(169806)); }); L260127: t260128; }), TX(15788), TX(15789)}; call(G.by2_4945, undefined, t260126, uint32_t(3)); }), TX(15790)})}; call(G.note_4994, undefined, t260125, uint32_t(2)); });
}
}
}
if (truthy(({ const bool t260130 = equal(get(q2_104770, NM(158), SITE(169807)), TX(3085)); !t260130 ? Value(t260130) : yes_104769; }))) {
{
(void)({ const Value t260131 = get(s2_104768, NM(1990), SITE(169808)); ({ const Value t260132[] = {get(q2_104770, NM(251), SITE(169809))}; invoke(t260131, NM(2), SITE(169810), t260132, uint32_t(1)); }); });
(void)({ const Value t260133[] = {s2_104768, glue({TX(15791), get(r_104771, NM(140), SITE(169811)), TX(15792), ({ const Value t260134[] = {get(get(q2_104770, NM(251), SITE(169812)), NM(2122), SITE(169813))}; call(G.money_4917, undefined, t260134, uint32_t(1)); }), TX(15793)})}; call(G.note_4994, undefined, t260133, uint32_t(2)); });
}
}
if (truthy(({ const bool t260135 = equal(get(q2_104770, NM(158), SITE(169814)), TX(3087)); !t260135 ? Value(t260135) : yes_104769; }))) {
(void)({ const Value t260139 = ({ const Value t260137 = ({ Arr* t260136 = array(2); spread(t260136, get(s2_104768, NM(428), SITE(169815))); t260136->push(get(q2_104770, NM(371), SITE(169816))); Value{t260136}; }); ({ const Value t260138[] = {Value((-2.0))}; invoke(t260137, NM(226), SITE(169817), t260138, uint32_t(1)); }); }); set(s2_104768, NM(428), t260139, SITE(169818)); t260139; });
}
if (truthy(({ const bool t260140 = equal(get(q2_104770, NM(158), SITE(169819)), TX(3090)); !t260140 ? Value(t260140) : yes_104769; }))) {
{
(void)({ const Value t260141 = get(s2_104768, NM(1774), SITE(169820)); ({ const Value t260142[] = {get(q2_104770, NM(198), SITE(169821))}; invoke(t260141, NM(2), SITE(169822), t260142, uint32_t(1)); }); });
(void)({ const Value t260143[] = {s2_104768, glue({TX(15794), ({ const Value t260144[] = {get(get(get(q2_104770, NM(198), SITE(169823)), NM(957), SITE(169824)), NM(135), SITE(169825))}; call(G.a_4946, undefined, t260144, uint32_t(1)); }), TX(2807), ({ const Value t260145[] = {get(get(q2_104770, NM(198), SITE(169826)), NM(535), SITE(169827))}; call(G.money_4917, undefined, t260145, uint32_t(1)); }), TX(2846)})}; call(G.note_4994, undefined, t260143, uint32_t(2)); });
}
}
if (equal(get(q2_104770, NM(158), SITE(169828)), TX(3092))) {
(void)({ Value t260147 = get(s2_104768, NM(1982), SITE(169829)); ({ const double t260146 = 1.0; put(t260147, add(TX(358), get(s2_104768, NM(411), SITE(169830))), Value(t260146)); t260146; }); });
}
if (truthy(({ const bool t260148 = equal(get(q2_104770, NM(158), SITE(169831)), TX(3092)); !t260148 ? Value(t260148) : yes_104769; }))) {
{
(void)({ const Value t260149[] = {s2_104768, Value(1.0)}; call(G.known2_4998, undefined, t260149, uint32_t(2)); });
(void)({ const Value t260150[] = {s2_104768, TX(15795)}; call(G.note_4994, undefined, t260150, uint32_t(2)); });
}
}
if (truthy(({ const bool t260151 = equal(get(q2_104770, NM(158), SITE(169832)), TX(3086)); !t260151 ? Value(t260151) : yes_104769; }))) {
{
(void)({ const Value t260152[] = {s2_104768, Value(5.0)}; call(G.cash_5107, undefined, t260152, uint32_t(2)); });
(void)f5261(s2_104768, Value((-5.0)), TX(2820));
(void)({ const Value t260156 = ({ const Value t260153[] = {Value(({ Value t260155 = element(get(({ Value t260154 = G.T4_4933; element(t260154, get(r_104771, NM(135), SITE(169833))); }), NM(1914), SITE(169834)), 0.0); (num(t260155) * num(get(r_104771, NM(879), SITE(169835)))); }))}; call(G.r2_4914, undefined, t260153, uint32_t(1)); }); set(m3_104772, NM(1154), t260156, SITE(169836)); t260156; });
(void)({ const Value t260157[] = {s2_104768, glue({TX(15796), get(r_104771, NM(140), SITE(169837)), TX(15797), ({ const Value t260158[] = {get(m3_104772, NM(1154), SITE(169838))}; call(G.sec5_4919, undefined, t260158, uint32_t(1)); }), TX(15798), ({ const Value t260159[] = {r_104771}; call(G.he_4989, undefined, t260159, uint32_t(1)); }), TX(15799)})}; call(G.note_4994, undefined, t260157, uint32_t(2)); });
}
}
if (truthy(({ const bool t260160 = equal(get(q2_104770, NM(158), SITE(169839)), TX(3091)); !t260160 ? Value(t260160) : yes_104769; }))) {
{
(void)({ const Value t260162 = ({ const Value t260161[] = {add(get(s2_104768, NM(2027), SITE(169840)), Value(3.0)), Value(0.0), Value(95.0)}; call(G.clamp31_4913, undefined, t260161, uint32_t(3)); }); set(s2_104768, NM(2027), t260162, SITE(169841)); t260162; });
(void)({ const Value t260163[] = {s2_104768, Value(1.5)}; call(G.known2_4998, undefined, t260163, uint32_t(2)); });
(void)({ const Value t260164[] = {s2_104768, TX(15800)}; call(G.note_4994, undefined, t260164, uint32_t(2)); });
}
}
if (truthy(({ const bool t260165 = equal(get(q2_104770, NM(158), SITE(169842)), TX(2840)); !t260165 ? Value(t260165) : yes_104769; }))) {
{
(void)({ const Value t260166[] = {s2_104768, Value(400.0)}; call(G.cash_5107, undefined, t260166, uint32_t(2)); });
(void)f5261(s2_104768, Value((-400.0)), TX(2820));
(void)({ Value t260169 = get(s2_104768, NM(1982), SITE(169843)); ({ const Value t260168 = add(({ const Value t260167[] = {s2_104768}; call(G.stamp2_5031, undefined, t260167, uint32_t(1)); }), Value(4.0)); set(t260169, NM(2140), t260168, SITE(169844)); t260168; }); });
}
}
if (equal(get(q2_104770, NM(158), SITE(169845)), TX(4669))) {
{
if (truthy(yes_104769)) {
{
Value c2_104799 = ({ const Value t260174 = ({ const Value t260170 = get(s2_104768, NM(1417), SITE(169846)); ({ const Value t260171[] = {Value(function(w18932, "", 1, {s2_104768}, 2))}; invoke(t260170, NM(370), SITE(169847), t260171, uint32_t(1)); }); }); truthy(t260174) ? t260174 : ({ const Value t260172 = get(s2_104768, NM(1417), SITE(169848)); ({ const Value t260173[] = {Value(function(w18934, "", 1, {s2_104768}, 2))}; invoke(t260172, NM(370), SITE(169849), t260173, uint32_t(1)); }); }); });
if (truthy(({ const Value t260175 = c2_104799; !truthy(t260175) ? t260175 : get(s2_104768, NM(2013), SITE(169850)); }))) {
(void)({ const Value t260176 = G.A2_5108; ({ const Value t260177[] = {s2_104768, get(c2_104799, NM(49), SITE(169851))}; invoke(t260176, NM(116), SITE(169852), t260177, uint32_t(2)); }); });
}
(void)({ const double t260178 = Jmax(0.0, (num(get(m3_104772, NM(2097), SITE(169853))) - 1.0)); set(m3_104772, NM(2097), Value(t260178), SITE(169854)); t260178; });
}
}
}
}
return undefined;
}
// function 159454
Value w18926(const Call& c) { (void)c;   const Value c2_104779 = c.fn->held_()[0];  Value g_104783 = c[0]; 
return Value(({ Value t260182 = get(g_104783, NM(957), SITE(169861)); !equal(t260182, get(c2_104779, NM(49), SITE(169862))); }));
}
// u 159791
Value f18973(double k_104891, Value s2_104886, Value day17_104889, Value id_104887) { Globals& G = *now_; 
return ({ const Value t260424[] = {({ const Value t260425 = get(s2_104886, NM(131), SITE(170091)); truthy(t260425) ? t260425 : Value(1.0); }), add(day17_104889, Value((400.0 * num(get(s2_104886, NM(411), SITE(170092)))))), Value(double(i32(num(id_104887)) | i32(0.0))), Value(k_104891)}; call(G.hash_228, undefined, t260424, uint32_t(4)); });
}
// pits 160930
Value w19059(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105076 = c[0]; 
Value e_105077 = get(s2_105076, NM(2090), SITE(170697)); Value c2_105078 = ({ const Value t260965[] = {s2_105076}; call(G.carOf_5128, undefined, t260965, uint32_t(1)); }); Value g_105079 = Value(array()); Value l_105080 = ({ const Value t260966[] = {({ const Value t260967 = c2_105078; truthy(t260967) ? t260967 : made(SHAPE(865), {Value(array())}); }), get(e_105077, NM(1360), SITE(170698)), ({ const Value t260968[] = {e_105077}; call(G.groundOf_5018, undefined, t260968, uint32_t(1)); })}; call(G.lastRuns_5024, undefined, t260966, uint32_t(3)); }); Value facts_105081 = listed({listed({(truthy(get(e_105077, NM(989), SITE(170699))) ? TX(15993) : TX(15994)), (truthy(get(e_105077, NM(989), SITE(170705))) ? glue({Value(Jmax(1.0, num(get(e_105077, NM(15), SITE(170700))))), TX(2789), get(e_105077, NM(989), SITE(170701))}) : (equal(get(e_105077, NM(56), SITE(170704)), TX(3270)) ? glue({get(e_105077, NM(1476), SITE(170702)), TX(15995)}) : glue({get(e_105077, NM(2146), SITE(170703)), TX(15995)})))}), listed({TX(3696), ({ const Value t260969[] = {get(s2_105076, NM(1942), SITE(170706))}; call(G.money_4917, undefined, t260969, uint32_t(1)); })})});
if (truthy(c2_105078)) {
(void)({ const Value t260970 = facts_105081; ({ const Value t260971[] = {listed({TX(2705), ({ const Value t260972[] = {get(c2_105078, NM(1893), SITE(170707))}; call(G.cond_5173, undefined, t260972, uint32_t(1)); })}), listed({TX(2738), add(Value(Jround(num(get(get(c2_105078, NM(1742), SITE(170708)), NM(12), SITE(170709))))), TX(4856))})}; invoke(t260970, NM(2), SITE(170710), t260971, uint32_t(2)); }); });
}
if (equal(get(e_105077, NM(1799), SITE(170711)), TX(3377))) {
return made(SHAPE(2562), {TX(3360), TX(15996), ({ const Value t260976 = glue({get(e_105077, NM(2188), SITE(170712)), TX(220), ({ const Value t260974 = ({ const Value t260973 = get(e_105077, NM(1772), SITE(170713)); truthy(t260973) ? t260973 : Value(array()); }); ({ const Value t260975[] = {TX(220)}; invoke(t260974, NM(17), SITE(170714), t260975, uint32_t(1)); }); })}); invoke(t260976, NM(1086), SITE(170715), nullptr, uint32_t(0)); }), ({ Arr* t260977 = array(2); spread(t260977, ({ const Value t260978[] = {e_105077}; call(G.ran_5171, undefined, t260978, uint32_t(1)); })); spread(t260977, facts_105081); Value{t260977}; }), listed({made(SHAPE(742), {TX(2), listed({({ const Value t260979[] = {TX(15997), listed({TX(4936)}), made(SHAPE(2563), {Value(true), ({ const Value t260980[] = {s2_105076, e_105077}; call(G.roundPay_5152, undefined, t260980, uint32_t(2)); })})}; call(G.ch_5174, undefined, t260979, uint32_t(3)); }), ({ const Value t260981[] = {TX(15998), listed({TX(3379)}), ({ Obj* t260982 = object(2); copyInto(t260982, ({ const Value t260983[] = {s2_105076}; call(G.homeSum_5151, undefined, t260983, uint32_t(1)); })); t260982->put(NM(495), TX(15999)); Value{t260982}; })}; call(G.ch_5174, undefined, t260981, uint32_t(3)); })})})})});
}
if ((equal(get(e_105077, NM(1799), SITE(170716)), TX(3386)) || equal(get(e_105077, NM(1799), SITE(170717)), TX(3387)))) {
return made(SHAPE(2562), {TX(3360), (truthy(get(e_105077, NM(2178), SITE(170723))) ? (equal(get(e_105077, NM(56), SITE(170718)), TX(3270)) ? TX(16000) : TX(16001)) : (equal(get(e_105077, NM(56), SITE(170722)), TX(3270)) ? TX(16002) : (equal(get(e_105077, NM(1799), SITE(170721)), TX(3387)) ? TX(16003) : (truthy(({ const Value t260984 = listed({TX(3273), TX(3216)}); ({ const Value t260985[] = {get(e_105077, NM(56), SITE(170719))}; invoke(t260984, NM(292), SITE(170720), t260985, uint32_t(1)); }); })) ? TX(16004) : TX(16005))))), ({ const Value t260990 = glue({({ const Value t260986 = get(e_105077, NM(2188), SITE(170724)); truthy(t260986) ? t260986 : TX(2); }), TX(220), ({ const Value t260988 = ({ const Value t260987 = get(e_105077, NM(1772), SITE(170725)); truthy(t260987) ? t260987 : Value(array()); }); ({ const Value t260989[] = {TX(220)}; invoke(t260988, NM(17), SITE(170726), t260989, uint32_t(1)); }); })}); invoke(t260990, NM(1086), SITE(170727), nullptr, uint32_t(0)); }), ({ Arr* t260991 = array(2); spread(t260991, ({ const Value t260992[] = {e_105077}; call(G.ran_5171, undefined, t260992, uint32_t(1)); })); spread(t260991, facts_105081); Value{t260991}; }), listed({made(SHAPE(742), {TX(2), ({ Arr* t260993 = array(2); spread(t260993, (truthy(get(e_105077, NM(2189), SITE(170731))) ? listed({({ const Value t260994[] = {TX(16006), listed({TX(16007)}), made(SHAPE(2564), {get(e_105077, NM(2147), SITE(170728)), Value(({ Value t260995 = get(s2_105076, NM(1942), SITE(170729)); less(t260995, get(e_105077, NM(2147), SITE(170730)), 3); })), TX(16008)})}; call(G.ch_5174, undefined, t260994, uint32_t(3)); })}) : Value(array()))); t260993->push(({ const Value t260996[] = {TX(16009), listed({TX(3379)}), ({ Obj* t260997 = object(2); copyInto(t260997, ({ const Value t260998[] = {s2_105076}; call(G.homeSum_5151, undefined, t260998, uint32_t(1)); })); t260997->put(NM(2017), Value((!truthy(get(e_105077, NM(2189), SITE(170732))) || ({ Value t260999 = get(s2_105076, NM(1942), SITE(170733)); less(t260999, get(e_105077, NM(2147), SITE(170734)), 0); })))); Value{t260997}; })}; call(G.ch_5174, undefined, t260996, uint32_t(3)); })); Value{t260993}; })})})});
}
if (truthy(({ const Value t261000 = get(e_105077, NM(2155), SITE(170735)); !truthy(t261000) ? t261000 : get(e_105077, NM(2038), SITE(170736)); }))) {
{
Value p_105084 = (truthy(get(e_105077, NM(2163), SITE(170738))) ? null : ({ const Value t261001[] = {s2_105076, get(e_105077, NM(2155), SITE(170737))}; call(G.person5_5036, undefined, t261001, uint32_t(2)); })); Value r_105085 = ({ Value t261002 = G.RIVALS_4981; element(t261002, get(e_105077, NM(2155), SITE(170739))); }); Value m3_105086 = ({ Value t261003 = get(s2_105076, NM(2006), SITE(170740)); element(t261003, get(e_105077, NM(2155), SITE(170741))); });
(void)({ const Value t261004 = g_105079; ({ const Value t261005[] = {made(SHAPE(2565), {get(get(e_105077, NM(2038), SITE(170742)), NM(135), SITE(170743)), (truthy(get(e_105077, NM(2163), SITE(170746))) ? ({ const Value t261006[] = {get(e_105077, NM(2163), SITE(170744))}; call(G.carName_4934, undefined, t261006, uint32_t(1)); }) : ({ const Value t261007[] = {s2_105076, get(e_105077, NM(2155), SITE(170745))}; call(G.nameOf_5037, undefined, t261007, uint32_t(2)); })), (truthy(get(e_105077, NM(2163), SITE(170751))) ? ({ const Value t261008[] = {get(e_105077, NM(2163), SITE(170747))}; call(G.carName_4934, undefined, t261008, uint32_t(1)); }) : glue({({ const Value t261009[] = {s2_105076, get(e_105077, NM(2155), SITE(170748))}; call(G.nameOf_5037, undefined, t261009, uint32_t(2)); }), TX(2726), ({ const Value t261010[] = {get(get(e_105077, NM(2038), SITE(170749)), NM(135), SITE(170750))}; call(G.carName_4934, undefined, t261010, uint32_t(1)); })})), ({ const Value t261023 = glue({(truthy(r_105085) ? add(get(r_105085, NM(48), SITE(170752)), TX(220)) : TX(2)), (truthy(get(e_105077, NM(2108), SITE(170756))) ? glue({(truthy(get(e_105077, NM(882), SITE(170753))) ? TX(16010) : TX(16011)), TX(220), ({ const Value t261011[] = {get(get(e_105077, NM(2038), SITE(170754)), NM(2109), SITE(170755))}; call(G.sec5_4919, undefined, t261011, uint32_t(1)); }), TX(2807)}) : glue({TX(16012), ({ const Value t261012[] = {f5389(s2_105076, e_105077)}; call(G.sec5_4919, undefined, t261012, uint32_t(1)); }), TX(2807)})), (truthy(({ const Value t261014 = m3_105086; !truthy(t261014) ? t261014 : ({ Value t261013 = get(m3_105086, NM(4), SITE(170760)); add(t261013, get(m3_105086, NM(198), SITE(170761))); }); })) ? glue({TX(15949), get(m3_105086, NM(198), SITE(170757)), TX(2726), (equal(get(r_105085, NM(3950), SITE(170758)), TX(1400)) ? TX(15540) : TX(15541)), TX(220), get(m3_105086, NM(4), SITE(170759)), TX(2807)}) : TX(2)), (truthy(({ const Value t261021 = ({ Value t261019; t261019 = ({ const Value t261020 = m3_105086; if (t261020.none()) goto L261018; get(t261020, NM(2100), SITE(170763)); }); L261018: t261019; }); !truthy(t261021) ? t261021 : get(e_105077, NM(2108), SITE(170764)); })) ? glue({({ const Value t261015[] = {({ const Value t261016[] = {r_105085}; call(G.he_4989, undefined, t261016, uint32_t(1)); })}; call(G.cap3_4991, undefined, t261015, uint32_t(1)); }), TX(16013), ({ const Value t261017[] = {r_105085}; call(G.he_4989, undefined, t261017, uint32_t(1)); }), TX(16014), (less(get(r_105085, NM(882), SITE(170762)), Value(0.04), 1) ? TX(2423) : TX(16015)), TX(2846)}) : TX(2)), ({ const Value t261022 = get(e_105077, NM(2167), SITE(170765)); truthy(t261022) ? t261022 : TX(2); })}); invoke(t261023, NM(1086), SITE(170766), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t261004, NM(2), SITE(170767), t261005, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t261027 = ({ const Value t261025 = ({ const Value t261024 = c2_105078; !truthy(t261024) ? t261024 : Value(!truthy(get(c2_105078, NM(2007), SITE(170768)))); }); !truthy(t261025) ? t261025 : Value(!truthy(get(e_105077, NM(1064), SITE(170769)))); }); !truthy(t261027) ? t261027 : ({ const Value t261026 = get(get(c2_105078, NM(560), SITE(170770)), NM(2106), SITE(170771)); truthy(t261026) ? t261026 : get(get(c2_105078, NM(560), SITE(170772)), NM(1970), SITE(170773)); }); }))) {
(void)({ const Value t261028 = g_105079; ({ const Value t261029[] = {made(SHAPE(2566), {TX(16016), TX(2), ({ const Value t261030[] = {c2_105078}; call(G.tuneLimits_5143, undefined, t261030, uint32_t(1)); }), ({ const Value t261031[] = {s2_105076, c2_105078}; call(G.dials_5157, undefined, t261031, uint32_t(2)); })})}; invoke(t261028, NM(2), SITE(170774), t261029, uint32_t(1)); }); });
}
if (less(get(e_105077, NM(2146), SITE(170775)), Value(0.0), 1)) {
(void)({ const Value t261032 = g_105079; ({ const Value t261033[] = {made(SHAPE(745), {(equal(get(e_105077, NM(56), SITE(170776)), TX(3272)) ? TX(16017) : TX(16018)), ({ const Value t261046 = ({ const bool t261039 = equal(({ Value t261035; t261035 = ({ const Value t261038 = ({ const Value t261036 = get(e_105077, NM(1969), SITE(170777)); ({ const Value t261037[] = {Value((-1.0))}; invoke(t261036, NM(53), SITE(170778), t261037, uint32_t(1)); }); }); if (t261038.none()) goto L261034; get(t261038, NM(1047), SITE(170779)); }); L261034: t261035; }), TX(3382)); !t261039 ? Value(t261039) : get(e_105077, NM(2188), SITE(170780)); }); truthy(t261046) ? t261046 : (truthy(lengthOf(l_105080, SITE(170784))) ? glue({TX(16019), ({ const Value t261042 = ({ const Value t261040 = l_105080; ({ const Value t261041[] = {Value(function(w19060, "", 1, {}, 2))}; invoke(t261040, NM(16), SITE(170781), t261041, uint32_t(1)); }); }); ({ const Value t261043[] = {TX(2726)}; invoke(t261042, NM(17), SITE(170782), t261043, uint32_t(1)); }); }), TX(2846)}) : ({ const Value t261044[] = {c2_105078, get(e_105077, NM(1360), SITE(170783)), ({ const Value t261045[] = {e_105077}; call(G.groundOf_5018, undefined, t261045, uint32_t(1)); })}; call(G.noRuns_5028, undefined, t261044, uint32_t(3)); })); }), listed({({ const Value t261047[] = {(equal(get(e_105077, NM(56), SITE(170785)), TX(3272)) ? TX(16020) : TX(16021)), listed({TX(3382)}), made(SHAPE(2553), {glue({get(e_105077, NM(2146), SITE(170786)), TX(16022)}), Value((equal(get(e_105077, NM(56), SITE(170787)), TX(3272)) || !truthy(lengthOf(l_105080, SITE(170788)))))})}; call(G.ch_5174, undefined, t261047, uint32_t(3)); })})})}; invoke(t261032, NM(2), SITE(170789), t261033, uint32_t(1)); }); });
}
Value byEar_105082 = ({ const Value t261052 = get(e_105077, NM(1347), SITE(170790)); !truthy(t261052) ? t261052 : Value(less(({ const Value t261051 = ({ Value t261049; t261049 = ({ const Value t261050 = c2_105078; if (t261050.none()) goto L261048; get(t261050, NM(2028), SITE(170791)); }); L261048: t261049; }); truthy(t261051) ? t261051 : Value(0.0); }), Value(45.0), 3)); }); Value look7_105083 = ({ const Value t261053[] = {TX(16023), listed({TX(16024), TX(2429)}), made(SHAPE(747), {glue({(less(({ const Value t261057 = ({ Value t261055; t261055 = ({ const Value t261056 = c2_105078; if (t261056.none()) goto L261054; get(t261056, NM(2028), SITE(170792)); }); L261054: t261055; }); truthy(t261057) ? t261057 : Value(0.0); }), Value(70.0), 3) ? TX(16025) : TX(16026)), TX(16027)})})}; call(G.ch_5174, undefined, t261053, uint32_t(3)); });
if (truthy(({ const Value t261058 = byEar_105082; !truthy(t261058) ? t261058 : Value(!truthy(get(e_105077, NM(2103), SITE(170793)))); }))) {
(void)({ const Value t261059 = g_105079; ({ const Value t261060[] = {made(SHAPE(745), {TX(16028), TX(16029), listed({look7_105083})})}; invoke(t261059, NM(2), SITE(170794), t261060, uint32_t(1)); }); });
}
if (truthy(({ const Value t261061 = get(e_105077, NM(1347), SITE(170795)); !truthy(t261061) ? t261061 : Value(!truthy(get(e_105077, NM(1959), SITE(170796)))); }))) {
(void)({ const Value t261062 = g_105079; ({ const Value t261063[] = {made(SHAPE(745), {TX(16030), TX(16031), ({ Arr* t261064 = array(4); t261064->push(({ const Value t261065[] = {TX(16032), listed({TX(16024), TX(15826)}), made(SHAPE(747), {TX(16033)})}; call(G.ch_5174, undefined, t261065, uint32_t(3)); })); spread(t261064, (truthy(byEar_105082) ? Value(array()) : listed({look7_105083}))); t261064->push(({ const Value t261066[] = {TX(16034), listed({TX(16024), TX(5090)}), made(SHAPE(747), {TX(16035)})}; call(G.ch_5174, undefined, t261066, uint32_t(3)); })); t261064->push(({ const Value t261067[] = {glue({TX(16036), ({ const Value t261068[] = {({ const Value t261069[] = {s2_105076, get(e_105077, NM(2155), SITE(170797))}; call(G.nameOf_5037, undefined, t261069, uint32_t(2)); })}; call(G.short_5077, undefined, t261068, uint32_t(1)); })}), listed({TX(16024), TX(13847)}), made(SHAPE(747), {TX(16037)})}; call(G.ch_5174, undefined, t261067, uint32_t(3)); })); Value{t261064}; })})}; invoke(t261062, NM(2), SITE(170798), t261063, uint32_t(1)); }); });
}
if (equal(get(e_105077, NM(56), SITE(170799)), TX(3270))) {
(void)({ const Value t261070 = g_105079; ({ const Value t261071[] = {made(SHAPE(745), {TX(16038), (truthy(({ const Value t261074 = regex(TX(16040), ""); ({ const Value t261075[] = {get(e_105077, NM(2188), SITE(170803))}; invoke(t261074, NM(225), SITE(170804), t261075, uint32_t(1)); }); })) ? get(e_105077, NM(2188), SITE(170800)) : glue({({ const Value t261072[] = {get(e_105077, NM(786), SITE(170801)), Value(3.0)}; call(G.sec5_4919, undefined, t261072, uint32_t(2)); }), TX(2807), ({ const Value t261073 = get(e_105077, NM(2188), SITE(170802)); truthy(t261073) ? t261073 : TX(16039); })})), listed({({ const Value t261076[] = {TX(16041), listed({TX(2210)}), made(SHAPE(2567), {Value(true)})}; call(G.ch_5174, undefined, t261076, uint32_t(3)); })})})}; invoke(t261070, NM(2), SITE(170805), t261071, uint32_t(1)); }); });
} else {
if (!equal(get(e_105077, NM(56), SITE(170806)), TX(3272))) {
{
if (truthy(get(e_105077, NM(882), SITE(170807)))) {
(void)({ const Value t261077 = g_105079; ({ const Value t261078[] = {made(SHAPE(745), {TX(16042), (truthy(({ const Value t261086 = lengthOf(l_105080, SITE(170822)); truthy(t261086) ? t261086 : Value(!truthy(get(e_105077, NM(2146), SITE(170823)))); })) ? glue({(truthy(lengthOf(l_105080, SITE(170810))) ? glue({TX(16043), ({ const Value t261079[] = {get(e_105077, NM(2109), SITE(170808))}; call(G.sec5_4919, undefined, t261079, uint32_t(1)); }), TX(16044)}) : glue({TX(16045), ({ const Value t261080[] = {get(e_105077, NM(2109), SITE(170809))}; call(G.sec5_4919, undefined, t261080, uint32_t(1)); }), TX(16044)})), TX(220), ({ const Value t261081[] = {get(get(e_105077, NM(2038), SITE(170811)), NM(2109), SITE(170812))}; call(G.sec5_4919, undefined, t261081, uint32_t(1)); }), TX(2807), (({ Value t261085 = get(e_105077, NM(2109), SITE(170819)); equal(t261085, get(get(e_105077, NM(2038), SITE(170820)), NM(2109), SITE(170821))); }) ? TX(16046) : glue({(({ Value t261082 = get(e_105077, NM(2109), SITE(170813)); less(t261082, get(get(e_105077, NM(2038), SITE(170814)), NM(2109), SITE(170815)), 1); }) ? TX(16047) : TX(16048)), TX(220), ({ const Value t261083[] = {Value(std::fabs(({ Value t261084 = get(e_105077, NM(2109), SITE(170816)); (num(t261084) - num(get(get(e_105077, NM(2038), SITE(170817)), NM(2109), SITE(170818)))); })))}; call(G.sec5_4919, undefined, t261083, uint32_t(1)); }), TX(16049)}))}) : TX(16050)), listed({({ const Value t261087[] = {TX(16051), listed({TX(2210)}), made(SHAPE(2567), {Value((!!truthy(lengthOf(l_105080, SITE(170824))) || !truthy(get(e_105077, NM(2146), SITE(170825)))))})}; call(G.ch_5174, undefined, t261087, uint32_t(3)); })})})}; invoke(t261077, NM(2), SITE(170826), t261078, uint32_t(1)); }); });
} else {
if (truthy(get(e_105077, NM(2108), SITE(170827)))) {
{
Value x_105088 = ({ const Value t261088[] = {c2_105078, get(e_105077, NM(1360), SITE(170828)), ({ const Value t261089[] = {e_105077}; call(G.groundOf_5018, undefined, t261089, uint32_t(1)); })}; call(G.expected_5025, undefined, t261088, uint32_t(3)); }); double sp_105089 = (less(lengthOf(l_105080, SITE(170831)), Value(2.0), 1) ? std::sqrt(({ Value t261093 = ({ const Value t261090[] = {({ const Value t261091 = l_105080; ({ const Value t261092[] = {Value(function(w19061, "", 1, {l_105080}, 2))}; invoke(t261091, NM(16), SITE(170829), t261092, uint32_t(1)); }); })}; call(G.sum3_4916, undefined, t261090, uint32_t(1)); }); (num(t261093) / num(lengthOf(l_105080, SITE(170830)))); })) : 0.06);
(void)({ const Value t261094 = g_105079; ({ const Value t261095[] = {made(SHAPE(2568), {glue({TX(16052), ({ const Value t261096[] = {({ Value t261098; t261098 = ({ const Value t261099 = c2_105078; if (t261099.none()) goto L261097; get(t261099, NM(135), SITE(170832)); }); L261097: t261098; })}; call(G.marked_4944, undefined, t261096, uint32_t(1)); })}), ({ const Value t261100[] = {({ Value t261102; t261102 = ({ const Value t261103 = c2_105078; if (t261103.none()) goto L261101; get(t261103, NM(135), SITE(170833)); }); L261101: t261102; })}; call(G.marked_4944, undefined, t261100, uint32_t(1)); }), ({ const Value t261116 = glue({(truthy(lengthOf(l_105080, SITE(170843))) ? glue({TX(16053), (less(lengthOf(l_105080, SITE(170834)), Value(1.0), 1) ? TX(535) : TX(2)), TX(2810), ({ const Value t261106 = ({ const Value t261104 = l_105080; ({ const Value t261105[] = {Value(function(w19063, "", 1, {}, 2))}; invoke(t261104, NM(16), SITE(170835), t261105, uint32_t(1)); }); }); ({ const Value t261107[] = {TX(2726)}; invoke(t261106, NM(17), SITE(170836), t261107, uint32_t(1)); }); }), TX(2846)}) : ((less(get(e_105077, NM(2146), SITE(170838)), Value(0.0), 1) && !truthy(({ const bool t261115 = equal(({ Value t261111; t261111 = ({ const Value t261114 = ({ const Value t261112 = get(e_105077, NM(1969), SITE(170839)); ({ const Value t261113[] = {Value((-1.0))}; invoke(t261112, NM(53), SITE(170840), t261113, uint32_t(1)); }); }); if (t261114.none()) goto L261110; get(t261114, NM(1047), SITE(170841)); }); L261110: t261111; }), TX(3382)); !t261115 ? Value(t261115) : get(e_105077, NM(2188), SITE(170842)); }))) ? TX(2) : ({ const Value t261108[] = {c2_105078, get(e_105077, NM(1360), SITE(170837)), ({ const Value t261109[] = {e_105077}; call(G.groundOf_5018, undefined, t261109, uint32_t(1)); })}; call(G.noRuns_5028, undefined, t261108, uint32_t(3)); }))), TX(16054)}); invoke(t261116, NM(1086), SITE(170844), nullptr, uint32_t(0)); }), made(SHAPE(2569), {get(e_105077, NM(2109), SITE(170845)), Value(0.01)}), listed({f19062(Value((num(x_105088) - (sp_105089 * 0.8))), TX(16055), TX(16056), e_105077), ({ Obj* t261117 = object(2); copyInto(t261117, f19062(x_105088, TX(16057), ({ Value t261120 = made(SHAPE(2555), {TX(16058), TX(16059), TX(16060), TX(16061)}); element(t261120, ({ const Value t261118[] = {c2_105078, get(e_105077, NM(1360), SITE(170846)), ({ const Value t261119[] = {e_105077}; call(G.groundOf_5018, undefined, t261119, uint32_t(1)); })}; call(G.basis_5027, undefined, t261118, uint32_t(3)); })); }), e_105077)); t261117->put(NM(2017), Value(true)); Value{t261117}; }), f19062(add(x_105088, Value((sp_105089 * 1.2))), TX(16062), TX(16063), e_105077)})})}; invoke(t261094, NM(2), SITE(170847), t261095, uint32_t(1)); }); });
}
} else {
(void)({ const Value t261121 = g_105079; ({ const Value t261122[] = {made(SHAPE(745), {TX(16064), (truthy(get(e_105077, NM(953), SITE(170851))) ? glue({(less(get(e_105077, NM(953), SITE(170849)), Value(0.0), 1) ? TX(16047) : glue({({ const Value t261123[] = {s2_105076, get(e_105077, NM(2155), SITE(170848))}; call(G.nameOf_5037, undefined, t261123, uint32_t(2)); }), TX(16065)})), TX(220), ({ const Value t261124[] = {Value(std::fabs(num(get(e_105077, NM(953), SITE(170850)))))}; call(G.sec5_4919, undefined, t261124, uint32_t(1)); }), TX(16049)}) : TX(16066)), ({ Arr* t261125 = array(2); t261125->push(({ const Value t261126[] = {(equal(({ Value t261128; t261128 = ({ const Value t261129 = get(e_105077, NM(336), SITE(170852)); if (t261129.none()) goto L261127; get(t261129, NM(128), SITE(170853)); }); L261127: t261128; }), TX(3274)) ? TX(16067) : TX(16051)), listed({TX(2210)}), ({ Obj* t261130 = object(2); t261130->put(NM(2017), Value(true)); copyInto(t261130, (equal(({ Value t261132; t261132 = ({ const Value t261133 = get(e_105077, NM(336), SITE(170854)); if (t261133.none()) goto L261131; get(t261133, NM(128), SITE(170855)); }); L261131: t261132; }), TX(3274)) ? made(SHAPE(747), {TX(16068)}) : Value(object()))); Value{t261130}; })}; call(G.ch_5174, undefined, t261126, uint32_t(3)); })); spread(t261125, (truthy(({ const bool t261139 = equal(({ Value t261136; t261136 = ({ const Value t261137 = get(e_105077, NM(336), SITE(170856)); if (t261137.none()) goto L261135; get(t261137, NM(128), SITE(170857)); }); L261135: t261136; }), TX(3274)); !t261139 ? Value(t261139) : ({ const Value t261138[] = {s2_105076, e_105077}; call(G.roadRubber_5127, undefined, t261138, uint32_t(2)); }); })) ? listed({({ const Value t261134[] = {TX(16069), listed({TX(14303)}), made(SHAPE(747), {TX(16070)})}; call(G.ch_5174, undefined, t261134, uint32_t(3)); })}) : Value(array()))); Value{t261125}; })})}; invoke(t261121, NM(2), SITE(170858), t261122, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t261140 = g_105079; ({ const Value t261141[] = {made(SHAPE(742), {TX(2), listed({({ const Value t261142[] = {(equal(get(e_105077, NM(56), SITE(170859)), TX(3272)) ? TX(16009) : TX(16071)), listed({TX(3379)}), ({ Obj* t261143 = object(2); copyInto(t261143, ({ const Value t261144[] = {s2_105076}; call(G.homeSum_5151, undefined, t261144, uint32_t(1)); })); t261143->put(NM(495), ((equal(get(e_105077, NM(56), SITE(170863)), TX(3272)) || !truthy(get(e_105077, NM(989), SITE(170864)))) ? TX(2) : (less(get(e_105077, NM(15), SITE(170862)), Value(1.0), 1) ? (less(get(({ const Value t261145[] = {s2_105076}; call(G.homeSum_5151, undefined, t261145, uint32_t(1)); }), NM(2036), SITE(170860)), Value(0.0), 1) ? TX(16072) : TX(16073)) : (equal(get(e_105077, NM(56), SITE(170861)), TX(3273)) ? TX(16074) : TX(16075))))); Value{t261143}; })}; call(G.ch_5174, undefined, t261142, uint32_t(3)); })})})}; invoke(t261140, NM(2), SITE(170865), t261141, uint32_t(1)); }); });
return made(SHAPE(2562), {TX(3360), get(e_105077, NM(64), SITE(170866)), ({ const Value t261151 = ({ Value t261147; t261147 = ({ const Value t261148 = get(e_105077, NM(1772), SITE(170867)); if (t261148.none()) goto L261146; ({ const Value t261149[] = {TX(220)}; invoke(t261148, NM(17), SITE(170868), t261149, uint32_t(1)); }); }); L261146: t261147; }); truthy(t261151) ? t261151 : ({ const Value t261150[] = {e_105077}; call(G.skyText_5126, undefined, t261150, uint32_t(1)); }); }), facts_105081, g_105079});
}
// function 161006
Value w19114(const Call& c) { (void)c;   const Value now5_105187 = c.fn->held_()[0];  Value h4_105189 = c[0]; 
return Value(!equal(h4_105189, now5_105187));
}
// function 161006
Value w19116(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105153 = c.fn->held_()[0]; const Value c2_105156 = c.fn->held_()[1]; const Value off3_105188 = c.fn->held_()[2];  Value h4_105192 = c[0]; 
Value have2_105193 = ({ const Value t261691 = ({ const Value t261690 = get(s2_105153, NM(3168), SITE(171358)); truthy(t261690) ? t261690 : Value(array()); }); ({ const Value t261692[] = {get(h4_105192, NM(140), SITE(171359))}; invoke(t261691, NM(292), SITE(171360), t261692, uint32_t(1)); }); });
return ({ const Value t261693[] = {get(h4_105192, NM(64), SITE(171361)), listed({TX(358), get(c2_105156, NM(49), SITE(171362)), get(h4_105192, NM(140), SITE(171363))}), made(SHAPE(2590), {get(h4_105192, NM(140), SITE(171364)), (truthy(have2_105193) ? Value(0.0) : get(h4_105192, NM(496), SITE(171365))), ({ const Value t261695 = glue({({ const Value t261694 = get(h4_105192, NM(495), SITE(171366)); truthy(t261694) ? t261694 : TX(2); }), (truthy(have2_105193) ? TX(16221) : TX(2))}); invoke(t261695, NM(1086), SITE(171367), nullptr, uint32_t(0)); }), off3_105188})}; call(G.ch_5174, undefined, t261693, uint32_t(3)); });
}
// run 161137
Value w19195(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t262075; t262075 = ({ const Value t262076 = get(get(get(self, NM(3587), SITE(171765)), NM(631), SITE(171766)), NM(1826), SITE(171767)); if (t262076.none()) goto L262074; get(t262076, NM(351), SITE(171768)); }); L262074: t262075; });
}
// plan 161487
Value w19251(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_7217;
}
// function 162048
Value w19278(const Call& c) { (void)c;     Value c2_105530 = c[0]; 
return ({ const Value t262713 = c2_105530; ({ const Value t262714[] = {TX(842), Value(function(w19279, "", 1, {c2_105530}, 2))}; invoke(t262713, NM(2264), SITE(172586), t262714, uint32_t(2)); }); });
}
// function 162249
Value w19317(const Call& c) { (void)c;   const Value B13_105638 = c.fn->held_()[0];  Value a2_105640 = c[0]; Value b_105641 = c[1]; Value i_105642 = c[2]; 
return (({ double t263051 = ({ double t263047 = ({ Value t263045 = element(b_105641, 2.0); (num(t263045) - num(element(b_105641, 0.0))); }); (t263047 * ({ Value t263046 = element(b_105641, 3.0); (num(t263046) - num(element(b_105641, 1.0))); })); }); (t263051 > ({ double t263050 = ({ Value t263048 = element(element(B13_105638, a2_105640), 2.0); (num(t263048) - num(element(element(B13_105638, a2_105640), 0.0))); }); (t263050 * ({ Value t263049 = element(element(B13_105638, a2_105640), 3.0); (num(t263049) - num(element(element(B13_105638, a2_105640), 1.0))); })); })); }) ? i_105642 : a2_105640);
}
// function 162523
Value w19339(const Call& c) { (void)c;   const Value c2_105722 = c.fn->held_()[0];  Value p_105723 = c[0]; 
(void)({ const Value t263218 = p_105723; ({ const Value t263219[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_105722, NM(77), SITE(173073)), NM(2380), SITE(173074)), Value(false)) ? TX(16436) : TX(16437)), Value(0.0)}; invoke(t263218, NM(152), SITE(173075), t263219, uint32_t(6)); }); });
(void)({ const Value t263220 = p_105723; ({ const Value t263221[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_105722, NM(147), SITE(173076))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_105722, NM(147), SITE(173077))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(3952), Value(0.006)}; invoke(t263220, NM(198), SITE(173078), t263221, uint32_t(3)); }); });
if (!equal(get(get(c2_105722, NM(77), SITE(173079)), NM(2380), SITE(173080)), Value(false))) {
{
double f3_105724 = Jmod((num(get(c2_105722, NM(147), SITE(173081))) * 0.7), 1.0);
(void)({ const Value t263222 = p_105723; ({ const Value t263223[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_105724 * 0.1))), Value(0.5), Value(1.3), glue({TX(16438), Value((0.5 * (1.0 - f3_105724))), TX(21)}), Value(0.008)}; invoke(t263222, NM(190), SITE(173082), t263223, uint32_t(7)); }); });
}
}
return undefined;
}
// function 162576
Value w19354(const Call& c) { (void)c;     Value c2_105752 = c[0]; 
return ({ const Value t263297 = get(c2_105752, NM(236), SITE(173186)); ({ const Value t263298[] = {({ const Value t263299 = c2_105752; ({ const Value t263300[] = {add(get(get(get(get(c2_105752, NM(663), SITE(173187)), NM(53), SITE(173188)), NM(3182), SITE(173189)), NM(7), SITE(173190)), Value(0.52))}; invoke(t263299, NM(108), SITE(173191), t263300, uint32_t(1)); }); }), get(get(c2_105752, NM(549), SITE(173192)), NM(113), SITE(173193)), Value(function(w19355, "", 1, {c2_105752}, 2))}; invoke(t263297, NM(53), SITE(173194), t263298, uint32_t(3)); }); });
}
// function 163790
Value w19533(const Call& c) { (void)c;   const double x_106165 = num(c.fn->held_()[0]);  Value p_106169 = c[0]; 
return ({ const Value t264255 = p_106169; ({ const Value t264256[] = {Value((x_106165 + 0.22)), Value(1.24), Value(function(w19534, "", 1, {}, 2))}; invoke(t264255, NM(447), SITE(173858), t264256, uint32_t(3)); }); });
}
// function 164337
Value w19632(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106275 = c.fn->held_()[0]; const Value P15_106277 = c.fn->held_()[1]; const double L3_106280 = num(c.fn->held_()[2]); const double u_106276 = num(c.fn->held_()[3]);  Value p_106283 = c[0]; 
return ({ const Value t264610 = p_106283; ({ const Value t264611[] = {({ Value t264612 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t264612, Jmod(std::floor((num(get(c2_106275, NM(147), SITE(174123))) / 27.0)), 5.0)); }), ({ const Value t264613[] = {Value((num(get(P15_106277, NM(12), SITE(174124))) - 2.6)), add(add(get(P15_106277, NM(12), SITE(174125)), Value(L3_106280)), Value(1.0)), Value(u_106276)}; call(G.mix23_5329, undefined, t264613, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1612), {Value(0.0), Value(1.0), Value((u_106276 * 60.0))})}; invoke(t264610, NM(957), SITE(174126), t264611, uint32_t(5)); }); });
}
// function 165663
Value w19819(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_106732 = truthy(c.fn->held_()[0]); const Value shop2_106720 = c.fn->held_()[1];  Value p3_106760 = c[0]; 
(void)({ const Value t266066 = p3_106760; ({ const Value t266067[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t266066, NM(330), SITE(175141), t266067, uint32_t(3)); }); });
(void)({ const Value t266068 = p3_106760; ({ const Value t266069[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(16777), G.INK14_5400, Value(0.03)}; invoke(t266068, NM(152), SITE(175142), t266069, uint32_t(7)); }); });
(void)({ const Value t266070 = p3_106760; ({ const Value t266071[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(4145), Value(0.0)}; invoke(t266070, NM(152), SITE(175143), t266071, uint32_t(6)); }); });
(void)({ const Value t266072 = p3_106760; ({ const Value t266073[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(1687), Value(0.0)}; invoke(t266072, NM(152), SITE(175144), t266073, uint32_t(6)); }); });
(void)({ const Value t266074 = p3_106760; ({ const Value t266075[] = {TX(8569), Value(0.5), Value(0.4), Value(0.13), TX(1681), TX(11), Value(600.0)}; invoke(t266074, NM(147), SITE(175145), t266075, uint32_t(7)); }); });
(void)({ const Value t266076 = p3_106760; ({ const Value t266077[] = {TX(16778), Value(0.5), Value(0.3), Value(0.055), TX(3866)}; invoke(t266076, NM(147), SITE(175146), t266077, uint32_t(5)); }); });
(void)({ const Value t266078 = p3_106760; ({ const Value t266079[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(16779), G.INK14_5400, Value(0.004)}; invoke(t266078, NM(152), SITE(175147), t266079, uint32_t(7)); }); });
(void)({ const Value t266080 = p3_106760; ({ const Value t266081[] = {Value(0.3), Value(0.855), Value(function(w19820, "", 1, {}, 2))}; invoke(t266080, NM(447), SITE(175148), t266081, uint32_t(3)); }); });
if (truck3_106732) {
{
(void)({ const Value t266082 = p3_106760; ({ const Value t266083[] = {TX(16780), TX(16781)}; invoke(t266082, NM(232), SITE(175149), t266083, uint32_t(2)); }); });
(void)({ const Value t266084 = p3_106760; ({ const Value t266085[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(4111), Value(0.02)}; invoke(t266084, NM(198), SITE(175150), t266085, uint32_t(3)); }); });
(void)({ const Value t266086 = p3_106760; ({ const Value t266087[] = {TX(16782), TX(4496), Value(0.0)}; invoke(t266086, NM(232), SITE(175151), t266087, uint32_t(3)); }); });
}
} else {
(void)({ const Value t266088 = p3_106760; ({ const Value t266089[] = {Value(0.82), Value(0.82), Value(function(w19821, "", 1, {}, 2))}; invoke(t266088, NM(447), SITE(175152), t266089, uint32_t(3)); }); });
}
(void)({ const Value t266090 = p3_106760; ({ const Value t266091[] = {({ const Value t266093 = ({ Value t266092 = made(SHAPE(2664), {TX(16783), TX(16784), TX(16785)}); element(t266092, get(get(shop2_106720, NM(581), SITE(175153)), NM(1985), SITE(175154))); }); truthy(t266093) ? t266093 : TX(16786); }), Value(0.27), Value(0.828), Value(0.026), TX(16787)}; invoke(t266090, NM(147), SITE(175155), t266091, uint32_t(5)); }); });
return undefined;
}
// play 165997
Value w19890(const Call& c) { Globals& G = *now_; (void)c;   const Value d_106967 = c.fn->held_()[0];  Value c2_106968 = c[0]; 
return ({ const Value t266606 = made(SHAPE(930), {G.seizes_7262, G.folds2_7263, G.cooks_7266, G.leaves3_7268}); const Value t266607 = element(t266606, get(d_106967, NM(158), SITE(175464))); ({ const Value t266608[] = {c2_106968, d_106967}; call(t266607, t266606, t266608, uint32_t(2)); }); });
}
// function 166287
Value w19922(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107046 = c.fn->held_()[0];  Value p2_107047 = c[0]; 
(void)({ const Value t266746 = p2_107047; ({ const Value t266747[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(7223), G.INK14_5400, Value(0.004)}; invoke(t266746, NM(231), SITE(175538), t266747, uint32_t(7)); }); });
(void)({ const Value t266748 = p2_107047; ({ const Value t266749[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(16864), Value(0.0)}; invoke(t266748, NM(231), SITE(175539), t266749, uint32_t(6)); }); });
{ double n3_107048 = 0.0;
for (; (n3_107048 < 2.0); (n3_107048 = (n3_107048 + 1.0))) {
(void)({ const Value t266751 = p2_107047; ({ const Value t266752[] = {glue({TX(1694), Value(((-0.04) + (n3_107048 * 0.03))), TX(16865)}), Value(0.0), glue({TX(16866), Value((0.45 + (0.2 * std::sin(({ double t266753 = (num(t_107046) * 5.0); (t266753 + n3_107048); }))))), TX(21)}), Value(0.006)}; invoke(t266751, NM(232), SITE(175540), t266752, uint32_t(4)); }); });
} }
return undefined;
}
// function 166599
Value w19932(const Call& c) { Globals& G = *now_; (void)c;   const Value col_107065 = c.fn->held_()[0]; const Value q2_107064 = c.fn->held_()[1]; const Value down5_107066 = c.fn->held_()[2];  Value x_107067 = c[0]; Value V4_107068 = c[1]; Value X_107069 = c[2]; 
Value k_107070 = get(V4_107068, NM(158), SITE(175553)); Value c2_107071 = ({ const Value t266772[] = {col_107065}; call(G.rgb9_5451, undefined, t266772, uint32_t(1)); }); Value gx_107072 = ({ const Value t266773[] = {Value(({ Value t266774 = get(q2_107064, NM(7), SITE(175554)); (num(t266774) - G.GAP4_5449); }))}; call(X_107069, undefined, t266773, uint32_t(1)); }); double y_107073 = ({ Value t266775 = get(V4_107068, NM(8), SITE(175555)); (num(t266775) - (num(get(q2_107064, NM(8), SITE(175556))) * num(k_107070))); }); Value tx_107074 = ({ const Value t266776[] = {get(q2_107064, NM(7), SITE(175557))}; call(X_107069, undefined, t266776, uint32_t(1)); }); double h4_107075 = ((G.FAN_5450 / 2.0) * num(k_107070)); Value g_107076 = ({ const Value t266777 = x_107067; ({ const Value t266778[] = {gx_107072, Value(0.0), tx_107074, Value(0.0)}; invoke(t266777, NM(280), SITE(175558), t266778, uint32_t(4)); }); });
(void)({ const Value t266779 = g_107076; ({ const Value t266780[] = {Value(0.0), f19933(0.9, c2_107071)}; invoke(t266779, NM(43), SITE(175559), t266780, uint32_t(2)); }); });
(void)({ const Value t266781 = g_107076; ({ const Value t266782[] = {Value(0.25), f19933(0.42, c2_107071)}; invoke(t266781, NM(43), SITE(175560), t266782, uint32_t(2)); }); });
(void)({ const Value t266783 = g_107076; ({ const Value t266784[] = {Value(1.0), f19933(0.1, c2_107071)}; invoke(t266783, NM(43), SITE(175561), t266784, uint32_t(2)); }); });
(void)({ const Value t266785 = g_107076; set(x_107067, NM(25), t266785, SITE(175562)); t266785; });
(void)({ const Value t266786 = x_107067; invoke(t266786, NM(174), SITE(175563), nullptr, uint32_t(0)); });
(void)({ const Value t266787 = x_107067; ({ const Value t266788[] = {gx_107072, Value((y_107073 - (0.008 * num(k_107070))))}; invoke(t266787, NM(181), SITE(175564), t266788, uint32_t(2)); }); });
(void)({ const Value t266789 = x_107067; ({ const Value t266790[] = {tx_107074, Value((y_107073 - h4_107075))}; invoke(t266789, NM(180), SITE(175565), t266790, uint32_t(2)); }); });
(void)({ const Value t266791 = x_107067; ({ const Value t266792[] = {add(tx_107074, Value((0.035 * num(k_107070)))), Value(y_107073), tx_107074, Value((y_107073 + h4_107075))}; invoke(t266791, NM(227), SITE(175566), t266792, uint32_t(4)); }); });
(void)({ const Value t266793 = x_107067; ({ const Value t266794[] = {gx_107072, Value((y_107073 + (0.008 * num(k_107070))))}; invoke(t266793, NM(180), SITE(175567), t266794, uint32_t(2)); }); });
(void)({ const Value t266795 = x_107067; invoke(t266795, NM(179), SITE(175568), nullptr, uint32_t(0)); });
(void)({ const Value t266796 = x_107067; invoke(t266796, NM(176), SITE(175569), nullptr, uint32_t(0)); });
{ double n3_107079 = 0.0;
for (; (n3_107079 < 7.0); (n3_107079 = (n3_107079 + 1.0))) {
{
Value u_107080 = ({ Value t266798 = get(q2_107064, NM(147), SITE(175570)); f60(t266798, 1.5, n3_107079, Value(7.0), undefined); }); double r_107081 = ((0.06 + (0.2 * num(u_107080))) * num(k_107070)); double s2_107082 = std::sin((n3_107079 * 2.7));
(void)({ Value t266799 = add(tx_107074, Value((((0.02 - (num(u_107080) * 0.34)) + (0.1 * s2_107082)) * num(k_107070)))); double t266800 = (y_107073 + (((s2_107082 * 0.16) + (truthy(down5_107066) ? (num(u_107080) * num(add(get(q2_107064, NM(8), SITE(175571)), Value(0.1)))) : ((-num(u_107080)) * 0.18))) * num(k_107070))); f1813(x_107067, t266799, Value(t266800), Value(r_107081), Value(r_107081), c2_107071, Value((0.24 * (1.0 - num(u_107080))))); });
}
} }
return undefined;
}
// function 167150
Value w19950(const Call& c) { Globals& G = *now_; (void)c;     Value t_107142 = c[0]; 
return Value((num(t_107142) - G.HALF8_5474));
}
// view 167495
Value w19971(const Call& c) { (void)c;   const Value P15_107173 = c.fn->held_()[0]; const double hole5_107175 = num(c.fn->held_()[1]); const Value a2_107174 = c.fn->held_()[2];  Value t_107179 = c[0]; 
return (less(t_107179, Value(1.5), 0) ? listed({Value((num(({ Value t266902 = get(P15_107173, NM(12), SITE(175652)); add(t266902, get(P15_107173, NM(315), SITE(175653))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_107179, Value(8.6), 0) ? listed({Value((num(f19970(t_107179, hole5_107175, a2_107174)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t266903 = get(P15_107173, NM(12), SITE(175654)); add(t266903, get(P15_107173, NM(315), SITE(175655))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// function 167497
Value w19973(const Call& c) { (void)c;   const Value t_107180 = c.fn->held_()[0]; const Value a2_107174 = c.fn->held_()[1]; const Value x_107182 = c.fn->held_()[2]; const bool run9_107183 = truthy(c.fn->held_()[3]);  Value p_107184 = c[0]; 
if (less(t_107180, Value(6.9), 0)) {
(void)({ const Value t266909 = p_107184; ({ const Value t266910[] = {add(a2_107174, Value(0.09)), Value(0.0), Value(function(w19974, "", 1, {}, 2))}; invoke(t266909, NM(447), SITE(175656), t266910, uint32_t(3)); }); });
}
if (less(t_107180, Value(12.0), 0)) {
(void)({ const Value t266911 = p_107184; ({ const Value t266912[] = {x_107182, Value(0.0), Value(function(w19975, "", 1, {t_107180, Value(run9_107183)}, 2)), Value(0.0), Value((less(t_107180, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t266911, NM(447), SITE(175657), t266912, uint32_t(6)); }); });
}
return undefined;
}
// at 167546
Value w19983(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_107210 = c.fn->held_()[0]; const Value w_107209 = c.fn->held_()[1]; const double a2_107207 = num(c.fn->held_()[2]); const Value t2_107213 = c.fn->held_()[3]; const Value t1_107212 = c.fn->held_()[4]; const Value t3_107214 = c.fn->held_()[5]; const Value b_107208 = c.fn->held_()[6]; const Value P15_107205 = c.fn->held_()[7];  Value t_107215 = c[0]; 
if (less(t_107215, t0_107210, 0)) {
return made(SHAPE(2645), {({ const Value t267002 = w_107209; ({ const Value t267003[] = {t_107215}; invoke(t267002, NM(53), SITE(175731), t267003, uint32_t(1)); }); }), listed({Value(function(w19984, "", 1, {Value(a2_107207)}, 2))})});
}
Value u_107216 = (less(t_107215, t2_107213, 0) ? ({ const Value t267004[] = {t_107215, t0_107210, t1_107212}; call(G.S23_5486, undefined, t267004, uint32_t(3)); }) : Value((1.0 - num(({ const Value t267005[] = {t_107215, t2_107213, t3_107214}; call(G.S23_5486, undefined, t267005, uint32_t(3)); }))))); Value x_107217 = ({ const Value t267006[] = {Value((a2_107207 - 0.2)), b_107208, u_107216}; call(G.mix28_5483, undefined, t267006, uint32_t(3)); }); bool up6_107218 = less(t_107215, add(t3_107214, Value(0.8)), 1);
if (up6_107218) {
return made(SHAPE(2645), {({ double t267007 = ((num(t_107215) - num(t3_107214)) - 0.8); f5602(Value(t267007), TX(2929), listed({listed({Value(0.0), Value((a2_107207 - 0.3)), TX(65), made(SHAPE(209), {Value((-1.0))})}), listed({Value((std::fabs(((a2_107207 - 0.3) - num(get(P15_107205, NM(465), SITE(175732))))) / 1.15)), get(P15_107205, NM(465), SITE(175733)), TX(65), made(SHAPE(209), {Value(1.0)})})}), undefined); }), listed({Value(function(w19986, "", 1, {Value(a2_107207)}, 2))})});
}
return made(SHAPE(2681), {made(SHAPE(2682), {TX(2929), Value((num(x_107217) - 0.15)), Value(0.0), TX(16442), t_107215, Value((-1.0)), Value(1.0), TX(6835)}), listed({Value(function(w19988, "", 1, {x_107217}, 2))})});
}
// function 167824
Value w20071(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107466 = c[0]; 
const Value t267638 = c2_107466; needObject(t267638); Value P15_107467 = get(t267638, NM(663), SITE(176245)); double x_107468 = (num(get(get(get(P15_107467, NM(53), SITE(176246)), NM(662), SITE(176247)), NM(7), SITE(176248))) - 0.22); Value k_107469 = ({ const Value t267639[] = {TX(1000), Value((num(get(P15_107467, NM(12), SITE(176249))) - 0.5)), made(SHAPE(929), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5242, t267639, uint32_t(3)); }); Value h4_107470 = ({ const Value t267640[] = {TX(2931), get(P15_107467, NM(465), SITE(176250))}; construct(G.Way2_5242, t267640, uint32_t(2)); });
(void)({ const Value t267643 = ({ const Value t267641 = k_107469; ({ const Value t267642[] = {Value(x_107468), Value(1.1)}; invoke(t267641, NM(945), SITE(176251), t267642, uint32_t(2)); }); }); ({ const Value t267644[] = {Value(1.0)}; invoke(t267643, NM(674), SITE(176252), t267644, uint32_t(1)); }); });
Value t0_107471 = get(k_107469, NM(147), SITE(176253));
(void)({ const Value t267651 = ({ const Value t267649 = ({ const Value t267647 = ({ const Value t267645 = k_107469; ({ const Value t267646[] = {TX(4125), Value(4.6), made(SHAPE(118), {TX(3975)})}; invoke(t267645, NM(949), SITE(176254), t267646, uint32_t(3)); }); }); ({ const Value t267648[] = {TX(861), Value(2.6)}; invoke(t267647, NM(949), SITE(176255), t267648, uint32_t(2)); }); }); ({ const Value t267650[] = {Value((num(get(P15_107467, NM(12), SITE(176256))) - 0.5)), Value(1.2)}; invoke(t267649, NM(945), SITE(176257), t267650, uint32_t(2)); }); }); ({ const Value t267652[] = {Value(1.0)}; invoke(t267651, NM(75), SITE(176258), t267652, uint32_t(1)); }); });
return made(SHAPE(2635), {get(k_107469, NM(147), SITE(176259)), listed({listed({Value(((((x_107468 - num(get(P15_107467, NM(12), SITE(176260)))) + 0.5) / 1.1) + 4.8)), TX(1000), TX(16908)})}), ({ const Value t267656 = ({ const Value t267654 = ({ const Value t267653[] = {add(t0_107471, Value(0.1)), add(t0_107471, Value(4.5))}; call(G.backs2_5237, undefined, t267653, uint32_t(2)); }); ({ const Value t267655[] = {Value(function(w20072, "", 2, {}, 2))}; invoke(t267654, NM(52), SITE(176261), t267655, uint32_t(1)); }); }); ({ const Value t267657[] = {Value(function(w20073, "", 1, {}, 2))}; invoke(t267656, NM(16), SITE(176262), t267657, uint32_t(1)); }); }), Value(function(w20074, "at", 1, {k_107469, Value(x_107468), t0_107471}, 2))});
}
// function 167848
Value w20087(const Call& c) { (void)c;      
return Value(1.0);
}
// function 168834
Value w20210(const Call& c) { (void)c;     Value q2_107804 = c[0]; 
return Value(!truthy(({ const Value t268919 = listed({TX(172), TX(3838), TX(3945), TX(173)}); ({ const Value t268920[] = {get(q2_107804, NM(49), SITE(177479))}; invoke(t268919, NM(292), SITE(177480), t268920, uint32_t(1)); }); })));
}
// sky 170175
Value w20451(const Call& c) { Globals& G = *now_; (void)c;     Value p_108461 = c[0]; Value b_108462 = c[1]; 
return ({ const Value t270717 = p_108461; ({ const Value t270718[] = {element(b_108462, 0.0), Value(G.DEEP6_5605), Value(({ Value t270719 = element(b_108462, 1.0); (num(t270719) - num(element(b_108462, 0.0))); })), Value(({ double t270720 = G.HIGH9_5604; (t270720 - G.DEEP6_5605); })), ({ const Value t270721 = p_108461; ({ const Value t270722[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH9_5604), listed({Value(0.0), TX(17046)}), listed({Value(0.5), TX(17047)}), listed({Value(1.0), TX(17048)})}; invoke(t270721, NM(251), SITE(179133), t270722, uint32_t(7)); }); }), Value(0.0)}; invoke(t270717, NM(152), SITE(179134), t270718, uint32_t(6)); }); });
}
// function 170459
Value w20481(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108633 = c.fn->held_()[0]; const double jolt_108640 = num(c.fn->held_()[1]); const Value car3_108636 = c.fn->held_()[2]; const Value c2_108632 = c.fn->held_()[3]; const double u_108637 = num(c.fn->held_()[4]); const Value T5_108634 = c.fn->held_()[5]; const Value L3_108635 = c.fn->held_()[6];  Value p2_108641 = c[0]; 
(void)({ const Value t271121 = p2_108641; ({ const Value t271122[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t271121, NM(330), SITE(179308), t271122, uint32_t(4)); }); });
double door4_108642 = ({ Value t271125 = ({ const Value t271123[] = {t_108633, Value(3.35), Value(3.75)}; call(G.st_5601, undefined, t271123, uint32_t(3)); }); (num(t271125) - num(({ const Value t271124[] = {t_108633, Value((G.SIT2_5623 + 0.1)), Value((G.SIT2_5623 + 0.35))}; call(G.st_5601, undefined, t271124, uint32_t(3)); }))); }); bool sat_108643 = less(t_108633, Value(G.SIT2_5623), 1);
(void)({ const Value t271126[] = {p2_108641, Value(0.0), Value(0.0), Value(function(w20482, "", 2, {Value(jolt_108640), car3_108636, Value(door4_108642), Value(sat_108643), c2_108632}, 2))}; call(G.px2_5608, undefined, t271126, uint32_t(4)); });
if (((u_108637 < 1.0) || less(t_108633, Value(G.PULL_5622), 1))) {
(void)({ const Value t271127[] = {p2_108641, Value((less(t_108633, Value(0.0), 2) ? 0.0 : u_108637)), T5_108634}; call(G.cloth3_5630, undefined, t271127, uint32_t(3)); });
}
(void)({ const Value t271128[] = {p2_108641, c2_108632, Value(false)}; call(G.hens_5633, undefined, t271128, uint32_t(3)); });
if ((less(t_108633, Value(G.SIT2_5623), 0) && less(L3_108635, Value(0.01), 1))) {
{
Value m3_108649 = undefined;
if (less(t_108633, Value(2.75), 0)) {
{
double x_108650 = ((-1.36) - (0.28 * u_108637));
(void)(m3_108649 = made(SHAPE(2755), {Value(x_108650), Value(1.0), (less(t_108633, Value(G.PULL_5622), 0) ? TX(65) : TX(984)), t_108633, Value((-0.04))}));
if ((u_108637 < 0.97)) {
(void)({ Value t271129 = m3_108649; f5603(t271129, Value(((-1.1) - (0.3 * u_108637))), Value(1.04), made(SHAPE(893), {Value(1.0)})); });
} else {
(void)({ const Value t271130 = TX(807); set(m3_108649, NM(138), t271130, SITE(179309)); t271130; });
}
}
} else {
(void)(m3_108649 = ({ Value t271131 = listed({listed({Value(2.75), Value((-1.64)), TX(65)}), listed({Value(3.95), Value(1.05), TX(65), made(SHAPE(209), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(65), made(SHAPE(209), {Value(1.0)})})}); f5602(t_108633, TX(3059), t271131, made(SHAPE(2756), {Value((-0.06))})); }));
}
if (less(t_108633, Value(3.95), 1)) {
{
Value q2_108651 = ({ const Value t271132[] = {t_108633, Value(3.95), Value(G.SIT2_5623)}; call(G.st_5601, undefined, t271132, uint32_t(3)); });
(void)(m3_108649 = made(SHAPE(2757), {Value((1.05 + (0.2 * num(q2_108651)))), Value(((-0.06) + (0.1 * num(q2_108651)))), Value(1.0), TX(65), made(SHAPE(2758), {({ const Value t271133[] = {Value(0.9), Value(0.62), q2_108651}; call(G.mix34_5599, undefined, t271133, uint32_t(3)); }), Value((0.45 * num(q2_108651))), listed({listed({Value((0.1 + (0.2 * num(q2_108651)))), Value((0.12 * num(q2_108651)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t271134[] = {p2_108641, m3_108649, G.UNCLE_5621, T5_108634}; call(G.who3_5610, undefined, t271134, uint32_t(4)); });
}
}
if (less(L3_108635, Value(1.0), 0)) {
{
(void)({ Value t271136 = get(p2_108641, NM(7), SITE(179310)); ({ const Value t271135 = glue({TX(17130), Value((0.93 * (1.0 - num(L3_108635)))), TX(21)}); set(t271136, NM(25), t271135, SITE(179311)); t271135; }); });
(void)({ const Value t271137 = get(p2_108641, NM(7), SITE(179312)); ({ const Value t271138[] = {Value(G.D0_5626), Value(G.FLOOR2_5629), Value(({ double t271139 = G.D1_5627; (t271139 - G.D0_5626); })), Value(({ double t271140 = G.DH_5628; (t271140 - G.FLOOR2_5629); }))}; invoke(t271137, NM(44), SITE(179313), t271138, uint32_t(4)); }); });
}
}
return undefined;
}
// on 170608
Value w20505(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108750 = c[0]; Value n3_108751 = c[1]; 
return Value(({ Value t271355 = ({ const Value t271353[] = {get(c2_108750, NM(147), SITE(179436)), element(G.LOTS3_5635, n3_108751), add(element(G.LOTS3_5635, n3_108751), Value(0.16))}; call(G.st_5601, undefined, t271353, uint32_t(3)); }); (num(t271355) * (0.8 + (0.2 * num(({ const Value t271354[] = {get(c2_108750, NM(147), SITE(179437)), add(element(G.LOTS3_5635, n3_108751), Value(0.1)), add(element(G.LOTS3_5635, n3_108751), Value(1.3))}; call(G.st_5601, undefined, t271354, uint32_t(3)); }))))); }));
}
// live 170810
Value w20528(const Call& c) { Globals& G = *now_; (void)c;     Value p_108849 = c[0]; Value c2_108850 = c[1]; 
if (({ Value t271689 = get(c2_108850, NM(147), SITE(179633)); less(t271689, Value(G.COME_5640), 2); })) {
return undefined;
}
Value w_108851 = ({ const Value t271690 = G.bank6_5647; ({ const Value t271691[] = {c2_108850}; invoke(t271690, NM(105), SITE(179634), t271691, uint32_t(1)); }); }); double at15_108852 = ({ Value t271692 = get(w_108851, NM(108), SITE(179635)); (num(t271692) - num(get(G.TRUCK2_5645, NM(1027), SITE(179636)))); }); double a2_108853 = std::asin(num(({ const Value t271693[] = {Value(({ Value t271694 = get(w_108851, NM(665), SITE(179637)); (num(t271694) / num(get(w_108851, NM(1147), SITE(179638)))); }))}; call(G.clamp48_5598, undefined, t271693, uint32_t(1)); }))); double rear2_108854 = ({ double t271696 = ({ Value t271695 = (truthy(get(w_108851, NM(488), SITE(179641))) ? get(w_108851, NM(143), SITE(179639)) : get(w_108851, NM(108), SITE(179640))); (num(t271695) - num(get(G.TRUCK2_5645, NM(1027), SITE(179642)))); }); (t271696 - (num(get(w_108851, NM(1147), SITE(179643))) * std::cos(a2_108853))); }); Value r_108855 = get(element(get(get(w_108851, NM(1411), SITE(179644)), NM(610), SITE(179645)), 0.0), NM(152), SITE(179646)); double y_108856 = (-0.42);
(void)({ const Value t271697 = p_108849; ({ const Value t271698[] = {Value(0.0), Value(y_108856), Value(function(w20529, "", 1, {w_108851, Value(rear2_108854), r_108855, Value(a2_108853), c2_108850}, 2))}; invoke(t271697, NM(447), SITE(179647), t271698, uint32_t(3)); }); });
return undefined;
}
// function 171669
Value w20619(const Call& c) { (void)c;   const Value e_109296 = c.fn->held_()[0]; const Value q2_109294 = c.fn->held_()[1];  Value p_109297 = c[0]; 
return ({ const Value t272969 = p_109297; ({ const Value t272970[] = {Value((-0.078)), Value((-0.045)), Value(function(w20620, "", 1, {e_109296}, 2)), Value((0.1 - (0.05 * num(q2_109294)))), Value(0.0262)}; invoke(t272969, NM(447), SITE(180837), t272970, uint32_t(5)); }); });
}
// function 171719
Value w20631(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_109341 = c.fn->held_()[0]; const Value v_109342 = c.fn->held_()[1]; Box* i_109339 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_109336 = c.fn->held_()[3]; const Value r_109340 = c.fn->held_()[4];  Value p_109343 = c[0]; 
return ({ const Value t273082 = p_109343; ({ const Value t273083[] = {u_109341, v_109342, Value(function(w20632, "", 1, {Value(reinterpret_cast<uint64_t>(i_109339), 0), m3_109336, self}, 2)), r_109340}; invoke(t273082, NM(447), SITE(180883), t273083, uint32_t(4)); }); });
}
// function 172185
Value w20703(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_109558 = c.fn->held_()[0]; const double gap3_109559 = num(c.fn->held_()[1]); const Value p_109556 = c.fn->held_()[2]; const Value size2_109560 = c.fn->held_()[3];  const Value t273622 = listOf(c[0]); Value at15_109561 = element(t273622, 0.0); Value what_109562 = element(t273622, 1.0); Value v_109563 = element(t273622, 2.0); Value i_109564 = c[1]; 
double u_109565 = (num(get(self, NM(147), SITE(181301))) - num(at15_109561));
if ((u_109565 <= 0.0)) {
return undefined;
}
double a2_109566 = ({ double t273624 = ({ double t273623 = (G.WIDE13_5685 / 2.0); (t273623 + ((num(i_109564) - ((num(n3_109558) - 1.0) / 2.0)) * gap3_109559)); }); (t273624 - (less(n3_109558, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_109567 = ({ Value t273628 = ({ const Value t273625 = self; ({ const Value t273626[] = {Value(a2_109566)}; invoke(t273625, NM(48), SITE(181302), t273626, uint32_t(1)); }); }); add(t273628, Value((0.14 * (1.0 - num(({ const Value t273627[] = {Value(u_109565), Value(0.0), Value(0.24)}; call(G.st3_5683, undefined, t273627, uint32_t(3)); })))))); }); double sway2_109568 = (truthy(get(self, NM(541), SITE(181303))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_109565))) * std::cos((u_109565 * 8.5))) * (truthy(Jmod(num(i_109564), 2.0)) ? 1.0 : (-1.0)))); const Value t273629 = listOf(G.SLIP_5692); Value w_109569 = element(t273629, 0.0); Value h4_109570 = element(t273629, 1.0); double lean5_109571 = ((num(({ const Value t273630[] = {Value(8.0), i_109564}; call(G.hash_228, undefined, t273630, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t273631 = p_109556; ({ const Value t273632[] = {Value((a2_109566 + 0.004)), Value((num(y_109567) - 0.004)), Value(function(w20704, "", 1, {w_109569, h4_109570}, 2)), Value((sway2_109568 + lean5_109571))}; invoke(t273631, NM(447), SITE(181304), t273632, uint32_t(4)); }); });
(void)({ const Value t273633 = p_109556; ({ const Value t273634[] = {Value(a2_109566), y_109567, Value(function(w20705, "", 1, {w_109569, h4_109570, i_109564, what_109562, size2_109560, v_109563, self}, 2)), Value((sway2_109568 + lean5_109571))}; invoke(t273633, NM(447), SITE(181305), t273634, uint32_t(4)); }); });
return undefined;
}
// function 172295
Value w20725(const Call& c) { (void)c;   const double f3_109635 = num(c.fn->held_()[0]);  Value p2_109636 = c[0]; 
for (Walk t273819(listed({Value((-1.0)), Value(1.0)})); t273819.next();) { Value d_109637 = t273819.now();
(void)({ const Value t273820 = p2_109636; ({ const Value t273821[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_109637) * (0.006 + (0.017 * f3_109635)))), Value(0.017)}), listed({Value((num(d_109637) * (0.008 + (0.012 * f3_109635)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(17429), TX(17430), Value(0.0012)}; invoke(t273820, NM(236), SITE(181434), t273821, uint32_t(4)); }); });
}
(void)({ const Value t273822 = p2_109636; ({ const Value t273823[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(17431), Value(0.0)}; invoke(t273822, NM(231), SITE(181435), t273823, uint32_t(6)); }); });
return undefined;
}
// function 172516
Value w20750(const Call& c) { (void)c;   const Value on13_109750 = c.fn->held_()[0];  Value p2_109776 = c[0]; 
(void)({ const Value t274177 = p2_109776; ({ const Value t274178[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17080), Value(0.0)}; invoke(t274177, NM(152), SITE(181640), t274178, uint32_t(6)); }); });
if (less(on13_109750, Value(0.02), 1)) {
(void)({ const Value t274179 = p2_109776; ({ const Value t274180[] = {on13_109750, Value(function(w20751, "", 1, {}, 2))}; invoke(t274179, NM(1012), SITE(181641), t274180, uint32_t(2)); }); });
}
return undefined;
}
// fore 172764
Value w20785(const Call& c) { Globals& G = *now_; (void)c;     Value p_109953 = c[0]; Value w_109954 = c[1]; Value h4_109955 = c[2]; Value t274460 = c[3]; if (t274460.undef()) t274460 = Value(object()); Value o_109956 = t274460; 
(void)({ const Value t274461[] = {p_109953, w_109954, h4_109955, TX(17472), TX(17473)}; call(G.night10_5745, undefined, t274461, uint32_t(5)); });
{ double i_109958 = 0.0;
for (; (i_109958 < 14.0); (i_109958 = (i_109958 + 1.0))) {
(void)({ const Value t274463 = p_109953; ({ const Value t274464[] = {Value(({ double t274466 = ((i_109958 * 0.9) - 0.2); (t274466 + (0.4 * num(({ const Value t274465[] = {Value(6.0), Value(i_109958)}; call(G.hash_228, undefined, t274465, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t274467[] = {Value(7.0), Value(i_109958)}; call(G.hash_228, undefined, t274467, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t274468[] = {Value(8.0), Value(i_109958)}; call(G.hash_228, undefined, t274468, uint32_t(2)); }))))), TX(17474), Value(0.0)}; invoke(t274463, NM(137), SITE(181796), t274464, uint32_t(5)); }); });
} }
Value a2_109957 = ({ const Value t274469 = get(o_109956, NM(377), SITE(181797)); !t274469.none() ? t274469 : Value(6.2); });
(void)({ const Value t274470 = p_109953; ({ const Value t274471[] = {a2_109957, Value(0.0), Value(((num(w_109954) - num(a2_109957)) + 0.2)), h4_109955, TX(16396), G.INK21_5726}; invoke(t274470, NM(152), SITE(181798), t274471, uint32_t(6)); }); });
(void)({ const Value t274472 = p_109953; ({ const Value t274473[] = {a2_109957, Value(0.0), Value(((num(w_109954) - num(a2_109957)) + 0.2)), Value(0.5), TX(17475), Value(0.0)}; invoke(t274472, NM(152), SITE(181799), t274473, uint32_t(6)); }); });
(void)({ const Value t274474 = p_109953; ({ const Value t274475[] = {add(a2_109957, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(17476), G.INK21_5726}; invoke(t274474, NM(152), SITE(181800), t274475, uint32_t(6)); }); });
for (Walk t274476(listed({Value(0.6), Value(1.0), Value(1.4)})); t274476.next();) { Value y_109959 = t274476.now();
{
(void)({ const Value t274477 = p_109953; ({ const Value t274478[] = {add(a2_109957, Value(0.34)), y_109959, Value(2.82), Value(0.03), TX(4118), Value(0.0)}; invoke(t274477, NM(152), SITE(181801), t274478, uint32_t(6)); }); });
{ double i_109960 = 0.0;
for (; (i_109960 < 17.0); (i_109960 = (i_109960 + 1.0))) {
(void)({ const Value t274480 = p_109953; ({ const Value t274481[] = {({ Value t274482 = add(a2_109957, Value(0.38)); add(t274482, Value((i_109960 * 0.163))); }), add(y_109959, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t274483[] = {Value(double(i32((num(y_109959) * 9.0)) | i32(0.0))), Value(i_109960)}; call(G.hash_228, undefined, t274483, uint32_t(2)); }))))), ({ Value t274485 = listed({TX(17477), TX(17478), TX(16740), TX(17479), TX(3899), TX(17480)}); element(t274485, double(i32((num(({ const Value t274484[] = {Value(i_109960), Value(double(i32((num(y_109959) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_228, undefined, t274484, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t274480, NM(152), SITE(181802), t274481, uint32_t(6)); }); });
} }
}
}
for (Walk t274486(listed({Value(1.0), Value(2.0)})); t274486.next();) { Value b_109961 = t274486.now();
(void)({ const Value t274487 = p_109953; ({ const Value t274488[] = {add(add(a2_109957, Value(0.3)), b_109961), Value(0.55), Value(0.05), Value(1.5), TX(17481), Value(0.0)}; invoke(t274487, NM(152), SITE(181803), t274488, uint32_t(6)); }); });
}
(void)({ const Value t274489 = p_109953; ({ const Value t274490[] = {add(a2_109957, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(17482), G.INK21_5726}; invoke(t274489, NM(152), SITE(181804), t274490, uint32_t(6)); }); });
(void)({ const Value t274491 = p_109953; ({ const Value t274492[] = {add(a2_109957, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(17483), Value(0.0)}; invoke(t274491, NM(152), SITE(181805), t274492, uint32_t(6)); }); });
(void)({ const Value t274493 = p_109953; ({ const Value t274494[] = {add(a2_109957, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(17484), Value(0.0)}; invoke(t274493, NM(152), SITE(181806), t274494, uint32_t(6)); }); });
(void)({ const Value t274495 = p_109953; ({ const Value t274496[] = {TX(7833), add(a2_109957, Value(3.92)), Value(1.6), Value(0.16), TX(17053)}; invoke(t274495, NM(147), SITE(181807), t274496, uint32_t(5)); }); });
(void)({ const Value t274497[] = {p_109953, w_109954, TX(17485)}; call(G.tarmac2_5747, undefined, t274497, uint32_t(3)); });
for (Walk t274498(({ const Value t274499 = get(o_109956, NM(903), SITE(181808)); truthy(t274499) ? t274499 : listed({Value(2.05), Value(5.9)}); })); t274498.next();) { Value b_109962 = t274498.now();
{
(void)({ const Value t274500 = p_109953; ({ const Value t274501[] = {Value((num(b_109962) - 0.1)), Value((G.BACK6_5730 - 0.04)), Value(0.2), h4_109955, ({ const Value t274502 = p_109953; ({ const Value t274503[] = {Value((num(b_109962) - 0.1)), Value(0.0), add(b_109962, Value(0.1)), Value(0.0), listed({Value(0.0), TX(17486)}), listed({Value(0.4), TX(17487)}), listed({Value(1.0), TX(17488)})}; invoke(t274502, NM(251), SITE(181809), t274503, uint32_t(7)); }); }), G.INK21_5726}; invoke(t274500, NM(152), SITE(181810), t274501, uint32_t(6)); }); });
(void)({ const Value t274504 = p_109953; ({ const Value t274505[] = {Value((num(b_109962) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(17053), Value(0.0)}; invoke(t274504, NM(152), SITE(181811), t274505, uint32_t(6)); }); });
}
}
for (Walk t274506(({ const Value t274508 = get(o_109956, NM(907), SITE(181812)); truthy(t274508) ? t274508 : listed({listed({Value(3.0), Value(3.3)})}); })); t274506.next();) { const Value t274507 = listOf(t274506.now()); Value n3_109963 = element(t274507, 0.0); Value b_109964 = element(t274507, 1.0);
(void)({ const Value t274509[] = {p_109953, b_109964, n3_109963}; call(G.pumpAt_5749, undefined, t274509, uint32_t(3)); });
}
return undefined;
}
// bar2 172802
Value w20788(const Call& c) { (void)c;     Value p_109972 = c[0]; Value w_109973 = c[1]; Value y02_109974 = c[2]; 
(void)({ const Value t274535 = p_109972; ({ const Value t274536[] = {Value((-0.1)), Value((num(y02_109974) - 0.1)), add(w_109973, Value(0.2)), Value(((0.99 - num(y02_109974)) + 0.06)), ({ const Value t274537 = p_109972; ({ const Value t274538[] = {Value(0.0), y02_109974, Value(0.0), Value(0.95), listed({Value(0.0), TX(17492)}), listed({Value(1.0), TX(17493)})}; invoke(t274537, NM(251), SITE(181823), t274538, uint32_t(6)); }); }), Value(0.0)}; invoke(t274535, NM(152), SITE(181824), t274536, uint32_t(6)); }); });
{ double a2_109975 = 0.5;
for (; less(Value(a2_109975), w_109973, 0); (void)(a2_109975 = (a2_109975 + 0.72))) {
(void)({ const Value t274540 = p_109972; ({ const Value t274541[] = {listed({listed({Value(a2_109975), y02_109974}), listed({Value(a2_109975), Value(0.93)})}), TX(17494), Value(0.012)}; invoke(t274540, NM(198), SITE(181825), t274541, uint32_t(3)); }); });
} }
(void)({ const Value t274542 = p_109972; ({ const Value t274543[] = {Value((-0.1)), Value(0.93), add(w_109973, Value(0.2)), Value(0.06), ({ const Value t274544 = p_109972; ({ const Value t274545[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(17495)}), listed({Value(1.0), TX(17496)})}; invoke(t274544, NM(251), SITE(181826), t274545, uint32_t(6)); }); })}; invoke(t274542, NM(152), SITE(181827), t274543, uint32_t(5)); }); });
return undefined;
}
// live 172901
Value w20801(const Call& c) { Globals& G = *now_; (void)c;   const double T5_110030 = num(c.fn->held_()[0]); const double C6_110032 = num(c.fn->held_()[1]); const Value q2_110028 = c.fn->held_()[2]; const bool big3_110029 = truthy(c.fn->held_()[3]); const double V4_110031 = num(c.fn->held_()[4]);  Value p_110039 = c[0]; Value t_110040 = c[1]; 
for (Walk t274697(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t274697.next();) { const Value t274698 = listOf(t274697.now()); Value a2_110042 = element(t274698, 0.0); Value b_110043 = element(t274698, 1.0); Value i_110044 = element(t274698, 2.0); Value y_110045 = element(t274698, 3.0);
{
double u_110046 = ((num(t_110040) - num(a2_110042)) / 1.5);
if (((u_110046 > 0.0) && (u_110046 < 1.0))) {
(void)({ const Value t274699 = p_110039; ({ const Value t274700[] = {i_110044, (less(b_110043, Value(0.0), 1) ? ({ const Value t274701[] = {Value((-3.0)), Value(14.0), Value(u_110046)}; call(G.mix38_5728, undefined, t274701, uint32_t(3)); }) : ({ const Value t274702[] = {Value(14.0), Value((-3.0)), Value(u_110046)}; call(G.mix38_5728, undefined, t274702, uint32_t(3)); })), y_110045, Value(0.9), made(SHAPE(2778), {Value(1.0), b_110043, Value(1.0), Value((num(t_110040) * 40.0)), Value(1.0)})}; invoke(t274699, NM(957), SITE(181893), t274700, uint32_t(5)); }); });
}
}
}
(void)({ const Value t274703 = p_110039; ({ const Value t274704[] = {Value(T5_110030), Value(2.4), Value(0.5), Value(0.07)}; invoke(t274703, NM(330), SITE(181894), t274704, uint32_t(4)); }); });
double lean5_110041 = 0.03;
(void)({ const Value t274705 = p_110039; ({ const Value t274706[] = {Value((T5_110030 + 0.3)), Value(0.3), Value(function(w20802, "", 1, {Value(C6_110032), q2_110028}, 2)), Value((-lean5_110041))}; invoke(t274705, NM(447), SITE(181895), t274706, uint32_t(4)); }); });
(void)({ const Value t274707 = p_110039; ({ const Value t274708[] = {Value((T5_110030 + 0.1)), Value(0.0), Value(function(w20803, "", 1, {}, 2))}; invoke(t274707, NM(447), SITE(181896), t274708, uint32_t(3)); }); });
if (big3_110029) {
(void)({ const Value t274709[] = {p_110039, get(q2_110028, NM(2750), SITE(181897)), Value((V4_110031 + (num(({ const Value t274710[] = {get(q2_110028, NM(2750), SITE(181898))}; call(G.long3_5738, undefined, t274710, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_5740, undefined, t274709, uint32_t(4)); });
} else {
{
(void)({ const Value t274711 = p_110039; ({ const Value t274712[] = {Value((V4_110031 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t274711, NM(330), SITE(181899), t274712, uint32_t(4)); }); });
(void)({ const Value t274713 = p_110039; ({ const Value t274714[] = {glue({TX(1694), Value(V4_110031), TX(17523), Value((V4_110031 + 5.0)), TX(17524), Value((V4_110031 + 0.12)), TX(1578), Value(V4_110031), TX(17525), Value(V4_110031), TX(17526)}), ({ const Value t274715 = p_110039; ({ const Value t274716[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(17527)}), listed({Value(0.6), TX(16777)}), listed({Value(1.0), TX(17487)})}; invoke(t274715, NM(251), SITE(181900), t274716, uint32_t(7)); }); })}; invoke(t274713, NM(232), SITE(181901), t274714, uint32_t(2)); }); });
(void)({ const Value t274717 = p_110039; ({ const Value t274718[] = {Value(V4_110031), Value(0.34), Value(5.0), Value(0.14), TX(5617)}; invoke(t274717, NM(152), SITE(181902), t274718, uint32_t(5)); }); });
(void)({ const Value t274719 = p_110039; ({ const Value t274720[] = {Value((V4_110031 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(17528), G.INK21_5726, Value(0.04)}; invoke(t274719, NM(152), SITE(181903), t274720, uint32_t(7)); }); });
(void)({ const Value t274721 = p_110039; ({ const Value t274722[] = {listed({listed({Value((V4_110031 + 1.7)), Value(0.5)}), listed({Value((V4_110031 + 1.7)), Value(2.1)})}), TX(4154), Value(0.015)}; invoke(t274721, NM(198), SITE(181904), t274722, uint32_t(3)); }); });
(void)({ const Value t274723 = p_110039; ({ const Value t274724[] = {Value((V4_110031 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(3866)}; invoke(t274723, NM(152), SITE(181905), t274724, uint32_t(5)); }); });
(void)({ const Value t274725 = p_110039; ({ const Value t274726[] = {Value((V4_110031 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(17529)}; invoke(t274725, NM(152), SITE(181906), t274726, uint32_t(5)); }); });
(void)({ const Value t274727 = p_110039; ({ const Value t274728[] = {Value((V4_110031 + 1.25)), Value(0.33), Value(0.33), TX(5205)}; invoke(t274727, NM(137), SITE(181907), t274728, uint32_t(4)); }); });
(void)({ const Value t274729 = p_110039; ({ const Value t274730[] = {Value((V4_110031 + 1.25)), Value(0.33), Value(0.18), TX(1748)}; invoke(t274729, NM(137), SITE(181908), t274730, uint32_t(4)); }); });
}
}
(void)({ const Value t274731[] = {p_110039, Value((big3_110029 ? 2.75 : 6.35)), get(q2_110028, NM(49), SITE(181909)), ({ Obj* t274732 = object(5); t274732->put(NM(147), t_110040); t274732->put(NM(138), ((less(t_110040, Value(4.1), 1) && less(t_110040, Value(6.2), 0)) ? TX(752) : TX(780))); t274732->put(NM(57), TX(63)); t274732->put(NM(139), Value((-1.0))); copyInto(t274732, ((less(t_110040, Value(4.1), 1) && less(t_110040, Value(6.2), 0)) ? made(SHAPE(2779), {TX(780), made(SHAPE(2780), {Value(({ double t274735 = (0.3 * num(({ const Value t274733[] = {t_110040, Value(4.1), Value(4.6)}; call(G.st3_5683, undefined, t274733, uint32_t(3)); }))); (t274735 * (1.0 - num(({ const Value t274734[] = {t_110040, Value(5.7), Value(6.2)}; call(G.st3_5683, undefined, t274734, uint32_t(3)); })))); })), Value(({ double t274738 = (0.12 * num(({ const Value t274736[] = {t_110040, Value(4.1), Value(4.6)}; call(G.st3_5683, undefined, t274736, uint32_t(3)); }))); (t274738 * (1.0 - num(({ const Value t274737[] = {t_110040, Value(5.7), Value(6.2)}; call(G.st3_5683, undefined, t274737, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t274732}; })}; call(G.man2_5736, undefined, t274731, uint32_t(4)); });
(void)({ const Value t274739[] = {p_110039, t_110040, Value(11.0), Value(26.0)}; call(G.splash_5742, undefined, t274739, uint32_t(4)); });
(void)({ const Value t274740[] = {p_110039, t_110040, Value(11.0), Value(2.8), Value(90.0), get(q2_110028, NM(131), SITE(181910))}; call(G.rain_5741, undefined, t274740, uint32_t(6)); });
return undefined;
}
// function 173328
Value w20867(const Call& c) { (void)c;   const Value c2_110209 = c.fn->held_()[0];  Value x_110212 = c[0]; Value k_110213 = c[1]; 
return ({ const Value t275188 = x_110212; ({ const Value t275189[] = {c2_110209, Value(((-num(get(c2_110209, NM(27), SITE(182111)))) / 2.0)), Value(({ double t275190 = (-num(get(c2_110209, NM(40), SITE(182112)))); (t275190 + (0.06 * num(k_110213))); }))}; invoke(t275188, NM(46), SITE(182113), t275189, uint32_t(3)); }); });
}
// live 173365
Value w20873(const Call& c) { Globals& G = *now_; (void)c;     Value p_110227 = c[0]; Value t_110228 = c[1]; 
(void)({ const Value t275204[] = {p_110227, Value(1.9), TX(765), ({ Obj* t275205 = object(3); t275205->put(NM(147), t_110228); t275205->put(NM(139), Value(1.0)); copyInto(t275205, (less(t_110228, Value(1.8), 0) ? made(SHAPE(921), {made(SHAPE(1412), {listed({Value(0.36), Value(((-0.3) + (0.03 * num(({ const Value t275206[] = {Value((num(t_110228) * 11.0))}; call(G.sin9_5731, undefined, t275206, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.32))}), Value(0.2)})}) : (less(t_110228, Value(5.4), 0) ? made(SHAPE(577), {TX(776)}) : made(SHAPE(921), {made(SHAPE(1412), {listed({Value(0.34), Value((0.02 + ({ double t275208 = (0.05 * Jmax(0.0, num(({ const Value t275207[] = {Value(((num(t_110228) - 5.4) * 6.0))}; call(G.sin9_5731, undefined, t275207, uint32_t(1)); })))); (t275208 * (less(t_110228, Value(7.4), 0) ? 1.0 : 0.0)); })))}), listed({Value(0.24), Value((-0.36))}), Value((-0.05))})})))); Value{t275205}; })}; call(G.man2_5736, undefined, t275204, uint32_t(4)); });
(void)({ const Value t275209[] = {p_110227, Value(5.0), Value(0.6)}; call(G.bar2_5755, undefined, t275209, uint32_t(3)); });
(void)({ const Value t275210[] = {p_110227, Value(2.55)}; call(G.till_5756, undefined, t275210, uint32_t(2)); });
(void)({ const Value t275211 = p_110227; ({ const Value t275212[] = {Value(4.1), Value(0.99), Value(function(w20874, "", 1, {}, 2))}; invoke(t275211, NM(447), SITE(182118), t275212, uint32_t(3)); }); });
return undefined;
}
// function 174632
Value w21057(const Call& c) { (void)c;   const Value p_110800 = c.fn->held_()[0]; const Value a2_110806 = c.fn->held_()[1]; const Value y_110807 = c.fn->held_()[2]; const Value q2_110803 = c.fn->held_()[3]; const Value i_110805 = c.fn->held_()[4]; const Value s2_110808 = c.fn->held_()[5];   
return ({ const Value t276679 = p_110800; ({ const Value t276680[] = {a2_110806, y_110807, Value(function(w21058, "", 1, {q2_110803, i_110805}, 2)), Value(0.0), s2_110808}; invoke(t276679, NM(447), SITE(182792), t276680, uint32_t(5)); }); });
}
// function 174716
Value w21068(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110840 = c[0]; 
(void)({ const Value t276777 = p2_110840; ({ const Value t276778[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.11), TX(17544), G.INK22_5781, Value(0.01)}; invoke(t276777, NM(152), SITE(182854), t276778, uint32_t(7)); }); });
(void)({ const Value t276779 = p2_110840; ({ const Value t276780[] = {Value(0.04), Value(0.12), Value(0.42), Value(0.34), TX(6163), G.INK22_5781, Value(0.02)}; invoke(t276779, NM(152), SITE(182855), t276780, uint32_t(7)); }); });
(void)({ const Value t276781 = p2_110840; ({ const Value t276782[] = {Value(0.08), Value(0.17), Value(0.34), Value(0.25), TX(17831), G.INK22_5781, Value(0.02)}; invoke(t276781, NM(152), SITE(182856), t276782, uint32_t(7)); }); });
(void)({ const Value t276783 = p2_110840; ({ const Value t276784[] = {TX(17832), Value(0.25), Value(0.25), Value(0.11), TX(17551), TX(11), Value(600.0)}; invoke(t276783, NM(147), SITE(182857), t276784, uint32_t(7)); }); });
return undefined;
}
// martas 174988
Value w21123(const Call& c) { (void)c;      
return made(SHAPE(1079), {Value(6.2), Value(0.5), listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(1.3), Value(1.6), Value(2.0), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4444), Value((-14.0)), Value(0.7)}), listed({Value(3.0), TX(17810), Value((-18.0)), Value(0.1), Value(0.8)})}), Value(function(w21124, "back", 3, {}, 2)), Value(function(w21126, "live", 3, {}, 2))});
}
// function 175274
Value w21172(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111071 = c[0]; 
return ({ const Value t277564[] = {p2_111071, made(SHAPE(808), {Value(0.0)})}; call(G.compressor_1711, undefined, t277564, uint32_t(2)); });
}
// function 175687
Value w21231(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_111243 = c.fn->held_()[0]; const Value t_111242 = c.fn->held_()[1];  Value p2_111244 = c[0]; 
(void)({ const Value t278054 = p2_111244; ({ const Value t278055[] = {TX(18042), TX(380), G.INK22_5781, Value(0.0042)}; invoke(t278054, NM(232), SITE(183407), t278055, uint32_t(4)); }); });
(void)({ const Value t278056 = p2_111244; ({ const Value t278057[] = {TX(18043), TX(257), G.INK22_5781, Value(0.003)}; invoke(t278056, NM(232), SITE(183408), t278057, uint32_t(4)); }); });
(void)({ const Value t278058 = p2_111244; ({ const Value t278059[] = {listed({listed({Value(0.075), Value(0.06)}), listed({Value(0.13), Value(0.066)})}), TX(18044), Value(0.012)}; invoke(t278058, NM(198), SITE(183409), t278059, uint32_t(3)); }); });
(void)({ const Value t278060 = p2_111244; ({ const Value t278061[] = {TX(18045), TX(17788), Value(0.0)}; invoke(t278060, NM(232), SITE(183410), t278061, uint32_t(3)); }); });
if (truthy(wet7_111243)) {
{ double i_111245 = 0.0;
for (; (i_111245 < 9.0); (i_111245 = (i_111245 + 1.0))) {
{
double u_111246 = Jmod(num(({ double t278064 = (num(t_111242) * 0.35); add(Value(t278064), ({ const Value t278063[] = {Value(i_111245), Value(3.0)}; call(G.hash_228, undefined, t278063, uint32_t(2)); })); })), 1.0);
(void)({ const Value t278065 = p2_111244; ({ const Value t278066[] = {Value(((-0.12) + (0.27 * num(({ const Value t278067[] = {Value(i_111245), Value(1.0)}; call(G.hash_228, undefined, t278067, uint32_t(2)); }))))), Value((0.15 - (0.28 * u_111246))), Value(0.004), Value(0.009), TX(18046), Value(0.0)}; invoke(t278065, NM(231), SITE(183411), t278066, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// function 175946
Value w21290(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111431 = c[0]; 
(void)({ const Value t278521 = p3_111431; ({ const Value t278522[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), G.INK22_5781, Value(0.026)}; invoke(t278521, NM(190), SITE(183621), t278522, uint32_t(7)); }); });
(void)({ const Value t278523 = p3_111431; ({ const Value t278524[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), TX(17795), Value(0.018)}; invoke(t278523, NM(190), SITE(183622), t278524, uint32_t(7)); }); });
(void)({ const Value t278525 = p3_111431; ({ const Value t278526[] = {TX(18142), TX(17795), G.INK22_5781, Value(0.003)}; invoke(t278525, NM(232), SITE(183623), t278526, uint32_t(4)); }); });
(void)({ const Value t278527 = p3_111431; ({ const Value t278528[] = {listed({listed({Value(0.08), Value(0.05)}), listed({Value(0.15), Value(0.12)})}), TX(17795), Value(0.026)}; invoke(t278527, NM(270), SITE(183624), t278528, uint32_t(3)); }); });
(void)({ const Value t278529 = p3_111431; ({ const Value t278530[] = {Value(0.0), Value(0.15), Value(0.05), Value(0.012), TX(18143), G.INK22_5781, Value(0.002)}; invoke(t278529, NM(231), SITE(183625), t278530, uint32_t(7)); }); });
(void)({ const Value t278531 = p3_111431; ({ const Value t278532[] = {Value(0.0), Value(0.17), Value(0.013), TX(18143)}; invoke(t278531, NM(137), SITE(183626), t278532, uint32_t(4)); }); });
return undefined;
}
// live 176097
Value w21324(const Call& c) { Globals& G = *now_; (void)c;     Value p_111536 = c[0]; Value t_111537 = c[1]; Value q3_111538 = c[2]; 
double y_111539 = (num(get(q3_111538, NM(215), SITE(183735))) * 0.22); bool fence_111540 = (equal(get(q3_111538, NM(946), SITE(183736)), TX(13838)) && less(({ const Value t278756[] = {q3_111538, t_111537}; call(G.now3_5830, undefined, t278756, uint32_t(2)); }), Value(0.4), 1)); Value what_111541 = (equal(get(q3_111538, NM(946), SITE(183737)), TX(8894)) ? ({ const Value t278757[] = {({ const Value t278758[] = {q3_111538, t_111537}; call(G.now3_5830, undefined, t278758, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st3_5683, undefined, t278757, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t278759[] = {p_111536, Value(1.24), Value((y_111539 - 0.1)), Value((-0.12)), Value(function(w21325, "", 1, {}, 2))}; call(G.slipOf_5840, undefined, t278759, uint32_t(5)); });
(void)({ double t278765 = (num(({ const Value t278760[] = {q3_111538, Value(1.25)}; call(G.pit2_5828, undefined, t278760, uint32_t(2)); })) - 0.04); f6265(p_111536, TX(2497), 0.56, Value(t278765), 1.25, made(SHAPE(2901), {t_111537, TX(976), (fence_111540 ? listed({Value(0.1), Value((-0.5))}) : listed({Value(0.24), Value((-0.34))})), TX(4721), (fence_111540 ? Value(0.0) : Value(function(w21326, "", 2, {}, 2))), ({ const Value t278761 = q3_111538; ({ const Value t278762[] = {TX(2497), t_111537}; invoke(t278761, NM(2335), SITE(183738), t278762, uint32_t(2)); }); }), (fence_111540 ? TX(2) : (truthy(({ const Value t278763 = q3_111538; ({ const Value t278764[] = {TX(2497), t_111537}; invoke(t278763, NM(2335), SITE(183739), t278764, uint32_t(2)); }); })) ? TX(2) : TX(2770))), Value((truthy(what_111541) ? 1.0 : (-0.2))), (truthy(what_111541) ? TX(4694) : TX(4693)), Value((fence_111540 ? (-0.06) : 0.05))})); });
if (truthy(what_111541)) {
(void)({ const Value t278766 = p_111536; ({ const Value t278767[] = {Value(1.52), Value(((y_111539 - 0.02) + (0.3 * (1.0 - num(what_111541))))), Value(function(w21328, "", 1, {}, 2))}; invoke(t278766, NM(447), SITE(183740), t278767, uint32_t(3)); }); });
}
(void)({ const Value t278768[] = {p_111536, t_111537, Value(0.98), Value((num(get(q3_111538, NM(215), SITE(183741))) - 0.12)), Value(0.12), Value(1.4)}; call(G.moth_5778, undefined, t278768, uint32_t(6)); });
return undefined;
}
// function 176366
Value w21381(const Call& c) { Globals& G = *now_; (void)c;     Value p_111710 = c[0]; Value w_111711 = c[1]; Value h4_111712 = c[2]; 
(void)({ const Value t279167[] = {p_111710, w_111711, h4_111712, made(SHAPE(2908), {Value(0.46), listed({TX(18239), TX(18240)}), listed({TX(18241), TX(18242)}), TX(18243), TX(18244), listed({Value(0.8), Value(0.14)})})}; call(G.FAR13_5832, undefined, t279167, uint32_t(4)); });
(void)({ const Value t279168 = p_111710; ({ const Value t279169[] = {Value((-0.1)), Value((num(h4_111712) * 0.9)), add(w_111711, Value(0.2)), Value((num(h4_111712) * 0.2)), TX(18108), G.INK22_5781, Value(0.0), Value(0.005)}; invoke(t279168, NM(152), SITE(183918), t279169, uint32_t(8)); }); });
(void)({ const Value t279170 = p_111710; ({ const Value t279171[] = {listed({listed({Value(1.42), Value((num(h4_111712) * 0.9))}), listed({Value(1.52), Value((num(h4_111712) * 0.9))}), listed({Value(1.8), Value((num(h4_111712) * 0.24))}), listed({Value(1.7), Value((num(h4_111712) * 0.24))})}), TX(18108), G.INK22_5781, Value(0.005)}; invoke(t279170, NM(236), SITE(183919), t279171, uint32_t(4)); }); });
(void)({ const Value t279172 = p_111710; ({ const Value t279173[] = {Value((-0.1)), Value((num(h4_111712) * 0.86)), add(w_111711, Value(0.2)), Value((num(h4_111712) * 0.045)), TX(257), Value(0.0)}; invoke(t279172, NM(152), SITE(183920), t279173, uint32_t(6)); }); });
return undefined;
}
// function 176527
Value w21413(const Call& c) { (void)c;     Value a2_111806 = c[0]; Value b_111807 = c[1]; 
return Value(({ Value t279410 = element(a2_111806, 0.0); (num(t279410) - num(element(b_111807, 0.0))); }));
}
// function 176829
Value w21452(const Call& c) { (void)c;   const Value h4_111916 = c.fn->held_()[0];  Value c2_111919 = c[0]; 
return glue({TX(18287), get(c2_111919, NM(158), SITE(184539)), TX(14040), (truthy(get(c2_111919, NM(879), SITE(184540))) ? TX(14041) : TX(2)), TX(14047), ({ const Value t279847[] = {get(c2_111919, NM(2009), SITE(184541))}; call(h4_111916, undefined, t279847, uint32_t(1)); }), TX(18288), ({ const Value t279848[] = {({ const Value t279849 = get(c2_111919, NM(879), SITE(184542)); truthy(t279849) ? t279849 : get(c2_111919, NM(495), SITE(184543)); })}; call(h4_111916, undefined, t279848, uint32_t(1)); }), TX(14033)});
}
// function 177132
Value w21508(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t280345; t280345 = ({ const Value t280346 = get(G.Runs_5194, NM(966), SITE(185060)); if (t280346.none()) goto L280344; ({ const Value t280347[] = {Value(0.0)}; invoke(t280346, NM(2731), SITE(185061), t280347, uint32_t(1)); }); }); L280344: t280345; });
}
// bark 177361
Value w21544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_112072 = c[0]; Value t_112073 = c[1]; 
return glue({TX(18353), ({ const Value t280630[] = {({ const Value t280634 = ({ Value t280632; t280632 = ({ const Value t280633 = element(G.RIVALS_4981, id_112072); if (t280633.none()) goto L280631; get(t280633, NM(140), SITE(185415)); }); L280631: t280632; }); truthy(t280634) ? t280634 : TX(2); })}; call(G.h3_5857, undefined, t280630, uint32_t(1)); }), TX(18354), ({ const Value t280635[] = {t_112073}; call(G.h3_5857, undefined, t280635, uint32_t(1)); }), TX(2695)});
}
// function 177450
Value w21587(const Call& c) { (void)c;     Value g_112171 = c[0]; 
return get(g_112171, NM(2008), SITE(185816));
}
// plain 177580
Value w21656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112323 = c[0]; 
Value s2_112324 = get(self, NM(77), SITE(186188)); Value out10_112325 = listed({({ const Value t281402 = self; invoke(t281402, NM(2128), SITE(186189), nullptr, uint32_t(0)); })}); Value main_112326 = ({ const Value t281405 = ({ const Value t281403 = get(v_112323, NM(2011), SITE(186190)); ({ const Value t281404[] = {Value(function(w21657, "", 1, {}, 2))}; invoke(t281403, NM(490), SITE(186191), t281404, uint32_t(1)); }); }); ({ const Value t281406[] = {Value(function(w21658, "", 1, {}, 2))}; invoke(t281405, NM(370), SITE(186192), t281406, uint32_t(1)); }); });
Value shop2_112327 = ({ const Value t281411 = ({ const Value t281407 = G.ShopView_5539; ({ const Value t281408[] = {v_112323}; invoke(t281407, NM(4119), SITE(186193), t281408, uint32_t(1)); }); }); !truthy(t281411) ? t281411 : ({ const Value t281409 = get(self, NM(377), SITE(186194)); ({ const Value t281410[] = {s2_112324, element(get(self, NM(53), SITE(186195)), 1.0), get(get(get(self, NM(377), SITE(186196)), NM(107), SITE(186197)), NM(1909), SITE(186198))}; invoke(t281409, NM(466), SITE(186199), t281410, uint32_t(3)); }); }); });
if (truthy(shop2_112327)) {
{
(void)({ const Value t281412 = out10_112325; ({ const Value t281413[] = {({ const Value t281414 = get(self, NM(377), SITE(186200)); invoke(t281414, NM(1610), SITE(186201), nullptr, uint32_t(0)); })}; invoke(t281412, NM(2), SITE(186202), t281413, uint32_t(1)); }); });
if (!truthy(get(get(self, NM(377), SITE(186203)), NM(1005), SITE(186204)))) {
(void)({ const Value t281415 = out10_112325; ({ const Value t281416[] = {({ const Value t281417 = self; ({ const Value t281418[] = {v_112323}; invoke(t281417, NM(145), SITE(186205), t281418, uint32_t(1)); }); })}; invoke(t281415, NM(2), SITE(186206), t281416, uint32_t(1)); }); });
}
}
} else {
if (!looseEqual(get(v_112323, NM(135), SITE(186207)), null)) {
(void)({ const Value t281419 = out10_112325; ({ const Value t281420[] = {glue({TX(18568), ({ const Value t281421[] = {v_112323}; call(G.pic2_5850, undefined, t281421, uint32_t(1)); }), TX(2740)})}; invoke(t281419, NM(2), SITE(186208), t281420, uint32_t(1)); }); });
}
}
if (equal(get(v_112323, NM(2010), SITE(186209)), TX(3068))) {
(void)({ const Value t281422 = out10_112325; ({ const Value t281423[] = {({ const Value t281424 = self; ({ const Value t281425[] = {glue({TX(18569), get(s2_112324, NM(1942), SITE(186210)), TX(220), ({ Value t281427; t281427 = ({ const Value t281428 = get(s2_112324, NM(2015), SITE(186211)); if (t281428.none()) goto L281426; get(t281428, NM(12), SITE(186212)); }); L281426: t281427; })}), Value(array())}; invoke(t281424, NM(893), SITE(186213), t281425, uint32_t(2)); }); })}; invoke(t281422, NM(2), SITE(186214), t281423, uint32_t(1)); }); });
}
if (truthy(({ const Value t281429 = get(v_112323, NM(37), SITE(186215)); !truthy(t281429) ? t281429 : Value(!equal(get(v_112323, NM(2010), SITE(186216)), TX(2832))); }))) {
(void)({ const Value t281430 = out10_112325; ({ const Value t281431[] = {glue({TX(18410), ({ const Value t281432[] = {get(v_112323, NM(37), SITE(186217))}; call(G.h3_5857, undefined, t281432, uint32_t(1)); }), TX(2695)})}; invoke(t281430, NM(2), SITE(186218), t281431, uint32_t(1)); }); });
}
if (truthy(({ const Value t281433 = get(v_112323, NM(2028), SITE(186219)); !truthy(t281433) ? t281433 : Value(equal(get(v_112323, NM(2010), SITE(186220)), TX(2832))); }))) {
(void)({ const Value t281434 = out10_112325; ({ const Value t281435[] = {({ const Value t281436 = self; ({ const Value t281437[] = {get(v_112323, NM(2028), SITE(186221))}; invoke(t281436, NM(2028), SITE(186222), t281437, uint32_t(1)); }); })}; invoke(t281434, NM(2), SITE(186223), t281435, uint32_t(1)); }); });
}
if (truthy(({ const Value t281441 = ({ Value t281439; t281439 = ({ const Value t281440 = get(v_112323, NM(1889), SITE(186224)); if (t281440.none()) goto L281438; lengthOf(t281440, SITE(186225)); }); L281438: t281439; }); !truthy(t281441) ? t281441 : Value(!truthy(get(v_112323, NM(3971), SITE(186226)))); }))) {
(void)({ const Value t281442 = out10_112325; ({ const Value t281443[] = {({ const Value t281444 = self; ({ const Value t281445[] = {({ const Value t281446 = get(v_112323, NM(1889), SITE(186227)); ({ const Value t281447[] = {Value(function(w21659, "", 1, {}, 2))}; invoke(t281446, NM(52), SITE(186228), t281447, uint32_t(1)); }); })}; invoke(t281444, NM(1889), SITE(186229), t281445, uint32_t(1)); }); })}; invoke(t281442, NM(2), SITE(186230), t281443, uint32_t(1)); }); });
}
if (truthy(({ const Value t281448 = get(v_112323, NM(2020), SITE(186231)); !truthy(t281448) ? t281448 : Value(!looseEqual(get(v_112323, NM(2021), SITE(186232)), null)); }))) {
(void)({ const Value t281449 = out10_112325; ({ const Value t281450[] = {(({ Value t281455 = get(self, NM(126), SITE(186238)); equal(t281455, get(v_112323, NM(2021), SITE(186239))); }) ? glue({TX(18570), ({ const Value t281451 = global(NM(2645), SITE(186233)); ({ const Value t281452[] = {get(self, NM(53), SITE(186234))}; invoke(t281451, NM(2646), SITE(186235), t281452, uint32_t(1)); }); }), TX(18571)}) : glue({TX(18572), get(v_112323, NM(2021), SITE(186236)), TX(18573), ({ const Value t281453[] = {({ const Value t281454 = get(v_112323, NM(2022), SITE(186237)); truthy(t281454) ? t281454 : TX(2); })}; call(G.h3_5857, undefined, t281453, uint32_t(1)); }), TX(18574)}))}; invoke(t281449, NM(2), SITE(186240), t281450, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_112323, NM(2021), SITE(186241)), null) && !equal(({ Value t281457; t281457 = ({ const Value t281458 = get(self, NM(3587), SITE(186242)); const Value t281459 = get(t281458, NM(2415), SITE(186243)); if (t281459.none()) goto L281456; call(t281459, t281458, nullptr, uint32_t(0)); }); L281456: t281457; }), Value(0.0)))) {
(void)({ const Value t281460 = out10_112325; ({ const Value t281461[] = {TX(18575)}; invoke(t281460, NM(2), SITE(186244), t281461, uint32_t(1)); }); });
}
(void)({ const Value t281462 = get(v_112323, NM(2011), SITE(186245)); ({ const Value t281463[] = {Value(function(w21660, "", 2, {out10_112325, main_112326, v_112323, self}, 2))}; invoke(t281462, NM(21), SITE(186246), t281463, uint32_t(1)); }); });
if (truthy(({ const bool t281464 = equal(get(v_112323, NM(2010), SITE(186247)), TX(2832)); !t281464 ? Value(t281464) : lengthOf(get(v_112323, NM(1959), SITE(186248)), SITE(186249)); }))) {
(void)({ const Value t281465 = out10_112325; ({ const Value t281466[] = {glue({TX(18576), ({ const Value t281467 = self; ({ const Value t281468[] = {get(v_112323, NM(1959), SITE(186250))}; invoke(t281467, NM(2631), SITE(186251), t281468, uint32_t(1)); }); })})}; invoke(t281465, NM(2), SITE(186252), t281466, uint32_t(1)); }); });
}
if (equal(get(v_112323, NM(2010), SITE(186253)), TX(3068))) {
(void)({ const Value t281469 = out10_112325; ({ const Value t281470[] = {glue({TX(18577), (equal(get(self, NM(316), SITE(186254)), TX(4969)) ? TX(14673) : TX(2)), TX(18578), (equal(get(self, NM(316), SITE(186255)), TX(4969)) ? TX(18362) : TX(18579)), TX(18580)})}; invoke(t281469, NM(2), SITE(186256), t281470, uint32_t(1)); }); });
}
return made(SHAPE(2944), {get(v_112323, NM(1994), SITE(186257)), get(v_112323, NM(1541), SITE(186258)), get(v_112323, NM(1361), SITE(186259)), ({ const Value t281471 = get(v_112323, NM(562), SITE(186260)); truthy(t281471) ? t281471 : listed({TX(2937)}); }), ({ const Value t281472 = out10_112325; ({ const Value t281473[] = {TX(2)}; invoke(t281472, NM(17), SITE(186261), t281473, uint32_t(1)); }); }), shop2_112327, (truthy(main_112326) ? ({ const Value t281474 = self; ({ const Value t281475[] = {main_112326, get(main_112326, NM(495), SITE(186262))}; invoke(t281474, NM(2017), SITE(186263), t281475, uint32_t(2)); }); }) : TX(2))});
}
// $ 177685
Value w21680(const Call& c) { (void)c;     Value q2_112372 = c[0]; 
return ({ const Value t281622 = global(NM(5), SITE(186385)); ({ const Value t281623[] = {q2_112372}; invoke(t281622, NM(2417), SITE(186386), t281623, uint32_t(1)); }); });
}
// function 177760
Value w21688(const Call& c) { (void)c;     Value t_112384 = c[0]; 
return ({ Obj* t281646 = object(2); copyInto(t281646, t_112384); t281646->put(NM(936), Value(double(equal(get(t_112384, NM(936), SITE(186401)), Value(1.0))))); Value{t281646}; });
}
// curveOf 177810
Value w21698(const Call& c) { Globals& G = *now_; (void)c;     Value i_112400 = c[0]; 
Value t_112401 = ({ const Value t281705[] = {i_112400}; call(G.tuneOf_5905, undefined, t281705, uint32_t(1)); }); Value k_112402 = glue({get(t_112401, NM(1970), SITE(186473)), TX(529), get(t_112401, NM(1899), SITE(186474))});
Value s2_112403 = ({ const Value t281706 = G.store4_4638; ({ const Value t281707[] = {add(TX(13956), i_112400), null}; invoke(t281706, NM(191), SITE(186475), t281707, uint32_t(2)); }); });
return (truthy(({ const Value t281708 = s2_112403; !truthy(t281708) ? t281708 : Value(equal(get(s2_112403, NM(208), SITE(186477)), k_112402)); })) ? get(s2_112403, NM(1979), SITE(186476)) : null);
}
// function 178619
Value w21760(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_112497 = G.maybe_5962;
(void)call(G.stays_5969, undefined, nullptr, uint32_t(0));
(void)(G.late2_5963 = m3_112497);
return undefined;
}
// handUp 178783
Value w21781(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.pulled_5991 = false);
if (((!truthy(G.handOff_5988) && !G.handSelf_5989) && (({ Value t282358 = ({ const Value t282357 = global(NM(1058), SITE(187113)); invoke(t282357, NM(966), SITE(187114), nullptr, uint32_t(0)); }); (num(t282358) - num(G.handAt_5987)); }) > 350.0))) {
(void)({ const Value t282359[] = {Value(false)}; call(G.hand6_5990, undefined, t282359, uint32_t(1)); });
}
return undefined;
}
// function 179497
Value w21940(const Call& c) { (void)c;     const Value t283171 = listOf(c[0]); Value n3_112681 = element(t283171, 0.0); Value i_112682 = element(t283171, 1.0); 
return glue({TX(2746), n3_112681, TX(2747), ({ const Value t283178 = ({ const Value t283176 = ({ const Value t283174 = ({ const Value t283172 = listed({listed({TX(12), i_112682, TX(1426)}), listed({TX(9), i_112682, TX(4836)}), listed({TX(835), add(i_112682, Value(1.0)), TX(1426)}), listed({TX(2770), add(i_112682, Value(1.0)), TX(4836)})}); ({ const Value t283173[] = {Value(function(w21941, "", 1, {}, 2))}; invoke(t283172, NM(16), SITE(187925), t283173, uint32_t(1)); }); }); ({ const Value t283175[] = {Value(function(w21942, "", 1, {}, 2))}; invoke(t283174, NM(52), SITE(187926), t283175, uint32_t(1)); }); }); ({ const Value t283177[] = {Value(function(w21943, "", 1, {}, 2))}; invoke(t283176, NM(16), SITE(187927), t283177, uint32_t(1)); }); }); ({ const Value t283179[] = {TX(2)}; invoke(t283178, NM(17), SITE(187928), t283179, uint32_t(1)); }); }), TX(2748)});
}
// function 179577
Value w21979(const Call& c) { Globals& G = *now_; (void)c;     Value k_112722 = c[0]; 
return ({ const Value t283338 = ({ const Value t283335 = G.TOUCH_6133; ({ const Value t283336[] = {k_112722}; invoke(t283335, NM(292), SITE(188052), t283336, uint32_t(1)); }); }); truthy(t283338) ? t283338 : Value(({ Value t283337 = element(get(G.S36_5897, NM(2408), SITE(188053)), k_112722); equal(t283337, element(G.CONTROLS_5895, k_112722)); })); });
}
// function 179594
Value w21983(const Call& c) { Globals& G = *now_; (void)c;     Value i_112725 = c[0]; 
(void)({ Value t283364 = ({ const Value t283361 = G.shEl_6097; ({ const Value t283362[] = {glue({TX(14079), get(get(i_112725, NM(2410), SITE(188079)), NM(77), SITE(188080)), TX(14080)})}; invoke(t283361, NM(2417), SITE(188081), t283362, uint32_t(1)); }); }); ({ const Value t283363 = (equal(get(get(i_112725, NM(2410), SITE(188077)), NM(77), SITE(188078)), TX(40)) ? ({ const Value t283352 = G.U_21; ({ const Value t283353[] = {TX(5031), Value(num(get(i_112725, NM(515), SITE(188067)))), Value(1.0)}; invoke(t283352, NM(77), SITE(188068), t283353, uint32_t(3)); }); }) : (equal(get(get(i_112725, NM(2410), SITE(188075)), NM(77), SITE(188076)), TX(18834)) ? glue({Value(std::floor(num(get(i_112725, NM(515), SITE(188069))))), TX(119), ({ const Value t283354 = Value(toStr(Value(std::floor(((Jmod(num(get(i_112725, NM(515), SITE(188070))), 1.0) * 60.0) + 0.01))))); ({ const Value t283355[] = {Value(2.0), TX(10)}; invoke(t283354, NM(1015), SITE(188071), t283355, uint32_t(2)); }); })}) : (equal(get(get(i_112725, NM(2410), SITE(188073)), NM(77), SITE(188074)), TX(18844)) ? ({ const Value t283356 = G.U_21; ({ const Value t283357[] = {TX(5124), Value((108.0 * Jpow(num(({ const Value t283358[] = {i_112725}; call(G.worth2_6140, undefined, t283358, uint32_t(1)); })), 1.4)))}; invoke(t283356, NM(77), SITE(188072), t283357, uint32_t(2)); }); }) : (truthy(({ const Value t283360[] = {i_112725}; call(G.worth2_6140, undefined, t283360, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t283359[] = {i_112725}; call(G.worth2_6140, undefined, t283359, uint32_t(1)); })) * 100.0))), TX(4856)) : TX(3279))))); set(t283364, NM(2365), t283363, SITE(188082)); t283363; }); });
return undefined;
}
// alive 180052
Value w22045(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t283681; t283681 = ({ const Value t283682 = get(G.host3_5878, NM(2047), SITE(188362)); if (t283682.none()) goto L283680; get(t283682, NM(538), SITE(188363)); }); L283680: t283681; }), TX(14115)));
}
// talk 180055
Value w22047(const Call& c) { Globals& G = *now_; (void)c;     Value st4_112783 = c[0]; Value id_112784 = c[1]; 
return f6156(get(G.host3_5878, NM(2047), SITE(188366)), st4_112783, id_112784);
}
// function 180133
Value w22059(const Call& c) { (void)c;     Value e_112791 = c[0]; 
return ({ const Value t283759 = get(e_112791, NM(4146), SITE(188413)); !truthy(t283759) ? t283759 : lengthOf(({ const Value t283758 = e_112791; invoke(t283758, NM(4147), SITE(188414), nullptr, uint32_t(0)); }), SITE(188415)); });
}
// function 180195
Value w22087(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283830[] = {Value(false)}; call(G.horn2_6013, undefined, t283830, uint32_t(1)); });
}
// function 180197
Value w22090(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_6021, undefined, nullptr, uint32_t(0));
}
// function 180203
Value w22093(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_6080, undefined, nullptr, uint32_t(0));
}
// function 180219
Value w22103(const Call& c) { (void)c;      
return f6355();
}
// function 181012
Value w22134(const Call& c) { (void)c;     Value w_112856 = c[0]; 
return ({ const Value t284013 = get(global(NM(5), SITE(188678)), NM(4066), SITE(188679)); ({ const Value t284014[] = {add(w_112856, TX(19158))}; invoke(t284013, NM(597), SITE(188680), t284014, uint32_t(1)); }); });
}
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)f1, "tune.js:8 shiftPoints"},
{(const void*)w112, "mould.js:22 lineTo"},
{(const void*)w221, "germanydom.js:16 function"},
{(const void*)f250, "alpsview.js:105 ride"},
{(const void*)f299, "germanyland.js:136 shopfront"},
{(const void*)w347, "road.js:139 function"},
{(const void*)w594, "figure.js:207 pretzel"},
{(const void*)w789, "stationroom.js:15 function"},
{(const void*)f822, "stationkinds.js:138 l"},
{(const void*)g971, "stationlocal.js:65 function"}, {(const void*)w971, "stationlocal.js:65 function"},
{(const void*)w986, "stationlocal.js:72 function"},
{(const void*)g1059, "stationlocal.js:125 function"}, {(const void*)w1059, "stationlocal.js:125 function"},
{(const void*)w1157, "stationwild.js:19 function"},
{(const void*)w1163, "stationwild.js:20 when"},
{(const void*)w1171, "stationwild.js:24 function"},
{(const void*)g1176, "stationwild.js:28 function"}, {(const void*)w1176, "stationwild.js:28 function"},
{(const void*)g1338, "stationrest.js:63 function"}, {(const void*)w1338, "stationrest.js:63 function"},
{(const void*)g1470, "stationmoon.js:25 function"}, {(const void*)w1470, "stationmoon.js:25 function"},
{(const void*)g1491, "stationmoon.js:33 function"}, {(const void*)w1491, "stationmoon.js:33 function"},
{(const void*)w1496, "stationmoon.js:33 function"},
{(const void*)w1501, "stationmoon.js:35 function"},
{(const void*)f1642, "carart.js:1233 opened"},
{(const void*)w1692, "carart.js:1359 function"},
{(const void*)f1697, "carart.js:1362 rim4"},
{(const void*)f1831, "shopwrecks.js:35 cyl2"},
{(const void*)w1841, "outside.js:17 function"},
{(const void*)f1997, "light.js:60 die2"},
{(const void*)w2014, "light.js:129 function"},
{(const void*)f2049, "roadview.js:273 sea"},
{(const void*)w2153, "roadview.js:508 function"},
{(const void*)w2239, "roadview.js:682 function"},
{(const void*)f2423, "roadview.js:771 X"},
{(const void*)f2516, "nevadaview.js:110 over7"}, {(const void*)w2516, "nevadaview.js:110 over7"},
{(const void*)f2540, "nevadaview.js:142 googie"},
{(const void*)w2562, "nevadaland.js:41 function"},
{(const void*)f2707, "africahouses.js:31 l"},
{(const void*)f2782, "stalls.js:46 smoke3"},
{(const void*)f2789, "africamarket.js:63 word4"},
{(const void*)f2965, "africaplaces.js:90 pick7"},
{(const void*)w3006, "floridaview.js:92 function"},
{(const void*)w3016, "floridaview.js:217 function"},
{(const void*)f3019, "floridaview.js:219 airboat"},
{(const void*)w3025, "floridaview.js:307 function"},
{(const void*)w3039, "floridaview.js:332 function"},
{(const void*)w3046, "floridaview.js:346 function"},
{(const void*)f3050, "floridaplaces.js:50 ring7"},
{(const void*)f3077, "floridaplaces.js:112 callehouse"}, {(const void*)w3077, "floridaplaces.js:112 callehouse"},
{(const void*)w3200, "mooncity.js:107 function"},
{(const void*)f3295, "mooncity.js:199 G17"},
{(const void*)w3464, "dreamview.js:131 function"},
{(const void*)w3505, "japankit.js:170 function"},
{(const void*)f3621, "japantokyo.js:206 poles"},
{(const void*)f3759, "coarse.js:20 rows3"},
{(const void*)w3800, "gorge.js:13 function"},
{(const void*)w3909, "earth.js:68 function"},
{(const void*)w3923, "earth.js:75 function"},
{(const void*)f3932, "earth.js:79 beds2"},
{(const void*)f4135, "mend.js:15 tint4"},
{(const void*)f4173, "stop.js:41 H6"},
{(const void*)w4241, "form3.js:144 hull32"},
{(const void*)f4383, "houses.js:54 e"},
{(const void*)f4426, "meet.js:8 height"}, {(const void*)w4426, "meet.js:8 height"},
{(const void*)f4559, "wetland.js:9 wetland"},
{(const void*)f4570, "wetland.js:13 lev"},
{(const void*)w4727, "solid.js:75 f3"},
{(const void*)w4820, "solid.js:152 free"},
{(const void*)w5027, "order.js:10 function"},
{(const void*)w5110, "builder.js:90 function"},
{(const void*)w5150, "builder.js:16 function"},
{(const void*)w5170, "builder.js:46 function"},
{(const void*)f5290, "career.js:357 atThePump"},
{(const void*)w5299, "career.js:363 pcar"},
{(const void*)w5326, "career.js:424 function"},
{(const void*)w5355, "career.js:651 run7"},
{(const void*)w5421, "career.js:839 function"},
{(const void*)w5437, "career.js:875 function"},
{(const void*)w5559, "shoprudy.js:39 function"},
{(const void*)w5598, "shopmarta.js:23 function"},
{(const void*)w5661, "shopollie.js:67 function"},
{(const void*)w5805, "shophome.js:64 function"},
{(const void*)w5832, "shophome.js:116 function"},
{(const void*)w5959, "shopshed.js:254 fx"},
{(const void*)w6048, "shopacts.js:23 function"},
{(const void*)w6092, "shopacts.js:82 at"},
{(const void*)w6122, "shopacts.js:141 function"},
{(const void*)w6199, "shopdeal.js:113 function"},
{(const void*)w6284, "storyart.js:152 over"},
{(const void*)w6308, "main.js:97 function"},
{(const void*)f6348, "main.js:460 go2"}, {(const void*)w6348, "main.js:460 go2"},
{(const void*)w6441, "draw.js:82 function"},
{(const void*)w6600, "dials2.js:137 max"},
{(const void*)w6721, "dials2.js:431 max"},
{(const void*)w6730, "swaps.js:8 engineOf"},
{(const void*)w6752, "dials.js:45 figs"},
{(const void*)w6807, "dials.js:137 function"},
{(const void*)f6893, "dials.js:317 side7"},
{(const void*)w6973, "dials.js:433 X"},
{(const void*)f7136, "clocks.js:241 mixed"},
{(const void*)w7205, "report.js:36 look7"},
{(const void*)w7241, "ready.js:28 constructor"},
{(const void*)w7291, "motion.js:97 trailOf"},
{(const void*)w7321, "peoples.js:19 id"},
{(const void*)w7341, "tunnelwall.js:28 strokes"},
{(const void*)w7426, "form.js:44 transform"},
{(const void*)w7460, "waterface.js:6 roughOf"},
{(const void*)w7531, "germanchurches.js:23 draw"},
{(const void*)w7545, "germanchurches.js:62 function"},
{(const void*)w7694, "germanystation.js:70 function"},
{(const void*)f7737, "alpsview.js:51 H6"},
{(const void*)w7804, "alpsview.js:148 skiers"},
{(const void*)w7871, "germanysights.js:99 function"},
{(const void*)f7873, "germanysights.js:102 pil"},
{(const void*)w7991, "germanyland.js:172 function"},
{(const void*)w8040, "germanylittles.js:34 amber"},
{(const void*)w8213, "roaddrivers.js:80 constructor"},
{(const void*)w8278, "roadclose.js:18 gate"},
{(const void*)w8296, "roadclose.js:75 secs"},
{(const void*)w8309, "roadknown.js:9 keep"},
{(const void*)w8324, "roadsolid.js:50 lean"},
{(const void*)w8410, "roadhand.js:139 meets"},
{(const void*)w8524, "figure.js:37 kneel"},
{(const void*)w8601, "figure.js:115 swat"},
{(const void*)w8750, "roadyard.js:58 constructor"},
{(const void*)w8831, "stationkinds.js:110 function"},
{(const void*)w8912, "restplace.js:16 lookOf3"},
{(const void*)w9320, "stationlife.js:267 mower"},
{(const void*)w9331, "roadsky.js:40 come"},
{(const void*)w9336, "roadsky.js:51 function"},
{(const void*)w9345, "roadsky.js:79 blink"},
{(const void*)f9372, "roadherd.js:47 cost"},
{(const void*)w9419, "paint.js:81 function"},
{(const void*)w9535, "shopwrecks.js:1 starSide"},
{(const void*)w9654, "roadage.js:103 function"},
{(const void*)w9796, "clouds.js:175 heavenOf"},
{(const void*)w9831, "weather.js:182 dent"},
{(const void*)w9855, "wild.js:23 LANDSCAPE"},
{(const void*)w9956, "weatherview.js:77 function"},
{(const void*)w10161, "outside.js:13 ready4"},
{(const void*)w10296, "roadview.js:149 branches"},
{(const void*)f10297, "roadview.js:149 arm3"},
{(const void*)w10336, "alpssights.js:24 function"},
{(const void*)w10356, "alpssights.js:55 palewall"},
{(const void*)w10618, "nevadaview.js:14 lines"},
{(const void*)w10667, "nevadaview.js:167 function"},
{(const void*)w10685, "nevadaview.js:219 function"},
{(const void*)w10728, "nevadaview.js:274 cowboy"},
{(const void*)w10805, "nevadaland.js:31 aspen"},
{(const void*)w10816, "nevadaland.js:102 function"},
{(const void*)w10875, "nevadacanyon.js:14 rim"},
{(const void*)f11010, "nevadasights.js:133 wob"},
{(const void*)w11026, "nevadasights.js:153 function"},
{(const void*)w11277, "nevada.js:92 function"},
{(const void*)w11283, "africaplants.js:7 cushion"},
{(const void*)w11394, "africalittles.js:46 lions"},
{(const void*)w11505, "africaview.js:48 church"},
{(const void*)w11518, "africaview.js:60 pitch"},
{(const void*)w11605, "africamarket.js:19 plastic"},
{(const void*)w11707, "asiaview.js:61 areca"},
{(const void*)w11718, "asiaview.js:61 ohi"},
{(const void*)w11774, "asiaview.js:296 function"},
{(const void*)w11959, "asiaplaces.js:260 S8"},
{(const void*)w11980, "africaplaces.js:30 berg"},
{(const void*)w12033, "africaplaces.js:172 function"},
{(const void*)w12080, "africaplaces.js:233 woolmules"},
{(const void*)w12134, "africa.js:120 species"},
{(const void*)w12163, "asiabazaar.js:15 function"},
{(const void*)w12288, "floridaview.js:17 tint"},
{(const void*)w12346, "floridaview.js:169 villa"},
{(const void*)w12399, "floridaview.js:234 beachcart"},
{(const void*)w12421, "floridaview.js:257 flats"},
{(const void*)w12426, "floridaview.js:261 mailbox"},
{(const void*)w12523, "floridaplaces.js:161 function"},
{(const void*)w12571, "floridaplaces.js:209 function"},
{(const void*)w12732, "florida.js:84 function"},
{(const void*)w12739, "florida.js:98 species"},
{(const void*)f12747, "florida.js:152 at15"},
{(const void*)w12790, "moonplace.js:42 feels"},
{(const void*)w12798, "moonstamp.js:11 q"},
{(const void*)w12806, "moonstamp.js:19 glow"},
{(const void*)w12884, "moontown.js:57 slide"},
{(const void*)w12909, "moontown.js:85 swing"},
{(const void*)w12960, "mooncity.js:16 domePlace"},
{(const void*)w13095, "moonsights.js:46 function"},
{(const void*)f13189, "dreamview.js:141 g"},
{(const void*)w13247, "japankit.js:16 newyear"},
{(const void*)w13291, "japankit.js:98 function"},
{(const void*)w13295, "japankit.js:101 higan"},
{(const void*)w13320, "japantokyo.js:7 pickOf3"},
{(const void*)w13365, "japantokyo.js:190 function"},
{(const void*)w13370, "japantokyo.js:233 setHall"},
{(const void*)w13444, "japanplaces.js:62 fishharbour"},
{(const void*)w13462, "japanplaces.js:77 zengarden"},
{(const void*)w13642, "japanview.js:37 z"},
{(const void*)w13645, "japanview.js:37 resting"},
{(const void*)w13651, "japan.js:4 dry4"},
{(const void*)w13955, "sites.js:59 flag"},
{(const void*)w13988, "sites.js:106 horns"},
{(const void*)w14073, "sites.js:232 function"},
{(const void*)w14136, "close.js:19 function"},
{(const void*)w14153, "close.js:41 kit"},
{(const void*)w14171, "moon.js:28 over"},
{(const void*)w14453, "form3.js:92 without3"},
{(const void*)w14501, "lineup.js:5 mix8"},
{(const void*)w14564, "skyline.js:8 asia"},
{(const void*)w14816, "scene.js:290 function"},
{(const void*)w14818, "scene.js:292 function"},
{(const void*)w14821, "scene.js:299 function"},
{(const void*)f14829, "scene.js:305 size2"},
{(const void*)w14832, "scene.js:307 function"},
{(const void*)w14842, "scene.js:315 function"},
{(const void*)f14879, "scene.js:380 u"},
{(const void*)f14887, "scene.js:389 shade8"},
{(const void*)w14935, "pen.js:14 mixc12"},
{(const void*)w14936, "pen.js:14 function"},
{(const void*)w14970, "solid.js:4 sheet5"},
{(const void*)w15052, "traffic.js:149 one6"},
{(const void*)w15081, "traffic.js:222 back"},
{(const void*)w15095, "traffic.js:248 face"},
{(const void*)w15121, "traffic.js:279 back"},
{(const void*)w15209, "traffic.js:431 nose"},
{(const void*)w15264, "traffic.js:515 face"},
{(const void*)w15293, "traffic.js:586 wire2"},
{(const void*)w15299, "traffic.js:597 nose"},
{(const void*)w15320, "traffic.js:628 moonface"},
{(const void*)w15418, "eight.js:378 function"},
{(const void*)w15419, "eight.js:387 rear"},
{(const void*)w15439, "eight.js:629 bonnet"},
{(const void*)w15502, "young.js:215 rear"},
{(const void*)w15613, "street.js:376 rear"},
{(const void*)f15624, "street.js:485 dim15"},
{(const void*)w15654, "icons.js:34 wheelM"},
{(const void*)w15687, "icons.js:441 draw"},
{(const void*)w15718, "tells.js:7 dark4"},
{(const void*)w15784, "cars2.js:122 bonnet"},
{(const void*)w15859, "hoods.js:20 function"},
{(const void*)w15892, "hoods.js:73 draw"},
{(const void*)w16017, "mirror.js:5 function"},
{(const void*)f16034, "mirror.js:24 back5"},
{(const void*)w16037, "mirror.js:29 one"},
{(const void*)w16174, "others.js:16 keyOf"},
{(const void*)w16204, "fall.js:5 mod3"},
{(const void*)w16460, "cars3.js:20 door"},
{(const void*)w16504, "cab.js:30 foot5"},
{(const void*)w16535, "glass.js:3 function"},
{(const void*)f16667, "scene.js:361 T5"},
{(const void*)w16695, "scene.js:485 spraying"},
{(const void*)w16724, "scene.js:608 function"},
{(const void*)w16725, "scene.js:611 lid"},
{(const void*)w16779, "crash.js:63 over_"},
{(const void*)w16803, "crash.js:126 css8"},
{(const void*)w16815, "ride.js:17 function"},
{(const void*)w16845, "strip.js:4 clamp22"},
{(const void*)w16863, "strip.js:33 wear"},
{(const void*)w16927, "profile.js:17 remove"},
{(const void*)w17022, "crowd.js:104 stalled"},
{(const void*)w17060, "crowd.js:231 function"},
{(const void*)w17105, "crowd.js:310 function"},
{(const void*)w17143, "surroundlife.js:40 function"},
{(const void*)w17297, "surroundlife.js:200 function"},
{(const void*)w17348, "surround.js:46 function"},
{(const void*)w17380, "surround.js:79 function"},
{(const void*)w17579, "station.js:62 function"},
{(const void*)w17651, "station.js:204 endBed"},
{(const void*)w17782, "announcer.js:103 function"},
{(const void*)w17870, "stage.js:146 function"},
{(const void*)w17912, "venue.js:54 wires"},
{(const void*)f17997, "venue.js:168 P15"},
{(const void*)w18081, "tour.js:63 function"},
{(const void*)w18098, "tour.js:86 guests"},
{(const void*)w18150, "tour.js:203 wedge2"},
{(const void*)f18242, "hello.js:76 band6"},
{(const void*)w18372, "story.js:140 with"},
{(const void*)w18381, "story.js:156 lines"},
{(const void*)w18638, "career.js:170 cap3"},
{(const void*)w18662, "career.js:230 mixPace"},
{(const void*)w18688, "career.js:249 own8"},
{(const void*)w18744, "career.js:407 function"},
{(const void*)w18783, "career.js:487 text"},
{(const void*)w18885, "career.js:562 sell"},
{(const void*)w18920, "career.js:597 sit"},
{(const void*)w18926, "career.js:602 function"},
{(const void*)f18973, "career.js:665 u"},
{(const void*)w19059, "career.js:983 pits"},
{(const void*)w19114, "career.js:1018 function"},
{(const void*)w19116, "career.js:1018 function"},
{(const void*)w19195, "careerrun.js:19 run"},
{(const void*)w19251, "shoprudy.js:1 plan"},
{(const void*)w19278, "shoprudy.js:67 function"},
{(const void*)w19317, "shopcar.js:33 function"},
{(const void*)w19339, "shopmarta.js:36 function"},
{(const void*)w19354, "shopmarta.js:45 function"},
{(const void*)w19533, "shopollie.js:178 function"},
{(const void*)w19632, "shopdrive.js:59 function"},
{(const void*)w19819, "shopshed.js:52 function"},
{(const void*)w19890, "shopshed.js:114 play"},
{(const void*)w19922, "shopshed.js:213 function"},
{(const void*)w19932, "shoppaint.js:22 function"},
{(const void*)w19950, "shopacts.js:169 function"},
{(const void*)w19971, "shoplife.js:20 view"},
{(const void*)w19973, "shoplife.js:20 function"},
{(const void*)w19983, "shoplife.js:23 at"},
{(const void*)w20071, "shoplife.js:49 function"},
{(const void*)w20087, "shoplife.js:57 function"},
{(const void*)w20210, "shop.js:57 function"},
{(const void*)w20451, "firstplaces.js:15 sky"},
{(const void*)w20481, "firstplaces.js:79 function"},
{(const void*)w20505, "firstplaces.js:118 on"},
{(const void*)w20528, "firstplaces.js:156 live"},
{(const void*)w20619, "firstevening.js:168 function"},
{(const void*)w20631, "firstevening.js:176 function"},
{(const void*)w20703, "tin.js:97 function"},
{(const void*)w20725, "tin.js:118 function"},
{(const void*)w20750, "lastweek.js:68 function"},
{(const void*)w20785, "weekcard.js:41 fore"},
{(const void*)w20788, "weekcard.js:51 bar2"},
{(const void*)w20801, "weekcard.js:66 live"},
{(const void*)w20867, "weekcard.js:123 function"},
{(const void*)w20873, "weekcard.js:127 live"},
{(const void*)w21057, "storyart.js:68 function"},
{(const void*)w21068, "storyart.js:78 function"},
{(const void*)w21123, "storyart.js:106 martas"},
{(const void*)w21172, "storyart.js:131 function"},
{(const void*)w21231, "storyart.js:166 function"},
{(const void*)w21290, "storyart.js:190 function"},
{(const void*)w21324, "storyart.js:204 live"},
{(const void*)w21381, "storyart.js:223 function"},
{(const void*)w21413, "storyart.js:246 function"},
{(const void*)w21452, "storyview.js:59 function"},
{(const void*)w21508, "careerview.js:104 function"},
{(const void*)w21544, "careerview.js:149 bark"},
{(const void*)w21587, "careerview.js:197 function"},
{(const void*)w21656, "careerview.js:262 plain"},
{(const void*)w21680, "main.js:14 $"},
{(const void*)w21688, "main.js:33 function"},
{(const void*)w21698, "main.js:44 curveOf"},
{(const void*)w21760, "main.js:230 function"},
{(const void*)w21781, "main.js:262 handUp"},
{(const void*)w21940, "main.js:393 function"},
{(const void*)w21979, "main.js:413 function"},
{(const void*)w21983, "main.js:423 function"},
{(const void*)w22045, "main.js:480 alive"},
{(const void*)w22047, "main.js:480 talk"},
{(const void*)w22059, "main.js:493 function"},
{(const void*)w22087, "main.js:502 function"},
{(const void*)w22090, "main.js:502 function"},
{(const void*)w22093, "main.js:502 function"},
{(const void*)w22103, "main.js:504 function"},
{(const void*)w22134, "main.js:666 function"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
