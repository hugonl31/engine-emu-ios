#include "game.hpp"
// arm3 9623
Value f57(double d_7813, double s2_7777, Value o_7771, double fat_7786, double sh3_7780, double sway2_7785, Value L3_7781) { 
double swing3_7814 = ((d_7813 > 0.0) ? (-s2_7777) : s2_7777); Value held6_7815 = ({ const bool t613 = (d_7813 > 0.0); !t613 ? Value(t613) : get(o_7771, NM(164), SITE(501)); }); Value e_7816 = listed({Value(((d_7813 * 0.265) * fat_7786)), Value((sh3_7780 - 0.27))}); Value q2_7817 = (truthy(held6_7815) ? listed({Value((d_7813 * 0.16)), Value((sh3_7780 - 0.06))}) : listed({Value(((d_7813 * (0.25 - (0.03 * std::fabs(swing3_7814)))) * fat_7786)), Value(((sh3_7780 - 0.5) + (0.07 * Jmax(0.0, swing3_7814))))}));
(void)({ Value t614 = listed({listed({Value((((d_7813 * 0.185) * fat_7786) + sway2_7785)), Value((sh3_7780 - 0.04))}), e_7816, q2_7817}); f53(t614, 0.085, (truthy(get(o_7771, NM(95), SITE(504))) ? get(o_7771, NM(84), SITE(502)) : get(o_7771, NM(86), SITE(503))), L3_7781); });
if (truthy(get(o_7771, NM(95), SITE(505)))) {
(void)({ Value t615 = listed({listed({Value((((d_7813 * 0.185) * fat_7786) + sway2_7785)), Value((sh3_7780 - 0.04))}), listed({Value(((d_7813 * 0.235) * fat_7786)), Value((sh3_7780 - 0.18))})}); f53(t615, 0.1, get(o_7771, NM(86), SITE(506)), L3_7781); });
}
(void)({ Value t616 = element(q2_7817, 0.0); Value t617 = element(q2_7817, 1.0); f54(t616, t617, 0.042, 0.042, get(o_7771, NM(84), SITE(507)), L3_7781); });
if (truthy(({ const bool t618 = (d_7813 < 0.0); !t618 ? Value(t618) : get(o_7771, NM(161), SITE(508)); }))) {
{
(void)f53(listed({q2_7817, listed({element(q2_7817, 0.0), Value((num(element(q2_7817, 1.0)) - 0.1))})}), 0.02, TX(87), L3_7781);
(void)({ Value t620 = listed({listed({Value((num(element(q2_7817, 0.0)) - 0.11)), Value((num(element(q2_7817, 1.0)) - 0.1))}), listed({add(element(q2_7817, 0.0), Value(0.11)), Value((num(element(q2_7817, 1.0)) - 0.1))}), listed({add(element(q2_7817, 0.0), Value(0.12)), Value((num(element(q2_7817, 1.0)) - 0.34))}), listed({Value((num(element(q2_7817, 0.0)) - 0.12)), Value((num(element(q2_7817, 1.0)) - 0.34))})}); f55(t620, ({ const Value t619 = get(o_7771, NM(162), SITE(509)); truthy(t619) ? t619 : TX(88); }), L3_7781); });
}
}
return q2_7817;
}
// l 10734
Value f148(double u_8474, double v_8475, Value a2_8466, Value w_8468, Value b_8467, double e_8472, Value w1_8471, Value h4_8469) { 
return listed({listed({add(a2_8466, Value((num(w_8468) * u_8474))), b_8467}), listed({({ Value t1430 = add(a2_8466, Value(e_8472)); add(t1430, Value((num(w1_8471) * u_8474))); }), add(b_8467, h4_8469)}), listed({({ Value t1431 = add(a2_8466, Value(e_8472)); add(t1431, Value((num(w1_8471) * v_8475))); }), add(b_8467, h4_8469)}), listed({add(a2_8466, Value((num(w_8468) * v_8475))), b_8467})});
}
// modern 12953
Value f228(Value P15_9227, double a2_9228, double w_9229, double h4_9230, double i_9231, Value m3_9232, Value shops_9233) { 
Value q2_9235 = ({ Value t2911 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t2911, double(i32((num(f229(1.0, i_9231)) * 5.0)) | i32(0.0))); }); double g_9236 = (truthy(shops_9233) ? 3.8 : 1.0); double fl_9237 = Jmax(1.0, std::floor(((h4_9230 - g_9236) / 2.72))); double up6_9238 = (((h4_9230 - g_9236) - 0.3) / fl_9237); double n3_9239 = Jmax(2.0, Jround((w_9229 / 2.6)));
(void)({ const Value t2912 = P15_9227; ({ const Value t2913[] = {Value(a2_9228), Value((-1.0)), Value(w_9229), Value((h4_9230 + 1.0)), q2_9235}; invoke(t2912, NM(107), SITE(1891), t2913, uint32_t(5)); }); });
(void)({ const Value t2914 = P15_9227; ({ const Value t2915[] = {Value((a2_9228 - 0.3)), Value(h4_9230), Value((w_9229 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t2914, NM(107), SITE(1892), t2915, uint32_t(5)); }); });
if (less(f229(2.0, i_9231), Value(0.4), 0)) {
(void)({ const Value t2916 = P15_9227; ({ const Value t2917[] = {Value((a2_9228 + (w_9229 * 0.2))), Value((h4_9230 + 0.4)), Value((w_9229 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t2916, NM(107), SITE(1893), t2917, uint32_t(5)); }); });
}
if ((less(m3_9232, Value(3.0), 1) && less(f229(3.0, i_9231), Value(0.5), 0))) {
(void)({ const Value t2918 = P15_9227; ({ const Value t2919[] = {Value((a2_9228 + (w_9229 * 0.42))), Value(g_9236), Value((w_9229 * 0.16)), Value((h4_9230 - g_9236)), ({ const Value t2920 = q2_9235; ({ const Value t2921[] = {Value(function(w230, "", 1, {}, 2))}; invoke(t2920, NM(16), SITE(1894), t2921, uint32_t(1)); }); }), Value(false)}; invoke(t2918, NM(107), SITE(1895), t2919, uint32_t(6)); }); });
}
(void)({ const Value t2922 = P15_9227; ({ const Value t2923[] = {Value((a2_9228 + 0.7)), Value((g_9236 + 0.7)), Value(n3_9239), Value(fl_9237), Value(((w_9229 - 1.0) / n3_9239)), Value(up6_9238), Value(1.5), Value(1.5), Value(((i_9231 * 3.0) + 5.0)), (less(m3_9232, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t2922, NM(269), SITE(1896), t2923, uint32_t(10)); }); });
if ((less(m3_9232, Value(3.0), 1) && less(f229(4.0, i_9231), Value(0.45), 0))) {
{ double f3_9242 = 0.0;
for (; (f3_9242 < fl_9237); (f3_9242 = (f3_9242 + 1.0))) {
(void)({ const Value t2925 = P15_9227; ({ const Value t2926[] = {Value((a2_9228 + 0.4)), Value(((g_9236 + 0.35) + (f3_9242 * up6_9238))), Value((((w_9229 - 1.0) / n3_9239) + 2.1)), Value(0.95), ({ Value t2927 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t2927, double(i32((num(f229(5.0, i_9231)) * 3.0)) | i32(0.0))); })}; invoke(t2925, NM(107), SITE(1897), t2926, uint32_t(5)); }); });
} }
}
return undefined;
}
// ride 14801
Value f250(Value K_9393, Value i_9394, Value T5_9395, double chair3_9396) { Globals& G = *now_; 
const Value t3403 = K_9393; needObject(t3403); Value c2_9397 = get(t3403, NM(154), SITE(2200)); Value css12_9398 = get(t3403, NM(248), SITE(2201)); Value L3_9399 = get(t3403, NM(186), SITE(2202)); const Value t3404 = T5_9395; needObject(t3404); Value m3_9400 = get(t3404, NM(250), SITE(2203)); Value X_9401 = get(t3404, NM(108), SITE(2204)); Value y_9402 = get(t3404, NM(8), SITE(2205)); Value r_9403 = get(t3404, NM(152), SITE(2206)); double d_9404 = (less(({ const Value t3405[] = {Value(1.0)}; call(r_9403, undefined, t3405, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_9405 = 5.0; double W9_9406 = 430.0; double H6_9407 = (95.0 + (55.0 * num(({ const Value t3406[] = {Value(2.0)}; call(r_9403, undefined, t3406, uint32_t(1)); })))); bool stop2_9409 = less(get(L3_9399, NM(367), SITE(2207)), Value((-4.0)), 0); Value ti_9410 = ({ const Value t3407 = K_9393; ({ const Value t3408[] = {TX(142), Value((stop2_9409 ? 0.0 : 1.0))}; invoke(t3407, NM(380), SITE(2208), t3408, uint32_t(2)); }); });
Value base10_9413 = ({ const Value t3409 = K_9393; ({ const Value t3410[] = {Value((num(({ const Value t3411 = get(K_9393, NM(78), SITE(2209)); ({ const Value t3412[] = {get(i_9394, NM(77), SITE(2210)), get(i_9394, NM(133), SITE(2211))}; invoke(t3411, NM(53), SITE(2212), t3412, uint32_t(2)); }); })) - 14.0)), get(i_9394, NM(133), SITE(2213))}; invoke(t3409, NM(312), SITE(2214), t3410, uint32_t(2)); }); });
(void)({ const Value t3413 = c2_9397; invoke(t3413, NM(174), SITE(2215), nullptr, uint32_t(0)); });
(void)f253((-0.02), 2.5, Value(function(w254, "", 0, {}, 2)), c2_9397, X_9401, d_9404, W9_9406, m3_9400, y_9402, H6_9407, i_9394);
(void)({ const Value t3414 = c2_9397; ({ const Value t3415[] = {add(X_9401, Value((((d_9404 * W9_9406) * 2.5) * num(m3_9400)))), base10_9413}; invoke(t3414, NM(180), SITE(2216), t3415, uint32_t(2)); }); });
(void)({ const Value t3416 = c2_9397; ({ const Value t3417[] = {Value((num(X_9401) - (((d_9404 * W9_9406) * 0.02) * num(m3_9400)))), base10_9413}; invoke(t3416, NM(180), SITE(2217), t3417, uint32_t(2)); }); });
(void)({ const Value t3418 = c2_9397; invoke(t3418, NM(179), SITE(2218), nullptr, uint32_t(0)); });
(void)({ const Value t3422 = ({ const Value t3419[] = {({ const Value t3420 = K_9393; ({ const Value t3421[] = {get(K_9393, NM(381), SITE(2219)), get(L3_9399, NM(289), SITE(2220)), get(T5_9395, NM(382), SITE(2221))}; invoke(t3420, NM(249), SITE(2222), t3421, uint32_t(3)); }); })}; call(css12_9398, undefined, t3419, uint32_t(1)); }); set(c2_9397, NM(25), t3422, SITE(2223)); t3422; });
(void)({ const Value t3423 = c2_9397; invoke(t3423, NM(176), SITE(2224), nullptr, uint32_t(0)); });
(void)({ const Value t3424 = get(T5_9395, NM(48), SITE(2225)); set(c2_9397, NM(173), t3424, SITE(2226)); t3424; });
(void)({ const double t3425 = 0.7; set(c2_9397, NM(177), Value(t3425), SITE(2227)); t3425; });
(void)({ const Value t3426 = c2_9397; invoke(t3426, NM(178), SITE(2228), nullptr, uint32_t(0)); });
Value wood4_9414 = ({ const Value t3427 = T5_9395; ({ const Value t3428[] = {(less(get(K_9393, NM(347), SITE(2229)), Value(0.6), 1) ? listed({Value(104.0), Value(122.0), Value(116.0)}) : listed({Value(58.0), Value(72.0), Value(49.0)}))}; invoke(t3427, NM(255), SITE(2230), t3428, uint32_t(1)); }); });
(void)({ const Value t3429 = wood4_9414; set(c2_9397, NM(25), t3429, SITE(2231)); t3429; });
(void)({ const Value t3430 = c2_9397; invoke(t3430, NM(174), SITE(2232), nullptr, uint32_t(0)); });
{ double e_9425 = 0.0;
for (; (e_9425 < 70.0); (e_9425 = (e_9425 + 1.0))) {
{
double u_9426 = (0.1 + (2.1 * num(({ const Value t3432[] = {Value(31.0), Value(e_9425)}; call(r_9403, undefined, t3432, uint32_t(2)); })))); double v_9427 = ((u_9426 < 1.04) ? (0.1 + (0.56 * num(({ const Value t3433[] = {Value(32.0), Value(e_9425)}; call(r_9403, undefined, t3433, uint32_t(2)); })))) : (0.15 + (0.8 * num(({ const Value t3434[] = {Value(32.0), Value(e_9425)}; call(r_9403, undefined, t3434, uint32_t(2)); }))))); double hh_9428 = (11.0 + (8.0 * num(({ const Value t3435[] = {Value(33.0), Value(e_9425)}; call(r_9403, undefined, t3435, uint32_t(2)); })))); Value x_9429 = add(X_9401, Value((((d_9404 * W9_9406) * u_9426) * num(m3_9400)))); double yy_9430 = (num(y_9402) - ((f252(u_9426, H6_9407, i_9394) * v_9427) * num(m3_9400)));
if ((((f252(u_9426, H6_9407, i_9394) * (1.0 - v_9427)) < 14.0) && (u_9426 < 1.05))) {
continue;
}
(void)({ const Value t3436 = c2_9397; ({ const Value t3437[] = {Value((num(x_9429) - ((hh_9428 * 0.2) * num(m3_9400)))), Value(yy_9430)}; invoke(t3436, NM(181), SITE(2233), t3437, uint32_t(2)); }); });
(void)({ const Value t3438 = c2_9397; ({ const Value t3439[] = {x_9429, Value((yy_9430 - (hh_9428 * num(m3_9400))))}; invoke(t3438, NM(180), SITE(2234), t3439, uint32_t(2)); }); });
(void)({ const Value t3440 = c2_9397; ({ const Value t3441[] = {add(x_9429, Value(((hh_9428 * 0.2) * num(m3_9400)))), Value(yy_9430)}; invoke(t3440, NM(180), SITE(2235), t3441, uint32_t(2)); }); });
}
} }
(void)({ const Value t3442 = c2_9397; invoke(t3442, NM(176), SITE(2236), nullptr, uint32_t(0)); });
(void)({ const Value t3443 = get(T5_9395, NM(48), SITE(2237)); set(c2_9397, NM(173), t3443, SITE(2238)); t3443; });
(void)({ const double t3444 = 0.7; set(c2_9397, NM(177), Value(t3444), SITE(2239)); t3444; });
(void)({ const Value t3445 = c2_9397; invoke(t3445, NM(174), SITE(2240), nullptr, uint32_t(0)); });
{ double e_9431 = 0.0;
for (; (e_9431 < n3_9405); (e_9431 = (e_9431 + 1.0))) {
{
Value a2_9432 = f251((e_9431 / n3_9405), X_9401, d_9404, W9_9406, m3_9400, y_9402, H6_9407); Value b_9433 = f251(((e_9431 + 1.0) / n3_9405), X_9401, d_9404, W9_9406, m3_9400, y_9402, H6_9407);
for (Walk t3447(listed({Value(0.0), Value((2.2 * num(m3_9400)))})); t3447.next();) { Value o_9434 = t3447.now();
{
(void)({ const Value t3448 = c2_9397; ({ const Value t3449[] = {element(a2_9432, 0.0), add(element(a2_9432, 1.0), o_9434)}; invoke(t3448, NM(181), SITE(2241), t3449, uint32_t(2)); }); });
(void)({ const Value t3450 = c2_9397; ({ const Value t3451[] = {Value((num(({ Value t3452 = element(a2_9432, 0.0); add(t3452, element(b_9433, 0.0)); })) / 2.0)), add(Value(({ double t3454 = (num(({ Value t3453 = element(a2_9432, 1.0); add(t3453, element(b_9433, 1.0)); })) / 2.0); (t3454 + (5.0 * num(m3_9400))); })), o_9434), element(b_9433, 0.0), add(element(b_9433, 1.0), o_9434)}; invoke(t3450, NM(227), SITE(2242), t3451, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t3455 = c2_9397; invoke(t3455, NM(178), SITE(2243), nullptr, uint32_t(0)); });
(void)({ const double t3456 = Jmax(1.0, (0.8 * num(m3_9400))); set(c2_9397, NM(177), Value(t3456), SITE(2244)); t3456; });
(void)({ const Value t3457 = c2_9397; invoke(t3457, NM(174), SITE(2245), nullptr, uint32_t(0)); });
{ double e_9435 = 1.0;
for (; (e_9435 <= n3_9405); (e_9435 = (e_9435 + 1.0))) {
{
Value a2_9436 = f251((e_9435 / n3_9405), X_9401, d_9404, W9_9406, m3_9400, y_9402, H6_9407);
(void)({ const Value t3459 = c2_9397; ({ const Value t3460[] = {element(a2_9436, 0.0), ({ Value t3461 = element(a2_9436, 1.0); add(t3461, Value((12.5 * num(m3_9400)))); })}; invoke(t3459, NM(181), SITE(2246), t3460, uint32_t(2)); }); });
(void)({ const Value t3462 = c2_9397; ({ const Value t3463[] = {element(a2_9436, 0.0), Value((num(element(a2_9436, 1.0)) - num(m3_9400)))}; invoke(t3462, NM(180), SITE(2247), t3463, uint32_t(2)); }); });
(void)({ const Value t3464 = c2_9397; ({ const Value t3465[] = {Value(({ Value t3466 = element(a2_9436, 0.0); (num(t3466) - (2.2 * num(m3_9400))); })), Value(({ Value t3467 = element(a2_9436, 1.0); (num(t3467) - (0.6 * num(m3_9400))); }))}; invoke(t3464, NM(181), SITE(2248), t3465, uint32_t(2)); }); });
(void)({ const Value t3468 = c2_9397; ({ const Value t3469[] = {({ Value t3470 = element(a2_9436, 0.0); add(t3470, Value((2.2 * num(m3_9400)))); }), Value(({ Value t3471 = element(a2_9436, 1.0); (num(t3471) - (0.6 * num(m3_9400))); }))}; invoke(t3468, NM(180), SITE(2249), t3469, uint32_t(2)); }); });
}
} }
(void)({ const Value t3472 = c2_9397; invoke(t3472, NM(178), SITE(2250), nullptr, uint32_t(0)); });
Value col_9415 = ({ const Value t3473 = T5_9395; ({ const Value t3474[] = {({ Value t3477 = ({ const Value t3475 = listed({TX(143), TX(144), TX(145), TX(146)}); ({ const Value t3476[] = {G.hex_645}; invoke(t3475, NM(16), SITE(2251), t3476, uint32_t(1)); }); }); element(t3477, Jmod(num(get(i_9394, NM(131), SITE(2252))), 4.0)); })}; invoke(t3473, NM(255), SITE(2253), t3474, uint32_t(1)); }); }); double N8_9416 = 11.0;
{ double j_9437 = 0.0;
for (; (j_9437 < (N8_9416 * 2.0)); (j_9437 = (j_9437 + 1.0))) {
{
bool back5_9438 = (j_9437 >= N8_9416); double t_9439 = Jmod(({ double t3479 = ((num(ti_9410) * 5.0) / W9_9406); (t3479 + (Jmod(j_9437, N8_9416) / N8_9416)); }), 1.0); double q2_9440 = (back5_9438 ? (1.0 - t_9439) : t_9439); double e_9441 = Jmin((n3_9405 - 1.0), double(i32((q2_9440 * n3_9405)) | i32(0.0))); double g_9442 = ((q2_9440 * n3_9405) - e_9441); Value a2_9443 = f251((e_9441 / n3_9405), X_9401, d_9404, W9_9406, m3_9400, y_9402, H6_9407); Value b_9444 = f251(((e_9441 + 1.0) / n3_9405), X_9401, d_9404, W9_9406, m3_9400, y_9402, H6_9407); double x_9445 = ({ double t3482 = ({ double t3481 = (Jpow((1.0 - g_9442), 2.0) * num(element(a2_9443, 0.0))); (t3481 + ((((2.0 * g_9442) * (1.0 - g_9442)) * num(({ Value t3480 = element(a2_9443, 0.0); add(t3480, element(b_9444, 0.0)); }))) / 2.0)); }); (t3482 + ((g_9442 * g_9442) * num(element(b_9444, 0.0)))); }); double yy_9446 = ({ double t3487 = ({ double t3486 = ({ double t3485 = (Jpow((1.0 - g_9442), 2.0) * num(element(a2_9443, 1.0))); (t3485 + (((2.0 * g_9442) * (1.0 - g_9442)) * ({ double t3484 = (num(({ Value t3483 = element(a2_9443, 1.0); add(t3483, element(b_9444, 1.0)); })) / 2.0); (t3484 + (5.0 * num(m3_9400))); }))); }); (t3486 + ((g_9442 * g_9442) * num(element(b_9444, 1.0)))); }); (t3487 + (back5_9438 ? (2.2 * num(m3_9400)) : 0.0)); }); double k_9447 = Jmax(num(m3_9400), 0.8);
if (((x_9445 < (num(get(get(K_9393, NM(107), SITE(2254)), NM(7), SITE(2255))) - 5.0)) || less(Value(x_9445), add(get(K_9393, NM(315), SITE(2256)), Value(5.0)), 1))) {
continue;
}
(void)({ const double t3488 = 0.7; set(c2_9397, NM(177), Value(t3488), SITE(2257)); t3488; });
(void)({ const Value t3489 = get(T5_9395, NM(48), SITE(2258)); set(c2_9397, NM(173), t3489, SITE(2259)); t3489; });
(void)({ const Value t3490 = c2_9397; invoke(t3490, NM(174), SITE(2260), nullptr, uint32_t(0)); });
(void)({ const Value t3491 = c2_9397; ({ const Value t3492[] = {Value(x_9445), Value(yy_9446)}; invoke(t3491, NM(181), SITE(2261), t3492, uint32_t(2)); }); });
(void)({ const Value t3493 = c2_9397; ({ const Value t3494[] = {Value(x_9445), Value((yy_9446 + (1.6 * k_9447)))}; invoke(t3493, NM(180), SITE(2262), t3494, uint32_t(2)); }); });
(void)({ const Value t3495 = c2_9397; invoke(t3495, NM(178), SITE(2263), nullptr, uint32_t(0)); });
if (truthy(chair3_9396)) {
{
(void)({ const Value t3496 = c2_9397; invoke(t3496, NM(174), SITE(2264), nullptr, uint32_t(0)); });
(void)({ const Value t3497 = c2_9397; ({ const Value t3498[] = {Value((x_9445 - (1.2 * k_9447))), Value((yy_9446 + (1.6 * k_9447)))}; invoke(t3497, NM(181), SITE(2265), t3498, uint32_t(2)); }); });
(void)({ const Value t3499 = c2_9397; ({ const Value t3500[] = {Value((x_9445 - (1.2 * k_9447))), Value((yy_9446 + (2.9 * k_9447)))}; invoke(t3499, NM(180), SITE(2266), t3500, uint32_t(2)); }); });
(void)({ const Value t3501 = c2_9397; ({ const Value t3502[] = {Value((x_9445 + (1.0 * k_9447))), Value((yy_9446 + (2.9 * k_9447)))}; invoke(t3501, NM(180), SITE(2267), t3502, uint32_t(2)); }); });
(void)({ const Value t3503 = c2_9397; invoke(t3503, NM(178), SITE(2268), nullptr, uint32_t(0)); });
if (((!back5_9438 && less(get(K_9393, NM(347), SITE(2269)), Value(0.3), 1)) || less(({ const Value t3504[] = {Value(5.0), Value(j_9437)}; call(r_9403, undefined, t3504, uint32_t(2)); }), Value(0.2), 0))) {
{
(void)({ const Value t3505 = col_9415; set(c2_9397, NM(25), t3505, SITE(2270)); t3505; });
(void)({ const Value t3506 = c2_9397; ({ const Value t3507[] = {Value((x_9445 - (0.8 * k_9447))), Value((yy_9446 + (1.7 * k_9447))), Value((1.3 * k_9447)), Value((1.2 * k_9447))}; invoke(t3506, NM(44), SITE(2271), t3507, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t3508 = col_9415; set(c2_9397, NM(25), t3508, SITE(2272)); t3508; });
(void)({ const Value t3509 = c2_9397; invoke(t3509, NM(174), SITE(2273), nullptr, uint32_t(0)); });
(void)({ const Value t3510 = c2_9397; ({ const Value t3511[] = {Value((x_9445 - (1.1 * k_9447))), Value((yy_9446 + (1.6 * k_9447))), Value((2.2 * k_9447)), Value((2.1 * k_9447))}; invoke(t3510, NM(229), SITE(2274), t3511, uint32_t(4)); }); });
(void)({ const Value t3512 = c2_9397; invoke(t3512, NM(176), SITE(2275), nullptr, uint32_t(0)); });
(void)({ const Value t3513 = c2_9397; invoke(t3513, NM(178), SITE(2276), nullptr, uint32_t(0)); });
(void)({ const Value t3518 = ({ const Value t3514[] = {({ const Value t3515[] = {K_9393, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((0.8 * num(({ const Value t3516 = L3_9399; ({ const Value t3517[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3516, NM(126), SITE(2277), t3517, uint32_t(4)); }); }))))}; call(G.lamp_646, undefined, t3515, uint32_t(3)); })}; call(css12_9398, undefined, t3514, uint32_t(1)); }); set(c2_9397, NM(25), t3518, SITE(2278)); t3518; });
(void)({ const Value t3519 = c2_9397; ({ const Value t3520[] = {Value((x_9445 - (0.8 * k_9447))), Value((yy_9446 + (1.9 * k_9447))), Value((1.6 * k_9447)), Value((0.8 * k_9447))}; invoke(t3519, NM(44), SITE(2279), t3520, uint32_t(4)); }); });
}
}
}
} }
{
Value a2_9448 = f251(1.0, X_9401, d_9404, W9_9406, m3_9400, y_9402, H6_9407); Value at15_9449 = Value(function(w255, "at15", 2, {a2_9448, Value(d_9404), m3_9400}, 2));
(void)({ const Value t3521 = get(T5_9395, NM(48), SITE(2280)); set(c2_9397, NM(173), t3521, SITE(2281)); t3521; });
(void)({ const double t3522 = 0.8; set(c2_9397, NM(177), Value(t3522), SITE(2282)); t3522; });
(void)({ Value t3525 = listed({listed({Value((-3.0)), Value(f256((-3.0), a2_9448, y_9402, W9_9406, m3_9400, H6_9407, i_9394))}), listed({Value((-3.0)), Value(3.0)}), listed({Value(19.0), Value(1.4)}), listed({Value(19.0), Value(f256(19.0, a2_9448, y_9402, W9_9406, m3_9400, H6_9407, i_9394))}), listed({Value(8.0), Value(f256(8.0, a2_9448, y_9402, W9_9406, m3_9400, H6_9407, i_9394))})}); f257(t3525, ({ const Value t3523 = T5_9395; ({ const Value t3524[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t3523, NM(255), SITE(2283), t3524, uint32_t(1)); }); }), c2_9397, at15_9449); });
(void)({ const Value t3526 = c2_9397; invoke(t3526, NM(178), SITE(2284), nullptr, uint32_t(0)); });
(void)({ Value t3529 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value((-3.0)), Value(2.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value((-4.0))})}); f257(t3529, ({ const Value t3527 = T5_9395; ({ const Value t3528[] = {listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t3527, NM(255), SITE(2285), t3528, uint32_t(1)); }); }), c2_9397, at15_9449); });
(void)({ Value t3532 = listed({listed({Value((-5.5)), Value(3.0)}), listed({Value((-5.5)), Value(4.4)}), listed({Value(21.0), Value(2.4)}), listed({Value(21.0), Value(1.0)})}); f257(t3532, ({ const Value t3530 = T5_9395; ({ const Value t3531[] = {(less(get(K_9393, NM(347), SITE(2286)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(80.0), Value(70.0)}))}; invoke(t3530, NM(255), SITE(2287), t3531, uint32_t(1)); }); }), c2_9397, at15_9449); });
(void)({ const Value t3533 = c2_9397; invoke(t3533, NM(178), SITE(2288), nullptr, uint32_t(0)); });
(void)({ const Value t3538 = ({ const Value t3534[] = {({ const Value t3535[] = {K_9393, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t3536 = L3_9399; ({ const Value t3537[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3536, NM(126), SITE(2289), t3537, uint32_t(4)); }); }))))}; call(G.lamp_646, undefined, t3535, uint32_t(3)); })}; call(css12_9398, undefined, t3534, uint32_t(1)); }); set(c2_9397, NM(25), t3538, SITE(2290)); t3538; });
{ double e_9458 = 0.0;
for (; (e_9458 < 4.0); (e_9458 = (e_9458 + 1.0))) {
{
Value p_9459 = ({ const Value t3540[] = {Value(((d_9404 > 0.0) ? (4.4 + (e_9458 * 3.5)) : (6.9 + (e_9458 * 3.5)))), Value((-1.0))}; call(at15_9449, undefined, t3540, uint32_t(2)); });
(void)({ const Value t3541 = c2_9397; ({ const Value t3542[] = {element(p_9459, 0.0), element(p_9459, 1.0), Value((2.5 * num(m3_9400))), Value((2.2 * num(m3_9400)))}; invoke(t3541, NM(44), SITE(2291), t3542, uint32_t(4)); }); });
}
} }
}
double w_9417 = 15.0;
(void)({ const Value t3543 = get(T5_9395, NM(48), SITE(2292)); set(c2_9397, NM(173), t3543, SITE(2293)); t3543; });
(void)({ const double t3544 = 0.8; set(c2_9397, NM(177), Value(t3544), SITE(2294)); t3544; });
(void)({ const Value t3545 = c2_9397; invoke(t3545, NM(174), SITE(2295), nullptr, uint32_t(0)); });
(void)({ const Value t3546 = c2_9397; ({ const Value t3547[] = {Value((num(X_9401) - ((d_9404 * w_9417) * num(m3_9400)))), add(y_9402, Value(1.0))}; invoke(t3546, NM(181), SITE(2296), t3547, uint32_t(2)); }); });
(void)({ const Value t3548 = c2_9397; ({ const Value t3549[] = {Value((num(X_9401) - ((d_9404 * w_9417) * num(m3_9400)))), Value((num(y_9402) - (7.0 * num(m3_9400))))}; invoke(t3548, NM(180), SITE(2297), t3549, uint32_t(2)); }); });
(void)({ const Value t3550 = c2_9397; ({ const Value t3551[] = {add(X_9401, Value(((d_9404 * 4.0) * num(m3_9400)))), Value((num(y_9402) - (12.0 * num(m3_9400))))}; invoke(t3550, NM(180), SITE(2298), t3551, uint32_t(2)); }); });
(void)({ const Value t3552 = c2_9397; ({ const Value t3553[] = {add(X_9401, Value(((d_9404 * 4.0) * num(m3_9400)))), add(y_9402, Value(1.0))}; invoke(t3552, NM(180), SITE(2299), t3553, uint32_t(2)); }); });
(void)({ const Value t3554 = c2_9397; invoke(t3554, NM(179), SITE(2300), nullptr, uint32_t(0)); });
(void)({ const Value t3557 = ({ const Value t3555 = T5_9395; ({ const Value t3556[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t3555, NM(255), SITE(2301), t3556, uint32_t(1)); }); }); set(c2_9397, NM(25), t3557, SITE(2302)); t3557; });
(void)({ const Value t3558 = c2_9397; invoke(t3558, NM(176), SITE(2303), nullptr, uint32_t(0)); });
(void)({ const Value t3559 = c2_9397; invoke(t3559, NM(178), SITE(2304), nullptr, uint32_t(0)); });
(void)({ const Value t3564 = ({ const Value t3560[] = {({ const Value t3561[] = {K_9393, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t3562 = L3_9399; ({ const Value t3563[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3562, NM(126), SITE(2305), t3563, uint32_t(4)); }); }))))}; call(G.lamp_646, undefined, t3561, uint32_t(3)); })}; call(css12_9398, undefined, t3560, uint32_t(1)); }); set(c2_9397, NM(25), t3564, SITE(2306)); t3564; });
(void)({ const Value t3565 = c2_9397; ({ const Value t3566[] = {Value(({ double t3567 = (num(X_9401) - ((d_9404 * (w_9417 - 2.0)) * num(m3_9400))); Jmin(t3567, (num(X_9401) - ((d_9404 * 2.0) * num(m3_9400)))); })), Value((num(y_9402) - (5.0 * num(m3_9400)))), Value(((w_9417 - 4.0) * num(m3_9400))), Value((2.6 * num(m3_9400)))}; invoke(t3565, NM(44), SITE(2307), t3566, uint32_t(4)); }); });
return undefined;
}
// chimney3 17788
Value f292(Value form2_9729, Value r_9712, Value P15_9713, Value w_9719, double H6_9723, bool behind6_9730, Value o_9710) { 
if ((!equal(form2_9729, TX(184)) && less(({ const Value t4328[] = {Value(5.0)}; call(r_9712, undefined, t4328, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t4329 = P15_9713; ({ const Value t4330[] = {Value((num(w_9719) * (less(({ const Value t4333[] = {Value(19.0)}; call(r_9712, undefined, t4333, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t4331[] = {Value(6.0)}; call(r_9712, undefined, t4331, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t4332[] = {Value(6.0)}; call(r_9712, undefined, t4332, uint32_t(1)); }))))))), Value((H6_9723 + (behind6_9730 ? (num(w_9719) * 0.2) : Jmin(2.2, (truthy(get(o_9710, NM(397), SITE(2750))) ? (num(get(o_9710, NM(397), SITE(2749))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_9730 ? (2.4 + (num(w_9719) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t4329, NM(107), SITE(2751), t4330, uint32_t(5)); }); });
}
return undefined;
}
// function 20085
Value w340(const Call& c) { (void)c;   Box* a2_10152 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_10155 = c[0]; 
return Value((({ Value t5112 = add(a2_10152->v, Value(900.0)); less(t5112, element(t_10155, 0.0), 1); }) && ({ double t5113 = (num(a2_10152->v) - 900.0); less(Value(t5113), element(t_10155, 1.0), 0); })));
}
// function 20117
Value w347(const Call& c) { (void)c;   const Value x2_10176 = c.fn->held_()[0]; const Value len2_10175 = c.fn->held_()[1];  Value o_10177 = c[0]; 
return ({ const Value t5130 = get(o_10177, NM(452), SITE(3240)); !truthy(t5130) ? t5130 : Value(({ double t5129 = std::fabs((num(get(o_10177, NM(7), SITE(3241))) - num(x2_10176))); (t5129 < ((num(len2_10175) / 2.0) + 120.0)); })); });
}
// height 20265
Value f419(Value s2_10379, Box* find2_9923, Box* here3_9922, Box* journeys9_9893, Box* JOURNEYS_9887, Box* seed2_9883, Box* N8_9901, Box* chapters_9895, Box* build9_9919) { 
Value c2_10380 = f417(s2_10379, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919);
return element(({ const Value t5367 = c2_10380; ({ const Value t5368[] = {Value((num(s2_10379) - num(get(c2_10380, NM(123), SITE(3431)))))}; invoke(t5367, NM(444), SITE(3432), t5368, uint32_t(1)); }); }), 0.0);
}
Value w419(const Call& c) { (void)c; Box* find2_9923 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9922 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9901 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9895 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9919 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f419(c[0], find2_9923, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919)); }
// shine2 21330
Value f496(Value c2_10862, Value x_10863, Value y_10864, double r_10865, Value rgb10_10866) { 
Value g_10867 = ({ const Value t6246 = c2_10862; ({ const Value t6247[] = {x_10863, y_10864, Value(0.0), x_10863, y_10864, Value(r_10865)}; invoke(t6246, NM(42), SITE(4092), t6247, uint32_t(6)); }); });
for (Walk t6248(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t6248.next();) { const Value t6249 = listOf(t6248.now()); Value q2_10868 = element(t6249, 0.0); Value a2_10869 = element(t6249, 1.0);
(void)({ const Value t6250 = g_10867; ({ const Value t6251[] = {q2_10868, glue({TX(89), rgb10_10866, TX(1), a2_10869, TX(21)})}; invoke(t6250, NM(43), SITE(4093), t6251, uint32_t(2)); }); });
}
(void)({ const Value t6252 = g_10867; set(c2_10862, NM(25), t6252, SITE(4094)); t6252; });
(void)({ const Value t6253 = c2_10862; ({ const Value t6254[] = {Value((num(x_10863) - r_10865)), Value((num(y_10864) - r_10865)), Value((2.0 * r_10865)), Value((2.0 * r_10865))}; invoke(t6253, NM(44), SITE(4095), t6254, uint32_t(4)); }); });
return undefined;
}
// function 26426
Value w554(const Call& c) { (void)c;   const bool big3_11417 = truthy(c.fn->held_()[0]); const Value l_11465 = c.fn->held_()[1]; const double w_11411 = num(c.fn->held_()[2]); const Value line8_11414 = c.fn->held_()[3]; const Value c2_11404 = c.fn->held_()[4]; const Value cols2_11466 = c.fn->held_()[5];   
if (big3_11417) {
{
(void)f552(({ const Value t7782 = l_11465; ({ const Value t7783[] = {Value(function(w555, "", 1, {}, 2))}; invoke(t7782, NM(52), SITE(5372), t7783, uint32_t(1)); }); }), (1.3 * w_11411), 0.0, c2_11404);
(void)({ const Value t7784 = line8_11414; set(c2_11404, NM(25), t7784, SITE(5373)); t7784; });
(void)({ const Value t7785 = c2_11404; invoke(t7785, NM(176), SITE(5374), nullptr, uint32_t(0)); });
}
}
for (Walk t7786(cols2_11466); t7786.next();) { Value q2_11481 = t7786.now();
{
(void)f552(({ const Value t7787 = l_11465; ({ const Value t7788[] = {Value(function(w556, "", 1, {q2_11481}, 2))}; invoke(t7787, NM(52), SITE(5375), t7788, uint32_t(1)); }); }), 0.0, (1.1 * w_11411), c2_11404);
(void)({ const Value t7789 = q2_11481; set(c2_11404, NM(25), t7789, SITE(5376)); t7789; });
(void)({ const Value t7790 = c2_11404; invoke(t7790, NM(176), SITE(5377), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ear 29872
Value f758(double a2_12465, double d_12466, Value K_12408, Value o_12407, Value c2_12403, Value base10_12411, Value fine_12413, Value tip2_12423, Value near13_12412) { Globals& G = *now_; 
double L3_12467 = (truthy(({ const Value t11880 = get(K_12408, NM(860), SITE(7645)); truthy(t11880) ? t11880 : get(o_12407, NM(866), SITE(7646)); })) ? 0.13 : 0.185); Value dx_12468 = ({ const Value t11881[] = {Value(a2_12465)}; call(G.cos4_1081, undefined, t11881, uint32_t(1)); }); Value dy_12469 = ({ const Value t11882[] = {Value(a2_12465)}; call(G.sin4_1080, undefined, t11882, uint32_t(1)); }); double nx_12470 = (-num(dy_12469)); Value ny_12471 = dx_12468; double X_12472 = ((-0.012) + d_12466); double Y_12473 = 0.058; double w_12474 = 0.0265; Value g_12476 = Value(function(w760, "g", 1, {c2_12403}, 2));
(void)({ const Value t11883 = c2_12403; invoke(t11883, NM(174), SITE(7647), nullptr, uint32_t(0)); });
(void)({ const Value t11884[] = {TX(107), f759(0.0, (-0.45), X_12472, dx_12468, L3_12467, nx_12470, w_12474, Y_12473, dy_12469, ny_12471)}; call(g_12476, undefined, t11884, uint32_t(2)); });
(void)({ const Value t11885[] = {TX(654), f759(0.3, (-1.15), X_12472, dx_12468, L3_12467, nx_12470, w_12474, Y_12473, dy_12469, ny_12471), f759(0.75, (-1.1), X_12472, dx_12468, L3_12467, nx_12470, w_12474, Y_12473, dy_12469, ny_12471), f759(1.0, (-0.05), X_12472, dx_12468, L3_12467, nx_12470, w_12474, Y_12473, dy_12469, ny_12471)}; call(g_12476, undefined, t11885, uint32_t(4)); });
(void)({ const Value t11886[] = {TX(654), f759(0.8, 0.95, X_12472, dx_12468, L3_12467, nx_12470, w_12474, Y_12473, dy_12469, ny_12471), f759(0.35, 1.1, X_12472, dx_12468, L3_12467, nx_12470, w_12474, Y_12473, dy_12469, ny_12471), f759(0.0, 0.5, X_12472, dx_12468, L3_12467, nx_12470, w_12474, Y_12473, dy_12469, ny_12471)}; call(g_12476, undefined, t11886, uint32_t(4)); });
(void)({ const Value t11887 = c2_12403; invoke(t11887, NM(179), SITE(7648), nullptr, uint32_t(0)); });
(void)({ const Value t11888 = K_12408; invoke(t11888, NM(47), SITE(7649), nullptr, uint32_t(0)); });
(void)({ const Value t11889 = K_12408; ({ const Value t11890[] = {(truthy(d_12466) ? ({ const Value t11891[] = {base10_12411, TX(497), Value(0.26)}; call(G.blend3_1042, undefined, t11891, uint32_t(3)); }) : base10_12411)}; invoke(t11889, NM(176), SITE(7650), t11890, uint32_t(1)); }); });
if (truthy(fine_12413)) {
{
if (!truthy(get(o_12407, NM(866), SITE(7651)))) {
{
(void)({ const Value t11892 = c2_12403; invoke(t11892, NM(174), SITE(7652), nullptr, uint32_t(0)); });
(void)({ const Value t11893[] = {TX(107), f759(0.74, (-0.98), X_12472, dx_12468, L3_12467, nx_12470, w_12474, Y_12473, dy_12469, ny_12471)}; call(g_12476, undefined, t11893, uint32_t(2)); });
(void)({ const Value t11894[] = {TX(655), f759(0.92, (-0.62), X_12472, dx_12468, L3_12467, nx_12470, w_12474, Y_12473, dy_12469, ny_12471), f759(1.0, (-0.05), X_12472, dx_12468, L3_12467, nx_12470, w_12474, Y_12473, dy_12469, ny_12471)}; call(g_12476, undefined, t11894, uint32_t(3)); });
(void)({ const Value t11895[] = {TX(655), f759(0.9, 0.5, X_12472, dx_12468, L3_12467, nx_12470, w_12474, Y_12473, dy_12469, ny_12471), f759(0.74, 0.8, X_12472, dx_12468, L3_12467, nx_12470, w_12474, Y_12473, dy_12469, ny_12471)}; call(g_12476, undefined, t11895, uint32_t(3)); });
(void)({ const Value t11896[] = {TX(655), f759(0.82, 0.0, X_12472, dx_12468, L3_12467, nx_12470, w_12474, Y_12473, dy_12469, ny_12471), f759(0.74, (-0.98), X_12472, dx_12468, L3_12467, nx_12470, w_12474, Y_12473, dy_12469, ny_12471)}; call(g_12476, undefined, t11896, uint32_t(3)); });
(void)({ const Value t11897 = K_12408; ({ const Value t11898[] = {tip2_12423}; invoke(t11897, NM(176), SITE(7653), t11898, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t11899 = near13_12412; !truthy(t11899) ? t11899 : Value(!truthy(d_12466)); }))) {
{
(void)({ const Value t11900 = c2_12403; invoke(t11900, NM(174), SITE(7654), nullptr, uint32_t(0)); });
(void)({ const Value t11901[] = {TX(107), f759(0.08, (-0.1), X_12472, dx_12468, L3_12467, nx_12470, w_12474, Y_12473, dy_12469, ny_12471)}; call(g_12476, undefined, t11901, uint32_t(2)); });
(void)({ const Value t11902[] = {TX(655), f759(0.45, (-0.85), X_12472, dx_12468, L3_12467, nx_12470, w_12474, Y_12473, dy_12469, ny_12471), f759(0.8, (-0.1), X_12472, dx_12468, L3_12467, nx_12470, w_12474, Y_12473, dy_12469, ny_12471)}; call(g_12476, undefined, t11902, uint32_t(3)); });
(void)({ const Value t11903[] = {TX(655), f759(0.45, 0.35, X_12472, dx_12468, L3_12467, nx_12470, w_12474, Y_12473, dy_12469, ny_12471), f759(0.08, (-0.1), X_12472, dx_12468, L3_12467, nx_12470, w_12474, Y_12473, dy_12469, ny_12471)}; call(g_12476, undefined, t11903, uint32_t(3)); });
(void)({ const Value t11904 = K_12408; ({ const Value t11905[] = {({ const Value t11906[] = {base10_12411, TX(656), Value(0.45)}; call(G.blend3_1042, undefined, t11906, uint32_t(3)); })}; invoke(t11904, NM(176), SITE(7655), t11905, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 31971
Value w844(const Call& c) { (void)c;   const Value near13_13054 = c.fn->held_()[0]; const Value i_13038 = c.fn->held_()[1];  Value X_13075 = c[0]; 
return add(f840(X_13075, i_13038), Value(0.25));
}
// lanes 31995
Value f847(Value K_13087, Value i_13088, Value slab3_13089, Value mark2_13090, Value lines5_13091, Value arrows2_13092, double reach7_13093) { if (missing(reach7_13093)) reach7_13093 = 46.0; 
const Value t13453 = K_13087; needObject(t13453); Value c2_13094 = get(t13453, NM(154), SITE(8726)); Value world_13095 = get(t13453, NM(144), SITE(8727)); Value css12_13096 = get(t13453, NM(248), SITE(8728)); Value PX_13097 = get(t13453, NM(311), SITE(8729)); Value PY_13098 = get(t13453, NM(312), SITE(8730)); Value X02_13099 = get(t13453, NM(142), SITE(8731)); Value X12_13100 = get(t13453, NM(143), SITE(8732));
for (Walk t13454(lines5_13091); t13454.next();) { const Value t13455 = listOf(t13454.now()); Value z_13101 = element(t13455, 0.0); Value al_13102 = element(t13455, 1.0);
{ double X_13103 = (num(get(i_13088, NM(77), SITE(8733))) - reach7_13093);
for (; ({ double t13457 = X_13103; less(Value(t13457), add(get(i_13088, NM(77), SITE(8734)), Value(reach7_13093)), 0); }); (void)(X_13103 = (X_13103 + 4.5))) {
(void)({ const Value t13458[] = {Value(X_13103), Value((X_13103 + 2.4)), Value((num(z_13101) - 0.06)), add(z_13101, Value(0.06)), mark2_13090, Value((0.62 * num(al_13102)))}; call(slab3_13089, undefined, t13458, uint32_t(6)); });
} }
}
for (Walk t13459(arrows2_13092); t13459.next();) { Value z_13104 = t13459.now();
for (Walk t13460(listed({Value((-22.0)), Value((-8.0)), Value(10.0), Value(26.0)})); t13460.next();) { Value x_13105 = t13460.now();
{
Value X_13106 = add(get(i_13088, NM(77), SITE(8735)), x_13105);
if ((less(X_13106, Value((num(X02_13099) - 3.0)), 0) || less(X_13106, add(X12_13100, Value(3.0)), 1))) {
continue;
}

(void)({ const Value t13461 = c2_13094; invoke(t13461, NM(174), SITE(8736), nullptr, uint32_t(0)); });
(void)({ const Value t13462 = listed({listed({Value((-1.6)), Value((-0.09))}), listed({Value(0.3), Value((-0.09))}), listed({Value(0.3), Value((-0.42))}), listed({Value(1.5), Value(0.0)}), listed({Value(0.3), Value(0.42)}), listed({Value(0.3), Value(0.09)}), listed({Value((-1.6)), Value(0.09)})}); ({ const Value t13463[] = {Value(function(w849, "", 2, {c2_13094, PX_13097, X_13106, z_13104, PY_13098, world_13095}, 2))}; invoke(t13462, NM(21), SITE(8737), t13463, uint32_t(1)); }); });
(void)({ const Value t13464 = c2_13094; invoke(t13464, NM(179), SITE(8738), nullptr, uint32_t(0)); });
(void)({ const Value t13466 = ({ const Value t13465[] = {mark2_13090, Value(0.5)}; call(css12_13096, undefined, t13465, uint32_t(2)); }); set(c2_13094, NM(25), t13466, SITE(8739)); t13466; });
(void)({ const Value t13467 = c2_13094; invoke(t13467, NM(176), SITE(8740), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// dark5 32893
Value f923(Value q2_13465, Value mixc17_13444, Value L3_13445) { 
return ({ const Value t14254[] = {q2_13465, get(L3_13445, NM(78), SITE(9286)), Value((0.5 * (1.0 - num(get(L3_13445, NM(278), SITE(9287))))))}; call(mixc17_13444, undefined, t14254, uint32_t(3)); });
}
// function 32909
Value w925(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13442 = c.fn->held_()[0]; const Value X_13450 = c.fn->held_()[1]; const double T5_13447 = num(c.fn->held_()[2]); const Value Y_13451 = c.fn->held_()[3];  const Value t14258 = listOf(c[0]); Value a2_13475 = element(t14258, 0.0); Value b_13476 = element(t14258, 1.0); Value e_13477 = element(t14258, 2.0); Value f3_13478 = element(t14258, 3.0); Value deep4_13479 = element(t14258, 4.0); Value j_13480 = c[1]; 
if (less(deep4_13479, Value(2.0), 1)) {
return undefined;
}
{ double v_13481 = 0.0;
for (; (v_13481 < 5.0); (v_13481 = (v_13481 + 1.0))) {
{
double u_13482 = (0.25 + (0.75 * num(({ const Value t14260[] = {j_13480, Value(v_13481), Value(5.0)}; call(G.hash_228, undefined, t14260, uint32_t(3)); })))); double A3_13483 = ({ double t14264 = ({ double t14261 = (num(f3_13478) - num(b_13476)); std::atan2(t14261, (num(e_13477) - num(a2_13475))); }); (t14264 + ({ double t14263 = (truthy(double(i32(v_13481) & i32(1.0))) ? 1.0 : (-1.0)); (t14263 * (0.35 + (0.5 * num(({ const Value t14262[] = {j_13480, Value(v_13481), Value(6.0)}; call(G.hash_228, undefined, t14262, uint32_t(3)); }))))); })); }); double R4_13484 = (0.035 + (0.045 * num(({ const Value t14265[] = {j_13480, Value(v_13481), Value(7.0)}; call(G.hash_228, undefined, t14265, uint32_t(3)); })))); Value p_13485 = add(a2_13475, Value(((num(e_13477) - num(a2_13475)) * u_13482))); Value w2_13486 = add(b_13476, Value(((num(f3_13478) - num(b_13476)) * u_13482)));
(void)({ const Value t14266 = c2_13442; ({ const Value t14267[] = {add(X_13450, Value((num(p_13485) * T5_13447))), Value((num(Y_13451) - (num(w2_13486) * T5_13447)))}; invoke(t14266, NM(181), SITE(9289), t14267, uint32_t(2)); }); });
(void)({ const Value t14268 = c2_13442; ({ const Value t14269[] = {add(X_13450, Value((num(add(p_13485, Value((std::cos(A3_13483) * R4_13484)))) * T5_13447))), Value((num(Y_13451) - (num(add(w2_13486, Value((std::sin(A3_13483) * R4_13484)))) * T5_13447)))}; invoke(t14268, NM(180), SITE(9290), t14269, uint32_t(2)); }); });
}
} }
return undefined;
}
// n 33648
Value w1003(const Call& c) { (void)c;     Value S37_13707 = c[0]; 
return ({ const Value t15418 = S37_13707; ({ const Value t15419[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t15418, NM(946), SITE(9926), t15419, uint32_t(3)); }); });
}
// function 34159
static Sleeper g1093(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13888 = c[0]; 
Value s2_13889 = ({ const Value t16530 = S37_13888; ({ const Value t16531[] = {TX(12), TX(9)}; invoke(t16530, NM(946), SITE(10709), t16531, uint32_t(2)); }); }); Value a2_13890 = ({ const Value t16532 = S37_13888; ({ const Value t16533[] = {TX(943), s2_13889}; invoke(t16532, NM(947), SITE(10710), t16533, uint32_t(2)); }); });
(void)({ const Value t16534 = TX(923); set(a2_13890, NM(57), t16534, SITE(10711)); t16534; });
(void)({ const Value t16536 = ({ const Value t16535 = TX(825); set(a2_13890, NM(138), t16535, SITE(10712)); t16535; }); set(a2_13890, NM(476), t16536, SITE(10713)); t16536; });
(void)({ const Value t16539 = ({ const Value t16537 = S37_13888; ({ const Value t16538[] = {TX(472), TX(757), TX(1100)}; invoke(t16537, NM(946), SITE(10714), t16538, uint32_t(3)); }); }); set(a2_13890, NM(165), t16539, SITE(10715)); t16539; });
(void)(co_await Each{({ const Value t16540 = a2_13890; ({ const Value t16541[] = {get(S37_13888, NM(7), SITE(10716)), get(S37_13888, NM(133), SITE(10717)), made(SHAPE(229), {Value(1.0), Value(true)})}; invoke(t16540, NM(945), SITE(10718), t16541, uint32_t(3)); }); })});
if (truthy(({ const Value t16542 = S37_13888; ({ const Value t16543[] = {Value(0.5)}; invoke(t16542, NM(236), SITE(10719), t16543, uint32_t(1)); }); }))) {
{
Value b_13891 = ({ const Value t16544 = S37_13888; ({ const Value t16545[] = {TX(943), (equal(s2_13889, TX(12)) ? TX(9) : TX(12))}; invoke(t16544, NM(947), SITE(10720), t16545, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16546 = b_13891; ({ const Value t16547[] = {({ Value t16548 = get(S37_13888, NM(7), SITE(10721)); add(t16548, Value((num(get(a2_13890, NM(139), SITE(10722))) * 1.1))); }), get(S37_13888, NM(133), SITE(10723))}; invoke(t16546, NM(945), SITE(10724), t16547, uint32_t(2)); }); })});
(void)({ const double t16549 = (-num(get(a2_13890, NM(139), SITE(10725)))); set(b_13891, NM(139), Value(t16549), SITE(10726)); t16549; });
(void)(co_await Each{({ const Value t16550 = S37_13888; ({ const Value t16551[] = {({ const Value t16552 = a2_13890; ({ const Value t16553[] = {TX(825), Value(6.0)}; invoke(t16552, NM(949), SITE(10727), t16553, uint32_t(2)); }); }), ({ const Value t16554 = b_13891; ({ const Value t16555[] = {TX(62), Value(6.0)}; invoke(t16554, NM(949), SITE(10728), t16555, uint32_t(2)); }); })}; invoke(t16550, NM(285), SITE(10729), t16551, uint32_t(2)); }); })});
(void)({ const Value t16556 = S37_13888; ({ const Value t16557[] = {TX(1090), Value((-20.0)), b_13891}; invoke(t16556, NM(930), SITE(10730), t16557, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16558 = b_13891; ({ const Value t16559[] = {TX(776), Value(2.0)}; invoke(t16558, NM(949), SITE(10731), t16559, uint32_t(2)); }); })});
(void)({ const Value t16560 = S37_13888; ({ const Value t16561[] = {({ const Value t16562 = b_13891; invoke(t16562, NM(951), SITE(10732), nullptr, uint32_t(0)); })}; invoke(t16560, NM(332), SITE(10733), t16561, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t16563 = a2_13890; ({ const Value t16564[] = {Value((equal(s2_13889, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(212), {Value(true), Value(1.0)})}; invoke(t16563, NM(951), SITE(10734), t16564, uint32_t(2)); }); })});
co_return undefined;
}
Value w1093(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1093(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34254
Value w1110(const Call& c) { (void)c;     Value a2_13920 = c[0]; 
return get(a2_13920, NM(955), SITE(10860));
}
// function 34520
Value w1147(const Call& c) { (void)c;     Value a2_14009 = c[0]; 
return Value(({ const Value t17382 = a2_14009; const Value t17384 = get(t17382, NM(7), SITE(11239)); const double t17385 = (num(t17384) - 1.6); set(t17382, NM(7), Value(t17385), SITE(11240)); t17385; }));
}
// function 34817
Value w1182(const Call& c) { (void)c;     Value a2_14097 = c[0]; 
(void)({ const Value t18066 = TX(511); set(a2_14097, NM(138), t18066, SITE(11701)); t18066; });
(void)({ const Value t18067 = TX(511); set(a2_14097, NM(476), t18067, SITE(11702)); t18067; });
return undefined;
}
// function 35057
Value w1218(const Call& c) { (void)c;   const Value a2_14163 = c.fn->held_()[0];  Value q2_14168 = c[0]; 
return Value(!equal(q2_14168, a2_14163));
}
// function 35319
static Sleeper g1231(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value h4_14209 = c.fn->held_()[0]; const Value s2_14207 = c.fn->held_()[1]; const Value S37_14206 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t19092 = h4_14209; ({ const Value t19093[] = {(less(s2_14207, Value(0.0), 1) ? Value((num(element(get(S37_14206, NM(337), SITE(12418)), 0.0)) - 4.0)) : add(element(get(S37_14206, NM(337), SITE(12419)), 1.0), Value(4.0))), get(S37_14206, NM(133), SITE(12420)), made(SHAPE(207), {Value(4.4)})}; invoke(t19092, NM(945), SITE(12421), t19093, uint32_t(3)); }); })});
(void)({ const bool t19094 = true; set(h4_14209, NM(955), Value(t19094), SITE(12422)); t19094; });
co_return undefined;
}
Value w1231(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1231(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35666
static Sleeper g1280(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14303 = c[0]; 
Value l_14304 = ({ const Value t19793[] = {S37_14303, TX(715), Value(3.0)}; call(G.group2_1292, undefined, t19793, uint32_t(3)); }); Value f3_14305 = ({ const Value t19794 = S37_14303; ({ const Value t19795[] = {TX(55), get(S37_14303, NM(7), SITE(12933)), get(S37_14303, NM(133), SITE(12934))}; invoke(t19794, NM(954), SITE(12935), t19795, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19796 = S37_14303; ({ Arr* t19797 = array(1); spread(t19797, ({ const Value t19798 = l_14304; ({ const Value t19799[] = {Value(function(w1281, "", 2, {S37_14303}, 2))}; invoke(t19798, NM(16), SITE(12936), t19799, uint32_t(1)); }); })); const Value t19797r = invoke(t19796, NM(285), SITE(12937), t19797->a, uint32_t(t19797->n)); keep(t19797); t19797r; }); })});
(void)(co_await Each{({ const Value t19800 = S37_14303; ({ Arr* t19801 = array(1); spread(t19801, ({ const Value t19802 = l_14304; ({ const Value t19803[] = {Value(function(w1282, "", 1, {}, 2))}; invoke(t19802, NM(16), SITE(12938), t19803, uint32_t(1)); }); })); const Value t19801r = invoke(t19800, NM(285), SITE(12939), t19801->a, uint32_t(t19801->n)); keep(t19801); t19801r; }); })});
double t_14306 = 0.0;
(void)({ const Value t19804 = S37_14303; ({ const Value t19805[] = {TX(1185), Value((-12.0)), f3_14305}; invoke(t19804, NM(930), SITE(12940), t19805, uint32_t(3)); }); });
while ((t_14306 < 1.0)) {
{
(void)(t_14306 = ({ double t19806 = t_14306; (t19806 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t19808 = ({ double t19807 = (11.0 * t_14306); (t19807 * t_14306); }); set(f3_14305, NM(665), Value(t19808), SITE(12941)); t19808; });
(void)({ const Value t19809 = l_14304; ({ const Value t19810[] = {Value(function(w1283, "", 1, {}, 2))}; invoke(t19809, NM(21), SITE(12942), t19810, uint32_t(1)); }); });
}
}
(void)({ const bool t19811 = true; set(f3_14305, NM(955), Value(t19811), SITE(12943)); t19811; });
(void)(co_await Each{({ const Value t19812 = S37_14303; ({ const Value t19813[] = {({ const Value t19814 = element(l_14304, 0.0); ({ const Value t19815[] = {TX(983), Value(2.0)}; invoke(t19814, NM(949), SITE(12944), t19815, uint32_t(2)); }); }), ({ const Value t19816 = element(l_14304, 1.0); ({ const Value t19817[] = {TX(837), Value(2.0)}; invoke(t19816, NM(949), SITE(12945), t19817, uint32_t(2)); }); }), ({ const Value t19818 = element(l_14304, 2.0); ({ const Value t19819[] = {TX(776), Value(2.0)}; invoke(t19818, NM(949), SITE(12946), t19819, uint32_t(2)); }); })}; invoke(t19812, NM(285), SITE(12947), t19813, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19820 = S37_14303; ({ Arr* t19821 = array(1); spread(t19821, ({ const Value t19822 = l_14304; ({ const Value t19823[] = {Value(function(w1284, "", 1, {}, 2))}; invoke(t19822, NM(16), SITE(12948), t19823, uint32_t(1)); }); })); const Value t19821r = invoke(t19820, NM(285), SITE(12949), t19821->a, uint32_t(t19821->n)); keep(t19821); t19821r; }); })});
co_return undefined;
}
Value w1280(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1280(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35919
static Sleeper g1305(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_14379 = c.fn->held_()[0]; const Value i_14380 = c.fn->held_()[1]; const Value l_14375 = c.fn->held_()[2]; const Value S37_14373 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t20200 = a2_14379; ({ const Value t20201[] = {Value(({ double t20202 = (num(get(G.WC_1262, NM(886), SITE(13161))) - 1.1); (t20202 - (num(i_14380) * 0.75)); })), get(G.Z_1307, NM(356), SITE(13162))}; invoke(t20200, NM(945), SITE(13163), t20201, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_14381 = lengthOf(({ const Value t20204 = l_14375; ({ const Value t20205[] = {Value(function(w1306, "", 1, {a2_14379}, 2))}; invoke(t20204, NM(52), SITE(13164), t20205, uint32_t(1)); }); }), SITE(13165));
if (!truthy(k_14381)) {
break;
}
(void)(co_await Each{({ const Value t20206 = a2_14379; ({ const Value t20207[] = {({ const Value t20208 = S37_14373; ({ const Value t20209[] = {TX(64), TX(751), TX(63), TX(997)}; invoke(t20208, NM(946), SITE(13166), t20209, uint32_t(4)); }); }), ({ const Value t20210 = S37_14373; ({ const Value t20211[] = {Value(2.0), Value(4.0)}; invoke(t20210, NM(140), SITE(13167), t20211, uint32_t(2)); }); })}; invoke(t20206, NM(949), SITE(13168), t20207, uint32_t(2)); }); })});
double to_14382 = (({ double t20212 = (num(get(G.WC_1262, NM(886), SITE(13169))) - 1.1); (t20212 - (num(k_14381) * 0.75)); }) + 0.75);
if (((to_14382 - num(get(a2_14379, NM(7), SITE(13170)))) > 0.3)) {
(void)(co_await Each{({ const Value t20213 = a2_14379; ({ const Value t20214[] = {Value(to_14382), get(G.Z_1307, NM(356), SITE(13171))}; invoke(t20213, NM(945), SITE(13172), t20214, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t20215[] = {S37_14373, a2_14379, ({ const Value t20216 = S37_14373; ({ const Value t20217[] = {Value(9.0), Value(18.0)}; invoke(t20216, NM(140), SITE(13173), t20217, uint32_t(2)); }); })}; call(G.toilet_6425, undefined, t20215, uint32_t(3)); })});
(void)({ const bool t20218 = true; set(a2_14379, NM(885), Value(t20218), SITE(13174)); t20218; });
(void)({ const Value t20219 = a2_14379; const Value t20221 = get(t20219, NM(7), SITE(13175)); const Value t20222 = add(t20221, Value(0.1)); set(t20219, NM(7), t20222, SITE(13176)); t20222; });
(void)(co_await Each{({ const Value t20223 = a2_14379; ({ const Value t20224[] = {add(get(a2_14379, NM(7), SITE(13177)), Value(0.8)), get(G.Z_1307, NM(136), SITE(13178))}; invoke(t20223, NM(945), SITE(13179), t20224, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20225 = a2_14379; ({ const Value t20226[] = {Value(1.0)}; invoke(t20225, NM(951), SITE(13180), t20226, uint32_t(1)); }); })});
co_return undefined;
}
Value w1305(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1305(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36220
static Sleeper g1346(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14487 = c[0]; 
Value a2_14488 = ({ const Value t20888 = S37_14487; ({ const Value t20889[] = {({ const Value t20890 = S37_14487; ({ const Value t20891[] = {TX(39), TX(714), TX(715)}; invoke(t20890, NM(946), SITE(13608), t20891, uint32_t(3)); }); }), ({ const Value t20892 = S37_14487; ({ const Value t20893[] = {TX(12), TX(9)}; invoke(t20892, NM(946), SITE(13609), t20893, uint32_t(2)); }); })}; invoke(t20888, NM(947), SITE(13610), t20889, uint32_t(2)); }); });
(void)({ const double t20894 = 2.0; set(a2_14488, NM(98), Value(t20894), SITE(13611)); t20894; });
(void)({ const Value t20895 = TX(1283); set(a2_14488, NM(99), t20895, SITE(13612)); t20895; });
(void)({ const Value t20896 = TX(1284); set(a2_14488, NM(86), t20896, SITE(13613)); t20896; });
(void)(co_await Each{({ const Value t20897 = a2_14488; ({ const Value t20898[] = {get(S37_14487, NM(7), SITE(13614)), get(S37_14487, NM(133), SITE(13615)), made(SHAPE(207), {Value(0.7)})}; invoke(t20897, NM(945), SITE(13616), t20898, uint32_t(3)); }); })});
{ double i_14490 = 0.0;
for (; (i_14490 < 4.0); (i_14490 = (i_14490 + 1.0))) {
{
(void)(co_await Each{({ const Value t20900 = a2_14488; ({ const Value t20901[] = {TX(1016), ({ const Value t20902 = S37_14487; ({ const Value t20903[] = {Value(5.0), Value(10.0)}; invoke(t20902, NM(140), SITE(13617), t20903, uint32_t(2)); }); }), made(SHAPE(209), {Value((truthy(({ const Value t20904 = S37_14487; ({ const Value t20905[] = {Value(0.5)}; invoke(t20904, NM(236), SITE(13618), t20905, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t20900, NM(949), SITE(13619), t20901, uint32_t(3)); }); })});
if (truthy(({ const Value t20906 = S37_14487; ({ const Value t20907[] = {Value(0.5)}; invoke(t20906, NM(236), SITE(13620), t20907, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20908 = a2_14488; ({ const Value t20909[] = {TX(977), Value(4.0), made(SHAPE(118), {TX(1265)})}; invoke(t20908, NM(949), SITE(13621), t20909, uint32_t(3)); }); })});
}
}
} }
Value b_14489 = ({ const Value t20910 = S37_14487; ({ const Value t20911[] = {TX(1000), TX(12)}; invoke(t20910, NM(947), SITE(13622), t20911, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20912 = b_14489; ({ const Value t20913[] = {Value((num(get(S37_14487, NM(7), SITE(13623))) - 1.0)), get(S37_14487, NM(133), SITE(13624)), made(SHAPE(218), {Value(true)})}; invoke(t20912, NM(945), SITE(13625), t20913, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20914 = S37_14487; ({ const Value t20915[] = {({ const Value t20916 = a2_14488; ({ const Value t20917[] = {TX(511), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t20916, NM(949), SITE(13626), t20917, uint32_t(3)); }); }), ({ const Value t20918 = b_14489; ({ const Value t20919[] = {TX(511), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t20918, NM(949), SITE(13627), t20919, uint32_t(3)); }); })}; invoke(t20914, NM(285), SITE(13628), t20915, uint32_t(2)); }); })});
(void)({ const Value t20920 = S37_14487; ({ const Value t20921[] = {({ const Value t20922 = b_14489; ({ const Value t20923[] = {Value((-1.0))}; invoke(t20922, NM(951), SITE(13629), t20923, uint32_t(1)); }); })}; invoke(t20920, NM(332), SITE(13630), t20921, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20924 = a2_14488; ({ const Value t20925[] = {Value(0.0), made(SHAPE(207), {Value(0.7)})}; invoke(t20924, NM(951), SITE(13631), t20925, uint32_t(2)); }); })});
co_return undefined;
}
Value w1346(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1346(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36313
Value w1351(const Call& c) { (void)c;   const Value S37_14509 = c.fn->held_()[0];  Value __14513 = c[0]; Value i_14514 = c[1]; 
Value a2_14515 = ({ const Value t21122 = S37_14509; ({ const Value t21123[] = {({ const Value t21124 = S37_14509; ({ const Value t21125[] = {TX(39), TX(714), TX(943), TX(715)}; invoke(t21124, NM(946), SITE(13771), t21125, uint32_t(4)); }); }), TX(12)}; invoke(t21122, NM(947), SITE(13772), t21123, uint32_t(2)); }); });
(void)({ const Value t21126 = a2_14515; const Value t21128 = get(t21126, NM(7), SITE(13773)); const double t21129 = (num(t21128) - (num(i_14514) * 0.8)); set(t21126, NM(7), Value(t21129), SITE(13774)); t21129; });
(void)({ const Value t21130 = TX(1287); set(a2_14515, NM(86), t21130, SITE(13775)); t21130; });
(void)({ const double t21132 = ({ double t21131 = (num(get(S37_14509, NM(7), SITE(13776))) - 1.8); (t21131 + (num(i_14514) * 0.85)); }); set(a2_14515, NM(522), Value(t21132), SITE(13777)); t21132; });
return a2_14515;
}
// function 36358
static Sleeper g1358(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14522 = c.fn->held_()[0]; const Value g_14526 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t21212 = S37_14522; ({ const Value t21213[] = {Value(1.5)}; invoke(t21212, NM(881), SITE(13831), t21213, uint32_t(1)); }); })});
(void)({ const double t21214 = (-num(get(g_14526, NM(139), SITE(13832)))); set(g_14526, NM(139), Value(t21214), SITE(13833)); t21214; });
(void)({ const double t21215 = 1.0; set(g_14526, NM(116), Value(t21215), SITE(13834)); t21215; });
(void)(co_await Each{({ const Value t21216 = S37_14522; ({ const Value t21217[] = {Value(2.0)}; invoke(t21216, NM(881), SITE(13835), t21217, uint32_t(1)); }); })});
(void)({ const Value t21218 = ({ 0.0; undefined; }); set(g_14526, NM(116), t21218, SITE(13836)); t21218; });
co_return undefined;
}
Value w1358(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1358(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38309
Value w1445(const Call& c) { (void)c;     Value a2_14848 = c[0]; 
return ({ const Value t23114 = a2_14848; ({ const Value t23115[] = {TX(725), Value(2.4), made(SHAPE(209), {Value(1.0)})}; invoke(t23114, NM(949), SITE(15048), t23115, uint32_t(3)); }); });
}
// shift 41274
Value f1544(Value f3_15277, Value c2_15221, double bob_15240) { 
(void)({ const Value t24557 = c2_15221; invoke(t24557, NM(31), SITE(16153), nullptr, uint32_t(0)); });
if (truthy(bob_15240)) {
(void)({ const Value t24558 = c2_15221; ({ const Value t24559[] = {Value(0.0), Value(bob_15240)}; invoke(t24558, NM(195), SITE(16154), t24559, uint32_t(2)); }); });
}
(void)call(f3_15277, undefined, nullptr, uint32_t(0));
(void)({ const Value t24560 = c2_15221; invoke(t24560, NM(38), SITE(16155), nullptr, uint32_t(0)); });
return undefined;
}
// paint4 41889
Value f1565(Value col2_15402, Value dark5_15403, Value mixc17_15388, Value kind3_15378, Value L3_15389, double g_15383) { if (missing(dark5_15403)) dark5_15403 = Value(0.55); 
return ({ const Value t24984[] = {((equal(kind3_15378, TX(350)) || equal(kind3_15378, TX(355))) ? ({ const Value t24985 = L3_15389; ({ const Value t24986[] = {col2_15402}; invoke(t24985, NM(282), SITE(16622), t24986, uint32_t(1)); }); }) : col2_15402), get(L3_15389, NM(78), SITE(16623)), Value(((num(dark5_15403) * num(get(L3_15389, NM(218), SITE(16624)))) * (1.0 - Jmin(1.0, g_15383))))}; call(mixc17_15388, undefined, t24984, uint32_t(3)); });
}
Value w1565(const Call& c) { (void)c; const Value mixc17_15388 = c.fn->held_()[0]; const Value kind3_15378 = c.fn->held_()[1]; const Value L3_15389 = c.fn->held_()[2]; const double g_15383 = num(c.fn->held_()[3]); return Value(f1565(c[0], c[1], mixc17_15388, kind3_15378, L3_15389, g_15383)); }
// function 46410
Value w1652(const Call& c) { (void)c;     Value v_16201 = c[0]; 
return ({ const Value t26475 = ({ const Value t26473 = v_16201; ({ const Value t26474[] = {TX(1)}; invoke(t26473, NM(20), SITE(17476), t26474, uint32_t(1)); }); }); ({ const Value t26476[] = {global(NM(1073), SITE(17477))}; invoke(t26475, NM(16), SITE(17478), t26476, uint32_t(1)); }); });
}
// function 46706
Value w1681(const Call& c) { (void)c;     Value f3_16357 = c[0]; 
return Value((!equal(get(f3_16357, NM(56), SITE(17666)), TX(1487)) && !equal(get(f3_16357, NM(56), SITE(17667)), TX(1488))));
}
// top3 50477
double f1796(Value X_17710, double G17_17693, double zz_17691, Value H6_17672, Value z_17675, Value eye4_17694, Value land2_17688) { Globals& G = *now_; 
double u_17711 = (num(X_17710) / G17_17693); double i_17712 = std::floor(u_17711); double t_17713 = (u_17711 - i_17712); double k2_17714 = ((t_17713 * t_17713) * (3.0 - (2.0 * t_17713)));
return ({ Value t29943 = ({ Value t29940 = add(add(({ const Value t29938[] = {f1795(i_17712, z_17675, H6_17672, land2_17688, G17_17693, zz_17691), f1795((i_17712 + 1.0), z_17675, H6_17672, land2_17688, G17_17693, zz_17691), Value(k2_17714)}; call(G.mix3_225, undefined, t29938, uint32_t(3)); }), Value(34.0)), Value((zz_17691 * 0.008))); add(t29940, Value(((6.0 + (zz_17691 * 0.0012)) * num(({ const Value t29939[] = {get(H6_17672, NM(131), SITE(19698)), Value(3450.0), Value((num(X_17710) / 900.0)), z_17675}; call(G.noise_229, undefined, t29939, uint32_t(4)); }))))); }); Jmin(num(t29943), ({ double t29942 = ((num(eye4_17694) - 5.0) - (zz_17691 * 0.0035)); (t29942 + (400.0 * num(({ const Value t29941[] = {Value(zz_17691), Value(1100.0), Value(2600.0)}; call(G.ease_227, undefined, t29941, uint32_t(3)); })))); })); });
}
// groundwork 54666
Value f1873(Value K_18176, double n3_18177, Value z_18178, Value z2_18179, Value o_18180) { Globals& G = *now_; 
const Value t30961 = K_18176; needObject(t30961); Value c2_18181 = get(t30961, NM(154), SITE(20185)); Value css12_18182 = get(t30961, NM(248), SITE(20186)); Value mixc17_18183 = get(t30961, NM(249), SITE(20187)); Value L3_18184 = get(t30961, NM(186), SITE(20188)); Value PX_18185 = get(t30961, NM(311), SITE(20189)); Value PY_18186 = get(t30961, NM(312), SITE(20190)); Value world_18187 = get(t30961, NM(144), SITE(20191)); Value land2_18188 = get(t30961, NM(78), SITE(20192)); Value white2_18189 = get(t30961, NM(347), SITE(20193)); Value f3_18190 = get(t30961, NM(196), SITE(20194)); Value dz_18191 = get(t30961, NM(300), SITE(20195)); Value s2_18192 = get(t30961, NM(77), SITE(20196)); Value box10_18193 = get(t30961, NM(107), SITE(20197)); Value right_18194 = get(t30961, NM(315), SITE(20198)); Value RG_18195 = get(t30961, NM(389), SITE(20199)); Value frost_18196 = get(t30961, NM(296), SITE(20200)); Value dry6_18197 = get(t30961, NM(365), SITE(20201)); Value smear_18198 = get(t30961, NM(387), SITE(20202)); Value tone3_18199 = get(t30961, NM(299), SITE(20203)); Value airy2_18200 = get(t30961, NM(307), SITE(20204)); Value BLACK22_18201 = get(t30961, NM(1052), SITE(20205)); Value seaNow_18202 = get(t30961, NM(1308), SITE(20206)); Value rill_18203 = get(o_18180, NM(1309), SITE(20207)); Value G17_18204 = element(G.CELL9_1785, n3_18177); Value sd_18205 = get(world_18187, NM(131), SITE(20208));
if ((!truthy(G17_18204) || !truthy(z2_18179))) {
return undefined;
}
double m3_18206 = (num(f3_18190) / num(add(z_18178, dz_18191))); double blur3_18207 = (num(smear_18198) * m3_18206); double crisp_18208 = (1.0 - num(({ const Value t30962[] = {Value(((blur3_18207 - 2.0) / 12.0))}; call(G.clamp4_224, undefined, t30962, uint32_t(1)); })));
if (((crisp_18208 < 0.04) || less(white2_18189, Value(0.55), 1))) {
return undefined;
}
double clear2_18209 = ({ double t30965 = ((1.0 - num(({ const Value t30963[] = {white2_18189, Value(0.15), Value(0.55)}; call(G.ease1_1787, undefined, t30963, uint32_t(3)); }))) * crisp_18208); (t30965 * (1.0 - num(({ const Value t30964[] = {z_18178}; call(airy2_18200, undefined, t30964, uint32_t(1)); })))); }); double a2_18210 = (std::floor(((num(s2_18192) - (({ Value t30966 = get(o_18180, NM(1214), SITE(20209)); (num(t30966) - num(get(box10_18193, NM(7), SITE(20210)))); }) / m3_18206)) / num(G17_18204))) - 2.0); double b_18211 = (std::ceil((num(add(s2_18192, Value(((num(right_18194) - num(get(o_18180, NM(1214), SITE(20211)))) / m3_18206)))) / num(G17_18204))) + 1.0); Value at15_18212 = ({ const Value t30968 = ({ const Value t30971 = land2_18188; Value t30970 = get(t30971, NM(1310), SITE(20212)); if (!truthy(t30970)) { t30970 = Value(array()); set(t30971, NM(1310), t30970, SITE(20213)); } t30970; }); const Value t30969 = Value(n3_18177); Value t30967 = element(t30968, t30969); if (!truthy(t30967)) { t30967 = made(SHAPE(360), {({ const Value t30973 = ({ const Value t30972[] = {Value(512.0)}; construct(global(NM(1311), SITE(20214)), t30972, uint32_t(1)); }); ({ const Value t30974[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t30973, NM(176), SITE(20215), t30974, uint32_t(1)); }); }), Value(array())}); put(t30968, t30969, t30967); } t30967; });

Value l_18214 = Value(array());
{ double i_18242 = a2_18210;
for (; (i_18242 <= b_18211); (i_18242 = (i_18242 + 1.0))) {
{
double q2_18243 = double(i32(i_18242) & i32(511.0));
if (({ Value t30976 = element(get(at15_18212, NM(135), SITE(20216)), q2_18243); !equal(t30976, Value(i_18242)); })) {
{
(void)({ Value t30978 = get(at15_18212, NM(135), SITE(20217)); ({ const double t30977 = i_18242; put(t30978, Value(q2_18243), Value(t30977)); t30977; }); });
(void)({ Value t30980 = get(at15_18212, NM(182), SITE(20218)); ({ const Value t30979 = f1874(i_18242, sd_18205, n3_18177, G17_18204, world_18187, RG_18195, z_18178, z2_18179, land2_18188, seaNow_18202, rill_18203); put(t30980, Value(q2_18243), t30979); t30979; }); });
}
}
Value p_18244 = element(get(at15_18212, NM(182), SITE(20219)), q2_18243);
if (!truthy(p_18244)) {
continue;
}
Value y_18245 = ({ const Value t30981[] = {({ const Value t30982[] = {element(get(p_18244, NM(215), SITE(20220)), 0.0), z_18178}; call(PY_18186, undefined, t30982, uint32_t(2)); }), ({ const Value t30983[] = {element(get(p_18244, NM(215), SITE(20221)), 1.0), z2_18179}; call(PY_18186, undefined, t30983, uint32_t(2)); }), get(p_18244, NM(878), SITE(20222))}; call(G.mix3_225, undefined, t30981, uint32_t(3)); }); Value x_18246 = ({ const Value t30984[] = {get(p_18244, NM(108), SITE(20223)), get(p_18244, NM(1312), SITE(20224))}; call(PX_18185, undefined, t30984, uint32_t(2)); });
double open11_18247 = (({ Value t30987 = ({ const Value t30985[] = {element(get(p_18244, NM(215), SITE(20225)), 1.0), z2_18179}; call(PY_18186, undefined, t30985, uint32_t(2)); }); (num(t30987) - num(({ const Value t30986[] = {element(get(p_18244, NM(215), SITE(20226)), 0.0), z_18178}; call(PY_18186, undefined, t30986, uint32_t(2)); }))); }) - 1.0); double k_18248 = (num(f3_18190) / num(add(get(p_18244, NM(1312), SITE(20227)), dz_18191)));
if ((less(y_18245, add(get(K_18176, NM(309), SITE(20228)), Value(4.0)), 1) || (open11_18247 < 0.0))) {
continue;
}
(void)({ const Value t30988 = l_18214; ({ const Value t30989[] = {listed({p_18244, x_18246, y_18245, Value((k_18248 * Jmin(1.0, (open11_18247 / (1.2 * k_18248))))), Value(k_18248)})}; invoke(t30988, NM(2), SITE(20229), t30989, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_18214, SITE(20230)))) {
return undefined;
}
Value ground5_18215 = get(o_18180, NM(381), SITE(20231)); double day17_18216 = (0.35 + (0.65 * num(get(L3_18184, NM(278), SITE(20232))))); Value dark5_18217 = ({ const Value t30990[] = {ground5_18215, BLACK22_18201, Value(0.5)}; call(mixc17_18183, undefined, t30990, uint32_t(3)); }); Value pale2_18218 = ({ const Value t30991[] = {ground5_18215, ({ const Value t30992 = L3_18184; ({ const Value t30993[] = {get(o_18180, NM(32), SITE(20233))}; invoke(t30992, NM(219), SITE(20234), t30993, uint32_t(1)); }); }), Value(0.5)}; call(mixc17_18183, undefined, t30991, uint32_t(3)); });
for (Walk t30994(listed({Value(0.0), Value(1.0)})); t30994.next();) { Value side7_18253 = t30994.now();
(void)({ Value t30995 = (truthy(side7_18253) ? pale2_18218 : dark5_18217); double t30996 = (((truthy(side7_18253) ? 0.2 : 0.17) * clear2_18209) * day17_18216); f1876(t30995, t30996, Value(function(w1877, "", 5, {side7_18253, PY_18186, z_18178, z2_18179, box10_18193, right_18194, c2_18181}, 2)), c2_18181, l_18214, css12_18182, tone3_18199, z_18178); });
}
Value soil_18220 = ({ const Value t30997[] = {get(o_18180, NM(1313), SITE(20235)), ground5_18215, Value(0.3)}; call(mixc17_18183, undefined, t30997, uint32_t(3)); });
(void)({ Value t30999 = ({ const Value t30998[] = {soil_18220, BLACK22_18201, Value(0.4)}; call(mixc17_18183, undefined, t30998, uint32_t(3)); }); f1876(t30999, ((0.5 * clear2_18209) * day17_18216), Value(function(w1880, "", 4, {c2_18181}, 2)), c2_18181, l_18214, css12_18182, tone3_18199, z_18178); });
(void)f1876(soil_18220, (0.75 * clear2_18209), Value(function(w1881, "", 4, {c2_18181}, 2)), c2_18181, l_18214, css12_18182, tone3_18199, z_18178);

(void)({ Value t31001 = ({ const Value t31000[] = {get(o_18180, NM(354), SITE(20236)), BLACK22_18201, Value(0.28)}; call(mixc17_18183, undefined, t31000, uint32_t(3)); }); f1876(t31001, (0.85 * clear2_18209), Value(function(w1883, "", 4, {c2_18181}, 2)), c2_18181, l_18214, css12_18182, tone3_18199, z_18178); });
(void)({ Value t31005 = ({ const Value t31002[] = {get(o_18180, NM(354), SITE(20237)), ({ const Value t31003 = L3_18184; ({ const Value t31004[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t31003, NM(219), SITE(20238), t31004, uint32_t(1)); }); }), Value(0.3)}; call(mixc17_18183, undefined, t31002, uint32_t(3)); }); f1876(t31005, ((0.7 * clear2_18209) * day17_18216), Value(function(w1884, "", 4, {c2_18181}, 2)), c2_18181, l_18214, css12_18182, tone3_18199, z_18178); });

if (less(z_18178, Value(300.0), 0)) {
{
(void)({ Value t31007 = ({ const Value t31006[] = {get(o_18180, NM(877), SITE(20239)), BLACK22_18201, Value(0.34)}; call(mixc17_18183, undefined, t31006, uint32_t(3)); }); f1876(t31007, (0.7 * clear2_18209), Value(function(w1886, "", 4, {o_18180, c2_18181}, 2)), c2_18181, l_18214, css12_18182, tone3_18199, z_18178); });
(void)({ Value t31011 = ({ const Value t31008[] = {get(o_18180, NM(877), SITE(20240)), ({ const Value t31009 = L3_18184; ({ const Value t31010[] = {get(o_18180, NM(32), SITE(20241))}; invoke(t31009, NM(219), SITE(20242), t31010, uint32_t(1)); }); }), Value(0.25)}; call(mixc17_18183, undefined, t31008, uint32_t(3)); }); f1876(t31011, ((0.75 * clear2_18209) * day17_18216), Value(function(w1887, "", 4, {o_18180, c2_18181}, 2)), c2_18181, l_18214, css12_18182, tone3_18199, z_18178); });
}
}
if (truthy(({ const Value t31013 = ({ const bool t31012 = less(z_18178, Value(160.0), 0); !t31012 ? Value(t31012) : get(o_18180, NM(1314), SITE(20243)); }); !truthy(t31013) ? t31013 : Value(less(get(L3_18184, NM(278), SITE(20244)), Value(0.1), 1)); }))) {
{ Box* q2_18322 = box(Value(0.0));
for (bool t31014 = false;; t31014 = true) { if (t31014) { q2_18322 = box(q2_18322->v); (q2_18322->v = Value((num(q2_18322->v) + 1.0)));
 } if (!({ Value t31015 = q2_18322->v; less(t31015, lengthOf(get(o_18180, NM(1314), SITE(20245)), SITE(20246)), 0); })) break;
(void)({ Value t31019 = ({ const Value t31016 = L3_18184; ({ const Value t31017[] = {({ Value t31018 = get(o_18180, NM(1314), SITE(20247)); element(t31018, q2_18322->v); })}; invoke(t31016, NM(282), SITE(20248), t31017, uint32_t(1)); }); }); double t31020 = ((0.85 * clear2_18209) * num(get(L3_18184, NM(278), SITE(20249)))); f1876(t31019, t31020, Value(function(w1888, "", 4, {o_18180, Value(reinterpret_cast<uint64_t>(q2_18322), 0), c2_18181}, 2)), c2_18181, l_18214, css12_18182, tone3_18199, z_18178); });
} }
}
return undefined;
}
// ends4 55172
double f1916(Value X_18505, double w_18506, Value t_18473) { 
return Jmin(1.0, Jmax(0.0, (({ double t31520 = (num(X_18505) - num(get(t_18473, NM(120), SITE(20623)))); Jmin(t31520, (num(get(t_18473, NM(121), SITE(20624))) - num(X_18505))); }) / w_18506)));
}
// rim1 55309
double f1937(Value q2_18648) { 
return (28.35 - (Jmin(0.0, num(get(q2_18648, NM(1330), SITE(20741)))) * 0.9));
}
Value w1937(const Call& c) { (void)c;  return Value(f1937(c[0])); }
// function 55363
Value w1965(const Call& c) { (void)c;     Value q2_18697 = c[0]; 
return Value(less(get(q2_18697, NM(523), SITE(20768)), Value(0.02), 1));
}
// side7 58265
Value f2076(Value j_20035, double way__20036, bool up6_20037, double k2_20028, double u0_20026, Value x02_19941, Box* SP_19514, Value Y2_19942, double u1_20027, Box* land2_19430, double i0_19939, double dx_19938, Value z_19937, double M_2_20000, Box* c2_19412, Value world_19414, double n3_19936, Value way3_19990, Value from3_19945, Box* PX_19448, Value z2_19953, Box* PY_19449, Value R4_19946, Box* f3_19433, Value R22_19955, double dx2_19954, double G17_19997, Box* carX_19443, Box* s2_19435, Box* dz_19425, Box* yh_19445, Box* H0_19442, Box* bot_19446) { Globals& G = *now_; 
if (!truthy(k2_20028)) {
return undefined;
}
Value A4_20038 = (truthy(u0_20026) ? f2073(j_20035, u0_20026, i0_19939, dx_19938, way3_19990, from3_19945, world_19414, n3_19936, x02_19941, SP_19514, PX_19448, z2_19953, Y2_19942, PY_19449, R4_19946, land2_19430, f3_19433, z_19937, R22_19955, dx2_19954, G17_19997, carX_19443, s2_19435, dz_19425, yh_19445, H0_19442) : listed({add(x02_19941, Value((num(j_20035) * num(SP_19514->v)))), element(Y2_19942, j_20035)})); Value E2_20039 = f2074(j_20035, u1_20027, k2_20028, R4_19946, land2_19430, n3_19936, f3_19433, i0_19939, way3_19990, dx_19938, M_2_20000, world_19414, bot_19446, z_19937, from3_19945, x02_19941, SP_19514, PX_19448, z2_19953, Y2_19942, PY_19449, R22_19955, dx2_19954, G17_19997, carX_19443, s2_19435, dz_19425, yh_19445, H0_19442); double wide4_20040 = std::fabs(({ Value t35176 = element(E2_20039, 0.0); (num(t35176) - num(element(A4_20038, 0.0))); })); double L__20041 = ({ const double t35178 = Jhypot(wide4_20040, ({ Value t35177 = element(E2_20039, 1.0); (num(t35177) - num(element(A4_20038, 1.0))); })); truthy(t35178) ? t35178 : 1.0; }); Value foot_2_20042 = ({ const Value t35179[] = {({ const Value t35180 = land2_19430->v; ({ const Value t35181[] = {Value((num(add(Value(i0_19939), j_20035)) * dx_19938)), z_19937}; invoke(t35180, NM(321), SITE(22756), t35181, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_227, undefined, t35179, uint32_t(3)); }); double t_20043 = Jmin(24.0, std::floor((L__20041 / (2.2 * M_2_20000))));
{ double g_20044 = 1.0;
for (; (g_20044 < t_20043); (g_20044 = (g_20044 + 1.0))) {
{
double v2_20045 = (up6_20037 ? (1.0 - (g_20044 / t_20043)) : (g_20044 / t_20043));
double G_2_20046 = (up6_20037 ? (t_20043 - g_20044) : g_20044);
(void)({ const Value t35183 = c2_19412->v; ({ const Value t35184[] = {({ Value t35187 = ({ const Value t35185[] = {element(A4_20038, 0.0), element(E2_20039, 0.0), Value(v2_20045)}; call(G.mix3_225, undefined, t35185, uint32_t(3)); }); add(t35187, Value((((((way__20036 * k2_20028) * M_2_20000) * 1.5) * num(({ const Value t35186[] = {get(world_19414, NM(131), SITE(22757)), Value((1753.0 + n3_19936)), Value(((num(add(Value(i0_19939), j_20035)) * 8.0) + G_2_20046))}; call(G.hash_228, undefined, t35186, uint32_t(3)); }))) * (1.0 - (wide4_20040 / L__20041))))); }), Value(({ Value t35193 = ({ const Value t35188[] = {element(A4_20038, 1.0), element(E2_20039, 1.0), Value(v2_20045)}; call(G.mix3_225, undefined, t35188, uint32_t(3)); }); (num(t35193) - ({ double t35192 = (((num(foot_2_20042) * wide4_20040) / L__20041) * M_2_20000); (t35192 * ({ double t35191 = (1.4 + (2.6 * num(({ const Value t35189[] = {get(world_19414, NM(131), SITE(22758)), Value((1757.0 + n3_19936)), Value(((num(add(Value(i0_19939), j_20035)) * 8.0) + (G_2_20046 * 0.45)))}; call(G.noise_229, undefined, t35189, uint32_t(3)); })))); (t35191 + (1.2 * num(({ const Value t35190[] = {get(world_19414, NM(131), SITE(22759)), Value((1758.0 + n3_19936)), Value(((num(add(Value(i0_19939), j_20035)) * 8.0) + (G_2_20046 * 1.3)))}; call(G.noise_229, undefined, t35190, uint32_t(3)); })))); })); })); }))}; invoke(t35183, NM(180), SITE(22760), t35184, uint32_t(2)); }); });
}
} }
return undefined;
}
// glareLow 58329
Value f2081(double q2_20071, Box* inTunnel_19529, Box* L3_19469, Box* w_19417, Box* yh_19445, Box* here3_19440, Box* sunX_19454, Value box10_19413, Box* c2_19412, Box* bot_19446) { Globals& G = *now_; 
if (truthy(({ const Value t35195 = inTunnel_19529->v; truthy(t35195) ? t35195 : Value(less(get(L3_19469->v, NM(1349), SITE(22761)), Value(0.02), 0)); }))) {
return undefined;
}
double R4_20072 = (num(w_19417->v) * 0.74); double Y02_20073 = (num(yh_19445->v) - 6.0); double A4_20074 = ({ double t35199 = ({ double t35196 = ((0.3 * q2_20071) * num(get(L3_19469->v, NM(1349), SITE(22762)))); (t35196 * (1.0 - (0.5 * num(get(here3_19440->v, NM(201), SITE(22763)))))); }); (t35199 * (1.0 - num(({ const Value t35197[] = {Value(std::fabs(({ double t35198 = (num(sunX_19454->v) - num(get(box10_19413, NM(7), SITE(22764)))); (t35198 - (num(w_19417->v) / 2.0)); }))), Value((num(w_19417->v) * 0.5)), Value((num(w_19417->v) * 1.1))}; call(G.ease_227, undefined, t35197, uint32_t(3)); })))); });
if ((A4_20074 < 0.006)) {
return undefined;
}
Value g_20075 = ({ const Value t35200 = c2_19412->v; ({ const Value t35201[] = {sunX_19454->v, Value(Y02_20073), Value(0.0), sunX_19454->v, Value(Y02_20073), Value(R4_20072)}; invoke(t35200, NM(42), SITE(22765), t35201, uint32_t(6)); }); });
for (Walk t35202(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t35202.next();) { const Value t35203 = listOf(t35202.now()); Value u_20077 = element(t35203, 0.0); Value e_20078 = element(t35203, 1.0);
(void)({ const Value t35204 = g_20075; ({ const Value t35205[] = {u_20077, ({ const Value t35206[] = {get(L3_19469->v, NM(246), SITE(22766)), Value((A4_20074 * num(e_20078)))}; call(G.css2_1815, undefined, t35206, uint32_t(2)); })}; invoke(t35204, NM(43), SITE(22767), t35205, uint32_t(2)); }); });
}
(void)({ const Value t35207 = g_20075; set(c2_19412->v, NM(25), t35207, SITE(22768)); t35207; });
double y02_20076 = Jmax(num(get(box10_19413, NM(8), SITE(22769))), (Y02_20073 - R4_20072));
(void)({ const Value t35208 = c2_19412->v; ({ const Value t35209[] = {get(box10_19413, NM(7), SITE(22770)), Value(y02_20076), w_19417->v, Value((Jmin(num(bot_19446->v), (Y02_20073 + R4_20072)) - y02_20076))}; invoke(t35208, NM(44), SITE(22771), t35209, uint32_t(4)); }); });
return undefined;
}
// p 58390
Value f2089(double d_20131, Value z_20132, Value H6_20133, Box* PX_19448, Value X_20125, Box* PY_19449, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Box* yh_19445, Box* H0_19442) { 
return listed({f2318(add(X_20125, Value(d_20131)), z_20132, carX_19443, s2_19435, f3_19433, dz_19425), Value(f2319(H6_20133, z_20132, yh_19445, H0_19442, f3_19433, dz_19425))});
}
// function 59007
Value w2142(const Call& c) { Globals& G = *now_; (void)c;   const Value l_20521 = c.fn->held_()[0]; Box* WX_19470 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_20522 = c.fn->held_()[2]; Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_20469 = num(c.fn->held_()[4]);  Value i_20545 = c[0]; 
if (truthy(get(element(l_20521, i_20545), NM(651), SITE(23435)))) {
{
if (truthy(WX_19470->v)) {
(void)(G.BEND_1930 = ({ const Value t36398 = WX_19470->v; ({ const Value t36399[] = {element(l_20521, add(i_20545, Value(1.0))), element(l_20521, add(i_20545, Value(4.0))), name_20522}; invoke(t36398, NM(454), SITE(23436), t36399, uint32_t(3)); }); }));
}
for (Walk t36400(get(element(l_20521, i_20545), NM(651), SITE(23437))); t36400.next();) { Value q2_20546 = t36400.now();
(void)({ const Value t36401[] = {c2_19412->v, q2_20546, element(l_20521, add(i_20545, Value(1.0))), element(l_20521, add(i_20545, Value(2.0))), element(l_20521, add(i_20545, Value(3.0))), Value((1.0 + (blur3_20469 / ((num(element(l_20521, add(i_20545, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_1931, undefined, t36401, uint32_t(6)); });
}
}
}
return undefined;
}
// function 59108
Value w2154(const Call& c) { (void)c;   const Value l_20561 = c.fn->held_()[0]; Box* i_20605 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_20614 = 9.0; double b2_20615 = (-9.0); double d2_20616 = 9.0; double e2_20617 = (-9.0);
for (Walk t36503(({ const Value t36504 = get(element(l_20561, i_20605->v), NM(223), SITE(23491)); truthy(t36504) ? t36504 : listed({element(l_20561, i_20605->v)}); })); t36503.next();) { Value p_20618 = t36503.now();
for (Walk t36505(p_20618); t36505.next();) { const Value t36506 = listOf(t36505.now()); Value x_20619 = element(t36506, 0.0); Value y_20620 = element(t36506, 1.0);
{
(void)(a3_20614 = Jmin(a3_20614, num(x_20619)));
(void)(b2_20615 = Jmax(b2_20615, num(x_20619)));
(void)(d2_20616 = Jmin(d2_20616, num(y_20620)));
(void)(e2_20617 = Jmax(e2_20617, num(y_20620)));
}
}
}
return listed({Value(a3_20614), Value(b2_20615), Value(d2_20616), Value(e2_20617)});
}
// dim22 59979
Value f2205(Value q2_21027, Box* L3_19469) { Globals& G = *now_; 
return ({ const Value t37841 = L3_19469->v; ({ const Value t37842[] = {({ const Value t37843[] = {q2_21027}; call(G.hex3_1814, undefined, t37843, uint32_t(1)); })}; invoke(t37841, NM(282), SITE(24278), t37842, uint32_t(1)); }); });
}
// ok2 60331
bool f2220(double X_21150, Box* near13_19556, Box* blocked_19562, Value bridges_19557, Box* stop2_19560, Box* tunnels_19558, Box* stations_19559) { Globals& G = *now_; 
return ((((!truthy(({ const Value t38127 = near13_19556->v; ({ const Value t38128[] = {Value(function(w2221, "", 1, {Value(X_21150)}, 2))}; invoke(t38127, NM(55), SITE(24434), t38128, uint32_t(1)); }); })) && !f2370(Value(X_21150), tunnels_19558, stations_19559)) && !truthy(({ const Value t38129 = bridges_19557; ({ const Value t38130[] = {Value(function(w2222, "", 1, {Value(X_21150)}, 2))}; invoke(t38129, NM(55), SITE(24435), t38130, uint32_t(1)); }); }))) && !truthy(({ const Value t38132 = stop2_19560->v; !truthy(t38132) ? t38132 : Value(({ double t38131 = std::fabs((X_21150 - num(get(stop2_19560->v, NM(77), SITE(24436))))); less(Value(t38131), add(get(G.STOP_774, NM(125), SITE(24437)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t38133 = near13_19556->v; ({ const Value t38134[] = {Value(function(w2223, "", 1, {Value(X_21150)}, 2))}; invoke(t38133, NM(55), SITE(24438), t38134, uint32_t(1)); }); })));
}
// function 60456
Value w2241(const Call& c) { (void)c;   const Value z__21231 = c.fn->held_()[0];   
return z__21231;
}
// function 57260
Value w2344(const Call& c) { (void)c;   Box* moves_21883 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_21887 = c.fn->held_()[1];  Value a2_21888 = restArgs(c, 0); 
(void)(moves_21883->v = Value(true));
return ({ Arr* t39994 = array(1); spread(t39994, a2_21888); const Value t39994r = call(q2_21887, undefined, t39994->a, uint32_t(t39994->n)); keep(t39994); t39994r; });
}
// land_2 60135
bool f2404(double i_22173, Value P15_19550, Value V4_19551) { 
return ((({ Value t40324 = element(P15_19550, i_22173); (num(t40324) - num(element(V4_19551, i_22173))); }) > (-0.3)) || less(element(V4_19551, i_22173), Value(1.0), 2));
}
// long5 63218
Value f2481(double a2_22594, double w2_22595, double H6_22596, double R4_22597, Value wall5_22598, Value roof5_22599, Value walls2_22573, Value dim15_22568, Value css12_22562, Value mixc17_22563, Value K_22556, Value o_22560, Value L3_22564, Value c2_22561, Value X_22570, Value Yb_22571, Value x_22557, Value m3_22559, Value y_22558) { 
(void)({ const Value t41087 = walls2_22573; ({ const Value t41088[] = {listed({Value(a2_22594), Value(w2_22595), Value(H6_22596), Value(0.0)})}; invoke(t41087, NM(2), SITE(26326), t41088, uint32_t(1)); }); });
(void)({ Value t41089 = listed({listed({Value(a2_22594), Value(0.0)}), listed({Value(a2_22594), Value(H6_22596)}), listed({Value((a2_22594 + w2_22595)), Value(H6_22596)}), listed({Value((a2_22594 + w2_22595)), Value(0.0)})}); f2479(t41089, f2475(wall5_22598, css12_22562, mixc17_22563, K_22556, o_22560, L3_22564), c2_22561, X_22570, Yb_22571, x_22557, m3_22559, y_22558); });
(void)({ Value t41090 = listed({listed({Value((a2_22594 - 0.6)), Value((H6_22596 - 0.1))}), listed({Value((a2_22594 + 1.4)), Value((H6_22596 + R4_22597))}), listed({Value(((a2_22594 + w2_22595) - 1.4)), Value((H6_22596 + R4_22597))}), listed({Value(((a2_22594 + w2_22595) + 0.6)), Value((H6_22596 - 0.1))})}); f2479(t41090, f2476(roof5_22599, K_22556, dim15_22568, css12_22562, mixc17_22563, o_22560, L3_22564), c2_22561, X_22570, Yb_22571, x_22557, m3_22559, y_22558); });
return undefined;
}
// relief 64952
Value f2513(Value K_22779, Value n3_22780, Value z_22781, Value i0_22782, Value N8_22783, Value x02_22784, Value SP_22785, Value Y_22786) { Globals& G = *now_; 
const Value t41464 = K_22779; needObject(t41464); Value c2_22787 = get(t41464, NM(154), SITE(26593)); Value css12_22788 = get(t41464, NM(248), SITE(26594)); Value mixc17_22789 = get(t41464, NM(249), SITE(26595)); Value L3_22790 = get(t41464, NM(186), SITE(26596)); Value sd_22791 = get(get(K_22779, NM(144), SITE(26597)), NM(131), SITE(26598)); Value sun_22792 = ({ const Value t41465[] = {K_22779}; call(G.sunSide_2107, undefined, t41465, uint32_t(1)); }); double side7_22793 = (-num(sun_22792)); Value g_22794 = ({ const Value t41466[] = {K_22779}; call(G.dusk_2108, undefined, t41466, uint32_t(1)); }); Value air_22795 = ({ const Value t41467 = K_22779; ({ const Value t41468[] = {z_22781}; invoke(t41467, NM(307), SITE(26599), t41468, uint32_t(1)); }); }); double hard_22796 = ({ double t41472 = ({ double t41470 = ({ double t41469 = (0.3 + (0.7 * num(get(L3_22790, NM(277), SITE(26600))))); (t41469 * (0.35 + (0.65 * num(get(L3_22790, NM(278), SITE(26601)))))); }); double t41471 = (0.75 * num(g_22794)); Jmax(Jmax(t41470, t41471), (0.5 * num(get(L3_22790, NM(278), SITE(26602))))); }); (t41472 * (1.0 - (0.55 * num(air_22795)))); }); Value Rw_22797 = element(get(get(K_22779, NM(78), SITE(26603)), NM(641), SITE(26604)), n3_22780); Value feet4_22798 = construct(global(NM(412), SITE(26605)), nullptr, uint32_t(0)); Value dark5_22801 = ({ const Value t41473[] = {({ const Value t41474[] = {get(L3_22790, NM(78), SITE(26606)), get(L3_22790, NM(13), SITE(26607)), Value(0.4)}; call(mixc17_22789, undefined, t41474, uint32_t(3)); }), get(L3_22790, NM(289), SITE(26608)), Value((num(air_22795) * 0.6))}; call(mixc17_22789, undefined, t41473, uint32_t(3)); }); Value S37_22802 = Value(array()); Value G17_22803 = Value(array());
if ((hard_22796 < 0.05)) {
return undefined;
}
if (less(g_22794, Value(0.02), 1)) {
{
(void)({ const Value t41475 = c2_22787; invoke(t41475, NM(174), SITE(26609), nullptr, uint32_t(0)); });
{ double i_22810 = (num(N8_22783) - 1.0);
for (; (i_22810 >= 0.0); (i_22810 = (i_22810 - 1.0))) {
(void)({ const Value t41477 = c2_22787; ({ const Value t41478[] = {add(x02_22784, Value((i_22810 * num(SP_22785)))), Value(({ Value t41479 = element(Y_22786, i_22810); Jmax(num(t41479), num(f2515(Value(i_22810), i0_22782, feet4_22798, Rw_22797, K_22779, n3_22780, z_22781))); }))}; invoke(t41477, NM(180), SITE(26610), t41478, uint32_t(2)); }); });
} }
{ double i_22811 = 0.0;
for (; less(Value(i_22811), N8_22783, 0); (i_22811 = (i_22811 + 1.0))) {
(void)({ const Value t41481 = c2_22787; ({ const Value t41482[] = {add(x02_22784, Value((i_22811 * num(SP_22785)))), element(Y_22786, i_22811)}; invoke(t41481, NM(180), SITE(26611), t41482, uint32_t(2)); }); });
} }
(void)({ const Value t41483 = c2_22787; invoke(t41483, NM(179), SITE(26612), nullptr, uint32_t(0)); });
(void)({ const Value t41486 = ({ const Value t41484[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t41485 = (0.42 * num(g_22794)); (t41485 * (1.0 - (0.4 * num(air_22795)))); }))}; call(css12_22788, undefined, t41484, uint32_t(2)); }); set(c2_22787, NM(25), t41486, SITE(26613)); t41486; });
(void)({ const Value t41487 = c2_22787; invoke(t41487, NM(176), SITE(26614), nullptr, uint32_t(0)); });
}
}
{ double i_22812 = 2.0;
for (; ({ double t41489 = i_22812; (t41489 < (num(N8_22783) - 2.0)); }); (i_22812 = (i_22812 + 1.0))) {
{
if ((({ Value t41490 = f2515(Value(i_22812), i0_22782, feet4_22798, Rw_22797, K_22779, n3_22780, z_22781); (num(t41490) - num(element(Y_22786, i_22812))); }) < 7.0)) {
continue;
}
if ((((({ Value t41491 = element(Y_22786, i_22812); less(t41491, element(Y_22786, (i_22812 - 1.0)), 0); }) && ({ Value t41492 = element(Y_22786, i_22812); less(t41492, element(Y_22786, (i_22812 + 1.0)), 2); })) && ({ Value t41493 = element(Y_22786, i_22812); less(t41493, Value((num(element(Y_22786, (i_22812 - 2.0))) - 0.5)), 0); })) && ({ Value t41494 = element(Y_22786, i_22812); less(t41494, Value((num(element(Y_22786, (i_22812 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t41495 = S37_22802; ({ const Value t41496[] = {Value(i_22812)}; invoke(t41495, NM(2), SITE(26615), t41496, uint32_t(1)); }); });
} else {
if (less(({ const Value t41497[] = {sd_22791, add(Value(1740.0), n3_22780), add(i0_22782, Value(i_22812))}; call(G.hash_228, undefined, t41497, uint32_t(3)); }), Value(0.34), 0)) {
(void)({ const Value t41498 = G17_22803; ({ const Value t41499[] = {Value(i_22812)}; invoke(t41498, NM(2), SITE(26616), t41499, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t41500 = c2_22787; invoke(t41500, NM(174), SITE(26617), nullptr, uint32_t(0)); });
for (Walk t41501(S37_22802); t41501.next();) { Value i_22813 = t41501.now();
{
Value x_22814 = add(x02_22784, Value((num(i_22813) * num(SP_22785)))); Value foot8_22815 = f2515(i_22813, i0_22782, feet4_22798, Rw_22797, K_22779, n3_22780, z_22781); double len2_22816 = (num(foot8_22815) - num(element(Y_22786, i_22813))); Value j_22817 = add(i0_22782, i_22813); double lean5_22818 = ((side7_22793 * len2_22816) * (0.1 + (0.3 * num(({ const Value t41502[] = {sd_22791, add(Value(1741.0), n3_22780), j_22817}; call(G.hash_228, undefined, t41502, uint32_t(3)); })))));
Value e_22819 = i_22813;
(void)({ const Value t41503 = c2_22787; ({ const Value t41504[] = {x_22814, element(Y_22786, i_22813)}; invoke(t41503, NM(181), SITE(26618), t41504, uint32_t(2)); }); });
while ((((less(add(e_22819, Value(side7_22793)), Value(0.0), 1) && ({ Value t41505 = add(e_22819, Value(side7_22793)); less(t41505, Value((num(N8_22783) - 1.0)), 0); })) && (std::fabs((num(e_22819) - num(i_22813))) < 14.0)) && ({ Value t41506 = element(Y_22786, add(e_22819, Value(side7_22793))); less(t41506, Value((num(element(Y_22786, e_22819)) - 1.0)), 3); }))) {
{
(void)(e_22819 = add(e_22819, Value(side7_22793)));
(void)({ const Value t41507 = c2_22787; ({ const Value t41508[] = {add(x02_22784, Value((num(e_22819) * num(SP_22785)))), element(Y_22786, e_22819)}; invoke(t41507, NM(180), SITE(26619), t41508, uint32_t(2)); }); });
}
}
Value xe_22820 = add(x02_22784, Value((num(e_22819) * num(SP_22785))));
(void)({ const Value t41509 = c2_22787; ({ const Value t41510[] = {add(xe_22820, Value((side7_22793 * 3.0))), ({ const Value t41511[] = {element(Y_22786, e_22819), foot8_22815, Value(0.55)}; call(G.mix3_225, undefined, t41511, uint32_t(3)); })}; invoke(t41509, NM(180), SITE(26620), t41510, uint32_t(2)); }); });
{ double q2_22821 = 1.0;
for (; (q2_22821 < 6.0); (q2_22821 = (q2_22821 + 1.0))) {
(void)({ const Value t41513 = c2_22787; ({ const Value t41514[] = {({ const Value t41515[] = {xe_22820, add(x_22814, Value(lean5_22818)), Value((q2_22821 / 6.0))}; call(G.mix3_225, undefined, t41515, uint32_t(3)); }), Value((num(foot8_22815) - (len2_22816 * (truthy(double(i32(q2_22821) & i32(1.0))) ? (0.02 + (0.1 * num(({ const Value t41516[] = {sd_22791, Value((1743.0 + q2_22821)), j_22817}; call(G.hash_228, undefined, t41516, uint32_t(3)); })))) : (0.2 + (0.16 * num(({ const Value t41517[] = {sd_22791, Value((1743.0 + q2_22821)), j_22817}; call(G.hash_228, undefined, t41517, uint32_t(3)); }))))))))}; invoke(t41513, NM(180), SITE(26621), t41514, uint32_t(2)); }); });
} }
{ double q2_22822 = 5.0;
for (; (q2_22822 > 0.0); (q2_22822 = (q2_22822 - 1.0))) {
{
double u_22823 = (q2_22822 / 5.0);
(void)({ const Value t41519 = c2_22787; ({ const Value t41520[] = {({ Value t41521 = add(x_22814, Value((lean5_22818 * u_22823))); add(t41521, Value(((side7_22793 * (truthy(double(i32(q2_22822) & i32(1.0))) ? 0.07 : (-0.05))) * len2_22816))); }), ({ Value t41523 = element(Y_22786, i_22813); add(t41523, Value(((len2_22816 * u_22823) * (0.86 + (0.1 * num(({ const Value t41522[] = {sd_22791, Value((1742.0 + q2_22822)), j_22817}; call(G.hash_228, undefined, t41522, uint32_t(3)); }))))))); })}; invoke(t41519, NM(180), SITE(26622), t41520, uint32_t(2)); }); });
}
} }
(void)({ const Value t41524 = c2_22787; invoke(t41524, NM(179), SITE(26623), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41526 = ({ const Value t41525[] = {dark5_22801, Value((0.56 * hard_22796))}; call(css12_22788, undefined, t41525, uint32_t(2)); }); set(c2_22787, NM(25), t41526, SITE(26624)); t41526; });
(void)({ const Value t41527 = c2_22787; invoke(t41527, NM(176), SITE(26625), nullptr, uint32_t(0)); });
(void)({ const Value t41528 = c2_22787; invoke(t41528, NM(174), SITE(26626), nullptr, uint32_t(0)); });
for (Walk t41529(G17_22803); t41529.next();) { Value i_22824 = t41529.now();
{
Value x_22825 = add(add(x02_22784, Value((num(i_22824) * num(SP_22785)))), Value(2.0)); Value foot8_22826 = f2515(i_22824, i0_22782, feet4_22798, Rw_22797, K_22779, n3_22780, z_22781); Value j_22827 = add(i0_22782, i_22824); double len2_22828 = ({ double t41531 = (num(foot8_22826) - num(element(Y_22786, i_22824))); (t41531 * (0.3 + (0.4 * num(({ const Value t41530[] = {sd_22791, add(Value(1751.0), n3_22780), j_22827}; call(G.hash_228, undefined, t41530, uint32_t(3)); }))))); }); double w_22829 = (1.4 + (len2_22828 * 0.1)); double d_22830 = (((num(({ const Value t41532[] = {sd_22791, add(Value(1752.0), n3_22780), j_22827}; call(G.hash_228, undefined, t41532, uint32_t(3)); })) - 0.5) * len2_22828) * 0.4); Value y_22831 = ({ Value t41533 = element(Y_22786, i_22824); add(t41533, Value(((num(foot8_22826) - num(element(Y_22786, i_22824))) * 0.1))); });
(void)({ const Value t41534 = c2_22787; ({ const Value t41535[] = {x_22825, y_22831}; invoke(t41534, NM(181), SITE(26627), t41535, uint32_t(2)); }); });
(void)({ const Value t41536 = c2_22787; ({ const Value t41537[] = {add(add(x_22825, Value((d_22830 * 0.5))), Value((w_22829 * side7_22793))), add(y_22831, Value((len2_22828 * 0.5)))}; invoke(t41536, NM(180), SITE(26628), t41537, uint32_t(2)); }); });
(void)({ const Value t41538 = c2_22787; ({ const Value t41539[] = {add(add(x_22825, Value(d_22830)), Value(((w_22829 * side7_22793) * 0.6))), add(y_22831, Value(len2_22828))}; invoke(t41538, NM(180), SITE(26629), t41539, uint32_t(2)); }); });
(void)({ const Value t41540 = c2_22787; ({ const Value t41541[] = {add(x_22825, Value((d_22830 * 0.5))), add(y_22831, Value((len2_22828 * 0.55)))}; invoke(t41540, NM(180), SITE(26630), t41541, uint32_t(2)); }); });
(void)({ const Value t41542 = c2_22787; invoke(t41542, NM(179), SITE(26631), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41544 = ({ const Value t41543[] = {dark5_22801, Value((0.38 * hard_22796))}; call(css12_22788, undefined, t41543, uint32_t(2)); }); set(c2_22787, NM(25), t41544, SITE(26632)); t41544; });
(void)({ const Value t41545 = c2_22787; invoke(t41545, NM(176), SITE(26633), nullptr, uint32_t(0)); });
(void)({ const Value t41546 = c2_22787; invoke(t41546, NM(174), SITE(26634), nullptr, uint32_t(0)); });
for (Walk t41547(G17_22803); t41547.next();) { Value i_22832 = t41547.now();
{
Value j_22833 = add(i0_22782, i_22832); Value h4_22834 = ({ const Value t41548[] = {sd_22791, add(Value(1753.0), n3_22780), j_22833}; call(G.hash_228, undefined, t41548, uint32_t(3)); }); Value foot8_22835 = f2515(i_22832, i0_22782, feet4_22798, Rw_22797, K_22779, n3_22780, z_22781);
if (less(h4_22834, Value(0.5), 1)) {
continue;
}
double x_22836 = (num(add(x02_22784, Value((num(i_22832) * num(SP_22785))))) - 3.0); Value y_22837 = ({ Value t41550 = element(Y_22786, i_22832); add(t41550, Value(({ double t41549 = (num(foot8_22835) - num(element(Y_22786, i_22832))); (t41549 * (0.24 + (0.4 * num(h4_22834)))); }))); }); double l_22838 = (5.0 + (12.0 * num(h4_22834)));
(void)({ const Value t41551 = c2_22787; ({ const Value t41552[] = {Value(x_22836), y_22837}; invoke(t41551, NM(181), SITE(26635), t41552, uint32_t(2)); }); });
(void)({ const Value t41553 = c2_22787; ({ const Value t41554[] = {Value((x_22836 + l_22838)), add(y_22837, Value((l_22838 * 0.3)))}; invoke(t41553, NM(180), SITE(26636), t41554, uint32_t(2)); }); });
(void)({ const Value t41555 = c2_22787; ({ const Value t41556[] = {Value((x_22836 + (l_22838 * 0.7))), add(y_22837, Value((l_22838 * 0.5)))}; invoke(t41555, NM(180), SITE(26637), t41556, uint32_t(2)); }); });
(void)({ const Value t41557 = c2_22787; invoke(t41557, NM(179), SITE(26638), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41562 = ({ const Value t41558[] = {({ const Value t41559[] = {get(L3_22790, NM(289), SITE(26639)), ({ const Value t41560 = L3_22790; ({ const Value t41561[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t41560, NM(282), SITE(26640), t41561, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_22795))))}; call(mixc17_22789, undefined, t41559, uint32_t(3)); }), Value((0.24 * hard_22796))}; call(css12_22788, undefined, t41558, uint32_t(2)); }); set(c2_22787, NM(25), t41562, SITE(26641)); t41562; });
(void)({ const Value t41563 = c2_22787; invoke(t41563, NM(176), SITE(26642), nullptr, uint32_t(0)); });
return undefined;
}
// rounds 66639
Value f2575(Value K_23228, Value n3_23229, Value z_23230, Value i0_23231, Value N8_23232, Value x02_23233, Value dx_23234, Value SP_23235, Value Y_23236) { Globals& G = *now_; 
const Value t42399 = K_23228; needObject(t42399); Value c2_23237 = get(t42399, NM(154), SITE(27150)); Value css12_23238 = get(t42399, NM(248), SITE(27151)); Value L3_23239 = get(t42399, NM(186), SITE(27152)); Value sd_23240 = get(get(K_23228, NM(144), SITE(27153)), NM(131), SITE(27154)); Value z2_23241 = element(made(SHAPE(449), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_23230); Value G17_23242 = element(made(SHAPE(449), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_23230);
if (!truthy(z2_23241)) {
return undefined;
}
Value on13_23243 = ({ const Value t42400[] = {K_23228, TX(1948)}; call(G.share2_2147, undefined, t42400, uint32_t(2)); }); double zc_23244 = (num(add(z_23230, z2_23241)) / 2.0); double m3_23245 = ({ Value t42401 = get(K_23228, NM(196), SITE(27155)); (num(t42401) / num(add(Value(zc_23244), get(K_23228, NM(300), SITE(27156))))); }); Value green4_23246 = ({ const Value t42402[] = {({ double t42403 = (num(get(get(K_23228, NM(146), SITE(27157)), NM(147), SITE(27158))) / 24.0); add(Value(t42403), get(get(K_23228, NM(144), SITE(27159)), NM(366), SITE(27160))); }), Value(90.0), Value(130.0)}; call(G.ease_227, undefined, t42402, uint32_t(3)); });
(void)({ green4_23246; undefined; });
{ Box* j_23247 = box(Value((std::floor(((num(i0_23231) * num(dx_23234)) / num(G17_23242))) - 1.0)));
for (bool t42404 = false;; t42404 = true) { if (t42404) { j_23247 = box(j_23247->v); (j_23247->v = Value((num(j_23247->v) + 1.0)));
 } if (!({ Value t42405 = j_23247->v; less(t42405, Value((std::ceil(((num(add(i0_23231, N8_23232)) * num(dx_23234)) / num(G17_23242))) + 1.0)), 2); })) break;
{
double X_23249 = (num(({ Value t42406 = add(j_23247->v, Value(0.5)); add(t42406, Value((0.3 * (num(f2576(1.0, sd_23240, j_23247, n3_23229)) - 0.5)))); })) * num(G17_23242));
if ((less(f2576(0.0, sd_23240, j_23247, n3_23229), Value(0.74), 1) || less(({ const Value t42407[] = {Value(X_23249)}; call(on13_23243, undefined, t42407, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R4_23250 = (num(G17_23242) * 0.42); Value x_23251 = ({ const Value t42408 = K_23228; ({ const Value t42409[] = {Value(X_23249), Value(zc_23244)}; invoke(t42408, NM(311), SITE(27161), t42409, uint32_t(2)); }); }); Value y02_23252 = ({ const Value t42410 = K_23228; ({ const Value t42411[] = {({ const Value t42412 = get(K_23228, NM(78), SITE(27162)); ({ const Value t42413[] = {Value(X_23249), z_23230}; invoke(t42412, NM(53), SITE(27163), t42413, uint32_t(2)); }); }), z_23230}; invoke(t42410, NM(312), SITE(27164), t42411, uint32_t(2)); }); }); Value y12_23253 = ({ const Value t42414 = K_23228; ({ const Value t42415[] = {({ const Value t42416 = get(K_23228, NM(78), SITE(27165)); ({ const Value t42417[] = {Value(X_23249), z2_23241}; invoke(t42416, NM(53), SITE(27166), t42417, uint32_t(2)); }); }), z2_23241}; invoke(t42414, NM(312), SITE(27167), t42415, uint32_t(2)); }); }); double ry_23254 = Jmax(1.2, ((num(y12_23253) - num(y02_23252)) * 0.44)); double y_23255 = (num(add(y02_23252, y12_23253)) / 2.0);
if ((({ Value t42418 = add(x_23251, Value((R4_23250 * m3_23245))); less(t42418, get(get(K_23228, NM(107), SITE(27168)), NM(7), SITE(27169)), 0); }) || ({ double t42419 = (num(x_23251) - (R4_23250 * m3_23245)); less(Value(t42419), get(K_23228, NM(315), SITE(27170)), 1); }))) {
continue;
}
Value q2_23256 = ({ Value t42420 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t42420, double(i32((num(f2576(2.0, sd_23240, j_23247, n3_23229)) * 4.0)) | i32(0.0))); });
(void)({ const Value t42421 = c2_23237; invoke(t42421, NM(31), SITE(27171), nullptr, uint32_t(0)); });
(void)({ const Value t42422 = c2_23237; invoke(t42422, NM(174), SITE(27172), nullptr, uint32_t(0)); });
(void)({ const Value t42423 = c2_23237; ({ const Value t42424[] = {x_23251, Value(y_23255), Value((R4_23250 * m3_23245)), Value(ry_23254), Value(0.0), Value(0.0), Value(G.TAU7_420)}; invoke(t42423, NM(175), SITE(27173), t42424, uint32_t(7)); }); });
(void)({ const Value t42432 = ({ const Value t42425[] = {({ const Value t42426 = K_23228; ({ const Value t42427[] = {Value(zc_23244), ({ const Value t42428 = K_23228; ({ const Value t42429[] = {({ const Value t42430 = L3_23239; ({ const Value t42431[] = {q2_23256}; invoke(t42430, NM(282), SITE(27174), t42431, uint32_t(1)); }); }), Value(0.8)}; invoke(t42428, NM(296), SITE(27175), t42429, uint32_t(2)); }); })}; invoke(t42426, NM(299), SITE(27176), t42427, uint32_t(2)); }); }), Value(0.9)}; call(css12_23238, undefined, t42425, uint32_t(2)); }); set(c2_23237, NM(25), t42432, SITE(27177)); t42432; });
(void)({ const Value t42433 = c2_23237; invoke(t42433, NM(176), SITE(27178), nullptr, uint32_t(0)); });
if ((less(f2576(3.0, sd_23240, j_23247, n3_23229), Value(0.5), 0) && (ry_23254 > 3.0))) {
{
(void)({ const Value t42434 = c2_23237; invoke(t42434, NM(305), SITE(27179), nullptr, uint32_t(0)); });
(void)({ const Value t42435 = c2_23237; invoke(t42435, NM(174), SITE(27180), nullptr, uint32_t(0)); });
{ double e_23258 = 1.0;
for (; (e_23258 < 6.0); (e_23258 = (e_23258 + 1.0))) {
{
double yy_23259 = ((y_23255 - ry_23254) + (((2.0 * ry_23254) * e_23258) / 6.0));
(void)({ const Value t42437 = c2_23237; ({ const Value t42438[] = {Value((num(x_23251) - (R4_23250 * m3_23245))), Value(yy_23259), Value(((2.0 * R4_23250) * m3_23245)), Value(Jmax(0.7, (ry_23254 * 0.12)))}; invoke(t42437, NM(229), SITE(27181), t42438, uint32_t(4)); }); });
}
} }
(void)({ const Value t42446 = ({ const Value t42439[] = {({ const Value t42440 = K_23228; ({ const Value t42441[] = {Value(zc_23244), ({ const Value t42442 = K_23228; ({ const Value t42443[] = {({ const Value t42444 = L3_23239; ({ const Value t42445[] = {listed({Value(171.0), Value(171.0), Value(115.0)})}; invoke(t42444, NM(282), SITE(27182), t42445, uint32_t(1)); }); }), Value(0.8)}; invoke(t42442, NM(296), SITE(27183), t42443, uint32_t(2)); }); })}; invoke(t42440, NM(299), SITE(27184), t42441, uint32_t(2)); }); }), Value(0.5)}; call(css12_23238, undefined, t42439, uint32_t(2)); }); set(c2_23237, NM(25), t42446, SITE(27185)); t42446; });
(void)({ const Value t42447 = c2_23237; invoke(t42447, NM(176), SITE(27186), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42448 = c2_23237; invoke(t42448, NM(38), SITE(27187), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 66999
Value w2606(const Call& c) { (void)c;     Value q2_23487 = c[0]; 
return Value((equal(get(q2_23487, NM(56), SITE(27431)), TX(56)) && !truthy(get(q2_23487, NM(119), SITE(27432)))));
}
// function 71859
Value w2689(const Call& c) { (void)c;   const Value X_24012 = c.fn->held_()[0];  Value q3_24013 = c[0]; 
return Value(((equal(get(q3_24013, NM(56), SITE(28211)), TX(194)) && less(get(q3_24013, NM(133), SITE(28212)), Value(100.0), 0)) && (std::fabs((num(get(q3_24013, NM(77), SITE(28213))) - num(X_24012))) < 50.0)));
}
// rondavel 72556
Value w2698(const Call& c) { Globals& G = *now_; (void)c;     Value K_24045 = c[0]; Value P15_24046 = c[1]; Value mat5_24047 = c[2]; Value s2_24048 = c[3]; Value t44168 = c[4]; if (t44168.undef()) t44168 = Value(object()); const Value t44169 = t44168; needObject(t44169); Value t44170 = get(t44169, NM(7), SITE(28238)); if (t44170.undef()) t44170 = Value(0.0); Value x_24049 = t44170; Value t44171 = get(t44169, NM(152), SITE(28239)); if (t44171.undef()) t44171 = Value(2.3); Value r_24050 = t44171; Value t44172 = get(t44169, NM(197), SITE(28240)); if (t44172.undef()) t44172 = Value(1.9); Value h4_24051 = t44172; Value t44173 = get(t44169, NM(356), SITE(28241)); if (t44173.undef()) t44173 = ({ Value t44175 = G.CLAY3_2344; element(t44175, double(i32((num(({ const Value t44174[] = {s2_24048, Value(1.0)}; call(G.hash_228, undefined, t44174, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); Value wall5_24052 = t44173; Value t44176 = get(t44169, NM(1566), SITE(28242)); if (t44176.undef()) t44176 = listed({Value(176.0), Value(146.0), Value(96.0)}); Value thatch_24053 = t44176; Value t44177 = get(t44169, NM(219), SITE(28243)); if (t44177.undef()) t44177 = Value(0.0); Value lit7_24054 = t44177; 
Value H6_24056 = add(h4_24051, Value((num(r_24050) * (0.95 + (0.2 * num(f2699(2.0, s2_24048))))))); double e_24057 = (num(r_24050) * 1.24); double y_24058 = (num(h4_24051) - 0.16); Value rim4_24059 = Value(array()); Value sun_24060 = ({ const Value t44178 = get(get(K_24045, NM(186), SITE(28244)), NM(1567), SITE(28245)); truthy(t44178) ? t44178 : Value(1.0); }); Value band6_24061 = f2699(3.0, s2_24048);
(void)({ const Value t44179 = P15_24046; ({ const Value t44180[] = {listed({listed({Value((num(x_24049) - num(r_24050))), Value(0.0)}), listed({Value((num(x_24049) - num(r_24050))), h4_24051}), listed({add(x_24049, r_24050), h4_24051}), listed({add(x_24049, r_24050), Value(0.0)})}), ({ const Value t44181[] = {wall5_24052}; call(mat5_24047, undefined, t44181, uint32_t(1)); })}; invoke(t44179, NM(260), SITE(28246), t44180, uint32_t(2)); }); });
(void)({ const Value t44182 = P15_24046; ({ const Value t44183[] = {listed({listed({add(x_24049, Value((num(r_24050) * 0.3))), Value(0.0)}), listed({add(x_24049, Value((num(r_24050) * 0.3))), h4_24051}), listed({add(x_24049, r_24050), h4_24051}), listed({add(x_24049, r_24050), Value(0.0)})}), ({ const Value t44184 = K_24045; ({ const Value t44185[] = {G.BLACK9_2342, Value(0.13)}; invoke(t44184, NM(248), SITE(28247), t44185, uint32_t(2)); }); }), Value(false)}; invoke(t44182, NM(260), SITE(28248), t44183, uint32_t(3)); }); });
if (truthy(({ const Value t44186[] = {P15_24046}; call(G.all2_2347, undefined, t44186, uint32_t(1)); }))) {
{
if (less(band6_24061, Value(0.3), 0)) {
{
(void)({ const Value t44187 = P15_24046; ({ const Value t44188[] = {Value((num(x_24049) - num(r_24050))), Value(0.0), Value((num(r_24050) * 2.0)), Value(0.5), ({ const Value t44189[] = {listed({Value(112.0), Value(72.0), Value(58.0)})}; call(mat5_24047, undefined, t44189, uint32_t(1)); }), Value(false)}; invoke(t44187, NM(107), SITE(28249), t44188, uint32_t(6)); }); });
}
} else {
if (less(band6_24061, Value(0.52), 0)) {
{
Value l_24063 = Value(array());
{ double i_24064 = 0.0;
for (; (i_24064 <= 10.0); (i_24064 = (i_24064 + 1.0))) {
(void)({ const Value t44191 = l_24063; ({ const Value t44192[] = {listed({Value(({ double t44194 = (num(x_24049) - num(r_24050)); (t44194 + (({ double t44193 = (num(r_24050) * 2.0); (t44193 * i_24064); }) / 10.0)); })), Value((truthy(double(i32(i_24064) & i32(1.0))) ? 0.95 : 0.55))})}; invoke(t44191, NM(2), SITE(28250), t44192, uint32_t(1)); }); });
} }
(void)({ const Value t44195 = P15_24046; ({ const Value t44196[] = {listed({l_24063}), ({ const Value t44197[] = {listed({Value(236.0), Value(226.0), Value(204.0)})}; call(mat5_24047, undefined, t44197, uint32_t(1)); }), Value(1.4)}; invoke(t44195, NM(261), SITE(28251), t44196, uint32_t(3)); }); });
(void)({ const Value t44198 = P15_24046; ({ const Value t44199[] = {Value((num(x_24049) - num(r_24050))), Value(0.0), Value((num(r_24050) * 2.0)), Value(0.4), ({ const Value t44200[] = {listed({Value(84.0), Value(62.0), Value(56.0)})}; call(mat5_24047, undefined, t44200, uint32_t(1)); }), Value(false)}; invoke(t44198, NM(107), SITE(28252), t44199, uint32_t(6)); }); });
}
} else {
if (less(band6_24061, Value(0.66), 0)) {
(void)({ const Value t44201 = P15_24046; ({ const Value t44202[] = {Value((num(x_24049) - num(r_24050))), Value((num(h4_24051) * 0.55)), Value((num(r_24050) * 2.0)), Value((num(h4_24051) * 0.45)), ({ const Value t44203[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; call(mat5_24047, undefined, t44203, uint32_t(1)); }), Value(false)}; invoke(t44201, NM(107), SITE(28253), t44202, uint32_t(6)); }); });
}
}
}
}
}
(void)({ const Value t44204[] = {K_24045, P15_24046, Value((num(x_24049) - 0.42)), Value(0.0), Value(0.84), Value(Jmin(1.7, (num(h4_24051) - 0.14))), ({ const Value t44205[] = {listed({Value(68.0), Value(50.0), Value(42.0)})}; call(mat5_24047, undefined, t44205, uint32_t(1)); }), add(s2_24048, Value(4.0)), lit7_24054, ({ const Value t44206[] = {P15_24046}; call(G.all2_2347, undefined, t44206, uint32_t(1)); })}; call(G.window2_2338, undefined, t44204, uint32_t(10)); });
if (truthy(({ const Value t44207[] = {P15_24046}; call(G.all2_2347, undefined, t44207, uint32_t(1)); }))) {
(void)({ const Value t44208[] = {K_24045, P15_24046, add(x_24049, Value((num(r_24050) * 0.5))), Value(0.95), Value(0.36), Value(0.4), ({ const Value t44209[] = {listed({Value(52.0), Value(44.0), Value(42.0)})}; call(mat5_24047, undefined, t44209, uint32_t(1)); }), add(s2_24048, Value(4.0)), lit7_24054}; call(G.window2_2338, undefined, t44208, uint32_t(9)); });
}
{ double i_24065 = 0.0;
for (; (i_24065 <= 12.0); (i_24065 = (i_24065 + 1.0))) {
(void)({ const Value t44211 = rim4_24059; ({ const Value t44212[] = {listed({Value(({ Value t44213 = add(x_24049, Value(e_24057)); (num(t44213) - (((2.0 * e_24057) * i_24065) / 12.0)); })), Value(({ double t44215 = (y_24058 - (truthy(double(i32(i_24065) & i32(1.0))) ? 0.16 : 0.0)); (t44215 - (0.1 * num(({ const Value t44214[] = {s2_24048, Value((20.0 + i_24065))}; call(G.hash_228, undefined, t44214, uint32_t(2)); })))); }))})}; invoke(t44211, NM(2), SITE(28254), t44212, uint32_t(1)); }); });
} }
(void)({ const Value t44216 = P15_24046; ({ const Value t44217[] = {({ Arr* t44218 = array(7); t44218->push(listed({Value((num(x_24049) - e_24057)), Value(y_24058)})); t44218->push(listed({Value((num(x_24049) - (e_24057 * 0.52))), Value((y_24058 + ((num(H6_24056) - num(h4_24051)) * 0.52)))})); t44218->push(listed({Value((num(x_24049) - 0.16)), H6_24056})); t44218->push(listed({x_24049, add(H6_24056, Value(0.26))})); t44218->push(listed({add(x_24049, Value(0.16)), H6_24056})); t44218->push(listed({add(x_24049, Value((e_24057 * 0.52))), Value((y_24058 + ((num(H6_24056) - num(h4_24051)) * 0.52)))})); spread(t44218, rim4_24059); Value{t44218}; }), ({ const Value t44219[] = {thatch_24053}; call(mat5_24047, undefined, t44219, uint32_t(1)); })}; invoke(t44216, NM(260), SITE(28255), t44217, uint32_t(2)); }); });
(void)({ const Value t44220 = P15_24046; ({ const Value t44221[] = {listed({listed({add(x_24049, Value((0.1 * num(sun_24060)))), H6_24056}), listed({add(x_24049, Value(0.16)), H6_24056}), listed({add(x_24049, Value((e_24057 * 0.52))), Value((y_24058 + ((num(H6_24056) - num(h4_24051)) * 0.52)))}), listed({add(x_24049, Value(e_24057)), Value(y_24058)}), listed({add(x_24049, Value((e_24057 * 0.3))), Value((y_24058 - 0.1))})}), ({ const Value t44222 = K_24045; ({ const Value t44223[] = {G.BLACK9_2342, Value(0.16)}; invoke(t44222, NM(248), SITE(28256), t44223, uint32_t(2)); }); }), Value(false)}; invoke(t44220, NM(260), SITE(28257), t44221, uint32_t(3)); }); });
if (truthy(({ const Value t44224[] = {P15_24046}; call(G.all2_2347, undefined, t44224, uint32_t(1)); }))) {
(void)({ const Value t44225 = P15_24046; ({ const Value t44226[] = {({ const Value t44227 = listed({Value((-0.7)), Value((-0.35)), Value(0.02), Value(0.4), Value(0.74)}); ({ const Value t44228[] = {Value(function(w2700, "", 1, {x_24049, H6_24056, Value(e_24057), Value(y_24058), h4_24051}, 2))}; invoke(t44227, NM(16), SITE(28258), t44228, uint32_t(1)); }); }), ({ const Value t44229 = K_24045; ({ const Value t44230[] = {G.BLACK9_2342, Value(0.16)}; invoke(t44229, NM(248), SITE(28259), t44230, uint32_t(2)); }); }), Value(0.7)}; invoke(t44225, NM(261), SITE(28260), t44226, uint32_t(3)); }); });
}
return undefined;
}
// function 75938
Value w2825(const Call& c) { (void)c;     Value a2_24990 = c[0]; Value b_24991 = c[1]; 
return Value(({ Value t46104 = element(b_24991, 2.0); (num(t46104) - num(element(a2_24990, 2.0))); }));
}
// over11 78386
Value f2908(Value K_25767, Value n3_25768, Value z_25769, Value i0_25770, Value N8_25771, Value x02_25772, Value dx_25773, Value SP_25774, Value Y_25775) { Globals& G = *now_; 
(void)({ const Value t47802 = G.view5_2494; ({ const Value t47803[] = {K_25767, n3_25768, z_25769, i0_25770, N8_25771, x02_25772, dx_25773, SP_25774, Y_25775}; invoke(t47802, NM(499), SITE(30426), t47803, uint32_t(9)); }); });
Value A3_25776 = ({ Value t47804 = get(K_25767, NM(389), SITE(30427)); element(t47804, get(K_25767, NM(390), SITE(30428))); }); Value B13_25777 = ({ Value t47805 = get(K_25767, NM(389), SITE(30429)); element(t47805, get(K_25767, NM(392), SITE(30430))); });
if (truthy(({ const bool t47806 = equal(z_25769, Value(15000.0)); !t47806 ? Value(t47806) : f2909(TX(2047), A3_25776, B13_25777); }))) {
(void)f2885(K_25767);
}
if (truthy(({ const Value t47807 = element(G.FIELD3_2520, z_25769); !truthy(t47807) ? t47807 : f2909(TX(2048), A3_25776, B13_25777); }))) {
(void)f2890(K_25767, z_25769, i0_25770, N8_25771, x02_25772, dx_25773, SP_25774, Y_25775);
}
if (truthy(({ const bool t47808 = ((equal(z_25769, Value(150.0)) || equal(z_25769, Value(95.0))) || equal(z_25769, Value(68.0))); !t47808 ? Value(t47808) : f2909(TX(2049), A3_25776, B13_25777); }))) {
(void)f2896(K_25767, z_25769, i0_25770, N8_25771, x02_25772, dx_25773, SP_25774, Y_25775);
}
if (truthy(({ const bool t47809 = (((equal(z_25769, Value(1800.0)) || equal(z_25769, Value(900.0))) || equal(z_25769, Value(480.0))) || equal(z_25769, Value(260.0))); !t47809 ? Value(t47809) : f2909(TX(1833), A3_25776, B13_25777); }))) {
(void)({ const Value t47810[] = {K_25767, z_25769, i0_25770, N8_25771, x02_25772, dx_25773, SP_25774, Y_25775}; call(G.skyline3_6657, undefined, t47810, uint32_t(8)); });
}
return undefined;
}
Value w2908(const Call& c) { (void)c;  return Value(f2908(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// top3 78660
double f2929(Value X_25989, Value PY_25967, Value world_25965, double z_25971, double m3_25972) { Globals& G = *now_; 
return ({ Value t48423 = ({ const Value t48420[] = {({ const Value t48421 = world_25965; ({ const Value t48422[] = {X_25989}; invoke(t48421, NM(40), SITE(30704), t48422, uint32_t(1)); }); }), Value(z_25971)}; call(PY_25967, undefined, t48420, uint32_t(2)); }); (num(t48423) - (G.DECK_2526 * m3_25972)); });
}
// barerows 80070
Value f2954(Value c2_26197, Value rows4_26198, double m3_26199, double mb_26200, Value col_26201) { 
(void)({ const Value t48696 = col_26201; set(c2_26197, NM(173), t48696, SITE(30886)); t48696; });
(void)({ const Value t48697 = c2_26197; invoke(t48697, NM(174), SITE(30887), nullptr, uint32_t(0)); });
for (Walk t48698(rows4_26198); t48698.next();) { const Value t48699 = listOf(t48698.now()); Value x_26202 = element(t48699, 0.0); Value y_26203 = element(t48699, 1.0); Value xb_26204 = element(t48699, 2.0); Value yb_26205 = element(t48699, 3.0);
{
(void)({ const Value t48700 = c2_26197; ({ const Value t48701[] = {x_26202, y_26203}; invoke(t48700, NM(181), SITE(30888), t48701, uint32_t(2)); }); });
(void)({ const Value t48702 = c2_26197; ({ const Value t48703[] = {x_26202, Value((num(y_26203) - (1.5 * m3_26199)))}; invoke(t48702, NM(180), SITE(30889), t48703, uint32_t(2)); }); });
(void)({ const Value t48704 = c2_26197; ({ const Value t48705[] = {xb_26204, yb_26205}; invoke(t48704, NM(181), SITE(30890), t48705, uint32_t(2)); }); });
(void)({ const Value t48706 = c2_26197; ({ const Value t48707[] = {xb_26204, Value((num(yb_26205) - (1.5 * mb_26200)))}; invoke(t48706, NM(180), SITE(30891), t48707, uint32_t(2)); }); });
}
}
(void)({ const double t48708 = Jmax(0.7, (0.11 * m3_26199)); set(c2_26197, NM(177), Value(t48708), SITE(30892)); t48708; });
(void)({ const Value t48709 = c2_26197; invoke(t48709, NM(178), SITE(30893), nullptr, uint32_t(0)); });
(void)({ const Value t48710 = c2_26197; invoke(t48710, NM(174), SITE(30894), nullptr, uint32_t(0)); });
for (Walk t48711(rows4_26198); t48711.next();) { const Value t48712 = listOf(t48711.now()); Value x_26206 = element(t48712, 0.0); Value y_26207 = element(t48712, 1.0); Value xb_26208 = element(t48712, 2.0); Value yb_26209 = element(t48712, 3.0);
for (Walk t48713(((m3_26199 > 5.0) ? listed({Value(1.35), Value(0.8)}) : listed({Value(1.2)}))); t48713.next();) { Value h4_26210 = t48713.now();
{
(void)({ const Value t48714 = c2_26197; ({ const Value t48715[] = {x_26206, Value((num(y_26207) - (num(h4_26210) * m3_26199)))}; invoke(t48714, NM(181), SITE(30895), t48715, uint32_t(2)); }); });
(void)({ const Value t48716 = c2_26197; ({ const Value t48717[] = {xb_26208, Value((num(yb_26209) - (num(h4_26210) * mb_26200)))}; invoke(t48716, NM(180), SITE(30896), t48717, uint32_t(2)); }); });
}
}
}
(void)({ const double t48718 = Jmax(0.4, (0.025 * m3_26199)); set(c2_26197, NM(177), Value(t48718), SITE(30897)); t48718; });
(void)({ const Value t48719 = c2_26197; invoke(t48719, NM(178), SITE(30898), nullptr, uint32_t(0)); });
(void)({ const Value t48720 = c2_26197; invoke(t48720, NM(174), SITE(30899), nullptr, uint32_t(0)); });
for (Walk t48721(rows4_26198); t48721.next();) { const Value t48722 = listOf(t48721.now()); Value x_26211 = element(t48722, 0.0); Value y_26212 = element(t48722, 1.0); Value xb_26213 = element(t48722, 2.0); Value yb_26214 = element(t48722, 3.0);
{ double e_26215 = 1.0;
for (; (e_26215 < 9.0); (e_26215 = (e_26215 + 1.0))) {
{
double u_26216 = (e_26215 / 9.0); double w_26217 = ((u_26216 * mb_26200) / ((m3_26199 * (1.0 - u_26216)) + (u_26216 * mb_26200))); double s2_26218 = ((m3_26199 * (1.0 - w_26217)) + (mb_26200 * w_26217)); Value X_26219 = add(x_26211, Value(((num(xb_26213) - num(x_26211)) * w_26217))); Value Y_26220 = add(y_26212, Value(((num(yb_26214) - num(y_26212)) * w_26217))); double d_26221 = ((truthy(double(i32(e_26215) & i32(1.0))) ? 0.16 : (-0.16)) * s2_26218);
(void)({ const Value t48724 = c2_26197; ({ const Value t48725[] = {X_26219, Y_26220}; invoke(t48724, NM(181), SITE(30900), t48725, uint32_t(2)); }); });
(void)({ const Value t48726 = c2_26197; ({ const Value t48727[] = {Value((num(X_26219) - (d_26221 * 0.4))), Value((num(Y_26220) - (0.45 * s2_26218)))}; invoke(t48726, NM(180), SITE(30901), t48727, uint32_t(2)); }); });
(void)({ const Value t48728 = c2_26197; ({ const Value t48729[] = {add(X_26219, Value(d_26221)), Value((num(Y_26220) - (0.8 * s2_26218)))}; invoke(t48728, NM(180), SITE(30902), t48729, uint32_t(2)); }); });
}
} }
}
(void)({ const double t48730 = Jmax(0.5, (0.08 * m3_26199)); set(c2_26197, NM(177), Value(t48730), SITE(30903)); t48730; });
(void)({ const Value t48731 = c2_26197; invoke(t48731, NM(178), SITE(30904), nullptr, uint32_t(0)); });
return undefined;
}
// function 86033
Value w3022(const Call& c) { (void)c;   const Value f3_26885 = c.fn->held_()[0];  Value c2_26886 = c[0]; Value dim15_26887 = c[1]; Value x02_26888 = c[2]; Value q2_26889 = c[3]; 
(void)({ const Value t50127 = c2_26886; ({ const Value t50128[] = {Value((-num(x02_26888))), Value(0.0)}; invoke(t50127, NM(195), SITE(31706), t50128, uint32_t(2)); }); });
(void)({ const Value t50129[] = {c2_26886, dim15_26887, Value(function(w3023, "", 2, {dim15_26887, c2_26886}, 2)), q2_26889}; call(f3_26885, undefined, t50129, uint32_t(4)); });
return undefined;
}
// r 86096
Value f3033(double n3_26955, Value world_26937, Box* i_26949) { Globals& G = *now_; 
return ({ const Value t50216[] = {get(world_26937, NM(131), SITE(31787)), Value((2360.0 + n3_26955)), i_26949->v}; call(G.hash_228, undefined, t50216, uint32_t(3)); });
}
// function 92136
Value w3200(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_28247 = c.fn->held_()[0]; const Value seen2_28255 = c.fn->held_()[1]; const Value at15_28259 = c.fn->held_()[2]; const Value K_28245 = c.fn->held_()[3]; const Value Q5_28246 = c.fn->held_()[4]; const Value U2_28260 = c.fn->held_()[5]; const Value thing2_28257 = c.fn->held_()[6]; const Value busy3_28252 = c.fn->held_()[7]; const Value time_28250 = c.fn->held_()[8]; const Value c2_28248 = c.fn->held_()[9]; const Value row7_28258 = c.fn->held_()[10];  Value i_28331 = c[0]; Value r_28332 = c[1]; 
double X_28333 = (num(({ Value t53505 = add(i_28331, Value(0.5)); add(t53505, Value((0.5 * (num(({ const Value t53504[] = {Value(1.0)}; call(r_28332, undefined, t53504, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_28334 = ({ const Value t53506[] = {Value(0.0)}; call(r_28332, undefined, t53506, uint32_t(1)); }); double z_28335 = (52.0 + (3.0 * num(({ const Value t53507[] = {Value(2.0)}; call(r_28332, undefined, t53507, uint32_t(1)); })))); double sd_28336 = std::floor((num(({ const Value t53508[] = {Value(3.0)}; call(r_28332, undefined, t53508, uint32_t(1)); })) * 12.0));
if (truthy(get(st4_28247, NM(456), SITE(33718)))) {
{
double g_28337 = Jmod((Jmod(num(i_28331), 24.0) + 24.0), 24.0); double C6_28338 = (num(add(i_28331, Value(0.5))) * 9.0);
if (truthy(({ const Value t53510 = ({ const Value t53509 = get(st4_28247, NM(30), SITE(33719)); !truthy(t53509) ? t53509 : Value((g_28337 > 9.0)); }); !truthy(t53510) ? t53510 : Value((g_28337 < 13.0)); }))) {
{
if (((g_28337 == 11.0) && f3188(Value(C6_28338), Value(54.0), Value(16.0), K_28245, Q5_28246))) {
(void)f3197(Value(54.0), Value(function(w3201, "", 0, {K_28245, Q5_28246, U2_28260, st4_28247, Value(C6_28338), r_28332, i_28331}, 2)), row7_28258);
}
return undefined;
}
}
if (truthy(double(i32(num(i_28331)) & i32(1.0)))) {
{
Value own9_28339 = ({ const Value t53511[] = {st4_28247, get(Q5_28246, NM(131), SITE(33720)), i_28331}; call(G.landmark_2927, undefined, t53511, uint32_t(3)); });
if (truthy(({ const Value t53513 = ({ const Value t53512 = own9_28339; truthy(t53512) ? t53512 : Value(less(q2_28334, get(st4_28247, NM(60), SITE(33721)), 0)); }); !truthy(t53513) ? t53513 : Value(f3188(Value(C6_28338), Value(z_28335), Value(6.0), K_28245, Q5_28246)); }))) {
{
Value it_28340 = ({ const Value t53516 = own9_28339; truthy(t53516) ? t53516 : ({ const Value t53514[] = {st4_28247, ({ const Value t53515[] = {Value(4.0)}; call(r_28332, undefined, t53515, uint32_t(1)); })}; call(G.pickItem_2928, undefined, t53514, uint32_t(2)); }); });
(void)f3197(Value(z_28335), Value(function(w3202, "", 0, {K_28245, Q5_28246, U2_28260, it_28340, Value(C6_28338), Value(z_28335), r_28332, i_28331}, 2)), row7_28258);
return undefined;
}
}
}
}
}
}
if (!f3188(Value(X_28333), Value(z_28335), undefined, K_28245, Q5_28246)) {
return undefined;
}
if (less(q2_28334, get(st4_28247, NM(234), SITE(33722)), 0)) {
(void)f3197(Value(z_28335), Value(function(w3203, "", 0, {st4_28247, thing2_28257, Value(X_28333), Value(z_28335), Value(sd_28336), seen2_28255, K_28245, Q5_28246}, 2)), row7_28258);
} else {
if ((less(q2_28334, add(get(st4_28247, NM(234), SITE(33723)), Value(0.1)), 0) && !equal(get(Q5_28246, NM(56), SITE(33724)), TX(1834)))) {
(void)f3197(Value(z_28335), Value(function(w3204, "", 0, {thing2_28257, Value(X_28333), Value(z_28335), Value(sd_28336), seen2_28255, K_28245, Q5_28246}, 2)), row7_28258);
} else {
if (truthy(({ const bool t53517 = less(q2_28334, add(get(st4_28247, NM(234), SITE(33725)), Value(0.18)), 0); !t53517 ? Value(t53517) : get(st4_28247, NM(1544), SITE(33726)); }))) {
(void)f3197(Value(z_28335), Value(function(w3205, "", 0, {Value(X_28333), K_28245, Q5_28246, Value(z_28335), r_28332, busy3_28252}, 2)), row7_28258);
} else {
if (truthy(({ const bool t53518 = less(q2_28334, add(get(st4_28247, NM(234), SITE(33727)), Value(0.24)), 0); !t53518 ? Value(t53518) : get(st4_28247, NM(1544), SITE(33728)); }))) {
(void)f3197(Value(z_28335), Value(function(w3206, "", 0, {thing2_28257, Value(X_28333), Value(z_28335), Value(sd_28336), seen2_28255, K_28245, Q5_28246}, 2)), row7_28258);
} else {
if (truthy(({ const bool t53519 = less(q2_28334, add(get(st4_28247, NM(234), SITE(33729)), Value(0.27)), 0); !t53519 ? Value(t53519) : get(st4_28247, NM(919), SITE(33730)); }))) {
(void)f3197(Value(z_28335), Value(function(w3207, "", 0, {thing2_28257, Value(X_28333), Value(z_28335), busy3_28252, time_28250, r_28332, K_28245, seen2_28255, Q5_28246}, 2)), row7_28258);
} else {
if (truthy(({ const bool t53520 = less(q2_28334, add(get(st4_28247, NM(234), SITE(33731)), Value(0.3)), 0); !t53520 ? Value(t53520) : get(st4_28247, NM(919), SITE(33732)); }))) {
(void)f3197(Value(z_28335), Value(function(w3208, "", 0, {thing2_28257, Value(X_28333), Value(z_28335), K_28245, c2_28248, time_28250, Q5_28246, seen2_28255}, 2)), row7_28258);
}
}
}
}
}
}
if ((less(({ const Value t53521[] = {Value(20.0)}; call(r_28332, undefined, t53521, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q5_28246, NM(56), SITE(33733)), TX(1834)))) {
(void)f3197(Value(43.0), Value(function(w3209, "", 0, {seen2_28255, Value(X_28333), thing2_28257, r_28332, busy3_28252, K_28245, i_28331, Q5_28246}, 2)), row7_28258);
}
return undefined;
}
// sparks 92332
Value f3244(Value K_28450, Value P15_28451, double x_28452, double y_28453, Value m3_28454, Value k_28455, double n3_28456) { if (missing(n3_28456)) n3_28456 = 16.0; 
const Value t53809 = K_28450; needObject(t53809); Value c2_28457 = get(t53809, NM(154), SITE(33881)); Value time_28458 = get(t53809, NM(148), SITE(33882));
(void)({ const double t53810 = Jmax(1.0, (0.05 * num(m3_28454))); set(c2_28457, NM(177), Value(t53810), SITE(33883)); t53810; });
{ double i_28459 = 0.0;
for (; (i_28459 < n3_28456); (i_28459 = (i_28459 + 1.0))) {
{
const Value t53812 = listOf(f61(time_28458, Value(0.55), Value(i_28459), k_28455)); Value u_28460 = element(t53812, 0.0); Value r_28461 = element(t53812, 1.0); double T5_28462 = (num(u_28460) * 2.2); double v_28463 = (1.4 + (2.6 * num(({ const Value t53813[] = {Value(1.0)}; call(r_28461, undefined, t53813, uint32_t(1)); })))); double a2_28464 = (0.3 + (1.5 * num(({ const Value t53814[] = {Value(2.0)}; call(r_28461, undefined, t53814, uint32_t(1)); })))); double X_28465 = (x_28452 - ((std::cos(a2_28464) * v_28463) * T5_28462)); double Y_28466 = ((y_28453 + ((std::sin(a2_28464) * v_28463) * T5_28462)) - ((0.81 * T5_28462) * T5_28462));
if ((Y_28466 < 0.05)) {
continue;
}
(void)({ const Value t53819 = ({ const Value t53815 = K_28450; ({ const Value t53816[] = {({ const Value t53817 = K_28450; ({ const Value t53818[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_28460}; invoke(t53817, NM(249), SITE(33884), t53818, uint32_t(3)); }); }), Value((1.0 - (num(u_28460) * 0.8)))}; invoke(t53815, NM(248), SITE(33885), t53816, uint32_t(2)); }); }); set(c2_28457, NM(25), t53819, SITE(33886)); t53819; });
(void)({ const Value t53820 = c2_28457; ({ const Value t53821[] = {({ const Value t53822 = P15_28451; ({ const Value t53823[] = {Value(X_28465)}; invoke(t53822, NM(108), SITE(33887), t53823, uint32_t(1)); }); }), ({ const Value t53824 = P15_28451; ({ const Value t53825[] = {Value(Y_28466)}; invoke(t53824, NM(256), SITE(33888), t53825, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_28454)))), Value(Jmax(1.3, (0.07 * num(m3_28454))))}; invoke(t53820, NM(44), SITE(33889), t53821, uint32_t(4)); }); });
}
} }
return undefined;
}
// pools2 92786
Value f3279(Value K_28753, Value Q5_28754, double z_28755) { Globals& G = *now_; 
if (truthy(get(K_28753, NM(1619), SITE(34326)))) {
{
(void)({ const Value t54634 = K_28753; ({ const Value t54635[] = {TX(2196), made(SHAPE(500), {Value(z_28755)})}; invoke(t54634, NM(1619), SITE(34327), t54635, uint32_t(2)); }); });
return undefined;
}
}
double G17_28756 = 90.0; const Value t54637 = listOf(({ const Value t54636[] = {K_28753, Value(z_28755), Value(30.0)}; call(G.span3_2934, undefined, t54636, uint32_t(3)); })); Value x02_28757 = element(t54637, 0.0); Value x12_28758 = element(t54637, 1.0);
{ double i_28759 = std::floor((num(x02_28757) / G17_28756));
for (; ({ double t54639 = i_28759; (t54639 <= std::ceil((num(x12_28758) / G17_28756))); }); (i_28759 = (i_28759 + 1.0))) {
{
if (less(({ const Value t54640[] = {get(Q5_28754, NM(131), SITE(34328)), Value(7660.0), Value(i_28759)}; call(G.hash_228, undefined, t54640, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_28760 = ((i_28759 + 0.5) * G17_28756); double m3_28761 = ({ Value t54641 = get(K_28753, NM(196), SITE(34329)); (num(t54641) / num(add(Value(z_28755), get(K_28753, NM(300), SITE(34330))))); }); Value x_28762 = ({ const Value t54642 = K_28753; ({ const Value t54643[] = {Value(X_28760), Value(z_28755)}; invoke(t54642, NM(311), SITE(34331), t54643, uint32_t(2)); }); }); Value y_28763 = ({ const Value t54644 = K_28753; ({ const Value t54645[] = {({ const Value t54646 = Q5_28754; ({ const Value t54647[] = {Value(X_28760)}; invoke(t54646, NM(381), SITE(34332), t54647, uint32_t(1)); }); }), Value(z_28755)}; invoke(t54644, NM(312), SITE(34333), t54645, uint32_t(2)); }); }); double w_28764 = (16.0 + (12.0 * num(({ const Value t54648[] = {get(Q5_28754, NM(131), SITE(34334)), Value(7661.0), Value(i_28759)}; call(G.hash_228, undefined, t54648, uint32_t(3)); }))));
if ((less(Value((X_28760 - w_28764)), ({ const Value t54649 = Q5_28754; ({ const Value t54650[] = {Value(z_28755)}; invoke(t54649, NM(120), SITE(34335), t54650, uint32_t(1)); }); }), 0) || less(Value((X_28760 + w_28764)), ({ const Value t54651 = Q5_28754; ({ const Value t54652[] = {Value(z_28755)}; invoke(t54651, NM(121), SITE(34336), t54652, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_28765 = ({ const Value t54654 = ({ Value t54653 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t54653, double(i32(Jmod(i_28759, 3.0)) & i32(3.0))); }); truthy(t54654) ? t54654 : listed({Value(90.0), Value(220.0), Value(226.0)}); }); double a2_28766 = (0.5 + (0.12 * std::sin(({ double t54655 = (num(get(K_28753, NM(148), SITE(34337))) * 0.4); (t54655 + i_28759); }))));
(void)({ Value t54661 = get(K_28753, NM(154), SITE(34340)); ({ const Value t54660 = ({ const Value t54656 = K_28753; ({ const Value t54657[] = {({ const Value t54658 = K_28753; ({ const Value t54659[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_28765, Value((a2_28766 * 0.6))}; invoke(t54658, NM(249), SITE(34338), t54659, uint32_t(3)); }); })}; invoke(t54656, NM(248), SITE(34339), t54657, uint32_t(1)); }); }); set(t54661, NM(25), t54660, SITE(34341)); t54660; }); });
(void)({ const Value t54662 = get(K_28753, NM(154), SITE(34342)); invoke(t54662, NM(174), SITE(34343), nullptr, uint32_t(0)); });
(void)({ const Value t54663 = get(K_28753, NM(154), SITE(34344)); ({ const Value t54664[] = {x_28762, y_28763, Value((w_28764 * m3_28761)), Value(Jmax(1.5, (2.2 * m3_28761))), Value(0.0), Value(0.0), Value(G.TAU48_2930)}; invoke(t54663, NM(175), SITE(34345), t54664, uint32_t(7)); }); });
(void)({ const Value t54665 = get(K_28753, NM(154), SITE(34346)); invoke(t54665, NM(176), SITE(34347), nullptr, uint32_t(0)); });
(void)({ Value t54671 = get(K_28753, NM(154), SITE(34350)); ({ const Value t54670 = ({ const Value t54666 = K_28753; ({ const Value t54667[] = {({ const Value t54668 = K_28753; ({ const Value t54669[] = {col_28765, G.WHITE19_2931, Value(0.4)}; invoke(t54668, NM(249), SITE(34348), t54669, uint32_t(3)); }); }), Value(0.7)}; invoke(t54666, NM(248), SITE(34349), t54667, uint32_t(2)); }); }); set(t54671, NM(173), t54670, SITE(34351)); t54670; }); });
(void)({ const double t54672 = 0.8; set(get(K_28753, NM(154), SITE(34352)), NM(177), Value(t54672), SITE(34353)); t54672; });
(void)({ const Value t54673 = get(K_28753, NM(154), SITE(34354)); invoke(t54673, NM(178), SITE(34355), nullptr, uint32_t(0)); });
(void)({ const Value t54674[] = {K_28753, x_28762, y_28763, Value(((w_28764 * m3_28761) * 1.6)), col_28765, Value((0.3 * a2_28766))}; call(G.glow3_2430, undefined, t54674, uint32_t(6)); });
}
} }
return undefined;
}
// P15 93140
Value f3313(Value q2_29019, Value K_29012, Value L3_29017) { 
return ({ const Value t55265 = K_29012; ({ const Value t55266[] = {({ const Value t55267 = L3_29017; ({ const Value t55268[] = {q2_29019}; invoke(t55267, NM(282), SITE(34745), t55268, uint32_t(1)); }); }), get(L3_29017, NM(78), SITE(34746)), Value(0.12)}; invoke(t55265, NM(249), SITE(34747), t55266, uint32_t(3)); }); });
}
Value w3313(const Call& c) { (void)c; const Value K_29012 = c.fn->held_()[0]; const Value L3_29017 = c.fn->held_()[1]; return Value(f3313(c[0], K_29012, L3_29017)); }
// css 93218
Value w3332(const Call& c) { (void)c;      
return TX(2);
}
// function 95533
Value w3444(const Call& c) { (void)c;     Value R5_30014 = c[0]; 
return Value((!truthy(get(R5_30014, NM(124), SITE(36056))) ? 1.0 : 0.0));
}
// seen2 97647
Value f3528(double a2_30643, double b_30644, Value K_30626, double L0_30633, double nb_30634, Value hide_30635) { Globals& G = *now_; 
if (truthy(get(K_30626, NM(404), SITE(36866)))) {
return Value(100000.0);
}
Value t_30645 = Value((-100000.0));
{ Value q2_30646 = ({ const Value t58656[] = {Value(std::floor(((a2_30643 - L0_30633) / G.BIN2_3232))), Value(0.0), Value((nb_30634 - 1.0))}; call(G.clamp4_224, undefined, t58656, uint32_t(3)); });
for (; ({ Value t58658 = q2_30646; less(t58658, ({ const Value t58657[] = {Value(std::floor(((b_30644 - L0_30633) / G.BIN2_3232))), Value(0.0), Value((nb_30634 - 1.0))}; call(G.clamp4_224, undefined, t58657, uint32_t(3)); }), 2); }); (q2_30646 = Value((num(q2_30646) + 1.0)))) {
if (({ Value t58659 = element(hide_30635, q2_30646); less(t58659, t_30645, 1); })) {
(void)(t_30645 = element(hide_30635, q2_30646));
}
} }
return t_30645;
}
// vend 97959
Value f3557(Value K_30904, Value P15_30905, Value a2_30906, Value s2_30907, double w_30908) { Globals& G = *now_; if (missing(w_30908)) w_30908 = 1.02; 
const Value t59284 = K_30904; needObject(t59284); Value L3_30909 = get(t59284, NM(186), SITE(37191)); Value f3_30910 = ({ const Value t59285[] = {K_30904}; call(G.near6_2426, undefined, t59285, uint32_t(1)); }); Value q2_30911 = ({ Value t59287 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t59287, ({ const Value t59286[] = {s2_30907, Value(5.0)}; call(G.mod2_3213, undefined, t59286, uint32_t(2)); })); }); Value n3_30912 = ({ const Value t59288[] = {K_30904}; call(G.eve3_3159, undefined, t59288, uint32_t(1)); });
if (less(n3_30912, Value(0.03), 1)) {
{
(void)({ const Value t59289[] = {K_30904, ({ const Value t59290 = P15_30905; ({ const Value t59291[] = {add(a2_30906, Value((w_30908 / 2.0)))}; invoke(t59290, NM(108), SITE(37192), t59291, uint32_t(1)); }); }), ({ const Value t59292 = P15_30905; ({ const Value t59293[] = {Value(1.1)}; invoke(t59292, NM(256), SITE(37193), t59293, uint32_t(1)); }); }), Value((2.2 * num(get(P15_30905, NM(250), SITE(37194))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_30912)))}; call(G.glow3_2430, undefined, t59289, uint32_t(6)); });
}
}
(void)({ const Value t59294 = P15_30905; ({ const Value t59295[] = {a2_30906, Value(0.06), Value(w_30908), Value(1.78), ({ const Value t59296[] = {q2_30911}; call(f3_30910, undefined, t59296, uint32_t(1)); })}; invoke(t59294, NM(107), SITE(37195), t59295, uint32_t(5)); }); });
(void)({ const Value t59297 = P15_30905; ({ const Value t59298[] = {add(a2_30906, Value(0.07)), Value(0.84), Value((w_30908 - 0.14)), Value(0.9), ({ const Value t59299 = K_30904; ({ const Value t59300[] = {({ const Value t59301 = K_30904; ({ const Value t59302[] = {({ const Value t59303 = L3_30909; ({ const Value t59304[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t59303, NM(282), SITE(37196), t59304, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_30912}; invoke(t59301, NM(249), SITE(37197), t59302, uint32_t(3)); }); })}; invoke(t59299, NM(248), SITE(37198), t59300, uint32_t(1)); }); })}; invoke(t59297, NM(107), SITE(37199), t59298, uint32_t(5)); }); });
if (less(get(P15_30905, NM(250), SITE(37200)), Value(5.0), 1)) {
{
{ double j_30913 = 0.0;
for (; (j_30913 < 3.0); (j_30913 = (j_30913 + 1.0))) {
{ double e_30914 = 0.0;
for (; (e_30914 < 7.0); (e_30914 = (e_30914 + 1.0))) {
(void)({ const Value t59307 = P15_30905; ({ const Value t59308[] = {({ Value t59309 = add(a2_30906, Value(0.1)); add(t59309, Value(((e_30914 * (w_30908 - 0.2)) / 7.0))); }), Value((0.9 + (j_30913 * 0.28))), Value((((w_30908 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t59310[] = {({ Value t59312 = G.BAND_3146; element(t59312, Jmod(double(i32(num(add(Value(({ double t59311 = (e_30914 * 3.0); (t59311 + (j_30913 * 5.0)); })), s2_30907))) & i32(255.0)), 9.0)); })}; call(f3_30910, undefined, t59310, uint32_t(1)); }), Value(false)}; invoke(t59307, NM(107), SITE(37201), t59308, uint32_t(6)); }); });
} }
} }
(void)({ const Value t59313 = P15_30905; ({ const Value t59314[] = {listed({listed({listed({add(a2_30906, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_30906, Value(w_30908))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_30906, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_30906, Value(w_30908))) - 0.07)), Value(1.44)})})}), ({ const Value t59315 = K_30904; ({ const Value t59316[] = {G.BLACK20_3142, Value(0.3)}; invoke(t59315, NM(248), SITE(37202), t59316, uint32_t(2)); }); }), Value(0.6)}; invoke(t59313, NM(261), SITE(37203), t59314, uint32_t(3)); }); });
(void)({ const Value t59317 = P15_30905; ({ const Value t59318[] = {add(a2_30906, Value(0.14)), Value(0.2), Value((w_30908 * 0.56)), Value(0.24), ({ const Value t59319[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_30910, undefined, t59319, uint32_t(1)); }), Value(false)}; invoke(t59317, NM(107), SITE(37204), t59318, uint32_t(6)); }); });
(void)({ const Value t59320 = P15_30905; ({ const Value t59321[] = {add(a2_30906, Value((w_30908 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t59322[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_30910, undefined, t59322, uint32_t(1)); }), Value(false)}; invoke(t59320, NM(107), SITE(37205), t59321, uint32_t(6)); }); });
}
}
return undefined;
}
// function 103734
Value w3775(const Call& c) { (void)c;   const double M7_32517 = num(c.fn->held_()[0]); const double wide4_32509 = num(c.fn->held_()[1]); const Value k_32527 = c.fn->held_()[2]; const Value e_32528 = c.fn->held_()[3]; const double h4_32508 = num(c.fn->held_()[4]); const Value u_32526 = c.fn->held_()[5]; const Value put7_32512 = c.fn->held_()[6]; const Value q2_32513 = c.fn->held_()[7]; const Value side7_32507 = c.fn->held_()[8]; const double d0_32514 = num(c.fn->held_()[9]); const Value y02_32515 = c.fn->held_()[10]; const double lean5_32518 = num(c.fn->held_()[11]); const Value seed2_32510 = c.fn->held_()[12];  Value __32529 = c[0]; Value i_32530 = c[1]; 
double a2_32531 = ((num(i_32530) / M7_32517) * 6.2832); double b_32532 = ({ double t63480 = ((wide4_32509 / 2.0) * num(k_32527)); (t63480 * (0.8 + (0.4 * ({ double t63479 = (0.6 * num(f3773(Value(5.0), i_32530, seed2_32510))); (t63479 + (0.4 * num(f3773(add(Value(6.0), e_32528), i_32530, seed2_32510)))); })))); }); double y_32533 = (h4_32508 * num(add(u_32526, Value((truthy(({ const Value t63482 = e_32528; !truthy(t63482) ? t63482 : Value(less(e_32528, Value(5.0), 0)); })) ? ({ double t63481 = (less(e_32528, Value(2.0), 1) ? 0.15 : 0.1); (t63481 * (num(f3773(add(Value(12.0), e_32528), i_32530, seed2_32510)) - 0.5)); }) : 0.0)))));
return ({ const Value t63483[] = {q2_32513, Value(((num(side7_32507) * num(add((less(side7_32507, Value(0.0), 0) ? get(q2_32513, NM(1688), SITE(39169)) : get(q2_32513, NM(1689), SITE(39170))), Value(d0_32514)))) + (b_32532 * std::sin(a2_32531)))), Value(((num(y02_32515) - (truthy(e_32528) ? 0.0 : 6.0)) + y_32533)), Value(((b_32532 * std::cos(a2_32531)) + (((lean5_32518 * num(u_32526)) * wide4_32509) * 0.5)))}; call(put7_32512, undefined, t63483, uint32_t(4)); });
}
// function 106601
Value w4082(const Call& c) { (void)c;   const Value c2_34703 = c.fn->held_()[0];  const Value t67091 = listOf(c[0]); Value x_34831 = element(t67091, 0.0); Value y_34832 = element(t67091, 1.0); Value i_34833 = c[1]; 
return (truthy(i_34833) ? ({ const Value t67092 = c2_34703; ({ const Value t67093[] = {x_34831, y_34832}; invoke(t67092, NM(180), SITE(41482), t67093, uint32_t(2)); }); }) : ({ const Value t67094 = c2_34703; ({ const Value t67095[] = {x_34831, y_34832}; invoke(t67094, NM(181), SITE(41483), t67095, uint32_t(2)); }); }));
}
// function 108655
Value w4111(const Call& c) { (void)c;   const Value h4_35005 = c.fn->held_()[0]; const Value j_35008 = c.fn->held_()[1];  Value e_35011 = restArgs(c, 0); 
return ({ Arr* t67471 = array(3); t67471->push(j_35008); t67471->push(Value(7.0)); spread(t67471, e_35011); const Value t67471r = call(h4_35005, undefined, t67471->a, uint32_t(t67471->n)); keep(t67471); t67471r; });
}
// function 108904
Value w4150(const Call& c) { (void)c;   const Value f3_35221 = c.fn->held_()[0];  Value v_35239 = c[0]; Value i_35240 = c[1]; 
return Value(std::sqrt((num(v_35239) * num(element(f3_35221, i_35240)))));
}
// roof5 111636
Value w4251(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_36051 = c.fn->held_()[0]; const Value c1_36052 = c.fn->held_()[1]; const Value s2_36067 = c.fn->held_()[2]; Box* D10_36080 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* B13_36079 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* col_36078 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value tone3_36048 = c.fn->held_()[6]; Box* over22_36085 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value cut3_36050 = c.fn->held_()[8]; Box* ex_36074 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_36075 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value U2_36057 = c.fn->held_()[11]; const Value V4_36049 = c.fn->held_()[12]; Box* at15_36073 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value f3_36045 = c.fn->held_()[14];  Value r4_36088 = c[0]; Value wall5_36089 = c[1]; 
if (equal(get(r4_36088, NM(56), SITE(43168)), TX(1905))) {
return undefined;
}
Value rp_36090 = (({ Value t69551 = get(r4_36088, NM(562), SITE(43171)); !equal(t69551, ({ 0.0; undefined; })); }) ? get(r4_36088, NM(236), SITE(43169)) : f4246(get(r4_36088, NM(236), SITE(43170)), cut3_36050, c0_36051, c1_36052));
if (!truthy(rp_36090)) {
return undefined;
}
double X02_36091 = Jmax(num(get(r4_36088, NM(237), SITE(43172))), num(c0_36051)); double X12_36092 = Jmin(num(get(r4_36088, NM(238), SITE(43173))), num(c1_36052)); bool hill2_36093 = ({ Value t69552 = get(r4_36088, NM(562), SITE(43174)); !equal(t69552, ({ 0.0; undefined; })); }); Value o_36094 = (hill2_36093 ? Value(0.0) : ({ const Value t69553[] = {Value((({ Value t69554 = get(r4_36088, NM(4), SITE(43175)); (num(t69554) - num(get(s2_36067, NM(4), SITE(43176)))); }) / 2.0)), Value(0.2), Value(1.4)}; call(G.clamp4_224, undefined, t69553, uint32_t(3)); })); Value rise_36095 = get(r4_36088, NM(197), SITE(43177)); Value back5_36096 = ({ const Value t69556 = get(r4_36088, NM(562), SITE(43178)); !t69556.none() ? t69556 : Value(({ Value t69555 = add(Value((num(D10_36080->v) / 2.0)), o_36094); Jmin(num(t69555), ((1.2 * num(get(r4_36088, NM(197), SITE(43179)))) + 0.3)); })); }); Value rear2_36097 = (hill2_36093 ? back5_36096 : Value((num(add(D10_36080->v, Value((2.0 * num(o_36094))))) - num(back5_36096)))); Value bf_36098 = Value(function(w4252, "bf", 1, {Value(reinterpret_cast<uint64_t>(B13_36079), 0), o_36094, r4_36088, rise_36095, back5_36096}, 2)); Value bb_36099 = Value(function(w4253, "bb", 1, {Value(reinterpret_cast<uint64_t>(B13_36079), 0), Value(reinterpret_cast<uint64_t>(D10_36080), 0), o_36094, r4_36088, rise_36095, rear2_36097}, 2)); double g_36100 = Jhypot(num(rise_36095), num(back5_36096)); Value rc2_36101 = (hill2_36093 ? col_36078->v : ({ const Value t69561 = f4282(get(r4_36088, NM(154), SITE(43180)), tone3_36048); truthy(t69561) ? t69561 : ({ const Value t69557 = tone3_36048; ({ const Value t69558[] = {Value((num(({ Value t69559 = get(r4_36088, NM(237), SITE(43181)); add(t69559, get(r4_36088, NM(238), SITE(43182))); })) / 2.0)), ({ Value t69560 = get(r4_36088, NM(239), SITE(43183)); add(t69560, Value((0.3 * num(get(r4_36088, NM(197), SITE(43184)))))); })}; invoke(t69557, NM(946), SITE(43185), t69558, uint32_t(2)); }); }); })); Value C6_36102 = ({ const Value t69562 = get(tone3_36048, NM(258), SITE(43186)); truthy(t69562) ? t69562 : rc2_36101; }); Value uv_36103 = Value(function(w4254, "uv", 2, {r4_36088, Value(g_36100), rise_36095}, 2));
(void)({ const double t69563 = 0.0; set(over22_36085->v, NM(54), Value(t69563), SITE(43187)); t69563; });
(void)({ const double t69564 = 0.0; set(over22_36085->v, NM(885), Value(t69564), SITE(43188)); t69564; });
(void)f4285(rp_36090, bf_36098, ({ double t69565 = (num(back5_36096) / g_36100); f4280(Value(0.0), t69565, ((-num(rise_36095)) / g_36100), ex_36074, eb_36075); }), rc2_36101, U2_36057, over22_36085, s2_36067, f3_36045, V4_36049, at15_36073);
for (Walk t69566(({ const Value t69567[] = {rp_36090}; call(G.pieces2_3711, undefined, t69567, uint32_t(1)); })); t69566.next();) { Value q2_36111 = t69566.now();
(void)({ Value t69571 = ({ const Value t69568 = q2_36111; ({ const Value t69569[] = {Value(function(w4255, "", 1, {bb_36099, Value(reinterpret_cast<uint64_t>(B13_36079), 0), Value(reinterpret_cast<uint64_t>(D10_36080), 0), o_36094, r4_36088, rise_36095, rear2_36097}, 2))}; invoke(t69568, NM(16), SITE(43189), t69569, uint32_t(1)); }); }); double t69572 = G.ROOF6_3717; f4283(t69571, t69572, C6_36102, ({ double t69570 = (num(back5_36096) / g_36100); f4280(Value(0.0), t69570, (num(rise_36095) / g_36100), ex_36074, eb_36075); }), uv_36103, undefined, V4_36049, at15_36073); });
}
Value tp_36104 = ({ const Value t69573[] = {get(r4_36088, NM(236), SITE(43190)), Value((num(get(r4_36088, NM(240), SITE(43191))) - 0.02))}; call(G.span5_3693, undefined, t69573, uint32_t(2)); });
if (truthy(({ const bool t69574 = (hill2_36093 && less(back5_36096, Value(((num(D10_36080->v) / 2.0) - 0.1)), 0)); !t69574 ? Value(t69574) : tp_36104; }))) {
(void)({ Value t69577 = listed({listed({element(tp_36104, 0.0), get(r4_36088, NM(240), SITE(43192)), add(B13_36079->v, back5_36096)}), listed({element(tp_36104, 1.0), get(r4_36088, NM(240), SITE(43193)), add(B13_36079->v, back5_36096)}), listed({element(tp_36104, 1.0), get(r4_36088, NM(240), SITE(43194)), Value((num(add(B13_36079->v, D10_36080->v)) - num(back5_36096)))}), listed({element(tp_36104, 0.0), get(r4_36088, NM(240), SITE(43195)), Value((num(add(B13_36079->v, D10_36080->v)) - num(back5_36096)))})}); double t69578 = G.PLAIN5_3718; Value t69579 = ({ const Value t69576 = get(tone3_36048, NM(258), SITE(43196)); truthy(t69576) ? t69576 : ({ const Value t69575[] = {col_36078->v, Value(1.05)}; call(G.dark3_3721, undefined, t69575, uint32_t(2)); }); }); f4283(t69577, t69578, t69579, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V4_36049, at15_36073); });
}
if (!hill2_36093) {
(void)({ Value t69581 = listed({listed({Value(X02_36091), get(r4_36088, NM(239), SITE(43197)), Value((num(B13_36079->v) - num(o_36094)))}), listed({Value(X12_36092), get(r4_36088, NM(239), SITE(43198)), Value((num(B13_36079->v) - num(o_36094)))}), listed({Value(X12_36092), get(r4_36088, NM(239), SITE(43199)), add(add(B13_36079->v, D10_36080->v), o_36094)}), listed({Value(X02_36091), get(r4_36088, NM(239), SITE(43200)), add(add(B13_36079->v, D10_36080->v), o_36094)})}); double t69582 = G.PLAIN5_3718; Value t69583 = ({ const Value t69580[] = {col_36078->v, Value(0.42)}; call(G.dark3_3721, undefined, t69580, uint32_t(2)); }); f4283(t69581, t69582, t69583, f4280(Value(0.0), (-1.0), 0.0, ex_36074, eb_36075), undefined, undefined, V4_36049, at15_36073); });
}
Value ys_36105 = ({ const Value t69590 = ({ const Value t69588 = ({ Arr* t69584 = array(1); spread(t69584, ({ const Value t69585[] = {({ const Value t69586 = get(r4_36088, NM(236), SITE(43201)); ({ const Value t69587[] = {Value(function(w4256, "", 1, {}, 2))}; invoke(t69586, NM(16), SITE(43202), t69587, uint32_t(1)); }); })}; construct(global(NM(472), SITE(43203)), t69585, uint32_t(1)); })); Value{t69584}; }); ({ const Value t69589[] = {Value(function(w4257, "", 2, {}, 2))}; invoke(t69588, NM(67), SITE(43204), t69589, uint32_t(1)); }); }); ({ const Value t69591[] = {Value(function(w4258, "", 3, {}, 2))}; invoke(t69590, NM(52), SITE(43205), t69591, uint32_t(1)); }); });
if (less(lengthOf(ys_36105, SITE(43206)), Value(2.0), 0)) {
return undefined;
}
Value lv_36106 = ({ const Value t69592 = ys_36105; ({ const Value t69593[] = {Value(function(w4259, "", 2, {r4_36088, ys_36105}, 2))}; invoke(t69592, NM(16), SITE(43207), t69593, uint32_t(1)); }); });
for (Walk t69594(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)})})); t69594.next();) { const Value t69595 = listOf(t69594.now()); Value i_36121 = element(t69595, 0.0); Value sx_36122 = element(t69595, 1.0);
{
if ((truthy(i_36121) ? less(get(r4_36088, NM(238), SITE(43208)), c1_36052, 1) : less(get(r4_36088, NM(237), SITE(43209)), c0_36051, 0))) {
continue;
}
Value inset2_36123 = (truthy(i_36121) ? get(r4_36088, NM(1762), SITE(43210)) : get(r4_36088, NM(209), SITE(43211))); bool hip_36124 = (hill2_36093 || less(inset2_36123, Value(Jmin((0.34 * num(rise_36095)), 1.7)), 1));
{ double k_36125 = 0.0;
for (; ({ double t69597 = (k_36125 + 1.0); less(Value(t69597), lengthOf(lv_36106, SITE(43212)), 0); }); (k_36125 = (k_36125 + 1.0))) {
{
const Value t69598 = listOf(element(lv_36106, k_36125)); Value ya_36126 = element(t69598, 0.0); Value a2_36127 = element(t69598, 1.0); const Value t69599 = listOf(element(lv_36106, (k_36125 + 1.0))); Value yb_36128 = element(t69599, 0.0); Value b_36129 = element(t69599, 1.0); Value q2_36130 = listed({listed({element(a2_36127, i_36121), ya_36126, Value(f4252(ya_36126, B13_36079, o_36094, r4_36088, rise_36095, back5_36096))}), listed({element(a2_36127, i_36121), ya_36126, Value(f4253(ya_36126, B13_36079, D10_36080, o_36094, r4_36088, rise_36095, rear2_36097))}), listed({element(b_36129, i_36121), yb_36128, Value(f4253(yb_36128, B13_36079, D10_36080, o_36094, r4_36088, rise_36095, rear2_36097))}), listed({element(b_36129, i_36121), yb_36128, Value(f4252(yb_36128, B13_36079, o_36094, r4_36088, rise_36095, back5_36096))})});
if (hip_36124) {
{
double h4_36131 = (num(yb_36128) - num(ya_36126)); double d_36132 = (num(sx_36122) * ({ Value t69600 = element(a2_36127, i_36121); (num(t69600) - num(element(b_36129, i_36121))); })); double e_36133 = ({ const double t69601 = Jhypot(h4_36131, d_36132); truthy(t69601) ? t69601 : 1.0; });
(void)({ double t69602 = G.ROOF6_3717; Value t69603 = f4280(Value(((num(sx_36122) * h4_36131) / e_36133)), (d_36132 / e_36133), 0.0, ex_36074, eb_36075); f4283(q2_36130, t69602, C6_36102, t69603, Value(function(w4260, "", 3, {r4_36088, Value(g_36100), rise_36095}, 2)), undefined, V4_36049, at15_36073); });
}
} else {
for (Walk t69604(listed({bf_36098, bb_36099})); t69604.next();) { Value t_36137 = t69604.now();
(void)({ Value t69610 = listed({listed({element(a2_36127, i_36121), Value((num(ya_36126) - 0.24)), ({ const Value t69605[] = {ya_36126}; call(t_36137, undefined, t69605, uint32_t(1)); })}), listed({element(a2_36127, i_36121), ya_36126, ({ const Value t69606[] = {ya_36126}; call(t_36137, undefined, t69606, uint32_t(1)); })}), listed({element(b_36129, i_36121), yb_36128, ({ const Value t69607[] = {yb_36128}; call(t_36137, undefined, t69607, uint32_t(1)); })}), listed({element(b_36129, i_36121), Value((num(yb_36128) - 0.24)), ({ const Value t69608[] = {yb_36128}; call(t_36137, undefined, t69608, uint32_t(1)); })})}); double t69611 = G.PLAIN5_3718; Value t69612 = ({ const Value t69609[] = {rc2_36101, Value(0.78)}; call(G.dark3_3721, undefined, t69609, uint32_t(2)); }); f4283(t69610, t69611, t69612, f4280(sx_36122, 0.0, 0.0, ex_36074, eb_36075), undefined, undefined, V4_36049, at15_36073); });
}
}
}
} }
if (!hip_36124) {
{
Value x_36138 = element(({ const Value t69614 = ({ const Value t69613[] = {get(s2_36067, NM(236), SITE(43213)), Value((num(get(s2_36067, NM(240), SITE(43214))) - 0.06))}; call(G.span5_3693, undefined, t69613, uint32_t(2)); }); truthy(t69614) ? t69614 : listed({get(s2_36067, NM(237), SITE(43215)), get(s2_36067, NM(238), SITE(43216))}); }), i_36121); double e_36139 = ({ Value t69615 = get(r4_36088, NM(239), SITE(43217)); Jmin(num(t69615), num(get(s2_36067, NM(240), SITE(43218)))); });
(void)({ const Value t69616[] = {listed({listed({x_36138, Value(e_36139), B13_36079->v}), listed({x_36138, Value(e_36139), add(B13_36079->v, D10_36080->v)}), listed({x_36138, Value((num(get(r4_36088, NM(240), SITE(43219))) - 0.12)), add(add(Value((num(B13_36079->v) - num(o_36094))), back5_36096), Value(0.01))}), listed({x_36138, Value((num(get(r4_36088, NM(240), SITE(43220))) - 0.12)), Value((num(add(Value((num(B13_36079->v) - num(o_36094))), back5_36096)) - 0.01))})}), x_36138, sx_36122}; call(wall5_36089, undefined, t69616, uint32_t(3)); });
}
}
}
}
return undefined;
}
// function 111772
Value w4287(const Call& c) { (void)c;   Box* i_36284 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_36286 = c[0]; Value y2_36287 = c[1]; Value b_36288 = c[2]; 
return listed({(truthy(double(i32(num(i_36284->v)) & i32(1.0))) ? b_36288 : x_36286), Value((num(y2_36287) * 1.3))});
}
// function 112019
Value w4342(const Call& c) { (void)c;   const Value g_36539 = c.fn->held_()[0]; const Value card4_36530 = c.fn->held_()[1]; const double k_36536 = num(c.fn->held_()[2]);  const Value t70175 = listOf(c[0]); Value x_36555 = element(t70175, 0.0); Value y_36556 = element(t70175, 1.0); Value i_36557 = c[1]; 
return ({ const Value t70176 = g_36539; const Value t70177 = element(t70176, (truthy(i_36557) ? TX(106) : TX(107))); ({ const Value t70178[] = {Value(((num(x_36555) - num(get(card4_36530, NM(237), SITE(43639)))) * k_36536)), Value(((num(get(card4_36530, NM(240), SITE(43640))) - num(y_36556)) * k_36536))}; call(t70177, t70176, t70178, uint32_t(2)); }); });
}
// function 112065
Value w4348(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_36574 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_36575 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card4_36530 = c.fn->held_()[2]; const double q2_36542 = num(c.fn->held_()[3]); const double k_36536 = num(c.fn->held_()[4]);  Value s2_36608 = c[0]; 
return Value(less(({ const Value t70189[] = {get(s2_36608, NM(237), SITE(43645)), get(s2_36608, NM(238), SITE(43646)), f4346(x02_36574->v, card4_36530, q2_36542, k_36536), f4346(x12_36575->v, card4_36530, q2_36542, k_36536)}; call(G.cross3_3700, undefined, t70189, uint32_t(4)); }), Value(0.0), 1));
}
// col 112277
Value f4375(Value x_36784, Value cols2_36773, Value sc_36763, Value M7_36772, Value sg_36771, Value out10_36765) { 
double k_36785 = Jround((num(x_36784) * 50.0));
Value p_36786 = ({ const Value t70388 = cols2_36773; ({ const Value t70389[] = {Value(k_36785)}; invoke(t70388, NM(191), SITE(43834), t70389, uint32_t(1)); }); });
if (!truthy(p_36786)) {
(void)({ const Value t70390 = cols2_36773; ({ const Value t70391[] = {Value(k_36785), (p_36786 = ({ const Value t70392 = sc_36763; ({ const Value t70393[] = {Value((num(M7_36772) - (num(sg_36771) * num(x_36784)))), out10_36765}; invoke(t70392, NM(188), SITE(43835), t70393, uint32_t(2)); }); }))}; invoke(t70390, NM(194), SITE(43836), t70391, uint32_t(2)); }); });
}
return p_36786;
}
// lanes 113465
Value w4451(const Call& c) { (void)c;      
return Value(0.0);
}
// y 113704
double f4474(double u_37347) { 
return ((4.35 - (0.32 * std::sin((u_37347 * M_PI)))) + (0.1 * u_37347));
}
// function 118528
Value w4852(const Call& c) { (void)c;     Value p_39607 = c[0]; 
return element(p_39607, 1.0);
}
// function 136704
Value w4946(const Call& c) { (void)c;     Value h4_40089 = c[0]; 
return Value(equal(get(h4_40089, NM(56), SITE(47169)), TX(178)));
}
// function 137573
Value w4953(const Call& c) { (void)c;   const double cr_40114 = num(c.fn->held_()[0]); Box* X_40116 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_40115 = num(c.fn->held_()[2]);  Value q2_40126 = c[0]; Value i_40127 = c[1]; 
return Value(({ double t76310 = (num(q2_40126) * cr_40114); (t76310 - (num(element(X_40116->v, i_40127)) * sr_40115)); }));
}
// show2 138700
Value f4974(Value x_40361, Value glasses2_40362, Value R4_40363, Value B13_40364, double turn5_40365) { Globals& G = *now_; if (missing(turn5_40365)) turn5_40365 = 1.0; 
if ((!truthy(R4_40363) || !truthy(B13_40364))) {
return undefined;
}
double hand7_40366 = (num(get(R4_40363, NM(579), SITE(47564))) * turn5_40365); Value road6_40367 = (truthy(get(B13_40364, NM(447), SITE(47568))) ? ({ const Value t76796 = ({ Value t76794; t76794 = ({ const Value t76795 = get(R4_40363, NM(1887), SITE(47565)); if (t76795.none()) goto L76793; get(t76795, NM(428), SITE(47566)); }); L76793: t76794; }); truthy(t76796) ? t76796 : listed({Value(74.0), Value(68.0), Value(58.0)}); }) : get(B13_40364, NM(428), SITE(47567))); Value white2_40368 = ({ const Value t76797 = get(R4_40363, NM(282), SITE(47569)); !truthy(t76797) ? t76797 : (truthy(get(B13_40364, NM(447), SITE(47571))) ? listed({Value(176.0), Value(168.0), Value(148.0)}) : get(R4_40363, NM(282), SITE(47570))); }); Value run9_40369 = ({ const Value t76798[] = {get(R4_40363, NM(182), SITE(47572)), Value(22.0), Value(60.0)}; call(G.ease_227, undefined, t76798, uint32_t(3)); });
for (Walk t76799(glasses2_40362); t76799.next();) { Value G17_40370 = t76799.now();
{
double F6_40371 = ({ Value t76800 = get(G17_40370, NM(4), SITE(47573)); (num(t76800) * (truthy(get(G17_40370, NM(1799), SITE(47574))) ? 1.05 : 1.25)); }); double h4_40372 = (truthy(get(G17_40370, NM(1799), SITE(47575))) ? 1.2 : 1.05); double off3_40373 = ({ double t76801 = (num(get(G17_40370, NM(109), SITE(47576))) * turn5_40365); (t76801 * (truthy(get(G17_40370, NM(1799), SITE(47577))) ? 0.42 : 0.98)); }); Value X_40374 = Value(function(w4975, "X", 2, {G17_40370, Value(F6_40371), Value(hand7_40366), R4_40363, Value(off3_40373)}, 2)); Value Y_40375 = Value(function(w4976, "Y", 1, {G17_40370, Value(F6_40371), R4_40363, Value(h4_40372)}, 2));
(void)({ const Value t76802 = x_40361; invoke(t76802, NM(31), SITE(47578), nullptr, uint32_t(0)); });
(void)({ const Value t76803 = x_40361; ({ const Value t76804[] = {({ const Value t76806 = G17_40370; Value t76805 = get(t76806, NM(259), SITE(47579)); if (!truthy(t76805)) { t76805 = ({ const Value t76807[] = {G17_40370}; call(G.glassOf_4424, undefined, t76807, uint32_t(1)); }); set(t76806, NM(259), t76805, SITE(47580)); } t76805; })}; invoke(t76803, NM(305), SITE(47581), t76804, uint32_t(1)); }); });
if (truthy(get(G17_40370, NM(1110), SITE(47582)))) {
(void)({ const Value t76808 = x_40361; ({ const Value t76809[] = {({ const Value t76811 = G17_40370; Value t76810 = get(t76811, NM(977), SITE(47583)); if (!truthy(t76810)) { t76810 = ({ const Value t76812[] = {add(TX(2647), get(G17_40370, NM(1110), SITE(47585)))}; construct(global(NM(386), SITE(47586)), t76812, uint32_t(1)); }); set(t76811, NM(977), t76810, SITE(47584)); } t76810; }), TX(230)}; invoke(t76808, NM(305), SITE(47587), t76809, uint32_t(2)); }); });
}
if (!truthy(get(B13_40364, NM(447), SITE(47588)))) {
{
(void)({ const Value t76814 = ({ const Value t76813[] = {get(B13_40364, NM(78), SITE(47589))}; call(G.css6_4425, undefined, t76813, uint32_t(1)); }); set(x_40361, NM(25), t76814, SITE(47590)); t76814; });
(void)({ const Value t76815 = x_40361; invoke(t76815, NM(174), SITE(47591), nullptr, uint32_t(0)); });
{ double i_40379 = 0.0;
for (; ({ double t76817 = i_40379; less(Value(t76817), lengthOf(G.AT2_4405, SITE(47592)), 0); }); (i_40379 = (i_40379 + 1.0))) {
(void)({ const Value t76818 = x_40361; const Value t76819 = element(t76818, (truthy(i_40379) ? TX(106) : TX(107))); ({ const Value t76820[] = {({ Value t76822 = add(element(get(R4_40363, NM(105), SITE(47593)), 0.0), Value(40.0)); f4975(t76822, ({ Value t76821 = G.AT2_4405; element(t76821, i_40379); }), G17_40370, F6_40371, hand7_40366, R4_40363, off3_40373); }), f4976(({ Value t76823 = G.AT2_4405; element(t76823, i_40379); }), G17_40370, F6_40371, R4_40363, h4_40372)}; call(t76819, t76818, t76820, uint32_t(2)); }); });
} }
{ Value i_40380 = lengthOf(G.AT2_4405, SITE(47594));
for (; truthy(({ const double t76825 = num(i_40380); i_40380 = Value((t76825 - 1.0)); t76825; })); ) {
(void)({ const Value t76826 = x_40361; ({ const Value t76827[] = {({ double t76829 = (num(element(get(R4_40363, NM(105), SITE(47595)), 1.0)) - 40.0); f4975(Value(t76829), ({ Value t76828 = G.AT2_4405; element(t76828, i_40380); }), G17_40370, F6_40371, hand7_40366, R4_40363, off3_40373); }), f4976(({ Value t76830 = G.AT2_4405; element(t76830, i_40380); }), G17_40370, F6_40371, R4_40363, h4_40372)}; invoke(t76826, NM(180), SITE(47596), t76827, uint32_t(2)); }); });
} }
(void)({ const Value t76831 = x_40361; invoke(t76831, NM(179), SITE(47597), nullptr, uint32_t(0)); });
(void)({ const Value t76832 = x_40361; invoke(t76832, NM(176), SITE(47598), nullptr, uint32_t(0)); });
(void)({ const Value t76833[] = {x_40361, R4_40363, X_40374, Y_40375, Value(F6_40371)}; call(G.sides_4427, undefined, t76833, uint32_t(5)); });
}
}
if (truthy(({ const Value t76834 = get(B13_40364, NM(447), SITE(47599)); !truthy(t76834) ? t76834 : get(R4_40363, NM(1887), SITE(47600)); }))) {
(void)f4969(x_40361, R4_40363, X_40374, Y_40375, F6_40371, G17_40370);
}
(void)({ const Value t76838 = ({ const Value t76835[] = {({ const Value t76836 = road6_40367; ({ const Value t76837[] = {Value(function(w4977, "", 1, {}, 2))}; invoke(t76836, NM(16), SITE(47601), t76837, uint32_t(1)); }); })}; call(G.css6_4425, undefined, t76835, uint32_t(1)); }); set(x_40361, NM(25), t76838, SITE(47602)); t76838; });
(void)({ const Value t76839 = x_40361; invoke(t76839, NM(174), SITE(47603), nullptr, uint32_t(0)); });
{ double i_40382 = 0.0;
for (; ({ double t76841 = i_40382; less(Value(t76841), lengthOf(G.AT2_4405, SITE(47604)), 0); }); (i_40382 = (i_40382 + 1.0))) {
(void)({ const Value t76842 = x_40361; const Value t76843 = element(t76842, (truthy(i_40382) ? TX(106) : TX(107))); ({ const Value t76844[] = {({ Value t76846 = element(get(R4_40363, NM(105), SITE(47605)), 0.0); f4975(t76846, ({ Value t76845 = G.AT2_4405; element(t76845, i_40382); }), G17_40370, F6_40371, hand7_40366, R4_40363, off3_40373); }), f4976(({ Value t76847 = G.AT2_4405; element(t76847, i_40382); }), G17_40370, F6_40371, R4_40363, h4_40372)}; call(t76843, t76842, t76844, uint32_t(2)); }); });
} }
{ Value i_40383 = lengthOf(G.AT2_4405, SITE(47606));
for (; truthy(({ const double t76849 = num(i_40383); i_40383 = Value((t76849 - 1.0)); t76849; })); ) {
(void)({ const Value t76850 = x_40361; ({ const Value t76851[] = {({ Value t76853 = element(get(R4_40363, NM(105), SITE(47607)), 1.0); f4975(t76853, ({ Value t76852 = G.AT2_4405; element(t76852, i_40383); }), G17_40370, F6_40371, hand7_40366, R4_40363, off3_40373); }), f4976(({ Value t76854 = G.AT2_4405; element(t76854, i_40383); }), G17_40370, F6_40371, R4_40363, h4_40372)}; invoke(t76850, NM(180), SITE(47608), t76851, uint32_t(2)); }); });
} }
(void)({ const Value t76855 = x_40361; invoke(t76855, NM(179), SITE(47609), nullptr, uint32_t(0)); });
(void)({ const Value t76856 = x_40361; invoke(t76856, NM(176), SITE(47610), nullptr, uint32_t(0)); });
{ double k_40384 = 0.0;
for (; truthy(({ const bool t76858 = (k_40384 < 3.0); !t76858 ? Value(t76858) : lengthOf(get(R4_40363, NM(1040), SITE(47611)), SITE(47612)); })); (k_40384 = (k_40384 + 1.0))) {
{
bool any2_40385 = false;
(void)({ const Value t76859 = x_40361; invoke(t76859, NM(174), SITE(47613), nullptr, uint32_t(0)); });
for (Walk t76860(get(R4_40363, NM(1040), SITE(47614))); t76860.next();) { const Value t76861 = listOf(t76860.now()); Value a2_40386 = element(t76861, 0.0); Value l_40387 = element(t76861, 1.0); Value b_40388 = element(t76861, 2.0); Value r_40389 = element(t76861, 3.0); Value h5_40390 = element(t76861, 4.0); Value d_40391 = element(t76861, 5.0);
{
if (({ double t76862 = (less(d_40391, Value(0.62), 1) ? 2.0 : (less(d_40391, Value(0.3), 1) ? 1.0 : 0.0)); !(t76862 == k_40384); })) {
continue;
}
double p_40392 = Jmax(2.2, num(a2_40386)); double q2_40393 = Jmax(2.2, num(b_40388));
if ((std::fabs((p_40392 - q2_40393)) < 0.05)) {
continue;
}
Value lp_40395 = f4978(p_40392, l_40387, r_40389, a2_40386, b_40388); Value lq_40396 = f4978(q2_40393, l_40387, r_40389, a2_40386, b_40388); double hp_40397 = Jmax(num(h5_40390), (p_40392 * 0.012)); double hq_40398 = Jmax(num(h5_40390), (q2_40393 * 0.012));
(void)({ const Value t76863 = x_40361; ({ const Value t76864[] = {f4975(Value((num(lp_40395) - hp_40397)), Value(p_40392), G17_40370, F6_40371, hand7_40366, R4_40363, off3_40373), f4976(Value(p_40392), G17_40370, F6_40371, R4_40363, h4_40372)}; invoke(t76863, NM(181), SITE(47615), t76864, uint32_t(2)); }); });
(void)({ const Value t76865 = x_40361; ({ const Value t76866[] = {f4975(add(lp_40395, Value(hp_40397)), Value(p_40392), G17_40370, F6_40371, hand7_40366, R4_40363, off3_40373), f4976(Value(p_40392), G17_40370, F6_40371, R4_40363, h4_40372)}; invoke(t76865, NM(180), SITE(47616), t76866, uint32_t(2)); }); });
(void)({ const Value t76867 = x_40361; ({ const Value t76868[] = {f4975(add(lq_40396, Value(hq_40398)), Value(q2_40393), G17_40370, F6_40371, hand7_40366, R4_40363, off3_40373), f4976(Value(q2_40393), G17_40370, F6_40371, R4_40363, h4_40372)}; invoke(t76867, NM(180), SITE(47617), t76868, uint32_t(2)); }); });
(void)({ const Value t76869 = x_40361; ({ const Value t76870[] = {f4975(Value((num(lq_40396) - hq_40398)), Value(q2_40393), G17_40370, F6_40371, hand7_40366, R4_40363, off3_40373), f4976(Value(q2_40393), G17_40370, F6_40371, R4_40363, h4_40372)}; invoke(t76869, NM(180), SITE(47618), t76870, uint32_t(2)); }); });
(void)({ const Value t76871 = x_40361; invoke(t76871, NM(179), SITE(47619), nullptr, uint32_t(0)); });
(void)(any2_40385 = true);
}
}
if (any2_40385) {
{
(void)({ const Value t76874 = ({ const Value t76872[] = {listed({Value(18.0), Value(18.0), Value(20.0)}), ({ Value t76873 = listed({Value(0.18), Value(0.36), Value(0.58)}); element(t76873, k_40384); })}; call(G.css6_4425, undefined, t76872, uint32_t(2)); }); set(x_40361, NM(25), t76874, SITE(47620)); t76874; });
(void)({ const Value t76875 = x_40361; invoke(t76875, NM(176), SITE(47621), nullptr, uint32_t(0)); });
}
}
}
} }
if (truthy(white2_40368)) {
{

const Value t76876 = listOf(get(R4_40363, NM(982), SITE(47622))); Value on13_40401 = element(t76876, 0.0); Value gap3_40402 = element(t76876, 1.0); Value all6_40403 = add(on13_40401, gap3_40402); double ph_40404 = Jmod(num(add(Value(Jmod(num(get(R4_40363, NM(77), SITE(47623))), num(all6_40403))), all6_40403)), num(all6_40403));
(void)({ const Value t76878 = ({ const Value t76877[] = {white2_40368, Value(0.82)}; call(G.css6_4425, undefined, t76877, uint32_t(2)); }); set(x_40361, NM(25), t76878, SITE(47624)); t76878; });
(void)({ const Value t76879 = x_40361; invoke(t76879, NM(174), SITE(47625), nullptr, uint32_t(0)); });
{ double i_40415 = 0.0;
for (; ({ double t76881 = i_40415; less(Value(t76881), lengthOf(get(R4_40363, NM(865), SITE(47626)), SITE(47627)), 0); }); (void)(i_40415 = (i_40415 + 3.0))) {
if (!truthy(({ Value t76882 = get(R4_40363, NM(865), SITE(47628)); element(t76882, (i_40415 + 2.0)); }))) {
(void)({ Value t76885 = ({ Value t76883 = get(R4_40363, NM(865), SITE(47629)); element(t76883, i_40415); }); f4979(t76885, ({ Value t76884 = get(R4_40363, NM(865), SITE(47630)); element(t76884, (i_40415 + 1.0)); }), 2.2, Value(60.0), Y_40375, x_40361, X_40374, G17_40370, F6_40371, R4_40363, h4_40372, hand7_40366, off3_40373); });
}
} }
if (less(run9_40369, Value(0.98), 0)) {
{
{ double i_40416 = 0.0;
for (; ({ double t76887 = i_40416; less(Value(t76887), lengthOf(get(R4_40363, NM(865), SITE(47631)), SITE(47632)), 0); }); (void)(i_40416 = (i_40416 + 3.0))) {
if (truthy(({ Value t76888 = get(R4_40363, NM(865), SITE(47633)); element(t76888, (i_40416 + 2.0)); }))) {
{
{ Value d_40417 = Value((ph_40404 - num(on13_40401)));
for (; less(d_40417, Value(48.0), 0); (void)(d_40417 = add(d_40417, all6_40403))) {
if (less(add(d_40417, on13_40401), Value(2.3), 1)) {
(void)({ Value t76892 = ({ Value t76890 = get(R4_40363, NM(865), SITE(47634)); element(t76890, i_40416); }); double t76893 = (num(({ Value t76891 = get(R4_40363, NM(865), SITE(47635)); element(t76891, (i_40416 + 1.0)); })) * 1.1); double t76894 = Jmax(2.2, num(d_40417)); f4979(t76892, Value(t76893), t76894, add(d_40417, on13_40401), Y_40375, x_40361, X_40374, G17_40370, F6_40371, R4_40363, h4_40372, hand7_40366, off3_40373); });
}
} }
}
}
} }
}
}
(void)({ const Value t76895 = x_40361; invoke(t76895, NM(176), SITE(47636), nullptr, uint32_t(0)); });
if (less(run9_40369, Value(0.02), 1)) {
{
(void)({ const Value t76897 = ({ const Value t76896[] = {white2_40368, Value((0.4 * num(run9_40369)))}; call(G.css6_4425, undefined, t76896, uint32_t(2)); }); set(x_40361, NM(25), t76897, SITE(47637)); t76897; });
(void)({ const Value t76898 = x_40361; invoke(t76898, NM(174), SITE(47638), nullptr, uint32_t(0)); });
{ double i_40418 = 0.0;
for (; ({ double t76900 = i_40418; less(Value(t76900), lengthOf(get(R4_40363, NM(865), SITE(47639)), SITE(47640)), 0); }); (void)(i_40418 = (i_40418 + 3.0))) {
if (truthy(({ Value t76901 = get(R4_40363, NM(865), SITE(47641)); element(t76901, (i_40418 + 2.0)); }))) {
(void)({ Value t76904 = ({ Value t76902 = get(R4_40363, NM(865), SITE(47642)); element(t76902, i_40418); }); f4979(t76904, ({ Value t76903 = get(R4_40363, NM(865), SITE(47643)); element(t76903, (i_40418 + 1.0)); }), 2.2, Value(60.0), Y_40375, x_40361, X_40374, G17_40370, F6_40371, R4_40363, h4_40372, hand7_40366, off3_40373); });
}
} }
(void)({ const Value t76905 = x_40361; invoke(t76905, NM(176), SITE(47644), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t76906(get(R4_40363, NM(1417), SITE(47645))); t76906.next();) { Value o_40419 = t76906.now();
{
Value cx_40420 = ({ Value t76907 = get(o_40419, NM(7), SITE(47646)); f4975(t76907, get(o_40419, NM(232), SITE(47647)), G17_40370, F6_40371, hand7_40366, R4_40363, off3_40373); }); Value y_40421 = f4976(get(o_40419, NM(232), SITE(47648)), G17_40370, F6_40371, R4_40363, h4_40372); double k_40422 = (F6_40371 / num(get(o_40419, NM(232), SITE(47649)))); double W9_40423 = (num(get(o_40419, NM(4), SITE(47650))) * k_40422); double H6_40424 = (num(get(o_40419, NM(197), SITE(47651))) * k_40422);
if ((({ Value t76909 = add(cx_40420, Value(W9_40423)); less(t76909, Value(({ Value t76908 = get(G17_40370, NM(7), SITE(47652)); (num(t76908) - (num(get(G17_40370, NM(4), SITE(47653))) * 1.4)); })), 0); }) || ({ double t76911 = (num(cx_40420) - W9_40423); less(Value(t76911), ({ Value t76910 = get(G17_40370, NM(7), SITE(47654)); add(t76910, Value((num(get(G17_40370, NM(4), SITE(47655))) * 1.4))); }), 1); }))) {
continue;
}
if (truthy(get(o_40419, NM(801), SITE(47656)))) {
{
(void)({ const Value t76913 = ({ const Value t76912[] = {get(R4_40363, NM(900), SITE(47657))}; call(G.css6_4425, undefined, t76912, uint32_t(1)); }); set(x_40361, NM(25), t76913, SITE(47658)); t76913; });
(void)({ const Value t76914 = x_40361; ({ const Value t76915[] = {Value((num(cx_40420) - (W9_40423 * 0.3))), y_40421, Value((W9_40423 * 0.6)), Value((H6_40424 * 0.45))}; invoke(t76914, NM(44), SITE(47659), t76915, uint32_t(4)); }); });
(void)({ const Value t76917 = ({ const Value t76916[] = {get(o_40419, NM(154), SITE(47660))}; call(G.css6_4425, undefined, t76916, uint32_t(1)); }); set(x_40361, NM(25), t76917, SITE(47661)); t76917; });
(void)({ const Value t76918 = x_40361; ({ const Value t76919[] = {Value((num(cx_40420) - W9_40423)), add(y_40421, Value((H6_40424 * 0.32))), Value((2.0 * W9_40423)), Value((H6_40424 * 0.5))}; invoke(t76918, NM(44), SITE(47662), t76919, uint32_t(4)); }); });
(void)({ const Value t76921 = ({ const Value t76920[] = {get(R4_40363, NM(900), SITE(47663))}; call(G.css6_4425, undefined, t76920, uint32_t(1)); }); set(x_40361, NM(25), t76921, SITE(47664)); t76921; });
(void)({ const Value t76922 = x_40361; invoke(t76922, NM(174), SITE(47665), nullptr, uint32_t(0)); });
(void)({ const Value t76923 = x_40361; ({ const Value t76924[] = {cx_40420, add(y_40421, Value((H6_40424 * 0.9))), Value((H6_40424 * 0.1)), Value(0.0), Value(7.0)}; invoke(t76923, NM(190), SITE(47666), t76924, uint32_t(5)); }); });
(void)({ const Value t76925 = x_40361; invoke(t76925, NM(176), SITE(47667), nullptr, uint32_t(0)); });
}
} else {
{
bool big3_40429 = less(get(o_40419, NM(197), SITE(47668)), Value(2.0), 1);
(void)({ const Value t76927 = ({ const Value t76926[] = {get(R4_40363, NM(900), SITE(47669))}; call(G.css6_4425, undefined, t76926, uint32_t(1)); }); set(x_40361, NM(25), t76927, SITE(47670)); t76927; });
(void)({ const Value t76928 = x_40361; ({ const Value t76929[] = {Value((num(cx_40420) - (W9_40423 * 0.92))), y_40421, Value((W9_40423 * 1.84)), Value((H6_40424 * 0.2))}; invoke(t76928, NM(44), SITE(47671), t76929, uint32_t(4)); }); });
(void)({ const Value t76931 = ({ const Value t76930[] = {get(o_40419, NM(154), SITE(47672))}; call(G.css6_4425, undefined, t76930, uint32_t(1)); }); set(x_40361, NM(25), t76931, SITE(47673)); t76931; });
double s2_40430 = (big3_40429 ? 0.98 : 0.76); double r4_40431 = (big3_40429 ? 0.5 : 0.56);
(void)({ const Value t76932 = x_40361; invoke(t76932, NM(174), SITE(47674), nullptr, uint32_t(0)); });
(void)({ const Value t76933 = x_40361; ({ const Value t76934[] = {Value((num(cx_40420) - W9_40423)), add(y_40421, Value((H6_40424 * 0.13)))}; invoke(t76933, NM(181), SITE(47675), t76934, uint32_t(2)); }); });
(void)({ const Value t76935 = x_40361; ({ const Value t76936[] = {Value((num(cx_40420) - W9_40423)), add(y_40421, Value((H6_40424 * r4_40431)))}; invoke(t76935, NM(180), SITE(47676), t76936, uint32_t(2)); }); });
(void)({ const Value t76937 = x_40361; ({ const Value t76938[] = {Value((num(cx_40420) - (W9_40423 * s2_40430))), add(y_40421, Value((H6_40424 * 0.96)))}; invoke(t76937, NM(180), SITE(47677), t76938, uint32_t(2)); }); });
(void)({ const Value t76939 = x_40361; ({ const Value t76940[] = {Value((num(cx_40420) - ((W9_40423 * s2_40430) * 0.9))), add(y_40421, Value(H6_40424))}; invoke(t76939, NM(180), SITE(47678), t76940, uint32_t(2)); }); });
(void)({ const Value t76941 = x_40361; ({ const Value t76942[] = {add(cx_40420, Value(((W9_40423 * s2_40430) * 0.9))), add(y_40421, Value(H6_40424))}; invoke(t76941, NM(180), SITE(47679), t76942, uint32_t(2)); }); });
(void)({ const Value t76943 = x_40361; ({ const Value t76944[] = {add(cx_40420, Value((W9_40423 * s2_40430))), add(y_40421, Value((H6_40424 * 0.96)))}; invoke(t76943, NM(180), SITE(47680), t76944, uint32_t(2)); }); });
(void)({ const Value t76945 = x_40361; ({ const Value t76946[] = {add(cx_40420, Value(W9_40423)), add(y_40421, Value((H6_40424 * r4_40431)))}; invoke(t76945, NM(180), SITE(47681), t76946, uint32_t(2)); }); });
(void)({ const Value t76947 = x_40361; ({ const Value t76948[] = {add(cx_40420, Value(W9_40423)), add(y_40421, Value((H6_40424 * 0.13)))}; invoke(t76947, NM(180), SITE(47682), t76948, uint32_t(2)); }); });
(void)({ const Value t76949 = x_40361; invoke(t76949, NM(179), SITE(47683), nullptr, uint32_t(0)); });
(void)({ const Value t76950 = x_40361; invoke(t76950, NM(176), SITE(47684), nullptr, uint32_t(0)); });
(void)({ const Value t76952 = ({ const Value t76951[] = {get(R4_40363, NM(281), SITE(47685))}; call(G.css6_4425, undefined, t76951, uint32_t(1)); }); set(x_40361, NM(25), t76952, SITE(47686)); t76952; });
double t_40432 = (big3_40429 ? 0.86 : 0.93); double e_40433 = (truthy(({ const bool t76953 = big3_40429; !t76953 ? Value(t76953) : get(o_40419, NM(522), SITE(47687)); })) ? 0.5 : r4_40431);
(void)({ const Value t76954 = x_40361; invoke(t76954, NM(174), SITE(47688), nullptr, uint32_t(0)); });
(void)({ const Value t76955 = x_40361; ({ const Value t76956[] = {Value((num(cx_40420) - (W9_40423 * 0.9))), add(y_40421, Value((H6_40424 * e_40433)))}; invoke(t76955, NM(181), SITE(47689), t76956, uint32_t(2)); }); });
(void)({ const Value t76957 = x_40361; ({ const Value t76958[] = {Value((num(cx_40420) - ((W9_40423 * s2_40430) * 0.88))), add(y_40421, Value((H6_40424 * t_40432)))}; invoke(t76957, NM(180), SITE(47690), t76958, uint32_t(2)); }); });
(void)({ const Value t76959 = x_40361; ({ const Value t76960[] = {add(cx_40420, Value(((W9_40423 * s2_40430) * 0.88))), add(y_40421, Value((H6_40424 * t_40432)))}; invoke(t76959, NM(180), SITE(47691), t76960, uint32_t(2)); }); });
(void)({ const Value t76961 = x_40361; ({ const Value t76962[] = {add(cx_40420, Value((W9_40423 * 0.9))), add(y_40421, Value((H6_40424 * e_40433)))}; invoke(t76961, NM(180), SITE(47692), t76962, uint32_t(2)); }); });
(void)({ const Value t76963 = x_40361; invoke(t76963, NM(179), SITE(47693), nullptr, uint32_t(0)); });
(void)({ const Value t76964 = x_40361; invoke(t76964, NM(176), SITE(47694), nullptr, uint32_t(0)); });
}
}
bool lit7_40425 = less(get(R4_40363, NM(218), SITE(47695)), Value(0.12), 1); double r_40426 = Jmax(0.1, ((truthy(get(o_40419, NM(522), SITE(47696))) ? 0.12 : 0.1) * k_40422)); Value yl_40427 = add(y_40421, Value(((truthy(get(o_40419, NM(801), SITE(47698))) ? 0.62 : (less(get(o_40419, NM(197), SITE(47697)), Value(2.8), 1) ? 0.28 : 0.42)) * H6_40424))); Value spots_40428 = (truthy(get(o_40419, NM(801), SITE(47699))) ? listed({Value(0.0)}) : listed({Value((-0.74)), Value(0.74)}));
for (Walk t76965(spots_40428); t76965.next();) { Value u_40434 = t76965.now();
{
if ((truthy(get(o_40419, NM(522), SITE(47701))) ? lit7_40425 : (lit7_40425 || less(get(o_40419, NM(564), SITE(47700)), Value(0.1), 1)))) {
{
Value c2_40435 = (truthy(get(o_40419, NM(522), SITE(47702))) ? listed({Value(255.0), Value(244.0), Value(220.0)}) : listed({Value(255.0), Value(46.0), Value(30.0)}));
(void)({ const Value t76967 = ({ const Value t76966[] = {c2_40435, Value(0.22)}; call(G.css6_4425, undefined, t76966, uint32_t(2)); }); set(x_40361, NM(25), t76967, SITE(47703)); t76967; });
(void)({ const Value t76968 = x_40361; invoke(t76968, NM(174), SITE(47704), nullptr, uint32_t(0)); });
(void)({ const Value t76969 = x_40361; ({ const Value t76970[] = {add(cx_40420, Value((num(u_40434) * W9_40423))), yl_40427, Value((r_40426 * (truthy(get(o_40419, NM(522), SITE(47705))) ? 3.2 : 2.2))), Value(0.0), Value(7.0)}; invoke(t76969, NM(190), SITE(47706), t76970, uint32_t(5)); }); });
(void)({ const Value t76971 = x_40361; invoke(t76971, NM(176), SITE(47707), nullptr, uint32_t(0)); });
(void)({ const Value t76973 = ({ const Value t76972[] = {c2_40435, Value(0.95)}; call(G.css6_4425, undefined, t76972, uint32_t(2)); }); set(x_40361, NM(25), t76973, SITE(47708)); t76973; });
}
} else {
(void)({ const Value t76976 = ({ const Value t76974[] = {(truthy(get(o_40419, NM(522), SITE(47710))) ? ({ const Value t76975 = get(R4_40363, NM(282), SITE(47709)); truthy(t76975) ? t76975 : listed({Value(200.0), Value(204.0), Value(206.0)}); }) : listed({Value(120.0), Value(30.0), Value(26.0)}))}; call(G.css6_4425, undefined, t76974, uint32_t(1)); }); set(x_40361, NM(25), t76976, SITE(47711)); t76976; });
}
(void)({ const Value t76977 = x_40361; invoke(t76977, NM(174), SITE(47712), nullptr, uint32_t(0)); });
(void)({ const Value t76978 = x_40361; ({ const Value t76979[] = {add(cx_40420, Value((num(u_40434) * W9_40423))), yl_40427, Value(r_40426), Value(0.0), Value(7.0)}; invoke(t76978, NM(190), SITE(47713), t76979, uint32_t(5)); }); });
(void)({ const Value t76980 = x_40361; invoke(t76980, NM(176), SITE(47714), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_40419, NM(1886), SITE(47715)))) {
{
(void)({ const Value t76981 = TX(2648); set(x_40361, NM(25), t76981, SITE(47716)); t76981; });
(void)({ const Value t76982 = x_40361; invoke(t76982, NM(174), SITE(47717), nullptr, uint32_t(0)); });
(void)({ const Value t76983 = x_40361; ({ const Value t76984[] = {add(cx_40420, Value(({ double t76985 = ((((less(get(o_40419, NM(1886), SITE(47718)), Value(0.0), 1) ? 1.0 : (-1.0)) * hand7_40366) * W9_40423) * 0.92); (t76985 * (truthy(get(o_40419, NM(522), SITE(47719))) ? 1.0 : (-1.0))); }))), yl_40427, Value((r_40426 * 1.1)), Value(0.0), Value(7.0)}; invoke(t76983, NM(190), SITE(47720), t76984, uint32_t(5)); }); });
(void)({ const Value t76986 = x_40361; invoke(t76986, NM(176), SITE(47721), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t76987 = x_40361; invoke(t76987, NM(38), SITE(47722), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 150990
Value w5084(const Call& c) { (void)c;   const Value n3_41131 = c.fn->held_()[0]; const Value left_41129 = c.fn->held_()[1];  Value q3_41137 = c[0]; 
return Value(({ double t78394 = (num(element(n3_41131, get(q3_41137, NM(22), SITE(48565)))) * 2.0); less(Value(t78394), lengthOf(left_41129, SITE(48566)), 1); }));
}
// function 156920
Value w5196(const Call& c) { (void)c;   const Value c2_41592 = c.fn->held_()[0];  Value x2_41597 = c[0]; 
return Value(!truthy(({ const Value t79399 = get(get(c2_41592, NM(467), SITE(49580)), NM(885), SITE(49581)); ({ const Value t79400[] = {get(x2_41597, NM(49), SITE(49582))}; invoke(t79399, NM(292), SITE(49583), t79400, uint32_t(1)); }); })));
}
// function 158125
Value w5254(const Call& c) { (void)c;   const Value s2_41761 = c.fn->held_()[0];  Value i_41770 = c[0]; 
return ({ const Value t79776 = element(get(get(s2_41761, NM(1977), SITE(49961)), NM(2070), SITE(49962)), i_41770); !truthy(t79776) ? t79776 : Value(({ Value t79775 = element(get(get(s2_41761, NM(1977), SITE(49963)), NM(352), SITE(49964)), i_41770); less(t79775, element(get(get(s2_41761, NM(1977), SITE(49965)), NM(2070), SITE(49966)), i_41770), 1); })); });
}
// function 158420
Value w5274(const Call& c) { (void)c;     Value d_41816 = c[0]; 
return ({ const Value t79908 = get(d_41816, NM(1341), SITE(50088)); truthy(t79908) ? t79908 : Value(0.3); });
}
// function 159386
Value w5373(const Call& c) { (void)c;     Value x_42189 = c[0]; 
return Value(!equal(get(x_42189, NM(196), SITE(51069)), TX(2802)));
}
// k 160503
double f5410(Value i_42305, Value e_42301, Value s2_42300) { Globals& G = *now_; 
return ({ Value t81554 = ({ Value t81552 = get(element(G.T4_4957, i_42305), NM(1922), SITE(51523)); element(t81552, get(e_42301, NM(1360), SITE(51524))); }); (num(t81554) * num(({ const Value t81553[] = {s2_42300, e_42301, i_42305, get(e_42301, NM(1360), SITE(51525))}; call(G.flatK_5047, undefined, t81553, uint32_t(4)); }))); });
}
// function 160979
Value w5443(const Call& c) { (void)c;     Value x_42466 = c[0]; 
return ({ const Value t82407 = regex(TX(3545), ""); ({ const Value t82408[] = {x_42466}; invoke(t82407, NM(225), SITE(52486), t82408, uint32_t(1)); }); });
}
// function 161251
Value w5476(const Call& c) { (void)c;   const Value car3_42562 = c.fn->held_()[0];  Value l_42565 = c[0]; 
return f5475(get(l_42565, NM(957), SITE(52889)));
}
// function 161277
Value w5488(const Call& c) { (void)c;     Value x_42598 = c[0]; Value y_42599 = c[1]; 
return Value(({ Value t83014 = ({ const Value t83010 = regex(TX(3702), ""); ({ const Value t83011[] = {x_42598}; invoke(t83010, NM(225), SITE(53045), t83011, uint32_t(1)); }); }); (num(t83014) - num(({ const Value t83012 = regex(TX(3702), ""); ({ const Value t83013[] = {y_42599}; invoke(t83012, NM(225), SITE(53046), t83013, uint32_t(1)); }); }))); }));
}
// at15 163646
Value f5673(Value id_43271, Value P15_43215) { 
return element(get(P15_43215, NM(53), SITE(53994)), id_43271);
}
// function 165703
Value w5845(const Call& c) { (void)c;   const Value p2_43794 = c.fn->held_()[0];  const Value t86140 = listOf(c[0]); Value y_43795 = element(t86140, 0.0); Value q2_43796 = element(t86140, 1.0); 
(void)({ const Value t86141 = p2_43794; ({ const Value t86142[] = {listed({listed({Value(0.0), y_43795}), listed({Value(0.07), y_43795})}), TX(4286), Value(0.006)}; invoke(t86141, NM(198), SITE(54882), t86142, uint32_t(3)); }); });
(void)({ const Value t86143 = p2_43794; ({ const Value t86144[] = {q2_43796, Value(0.09), Value((num(y_43795) - 0.012)), Value(0.034), TX(4286), TX(12)}; invoke(t86143, NM(147), SITE(54883), t86144, uint32_t(6)); }); });
return undefined;
}
// function 165949
Value w5856(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_43833 = c.fn->held_()[0];  Value p2_43836 = c[0]; 
if (equal(n3_43833, Value(0.0))) {
{
(void)({ const Value t86241 = p2_43836; ({ const Value t86242[] = {({ const Value t86243 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t86244[] = {Value(function(w5857, "", 1, {}, 2))}; invoke(t86243, NM(16), SITE(54928), t86244, uint32_t(1)); }); }), TX(1712), G.INK14_5424, Value(0.003)}; invoke(t86241, NM(236), SITE(54929), t86242, uint32_t(4)); }); });
}
}
if (equal(n3_43833, Value(1.0))) {
{
(void)({ const Value t86245 = p2_43836; ({ const Value t86246[] = {Value(0.0), Value(0.0), Value(0.015), TX(1686), G.INK14_5424, Value(0.003)}; invoke(t86245, NM(137), SITE(54930), t86246, uint32_t(6)); }); });
(void)({ const Value t86247 = p2_43836; ({ const Value t86248[] = {({ const Value t86249 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t86250[] = {Value(function(w5858, "", 1, {}, 2))}; invoke(t86249, NM(16), SITE(54931), t86250, uint32_t(1)); }); }), TX(4390), Value(0.0)}; invoke(t86247, NM(236), SITE(54932), t86248, uint32_t(3)); }); });
}
}
if (equal(n3_43833, Value(2.0))) {
{
(void)({ const Value t86251 = p2_43836; ({ const Value t86252[] = {Value(0.0), Value(0.0), Value(0.015), TX(1711), G.INK14_5424, Value(0.003)}; invoke(t86251, NM(137), SITE(54933), t86252, uint32_t(6)); }); });
(void)({ const Value t86253 = p2_43836; ({ const Value t86254[] = {Value(0.0), Value(0.0), Value(function(w5859, "", 1, {}, 2)), Value(0.5)}; invoke(t86253, NM(447), SITE(54934), t86254, uint32_t(4)); }); });
}
}
if (equal(n3_43833, Value(3.0))) {
{
(void)({ const Value t86255 = p2_43836; ({ const Value t86256[] = {Value(0.0), Value(0.0), Value(0.009), TX(4391), G.INK14_5424, Value(0.003)}; invoke(t86255, NM(137), SITE(54935), t86256, uint32_t(6)); }); });
for (Walk t86257(listed({Value((-1.0)), Value(1.0)})); t86257.next();) { Value d_43840 = t86257.now();
(void)({ const Value t86258 = p2_43836; ({ const Value t86259[] = {Value((num(d_43840) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4392), G.INK14_5424, Value(0.003)}; invoke(t86258, NM(231), SITE(54936), t86259, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 166537
Value w5897(const Call& c) { (void)c;     Value p2_43936 = c[0]; 
(void)({ const Value t86588 = p2_43936; ({ const Value t86589[] = {TX(4410), TX(4401)}; invoke(t86588, NM(232), SITE(55071), t86589, uint32_t(2)); }); });
return undefined;
}
// function 166715
Value w5930(const Call& c) { (void)c;   const bool v_44042 = truthy(c.fn->held_()[0]); const Value t_44051 = c.fn->held_()[1]; const double dead2_44044 = num(c.fn->held_()[2]); const Value G17_44041 = c.fn->held_()[3]; const double dx_44052 = num(c.fn->held_()[4]);  Value p_44055 = c[0]; 
if ((v_44042 && less(t_44051, Value(dead2_44044), 1))) {
{
Value a2_44056 = ({ double t86775 = f5926(Value(dead2_44044)); add(Value(t86775), get(G17_44041, NM(1980), SITE(55224))); });
(void)({ const Value t86776 = p_44055; ({ const Value t86777[] = {listed({listed({a2_44056, Value(0.02)}), listed({add(Value(dx_44052), get(G17_44041, NM(1980), SITE(55225))), Value(0.02)})}), TX(4441), Value(0.02)}; invoke(t86776, NM(198), SITE(55226), t86777, uint32_t(3)); }); });
}
}
return undefined;
}
// function 166996
Value w6025(const Call& c) { (void)c;   const Value d_44322 = c.fn->held_()[0]; const Value G17_44324 = c.fn->held_()[1]; const Value v_44325 = c.fn->held_()[2]; const Value m3_44327 = c.fn->held_()[3]; const Value t_44335 = c.fn->held_()[4]; const Value run9_44336 = c.fn->held_()[5]; const double c22_44330 = num(c.fn->held_()[6]); const Value X_44328 = c.fn->held_()[7];  Value p_44339 = c[0]; 
if (equal(get(d_44322, NM(158), SITE(55561)), TX(2629))) {
(void)({ const Value t87249 = p_44339; ({ const Value t87250[] = {Value((num(get(G17_44324, NM(563), SITE(55562))) - 0.32)), Value(0.0), Value(function(w6026, "", 1, {}, 2))}; invoke(t87249, NM(447), SITE(55563), t87250, uint32_t(3)); }); });
}
if (truthy(v_44325)) {
{
(void)({ const Value t87251 = p_44339; ({ const Value t87252[] = {element(m3_44327, 0.0), element(m3_44327, 1.0), Value(function(w6027, "", 1, {}, 2)), Value(({ double t87253 = (0.05 * std::sin((num(t_44335) * 1.7))); (t87253 + (truthy(run9_44336) ? (0.04 * std::sin((num(t_44335) * 41.0))) : 0.0)); }))}; invoke(t87251, NM(447), SITE(55564), t87252, uint32_t(4)); }); });
}
} else {
if (equal(get(d_44322, NM(158), SITE(55565)), TX(4435))) {
(void)({ const Value t87254 = p_44339; ({ const Value t87255[] = {Value((num(get(G17_44324, NM(154), SITE(55566))) - 0.02)), Value(0.92), Value(function(w6028, "", 1, {}, 2))}; invoke(t87254, NM(447), SITE(55567), t87255, uint32_t(3)); }); });
} else {
{
(void)({ const Value t87256 = p_44339; ({ const Value t87257[] = {Value((num(get(G17_44324, NM(154), SITE(55568))) - 0.02)), Value(0.9), Value(function(w6029, "", 1, {}, 2))}; invoke(t87256, NM(447), SITE(55569), t87257, uint32_t(3)); }); });
if (less(t_44335, Value(c22_44330), 1)) {
(void)({ const Value t87258 = p_44339; ({ const Value t87259[] = {Value((num(add(X_44328, Value(0.7))) - 0.3)), Value(1.24), Value(function(w6030, "", 1, {}, 2))}; invoke(t87258, NM(447), SITE(55570), t87259, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t87260 = p_44339; ({ const Value t87261[] = {listed({listed({Value((num(get(G17_44324, NM(561), SITE(55571))) - 0.02)), Value(0.52)}), listed({Value((num(get(G17_44324, NM(561), SITE(55572))) - 0.1)), Value(0.6)}), listed({Value((num(get(G17_44324, NM(561), SITE(55573))) - 0.16)), Value(0.56)})}), TX(4492), Value(0.0)}; invoke(t87260, NM(236), SITE(55574), t87261, uint32_t(3)); }); });
return undefined;
}
// function 167020
Value w6033(const Call& c) { (void)c;   const Value d1_44352 = c.fn->held_()[0]; const Value d0_44351 = c.fn->held_()[1];  Value q2_44357 = c[0]; 
return Value(({ Value t87349 = get(q2_44357, NM(49), SITE(55619)); equal(t87349, ({ Value t87346; t87346 = ({ const Value t87348 = ({ const Value t87347 = d1_44352; truthy(t87347) ? t87347 : d0_44351; }); if (t87348.none()) goto L87345; get(t87348, NM(49), SITE(55620)); }); L87345: t87346; })); }));
}
// paint3 167094
Value f6039(Value c2_44390) { 
Value old3_44391 = ({ const Value t87374 = get(c2_44390, NM(125), SITE(55656)); !t87374.none() ? t87374 : Value(0.0); }); Value wild3_44392 = ({ const bool t87377 = equal(Value(kindOf(get(c2_44390, NM(1049), SITE(55657)))), TX(104)); !t87377 ? Value(t87377) : ({ const Value t87375 = get(c2_44390, NM(1049), SITE(55658)); ({ const Value t87376[] = {TX(4503)}; invoke(t87375, NM(369), SITE(55659), t87376, uint32_t(1)); }); }); });
return ((equal(get(c2_44390, NM(936), SITE(55660)), TX(2929)) && !truthy(wild3_44392)) ? f6040(c2_44390, old3_44391) : f6048(c2_44390, old3_44391, wild3_44392));
}
// at 167448
Value w6116(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_44715 = c.fn->held_()[0]; const double mx_44722 = num(c.fn->held_()[1]); const double F6_44719 = num(c.fn->held_()[2]); const double y02_44721 = num(c.fn->held_()[3]); const double X_44720 = num(c.fn->held_()[4]); const Value HITS_44723 = c.fn->held_()[5]; const double up6_44718 = num(c.fn->held_()[6]); const bool lift6_44717 = truthy(c.fn->held_()[7]);  Value t_44724 = c[0]; 
Value down5_44725 = ({ const Value t87949[] = {t_44724, Value(0.75), Value(1.3)}; call(G.S21_5483, undefined, t87949, uint32_t(3)); }); Value u_44726 = ({ const Value t87950[] = {t_44724, Value(1.8), Value(2.7)}; call(G.S21_5483, undefined, t87950, uint32_t(3)); }); Value m3_44727 = ({ Value t87951 = get(c2_44715, NM(936), SITE(55983)); Value t87952 = listed({listed({Value(0.0), Value(mx_44722), TX(1472), made(SHAPE(118), {TX(3981)})}), listed({Value(0.75), Value(mx_44722), TX(4125)}), listed({Value(1.7), Value(mx_44722), TX(1472)}), listed({Value(2.8), Value(mx_44722), TX(1472), made(SHAPE(118), {TX(3975)})})}); f5622(t_44724, t87951, t87952, made(SHAPE(1009), {Value((-1.0)), Value(F6_44719)})); }); Value y_44728 = (less(t_44724, Value(1.7), 0) ? ({ const Value t87953[] = {Value(y02_44721), Value((F6_44719 + 0.02)), Value(Jpow(num(({ const Value t87954[] = {Value(((num(t_44724) - 0.75) / 0.53))}; call(G.clamp42_5480, undefined, t87954, uint32_t(1)); })), 2.0))}; call(G.mix27_5479, undefined, t87953, uint32_t(3)); }) : ({ const Value t87955[] = {Value((F6_44719 + 1.0)), Value(y02_44721), u_44726}; call(G.mix27_5479, undefined, t87955, uint32_t(3)); }));
if (truthy(({ const Value t87956[] = {t_44724, Value(1.7), Value(2.8)}; call(G.on8_5484, undefined, t87956, uint32_t(3)); }))) {
(void)({ Value t87957 = add(y_44728, Value(0.06)); f5623(m3_44727, Value((X_44720 + 0.35)), t87957, made(SHAPE(897), {Value(1.0)})); });
} else {
if (less(t_44724, Value(0.75), 0)) {
(void)f5623(m3_44727, Value((X_44720 + 0.4)), Value((Jmin((y02_44721 - 0.02), (F6_44719 + 1.86)) - num(({ const Value t87958[] = {t_44724, HITS_44723, Value(0.16)}; call(G.blow2_5264, undefined, t87958, uint32_t(3)); })))), undefined);
} else {
if (less(t_44724, Value(2.8), 1)) {
(void)f5623(m3_44727, Value((X_44720 + 0.4)), Value((Jmin((y02_44721 + 0.05), (F6_44719 + 1.9)) + (0.035 * num(({ const Value t87959[] = {t_44724, Value(2.82)}; call(G.swing2_5260, undefined, t87959, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(1010), {made(SHAPE(272), {Value(up6_44718)}), Value(up6_44718), Value(!lift6_44717), listed({m3_44727}), listed({Value(function(w6117, "", 1, {t_44724, Value(X_44720), y_44728, down5_44725, HITS_44723, Value(F6_44719)}, 2))})});
}
// function 170128
Value w6207(const Call& c) { (void)c;   const Value G17_45118 = c.fn->held_()[0]; const Value d_45116 = c.fn->held_()[1]; const Value t_45131 = c.fn->held_()[2];  Value p2_45140 = c[0]; 
return f6183(p2_45140, G17_45118, get(d_45116, NM(250), SITE(56505)), t_45131);
}
// function 170213
Value w6227(const Call& c) { (void)c;   const Value said_45195 = c.fn->held_()[0]; const Value d_45193 = c.fn->held_()[1];  const Value t88834 = listOf(c[0]); Value t_45196 = element(t88834, 0.0); Value w_45197 = element(t88834, 1.0); Value when2_45198 = element(t88834, 2.0); 
return listed({t_45196, w_45197, ({ Value t88835 = get(d_45193, NM(1365), SITE(56621)); f6162(said_45195, w_45197, when2_45198, t88835, Value(function(w6228, "", 0, {}, 2))); })});
}
// function 174684
Value w6289(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_45468 = c.fn->held_()[0];  Value p3_45487 = c[0]; 
return ({ const Value t89407[] = {p3_45487, Value(0.0), Value(0.0), Value(0.043), get(f3_45468, NM(691), SITE(57082)), Value(less(get(f3_45468, NM(1164), SITE(57083)), Value(0.3), 1))}; call(G.patch5_5800, undefined, t89407, uint32_t(6)); });
}
// free3 180879
Value f6385(Value t_45778) { Globals& G = *now_; 
if (equal(get(G.S36_5921, NM(1047), SITE(58334)), TX(2832))) {
{
(void)({ Value t90621 = G.ck_6202; ({ const Value t90620 = ({ const Value t90619 = TX(2); set(G.cs_6203, NM(2373), t90619, SITE(58335)); t90619; }); set(t90621, NM(2373), t90620, SITE(58336)); t90620; }); });
return undefined;
}
}
if (equal(get(G.S36_5921, NM(1047), SITE(58337)), TX(2243))) {
{
Value b_45779 = get(G.stage_5914, NM(2070), SITE(58338));
(void)({ Value t90625 = G.ck_6202; ({ const Value t90624 = (truthy(b_45779) ? glue({({ const Value t90622 = G.U_21; ({ const Value t90623[] = {TX(2715), element(element(b_45779, 0.0), 1.0)}; invoke(t90622, NM(77), SITE(58339), t90623, uint32_t(2)); }); }), TX(2752), element(element(b_45779, 0.0), 0.0)}) : TX(2)); set(t90625, NM(2373), t90624, SITE(58340)); t90624; }); });
(void)({ Value t90629 = G.cs_6203; ({ const Value t90628 = (truthy(b_45779) ? glue({({ const Value t90626 = G.U_21; ({ const Value t90627[] = {TX(2718), element(element(b_45779, 1.0), 1.0)}; invoke(t90626, NM(77), SITE(58341), t90627, uint32_t(2)); }); }), TX(2752), element(element(b_45779, 1.0), 0.0)}) : TX(2)); set(t90629, NM(2373), t90628, SITE(58342)); t90628; }); });
return undefined;
}
}
(void)({ Value t90634 = G.ck_6202; ({ const Value t90633 = (!looseEqual(get(G.trip3_6204, NM(966), SITE(58346)), null) ? ({ Value t90632 = ({ const Value t90630 = get(G.trip3_6204, NM(966), SITE(58343)); ({ const Value t90631[] = {Value(2.0)}; invoke(t90630, NM(189), SITE(58344), t90631, uint32_t(1)); }); }); add(t90632, glue({TX(4966), Value((less(get(G.U_21, NM(158), SITE(58345)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(2)); set(t90634, NM(2373), t90633, SITE(58347)); t90633; }); });
(void)({ Value t90638 = G.cs_6203; ({ const Value t90637 = (less(get(G.trip3_6204, NM(13), SITE(58351)), Value(1.0), 1) ? glue({TX(4967), ({ const Value t90635 = G.U_21; ({ const Value t90636[] = {get(G.trip3_6204, NM(13), SITE(58348))}; invoke(t90635, NM(182), SITE(58349), t90636, uint32_t(1)); }); }), TX(220), get(G.U_21, NM(140), SITE(58350))}) : TX(2)); set(t90638, NM(2373), t90637, SITE(58352)); t90637; }); });
return undefined;
}
// angle 181448
Value w6400(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.tilt_6116, NM(2478), SITE(59266));
}
// function 1848
Value w6627(const Call& c) { (void)c;   const Value clk2_46397 = c.fn->held_()[0]; const Value p_46806 = c.fn->held_()[1]; const Value W9_46809 = c.fn->held_()[2];  const Value t93803 = listOf(c[0]); Value X_46818 = element(t93803, 0.0); Value y_46819 = element(t93803, 1.0); Value n3_46820 = element(t93803, 2.0); Value i_46821 = c[1]; 
{ double k_46822 = 0.0;
for (; (k_46822 <= 4.0); (k_46822 = (k_46822 + 1.0))) {
{
Value w_46823 = ({ const Value t93805[] = {Value(((-56.0) + (k_46822 * 28.0)))}; call(clk2_46397, undefined, t93805, uint32_t(1)); }); double c2_46824 = std::cos(num(w_46823)); double s2_46825 = std::sin(num(w_46823));
(void)({ const Value t93806 = p_46806; ({ const Value t93807[] = {((equal(i_46821, Value(1.0)) ? (k_46822 == 4.0) : (k_46822 == 0.0)) ? TX(5478) : W9_46809), Value((truthy(Jmod(k_46822, 2.0)) ? 1.0 : 2.0)), add(X_46818, Value((c2_46824 * 21.0))), add(add(y_46819, Value(8.0)), Value((s2_46825 * 21.0))), add(X_46818, Value((c2_46824 * 14.5))), add(add(y_46819, Value(8.0)), Value((s2_46825 * 14.5)))}; invoke(t93806, NM(48), SITE(61169), t93807, uint32_t(6)); }); });
}
} }
(void)({ const Value t93808 = p_46806; ({ const Value t93809[] = {n3_46820, X_46818, add(y_46819, Value(19.0)), Value(7.4), W9_46809, made(SHAPE(122), {Value(5.4)})}; invoke(t93808, NM(103), SITE(61170), t93809, uint32_t(6)); }); });
return undefined;
}
// back 2549
Value w6685(const Call& c) { (void)c;   const Value clk2_46397 = c.fn->held_()[0]; const Value SANS3_46411 = c.fn->held_()[1]; const Value U2_46408 = c.fn->held_()[2];  Value p_47255 = c[0]; Value S37_47256 = c[1]; Value D10_47257 = c[2]; 
Value W9_47258 = TX(5671);
(void)({ const Value t94853 = p_47255; ({ const Value t94854[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t94855 = p_47255; ({ const Value t94856[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5672), TX(5669), TX(5227)}; invoke(t94855, NM(1092), SITE(61783), t94856, uint32_t(7)); }); }), TX(5673), Value(1.2)}; invoke(t94853, NM(107), SITE(61784), t94854, uint32_t(8)); }); });
(void)({ const Value t94857 = p_47255; ({ const Value t94858[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t94859 = p_47255; ({ const Value t94860[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5674), TX(5675), TX(5676)}; invoke(t94859, NM(1092), SITE(61785), t94860, uint32_t(7)); }); }), TX(5677), Value(0.6)}; invoke(t94857, NM(107), SITE(61786), t94858, uint32_t(8)); }); });
{ double x_47264 = (-160.0);
for (; (x_47264 < 170.0); (void)(x_47264 = (x_47264 + 20.0))) {
{
(void)({ const Value t94862 = p_47255; ({ const Value t94863[] = {Value(x_47264), Value(89.0), Value(2.2), TX(4150)}; invoke(t94862, NM(246), SITE(61787), t94863, uint32_t(4)); }); });
(void)({ const Value t94864 = p_47255; ({ const Value t94865[] = {Value((x_47264 - 0.5)), Value(88.4), Value(1.1), TX(1682)}; invoke(t94864, NM(246), SITE(61788), t94865, uint32_t(4)); }); });
}
} }
for (Walk t94866(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t94866.next();) { const Value t94867 = listOf(t94866.now()); Value a2_47265 = element(t94867, 0.0); Value b_47266 = element(t94867, 1.0);
(void)({ const Value t94868 = p_47255; ({ const Value t94869[] = {a2_47265, b_47266, Value(3.8), Value((num(a2_47265) - num(b_47266)))}; invoke(t94868, NM(2580), SITE(61789), t94869, uint32_t(4)); }); });
}
(void)({ const Value t94870 = p_47255; ({ const Value t94871[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t94872 = p_47255; ({ const Value t94873[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5678), TX(1599)}; invoke(t94872, NM(1092), SITE(61790), t94873, uint32_t(6)); }); })}; invoke(t94870, NM(246), SITE(61791), t94871, uint32_t(4)); }); });
(void)({ const Value t94874 = p_47255; ({ const Value t94875[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(5237)}; invoke(t94874, NM(246), SITE(61792), t94875, uint32_t(4)); }); });
(void)({ const Value t94876 = p_47255; ({ const Value t94877[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5679), TX(5534)}; invoke(t94876, NM(712), SITE(61793), t94877, uint32_t(5)); }); });
(void)({ const Value t94878 = p_47255; ({ const Value t94879[] = {S37_47256, get(S37_47256, NM(1126), SITE(61794)), get(S37_47256, NM(303), SITE(61795)), Value(84.0), Value(5.0), TX(5648)}; invoke(t94878, NM(929), SITE(61796), t94879, uint32_t(6)); }); });
(void)({ const Value t94880 = p_47255; ({ const Value t94881[] = {S37_47256, Value(84.0), made(SHAPE(1183), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W9_47258, W9_47258, TX(5680)}), Value(5.0), TX(5480)})}; invoke(t94880, NM(2566), SITE(61797), t94881, uint32_t(3)); }); });
(void)({ const Value t94882 = p_47255; ({ const Value t94883[] = {S37_47256, Value(57.0), Value(17.0), W9_47258, made(SHAPE(1157), {made(SHAPE(1130), {Value(0.54), Value(0.15), Value(1.0)}), TX(5577)})}; invoke(t94882, NM(2567), SITE(61798), t94883, uint32_t(5)); }); });
(void)({ const Value t94884 = p_47255; ({ const Value t94885[] = {add(TX(5269), get(S37_47256, NM(2568), SITE(61799))), Value((-66.0)), Value(34.0), Value(7.0), TX(5680), made(SHAPE(1160), {Value(54.0)})}; invoke(t94884, NM(103), SITE(61800), t94885, uint32_t(6)); }); });
(void)({ const Value t94886 = p_47255; ({ const Value t94887[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t94888 = p_47255; ({ const Value t94889[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5678), TX(1599)}; invoke(t94888, NM(1092), SITE(61801), t94889, uint32_t(6)); }); })}; invoke(t94886, NM(246), SITE(61802), t94887, uint32_t(4)); }); });
(void)({ const Value t94890 = p_47255; ({ const Value t94891[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(5237)}; invoke(t94890, NM(246), SITE(61803), t94891, uint32_t(4)); }); });
(void)({ const Value t94892 = p_47255; ({ const Value t94893[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5679), TX(5534)}; invoke(t94892, NM(712), SITE(61804), t94893, uint32_t(5)); }); });
{ double k_47267 = 0.0;
for (; (k_47267 <= 20.0); (k_47267 = (k_47267 + 1.0))) {
{
Value w_47268 = ({ const Value t94895[] = {Value(((-120.0) + (12.0 * k_47267)))}; call(clk2_46397, undefined, t94895, uint32_t(1)); }); double c2_47269 = std::cos(num(w_47268)); double s2_47270 = std::sin(num(w_47268)); bool b_47271 = (Jmod(k_47267, 5.0) == 0.0);
(void)({ const Value t94896 = p_47255; ({ const Value t94897[] = {((k_47267 > 12.0) ? TX(5648) : W9_47258), Value((b_47271 ? 2.8 : 1.2)), Value((98.0 + (c2_47269 * 48.0))), Value(((-22.0) + (s2_47270 * 48.0))), Value((98.0 + (c2_47269 * (b_47271 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_47270 * (b_47271 ? 39.0 : 43.0))))}; invoke(t94896, NM(48), SITE(61805), t94897, uint32_t(6)); }); });
if ((Jmod(k_47267, 10.0) == 0.0)) {
(void)({ const Value t94898 = p_47255; ({ const Value t94899[] = {Value(toStr(Value((k_47267 / 10.0)))), Value((98.0 + (c2_47269 * 26.0))), Value(((-22.0) + (s2_47270 * 26.0))), Value(13.0), W9_47258, ({ Obj* t94900 = object(2); copyInto(t94900, SANS3_46411); t94900->put(NM(2518), Value(20.0)); Value{t94900}; })}; invoke(t94898, NM(2565), SITE(61806), t94899, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t94901 = p_47255; ({ const Value t94902[] = {TX(3079), Value(98.0), Value(6.0), Value(7.0), TX(5680)}; invoke(t94901, NM(103), SITE(61807), t94902, uint32_t(5)); }); });
(void)f6686(TX(5681), 7.0, (-86.0), 54.0, p_47255);
(void)f6686(TX(5176), 124.0, (-86.0), 30.0, p_47255);
(void)({ const Value t94903 = p_47255; ({ const Value t94904[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5682), TX(5683), Value(1.4)}; invoke(t94903, NM(107), SITE(61808), t94904, uint32_t(8)); }); });
(void)({ const Value t94905 = p_47255; ({ const Value t94906[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5682), TX(5683), Value(1.4)}; invoke(t94905, NM(107), SITE(61809), t94906, uint32_t(8)); }); });
(void)({ const Value t94907 = p_47255; ({ const Value t94908[] = {get(U2_46408, NM(140), SITE(61810)), Value(113.0), Value(66.0), Value(6.0), TX(5684), made(SHAPE(1168), {Value(5.0), Value(18.0)})}; invoke(t94907, NM(103), SITE(61811), t94908, uint32_t(6)); }); });
return undefined;
}
// function 2764
Value w6704(const Call& c) { (void)c;   const Value p_47368 = c.fn->held_()[0]; const Value clk2_46397 = c.fn->held_()[1]; const Value Y_47371 = c.fn->held_()[2];  const Value t95195 = listOf(c[0]); Value x_47392 = element(t95195, 0.0); Value y_47393 = element(t95195, 1.0); Value n4_47394 = element(t95195, 2.0); Value b_47395 = element(t95195, 3.0); Value i_47396 = c[1]; 
double r_47397 = (less(i_47396, Value(3.0), 1) ? 17.0 : (truthy(i_47396) ? 12.2 : 16.0));
(void)({ const Value t95196 = p_47368; ({ const Value t95197[] = {x_47392, y_47393, Value((r_47397 + 0.8)), TX(5594)}; invoke(t95196, NM(246), SITE(61974), t95197, uint32_t(4)); }); });
(void)({ const Value t95198 = p_47368; ({ const Value t95199[] = {x_47392, y_47393, Value(r_47397), TX(4521), TX(5718)}; invoke(t95198, NM(712), SITE(61975), t95199, uint32_t(5)); }); });
(void)({ const Value t95200 = p_47368; ({ const Value t95201[] = {x_47392, y_47393, Value((r_47397 + 0.3)), Value(0.7), TX(5719)}; invoke(t95200, NM(47), SITE(61976), t95201, uint32_t(5)); }); });
{ double k_47398 = 0.0;
for (; (k_47398 <= 8.0); (k_47398 = (k_47398 + 1.0))) {
{
Value g_47399 = ({ const Value t95203[] = {Value(((-52.0) + (k_47398 * 13.0)))}; call(clk2_46397, undefined, t95203, uint32_t(1)); }); double c2_47400 = std::cos(num(g_47399)); double s2_47401 = std::sin(num(g_47399)); bool h4_47402 = (((!equal(i_47396, Value(0.0)) && !equal(i_47396, Value(2.0))) && (k_47398 == 8.0)) || (equal(i_47396, Value(2.0)) && (k_47398 == 0.0)));
(void)({ const Value t95204 = p_47368; ({ const Value t95205[] = {(h4_47402 ? TX(5721) : Y_47371), Value((truthy(Jmod(k_47398, 4.0)) ? 1.2 : 2.0)), add(x_47392, Value((c2_47400 * (r_47397 - 1.6)))), add(y_47393, Value((s2_47401 * (r_47397 - 1.6)))), add(x_47392, Value((c2_47400 * (r_47397 - (truthy(Jmod(k_47398, 4.0)) ? 3.0 : 4.6))))), add(y_47393, Value((s2_47401 * (r_47397 - (truthy(Jmod(k_47398, 4.0)) ? 3.0 : 4.6)))))}; invoke(t95204, NM(48), SITE(61977), t95205, uint32_t(6)); }); });
}
} }
(void)({ const Value t95206 = p_47368; ({ const Value t95207[] = {n4_47394, x_47392, add(y_47393, Value((r_47397 * 0.6))), Value(((less(i_47396, Value(0.0), 1) && less(i_47396, Value(4.0), 0)) ? 4.2 : 4.8)), Y_47371, made(SHAPE(1168), {Value(3.6), Value((r_47397 * 1.4))})}; invoke(t95206, NM(103), SITE(61978), t95207, uint32_t(6)); }); });
return undefined;
}
// oil 3865
Value w6761(const Call& c) { (void)c;     Value p_47733 = c[0]; Value x_47734 = c[1]; Value y_47735 = c[2]; Value h4_47736 = c[3]; Value c2_47737 = c[4]; Value w_47738 = c[5]; 
double q2_47739 = (num(h4_47736) / 2.0);
(void)({ const Value t95952 = p_47733; ({ const Value t95953[] = {c2_47737, w_47738, Value((num(x_47734) - q2_47739)), Value((num(y_47735) - (q2_47739 * 0.3))), Value((num(x_47734) - (q2_47739 * 0.6))), Value((num(y_47735) - (q2_47739 * 0.1))), Value((num(x_47734) - (q2_47739 * 0.6))), add(y_47735, Value((q2_47739 * 0.55))), add(x_47734, Value((q2_47739 * 0.35))), add(y_47735, Value((q2_47739 * 0.55))), add(x_47734, Value(q2_47739)), Value((num(y_47735) - (q2_47739 * 0.35))), add(x_47734, Value((q2_47739 * 0.45))), Value((num(y_47735) - (q2_47739 * 0.1))), Value((num(x_47734) - (q2_47739 * 0.6))), Value((num(y_47735) - (q2_47739 * 0.1)))}; invoke(t95952, NM(48), SITE(62409), t95953, uint32_t(16)); }); });
(void)({ const Value t95954 = p_47733; ({ const Value t95955[] = {c2_47737, w_47738, Value((num(x_47734) - (q2_47739 * 0.1))), Value((num(y_47735) - (q2_47739 * 0.1))), Value((num(x_47734) - (q2_47739 * 0.1))), Value((num(y_47735) - (q2_47739 * 0.45)))}; invoke(t95954, NM(48), SITE(62410), t95955, uint32_t(6)); }); });
(void)({ const Value t95956 = p_47733; ({ const Value t95957[] = {c2_47737, w_47738, Value((num(x_47734) - (q2_47739 * 0.35))), Value((num(y_47735) - (q2_47739 * 0.45))), add(x_47734, Value((q2_47739 * 0.15))), Value((num(y_47735) - (q2_47739 * 0.45)))}; invoke(t95956, NM(48), SITE(62411), t95957, uint32_t(6)); }); });
(void)({ const Value t95958 = p_47733; ({ const Value t95959[] = {add(x_47734, Value(q2_47739)), add(y_47735, Value((q2_47739 * 0.15))), Value((q2_47739 * 0.14)), c2_47737}; invoke(t95958, NM(246), SITE(62412), t95959, uint32_t(4)); }); });
return undefined;
}
// lamp 4378
Value w6813(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48121 = c[0]; Value py2_48122 = c[1]; Value r_48123 = c[2]; Value c2_48124 = c[3]; Value on13_48125 = c[4]; Value t96609 = c[5]; if (t96609.undef()) t96609 = TX(5823); Box* rim4_48126 = box(t96609); 
Value off3_48127 = (truthy(get(self, NM(341), SITE(62863))) ? TX(5824) : TX(5330));
if (truthy(get(self, NM(341), SITE(62864)))) {
(void)(rim4_48126->v = TX(5205));
}
if (truthy(({ const Value t96610 = on13_48125; !truthy(t96610) ? t96610 : get(self, NM(119), SITE(62865)); }))) {
(void)({ const Value t96611 = get(self, NM(119), SITE(62866)); ({ const Value t96612[] = {Value(function(w6814, "", 0, {px3_48121, py2_48122, r_48123, c2_48124, on13_48125, Value(reinterpret_cast<uint64_t>(rim4_48126), 0), self}, 2))}; invoke(t96611, NM(2), SITE(62867), t96612, uint32_t(1)); }); });
}
if (truthy(on13_48125)) {
{
(void)({ const double t96613 = 0.22; set(get(self, NM(7), SITE(62868)), NM(45), Value(t96613), SITE(62869)); t96613; });
(void)({ const Value t96614 = self; ({ const Value t96615[] = {px3_48121, py2_48122, Value((num(r_48123) * 2.0)), c2_48124}; invoke(t96614, NM(246), SITE(62870), t96615, uint32_t(4)); }); });
(void)({ const double t96616 = 1.0; set(get(self, NM(7), SITE(62871)), NM(45), Value(t96616), SITE(62872)); t96616; });
}
}
(void)({ const Value t96617 = self; ({ const Value t96618[] = {px3_48121, py2_48122, Value((num(r_48123) * 1.18)), rim4_48126->v}; invoke(t96617, NM(246), SITE(62873), t96618, uint32_t(4)); }); });
(void)({ const Value t96619 = self; ({ const Value t96620[] = {px3_48121, py2_48122, r_48123, (truthy(on13_48125) ? c2_48124 : off3_48127)}; invoke(t96619, NM(246), SITE(62874), t96620, uint32_t(4)); }); });
if (truthy(on13_48125)) {
(void)({ const Value t96621 = self; ({ const Value t96622[] = {Value((num(px3_48121) - (num(r_48123) * 0.25))), Value((num(py2_48122) - (num(r_48123) * 0.3))), Value((num(r_48123) * 0.3)), TX(4544)}; invoke(t96621, NM(246), SITE(62875), t96622, uint32_t(4)); }); });
}
return undefined;
}
// wood 4499
Value w6840(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48240 = c[0]; Value t_48241 = c[1]; Value w_48242 = c[2]; Value h4_48243 = c[3]; 
(void)({ const Value t96804 = get(self, NM(7), SITE(62986)); invoke(t96804, NM(174), SITE(62987), nullptr, uint32_t(0)); });
(void)({ const Value t96805 = get(self, NM(7), SITE(62988)); ({ const Value t96806[] = {l_48240, t_48241, w_48242, h4_48243}; invoke(t96805, NM(229), SITE(62989), t96806, uint32_t(4)); }); });
return undefined;
}
// back 5717
Value w6937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48746 = c[0]; Value S37_48747 = c[1]; 
(void)({ const Value t98624 = p_48746; ({ const Value t98625[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(5299), TX(5568), Value(1.4)}; invoke(t98624, NM(293), SITE(64125), t98625, uint32_t(5)); }); });
(void)({ const Value t98626 = p_48746; ({ const Value t98627[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(6190), TX(3868)}; invoke(t98626, NM(293), SITE(64126), t98627, uint32_t(4)); }); });
(void)({ const Value t98628[] = {Value(34.0), Value(function(w6938, "", 2, {p_48746, S37_48747, self}, 2))}; call(G.rowOf_139, undefined, t98628, uint32_t(2)); });
(void)({ const Value t98629[] = {Value(20.0), Value(function(w6939, "", 2, {p_48746, self}, 2))}; call(G.rowOf_139, undefined, t98629, uint32_t(2)); });
double n3_48748 = ({ Value t98630 = get(S37_48747, NM(303), SITE(64127)); (num(t98630) / num(get(S37_48747, NM(2591), SITE(64128)))); });
Value e_48749 = ({ const Value t98631 = p_48746; ({ const Value t98632[] = {S37_48747, Value((206.0 / n3_48748)), Value(10.0)}; invoke(t98631, NM(319), SITE(64129), t98632, uint32_t(3)); }); });
{ Value i_48754 = Value(0.0);
for (; less(i_48754, Value(n3_48748), 2); (void)(i_48754 = add(i_48754, e_48749))) {
{
double f3_48755 = (num(i_48754) / n3_48748); bool r_48756 = ({ double t98635 = ({ Value t98634 = i_48754; (num(t98634) * num(get(S37_48747, NM(2591), SITE(64130)))); }); less(Value(t98635), get(S37_48747, NM(1126), SITE(64131)), 3); });
(void)({ const Value t98636 = p_48746; ({ const Value t98637[] = {Value(({ double t98639 = ({ Value t98638 = i_48754; (num(t98638) * num(get(S37_48747, NM(2591), SITE(64132)))); }); (t98639 / num(get(S37_48747, NM(2568), SITE(64133)))); })), Value((num(({ const Value t98640 = self; ({ const Value t98641[] = {Value(f3_48755)}; invoke(t98640, NM(108), SITE(64134), t98641, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t98642 = self; ({ const Value t98643[] = {Value(f3_48755)}; invoke(t98642, NM(256), SITE(64135), t98643, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_48748))), (r_48756 ? TX(5340) : TX(6191)), ({ Obj* t98644 = object(2); copyInto(t98644, G.SQUARE_133); t98644->put(NM(2542), Value(0.2)); Value{t98644}; })}; invoke(t98636, NM(2565), SITE(64136), t98637, uint32_t(6)); }); });
}
} }
(void)({ const Value t98645 = p_48746; ({ const Value t98646[] = {add(TX(5287), get(S37_48747, NM(2568), SITE(64137))), Value((-88.0)), Value(78.0), Value(7.6), TX(6192)}; invoke(t98645, NM(103), SITE(64138), t98646, uint32_t(5)); }); });
return undefined;
}
// digits 7971
Value w7191(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49945 = c[0]; Value c2_49946 = c[1]; 
double h4_49947 = (truthy(get(c2_49946, NM(900), SITE(66706))) ? 1.15 : (truthy(get(c2_49946, NM(146), SITE(66705))) ? (num(get(c2_49946, NM(197), SITE(66703))) * 0.66) : Jmin((num(get(c2_49946, NM(197), SITE(66704))) * 0.5), 1.25)));
(void)({ const Value t101546 = self; ({ const Value t101547[] = {p_49945, get(c2_49946, NM(110), SITE(66707)), get(c2_49946, NM(7), SITE(66708)), (truthy(get(c2_49946, NM(900), SITE(66712))) ? Value(({ Value t101548 = get(c2_49946, NM(256), SITE(66709)); (num(t101548) - (num(get(c2_49946, NM(197), SITE(66710))) * 0.2)); })) : get(c2_49946, NM(256), SITE(66711))), Value(h4_49947), get(c2_49946, NM(188), SITE(66713))}; invoke(t101546, NM(1064), SITE(66714), t101547, uint32_t(6)); }); });
if (truthy(get(c2_49946, NM(900), SITE(66715)))) {
(void)({ const Value t101549 = self; ({ const Value t101550[] = {p_49945, get(c2_49946, NM(900), SITE(66716)), get(c2_49946, NM(7), SITE(66717)), ({ Value t101551 = get(c2_49946, NM(256), SITE(66718)); add(t101551, Value((num(get(c2_49946, NM(197), SITE(66719))) * 0.22))); }), Value(h4_49947), get(c2_49946, NM(188), SITE(66720))}; invoke(t101549, NM(1064), SITE(66721), t101550, uint32_t(6)); }); });
}
return undefined;
}
// townOf 9508
Value w7374(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50742 = c[0]; 
Value t_50743 = ({ const Value t103237 = G.towns_353; ({ const Value t103238[] = {c2_50742}; invoke(t103237, NM(191), SITE(68114), t103238, uint32_t(1)); }); });
if (({ Value t103239 = t_50743; equal(t103239, ({ 0.0; undefined; })); })) {
(void)({ const Value t103240 = G.towns_353; ({ const Value t103241[] = {c2_50742, (t_50743 = ({ const Value t103246 = ({ Value t103243; t103243 = ({ const Value t103244 = get(c2_50742, NM(456), SITE(68115)); if (t103244.none()) goto L103242; ({ const Value t103245[] = {Value(function(w7375, "", 1, {}, 2))}; invoke(t103244, NM(370), SITE(68116), t103245, uint32_t(1)); }); }); L103242: t103243; }); truthy(t103246) ? t103246 : null; }))}; invoke(t103240, NM(194), SITE(68117), t103241, uint32_t(2)); }); });
}
return t_50743;
}
// source 9809
Value w7390(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50779 = c[0]; Value x_50780 = c[1]; Value y_50781 = c[2]; Value dx_50782 = c[3]; Value dy_50783 = c[4]; Value r0_50784 = c[5]; Value r12_50785 = c[6]; Value col_50786 = c[7]; Value a2_50787 = c[8]; 
if (!truthy(G.list_372)) {
return Value(false);
}
Value M7_50788 = ({ const Value t103312 = c2_50779; invoke(t103312, NM(230), SITE(68161), nullptr, uint32_t(0)); }); double k_50789 = ({ Value t103313 = get(M7_50788, NM(120), SITE(68162)); Jhypot(num(t103313), num(get(M7_50788, NM(121), SITE(68163)))); });
(void)(G.last_373 = null);
(void)({ const Value t103314 = G.list_372; ({ const Value t103315[] = {listed({({ double t103317 = ({ double t103316 = (num(get(M7_50788, NM(120), SITE(68164))) * num(x_50780)); (t103316 + (num(get(M7_50788, NM(154), SITE(68165))) * num(y_50781))); }); add(Value(t103317), get(M7_50788, NM(231), SITE(68166))); }), ({ double t103319 = ({ double t103318 = (num(get(M7_50788, NM(121), SITE(68167))) * num(x_50780)); (t103318 + (num(get(M7_50788, NM(232), SITE(68168))) * num(y_50781))); }); add(Value(t103319), get(M7_50788, NM(196), SITE(68169))); }), Value(({ double t103320 = (num(get(M7_50788, NM(120), SITE(68170))) * num(dx_50782)); (t103320 + (num(get(M7_50788, NM(154), SITE(68171))) * num(dy_50783))); })), Value(({ double t103321 = (num(get(M7_50788, NM(121), SITE(68172))) * num(dx_50782)); (t103321 + (num(get(M7_50788, NM(232), SITE(68173))) * num(dy_50783))); })), Value((num(r0_50784) * k_50789)), Value((num(r12_50785) * k_50789)), col_50786, Value((num(a2_50787) * num(get(c2_50779, NM(45), SITE(68174)))))})}; invoke(t103314, NM(2), SITE(68175), t103315, uint32_t(1)); }); });
return Value(true);
}
// function 9917
Value w7394(const Call& c) { (void)c;   const Value l_50819 = c.fn->held_()[0];  Value c2_50820 = c[0]; 
(void)({ const Value t103361 = c2_50820; invoke(t103361, NM(174), SITE(68194), nullptr, uint32_t(0)); });
for (Walk t103362(l_50819); t103362.next();) { Value p_50821 = t103362.now();
(void)({ const Value t103363 = p_50821; ({ const Value t103364[] = {Value(function(w7395, "", 2, {c2_50820}, 2))}; invoke(t103363, NM(21), SITE(68195), t103364, uint32_t(1)); }); });
}
return undefined;
}
// area 10157
Value w7406(const Call& c) { (void)c;     Value l_50853 = c[0]; 
double a2_50854 = 0.0;
{ double i_50855 = 0.0; double j_50856 = (num(lengthOf(l_50853, SITE(68216))) - 1.0);
for (; ({ double t103390 = i_50855; less(Value(t103390), lengthOf(l_50853, SITE(68217)), 0); }); (void)(j_50856 = ({ const double t103388 = i_50855; i_50855 = (t103388 + 1.0); t103388; }))) {
(void)(a2_50854 = ({ double t103394 = a2_50854; (t103394 + ({ double t103393 = ({ Value t103391 = element(element(l_50853, j_50856), 0.0); (num(t103391) * num(element(element(l_50853, i_50855), 1.0))); }); (t103393 - ({ Value t103392 = element(element(l_50853, i_50855), 0.0); (num(t103392) * num(element(element(l_50853, j_50856), 1.0))); })); })); }));
} }
return Value((std::fabs(a2_50854) / 2.0));
}
// pen 11814
Value w7485(const Call& c) { (void)c;     Value K_51161 = c[0]; Value x_51162 = c[1]; Value y_51163 = c[2]; Value m3_51164 = c[3]; Value ink_51165 = c[4]; Value t103902 = c[5]; if (t103902.undef()) t103902 = Value(1.0); Value dir_51166 = t103902; 
const Value t103903 = K_51161; needObject(t103903); Value c2_51167 = get(t103903, NM(154), SITE(68630)); Value X_51168 = Value(function(w7486, "X", 1, {x_51162, m3_51164, dir_51166}, 2)); Value Y_51169 = Value(function(w7487, "Y", 1, {y_51163, m3_51164}, 2));
return made(SHAPE(1275), {X_51168, Y_51169, Value(function(w7488, "area", 2, {c2_51167, X_51168, Y_51169, ink_51165, x_51162, m3_51164, dir_51166, y_51163}, 0)), Value(function(w7490, "lines", 3, {c2_51167, X_51168, Y_51169, x_51162, m3_51164, dir_51166, y_51163}, 0)), Value(function(w7492, "box", 6, {}, 0))});
}
// winevillage 11896
Value w7495(const Call& c) { Globals& G = *now_; (void)c;     Value K_51206 = c[0]; Value i_51207 = c[1]; Value T5_51208 = c[2]; 
const Value t103958 = T5_51208; needObject(t103958); Value r_51209 = get(t103958, NM(152), SITE(68662)); Value R4_51210 = ({ const Value t103959[] = {K_51206}; call(G.river_497, undefined, t103959, uint32_t(1)); }); double g_51211 = ({ double t103960 = Jmax(num(get(T5_51208, NM(250), SITE(68663))), 1.05); (t103960 / num(get(T5_51208, NM(250), SITE(68664)))); }); double m3_51212 = (num(get(T5_51208, NM(250), SITE(68665))) * g_51211); Value X02_51213 = get(T5_51208, NM(108), SITE(68666)); double y02_51214 = ({ Value t103963 = get(T5_51208, NM(8), SITE(68667)); Jmin(num(t103963), num(({ const Value t103961 = K_51206; ({ const Value t103962[] = {(truthy(R4_51210) ? add(get(R4_51210, NM(438), SITE(68668)), Value(2.0)) : Value((-9.0))), get(i_51207, NM(133), SITE(68669))}; invoke(t103961, NM(312), SITE(68670), t103962, uint32_t(2)); }); }))); }); double n3_51215 = (9.0 + double(i32((num(({ const Value t103964[] = {Value(1.0)}; call(r_51209, undefined, t103964, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_51216 = Value(array());
{ double j_51220 = 0.0;
for (; (j_51220 < n3_51215); (j_51220 = (j_51220 + 1.0))) {
{
double a2_51221 = ({ double t103967 = ((j_51220 - (n3_51215 / 2.0)) * 10.4); (t103967 + (num(({ const Value t103966[] = {Value(2.0), Value(j_51220)}; call(r_51209, undefined, t103966, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_51221 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t103968 = l_51216; ({ const Value t103969[] = {listed({Value(a2_51221), Value((truthy(Jmod(j_51220, 2.0)) ? (5.0 + (3.0 * num(({ const Value t103970[] = {Value(3.0), Value(j_51220)}; call(r_51209, undefined, t103970, uint32_t(2)); })))) : 0.0)), Value(j_51220)})}; invoke(t103968, NM(2), SITE(68671), t103969, uint32_t(1)); }); });
}
} }
(void)({ const Value t103971 = l_51216; ({ const Value t103972[] = {Value(function(w7496, "", 2, {}, 2))}; invoke(t103971, NM(67), SITE(68672), t103972, uint32_t(1)); }); });
Value P15_51217 = ({ const Value t103973[] = {K_51206, X02_51213, Value(y02_51214), Value(m3_51212), get(T5_51208, NM(48), SITE(68673))}; call(G.pen_493, undefined, t103973, uint32_t(5)); }); Value wall5_51218 = listed({({ const Value t103974 = T5_51208; ({ const Value t103975[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t103974, NM(255), SITE(68674), t103975, uint32_t(1)); }); }), ({ const Value t103976 = K_51206; ({ const Value t103977[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t103978 = get(K_51206, NM(186), SITE(68675)); ({ const Value t103979[] = {({ const Value t103980[] = {Value(8.0)}; call(r_51209, undefined, t103980, uint32_t(1)); })}; invoke(t103978, NM(279), SITE(68676), t103979, uint32_t(1)); }); }))))}; invoke(t103976, NM(248), SITE(68677), t103977, uint32_t(2)); }); })}); Value slate_51219 = (less(get(K_51206, NM(347), SITE(68680)), Value(0.4), 1) ? ({ const Value t103981 = T5_51208; ({ const Value t103982[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t103981, NM(255), SITE(68678), t103982, uint32_t(1)); }); }) : ({ const Value t103983 = T5_51208; ({ const Value t103984[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t103983, NM(255), SITE(68679), t103984, uint32_t(1)); }); }));
(void)({ const double t103985 = 0.8; set(get(K_51206, NM(154), SITE(68681)), NM(177), Value(t103985), SITE(68682)); t103985; });
for (Walk t103986(l_51216); t103986.next();) { const Value t103987 = listOf(t103986.now()); Value a2_51224 = element(t103987, 0.0); Value up6_51225 = element(t103987, 1.0); Value j_51226 = element(t103987, 2.0);
if (truthy(up6_51225)) {
(void)({ Value t103990 = add(X02_51213, Value((num(a2_51224) * m3_51212))); double t103991 = (y02_51214 - (num(up6_51225) * m3_51212)); f192(K_51206, t103990, Value(t103991), Value((m3_51212 * 0.95)), made(SHAPE(1276), {Value((7.5 + (3.0 * num(({ const Value t103988[] = {Value(4.0), j_51226}; call(r_51209, undefined, t103988, uint32_t(2)); }))))), Value(2.0), add(get(i_51207, NM(131), SITE(68683)), j_51226), get(T5_51208, NM(255), SITE(68684)), get(T5_51208, NM(48), SITE(68685)), Value(less(({ const Value t103989[] = {Value(6.0), j_51226}; call(r_51209, undefined, t103989, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t103992 = P15_51217; ({ const Value t103993[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall5_51218}; invoke(t103992, NM(107), SITE(68686), t103993, uint32_t(5)); }); });
(void)({ const Value t103994 = P15_51217; ({ const Value t103995[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_51219}; invoke(t103994, NM(260), SITE(68687), t103995, uint32_t(2)); }); });
(void)({ const Value t103996 = P15_51217; ({ const Value t103997[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall5_51218}; invoke(t103996, NM(107), SITE(68688), t103997, uint32_t(5)); }); });
(void)({ const Value t103998 = P15_51217; ({ const Value t103999[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_51219}; invoke(t103998, NM(260), SITE(68689), t103999, uint32_t(2)); }); });
(void)({ const Value t104000 = P15_51217; ({ const Value t104001[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t104002[] = {K_51206, Value(0.1)}; call(G.pane_494, undefined, t104002, uint32_t(2)); }), Value(false)}; invoke(t104000, NM(107), SITE(68690), t104001, uint32_t(6)); }); });
for (Walk t104003(l_51216); t104003.next();) { const Value t104004 = listOf(t104003.now()); Value a2_51227 = element(t104004, 0.0); Value up6_51228 = element(t104004, 1.0); Value j_51229 = element(t104004, 2.0);
if (!truthy(up6_51228)) {
(void)({ Value t104008 = add(X02_51213, Value((num(a2_51227) * m3_51212))); f192(K_51206, t104008, Value(y02_51214), Value(m3_51212), made(SHAPE(1276), {Value((7.5 + (3.0 * num(({ const Value t104005[] = {Value(4.0), j_51229}; call(r_51209, undefined, t104005, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t104006[] = {Value(5.0), j_51229}; call(r_51209, undefined, t104006, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_51207, NM(131), SITE(68691)), j_51229), get(T5_51208, NM(255), SITE(68692)), get(T5_51208, NM(48), SITE(68693)), Value(less(({ const Value t104007[] = {Value(6.0), j_51229}; call(r_51209, undefined, t104007, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t104009 = P15_51217; ({ const Value t104010[] = {Value((((-(n3_51215 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_51215 * 10.4) + 16.0)), Value(3.1), ({ const Value t104011 = T5_51208; ({ const Value t104012[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t104011, NM(255), SITE(68694), t104012, uint32_t(1)); }); })}; invoke(t104009, NM(107), SITE(68695), t104010, uint32_t(5)); }); });
return undefined;
}
// gothic 12467
Value w7547(const Call& c) { (void)c;     Value P15_51595 = c[0]; Value l_51596 = c[1]; Value q2_51597 = c[2]; 
const Value t104901 = P15_51595; needObject(t104901); Value c2_51598 = get(t104901, NM(154), SITE(69303));
(void)({ const Value t104902 = c2_51598; invoke(t104902, NM(174), SITE(69304), nullptr, uint32_t(0)); });
for (Walk t104903(l_51596); t104903.next();) { const Value t104904 = listOf(t104903.now()); Value a2_51599 = element(t104904, 0.0); Value b_51600 = element(t104904, 1.0); Value w_51601 = element(t104904, 2.0); Value h4_51602 = element(t104904, 3.0);
{
(void)({ const Value t104905 = c2_51598; ({ const Value t104906[] = {({ const Value t104907 = P15_51595; ({ const Value t104908[] = {a2_51599}; invoke(t104907, NM(108), SITE(69305), t104908, uint32_t(1)); }); }), ({ const Value t104909 = P15_51595; ({ const Value t104910[] = {b_51600}; invoke(t104909, NM(256), SITE(69306), t104910, uint32_t(1)); }); })}; invoke(t104905, NM(181), SITE(69307), t104906, uint32_t(2)); }); });
(void)({ const Value t104911 = c2_51598; ({ const Value t104912[] = {({ const Value t104913 = P15_51595; ({ const Value t104914[] = {a2_51599}; invoke(t104913, NM(108), SITE(69308), t104914, uint32_t(1)); }); }), ({ const Value t104915 = P15_51595; ({ const Value t104916[] = {Value(({ Value t104917 = add(b_51600, h4_51602); (num(t104917) - (num(w_51601) * 0.8)); }))}; invoke(t104915, NM(256), SITE(69309), t104916, uint32_t(1)); }); })}; invoke(t104911, NM(180), SITE(69310), t104912, uint32_t(2)); }); });
(void)({ const Value t104918 = c2_51598; ({ const Value t104919[] = {({ const Value t104920 = P15_51595; ({ const Value t104921[] = {a2_51599}; invoke(t104920, NM(108), SITE(69311), t104921, uint32_t(1)); }); }), ({ const Value t104922 = P15_51595; ({ const Value t104923[] = {Value(({ Value t104924 = add(b_51600, h4_51602); (num(t104924) - (num(w_51601) * 0.2)); }))}; invoke(t104922, NM(256), SITE(69312), t104923, uint32_t(1)); }); }), ({ const Value t104925 = P15_51595; ({ const Value t104926[] = {add(a2_51599, Value((num(w_51601) / 2.0)))}; invoke(t104925, NM(108), SITE(69313), t104926, uint32_t(1)); }); }), ({ const Value t104927 = P15_51595; ({ const Value t104928[] = {add(b_51600, h4_51602)}; invoke(t104927, NM(256), SITE(69314), t104928, uint32_t(1)); }); })}; invoke(t104918, NM(227), SITE(69315), t104919, uint32_t(4)); }); });
(void)({ const Value t104929 = c2_51598; ({ const Value t104930[] = {({ const Value t104931 = P15_51595; ({ const Value t104932[] = {add(a2_51599, w_51601)}; invoke(t104931, NM(108), SITE(69316), t104932, uint32_t(1)); }); }), ({ const Value t104933 = P15_51595; ({ const Value t104934[] = {Value(({ Value t104935 = add(b_51600, h4_51602); (num(t104935) - (num(w_51601) * 0.2)); }))}; invoke(t104933, NM(256), SITE(69317), t104934, uint32_t(1)); }); }), ({ const Value t104936 = P15_51595; ({ const Value t104937[] = {add(a2_51599, w_51601)}; invoke(t104936, NM(108), SITE(69318), t104937, uint32_t(1)); }); }), ({ const Value t104938 = P15_51595; ({ const Value t104939[] = {Value(({ Value t104940 = add(b_51600, h4_51602); (num(t104940) - (num(w_51601) * 0.8)); }))}; invoke(t104938, NM(256), SITE(69319), t104939, uint32_t(1)); }); })}; invoke(t104929, NM(227), SITE(69320), t104930, uint32_t(4)); }); });
(void)({ const Value t104941 = c2_51598; ({ const Value t104942[] = {({ const Value t104943 = P15_51595; ({ const Value t104944[] = {add(a2_51599, w_51601)}; invoke(t104943, NM(108), SITE(69321), t104944, uint32_t(1)); }); }), ({ const Value t104945 = P15_51595; ({ const Value t104946[] = {b_51600}; invoke(t104945, NM(256), SITE(69322), t104946, uint32_t(1)); }); })}; invoke(t104941, NM(180), SITE(69323), t104942, uint32_t(2)); }); });
}
}
(void)({ const Value t104949 = ({ const Value t104947 = P15_51595; ({ const Value t104948[] = {q2_51597}; invoke(t104947, NM(188), SITE(69324), t104948, uint32_t(1)); }); }); set(c2_51598, NM(25), t104949, SITE(69325)); t104949; });
(void)({ const Value t104950 = c2_51598; invoke(t104950, NM(176), SITE(69326), nullptr, uint32_t(0)); });
return undefined;
}
// function 13739
Value w7699(const Call& c) { (void)c;     Value y_52285 = c[0]; 
return listed({listed({Value((-9.0)), y_52285}), listed({Value((-3.2)), y_52285})});
}
// gondola 14525
Value w7776(const Call& c) { (void)c;     Value K_52690 = c[0]; Value i_52691 = c[1]; Value T5_52692 = c[2]; 
(void)f250(K_52690, i_52691, T5_52692, 0.0);
return undefined;
}
// ibex 14929
Value w7807(const Call& c) { (void)c;     Value K_52872 = c[0]; Value q2_52873 = c[1]; 
(void)({ const Value t108337 = K_52872; ({ const Value t108338[] = {q2_52873, TX(520), made(SHAPE(261), {Value(10.0)})}; invoke(t108337, NM(1473), SITE(71488), t108338, uint32_t(3)); }); });
return undefined;
}
// kindOf2 15858
Value w7850(const Call& c) { Globals& G = *now_; (void)c;     Value name_53250 = c[0]; Value t109772 = c[1]; if (t109772.undef()) t109772 = Value(0.0); Value seed2_53251 = t109772; 
return ({ const Value t109780 = ({ Value t109774; t109774 = ({ const Value t109777 = ({ const Value t109775 = G.KIND4_666; ({ const Value t109776[] = {Value(function(w7851, "", 1, {name_53250}, 2))}; invoke(t109775, NM(370), SITE(72613), t109776, uint32_t(1)); }); }); if (t109777.none()) goto L109773; element(t109777, 1.0); }); L109773: t109774; }); truthy(t109780) ? t109780 : ({ Value t109779 = G.ALL2_667; element(t109779, double(i32((num(({ const Value t109778[] = {seed2_53251, Value(71.0)}; call(G.hash_228, undefined, t109778, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); });
}
// bigbridge 16316
Value w7876(const Call& c) { Globals& G = *now_; (void)c;     Value K_53469 = c[0]; Value i_53470 = c[1]; Value T5_53471 = c[2]; 
Value P15_53472 = f128(K_53469, T5_53471, made(SHAPE(209), {Value((less(({ const Value t110350 = T5_53471; ({ const Value t110351[] = {Value(1.0)}; invoke(t110350, NM(152), SITE(72951), t110351, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D10_53473 = 54.0; Value col_53474 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t110352 = P15_53472; ({ const Value t110353[] = {listed({listed({Value((-520.0)), Value((D10_53473 - 12.0))}), listed({Value((-162.0)), Value(D10_53473)}), listed({Value(162.0), Value(D10_53473)}), listed({Value(520.0), Value((D10_53473 - 14.0))}), listed({Value(520.0), Value((D10_53473 - 17.0))}), listed({Value(162.0), Value((D10_53473 - 4.0))}), listed({Value((-162.0)), Value((D10_53473 - 4.0))}), listed({Value((-520.0)), Value((D10_53473 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t110352, NM(260), SITE(72952), t110353, uint32_t(2)); }); });
{ double e_53475 = 0.0;
for (; (e_53475 < 9.0); (e_53475 = (e_53475 + 1.0))) {
for (Walk t110355(listed({Value((-1.0)), Value(1.0)})); t110355.next();) { Value d_53476 = t110355.now();
if ((e_53475 > 1.0)) {
(void)({ const Value t110356 = P15_53472; ({ const Value t110357[] = {Value(((num(d_53476) * (170.0 + (e_53475 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D10_53473 - 5.0) - (e_53475 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t110356, NM(107), SITE(72953), t110357, uint32_t(6)); }); });
}
}
} }
for (Walk t110358(listed({Value((-162.0)), Value(162.0)})); t110358.next();) { Value a2_53477 = t110358.now();
{
(void)({ const Value t110359 = P15_53472; ({ const Value t110360[] = {listed({listed({Value((num(a2_53477) - 9.0)), Value((-8.0))}), listed({Value((num(a2_53477) - 7.0)), Value(D10_53473)}), listed({Value((num(a2_53477) - 2.0)), Value(100.0)}), listed({Value((num(a2_53477) - 1.6)), Value(135.0)}), listed({add(a2_53477, Value(1.6)), Value(135.0)}), listed({add(a2_53477, Value(2.0)), Value(100.0)}), listed({add(a2_53477, Value(7.0)), Value(D10_53473)}), listed({add(a2_53477, Value(9.0)), Value((-8.0))}), listed({add(a2_53477, Value(5.0)), Value((-8.0))}), listed({add(a2_53477, Value(3.6)), Value(D10_53473)}), listed({a2_53477, Value(96.0)}), listed({Value((num(a2_53477) - 3.6)), Value(D10_53473)}), listed({Value((num(a2_53477) - 5.0)), Value((-8.0))})}), col_53474}; invoke(t110359, NM(260), SITE(72954), t110360, uint32_t(2)); }); });
Value l_53478 = Value(array());
{ double e_53479 = 1.0;
for (; (e_53479 < 9.0); (e_53479 = (e_53479 + 1.0))) {
for (Walk t110362(listed({Value((-1.0)), Value(1.0)})); t110362.next();) { Value d_53480 = t110362.now();
(void)({ const Value t110363 = l_53478; ({ const Value t110364[] = {listed({listed({a2_53477, Value((132.0 - (e_53479 * 3.0)))}), listed({add(a2_53477, Value(((num(d_53480) * e_53479) * 18.0))), Value(D10_53473)})})}; invoke(t110363, NM(2), SITE(72955), t110364, uint32_t(1)); }); });
}
} }
(void)({ const Value t110365 = P15_53472; ({ const Value t110366[] = {l_53478, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t110365, NM(261), SITE(72956), t110366, uint32_t(3)); }); });
(void)({ const Value t110367 = P15_53472; ({ const Value t110368[] = {a2_53477, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t110367, NM(272), SITE(72957), t110368, uint32_t(4)); }); });
for (Walk t110369(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t110369.next();) { Value u_53481 = t110369.now();
(void)({ const Value t110370 = P15_53472; ({ const Value t110371[] = {a2_53477, u_53481, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t110370, NM(272), SITE(72958), t110371, uint32_t(5)); }); });
}
}
}
{ double e_53482 = (-8.0);
for (; (e_53482 < 9.0); (e_53482 = (e_53482 + 1.0))) {
{
Value x_53483 = ({ const Value t110373[] = {K_53469, Value(1040.0), Value((17.0 + Jmod(e_53482, 3.0))), ({ const Value t110374[] = {get(i_53470, NM(131), SITE(72959)), Value((e_53482 + 20.0))}; call(G.hash_228, undefined, t110374, uint32_t(2)); }), Value((truthy(double(i32(e_53482) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run_428, undefined, t110373, uint32_t(5)); });
(void)({ const Value t110375 = P15_53472; ({ const Value t110376[] = {x_53483, Value((D10_53473 - (Jmax(0.0, (std::fabs(num(x_53483)) - 162.0)) * 0.036))), Value((less(({ const Value t110377[] = {get(i_53470, NM(131), SITE(72960)), Value((e_53482 + 40.0))}; call(G.hash_228, undefined, t110377, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t110378[] = {get(i_53470, NM(131), SITE(72961)), Value((e_53482 + 40.0))}; call(G.hash_228, undefined, t110378, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t110379 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t110379, Jmod((e_53482 + 9.0), 3.0)); }), Value(false)}; invoke(t110375, NM(107), SITE(72962), t110376, uint32_t(6)); }); });
(void)({ const Value t110380 = P15_53472; ({ const Value t110381[] = {x_53483, Value(((D10_53473 + 2.0) - (Jmax(0.0, (std::fabs(num(x_53483)) - 162.0)) * 0.036))), Value(1.4), G.WHITE2_421, Value(0.8), Value(0.6)}; invoke(t110380, NM(272), SITE(72963), t110381, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 16655
Value w7896(const Call& c) { (void)c;     const Value t110977 = listOf(c[0]); Value a2_53667 = element(t110977, 0.0); Value b_53668 = element(t110977, 1.0); 
return listed({a2_53667, Value((num(b_53668) - 7.0))});
}
// bastion 16682
Value w7900(const Call& c) { Globals& G = *now_; (void)c;     Value K_53687 = c[0]; Value i_53688 = c[1]; Value T5_53689 = c[2]; 
Value P15_53690 = f128(K_53687, T5_53689, made(SHAPE(1321), {Value((num(({ const Value t111013 = K_53687; ({ const Value t111014[] = {Value(0.9), get(T5_53689, NM(250), SITE(73348))}; invoke(t111013, NM(30), SITE(73349), t111014, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t111015 = T5_53689; ({ const Value t111016[] = {Value(1.0)}; invoke(t111015, NM(152), SITE(73350), t111016, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock3_53691 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f7901((-62.0), 26.0, 66.0, 3.0, P15_53690, rock3_53691, K_53687);
(void)f7901(54.0, 24.0, 58.0, 4.0, P15_53690, rock3_53691, K_53687);
(void)f7901(84.0, 18.0, 38.0, 6.0, P15_53690, rock3_53691, K_53687);
(void)({ const Value t111017 = P15_53690; ({ const Value t111018[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t111017, NM(107), SITE(73351), t111018, uint32_t(5)); }); });
{ double e_53704 = 0.0;
for (; (e_53704 < 6.0); (e_53704 = (e_53704 + 1.0))) {
{
double a2_53705 = ((-40.0) + (e_53704 * 13.4));
(void)({ const Value t111020 = P15_53690; ({ const Value t111021[] = {listed({listed({Value(a2_53705), Value(32.0)}), listed({Value(a2_53705), Value(35.0)}), listed({Value((a2_53705 + 2.0)), Value(38.6)}), listed({Value((a2_53705 + 4.5)), Value(39.6)}), listed({Value((a2_53705 + 7.0)), Value(38.6)}), listed({Value((a2_53705 + 9.0)), Value(35.0)}), listed({Value((a2_53705 + 9.0)), Value(32.0)})}), ({ const Value t111022 = K_53687; ({ const Value t111023[] = {({ const Value t111024 = K_53687; ({ const Value t111025[] = {({ const Value t111026 = K_53687; ({ const Value t111027[] = {get(i_53688, NM(133), SITE(73352))}; invoke(t111026, NM(299), SITE(73353), t111027, uint32_t(1)); }); }), get(get(K_53687, NM(186), SITE(73354)), NM(78), SITE(73355)), Value(0.55)}; invoke(t111024, NM(249), SITE(73356), t111025, uint32_t(3)); }); })}; invoke(t111022, NM(248), SITE(73357), t111023, uint32_t(1)); }); }), Value(false)}; invoke(t111020, NM(260), SITE(73358), t111021, uint32_t(3)); }); });
(void)({ const Value t111028 = P15_53690; ({ const Value t111029[] = {Value((a2_53705 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t111028, NM(107), SITE(73359), t111029, uint32_t(5)); }); });
}
} }
(void)({ const Value t111030 = P15_53690; ({ const Value t111031[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t111030, NM(107), SITE(73360), t111031, uint32_t(5)); }); });
(void)({ const Value t111032 = P15_53690; ({ const Value t111033[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t111032, NM(107), SITE(73361), t111033, uint32_t(5)); }); });
if (less(get(get(K_53687, NM(186), SITE(73362)), NM(367), SITE(73363)), Value((-2.0)), 1)) {
{ double e_53706 = 0.0;
for (; (e_53706 < 9.0); (e_53706 = (e_53706 + 1.0))) {
(void)({ const Value t111035 = P15_53690; ({ const Value t111036[] = {Value(({ double t111038 = ((-40.0) + (e_53706 * 9.0)); (t111038 + (4.0 * std::sin(({ double t111037 = (num(get(K_53687, NM(148), SITE(73364))) * 0.06); (t111037 + (e_53706 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t111039 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t111039, Jmod(e_53706, 3.0)); }), Value(false)}; invoke(t111035, NM(107), SITE(73365), t111036, uint32_t(6)); }); });
} }
}
(void)f7901((-34.0), 15.0, 27.0, 8.0, P15_53690, rock3_53691, K_53687);
(void)f7901(20.0, 13.0, 22.0, 9.0, P15_53690, rock3_53691, K_53687);
(void)f7901((-104.0), 28.0, 44.0, 11.0, P15_53690, rock3_53691, K_53687);
(void)f7901(116.0, 26.0, 40.0, 12.0, P15_53690, rock3_53691, K_53687);
(void)({ const Value t111040[] = {K_53687, P15_53690, Value(150.0), Value(17.0), get(i_53688, NM(131), SITE(73366))}; call(G.skirt_676, undefined, t111040, uint32_t(5)); });
return undefined;
}
// mesa 17254
Value w7944(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54016 = c[0]; Value X_54017 = c[1]; Value z_54018 = c[2]; 
return ({ const Value t112136[] = {({ Value t112139 = ({ const Value t112137[] = {sd_54016, Value((1660.0 + double(i32((num(z_54018) / 700.0)) | i32(0.0)))), Value((num(X_54017) / ((num(z_54018) * 0.5) + 260.0)))}; call(G.noise_229, undefined, t112137, uint32_t(3)); }); add(t112139, Value((0.12 * num(({ const Value t112138[] = {sd_54016, Value(1661.0), Value((num(X_54017) / ((num(z_54018) * 0.06) + 40.0)))}; call(G.noise_229, undefined, t112138, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_227, undefined, t112136, uint32_t(3)); });
}
// bed 18619
Value w8056(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54534 = c[0]; Value a2_54535 = c[1]; Value w_54536 = c[2]; Value n3_54537 = c[3]; Value cols2_54538 = c[4]; Value t113096 = c[5]; if (t113096.undef()) t113096 = Value(0.0); Value b_54539 = t113096; Value t113097 = c[6]; if (t113097.undef()) t113097 = Value(0.6); Value h4_54540 = t113097; 
(void)({ const Value t113098 = P15_54534; ({ const Value t113099[] = {({ Arr* t113100 = array(3); t113100->push(listed({a2_54535, b_54539})); spread(t113100, ({ const Value t113101 = global(NM(169), SITE(74636)); ({ const Value t113102[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w8057, "", 2, {a2_54535, w_54536, b_54539, h4_54540}, 2))}; invoke(t113101, NM(125), SITE(74637), t113102, uint32_t(2)); }); })); t113100->push(listed({add(a2_54535, w_54536), b_54539})); Value{t113100}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t113098, NM(260), SITE(74638), t113099, uint32_t(2)); }); });
{ double e_54543 = 0.0;
for (; less(Value(e_54543), n3_54537, 0); (e_54543 = (e_54543 + 1.0))) {
{
double u_54544 = (0.08 + (0.84 * num(({ const Value t113104[] = {Value(e_54543), n3_54537}; call(G.hash_228, undefined, t113104, uint32_t(2)); }))));
(void)({ const Value t113105 = P15_54534; ({ const Value t113106[] = {add(a2_54535, Value((num(w_54536) * u_54544))), add(add(b_54539, Value(((num(h4_54540) * (0.3 + (0.55 * num(({ const Value t113107[] = {Value(e_54543), n3_54537, Value(2.0)}; call(G.hash_228, undefined, t113107, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_54544))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t113108[] = {Value(e_54543), n3_54537, Value(3.0)}; call(G.hash_228, undefined, t113108, uint32_t(3)); }))))), element(cols2_54538, ({ double t113109 = e_54543; Jmod(t113109, num(lengthOf(cols2_54538, SITE(74639)))); })), Value(false)}; invoke(t113105, NM(246), SITE(74640), t113106, uint32_t(5)); }); });
}
} }
return undefined;
}
// beachboat 18747
Value w8067(const Call& c) { Globals& G = *now_; (void)c;     Value K_54609 = c[0]; Value q2_54610 = c[1]; Value T5_54611 = c[2]; 
Value P15_54612 = f128(K_54609, T5_54611, made(SHAPE(209), {Value((less(({ const Value t113308 = T5_54611; ({ const Value t113309[] = {Value(1.0)}; invoke(t113308, NM(152), SITE(74761), t113309, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_54613 = ({ Value t113312 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(180.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(96.0)})}); element(t113312, double(i32((num(({ const Value t113310 = T5_54611; ({ const Value t113311[] = {Value(2.0)}; invoke(t113310, NM(152), SITE(74762), t113311, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t113313 = T5_54611; ({ const Value t113314[] = {get(T5_54611, NM(7), SITE(74763)), get(T5_54611, NM(8), SITE(74764)), Value(4.0)}; invoke(t113313, NM(330), SITE(74765), t113314, uint32_t(3)); }); });
(void)({ const Value t113315 = P15_54612; ({ const Value t113316[] = {listed({listed({Value((-3.6)), Value(1.7)}), listed({Value((-3.0)), Value(0.3)}), listed({Value(2.6), Value(0.2)}), listed({Value(4.2), Value(2.2)}), listed({Value(2.4), Value(1.8)})}), h4_54613}; invoke(t113315, NM(260), SITE(74766), t113316, uint32_t(2)); }); });
(void)({ const Value t113317 = P15_54612; ({ const Value t113318[] = {listed({listed({listed({Value((-3.4)), Value(1.3)}), listed({Value(3.9), Value(1.8)})})}), listed({Value(230.0), Value(228.0), Value(220.0)}), Value(1.4)}; invoke(t113317, NM(261), SITE(74767), t113318, uint32_t(3)); }); });
(void)({ const Value t113319 = P15_54612; ({ const Value t113320[] = {Value((-1.9)), Value(1.6), Value(1.5), Value(1.5), listed({Value(220.0), Value(216.0), Value(204.0)})}; invoke(t113319, NM(107), SITE(74768), t113320, uint32_t(5)); }); });
(void)({ const Value t113321 = P15_54612; ({ const Value t113322[] = {listed({listed({listed({Value(0.6), Value(1.6)}), listed({Value(0.6), Value(5.0)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value(3.9), Value(2.1)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value((-3.4)), Value(1.7)})})}), get(P15_54612, NM(254), SITE(74769)), Value(0.9)}; invoke(t113321, NM(261), SITE(74770), t113322, uint32_t(3)); }); });
(void)({ const Value t113323 = P15_54612; ({ const Value t113324[] = {listed({listed({Value((-2.2)), Value(3.1)}), listed({Value((-1.2)), Value(3.4)}), listed({Value((-0.2)), Value(3.1)})}), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t113323, NM(260), SITE(74771), t113324, uint32_t(2)); }); });
{ double e_54614 = 0.0;
for (; (e_54614 < 4.0); (e_54614 = (e_54614 + 1.0))) {
(void)({ const Value t113326 = P15_54612; ({ const Value t113327[] = {({ Arr* t113328 = array(2); t113328->push(listed({listed({Value((5.4 + (e_54614 * 1.4))), Value(0.0)}), listed({Value((5.4 + (e_54614 * 1.4))), Value(2.0)})})); spread(t113328, ((e_54614 < 3.0) ? listed({listed({listed({Value((5.4 + (e_54614 * 1.4))), Value(1.9)}), listed({Value((6.1 + (e_54614 * 1.4))), Value(1.3)}), listed({Value((6.8 + (e_54614 * 1.4))), Value(1.9)})})}) : Value(array()))); Value{t113328}; }), listed({Value(110.0), Value(120.0), Value(110.0)}), Value(1.0)}; invoke(t113326, NM(261), SITE(74772), t113327, uint32_t(3)); }); });
} }
if (truthy(({ const Value t113329[] = {K_54609}; call(G.out_742, undefined, t113329, uint32_t(1)); }))) {
(void)({ const Value t113330[] = {K_54609, q2_54610, Value(5.6), made(SHAPE(1340), {TX(666), TX(6635), Value(1.0), Value(3.0), TX(424)})}; call(G.one2_744, undefined, t113330, uint32_t(4)); });
}
return undefined;
}
// cranes 18943
Value w8084(const Call& c) { Globals& G = *now_; (void)c;     Value K_54721 = c[0]; Value q2_54722 = c[1]; Value T5_54723 = c[2]; 
Value doy_54724 = ({ const Value t113605[] = {K_54721}; call(G.doyOf_430, undefined, t113605, uint32_t(1)); });
double n3_54725 = (((less(doy_54724, Value(250.0), 1) && less(doy_54724, Value(320.0), 0)) || (less(doy_54724, Value(60.0), 1) && less(doy_54724, Value(95.0), 0))) ? 12.0 : 3.0); const Value t113606 = K_54721; needObject(t113606); Value c2_54726 = get(t113606, NM(154), SITE(74940));
{ double e_54727 = 0.0;
for (; (e_54727 < n3_54725); (e_54727 = (e_54727 + 1.0))) {
{
Value X_54728 = ({ Value t113611 = ({ Value t113608 = get(q2_54722, NM(77), SITE(74941)); add(t113608, Value(((e_54727 - (n3_54725 / 2.0)) * 3.0))); }); add(t113611, Value((2.0 * num(({ const Value t113609 = T5_54723; ({ const Value t113610[] = {Value(e_54727)}; invoke(t113609, NM(152), SITE(74942), t113610, uint32_t(1)); }); }))))); }); const Value t113614 = listOf(({ const Value t113612 = T5_54723; ({ const Value t113613[] = {X_54728}; invoke(t113612, NM(53), SITE(74943), t113613, uint32_t(1)); }); })); Value x_54729 = element(t113614, 0.0); Value y_54730 = element(t113614, 1.0); Value P15_54731 = ({ Value t113618 = ({ Obj* t113615 = object(3); copyInto(t113615, T5_54723); t113615->put(NM(7), x_54729); t113615->put(NM(8), y_54730); Value{t113615}; }); f128(K_54721, t113618, made(SHAPE(209), {Value((less(({ const Value t113616 = T5_54723; ({ const Value t113617[] = {Value((e_54727 + 20.0))}; invoke(t113616, NM(152), SITE(74944), t113617, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_54732 = ((std::sin(({ double t113619 = (num(get(K_54721, NM(148), SITE(74945))) * 0.3); (t113619 + (e_54727 * 2.2)); })) > 0.2) && !(e_54727 == 1.0));
(void)({ const Value t113620 = P15_54731; ({ const Value t113621[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t113620, NM(261), SITE(74946), t113621, uint32_t(3)); }); });
(void)({ const Value t113622 = P15_54731; ({ const Value t113623[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t113622, NM(263), SITE(74947), t113623, uint32_t(5)); }); });
(void)({ const Value t113624 = P15_54731; ({ const Value t113625[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t113624, NM(260), SITE(74948), t113625, uint32_t(3)); }); });
(void)({ const Value t113626 = P15_54731; ({ const Value t113627[] = {listed({(eat_54732 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t113626, NM(261), SITE(74949), t113627, uint32_t(3)); }); });
(void)({ const Value t113628 = P15_54731; ({ const Value t113629[] = {Value((eat_54732 ? 0.62 : 0.43)), Value((eat_54732 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t113628, NM(246), SITE(74950), t113629, uint32_t(5)); }); });
}
} }
(void)({ c2_54726; undefined; });
return undefined;
}
// scots 19446
Value w8130(const Call& c) { (void)c;     Value set8_55018 = c[0]; Value h4_55019 = c[1]; 
return ({ const Value t114467[] = {Value(6.0), Value(function(w8131, "", 1, {h4_55019}, 2))}; call(set8_55018, undefined, t114467, uint32_t(2)); });
}
// function 22686
Value w8278(const Call& c) { (void)c;   const Value s2_55508 = c.fn->held_()[0];  Value o_55532 = c[0]; 
return Value(({ Value t115624 = get(o_55532, NM(77), SITE(76473)); less(t115624, add(s2_55508, Value(200.0)), 1); }));
}
// function 22758
Value w8290(const Call& c) { (void)c;     Value q2_55581 = c[0]; 
return Value(!truthy(get(q2_55581, NM(605), SITE(76608))));
}
// write 26277
Value w8616(const Call& c) { Globals& G = *now_; (void)c;     Value t_57175 = c[0]; 
return made(SHAPE(1416), {listed({Value((0.3 + (0.02 * num(({ const Value t120362[] = {Value((num(t_57175) * 14.0))}; call(G.sin2_1006, undefined, t120362, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// downdog 26295
Value w8628(const Call& c) { (void)c;      
return made(SHAPE(1423), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// knees 26304
Value w8631(const Call& c) { Globals& G = *now_; (void)c;     Value t_57194 = c[0]; 
return made(SHAPE(1447), {Value((0.74 + (0.1 * num(({ const Value t120392[] = {Value((num(t_57194) * 2.4))}; call(G.sin2_1006, undefined, t120392, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// build 27494
Value w8683(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57341 = c[0]; 
if (truthy(get(q2_57341, NM(1241), SITE(81593)))) {
return q2_57341;
}
(void)({ const Value t120632 = ({ const Value t120630[] = {({ const Value t120631[] = {get(q2_57341, NM(6), SITE(81594)), Value(0.55)}; call(G.smooth_1043, undefined, t120631, uint32_t(2)); })}; call(G.P5_1044, undefined, t120630, uint32_t(1)); }); set(q2_57341, NM(826), t120632, SITE(81595)); t120632; });
if (truthy(get(q2_57341, NM(806), SITE(81596)))) {
{
Value l_57342 = Value(array()); Value n3_57343 = lengthOf(get(q2_57341, NM(6), SITE(81597)), SITE(81598));
{ double i_57345 = 0.0;
for (; less(Value(i_57345), n3_57343, 0); (i_57345 = (i_57345 + 1.0))) {
{
Value a2_57346 = ({ Value t120634 = get(q2_57341, NM(6), SITE(81599)); element(t120634, i_57345); }); Value b_57347 = ({ Value t120635 = get(q2_57341, NM(6), SITE(81600)); element(t120635, Jmod((i_57345 + 1.0), num(n3_57343))); }); Value d_57348 = ({ const Value t120636[] = {Value(({ Value t120637 = element(b_57347, 0.0); (num(t120637) - num(element(a2_57346, 0.0))); })), Value(({ Value t120638 = element(b_57347, 1.0); (num(t120638) - num(element(a2_57346, 1.0))); }))}; call(G.hypot3_1035, undefined, t120636, uint32_t(2)); }); Value k_57349 = ({ const Value t120639[] = {Value(1.0), Value(Jround((num(d_57348) / (0.115 / (less(get(q2_57341, NM(806), SITE(81601)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max3_1031, undefined, t120639, uint32_t(2)); });
{ double e_57350 = 0.0;
for (; less(Value(e_57350), k_57349, 0); (e_57350 = (e_57350 + 1.0))) {
(void)({ const Value t120641 = l_57342; ({ const Value t120642[] = {listed({({ const Value t120643[] = {element(a2_57346, 0.0), element(b_57347, 0.0), Value((e_57350 / num(k_57349)))}; call(G.mix3_225, undefined, t120643, uint32_t(3)); }), ({ const Value t120644[] = {element(a2_57346, 1.0), element(b_57347, 1.0), Value((e_57350 / num(k_57349)))}; call(G.mix3_225, undefined, t120644, uint32_t(3)); })})}; invoke(t120641, NM(2), SITE(81602), t120642, uint32_t(1)); }); });
} }
}
} }
Value s2_57344 = glue({TX(1694), ({ const Value t120645 = element(element(l_57342, 0.0), 0.0); ({ const Value t120646[] = {Value(3.0)}; invoke(t120645, NM(189), SITE(81603), t120646, uint32_t(1)); }); }), TX(220), ({ const Value t120647 = element(element(l_57342, 0.0), 1.0); ({ const Value t120648[] = {Value(3.0)}; invoke(t120647, NM(189), SITE(81604), t120648, uint32_t(1)); }); })});
{ double i_57351 = 0.0;
for (; ({ double t120650 = i_57351; less(Value(t120650), lengthOf(l_57342, SITE(81605)), 0); }); (i_57351 = (i_57351 + 1.0))) {
{
Value a2_57352 = element(l_57342, i_57351); Value b_57353 = element(l_57342, ({ double t120651 = (i_57351 + 1.0); Jmod(t120651, num(lengthOf(l_57342, SITE(81606)))); })); double r_57354 = (num(({ const Value t120652[] = {Value(({ Value t120653 = element(b_57353, 0.0); (num(t120653) - num(element(a2_57352, 0.0))); })), Value(({ Value t120654 = element(b_57353, 1.0); (num(t120654) - num(element(a2_57352, 1.0))); }))}; call(G.hypot3_1035, undefined, t120652, uint32_t(2)); })) * 0.62);
(void)(s2_57344 = ({ Value t120663 = s2_57344; add(t120663, glue({TX(6765), ({ const Value t120655 = Value(r_57354); ({ const Value t120656[] = {Value(3.0)}; invoke(t120655, NM(189), SITE(81607), t120656, uint32_t(1)); }); }), TX(220), ({ const Value t120657 = Value(r_57354); ({ const Value t120658[] = {Value(3.0)}; invoke(t120657, NM(189), SITE(81608), t120658, uint32_t(1)); }); }), TX(6766), ({ const Value t120659 = element(b_57353, 0.0); ({ const Value t120660[] = {Value(3.0)}; invoke(t120659, NM(189), SITE(81609), t120660, uint32_t(1)); }); }), TX(220), ({ const Value t120661 = element(b_57353, 1.0); ({ const Value t120662[] = {Value(3.0)}; invoke(t120661, NM(189), SITE(81610), t120662, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t120665 = ({ const Value t120664[] = {add(s2_57344, TX(3739))}; call(G.P5_1044, undefined, t120664, uint32_t(1)); }); set(q2_57341, NM(826), t120665, SITE(81611)); t120665; });
}
}
(void)({ const Value t120668 = ({ const Value t120666[] = {({ const Value t120667[] = {get(q2_57341, NM(198), SITE(81612)), Value(0.55)}; call(G.smooth_1043, undefined, t120667, uint32_t(2)); })}; call(G.P5_1044, undefined, t120666, uint32_t(1)); }); set(q2_57341, NM(215), t120668, SITE(81613)); t120668; });
return ({ ({ const bool t120669 = true; set(q2_57341, NM(1241), Value(t120669), SITE(81614)); t120669; }); (q2_57341); });
}
// colour 30312
Value w8722(const Call& c) { (void)c;     Value q2_57512 = c[0]; 
return ({ const Value t120923 = ({ const Value t120922 = ({ const Value t120921 = ({ const Value t120920 = ({ const Value t120918 = global(NM(169), SITE(81750)); ({ const Value t120919[] = {q2_57512}; invoke(t120918, NM(1492), SITE(81751), t120919, uint32_t(1)); }); }); !truthy(t120920) ? t120920 : Value(equal(lengthOf(q2_57512, SITE(81752)), Value(3.0))); }); !truthy(t120921) ? t120921 : Value(equal(Value(kindOf(element(q2_57512, 0.0))), TX(1805))); }); !truthy(t120922) ? t120922 : Value(equal(Value(kindOf(element(q2_57512, 1.0))), TX(1805))); }); !truthy(t120923) ? t120923 : Value(equal(Value(kindOf(element(q2_57512, 2.0))), TX(1805))); });
}
// r 30569
Value w8762(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57676 = c.fn->held_()[0]; const double id_57694 = num(c.fn->held_()[1]);  Value n4_57697 = c[0]; 
return ({ const Value t121289[] = {get(w_57676, NM(131), SITE(82019)), add(Value(964.0), n4_57697), Value(id_57694)}; call(G.hash_228, undefined, t121289, uint32_t(3)); });
}
// outfit 30840
Value w8798(const Call& c) { Globals& G = *now_; (void)c;     Value K_57804 = c[0]; Value a2_57805 = c[1]; Value t121506 = c[2]; if (t121506.undef()) t121506 = (equal(get(a2_57805, NM(56), SITE(82184)), TX(674)) ? Value(7.0) : get(a2_57805, NM(49), SITE(82183))); Value id_57806 = t121506; 
return ({ Obj* t121507 = object(5); copyInto(t121507, f784(id_57806, a2_57805)); t121507->put(NM(329), get(get(K_57804, NM(186), SITE(82185)), NM(218), SITE(82186))); t121507->put(NM(674), Value(function(w8799, "face", 1, {K_57804}, 2))); copyInto(t121507, (truthy(get(a2_57805, NM(997), SITE(82187))) ? made(SHAPE(1466), {made(SHAPE(1467), {TX(6779), Value(1.0)}), TX(6780), TX(6780), Value(0.0), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t121507, (truthy(get(a2_57805, NM(57), SITE(82192))) ? made(SHAPE(118), {(truthy(({ const Value t121510 = G.NOTOUT_1201; ({ const Value t121511[] = {get(a2_57805, NM(57), SITE(82190))}; invoke(t121510, NM(57), SITE(82191), t121511, uint32_t(1)); }); })) ? ({ 0.0; undefined; }) : ({ const Value t121509 = ({ Value t121508 = G.PACKET_1196; element(t121508, get(a2_57805, NM(57), SITE(82188))); }); truthy(t121509) ? t121509 : get(a2_57805, NM(57), SITE(82189)); }))}) : Value(0.0))); Value{t121507}; });
}
// roomOf 32238
Value w8889(const Call& c) { Globals& G = *now_; (void)c;     Value world_58235 = c[0]; Value i_58236 = c[1]; 
Value R4_58237 = ({ const Value t122949 = G.made2_1242; ({ const Value t122950[] = {i_58236}; invoke(t122949, NM(191), SITE(83040), t122950, uint32_t(1)); }); });
if (({ Value t122951 = R4_58237; equal(t122951, ({ 0.0; undefined; })); })) {
{
Value s2_58238 = get(get(world_58235, NM(78), SITE(83041)), NM(540), SITE(83042)); Value rk_58239 = ({ const Value t122952[] = {get(get(world_58235, NM(78), SITE(83043)), NM(49), SITE(83044)), i_58236}; call(G.kindOf_603, undefined, t122952, uint32_t(2)); }); Value q2_58240 = (truthy(({ const Value t122967 = element(G.ROOMS_1219, rk_58239); truthy(t122967) ? t122967 : ({ Value t122965; t122965 = ({ const Value t122966 = s2_58238; if (t122966.none()) goto L122964; get(t122966, NM(377), SITE(83050)); }); L122964: t122965; }); })) ? ({ const Value t122958 = element(G.ROOMS_1219, rk_58239); truthy(t122958) ? t122958 : ({ Value t122954; t122954 = ({ const Value t122955 = s2_58238; const Value t122956 = get(t122955, NM(435), SITE(83045)); if (t122956.none()) goto L122953; ({ const Value t122957[] = {i_58236}; call(t122956, t122955, t122957, uint32_t(1)); }); }); L122953: t122954; }); }) : ({ const Value t122963 = ({ const Value t122962 = ({ Value t122960 = G.ROOMS2_1241; element(t122960, ({ const Value t122959[] = {get(get(world_58235, NM(78), SITE(83046)), NM(49), SITE(83047)), i_58236}; call(G.kindOf_603, undefined, t122959, uint32_t(2)); })); }); truthy(t122962) ? t122962 : ({ Value t122961 = G.ROOMS2_1241; element(t122961, get(i_58236, NM(116), SITE(83048))); }); }); truthy(t122963) ? t122963 : get(G.ROOMS2_1241, NM(540), SITE(83049)); }));
(void)({ const Value t122968 = G.made2_1242; ({ const Value t122969[] = {i_58236, (R4_58237 = (truthy(q2_58240) ? ({ Obj* t122970 = object(1); copyInto(t122970, q2_58240); Value{t122970}; }) : null))}; invoke(t122968, NM(194), SITE(83051), t122969, uint32_t(2)); }); });
}
}
return R4_58237;
}
// roof 32298
Value w8897(const Call& c) { (void)c;     Value K_58269 = c[0]; Value i_58270 = c[1]; Value B13_58271 = c[2]; Value T5_58272 = c[3]; 
(void)({ const Value t123062 = B13_58271; ({ const Value t123063[] = {listed({listed({Value((-11.0)), Value(4.6)}), listed({Value((-11.0)), Value(5.1)}), listed({Value(11.0), Value(5.4)}), listed({Value(11.0), Value(4.9)})}), ({ const Value t123064 = T5_58272; ({ const Value t123065[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; invoke(t123064, NM(663), SITE(83095), t123065, uint32_t(1)); }); })}; invoke(t123062, NM(293), SITE(83096), t123063, uint32_t(2)); }); });
return undefined;
}
// function 32725
Value w8950(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58477 = c.fn->held_()[0];  Value q2_58478 = c[0]; 
Value o_58479 = ({ const Value t123833 = K_58477; ({ const Value t123834[] = {({ const Value t123835 = get(K_58477, NM(186), SITE(83925)); ({ const Value t123836[] = {q2_58478}; invoke(t123835, NM(282), SITE(83926), t123836, uint32_t(1)); }); }), get(get(K_58477, NM(186), SITE(83927)), NM(78), SITE(83928)), Value(0.12)}; invoke(t123833, NM(249), SITE(83929), t123834, uint32_t(3)); }); });
return (less(get(get(K_58477, NM(186), SITE(83933)), NM(218), SITE(83934)), Value(0.01), 1) ? ({ const Value t123837 = K_58477; ({ const Value t123838[] = {o_58479, ({ const Value t123839[] = {q2_58478}; call(G.lampOn_1236, undefined, t123839, uint32_t(1)); }), Value((0.3 * num(get(get(K_58477, NM(186), SITE(83930)), NM(218), SITE(83931)))))}; invoke(t123837, NM(249), SITE(83932), t123838, uint32_t(3)); }); }) : o_58479);
}
// function 37654
static Sleeper g9052(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_58794 = c.fn->held_()[0]; const Value S37_58790 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t125548 = d_58794; ({ const Value t125549[] = {add(element(get(S37_58790, NM(337), SITE(85182)), 1.0), Value(3.0)), get(S37_58790, NM(133), SITE(85183)), made(SHAPE(207), {Value(2.0)})}; invoke(t125548, NM(945), SITE(85184), t125549, uint32_t(3)); }); })});
(void)({ const bool t125550 = true; set(d_58794, NM(955), Value(t125550), SITE(85185)); t125550; });
co_return undefined;
}
Value w9052(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9052(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39750
Value w9233(const Call& c) { (void)c;   const Value H6_59340 = c.fn->held_()[0];  Value p_59352 = c[0]; 
return element(H6_59340, get(p_59352, NM(49), SITE(87209)));
}
// propeller 40687
Value w9376(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60162 = c[0]; Value x_60163 = c[1]; Value y_60164 = c[2]; Value m3_60165 = c[3]; Value d_60166 = c[4]; Value o_60167 = c[5]; 
double k_60168 = Jmax(num(m3_60165), 0.8);
(void)({ const Value t129496 = c2_60162; invoke(t129496, NM(31), SITE(88230), nullptr, uint32_t(0)); });
(void)({ const Value t129497 = c2_60162; ({ const Value t129498[] = {x_60163, y_60164}; invoke(t129497, NM(195), SITE(88231), t129498, uint32_t(2)); }); });
(void)({ const Value t129499 = c2_60162; ({ const Value t129500[] = {Value((num(d_60166) * k_60168)), Value(k_60168)}; invoke(t129499, NM(170), SITE(88232), t129500, uint32_t(2)); }); });
(void)({ const Value t129501 = get(o_60167, NM(254), SITE(88233)); set(c2_60162, NM(173), t129501, SITE(88234)); t129501; });
(void)({ const double t129502 = (0.7 / k_60168); set(c2_60162, NM(177), Value(t129502), SITE(88235)); t129502; });
(void)({ const Value t129503 = get(o_60167, NM(254), SITE(88236)); set(c2_60162, NM(25), t129503, SITE(88237)); t129503; });
(void)({ const Value t129504 = c2_60162; invoke(t129504, NM(174), SITE(88238), nullptr, uint32_t(0)); });
for (Walk t129505(listed({Value(2.5), Value(0.4)})); t129505.next();) { Value e_60169 = t129505.now();
{
(void)({ const Value t129506 = c2_60162; ({ const Value t129507[] = {add(e_60169, Value(0.28)), Value(1.25)}; invoke(t129506, NM(181), SITE(88239), t129507, uint32_t(2)); }); });
(void)({ const Value t129508 = c2_60162; ({ const Value t129509[] = {e_60169, Value(1.25), Value(0.28), Value(0.0), Value(G.TAU20_1374)}; invoke(t129508, NM(190), SITE(88240), t129509, uint32_t(5)); }); });
}
}
(void)({ const Value t129510 = c2_60162; invoke(t129510, NM(176), SITE(88241), nullptr, uint32_t(0)); });
(void)({ const Value t129511 = c2_60162; invoke(t129511, NM(174), SITE(88242), nullptr, uint32_t(0)); });
(void)({ const Value t129512 = c2_60162; ({ const Value t129513[] = {Value(2.5), Value(0.5)}; invoke(t129512, NM(181), SITE(88243), t129513, uint32_t(2)); }); });
(void)({ const Value t129514 = c2_60162; ({ const Value t129515[] = {Value(2.5), Value(1.2)}; invoke(t129514, NM(180), SITE(88244), t129515, uint32_t(2)); }); });
(void)({ const Value t129516 = c2_60162; ({ const Value t129517[] = {Value(0.8), Value(0.5)}; invoke(t129516, NM(181), SITE(88245), t129517, uint32_t(2)); }); });
(void)({ const Value t129518 = c2_60162; ({ const Value t129519[] = {Value(0.4), Value(1.2)}; invoke(t129518, NM(180), SITE(88246), t129519, uint32_t(2)); }); });
(void)({ const Value t129520 = c2_60162; invoke(t129520, NM(178), SITE(88247), nullptr, uint32_t(0)); });
(void)({ const Value t129523 = ({ const Value t129521 = o_60167; ({ const Value t129522[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; invoke(t129521, NM(188), SITE(88248), t129522, uint32_t(1)); }); }); set(c2_60162, NM(25), t129523, SITE(88249)); t129523; });
(void)({ const Value t129524 = c2_60162; invoke(t129524, NM(174), SITE(88250), nullptr, uint32_t(0)); });
(void)({ const Value t129525 = c2_60162; ({ const Value t129526[] = {Value(3.3), Value(0.3)}; invoke(t129525, NM(181), SITE(88251), t129526, uint32_t(2)); }); });
(void)({ const Value t129527 = c2_60162; ({ const Value t129528[] = {Value(3.4), Value((-0.35))}; invoke(t129527, NM(180), SITE(88252), t129528, uint32_t(2)); }); });
(void)({ const Value t129529 = c2_60162; ({ const Value t129530[] = {Value(2.6), Value((-0.6)), Value(1.9), Value((-0.55))}; invoke(t129529, NM(227), SITE(88253), t129530, uint32_t(4)); }); });
(void)({ const Value t129531 = c2_60162; ({ const Value t129532[] = {Value(1.3), Value((-1.2))}; invoke(t129531, NM(180), SITE(88254), t129532, uint32_t(2)); }); });
(void)({ const Value t129533 = c2_60162; ({ const Value t129534[] = {Value((-0.6)), Value((-1.2))}; invoke(t129533, NM(180), SITE(88255), t129534, uint32_t(2)); }); });
(void)({ const Value t129535 = c2_60162; ({ const Value t129536[] = {Value((-3.4)), Value((-0.45))}; invoke(t129535, NM(180), SITE(88256), t129536, uint32_t(2)); }); });
(void)({ const Value t129537 = c2_60162; ({ const Value t129538[] = {Value((-4.3)), Value((-1.75))}; invoke(t129537, NM(180), SITE(88257), t129538, uint32_t(2)); }); });
(void)({ const Value t129539 = c2_60162; ({ const Value t129540[] = {Value((-4.75)), Value((-1.75))}; invoke(t129539, NM(180), SITE(88258), t129540, uint32_t(2)); }); });
(void)({ const Value t129541 = c2_60162; ({ const Value t129542[] = {Value((-4.4)), Value((-0.05))}; invoke(t129541, NM(180), SITE(88259), t129542, uint32_t(2)); }); });
(void)({ const Value t129543 = c2_60162; ({ const Value t129544[] = {Value((-1.0)), Value(0.6)}; invoke(t129543, NM(180), SITE(88260), t129544, uint32_t(2)); }); });
(void)({ const Value t129545 = c2_60162; ({ const Value t129546[] = {Value(2.4), Value(0.6)}; invoke(t129545, NM(180), SITE(88261), t129546, uint32_t(2)); }); });
(void)({ const Value t129547 = c2_60162; invoke(t129547, NM(179), SITE(88262), nullptr, uint32_t(0)); });
(void)({ const Value t129548 = c2_60162; invoke(t129548, NM(176), SITE(88263), nullptr, uint32_t(0)); });
(void)({ const Value t129549 = c2_60162; invoke(t129549, NM(178), SITE(88264), nullptr, uint32_t(0)); });
(void)({ const Value t129552 = ({ const Value t129550 = o_60167; ({ const Value t129551[] = {listed({Value(62.0), Value(78.0), Value(90.0)})}; invoke(t129550, NM(188), SITE(88265), t129551, uint32_t(1)); }); }); set(c2_60162, NM(25), t129552, SITE(88266)); t129552; });
(void)({ const Value t129553 = c2_60162; invoke(t129553, NM(174), SITE(88267), nullptr, uint32_t(0)); });
(void)({ const Value t129554 = c2_60162; ({ const Value t129555[] = {Value(1.7), Value((-0.5))}; invoke(t129554, NM(181), SITE(88268), t129555, uint32_t(2)); }); });
(void)({ const Value t129556 = c2_60162; ({ const Value t129557[] = {Value(1.2), Value((-1.05))}; invoke(t129556, NM(180), SITE(88269), t129557, uint32_t(2)); }); });
(void)({ const Value t129558 = c2_60162; ({ const Value t129559[] = {Value((-0.7)), Value((-1.05))}; invoke(t129558, NM(180), SITE(88270), t129559, uint32_t(2)); }); });
(void)({ const Value t129560 = c2_60162; ({ const Value t129561[] = {Value((-1.0)), Value((-0.5))}; invoke(t129560, NM(180), SITE(88271), t129561, uint32_t(2)); }); });
(void)({ const Value t129562 = c2_60162; invoke(t129562, NM(179), SITE(88272), nullptr, uint32_t(0)); });
(void)({ const Value t129563 = c2_60162; invoke(t129563, NM(176), SITE(88273), nullptr, uint32_t(0)); });
(void)({ const Value t129566 = ({ const Value t129564 = o_60167; ({ const Value t129565[] = {listed({Value(170.0), Value(60.0), Value(50.0)})}; invoke(t129564, NM(188), SITE(88274), t129565, uint32_t(1)); }); }); set(c2_60162, NM(25), t129566, SITE(88275)); t129566; });
(void)({ const Value t129567 = c2_60162; ({ const Value t129568[] = {Value((-0.6)), Value((-1.42)), Value(2.0), Value(0.26)}; invoke(t129567, NM(44), SITE(88276), t129568, uint32_t(4)); }); });
(void)({ const Value t129569 = c2_60162; ({ const Value t129570[] = {Value((-4.6)), Value((-0.42)), Value(1.3), Value(0.16)}; invoke(t129569, NM(44), SITE(88277), t129570, uint32_t(4)); }); });
(void)({ const double t129571 = 0.5; set(c2_60162, NM(45), Value(t129571), SITE(88278)); t129571; });
(void)({ const Value t129572 = c2_60162; invoke(t129572, NM(174), SITE(88279), nullptr, uint32_t(0)); });
(void)({ const Value t129573 = c2_60162; ({ const Value t129574[] = {Value(3.5), Value((-1.0))}; invoke(t129573, NM(181), SITE(88280), t129574, uint32_t(2)); }); });
(void)({ const Value t129575 = c2_60162; ({ const Value t129576[] = {Value(3.5), Value(1.0)}; invoke(t129575, NM(180), SITE(88281), t129576, uint32_t(2)); }); });
(void)({ const Value t129577 = c2_60162; invoke(t129577, NM(178), SITE(88282), nullptr, uint32_t(0)); });
(void)({ const double t129578 = 1.0; set(c2_60162, NM(45), Value(t129578), SITE(88283)); t129578; });
(void)({ const Value t129579 = c2_60162; invoke(t129579, NM(38), SITE(88284), nullptr, uint32_t(0)); });
if (less(get(o_60167, NM(218), SITE(88285)), Value(0.1), 1)) {
(void)({ const Value t129580[] = {c2_60162, x_60163, y_60164, o_60167}; call(G.blink_1377, undefined, t129580, uint32_t(4)); });
}
return undefined;
}
// function 43515
Value w9461(const Call& c) { Globals& G = *now_; (void)c;     const Value t130565 = listOf(c[0]); Value n3_60616 = element(t130565, 0.0); Value c2_60617 = element(t130565, 1.0); 
return made(SHAPE(1539), {n3_60616, c2_60617, G.SILVER_1432, TX(6932)});
}
// function 46731
Value w9506(const Call& c) { (void)c;     const Value t130901 = listOf(c[0]); Value x_60782 = element(t130901, 0.0); Value y_60783 = element(t130901, 1.0); 
return made(SHAPE(88), {Value((num(x_60782) / 100.0)), Value((num(y_60783) / 100.0))});
}
// FIRES 48161
Value w9572(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_1701;
}
// cas 48961
Value w9752(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61472 = c[0]; Value seed2_61473 = c[1]; Value r_61474 = c[2]; 
Value l_61475 = Value(array()); double foot8_61476 = 0.16;
double at15_61477 = (num(W9_61472) * num(({ const Value t132169[] = {Value(0.05), Value(0.12)}; call(r_61474, undefined, t132169, uint32_t(2)); })));
while (({ double t132170 = at15_61477; (t132170 < (num(W9_61472) * 0.9)); })) {
{
double g_61478 = ({ double t132173 = Jpow(num(({ const Value t132171[] = {Value(0.35), Value(1.5)}; call(r_61474, undefined, t132171, uint32_t(2)); })), 1.3); Jmin(t132173, ({ double t132172 = (num(W9_61472) * 0.93); (t132172 - at15_61477); })); }); Value k_61479 = ({ const Value t132174[] = {Value(0.45), Value(1.0)}; call(r_61474, undefined, t132174, uint32_t(2)); }); Value up6_61480 = ({ const Value t132175[] = {Value((-0.03)), Value(0.16)}; call(r_61474, undefined, t132175, uint32_t(2)); });
if ((g_61478 < 0.16)) {
break;
}
(void)({ const Value t132176[] = {l_61475, r_61474, Value(at15_61477), Value((at15_61477 + g_61478)), add(Value(foot8_61476), up6_61480), Value(({ Value t132178 = ({ const Value t132177[] = {Value(0.15), Value(0.24)}; call(r_61474, undefined, t132177, uint32_t(2)); }); (num(t132178) * (0.7 + (0.4 * num(k_61479)))); })), Value((std::ceil((g_61478 * 8.0)) + 3.0))}; call(G.bank2_1572, undefined, t132176, uint32_t(7)); });
double n3_61481 = (1.0 + double(i32((g_61478 * num(({ const Value t132179[] = {Value(1.0), Value(2.4)}; call(r_61474, undefined, t132179, uint32_t(2)); })))) | i32(0.0)));
{ double i_61482 = 0.0;
for (; (i_61482 < n3_61481); (i_61482 = (i_61482 + 1.0))) {
{
double x_61483 = ({ double t132184 = at15_61477; (t132184 + (g_61478 * num(({ const Value t132181[] = {Value((num(({ double t132183 = i_61482; add(Value(t132183), ({ const Value t132182[] = {Value(0.2), Value(0.8)}; call(r_61474, undefined, t132182, uint32_t(2)); })); })) / n3_61481)), Value(0.12), Value(0.88)}; call(G.clamp4_224, undefined, t132181, uint32_t(3)); })))); }); double t_61484 = (Jpow(num(({ const Value t132185[] = {Value(0.2), Value(0.62)}; call(r_61474, undefined, t132185, uint32_t(2)); })), 1.2) * num(k_61479)); double wa_61485 = Jmin((g_61478 * 0.42), num(({ Value t132188 = ({ const Value t132186[] = {Value(0.09), Value(0.16)}; call(r_61474, undefined, t132186, uint32_t(2)); }); add(t132188, Value((t_61484 * num(({ const Value t132187[] = {Value(0.14), Value(0.26)}; call(r_61474, undefined, t132187, uint32_t(2)); }))))); })));
(void)({ Value t132192 = ({ const Value t132189[] = {W9_61472, Value(x_61483), Value(wa_61485)}; call(G.within2_1571, undefined, t132189, uint32_t(3)); }); Value t132193 = add(Value(foot8_61476), up6_61480); Value t132194 = ({ const Value t132190[] = {Value(1.8), Value(3.2)}; call(r_61474, undefined, t132190, uint32_t(2)); }); f1757(l_61475, r_61474, t132192, t132193, Value(t_61484), wa_61485, t132194, ({ const Value t132191[] = {Value((-0.34)), Value((-0.05))}; call(r_61474, undefined, t132191, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r_61474, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t132195 = l_61475; ({ const Value t132196[] = {listed({({ double t132198 = (at15_61477 + g_61478); add(Value(t132198), ({ const Value t132197[] = {Value(0.03), Value(0.1)}; call(r_61474, undefined, t132197, uint32_t(2)); })); }), ({ Value t132200 = add(Value(foot8_61476), up6_61480); add(t132200, ({ const Value t132199[] = {Value(0.02), Value(0.12)}; call(r_61474, undefined, t132199, uint32_t(2)); })); }), Value(0.0), ({ const Value t132201[] = {Value(0.02), Value(0.04)}; call(r_61474, undefined, t132201, uint32_t(2)); })})}; invoke(t132195, NM(2), SITE(89717), t132196, uint32_t(1)); }); });
}
(void)(at15_61477 = ({ double t132203 = at15_61477; (t132203 + (g_61478 + Jpow(num(({ const Value t132202[] = {Value(0.05), Value(0.7)}; call(r_61474, undefined, t132202, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_61475, made(SHAPE(1570), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1571), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// pour 49072
Value w9758(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61541 = c[0]; Value seed2_61542 = c[1]; Value ph_61543 = c[2]; 
Value r_61544 = ({ const Value t132299[] = {seed2_61542, Value(18.0)}; call(G.dice3_1568, undefined, t132299, uint32_t(2)); }); Value s2_61545 = ({ const Value t132300[] = {seed2_61542, Value(5.0)}; call(G.hash_228, undefined, t132300, uint32_t(2)); }); Value lean5_61546 = ({ const Value t132301[] = {Value(0.1), Value(0.42)}; call(r_61544, undefined, t132301, uint32_t(2)); }); double n3_61547 = (less(call(r_61544, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 2.0); Value C6_61548 = Value(array());
{ double i_61550 = 0.0;
for (; (i_61550 < n3_61547); (i_61550 = (i_61550 + 1.0))) {
(void)({ const Value t132303 = C6_61548; ({ const Value t132304[] = {listed({Value(({ double t132306 = (num(W9_61541) * ((n3_61547 > 1.0) ? (0.33 + (0.34 * i_61550)) : 0.48)); (t132306 + (num(({ const Value t132305[] = {Value((-0.05)), Value(0.05)}; call(r_61544, undefined, t132305, uint32_t(2)); })) * num(W9_61541))); })), Value((num(W9_61541) * num(({ const Value t132307[] = {Value(0.09), Value(0.15)}; call(r_61544, undefined, t132307, uint32_t(2)); })))), ({ const Value t132308[] = {Value(0.7), Value(1.0)}; call(r_61544, undefined, t132308, uint32_t(2)); })})}; invoke(t132303, NM(2), SITE(89721), t132304, uint32_t(1)); }); });
} }
double reach7_61549 = ({ Value t132310 = ({ const Value t132309[] = {Value(0.0), Value(0.35)}; call(r_61544, undefined, t132309, uint32_t(2)); }); (num(t132310) * (less(call(r_61544, undefined, nullptr, uint32_t(0)), Value(0.4), 0) ? 1.0 : 0.0)); });
return Value(function(w9759, "", 2, {lean5_61546, s2_61545, ph_61543, C6_61548, Value(reach7_61549)}, 2));
}
// name 50744
Value w9855(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_62210 = get(self, NM(1297), SITE(90501)); Value n3_62211 = get(self, NM(966), SITE(90502)); Value names6_62212 = made(SHAPE(1596), {TX(7017), TX(7037), TX(7038), TX(7029)});
if (truthy(({ const Value t133537 = ({ const Value t133536 = o_62210; !truthy(t133536) ? t133536 : Value(less(get(o_62210, NM(128), SITE(90503)), Value(0.05), 1)); }); !truthy(t133537) ? t133537 : Value(((equal(n3_62211, TX(7028)) || equal(n3_62211, TX(7027))) || equal(n3_62211, TX(7029)))); }))) {
return (less(get(o_62210, NM(918), SITE(90504)), Value(0.5), 1) ? (equal(n3_62211, TX(7029)) ? TX(7039) : TX(7034)) : n3_62211);
}
return ({ const Value t133538 = element(names6_62212, n3_62211); truthy(t133538) ? t133538 : n3_62211; });
}
// LANDSCAPE 51248
Value w9890(const Call& c) { (void)c;     Value l_62412 = c[0]; 
return ({ const Value t134347 = ({ Value t134346 = made(SHAPE(1601), {TX(35), TX(35), TX(1404), TX(1404), TX(1404)}); element(t134346, get(l_62412, NM(49), SITE(91198))); }); truthy(t134347) ? t134347 : TX(2537); });
}
// function 51729
Value w9928(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st4_62595 = c.fn->held_()[0]; const Value h4_62594 = c.fn->held_()[1]; const Value X_62625 = c.fn->held_()[2]; const Value c2_62587 = c.fn->held_()[3]; const double side7_62605 = num(c.fn->held_()[4]); const Value P15_62592 = c.fn->held_()[5];   
Value f3_62626 = ({ const Value t135093[] = {st4_62595, Value((0.24 + (0.08 * num(({ const Value t135094[] = {add(Value(30.0), X_62625)}; call(h4_62594, undefined, t135094, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t135095[] = {add(Value(30.0), X_62625)}; call(h4_62594, undefined, t135095, uint32_t(1)); })))))}; call(G.ease_227, undefined, t135093, uint32_t(3)); });
(void)({ const Value t135096 = c2_62587; ({ const Value t135097[] = {Value(((side7_62605 * num(f3_62626)) * 1.5))}; invoke(t135096, NM(583), SITE(91764), t135097, uint32_t(1)); }); });
(void)({ const Value t135098 = c2_62587; ({ const Value t135099[] = {Value(0.0), Value((num(f3_62626) * 0.2))}; invoke(t135098, NM(195), SITE(91765), t135099, uint32_t(2)); }); });
(void)({ const Value t135100 = c2_62587; ({ const Value t135101[] = {Value((less(X_62625, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t135100, NM(170), SITE(91766), t135101, uint32_t(2)); }); });
(void)({ const Value t135102 = self; ({ const Value t135103[] = {c2_62587, ({ const Value t135104[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P15_62592, undefined, t135104, uint32_t(1)); }), Value(0.0)}; invoke(t135102, NM(567), SITE(91767), t135103, uint32_t(3)); }); });
return undefined;
}
// o 53230
Value w10046(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63767 = c[0]; Value b_63768 = c[1]; Value r_63769 = c[2]; Value f3_63770 = c[3]; Value t137396 = c[4]; if (t137396.undef()) t137396 = Value(1.0); Value s2_63771 = t137396; Value lw_63772 = c[5]; 
Value x_63773 = get(self, NM(7), SITE(93694));
(void)({ const Value t137397 = x_63773; invoke(t137397, NM(174), SITE(93695), nullptr, uint32_t(0)); });
(void)({ const Value t137398 = x_63773; ({ const Value t137399[] = {a2_63767, b_63768, r_63769, Value(0.0), Value(G.TAU29_1676)}; invoke(t137398, NM(190), SITE(93696), t137399, uint32_t(5)); }); });
if (truthy(f3_63770)) {
{
(void)({ const Value t137400 = f3_63770; set(x_63773, NM(25), t137400, SITE(93697)); t137400; });
(void)({ const Value t137401 = x_63773; invoke(t137401, NM(176), SITE(93698), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t137402 = self; ({ const Value t137403[] = {s2_63771, lw_63772}; invoke(t137402, NM(254), SITE(93699), t137403, uint32_t(2)); }); });
return undefined;
}
// shade 53291
Value w10053(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63814 = c[0]; Value l_63815 = c[1]; Value t137451 = c[2]; if (t137451.undef()) t137451 = Value(0.45); Value al_63816 = t137451; Value t137452 = c[3]; if (t137452.undef()) t137452 = Value(0.035); Value b_63817 = t137452; 
(void)({ Value t137453 = get(self, NM(7), SITE(93734)); double t137454 = Jmax(num(b_63817), (2.0 / num(get(self, NM(158), SITE(93735))))); f1813(t137453, a2_63814, Value(0.0), l_63815, Value(t137454), listed({Value(5.0), Value(7.0), Value(9.0)}), al_63816); });
return undefined;
}
// wallfan 53772
Value w10099(const Call& c) { Globals& G = *now_; (void)c;     Value p_63992 = c[0]; Value s2_63993 = c[1]; 
(void)({ const Value t138030 = p_63992; ({ const Value t138031[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(1687), Value(0.03)}; invoke(t138030, NM(198), SITE(94052), t138031, uint32_t(3)); }); });
(void)({ const Value t138032 = p_63992; ({ const Value t138033[] = {Value(0.0), Value(0.0), Value(0.21), TX(7148), TX(7086), Value(0.012)}; invoke(t138032, NM(137), SITE(94053), t138033, uint32_t(6)); }); });
(void)({ const Value t138034 = p_63992; ({ const Value t138035[] = {Value(0.0), Value(0.0), Value(function(w10100, "", 1, {}, 2)), ({ const Value t138036 = get(s2_63993, NM(120), SITE(94054)); truthy(t138036) ? t138036 : Value(0.0); })}; invoke(t138034, NM(447), SITE(94055), t138035, uint32_t(4)); }); });
for (Walk t138037(listed({Value(0.07), Value(0.14)})); t138037.next();) { Value r_63998 = t138037.now();
(void)({ const Value t138038 = p_63992; ({ const Value t138039[] = {Value(0.0), Value(0.0), r_63998, Value(0.0), Value(G.TAU29_1676), TX(7149), Value(0.006)}; invoke(t138038, NM(190), SITE(94056), t138039, uint32_t(7)); }); });
}
(void)({ const Value t138040 = p_63992; ({ const Value t138041[] = {Value(0.0), Value(0.0), Value(0.035), TX(1687)}; invoke(t138040, NM(137), SITE(94057), t138041, uint32_t(4)); }); });
Value u_63994 = ({ const Value t138042 = get(s2_63993, NM(147), SITE(94058)); truthy(t138042) ? t138042 : Value(0.0); });
(void)({ const Value t138043 = get(p_63992, NM(7), SITE(94059)); invoke(t138043, NM(174), SITE(94060), nullptr, uint32_t(0)); });
(void)({ const Value t138044 = get(p_63992, NM(7), SITE(94061)); ({ const Value t138045[] = {Value(0.04), Value((-0.17))}; invoke(t138044, NM(181), SITE(94062), t138045, uint32_t(2)); }); });
{ double n3_63999 = 1.0;
for (; (n3_63999 < 6.0); (n3_63999 = (n3_63999 + 1.0))) {
(void)({ const Value t138047 = get(p_63992, NM(7), SITE(94063)); ({ const Value t138048[] = {Value((0.04 + (n3_63999 * 0.045))), Value(({ double t138051 = ((-0.17) - (n3_63999 * 0.012)); (t138051 + (({ double t138050 = (std::sin(({ double t138049 = (num(u_63994) * 13.0); (t138049 - (n3_63999 * 1.3)); })) * 0.012); (t138050 * n3_63999); }) * 0.5)); }))}; invoke(t138047, NM(180), SITE(94064), t138048, uint32_t(2)); }); });
} }
(void)({ const Value t138052 = p_63992; ({ const Value t138053[] = {TX(7150), Value(0.014)}; invoke(t138052, NM(254), SITE(94065), t138053, uint32_t(2)); }); });
return undefined;
}
// function 53817
Value w10109(const Call& c) { (void)c;   const Value p_64019 = c.fn->held_()[0];  const Value t138127 = listOf(c[0]); Value a2_64021 = element(t138127, 0.0); Value w_64022 = element(t138127, 1.0); Value h4_64023 = element(t138127, 2.0); Value c2_64024 = element(t138127, 3.0); Value t_64025 = element(t138127, 4.0); 
(void)({ const Value t138128 = p_64019; ({ const Value t138129[] = {a2_64021, Value(0.0), w_64022, h4_64023, ({ const Value t138130 = p_64019; ({ const Value t138131[] = {a2_64021, Value(0.0), add(a2_64021, w_64022), Value(0.0), listed({Value(0.0), TX(5205)}), listed({Value(0.3), c2_64024}), listed({Value(1.0), TX(4550)})}; invoke(t138130, NM(251), SITE(94104), t138131, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t138128, NM(152), SITE(94105), t138129, uint32_t(7)); }); });
if (truthy(t_64025)) {
{
(void)({ const Value t138132 = p_64019; ({ const Value t138133[] = {add(a2_64021, Value(0.008)), Value((num(h4_64023) * 0.3)), Value((num(w_64022) - 0.016)), Value((num(h4_64023) * 0.36)), TX(3899), Value(0.0)}; invoke(t138132, NM(152), SITE(94106), t138133, uint32_t(6)); }); });
(void)({ const Value t138134 = p_64019; ({ const Value t138135[] = {t_64025, add(a2_64021, Value((num(w_64022) / 2.0))), Value((num(h4_64023) * 0.38)), Value((num(h4_64023) * 0.22)), TX(4043)}; invoke(t138134, NM(147), SITE(94107), t138135, uint32_t(5)); }); });
}
}
return undefined;
}
// dog 53855
Value w10114(const Call& c) { (void)c;     Value p_64041 = c[0]; Value t138191 = c[1]; if (t138191.undef()) t138191 = Value(object()); Value s2_64042 = t138191; 
Value f3_64043 = TX(7178); Value d_64044 = TX(7179); Value w_64045 = TX(7180); Value t_64046 = ({ const Value t138192 = get(s2_64042, NM(147), SITE(94137)); truthy(t138192) ? t138192 : Value(0.0); }); double br_64047 = (std::sin((num(t_64046) * 2.1)) * 0.008); double tail3_64048 = (truthy(get(s2_64042, NM(783), SITE(94139))) ? ({ double t138193 = (std::sin((num(t_64046) * 15.0)) * 0.12); (t138193 * num(get(s2_64042, NM(783), SITE(94138)))); }) : 0.0);
if ((equal(get(s2_64042, NM(1767), SITE(94140)), TX(66)) || equal(get(s2_64042, NM(1767), SITE(94141)), TX(921)))) {
{
if (equal(get(s2_64042, NM(1767), SITE(94142)), TX(921))) {
{
(void)({ const Value t138194 = p_64041; ({ const Value t138195[] = {glue({TX(7181), Value((0.04 + tail3_64048)), TX(7182), Value((0.1 + tail3_64048))}), Value(0.0), f3_64043, Value(0.035)}; invoke(t138194, NM(232), SITE(94143), t138195, uint32_t(4)); }); });
(void)({ const Value t138196 = p_64041; ({ const Value t138197[] = {TX(7183), f3_64043}; invoke(t138196, NM(232), SITE(94144), t138197, uint32_t(2)); }); });
(void)({ const Value t138198 = p_64041; ({ const Value t138199[] = {TX(7184), w_64045, Value(0.0)}; invoke(t138198, NM(232), SITE(94145), t138199, uint32_t(3)); }); });
(void)({ const Value t138200 = p_64041; ({ const Value t138201[] = {Value(0.12), Value(0.55), Value(function(w10115, "", 1, {s2_64042, f3_64043, d_64044, w_64045}, 2)), Value((truthy(get(s2_64042, NM(665), SITE(94146))) ? 0.35 : 0.0))}; invoke(t138200, NM(447), SITE(94147), t138201, uint32_t(4)); }); });
return undefined;
}
}
Value a2_64049 = ({ const Value t138202 = get(s2_64042, NM(136), SITE(94148)); truthy(t138202) ? t138202 : Value(0.0); });
for (Walk t138203(listed({listed({Value((-0.24)), Value(0.4), d_64044}), listed({Value(0.17), Value(1.9), d_64044}), listed({Value((-0.19)), Value(3.5), f3_64043}), listed({Value(0.22), Value(5.0), f3_64043})})); t138203.next();) { const Value t138204 = listOf(t138203.now()); Value x_64051 = element(t138204, 0.0); Value q2_64052 = element(t138204, 1.0); Value c2_64053 = element(t138204, 2.0);
{
double S37_64054 = (std::sin(num(add(a2_64049, q2_64052))) * 0.1);
(void)({ const Value t138205 = p_64041; ({ const Value t138206[] = {listed({listed({x_64051, Value(0.28)}), listed({Value((num(add(x_64051, Value((S37_64054 * 0.4)))) - 0.02)), Value(0.14)}), listed({add(x_64051, Value(S37_64054)), Value((0.02 + (Jmax(0.0, std::cos(num(add(a2_64049, q2_64052)))) * 0.04)))})}), c2_64053, Value(0.045)}; invoke(t138205, NM(270), SITE(94149), t138206, uint32_t(3)); }); });
}
}
(void)({ const Value t138207 = p_64041; ({ const Value t138208[] = {glue({TX(7185), Value((0.46 + tail3_64048)), TX(7186), Value((0.55 + tail3_64048))}), Value(0.0), f3_64043, Value(0.035)}; invoke(t138207, NM(232), SITE(94150), t138208, uint32_t(4)); }); });
(void)({ const Value t138209 = p_64041; ({ const Value t138210[] = {TX(7187), f3_64043}; invoke(t138209, NM(232), SITE(94151), t138210, uint32_t(2)); }); });
(void)({ const Value t138211 = p_64041; ({ const Value t138212[] = {TX(7188), w_64045, Value(0.0)}; invoke(t138211, NM(232), SITE(94152), t138212, uint32_t(3)); }); });
(void)({ const Value t138213 = p_64041; ({ const Value t138214[] = {Value(0.33), Value(0.47), Value(function(w10116, "", 1, {s2_64042, f3_64043, d_64044, w_64045}, 2)), Value((truthy(get(s2_64042, NM(468), SITE(94153))) ? (-0.6) : 0.0))}; invoke(t138213, NM(447), SITE(94154), t138214, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t138215 = p_64041; ({ const Value t138216[] = {glue({TX(7189), Value((0.04 + (tail3_64048 * 0.6))), TX(7190), Value((0.1 + tail3_64048))}), Value(0.0), f3_64043, Value(0.04)}; invoke(t138215, NM(232), SITE(94155), t138216, uint32_t(4)); }); });
(void)({ const Value t138217 = p_64041; ({ const Value t138218[] = {glue({TX(7191), Value((0.2 + br_64047)), TX(1698), Value((0.24 + br_64047)), TX(7192), Value((0.25 + br_64047)), TX(7193)}), f3_64043}; invoke(t138217, NM(232), SITE(94156), t138218, uint32_t(2)); }); });
(void)({ const Value t138219 = p_64041; ({ const Value t138220[] = {glue({TX(7194)}), f3_64043}; invoke(t138219, NM(232), SITE(94157), t138220, uint32_t(2)); }); });
(void)({ const Value t138221 = p_64041; ({ const Value t138222[] = {listed({listed({Value(0.46), Value(0.035)}), listed({Value(0.66), Value(0.03)})}), w_64045, Value(0.045)}; invoke(t138221, NM(270), SITE(94158), t138222, uint32_t(3)); }); });
if (equal(get(s2_64042, NM(1767), SITE(94159)), TX(835))) {
(void)({ const Value t138223 = p_64041; ({ const Value t138224[] = {Value(0.55), Value(0.25), Value(function(w10117, "", 1, {s2_64042, f3_64043, d_64044, w_64045}, 2))}; invoke(t138223, NM(447), SITE(94160), t138224, uint32_t(3)); }); });
} else {
(void)({ const Value t138225 = p_64041; ({ const Value t138226[] = {Value(0.56), Value(0.1), Value(function(w10118, "", 1, {s2_64042, f3_64043, d_64044, w_64045}, 2)), Value((-0.12))}; invoke(t138225, NM(447), SITE(94161), t138226, uint32_t(4)); }); });
}
return undefined;
}
// function 55721
Value w10250(const Call& c) { (void)c;     Value v_64586 = c[0]; 
return Value(std::exp((-Jpow((num(v_64586) / 62.0), 1.9))));
}
// cypress 61811
Value w10362(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65201 = c[0]; Value a2_65202 = c[1]; Value b_65203 = c[2]; Value h4_65204 = c[3]; Value t140555 = c[4]; if (t140555.undef()) t140555 = Value(0.0); Value n3_65205 = t140555; 
double w_65206 = (num(h4_65204) * (0.085 + (0.02 * double(i32(num(n3_65205)) & i32(1.0))))); double N8_65207 = (((num(h4_65204) * num(get(P15_65201, NM(250), SITE(95599)))) > 40.0) ? 14.0 : 6.0); Value L__65209 = Value(array()); Value R_2_65210 = Value(array());
{ double e_65212 = 0.0;
for (; (e_65212 <= N8_65207); (e_65212 = (e_65212 + 1.0))) {
{
double u_65213 = (e_65212 / N8_65207);
(void)({ const Value t140557 = L__65209; ({ const Value t140558[] = {listed({Value((num(a2_65202) - f10363(u_65213, w_65206, n3_65205))), add(b_65203, Value((num(h4_65204) * u_65213)))})}; invoke(t140557, NM(2), SITE(95600), t140558, uint32_t(1)); }); });
(void)({ const Value t140559 = R_2_65210; ({ const Value t140560[] = {listed({add(a2_65202, Value((f10363(u_65213, w_65206, n3_65205) * 0.97))), add(b_65203, Value((num(h4_65204) * u_65213)))})}; invoke(t140559, NM(1002), SITE(95601), t140560, uint32_t(1)); }); });
}
} }
(void)({ const Value t140561 = P15_65201; ({ const Value t140562[] = {Value((num(a2_65202) - 0.16)), Value((num(b_65203) - 0.2)), Value(0.32), Value((num(h4_65204) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t140561, NM(107), SITE(95602), t140562, uint32_t(6)); }); });
(void)({ const Value t140563 = P15_65201; ({ const Value t140564[] = {({ Arr* t140565 = array(2); spread(t140565, L__65209); spread(t140565, R_2_65210); Value{t140565}; }), ({ const Value t140566 = get(P15_65201, NM(1016), SITE(95603)); ({ const Value t140567[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t140566, NM(296), SITE(95604), t140567, uint32_t(2)); }); })}; invoke(t140563, NM(260), SITE(95605), t140564, uint32_t(2)); }); });
(void)({ const Value t140568 = P15_65201; ({ const Value t140569[] = {({ Arr* t140570 = array(3); t140570->push(listed({add(a2_65202, Value((w_65206 * 0.1))), add(b_65203, Value((num(h4_65204) * 0.97)))})); spread(t140570, R_2_65210); t140570->push(listed({add(a2_65202, Value((w_65206 * 0.1))), b_65203})); Value{t140570}; }), Value(0.16)}; invoke(t140568, NM(265), SITE(95606), t140569, uint32_t(2)); }); });
if (truthy(({ const Value t140571 = get(P15_65201, NM(258), SITE(95607)); !truthy(t140571) ? t140571 : Value(((num(h4_65204) * num(get(P15_65201, NM(250), SITE(95608)))) > 20.0)); }))) {
{ double e_65214 = 0.0;
for (; (e_65214 < 6.0); (e_65214 = (e_65214 + 1.0))) {
{
double u_65215 = ({ double t140574 = (0.28 + (0.125 * e_65214)); (t140574 + (0.05 * num(({ const Value t140573[] = {n3_65205, Value(e_65214), Value(7.0)}; call(G.hash_228, undefined, t140573, uint32_t(3)); })))); }); double q2_65216 = f10363(u_65215, w_65206, n3_65205); double d_65217 = (less(({ const Value t140575[] = {n3_65205, Value(e_65214), Value(8.0)}; call(G.hash_228, undefined, t140575, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t140576 = P15_65201; ({ const Value t140577[] = {listed({listed({Value((num(a2_65202) - (q2_65216 * d_65217))), add(b_65203, Value((num(h4_65204) * (u_65215 - 0.035))))}), listed({Value((num(a2_65202) - ((q2_65216 * 0.7) * d_65217))), add(b_65203, Value((num(h4_65204) * (u_65215 + 0.02))))}), listed({add(a2_65202, Value(((q2_65216 * 0.5) * d_65217))), add(b_65203, Value((num(h4_65204) * (u_65215 + 0.035))))}), listed({add(a2_65202, Value(((q2_65216 * 0.1) * d_65217))), add(b_65203, Value((num(h4_65204) * u_65215)))})}), get(P15_65201, NM(258), SITE(95609)), Value(false)}; invoke(t140576, NM(260), SITE(95610), t140577, uint32_t(3)); }); });
}
} }
}
if ((N8_65207 > 6.0)) {
{
Value l_65218 = Value(array()); Value d_65219 = Value(array());
{ double e_65220 = 0.0;
for (; (e_65220 < 26.0); (e_65220 = (e_65220 + 1.0))) {
{
double u_65221 = (0.05 + ((0.84 * num(({ double t140580 = e_65220; add(Value(t140580), ({ const Value t140579[] = {n3_65205, Value(e_65220), Value(6.0)}; call(G.hash_228, undefined, t140579, uint32_t(3)); })); }))) / 26.0)); Value x_65222 = add(a2_65202, Value(({ double t140582 = (f10363(u_65221, w_65206, n3_65205) * 1.5); (t140582 * (num(({ const Value t140581[] = {n3_65205, Value(e_65220), Value(7.0)}; call(G.hash_228, undefined, t140581, uint32_t(3)); })) - 0.5)); }))); double s2_65223 = (w_65206 * (0.16 + (0.14 * num(({ const Value t140583[] = {n3_65205, Value(e_65220), Value(8.0)}; call(G.hash_228, undefined, t140583, uint32_t(3)); })))));
(void)({ const Value t140584 = (truthy(double(i32(e_65220) & i32(1.0))) ? l_65218 : d_65219); ({ const Value t140585[] = {listed({listed({Value((num(x_65222) - s2_65223)), add(b_65203, Value((num(h4_65204) * u_65221)))}), listed({x_65222, add(add(b_65203, Value((num(h4_65204) * u_65221))), Value((s2_65223 * 1.1)))}), listed({add(x_65222, Value(s2_65223)), Value((num(add(b_65203, Value((num(h4_65204) * u_65221)))) - (s2_65223 * 0.2)))})})}; invoke(t140584, NM(2), SITE(95611), t140585, uint32_t(1)); }); });
}
} }
(void)({ const Value t140586 = P15_65201; ({ const Value t140587[] = {d_65219, ({ const Value t140588 = get(P15_65201, NM(1016), SITE(95612)); ({ const Value t140589[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t140588, NM(248), SITE(95613), t140589, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P15_65201, NM(250), SITE(95614))))))}; invoke(t140586, NM(261), SITE(95615), t140587, uint32_t(3)); }); });
(void)({ const Value t140590 = P15_65201; ({ const Value t140591[] = {l_65218, ({ const Value t140592 = get(P15_65201, NM(1016), SITE(95616)); ({ const Value t140593[] = {({ const Value t140594 = get(get(P15_65201, NM(1016), SITE(95617)), NM(186), SITE(95618)); ({ const Value t140595[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t140594, NM(282), SITE(95619), t140595, uint32_t(1)); }); }), Value(0.4)}; invoke(t140592, NM(248), SITE(95620), t140593, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P15_65201, NM(250), SITE(95621))))))}; invoke(t140590, NM(261), SITE(95622), t140591, uint32_t(3)); }); });
}
}
return undefined;
}
// has3 63077
Value w10489(const Call& c) { (void)c;     Value K_66038 = c[0]; Value k_66039 = c[1]; 
return ({ const Value t142773 = element(({ Value t142771 = get(K_66038, NM(389), SITE(96916)); element(t142771, get(K_66038, NM(390), SITE(96917))); }), k_66039); truthy(t142773) ? t142773 : element(({ Value t142772 = get(K_66038, NM(389), SITE(96918)); element(t142772, get(K_66038, NM(392), SITE(96919))); }), k_66039); });
}
// carver 63959
Value w10590(const Call& c) { Globals& G = *now_; (void)c;     Value K_66449 = c[0]; Value q2_66450 = c[1]; Value T5_66451 = c[2]; 
Value P15_66452 = f128(K_66449, T5_66451, undefined);
for (Walk t143552(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t143552.next();) { const Value t143553 = listOf(t143552.now()); Value a2_66453 = element(t143553, 0.0); Value h4_66454 = element(t143553, 1.0);
{
(void)({ const Value t143554 = P15_66452; ({ const Value t143555[] = {listed({listed({Value((num(a2_66453) - 0.32)), Value(0.0)}), listed({Value((num(a2_66453) - 0.42)), Value((num(h4_66454) * 0.5))}), listed({Value((num(a2_66453) - 0.26)), Value((num(h4_66454) * 0.8))}), listed({Value((num(a2_66453) - 0.22)), h4_66454}), listed({add(a2_66453, Value(0.22)), h4_66454}), listed({add(a2_66453, Value(0.26)), Value((num(h4_66454) * 0.8))}), listed({add(a2_66453, Value(0.42)), Value((num(h4_66454) * 0.5))}), listed({add(a2_66453, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t143554, NM(260), SITE(97447), t143555, uint32_t(2)); }); });
(void)({ const Value t143556 = P15_66452; ({ const Value t143557[] = {Value((num(a2_66453) - 0.1)), Value((num(h4_66454) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t143556, NM(246), SITE(97448), t143557, uint32_t(5)); }); });
(void)({ const Value t143558 = P15_66452; ({ const Value t143559[] = {add(a2_66453, Value(0.12)), Value((num(h4_66454) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t143558, NM(246), SITE(97449), t143559, uint32_t(5)); }); });
}
}
(void)({ const Value t143560 = P15_66452; ({ const Value t143561[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t143560, NM(270), SITE(97450), t143561, uint32_t(5)); }); });
(void)({ const Value t143562 = P15_66452; ({ const Value t143563[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t143562, NM(260), SITE(97451), t143563, uint32_t(3)); }); });
if (truthy(({ const Value t143564[] = {K_66449}; call(G.out4_2045, undefined, t143564, uint32_t(1)); }))) {
(void)({ const Value t143565[] = {K_66449, q2_66450, Value(0.9), made(SHAPE(1338), {TX(666), Value((-1.0)), Value(2.0), TX(7463)})}; call(G.one3_2048, undefined, t143565, uint32_t(4)); });
}
return undefined;
}
// yucca 64743
Value w10672(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66804 = c[0]; 
Value m3_66805 = Value(array());
{ double i_66806 = 0.0;
for (; (i_66806 < 13.0); (i_66806 = (i_66806 + 1.0))) {
{
double a2_66807 = ((-1.35) + ((2.7 * i_66806) / 12.0)); double L3_66808 = (0.5 + (0.16 * num(({ const Value t144269[] = {s2_66804, Value(i_66806)}; call(G.hash_228, undefined, t144269, uint32_t(2)); }))));
(void)({ const Value t144270 = m3_66805; ({ const Value t144271[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_66807) * L3_66808)), Value((0.06 + (std::cos(a2_66807) * L3_66808)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t144270, NM(2), SITE(97866), t144271, uint32_t(1)); }); });
}
} }
if (less(({ const Value t144272[] = {s2_66804, Value(40.0)}; call(G.hash_228, undefined, t144272, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t144273 = m3_66805; ({ const Value t144274[] = {({ const Value t144275[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_2089, undefined, t144275, uint32_t(6)); })}; invoke(t144273, NM(2), SITE(97867), t144274, uint32_t(1)); }); });
(void)({ const Value t144276 = m3_66805; ({ const Value t144277[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t144276, NM(2), SITE(97868), t144277, uint32_t(1)); }); });
}
}
return ({ const Value t144278[] = {m3_66805}; call(G.many_2087, undefined, t144278, uint32_t(1)); });
}
// add 64829
Value w10689(const Call& c) { Globals& G = *now_; (void)c;     Value name_66858 = c[0]; Value q2_66859 = c[1]; 
for (Walk t144354(listed({TX(613), TX(6715), TX(1410), TX(2421), TX(2254), TX(6716), TX(6717)})); t144354.next();) { Value k_66860 = t144354.now();
if (equal(Value(kindOf(element(q2_66859, k_66860))), TX(104))) {
(void)({ const Value t144356 = ({ const Value t144355[] = {element(q2_66859, k_66860)}; call(G.P24_2077, undefined, t144355, uint32_t(1)); }); put(q2_66859, k_66860, t144356); t144356; });
}
}
(void)({ const Value t144358 = G.CARS_856; const Value t144359 = name_66858; Value t144357 = element(t144358, t144359); if (!truthy(t144357)) { t144357 = q2_66859; put(t144358, t144359, t144357); } t144357; });
return undefined;
}
// at5 65785
Value w10737(const Call& c) { Globals& G = *now_; (void)c;     Value K_67214 = c[0]; Value q2_67215 = c[1]; Value T5_67216 = c[2]; 
return ({ const Value t145727[] = {K_67214, get(T5_67216, NM(7), SITE(98745)), get(T5_67216, NM(8), SITE(98746)), get(T5_67216, NM(250), SITE(98747)), get(T5_67216, NM(254), SITE(98748)), Value((less(({ const Value t145728 = T5_67216; ({ const Value t145729[] = {Value(41.0)}; invoke(t145728, NM(152), SITE(98749), t145729, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2081, undefined, t145727, uint32_t(6)); });
}
// function 65872
Value w10757(const Call& c) { (void)c;   const Value K_67294 = c.fn->held_()[0]; const Value X_67303 = c.fn->held_()[1]; const Value q2_67295 = c.fn->held_()[2]; const double dir_67302 = num(c.fn->held_()[3]); const bool on13_67301 = truthy(c.fn->held_()[4]); const double go4_67300 = num(c.fn->held_()[5]); const double span7_67298 = num(c.fn->held_()[6]);   
return ({ const Value t145936 = K_67294; ({ const Value t145937[] = {TX(821), X_67303, get(q2_67295, NM(133), SITE(98904)), made(SHAPE(479), {Value(dir_67302), (on13_67301 ? Value((((go4_67300 * span7_67298) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on13_67301 ? 0.0 : (-0.25))), TX(7554), TX(7555), Value((num(get(K_67294, NM(148), SITE(98905))) * 2.0))})}; invoke(t145936, NM(973), SITE(98906), t145937, uint32_t(4)); }); });
}
// function 66408
Value w10816(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_67614 = c.fn->held_()[0]; const Value r_67613 = c.fn->held_()[1];  Value X_67615 = c[0]; Value z_67616 = c[1]; Value base10_67617 = c[2]; Value k_67618 = c[3]; Value sd_67619 = c[4]; 
if (less(z_67616, Value(60.0), 0)) {
return base10_67617;
}
Value q2_67620 = ({ const Value t146772[] = {sd_67619, k_67618, Value((num(X_67615) / ((num(z_67616) * 0.3) + 200.0)))}; call(G.noise_229, undefined, t146772, uint32_t(3)); });
return (less(z_67616, Value(3000.0), 0) ? add(base10_67617, Value(({ double t146774 = (num(rough_67614) * num(q2_67620)); (t146774 * num(({ const Value t146773[] = {z_67616, Value(60.0), Value(400.0)}; call(G.ease_227, undefined, t146773, uint32_t(3)); }))); }))) : (less(z_67616, Value(5000.0), 0) ? ({ Value t146777 = add(base10_67617, Value((num(rough_67614) * num(q2_67620)))); add(t146777, Value((14.0 * num(({ const Value t146775[] = {({ const Value t146776[] = {sd_67619, add(k_67618, Value(185.0)), Value((num(X_67615) / 3400.0))}; call(G.noise_229, undefined, t146776, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_227, undefined, t146775, uint32_t(3)); }))))); }) : ({ const Value t146778[] = {X_67615, z_67616, base10_67617, k_67618, sd_67619}; call(r_67613, undefined, t146778, uint32_t(5)); })));
}
// ponderosa 66510
Value w10837(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146886[] = {Value(6.0), G.jeffrey_2153}; call(G.set5_2148, undefined, t146886, uint32_t(2)); });
}
// tamarisk 66510
Value w10839(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146888[] = {Value(6.0), G.feather_2156}; call(G.set5_2148, undefined, t146888, uint32_t(2)); });
}
// placed3 67273
Value w10876(const Call& c) { (void)c;     Value things21_67869 = c[0]; 
return ({ const Value t147128 = global(NM(50), SITE(99636)); ({ const Value t147129[] = {({ const Value t147132 = ({ const Value t147130 = global(NM(50), SITE(99637)); ({ const Value t147131[] = {things21_67869}; invoke(t147130, NM(51), SITE(99638), t147131, uint32_t(1)); }); }); ({ const Value t147133[] = {Value(function(w10877, "", 1, {}, 2))}; invoke(t147132, NM(16), SITE(99639), t147133, uint32_t(1)); }); })}; invoke(t147128, NM(1111), SITE(99640), t147129, uint32_t(1)); }); });
}
// species 67360
Value w10892(const Call& c) { (void)c;     Value r_67899 = c[0]; 
return (less(r_67899, Value(0.74), 0) ? listed({TX(7797), Value(3.6), Value(9.5)}) : (less(r_67899, Value(0.86), 0) ? listed({TX(7619), Value(1.0), Value(2.2)}) : (less(r_67899, Value(0.94), 0) ? listed({TX(7620), Value(0.8), Value(1.7)}) : listed({TX(7798), Value(2.0), Value(4.0)}))));
}
// golfcourse 68787
Value w10991(const Call& c) { Globals& G = *now_; (void)c;     Value K_68408 = c[0]; Value i_68409 = c[1]; Value T5_68410 = c[2]; 
Value P15_68411 = ({ const Value t148294[] = {K_68408, T5_68410}; call(G.kit3_2233, undefined, t148294, uint32_t(2)); }); Value q2_68412 = ({ const Value t148295 = K_68408; ({ const Value t148296[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t148295, NM(296), SITE(100297), t148296, uint32_t(2)); }); });
(void)({ const Value t148297 = P15_68411; ({ const Value t148298[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_68412}; invoke(t148297, NM(260), SITE(100298), t148298, uint32_t(2)); }); });
(void)({ const Value t148299 = P15_68411; ({ const Value t148300[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t148299, NM(260), SITE(100299), t148300, uint32_t(3)); }); });
(void)({ const Value t148301 = P15_68411; ({ const Value t148302[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t148303 = K_68408; ({ const Value t148304[] = {({ const Value t148305 = K_68408; ({ const Value t148306[] = {get(get(K_68408, NM(186), SITE(100300)), NM(289), SITE(100301)), get(get(K_68408, NM(186), SITE(100302)), NM(78), SITE(100303)), Value(0.45)}; invoke(t148305, NM(249), SITE(100304), t148306, uint32_t(3)); }); })}; invoke(t148303, NM(248), SITE(100305), t148304, uint32_t(1)); }); }), Value(false)}; invoke(t148301, NM(260), SITE(100306), t148302, uint32_t(3)); }); });
(void)({ const Value t148307 = P15_68411; ({ const Value t148308[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t148307, NM(261), SITE(100307), t148308, uint32_t(3)); }); });
(void)({ const Value t148309 = P15_68411; ({ const Value t148310[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t148309, NM(260), SITE(100308), t148310, uint32_t(2)); }); });
for (Walk t148311(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t148311.next();) { Value a2_68413 = t148311.now();
(void)({ const Value t148312[] = {P15_68411, a2_68413, Value(0.0), Value((9.0 + double(i32(num(a2_68413)) & i32(3.0)))), Value(double(i32(num(a2_68413)) & i32(15.0)))}; call(G.palm2_1962, undefined, t148312, uint32_t(5)); });
}
(void)({ const Value t148313 = P15_68411; ({ const Value t148314[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(86), Value(2.0)}; invoke(t148313, NM(276), SITE(100309), t148314, uint32_t(5)); }); });
(void)({ const Value t148315 = P15_68411; ({ const Value t148316[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t148315, NM(90), SITE(100310), t148316, uint32_t(8)); }); });
(void)({ const Value t148317 = P15_68411; ({ const Value t148318[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_68409, NM(131), SITE(100311)), made(SHAPE(453), {Value(1.0)})}; invoke(t148317, NM(269), SITE(100312), t148318, uint32_t(10)); }); });
(void)({ const Value t148319[] = {K_68408, i_68409, Value((num(get(i_68409, NM(133), SITE(100313))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(4), {TX(666), Value(1.0)})}), listed({Value(0.4), made(SHAPE(209), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1693), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_2239, undefined, t148319, uint32_t(4)); });
if (truthy(({ const Value t148320[] = {K_68408}; call(G.day6_2234, undefined, t148320, uint32_t(1)); }))) {
for (Walk t148321(listed({Value((-7.0)), Value(9.0)})); t148321.next();) { Value a2_68414 = t148321.now();
{
(void)({ const Value t148322 = P15_68411; ({ const Value t148323[] = {Value((num(a2_68414) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t148322, NM(107), SITE(100314), t148323, uint32_t(5)); }); });
(void)({ const Value t148324 = P15_68411; ({ const Value t148325[] = {listed({listed({listed({Value((num(a2_68414) - 0.8)), Value(1.2)}), listed({Value((num(a2_68414) - 0.7)), Value(2.1)})}), listed({listed({add(a2_68414, Value(0.8)), Value(1.2)}), listed({add(a2_68414, Value(0.7)), Value(2.1)})})}), get(P15_68411, NM(254), SITE(100315)), Value(1.0)}; invoke(t148324, NM(261), SITE(100316), t148325, uint32_t(3)); }); });
(void)({ const Value t148326 = P15_68411; ({ const Value t148327[] = {Value((num(a2_68414) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t148326, NM(107), SITE(100317), t148327, uint32_t(5)); }); });
for (Walk t148328(listed({Value((-0.7)), Value(0.7)})); t148328.next();) { Value b_68415 = t148328.now();
(void)({ const Value t148329 = P15_68411; ({ const Value t148330[] = {add(a2_68414, b_68415), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t148329, NM(246), SITE(100318), t148330, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// archdam 68911
Value w11003(const Call& c) { Globals& G = *now_; (void)c;     Value K_68465 = c[0]; Value i_68466 = c[1]; Value T5_68467 = c[2]; 
Value o_68468 = ({ const Value t148517[] = {K_68465, i_68466, T5_68467, Value(40.0)}; call(G.across_1958, undefined, t148517, uint32_t(4)); });
if (!truthy(o_68468)) {
return undefined;
}
Value up6_68469 = (truthy(get(i_68466, NM(1647), SITE(100451))) ? Value(0.0) : ({ const Value t148518[] = {K_68465, get(i_68466, NM(77), SITE(100447)), get(o_68468, NM(133), SITE(100448)), get(get(o_68468, NM(115), SITE(100449)), NM(438), SITE(100450))}; call(G.hidden_2241, undefined, t148518, uint32_t(4)); }));
if (less(up6_68469, Value(60.0), 1)) {
return undefined;
}
Value P15_68470 = ({ const Value t148519[] = {K_68465, ({ Obj* t148520 = object(2); copyInto(t148520, get(o_68468, NM(550), SITE(100452))); t148520->put(NM(8), Value(({ Value t148521 = get(get(o_68468, NM(550), SITE(100453)), NM(8), SITE(100454)); (num(t148521) - (num(up6_68469) * num(get(get(o_68468, NM(550), SITE(100455)), NM(250), SITE(100456))))); }))); Value{t148520}; }), made(SHAPE(1321), {Value(Jmax(1.0, (0.95 / num(get(get(o_68468, NM(550), SITE(100457)), NM(250), SITE(100458)))))), Value((less(({ const Value t148522 = T5_68467; ({ const Value t148523[] = {Value(1.0)}; invoke(t148522, NM(152), SITE(100459), t148523, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t148519, uint32_t(3)); }); Value rock3_68471 = listed({Value(138.0), Value(94.0), Value(76.0)}); Value W9_68472 = listed({Value(216.0), Value(206.0), Value(184.0)});
(void)({ const Value t148524 = P15_68470; ({ const Value t148525[] = {listed({listed({listed({Value((-122.0)), Value(78.0)}), listed({Value(122.0), Value(78.0)})})}), listed({Value(156.0), Value(152.0), Value(146.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_68470, NM(250), SITE(100460))))))}; invoke(t148524, NM(261), SITE(100461), t148525, uint32_t(3)); }); });
Value arch4_68473 = Value(array()); Value st4_68474 = Value(array());
{ double e_68475 = 0.0;
for (; (e_68475 <= 20.0); (e_68475 = (e_68475 + 1.0))) {
{
double u_68476 = (((e_68475 / 20.0) * 2.0) - 1.0); double y_68477 = (14.0 + (58.0 * (1.0 - (u_68476 * u_68476))));
(void)({ const Value t148527 = arch4_68473; ({ const Value t148528[] = {listed({Value((u_68476 * 118.0)), Value(y_68477)})}; invoke(t148527, NM(2), SITE(100462), t148528, uint32_t(1)); }); });
if ((Jmod(e_68475, 2.0) == 0.0)) {
(void)({ const Value t148529 = st4_68474; ({ const Value t148530[] = {listed({listed({Value((u_68476 * 118.0)), Value(y_68477)}), listed({Value((u_68476 * 118.0)), Value(78.0)})})}; invoke(t148529, NM(2), SITE(100463), t148530, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t148531 = P15_68470; ({ const Value t148532[] = {listed({arch4_68473}), listed({Value(164.0), Value(158.0), Value(150.0)}), Value(Jmax(1.6, (4.0 * num(get(P15_68470, NM(250), SITE(100464))))))}; invoke(t148531, NM(261), SITE(100465), t148532, uint32_t(3)); }); });
(void)({ const Value t148533 = P15_68470; ({ const Value t148534[] = {st4_68474, listed({Value(160.0), Value(154.0), Value(146.0)}), Value(1.0)}; invoke(t148533, NM(261), SITE(100466), t148534, uint32_t(3)); }); });
for (Walk t148535(listed({Value((-1.0)), Value(1.0)})); t148535.next();) { Value d_68478 = t148535.now();
{
Value l_68479 = listed({listed({Value((num(d_68478) * 260.0)), Value((-20.0))})});
{ double e_68480 = 0.0;
for (; (e_68480 <= 10.0); (e_68480 = (e_68480 + 1.0))) {
(void)({ const Value t148537 = l_68479; ({ const Value t148538[] = {listed({Value((num(d_68478) * (250.0 - (e_68480 * 17.0)))), Value(({ double t148540 = (96.0 * std::sin((M_PI * Jmin(0.62, (((e_68480 / 10.0) * 0.62) + 0.02))))); (t148540 * (0.8 + (0.3 * num(({ const Value t148539[] = {get(i_68466, NM(131), SITE(100467)), Value(e_68480), add(d_68478, Value(1.0))}; call(G.hash_228, undefined, t148539, uint32_t(3)); }))))); }))})}; invoke(t148537, NM(2), SITE(100468), t148538, uint32_t(1)); }); });
} }
(void)({ const Value t148541 = l_68479; ({ const Value t148542[] = {listed({Value((num(d_68478) * 72.0)), Value(40.0)}), listed({Value((num(d_68478) * 66.0)), Value(18.0)}), listed({Value((num(d_68478) * 62.0)), Value((-20.0))})}; invoke(t148541, NM(2), SITE(100469), t148542, uint32_t(3)); }); });
(void)({ const Value t148543[] = {K_68465, P15_68470, l_68479, rock3_68471, Value(9.0), Value(0.13)}; call(G.beds_2245, undefined, t148543, uint32_t(6)); });
(void)({ const Value t148544 = P15_68470; ({ const Value t148545[] = {listed({listed({Value((num(d_68478) * 66.0)), Value((-2.0))}), listed({Value((num(d_68478) * 66.0)), Value(9.0)}), listed({Value((num(d_68478) * 250.0)), Value(9.0)}), listed({Value((num(d_68478) * 262.0)), Value((-2.0))})}), listed({Value(214.0), Value(200.0), Value(182.0)}), Value(false)}; invoke(t148544, NM(260), SITE(100470), t148545, uint32_t(3)); }); });
}
}
(void)({ const Value t148546 = P15_68470; ({ const Value t148547[] = {listed({listed({Value((-70.0)), Value((-3.0))}), listed({Value((-70.0)), Value(15.0)}), listed({Value((-35.0)), Value(13.4)}), listed({Value(0.0), Value(13.0)}), listed({Value(35.0), Value(13.4)}), listed({Value(70.0), Value(15.0)}), listed({Value(70.0), Value((-3.0))})}), W9_68472}; invoke(t148546, NM(260), SITE(100471), t148547, uint32_t(2)); }); });
(void)({ const Value t148548 = P15_68470; ({ const Value t148549[] = {Value((-70.0)), Value(13.0), Value(140.0), Value(1.4), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t148548, NM(107), SITE(100472), t148549, uint32_t(5)); }); });
for (Walk t148550(listed({Value((-52.0)), Value((-26.0)), Value(26.0), Value(52.0)})); t148550.next();) { Value a2_68481 = t148550.now();
{
(void)({ const Value t148551 = P15_68470; ({ const Value t148552[] = {Value((num(a2_68481) - 4.6)), Value((-3.0)), Value(9.2), Value(26.0), W9_68472, Value(7.6)}; invoke(t148551, NM(270), SITE(100473), t148552, uint32_t(6)); }); });
(void)({ const Value t148553 = P15_68470; ({ const Value t148554[] = {Value((num(a2_68481) - 4.4)), Value(23.0), Value(8.8), Value(2.0), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t148553, NM(107), SITE(100474), t148554, uint32_t(5)); }); });
(void)({ const Value t148555 = P15_68470; ({ const Value t148556[] = {listed({listed({Value((num(a2_68481) - 3.0)), Value(25.0)}), listed({Value((num(a2_68481) - 1.4)), Value(28.6)}), listed({add(a2_68481, Value(1.4)), Value(28.6)}), listed({add(a2_68481, Value(3.0)), Value(25.0)})}), listed({Value(170.0), Value(140.0), Value(90.0)})}; invoke(t148555, NM(260), SITE(100475), t148556, uint32_t(2)); }); });
(void)({ const Value t148557 = P15_68470; ({ const Value t148558[] = {Value((num(a2_68481) - 2.4)), Value(16.0), Value(2.0), Value(1.0), Value(3.0), Value(0.0), Value(1.6), Value(4.0), add(get(i_68466, NM(131), SITE(100476)), a2_68481), made(SHAPE(453), {Value(1.0)})}; invoke(t148557, NM(269), SITE(100477), t148558, uint32_t(10)); }); });
(void)({ const Value t148559 = P15_68470; ({ const Value t148560[] = {listed({listed({Value((num(a2_68481) - 4.0)), Value(0.0)}), listed({Value((num(a2_68481) - 4.0)), Value(24.0)}), listed({add(a2_68481, Value(4.0)), Value(24.0)}), listed({add(a2_68481, Value(4.0)), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t148559, NM(267), SITE(100478), t148560, uint32_t(3)); }); });
}
}
{ double e_68482 = 0.0;
for (; (e_68482 < 9.0); (e_68482 = (e_68482 + 1.0))) {
(void)({ const Value t148562 = P15_68470; ({ const Value t148563[] = {Value(((-64.0) + (e_68482 * 16.0))), Value(16.6), Value(1.6), listed({Value(255.0), Value(226.0), Value(170.0)})}; invoke(t148562, NM(272), SITE(100479), t148563, uint32_t(4)); }); });
} }
(void)({ const Value t148564[] = {K_68465, P15_68470, Value((-70.0)), Value(70.0), Value(9.0), Value((-3.0))}; call(G.mirror_433, undefined, t148564, uint32_t(6)); });
return undefined;
}
// function 68971
Value w11006(const Call& c) { (void)c;   const double a2_68496 = num(c.fn->held_()[0]);  Value b_68497 = c[0]; 
return listed({listed({add(Value(a2_68496), b_68497), Value(0.4)}), listed({add(Value(a2_68496), b_68497), Value(4.0)})});
}
// gasruin 70925
Value w11224(const Call& c) { (void)c;     Value K_69745 = c[0]; Value q2_69746 = c[1]; Value T5_69747 = c[2]; 
Value P15_69748 = f128(K_69745, T5_69747, made(SHAPE(209), {Value((less(({ const Value t151849 = T5_69747; ({ const Value t151850[] = {Value(1.0)}; invoke(t151849, NM(152), SITE(102527), t151850, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_69749 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t151851 = P15_69748; ({ const Value t151852[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_69749}; invoke(t151851, NM(260), SITE(102528), t151852, uint32_t(2)); }); });
(void)({ const Value t151853 = P15_69748; ({ const Value t151854[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t151855 = K_69745; ({ const Value t151856[] = {({ const Value t151857 = get(K_69745, NM(186), SITE(102529)); ({ const Value t151858[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t151857, NM(282), SITE(102530), t151858, uint32_t(1)); }); })}; invoke(t151855, NM(248), SITE(102531), t151856, uint32_t(1)); }); })}; invoke(t151853, NM(260), SITE(102532), t151854, uint32_t(2)); }); });
(void)({ const Value t151859 = P15_69748; ({ const Value t151860[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t151861 = K_69745; ({ const Value t151862[] = {({ const Value t151863 = get(K_69745, NM(186), SITE(102533)); ({ const Value t151864[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t151863, NM(282), SITE(102534), t151864, uint32_t(1)); }); })}; invoke(t151861, NM(248), SITE(102535), t151862, uint32_t(1)); }); })}; invoke(t151859, NM(260), SITE(102536), t151860, uint32_t(2)); }); });
(void)({ const Value t151865 = P15_69748; ({ const Value t151866[] = {TX(123), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(11), Value(0.6)}; invoke(t151865, NM(37), SITE(102537), t151866, uint32_t(7)); }); });
(void)({ const Value t151867 = P15_69748; ({ const Value t151868[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t151867, NM(107), SITE(102538), t151868, uint32_t(5)); }); });
(void)({ const Value t151869 = P15_69748; ({ const Value t151870[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t151869, NM(260), SITE(102539), t151870, uint32_t(2)); }); });
(void)({ const Value t151871 = P15_69748; ({ const Value t151872[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P15_69748, NM(254), SITE(102540)), Value(1.6)}; invoke(t151871, NM(261), SITE(102541), t151872, uint32_t(3)); }); });
(void)({ const Value t151873 = P15_69748; ({ const Value t151874[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t151873, NM(246), SITE(102542), t151874, uint32_t(4)); }); });
{ double e_69750 = 0.0;
for (; (e_69750 < 5.0); (e_69750 = (e_69750 + 1.0))) {
(void)({ const Value t151876 = P15_69748; ({ const Value t151877[] = {listed({listed({Value((1.0 + (e_69750 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_69750 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_69750 * 0.5))), Value(0.0)})}), w_69749, Value(false)}; invoke(t151876, NM(260), SITE(102543), t151877, uint32_t(3)); }); });
} }
return undefined;
}
// c0 71257
Value f11250(Value P15_69938, Value q2_69940) { Globals& G = *now_; 
Value l_69945 = ({ const Value t152390[] = {Value(12.0), Value(function(w11251, "", 1, {}, 2))}; call(G.ring_2284, undefined, t152390, uint32_t(2)); });
(void)({ const Value t152391 = P15_69938; ({ const Value t152392[] = {listed({l_69945}), q2_69940, Value(Jmax(1.4, (1.2 * num(get(P15_69938, NM(250), SITE(102859))))))}; invoke(t152391, NM(261), SITE(102860), t152392, uint32_t(3)); }); });
return undefined;
}
// function 72239
Value w11310(const Call& c) { (void)c;     Value k_70254 = c[0]; 
return listed({k_70254, listed({listed({TX(7984), TX(7985), TX(7986), TX(7987), TX(7988), TX(7989), TX(7990), TX(7991), TX(7992), TX(7993), TX(7994), TX(7995), TX(7996), TX(7997), TX(7998), TX(7999), TX(8000), TX(8001), TX(8002), TX(8003), TX(8004), TX(8005), TX(8006), TX(8007)}), listed({TX(8008), TX(8009), TX(8010), TX(8011), TX(8012), TX(8013), TX(8014), TX(8015), TX(8016), TX(8017), TX(8018), TX(7994), TX(8019), TX(8020)})})});
}
// fever 72513
Value w11363(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153468[] = {Value(6.0), G.fever_2320}; call(G.set6_2308, undefined, t153468, uint32_t(2)); });
}
// warthogs 72877
Value w11410(const Call& c) { (void)c;     Value K_70672 = c[0]; Value q2_70673 = c[1]; Value T5_70674 = c[2]; 
double t_70675 = Jmod(num(({ double t153708 = (num(get(K_70672, NM(148), SITE(103522))) * 0.06); add(Value(t153708), ({ const Value t153706 = T5_70674; ({ const Value t153707[] = {Value(1.0)}; invoke(t153706, NM(152), SITE(103523), t153707, uint32_t(1)); }); })); })), 1.0);
if ((t_70675 < 0.42)) {
(void)({ Value t153710 = ({ Obj* t153709 = object(2); copyInto(t153709, q2_70673); t153709->put(NM(77), get(q2_70673, NM(77), SITE(103524))); Value{t153709}; }); Value t153711 = made(SHAPE(1768), {Value(function(w11411, "r", 1, {T5_70674}, 2))}); f2714(K_70672, t153710, t153711, TX(930), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(1769), {Value(1.0), Value(function(w11412, "each", 1, {}, 2))})); });
} else {
(void)f2712(K_70672, q2_70673, T5_70674, TX(930), Value(3.0), 5.0, made(SHAPE(1770), {Value(0.8), Value(0.4)}));
}
return undefined;
}
// impala 72882
Value w11413(const Call& c) { Globals& G = *now_; (void)c;     Value K_70678 = c[0]; Value q2_70679 = c[1]; Value T5_70680 = c[2]; 
(void)({ Value t153715 = ({ const Value t153714[] = {T5_70680, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2353, undefined, t153714, uint32_t(4)); }); f2712(K_70678, q2_70679, T5_70680, TX(1403), t153715, 22.0, made(SHAPE(1762), {Value(function(w11414, "each", 2, {}, 2))})); });
return undefined;
}
// function 73528
Value w11510(const Call& c) { (void)c;   const double w_71168 = num(c.fn->held_()[0]); const double h4_71167 = num(c.fn->held_()[1]);  Value a2_71183 = c[0]; 
return listed({listed({Value((num(a2_71183) * w_71168)), Value(0.3)}), listed({Value(((num(a2_71183) * w_71168) * 1.05)), Value((h4_71167 * 0.25))}), listed({Value(((num(a2_71183) * w_71168) * 0.9)), Value((h4_71167 * 0.54))})});
}
// kraal 73539
Value w11511(const Call& c) { Globals& G = *now_; (void)c;     Value K_71186 = c[0]; Value i_71187 = c[1]; Value T5_71188 = c[2]; 
if (!truthy(({ const Value t155087[] = {K_71186, i_71187, Value((-46.0)), Value(46.0)}; call(G.wide2_2373, undefined, t155087, uint32_t(4)); }))) {
return undefined;
}
double n3_71189 = (3.0 + double(i32((num(({ const Value t155088 = T5_71188; ({ const Value t155089[] = {Value(1.0)}; invoke(t155088, NM(152), SITE(104395), t155089, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit7_71190 = ({ const Value t155090[] = {K_71186}; call(G.lampOn2_2370, undefined, t155090, uint32_t(1)); }); Value wall5_71191 = ({ Value t155093 = G.CLAY3_2344; element(t155093, double(i32((num(({ const Value t155091 = T5_71188; ({ const Value t155092[] = {Value(2.0)}; invoke(t155091, NM(152), SITE(104396), t155092, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_71192 = (equal(get(get(K_71186, NM(145), SITE(104397)), NM(393), SITE(104398)), TX(8066)) || equal(get(K_71186, NM(390), SITE(104399)), TX(8066)));
{
double x_71198 = (f11512((n3_71189 - 1.0), n3_71189, T5_71188) + 15.0); Value P15_71199 = ({ const Value t155094[] = {K_71186, i_71187, T5_71188, Value(x_71198)}; call(G.at6_2372, undefined, t155094, uint32_t(4)); }); Value R4_71200 = ({ Value t155095 = get(T5_71188, NM(255), SITE(104400)); f2706(K_71186, P15_71199, t155095, 0.0, 8.5, get(i_71187, NM(131), SITE(104401))); });
(void)({ const Value t155096 = R4_71200; invoke(t155096, NM(562), SITE(104402), nullptr, uint32_t(0)); });
{ double j_71201 = 0.0;
for (; (j_71201 < 4.0); (j_71201 = (j_71201 + 1.0))) {
(void)({ const Value t155098 = K_71186; ({ const Value t155099[] = {(home2_71192 ? TX(1212) : (less(({ const Value t155100 = T5_71188; ({ const Value t155101[] = {Value(9.0)}; invoke(t155100, NM(152), SITE(104403), t155101, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1212) : TX(739))), Value(({ double t155102 = (num(add(get(i_71187, NM(77), SITE(104404)), Value(x_71198))) - 5.0); (t155102 + (j_71201 * 3.2)); })), get(i_71187, NM(133), SITE(104405)), made(SHAPE(1795), {Value((truthy(double(i32(j_71201) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t155103 = get(K_71186, NM(148), SITE(104406)); add(t155103, Value(j_71201)); }), Value(((j_71201 == 2.0) ? 0.8 : 0.1)), TX(8067), Value(double(i32(j_71201) & i32(3.0)))})}; invoke(t155098, NM(973), SITE(104407), t155099, uint32_t(4)); }); });
} }
(void)({ const Value t155104 = R4_71200; invoke(t155104, NM(376), SITE(104408), nullptr, uint32_t(0)); });
}
{ double e_71202 = 0.0;
for (; (e_71202 < n3_71189); (e_71202 = (e_71202 + 1.0))) {
{
Value P15_71203 = ({ const Value t155106[] = {K_71186, i_71187, T5_71188, Value(f11512(e_71202, n3_71189, T5_71188))}; call(G.at6_2372, undefined, t155106, uint32_t(4)); });
if (truthy(({ const bool t155109 = less(({ const Value t155107 = T5_71188; ({ const Value t155108[] = {Value((40.0 + e_71202))}; invoke(t155107, NM(152), SITE(104409), t155108, uint32_t(1)); }); }), Value(0.24), 0); !t155109 ? Value(t155109) : Value(e_71202); }))) { (void)({ const Value t155110[] = {K_71186, P15_71203, get(T5_71188, NM(255), SITE(104410)), ({ Value t155111 = get(i_71187, NM(131), SITE(104411)); add(t155111, Value(e_71202)); }), made(SHAPE(463), {Value((-3.0)), Value(6.2), lit7_71190, Value(false)})}; call(G.tinhouse_6606, undefined, t155110, uint32_t(5)); });
 } else { (void)({ const Value t155112[] = {K_71186, P15_71203, get(T5_71188, NM(255), SITE(104412)), ({ Value t155113 = get(i_71187, NM(131), SITE(104413)); add(t155113, Value((e_71202 * 3.0))); }), made(SHAPE(1796), {Value((2.1 + (0.7 * num(({ const Value t155114 = T5_71188; ({ const Value t155115[] = {Value((50.0 + e_71202))}; invoke(t155114, NM(152), SITE(104414), t155115, uint32_t(1)); }); }))))), (less(({ const Value t155116 = T5_71188; ({ const Value t155117[] = {Value((60.0 + e_71202))}; invoke(t155116, NM(152), SITE(104415), t155117, uint32_t(1)); }); }), Value(0.6), 0) ? wall5_71191 : ({ 0.0; undefined; })), lit7_71190})}; call(G.rondavel_6605, undefined, t155112, uint32_t(5)); });
 }
}
} }
Value Q5_71194 = ({ const Value t155118[] = {K_71186, i_71187, T5_71188, Value((f11512(0.0, n3_71189, T5_71188) - 6.0))}; call(G.at6_2372, undefined, t155118, uint32_t(4)); });
if (less(({ const Value t155119 = T5_71188; ({ const Value t155120[] = {Value(3.0)}; invoke(t155119, NM(152), SITE(104416), t155120, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f2705(K_71186, Q5_71194, get(T5_71188, NM(255), SITE(104417)), 0.0, MISSING);
} else {
(void)({ double t155122 = (num(({ Value t155121 = get(i_71187, NM(77), SITE(104418)); add(t155121, Value(f11512(0.0, n3_71189, T5_71188))); })) - 7.0); Value t155123 = get(i_71187, NM(133), SITE(104419)); Value t155124 = get(i_71187, NM(131), SITE(104420)); f2711(K_71186, TX(8068), Value(t155122), t155123, Value(7.0), t155124, get(T5_71188, NM(255), SITE(104421)), undefined, undefined); });
}
Value W9_71195 = ({ const Value t155125[] = {K_71186, i_71187, T5_71188, Value((f11512(1.0, n3_71189, T5_71188) - 3.6))}; call(G.at6_2372, undefined, t155125, uint32_t(4)); });
(void)({ const Value t155126[] = {K_71186, ({ const Value t155127[] = {K_71186, get(i_71187, NM(131), SITE(104422)), Value(0.0)}; call(G.day10_2335, undefined, t155127, uint32_t(3)); }), Value(function(w11513, "", 0, {W9_71195, T5_71188, i_71187}, 2))}; call(G.show_2337, undefined, t155126, uint32_t(3)); });
Value nite_71196 = ({ const Value t155128[] = {K_71186, get(i_71187, NM(131), SITE(104423))}; call(G.lamp4_2336, undefined, t155128, uint32_t(2)); });
(void)({ const Value t155129[] = {K_71186, nite_71196, Value(function(w11514, "", 0, {K_71186, i_71187, T5_71188, Value(n3_71189)}, 2))}; call(G.show_2337, undefined, t155129, uint32_t(3)); });
(void)({ const Value t155130[] = {K_71186, Value((1.0 - num(nite_71196))), Value(function(w11515, "", 0, {K_71186, i_71187, Value(n3_71189), T5_71188}, 2))}; call(G.show_2337, undefined, t155130, uint32_t(3)); });
return undefined;
}
// function 74710
Value w11600(const Call& c) { (void)c;   const Value i_71695 = c.fn->held_()[0];  Value t_71707 = c[0]; 
return Value(((equal(get(t_71707, NM(56), SITE(105612)), TX(56)) && ({ Value t156857 = get(i_71695, NM(77), SITE(105613)); less(t156857, get(t_71707, NM(77), SITE(105614)), 1); })) && ({ Value t156858 = get(i_71695, NM(77), SITE(105615)); less(t156858, get(t_71707, NM(75), SITE(105616)), 0); })));
}
// fern 75654
Value w11730(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72202 = c[0]; 
Value m3_72203 = Value(array());
{ double i_72204 = 0.0;
for (; (i_72204 < 9.0); (i_72204 = (i_72204 + 1.0))) {
{
Value a2_72205 = ({ Value t158055 = ({ const Value t158053[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_72204 / 8.0))}; call(G.mix3_225, undefined, t158053, uint32_t(3)); }); add(t158055, Value((0.1 * (num(({ const Value t158054[] = {s2_72202, Value(i_72204)}; call(G.hash_228, undefined, t158054, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t158056 = m3_72203; ({ const Value t158057[] = {({ const Value t158058[] = {Value(0.0), Value(0.04), a2_72205, Value((0.72 + (0.3 * num(({ const Value t158059[] = {s2_72202, Value(i_72204), Value(2.0)}; call(G.hash_228, undefined, t158059, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_72205)))) + 0.04)), Value(0.1)}; call(G.frond_2444, undefined, t158058, uint32_t(6)); })}; invoke(t158056, NM(2), SITE(106274), t158057, uint32_t(1)); }); });
}
} }
return ({ const Value t158060[] = {m3_72203}; call(G.many3_2439, undefined, t158060, uint32_t(1)); });
}
// fallen 77534
Value w11853(const Call& c) { Globals& G = *now_; (void)c;     Value K_73170 = c[0]; Value q2_73171 = c[1]; Value T5_73172 = c[2]; 
Value P15_73173 = ({ const Value t160837[] = {K_73170, get(T5_73172, NM(7), SITE(108099)), get(T5_73172, NM(8), SITE(108100)), get(T5_73172, NM(250), SITE(108101)), get(T5_73172, NM(254), SITE(108102))}; call(G.pen5_2429, undefined, t160837, uint32_t(5)); }); Value f3_73174 = get(T5_73172, NM(176), SITE(108103));
(void)({ const Value t160838 = T5_73172; ({ const Value t160839[] = {get(T5_73172, NM(7), SITE(108104)), get(T5_73172, NM(8), SITE(108105)), Value(3.0)}; invoke(t160838, NM(330), SITE(108106), t160839, uint32_t(3)); }); });
(void)({ const double t160840 = 0.9; set(get(K_73170, NM(154), SITE(108107)), NM(177), Value(t160840), SITE(108108)); t160840; });
(void)({ const Value t160841 = P15_73173; ({ const Value t160842[] = {listed({listed({Value((-3.6)), Value(0.1)}), listed({Value((-2.0)), Value(0.5), Value(1.6), Value(0.55)}), listed({Value(3.0), Value(0.62)}), listed({Value(3.1), Value(0.1)}), listed({Value(1.0), Value(0.0), Value((-3.6)), Value((-0.05))})}), ({ const Value t160843[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_73174, undefined, t160843, uint32_t(1)); })}; invoke(t160841, NM(501), SITE(108109), t160842, uint32_t(2)); }); });
(void)({ const Value t160844 = P15_73173; ({ const Value t160845[] = {Value(3.05), Value(0.36), Value(0.27), ({ const Value t160846[] = {listed({Value(206.0), Value(172.0), Value(122.0)})}; call(f3_73174, undefined, t160846, uint32_t(1)); }), Value(true)}; invoke(t160844, NM(246), SITE(108110), t160845, uint32_t(5)); }); });
(void)({ const Value t160847 = P15_73173; ({ const Value t160848[] = {Value(3.05), Value(0.36), Value(0.12), null, Value(true)}; invoke(t160847, NM(246), SITE(108111), t160848, uint32_t(5)); }); });
(void)({ const Value t160849 = P15_73173; ({ const Value t160850[] = {listed({listed({listed({Value((-1.6)), Value(0.4)}), listed({Value((-2.2)), Value(1.1)}), listed({Value((-2.9)), Value(1.3)})}), listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.2)), Value(1.2)})})}), ({ const Value t160851[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_73174, undefined, t160851, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(T5_73172, NM(250), SITE(108112))))))}; invoke(t160849, NM(261), SITE(108113), t160850, uint32_t(3)); }); });
(void)({ const Value t160852 = P15_73173; ({ const Value t160853[] = {({ const Value t160854[] = {get(q2_73171, NM(135), SITE(108114)), Value((-3.4)), Value(0.8), Value(1.3), Value(0.7), Value(15.0), Value(0.4)}; call(G.blob2_2443, undefined, t160854, uint32_t(7)); }), ({ const Value t160855[] = {listed({Value(90.0), Value(108.0), Value(66.0)})}; call(f3_73174, undefined, t160855, uint32_t(1)); })}; invoke(t160852, NM(260), SITE(108115), t160853, uint32_t(2)); }); });
(void)({ const Value t160856 = P15_73173; ({ const Value t160857[] = {({ const Value t160858[] = {add(get(q2_73171, NM(135), SITE(108116)), Value(1.0)), Value((-2.6)), Value(1.6), Value(0.8), Value(0.5), Value(13.0), Value(0.4)}; call(G.blob2_2443, undefined, t160858, uint32_t(7)); }), ({ const Value t160859[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(f3_73174, undefined, t160859, uint32_t(1)); })}; invoke(t160856, NM(260), SITE(108117), t160857, uint32_t(2)); }); });
for (Walk t160860(listed({Value((-0.6)), Value(0.7), Value(1.6)})); t160860.next();) { Value a2_73175 = t160860.now();
{
(void)({ const Value t160861 = P15_73173; ({ const Value t160862[] = {listed({listed({listed({a2_73175, Value(0.4)}), listed({add(a2_73175, Value(0.1)), Value(0.7)})})}), ({ const Value t160863[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_73174, undefined, t160863, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T5_73172, NM(250), SITE(108118))))))}; invoke(t160861, NM(261), SITE(108119), t160862, uint32_t(3)); }); });
(void)({ const Value t160864 = P15_73173; ({ const Value t160865[] = {listed({listed({listed({add(a2_73175, Value(0.07)), Value(0.68)}), listed({add(a2_73175, Value(0.11)), Value(0.72)})})}), ({ const Value t160866[] = {listed({Value(210.0), Value(176.0), Value(120.0)})}; call(f3_73174, undefined, t160866, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T5_73172, NM(250), SITE(108120))))))}; invoke(t160864, NM(261), SITE(108121), t160865, uint32_t(3)); }); });
}
}
return undefined;
}
// hillvilla 79062
Value w11930(const Call& c) { Globals& G = *now_; (void)c;     Value K_73697 = c[0]; Value i_73698 = c[1]; Value T5_73699 = c[2]; 
const Value t162360 = T5_73699; needObject(t162360); Value r_73700 = get(t162360, NM(152), SITE(109027)); double k_73701 = double(i32((num(({ const Value t162361[] = {Value(1.0)}; call(r_73700, undefined, t162361, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_73702 = ({ const Value t162362[] = {K_73697, T5_73699, Value((less(({ const Value t162363[] = {Value(2.0)}; call(r_73700, undefined, t162363, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2504, undefined, t162362, uint32_t(4)); }); const Value t162364 = K_73697; needObject(t162364); Value c2_73703 = get(t162364, NM(154), SITE(109028)); Value wall5_73704 = ({ const Value t162365 = T5_73699; ({ const Value t162366[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_73701)}; invoke(t162365, NM(255), SITE(109029), t162366, uint32_t(1)); }); }); Value beam2_73705 = ({ const Value t162367 = T5_73699; ({ const Value t162368[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t162367, NM(255), SITE(109030), t162368, uint32_t(1)); }); }); Value roof5_73706 = ({ const Value t162369 = T5_73699; ({ const Value t162370[] = {({ Value t162372 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t162372, double(i32((num(({ const Value t162371[] = {Value(3.0)}; call(r_73700, undefined, t162371, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t162369, NM(255), SITE(109031), t162370, uint32_t(1)); }); }); Value stone3_73707 = ({ const Value t162373 = T5_73699; ({ const Value t162374[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t162373, NM(255), SITE(109032), t162374, uint32_t(1)); }); });
(void)({ const Value t162375 = P15_73702; ({ const Value t162376[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone3_73707}; invoke(t162375, NM(107), SITE(109033), t162376, uint32_t(5)); }); });

(void)({ const Value t162377 = P15_73702; ({ const Value t162378[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_73701 == 2.0) ? stone3_73707 : wall5_73704)}; invoke(t162377, NM(107), SITE(109034), t162378, uint32_t(5)); }); });
(void)({ const Value t162379 = P15_73702; ({ const Value t162380[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof5_73706}; invoke(t162379, NM(260), SITE(109035), t162380, uint32_t(2)); }); });
{ double e_73713 = 0.0;
for (; (e_73713 < 7.0); (e_73713 = (e_73713 + 1.0))) {
if (!(e_73713 == 3.0)) {
(void)({ const Value t162382 = P15_73702; ({ const Value t162383[] = {Value(((-10.0) + (e_73713 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t162384[] = {K_73697, ({ const Value t162385[] = {Value((10.0 + e_73713))}; call(r_73700, undefined, t162385, uint32_t(1)); })}; call(G.pane3_2428, undefined, t162384, uint32_t(2)); })}; invoke(t162382, NM(107), SITE(109036), t162383, uint32_t(5)); }); });
}
} }
(void)({ const Value t162386 = P15_73702; ({ const Value t162387[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_73705}; invoke(t162386, NM(107), SITE(109037), t162387, uint32_t(5)); }); });
for (Walk t162388(listed({Value((-7.0)), Value(8.0)})); t162388.next();) { Value a2_73714 = t162388.now();
{
(void)({ const Value t162389 = P15_73702; ({ const Value t162390[] = {a2_73714, Value(7.6), Value(1.2), Value(3.0), stone3_73707}; invoke(t162389, NM(107), SITE(109038), t162390, uint32_t(5)); }); });
{ double e_73715 = 0.0;
for (; (e_73715 < 4.0); (e_73715 = (e_73715 + 1.0))) {
{
Value u_73716 = ({ Value t162392 = get(K_73697, NM(148), SITE(109039)); f60(t162392, 0.09, e_73715, Value(4.0), undefined); });
if (({ bool t162394 = less(a2_73714, Value(0.0), 1); (t162394 == less(({ const Value t162393[] = {Value(5.0)}; call(r_73700, undefined, t162393, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t162403 = ({ const Value t162395 = P15_73702; ({ const Value t162396[] = {({ Value t162397 = add(a2_73714, Value(0.6)); add(t162397, Value(((4.0 * num(u_73716)) * num(u_73716)))); })}; invoke(t162395, NM(108), SITE(109040), t162396, uint32_t(1)); }); }); Value t162404 = ({ const Value t162398 = P15_73702; ({ const Value t162399[] = {Value((10.9 + (5.0 * num(u_73716))))}; invoke(t162398, NM(256), SITE(109041), t162399, uint32_t(1)); }); }); double t162405 = ({ double t162400 = (0.35 + (1.4 * num(u_73716))); (t162400 * num(get(T5_73699, NM(250), SITE(109042)))); }); Value t162406 = ({ const Value t162401 = K_73697; ({ const Value t162402[] = {get(get(K_73697, NM(186), SITE(109043)), NM(289), SITE(109044)), G.WHITE14_2500, Value(0.3)}; invoke(t162401, NM(249), SITE(109045), t162402, uint32_t(3)); }); }); double t162407 = (0.34 * (1.0 - num(u_73716))); f68(c2_73703, t162403, t162404, t162405, t162406, Value(t162407), Value(e_73715)); });
}
}
} }
}
}
(void)f11931(((-6.4) + (1.5 * num(({ const Value t162408[] = {Value(6.0)}; call(r_73700, undefined, t162408, uint32_t(1)); })))), 3.0, ((k_73701 == 1.0) ? 0.7 : 3.4), 3.4, P15_73702, wall5_73704, k_73701, beam2_73705, T5_73699, roof5_73706, K_73697, r_73700);
if (!(k_73701 == 1.0)) {
(void)f11931((6.0 - (2.0 * num(({ const Value t162409[] = {Value(7.0)}; call(r_73700, undefined, t162409, uint32_t(1)); })))), 2.4, 3.6, 2.8, P15_73702, wall5_73704, k_73701, beam2_73705, T5_73699, roof5_73706, K_73697, r_73700);
} else {
{
(void)({ const Value t162410 = P15_73702; ({ const Value t162411[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_73705}; invoke(t162410, NM(107), SITE(109046), t162411, uint32_t(5)); }); });
(void)({ const Value t162412 = P15_73702; ({ const Value t162413[] = {({ const Value t162414 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t162415[] = {Value(function(w11932, "", 1, {}, 2))}; invoke(t162414, NM(16), SITE(109047), t162415, uint32_t(1)); }); }), beam2_73705, Value(Jmax(1.0, (0.2 * num(get(T5_73699, NM(250), SITE(109048))))))}; invoke(t162412, NM(261), SITE(109049), t162413, uint32_t(3)); }); });
}
}
{ double e_73718 = 0.0;
for (; (e_73718 < 8.0); (e_73718 = (e_73718 + 1.0))) {
(void)({ const Value t162417 = P15_73702; ({ const Value t162418[] = {({ const Value t162419[] = {({ Value t162420 = get(i_73698, NM(131), SITE(109050)); add(t162420, Value(e_73718)); }), Value(((-15.5) + (e_73718 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob2_2443, undefined, t162419, uint32_t(7)); }), ({ const Value t162421 = T5_73699; ({ const Value t162422[] = {({ Value t162423 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(106.0), Value(124.0), Value(79.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(102.0), Value(120.0), Value(76.0)})}); element(t162423, Jmod(e_73718, 4.0)); })}; invoke(t162421, NM(255), SITE(109051), t162422, uint32_t(1)); }); }), Value(false)}; invoke(t162417, NM(260), SITE(109052), t162418, uint32_t(3)); }); });
} }
if (less(get(get(K_73697, NM(186), SITE(109053)), NM(218), SITE(109054)), Value(0.01), 1)) {
(void)({ const Value t162424[] = {K_73697, P15_73702, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM15_2501, Value(1.0), Value(2.4)}; call(G.lampRow_2484, undefined, t162424, uint32_t(6)); });
}
return undefined;
}
// monkeybridge 79417
Value w11961(const Call& c) { Globals& G = *now_; (void)c;     Value K_73963 = c[0]; Value i_73964 = c[1]; Value T5_73965 = c[2]; 
const Value t163180 = T5_73965; needObject(t163180); Value r_73966 = get(t163180, NM(152), SITE(109502)); Value y_73967 = add(({ const Value t163181 = K_73963; ({ const Value t163182[] = {Value(3.0), get(i_73964, NM(133), SITE(109503))}; invoke(t163181, NM(312), SITE(109504), t163182, uint32_t(2)); }); }), Value(1.0)); Value P15_73968 = ({ const Value t163183[] = {K_73963, get(T5_73965, NM(108), SITE(109505)), y_73967, get(T5_73965, NM(250), SITE(109506)), get(T5_73965, NM(48), SITE(109507))}; call(G.pen5_2429, undefined, t163183, uint32_t(5)); }); const Value t163184 = K_73963; needObject(t163184); Value c2_73969 = get(t163184, NM(154), SITE(109508));
(void)({ const double t163185 = 0.9; set(c2_73969, NM(177), Value(t163185), SITE(109509)); t163185; });

for (Walk t163186(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t163186.next();) { Value a2_73980 = t163186.now();
(void)f11962(add(a2_73980, Value((2.0 * num(({ const Value t163187[] = {Value(double(i32(std::fabs(num(a2_73980))) | i32(0.0)))}; call(r_73966, undefined, t163187, uint32_t(1)); }))))), i_73964, P15_73968, T5_73965);
}
for (Walk t163188(listed({Value((-12.4)), Value(12.2)})); t163188.next();) { Value a2_73981 = t163188.now();
(void)f11962(a2_73981, i_73964, P15_73968, T5_73965);
}
Value wood4_73971 = ({ const Value t163189 = T5_73965; ({ const Value t163190[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t163189, NM(255), SITE(109510), t163190, uint32_t(1)); }); }); Value l_73972 = Value(array());
{ double e_73982 = 0.0;
for (; (e_73982 <= 10.0); (e_73982 = (e_73982 + 1.0))) {
(void)({ const Value t163192 = l_73972; ({ const Value t163193[] = {listed({Value(((-11.0) + (e_73982 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_73982 / 10.0) * M_PI)))))})}; invoke(t163192, NM(2), SITE(109511), t163193, uint32_t(1)); }); });
} }
(void)({ const Value t163194 = P15_73968; ({ const Value t163195[] = {listed({l_73972}), wood4_73971, Value(Jmax(1.3, (0.22 * num(get(T5_73965, NM(250), SITE(109512))))))}; invoke(t163194, NM(261), SITE(109513), t163195, uint32_t(3)); }); });
(void)({ const Value t163196 = P15_73968; ({ const Value t163197[] = {({ Arr* t163198 = array(2); t163198->push(({ const Value t163199 = l_73972; ({ const Value t163200[] = {Value(function(w11964, "", 1, {}, 2))}; invoke(t163199, NM(16), SITE(109514), t163200, uint32_t(1)); }); })); spread(t163198, ({ const Value t163201 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t163202[] = {Value(function(w11965, "", 1, {l_73972}, 2))}; invoke(t163201, NM(490), SITE(109515), t163202, uint32_t(1)); }); })); Value{t163198}; }), wood4_73971, Value(Jmax(1.0, (0.1 * num(get(T5_73965, NM(250), SITE(109516))))))}; invoke(t163196, NM(261), SITE(109517), t163197, uint32_t(3)); }); });
if ((less(get(get(K_73963, NM(186), SITE(109518)), NM(218), SITE(109519)), Value(0.75), 0) && less(get(T5_73965, NM(250), SITE(109520)), Value(1.6), 1))) {
{
double u_73986 = (0.5 + (0.42 * std::sin((num(get(K_73963, NM(148), SITE(109521))) * 0.12)))); double a2_73987 = ((-11.0) + (22.0 * u_73986)); double b_73988 = (1.4 + (2.0 * std::sin((u_73986 * M_PI)))); Value Q5_73989 = ({ const Value t163203[] = {K_73963, ({ const Value t163204 = P15_73968; ({ const Value t163205[] = {Value(a2_73987)}; invoke(t163204, NM(108), SITE(109522), t163205, uint32_t(1)); }); }), ({ const Value t163206 = P15_73968; ({ const Value t163207[] = {Value(b_73988)}; invoke(t163206, NM(256), SITE(109523), t163207, uint32_t(1)); }); }), get(T5_73965, NM(250), SITE(109524)), get(T5_73965, NM(48), SITE(109525)), Value(((std::cos((num(get(K_73963, NM(148), SITE(109526))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen5_2429, undefined, t163203, uint32_t(6)); }); double s2_73990 = (std::sin((num(get(K_73963, NM(148), SITE(109527))) * 3.0)) * 0.2);
(void)({ const Value t163208 = Q5_73989; ({ const Value t163209[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_73990), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_73990)), Value(0.0)})})}), ({ const Value t163210 = T5_73965; ({ const Value t163211[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t163210, NM(255), SITE(109528), t163211, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T5_73965, NM(250), SITE(109529))))))}; invoke(t163208, NM(261), SITE(109530), t163209, uint32_t(3)); }); });
(void)({ const Value t163212 = Q5_73989; ({ const Value t163213[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t163214 = T5_73965; ({ const Value t163215[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t163214, NM(255), SITE(109531), t163215, uint32_t(1)); }); })}; invoke(t163212, NM(260), SITE(109532), t163213, uint32_t(2)); }); });
(void)({ const Value t163216[] = {K_73963, ({ const Value t163217 = Q5_73989; ({ const Value t163218[] = {Value(0.0)}; invoke(t163217, NM(108), SITE(109533), t163218, uint32_t(1)); }); }), ({ const Value t163219 = Q5_73989; ({ const Value t163220[] = {Value(0.0)}; invoke(t163219, NM(256), SITE(109534), t163220, uint32_t(1)); }); }), get(T5_73965, NM(250), SITE(109535)), Value(1.66), Value(0.27), get(i_73964, NM(133), SITE(109536))}; call(G.cone4_2474, undefined, t163216, uint32_t(7)); });
}
}
(void)({ const Value t163221[] = {K_73963, P15_73968, Value((2.0 + (3.0 * std::sin((num(get(K_73963, NM(148), SITE(109537))) * 0.06))))), Value(5.0), ({ const Value t163222 = T5_73965; ({ const Value t163223[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t163222, NM(255), SITE(109538), t163223, uint32_t(1)); }); })}; call(G.boat_2480, undefined, t163221, uint32_t(5)); });
if (less(get(get(K_73963, NM(186), SITE(109539)), NM(218), SITE(109540)), Value(0.01), 1)) {
(void)({ const Value t163224[] = {K_73963, P15_73968, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_2470, Value(0.8), Value(2.4)}; call(G.lampRow_2484, undefined, t163224, uint32_t(6)); });
}
return undefined;
}
// cabbages 79528
Value w11972(const Call& c) { Globals& G = *now_; (void)c;     Value K_74053 = c[0]; Value q2_74054 = c[1]; Value T5_74055 = c[2]; 
Value f3_74056 = get(T5_74055, NM(176), SITE(109660)); const Value t163410 = K_74053; needObject(t163410); Value c2_74057 = get(t163410, NM(154), SITE(109661));
{ double j_74059 = 5.0;
for (; (j_74059 >= 0.0); (j_74059 = (j_74059 - 1.0))) {
{
Value z_74060 = ({ Value t163412 = get(q2_74054, NM(133), SITE(109662)); add(t163412, Value((j_74059 * 1.5))); }); const Value t163414 = listOf(({ const Value t163413[] = {K_74053, get(q2_74054, NM(77), SITE(109663)), z_74060}; call(G.foot4_2475, undefined, t163413, uint32_t(3)); })); Value x_74061 = element(t163414, 0.0); Value y_74062 = element(t163414, 1.0); Value m3_74063 = element(t163414, 2.0); bool on13_74064 = (Jmod(j_74059, 3.0) == 2.0); double w_74065 = (9.0 - (0.3 * j_74059));
(void)({ const Value t163416 = ({ const Value t163415[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_74056, undefined, t163415, uint32_t(1)); }); set(c2_74057, NM(25), t163416, SITE(109664)); t163416; });
(void)({ const Value t163417 = c2_74057; ({ const Value t163418[] = {Value((num(x_74061) - (w_74065 * num(m3_74063)))), Value((num(y_74062) - (0.16 * num(m3_74063)))), Value(((w_74065 * 2.0) * num(m3_74063))), Value(((0.3 * num(m3_74063)) + 1.0))}; invoke(t163417, NM(44), SITE(109665), t163418, uint32_t(4)); }); });
(void)({ const Value t163419 = c2_74057; invoke(t163419, NM(174), SITE(109666), nullptr, uint32_t(0)); });
{ double e_74066 = 0.0;
for (; (e_74066 < 26.0); (e_74066 = (e_74066 + 1.0))) {
{
Value px3_74067 = add(x_74061, Value(((((-w_74065) + 0.4) + ((e_74066 * ((2.0 * w_74065) - 0.8)) / 25.0)) * num(m3_74063))));
if (on13_74064) {
{
(void)({ const Value t163421 = c2_74057; ({ const Value t163422[] = {px3_74067, y_74062}; invoke(t163421, NM(181), SITE(109667), t163422, uint32_t(2)); }); });
(void)({ const Value t163423 = c2_74057; ({ const Value t163424[] = {Value((num(px3_74067) - (0.1 * num(m3_74063)))), Value((num(y_74062) - (0.5 * num(m3_74063))))}; invoke(t163423, NM(180), SITE(109668), t163424, uint32_t(2)); }); });
(void)({ const Value t163425 = c2_74057; ({ const Value t163426[] = {px3_74067, y_74062}; invoke(t163425, NM(181), SITE(109669), t163426, uint32_t(2)); }); });
(void)({ const Value t163427 = c2_74057; ({ const Value t163428[] = {add(px3_74067, Value((0.12 * num(m3_74063)))), Value((num(y_74062) - (0.46 * num(m3_74063))))}; invoke(t163427, NM(180), SITE(109670), t163428, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t163429 = c2_74057; ({ const Value t163430[] = {add(px3_74067, Value((0.26 * num(m3_74063)))), Value((num(y_74062) - (0.16 * num(m3_74063))))}; invoke(t163429, NM(181), SITE(109671), t163430, uint32_t(2)); }); });
(void)({ const Value t163431 = c2_74057; ({ const Value t163432[] = {px3_74067, Value((num(y_74062) - (0.16 * num(m3_74063)))), Value((0.26 * num(m3_74063))), Value((0.18 * num(m3_74063))), Value(0.0), Value(0.0), Value(G.TAU41_2499)}; invoke(t163431, NM(175), SITE(109672), t163432, uint32_t(7)); }); });
}
}
}
} }
if (on13_74064) {
{
(void)({ const Value t163434 = ({ const Value t163433[] = {listed({Value(136.0), Value(159.0), Value(100.0)})}; call(f3_74056, undefined, t163433, uint32_t(1)); }); set(c2_74057, NM(173), t163434, SITE(109673)); t163434; });
(void)({ const double t163435 = Jmax(1.0, (0.07 * num(m3_74063))); set(c2_74057, NM(177), Value(t163435), SITE(109674)); t163435; });
(void)({ const Value t163436 = c2_74057; invoke(t163436, NM(178), SITE(109675), nullptr, uint32_t(0)); });
(void)({ const double t163437 = 0.9; set(c2_74057, NM(177), Value(t163437), SITE(109676)); t163437; });
}
} else {
{
(void)({ const Value t163439 = ({ const Value t163438[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_74056, undefined, t163438, uint32_t(1)); }); set(c2_74057, NM(25), t163439, SITE(109677)); t163439; });
(void)({ const Value t163440 = c2_74057; invoke(t163440, NM(176), SITE(109678), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_74068 = 0.0;
for (; (e_74068 < 2.0); (e_74068 = (e_74068 + 1.0))) {
(void)({ const Value t163442[] = {K_74053, Value(({ double t163443 = (num(get(q2_74054, NM(77), SITE(109679))) - 4.0); (t163443 + (e_74068 * 7.0)); })), Value((num(get(q2_74054, NM(133), SITE(109680))) - 0.4)), ({ Value t163444 = get(q2_74054, NM(135), SITE(109681)); add(t163444, Value(e_74068)); }), made(SHAPE(4), {TX(666), Value((truthy(e_74068) ? (-1.0) : 1.0))})}; call(G.farmer_2477, undefined, t163442, uint32_t(5)); });
} }
Value P15_74058 = ({ const Value t163445[] = {K_74053, ({ Value t163446 = get(T5_74055, NM(7), SITE(109682)); add(t163446, Value((1.2 * num(get(T5_74055, NM(250), SITE(109683)))))); }), get(T5_74055, NM(8), SITE(109684)), get(T5_74055, NM(250), SITE(109685)), get(T5_74055, NM(254), SITE(109686))}; call(G.pen5_2429, undefined, t163445, uint32_t(5)); });
(void)({ const Value t163447 = P15_74058; ({ const Value t163448[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t163449[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_74056, undefined, t163449, uint32_t(1)); })}; invoke(t163447, NM(501), SITE(109687), t163448, uint32_t(2)); }); });
(void)({ const Value t163450 = P15_74058; ({ const Value t163451[] = {({ const Value t163452[] = {get(q2_74054, NM(135), SITE(109688)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2443, undefined, t163452, uint32_t(7)); }), ({ const Value t163453[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_74056, undefined, t163453, uint32_t(1)); })}; invoke(t163450, NM(260), SITE(109689), t163451, uint32_t(2)); }); });
return undefined;
}
// beachhuts 80385
Value w12024(const Call& c) { Globals& G = *now_; (void)c;     Value K_74402 = c[0]; Value i_74403 = c[1]; Value T5_74404 = c[2]; 
double n3_74405 = 9.0; Value P15_74406 = ({ const Value t164227[] = {K_74402, get(T5_74404, NM(108), SITE(110150)), add(get(T5_74404, NM(8), SITE(110151)), Value(1.0)), get(T5_74404, NM(250), SITE(110152)), get(T5_74404, NM(48), SITE(110153))}; call(G.pen5_2429, undefined, t164227, uint32_t(5)); }); Value col_74407 = listed({listed({Value(196.0), Value(58.0), Value(48.0)}), listed({Value(232.0), Value(186.0), Value(62.0)}), listed({Value(52.0), Value(104.0), Value(160.0)}), listed({Value(72.0), Value(138.0), Value(98.0)}), listed({Value(226.0), Value(122.0), Value(56.0)}), listed({Value(230.0), Value(226.0), Value(210.0)})});
(void)({ const double t164228 = 0.9; set(get(K_74402, NM(154), SITE(110154)), NM(177), Value(t164228), SITE(110155)); t164228; });
{ double e_74408 = 0.0;
for (; (e_74408 < n3_74405); (e_74408 = (e_74408 + 1.0))) {
{
double a2_74409 = ((e_74408 - (n3_74405 / 2.0)) * 3.5); Value q2_74410 = ({ const Value t164230 = T5_74404; ({ const Value t164231[] = {element(col_74407, Jmod(num(({ double t164232 = (e_74408 * 5.0); add(Value(t164232), get(i_74403, NM(131), SITE(110156))); })), 6.0))}; invoke(t164230, NM(255), SITE(110157), t164231, uint32_t(1)); }); });
(void)({ const Value t164233 = P15_74406; ({ const Value t164234[] = {listed({listed({listed({Value((a2_74409 + 0.2)), Value(0.0)}), listed({Value((a2_74409 + 0.2)), Value(0.7)})}), listed({listed({Value((a2_74409 + 2.2)), Value(0.0)}), listed({Value((a2_74409 + 2.2)), Value(0.7)})})}), ({ const Value t164235 = T5_74404; ({ const Value t164236[] = {listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t164235, NM(255), SITE(110158), t164236, uint32_t(1)); }); }), Value(Jmax(1.0, (0.14 * num(get(T5_74404, NM(250), SITE(110159))))))}; invoke(t164233, NM(261), SITE(110160), t164234, uint32_t(3)); }); });
(void)({ const Value t164237 = P15_74406; ({ const Value t164238[] = {Value(a2_74409), Value(0.6), Value(2.4), Value(2.0), q2_74410}; invoke(t164237, NM(107), SITE(110161), t164238, uint32_t(5)); }); });
(void)({ const Value t164239 = P15_74406; ({ const Value t164240[] = {listed({listed({Value((a2_74409 - 0.2)), Value(2.5)}), listed({Value((a2_74409 + 1.2)), Value(3.6)}), listed({Value((a2_74409 + 2.6)), Value(2.5)})}), q2_74410}; invoke(t164239, NM(260), SITE(110162), t164240, uint32_t(2)); }); });
(void)({ const Value t164241 = P15_74406; ({ const Value t164242[] = {Value((a2_74409 + 0.8)), Value(0.6), Value(0.8), Value(1.6), ({ const Value t164243 = T5_74404; ({ const Value t164244[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t164243, NM(255), SITE(110163), t164244, uint32_t(1)); }); })}; invoke(t164241, NM(107), SITE(110164), t164242, uint32_t(5)); }); });
(void)({ const Value t164245 = P15_74406; ({ const Value t164246[] = {listed({listed({listed({Value((a2_74409 + 0.7)), Value(0.6)}), listed({Value((a2_74409 + 0.3)), Value(0.0)})}), listed({listed({Value((a2_74409 + 1.7)), Value(0.6)}), listed({Value((a2_74409 + 1.4)), Value(0.0)})})}), ({ const Value t164247 = T5_74404; ({ const Value t164248[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t164247, NM(255), SITE(110165), t164248, uint32_t(1)); }); }), Value(1.0)}; invoke(t164245, NM(261), SITE(110166), t164246, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 80565
Value w12041(const Call& c) { (void)c;     Value __74539 = c[0]; Value e_74540 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_74540) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_74540) * 8.0))), Value(2.6)})});
}
// night4 81314
Value w12125(const Call& c) { (void)c;     Value e_75099 = c[0]; 
return Value(less(get(e_75099, NM(218), SITE(111451)), Value(0.75), 1));
}
// species 83482
Value w12295(const Call& c) { (void)c;     Value r_75610 = c[0]; 
return (less(r_75610, Value(0.74), 0) ? listed({TX(7597), Value(7.0), Value(14.0)}) : (less(r_75610, Value(0.86), 0) ? listed({TX(1092), Value(2.4), Value(4.0)}) : listed({TX(8310), Value(5.0), Value(9.0)})));
}
// function 83956
Value w12309(const Call& c) { (void)c;   const Value K_75627 = c.fn->held_()[0];  Value q2_75630 = c[0]; 
return Value(((equal(get(q2_75630, NM(56), SITE(111958)), TX(56)) && ({ double t167395 = (num(get(q2_75630, NM(77), SITE(111959))) - 700.0); less(Value(t167395), get(K_75627, NM(77), SITE(111960)), 0); })) && ({ Value t167396 = add(get(q2_75630, NM(75), SITE(111961)), Value(700.0)); less(t167396, get(K_75627, NM(77), SITE(111962)), 1); })));
}
// slashpine 84053
Value w12326(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75712 = c[0]; 
Value bark2_75713 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_75714 = listed({bark2_75713}); double n3_75715 = 8.0;
{ double i_75717 = 0.0;
for (; (i_75717 < n3_75715); (i_75717 = (i_75717 + 1.0))) {
{
double u_75718 = (i_75717 / (n3_75715 - 1.0)); double y_75719 = (0.58 + (0.38 * u_75718)); double d_75720 = (truthy(double(i32(i_75717) & i32(1.0))) ? 1.0 : (-1.0)); double w_75721 = ((0.17 - (0.11 * u_75718)) * (0.6 + (0.6 * num(({ const Value t167517[] = {s2_75712, Value(i_75717)}; call(G.hash_228, undefined, t167517, uint32_t(2)); })))));
(void)({ const Value t167518 = m3_75714; ({ const Value t167519[] = {({ const Value t167520[] = {Value(0.0), Value((y_75719 - 0.03)), Value(((d_75720 * w_75721) * 0.8)), Value((y_75719 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_2440, undefined, t167520, uint32_t(6)); })}; invoke(t167518, NM(2), SITE(112072), t167519, uint32_t(1)); }); });
(void)({ const Value t167521 = m3_75714; ({ const Value t167522[] = {({ const Value t167523[] = {Value(({ double t167524 = (num(s2_75712) * 17.0); (t167524 + i_75717); })), Value((d_75720 * w_75721)), Value((y_75719 + 0.03)), Value((0.085 - (0.03 * u_75718))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_2443, undefined, t167523, uint32_t(7)); })}; invoke(t167521, NM(2), SITE(112073), t167522, uint32_t(1)); }); });
}
} }
(void)({ const Value t167525 = m3_75714; ({ const Value t167526[] = {({ const Value t167527[] = {Value((num(s2_75712) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_2443, undefined, t167527, uint32_t(7)); })}; invoke(t167525, NM(2), SITE(112074), t167526, uint32_t(1)); }); });
Value g_75716 = ({ const Value t167528[] = {m3_75714}; call(G.many3_2439, undefined, t167528, uint32_t(1)); });
(void)({ const Value t167529 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_75716, NM(224), t167529, SITE(112075)); t167529; });
(void)({ const double t167530 = 16.0; set(g_75716, NM(1446), Value(t167530), SITE(112076)); t167530; });
(void)({ const Value t167531 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_75716, NM(352), t167531, SITE(112077)); t167531; });
return g_75716;
}
// biglobster 84919
Value w12385(const Call& c) { Globals& G = *now_; (void)c;     Value K_76112 = c[0]; Value i_76113 = c[1]; Value T5_76114 = c[2]; 
Value P15_76115 = ({ const Value t168570[] = {K_76112, i_76113, T5_76114}; call(G.begin_2673, undefined, t168570, uint32_t(3)); }); Value mat5_76116 = ({ const Value t168571[] = {K_76112}; call(G.near6_2426, undefined, t168571, uint32_t(1)); }); Value red_76117 = ({ const Value t168572[] = {listed({Value(190.0), Value(84.0), Value(62.0)})}; call(mat5_76116, undefined, t168572, uint32_t(1)); }); Value dk_76118 = ({ const Value t168573[] = {listed({Value(150.0), Value(58.0), Value(46.0)})}; call(mat5_76116, undefined, t168573, uint32_t(1)); }); const Value t168574 = K_76112; needObject(t168574); Value L3_76119 = get(t168574, NM(186), SITE(112642));
(void)({ const Value t168575 = P15_76115; ({ const Value t168576[] = {Value(6.0), Value(0.0), Value(13.0), Value(3.8), ({ const Value t168577[] = {element(G.PASTEL_2666, 2.0)}; call(mat5_76116, undefined, t168577, uint32_t(1)); })}; invoke(t168575, NM(107), SITE(112643), t168576, uint32_t(5)); }); });
(void)({ const Value t168578 = P15_76115; ({ const Value t168579[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(7.6), Value(6.4)}), listed({Value(17.4), Value(6.4)}), listed({Value(20.0), Value(3.7)})}), ({ const Value t168580[] = {element(G.TIN3_2671, 0.0)}; call(mat5_76116, undefined, t168580, uint32_t(1)); })}; invoke(t168578, NM(260), SITE(112644), t168579, uint32_t(2)); }); });
(void)({ const Value t168581 = P15_76115; ({ const Value t168582[] = {Value(8.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t168583[] = {K_76112, Value(0.2)}; call(G.pane3_2428, undefined, t168583, uint32_t(2)); })}; invoke(t168581, NM(107), SITE(112645), t168582, uint32_t(5)); }); });
(void)({ const Value t168584 = P15_76115; ({ const Value t168585[] = {Value(12.0), Value(0.0), Value(1.6), Value(2.5), ({ const Value t168586[] = {listed({Value(70.0), Value(116.0), Value(126.0)})}; call(mat5_76116, undefined, t168586, uint32_t(1)); })}; invoke(t168584, NM(107), SITE(112646), t168585, uint32_t(5)); }); });
(void)({ const Value t168587 = P15_76115; ({ const Value t168588[] = {Value(15.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t168589[] = {K_76112, Value(0.6)}; call(G.pane3_2428, undefined, t168589, uint32_t(2)); })}; invoke(t168587, NM(107), SITE(112647), t168588, uint32_t(5)); }); });
(void)({ const Value t168590 = P15_76115; ({ const Value t168591[] = {Value(7.4), Value(2.95), Value(10.2), Value(0.7), ({ const Value t168592[] = {listed({Value(238.0), Value(226.0), Value(200.0)})}; call(mat5_76116, undefined, t168592, uint32_t(1)); })}; invoke(t168590, NM(107), SITE(112648), t168591, uint32_t(5)); }); });
(void)({ const Value t168593 = P15_76115; ({ const Value t168594[] = {TX(8353), Value(12.5), Value(3.08), Value(0.5), ({ const Value t168595 = K_76112; ({ const Value t168596[] = {listed({Value(128.0), Value(48.0), Value(44.0)})}; invoke(t168595, NM(248), SITE(112649), t168596, uint32_t(1)); }); })}; invoke(t168593, NM(37), SITE(112650), t168594, uint32_t(5)); }); });
(void)({ const Value t168597 = P15_76115; ({ const Value t168598[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(0.7), ({ const Value t168599[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_76116, undefined, t168599, uint32_t(1)); })}; invoke(t168597, NM(107), SITE(112651), t168598, uint32_t(5)); }); });
(void)({ const Value t168600 = P15_76115; ({ const Value t168601[] = {({ const Value t168602 = listed({Value((-6.5)), Value((-5.0)), Value((-3.5)), Value((-2.0)), Value((-0.5))}); ({ const Value t168603[] = {Value(function(w12386, "", 1, {}, 2))}; invoke(t168602, NM(490), SITE(112652), t168603, uint32_t(1)); }); }), dk_76118, Value(Jmax(1.4, (0.2 * num(get(P15_76115, NM(250), SITE(112653))))))}; invoke(t168600, NM(261), SITE(112654), t168601, uint32_t(3)); }); });
(void)({ const Value t168604 = P15_76115; ({ const Value t168605[] = {listed({listed({Value((-10.6)), Value(1.2)}), listed({Value((-10.0)), Value(3.4), Value((-7.4)), Value(3.6)}), listed({Value((-4.0)), Value(5.2), Value((-0.6)), Value(4.2)}), listed({Value(1.6), Value(4.0), Value(2.0), Value(3.0)}), listed({Value(1.6), Value(2.0), Value((-0.6)), Value(2.0)}), listed({Value((-4.0)), Value(1.6), Value((-7.4)), Value(2.4)}), listed({Value((-8.8)), Value(2.4), Value((-9.2)), Value(1.0)})}), red_76117}; invoke(t168604, NM(501), SITE(112655), t168605, uint32_t(2)); }); });
(void)({ const Value t168606 = P15_76115; ({ const Value t168607[] = {({ const Value t168608 = listed({Value((-7.2)), Value((-6.0)), Value((-4.8)), Value((-3.6))}); ({ const Value t168609[] = {Value(function(w12387, "", 1, {}, 2))}; invoke(t168608, NM(16), SITE(112656), t168609, uint32_t(1)); }); }), ({ const Value t168610 = K_76112; ({ const Value t168611[] = {G.BLACK14_2664, Value(0.35)}; invoke(t168610, NM(248), SITE(112657), t168611, uint32_t(2)); }); }), Value(1.0)}; invoke(t168606, NM(261), SITE(112658), t168607, uint32_t(3)); }); });
(void)({ const Value t168612 = P15_76115; ({ const Value t168613[] = {listed({listed({Value(1.5), Value(3.9)}), listed({Value(2.6), Value(5.5)}), listed({Value(2.4), Value(8.2)}), listed({Value(1.4), Value(10.8)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(1.8), Value(10.9)}), listed({Value(2.9), Value(8.3)}), listed({Value(3.2), Value(5.3)}), listed({Value(2.0), Value(3.3)})}), red_76117}; invoke(t168612, NM(260), SITE(112659), t168613, uint32_t(2)); }); });
(void)({ const Value t168614 = P15_76115; ({ const Value t168615[] = {listed({listed({Value(1.7), Value(3.4)}), listed({Value(3.3), Value(4.6)}), listed({Value(4.5), Value(7.0)}), listed({Value(4.7), Value(9.8)}), listed({Value(4.0), Value(12.4)}), listed({Value(5.1), Value(9.8)}), listed({Value(5.0), Value(6.8)}), listed({Value(3.8), Value(4.1)}), listed({Value(2.0), Value(2.9)})}), red_76117}; invoke(t168614, NM(260), SITE(112660), t168615, uint32_t(2)); }); });
(void)({ const Value t168616 = P15_76115; ({ const Value t168617[] = {listed({listed({listed({Value(1.9), Value(3.0)}), listed({Value(3.0), Value(3.5)}), listed({Value(3.8), Value(4.4)})}), listed({listed({Value(1.9), Value(2.8)}), listed({Value(3.2), Value(3.0)}), listed({Value(4.2), Value(3.6)})})}), dk_76118, Value(1.2)}; invoke(t168616, NM(261), SITE(112661), t168617, uint32_t(3)); }); });
(void)({ const Value t168618 = P15_76115; ({ const Value t168619[] = {listed({listed({Value((-10.4)), Value(1.4)}), listed({Value((-12.2)), Value(2.6)}), listed({Value((-12.6)), Value(1.6)}), listed({Value((-12.4)), Value(0.8)}), listed({Value((-11.2)), Value(0.7)}), listed({Value((-9.2)), Value(1.0)})}), red_76117}; invoke(t168618, NM(260), SITE(112662), t168619, uint32_t(2)); }); });
(void)({ const Value t168620 = P15_76115; ({ const Value t168621[] = {listed({listed({listed({Value((-10.4)), Value(1.3)}), listed({Value((-12.3)), Value(1.9)})}), listed({listed({Value((-10.2)), Value(1.1)}), listed({Value((-12.2)), Value(1.1)})})}), ({ const Value t168622 = K_76112; ({ const Value t168623[] = {G.BLACK14_2664, Value(0.3)}; invoke(t168622, NM(248), SITE(112663), t168623, uint32_t(2)); }); }), Value(0.8)}; invoke(t168620, NM(261), SITE(112664), t168621, uint32_t(3)); }); });
(void)({ const Value t168624 = P15_76115; ({ const Value t168625[] = {Value(1.5), Value(3.7), Value(0.2), ({ const Value t168626 = K_76112; ({ const Value t168627[] = {G.BLACK14_2664}; invoke(t168626, NM(248), SITE(112665), t168627, uint32_t(1)); }); }), Value(false)}; invoke(t168624, NM(246), SITE(112666), t168625, uint32_t(5)); }); });
for (Walk t168628(listed({Value((-13.0)), Value(22.0)})); t168628.next();) { Value x_76122 = t168628.now();
(void)({ double t168630 = double(i32(num(add(get(i_76113, NM(131), SITE(112667)), x_76122))) | i32(0.0)); f3015(K_76112, P15_76115, x_76122, Value(8.4), Value(t168630), ({ const Value t168629[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_76116, undefined, t168629, uint32_t(1)); }), undefined); });
}
(void)({ const Value t168631[] = {K_76112, P15_76115, listed({listed({Value((-9.0)), Value(0.9)}), listed({Value((-2.0)), Value(0.9)}), listed({Value(3.0), Value(0.9)})}), G.WARM17_2663, Value(1.0), Value(1.6)}; call(G.lampRow_2484, undefined, t168631, uint32_t(6)); });
if (less(get(L3_76119, NM(218), SITE(112668)), Value(0.6), 0)) {
(void)({ const Value t168632 = K_76112; ({ const Value t168633[] = {Value((num(get(i_76113, NM(77), SITE(112669))) - 3.0)), Value((num(get(i_76113, NM(133), SITE(112670))) - 2.4)), ({ Obj* t168634 = object(3); copyInto(t168634, ({ const Value t168635 = K_76112; ({ const Value t168636[] = {get(i_76113, NM(131), SITE(112671))}; invoke(t168635, NM(368), SITE(112672), t168636, uint32_t(1)); }); })); t168634->put(NM(57), TX(665)); t168634->put(NM(139), Value(1.0)); Value{t168634}; })}; invoke(t168632, NM(151), SITE(112673), t168633, uint32_t(3)); }); });
}
return undefined;
}
// seaplane 84974
Value w12391(const Call& c) { Globals& G = *now_; (void)c;     Value K_76145 = c[0]; Value i_76146 = c[1]; Value T5_76147 = c[2]; 
const Value t168731 = K_76145; needObject(t168731); Value c2_76148 = get(t168731, NM(154), SITE(112726)); Value time_76149 = get(t168731, NM(148), SITE(112727)); double t_76150 = (Jmod(num(add(time_76149, Value(Jmod(num(get(i_76146, NM(131), SITE(112728))), 124.0)))), 124.0) - 34.0); double a2_76151 = ({ double t168736 = ({ double t168734 = (1.0 - num(({ const Value t168732[] = {get(get(K_76145, NM(186), SITE(112729)), NM(218), SITE(112730)), Value(0.3), Value(0.7)}; call(G.ease_227, undefined, t168732, uint32_t(3)); }))); (t168734 * num(({ const Value t168733[] = {Value(t_76150), Value((-34.0)), Value((-30.0))}; call(G.ease_227, undefined, t168733, uint32_t(3)); }))); }); (t168736 * (1.0 - num(({ const Value t168735[] = {Value(t_76150), Value(80.0), Value(84.0)}; call(G.ease_227, undefined, t168735, uint32_t(3)); })))); });
if ((a2_76151 < 0.02)) {
return undefined;
}
double X_76152 = ((t_76150 < 24.0) ? ((-620.0) + (26.0 * t_76150)) : ((4.0 + ((1.0 - std::exp(((-(t_76150 - 24.0)) / 7.0))) * 90.0)) + ((t_76150 > 48.0) ? (Jpow((t_76150 - 48.0), 2.0) * 1.5) : 0.0))); double h4_76153 = ((t_76150 < 20.0) ? (Jpow((20.0 - t_76150), 1.35) * 0.55) : ((t_76150 > 56.0) ? (Jpow((t_76150 - 56.0), 1.6) * 0.9) : 0.0)); Value z_76154 = get(i_76146, NM(133), SITE(112731)); double m3_76155 = ({ Value t168737 = get(K_76145, NM(196), SITE(112732)); (num(t168737) / num(add(z_76154, get(K_76145, NM(300), SITE(112733))))); }); Value P15_76156 = ({ const Value t168738[] = {K_76145, ({ const Value t168739 = K_76145; ({ const Value t168740[] = {add(get(i_76146, NM(77), SITE(112734)), Value(X_76152)), z_76154}; invoke(t168739, NM(311), SITE(112735), t168740, uint32_t(2)); }); }), ({ const Value t168741 = K_76145; ({ const Value t168742[] = {Value(h4_76153), z_76154}; invoke(t168741, NM(312), SITE(112736), t168742, uint32_t(2)); }); }), Value((m3_76155 * 1.3)), get(T5_76147, NM(48), SITE(112737))}; call(G.pen5_2429, undefined, t168738, uint32_t(5)); });
(void)({ const Value t168743 = c2_76148; invoke(t168743, NM(31), SITE(112738), nullptr, uint32_t(0)); });
(void)({ const double t168744 = a2_76151; set(c2_76148, NM(45), Value(t168744), SITE(112739)); t168744; });
(void)({ const double t168745 = 0.9; set(c2_76148, NM(177), Value(t168745), SITE(112740)); t168745; });
if (((h4_76153 < 0.3) && ((t_76150 < 34.0) || (t_76150 > 50.0)))) {
(void)({ const Value t168746 = P15_76156; ({ const Value t168747[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-5.0)), Value(1.6)}), listed({Value((-16.0)), Value(0.3)}), listed({Value((-16.0)), Value((-0.2))})}), ({ const Value t168748 = K_76145; ({ const Value t168749[] = {G.WHITE16_2662, Value(0.6)}; invoke(t168748, NM(248), SITE(112741), t168749, uint32_t(2)); }); }), Value(false)}; invoke(t168746, NM(260), SITE(112742), t168747, uint32_t(3)); }); });
}
(void)({ const Value t168750 = P15_76156; ({ const Value t168751[] = {listed({listed({Value((-4.6)), Value(0.5)}), listed({Value((-4.8)), Value(0.1)}), listed({Value(2.6), Value(0.0)}), listed({Value(3.6), Value(0.8)}), listed({Value(2.6), Value(0.7)})}), ({ const Value t168752 = T5_76147; ({ const Value t168753[] = {listed({Value(228.0), Value(222.0), Value(206.0)})}; invoke(t168752, NM(255), SITE(112743), t168753, uint32_t(1)); }); })}; invoke(t168750, NM(501), SITE(112744), t168751, uint32_t(2)); }); });
(void)({ const Value t168754 = P15_76156; ({ const Value t168755[] = {listed({listed({listed({Value((-2.0)), Value(0.6)}), listed({Value((-1.6)), Value(1.9)})}), listed({listed({Value(1.4), Value(0.7)}), listed({Value(1.0), Value(1.9)})})}), ({ const Value t168756 = K_76145; ({ const Value t168757[] = {get(K_76145, NM(48), SITE(112745)), Value(0.8)}; invoke(t168756, NM(248), SITE(112746), t168757, uint32_t(2)); }); })}; invoke(t168754, NM(261), SITE(112747), t168755, uint32_t(2)); }); });
(void)({ const Value t168758 = P15_76156; ({ const Value t168759[] = {listed({listed({Value((-5.4)), Value(2.5)}), listed({Value((-6.0)), Value(4.2)}), listed({Value((-5.2)), Value(4.2)}), listed({Value((-4.2)), Value(2.9)}), listed({Value((-1.4)), Value(3.3)}), listed({Value(1.6), Value(3.3)}), listed({Value(3.0), Value(2.7), Value(3.6), Value(2.2)}), listed({Value(1.0), Value(1.7), Value((-5.4)), Value(2.5)})}), ({ const Value t168760 = T5_76147; ({ const Value t168761[] = {listed({Value(220.0), Value(176.0), Value(76.0)})}; invoke(t168760, NM(255), SITE(112748), t168761, uint32_t(1)); }); })}; invoke(t168758, NM(501), SITE(112749), t168759, uint32_t(2)); }); });
(void)({ const Value t168762 = P15_76156; ({ const Value t168763[] = {listed({listed({Value((-1.6)), Value(3.3)}), listed({Value(1.8), Value(3.6)}), listed({Value(1.9), Value(3.35)}), listed({Value((-1.6)), Value(3.1)})}), ({ const Value t168764 = T5_76147; ({ const Value t168765[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t168764, NM(255), SITE(112750), t168765, uint32_t(1)); }); })}; invoke(t168762, NM(260), SITE(112751), t168763, uint32_t(2)); }); });
(void)({ const Value t168766 = P15_76156; ({ const Value t168767[] = {listed({listed({Value((-0.4)), Value(2.5)}), listed({Value((-0.3)), Value(3.1)}), listed({Value(1.4), Value(3.1)}), listed({Value(2.0), Value(2.5)})}), ({ const Value t168768 = K_76145; ({ const Value t168769[] = {({ const Value t168770 = K_76145; ({ const Value t168771[] = {({ const Value t168772 = get(K_76145, NM(186), SITE(112752)); ({ const Value t168773[] = {listed({Value(64.0), Value(88.0), Value(98.0)})}; invoke(t168772, NM(282), SITE(112753), t168773, uint32_t(1)); }); }), get(get(K_76145, NM(186), SITE(112754)), NM(78), SITE(112755)), Value(0.2)}; invoke(t168770, NM(249), SITE(112756), t168771, uint32_t(3)); }); })}; invoke(t168768, NM(248), SITE(112757), t168769, uint32_t(1)); }); }), Value(false)}; invoke(t168766, NM(260), SITE(112758), t168767, uint32_t(3)); }); });
(void)({ const Value t168774 = P15_76156; ({ const Value t168775[] = {listed({listed({listed({Value(3.7), Value(1.3)}), listed({Value(3.7), Value(3.3)})})}), ({ const Value t168776 = K_76145; ({ const Value t168777[] = {get(K_76145, NM(48), SITE(112759)), Value(0.5)}; invoke(t168776, NM(248), SITE(112760), t168777, uint32_t(2)); }); }), Value(1.0)}; invoke(t168774, NM(261), SITE(112761), t168775, uint32_t(3)); }); });
(void)({ const Value t168778 = c2_76148; invoke(t168778, NM(38), SITE(112762), nullptr, uint32_t(0)); });
return undefined;
}
// roll3 86426
Value w12519(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77012 = c[0]; Value k_77013 = c[1]; Value X_77014 = c[2]; Value z_77015 = c[3]; 
return Value(({ double t171433 = ({ double t171431 = (num(({ const Value t171429[] = {sd_77012, k_77013, Value((num(X_77014) / ((num(z_77015) * 0.42) + 230.0)))}; call(G.noise_229, undefined, t171429, uint32_t(3)); })) * 0.6); (t171431 + (num(({ const Value t171430[] = {sd_77012, add(k_77013, Value(40.0)), Value((num(X_77014) / ((num(z_77015) * 0.15) + 70.0)))}; call(G.noise_229, undefined, t171430, uint32_t(3)); })) * 0.27)); }); (t171433 + (num(({ const Value t171432[] = {sd_77012, add(k_77013, Value(80.0)), Value((num(X_77014) / ((num(z_77015) * 0.05) + 22.0)))}; call(G.noise_229, undefined, t171432, uint32_t(3)); })) * 0.13)); }));
}
// function 87728
Value w12605(const Call& c) { (void)c;     const Value t173233 = listOf(c[0]); Value x_77612 = element(t173233, 0.0); Value y_77613 = element(t173233, 1.0); 
return listed({x_77612, add(y_77613, Value(2.0))});
}
// function 88052
Value w12632(const Call& c) { (void)c;     Value __77827 = c[0]; Value e_77828 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_77828) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_77828) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_77828) * 0.5))), Value((-3.0))})});
}
// paddleboards 88292
Value w12662(const Call& c) { Globals& G = *now_; (void)c;     Value K_78011 = c[0]; Value q2_78012 = c[1]; Value T5_78013 = c[2]; 
Value f3_78014 = get(T5_78013, NM(176), SITE(116084));
{ double e_78015 = 0.0;
for (; (e_78015 < 3.0); (e_78015 = (e_78015 + 1.0))) {
{
Value z_78016 = ({ Value t174505 = get(q2_78012, NM(133), SITE(116085)); add(t174505, Value((e_78015 * 9.0))); }); Value X_78017 = ({ Value t174511 = ({ Value t174510 = get(q2_78012, NM(77), SITE(116086)); add(t174510, element(({ const Value t174506[] = {({ Value t174509 = get(K_78011, NM(148), SITE(116087)); add(t174509, Value((num(({ const Value t174507 = T5_78013; ({ const Value t174508[] = {Value(e_78015)}; invoke(t174507, NM(152), SITE(116088), t174508, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2706, undefined, t174506, uint32_t(3)); }), 0.0)); }); add(t174511, Value((e_78015 * 5.0))); }); Value dir_78018 = element(({ const Value t174512[] = {({ Value t174515 = get(K_78011, NM(148), SITE(116089)); add(t174515, Value((num(({ const Value t174513 = T5_78013; ({ const Value t174514[] = {Value(e_78015)}; invoke(t174513, NM(152), SITE(116090), t174514, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2706, undefined, t174512, uint32_t(3)); }), 1.0);
if (less(({ const Value t174516 = get(K_78011, NM(78), SITE(116091)); ({ const Value t174517[] = {X_78017, z_78016}; invoke(t174516, NM(53), SITE(116092), t174517, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_78019 = ({ const Value t174518[] = {K_78011, ({ const Value t174519 = K_78011; ({ const Value t174520[] = {X_78017, z_78016}; invoke(t174519, NM(311), SITE(116093), t174520, uint32_t(2)); }); }), ({ const Value t174521 = K_78011; ({ const Value t174522[] = {Value(0.0), z_78016}; invoke(t174521, NM(312), SITE(116094), t174522, uint32_t(2)); }); }), Value(({ Value t174523 = get(K_78011, NM(196), SITE(116095)); (num(t174523) / num(add(z_78016, get(K_78011, NM(300), SITE(116096))))); })), get(T5_78013, NM(254), SITE(116097)), dir_78018}; call(G.pen5_2429, undefined, t174518, uint32_t(6)); }); double s2_78020 = std::sin(({ double t174524 = (num(get(K_78011, NM(148), SITE(116098))) * 1.6); (t174524 + e_78015); })); Value sk_78021 = ({ const Value t174525[] = {({ Value t174526 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t174526, e_78015); })}; call(f3_78014, undefined, t174525, uint32_t(1)); });
(void)({ const Value t174527 = P15_78019; ({ const Value t174528[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t174529[] = {({ Value t174530 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t174530, e_78015); })}; call(f3_78014, undefined, t174529, uint32_t(1)); })}; invoke(t174527, NM(501), SITE(116099), t174528, uint32_t(2)); }); });
(void)({ const Value t174531 = P15_78019; ({ const Value t174532[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_78021, Value(Jmax(1.3, (0.14 * num(get(P15_78019, NM(250), SITE(116100))))))}; invoke(t174531, NM(261), SITE(116101), t174532, uint32_t(3)); }); });
(void)({ const Value t174533 = P15_78019; ({ const Value t174534[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t174535[] = {({ Value t174537 = G.SHADE_2669; element(t174537, Jmod(double(i32(num(({ Value t174536 = get(q2_78012, NM(135), SITE(116102)); add(t174536, Value(e_78015)); }))) & i32(1023.0)), 6.0)); })}; call(f3_78014, undefined, t174535, uint32_t(1)); }), Value(false)}; invoke(t174533, NM(107), SITE(116103), t174534, uint32_t(6)); }); });
(void)({ const Value t174538 = P15_78019; ({ const Value t174539[] = {Value(0.02), Value(1.72), Value(0.14), sk_78021, Value(false)}; invoke(t174538, NM(246), SITE(116104), t174539, uint32_t(5)); }); });
(void)({ const Value t174540 = P15_78019; ({ const Value t174541[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_78020))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_78020))), Value((-0.1))})})}), ({ const Value t174542[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_78014, undefined, t174542, uint32_t(1)); }), Value(1.1)}; invoke(t174540, NM(261), SITE(116105), t174541, uint32_t(3)); }); });
(void)({ const Value t174543 = P15_78019; ({ const Value t174544[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_78021, Value(1.3)}; invoke(t174543, NM(261), SITE(116106), t174544, uint32_t(3)); }); });
}
} }
return undefined;
}
// shellpickers 88307
Value w12663(const Call& c) { Globals& G = *now_; (void)c;     Value K_78022 = c[0]; Value q2_78023 = c[1]; Value T5_78024 = c[2]; 
(void)({ const Value t174545 = K_78022; ({ const Value t174546[] = {get(q2_78023, NM(77), SITE(116107)), get(q2_78023, NM(133), SITE(116108)), ({ Obj* t174547 = object(5); copyInto(t174547, ({ const Value t174548 = K_78022; ({ const Value t174549[] = {get(q2_78023, NM(135), SITE(116109))}; invoke(t174548, NM(368), SITE(116110), t174549, uint32_t(1)); }); })); t174547->put(NM(138), TX(666)); t174547->put(NM(139), Value(1.0)); t174547->put(NM(98), Value(1.0)); t174547->put(NM(99), TX(8196)); Value{t174547}; })}; invoke(t174545, NM(151), SITE(116111), t174546, uint32_t(3)); }); });
(void)({ const Value t174550 = K_78022; ({ const Value t174551[] = {add(get(q2_78023, NM(77), SITE(116112)), Value(2.4)), add(get(q2_78023, NM(133), SITE(116113)), Value(1.0)), ({ Obj* t174552 = object(3); copyInto(t174552, ({ const Value t174553 = K_78022; ({ const Value t174554[] = {add(get(q2_78023, NM(135), SITE(116114)), Value(1.0))}; invoke(t174553, NM(368), SITE(116115), t174554, uint32_t(1)); }); })); t174552->put(NM(139), Value((-1.0))); t174552->put(NM(138), TX(1015)); Value{t174552}; })}; invoke(t174550, NM(151), SITE(116116), t174551, uint32_t(3)); }); });
(void)({ const Value t174555 = K_78022; ({ const Value t174556[] = {add(get(q2_78023, NM(77), SITE(116117)), Value(4.0)), get(q2_78023, NM(133), SITE(116118)), ({ Obj* t174557 = object(4); copyInto(t174557, ({ const Value t174558 = K_78022; ({ const Value t174559[] = {add(get(q2_78023, NM(135), SITE(116119)), Value(2.0))}; invoke(t174558, NM(368), SITE(116120), t174559, uint32_t(1)); }); })); t174557->put(NM(158), Value(0.6)); t174557->put(NM(138), TX(666)); t174557->put(NM(139), Value((-1.0))); Value{t174557}; })}; invoke(t174555, NM(151), SITE(116121), t174556, uint32_t(3)); }); });
Value P15_78025 = ({ const Value t174560[] = {K_78022, T5_78024}; call(G.S0_2779, undefined, t174560, uint32_t(2)); }); Value f3_78026 = get(T5_78024, NM(176), SITE(116122));
(void)({ const Value t174561 = P15_78025; ({ const Value t174562[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t174563[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_78026, undefined, t174563, uint32_t(1)); })}; invoke(t174561, NM(260), SITE(116123), t174562, uint32_t(2)); }); });
{ double e_78027 = 0.0;
for (; (e_78027 < 8.0); (e_78027 = (e_78027 + 1.0))) {
(void)({ const Value t174565 = P15_78025; ({ const Value t174566[] = {Value(({ double t174569 = ((-3.0) + (e_78027 * 0.5)); (t174569 + (num(({ const Value t174567 = T5_78024; ({ const Value t174568[] = {Value(e_78027)}; invoke(t174567, NM(152), SITE(116124), t174568, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t174570[] = {(truthy(double(i32(e_78027) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_78026, undefined, t174570, uint32_t(1)); }), Value(false)}; invoke(t174565, NM(246), SITE(116125), t174566, uint32_t(5)); }); });
} }
return undefined;
}
// morningriders 88429
Value w12677(const Call& c) { Globals& G = *now_; (void)c;     Value K_78114 = c[0]; Value q2_78115 = c[1]; Value T5_78116 = c[2]; 
double dir_78117 = (less(({ const Value t174847 = T5_78116; ({ const Value t174848[] = {Value(1.0)}; invoke(t174847, NM(152), SITE(116283), t174848, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_78118 = (2.0 + double(i32((num(({ const Value t174849 = T5_78116; ({ const Value t174850[] = {Value(2.0)}; invoke(t174849, NM(152), SITE(116284), t174850, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t174852 = listOf(({ const Value t174851[] = {K_78114, T5_78116, Value(2.6), Value(36.0)}; call(G.pace3_2780, undefined, t174851, uint32_t(4)); })); Value u_78119 = element(t174852, 0.0); Value a2_78120 = element(t174852, 1.0);
(void)({ const Value t174853[] = {K_78114, a2_78120, Value(function(w12678, "", 0, {Value(n3_78118), K_78114, q2_78115, Value(dir_78117), u_78119, T5_78116}, 2))}; call(G.faded2_2781, undefined, t174853, uint32_t(3)); });
return undefined;
}
// function 89589
Value w12775(const Call& c) { (void)c;     Value e_78394 = c[0]; 
return Value(less(get(get(e_78394, NM(145), SITE(116629)), NM(128), SITE(116630)), Value(0.3), 0));
}
// lockAt 89845
Value w12793(const Call& c) { Globals& G = *now_; (void)c;     Value w_78442 = c[0]; Value s2_78443 = c[1]; 
for (Walk t175472(({ const Value t175474 = ({ const Value t175473[] = {w_78442, s2_78443}; call(G.spot2_2841, undefined, t175473, uint32_t(2)); }); truthy(t175474) ? t175474 : Value(array()); })); t175472.next();) { Value q2_78444 = t175472.now();
if ((less(s2_78443, get(q2_78444, NM(120), SITE(116689)), 3) && less(s2_78443, get(q2_78444, NM(121), SITE(116690)), 2))) {
return q2_78444;
}
}
return null;
}
// function 90451
Value w12853(const Call& c) { (void)c;   const double s2_78694 = num(c.fn->held_()[0]);  Value p_78697 = c[0]; 
return ((s2_78694 < 0.0) ? ({ const Value t175910 = p_78697; ({ const Value t175911[] = {Value(function(w12854, "", 2, {}, 2))}; invoke(t175910, NM(16), SITE(116992), t175911, uint32_t(1)); }); }) : p_78697);
}
// lampDay 91552
Value w12982(const Call& c) { Globals& G = *now_; (void)c;     Value h4_79329 = c[0]; 
return Value(({ Value t177332 = ({ const Value t177330[] = {h4_79329, Value(5.4), Value(7.4)}; call(G.ease_227, undefined, t177330, uint32_t(3)); }); (num(t177332) * (1.0 - num(({ const Value t177331[] = {h4_79329, Value(19.6), Value(21.6)}; call(G.ease_227, undefined, t177331, uint32_t(3)); })))); }));
}
// tone_ 95373
Value w13179(const Call& c) { (void)c;     Value K_80194 = c[0]; 
return Value(function(w13180, "", 1, {K_80194}, 2));
}
// rgb7 96648
Value w13286(const Call& c) { (void)c;     Value a2_80704 = c[0]; Value b_80705 = c[1]; Value t_80706 = c[2]; 
return ({ const Value t180707 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t180708[] = {Value(function(w13287, "", 1, {a2_80704, b_80705, t_80706}, 2))}; invoke(t180707, NM(16), SITE(119715), t180708, uint32_t(1)); }); });
}
// W9 97619
Value f13373(double a2_81270, double b_81271, Value K_81248) { Globals& G = *now_; 
return ({ const Value t181693[] = {K_81248, Value(a2_81270), Value(b_81271)}; call(G.windows2_3160, undefined, t181693, uint32_t(3)); });
}
// ring2 100870
Value w13537(const Call& c) { Globals& G = *now_; (void)c;     Value K_82327 = c[0]; Value P15_82328 = c[1]; Value a2_82329 = c[2]; Value b_82330 = c[3]; Value n3_82331 = c[4]; Value t184360 = c[5]; if (t184360.undef()) t184360 = Value(0.3); Value r_82332 = t184360; 
(void)({ const Value t184361 = P15_82328; ({ const Value t184362[] = {a2_82329, b_82330, r_82332, ({ const Value t184364 = ({ const Value t184363[] = {K_82327}; call(G.near6_2426, undefined, t184363, uint32_t(1)); }); ({ const Value t184365[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t184364, undefined, t184365, uint32_t(1)); }); })}; invoke(t184361, NM(246), SITE(121540), t184362, uint32_t(4)); }); });
(void)({ const Value t184366 = P15_82328; ({ const Value t184367[] = {a2_82329, b_82330, Value((num(r_82332) * 0.76)), ({ const Value t184369 = ({ const Value t184368[] = {K_82327}; call(G.near6_2426, undefined, t184368, uint32_t(1)); }); ({ const Value t184370[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t184369, undefined, t184370, uint32_t(1)); }); }), Value(false)}; invoke(t184366, NM(246), SITE(121541), t184367, uint32_t(5)); }); });
(void)({ const Value t184371 = P15_82328; ({ const Value t184372[] = {Value(toStr(n3_82331)), a2_82329, Value((num(b_82330) - (num(r_82332) * 0.36))), Value((num(r_82332) * 0.98)), ({ const Value t184374 = ({ const Value t184373[] = {K_82327}; call(G.near6_2426, undefined, t184373, uint32_t(1)); }); ({ const Value t184375[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t184374, undefined, t184375, uint32_t(1)); }); })}; invoke(t184371, NM(37), SITE(121542), t184372, uint32_t(5)); }); });
return undefined;
}
// function 101051
Value w13563(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82454 = c.fn->held_()[0]; const Value q2_82455 = c.fn->held_()[1]; const Value T5_82456 = c.fn->held_()[2];  Value X_82457 = c[0]; Value d_82458 = c[1]; Value u_82459 = c[2]; 
(void)({ const Value t184734 = K_82454; ({ const Value t184735[] = {X_82457, get(q2_82455, NM(133), SITE(121743)), ({ Obj* t184736 = object(9); copyInto(t184736, ({ const Value t184737 = K_82454; ({ const Value t184738[] = {get(q2_82455, NM(135), SITE(121744))}; invoke(t184737, NM(368), SITE(121745), t184738, uint32_t(1)); }); })); t184736->put(NM(158), Value(0.84)); t184736->put(NM(138), TX(66)); t184736->put(NM(136), ({ const Value t184739[] = {u_82459}; call(G.step3_3310, undefined, t184739, uint32_t(1)); })); t184736->put(NM(139), d_82458); t184736->put(NM(156), TX(8746)); t184736->put(NM(98), Value(2.0)); t184736->put(NM(99), TX(8747)); t184736->put(NM(86), ({ Value t184740 = listed({TX(8748), TX(8749), TX(8750)}); element(t184740, double(i32(Jmod(num(get(q2_82455, NM(135), SITE(121746))), 3.0)) | i32(0.0))); })); Value{t184736}; })}; invoke(t184734, NM(151), SITE(121747), t184735, uint32_t(3)); }); });
Value P15_82460 = ({ const Value t184741[] = {K_82454, ({ const Value t184742 = K_82454; ({ const Value t184743[] = {X_82457, get(q2_82455, NM(133), SITE(121748))}; invoke(t184742, NM(311), SITE(121749), t184743, uint32_t(2)); }); }), ({ const Value t184744 = K_82454; ({ const Value t184745[] = {({ const Value t184746 = get(K_82454, NM(144), SITE(121750)); ({ const Value t184747[] = {X_82457}; invoke(t184746, NM(40), SITE(121751), t184747, uint32_t(1)); }); }), get(q2_82455, NM(133), SITE(121752))}; invoke(t184744, NM(312), SITE(121753), t184745, uint32_t(2)); }); }), get(T5_82456, NM(250), SITE(121754)), get(T5_82456, NM(254), SITE(121755)), d_82458}; call(G.pen6_3150, undefined, t184741, uint32_t(6)); }); Value f3_82461 = ({ const Value t184748[] = {K_82454}; call(G.near6_2426, undefined, t184748, uint32_t(1)); });
(void)({ const Value t184749 = P15_82460; ({ const Value t184750[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t184751[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_82461, undefined, t184751, uint32_t(1)); })}; invoke(t184749, NM(107), SITE(121756), t184750, uint32_t(5)); }); });
(void)({ const Value t184752 = P15_82460; ({ const Value t184753[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t184754[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_82461, undefined, t184754, uint32_t(1)); }), Value(1.0)}; invoke(t184752, NM(261), SITE(121757), t184753, uint32_t(3)); }); });
(void)({ const Value t184755 = P15_82460; ({ const Value t184756[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t184757[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_82461, undefined, t184757, uint32_t(1)); }), Value(false)}; invoke(t184755, NM(246), SITE(121758), t184756, uint32_t(5)); }); });
(void)({ const Value t184758 = P15_82460; ({ const Value t184759[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t184760[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_82461, undefined, t184760, uint32_t(1)); }), Value(false)}; invoke(t184758, NM(246), SITE(121759), t184759, uint32_t(5)); }); });
return undefined;
}
// dim3 104365
Value w13822(const Call& c) { (void)c;     Value c2_83717 = c[0]; Value k_83718 = c[1]; 
return listed({Value((num(element(c2_83717, 0.0)) * num(k_83718))), Value((num(element(c2_83717, 1.0)) * num(k_83718))), Value((num(element(c2_83717, 2.0)) * num(k_83718)))});
}
// warm12 104371
Value w13824(const Call& c) { Globals& G = *now_; (void)c;     Value c2_83724 = c[0]; 
double k_83725 = (1.0 - num(({ const Value t187667[] = {Value(({ Value t187672 = ({ const Value t187668 = global(NM(14), SITE(123550)); ({ Arr* t187669 = array(1); spread(t187669, c2_83724); const Value t187669r = invoke(t187668, NM(303), SITE(123551), t187669->a, uint32_t(t187669->n)); keep(t187669); t187669r; }); }); (num(t187672) - num(({ const Value t187670 = global(NM(14), SITE(123552)); ({ Arr* t187671 = array(1); spread(t187671, c2_83724); const Value t187671r = invoke(t187670, NM(302), SITE(123553), t187671->a, uint32_t(t187671->n)); keep(t187671); t187671r; }); }))); })), Value(6.0), Value(30.0)}; call(G.ease_227, undefined, t187667, uint32_t(3)); }))); double l_83726 = (num(({ Value t187674 = ({ Value t187673 = element(c2_83724, 0.0); add(t187673, element(c2_83724, 1.0)); }); add(t187674, element(c2_83724, 2.0)); })) / 3.0);
return ((k_83725 > 0.0) ? listed({({ const Value t187675[] = {element(c2_83724, 0.0), Value((l_83726 * 1.035)), Value(k_83725)}; call(G.mix3_225, undefined, t187675, uint32_t(3)); }), ({ const Value t187676[] = {element(c2_83724, 1.0), Value((l_83726 * 1.005)), Value(k_83725)}; call(G.mix3_225, undefined, t187676, uint32_t(3)); }), ({ const Value t187677[] = {element(c2_83724, 2.0), Value((l_83726 * 0.915)), Value(k_83725)}; call(G.mix3_225, undefined, t187677, uint32_t(3)); })}) : c2_83724);
}
// at15 104931
Value f13861(Value x_84008, Value o2_84009, Value d_84010, Value a2_83990, Value m3_83992, Value S37_83993) { if (missing(d_84010)) d_84010 = Value(0.0); 
return ({ const Value t188174[] = {add(m3_83992, x_84008), o2_84009, add(({ const Value t188175 = S37_83993; ({ const Value t188176[] = {x_84008, o2_84009}; invoke(t188175, NM(197), SITE(123821), t188176, uint32_t(2)); }); }), d_84010)}; call(a2_83990, undefined, t188174, uint32_t(3)); });
}
// P15 107021
Value f14008(Value i_84906, Value y_84907, Value X_84897, Value r_84901, Value d_84898) { 
return listed({add(X_84897, Value((std::cos((((num(i_84906) * M_PI) / 4.0) + 0.39)) * num(r_84901)))), y_84907, add(d_84898, Value((std::sin((((num(i_84906) * M_PI) / 4.0) + 0.39)) * num(r_84901))))});
}
// up 108439
Value w14120(const Call& c) { (void)c;     Value X_85661 = c[0]; 
return (less(X_85661, Value(60.0), 0) ? TX(8862) : TX(2449));
}
// W9 109994
Value f14227(Value f3_86128, Value v_86129, Value S03_86109) { 
return listed({Value((num(({ double t192487 = Jmod(num(S03_86109), 4000.0); add(Value(t192487), get(f3_86128, NM(77), SITE(126277))); })) - num(S03_86109))), v_86129});
}
Value w14227(const Call& c) { (void)c; const Value S03_86109 = c.fn->held_()[0]; return Value(f14227(c[0], c[1], S03_86109)); }
// hall 110177
Value w14270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_86024 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_86325 = c[0]; Value t_86326 = c[1]; Value h4_86327 = c[2]; Value a2_86328 = c[3]; Value b_86329 = c[4]; 
const Value t192736 = k_86325; needObject(t192736); Value sc_86330 = get(t192736, NM(1174), SITE(126393)); Value L3_86331 = get(t192736, NM(186), SITE(126394)); Value F6_86332 = get(t192736, NM(298), SITE(126395)); Value pt_86333 = get(t192736, NM(3199), SITE(126396)); Value band6_86334 = get(t192736, NM(595), SITE(126397)); Value across3_86335 = get(t192736, NM(141), SITE(126398)); Value line8_86336 = get(t192736, NM(48), SITE(126399)); Value fine_86337 = get(t192736, NM(858), SITE(126400)); Value out10_86338 = get(t192736, NM(951), SITE(126401)); Value W9_86339 = get(t192736, NM(799), SITE(126402)); Value w_86340 = get(self, NM(4), SITE(126403)); Value base10_86341 = ({ Value t192737 = G.STONE8_3675; element(t192737, get(h4_86327, NM(56), SITE(126404))); }); Value ends4_86342 = Value(array());
for (Walk t192738((truthy(fine_86337) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t192738.next();) { Value e_86348 = t192738.now();
(void)({ const Value t192739 = ends4_86342; ({ const Value t192740[] = {add(get(h4_86327, NM(120), SITE(126405)), e_86348), Value((num(get(h4_86327, NM(121), SITE(126406))) - num(e_86348)))}; invoke(t192739, NM(2), SITE(126407), t192740, uint32_t(2)); }); });
}
Value l_86343 = ({ const Value t192741[] = {a2_86328, b_86329, Value((truthy(fine_86337) ? 10.0 : 40.0)), ends4_86342}; call(line8_86336, undefined, t192741, uint32_t(4)); }); double last4_86344 = (num(get(h4_86327, NM(153), SITE(126408))) - 30.0); Value lats_86345 = ({ const Value t192744 = ({ const Value t192742 = G.LATS_3681; ({ const Value t192743[] = {Value(function(w14271, "", 1, {Value(last4_86344)}, 2))}; invoke(t192742, NM(52), SITE(126409), t192743, uint32_t(1)); }); }); ({ const Value t192745[] = {Value(last4_86344)}; invoke(t192744, NM(402), SITE(126410), t192745, uint32_t(1)); }); }); Value stops2_86346 = ({ const Value t192746 = get(out10_86338, NM(74), SITE(126411)); ({ const Value t192747[] = {Value(function(w14272, "", 1, {}, 2))}; invoke(t192746, NM(52), SITE(126412), t192747, uint32_t(1)); }); }); Value stopNear_86347 = Value(function(w14273, "stopNear", 1, {stops2_86346}, 2));
for (Walk t192748(listed({Value((-1.0)), Value(1.0)})); t192748.next();) { Value side7_86353 = t192748.now();
{
Value R4_86354 = ({ const Value t192749 = l_86343; ({ const Value t192750[] = {Value(function(w14275, "", 1, {lats_86345, h4_86327, F6_86332, side7_86353, self}, 2))}; invoke(t192749, NM(16), SITE(126413), t192750, uint32_t(1)); }); }); Value C6_86355 = ({ const Value t192751 = l_86343; ({ const Value t192752[] = {Value(function(w14277, "", 2, {lats_86345, R4_86354, l_86343, h4_86327, side7_86353, base10_86341}, 2))}; invoke(t192751, NM(16), SITE(126414), t192752, uint32_t(1)); }); });
{ double i_86368 = 0.0;
for (; ({ double t192754 = (i_86368 + 1.0); less(Value(t192754), lengthOf(l_86343, SITE(126415)), 0); }); (i_86368 = (i_86368 + 1.0))) {
{
Value f3_86369 = ({ const Value t192755[] = {element(l_86343, i_86368)}; call(F6_86332, undefined, t192755, uint32_t(1)); }); Value g_86370 = ({ const Value t192756[] = {element(l_86343, (i_86368 + 1.0))}; call(F6_86332, undefined, t192756, uint32_t(1)); });
{ double j_86374 = 0.0;
for (; ({ double t192758 = (j_86374 + 1.0); less(Value(t192758), lengthOf(lats_86345, SITE(126416)), 0); }); (j_86374 = (j_86374 + 1.0))) {
{
double o2_86375 = (num(side7_86353) * num(element(lats_86345, j_86374))); double q2_86376 = (num(side7_86353) * num(element(lats_86345, (j_86374 + 1.0))));
if ((((less(({ Value t192759 = element(R4_86354, i_86368); element(t192759, j_86374); }), Value((-1.0)), 0) && less(({ Value t192760 = element(R4_86354, (i_86368 + 1.0)); element(t192760, j_86374); }), Value((-1.0)), 0)) && less(({ Value t192761 = element(R4_86354, i_86368); element(t192761, (j_86374 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t192762 = element(R4_86354, (i_86368 + 1.0)); element(t192762, (j_86374 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_86377 = ({ const Value t192763[] = {f3_86369, Value(o2_86375), ({ Value t192764 = element(R4_86354, i_86368); element(t192764, j_86374); })}; call(pt_86333, undefined, t192763, uint32_t(3)); }); Value B13_86378 = ({ const Value t192765[] = {g_86370, Value(o2_86375), ({ Value t192766 = element(R4_86354, (i_86368 + 1.0)); element(t192766, j_86374); })}; call(pt_86333, undefined, t192765, uint32_t(3)); }); Value D10_86379 = ({ const Value t192767[] = {g_86370, Value(q2_86376), ({ Value t192768 = element(R4_86354, (i_86368 + 1.0)); element(t192768, (j_86374 + 1.0)); })}; call(pt_86333, undefined, t192767, uint32_t(3)); }); Value E2_86380 = ({ const Value t192769[] = {f3_86369, Value(q2_86376), ({ Value t192770 = element(R4_86354, i_86368); element(t192770, (j_86374 + 1.0)); })}; call(pt_86333, undefined, t192769, uint32_t(3)); }); Value wa_86382 = f14279(f3_86369, o2_86375, ({ Value t192771 = element(R4_86354, i_86368); element(t192771, j_86374); }), W9_86339); Value wb_86383 = f14279(g_86370, o2_86375, ({ Value t192772 = element(R4_86354, (i_86368 + 1.0)); element(t192772, j_86374); }), W9_86339); Value wc2_86384 = f14279(g_86370, q2_86376, ({ Value t192773 = element(R4_86354, (i_86368 + 1.0)); element(t192773, (j_86374 + 1.0)); }), W9_86339); Value wd_86385 = f14279(f3_86369, q2_86376, ({ Value t192774 = element(R4_86354, i_86368); element(t192774, (j_86374 + 1.0)); }), W9_86339);
(void)({ const Value t192775 = L3_86331; ({ Arr* t192776 = array(4); t192776->push(A3_86377); t192776->push(({ Value t192777 = element(C6_86355, i_86368); element(t192777, j_86374); })); t192776->push(Value(16.0)); spread(t192776, wa_86382); const Value t192776r = invoke(t192775, NM(466), SITE(126417), t192776->a, uint32_t(t192776->n)); keep(t192776); t192776r; }); });
(void)({ const Value t192778 = L3_86331; ({ Arr* t192779 = array(4); t192779->push(B13_86378); t192779->push(({ Value t192780 = element(C6_86355, (i_86368 + 1.0)); element(t192780, j_86374); })); t192779->push(Value(16.0)); spread(t192779, wb_86383); const Value t192779r = invoke(t192778, NM(466), SITE(126418), t192779->a, uint32_t(t192779->n)); keep(t192779); t192779r; }); });
(void)({ const Value t192781 = L3_86331; ({ Arr* t192782 = array(4); t192782->push(D10_86379); t192782->push(({ Value t192783 = element(C6_86355, (i_86368 + 1.0)); element(t192783, (j_86374 + 1.0)); })); t192782->push(Value(16.0)); spread(t192782, wc2_86384); const Value t192782r = invoke(t192781, NM(466), SITE(126419), t192782->a, uint32_t(t192782->n)); keep(t192782); t192782r; }); });
(void)({ const Value t192784 = L3_86331; ({ Arr* t192785 = array(4); t192785->push(A3_86377); t192785->push(({ Value t192786 = element(C6_86355, i_86368); element(t192786, j_86374); })); t192785->push(Value(16.0)); spread(t192785, wa_86382); const Value t192785r = invoke(t192784, NM(466), SITE(126420), t192785->a, uint32_t(t192785->n)); keep(t192785); t192785r; }); });
(void)({ const Value t192787 = L3_86331; ({ Arr* t192788 = array(4); t192788->push(D10_86379); t192788->push(({ Value t192789 = element(C6_86355, (i_86368 + 1.0)); element(t192789, (j_86374 + 1.0)); })); t192788->push(Value(16.0)); spread(t192788, wc2_86384); const Value t192788r = invoke(t192787, NM(466), SITE(126421), t192788->a, uint32_t(t192788->n)); keep(t192788); t192788r; }); });
(void)({ const Value t192790 = L3_86331; ({ Arr* t192791 = array(4); t192791->push(E2_86380); t192791->push(({ Value t192792 = element(C6_86355, i_86368); element(t192792, (j_86374 + 1.0)); })); t192791->push(Value(16.0)); spread(t192791, wd_86385); const Value t192791r = invoke(t192790, NM(466), SITE(126422), t192791->a, uint32_t(t192791->n)); keep(t192791); t192791r; }); });
}
} }
double o_86371 = (num(side7_86353) * last4_86344); Value r0_86372 = ({ const Value t192793 = element(R4_86354, i_86368); ({ const Value t192794[] = {Value((-1.0))}; invoke(t192793, NM(53), SITE(126423), t192794, uint32_t(1)); }); }); Value r12_86373 = ({ const Value t192795 = element(R4_86354, (i_86368 + 1.0)); ({ const Value t192796[] = {Value((-1.0))}; invoke(t192795, NM(53), SITE(126424), t192796, uint32_t(1)); }); });
if ((less(r0_86372, Value(0.0), 1) || less(r12_86373, Value(0.0), 1))) {
{ double e_86390 = 0.0;
for (; (e_86390 < 3.0); (e_86390 = (e_86390 + 1.0))) {
{
double u0_86391 = (e_86390 / 3.0); double u1_86392 = ((e_86390 + 1.0) / 3.0); Value q2_86394 = ({ const Value t192798[] = {base10_86341, Value((0.62 + (0.12 * e_86390)))}; call(G.dim10_3671, undefined, t192798, uint32_t(2)); });
(void)({ const Value t192799 = L3_86331; ({ const Value t192800[] = {({ const Value t192801[] = {f3_86369, Value(o_86371), f14280(r0_86372, u0_86391)}; call(pt_86333, undefined, t192801, uint32_t(3)); }), ({ const Value t192802[] = {g_86370, Value(o_86371), f14280(r12_86373, u0_86391)}; call(pt_86333, undefined, t192802, uint32_t(3)); }), ({ const Value t192803[] = {g_86370, Value(o_86371), f14280(r12_86373, u1_86392)}; call(pt_86333, undefined, t192803, uint32_t(3)); }), ({ const Value t192804[] = {f3_86369, Value(o_86371), f14280(r0_86372, u1_86392)}; call(pt_86333, undefined, t192804, uint32_t(3)); }), q2_86394, Value(16.0), ({ const Value t192805[] = {f3_86369, f14280(r0_86372, u0_86391)}; call(W9_86339, undefined, t192805, uint32_t(2)); }), ({ const Value t192806[] = {g_86370, f14280(r12_86373, u0_86391)}; call(W9_86339, undefined, t192806, uint32_t(2)); }), ({ const Value t192807[] = {g_86370, f14280(r12_86373, u1_86392)}; call(W9_86339, undefined, t192807, uint32_t(2)); }), ({ const Value t192808[] = {f3_86369, f14280(r0_86372, u1_86392)}; call(W9_86339, undefined, t192808, uint32_t(2)); })}; invoke(t192799, NM(1650), SITE(126425), t192800, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t192809(listed({get(h4_86327, NM(120), SITE(126426)), get(h4_86327, NM(121), SITE(126427))})); t192809.next();) { Value s2_86397 = t192809.now();
if ((less(s2_86397, get(k_86325, NM(3200), SITE(126428)), 3) && less(s2_86397, get(k_86325, NM(3201), SITE(126429)), 0))) {
{
Value f3_86398 = ({ const Value t192810[] = {s2_86397}; call(F6_86332, undefined, t192810, uint32_t(1)); }); Value P15_86399 = ({ const Value t192811 = _Moon_86024->v; ({ const Value t192812[] = {f3_86398}; invoke(t192811, NM(3203), SITE(126430), t192812, uint32_t(1)); }); }); Value O2_86400 = ({ const Value t192818 = ({ Arr* t192813 = array(18); t192813->push(Value((-80.0))); t192813->push(Value((-60.0))); t192813->push(Value((-45.0))); t192813->push(Value((-34.0))); t192813->push(Value((-26.0))); t192813->push(Value((-19.0))); t192813->push(Value((-14.0))); t192813->push(Value((-10.5))); spread(t192813, ({ const Value t192816 = ({ const Value t192814 = P15_86399; ({ const Value t192815[] = {Value(1.0)}; invoke(t192814, NM(226), SITE(126431), t192815, uint32_t(1)); }); }); ({ const Value t192817[] = {Value(function(w14281, "", 1, {}, 2))}; invoke(t192816, NM(16), SITE(126432), t192817, uint32_t(1)); }); })); t192813->push(Value(6.5)); t192813->push(Value(10.5)); t192813->push(Value(14.0)); t192813->push(Value(19.0)); t192813->push(Value(26.0)); t192813->push(Value(34.0)); t192813->push(Value(45.0)); t192813->push(Value(60.0)); t192813->push(Value(80.0)); Value{t192813}; }); ({ const Value t192819[] = {Value(function(w14282, "", 2, {}, 2))}; invoke(t192818, NM(67), SITE(126433), t192819, uint32_t(1)); }); });
{ double i_86410 = 0.0;
for (; ({ double t192821 = (i_86410 + 1.0); less(Value(t192821), lengthOf(O2_86400, SITE(126434)), 0); }); (i_86410 = (i_86410 + 1.0))) {
{
Value p_86411 = element(O2_86400, i_86410); Value q2_86412 = element(O2_86400, (i_86410 + 1.0));
if (((num(q2_86412) - num(p_86411)) < 0.005)) {
continue;
}
double m3_86413 = (num(add(p_86411, q2_86412)) / 2.0); bool inn_86414 = (less(Value(m3_86413), element(element(P15_86399, 0.0), 0.0), 1) && less(Value(m3_86413), element(({ const Value t192822 = P15_86399; ({ const Value t192823[] = {Value((-1.0))}; invoke(t192822, NM(53), SITE(126435), t192823, uint32_t(1)); }); }), 0.0), 0)); Value y02_86415 = (inn_86414 ? f14283(add(p_86411, Value(0.001)), P15_86399) : Value((-0.4))); Value y12_86416 = (inn_86414 ? f14283(Value((num(q2_86412) - 0.001)), P15_86399) : Value((-0.4)));
double T03_86417 = Jmax(num(y02_86415), num(add(({ const Value t192824 = self; ({ const Value t192825[] = {h4_86327, f3_86398, p_86411}; invoke(t192824, NM(264), SITE(126436), t192825, uint32_t(3)); }); }), Value(0.5)))); double T1_86418 = Jmax(num(y12_86416), num(add(({ const Value t192826 = self; ({ const Value t192827[] = {h4_86327, f3_86398, q2_86412}; invoke(t192826, NM(264), SITE(126437), t192827, uint32_t(3)); }); }), Value(0.5)))); double into2_86419 = (equal(s2_86397, get(h4_86327, NM(120), SITE(126438))) ? 1.0 : (-1.0)); double N8_86421 = ((({ double t192828 = (T03_86417 - num(y02_86415)); Jmax(t192828, (T1_86418 - num(y12_86416))); }) > 6.0) ? (truthy(fine_86337) ? 6.0 : 2.0) : 1.0);
{ double e_86429 = 0.0;
for (; (e_86429 < N8_86421); (e_86429 = (e_86429 + 1.0))) {
{
Value A3_86430 = f14284(p_86411, y02_86415, T03_86417, (e_86429 / N8_86421), h4_86327, into2_86419, F6_86332, s2_86397, pt_86333); Value B13_86431 = f14284(q2_86412, y12_86416, T1_86418, (e_86429 / N8_86421), h4_86327, into2_86419, F6_86332, s2_86397, pt_86333); Value C6_86432 = f14284(q2_86412, y12_86416, T1_86418, ((e_86429 + 1.0) / N8_86421), h4_86327, into2_86419, F6_86332, s2_86397, pt_86333); Value D10_86433 = f14284(p_86411, y02_86415, T03_86417, ((e_86429 + 1.0) / N8_86421), h4_86327, into2_86419, F6_86332, s2_86397, pt_86333); Value sh3_86434 = ({ const Value t192830[] = {Value(({ double t192838 = (0.74 + ((0.05 * ({ double t192834 = ({ double t192833 = ({ Value t192832 = ({ Value t192831 = element(B13_86431, 2.0); add(t192831, element(C6_86432, 2.0)); }); (num(t192832) - num(element(A3_86430, 2.0))); }); (t192833 - num(element(D10_86433, 2.0))); }); (t192834 / Jmax(1.5, (num(q2_86412) - num(p_86411)))); })) * 2.0)); (t192838 + ((0.1 * ({ double t192837 = ({ Value t192836 = ({ Value t192835 = element(A3_86430, 2.0); add(t192835, element(B13_86431, 2.0)); }); (num(t192836) - num(element(C6_86432, 2.0))); }); (t192837 - num(element(D10_86433, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp4_224, undefined, t192830, uint32_t(3)); });
(void)({ const Value t192839 = L3_86331; ({ const Value t192840[] = {element(A3_86430, 0.0), element(B13_86431, 0.0), element(C6_86432, 0.0), element(D10_86433, 0.0), ({ const Value t192841[] = {base10_86341, sh3_86434}; call(G.dim10_3671, undefined, t192841, uint32_t(2)); }), Value(16.0), element(A3_86430, 1.0), element(B13_86431, 1.0), element(C6_86432, 1.0), element(D10_86433, 1.0)}; invoke(t192839, NM(1650), SITE(126439), t192840, uint32_t(10)); }); });
}
} }
}
} }
double d_86402 = (equal(s2_86397, get(h4_86327, NM(120), SITE(126440))) ? 0.6 : (-0.6)); Value g_86403 = ({ const Value t192842[] = {add(s2_86397, Value(d_86402))}; call(F6_86332, undefined, t192842, uint32_t(1)); });
{ double i_86438 = 0.0;
for (; ({ double t192844 = (i_86438 + 1.0); less(Value(t192844), lengthOf(P15_86399, SITE(126441)), 0); }); (i_86438 = (i_86438 + 1.0))) {
{
(void)({ const Value t192845 = L3_86331; ({ const Value t192846[] = {({ Arr* t192847 = array(2); t192847->push(g_86403); spread(t192847, element(P15_86399, i_86438)); const Value t192847r = call(pt_86333, undefined, t192847->a, uint32_t(t192847->n)); keep(t192847); t192847r; }), ({ Arr* t192848 = array(2); t192848->push(g_86403); spread(t192848, element(P15_86399, (i_86438 + 1.0))); const Value t192848r = call(pt_86333, undefined, t192848->a, uint32_t(t192848->n)); keep(t192848); t192848r; }), ({ Arr* t192849 = array(2); t192849->push(g_86403); spread(t192849, ({ Value t192850 = element(P15_86399, (i_86438 + 1.0)); f14285(t192850, (i_86438 + 1.0), P15_86399); })); const Value t192849r = call(pt_86333, undefined, t192849->a, uint32_t(t192849->n)); keep(t192849); t192849r; }), ({ Arr* t192851 = array(2); t192851->push(g_86403); spread(t192851, ({ Value t192852 = element(P15_86399, i_86438); f14285(t192852, i_86438, P15_86399); })); const Value t192851r = call(pt_86333, undefined, t192851->a, uint32_t(t192851->n)); keep(t192851); t192851r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t192845, NM(1650), SITE(126442), t192846, uint32_t(6)); }); });
(void)({ const Value t192853 = L3_86331; ({ const Value t192854[] = {({ Arr* t192855 = array(2); t192855->push(g_86403); spread(t192855, element(P15_86399, i_86438)); const Value t192855r = call(pt_86333, undefined, t192855->a, uint32_t(t192855->n)); keep(t192855); t192855r; }), ({ Arr* t192856 = array(2); t192856->push(g_86403); spread(t192856, element(P15_86399, (i_86438 + 1.0))); const Value t192856r = call(pt_86333, undefined, t192856->a, uint32_t(t192856->n)); keep(t192856); t192856r; }), ({ Arr* t192857 = array(2); t192857->push(f3_86398); spread(t192857, element(P15_86399, (i_86438 + 1.0))); const Value t192857r = call(pt_86333, undefined, t192857->a, uint32_t(t192857->n)); keep(t192857); t192857r; }), ({ Arr* t192858 = array(2); t192858->push(f3_86398); spread(t192858, element(P15_86399, i_86438)); const Value t192858r = call(pt_86333, undefined, t192858->a, uint32_t(t192858->n)); keep(t192858); t192858r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t192853, NM(1650), SITE(126443), t192854, uint32_t(6)); }); });
(void)({ const Value t192859 = L3_86331; ({ const Value t192860[] = {({ Arr* t192861 = array(2); t192861->push(g_86403); spread(t192861, ({ Value t192862 = element(P15_86399, i_86438); f14285(t192862, i_86438, P15_86399); })); const Value t192861r = call(pt_86333, undefined, t192861->a, uint32_t(t192861->n)); keep(t192861); t192861r; }), ({ Arr* t192863 = array(2); t192863->push(g_86403); spread(t192863, ({ Value t192864 = element(P15_86399, (i_86438 + 1.0)); f14285(t192864, (i_86438 + 1.0), P15_86399); })); const Value t192863r = call(pt_86333, undefined, t192863->a, uint32_t(t192863->n)); keep(t192863); t192863r; }), ({ Arr* t192865 = array(2); t192865->push(f3_86398); spread(t192865, ({ Value t192866 = element(P15_86399, (i_86438 + 1.0)); f14285(t192866, (i_86438 + 1.0), P15_86399); })); const Value t192865r = call(pt_86333, undefined, t192865->a, uint32_t(t192865->n)); keep(t192865); t192865r; }), ({ Arr* t192867 = array(2); t192867->push(f3_86398); spread(t192867, ({ Value t192868 = element(P15_86399, i_86438); f14285(t192868, i_86438, P15_86399); })); const Value t192867r = call(pt_86333, undefined, t192867->a, uint32_t(t192867->n)); keep(t192867); t192867r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t192859, NM(1650), SITE(126444), t192860, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t192869 = self; ({ const Value t192870[] = {k_86325, l_86343, ({ const Value t192871[] = {made(SHAPE(1683), {w_86340}), ({ const Value t192872[] = {w_86340, h4_86327, Value((-1.0))}; call(G.place32_2976, undefined, t192872, uint32_t(3)); })}; call(G.lookAt_2978, undefined, t192871, uint32_t(2)); }), ({ Value t192873 = G.FLOOR_3679; element(t192873, get(h4_86327, NM(56), SITE(126445))); }), get(h4_86327, NM(153), SITE(126446)), Value(8.0), stopNear_86347}; invoke(t192869, NM(381), SITE(126447), t192870, uint32_t(7)); }); });
(void)({ const Value t192874 = self; ({ const Value t192875[] = {k_86325, h4_86327, a2_86328, b_86329, Value(8.0), stopNear_86347}; invoke(t192874, NM(3204), SITE(126448), t192875, uint32_t(6)); }); });
for (Walk t192876(listed({Value((-1.0)), Value(1.0)})); t192876.next();) { Value side7_86439 = t192876.now();
for (Walk t192877(({ Value t192879 = G.LAMPS4_3680; element(t192879, get(h4_86327, NM(56), SITE(126449))); })); t192877.next();) { const Value t192878 = listOf(t192877.now()); Value z_86440 = element(t192878, 0.0); Value cell3_86441 = element(t192878, 1.0); Value part2_86442 = element(t192878, 2.0);
{
Value Q5_86443 = ({ const Value t192880[] = {w_86340, h4_86327, side7_86439}; call(G.place32_2976, undefined, t192880, uint32_t(3)); });
{ double i_86444 = (std::floor((num(a2_86328) / num(cell3_86441))) - 1.0);
for (; less(Value((i_86444 * num(cell3_86441))), b_86329, 0); (i_86444 = (i_86444 + 1.0))) {
{
double s0_86445 = ({ double t192882 = (i_86444 * num(cell3_86441)); (t192882 + Jmod((num(z_86440) * 7.0), num(cell3_86441))); }); double s1_86446 = (s0_86445 + (num(cell3_86441) * num(part2_86442)));
if (((less(Value(s0_86445), a2_86328, 0) || less(Value(s0_86445), b_86329, 3)) || less(Value(s1_86446), get(h4_86327, NM(121), SITE(126450)), 1))) {
continue;
}
Value f3_86447 = ({ const Value t192883[] = {Value(s0_86445)}; call(F6_86332, undefined, t192883, uint32_t(1)); }); Value g_86448 = ({ const Value t192884[] = {Value(s1_86446)}; call(F6_86332, undefined, t192884, uint32_t(1)); }); Value m3_86449 = ({ const Value t192885[] = {Value(((s0_86445 + s1_86446) / 2.0))}; call(F6_86332, undefined, t192885, uint32_t(1)); }); Value o_86450 = Value(function(w14286, "o", 1, {side7_86439, z_86440, self}, 2)); double R4_86451 = (({ Value t192895 = ({ const Value t192886 = self; ({ const Value t192887[] = {h4_86327, f3_86447, ({ const Value t192888[] = {f3_86447}; call(o_86450, undefined, t192888, uint32_t(1)); })}; invoke(t192886, NM(264), SITE(126451), t192887, uint32_t(3)); }); }); Value t192896 = ({ const Value t192889 = self; ({ const Value t192890[] = {h4_86327, g_86448, ({ const Value t192891[] = {g_86448}; call(o_86450, undefined, t192891, uint32_t(1)); })}; invoke(t192889, NM(264), SITE(126452), t192890, uint32_t(3)); }); }); Jmin(Jmin(num(t192895), num(t192896)), num(({ const Value t192892 = self; ({ const Value t192893[] = {h4_86327, m3_86449, ({ const Value t192894[] = {m3_86449}; call(o_86450, undefined, t192894, uint32_t(1)); })}; invoke(t192892, NM(264), SITE(126453), t192893, uint32_t(3)); }); }))); }) - 5.0);
if ((R4_86451 < 24.0)) {
continue;
}
(void)({ Q5_86443; undefined; });
double wd_86452 = (1.5 + (num(z_86440) * 0.004)); double dn_86453 = 0.5; Value A3_86455 = f14287(f3_86447, pt_86333, o_86450, R4_86451); Value B13_86456 = f14287(g_86448, pt_86333, o_86450, R4_86451);
(void)({ const Value t192897 = L3_86331; ({ const Value t192898[] = {({ const Value t192899[] = {Value((-wd_86452)), Value(0.0)}; call(A3_86455, undefined, t192899, uint32_t(2)); }), ({ const Value t192900[] = {Value(wd_86452), Value(0.0)}; call(A3_86455, undefined, t192900, uint32_t(2)); }), ({ const Value t192901[] = {Value(wd_86452), Value(0.0)}; call(B13_86456, undefined, t192901, uint32_t(2)); }), ({ const Value t192902[] = {Value((-wd_86452)), Value(0.0)}; call(B13_86456, undefined, t192902, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t192897, NM(1650), SITE(126454), t192898, uint32_t(6)); }); });
(void)({ const Value t192903 = L3_86331; ({ const Value t192904[] = {({ const Value t192905[] = {Value((-wd_86452)), Value(0.0)}; call(A3_86455, undefined, t192905, uint32_t(2)); }), ({ const Value t192906[] = {Value(wd_86452), Value(0.0)}; call(A3_86455, undefined, t192906, uint32_t(2)); }), ({ const Value t192907[] = {Value(wd_86452), Value(dn_86453)}; call(A3_86455, undefined, t192907, uint32_t(2)); }), ({ const Value t192908[] = {Value((-wd_86452)), Value(dn_86453)}; call(A3_86455, undefined, t192908, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t192903, NM(1650), SITE(126455), t192904, uint32_t(6)); }); });
for (Walk t192909(listed({Value((-1.0)), Value(1.0)})); t192909.next();) { Value e_86464 = t192909.now();
(void)({ const Value t192910 = L3_86331; ({ const Value t192911[] = {({ const Value t192912[] = {Value((num(e_86464) * wd_86452)), Value(0.0)}; call(A3_86455, undefined, t192912, uint32_t(2)); }), ({ const Value t192913[] = {Value((num(e_86464) * wd_86452)), Value(0.0)}; call(B13_86456, undefined, t192913, uint32_t(2)); }), ({ const Value t192914[] = {Value((num(e_86464) * wd_86452)), Value(dn_86453)}; call(B13_86456, undefined, t192914, uint32_t(2)); }), ({ const Value t192915[] = {Value((num(e_86464) * wd_86452)), Value(dn_86453)}; call(A3_86455, undefined, t192915, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t192910, NM(1650), SITE(126456), t192911, uint32_t(6)); }); });
}
(void)({ const Value t192916 = L3_86331; ({ const Value t192917[] = {({ const Value t192918[] = {Value(((-wd_86452) - 0.5)), Value(dn_86453)}; call(A3_86455, undefined, t192918, uint32_t(2)); }), ({ const Value t192919[] = {Value((wd_86452 + 0.5)), Value(dn_86453)}; call(A3_86455, undefined, t192919, uint32_t(2)); }), ({ const Value t192920[] = {Value((wd_86452 + 0.5)), Value(dn_86453)}; call(B13_86456, undefined, t192920, uint32_t(2)); }), ({ const Value t192921[] = {Value(((-wd_86452) - 0.5)), Value(dn_86453)}; call(B13_86456, undefined, t192921, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t192916, NM(1650), SITE(126457), t192917, uint32_t(6)); }); });
for (Walk t192922(listed({listed({f3_86447, Value(0.0)}), listed({g_86448, Value(0.0)})})); t192922.next();) { const Value t192923 = listOf(t192922.now()); Value q2_86465 = element(t192923, 0.0); Value e_86466 = element(t192923, 1.0);
(void)({ const Value t192924 = L3_86331; ({ const Value t192925[] = {({ const Value t192926[] = {q2_86465, Value((num(({ const Value t192927[] = {q2_86465}; call(o_86450, undefined, t192927, uint32_t(1)); })) - 0.15)), Value(R4_86451)}; call(pt_86333, undefined, t192926, uint32_t(3)); }), ({ const Value t192928[] = {q2_86465, add(({ const Value t192929[] = {q2_86465}; call(o_86450, undefined, t192929, uint32_t(1)); }), Value(0.15)), Value(R4_86451)}; call(pt_86333, undefined, t192928, uint32_t(3)); }), ({ const Value t192930[] = {q2_86465, add(({ const Value t192931[] = {q2_86465}; call(o_86450, undefined, t192931, uint32_t(1)); }), Value(0.15)), Value((R4_86451 + 12.0))}; call(pt_86333, undefined, t192930, uint32_t(3)); }), ({ const Value t192932[] = {q2_86465, Value((num(({ const Value t192933[] = {q2_86465}; call(o_86450, undefined, t192933, uint32_t(1)); })) - 0.15)), Value((R4_86451 + 12.0))}; call(pt_86333, undefined, t192932, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t192924, NM(1650), SITE(126458), t192925, uint32_t(6)); }); });
}
double D10_86457 = (26.0 + (num(z_86440) * 0.06)); Value col_86458 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_86459 = (D10_86457 * 0.24);
(void)({ const Value t192934 = self; ({ const Value t192935[] = {({ const Value t192936[] = {Value(0.0), Value(0.0)}; call(A3_86455, undefined, t192936, uint32_t(2)); }), ({ const Value t192937[] = {Value(0.0), Value(0.0)}; call(B13_86456, undefined, t192937, uint32_t(2)); }), ({ const Value t192938 = f14287(g_86448, pt_86333, o_86450, R4_86451); ({ const Value t192939[] = {Value(0.0), Value((-D10_86457))}; call(t192938, undefined, t192939, uint32_t(2)); }); }), ({ const Value t192940 = f14287(f3_86447, pt_86333, o_86450, R4_86451); ({ const Value t192941[] = {Value(0.0), Value((-D10_86457))}; call(t192940, undefined, t192941, uint32_t(2)); }); }), col_86458, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t192934, NM(862), SITE(126459), t192935, uint32_t(9)); }); });
for (Walk t192942(listed({A3_86455, B13_86456})); t192942.next();) { Value q2_86467 = t192942.now();
(void)({ const Value t192943 = self; ({ const Value t192944[] = {({ const Value t192945[] = {Value((-wd_86452)), Value(0.0)}; call(q2_86467, undefined, t192945, uint32_t(2)); }), ({ const Value t192946[] = {Value(wd_86452), Value(0.0)}; call(q2_86467, undefined, t192946, uint32_t(2)); }), ({ const Value t192947[] = {Value((wd_86452 + X_86459)), Value((-D10_86457))}; call(q2_86467, undefined, t192947, uint32_t(2)); }), ({ const Value t192948[] = {Value(((-wd_86452) - X_86459)), Value((-D10_86457))}; call(q2_86467, undefined, t192948, uint32_t(2)); }), col_86458, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t192943, NM(862), SITE(126460), t192944, uint32_t(9)); }); });
}
if (truthy(fine_86337)) {
(void)({ const Value t192949 = get(out10_86338, NM(273), SITE(126461)); ({ const Value t192950[] = {made(SHAPE(610), {({ const Value t192951 = f14287(m3_86449, pt_86333, o_86450, R4_86451); ({ const Value t192952[] = {Value(0.0), Value((-1.0))}; call(t192951, undefined, t192952, uint32_t(2)); }); }), Value((13.0 + (num(z_86440) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t192949, NM(2), SITE(126462), t192950, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t192953 = self; ({ const Value t192954[] = {k_86325, h4_86327, l_86343, a2_86328, b_86329, Value(11.0)}; invoke(t192953, NM(119), SITE(126463), t192954, uint32_t(6)); }); });
return undefined;
}
// top3 110210
Value f14283(Value o_86408, Value P15_86399) { Globals& G = *now_; 
{ double i_86409 = 1.0;
for (; ({ double t192988 = (i_86409 + 2.0); less(Value(t192988), lengthOf(P15_86399, SITE(126478)), 0); }); (i_86409 = (i_86409 + 1.0))) {
if (((less(o_86408, Value((num(element(element(P15_86399, i_86409), 0.0)) - 0.000001)), 3) && less(o_86408, add(element(element(P15_86399, (i_86409 + 1.0)), 0.0), Value(0.000001)), 2)) && ({ Value t192989 = element(element(P15_86399, (i_86409 + 1.0)), 0.0); less(t192989, element(element(P15_86399, i_86409), 0.0), 1); }))) {
return ({ const Value t192990[] = {element(element(P15_86399, i_86409), 1.0), element(element(P15_86399, (i_86409 + 1.0)), 1.0), Value(({ double t192992 = (num(o_86408) - num(element(element(P15_86399, i_86409), 0.0))); (t192992 / ({ Value t192991 = element(element(P15_86399, (i_86409 + 1.0)), 0.0); (num(t192991) - num(element(element(P15_86399, i_86409), 0.0))); })); }))}; call(G.mix3_225, undefined, t192990, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// function 110281
Value w14297(const Call& c) { (void)c;     Value f3_86511 = c[0]; 
return add(get(f3_86511, NM(1704), SITE(126533)), Value(0.5));
}
// X 110884
double f14441(Value x_87220, double w_87200, double q2_87198) { 
return ((num(x_87220) - (w_87200 / 2.0)) / q2_87198);
}
// taper2 111319
Value w14489(const Call& c) { Globals& G = *now_; (void)c;     Value r_87470 = c[0]; 
Value g_87471 = ({ const Value t194360[] = {get(r_87470, NM(236), SITE(127559)), ({ Value t194361 = get(r_87470, NM(239), SITE(127560)); add(t194361, Value((0.3 * num(get(r_87470, NM(197), SITE(127561)))))); })}; call(G.span5_3693, undefined, t194360, uint32_t(2)); });
return ({ const Value t194364 = g_87471; !truthy(t194364) ? t194364 : Value(({ double t194363 = ({ Value t194362 = element(g_87471, 1.0); (num(t194362) - num(element(g_87471, 0.0))); }); (t194363 < (0.96 * num(get(r_87470, NM(4), SITE(127562))))); })); });
}
// stalls2 114487
Value w14623(const Call& c) { (void)c;     Value w_87874 = c[0]; Value X_87875 = c[1]; 
Value R4_87876 = ({ const Value t195295 = get(({ const Value t195293 = w_87874; ({ const Value t195294[] = {X_87875}; invoke(t195293, NM(112), SITE(128189), t195294, uint32_t(1)); }); }), NM(115), SITE(128190)); truthy(t195295) ? t195295 : Value(object()); });
return Value((equal(get(get(w_87874, NM(78), SITE(128195)), NM(49), SITE(128196)), TX(57)) ? (truthy(get(R4_87876, NM(1575), SITE(128191))) ? 5.6 : 0.0) : ((equal(get(get(w_87874, NM(78), SITE(128192)), NM(49), SITE(128193)), TX(74)) && !equal(get(R4_87876, NM(116), SITE(128194)), TX(39))) ? 7.3 : 0.0)));
}
// function 115128
Value w14717(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_88410 = c[0]; 
return ({ const Value t196733 = self; ({ const Value t196734[] = {i_88410}; invoke(t196733, NM(956), SITE(129438), t196734, uint32_t(1)); }); });
}
// function 115714
Value w14825(const Call& c) { (void)c;   const Value d_88909 = c.fn->held_()[0]; const Value s2_88908 = c.fn->held_()[1];  Value g_88911 = c[0]; 
return Value((less(d_88909, Value(0.0), 0) ? (({ Value t197545 = get(g_88911, NM(121), SITE(130152)); less(t197545, Value((num(s2_88908) - 32.0)), 1); }) && less(get(g_88911, NM(120), SITE(130153)), s2_88908, 0)) : (({ Value t197546 = get(g_88911, NM(120), SITE(130154)); less(t197546, add(s2_88908, Value(32.0)), 0); }) && less(get(g_88911, NM(121), SITE(130155)), s2_88908, 1))));
}
// function 116003
Value w14874(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_89264 = c.fn->held_()[0]; const Value W9_89259 = c.fn->held_()[1];  Value e_89265 = c[0]; 
return Value(({ double t198100 = std::fabs((num(get(e_89265, NM(77), SITE(130662))) - num(m3_89264))); less(Value(t198100), ({ Value t198099 = get(G.STOP_774, NM(125), SITE(130663)); add(t198099, Value((num(W9_89259) / 2.0))); }), 0); }));
}
// function 116214
Value w14904(const Call& c) { (void)c;   const Value i_89304 = c.fn->held_()[0]; const bool sight_89332 = truthy(c.fn->held_()[1]); const Value q2_89327 = c.fn->held_()[2]; const Value ground5_89330 = c.fn->held_()[3]; const Value Q5_89331 = c.fn->held_()[4];  Value K_89398 = c[0]; 
if (!truthy(get(i_89304, NM(667), SITE(131344)))) {
{
if (sight_89332) { (void)({ const Value t198607 = K_89398; ({ const Value t198608[] = {q2_89327}; invoke(t198607, NM(963), SITE(131345), t198608, uint32_t(1)); }); });
 } else { if (truthy(get(i_89304, NM(3270), SITE(131346)))) { (void)({ const Value t198609 = K_89398; ({ const Value t198610[] = {q2_89327}; invoke(t198609, NM(1502), SITE(131347), t198610, uint32_t(1)); }); });
 } else { (void)({ const Value t198611 = K_89398; ({ const Value t198612[] = {q2_89327}; invoke(t198611, NM(1389), SITE(131348), t198612, uint32_t(1)); }); });
 }
 }
return undefined;
}
}
(void)({ const Value t198613 = ground5_89330; set(get(K_89398, NM(78), SITE(131349)), NM(438), t198613, SITE(131350)); t198613; });
{ Finally fin_198614([&] {
(void)({ Value t198616 = get(K_89398, NM(78), SITE(131351)); ({ const Value t198615 = ({ 0.0; undefined; }); set(t198616, NM(438), t198615, SITE(131352)); t198615; }); });
});
{
if (sight_89332) { (void)({ const Value t198617 = K_89398; ({ const Value t198618[] = {q2_89327}; invoke(t198617, NM(963), SITE(131353), t198618, uint32_t(1)); }); });
 } else { if (truthy(get(i_89304, NM(3270), SITE(131354)))) { (void)({ const Value t198619 = K_89398; ({ const Value t198620[] = {Q5_89331}; invoke(t198619, NM(1502), SITE(131355), t198620, uint32_t(1)); }); });
 } else { (void)({ const Value t198621 = K_89398; ({ const Value t198622[] = {Q5_89331}; invoke(t198621, NM(1389), SITE(131356), t198622, uint32_t(1)); }); });
 }
 }
}
}
return undefined;
}
// pt 116528
Value f14940(Value p_89762, Value y_89763, Value out10_89739, Value i_89738, Value off3_89745) { 
return listed({({ Value t199146 = get(p_89762, NM(7), SITE(131916)); add(t199146, Value(({ Value t199145 = get(p_89762, NM(154), SITE(131917)); (num(t199145) * num(f14938(p_89762, i_89738, off3_89745))); }))); }), add(Value(({ Value t199147 = get(p_89762, NM(215), SITE(131918)); (num(t199147) - num(get(out10_89739, NM(8), SITE(131919)))); })), y_89763), ({ Value t199149 = get(p_89762, NM(133), SITE(131920)); add(t199149, Value(({ Value t199148 = get(p_89762, NM(140), SITE(131921)); (num(t199148) * num(f14938(p_89762, i_89738, off3_89745))); }))); })});
}
// making 116728
static Sleeper g14963(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_89875 = c[0]; 
Box* kind3_89886 = box();
Value c2_89876 = get(self, NM(154), SITE(132189)); const Value t199415 = q2_89875; needObject(t199415); Value a2_89877 = get(t199415, NM(120), SITE(132190)); Value W9_89878 = get(t199415, NM(799), SITE(132191)); Value H6_89879 = get(t199415, NM(215), SITE(132192)); Value F6_89880 = get(t199415, NM(298), SITE(132193)); Value B13_89881 = (truthy(({ const Value t199418 = get(self, NM(113), SITE(132199)); !truthy(t199418) ? t199418 : Value((std::fabs(({ Value t199417 = get(get(q2_89875, NM(146), SITE(132200)), NM(77), SITE(132201)); (num(t199417) - num(get(get(self, NM(113), SITE(132202)), NM(53), SITE(132203)))); })) < 6000.0)); })) ? get(self, NM(113), SITE(132194)) : ({ const Value t199416 = made(SHAPE(2092), {a2_89877, Value(0.0), get(get(q2_89875, NM(146), SITE(132195)), NM(77), SITE(132196)), construct(global(NM(412), SITE(132197)), nullptr, uint32_t(0))}); set(self, NM(113), t199416, SITE(132198)); t199416; }));
(void)({ const Value t199419 = B13_89881; const Value t199421 = get(t199419, NM(1217), SITE(132204)); const Value t199422 = add(t199421, ({ const Value t199423[] = {Value((num(a2_89877) - num(get(B13_89881, NM(120), SITE(132205)))))}; call(G.wrap_3888, undefined, t199423, uint32_t(1)); })); set(t199419, NM(1217), t199422, SITE(132206)); t199422; });
(void)({ const Value t199424 = a2_89877; set(B13_89881, NM(120), t199424, SITE(132207)); t199424; });
(void)({ const Value t199425 = get(get(q2_89875, NM(146), SITE(132208)), NM(77), SITE(132209)); set(B13_89881, NM(53), t199425, SITE(132210)); t199425; });
Value stay_89882 = made(SHAPE(2093), {get(B13_89881, NM(77), SITE(132211)), get(B13_89881, NM(1217), SITE(132212)), get(get(q2_89875, NM(146), SITE(132213)), NM(77), SITE(132214)), get(B13_89881, NM(641), SITE(132215)), ({ const Value t199426 = get(get(q2_89875, NM(146), SITE(132216)), NM(148), SITE(132217)); truthy(t199426) ? t199426 : Value(0.0); }), Value(array())}); double low9_89883 = (({ double t199427 = (num(H6_89879) - (G.DOWN_3886 * num(F6_89880))); (t199427 + ((num(F6_89880) / 30.0) * 4.6)); }) / num(H6_89879));
if ((!equal(get(self, NM(799), SITE(132218)), W9_89878) || !equal(get(self, NM(215), SITE(132219)), H6_89879))) {
{
(void)({ const Value t199428 = W9_89878; set(self, NM(799), t199428, SITE(132220)); t199428; });
(void)({ const Value t199429 = H6_89879; set(self, NM(215), t199429, SITE(132221)); t199429; });
(void)({ const Value t199430 = W9_89878; set(get(c2_89876, NM(1523), SITE(132222)), NM(27), t199430, SITE(132223)); t199430; });
(void)({ const Value t199431 = H6_89879; set(get(c2_89876, NM(1523), SITE(132224)), NM(40), t199431, SITE(132225)); t199431; });
}
}
Box* r_89884 = box(undefined);
Value one9_89885 = Value(function(w14964, "one9", 1, {Value(reinterpret_cast<uint64_t>(kind3_89886), 0), stay_89882, c2_89876, W9_89878, H6_89879, q2_89875, F6_89880, a2_89877, Value(low9_89883), Value(reinterpret_cast<uint64_t>(r_89884), 0), self}, 2)); kind3_89886->v = get(({ const Value t199432[] = {get(self, NM(4), SITE(132226))}; call(G.heavenOf_1624, undefined, t199432, uint32_t(1)); }), NM(1180), SITE(132227));
Value d0_89887 = Value(0.0);
{ double i_89898 = 0.0;
for (; (i_89898 < 40.0); (i_89898 = (i_89898 + 1.0))) {
{
(void)({ const Value t199434[] = {Value(true)}; call(one9_89885, undefined, t199434, uint32_t(1)); });
if (((i_89898 > 1.0) && !truthy(get(({ const Value t199435[] = {get(self, NM(4), SITE(132228))}; call(G.heavenOf_1624, undefined, t199435, uint32_t(1)); }), NM(950), SITE(132229))))) {
break;
}
(void)({ Value t199436 = d0_89887; if (!truthy(t199436)) { t199436 = ({ const Value t199438 = get(({ const Value t199437[] = {get(self, NM(4), SITE(132230))}; call(G.heavenOf_1624, undefined, t199437, uint32_t(1)); }), NM(2935), SITE(132231)); truthy(t199438) ? t199438 : Value(1.0); }); d0_89887 = t199436; } t199436; });
(void)(co_await Rest{Value(({ double t199442 = (0.05 + (0.15 * (1.0 - ({ Value t199440 = get(({ const Value t199439[] = {get(self, NM(4), SITE(132232))}; call(G.heavenOf_1624, undefined, t199439, uint32_t(1)); }), NM(2935), SITE(132233)); (num(t199440) / num(d0_89887)); })))); (t199442 + ({ double t199441 = (0.3 * i_89898); (t199441 / (i_89898 + 12.0)); })); }))});
}
} }
if (!truthy(get(get(get(self, NM(4), SITE(132234)), NM(78), SITE(132235)), NM(874), SITE(132236)))) {
{
(void)(co_await Each{({ const Value t199444 = ({ const Value t199443[] = {get(self, NM(4), SITE(132237))}; call(G.heavenOf_1624, undefined, t199443, uint32_t(1)); }); invoke(t199444, NM(3284), SITE(132238), nullptr, uint32_t(0)); })});
(void)(co_await Rest{Value(0.5)});
}
}
(void)call(one9_89885, undefined, nullptr, uint32_t(0));
(void)(co_await Rest{Value(0.55)});
if (truthy(({ const Value t199447 = ({ const bool t199445 = !truthy(get(self, NM(1371), SITE(132239))); t199445 ? Value(t199445) : get(q2_89875, NM(1299), SITE(132240)); }); truthy(t199447) ? t199447 : Value((std::fabs(({ Value t199446 = get(get(q2_89875, NM(146), SITE(132241)), NM(77), SITE(132242)); (num(t199446) - num(get(get(self, NM(1371), SITE(132243)), NM(77), SITE(132244)))); })) > 5200.0)); }))) {
(void)({ const Value t199448 = made(SHAPE(2094), {get(get(q2_89875, NM(146), SITE(132245)), NM(77), SITE(132246)), a2_89877}); set(self, NM(1371), t199448, SITE(132247)); t199448; });
}
double off3_89888 = ((-num(({ const Value t199449[] = {Value((num(a2_89877) - num(get(get(self, NM(1371), SITE(132248)), NM(120), SITE(132249)))))}; call(G.wrap_3888, undefined, t199449, uint32_t(1)); }))) * num(F6_89880));
double top3_89889 = Jmax(0.0, std::floor(({ Value t199450 = get(r_89884->v, NM(642), SITE(132250)); (num(t199450) - (0.62 * num(F6_89880))); }))); double HH2_89890 = (num(H6_89879) - top3_89889); Value far7_89891 = ({ const Value t199452 = self; Value t199451 = get(t199452, NM(352), SITE(132251)); if (!truthy(t199451)) { t199451 = ({ const Value t199455 = ({ const Value t199453 = global(NM(5), SITE(132253)); ({ const Value t199454[] = {TX(18)}; invoke(t199453, NM(39), SITE(132254), t199454, uint32_t(1)); }); }); ({ const Value t199456[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t199455, NM(41), SITE(132255), t199456, uint32_t(2)); }); }); set(t199452, NM(352), t199451, SITE(132252)); } t199451; });
if ((!equal(get(get(far7_89891, NM(1523), SITE(132256)), NM(27), SITE(132257)), W9_89878) || !equal(get(get(far7_89891, NM(1523), SITE(132258)), NM(40), SITE(132259)), Value(HH2_89890)))) {
{
(void)({ const Value t199457 = W9_89878; set(get(far7_89891, NM(1523), SITE(132260)), NM(27), t199457, SITE(132261)); t199457; });
(void)({ const double t199458 = HH2_89890; set(get(far7_89891, NM(1523), SITE(132262)), NM(40), Value(t199458), SITE(132263)); t199458; });
}
} else {
{
(void)({ const Value t199459 = far7_89891; ({ const Value t199460[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t199459, NM(1069), SITE(132264), t199460, uint32_t(6)); }); });
(void)({ const Value t199461 = far7_89891; ({ const Value t199462[] = {Value(0.0), Value(0.0), W9_89878, Value(HH2_89890)}; invoke(t199461, NM(1822), SITE(132265), t199462, uint32_t(4)); }); });
}
}
(void)({ Value t199464 = made(SHAPE(1976), {Value(0.0), Value((-top3_89889)), W9_89878, H6_89879}); Value t199465 = get(self, NM(4), SITE(132266)); f2036(far7_89891, t199464, t199465, ({ Obj* t199463 = object(15); copyInto(t199463, get(q2_89875, NM(146), SITE(132267))); t199463->put(NM(148), get(self, NM(2062), SITE(132268))); t199463->put(NM(77), get(get(self, NM(1371), SITE(132269)), NM(77), SITE(132270))); t199463->put(NM(1362), null); t199463->put(NM(53), Value(0.5)); t199463->put(NM(170), Value((num(F6_89880) / 30.0))); t199463->put(NM(1363), Value(1.0)); t199463->put(NM(212), Value(0.0)); t199463->put(NM(116), Value(0.0)); t199463->put(NM(879), Value(0.0)); t199463->put(NM(337), a2_89877); t199463->put(NM(310), TX(1814)); t199463->put(NM(15), Value(true)); t199463->put(NM(770), Value(off3_89888)); t199463->put(NM(468), Value(low9_89883)); Value{t199463}; })); });
(void)(co_await Rest{Value(0.9)});
Value sheet10_89892 = Value(function(w14965, "sheet10", 2, {self}, 2));
Value all6_89893 = ({ const Value t199467 = self; Value t199466 = get(t199467, NM(1814), SITE(132271)); if (!truthy(t199466)) { t199466 = construct(global(NM(472), SITE(132273)), nullptr, uint32_t(0)); set(t199467, NM(1814), t199466, SITE(132272)); } t199466; }); Value clouds2_89894 = Value(array()); Value old3_89895 = ({ const Value t199469 = self; Value t199468 = get(t199469, NM(81), SITE(132274)); if (!truthy(t199468)) { t199468 = Value(array()); set(t199469, NM(81), t199468, SITE(132275)); } t199468; });
{ Value i_89904 = lengthOf(old3_89895, SITE(132276));
for (; truthy(({ const double t199471 = num(i_89904); i_89904 = Value((t199471 - 1.0)); t199471; })); ) {
if (!truthy(({ Value t199473; t199473 = ({ const Value t199474 = get(q2_89875, NM(668), SITE(132277)); if (t199474.none()) goto L199472; ({ const Value t199475[] = {get(element(old3_89895, i_89904), NM(49), SITE(132278))}; invoke(t199474, NM(292), SITE(132279), t199475, uint32_t(1)); }); }); L199472: t199473; }))) {
{
(void)({ const Value t199476 = get(self, NM(327), SITE(132280)); ({ const Value t199477[] = {element(old3_89895, i_89904)}; invoke(t199476, NM(955), SITE(132281), t199477, uint32_t(1)); }); });
(void)({ const Value t199478 = old3_89895; ({ const Value t199479[] = {i_89904, Value(1.0)}; invoke(t199478, NM(333), SITE(132282), t199479, uint32_t(2)); }); });
}
}
} }
for (Walk t199480(get(stay_89882, NM(74), SITE(132283))); t199480.next();) { Value e_89905 = t199480.now();
{
Value p_89906 = get(e_89905, NM(581), SITE(132284));
if (!truthy(get(p_89906, NM(705), SITE(132285)))) {
continue;
}
if ((({ Value t199481 = get(p_89906, NM(2147), SITE(132286)); !equal(t199481, get(p_89906, NM(53), SITE(132287))); }) || !truthy(get(p_89906, NM(1344), SITE(132288))))) {
{
Value t_89907 = ({ const Value t199482 = get(self, NM(327), SITE(132289)); ({ const Value t199483[] = {get(p_89906, NM(649), SITE(132290)), get(p_89906, NM(1181), SITE(132291)), Value(false)}; invoke(t199482, NM(1344), SITE(132292), t199483, uint32_t(3)); }); });
(void)({ const Value t199484 = get(self, NM(327), SITE(132293)); ({ const Value t199485[] = {t_89907, get(p_89906, NM(705), SITE(132294)), Value(0.0), Value(0.0), Value(false)}; invoke(t199484, NM(176), SITE(132295), t199485, uint32_t(5)); }); });
if (truthy(get(p_89906, NM(1344), SITE(132296)))) {
(void)({ const Value t199486 = old3_89895; ({ const Value t199487[] = {get(p_89906, NM(1344), SITE(132297))}; invoke(t199486, NM(2), SITE(132298), t199487, uint32_t(1)); }); });
}
(void)({ const Value t199488 = t_89907; set(p_89906, NM(1344), t199488, SITE(132299)); t199488; });
(void)({ const Value t199489 = get(p_89906, NM(53), SITE(132300)); set(p_89906, NM(2147), t199489, SITE(132301)); t199489; });
(void)({ const Value t199490 = all6_89893; ({ const Value t199491[] = {p_89906}; invoke(t199490, NM(247), SITE(132302), t199491, uint32_t(1)); }); });
if ((Jmod(num(lengthOf(clouds2_89894, SITE(132303))), 6.0) == 5.0)) {
(void)(co_await Rest{undefined});
}
}
}
(void)({ const Value t199492 = clouds2_89894; ({ const Value t199493[] = {made(SHAPE(2095), {get(e_89905, NM(49), SITE(132304)), get(get(p_89906, NM(1344), SITE(132305)), NM(49), SITE(132306)), get(e_89905, NM(1229), SITE(132307)), get(e_89905, NM(133), SITE(132308)), get(e_89905, NM(1224), SITE(132309)), get(e_89905, NM(4), SITE(132310)), get(e_89905, NM(197), SITE(132311)), get(e_89905, NM(287), SITE(132312)), get(e_89905, NM(236), SITE(132313)), get(e_89905, NM(183), SITE(132314)), get(e_89905, NM(1202), SITE(132315))})}; invoke(t199492, NM(2), SITE(132316), t199493, uint32_t(1)); }); });
}
}
for (Walk t199494(all6_89893); t199494.next();) { Value p_89908 = t199494.now();
if (!truthy(get(p_89908, NM(705), SITE(132317)))) {
{
if (truthy(get(p_89908, NM(1344), SITE(132318)))) {
(void)({ const Value t199495 = old3_89895; ({ const Value t199496[] = {get(p_89908, NM(1344), SITE(132319))}; invoke(t199495, NM(2), SITE(132320), t199496, uint32_t(1)); }); });
}
(void)({ const Value t199497 = null; set(p_89908, NM(1344), t199497, SITE(132321)); t199497; });
(void)({ const Value t199498 = all6_89893; ({ const Value t199499[] = {p_89908}; invoke(t199498, NM(516), SITE(132322), t199499, uint32_t(1)); }); });
}
}
}
co_return made(SHAPE(2096), {({ const Value t199500[] = {get(self, NM(158), SITE(132323)), get(c2_89876, NM(1523), SITE(132324))}; call(sheet10_89892, undefined, t199500, uint32_t(2)); }), a2_89877, get(r_89884->v, NM(642), SITE(132325)), W9_89878, H6_89879, F6_89880, ({ const Value t199501[] = {({ const Value t199503 = self; Value t199502 = get(t199503, NM(3286), SITE(132326)); if (!truthy(t199502)) { t199502 = Value(array()); set(t199503, NM(3286), t199502, SITE(132327)); } t199502; }), get(far7_89891, NM(1523), SITE(132328))}; call(sheet10_89892, undefined, t199501, uint32_t(2)); }), Value(top3_89889), Value(HH2_89890), clouds2_89894, get(get(q2_89875, NM(146), SITE(132329)), NM(77), SITE(132330)), ({ const Value t199505 = get(({ const Value t199504[] = {get(self, NM(4), SITE(132331))}; call(G.heavenOf_1624, undefined, t199504, uint32_t(1)); }), NM(1282), SITE(132332)); truthy(t199505) ? t199505 : listed({Value(0.0), Value(0.0)}); })});
}
Value w14963(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g14963(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pp 118445
Value w15041(const Call& c) { (void)c;     Value p_90223 = restArgs(c, 0); 
Box* t_90224 = box(TX(2));
Value n3_90225 = lengthOf(p_90223, SITE(133000));
(void)({ const Value t200287 = p_90223; ({ const Value t200288[] = {Value(function(w15042, "", 2, {p_90223, n3_90225, Value(reinterpret_cast<uint64_t>(t_90224), 0)}, 2))}; invoke(t200287, NM(21), SITE(133001), t200288, uint32_t(1)); }); });
return add(t_90224->v, TX(3739));
}
// nose 120061
Value w15165(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90558 = c[0]; 
Value d_90559 = ({ const Value t201882[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx_3923, undefined, t201882, uint32_t(5)); });
(void)({ const Value t201883[] = {P15_90558, d_90559, Value(74.0), Value(92.0)}; call(G.hole2_3948, undefined, t201883, uint32_t(4)); });
(void)({ const Value t201884[] = {P15_90558, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(2577), Value(0.8), Value(1.2)}; call(G.slats_3947, undefined, t201884, uint32_t(9)); });
(void)({ const Value t201885 = P15_90558; ({ const Value t201886[] = {d_90559, Value(1.0), TX(2594), Value(0.7)}; invoke(t201885, NM(198), SITE(133452), t201886, uint32_t(4)); }); });
(void)({ const Value t201887 = P15_90558; ({ const Value t201888[] = {TX(202), ({ const Value t201889[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3923, undefined, t201889, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t201887, NM(272), SITE(133453), t201888, uint32_t(3)); }); });
(void)({ const Value t201890 = P15_90558; ({ const Value t201891[] = {({ const Value t201892[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3923, undefined, t201892, uint32_t(5)); }), Value(1.0), TX(2555), Value(0.9)}; invoke(t201890, NM(1855), SITE(133454), t201891, uint32_t(4)); }); });
(void)({ const Value t201893 = P15_90558; ({ const Value t201894[] = {TX(1905), ({ const Value t201895[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx_3923, undefined, t201895, uint32_t(5)); })}; invoke(t201893, NM(272), SITE(133455), t201894, uint32_t(2)); }); });
for (Walk t201896(listed({Value(70.0), Value(84.0), Value(97.0)})); t201896.next();) { Value y_90560 = t201896.now();
(void)({ const Value t201897 = P15_90558; ({ const Value t201898[] = {glue({TX(9051), y_90560, TX(9052), y_90560}), Value(3.0), TX(2555), Value(1.0)}; invoke(t201897, NM(198), SITE(133456), t201898, uint32_t(4)); }); });
}
for (Walk t201899(listed({Value(50.0), Value(26.0)})); t201899.next();) { Value x_90561 = t201899.now();
(void)({ const Value t201900 = P15_90558; ({ const Value t201901[] = {glue({TX(1694), x_90561, TX(9053), x_90561, TX(9054)}), Value(3.2), TX(2555), Value(1.0)}; invoke(t201900, NM(1855), SITE(133457), t201901, uint32_t(4)); }); });
}
for (Walk t201902(listed({Value(70.6), Value(84.6), Value(97.6)})); t201902.next();) { Value y_90562 = t201902.now();
(void)({ const Value t201903 = P15_90558; ({ const Value t201904[] = {glue({TX(9051), y_90562, TX(9052), y_90562}), Value(0.6), TX(2577), Value(0.6)}; invoke(t201903, NM(198), SITE(133458), t201904, uint32_t(4)); }); });
}
return undefined;
}
// lid 120274
Value w15180(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90603 = c[0]; 
(void)({ const Value t202174 = P15_90603; ({ const Value t202175[] = {({ const Value t202176[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3923, undefined, t202176, uint32_t(4)); }), TX(2607)}; invoke(t202174, NM(196), SITE(133538), t202175, uint32_t(2)); }); });
(void)({ const Value t202177 = P15_90603; ({ const Value t202178[] = {({ const Value t202179[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3923, undefined, t202179, uint32_t(4)); }), TX(2607), Value(0.8)}; invoke(t202177, NM(196), SITE(133539), t202178, uint32_t(3)); }); });
return undefined;
}
// back 120338
Value w15188(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90612 = c[0]; 
Value g_90613 = ({ const Value t202264[] = {Value(130.0), Value(116.0), Value(286.0), Value(104.0), Value(28.0), Value(0.0), Value(3.0)}; call(G.pan2_3925, undefined, t202264, uint32_t(7)); });
(void)({ const Value t202265[] = {P15_90612, g_90613, Value(130.0), Value(290.0), Value(3.0)}; call(G.one6_3966, undefined, t202265, uint32_t(5)); });
(void)({ const Value t202266[] = {P15_90612, g_90613, Value(function(w15189, "", 0, {P15_90612}, 2))}; call(G.inside10_3930, undefined, t202266, uint32_t(3)); });
(void)({ const Value t202267 = P15_90612; ({ const Value t202268[] = {TX(46), ({ const Value t202269[] = {Value(70.0), Value(98.0), Value(118.0), Value(104.0), Value(3.0)}; call(G.bx_3923, undefined, t202269, uint32_t(5)); })}; invoke(t202267, NM(272), SITE(133564), t202268, uint32_t(2)); }); });
(void)({ const Value t202270 = P15_90612; ({ const Value t202271[] = {TX(1905), ({ const Value t202272[] = {Value(108.0), Value(106.0), Value(118.0), Value(111.0), Value(2.0)}; call(G.bx_3923, undefined, t202272, uint32_t(5)); })}; invoke(t202270, NM(272), SITE(133565), t202271, uint32_t(2)); }); });
(void)({ const Value t202273 = P15_90612; ({ const Value t202274[] = {TX(2569), ({ const Value t202275[] = {Value(70.0), Value(106.0), Value(82.0), Value(111.0), Value(2.0)}; call(G.bx_3923, undefined, t202275, uint32_t(5)); })}; invoke(t202273, NM(272), SITE(133566), t202274, uint32_t(2)); }); });
(void)({ const Value t202276 = P15_90612; ({ const Value t202277[] = {TX(1475), ({ const Value t202278[] = {Value((-22.0)), Value(300.0), Value(22.0), Value(303.6), Value(1.6)}; call(G.bx_3923, undefined, t202278, uint32_t(5)); })}; invoke(t202276, NM(272), SITE(133567), t202277, uint32_t(2)); }); });
(void)({ const Value t202279 = P15_90612; ({ const Value t202280[] = {TX(9067), Value(0.6), TX(2550), Value(0.5)}; invoke(t202279, NM(198), SITE(133568), t202280, uint32_t(4)); }); });
(void)({ const Value t202281[] = {P15_90612, ({ const Value t202282[] = {Value(38.0), Value(60.0), Value(54.0), Value(66.0), Value(5.0)}; call(G.pan2_3925, undefined, t202282, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3948, undefined, t202281, uint32_t(4)); });
return undefined;
}
// sheets 120686
Value w15213(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90648 = c[0]; Value y_90649 = c[1]; Value t202574 = c[2]; if (t202574.undef()) t202574 = Value(88.0); Value x_90650 = t202574; Value t202575 = c[3]; if (t202575.undef()) t202575 = Value(46.0); Value w_90651 = t202575; 
Value d_90652 = ({ const Value t202576[] = {Value((num(x_90650) - (num(w_90651) / 2.0))), y_90649, add(x_90650, Value((num(w_90651) / 2.0))), add(y_90649, Value(17.0)), Value(1.0)}; call(G.bx_3923, undefined, t202576, uint32_t(5)); });
(void)({ const Value t202577 = P15_90648; ({ const Value t202578[] = {d_90652, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t202577, NM(121), SITE(133642), t202578, uint32_t(2)); }); });
(void)({ const Value t202579 = P15_90648; ({ const Value t202580[] = {({ const Value t202581[] = {Value(((num(x_90650) - (num(w_90651) / 2.0)) + 1.4)), add(y_90649, Value(1.4)), Value((num(add(x_90650, Value((num(w_90651) / 2.0)))) - 1.4)), add(y_90649, Value(15.6)), Value(1.0)}; call(G.bx_3923, undefined, t202581, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t202579, NM(1855), SITE(133643), t202580, uint32_t(4)); }); });
(void)({ const Value t202582 = P15_90648; ({ const Value t202583[] = {d_90652, y_90649, add(y_90649, Value(17.0)), listed({listed({Value(0.0), TX(1477), Value(0.25)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t202582, NM(1856), SITE(133644), t202583, uint32_t(4)); }); });
return undefined;
}
// back 120752
Value w15223(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90683 = c[0]; 
(void)({ const Value t202640 = P15_90683; ({ const Value t202641[] = {({ const Value t202642[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3923, undefined, t202642, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1477), Value(0.22)}), listed({Value(0.12), TX(1628), Value(0.1)}), listed({Value(0.3), TX(1477), Value(0.04)}), listed({Value(0.5), TX(1477), Value(0.12)}), listed({Value(0.7), TX(1628), Value(0.08)}), listed({Value(0.9), TX(1477), Value(0.04)}), listed({Value(1.0), TX(1477), Value(0.24)})})}; invoke(t202640, NM(1854), SITE(133658), t202641, uint32_t(4)); }); });
(void)f4878(P15_90683, 121.0, 122.0, 390.0, made(SHAPE(2109), {listed({Value(30.0), Value(74.0)})}));
{ double y_90684 = 140.0;
for (; (y_90684 < 380.0); (void)(y_90684 = (y_90684 + 22.0))) {
(void)({ const Value t202644 = P15_90683; ({ const Value t202645[] = {glue({TX(9082), Value(y_90684), TX(9083), Value((y_90684 - 3.0))}), Value(1.6), TX(2555), Value(0.8)}; invoke(t202644, NM(1855), SITE(133659), t202645, uint32_t(4)); }); });
} }
(void)f4879(P15_90683, 118.0, undefined);
(void)({ const Value t202646[] = {P15_90683, Value(128.0)}; call(G.sheets_4000, undefined, t202646, uint32_t(2)); });
(void)({ const Value t202647[] = {P15_90683, Value(118.0), Value(393.4)}; call(G.tops_4002, undefined, t202647, uint32_t(3)); });
(void)({ const Value t202648[] = {P15_90683, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_4001, undefined, t202648, uint32_t(4)); });
return undefined;
}
// lamps 121268
Value w15257(const Call& c) { Globals& G = *now_; (void)c;     Value P16_90766 = c[0]; 
(void)({ const Value t203109 = P16_90766; ({ const Value t203110[] = {({ const Value t203111[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx_3923, undefined, t203111, uint32_t(5)); }), TX(2555)}; invoke(t203109, NM(121), SITE(133806), t203110, uint32_t(2)); }); });
for (Walk t203112(listed({Value(82.0), Value(102.0)})); t203112.next();) { Value x_90767 = t203112.now();
(void)f4854(P16_90766, TX(202), x_90767, 122.0, 8.6, TX(1476), undefined);
}
(void)({ const Value t203113 = P16_90766; ({ const Value t203114[] = {TX(1905), ({ const Value t203115[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx_3923, undefined, t203115, uint32_t(5)); })}; invoke(t203113, NM(272), SITE(133807), t203114, uint32_t(2)); }); });
return undefined;
}
// back 122031
Value w15321(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90918 = c[0]; 
(void)({ const Value t203953 = P15_90918; ({ const Value t203954[] = {({ const Value t203955[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3923, undefined, t203955, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t203953, NM(196), SITE(134073), t203954, uint32_t(2)); }); });
(void)({ const Value t203956 = P15_90918; ({ const Value t203957[] = {TX(9165), Value(0.7), TX(2550), Value(0.6)}; invoke(t203956, NM(198), SITE(134074), t203957, uint32_t(4)); }); });
Value e_90919 = ({ const Value t203958[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_3922, undefined, t203958, uint32_t(6)); });
(void)({ const Value t203959 = P15_90918; ({ const Value t203960[] = {({ const Value t203961[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx_3923, undefined, t203961, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t203959, NM(196), SITE(134075), t203960, uint32_t(2)); }); });
(void)({ const Value t203962 = P15_90918; ({ const Value t203963[] = {e_90919, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t203962, NM(196), SITE(134076), t203963, uint32_t(2)); }); });
(void)({ const Value t203964 = P15_90918; ({ const Value t203965[] = {e_90919, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1628), Value(0.04)}), listed({Value(1.0), TX(1628), Value(0.26)})})}; invoke(t203964, NM(251), SITE(134077), t203965, uint32_t(4)); }); });
(void)({ const Value t203966 = P15_90918; ({ const Value t203967[] = {e_90919, Value(0.6), TX(1477), Value(0.8)}; invoke(t203966, NM(198), SITE(134078), t203967, uint32_t(4)); }); });
(void)({ const Value t203968 = P15_90918; ({ const Value t203969[] = {({ const Value t203970[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx_3923, undefined, t203970, uint32_t(4)); }), TX(2594), Value(0.6)}; invoke(t203968, NM(196), SITE(134079), t203969, uint32_t(3)); }); });
(void)({ const Value t203971 = P15_90918; ({ const Value t203972[] = {({ const Value t203973[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_3922, undefined, t203973, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t203971, NM(196), SITE(134080), t203972, uint32_t(2)); }); });
{ double i_90920 = 0.0;
for (; (i_90920 < 3.0); (i_90920 = (i_90920 + 1.0))) {
{
double a2_90921 = ((i_90920 * 2.094) + 0.5);
(void)({ const Value t203975 = P15_90918; ({ const Value t203976[] = {({ const Value t203977[] = {Value((9.0 * std::cos(a2_90921))), Value((72.0 + (9.0 * std::sin(a2_90921)))), Value(8.0), Value(5.6)}; call(G.ov_3924, undefined, t203977, uint32_t(4)); }), TX(2576)}; invoke(t203975, NM(196), SITE(134081), t203976, uint32_t(2)); }); });
}
} }
(void)({ const Value t203978 = P15_90918; ({ const Value t203979[] = {({ const Value t203980[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov_3924, undefined, t203980, uint32_t(3)); }), TX(2555)}; invoke(t203978, NM(196), SITE(134082), t203979, uint32_t(2)); }); });
(void)({ const Value t203981 = P15_90918; ({ const Value t203982[] = {({ const Value t203983[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx_3923, undefined, t203983, uint32_t(5)); }), TX(2555)}; invoke(t203981, NM(196), SITE(134083), t203982, uint32_t(2)); }); });
(void)({ const Value t203984[] = {P15_90918, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(9145), Value(false), Value(1.4)}; call(G.lam_7076, undefined, t203984, uint32_t(5)); });
(void)({ const Value t203985 = P15_90918; ({ const Value t203986[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t203985, NM(600), SITE(134084), t203986, uint32_t(4)); }); });
for (Walk t203987(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t203987.next();) { Value x_90922 = t203987.now();
(void)({ const Value t203988 = P15_90918; ({ const Value t203989[] = {({ const Value t203990[] = {Value((num(x_90922) - 4.0)), Value(38.0), add(x_90922, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx_3923, undefined, t203990, uint32_t(5)); }), TX(45)}; invoke(t203988, NM(196), SITE(134085), t203989, uint32_t(2)); }); });
}
return undefined;
}
// s 123491
Value w15432(const Call& c) { Globals& G = *now_; (void)c;     Value t_91205 = c[0]; 
return ({ const Value t205658[] = {t_91205, Value(function(w15433, "", 0, {t_91205}, 2))}; call(G.memo_4049, undefined, t205658, uint32_t(2)); });
}
// front 127791
Value w15610(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92265 = c[0]; 
(void)({ const Value t214503[] = {P15_92265, listed({listed({Value(11.0), Value(102.0), Value(9.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.6), Value(82.0), Value(7.4)}), listed({Value(20.6), Value(66.0), Value(6.2)})})}; call(G.limb4_4095, undefined, t214503, uint32_t(2)); });
(void)({ const Value t214504[] = {P15_92265, listed({listed({Value(20.4), Value(66.0), Value(6.4)}), listed({Value(19.0), Value(54.0), Value(5.4)}), listed({Value(19.6), Value(44.6), Value(5.2)})}), G.GLOVE_4097}; call(G.limb4_4095, undefined, t214504, uint32_t(3)); });
(void)({ const Value t214505 = P15_92265; ({ const Value t214506[] = {({ const Value t214507[] = {TX(10978)}; call(G.half2_4077, undefined, t214507, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t214505, NM(196), SITE(137624), t214506, uint32_t(2)); }); });
(void)({ const Value t214508 = P15_92265; ({ const Value t214509[] = {TX(10979), Value(2.0), TX(2576), Value(1.0)}; invoke(t214508, NM(1855), SITE(137625), t214509, uint32_t(4)); }); });
Value e_92266 = ({ const Value t214510[] = {TX(10980)}; call(G.shut_4079, undefined, t214510, uint32_t(1)); });
(void)({ const Value t214511 = P15_92265; ({ const Value t214512[] = {e_92266, listed({Value(34.0), Value(36.0), Value(38.0)})}; invoke(t214511, NM(196), SITE(137626), t214512, uint32_t(2)); }); });
(void)({ const Value t214513 = P15_92265; ({ const Value t214514[] = {e_92266, Value(44.0), Value(67.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t214513, NM(251), SITE(137627), t214514, uint32_t(4)); }); });
(void)({ const Value t214515 = P15_92265; ({ const Value t214516[] = {TX(10981), Value(2.6), TX(1499), Value(1.0)}; invoke(t214515, NM(1855), SITE(137628), t214516, uint32_t(4)); }); });
(void)({ const Value t214517[] = {P15_92265, ({ const Value t214518[] = {TX(10982)}; call(G.half2_4077, undefined, t214518, uint32_t(1)); }), Value(98.0), Value(146.0)}; call(G.back3_4096, undefined, t214517, uint32_t(4)); });
Value t_92267 = ({ const Value t214519[] = {TX(10983)}; call(G.half2_4077, undefined, t214519, uint32_t(1)); });
(void)({ const Value t214520 = P15_92265; ({ const Value t214521[] = {t_92267}; invoke(t214520, NM(196), SITE(137629), t214521, uint32_t(1)); }); });
(void)({ const Value t214522 = P15_92265; ({ const Value t214523[] = {t_92267, Value(72.0), Value(101.0), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(0.5), TX(1816), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t214522, NM(251), SITE(137630), t214523, uint32_t(4)); }); });
(void)({ const Value t214524 = P15_92265; ({ const Value t214525[] = {t_92267, Value((-18.6)), Value(18.6), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.2), TX(1816), Value(0.0)}), listed({Value(0.8), TX(1816), Value(0.0)}), listed({Value(1.0), TX(1816), Value(0.6)})})}; invoke(t214524, NM(1854), SITE(137631), t214525, uint32_t(4)); }); });
(void)({ const Value t214526 = P15_92265; ({ const Value t214527[] = {t_92267, Value(0.4), TX(2550), Value(0.7)}; invoke(t214526, NM(198), SITE(137632), t214527, uint32_t(4)); }); });
(void)({ const Value t214528 = P15_92265; ({ const Value t214529[] = {({ const Value t214530[] = {TX(10984)}; call(G.shut_4079, undefined, t214530, uint32_t(1)); }), TX(1477)}; invoke(t214528, NM(121), SITE(137633), t214529, uint32_t(2)); }); });
for (Walk t214531(listed({Value(79.0), Value(82.0), Value(85.0), Value(88.0)})); t214531.next();) { Value y_92270 = t214531.now();
(void)({ const Value t214532 = P15_92265; ({ const Value t214533[] = {glue({TX(9088), y_92270, TX(10985)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t214532, NM(1855), SITE(137634), t214533, uint32_t(4)); }); });
}
(void)({ const Value t214534[] = {P15_92265, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.8)}), listed({Value(38.6), Value(120.6), Value(4.2)})})}; call(G.limb4_4095, undefined, t214534, uint32_t(2)); });
(void)({ const Value t214535[] = {P15_92265, Value(154.0), Value(1.0), Value(1.0)}; call(G.hat2_4098, undefined, t214535, uint32_t(4)); });
(void)({ const Value t214536[] = {P15_92265, ({ const Value t214537[] = {TX(10986)}; call(G.run4_4080, undefined, t214537, uint32_t(1)); }), Value(2.1), TX(2576)}; call(G.tube6_4103, undefined, t214536, uint32_t(4)); });
(void)({ const Value t214538 = P15_92265; ({ const Value t214539[] = {TX(10987), Value(1.4), TX(2576), Value(1.0)}; invoke(t214538, NM(198), SITE(137635), t214539, uint32_t(4)); }); });
(void)({ const Value t214540 = P15_92265; ({ const Value t214541[] = {({ const Value t214542[] = {TX(10967)}; call(G.run4_4080, undefined, t214542, uint32_t(1)); }), Value(0.9), TX(2576), Value(1.0)}; invoke(t214540, NM(1855), SITE(137636), t214541, uint32_t(4)); }); });
(void)({ const Value t214543[] = {P15_92265, TX(10966), Value(3.4), TX(1477), Value(0.1)}; call(G.tube6_4103, undefined, t214543, uint32_t(5)); });
(void)({ const Value t214544[] = {P15_92265, listed({listed({Value(36.0), Value(119.4), Value(4.2)}), listed({Value(40.0), Value(118.6), Value(4.2)})}), G.GLOVE_4097}; call(G.limb4_4095, undefined, t214544, uint32_t(3)); });
for (Walk t214545(listed({listed({TX(10988), Value(3.6), TX(2576)}), listed({TX(10989), Value(4.4), TX(2594)}), listed({TX(10990), Value(6.0), ({ const Value t214547[] = {P15_92265}; call(G.second2_4104, undefined, t214547, uint32_t(1)); })})})); t214545.next();) { const Value t214546 = listOf(t214545.now()); Value d_92271 = element(t214546, 0.0); Value w_92272 = element(t214546, 1.0); Value q2_92273 = element(t214546, 2.0);
{
(void)({ const Value t214548 = P15_92265; ({ const Value t214549[] = {d_92271, add(w_92272, Value(0.5)), TX(1477), Value(0.7)}; invoke(t214548, NM(1855), SITE(137637), t214549, uint32_t(4)); }); });
(void)({ const Value t214550 = P15_92265; ({ const Value t214551[] = {d_92271, w_92272, q2_92273, Value(1.0)}; invoke(t214550, NM(1855), SITE(137638), t214551, uint32_t(4)); }); });
(void)({ const Value t214552 = P15_92265; ({ const Value t214553[] = {d_92271, Value((num(w_92272) * 0.25)), TX(1628), Value(0.25)}; invoke(t214552, NM(1855), SITE(137639), t214553, uint32_t(4)); }); });
}
}
{ double y_92274 = 56.0;
for (; (y_92274 < 88.0); (void)(y_92274 = (y_92274 + 2.4))) {
(void)({ const Value t214555 = P15_92265; ({ const Value t214556[] = {glue({TX(10991), ({ const Value t214557[] = {Value(y_92274)}; call(G.R_4073, undefined, t214557, uint32_t(1)); }), TX(10992)}), Value(0.5), TX(1477), Value(0.5)}; invoke(t214555, NM(1855), SITE(137640), t214556, uint32_t(4)); }); });
} }
(void)({ const Value t214558 = P15_92265; ({ const Value t214559[] = {({ const Value t214560[] = {TX(10993)}; call(G.shut_4079, undefined, t214560, uint32_t(1)); }), ({ const Value t214561[] = {P15_92265}; call(G.second2_4104, undefined, t214561, uint32_t(1)); })}; invoke(t214558, NM(121), SITE(137641), t214559, uint32_t(2)); }); });
(void)({ const Value t214562[] = {P15_92265, Value(34.7), Value(8.4), Value(1.0)}; call(G.tread_4102, undefined, t214562, uint32_t(4)); });
(void)({ const Value t214563 = P15_92265; ({ const Value t214564[] = {({ const Value t214565[] = {Value(5.4), Value(22.0), Value(1.0), Value(25.0), Value(0.4)}; call(G.box6_4082, undefined, t214565, uint32_t(5)); }), TX(2576)}; invoke(t214563, NM(196), SITE(137642), t214564, uint32_t(2)); }); });
(void)({ const Value t214566 = P15_92265; ({ const Value t214567[] = {({ const Value t214568[] = {TX(10994)}; call(G.shut_4079, undefined, t214568, uint32_t(1)); }), TX(2555)}; invoke(t214566, NM(196), SITE(137643), t214567, uint32_t(2)); }); });
(void)({ const Value t214569 = P15_92265; ({ const Value t214570[] = {({ const Value t214571[] = {Value(10.2), Value(34.7), Value(2.2)}; call(G.ov2_4081, undefined, t214571, uint32_t(3)); }), TX(2576)}; invoke(t214569, NM(121), SITE(137644), t214570, uint32_t(2)); }); });
Value g_92268 = ({ const Value t214572[] = {TX(10995)}; call(G.half2_4077, undefined, t214572, uint32_t(1)); });
(void)({ const Value t214573 = P15_92265; ({ const Value t214574[] = {g_92268}; invoke(t214573, NM(196), SITE(137645), t214574, uint32_t(1)); }); });
(void)({ const Value t214575 = P15_92265; ({ const Value t214576[] = {g_92268, Value(78.6), Value(92.6), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.22), TX(1816), Value(0.5)}), listed({Value(0.28), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t214575, NM(251), SITE(137646), t214576, uint32_t(4)); }); });
(void)({ const Value t214577 = P15_92265; ({ const Value t214578[] = {g_92268, Value(0.4), TX(2550), Value(0.75)}; invoke(t214577, NM(198), SITE(137647), t214578, uint32_t(4)); }); });
Value m3_92269 = ({ const Value t214579[] = {TX(10996)}; call(G.half2_4077, undefined, t214579, uint32_t(1)); });
(void)({ const Value t214580 = P15_92265; ({ const Value t214581[] = {m3_92269}; invoke(t214580, NM(196), SITE(137648), t214581, uint32_t(1)); }); });
(void)({ const Value t214582 = P15_92265; ({ const Value t214583[] = {m3_92269, Value(94.0), Value(124.0), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.45), TX(1816), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t214582, NM(251), SITE(137649), t214583, uint32_t(4)); }); });
(void)({ const Value t214584 = P15_92265; ({ const Value t214585[] = {m3_92269, Value((-11.0)), Value(11.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.25), TX(1816), Value(0.0)}), listed({Value(0.75), TX(1816), Value(0.0)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t214584, NM(1854), SITE(137650), t214585, uint32_t(4)); }); });
(void)({ const Value t214586 = P15_92265; ({ const Value t214587[] = {m3_92269, Value(0.45), TX(2550), Value(0.75)}; invoke(t214586, NM(198), SITE(137651), t214587, uint32_t(4)); }); });
(void)({ const Value t214588 = P15_92265; ({ const Value t214589[] = {({ const Value t214590[] = {TX(10997)}; call(G.half2_4077, undefined, t214590, uint32_t(1)); }), TX(1477)}; invoke(t214588, NM(196), SITE(137652), t214589, uint32_t(2)); }); });
(void)({ const Value t214591 = P15_92265; ({ const Value t214592[] = {TX(202), ({ const Value t214593[] = {TX(10998)}; call(G.shut_4079, undefined, t214593, uint32_t(1)); }), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t214591, NM(272), SITE(137653), t214592, uint32_t(3)); }); });
(void)({ const Value t214594 = P15_92265; ({ const Value t214595[] = {({ const Value t214596[] = {TX(10999)}; call(G.half2_4077, undefined, t214596, uint32_t(1)); }), Value(107.0), Value(118.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t214594, NM(251), SITE(137654), t214595, uint32_t(4)); }); });
for (Walk t214597(listed({Value((-4.5)), Value((-1.5)), Value(1.5), Value(4.5)})); t214597.next();) { Value x_92275 = t214597.now();
(void)({ const Value t214598 = P15_92265; ({ const Value t214599[] = {glue({TX(1694), x_92275, TX(11000)}), Value(0.25), TX(2555), Value(0.4)}; invoke(t214598, NM(198), SITE(137655), t214599, uint32_t(4)); }); });
}
return undefined;
}
// dash 128246
Value w15637(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92421 = c[0]; 
(void)({ const Value t215245 = P15_92421; ({ const Value t215246[] = {TX(11108), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t215245, NM(196), SITE(137887), t215246, uint32_t(2)); }); });
(void)({ const Value t215247 = P15_92421; ({ const Value t215248[] = {TX(11109), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t215247, NM(251), SITE(137888), t215248, uint32_t(4)); }); });
(void)({ const Value t215249 = P15_92421; ({ const Value t215250[] = {TX(11110), TX(1477)}; invoke(t215249, NM(196), SITE(137889), t215250, uint32_t(2)); }); });
(void)({ const Value t215251 = P15_92421; ({ const Value t215252[] = {TX(11111), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t215251, NM(198), SITE(137890), t215252, uint32_t(4)); }); });

(void)f15638(30.0, (-24.0), 9.0, 8.0, P15_92421);
(void)({ const Value t215253 = P15_92421; ({ const Value t215254[] = {TX(11112), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t215253, NM(251), SITE(137891), t215254, uint32_t(4)); }); });
(void)({ const Value t215255 = P15_92421; ({ const Value t215256[] = {TX(11113), Value(0.5), TX(1477), Value(0.6)}; invoke(t215255, NM(198), SITE(137892), t215256, uint32_t(4)); }); });
(void)f15638((-47.0), (-22.0), 12.4, 5.0, P15_92421);
(void)f15638((-33.6), (-22.0), 12.4, 5.0, P15_92421);
(void)f15638((-73.0), (-22.6), 9.4, 5.6, P15_92421);
for (Walk t215257(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t215257.next();) { Value x_92428 = t215257.now();
{
(void)({ const Value t215258 = P15_92421; ({ const Value t215259[] = {({ const Value t215260[] = {x_92428, Value((-29.4)), Value(3.0)}; call(G.ell_4130, undefined, t215260, uint32_t(3)); }), TX(1477)}; invoke(t215258, NM(196), SITE(137893), t215259, uint32_t(2)); }); });
(void)({ const Value t215261 = P15_92421; ({ const Value t215262[] = {({ const Value t215263[] = {x_92428, Value((-29.4)), Value(2.1)}; call(G.ell_4130, undefined, t215263, uint32_t(3)); }), TX(2555)}; invoke(t215261, NM(196), SITE(137894), t215262, uint32_t(2)); }); });
(void)({ const Value t215264 = P15_92421; ({ const Value t215265[] = {glue({TX(1694), x_92428, TX(11114), add(x_92428, Value(0.9)), TX(11115)}), Value(0.4), TX(2594), Value(0.9)}; invoke(t215264, NM(198), SITE(137895), t215265, uint32_t(4)); }); });
}
}
(void)({ const Value t215266 = P15_92421; ({ const Value t215267[] = {({ const Value t215268[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box7_4131, undefined, t215268, uint32_t(5)); }), TX(1477)}; invoke(t215266, NM(196), SITE(137896), t215267, uint32_t(2)); }); });
(void)({ const Value t215269 = P15_92421; ({ const Value t215270[] = {({ const Value t215271[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box7_4131, undefined, t215271, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t215269, NM(196), SITE(137897), t215270, uint32_t(2)); }); });
(void)({ const Value t215272 = P15_92421; ({ const Value t215273[] = {({ const Value t215274[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box7_4131, undefined, t215274, uint32_t(5)); }), TX(1477)}; invoke(t215272, NM(196), SITE(137898), t215273, uint32_t(2)); }); });
(void)({ const Value t215275 = P15_92421; ({ const Value t215276[] = {({ const Value t215277[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_4130, undefined, t215277, uint32_t(3)); }), TX(45)}; invoke(t215275, NM(196), SITE(137899), t215276, uint32_t(2)); }); });
(void)({ const Value t215278 = P15_92421; ({ const Value t215279[] = {({ const Value t215280[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_4130, undefined, t215280, uint32_t(3)); }), TX(1477)}; invoke(t215278, NM(196), SITE(137900), t215279, uint32_t(2)); }); });
(void)({ const Value t215281 = P15_92421; ({ const Value t215282[] = {({ const Value t215283[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_4130, undefined, t215283, uint32_t(3)); }), Value(0.7), TX(2594), Value(0.9)}; invoke(t215281, NM(198), SITE(137901), t215282, uint32_t(4)); }); });
(void)({ const Value t215284 = P15_92421; ({ const Value t215285[] = {TX(11116), Value(1.4), TX(2576), Value(1.0)}; invoke(t215284, NM(198), SITE(137902), t215285, uint32_t(4)); }); });
(void)({ const Value t215286 = P15_92421; ({ const Value t215287[] = {({ const Value t215288[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_4130, undefined, t215288, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(2577)}), listed({Value(1.0), TX(1476)})})}; invoke(t215286, NM(251), SITE(137903), t215287, uint32_t(4)); }); });
(void)({ const Value t215289 = P15_92421; ({ const Value t215290[] = {TX(11117), Value(0.5), TX(1477), Value(0.7)}; invoke(t215289, NM(198), SITE(137904), t215290, uint32_t(4)); }); });
(void)({ const Value t215291[] = {P15_92421, Value((-52.0)), Value(20.0)}; call(G.mirror7_4136, undefined, t215291, uint32_t(3)); });
return undefined;
}
// function 128955
Value w15663(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_92543 = c.fn->held_()[0]; const double c2_92545 = num(c.fn->held_()[1]); const double s2_92546 = num(c.fn->held_()[2]);  const Value t216454 = listOf(c[0]); Value r_92551 = element(t216454, 0.0); Value q2_92552 = element(t216454, 1.0); 
return ({ const Value t216455 = P15_92543; ({ const Value t216456[] = {({ Arr* t216457 = array(2); spread(t216457, ({ const Value t216460 = ({ const Value t216458 = f15662(r_92551, 0.0, c2_92545, s2_92546); ({ const Value t216459[] = {TX(1)}; invoke(t216458, NM(20), SITE(138376), t216459, uint32_t(1)); }); }); ({ const Value t216461[] = {global(NM(1073), SITE(138377))}; invoke(t216460, NM(16), SITE(138378), t216461, uint32_t(1)); }); })); t216457->push(q2_92552); const Value t216457r = call(G.ell_4130, undefined, t216457->a, uint32_t(t216457->n)); keep(t216457); t216457r; }), TX(1477)}; invoke(t216455, NM(196), SITE(138379), t216456, uint32_t(2)); }); });
}
// bonnet 129060
Value w15666(const Call& c) { (void)c;     Value P15_92572 = c[0]; 
(void)({ const Value t216606 = P15_92572; ({ const Value t216607[] = {TX(11426), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t216606, NM(251), SITE(138440), t216607, uint32_t(4)); }); });
(void)({ const Value t216608 = P15_92572; ({ const Value t216609[] = {TX(11427), Value(0.4), TX(2550), Value(0.6)}; invoke(t216608, NM(198), SITE(138441), t216609, uint32_t(4)); }); });
(void)({ const Value t216610 = P15_92572; ({ const Value t216611[] = {TX(11428), Value(0.9), TX(1477), Value(1.0)}; invoke(t216610, NM(198), SITE(138442), t216611, uint32_t(4)); }); });
(void)({ const Value t216612 = P15_92572; ({ const Value t216613[] = {TX(11429), Value(0.9), TX(1477), Value(1.0)}; invoke(t216612, NM(198), SITE(138443), t216613, uint32_t(4)); }); });
return undefined;
}
// function 129627
Value w15692(const Call& c) { (void)c;     const Value t217591 = listOf(c[0]); Value x_92733 = element(t217591, 0.0); Value y_92734 = element(t217591, 1.0); Value c2_92735 = element(t217591, 2.0); 
return listed({Value((-num(x_92733))), y_92734, c2_92735});
}
// front 130219
Value w15727(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92897 = c[0]; 
(void)({ const Value t218659 = P15_92897; ({ const Value t218660[] = {Value(68.0), Value(33.8), Value(20.8)}; invoke(t218659, NM(568), SITE(139243), t218660, uint32_t(3)); }); });
(void)({ const Value t218661 = P15_92897; ({ const Value t218662[] = {TX(11830), TX(1477)}; invoke(t218661, NM(196), SITE(139244), t218662, uint32_t(2)); }); });
Value O2_92898 = ({ const Value t218663[] = {listed({listed({Value(57.0), Value(21.6), Value(1.0)}), listed({Value(64.0), Value(24.6)}), listed({Value(73.0), Value(31.0)}), listed({Value(78.4), Value(39.6)}), listed({Value(80.0), Value(50.0)}), listed({Value(79.4), Value(61.0)}), listed({Value(77.0), Value(70.6)}), listed({Value(72.6), Value(78.6)}), listed({Value(67.0), Value(82.2)}), listed({Value(63.6), Value(83.0), Value(1.0)}), listed({Value(60.8), Value(94.0)}), listed({Value(57.0), Value(106.0)}), listed({Value(52.4), Value(112.4)}), listed({Value(44.0), Value(116.4)}), listed({Value(25.0), Value(120.0)}), listed({Value(0.0), Value(121.0)})})}; call(G.hull5_4160, undefined, t218663, uint32_t(1)); });
(void)({ const Value t218664[] = {P15_92897, O2_92898, Value(80.0), Value(121.0), made(SHAPE(699), {Value(0.4)})}; call(G.shell3_4164, undefined, t218664, uint32_t(5)); });
(void)({ const Value t218665[] = {P15_92897, ({ const Value t218666[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(54.0), Value(82.0), Value(1.0)}), listed({Value(63.0), Value(82.4), Value(1.0)}), listed({Value(60.0), Value(94.0)}), listed({Value(56.0), Value(105.6)}), listed({Value(51.4), Value(111.0)}), listed({Value(44.0), Value(113.8)}), listed({Value(0.0), Value(117.0)})})}; call(G.hull5_4160, undefined, t218666, uint32_t(1)); }), ({ const Value t218667[] = {listed({listed({Value(0.0), Value(84.4)}), listed({Value(55.6), Value(83.8), Value(1.0)}), listed({Value(51.6), Value(98.0)}), listed({Value(47.0), Value(109.4)}), listed({Value(43.0), Value(111.6)}), listed({Value(0.0), Value(114.8)})})}; call(G.hull5_4160, undefined, t218667, uint32_t(1)); }), Value(84.0), Value(114.0), listed({listed({Value(17.0), Value(84.0), Value(19.0), Value(15.0)})})}; call(G.pane7_4165, undefined, t218665, uint32_t(6)); });
(void)({ const Value t218668 = P15_92897; ({ const Value t218669[] = {TX(11831), listed({Value(58.0), Value(74.0), Value(84.0)})}; invoke(t218668, NM(121), SITE(139245), t218669, uint32_t(2)); }); });
(void)({ const Value t218670 = P15_92897; ({ const Value t218671[] = {TX(11832), Value(0.8), TX(1476), Value(0.85)}; invoke(t218670, NM(1855), SITE(139246), t218671, uint32_t(4)); }); });
(void)({ const Value t218672 = P15_92897; ({ const Value t218673[] = {TX(11833), Value(0.8), TX(1476), Value(0.7)}; invoke(t218672, NM(198), SITE(139247), t218673, uint32_t(4)); }); });
(void)({ const Value t218674 = P15_92897; ({ const Value t218675[] = {TX(11834), TX(1477)}; invoke(t218674, NM(121), SITE(139248), t218675, uint32_t(2)); }); });
(void)({ const Value t218676 = P15_92897; ({ const Value t218677[] = {TX(11835), Value(0.7), TX(2576)}; invoke(t218676, NM(198), SITE(139249), t218677, uint32_t(3)); }); });
(void)({ const Value t218678 = P15_92897; ({ const Value t218679[] = {TX(11836), Value(0.7), TX(2576)}; invoke(t218678, NM(198), SITE(139250), t218679, uint32_t(3)); }); });
(void)({ const Value t218680 = P15_92897; ({ const Value t218681[] = {({ const Value t218682[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(44.0), Value(46.0)}), listed({Value(47.0), Value(60.0)}), listed({Value(47.0), Value(72.0)}), listed({Value(54.0), Value(81.0), Value(1.0)}), listed({Value(40.0), Value(82.4)}), listed({Value(0.0), Value(83.4)})})}; call(G.hull5_4160, undefined, t218682, uint32_t(1)); }), Value(46.0), Value(84.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.18)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t218680, NM(251), SITE(139251), t218681, uint32_t(4)); }); });
(void)({ const Value t218683[] = {P15_92897, TX(11837), Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1816), Value(0.0)}), listed({Value(0.45), TX(1816), Value(0.5)}), listed({Value(1.0), TX(1816), Value(0.2)})})}; call(G.side4_4168, undefined, t218683, uint32_t(5)); });
(void)({ const Value t218684 = P15_92897; ({ const Value t218685[] = {TX(11838), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t218684, NM(1856), SITE(139252), t218685, uint32_t(4)); }); });
(void)({ const Value t218686 = P15_92897; ({ const Value t218687[] = {TX(11839), Value(0.4), TX(2550), Value(0.7)}; invoke(t218686, NM(198), SITE(139253), t218687, uint32_t(4)); }); });
(void)({ const Value t218688 = P15_92897; ({ const Value t218689[] = {TX(11840), Value(71.0), Value(84.0), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(0.4), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.75)})})}; invoke(t218688, NM(251), SITE(139254), t218689, uint32_t(4)); }); });
(void)({ const Value t218690 = P15_92897; ({ const Value t218691[] = {TX(11840), Value((-12.0)), Value(12.0), listed({listed({Value(0.0), TX(1816), Value(0.1)}), listed({Value(0.14), TX(1816), Value(0.4)}), listed({Value(0.4), TX(1816), Value(0.0)}), listed({Value(0.6), TX(1816), Value(0.0)}), listed({Value(0.86), TX(1816), Value(0.4)}), listed({Value(1.0), TX(1816), Value(0.1)})})}; invoke(t218690, NM(1854), SITE(139255), t218691, uint32_t(4)); }); });
(void)({ const Value t218692 = P15_92897; ({ const Value t218693[] = {({ const Value t218694[] = {Value(44.6), Value(81.4), Value(1.6), Value(1.0)}; call(G.el_4163, undefined, t218694, uint32_t(4)); }), TX(1476)}; invoke(t218692, NM(121), SITE(139256), t218693, uint32_t(2)); }); });
(void)({ const Value t218695 = P15_92897; ({ const Value t218696[] = {TX(11841), Value(0.5), TX(1476), Value(0.9)}; invoke(t218695, NM(1855), SITE(139257), t218696, uint32_t(4)); }); });
for (Walk t218697(listed({listed({Value((-23.0)), Value(56.6)}), listed({Value(0.0), Value(58.2)}), listed({Value(23.0), Value(56.6)})})); t218697.next();) { const Value t218698 = listOf(t218697.now()); Value x_92899 = element(t218698, 0.0); Value y_92900 = element(t218698, 1.0);
{
(void)({ const Value t218699 = P15_92897; ({ const Value t218700[] = {glue({TX(1694), Value((num(x_92899) - 9.0)), TX(1), add(y_92900, Value(2.6)), TX(2547), add(x_92899, Value(9.0)), TX(1), add(y_92900, Value(2.6)), TX(2571), add(x_92899, Value(9.0)), TX(1), Value((num(y_92900) - 3.6)), TX(220), Value((num(x_92899) - 9.0)), TX(1), Value((num(y_92900) - 3.6)), TX(220), Value((num(x_92899) - 9.0)), TX(1), add(y_92900, Value(2.6))}), Value(0.35), TX(2550), Value(0.65)}; invoke(t218699, NM(198), SITE(139258), t218700, uint32_t(4)); }); });
(void)({ const Value t218701 = P15_92897; ({ const Value t218702[] = {({ const Value t218703[] = {x_92899, Value((num(y_92900) - 2.2)), Value(1.9), Value(0.6)}; call(G.el_4163, undefined, t218703, uint32_t(4)); }), TX(1476)}; invoke(t218701, NM(196), SITE(139259), t218702, uint32_t(2)); }); });
}
}
(void)({ const Value t218704 = P15_92897; ({ const Value t218705[] = {TX(11842), Value(0.35), TX(2550), Value(0.6)}; invoke(t218704, NM(198), SITE(139260), t218705, uint32_t(4)); }); });
(void)({ const Value t218706 = P15_92897; ({ const Value t218707[] = {({ const Value t218708[] = {Value(0.0), Value(67.6), Value(1.6), Value(0.5)}; call(G.el_4163, undefined, t218708, uint32_t(4)); }), TX(1476)}; invoke(t218706, NM(196), SITE(139261), t218707, uint32_t(2)); }); });
(void)({ const Value t218709 = P15_92897; ({ const Value t218710[] = {({ const Value t218711[] = {Value(61.4), Value(57.4), Value(12.6), Value(13.2)}; call(G.el_4163, undefined, t218711, uint32_t(4)); }), TX(1477), Value(0.9)}; invoke(t218709, NM(121), SITE(139262), t218710, uint32_t(3)); }); });
(void)({ const Value t218712 = P15_92897; ({ const Value t218713[] = {({ const Value t218714[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_4163, undefined, t218714, uint32_t(4)); }), TX(1476)}; invoke(t218712, NM(121), SITE(139263), t218713, uint32_t(2)); }); });
(void)({ const Value t218715 = P15_92897; ({ const Value t218716[] = {({ const Value t218717[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_4163, undefined, t218717, uint32_t(4)); }), Value(44.0), Value(71.0), listed({listed({Value(0.0), TX(2576), Value(0.9)}), listed({Value(0.5), TX(1476), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t218715, NM(1856), SITE(139264), t218716, uint32_t(4)); }); });
(void)({ const Value t218718 = P15_92897; ({ const Value t218719[] = {({ const Value t218720[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_4163, undefined, t218720, uint32_t(4)); }), TX(1470)}; invoke(t218718, NM(121), SITE(139265), t218719, uint32_t(2)); }); });
(void)({ const Value t218721 = P15_92897; ({ const Value t218722[] = {({ const Value t218723[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_4163, undefined, t218723, uint32_t(4)); }), Value(45.0), Value(69.0), listed({listed({Value(0.0), TX(1409), Value(0.25)}), listed({Value(0.35), TX(1816), Value(0.4)}), listed({Value(1.0), TX(1816), Value(0.9)})})}; invoke(t218721, NM(1856), SITE(139266), t218722, uint32_t(4)); }); });
(void)({ const Value t218724[] = {P15_92897, Value(61.2), Value(58.8), Value(8.2), TX(202)}; call(G.glassRound_4170, undefined, t218724, uint32_t(5)); });
(void)({ const Value t218725 = P15_92897; ({ const Value t218726[] = {TX(11843), TX(1628), Value(0.4)}; invoke(t218725, NM(121), SITE(139267), t218726, uint32_t(3)); }); });
(void)({ const Value t218727 = P15_92897; ({ const Value t218728[] = {({ const Value t218729[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_4163, undefined, t218729, uint32_t(4)); }), TX(1476)}; invoke(t218727, NM(196), SITE(139268), t218728, uint32_t(2)); }); });
(void)({ const Value t218730 = P15_92897; ({ const Value t218731[] = {({ const Value t218732[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_4163, undefined, t218732, uint32_t(4)); }), Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(2576), Value(0.8)}), listed({Value(0.5), TX(1476), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t218730, NM(251), SITE(139269), t218731, uint32_t(4)); }); });
(void)({ const Value t218733 = P15_92897; ({ const Value t218734[] = {({ const Value t218735[] = {Value(0.0), Value(39.8), Value(26.4), Value(6.5)}; call(G.el_4163, undefined, t218735, uint32_t(4)); }), TX(1477)}; invoke(t218733, NM(196), SITE(139270), t218734, uint32_t(2)); }); });
{ double x_92901 = (-23.6);
for (; (x_92901 < 25.0); (void)(x_92901 = (x_92901 + 1.9))) {
{
double h4_92902 = ((6.0 * std::sqrt((1.0 - Jpow((x_92901 / 26.4), 2.0)))) * 0.92);
(void)({ const Value t218737 = P15_92897; ({ const Value t218738[] = {glue({TX(1694), Value(x_92901), TX(1), Value((39.8 - h4_92902)), TX(2547), Value(x_92901), TX(1), Value((39.8 + h4_92902))}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t218737, NM(198), SITE(139271), t218738, uint32_t(4)); }); });
}
} }
for (Walk t218739(listed({Value(36.0), Value(37.9), Value(39.8), Value(41.7), Value(43.6)})); t218739.next();) { Value y_92903 = t218739.now();
{
double h4_92904 = ((26.4 * std::sqrt((1.0 - Jpow(((num(y_92903) - 39.8) / 6.5), 2.0)))) * 0.96);
(void)({ const Value t218740 = P15_92897; ({ const Value t218741[] = {glue({TX(1694), Value((-h4_92904)), TX(1), y_92903, TX(2547), Value(h4_92904), TX(1), y_92903}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t218740, NM(198), SITE(139272), t218741, uint32_t(4)); }); });
}
}
(void)({ const Value t218742 = P15_92897; ({ const Value t218743[] = {({ const Value t218744[] = {Value(34.4), Value(32.4), Value(16.0), Value(10.2), Value(2.2)}; call(G.rr_4162, undefined, t218744, uint32_t(5)); }), TX(1477)}; invoke(t218742, NM(121), SITE(139273), t218743, uint32_t(2)); }); });
(void)({ const Value t218745 = P15_92897; ({ const Value t218746[] = {({ const Value t218747[] = {Value(34.8), Value(32.8), Value(15.2), Value(9.4), Value(2.0)}; call(G.rr_4162, undefined, t218747, uint32_t(5)); }), TX(1476)}; invoke(t218745, NM(121), SITE(139274), t218746, uint32_t(2)); }); });
(void)({ const Value t218748 = P15_92897; ({ const Value t218749[] = {({ const Value t218750[] = {Value(35.8), Value(33.8), Value(13.2), Value(7.4), Value(1.4)}; call(G.rr_4162, undefined, t218750, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t218748, NM(121), SITE(139275), t218749, uint32_t(2)); }); });
{ double x_92905 = 37.4;
for (; (x_92905 < 48.6); (void)(x_92905 = (x_92905 + 1.5))) {
(void)({ const Value t218752 = P15_92897; ({ const Value t218753[] = {glue({TX(1694), Value(x_92905), TX(11844), Value(x_92905), TX(11845)}), Value(0.22), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.7)}; invoke(t218752, NM(1855), SITE(139276), t218753, uint32_t(4)); }); });
} }
(void)({ const Value t218754 = P15_92897; ({ const Value t218755[] = {({ const Value t218756[] = {Value(57.4), Value(38.0), Value(4.7)}; call(G.el_4163, undefined, t218756, uint32_t(3)); }), TX(1477)}; invoke(t218754, NM(121), SITE(139277), t218755, uint32_t(2)); }); });
(void)({ const Value t218757 = P15_92897; ({ const Value t218758[] = {TX(11846), Value(0.4), TX(1409), Value(0.5)}; invoke(t218757, NM(1855), SITE(139278), t218758, uint32_t(4)); }); });
(void)({ const Value t218759 = P15_92897; ({ const Value t218760[] = {({ const Value t218761[] = {Value(76.0), Value(44.6), Value(3.1)}; call(G.el_4163, undefined, t218761, uint32_t(3)); }), TX(1477)}; invoke(t218759, NM(121), SITE(139279), t218760, uint32_t(2)); }); });
(void)({ const Value t218762 = P15_92897; ({ const Value t218763[] = {({ const Value t218764[] = {Value(76.0), Value(44.6), Value(2.8)}; call(G.el_4163, undefined, t218764, uint32_t(3)); }), TX(1476)}; invoke(t218762, NM(121), SITE(139280), t218763, uint32_t(2)); }); });
(void)({ const Value t218765 = P15_92897; ({ const Value t218766[] = {TX(1905), ({ const Value t218767[] = {Value(76.0), Value(44.6), Value(2.1)}; call(G.el_4163, undefined, t218767, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(150.0)})}; invoke(t218765, NM(272), SITE(139281), t218766, uint32_t(3)); }); });
(void)({ const Value t218768 = P15_92897; ({ const Value t218769[] = {TX(11847), TX(1477)}; invoke(t218768, NM(196), SITE(139282), t218769, uint32_t(2)); }); });
(void)({ const Value t218770 = P15_92897; ({ const Value t218771[] = {TX(11848), TX(1477), Value(0.85)}; invoke(t218770, NM(196), SITE(139283), t218771, uint32_t(3)); }); });
return undefined;
}
// T5 131520
Value f15784(double d_93252) { 
return glue({TX(1694), Value((14.4 - d_93252)), TX(1), Value((77.0 + d_93252)), TX(2571), Value((13.8 - d_93252)), TX(1), Value(74.6), TX(220), Value((13.8 - d_93252)), TX(1), Value(72.6), TX(220), Value((14.4 - d_93252)), TX(1), Value((71.6 - d_93252)), TX(12250), Value((71.4 - d_93252)), TX(12251), Value((71.2 - d_93252)), TX(12252), Value((69.6 - d_93252)), TX(12245), Value((69.4 - d_93252)), TX(2547), Value((79.6 + d_93252)), TX(1), Value((69.6 - d_93252)), TX(2571), Value((80.8 + d_93252)), TX(12253), Value((81.4 + d_93252)), TX(11345), Value((81.2 + d_93252)), TX(1), Value((77.4 + d_93252)), TX(11365), Value((78.0 + d_93252)), TX(12254), Value((78.0 + d_93252)), TX(2653), Value((77.2 + d_93252)), TX(12255), Value((77.1 + d_93252)), TX(2548)});
}
// front 132208
Value w15806(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93432 = c[0]; 
Value D10_93433 = ({ const Value t222029[] = {G.F39_4203}; call(G.sym_4128, undefined, t222029, uint32_t(1)); });
(void)({ const Value t222030 = P15_93432; ({ const Value t222031[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t222030, NM(568), SITE(140565), t222031, uint32_t(3)); }); });
(void)({ const Value t222032 = P15_93432; ({ const Value t222033[] = {TX(12504), TX(1470)}; invoke(t222032, NM(121), SITE(140566), t222033, uint32_t(2)); }); });
(void)({ const Value t222034 = P15_93432; ({ const Value t222035[] = {TX(12502), TX(1470)}; invoke(t222034, NM(196), SITE(140567), t222035, uint32_t(2)); }); });
(void)({ const Value t222036[] = {P15_93432, Value(118.0), Value(13.0), Value(22.0)}; call(G.under9_4134, undefined, t222036, uint32_t(4)); });
(void)({ const Value t222037 = P15_93432; ({ const Value t222038[] = {D10_93433}; invoke(t222037, NM(196), SITE(140568), t222038, uint32_t(1)); }); });
(void)({ const Value t222039[] = {P15_93432, D10_93433, Value(88.5), Value(19.0), Value(141.5)}; call(G.round12_4132, undefined, t222039, uint32_t(5)); });
Value W9_93434 = TX(12505);
(void)({ const Value t222040[] = {P15_93432, W9_93434, TX(12506), Value(93.0), Value(132.0), listed({listed({Value(35.0), Value(110.0), Value(21.0), Value(16.0)})})}; call(G.pane6_4135, undefined, t222040, uint32_t(6)); });
(void)({ const Value t222041 = P15_93432; ({ const Value t222042[] = {({ const Value t222043[] = {Value(0.0), Value(121.4), Value(25.0), Value(6.0), Value(2.0)}; call(G.box7_4131, undefined, t222043, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t222041, NM(196), SITE(140569), t222042, uint32_t(3)); }); });
(void)({ const Value t222044 = P15_93432; ({ const Value t222045[] = {TX(12507), Value(0.9), TX(1477), Value(1.0)}; invoke(t222044, NM(198), SITE(140570), t222045, uint32_t(4)); }); });
(void)({ const Value t222046 = P15_93432; ({ const Value t222047[] = {({ const Value t222048[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_4130, undefined, t222048, uint32_t(3)); }), TX(1477)}; invoke(t222046, NM(196), SITE(140571), t222047, uint32_t(2)); }); });
(void)({ const Value t222049 = P15_93432; ({ const Value t222050[] = {({ const Value t222051[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_4130, undefined, t222051, uint32_t(3)); }), TX(1477)}; invoke(t222049, NM(196), SITE(140572), t222050, uint32_t(2)); }); });
Value N8_93435 = TX(12508);
(void)({ const Value t222052 = P15_93432; ({ const Value t222053[] = {N8_93435, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(1409), Value(0.55)}), listed({Value(0.5), TX(1409), Value(0.24)}), listed({Value(1.0), TX(1470), Value(0.12)})})}; invoke(t222052, NM(251), SITE(140573), t222053, uint32_t(4)); }); });
(void)({ const Value t222054 = P15_93432; ({ const Value t222055[] = {TX(12509), Value(0.5), TX(2550), Value(0.8)}; invoke(t222054, NM(1855), SITE(140574), t222055, uint32_t(4)); }); });
(void)({ const Value t222056 = P15_93432; ({ const Value t222057[] = {TX(12510), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(1470), Value(0.34)}), listed({Value(0.7), TX(1470), Value(0.16)}), listed({Value(1.0), TX(1470), Value(0.02)})})}; invoke(t222056, NM(1856), SITE(140575), t222057, uint32_t(4)); }); });
(void)({ const Value t222058 = P15_93432; ({ const Value t222059[] = {TX(12511), Value(0.45), TX(1409), Value(0.6)}; invoke(t222058, NM(1855), SITE(140576), t222059, uint32_t(4)); }); });
Value V4_93436 = TX(12512);
(void)({ const Value t222060 = P15_93432; ({ const Value t222061[] = {V4_93436, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t222060, NM(121), SITE(140577), t222061, uint32_t(2)); }); });
{ double x_93441 = 5.0;
for (; (x_93441 < 30.0); (void)(x_93441 = (x_93441 + 1.5))) {
(void)({ const Value t222063 = P15_93432; ({ const Value t222064[] = {glue({TX(1694), Value(x_93441), TX(12513), Value((x_93441 + 0.4)), TX(12514)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t222063, NM(1855), SITE(140578), t222064, uint32_t(4)); }); });
} }
(void)({ const Value t222065 = P15_93432; ({ const Value t222066[] = {V4_93436, Value(0.45), TX(2550), Value(0.8)}; invoke(t222065, NM(1855), SITE(140579), t222066, uint32_t(4)); }); });
(void)({ const Value t222067 = P15_93432; ({ const Value t222068[] = {TX(12515), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(1470), Value(0.7)}), listed({Value(1.0), TX(1470), Value(0.3)})})}; invoke(t222067, NM(1856), SITE(140580), t222068, uint32_t(4)); }); });
(void)({ const Value t222069 = P15_93432; ({ const Value t222070[] = {TX(12516), Value(0.5), TX(1470), Value(0.4)}; invoke(t222069, NM(198), SITE(140581), t222070, uint32_t(4)); }); });
(void)({ const Value t222071 = P15_93432; ({ const Value t222072[] = {TX(12517), TX(1477), Value(0.85)}; invoke(t222071, NM(196), SITE(140582), t222072, uint32_t(3)); }); });
(void)({ const Value t222073 = P15_93432; ({ const Value t222074[] = {TX(12517), Value(0.4), TX(2550), Value(0.6)}; invoke(t222073, NM(198), SITE(140583), t222074, uint32_t(4)); }); });
(void)({ const Value t222075 = P15_93432; ({ const Value t222076[] = {TX(12518), Value(0.55), TX(2550), Value(0.85)}; invoke(t222075, NM(198), SITE(140584), t222076, uint32_t(4)); }); });
Value G17_93437 = TX(12519);
(void)({ const Value t222077 = P15_93432; ({ const Value t222078[] = {TX(12520), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.1)})})}; invoke(t222077, NM(251), SITE(140585), t222078, uint32_t(4)); }); });
(void)({ const Value t222079 = P15_93432; ({ const Value t222080[] = {G17_93437, TX(1477)}; invoke(t222079, NM(196), SITE(140586), t222080, uint32_t(2)); }); });
(void)({ const Value t222081[] = {P15_93432, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh2_4204, undefined, t222081, uint32_t(6)); });
(void)({ const Value t222082 = P15_93432; ({ const Value t222083[] = {G17_93437, Value(0.5), TX(2550), Value(0.8)}; invoke(t222082, NM(198), SITE(140587), t222083, uint32_t(4)); }); });
(void)({ const Value t222084 = P15_93432; ({ const Value t222085[] = {TX(12521), Value(0.45), TX(2550), Value(0.7)}; invoke(t222084, NM(1855), SITE(140588), t222085, uint32_t(4)); }); });
Value L3_93438 = TX(12522);
(void)({ const Value t222086 = P15_93432; ({ const Value t222087[] = {L3_93438, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t222086, NM(121), SITE(140589), t222087, uint32_t(2)); }); });
(void)({ const Value t222088 = P15_93432; ({ const Value t222089[] = {TX(12523), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t222088, NM(121), SITE(140590), t222089, uint32_t(2)); }); });
(void)({ const Value t222090 = P15_93432; ({ const Value t222091[] = {TX(12524), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t222090, NM(121), SITE(140591), t222091, uint32_t(2)); }); });
(void)({ const Value t222092 = P15_93432; ({ const Value t222093[] = {TX(202), ({ const Value t222094[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_4130, undefined, t222094, uint32_t(3)); })}; invoke(t222092, NM(272), SITE(140592), t222093, uint32_t(2)); }); });
(void)({ const Value t222095 = P15_93432; ({ const Value t222096[] = {TX(8932), ({ const Value t222097[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box7_4131, undefined, t222097, uint32_t(5)); })}; invoke(t222095, NM(272), SITE(140593), t222096, uint32_t(2)); }); });
{ double x_93442 = 42.0;
for (; (x_93442 < 57.0); (void)(x_93442 = (x_93442 + 1.4))) {
(void)({ const Value t222099 = P15_93432; ({ const Value t222100[] = {glue({TX(1694), Value(x_93442), TX(12525), Value(x_93442), TX(12363)}), Value(0.18), TX(2577), Value(0.5)}; invoke(t222099, NM(1855), SITE(140594), t222100, uint32_t(4)); }); });
} }
(void)({ const Value t222101 = P15_93432; ({ const Value t222102[] = {TX(1905), TX(12526), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t222101, NM(272), SITE(140595), t222102, uint32_t(3)); }); });
(void)({ const Value t222103 = P15_93432; ({ const Value t222104[] = {TX(12527), Value(0.5), TX(1477), Value(0.85)}; invoke(t222103, NM(1855), SITE(140596), t222104, uint32_t(4)); }); });
(void)({ const Value t222105 = P15_93432; ({ const Value t222106[] = {L3_93438, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t222105, NM(1856), SITE(140597), t222106, uint32_t(4)); }); });
(void)({ const Value t222107 = P15_93432; ({ const Value t222108[] = {L3_93438, Value(0.5), TX(2550), Value(0.85)}; invoke(t222107, NM(1855), SITE(140598), t222108, uint32_t(4)); }); });
(void)({ const Value t222109 = P15_93432; ({ const Value t222110[] = {TX(12528), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1409), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t222109, NM(251), SITE(140599), t222110, uint32_t(4)); }); });
(void)({ const Value t222111 = P15_93432; ({ const Value t222112[] = {TX(12529), Value(0.45), TX(2550), Value(0.7)}; invoke(t222111, NM(1855), SITE(140600), t222112, uint32_t(4)); }); });
(void)({ const Value t222113 = P15_93432; ({ const Value t222114[] = {TX(12530), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.6), TX(1470), Value(0.08)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t222113, NM(1856), SITE(140601), t222114, uint32_t(4)); }); });
(void)({ const Value t222115 = P15_93432; ({ const Value t222116[] = {TX(12531), Value(0.4), TX(2550), Value(0.5)}; invoke(t222115, NM(1855), SITE(140602), t222116, uint32_t(4)); }); });
Value O2_93439 = TX(12532);
(void)({ const Value t222117 = P15_93432; ({ const Value t222118[] = {O2_93439, TX(1477)}; invoke(t222117, NM(121), SITE(140603), t222118, uint32_t(2)); }); });
(void)({ const Value t222119[] = {P15_93432, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh2_4204, undefined, t222119, uint32_t(6)); });
(void)({ const Value t222120 = P15_93432; ({ const Value t222121[] = {O2_93439, Value(0.45), TX(2550), Value(0.8)}; invoke(t222120, NM(1855), SITE(140604), t222121, uint32_t(4)); }); });
(void)({ const Value t222122 = P15_93432; ({ const Value t222123[] = {({ const Value t222124[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_4130, undefined, t222124, uint32_t(3)); }), TX(1470)}; invoke(t222122, NM(121), SITE(140605), t222123, uint32_t(2)); }); });
(void)({ const Value t222125 = P15_93432; ({ const Value t222126[] = {({ const Value t222127[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_4130, undefined, t222127, uint32_t(3)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t222125, NM(1855), SITE(140606), t222126, uint32_t(4)); }); });
(void)({ const Value t222128 = P15_93432; ({ const Value t222129[] = {({ const Value t222130[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_4130, undefined, t222130, uint32_t(3)); }), TX(1477)}; invoke(t222128, NM(121), SITE(140607), t222129, uint32_t(2)); }); });
(void)({ const Value t222131 = P15_93432; ({ const Value t222132[] = {({ const Value t222133[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_4130, undefined, t222133, uint32_t(3)); }), TX(1476)}; invoke(t222131, NM(121), SITE(140608), t222132, uint32_t(2)); }); });
(void)({ const Value t222134 = P15_93432; ({ const Value t222135[] = {({ const Value t222136[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_4130, undefined, t222136, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t222134, NM(121), SITE(140609), t222135, uint32_t(2)); }); });
(void)({ const Value t222137 = P15_93432; ({ const Value t222138[] = {({ const Value t222139[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_4130, undefined, t222139, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(1628), Value(0.3)}), listed({Value(0.5), TX(1477), Value(0.04)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t222137, NM(1856), SITE(140610), t222138, uint32_t(4)); }); });
(void)({ const Value t222140 = P15_93432; ({ const Value t222141[] = {TX(12533), Value(0.25), TX(2577), Value(0.6)}; invoke(t222140, NM(1855), SITE(140611), t222141, uint32_t(4)); }); });
(void)({ const Value t222142 = P15_93432; ({ const Value t222143[] = {({ const Value t222144[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_4130, undefined, t222144, uint32_t(3)); }), Value(0.25), TX(2577), Value(0.6)}; invoke(t222142, NM(1855), SITE(140612), t222143, uint32_t(4)); }); });
Value M7_93440 = TX(12534);
(void)({ const Value t222145 = P15_93432; ({ const Value t222146[] = {M7_93440, TX(1477)}; invoke(t222145, NM(196), SITE(140613), t222146, uint32_t(2)); }); });
(void)({ const Value t222147 = P15_93432; ({ const Value t222148[] = {({ const Value t222149[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box7_4131, undefined, t222149, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t222147, NM(251), SITE(140614), t222148, uint32_t(4)); }); });
{ double y_93443 = 31.0;
for (; (y_93443 < 45.0); (void)(y_93443 = (y_93443 + 1.2))) {
(void)({ const Value t222151 = P15_93432; ({ const Value t222152[] = {glue({TX(12535), Value(y_93443), TX(12536), Value(y_93443)}), Value(0.4), TX(1477), Value(0.7)}; invoke(t222151, NM(198), SITE(140615), t222152, uint32_t(4)); }); });
} }
(void)({ const Value t222153[] = {P15_93432, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh2_4204, undefined, t222153, uint32_t(8)); });
(void)({ const Value t222154 = P15_93432; ({ const Value t222155[] = {M7_93440, Value(0.5), TX(2550), Value(0.8)}; invoke(t222154, NM(198), SITE(140616), t222155, uint32_t(4)); }); });
(void)({ const Value t222156 = P15_93432; ({ const Value t222157[] = {TX(12537), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.2)})})}; invoke(t222156, NM(1856), SITE(140617), t222157, uint32_t(4)); }); });
(void)({ const Value t222158 = P15_93432; ({ const Value t222159[] = {TX(12538), Value(0.35), TX(2550), Value(0.5)}; invoke(t222158, NM(1855), SITE(140618), t222159, uint32_t(4)); }); });
(void)({ const Value t222160 = P15_93432; ({ const Value t222161[] = {TX(12539), Value(0.55), TX(2550), Value(0.75)}; invoke(t222160, NM(198), SITE(140619), t222161, uint32_t(4)); }); });
(void)({ const Value t222162 = P15_93432; ({ const Value t222163[] = {TX(12540), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.5), TX(1470), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t222162, NM(251), SITE(140620), t222163, uint32_t(4)); }); });
(void)({ const Value t222164 = P15_93432; ({ const Value t222165[] = {TX(12541), TX(1477)}; invoke(t222164, NM(121), SITE(140621), t222165, uint32_t(2)); }); });
(void)({ const Value t222166 = P15_93432; ({ const Value t222167[] = {TX(12542), Value(0.5), TX(1470), Value(0.9)}; invoke(t222166, NM(1855), SITE(140622), t222167, uint32_t(4)); }); });
for (Walk t222168(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t222168.next();) { Value y_93444 = t222168.now();
(void)({ const Value t222169 = P15_93432; ({ const Value t222170[] = {glue({TX(12543), y_93444, TX(12544), add(y_93444, Value(0.3)), TX(12544), add(y_93444, Value(2.2)), TX(12545), add(y_93444, Value(1.8)), TX(2548)}), TX(1477), Value(0.85)}; invoke(t222169, NM(121), SITE(140623), t222170, uint32_t(3)); }); });
}
(void)({ const Value t222171 = P15_93432; ({ const Value t222172[] = {({ const Value t222173[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box7_4131, undefined, t222173, uint32_t(5)); }), TX(1477)}; invoke(t222171, NM(196), SITE(140624), t222172, uint32_t(2)); }); });
(void)({ const Value t222174 = P15_93432; ({ const Value t222175[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t222174, NM(600), SITE(140625), t222175, uint32_t(4)); }); });
(void)({ const Value t222176 = P15_93432; ({ const Value t222177[] = {({ const Value t222178[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_4130, undefined, t222178, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t222176, NM(121), SITE(140626), t222177, uint32_t(2)); }); });
return undefined;
}
// q2 132743
Value f15821(Value p_93577, Value s2_93574) { 
return ({ const Value t223062 = p_93577; ({ const Value t223063[] = {Value(function(w15822, "", 1, {s2_93574}, 2))}; invoke(t223062, NM(16), SITE(140969), t223063, uint32_t(1)); }); });
}
// draw 135137
Value w15931(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94271 = c[0]; Value L3_94272 = c[1]; Value X_94273 = c[2]; 
(void)({ const Value t227532[] = {P15_94271, L3_94272, X_94273, made(SHAPE(2145), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain9_4263, undefined, t227532, uint32_t(4)); });
return undefined;
}
// function 135688
Value w16029(const Call& c) { (void)c;   const double k_94702 = num(c.fn->held_()[0]); const Value z_94701 = c.fn->held_()[1]; const Value d_94691 = c.fn->held_()[2]; const double C6_94692 = num(c.fn->held_()[3]); const double S37_94693 = num(c.fn->held_()[4]);  const Value t228411 = listOf(c[0]); Value a3_94703 = element(t228411, 0.0); Value b2_94704 = element(t228411, 1.0); 
return ({ double t228412 = (num(a3_94703) * k_94702); f16027(t228412, (less(b2_94704, Value(0.0), 0) ? b2_94704 : Value((num(b2_94704) * k_94702))), z_94701, d_94691, C6_94692, S37_94693); });
}
// specOf 135852
Value w16045(const Call& c) { (void)c;     Value o_94788 = c[0]; Value land2_94789 = c[1]; 
return (truthy(get(o_94788, NM(1419), SITE(142782))) ? listed({glue({TX(1486), get(o_94788, NM(158), SITE(142763)), TX(119), Value(Jmod(num(({ const Value t228500 = get(o_94788, NM(49), SITE(142764)); truthy(t228500) ? t228500 : Value(0.0); })), 60.0)), (truthy(get(o_94788, NM(1834), SITE(142765))) ? TX(1444) : TX(2))}), made(SHAPE(2167), {get(o_94788, NM(158), SITE(142766)), Value(Jmod(num(({ const Value t228501 = get(o_94788, NM(49), SITE(142767)); truthy(t228501) ? t228501 : Value(0.0); })), 60.0)), Value(!!truthy(get(o_94788, NM(1834), SITE(142768))))})}) : listed({({ const Value t228506 = listed({get(o_94788, NM(158), SITE(142769)), ({ const Value t228502 = get(o_94788, NM(582), SITE(142770)); truthy(t228502) ? t228502 : TX(2); }), get(o_94788, NM(282), SITE(142771)), ({ const Value t228503 = get(o_94788, NM(961), SITE(142772)); truthy(t228503) ? t228503 : TX(2); }), ({ const Value t228504 = get(o_94788, NM(591), SITE(142773)); truthy(t228504) ? t228504 : TX(2); }), ({ const Value t228505 = get(o_94788, NM(595), SITE(142774)); truthy(t228505) ? t228505 : TX(2); })}); ({ const Value t228507[] = {TX(529)}; invoke(t228506, NM(17), SITE(142775), t228507, uint32_t(1)); }); }), made(SHAPE(2168), {get(o_94788, NM(158), SITE(142776)), get(o_94788, NM(582), SITE(142777)), get(o_94788, NM(282), SITE(142778)), get(o_94788, NM(961), SITE(142779)), get(o_94788, NM(591), SITE(142780)), get(o_94788, NM(595), SITE(142781)), land2_94789})}));
}
// gone 135901
Value w16053(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94817 = c[0]; 
if (truthy(t_94817)) {
(void)({ const Value t228546 = get(self, NM(3323), SITE(142815)); ({ const Value t228547[] = {listed({TX(3860), get(t_94817, NM(49), SITE(142816))})}; invoke(t228546, NM(2), SITE(142817), t228547, uint32_t(1)); }); });
}
return undefined;
}
// car3 135968
Value w16062(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_94832 = c.fn->held_()[0];  Value i_94845 = c[0]; 
Value c2_94846 = element(({ const Value t228665 = l_94832; ({ const Value t228666[] = {i_94845, Value(1.0)}; invoke(t228665, NM(333), SITE(142977), t228666, uint32_t(2)); }); }), 0.0);
Value q3_94847 = null;
{ try {
(void)(q3_94847 = f4924(get(self, NM(327), SITE(142978)), c2_94846));
}
 catch (Thrown& t228667) { (void)t228667; Value e_94848 = t228667.v;
(void)({ const Value t228668 = self; ({ const Value t228669[] = {TX(13501), ({ Value t228670 = add(add(TX(13502), get(c2_94846, NM(208), SITE(142979))), TX(2810)); add(t228670, get(e_94848, NM(2652), SITE(142980))); })}; invoke(t228668, NM(994), SITE(142981), t228669, uint32_t(2)); }); });
} }
(void)({ const Value t228671 = self; ({ const Value t228672[] = {TX(2570), get(c2_94846, NM(208), SITE(142982)), q3_94847}; invoke(t228671, NM(994), SITE(142983), t228672, uint32_t(3)); }); });
return Value(true);
}
// warm 136437
Value w16113(const Call& c) { Globals& G = *now_; (void)c;      
return G.warm14_4618;
}
// constructor 137597
Value w16206(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_95642 = c[0]; 
(void)({ const Value t230641 = gl_95642; set(self, NM(327), t230641, SITE(144707)); t230641; });
(void)({ const bool t230642 = false; set(self, NM(126), Value(t230642), SITE(144708)); t230642; });
(void)({ const Value t230643 = made(SHAPE(2195), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3363), t230643, SITE(144709)); t230643; });
return self;
}
// keyOf 138049
Value w16230(const Call& c) { Globals& G = *now_; (void)c;     Value o_95770 = c[0]; Value land2_95771 = c[1]; 
return (truthy(get(o_95770, NM(1419), SITE(145030))) ? ({ const Value t231037 = o_95770; Value t231036 = get(t231037, NM(3376), SITE(145022)); if (!truthy(t231036)) { t231036 = ({ const Value t231038 = Value(function(w16231, "", 1, {o_95770}, 2)); ({ const Value t231039[] = {({ const Value t231041 = o_95770; Value t231040 = get(t231041, NM(1049), SITE(145024)); if (!truthy(t231040)) { t231040 = ({ const Value t231042[] = {get(o_95770, NM(158), SITE(145026)), ({ const Value t231043 = get(o_95770, NM(49), SITE(145027)); truthy(t231043) ? t231043 : Value(0.0); })}; call(G.other_1456, undefined, t231042, uint32_t(2)); }); set(t231041, NM(1049), t231040, SITE(145025)); } t231040; })}; call(t231038, undefined, t231039, uint32_t(1)); }); }); set(t231037, NM(3376), t231036, SITE(145023)); } t231036; }) : ({ const Value t231045 = o_95770; Value t231044 = get(t231045, NM(3376), SITE(145028)); if (!truthy(t231044)) { t231044 = ({ const Value t231046[] = {o_95770, land2_95771}; call(G.specOf_4282, undefined, t231046, uint32_t(2)); }); set(t231045, NM(3376), t231044, SITE(145029)); } t231044; }));
}
// function 138174
Value w16242(const Call& c) { (void)c;     Value q2_95849 = c[0]; 
return Value((equal(get(q2_95849, NM(56), SITE(145419)), TX(40)) || equal(get(q2_95849, NM(56), SITE(145420)), TX(41))));
}
// constructor 138391
Value w16267(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t231780 = ({ const Value t231779[] = {Value(60000.0)}; construct(global(NM(528), SITE(145752)), t231779, uint32_t(1)); }); set(self, NM(120), t231780, SITE(145753)); t231780; });
(void)({ const double t231781 = 0.0; set(self, NM(140), Value(t231781), SITE(145754)); t231781; });
(void)({ const Value t231782 = construct(global(NM(412), SITE(145755)), nullptr, uint32_t(0)); set(self, NM(882), t231782, SITE(145756)); t231782; });
return self;
}
// function 139278
Value w16339(const Call& c) { (void)c;   const Value s2_96328 = c.fn->held_()[0];  Value q2_96433 = c[0]; 
return ({ const Value t233139 = ({ const Value t233137 = get(q2_96433, NM(462), SITE(146915)); !truthy(t233137) ? t233137 : get(q2_96433, NM(147), SITE(146916)); }); !truthy(t233139) ? t233139 : Value(({ Value t233138 = get(q2_96433, NM(108), SITE(146917)); less(t233138, Value((num(s2_96328) - 20.0)), 1); })); });
}
// function 139372
Value w16356(const Call& c) { (void)c;   const double gust2_96393 = num(c.fn->held_()[0]); const Value here3_96361 = c.fn->held_()[1]; const Value fwd_96391 = c.fn->held_()[2]; const Value rgt_96392 = c.fn->held_()[3];  Value i_96459 = c[0]; 
return Value(((-gust2_96393) * ({ double t233222 = ({ Value t233219 = ({ const Value t233218 = get(here3_96361, NM(288), SITE(146982)); truthy(t233218) ? t233218 : Value(0.0); }); (num(t233219) * num(element(fwd_96391, i_96459))); }); (t233222 + ({ Value t233221 = ({ const Value t233220 = get(here3_96361, NM(109), SITE(146983)); truthy(t233220) ? t233220 : Value(0.0); }); (num(t233221) * num(element(rgt_96392, i_96459))); })); })));
}
// ring 139951
Value w16419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96889 = c[0]; Value t234137 = c[1]; if (t234137.undef()) t234137 = Value(0.4); Value w_96890 = t234137; Value t234138 = c[2]; if (t234138.undef()) t234138 = TX(1477); Value col_96891 = t234138; Value t234139 = c[3]; if (t234139.undef()) t234139 = Value(0.8); Value a2_96892 = t234139; Value t234140 = c[4]; if (t234140.undef()) t234140 = Value(0.0); Value o_96893 = t234140; 
(void)({ const Value t234141 = get(self, NM(663), SITE(147713)); ({ const Value t234142[] = {({ const Value t234143 = self; ({ const Value t234144[] = {t_96889, Value(true), o_96893}; invoke(t234143, NM(232), SITE(147714), t234144, uint32_t(3)); }); }), w_96890, col_96891, a2_96892}; invoke(t234141, NM(198), SITE(147715), t234142, uint32_t(4)); }); });
return undefined;
}
// sink 140077
Value w16452(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u2_97075 = c[0]; 
return Value(({ Value t234499 = ({ const Value t234497 = self; ({ const Value t234498[] = {u2_97075}; invoke(t234497, NM(13), SITE(147927), t234498, uint32_t(1)); }); }); (num(t234499) - (less(u2_97075, get(self, NM(3449), SITE(147928)), 0) ? 0.0 : 1.6)); }));
}
// door 140501
Value w16473(const Call& c) { Globals& G = *now_; (void)c;     Value D10_97144 = c[0]; 
(void)({ const Value t234941 = D10_97144; ({ const Value t234942[] = {TX(13641), TX(1477)}; invoke(t234941, NM(196), SITE(148137), t234942, uint32_t(2)); }); });
(void)({ const Value t234943 = D10_97144; ({ const Value t234944[] = {TX(13642), Value(0.7), TX(2594), Value(0.85)}; invoke(t234943, NM(198), SITE(148138), t234944, uint32_t(4)); }); });
(void)({ const Value t234945 = D10_97144; ({ const Value t234946[] = {({ const Value t234947 = D10_97144; ({ const Value t234948[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t234947, NM(107), SITE(148139), t234948, uint32_t(5)); }); }), TX(1477)}; invoke(t234945, NM(196), SITE(148140), t234946, uint32_t(2)); }); });
(void)({ const Value t234949 = D10_97144; ({ const Value t234950[] = {({ const Value t234951 = D10_97144; ({ const Value t234952[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t234951, NM(107), SITE(148141), t234952, uint32_t(5)); }); }), Value(0.5), TX(2594), Value(0.85)}; invoke(t234949, NM(47), SITE(148142), t234950, uint32_t(4)); }); });
(void)({ const Value t234953 = D10_97144; ({ const Value t234954[] = {({ const Value t234955 = D10_97144; ({ const Value t234956[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t234955, NM(107), SITE(148143), t234956, uint32_t(5)); }); }), TX(1476), Value(0.85), Value(1.2)}; invoke(t234953, NM(196), SITE(148144), t234954, uint32_t(4)); }); });
Value I2_97145 = TX(13643);
(void)({ const Value t234957 = D10_97144; ({ const Value t234958[] = {I2_97145, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t234957, NM(196), SITE(148145), t234958, uint32_t(2)); }); });
(void)({ const Value t234959 = D10_97144; ({ const Value t234960[] = {I2_97145, listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t234959, NM(251), SITE(148146), t234960, uint32_t(2)); }); });
(void)({ const Value t234961 = D10_97144; ({ const Value t234962[] = {TX(13644), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t234961, NM(196), SITE(148147), t234962, uint32_t(4)); }); });
(void)({ const Value t234963 = D10_97144; ({ const Value t234964[] = {TX(13645), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t234963, NM(198), SITE(148148), t234964, uint32_t(5)); }); });
for (Walk t234965(listed({Value(18.0), Value(22.0), Value(26.0)})); t234965.next();) { Value b_97146 = t234965.now();
(void)({ const Value t234966 = D10_97144; ({ const Value t234967[] = {({ const Value t234968 = D10_97144; ({ const Value t234969[] = {b_97146, Value(20.6), add(b_97146, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t234968, NM(107), SITE(148149), t234969, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t234966, NM(196), SITE(148150), t234967, uint32_t(4)); }); });
}
(void)({ const Value t234970[] = {D10_97144, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_4457, undefined, t234970, uint32_t(4)); });
return undefined;
}
// function 141756
Value w16569(const Call& c) { (void)c;   const Value v_97434 = c.fn->held_()[0]; const Value L3_97433 = c.fn->held_()[1];  Value n3_97436 = c[0]; Value i_97437 = c[1]; 
return Value(({ double t236430 = (num(n3_97436) * 0.8); (t236430 + ({ Value t236429 = element(v_97434, i_97437); (num(t236429) * (0.035 + (0.05 * num(({ const Value t236428 = get(L3_97433, NM(218), SITE(148886)); truthy(t236428) ? t236428 : Value(0.0); }))))); })); }));
}
// grain 142391
Value w16615(const Call& c) { (void)c;     Value n3_97681 = c[0]; 
(void)(n3_97681 = Value(Jimul(({ Value t237144 = n3_97681; double(i32(num(t237144)) ^ i32(double(u32(num(n3_97681)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_97681 = Value(Jimul(({ Value t237145 = n3_97681; double(i32(num(t237145)) ^ i32(double(u32(num(n3_97681)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t237146 = n3_97681; double(i32(num(t237146)) ^ i32(double(u32(num(n3_97681)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// function 142427
Value w16621(const Call& c) { (void)c;     Value q2_97698 = c[0]; 
return Value(({ Value t237202 = get(q2_97698, NM(1164), SITE(149627)); less(t237202, get(q2_97698, NM(896), SITE(149628)), 3); }));
}
// brigade 143845
Value w16743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_98246 = c[0]; Value spare4_98247 = c[1]; 
if (truthy(get(self, NM(895), SITE(150666)))) {
return undefined;
}
double near13_98248 = ({ Value t238741 = add(X_98246, get(get(self, NM(154), SITE(150667)), NM(1980), SITE(150668))); (num(t238741) - (truthy(get(self, NM(2045), SITE(150669))) ? 1.55 : 1.9)); }); Value a2_98249 = ({ const Value t238742 = self; ({ const Value t238743[] = {Value((near13_98248 - (truthy(spare4_98247) ? 15.0 : 13.0)))}; invoke(t238742, NM(3540), SITE(150670), t238743, uint32_t(1)); }); });
(void)({ const Value t238744 = TX(2677); set(a2_98249, NM(57), t238744, SITE(150671)); t238744; });
(void)({ const Value t238745 = a2_98249; ({ const Value t238746[] = {(truthy(spare4_98247) ? listed({({ const Value t238747[] = {TX(65), Value(1.6)}; call(G.act_4586, undefined, t238747, uint32_t(2)); }), ({ const Value t238748[] = {Value((near13_98248 - 0.8)), made(SHAPE(2265), {Value(1.35)})}; call(G.walk3_4582, undefined, t238748, uint32_t(2)); }), ({ const Value t238749[] = {TX(65), Value(2.5)}; call(G.act_4586, undefined, t238749, uint32_t(2)); }), ({ const Value t238750[] = {TX(200), Value(3.0)}; call(G.act_4586, undefined, t238750, uint32_t(2)); }), ({ const Value t238751[] = {Value(180.0), Value(0.4)}; call(G.turn4_4585, undefined, t238751, uint32_t(2)); }), ({ const Value t238752[] = {Value((near13_98248 - 40.0))}; call(G.walk3_4582, undefined, t238752, uint32_t(1)); })}) : listed({({ const Value t238753[] = {TX(65), Value(0.8)}; call(G.act_4586, undefined, t238753, uint32_t(2)); }), ({ const Value t238754[] = {Value(near13_98248), Value(4.2)}; call(G.run5_4584, undefined, t238754, uint32_t(2)); }), ({ const Value t238755[] = {TX(811), Value(9.0)}; call(G.act_4586, undefined, t238755, uint32_t(2)); }), ({ const Value t238756[] = {TX(65), Value(1.5)}; call(G.act_4586, undefined, t238756, uint32_t(2)); }), ({ const Value t238757[] = {TX(200), Value(3.0)}; call(G.act_4586, undefined, t238757, uint32_t(2)); }), ({ const Value t238758[] = {Value(180.0), Value(0.4)}; call(G.turn4_4585, undefined, t238758, uint32_t(2)); }), ({ const Value t238759[] = {Value((near13_98248 - 40.0))}; call(G.walk3_4582, undefined, t238759, uint32_t(1)); })}))}; invoke(t238745, NM(3528), SITE(150672), t238746, uint32_t(1)); }); });
if (!truthy(spare4_98247)) {
(void)({ const Value t238760 = a2_98249; set(self, NM(727), t238760, SITE(150673)); t238760; });
}
return undefined;
}
// truck 145072
Value w16807(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98843 = c[0]; Value v_98844 = c[1]; 
Value r_98845 = get(self, NM(2158), SITE(152389));
if (!truthy(r_98845)) {
return undefined;
}
Value k_98846 = get(v_98844, NM(158), SITE(152390)); Value y_98847 = get(v_98844, NM(8), SITE(152391)); Value X_98848 = ({ const Value t240612 = v_98844; ({ const Value t240613[] = {get(r_98845, NM(7), SITE(152392))}; invoke(t240612, NM(108), SITE(152393), t240613, uint32_t(1)); }); });
if ((less(X_98848, Value((-20.0)), 0) || ({ double t240614 = (num(X_98848) - (7.0 * num(k_98846))); less(Value(t240614), get(v_98844, NM(4), SITE(152394)), 1); }))) {
return undefined;
}

Value Tn_98851 = ({ const Value t240615 = get(self, NM(299), SITE(152395)); truthy(t240615) ? t240615 : Value(function(w16810, "", 1, {}, 2)); });
(void)({ const Value t240617 = ({ const Value t240616 = get(self, NM(2604), SITE(152396)); truthy(t240616) ? t240616 : G.EDGE4_4570; }); set(x_98843, NM(173), t240617, SITE(152397)); t240617; });
(void)({ const Value t240619 = ({ const Value t240618[] = {TX(13878)}; call(Tn_98851, undefined, t240618, uint32_t(1)); }); set(x_98843, NM(25), t240619, SITE(152398)); t240619; });
(void)({ const double t240620 = 1.2; set(x_98843, NM(177), Value(t240620), SITE(152399)); t240620; });
(void)({ const Value t240621 = x_98843; invoke(t240621, NM(174), SITE(152400), nullptr, uint32_t(0)); });
{ double i_98856 = 0.0;
for (; ({ double t240623 = i_98856; less(Value(t240623), lengthOf(G.TRUCK_4598, SITE(152401)), 0); }); (void)(i_98856 = (i_98856 + 2.0))) {
(void)({ const Value t240624 = x_98843; ({ const Value t240625[] = {Value(f16808(({ Value t240626 = G.TRUCK_4598; element(t240626, i_98856); }), X_98848, k_98846)), Value(f16809(({ Value t240627 = G.TRUCK_4598; element(t240627, (i_98856 + 1.0)); }), y_98847, k_98846))}; invoke(t240624, NM(180), SITE(152402), t240625, uint32_t(2)); }); });
} }
(void)({ const Value t240628 = x_98843; invoke(t240628, NM(179), SITE(152403), nullptr, uint32_t(0)); });
(void)({ const Value t240629 = x_98843; invoke(t240629, NM(176), SITE(152404), nullptr, uint32_t(0)); });
(void)({ const Value t240630 = x_98843; invoke(t240630, NM(178), SITE(152405), nullptr, uint32_t(0)); });
(void)({ const Value t240631 = x_98843; invoke(t240631, NM(174), SITE(152406), nullptr, uint32_t(0)); });
(void)({ const Value t240632 = x_98843; ({ const Value t240633[] = {Value(f16808(Value(3.75), X_98848, k_98846)), Value(f16809(Value(2.1), y_98847, k_98846))}; invoke(t240632, NM(181), SITE(152407), t240633, uint32_t(2)); }); });
(void)({ const Value t240634 = x_98843; ({ const Value t240635[] = {Value(f16808(Value(4.6), X_98848, k_98846)), Value(f16809(Value(2.1), y_98847, k_98846))}; invoke(t240634, NM(180), SITE(152408), t240635, uint32_t(2)); }); });
(void)({ const Value t240636 = x_98843; ({ const Value t240637[] = {Value(f16808(Value(5.02), X_98848, k_98846)), Value(f16809(Value(1.45), y_98847, k_98846))}; invoke(t240636, NM(180), SITE(152409), t240637, uint32_t(2)); }); });
(void)({ const Value t240638 = x_98843; ({ const Value t240639[] = {Value(f16808(Value(3.75), X_98848, k_98846)), Value(f16809(Value(1.45), y_98847, k_98846))}; invoke(t240638, NM(180), SITE(152410), t240639, uint32_t(2)); }); });
(void)({ const Value t240640 = x_98843; invoke(t240640, NM(179), SITE(152411), nullptr, uint32_t(0)); });
(void)({ const Value t240642 = ({ const Value t240641[] = {TX(13879)}; call(Tn_98851, undefined, t240641, uint32_t(1)); }); set(x_98843, NM(25), t240642, SITE(152412)); t240642; });
(void)({ const Value t240643 = x_98843; invoke(t240643, NM(176), SITE(152413), nullptr, uint32_t(0)); });
(void)({ const Value t240644 = x_98843; invoke(t240644, NM(178), SITE(152414), nullptr, uint32_t(0)); });
(void)({ const Value t240646 = ({ const Value t240645[] = {TX(13880)}; call(Tn_98851, undefined, t240645, uint32_t(1)); }); set(x_98843, NM(173), t240646, SITE(152415)); t240646; });
(void)({ const double t240647 = 1.6; set(x_98843, NM(177), Value(t240647), SITE(152416)); t240647; });
(void)({ const Value t240648 = x_98843; invoke(t240648, NM(174), SITE(152417), nullptr, uint32_t(0)); });
(void)({ const Value t240649 = x_98843; ({ const Value t240650[] = {Value(f16808(Value(2.3), X_98848, k_98846)), Value(f16809(Value(1.0), y_98847, k_98846))}; invoke(t240649, NM(181), SITE(152418), t240650, uint32_t(2)); }); });
(void)({ const Value t240651 = x_98843; ({ const Value t240652[] = {Value(f16808(Value(0.15), X_98848, k_98846)), Value(f16809(Value(2.1), y_98847, k_98846))}; invoke(t240651, NM(180), SITE(152419), t240652, uint32_t(2)); }); });
(void)({ const Value t240653 = x_98843; ({ const Value t240654[] = {Value(f16808(Value(1.2), X_98848, k_98846)), Value(f16809(Value(1.0), y_98847, k_98846))}; invoke(t240653, NM(180), SITE(152420), t240654, uint32_t(2)); }); });
(void)({ const Value t240655 = x_98843; ({ const Value t240656[] = {Value(f16808(Value(0.15), X_98848, k_98846)), Value(f16809(Value(2.1), y_98847, k_98846))}; invoke(t240655, NM(181), SITE(152421), t240656, uint32_t(2)); }); });
(void)({ const Value t240657 = x_98843; ({ const Value t240658[] = {Value(f16808(({ const Value t240659[] = {Value(0.15), Value((-0.5)), get(r_98845, NM(3555), SITE(152422))}; call(G.mix13_4530, undefined, t240659, uint32_t(3)); }), X_98848, k_98846)), Value(f16809(({ const Value t240660[] = {Value(1.7), Value((0.5 + (0.35 * num(get(r_98845, NM(665), SITE(152423)))))), get(r_98845, NM(3555), SITE(152424))}; call(G.mix13_4530, undefined, t240660, uint32_t(3)); }), y_98847, k_98846))}; invoke(t240657, NM(180), SITE(152425), t240658, uint32_t(2)); }); });
(void)({ const Value t240661 = x_98843; invoke(t240661, NM(178), SITE(152426), nullptr, uint32_t(0)); });
for (Walk t240662(listed({Value(1.25), Value(5.1)})); t240662.next();) { Value q2_98857 = t240662.now();
{
double a2_98858 = f16808(q2_98857, X_98848, k_98846); double b_98859 = f16809(Value(0.42), y_98847, k_98846); double R4_98860 = (0.42 * num(k_98846));
(void)({ const double t240663 = 1.1; set(x_98843, NM(177), Value(t240663), SITE(152427)); t240663; });
(void)({ const Value t240665 = ({ const Value t240664 = get(self, NM(2604), SITE(152428)); truthy(t240664) ? t240664 : G.EDGE4_4570; }); set(x_98843, NM(173), t240665, SITE(152429)); t240665; });
for (Walk t240666(listed({listed({Value(1.0), TX(256)}), listed({Value(0.6), TX(2673)}), listed({Value(0.46), TX(13881)}), listed({Value(0.2), TX(7143)})})); t240666.next();) { const Value t240667 = listOf(t240666.now()); Value m3_98861 = element(t240667, 0.0); Value c2_98862 = element(t240667, 1.0);
{
(void)({ const Value t240669 = ({ const Value t240668[] = {c2_98862}; call(Tn_98851, undefined, t240668, uint32_t(1)); }); set(x_98843, NM(25), t240669, SITE(152430)); t240669; });
(void)({ const Value t240670 = x_98843; invoke(t240670, NM(174), SITE(152431), nullptr, uint32_t(0)); });
(void)({ const Value t240671 = x_98843; ({ const Value t240672[] = {Value(a2_98858), Value(b_98859), Value((R4_98860 * num(m3_98861))), Value(0.0), Value(G.TAU63_4524)}; invoke(t240671, NM(190), SITE(152432), t240672, uint32_t(5)); }); });
(void)({ const Value t240673 = x_98843; invoke(t240673, NM(176), SITE(152433), nullptr, uint32_t(0)); });
if (less(m3_98861, Value(0.5), 1)) {
(void)({ const Value t240674 = x_98843; invoke(t240674, NM(178), SITE(152434), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t240676 = ({ const Value t240675[] = {TX(256)}; call(Tn_98851, undefined, t240675, uint32_t(1)); }); set(x_98843, NM(25), t240676, SITE(152435)); t240676; });
{ double n3_98863 = 0.0;
for (; (n3_98863 < 6.0); (n3_98863 = (n3_98863 + 1.0))) {
{
Value u_98864 = ({ Value t240679 = get(r_98845, NM(4), SITE(152436)); add(t240679, Value((({ double t240678 = n3_98863; (t240678 * G.TAU63_4524); }) / 6.0))); });
(void)({ const Value t240680 = x_98843; invoke(t240680, NM(174), SITE(152437), nullptr, uint32_t(0)); });
(void)({ const Value t240681 = x_98843; ({ const Value t240682[] = {Value((a2_98858 + ((std::cos(num(u_98864)) * R4_98860) * 0.36))), Value((b_98859 + ((std::sin(num(u_98864)) * R4_98860) * 0.36))), Value((R4_98860 * 0.075)), Value(0.0), Value(G.TAU63_4524)}; invoke(t240681, NM(190), SITE(152438), t240682, uint32_t(5)); }); });
(void)({ const Value t240683 = x_98843; invoke(t240683, NM(176), SITE(152439), nullptr, uint32_t(0)); });
}
} }
}
}
double s2_98852 = std::sin((num(get(self, NM(148), SITE(152440))) * 9.0));
(void)({ const Value t240684 = ((s2_98852 > 0.0) ? get(G.C_30, NM(36), SITE(152441)) : TX(13882)); set(x_98843, NM(25), t240684, SITE(152442)); t240684; });
(void)({ const Value t240685 = x_98843; ({ const Value t240686[] = {Value(f16808(Value(4.2), X_98848, k_98846)), Value(f16809(Value(2.38), y_98847, k_98846)), Value((0.3 * num(k_98846))), Value((0.12 * num(k_98846)))}; invoke(t240685, NM(44), SITE(152443), t240686, uint32_t(4)); }); });
if ((s2_98852 > 0.4)) {
{
(void)({ const Value t240687 = get(G.C_30, NM(36), SITE(152444)); set(x_98843, NM(173), t240687, SITE(152445)); t240687; });
(void)({ const double t240688 = 0.5; set(x_98843, NM(45), Value(t240688), SITE(152446)); t240688; });
(void)({ const double t240689 = 1.0; set(x_98843, NM(177), Value(t240689), SITE(152447)); t240689; });
(void)({ const Value t240690 = x_98843; invoke(t240690, NM(174), SITE(152448), nullptr, uint32_t(0)); });
{ double d_98865 = (-1.0);
for (; (d_98865 < 2.0); (void)(d_98865 = (d_98865 + 2.0))) {
{
(void)({ const Value t240692 = x_98843; ({ const Value t240693[] = {Value(({ double t240694 = f16808(Value(4.05), X_98848, k_98846); (t240694 + ((d_98865 * 0.4) * num(k_98846))); })), Value(f16809(Value(2.45), y_98847, k_98846))}; invoke(t240692, NM(181), SITE(152449), t240693, uint32_t(2)); }); });
(void)({ const Value t240695 = x_98843; ({ const Value t240696[] = {Value(({ double t240697 = f16808(Value(4.05), X_98848, k_98846); (t240697 + ((d_98865 * 0.8) * num(k_98846))); })), Value(f16809(Value(2.6), y_98847, k_98846))}; invoke(t240695, NM(180), SITE(152450), t240696, uint32_t(2)); }); });
}
} }
(void)({ const Value t240698 = x_98843; invoke(t240698, NM(178), SITE(152451), nullptr, uint32_t(0)); });
(void)({ const double t240699 = 1.0; set(x_98843, NM(45), Value(t240699), SITE(152452)); t240699; });
}
}
return undefined;
}
// car 147280
Value w17015(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t243674 = get(self, NM(3602), SITE(155319)); ({ const Value t243675[] = {get(self, NM(135), SITE(155320)), TX(38)}; invoke(t243674, NM(3631), SITE(155321), t243675, uint32_t(2)); }); });
}
// function 148774
Value w17192(const Call& c) { Globals& G = *now_; (void)c;     Value e_100422 = c[0]; 
return Value(({ double t245818 = ({ double t245816 = ({ Value t245813 = ({ Value t245811 = ({ const Value t245808[] = {e_100422, TX(2064), TX(6573)}; call(G.at13_4714, undefined, t245808, uint32_t(3)); }); add(t245811, Value(({ double t245810 = (0.4 * num(({ const Value t245809[] = {e_100422, TX(6643), TX(6640)}; call(G.at13_4714, undefined, t245809, uint32_t(3)); }))); (t245810 * num(get(e_100422, NM(1644), SITE(157342)))); }))); }); (num(t245813) * num(({ Value t245812 = get(e_100422, NM(341), SITE(157343)); add(t245812, Value((0.7 * num(get(e_100422, NM(3740), SITE(157344)))))); }))); }); (t245816 * num(({ const Value t245814 = e_100422; ({ const Value t245815[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t245814, NM(411), SITE(157345), t245815, uint32_t(3)); }); }))); }); (t245818 * num(({ const Value t245817[] = {get(e_100422, NM(129), SITE(157346)), Value(9.0), Value(14.0)}; call(G.up3_4712, undefined, t245817, uint32_t(3)); }))); }));
}
// function 148837
Value w17251(const Call& c) { Globals& G = *now_; (void)c;     Value e_100481 = c[0]; 
return Value((({ Value t246247 = ({ Value t246244 = ({ const Value t246242[] = {e_100481, TX(197), TX(56), TX(6503), TX(14142), TX(14143)}; call(G.at13_4714, undefined, t246242, uint32_t(6)); }); add(t246244, Value((0.4 * num(({ const Value t246243[] = {e_100481, TX(14140), TX(6579)}; call(G.at13_4714, undefined, t246243, uint32_t(3)); }))))); }); (num(t246247) * num(({ const Value t246245 = e_100481; ({ const Value t246246[] = {Value((-1.0)), Value(4.0)}; invoke(t246245, NM(394), SITE(157551), t246246, uint32_t(2)); }); }))); }) * 0.9));
}
// function 148993
Value w17389(const Call& c) { (void)c;     Value e_100622 = c[0]; 
return Value(1.0);
}
// function 149116
Value w17461(const Call& c) { (void)c;     Value e_100699 = c[0]; 
return Value((({ Value t247588 = get(e_100699, NM(341), SITE(158196)); (num(t247588) * num(({ Value t247587 = ({ const Value t247583 = e_100699; ({ const Value t247584[] = {TX(92), TX(1950)}; invoke(t247583, NM(53), SITE(158197), t247584, uint32_t(2)); }); }); add(t247587, Value((0.4 * num(({ const Value t247585 = e_100699; ({ const Value t247586[] = {TX(1797)}; invoke(t247585, NM(53), SITE(158198), t247586, uint32_t(1)); }); }))))); }))); }) * 1.3));
}
// function 149131
Value w17475(const Call& c) { (void)c;     Value e_100713 = c[0]; 
return Value((({ Value t247670 = ({ const Value t247666 = e_100713; ({ const Value t247667[] = {TX(3378), TX(204), TX(56)}; invoke(t247666, NM(53), SITE(158249), t247667, uint32_t(3)); }); }); (num(t247670) * num(({ const Value t247668 = e_100713; ({ const Value t247669[] = {Value((-1.0)), Value(3.0)}; invoke(t247668, NM(394), SITE(158250), t247669, uint32_t(2)); }); }))); }) * 0.9));
}
// function 149289
Value w17553(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_100816 = c.fn->held_()[0]; const Value r_100817 = c.fn->held_()[1];  Value i_100818 = c[0]; 
return Value((equal(get(i_100818, NM(110), SITE(158644)), what_100816) && less(Value(({ double t248309 = ({ Value t248308 = get(i_100818, NM(77), SITE(158645)); (num(t248308) - num(get(self, NM(1806), SITE(158646)))); }); Jhypot(t248309, num(get(i_100818, NM(133), SITE(158647)))); })), r_100817, 0)));
}
// spl 149296
Value w17556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_100821 = c[0]; Value x_100822 = c[1]; Value z_100823 = c[2]; Value t248314 = c[3]; if (t248314.undef()) t248314 = Value(0.0); Value h4_100824 = t248314; 
Value e_100825 = get(self, NM(231), SITE(158653)); double d_100826 = Jmax(5.0, Jhypot({(num(x_100822) - num(get(self, NM(1806), SITE(158654)))), num(z_100823), num(h4_100824)})); double low9_100827 = (less(h4_100824, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t248323 = ({ double t248321 = ({ double t248320 = (num(L3_100821) - (20.0 * std::log10(d_100826))); (t248320 - (low9_100827 * Jmin(9.0, (d_100826 * (truthy(({ const Value t248319 = ({ const Value t248315 = get(e_100825, NM(3749), SITE(158655)); ({ const Value t248316[] = {TX(1902)}; invoke(t248315, NM(57), SITE(158656), t248316, uint32_t(1)); }); }); truthy(t248319) ? t248319 : ({ const Value t248317 = get(e_100825, NM(3749), SITE(158657)); ({ const Value t248318[] = {TX(8310)}; invoke(t248317, NM(57), SITE(158658), t248318, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t248321 - (truthy(get(e_100825, NM(3752), SITE(158659))) ? (Jmin(7.0, (1.5 + (d_100826 * 0.008))) * low9_100827) : 0.0)); }); (t248323 - (3.0 * num(({ const Value t248322[] = {Value(((num(get(e_100825, NM(288), SITE(158660))) - 4.0) / 8.0))}; call(G.lim4_4733, undefined, t248322, uint32_t(1)); })))); }));
}
// function 151388
Value w17802(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_101786 = c.fn->held_()[0]; const Value lim9_101781 = c.fn->held_()[1];  Value a2_101787 = c[0]; const Value t251703 = listOf(c[1]); Value id_101788 = element(t251703, 0.0); Value c2_101789 = element(t251703, 1.0); 
Value p_101790 = ({ Value t251709 = get(self, NM(2815), SITE(161853)); element(t251709, ({ Value t251708 = element(q2_101786, 0.0); add(t251708, ({ const Value t251704 = id_101788; ({ const Value t251705[] = {Value(0.0), ({ const Value t251706 = id_101788; ({ const Value t251707[] = {TX(2846)}; invoke(t251706, NM(1061), SITE(161854), t251707, uint32_t(1)); }); })}; invoke(t251704, NM(226), SITE(161855), t251705, uint32_t(2)); }); })); })); }); Value n3_101791 = (truthy(p_101790) ? ({ const Value t251710 = p_101790; ({ const Value t251711[] = {add(add(element(q2_101786, 0.0), TX(119)), id_101788)}; invoke(t251710, NM(372), SITE(161856), t251711, uint32_t(1)); }); }) : Value((-1.0)));
return add(a2_101787, Value((less(({ const Value t251712 = element(c2_101789, 4.0); !t251712.none() ? t251712 : Value(0.2); }), lim9_101781, 1) ? 0.0 : (less(n3_101791, Value(0.0), 0) ? 1.0 : (num(n3_101791) / num(add(lengthOf(p_101790, SITE(161857)), Value(1.0))))))));
}
// busy 151448
Value w17824(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t251813 = ({ const Value t251812 = global(NM(1058), SITE(161921)); invoke(t251812, NM(966), SITE(161922), nullptr, uint32_t(0)); }); less(t251813, get(self, NM(962), SITE(161923)), 0); }));
}
// function 151506
Value w17842(const Call& c) { (void)c;     Value c2_101893 = c[0]; 
return get(c2_101893, NM(37), SITE(162060));
}
// hose 152429
Value w17925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102302 = c[0]; Value before2_102303 = c[1]; 
const Value t253185 = get(self, NM(182), SITE(163081)); needObject(t253185); Value k_102304 = get(t253185, NM(158), SITE(163082)); Value X_102305 = get(t253185, NM(108), SITE(163083)); Value g_102306 = get(get(self, NM(182), SITE(163084)), NM(8), SITE(163085)); Value A3_102307 = ({ Value t253186 = G.ART_1499; element(t253186, get(self, NM(135), SITE(163086))); }); Value E2_102308 = ({ Value t253188; t253188 = ({ const Value t253189 = get(A3_102307, NM(1079), SITE(163087)); if (t253189.none()) goto L253187; element(t253189, 0.0); }); L253187: t253188; });
if ((!truthy(E2_102308) || equal(get(get(self, NM(2052), SITE(163088)), NM(56), SITE(163089)), TX(134)))) {
return undefined;
}
bool tall2_102309 = less(get(E2_102308, NM(8), SITE(163090)), Value(1.6), 1); bool side7_102310 = (!tall2_102309 && ({ Value t253190 = get(E2_102308, NM(7), SITE(163091)); less(t253190, add(get(A3_102307, NM(563), SITE(163092)), Value(0.5)), 1); })); double shake_102311 = (({ double t253191 = std::sin((num(get(self, NM(148), SITE(163093))) * 47.0)); (t253191 * num(get(self, NM(597), SITE(163094)))); }) * 0.5); double r_102313 = Jmax(5.0, (0.17 * num(k_102304)));
if (truthy(({ const Value t253192[] = {get(self, NM(135), SITE(163095))}; call(G.stubs_1778, undefined, t253192, uint32_t(1)); }))) {
{
if (truthy(before2_102303)) {
return undefined;
}
Value l_102325 = ({ const Value t253193[] = {get(self, NM(135), SITE(163096))}; call(G.pipesOf2_1777, undefined, t253193, uint32_t(1)); }); Value m3_102326 = ({ const Value t253194[] = {Value((num(({ Value t253197 = get(element(l_102325, 0.0), NM(7), SITE(163097)); add(t253197, get(({ const Value t253195 = l_102325; ({ const Value t253196[] = {Value((-1.0))}; invoke(t253195, NM(53), SITE(163098), t253196, uint32_t(1)); }); }), NM(7), SITE(163099))); })) / 2.0))}; call(X_102305, undefined, t253194, uint32_t(1)); }); double y2_102327 = (num(g_102306) - (1.36 * num(k_102304))); double b2_102328 = ({ double t253201 = ((({ Value t253200 = get(({ const Value t253198 = l_102325; ({ const Value t253199[] = {Value((-1.0))}; invoke(t253198, NM(53), SITE(163100), t253199, uint32_t(1)); }); }), NM(7), SITE(163101)); (num(t253200) - num(get(element(l_102325, 0.0), NM(7), SITE(163102)))); }) / 2.0) * num(k_102304)); (t253201 + (0.16 * num(k_102304))); });
(void)f17926(Value(function(w17928, "", 0, {x_102302, m3_102326, Value(y2_102327), k_102304, Value(shake_102311)}, 2)), (r_102313 * 1.3), x_102302, k_102304);
(void)({ const Value t253202 = TX(3932); set(x_102302, NM(25), t253202, SITE(163103)); t253202; });
(void)({ const Value t253203 = G.INK8_4792; set(x_102302, NM(173), t253203, SITE(163104)); t253203; });
(void)({ const double t253204 = 1.0; set(x_102302, NM(177), Value(t253204), SITE(163105)); t253204; });
(void)({ const Value t253205 = x_102302; invoke(t253205, NM(174), SITE(163106), nullptr, uint32_t(0)); });
(void)({ const Value t253206 = x_102302; ({ const Value t253207[] = {Value((num(m3_102326) - b2_102328)), Value(y2_102327)}; invoke(t253206, NM(181), SITE(163107), t253207, uint32_t(2)); }); });
(void)({ const Value t253208 = x_102302; ({ const Value t253209[] = {Value((num(m3_102326) - b2_102328)), Value((y2_102327 - (0.06 * num(k_102304))))}; invoke(t253208, NM(180), SITE(163108), t253209, uint32_t(2)); }); });
(void)({ const Value t253210 = x_102302; ({ const Value t253211[] = {Value((num(m3_102326) - (0.14 * num(k_102304)))), Value((y2_102327 - (0.36 * num(k_102304))))}; invoke(t253210, NM(180), SITE(163109), t253211, uint32_t(2)); }); });
(void)({ const Value t253212 = x_102302; ({ const Value t253213[] = {add(m3_102326, Value((0.14 * num(k_102304)))), Value((y2_102327 - (0.36 * num(k_102304))))}; invoke(t253212, NM(180), SITE(163110), t253213, uint32_t(2)); }); });
(void)({ const Value t253214 = x_102302; ({ const Value t253215[] = {add(m3_102326, Value(b2_102328)), Value((y2_102327 - (0.06 * num(k_102304))))}; invoke(t253214, NM(180), SITE(163111), t253215, uint32_t(2)); }); });
(void)({ const Value t253216 = x_102302; ({ const Value t253217[] = {add(m3_102326, Value(b2_102328)), Value(y2_102327)}; invoke(t253216, NM(180), SITE(163112), t253217, uint32_t(2)); }); });
(void)({ const Value t253218 = x_102302; invoke(t253218, NM(179), SITE(163113), nullptr, uint32_t(0)); });
(void)({ const Value t253219 = x_102302; invoke(t253219, NM(176), SITE(163114), nullptr, uint32_t(0)); });
(void)({ const Value t253220 = x_102302; invoke(t253220, NM(178), SITE(163115), nullptr, uint32_t(0)); });
(void)({ const Value t253221 = TX(14288); set(x_102302, NM(25), t253221, SITE(163116)); t253221; });
(void)({ const Value t253222 = x_102302; ({ const Value t253223[] = {Value((num(m3_102326) - b2_102328)), Value((y2_102327 - (0.06 * num(k_102304)))), Value((2.0 * b2_102328)), Value((0.06 * num(k_102304)))}; invoke(t253222, NM(44), SITE(163117), t253223, uint32_t(4)); }); });
return undefined;
}
}
if (equal(Value(side7_102310), before2_102303)) {
return undefined;
}
if (side7_102310) {
{
double d_102329 = (({ Value t253224 = get(E2_102308, NM(7), SITE(163118)); less(t253224, add(get(element(get(A3_102307, NM(610), SITE(163119)), 0.0), NM(152), SITE(163120)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_102330 = ({ Value t253226 = ({ const Value t253225[] = {get(E2_102308, NM(7), SITE(163121))}; call(X_102305, undefined, t253225, uint32_t(1)); }); (num(t253226) - ((0.1 * d_102329) * num(k_102304))); }); double y2_102331 = (num(g_102306) - (num(get(E2_102308, NM(8), SITE(163122))) * num(k_102304)));
(void)f17926(Value(function(w17929, "", 0, {x_102302, Value(a3_102330), Value(d_102329), k_102304, Value(y2_102331), Value(shake_102311), g_102306}, 2)), (r_102313 * 0.85), x_102302, k_102304);
(void)f17927(Value(a3_102330), y2_102331, ((d_102329 > 0.0) ? 0.0 : M_PI), x_102302, k_102304, r_102313);
(void)({ const Value t253227 = TX(13881); set(x_102302, NM(25), t253227, SITE(163123)); t253227; });
(void)({ const Value t253228 = G.INK8_4792; set(x_102302, NM(173), t253228, SITE(163124)); t253228; });
(void)({ const Value t253229 = x_102302; invoke(t253229, NM(174), SITE(163125), nullptr, uint32_t(0)); });
(void)({ const Value t253230 = x_102302; ({ const Value t253231[] = {Value((a3_102330 - (((d_102329 > 0.0) ? 0.5 : (-0.22)) * num(k_102304)))), Value((num(g_102306) - (0.05 * num(k_102304)))), Value((0.28 * num(k_102304))), Value((0.06 * num(k_102304)))}; invoke(t253230, NM(229), SITE(163126), t253231, uint32_t(4)); }); });
(void)({ const Value t253232 = x_102302; invoke(t253232, NM(176), SITE(163127), nullptr, uint32_t(0)); });
(void)({ const Value t253233 = x_102302; invoke(t253233, NM(178), SITE(163128), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall2_102309) {
{
Value a3_102332 = ({ const Value t253234[] = {get(E2_102308, NM(7), SITE(163129))}; call(X_102305, undefined, t253234, uint32_t(1)); }); double y2_102333 = (num(g_102306) - (num(add(get(E2_102308, NM(8), SITE(163130)), Value(0.14))) * num(k_102304)));
(void)f17926(Value(function(w17930, "", 0, {x_102302, a3_102332, Value(y2_102333), k_102304, Value(shake_102311)}, 2)), (r_102313 * 1.3), x_102302, k_102304);
(void)f17927(a3_102332, y2_102333, ((-M_PI) / 2.0), x_102302, k_102304, r_102313);
return undefined;
}
}
double a2_102315 = ({ Value t253237 = ({ const Value t253235[] = {Value(({ Value t253236 = get(E2_102308, NM(7), SITE(163131)); Jmin(num(t253236), num(get(A3_102307, NM(563), SITE(163132)))); }))}; call(X_102305, undefined, t253235, uint32_t(1)); }); (num(t253237) - (0.1 * num(k_102304))); }); double y_102316 = (num(g_102306) - (num(get(E2_102308, NM(8), SITE(163133))) * num(k_102304))); double b_102317 = (a2_102315 - (0.72 * num(k_102304)));
(void)f17926(Value(function(w17931, "", 0, {x_102302, Value(a2_102315), k_102304, Value(y_102316), Value(b_102317), Value(shake_102311)}, 2)), r_102313, x_102302, k_102304);
(void)({ const Value t253238 = G.STEEL9_4795; set(x_102302, NM(173), t253238, SITE(163134)); t253238; });
(void)({ const double t253239 = Jmax(1.2, (0.035 * num(k_102304))); set(x_102302, NM(177), Value(t253239), SITE(163135)); t253239; });
(void)({ const Value t253240 = x_102302; invoke(t253240, NM(174), SITE(163136), nullptr, uint32_t(0)); });
(void)({ const Value t253241 = x_102302; ({ const Value t253242[] = {Value((a2_102315 - (0.17 * num(k_102304)))), Value((y_102316 + (0.05 * num(k_102304))))}; invoke(t253241, NM(181), SITE(163137), t253242, uint32_t(2)); }); });
(void)({ const Value t253243 = x_102302; ({ const Value t253244[] = {Value((a2_102315 - (0.17 * num(k_102304)))), Value((num(g_102306) - 1.0))}; invoke(t253243, NM(180), SITE(163138), t253244, uint32_t(2)); }); });
(void)({ const Value t253245 = x_102302; ({ const Value t253246[] = {Value((a2_102315 - (0.32 * num(k_102304)))), Value((num(g_102306) - 1.0))}; invoke(t253245, NM(181), SITE(163139), t253246, uint32_t(2)); }); });
(void)({ const Value t253247 = x_102302; ({ const Value t253248[] = {Value((a2_102315 - (0.02 * num(k_102304)))), Value((num(g_102306) - 1.0))}; invoke(t253247, NM(180), SITE(163140), t253248, uint32_t(2)); }); });
(void)({ const Value t253249 = x_102302; invoke(t253249, NM(178), SITE(163141), nullptr, uint32_t(0)); });
(void)f17927(Value(a2_102315), y_102316, 0.0, x_102302, k_102304, r_102313);
return undefined;
}
// function 152625
Value w17934(const Call& c) { (void)c;   const Value b_102343 = c.fn->held_()[0]; const Value x_102334 = c.fn->held_()[1]; const Value k_102335 = c.fn->held_()[2];  Value h4_102368 = c[0]; Value n3_102369 = c[1]; 
for (Walk t253435(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t253435.next();) { const Value t253436 = listOf(t253435.now()); Value part2_102370 = element(t253436, 0.0); Value al_102371 = element(t253436, 1.0);
{
(void)({ const Value t253438 = glue({TX(14299), Value(({ double t253437 = (num(al_102371) * num(add(n3_102369, Value(1.0)))); (t253437 * (0.85 - (0.3 * num(b_102343)))); })), TX(21)}); set(x_102334, NM(173), t253438, SITE(163262)); t253438; });
(void)({ const double t253439 = Jmax(0.7, (0.013 * num(k_102335))); set(x_102334, NM(177), Value(t253439), SITE(163263)); t253439; });
(void)({ const Value t253440 = x_102334; invoke(t253440, NM(174), SITE(163264), nullptr, uint32_t(0)); });
{ double i_102372 = 0.0;
for (; ({ double t253442 = i_102372; less(Value(t253442), lengthOf(h4_102368, SITE(163265)), 0); }); (void)(i_102372 = (i_102372 + 4.0))) {
{
const Value t253443 = listOf(listed({element(h4_102368, i_102372), element(h4_102368, (i_102372 + 1.0)), element(h4_102368, (i_102372 + 2.0)), element(h4_102368, (i_102372 + 3.0))})); Value a2_102373 = element(t253443, 0.0); Value c2_102374 = element(t253443, 1.0); Value w_102375 = element(t253443, 2.0); Value d_102376 = element(t253443, 3.0); double o_102377 = ((1.0 - num(part2_102370)) / 2.0);
(void)({ const Value t253444 = x_102334; ({ const Value t253445[] = {add(a2_102373, Value((num(w_102375) * o_102377))), Value((num(c2_102374) - (num(d_102376) * o_102377)))}; invoke(t253444, NM(181), SITE(163266), t253445, uint32_t(2)); }); });
(void)({ const Value t253446 = x_102334; ({ const Value t253447[] = {add(a2_102373, Value((num(w_102375) * num(add(Value(o_102377), part2_102370))))), Value((num(c2_102374) - (num(d_102376) * num(add(Value(o_102377), part2_102370)))))}; invoke(t253446, NM(180), SITE(163267), t253447, uint32_t(2)); }); });
}
} }
(void)({ const Value t253448 = x_102334; invoke(t253448, NM(178), SITE(163268), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// eye4 153873
double f18084(double x_103196, double dir_103192, double way3_103191, Value goes2_103190) { Globals& G = *now_; 
double e_103197 = ((x_103196 * dir_103192) + (way3_103191 * G.EYE6_4816));
return f18083(Value(((((x_103196 * dir_103192) < 22.0) ? Jmin(e_103197, num(get(G.STOP_774, NM(522), SITE(165109)))) : e_103197) * dir_103192)), goes2_103190);
}
// constructor 154080
Value w18093(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t255708 = false; set(self, NM(126), Value(t255708), SITE(165291)); t255708; });
(void)({ const double t255709 = 0.0; set(self, NM(121), Value(t255709), SITE(165292)); t255709; });
(void)({ const Value t255710 = null; set(self, NM(1226), t255710, SITE(165293)); t255710; });
(void)({ const double t255711 = 0.0; set(self, NM(2494), Value(t255711), SITE(165294)); t255711; });
(void)({ const double t255712 = 0.0; set(self, NM(881), Value(t255712), SITE(165295)); t255712; });
(void)({ const double t255713 = 0.0; set(self, NM(147), Value(t255713), SITE(165296)); t255713; });
return self;
}
// steer 154610
Value w18148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_103422 = c[0]; 
if (truthy(get(self, NM(2458), SITE(166038)))) {
(void)(side7_103422 = Value((-num(side7_103422))));
}
if (truthy(({ const bool t256342 = !truthy(get(self, NM(144), SITE(166039))); t256342 ? Value(t256342) : get(self, NM(2888), SITE(166040)); }))) {
return Value(false);
}
Value T5_103423 = get(({ const Value t256343[] = {get(self, NM(144), SITE(166041))}; call(G.liveOf_1929, undefined, t256343, uint32_t(1)); }), NM(613), SITE(166042)); Value H6_103424 = get(T5_103423, NM(579), SITE(166043)); Value D10_103425 = get(self, NM(914), SITE(166044)); Value hand7_103426 = ({ const Value t256346 = get(H6_103424, NM(126), SITE(166045)); !truthy(t256346) ? t256346 : ({ const Value t256345 = ({ const Value t256344 = get(self, NM(1750), SITE(166046)); !truthy(t256344) ? t256344 : get(self, NM(1500), SITE(166047)); }); truthy(t256345) ? t256345 : get(T5_103423, NM(1786), SITE(166048)); }); }); Value over22_103427 = (truthy(hand7_103426) ? Value(less(get(H6_103424, NM(537), SITE(166049)), Value(0.5), 1)) : ({ const Value t256347 = self; invoke(t256347, NM(1303), SITE(166050), nullptr, uint32_t(0)); }));
Value q2_103428 = ({ const Value t256348[] = {D10_103425, side7_103422, over22_103427, hand7_103426}; call(G.wish_4820, undefined, t256348, uint32_t(4)); });
if (!equal(q2_103428, null)) {
{
if (truthy(q2_103428)) {
(void)({ const bool t256349 = true; set(self, NM(2435), Value(t256349), SITE(166051)); t256349; });
}
return q2_103428;
}
}
return ({ const Value t256350 = T5_103423; ({ const Value t256351[] = {side7_103422}; invoke(t256350, NM(535), SITE(166052), t256351, uint32_t(1)); }); });
}
// function 154917
Value w18173(const Call& c) { Globals& G = *now_; (void)c;     Value m3_103546 = c[0]; 
return (less(get(G.U_21, NM(158), SITE(166671)), Value(1.0), 0) ? (less(m3_103546, Value(800.0), 1) ? add(({ const Value t256891 = Value((num(m3_103546) / 1609.34)); ({ const Value t256892[] = {Value(1.0)}; invoke(t256891, NM(189), SITE(166669), t256892, uint32_t(1)); }); }), TX(1882)) : add(Value((Jround(((num(m3_103546) * 1.0936) / 10.0)) * 10.0)), TX(14364))) : (less(m3_103546, Value(1000.0), 3) ? add(({ const Value t256893 = Value((num(m3_103546) / 1000.0)); ({ const Value t256894[] = {Value(1.0)}; invoke(t256893, NM(189), SITE(166670), t256894, uint32_t(1)); }); }), TX(1883)) : add(Value((Jround((num(m3_103546) / 10.0)) * 10.0)), TX(1809))));
}
// function 155412
Value w18234(const Call& c) { (void)c;     Value q2_103824 = c[0]; 
return ({ const Value t257727[] = {q2_103824, Value(900.0)}; call(global(NM(1060), SITE(167689)), undefined, t257727, uint32_t(2)); });
}
// wave 155597
Value w18246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value B13_103894 = c[0]; Value o_103895 = c[1]; Value d_103896 = c[2]; 
Value a2_103897 = element(B13_103894, o_103895); Value b_103898 = element(B13_103894, add(o_103895, Value((2.0 * num(d_103896))))); Value c2_103899 = element(B13_103894, add(o_103895, Value((4.0 * num(d_103896))))); Value e_103900 = element(B13_103894, add(o_103895, Value((6.0 * num(d_103896))))); Value f3_103901 = add(a2_103897, c2_103899); double g_103902 = (num(a2_103897) - num(c2_103899)); Value h4_103903 = add(b_103898, e_103900); double i_103904 = (((num(b_103898) - num(e_103900)) * 1.414213562) - num(h4_103903)); Value t0_103905 = add(f3_103901, h4_103903); double t3_103906 = (num(f3_103901) - num(h4_103903)); double t1_103907 = (g_103902 + i_103904); double t2_103908 = (g_103902 - i_103904);
Value p_103909 = element(B13_103894, add(o_103895, d_103896)); Value q2_103910 = element(B13_103894, add(o_103895, Value((3.0 * num(d_103896))))); Value r_103911 = element(B13_103894, add(o_103895, Value((5.0 * num(d_103896))))); Value s2_103912 = element(B13_103894, add(o_103895, Value((7.0 * num(d_103896))))); Value z13_103913 = add(r_103911, q2_103910); double z10_103914 = (num(r_103911) - num(q2_103910)); Value z11_103915 = add(p_103909, s2_103912); double z12_103916 = (num(p_103909) - num(s2_103912)); Value t7_103917 = add(z11_103915, z13_103913); double z5_103918 = ((z10_103914 + z12_103916) * 1.847759065); double t6_103919 = ((z5_103918 - (z10_103914 * 2.61312593)) - num(t7_103917)); double t5_103920 = (((num(z11_103915) - num(z13_103913)) * 1.414213562) - t6_103919); double t4_103921 = ((z5_103918 - (z12_103916 * 1.0823922)) - t5_103920);
(void)({ const Value t257904 = add(t0_103905, t7_103917); put(B13_103894, o_103895, t257904); t257904; });
(void)({ Value t257906 = add(o_103895, Value((7.0 * num(d_103896)))); ({ const double t257905 = (num(t0_103905) - num(t7_103917)); put(B13_103894, t257906, Value(t257905)); t257905; }); });
(void)({ const double t257907 = (t1_103907 + t6_103919); put(B13_103894, add(o_103895, d_103896), Value(t257907)); t257907; });
(void)({ const double t257908 = (t1_103907 - t6_103919); put(B13_103894, add(o_103895, Value((6.0 * num(d_103896)))), Value(t257908)); t257908; });
(void)({ const double t257909 = (t2_103908 + t5_103920); put(B13_103894, add(o_103895, Value((2.0 * num(d_103896)))), Value(t257909)); t257909; });
(void)({ const double t257910 = (t2_103908 - t5_103920); put(B13_103894, add(o_103895, Value((5.0 * num(d_103896)))), Value(t257910)); t257910; });
(void)({ const double t257911 = (t3_103906 + t4_103921); put(B13_103894, add(o_103895, Value((3.0 * num(d_103896)))), Value(t257911)); t257911; });
(void)({ const double t257912 = (t3_103906 - t4_103921); put(B13_103894, add(o_103895, Value((4.0 * num(d_103896)))), Value(t257912)); t257912; });
return undefined;
}
// tint 155610
Value w18247(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_103922 = c[0]; Value y_103923 = c[1]; Value out10_103924 = c[2]; 
double k_103925 = ({ Value t257913 = get(c2_103922, NM(197), SITE(167831)); (num(t257913) / num(get(self, NM(215), SITE(167832)))); }); double m3_103926 = ({ Value t257914 = get(c2_103922, NM(182), SITE(167833)); (num(t257914) / num(get(self, NM(549), SITE(167834)))); }); Value S37_103927 = get(c2_103922, NM(1025), SITE(167835)); Value px3_103928 = get(c2_103922, NM(1869), SITE(167836)); double W9_103929 = (std::ceil((num(get(self, NM(4), SITE(167837))) * k_103925)) - 1.0); double L3_103930 = (std::ceil((num(get(self, NM(197), SITE(167838))) * m3_103926)) - 1.0);
if (((k_103925 == 1.0) && (m3_103926 == 1.0))) {
{
{ double x_103935 = 0.0;
for (; ({ double t257916 = x_103935; less(Value(t257916), get(self, NM(4), SITE(167839)), 0); }); (x_103935 = (x_103935 + 1.0))) {
(void)({ double t257919 = x_103935; ({ const double t257918 = (num(element(px3_103928, ({ double t257917 = (num(y_103923) * num(S37_103927)); (t257917 + x_103935); }))) * 16.0); put(out10_103924, Value(t257919), Value(t257918)); t257918; }); });
} }
return undefined;
}
}
double Y_103931 = double(i32((num(y_103923) * m3_103926)) | i32(0.0)); double Y2_103932 = ((m3_103926 == 1.0) ? Y_103931 : Jmax(0.0, Jmin(L3_103930, (truthy(double(i32(num(y_103923)) & i32(1.0))) ? (Y_103931 + 1.0) : (Y_103931 - 1.0))))); double a2_103933 = (Y_103931 * num(S37_103927)); double b_103934 = (Y2_103932 * num(S37_103927));
{ double x_103936 = 0.0;
for (; ({ double t257921 = x_103936; less(Value(t257921), get(self, NM(4), SITE(167840)), 0); }); (x_103936 = (x_103936 + 1.0))) {
{
double X_103937 = double(i32((x_103936 * k_103925)) | i32(0.0)); double X2_103938 = ((k_103925 == 1.0) ? X_103937 : Jmax(0.0, Jmin(W9_103929, (truthy(double(i32(x_103936) & i32(1.0))) ? (X_103937 + 1.0) : (X_103937 - 1.0)))));
(void)({ double t257926 = x_103936; ({ const Value t257925 = ({ double t257924 = ({ double t257923 = ({ double t257922 = (9.0 * num(element(px3_103928, (a2_103933 + X_103937)))); (t257922 + (3.0 * num(element(px3_103928, (a2_103933 + X2_103938))))); }); (t257923 + (3.0 * num(element(px3_103928, (b_103934 + X_103937))))); }); add(Value(t257924), element(px3_103928, (b_103934 + X2_103938))); }); put(out10_103924, Value(t257926), t257925); t257925; }); });
}
} }
return undefined;
}
// bars4 155684
Value w18253(const Call& c) { (void)c;     Value n3_103972 = c[0]; 
return glue({TX(14430), ({ const Value t257981 = ({ const Value t257979 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t257980[] = {Value(function(w18254, "", 1, {n3_103972}, 2))}; invoke(t257979, NM(16), SITE(167878), t257980, uint32_t(1)); }); }); ({ const Value t257982[] = {TX(2)}; invoke(t257981, NM(17), SITE(167879), t257982, uint32_t(1)); }); }), TX(4907)});
}
// can 156479
Value w18347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3602), SITE(168754)))) {
return ({ const Value t258943 = ({ Value t258941; t258941 = ({ const Value t258942 = get(global(NM(1140), SITE(168755)), NM(3950), SITE(168756)); if (t258942.none()) goto L258940; get(t258942, NM(3949), SITE(168757)); }); L258940: t258941; }); !t258943.none() ? t258943 : null; });
}
Value p_104296 = ({ const Value t258944 = get(self, NM(768), SITE(168758)); invoke(t258944, NM(370), SITE(168759), nullptr, uint32_t(0)); });
return (truthy(p_104296) ? Value(!!truthy(({ Value t258946; t258946 = ({ const Value t258947 = get(p_104296, NM(3945), SITE(168760)); if (t258947.none()) goto L258945; get(t258947, NM(3946), SITE(168761)); }); L258945: t258946; }))) : null);
}
// act 157326
Value w18404(const Call& c) { (void)c;     Value x_104388 = c[0]; Value k_104389 = c[1]; 
(void)({ Value t259113 = get(x_104388, NM(196), SITE(168915)); ({ const double t259112 = (equal(k_104389, TX(3274)) ? 1.0 : 0.0); set(t259113, NM(2060), Value(t259112), SITE(168916)); t259112; }); });
return undefined;
}
// none 157432
Value w18438(const Call& c) { (void)c;     Value x_104419 = c[0]; 
(void)({ const double t259125 = 1.0; set(get(x_104419, NM(196), SITE(168949)), NM(438), Value(t259125), SITE(168950)); t259125; });
return TX(14822);
}
// act 157500
Value w18457(const Call& c) { (void)c;     Value x_104436 = c[0]; Value k_104437 = c[1]; Value D10_104438 = c[2]; 
return f5229(x_104436, k_104437, D10_104438);
}
// lines 157603
Value w18491(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({TX(3210), TX(15037), TX(3019)}), listed({TX(2), glue({({ const Value t259157[] = {G.FOOT3_4913}; call(G.cap2_4915, undefined, t259157, uint32_t(1)); }), TX(2846)})}), listed({TX(3210), TX(15038), TX(3019)}), listed({TX(2), TX(15039)}), listed({TX(3210), TX(15040), TX(3019)}), listed({TX(2), TX(15041)}), listed({TX(3210), TX(15042), TX(3019)}), listed({TX(3210), TX(15043), TX(3019)})});
}
// with 157893
Value w18569(const Call& c) { (void)c;      
return made(SHAPE(2512), {TX(15331)});
}
// lines 157896
Value w18571(const Call& c) { Globals& G = *now_; (void)c;     Value x_104545 = c[0]; 
return ({ Arr* t259228 = array(7); t259228->push(listed({TX(15333), TX(15334), TX(14652)})); spread(t259228, (truthy(get(get(x_104545, NM(196), SITE(169099)), NM(74), SITE(169100))) ? listed({listed({TX(15333), TX(15335), TX(14652)})}) : listed({listed({TX(2), TX(15336)}), listed({TX(15333), TX(15337), TX(15338)})}))); t259228->push(listed({TX(1446), TX(15339)})); t259228->push(listed({TX(2), TX(15340)})); t259228->push(listed({TX(1446), TX(13855)})); t259228->push(listed({TX(2), TX(15341)})); spread(t259228, (truthy(({ const Value t259230[] = {x_104545}; call(G.moved_4918, undefined, t259230, uint32_t(1)); })) ? ({ Arr* t259229 = array(6); t259229->push(listed({TX(15333), TX(15342), TX(15343)})); t259229->push(listed({TX(2), TX(15344)})); spread(t259229, (equal(get(get(get(x_104545, NM(77), SITE(169101)), NM(2047), SITE(169102)), NM(75), SITE(169103)), TX(3009)) ? listed({listed({TX(15333), TX(15345), TX(15346)}), listed({TX(2497), TX(15347), TX(15346)}), listed({TX(2), TX(15348)})}) : listed({listed({TX(15333), TX(15349), TX(14862)})}))); t259229->push(listed({TX(3210), TX(15350), TX(15351)})); t259229->push(listed({TX(2497), TX(15352), TX(15351)})); t259229->push(listed({TX(2), TX(15353)})); Value{t259229}; }) : listed({listed({TX(15333), TX(15354), TX(15355)}), listed({TX(2), TX(15356)}), listed({TX(15333), TX(15357), TX(14712)}), listed({TX(2), TX(15358), TX(15359)}), listed({TX(3210), TX(15360), TX(3019)}), listed({TX(2), TX(15361), TX(15362)}), listed({TX(3210), TX(15363), TX(3019)}), listed({TX(2497), TX(15364), TX(2099)})}))); Value{t259228}; });
}
// night9 158094
Value w18635(const Call& c) { (void)c;     Value x_104607 = c[0]; 
return Value(equal(({ Value t259275; t259275 = ({ const Value t259276 = get(get(x_104607, NM(77), SITE(169244)), NM(2047), SITE(169245)); if (t259276.none()) goto L259274; get(t259276, NM(75), SITE(169246)); }); L259274: t259275; }), TX(3009)));
}
// edgeOf4 158548
Value w18693(const Call& c) { Globals& G = *now_; (void)c;     Value id_104709 = c[0]; Value m3_104710 = c[1]; Value s2_104711 = c[2]; 
return Value(({ double t259415 = ({ double t259413 = (num(element(G.EDGE5_5006, id_104709)) - 0.08); (t259413 + (0.07 * num(({ const Value t259412 = get(m3_104710, NM(2211), SITE(169312)); truthy(t259412) ? t259412 : Value(0.0); })))); }); (t259415 + (0.02 * Jmin(6.0, num(({ const Value t259414 = get(get(s2_104711, NM(1990), SITE(169313)), NM(1570), SITE(169314)); truthy(t259414) ? t259414 : Value(0.0); }))))); }));
}
// function 159265
Value w18834(const Call& c) { Globals& G = *now_; (void)c;     Value c2_104962 = c[0]; 
return Value((less(get(get(c2_104962, NM(1745), SITE(169657)), NM(12), SITE(169658)), Value(40.0), 1) && equal(get(({ Value t259880 = G.CARS4_4952; element(t259880, get(c2_104962, NM(135), SITE(169659))); }), NM(56), SITE(169660)), TX(2570))));
}
// text 159267
Value w18842(const Call& c) { (void)c;      
return TX(15588);
}
// title 159270
Value w18852(const Call& c) { (void)c;      
return TX(15596);
}
// part 159719
Value w18960(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105157 = c[0]; Value id_105158 = c[1]; Value k_105159 = c[2]; 
(void)({ const Value t260505[] = {s2_105157}; call(G.free2_5129, undefined, t260505, uint32_t(1)); });
(void)({ const Value t260506[] = {Value(!truthy(({ Value t260508; t260508 = ({ const Value t260510 = ({ const Value t260509[] = {s2_105157, id_105158}; call(G.own8_5056, undefined, t260509, uint32_t(2)); }); if (t260510.none()) goto L260507; get(t260510, NM(1993), SITE(170134)); }); L260507: t260508; }))), TX(15710)}; call(G.need2_5128, undefined, t260506, uint32_t(2)); });
Value c2_105160 = ({ const Value t260511[] = {s2_105157, id_105158}; call(G.own8_5056, undefined, t260511, uint32_t(2)); }); Value p_105161 = ({ const Value t260512 = element(G.PARTS2_5133, k_105159); ({ const Value t260513[] = {({ Value t260515; t260515 = ({ const Value t260516 = c2_105160; if (t260516.none()) goto L260514; get(t260516, NM(135), SITE(170135)); }); L260514: t260515; })}; invoke(t260512, NM(496), SITE(170136), t260513, uint32_t(1)); }); });
(void)({ const Value t260517[] = {({ const Value t260521 = ({ const Value t260518 = c2_105160; !truthy(t260518) ? t260518 : Value(!truthy(element(get(c2_105160, NM(560), SITE(170137)), k_105159))); }); !truthy(t260521) ? t260521 : ({ const Value t260519 = element(G.PARTS2_5133, k_105159); ({ const Value t260520[] = {get(c2_105160, NM(135), SITE(170138))}; invoke(t260519, NM(2807), SITE(170139), t260520, uint32_t(1)); }); }); }), TX(15696)}; call(G.need2_5128, undefined, t260517, uint32_t(2)); });
(void)({ const Value t260522[] = {s2_105157, p_105161}; call(G.cash_5131, undefined, t260522, uint32_t(2)); });
(void)f5281(s2_105157, Value((-num(p_105161))), TX(2964));
(void)({ const double t260523 = 1.0; put(get(c2_105160, NM(560), SITE(170140)), k_105159, Value(t260523)); t260523; });
if (equal(k_105159, TX(4557))) {
(void)({ const double t260524 = 5.0; set(c2_105160, NM(706), Value(t260524), SITE(170141)); t260524; });
}
return undefined;
}
// mixture 159746
Value w18963(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105171 = c[0]; Value id_105172 = c[1]; Value k_105173 = c[2]; Value who4_105174 = c[3]; 
(void)({ const Value t260555[] = {s2_105171}; call(G.free2_5129, undefined, t260555, uint32_t(1)); });
Value c2_105175 = ({ const Value t260556[] = {s2_105171, id_105172}; call(G.own8_5056, undefined, t260556, uint32_t(2)); }); Value q2_105176 = ({ const Value t260557[] = {s2_105171, c2_105175, who4_105174}; call(G.mixJob_5136, undefined, t260557, uint32_t(3)); });
(void)({ const Value t260558[] = {Value(!truthy(({ Value t260560; t260560 = ({ const Value t260561 = c2_105175; if (t260561.none()) goto L260559; get(t260561, NM(1993), SITE(170152)); }); L260559: t260560; }))), TX(15713)}; call(G.need2_5128, undefined, t260558, uint32_t(2)); });
(void)({ const Value t260562[] = {({ const Value t260573 = ({ const Value t260567 = ({ const Value t260564 = c2_105175; !truthy(t260564) ? t260564 : ({ const Value t260563[] = {s2_105171, c2_105175}; call(G.ready6_5053, undefined, t260563, uint32_t(2)); }); }); !truthy(t260567) ? t260567 : ({ const Value t260565 = listed({TX(14776), TX(14109)}); ({ const Value t260566[] = {k_105173}; invoke(t260565, NM(292), SITE(170153), t260566, uint32_t(1)); }); }); }); !truthy(t260573) ? t260573 : Value(!truthy(({ const Value t260572 = ({ const bool t260571 = equal(({ Value t260569; t260569 = ({ const Value t260570 = get(c2_105175, NM(615), SITE(170154)); if (t260570.none()) goto L260568; get(t260570, NM(158), SITE(170155)); }); L260568: t260569; }), k_105173); !t260571 ? Value(t260571) : get(get(c2_105175, NM(615), SITE(170156)), NM(1241), SITE(170157)); }); !truthy(t260572) ? t260572 : get(get(c2_105175, NM(615), SITE(170158)), NM(2396), SITE(170159)); }))); }), TX(15714)}; call(G.need2_5128, undefined, t260562, uint32_t(2)); });
(void)({ const Value t260574[] = {s2_105171, get(q2_105176, NM(543), SITE(170160))}; call(G.cash_5131, undefined, t260574, uint32_t(2)); });
if (equal(who4_105174, TX(2925))) {
{
(void)({ const Value t260575[] = {s2_105171}; call(G.evening_5130, undefined, t260575, uint32_t(1)); });
(void)({ const Value t260578 = ({ const Value t260576[] = {({ Value t260577 = get(s2_105171, NM(2035), SITE(170161)); add(t260577, Value(((100.0 - num(get(s2_105171, NM(2035), SITE(170162)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp31_4937, undefined, t260576, uint32_t(3)); }); set(s2_105171, NM(2035), t260578, SITE(170163)); t260578; });
}
}
if (truthy(get(q2_105176, NM(543), SITE(170164)))) {
(void)f5281(s2_105171, Value((-num(get(q2_105176, NM(543), SITE(170165))))), TX(2976));
}
(void)({ const Value t260580 = made(SHAPE(2539), {k_105173, Value(!truthy(({ const Value t260579[] = {s2_105171, get(q2_105176, NM(943), SITE(170166))}; call(G.hit_4948, undefined, t260579, uint32_t(2)); }))), Value((equal(who4_105174, TX(2931)) || !!truthy(get(c2_105175, NM(1987), SITE(170167)))))}); set(c2_105175, NM(615), t260580, SITE(170168)); t260580; });
return undefined;
}
// roundPay 160885
Value w19059(const Call& c) { (void)c;     Value s2_105396 = c[0]; Value e_105397 = c[1]; 
double k_105398 = ({ Value t261341 = get(e_105397, NM(989), SITE(170789)); (num(t261341) - num(get(e_105397, NM(15), SITE(170790)))); });
return (truthy(({ const Value t261345 = ({ Value t261343; t261343 = ({ const Value t261344 = get(e_105397, NM(2082), SITE(170794)); if (t261344.none()) goto L261342; lengthOf(t261344, SITE(170795)); }); L261342: t261343; }); !truthy(t261345) ? t261345 : Value((k_105398 > 0.0)); })) ? glue({TX(15875), f19060(element(get(e_105397, NM(2082), SITE(170791)), (k_105398 - 1.0)), s2_105396, e_105397), TX(15876), f19060(element(get(e_105397, NM(2082), SITE(170792)), k_105398), s2_105396, e_105397), TX(2846), (truthy(get(e_105397, NM(1983), SITE(170793))) ? TX(15877) : TX(2))}) : TX(2));
}
// place6 161254
Value w19069(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105419 = c[0]; 
for (Walk t261395(listed({TX(3624), TX(3380), TX(15581)})); t261395.next();) { Value c2_105420 = t261395.now();
{
Value l_105421 = f5297(s2_105419, c2_105420); Value k_105422 = ({ const Value t261396 = l_105421; ({ const Value t261397[] = {Value(function(w19070, "", 1, {}, 2))}; invoke(t261396, NM(460), SITE(170830), t261397, uint32_t(1)); }); });
if (less(k_105422, Value(0.0), 3)) {
return glue({({ const Value t261398[] = {add(k_105422, Value(1.0))}; call(G.nth_5173, undefined, t261398, uint32_t(1)); }), TX(3517), get(element(G.CLASSES_4988, c2_105420), NM(64), SITE(170831))});
}
}
}
return TX(2);
}
// race 161616
Value w19256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_105772 = c[0]; const Value t262884 = c[1]; needObject(t262884); Value began_105773 = get(t262884, NM(2845), SITE(172390)); Value done2_105774 = get(t262884, NM(885), SITE(172391)); Value home2_105775 = get(t262884, NM(465), SITE(172392)); 
const Value t262885 = get(self, NM(3602), SITE(172393)); needObject(t262885); Value S37_105776 = get(t262885, NM(631), SITE(172394)); Value applyCar2_105777 = get(t262885, NM(3992), SITE(172395)); Value go4_105778 = get(t262885, NM(945), SITE(172396)); Value l_105779 = ({ const Value t262887 = ({ Value t262886 = G.LEVELS3_4304; element(t262886, get(run9_105772, NM(438), SITE(172397))); }); truthy(t262887) ? t262887 : element(G.LEVELS3_4304, 1.0); });
(void)({ const Value t262888 = self; ({ const Value t262889[] = {made(SHAPE(2616), {run9_105772, get(run9_105772, NM(957), SITE(172398)), began_105773, done2_105774, home2_105775})}; invoke(t262888, NM(388), SITE(172399), t262889, uint32_t(1)); }); });
(void)({ const Value t262890 = get(run9_105772, NM(1360), SITE(172400)); set(S37_105776, NM(1360), t262890, SITE(172401)); t262890; });
(void)({ const Value t262891 = get(run9_105772, NM(438), SITE(172402)); set(S37_105776, NM(438), t262891, SITE(172403)); t262891; });
(void)({ const double t262892 = double(equal(get(run9_105772, NM(276), SITE(172404)), TX(3380))); set(S37_105776, NM(1789), Value(t262892), SITE(172405)); t262892; });
(void)({ const Value t262898 = ({ Obj* t262893 = object(7); copyInto(t262893, get(l_105779, NM(194), SITE(172406))); t262893->put(NM(107), get(get(S37_105776, NM(2383), SITE(172407)), NM(107), SITE(172408))); t262893->put(NM(1078), get(get(S37_105776, NM(2383), SITE(172409)), NM(1078), SITE(172410))); t262893->put(NM(286), get(get(S37_105776, NM(2383), SITE(172411)), NM(286), SITE(172412))); copyInto(t262893, ({ const Value t262894 = global(NM(50), SITE(172413)); ({ const Value t262895[] = {({ const Value t262896 = G.TASTE_4303; ({ const Value t262897[] = {Value(function(w19257, "", 1, {S37_105776}, 2))}; invoke(t262896, NM(16), SITE(172414), t262897, uint32_t(1)); }); })}; invoke(t262894, NM(1111), SITE(172415), t262895, uint32_t(1)); }); })); t262893->put(NM(2384), Value(2.0)); t262893->put(NM(2180), Value(1.0)); Value{t262893}; }); set(S37_105776, NM(2383), t262898, SITE(172416)); t262898; });
(void)({ const Value t262899 = self; ({ const Value t262900[] = {run9_105772}; invoke(t262899, NM(956), SITE(172417), t262900, uint32_t(1)); }); });
(void)({ Value t262906 = get(S37_105776, NM(1834), SITE(172421)); ({ const double t262905 = (truthy(get(run9_105772, NM(475), SITE(172420))) ? 62.0 : Jmax(40.0, ({ double t262904 = G.ROOM11_5214; (t262904 + ({ double t262903 = ({ Value t262902 = ({ const Value t262901 = get(self, NM(2375), SITE(172418)); truthy(t262901) ? t262901 : Value(80.0); }); (num(t262902) - G.ROOM11_5214); }); (t262903 * std::exp(((-num(get(run9_105772, NM(2192), SITE(172419)))) / 15.0))); })); }))); set(t262906, NM(2375), Value(t262905), SITE(172422)); t262905; }); });
(void)({ const Value t262907 = TX(38); set(S37_105776, NM(1047), t262907, SITE(172423)); t262907; });
(void)({ const Value t262908[] = {TX(38)}; call(go4_105778, undefined, t262908, uint32_t(1)); });
(void)call(applyCar2_105777, undefined, nullptr, uint32_t(0));
(void)({ const bool t262909 = true; set(get(S37_105776, NM(1834), SITE(172424)), NM(126), Value(t262909), SITE(172425)); t262909; });
(void)({ const Value t262910 = get(self, NM(3602), SITE(172426)); ({ const Value t262911[] = {get(run9_105772, NM(241), SITE(172427)), get(S37_105776, NM(135), SITE(172428)), ({ Value t262913; t262913 = ({ const Value t262914 = get(run9_105772, NM(2046), SITE(172429)); if (t262914.none()) goto L262912; get(t262914, NM(135), SITE(172430)); }); L262912: t262913; })}; invoke(t262910, NM(2175), SITE(172431), t262911, uint32_t(3)); }); });
return undefined;
}
// function 161622
Value w19257(const Call& c) { (void)c;   const Value S37_105776 = c.fn->held_()[0];  Value k_105780 = c[0]; 
return listed({k_105780, element(get(S37_105776, NM(2383), SITE(172432)), k_105780)});
}
// function 162996
Value w19400(const Call& c) { (void)c;   const Value c2_106171 = c.fn->held_()[0];  Value p_106172 = c[0]; 
(void)({ const Value t264027 = p_106172; ({ const Value t264028[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2675), Value(1.0), Value(0.01)}; invoke(t264027, NM(152), SITE(173697), t264028, uint32_t(7)); }); });
(void)({ const Value t264029 = p_106172; ({ const Value t264030[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_106171, NM(147), SITE(173698))), 1.6) < 0.8) ? TX(3954) : TX(16443)), Value(0.0)}; invoke(t264029, NM(137), SITE(173699), t264030, uint32_t(5)); }); });
(void)({ const Value t264031 = p_106172; ({ const Value t264032[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(3822), Value(0.012)}; invoke(t264031, NM(198), SITE(173700), t264032, uint32_t(3)); }); });
(void)({ const Value t264033 = p_106172; ({ const Value t264034[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(14270), Value(1.0), Value(0.01)}; invoke(t264033, NM(152), SITE(173701), t264034, uint32_t(7)); }); });
return undefined;
}
// function 163848
Value w19520(const Call& c) { (void)c;   const Value up6_106410 = c.fn->held_()[0]; const Value deck4_106412 = c.fn->held_()[1]; const Value G17_106409 = c.fn->held_()[2];  Value p2_106414 = c[0]; 
Value h4_106415 = ({ double t264638 = (num(up6_106410) - num(deck4_106412)); add(Value(t264638), get(G17_106409, NM(557), SITE(174102))); });
(void)({ const Value t264639 = p2_106414; ({ const Value t264640[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(16539)}; invoke(t264639, NM(152), SITE(174103), t264640, uint32_t(5)); }); });
(void)({ const Value t264641 = p2_106414; ({ const Value t264642[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_106415) * 0.55)), TX(4023)}; invoke(t264641, NM(152), SITE(174104), t264642, uint32_t(5)); }); });
(void)({ const Value t264643 = p2_106414; ({ const Value t264644[] = {Value((-0.02)), Value((num(h4_106415) * 0.5)), Value(0.04), Value(((num(h4_106415) * 0.5) - 0.03)), TX(16540)}; invoke(t264643, NM(152), SITE(174105), t264644, uint32_t(5)); }); });
(void)({ const Value t264645 = p2_106414; ({ const Value t264646[] = {Value((-0.06)), Value((num(h4_106415) - 0.035)), Value(0.12), Value(0.035), TX(1538)}; invoke(t264645, NM(152), SITE(174106), t264646, uint32_t(5)); }); });
return undefined;
}
// function 164170
Value w19576(const Call& c) { Globals& G = *now_; (void)c;   const Value y_106574 = c.fn->held_()[0]; const Value H6_106576 = c.fn->held_()[1]; const Value i_106573 = c.fn->held_()[2]; const Value G17_106572 = c.fn->held_()[3]; const Value x_106575 = c.fn->held_()[4]; const Value t_106577 = c.fn->held_()[5]; const Value pull2_106578 = c.fn->held_()[6]; const Value d_106580 = c.fn->held_()[7]; const Value s2_106579 = c.fn->held_()[8];  Value p_106581 = c[0]; 
Value h4_106582 = add(add(y_106574, H6_106576), Value(0.3)); const Value t264983 = listOf(({ const Value t264981[] = {({ const Value t264982 = i_106573; !t264982.none() ? t264982 : get(G17_106572, NM(135), SITE(174419)); })}; call(G.engineSize_1704, undefined, t264981, uint32_t(1)); })); Value W9_106583 = element(t264983, 0.0);
(void)({ const Value t264984 = p_106581; ({ const Value t264985[] = {x_106575, Value(G.BEAM2_5296), Value(function(w19577, "", 1, {i_106573, h4_106582, t_106577, pull2_106578, d_106580}, 2))}; invoke(t264984, NM(447), SITE(174420), t264985, uint32_t(3)); }); });
if (equal(i_106573, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t264986(listed({Value((-1.0)), Value(1.0)})); t264986.next();) { Value q2_106585 = t264986.now();
(void)({ const Value t264987[] = {p_106581, listed({x_106575, Value((num(h4_106582) - 0.02))}), listed({add(x_106575, Value(((num(q2_106585) * num(W9_106583)) * 0.28))), Value((num(add(y_106574, H6_106576)) - 0.02))})}; call(G.chain_1711, undefined, t264987, uint32_t(3)); });
}
(void)({ const Value t264988 = p_106581; ({ const Value t264989[] = {x_106575, y_106574, Value(function(w19578, "", 1, {i_106573, s2_106579}, 2)), ({ const Value t264990 = get(s2_106579, NM(2276), SITE(174421)); truthy(t264990) ? t264990 : Value(0.0); })}; invoke(t264988, NM(447), SITE(174422), t264989, uint32_t(4)); }); });
return undefined;
}
// function 164316
Value w19613(const Call& c) { (void)c;     Value p2_106660 = c[0]; 
(void)({ const Value t265204 = p2_106660; ({ const Value t265205[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(4044)}; invoke(t265204, NM(152), SITE(174569), t265205, uint32_t(5)); }); });
(void)({ const Value t265206 = p2_106660; ({ const Value t265207[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(4045), Value(0.0)}; invoke(t265206, NM(236), SITE(174570), t265207, uint32_t(3)); }); });
return undefined;
}
// function 164812
Value w19694(const Call& c) { (void)c;   const Value s2_106732 = c.fn->held_()[0]; const Value p_106731 = c.fn->held_()[1]; const double j_106735 = num(c.fn->held_()[2]);  const Value t265441 = listOf(c[0]); Value q2_106736 = element(t265441, 0.0); Value a2_106737 = element(t265441, 1.0); Value n3_106738 = c[1]; 
return ((equal(n3_106738, Value(2.0)) && less(get(s2_106732, NM(2299), SITE(174756)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t265442 = p_106731; ({ const Value t265443[] = {({ Value t265445 = add(a2_106737, Value((truthy(get(s2_106732, NM(136), SITE(174751))) ? Jmin(0.14, ({ double t265444 = (num(get(s2_106732, NM(136), SITE(174750))) * 0.01); (t265444 * (1.0 + Jmod(num(n3_106738), 3.0))); })) : 0.0))); add(t265445, Value((j_106735 * (truthy(double(i32(num(n3_106738)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_106738, Value(2.0)) && less(get(s2_106732, NM(2299), SITE(174754)), Value(0.0), 1)) ? ({ double t265446 = (4.9 * num(get(s2_106732, NM(2299), SITE(174752)))); (t265446 * num(get(s2_106732, NM(2299), SITE(174753)))); }) : 0.0))), Value(function(w19695, "", 1, {q2_106736}, 2))}; invoke(t265442, NM(447), SITE(174755), t265443, uint32_t(3)); }); }));
}
// function 165064
Value w19736(const Call& c) { (void)c;   const Value p_106846 = c.fn->held_()[0];  const Value t265770 = listOf(c[0]); Value c2_106854 = element(t265770, 0.0); Value a2_106855 = element(t265770, 1.0); Value b_106856 = element(t265770, 2.0); Value q2_106857 = element(t265770, 3.0); 
return ({ const Value t265771 = p_106846; ({ const Value t265772[] = {q2_106857, a2_106855, b_106856, Value(0.075), c2_106854}; invoke(t265771, NM(147), SITE(175025), t265772, uint32_t(5)); }); });
}
// nutAt 167239
Value w19997(const Call& c) { Globals& G = *now_; (void)c;     Value n3_107545 = c[0]; Value t267622 = c[1]; if (t267622.undef()) t267622 = Value(0.054); Value r_107546 = t267622; 
return listed({Value((std::cos((((num(n3_107545) * num(G.TAU77_5482)) / 5.0) + 0.3)) * num(r_107546))), Value((std::sin((((num(n3_107545) * num(G.TAU77_5482)) / 5.0) + 0.3)) * num(r_107546)))});
}
// function 168294
Value w20131(const Call& c) { (void)c;     Value q2_107918 = c[0]; Value n3_107919 = c[1]; 
return Value((Jmod(num(n3_107919), 3.0) < 2.0));
}
// function 168317
Value w20150(const Call& c) { (void)c;      
return Value(1.0);
}
// function 168338
Value w20157(const Call& c) { (void)c;   Box* s2_107940 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_107940->v = Value(Jmod((num(s2_107940->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 168733
Value w20187(const Call& c) { (void)c;   const Value I2_108031 = c.fn->held_()[0];  Value q2_108033 = c[0]; 
return element(I2_108031, q2_108033);
}
// function 169051
Value w20232(const Call& c) { (void)c;   const Value x_108164 = c.fn->held_()[0]; const Value f3_108165 = c.fn->held_()[1];  Value text2_108166 = c[0]; Value X_108167 = c[1]; Value Y_108168 = c[2]; Value max12_108169 = c[3]; 
Value w_108170 = ({ const Value t269241 = get(({ const Value t269239 = x_108164; ({ const Value t269240[] = {text2_108166}; invoke(t269239, NM(26), SITE(177587), t269240, uint32_t(1)); }); }), NM(27), SITE(177588)); truthy(t269241) ? t269241 : Value(0.0); }); Value a2_108171 = get(x_108164, NM(28), SITE(177589)); Value c2_108172 = add(X_108167, Value((equal(a2_108171, TX(11)) ? 0.0 : ((equal(a2_108171, TX(9)) || equal(a2_108171, TX(8827))) ? ((-num(w_108170)) / 2.0) : (num(w_108170) / 2.0)))));
(void)({ const Value t269242 = x_108164; invoke(t269242, NM(31), SITE(177590), nullptr, uint32_t(0)); });
(void)({ const Value t269243 = x_108164; ({ const Value t269244[] = {Value((2.0 * num(c2_108172))), Value(0.0)}; invoke(t269243, NM(195), SITE(177591), t269244, uint32_t(2)); }); });
(void)({ const Value t269245 = x_108164; ({ const Value t269246[] = {Value((-1.0)), Value(1.0)}; invoke(t269245, NM(170), SITE(177592), t269246, uint32_t(2)); }); });
(void)({ const Value t269247 = f3_108165; ({ const Value t269248[] = {x_108164, text2_108166, X_108167, Y_108168}; invoke(t269247, NM(241), SITE(177593), t269248, uint32_t(4)); }); });
(void)({ const Value t269249 = x_108164; invoke(t269249, NM(38), SITE(177594), nullptr, uint32_t(0)); });
return undefined;
}
// low9 169446
Value f20296(Value f3_108354, Value p_108336, Value X_108337, Value V4_108316, bool marta_108329, Value k_108318) { 
return ({ const Value t270234 = p_108336; ({ const Value t270235[] = {({ const Value t270236[] = {Value(0.0)}; call(X_108337, undefined, t270236, uint32_t(1)); }), Value(({ Value t270237 = get(V4_108316, NM(8), SITE(178582)); (num(t270237) - ((marta_108329 ? 0.13 : 0.2) * num(k_108318))); })), f3_108354}; invoke(t270234, NM(53), SITE(178583), t270235, uint32_t(3)); }); });
}
// save 169707
Value w20342(const Call& c) { (void)c;   const Value app_108501 = c.fn->held_()[0];  Value m3_108504 = c[0]; 
return ({ const Value t270519 = get(app_108501, NM(1543), SITE(178880)); ({ const Value t270520[] = {TX(1191), m3_108504}; invoke(t270519, NM(194), SITE(178881), t270520, uint32_t(2)); }); });
}
// round 170163
Value w20429(const Call& c) { Globals& G = *now_; (void)c;     Value d_108714 = c[0]; 
return made(SHAPE(2672), {TX(17009), listed({({ const Value t271024[] = {d_108714, Value(function(w20430, "", 1, {d_108714}, 2))}; call(G.scene2_5582, undefined, t271024, uint32_t(2)); })})});
}
// lit 171074
Value w20565(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109198 = c[0]; 
return ({ const Value t272154[] = {get(c2_109198, NM(147), SITE(180041)), Value(G.SIGN3_5660), Value((G.SIGN3_5660 + 0.3))}; call(G.st_5625, undefined, t272154, uint32_t(3)); });
}
// sleep 171511
Value w20623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(126), SITE(180478)))) {
return Value(false);
}
(void)({ const Value t272764 = null; set(self, NM(1336), t272764, SITE(180479)); t272764; });
(void)({ const Value t272765 = self; invoke(t272765, NM(2166), SITE(180480), nullptr, uint32_t(0)); });
(void)({ const Value t272766 = null; set(self, NM(126), t272766, SITE(180481)); t272766; });
(void)({ const Value t272767 = self; ({ const Value t272768[] = {TX(17234)}; invoke(t272767, NM(1064), SITE(180482), t272768, uint32_t(1)); }); });
(void)({ const bool t272769 = true; set(self, NM(1299), Value(t272769), SITE(180483)); t272769; });
(void)({ const Value t272770 = self; invoke(t272770, NM(2017), SITE(180484), nullptr, uint32_t(0)); });
return Value(true);
}
// function 172056
Value w20668(const Call& c) { Globals& G = *now_; (void)c;   const double l_109673 = num(c.fn->held_()[0]);  Value p3_109687 = c[0]; 
(void)({ const Value t273632 = p3_109687; ({ const Value t273633[] = {Value(0.0), Value((-0.019)), Value((l_109673 - 0.06)), Value(0.038), TX(4182), Value(1.0), Value(0.006), Value(0.005)}; invoke(t273632, NM(152), SITE(181333), t273633, uint32_t(8)); }); });
(void)({ const Value t273634 = p3_109687; ({ const Value t273635[] = {listed({listed({Value((l_109673 - 0.06)), Value((-0.019))}), listed({Value(l_109673), Value(0.0)}), listed({Value((l_109673 - 0.06)), Value(0.019)})}), TX(17305), G.INK18_5677, Value(0.005)}; invoke(t273634, NM(236), SITE(181334), t273635, uint32_t(4)); }); });
(void)({ const Value t273636 = p3_109687; ({ const Value t273637[] = {listed({listed({Value((l_109673 - 0.018)), Value((-0.006))}), listed({Value(l_109673), Value(0.0)}), listed({Value((l_109673 - 0.018)), Value(0.006)})}), TX(17303), Value(0.0)}; invoke(t273636, NM(236), SITE(181335), t273637, uint32_t(3)); }); });
(void)({ const Value t273638 = p3_109687; ({ const Value t273639[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(4323), G.INK18_5677, Value(0.0), Value(0.005)}; invoke(t273638, NM(152), SITE(181336), t273639, uint32_t(8)); }); });
return undefined;
}
// function 172193
Value w20693(const Call& c) { (void)c;   const double w_109769 = num(c.fn->held_()[0]); const double h4_109770 = num(c.fn->held_()[1]); const Value col_109794 = c.fn->held_()[2]; const Value line8_109795 = c.fn->held_()[3]; const double rot_109771 = num(c.fn->held_()[4]);  Value p_109796 = c[0]; 
return ({ const Value t273889 = p_109796; ({ const Value t273890[] = {Value(0.0), Value(0.0), Value(function(w20694, "", 1, {Value(w_109769), Value(h4_109770), col_109794, line8_109795}, 2)), Value(rot_109771)}; invoke(t273889, NM(447), SITE(181489), t273890, uint32_t(4)); }); });
}
// function 172546
Value w20749(const Call& c) { (void)c;   const Value d_109963 = c.fn->held_()[0];  const Value t274255 = listOf(c[0]); Value k_109965 = element(t274255, 0.0); Value v_109966 = element(t274255, 1.0); 
return glue({({ const Value t274256 = d_109963; ({ const Value t274257[] = {k_109965}; invoke(t274256, NM(245), SITE(181769), t274257, uint32_t(1)); }); }), TX(220), (less(v_109966, Value(0.0), 1) ? TX(23) : TX(24)), TX(220), ({ const Value t274258 = d_109963; ({ const Value t274259[] = {Value(std::fabs(num(v_109966)))}; invoke(t274258, NM(1950), SITE(181770), t274259, uint32_t(1)); }); })});
}
// bar2 173267
Value w20847(const Call& c) { (void)c;     Value p_110418 = c[0]; Value w_110419 = c[1]; Value y02_110420 = c[2]; 
(void)({ const Value t275333 = p_110418; ({ const Value t275334[] = {Value((-0.1)), Value((num(y02_110420) - 0.1)), add(w_110419, Value(0.2)), Value(((0.99 - num(y02_110420)) + 0.06)), ({ const Value t275335 = p_110418; ({ const Value t275336[] = {Value(0.0), y02_110420, Value(0.0), Value(0.95), listed({Value(0.0), TX(17496)}), listed({Value(1.0), TX(17497)})}; invoke(t275335, NM(251), SITE(182426), t275336, uint32_t(6)); }); }), Value(0.0)}; invoke(t275333, NM(152), SITE(182427), t275334, uint32_t(6)); }); });
{ double a2_110421 = 0.5;
for (; less(Value(a2_110421), w_110419, 0); (void)(a2_110421 = (a2_110421 + 0.72))) {
(void)({ const Value t275338 = p_110418; ({ const Value t275339[] = {listed({listed({Value(a2_110421), y02_110420}), listed({Value(a2_110421), Value(0.93)})}), TX(17498), Value(0.012)}; invoke(t275338, NM(198), SITE(182428), t275339, uint32_t(3)); }); });
} }
(void)({ const Value t275340 = p_110418; ({ const Value t275341[] = {Value((-0.1)), Value(0.93), add(w_110419, Value(0.2)), Value(0.06), ({ const Value t275342 = p_110418; ({ const Value t275343[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(17499)}), listed({Value(1.0), TX(17500)})}; invoke(t275342, NM(251), SITE(182429), t275343, uint32_t(6)); }); })}; invoke(t275340, NM(152), SITE(182430), t275341, uint32_t(5)); }); });
return undefined;
}
// live 173547
Value w20882(const Call& c) { Globals& G = *now_; (void)c;     Value p_110547 = c[0]; Value t_110548 = c[1]; 
double f3_110549 = ({ double t275701 = (0.05 * num(({ const Value t275700[] = {Value((num(t_110548) * 2.3))}; call(G.sin9_5755, undefined, t275700, uint32_t(1)); }))); (t275701 * (less(t_110548, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t275702 = p_110547; ({ const Value t275703[] = {Value(2.13), Value(0.96), Value(function(w20883, "", 1, {Value(f3_110549)}, 2)), Value((-0.02))}; invoke(t275702, NM(447), SITE(182578), t275703, uint32_t(4)); }); });
(void)({ const Value t275704[] = {p_110547, t_110548, TX(2925), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t275705 = object(3); t275705->put(NM(139), Value((-1.0))); t275705->put(NM(138), (less(t_110548, Value(4.0), 0) ? TX(65) : TX(511))); copyInto(t275705, (less(t_110548, Value(4.0), 1) ? made(SHAPE(925), {made(SHAPE(2643), {listed({({ const Value t275706[] = {Value(0.1), Value(0.5), ({ const Value t275707[] = {t_110548, Value(4.0), Value(4.5)}; call(G.st3_5707, undefined, t275707, uint32_t(3)); })}; call(G.mix38_5752, undefined, t275706, uint32_t(3)); }), ({ const Value t275708[] = {Value((-0.4)), Value((-0.22)), ({ const Value t275709[] = {t_110548, Value(4.0), Value(4.5)}; call(G.st3_5707, undefined, t275709, uint32_t(3)); })}; call(G.mix38_5752, undefined, t275708, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t275705}; })}; call(G.walk4_5761, undefined, t275704, uint32_t(5)); });
return undefined;
}
// function 173679
Value w20911(const Call& c) { (void)c;   const double w_110607 = num(c.fn->held_()[0]);  const Value t275831 = listOf(c[0]); Value x_110610 = element(t275831, 0.0); Value l_110611 = tail(t275831, 1); 
return ({ Arr* t275832 = array(2); t275832->push(Value(((num(x_110610) * w_110607) / 10.6))); spread(t275832, l_110611); Value{t275832}; });
}
// back 173681
Value w20912(const Call& c) { Globals& G = *now_; (void)c;   const Value la_110605 = c.fn->held_()[0]; const Value lb_110606 = c.fn->held_()[1];  Value p_110612 = c[0]; Value w2_110613 = c[1]; Value h4_110614 = c[2]; 
return ({ const Value t275833[] = {p_110612, w2_110613, h4_110614, made(SHAPE(2806), {Value((num(w2_110613) * 0.62)), listed({listed({Value(1.0), Value((num(la_110605) * 0.45))}), listed({Value(2.0), add(add(la_110605, Value(3.6)), Value((Jmin(num(lb_110606), 4.0) * 0.5)))})}), listed({add(la_110605, Value(1.05))})})}; call(G.fore_5776, undefined, t275833, uint32_t(4)); });
}
// function 173863
Value w20940(const Call& c) { (void)c;     Value p4_110691 = c[0]; 
return ({ const Value t276053 = p4_110691; ({ const Value t276054[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(7061), Value(0.0)}; invoke(t276053, NM(236), SITE(182736), t276054, uint32_t(3)); }); });
}
// live 174090
Value w20980(const Call& c) { Globals& G = *now_; (void)c;     Value p_110781 = c[0]; Value t_110782 = c[1]; 
(void)({ const Value t276337 = p_110781; ({ const Value t276338[] = {Value(4.35), Value(0.0), Value(function(w20981, "", 1, {}, 2))}; invoke(t276337, NM(447), SITE(182833), t276338, uint32_t(3)); }); });
(void)({ const Value t276339[] = {p_110781, Value(1.3), TX(3359), made(SHAPE(2819), {TX(17638), Value(1.0), TX(4111), t_110782, made(SHAPE(1427), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_5760, undefined, t276339, uint32_t(4)); });
(void)({ const Value t276340 = p_110781; ({ const Value t276341[] = {Value(2.0), Value(0.0), Value(function(w20983, "", 1, {}, 2))}; invoke(t276340, NM(447), SITE(182834), t276341, uint32_t(3)); }); });
Value w_110783 = ({ const Value t276342[] = {t_110782, Value(4.2), Value(4.6)}; call(G.st3_5707, undefined, t276342, uint32_t(3)); });
(void)({ const Value t276343[] = {p_110781, Value(3.35), TX(17639), ({ Obj* t276344 = object(2); t276344->put(NM(147), t_110782); copyInto(t276344, (less(t_110782, Value(4.2), 0) ? made(SHAPE(925), {made(SHAPE(1416), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t276345[] = {Value((num(t_110782) * 2.0))}; call(G.sin9_5755, undefined, t276345, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_110782, Value(7.0), 0) ? made(SHAPE(925), {made(SHAPE(1416), {listed({({ const Value t276346[] = {Value(0.36), Value(0.05), w_110783}; call(G.mix38_5752, undefined, t276346, uint32_t(3)); }), ({ const Value t276347[] = {Value(0.12), Value(0.22), w_110783}; call(G.mix38_5752, undefined, t276347, uint32_t(3)); })}), listed({({ const Value t276348[] = {Value(0.34), Value((-0.04)), w_110783}; call(G.mix38_5752, undefined, t276348, uint32_t(3)); }), ({ const Value t276349[] = {Value((-0.06)), Value(0.22), w_110783}; call(G.mix38_5752, undefined, t276349, uint32_t(3)); })}), Value((0.06 + ({ double t276351 = (0.12 * num(({ const Value t276350[] = {Value((num(t_110782) * 5.0))}; call(G.sin9_5755, undefined, t276350, uint32_t(1)); }))); (t276351 * (less(t_110782, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(925), {made(SHAPE(97), {listed({({ const Value t276352[] = {Value(0.05), Value(0.42), ({ const Value t276353[] = {t_110782, Value(7.0), Value(7.5)}; call(G.st3_5707, undefined, t276353, uint32_t(3)); })}; call(G.mix38_5752, undefined, t276352, uint32_t(3)); }), ({ const Value t276354[] = {Value(0.22), Value((-0.05)), ({ const Value t276355[] = {t_110782, Value(7.0), Value(7.5)}; call(G.st3_5707, undefined, t276355, uint32_t(3)); })}; call(G.mix38_5752, undefined, t276354, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t276344}; })}; call(G.man2_5760, undefined, t276343, uint32_t(4)); });
(void)({ const Value t276356 = p_110781; ({ const Value t276357[] = {Value(8.3), Value(0.0), Value(function(w20984, "", 1, {t_110782}, 2))}; invoke(t276356, NM(447), SITE(182835), t276357, uint32_t(3)); }); });
(void)({ const Value t276358[] = {p_110781, Value(9.35), TX(765), made(SHAPE(2799), {t_110782, Value((-1.0)), (less(t_110782, Value(3.6), 0) ? TX(807) : TX(837))})}; call(G.man2_5760, undefined, t276358, uint32_t(4)); });
for (Walk t276359(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t276359.next();) { const Value t276360 = listOf(t276359.now()); Value a2_110791 = element(t276360, 0.0); Value k_110792 = element(t276360, 1.0);
{
double u_110793 = ((num(t_110782) - num(a2_110791)) / 2.8);
if (((u_110793 > 0.0) && (u_110793 < 1.0))) {
(void)({ const Value t276361[] = {p_110781, Value(7.8), Value(0.24), Value(function(w20985, "", 2, {Value(u_110793), k_110792}, 2))}; call(G.px2_5632, undefined, t276361, uint32_t(4)); });
}
}
}
return undefined;
}
// rail2 174860
Value w21071(const Call& c) { Globals& G = *now_; (void)c;     Value p_111076 = c[0]; Value a2_111077 = c[1]; Value b_111078 = c[2]; Value t277065 = c[3]; if (t277065.undef()) t277065 = Value(0.2); Value y_111079 = t277065; Value t277066 = c[4]; if (t277066.undef()) t277066 = Value(object()); Value o_111080 = t277066; 
Value C6_111081 = (truthy(get(o_111080, NM(81), SITE(183199))) ? listed({listed({Value(0.0), TX(4766)}), listed({Value(0.45), TX(4765)}), listed({Value(1.0), TX(4764)})}) : listed({listed({Value(0.0), TX(4760)}), listed({Value(0.45), TX(4761)}), listed({Value(1.0), TX(1676)})}));
{ Value x_111082 = add(a2_111077, Value(0.3));
for (; less(x_111082, b_111078, 0); (void)(x_111082 = add(x_111082, Value(1.5)))) {
(void)({ const Value t277068 = p_111076; ({ const Value t277069[] = {x_111082, y_111079, Value(0.09), Value(0.62), (truthy(get(o_111080, NM(81), SITE(183200))) ? TX(17756) : TX(1676))}; invoke(t277068, NM(152), SITE(183201), t277069, uint32_t(5)); }); });
} }
(void)({ const Value t277070 = p_111076; ({ const Value t277071[] = {a2_111077, add(y_111079, Value(0.34)), Value((num(b_111078) - num(a2_111077))), Value(0.3), ({ const Value t277072 = p_111076; ({ Arr* t277073 = array(5); t277073->push(Value(0.0)); t277073->push(add(y_111079, Value(0.34))); t277073->push(Value(0.0)); t277073->push(add(y_111079, Value(0.64))); spread(t277073, C6_111081); const Value t277073r = invoke(t277072, NM(251), SITE(183202), t277073->a, uint32_t(t277073->n)); keep(t277073); t277073r; }); })}; invoke(t277070, NM(152), SITE(183203), t277071, uint32_t(5)); }); });
(void)({ const Value t277074 = p_111076; ({ const Value t277075[] = {a2_111077, add(y_111079, Value(0.475)), Value((num(b_111078) - num(a2_111077))), Value(0.025), TX(17757), Value(0.0)}; invoke(t277074, NM(152), SITE(183204), t277075, uint32_t(6)); }); });
if (truthy(get(o_111080, NM(81), SITE(183205)))) {
{ double i_111083 = 0.0;
for (; ({ double t277077 = i_111083; (t277077 < ((num(b_111078) - num(a2_111077)) * 9.0)); }); (i_111083 = (i_111083 + 1.0))) {
(void)({ const Value t277078 = p_111076; ({ const Value t277079[] = {({ Value t277082 = add(a2_111077, Value(0.05)); add(t277082, Value(({ Value t277081 = ({ const Value t277080[] = {Value(i_111083), Value(3.0)}; call(G.hash_228, undefined, t277080, uint32_t(2)); }); (num(t277081) * ((num(b_111078) - num(a2_111077)) - 0.1)); }))); }), ({ Value t277084 = add(y_111079, Value(0.37)); add(t277084, Value((0.24 * num(({ const Value t277083[] = {Value(i_111083), Value(4.0)}; call(G.hash_228, undefined, t277083, uint32_t(2)); }))))); }), Value((0.03 + (0.06 * num(({ const Value t277085[] = {Value(i_111083), Value(5.0)}; call(G.hash_228, undefined, t277085, uint32_t(2)); }))))), Value((0.015 + (0.03 * num(({ const Value t277086[] = {Value(i_111083), Value(6.0)}; call(G.hash_228, undefined, t277086, uint32_t(2)); }))))), (truthy(Jmod(i_111083, 3.0)) ? TX(17758) : TX(17759)), Value(0.0)}; invoke(t277078, NM(231), SITE(183206), t277079, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 175097
Value w21117(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111249 = c.fn->held_()[0]; const Value i_111251 = c.fn->held_()[1];  Value p2_111256 = c[0]; 
return ({ const Value t277479[] = {p2_111256, q2_111249, i_111251}; call(G.under12_5839, undefined, t277479, uint32_t(3)); });
}
// function 175588
Value w21202(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111450 = c[0]; 
(void)({ const Value t278171 = p3_111450; ({ const Value t278172[] = {listed({listed({Value((-0.09)), Value(0.0)}), listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value(0.035)}), listed({Value(0.045), Value(0.035)}), listed({Value(0.045), Value(0.11)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.045)), Value(0.035)}), listed({Value((-0.09)), Value(0.035)})}), TX(4087)}; invoke(t278171, NM(236), SITE(183709), t278172, uint32_t(2)); }); });
for (Walk t278173(listed({Value((-0.07)), Value(0.07)})); t278173.next();) { Value a3_111451 = t278173.now();
(void)({ const Value t278174 = p3_111450; ({ const Value t278175[] = {a3_111451, Value(0.018), Value(0.008), TX(1687), Value(0.0)}; invoke(t278174, NM(137), SITE(183710), t278175, uint32_t(5)); }); });
}
(void)({ const Value t278176 = p3_111450; ({ const Value t278177[] = {Value((-0.035)), Value(0.04), Value(0.07), Value(0.26), TX(17473), G.INK22_5805, Value(0.015)}; invoke(t278176, NM(152), SITE(183711), t278177, uint32_t(7)); }); });
(void)({ const Value t278178 = p3_111450; ({ const Value t278179[] = {Value((-0.03)), Value(0.3), Value(0.06), Value(0.05), TX(1712)}; invoke(t278178, NM(152), SITE(183712), t278179, uint32_t(5)); }); });
return undefined;
}
// over 175843
Value w21246(const Call& c) { (void)c;     Value p_111558 = c[0]; 
return ({ const Value t278496 = p_111558; ({ const Value t278497[] = {Value(0.2), Value(0.62), Value(0.7), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t278496, NM(329), SITE(183840), t278497, uint32_t(5)); }); });
}
// ruled 176120
Value w21282(const Call& c) { Globals& G = *now_; (void)c;     Value p_111653 = c[0]; Value w_111654 = c[1]; Value h4_111655 = c[2]; Value n3_111656 = c[3]; Value t278781 = c[4]; if (t278781.undef()) t278781 = TX(17843); Value c2_111657 = t278781; 
(void)({ const Value t278782 = p_111653; ({ const Value t278783[] = {Value(0.0), Value(0.0), w_111654, h4_111655, TX(17842), G.INK22_5805, Value(0.002), Value(0.0016)}; invoke(t278782, NM(152), SITE(183978), t278783, uint32_t(8)); }); });
{ double i_111658 = 1.0;
for (; less(Value(i_111658), n3_111656, 0); (i_111658 = (i_111658 + 1.0))) {
(void)({ const Value t278785 = p_111653; ({ const Value t278786[] = {listed({listed({Value(0.008), Value(((i_111658 * num(h4_111655)) / num(n3_111656)))}), listed({Value((num(w_111654) - 0.008)), Value(((i_111658 * num(h4_111655)) / num(n3_111656)))})}), c2_111657, Value(0.0008)}; invoke(t278785, NM(198), SITE(183979), t278786, uint32_t(3)); }); });
} }
return undefined;
}
// link 176135
Value w21285(const Call& c) { (void)c;     Value p_111670 = c[0]; Value w_111671 = c[1]; Value h4_111672 = c[2]; Value t278811 = c[3]; if (t278811.undef()) t278811 = TX(18044); Value c2_111673 = t278811; 
(void)({ const Value t278812 = c2_111673; set(get(p_111670, NM(7), SITE(183985)), NM(173), t278812, SITE(183986)); t278812; });
(void)({ Value t278816 = get(p_111670, NM(7), SITE(183988)); ({ const Value t278815 = ({ const Value t278813 = p_111670; ({ const Value t278814[] = {Value(0.006)}; invoke(t278813, NM(4), SITE(183987), t278814, uint32_t(1)); }); }); set(t278816, NM(177), t278815, SITE(183989)); t278815; }); });
(void)({ const Value t278817 = get(p_111670, NM(7), SITE(183990)); invoke(t278817, NM(174), SITE(183991), nullptr, uint32_t(0)); });
{ double a2_111674 = (-num(h4_111672));
for (; ({ double t278819 = a2_111674; less(Value(t278819), add(w_111671, h4_111672), 0); }); (void)(a2_111674 = (a2_111674 + 0.135))) {
{
(void)({ const Value t278820 = get(p_111670, NM(7), SITE(183992)); ({ const Value t278821[] = {Value(a2_111674), Value(0.0)}; invoke(t278820, NM(181), SITE(183993), t278821, uint32_t(2)); }); });
(void)({ const Value t278822 = get(p_111670, NM(7), SITE(183994)); ({ const Value t278823[] = {add(Value(a2_111674), h4_111672), h4_111672}; invoke(t278822, NM(180), SITE(183995), t278823, uint32_t(2)); }); });
(void)({ const Value t278824 = get(p_111670, NM(7), SITE(183996)); ({ const Value t278825[] = {add(Value(a2_111674), h4_111672), Value(0.0)}; invoke(t278824, NM(181), SITE(183997), t278825, uint32_t(2)); }); });
(void)({ const Value t278826 = get(p_111670, NM(7), SITE(183998)); ({ const Value t278827[] = {Value(a2_111674), h4_111672}; invoke(t278826, NM(180), SITE(183999), t278827, uint32_t(2)); }); });
}
} }
(void)({ const Value t278828 = get(p_111670, NM(7), SITE(184000)); invoke(t278828, NM(178), SITE(184001), nullptr, uint32_t(0)); });
return undefined;
}
// function 176361
Value w21337(const Call& c) { (void)c;     Value p2_111844 = c[0]; Value h4_111845 = c[1]; 
return ({ const Value t279224 = p2_111844; ({ const Value t279225[] = {add(element(h4_111845, 0.0), Value(0.11)), Value((num(element(h4_111845, 1.0)) - 0.02)), Value(function(w21338, "", 1, {}, 2)), Value((-0.25))}; invoke(t279224, NM(447), SITE(184178), t279225, uint32_t(4)); }); });
}
// function 176626
Value w21399(const Call& c) { Globals& G = *now_; (void)c;   Box* i_112034 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_112035 = c[0]; 
(void)({ const Value t279662 = p2_112035; ({ const Value t279663[] = {Value((-0.16)), Value((-0.1)), Value(0.32), Value(0.2), ({ Value t279664 = listed({TX(17842), TX(18034), TX(17064), TX(18187)}); element(t279664, i_112034->v); }), G.INK22_5805, Value(0.002), Value(0.0018)}; invoke(t279662, NM(152), SITE(184390), t279663, uint32_t(8)); }); });
if (!truthy(i_112034->v)) {
{
(void)({ const Value t279665 = p2_112035; ({ const Value t279666[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.02), Value(0.19)}), listed({Value((-0.03)), Value(0.19)})}), TX(18188), G.INK22_5805, Value(0.0018)}; invoke(t279665, NM(236), SITE(184391), t279666, uint32_t(4)); }); });
(void)({ const Value t279667 = p2_112035; ({ const Value t279668[] = {Value((-0.1)), Value(0.06), Value(0.2), Value(0.05), TX(18189), G.INK22_5805, Value(0.0), Value(0.0014)}; invoke(t279667, NM(152), SITE(184392), t279668, uint32_t(8)); }); });
(void)({ const Value t279669 = p2_112035; ({ const Value t279670[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value((-0.1))}), listed({Value((-0.16)), Value((-0.1))})}), TX(17842), Value(0.0)}; invoke(t279669, NM(236), SITE(184393), t279670, uint32_t(3)); }); });
(void)({ const Value t279671 = p2_112035; ({ const Value t279672[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)})}), TX(18190), Value(0.0018)}; invoke(t279671, NM(198), SITE(184394), t279672, uint32_t(3)); }); });
(void)({ const Value t279673[] = {p2_112035, TX(18191), Value((-0.07)), Value((-0.05)), Value(0.045), TX(17840)}; call(G.hand5_5849, undefined, t279673, uint32_t(6)); });
}
}
return undefined;
}
// function 178373
Value w21764(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6323();
(void)call(G.keepTank_5943, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 178822
Value w21796(const Call& c) { (void)c;      
return f6338(true);
}
// setHand 179234
Value w21838(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.handSelf_6013 = true);
(void)(G.heldIn_6030 = get(get(G.host3_5902, NM(966), SITE(187712)), NM(35), SITE(187713)));
(void)({ const Value t283151[] = {Value(true)}; call(G.hand6_6014, undefined, t283151, uint32_t(1)); });
(void)({ const Value t283152[] = {glue({call(G.handName_6009, undefined, nullptr, uint32_t(0)), TX(18676)}), TX(2), Value(1800.0)}; call(G.say4_7385, undefined, t283152, uint32_t(3)); });
return undefined;
}
// function 179336
Value w21851(const Call& c) { Globals& G = *now_; (void)c;     Value m3_112973 = c[0]; 
(void)(G.panels_6038 = get(m3_112973, NM(4140), SITE(187769)));
return undefined;
}
// function 179466
Value w21876(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283328 = G.host3_5902; ({ const Value t283329[] = {TX(2777), made(SHAPE(1094), {Value(6.0), Value(0.0)})}; invoke(t283328, NM(2374), SITE(187863), t283329, uint32_t(2)); }); });
}
// only 179992
Value w22011(const Call& c) { (void)c;     Value o_113152 = c[0]; Value l_113153 = c[1]; 
return ({ const Value t284026 = global(NM(50), SITE(188557)); ({ const Value t284027[] = {({ const Value t284028 = l_113153; ({ const Value t284029[] = {Value(function(w22012, "", 1, {o_113152}, 2))}; invoke(t284028, NM(16), SITE(188558), t284029, uint32_t(1)); }); })}; invoke(t284026, NM(1111), SITE(188559), t284027, uint32_t(1)); }); });
}
// covered 180511
Value w22099(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet9_6118));
}
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)f57, "townfolk.js:68 arm3"},
{(const void*)f148, "germanykit.js:26 l"},
{(const void*)f228, "germanydom.js:38 modern"},
{(const void*)f250, "alpsview.js:112 ride"},
{(const void*)f292, "germanyland.js:117 chimney3"},
{(const void*)w340, "road.js:129 function"},
{(const void*)w347, "road.js:139 function"},
{(const void*)f419, "road.js:170 height"}, {(const void*)w419, "road.js:170 height"},
{(const void*)f496, "roadcars.js:89 shine2"},
{(const void*)w554, "figure.js:156 function"},
{(const void*)f758, "wildkin.js:132 ear"},
{(const void*)w844, "roadstop.js:20 function"},
{(const void*)f847, "roadstop.js:27 lanes"},
{(const void*)f923, "restplace.js:64 dark5"},
{(const void*)w925, "restplace.js:66 function"},
{(const void*)w1003, "stationlocal.js:86 n"},
{(const void*)g1093, "stationlocal.js:140 function"}, {(const void*)w1093, "stationlocal.js:140 function"},
{(const void*)w1110, "stationlocal.js:151 function"},
{(const void*)w1147, "stationwild.js:17 function"},
{(const void*)w1182, "stationwild.js:30 function"},
{(const void*)w1218, "stationwild.js:47 function"},
{(const void*)g1231, "stationwild.js:54 function"}, {(const void*)w1231, "stationwild.js:54 function"},
{(const void*)g1280, "stationwild.js:65 function"}, {(const void*)w1280, "stationwild.js:65 function"},
{(const void*)g1305, "stationrest.js:51 function"}, {(const void*)w1305, "stationrest.js:51 function"},
{(const void*)g1346, "stationrest.js:67 function"}, {(const void*)w1346, "stationrest.js:67 function"},
{(const void*)w1351, "stationrest.js:71 function"},
{(const void*)g1358, "stationrest.js:73 function"}, {(const void*)w1358, "stationrest.js:73 function"},
{(const void*)w1445, "stationmoon.js:16 function"},
{(const void*)f1544, "africabeasts.js:94 shift"},
{(const void*)f1565, "roadposts.js:6 paint4"}, {(const void*)w1565, "roadposts.js:6 paint4"},
{(const void*)w1652, "carart.js:1237 function"},
{(const void*)w1681, "carart.js:1301 function"},
{(const void*)f1796, "clouds.js:257 top3"},
{(const void*)f1873, "groundwork.js:8 groundwork"},
{(const void*)f1916, "roadpaint.js:46 ends4"},
{(const void*)f1937, "roadpaint.js:66 rim1"}, {(const void*)w1937, "roadpaint.js:66 rim1"},
{(const void*)w1965, "roadpaint.js:83 function"},
{(const void*)f2076, "roadview.js:384 side7"},
{(const void*)f2081, "roadview.js:389 glareLow"},
{(const void*)f2089, "roadview.js:400 p"},
{(const void*)w2142, "roadview.js:493 function"},
{(const void*)w2154, "roadview.js:508 function"},
{(const void*)f2205, "roadview.js:594 dim22"},
{(const void*)f2220, "roadview.js:662 ok2"},
{(const void*)w2241, "roadview.js:684 function"},
{(const void*)w2344, "roadview.js:215 function"},
{(const void*)f2404, "roadview.js:630 land_2"},
{(const void*)f2481, "alpsland.js:46 long5"},
{(const void*)f2513, "nevadaview.js:102 relief"},
{(const void*)f2575, "nevadaland.js:57 rounds"},
{(const void*)w2606, "nevadaland.js:129 function"},
{(const void*)w2689, "nevadacity.js:160 function"},
{(const void*)w2698, "africahouses.js:15 rondavel"},
{(const void*)w2825, "asiaview.js:118 function"},
{(const void*)f2908, "asiaplaces.js:77 over11"}, {(const void*)w2908, "asiaplaces.js:77 over11"},
{(const void*)f2929, "asiaplaces.js:129 top3"},
{(const void*)f2954, "africaplaces.js:56 barerows"},
{(const void*)w3022, "floridaview.js:305 function"},
{(const void*)f3033, "floridaview.js:323 r"},
{(const void*)w3200, "mooncity.js:107 function"},
{(const void*)f3244, "mooncity.js:133 sparks"},
{(const void*)f3279, "mooncity.js:184 pools2"},
{(const void*)f3313, "mooncity.js:224 P15"}, {(const void*)w3313, "mooncity.js:224 P15"},
{(const void*)w3332, "mooncity.js:247 css"},
{(const void*)w3444, "dreamview.js:51 function"},
{(const void*)f3528, "japantokyo.js:47 seen2"},
{(const void*)f3557, "japantokyo.js:113 vend"},
{(const void*)w3775, "coarse.js:51 function"},
{(const void*)w4082, "fans.js:60 function"},
{(const void*)w4111, "sites.js:320 function"},
{(const void*)w4150, "mend.js:19 function"},
{(const void*)w4251, "form3.js:136 roof5"},
{(const void*)w4287, "form3.js:118 function"},
{(const void*)w4342, "form3.js:190 function"},
{(const void*)w4348, "form3.js:195 function"},
{(const void*)f4375, "houses.js:32 col"},
{(const void*)w4451, "meet.js:10 lanes"},
{(const void*)f4474, "meet.js:68 y"},
{(const void*)w4852, "traffic.js:28 function"},
{(const void*)w4946, "moonview.js:38 function"},
{(const void*)w4953, "gl.js:286 function"},
{(const void*)f4974, "rear.js:55 show2"},
{(const void*)w5084, "radio.js:22 function"},
{(const void*)w5196, "builder.js:51 function"},
{(const void*)w5254, "story.js:532 function"},
{(const void*)w5274, "career.js:73 function"},
{(const void*)w5373, "career.js:539 function"},
{(const void*)f5410, "career.js:738 k"},
{(const void*)w5443, "career.js:841 function"},
{(const void*)w5476, "career.js:905 function"},
{(const void*)w5488, "career.js:923 function"},
{(const void*)f5673, "shopollie.js:64 at15"},
{(const void*)w5845, "shophome.js:110 function"},
{(const void*)w5856, "shopshed.js:17 function"},
{(const void*)w5897, "shopshed.js:145 function"},
{(const void*)w5930, "shopshed.js:201 function"},
{(const void*)w6025, "shopshed.js:296 function"},
{(const void*)w6033, "shopshed.js:301 function"},
{(const void*)f6039, "shoppaint.js:25 paint3"},
{(const void*)w6116, "shopacts.js:89 at"},
{(const void*)w6207, "shopdeal.js:91 function"},
{(const void*)w6227, "shopbig.js:12 function"},
{(const void*)w6289, "storynear.js:70 function"},
{(const void*)f6385, "main.js:537 free3"},
{(const void*)w6400, "main.js:662 angle"},
{(const void*)w6627, "dials2.js:157 function"},
{(const void*)w6685, "dials2.js:309 back"},
{(const void*)w6704, "dials2.js:351 function"},
{(const void*)w6761, "dials.js:26 oil"},
{(const void*)w6813, "dials.js:122 lamp"},
{(const void*)w6840, "dials.js:148 wood"},
{(const void*)w6937, "dials.js:378 back"},
{(const void*)w7191, "clocks.js:331 digits"},
{(const void*)w7374, "townfolk.js:30 townOf"},
{(const void*)w7390, "puff.js:12 source"},
{(const void*)w7394, "sightnames.js:48 function"},
{(const void*)w7406, "leafwork.js:10 area"},
{(const void*)w7485, "germanyview.js:6 pen"},
{(const void*)w7495, "germanyview.js:27 winevillage"},
{(const void*)w7547, "germanchurches.js:12 gothic"},
{(const void*)w7699, "germanystation.js:46 function"},
{(const void*)w7776, "alpsview.js:77 gondola"},
{(const void*)w7807, "alpsview.js:131 ibex"},
{(const void*)w7850, "window.js:6 kindOf2"},
{(const void*)w7876, "germanysights.js:64 bigbridge"},
{(const void*)w7896, "germanysights.js:97 function"},
{(const void*)w7900, "germanysights.js:102 bastion"},
{(const void*)w7944, "germanyland.js:8 mesa"},
{(const void*)w8056, "germanylittles.js:10 bed"},
{(const void*)w8067, "germanylittles.js:32 beachboat"},
{(const void*)w8084, "germanylittles.js:65 cranes"},
{(const void*)w8130, "europe.js:24 scots"},
{(const void*)w8278, "roadfast.js:62 function"},
{(const void*)w8290, "roadfast.js:77 function"},
{(const void*)w8616, "figure.js:95 write"},
{(const void*)w8628, "figure.js:107 downdog"},
{(const void*)w8631, "figure.js:110 knees"},
{(const void*)w8683, "fauna.js:122 build"},
{(const void*)w8722, "nature.js:16 colour"},
{(const void*)w8762, "roadside.js:88 r"},
{(const void*)w8798, "moonsuit.js:20 outfit"},
{(const void*)w8889, "roadstop.js:89 roomOf"},
{(const void*)w8897, "roadstop.js:99 roof"},
{(const void*)w8950, "restplace.js:18 function"},
{(const void*)g9052, "stationplays.js:96 function"}, {(const void*)w9052, "stationplays.js:96 function"},
{(const void*)w9233, "stationlife.js:177 function"},
{(const void*)w9376, "roadsky.js:73 propeller"},
{(const void*)w9461, "paint.js:90 function"},
{(const void*)w9506, "carart.js:1311 function"},
{(const void*)w9572, "shopthings.js:1 FIRES"},
{(const void*)w9752, "cloudpaint.js:82 cas"},
{(const void*)w9758, "cloudpaint.js:115 pour"},
{(const void*)w9855, "weather.js:104 name"},
{(const void*)w9890, "wild.js:23 LANDSCAPE"},
{(const void*)w9928, "wild.js:90 function"},
{(const void*)w10046, "shopthings.js:29 o"},
{(const void*)w10053, "shopthings.js:35 shade"},
{(const void*)w10099, "shopthings.js:114 wallfan"},
{(const void*)w10109, "shopthings.js:119 function"},
{(const void*)w10114, "shopthings.js:124 dog"},
{(const void*)w10250, "light.js:47 function"},
{(const void*)w10362, "alpssights.js:10 cypress"},
{(const void*)w10489, "alpsland.js:17 has3"},
{(const void*)w10590, "alpslittles.js:53 carver"},
{(const void*)w10672, "nevadaview.js:35 yucca"},
{(const void*)w10689, "nevadaview.js:64 add"},
{(const void*)w10737, "nevadaview.js:249 at5"},
{(const void*)w10757, "nevadaview.js:269 function"},
{(const void*)w10816, "nevadaland.js:9 function"},
{(const void*)w10837, "nevadaland.js:31 ponderosa"},
{(const void*)w10839, "nevadaland.js:31 tamarisk"},
{(const void*)w10876, "nevadaland.js:182 placed3"},
{(const void*)w10892, "nevadaregions.js:17 species"},
{(const void*)w10991, "nevadasights.js:71 golfcourse"},
{(const void*)w11003, "nevadasights.js:84 archdam"},
{(const void*)w11006, "nevadasights.js:88 function"},
{(const void*)w11224, "nevadalittles.js:184 gasruin"},
{(const void*)f11250, "nevadacity.js:51 c0"},
{(const void*)w11310, "nevada.js:65 function"},
{(const void*)w11363, "africaplants.js:32 fever"},
{(const void*)w11410, "africalittles.js:36 warthogs"},
{(const void*)w11413, "africalittles.js:37 impala"},
{(const void*)w11510, "africaview.js:21 function"},
{(const void*)w11511, "africaview.js:24 kraal"},
{(const void*)w11600, "stalls.js:16 function"},
{(const void*)w11730, "asiaview.js:49 fern"},
{(const void*)w11853, "asiaview.js:361 fallen"},
{(const void*)w11930, "asiaplaces.js:183 hillvilla"},
{(const void*)w11961, "asiaplaces.js:214 monkeybridge"},
{(const void*)w11972, "asiaplaces.js:229 cabbages"},
{(const void*)w12024, "africaplaces.js:124 beachhuts"},
{(const void*)w12041, "africaplaces.js:142 function"},
{(const void*)w12125, "africa.js:9 night4"},
{(const void*)w12295, "asia.js:69 species"},
{(const void*)w12309, "asia.js:151 function"},
{(const void*)w12326, "floridaview.js:22 slashpine"},
{(const void*)w12385, "floridaview.js:176 biglobster"},
{(const void*)w12391, "floridaview.js:181 seaplane"},
{(const void*)w12519, "floridaplaces.js:20 roll3"},
{(const void*)w12605, "floridaplaces.js:209 function"},
{(const void*)w12632, "floridaplaces.js:235 function"},
{(const void*)w12662, "floridaplaces.js:268 paddleboards"},
{(const void*)w12663, "floridaplaces.js:270 shellpickers"},
{(const void*)w12677, "floridaplaces.js:284 morningriders"},
{(const void*)w12775, "florida.js:99 function"},
{(const void*)w12793, "moonlock.js:20 lockAt"},
{(const void*)w12853, "moonstamp.js:54 function"},
{(const void*)w12982, "mooncity.js:7 lampDay"},
{(const void*)w13179, "dreamview.js:15 tone_"},
{(const void*)w13286, "japankit.js:20 rgb7"},
{(const void*)f13373, "japantokyo.js:35 W9"},
{(const void*)w13537, "japanlittles.js:29 ring2"},
{(const void*)w13563, "japanlittles.js:62 function"},
{(const void*)w13822, "earth.js:8 dim3"},
{(const void*)w13824, "earth.js:13 warm12"},
{(const void*)f13861, "roofs.js:56 at15"},
{(const void*)f14008, "sites.js:76 P15"},
{(const void*)w14120, "sites.js:284 up"},
{(const void*)f14227, "moon.js:46 W9"}, {(const void*)w14227, "moon.js:46 W9"},
{(const void*)w14270, "moon.js:87 hall"},
{(const void*)f14283, "moon.js:96 top3"},
{(const void*)w14297, "moon.js:112 function"},
{(const void*)f14441, "moon.js:207 X"},
{(const void*)w14489, "form3.js:48 taper2"},
{(const void*)w14623, "scene.js:23 stalls2"},
{(const void*)w14717, "scene.js:165 function"},
{(const void*)w14825, "scene.js:257 function"},
{(const void*)w14874, "scene.js:316 function"},
{(const void*)w14904, "scene.js:345 function"},
{(const void*)f14940, "scene.js:411 pt"},
{(const void*)g14963, "sky.js:13 making"}, {(const void*)w14963, "sky.js:13 making"},
{(const void*)w15041, "traffic.js:8 pp"},
{(const void*)w15165, "traffic.js:264 nose"},
{(const void*)w15180, "traffic.js:283 lid"},
{(const void*)w15188, "traffic.js:289 back"},
{(const void*)w15213, "traffic.js:341 sheets"},
{(const void*)w15223, "traffic.js:355 back"},
{(const void*)w15257, "traffic.js:421 lamps"},
{(const void*)w15321, "traffic.js:516 back"},
{(const void*)w15432, "eight.js:12 s"},
{(const void*)w15610, "young.js:701 front"},
{(const void*)w15637, "street.js:90 dash"},
{(const void*)w15663, "street.js:318 function"},
{(const void*)w15666, "street.js:356 bonnet"},
{(const void*)w15692, "icons.js:4 function"},
{(const void*)w15727, "icons.js:271 front"},
{(const void*)f15784, "cars3.js:56 T5"},
{(const void*)w15806, "cars3.js:238 front"},
{(const void*)f15821, "cars3.js:382 q2"},
{(const void*)w15931, "hoods.js:47 draw"},
{(const void*)w16029, "out.js:45 function"},
{(const void*)w16045, "fleet.js:14 specOf"},
{(const void*)w16053, "maker.js:10 gone"},
{(const void*)w16062, "maker.js:25 car3"},
{(const void*)w16113, "ride.js:1 warm"},
{(const void*)w16206, "sunmap.js:8 constructor"},
{(const void*)w16230, "others.js:16 keyOf"},
{(const void*)w16242, "others.js:43 function"},
{(const void*)w16267, "fall.js:31 constructor"},
{(const void*)w16339, "view.js:64 function"},
{(const void*)w16356, "view.js:77 function"},
{(const void*)w16419, "room.js:28 ring"},
{(const void*)w16452, "room.js:69 sink"},
{(const void*)w16473, "street.js:35 door"},
{(const void*)w16569, "cab.js:44 function"},
{(const void*)w16615, "heat.js:4 grain"},
{(const void*)w16621, "heat.js:12 function"},
{(const void*)w16743, "scene.js:408 brigade"},
{(const void*)w16807, "scene.js:662 truck"},
{(const void*)w17015, "garage.js:43 car"},
{(const void*)w17192, "surroundlife.js:30 function"},
{(const void*)w17251, "surroundlife.js:92 function"},
{(const void*)w17389, "surroundlife.js:211 function"},
{(const void*)w17461, "surround.js:102 function"},
{(const void*)w17475, "surround.js:117 function"},
{(const void*)w17553, "surround.js:189 function"},
{(const void*)w17556, "surround.js:194 spl"},
{(const void*)w17802, "announcer.js:69 function"},
{(const void*)w17824, "announcer.js:86 busy"},
{(const void*)w17842, "announcer.js:103 function"},
{(const void*)w17925, "stage.js:142 hose"},
{(const void*)w17934, "stage.js:157 function"},
{(const void*)f18084, "roaddock.js:47 eye4"},
{(const void*)w18093, "roadaid.js:40 constructor"},
{(const void*)w18148, "tour.js:69 steer"},
{(const void*)w18173, "tour.js:134 function"},
{(const void*)w18234, "tilt.js:15 function"},
{(const void*)w18246, "jpg.js:42 wave"},
{(const void*)w18247, "jpg.js:48 tint"},
{(const void*)w18253, "hello.js:18 bars4"},
{(const void*)w18347, "rumble.js:10 can"},
{(const void*)w18404, "story.js:94 act"},
{(const void*)w18438, "story.js:151 none"},
{(const void*)w18457, "story.js:193 act"},
{(const void*)w18491, "story.js:253 lines"},
{(const void*)w18569, "story.js:376 with"},
{(const void*)w18571, "story.js:377 lines"},
{(const void*)w18635, "story.js:505 night9"},
{(const void*)w18693, "career.js:166 edgeOf4"},
{(const void*)w18834, "career.js:485 function"},
{(const void*)w18842, "career.js:487 text"},
{(const void*)w18852, "career.js:490 title"},
{(const void*)w18960, "career.js:579 part"},
{(const void*)w18963, "career.js:582 mixture"},
{(const void*)w19059, "career.js:824 roundPay"},
{(const void*)w19069, "career.js:907 place6"},
{(const void*)w19256, "careerrun.js:25 race"},
{(const void*)w19257, "careerrun.js:26 function"},
{(const void*)w19400, "shopmarta.js:37 function"},
{(const void*)w19520, "shopollie.js:85 function"},
{(const void*)w19576, "shopollie.js:148 function"},
{(const void*)w19613, "shopollie.js:183 function"},
{(const void*)w19694, "shopdrive.js:60 function"},
{(const void*)w19736, "shophome.js:28 function"},
{(const void*)w19997, "shopacts.js:9 nutAt"},
{(const void*)w20131, "shoplife.js:49 function"},
{(const void*)w20150, "shoplife.js:57 function"},
{(const void*)w20157, "shoplife.js:70 function"},
{(const void*)w20187, "shopsound.js:18 function"},
{(const void*)w20232, "shop.js:14 function"},
{(const void*)f20296, "shop.js:84 low9"},
{(const void*)w20342, "shopview.js:18 save"},
{(const void*)w20429, "shopdeal.js:104 round"},
{(const void*)w20565, "firstplaces.js:118 lit"},
{(const void*)w20623, "firstevening.js:53 sleep"},
{(const void*)w20668, "firstevening.js:153 function"},
{(const void*)w20693, "firstevening.js:178 function"},
{(const void*)w20749, "tin.js:71 function"},
{(const void*)w20847, "weekcard.js:51 bar2"},
{(const void*)w20882, "weekcard.js:95 live"},
{(const void*)w20911, "weekcard.js:113 function"},
{(const void*)w20912, "weekcard.js:113 back"},
{(const void*)w20940, "weekcard.js:131 function"},
{(const void*)w20980, "weekcard.js:157 live"},
{(const void*)w21071, "storyart.js:26 rail2"},
{(const void*)w21117, "storyart.js:68 function"},
{(const void*)w21202, "storyart.js:119 function"},
{(const void*)w21246, "storyart.js:136 over"},
{(const void*)w21282, "storyart.js:161 ruled"},
{(const void*)w21285, "storyart.js:164 link"},
{(const void*)w21337, "storyart.js:188 function"},
{(const void*)w21399, "storyart.js:208 function"},
{(const void*)w21764, "main.js:81 function"},
{(const void*)w21796, "main.js:172 function"},
{(const void*)w21838, "main.js:261 setHand"},
{(const void*)w21851, "main.js:271 function"},
{(const void*)w21876, "main.js:287 function"},
{(const void*)w22011, "main.js:405 only"},
{(const void*)w22099, "main.js:480 covered"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
