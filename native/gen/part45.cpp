#include "game.hpp"
// driftOf 12105
Value f187(Value K_8947) { Globals& G = *now_; 
if (!truthy(get(K_8947, NM(150), SITE(1357)))) {
return Value(0.0);
}
Value d_8948 = ({ const Value t2041 = G.DRIFT_522; ({ const Value t2042[] = {get(K_8947, NM(150), SITE(1358))}; invoke(t2041, NM(197), SITE(1359), t2042, uint32_t(1)); }); });
if (!truthy(d_8948)) {
(void)({ const Value t2043 = G.DRIFT_522; ({ const Value t2044[] = {get(K_8947, NM(150), SITE(1360)), (d_8948 = made(SHAPE(27), {get(K_8947, NM(154), SITE(1361)), Value(0.0)}))}; invoke(t2043, NM(200), SITE(1362), t2044, uint32_t(2)); }); });
}
if (({ Value t2045 = get(K_8947, NM(154), SITE(1363)); !equal(t2045, get(d_8948, NM(153), SITE(1364))); })) {
{
(void)({ const Value t2046 = d_8948; const Value t2048 = get(t2046, NM(7), SITE(1365)); const double t2049 = (num(t2048) - ({ double t2053 = (num(({ const Value t2050 = get(get(K_8947, NM(151), SITE(1366)), NM(302), SITE(1367)); truthy(t2050) ? t2050 : Value(0.0); })) * 0.22); (t2053 * num(({ const Value t2051[] = {Value(({ Value t2052 = get(K_8947, NM(154), SITE(1368)); (num(t2052) - num(get(d_8948, NM(153), SITE(1369)))); })), Value(0.0), Value(0.5)}; call(G.clamp4_256, undefined, t2051, uint32_t(3)); }))); })); set(t2046, NM(7), Value(t2049), SITE(1370)); t2049; });
(void)({ Value t2055 = d_8948; ({ const Value t2054 = get(K_8947, NM(154), SITE(1371)); set(t2055, NM(153), t2054, SITE(1372)); t2054; }); });
}
}
return get(d_8948, NM(7), SITE(1373));
}
// ride 15319
Value f261(Value K_9615, Value i_9616, Value T5_9617, double chair3_9618) { Globals& G = *now_; 
const Value t3473 = K_9615; needObject(t3473); Value c2_9619 = get(t3473, NM(160), SITE(2250)); Value css12_9620 = get(t3473, NM(263), SITE(2251)); Value L3_9621 = get(t3473, NM(192), SITE(2252)); const Value t3474 = T5_9617; needObject(t3474); Value m3_9622 = get(t3474, NM(265), SITE(2253)); Value X_9623 = get(t3474, NM(114), SITE(2254)); Value y_9624 = get(t3474, NM(8), SITE(2255)); Value r_9625 = get(t3474, NM(158), SITE(2256)); double d_9626 = (less(({ const Value t3475[] = {Value(1.0)}; call(r_9625, undefined, t3475, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_9627 = 5.0; double W9_9628 = 430.0; double H6_9629 = (95.0 + (55.0 * num(({ const Value t3476[] = {Value(2.0)}; call(r_9625, undefined, t3476, uint32_t(1)); })))); bool stop2_9631 = less(get(L3_9621, NM(378), SITE(2257)), Value((-4.0)), 0); Value ti_9632 = ({ const Value t3477 = K_9615; ({ const Value t3478[] = {TX(152), Value((stop2_9631 ? 0.0 : 1.0))}; invoke(t3477, NM(391), SITE(2258), t3478, uint32_t(2)); }); });
Value base10_9635 = ({ const Value t3479 = K_9615; ({ const Value t3480[] = {Value((num(({ const Value t3481 = get(K_9615, NM(79), SITE(2259)); ({ const Value t3482[] = {get(i_9616, NM(78), SITE(2260)), get(i_9616, NM(139), SITE(2261))}; invoke(t3481, NM(54), SITE(2262), t3482, uint32_t(2)); }); })) - 14.0)), get(i_9616, NM(139), SITE(2263))}; invoke(t3479, NM(324), SITE(2264), t3480, uint32_t(2)); }); });
(void)({ const Value t3483 = c2_9619; invoke(t3483, NM(180), SITE(2265), nullptr, uint32_t(0)); });
(void)f264((-0.02), 2.5, Value(function(w265, "", 0, {}, 2)), c2_9619, X_9623, d_9626, W9_9628, m3_9622, y_9624, H6_9629, i_9616);
(void)({ const Value t3484 = c2_9619; ({ const Value t3485[] = {add(X_9623, Value((((d_9626 * W9_9628) * 2.5) * num(m3_9622)))), base10_9635}; invoke(t3484, NM(186), SITE(2266), t3485, uint32_t(2)); }); });
(void)({ const Value t3486 = c2_9619; ({ const Value t3487[] = {Value((num(X_9623) - (((d_9626 * W9_9628) * 0.02) * num(m3_9622)))), base10_9635}; invoke(t3486, NM(186), SITE(2267), t3487, uint32_t(2)); }); });
(void)({ const Value t3488 = c2_9619; invoke(t3488, NM(185), SITE(2268), nullptr, uint32_t(0)); });
(void)({ const Value t3492 = ({ const Value t3489[] = {({ const Value t3490 = K_9615; ({ const Value t3491[] = {get(K_9615, NM(392), SITE(2269)), get(L3_9621, NM(303), SITE(2270)), get(T5_9617, NM(393), SITE(2271))}; invoke(t3490, NM(264), SITE(2272), t3491, uint32_t(3)); }); })}; call(css12_9620, undefined, t3489, uint32_t(1)); }); set(c2_9619, NM(27), t3492, SITE(2273)); t3492; });
(void)({ const Value t3493 = c2_9619; invoke(t3493, NM(182), SITE(2274), nullptr, uint32_t(0)); });
(void)({ const Value t3494 = get(T5_9617, NM(49), SITE(2275)); set(c2_9619, NM(179), t3494, SITE(2276)); t3494; });
(void)({ const double t3495 = 0.7; set(c2_9619, NM(183), Value(t3495), SITE(2277)); t3495; });
(void)({ const Value t3496 = c2_9619; invoke(t3496, NM(184), SITE(2278), nullptr, uint32_t(0)); });
Value wood4_9636 = ({ const Value t3497 = T5_9617; ({ const Value t3498[] = {(less(get(K_9615, NM(358), SITE(2279)), Value(0.6), 1) ? listed({Value(104.0), Value(122.0), Value(116.0)}) : listed({Value(58.0), Value(72.0), Value(49.0)}))}; invoke(t3497, NM(270), SITE(2280), t3498, uint32_t(1)); }); });
(void)({ const Value t3499 = wood4_9636; set(c2_9619, NM(27), t3499, SITE(2281)); t3499; });
(void)({ const Value t3500 = c2_9619; invoke(t3500, NM(180), SITE(2282), nullptr, uint32_t(0)); });
{ double e_9647 = 0.0;
for (; (e_9647 < 70.0); (e_9647 = (e_9647 + 1.0))) {
{
double u_9648 = (0.1 + (2.1 * num(({ const Value t3502[] = {Value(31.0), Value(e_9647)}; call(r_9625, undefined, t3502, uint32_t(2)); })))); double v_9649 = ((u_9648 < 1.04) ? (0.1 + (0.56 * num(({ const Value t3503[] = {Value(32.0), Value(e_9647)}; call(r_9625, undefined, t3503, uint32_t(2)); })))) : (0.15 + (0.8 * num(({ const Value t3504[] = {Value(32.0), Value(e_9647)}; call(r_9625, undefined, t3504, uint32_t(2)); }))))); double hh_9650 = (11.0 + (8.0 * num(({ const Value t3505[] = {Value(33.0), Value(e_9647)}; call(r_9625, undefined, t3505, uint32_t(2)); })))); Value x_9651 = add(X_9623, Value((((d_9626 * W9_9628) * u_9648) * num(m3_9622)))); double yy_9652 = (num(y_9624) - ((f263(u_9648, H6_9629, i_9616) * v_9649) * num(m3_9622)));
if ((((f263(u_9648, H6_9629, i_9616) * (1.0 - v_9649)) < 14.0) && (u_9648 < 1.05))) {
continue;
}
(void)({ const Value t3506 = c2_9619; ({ const Value t3507[] = {Value((num(x_9651) - ((hh_9650 * 0.2) * num(m3_9622)))), Value(yy_9652)}; invoke(t3506, NM(187), SITE(2283), t3507, uint32_t(2)); }); });
(void)({ const Value t3508 = c2_9619; ({ const Value t3509[] = {x_9651, Value((yy_9652 - (hh_9650 * num(m3_9622))))}; invoke(t3508, NM(186), SITE(2284), t3509, uint32_t(2)); }); });
(void)({ const Value t3510 = c2_9619; ({ const Value t3511[] = {add(x_9651, Value(((hh_9650 * 0.2) * num(m3_9622)))), Value(yy_9652)}; invoke(t3510, NM(186), SITE(2285), t3511, uint32_t(2)); }); });
}
} }
(void)({ const Value t3512 = c2_9619; invoke(t3512, NM(182), SITE(2286), nullptr, uint32_t(0)); });
(void)({ const Value t3513 = get(T5_9617, NM(49), SITE(2287)); set(c2_9619, NM(179), t3513, SITE(2288)); t3513; });
(void)({ const double t3514 = 0.7; set(c2_9619, NM(183), Value(t3514), SITE(2289)); t3514; });
(void)({ const Value t3515 = c2_9619; invoke(t3515, NM(180), SITE(2290), nullptr, uint32_t(0)); });
{ double e_9653 = 0.0;
for (; (e_9653 < n3_9627); (e_9653 = (e_9653 + 1.0))) {
{
Value a2_9654 = f262((e_9653 / n3_9627), X_9623, d_9626, W9_9628, m3_9622, y_9624, H6_9629); Value b_9655 = f262(((e_9653 + 1.0) / n3_9627), X_9623, d_9626, W9_9628, m3_9622, y_9624, H6_9629);
for (Walk t3517(listed({Value(0.0), Value((2.2 * num(m3_9622)))})); t3517.next();) { Value o_9656 = t3517.now();
{
(void)({ const Value t3518 = c2_9619; ({ const Value t3519[] = {element(a2_9654, 0.0), add(element(a2_9654, 1.0), o_9656)}; invoke(t3518, NM(187), SITE(2291), t3519, uint32_t(2)); }); });
(void)({ const Value t3520 = c2_9619; ({ const Value t3521[] = {Value((num(({ Value t3522 = element(a2_9654, 0.0); add(t3522, element(b_9655, 0.0)); })) / 2.0)), add(Value(({ double t3524 = (num(({ Value t3523 = element(a2_9654, 1.0); add(t3523, element(b_9655, 1.0)); })) / 2.0); (t3524 + (5.0 * num(m3_9622))); })), o_9656), element(b_9655, 0.0), add(element(b_9655, 1.0), o_9656)}; invoke(t3520, NM(243), SITE(2292), t3521, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t3525 = c2_9619; invoke(t3525, NM(184), SITE(2293), nullptr, uint32_t(0)); });
(void)({ const double t3526 = Jmax(1.0, (0.8 * num(m3_9622))); set(c2_9619, NM(183), Value(t3526), SITE(2294)); t3526; });
(void)({ const Value t3527 = c2_9619; invoke(t3527, NM(180), SITE(2295), nullptr, uint32_t(0)); });
{ double e_9657 = 1.0;
for (; (e_9657 <= n3_9627); (e_9657 = (e_9657 + 1.0))) {
{
Value a2_9658 = f262((e_9657 / n3_9627), X_9623, d_9626, W9_9628, m3_9622, y_9624, H6_9629);
(void)({ const Value t3529 = c2_9619; ({ const Value t3530[] = {element(a2_9658, 0.0), ({ Value t3531 = element(a2_9658, 1.0); add(t3531, Value((12.5 * num(m3_9622)))); })}; invoke(t3529, NM(187), SITE(2296), t3530, uint32_t(2)); }); });
(void)({ const Value t3532 = c2_9619; ({ const Value t3533[] = {element(a2_9658, 0.0), Value((num(element(a2_9658, 1.0)) - num(m3_9622)))}; invoke(t3532, NM(186), SITE(2297), t3533, uint32_t(2)); }); });
(void)({ const Value t3534 = c2_9619; ({ const Value t3535[] = {Value(({ Value t3536 = element(a2_9658, 0.0); (num(t3536) - (2.2 * num(m3_9622))); })), Value(({ Value t3537 = element(a2_9658, 1.0); (num(t3537) - (0.6 * num(m3_9622))); }))}; invoke(t3534, NM(187), SITE(2298), t3535, uint32_t(2)); }); });
(void)({ const Value t3538 = c2_9619; ({ const Value t3539[] = {({ Value t3540 = element(a2_9658, 0.0); add(t3540, Value((2.2 * num(m3_9622)))); }), Value(({ Value t3541 = element(a2_9658, 1.0); (num(t3541) - (0.6 * num(m3_9622))); }))}; invoke(t3538, NM(186), SITE(2299), t3539, uint32_t(2)); }); });
}
} }
(void)({ const Value t3542 = c2_9619; invoke(t3542, NM(184), SITE(2300), nullptr, uint32_t(0)); });
Value col_9637 = ({ const Value t3543 = T5_9617; ({ const Value t3544[] = {({ Value t3547 = ({ const Value t3545 = listed({TX(153), TX(154), TX(155), TX(156)}); ({ const Value t3546[] = {G.hex_684}; invoke(t3545, NM(16), SITE(2301), t3546, uint32_t(1)); }); }); element(t3547, Jmod(num(get(i_9616, NM(137), SITE(2302))), 4.0)); })}; invoke(t3543, NM(270), SITE(2303), t3544, uint32_t(1)); }); }); double N8_9638 = 11.0;
{ double j_9659 = 0.0;
for (; (j_9659 < (N8_9638 * 2.0)); (j_9659 = (j_9659 + 1.0))) {
{
bool back5_9660 = (j_9659 >= N8_9638); double t_9661 = Jmod(({ double t3549 = ((num(ti_9632) * 5.0) / W9_9628); (t3549 + (Jmod(j_9659, N8_9638) / N8_9638)); }), 1.0); double q2_9662 = (back5_9660 ? (1.0 - t_9661) : t_9661); double e_9663 = Jmin((n3_9627 - 1.0), double(i32((q2_9662 * n3_9627)) | i32(0.0))); double g_9664 = ((q2_9662 * n3_9627) - e_9663); Value a2_9665 = f262((e_9663 / n3_9627), X_9623, d_9626, W9_9628, m3_9622, y_9624, H6_9629); Value b_9666 = f262(((e_9663 + 1.0) / n3_9627), X_9623, d_9626, W9_9628, m3_9622, y_9624, H6_9629); double x_9667 = ({ double t3552 = ({ double t3551 = (Jpow((1.0 - g_9664), 2.0) * num(element(a2_9665, 0.0))); (t3551 + ((((2.0 * g_9664) * (1.0 - g_9664)) * num(({ Value t3550 = element(a2_9665, 0.0); add(t3550, element(b_9666, 0.0)); }))) / 2.0)); }); (t3552 + ((g_9664 * g_9664) * num(element(b_9666, 0.0)))); }); double yy_9668 = ({ double t3557 = ({ double t3556 = ({ double t3555 = (Jpow((1.0 - g_9664), 2.0) * num(element(a2_9665, 1.0))); (t3555 + (((2.0 * g_9664) * (1.0 - g_9664)) * ({ double t3554 = (num(({ Value t3553 = element(a2_9665, 1.0); add(t3553, element(b_9666, 1.0)); })) / 2.0); (t3554 + (5.0 * num(m3_9622))); }))); }); (t3556 + ((g_9664 * g_9664) * num(element(b_9666, 1.0)))); }); (t3557 + (back5_9660 ? (2.2 * num(m3_9622)) : 0.0)); }); double k_9669 = Jmax(num(m3_9622), 0.8);
if (((x_9667 < (num(get(get(K_9615, NM(113), SITE(2304)), NM(7), SITE(2305))) - 5.0)) || less(Value(x_9667), add(get(K_9615, NM(327), SITE(2306)), Value(5.0)), 1))) {
continue;
}
(void)({ const double t3558 = 0.7; set(c2_9619, NM(183), Value(t3558), SITE(2307)); t3558; });
(void)({ const Value t3559 = get(T5_9617, NM(49), SITE(2308)); set(c2_9619, NM(179), t3559, SITE(2309)); t3559; });
(void)({ const Value t3560 = c2_9619; invoke(t3560, NM(180), SITE(2310), nullptr, uint32_t(0)); });
(void)({ const Value t3561 = c2_9619; ({ const Value t3562[] = {Value(x_9667), Value(yy_9668)}; invoke(t3561, NM(187), SITE(2311), t3562, uint32_t(2)); }); });
(void)({ const Value t3563 = c2_9619; ({ const Value t3564[] = {Value(x_9667), Value((yy_9668 + (1.6 * k_9669)))}; invoke(t3563, NM(186), SITE(2312), t3564, uint32_t(2)); }); });
(void)({ const Value t3565 = c2_9619; invoke(t3565, NM(184), SITE(2313), nullptr, uint32_t(0)); });
if (truthy(chair3_9618)) {
{
(void)({ const Value t3566 = c2_9619; invoke(t3566, NM(180), SITE(2314), nullptr, uint32_t(0)); });
(void)({ const Value t3567 = c2_9619; ({ const Value t3568[] = {Value((x_9667 - (1.2 * k_9669))), Value((yy_9668 + (1.6 * k_9669)))}; invoke(t3567, NM(187), SITE(2315), t3568, uint32_t(2)); }); });
(void)({ const Value t3569 = c2_9619; ({ const Value t3570[] = {Value((x_9667 - (1.2 * k_9669))), Value((yy_9668 + (2.9 * k_9669)))}; invoke(t3569, NM(186), SITE(2316), t3570, uint32_t(2)); }); });
(void)({ const Value t3571 = c2_9619; ({ const Value t3572[] = {Value((x_9667 + (1.0 * k_9669))), Value((yy_9668 + (2.9 * k_9669)))}; invoke(t3571, NM(186), SITE(2317), t3572, uint32_t(2)); }); });
(void)({ const Value t3573 = c2_9619; invoke(t3573, NM(184), SITE(2318), nullptr, uint32_t(0)); });
if (((!back5_9660 && less(get(K_9615, NM(358), SITE(2319)), Value(0.3), 1)) || less(({ const Value t3574[] = {Value(5.0), Value(j_9659)}; call(r_9625, undefined, t3574, uint32_t(2)); }), Value(0.2), 0))) {
{
(void)({ const Value t3575 = col_9637; set(c2_9619, NM(27), t3575, SITE(2320)); t3575; });
(void)({ const Value t3576 = c2_9619; ({ const Value t3577[] = {Value((x_9667 - (0.8 * k_9669))), Value((yy_9668 + (1.7 * k_9669))), Value((1.3 * k_9669)), Value((1.2 * k_9669))}; invoke(t3576, NM(46), SITE(2321), t3577, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t3578 = col_9637; set(c2_9619, NM(27), t3578, SITE(2322)); t3578; });
(void)({ const Value t3579 = c2_9619; invoke(t3579, NM(180), SITE(2323), nullptr, uint32_t(0)); });
(void)({ const Value t3580 = c2_9619; ({ const Value t3581[] = {Value((x_9667 - (1.1 * k_9669))), Value((yy_9668 + (1.6 * k_9669))), Value((2.2 * k_9669)), Value((2.1 * k_9669))}; invoke(t3580, NM(245), SITE(2324), t3581, uint32_t(4)); }); });
(void)({ const Value t3582 = c2_9619; invoke(t3582, NM(182), SITE(2325), nullptr, uint32_t(0)); });
(void)({ const Value t3583 = c2_9619; invoke(t3583, NM(184), SITE(2326), nullptr, uint32_t(0)); });
(void)({ const Value t3588 = ({ const Value t3584[] = {({ const Value t3585[] = {K_9615, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((0.8 * num(({ const Value t3586 = L3_9621; ({ const Value t3587[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3586, NM(132), SITE(2327), t3587, uint32_t(4)); }); }))))}; call(G.lamp_685, undefined, t3585, uint32_t(3)); })}; call(css12_9620, undefined, t3584, uint32_t(1)); }); set(c2_9619, NM(27), t3588, SITE(2328)); t3588; });
(void)({ const Value t3589 = c2_9619; ({ const Value t3590[] = {Value((x_9667 - (0.8 * k_9669))), Value((yy_9668 + (1.9 * k_9669))), Value((1.6 * k_9669)), Value((0.8 * k_9669))}; invoke(t3589, NM(46), SITE(2329), t3590, uint32_t(4)); }); });
}
}
}
} }
{
Value a2_9670 = f262(1.0, X_9623, d_9626, W9_9628, m3_9622, y_9624, H6_9629); Value at15_9671 = Value(function(w266, "at15", 2, {a2_9670, Value(d_9626), m3_9622}, 2));
(void)({ const Value t3591 = get(T5_9617, NM(49), SITE(2330)); set(c2_9619, NM(179), t3591, SITE(2331)); t3591; });
(void)({ const double t3592 = 0.8; set(c2_9619, NM(183), Value(t3592), SITE(2332)); t3592; });
(void)({ Value t3595 = listed({listed({Value((-3.0)), Value(f267((-3.0), a2_9670, y_9624, W9_9628, m3_9622, H6_9629, i_9616))}), listed({Value((-3.0)), Value(3.0)}), listed({Value(19.0), Value(1.4)}), listed({Value(19.0), Value(f267(19.0, a2_9670, y_9624, W9_9628, m3_9622, H6_9629, i_9616))}), listed({Value(8.0), Value(f267(8.0, a2_9670, y_9624, W9_9628, m3_9622, H6_9629, i_9616))})}); f268(t3595, ({ const Value t3593 = T5_9617; ({ const Value t3594[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t3593, NM(270), SITE(2333), t3594, uint32_t(1)); }); }), c2_9619, at15_9671); });
(void)({ const Value t3596 = c2_9619; invoke(t3596, NM(184), SITE(2334), nullptr, uint32_t(0)); });
(void)({ Value t3599 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value((-3.0)), Value(2.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value((-4.0))})}); f268(t3599, ({ const Value t3597 = T5_9617; ({ const Value t3598[] = {listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t3597, NM(270), SITE(2335), t3598, uint32_t(1)); }); }), c2_9619, at15_9671); });
(void)({ Value t3602 = listed({listed({Value((-5.5)), Value(3.0)}), listed({Value((-5.5)), Value(4.4)}), listed({Value(21.0), Value(2.4)}), listed({Value(21.0), Value(1.0)})}); f268(t3602, ({ const Value t3600 = T5_9617; ({ const Value t3601[] = {(less(get(K_9615, NM(358), SITE(2336)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(80.0), Value(70.0)}))}; invoke(t3600, NM(270), SITE(2337), t3601, uint32_t(1)); }); }), c2_9619, at15_9671); });
(void)({ const Value t3603 = c2_9619; invoke(t3603, NM(184), SITE(2338), nullptr, uint32_t(0)); });
(void)({ const Value t3608 = ({ const Value t3604[] = {({ const Value t3605[] = {K_9615, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t3606 = L3_9621; ({ const Value t3607[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3606, NM(132), SITE(2339), t3607, uint32_t(4)); }); }))))}; call(G.lamp_685, undefined, t3605, uint32_t(3)); })}; call(css12_9620, undefined, t3604, uint32_t(1)); }); set(c2_9619, NM(27), t3608, SITE(2340)); t3608; });
{ double e_9680 = 0.0;
for (; (e_9680 < 4.0); (e_9680 = (e_9680 + 1.0))) {
{
Value p_9681 = ({ const Value t3610[] = {Value(((d_9626 > 0.0) ? (4.4 + (e_9680 * 3.5)) : (6.9 + (e_9680 * 3.5)))), Value((-1.0))}; call(at15_9671, undefined, t3610, uint32_t(2)); });
(void)({ const Value t3611 = c2_9619; ({ const Value t3612[] = {element(p_9681, 0.0), element(p_9681, 1.0), Value((2.5 * num(m3_9622))), Value((2.2 * num(m3_9622)))}; invoke(t3611, NM(46), SITE(2341), t3612, uint32_t(4)); }); });
}
} }
}
double w_9639 = 15.0;
(void)({ const Value t3613 = get(T5_9617, NM(49), SITE(2342)); set(c2_9619, NM(179), t3613, SITE(2343)); t3613; });
(void)({ const double t3614 = 0.8; set(c2_9619, NM(183), Value(t3614), SITE(2344)); t3614; });
(void)({ const Value t3615 = c2_9619; invoke(t3615, NM(180), SITE(2345), nullptr, uint32_t(0)); });
(void)({ const Value t3616 = c2_9619; ({ const Value t3617[] = {Value((num(X_9623) - ((d_9626 * w_9639) * num(m3_9622)))), add(y_9624, Value(1.0))}; invoke(t3616, NM(187), SITE(2346), t3617, uint32_t(2)); }); });
(void)({ const Value t3618 = c2_9619; ({ const Value t3619[] = {Value((num(X_9623) - ((d_9626 * w_9639) * num(m3_9622)))), Value((num(y_9624) - (7.0 * num(m3_9622))))}; invoke(t3618, NM(186), SITE(2347), t3619, uint32_t(2)); }); });
(void)({ const Value t3620 = c2_9619; ({ const Value t3621[] = {add(X_9623, Value(((d_9626 * 4.0) * num(m3_9622)))), Value((num(y_9624) - (12.0 * num(m3_9622))))}; invoke(t3620, NM(186), SITE(2348), t3621, uint32_t(2)); }); });
(void)({ const Value t3622 = c2_9619; ({ const Value t3623[] = {add(X_9623, Value(((d_9626 * 4.0) * num(m3_9622)))), add(y_9624, Value(1.0))}; invoke(t3622, NM(186), SITE(2349), t3623, uint32_t(2)); }); });
(void)({ const Value t3624 = c2_9619; invoke(t3624, NM(185), SITE(2350), nullptr, uint32_t(0)); });
(void)({ const Value t3627 = ({ const Value t3625 = T5_9617; ({ const Value t3626[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t3625, NM(270), SITE(2351), t3626, uint32_t(1)); }); }); set(c2_9619, NM(27), t3627, SITE(2352)); t3627; });
(void)({ const Value t3628 = c2_9619; invoke(t3628, NM(182), SITE(2353), nullptr, uint32_t(0)); });
(void)({ const Value t3629 = c2_9619; invoke(t3629, NM(184), SITE(2354), nullptr, uint32_t(0)); });
(void)({ const Value t3634 = ({ const Value t3630[] = {({ const Value t3631[] = {K_9615, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t3632 = L3_9621; ({ const Value t3633[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3632, NM(132), SITE(2355), t3633, uint32_t(4)); }); }))))}; call(G.lamp_685, undefined, t3631, uint32_t(3)); })}; call(css12_9620, undefined, t3630, uint32_t(1)); }); set(c2_9619, NM(27), t3634, SITE(2356)); t3634; });
(void)({ const Value t3635 = c2_9619; ({ const Value t3636[] = {Value(({ double t3637 = (num(X_9623) - ((d_9626 * (w_9639 - 2.0)) * num(m3_9622))); Jmin(t3637, (num(X_9623) - ((d_9626 * 2.0) * num(m3_9622)))); })), Value((num(y_9624) - (5.0 * num(m3_9622)))), Value(((w_9639 - 4.0) * num(m3_9622))), Value((2.6 * num(m3_9622)))}; invoke(t3635, NM(46), SITE(2357), t3636, uint32_t(4)); }); });
return undefined;
}
// man4 16395
Value f281(double x_9808, double q2_9809, double up6_9810, Value P15_9773, Value a2_9774, Value b_9775, Value seed2_9779, Value K_9772, Value L3_9781, double on13_9783) { Globals& G = *now_; if (missing(up6_9810)) up6_9810 = 0.5; 
double t_9811 = (1.6 + (0.16 * num(f276(q2_9809, 3.0, seed2_9779)))); double y_9812 = (-0.35);
(void)({ Value t3945; t3945 = ({ const Value t3946 = P15_9773; const Value t3947 = get(t3946, NM(262), SITE(2528)); if (t3947.none()) goto L3944; ({ const Value t3948[] = {add(a2_9774, Value(x_9808)), add(add(b_9775, Value(y_9812)), Value(t_9811)), Value(0.125), f277(G.SKIN2_704, up6_9810, K_9772, L3_9781, on13_9783), Value(false)}; call(t3947, t3946, t3948, uint32_t(5)); }); }); L3944: t3945; });
if (!truthy(get(P15_9773, NM(262), SITE(2529)))) {
(void)f280((x_9808 - 0.11), ((y_9812 + t_9811) - 0.12), Value(0.22), 0.24, G.SKIN2_704, up6_9810, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783);
}
(void)f280((x_9808 - 0.22), (y_9812 + 0.72), Value(0.44), (t_9811 - 0.88), ({ Value t3949 = G.CLOTH_700; element(t3949, double(i32((num(f276(q2_9809, 4.0, seed2_9779)) * 6.0)) | i32(0.0))); }), up6_9810, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783);
(void)f280((x_9808 - 0.16), Jmax(0.0, y_9812), Value(0.32), (0.72 - Jmax(0.0, (-y_9812))), G.DARK3_703, up6_9810, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783);
return undefined;
}
// r 18303
Value w300(const Call& c) { Globals& G = *now_; (void)c;   const Value o_9932 = c.fn->held_()[0];  Value n3_9964 = c[0]; 
return ({ const Value t4397[] = {get(o_9932, NM(137), SITE(2798)), n3_9964}; call(G.hash_260, undefined, t4397, uint32_t(2)); });
}
// function 20327
Value w319(const Call& c) { (void)c;     Value i_10099 = c[0]; 
return Value(less(get(i_10099, NM(78), SITE(2894)), Value(4000.0), 1));
}
// prev 20375
Value f407(Value c2_10564, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105) { 
return (truthy(get(c2_10564, NM(141), SITE(3442))) ? ({ Value t5368 = f399(get(c2_10564, NM(382), SITE(3438)), journeys9_10115, JOURNEYS_10109, seed2_10105); element(t5368, (num(get(c2_10564, NM(141), SITE(3439))) - 1.0)); }) : ({ const Value t5369 = f399(Value((num(get(c2_10564, NM(382), SITE(3440))) - 1.0)), journeys9_10115, JOURNEYS_10109, seed2_10105); ({ const Value t5370[] = {Value((-1.0))}; invoke(t5369, NM(54), SITE(3441), t5370, uint32_t(1)); }); }));
}
// end0 20812
Value f441(Value c2_10638, Box* land2_10107, Box* REG_10108, Box* seed2_10105) { Globals& G = *now_; 
return ({ const Value t5473 = c2_10638; Value t5472 = get(t5473, NM(532), SITE(3522)); if (!truthy(t5472)) { t5472 = ({ const Value t5474[] = {land2_10107->v, element(REG_10108->v, get(c2_10638, NM(120), SITE(3524))), f440(c2_10638, REG_10108, seed2_10105)}; call(G.usual_283, undefined, t5474, uint32_t(3)); }); set(t5473, NM(532), t5472, SITE(3523)); } t5472; });
}
// function 22632
Value w537(const Call& c) { (void)c;     Value f3_11354 = c[0]; 
return Value(equal(get(f3_11354, NM(57), SITE(4111)), TX(287)));
}
// polish 26787
Value f656(double turn6_12207, double bright3_12208, Value ctx_12009) { Globals& G = *now_; 
Value g_12209 = ({ const Value t8485 = ctx_12009; ({ const Value t8486[] = {Value(turn6_12207), Value(0.0), Value(0.0)}; invoke(t8485, NM(702), SITE(5573), t8486, uint32_t(3)); }); }); double a3_12210 = (0.18 + (0.42 * bright3_12208));
{ double n3_12211 = 0.0;
for (; (n3_12211 <= 12.0); (n3_12211 = (n3_12211 + 1.0))) {
{
double v_12212 = ({ double t8490 = (std::cos(((({ double t8488 = (n3_12211 / 12.0); (t8488 * G.TAU12_942); }) * 2.0) - 2.2)) * 0.75); (t8490 + (0.25 * std::cos((({ double t8489 = (n3_12211 / 12.0); (t8489 * G.TAU12_942); }) - 1.6)))); });
(void)({ const Value t8491 = g_12209; ({ const Value t8492[] = {Value((n3_12211 / 12.0)), ((v_12212 > 0.0) ? glue({TX(468), ({ const Value t8493 = Value((v_12212 * a3_12210)); ({ const Value t8494[] = {Value(3.0)}; invoke(t8493, NM(195), SITE(5574), t8494, uint32_t(1)); }); }), TX(22)}) : glue({TX(469), ({ const Value t8495 = Value(((-v_12212) * 0.55)); ({ const Value t8496[] = {Value(3.0)}; invoke(t8495, NM(195), SITE(5575), t8496, uint32_t(1)); }); }), TX(22)}))}; invoke(t8491, NM(45), SITE(5576), t8492, uint32_t(2)); }); });
}
} }
return g_12209;
}
// t 32786
Value f754(Value q2_13006, Value mixc17_12971, Value L3_12972, Value air_12980) { 
return ({ const Value t10903[] = {({ const Value t10904 = L3_12972; ({ const Value t10905[] = {q2_13006}; invoke(t10904, NM(297), SITE(7458), t10905, uint32_t(1)); }); }), get(L3_12972, NM(363), SITE(7459)), air_12980}; call(mixc17_12971, undefined, t10903, uint32_t(3)); });
}
// function 33505
Value w787(const Call& c) { (void)c;   const Value c2_13159 = c.fn->held_()[0];  Value q2_13285 = c[0]; Value i_13286 = c[1]; 
return ({ const Value t11428 = c2_13159; const Value t11429 = element(t11428, (truthy(i_13286) ? TX(116) : TX(117))); ({ const Value t11430[] = {element(q2_13285, 0.0), element(q2_13285, 1.0)}; call(t11429, t11428, t11430, uint32_t(2)); }); });
}
// beer 33867
Value w807(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
(void)({ double t11792 = (num(x_13335) - 0.035); double t11793 = (num(y_13336) - 0.04); f795(Value(t11792), Value(t11793), 0.08, 0.13, ({ const Value t11791[] = {TX(680)}; call(tint4_13327, undefined, t11791, uint32_t(1)); }), undefined, area5_13330); });
(void)({ double t11795 = (num(x_13335) - 0.035); Value t11796 = add(y_13336, Value(0.09)); f795(Value(t11795), t11796, 0.08, 0.035, ({ const Value t11794[] = {TX(681)}; call(tint4_13327, undefined, t11794, uint32_t(1)); }), Value(false), area5_13330); });
return undefined;
}
// hose 33949
Value w829(const Call& c) { Globals& G = *now_; (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value c2_13324 = c.fn->held_()[3]; const Value w_13325 = c.fn->held_()[4]; const Value time_13334 = c.fn->held_()[5]; const Value line9_13328 = c.fn->held_()[6];   
(void)({ Value t11887 = listed({listed({Value((num(x_13335) - 0.4)), Value(0.02)}), listed({Value((num(x_13335) - 0.2)), Value((num(y_13336) - 0.4))}), listed({x_13335, y_13336}), listed({add(x_13335, Value(0.1)), add(y_13336, Value(0.04))})}); f796(t11887, 0.035, ({ const Value t11886[] = {TX(705)}; call(tint4_13327, undefined, t11886, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ const Value t11889 = ({ const Value t11888[] = {TX(679)}; call(tint4_13327, undefined, t11888, uint32_t(1)); }); set(c2_13324, NM(179), t11889, SITE(8067)); t11889; });
(void)({ const Value t11891 = ({ const Value t11890[] = {Value(0.02), Value((0.9 * num(w_13325)))}; call(G.max2_1195, undefined, t11890, uint32_t(2)); }); set(c2_13324, NM(183), t11891, SITE(8068)); t11891; });
(void)({ const Value t11892 = c2_13324; invoke(t11892, NM(180), SITE(8069), nullptr, uint32_t(0)); });
{ double i_13370 = 0.0;
for (; (i_13370 < 6.0); (i_13370 = (i_13370 + 1.0))) {
{
Value u_13371 = f61(time_13334, 2.2, i_13370, Value(6.0), undefined); Value X_13372 = ({ Value t11894 = add(x_13335, Value(0.12)); add(t11894, Value((num(u_13371) * 1.3))); }); double Y_13373 = ({ Value t11896 = ({ Value t11895 = add(y_13336, Value(0.05)); add(t11895, Value((num(u_13371) * 0.25))); }); (num(t11896) - ((num(u_13371) * num(u_13371)) * 0.8)); });
(void)({ const Value t11897 = c2_13324; ({ const Value t11898[] = {X_13372, Value(Y_13373)}; invoke(t11897, NM(187), SITE(8070), t11898, uint32_t(2)); }); });
(void)({ const Value t11899 = c2_13324; ({ const Value t11900[] = {add(X_13372, Value(0.1)), Value((Y_13373 - 0.02))}; invoke(t11899, NM(186), SITE(8071), t11900, uint32_t(2)); }); });
}
} }
(void)({ const Value t11901 = c2_13324; invoke(t11901, NM(184), SITE(8072), nullptr, uint32_t(0)); });
return undefined;
}
// hat 34061
Value w860(const Call& c) { (void)c;   const Value area5_13330 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value o_13333 = c.fn->held_()[4];   
return ({ const Value t12006[] = {listed({listed({Value((num(x_13335) - 0.1)), add(y_13336, Value(0.02))}), listed({add(x_13335, Value(0.16)), add(y_13336, Value(0.02))}), listed({add(x_13335, Value(0.1)), Value((num(y_13336) - 0.1))}), listed({Value((num(x_13335) - 0.04)), Value((num(y_13336) - 0.1))})}), ({ const Value t12007[] = {({ const Value t12008 = get(o_13333, NM(171), SITE(8087)); truthy(t12008) ? t12008 : TX(695); })}; call(tint4_13327, undefined, t12007, uint32_t(1)); })}; call(area5_13330, undefined, t12006, uint32_t(2)); });
}
// function 35630
Value w937(const Call& c) { (void)c;     Value p_13870 = c[0]; 
return Value((less(p_13870, Value(0.5), 0) ? (1.0 - (num(p_13870) * 4.0)) : ((-3.0) + (num(p_13870) * 4.0))));
}
// draw 36161
Value w950(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_13955 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_13960 = num(c.fn->held_()[1]);  Value col_13975 = c[0]; Value w_13976 = c[1]; 
(void)({ const Value t14534 = col_13975; set(c2_13955->v, NM(179), t14534, SITE(9538)); t14534; });
(void)({ Value t14537 = c2_13955->v; ({ const Value t14536 = ({ const Value t14535[] = {w_13976, Value((0.6 / m3_13960))}; call(G.max4_1268, undefined, t14535, uint32_t(2)); }); set(t14537, NM(183), t14536, SITE(9539)); t14536; }); });
(void)({ const Value t14538 = c2_13955->v; invoke(t14538, NM(184), SITE(9540), nullptr, uint32_t(0)); });
return undefined;
}
// part2 36308
Value f958(Value key7_14063, Value box10_14064, Value f3_14065, Box* c2_13986, Value q2_13991, Value base10_13996, Value fine_13999, Value near13_13998, Value close3_14000, Value al_14001, Box* A3_14021, Value K_13993) { Globals& G = *now_; 
return ({ const Value t14807[] = {c2_13986->v, add(add(add(add(add(key7_14063, (truthy(get(q2_13991, NM(933), SITE(9668))) ? TX(906) : TX(907))), base10_13996), fine_13999), near13_13998), close3_14000), box10_14064, Value(function(w959, "", 1, {Value(reinterpret_cast<uint64_t>(c2_13986), 0), al_14001, Value(reinterpret_cast<uint64_t>(A3_14021), 0), K_13993, f3_14065}, 2))}; call(G.still4_1234, undefined, t14807, uint32_t(4)); });
}
// H6 38944
Value f1066(Value X_14880, Value level2_14869, Value world_14871) { 
return ({ const Value t17002 = level2_14869; !t17002.none() ? t17002 : ({ const Value t17000 = world_14871; ({ const Value t17001[] = {X_14880}; invoke(t17000, NM(42), SITE(11090), t17001, uint32_t(1)); }); }); });
}
// r 39036
Value w1084(const Call& c) { Globals& G = *now_; (void)c;   const Value i_14944 = c.fn->held_()[0];  Value n3_14965 = c[0]; 
return ({ const Value t17167[] = {({ const Value t17168 = get(i_14944, NM(137), SITE(11204)); truthy(t17168) ? t17168 : Value(1.0); }), n3_14965}; call(G.hash_260, undefined, t17167, uint32_t(2)); });
}
// function 40514
static Sleeper g1205(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15433 = c[0]; 
Value L3_15434 = listed({listed({TX(1077), TX(1077)}), listed({TX(948), TX(948)}), listed({TX(1300), TX(1300)})}); Value l_15435 = ({ const Value t18811[] = {S37_15433, Value(function(w1206, "", 1, {}, 2)), Value(3.0)}; call(G.group2_1475, undefined, t18811, uint32_t(3)); });
(void)({ const Value t18812 = l_15435; ({ const Value t18813[] = {Value(function(w1207, "", 2, {L3_15434}, 2))}; invoke(t18812, NM(21), SITE(12178), t18813, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18814 = S37_15433; ({ Arr* t18815 = array(1); spread(t18815, ({ const Value t18816 = l_15435; ({ const Value t18817[] = {Value(function(w1208, "", 2, {S37_15433}, 2))}; invoke(t18816, NM(16), SITE(12179), t18817, uint32_t(1)); }); })); const Value t18815r = invoke(t18814, NM(300), SITE(12180), t18815->a, uint32_t(t18815->n)); keep(t18815); t18815r; }); })});
(void)({ const Value t18818 = l_15435; ({ const Value t18819[] = {Value(function(w1209, "", 2, {L3_15434}, 2))}; invoke(t18818, NM(21), SITE(12181), t18819, uint32_t(1)); }); });
Value o_15436 = ({ const Value t18820 = S37_15433; ({ const Value t18821[] = {TX(1301), element(l_15435, 1.0), Value((-12.0))}; invoke(t18820, NM(1079), SITE(12182), t18821, uint32_t(3)); }); }); Value c2_15437 = Value(array());
{ Box* i_15445 = box(Value(0.0));
for (bool t18822 = false;; t18822 = true) { if (t18822) { i_15445 = box(i_15445->v); (i_15445->v = Value((num(i_15445->v) + 1.0)));
 } if (!less(i_15445->v, Value(4.0), 0)) break;
(void)({ const Value t18823 = c2_15437; ({ const Value t18824[] = {({ const Value t18825 = S37_15433; ({ const Value t18826[] = {({ const Value t18827 = Value(function(w1210, "", 0, {S37_15433, Value(reinterpret_cast<uint64_t>(i_15445), 0)}, 0)); call(t18827, undefined, nullptr, uint32_t(0)); })}; invoke(t18825, NM(343), SITE(12183), t18826, uint32_t(1)); }); })}; invoke(t18823, NM(2), SITE(12184), t18824, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t18828 = S37_15433; ({ const Value t18829[] = {({ const Value t18830 = S37_15433; ({ const Value t18831[] = {Value(40.0), Value(55.0)}; invoke(t18830, NM(146), SITE(12185), t18831, uint32_t(2)); }); })}; invoke(t18828, NM(1001), SITE(12186), t18829, uint32_t(1)); }); })});
(void)call(o_15436, undefined, nullptr, uint32_t(0));
(void)({ const Value t18832 = S37_15433; ({ const Value t18833[] = {TX(1113), Value((-14.0)), element(l_15435, 0.0)}; invoke(t18832, NM(1048), SITE(12187), t18833, uint32_t(3)); }); });
(void)({ const Value t18834 = l_15435; ({ const Value t18835[] = {Value(function(w1211, "", 1, {}, 2))}; invoke(t18834, NM(21), SITE(12188), t18835, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18836 = S37_15433; ({ Arr* t18837 = array(1); spread(t18837, ({ const Value t18838 = l_15435; ({ const Value t18839[] = {Value(function(w1212, "", 1, {}, 2))}; invoke(t18838, NM(16), SITE(12189), t18839, uint32_t(1)); }); })); const Value t18837r = invoke(t18836, NM(300), SITE(12190), t18837->a, uint32_t(t18837->n)); keep(t18837); t18837r; }); })});
(void)(co_await Each{({ const Value t18840 = S37_15433; ({ const Value t18841[] = {Value(function(w1213, "", 0, {c2_15437}, 2)), Value(40.0)}; invoke(t18840, NM(1077), SITE(12191), t18841, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18842 = S37_15433; ({ Arr* t18843 = array(1); spread(t18843, ({ const Value t18844 = l_15435; ({ const Value t18845[] = {Value(function(w1215, "", 1, {}, 2))}; invoke(t18844, NM(16), SITE(12192), t18845, uint32_t(1)); }); })); const Value t18843r = invoke(t18842, NM(300), SITE(12193), t18843->a, uint32_t(t18843->n)); keep(t18843); t18843r; }); })});
co_return undefined;
}
Value w1205(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1205(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40535
Value w1211(const Call& c) { (void)c;     Value a2_15447 = c[0]; 
return Value(({ const double t18873 = 0.0; set(a2_15447, NM(487), Value(t18873), SITE(12213)); t18873; }));
}
// function 40608
static Sleeper g1221(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15466 = c[0]; 
Value l_15467 = ({ const Value t18982[] = {S37_15466, listed({TX(1083), TX(1319), TX(40)}), Value(3.0)}; call(G.group2_1475, undefined, t18982, uint32_t(3)); });
(void)(co_await Each{({ const Value t18983 = S37_15466; ({ Arr* t18984 = array(1); spread(t18984, ({ const Value t18985 = l_15467; ({ const Value t18986[] = {Value(function(w1222, "", 2, {S37_15466}, 2))}; invoke(t18985, NM(16), SITE(12297), t18986, uint32_t(1)); }); })); const Value t18984r = invoke(t18983, NM(300), SITE(12298), t18984->a, uint32_t(t18984->n)); keep(t18984); t18984r; }); })});
(void)({ const double t18987 = 1.0; set(element(l_15467, 0.0), NM(145), Value(t18987), SITE(12299)); t18987; });
(void)({ Value t18990 = element(l_15467, 1.0); ({ const double t18989 = ({ const double t18988 = (-1.0); set(element(l_15467, 2.0), NM(145), Value(t18988), SITE(12300)); t18988; }); set(t18990, NM(145), Value(t18989), SITE(12301)); t18989; }); });
{ double i_15470 = 0.0;
for (; (i_15470 < 4.0); (i_15470 = (i_15470 + 1.0))) {
{
(void)(co_await Each{({ const Value t18992 = S37_15466; ({ const Value t18993[] = {({ const Value t18994 = element(l_15467, 0.0); ({ const Value t18995[] = {TX(1086), ({ const Value t18996 = S37_15466; ({ const Value t18997[] = {Value(3.0), Value(6.0)}; invoke(t18996, NM(146), SITE(12302), t18997, uint32_t(2)); }); })}; invoke(t18994, NM(1066), SITE(12303), t18995, uint32_t(2)); }); }), ({ const Value t18998 = element(l_15467, 1.0); ({ const Value t18999[] = {({ const Value t19000 = S37_15466; ({ const Value t19001[] = {TX(800), TX(67), TX(1273)}; invoke(t19000, NM(1063), SITE(12304), t19001, uint32_t(3)); }); }), ({ const Value t19002 = S37_15466; ({ const Value t19003[] = {Value(3.0), Value(6.0)}; invoke(t19002, NM(146), SITE(12305), t19003, uint32_t(2)); }); })}; invoke(t18998, NM(1066), SITE(12306), t18999, uint32_t(2)); }); }), ({ const Value t19004 = element(l_15467, 2.0); ({ const Value t19005[] = {({ const Value t19006 = S37_15466; ({ const Value t19007[] = {TX(1320), TX(1273), TX(998)}; invoke(t19006, NM(1063), SITE(12307), t19007, uint32_t(3)); }); }), ({ const Value t19008 = S37_15466; ({ const Value t19009[] = {Value(3.0), Value(6.0)}; invoke(t19008, NM(146), SITE(12308), t19009, uint32_t(2)); }); }), made(SHAPE(140), {(truthy(({ const Value t19010 = S37_15466; ({ const Value t19011[] = {Value(0.4)}; invoke(t19010, NM(254), SITE(12309), t19011, uint32_t(1)); }); })) ? TX(949) : ({ 0.0; undefined; }))})}; invoke(t19004, NM(1066), SITE(12310), t19005, uint32_t(3)); }); })}; invoke(t18992, NM(300), SITE(12311), t18993, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t19012 = S37_15466; ({ Arr* t19013 = array(1); spread(t19013, ({ const Value t19014 = l_15467; ({ const Value t19015[] = {Value(function(w1223, "", 1, {}, 2))}; invoke(t19014, NM(16), SITE(12312), t19015, uint32_t(1)); }); })); const Value t19013r = invoke(t19012, NM(300), SITE(12313), t19013->a, uint32_t(t19013->n)); keep(t19013); t19013r; }); })});
(void)({ const Value t19016 = S37_15466; ({ const Value t19017[] = {TX(1057), Value((-18.0)), element(l_15467, 0.0)}; invoke(t19016, NM(1048), SITE(12314), t19017, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19018 = S37_15466; ({ Arr* t19019 = array(1); spread(t19019, ({ const Value t19020 = l_15467; ({ const Value t19021[] = {Value(function(w1224, "", 1, {}, 2))}; invoke(t19020, NM(16), SITE(12315), t19021, uint32_t(1)); }); })); const Value t19019r = invoke(t19018, NM(300), SITE(12316), t19019->a, uint32_t(t19019->n)); keep(t19019); t19019r; }); })});
co_return undefined;
}
Value w1221(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1221(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40618
Value w1224(const Call& c) { (void)c;     Value a2_15472 = c[0]; 
return ({ const Value t19026 = a2_15472; ({ const Value t19027[] = {Value(1.0)}; invoke(t19026, NM(581), SITE(12321), t19027, uint32_t(1)); }); });
}
// function 40896
Value w1268(const Call& c) { (void)c;     Value a2_15561 = c[0]; 
return ({ const Value t19611 = a2_15561; ({ const Value t19612[] = {Value(1.0), made(SHAPE(229), {Value(0.8)})}; invoke(t19611, NM(581), SITE(12737), t19612, uint32_t(2)); }); });
}
// function 41038
Value w1294(const Call& c) { (void)c;     Value S37_15616 = c[0]; 
return ({ Obj* t19909 = object(3); copyInto(t19909, ({ const Value t19910 = S37_15616; ({ const Value t19911[] = {TX(1042)}; invoke(t19910, NM(696), SITE(12954), t19911, uint32_t(1)); }); })); t19909->put(NM(104), Value(4.0)); t19909->put(NM(105), ({ const Value t19912 = S37_15616; ({ const Value t19913[] = {TX(1161), TX(1272), TX(1160)}; invoke(t19912, NM(1063), SITE(12955), t19913, uint32_t(3)); }); })); Value{t19909}; });
}
// function 41512
Value w1377(const Call& c) { (void)c;     Value b_15784 = c[0]; 
return ({ const Value t21043 = b_15784; ({ const Value t21044[] = {Value(1.0)}; invoke(t21043, NM(581), SITE(13663), t21044, uint32_t(1)); }); });
}
// function 41880
static Sleeper g1423(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_15877 = c.fn->held_()[0]; const Value i_15902 = c.fn->held_()[1]; const Value a2_15901 = c.fn->held_()[2]; const Value D10_15879 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t21950 = S37_15877; ({ const Value t21951[] = {Value((num(i_15902) * 0.5))}; invoke(t21950, NM(1001), SITE(14302), t21951, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21952 = a2_15901; ({ const Value t21953[] = {Value((num(D10_15879) - (num(i_15902) * 0.6))), get(G.Z_1493, NM(142), SITE(14303)), made(SHAPE(240), {Value(true)})}; invoke(t21952, NM(1062), SITE(14304), t21953, uint32_t(3)); }); })});
co_return undefined;
}
Value w1423(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1423(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43324
Value w1578(const Call& c) { (void)c;   const Value S37_16281 = c.fn->held_()[0];  Value a2_16289 = c[0]; Value i_16290 = c[1]; 
return ({ const Value t24785 = Value(function(w1579, "", 0, {a2_16289, S37_16281, i_16290}, 0)); call(t24785, undefined, nullptr, uint32_t(0)); });
}
// function 43556
Value w1597(const Call& c) { (void)c;   const Value l_16378 = c.fn->held_()[0]; const Value S37_16377 = c.fn->held_()[1];  Value a2_16379 = c[0]; Value i_16380 = c[1]; 
return ({ const Value t25252 = Value(function(w1598, "", 0, {a2_16379, i_16380, l_16378, S37_16377}, 0)); call(t25252, undefined, nullptr, uint32_t(0)); });
}
// function 45197
static Sleeper g1654(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16583 = c[0]; 
Value a2_16584 = ({ const Value t26503 = S37_16583; ({ const Value t26504[] = {TX(1003), TX(13)}; invoke(t26503, NM(1064), SITE(17296), t26504, uint32_t(2)); }); }); Value t_16585 = ({ const Value t26505 = S37_16583; ({ const Value t26506[] = {TX(1649), add(get(S37_16583, NM(7), SITE(17297)), Value(0.9)), get(S37_16583, NM(139), SITE(17298))}; invoke(t26505, NM(684), SITE(17299), t26506, uint32_t(3)); }); }); Value u_16586 = ({ const Value t26507 = S37_16583; ({ const Value t26508[] = {TX(1649), add(get(S37_16583, NM(7), SITE(17300)), Value(1.25)), add(get(S37_16583, NM(139), SITE(17301)), Value(0.02)), made(SHAPE(238), {TX(1650)})}; invoke(t26507, NM(684), SITE(17302), t26508, uint32_t(4)); }); });
(void)({ const bool t26510 = ({ const bool t26509 = true; set(u_16586, NM(1093), Value(t26509), SITE(17303)); t26509; }); set(t_16585, NM(1093), Value(t26510), SITE(17304)); t26510; });
(void)({ const Value t26511 = TX(60); set(a2_16584, NM(58), t26511, SITE(17305)); t26511; });
(void)({ const Value t26512 = TX(1262); set(a2_16584, NM(487), t26512, SITE(17306)); t26512; });
(void)(co_await Each{({ const Value t26513 = a2_16584; ({ const Value t26514[] = {add(get(S37_16583, NM(7), SITE(17307)), Value(0.4)), get(S37_16583, NM(139), SITE(17308)), ({ Obj* t26515 = object(2); copyInto(t26515, G.slow3_1505); t26515->put(NM(673), Value(true)); Value{t26515}; })}; invoke(t26513, NM(1062), SITE(17309), t26514, uint32_t(3)); }); })});
(void)({ const double t26516 = 0.0; set(a2_16584, NM(487), Value(t26516), SITE(17310)); t26516; });
(void)({ const Value t26517 = ({ 0.0; undefined; }); set(a2_16584, NM(58), t26517, SITE(17311)); t26517; });
(void)(co_await Each{({ const Value t26518 = a2_16584; ({ const Value t26519[] = {TX(1111), Value(1.6)}; invoke(t26518, NM(1066), SITE(17312), t26519, uint32_t(2)); }); })});
(void)({ const bool t26521 = ({ const bool t26520 = false; set(u_16586, NM(1093), Value(t26520), SITE(17313)); t26520; }); set(t_16585, NM(1093), Value(t26521), SITE(17314)); t26521; });
Value b_16587 = ({ const Value t26522 = S37_16583; ({ const Value t26523[] = {TX(996), TX(9)}; invoke(t26522, NM(1064), SITE(17315), t26523, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26524 = b_16587; ({ const Value t26525[] = {add(get(S37_16583, NM(7), SITE(17316)), Value(1.9)), get(S37_16583, NM(139), SITE(17317)), G.slow3_1505}; invoke(t26524, NM(1062), SITE(17318), t26525, uint32_t(3)); }); })});
(void)({ const double t26526 = (-1.0); set(b_16587, NM(145), Value(t26526), SITE(17319)); t26526; });
(void)(co_await Each{({ const Value t26527 = S37_16583; ({ const Value t26528[] = {({ const Value t26529 = a2_16584; ({ const Value t26530[] = {TX(212), Value(4.0)}; invoke(t26529, NM(1066), SITE(17320), t26530, uint32_t(2)); }); }), ({ const Value t26531 = b_16587; ({ const Value t26532[] = {TX(1112), Value(5.0)}; invoke(t26531, NM(1066), SITE(17321), t26532, uint32_t(2)); }); })}; invoke(t26527, NM(300), SITE(17322), t26528, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26533 = S37_16583; ({ const Value t26534[] = {({ const Value t26535 = a2_16584; ({ const Value t26536[] = {TX(1253), Value(4.0), made(SHAPE(140), {TX(1016)})}; invoke(t26535, NM(1066), SITE(17323), t26536, uint32_t(3)); }); }), ({ const Value t26537 = b_16587; ({ const Value t26538[] = {TX(1138), Value(2.0)}; invoke(t26537, NM(1066), SITE(17324), t26538, uint32_t(2)); }); })}; invoke(t26533, NM(300), SITE(17325), t26534, uint32_t(2)); }); })});
(void)({ const bool t26540 = ({ const bool t26539 = true; set(u_16586, NM(1070), Value(t26539), SITE(17326)); t26539; }); set(t_16585, NM(1070), Value(t26540), SITE(17327)); t26540; });
(void)({ const Value t26541 = TX(60); set(b_16587, NM(58), t26541, SITE(17328)); t26541; });
(void)({ const Value t26542 = TX(1262); set(b_16587, NM(487), t26542, SITE(17329)); t26542; });
(void)(co_await Each{({ const Value t26543 = S37_16583; ({ const Value t26544[] = {({ const Value t26545 = b_16587; ({ const Value t26546[] = {Value(1.0), ({ Obj* t26547 = object(2); copyInto(t26547, G.slow3_1505); t26547->put(NM(673), Value(true)); Value{t26547}; })}; invoke(t26545, NM(581), SITE(17330), t26546, uint32_t(2)); }); }), ({ const Value t26548 = a2_16584; ({ const Value t26549[] = {Value((-1.0)), G.slow3_1505}; invoke(t26548, NM(581), SITE(17331), t26549, uint32_t(2)); }); })}; invoke(t26543, NM(300), SITE(17332), t26544, uint32_t(2)); }); })});
co_return undefined;
}
Value w1654(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1654(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45485
Value w1704(const Call& c) { (void)c;     Value a2_16697 = c[0]; 
return ({ const Value t27228 = a2_16697; ({ const Value t27229[] = {Value(1.0)}; invoke(t27228, NM(581), SITE(17785), t27229, uint32_t(1)); }); });
}
// function 45517
Value w1709(const Call& c) { (void)c;   const Value S37_16709 = c.fn->held_()[0];  Value a2_16716 = c[0]; 
return ({ const Value t27314 = a2_16716; ({ const Value t27315[] = {({ const Value t27316 = S37_16709; ({ const Value t27317[] = {TX(1446), TX(1112), TX(1659)}; invoke(t27316, NM(1063), SITE(17841), t27317, uint32_t(3)); }); }), Value(7.0)}; invoke(t27314, NM(1066), SITE(17842), t27315, uint32_t(2)); }); });
}
// function 45787
Value w1741(const Call& c) { (void)c;   const Value last4_16854 = c.fn->held_()[0];  Value q2_16881 = c[0]; 
return Value(((num(q2_16881) * num(last4_16854)) < 0.0));
}
// neck 48219
Value f1762(double T5_17032, Value q2_16980, Value o_16979, Value c2_16974) { 
double L3_17033 = (({ Value t28088 = get(q2_16980, NM(580), SITE(18498)); (num(t28088) - num(element(get(q2_16980, NM(254), SITE(18499)), 1.0))); }) * 0.96); Value e_17034 = ({ const Value t28089 = get(o_16979, NM(916), SITE(18500)); truthy(t28089) ? t28089 : Value(0.0); }); Value a2_17035 = (truthy(get(q2_16980, NM(370), SITE(18501))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L3_17033 * 0.12))}), listed({Value(0.1), Value((L3_17033 * 0.55))}), listed({Value(0.14), Value((L3_17033 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L3_17033 * 0.22))}), listed({Value(0.1), Value((L3_17033 * 0.62))}), listed({Value(0.16), Value(L3_17033)})}));
(void)({ const Value t28090 = c2_16974; invoke(t28090, NM(180), SITE(18502), nullptr, uint32_t(0)); });
(void)({ const Value t28091 = c2_16974; ({ Arr* t28092 = array(1); spread(t28092, element(a2_17035, 0.0)); const Value t28092r = invoke(t28091, NM(187), SITE(18503), t28092->a, uint32_t(t28092->n)); keep(t28092); t28092r; }); });
if (truthy(({ const bool t28093 = less(e_17034, Value(0.5), 1); !t28093 ? Value(t28093) : get(q2_16980, NM(370), SITE(18504)); }))) {
{
(void)({ const Value t28094 = c2_16974; ({ const Value t28095[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_16980, NM(254), SITE(18505)), 1.0))) + 0.14))}; invoke(t28094, NM(244), SITE(18506), t28095, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t28096 = c2_16974; ({ const Value t28097[] = {element(element(a2_17035, 1.0), 0.0), element(element(a2_17035, 1.0), 1.0), element(element(a2_17035, 2.0), 0.0), element(element(a2_17035, 2.0), 1.0)}; invoke(t28096, NM(243), SITE(18507), t28097, uint32_t(4)); }); });
(void)({ const Value t28098 = c2_16974; ({ const Value t28099[] = {Value((num(element(element(a2_17035, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_17035, 3.0), 1.0)) * 0.86)), element(element(a2_17035, 3.0), 0.0), element(element(a2_17035, 3.0), 1.0)}; invoke(t28098, NM(243), SITE(18508), t28099, uint32_t(4)); }); });
}
}
(void)({ const double t28100 = T5_17032; set(c2_16974, NM(183), Value(t28100), SITE(18509)); t28100; });
(void)({ const Value t28101 = c2_16974; invoke(t28101, NM(184), SITE(18510), nullptr, uint32_t(0)); });
return (truthy(({ const bool t28102 = less(e_17034, Value(0.5), 1); !t28102 ? Value(t28102) : get(q2_16980, NM(370), SITE(18512)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_16980, NM(254), SITE(18511)), 1.0))) + 0.1))}) : element(a2_17035, 3.0));
}
// function 55071
Value w1870(const Call& c) { Globals& G = *now_; (void)c;     Value p2_18351 = c[0]; 
return ({ const Value t30617[] = {p2_18351, Value(0.34)}; call(G.leaf_1839, undefined, t30617, uint32_t(2)); });
}
// thick 55483
double f1899(Value X_18497, Value sd_18441, Box* e_18495) { Globals& G = *now_; 
return Jmax(0.0, ({ double t31141 = (0.08 + (0.24 * num(({ const Value t31137[] = {sd_18441, Value((1094.0 + double(i32(num(e_18495->v)) & i32(3.0)))), Value(({ double t31138 = (num(X_18497) / 5.5); (t31138 + (num(e_18495->v) * 2.0)); }))}; call(G.noise_261, undefined, t31137, uint32_t(3)); })))); (t31141 + (0.05 * num(({ const Value t31139[] = {sd_18441, Value(1098.0), ({ double t31140 = (num(X_18497) / 0.9); add(Value(t31140), e_18495->v); })}; call(G.noise_261, undefined, t31139, uint32_t(3)); })))); }));
}
// shadow3 62012
Value f2319(Value x_21965, double y_21966, double W9_21967, Value z_21968, Value dir_21969, Box* f3_19921, Box* dz_19913, Value world_19902, Box* L3_19957, Box* bore2_19964, Box* SOFT9_19960, Box* onGround_19963, Box* s2_19923, Box* carX_19931, Box* PX_19936, Box* PY_19937, Box* c2_19900, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; if (missing(dir_21969)) dir_21969 = Value(1.0); 
double m3_21970 = (num(f3_19921->v) / num(add(z_21968, dz_19913->v))); double bareAir_21971 = (truthy(get(get(world_19902, NM(79), SITE(25142)), NM(996), SITE(25143))) ? 1.0 : 0.0); double sun_21972 = ({ double t39396 = ({ Value t39394 = get(L3_19957->v, NM(311), SITE(25144)); (num(t39394) * (1.0 - num(bore2_19964->v))); }); (t39396 * (truthy(bareAir_21971) ? 0.8 : ({ double t39395 = (0.3 + (0.1 * num(get(L3_19957->v, NM(292), SITE(25145))))); (t39395 * (1.0 - (0.3 * num(get(L3_19957->v, NM(1363), SITE(25146)))))); }))); });
if ((sun_21972 > 0.01)) {
{
Value D__21973 = ({ const Value t39397 = f77(get(L3_19957->v, NM(586), SITE(25147)), Value(6.0)); set(G.drawRoad_6729, NM(1494), t39397, SITE(25148)); t39397; }); double high4_21974 = (((W9_21967 / m3_21970) > 7.0) ? 3.4 : 1.3); double half6_21975 = (num(get(SOFT9_19960->v, NM(208), SITE(25149))) * 0.5); Value cells3_21976 = ({ const Value t39398[] = {Value(({ double t39401 = (truthy(get(get(world_19902, NM(79), SITE(25150)), NM(996), SITE(25151))) ? 1.0 : 4.0); Jmax(t39401, (num(({ Value t39400 = get(SOFT9_19960->v, NM(209), SITE(25152)); add(t39400, Value(({ double t39399 = (num(get(SOFT9_19960->v, NM(208), SITE(25153))) * high4_21974); (t39399 * Jhypot(1.0, num(get(D__21973, NM(204), SITE(25154))))); }))); })) * m3_21970)); }))}; call(G.rings_422, undefined, t39398, uint32_t(1)); });
for (Walk t39402(cells3_21976); t39402.next();) { Value e_21977 = t39402.now();
{
Value p_21978 = f83(({ const Value t39406 = ({ Value t39403 = add(s2_19923->v, Value(((num(x_21965) - num(carX_19931->v)) / m3_21970))); double t39404 = (7.0 - num(dz_19913->v)); double t39405 = (num(e_21977) * half6_21975); f87(D__21973, onGround_19963->v, t39403, z_21968, (W9_21967 / m3_21970), dir_21969, t39404, t39405, (num(e_21977) * num(get(SOFT9_19960->v, NM(209), SITE(25155))))); }); ({ const Value t39407[] = {Value(function(w2320, "", 1, {Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 2))}; invoke(t39406, NM(16), SITE(25156), t39407, uint32_t(1)); }); })); double dy_21979 = (num(({ const Value t39408 = p_21978; ({ const Value t39409[] = {Value(function(w2321, "", 2, {}, 2)), Value(y_21966)}; invoke(t39408, NM(470), SITE(25157), t39409, uint32_t(2)); }); })) - y_21966); Value A4_21980 = ({ const Value t39410[] = {Value(({ double t39414 = (sun_21972 * num(({ const Value t39411[] = {Value(0.6), Value(1.0), Value(({ Value t39413 = get(D__21973, NM(204), SITE(25158)); (num(t39413) / num(({ const Value t39412 = get(get(L3_19957->v, NM(586), SITE(25159)), NM(59), SITE(25160)); truthy(t39412) ? t39412 : Value(1.0); }))); }))}; call(G.mix3_257, undefined, t39411, uint32_t(3)); }))); (t39414 * num(get(SOFT9_19960->v, NM(36), SITE(25161)))); })), lengthOf(cells3_21976, SITE(25162))}; call(G.each_423, undefined, t39410, uint32_t(2)); }); Value long4_21981 = ({ const Value t39415[] = {Value(dy_21979), Value(4.0), Value(22.0)}; call(G.ease_259, undefined, t39415, uint32_t(3)); }); Value col_21982 = ({ const Value t39416[] = {G.BLACK7_1975, get(L3_19957->v, NM(79), SITE(25163)), Value((0.35 * num(long4_21981)))}; call(G.mixc2_1897, undefined, t39416, uint32_t(3)); });
if (less(long4_21981, Value(0.0), 1)) {
{
Value g_21986 = ({ const Value t39417 = c2_19900->v; ({ const Value t39418[] = {Value(0.0), Value(y_21966), Value(0.0), Value((y_21966 + dy_21979))}; invoke(t39417, NM(295), SITE(25164), t39418, uint32_t(4)); }); });
(void)({ const Value t39419 = g_21986; ({ const Value t39420[] = {Value(0.0), ({ const Value t39421[] = {col_21982, A4_21980}; call(G.css2_1896, undefined, t39421, uint32_t(2)); })}; invoke(t39419, NM(45), SITE(25165), t39420, uint32_t(2)); }); });
(void)({ const Value t39422 = g_21986; ({ const Value t39423[] = {Value(0.55), ({ const Value t39424[] = {col_21982, Value((num(A4_21980) * (1.0 - (0.35 * num(long4_21981)))))}; call(G.css2_1896, undefined, t39424, uint32_t(2)); })}; invoke(t39422, NM(45), SITE(25166), t39423, uint32_t(2)); }); });
(void)({ const Value t39425 = g_21986; ({ const Value t39426[] = {Value(1.0), ({ const Value t39427[] = {col_21982, Value((num(A4_21980) * (1.0 - (0.8 * num(long4_21981)))))}; call(G.css2_1896, undefined, t39427, uint32_t(2)); })}; invoke(t39425, NM(45), SITE(25167), t39426, uint32_t(2)); }); });
(void)({ const Value t39428 = g_21986; set(c2_19900->v, NM(27), t39428, SITE(25168)); t39428; });
}
} else {
(void)({ Value t39431 = c2_19900->v; ({ const Value t39430 = ({ const Value t39429[] = {G.BLACK7_1975, A4_21980}; call(G.css2_1896, undefined, t39429, uint32_t(2)); }); set(t39431, NM(27), t39430, SITE(25169)); t39430; }); });
}
(void)({ const Value t39432 = c2_19900->v; invoke(t39432, NM(180), SITE(25170), nullptr, uint32_t(0)); });
(void)({ const Value t39433 = p_21978; ({ const Value t39434[] = {Value(function(w2322, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; invoke(t39433, NM(21), SITE(25171), t39434, uint32_t(1)); }); });
(void)({ const Value t39435 = c2_19900->v; invoke(t39435, NM(185), SITE(25172), nullptr, uint32_t(0)); });
(void)({ const Value t39436 = c2_19900->v; invoke(t39436, NM(182), SITE(25173), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t39440 = c2_19900->v; ({ const Value t39439 = ({ const Value t39437[] = {G.BLACK7_1975, ({ const Value t39438[] = {Value((0.3 + (0.16 * num(get(L3_19957->v, NM(292), SITE(25174)))))), Value(6.0)}; call(G.each_423, undefined, t39438, uint32_t(2)); })}; call(G.css2_1896, undefined, t39437, uint32_t(2)); }); set(t39440, NM(27), t39439, SITE(25175)); t39439; }); });
{ double e_21989 = 0.0;
for (; (e_21989 < 6.0); (e_21989 = (e_21989 + 1.0))) {
{
double k2_21990 = ({ double t39442 = ((e_21989 - 2.5) / 2.5); (t39442 * (1.0 - ((0.85 * bareAir_21971) * num(get(L3_19957->v, NM(311), SITE(25176)))))); });
(void)({ const Value t39443 = c2_19900->v; invoke(t39443, NM(180), SITE(25177), nullptr, uint32_t(0)); });
(void)({ const Value t39444 = c2_19900->v; ({ const Value t39445[] = {add(x_21965, Value((W9_21967 * 0.02))), Value((y_21966 + 1.0)), Value((W9_21967 * (0.49 + (0.055 * k2_21990)))), Value(((Jmax(1.6, (m3_21970 * 0.2)) * (1.0 + (0.75 * k2_21990))) + 0.3)), Value(0.0), Value(0.0), Value(G.TAU34_1959)}; invoke(t39444, NM(181), SITE(25178), t39445, uint32_t(7)); }); });
(void)({ const Value t39446 = c2_19900->v; invoke(t39446, NM(182), SITE(25179), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 62017
Value w2321(const Call& c) { (void)c;     Value a2_21984 = c[0]; Value q2_21985 = c[1]; 
return Value(Jmax(num(a2_21984), num(element(q2_21985, 1.0))));
}
// function 58322
Value w2380(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_19958 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_22353 = c[0]; Value i_22354 = c[1]; 
return ({ const Value t40314[] = {q2_22353, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_22354), (truthy(WX_19958->v) ? ({ const Value t40315[] = {({ const Value t40316 = get(here3_19928->v, NM(995), SITE(25683)); truthy(t40316) ? t40316 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t40315, uint32_t(3)); }) : Value(0.0))}; call(G.mix3_257, undefined, t40314, uint32_t(3)); });
}
// orb 58451
Value f2407(Value o_22454, double r_22455, Value moon3_22456, Value turn7_22429, Value box10_19901, Box* k_19920, Box* here3_19928, Box* L3_19957, Value world_19902, Box* sunEl_19940, Box* c2_19900, Box* view10_19938, Value st4_19903, Box* w_19905, Box* f3_19921, Value cx_22428, Box* yh_19933, Box* RG_19914, Box* ra_19952, Box* rt_19954, Box* rb_19953) { Globals& G = *now_; 
Value p_22457 = ({ Value t40414 = get(o_22454, NM(353), SITE(25731)); f2405(t40414, ({ Value t40413 = get(o_22454, NM(350), SITE(25732)); add(t40413, Value(({ double t40412 = (1.7 * G.RAD7_1960); (t40412 * (1.0 - num(({ const Value t40410[] = {Value(({ Value t40411 = get(o_22454, NM(350), SITE(25733)); (num(t40411) / G.RAD7_1960); })), Value(3.0), Value(20.0)}; call(G.ease_259, undefined, t40410, uint32_t(3)); })))); }))); }), view10_19938, st4_19903, w_19905, f3_19921, cx_22428, yh_19933); });
if (((!truthy(p_22457) || less(get(o_22454, NM(350), SITE(25734)), Value((-0.06)), 0)) || ({ Value t40416 = element(p_22457, 1.0); less(t40416, Value(({ Value t40415 = get(box10_19901, NM(8), SITE(25735)); (num(t40415) - Jmax((9.0 * r_22455), ((118.0 * num(k_19920->v)) / 11.0))); })), 0); }))) {
return undefined;
}
const Value t40417 = listOf(p_22457); Value X_22458 = element(t40417, 0.0); Value Y2_22459 = element(t40417, 1.0); double a2_22460 = ({ double t40425 = ({ double t40422 = ({ double t40420 = (truthy(moon3_22456) ? (1.0 - num(({ const Value t40418[] = {get(here3_19928->v, NM(207), SITE(25736)), Value(0.3), Value(0.85)}; call(G.ease_259, undefined, t40418, uint32_t(3)); }))) : (1.0 - (0.85 * num(get(here3_19928->v, NM(207), SITE(25737)))))); (t40420 * num((truthy(moon3_22456) ? ({ const Value t40419[] = {Value(0.4), Value(1.0), get(L3_19957->v, NM(352), SITE(25738))}; call(G.mix3_257, undefined, t40419, uint32_t(3)); }) : Value(1.0)))); }); (t40422 * (1.0 - num(({ const Value t40421[] = {get(L3_19957->v, NM(1184), SITE(25739)), Value((truthy(moon3_22456) ? 0.1 : 0.35)), Value((truthy(moon3_22456) ? 0.6 : 0.95))}; call(G.ease_259, undefined, t40421, uint32_t(3)); })))); }); (t40425 * (truthy(get(get(world_19902, NM(79), SITE(25741)), NM(159), SITE(25742))) ? (1.0 - ({ Value t40424 = f2369(TX(1850), RG_19914, ra_19952, rt_19954, rb_19953); (num(t40424) * num(({ const Value t40423[] = {Value((-num(get(o_22454, NM(350), SITE(25740))))), Value(0.005), Value(0.055)}; call(G.ease_259, undefined, t40423, uint32_t(3)); }))); })) : 1.0)); }); double low9_22461 = (1.0 - num(({ const Value t40426[] = {get(o_22454, NM(350), SITE(25743)), Value(0.0), Value(0.25)}; call(G.ease_259, undefined, t40426, uint32_t(3)); })));
if (!truthy(moon3_22456)) {
{
double R5_22464 = ({ double t40428 = ((118.0 * num(k_19920->v)) / 11.0); (t40428 * num(({ const Value t40427[] = {Value(0.75), Value(1.0), get(L3_19957->v, NM(783), SITE(25744))}; call(G.mix3_257, undefined, t40427, uint32_t(3)); }))); }); double A4_22465 = ({ double t40431 = (a2_22460 * num(({ const Value t40429[] = {Value(0.3), Value(0.62), get(L3_19957->v, NM(783), SITE(25745))}; call(G.mix3_257, undefined, t40429, uint32_t(3)); }))); (t40431 * num(({ const Value t40430[] = {sunEl_19940->v, Value((-3.4)), Value((-0.4))}; call(G.ease_259, undefined, t40430, uint32_t(3)); }))); }); Value h5_22466 = ({ const Value t40432 = c2_19900->v; ({ const Value t40433[] = {X_22458, Y2_22459, Value(0.0), X_22458, Y2_22459, Value(R5_22464)}; invoke(t40432, NM(44), SITE(25746), t40433, uint32_t(6)); }); }); Value q2_22467 = ({ const Value t40434[] = {get(L3_19957->v, NM(262), SITE(25747)), G.WHITE9_1972, Value((0.35 * num(({ const Value t40435[] = {sunEl_19940->v, Value(0.0), Value(8.0)}; call(G.ease_259, undefined, t40435, uint32_t(3)); }))))}; call(G.mixc2_1897, undefined, t40434, uint32_t(3)); });
(void)({ const Value t40436 = h5_22466; ({ const Value t40437[] = {Value(0.0), ({ const Value t40438[] = {q2_22467, Value(A4_22465)}; call(G.css2_1896, undefined, t40438, uint32_t(2)); })}; invoke(t40436, NM(45), SITE(25748), t40437, uint32_t(2)); }); });
(void)({ const Value t40439 = h5_22466; ({ const Value t40440[] = {Value(0.1), ({ const Value t40441[] = {q2_22467, Value((A4_22465 * 0.62))}; call(G.css2_1896, undefined, t40441, uint32_t(2)); })}; invoke(t40439, NM(45), SITE(25749), t40440, uint32_t(2)); }); });
(void)({ const Value t40442 = h5_22466; ({ const Value t40443[] = {Value(0.3), ({ const Value t40444[] = {get(L3_19957->v, NM(262), SITE(25750)), Value((A4_22465 * 0.25))}; call(G.css2_1896, undefined, t40444, uint32_t(2)); })}; invoke(t40442, NM(45), SITE(25751), t40443, uint32_t(2)); }); });
(void)({ const Value t40445 = h5_22466; ({ const Value t40446[] = {Value(0.62), ({ const Value t40447[] = {get(L3_19957->v, NM(262), SITE(25752)), Value((A4_22465 * 0.06))}; call(G.css2_1896, undefined, t40447, uint32_t(2)); })}; invoke(t40445, NM(45), SITE(25753), t40446, uint32_t(2)); }); });
(void)({ const Value t40448 = h5_22466; ({ const Value t40449[] = {Value(1.0), ({ const Value t40450[] = {get(L3_19957->v, NM(262), SITE(25754)), Value(0.0)}; call(G.css2_1896, undefined, t40450, uint32_t(2)); })}; invoke(t40448, NM(45), SITE(25755), t40449, uint32_t(2)); }); });
(void)({ const Value t40451 = h5_22466; set(c2_19900->v, NM(27), t40451, SITE(25756)); t40451; });
(void)({ const Value t40452 = c2_19900->v; ({ const Value t40453[] = {Value((num(X_22458) - R5_22464)), Value((num(Y2_22459) - R5_22464)), Value((2.0 * R5_22464)), Value((2.0 * R5_22464))}; invoke(t40452, NM(46), SITE(25757), t40453, uint32_t(4)); }); });
}
}
Value gl_22462 = ({ const Value t40454 = c2_19900->v; ({ const Value t40455[] = {X_22458, Y2_22459, Value((r_22455 * 0.6)), X_22458, Y2_22459, Value((r_22455 * 9.0))}; invoke(t40454, NM(44), SITE(25758), t40455, uint32_t(6)); }); }); Value col_22463 = (truthy(moon3_22456) ? ({ const Value t40456[] = {listed({Value(214.0), Value(224.0), Value(232.0)}), listed({Value(230.0), Value(190.0), Value(140.0)}), Value(low9_22461)}; call(G.mixc2_1897, undefined, t40456, uint32_t(3)); }) : get(L3_19957->v, NM(262), SITE(25759)));
{
double g0_22468 = ((truthy(moon3_22456) ? ({ double t40457 = (0.26 * num(get(L3_19957->v, NM(352), SITE(25760)))); (t40457 * num(get(o_22454, NM(225), SITE(25761)))); }) : 0.2) * a2_22460);
(void)({ const Value t40458 = gl_22462; ({ const Value t40459[] = {Value(0.0), ({ const Value t40460[] = {col_22463, Value(g0_22468)}; call(G.css2_1896, undefined, t40460, uint32_t(2)); })}; invoke(t40458, NM(45), SITE(25762), t40459, uint32_t(2)); }); });
if (truthy(moon3_22456)) {
{
(void)({ const Value t40461 = gl_22462; ({ const Value t40462[] = {Value(0.12), ({ const Value t40463[] = {col_22463, Value((g0_22468 * 0.52))}; call(G.css2_1896, undefined, t40463, uint32_t(2)); })}; invoke(t40461, NM(45), SITE(25763), t40462, uint32_t(2)); }); });
(void)({ const Value t40464 = gl_22462; ({ const Value t40465[] = {Value(0.3), ({ const Value t40466[] = {col_22463, Value((g0_22468 * 0.22))}; call(G.css2_1896, undefined, t40466, uint32_t(2)); })}; invoke(t40464, NM(45), SITE(25764), t40465, uint32_t(2)); }); });
(void)({ const Value t40467 = gl_22462; ({ const Value t40468[] = {Value(0.6), ({ const Value t40469[] = {col_22463, Value((g0_22468 * 0.06))}; call(G.css2_1896, undefined, t40469, uint32_t(2)); })}; invoke(t40467, NM(45), SITE(25765), t40468, uint32_t(2)); }); });
}
}
(void)({ const Value t40470 = gl_22462; ({ const Value t40471[] = {Value(1.0), ({ const Value t40472[] = {col_22463, Value(0.0)}; call(G.css2_1896, undefined, t40472, uint32_t(2)); })}; invoke(t40470, NM(45), SITE(25766), t40471, uint32_t(2)); }); });
}
(void)({ const Value t40473 = gl_22462; set(c2_19900->v, NM(27), t40473, SITE(25767)); t40473; });
(void)({ const Value t40474 = c2_19900->v; ({ const Value t40475[] = {Value((num(X_22458) - (r_22455 * 9.0))), Value((num(Y2_22459) - (r_22455 * 9.0))), Value((r_22455 * 18.0)), Value((r_22455 * 18.0))}; invoke(t40474, NM(46), SITE(25768), t40475, uint32_t(4)); }); });
(void)({ Value t40478 = c2_19900->v; ({ const Value t40477 = ({ const Value t40476[] = {col_22463, Value((0.95 * a2_22460))}; call(G.css2_1896, undefined, t40476, uint32_t(2)); }); set(t40478, NM(27), t40477, SITE(25769)); t40477; }); });
if (!truthy(moon3_22456)) {
{
double seen2_22469 = (a2_22460 * (1.0 - num(({ const Value t40479[] = {get(here3_19928->v, NM(207), SITE(25770)), Value(0.5), Value(0.85)}; call(G.ease_259, undefined, t40479, uint32_t(3)); }))));
if ((seen2_22469 < 0.01)) {
return undefined;
}
double R5_22470 = (r_22455 * 1.5); Value q2_22471 = ({ const Value t40480 = c2_19900->v; ({ const Value t40481[] = {X_22458, Y2_22459, Value(0.0), X_22458, Y2_22459, Value(R5_22470)}; invoke(t40480, NM(44), SITE(25771), t40481, uint32_t(6)); }); }); Value core2_22472 = ({ const Value t40482[] = {get(L3_19957->v, NM(262), SITE(25772)), listed({Value(255.0), Value(250.0), Value(226.0)}), ({ const Value t40483[] = {Value(0.45), Value(0.95), ({ const Value t40484[] = {sunEl_19940->v, Value((-2.2)), Value(2.2)}; call(G.ease_259, undefined, t40484, uint32_t(3)); })}; call(G.mix3_257, undefined, t40483, uint32_t(3)); })}; call(G.mixc2_1897, undefined, t40482, uint32_t(3)); });
(void)({ const Value t40485 = q2_22471; ({ const Value t40486[] = {Value(0.0), ({ const Value t40487[] = {core2_22472, Value(seen2_22469)}; call(G.css2_1896, undefined, t40487, uint32_t(2)); })}; invoke(t40485, NM(45), SITE(25773), t40486, uint32_t(2)); }); });
(void)({ const Value t40488 = q2_22471; ({ const Value t40489[] = {Value(0.46), ({ const Value t40490[] = {core2_22472, Value(seen2_22469)}; call(G.css2_1896, undefined, t40490, uint32_t(2)); })}; invoke(t40488, NM(45), SITE(25774), t40489, uint32_t(2)); }); });
(void)({ const Value t40491 = q2_22471; ({ const Value t40492[] = {Value(0.64), ({ const Value t40493[] = {({ const Value t40494[] = {core2_22472, get(L3_19957->v, NM(262), SITE(25775)), Value(0.35)}; call(G.mixc2_1897, undefined, t40494, uint32_t(3)); }), Value((0.82 * seen2_22469))}; call(G.css2_1896, undefined, t40493, uint32_t(2)); })}; invoke(t40491, NM(45), SITE(25776), t40492, uint32_t(2)); }); });
(void)({ const Value t40495 = q2_22471; ({ const Value t40496[] = {Value(0.8), ({ const Value t40497[] = {get(L3_19957->v, NM(262), SITE(25777)), Value((0.3 * seen2_22469))}; call(G.css2_1896, undefined, t40497, uint32_t(2)); })}; invoke(t40495, NM(45), SITE(25778), t40496, uint32_t(2)); }); });
(void)({ const Value t40498 = q2_22471; ({ const Value t40499[] = {Value(1.0), ({ const Value t40500[] = {get(L3_19957->v, NM(262), SITE(25779)), Value(0.0)}; call(G.css2_1896, undefined, t40500, uint32_t(2)); })}; invoke(t40498, NM(45), SITE(25780), t40499, uint32_t(2)); }); });
(void)({ const Value t40501 = q2_22471; set(c2_19900->v, NM(27), t40501, SITE(25781)); t40501; });
(void)({ const Value t40502 = c2_19900->v; invoke(t40502, NM(180), SITE(25782), nullptr, uint32_t(0)); });
(void)({ const Value t40503 = c2_19900->v; ({ const Value t40504[] = {X_22458, Y2_22459, Value(R5_22470), Value(0.0), Value(G.TAU34_1959)}; invoke(t40503, NM(196), SITE(25783), t40504, uint32_t(5)); }); });
(void)({ const Value t40505 = c2_19900->v; invoke(t40505, NM(182), SITE(25784), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t40512 = c2_19900->v; ({ const Value t40511 = ({ const Value t40506[] = {({ const Value t40507[] = {col_22463, listed({Value(150.0), Value(176.0), Value(200.0)}), Value(0.5)}; call(G.mixc2_1897, undefined, t40507, uint32_t(3)); }), Value(({ double t40510 = ((0.05 + (0.045 * (1.0 - num(({ const Value t40508[] = {get(o_22454, NM(225), SITE(25785)), Value(0.02), Value(0.35)}; call(G.ease_259, undefined, t40508, uint32_t(3)); }))))) * a2_22460); (t40510 * num(({ const Value t40509[] = {get(L3_19957->v, NM(352), SITE(25786)), Value(0.3), Value(1.0)}; call(G.ease_259, undefined, t40509, uint32_t(3)); }))); }))}; call(G.css2_1896, undefined, t40506, uint32_t(2)); }); set(t40512, NM(27), t40511, SITE(25787)); t40511; }); });
(void)({ const Value t40513 = c2_19900->v; invoke(t40513, NM(180), SITE(25788), nullptr, uint32_t(0)); });
(void)({ const Value t40514 = c2_19900->v; ({ const Value t40515[] = {X_22458, Y2_22459, Value(r_22455), Value(0.0), Value(G.TAU34_1959)}; invoke(t40514, NM(196), SITE(25789), t40515, uint32_t(5)); }); });
(void)({ const Value t40516 = c2_19900->v; invoke(t40516, NM(182), SITE(25790), nullptr, uint32_t(0)); });
(void)({ const Value t40517 = c2_19900->v; invoke(t40517, NM(35), SITE(25791), nullptr, uint32_t(0)); });
(void)({ const Value t40518 = c2_19900->v; ({ const Value t40519[] = {X_22458, Y2_22459}; invoke(t40518, NM(201), SITE(25792), t40519, uint32_t(2)); }); });
(void)({ const Value t40520 = c2_19900->v; ({ const Value t40521[] = {Value(({ double t40523 = ((truthy(get(o_22454, NM(545), SITE(25793))) ? 1.0 : (-1.0)) * 0.55); (t40523 * (1.0 - num(({ const Value t40522[] = {get(o_22454, NM(350), SITE(25794)), Value(0.0), Value(1.0)}; call(G.ease_259, undefined, t40522, uint32_t(3)); })))); }))}; invoke(t40520, NM(650), SITE(25795), t40521, uint32_t(1)); }); });
if (!truthy(get(o_22454, NM(545), SITE(25796)))) {
(void)({ const Value t40524 = c2_19900->v; ({ const Value t40525[] = {Value((-1.0)), Value(1.0)}; invoke(t40524, NM(176), SITE(25797), t40525, uint32_t(2)); }); });
}
(void)({ Value t40529 = c2_19900->v; ({ const Value t40528 = ({ const Value t40526[] = {(less(get(o_22454, NM(225), SITE(25798)), Value(0.4), 0) ? ({ const Value t40527[] = {col_22463, listed({Value(255.0), Value(252.0), Value(240.0)}), Value(0.7)}; call(G.mixc2_1897, undefined, t40527, uint32_t(3)); }) : col_22463), Value(Jmin(1.0, ((less(get(o_22454, NM(225), SITE(25799)), Value(0.4), 0) ? 1.3 : 0.95) * a2_22460)))}; call(G.css2_1896, undefined, t40526, uint32_t(2)); }); set(t40529, NM(27), t40528, SITE(25800)); t40528; }); });
(void)({ const Value t40530 = c2_19900->v; invoke(t40530, NM(180), SITE(25801), nullptr, uint32_t(0)); });
(void)({ const Value t40531 = c2_19900->v; ({ const Value t40532[] = {Value(0.0), Value(0.0), Value(r_22455), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t40531, NM(196), SITE(25802), t40532, uint32_t(5)); }); });
(void)({ const Value t40533 = c2_19900->v; ({ const Value t40534[] = {Value(0.0), Value(0.0), Value((std::fabs((1.0 - (2.0 * Jmax(0.13, num(get(o_22454, NM(225), SITE(25803))))))) * r_22455)), Value(r_22455), Value(0.0), Value((M_PI / 2.0)), Value(((-M_PI) / 2.0)), Value(less(get(o_22454, NM(225), SITE(25804)), Value(0.5), 0))}; invoke(t40533, NM(181), SITE(25805), t40534, uint32_t(8)); }); });
(void)({ const Value t40535 = c2_19900->v; invoke(t40535, NM(182), SITE(25806), nullptr, uint32_t(0)); });
(void)({ const Value t40536 = c2_19900->v; invoke(t40536, NM(40), SITE(25807), nullptr, uint32_t(0)); });
return undefined;
}
// function 63915
Value w2517(const Call& c) { (void)c;   const Value R5_22988 = c.fn->held_()[0]; Box* u_23008 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_22985 = c.fn->held_()[2]; const Value K_22982 = c.fn->held_()[3];  Value z_23009 = c[0]; Value n3_23010 = c[1]; 
Value X_23011 = ({ Value t41371 = ({ const Value t41366 = R5_22988; ({ const Value t41367[] = {z_23009}; invoke(t41366, NM(114), SITE(26448), t41367, uint32_t(1)); }); }); add(t41371, Value((({ Value t41370 = u_23008->v; (num(t41370) * num(({ const Value t41368 = R5_22988; ({ const Value t41369[] = {z_23009}; invoke(t41368, NM(4), SITE(26449), t41369, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t41372 = c2_22985; const Value t41373 = element(t41372, (truthy(n3_23010) ? TX(116) : TX(117))); ({ const Value t41374[] = {({ const Value t41375 = K_22982; ({ const Value t41376[] = {X_23011, z_23009}; invoke(t41375, NM(323), SITE(26450), t41376, uint32_t(2)); }); }), ({ const Value t41377 = K_22982; ({ const Value t41378[] = {({ const Value t41379 = get(K_22982, NM(79), SITE(26451)); ({ const Value t41380[] = {X_23011, z_23009}; invoke(t41379, NM(54), SITE(26452), t41380, uint32_t(2)); }); }), z_23009}; invoke(t41377, NM(324), SITE(26453), t41378, uint32_t(2)); }); })}; call(t41373, t41372, t41374, uint32_t(2)); }); });
return undefined;
}
// P15 64491
Value f2539(Value K_23097, Value x_23133, Value y_23134, double m3_23103, Value r_23130) { Globals& G = *now_; 
return f139(K_23097, made(SHAPE(38), {x_23133, y_23134, Value(m3_23103), ({ const Value t41577[] = {K_23097}; call(G.near_530, undefined, t41577, uint32_t(1)); }), get(K_23097, NM(269), SITE(26599)), r_23130}), undefined);
}
// to2 67659
Value f2604(Value q2_23597, Value w_23598, double bare6_23595) { 
return ({ const Value t42572 = q2_23597; ({ const Value t42573[] = {Value(function(w2605, "", 2, {w_23598, Value(bare6_23595)}, 2))}; invoke(t42572, NM(16), SITE(27191), t42573, uint32_t(1)); }); });
}
// function 67851
Value w2627(const Call& c) { (void)c;   const Value d_23805 = c.fn->held_()[0];  Value i_23809 = c[0]; 
return Value(less(element(d_23805, i_23809), Value(0.03), 1));
}
// rail 72999
Value f2731(Value K_24481) { Globals& G = *now_; 
double z_24482 = 98.0; double m3_24484 = ({ Value t44423 = get(K_24481, NM(202), SITE(28324)); (num(t44423) / num(add(Value(z_24482), get(K_24481, NM(314), SITE(28325))))); }); Value xl_24485 = ({ const Value t44424 = K_24481; ({ const Value t44425[] = {get(K_24481, NM(78), SITE(28326)), Value(z_24482)}; invoke(t44424, NM(323), SITE(28327), t44425, uint32_t(2)); }); }); double Xa_24486 = ({ Value t44426 = get(K_24481, NM(78), SITE(28328)); (num(t44426) - (((num(xl_24485) - num(get(get(K_24481, NM(113), SITE(28329)), NM(7), SITE(28330)))) + 20.0) / m3_24484)); }); Value Xb_24487 = ({ Value t44427 = get(K_24481, NM(78), SITE(28331)); add(t44427, Value(((num(add(get(K_24481, NM(327), SITE(28332)), Value(20.0))) - num(xl_24485)) / m3_24484))); });
Value t_24488 = ({ const Value t44428 = get(K_24481, NM(218), SITE(28333)); ({ const Value t44429[] = {Value(function(w2733, "", 1, {Value(Xa_24486), Xb_24487}, 2))}; invoke(t44428, NM(381), SITE(28334), t44429, uint32_t(1)); }); });
if ((!truthy(t_24488) || !truthy(f2732((num(({ Value t44430 = get(t_24488, NM(78), SITE(28335)); add(t44430, get(t_24488, NM(76), SITE(28336))); })) / 2.0), K_24481)))) {
return undefined;
}
double a2_24489 = Jmax(Xa_24486, num(add(get(t_24488, NM(78), SITE(28337)), Value(260.0)))); double b_24490 = Jmin(num(Xb_24487), (num(get(t_24488, NM(76), SITE(28338))) - 260.0));
if ((b_24490 <= a2_24489)) {
return undefined;
}
Value hid_24491 = Value(function(w2734, "hid", 1, {K_24481}, 2)); Value P15_24493 = f139(K_24481, made(SHAPE(38), {({ const Value t44431 = K_24481; ({ const Value t44432[] = {get(K_24481, NM(78), SITE(28339)), Value(z_24482)}; invoke(t44431, NM(323), SITE(28340), t44432, uint32_t(2)); }); }), ({ const Value t44433 = K_24481; ({ const Value t44434[] = {({ const Value t44435 = get(K_24481, NM(150), SITE(28341)); ({ const Value t44436[] = {get(K_24481, NM(78), SITE(28342))}; invoke(t44435, NM(42), SITE(28343), t44436, uint32_t(1)); }); }), Value(z_24482)}; invoke(t44433, NM(324), SITE(28344), t44434, uint32_t(2)); }); }), Value(m3_24484), ({ const Value t44437[] = {K_24481, Value(z_24482)}; call(G.near23_2096, undefined, t44437, uint32_t(2)); }), ({ const Value t44438 = K_24481; ({ const Value t44439[] = {get(K_24481, NM(49), SITE(28345)), Value(0.5)}; invoke(t44438, NM(263), SITE(28346), t44439, uint32_t(2)); }); }), Value(function(w2737, "r", 0, {}, 2))}), undefined); Value q2_24494 = listed({Value(178.0), Value(176.0), Value(170.0)});
(void)({ hid_24491; undefined; });
double n3_24496 = std::ceil(((b_24490 - a2_24489) / 10.0)); Value l_24497 = ({ const Value t44440[] = {Value(n3_24496), Value(function(w2739, "", 1, {Value(a2_24489), Value(b_24490)}, 2))}; call(G.ring_2368, undefined, t44440, uint32_t(2)); });
{ double X_24507 = (std::ceil((a2_24489 / 32.0)) * 32.0);
for (; (X_24507 < b_24490); (void)(X_24507 = (X_24507 + 32.0))) {
(void)({ const Value t44442 = P15_24493; ({ const Value t44443[] = {listed({listed({Value((({ double t44444 = X_24507; (t44444 - num(get(K_24481, NM(78), SITE(28347)))); }) - 0.55)), Value((f2738(Value(X_24507), K_24481) - 2.0))}), listed({Value((({ double t44445 = X_24507; (t44445 - num(get(K_24481, NM(78), SITE(28348)))); }) - 0.55)), Value((({ double t44446 = f2738(Value(X_24507), K_24481); (t44446 + f2736(Value(X_24507), K_24481)); }) - 1.2))}), listed({Value((({ double t44447 = X_24507; (t44447 - num(get(K_24481, NM(78), SITE(28349)))); }) + 0.55)), Value((({ double t44448 = f2738(Value(X_24507), K_24481); (t44448 + f2736(Value(X_24507), K_24481)); }) - 1.2))}), listed({Value((({ double t44449 = X_24507; (t44449 - num(get(K_24481, NM(78), SITE(28350)))); }) + 0.55)), Value((f2738(Value(X_24507), K_24481) - 2.0))})}), q2_24494}; invoke(t44442, NM(275), SITE(28351), t44443, uint32_t(2)); }); });
} }
(void)({ const Value t44450 = P15_24493; ({ const Value t44451[] = {({ Arr* t44452 = array(2); spread(t44452, ({ const Value t44453 = l_24497; ({ const Value t44454[] = {Value(function(w2740, "", 1, {K_24481}, 2))}; invoke(t44453, NM(16), SITE(28352), t44454, uint32_t(1)); }); })); spread(t44452, ({ const Value t44457 = ({ const Value t44456 = ({ const Value t44455 = l_24497; invoke(t44455, NM(232), SITE(28353), nullptr, uint32_t(0)); }); invoke(t44456, NM(222), SITE(28354), nullptr, uint32_t(0)); }); ({ const Value t44458[] = {Value(function(w2741, "", 1, {K_24481}, 2))}; invoke(t44457, NM(16), SITE(28355), t44458, uint32_t(1)); }); })); Value{t44452}; }), q2_24494}; invoke(t44450, NM(275), SITE(28356), t44451, uint32_t(2)); }); });
for (Walk t44459(listed({listed({add(get(t_24488, NM(78), SITE(28357)), Value(260.0)), Value(1.0)}), listed({Value((num(get(t_24488, NM(76), SITE(28358))) - 260.0)), Value((-1.0))})})); t44459.next();) { const Value t44460 = listOf(t44459.now()); Value X_24510 = element(t44460, 0.0); Value d_24511 = element(t44460, 1.0);
if ((less(X_24510, Value((Xa_24486 - 30.0)), 1) && less(X_24510, add(Xb_24487, Value(30.0)), 0))) {
{
double x_24512 = ({ double t44461 = (num(X_24510) - num(get(K_24481, NM(78), SITE(28359)))); (t44461 + (less(d_24511, Value(0.0), 1) ? (-4.0) : (-14.0))); }); double y_24513 = f2738(X_24510, K_24481);
(void)({ const Value t44462 = P15_24493; ({ const Value t44463[] = {Value(x_24512), Value((y_24513 - 2.0)), Value(18.0), Value((f2736(X_24510, K_24481) + 0.6)), listed({Value(196.0), Value(186.0), Value(170.0)})}; invoke(t44462, NM(113), SITE(28360), t44463, uint32_t(5)); }); });
(void)({ const Value t44464 = P15_24493; ({ const Value t44465[] = {Value((x_24512 - 1.0)), Value(((y_24513 + f2736(X_24510, K_24481)) + 2.6)), Value(20.0), Value(0.5), listed({Value(150.0), Value(100.0), Value(84.0)})}; invoke(t44464, NM(113), SITE(28361), t44465, uint32_t(5)); }); });
(void)({ const Value t44466 = P15_24493; ({ const Value t44467[] = {listed({listed({listed({Value((x_24512 + 1.0)), Value(((y_24513 + f2736(X_24510, K_24481)) - 1.6))}), listed({Value((x_24512 + 1.0)), Value(((y_24513 + f2736(X_24510, K_24481)) + 2.8))})}), listed({listed({Value((x_24512 + 17.0)), Value(((y_24513 + f2736(X_24510, K_24481)) - 1.6))}), listed({Value((x_24512 + 17.0)), Value(((y_24513 + f2736(X_24510, K_24481)) + 2.8))})})}), get(P15_24493, NM(269), SITE(28362)), Value(1.2)}; invoke(t44466, NM(276), SITE(28363), t44467, uint32_t(3)); }); });
(void)({ const Value t44468 = P15_24493; ({ const Value t44469[] = {Value((x_24512 + 1.4)), Value((y_24513 + 1.0)), Value(5.0), Value(1.0), Value(3.2), Value(0.0), Value(2.2), Value(2.6), Value(7.0), made(SHAPE(460), {Value(0.8)})}; invoke(t44468, NM(284), SITE(28364), t44469, uint32_t(10)); }); });
}
}
}
double c2_24498 = (num(({ Value t44470 = get(t_24488, NM(78), SITE(28365)); add(t44470, get(t_24488, NM(76), SITE(28366))); })) / 2.0); double way3_24499 = (({ Value t44471 = get(t_24488, NM(76), SITE(28367)); (num(t44471) - num(get(t_24488, NM(78), SITE(28368)))); }) + 500.0);
for (Walk t44472(listed({listed({Value(1.0), Value(0.1)}), listed({Value((-1.0)), Value(0.62)})})); t44472.next();) { const Value t44473 = listOf(t44472.now()); Value dir_24514 = element(t44473, 0.0); Value ph_24515 = element(t44473, 1.0);
{
Value X_24516 = add(Value(c2_24498), ({ const Value t44474[] = {K_24481, Value(way3_24499), Value(14.0), ph_24515, dir_24514}; call(G.run_466, undefined, t44474, uint32_t(5)); }));
if (((less(X_24516, Value((a2_24489 - 30.0)), 0) || less(X_24516, Value((b_24490 + 30.0)), 1)) || ({ double t44476 = std::fabs((num(X_24516) - c2_24498)); (t44476 > ((({ Value t44475 = get(t_24488, NM(76), SITE(28369)); (num(t44475) - num(get(t_24488, NM(78), SITE(28370)))); }) / 2.0) - 300.0)); }))) {
continue;
}
{ double e_24517 = 0.0;
for (; (e_24517 < 4.0); (e_24517 = (e_24517 + 1.0))) {
{
double x_24518 = ({ double t44478 = (num(X_24516) - num(get(K_24481, NM(78), SITE(28371)))); (t44478 + ((e_24517 - 1.5) * 9.6)); }); double y_24519 = (({ double t44479 = f2738(X_24516, K_24481); (t44479 + f2736(X_24516, K_24481)); }) - 0.9); double w_24520 = 9.2;
(void)({ const Value t44480 = P15_24493; ({ const Value t44481[] = {listed({listed({Value((x_24518 - (w_24520 / 2.0))), Value(y_24519)}), listed({Value(((x_24518 - (w_24520 / 2.0)) - ((less(dir_24514, Value(0.0), 0) && !truthy(e_24517)) ? 1.6 : 0.0))), Value((y_24519 + 1.6))}), listed({Value((x_24518 - (w_24520 / 2.0))), Value((y_24519 + 3.7))}), listed({Value((x_24518 + (w_24520 / 2.0))), Value((y_24519 + 3.7))}), listed({Value(((x_24518 + (w_24520 / 2.0)) + ((less(dir_24514, Value(0.0), 1) && (e_24517 == 3.0)) ? 1.6 : 0.0))), Value((y_24519 + 1.6))}), listed({Value((x_24518 + (w_24520 / 2.0))), Value(y_24519)})}), listed({Value(226.0), Value(228.0), Value(230.0)})}; invoke(t44480, NM(275), SITE(28372), t44481, uint32_t(2)); }); });
(void)({ const Value t44482 = P15_24493; ({ const Value t44483[] = {Value(((x_24518 - (w_24520 / 2.0)) + 0.5)), Value((y_24519 + 1.7)), Value((w_24520 - 1.0)), Value(1.3), ({ const Value t44484 = K_24481; ({ const Value t44485[] = {({ const Value t44486 = K_24481; ({ const Value t44487[] = {({ const Value t44488 = get(K_24481, NM(192), SITE(28373)); ({ const Value t44489[] = {listed({Value(60.0), Value(72.0), Value(82.0)})}; invoke(t44488, NM(297), SITE(28374), t44489, uint32_t(1)); }); }), G.WARM4_460, Value((0.85 * num(({ const Value t44490 = get(K_24481, NM(192), SITE(28375)); ({ const Value t44491[] = {Value(0.3), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t44490, NM(132), SITE(28376), t44491, uint32_t(4)); }); }))))}; invoke(t44486, NM(264), SITE(28377), t44487, uint32_t(3)); }); })}; invoke(t44484, NM(263), SITE(28378), t44485, uint32_t(1)); }); }), Value(false)}; invoke(t44482, NM(113), SITE(28379), t44483, uint32_t(6)); }); });
(void)({ const Value t44492 = P15_24493; ({ const Value t44493[] = {Value((x_24518 - (w_24520 / 2.0))), Value((y_24519 + 0.7)), Value(w_24520), Value(0.5), listed({Value(70.0), Value(110.0), Value(170.0)}), Value(false)}; invoke(t44492, NM(113), SITE(28380), t44493, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// fire2 73762
Value f2756(Value K_24596, Value P15_24597, double x_24598, double k_24599) { Globals& G = *now_; if (missing(k_24599)) k_24599 = 1.0; 
const Value t44684 = K_24596; needObject(t44684); Value c2_24600 = get(t44684, NM(160), SITE(28473)); Value L3_24601 = get(t44684, NM(192), SITE(28474)); Value time_24602 = get(t44684, NM(154), SITE(28475)); double t_24603 = ((num(time_24602) * 7.0) + (x_24598 * 3.0));
{
double a2_24604 = ((0.14 + (0.3 * num(get(L3_24601, NM(224), SITE(28476))))) * (0.85 + (0.15 * std::sin(t_24603))));
(void)({ const Value t44685 = c2_24600; invoke(t44685, NM(35), SITE(28477), nullptr, uint32_t(0)); });
(void)({ const Value t44686 = c2_24600; ({ const Value t44687[] = {({ const Value t44688 = P15_24597; ({ const Value t44689[] = {Value(x_24598)}; invoke(t44688, NM(114), SITE(28478), t44689, uint32_t(1)); }); }), ({ const Value t44690 = P15_24597; ({ const Value t44691[] = {Value(0.05)}; invoke(t44690, NM(271), SITE(28479), t44691, uint32_t(1)); }); })}; invoke(t44686, NM(201), SITE(28480), t44687, uint32_t(2)); }); });
(void)({ const Value t44692 = c2_24600; ({ const Value t44693[] = {Value(1.0), Value(0.13)}; invoke(t44692, NM(176), SITE(28481), t44693, uint32_t(2)); }); });
(void)({ const Value t44694[] = {K_24596, Value(0.0), Value(0.0), Value(((5.5 * k_24599) * num(get(P15_24597, NM(265), SITE(28482))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_24604)}; call(G.glow2_2166, undefined, t44694, uint32_t(6)); });
(void)({ const Value t44695 = c2_24600; invoke(t44695, NM(40), SITE(28483), nullptr, uint32_t(0)); });
(void)({ const Value t44696[] = {K_24596, ({ const Value t44697 = P15_24597; ({ const Value t44698[] = {Value(x_24598)}; invoke(t44697, NM(114), SITE(28484), t44698, uint32_t(1)); }); }), ({ const Value t44699 = P15_24597; ({ const Value t44700[] = {Value((0.9 * k_24599))}; invoke(t44699, NM(271), SITE(28485), t44700, uint32_t(1)); }); }), Value(((1.5 * k_24599) * num(get(P15_24597, NM(265), SITE(28486))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_24604 * 0.8))}; call(G.glow2_2166, undefined, t44696, uint32_t(6)); });
}
(void)({ const Value t44701 = P15_24597; ({ const Value t44702[] = {listed({listed({listed({Value((x_24598 - (0.5 * k_24599))), Value(0.02)}), listed({Value((x_24598 + (0.4 * k_24599))), Value(0.2)})}), listed({listed({Value((x_24598 + (0.5 * k_24599))), Value(0.02)}), listed({Value((x_24598 - (0.35 * k_24599))), Value(0.2)})})}), ({ const Value t44703 = K_24596; ({ const Value t44704[] = {({ const Value t44705 = K_24596; ({ const Value t44706[] = {({ const Value t44707 = get(K_24596, NM(192), SITE(28487)); ({ const Value t44708[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t44707, NM(297), SITE(28488), t44708, uint32_t(1)); }); }), get(get(K_24596, NM(192), SITE(28489)), NM(79), SITE(28490)), Value(0.2)}; invoke(t44705, NM(264), SITE(28491), t44706, uint32_t(3)); }); })}; invoke(t44703, NM(263), SITE(28492), t44704, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P15_24597, NM(265), SITE(28493))))))}; invoke(t44701, NM(276), SITE(28494), t44702, uint32_t(3)); }); });
for (Walk t44709(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t44709.next();) { const Value t44710 = listOf(t44709.now()); Value a2_24605 = element(t44710, 0.0); Value h4_24606 = element(t44710, 1.0); Value w_24607 = element(t44710, 2.0); Value col_24608 = element(t44710, 3.0);
{
double H6_24609 = ({ double t44711 = (num(h4_24606) * k_24599); (t44711 * (0.8 + (0.25 * std::sin((t_24603 + (num(a2_24605) * 30.0)))))); }); double W9_24610 = (num(w_24607) * k_24599);
(void)({ const Value t44712 = P15_24597; ({ const Value t44713[] = {listed({listed({Value((num(add(Value(x_24598), a2_24605)) - W9_24610)), Value(0.1)}), listed({Value((num(add(Value(x_24598), a2_24605)) - (W9_24610 * 0.7))), Value((H6_24609 * 0.5))}), listed({({ Value t44714 = add(Value(x_24598), a2_24605); add(t44714, Value((0.05 * std::sin(((t_24603 * 1.3) + (num(a2_24605) * 9.0)))))); }), Value((H6_24609 + 0.1))}), listed({add(add(Value(x_24598), a2_24605), Value((W9_24610 * 0.8))), Value((H6_24609 * 0.45))}), listed({add(add(Value(x_24598), a2_24605), Value(W9_24610)), Value(0.1)})}), ({ const Value t44715 = K_24596; ({ const Value t44716[] = {col_24608, Value(0.9)}; invoke(t44715, NM(263), SITE(28495), t44716, uint32_t(2)); }); }), Value(false)}; invoke(t44712, NM(275), SITE(28496), t44713, uint32_t(3)); }); });
}
}
if (less(get(L3_24601, NM(224), SITE(28497)), Value(0.01), 1)) {
{ double j_24611 = 0.0;
for (; (j_24611 < 5.0); (j_24611 = (j_24611 + 1.0))) {
{
Value u_24612 = f61(time_24602, 0.5, j_24611, Value(5.0), undefined);
(void)({ const Value t44721 = ({ const Value t44718 = K_24596; ({ const Value t44719[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t44720 = ((1.0 - num(u_24612)) * 0.8); (t44720 * num(get(L3_24601, NM(224), SITE(28498)))); }))}; invoke(t44718, NM(263), SITE(28499), t44719, uint32_t(2)); }); }); set(c2_24600, NM(27), t44721, SITE(28500)); t44721; });
(void)({ const Value t44722 = c2_24600; ({ const Value t44723[] = {({ const Value t44724 = P15_24597; ({ const Value t44725[] = {Value((x_24598 + (0.3 * std::sin(({ double t44726 = (j_24611 * 5.0); (t44726 + (num(u_24612) * 4.0)); })))))}; invoke(t44724, NM(114), SITE(28501), t44725, uint32_t(1)); }); }), ({ const Value t44727 = P15_24597; ({ const Value t44728[] = {Value((0.5 + ((num(u_24612) * 2.4) * k_24599)))}; invoke(t44727, NM(271), SITE(28502), t44728, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t44722, NM(46), SITE(28503), t44723, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 76423
Value w2840(const Call& c) { (void)c;   const Value w_25230 = c.fn->held_()[0];  Value __25264 = c[0]; Value e_25265 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_25230, Value(0.8))) * num(e_25265)) / 17.0))), Value(2.72)}), listed({Value(((num(w_25230) * num(e_25265)) / 17.0)), Value(3.28)})});
}
// ok2 87677
bool f3101(double X_27589, Value K_27567) { Globals& G = *now_; 
return less(({ const Value t50915[] = {K_27567, Value(X_27589), TX(2136)}; call(G.share6_2852, undefined, t50915, uint32_t(3)); }), Value(0.6), 1);
}
// stamp 91463
Value f3173(Value key7_28218, Value w_28219, Value lo_28220, Value hi_28221, Value m3_28222, Value paint4_28223) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value q2_28224 = ({ const Value t52570[] = {Value((num(m3_28222) * num(call(G.dpr_2976, undefined, nullptr, uint32_t(0)))))}; call(G.step2_2977, undefined, t52570, uint32_t(1)); }); Value id_28225 = ({ Value t52573 = add(key7_28218, TX(333)); add(t52573, ({ const Value t52571 = q2_28224; ({ const Value t52572[] = {Value(2.0)}; invoke(t52571, NM(195), SITE(33020), t52572, uint32_t(1)); }); })); });
Value S37_28226 = ({ const Value t52574 = G.kept5_2973; ({ const Value t52575[] = {id_28225}; invoke(t52574, NM(197), SITE(33021), t52575, uint32_t(1)); }); });
if (truthy(S37_28226)) {
{
(void)({ const Value t52576 = G.kept5_2973; ({ const Value t52577[] = {id_28225}; invoke(t52576, NM(528), SITE(33022), t52577, uint32_t(1)); }); });
(void)({ const Value t52578 = G.kept5_2973; ({ const Value t52579[] = {id_28225, S37_28226}; invoke(t52578, NM(200), SITE(33023), t52579, uint32_t(2)); }); });
return S37_28226;
}
}
double W9_28227 = Jmax(2.0, (std::ceil((num(w_28219) * num(q2_28224))) + 2.0)); double H6_28228 = Jmax(2.0, (std::ceil(((num(hi_28221) - num(lo_28220)) * num(q2_28224))) + 2.0));
(void)(S37_28226 = made(SHAPE(488), {f3174(0.0, W9_28227, H6_28228, q2_28224, lo_28220, paint4_28223), f3174(1.0, W9_28227, H6_28228, q2_28224, lo_28220, paint4_28223), Value((W9_28227 / num(q2_28224))), add(Value(((H6_28228 - 1.0) / num(q2_28224))), lo_28220), Value((H6_28228 / num(q2_28224))), Value(((2.0 * W9_28227) * H6_28228))}));
({ const Value t52580 = G.stats_2975; const Value t52582 = get(t52580, NM(67), SITE(33024)); const double t52583 = (num(t52582) + 1.0); set(t52580, NM(67), Value(t52583), SITE(33025)); t52583; });
(void)({ const Value t52584 = G.kept5_2973; ({ const Value t52585[] = {id_28225, S37_28226}; invoke(t52584, NM(200), SITE(33026), t52585, uint32_t(2)); }); });
(void)(G.sum_2974 = ({ Value t52586 = G.sum_2974; add(t52586, get(S37_28226, NM(198), SITE(33027))); }));
for (Walk t52587(G.kept5_2973); t52587.next();) { const Value t52588 = listOf(t52587.now()); Value k_28233 = element(t52588, 0.0); Value o_28234 = element(t52588, 1.0);
{
if (({ Value t52589 = G.sum_2974; less(t52589, Value(G.LIM_2959), 0); })) {
break;
}
if (equal(o_28234, S37_28226)) {
break;
}
(void)({ const Value t52590 = G.kept5_2973; ({ const Value t52591[] = {k_28233}; invoke(t52590, NM(528), SITE(33028), t52591, uint32_t(1)); }); });
(void)(G.sum_2974 = Value(({ Value t52592 = G.sum_2974; (num(t52592) - num(get(o_28234, NM(198), SITE(33029)))); })));
}
}
return S37_28226;
}
// inside6 93583
Value f3300(Value K_28997, Value Q6_28998) { Globals& G = *now_; 
const Value t54443 = Q6_28998; needObject(t54443); Value h4_28999 = get(t54443, NM(203), SITE(34164)); const Value t54444 = K_28997; needObject(t54444); Value L3_29000 = get(t54444, NM(192), SITE(34165)); Value css12_29001 = get(t54444, NM(263), SITE(34166)); Value mixc17_29002 = get(t54444, NM(264), SITE(34167)); Value box10_29003 = get(t54444, NM(113), SITE(34168)); Value right_29004 = get(t54444, NM(327), SITE(34169)); Value bot_29005 = get(t54444, NM(321), SITE(34170)); Value yh_29006 = get(t54444, NM(776), SITE(34171)); Value c2_29007 = get(t54444, NM(160), SITE(34172)); Value time_29008 = get(t54444, NM(154), SITE(34173)); Value day17_29009 = ({ const Value t54445[] = {get(K_28997, NM(133), SITE(34174))}; call(G.lampDay_3020, undefined, t54445, uint32_t(1)); }); Value D10_29010 = get(h4_28999, NM(159), SITE(34175)); Value warm16_29013 = ({ Value t54446 = made(SHAPE(507), {listed({Value(150.0), Value(140.0), Value(134.0)}), listed({Value(120.0), Value(144.0), Value(154.0)}), listed({Value(96.0), Value(92.0), Value(130.0)}), listed({Value(160.0), Value(122.0), Value(92.0)})}); element(t54446, get(h4_28999, NM(57), SITE(34176))); }); Value fog_29014 = ({ const Value t54447[] = {({ const Value t54448[] = {warm16_29013, listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(mixc17_29002, undefined, t54448, uint32_t(3)); }), warm16_29013, day17_29009}; call(mixc17_29002, undefined, t54447, uint32_t(3)); });
Value back5_29017 = ({ const Value t54449[] = {f3301(0.9, mixc17_29002, day17_29009), fog_29014, Value(0.5)}; call(mixc17_29002, undefined, t54449, uint32_t(3)); });
(void)({ const Value t54451 = ({ const Value t54450[] = {back5_29017}; call(css12_29001, undefined, t54450, uint32_t(1)); }); set(c2_29007, NM(27), t54451, SITE(34177)); t54451; });
(void)({ const Value t54452 = c2_29007; ({ const Value t54453[] = {get(box10_29003, NM(7), SITE(34178)), get(box10_29003, NM(8), SITE(34179)), Value((num(right_29004) - num(get(box10_29003, NM(7), SITE(34180))))), Value((num(bot_29005) - num(get(box10_29003, NM(8), SITE(34181)))))}; invoke(t54452, NM(46), SITE(34182), t54453, uint32_t(4)); }); });
(void)({ yh_29006; undefined; });
{
Value z_29025 = D10_29010; double T5_29026 = 150.0; const Value t54455 = listOf(({ const Value t54454[] = {K_28997, z_29025, Value(T5_29026)}; call(G.span3_3019, undefined, t54454, uint32_t(3)); })); Value x02_29027 = element(t54455, 0.0); Value x12_29028 = element(t54455, 1.0); double hi_29029 = Jmin(num(({ const Value t54456[] = {K_28997, z_29025}; call(G.up2_3032, undefined, t54456, uint32_t(2)); })), 240.0);
{ double i_29030 = std::floor((num(x02_29027) / T5_29026));
for (; ({ double t54458 = i_29030; (t54458 <= std::ceil((num(x12_29028) / T5_29026))); }); (i_29030 = (i_29030 + 1.0))) {
{
double v_29031 = std::floor((num(({ const Value t54459[] = {get(h4_28999, NM(137), SITE(34183)), Value(7500.0), Value(i_29030)}; call(G.hash_260, undefined, t54459, uint32_t(3)); })) * 4.0)); double X_29032 = ((i_29030 + 0.5) * T5_29026);
(void)({ const Value t54460[] = {K_28997, glue({TX(2220), get(h4_28999, NM(57), SITE(34184)), TX(333), get(h4_28999, NM(137), SITE(34185)), TX(333), Value(v_29031), TX(333), Value(hi_29029)}), Value((T5_29026 + 1.0)), Value((-4.0)), Value(hi_29029), ({ const Value t54461 = K_28997; ({ const Value t54462[] = {Value(X_29032), z_29025}; invoke(t54461, NM(323), SITE(34186), t54462, uint32_t(2)); }); }), ({ const Value t54463 = K_28997; ({ const Value t54464[] = {({ const Value t54465 = Q6_28998; ({ const Value t54466[] = {Value(X_29032)}; invoke(t54465, NM(392), SITE(34187), t54466, uint32_t(1)); }); }), z_29025}; invoke(t54463, NM(324), SITE(34188), t54464, uint32_t(2)); }); }), Value(({ Value t54467 = get(K_28997, NM(202), SITE(34189)); (num(t54467) / num(add(z_29025, get(K_28997, NM(314), SITE(34190))))); })), Value(function(w3305, "", 1, {Value(T5_29026), h4_28999, Value(v_29031)}, 2))}; call(G.lay_6900, undefined, t54460, uint32_t(9)); });
}
} }
}
(void)({ Value t54470 = ({ const Value t54468[] = {f3301(0.8, mixc17_29002, day17_29009), fog_29014, Value(0.4)}; call(mixc17_29002, undefined, t54468, uint32_t(3)); }); f3206(K_28997, Q6_28998, D10_29010, t54470, ({ const Value t54469[] = {f3302(0.8, mixc17_29002, day17_29009), fog_29014, Value(0.3)}; call(mixc17_29002, undefined, t54469, uint32_t(3)); })); });

if (equal(get(h4_28999, NM(57), SITE(34191)), TX(188))) {
{
{ double i_29036 = 0.0;
for (; (i_29036 < 3.0); (i_29036 = (i_29036 + 1.0))) {
(void)({ Value t54478 = ({ Value t54476 = get(h4_28999, NM(126), SITE(34192)); add(t54476, Value(({ double t54475 = ({ Value t54472 = get(h4_28999, NM(127), SITE(34193)); (num(t54472) - num(get(h4_28999, NM(126), SITE(34194)))); }); (t54475 * ({ double t54474 = (0.2 + (0.3 * i_29036)); (t54474 + (0.08 * num(({ const Value t54473[] = {get(h4_28999, NM(137), SITE(34195)), Value(i_29036)}; call(G.hash_260, undefined, t54473, uint32_t(2)); })))); })); }))); }); double t54479 = (num(D10_29010) - 6.0); f3214(K_28997, Q6_28998, t54478, t54479, 22.0, 120.0, ({ Value t54477 = get(h4_28999, NM(137), SITE(34196)); add(t54477, Value(i_29036)); })); });
} }
(void)({ const Value t54480[] = {K_28997, fog_29014, Value(0.2)}; call(G.haze_3033, undefined, t54480, uint32_t(3)); });
(void)f3203(K_28997, Q6_28998, Value(690.0), f3304(690.0, listed({Value(120.0), Value(118.0), Value(116.0)}), 0.55, mixc17_29002, fog_29014, L3_29000), MISSING);
(void)f3202(K_28997, Q6_28998, 690.0, made(SHAPE(508), {Value(330.0), Value(0.5)}));
(void)f3194(K_28997, Q6_28998, Value(680.0), made(SHAPE(509), {Value(44.0), Value(0.92), listed({Value(60.0), Value(190.0)}), Value(0.14)}));
(void)f3199(K_28997, Q6_28998, 624.0, made(SHAPE(510), {Value(90.0), listed({Value(50.0), Value(100.0)}), Value(0.5)}));
(void)f3306(620.0, 0.7, K_28997, Q6_28998, mixc17_29002, fog_29014, day17_29009);
(void)f3209(K_28997, Q6_28998, 600.0, 190.0, day17_29009, MISSING);
(void)({ const Value t54481[] = {K_28997, fog_29014, Value(0.16)}; call(G.haze_3033, undefined, t54481, uint32_t(3)); });
(void)f3203(K_28997, Q6_28998, Value(500.0), f3304(500.0, listed({Value(112.0), Value(114.0), Value(112.0)}), 0.42, mixc17_29002, fog_29014, L3_29000), MISSING);
(void)f3210(K_28997, Q6_28998, Value(505.0), MISSING);
(void)f3194(K_28997, Q6_28998, Value(480.0), made(SHAPE(509), {Value(40.0), Value(0.86), listed({Value(40.0), Value(150.0)}), Value(0.14)}));
(void)f3199(K_28997, Q6_28998, 424.0, made(SHAPE(510), {Value(84.0), listed({Value(40.0), Value(90.0)}), Value(0.42)}));
(void)f3211(K_28997, Q6_28998, 430.0, 44.0, undefined);
(void)f3306(420.0, 0.5, K_28997, Q6_28998, mixc17_29002, fog_29014, day17_29009);
(void)f3209(K_28997, Q6_28998, 400.0, 170.0, day17_29009, MISSING);
(void)({ const Value t54482[] = {K_28997, fog_29014, Value(0.13)}; call(G.haze_3033, undefined, t54482, uint32_t(3)); });
(void)f3203(K_28997, Q6_28998, Value(350.0), f3304(350.0, listed({Value(104.0), Value(108.0), Value(104.0)}), 0.3, mixc17_29002, fog_29014, L3_29000), MISSING);
(void)f3202(K_28997, Q6_28998, 345.0, made(SHAPE(508), {Value(260.0), Value(0.42)}));
(void)f3194(K_28997, Q6_28998, Value(330.0), made(SHAPE(509), {Value(38.0), Value(0.74), listed({Value(26.0), Value(110.0)}), Value(0.16)}));
(void)f3199(K_28997, Q6_28998, 294.0, made(SHAPE(510), {Value(96.0), listed({Value(40.0), Value(80.0)}), Value(0.4)}));
(void)f3306(290.0, 0.35, K_28997, Q6_28998, mixc17_29002, fog_29014, day17_29009);
(void)f3209(K_28997, Q6_28998, 270.0, 150.0, day17_29009, MISSING);
(void)({ const Value t54483[] = {K_28997, fog_29014, Value(0.1)}; call(G.haze_3033, undefined, t54483, uint32_t(3)); });
(void)f3203(K_28997, Q6_28998, Value(235.0), f3304(235.0, listed({Value(100.0), Value(104.0), Value(100.0)}), 0.2, mixc17_29002, fog_29014, L3_29000), MISSING);
(void)f3210(K_28997, Q6_28998, Value(240.0), 0.7);
(void)f3194(K_28997, Q6_28998, Value(220.0), made(SHAPE(509), {Value(36.0), Value(0.6), listed({Value(16.0), Value(74.0)}), Value(0.16)}));
(void)f3199(K_28997, Q6_28998, 173.0, made(SHAPE(511), {Value(120.0), listed({Value(26.0), Value(60.0)}), Value(0.34), Value(40.0)}));
(void)f3306(170.0, 0.22, K_28997, Q6_28998, mixc17_29002, fog_29014, day17_29009);
(void)({ const Value t54484[] = {K_28997, fog_29014, Value(0.06)}; call(G.haze_3033, undefined, t54484, uint32_t(3)); });
(void)f3203(K_28997, Q6_28998, Value(160.0), f3304(160.0, listed({Value(92.0), Value(112.0), Value(80.0)}), 0.14, mixc17_29002, fog_29014, L3_29000), MISSING);
(void)f3309(K_28997, Q6_28998, 150.0, 0.7);
(void)f3194(K_28997, Q6_28998, Value(140.0), made(SHAPE(512), {Value(40.0), Value(0.5), listed({Value(12.0), Value(40.0)})}));
(void)f3211(K_28997, Q6_28998, 112.0, 15.0, made(SHAPE(513), {Value(1.0)}));
(void)f3203(K_28997, Q6_28998, Value(105.0), f3304(105.0, listed({Value(98.0), Value(102.0), Value(98.0)}), 0.08, mixc17_29002, fog_29014, L3_29000), MISSING);
(void)f3210(K_28997, Q6_28998, Value(104.0), 0.75);
(void)f3194(K_28997, Q6_28998, Value(92.0), made(SHAPE(514), {TX(212), Value(46.0), Value(0.7), listed({Value(9.0), Value(17.0)})}));
(void)f3309(K_28997, Q6_28998, 78.0, 0.6);
}
} else {
if (equal(get(h4_28999, NM(57), SITE(34197)), TX(213))) {
{
{ double i_29037 = 0.0;
for (; (i_29037 < 5.0); (i_29037 = (i_29037 + 1.0))) {
(void)({ Value t54494 = ({ Value t54490 = get(h4_28999, NM(126), SITE(34198)); add(t54490, Value(({ double t54489 = ({ Value t54486 = get(h4_28999, NM(127), SITE(34199)); (num(t54486) - num(get(h4_28999, NM(126), SITE(34200)))); }); (t54489 * ({ double t54488 = (0.1 + (0.2 * i_29037)); (t54488 + (0.08 * num(({ const Value t54487[] = {get(h4_28999, NM(137), SITE(34201)), Value(i_29037)}; call(G.hash_260, undefined, t54487, uint32_t(2)); })))); })); }))); }); double t54495 = (num(D10_29010) - 6.0); double t54496 = (10.0 + (16.0 * num(({ const Value t54491[] = {get(h4_28999, NM(137), SITE(34202)), Value(i_29037), Value(2.0)}; call(G.hash_260, undefined, t54491, uint32_t(3)); })))); double t54497 = (60.0 + (40.0 * num(({ const Value t54492[] = {get(h4_28999, NM(137), SITE(34203)), Value(i_29037), Value(3.0)}; call(G.hash_260, undefined, t54492, uint32_t(3)); })))); f3214(K_28997, Q6_28998, t54494, t54495, t54496, t54497, ({ Value t54493 = get(h4_28999, NM(137), SITE(34204)); add(t54493, Value(i_29037)); })); });
} }
(void)({ const Value t54498[] = {K_28997, fog_29014, Value(0.2)}; call(G.haze_3033, undefined, t54498, uint32_t(3)); });
(void)f3203(K_28997, Q6_28998, Value(600.0), f3304(600.0, listed({Value(98.0), Value(114.0), Value(92.0)}), 0.5, mixc17_29002, fog_29014, L3_29000), MISSING);
(void)f3194(K_28997, Q6_28998, Value(585.0), made(SHAPE(509), {Value(52.0), Value(0.7), listed({Value(18.0), Value(80.0)}), Value(0.1)}));
(void)f3199(K_28997, Q6_28998, 544.0, made(SHAPE(510), {Value(150.0), listed({Value(30.0), Value(60.0)}), Value(0.3)}));
(void)f3306(540.0, 0.65, K_28997, Q6_28998, mixc17_29002, fog_29014, day17_29009);
(void)f3209(K_28997, Q6_28998, 520.0, 200.0, day17_29009, MISSING);
(void)({ const Value t54499[] = {K_28997, fog_29014, Value(0.12)}; call(G.haze_3033, undefined, t54499, uint32_t(3)); });
(void)f3309(K_28997, Q6_28998, 500.0, 0.6);
(void)f3312(K_28997, Q6_28998, day17_29009, fog_29014);
for (Walk t54500(listed({Value(330.0), Value(205.0)})); t54500.next();) { Value z_29038 = t54500.now();
{
(void)f3314(K_28997, Q6_28998, z_29038, fog_29014);
(void)({ double t54501 = (num(z_29038) - 30.0); f3306(t54501, (num(z_29038) / 700.0), K_28997, Q6_28998, mixc17_29002, fog_29014, day17_29009); });
(void)f3209(K_28997, Q6_28998, (num(z_29038) - 40.0), 170.0, day17_29009, MISSING);
}
}
(void)f3318(K_28997, Q6_28998, 255.0);
(void)f3320(K_28997, Q6_28998);
(void)f3324(K_28997, Q6_28998);
(void)f3203(K_28997, Q6_28998, Value(62.0), f3303(listed({Value(110.0), Value(108.0), Value(104.0)}), mixc17_29002, L3_29000), MISSING);
}
} else {
if (equal(get(h4_28999, NM(57), SITE(34205)), TX(2182))) {
{
(void)({ const Value t54502[] = {K_28997, fog_29014, Value(0.16)}; call(G.haze_3033, undefined, t54502, uint32_t(3)); });

(void)f3203(K_28997, Q6_28998, Value(330.0), f3304(330.0, listed({Value(70.0), Value(68.0), Value(80.0)}), 0.3, mixc17_29002, fog_29014, L3_29000), MISSING);
(void)f3307(325.0, 46.0, K_28997, Q6_28998);
(void)f3308(300.0, 60.0, 26.0, 58.0, 0.8, K_28997, Q6_28998);
(void)f3199(K_28997, Q6_28998, 263.0, made(SHAPE(515), {TX(2221), Value(70.0), listed({Value(18.0), Value(34.0)}), Value(0.5), Value(20.0)}));
(void)f3306(260.0, 0.6, K_28997, Q6_28998, mixc17_29002, fog_29014, day17_29009);
(void)({ const Value t54503[] = {K_28997, fog_29014, Value(0.12)}; call(G.haze_3033, undefined, t54503, uint32_t(3)); });
(void)f3203(K_28997, Q6_28998, Value(215.0), f3304(215.0, listed({Value(66.0), Value(64.0), Value(76.0)}), 0.2, mixc17_29002, fog_29014, L3_29000), MISSING);
(void)f3308(205.0, 52.0, 18.0, 46.0, 0.7, K_28997, Q6_28998);
(void)f3211(K_28997, Q6_28998, 180.0, 9.0, made(SHAPE(513), {Value(1.0)}));
(void)f3306(160.0, 0.4, K_28997, Q6_28998, mixc17_29002, fog_29014, day17_29009);
(void)({ const Value t54504[] = {K_28997, fog_29014, Value(0.07)}; call(G.haze_3033, undefined, t54504, uint32_t(3)); });
(void)f3203(K_28997, Q6_28998, Value(142.0), f3304(142.0, listed({Value(60.0), Value(60.0), Value(72.0)}), 0.1, mixc17_29002, fog_29014, L3_29000), MISSING);
(void)f3307(140.0, 11.0, K_28997, Q6_28998);
(void)f3325(K_28997, Q6_28998, 120.0);
(void)f3308(108.0, 44.0, 8.0, 26.0, 0.6, K_28997, Q6_28998);
(void)f3194(K_28997, Q6_28998, Value(100.0), made(SHAPE(514), {TX(212), Value(130.0), Value(0.4), listed({Value(5.0), Value(8.0)})}));
(void)f3203(K_28997, Q6_28998, Value(84.0), f3303(listed({Value(64.0), Value(62.0), Value(70.0)}), mixc17_29002, L3_29000), MISSING);
(void)f3308(72.0, 38.0, 3.0, 12.0, 0.6, K_28997, Q6_28998);
(void)f3306(66.0, 0.15, K_28997, Q6_28998, mixc17_29002, fog_29014, day17_29009);
}
} else {
{
(void)({ const Value t54505[] = {K_28997, fog_29014, Value(0.2)}; call(G.haze_3033, undefined, t54505, uint32_t(3)); });
(void)f3203(K_28997, Q6_28998, Value(420.0), f3304(420.0, listed({Value(96.0), Value(92.0), Value(90.0)}), 0.4, mixc17_29002, fog_29014, L3_29000), MISSING);
(void)f3194(K_28997, Q6_28998, Value(410.0), made(SHAPE(512), {Value(46.0), Value(0.95), listed({Value(30.0), Value(84.0)})}));
(void)f3306(360.0, 0.6, K_28997, Q6_28998, mixc17_29002, fog_29014, day17_29009);
(void)f3209(K_28997, Q6_28998, 350.0, 120.0, Value((0.5 + (0.5 * num(day17_29009)))), 0.3);
(void)({ const Value t54506[] = {K_28997, fog_29014, Value(0.14)}; call(G.haze_3033, undefined, t54506, uint32_t(3)); });
(void)f3203(K_28997, Q6_28998, Value(290.0), f3304(290.0, listed({Value(92.0), Value(90.0), Value(88.0)}), 0.26, mixc17_29002, fog_29014, L3_29000), MISSING);
(void)f3194(K_28997, Q6_28998, Value(280.0), made(SHAPE(512), {Value(44.0), Value(0.8), listed({Value(22.0), Value(64.0)})}));
(void)f3326(K_28997, Q6_28998, 240.0, 46.0);
(void)f3306(210.0, 0.35, K_28997, Q6_28998, mixc17_29002, fog_29014, day17_29009);
(void)({ const Value t54507[] = {K_28997, fog_29014, Value(0.08)}; call(G.haze_3033, undefined, t54507, uint32_t(3)); });
(void)f3203(K_28997, Q6_28998, Value(190.0), f3304(190.0, listed({Value(88.0), Value(86.0), Value(84.0)}), 0.14, mixc17_29002, fog_29014, L3_29000), MISSING);
(void)f3194(K_28997, Q6_28998, Value(180.0), made(SHAPE(512), {Value(48.0), Value(0.66), listed({Value(16.0), Value(40.0)})}));
(void)f3329(K_28997, Q6_28998, 140.0);
(void)f3203(K_28997, Q6_28998, Value(122.0), f3303(listed({Value(84.0), Value(84.0), Value(84.0)}), mixc17_29002, L3_29000), MISSING);
(void)f3210(K_28997, Q6_28998, Value(126.0), 0.5);
(void)f3194(K_28997, Q6_28998, Value(104.0), made(SHAPE(512), {Value(52.0), Value(0.6), listed({Value(10.0), Value(22.0)})}));
(void)f3326(K_28997, Q6_28998, 88.0, 19.0);
{ double k_29048 = std::floor(((num(get(K_28997, NM(78), SITE(34206))) - 150.0) / 140.0));
for (; ({ double t54509 = (k_29048 * 140.0); less(Value(t54509), add(get(K_28997, NM(78), SITE(34207)), Value(240.0)), 0); }); (k_29048 = (k_29048 + 1.0))) {
(void)({ double t54512 = ((k_29048 * 140.0) + 40.0); Value t54513 = add(({ const Value t54510 = Q6_28998; ({ const Value t54511[] = {Value(((k_29048 * 140.0) + 40.0))}; invoke(t54510, NM(392), SITE(34208), t54511, uint32_t(1)); }); }), Value(10.0)); f3215(K_28997, t54512, 104.0, t54513, 1.4, (5.0 + double(i32(k_29048) & i32(15.0)))); });
} }
}
}
}
}
if (truthy(get(K_28997, NM(1632), SITE(34209)))) {
return undefined;
}
(void)f3232(K_28997, Q6_28998);
(void)({ Value t54515 = ({ const Value t54514[] = {f3301(0.0, mixc17_29002, day17_29009), G.BLACK16_3017, Value(0.12)}; call(mixc17_29002, undefined, t54514, uint32_t(3)); }); f3206(K_28997, Q6_28998, Value(41.0), t54515, f3302(0.0, mixc17_29002, day17_29009)); });
return undefined;
}
// streetPieces 94281
Value f3371(Value K_29496) { Globals& G = *now_; 
Value out10_29497 = Value(array()); const Value t55627 = K_29496; needObject(t55627); Value X02_29498 = get(t55627, NM(148), SITE(34941)); Value X12_29499 = get(t55627, NM(149), SITE(34942)); Value world_29500 = get(t55627, NM(150), SITE(34943));
Value t_29502 = ({ const Value t55628[] = {world_29500, get(K_29496, NM(78), SITE(34944))}; call(G.underAt_2944, undefined, t55628, uint32_t(2)); });
if (truthy(t_29502)) {
{
for (Walk t55629(get(t_29502, NM(77), SITE(34945))); t55629.next();) { Value h4_29505 = t55629.now();
if ((less(get(h4_29505, NM(127), SITE(34946)), X02_29498, 1) && less(get(h4_29505, NM(126), SITE(34947)), X12_29499, 0))) {
(void)f3372(({ const Value t55630[] = {world_29500, h4_29505}; call(G.hallPlace_3026, undefined, t55630, uint32_t(2)); }), X02_29498, X12_29499, world_29500, out10_29497, K_29496);
}
}
}
}
for (Walk t55631(({ const Value t55632[] = {world_29500, X02_29498, X12_29499}; call(G.domesNear_2955, undefined, t55632, uint32_t(3)); })); t55631.next();) { Value d_29506 = t55631.now();
(void)f3372(({ const Value t55633[] = {world_29500, d_29506}; call(G.domePlace_3027, undefined, t55633, uint32_t(2)); }), X02_29498, X12_29499, world_29500, out10_29497, K_29496);
}
return out10_29497;
}
// kerb 95298
Value f3435(Value K_30020, Value q2_30021) { Globals& G = *now_; 
const Value t56670 = K_30020; needObject(t56670); Value c2_30022 = get(t56670, NM(160), SITE(35555)); Value PX_30023 = get(t56670, NM(323), SITE(35556)); Value PY_30024 = get(t56670, NM(324), SITE(35557)); Value f3_30025 = get(t56670, NM(202), SITE(35558)); Value dz_30026 = get(t56670, NM(314), SITE(35559)); double a2_30028 = ({ Value t56671 = get(q2_30021, NM(126), SITE(35560)); Jmax(num(t56671), (num(get(K_30020, NM(148), SITE(35561))) - 3.0)); }); double b_30029 = ({ Value t56672 = get(q2_30021, NM(127), SITE(35562)); Jmin(num(t56672), num(add(get(K_30020, NM(149), SITE(35563)), Value(3.0)))); });
if ((b_30029 <= a2_30028)) {
return undefined;
}
(void)({ double t56675 = (num(G.Z0_3085) - 0.1); f3437(t56675, 0.0, Value(26.9), 0.0, ({ const Value t56673[] = {K_30020, listed({Value(150.0), Value(146.0), Value(138.0)}), Value((0.5 * num(({ const Value t56674[] = {K_30020}; call(G.soft5_3094, undefined, t56674, uint32_t(1)); }))))}; call(G.lit5_3095, undefined, t56673, uint32_t(3)); }), c2_30022, PX_30023, a2_30028, PY_30024, b_30029, K_30020); });
(void)f3437(26.9, 0.0, Value(26.6), (-0.3), ({ const Value t56676[] = {K_30020, listed({Value(96.0), Value(92.0), Value(86.0)}), Value(0.4)}; call(G.lit5_3095, undefined, t56676, uint32_t(3)); }), c2_30022, PX_30023, a2_30028, PY_30024, b_30029, K_30020);
(void)({ const Value t56677 = c2_30022; invoke(t56677, NM(180), SITE(35564), nullptr, uint32_t(0)); });
{ double X_30039 = std::ceil(a2_30028);
for (; (X_30039 < b_30029); (void)(X_30039 = (X_30039 + 1.0))) {
{
(void)({ const Value t56679 = c2_30022; ({ const Value t56680[] = {({ const Value t56681[] = {Value(X_30039), Value(28.0)}; call(PX_30023, undefined, t56681, uint32_t(2)); }), ({ const Value t56682[] = {f3436(X_30039, K_30020), Value(28.0)}; call(PY_30024, undefined, t56682, uint32_t(2)); })}; invoke(t56679, NM(187), SITE(35565), t56680, uint32_t(2)); }); });
(void)({ const Value t56683 = c2_30022; ({ const Value t56684[] = {({ const Value t56685[] = {Value((X_30039 + 0.6)), Value(27.0)}; call(PX_30023, undefined, t56685, uint32_t(2)); }), ({ const Value t56686[] = {f3436(X_30039, K_30020), Value(27.0)}; call(PY_30024, undefined, t56686, uint32_t(2)); })}; invoke(t56683, NM(186), SITE(35566), t56684, uint32_t(2)); }); });
}
} }
(void)({ const Value t56690 = ({ const Value t56687 = K_30020; ({ const Value t56688[] = {G.BLACK17_3090, Value((0.35 * (1.0 - (0.8 * num(({ const Value t56689[] = {get(K_30020, NM(398), SITE(35567))}; call(G.clamp4_256, undefined, t56689, uint32_t(1)); }))))))}; invoke(t56687, NM(263), SITE(35568), t56688, uint32_t(2)); }); }); set(c2_30022, NM(179), t56690, SITE(35569)); t56690; });
(void)({ const double t56691 = 1.0; set(c2_30022, NM(183), Value(t56691), SITE(35570)); t56691; });
(void)({ const Value t56692 = c2_30022; invoke(t56692, NM(184), SITE(35571), nullptr, uint32_t(0)); });
(void)({ Value t56695 = G.Z1_3086; f3437(36.3, 0.22, t56695, 0.22, ({ const Value t56693[] = {K_30020, listed({Value(168.0), Value(170.0), Value(166.0)}), Value((0.6 * num(({ const Value t56694[] = {K_30020}; call(G.soft5_3094, undefined, t56694, uint32_t(1)); }))))}; call(G.lit5_3095, undefined, t56693, uint32_t(3)); }), c2_30022, PX_30023, a2_30028, PY_30024, b_30029, K_30020); });
(void)f3437(36.3, 0.0, Value(36.3), 0.22, ({ const Value t56696[] = {K_30020, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.6 * num(({ const Value t56697[] = {K_30020}; call(G.soft5_3094, undefined, t56697, uint32_t(1)); }))))}; call(G.lit5_3095, undefined, t56696, uint32_t(3)); }), c2_30022, PX_30023, a2_30028, PY_30024, b_30029, K_30020);
double m3_30031 = (num(f3_30025) / num(add(Value(36.4), dz_30026))); double calm2_30032 = (1.0 - (0.8 * num(({ const Value t56698[] = {get(K_30020, NM(398), SITE(35572))}; call(G.clamp4_256, undefined, t56698, uint32_t(1)); }))));
(void)({ const Value t56699 = c2_30022; invoke(t56699, NM(180), SITE(35573), nullptr, uint32_t(0)); });
for (Walk t56700(listed({Value(0.8), Value(1.25)})); t56700.next();) { Value h4_30040 = t56700.now();
{
(void)({ const Value t56701 = c2_30022; ({ const Value t56702[] = {({ const Value t56703[] = {Value(a2_30028), Value(36.4)}; call(PX_30023, undefined, t56703, uint32_t(2)); }), ({ const Value t56704[] = {add(f3436(a2_30028, K_30020), h4_30040), Value(36.4)}; call(PY_30024, undefined, t56704, uint32_t(2)); })}; invoke(t56701, NM(187), SITE(35574), t56702, uint32_t(2)); }); });
(void)({ const Value t56705 = c2_30022; ({ const Value t56706[] = {({ const Value t56707[] = {Value(b_30029), Value(36.4)}; call(PX_30023, undefined, t56707, uint32_t(2)); }), ({ const Value t56708[] = {add(f3436(b_30029, K_30020), h4_30040), Value(36.4)}; call(PY_30024, undefined, t56708, uint32_t(2)); })}; invoke(t56705, NM(186), SITE(35575), t56706, uint32_t(2)); }); });
}
}
{ double X_30041 = (std::ceil((a2_30028 / 2.4)) * 2.4);
for (; (X_30041 < b_30029); (void)(X_30041 = (X_30041 + 2.4))) {
{
(void)({ const Value t56710 = c2_30022; ({ const Value t56711[] = {({ const Value t56712[] = {Value(X_30041), Value(36.4)}; call(PX_30023, undefined, t56712, uint32_t(2)); }), ({ const Value t56713[] = {add(f3436(X_30041, K_30020), Value(0.2)), Value(36.4)}; call(PY_30024, undefined, t56713, uint32_t(2)); })}; invoke(t56710, NM(187), SITE(35576), t56711, uint32_t(2)); }); });
(void)({ const Value t56714 = c2_30022; ({ const Value t56715[] = {({ const Value t56716[] = {Value(X_30041), Value(36.4)}; call(PX_30023, undefined, t56716, uint32_t(2)); }), ({ const Value t56717[] = {add(f3436(X_30041, K_30020), Value(1.25)), Value(36.4)}; call(PY_30024, undefined, t56717, uint32_t(2)); })}; invoke(t56714, NM(186), SITE(35577), t56715, uint32_t(2)); }); });
}
} }
(void)({ const Value t56720 = ({ const Value t56718[] = {K_30020, listed({Value(214.0), Value(216.0), Value(210.0)}), Value((0.8 * num(({ const Value t56719[] = {K_30020}; call(G.soft5_3094, undefined, t56719, uint32_t(1)); })))), null, Value((0.8 * calm2_30032))}; call(G.lit5_3095, undefined, t56718, uint32_t(5)); }); set(c2_30022, NM(179), t56720, SITE(35578)); t56720; });
(void)({ const double t56721 = Jmax(1.0, (0.05 * m3_30031)); set(c2_30022, NM(183), Value(t56721), SITE(35579)); t56721; });
(void)({ const Value t56722 = c2_30022; invoke(t56722, NM(184), SITE(35580), nullptr, uint32_t(0)); });
return undefined;
}
// function 98380
Value w3544(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_30860 = c.fn->held_()[0];  Value e_30861 = c[0]; 
return listed({listed({Value(0.3), Value(7.0)}), listed({Value((0.3 + (0.5 * std::cos(num(add(a2_30860, Value(((num(e_30861) * G.TAU53_3221) / 3.0)))))))), Value((7.0 + (0.6 * std::sin(num(add(a2_30860, Value(((num(e_30861) * G.TAU53_3221) / 3.0))))))))})});
}
// woods3 98392
Value f3546(Value K_30869, Value n3_30870, Value z_30871, Value i0_30872, Value N8_30873, Value x02_30874, Value dx_30875, Value SP_30876, Value Y_30877) { Globals& G = *now_; 
const Value t58460 = K_30869; needObject(t58460); Value c2_30878 = get(t58460, NM(160), SITE(36655)); Value L3_30879 = get(t58460, NM(192), SITE(36656)); Value css12_30880 = get(t58460, NM(263), SITE(36657)); Value mixc17_30881 = get(t58460, NM(264), SITE(36658)); Value world_30882 = get(t58460, NM(150), SITE(36659)); Value land2_30883 = get(t58460, NM(79), SITE(36660)); Value PY_30884 = get(t58460, NM(324), SITE(36661)); Value tone3_30885 = get(t58460, NM(313), SITE(36662)); Value G17_30886 = element(G.CROWN_3289, z_30871); double m3_30887 = ({ Value t58461 = get(K_30869, NM(202), SITE(36663)); (num(t58461) / num(add(z_30871, get(K_30869, NM(314), SITE(36664))))); }); Value sd_30888 = get(world_30882, NM(137), SITE(36665)); Value R5_30889 = element(get(land2_30883, NM(775), SITE(36666)), n3_30870); double a2_30890 = (std::floor(((num(i0_30872) * num(dx_30875)) / num(G17_30886))) - 13.0); double b_30891 = (std::ceil(((num(add(i0_30872, N8_30873)) * num(dx_30875)) / num(G17_30886))) + 13.0); Value W_2_30892 = construct(global(NM(423), SITE(36667)), nullptr, uint32_t(0)); Value fall3_30895 = ({ const Value t58462[] = {K_30869}; call(G.seasonHue_3290, undefined, t58462, uint32_t(1)); }); Value top3_30896 = Value(array()); Value kind3_30897 = Value(array()); Value all6_30898 = Value(array()); Value TH2_30899 = Value(array()); Value low9_30900 = (truthy(({ const Value t58466 = get(({ Value t58464 = get(K_30869, NM(400), SITE(36668)); element(t58464, get(K_30869, NM(401), SITE(36669))); }), NM(488), SITE(36670)); truthy(t58466) ? t58466 : get(({ Value t58465 = get(K_30869, NM(400), SITE(36671)); element(t58465, get(K_30869, NM(403), SITE(36672))); }), NM(488), SITE(36673)); })) ? ({ const Value t58463[] = {Value(0.6), z_30871}; call(PY_30884, undefined, t58463, uint32_t(2)); }) : Value(1000000000.0)); Value B13_30901 = get(get(world_30882, NM(79), SITE(36674)), NM(1118), SITE(36675)); Value room8_30902 = ({ const Value t58471 = ({ const Value t58469 = ({ const Value t58467 = get(K_30869, NM(218), SITE(36676)); ({ const Value t58468[] = {Value(function(w3551, "", 1, {z_30871, world_30882}, 2))}; invoke(t58467, NM(53), SITE(36677), t58468, uint32_t(1)); }); }); ({ const Value t58470[] = {Value(function(w3552, "", 1, {B13_30901, z_30871}, 2))}; invoke(t58469, NM(16), SITE(36678), t58470, uint32_t(1)); }); }); ({ const Value t58472[] = {({ const Value t58475 = ({ const Value t58473 = get(K_30869, NM(218), SITE(36679)); ({ const Value t58474[] = {Value(function(w3553, "", 1, {}, 2))}; invoke(t58473, NM(53), SITE(36680), t58474, uint32_t(1)); }); }); ({ const Value t58476[] = {Value(function(w3554, "", 1, {z_30871}, 2))}; invoke(t58475, NM(16), SITE(36681), t58476, uint32_t(1)); }); })}; invoke(t58471, NM(413), SITE(36682), t58472, uint32_t(1)); }); });
bool any2_30903 = false; double left_30904 = 16.0;
{ double i_30926 = a2_30890;
for (; (i_30926 <= b_30891); (i_30926 = (i_30926 + 1.0))) {
{
double X_30927 = (i_30926 * num(G17_30886)); Value H6_30928 = f3549(((X_30927 / num(dx_30875)) - num(i0_30872)), R5_30889, land2_30883, n3_30870, K_30869, i0_30872); double k0_30929 = std::floor((X_30927 / 160.0)); double up6_30930 = (num(H6_30928) - num(({ const Value t58478 = world_30882; ({ const Value t58479[] = {Value(X_30927)}; invoke(t58478, NM(42), SITE(36683), t58479, uint32_t(1)); }); }))); Value D10_30931 = f3545(world_30882, n3_30870, i_30926, X_30927); Value g_30932 = get(D10_30931, NM(266), SITE(36684)); Value p_30933 = ({ const Value t58480[] = {f3547(k0_30929, W_2_30892, world_30882), f3547((k0_30929 + 1.0), W_2_30892, world_30882), Value(((X_30927 / 160.0) - k0_30929))}; call(G.mix3_257, undefined, t58480, uint32_t(3)); });
(void)({ double t58485 = (i_30926 - a2_30890); ({ const double t58484 = (less(p_30933, Value(0.05), 0) ? 0.0 : ({ Value t58483 = ({ const Value t58481[] = {Value((up6_30930 + (7.0 * num(g_30932)))), Value(3.5), Value(9.0)}; call(G.ease_259, undefined, t58481, uint32_t(3)); }); (num(t58483) * num(({ const Value t58482[] = {add(p_30933, Value((num(g_30932) * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_259, undefined, t58482, uint32_t(3)); }))); })); put(top3_30896, Value(t58485), Value(t58484)); t58484; }); });
for (Walk t58486(room8_30902); t58486.next();) { const Value t58487 = listOf(t58486.now()); Value S37_30934 = element(t58487, 0.0); Value W9_30935 = element(t58487, 1.0);
{
double e_30936 = (std::fabs((X_30927 - num(S37_30934))) - num(W9_30935));
if ((e_30936 < 14.0)) {
(void)({ const Value t58488 = top3_30896; const Value t58489 = Value((i_30926 - a2_30890)); const Value t58490 = element(t58488, t58489); const double t58491 = (num(t58490) * num(({ const Value t58492[] = {Value((e_30936 / 14.0))}; call(G.clamp4_256, undefined, t58492, uint32_t(1)); }))); put(t58488, t58489, Value(t58491)); t58491; });
}
}
}
(void)({ double t58494 = (i_30926 - a2_30890); ({ const Value t58493 = get(D10_30931, NM(57), SITE(36685)); put(kind3_30897, Value(t58494), t58493); t58493; }); });
(void)({ const Value t58495 = D10_30931; put(all6_30898, Value((i_30926 - a2_30890)), t58495); t58495; });
if (less(element(top3_30896, (i_30926 - a2_30890)), Value(0.1), 1)) {
(void)(any2_30903 = true);
}
}
} }
if (!any2_30903) {
return undefined;
}
Value z2_30905 = element(made(SHAPE(549), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0), Value(68.0)}), z_30871); double dx2_30906 = ({ double t58496 = (5.0 * num(z2_30905)); (t58496 / num(get(K_30869, NM(202), SITE(36686)))); }); Value n22_30907 = add(n3_30870, Value(1.0)); Value R22_30908 = element(get(land2_30883, NM(775), SITE(36687)), n22_30907); Value p0_30909 = ({ const Value t58497 = K_30869; ({ const Value t58498[] = {get(K_30869, NM(78), SITE(36688)), z2_30905}; invoke(t58497, NM(323), SITE(36689), t58498, uint32_t(2)); }); }); double bands_30912 = (less(z_30871, Value(1000.0), 1) ? 6.0 : (less(z_30871, Value(200.0), 1) ? 11.0 : 7.0)); Value base10_30913 = listed({({ const Value t58499[] = {z_30871, ({ const Value t58500 = K_30869; ({ const Value t58501[] = {({ const Value t58502 = L3_30879; ({ const Value t58503[] = {listed({Value(58.0), Value(73.0), Value(46.0)})}; invoke(t58502, NM(297), SITE(36690), t58503, uint32_t(1)); }); }), Value(0.8)}; invoke(t58500, NM(310), SITE(36691), t58501, uint32_t(2)); }); })}; call(tone3_30885, undefined, t58499, uint32_t(2)); }), ({ const Value t58504[] = {z_30871, ({ const Value t58505 = K_30869; ({ const Value t58506[] = {({ const Value t58507 = L3_30879; ({ const Value t58508[] = {listed({Value(68.0), Value(84.0), Value(54.0)})}; invoke(t58507, NM(297), SITE(36692), t58508, uint32_t(1)); }); }), Value(0.8)}; invoke(t58505, NM(310), SITE(36693), t58506, uint32_t(2)); }); })}; call(tone3_30885, undefined, t58504, uint32_t(2)); }), ({ const Value t58509[] = {z_30871, ({ const Value t58510 = K_30869; ({ const Value t58511[] = {({ const Value t58512 = L3_30879; ({ const Value t58513[] = {element(fall3_30895, 0.0)}; invoke(t58512, NM(297), SITE(36694), t58513, uint32_t(1)); }); }), Value(0.9)}; invoke(t58510, NM(310), SITE(36695), t58511, uint32_t(2)); }); })}; call(tone3_30885, undefined, t58509, uint32_t(2)); }), ({ const Value t58514[] = {z_30871, ({ const Value t58515 = K_30869; ({ const Value t58516[] = {({ const Value t58517 = L3_30879; ({ const Value t58518[] = {element(fall3_30895, 1.0)}; invoke(t58517, NM(297), SITE(36696), t58518, uint32_t(1)); }); }), Value(0.9)}; invoke(t58515, NM(310), SITE(36697), t58516, uint32_t(2)); }); })}; call(tone3_30885, undefined, t58514, uint32_t(2)); })});
(void)({ const Value t58519 = c2_30878; invoke(t58519, NM(35), SITE(36698), nullptr, uint32_t(0)); });
(void)({ const double t58520 = 0.7; set(c2_30878, NM(183), Value(t58520), SITE(36699)); t58520; });

{ Box* q2_30945 = box(Value(0.0));
for (bool t58521 = false;; t58521 = true) { if (t58521) { q2_30945 = box(q2_30945->v); (q2_30945->v = Value((num(q2_30945->v) + 1.0)));
 } if (!less(q2_30945->v, Value(bands_30912), 0)) break;
{
Value sets2_30946 = listed({Value(array()), Value(array()), Value(array()), Value(array())});
{ Box* i_30947 = box(Value(a2_30890));
for (bool t58522 = false;; t58522 = true) { if (t58522) { i_30947 = box(i_30947->v); (i_30947->v = Value((num(i_30947->v) + 1.0)));
 } if (!less(i_30947->v, Value(b_30891), 2)) break;
{
Value t_30948 = ({ Value t58523 = i_30947->v; f3557(num(t58523), num(q2_30945->v), a2_30890, b_30891, TH2_30899, all6_30898, sd_30888, n3_30870, top3_30896); });
if (less(t_30948, Value(0.1), 0)) {
continue;
}
Value H_3_30949 = get(element(all6_30898, (num(i_30947->v) - a2_30890)), NM(203), SITE(36700)); double X_30951 = (num(({ Value t58525 = ({ Value t58524 = i_30947->v; add(t58524, Value((0.5 * double(i32(num(q2_30945->v)) & i32(1.0))))); }); add(t58525, Value((0.5 * (num(f3558(0.0, sd_30888, n3_30870, i_30947, q2_30945, H_3_30949)) - 0.5)))); })) * num(G17_30886)); double u_30952 = ((X_30951 / num(dx_30875)) - num(i0_30872)); double j_30953 = std::floor(u_30952); Value y_30954 = ({ Value t58530 = (((j_30953 >= 0.0) && (j_30953 < (num(N8_30873) - 1.0))) ? ({ const Value t58526[] = {element(Y_30877, j_30953), element(Y_30877, (j_30953 + 1.0)), Value((u_30952 - j_30953))}; call(G.mix3_257, undefined, t58526, uint32_t(3)); }) : ({ const Value t58527[] = {f3549(u_30952, R5_30889, land2_30883, n3_30870, K_30869, i0_30872), z_30871}; call(PY_30884, undefined, t58527, uint32_t(2)); })); add(t58530, Value(({ double t58529 = (({ double t58528 = (num(q2_30945->v) * num(G17_30886)); (t58528 * (0.8 + (0.28 * num(q2_30945->v)))); }) * m3_30887); (t58529 * (1.0 + (0.35 * (num(f3558(5.0, sd_30888, n3_30870, i_30947, q2_30945, H_3_30949)) - 0.5)))); }))); }); bool leafy_30955 = less(({ Value t58531 = element(kind3_30897, (num(i_30947->v) - a2_30890)); add(t58531, Value((0.5 * (num(f3558(7.0, sd_30888, n3_30870, i_30947, q2_30945, H_3_30949)) - 0.5)))); }), Value((-0.05)), 2); double T5_30956 = ({ double t58532 = (((!leafy_30955 ? (15.0 + (8.0 * num(f3558(1.0, sd_30888, n3_30870, i_30947, q2_30945, H_3_30949)))) : (9.0 + (5.0 * num(f3558(1.0, sd_30888, n3_30870, i_30947, q2_30945, H_3_30949))))) * m3_30887) * num(t_30948)); (t58532 * (0.8 + (0.07 * num(q2_30945->v)))); });
if (truthy(({ const Value t58543 = ({ const Value t58539 = ({ const Value t58536 = ({ const bool t58535 = ({ double t58533 = (num(y_30954) - T5_30956); less(Value(t58533), get(K_30869, NM(321), SITE(36701)), 1); }); t58535 ? Value(t58535) : ({ const Value t58534 = q2_30945->v; !truthy(t58534) ? t58534 : Value(less(t_30948, Value(0.75), 0)); }); }); truthy(t58536) ? t58536 : Value(less(y_30954, low9_30900, 1)); }); truthy(t58539) ? t58539 : ({ const Value t58538 = q2_30945->v; !truthy(t58538) ? t58538 : Value(({ double t58537 = (num(y_30954) - T5_30956); less(Value(t58537), f3556(X_30951, PY_30884, R22_30908, land2_30883, n22_30907, K_30869, dx2_30906, z2_30905, z_30871, p0_30909), 1); })); }); }); truthy(t58543) ? t58543 : Value((less(q2_30945->v, Value(3.0), 1) && less(y_30954, ({ const Value t58540[] = {add(({ const Value t58541 = world_30882; ({ const Value t58542[] = {Value(X_30951)}; invoke(t58541, NM(42), SITE(36702), t58542, uint32_t(1)); }); }), Value(2.0)), z_30871}; call(PY_30884, undefined, t58540, uint32_t(2)); }), 1))); }))) {
continue;
}
double k_30957 = (!leafy_30955 ? (less(f3558(2.0, sd_30888, n3_30870, i_30947, q2_30945, H_3_30949), Value(0.5), 0) ? 0.0 : 1.0) : (less(f3558(2.0, sd_30888, n3_30870, i_30947, q2_30945, H_3_30949), Value(0.55), 0) ? 2.0 : 3.0));
(void)({ const Value t58544 = element(sets2_30946, k_30957); ({ const Value t58545[] = {({ const Value t58546 = K_30869; ({ const Value t58547[] = {Value(X_30951), z_30871}; invoke(t58546, NM(323), SITE(36703), t58547, uint32_t(2)); }); }), y_30954, Value(T5_30956), f3558(3.0, sd_30888, n3_30870, i_30947, q2_30945, H_3_30949), Value((((less(add(q2_30945->v, Value(1.0)), Value(bands_30912), 0) && less(add(y_30954, Value(((num(G17_30886) * (0.8 + (0.28 * num(q2_30945->v)))) * m3_30887))), low9_30900, 0)) && (({ Value t58551 = ({ double t58548 = (num(i_30947->v) - 1.0); f3557(t58548, num(add(q2_30945->v, Value(1.0))), a2_30890, b_30891, TH2_30899, all6_30898, sd_30888, n3_30870, top3_30896); }); Value t58552 = ({ Value t58549 = i_30947->v; f3557(num(t58549), num(add(q2_30945->v, Value(1.0))), a2_30890, b_30891, TH2_30899, all6_30898, sd_30888, n3_30870, top3_30896); }); Jmin(Jmin(num(t58551), num(t58552)), num(({ Value t58550 = add(i_30947->v, Value(1.0)); f3557(num(t58550), num(add(q2_30945->v, Value(1.0))), a2_30890, b_30891, TH2_30899, all6_30898, sd_30888, n3_30870, top3_30896); }))); }) >= 0.75)) ? 0.0 : 1.0)), get(element(all6_30898, (num(i_30947->v) - a2_30890)), NM(581), SITE(36704))}; invoke(t58544, NM(2), SITE(36705), t58545, uint32_t(6)); }); });
}
} }
{ double k_30959 = 0.0;
for (; (k_30959 < 4.0); (k_30959 = (k_30959 + 1.0))) {
{
Value l_30960 = element(sets2_30946, k_30959);
if (!truthy(lengthOf(l_30960, SITE(36706)))) {
continue;
}
(void)({ const Value t58554 = c2_30878; invoke(t58554, NM(180), SITE(36707), nullptr, uint32_t(0)); });
{ double e_30961 = 0.0;
for (; ({ double t58556 = e_30961; less(Value(t58556), lengthOf(l_30960, SITE(36708)), 0); }); (void)(e_30961 = (e_30961 + 6.0))) {
{
Value x_30962 = element(l_30960, e_30961); Value y_30963 = element(l_30960, (e_30961 + 1.0)); Value T5_30964 = element(l_30960, (e_30961 + 2.0)); Value r_30965 = element(l_30960, (e_30961 + 3.0)); Value foot8_30966 = element(l_30960, (e_30961 + 4.0)); double u_30967 = Jmax(0.35, (num(T5_30964) * 0.035)); double W9_30968 = ({ double t58558 = ({ double t58557 = (num(G17_30886) * m3_30887); (t58557 * ((k_30959 < 2.0) ? 0.56 : 0.78)); }); (t58558 * (0.9 + (0.3 * num(r_30965)))); }); double F7_30969 = Jmin(num(low9_30900), num(add(y_30963, Value(((1.1 * num(G17_30886)) * m3_30887)))));
Value O2_30970 = null;
if (truthy(({ const bool t58559 = equal(get(c2_30878, NM(339), SITE(36709)), Value(true)); !t58559 ? Value(t58559) : get(G.KEPT_425, NM(132), SITE(36710)); }))) {
{
Value out10_30971 = element(l_30960, (e_30961 + 5.0)); Value was_30972 = element(out10_30971, q2_30945->v);
if (truthy(({ const Value t58565 = ({ const Value t58564 = ({ const Value t58563 = ({ const Value t58562 = ({ const Value t58560 = was_30972; !truthy(t58560) ? t58560 : Value(equal(get(was_30972, NM(265), SITE(36711)), Value(m3_30887))); }); !truthy(t58562) ? t58562 : Value(({ Value t58561 = get(was_30972, NM(164), SITE(36712)); equal(t58561, Value(k_30959)); })); }); !truthy(t58563) ? t58563 : Value(equal(get(was_30972, NM(209), SITE(36713)), foot8_30966)); }); !truthy(t58564) ? t58564 : Value((std::fabs((num(get(was_30972, NM(562), SITE(36714))) - num(T5_30964))) < 0.02)); }); !truthy(t58565) ? t58565 : Value((std::fabs(num(add(Value((num(get(was_30972, NM(312), SITE(36715))) - F7_30969)), y_30963))) < 0.02)); }))) {
{
if (truthy(({ const Value t58568 = get(was_30972, NM(221), SITE(36716)); !truthy(t58568) ? t58568 : ({ const Value t58566 = c2_30878; ({ const Value t58567[] = {get(was_30972, NM(221), SITE(36717)), x_30962, y_30963}; invoke(t58566, NM(1670), SITE(36718), t58567, uint32_t(3)); }); }); }))) {
continue;
}
(void)(O2_30970 = was_30972);
}
} else {
(void)({ Value t58570 = q2_30945->v; ({ const Value t58569 = made(SHAPE(550), {Value(m3_30887), Value(k_30959), foot8_30966, T5_30964, Value((F7_30969 - num(y_30963))), null}); put(out10_30971, t58570, t58569); t58569; }); });
}
}
}
if ((k_30959 < 2.0)) {
{
if (truthy(foot8_30966)) {
{
(void)({ const Value t58571 = c2_30878; ({ const Value t58572[] = {Value((num(x_30962) - u_30967)), y_30963}; invoke(t58571, NM(187), SITE(36719), t58572, uint32_t(2)); }); });
(void)({ const Value t58573 = c2_30878; ({ const Value t58574[] = {Value((num(x_30962) - u_30967)), Value((num(y_30963) - (num(T5_30964) * 0.1)))}; invoke(t58573, NM(186), SITE(36720), t58574, uint32_t(2)); }); });
(void)({ const Value t58575 = c2_30878; ({ const Value t58576[] = {Value((num(x_30962) - (W9_30968 * 0.55))), Value((num(y_30963) - (num(T5_30964) * 0.07)))}; invoke(t58575, NM(186), SITE(36721), t58576, uint32_t(2)); }); });
}
} else {
(void)({ const Value t58577 = c2_30878; ({ const Value t58578[] = {Value((num(x_30962) - W9_30968)), Value(F7_30969)}; invoke(t58577, NM(187), SITE(36722), t58578, uint32_t(2)); }); });
}
(void)({ const Value t58579 = c2_30878; ({ const Value t58580[] = {Value((num(x_30962) - (W9_30968 * 0.96))), Value((num(y_30963) - (num(T5_30964) * (truthy(foot8_30966) ? 0.13 : 0.3))))}; invoke(t58579, NM(186), SITE(36723), t58580, uint32_t(2)); }); });
(void)({ const Value t58581 = c2_30878; ({ const Value t58582[] = {Value((num(x_30962) - (W9_30968 * 0.5))), Value((num(y_30963) - (num(T5_30964) * 0.74)))}; invoke(t58581, NM(186), SITE(36724), t58582, uint32_t(2)); }); });
(void)({ const Value t58583 = c2_30878; ({ const Value t58584[] = {add(x_30962, Value(((W9_30968 * 0.1) * (num(r_30965) - 0.5)))), Value((num(y_30963) - num(T5_30964)))}; invoke(t58583, NM(186), SITE(36725), t58584, uint32_t(2)); }); });
(void)({ const Value t58585 = c2_30878; ({ const Value t58586[] = {add(x_30962, Value((W9_30968 * 0.52))), Value((num(y_30963) - (num(T5_30964) * 0.7)))}; invoke(t58585, NM(186), SITE(36726), t58586, uint32_t(2)); }); });
(void)({ const Value t58587 = c2_30878; ({ const Value t58588[] = {add(x_30962, Value(W9_30968)), Value((num(y_30963) - (num(T5_30964) * (truthy(foot8_30966) ? 0.11 : 0.26))))}; invoke(t58587, NM(186), SITE(36727), t58588, uint32_t(2)); }); });
if (truthy(foot8_30966)) {
{
(void)({ const Value t58589 = c2_30878; ({ const Value t58590[] = {add(x_30962, Value((W9_30968 * 0.5))), Value((num(y_30963) - (num(T5_30964) * 0.06)))}; invoke(t58589, NM(186), SITE(36728), t58590, uint32_t(2)); }); });
(void)({ const Value t58591 = c2_30878; ({ const Value t58592[] = {add(x_30962, Value(u_30967)), Value((num(y_30963) - (num(T5_30964) * 0.1)))}; invoke(t58591, NM(186), SITE(36729), t58592, uint32_t(2)); }); });
(void)({ const Value t58593 = c2_30878; ({ const Value t58594[] = {add(x_30962, Value(u_30967)), y_30963}; invoke(t58593, NM(186), SITE(36730), t58594, uint32_t(2)); }); });
}
} else {
(void)({ const Value t58595 = c2_30878; ({ const Value t58596[] = {add(x_30962, Value(W9_30968)), Value(F7_30969)}; invoke(t58595, NM(186), SITE(36731), t58596, uint32_t(2)); }); });
}
}
} else {
{
double o_30973 = (((num(r_30965) - 0.5) * W9_30968) * 0.7); double H6_30974 = (num(T5_30964) * (0.86 + (0.3 * num(r_30965))));
if (truthy(foot8_30966)) {
{
(void)({ const Value t58597 = c2_30878; ({ const Value t58598[] = {Value((num(x_30962) - u_30967)), y_30963}; invoke(t58597, NM(187), SITE(36732), t58598, uint32_t(2)); }); });
(void)({ const Value t58599 = c2_30878; ({ const Value t58600[] = {Value((num(x_30962) - u_30967)), Value((num(y_30963) - (num(T5_30964) * 0.16)))}; invoke(t58599, NM(186), SITE(36733), t58600, uint32_t(2)); }); });
(void)({ const Value t58601 = c2_30878; ({ const Value t58602[] = {Value((num(x_30962) - (W9_30968 * 0.95))), Value((num(y_30963) - (num(T5_30964) * 0.06))), Value((num(x_30962) - (W9_30968 * 1.02))), Value((num(y_30963) - (H6_30974 * 0.3)))}; invoke(t58601, NM(243), SITE(36734), t58602, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t58603 = c2_30878; ({ const Value t58604[] = {Value((num(x_30962) - (W9_30968 * 0.6))), Value(F7_30969)}; invoke(t58603, NM(187), SITE(36735), t58604, uint32_t(2)); }); });
(void)({ const Value t58605 = c2_30878; ({ const Value t58606[] = {Value((num(x_30962) - (W9_30968 * 1.12))), add(y_30963, Value((num(T5_30964) * 0.1))), Value((num(x_30962) - (W9_30968 * 1.02))), Value((num(y_30963) - (H6_30974 * 0.22)))}; invoke(t58605, NM(243), SITE(36736), t58606, uint32_t(4)); }); });
}
}
(void)({ const Value t58607 = c2_30878; ({ const Value t58608[] = {Value((num(x_30962) - (W9_30968 * 1.04))), Value((num(y_30963) - (H6_30974 * 0.56))), Value(((num(x_30962) - (W9_30968 * 0.62)) + (o_30973 * 0.4))), Value((num(y_30963) - (H6_30974 * 0.6)))}; invoke(t58607, NM(243), SITE(36737), t58608, uint32_t(4)); }); });
(void)({ const Value t58609 = c2_30878; ({ const Value t58610[] = {Value(((num(x_30962) - (W9_30968 * 0.6)) + o_30973)), Value((num(y_30963) - (H6_30974 * 0.96))), Value(((num(x_30962) - (W9_30968 * 0.12)) + o_30973)), Value((num(y_30963) - (H6_30974 * 0.98)))}; invoke(t58609, NM(243), SITE(36738), t58610, uint32_t(4)); }); });
(void)({ const Value t58611 = c2_30878; ({ const Value t58612[] = {add(add(x_30962, Value((W9_30968 * 0.38))), Value(o_30973)), Value((num(y_30963) - (H6_30974 * 1.02))), add(add(x_30962, Value((W9_30968 * 0.48))), Value((o_30973 * 0.5))), Value((num(y_30963) - (H6_30974 * 0.7)))}; invoke(t58611, NM(243), SITE(36739), t58612, uint32_t(4)); }); });
(void)({ const Value t58613 = c2_30878; ({ const Value t58614[] = {add(x_30962, Value((W9_30968 * 0.98))), Value((num(y_30963) - (H6_30974 * 0.68))), add(x_30962, Value((W9_30968 * 1.02))), Value((num(y_30963) - (H6_30974 * 0.26)))}; invoke(t58613, NM(243), SITE(36740), t58614, uint32_t(4)); }); });
if (truthy(foot8_30966)) {
{
(void)({ const Value t58615 = c2_30878; ({ const Value t58616[] = {add(x_30962, Value((W9_30968 * 0.95))), Value((num(y_30963) - (num(T5_30964) * 0.05))), add(x_30962, Value(u_30967)), Value((num(y_30963) - (num(T5_30964) * 0.16)))}; invoke(t58615, NM(243), SITE(36741), t58616, uint32_t(4)); }); });
(void)({ const Value t58617 = c2_30878; ({ const Value t58618[] = {add(x_30962, Value(u_30967)), y_30963}; invoke(t58617, NM(186), SITE(36742), t58618, uint32_t(2)); }); });
}
} else {
(void)({ const Value t58619 = c2_30878; ({ const Value t58620[] = {add(x_30962, Value((W9_30968 * 1.1))), add(y_30963, Value((num(T5_30964) * 0.08))), add(x_30962, Value((W9_30968 * 0.62))), Value(F7_30969)}; invoke(t58619, NM(243), SITE(36743), t58620, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t58621 = O2_30970; !truthy(t58621) ? t58621 : Value((left_30904 > 0.0)); }))) {
{
(left_30904 = (left_30904 - 1.0));
(void)({ Value t58625 = O2_30970; ({ const Value t58624 = ({ const Value t58622 = c2_30878; ({ const Value t58623[] = {x_30962, y_30963}; invoke(t58622, NM(673), SITE(36744), t58623, uint32_t(2)); }); }); set(t58625, NM(221), t58624, SITE(36745)); t58624; }); });
}
}
}
} }
(void)({ const Value t58629 = ({ const Value t58626[] = {({ const Value t58627[] = {element(base10_30913, k_30959), G.BLACK20_3225, Value((0.05 + (0.055 * Jmod(({ double t58628 = (num(q2_30945->v) * 2.0); (t58628 + k_30959); }), 3.0))))}; call(mixc17_30881, undefined, t58627, uint32_t(3)); })}; call(css12_30880, undefined, t58626, uint32_t(1)); }); set(c2_30878, NM(27), t58629, SITE(36746)); t58629; });
(void)({ const Value t58630 = c2_30878; invoke(t58630, NM(182), SITE(36747), nullptr, uint32_t(0)); });
if ((less(z_30871, Value(120.0), 0) && less(get(L3_30879, NM(293), SITE(36748)), Value(0.3), 1))) {
{
(void)({ const Value t58633 = ({ const Value t58631[] = {({ const Value t58632[] = {element(base10_30913, k_30959), G.BLACK20_3225, Value(0.3)}; call(mixc17_30881, undefined, t58632, uint32_t(3)); }), Value(0.5)}; call(css12_30880, undefined, t58631, uint32_t(2)); }); set(c2_30878, NM(179), t58633, SITE(36749)); t58633; });
(void)({ const Value t58634 = c2_30878; invoke(t58634, NM(184), SITE(36750), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
(void)({ const Value t58635 = c2_30878; invoke(t58635, NM(40), SITE(36751), nullptr, uint32_t(0)); });
return undefined;
}
// function 99818
Value w3692(const Call& c) { (void)c;   const double x_31896 = num(c.fn->held_()[0]); const double w_31897 = num(c.fn->held_()[1]);  Value y_31905 = c[0]; 
return listed({listed({Value((x_31896 - (w_31897 * 0.165))), y_31905}), listed({Value((x_31896 + (w_31897 * 0.165))), y_31905})});
}
// behindTown 99986
Value f3709(Value K_32027) { Globals& G = *now_; 
if (truthy(({ const Value t61282[] = {K_32027, listed({TX(2364)})}; call(G.looksAt_3347, undefined, t61282, uint32_t(2)); }))) {
(void)({ double t61283 = G.FZ_3295; Value t61284 = listed({TX(2364)}); f3562(K_32027, t61283, 13.0, t61284, Value(function(w3710, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t61285[] = {K_32027, listed({TX(1661)})}; call(G.looksAt_3347, undefined, t61285, uint32_t(2)); }))) {
(void)({ double t61286 = G.FZ_3295; Value t61287 = listed({TX(1661)}); f3562(K_32027, t61286, 9.4, t61287, Value(function(w3711, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t61288[] = {K_32027, listed({TX(189)})}; call(G.looksAt_3347, undefined, t61288, uint32_t(2)); }))) {
(void)({ double t61289 = G.FZ_3295; Value t61290 = listed({TX(189)}); f3562(K_32027, t61289, 15.0, t61290, Value(function(w3713, "", 6, {}, 2)), undefined); });
}
return undefined;
}
// mantled 104795
double f3808(Value sc_32870, Value X_32871, Value z_32872, Value d_32873, Value slope2_32874) { Globals& G = *now_; 
Value id_32875 = get(get(get(sc_32870, NM(4), SITE(39188)), NM(79), SITE(39189)), NM(50), SITE(39190));
if ((((!equal(id_32875, TX(146)) && !equal(id_32875, TX(79))) || less(slope2_32874, Value(0.3), 0)) || less(d_32873, Value(4.0), 0))) {
return 0.0;
}
Value p_32876 = ({ const Value t63600 = get(sc_32870, NM(4), SITE(39191)); ({ const Value t63601[] = {X_32871, G.COVER_3493}; invoke(t63600, NM(329), SITE(39192), t63601, uint32_t(2)); }); }); Value sd_32877 = get(get(sc_32870, NM(4), SITE(39193)), NM(137), SITE(39194));
return ({ double t63608 = ({ Value t63604 = ({ const Value t63602[] = {d_32873, Value(4.0), Value(16.0)}; call(G.ease_259, undefined, t63602, uint32_t(3)); }); (num(t63604) * num(({ const Value t63603[] = {slope2_32874, Value(0.3), Value(0.5)}; call(G.ease_259, undefined, t63603, uint32_t(3)); }))); }); (t63608 * num(({ const Value t63605[] = {({ Value t63607 = add(p_32876, Value((0.55 * num(({ const Value t63606[] = {sd_32877, Value(1664.0), Value((num(X_32871) / 74.0)), Value((num(z_32872) / 58.0))}; call(G.noise2_262, undefined, t63606, uint32_t(4)); }))))); add(t63607, Value((0.5 * (num(slope2_32874) - 0.5)))); }), Value(0.28), Value(0.5)}; call(G.ease_259, undefined, t63605, uint32_t(3)); }))); });
}
// function 105650
Value w3938(const Call& c) { (void)c;     Value n3_33968 = c[0]; Value e_33969 = c[1]; 
return add(n3_33968, Value((!equal(get(e_33969, NM(520), SITE(40292)), null) ? 1.0 : 0.0)));
}
// p0 107144
Value f4069(Value e_34737, Value side7_34732, Value w_34626, Value C6_34628, Value sc_34620, Value m3_34624, Value dir_34625, Value out10_34622) { Globals& G = *now_; 
Value p_34738 = f4058(e_34737, C6_34628, sc_34620, m3_34624, dir_34625, out10_34622); Value g_34739 = (less(side7_34732, Value(0.0), 0) ? get(p_34738, NM(1698), SITE(41189)) : get(p_34738, NM(1699), SITE(41190))); Value d_34740 = ({ const Value t66616[] = {e_34737}; call(G.wing_3634, undefined, t66616, uint32_t(1)); }); double h4_34741 = ({ double t66620 = Jmax((-0.1), ({ Value t66618 = ({ Value t66617 = get(p_34738, NM(78), SITE(41191)); f4053(w_34626, t66617, d_34740, get(p_34738, NM(221), SITE(41192)), side7_34732); }); (num(t66618) - num(get(p_34738, NM(221), SITE(41193)))); })); (t66620 + (0.3 * num(({ const Value t66619[] = {e_34737, Value((-G.RUN3_3625)), Value((-13.0))}; call(G.ease_259, undefined, t66619, uint32_t(3)); })))); });
return made(SHAPE(609), {p_34738, Value((num(side7_34732) * num(add(g_34739, d_34740)))), Value(Jmin(h4_34741, (G.TOP5_3626 + 0.75)))});
}
// function 112811
Value w4318(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_36545 = c.fn->held_()[0]; const Value ys_36562 = c.fn->held_()[1];  Value y_36576 = c[0]; Value i_36577 = c[1]; 
return listed({y_36576, ({ const Value t69854 = ({ const Value t69853[] = {get(r4_36545, NM(254), SITE(43313)), (equal(i_36577, Value(0.0)) ? add(get(r4_36545, NM(257), SITE(43314)), Value(0.02)) : (equal(i_36577, Value((num(lengthOf(ys_36562, SITE(43316))) - 1.0))) ? Value((num(get(r4_36545, NM(258), SITE(43315))) - 0.02)) : y_36576))}; call(G.span5_3789, undefined, t69853, uint32_t(2)); }); truthy(t69854) ? t69854 : listed({get(r4_36545, NM(255), SITE(43317)), get(r4_36545, NM(256), SITE(43318))}); })});
}
// spread3 113108
Value f4391(Value free4_36905, Value T5_36906) { 
{ bool go4_36942 = true;
for (; go4_36942; ) {
{
(void)(go4_36942 = false);
for (Walk t70273(free4_36905); t70273.next();) { Value p_36943 = t70273.now();
if (truthy(({ const bool t70278 = !truthy(get(p_36943, NM(1251), SITE(43645))); !t70278 ? Value(t70278) : ({ const Value t70276 = ({ const Value t70274 = T5_36906; ({ const Value t70275[] = {p_36943}; invoke(t70274, NM(197), SITE(43646), t70275, uint32_t(1)); }); }); ({ const Value t70277[] = {Value(function(w4392, "", 1, {p_36943}, 2))}; invoke(t70276, NM(56), SITE(43647), t70277, uint32_t(1)); }); }); }))) {
(void)({ const bool t70279 = (go4_36942 = true); set(p_36943, NM(1251), Value(t70279), SITE(43648)); t70279; });
}
}
}
} }
return undefined;
}
// body 113532
Value w4444(const Call& c) { (void)c;   const Value lots_37285 = c.fn->held_()[0]; const Value out10_37274 = c.fn->held_()[1]; const Value at15_37283 = c.fn->held_()[2]; const double sg_37277 = num(c.fn->held_()[3]); const Value walk6_37279 = c.fn->held_()[4]; const Value sc_37272 = c.fn->held_()[5]; const Value off3_37276 = c.fn->held_()[6]; const Value mid5_37275 = c.fn->held_()[7]; const Value cols3_37281 = c.fn->held_()[8];  Value s2_37307 = c[0]; 
Value u_37308 = s2_37307;
while (truthy(get(u_37308, NM(1019), SITE(44030)))) {
(void)(u_37308 = get(u_37308, NM(1019), SITE(44031)));
}
Value e_37309 = ({ const Value t70741 = ({ const Value t70739 = lots_37285; ({ const Value t70740[] = {get(u_37308, NM(1793), SITE(44032))}; invoke(t70739, NM(197), SITE(44033), t70740, uint32_t(1)); }); }); truthy(t70741) ? t70741 : listed({Value(0.0), Value(0.0), f4442(Value(0.0), Value(0.0), walk6_37279, sc_37272, off3_37276, mid5_37275, sg_37277, cols3_37281, out10_37274), f4442(Value(0.0), Value(0.0), walk6_37279, sc_37272, off3_37276, mid5_37275, sg_37277, cols3_37281, out10_37274)}); }); Value p_37310 = f4440(Value((num(({ Value t70742 = get(s2_37307, NM(255), SITE(44034)); add(t70742, get(s2_37307, NM(256), SITE(44035))); })) / 2.0)), cols3_37281, sc_37272, mid5_37275, sg_37277, out10_37274); double y02_37311 = ({ Value t70743 = element(e_37309, 3.0); (num(t70743) - num(get(out10_37274, NM(8), SITE(44036)))); });
return made(SHAPE(643), {Value(function(w4445, "at", 3, {at15_37283, Value(y02_37311), off3_37276, cols3_37281, sc_37272, mid5_37275, Value(sg_37277), out10_37274}, 2)), listed({Value(((-sg_37277) * num(get(p_37310, NM(146), SITE(44037))))), Value((sg_37277 * num(get(p_37310, NM(160), SITE(44038)))))}), listed({get(p_37310, NM(160), SITE(44039)), get(p_37310, NM(146), SITE(44040))}), Value((truthy(({ const Value t70747 = ({ const Value t70746 = get(s2_37307, NM(1019), SITE(44042)); truthy(t70746) ? t70746 : Value(equal(get(s2_37307, NM(1777), SITE(44043)), TX(2489))); }); truthy(t70747) ? t70747 : Value(equal(get(s2_37307, NM(1777), SITE(44044)), TX(2186))); })) ? 0.0 : ({ double t70745 = (({ Value t70744 = element(e_37309, 3.0); (num(t70744) - num(element(e_37309, 2.0))); }) + 0.3); (t70745 + Jmax(0.0, num(get(s2_37307, NM(257), SITE(44041))))); })))});
}
// bone2 113815
Value f4470(Value l_37479, double T5_37480, Value col_37481, Value tone3_37471, double w_37474, Value c2_37468) { Globals& G = *now_; 
for (Walk t71121(listed({listed({({ const Value t71123[] = {G.DARK8_3847}; call(tone3_37471, undefined, t71123, uint32_t(1)); }), Value((T5_37480 + (w_37474 * 1.6)))}), listed({col_37481, Value(T5_37480)})})); t71121.next();) { const Value t71122 = listOf(t71121.now()); Value a2_37482 = element(t71122, 0.0); Value b_37483 = element(t71122, 1.0);
{
(void)({ const Value t71124 = a2_37482; set(c2_37468, NM(179), t71124, SITE(44350)); t71124; });
(void)({ const Value t71125 = b_37483; set(c2_37468, NM(183), t71125, SITE(44351)); t71125; });
(void)({ const Value t71126 = c2_37468; invoke(t71126, NM(180), SITE(44352), nullptr, uint32_t(0)); });
(void)({ const Value t71127 = l_37479; ({ const Value t71128[] = {Value(function(w4471, "", 2, {c2_37468}, 2))}; invoke(t71127, NM(21), SITE(44353), t71128, uint32_t(1)); }); });
(void)({ const Value t71129 = c2_37468; invoke(t71129, NM(184), SITE(44354), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 114002
Value w4476(const Call& c) { Globals& G = *now_; (void)c;   const double j_37540 = num(c.fn->held_()[0]); const double m3_37541 = num(c.fn->held_()[1]);  Value e_37545 = c[0]; 
return Value(double(i32(num(({ Value t71200 = element(element(G.HEAT_3872, j_37540), e_37545); add(t71200, Value((({ Value t71199 = element(element(G.HEAT_3872, (j_37540 + 1.0)), e_37545); (num(t71199) - num(element(element(G.HEAT_3872, j_37540), e_37545))); }) * m3_37541))); }))) | i32(0.0)));
}
// g 114525
Value f4497(Value pts3_37662, Value col_37663, Value tone3_37656, Value c2_37651, Value x_37652, double e_37660, Value y_37653, Value m3_37654) { 
(void)({ const Value t71538 = ({ const Value t71537[] = {col_37663}; call(tone3_37656, undefined, t71537, uint32_t(1)); }); set(c2_37651, NM(27), t71538, SITE(44657)); t71538; });
(void)({ const Value t71539 = c2_37651; invoke(t71539, NM(180), SITE(44658), nullptr, uint32_t(0)); });
(void)({ const Value t71540 = pts3_37662; ({ const Value t71541[] = {Value(function(w4498, "", 2, {c2_37651, x_37652, Value(e_37660), y_37653, m3_37654}, 2))}; invoke(t71540, NM(21), SITE(44659), t71541, uint32_t(1)); }); });
(void)({ const Value t71542 = c2_37651; invoke(t71542, NM(185), SITE(44660), nullptr, uint32_t(0)); });
(void)({ const Value t71543 = c2_37651; invoke(t71543, NM(182), SITE(44661), nullptr, uint32_t(0)); });
return undefined;
}
// dim15 114963
Value f4548(Value q2_37978, double f3_37979) { 
return ({ const Value t72124 = q2_37978; ({ const Value t72125[] = {Value(function(w4549, "", 1, {Value(f3_37979)}, 2))}; invoke(t72124, NM(16), SITE(44894), t72125, uint32_t(1)); }); });
}
// B13 115334
double f4599(Value p_38306, Value F7_38294) { Globals& G = *now_; 
return ({ double t72742 = f4598(p_38306); (t72742 - G.WIDE12_3929); });
}
Value w4599(const Call& c) { (void)c; const Value F7_38294 = c.fn->held_()[0]; return Value(f4599(c[0], F7_38294)); }
// r 115442
Value f4617(double n4_38418, Value w_38403, Box* i_38412) { Globals& G = *now_; 
return ({ const Value t72852[] = {get(w_38403, NM(137), SITE(45440)), Value((4700.0 + n4_38418)), i_38412->v}; call(G.hash_260, undefined, t72852, uint32_t(3)); });
}
// function 115510
Value w4625(const Call& c) { (void)c;   const double z_38464 = num(c.fn->held_()[0]);  Value d_38469 = c[0]; 
return Value(less(add(d_38469, Value(60.0)), Value(z_38464), 1));
}
// function 119366
Value w4823(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_39069 = c.fn->held_()[0]; const Value O2_39313 = c.fn->held_()[1];  Value z_39532 = c[0]; 
return (less(z_39532, element(({ const Value t74934 = get(E2_39069, NM(809), SITE(46585)); ({ const Value t74935[] = {Value((-1.0))}; invoke(t74934, NM(54), SITE(46586), t74935, uint32_t(1)); }); }), 0.0), 0) ? (truthy(get(E2_39069, NM(227), SITE(46584))) ? ({ const Value t74929[] = {get(E2_39069, NM(227), SITE(46581)), z_39532}; call(G.line4_4018, undefined, t74929, uint32_t(2)); }) : Value(({ Value t74933 = ({ const Value t74930[] = {get(E2_39069, NM(809), SITE(46582)), z_39532}; call(G.line4_4018, undefined, t74930, uint32_t(2)); }); Jmax(num(t74933), num(element(({ const Value t74931 = O2_39313; ({ const Value t74932[] = {Value(Jmax(1.0, num(z_39532)))}; invoke(t74931, NM(54), SITE(46583), t74932, uint32_t(1)); }); }), 1.0))); }))) : null);
}
// ink3 119543
bool f4861(double x_39824, double y_39825, Value d_39818, double sideY_39084, double kS_39083, double S37_39075) { 
return less(element(d_39818, ((((Jround(((sideY_39084 - 3.0) - (y_39825 * kS_39083))) * S37_39075) + Jround(((3.0 * kS_39083) + (x_39824 * kS_39083)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// function 136990
Value w4974(const Call& c) { (void)c;     Value q2_40447 = c[0]; 
return element(q2_40447, 0.0);
}
// moonPools 137893
Value f4997(Value w_40549, double a2_40550, Value b_40551) { Globals& G = *now_; 
Value out10_40552 = Value(array()); Value T5_40553 = ({ const Value t76521 = get(({ const Value t76517 = w_40549; ({ const Value t76518[] = {Value((a2_40550 + 40.0))}; invoke(t76517, NM(118), SITE(47330), t76518, uint32_t(1)); }); }), NM(1019), SITE(47331)); truthy(t76521) ? t76521 : get(({ const Value t76519 = w_40549; ({ const Value t76520[] = {b_40551}; invoke(t76519, NM(118), SITE(47332), t76520, uint32_t(1)); }); }), NM(1019), SITE(47333)); }); Value C6_40554 = listed({listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(226.0), Value(180.0)}), listed({Value(214.0), Value(232.0), Value(240.0)})}); Value stops2_40555 = ({ const Value t76524 = ({ const Value t76522 = w_40549; ({ const Value t76523[] = {Value((a2_40550 - 300.0)), add(b_40551, Value(300.0))}; invoke(t76522, NM(75), SITE(47334), t76523, uint32_t(2)); }); }); ({ const Value t76525[] = {Value(function(w4998, "", 1, {}, 2))}; invoke(t76524, NM(53), SITE(47335), t76525, uint32_t(1)); }); });
for (Walk t76526(({ Arr* t76528 = array(2); spread(t76528, ({ const Value t76531 = ({ const Value t76529 = (truthy(T5_40553) ? get(T5_40553, NM(77), SITE(47336)) : Value(array())); ({ const Value t76530[] = {Value(function(w4999, "", 1, {}, 2))}; invoke(t76529, NM(53), SITE(47337), t76530, uint32_t(1)); }); }); ({ const Value t76532[] = {Value(function(w5000, "", 1, {}, 2))}; invoke(t76531, NM(16), SITE(47338), t76532, uint32_t(1)); }); })); spread(t76528, ({ const Value t76534 = ({ const Value t76533[] = {w_40549, Value(a2_40550), b_40551}; call(G.domesNear_2955, undefined, t76533, uint32_t(3)); }); ({ const Value t76535[] = {Value(function(w5001, "", 1, {}, 2))}; invoke(t76534, NM(16), SITE(47339), t76535, uint32_t(1)); }); })); Value{t76528}; })); t76526.next();) { const Value t76527 = listOf(t76526.now()); Value x_40560 = element(t76527, 0.0); Value y_40561 = element(t76527, 1.0);
{ Box* i_40562 = box(Value(std::ceil((Jmax(a2_40550, num(x_40560)) / 11.0))));
for (bool t76536 = false;; t76536 = true) { if (t76536) { i_40562 = box(i_40562->v); (i_40562->v = Value((num(i_40562->v) + 1.0)));
 } if (!((num(i_40562->v) * 11.0) < Jmin(num(b_40551), num(y_40561)))) break;
{
double X_40563 = (num(i_40562->v) * 11.0);
if (truthy(lengthOf(({ const Value t76537[] = {w_40549, Value((X_40563 - 12.0)), Value((X_40563 + 12.0))}; call(G.locksNear_2928, undefined, t76537, uint32_t(3)); }), SITE(47340)))) {
continue;
}
Value S37_40564 = ({ const Value t76538 = w_40549; ({ const Value t76539[] = {Value(X_40563)}; invoke(t76538, NM(147), SITE(47341), t76539, uint32_t(1)); }); }); double near13_40565 = (30.0 - num(({ const Value t76540[] = {S37_40564}; call(G.nearOf_274, undefined, t76540, uint32_t(1)); })));
for (Walk t76541(listed({Value((-1.0)), Value(1.0)})); t76541.next();) { Value side7_40566 = t76541.now();
{

if (truthy(({ const bool t76545 = less(f5002(0.0, w_40549, side7_40566, i_40562), Value(0.7), 1); t76545 ? Value(t76545) : ({ const bool t76544 = less(side7_40566, Value(0.0), 1); !t76544 ? Value(t76544) : ({ const Value t76542 = stops2_40555; ({ const Value t76543[] = {Value(function(w5003, "", 1, {Value(X_40563)}, 2))}; invoke(t76542, NM(56), SITE(47342), t76543, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)({ const Value t76546 = out10_40552; ({ const Value t76547[] = {made(SHAPE(9), {Value((X_40563 + (6.0 * (num(f5002(1.0, w_40549, side7_40566, i_40562)) - 0.5)))), Value((less(side7_40566, Value(0.0), 0) ? (-(18.0 + (3.0 * num(f5002(2.0, w_40549, side7_40566, i_40562))))) : ((near13_40565 + 12.5) + (3.0 * num(f5002(2.0, w_40549, side7_40566, i_40562)))))), Value((6.0 + (5.0 * num(f5002(3.0, w_40549, side7_40566, i_40562))))), Value((5.0 + (2.5 * num(f5002(4.0, w_40549, side7_40566, i_40562))))), element(C6_40554, double(i32((num(f5002(5.0, w_40549, side7_40566, i_40562)) * 3.0)) | i32(0.0))), Value((0.2 + (0.2 * num(f5002(6.0, w_40549, side7_40566, i_40562)))))})}; invoke(t76546, NM(2), SITE(47343), t76547, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_40562->v), 2.0) == 0.0)) {
(void)({ const Value t76548 = out10_40552; ({ const Value t76549[] = {made(SHAPE(9), {Value(X_40563), Value(((near13_40565 - 6.0) / 2.0)), Value(25.0), Value(((near13_40565 / 2.0) + 14.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value(0.17)})}; invoke(t76548, NM(2), SITE(47344), t76549, uint32_t(1)); }); });
}
}
} }
}
return out10_40552;
}
// line9 139800
Value f5019(Value Z6_40829, double d_40830, double h4_40831, Value b_40818, double z_40815) { if (missing(h4_40831)) h4_40831 = 0.07; 
return ({ const Value t77108 = b_40818; ({ const Value t77109[] = {Value((z_40815 - num(Z6_40829))), Value(h4_40831), Value(d_40830)}; invoke(t77108, NM(2), SITE(47756), t77109, uint32_t(3)); }); });
}
// on13 143527
Value f5055(Value r_41044, double deg_41045, Value B13_41020) { 
double a2_41046 = ((deg_41045 * M_PI) / 180.0);
return listed({({ Value t77652 = get(B13_41020, NM(158), SITE(48142)); add(t77652, Value((num(r_41044) * std::sin(a2_41046)))); }), ({ Value t77653 = get(B13_41020, NM(54), SITE(48143)); add(t77653, Value((num(r_41044) * std::cos(a2_41046)))); })});
}
// tone3 147166
Value f5075(double v_41324, Value light5_41310, Value c2_41318) { 
return ({ const Value t78120 = light5_41310; ({ const Value t78121[] = {({ const Value t78122 = c2_41318; ({ const Value t78123[] = {Value(function(w5076, "", 1, {Value(v_41324)}, 2))}; invoke(t78122, NM(16), SITE(48416), t78123, uint32_t(1)); }); })}; invoke(t78120, NM(297), SITE(48417), t78121, uint32_t(1)); }); });
}
// function 147171
Value w5077(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_41309 = c.fn->held_()[0]; const Value s2_41312 = c.fn->held_()[1]; const double y02_41314 = num(c.fn->held_()[2]);  const Value t78124 = listOf(c[0]); Value X_41328 = element(t78124, 0.0); Value Y_41329 = element(t78124, 1.0); Value i_41330 = c[1]; 
return listed({Value(({ double t78128 = ({ double t78125 = (num(X_41328) * 0.98); (t78125 + (num(mid5_41309) * 0.02)); }); (t78128 + ((num(({ const Value t78126[] = {Value(({ double t78127 = (num(i_41330) * 3.0); (t78127 + (num(element(s2_41312, 4.0)) * 40.0)); }))}; call(G.rand_4726, undefined, t78126, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t78129[] = {Value(y02_41314), Y_41329, Value((0.45 + (0.22 * num(({ const Value t78130[] = {Value(({ double t78131 = (num(i_41330) * 5.0); (t78131 + (num(element(s2_41312, 3.0)) * 30.0)); }))}; call(G.rand_4726, undefined, t78130, uint32_t(1)); })))))}; call(G.mix14_4721, undefined, t78129, uint32_t(3)); })});
}
// rumour 158447
Value w5238(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41816 = c.fn->held_()[0]; Box* own9_41791 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41787 = c.fn->held_()[2]; const Value evening2_41786 = c.fn->held_()[3]; Box* note2_41783 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_41802 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_42072 = c[0]; Value id_42073 = c[1]; 
(void)({ const Value t79603[] = {s2_42072}; call(free4_41816, undefined, t79603, uint32_t(1)); });
Value c2_42074 = ({ const Value t79604[] = {s2_42072, id_42073}; call(own9_41791->v, undefined, t79604, uint32_t(2)); }); Value k_42075 = ({ const Value t79609 = c2_42074; !truthy(t79609) ? t79609 : ({ const Value t79607 = ({ const Value t79605 = global(NM(51), SITE(49676)); ({ const Value t79606[] = {G.KITS_122}; invoke(t79605, NM(469), SITE(49677), t79606, uint32_t(1)); }); }); ({ const Value t79608[] = {Value(function(w5239, "", 1, {c2_42074, s2_42072}, 2))}; invoke(t79607, NM(381), SITE(49678), t79608, uint32_t(1)); }); }); });
(void)({ const Value t79610[] = {k_42075, TX(2983)}; call(need3_41787, undefined, t79610, uint32_t(2)); });
(void)({ const Value t79611[] = {s2_42072}; call(evening2_41786, undefined, t79611, uint32_t(1)); });
(void)f5214(s2_42072, k_42075, MISSING);
(void)({ const Value t79612[] = {s2_42072, glue({TX(2984), ({ const Value t79613[] = {get(c2_42074, NM(141), SITE(49679))}; call(the2_41802->v, undefined, t79613, uint32_t(1)); }), TX(2834), element(get(get(element(G.KITS_122, k_42075), NM(1976), SITE(49680)), NM(388), SITE(49681)), 1.0)})}; call(note2_41783->v, undefined, t79612, uint32_t(2)); });
return undefined;
}
// restOf 158616
Value f5262(Value c2_42149, Box* round53_41811, Box* HANDS2_41779) { Globals& G = *now_; 
Value l_42150 = ({ const Value t79883 = get(({ Value t79882 = G.KITS_122; element(t79882, get(get(c2_42149, NM(478), SITE(49894)), NM(164), SITE(49895))); }), NM(789), SITE(49896)); ({ const Value t79884[] = {Value(function(w5263, "", 1, {c2_42149}, 2))}; invoke(t79883, NM(53), SITE(49897), t79884, uint32_t(1)); }); });
return made(SHAPE(773), {({ const Value t79885[] = {({ const Value t79886 = l_42150; ({ const Value t79887[] = {Value(function(w5264, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS2_41779), 0)}, 2)), Value(0.0)}; invoke(t79886, NM(470), SITE(49898), t79887, uint32_t(2)); }); })}; call(round53_41811->v, undefined, t79885, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t79888 = l_42150; ({ const Value t79889[] = {Value(function(w5265, "", 2, {}, 2)), Value(0.0)}; invoke(t79888, NM(470), SITE(49899), t79889, uint32_t(2)); }); })) / 8.0))))});
}
// answer3 159840
Value f5292(Value s2_42236, Value id_42237, Value k_42238, Box* ctx_42198, Value D10_42196, Box* n3_42197) { Globals& G = *now_; 
Value c2_42239 = element(G.SCENES_5039, id_42237); Value x_42240 = f5308(s2_42236, n3_42197, D10_42196); bool was_42241 = !!truthy(get(get(s2_42236, NM(2062), SITE(50057)), NM(49), SITE(50058)));
if ((equal(id_42237, TX(3044)) || equal(id_42237, TX(3049)))) {
(void)({ Value t80031 = get(x_42240, NM(202), SITE(50059)); ({ const double t80030 = (equal(id_42237, TX(3044)) ? 1.0 : 0.0); set(t80031, NM(299), Value(t80030), SITE(50060)); t80030; }); });
}
(void)({ const Value t80032 = k_42238; put(get(x_42240, NM(248), SITE(50061)), id_42237, t80032); t80032; });
(void)({ Value t80034; t80034 = ({ const Value t80035 = c2_42239; const Value t80036 = get(t80035, NM(2055), SITE(50062)); if (t80036.none()) goto L80033; ({ const Value t80037[] = {x_42240, k_42238, D10_42196}; call(t80036, t80035, t80037, uint32_t(3)); }); }); L80033: t80034; });
(void)({ const Value t80038 = D10_42196; ({ const Value t80039[] = {s2_42236, ({ const Value t80040 = c2_42239; ({ const Value t80041[] = {x_42240, k_42238, Value(was_42241)}; invoke(t80040, NM(1993), SITE(50063), t80041, uint32_t(3)); }); })}; invoke(t80038, NM(507), SITE(50064), t80039, uint32_t(2)); }); });
(void)({ const Value t80042 = TX(2); set(get(s2_42236, NM(2062), SITE(50065)), NM(2025), t80042, SITE(50066)); t80042; });
return undefined;
}
Value w5292(const Call& c) { (void)c; Box* ctx_42198 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_42196 = c.fn->held_()[1]; Box* n3_42197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5292(c[0], c[1], c[2], ctx_42198, D10_42196, n3_42197)); }
// function 159765
Value w5310(const Call& c) { (void)c;     Value a2_42297 = c[0]; Value b_42298 = c[1]; 
return Value(({ Value t80188 = element(a2_42297, 1.0); (num(t80188) - num(element(b_42298, 1.0))); }));
}
// function 162914
Value w5535(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43095 = c.fn->held_()[0];  Value c2_43113 = c[0]; 
return ({ const Value t83373[] = {s2_43095, c2_43113}; call(G.ready6_5171, undefined, t83373, uint32_t(2)); });
}
// function 162917
Value w5544(const Call& c) { (void)c;     Value x_43126 = c[0]; 
return Value(!truthy(({ const Value t83422 = regex(TX(3728), ""); ({ const Value t83423[] = {x_43126}; invoke(t83422, NM(231), SITE(53313), t83423, uint32_t(1)); }); })));
}
// car3 163608
Value f5581(Value more8_43214, Value p2_43201, Value i_43188, double at15_43203, double g_43204, double S37_43192, Value coat3_43189, Value A3_43191) { if (missing(more8_43214)) more8_43214 = Value(object()); 
return ({ const Value t83727 = p2_43201; ({ const Value t83728[] = {i_43188, Value(at15_43203), Value(g_43204), Value(S37_43192), ({ Obj* t83729 = object(3); t83729->put(NM(1160), coat3_43189); t83729->put(NM(646), Value((((({ Value t83730 = get(p2_43201, NM(164), SITE(53563)); (num(t83730) * num(lengthOf(A3_43191, SITE(53564)))); }) * S37_43192) > 90.0) ? 2.0 : 1.0))); copyInto(t83729, more8_43214); Value{t83729}; })}; invoke(t83727, NM(1072), SITE(53565), t83728, uint32_t(5)); }); });
}
// function 164079
Value w5651(const Call& c) { Globals& G = *now_; (void)c;   const Value b_43439 = c.fn->held_()[0]; const Value a2_43438 = c.fn->held_()[1];  Value p2_43462 = c[0]; 
double L3_43463 = (num(b_43439) - num(a2_43438)); double D10_43464 = G.DEEP5_5349;
(void)({ const Value t84193 = p2_43462; ({ const Value t84194[] = {Value((-0.12)), Value(((-D10_43464) - 0.12)), Value((L3_43463 + 0.24)), Value((D10_43464 + 0.12)), TX(3945)}; invoke(t84193, NM(158), SITE(53821), t84194, uint32_t(5)); }); });
(void)({ const Value t84195 = p2_43462; ({ const Value t84196[] = {Value(0.0), Value((-D10_43464)), Value(L3_43463), Value(D10_43464), ({ const Value t84197 = p2_43462; ({ const Value t84198[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D10_43464)), listed({Value(0.0), TX(3946)}), listed({Value(0.5), TX(3947)}), listed({Value(1.0), TX(3948)})}; invoke(t84197, NM(266), SITE(53822), t84198, uint32_t(7)); }); })}; invoke(t84195, NM(158), SITE(53823), t84196, uint32_t(5)); }); });
{ double n3_43465 = 0.0;
for (; (n3_43465 < 5.0); (n3_43465 = (n3_43465 + 1.0))) {
(void)({ const Value t84200 = p2_43462; ({ const Value t84201[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_43465) - 0.15))}), listed({Value(L3_43463), Value((((-0.3) * n3_43465) - 0.15))})}), TX(3949), Value(0.01)}; invoke(t84200, NM(204), SITE(53824), t84201, uint32_t(3)); }); });
} }
(void)({ const Value t84202 = p2_43462; ({ const Value t84203[] = {Value((L3_43463 * 0.72)), Value(((-D10_43464) + 0.012)), Value(0.42), Value(0.02), TX(3950), Value(0.0)}; invoke(t84202, NM(247), SITE(53825), t84203, uint32_t(6)); }); });
(void)({ const Value t84204 = p2_43462; ({ const Value t84205[] = {listed({listed({Value((L3_43463 * 0.62)), Value(((-D10_43464) + 0.016))}), listed({Value((L3_43463 * 0.74)), Value(((-D10_43464) + 0.016))})}), TX(3951), Value(0.006)}; invoke(t84204, NM(204), SITE(53826), t84205, uint32_t(3)); }); });
{ double n3_43466 = 0.0;
for (; (n3_43466 < 5.0); (n3_43466 = (n3_43466 + 1.0))) {
(void)({ const Value t84207 = p2_43462; ({ const Value t84208[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_43466 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_43466 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_43466 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_43466 * 0.27)))})}), TX(3952), Value(0.022)}; invoke(t84207, NM(204), SITE(53827), t84208, uint32_t(3)); }); });
} }
(void)({ const Value t84209 = p2_43462; ({ const Value t84210[] = {TX(3953), Value((L3_43463 * 0.5)), Value((-0.36)), Value(0.1), TX(3954)}; invoke(t84209, NM(153), SITE(53828), t84210, uint32_t(5)); }); });
(void)({ const Value t84211 = p2_43462; ({ const Value t84212[] = {Value((L3_43463 * 0.28)), Value((-D10_43464)), Value(function(w5652, "", 1, {}, 2))}; invoke(t84211, NM(458), SITE(53829), t84212, uint32_t(3)); }); });
(void)({ const Value t84213 = p2_43462; ({ const Value t84214[] = {Value((L3_43463 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(3905)}; invoke(t84213, NM(158), SITE(53830), t84214, uint32_t(5)); }); });
(void)({ const Value t84215 = p2_43462; ({ const Value t84216[] = {Value((L3_43463 - 0.42)), Value((-0.99)), Value(function(w5653, "", 1, {}, 2))}; invoke(t84215, NM(458), SITE(53831), t84216, uint32_t(3)); }); });
return undefined;
}
// put7 164518
Value f5662(Value id_43536, Value x_43537, double y_43538, Value on13_43539, Value more8_43540, Value W9_43527) { Globals& G = *now_; 
const Value t84372 = listOf(({ const Value t84371 = ({ const Value t84370 = ({ Value t84363; t84363 = ({ const Value t84364 = more8_43540; if (t84364.none()) goto L84362; get(t84364, NM(198), SITE(53965)); }); L84362: t84363; }); truthy(t84370) ? t84370 : ({ Value t84369 = G.SIZE4_5368; element(t84369, ({ const Value t84368 = ({ Value t84366; t84366 = ({ const Value t84367 = more8_43540; if (t84367.none()) goto L84365; get(t84367, NM(2244), SITE(53966)); }); L84365: t84366; }); truthy(t84368) ? t84368 : id_43536; })); }); }); truthy(t84371) ? t84371 : listed({Value(0.3), Value(0.3)}); })); Value w_43541 = element(t84372, 0.0); Value h4_43542 = element(t84372, 1.0);
(void)({ const Value t84373 = W9_43527; ({ const Value t84374[] = {({ Obj* t84375 = object(7); t84375->put(NM(50), id_43536); t84375->put(NM(7), x_43537); t84375->put(NM(8), Value(y_43538)); t84375->put(NM(4), w_43541); t84375->put(NM(203), h4_43542); t84375->put(NM(132), on13_43539); copyInto(t84375, more8_43540); Value{t84375}; })}; invoke(t84373, NM(2), SITE(53967), t84374, uint32_t(1)); }); });
return undefined;
}
// function 164921
Value w5699(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43661 = c.fn->held_()[0];  Value p2_43667 = c[0]; 
return ({ const Value t84599[] = {p2_43667, made(SHAPE(901), {Value(less(t_43661, Value(1.0), 1))})}; call(G.pan_1821, undefined, t84599, uint32_t(2)); });
}
// function 166899
Value w5847(const Call& c) { (void)c;   const Value w_44186 = c.fn->held_()[0]; const Value k_44183 = c.fn->held_()[1]; const Value X_44184 = c.fn->held_()[2]; const Value P15_44180 = c.fn->held_()[3];  Value p2_44221 = c[0]; 
double L3_44222 = (num(w_44186) / num(k_44183));
(void)({ const Value t86231 = p2_44221; ({ const Value t86232[] = {Value(0.0), Value(0.0), Value(L3_44222), Value(0.13), TX(3890)}; invoke(t86231, NM(158), SITE(54965), t86232, uint32_t(5)); }); });
(void)({ const Value t86233 = p2_44221; ({ const Value t86234[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L3_44222), Value(0.015)})}), TX(4298), Value(0.01)}; invoke(t86233, NM(204), SITE(54966), t86234, uint32_t(3)); }); });
{ double a2_44223 = (Jmod((num(({ const Value t86236[] = {get(P15_44180, NM(160), SITE(54967))}; call(X_44184, undefined, t86236, uint32_t(1)); })) / num(k_44183)), 1.2) - 1.2);
for (; (a2_44223 < L3_44222); (void)(a2_44223 = (a2_44223 + 1.2))) {
(void)({ const Value t86237 = p2_44221; ({ const Value t86238[] = {Value(a2_44223), Value((-0.02)), Value(0.07), Value(0.15), TX(4299)}; invoke(t86237, NM(158), SITE(54968), t86238, uint32_t(5)); }); });
} }
return undefined;
}
// function 166976
Value w5858(const Call& c) { (void)c;   const Value H6_44191 = c.fn->held_()[0]; Box* n3_44241 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_44242 = c[0]; 
return ({ const Value t86274 = p2_44242; ({ const Value t86275[] = {Value(0.065), Value(0.0), Value(function(w5859, "", 1, {H6_44191, Value(reinterpret_cast<uint64_t>(n3_44241), 0)}, 2))}; invoke(t86274, NM(458), SITE(54989), t86275, uint32_t(3)); }); });
}
// function 166991
Value w5864(const Call& c) { (void)c;     Value p2_44248 = c[0]; 
return ({ const Value t86294 = listed({listed({TX(4320), TX(1783)}), listed({TX(4321), TX(3908)}), listed({TX(4322), TX(1712)})}); ({ const Value t86295[] = {Value(function(w5865, "", 2, {p2_44248}, 2))}; invoke(t86294, NM(21), SITE(54998), t86295, uint32_t(1)); }); });
}
// function 167040
Value w5872(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_44191 = c.fn->held_()[0];  Value p2_44261 = c[0]; 
if (truthy(({ const Value t86359[] = {H6_44191, TX(4251)}; call(G.has9_5507, undefined, t86359, uint32_t(2)); }))) {
{
(void)({ const Value t86360 = p2_44261; ({ const Value t86361[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(4343)}; invoke(t86360, NM(158), SITE(55032), t86361, uint32_t(5)); }); });
if (less(get(p2_44261, NM(164), SITE(55033)), Value(40.0), 1)) {
{ double a2_44263 = 0.06;
for (; (a2_44263 < 1.24); (void)(a2_44263 = (a2_44263 + 0.08))) {
{ double b_44264 = 0.06;
for (; (b_44264 < 0.76); (void)(b_44264 = (b_44264 + 0.08))) {
(void)({ const Value t86364 = p2_44261; ({ const Value t86365[] = {Value(a2_44263), Value(b_44264), Value(0.011), Value(0.011), TX(4344), Value(0.0)}; invoke(t86364, NM(158), SITE(55034), t86365, uint32_t(6)); }); });
} }
} }
}
Value n3_44262 = ({ const Value t86366[] = {Value(std::floor(((num(get(H6_44191, NM(2050), SITE(55035))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp39_5490, undefined, t86366, uint32_t(3)); });
{ double i_44265 = 0.0;
for (; (i_44265 < 11.0); (i_44265 = (i_44265 + 1.0))) {
{
double a2_44266 = (0.08 + (i_44265 * 0.072)); double L3_44267 = (0.13 + (i_44265 * 0.017));
if ((i_44265 == 3.0)) {
{
(void)({ const Value t86368 = p2_44261; ({ const Value t86369[] = {Value(a2_44266), Value((0.68 - L3_44267)), Value(function(w5873, "", 1, {Value(L3_44267)}, 2))}; invoke(t86368, NM(458), SITE(55036), t86369, uint32_t(3)); }); });
(void)({ const Value t86370 = p2_44261; ({ const Value t86371[] = {TX(4345), Value(a2_44266), Value(((0.69 - L3_44267) - 0.06)), Value(0.035), TX(4246)}; invoke(t86370, NM(153), SITE(55037), t86371, uint32_t(5)); }); });
}
} else {
if (({ double t86372 = i_44265; less(Value(t86372), add(n3_44262, Value(1.0)), 0); })) {
(void)({ const Value t86373 = p2_44261; ({ const Value t86374[] = {Value(a2_44266), Value((0.68 - L3_44267)), Value(function(w5875, "", 1, {Value(L3_44267)}, 2))}; invoke(t86373, NM(458), SITE(55038), t86374, uint32_t(3)); }); });
} else {
(void)({ const Value t86375 = p2_44261; ({ const Value t86376[] = {Value(a2_44266), Value((0.68 - L3_44267)), Value(function(w5876, "", 1, {Value(L3_44267)}, 2))}; invoke(t86375, NM(458), SITE(55039), t86376, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t86377 = p2_44261; ({ const Value t86378[] = {Value(1.0), Value(0.3), Value(function(w5878, "", 1, {}, 2))}; invoke(t86377, NM(458), SITE(55040), t86378, uint32_t(3)); }); });
(void)({ const Value t86379 = p2_44261; ({ const Value t86380[] = {Value(1.14), Value(0.32), Value(function(w5879, "", 1, {}, 2))}; invoke(t86379, NM(458), SITE(55041), t86380, uint32_t(3)); }); });
(void)({ const Value t86381 = p2_44261; ({ const Value t86382[] = {Value(0.5), Value(0.16), Value(function(w5880, "", 1, {}, 2))}; invoke(t86381, NM(458), SITE(55042), t86382, uint32_t(3)); }); });
(void)({ const Value t86383 = p2_44261; ({ const Value t86384[] = {TX(4346), Value(0.3), Value(0.06), Value(0.035), TX(4246)}; invoke(t86383, NM(153), SITE(55043), t86384, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t86385 = p2_44261; ({ const Value t86386[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(4058), Value(0.03)}; invoke(t86385, NM(285), SITE(55044), t86386, uint32_t(3)); }); });
for (Walk t86387(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t86387.next();) { const Value t86388 = listOf(t86387.now()); Value a2_44274 = element(t86388, 0.0); Value L3_44275 = element(t86388, 1.0);
{
(void)({ const Value t86389 = p2_44261; ({ const Value t86390[] = {listed({listed({a2_44274, Value(0.5)}), listed({a2_44274, Value(0.46)})}), G.INK13_5493, Value(0.008)}; invoke(t86389, NM(204), SITE(55045), t86390, uint32_t(3)); }); });
(void)({ const Value t86391 = p2_44261; ({ const Value t86392[] = {a2_44274, Value((0.44 - num(L3_44275))), Value(function(w5881, "", 1, {L3_44275}, 2))}; invoke(t86391, NM(458), SITE(55046), t86392, uint32_t(3)); }); });
}
}
(void)({ const Value t86393 = p2_44261; ({ const Value t86394[] = {Value(0.7), Value(0.16), Value(function(w5882, "", 1, {}, 2))}; invoke(t86393, NM(458), SITE(55047), t86394, uint32_t(3)); }); });
(void)({ const Value t86395 = p2_44261; ({ const Value t86396[] = {Value(0.98), Value(0.2), Value(function(w5883, "", 1, {}, 2))}; invoke(t86395, NM(458), SITE(55048), t86396, uint32_t(3)); }); });
}
}
return undefined;
}
// function 168259
Value w5969(const Call& c) { (void)c;   const Value p2_44513 = c.fn->held_()[0];  Value s2_44514 = c[0]; Value n3_44515 = c[1]; 
return ({ const Value t87113 = p2_44513; ({ const Value t87114[] = {s2_44514, Value(0.0), Value((0.2 - (num(n3_44515) * 0.045))), Value(0.036), TX(4463)}; invoke(t87113, NM(153), SITE(55434), t87114, uint32_t(5)); }); });
}
// x 168417
double f6005(Value t_44641) { Globals& G = *now_; 
return ((-9.0) * ({ double t87264 = (1.0 - (num(({ const Value t87262[] = {Value(Jmin(1.0, (num(t_44641) / 4.0)))}; call(G.ease17_5540, undefined, t87262, uint32_t(1)); })) * 0.2)); (t87264 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t87263[] = {Value((num(t_44641) / 4.0))}; call(G.clamp40_5539, undefined, t87263, uint32_t(1)); }))), 2.0)))); }));
}
// sheet10 168741
Value f6100(Value p_44943, Value G17_44924, Value t_44936, double D10_44929, double A3_44926) { 
double a2_44944 = (num(get(G17_44924, NM(665), SITE(55956))) - 0.5); Value b_44945 = add(get(G17_44924, NM(716), SITE(55957)), Value(0.55)); double h4_44946 = Jmax(2.6, num(add(get(G17_44924, NM(455), SITE(55958)), Value(0.4))));
(void)({ const Value t87817 = p_44943; ({ const Value t87818[] = {Value(a2_44944), Value(0.01), Value((num(b_44945) - a2_44944)), Value(h4_44946), TX(4534), TX(4535), Value(0.0), Value(0.01)}; invoke(t87817, NM(158), SITE(55959), t87818, uint32_t(8)); }); });
{ double x_44947 = (a2_44944 + 0.22); double n3_44948 = 0.0;
for (; less(Value(x_44947), b_44945, 0); (void)(x_44947 = (x_44947 + 0.31)), (n3_44948 = (n3_44948 + 1.0))) {
(void)({ const Value t87820 = p_44943; ({ const Value t87821[] = {listed({listed({Value(x_44947), Value(h4_44946)}), listed({Value(({ double t87824 = ({ double t87822 = x_44947; (t87822 + (0.05 * std::sin((n3_44948 * 2.3)))); }); (t87824 + ((less(t_44936, Value(D10_44929), 0) && less(t_44936, Value(A3_44926), 1)) ? (0.012 * std::sin(({ double t87823 = (num(t_44936) * 5.0); (t87823 + n3_44948); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_44948) & i32(1.0))) ? TX(4536) : TX(4537)), Value(0.016)}; invoke(t87820, NM(204), SITE(55960), t87821, uint32_t(3)); }); });
} }
{ double x_44949 = (a2_44944 + 0.1);
for (; less(Value(x_44949), b_44945, 0); (void)(x_44949 = (x_44949 + 0.72))) {
(void)({ const Value t87826 = p_44943; ({ const Value t87827[] = {Value(x_44949), Value((h4_44946 - 0.02)), Value(function(w6101, "", 1, {}, 2)), Value((0.06 * std::sin((x_44949 * 5.0))))}; invoke(t87826, NM(458), SITE(55961), t87827, uint32_t(4)); }); });
} }
return undefined;
}
Value w6100(const Call& c) { (void)c; const Value G17_44924 = c.fn->held_()[0]; const Value t_44936 = c.fn->held_()[1]; const double D10_44929 = num(c.fn->held_()[2]); const double A3_44926 = num(c.fn->held_()[3]); return Value(f6100(c[0], G17_44924, t_44936, D10_44929, A3_44926)); }
// function 168970
Value w6142(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_45128 = truthy(c.fn->held_()[0]); const Value t_45137 = c.fn->held_()[1];  Value p2_45146 = c[0]; 
return (lift6_45128 ? ({ const Value t88196[] = {p2_45146, t_45137}; call(G.drainer_1822, undefined, t88196, uint32_t(2)); }) : ({ const Value t88197 = p2_45146; ({ const Value t88198[] = {Value((-0.23)), Value(0.0), Value(function(w6143, "", 1, {t_45137}, 2))}; invoke(t88197, NM(458), SITE(56161), t88198, uint32_t(3)); }); }));
}
// function 171551
Value w6241(const Call& c) { (void)c;     Value q2_45557 = c[0]; 
return ({ const Value t88919 = ({ Arr* t88916 = array(1); spread(t88916, ({ const Value t88917 = Value(toStr(q2_45557)); ({ const Value t88918[] = {regex(TX(4623), "g")}; invoke(t88917, NM(2342), SITE(56620), t88918, uint32_t(1)); }); })); Value{t88916}; }); ({ const Value t88920[] = {Value(function(w6242, "", 1, {}, 2))}; invoke(t88919, NM(16), SITE(56621), t88920, uint32_t(1)); }); });
}
// function 1280
Value w6653(const Call& c) { Globals& G = *now_; (void)c;   const double base10_47087 = num(c.fn->held_()[0]); const Value w_47082 = c.fn->held_()[1]; const bool two8_47084 = truthy(c.fn->held_()[2]); const Value h4_47083 = c.fn->held_()[3];  Value q2_47095 = c[0]; 
(void)({ const Value t93561 = get(G.C_30, NM(49), SITE(61181)); set(q2_47095, NM(27), t93561, SITE(61182)); t93561; });
(void)({ const Value t93562 = q2_47095; ({ const Value t93563[] = {Value(0.0), Value(base10_47087), w_47082, Value(1.0)}; invoke(t93562, NM(46), SITE(61183), t93563, uint32_t(4)); }); });
Value marks5_47096 = (two8_47084 ? listed({listed({Value(0.0), TX(2797)}), listed({Value(0.5), TX(252)}), listed({Value(1.0), TX(2797)})}) : listed({listed({Value(0.0), TX(2)}), listed({Value(0.25), TX(2)}), listed({Value(0.5), TX(2)}), listed({Value(0.75), TX(2)})}));
if (!two8_47084) {
(void)({ const Value t93564 = listed({TX(5210), TX(5211), TX(2742), TX(4001)}); ({ const Value t93565[] = {Value(function(w6654, "", 2, {q2_47095, w_47082, h4_47083}, 2))}; invoke(t93564, NM(21), SITE(61184), t93565, uint32_t(1)); }); });
}
for (Walk t93566(marks5_47096); t93566.next();) { const Value t93567 = listOf(t93566.now()); Value f3_47099 = element(t93567, 0.0); Value n4_47100 = element(t93567, 1.0);
{
(void)({ const Value t93568 = TX(428); set(q2_47095, NM(27), t93568, SITE(61185)); t93568; });
if (truthy(({ const Value t93569 = f3_47099; !truthy(t93569) ? t93569 : Value(less(f3_47099, Value(1.0), 0)); }))) {
(void)({ const Value t93570 = q2_47095; ({ const Value t93571[] = {Value((num(w_47082) * num(f3_47099))), Value(0.0), Value(1.0), Value(base10_47087)}; invoke(t93570, NM(46), SITE(61186), t93571, uint32_t(4)); }); });
}
(void)({ const Value t93572[] = {q2_47095, n4_47100, ({ const Value t93573[] = {Value(({ double t93574 = (num(f3_47099) * num(w_47082)); (t93574 + (truthy(f3_47099) ? 0.0 : 0.0)); })), Value(0.0), w_47082}; call(G.clamp_34, undefined, t93573, uint32_t(3)); }), Value((num(h4_47083) - 5.0)), Value(11.0), get(G.C_30, NM(280), SITE(61187)), (equal(f3_47099, Value(0.0)) ? TX(13) : (equal(f3_47099, Value(1.0)) ? TX(9) : TX(11)))}; call(G.label_55, undefined, t93572, uint32_t(7)); });
}
}
return undefined;
}
// draw 1326
Value w6662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_47115 = c[0]; 
Value x_47116 = ({ const Value t93601 = get(self, NM(78), SITE(61217)); invoke(t93601, NM(1224), SITE(61218), nullptr, uint32_t(0)); });
if ((!truthy(x_47116) || !truthy(get(self, NM(2553), SITE(61219))))) {
return undefined;
}
const Value t93602 = get(self, NM(78), SITE(61220)); needObject(t93602); Value w_47117 = get(t93602, NM(4), SITE(61221)); Value h4_47118 = get(t93602, NM(203), SITE(61222)); double foot8_47119 = 16.0; double H6_47120 = ((num(h4_47118) - foot8_47119) / 2.0); Value X_47121 = Value(function(w6663, "X", 1, {w_47117, self}, 2)); Value hi_47122 = ({ const Value t93603 = get(self, NM(2382), SITE(61223)); truthy(t93603) ? t93603 : get(self, NM(2553), SITE(61224)); }); Value best2_47123 = ({ const Value t93608 = ({ Value t93605; t93605 = ({ const Value t93606 = get(self, NM(362), SITE(61225)); if (t93606.none()) goto L93604; get(t93606, NM(2085), SITE(61226)); }); L93604: t93605; }); truthy(t93608) ? t93608 : ({ const Value t93607[] = {hi_47122}; call(G.peaks_52, undefined, t93607, uint32_t(1)); }); }); Value key7_47124 = ({ const Value t93612 = ({ const Value t93610 = ({ const Value t93609 = best2_47123; invoke(t93609, NM(573), SITE(61227), nullptr, uint32_t(0)); }); ({ const Value t93611[] = {get(global(NM(14), SITE(61228)), NM(15), SITE(61229))}; invoke(t93610, NM(16), SITE(61230), t93611, uint32_t(1)); }); }); invoke(t93612, NM(17), SITE(61231), nullptr, uint32_t(0)); });
if (!equal(key7_47124, get(self, NM(214), SITE(61232)))) {
{
(void)({ const Value t93613 = key7_47124; set(self, NM(214), t93613, SITE(61233)); t93613; });
(void)({ const bool t93614 = true; set(get(self, NM(78), SITE(61234)), NM(2430), Value(t93614), SITE(61235)); t93614; });
}
}
(void)({ const Value t93615 = get(self, NM(78), SITE(61236)); ({ const Value t93616[] = {Value(function(w6664, "", 1, {X_47121, h4_47118, Value(foot8_47119), w_47117, Value(H6_47120), hi_47122, best2_47123, self}, 2))}; invoke(t93615, NM(2538), SITE(61237), t93616, uint32_t(1)); }); });
Value S37_47125 = get(self, NM(362), SITE(61238));
if (truthy(S37_47125)) {
for (Walk t93617(listed({listed({get(S37_47125, NM(1311), SITE(61239)), TX(5212), Value(1.4)}), listed({get(S37_47125, NM(2269), SITE(61240)), get(G.C_30, NM(39), SITE(61241)), Value(1.8)})})); t93617.next();) { const Value t93618 = listOf(t93617.now()); Value l_47149 = element(t93618, 0.0); Value c2_47150 = element(t93618, 1.0); Value lw_47151 = element(t93618, 2.0);
{ Box* k_47152 = box(Value(0.0));
for (bool t93619 = false;; t93619 = true) { if (t93619) { k_47152 = box(k_47152->v); (k_47152->v = Value((num(k_47152->v) + 1.0)));
 } if (!less(k_47152->v, Value(2.0), 0)) break;
{
double y02_47153 = (H6_47120 * num(add(k_47152->v, Value(1.0))));
(void)({ const Value t93620 = c2_47150; set(x_47116, NM(179), t93620, SITE(61242)); t93620; });
(void)({ const Value t93621 = lw_47151; set(x_47116, NM(183), t93621, SITE(61243)); t93621; });
(void)({ const Value t93622 = TX(91); set(x_47116, NM(177), t93622, SITE(61244)); t93622; });
(void)({ const Value t93623 = x_47116; invoke(t93623, NM(180), SITE(61245), nullptr, uint32_t(0)); });
Box* on13_47154 = box(Value(false));
(void)({ const Value t93625 = ({ const Value t93624[] = {l_47149}; call(G.evened_53, undefined, t93624, uint32_t(1)); }); ({ const Value t93626[] = {Value(function(w6671, "", 2, {Value(reinterpret_cast<uint64_t>(k_47152), 0), X_47121, Value(y02_47153), Value(H6_47120), Value(reinterpret_cast<uint64_t>(on13_47154), 0), x_47116, self}, 2))}; invoke(t93625, NM(21), SITE(61246), t93626, uint32_t(1)); }); });
(void)({ const Value t93627 = x_47116; invoke(t93627, NM(184), SITE(61247), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t93628 = t_47115; !truthy(t93628) ? t93628 : Value(less(get(t_47115, NM(0), SITE(61248)), Value(200.0), 1)); }))) {
(void)({ const Value t93629 = listed({Value(Jmax(0.0, num(get(t_47115, NM(1919), SITE(61249))))), Value(Jmax(0.0, num(get(t_47115, NM(1), SITE(61250)))))}); ({ const Value t93630[] = {Value(function(w6672, "", 2, {Value(H6_47120), w_47117, X_47121, t_47115, x_47116, self}, 2))}; invoke(t93629, NM(21), SITE(61251), t93630, uint32_t(1)); }); });
}
return undefined;
}
// live 2430
Value w6761(const Call& c) { (void)c;   const Value num22_47201 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value DIN3_47205 = c.fn->held_()[2]; const Value fuel2_47198 = c.fn->held_()[3]; const Value water5_47197 = c.fn->held_()[4]; const Value clamp54_47194 = c.fn->held_()[5]; const Value clk2_47192 = c.fn->held_()[6];  Value p_47755 = c[0]; Value S37_47756 = c[1]; Value D10_47757 = c[2]; Value v_47758 = c[3]; 
Value t_47759 = get(v_47758, NM(153), SITE(62187)); bool hot3_47760 = ({ Value t95176 = get(v_47758, NM(0), SITE(62188)); less(t95176, get(S37_47756, NM(24), SITE(62189)), 1); }); Value W9_47761 = TX(5597);
if (truthy(({ const Value t95177 = get(v_47758, NM(132), SITE(62190)); !truthy(t95177) ? t95177 : Value(less(get(v_47758, NM(0), SITE(62191)), Value(30.0), 1)); }))) {
(void)({ const Value t95178 = p_47755; ({ const Value t95179[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_47760 ? TX(5598) : TX(4554)), ({ const Value t95180 = p_47755; ({ const Value t95181[] = {S37_47756, Value(0.0)}; invoke(t95180, NM(1425), SITE(62192), t95181, uint32_t(2)); }); }), ({ const Value t95182 = p_47755; ({ const Value t95183[] = {S37_47756, Value(({ Value t95184 = get(v_47758, NM(0), SITE(62193)); Jmin(num(t95184), num(get(S37_47756, NM(251), SITE(62194)))); }))}; invoke(t95182, NM(1425), SITE(62195), t95183, uint32_t(2)); }); })}; invoke(t95178, NM(48), SITE(62196), t95179, uint32_t(7)); }); });
}
{
Value w_47762 = ({ const Value t95185 = p_47755; ({ const Value t95186[] = {S37_47756, Value(({ Value t95187 = get(v_47758, NM(0), SITE(62197)); Jmin(num(t95187), num(get(S37_47756, NM(251), SITE(62198)))); }))}; invoke(t95185, NM(1425), SITE(62199), t95186, uint32_t(2)); }); }); double c2_47763 = std::cos(num(w_47762)); double s2_47764 = std::sin(num(w_47762));
if (truthy(get(v_47758, NM(132), SITE(62200)))) {
(void)({ const Value t95188 = p_47755; ({ const Value t95189[] = {TX(5598), Value(3.2), Value((38.0 + (c2_47763 * 58.0))), Value((s2_47764 * 58.0)), Value((38.0 + (c2_47763 * 89.0))), Value((s2_47764 * 89.0))}; invoke(t95188, NM(49), SITE(62201), t95189, uint32_t(6)); }); });
}
}
if (truthy(get(v_47758, NM(132), SITE(62202)))) {
{
(void)({ const Value t95190[] = {p_47755, get(v_47758, NM(1045), SITE(62203)), Value(38.0), Value((-8.0)), Value(34.0), W9_47761, Value(82.0)}; call(num22_47201, undefined, t95190, uint32_t(7)); });
(void)({ const Value t95191 = p_47755; ({ const Value t95192[] = {get(U2_47203, NM(146), SITE(62204)), Value(38.0), Value(18.0), Value(8.6), TX(5594), made(SHAPE(144), {Value(5.0)})}; invoke(t95191, NM(109), SITE(62205), t95192, uint32_t(6)); }); });
(void)({ const Value t95193 = p_47755; ({ const Value t95194[] = {get(v_47758, NM(38), SITE(62206)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t95195 = v_47758; ({ const Value t95196[] = {TX(5283), TX(3967)}; invoke(t95195, NM(269), SITE(62207), t95196, uint32_t(2)); }); }), ({ Obj* t95197 = object(2); copyInto(t95197, DIN3_47205); t95197->put(NM(2433), Value(24.0)); Value{t95197}; })}; invoke(t95193, NM(2582), SITE(62208), t95194, uint32_t(6)); }); });
(void)({ const Value t95200 = listed({listed({Value(4.0), ({ const Value t95198[] = {t_47759, D10_47757}; call(fuel2_47198, undefined, t95198, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t95199[] = {t_47759}; call(water5_47197, undefined, t95199, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t95201[] = {Value(function(w6762, "", 1, {p_47755, clamp54_47194, W9_47761}, 2))}; invoke(t95200, NM(21), SITE(62209), t95201, uint32_t(1)); }); });
}
}
{
Value w_47769 = ({ const Value t95202[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t95203[] = {({ const Value t95204 = get(t_47759, NM(1994), SITE(62210)); !t95204.none() ? t95204 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp54_47194, undefined, t95203, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_47192, undefined, t95202, uint32_t(1)); });
(void)({ const Value t95205 = p_47755; ({ const Value t95206[] = {Value((-100.0)), Value((-8.0)), w_47769, TX(5273), Value(27.0), Value(3.0), TX(5599), Value(6.0)}; invoke(t95205, NM(681), SITE(62211), t95206, uint32_t(8)); }); });
(void)({ const Value t95207 = p_47755; ({ const Value t95208[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(476)}; invoke(t95207, NM(262), SITE(62212), t95208, uint32_t(4)); }); });
(void)({ const Value t95209 = p_47755; ({ const Value t95210[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(5392)}; invoke(t95209, NM(48), SITE(62213), t95210, uint32_t(5)); }); });
}
return undefined;
}
// function 2692
Value w6784(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47918 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value N8_47923 = c.fn->held_()[3]; const Value hub2_47924 = c.fn->held_()[4];  Value f3_47925 = c[0]; Value i_47926 = c[1]; 
const Value t95595 = listOf(element(get(self, NM(1191), SITE(62433)), i_47926)); Value x_47927 = element(t95595, 0.0); Value y_47928 = element(t95595, 1.0); double r_47929 = (less(i_47926, Value(2.0), 0) ? 15.0 : 11.6);
(void)({ const Value t95596 = p_47918; ({ const Value t95597[] = {x_47927, add(y_47928, Value(6.0)), ({ const Value t95598[] = {Value(((-60.0) + (120.0 * num(({ const Value t95599[] = {f3_47925, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t95599, uint32_t(3)); })))))}; call(clk2_47192, undefined, t95598, uint32_t(1)); }), TX(5302), Value(r_47929), Value(2.0), N8_47923, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t95596, NM(681), SITE(62434), t95597, uint32_t(9)); }); });
(void)({ const Value t95600 = p_47918; ({ const Value t95601[] = {x_47927, add(y_47928, Value(6.0)), Value(3.0), hub2_47924}; invoke(t95600, NM(262), SITE(62435), t95601, uint32_t(4)); }); });
return undefined;
}
// max 3260
Value w6833(const Call& c) { (void)c;     Value r_48289 = c[0]; 
return Value((std::ceil(((num(r_48289) * 1.1) / 1000.0)) * 1000.0));
}
// kitOf 4168
Value w6867(const Call& c) { Globals& G = *now_; (void)c;     Value place9_48508 = c[0]; 
return ({ const Value t96965 = ({ const Value t96963 = ({ const Value t96961 = global(NM(51), SITE(63218)); ({ const Value t96962[] = {G.KITS_122}; invoke(t96961, NM(469), SITE(63219), t96962, uint32_t(1)); }); }); ({ const Value t96964[] = {Value(function(w6868, "", 1, {place9_48508}, 2))}; invoke(t96963, NM(381), SITE(63220), t96964, uint32_t(1)); }); }); truthy(t96965) ? t96965 : TX(2); });
}
// up 5556
Value w7012(const Call& c) { (void)c;     Value f3_49319 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_49319) * 1.5)))));
}
// trackZ 9059
Value w7409(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51083 = c[0]; Value k_51084 = c[1]; 
double e_51085 = ({ double t103494 = (truthy(double(i32(num(k_51084)) & i32(1.0))) ? 1.0 : (-1.0)); (t103494 * G.TRACK_289); }); double l_51086 = double(i32(num(k_51084)) >> (u32(1.0) & 31)); double n3_51087 = Jround(num(add(get(q2_51083, NM(146), SITE(68370)), Value(0.3))));
return ((l_51086 < n3_51087) ? Value((({ double t103496 = G.OURS_265; (t103496 + ({ double t103495 = G.LANE_264; (t103495 * Jmin(l_51086, (num(get(q2_51083, NM(146), SITE(68371))) - 1.0))); })); }) + e_51085)) : add(({ Value t103499 = ({ const Value t103497[] = {q2_51083}; call(G.base_271, undefined, t103497, uint32_t(1)); }); add(t103499, Value(({ double t103498 = G.LANE_264; (t103498 * Jmin((l_51086 - n3_51087), Jmax(0.0, (num(get(q2_51083, NM(265), SITE(68372))) - 1.0)))); }))); }), Value(e_51085)));
}
// scale 11773
Value w7576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_51871 = c[0]; Value b_51872 = c[1]; 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = false);
(void)(G.kx_482 = Value((num(G.kx_482) * num(a2_51871))));
(void)(G.ky_483 = Value((num(G.ky_483) * num(b_51872))));
(void)({ const Value t104785 = get(G.P2_472, NM(176), SITE(69351)); ({ const Value t104786[] = {self, a2_51871, b_51872}; invoke(t104785, NM(237), SITE(69352), t104786, uint32_t(3)); }); });
return undefined;
}
// sill 11915
Value w7580(const Call& c) { (void)c;     Value z_51890 = c[0]; Value edge5_51891 = c[1]; 
return Value((({ double t104807 = (3.75 * num(z_51890)); (t104807 / num(add(edge5_51891, Value(0.6)))); }) - 4.6));
}
// function 12008
Value w7596(const Call& c) { (void)c;     Value p_51965 = c[0]; Value q2_51966 = c[1]; 
return Value(({ bool t104948 = equal(get(q2_51966, NM(57), SITE(69510)), TX(2160)); (double(t104948) - double(equal(get(p_51965, NM(57), SITE(69511)), TX(2160)))); }));
}
// lit3 13345
Value w7701(const Call& c) { (void)c;     Value K_52600 = c[0]; Value T5_52601 = c[1]; 
const Value t106585 = K_52600; needObject(t106585); Value c2_52602 = get(t106585, NM(160), SITE(70545)); Value L3_52603 = get(t106585, NM(192), SITE(70546)); Value css12_52604 = get(t106585, NM(263), SITE(70547)); Value mixc17_52605 = get(t106585, NM(264), SITE(70548)); Value v_52606 = ({ const Value t106586 = L3_52603; ({ const Value t106587[] = {Value(0.18)}; invoke(t106586, NM(294), SITE(70549), t106587, uint32_t(1)); }); }); Value base10_52607 = get(T5_52601, NM(270), SITE(70550));
if (less(v_52606, Value(0.02), 0)) {
return T5_52601;
}
Value made4_52608 = construct(global(NM(423), SITE(70551)), nullptr, uint32_t(0)); Value mat5_52609 = Value(function(w7702, "mat5", 2, {base10_52607, made4_52608, mixc17_52605, K_52600, T5_52601, L3_52603, css12_52604, v_52606, c2_52602}, 2));
(void)({ const Value t106588 = get(base10_52607, NM(292), SITE(70552)); set(mat5_52609, NM(292), t106588, SITE(70553)); t106588; });
return ({ Obj* t106589 = object(2); copyInto(t106589, T5_52601); t106589->put(NM(270), mat5_52609); Value{t106589}; });
}
// r 13553
Value w7728(const Call& c) { Globals& G = *now_; (void)c;   const Value i_52707 = c.fn->held_()[0]; const Value e_52709 = c.fn->held_()[1];  Value q2_52711 = c[0]; 
return ({ const Value t106813[] = {get(i_52707, NM(137), SITE(70722)), e_52709, q2_52711}; call(G.hash_260, undefined, t106813, uint32_t(3)); });
}
// function 14031
Value w7787(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t107489 = ({ const Value t107487 = G.FAMILY_628; ({ const Value t107488[] = {Value(12.0)}; invoke(t107487, NM(203), SITE(71170), t107488, uint32_t(1)); }); }); add(t107489, get(G.FAMILY_628, NM(153), SITE(71171))); });
}
// function 14860
Value w7881(const Call& c) { (void)c;   const Value c2_53411 = c.fn->held_()[0]; const Value X_53415 = c.fn->held_()[1]; const Value m3_53414 = c.fn->held_()[2]; const Value y_53416 = c.fn->held_()[3];  const Value t108742 = listOf(c[0]); Value a2_53428 = element(t108742, 0.0); Value b_53429 = element(t108742, 1.0); Value e_53430 = c[1]; 
return ({ const Value t108743 = c2_53411; const Value t108744 = element(t108743, (truthy(e_53430) ? TX(116) : TX(117))); ({ const Value t108745[] = {add(X_53415, Value((num(a2_53428) * num(m3_53414)))), Value((num(y_53416) - (num(b_53429) * num(m3_53414))))}; call(t108744, t108743, t108745, uint32_t(2)); }); });
}
// has 18139
Value w8117(const Call& c) { (void)c;     Value R5_55190 = c[0]; 
return get(R5_55190, NM(2738), SITE(75391));
}
// disc 19313
Value w8199(const Call& c) { (void)c;   const Value P15_55502 = c.fn->held_()[0];  Value a2_55506 = c[0]; Value b_55507 = c[1]; Value r_55508 = c[2]; Value k_55509 = c[3]; Value s2_55510 = c[4]; 
return ({ const Value t114557 = P15_55502; ({ const Value t114558[] = {a2_55506, Value(((num(b_55507) * 0.2) + 0.72)), r_55508, k_55509, s2_55510}; invoke(t114557, NM(262), SITE(75805), t114558, uint32_t(5)); }); });
}
// busker 19608
Value w8222(const Call& c) { Globals& G = *now_; (void)c;     Value K_55671 = c[0]; Value q2_55672 = c[1]; Value T5_55673 = c[2]; 
if (!truthy(({ const Value t114992[] = {K_55671}; call(G.out_781, undefined, t114992, uint32_t(1)); }))) {
return undefined;
}
Value P15_55674 = f139(K_55671, T5_55673, undefined); double t_55675 = (num(get(K_55671, NM(154), SITE(76069))) * 5.0);
(void)({ const Value t114993[] = {K_55671, q2_55672, Value(0.0), made(SHAPE(1349), {TX(107), Value(1.0), Value(2.0), TX(6738)})}; call(G.one2_783, undefined, t114993, uint32_t(4)); });
(void)({ const Value t114994 = P15_55674; ({ const Value t114995[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t114994, NM(278), SITE(76070), t114995, uint32_t(5)); }); });
(void)({ const Value t114996 = P15_55674; ({ const Value t114997[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_55675))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t114996, NM(276), SITE(76071), t114997, uint32_t(3)); }); });
(void)({ const Value t114998 = P15_55674; ({ const Value t114999[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t114998, NM(278), SITE(76072), t114999, uint32_t(5)); }); });
{ double e_55676 = 0.0;
for (; (e_55676 < 5.0); (e_55676 = (e_55676 + 1.0))) {
(void)({ const Value t115001[] = {K_55671, q2_55672, Value((2.6 + (e_55676 * 0.85))), made(SHAPE(1346), {Value((-1.0)), ((e_55676 == 2.0) ? TX(1291) : TX(70))}), Value((e_55676 + 1.0))}; call(G.one2_783, undefined, t115001, uint32_t(5)); });
} }
(void)({ const Value t115002 = K_55671; ({ const Value t115003[] = {add(get(q2_55672, NM(78), SITE(76073)), Value(2.0)), get(q2_55672, NM(139), SITE(76074)), ({ const Value t115004[] = {K_55671, add(get(q2_55672, NM(141), SITE(76075)), Value(9.0)), made(SHAPE(231), {Value((-1.0))})}; call(G.kids_469, undefined, t115004, uint32_t(3)); })}; invoke(t115002, NM(157), SITE(76076), t115003, uint32_t(3)); }); });
return undefined;
}
// worn 23085
Value w8381(const Call& c) { Globals& G = *now_; (void)c;     Value i_56359 = c[0]; 
return ({ const Value t116363[] = {i_56359, ({ const Value t116365 = element(G.mine_922, i_56359); !t116365.none() ? t116365 : ({ const Value t116364[] = {i_56359}; call(G.first_921, undefined, t116364, uint32_t(1)); }); })}; call(G.paintOf_919, undefined, t116363, uint32_t(2)); });
}
// caravan 28121
Value w8490(const Call& c) { Globals& G = *now_; (void)c;     Value r_56677 = c[0]; 
return listed({({ Value t117021 = G.CARS_1035; element(t117021, (truthy(({ const Value t117019 = r_56677; ({ const Value t117020[] = {TX(2131)}; invoke(t117019, NM(380), SITE(77102), t117020, uint32_t(1)); }); })) ? TX(2131) : TX(2133))); }), ({ Value t117024 = G.TOW_1036; element(t117024, (truthy(({ const Value t117022 = r_56677; ({ const Value t117023[] = {TX(2647)}; invoke(t117022, NM(614), SITE(77103), t117023, uint32_t(1)); }); })) ? TX(2646) : TX(640))); })});
}
// constructor 29709
Value w8595(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_57084 = c[0]; 
(void)({ const Value t118148 = T5_57084; set(self, NM(562), t118148, SITE(78214)); t118148; });
(void)({ const Value t118149 = made(SHAPE(1403), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1888), t118149, SITE(78215)); t118149; });
(void)({ const Value t118150 = self; invoke(t118150, NM(1313), SITE(78216), nullptr, uint32_t(0)); });
(void)({ const Value t118151 = null; set(self, NM(526), t118151, SITE(78217)); t118151; });
(void)({ const Value t118152 = null; set(self, NM(1469), t118152, SITE(78218)); t118152; });
return self;
}
// plan 30814
Value w8703(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T5_57640 = get(self, NM(562), SITE(79593)); Value q2_57641 = get(T5_57640, NM(496), SITE(79594)); Value a2_57642 = get(self, NM(1471), SITE(79595)); Value fast_57643 = get(T5_57640, NM(1090), SITE(79596)); double top3_57644 = ({ double t119479 = (truthy(fast_57643) ? 1.55 : 0.95); Jmin(t119479, (std::fabs(num(get(T5_57640, NM(188), SITE(79597)))) * 0.11)); }); double acc_57645 = (truthy(fast_57643) ? 2.6 : 1.05);
Value x_57646 = get(T5_57640, NM(581), SITE(79598)); Value u_57647 = get(T5_57640, NM(1500), SITE(79599));
{ double i_57648 = 0.0;
for (; ({ double t119481 = i_57648; (t119481 <= G.SEE_1145); }); (i_57648 = (i_57648 + 1.0))) {
{
(void)({ double t119485 = i_57648; ({ const Value t119484 = ({ const Value t119482 = self; ({ const Value t119483[] = {x_57646, q2_57641}; invoke(t119482, NM(8), SITE(79600), t119483, uint32_t(2)); }); }); put(a2_57642, Value(t119485), t119484); t119484; }); });
{ double j_57649 = 0.0;
for (; (j_57649 < 2.0); (j_57649 = (j_57649 + 1.0))) {
{
double d_57650 = ({ Value t119487 = get(self, NM(2810), SITE(79601)); (num(t119487) - num(x_57646)); }); Value w_57651 = ({ const Value t119488[] = {Value((Jsign(d_57650) * Jmin((4.5 * std::fabs(d_57650)), std::sqrt(((1.7 * acc_57645) * std::fabs(d_57650)))))), Value((-top3_57644)), Value(top3_57644)}; call(G.clamp4_256, undefined, t119488, uint32_t(3)); });
double b_57652 = (({ double t119489 = (((std::fabs(num(w_57651)) < std::fabs(num(u_57647))) || ((num(w_57651) * num(u_57647)) < 0.0)) ? Jmax(acc_57645, 2.2) : acc_57645); (t119489 * G.STEP2_1144); }) / 2.0);
(void)(u_57647 = ({ Value t119491 = u_57647; add(t119491, ({ const Value t119490[] = {Value((num(w_57651) - num(u_57647))), Value((-b_57652)), Value(b_57652)}; call(G.clamp4_256, undefined, t119490, uint32_t(3)); })); }));
(void)(x_57646 = ({ Value t119493 = x_57646; add(t119493, Value((({ Value t119492 = u_57647; (num(t119492) * G.STEP2_1144); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// drive 33134
Value w8867(const Call& c) { Globals& G = *now_; (void)c;     Value t_58614 = c[0]; 
return made(SHAPE(1451), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t122638[] = {Value((num(t_58614) * 5.0))}; call(G.sin2_1192, undefined, t122638, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t122639[] = {Value((num(t_58614) * 0.8))}; call(G.sin2_1192, undefined, t122639, uint32_t(1)); }))))});
}
// sweep 33205
Value w8911(const Call& c) { Globals& G = *now_; (void)c;     Value t_58663 = c[0]; 
return made(SHAPE(1455), {listed({Value((0.3 + (0.08 * num(({ const Value t122730[] = {Value((num(t_58663) * 3.0))}; call(G.sin2_1192, undefined, t122730, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t122731[] = {Value((num(t_58663) * 3.0))}; call(G.sin2_1192, undefined, t122731, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// at3 36517
Value w8995(const Call& c) { Globals& G = *now_; (void)c;     Value l_58904 = c[0]; Value x_58905 = c[1]; 
{ double i_58906 = 0.0;
for (; ({ double t123121 = (i_58906 + 1.0); less(Value(t123121), lengthOf(l_58904, SITE(83241)), 0); }); (i_58906 = (i_58906 + 1.0))) {
{
const Value t123122 = listOf(listed({element(l_58904, i_58906), element(l_58904, (i_58906 + 1.0))})); Value a2_58907 = element(t123122, 0.0); Value b_58908 = element(t123122, 1.0);
if (((({ double t123123 = (num(x_58905) - num(element(a2_58907, 0.0))); (t123123 * (num(x_58905) - num(element(b_58908, 0.0)))); }) <= 0.0) && ({ Value t123124 = element(a2_58907, 0.0); !equal(t123124, element(b_58908, 0.0)); }))) {
return ({ const Value t123125[] = {element(a2_58907, 1.0), element(b_58908, 1.0), Value(({ double t123127 = (num(x_58905) - num(element(a2_58907, 0.0))); (t123127 / ({ Value t123126 = element(b_58908, 0.0); (num(t123126) - num(element(a2_58907, 0.0))); })); }))}; call(G.mix3_257, undefined, t123125, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// constructor 37324
Value w9030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_59020 = c[0]; Value land2_59021 = c[1]; 
(void)({ const Value t123313 = w_59020; set(self, NM(4), t123313, SITE(83350)); t123313; });
(void)({ const Value t123314 = land2_59021; set(self, NM(79), t123314, SITE(83351)); t123314; });
(void)({ const bool t123315 = (equal(get(get(w_59020, NM(79), SITE(83352)), NM(50), SITE(83353)), TX(64)) && !truthy(get(w_59020, NM(123), SITE(83354)))); set(self, NM(351), Value(t123315), SITE(83355)); t123315; });
(void)({ const Value t123316 = listed({construct(global(NM(423), SITE(83356)), nullptr, uint32_t(0)), construct(global(NM(423), SITE(83357)), nullptr, uint32_t(0))}); set(self, NM(121), t123316, SITE(83358)); t123316; });
(void)({ const Value t123317 = listed({construct(global(NM(423), SITE(83359)), nullptr, uint32_t(0)), construct(global(NM(423), SITE(83360)), nullptr, uint32_t(0)), construct(global(NM(423), SITE(83361)), nullptr, uint32_t(0)), construct(global(NM(423), SITE(83362)), nullptr, uint32_t(0))}); set(self, NM(644), t123317, SITE(83363)); t123317; });
(void)({ const Value t123318 = (truthy(get(self, NM(351), SITE(83365))) ? construct(global(NM(483), SITE(83364)), nullptr, uint32_t(0)) : G.WHEELS_1333); set(self, NM(1470), t123318, SITE(83366)); t123318; });
return self;
}
// DRESS 37771
Value w9095(const Call& c) { (void)c;     Value q__59293 = c[0]; 
return Value(!!truthy(({ const Value t123869 = ({ const Value t123868 = ({ const Value t123867 = q__59293; !truthy(t123867) ? t123867 : get(q__59293, NM(203), SITE(83766)); }); !truthy(t123868) ? t123868 : get(q__59293, NM(254), SITE(83767)); }); !truthy(t123869) ? t123869 : Value(less(get(q__59293, NM(455), SITE(83768)), Value(1.1), 0)); })));
}
// function 39334
Value w9214(const Call& c) { (void)c;   const Value g_59820 = c.fn->held_()[0]; const Value lane3_59807 = c.fn->held_()[1];  Value q2_59821 = c[0]; 
return Value(((((!equal(q2_59821, g_59820) && equal(get(q2_59821, NM(549), SITE(84904)), lane3_59807)) && less(get(q2_59821, NM(153), SITE(84905)), Value(0.0), 3)) && ({ Value t125657 = get(q2_59821, NM(78), SITE(84906)); less(t125657, get(g_59820, NM(78), SITE(84907)), 1); })) && ({ Value t125658 = get(q2_59821, NM(78), SITE(84908)); less(t125658, get(g_59820, NM(1058), SITE(84909)), 0); })));
}
// lid 39885
Value w9256(const Call& c) { Globals& G = *now_; (void)c;     Value B13_59989 = c[0]; Value look7_59990 = c[1]; Value P15_59991 = c[2]; Value a2_59992 = c[3]; Value b_59993 = c[4]; Value y_59994 = c[5]; Value h4_59995 = c[6]; 
Value col_59996 = ({ const Value t126234[] = {get(look7_59990, NM(279), SITE(85534))}; call(P15_59991, undefined, t126234, uint32_t(1)); });
if (equal(get(look7_59990, NM(57), SITE(85535)), TX(194))) {
{
(void)({ const Value t126235 = B13_59989; ({ const Value t126236[] = {Value((num(a2_59992) - 0.4)), y_59994, Value(((num(b_59993) - num(a2_59992)) + 0.8)), Value(0.34), col_59996}; invoke(t126235, NM(245), SITE(85536), t126236, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_59990, NM(57), SITE(85537)), TX(989))) {
{
(void)({ const Value t126237 = B13_59989; ({ const Value t126238[] = {listed({listed({Value((num(a2_59992) - 0.6)), Value((num(y_59994) - 0.18))}), listed({add(a2_59992, Value(0.5)), add(y_59994, Value((num(h4_59995) * 0.9)))}), listed({Value((num(add(a2_59992, b_59993)) / 2.0)), add(y_59994, Value((num(h4_59995) * 1.15)))}), listed({Value((num(b_59993) - 0.5)), add(y_59994, Value((num(h4_59995) * 0.9)))}), listed({add(b_59993, Value(0.6)), Value((num(y_59994) - 0.18))})}), col_59996}; invoke(t126237, NM(307), SITE(85538), t126238, uint32_t(2)); }); });
Value l2_59998 = Value(array());
{ double q2_59999 = 0.0;
for (; (q2_59999 < 11.0); (q2_59999 = (q2_59999 + 1.0))) {
{
double u_60000 = (q2_59999 / 10.0);
(void)({ const Value t126240 = l2_59998; ({ const Value t126241[] = {listed({listed({Value(({ double t126242 = (num(a2_59992) - 0.4); (t126242 + (((num(b_59993) - num(a2_59992)) + 0.8) * u_60000)); })), Value((num(y_59994) - 0.12))}), listed({({ const Value t126243[] = {add(a2_59992, Value(0.7)), Value((num(b_59993) - 0.7)), Value(u_60000)}; call(G.mix3_257, undefined, t126243, uint32_t(3)); }), add(y_59994, Value((num(h4_59995) * 0.85)))})})}; invoke(t126240, NM(2), SITE(85539), t126241, uint32_t(1)); }); });
}
} }
(void)({ const Value t126244 = B13_59989; ({ const Value t126245[] = {l2_59998, Value(0.7), Value(0.35)}; invoke(t126244, NM(276), SITE(85540), t126245, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_59990, NM(57), SITE(85541)), TX(953))) {
{
(void)({ const Value t126246 = B13_59989; ({ const Value t126247[] = {listed({listed({Value((num(a2_59992) - 0.8)), add(y_59994, Value(0.16))}), listed({Value((num(a2_59992) - 0.3)), y_59994}), listed({add(b_59993, Value(0.3)), y_59994}), listed({add(b_59993, Value(0.8)), add(y_59994, Value(0.16))}), listed({Value((num(b_59993) - 0.5)), add(y_59994, h4_59995)}), listed({add(a2_59992, Value(0.5)), add(y_59994, h4_59995)})}), col_59996}; invoke(t126246, NM(307), SITE(85542), t126247, uint32_t(2)); }); });
(void)({ const Value t126248 = B13_59989; ({ const Value t126249[] = {add(a2_59992, Value(0.4)), Value((num(add(y_59994, h4_59995)) - 0.06)), Value(((num(b_59993) - num(a2_59992)) - 0.8)), Value(0.14), ({ const Value t126250[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P15_59991, undefined, t126250, uint32_t(1)); })}; invoke(t126248, NM(245), SITE(85543), t126249, uint32_t(5)); }); });
}
} else {
(void)({ const Value t126251 = B13_59989; ({ const Value t126252[] = {listed({listed({Value((num(a2_59992) - 0.5)), y_59994}), listed({add(a2_59992, Value(0.2)), add(y_59994, h4_59995)}), listed({Value((num(b_59993) - 0.2)), add(y_59994, h4_59995)}), listed({add(b_59993, Value(0.5)), y_59994})}), col_59996}; invoke(t126251, NM(307), SITE(85544), t126252, uint32_t(2)); }); });
}
Value l_59997 = Value(array());
{ double q2_60001 = 1.0;
for (; (q2_60001 < 4.0); (q2_60001 = (q2_60001 + 1.0))) {
(void)({ const Value t126254 = l_59997; ({ const Value t126255[] = {listed({listed({Value((num(a2_59992) - 0.3)), add(y_59994, Value(((num(h4_59995) * q2_60001) / 4.0)))}), listed({add(b_59993, Value(0.3)), add(y_59994, Value(((num(h4_59995) * q2_60001) / 4.0)))})})}; invoke(t126254, NM(2), SITE(85545), t126255, uint32_t(1)); }); });
} }
(void)({ const Value t126256 = B13_59989; ({ const Value t126257[] = {l_59997, Value(0.7), Value(0.3)}; invoke(t126256, NM(276), SITE(85546), t126257, uint32_t(3)); }); });
if ((less(get(look7_59990, NM(273), SITE(85547)), Value(0.25), 1) && equal(get(look7_59990, NM(57), SITE(85548)), TX(190)))) {
{
double s2_60002 = (0.3 * num(get(look7_59990, NM(273), SITE(85549))));
(void)({ const Value t126258 = B13_59989; ({ const Value t126259[] = {listed({listed({Value((num(a2_59992) - 0.42)), add(y_59994, Value(0.16))}), listed({add(a2_59992, Value(0.16)), add(y_59994, h4_59995)}), listed({add(a2_59992, Value(0.3)), add(add(y_59994, h4_59995), Value(s2_60002))}), listed({Value((num(b_59993) - 0.3)), add(add(y_59994, h4_59995), Value(s2_60002))}), listed({Value((num(b_59993) - 0.16)), add(y_59994, h4_59995)}), listed({add(b_59993, Value(0.42)), add(y_59994, Value(0.16))}), listed({add(b_59993, Value(0.1)), add(y_59994, Value(0.3))}), listed({({ const Value t126260[] = {a2_59992, b_59993, Value(0.7)}; call(G.mix3_257, undefined, t126260, uint32_t(3)); }), add(y_59994, Value(0.2))}), listed({({ const Value t126261[] = {a2_59992, b_59993, Value(0.45)}; call(G.mix3_257, undefined, t126261, uint32_t(3)); }), add(y_59994, Value(0.36))}), listed({({ const Value t126262[] = {a2_59992, b_59993, Value(0.2)}; call(G.mix3_257, undefined, t126262, uint32_t(3)); }), add(y_59994, Value(0.22))})}), get(look7_59990, NM(1036), SITE(85550))}; invoke(t126258, NM(307), SITE(85551), t126259, uint32_t(2)); }); });
}
}
return undefined;
}
// function 39985
static Sleeper g9258(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who3_60003 = c.fn->held_()[0]; const Value o_60005 = c.fn->held_()[1]; const Value list5_60004 = c.fn->held_()[2]; Value S37_60006 = c[0]; 
Value a2_60007 = ({ const Value t126264 = S37_60006; ({ const Value t126265[] = {(equal(Value(kindOf(who3_60003)), TX(125)) ? ({ const Value t126266[] = {S37_60006}; call(who3_60003, undefined, t126266, uint32_t(1)); }) : (truthy(({ const Value t126269 = global(NM(175), SITE(85553)); ({ const Value t126270[] = {who3_60003}; invoke(t126269, NM(1504), SITE(85554), t126270, uint32_t(1)); }); })) ? ({ const Value t126267 = S37_60006; ({ const Value t126268[] = {who3_60003}; invoke(t126267, NM(1063), SITE(85552), t126268, uint32_t(1)); }); }) : who3_60003)), get(o_60005, NM(131), SITE(85555))}; invoke(t126264, NM(1064), SITE(85556), t126265, uint32_t(2)); }); });
if (truthy(get(o_60005, NM(58), SITE(85557)))) {
(void)({ const Value t126273 = (equal(Value(kindOf(get(o_60005, NM(58), SITE(85560)))), TX(125)) ? ({ const Value t126271 = o_60005; ({ const Value t126272[] = {S37_60006}; invoke(t126271, NM(58), SITE(85558), t126272, uint32_t(1)); }); }) : get(o_60005, NM(58), SITE(85559))); set(a2_60007, NM(58), t126273, SITE(85561)); t126273; });
}
Value t_60008 = ({ const Value t126281 = get(o_60005, NM(684), SITE(85562)); !truthy(t126281) ? t126281 : ({ const Value t126274 = S37_60006; ({ const Value t126275[] = {element(get(o_60005, NM(684), SITE(85563)), 0.0), ({ Value t126277 = get(S37_60006, NM(7), SITE(85564)); add(t126277, ({ const Value t126276 = element(get(o_60005, NM(684), SITE(85565)), 1.0); !t126276.none() ? t126276 : Value(0.8); })); }), ({ Value t126279 = get(S37_60006, NM(139), SITE(85566)); add(t126279, ({ const Value t126278 = element(get(o_60005, NM(684), SITE(85567)), 2.0); !t126278.none() ? t126278 : Value((-0.05)); })); }), ({ const Value t126280 = element(get(o_60005, NM(684), SITE(85568)), 3.0); truthy(t126280) ? t126280 : Value(object()); })}; invoke(t126274, NM(684), SITE(85569), t126275, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t126282 = a2_60007; ({ const Value t126283[] = {get(S37_60006, NM(7), SITE(85570)), get(S37_60006, NM(139), SITE(85571)), get(o_60005, NM(1062), SITE(85572))}; invoke(t126282, NM(1062), SITE(85573), t126283, uint32_t(3)); }); })});
for (Walk t126284(list5_60004); t126284.next();) { const Value t126285 = listOf(t126284.now()); Value pose3_60009 = element(t126285, 0.0); Value p_60010 = element(t126285, 1.0); Value q2_60011 = element(t126285, 2.0); Value t126286 = element(t126285, 3.0); if (t126286.undef()) t126286 = Value(object()); Value m3_60012 = t126286;
{
if (truthy(({ const Value t126289 = get(m3_60012, NM(1060), SITE(85574)); !truthy(t126289) ? t126289 : Value(!truthy(({ const Value t126287 = S37_60006; ({ const Value t126288[] = {get(m3_60012, NM(1060), SITE(85575))}; invoke(t126287, NM(254), SITE(85576), t126288, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t126290 = m3_60012; needObject(t126290); Value snd_60013 = get(t126290, NM(1048), SITE(85577)); Value t126291 = get(t126290, NM(1049), SITE(85578)); if (t126291.undef()) t126291 = Value((-20.0)); Value dB_60014 = t126291; Value chance_60015 = get(t126290, NM(1060), SITE(85579)); Value rest5_60016 = restOf(t126290, {NM(1048), NM(1049), NM(1060)});
if (truthy(snd_60013)) {
(void)({ const Value t126292 = S37_60006; ({ const Value t126293[] = {snd_60013, dB_60014, a2_60007, Value(0.3)}; invoke(t126292, NM(1048), SITE(85580), t126293, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t126294 = a2_60007; ({ const Value t126295[] = {pose3_60009, ({ const Value t126296 = S37_60006; ({ const Value t126297[] = {p_60010, q2_60011}; invoke(t126296, NM(146), SITE(85581), t126297, uint32_t(2)); }); }), ({ Obj* t126298 = object(2); copyInto(t126298, ((isIn(TX(6965), rest5_60016) || !truthy(get(o_60005, NM(58), SITE(85583)))) ? Value(object()) : made(SHAPE(140), {get(a2_60007, NM(58), SITE(85582))}))); copyInto(t126298, rest5_60016); Value{t126298}; })}; invoke(t126294, NM(1066), SITE(85584), t126295, uint32_t(3)); }); })});
}
}
if (truthy(t_60008)) {
(void)({ const bool t126299 = true; set(t_60008, NM(1070), Value(t126299), SITE(85585)); t126299; });
}
if (truthy(get(o_60005, NM(1057), SITE(85586)))) {
(void)({ const Value t126300 = ({ 0.0; undefined; }); set(a2_60007, NM(58), t126300, SITE(85587)); t126300; });
}
(void)(co_await Each{({ const Value t126301 = a2_60007; ({ const Value t126302[] = {({ const Value t126303 = get(o_60005, NM(534), SITE(85588)); truthy(t126303) ? t126303 : Value(0.0); }), get(o_60005, NM(1062), SITE(85589))}; invoke(t126301, NM(581), SITE(85590), t126302, uint32_t(2)); }); })});
co_return undefined;
}
Value w9258(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9258(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40068
static Sleeper g9271(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_60048 = c.fn->held_()[0]; const Value eat_60049 = c.fn->held_()[1]; Value S37_60050 = c[0]; 
Value c2_60051 = ({ const Value t126470 = S37_60050; ({ const Value t126471[] = {TX(1491), get(S37_60050, NM(7), SITE(85706)), get(S37_60050, NM(139), SITE(85707)), ({ Obj* t126472 = object(3); t126472->put(NM(326), Value(1.6)); copyInto(t126472, get(o_60048, NM(1053), SITE(85708))); t126472->put(NM(39), ({ const Value t126481 = (({ Value t126477 = get(get(S37_60050, NM(1015), SITE(85715)), NM(54), SITE(85716)); equal(t126477, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t126473[] = {get(get(S37_60050, NM(1015), SITE(85709)), NM(4), SITE(85710)), get(get(S37_60050, NM(1015), SITE(85711)), NM(54), SITE(85712)), ({ Value t126475; t126475 = ({ const Value t126476 = get(o_60048, NM(1053), SITE(85713)); if (t126476.none()) goto L126474; get(t126476, NM(39), SITE(85714)); }); L126474: t126475; })}; call(G.wordAt_343, undefined, t126473, uint32_t(3)); })); !t126481.none() ? t126481 : ({ Value t126479; t126479 = ({ const Value t126480 = get(o_60048, NM(1053), SITE(85717)); if (t126480.none()) goto L126478; get(t126480, NM(39), SITE(85718)); }); L126478: t126479; }); })); Value{t126472}; })}; invoke(t126470, NM(684), SITE(85719), t126471, uint32_t(4)); }); }); Value a2_60052 = ({ const Value t126482 = S37_60050; ({ const Value t126483[] = {({ const Value t126484 = get(o_60048, NM(696), SITE(85720)); truthy(t126484) ? t126484 : TX(1038); }), TX(13), add(get(S37_60050, NM(139), SITE(85721)), Value(0.12))}; invoke(t126482, NM(1064), SITE(85722), t126483, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126485 = a2_60052; ({ const Value t126486[] = {Value((num(get(S37_60050, NM(7), SITE(85723))) - 0.3)), add(get(S37_60050, NM(139), SITE(85724)), Value(0.12))}; invoke(t126485, NM(1062), SITE(85725), t126486, uint32_t(2)); }); })});
(void)({ const double t126487 = 1.0; set(a2_60052, NM(145), Value(t126487), SITE(85726)); t126487; });
{ double i_60053 = 0.0;
for (; ({ double t126491 = i_60053; less(Value(t126491), ({ const Value t126489 = S37_60050; ({ const Value t126490[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t126489, NM(1063), SITE(85727), t126490, uint32_t(3)); }); }), 0); }); (i_60053 = (i_60053 + 1.0))) {
{
Value b_60054 = ({ const Value t126492 = S37_60050; ({ const Value t126493[] = {({ const Value t126494 = get(o_60048, NM(1054), SITE(85728)); truthy(t126494) ? t126494 : TX(1008); }), TX(9)}; invoke(t126492, NM(1064), SITE(85729), t126493, uint32_t(2)); }); });
if (truthy(get(o_60048, NM(1048), SITE(85730)))) {
(void)({ const Value t126495 = S37_60050; ({ const Value t126496[] = {get(o_60048, NM(1048), SITE(85731)), ({ const Value t126497 = get(o_60048, NM(1049), SITE(85732)); truthy(t126497) ? t126497 : Value((-24.0)); }), c2_60051}; invoke(t126495, NM(1048), SITE(85733), t126496, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t126498 = S37_60050; ({ const Value t126499[] = {({ const Value t126500 = b_60054; ({ const Value t126501[] = {add(get(S37_60050, NM(7), SITE(85734)), Value(1.5)), get(S37_60050, NM(139), SITE(85735))}; invoke(t126500, NM(1062), SITE(85736), t126501, uint32_t(2)); }); }), ({ const Value t126502 = a2_60052; ({ const Value t126503[] = {({ const Value t126504 = S37_60050; ({ const Value t126505[] = {TX(212), TX(1015), TX(1086), TX(1119)}; invoke(t126504, NM(1063), SITE(85737), t126505, uint32_t(4)); }); }), ({ const Value t126506 = S37_60050; ({ const Value t126507[] = {Value(4.0), Value(8.0)}; invoke(t126506, NM(146), SITE(85738), t126507, uint32_t(2)); }); }), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t126502, NM(1066), SITE(85739), t126503, uint32_t(3)); }); })}; invoke(t126498, NM(300), SITE(85740), t126499, uint32_t(2)); }); })});
(void)({ const double t126508 = (-1.0); set(b_60054, NM(145), Value(t126508), SITE(85741)); t126508; });
(void)(co_await Each{({ const Value t126509 = b_60054; ({ const Value t126510[] = {TX(800), Value(1.4)}; invoke(t126509, NM(1066), SITE(85742), t126510, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126511 = S37_60050; ({ const Value t126512[] = {({ const Value t126513 = a2_60052; ({ const Value t126514[] = {({ const Value t126515 = get(o_60048, NM(1225), SITE(85743)); truthy(t126515) ? t126515 : TX(212); }), ({ const Value t126516 = S37_60050; ({ const Value t126517[] = {Value(3.0), Value(6.0)}; invoke(t126516, NM(146), SITE(85744), t126517, uint32_t(2)); }); })}; invoke(t126513, NM(1066), SITE(85745), t126514, uint32_t(2)); }); }), ({ const Value t126518 = b_60054; ({ const Value t126519[] = {TX(69), ({ const Value t126520 = S37_60050; ({ const Value t126521[] = {Value(3.0), Value(5.0)}; invoke(t126520, NM(146), SITE(85746), t126521, uint32_t(2)); }); })}; invoke(t126518, NM(1066), SITE(85747), t126519, uint32_t(2)); }); })}; invoke(t126511, NM(300), SITE(85748), t126512, uint32_t(2)); }); })});
(void)({ const Value t126523 = ({ const Value t126522 = get(o_60048, NM(58), SITE(85749)); truthy(t126522) ? t126522 : TX(1156); }); set(b_60054, NM(58), t126523, SITE(85750)); t126523; });
if (truthy(get(o_60048, NM(171), SITE(85751)))) {
(void)({ const Value t126526 = ({ const Value t126524 = S37_60050; ({ const Value t126525[] = {get(o_60048, NM(171), SITE(85752))}; invoke(t126524, NM(1063), SITE(85753), t126525, uint32_t(1)); }); }); set(b_60054, NM(171), t126526, SITE(85754)); t126526; });
}
(void)(co_await Each{({ const Value t126527 = b_60054; ({ const Value t126528[] = {({ Value t126531 = get(S37_60050, NM(7), SITE(85755)); add(t126531, ({ const Value t126529 = S37_60050; ({ const Value t126530[] = {Value(2.0), Value(3.0)}; invoke(t126529, NM(146), SITE(85756), t126530, uint32_t(2)); }); })); }), get(S37_60050, NM(139), SITE(85757))}; invoke(t126527, NM(1062), SITE(85758), t126528, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126532 = b_60054; ({ const Value t126533[] = {eat_60049, ({ const Value t126534 = S37_60050; ({ const Value t126535[] = {Value(6.0), Value(14.0)}; invoke(t126534, NM(146), SITE(85759), t126535, uint32_t(2)); }); })}; invoke(t126532, NM(1066), SITE(85760), t126533, uint32_t(2)); }); })});
if (truthy(({ const Value t126536 = S37_60050; ({ const Value t126537[] = {Value(0.35)}; invoke(t126536, NM(254), SITE(85761), t126537, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t126538 = b_60054; ({ const Value t126539[] = {TX(1138), Value(1.6)}; invoke(t126538, NM(1066), SITE(85762), t126539, uint32_t(2)); }); })});
}
(void)({ const Value t126540 = ({ 0.0; undefined; }); set(b_60054, NM(58), t126540, SITE(85763)); t126540; });
(void)({ const Value t126541 = S37_60050; ({ const Value t126542[] = {({ const Value t126543 = b_60054; ({ const Value t126544[] = {Value(1.0)}; invoke(t126543, NM(581), SITE(85764), t126544, uint32_t(1)); }); })}; invoke(t126541, NM(343), SITE(85765), t126542, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t126545 = a2_60052; ({ const Value t126546[] = {TX(1086), Value(3.0)}; invoke(t126545, NM(1066), SITE(85766), t126546, uint32_t(2)); }); })});
(void)({ const bool t126547 = true; set(c2_60051, NM(1070), Value(t126547), SITE(85767)); t126547; });
(void)(co_await Each{({ const Value t126548 = a2_60052; ({ const Value t126549[] = {Value((-1.0))}; invoke(t126548, NM(581), SITE(85768), t126549, uint32_t(1)); }); })});
co_return undefined;
}
Value w9271(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9271(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ends 42742
Value w9312(const Call& c) { (void)c;     Value S37_60153 = c[0]; Value g_60154 = c[1]; 
return listed({Value(({ double t126991 = ({ Value t126990 = get(g_60154, NM(78), SITE(86087)); (num(t126990) - num(get(get(S37_60153, NM(1071), SITE(86088)), NM(78), SITE(86089)))); }); (t126991 - (num(get(g_60154, NM(59), SITE(86090))) / 2.0)); })), Value(({ double t126993 = ({ Value t126992 = get(g_60154, NM(78), SITE(86091)); (num(t126992) - num(get(get(S37_60153, NM(1071), SITE(86092)), NM(78), SITE(86093)))); }); (t126993 + (num(get(g_60154, NM(59), SITE(86094))) / 2.0)); })), Value((30.0 - num(get(g_60154, NM(706), SITE(86095)))))});
}
// function 45068
static Sleeper g9405(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60425 = c[0]; 
Value l_60426 = Value(array());
{ double i_60428 = 0.0;
for (; (i_60428 < 4.0); (i_60428 = (i_60428 + 1.0))) {
{
Value a2_60429 = ({ const Value t128892 = S37_60425; ({ const Value t128893[] = {({ const Value t128894 = S37_60425; ({ const Value t128895[] = {TX(996), TX(1219), TX(1276), TX(995), TX(40), TX(1042)}; invoke(t128894, NM(1063), SITE(87441), t128895, uint32_t(6)); }); }), TX(13)}; invoke(t128892, NM(1064), SITE(87442), t128893, uint32_t(2)); }); });
(void)({ const Value t128896 = a2_60429; const Value t128898 = get(t128896, NM(7), SITE(87443)); const double t128899 = (num(t128898) - (i_60428 * 0.8)); set(t128896, NM(7), Value(t128899), SITE(87444)); t128899; });
(void)({ const Value t128900 = l_60426; ({ const Value t128901[] = {a2_60429}; invoke(t128900, NM(2), SITE(87445), t128901, uint32_t(1)); }); });
}
} }
Value f3_60427 = ({ const Value t128902 = S37_60425; ({ const Value t128903[] = {({ const Value t128904 = S37_60425; ({ const Value t128905[] = {TX(996), TX(1042)}; invoke(t128904, NM(1063), SITE(87446), t128905, uint32_t(2)); }); }), TX(13)}; invoke(t128902, NM(1064), SITE(87447), t128903, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t128906 = S37_60425; ({ Arr* t128907 = array(2); t128907->push(({ const Value t128908 = f3_60427; ({ const Value t128909[] = {add(get(S37_60425, NM(7), SITE(87448)), Value(2.4)), get(S37_60425, NM(139), SITE(87449))}; invoke(t128908, NM(1062), SITE(87450), t128909, uint32_t(2)); }); })); spread(t128907, ({ const Value t128910 = l_60426; ({ const Value t128911[] = {Value(function(w9406, "", 2, {S37_60425}, 2))}; invoke(t128910, NM(16), SITE(87451), t128911, uint32_t(1)); }); })); const Value t128907r = invoke(t128906, NM(300), SITE(87452), t128907->a, uint32_t(t128907->n)); keep(t128907); t128907r; }); })});
(void)({ const double t128912 = (-1.0); set(f3_60427, NM(145), Value(t128912), SITE(87453)); t128912; });
(void)({ const Value t128913 = l_60426; ({ const Value t128914[] = {Value(function(w9407, "", 1, {}, 2))}; invoke(t128913, NM(21), SITE(87454), t128914, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128915 = S37_60425; ({ Arr* t128916 = array(2); t128916->push(({ const Value t128917 = f3_60427; ({ const Value t128918[] = {TX(946), Value(5.0), made(SHAPE(140), {TX(950)})}; invoke(t128917, NM(1066), SITE(87455), t128918, uint32_t(3)); }); })); spread(t128916, ({ const Value t128919 = l_60426; ({ const Value t128920[] = {Value(function(w9408, "", 1, {S37_60425}, 2))}; invoke(t128919, NM(16), SITE(87456), t128920, uint32_t(1)); }); })); const Value t128916r = invoke(t128915, NM(300), SITE(87457), t128916->a, uint32_t(t128916->n)); keep(t128916); t128916r; }); })});
(void)({ const Value t128921 = S37_60425; ({ const Value t128922[] = {TX(1542), Value((-24.0)), f3_60427}; invoke(t128921, NM(1048), SITE(87458), t128922, uint32_t(3)); }); });
if (truthy(({ const Value t128923 = S37_60425; ({ const Value t128924[] = {Value(0.4)}; invoke(t128923, NM(254), SITE(87459), t128924, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t128925 = element(l_60426, 0.0); ({ const Value t128926[] = {TX(1348), Value(2.0)}; invoke(t128925, NM(1066), SITE(87460), t128926, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128927 = f3_60427; ({ const Value t128928[] = {TX(1114), Value(2.0)}; invoke(t128927, NM(1066), SITE(87461), t128928, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128929 = f3_60427; ({ const Value t128930[] = {TX(946), Value(3.0), made(SHAPE(140), {TX(950)})}; invoke(t128929, NM(1066), SITE(87462), t128930, uint32_t(3)); }); })});
(void)({ const Value t128931 = S37_60425; ({ const Value t128932[] = {TX(1542), Value((-24.0)), f3_60427}; invoke(t128931, NM(1048), SITE(87463), t128932, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t128933 = f3_60427; ({ const Value t128934[] = {TX(1138), Value(1.6)}; invoke(t128933, NM(1066), SITE(87464), t128934, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128935 = S37_60425; ({ Arr* t128936 = array(2); t128936->push(({ const Value t128937 = f3_60427; ({ const Value t128938[] = {Value(1.0)}; invoke(t128937, NM(581), SITE(87465), t128938, uint32_t(1)); }); })); spread(t128936, ({ const Value t128939 = l_60426; ({ const Value t128940[] = {Value(function(w9409, "", 1, {}, 2))}; invoke(t128939, NM(16), SITE(87466), t128940, uint32_t(1)); }); })); const Value t128936r = invoke(t128935, NM(300), SITE(87467), t128936->a, uint32_t(t128936->n)); keep(t128936); t128936r; }); })});
co_return undefined;
}
Value w9405(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9405(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// do 45969
static Sleeper g9436(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value pose3_60535 = c[0]; Value t129292 = c[1]; if (t129292.undef()) t129292 = Value(2.0); Value secs2_60536 = t129292; Value t129293 = c[2]; if (t129293.undef()) t129293 = Value(object()); Value o_60537 = t129293; 
if (truthy(({ const bool t129294 = !truthy(get(self, NM(458), SITE(87762))); !t129294 ? Value(t129294) : get(get(self, NM(1015), SITE(87763)), NM(1061), SITE(87764)); }))) {
{
if (truthy(({ const Value t129295 = G.NOAIR_1541; ({ const Value t129296[] = {pose3_60535}; invoke(t129295, NM(58), SITE(87765), t129296, uint32_t(1)); }); }))) {
{
(void)(pose3_60535 = TX(69));
(void)(o_60537 = ({ Obj* t129297 = object(2); copyInto(t129297, o_60537); t129297->put(NM(58), ({ 0.0; undefined; })); Value{t129297}; }));
}
} else {
(void)(pose3_60535 = ({ const Value t129299 = ({ Value t129298 = G.SIP_1542; element(t129298, pose3_60535); }); truthy(t129299) ? t129299 : pose3_60535; }));
}
}
}
const Value t129300 = o_60537; needObject(t129300); Value dir_60538 = get(t129300, NM(145), SITE(87766)); Value t129301 = get(t129300, NM(3), SITE(87767)); if (t129301.undef()) t129301 = Value(90.0); Value most2_60539 = t129301; Value more8_60540 = restOf(t129300, {NM(145), NM(3)});
if ((equal(pose3_60535, TX(999)) && equal(get(o_60537, NM(58), SITE(87768)), TX(1013)))) {
(void)({ const Value t129302 = get(self, NM(766), SITE(87769)); ({ const Value t129303[] = {TX(4483), Value((-30.0)), self, Value(0.8)}; invoke(t129302, NM(1048), SITE(87770), t129303, uint32_t(4)); }); });
}
if (truthy(dir_60538)) {
(void)({ const Value t129304 = dir_60538; set(self, NM(145), t129304, SITE(87771)); t129304; });
}
if (({ Value t129305 = get(self, NM(144), SITE(87772)); !equal(t129305, pose3_60535); })) {
(void)({ const double t129306 = 0.0; set(self, NM(153), Value(t129306), SITE(87773)); t129306; });
}
(void)({ const Value t129307 = pose3_60535; set(self, NM(144), t129307, SITE(87774)); t129307; });
Value was_60541 = Value(object());
for (Keys t129308(more8_60540); t129308.next();) { Value k_60543 = t129308.now();
{
(void)({ const Value t129309 = element(self, k_60543); put(was_60541, k_60543, t129309); t129309; });
(void)({ const Value t129310 = element(more8_60540, k_60543); put(self, k_60543, t129310); t129310; });
}
}
Value t_60542 = Value(0.0);
while ((equal(Value(kindOf(secs2_60536)), TX(125)) ? (!truthy(call(secs2_60536, undefined, nullptr, uint32_t(0))) && less(t_60542, most2_60539, 0)) : less(t_60542, secs2_60536, 0))) {
(void)(t_60542 = ({ Value t129311 = t_60542; add(t129311, (co_await Rest{undefined})); }));
}
(void)({ const Value t129312 = global(NM(51), SITE(87775)); ({ const Value t129313[] = {self, was_60541}; invoke(t129312, NM(454), SITE(87776), t129313, uint32_t(2)); }); });
if (!truthy(get(o_60537, NM(1058), SITE(87777)))) {
{
(void)({ const Value t129315 = ({ const Value t129314 = get(self, NM(487), SITE(87778)); truthy(t129314) ? t129314 : TX(70); }); set(self, NM(144), t129315, SITE(87779)); t129315; });
(void)({ const double t129316 = 0.0; set(self, NM(153), Value(t129316), SITE(87780)); t129316; });
}
}
co_return undefined;
}
Value w9436(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9436(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// car 46277
static Sleeper g9471(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t129710 = c[0]; if (t129710.undef()) t129710 = Value(object()); Value o_60667 = t129710; 
Value g_60668 = ({ const Value t129711 = get(get(self, NM(1015), SITE(88105)), NM(1439), SITE(88106)); ({ const Value t129712[] = {({ Obj* t129713 = object(3); t129713->put(NM(530), Value(true)); t129713->put(NM(549), TX(1439)); copyInto(t129713, o_60667); Value{t129713}; })}; invoke(t129711, NM(2906), SITE(88107), t129712, uint32_t(1)); }); });
if (!truthy(g_60668)) {
co_return null;
}
(void)({ const Value t129714 = get(self, NM(1431), SITE(88108)); ({ const Value t129715[] = {g_60668}; invoke(t129714, NM(2), SITE(88109), t129715, uint32_t(1)); }); });
(void)({ const Value t129716 = self; set(g_60668, NM(2067), t129716, SITE(88110)); t129716; });
(void)(co_await Each{({ const Value t129717 = self; ({ const Value t129718[] = {Value(function(w9472, "", 0, {g_60668}, 2)), Value(75.0)}; invoke(t129717, NM(1077), SITE(88111), t129718, uint32_t(2)); }); })});
if (less(get(g_60668, NM(153), SITE(88112)), Value(0.0), 0)) {
{
(void)({ const bool t129719 = false; set(g_60668, NM(530), Value(t129719), SITE(88113)); t129719; });
co_return null;
}
}
(void)(co_await Each{({ const Value t129720 = self; ({ const Value t129721[] = {Value(0.8)}; invoke(t129720, NM(1001), SITE(88114), t129721, uint32_t(1)); }); })});
co_return ({ const Value t129722 = self; ({ const Value t129723[] = {g_60668}; invoke(t129722, NM(2926), SITE(88115), t129723, uint32_t(1)); }); });
}
Value w9471(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9471(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// courier 47029
Value w9604(const Call& c) { Globals& G = *now_; (void)c;     Value K_61105 = c[0]; Value a2_61106 = c[1]; Value x_61107 = c[2]; Value y_61108 = c[3]; Value m3_61109 = c[4]; Value t_61110 = c[5]; Value line9_61111 = c[6]; 
Value P15_61112 = ({ const Value t130923[] = {K_61105, a2_61106, x_61107, y_61108, m3_61109, line9_61111}; call(G.pen2_1554, undefined, t130923, uint32_t(6)); });
(void)({ const Value t130924 = P15_61112; ({ const Value t130925[] = {Value(0.0), Value(0.02), Value(0.5), Value(0.05), TX(7021)}; invoke(t130924, NM(278), SITE(89224), t130925, uint32_t(5)); }); });
for (Walk t130926(listed({Value((-0.3)), Value(0.0), Value(0.3)})); t130926.next();) { Value q2_61113 = t130926.now();
(void)({ const Value t130927[] = {P15_61112, t_61110, q2_61113, Value(0.12)}; call(G.wheel3_1555, undefined, t130927, uint32_t(4)); });
}
(void)({ const Value t130928 = P15_61112; ({ const Value t130929[] = {listed({listed({Value((-0.42)), Value(0.18)}), listed({Value((-0.44)), Value(0.5)}), listed({Value((-0.36)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.44), Value(0.46)}), listed({Value(0.42), Value(0.18)})}), ({ const Value t130930[] = {({ const Value t130931 = get(a2_61106, NM(171), SITE(89225)); truthy(t130931) ? t130931 : TX(7022); })}; call(t_61110, undefined, t130930, uint32_t(1)); })}; invoke(t130928, NM(307), SITE(89226), t130929, uint32_t(2)); }); });
(void)({ const Value t130932 = P15_61112; ({ const Value t130933[] = {listed({listed({Value(0.2), Value(0.3)}), listed({Value(0.2), Value(0.52)}), listed({Value(0.33), Value(0.52)}), listed({Value(0.41), Value(0.42)}), listed({Value(0.41), Value(0.3)})}), ({ const Value t130934[] = {TX(7023)}; call(t_61110, undefined, t130934, uint32_t(1)); })}; invoke(t130932, NM(307), SITE(89227), t130933, uint32_t(2)); }); });
(void)({ const Value t130935 = P15_61112; ({ const Value t130936[] = {listed({listed({Value((-0.36)), Value(0.4)}), listed({Value(0.12), Value(0.4)})}), ({ const Value t130937[] = {TX(7024)}; call(t_61110, undefined, t130937, uint32_t(1)); }), Value(0.05)}; invoke(t130935, NM(49), SITE(89228), t130936, uint32_t(3)); }); });
(void)({ const Value t130938 = P15_61112; ({ const Value t130939[] = {listed({listed({Value((-0.34)), Value(0.62)}), listed({Value((-0.34)), Value(1.16)})}), line9_61111, Value(0.014)}; invoke(t130938, NM(49), SITE(89229), t130939, uint32_t(3)); }); });
(void)({ const Value t130940 = P15_61112; ({ const Value t130941[] = {listed({listed({Value((-0.34)), Value(1.16)}), listed({Value((-0.12)), Value(1.09)}), listed({Value((-0.34)), Value(1.02)})}), ({ const Value t130942[] = {TX(1378)}; call(t_61110, undefined, t130942, uint32_t(1)); })}; invoke(t130940, NM(307), SITE(89230), t130941, uint32_t(2)); }); });
(void)({ const Value t130943 = P15_61112; ({ const Value t130944[] = {Value(0.4), Value(0.36), Value(0.03), TX(7025), Value(false)}; invoke(t130943, NM(262), SITE(89231), t130944, uint32_t(5)); }); });
return undefined;
}
// gasflask 47040
Value w9605(const Call& c) { Globals& G = *now_; (void)c;     Value K_61114 = c[0]; Value a2_61115 = c[1]; Value x_61116 = c[2]; Value y_61117 = c[3]; Value m3_61118 = c[4]; Value t_61119 = c[5]; Value line9_61120 = c[6]; 
Value P15_61121 = ({ const Value t130945[] = {K_61114, a2_61115, x_61116, y_61117, m3_61118, line9_61120}; call(G.pen2_1554, undefined, t130945, uint32_t(6)); });
(void)({ const Value t130946 = P15_61121; ({ const Value t130947[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.07)), Value(0.9)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.13), Value(0.78)}), listed({Value(0.13), Value(0.0)})}), ({ const Value t130948[] = {({ const Value t130949 = get(a2_61115, NM(171), SITE(89232)); truthy(t130949) ? t130949 : TX(7026); })}; call(t_61119, undefined, t130948, uint32_t(1)); })}; invoke(t130946, NM(307), SITE(89233), t130947, uint32_t(2)); }); });
(void)({ const Value t130950 = P15_61121; ({ const Value t130951[] = {Value((-0.05)), Value(0.9), Value(0.1), Value(0.1), ({ const Value t130952[] = {TX(7027)}; call(t_61119, undefined, t130952, uint32_t(1)); })}; invoke(t130950, NM(113), SITE(89234), t130951, uint32_t(5)); }); });
(void)({ const Value t130953 = P15_61121; ({ const Value t130954[] = {listed({listed({Value((-0.13)), Value(0.6)}), listed({Value(0.13), Value(0.6)})}), ({ const Value t130955[] = {TX(7028)}; call(t_61119, undefined, t130955, uint32_t(1)); }), Value(0.07)}; invoke(t130953, NM(49), SITE(89235), t130954, uint32_t(3)); }); });
return undefined;
}
// spot 48576
Value w9694(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_61753 = c[0]; 
Value q2_61754 = ({ const Value t132266 = get(self, NM(951), SITE(90084)); ({ const Value t132267[] = {n3_61753}; invoke(t132266, NM(197), SITE(90085), t132267, uint32_t(1)); }); });
if (({ Value t132268 = q2_61754; !equal(t132268, ({ 0.0; undefined; })); })) {
return q2_61754;
}
(void)(q2_61754 = null);
Value w_61755 = get(self, NM(4), SITE(90086)); Value H6_61756 = get(get(w_61755, NM(79), SITE(90087)), NM(2803), SITE(90088));
if (truthy(({ const Value t132269 = H6_61756; !truthy(t132269) ? t132269 : Value(less(n3_61753, Value(0.0), 1)); }))) {
{ double i_61760 = 0.0;
for (; ((i_61760 < 5.0) && !truthy(q2_61754)); (i_61760 = (i_61760 + 1.0))) {
{
double s2_61761 = ({ Value t132272 = ({ Value t132271 = add(n3_61753, Value(0.08)); add(t132271, Value((0.84 * num(f9695(1.0, i_61760, w_61755, n3_61753))))); }); (num(t132272) * G.CELL6_1579); }); Value c2_61762 = ({ const Value t132273 = w_61755; ({ const Value t132274[] = {Value(s2_61761)}; invoke(t132273, NM(118), SITE(90089), t132274, uint32_t(1)); }); }); Value R5_61763 = ({ Value t132275 = get(get(w_61755, NM(79), SITE(90090)), NM(419), SITE(90091)); element(t132275, get(c2_61762, NM(120), SITE(90092))); });
if (truthy(({ const bool t132278 = (({ Value t132277 = f9695(2.0, MISSING, w_61755, n3_61753); less(t132277, ({ const Value t132276 = get(R5_61763, NM(496), SITE(90093)); truthy(t132276) ? t132276 : Value(0.0); }), 1); }) || !truthy(element(H6_61756, get(c2_61762, NM(120), SITE(90094))))); t132278 ? Value(t132278) : get(R5_61763, NM(459), SITE(90095)); }))) {
break;
}
if (truthy(({ const Value t132296 = ({ const Value t132291 = ({ const Value t132286 = ({ const Value t132279 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t132280[] = {Value(function(w9696, "", 1, {w_61755, Value(s2_61761)}, 2))}; invoke(t132279, NM(331), SITE(90096), t132280, uint32_t(1)); }); }); !truthy(t132286) ? t132286 : Value(!truthy(({ Value t132282; t132282 = ({ const Value t132283 = self; const Value t132284 = get(t132283, NM(367), SITE(90097)); if (t132284.none()) goto L132281; ({ const Value t132285[] = {Value((s2_61761 - 45.0)), Value((s2_61761 + 45.0))}; call(t132284, t132283, t132285, uint32_t(2)); }); }); L132281: t132282; }))); }); !truthy(t132291) ? t132291 : Value(!truthy(({ const Value t132289 = ({ const Value t132287 = w_61755; ({ const Value t132288[] = {Value((s2_61761 - 420.0)), Value((s2_61761 + 420.0))}; invoke(t132287, NM(75), SITE(90098), t132288, uint32_t(2)); }); }); ({ const Value t132290[] = {Value(function(w9697, "", 1, {Value(s2_61761)}, 2))}; invoke(t132289, NM(56), SITE(90099), t132290, uint32_t(1)); }); }))); }); !truthy(t132296) ? t132296 : Value(!truthy(({ const Value t132294 = ({ const Value t132292 = w_61755; ({ const Value t132293[] = {Value((s2_61761 - 9000.0)), Value((s2_61761 + 60.0))}; invoke(t132292, NM(75), SITE(90100), t132293, uint32_t(2)); }); }); ({ const Value t132295[] = {Value(function(w9698, "", 1, {Value(s2_61761)}, 2))}; invoke(t132294, NM(56), SITE(90101), t132295, uint32_t(1)); }); }))); }))) {
(void)(q2_61754 = made(SHAPE(1559), {Value(s2_61761), n3_61753, get(c2_61762, NM(120), SITE(90102))}));
}
}
} }
}
if (less(get(get(self, NM(951), SITE(90103)), NM(198), SITE(90104)), Value(400.0), 1)) {
(void)({ const Value t132297 = get(self, NM(951), SITE(90105)); invoke(t132297, NM(199), SITE(90106), nullptr, uint32_t(0)); });
}
(void)({ const Value t132298 = get(self, NM(951), SITE(90107)); ({ const Value t132299[] = {n3_61753, q2_61754}; invoke(t132298, NM(200), SITE(90108), t132299, uint32_t(2)); }); });
return q2_61754;
}
// TAU 48973
Value w9739(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TAU29_1756);
}
// robot 49016
Value w9782(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_1818;
}
// function 49224
Value w9835(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_62010 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(4), SITE(90561)), NM(123), SITE(90562)))) {
return Value(array());
}
Value l_62011 = ({ const Value t132787 = self; ({ const Value t132788[] = {j_62010}; invoke(t132787, NM(578), SITE(90563), t132788, uint32_t(1)); }); });
for (Walk t132789(l_62011); t132789.next();) { Value m3_62012 = t132789.now();
for (Walk t132790(get(m3_62012, NM(254), SITE(90564))); t132790.next();) { Value p_62013 = t132790.now();
{
Value q2_62014 = ({ const Value t132791 = get(self, NM(4), SITE(90565)); ({ const Value t132792[] = {element(p_62013, 0.0)}; invoke(t132791, NM(147), SITE(90566), t132792, uint32_t(1)); }); });
(void)({ const Value t132798 = ({ const Value t132793[] = {element(p_62013, 1.0), Value((({ Value t132795 = ({ const Value t132794[] = {q2_62014}; call(G.nearOf_274, undefined, t132794, uint32_t(1)); }); (num(t132795) - G.OURS_265); }) - 0.05)), Value((({ Value t132797 = ({ const Value t132796[] = {q2_62014}; call(G.farOf_275, undefined, t132796, uint32_t(1)); }); (num(t132797) - G.OURS_265); }) + 0.05))}; call(G.clamp4_256, undefined, t132793, uint32_t(3)); }); put(p_62013, Value(1.0), t132798); t132798; });
}
}
}
return l_62011;
}
// function 49488
Value w9883(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_62320 = c.fn->held_()[0]; const Value dirt2_62327 = c.fn->held_()[1]; const Value j_62319 = c.fn->held_()[2]; const Value line9_62324 = c.fn->held_()[3];  Value h4_62333 = c[0]; 
Value X_62334 = add(S03_62320, Value(({ Value t133355 = ({ const Value t133354[] = {Value(0.0)}; call(h4_62333, undefined, t133354, uint32_t(1)); }); (num(t133355) * G.CELL7_1594); })));
double n3_62335 = double(i32((10.0 + (12.0 * num(({ const Value t133356[] = {Value(1.0)}; call(h4_62333, undefined, t133356, uint32_t(1)); }))))) | i32(0.0)); double c2_62336 = (less(({ const Value t133357[] = {Value(2.0)}; call(h4_62333, undefined, t133357, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_264); double u_62337 = (0.55 + (0.28 * num(({ const Value t133358[] = {Value(3.0)}; call(h4_62333, undefined, t133358, uint32_t(1)); }))));
if ((!truthy(({ const Value t133359[] = {X_62334}; call(dirt2_62327, undefined, t133359, uint32_t(1)); })) || !truthy(({ const Value t133360[] = {add(X_62334, Value((n3_62335 * u_62337)))}; call(dirt2_62327, undefined, t133360, uint32_t(1)); })))) {
return undefined;
}
{ double i_62338 = 0.0;
for (; (i_62338 < n3_62335); (i_62338 = (i_62338 + 1.0))) {
{
Value m3_62339 = ({ const Value t133362[] = {Value(((M_PI * (i_62338 + 0.5)) / n3_62335))}; call(G.sin8_1604, undefined, t133362, uint32_t(1)); }); double a2_62340 = ({ double t133365 = (1.5 * (0.5 + (0.5 * num(m3_62339)))); (t133365 * (0.8 + (0.3 * num(({ const Value t133363 = self; ({ const Value t133364[] = {Value(207.0), j_62319, Value(i_62338)}; invoke(t133363, NM(203), SITE(90744), t133364, uint32_t(3)); }); }))))); });
(void)({ const Value t133366[] = {listed({listed({X_62334, Value((c2_62336 - a2_62340))}), listed({({ Value t133369 = X_62334; add(t133369, Value(((num(({ const Value t133367 = self; ({ const Value t133368[] = {Value(208.0), j_62319, Value(i_62338)}; invoke(t133367, NM(203), SITE(90745), t133368, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_62336 + (a2_62340 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1572), {Value(1.0)})}; call(line9_62324, undefined, t133366, uint32_t(4)); });
(void)(X_62334 = ({ Value t133372 = X_62334; add(t133372, Value((u_62337 * (0.85 + (0.3 * num(({ const Value t133370 = self; ({ const Value t133371[] = {Value(209.0), j_62319, Value(i_62338)}; invoke(t133370, NM(203), SITE(90746), t133371, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// function 49576
Value w9905(const Call& c) { (void)c;     Value m3_62427 = c[0]; 
return element(element(get(m3_62427, NM(254), SITE(90835)), 0.0), 0.0);
}
// function 50125
Value w9951(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_62853 = c.fn->held_()[0]; const Value ph_62852 = c.fn->held_()[1]; const Value s22_62854 = c.fn->held_()[2]; const Value W9_62850 = c.fn->held_()[3];  Value x_62855 = c[0]; Value y_62856 = c[1]; 
Value m3_62857 = ({ const Value t134108[] = {add(Value((num(x_62855) * 0.24)), s2_62853), Value(({ double t134109 = (num(y_62856) * 0.3); (t134109 + (num(ph_62852) * 0.02)); }))}; call(G.fb_1632, undefined, t134108, uint32_t(2)); }); Value f3_62858 = ({ const Value t134110[] = {add(Value((num(x_62855) * 0.7)), s22_62854), Value(({ double t134111 = (num(y_62856) * 1.1); (t134111 + (num(ph_62852) * 0.03)); }))}; call(G.fb_1632, undefined, t134110, uint32_t(2)); }); double u_62859 = (((num(x_62855) / num(W9_62850)) - 0.5) * 2.0); double top3_62860 = ({ double t134112 = ((0.72 - ((0.45 * u_62859) * u_62859)) * (0.78 + (0.75 * num(m3_62857)))); (t134112 + (0.1 * num(f3_62858))); });
(void)(G.A_1634 = Value(({ double t134118 = ({ double t134117 = ({ double t134115 = (1.0 - num(({ const Value t134113[] = {y_62856, Value((top3_62860 * 0.35)), Value((top3_62860 + 0.1))}; call(G.ease_259, undefined, t134113, uint32_t(3)); }))); (t134115 * num(({ const Value t134114[] = {y_62856, Value((-0.02)), Value(0.16)}; call(G.ease_259, undefined, t134114, uint32_t(3)); }))); }); (t134117 * (1.0 - num(({ const Value t134116[] = {Value((std::fabs(u_62859) + (0.3 * num(m3_62857)))), Value(0.5), Value(1.0)}; call(G.ease_259, undefined, t134116, uint32_t(3)); })))); }); (t134118 * (0.82 + (0.5 * num(f3_62858)))); })));
(void)(G.H2_1635 = Value(0.0));
(void)(G.O_1636 = Value(({ double t134119 = (0.3 * (1.0 - num(y_62856))); (t134119 + (0.1 * num(f3_62858))); })));
return undefined;
}
// mam 50165
Value w9958(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62916 = c[0]; Value ph_62917 = c[1]; Value r_62918 = c[2]; 
Value a2_62919 = ({ const Value t134172[] = {Value((-0.8)), Value(0.8)}; call(r_62918, undefined, t134172, uint32_t(2)); }); double ca_62920 = std::cos(num(a2_62919)); double sa_62921 = std::sin(num(a2_62919)); Value k_62922 = ({ const Value t134173[] = {Value(1.15), Value(1.6)}; call(r_62918, undefined, t134173, uint32_t(2)); }); Value s0_62923 = ({ const Value t134174[] = {s2_62916, Value(7.0)}; call(G.hash_260, undefined, t134174, uint32_t(2)); }); Value s1_62924 = ({ const Value t134175[] = {s2_62916, Value(8.0)}; call(G.hash_260, undefined, t134175, uint32_t(2)); });
return Value(function(w9959, "", 3, {s0_62923, s1_62924, ph_62917, Value(ca_62920), Value(sa_62921), k_62922, s2_62916}, 2));
}
// function 50186
Value w9961(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_62946 = c.fn->held_()[0]; const Value s1_62947 = c.fn->held_()[1]; const Value ph_62945 = c.fn->held_()[2];  Value U2_62948 = c[0]; Value Z6_62949 = c[1]; Value lod_62950 = c[2]; 
Value m3_62951 = ({ const Value t134201[] = {add(Value((num(U2_62948) * 0.034)), s0_62946), ({ Value t134202 = add(Value((num(Z6_62949) * 0.05)), s1_62947); add(t134202, Value((num(ph_62945) * 0.004))); })}; call(G.fb_1632, undefined, t134201, uint32_t(2)); }); Value n3_62952 = ({ const Value t134203[] = {({ Value t134204 = add(Value((num(U2_62948) * 0.1)), s1_62947); add(t134204, Value((0.1 * num(m3_62951)))); }), Value((num(Z6_62949) * 0.15))}; call(G.fb_1632, undefined, t134203, uint32_t(2)); }); Value f3_62953 = ({ const Value t134205[] = {Value(({ double t134206 = (num(U2_62948) * 0.27); (t134206 + (0.1 * num(n3_62952))); })), add(Value((num(Z6_62949) * 0.4)), s0_62946)}; call(G.fb_1632, undefined, t134205, uint32_t(2)); });
(void)(G.A_1634 = ({ const Value t134207[] = {Value((0.95 + (0.25 * num(m3_62951))))}; call(G.clamp4_256, undefined, t134207, uint32_t(1)); }));
(void)(G.H2_1635 = Value(0.0));
(void)(G.O_1636 = ({ const Value t134208[] = {Value(({ double t134210 = (0.52 + (0.75 * num(m3_62951))); (t134210 + (({ double t134209 = (0.42 * num(n3_62952)); (t134209 + (0.26 * num(f3_62953))); }) * num(lod_62950))); }))}; call(G.clamp4_256, undefined, t134208, uint32_t(1)); }));
return undefined;
}
// rad 50219
Value w9966(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62997 = c[0]; Value ph_62998 = c[1]; Value r_62999 = c[2]; 
Value a2_63000 = ({ const Value t134265[] = {Value((-0.3)), Value(0.3)}; call(r_62999, undefined, t134265, uint32_t(2)); }); double ca_63001 = std::cos(num(a2_63000)); double sa_63002 = std::sin(num(a2_63000)); Value k_63003 = ({ const Value t134266[] = {Value(1.6), Value(2.4)}; call(r_62999, undefined, t134266, uint32_t(2)); }); Value s0_63004 = ({ const Value t134267[] = {s2_62997, Value(7.0)}; call(G.hash_260, undefined, t134267, uint32_t(2)); }); Value s1_63005 = ({ const Value t134268[] = {s2_62997, Value(8.0)}; call(G.hash_260, undefined, t134268, uint32_t(2)); }); double feather2_63006 = ({ Value t134270 = ({ const Value t134269[] = {Value(0.6), Value(1.3)}; call(r_62999, undefined, t134269, uint32_t(2)); }); (num(t134270) * (less(call(r_62999, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w9967, "", 3, {s0_63004, s1_63005, Value(sa_63002), Value(ca_63001), k_63003, s2_62997, ph_62998, Value(feather2_63006)}, 2));
}
// function 52689
Value w10107(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value c2_63672 = c.fn->held_()[0]; const double blow3_63683 = num(c.fn->held_()[1]); const Value wh_63686 = c.fn->held_()[2]; const Value q2_63676 = c.fn->held_()[3]; const Value L3_63674 = c.fn->held_()[4]; const Value h4_63679 = c.fn->held_()[5]; const Value time_63675 = c.fn->held_()[6]; const Value P15_63677 = c.fn->held_()[7]; const Value K_63668 = c.fn->held_()[8]; const Value st4_63680 = c.fn->held_()[9];   
(void)({ const Value t136594 = c2_63672; invoke(t136594, NM(180), SITE(92931), nullptr, uint32_t(0)); });
(void)({ const Value t136595 = c2_63672; ({ const Value t136596[] = {Value((-3.0)), Value(0.0)}; invoke(t136595, NM(187), SITE(92932), t136596, uint32_t(2)); }); });
(void)({ const Value t136597 = c2_63672; ({ const Value t136598[] = {Value((-3.0)), Value(1.95)}; invoke(t136597, NM(186), SITE(92933), t136598, uint32_t(2)); }); });
(void)({ const Value t136599 = c2_63672; ({ const Value t136600[] = {Value(3.0), Value(0.0)}; invoke(t136599, NM(187), SITE(92934), t136600, uint32_t(2)); }); });
(void)({ const Value t136601 = c2_63672; ({ const Value t136602[] = {Value(3.0), Value(1.95)}; invoke(t136601, NM(186), SITE(92935), t136602, uint32_t(2)); }); });
(void)({ const Value t136603 = c2_63672; ({ const Value t136604[] = {Value((-3.0)), Value(1.9)}; invoke(t136603, NM(187), SITE(92936), t136604, uint32_t(2)); }); });
(void)({ const Value t136605 = c2_63672; ({ const Value t136606[] = {Value(0.0), Value((1.68 + (0.1 * std::fabs(blow3_63683)))), Value(3.0), Value(1.9)}; invoke(t136605, NM(243), SITE(92937), t136606, uint32_t(4)); }); });
(void)({ const Value t136607 = c2_63672; invoke(t136607, NM(184), SITE(92938), nullptr, uint32_t(0)); });
double hung3_63701 = ({ double t136611 = ({ double t136610 = (1.0 - num(wh_63686)); (t136610 * (1.0 - ({ Value t136609 = ({ const Value t136608[] = {get(q2_63676, NM(134), SITE(92939)), Value(0.15), Value(0.35)}; call(G.ease_259, undefined, t136608, uint32_t(3)); }); (num(t136609) * f10105(0.1, 0.25, undefined, st4_63680)); }))); }); (t136611 * f10105(0.6, 0.9, get(L3_63674, NM(224), SITE(92940)), st4_63680)); });
if ((hung3_63701 < 0.02)) {
return undefined;
}
double n3_63702 = 5.0; double last4_63703 = double(i32((num(({ const Value t136612[] = {Value(3.0)}; call(h4_63679, undefined, t136612, uint32_t(1)); })) * n3_63702)) | i32(0.0));
{ double j_63704 = 0.0;
for (; (j_63704 < n3_63702); (j_63704 = (j_63704 + 1.0))) {
{
Value k_63705 = ((j_63704 == last4_63703) ? Value(3.0) : ({ Value t136616 = listed({Value(0.0), Value(1.0), Value(4.0), Value(2.0), Value(1.0)}); element(t136616, Jmod(({ double t136615 = j_63704; (t136615 + double(i32((num(({ const Value t136614[] = {Value(9.0)}; call(h4_63679, undefined, t136614, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), 5.0)); })); double gone2_63706 = ((j_63704 == last4_63703) ? 1.4 : (0.3 + (0.5 * num(({ const Value t136617[] = {Value((20.0 + j_63704))}; call(h4_63679, undefined, t136617, uint32_t(1)); })))));
double a__63707 = (hung3_63701 * f10105((gone2_63706 - 0.05), gone2_63706, undefined, st4_63680));
if ((a__63707 < 0.02)) {
continue;
}
double X_63708 = ((-2.2) + (j_63704 * 1.1));
(void)({ const Value t136618 = c2_63672; invoke(t136618, NM(35), SITE(92941), nullptr, uint32_t(0)); });
(void)({ const double t136619 = a__63707; set(c2_63672, NM(30), Value(t136619), SITE(92942)); t136619; });
(void)({ const Value t136620 = c2_63672; ({ const Value t136621[] = {Value(X_63708), Value((1.76 + (0.02 * Jpow((j_63704 - 2.0), 2.0))))}; invoke(t136620, NM(201), SITE(92943), t136621, uint32_t(2)); }); });
double a2_63709 = ({ double t136624 = (blow3_63683 * (1.25 + (0.2 * std::sin(({ double t136622 = (num(time_63675) * 5.0); (t136622 + j_63704); }))))); (t136624 + (0.06 * std::sin(({ double t136623 = (num(time_63675) * 1.3); (t136623 + j_63704); })))); });
(void)({ const Value t136625 = c2_63672; ({ const Value t136626[] = {({ const Value t136627[] = {Value(a2_63709), Value((-1.7)), Value(1.7)}; call(G.clamp4_256, undefined, t136627, uint32_t(3)); })}; invoke(t136625, NM(650), SITE(92944), t136626, uint32_t(1)); }); });
(void)({ const Value t136628 = c2_63672; ({ const Value t136629[] = {Value((equal(k_63705, Value(0.0)) ? 0.62 : 0.85)), Value(0.85)}; invoke(t136628, NM(176), SITE(92945), t136629, uint32_t(2)); }); });
(void)({ const Value t136630 = self; ({ const Value t136631[] = {c2_63672, P15_63677, k_63705, Value((std::sin(num(({ Value t136634 = (truthy(get(K_63668, NM(391), SITE(92947))) ? ({ const Value t136632 = K_63668; ({ const Value t136633[] = {TX(7115), Value((3.0 + (8.0 * std::fabs(blow3_63683))))}; invoke(t136632, NM(391), SITE(92946), t136633, uint32_t(2)); }); }) : Value((num(time_63675) * 5.0))); add(t136634, Value((j_63704 * 2.0))); }))) * (0.25 + (0.75 * std::fabs(blow3_63683))))), Value((std::sin(({ double t136635 = (num(time_63675) * 4.4); (t136635 + j_63704); })) * std::fabs(blow3_63683)))}; invoke(t136630, NM(3002), SITE(92948), t136631, uint32_t(5)); }); });
(void)({ const Value t136636 = c2_63672; invoke(t136636, NM(40), SITE(92949), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// l 54239
Value w10222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_64857 = c[0]; Value s2_64858 = c[1]; Value w_64859 = c[2]; 
Value x_64860 = get(self, NM(7), SITE(94904));
(void)({ const Value t138956 = x_64860; invoke(t138956, NM(180), SITE(94905), nullptr, uint32_t(0)); });
(void)({ const Value t138957 = q2_64857; ({ const Value t138958[] = {Value(function(w10223, "", 2, {x_64860}, 2))}; invoke(t138957, NM(21), SITE(94906), t138958, uint32_t(1)); }); });
(void)({ const Value t138959 = self; ({ const Value t138960[] = {s2_64858, w_64859}; invoke(t138959, NM(269), SITE(94907), t138960, uint32_t(2)); }); });
return undefined;
}
// wheel4 54360
Value w10239(const Call& c) { Globals& G = *now_; (void)c;     Value p_64947 = c[0]; Value i_64948 = c[1]; Value n3_64949 = c[2]; Value t139066 = c[3]; if (t139066.undef()) t139066 = Value(0.0); Value roll4_64950 = t139066; Value t139067 = c[4]; if (t139067.undef()) t139067 = Value(0.0); Value coat3_64951 = t139067; 
Value w_64952 = element(get(element(G.ART_971, i_64948), NM(588), SITE(94986)), n3_64949);
(void)({ const Value t139068 = p_64947; ({ const Value t139069[] = {i_64948, Value((-num(get(w_64952, NM(7), SITE(94987))))), Value((-num(get(w_64952, NM(158), SITE(94988))))), Value(1.0), made(SHAPE(1629), {coat3_64951, roll4_64950, roll4_64950, n3_64949})}; invoke(t139068, NM(1072), SITE(94989), t139069, uint32_t(5)); }); });
return undefined;
}
// warbird 55175
Value w10338(const Call& c) { (void)c;     Value p_65244 = c[0]; Value G17_65245 = c[1]; Value t140012 = c[2]; if (t140012.undef()) t140012 = Value(0.0); Value pitch_65246 = t140012; Value t140013 = c[3]; if (t140013.undef()) t140013 = Value(0.0); Value j_65247 = t140013; Value t140014 = c[4]; if (t140014.undef()) t140014 = Value(object()); Value o_65248 = t140014; 
return ({ const Value t140015 = p_65244; ({ const Value t140016[] = {Value(0.0), get(G17_65245, NM(158), SITE(95495)), Value(function(w10339, "", 1, {G17_65245, j_65247, o_65248}, 2)), pitch_65246}; invoke(t140015, NM(458), SITE(95496), t140016, uint32_t(4)); }); });
}
// pen3 55210
Value w10347(const Call& c) { Globals& G = *now_; (void)c;     Value x_65274 = c[0]; Value k_65275 = c[1]; 
return ({ const Value t140073[] = {x_65274, k_65275}; construct(G.Pen2_1764, t140073, uint32_t(2)); });
}
// turning 58121
Value w10521(const Call& c) { (void)c;     Value l_66216 = c[0]; 
return ({ const Value t141892 = l_66216; ({ const Value t141893[] = {Value(function(w10522, "", 3, {l_66216}, 2)), Value(0.0)}; invoke(t141892, NM(470), SITE(96692), t141893, uint32_t(2)); }); });
}
// dolomites 64202
Value w10675(const Call& c) { Globals& G = *now_; (void)c;     Value X_67155 = c[0]; Value z_67156 = c[1]; Value base10_67157 = c[2]; Value k_67158 = c[3]; Value sd_67159 = c[4]; 
double off3_67160 = Jmax(0.0, (num(z_67156) - 36.0)); Value R5_67161 = ({ const Value t144387[] = {sd_67159, add(Value(1430.0), k_67158), Value((num(X_67155) / ((num(z_67156) * 0.9) + 300.0)))}; call(G.noise_261, undefined, t144387, uint32_t(3)); }); Value q2_67162 = ({ const Value t144388[] = {sd_67159, add(Value(1440.0), k_67158), Value((num(X_67155) / ((num(z_67156) * 0.2) + 60.0)))}; call(G.noise_261, undefined, t144388, uint32_t(3)); });
if (less(z_67156, Value(620.0), 0)) {
return Value(({ Value t144391 = add(base10_67157, Value((off3_67160 * ({ double t144389 = (0.018 + (0.034 * num(R5_67161))); (t144389 + (0.012 * num(q2_67162))); })))); (num(t144391) - (2.4 * num(({ const Value t144390[] = {Value(off3_67160), Value(0.0), Value(30.0)}; call(G.ease_259, undefined, t144390, uint32_t(3)); })))); }));
}
Value M7_67163 = ({ const Value t144392[] = {sd_67159, X_67155, z_67156}; call(G.crag_2089, undefined, t144392, uint32_t(3)); }); Value jag_67164 = ({ const Value t144393[] = {sd_67159, k_67158, X_67155, z_67156}; call(G.jags_2088, undefined, t144393, uint32_t(4)); });
return ({ Value t144396 = add(base10_67157, Value((less(z_67156, Value(1200.0), 0) ? ({ double t144394 = (16.0 + (26.0 * num(R5_67161))); (t144394 + (num(M7_67163) * (40.0 + (46.0 * num(jag_67164))))); }) : ({ double t144395 = (34.0 + (44.0 * num(R5_67161))); (t144395 + (num(M7_67163) * (84.0 + (116.0 * num(jag_67164))))); })))); add(t144396, Value((5.0 * num(q2_67162)))); });
}
// function 64226
Value w10683(const Call& c) { Globals& G = *now_; (void)c;     Value P15_67191 = c[0]; Value p_67192 = c[1]; Value T5_67193 = c[2]; 
if (less(({ const Value t144425 = T5_67193; ({ const Value t144426[] = {Value(1.0)}; invoke(t144425, NM(158), SITE(98195), t144426, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t144427[] = {P15_67191, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_67192, NM(203), SITE(98196)))))), Value(double(i32(num(({ Value t144428 = get(p_67192, NM(141), SITE(98197)); add(t144428, get(T5_67193, NM(266), SITE(98198))); }))) & i32(15.0)))}; call(G.palm2_2043, undefined, t144427, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_67192, NM(141), SITE(98199)))) & i32(1.0)))) {
(void)({ const Value t144429[] = {P15_67191, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_67192, NM(203), SITE(98200)))))), get(p_67192, NM(141), SITE(98201))}; call(G.cypress_2042, undefined, t144429, uint32_t(5)); });
} else {
{
double h4_67194 = (2.2 + (0.8 * num(get(p_67192, NM(203), SITE(98202))))); double w_67195 = (1.5 + (0.5 * num(get(p_67192, NM(203), SITE(98203)))));
(void)({ const Value t144430 = P15_67191; ({ const Value t144431[] = {Value(0.0), Value((-0.1)), Value(h4_67194), TX(97), get(p_67192, NM(141), SITE(98204))}; invoke(t144430, NM(291), SITE(98205), t144431, uint32_t(5)); }); });
bool day17_67196 = (less(get(get(P15_67191, NM(1130), SITE(98206)), NM(309), SITE(98207)), Value(0.6), 0) && less(get(get(P15_67191, NM(1130), SITE(98208)), NM(358), SITE(98209)), Value(0.3), 0));
if (day17_67196) {
{ double e_67197 = 0.0;
for (; (e_67197 < 11.0); (e_67197 = (e_67197 + 1.0))) {
{
Value u_67198 = ({ const Value t144433[] = {Value(e_67197), get(p_67192, NM(141), SITE(98210)), get(T5_67193, NM(266), SITE(98211))}; call(G.hash_260, undefined, t144433, uint32_t(3)); }); Value v_67199 = ({ const Value t144434[] = {Value(e_67197), get(p_67192, NM(141), SITE(98212)), add(get(T5_67193, NM(266), SITE(98213)), Value(1.0))}; call(G.hash_260, undefined, t144434, uint32_t(3)); }); double t_67200 = (num(u_67198) * G.TAU7_458);
(void)({ const Value t144435 = P15_67191; ({ const Value t144436[] = {Value((((std::cos(t_67200) * w_67195) * 0.55) * std::sqrt(num(v_67199)))), Value(((h4_67194 * 0.56) + (((std::sin(t_67200) * h4_67194) * 0.3) * std::sqrt(num(v_67199))))), Value((0.17 + (0.07 * num(u_67198)))), ({ Value t144437 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t144437, double(i32(num(get(T5_67193, NM(266), SITE(98214)))) & i32(1.0))); }), Value(false)}; invoke(t144435, NM(262), SITE(98215), t144436, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// on13 64319
bool f10700(double i_67287, Value N8_67216, Value d_67270, Box* e_67283) { 
return (less(Value(i_67287), N8_67216, 0) && ({ Value t144626 = element(d_67270, i_67287); less(t144626, Value((0.03 + (0.05 * num(e_67283->v)))), 1); }));
}
// regions4 64554
Value w10729(const Call& c) { Globals& G = *now_; (void)c;     Value old3_67378 = c[0]; Value shape11_67379 = c[1]; 
const Value t144784 = old3_67378; needObject(t144784); Value valley4_67380 = get(t144784, NM(333), SITE(98439)); Value village_67381 = get(t144784, NM(2065), SITE(98440)); Value pass2_67382 = get(t144784, NM(444), SITE(98441)); Value high4_67383 = get(t144784, NM(455), SITE(98442)); Value water5_67384 = made(SHAPE(1656), {Value(0.0), Value(true), Value(false), Value(array()), Value(900.0), Value(1700.0), Value(0.5), Value(0.1), Value(55.0), Value(26.0), listed({Value(70.0), Value(262.0)})});
return made(SHAPE(1657), {({ Obj* t144785 = object(32); copyInto(t144785, valley4_67380); copyInto(t144785, water5_67384); t144785->put(NM(65), TX(7414)); t144785->put(NM(449), add(get(G.LEVEL4_2086, NM(1549), SITE(98443)), Value(8.0))); t144785->put(NM(71), Value(2600.0)); t144785->put(NM(504), Value(4.0)); t144785->put(NM(424), listed({Value(320.0), Value(440.0)})); t144785->put(NM(505), Value(2.4)); t144785->put(NM(251), Value(7.0)); t144785->put(NM(158), listed({Value(240.0), Value(1500.0)})); t144785->put(NM(464), Value(0.2)); t144785->put(NM(468), Value(13.0)); t144785->put(NM(302), Value(2.2)); t144785->put(NM(450), add(get(G.LEVEL4_2086, NM(1549), SITE(98444)), Value(5.0))); t144785->put(NM(376), Value((-0.05))); t144785->put(NM(448), made(SHAPE(1658), {get(G.LEVEL4_2086, NM(1549), SITE(98445)), listed({Value(44.0), Value(88.0), Value(108.0)})})); t144785->put(NM(366), get(G.BANK2_2087, NM(1549), SITE(98446))); t144785->put(NM(3060), Value(true)); t144785->put(NM(497), Value(80.0)); t144785->put(NM(1044), Value(0.52)); t144785->put(NM(812), listed({add(get(G.LEVEL4_2086, NM(1549), SITE(98447)), Value(130.0)), Value(1800.0), listed({Value(58.0), Value(80.0), Value(50.0)})})); t144785->put(NM(1882), get(G.SHAPE2_2094, NM(1549), SITE(98448))); t144785->put(NM(1505), Value(0.1)); t144785->put(NM(61), Value(1.2)); t144785->put(NM(392), listed({Value(92.0), Value(114.0), Value(58.0)})); t144785->put(NM(998), listed({listed({Value(104.0), Value(124.0), Value(62.0)}), listed({Value(90.0), Value(110.0), Value(56.0)}), listed({Value(116.0), Value(124.0), Value(72.0)})})); t144785->put(NM(1449), Value(0.2)); t144785->put(NM(484), listed({listed({TX(7415), Value(500.0), Value(900.0)}), listed({TX(7416), Value(500.0), Value(900.0)}), listed({TX(7417), Value(180.0), Value(252.0)}), listed({TX(7418), Value(250.0), Value(258.0)}), listed({TX(7413), Value(110.0), Value(170.0)}), listed({TX(7416), Value(500.0), Value(900.0)}), listed({TX(7419), Value(500.0), Value(900.0)}), listed({TX(7420), Value(160.0), Value(252.0)}), listed({TX(7415), Value(500.0), Value(900.0)}), listed({TX(7421), Value(270.0), Value(420.0)}), listed({TX(7417), Value(160.0), Value(252.0)})})); t144785->put(NM(1039), Value(function(w10730, "species", 3, {}, 2))); t144785->put(NM(522), listed({listed({TX(6601), Value(2.0)}), listed({TX(6603), Value(2.4)}), listed({TX(7422), Value(1.4)}), listed({TX(7423), Value(1.0)})})); t144785->put(NM(93), listed({listed({TX(7424), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7425), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7426), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7427), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2117}), listed({TX(7428), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7429), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7430), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7431), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.bath_2120}), listed({TX(1892), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1897), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1894), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(6611), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7432), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7433), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.chest_2119}), listed({TX(6610), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2115})})); t144785->put(NM(1469), listed({listed({TX(7434), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(1400), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(1408), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(6612), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115})})); Value{t144785}; }), ({ Obj* t144786 = object(9); copyInto(t144786, village_67381); t144786->put(NM(65), TX(7435)); t144786->put(NM(475), TX(7436)); t144786->put(NM(1039), Value(function(w10731, "species", 1, {}, 2))); t144786->put(NM(468), Value(6.0)); t144786->put(NM(484), listed({listed({TX(7413), Value(120.0), Value(200.0)}), listed({TX(7416), Value(200.0), Value(380.0)}), listed({TX(7419), Value(140.0), Value(260.0)})})); t144786->put(NM(522), listed({listed({TX(6603), Value(3.0)}), listed({TX(6602), Value(2.0)}), listed({TX(6601), Value(1.4)})})); t144786->put(NM(93), listed({listed({TX(7424), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6611), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7428), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7427), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2117}), listed({TX(7426), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(1892), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6615), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7429), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7433), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2119}), listed({TX(6612), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(3704), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.open3_2115}), listed({TX(2204), Value(1.0), Value(0.0), Value(0.0)})})); t144786->put(NM(1469), listed({listed({TX(1400), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7434), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(1408), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115})})); Value{t144786}; }), ({ Obj* t144787 = object(27); copyInto(t144787, valley4_67380); copyInto(t144787, water5_67384); t144787->put(NM(65), TX(7437)); t144787->put(NM(449), add(get(G.LEVEL4_2086, NM(3063), SITE(98449)), Value(8.0))); t144787->put(NM(71), Value(2800.0)); t144787->put(NM(504), Value(4.0)); t144787->put(NM(424), listed({Value(340.0), Value(460.0)})); t144787->put(NM(505), Value(2.4)); t144787->put(NM(251), Value(6.0)); t144787->put(NM(158), listed({Value(300.0), Value(1900.0)})); t144787->put(NM(464), Value(0.3)); t144787->put(NM(468), Value(12.0)); t144787->put(NM(302), Value(3.0)); t144787->put(NM(450), add(get(G.LEVEL4_2086, NM(3063), SITE(98450)), Value(5.0))); t144787->put(NM(376), Value((-0.03))); t144787->put(NM(448), made(SHAPE(1658), {get(G.LEVEL4_2086, NM(3063), SITE(98451)), listed({Value(38.0), Value(100.0), Value(116.0)})})); t144787->put(NM(366), get(G.BANK2_2087, NM(3063), SITE(98452))); t144787->put(NM(1044), Value(0.4)); t144787->put(NM(812), listed({add(get(G.LEVEL4_2086, NM(3063), SITE(98453)), Value(110.0)), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t144787->put(NM(1882), get(G.SHAPE2_2094, NM(3063), SITE(98454))); t144787->put(NM(117), Value(0.14)); t144787->put(NM(250), Value(0.36)); t144787->put(NM(1505), Value(0.4)); t144787->put(NM(484), listed({listed({TX(6609), Value(160.0), Value(252.0)}), listed({TX(7438), Value(250.0), Value(258.0)}), listed({TX(7439), Value(128.0), Value(129.0)}), listed({TX(7420), Value(160.0), Value(252.0)}), listed({TX(7421), Value(270.0), Value(420.0)}), listed({TX(7440), Value(500.0), Value(900.0)}), listed({TX(6609), Value(150.0), Value(240.0)}), listed({TX(7419), Value(500.0), Value(900.0)}), listed({TX(7412), Value(104.0), Value(128.0)}), listed({TX(7440), Value(500.0), Value(900.0)}), listed({TX(1882), Value(104.0), Value(126.0)})})); t144787->put(NM(522), listed({listed({TX(6601), Value(2.0)}), listed({TX(7422), Value(2.0)}), listed({TX(6603), Value(1.6)}), listed({TX(7423), Value(1.6)}), listed({TX(6604), Value(1.0)})})); t144787->put(NM(93), listed({listed({TX(6646), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7425), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7441), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7442), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7443), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(1897), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1894), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(1892), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7431), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.bath_2120}), listed({TX(6610), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(6611), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7404), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2116}), listed({TX(7408), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6933), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2117})})); t144787->put(NM(1469), listed({listed({TX(1058), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7444), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2117}), listed({TX(2284), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115})})); Value{t144787}; }), ({ Obj* t144788 = object(32); copyInto(t144788, valley4_67380); copyInto(t144788, water5_67384); t144788->put(NM(65), TX(7445)); t144788->put(NM(449), add(get(G.LEVEL4_2086, NM(3059), SITE(98455)), Value(11.0))); t144788->put(NM(71), Value(2800.0)); t144788->put(NM(504), Value(4.0)); t144788->put(NM(424), listed({Value(360.0), Value(500.0)})); t144788->put(NM(505), Value(2.2)); t144788->put(NM(251), Value(5.0)); t144788->put(NM(158), listed({Value(340.0), Value(2200.0)})); t144788->put(NM(464), Value(0.35)); t144788->put(NM(468), Value(12.0)); t144788->put(NM(302), Value(3.4)); t144788->put(NM(450), add(get(G.LEVEL4_2086, NM(3059), SITE(98456)), Value(7.0))); t144788->put(NM(376), Value(0.12)); t144788->put(NM(448), made(SHAPE(1658), {get(G.LEVEL4_2086, NM(3059), SITE(98457)), listed({Value(46.0), Value(94.0), Value(106.0)})})); t144788->put(NM(366), get(G.BANK2_2087, NM(3059), SITE(98458))); t144788->put(NM(1700), Value(true)); t144788->put(NM(1901), Value(true)); t144788->put(NM(812), listed({add(get(G.LEVEL4_2086, NM(3059), SITE(98459)), Value(330.0)), Value(1840.0), listed({Value(54.0), Value(74.0), Value(48.0)})})); t144788->put(NM(1882), get(G.SHAPE2_2094, NM(3059), SITE(98460))); t144788->put(NM(1385), listed({Value(96.0), Value(122.0), Value(60.0)})); t144788->put(NM(392), listed({Value(94.0), Value(116.0), Value(58.0)})); t144788->put(NM(998), listed({listed({Value(108.0), Value(122.0), Value(62.0)}), listed({Value(120.0), Value(122.0), Value(72.0)})})); t144788->put(NM(1449), Value(0.1)); t144788->put(NM(250), Value(0.18)); t144788->put(NM(117), Value(0.12)); t144788->put(NM(484), listed({listed({TX(7446), Value(520.0), Value(860.0)}), listed({TX(7447), Value(260.0), Value(520.0)}), listed({TX(7412), Value(200.0), Value(340.0)}), listed({TX(7447), Value(320.0), Value(620.0)}), listed({TX(7448), Value(170.0), Value(240.0)}), listed({TX(217), Value(460.0), Value(800.0)}), listed({TX(7449), Value(700.0), Value(1100.0)}), listed({TX(7450), Value(700.0), Value(1100.0)}), listed({TX(7447), Value(240.0), Value(420.0)}), listed({TX(7421), Value(270.0), Value(420.0)})})); t144788->put(NM(1039), Value(function(w10732, "species", 1, {}, 2))); t144788->put(NM(522), listed({listed({TX(7422), Value(2.0)}), listed({TX(6603), Value(1.6)}), listed({TX(7451), Value(2.0)}), listed({TX(6604), Value(1.0)}), listed({TX(2268), Value(0.6)})})); t144788->put(NM(93), listed({listed({TX(7452), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.autumn_2118}), listed({TX(7453), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7454), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.autumn_2118}), listed({TX(7455), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7456), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1894), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(1892), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1897), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7432), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1881), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(6610), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7457), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7458), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2117}), listed({TX(7443), Value(0.8), Value(0.0), Value(0.0)})})); t144788->put(NM(1469), listed({listed({TX(7459), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2117}), listed({TX(2284), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7433), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2119})})); Value{t144788}; }), ({ Obj* t144789 = object(27); copyInto(t144789, high4_67383); t144789->put(NM(65), TX(7460)); t144789->put(NM(449), Value(1560.0)); t144789->put(NM(71), Value(3400.0)); t144789->put(NM(504), Value(26.0)); t144789->put(NM(424), listed({Value(340.0), Value(480.0)})); t144789->put(NM(505), Value(5.0)); t144789->put(NM(251), Value(5.6)); t144789->put(NM(442), Value(55.0)); t144789->put(NM(443), Value(26.0)); t144789->put(NM(158), listed({Value(220.0), Value(1500.0)})); t144789->put(NM(464), Value(0.28)); t144789->put(NM(302), Value(4.4)); t144789->put(NM(376), Value(0.02)); t144789->put(NM(1415), Value(true)); t144789->put(NM(1882), get(G.SHAPE2_2094, NM(3064), SITE(98461))); t144789->put(NM(330), Value(1300.0)); t144789->put(NM(485), Value(2400.0)); t144789->put(NM(812), listed({Value(1540.0), Value(1900.0), listed({Value(48.0), Value(70.0), Value(52.0)})})); t144789->put(NM(392), listed({Value(94.0), Value(118.0), Value(60.0)})); t144789->put(NM(998), listed({listed({Value(108.0), Value(130.0), Value(66.0)}), listed({Value(96.0), Value(118.0), Value(58.0)})})); t144789->put(NM(250), Value(0.3)); t144789->put(NM(1394), Value(0.2)); t144789->put(NM(484), listed({listed({TX(7461), Value(1810.0), Value(1900.0)}), listed({TX(7462), Value(140.0), Value(280.0)}), listed({TX(7463), Value(1810.0), Value(1900.0)}), listed({TX(7464), Value(920.0), Value(1000.0)}), listed({TX(7412), Value(150.0), Value(260.0)}), listed({TX(7465), Value(420.0), Value(760.0)}), listed({TX(7463), Value(1810.0), Value(1900.0)}), listed({TX(7462), Value(160.0), Value(320.0)}), listed({TX(7466), Value(320.0), Value(640.0)}), listed({TX(7464), Value(1810.0), Value(1900.0)}), listed({TX(7461), Value(1810.0), Value(1900.0)}), listed({TX(7467), Value(500.0), Value(900.0)}), listed({TX(7413), Value(180.0), Value(300.0)})})); t144789->put(NM(1039), Value(function(w10733, "species", 1, {}, 2))); t144789->put(NM(93), listed({listed({TX(6646), Value(2.6), Value(58.0), Value(120.0), Value(0.0), G.open3_2115}), listed({TX(1309), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day2_2114}), listed({TX(7468), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(7407), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7469), Value(1.4), Value(54.0), Value(66.0), Value(0.0), G.open3_2115}), listed({TX(7470), Value(1.2), Value(54.0), Value(62.0)}), listed({TX(7471), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7472), Value(1.4), Value(58.0), Value(84.0), Value(0.0), G.open3_2115}), listed({TX(1894), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(1892), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1053), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(7473), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_2115}), listed({TX(7474), Value(2.4), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2116}), listed({TX(7475), Value(1.4), Value(56.0), Value(70.0), Value(0.0), G.snowy2_2116}), listed({TX(6610), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7432), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1905), Value(1.0), Value(80.0), Value(150.0), Value(0.0), G.day2_2114}), listed({TX(7476), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_2115}), listed({TX(946), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(7477), Value(0.8), Value(0.0), Value(0.0), Value(1.0)})})); t144789->put(NM(1469), listed({listed({TX(7478), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2114}), listed({TX(7479), Value(1.4), Value(54.0), Value(56.0), Value(0.0), G.autumn_2118}), listed({TX(7434), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(7480), Value(1.4), Value(58.0), Value(80.0), Value(0.0), G.open3_2115})})); Value{t144789}; }), ({ Obj* t144790 = object(34); copyInto(t144790, high4_67383); t144790->put(NM(65), TX(7481)); t144790->put(NM(530), Value(0.9)); t144790->put(NM(449), Value(1960.0)); t144790->put(NM(71), Value(3200.0)); t144790->put(NM(504), Value(22.0)); t144790->put(NM(424), listed({Value(320.0), Value(460.0)})); t144790->put(NM(505), Value(6.0)); t144790->put(NM(251), Value(5.8)); t144790->put(NM(442), Value(30.0)); t144790->put(NM(443), Value(20.0)); t144790->put(NM(158), listed({Value(160.0), Value(900.0)})); t144790->put(NM(464), Value(0.24)); t144790->put(NM(302), Value(6.0)); t144790->put(NM(376), Value(0.0)); t144790->put(NM(2959), Value(true)); t144790->put(NM(1882), get(G.SHAPE2_2094, NM(778), SITE(98462))); t144790->put(NM(330), Value(1000.0)); t144790->put(NM(485), Value(1900.0)); t144790->put(NM(812), listed({Value(900.0), Value(1700.0), listed({Value(70.0), Value(84.0), Value(62.0)})})); t144790->put(NM(392), listed({Value(120.0), Value(121.0), Value(112.0)})); t144790->put(NM(998), listed({listed({Value(106.0), Value(116.0), Value(88.0)}), listed({Value(130.0), Value(128.0), Value(120.0)})})); t144790->put(NM(1449), Value(0.06)); t144790->put(NM(250), Value(0.1)); t144790->put(NM(117), Value(0.0)); t144790->put(NM(1394), Value(0.3)); t144790->put(NM(1447), listed({Value(138.0), Value(142.0), Value(104.0)})); t144790->put(NM(1385), listed({Value(120.0), Value(118.0), Value(112.0)})); t144790->put(NM(1461), Value(1500.0)); t144790->put(NM(459), Value(true)); t144790->put(NM(484), listed({listed({TX(7482), Value(1810.0), Value(1900.0)}), listed({TX(213), Value(430.0), Value(470.0)}), listed({TX(7483), Value(320.0), Value(640.0)}), listed({TX(7482), Value(1810.0), Value(1900.0)}), listed({TX(7482), Value(1810.0), Value(1900.0)}), listed({TX(7466), Value(320.0), Value(640.0)}), listed({TX(7385), Value(1300.0), Value(1750.0)}), listed({TX(7484), Value(420.0), Value(760.0)}), listed({TX(7467), Value(500.0), Value(900.0)})})); t144790->put(NM(1039), Value(function(w10734, "species", 1, {}, 2))); t144790->put(NM(93), listed({listed({TX(7485), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7469), Value(2.4), Value(54.0), Value(70.0), Value(0.0), G.open3_2115}), listed({TX(7473), Value(3.0), Value(53.0), Value(66.0), Value(0.0), G.open3_2115}), listed({TX(809), Value(2.0), Value(56.0), Value(120.0), Value(0.0), G.day2_2114}), listed({TX(1905), Value(1.6), Value(58.0), Value(140.0), Value(0.0), G.day2_2114}), listed({TX(7486), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7477), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7470), Value(1.2), Value(54.0), Value(60.0)}), listed({TX(1894), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(1892), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(946), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(7487), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7488), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2116}), listed({TX(7407), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(1897), Value(0.8), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7408), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2115})})); t144790->put(NM(1469), listed({listed({TX(7480), Value(2.0), Value(58.0), Value(80.0), Value(0.0), G.open3_2115}), listed({TX(7489), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.snowy2_2116}), listed({TX(1058), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.open3_2115})})); Value{t144790}; }), ({ Obj* t144791 = object(22); copyInto(t144791, high4_67383); t144791->put(NM(65), TX(7490)); t144791->put(NM(530), Value(0.85)); t144791->put(NM(449), Value(1770.0)); t144791->put(NM(504), Value(12.0)); t144791->put(NM(71), Value(4000.0)); t144791->put(NM(251), Value(5.0)); t144791->put(NM(158), listed({Value(300.0), Value(2000.0)})); t144791->put(NM(464), Value(0.42)); t144791->put(NM(376), Value((-0.04))); t144791->put(NM(330), Value(1300.0)); t144791->put(NM(485), Value(2400.0)); t144791->put(NM(250), Value(0.62)); t144791->put(NM(117), Value(0.05)); t144791->put(NM(1394), Value(0.06)); t144791->put(NM(812), listed({Value(1500.0), Value(2150.0), G.larchwood_2122})); t144791->put(NM(392), listed({Value(104.0), Value(116.0), Value(66.0)})); t144791->put(NM(998), listed({listed({Value(116.0), Value(126.0), Value(70.0)}), listed({Value(102.0), Value(114.0), Value(62.0)})})); t144791->put(NM(484), listed({listed({TX(7491), Value(300.0), Value(560.0)}), listed({TX(7492), Value(420.0), Value(760.0)}), listed({TX(213), Value(430.0), Value(470.0)}), listed({TX(7448), Value(220.0), Value(400.0)}), listed({TX(7491), Value(340.0), Value(620.0)}), listed({TX(7412), Value(150.0), Value(260.0)}), listed({TX(7462), Value(150.0), Value(300.0)}), listed({TX(213), Value(430.0), Value(470.0)}), listed({TX(7484), Value(520.0), Value(820.0)}), listed({TX(7466), Value(340.0), Value(700.0)})})); t144791->put(NM(1039), Value(function(w10735, "species", 1, {}, 2))); t144791->put(NM(93), listed({listed({TX(7403), Value(2.4), Value(56.0), Value(76.0), Value(0.0), G.snowy2_2116}), listed({TX(7474), Value(3.0), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2116}), listed({TX(7493), Value(1.6), Value(120.0), Value(260.0), Value(0.0), G.snowy2_2116}), listed({TX(7494), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_2115}), listed({TX(6646), Value(2.0), Value(58.0), Value(120.0), Value(0.0), G.open3_2115}), listed({TX(1903), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(1904), Value(1.2), Value(60.0), Value(110.0), Value(0.0), Value(function(w10736, "", 1, {}, 2))}), listed({TX(1894), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(7407), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7473), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_2115}), listed({TX(7468), Value(1.4), Value(60.0), Value(120.0)}), listed({TX(7495), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.open3_2115}), listed({TX(7496), Value(1.0), Value(54.0), Value(70.0), Value(0.0), G.day2_2114}), listed({TX(7443), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1892), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1897), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7408), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(946), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(1309), Value(1.2), Value(58.0), Value(100.0), Value(0.0), G.day2_2114})})); t144791->put(NM(1469), listed({listed({TX(1058), Value(1.0), Value(56.0), Value(62.0), Value(0.0), G.open3_2115}), listed({TX(7489), Value(1.6), Value(56.0), Value(80.0), Value(0.0), G.snowy2_2116}), listed({TX(7478), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2114}), listed({TX(7434), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2115})})); Value{t144791}; }), ({ Obj* t144792 = object(16); copyInto(t144792, pass2_67382); t144792->put(NM(65), TX(7497)); t144792->put(NM(459), Value(false)); t144792->put(NM(392), listed({Value(104.0), Value(110.0), Value(82.0)})); t144792->put(NM(998), listed({listed({Value(112.0), Value(118.0), Value(84.0)}), listed({Value(98.0), Value(108.0), Value(74.0)})})); t144792->put(NM(1385), listed({Value(112.0), Value(114.0), Value(100.0)})); t144792->put(NM(250), Value(0.3)); t144792->put(NM(1394), Value(0.62)); t144792->put(NM(812), listed({Value(900.0), Value(1500.0), listed({Value(52.0), Value(72.0), Value(52.0)})})); t144792->put(NM(1882), ({ const Value t144793[] = {Value(0.09), Value(0.34), Value(60.0), Value(0.034)}; call(shape11_67379, undefined, t144793, uint32_t(4)); })); t144792->put(NM(444), ({ Obj* t144794 = object(3); copyInto(t144794, get(pass2_67382, NM(444), SITE(98463))); t144794->put(NM(447), listed({Value(1960.0), Value(2360.0)})); t144794->put(NM(456), listed({Value(2800.0), Value(700.0), Value(0.14)})); Value{t144794}; })); t144792->put(NM(478), listed({listed({TX(65), Value(3.0), Value(40.0), Value(120.0), Value(20.0), Value(60.0)}), listed({TX(48), Value(1.0), Value(120.0), Value(700.0)}), listed({TX(49), Value(2.0), Value(80.0), Value(300.0)})})); t144792->put(NM(484), listed({listed({TX(7385), Value(1300.0), Value(1750.0)}), listed({TX(7465), Value(360.0), Value(700.0)}), listed({TX(213), Value(430.0), Value(470.0)}), listed({TX(7449), Value(640.0), Value(1100.0)}), listed({TX(7466), Value(320.0), Value(640.0)}), listed({TX(7384), Value(340.0), Value(700.0)}), listed({TX(7386), Value(190.0), Value(420.0)}), listed({TX(7483), Value(300.0), Value(600.0)}), listed({TX(7484), Value(420.0), Value(760.0)}), listed({TX(7450), Value(760.0), Value(1200.0)}), listed({TX(7448), Value(260.0), Value(460.0)})})); t144792->put(NM(1039), Value(function(w10737, "species", 3, {}, 2))); t144792->put(NM(93), listed({listed({TX(7498), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7499), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7408), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7486), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(6610), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7473), Value(2.4), Value(53.0), Value(66.0), Value(0.0), Value(function(w10738, "", 1, {}, 2))}), listed({TX(809), Value(1.6), Value(56.0), Value(130.0), Value(0.0), Value(function(w10739, "", 1, {}, 2))}), listed({TX(7500), Value(1.4), Value(54.0), Value(90.0), Value(0.0), G.open3_2115}), listed({TX(6646), Value(2.0), Value(56.0), Value(120.0), Value(0.0), Value(function(w10740, "", 1, {}, 2))}), listed({TX(7476), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_2115}), listed({TX(7477), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7470), Value(1.0), Value(54.0), Value(60.0)}), listed({TX(1894), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(1892), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(946), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(7488), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2116}), listed({TX(7501), Value(1.2), Value(54.0), Value(58.0), Value(0.0), G.snowy2_2116}), listed({TX(7487), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1903), Value(0.8), Value(60.0), Value(110.0), Value(0.0), Value(function(w10741, "", 1, {}, 2))})})); t144792->put(NM(1469), listed({listed({TX(7434), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(7494), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_2115}), listed({TX(7480), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.open3_2115}), listed({TX(3097), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_2115})})); Value{t144792}; }), ({ Obj* t144795 = object(7); copyInto(t144795, village_67381); t144795->put(NM(65), TX(7502)); t144795->put(NM(475), TX(1956)); t144795->put(NM(468), Value(6.0)); t144795->put(NM(484), listed({listed({TX(7503), Value(420.0), Value(760.0)}), listed({TX(7504), Value(110.0), Value(180.0)}), listed({TX(7505), Value(380.0), Value(700.0)}), listed({TX(7506), Value(420.0), Value(760.0)}), listed({TX(7504), Value(120.0), Value(220.0)}), listed({TX(1954), Value(150.0), Value(260.0)})})); t144795->put(NM(93), listed({listed({TX(7400), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2116}), listed({TX(7402), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7401), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2116}), listed({TX(7406), Value(1.6), Value(0.0), Value(0.0), Value(0.0), Value(function(w10742, "", 1, {}, 2))}), listed({TX(7405), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2116}), listed({TX(7475), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2116}), listed({TX(7403), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2116}), listed({TX(7507), Value(1.2), Value(56.0), Value(62.0), Value(0.0), Value(function(w10743, "", 1, {}, 2))}), listed({TX(7407), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(6611), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(6615), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6621), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1892), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7404), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2116}), listed({TX(2204), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7471), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2115})})); t144795->put(NM(1469), listed({listed({TX(2284), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.open3_2115}), listed({TX(7508), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2116}), listed({TX(1400), Value(1.0), Value(53.0), Value(56.0), Value(0.0), G.day2_2114}), listed({TX(7478), Value(1.0), Value(130.0), Value(200.0), Value(0.0), G.day2_2114})})); Value{t144795}; })});
}
// snowy3 64814
Value w10747(const Call& c) { (void)c;     Value K_67406 = c[0]; 
return Value(less(get(K_67406, NM(358), SITE(98485)), Value(0.4), 1));
}
// netboats 64843
Value w10755(const Call& c) { Globals& G = *now_; (void)c;     Value K_67444 = c[0]; Value q2_67445 = c[1]; Value T5_67446 = c[2]; 
Value P15_67447 = f139(K_67444, T5_67446, undefined);
{ double e_67449 = 0.0;
for (; (e_67449 < 2.0); (e_67449 = (e_67449 + 1.0))) {
{
double a2_67450 = ((-5.0) + (e_67449 * 5.4)); Value c2_67451 = ({ Value t144850 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t144850, Jmod(double(i32(num(({ double t144849 = e_67449; add(Value(t144849), get(q2_67445, NM(141), SITE(98514))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t144851 = P15_67447; ({ const Value t144852[] = {listed({listed({Value((a2_67450 - 2.2)), Value(0.95)}), listed({Value((a2_67450 - 1.6)), Value(0.0)}), listed({Value((a2_67450 + 1.5)), Value(0.0)}), listed({Value((a2_67450 + 2.4)), Value(1.1)}), listed({Value((a2_67450 + 0.4)), Value(0.78)})}), c2_67451}; invoke(t144851, NM(275), SITE(98515), t144852, uint32_t(2)); }); });
(void)({ const Value t144853 = P15_67447; ({ const Value t144854[] = {listed({listed({listed({Value((a2_67450 - 2.1)), Value(0.82)}), listed({Value((a2_67450 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t144853, NM(276), SITE(98516), t144854, uint32_t(3)); }); });
}
} }
(void)({ const Value t144855 = P15_67447; ({ const Value t144856[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t144855, NM(276), SITE(98517), t144856, uint32_t(3)); }); });
Value l_67448 = Value(array());
{ double e_67452 = 0.0;
for (; (e_67452 <= 12.0); (e_67452 = (e_67452 + 1.0))) {
(void)({ const Value t144858 = l_67448; ({ const Value t144859[] = {listed({listed({Value((4.0 + (e_67452 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_67452 * 0.4))), Value((0.55 + (0.2 * std::sin(e_67452))))})})}; invoke(t144858, NM(2), SITE(98518), t144859, uint32_t(1)); }); });
} }
(void)({ const Value t144860 = P15_67447; ({ const Value t144861[] = {l_67448, ({ const Value t144862 = K_67444; ({ const Value t144863[] = {({ const Value t144864 = get(K_67444, NM(192), SITE(98519)); ({ const Value t144865[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t144864, NM(297), SITE(98520), t144865, uint32_t(1)); }); }), Value(0.8)}; invoke(t144862, NM(263), SITE(98521), t144863, uint32_t(2)); }); }), Value(0.8)}; invoke(t144860, NM(276), SITE(98522), t144861, uint32_t(3)); }); });
if (truthy(({ const Value t144866[] = {K_67444}; call(G.out4_2129, undefined, t144866, uint32_t(1)); }))) {
{
(void)({ const Value t144867[] = {K_67444, q2_67445, Value(7.0), made(SHAPE(1349), {TX(951), Value((-1.0)), Value(2.0), TX(713)})}; call(G.one3_2132, undefined, t144867, uint32_t(4)); });
(void)({ const Value t144868 = K_67444; ({ const Value t144869[] = {add(get(q2_67445, NM(78), SITE(98523)), Value(8.4)), get(q2_67445, NM(139), SITE(98524)), ({ const Value t144870[] = {K_67444, get(q2_67445, NM(141), SITE(98525)), made(SHAPE(231), {Value((-1.0))})}; call(G.kids_469, undefined, t144870, uint32_t(3)); })}; invoke(t144868, NM(157), SITE(98526), t144869, uint32_t(3)); }); });
}
}
return undefined;
}
// open4 65294
Value w10801(const Call& c) { Globals& G = *now_; (void)c;     Value e_67702 = c[0]; 
return ({ const Value t145464 = ({ const Value t145462[] = {e_67702}; call(G.warm7_2140, undefined, t145462, uint32_t(1)); }); !truthy(t145464) ? t145464 : ({ const Value t145463[] = {e_67702}; call(G.day3_2142, undefined, t145463, uint32_t(1)); }); });
}
// at5 66925
Value w10927(const Call& c) { Globals& G = *now_; (void)c;     Value K_68355 = c[0]; Value q2_68356 = c[1]; Value T5_68357 = c[2]; 
return ({ const Value t147376[] = {K_68355, get(T5_68357, NM(7), SITE(100007)), get(T5_68357, NM(8), SITE(100008)), get(T5_68357, NM(265), SITE(100009)), get(T5_68357, NM(269), SITE(100010)), Value((less(({ const Value t147377 = T5_68357; ({ const Value t147378[] = {Value(41.0)}; invoke(t147377, NM(158), SITE(100011), t147378, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2165, undefined, t147376, uint32_t(6)); });
}
// mustangs 66996
Value w10941(const Call& c) { (void)c;     Value K_68423 = c[0]; Value q2_68424 = c[1]; Value T5_68425 = c[2]; 
(void)({ const Value t147557 = K_68423; ({ const Value t147558[] = {q2_68424, TX(1309), made(SHAPE(1289), {Value(double(i32((3.0 + (num(({ const Value t147559 = T5_68425; ({ const Value t147560[] = {Value(1.0)}; invoke(t147559, NM(158), SITE(100152), t147560, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(7568), TX(897)}), listed({TX(7570), TX(7601)}), listed({TX(7569), TX(778)}), listed({TX(7602), TX(7603)}), listed({TX(7604), TX(897)})})})}; invoke(t147557, NM(1485), SITE(100153), t147558, uint32_t(3)); }); });
return undefined;
}
// lightLine 67993
Value w11040(const Call& c) { Globals& G = *now_; (void)c;     Value K_68904 = c[0]; Value P15_68905 = c[1]; Value l_68906 = c[2]; Value q2_68907 = c[3]; Value t148604 = c[4]; if (t148604.undef()) t148604 = Value(1.6); Value w_68908 = t148604; 
if (equal(Value(kindOf(q2_68907)), TX(1839))) {
return ({ ({ const bool t148606 = less(get(get(K_68904, NM(192), SITE(100754)), NM(224), SITE(100755)), Value(0.02), 0); t148606 ? Value(t148606) : ({ const Value t148605[] = {K_68904, P15_68905, Value(function(w11041, "", 2, {l_68906, q2_68907, w_68908}, 2))}; call(G.alive_1950, undefined, t148605, uint32_t(3)); }); }); undefined; });
}
Value d_68909 = get(get(K_68904, NM(192), SITE(100756)), NM(224), SITE(100757));
if (less(d_68909, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t148607 = P15_68905; ({ const Value t148608[] = {l_68906, ({ const Value t148609 = K_68904; ({ const Value t148610[] = {q2_68907, Value((0.24 * num(d_68909)))}; invoke(t148609, NM(263), SITE(100758), t148610, uint32_t(2)); }); }), Value((num(w_68908) * 3.0))}; invoke(t148607, NM(276), SITE(100759), t148608, uint32_t(3)); }); });
(void)({ const Value t148611 = P15_68905; ({ const Value t148612[] = {l_68906, ({ const Value t148613 = K_68904; ({ const Value t148614[] = {({ const Value t148615 = K_68904; ({ const Value t148616[] = {q2_68907, G.WHITE2_459, Value(0.3)}; invoke(t148615, NM(264), SITE(100760), t148616, uint32_t(3)); }); }), Value((0.92 * num(d_68909)))}; invoke(t148613, NM(263), SITE(100761), t148614, uint32_t(2)); }); }), w_68908}; invoke(t148611, NM(276), SITE(100762), t148612, uint32_t(3)); }); });
return undefined;
}
// volcano 69891
Value w11181(const Call& c) { Globals& G = *now_; (void)c;     Value K_69527 = c[0]; Value i_69528 = c[1]; Value T5_69529 = c[2]; 
Value P15_69530 = ({ const Value t149878[] = {K_69527, T5_69529}; call(G.kit3_2317, undefined, t149878, uint32_t(2)); }); Value d_69531 = get(get(K_69527, NM(192), SITE(101524)), NM(224), SITE(101525)); double u_69532 = Jmod((num(get(K_69527, NM(154), SITE(101526))) / 46.0), 1.0); double fire4_69533 = ({ double t149882 = ({ Value t149881 = ({ const Value t149879[] = {Value(u_69532), Value(0.04), Value(0.12)}; call(G.ease_259, undefined, t149879, uint32_t(3)); }); (num(t149881) * (1.0 - num(({ const Value t149880[] = {Value(u_69532), Value(0.42), Value(0.52)}; call(G.ease_259, undefined, t149880, uint32_t(3)); })))); }); (t149882 * (0.35 + (0.65 * num(d_69531)))); });
(void)({ const Value t149883 = P15_69530; ({ const Value t149884[] = {listed({listed({Value((-24.0)), Value((-1.0))}), listed({Value((-15.0)), Value(4.0)}), listed({Value((-8.0)), Value(10.4)}), listed({Value((-3.6)), Value(13.6)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))})}), listed({Value(122.0), Value(92.0), Value(78.0)})}; invoke(t149883, NM(275), SITE(101527), t149884, uint32_t(2)); }); });
(void)({ const Value t149885 = P15_69530; ({ const Value t149886[] = {listed({listed({Value(1.0), Value(13.7)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))}), listed({Value(8.0), Value((-1.0))})}), Value(0.2)}; invoke(t149885, NM(280), SITE(101528), t149886, uint32_t(2)); }); });
for (Walk t149887(listed({listed({Value((-8.0)), Value(8.0)}), listed({Value(4.0), Value(9.0)}), listed({Value((-1.0)), Value(11.0)})})); t149887.next();) { const Value t149888 = listOf(t149887.now()); Value a2_69534 = element(t149888, 0.0); Value b_69535 = element(t149888, 1.0);
(void)({ const Value t149889 = P15_69530; ({ const Value t149890[] = {listed({listed({listed({a2_69534, b_69535}), listed({Value((num(a2_69534) - 0.6)), Value((num(b_69535) * 0.5))}), listed({Value((num(a2_69534) - 1.6)), Value(0.6)})})}), ({ const Value t149891 = K_69527; ({ const Value t149892[] = {({ const Value t149893 = K_69527; ({ const Value t149894[] = {({ const Value t149895 = K_69527; ({ const Value t149896[] = {get(get(K_69527, NM(192), SITE(101529)), NM(79), SITE(101530)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.4 + (0.5 * num(get(get(K_69527, NM(192), SITE(101531)), NM(293), SITE(101532))))))}; invoke(t149895, NM(264), SITE(101533), t149896, uint32_t(3)); }); }), listed({Value(255.0), Value(120.0), Value(50.0)}), Value(fire4_69533)}; invoke(t149893, NM(264), SITE(101534), t149894, uint32_t(3)); }); }), Value(0.8)}; invoke(t149891, NM(263), SITE(101535), t149892, uint32_t(2)); }); }), Value(Jmax(1.4, (0.5 * num(get(P15_69530, NM(265), SITE(101536))))))}; invoke(t149889, NM(276), SITE(101537), t149890, uint32_t(3)); }); });
}
if ((fire4_69533 > 0.02)) {
{
{ double e_69536 = 0.0;
for (; (e_69536 < 9.0); (e_69536 = (e_69536 + 1.0))) {
{
Value v_69537 = ({ Value t149898 = get(K_69527, NM(154), SITE(101538)); f61(t149898, 0.7, e_69536, Value(9.0), undefined); });
(void)({ Value t149908 = get(K_69527, NM(160), SITE(101539)); Value t149909 = ({ const Value t149899 = P15_69530; ({ const Value t149900[] = {Value(({ double t149902 = ((num(({ const Value t149901[] = {Value(e_69536), Value(3.0)}; call(G.hash_260, undefined, t149901, uint32_t(2)); })) - 0.5) * 5.0); (t149902 * num(add(Value(1.0), v_69537))); }))}; invoke(t149899, NM(114), SITE(101540), t149900, uint32_t(1)); }); }); Value t149910 = ({ const Value t149903 = P15_69530; ({ const Value t149904[] = {Value((13.6 + (num(v_69537) * 11.0)))}; invoke(t149903, NM(271), SITE(101541), t149904, uint32_t(1)); }); }); double t149911 = ({ double t149905 = (1.5 + (2.0 * num(v_69537))); (t149905 * num(get(P15_69530, NM(265), SITE(101542)))); }); Value t149912 = ({ const Value t149906 = K_69527; ({ const Value t149907[] = {listed({Value(255.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(80.0), Value(40.0)}), v_69537}; invoke(t149906, NM(264), SITE(101543), t149907, uint32_t(3)); }); }); double t149913 = ((0.5 * fire4_69533) * (1.0 - num(v_69537))); f69(t149908, t149909, t149910, t149911, t149912, Value(t149913), Value(e_69536)); });
}
} }
(void)({ const Value t149914 = P15_69530; ({ const Value t149915[] = {Value(0.0), Value(16.0), Value(26.0), listed({Value(255.0), Value(130.0), Value(60.0)}), Value((0.5 * fire4_69533))}; invoke(t149914, NM(289), SITE(101544), t149915, uint32_t(5)); }); });
}
}
for (Walk t149916(listed({Value((-28.0)), Value((-21.0)), Value(20.0), Value(28.0)})); t149916.next();) { Value a2_69538 = t149916.now();
(void)({ const Value t149917[] = {P15_69530, a2_69538, Value((-0.5)), Value((9.0 + double(i32(num(a2_69538)) & i32(3.0)))), Value(double(i32(num(a2_69538)) & i32(15.0)))}; call(G.palm2_2043, undefined, t149917, uint32_t(5)); });
}
(void)({ const Value t149918 = P15_69530; ({ const Value t149919[] = {Value((-34.0)), Value((-1.4)), Value(68.0), Value(1.8), listed({Value(198.0), Value(184.0), Value(160.0)})}; invoke(t149918, NM(113), SITE(101545), t149919, uint32_t(5)); }); });
(void)({ const Value t149920[] = {K_69527, i_69528, Value((num(get(i_69528, NM(139), SITE(101546))) - 1.0)), listed({listed({Value((-14.0)), made(SHAPE(235), {Value(1.0), TX(950)})}), listed({Value((-10.0)), made(SHAPE(1346), {Value(1.0), TX(1291)})}), listed({Value(9.0), made(SHAPE(231), {Value((-1.0))})}), listed({Value(10.2), made(SHAPE(1706), {Value((-1.0)), Value(0.7)})})})}; call(G.people3_2323, undefined, t149920, uint32_t(4)); });
return undefined;
}
// stonepier 70365
Value w11220(const Call& c) { Globals& G = *now_; (void)c;     Value K_69778 = c[0]; Value i_69779 = c[1]; Value T5_69780 = c[2]; 
Value o_69781 = ({ const Value t150687[] = {K_69778, i_69779, T5_69780, Value(0.0), Value(1.0)}; call(G.afloat2_2040, undefined, t150687, uint32_t(5)); });
if (!truthy(o_69781)) {
return undefined;
}
Value P15_69782 = ({ const Value t150688[] = {K_69778, get(o_69781, NM(562), SITE(102050))}; call(G.kit3_2317, undefined, t150688, uint32_t(2)); });
(void)({ const Value t150689 = P15_69782; ({ const Value t150690[] = {({ const Value t150691 = global(NM(175), SITE(102051)); ({ const Value t150692[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w11221, "", 2, {}, 2))}; invoke(t150691, NM(131), SITE(102052), t150692, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t150689, NM(276), SITE(102053), t150690, uint32_t(3)); }); });
(void)({ const Value t150693 = P15_69782; ({ const Value t150694[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t150693, NM(113), SITE(102054), t150694, uint32_t(5)); }); });
(void)({ const Value t150695 = P15_69782; ({ const Value t150696[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t150695, NM(113), SITE(102055), t150696, uint32_t(5)); }); });
(void)({ const Value t150697 = P15_69782; ({ const Value t150698[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t150699 = P15_69782; ({ const Value t150700[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t150699, NM(279), SITE(102056), t150700, uint32_t(1)); }); })}; invoke(t150697, NM(275), SITE(102057), t150698, uint32_t(2)); }); });
for (Walk t150701(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t150701.next();) { const Value t150702 = listOf(t150701.now()); Value a2_69785 = element(t150702, 0.0); Value q2_69786 = element(t150702, 1.0);
{
double b_69787 = (0.08 * std::sin(num(add(get(K_69778, NM(154), SITE(102058)), a2_69785))));
(void)({ const Value t150703 = P15_69782; ({ const Value t150704[] = {listed({listed({Value((num(a2_69785) - 2.6)), Value(b_69787)}), listed({Value((num(a2_69785) - 2.8)), Value((0.9 + b_69787))}), listed({add(a2_69785, Value(2.0)), Value((0.9 + b_69787))}), listed({add(a2_69785, Value(3.2)), Value((1.0 + b_69787))}), listed({add(a2_69785, Value(2.4)), Value(b_69787)})}), q2_69786}; invoke(t150703, NM(275), SITE(102059), t150704, uint32_t(2)); }); });
(void)({ const Value t150705 = P15_69782; ({ const Value t150706[] = {listed({listed({Value((num(a2_69785) - 0.2)), Value((0.9 + b_69787))}), listed({a2_69785, Value((1.6 + b_69787))}), listed({add(a2_69785, Value(0.8)), Value((0.9 + b_69787))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t150705, NM(275), SITE(102060), t150706, uint32_t(2)); }); });
(void)({ const Value t150707[] = {K_69778, P15_69782, Value((num(a2_69785) - 2.6)), add(a2_69785, Value(2.6)), Value(0.6)}; call(G.mirror_471, undefined, t150707, uint32_t(5)); });
}
}
if (truthy(({ const Value t150708[] = {K_69778}; call(G.day6_2318, undefined, t150708, uint32_t(1)); }))) {
{
(void)({ const Value t150709 = P15_69782; ({ const Value t150710[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t150709, NM(113), SITE(102061), t150710, uint32_t(5)); }); });
(void)({ const Value t150711[] = {K_69778, get(i_69779, NM(139), SITE(102062)), ({ const Value t150712 = P15_69782; ({ const Value t150713[] = {Value((-7.0))}; invoke(t150712, NM(114), SITE(102063), t150713, uint32_t(1)); }); }), ({ const Value t150714 = P15_69782; ({ const Value t150715[] = {Value(1.4)}; invoke(t150714, NM(271), SITE(102064), t150715, uint32_t(1)); }); }), get(i_69779, NM(137), SITE(102065)), made(SHAPE(4), {TX(1197), Value((-1.0))})}; call(G.manAt_2344, undefined, t150711, uint32_t(6)); });
}
}
(void)({ const double t150716 = 1.0; set(get(K_69778, NM(160), SITE(102066)), NM(30), Value(t150716), SITE(102067)); t150716; });
return undefined;
}
// fire 70978
Value w11293(const Call& c) { (void)c;     Value K_70214 = c[0]; Value P15_70215 = c[1]; Value a2_70216 = c[2]; Value b_70217 = c[3]; Value t151798 = c[4]; if (t151798.undef()) t151798 = Value(1.0); Value k_70218 = t151798; 
(void)({ const Value t151799 = P15_70215; ({ const Value t151800[] = {listed({listed({listed({Value((num(a2_70216) - (0.5 * num(k_70218)))), b_70217}), listed({add(a2_70216, Value((0.5 * num(k_70218)))), add(b_70217, Value((0.2 * num(k_70218))))})}), listed({listed({add(a2_70216, Value((0.5 * num(k_70218)))), b_70217}), listed({Value((num(a2_70216) - (0.5 * num(k_70218)))), add(b_70217, Value((0.2 * num(k_70218))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t151799, NM(276), SITE(102722), t151800, uint32_t(3)); }); });
if (less(get(get(K_70214, NM(151), SITE(102723)), NM(134), SITE(102724)), Value(0.4), 1)) {
return undefined;
}
double f3_70219 = (num(get(K_70214, NM(154), SITE(102725))) * 7.0);
(void)({ const Value t151801 = P15_70215; ({ const Value t151802[] = {a2_70216, add(b_70217, Value(0.5)), Value((4.5 * num(k_70218))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K_70214, NM(192), SITE(102726)), NM(224), SITE(102727)))))) * (1.0 + (0.1 * std::sin(f3_70219)))))}; invoke(t151801, NM(289), SITE(102728), t151802, uint32_t(5)); }); });
(void)({ const Value t151803 = P15_70215; ({ const Value t151804[] = {listed({listed({Value((num(a2_70216) - (0.36 * num(k_70218)))), add(b_70217, Value(0.1))}), listed({Value((num(a2_70216) - (0.18 * num(k_70218)))), add(b_70217, Value(((0.7 + (0.1 * std::sin(f3_70219))) * num(k_70218))))}), listed({a2_70216, add(b_70217, Value(((0.45 + (0.1 * std::sin((f3_70219 * 1.3)))) * num(k_70218))))}), listed({add(a2_70216, Value((0.12 * num(k_70218)))), add(b_70217, Value(((0.95 + (0.14 * std::sin((f3_70219 * 0.8)))) * num(k_70218))))}), listed({add(a2_70216, Value((0.36 * num(k_70218)))), add(b_70217, Value(0.1))})}), ({ const Value t151805 = K_70214; ({ const Value t151806[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t151805, NM(263), SITE(102729), t151806, uint32_t(2)); }); }), Value(false)}; invoke(t151803, NM(275), SITE(102730), t151804, uint32_t(3)); }); });
(void)({ const Value t151807 = P15_70215; ({ const Value t151808[] = {a2_70216, add(b_70217, Value((1.1 * num(k_70218)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t151807, NM(290), SITE(102731), t151808, uint32_t(7)); }); });
return undefined;
}
// hoops 71420
Value w11341(const Call& c) { Globals& G = *now_; (void)c;     Value K_70479 = c[0]; Value q2_70480 = c[1]; Value T5_70481 = c[2]; 
Value P15_70482 = f139(K_70479, T5_70481, undefined); double u_70483 = Jmod((num(get(K_70479, NM(154), SITE(103140))) * 0.5), 1.0); Value a2_70484 = ({ const Value t152432[] = {Value((-1.6)), Value(2.3), ({ const Value t152433[] = {Value(u_70483), Value(0.1), Value(0.5)}; call(G.ease_259, undefined, t152433, uint32_t(3)); })}; call(G.mix3_257, undefined, t152432, uint32_t(3)); }); double b_70485 = ((u_70483 < 0.5) ? (1.6 + ({ double t152436 = (7.4 * num(({ const Value t152434[] = {Value(u_70483), Value(0.1), Value(0.5)}; call(G.ease_259, undefined, t152434, uint32_t(3)); }))); (t152436 * (1.0 - (0.62 * num(({ const Value t152435[] = {Value(u_70483), Value(0.1), Value(0.5)}; call(G.ease_259, undefined, t152435, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_70483 - 0.5) * 9.0))) * 2.7) * (1.4 - u_70483)));
(void)({ const Value t152437 = P15_70482; ({ const Value t152438[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P15_70482, NM(269), SITE(103141)), Value(1.6)}; invoke(t152437, NM(276), SITE(103142), t152438, uint32_t(3)); }); });
(void)({ const Value t152439 = P15_70482; ({ const Value t152440[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t152439, NM(113), SITE(103143), t152440, uint32_t(5)); }); });
(void)({ const Value t152441 = P15_70482; ({ const Value t152442[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t152441, NM(276), SITE(103144), t152442, uint32_t(3)); }); });
(void)({ const Value t152443 = P15_70482; ({ const Value t152444[] = {a2_70484, Value(b_70485), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t152443, NM(262), SITE(103145), t152444, uint32_t(5)); }); });
(void)({ const Value t152445[] = {K_70479, q2_70480, Value((-2.0)), made(SHAPE(1743), {Value(1.0), ((u_70483 < 0.3) ? TX(1291) : TX(70)), Value(0.9)})}; call(G.one4_2343, undefined, t152445, uint32_t(4)); });
(void)({ const Value t152446[] = {K_70479, q2_70480, Value(0.6), made(SHAPE(1741), {Value((-1.0)), Value(0.86), TX(951)}), Value(1.0)}; call(G.one4_2343, undefined, t152446, uint32_t(5)); });
return undefined;
}
// kayaks 71638
Value w11365(const Call& c) { Globals& G = *now_; (void)c;     Value K_70610 = c[0]; Value q2_70611 = c[1]; Value T5_70612 = c[2]; 
if (!truthy(({ const Value t152804[] = {K_70610, q2_70611}; call(G.byWater_2338, undefined, t152804, uint32_t(2)); }))) {
return undefined;
}
Value P15_70613 = f139(K_70610, T5_70612, undefined);
{ double e_70614 = 0.0;
for (; (e_70614 < 4.0); (e_70614 = (e_70614 + 1.0))) {
(void)({ const Value t152806 = P15_70613; ({ const Value t152807[] = {listed({listed({Value(((-4.0) + (e_70614 * 0.2))), Value((0.1 + (e_70614 * 0.3)))}), listed({Value(((-3.4) + (e_70614 * 0.2))), Value((0.36 + (e_70614 * 0.3)))}), listed({Value((1.0 + (e_70614 * 0.2))), Value((0.36 + (e_70614 * 0.3)))}), listed({Value((1.8 + (e_70614 * 0.2))), Value((0.12 + (e_70614 * 0.3)))}), listed({Value(((-1.0) + (e_70614 * 0.2))), Value((0.02 + (e_70614 * 0.3)))})}), ({ Value t152808 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t152808, e_70614); })}; invoke(t152806, NM(275), SITE(103360), t152807, uint32_t(2)); }); });
} }
(void)({ const Value t152809[] = {P15_70613, TX(7985), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board4_2349, undefined, t152809, uint32_t(7)); });
if (truthy(({ const Value t152810[] = {K_70610}; call(G.out5_2340, undefined, t152810, uint32_t(1)); }))) {
{
(void)({ const Value t152811[] = {K_70610, q2_70611, Value(2.6), made(SHAPE(1346), {Value(1.0), TX(951)})}; call(G.one4_2343, undefined, t152811, uint32_t(4)); });
(void)({ const Value t152812[] = {K_70610, q2_70611, Value(6.4), made(SHAPE(231), {Value((-1.0))}), Value(1.0)}; call(G.one4_2343, undefined, t152812, uint32_t(5)); });
}
}
return undefined;
}
// bison 71914
Value w11397(const Call& c) { Globals& G = *now_; (void)c;     Value K_70778 = c[0]; Value q2_70779 = c[1]; Value T5_70780 = c[2]; 
(void)({ const Value t153196[] = {K_70778, q2_70779, TX(806), Value((5.0 + double(i32((num(({ const Value t153197 = T5_70780; ({ const Value t153198[] = {Value(1.0)}; invoke(t153197, NM(158), SITE(103592), t153198, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(1764), {listed({TX(8017), TX(8018)}), TX(8019)})}; call(G.flock_2353, undefined, t153196, uint32_t(6)); });
return undefined;
}
// cropduster 72036
Value w11413(const Call& c) { Globals& G = *now_; (void)c;     Value K_70869 = c[0]; Value q2_70870 = c[1]; Value T5_70871 = c[2]; 
Value D10_70872 = ({ const Value t153409[] = {({ Value t153412 = get(K_70869, NM(154), SITE(103713)); add(t153412, Value((num(({ const Value t153410 = T5_70871; ({ const Value t153411[] = {Value(1.0)}; invoke(t153410, NM(158), SITE(103714), t153411, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2314, undefined, t153409, uint32_t(1)); }); Value z_70873 = ({ Value t153413 = get(q2_70870, NM(139), SITE(103715)); add(t153413, get(D10_70872, NM(706), SITE(103716))); }); Value x_70874 = ({ const Value t153414 = K_70869; ({ const Value t153415[] = {({ Value t153416 = get(q2_70870, NM(78), SITE(103717)); add(t153416, get(D10_70872, NM(7), SITE(103718))); }), z_70873}; invoke(t153414, NM(323), SITE(103719), t153415, uint32_t(2)); }); }); Value y_70875 = ({ const Value t153417 = K_70869; ({ const Value t153418[] = {({ Value t153420 = ({ const Value t153419[] = {K_70869, get(q2_70870, NM(78), SITE(103720)), z_70873}; call(G.floorOf_2315, undefined, t153419, uint32_t(3)); }); add(t153420, get(D10_70872, NM(664), SITE(103721))); }), z_70873}; invoke(t153417, NM(324), SITE(103722), t153418, uint32_t(2)); }); }); Value k_70876 = ({ const Value t153421[] = {get(D10_70872, NM(203), SITE(103723)), Value(0.3)}; call(G.broad_2313, undefined, t153421, uint32_t(2)); }); Value P15_70877 = ({ Value t153423 = ({ Obj* t153422 = object(3); copyInto(t153422, T5_70871); t153422->put(NM(7), Value(0.0)); t153422->put(NM(8), Value(0.0)); Value{t153422}; }); f139(K_70869, t153423, made(SHAPE(231), {k_70876})); });
if ((less(x_70874, Value(({ Value t153424 = get(get(K_70869, NM(113), SITE(103724)), NM(7), SITE(103725)); (num(t153424) - (60.0 * num(get(T5_70871, NM(265), SITE(103726))))); })), 0) || less(x_70874, ({ Value t153425 = get(K_70869, NM(327), SITE(103727)); add(t153425, Value((60.0 * num(get(T5_70871, NM(265), SITE(103728)))))); }), 1))) {
return undefined;
}
(void)({ const Value t153426 = get(K_70869, NM(160), SITE(103729)); invoke(t153426, NM(35), SITE(103730), nullptr, uint32_t(0)); });
(void)({ const Value t153427 = get(K_70869, NM(160), SITE(103731)); ({ const Value t153428[] = {x_70874, y_70875}; invoke(t153427, NM(201), SITE(103732), t153428, uint32_t(2)); }); });
(void)({ const Value t153429 = get(K_70869, NM(160), SITE(103733)); ({ const Value t153430[] = {Value(({ double t153431 = (less(k_70876, Value(0.0), 0) ? 1.0 : (-1.0)); (t153431 * num(get(D10_70872, NM(1165), SITE(103734)))); }))}; invoke(t153429, NM(650), SITE(103735), t153430, uint32_t(1)); }); });
if (less(get(D10_70872, NM(1225), SITE(103736)), Value(0.02), 1)) {
{ double e_70878 = 12.0;
for (; (e_70878 > 0.0); (e_70878 = (e_70878 - 1.0))) {
(void)({ Value t153441 = get(K_70869, NM(160), SITE(103737)); Value t153442 = ({ const Value t153433 = P15_70877; ({ const Value t153434[] = {Value(((-4.0) - (e_70878 * 3.4)))}; invoke(t153433, NM(114), SITE(103738), t153434, uint32_t(1)); }); }); Value t153443 = ({ const Value t153435 = P15_70877; ({ const Value t153436[] = {Value(((-0.6) - (e_70878 * 0.06)))}; invoke(t153435, NM(271), SITE(103739), t153436, uint32_t(1)); }); }); double t153444 = ({ double t153437 = (1.0 + (e_70878 * 0.22)); (t153437 * num(get(P15_70877, NM(265), SITE(103740)))); }); Value t153445 = ({ const Value t153438 = K_70869; ({ const Value t153439[] = {get(get(K_70869, NM(192), SITE(103741)), NM(303), SITE(103742)), G.WHITE2_459, Value((0.3 * num(get(get(K_70869, NM(192), SITE(103743)), NM(293), SITE(103744)))))}; invoke(t153438, NM(264), SITE(103745), t153439, uint32_t(3)); }); }); double t153446 = ({ double t153440 = (0.3 * num(get(D10_70872, NM(1225), SITE(103746)))); (t153440 * (1.0 - (e_70878 / 13.0))); }); f69(t153441, t153442, t153443, t153444, t153445, Value(t153446), Value(e_70878)); });
} }
}
(void)({ const Value t153447 = P15_70877; ({ const Value t153448[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t153447, NM(275), SITE(103747), t153448, uint32_t(2)); }); });
(void)({ const Value t153449 = P15_70877; ({ const Value t153450[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t153449, NM(275), SITE(103748), t153450, uint32_t(2)); }); });
(void)({ const Value t153451 = P15_70877; ({ const Value t153452[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t153451, NM(275), SITE(103749), t153452, uint32_t(2)); }); });
(void)({ const Value t153453 = P15_70877; ({ const Value t153454[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t153453, NM(113), SITE(103750), t153454, uint32_t(5)); }); });
(void)({ const Value t153455 = P15_70877; ({ const Value t153456[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t153455, NM(262), SITE(103751), t153456, uint32_t(4)); }); });
(void)({ const Value t153457 = P15_70877; ({ const Value t153458[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t153459 = K_70869; ({ const Value t153460[] = {get(get(K_70869, NM(192), SITE(103752)), NM(79), SITE(103753)), Value(0.35)}; invoke(t153459, NM(263), SITE(103754), t153460, uint32_t(2)); }); }), Value(false)}; invoke(t153457, NM(278), SITE(103755), t153458, uint32_t(6)); }); });
(void)({ const Value t153461 = get(K_70869, NM(160), SITE(103756)); invoke(t153461, NM(40), SITE(103757), nullptr, uint32_t(0)); });
return undefined;
}
// function 72167
Value w11432(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_70959 = c.fn->held_()[0]; const Value a2_70955 = c.fn->held_()[1]; const Value d_70957 = c.fn->held_()[2]; const Value b_70956 = c.fn->held_()[3]; const Value e_70958 = c.fn->held_()[4]; const Value K2_70963 = c.fn->held_()[5]; const Value v_70962 = c.fn->held_()[6];  Value k_70965 = c[0]; 
double u_70966 = (num(add(k_70965, Value(0.5))) / num(n3_70959));
return listed({({ const Value t153644[] = {a2_70955, d_70957, Value(u_70966)}; call(G.mix3_257, undefined, t153644, uint32_t(3)); }), ({ const Value t153645[] = {b_70956, e_70958, Value(u_70966)}; call(G.mix3_257, undefined, t153645, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t153646 = (num(get(K2_70963, NM(154), SITE(103892))) * num(v_70962)); (t153646 - (num(k_70965) * 0.85)); })))))});
}
// function 72387
Value w11447(const Call& c) { (void)c;   const double s2_71097 = num(c.fn->held_()[0]);  Value u_71100 = c[0]; 
return listed({Value((s2_71097 * num(f11445((num(u_71100) * 56.0))))), Value(({ double t154073 = (num(u_71100) * 56.0); (t154073 - (truthy(u_71100) ? 0.0 : 8.0)); }))});
}
// karoobush 73659
Value w11563(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155137[] = {Value(6.0), G.karoobush_2412}; call(G.set6_2392, undefined, t155137, uint32_t(2)); });
}
// pumpWheel 74590
Value w11692(const Call& c) { Globals& G = *now_; (void)c;     Value K_72249 = c[0]; Value P15_72250 = c[1]; Value mat5_72251 = c[2]; Value x_72252 = c[3]; Value t156552 = c[4]; if (t156552.undef()) t156552 = Value(8.4); Value h4_72253 = t156552; 
Value steel_72254 = ({ const Value t156553[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_72251, undefined, t156553, uint32_t(1)); });
(void)({ const Value t156554 = P15_72250; ({ const Value t156555[] = {listed({listed({listed({Value((num(x_72252) - 1.2)), Value(0.0)}), listed({x_72252, h4_72253})}), listed({listed({add(x_72252, Value(1.2)), Value(0.0)}), listed({x_72252, h4_72253})}), listed({listed({Value((num(x_72252) - 0.85)), Value((num(h4_72253) * 0.3))}), listed({add(x_72252, Value(0.85)), Value((num(h4_72253) * 0.3))})}), listed({listed({Value((num(x_72252) - 0.55)), Value((num(h4_72253) * 0.56))}), listed({add(x_72252, Value(0.55)), Value((num(h4_72253) * 0.56))})}), listed({listed({Value((num(x_72252) - 1.15)), Value(0.1)}), listed({add(x_72252, Value(0.8)), Value((num(h4_72253) * 0.3))})}), listed({listed({add(x_72252, Value(0.85)), Value((num(h4_72253) * 0.3))}), listed({Value((num(x_72252) - 0.55)), Value((num(h4_72253) * 0.56))})})}), steel_72254, Value(Jmax(1.0, (0.11 * num(get(P15_72250, NM(265), SITE(105540))))))}; invoke(t156554, NM(276), SITE(105541), t156555, uint32_t(3)); }); });
(void)({ const Value t156556 = P15_72250; ({ const Value t156557[] = {listed({listed({Value((num(x_72252) - 1.2)), add(h4_72253, Value(0.1))}), listed({Value((num(x_72252) - 3.1)), add(h4_72253, Value(0.8))}), listed({Value((num(x_72252) - 3.1)), Value((num(h4_72253) - 0.5))})}), steel_72254}; invoke(t156556, NM(275), SITE(105542), t156557, uint32_t(2)); }); });
(void)({ const Value t156558[] = {K_72249, P15_72250, x_72252, add(h4_72253, Value(0.1)), Value(1.7), Value(14.0), steel_72254}; call(G.wheel5_2458, undefined, t156558, uint32_t(7)); });
return undefined;
}
// function 74912
Value w11734(const Call& c) { (void)c;   const Value K_72468 = c.fn->held_()[0]; const Value i_72469 = c.fn->held_()[1];   
{ double j_72476 = 0.0;
for (; (j_72476 < 5.0); (j_72476 = (j_72476 + 1.0))) {
(void)({ const Value t157281 = K_72468; ({ const Value t157282[] = {({ Value t157283 = add(get(i_72469, NM(78), SITE(106033)), Value(10.0)); add(t157283, Value((j_72476 * 1.3))); }), Value((num(get(i_72469, NM(139), SITE(106034))) - 1.0)), ({ Obj* t157284 = object(4); copyInto(t157284, ({ const Value t157285 = K_72468; ({ const Value t157286[] = {Value(Jmod(num(({ Value t157287 = get(i_72469, NM(137), SITE(106035)); add(t157287, Value(j_72476)); })), 67.0))}; invoke(t157285, NM(379), SITE(106036), t157286, uint32_t(1)); }); })); t157284->put(NM(92), ({ Value t157288 = listed({TX(7987), TX(8144), TX(7987), TX(8145), TX(1037)}); element(t157288, j_72476); })); t157284->put(NM(164), Value(((j_72476 == 2.0) ? 0.7 : 1.0))); t157284->put(NM(145), Value((truthy(double(i32(j_72476) & i32(1.0))) ? (-1.0) : 1.0))); Value{t157284}; })}; invoke(t157281, NM(157), SITE(106037), t157282, uint32_t(3)); }); });
} }
return undefined;
}
// bathing 74966
Value w11739(const Call& c) { Globals& G = *now_; (void)c;     Value K_72514 = c[0]; Value i_72515 = c[1]; Value T5_72516 = c[2]; 
if (!truthy(({ const Value t157409[] = {K_72514, i_72515, Value((-20.0)), Value(20.0)}; call(G.wide2_2457, undefined, t157409, uint32_t(4)); }))) {
return undefined;
}
Value y_72517 = ({ const Value t157410 = K_72514; ({ const Value t157411[] = {Value(G.RIVER2_2465), get(i_72515, NM(139), SITE(106140))}; invoke(t157410, NM(324), SITE(106141), t157411, uint32_t(2)); }); }); Value P15_72518 = ({ const Value t157412[] = {K_72514, get(T5_72516, NM(114), SITE(106142)), y_72517, get(T5_72516, NM(265), SITE(106143)), get(T5_72516, NM(49), SITE(106144))}; call(G.pen4_2165, undefined, t157412, uint32_t(5)); });
Value lit7_72519 = ({ const Value t157413[] = {K_72514, get(i_72515, NM(137), SITE(106145)), Value((-1.0))}; call(G.day10_2419, undefined, t157413, uint32_t(3)); });
(void)({ const Value t157414[] = {K_72514, Value((1.0 - num(lit7_72519))), Value(function(w11740, "", 0, {K_72514, i_72515, T5_72516}, 2))}; call(G.show_2421, undefined, t157414, uint32_t(3)); });
(void)({ const Value t157415[] = {K_72514, lit7_72519, Value(function(w11741, "", 0, {i_72515, K_72514, y_72517, T5_72516, P15_72518}, 2))}; call(G.show_2421, undefined, t157415, uint32_t(3)); });
return undefined;
}
// up6 75839
Value f11795(Value X_72859, Value z_72860, Value go4_72861, Value c2_72849, Value K_72843, Value i_72844) { 
(void)({ const Value t158528 = c2_72849; invoke(t158528, NM(35), SITE(106890), nullptr, uint32_t(0)); });
(void)({ const Value t158529 = c2_72849; ({ const Value t158530[] = {Value(0.0), Value(f11794(X_72859, z_72860, K_72843, i_72844))}; invoke(t158529, NM(201), SITE(106891), t158530, uint32_t(2)); }); });
(void)call(go4_72861, undefined, nullptr, uint32_t(0));
(void)({ const Value t158531 = c2_72849; invoke(t158531, NM(40), SITE(106892), nullptr, uint32_t(0)); });
return undefined;
}
// board5 75926
Value w11814(const Call& c) { (void)c;     Value S37_72906 = c[0]; Value x_72907 = c[1]; Value w_72908 = c[2]; Value t158615 = c[3]; if (t158615.undef()) t158615 = Value(0.68); Value h4_72909 = t158615; Value col_72910 = c[4]; 
const Value t158616 = S37_72906; needObject(t158616); Value P15_72911 = get(t158616, NM(794), SITE(106934));
(void)({ const Value t158617 = P15_72911; ({ const Value t158618[] = {Value((num(x_72907) - (num(w_72908) / 2.0))), Value((num(h4_72909) - 0.09)), w_72908, Value(0.11), (truthy(col_72910) ? ({ const Value t158619 = S37_72906; ({ const Value t158620[] = {col_72910}; invoke(t158619, NM(270), SITE(106935), t158620, uint32_t(1)); }); }) : get(S37_72906, NM(785), SITE(106936)))}; invoke(t158617, NM(113), SITE(106937), t158618, uint32_t(5)); }); });
(void)({ const Value t158621 = P15_72911; ({ const Value t158622[] = {listed({listed({listed({Value(((num(x_72907) - (num(w_72908) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_72907) - (num(w_72908) / 2.0)) + 0.12)), Value((num(h4_72909) - 0.08))})}), listed({listed({Value((num(add(x_72907, Value((num(w_72908) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_72907, Value((num(w_72908) / 2.0)))) - 0.12)), Value((num(h4_72909) - 0.08))})})}), get(S37_72906, NM(785), SITE(106938)), get(S37_72906, NM(679), SITE(106939))}; invoke(t158621, NM(276), SITE(106940), t158622, uint32_t(3)); }); });
return undefined;
}
// pen5 76519
Value w11891(const Call& c) { (void)c;     Value K_73141 = c[0]; Value x_73142 = c[1]; Value y_73143 = c[2]; Value m3_73144 = c[3]; Value ink2_73145 = c[4]; Value t159378 = c[5]; if (t159378.undef()) t159378 = Value(1.0); Value dir_73146 = t159378; 
const Value t159379 = K_73141; needObject(t159379); Value c2_73147 = get(t159379, NM(160), SITE(107391)); Value X_73148 = Value(function(w11892, "X", 1, {x_73142, m3_73144, dir_73146}, 2)); Value Y_73149 = Value(function(w11893, "Y", 1, {y_73143, m3_73144}, 2));
return made(SHAPE(1833), {X_73148, Y_73149, m3_73144, ink2_73145, dir_73146, Value(function(w11894, "area", 2, {c2_73147, X_73148, Y_73149, ink2_73145, x_73142, m3_73144, dir_73146, y_73143}, 0)), Value(function(w11895, "lines", 3, {c2_73147, X_73148, Y_73149, ink2_73145, x_73142, m3_73144, dir_73146, y_73143}, 0)), Value(function(w11896, "curve", 2, {c2_73147, X_73148, Y_73149, ink2_73145, x_73142, m3_73144, dir_73146, y_73143}, 0)), Value(function(w11897, "box", 6, {}, 0)), Value(function(w11898, "disc", 5, {c2_73147, X_73148, Y_73149, m3_73144, ink2_73145, x_73142, dir_73146, y_73143}, 0)), Value(function(w11899, "text", 5, {m3_73144, K_73141, c2_73147, X_73148, Y_73149, x_73142, dir_73146, y_73143}, 0))});
}
// function 76866
Value w11946(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73421 = c[0]; 
return ({ const Value t159842[] = {add(s2_73421, Value(20.0))}; call(G.chir_2538, undefined, t159842, uint32_t(1)); });
}
// banj 76866
Value w11948(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159845[] = {Value(6.0), ({ const Value t159846[] = {G.banj_2541}; call(G.mid3_2542, undefined, t159846, uint32_t(1)); })}; call(G.set7_2521, undefined, t159845, uint32_t(2)); });
}
// function 77847
Value w11989(const Call& c) { (void)c;   const Value q2_73742 = c.fn->held_()[0]; Box* j_73739 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_73743 = c[0]; Value e_73744 = c[1]; 
return ({ const Value t160781[] = {add(s2_73743, Value((num(j_73739->v) * 7.0))), e_73744}; call(q2_73742, undefined, t160781, uint32_t(2)); });
}
// dogs 78370
Value w12027(const Call& c) { Globals& G = *now_; (void)c;     Value K_74119 = c[0]; Value q2_74120 = c[1]; Value T5_74121 = c[2]; 
const Value t161982 = T5_74121; needObject(t161982); Value r_74122 = get(t161982, NM(158), SITE(108976)); Value m3_74123 = get(t161982, NM(265), SITE(108977)); double n3_74124 = (1.0 + double(i32((num(({ const Value t161983[] = {Value(1.0)}; call(r_74122, undefined, t161983, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P15_74125 = ({ const Value t161984[] = {K_74119, get(T5_74121, NM(7), SITE(108978)), get(T5_74121, NM(8), SITE(108979)), m3_74123, get(T5_74121, NM(269), SITE(108980))}; call(G.pen5_2513, undefined, t161984, uint32_t(5)); }); Value f3_74126 = get(T5_74121, NM(182), SITE(108981));
{ double j_74127 = 0.0;
for (; (j_74127 < n3_74124); (j_74127 = (j_74127 + 1.0))) {
{
double u_74128 = Jmod(double(i32(({ double t161987 = (num(({ const Value t161986[] = {Value(8.0)}; call(r_74122, undefined, t161986, uint32_t(1)); })) * 3.0); (t161987 + j_74127); })) | i32(0.0)), 3.0); Value c0_74129 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_74128);
if (less(({ const Value t161988[] = {Value((3.0 + j_74127))}; call(r_74122, undefined, t161988, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_74130 = (j_74127 * 1.6);
(void)({ const Value t161989 = P15_74125; ({ const Value t161990[] = {listed({listed({Value((a2_74130 - 0.5)), Value(0.02)}), listed({Value((a2_74130 - 0.5)), Value(0.34), Value((a2_74130 - 0.1)), Value(0.34)}), listed({Value((a2_74130 + 0.3)), Value(0.32), Value((a2_74130 + 0.38)), Value(0.02)})}), ({ const Value t161991[] = {c0_74129}; call(f3_74126, undefined, t161991, uint32_t(1)); })}; invoke(t161989, NM(513), SITE(108982), t161990, uint32_t(2)); }); });
(void)({ const Value t161992 = P15_74125; ({ const Value t161993[] = {listed({listed({Value((a2_74130 + 0.3)), Value(0.04)}), listed({Value((a2_74130 + 0.4)), Value(0.26), Value((a2_74130 + 0.6)), Value(0.16)}), listed({Value((a2_74130 + 0.74)), Value(0.06)}), listed({Value((a2_74130 + 0.6)), Value(0.0)})}), ({ const Value t161994[] = {c0_74129}; call(f3_74126, undefined, t161994, uint32_t(1)); })}; invoke(t161992, NM(513), SITE(108983), t161993, uint32_t(2)); }); });
(void)({ const Value t161995 = P15_74125; ({ const Value t161996[] = {listed({listed({listed({Value((a2_74130 - 0.48)), Value(0.06)}), listed({Value((a2_74130 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t161997 = (num(get(K_74119, NM(154), SITE(108984))) * 2.0); (t161997 + j_74127); })))))})})}), ({ const Value t161998[] = {c0_74129}; call(f3_74126, undefined, t161998, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_74123))))}; invoke(t161995, NM(276), SITE(108985), t161996, uint32_t(3)); }); });
}
} else {
{
double w_74131 = ({ double t162000 = (num(get(K_74119, NM(154), SITE(108986))) * 0.2); (t162000 + (num(({ const Value t161999[] = {Value(5.0)}; call(r_74122, undefined, t161999, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t162001 = K_74119; ({ const Value t162002[] = {TX(841), ({ Value t162003 = add(get(q2_74120, NM(78), SITE(108987)), Value((std::sin(w_74131) * 3.0))); add(t162003, Value((j_74127 * 1.4))); }), get(q2_74120, NM(139), SITE(108988)), made(SHAPE(427), {Value(((std::cos(w_74131) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_74119, NM(154), SITE(108989))) * 5.0)), element(listed({TX(8188), TX(8189), TX(8190)}), u_74128), Value((num(get(K_74119, NM(154), SITE(108990))) * 5.0))})}; invoke(t162001, NM(1087), SITE(108991), t162002, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// PT2 80946
Value w12191(const Call& c) { Globals& G = *now_; (void)c;     Value K_75420 = c[0]; Value i_75421 = c[1]; Value T5_75422 = c[2]; Value t165664 = c[3]; if (t165664.undef()) t165664 = Value(1.0); Value dir_75423 = t165664; 
(void)({ const double t165665 = 0.9; set(get(K_75420, NM(160), SITE(111329)), NM(183), Value(t165665), SITE(111330)); t165665; });
return ({ const Value t165666[] = {K_75420, get(T5_75422, NM(114), SITE(111331)), add(({ const Value t165667 = K_75420; ({ const Value t165668[] = {({ const Value t165669 = get(K_75420, NM(150), SITE(111332)); ({ const Value t165670[] = {get(i_75421, NM(78), SITE(111333))}; invoke(t165669, NM(42), SITE(111334), t165670, uint32_t(1)); }); }), get(i_75421, NM(139), SITE(111335))}; invoke(t165667, NM(324), SITE(111336), t165668, uint32_t(2)); }); }), Value(2.0)), get(T5_75422, NM(265), SITE(111337)), get(T5_75422, NM(49), SITE(111338)), dir_75423}; call(G.pen5_2513, undefined, t165666, uint32_t(6)); });
}
// u 81504
double f12222(double y_75591) { 
return (2.7 - (0.06 * y_75591));
}
// ropebridge 81611
Value w12230(const Call& c) { Globals& G = *now_; (void)c;     Value K_75656 = c[0]; Value i_75657 = c[1]; Value T5_75658 = c[2]; 
Value P15_75659 = ({ const Value t166195[] = {K_75656, T5_75658, ({ const Value t166196[] = {T5_75658}; call(G.flip_2630, undefined, t166196, uint32_t(1)); })}; call(G.P02_2627, undefined, t166195, uint32_t(3)); }); Value st4_75660 = ({ const Value t166197 = T5_75658; ({ const Value t166198[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t166197, NM(270), SITE(111595), t166198, uint32_t(1)); }); });
(void)({ const Value t166199 = P15_75659; ({ const Value t166200[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st4_75660}; invoke(t166199, NM(113), SITE(111596), t166200, uint32_t(5)); }); });
{ double e_75661 = (-4.0);
for (; (e_75661 < 5.0); (e_75661 = (e_75661 + 1.0))) {
(void)({ const Value t166202 = P15_75659; ({ const Value t166203[] = {Value(((e_75661 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st4_75660}; invoke(t166202, NM(113), SITE(111597), t166203, uint32_t(5)); }); });
} }
(void)({ const Value t166204 = P15_75659; ({ const Value t166205[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st4_75660}; invoke(t166204, NM(275), SITE(111598), t166205, uint32_t(2)); }); });
(void)({ const Value t166206 = P15_75659; ({ const Value t166207[] = {({ const Value t166210 = ({ const Value t166208 = global(NM(175), SITE(111599)); ({ const Value t166209[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12231, "", 2, {}, 2))}; invoke(t166208, NM(131), SITE(111600), t166209, uint32_t(2)); }); }); ({ const Value t166211[] = {({ const Value t166212 = global(NM(175), SITE(111601)); ({ const Value t166213[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12232, "", 2, {}, 2))}; invoke(t166212, NM(131), SITE(111602), t166213, uint32_t(2)); }); })}; invoke(t166210, NM(413), SITE(111603), t166211, uint32_t(1)); }); }), ({ const Value t166214 = T5_75658; ({ const Value t166215[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t166214, NM(270), SITE(111604), t166215, uint32_t(1)); }); }), Value(1.0)}; invoke(t166206, NM(276), SITE(111605), t166207, uint32_t(3)); }); });
if (less(get(get(K_75656, NM(192), SITE(111606)), NM(224), SITE(111607)), Value(0.01), 1)) {
(void)({ const Value t166216[] = {K_75656, P15_75659, ({ Arr* t166217 = array(2); t166217->push(listed({Value(0.0), Value(46.0)})); spread(t166217, ({ const Value t166218 = global(NM(175), SITE(111608)); ({ const Value t166219[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12233, "", 2, {}, 2))}; invoke(t166218, NM(131), SITE(111609), t166219, uint32_t(2)); }); })); Value{t166217}; }), G.WARM16_2623, Value(1.0), Value(5.0)}; call(G.lampRow_2569, undefined, t166216, uint32_t(6)); });
}
return undefined;
}
// function 81652
Value w12236(const Call& c) { (void)c;     Value __75698 = c[0]; Value e_75699 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_75699) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_75699) * 8.0))), Value(2.6)})});
}
// bandas 81974
Value w12267(const Call& c) { Globals& G = *now_; (void)c;     Value K_75935 = c[0]; Value i_75936 = c[1]; Value T5_75937 = c[2]; 
const Value t167129 = T5_75937; needObject(t167129); Value r_75938 = get(t167129, NM(158), SITE(112134)); Value P15_75939 = ({ const Value t167130[] = {K_75935, T5_75937}; call(G.P02_2627, undefined, t167130, uint32_t(2)); }); Value th2_75940 = ({ const Value t167131 = T5_75937; ({ const Value t167132[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t167131, NM(270), SITE(112135), t167132, uint32_t(1)); }); });
for (Walk t167133(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t167133.next();) { Value a2_75941 = t167133.now();
(void)({ Value t167135 = add(get(i_75936, NM(78), SITE(112136)), a2_75941); Value t167136 = add(get(i_75936, NM(139), SITE(112137)), Value(2.0)); double t167137 = (9.0 + (4.0 * num(({ const Value t167134[] = {add(a2_75941, Value(40.0))}; call(r_75938, undefined, t167134, uint32_t(1)); })))); double t167138 = double(i32(num(a2_75941)) & i32(7.0)); f2757(K_75935, TX(2123), t167135, t167136, Value(t167137), Value(t167138), get(T5_75937, NM(270), SITE(112138)), undefined, undefined); });
}
{ double e_75942 = 0.0;
for (; (e_75942 < 4.0); (e_75942 = (e_75942 + 1.0))) {
{
double a2_75943 = ((-22.0) + (e_75942 * 13.6));
(void)({ const Value t167140 = P15_75939; ({ const Value t167141[] = {Value(a2_75943), Value(0.0), Value(6.0), Value(2.3), ({ const Value t167142 = T5_75937; ({ const Value t167143[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t167142, NM(270), SITE(112139), t167143, uint32_t(1)); }); })}; invoke(t167140, NM(113), SITE(112140), t167141, uint32_t(5)); }); });
(void)({ const Value t167144 = P15_75939; ({ const Value t167145[] = {Value((a2_75943 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t167146 = T5_75937; ({ const Value t167147[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t167146, NM(270), SITE(112141), t167147, uint32_t(1)); }); })}; invoke(t167144, NM(113), SITE(112142), t167145, uint32_t(5)); }); });
(void)({ const Value t167148 = P15_75939; ({ const Value t167149[] = {Value((a2_75943 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t167150[] = {K_75935, ({ const Value t167151[] = {Value((e_75942 + 10.0))}; call(r_75938, undefined, t167151, uint32_t(1)); }), G.OIL_2626}; call(G.pane3_2512, undefined, t167150, uint32_t(3)); })}; invoke(t167148, NM(113), SITE(112143), t167149, uint32_t(5)); }); });
(void)({ const Value t167152 = P15_75939; ({ const Value t167153[] = {listed({listed({Value((a2_75943 - 1.4)), Value(1.9)}), listed({Value((a2_75943 + 0.4)), Value(4.4)}), listed({Value((a2_75943 + 3.0)), Value(5.4)}), listed({Value((a2_75943 + 5.6)), Value(4.4)}), listed({Value((a2_75943 + 7.4)), Value(1.9)}), listed({Value((a2_75943 + 5.0)), Value(2.2)}), listed({Value((a2_75943 + 3.0)), Value(1.9)}), listed({Value((a2_75943 + 1.0)), Value(2.2)})}), th2_75940}; invoke(t167152, NM(275), SITE(112144), t167153, uint32_t(2)); }); });
}
} }
if (less(get(get(K_75935, NM(192), SITE(112145)), NM(224), SITE(112146)), Value(0.01), 1)) {
(void)({ const Value t167154[] = {K_75935, P15_75939, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_2626, Value(1.0), Value(2.8)}; call(G.lampRow_2569, undefined, t167154, uint32_t(6)); });
}
return undefined;
}
// mesas 82421
Value w12329(const Call& c) { Globals& G = *now_; (void)c;     Value X_76291 = c[0]; Value z_76292 = c[1]; Value base10_76293 = c[2]; Value k_76294 = c[3]; Value sd_76295 = c[4]; 
Value n3_76296 = ({ const Value t168060[] = {sd_76295, k_76294, X_76291, z_76292}; call(G.roll2_2670, undefined, t168060, uint32_t(4)); }); double off3_76297 = Jmax(0.0, (num(z_76292) - 45.0)); Value low9_76298 = add(add(base10_76293, Value(({ double t168062 = (num(({ const Value t168061[] = {Value(off3_76297), Value(10.0), Value(200.0)}; call(G.ease_259, undefined, t168061, uint32_t(3)); })) * 1.8); (t168062 * (num(n3_76296) - 0.1)); }))), Value((Jmin(off3_76297, 5000.0) * 0.004)));
if (less(z_76292, Value(1200.0), 0)) {
return low9_76298;
}
Value q2_76299 = ({ Value t168065 = ({ const Value t168063[] = {sd_76295, add(k_76294, Value(300.0)), Value((num(X_76291) / ((num(z_76292) * 0.17) + 520.0)))}; call(G.noise_261, undefined, t168063, uint32_t(3)); }); add(t168065, Value((0.1 * num(({ const Value t168064[] = {sd_76295, add(k_76294, Value(310.0)), Value((num(X_76291) / ((num(z_76292) * 0.03) + 90.0)))}; call(G.noise_261, undefined, t168064, uint32_t(3)); }))))); }); double sheet10_76300 = (less(z_76292, Value(2600.0), 0) ? 120.0 : (less(z_76292, Value(5000.0), 0) ? 190.0 : (less(z_76292, Value(9000.0), 0) ? 330.0 : (less(z_76292, Value(20000.0), 0) ? 560.0 : 900.0)))); double step4_76301 = ({ double t168068 = (0.6 * num(({ const Value t168066[] = {q2_76299, Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t168066, uint32_t(3)); }))); (t168068 + (0.4 * num(({ const Value t168067[] = {q2_76299, Value(0.27), Value(0.315)}; call(G.ease_259, undefined, t168067, uint32_t(3)); })))); }); Value butte_76302 = ({ const Value t168069[] = {sd_76295, add(k_76294, Value(330.0)), Value((num(X_76291) / ((num(z_76292) * 0.05) + 160.0)))}; call(G.noise_261, undefined, t168069, uint32_t(3)); }); double b2_76303 = ({ double t168072 = (0.52 * num(({ const Value t168070[] = {butte_76302, Value(0.34), Value(0.6)}; call(G.ease_259, undefined, t168070, uint32_t(3)); }))); (t168072 + (0.3 * num(({ const Value t168071[] = {butte_76302, Value(0.58), Value(0.63)}; call(G.ease_259, undefined, t168071, uint32_t(3)); })))); });
return ({ Value t168073 = add(low9_76298, Value((sheet10_76300 * Jmax(step4_76301, (b2_76303 * 0.8))))); add(t168073, Value(((step4_76301 > 0.98) ? (3.0 * num(n3_76296)) : 0.0))); });
}
// phsar 84065
Value w12440(const Call& c) { Globals& G = *now_; (void)c;     Value K_76593 = c[0]; Value i_76594 = c[1]; Value T5_76595 = c[2]; 
Value P15_76596 = ({ const Value t168696[] = {K_76593, T5_76595, i_76594}; call(G.P03_2713, undefined, t168696, uint32_t(3)); }); Value mat5_76597 = ({ const Value t168697[] = {K_76593}; call(G.near6_2510, undefined, t168697, uint32_t(1)); }); const Value t168698 = K_76593; needObject(t168698); Value L3_76598 = get(t168698, NM(192), SITE(113072)); Value w_76599 = ({ const Value t168699[] = {listed({Value(228.0), Value(190.0), Value(98.0)})}; call(mat5_76597, undefined, t168699, uint32_t(1)); }); Value p_76600 = ({ const Value t168700[] = {listed({Value(240.0), Value(226.0), Value(186.0)})}; call(mat5_76597, undefined, t168700, uint32_t(1)); }); Value s2_76601 = ({ const Value t168701 = K_76593; ({ const Value t168702[] = {G.BLACK10_2475, Value(0.34)}; invoke(t168701, NM(263), SITE(113073), t168702, uint32_t(2)); }); });
(void)({ const Value t168703 = P15_76596; ({ const Value t168704[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(6.5), w_76599}; invoke(t168703, NM(113), SITE(113074), t168704, uint32_t(5)); }); });
(void)({ const Value t168705 = P15_76596; ({ const Value t168706[] = {Value((-32.4)), Value(6.3), Value(64.8), Value(0.7), p_76600}; invoke(t168705, NM(113), SITE(113075), t168706, uint32_t(5)); }); });
{ double e_76603 = 0.0;
for (; (e_76603 < 20.0); (e_76603 = (e_76603 + 1.0))) {
{
double x_76604 = ((-30.8) + (e_76603 * 3.14));
if ((std::fabs((x_76604 + 1.0)) > 5.0)) {
{
(void)({ const Value t168708 = P15_76596; ({ const Value t168709[] = {Value(x_76604), Value(0.1), Value(2.2), Value(3.0), ({ const Value t168710 = K_76593; ({ const Value t168711[] = {({ const Value t168712 = K_76593; ({ const Value t168713[] = {({ const Value t168714 = L3_76598; ({ const Value t168715[] = {listed({Value(72.0), Value(62.0), Value(54.0)})}; invoke(t168714, NM(297), SITE(113076), t168715, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.7 * num(get(L3_76598, NM(224), SITE(113077)))))}; invoke(t168712, NM(264), SITE(113078), t168713, uint32_t(3)); }); })}; invoke(t168710, NM(263), SITE(113079), t168711, uint32_t(1)); }); })}; invoke(t168708, NM(113), SITE(113080), t168709, uint32_t(5)); }); });
(void)({ const Value t168716 = P15_76596; ({ const Value t168717[] = {({ const Value t168718 = global(NM(175), SITE(113081)); ({ const Value t168719[] = {made(SHAPE(12), {Value(4.0)}), Value(function(w12441, "", 2, {Value(x_76604)}, 2))}; invoke(t168718, NM(131), SITE(113082), t168719, uint32_t(2)); }); }), s2_76601, Value(1.0)}; invoke(t168716, NM(276), SITE(113083), t168717, uint32_t(3)); }); });
}
}
}
} }
Value y_76602 = Value(7.0);
for (Walk t168720(listed({listed({Value(15.0), Value(3.0)}), listed({Value(12.6), Value(3.0)}), listed({Value(10.0), Value(2.8)}), listed({Value(7.4), Value(2.6)}), listed({Value(4.8), Value(2.2)})})); t168720.next();) { const Value t168721 = listOf(t168720.now()); Value a2_76607 = element(t168721, 0.0); Value h4_76608 = element(t168721, 1.0);
{
(void)({ const Value t168722 = P15_76596; ({ const Value t168723[] = {Value((-num(a2_76607))), y_76602, Value((2.0 * num(a2_76607))), h4_76608, w_76599}; invoke(t168722, NM(113), SITE(113084), t168723, uint32_t(5)); }); });
(void)({ const Value t168724 = P15_76596; ({ const Value t168725[] = {Value(((-num(a2_76607)) - 0.3)), Value((num(add(y_76602, h4_76608)) - 0.45)), Value(((2.0 * num(a2_76607)) + 0.6)), Value(0.5), p_76600}; invoke(t168724, NM(113), SITE(113085), t168725, uint32_t(5)); }); });
{ double e_76609 = 0.0;
for (; ({ double t168727 = e_76609; (t168727 < (num(a2_76607) * 0.9)); }); (e_76609 = (e_76609 + 1.0))) {
{
double x_76610 = ({ double t168730 = ((-num(a2_76607)) + 1.0); (t168730 + ({ double t168729 = ({ double t168728 = e_76609; (t168728 * ((2.0 * num(a2_76607)) - 2.0)); }); (t168729 / (num(a2_76607) * 0.9)); })); });
(void)({ const Value t168731 = P15_76596; ({ const Value t168732[] = {Value((x_76610 - 0.32)), add(y_76602, Value(0.5)), Value(0.64), Value((num(h4_76608) - 1.2)), ({ const Value t168733 = K_76593; ({ const Value t168734[] = {({ const Value t168735 = K_76593; ({ const Value t168736[] = {({ const Value t168737 = L3_76598; ({ const Value t168738[] = {listed({Value(86.0), Value(74.0), Value(60.0)})}; invoke(t168737, NM(297), SITE(113086), t168738, uint32_t(1)); }); }), G.WARM13_2473, Value((0.65 * num(get(L3_76598, NM(224), SITE(113087)))))}; invoke(t168735, NM(264), SITE(113088), t168736, uint32_t(3)); }); })}; invoke(t168733, NM(263), SITE(113089), t168734, uint32_t(1)); }); }), Value(false)}; invoke(t168731, NM(113), SITE(113090), t168732, uint32_t(6)); }); });
}
} }
(void)(y_76602 = add(y_76602, h4_76608));
}
}
(void)({ const Value t168739 = P15_76596; ({ const Value t168740[] = {listed({listed({Value((-3.0)), y_76602}), listed({Value((-2.8)), add(y_76602, Value(2.4)), Value(0.0), add(y_76602, Value(3.0))}), listed({Value(2.8), add(y_76602, Value(2.4)), Value(3.0), y_76602})}), w_76599}; invoke(t168739, NM(513), SITE(113091), t168740, uint32_t(2)); }); });
(void)({ const Value t168741 = P15_76596; ({ const Value t168742[] = {listed({listed({listed({Value(0.0), add(y_76602, Value(2.8))}), listed({Value(0.0), add(y_76602, Value(5.6))})})}), p_76600, Value(1.6)}; invoke(t168741, NM(276), SITE(113092), t168742, uint32_t(3)); }); });
(void)({ const Value t168743 = P15_76596; ({ const Value t168744[] = {listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(4.4)}), listed({Value((-4.2)), Value(6.4), Value(0.0), Value(6.6)}), listed({Value(4.2), Value(6.4), Value(4.4), Value(4.4)}), listed({Value(4.4), Value(0.0)})}), p_76600}; invoke(t168743, NM(513), SITE(113093), t168744, uint32_t(2)); }); });
(void)({ const Value t168745 = P15_76596; ({ const Value t168746[] = {listed({listed({Value((-3.3)), Value(0.0)}), listed({Value((-3.3)), Value(4.2)}), listed({Value((-3.0)), Value(5.5), Value(0.0), Value(5.7)}), listed({Value(3.0), Value(5.5), Value(3.3), Value(4.2)}), listed({Value(3.3), Value(0.0)})}), ({ const Value t168747 = K_76593; ({ const Value t168748[] = {({ const Value t168749 = K_76593; ({ const Value t168750[] = {({ const Value t168751 = L3_76598; ({ const Value t168752[] = {listed({Value(66.0), Value(56.0), Value(50.0)})}; invoke(t168751, NM(297), SITE(113094), t168752, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.75 * num(get(L3_76598, NM(224), SITE(113095)))))}; invoke(t168749, NM(264), SITE(113096), t168750, uint32_t(3)); }); })}; invoke(t168747, NM(263), SITE(113097), t168748, uint32_t(1)); }); })}; invoke(t168745, NM(513), SITE(113098), t168746, uint32_t(2)); }); });
(void)({ const Value t168753 = P15_76596; ({ const Value t168754[] = {Value((-6.0)), Value(7.2), Value(12.0), Value(1.7), ({ const Value t168755[] = {listed({Value(62.0), Value(96.0), Value(132.0)})}; call(mat5_76597, undefined, t168755, uint32_t(1)); })}; invoke(t168753, NM(113), SITE(113099), t168754, uint32_t(5)); }); });
(void)({ const Value t168756 = P15_76596; ({ const Value t168757[] = {TX(8283), Value((-2.8)), Value(7.5), Value(1.0), ({ const Value t168758 = K_76593; ({ const Value t168759[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t168758, NM(263), SITE(113100), t168759, uint32_t(1)); }); })}; invoke(t168756, NM(39), SITE(113101), t168757, uint32_t(5)); }); });
(void)({ const Value t168760 = P15_76596; ({ const Value t168761[] = {TX(8284), Value(2.4), Value(7.62), Value(0.8), ({ const Value t168762 = K_76593; ({ const Value t168763[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t168762, NM(263), SITE(113102), t168763, uint32_t(1)); }); })}; invoke(t168760, NM(39), SITE(113103), t168761, uint32_t(5)); }); });
if (less(get(L3_76598, NM(224), SITE(113104)), Value(0.02), 1)) {
{
(void)({ const Value t168764[] = {K_76593, ({ const Value t168765 = P15_76596; ({ const Value t168766[] = {Value(0.0)}; invoke(t168765, NM(114), SITE(113105), t168766, uint32_t(1)); }); }), ({ const Value t168767 = P15_76596; ({ const Value t168768[] = {Value(3.0)}; invoke(t168767, NM(271), SITE(113106), t168768, uint32_t(1)); }); }), Value((16.0 * num(get(T5_76595, NM(265), SITE(113107))))), G.WARM13_2473, Value((0.22 * num(get(L3_76598, NM(224), SITE(113108)))))}; call(G.glow3_2514, undefined, t168764, uint32_t(6)); });
(void)({ const Value t168769[] = {K_76593, P15_76596, ({ const Value t168770 = global(NM(175), SITE(113109)); ({ const Value t168771[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12442, "", 2, {}, 2))}; invoke(t168770, NM(131), SITE(113110), t168771, uint32_t(2)); }); }), G.WARM13_2473, Value(1.0), Value(2.0)}; call(G.lampRow_2569, undefined, t168769, uint32_t(6)); });
}
}
{ double e_76613 = 0.0;
for (; (e_76613 < 9.0); (e_76613 = (e_76613 + 1.0))) {
{
double a2_76614 = ((-29.0) + (e_76613 * 6.4));
if ((std::fabs(a2_76614) < 6.0)) {
continue;
}
(void)({ const Value t168773 = P15_76596; ({ const Value t168774[] = {listed({listed({Value((a2_76614 - 2.4)), Value(2.3)}), listed({Value((a2_76614 - 1.8)), Value(3.0)}), listed({Value((a2_76614 + 1.8)), Value(3.0)}), listed({Value((a2_76614 + 2.4)), Value(2.3)})}), ({ const Value t168775[] = {({ Value t168777 = G.CLOTHS_2477; element(t168777, Jmod(num(({ double t168776 = (e_76613 * 3.0); add(Value(t168776), get(i_76594, NM(137), SITE(113111))); })), 10.0)); })}; call(mat5_76597, undefined, t168775, uint32_t(1)); })}; invoke(t168773, NM(275), SITE(113112), t168774, uint32_t(2)); }); });
(void)({ const Value t168778 = P15_76596; ({ const Value t168779[] = {Value((a2_76614 - 1.7)), Value(0.0), Value(3.4), Value(0.8), ({ const Value t168780[] = {listed({Value(176.0), Value(146.0), Value(108.0)})}; call(mat5_76597, undefined, t168780, uint32_t(1)); })}; invoke(t168778, NM(113), SITE(113113), t168779, uint32_t(5)); }); });
{ double k_76615 = 0.0;
for (; (k_76615 < 4.0); (k_76615 = (k_76615 + 1.0))) {
(void)({ const Value t168782 = P15_76596; ({ const Value t168783[] = {Value(((a2_76614 - 1.5) + (k_76615 * 0.8))), Value(0.8), Value(0.6), Value(0.36), ({ const Value t168784[] = {({ Value t168786 = G.FRUITS_2692; element(t168786, Jmod(({ double t168785 = k_76615; (t168785 + (e_76613 * 2.0)); }), 7.0)); })}; call(mat5_76597, undefined, t168784, uint32_t(1)); }), Value(false)}; invoke(t168782, NM(113), SITE(113114), t168783, uint32_t(6)); }); });
} }
if (less(({ const Value t168787[] = {get(i_76594, NM(137), SITE(113115)), Value(e_76613)}; call(G.hash_260, undefined, t168787, uint32_t(2)); }), Value(0.8), 0)) {
(void)({ const Value t168788 = K_76593; ({ const Value t168789[] = {add(add(get(i_76594, NM(78), SITE(113116)), Value(a2_76614)), Value(0.4)), Value((num(get(i_76594, NM(139), SITE(113117))) - 0.6)), ({ Obj* t168790 = object(3); copyInto(t168790, ({ const Value t168791 = K_76593; ({ const Value t168792[] = {Value(double(i32(num(({ Value t168793 = get(i_76594, NM(137), SITE(113118)); add(t168793, Value(e_76613)); }))) & i32(4095.0)))}; invoke(t168791, NM(379), SITE(113119), t168792, uint32_t(1)); }); })); t168790->put(NM(145), Value((truthy(double(i32(e_76613) & i32(1.0))) ? 1.0 : (-1.0)))); t168790->put(NM(144), TX(70)); Value{t168790}; })}; invoke(t168788, NM(157), SITE(113120), t168789, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// P27 85073
Value w12509(const Call& c) { (void)c;     Value t_76806 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(397)))), TX(0)) ? t_76806 : ({ const Value t169108[] = {t_76806}; construct(global(NM(397), SITE(113279)), t169108, uint32_t(1)); }));
}
// soft4 85247
Value w12529(const Call& c) { Globals& G = *now_; (void)c;     Value f3_76939 = c[0]; 
return ({ const Value t169303 = global(NM(51), SITE(113375)); ({ const Value t169304[] = {({ const Value t169305[] = {Value(5.0), f3_76939}; call(G.set7_2521, undefined, t169305, uint32_t(2)); }), made(SHAPE(904), {Value(true)})}; invoke(t169303, NM(454), SITE(113376), t169304, uint32_t(2)); }); });
}
// mangrove 85248
Value w12536(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169318[] = {Value(5.0), ({ const Value t169319[] = {G.mangrove_2771}; call(G.mid3_2542, undefined, t169319, uint32_t(1)); })}; call(G.set7_2521, undefined, t169318, uint32_t(2)); });
}
// parasail 85841
Value w12565(const Call& c) { Globals& G = *now_; (void)c;     Value K_77132 = c[0]; Value i_77133 = c[1]; Value T5_77134 = c[2]; 
const Value t169836 = K_77132; needObject(t169836); Value c2_77135 = get(t169836, NM(160), SITE(113686)); Value css12_77136 = get(t169836, NM(263), SITE(113687)); Value L3_77137 = get(t169836, NM(192), SITE(113688)); Value time_77138 = get(t169836, NM(154), SITE(113689)); double a2_77139 = (1.0 - num(({ const Value t169837[] = {get(L3_77137, NM(224), SITE(113690)), Value(0.2), Value(0.6)}; call(G.ease_259, undefined, t169837, uint32_t(3)); })));
if (((a2_77139 < 0.02) || less(get(get(K_77132, NM(151), SITE(113691)), NM(134), SITE(113692)), Value(0.3), 1))) {
return undefined;
}
double q__77140 = ({ double t169840 = (num(time_77138) * 0.045); (t169840 + (num(({ const Value t169838 = T5_77134; ({ const Value t169839[] = {Value(2.0)}; invoke(t169838, NM(158), SITE(113693), t169839, uint32_t(1)); }); })) * 6.0)); }); double u_77141 = (130.0 * std::sin(q__77140)); double lean5_77142 = std::cos(q__77140); double dir_77143 = ((lean5_77142 < 0.0) ? (-1.0) : 1.0); Value z_77144 = get(i_77133, NM(139), SITE(113694)); double m3_77145 = ({ Value t169841 = get(K_77132, NM(202), SITE(113695)); (num(t169841) / num(add(z_77144, get(K_77132, NM(314), SITE(113696))))); }); Value P15_77146 = ({ const Value t169842[] = {K_77132, ({ const Value t169843 = K_77132; ({ const Value t169844[] = {add(get(i_77133, NM(78), SITE(113697)), Value(u_77141)), z_77144}; invoke(t169843, NM(323), SITE(113698), t169844, uint32_t(2)); }); }), ({ const Value t169845 = K_77132; ({ const Value t169846[] = {Value(0.0), z_77144}; invoke(t169845, NM(324), SITE(113699), t169846, uint32_t(2)); }); }), Value((m3_77145 * 1.4)), get(T5_77134, NM(49), SITE(113700)), Value(dir_77143)}; call(G.pen5_2513, undefined, t169842, uint32_t(6)); });
(void)({ const Value t169847 = c2_77135; invoke(t169847, NM(35), SITE(113701), nullptr, uint32_t(0)); });
(void)({ const double t169848 = a2_77139; set(c2_77135, NM(30), Value(t169848), SITE(113702)); t169848; });
(void)({ const double t169849 = 0.9; set(c2_77135, NM(183), Value(t169849), SITE(113703)); t169849; });
(void)({ const Value t169850[] = {K_77132, P15_77146, Value(0.0), Value(9.0), ({ const Value t169851 = T5_77134; ({ const Value t169852[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t169851, NM(270), SITE(113704), t169852, uint32_t(1)); }); }), made(SHAPE(517), {Value(1.0)})}; call(G.boat2_2745, undefined, t169850, uint32_t(6)); });
(void)({ const Value t169853 = P15_77146; ({ const Value t169854[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t169855[] = {G.WHITE16_2747, Value((0.5 * std::fabs(lean5_77142)))}; call(css12_77136, undefined, t169855, uint32_t(2)); }), Value(false)}; invoke(t169853, NM(275), SITE(113705), t169854, uint32_t(3)); }); });
double x_77147 = ((-26.0) * std::fabs(lean5_77142)); double y_77148 = (22.0 + (1.5 * std::sin((num(time_77138) * 0.5))));
(void)({ const Value t169856 = P15_77146; ({ const Value t169857[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_77147), Value(y_77148)})}), listed({listed({Value(x_77147), Value(y_77148)}), listed({Value((x_77147 - 4.6)), Value((y_77148 + 7.0))})}), listed({listed({Value(x_77147), Value(y_77148)}), listed({Value((x_77147 + 4.6)), Value((y_77148 + 7.0))})}), listed({listed({Value(x_77147), Value(y_77148)}), listed({Value(x_77147), Value((y_77148 + 8.4))})})}), ({ const Value t169858[] = {get(K_77132, NM(49), SITE(113706)), Value(0.5)}; call(css12_77136, undefined, t169858, uint32_t(2)); }), Value(0.7)}; invoke(t169856, NM(276), SITE(113707), t169857, uint32_t(3)); }); });
{ double e_77149 = 0.0;
for (; (e_77149 < 6.0); (e_77149 = (e_77149 + 1.0))) {
{

(void)({ const Value t169860 = P15_77146; ({ const Value t169861[] = {listed({f12566(e_77149, x_77147, y_77148), f12566((e_77149 + 0.5), x_77147, y_77148), f12566((e_77149 + 1.0), x_77147, y_77148), listed({Value((x_77147 + (((e_77149 + 1.0) - 3.0) * 1.5))), Value((y_77148 + 7.4))}), listed({Value((x_77147 + ((e_77149 - 3.0) * 1.5))), Value((y_77148 + 7.4))})}), ({ const Value t169862 = T5_77134; ({ const Value t169863[] = {({ Value t169866 = G.SHADE_2754; element(t169866, ((Jmod(num(({ double t169865 = e_77149; add(Value(t169865), get(i_77133, NM(137), SITE(113709))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t169864 = get(i_77133, NM(137), SITE(113708)); add(t169864, Value((double(i32(e_77149) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t169862, NM(270), SITE(113710), t169863, uint32_t(1)); }); }), Value(false)}; invoke(t169860, NM(275), SITE(113711), t169861, uint32_t(3)); }); });
}
} }
(void)({ const Value t169867 = P15_77146; ({ const Value t169868[] = {Value((x_77147 - 0.3)), Value((y_77148 - 1.4)), Value(0.6), Value(1.4), ({ const Value t169869 = T5_77134; ({ const Value t169870[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t169869, NM(270), SITE(113712), t169870, uint32_t(1)); }); }), Value(false)}; invoke(t169867, NM(113), SITE(113713), t169868, uint32_t(6)); }); });
(void)({ const Value t169871 = c2_77135; invoke(t169871, NM(40), SITE(113714), nullptr, uint32_t(0)); });
return undefined;
}
// function 86151
Value w12594(const Call& c) { (void)c;     Value x_77358 = c[0]; 
return listed({listed({x_77358, Value(19.6)}), listed({x_77358, Value(22.0)})});
}
// ibis 86973
Value w12673(const Call& c) { (void)c;     Value K_77962 = c[0]; Value q2_77963 = c[1]; Value T5_77964 = c[2]; 
double n3_77965 = (4.0 + double(i32((num(({ const Value t172508 = T5_77964; ({ const Value t172509[] = {Value(1.0)}; invoke(t172508, NM(158), SITE(115345), t172509, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_77966 = (less(({ const Value t172510 = T5_77964; ({ const Value t172511[] = {Value(2.0)}; invoke(t172510, NM(158), SITE(115346), t172511, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_77967 = 0.0;
for (; (j_77967 < n3_77965); (j_77967 = (j_77967 + 1.0))) {
(void)({ const Value t172513 = K_77962; ({ const Value t172514[] = {TX(890), ({ Value t172520 = ({ Value t172517 = ({ Value t172515 = get(q2_77963, NM(78), SITE(115347)); add(t172515, Value(((j_77967 - (n3_77965 / 2.0)) * 0.8))); }); add(t172517, Value(((dir_77966 * 0.3) * std::sin(({ double t172516 = (num(get(K_77962, NM(154), SITE(115348))) * 0.4); (t172516 + j_77967); }))))); }); add(t172520, Value((0.4 * num(({ const Value t172518 = T5_77964; ({ const Value t172519[] = {Value((30.0 + j_77967))}; invoke(t172518, NM(158), SITE(115349), t172519, uint32_t(1)); }); }))))); }), ({ Value t172523 = get(q2_77963, NM(139), SITE(115350)); add(t172523, Value((1.6 * num(({ const Value t172521 = T5_77964; ({ const Value t172522[] = {Value((10.0 + j_77967))}; invoke(t172521, NM(158), SITE(115351), t172522, uint32_t(1)); }); }))))); }), made(SHAPE(1688), {Value(dir_77966), (less(({ const Value t172524 = T5_77964; ({ const Value t172525[] = {Value((20.0 + j_77967))}; invoke(t172524, NM(158), SITE(115352), t172525, uint32_t(1)); }); }), Value(0.8), 0) ? TX(8504) : TX(8505))})}; invoke(t172513, NM(1087), SITE(115353), t172514, uint32_t(4)); }); });
} }
return undefined;
}
// person2 87832
Value w12731(const Call& c) { (void)c;     Value K_78259 = c[0]; Value X_78260 = c[1]; Value seed2_78261 = c[2]; Value t173226 = c[3]; if (t173226.undef()) t173226 = Value(object()); Value o_78262 = t173226; 
return ({ const Value t173227 = K_78259; ({ const Value t173228[] = {X_78260, Value(59.4), ({ Obj* t173229 = object(2); copyInto(t173229, ({ const Value t173230 = K_78259; ({ const Value t173231[] = {seed2_78261}; invoke(t173230, NM(379), SITE(115792), t173231, uint32_t(1)); }); })); copyInto(t173229, o_78262); Value{t173229}; })}; invoke(t173227, NM(157), SITE(115793), t173228, uint32_t(3)); }); });
}
// regatta 88179
Value w12738(const Call& c) { Globals& G = *now_; (void)c;     Value K_78313 = c[0]; Value i_78314 = c[1]; Value T5_78315 = c[2]; 
const Value t173381 = T5_78315; needObject(t173381); Value r_78316 = get(t173381, NM(158), SITE(115867)); double w_78317 = (num(get(K_78313, NM(154), SITE(115868))) * 1.1);
{ double e_78318 = 8.0;
for (; (e_78318 >= 0.0); (e_78318 = (e_78318 - 1.0))) {
{
const Value t173386 = listOf(({ const Value t173383[] = {Value(({ double t173385 = (w_78317 + (num(({ const Value t173384[] = {Value(e_78318)}; call(r_78316, undefined, t173384, uint32_t(1)); })) * 60.0)); (t173385 + (e_78318 * 44.0)); })), Value(1.0), Value(110.0), Value(6.0)}; call(G.lap_2311, undefined, t173383, uint32_t(4)); })); Value u_78319 = element(t173386, 0.0); Value off3_78320 = element(t173386, 1.0); Value turned3_78321 = element(t173386, 2.0); Value z_78322 = add(({ Value t173387 = get(i_78314, NM(139), SITE(115869)); add(t173387, Value((e_78318 * 14.0))); }), off3_78320); double cl_78323 = (1.0 - num(({ const Value t173388[] = {get(get(K_78313, NM(192), SITE(115870)), NM(224), SITE(115871)), Value(0.55), Value(0.9)}; call(G.ease_259, undefined, t173388, uint32_t(3)); }))); double m3_78324 = ({ Value t173389 = get(K_78313, NM(202), SITE(115872)); (num(t173389) / num(add(z_78322, get(K_78313, NM(314), SITE(115873))))); });
if ((cl_78323 < 0.02)) {
continue;
}
Value P15_78325 = ({ const Value t173390[] = {K_78313, ({ const Value t173391 = K_78313; ({ const Value t173392[] = {add(get(i_78314, NM(78), SITE(115874)), u_78319), z_78322}; invoke(t173391, NM(323), SITE(115875), t173392, uint32_t(2)); }); }), ({ const Value t173393 = K_78313; ({ const Value t173394[] = {Value((0.1 * std::sin(num(({ Value t173395 = get(K_78313, NM(154), SITE(115876)); add(t173395, Value(e_78318)); }))))), z_78322}; invoke(t173393, NM(324), SITE(115877), t173394, uint32_t(2)); }); }), Value(m3_78324), get(T5_78315, NM(49), SITE(115878)), ({ const Value t173396[] = {turned3_78321, Value(0.3)}; call(G.broad_2313, undefined, t173396, uint32_t(2)); })}; call(G.pen5_2513, undefined, t173390, uint32_t(6)); }); const Value t173397 = K_78313; needObject(t173397); Value c2_78326 = get(t173397, NM(160), SITE(115879)); double h4_78327 = (9.0 + (3.0 * num(({ const Value t173398[] = {Value((20.0 + e_78318))}; call(r_78316, undefined, t173398, uint32_t(1)); })))); double lean5_78328 = (0.16 + (0.05 * std::sin(({ double t173399 = (num(get(K_78313, NM(154), SITE(115880))) * 0.5); (t173399 + e_78318); })))); Value f3_78329 = get(T5_78315, NM(270), SITE(115881)); Value g0_78330 = get(c2_78326, NM(30), SITE(115882));
(void)({ const double t173400 = (num(g0_78330) * cl_78323); set(c2_78326, NM(30), Value(t173400), SITE(115883)); t173400; });

(void)({ const Value t173401[] = {K_78313, P15_78325, Value(0.0), Value(7.4), ({ const Value t173402[] = {(truthy(Jmod(e_78318, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t173403 = G.TRIMS_2860; element(t173403, Jmod(e_78318, 5.0)); }))}; call(f3_78329, undefined, t173402, uint32_t(1)); }), made(SHAPE(517), {Value(0.7)})}; call(G.boat2_2745, undefined, t173401, uint32_t(6)); });
(void)({ const Value t173404 = P15_78325; ({ const Value t173405[] = {listed({f12739(0.2, 1.0, lean5_78328), f12739(0.2, h4_78327, lean5_78328), f12739((-3.2), 1.2, lean5_78328)}), ({ const Value t173406[] = {listed({Value(242.0), Value(242.0), Value(236.0)})}; call(f3_78329, undefined, t173406, uint32_t(1)); })}; invoke(t173404, NM(275), SITE(115884), t173405, uint32_t(2)); }); });
(void)({ const Value t173407 = P15_78325; ({ const Value t173408[] = {listed({f12739(0.6, (h4_78327 * 0.86), lean5_78328), f12739(3.6, 0.9, lean5_78328), f12739(0.8, 1.0, lean5_78328)}), ({ const Value t173409[] = {(truthy(Jmod(e_78318, 2.0)) ? listed({Value(242.0), Value(242.0), Value(236.0)}) : ({ Value t173411 = G.TRIMS_2860; element(t173411, Jmod(num(({ double t173410 = e_78318; add(Value(t173410), get(i_78314, NM(137), SITE(115885))); })), 5.0)); }))}; call(f3_78329, undefined, t173409, uint32_t(1)); })}; invoke(t173407, NM(275), SITE(115886), t173408, uint32_t(2)); }); });
(void)({ const Value t173412 = P15_78325; ({ const Value t173413[] = {listed({listed({f12739(0.4, 0.6, lean5_78328), f12739(0.4, (h4_78327 + 0.4), lean5_78328)})}), ({ const Value t173414[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(f3_78329, undefined, t173414, uint32_t(1)); }), Value(1.0)}; invoke(t173412, NM(276), SITE(115887), t173413, uint32_t(3)); }); });
(void)({ const Value t173415[] = {K_78313, P15_78325, Value((-2.2)), Value(0.8), ({ const Value t173416[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_78329, undefined, t173416, uint32_t(1)); }), ({ const Value t173417[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_78329, undefined, t173417, uint32_t(1)); })}; call(G.body_2832, undefined, t173415, uint32_t(6)); });
(void)({ const Value t173418 = g0_78330; set(c2_78326, NM(30), t173418, SITE(115888)); t173418; });
}
} }
return undefined;
}
// function 88329
Value w12753(const Call& c) { (void)c;     Value x_78425 = c[0]; 
return listed({x_78425, Value(3.6)});
}
// cigarworks 88332
Value w12754(const Call& c) { Globals& G = *now_; (void)c;     Value K_78426 = c[0]; Value i_78427 = c[1]; Value T5_78428 = c[2]; 
Value P15_78429 = ({ const Value t173729[] = {K_78426, i_78427, T5_78428}; call(G.PT3_2823, undefined, t173729, uint32_t(3)); }); const Value t173730 = T5_78428; needObject(t173730); Value mat5_78430 = get(t173730, NM(270), SITE(116078)); Value br_78431 = ({ const Value t173731[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_78430, undefined, t173731, uint32_t(1)); }); Value pale2_78432 = ({ const Value t173732[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_78430, undefined, t173732, uint32_t(1)); }); double h4_78433 = 14.0;
(void)({ const Value t173733 = P15_78429; ({ const Value t173734[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_78433), br_78431}; invoke(t173733, NM(113), SITE(116079), t173734, uint32_t(5)); }); });
(void)({ const Value t173735 = P15_78429; ({ const Value t173736[] = {Value((-34.6)), Value((h4_78433 - 0.3)), Value(61.2), Value(0.8), pale2_78432}; invoke(t173735, NM(113), SITE(116080), t173736, uint32_t(5)); }); });
(void)({ const Value t173737 = P15_78429; ({ const Value t173738[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_78432, Value(false)}; invoke(t173737, NM(113), SITE(116081), t173738, uint32_t(6)); }); });
{ double f3_78435 = 0.0;
for (; (f3_78435 < 3.0); (f3_78435 = (f3_78435 + 1.0))) {
{ double e_78436 = 0.0;
for (; (e_78436 < 17.0); (e_78436 = (e_78436 + 1.0))) {
{
double x_78437 = ((-32.4) + (e_78436 * 3.45));
(void)({ const Value t173741 = P15_78429; ({ const Value t173742[] = {listed({listed({Value((x_78437 - 0.9)), Value((1.0 + (f3_78435 * 4.5)))}), listed({Value((x_78437 - 0.9)), Value((3.2 + (f3_78435 * 4.5)))}), listed({Value(x_78437), Value((4.1 + (f3_78435 * 4.5))), Value((x_78437 + 0.9)), Value((3.2 + (f3_78435 * 4.5)))}), listed({Value((x_78437 + 0.9)), Value((1.0 + (f3_78435 * 4.5)))})}), ({ const Value t173743[] = {K_78426, ({ const Value t173744[] = {get(i_78427, NM(137), SITE(116082)), Value(e_78436), Value(f3_78435)}; call(G.hash_260, undefined, t173744, uint32_t(3)); })}; call(G.pane3_2512, undefined, t173743, uint32_t(2)); }), Value(less(get(P15_78429, NM(265), SITE(116083)), Value(2.0), 1))}; invoke(t173741, NM(513), SITE(116084), t173742, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t173745 = P15_78429; ({ const Value t173746[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_78431}; invoke(t173745, NM(113), SITE(116085), t173746, uint32_t(5)); }); });
(void)({ const Value t173747 = P15_78429; ({ const Value t173748[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_78432}; invoke(t173747, NM(113), SITE(116086), t173748, uint32_t(5)); }); });
(void)({ const Value t173749 = P15_78429; ({ const Value t173750[] = {Value(30.5), Value(21.8), Value(2.0), pale2_78432}; invoke(t173749, NM(262), SITE(116087), t173750, uint32_t(4)); }); });
Value t_78434 = get(get(K_78426, NM(152), SITE(116088)), NM(153), SITE(116089));
(void)({ const Value t173751 = P15_78429; ({ const Value t173752[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_78434) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_78434) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t173753 = Jmod(num(t_78434), 1.0); (t173753 * G.TAU44_2813); })) * 1.5))), Value((21.8 + (std::cos(({ double t173754 = Jmod(num(t_78434), 1.0); (t173754 * G.TAU44_2813); })) * 1.5)))})})}), ({ const Value t173755[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_78430, undefined, t173755, uint32_t(1)); }), Value(1.2)}; invoke(t173751, NM(276), SITE(116090), t173752, uint32_t(3)); }); });
(void)({ const Value t173756 = P15_78429; ({ const Value t173757[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t173758[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_78430, undefined, t173758, uint32_t(1)); })}; invoke(t173756, NM(275), SITE(116091), t173757, uint32_t(2)); }); });
(void)({ const Value t173759 = P15_78429; ({ const Value t173760[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t173761[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_78430, undefined, t173761, uint32_t(1)); })}; invoke(t173759, NM(113), SITE(116092), t173760, uint32_t(5)); }); });
(void)({ const Value t173762 = P15_78429; ({ const Value t173763[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_78432}; invoke(t173762, NM(113), SITE(116093), t173763, uint32_t(5)); }); });
(void)({ const Value t173764 = P15_78429; ({ const Value t173765[] = {TX(8525), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t173766[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_78430, undefined, t173766, uint32_t(1)); })}; invoke(t173764, NM(39), SITE(116094), t173765, uint32_t(5)); }); });
(void)({ const Value t173767 = P15_78429; ({ const Value t173768[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_78433)}), listed({Value(26.0), Value(h4_78433)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t173769[] = {K_78426, Value(0.05)}; call(G.dark2_2824, undefined, t173769, uint32_t(2)); }), Value(false)}; invoke(t173767, NM(275), SITE(116095), t173768, uint32_t(3)); }); });
if (less(get(get(K_78426, NM(192), SITE(116096)), NM(224), SITE(116097)), Value(0.01), 1)) {
(void)({ const Value t173770[] = {K_78426, ({ const Value t173771 = P15_78429; ({ const Value t173772[] = {Value(30.5)}; invoke(t173771, NM(114), SITE(116098), t173772, uint32_t(1)); }); }), ({ const Value t173773 = P15_78429; ({ const Value t173774[] = {Value(21.8)}; invoke(t173773, NM(271), SITE(116099), t173774, uint32_t(1)); }); }), Value((6.0 * num(get(P15_78429, NM(265), SITE(116100))))), G.WARM18_2815, Value((0.5 * num(get(get(K_78426, NM(192), SITE(116101)), NM(224), SITE(116102)))))}; call(G.glow3_2514, undefined, t173770, uint32_t(6)); });
}
for (Walk t173775(listed({Value((-40.0)), Value(40.0)})); t173775.next();) { Value x_78438 = t173775.now();
(void)({ double t173777 = double(i32(num(add(get(i_78427, NM(137), SITE(116103)), x_78438))) & i32(1023.0)); f3061(K_78426, P15_78429, x_78438, Value(13.0), Value(t173777), ({ const Value t173776[] = {G.LEAF2_2818}; call(mat5_78430, undefined, t173776, uint32_t(1)); }), TX(2124)); });
}
return undefined;
}
// function 89018
Value w12816(const Call& c) { (void)c;   const Value K_78898 = c.fn->held_()[0]; const Value i_78899 = c.fn->held_()[1];  Value X_78915 = c[0]; 
return ({ const Value t175371 = get(K_78898, NM(79), SITE(116914)); ({ const Value t175372[] = {X_78915, Value((num(get(i_78899, NM(139), SITE(116915))) - 1.0))}; invoke(t175371, NM(54), SITE(116916), t175372, uint32_t(2)); }); });
}
// x 89348
double f12854(double u_79149, double a2_79143, double d_79146) { 
return (a2_79143 + (u_79149 * d_79146));
}
// yachtrow 89868
Value w12909(const Call& c) { Globals& G = *now_; (void)c;     Value K_79425 = c[0]; Value i_79426 = c[1]; Value T5_79427 = c[2]; 
Value mat5_79428 = ({ const Value t176872[] = {K_79425}; call(G.near6_2510, undefined, t176872, uint32_t(1)); }); Value z_79429 = get(i_79426, NM(139), SITE(117762)); double m3_79430 = ({ Value t176873 = get(K_79425, NM(202), SITE(117763)); (num(t176873) / num(add(z_79429, get(K_79425, NM(314), SITE(117764))))); }); const Value t176874 = K_79425; needObject(t176874); Value L3_79431 = get(t176874, NM(192), SITE(117765)); Value night11_79432 = ({ const Value t176875 = L3_79431; ({ const Value t176876[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t176875, NM(132), SITE(117766), t176876, uint32_t(4)); }); });
{ Box* e_79433 = box(Value(3.0));
for (bool t176877 = false;; t176877 = true) { if (t176877) { e_79433 = box(e_79433->v); (e_79433->v = Value((num(e_79433->v) - 1.0)));
 } if (!less(e_79433->v, Value(0.0), 3)) break;
{
double len2_79435 = (30.0 + (26.0 * num(f12910(1.0, i_79426, e_79433)))); double a2_79436 = ((-96.0) + (num(e_79433->v) * 58.0)); double h4_79437 = (len2_79435 / 34.0); Value P15_79438 = ({ const Value t176878[] = {K_79425, ({ const Value t176879 = K_79425; ({ const Value t176880[] = {add(get(i_79426, NM(78), SITE(117767)), Value(a2_79436)), z_79429}; invoke(t176879, NM(323), SITE(117768), t176880, uint32_t(2)); }); }), ({ const Value t176881 = K_79425; ({ const Value t176882[] = {Value((0.08 * std::sin(num(({ double t176883 = (num(get(K_79425, NM(154), SITE(117769))) * 0.7); add(Value(t176883), e_79433->v); }))))), z_79429}; invoke(t176881, NM(324), SITE(117770), t176882, uint32_t(2)); }); }), Value(m3_79430), get(T5_79427, NM(49), SITE(117771)), Value((truthy(double(i32(num(e_79433->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2513, undefined, t176878, uint32_t(6)); }); Value hull6_79439 = ({ const Value t176884[] = {(less(f12910(2.0, i_79426, e_79433), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f12910(2.0, i_79426, e_79433), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_79428, undefined, t176884, uint32_t(1)); }); Value white2_79440 = ({ const Value t176885[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_79428, undefined, t176885, uint32_t(1)); }); Value win3_79441 = ({ const Value t176886 = K_79425; ({ const Value t176887[] = {({ const Value t176888 = K_79425; ({ const Value t176889[] = {({ const Value t176890 = L3_79431; ({ const Value t176891[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t176890, NM(297), SITE(117772), t176891, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night11_79432)))}; invoke(t176888, NM(264), SITE(117773), t176889, uint32_t(3)); }); })}; invoke(t176886, NM(263), SITE(117774), t176887, uint32_t(1)); }); });
(void)({ const double t176892 = 0.9; set(get(K_79425, NM(160), SITE(117775)), NM(183), Value(t176892), SITE(117776)); t176892; });
if ((({ Value t176895 = ({ const Value t176893 = P15_79438; ({ const Value t176894[] = {Value((-60.0))}; invoke(t176893, NM(114), SITE(117777), t176894, uint32_t(1)); }); }); less(t176895, add(get(K_79425, NM(327), SITE(117778)), Value(300.0)), 1); }) || ({ Value t176898 = ({ const Value t176896 = P15_79438; ({ const Value t176897[] = {Value(60.0)}; invoke(t176896, NM(114), SITE(117779), t176897, uint32_t(1)); }); }); less(t176898, Value((num(get(get(K_79425, NM(113), SITE(117780)), NM(7), SITE(117781))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t176899 = P15_79438; ({ const Value t176900[] = {listed({listed({Value(((-len2_79435) / 2.0)), Value((-0.4))}), listed({Value((((-len2_79435) / 2.0) - 0.4)), Value((2.4 * h4_79437))}), listed({Value((len2_79435 * 0.28)), Value((2.8 * h4_79437))}), listed({Value((len2_79435 / 2.0)), Value((4.0 * h4_79437))}), listed({Value((len2_79435 * 0.4)), Value(0.4)}), listed({Value((len2_79435 * 0.36)), Value((-0.4))})}), hull6_79439}; invoke(t176899, NM(275), SITE(117782), t176900, uint32_t(2)); }); });
(void)({ const Value t176901 = P15_79438; ({ const Value t176902[] = {listed({listed({listed({Value(((-len2_79435) / 2.0)), Value(0.5)}), listed({Value((len2_79435 * 0.39)), Value(0.7)})})}), ({ const Value t176903[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_79428, undefined, t176903, uint32_t(1)); }), Value(1.0)}; invoke(t176901, NM(276), SITE(117783), t176902, uint32_t(3)); }); });
(void)({ const Value t176904 = P15_79438; ({ const Value t176905[] = {listed({listed({listed({Value(((-len2_79435) * 0.4)), Value((1.6 * h4_79437))}), listed({Value((len2_79435 * 0.26)), Value((1.9 * h4_79437))})})}), win3_79441, Value(Jmax(1.2, (0.5 * m3_79430)))}; invoke(t176904, NM(276), SITE(117784), t176905, uint32_t(3)); }); });
(void)({ const Value t176906 = P15_79438; ({ const Value t176907[] = {listed({listed({Value(((-len2_79435) * 0.42)), Value((2.5 * h4_79437))}), listed({Value(((-len2_79435) * 0.4)), Value((4.7 * h4_79437))}), listed({Value((len2_79435 * 0.16)), Value((4.7 * h4_79437))}), listed({Value((len2_79435 * 0.27)), Value((2.8 * h4_79437))})}), white2_79440}; invoke(t176906, NM(275), SITE(117785), t176907, uint32_t(2)); }); });
(void)({ const Value t176908 = P15_79438; ({ const Value t176909[] = {listed({listed({Value(((-len2_79435) * 0.36)), Value((3.0 * h4_79437))}), listed({Value(((-len2_79435) * 0.36)), Value((4.2 * h4_79437))}), listed({Value((len2_79435 * 0.14)), Value((4.2 * h4_79437))}), listed({Value((len2_79435 * 0.22)), Value((3.1 * h4_79437))})}), win3_79441}; invoke(t176908, NM(275), SITE(117786), t176909, uint32_t(2)); }); });
(void)({ const Value t176910 = P15_79438; ({ const Value t176911[] = {listed({listed({Value(((-len2_79435) * 0.3)), Value((4.7 * h4_79437))}), listed({Value(((-len2_79435) * 0.28)), Value((6.7 * h4_79437))}), listed({Value((len2_79435 * 0.04)), Value((6.7 * h4_79437))}), listed({Value((len2_79435 * 0.13)), Value((4.7 * h4_79437))})}), white2_79440}; invoke(t176910, NM(275), SITE(117787), t176911, uint32_t(2)); }); });
(void)({ const Value t176912 = P15_79438; ({ const Value t176913[] = {listed({listed({Value(((-len2_79435) * 0.22)), Value((5.1 * h4_79437))}), listed({Value(((-len2_79435) * 0.22)), Value((6.2 * h4_79437))}), listed({Value((len2_79435 * 0.02)), Value((6.2 * h4_79437))}), listed({Value((len2_79435 * 0.09)), Value((5.1 * h4_79437))})}), win3_79441}; invoke(t176912, NM(275), SITE(117788), t176913, uint32_t(2)); }); });
if ((len2_79435 > 42.0)) {
{
(void)({ const Value t176914 = P15_79438; ({ const Value t176915[] = {listed({listed({Value(((-len2_79435) * 0.2)), Value((6.7 * h4_79437))}), listed({Value(((-len2_79435) * 0.18)), Value((8.2 * h4_79437))}), listed({Value(((-len2_79435) * 0.02)), Value((8.2 * h4_79437))}), listed({Value((len2_79435 * 0.02)), Value((6.7 * h4_79437))})}), white2_79440}; invoke(t176914, NM(275), SITE(117789), t176915, uint32_t(2)); }); });
}
}
(void)({ const Value t176916 = P15_79438; ({ const Value t176917[] = {listed({listed({listed({Value(((-len2_79435) * 0.1)), Value((6.7 * h4_79437))}), listed({Value(((-len2_79435) * 0.13)), Value((11.0 * h4_79437))})}), listed({listed({Value(((-len2_79435) * 0.16)), Value((9.4 * h4_79437))}), listed({Value(((-len2_79435) * 0.08)), Value((9.4 * h4_79437))})})}), white2_79440, Value(1.4)}; invoke(t176916, NM(276), SITE(117790), t176917, uint32_t(3)); }); });
(void)({ const Value t176918 = P15_79438; ({ const Value t176919[] = {Value(((-len2_79435) * 0.13)), Value((11.0 * h4_79437)), Value(0.2), ({ const Value t176920 = K_79425; ({ const Value t176921[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L3_79431, NM(224), SITE(117791))}; invoke(t176920, NM(263), SITE(117792), t176921, uint32_t(2)); }); }), Value(false)}; invoke(t176918, NM(262), SITE(117793), t176919, uint32_t(5)); }); });
if (less(night11_79432, Value(0.02), 1)) {
{
(void)({ const Value t176922 = P15_79438; ({ const Value t176923[] = {Value(((-len2_79435) * 0.45)), Value((-0.5)), Value((len2_79435 * 0.8)), Value(0.5), ({ const Value t176924 = K_79425; ({ const Value t176925[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night11_79432)))}; invoke(t176924, NM(263), SITE(117794), t176925, uint32_t(2)); }); }), Value(false)}; invoke(t176922, NM(113), SITE(117795), t176923, uint32_t(6)); }); });
(void)({ const Value t176926[] = {K_79425, ({ const Value t176927 = P15_79438; ({ const Value t176928[] = {Value(0.0)}; invoke(t176927, NM(114), SITE(117796), t176928, uint32_t(1)); }); }), ({ const Value t176929 = P15_79438; ({ const Value t176930[] = {Value((-0.4))}; invoke(t176929, NM(271), SITE(117797), t176930, uint32_t(1)); }); }), Value(((len2_79435 * 0.4) * m3_79430)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night11_79432)))}; call(G.glow3_2514, undefined, t176926, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// species 90462
Value w12954(const Call& c) { (void)c;     Value r_79537 = c[0]; 
return (less(r_79537, Value(0.74), 0) ? listed({TX(8547), Value(13.0), Value(26.0)}) : (less(r_79537, Value(0.88), 0) ? listed({TX(2134), Value(5.0), Value(10.0)}) : listed({TX(8577), Value(1.2), Value(2.2)})));
}
// out10 91276
Value f13021(Value R5_79721, Value cool_79713, double day17_79712) { Globals& G = *now_; 
return (equal(R5_79721, TX(8633)) ? ({ const Value t177331[] = {Value(((-168.0) - (24.0 * num(cool_79713)))), Value((-42.0)), Value(day17_79712)}; call(G.mix3_257, undefined, t177331, uint32_t(3)); }) : ({ const Value t177332[] = {Value(((-96.0) - (60.0 * num(cool_79713)))), Value(118.0), Value(day17_79712)}; call(G.mix3_257, undefined, t177332, uint32_t(3)); }));
}
// slab 91537
Value w13046(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79846 = c[0]; Value w_79847 = c[1]; Value h4_79848 = c[2]; Value sd_79849 = c[3]; 
Value st4_79851 = ({ Value t177549 = G.STONE3_2969; element(t177549, Jmod(num(sd_79849), 5.0)); }); double a2_79852 = ((-num(w_79847)) / 2.0); double s2_79853 = (less(f13047(1.0, sd_79849), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t177550 = B13_79846; ({ const Value t177551[] = {({ const Value t177552 = listed({listed({Value(a2_79852), Value(0.0)}), listed({Value(a2_79852), Value((num(h4_79848) - (num(w_79847) * 0.3)))}), listed({Value(a2_79852), h4_79848, Value((a2_79852 + (num(w_79847) * 0.34))), h4_79848}), listed({Value((num(w_79847) / 2.0)), h4_79848}), listed({Value((num(w_79847) / 2.0)), Value(0.0)})}); ({ const Value t177553[] = {Value(function(w13048, "", 1, {Value(s2_79853)}, 2))}; invoke(t177552, NM(16), SITE(118249), t177553, uint32_t(1)); }); }), st4_79851}; invoke(t177550, NM(275), SITE(118250), t177551, uint32_t(2)); }); });
(void)({ const Value t177554 = B13_79846; ({ const Value t177555[] = {Value((a2_79852 + 1.2)), Value(((num(w_79847) / 2.0) - 1.2)), Value(5.0), Value((num(h4_79848) - (num(w_79847) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_79849}; invoke(t177554, NM(1643), SITE(118251), t177555, uint32_t(9)); }); });
double x_79854 = ({ double t177556 = (s2_79853 * num(w_79847)); (t177556 * (0.16 + (0.1 * num(f13047(2.0, sd_79849))))); });
(void)({ const Value t177557 = B13_79846; ({ const Value t177558[] = {Value((x_79854 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_79848) - 2.0)), ({ const Value t177559 = B13_79846; ({ const Value t177560[] = {G.COOL2_2963, Value(0.75), Value(0.2)}; invoke(t177559, NM(132), SITE(118252), t177560, uint32_t(3)); }); }), Value(0.0)}; invoke(t177557, NM(113), SITE(118253), t177558, uint32_t(6)); }); });
(void)({ const Value t177561 = B13_79846; ({ const Value t177562[] = {listed({listed({Value(x_79854), Value(2.0)}), listed({Value(x_79854), Value((num(h4_79848) - 3.0))})}), ({ const Value t177563 = B13_79846; ({ const Value t177564[] = {G.COOL2_2963, Value(0.9), Value(0.5)}; invoke(t177563, NM(132), SITE(118254), t177564, uint32_t(3)); }); }), Value(0.5)}; invoke(t177561, NM(49), SITE(118255), t177562, uint32_t(3)); }); });
{ double y_79859 = (24.0 + (10.0 * num(f13047(3.0, sd_79849))));
for (; ({ double t177567 = y_79859; (t177567 < (num(h4_79848) - 18.0)); }); (void)(y_79859 = ({ double t177565 = y_79859; (t177565 + (36.0 + (12.0 * num(f13047(double(i32(y_79859) | i32(0.0)), sd_79849))))); }))) {
{
(void)({ const Value t177568 = B13_79846; ({ const Value t177569[] = {Value(a2_79852), Value(y_79859), w_79847, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t177568, NM(113), SITE(118256), t177569, uint32_t(6)); }); });
(void)({ const Value t177570 = B13_79846; ({ const Value t177571[] = {Value(a2_79852), Value(y_79859), w_79847, Value(0.7), st4_79851, Value(0.0)}; invoke(t177570, NM(113), SITE(118257), t177571, uint32_t(6)); }); });
(void)({ const Value t177572 = B13_79846; ({ const Value t177573[] = {Value((a2_79852 + 0.5)), Value((y_79859 + 0.6)), Value((num(w_79847) - 1.0)), Value(3.2), add(sd_79849, Value(double(i32(y_79859) | i32(0.0))))}; invoke(t177572, NM(72), SITE(118258), t177573, uint32_t(5)); }); });
if (truthy(get(B13_79846, NM(146), SITE(118259)))) {
(void)({ const Value t177574 = B13_79846; ({ const Value t177575[] = {Value(0.0), Value((y_79859 + 3.0)), Value((num(w_79847) * 0.7)), G.WARM20_2962, Value(0.3)}; invoke(t177574, NM(240), SITE(118260), t177575, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t177576[] = {B13_79846, Value((num(w_79847) * 0.6)), h4_79848, sd_79849}; call(G.roofing_2978, undefined, t177576, uint32_t(4)); });
(void)({ const Value t177577 = B13_79846; ({ const Value t177578[] = {Value(a2_79852), Value(0.0), w_79847, Value((num(h4_79848) * 0.97)), Value(0.22)}; invoke(t177577, NM(15), SITE(118261), t177578, uint32_t(5)); }); });
return undefined;
}
// function 91962
Value w13098(const Call& c) { (void)c;     Value v_80190 = c[0]; 
return Value((num(v_80190) * 0.3));
}
// stall 92355
Value w13151(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80396 = c[0]; 
(void)({ const Value t178772 = E2_80396; ({ const Value t178773[] = {TX(7721), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_80396, NM(141), SITE(118820)))), 5.0))}; invoke(t178772, NM(477), SITE(118821), t178773, uint32_t(6)); }); });
if (less(get(E2_80396, NM(1067), SITE(118822)), Value(0.2), 1)) {
{
(void)({ const Value t178774 = E2_80396; ({ const Value t178775[] = {Value(1.0), Value(0.5), made(SHAPE(1914), {({ Value t178776 = listed({TX(4004), TX(67), TX(1252)}); element(t178776, Jmod(std::fabs(num(get(E2_80396, NM(141), SITE(118823)))), 3.0)); }), Value((-1.0)), TX(56), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t178774, NM(696), SITE(118824), t178775, uint32_t(5)); }); });
if (less(({ const Value t178777 = E2_80396; ({ const Value t178778[] = {Value(4.0)}; invoke(t178777, NM(158), SITE(118825), t178778, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t178779 = E2_80396; ({ const Value t178780[] = {Value(2.0), Value((-1.4)), made(SHAPE(1903), {TX(69), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t178779, NM(696), SITE(118826), t178780, uint32_t(5)); }); });
}
if (less(({ const Value t178781 = E2_80396; ({ const Value t178782[] = {Value(5.0)}; invoke(t178781, NM(158), SITE(118827), t178782, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t178783 = E2_80396; ({ const Value t178784[] = {Value(3.0), Value(1.5), made(SHAPE(4), {TX(800), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t178783, NM(696), SITE(118828), t178784, uint32_t(5)); }); });
}
}
}
(void)({ const Value t178785[] = {E2_80396, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp5_3005, undefined, t178785, uint32_t(4)); });
return undefined;
}
// lit5 94790
Value w13256(const Call& c) { Globals& G = *now_; (void)c;     Value K_80693 = c[0]; Value q2_80694 = c[1]; Value t179316 = c[2]; if (t179316.undef()) t179316 = Value(0.8); Value k_80695 = t179316; Value t179317 = c[3]; if (t179317.undef()) t179317 = null; Value tint4_80696 = t179317; Value t179318 = c[4]; if (t179318.undef()) t179318 = Value(1.0); Value a2_80697 = t179318; 
return ({ const Value t179319 = K_80693; ({ const Value t179320[] = {({ const Value t179321 = K_80693; ({ const Value t179322[] = {G.BLACK17_3090, (truthy(tint4_80696) ? ({ const Value t179323 = q2_80694; ({ const Value t179324[] = {Value(function(w13257, "", 2, {tint4_80696}, 2))}; invoke(t179323, NM(16), SITE(119232), t179324, uint32_t(1)); }); }) : q2_80694), k_80695}; invoke(t179321, NM(264), SITE(119233), t179322, uint32_t(3)); }); }), a2_80697}; invoke(t179319, NM(263), SITE(119234), t179320, uint32_t(2)); }); });
}
// function 95118
Value w13282(const Call& c) { (void)c;   const Value v_80817 = c.fn->held_()[0];  Value i_80818 = c[0]; 
return ({ const Value t179657[] = {({ const Value t179658 = v_80817; ({ const Value t179659[] = {i_80818, add(i_80818, Value(2.0))}; invoke(t179658, NM(232), SITE(119380), t179659, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(119379)), undefined, t179657, uint32_t(2)); });
}
// shell5 95564
Value f13313(Value x_80947, double w_80948, double H6_80949, Value c2_80938, Value P15_80936, Value wall5_80941, Value mat5_80937) { 
(void)({ const Value t179911 = c2_80938; invoke(t179911, NM(35), SITE(119531), nullptr, uint32_t(0)); });
(void)({ const Value t179912 = c2_80938; invoke(t179912, NM(180), SITE(119532), nullptr, uint32_t(0)); });
(void)({ const Value t179913 = c2_80938; ({ const Value t179914[] = {({ const Value t179915 = P15_80936; ({ const Value t179916[] = {Value(((num(x_80947) - w_80948) - 1.0))}; invoke(t179915, NM(114), SITE(119533), t179916, uint32_t(1)); }); }), ({ const Value t179917 = P15_80936; ({ const Value t179918[] = {Value(H6_80949)}; invoke(t179917, NM(271), SITE(119534), t179918, uint32_t(1)); }); }), Value((((2.0 * w_80948) + 2.0) * num(get(P15_80936, NM(265), SITE(119535))))), Value(((H6_80949 * num(get(P15_80936, NM(265), SITE(119536)))) + 2.0))}; invoke(t179913, NM(245), SITE(119537), t179914, uint32_t(4)); }); });
(void)({ const Value t179919 = c2_80938; invoke(t179919, NM(317), SITE(119538), nullptr, uint32_t(0)); });
(void)({ const Value t179920 = P15_80936; ({ const Value t179921[] = {listed({listed({Value((num(x_80947) - w_80948)), Value(0.0)}), listed({Value((num(x_80947) - w_80948)), Value(4.6), Value((num(x_80947) - (w_80948 * 0.5))), Value(6.2)}), listed({x_80947, Value(7.2), add(x_80947, Value((w_80948 * 0.5))), Value(6.2)}), listed({add(x_80947, Value(w_80948)), Value(4.6), add(x_80947, Value(w_80948)), Value(0.0)})}), wall5_80941}; invoke(t179920, NM(513), SITE(119539), t179921, uint32_t(2)); }); });
(void)({ const Value t179922 = c2_80938; const Value t179924 = get(t179922, NM(30), SITE(119540)); const double t179925 = (num(t179924) * 0.4); set(t179922, NM(30), Value(t179925), SITE(119541)); t179925; });
(void)({ const Value t179926 = P15_80936; ({ const Value t179927[] = {({ const Value t179928 = global(NM(175), SITE(119542)); ({ const Value t179929[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w13314, "", 2, {x_80947, Value(w_80948)}, 2))}; invoke(t179928, NM(131), SITE(119543), t179929, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t179926, NM(276), SITE(119544), t179927, uint32_t(3)); }); });
(void)({ const Value t179930 = c2_80938; const Value t179932 = get(t179930, NM(30), SITE(119545)); const double t179933 = (num(t179932) / 0.4); set(t179930, NM(30), Value(t179933), SITE(119546)); t179933; });
(void)({ const Value t179934 = c2_80938; invoke(t179934, NM(40), SITE(119547), nullptr, uint32_t(0)); });
if ((H6_80949 < 6.4)) {
(void)({ const Value t179935 = P15_80936; ({ const Value t179936[] = {listed({listed({listed({Value((num(x_80947) - (w_80948 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_80949 / 7.4), 2.0))))))), Value(H6_80949)}), listed({add(x_80947, Value((w_80948 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_80949 / 7.4), 2.0))))))), Value(H6_80949)})})}), ({ const Value t179937[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_80937, undefined, t179937, uint32_t(1)); }), Value(1.6)}; invoke(t179935, NM(276), SITE(119548), t179936, uint32_t(3)); }); });
}
return undefined;
}
// function 95584
Value w13315(const Call& c) { (void)c;     Value x_80953 = c[0]; 
return listed({listed({x_80953, Value(11.0)}), listed({add(x_80953, Value(3.0)), Value(9.8)})});
}
// shuttlepad 96870
Value w13401(const Call& c) { Globals& G = *now_; (void)c;     Value K_81466 = c[0]; Value i_81467 = c[1]; Value T5_81468 = c[2]; 
Value P15_81469 = ({ const Value t181464[] = {K_81466, i_81467, T5_81468}; call(G.begin2_3176, undefined, t181464, uint32_t(3)); }); Value mat5_81470 = ({ const Value t181465[] = {K_81466, T5_81468}; call(G.matOf_3193, undefined, t181465, uint32_t(2)); }); const Value t181466 = K_81466; needObject(t181466); Value L3_81471 = get(t181466, NM(192), SITE(120452)); Value c2_81472 = get(t181466, NM(160), SITE(120453)); Value time_81473 = get(t181466, NM(154), SITE(120454)); double C6_81474 = 74.0; double u_81475 = Jmod(num(add(time_81473, Value(Jmod(num(get(i_81467, NM(137), SITE(120455))), C6_81474)))), C6_81474); double y_81476 = (truthy(get(K_81466, NM(553), SITE(120456))) ? 0.0 : ((u_81475 < 14.0) ? (300.0 * Jpow((1.0 - (u_81475 / 14.0)), 2.0)) : ((u_81475 < 52.0) ? 0.0 : ((1.6 * Jpow((u_81475 - 52.0), 2.0)) * 0.6)))); double burn2_81477 = (truthy(get(K_81466, NM(553), SITE(120457))) ? 0.0 : ((u_81475 < 14.0) ? 1.0 : ((u_81475 > 51.0) ? 1.0 : 0.0))); double a2_81478 = ((y_81476 > 0.0) ? (1.0 - num(({ const Value t181467[] = {Value(y_81476), Value(200.0), Value(330.0)}; call(G.ease_259, undefined, t181467, uint32_t(3)); }))) : 1.0);
(void)({ const Value t181468 = P15_81469; ({ const Value t181469[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.0), ({ const Value t181470[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(mat5_81470, undefined, t181470, uint32_t(1)); })}; invoke(t181468, NM(113), SITE(120458), t181469, uint32_t(5)); }); });
{ double e_81479 = (-22.0);
for (; (e_81479 <= 22.0); (void)(e_81479 = (e_81479 + 11.0))) {
(void)({ const Value t181472[] = {K_81466, P15_81469, Value(e_81479), Value(2.6), G.AMBER3_3170, Value(((Jmod(({ double t181473 = (num(time_81473) * 1.4); (t181473 + (e_81479 / 11.0)); }), 5.0) < 1.4) ? 0.95 : 0.3))}; call(G.c4_3195, undefined, t181472, uint32_t(6)); });
} }
(void)({ const Value t181474 = P15_81469; ({ const Value t181475[] = {f3501(P15_81469, Value(34.0), 2.6, 1.4, Value(34.0), 6.0), null, Value(0.8)}; invoke(t181474, NM(276), SITE(120459), t181475, uint32_t(3)); }); });
(void)({ const Value t181476[] = {K_81466, P15_81469, Value(34.0), Value(35.0)}; call(G.blinker_3194, undefined, t181476, uint32_t(4)); });
(void)({ const Value t181477 = P15_81469; ({ const Value t181478[] = {Value((-52.0)), Value(0.0), Value(20.0), Value(7.0), ({ const Value t181479[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_81470, undefined, t181479, uint32_t(1)); })}; invoke(t181477, NM(113), SITE(120460), t181478, uint32_t(5)); }); });
{ double e_81480 = 0.0;
for (; (e_81480 < 4.0); (e_81480 = (e_81480 + 1.0))) {
{
(void)({ const Value t181483 = ({ const Value t181481[] = {K_81466, ({ const Value t181482[] = {get(i_81467, NM(137), SITE(120461)), Value(e_81480)}; call(G.hash_260, undefined, t181482, uint32_t(2)); })}; call(G.pane3_2512, undefined, t181481, uint32_t(2)); }); set(c2_81472, NM(27), t181483, SITE(120462)); t181483; });
(void)({ const Value t181484 = c2_81472; ({ const Value t181485[] = {({ const Value t181486 = P15_81469; ({ const Value t181487[] = {Value(((-49.0) + (e_81480 * 4.4)))}; invoke(t181486, NM(114), SITE(120463), t181487, uint32_t(1)); }); }), ({ const Value t181488 = P15_81469; ({ const Value t181489[] = {Value(5.0)}; invoke(t181488, NM(271), SITE(120464), t181489, uint32_t(1)); }); }), Value((2.4 * num(get(P15_81469, NM(265), SITE(120465))))), Value((2.0 * num(get(P15_81469, NM(265), SITE(120466)))))}; invoke(t181484, NM(46), SITE(120467), t181485, uint32_t(4)); }); });
}
} }
if ((a2_81478 > 0.01)) {
{
Value o_81481 = get(c2_81472, NM(30), SITE(120468));
(void)({ const double t181490 = (num(o_81481) * a2_81478); set(c2_81472, NM(30), Value(t181490), SITE(120469)); t181490; });
(void)({ const Value t181491 = c2_81472; invoke(t181491, NM(35), SITE(120470), nullptr, uint32_t(0)); });
(void)({ const Value t181492 = c2_81472; ({ const Value t181493[] = {Value(0.0), Value(((-y_81476) * num(get(P15_81469, NM(265), SITE(120471)))))}; invoke(t181492, NM(201), SITE(120472), t181493, uint32_t(2)); }); });
if (truthy(burn2_81477)) {
{
double f3_81482 = (10.0 + (3.0 * std::sin((num(time_81473) * 37.0))));
Value g_81483 = ({ const Value t181494 = c2_81472; ({ const Value t181495[] = {Value(0.0), ({ const Value t181496 = P15_81469; ({ const Value t181497[] = {Value(3.0)}; invoke(t181496, NM(271), SITE(120473), t181497, uint32_t(1)); }); }), Value(0.0), ({ const Value t181498 = P15_81469; ({ const Value t181499[] = {Value((3.0 - f3_81482))}; invoke(t181498, NM(271), SITE(120474), t181499, uint32_t(1)); }); })}; invoke(t181494, NM(295), SITE(120475), t181495, uint32_t(4)); }); });
(void)({ const Value t181500 = g_81483; ({ const Value t181501[] = {Value(0.0), ({ const Value t181502 = K_81466; ({ const Value t181503[] = {listed({Value(200.0), Value(224.0), Value(255.0)}), Value(0.9)}; invoke(t181502, NM(263), SITE(120476), t181503, uint32_t(2)); }); })}; invoke(t181500, NM(45), SITE(120477), t181501, uint32_t(2)); }); });
(void)({ const Value t181504 = g_81483; ({ const Value t181505[] = {Value(1.0), ({ const Value t181506 = K_81466; ({ const Value t181507[] = {listed({Value(130.0), Value(170.0), Value(255.0)}), Value(0.0)}; invoke(t181506, NM(263), SITE(120478), t181507, uint32_t(2)); }); })}; invoke(t181504, NM(45), SITE(120479), t181505, uint32_t(2)); }); });
(void)({ const Value t181508 = g_81483; set(c2_81472, NM(27), t181508, SITE(120480)); t181508; });
(void)({ const Value t181509 = c2_81472; invoke(t181509, NM(180), SITE(120481), nullptr, uint32_t(0)); });
(void)({ const Value t181510 = c2_81472; ({ const Value t181511[] = {({ const Value t181512 = P15_81469; ({ const Value t181513[] = {Value((-2.0))}; invoke(t181512, NM(114), SITE(120482), t181513, uint32_t(1)); }); }), ({ const Value t181514 = P15_81469; ({ const Value t181515[] = {Value(4.0)}; invoke(t181514, NM(271), SITE(120483), t181515, uint32_t(1)); }); })}; invoke(t181510, NM(187), SITE(120484), t181511, uint32_t(2)); }); });
(void)({ const Value t181516 = c2_81472; ({ const Value t181517[] = {({ const Value t181518 = P15_81469; ({ const Value t181519[] = {Value(2.0)}; invoke(t181518, NM(114), SITE(120485), t181519, uint32_t(1)); }); }), ({ const Value t181520 = P15_81469; ({ const Value t181521[] = {Value(4.0)}; invoke(t181520, NM(271), SITE(120486), t181521, uint32_t(1)); }); })}; invoke(t181516, NM(186), SITE(120487), t181517, uint32_t(2)); }); });
(void)({ const Value t181522 = c2_81472; ({ const Value t181523[] = {({ const Value t181524 = P15_81469; ({ const Value t181525[] = {Value(0.5)}; invoke(t181524, NM(114), SITE(120488), t181525, uint32_t(1)); }); }), ({ const Value t181526 = P15_81469; ({ const Value t181527[] = {Value((3.0 - f3_81482))}; invoke(t181526, NM(271), SITE(120489), t181527, uint32_t(1)); }); })}; invoke(t181522, NM(186), SITE(120490), t181523, uint32_t(2)); }); });
(void)({ const Value t181528 = c2_81472; ({ const Value t181529[] = {({ const Value t181530 = P15_81469; ({ const Value t181531[] = {Value((-0.5))}; invoke(t181530, NM(114), SITE(120491), t181531, uint32_t(1)); }); }), ({ const Value t181532 = P15_81469; ({ const Value t181533[] = {Value((3.0 - f3_81482))}; invoke(t181532, NM(271), SITE(120492), t181533, uint32_t(1)); }); })}; invoke(t181528, NM(186), SITE(120493), t181529, uint32_t(2)); }); });
(void)({ const Value t181534 = c2_81472; invoke(t181534, NM(182), SITE(120494), nullptr, uint32_t(0)); });
(void)({ const Value t181535[] = {K_81466, ({ const Value t181536 = P15_81469; ({ const Value t181537[] = {Value(0.0)}; invoke(t181536, NM(114), SITE(120495), t181537, uint32_t(1)); }); }), ({ const Value t181538 = P15_81469; ({ const Value t181539[] = {Value(2.0)}; invoke(t181538, NM(271), SITE(120496), t181539, uint32_t(1)); }); }), Value((15.0 * num(get(P15_81469, NM(265), SITE(120497))))), listed({Value(170.0), Value(200.0), Value(255.0)}), Value(0.5)}; call(G.glow3_2514, undefined, t181535, uint32_t(6)); });
}
}
(void)({ const Value t181540 = P15_81469; ({ const Value t181541[] = {listed({listed({listed({Value((-4.0)), Value(6.0)}), listed({Value((-7.0)), Value(2.0)})}), listed({listed({Value(4.0), Value(6.0)}), listed({Value(7.0), Value(2.0)})})}), null, Value(1.2)}; invoke(t181540, NM(276), SITE(120498), t181541, uint32_t(3)); }); });
(void)({ const Value t181542 = P15_81469; ({ const Value t181543[] = {listed({listed({Value((-6.0)), Value(5.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-5.0)), Value(19.0), Value(0.0), Value(20.0)}), listed({Value(5.0), Value(19.0), Value(6.0), Value(14.0)}), listed({Value(6.0), Value(5.0)})}), ({ const Value t181544[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_81470, undefined, t181544, uint32_t(1)); })}; invoke(t181542, NM(513), SITE(120499), t181543, uint32_t(2)); }); });
(void)({ const Value t181545 = P15_81469; ({ const Value t181546[] = {Value((-6.0)), Value(8.0), Value(12.0), Value(1.6), ({ const Value t181547[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_81470, undefined, t181547, uint32_t(1)); }), Value(false)}; invoke(t181545, NM(113), SITE(120500), t181546, uint32_t(6)); }); });
for (Walk t181548(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t181548.next();) { Value x_81484 = t181548.now();
(void)({ const Value t181549 = P15_81469; ({ const Value t181550[] = {x_81484, Value(13.4), Value(0.8), ({ const Value t181551 = K_81466; ({ const Value t181552[] = {({ const Value t181553 = K_81466; ({ const Value t181554[] = {({ const Value t181555 = mat5_81470; ({ const Value t181556[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; invoke(t181555, NM(1664), SITE(120501), t181556, uint32_t(1)); }); }), G.WARM23_3165, Value((0.8 * num(get(L3_81471, NM(224), SITE(120502)))))}; invoke(t181553, NM(264), SITE(120503), t181554, uint32_t(3)); }); })}; invoke(t181551, NM(263), SITE(120504), t181552, uint32_t(1)); }); }), Value(true)}; invoke(t181549, NM(262), SITE(120505), t181550, uint32_t(5)); }); });
}
(void)({ const Value t181557 = c2_81472; invoke(t181557, NM(40), SITE(120506), nullptr, uint32_t(0)); });
(void)({ const Value t181558 = o_81481; set(c2_81472, NM(30), t181558, SITE(120507)); t181558; });
}
}
return undefined;
}
// nightTex 98649
Value w13565(const Call& c) { Globals& G = *now_; (void)c;     Value K_82390 = c[0]; Value px3_82391 = c[1]; Value a2_82392 = c[2]; Value b_82393 = c[3]; Value d_82394 = c[4]; 
double key7_82395 = ({ Value t183308 = add(Value(({ double t183307 = ({ double t183306 = (num(px3_82391) * 1000.0); (t183306 + (num(a2_82392) * 100.0)); }); (t183307 + (num(b_82393) * 10.0)); })), d_82394); (num(t183308) * (equal(get(get(K_82390, NM(160), SITE(121420)), NM(339), SITE(121421)), Value(true)) ? (-1.0) : 1.0)); });
Value t_82396 = ({ const Value t183309 = G.NIGHT2_3309; ({ const Value t183310[] = {Value(key7_82395)}; invoke(t183309, NM(197), SITE(121422), t183310, uint32_t(1)); }); });
if (({ Value t183311 = t_82396; !equal(t183311, ({ 0.0; undefined; })); })) {
return t_82396;
}
Value o_82397 = ({ const Value t183312[] = {Value((16.0 * num(px3_82391))), Value((32.0 * num(px3_82391)))}; call(G.can3_3306, undefined, t183312, uint32_t(2)); }); Value g_82398 = ({ Value t183314; t183314 = ({ const Value t183315 = o_82397; if (t183315.none()) goto L183313; const Value t183316 = get(t183315, NM(43), SITE(121423)); if (t183316.none()) goto L183313; ({ const Value t183317[] = {TX(20)}; call(t183316, t183315, t183317, uint32_t(1)); }); }); L183313: t183314; });
if ((!truthy(g_82398) || !truthy(get(get(K_82390, NM(160), SITE(121424)), NM(3034), SITE(121425))))) {
return null;
}

{ double e_82403 = 0.0;
for (; (e_82403 < 32.0); (e_82403 = (e_82403 + 1.0))) {
{ double k_82404 = 0.0;
for (; (k_82404 < 16.0); (k_82404 = (k_82404 + 1.0))) {
{
Value v_82405 = ({ double t183320 = e_82403; f13566(t183320, k_82404, 1.0); }); Value al_82406 = (less(v_82405, Value(0.3), 0) ? a2_82392 : (less(v_82405, Value(0.62), 0) ? b_82393 : (less(v_82405, Value(0.74), 0) ? d_82394 : Value(0.0)))); Value u_82407 = ({ double t183321 = e_82403; f13566(t183321, k_82404, 3.0); }); Value col_82408 = (less(v_82405, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_82407)))), Value(110.0)}) : (less(u_82407, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_82407, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row7_82409 = ((less(v_82405, Value(0.3), 3) && less(v_82405, Value(0.62), 0)) && less(f13566(e_82403, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t183325 = (truthy(al_82406) ? glue({TX(94), ({ const Value t183322 = col_82408; ({ const Value t183323[] = {Value(function(w13567, "", 1, {}, 2))}; invoke(t183322, NM(16), SITE(121426), t183323, uint32_t(1)); }); }), TX(1), Value((((0.6 + (0.4 * num(({ double t183324 = e_82403; f13566(t183324, k_82404, 4.0); })))) * num(al_82406)) / 6.0)), TX(22)}) : TX(8743)); set(g_82398, NM(27), t183325, SITE(121427)); t183325; });
(void)({ const Value t183326 = g_82398; ({ const Value t183327[] = {Value(({ double t183328 = (k_82404 * num(px3_82391)); (t183328 + (row7_82409 ? 0.0 : (num(px3_82391) * 0.14))); })), Value(({ double t183329 = (e_82403 * num(px3_82391)); (t183329 + (num(px3_82391) * 0.24)); })), (row7_82409 ? px3_82391 : Value((num(px3_82391) * 0.72))), Value((num(px3_82391) * 0.56))}; invoke(t183326, NM(46), SITE(121428), t183327, uint32_t(4)); }); });
}
} }
} }
(void)(t_82396 = ({ const Value t183330 = get(K_82390, NM(160), SITE(121429)); ({ const Value t183331[] = {o_82397, TX(7383)}; invoke(t183330, NM(3034), SITE(121430), t183331, uint32_t(2)); }); }));
(void)({ const Value t183332 = G.NIGHT2_3309; ({ const Value t183333[] = {Value(key7_82395), t_82396}; invoke(t183332, NM(200), SITE(121431), t183333, uint32_t(2)); }); });
if (less(get(G.NIGHT2_3309, NM(198), SITE(121432)), Value(70.0), 1)) {
(void)({ const Value t183334 = G.NIGHT2_3309; ({ const Value t183335[] = {get(({ const Value t183337 = ({ const Value t183336 = G.NIGHT2_3309; invoke(t183336, NM(469), SITE(121433), nullptr, uint32_t(0)); }); invoke(t183337, NM(526), SITE(121434), nullptr, uint32_t(0)); }), NM(527), SITE(121435))}; invoke(t183334, NM(528), SITE(121436), t183335, uint32_t(1)); }); });
}
return t_82396;
}
// passhouse 101586
Value w13704(const Call& c) { Globals& G = *now_; (void)c;     Value K_83323 = c[0]; Value i_83324 = c[1]; Value T5_83325 = c[2]; 
Value P15_83326 = ({ const Value t185677[] = {K_83323, T5_83325}; call(G.at7_3349, undefined, t185677, uint32_t(2)); }); Value f3_83327 = ({ const Value t185678[] = {K_83323}; call(G.near6_2510, undefined, t185678, uint32_t(1)); }); Value s2_83328 = get(i_83324, NM(137), SITE(122622));
(void)({ const Value t185679 = P15_83326; ({ const Value t185680[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.6), ({ const Value t185681[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_83327, undefined, t185681, uint32_t(1)); })}; invoke(t185679, NM(113), SITE(122623), t185680, uint32_t(5)); }); });
(void)({ const Value t185682[] = {K_83323, P15_83326, Value((-8.4)), Value(0.6), Value(6.4), Value(2.0), ({ const Value t185683[] = {element(G.WOOD4_3338, 1.0)}; call(f3_83327, undefined, t185683, uint32_t(1)); }), s2_83328}; call(G.lattice2_3342, undefined, t185682, uint32_t(8)); });
(void)({ const Value t185684 = P15_83326; ({ const Value t185685[] = {Value((-0.6)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t185686 = K_83323; ({ const Value t185687[] = {({ const Value t185688 = K_83323; ({ const Value t185689[] = {({ const Value t185690 = get(K_83323, NM(192), SITE(122624)); ({ const Value t185691[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t185690, NM(297), SITE(122625), t185691, uint32_t(1)); }); }), G.WARM24_3223, Value((0.8 * num(({ const Value t185692[] = {K_83323}; call(G.eve3_3242, undefined, t185692, uint32_t(1)); }))))}; invoke(t185688, NM(264), SITE(122626), t185689, uint32_t(3)); }); })}; invoke(t185686, NM(263), SITE(122627), t185687, uint32_t(1)); }); })}; invoke(t185684, NM(113), SITE(122628), t185685, uint32_t(5)); }); });
(void)({ const Value t185693[] = {K_83323, P15_83326, Value((-0.8)), Value(2.7), Value(3.4), Value(0.9), listed({Value(150.0), Value(48.0), Value(44.0)}), TX(2348)}; call(G.noren_3256, undefined, t185693, uint32_t(8)); });
(void)({ const Value t185694 = P15_83326; ({ const Value t185695[] = {Value(3.4), Value(0.3), Value(5.0), Value(2.2), ({ const Value t185696 = K_83323; ({ const Value t185697[] = {({ const Value t185698 = K_83323; ({ const Value t185699[] = {({ const Value t185700 = get(K_83323, NM(192), SITE(122629)); ({ const Value t185701[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; invoke(t185700, NM(297), SITE(122630), t185701, uint32_t(1)); }); }), G.WARM24_3223, Value((0.3 + (0.5 * num(({ const Value t185702[] = {K_83323}; call(G.eve3_3242, undefined, t185702, uint32_t(1)); })))))}; invoke(t185698, NM(264), SITE(122631), t185699, uint32_t(3)); }); })}; invoke(t185696, NM(263), SITE(122632), t185697, uint32_t(1)); }); })}; invoke(t185694, NM(113), SITE(122633), t185695, uint32_t(5)); }); });
(void)({ const Value t185703[] = {K_83323, P15_83326, Value(0.0), Value(18.0), Value(3.5), Value(3.6), ({ const Value t185704[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(f3_83327, undefined, t185704, uint32_t(1)); }), made(SHAPE(1970), {Value(1.3), Value(1.0)})}; call(G.roof2_3251, undefined, t185703, uint32_t(8)); });
(void)({ const Value t185705[] = {K_83323, P15_83326, Value((-5.4)), Value(3.7), Value(10.8), Value(1.1), TX(8796), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(556), {Value(0.6), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate4_3248, undefined, t185705, uint32_t(9)); });
(void)f3600(K_83323, P15_83326, Value(9.6), s2_83328, MISSING);
(void)f3600(K_83323, P15_83326, Value(10.8), add(s2_83328, Value(1.0)), MISSING);
{ double e_83329 = 0.0;
for (; (e_83329 < 3.0); (e_83329 = (e_83329 + 1.0))) {
(void)({ double t185709 = ((-10.6) - (e_83329 * 1.3)); Value t185710 = ({ Value t185707 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(250.0), Value(246.0), Value(236.0)}), listed({Value(60.0), Value(120.0), Value(70.0)})}); element(t185707, e_83329); }); f3741(K_83323, P15_83326, t185709, 2.9, t185710, ({ Value t185708 = listed({TX(8797), TX(8798), TX(8799)}); element(t185708, e_83329); }), undefined); });
} }
(void)({ const Value t185711 = P15_83326; ({ const Value t185712[] = {Value(14.0), Value(0.0), Value(0.9), Value(2.6), ({ const Value t185713[] = {listed({Value(180.0), Value(176.0), Value(164.0)})}; call(f3_83327, undefined, t185713, uint32_t(1)); })}; invoke(t185711, NM(113), SITE(122634), t185712, uint32_t(5)); }); });
(void)({ const Value t185714[] = {K_83323, P15_83326, TX(8800), Value(14.45), Value(2.4), Value(0.6), ({ const Value t185715[] = {listed({Value(50.0), Value(46.0), Value(42.0)})}; call(f3_83327, undefined, t185715, uint32_t(1)); })}; call(G.down2_3241, undefined, t185714, uint32_t(7)); });
if ((less(({ const Value t185716[] = {K_83323}; call(G.hourOf_3231, undefined, t185716, uint32_t(1)); }), Value(8.0), 1) && less(({ const Value t185717[] = {K_83323}; call(G.hourOf_3231, undefined, t185717, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t185718[] = {K_83323, add(get(i_83324, NM(78), SITE(122635)), Value(5.0)), Value((num(get(i_83324, NM(139), SITE(122636))) - 0.7)), Value(3.0), s2_83328, Value(9.0), made(SHAPE(1348), {TX(1197), TX(1261)})}; call(G.crowd_3351, undefined, t185718, uint32_t(7)); });
}
{ double e_83330 = 0.0;
for (; (e_83330 < 3.0); (e_83330 = (e_83330 + 1.0))) {
if (less(({ const Value t185720 = T5_83325; ({ const Value t185721[] = {Value(e_83330)}; invoke(t185720, NM(158), SITE(122637), t185721, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t185722[] = {K_83323, Value(({ double t185723 = (num(get(i_83324, NM(78), SITE(122638))) - 12.0); (t185723 - (e_83330 * 5.4)); })), Value((num(get(i_83324, NM(139), SITE(122639))) - 2.0)), ({ Value t185724 = listed({TX(2324), TX(2327), TX(2325)}); element(t185724, e_83330); }), Value(1.0), add(s2_83328, Value(e_83330))}; call(G.park3_3352, undefined, t185722, uint32_t(6)); });
}
} }
(void)({ const Value t185725[] = {K_83323, P15_83326, Value(5.0), Value(6.6), Value(0.8), Value(5.0), Value(0.5), s2_83328}; call(G.steam_3291, undefined, t185725, uint32_t(8)); });
return undefined;
}
// crowBird 101940
Value w13738(const Call& c) { (void)c;     Value P15_83518 = c[0]; Value a2_83519 = c[1]; Value d_83520 = c[2]; Value q2_83521 = c[3]; Value t186083 = c[4]; if (t186083.undef()) t186083 = Value(0.0); Value y_83522 = t186083; 
(void)({ const Value t186084 = P15_83518; ({ const Value t186085[] = {listed({listed({Value((num(a2_83519) - (0.26 * num(d_83520)))), add(y_83522, Value(0.16))}), listed({Value((num(a2_83519) - (0.02 * num(d_83520)))), add(y_83522, Value(0.28))}), listed({add(a2_83519, Value((0.12 * num(d_83520)))), add(y_83522, Value(0.36))}), listed({add(a2_83519, Value((0.2 * num(d_83520)))), add(y_83522, Value(0.34))}), listed({add(a2_83519, Value((0.27 * num(d_83520)))), add(y_83522, Value(0.3))}), listed({add(a2_83519, Value((0.18 * num(d_83520)))), add(y_83522, Value(0.28))}), listed({add(a2_83519, Value((0.1 * num(d_83520)))), add(y_83522, Value(0.16))}), listed({Value((num(a2_83519) - (0.06 * num(d_83520)))), add(y_83522, Value(0.12))})}), q2_83521, Value(false)}; invoke(t186084, NM(275), SITE(122839), t186085, uint32_t(3)); }); });
(void)({ const Value t186086 = P15_83518; ({ const Value t186087[] = {listed({listed({listed({a2_83519, y_83522}), listed({a2_83519, add(y_83522, Value(0.14))})}), listed({listed({add(a2_83519, Value((0.06 * num(d_83520)))), y_83522}), listed({add(a2_83519, Value((0.05 * num(d_83520)))), add(y_83522, Value(0.14))})})}), q2_83521, Value(0.8)}; invoke(t186086, NM(276), SITE(122840), t186087, uint32_t(3)); }); });
return undefined;
}
// spa 101946
Value w13743(const Call& c) { Globals& G = *now_; (void)c;     Value t_83529 = c[0]; 
return Value(Jmin(1.0, ({ double t186106 = (0.06 + (0.4 * num(({ const Value t186104[] = {t_83529, Value(10.0), Value(2.0)}; call(G.bump_3405, undefined, t186104, uint32_t(3)); })))); (t186106 + (0.9 * num(({ const Value t186105[] = {t_83529, Value(19.0), Value(2.2)}; call(G.bump_3405, undefined, t186105, uint32_t(3)); })))); })));
}
// anglers 102593
Value w13809(const Call& c) { Globals& G = *now_; (void)c;     Value K_83979 = c[0]; Value q2_83980 = c[1]; Value T5_83981 = c[2]; 
if ((less(({ const Value t187562 = get(K_83979, NM(79), SITE(123711)); ({ const Value t187563[] = {add(get(q2_83980, NM(78), SITE(123712)), Value(4.0)), Value(70.0)}; invoke(t187562, NM(54), SITE(123713), t187563, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t187564 = get(K_83979, NM(79), SITE(123714)); ({ const Value t187565[] = {add(get(q2_83980, NM(78), SITE(123715)), Value(4.0)), Value(96.0)}; invoke(t187564, NM(54), SITE(123716), t187565, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_83982 = (1.0 + double(i32((num(({ const Value t187566 = T5_83981; ({ const Value t187567[] = {Value(1.0)}; invoke(t187566, NM(158), SITE(123717), t187567, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P15_83983 = ({ const Value t187568[] = {K_83979, T5_83981}; call(G.at8_3388, undefined, t187568, uint32_t(2)); });
{ double j_83984 = 0.0;
for (; (j_83984 < n3_83982); (j_83984 = (j_83984 + 1.0))) {
{
(void)({ const Value t187570 = K_83979; ({ const Value t187571[] = {({ Value t187572 = get(q2_83980, NM(78), SITE(123718)); add(t187572, Value((j_83984 * 3.0))); }), get(q2_83980, NM(139), SITE(123719)), ({ Obj* t187573 = object(6); copyInto(t187573, ({ const Value t187574 = K_83979; ({ const Value t187575[] = {({ Value t187576 = get(q2_83980, NM(141), SITE(123720)); add(t187576, Value(j_83984)); })}; invoke(t187574, NM(379), SITE(123721), t187575, uint32_t(1)); }); })); t187573->put(NM(144), TX(1197)); t187573->put(NM(718), TX(1261)); t187573->put(NM(145), Value(1.0)); t187573->put(NM(104), Value(2.0)); t187573->put(NM(105), TX(8862)); Value{t187573}; })}; invoke(t187570, NM(157), SITE(123722), t187571, uint32_t(3)); }); });
double w_83985 = (0.08 * std::sin(({ double t187577 = (num(get(K_83979, NM(154), SITE(123723))) * 0.9); (t187577 + j_83984); })));
(void)({ const Value t187578 = P15_83983; ({ const Value t187579[] = {listed({listed({Value(((j_83984 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_83984 * 3.0) + 1.6)), Value(2.6), Value(((j_83984 * 3.0) + 3.4)), Value((2.9 + w_83985))})}), null, get(T5_83981, NM(269), SITE(123724))}; invoke(t187578, NM(513), SITE(123725), t187579, uint32_t(3)); }); });
(void)({ const Value t187580 = P15_83983; ({ const Value t187581[] = {listed({listed({listed({Value(((j_83984 * 3.0) + 3.4)), Value((2.9 + w_83985))}), listed({Value(((j_83984 * 3.0) + 3.6)), Value(1.2)})})}), get(T5_83981, NM(269), SITE(123726)), Value(0.5)}; invoke(t187580, NM(276), SITE(123727), t187581, uint32_t(3)); }); });
(void)({ const Value t187582 = P15_83983; ({ const Value t187583[] = {Value(((j_83984 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t187585 = ({ const Value t187584[] = {K_83979}; call(G.near6_2510, undefined, t187584, uint32_t(1)); }); ({ const Value t187586[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t187585, undefined, t187586, uint32_t(1)); }); })}; invoke(t187582, NM(113), SITE(123728), t187583, uint32_t(5)); }); });
}
} }
return undefined;
}
// cyclists 102836
Value w13838(const Call& c) { Globals& G = *now_; (void)c;     Value K_84167 = c[0]; Value q2_84168 = c[1]; Value T5_84169 = c[2]; 
double n3_84170 = (2.0 + double(i32((num(({ const Value t188061 = T5_84169; ({ const Value t188062[] = {Value(1.0)}; invoke(t188061, NM(158), SITE(123959), t188062, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_84171 = (less(({ const Value t188063 = T5_84169; ({ const Value t188064[] = {Value(2.0)}; invoke(t188063, NM(158), SITE(123960), t188064, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t188068 = listOf(({ const Value t188065[] = {get(K_84167, NM(154), SITE(123961)), Value(6.4), Value(170.0), Value((num(({ const Value t188066 = T5_84169; ({ const Value t188067[] = {Value(3.0)}; invoke(t188066, NM(158), SITE(123962), t188067, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_3293, undefined, t188065, uint32_t(5)); })); Value u_84172 = element(t188068, 0.0); Value a2_84173 = element(t188068, 1.0); Value g_84174 = get(get(K_84167, NM(160), SITE(123963)), NM(30), SITE(123964)); Value H6_84175 = get(get(K_84167, NM(150), SITE(123965)), NM(42), SITE(123966));
if (less(a2_84173, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t188070 = get(K_84167, NM(160), SITE(123967)); ({ const double t188069 = (num(g_84174) * num(a2_84173)); set(t188070, NM(30), Value(t188069), SITE(123968)); t188069; }); });
{ double j_84176 = 0.0;
for (; (j_84176 < n3_84170); (j_84176 = (j_84176 + 1.0))) {
(void)({ const Value t188072 = K_84167; ({ const Value t188073[] = {made(SHAPE(1988), {TX(2048), add(Value(700.0), ({ const Value t188074[] = {({ Value t188075 = get(q2_84168, NM(141), SITE(123969)); add(t188075, Value(j_84176)); }), Value(90.0)}; call(G.mod2_3296, undefined, t188074, uint32_t(2)); })), ({ Value t188076 = get(q2_84168, NM(78), SITE(123970)); add(t188076, Value((dir_84171 * (num(u_84172) - (j_84176 * 3.1))))); }), Value(dir_84171), Value((6.4 * dir_84171)), Value(1.8), ({ Value t188077 = listed({TX(879), TX(8881), TX(7541)}); element(t188077, Jmod(j_84176, 3.0)); }), Value(((num(u_84172) - (j_84176 * 3.1)) / 0.34))}), get(q2_84168, NM(139), SITE(123971)), H6_84175}; invoke(t188072, NM(1513), SITE(123972), t188073, uint32_t(3)); }); });
} }
(void)({ const Value t188078 = g_84174; set(get(K_84167, NM(160), SITE(123973)), NM(30), t188078, SITE(123974)); t188078; });
return undefined;
}
// pumpAt 103069
Value w13856(const Call& c) { Globals& G = *now_; (void)c;     Value K_84271 = c[0]; Value i_84272 = c[1]; Value B13_84273 = c[2]; Value T5_84274 = c[3]; Value x_84275 = c[4]; Value on13_84276 = c[5]; Value at15_84277 = c[6]; 
Value P15_84278 = ({ const Value t188322[] = {K_84271, ({ const Value t188323 = B13_84273; ({ const Value t188324[] = {x_84275}; invoke(t188323, NM(114), SITE(124106), t188324, uint32_t(1)); }); }), ({ const Value t188325 = B13_84273; ({ const Value t188326[] = {Value(0.0), x_84275}; invoke(t188325, NM(271), SITE(124107), t188326, uint32_t(2)); }); }), get(B13_84273, NM(265), SITE(124108)), get(T5_84274, NM(269), SITE(124109))}; call(G.pen6_3233, undefined, t188322, uint32_t(5)); }); double y_84279 = 4.86; double sw_84280 = (0.03 * std::sin(num(add(Value((num(get(K_84271, NM(154), SITE(124110))) * 1.1)), x_84275)))); double low9_84281 = (truthy(at15_84277) ? 1.25 : 2.2);
(void)({ const Value t188327 = P15_84278; ({ const Value t188328[] = {Value((-1.1)), Value((y_84279 - 0.42)), Value(2.2), Value(0.46), ({ const Value t188329 = K_84271; ({ const Value t188330[] = {({ const Value t188331 = K_84271; ({ const Value t188332[] = {({ const Value t188333 = T5_84274; ({ const Value t188334[] = {get(T5_84274, NM(1011), SITE(124111))}; invoke(t188333, NM(794), SITE(124112), t188334, uint32_t(1)); }); }), get(T5_84274, NM(1011), SITE(124113)), Value((0.8 * num(({ const Value t188335[] = {K_84271}; call(G.eve3_3242, undefined, t188335, uint32_t(1)); }))))}; invoke(t188331, NM(264), SITE(124114), t188332, uint32_t(3)); }); })}; invoke(t188329, NM(263), SITE(124115), t188330, uint32_t(1)); }); })}; invoke(t188327, NM(113), SITE(124116), t188328, uint32_t(5)); }); });
(void)({ const Value t188336 = G.HOSE_3416; ({ const Value t188337[] = {Value(function(w13857, "", 2, {at15_84277, Value(low9_84281), P15_84278, Value(y_84279), Value(sw_84280), K_84271, T5_84274}, 2))}; invoke(t188336, NM(21), SITE(124117), t188337, uint32_t(1)); }); });
return undefined;
}
// function 103152
Value w13869(const Call& c) { Globals& G = *now_; (void)c;     Value K_84345 = c[0]; Value X_84346 = c[1]; 
double m3_84347 = ({ Value t188542 = get(K_84345, NM(202), SITE(124230)); (num(t188542) / num(add(Value(62.0), get(K_84345, NM(314), SITE(124231))))); }); Value P15_84348 = ({ const Value t188543[] = {K_84345, ({ const Value t188544 = K_84345; ({ const Value t188545[] = {X_84346, Value(62.0)}; invoke(t188544, NM(323), SITE(124232), t188545, uint32_t(2)); }); }), ({ const Value t188546 = K_84345; ({ const Value t188547[] = {({ const Value t188548 = get(K_84345, NM(150), SITE(124233)); ({ const Value t188549[] = {X_84346}; invoke(t188548, NM(42), SITE(124234), t188549, uint32_t(1)); }); }), Value(62.0)}; invoke(t188546, NM(324), SITE(124235), t188547, uint32_t(2)); }); }), Value(m3_84347)}; call(G.pen6_3233, undefined, t188543, uint32_t(4)); });
(void)({ const double t188550 = 0.9; set(get(K_84345, NM(160), SITE(124236)), NM(183), Value(t188550), SITE(124237)); t188550; });
(void)f3691(K_84345, P15_84348, 0.0, 28.0, made(SHAPE(585), {Value(1.0), TX(2385)}));
return undefined;
}
// closer 106664
Value w14121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_85472 = c[0]; Value F7_85473 = c[1]; 
if (truthy(({ const bool t190264 = less(get(g_85472, NM(139), SITE(125316)), Value(200.0), 0); t190264 ? Value(t190264) : get(F7_85473, NM(98), SITE(125317)); }))) {
return get(g_85472, NM(139), SITE(125318));
}
Value c2_85474 = get(self, NM(160), SITE(125319)); Value w_85475 = get(c2_85474, NM(4), SITE(125320)); double a2_85476 = ({ Value t190265 = get(g_85472, NM(78), SITE(125321)); (num(t190265) - num(get(F7_85473, NM(371), SITE(125322)))); }); Value b_85477 = ({ Value t190266 = get(g_85472, NM(78), SITE(125323)); add(t190266, get(F7_85473, NM(371), SITE(125324))); });
if (truthy(({ const Value t190269 = ({ const Value t190267 = w_85475; ({ const Value t190268[] = {Value((a2_85476 - 900.0)), b_85477, TX(61)}; invoke(t190267, NM(75), SITE(125325), t190268, uint32_t(3)); }); }); ({ const Value t190270[] = {Value(function(w14122, "", 1, {Value(a2_85476)}, 2))}; invoke(t190269, NM(56), SITE(125326), t190270, uint32_t(1)); }); }))) {
return get(g_85472, NM(139), SITE(125327));
}
Value S37_85478 = ({ const Value t190275 = ({ const Value t190273 = ({ const Value t190271 = w_85475; ({ const Value t190272[] = {Value((a2_85476 - 100.0)), add(b_85477, Value(100.0)), TX(204)}; invoke(t190271, NM(75), SITE(125328), t190272, uint32_t(3)); }); }); ({ const Value t190274[] = {Value(function(w14123, "", 1, {g_85472}, 2))}; invoke(t190273, NM(53), SITE(125329), t190274, uint32_t(1)); }); }); ({ const Value t190276[] = {Value(function(w14124, "", 1, {c2_85474}, 2))}; invoke(t190275, NM(16), SITE(125330), t190276, uint32_t(1)); }); });
for (Walk t190277(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t190277.next();) { Value z_85487 = t190277.now();
if (((less(z_85487, Value((num(get(g_85472, NM(139), SITE(125331))) - 20.0)), 0) && !truthy(({ const Value t190278 = S37_85478; ({ const Value t190279[] = {Value(function(w14126, "", 1, {z_85487}, 2))}; invoke(t190278, NM(56), SITE(125332), t190279, uint32_t(1)); }); }))) && !f14125(z_85487, a2_85476, b_85477, c2_85474))) {
return z_85487;
}
}
return get(g_85472, NM(139), SITE(125333));
}
// wing 107004
Value w14166(const Call& c) { Globals& G = *now_; (void)c;     Value e_85790 = c[0]; 
return Value(({ double t190645 = G.WING_3624; (t190645 + (0.1 * Jmax(0.0, (-num(e_85790))))); }));
}
// blocks 108550
Value w14258(const Call& c) { Globals& G = *now_; (void)c;     Value K_86412 = c[0]; Value a2_86413 = c[1]; Value b_86414 = c[2]; 
{ double X_86415 = (std::ceil((num(a2_86413) / 4.0)) * 4.0);
for (; less(Value(X_86415), b_86414, 0); (void)(X_86415 = (X_86415 + 4.0))) {
{
Value c2_86416 = ({ const Value t191834[] = {listed({Value(164.0), Value(162.0), Value(154.0)}), Value((0.9 + (0.14 * num(({ const Value t191835[] = {Value(78.0), Value(X_86415), add(get(K_86412, NM(78), SITE(126162)), Value(2.0))}; call(G.hash_260, undefined, t191835, uint32_t(3)); })))))}; call(G.dim8_3669, undefined, t191834, uint32_t(2)); });
(void)({ const Value t191836 = K_86412; ({ const Value t191837[] = {listed({listed({Value((X_86415 + 0.04)), Value(0.0), Value(0.0)}), listed({Value((X_86415 + 3.96)), Value(0.0), Value(0.0)}), listed({Value((X_86415 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_86415 + 0.04)), Value(0.32), Value(0.14)})}), ({ const Value t191838[] = {c2_86416, Value(0.74)}; call(G.dim8_3669, undefined, t191838, uint32_t(2)); })}; invoke(t191836, NM(801), SITE(126163), t191837, uint32_t(2)); }); });
(void)({ const Value t191839 = K_86412; ({ const Value t191840[] = {listed({listed({Value((X_86415 + 0.04)), Value(0.32), Value(0.14)}), listed({Value((X_86415 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_86415 + 3.96)), Value(0.86), Value(0.22)}), listed({Value((X_86415 + 0.04)), Value(0.86), Value(0.22)})}), ({ const Value t191841[] = {c2_86416, Value(0.92)}; call(G.dim8_3669, undefined, t191841, uint32_t(2)); })}; invoke(t191839, NM(801), SITE(126164), t191840, uint32_t(2)); }); });
(void)({ const Value t191842 = K_86412; ({ const Value t191843[] = {Value((X_86415 + 0.04)), Value((X_86415 + 3.96)), Value(0.22), Value(0.4), Value(0.86), Value(0.86), ({ const Value t191844[] = {c2_86416, Value(1.1)}; call(G.dim8_3669, undefined, t191844, uint32_t(2)); })}; invoke(t191842, NM(445), SITE(126165), t191843, uint32_t(7)); }); });
(void)({ const Value t191845 = K_86412; ({ const Value t191846[] = {Value((X_86415 + 0.04)), Value((X_86415 + 3.96)), Value(0.0), Value(0.86), Value(0.6), ({ const Value t191847[] = {c2_86416, Value(0.6)}; call(G.dim8_3669, undefined, t191847, uint32_t(2)); })}; invoke(t191845, NM(367), SITE(126166), t191846, uint32_t(6)); }); });
if (truthy(({ const Value t191848 = get(get(K_86412, NM(1810), SITE(126167)), NM(1195), SITE(126168)); !truthy(t191848) ? t191848 : Value((Jmod(X_86415, 16.0) == 0.0)); }))) {
{ double i_86417 = 0.0;
for (; (i_86417 < 5.0); (i_86417 = (i_86417 + 1.0))) {
(void)({ const Value t191850 = K_86412; ({ const Value t191851[] = {listed({listed({Value(({ double t191852 = (X_86415 + 0.3); (t191852 + (i_86417 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t191853 = (X_86415 + 0.66); (t191853 + (i_86417 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t191854 = (X_86415 + 0.96); (t191854 + (i_86417 * 0.72)); })), Value(0.8), Value(0.2)}), listed({Value(({ double t191855 = (X_86415 + 0.6); (t191855 + (i_86417 * 0.72)); })), Value(0.8), Value(0.2)})}), (truthy(double(i32(i_86417) & i32(1.0))) ? listed({Value(188.0), Value(150.0), Value(60.0)}) : listed({Value(48.0), Value(48.0), Value(48.0)}))}; invoke(t191850, NM(801), SITE(126169), t191851, uint32_t(2)); }); });
} }
}
}
} }
return undefined;
}
// straw 108560
Value w14259(const Call& c) { Globals& G = *now_; (void)c;     Value K_86418 = c[0]; Value a2_86419 = c[1]; Value b_86420 = c[2]; 
{ double X_86421 = (std::ceil((num(a2_86419) / 1.1)) * 1.1);
for (; less(Value(X_86421), b_86420, 0); (void)(X_86421 = (X_86421 + 1.1))) {
for (Walk t191857(listed({Value(0.0), Value(0.46)})); t191857.next();) { Value y_86422 = t191857.now();
{
double e_86423 = (truthy(y_86422) ? 0.5 : 0.0); Value c2_86424 = ({ const Value t191858[] = {get(G.C2_3670, NM(3183), SITE(126170)), Value((0.84 + (0.26 * num(({ const Value t191859[] = {Value(79.0), Value(Jround((X_86421 * 10.0))), add(get(K_86418, NM(78), SITE(126171)), Value(2.0)), y_86422}; call(G.hash_260, undefined, t191859, uint32_t(4)); })))))}; call(G.dim8_3669, undefined, t191858, uint32_t(2)); });
(void)({ const Value t191860 = K_86418; ({ const Value t191861[] = {Value((X_86421 + e_86423)), Value(((X_86421 + e_86423) + 1.06)), y_86422, add(y_86422, Value(0.44)), Value(0.06), ({ const Value t191862[] = {c2_86424, Value(0.9)}; call(G.dim8_3669, undefined, t191862, uint32_t(2)); })}; invoke(t191860, NM(367), SITE(126172), t191861, uint32_t(6)); }); });
(void)({ const Value t191863 = K_86418; ({ const Value t191864[] = {Value((X_86421 + e_86423)), Value(((X_86421 + e_86423) + 1.06)), Value(0.06), Value(0.52), add(y_86422, Value(0.44)), add(y_86422, Value(0.44)), ({ const Value t191865[] = {c2_86424, Value(1.1)}; call(G.dim8_3669, undefined, t191865, uint32_t(2)); })}; invoke(t191863, NM(445), SITE(126173), t191864, uint32_t(7)); }); });
for (Walk t191866(listed({Value(0.12), Value(0.3)})); t191866.next();) { Value q2_86425 = t191866.now();
(void)({ const Value t191867 = K_86418; ({ const Value t191868[] = {Value((X_86421 + e_86423)), Value(((X_86421 + e_86423) + 1.06)), add(y_86422, q2_86425), add(add(y_86422, q2_86425), Value(0.025)), Value(0.05), ({ const Value t191869[] = {c2_86424, Value(0.66)}; call(G.dim8_3669, undefined, t191869, uint32_t(2)); })}; invoke(t191867, NM(367), SITE(126174), t191868, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// up 109538
Value w14337(const Call& c) { (void)c;     Value X_86870 = c[0]; 
return (less(X_86870, Value(200.0), 0) ? TX(8929) : TX(2478));
}
// cell 110740
Value w14388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_87040 = c[0]; Value pick6_87041 = c[1]; Value draw4_87042 = c[2]; Value t193626 = c[3]; if (t193626.undef()) t193626 = Value(1.0); Value wide4_87043 = t193626; 
Value key7_87044 = add(name_87040, pick6_87041);
Value q2_87045 = ({ const Value t193627 = get(self, NM(1648), SITE(127110)); ({ const Value t193628[] = {key7_87044}; invoke(t193627, NM(197), SITE(127111), t193628, uint32_t(1)); }); });
if (truthy(q2_87045)) {
return q2_87045;
}
Value n3_87046 = get(get(self, NM(1648), SITE(127112)), NM(198), SITE(127113));
if (less(n3_87046, Value(({ double t193629 = G.ROW4_3758; (t193629 * G.ROW4_3758); })), 3)) {
return get(({ const Value t193631 = ({ const Value t193630 = get(self, NM(1648), SITE(127114)); invoke(t193630, NM(1333), SITE(127115), nullptr, uint32_t(0)); }); invoke(t193631, NM(526), SITE(127116), nullptr, uint32_t(0)); }), NM(527), SITE(127117));
}
Value c2_87047 = get(self, NM(160), SITE(127118)); double k_87048 = ((G.CELL15_3757 / Jmax(num(wide4_87043), 1.02)) * 0.97);
(void)({ const Value t193632 = c2_87047; ({ const Value t193633[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t193632, NM(568), SITE(127119), t193633, uint32_t(6)); }); });
(void)({ const Value t193634 = c2_87047; ({ const Value t193635[] = {Value(0.0), Value(0.0), Value(G.CELL15_3757), Value(G.CELL15_3757)}; invoke(t193634, NM(1835), SITE(127120), t193635, uint32_t(4)); }); });
(void)({ const Value t193636 = c2_87047; ({ const Value t193637[] = {Value(k_87048), Value(0.0), Value(0.0), Value((-k_87048)), Value((G.CELL15_3757 / 2.0)), Value((G.CELL15_3757 - 1.0))}; invoke(t193636, NM(568), SITE(127121), t193637, uint32_t(6)); }); });
(void)({ const Value t193639 = ({ const Value t193638 = TX(91); set(c2_87047, NM(178), t193638, SITE(127122)); t193638; }); set(c2_87047, NM(177), t193639, SITE(127123)); t193639; });
(void)({ const Value t193640[] = {c2_87047, pick6_87041}; call(draw4_87042, undefined, t193640, uint32_t(2)); });
(void)(q2_87045 = made(SHAPE(2033), {Value(({ double t193641 = Jmod(num(n3_87046), G.ROW4_3758); (t193641 / G.ROW4_3758); })), Value(({ double t193642 = double(i32((num(n3_87046) / G.ROW4_3758)) | i32(0.0)); (t193642 / G.ROW4_3758); })), Value((G.CELL15_3757 / k_87048)), Value((G.CELL15_3757 / k_87048))}));
(void)({ const Value t193643 = get(self, NM(1648), SITE(127124)); ({ const Value t193644[] = {key7_87044, q2_87045}; invoke(t193643, NM(200), SITE(127125), t193644, uint32_t(2)); }); });
(void)({ const Value t193645 = get(self, NM(339), SITE(127126)); ({ const Value t193646[] = {get(self, NM(1358), SITE(127127)), get(c2_87047, NM(1535), SITE(127128)), Value(({ double t193647 = Jmod(num(n3_87046), G.ROW4_3758); (t193647 * G.CELL15_3757); })), Value(({ double t193648 = double(i32((num(n3_87046) / G.ROW4_3758)) | i32(0.0)); (t193648 * G.CELL15_3757); })), Value(false)}; invoke(t193645, NM(182), SITE(127129), t193646, uint32_t(5)); }); });
(void)({ const bool t193649 = true; set(self, NM(1390), Value(t193649), SITE(127130)); t193649; });
return q2_87045;
}
// function 110801
Value w14397(const Call& c) { (void)c;   const Value c2_87073 = c.fn->held_()[0];  Value q2_87079 = c[0]; Value i_87080 = c[1]; 
return (truthy(i_87080) ? ({ const Value t193736 = c2_87073; ({ Arr* t193737 = array(1); spread(t193737, q2_87079); const Value t193737r = invoke(t193736, NM(186), SITE(127178), t193737->a, uint32_t(t193737->n)); keep(t193737); t193737r; }); }) : ({ const Value t193738 = c2_87073; ({ Arr* t193739 = array(1); spread(t193739, q2_87079); const Value t193739r = invoke(t193738, NM(187), SITE(127179), t193739->a, uint32_t(t193739->n)); keep(t193739); t193739r; }); }));
}
// off3 111591
Value f14558(Value q2_87978, Value side7_87966, Value stopNear_87961) { 
return Value(function(w14559, "", 2, {side7_87966, stopNear_87961, q2_87978}, 2));
}
// function 111661
Value w14574(const Call& c) { (void)c;   const Value o_88044 = c.fn->held_()[0]; const Value e_88053 = c.fn->held_()[1];  Value f3_88058 = c[0]; 
return add(({ const Value t195245[] = {f3_88058}; call(o_88044, undefined, t195245, uint32_t(1)); }), e_88053);
}
// function 111694
Value w14593(const Call& c) { (void)c;   const Value o_88119 = c.fn->held_()[0];  Value f3_88127 = c[0]; 
return add(({ const Value t195319[] = {f3_88127}; call(o_88119, undefined, t195319, uint32_t(1)); }), Value(0.7));
}
// beams2 113670
Value w14769(const Call& c) { Globals& G = *now_; (void)c;     Value pos_88822 = c[0]; Value t196337 = c[1]; if (t196337.undef()) t196337 = Value(0.0); Value phase2_88823 = t196337; Value t196338 = c[2]; if (t196338.undef()) t196338 = Value(0.0); Value foul_88824 = t196338; 
return made(SHAPE(2054), {Value(((less(phase2_88823, Value(3.0), 0) && less(pos_88822, Value(({ double t196339 = G.FIRST3_3835; (t196339 - G.EARLY_3837); })), 3)) && less(pos_88822, Value(({ double t196340 = G.FIRST3_3835; (t196340 + G.WIDE10_3836); })), 0))), Value(((less(phase2_88823, Value(3.0), 0) && less(pos_88822, Value((-G.EARLY_3837)), 3)) && less(pos_88822, Value(G.WIDE10_3836), 0))), Value((less(foul_88824, Value(0.0), 1) || (equal(phase2_88823, Value(0.0)) && less(pos_88822, Value(G.WIDE10_3836), 3))))});
}
// mild 115832
Value w14863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89162 = c[0]; Value d_89163 = c[1]; Value h4_89164 = c[2]; 
Value m3_89165 = get(get(self, NM(4), SITE(129751)), NM(123), SITE(129752)); double k_89166 = (1.0 - num(({ const Value t197262[] = {Value(({ double t197264 = ((num(get(m3_89165, NM(78), SITE(129753))) - 60.0) - num(X_89162)); Jmax(Jmax(t197264, (({ double t197263 = (num(X_89162) - num(get(m3_89165, NM(78), SITE(129754)))); (t197263 - num(get(m3_89165, NM(76), SITE(129755)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_259, undefined, t197262, uint32_t(3)); })));
if ((k_89166 <= 0.0)) {
return h4_89164;
}
Value H6_89167 = ({ const Value t197265 = get(self, NM(4), SITE(129756)); ({ const Value t197266[] = {X_89162}; invoke(t197265, NM(42), SITE(129757), t197266, uint32_t(1)); }); });
if (truthy(({ Value t197268; t197268 = ({ const Value t197269 = get(get(self, NM(4), SITE(129758)), NM(1810), SITE(129759)); if (t197269.none()) goto L197267; get(t197269, NM(279), SITE(129760)); }); L197267: t197268; }))) {
return ({ const Value t197270[] = {h4_89164, Value((num(H6_89167) - 0.5)), Value((k_89166 * (1.0 - num(({ const Value t197271[] = {d_89163, Value(40.0), Value(90.0)}; call(G.ease_259, undefined, t197271, uint32_t(3)); })))))}; call(G.mix3_257, undefined, t197270, uint32_t(3)); });
}
double r_89168 = ({ double t197272 = (Jmax(0.0, (num(d_89163) - 14.0)) * 0.045); (t197272 + (Jmax(0.0, (num(d_89163) - 130.0)) * 0.22)); });
return ({ const Value t197273[] = {h4_89164, ({ const Value t197274[] = {h4_89164, Value(((num(H6_89167) - r_89168) - 0.06)), add(H6_89167, Value(r_89168))}; call(G.clamp4_256, undefined, t197274, uint32_t(3)); }), Value(k_89166)}; call(G.mix3_257, undefined, t197273, uint32_t(3)); });
}
// rowAt 116115
Value w14904(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89392 = c[0]; Value side7_89393 = c[1]; Value j_89394 = c[2]; 
double n3_89395 = (less(side7_89393, Value(0.0), 0) ? 0.0 : 1.0);
Value h4_89396 = element(element(get(q2_89392, NM(203), SITE(130075)), n3_89395), j_89394);
if (!equal(h4_89396, ({ 0.0; undefined; }))) {
return h4_89396;
}
if (truthy(({ const Value t197722 = get(q2_89392, NM(608), SITE(130076)); !truthy(t197722) ? t197722 : Value(less(j_89394, get(q2_89392, NM(363), SITE(130077)), 3)); }))) {
{
Value y02_89404 = ({ const Value t197723 = self; ({ const Value t197724[] = {get(q2_89392, NM(608), SITE(130078)), side7_89393, j_89394}; invoke(t197723, NM(3267), SITE(130079), t197724, uint32_t(3)); }); }); Value y12_89405 = ({ const Value t197725 = self; ({ const Value t197726[] = {get(q2_89392, NM(609), SITE(130080)), side7_89393, j_89394}; invoke(t197725, NM(3267), SITE(130081), t197726, uint32_t(3)); }); });
(void)({ const Value t197728 = q2_89392; Value t197727 = get(t197728, NM(254), SITE(130082)); if (!truthy(t197727)) { t197727 = ({ const Value t197729 = self; ({ const Value t197730[] = {get(q2_89392, NM(78), SITE(130084)), get(q2_89392, NM(581), SITE(130085))}; invoke(t197729, NM(194), SITE(130086), t197730, uint32_t(2)); }); }); set(t197728, NM(254), t197727, SITE(130083)); } t197727; });
(void)({ Value t197733 = element(get(q2_89392, NM(158), SITE(130092)), n3_89395); ({ const Value t197732 = ({ const Value t197731[] = {element(element(get(get(q2_89392, NM(608), SITE(130087)), NM(158), SITE(130088)), n3_89395), j_89394), element(element(get(get(q2_89392, NM(609), SITE(130089)), NM(158), SITE(130090)), n3_89395), j_89394), get(q2_89392, NM(569), SITE(130091))}; call(G.mix3_257, undefined, t197731, uint32_t(3)); }); put(t197733, j_89394, t197732); t197732; }); });
return ({ Value t197736 = element(get(q2_89392, NM(203), SITE(130094)), n3_89395); ({ const Value t197735 = ({ const Value t197734[] = {y02_89404, y12_89405, get(q2_89392, NM(569), SITE(130093))}; call(G.mix3_257, undefined, t197734, uint32_t(3)); }); put(t197736, j_89394, t197735); t197735; }); });
}
}
if (truthy(({ const Value t197737 = get(q2_89392, NM(516), SITE(130095)); !truthy(t197737) ? t197737 : element(G.MORE_3968, j_89394); }))) {
{
const Value t197738 = listOf(element(G.MORE_3968, j_89394)); Value a2_89406 = element(t197738, 0.0); Value b_89407 = element(t197738, 1.0); Value u_89408 = element(t197738, 2.0); Value y02_89409 = ({ const Value t197739 = self; ({ const Value t197740[] = {q2_89392, side7_89393, a2_89406}; invoke(t197739, NM(3267), SITE(130096), t197740, uint32_t(3)); }); }); Value y12_89410 = ({ const Value t197741 = self; ({ const Value t197742[] = {q2_89392, side7_89393, b_89407}; invoke(t197741, NM(3267), SITE(130097), t197742, uint32_t(3)); }); });
(void)({ Value t197745 = element(get(q2_89392, NM(158), SITE(130100)), n3_89395); ({ const Value t197744 = ({ const Value t197743[] = {element(element(get(q2_89392, NM(158), SITE(130098)), n3_89395), a2_89406), element(element(get(q2_89392, NM(158), SITE(130099)), n3_89395), b_89407), u_89408}; call(G.mix3_257, undefined, t197743, uint32_t(3)); }); put(t197745, j_89394, t197744); t197744; }); });
return ({ Value t197748 = element(get(q2_89392, NM(203), SITE(130101)), n3_89395); ({ const Value t197747 = ({ const Value t197746[] = {y02_89409, y12_89410, u_89408}; call(G.mix3_257, undefined, t197746, uint32_t(3)); }); put(t197748, j_89394, t197747); t197747; }); });
}
}
Value p_89397 = ({ const Value t197750 = q2_89392; Value t197749 = get(t197750, NM(254), SITE(130102)); if (!truthy(t197749)) { t197749 = ({ const Value t197751 = self; ({ const Value t197752[] = {get(q2_89392, NM(78), SITE(130104)), get(q2_89392, NM(581), SITE(130105))}; invoke(t197751, NM(194), SITE(130106), t197752, uint32_t(2)); }); }); set(t197750, NM(254), t197749, SITE(130103)); } t197749; }); Value cut3_89398 = ((equal(j_89394, Value(2.0)) && !truthy(get(self, NM(351), SITE(130109)))) ? ({ const Value t197753[] = {get(self, NM(4), SITE(130107)), get(p_89397, NM(78), SITE(130108))}; call(G.front4_3635, undefined, t197753, uint32_t(2)); }) : null); Value d_89399 = (!equal(cut3_89398, null) ? ({ const Value t197754[] = {cut3_89398}; call(G.wing_3634, undefined, t197754, uint32_t(1)); }) : element(get(q2_89392, NM(1006), SITE(130110)), j_89394)); Value e_89400 = (less(side7_89393, Value(0.0), 0) ? get(p_89397, NM(1698), SITE(130111)) : get(p_89397, NM(1699), SITE(130112)));
(void)({ Value t197757 = element(get(q2_89392, NM(158), SITE(130113)), n3_89395); ({ const double t197756 = std::fabs(num(({ const Value t197755[] = {p_89397, Value((num(side7_89393) * num(add(e_89400, d_89399))))}; call(G.bow2_3475, undefined, t197755, uint32_t(2)); }))); put(t197757, j_89394, Value(t197756)); t197756; }); });
Value M7_89401 = ({ const Value t197762 = get(self, NM(351), SITE(130114)); !truthy(t197762) ? t197762 : (({ Value t197761 = get(q2_89392, NM(1338), SITE(130121)); equal(t197761, ({ 0.0; undefined; })); }) ? ({ const Value t197760 = ({ const Value t197758 = get(self, NM(351), SITE(130115)); ({ const Value t197759[] = {get(p_89397, NM(78), SITE(130116)), get(p_89397, NM(78), SITE(130117))}; invoke(t197758, NM(218), SITE(130118), t197759, uint32_t(2)); }); }); set(q2_89392, NM(1338), t197760, SITE(130119)); t197760; }) : get(q2_89392, NM(1338), SITE(130120))); }); Value z_89402 = ({ const Value t197763 = self; ({ const Value t197764[] = {p_89397, Value((num(side7_89393) * num(add(e_89400, d_89399))))}; invoke(t197763, NM(1707), SITE(130122), t197764, uint32_t(2)); }); });
Value y_89403 = (truthy(({ const bool t197769 = (less(j_89394, Value(2.0), 0) && !truthy(({ const Value t197767[] = {get(self, NM(4), SITE(130125)), get(p_89397, NM(78), SITE(130126))}; call(G.at9_3533, undefined, t197767, uint32_t(2)); }))); !t197769 ? Value(t197769) : ({ const Value t197768 = M7_89401; truthy(t197768) ? t197768 : Value(!truthy(get(p_89397, NM(1710), SITE(130127)))); }); })) ? Value((num(get(p_89397, NM(221), SITE(130123))) - 0.02)) : ({ const Value t197765 = self; ({ const Value t197766[] = {q2_89392, side7_89393, j_89394, p_89397, add(e_89400, d_89399), z_89402}; invoke(t197765, NM(695), SITE(130124), t197766, uint32_t(6)); }); }));
if (truthy(M7_89401)) {
(void)(y_89403 = (truthy(get(p_89397, NM(1710), SITE(130132))) ? ({ const Value t197770 = get(self, NM(351), SITE(130128)); ({ const Value t197771[] = {M7_89401, p_89397, z_89402, d_89399, y_89403}; invoke(t197770, NM(1385), SITE(130129), t197771, uint32_t(5)); }); }) : ({ const Value t197772 = get(self, NM(351), SITE(130130)); ({ const Value t197773[] = {M7_89401, p_89397, d_89399, y_89403}; invoke(t197772, NM(408), SITE(130131), t197773, uint32_t(4)); }); })));
}
if (truthy(({ const bool t197774 = less(get(q2_89392, NM(265), SITE(130133)), Value(0.0), 1); !t197774 ? Value(t197774) : element(G.MORE_3968, j_89394); }))) {
{
const Value t197775 = listOf(element(G.MORE_3968, j_89394)); Value a2_89411 = element(t197775, 0.0); Value b_89412 = element(t197775, 1.0); Value u_89413 = element(t197775, 2.0);
(void)(y_89403 = ({ const Value t197776[] = {y_89403, ({ const Value t197777[] = {({ const Value t197778 = self; ({ const Value t197779[] = {q2_89392, side7_89393, a2_89411}; invoke(t197778, NM(3267), SITE(130134), t197779, uint32_t(3)); }); }), ({ const Value t197780 = self; ({ const Value t197781[] = {q2_89392, side7_89393, b_89412}; invoke(t197780, NM(3267), SITE(130135), t197781, uint32_t(3)); }); }), u_89413}; call(G.mix3_257, undefined, t197777, uint32_t(3)); }), get(q2_89392, NM(265), SITE(130136))}; call(G.mix3_257, undefined, t197776, uint32_t(3)); }));
(void)({ Value t197785 = element(get(q2_89392, NM(158), SITE(130141)), n3_89395); ({ const Value t197784 = ({ const Value t197782[] = {element(element(get(q2_89392, NM(158), SITE(130137)), n3_89395), j_89394), ({ const Value t197783[] = {element(element(get(q2_89392, NM(158), SITE(130138)), n3_89395), a2_89411), element(element(get(q2_89392, NM(158), SITE(130139)), n3_89395), b_89412), u_89413}; call(G.mix3_257, undefined, t197783, uint32_t(3)); }), get(q2_89392, NM(265), SITE(130140))}; call(G.mix3_257, undefined, t197782, uint32_t(3)); }); put(t197785, j_89394, t197784); t197784; }); });
}
}
return ({ Value t197787 = element(get(q2_89392, NM(203), SITE(130142)), n3_89395); ({ const Value t197786 = y_89403; put(t197787, j_89394, t197786); t197786; }); });
}
// function 116487
Value w14960(const Call& c) { (void)c;   const Value X2_89792 = c.fn->held_()[0];  Value t_89795 = c[0]; 
return Value((less(X2_89792, add(get(t_89795, NM(78), SITE(131014)), Value(40.0)), 1) && less(X2_89792, Value((num(get(t_89795, NM(76), SITE(131015))) - 40.0)), 0)));
}
// function 116991
Value w15058(const Call& c) { (void)c;     Value i_90228 = c[0]; 
return Value(equal(get(i_90228, NM(57), SITE(131599)), TX(65)));
}
// function 117267
Value w15108(const Call& c) { Globals& G = *now_; (void)c;   const Value g_90574 = c.fn->held_()[0]; const Value ch2_90533 = c.fn->held_()[1];  Value e_90575 = c[0]; 
return Value(({ double t200041 = std::fabs(({ Value t200040 = get(e_90575, NM(78), SITE(132109)); (num(t200040) - f15106(g_90574, ch2_90533)); })); less(Value(t200041), add(get(G.STOP_813, NM(131), SITE(132110)), Value(30.0)), 0); }));
}
// free 117364
Value w15122(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_90661 = c.fn->held_()[0];   
return ({ const Value t200522 = get(self, NM(339), SITE(132757)); ({ const Value t200523[] = {t_90661}; invoke(t200522, NM(1070), SITE(132758), t200523, uint32_t(1)); }); });
}
// function 117397
Value w15127(const Call& c) { Globals& G = *now_; (void)c;   const bool shop2_90672 = truthy(c.fn->held_()[0]); const Value i_90627 = c.fn->held_()[1]; const Value H7_90673 = c.fn->held_()[2];  Value K_90674 = c[0]; 
if (shop2_90672) {
(void)({ Value t200528 = get(i_90627, NM(141), SITE(132766)); f1078(K_90674, t200528, 1.0, H7_90673, G.hush_454); });
} else {
(void)f1135(K_90674, get(i_90627, NM(141), SITE(132767)), H7_90673);
}
return undefined;
}
// stand 117647
Value w15147(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90801 = c[0]; Value out10_90802 = c[1]; Value p_90803 = c[2]; Value o_90804 = c[3]; Value H6_90805 = c[4]; Value flip4_90806 = c[5]; Value t200669 = c[6]; if (t200669.undef()) t200669 = Value(0.0); Value down5_90807 = t200669; 
Value far0_90808 = o_90804;
(void)(o_90804 = ({ const Value t200670[] = {p_90803, o_90804}; call(G.bow2_3475, undefined, t200670, uint32_t(2)); }));
Value c2_90809 = get(i_90801, NM(1730), SITE(132983)); Value y02_90810 = ({ double t200671 = (num(H6_90805) - num(get(out10_90802, NM(8), SITE(132984)))); add(Value(t200671), get(c2_90809, NM(257), SITE(132985))); }); Value y12_90811 = ({ double t200672 = (num(H6_90805) - num(get(out10_90802, NM(8), SITE(132986)))); add(Value(t200672), get(c2_90809, NM(258), SITE(132987))); }); Value a2_90812 = listed({({ Value t200675 = get(p_90803, NM(7), SITE(132988)); add(t200675, Value(({ Value t200674 = get(p_90803, NM(160), SITE(132989)); (num(t200674) * num(({ Value t200673 = o_90804; add(t200673, get(c2_90809, NM(255), SITE(132990))); }))); }))); }), ({ Value t200678 = get(p_90803, NM(139), SITE(132991)); add(t200678, Value(({ Value t200677 = get(p_90803, NM(146), SITE(132992)); (num(t200677) * num(({ Value t200676 = o_90804; add(t200676, get(c2_90809, NM(255), SITE(132993))); }))); }))); })}); Value b_90813 = listed({({ Value t200681 = get(p_90803, NM(7), SITE(132994)); add(t200681, Value(({ Value t200680 = get(p_90803, NM(160), SITE(132995)); (num(t200680) * num(({ Value t200679 = o_90804; add(t200679, get(c2_90809, NM(256), SITE(132996))); }))); }))); }), ({ Value t200684 = get(p_90803, NM(139), SITE(132997)); add(t200684, Value(({ Value t200683 = get(p_90803, NM(146), SITE(132998)); (num(t200683) * num(({ Value t200682 = o_90804; add(t200682, get(c2_90809, NM(256), SITE(132999))); }))); }))); })}); double u0_90814 = (truthy(flip4_90806) ? 1.0 : 0.0); double u1_90815 = (1.0 - u0_90814);
(void)({ const Value t200685 = self; ({ const Value t200686[] = {i_90801, out10_90802, p_90803, far0_90808, H6_90805, a2_90812, b_90813, y02_90810, Value(u0_90814), Value(u1_90815)}; invoke(t200685, NM(3300), SITE(133000), t200686, uint32_t(10)); }); });
Value V5_90816 = listed({element(a2_90812, 0.0), y02_90810, element(a2_90812, 1.0), Value(u0_90814), Value(1.0), element(b_90813, 0.0), y02_90810, element(b_90813, 1.0), Value(u1_90815), Value(1.0), element(b_90813, 0.0), y12_90811, element(b_90813, 1.0), Value(u1_90815), Value(0.0), element(a2_90812, 0.0), y02_90810, element(a2_90812, 1.0), Value(u0_90814), Value(1.0), element(b_90813, 0.0), y12_90811, element(b_90813, 1.0), Value(u1_90815), Value(0.0), element(a2_90812, 0.0), y12_90811, element(a2_90812, 1.0), Value(u0_90814), Value(0.0)});
if ((less(down5_90807, Value((-0.04)), 0) || (equal(get(i_90801, NM(57), SITE(133001)), TX(1558)) && less(get(c2_90809, NM(257), SITE(133002)), Value(0.04), 1)))) {
(void)({ const Value t200687 = self; ({ const Value t200688[] = {V5_90816, element(a2_90812, 0.0), element(a2_90812, 1.0), Value(u0_90814), element(b_90813, 0.0), element(b_90813, 1.0), Value(u1_90815), Value((num(H6_90805) - num(get(out10_90802, NM(8), SITE(133003))))), y02_90810, Value((num(down5_90807) - 0.2)), c2_90809}; invoke(t200687, NM(98), SITE(133004), t200688, uint32_t(11)); }); });
}
(void)({ const Value t200692 = ({ const Value t200689 = get(self, NM(339), SITE(133005)); ({ const Value t200690[] = {TX(2495), ({ const Value t200691[] = {V5_90816}; construct(global(NM(540), SITE(133006)), t200691, uint32_t(1)); })}; invoke(t200689, NM(1797), SITE(133007), t200690, uint32_t(2)); }); }); set(i_90801, NM(265), t200692, SITE(133008)); t200692; });
return undefined;
}
// soft7 117987
Value w15195(const Call& c) { (void)c;     Value u_91192 = c[0]; 
(void)(u_91192 = Value(Jmax(0.0, Jmin(1.0, num(u_91192)))));
return Value(({ double t201347 = ({ Value t201346 = u_91192; (num(t201346) * num(u_91192)); }); (t201347 * (3.0 - (2.0 * num(u_91192)))); }));
}
// got 118136
Value w15204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_91247 = c[0]; Value q2_91248 = c[1]; 
if (equal(n3_91247, get(self, NM(2785), SITE(133844)))) {
{
(void)({ const Value t201508 = q2_91248; set(self, NM(1664), t201508, SITE(133845)); t201508; });
(void)({ const double t201509 = 0.0; set(self, NM(1417), Value(t201509), SITE(133846)); t201509; });
}
}
return undefined;
}
// ears2 119871
Value w15297(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91629 = c[0]; Value x_91630 = c[1]; Value y_91631 = c[2]; Value t202397 = c[3]; if (t202397.undef()) t202397 = Value(17.0); Value w_91632 = t202397; Value t202398 = c[4]; if (t202398.undef()) t202398 = Value(12.0); Value h4_91633 = t202398; Value t202399 = c[5]; if (t202399.undef()) t202399 = TX(2581); Value col_91634 = t202399; Value t202400 = c[6]; if (t202400.undef()) t202400 = Value(false); Value back5_91635 = t202400; 
(void)({ const Value t202401 = P15_91629; ({ const Value t202402[] = {glue({TX(260), Value((num(x_91630) - 5.0)), TX(1), Value((num(y_91631) - (num(h4_91633) * 0.4))), TX(241), add(x_91630, Value(5.0)), TX(1), Value((num(y_91631) - (num(h4_91633) * 0.1)))}), Value(3.4), TX(2581), Value(1.0)}; invoke(t202401, NM(570), SITE(134526), t202402, uint32_t(4)); }); });
Value d_91636 = ({ const Value t202403[] = {listed({add(x_91630, Value(2.0)), Value((num(y_91631) - (num(h4_91633) / 2.0))), Value(4.0)}), listed({add(x_91630, w_91632), Value(((num(y_91631) - (num(h4_91633) / 2.0)) + 1.0)), Value(4.0)}), listed({Value((num(add(x_91630, w_91632)) - 1.0)), add(y_91631, Value((num(h4_91633) / 2.0))), Value(4.0)}), listed({add(x_91630, Value(2.0)), Value((num(add(y_91631, Value((num(h4_91633) / 2.0)))) - 1.0)), Value(3.0)})}; call(G.pp_4024, undefined, t202403, uint32_t(4)); });
(void)({ const Value t202404 = P15_91629; ({ const Value t202405[] = {d_91636, col_91634}; invoke(t202404, NM(127), SITE(134527), t202405, uint32_t(2)); }); });
(void)({ const Value t202406 = P15_91629; ({ const Value t202407[] = {d_91636, Value((num(y_91631) - (num(h4_91633) / 2.0))), add(y_91631, Value((num(h4_91633) / 2.0))), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t202406, NM(1869), SITE(134528), t202407, uint32_t(4)); }); });
if (truthy(back5_91635)) {
(void)({ const Value t202408 = P15_91629; ({ const Value t202409[] = {({ const Value t202410[] = {listed({add(x_91630, Value(4.0)), Value(((num(y_91631) - (num(h4_91633) / 2.0)) + 2.0)), Value(2.0)}), listed({Value((num(add(x_91630, w_91632)) - 2.0)), Value(((num(y_91631) - (num(h4_91633) / 2.0)) + 2.6)), Value(2.0)}), listed({Value((num(add(x_91630, w_91632)) - 3.0)), Value((num(add(y_91631, Value((num(h4_91633) / 2.0)))) - 2.0)), Value(2.0)}), listed({add(x_91630, Value(4.0)), Value((num(add(y_91631, Value((num(h4_91633) / 2.0)))) - 2.6)), Value(2.0)})}; call(G.pp_4024, undefined, t202410, uint32_t(4)); }), Value((num(y_91631) - (num(h4_91633) / 2.0))), add(y_91631, Value((num(h4_91633) / 2.0))), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(86.0)})}), listed({Value(1.0), listed({Value(128.0), Value(142.0), Value(150.0)})})})}; invoke(t202408, NM(1869), SITE(134529), t202409, uint32_t(4)); }); });
}
return undefined;
}
// lid 120619
Value w15350(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91771 = c[0]; 
(void)({ const Value t202971[] = {P15_91771, ({ const Value t202972[] = {G.PICK_4075}; call(G.shell2_4030, undefined, t202972, uint32_t(1)); }), Value(function(w15351, "", 0, {P15_91771}, 2))}; call(G.inside9_4032, undefined, t202971, uint32_t(3)); });
(void)({ const Value t202973 = P15_91771; ({ const Value t202974[] = {({ const Value t202975[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx2_4025, undefined, t202975, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(356)}), listed({Value(1.0), TX(289)})})}; invoke(t202973, NM(266), SITE(134705), t202974, uint32_t(4)); }); });
return undefined;
}
// back 121755
Value w15434(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91953 = c[0]; 
(void)({ const Value t204360[] = {P15_91953, TX(9137)}; call(G.line5_4048, undefined, t204360, uint32_t(2)); });
(void)({ const Value t204361[] = {P15_91953, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(9009), Value(true), Value(1.4)}; call(G.lam_7252, undefined, t204361, uint32_t(5)); });
(void)({ const Value t204362 = P15_91953; ({ const Value t204363[] = {({ const Value t204364[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan2_4027, undefined, t204364, uint32_t(5)); }), TX(356), Value(0.6)}; invoke(t204362, NM(202), SITE(135091), t204363, uint32_t(3)); }); });
(void)({ const Value t204365[] = {P15_91953, Value(74.0)}; call(G.keip_4096, undefined, t204365, uint32_t(2)); });
(void)({ const Value t204366 = P15_91953; ({ const Value t204367[] = {({ const Value t204368[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx2_4025, undefined, t204368, uint32_t(5)); }), TX(2581)}; invoke(t204366, NM(202), SITE(135092), t204367, uint32_t(2)); }); });
(void)({ const Value t204369 = P15_91953; ({ const Value t204370[] = {TX(362), ({ const Value t204371[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx2_4025, undefined, t204371, uint32_t(5)); })}; invoke(t204369, NM(287), SITE(135093), t204370, uint32_t(2)); }); });
return undefined;
}
// rgb8 123409
Value w15558(const Call& c) { (void)c;     Value s2_92283 = c[0]; 
return ({ const Value t206013 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t206014[] = {Value(function(w15559, "", 1, {s2_92283}, 2))}; invoke(t206013, NM(16), SITE(135604), t206014, uint32_t(1)); }); });
}
// front 123540
Value w15568(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92312 = c[0]; 
Value c2_92313 = ({ const Value t206222[] = {Value(26.0), Value(48.0), Value(48.0), Value(84.0), Value(4.0)}; call(G.bx2_4025, undefined, t206222, uint32_t(5)); });
(void)({ const Value t206223 = P15_92312; ({ const Value t206224[] = {c2_92313, TX(387)}; invoke(t206223, NM(127), SITE(135696), t206224, uint32_t(2)); }); });
(void)({ const Value t206225 = P15_92312; ({ const Value t206226[] = {c2_92313, Value(48.0), Value(84.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(1.0), TX(242), Value(0.15)})})}; invoke(t206225, NM(1869), SITE(135697), t206226, uint32_t(4)); }); });
(void)({ const Value t206227[] = {P15_92312, listed({Value(21.0), Value(137.0)}), listed({Value(37.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_4127}; call(G.arm_4130, undefined, t206227, uint32_t(5)); });
(void)({ const Value t206228[] = {P15_92312, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(70.0)}), listed({Value(25.0), Value(40.0)}), G.LEA_4127}; call(G.leg_4129, undefined, t206228, uint32_t(5)); });
(void)({ const Value t206229[] = {P15_92312, Value(86.0), Value(143.0), Value(17.0), Value(24.0), G.LEA_4127}; call(G.trunk2_4131, undefined, t206229, uint32_t(6)); });
if (!truthy(get(get(P15_92312, NM(143), SITE(135698)), NM(720), SITE(135699)))) {
(void)({ const Value t206230 = P15_92312; ({ const Value t206231[] = {TX(9247), Value(0.8), TX(242), Value(0.7)}; invoke(t206230, NM(204), SITE(135700), t206231, uint32_t(4)); }); });
}
(void)({ const Value t206232 = P15_92312; ({ const Value t206233[] = {({ const Value t206234[] = {Value(26.0), Value(48.0), Value(11.0), Value(8.0)}; call(G.ov2_4026, undefined, t206234, uint32_t(4)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t206232, NM(127), SITE(135701), t206233, uint32_t(2)); }); });
(void)({ const Value t206235 = P15_92312; ({ const Value t206236[] = {({ const Value t206237[] = {Value(26.0), Value(48.0), Value(8.0), Value(5.6)}; call(G.ov2_4026, undefined, t206237, uint32_t(4)); }), Value(1.0), TX(242), Value(0.7)}; invoke(t206235, NM(570), SITE(135702), t206236, uint32_t(4)); }); });
(void)({ const Value t206238[] = {P15_92312, Value(33.0), Value(13.0)}; call(G.tyre_4126, undefined, t206238, uint32_t(3)); });
(void)({ const Value t206239 = P15_92312; ({ const Value t206240[] = {TX(9248), Value(4.8), TX(2602), Value(1.0)}; invoke(t206239, NM(570), SITE(135703), t206240, uint32_t(4)); }); });
(void)({ const Value t206241 = P15_92312; ({ const Value t206242[] = {TX(9249), Value(1.2), TX(242), Value(0.4)}; invoke(t206241, NM(570), SITE(135704), t206242, uint32_t(4)); }); });
(void)({ const Value t206243 = P15_92312; ({ const Value t206244[] = {({ const Value t206245[] = {Value(6.9), Value(20.0), Value(8.1), Value(46.0), Value(0.5)}; call(G.bx2_4025, undefined, t206245, uint32_t(5)); }), TX(2619)}; invoke(t206243, NM(127), SITE(135705), t206244, uint32_t(2)); }); });
(void)({ const Value t206246 = P15_92312; ({ const Value t206247[] = {({ const Value t206248[] = {Value(11.0), Value(21.0), Value(14.4), Value(29.0), Value(1.0)}; call(G.bx2_4025, undefined, t206248, uint32_t(5)); }), TX(2581)}; invoke(t206246, NM(127), SITE(135706), t206247, uint32_t(2)); }); });
(void)({ const Value t206249 = P15_92312; ({ const Value t206250[] = {TX(9250), TX(387)}; invoke(t206249, NM(202), SITE(135707), t206250, uint32_t(2)); }); });
(void)({ const Value t206251[] = {P15_92312, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars3_4137, undefined, t206251, uint32_t(4)); });
Value f3_92314 = ({ const Value t206252[] = {listed({Value((-13.0)), Value(78.0), Value(5.0)}), listed({Value(13.0), Value(78.0), Value(5.0)}), listed({Value(31.0), Value(96.0), Value(8.0)}), listed({Value(25.0), Value(116.0), Value(8.0)}), listed({Value((-25.0)), Value(116.0), Value(8.0)}), listed({Value((-31.0)), Value(96.0), Value(8.0)})}; call(G.pp_4024, undefined, t206252, uint32_t(6)); });
(void)({ const Value t206253 = P15_92312; ({ const Value t206254[] = {f3_92314, TX(387)}; invoke(t206253, NM(202), SITE(135708), t206254, uint32_t(2)); }); });
(void)({ const Value t206255 = P15_92312; ({ const Value t206256[] = {f3_92314, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_4033, Value(0.4)}), listed({Value(0.5), G.SH_4033, Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t206255, NM(266), SITE(135709), t206256, uint32_t(4)); }); });
(void)({ const Value t206257 = P15_92312; ({ const Value t206258[] = {f3_92314, Value(0.6), TX(2576), Value(0.7)}; invoke(t206257, NM(204), SITE(135710), t206258, uint32_t(4)); }); });
(void)({ const Value t206259 = P15_92312; ({ const Value t206260[] = {({ const Value t206261[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t206261, uint32_t(7)); }), G.SKY3_4035, Value(0.55)}; invoke(t206259, NM(202), SITE(135711), t206260, uint32_t(3)); }); });
(void)({ const Value t206262 = P15_92312; ({ const Value t206263[] = {({ const Value t206264[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t206264, uint32_t(7)); }), Value(112.0), Value(145.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t206262, NM(266), SITE(135712), t206263, uint32_t(4)); }); });
(void)({ const Value t206265 = P15_92312; ({ const Value t206266[] = {({ const Value t206267[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t206267, uint32_t(7)); }), Value(0.8), TX(2581), Value(0.9)}; invoke(t206265, NM(204), SITE(135713), t206266, uint32_t(4)); }); });
(void)({ const Value t206268 = P15_92312; ({ const Value t206269[] = {({ const Value t206270[] = {Value(0.0), Value(98.0), Value(14.0), Value(9.0)}; call(G.ov2_4026, undefined, t206270, uint32_t(4)); }), TX(242)}; invoke(t206268, NM(202), SITE(135714), t206269, uint32_t(2)); }); });
(void)({ const Value t206271 = P15_92312; ({ const Value t206272[] = {TX(212), ({ const Value t206273[] = {listed({Value(1.4), Value(91.0), Value(2.0)}), listed({Value(11.0), Value(94.0), Value(3.0)}), listed({Value(12.0), Value(102.0), Value(4.0)}), listed({Value(1.4), Value(104.0), Value(2.0)})}; call(G.pp_4024, undefined, t206273, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t206271, NM(287), SITE(135715), t206272, uint32_t(3)); }); });
(void)({ const Value t206274 = P15_92312; ({ const Value t206275[] = {TX(1937), ({ const Value t206276[] = {listed({Value(19.0), Value(96.0), Value(2.0)}), listed({Value(28.0), Value(98.0), Value(3.0)}), listed({Value(26.0), Value(105.0), Value(3.0)}), listed({Value(19.0), Value(103.0), Value(2.0)})}; call(G.pp_4024, undefined, t206276, uint32_t(4)); })}; invoke(t206274, NM(287), SITE(135716), t206275, uint32_t(2)); }); });
Value g_92315 = ({ const Value t206277[] = {Value(32.0), Value(100.0), Value(47.0), Value(118.0), Value(4.0)}; call(G.bx2_4025, undefined, t206277, uint32_t(5)); });
(void)({ const Value t206278 = P15_92312; ({ const Value t206279[] = {g_92315, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t206278, NM(127), SITE(135717), t206279, uint32_t(2)); }); });
(void)({ const Value t206280 = P15_92312; ({ const Value t206281[] = {g_92315, Value(100.0), Value(118.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t206280, NM(1869), SITE(135718), t206281, uint32_t(4)); }); });
(void)({ const Value t206282[] = {P15_92312, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(1.0)}; call(G.lid2_4132, undefined, t206282, uint32_t(4)); });
return undefined;
}
// first 124453
Value w15630(const Call& c) { (void)c;     Value P15_92476 = c[0]; 
(void)({ const Value t207299 = P15_92476; ({ const Value t207300[] = {TX(9322), Value(1.2), TX(2619), Value(1.0)}; invoke(t207299, NM(204), SITE(136075), t207300, uint32_t(4)); }); });
(void)({ const Value t207301 = P15_92476; ({ const Value t207302[] = {TX(9323), TX(2632)}; invoke(t207301, NM(202), SITE(136076), t207302, uint32_t(2)); }); });
(void)({ const Value t207303 = P15_92476; ({ const Value t207304[] = {TX(9323), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t207303, NM(266), SITE(136077), t207304, uint32_t(4)); }); });
return undefined;
}
// nose 124660
Value w15651(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92517 = c[0]; 
(void)({ const Value t207528[] = {P15_92517, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_4149, undefined, t207528, uint32_t(5)); });
(void)({ const Value t207529[] = {P15_92517, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_4146, undefined, t207529, uint32_t(5)); });
(void)({ const Value t207530[] = {P15_92517, ({ const Value t207531[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx2_4025, undefined, t207531, uint32_t(4)); }), Value(function(w15652, "", 0, {P15_92517}, 2))}; call(G.inside9_4032, undefined, t207530, uint32_t(3)); });
for (Walk t207532(listed({Value(40.0), Value(84.0)})); t207532.next();) { Value x_92518 = t207532.now();
{
(void)({ const Value t207533 = P15_92517; ({ const Value t207534[] = {({ const Value t207535[] = {Value((num(x_92518) - 9.0)), Value(312.0), add(x_92518, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx2_4025, undefined, t207535, uint32_t(5)); }), TX(242)}; invoke(t207533, NM(127), SITE(136143), t207534, uint32_t(2)); }); });
(void)({ const Value t207536 = P15_92517; ({ const Value t207537[] = {({ const Value t207538[] = {Value((num(x_92518) - 7.0)), Value(313.4), add(x_92518, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx2_4025, undefined, t207538, uint32_t(5)); }), TX(1681)}; invoke(t207536, NM(127), SITE(136144), t207537, uint32_t(2)); }); });
}
}
return undefined;
}
// D10 126954
double f15752(Value m3_93147, Value n3_93148) { 
return ({ const double t212099 = ({ double t212098 = ({ Value t212096 = element(m3_93147, 0.0); (num(t212096) - num(element(n3_93148, 0.0))); }); Jhypot(t212098, ({ Value t212097 = element(m3_93147, 1.0); (num(t212097) - num(element(n3_93148, 1.0))); })); }); truthy(t212099) ? t212099 : 0.000001; });
}
// dash 128607
Value w15823(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93515 = c[0]; 
(void)({ const Value t215569 = P15_93515; ({ const Value t215570[] = {({ const Value t215571[] = {TX(10875)}; call(G.shut_4183, undefined, t215571, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t215569, NM(202), SITE(138878), t215570, uint32_t(2)); }); });
(void)({ const Value t215572 = P15_93515; ({ const Value t215573[] = {TX(10876), Value(0.4), TX(2603), Value(0.5)}; invoke(t215572, NM(204), SITE(138879), t215573, uint32_t(4)); }); });
(void)({ const Value t215574 = P15_93515; ({ const Value t215575[] = {({ const Value t215576[] = {TX(10877)}; call(G.shut_4183, undefined, t215576, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t215574, NM(266), SITE(138880), t215575, uint32_t(4)); }); });

(void)f15824(({ const Value t215577[] = {TX(10878)}; call(G.shut_4183, undefined, t215577, uint32_t(1)); }), (-46.0), (-16.0), P15_93515);
(void)f15824(({ const Value t215578[] = {TX(10879)}; call(G.shut_4183, undefined, t215578, uint32_t(1)); }), (-60.0), (-23.0), P15_93515);
for (Walk t215579(listed({listed({TX(10880), Value(0.0)}), listed({TX(10881), Value(0.0)}), listed({TX(10882), Value(0.0)}), listed({TX(10883), Value(0.0)}), listed({TX(10884), Value(0.0)})})); t215579.next();) { const Value t215580 = listOf(t215579.now()); Value d_93521 = element(t215580, 0.0); Value y_93522 = element(t215580, 1.0);
(void)({ const Value t215581 = P15_93515; ({ const Value t215582[] = {d_93521, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t215581, NM(204), SITE(138881), t215582, uint32_t(4)); }); });
}

(void)f15825(Value((-8.4)), (-27.2), 11.2, Value(90.0), P15_93515);
(void)f15825(Value(12.6), (-27.2), 10.2, Value(200.0), P15_93515);
(void)f15825(Value((-25.8)), (-22.8), 4.4, Value(130.0), P15_93515);
(void)f15825(Value((-25.8)), (-32.6), 4.4, Value(60.0), P15_93515);
(void)f15825(Value(27.0), (-22.8), 3.8, Value(110.0), P15_93515);
(void)f15825(Value(27.0), (-31.6), 3.8, Value(70.0), P15_93515);
for (Walk t215583(listed({Value(42.4), Value(52.0), Value(61.6)})); t215583.next();) { Value x_93527 = t215583.now();
(void)f15825(x_93527, (-31.0), 4.4, undefined, P15_93515);
}
{ double x_93528 = 40.0;
for (; (x_93528 < 68.0); (void)(x_93528 = (x_93528 + 4.0))) {
{
(void)({ const Value t215585 = P15_93515; ({ const Value t215586[] = {glue({TX(260), Value(x_93528), TX(10885)}), Value(1.2), TX(363), Value(1.0)}; invoke(t215585, NM(204), SITE(138882), t215586, uint32_t(4)); }); });
(void)({ const Value t215587 = P15_93515; ({ const Value t215588[] = {({ const Value t215589[] = {Value(x_93528), Value((-46.4)), Value(1.0)}; call(G.ov3_4185, undefined, t215589, uint32_t(3)); }), TX(363)}; invoke(t215587, NM(202), SITE(138883), t215588, uint32_t(2)); }); });
}
} }
(void)({ const Value t215590 = P15_93515; ({ const Value t215591[] = {({ const Value t215592[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov3_4185, undefined, t215592, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t215590, NM(202), SITE(138884), t215591, uint32_t(2)); }); });
(void)({ const Value t215593 = P15_93515; ({ const Value t215594[] = {({ const Value t215595[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov3_4185, undefined, t215595, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t215593, NM(202), SITE(138885), t215594, uint32_t(2)); }); });
(void)({ const Value t215596[] = {P15_93515, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent3_4194, undefined, t215596, uint32_t(7)); });
(void)({ const Value t215597[] = {P15_93515, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent3_4194, undefined, t215597, uint32_t(7)); });
return undefined;
}
// w 128611
Value f15824(Value d_93518, double y02_93519, double y12_93520, Value P15_93515) { 
(void)({ const Value t215598 = P15_93515; ({ const Value t215599[] = {d_93518, TX(1934)}; invoke(t215598, NM(202), SITE(138886), t215599, uint32_t(2)); }); });
(void)({ const Value t215600 = P15_93515; ({ const Value t215601[] = {d_93518, Value(y02_93519), Value(y12_93520), listed({listed({Value(0.0), listed({Value(40.0), Value(20.0), Value(12.0)}), Value(0.75)}), listed({Value(0.6), listed({Value(96.0), Value(52.0), Value(26.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(170.0), Value(108.0), Value(60.0)}), Value(0.4)})})}; invoke(t215600, NM(266), SITE(138887), t215601, uint32_t(4)); }); });
(void)({ const Value t215602 = P15_93515; ({ const Value t215603[] = {d_93518, Value(0.5), TX(242), Value(0.8)}; invoke(t215602, NM(204), SITE(138888), t215603, uint32_t(4)); }); });
return undefined;
}
// dash 128937
Value w15836(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93580 = c[0]; 
(void)({ const Value t216173 = P15_93580; ({ const Value t216174[] = {({ const Value t216175[] = {TX(10991)}; call(G.run4_4184, undefined, t216175, uint32_t(1)); }), Value(2.0), TX(242), Value(1.0)}; invoke(t216173, NM(570), SITE(139074), t216174, uint32_t(4)); }); });
Value m3_93581 = ({ const Value t216176[] = {TX(10992)}; call(G.shut_4183, undefined, t216176, uint32_t(1)); });
(void)({ const Value t216177 = P15_93580; ({ const Value t216178[] = {m3_93581, TX(242)}; invoke(t216177, NM(127), SITE(139075), t216178, uint32_t(2)); }); });
(void)({ const Value t216179 = P15_93580; ({ const Value t216180[] = {({ const Value t216181[] = {TX(10993)}; call(G.shut_4183, undefined, t216181, uint32_t(1)); }), Value((-21.0)), Value((-8.0)), Value(1.0)}; invoke(t216179, NM(727), SITE(139076), t216180, uint32_t(4)); }); });
(void)({ const Value t216182 = P15_93580; ({ const Value t216183[] = {({ const Value t216184[] = {TX(10994)}; call(G.shut_4183, undefined, t216184, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t216182, NM(127), SITE(139077), t216183, uint32_t(2)); }); });
Value w_93582 = ({ const Value t216185[] = {TX(10995)}; call(G.shut_4183, undefined, t216185, uint32_t(1)); });
(void)({ const Value t216186 = P15_93580; ({ const Value t216187[] = {w_93582}; invoke(t216186, NM(127), SITE(139078), t216187, uint32_t(1)); }); });
(void)({ const Value t216188 = P15_93580; ({ const Value t216189[] = {w_93582, Value((-66.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.6), TX(1850), Value(0.15)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t216188, NM(1869), SITE(139079), t216189, uint32_t(4)); }); });
(void)({ const Value t216190 = P15_93580; ({ const Value t216191[] = {w_93582, Value(0.45), TX(2576), Value(0.7)}; invoke(t216190, NM(570), SITE(139080), t216191, uint32_t(4)); }); });
Value h4_93583 = ({ const Value t216192[] = {TX(10996)}; call(G.half2_4181, undefined, t216192, uint32_t(1)); });
(void)({ const Value t216193 = P15_93580; ({ const Value t216194[] = {h4_93583, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t216193, NM(202), SITE(139081), t216194, uint32_t(2)); }); });
(void)({ const Value t216195 = P15_93580; ({ const Value t216196[] = {h4_93583, Value((-39.0)), Value((-12.6)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.8), TX(263), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t216195, NM(266), SITE(139082), t216196, uint32_t(4)); }); });
(void)({ const Value t216197 = P15_93580; ({ const Value t216198[] = {h4_93583, Value(0.4), TX(242), Value(0.8)}; invoke(t216197, NM(204), SITE(139083), t216198, uint32_t(4)); }); });
(void)({ const Value t216199 = P15_93580; ({ const Value t216200[] = {({ const Value t216201[] = {TX(10997)}; call(G.half2_4181, undefined, t216201, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t216199, NM(202), SITE(139084), t216200, uint32_t(2)); }); });
for (Walk t216202(listed({listed({Value(14.6), Value((-21.0)), TX(2619)}), listed({Value((-14.6)), Value((-21.0)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(15.6), Value((-25.0)), TX(365)}), listed({Value((-15.6)), Value((-25.0)), TX(365)})})); t216202.next();) { const Value t216203 = listOf(t216202.now()); Value x_93586 = element(t216203, 0.0); Value y2_93587 = element(t216203, 1.0); Value q2_93588 = element(t216203, 2.0);
(void)({ const Value t216204 = P15_93580; ({ const Value t216205[] = {({ const Value t216206[] = {x_93586, y2_93587, Value(0.8)}; call(G.ov3_4185, undefined, t216206, uint32_t(3)); }), q2_93588, Value(0.75)}; invoke(t216204, NM(202), SITE(139085), t216205, uint32_t(3)); }); });
}
(void)({ const Value t216207 = P15_93580; ({ const Value t216208[] = {({ const Value t216209[] = {Value((-22.0)), Value((-74.0)), Value(44.0), Value(30.0)}; call(G.box6_4186, undefined, t216209, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t216207, NM(202), SITE(139086), t216208, uint32_t(2)); }); });
Value y_93584 = ({ const Value t216210[] = {TX(10998)}; call(G.half2_4181, undefined, t216210, uint32_t(1)); });
(void)({ const Value t216211 = P15_93580; ({ const Value t216212[] = {y_93584, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t216211, NM(202), SITE(139087), t216212, uint32_t(2)); }); });
(void)({ const Value t216213 = P15_93580; ({ const Value t216214[] = {y_93584, Value((-56.0)), Value((-39.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t216213, NM(266), SITE(139088), t216214, uint32_t(4)); }); });
(void)({ const Value t216215 = P15_93580; ({ const Value t216216[] = {y_93584, Value(0.45), TX(242), Value(0.8)}; invoke(t216215, NM(204), SITE(139089), t216216, uint32_t(4)); }); });
(void)({ const Value t216217 = P15_93580; ({ const Value t216218[] = {({ const Value t216219[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov3_4185, undefined, t216219, uint32_t(3)); }), listed({Value(176.0), Value(134.0), Value(52.0)})}; invoke(t216217, NM(127), SITE(139090), t216218, uint32_t(2)); }); });
(void)({ const Value t216220 = P15_93580; ({ const Value t216221[] = {({ const Value t216222[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov3_4185, undefined, t216222, uint32_t(3)); }), Value((-49.0)), Value((-40.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t216220, NM(1869), SITE(139091), t216221, uint32_t(4)); }); });
(void)({ const Value t216223 = P15_93580; ({ const Value t216224[] = {({ const Value t216225[] = {Value(16.0), Value((-44.4)), Value(2.0)}; call(G.ov3_4185, undefined, t216225, uint32_t(3)); }), listed({Value(40.0), Value(70.0), Value(130.0)})}; invoke(t216223, NM(127), SITE(139092), t216224, uint32_t(2)); }); });
(void)({ const Value t216226 = P15_93580; ({ const Value t216227[] = {({ const Value t216228[] = {Value(0.0), Value((-47.0)), Value(3.0)}; call(G.ov3_4185, undefined, t216228, uint32_t(3)); }), TX(2602)}; invoke(t216226, NM(202), SITE(139093), t216227, uint32_t(2)); }); });
(void)({ const Value t216229 = P15_93580; ({ const Value t216230[] = {({ const Value t216231[] = {Value(0.0), Value((-47.0)), Value(2.0)}; call(G.ov3_4185, undefined, t216231, uint32_t(3)); }), TX(242)}; invoke(t216229, NM(202), SITE(139094), t216230, uint32_t(2)); }); });
Value t_93585 = ({ const Value t216232[] = {TX(10999)}; call(G.half2_4181, undefined, t216232, uint32_t(1)); });
(void)({ const Value t216233 = P15_93580; ({ const Value t216234[] = {t_93585}; invoke(t216233, NM(202), SITE(139095), t216234, uint32_t(1)); }); });
(void)({ const Value t216235 = P15_93580; ({ const Value t216236[] = {t_93585, Value((-72.0)), Value((-58.0)), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t216235, NM(266), SITE(139096), t216236, uint32_t(4)); }); });
(void)({ const Value t216237 = P15_93580; ({ const Value t216238[] = {t_93585, Value(0.45), TX(2576), Value(0.7)}; invoke(t216237, NM(204), SITE(139097), t216238, uint32_t(4)); }); });
return undefined;
}
// function 129306
Value w15852(const Call& c) { (void)c;   const Value p_93656 = c.fn->held_()[0]; const Value j_93663 = c.fn->held_()[1];  Value a2_93664 = c[0]; Value v_93665 = c[1]; Value m3_93666 = c[2]; 
return add(a2_93664, Value((num(v_93665) * num(element(p_93656, add(Value((num(m3_93666) * 2.0)), j_93663))))));
}
// front 131607
Value w15963(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94253 = c[0]; 
(void)({ const Value t220763 = P15_94253; ({ const Value t220764[] = {Value(69.6), Value(27.5), Value(20.4)}; invoke(t220763, NM(719), SITE(140851), t220764, uint32_t(3)); }); });
(void)({ const Value t220765 = P15_94253; ({ const Value t220766[] = {TX(11922), TX(242)}; invoke(t220765, NM(202), SITE(140852), t220766, uint32_t(2)); }); });
Value O2_94254 = ({ const Value t220767[] = {listed({listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.4), Value(20.2)}), listed({Value(82.4), Value(27.0)}), listed({Value(82.0), Value(35.0)}), listed({Value(83.0), Value(42.0)}), listed({Value(83.4), Value(54.4), Value(1.0)}), listed({Value(82.8), Value(60.0)}), listed({Value(80.6), Value(69.0)}), listed({Value(76.0), Value(77.0)}), listed({Value(71.0), Value(81.6), Value(1.0)}), listed({Value(69.0), Value(90.0)}), listed({Value(63.0), Value(107.0)}), listed({Value(58.0), Value(119.0)}), listed({Value(55.4), Value(125.0)}), listed({Value(50.0), Value(129.4)}), listed({Value(40.0), Value(131.2)}), listed({Value(20.0), Value(132.2)}), listed({Value(0.0), Value(132.3)})})}; call(G.hull5_4264, undefined, t220767, uint32_t(1)); });
(void)({ const Value t220768[] = {P15_94253, O2_94254, Value(83.4), Value(132.3), made(SHAPE(2148), {Value(0.13), Value(0.28)})}; call(G.shell3_4268, undefined, t220768, uint32_t(5)); });
(void)({ const Value t220769[] = {P15_94253, ({ const Value t220770[] = {listed({listed({Value(0.0), Value(85.0)}), listed({Value(40.0), Value(84.6)}), listed({Value(62.6), Value(83.4), Value(1.0)}), listed({Value(64.0), Value(85.4), Value(1.0)}), listed({Value(56.6), Value(108.0)}), listed({Value(51.0), Value(122.0)}), listed({Value(48.0), Value(125.0)}), listed({Value(43.0), Value(126.4)}), listed({Value(0.0), Value(127.4)})})}; call(G.hull5_4264, undefined, t220770, uint32_t(1)); }), ({ const Value t220771[] = {listed({listed({Value(0.0), Value(87.4)}), listed({Value(40.0), Value(87.0)}), listed({Value(60.6), Value(86.0), Value(1.0)}), listed({Value(53.6), Value(107.0)}), listed({Value(48.6), Value(120.0)}), listed({Value(46.0), Value(122.4)}), listed({Value(41.6), Value(123.8)}), listed({Value(0.0), Value(124.8)})})}; call(G.hull5_4264, undefined, t220771, uint32_t(1)); }), Value(86.0), Value(125.0)}; call(G.pane8_4269, undefined, t220769, uint32_t(5)); });
(void)({ const Value t220772 = P15_94253; ({ const Value t220773[] = {TX(11923), Value(1.0), TX(242)}; invoke(t220772, NM(204), SITE(140853), t220773, uint32_t(3)); }); });
(void)({ const Value t220774 = P15_94253; ({ const Value t220775[] = {TX(11924), Value(1.0), TX(242)}; invoke(t220774, NM(204), SITE(140854), t220775, uint32_t(3)); }); });
(void)({ const Value t220776 = P15_94253; ({ const Value t220777[] = {({ const Value t220778[] = {listed({listed({Value(0.0), Value(72.0)}), listed({Value(40.0), Value(72.6)}), listed({Value(66.0), Value(73.8), Value(1.0)}), listed({Value(66.6), Value(79.0)}), listed({Value(62.0), Value(83.4), Value(1.0)}), listed({Value(40.0), Value(84.4)}), listed({Value(0.0), Value(84.8)})})}; call(G.hull5_4264, undefined, t220778, uint32_t(1)); }), Value(72.0), Value(84.8), listed({listed({Value(0.0), TX(289), Value(0.7)}), listed({Value(0.5), TX(289), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.2)})})}; invoke(t220776, NM(266), SITE(140855), t220777, uint32_t(4)); }); });
(void)({ const Value t220779 = P15_94253; ({ const Value t220780[] = {TX(11925), Value(0.5), TX(2576), Value(0.8)}; invoke(t220779, NM(570), SITE(140856), t220780, uint32_t(4)); }); });
(void)({ const Value t220781 = P15_94253; ({ const Value t220782[] = {TX(11926), TX(356), Value(0.5)}; invoke(t220781, NM(202), SITE(140857), t220782, uint32_t(3)); }); });
(void)({ const Value t220783 = P15_94253; ({ const Value t220784[] = {TX(11927), TX(242)}; invoke(t220783, NM(202), SITE(140858), t220784, uint32_t(2)); }); });
(void)({ const Value t220785[] = {P15_94253, TX(11928), Value(66.0), Value(83.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.35), TX(289), Value(0.28)}), listed({Value(0.7), TX(356), Value(0.2)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; call(G.side4_4272, undefined, t220785, uint32_t(5)); });
(void)({ const Value t220786 = P15_94253; ({ const Value t220787[] = {TX(11929), TX(242)}; invoke(t220786, NM(202), SITE(140859), t220787, uint32_t(2)); }); });
for (Walk t220788(listed({Value(61.0), Value(63.2), Value(65.4), Value(67.6)})); t220788.next();) { Value y_94256 = t220788.now();
(void)({ const Value t220789 = P15_94253; ({ const Value t220790[] = {glue({TX(11930), y_94256, TX(11931), y_94256}), Value(1.0), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(1.0)}; invoke(t220789, NM(204), SITE(140860), t220790, uint32_t(4)); }); });
}
(void)({ const Value t220791 = P15_94253; ({ const Value t220792[] = {TX(11932), Value(0.5), TX(2576), Value(0.7)}; invoke(t220791, NM(204), SITE(140861), t220792, uint32_t(4)); }); });
Value L3_94255 = TX(11933);
(void)({ const Value t220793 = P15_94253; ({ const Value t220794[] = {L3_94255, TX(242)}; invoke(t220793, NM(127), SITE(140862), t220794, uint32_t(2)); }); });
(void)({ const Value t220795 = P15_94253; ({ const Value t220796[] = {TX(212), TX(11934), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t220795, NM(287), SITE(140863), t220796, uint32_t(3)); }); });
if (!truthy(({ const Value t220797[] = {P15_94253, TX(212)}; call(G.on2_4270, undefined, t220797, uint32_t(2)); }))) {
{
(void)({ const Value t220798 = P15_94253; ({ const Value t220799[] = {TX(11935), Value(57.0), Value(71.0), listed({listed({Value(0.0), TX(263), Value(0.4)}), listed({Value(0.35), listed({Value(130.0), Value(140.0), Value(146.0)}), Value(0.5)}), listed({Value(0.7), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.35)})})}; invoke(t220798, NM(1869), SITE(140864), t220799, uint32_t(4)); }); });
(void)({ const Value t220800 = P15_94253; ({ const Value t220801[] = {({ const Value t220802[] = {Value(53.0), Value(64.0), Value(5.0)}; call(G.el_4267, undefined, t220802, uint32_t(3)); }), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.5)}; invoke(t220800, NM(127), SITE(140865), t220801, uint32_t(3)); }); });
(void)({ const Value t220803 = P15_94253; ({ const Value t220804[] = {({ const Value t220805[] = {Value(53.0), Value(64.0), Value(1.8)}; call(G.el_4267, undefined, t220805, uint32_t(3)); }), listed({Value(206.0), Value(212.0), Value(214.0)}), Value(0.7)}; invoke(t220803, NM(127), SITE(140866), t220804, uint32_t(3)); }); });
}
}
{ double x_94257 = 44.2;
for (; (x_94257 < 63.4); (void)(x_94257 = (x_94257 + 1.7))) {
(void)({ const Value t220807 = P15_94253; ({ const Value t220808[] = {glue({TX(260), Value(x_94257), TX(11936), Value(x_94257), TX(11937)}), Value(0.22), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.45)}; invoke(t220807, NM(570), SITE(140867), t220808, uint32_t(4)); }); });
} }
(void)({ const Value t220809 = P15_94253; ({ const Value t220810[] = {TX(11938), Value(0.25), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.4)}; invoke(t220809, NM(570), SITE(140868), t220810, uint32_t(4)); }); });
(void)({ const Value t220811 = P15_94253; ({ const Value t220812[] = {TX(11939), Value(0.7), TX(2576), Value(0.85)}; invoke(t220811, NM(204), SITE(140869), t220812, uint32_t(4)); }); });
(void)({ const Value t220813 = P15_94253; ({ const Value t220814[] = {({ const Value t220815[] = {listed({listed({Value(0.0), Value(41.4)}), listed({Value(82.8), Value(41.4), Value(1.0)}), listed({Value(83.2), Value(54.6), Value(1.0)}), listed({Value(0.0), Value(54.6)})})}; call(G.hull5_4264, undefined, t220815, uint32_t(1)); }), Value(41.0), Value(54.6), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(0.6), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t220813, NM(266), SITE(140870), t220814, uint32_t(4)); }); });
(void)({ const Value t220816 = P15_94253; ({ const Value t220817[] = {({ const Value t220818[] = {Value((-11.0)), Value(43.4), Value(22.0), Value(6.6), Value(0.6)}; call(G.rr_4266, undefined, t220818, uint32_t(5)); }), TX(242)}; invoke(t220816, NM(202), SITE(140871), t220817, uint32_t(2)); }); });
(void)({ const Value t220819 = P15_94253; ({ const Value t220820[] = {({ const Value t220821[] = {Value(12.6), Value(43.4), Value(22.4), Value(6.6), Value(0.6)}; call(G.rr_4266, undefined, t220821, uint32_t(5)); }), TX(242)}; invoke(t220819, NM(127), SITE(140872), t220820, uint32_t(2)); }); });
(void)({ const Value t220822 = P15_94253; ({ const Value t220823[] = {({ const Value t220824[] = {Value(38.4), Value(43.0), Value(36.0), Value(7.2), Value(0.8)}; call(G.rr_4266, undefined, t220824, uint32_t(5)); }), TX(242)}; invoke(t220822, NM(127), SITE(140873), t220823, uint32_t(2)); }); });
(void)({ const Value t220825 = P15_94253; ({ const Value t220826[] = {TX(1937), TX(11940)}; invoke(t220825, NM(287), SITE(140874), t220826, uint32_t(2)); }); });
(void)({ const Value t220827 = P15_94253; ({ const Value t220828[] = {({ const Value t220829[] = {Value(39.0), Value(43.6), Value(17.0), Value(6.0), Value(0.4)}; call(G.rr_4266, undefined, t220829, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(196.0)})}; invoke(t220827, NM(127), SITE(140875), t220828, uint32_t(2)); }); });
{ double x_94258 = 40.6;
for (; (x_94258 < 73.0); (void)(x_94258 = (x_94258 + 1.7))) {
(void)({ const Value t220831 = P15_94253; ({ const Value t220832[] = {glue({TX(260), Value(x_94258), TX(11941), Value(x_94258), TX(11942)}), Value(0.22), TX(242), Value(0.3)}; invoke(t220831, NM(570), SITE(140876), t220832, uint32_t(4)); }); });
} }
(void)({ const Value t220833 = P15_94253; ({ const Value t220834[] = {TX(11943), Value(0.5), TX(2576), Value(0.65)}; invoke(t220833, NM(204), SITE(140877), t220834, uint32_t(4)); }); });
(void)({ const Value t220835 = P15_94253; ({ const Value t220836[] = {TX(11944), TX(356)}; invoke(t220835, NM(202), SITE(140878), t220836, uint32_t(2)); }); });
(void)({ const Value t220837 = P15_94253; ({ const Value t220838[] = {TX(11944), Value(28.0), Value(38.0), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t220837, NM(266), SITE(140879), t220838, uint32_t(4)); }); });
(void)({ const Value t220839 = P15_94253; ({ const Value t220840[] = {({ const Value t220841[] = {Value(33.6), Value(31.0), Value(6.4), Value(5.0), Value(0.6)}; call(G.rr_4266, undefined, t220841, uint32_t(5)); }), TX(242)}; invoke(t220839, NM(127), SITE(140880), t220840, uint32_t(2)); }); });
for (Walk t220842(listed({Value(14.0)})); t220842.next();) { Value x_94259 = t220842.now();
(void)({ const Value t220843 = P15_94253; ({ const Value t220844[] = {glue({TX(260), Value((num(x_94259) - 1.4)), TX(11945), add(x_94259, Value(1.4)), TX(11945), add(x_94259, Value(2.0)), TX(11946), Value((num(x_94259) - 2.0)), TX(11947)}), TX(387), Value(0.8)}; invoke(t220843, NM(127), SITE(140881), t220844, uint32_t(3)); }); });
}
(void)({ const Value t220845 = P15_94253; ({ const Value t220846[] = {({ const Value t220847[] = {Value(42.4), Value(27.4), Value(16.4), Value(9.6), Value(1.4)}; call(G.rr_4266, undefined, t220847, uint32_t(5)); }), TX(242)}; invoke(t220845, NM(127), SITE(140882), t220846, uint32_t(2)); }); });
(void)({ const Value t220848 = P15_94253; ({ const Value t220849[] = {({ const Value t220850[] = {Value(43.8), Value(28.8), Value(13.6), Value(6.8), Value(0.9)}; call(G.rr_4266, undefined, t220850, uint32_t(5)); }), listed({Value(206.0), Value(168.0), Value(36.0)})}; invoke(t220848, NM(127), SITE(140883), t220849, uint32_t(2)); }); });
{ double x_94260 = 45.4;
for (; (x_94260 < 57.0); (void)(x_94260 = (x_94260 + 1.6))) {
(void)({ const Value t220852 = P15_94253; ({ const Value t220853[] = {glue({TX(260), Value(x_94260), TX(11948), Value(x_94260), TX(11949)}), Value(0.22), listed({Value(110.0), Value(84.0), Value(10.0)}), Value(0.6)}; invoke(t220852, NM(570), SITE(140884), t220853, uint32_t(4)); }); });
} }
(void)({ const Value t220854 = P15_94253; ({ const Value t220855[] = {({ const Value t220856[] = {listed({listed({Value(0.0), Value(18.4)}), listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.2), Value(20.2)}), listed({Value(82.6), Value(25.0), Value(1.0)}), listed({Value(0.0), Value(26.4)})})}; call(G.hull5_4264, undefined, t220856, uint32_t(1)); }), Value(18.0), Value(26.4), listed({listed({Value(0.0), TX(1850), Value(0.75)}), listed({Value(0.45), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.45)})})}; invoke(t220854, NM(266), SITE(140885), t220855, uint32_t(4)); }); });
(void)({ const Value t220857 = P15_94253; ({ const Value t220858[] = {TX(11950), Value(0.4), TX(2576), Value(0.5)}; invoke(t220857, NM(204), SITE(140886), t220858, uint32_t(4)); }); });
(void)({ const Value t220859 = P15_94253; ({ const Value t220860[] = {Value(0.0), Value(31.4), Value(52.0), Value(11.0)}; invoke(t220859, NM(631), SITE(140887), t220860, uint32_t(4)); }); });
return undefined;
}
// draw 131687
Value w15967(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94273 = c[0]; 
Value c2_94274 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_94275 = TX(11958);
(void)({ const Value t220898 = P15_94273; ({ const Value t220899[] = {d_94275, c2_94274}; invoke(t220898, NM(202), SITE(140901), t220899, uint32_t(2)); }); });
(void)({ const Value t220900 = P15_94273; ({ const Value t220901[] = {d_94275, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t220900, NM(266), SITE(140902), t220901, uint32_t(4)); }); });
(void)({ const Value t220902 = P15_94273; ({ const Value t220903[] = {d_94275, Value(0.4), TX(242), Value(0.8)}; invoke(t220902, NM(204), SITE(140903), t220903, uint32_t(4)); }); });
(void)({ const Value t220904 = P15_94273; ({ const Value t220905[] = {({ const Value t220906[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_4267, undefined, t220906, uint32_t(3)); }), TX(242)}; invoke(t220904, NM(202), SITE(140904), t220905, uint32_t(2)); }); });
(void)({ const Value t220907 = P15_94273; ({ const Value t220908[] = {({ const Value t220909[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_4267, undefined, t220909, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t220907, NM(204), SITE(140905), t220908, uint32_t(4)); }); });
(void)({ const Value t220910[] = {P15_94273, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim3_4277, undefined, t220910, uint32_t(5)); });
(void)({ const Value t220911 = P15_94273; ({ const Value t220912[] = {({ const Value t220913[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_4266, undefined, t220913, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t220911, NM(202), SITE(140906), t220912, uint32_t(2)); }); });
(void)({ const Value t220914 = P15_94273; ({ const Value t220915[] = {({ const Value t220916[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_4266, undefined, t220916, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(1.0), TX(263), Value(0.18)})})}; invoke(t220914, NM(266), SITE(140907), t220915, uint32_t(4)); }); });
(void)({ const Value t220917 = P15_94273; ({ const Value t220918[] = {({ const Value t220919[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_4266, undefined, t220919, uint32_t(5)); }), Value(0.35), TX(242), Value(0.8)}; invoke(t220917, NM(204), SITE(140908), t220918, uint32_t(4)); }); });
return undefined;
}
// rear 134628
Value w16072(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95054 = c[0]; 
(void)({ const Value t225932 = P15_95054; ({ const Value t225933[] = {({ const Value t225934[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_4186, undefined, t225934, uint32_t(4)); }), TX(242)}; invoke(t225932, NM(202), SITE(142845), t225933, uint32_t(2)); }); });
(void)({ const Value t225935 = P15_95054; ({ const Value t225936[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t225935, NM(719), SITE(142846), t225936, uint32_t(3)); }); });
(void)({ const Value t225937 = P15_95054; ({ const Value t225938[] = {({ const Value t225939[] = {G.E55r_4325}; call(G.half2_4181, undefined, t225939, uint32_t(1)); })}; invoke(t225937, NM(202), SITE(142847), t225938, uint32_t(1)); }); });
(void)({ const Value t225940 = P15_95054; ({ const Value t225941[] = {({ const Value t225942[] = {G.E55r_4325}; call(G.half2_4181, undefined, t225942, uint32_t(1)); }), Value(25.0), Value(50.0), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(1.0), TX(1850), Value(0.1)})})}; invoke(t225940, NM(266), SITE(142848), t225941, uint32_t(4)); }); });
(void)({ const Value t225943[] = {P15_95054, get(get(P15_95054, NM(143), SITE(142849)), NM(611), SITE(142850)), Value(function(w16073, "", 0, {P15_95054}, 2))}; call(G.dress7_4191, undefined, t225943, uint32_t(3)); });
(void)({ const Value t225944 = P15_95054; ({ const Value t225945[] = {({ const Value t225946[] = {TX(12956)}; call(G.half2_4181, undefined, t225946, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225944, NM(202), SITE(142851), t225945, uint32_t(2)); }); });
(void)({ const Value t225947 = P15_95054; ({ const Value t225948[] = {({ const Value t225949[] = {TX(12956)}; call(G.half2_4181, undefined, t225949, uint32_t(1)); }), Value(56.0), Value(80.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.8), TX(263), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.18)})})}; invoke(t225947, NM(266), SITE(142852), t225948, uint32_t(4)); }); });
(void)({ const Value t225950 = P15_95054; ({ const Value t225951[] = {({ const Value t225952[] = {TX(12957)}; call(G.arch2_4182, undefined, t225952, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t225950, NM(204), SITE(142853), t225951, uint32_t(4)); }); });
Value L3_95055 = ({ const Value t225953[] = {TX(12958)}; call(G.shut_4183, undefined, t225953, uint32_t(1)); });
(void)({ const Value t225954 = P15_95054; ({ const Value t225955[] = {L3_95055, listed({Value(52.0), Value(11.0), Value(14.0)})}; invoke(t225954, NM(127), SITE(142854), t225955, uint32_t(2)); }); });
(void)({ const Value t225956 = P15_95054; ({ const Value t225957[] = {TX(47), ({ const Value t225958[] = {TX(12959)}; call(G.shut_4183, undefined, t225958, uint32_t(1)); }), listed({Value(134.0), Value(20.0), Value(24.0)})}; invoke(t225956, NM(287), SITE(142855), t225957, uint32_t(3)); }); });
(void)({ const Value t225959 = P15_95054; ({ const Value t225960[] = {TX(192), ({ const Value t225961[] = {TX(12960)}; call(G.shut_4183, undefined, t225961, uint32_t(1)); }), listed({Value(122.0), Value(18.0), Value(22.0)})}; invoke(t225959, NM(287), SITE(142856), t225960, uint32_t(3)); }); });
(void)({ const Value t225962 = P15_95054; ({ const Value t225963[] = {TX(2595), ({ const Value t225964[] = {TX(12961)}; call(G.shut_4183, undefined, t225964, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t225962, NM(287), SITE(142857), t225963, uint32_t(3)); }); });
(void)({ const Value t225965 = P15_95054; ({ const Value t225966[] = {TX(1937), ({ const Value t225967[] = {TX(12962)}; call(G.shut_4183, undefined, t225967, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(34.0)})}; invoke(t225965, NM(287), SITE(142858), t225966, uint32_t(3)); }); });
(void)({ const Value t225968 = P15_95054; ({ const Value t225969[] = {TX(12963), Value(0.4), TX(242), Value(0.7)}; invoke(t225968, NM(570), SITE(142859), t225969, uint32_t(4)); }); });
for (Walk t225970(listed({Value(65.0), Value(66.8), Value(70.8), Value(72.6)})); t225970.next();) { Value y_95057 = t225970.now();
(void)({ const Value t225971 = P15_95054; ({ const Value t225972[] = {glue({TX(12964), y_95057, TX(12965)}), Value(0.22), TX(242), Value(0.4)}; invoke(t225971, NM(570), SITE(142860), t225972, uint32_t(4)); }); });
}
(void)({ const Value t225973 = P15_95054; ({ const Value t225974[] = {L3_95055, Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.6), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t225973, NM(1869), SITE(142861), t225974, uint32_t(4)); }); });
(void)({ const Value t225975 = P15_95054; ({ const Value t225976[] = {({ const Value t225977[] = {Value(27.6), Value(57.0), Value(1.2), Value(21.0), Value(0.3)}; call(G.box6_4186, undefined, t225977, uint32_t(5)); }), TX(242), Value(0.9)}; invoke(t225975, NM(127), SITE(142862), t225976, uint32_t(3)); }); });
(void)({ const Value t225978 = P15_95054; ({ const Value t225979[] = {({ const Value t225980[] = {Value((-26.0)), Value(59.0), Value(52.0), Value(17.0), Value(1.0)}; call(G.box6_4186, undefined, t225980, uint32_t(5)); }), TX(242), Value(0.55)}; invoke(t225978, NM(202), SITE(142863), t225979, uint32_t(3)); }); });
(void)({ const Value t225981 = P15_95054; ({ const Value t225982[] = {Value(0.0), Value(67.4), Value(33.0), Value(16.4)}; invoke(t225981, NM(631), SITE(142864), t225982, uint32_t(4)); }); });
(void)({ const Value t225983 = P15_95054; ({ const Value t225984[] = {({ const Value t225985[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box6_4186, undefined, t225985, uint32_t(5)); }), TX(242)}; invoke(t225983, NM(127), SITE(142865), t225984, uint32_t(2)); }); });
(void)({ const Value t225986 = P15_95054; ({ const Value t225987[] = {({ const Value t225988[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box6_4186, undefined, t225988, uint32_t(5)); }), Value(0.3), TX(2603), Value(0.5)}; invoke(t225986, NM(570), SITE(142866), t225987, uint32_t(4)); }); });
(void)({ const Value t225989[] = {P15_95054, get(get(P15_95054, NM(143), SITE(142867)), NM(611), SITE(142868)), Value(function(w16074, "", 0, {P15_95054}, 2))}; call(G.dress7_4191, undefined, t225989, uint32_t(3)); });
(void)({ const Value t225990 = P15_95054; ({ const Value t225991[] = {({ const Value t225992[] = {TX(12966)}; call(G.arch2_4182, undefined, t225992, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.85)}; invoke(t225990, NM(204), SITE(142869), t225991, uint32_t(4)); }); });
(void)({ const Value t225993 = P15_95054; ({ const Value t225994[] = {({ const Value t225995[] = {TX(12967)}; call(G.arch2_4182, undefined, t225995, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t225993, NM(204), SITE(142870), t225994, uint32_t(4)); }); });
(void)({ const Value t225996 = P15_95054; ({ const Value t225997[] = {({ const Value t225998[] = {TX(12968)}; call(G.half2_4181, undefined, t225998, uint32_t(1)); }), Value(33.0), Value(43.4), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.86), TX(289), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.8)})})}; invoke(t225996, NM(266), SITE(142871), t225997, uint32_t(4)); }); });
(void)({ const Value t225999 = P15_95054; ({ const Value t226000[] = {({ const Value t226001[] = {TX(12969)}; call(G.half2_4181, undefined, t226001, uint32_t(1)); }), TX(242), Value(0.75)}; invoke(t225999, NM(202), SITE(142872), t226000, uint32_t(3)); }); });
(void)({ const Value t226002 = P15_95054; ({ const Value t226003[] = {({ const Value t226004[] = {TX(12970)}; call(G.arch2_4182, undefined, t226004, uint32_t(1)); }), Value(0.4), TX(289), Value(0.3)}; invoke(t226002, NM(204), SITE(142873), t226003, uint32_t(4)); }); });
(void)({ const Value t226005 = P15_95054; ({ const Value t226006[] = {({ const Value t226007[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box6_4186, undefined, t226007, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t226005, NM(202), SITE(142874), t226006, uint32_t(2)); }); });
(void)({ const Value t226008 = P15_95054; ({ const Value t226009[] = {({ const Value t226010[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box6_4186, undefined, t226010, uint32_t(5)); }), Value(20.0), Value(29.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), TX(2603), Value(0.3)})})}; invoke(t226008, NM(266), SITE(142875), t226009, uint32_t(4)); }); });
(void)({ const Value t226011 = P15_95054; ({ const Value t226012[] = {Value((-46.0)), Value(26.6), Value(3.2), Value(3.2), Value(false)}; invoke(t226011, NM(898), SITE(142876), t226012, uint32_t(5)); }); });
(void)({ const Value t226013 = P15_95054; ({ const Value t226014[] = {({ const Value t226015[] = {Value(62.6), Value(16.6), Value(13.6), Value(14.0), Value(0.6)}; call(G.box6_4186, undefined, t226015, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t226013, NM(127), SITE(142877), t226014, uint32_t(2)); }); });
(void)({ const Value t226016 = P15_95054; ({ const Value t226017[] = {({ const Value t226018[] = {TX(12971)}; call(G.run4_4184, undefined, t226018, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t226016, NM(570), SITE(142878), t226017, uint32_t(4)); }); });
return undefined;
}
// draw 136312
Value w16159(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95577 = c[0]; Value L3_95578 = c[1]; Value X_95579 = c[2]; 
const Value t229204 = listOf(({ const Value t229203[] = {P15_95577, L3_95578, X_95579, made(SHAPE(2154), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap2_4355, undefined, t229203, uint32_t(4)); })); Value x_95580 = element(t229204, 0.0); Value y_95581 = element(t229204, 1.0);
for (Walk t229205(listed({Value(1.0), Value((-1.0))})); t229205.next();) { Value s2_95582 = t229205.now();
(void)({ const Value t229206[] = {P15_95577, listed({listed({Value((num(s2_95582) * 15.6)), Value((num(y_95581) * 0.56))}), listed({Value((num(s2_95582) * 26.0)), Value((num(y_95581) * 0.84))}), listed({Value((num(s2_95582) * 5.0)), Value((num(y_95581) * 0.84))}), listed({Value((num(s2_95582) * 13.6)), Value((num(y_95581) * 0.56))})}), made(SHAPE(2158), {Value(1.0), Value(1.7)})}; call(G.hole3_4359, undefined, t229206, uint32_t(3)); });
}
(void)({ const Value t229207[] = {P15_95577, listed({listed({Value((-7.0)), Value((num(y_95581) * 0.52))}), listed({Value(7.0), Value((num(y_95581) * 0.52))}), listed({Value(1.0), Value((num(y_95581) * 0.74))}), listed({Value((-1.0)), Value((num(y_95581) * 0.74))})}), made(SHAPE(2158), {Value(1.0), Value(1.7)})}; call(G.hole3_4359, undefined, t229207, uint32_t(3)); });
(void)({ const Value t229208[] = {P15_95577, listed({listed({Value(15.0), Value((num(y_95581) * 0.08))}), listed({Value(42.0), Value((num(y_95581) * 0.08))}), listed({Value(42.0), Value((num(y_95581) * 0.19))}), listed({Value(15.0), Value((num(y_95581) * 0.19))})}), made(SHAPE(2159), {Value(1.7)})}; call(G.hole3_4359, undefined, t229208, uint32_t(3)); });
(void)({ const Value t229209[] = {P15_95577, listed({listed({Value(42.0), Value((num(y_95581) * 0.905))}), listed({Value(66.0), Value((num(y_95581) * 0.905))}), listed({Value(66.0), Value((num(y_95581) * 0.955))}), listed({Value(42.0), Value((num(y_95581) * 0.955))})}), made(SHAPE(2158), {Value(1.0), Value(1.7)})}; call(G.hole3_4359, undefined, t229209, uint32_t(3)); });
(void)({ const Value t229210[] = {P15_95577, Value((num(x_95580) * 0.55)), Value((num(y_95581) * 0.34)), Value((num(y_95581) * 0.7)), Value(9.0), Value(5.0), Value(false), Value((-9.0))}; call(G.slits_4360, undefined, t229210, uint32_t(8)); });
for (Walk t229211(listed({Value(0.8)})); t229211.next();) { Value e_95583 = t229211.now();
{
(void)({ const Value t229212 = P15_95577; ({ const Value t229213[] = {({ const Value t229214[] = {Value(((num(x_95580) * num(e_95583)) - 2.0)), Value((num(y_95581) - 9.0)), Value(((num(x_95580) * num(e_95583)) + 2.0)), Value((num(y_95581) - 5.0)), Value(1.9)}; call(G.box8_4361, undefined, t229214, uint32_t(5)); }), TX(363)}; invoke(t229212, NM(127), SITE(143971), t229213, uint32_t(2)); }); });
(void)({ const Value t229215 = P15_95577; ({ const Value t229216[] = {glue({TX(260), ({ const Value t229217[] = {Value(((num(x_95580) * num(e_95583)) - 1.4))}; call(G.N5_4351, undefined, t229217, uint32_t(1)); }), TX(1), ({ const Value t229218[] = {Value((num(y_95581) - 7.0))}; call(G.N5_4351, undefined, t229218, uint32_t(1)); }), TX(13485)}), Value(0.5), TX(242), Value(0.9)}; invoke(t229215, NM(570), SITE(143972), t229216, uint32_t(4)); }); });
}
}
(void)({ const Value t229219[] = {P15_95577, ({ const Value t229220[] = {Value((num(x_95580) * 0.8)), Value(0.0), Value((num(x_95580) * 0.78)), Value((num(y_95581) - 12.0))}; call(G.two7_4364, undefined, t229220, uint32_t(4)); }), Value(0.18)}; call(G.fold_4357, undefined, t229219, uint32_t(3)); });
return undefined;
}
// end 137393
Value w16321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_4395 = ({ Value t230615 = get(self, NM(164), SITE(144748)); f16322(t230615, G.spare2_4395); }));
(void)(G.spare22_4396 = ({ Value t230616 = get(self, NM(664), SITE(144749)); f16322(t230616, G.spare22_4396); }));
(void)({ const Value t230618 = ({ const Value t230617 = null; set(self, NM(664), t230617, SITE(144750)); t230617; }); set(self, NM(164), t230618, SITE(144751)); t230618; });
(void)({ const Value t230619[] = {G.tired_4398}; call(global(NM(1250), SITE(144752)), undefined, t230619, uint32_t(1)); });
(void)(G.tired_4398 = ({ const Value t230620[] = {Value(function(w16323, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(579), SITE(144753)), undefined, t230620, uint32_t(2)); }));
return undefined;
}
// next 139034
Value w16453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_97057 = c[0]; Value i_97058 = c[1]; 
double j_97059 = (num(i_97058) * G.RP_4466); Value P15_97060 = get(self, NM(794), SITE(146464));
return ({ const Value t232689 = self; ({ const Value t232690[] = {a2_97057, element(P15_97060, (j_97059 + 3.0)), element(P15_97060, (j_97059 + 4.0)), element(P15_97060, (j_97059 + 5.0))}; invoke(t232689, NM(477), SITE(146465), t232690, uint32_t(4)); }); });
}
// one9 140743
Value f16599(Value i_97819, Value gl_97811, Value lit7_97807) { 
(void)({ const Value t235040 = gl_97811; ({ const Value t235041[] = {get(i_97819, NM(153), SITE(148564))}; invoke(t235040, NM(1063), SITE(148565), t235041, uint32_t(1)); }); });
(void)({ const Value t235042 = gl_97811; ({ const Value t235043[] = {TX(3074), (truthy(({ const Value t235046 = get(i_97819, NM(225), SITE(148567)); !truthy(t235046) ? t235046 : Value(less(element(get(i_97819, NM(225), SITE(148568)), 0.0), Value(0.0), 3)); })) ? ({ const Value t235044 = lit7_97807; ({ const Value t235045[] = {Value(function(w16600, "", 2, {i_97819}, 2))}; invoke(t235044, NM(16), SITE(148566), t235045, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t235042, NM(200), SITE(148569), t235043, uint32_t(2)); }); });
(void)({ const Value t235047 = gl_97811; ({ const Value t235048[] = {get(i_97819, NM(473), SITE(148570))}; invoke(t235047, NM(334), SITE(148571), t235048, uint32_t(1)); }); });
return undefined;
}
// foot5 143053
Value w16804(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98802 = c[0]; Value i_98803 = c[1]; Value C6_98804 = c[2]; 
Value w_98805 = get(C6_98804, NM(719), SITE(150470)); Value y_98806 = ({ const Value t238259 = G.Cab_4613; ({ const Value t238260[] = {i_98803}; invoke(t238259, NM(3491), SITE(150471), t238260, uint32_t(1)); }); });
if (!equal(i_98803, Value(5.0))) {
{
Value d_98807 = glue({TX(260), Value((num(get(w_98805, NM(7), SITE(150472))) - 4.2)), TX(1), y_98806, TX(241), add(get(w_98805, NM(7), SITE(150473)), Value(4.2)), TX(1), y_98806, TX(241), add(get(w_98805, NM(7), SITE(150474)), Value(5.4)), TX(13838), Value((num(get(w_98805, NM(7), SITE(150475))) - 5.4)), TX(13839)});
(void)({ const Value t238261 = P15_98802; ({ const Value t238262[] = {d_98807, Value((num(get(w_98805, NM(7), SITE(150476))) - 5.0)), add(get(w_98805, NM(7), SITE(150477)), Value(5.0)), listed({listed({Value(0.0), TX(242)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t238261, NM(1868), SITE(150478), t238262, uint32_t(4)); }); });
}
}
(void)({ const Value t238263 = P15_98802; ({ const Value t238264[] = {TX(13840), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(0.22), TX(242), Value(0.3)}), listed({Value(0.44), TX(242), Value(0.93)}), listed({Value(0.6), TX(242), Value(1.0)}), listed({Value(1.0), TX(242), Value(1.0)})})}; invoke(t238263, NM(266), SITE(150479), t238264, uint32_t(4)); }); });
return undefined;
}
// function 143341
Value w16827(const Call& c) { (void)c;     Value g_98964 = c[0]; 
return get(g_98964, NM(719), SITE(151063));
}
// clamp17 143512
Value w16848(const Call& c) { (void)c;     Value x_99056 = c[0]; Value t238998 = c[1]; if (t238998.undef()) t238998 = Value(0.0); Value a2_99057 = t238998; Value t238999 = c[2]; if (t238999.undef()) t238999 = Value(1.0); Value b_99058 = t238999; 
return (less(x_99056, a2_99057, 0) ? a2_99057 : (less(x_99056, b_99058, 1) ? b_99058 : x_99056));
}
// swapped 145888
Value w17003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99925 = c[0]; Value ox_99926 = c[1]; Value y_99927 = c[2]; Value k_99928 = c[3]; Value o_99929 = c[4]; Value look7_99930 = c[5]; 
Value room8_99931 = ({ const Value t241739 = look7_99930; !truthy(t241739) ? t241739 : Value(isIn(TX(13871), look7_99930)); });
if (truthy(({ const Value t241743 = room8_99931; !truthy(t241743) ? t241743 : ({ const Value t241742 = ({ const Value t241740 = get(look7_99930, NM(699), SITE(153363)); truthy(t241740) ? t241740 : get(self, NM(720), SITE(153364)); }); truthy(t241742) ? t241742 : ({ const Value t241741[] = {get(self, NM(696), SITE(153365))}; call(G.doomed_1860, undefined, t241741, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ Value t241747 = get(self, NM(696), SITE(153366)); f1883(x_99925, t241747, ox_99926, y_99927, k_99928, made(SHAPE(2283), {get(o_99929, NM(190), SITE(153367)), Value(less(({ const Value t241744 = get(get(self, NM(577), SITE(153368)), NM(0), SITE(153369)); truthy(t241744) ? t241744 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t241745 = global(NM(576), SITE(153370)); invoke(t241745, NM(577), SITE(153371), nullptr, uint32_t(0)); })) / 1000.0)), get(self, NM(1160), SITE(153372)), (truthy(room8_99931) ? ({ const Value t241746 = get(self, NM(1318), SITE(153373)); truthy(t241746) ? t241746 : Value(0.0); }) : Value(0.0)), get(self, NM(3593), SITE(153374))})); });
return undefined;
}
// constructor 148543
Value w17237(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_101281 = c[0]; Value app_101282 = c[1]; 
(void)({ const Value t245508 = el2_101281; set(self, NM(350), t245508, SITE(156931)); t245508; });
(void)({ const Value t245509 = app_101282; set(self, NM(3636), t245509, SITE(156932)); t245509; });
(void)({ const Value t245510 = TX(13969); set(el2_101281, NM(83), t245510, SITE(156933)); t245510; });
(void)({ const Value t245511 = get(el2_101281, NM(3655), SITE(156934)); set(self, NM(75), t245511, SITE(156935)); t245511; });
(void)({ const Value t245512 = get(el2_101281, NM(2432), SITE(156936)); set(self, NM(113), t245512, SITE(156937)); t245512; });
(void)({ Value t245514 = get(self, NM(75), SITE(156938)); ({ const Value t245513 = Value(function(w17238, "", 1, {app_101282, self}, 2)); set(t245514, NM(3656), t245513, SITE(156939)); t245513; }); });
(void)({ const Value t245515 = self; invoke(t245515, NM(3657), SITE(156940), nullptr, uint32_t(0)); });
return self;
}
// function 148687
Value w17257(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_101336 = c.fn->held_()[0]; const Value i_101334 = c.fn->held_()[1];  Value g_101348 = c[0]; 
return ({ Value t245771 = (truthy(get(g_101348, NM(667), SITE(157209))) ? glue({TX(14040), get(g_101348, NM(667), SITE(157208)), TX(14041)}) : TX(2)); add(t245771, ({ const Value t245769 = ({ const Value t245767 = get(g_101348, NM(1431), SITE(157210)); ({ const Value t245768[] = {Value(function(w17258, "", 1, {best2_101336, i_101334, self}, 2))}; invoke(t245767, NM(16), SITE(157211), t245768, uint32_t(1)); }); }); ({ const Value t245770[] = {TX(2)}; invoke(t245769, NM(17), SITE(157212), t245770, uint32_t(1)); }); })); });
}
// at11 148946
Value w17292(const Call& c) { (void)c;     Value g_101439 = c[0]; Value d_101440 = c[1]; 
Value k_101441 = ({ const Value t246049 = g_101439; ({ const Value t246050[] = {Value(function(w17293, "", 1, {d_101440}, 2))}; invoke(t246049, NM(471), SITE(157517), t246050, uint32_t(1)); }); });
return (less(k_101441, Value(1.0), 0) ? null : Value((num(k_101441) - ({ double t246052 = (num(element(g_101439, k_101441)) - num(d_101440)); (t246052 / Jmax(0.000001, ({ Value t246051 = element(g_101439, k_101441); (num(t246051) - num(element(g_101439, (num(k_101441) - 1.0)))); }))); }))));
}
// set 149171
Value w17307(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t246128 = c[0]; if (t246128.undef()) t246128 = Value(object()); const Value t246129 = t246128; needObject(t246129); Value volume_101479 = get(t246129, NM(2398), SITE(157604)); Value level2_101480 = get(t246129, NM(449), SITE(157605)); Value t246130 = get(t246129, NM(3688), SITE(157606)); if (t246130.undef()) t246130 = ({ Value t246132; t246132 = ({ const Value t246133 = element(G.LEVEL8_4825, level2_101480); if (t246133.none()) goto L246131; get(t246133, NM(3688), SITE(157607)); }); L246131: t246132; }); Value involved_101481 = t246130; Value t246134 = get(t246129, NM(595), SITE(157608)); if (t246134.undef()) t246134 = ({ Value t246136; t246136 = ({ const Value t246137 = element(G.LEVEL8_4825, level2_101480); if (t246137.none()) goto L246135; get(t246137, NM(595), SITE(157609)); }); L246135: t246136; }); Value wild3_101482 = t246134; Value mic_101483 = get(t246129, NM(881), SITE(157610)); 
if (!looseEqual(volume_101479, null)) {
(void)({ const Value t246139 = ({ const Value t246138[] = {Value(num(volume_101479)), Value(0.0), Value(1.5)}; call(G.lim2_4822, undefined, t246138, uint32_t(3)); }); set(self, NM(2398), t246139, SITE(157611)); t246139; });
}
if (!looseEqual(involved_101481, null)) {
(void)({ const Value t246141 = ({ const Value t246140[] = {Value(num(involved_101481))}; call(G.lim2_4822, undefined, t246140, uint32_t(1)); }); set(self, NM(3688), t246141, SITE(157612)); t246141; });
}
if (!looseEqual(wild3_101482, null)) {
(void)({ const Value t246143 = ({ const Value t246142[] = {Value(num(wild3_101482))}; call(G.lim2_4822, undefined, t246142, uint32_t(1)); }); set(self, NM(595), t246143, SITE(157613)); t246143; });
}
if (!looseEqual(mic_101483, null)) {
(void)({ const double t246144 = double(i32(num(mic_101483)) | i32(0.0)); set(self, NM(881), Value(t246144), SITE(157614)); t246144; });
}
if (!truthy(({ const Value t246145 = self; invoke(t246145, NM(3702), SITE(157615), nullptr, uint32_t(0)); }))) {
(void)({ const Value t246146 = self; invoke(t246146, NM(2446), SITE(157616), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 150200
Value w17449(const Call& c) { Globals& G = *now_; (void)c;     Value e_101847 = c[0]; 
return Value((({ Value t247928 = ({ const Value t247925[] = {e_101847, TX(6940), TX(1987), TX(1132)}; call(G.at13_4830, undefined, t247925, uint32_t(4)); }); (num(t247928) * num(({ const Value t247926 = e_101847; ({ const Value t247927[] = {Value(0.0), Value(6.0)}; invoke(t247926, NM(405), SITE(159174), t247927, uint32_t(2)); }); }))); }) * 0.6));
}
// function 150250
Value w17496(const Call& c) { Globals& G = *now_; (void)c;     Value e_101894 = c[0]; 
return Value((({ Value t248244 = ({ const Value t248243[] = {e_101894, TX(8133), TX(207), TX(14157)}; call(G.at13_4830, undefined, t248243, uint32_t(4)); }); (num(t248244) * num(get(e_101894, NM(352), SITE(159321)))); }) * 0.4));
}
// function 150272
Value w17516(const Call& c) { (void)c;     Value e_101914 = c[0]; 
return Value((({ Value t248362 = ({ const Value t248358 = e_101914; ({ const Value t248359[] = {TX(3405), TX(66)}; invoke(t248358, NM(54), SITE(159383), t248359, uint32_t(2)); }); }); (num(t248362) * num(({ const Value t248360 = e_101914; ({ const Value t248361[] = {Value(0.0), Value(5.0)}; invoke(t248360, NM(405), SITE(159384), t248361, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150337
Value w17576(const Call& c) { Globals& G = *now_; (void)c;     Value e_101974 = c[0]; 
return Value(({ Value t248858 = ({ const Value t248855[] = {e_101974, TX(14140), TX(14143), TX(2097)}; call(G.at13_4830, undefined, t248855, uint32_t(4)); }); (num(t248858) * num(({ Value t248857 = ({ Value t248856 = get(e_101974, NM(352), SITE(159595)); add(t248856, Value((0.5 * num(get(e_101974, NM(3774), SITE(159596)))))); }); add(t248857, Value((0.5 * num(get(e_101974, NM(3773), SITE(159597)))))); }))); }));
}
// function 150505
Value w17684(const Call& c) { (void)c;     Value e_102090 = c[0]; 
return Value(({ Value t249452 = ({ Value t249449 = ({ Value t249448 = get(e_102090, NM(352), SITE(159899)); add(t249448, Value((0.7 * num(get(e_102090, NM(3774), SITE(159900)))))); }); add(t249449, Value((0.5 * num(get(e_102090, NM(3773), SITE(159901)))))); }); (num(t249452) * (truthy(({ const Value t249450 = e_102090; ({ const Value t249451[] = {TX(61)}; invoke(t249450, NM(54), SITE(159902), t249451, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// function 150509
Value w17686(const Call& c) { (void)c;     Value e_102092 = c[0]; 
return Value(({ double t249470 = ({ double t249469 = ({ Value t249466 = ({ const Value t249462 = e_102092; ({ const Value t249463[] = {TX(97), TX(8137), TX(1882), TX(214), TX(1982), TX(1831), TX(61)}; invoke(t249462, NM(54), SITE(159909), t249463, uint32_t(7)); }); }); (num(t249466) * (truthy(({ const Value t249464 = e_102092; ({ const Value t249465[] = {TX(1828)}; invoke(t249464, NM(54), SITE(159910), t249465, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t249469 * num(({ const Value t249467 = e_102092; ({ const Value t249468[] = {Value((-3.0)), Value(2.0)}; invoke(t249467, NM(405), SITE(159911), t249468, uint32_t(2)); }); }))); }); (t249470 * (truthy(get(e_102092, NM(1794), SITE(159912))) ? 0.5 : 1.4)); }));
}
// function 150516
Value w17693(const Call& c) { (void)c;     Value e_102099 = c[0]; 
return Value(({ Value t249515 = ({ const Value t249511 = e_102099; ({ const Value t249512[] = {TX(97), TX(1982), TX(8133), TX(1934), TX(1882)}; invoke(t249511, NM(54), SITE(159933), t249512, uint32_t(5)); }); }); (num(t249515) * ({ double t249514 = ({ double t249513 = (num(get(e_102099, NM(3773), SITE(159934))) * 1.6); (t249513 + (num(get(e_102099, NM(3774), SITE(159935))) * 1.3)); }); (t249514 + (0.2 * num(get(e_102099, NM(293), SITE(159936))))); })); }));
}
// function 150682
Value w17787(const Call& c) { (void)c;   const Value tags_102201 = c.fn->held_()[0];  Value q2_102213 = c[0]; 
return ({ const Value t250265 = tags_102201; ({ const Value t250266[] = {q2_102213}; invoke(t250265, NM(58), SITE(160399), t250266, uint32_t(1)); }); });
}
// guests 151596
Value w17897(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value list5_102645 = c[0]; Value state4_102646 = c[1]; 
if (truthy(({ const Value t251853 = get(self, NM(1061), SITE(161906)); truthy(t251853) ? t251853 : Value(less(get(self, NM(218), SITE(161907)), Value(0.1), 0)); }))) {
{
(void)({ const Value t251854 = get(self, NM(1431), SITE(161908)); invoke(t251854, NM(199), SITE(161909), nullptr, uint32_t(0)); });
(void)({ const Value t251855 = null; set(self, NM(125), t251855, SITE(161910)); t251855; });
return undefined;
}
}
if (truthy(list5_102645)) {
{
for (Walk t251856(list5_102645); t251856.next();) { Value g_102652 = t251856.now();
{
Box* q2_102653 = box(({ const Value t251857 = get(self, NM(1431), SITE(161911)); ({ const Value t251858[] = {g_102652}; invoke(t251857, NM(197), SITE(161912), t251858, uint32_t(1)); }); }));
if (!truthy(q2_102653->v)) {
(void)({ const Value t251859 = get(self, NM(1431), SITE(161913)); ({ const Value t251860[] = {g_102652, (q2_102653->v = made(SHAPE(2404), {Value((less(({ const Value t251861 = self; invoke(t251861, NM(1305), SITE(161914), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.45) : 0.45)), Value((6.0 * num(({ const Value t251862 = self; invoke(t251862, NM(1305), SITE(161915), nullptr, uint32_t(0)); }))))}))}; invoke(t251859, NM(200), SITE(161916), t251860, uint32_t(2)); }); });
}
Value C7_102654 = Value(function(w17898, "C7", 3, {Value(reinterpret_cast<uint64_t>(q2_102653), 0), self}, 2));
if (((!truthy(get(q2_102653->v, NM(458), SITE(161917))) && less(get(g_102652, NM(188), SITE(161918)), Value(9.0), 0)) && less(get(g_102652, NM(153), SITE(161919)), Value(0.0), 0))) {
{
(void)({ const bool t251863 = true; set(q2_102653->v, NM(458), Value(t251863), SITE(161920)); t251863; });
(void)({ const Value t251864[] = {TX(4816), Value(0.0), Value((-13.0))}; call(C7_102654, undefined, t251864, uint32_t(3)); });
}
}
if (truthy(get(g_102652, NM(2067), SITE(161921)))) {
(void)({ Value t251869 = q2_102653->v; ({ const bool t251868 = ({ Value t251867 = q2_102653->v; ({ const bool t251866 = ({ const bool t251865 = true; set(q2_102653->v, NM(706), Value(t251865), SITE(161922)); t251865; }); set(t251867, NM(388), Value(t251866), SITE(161923)); t251866; }); }); set(t251869, NM(581), Value(t251868), SITE(161924)); t251868; }); });
}
if (((!truthy(get(q2_102653->v, NM(581), SITE(161925))) && less(get(g_102652, NM(153), SITE(161926)), Value(0.6), 1)) && !truthy(get(g_102652, NM(1070), SITE(161927))))) {
{
(void)({ const bool t251870 = true; set(q2_102653->v, NM(581), Value(t251870), SITE(161928)); t251870; });
(void)({ const Value t251871[] = {TX(1458), Value(0.0), Value((-14.0))}; call(C7_102654, undefined, t251871, uint32_t(3)); });
(void)({ const Value t251872[] = {(less(({ const Value t251873 = self; invoke(t251873, NM(1305), SITE(161929), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1397) : TX(1496)), add(Value(1.4), ({ const Value t251874 = self; invoke(t251874, NM(1305), SITE(161930), nullptr, uint32_t(0)); })), Value((-12.0))}; call(C7_102654, undefined, t251872, uint32_t(3)); });
}
}
if (truthy(({ const Value t251878 = ({ const Value t251877 = ({ const Value t251875 = get(q2_102653->v, NM(581), SITE(161931)); !truthy(t251875) ? t251875 : Value(!truthy(get(q2_102653->v, NM(388), SITE(161932)))); }); !truthy(t251877) ? t251877 : Value(({ Value t251876 = get(g_102652, NM(153), SITE(161933)); less(t251876, add(Value(24.0), get(q2_102653->v, NM(248), SITE(161934))), 1); })); }); !truthy(t251878) ? t251878 : Value(!truthy(get(g_102652, NM(1070), SITE(161935)))); }))) {
{
(void)({ const bool t251879 = true; set(q2_102653->v, NM(388), Value(t251879), SITE(161936)); t251879; });
if (less(({ const Value t251880 = self; invoke(t251880, NM(1305), SITE(161937), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t251881 = self; ({ const Value t251882[] = {TX(1467), Value(0.0), Value((-20.0)), made(SHAPE(2352), {Value(0.5), Value(0.3)})}; invoke(t251881, NM(3732), SITE(161938), t251882, uint32_t(4)); }); });
}
}
}
if (truthy(({ const bool t251883 = !truthy(get(q2_102653->v, NM(706), SITE(161939))); !t251883 ? Value(t251883) : get(g_102652, NM(1070), SITE(161940)); }))) {
{
(void)({ const bool t251884 = true; set(q2_102653->v, NM(706), Value(t251884), SITE(161941)); t251884; });
(void)({ const Value t251885[] = {(less(({ const Value t251886 = self; invoke(t251886, NM(1305), SITE(161942), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1397) : TX(1496)), Value(0.0), Value((-12.0))}; call(C7_102654, undefined, t251885, uint32_t(3)); });
(void)({ const Value t251887[] = {TX(1475), Value(0.9), Value((-14.0))}; call(C7_102654, undefined, t251887, uint32_t(3)); });
(void)({ const Value t251888[] = {TX(4793), Value(2.6), Value((-14.0))}; call(C7_102654, undefined, t251888, uint32_t(3)); });
}
}
}
}
for (Walk t251889(({ const Value t251890 = get(self, NM(1431), SITE(161943)); invoke(t251890, NM(469), SITE(161944), nullptr, uint32_t(0)); })); t251889.next();) { Value g_102658 = t251889.now();
if (!truthy(({ const Value t251891 = list5_102645; ({ const Value t251892[] = {g_102658}; invoke(t251891, NM(306), SITE(161945), t251892, uint32_t(1)); }); }))) {
(void)({ const Value t251893 = get(self, NM(1431), SITE(161946)); ({ const Value t251894[] = {g_102658}; invoke(t251893, NM(528), SITE(161947), t251894, uint32_t(1)); }); });
}
}
return undefined;
}
}
bool busy3_102647 = (equal(state4_102646, TX(107)) || equal(state4_102646, TX(980)));
if ((busy3_102647 && !truthy(get(self, NM(125), SITE(161948))))) {
(void)({ const Value t251897 = made(SHAPE(2405), {({ Value t251896 = add(get(self, NM(153), SITE(161949)), Value(6.0)); add(t251896, Value((6.0 * num(({ const Value t251895 = self; invoke(t251895, NM(1305), SITE(161950), nullptr, uint32_t(0)); }))))); }), Value(0.0)}); set(self, NM(125), t251897, SITE(161951)); t251897; });
}
Value o_102648 = get(self, NM(125), SITE(161952));
if ((((!truthy(o_102648) || !busy3_102647) || ({ Value t251898 = get(self, NM(153), SITE(161953)); less(t251898, get(o_102648, NM(526), SITE(161954)), 0); })) || less(get(o_102648, NM(146), SITE(161955)), Value(3.0), 1))) {
return undefined;
}
({ const Value t251899 = o_102648; const Value t251901 = get(t251899, NM(146), SITE(161956)); const double t251902 = (num(t251901) + 1.0); set(t251899, NM(146), Value(t251902), SITE(161957)); t251902; });
(void)({ const Value t251905 = ({ Value t251904 = add(get(self, NM(153), SITE(161958)), Value(16.0)); add(t251904, Value((30.0 * num(({ const Value t251903 = self; invoke(t251903, NM(1305), SITE(161959), nullptr, uint32_t(0)); }))))); }); set(o_102648, NM(526), t251905, SITE(161960)); t251905; });
double side7_102649 = (less(({ const Value t251906 = self; invoke(t251906, NM(1305), SITE(161961), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.5) : 0.5); Value C6_102650 = Value(function(w17899, "C6", 3, {Value(side7_102649), self}, 2)); double stay_102651 = (18.0 + (40.0 * num(({ const Value t251907 = self; invoke(t251907, NM(1305), SITE(161962), nullptr, uint32_t(0)); }))));
(void)({ const Value t251908[] = {TX(4816), Value(0.0), Value((-13.0))}; call(C6_102650, undefined, t251908, uint32_t(3)); });
(void)({ const Value t251909[] = {TX(1458), Value(6.6), Value((-14.0))}; call(C6_102650, undefined, t251909, uint32_t(3)); });
(void)({ const Value t251910[] = {TX(1397), Value(8.4), Value((-12.0))}; call(C6_102650, undefined, t251910, uint32_t(3)); });
if (less(({ const Value t251911 = self; invoke(t251911, NM(1305), SITE(161963), nullptr, uint32_t(0)); }), Value(0.6), 0)) {
(void)({ const Value t251912 = self; ({ const Value t251913[] = {TX(1467), Value(14.0), Value((-20.0)), made(SHAPE(2406), {Value(0.5), Value(0.3), TX(3386)})}; invoke(t251912, NM(3732), SITE(161964), t251913, uint32_t(4)); }); });
}
(void)({ const Value t251914[] = {TX(1496), Value(stay_102651), Value((-12.0))}; call(C6_102650, undefined, t251914, uint32_t(3)); });
(void)({ const Value t251915[] = {TX(1475), Value((stay_102651 + 0.9)), Value((-14.0))}; call(C6_102650, undefined, t251915, uint32_t(3)); });
(void)({ const Value t251916[] = {TX(4793), Value((stay_102651 + 2.6)), Value((-14.0))}; call(C6_102650, undefined, t251916, uint32_t(3)); });
return undefined;
}
// function 152677
Value w18015(const Call& c) { (void)c;      
return Value(object());
}
// function 152838
Value w18054(const Call& c) { (void)c;     Value c2_103241 = c[0]; 
return get(c2_103241, NM(595), SITE(163669));
}
// function 153325
Value w18138(const Call& c) { (void)c;   const Value l_103472 = c.fn->held_()[0];  Value n3_103478 = c[0]; 
return ({ const Value t254475 = l_103472; ({ const Value t254476[] = {Value(function(w18139, "", 3, {n3_103478}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t254475, NM(470), SITE(164375), t254476, uint32_t(2)); }); });
}
// paint 154148
Value w18181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103832 = c[0]; Value light5_103833 = c[1]; 
Value x_103834 = ({ const Value t255556 = get(self, NM(78), SITE(165135)); invoke(t255556, NM(1224), SITE(165136), nullptr, uint32_t(0)); });
if ((!truthy(x_103834) || ({ Value t255557 = get(self, NM(141), SITE(165137)); equal(t255557, ({ 0.0; undefined; })); }))) {
return undefined;
}
const Value t255558 = get(self, NM(78), SITE(165138)); needObject(t255558); Value w_103835 = get(t255558, NM(4), SITE(165139)); Value h4_103836 = get(t255558, NM(203), SITE(165140)); Value v_103837 = get(self, NM(188), SITE(165141));
(void)({ const Value t255559 = self; ({ const Value t255560[] = {w_103835, h4_103836}; invoke(t255559, NM(474), SITE(165142), t255560, uint32_t(2)); }); });
Value s2_103838 = get(self, NM(78), SITE(165143)); Value F7_103839 = (equal(get(x_103834, NM(339), SITE(165145)), Value(true)) ? get(x_103834, NM(312), SITE(165144)) : null); double PW2_103840 = Jround(({ Value t255561 = get(s2_103838, NM(4), SITE(165146)); (num(t255561) * num(get(s2_103838, NM(248), SITE(165147)))); })); double PH2_103841 = Jround(({ Value t255562 = get(s2_103838, NM(203), SITE(165148)); (num(t255562) * num(get(s2_103838, NM(248), SITE(165149)))); })); Value fresh4_103842 = ({ const Value t255565 = ({ const Value t255564 = ({ const Value t255563 = get(s2_103838, NM(2430), SITE(165150)); truthy(t255563) ? t255563 : Value(!truthy(get(self, NM(2490), SITE(165151)))); }); truthy(t255564) ? t255564 : Value(!equal(get(get(self, NM(2490), SITE(165152)), NM(29), SITE(165153)), Value(PW2_103840))); }); truthy(t255565) ? t255565 : Value(!equal(get(get(self, NM(2490), SITE(165154)), NM(42), SITE(165155)), Value(PH2_103841))); });
if (truthy(fresh4_103842)) {
{
(void)({ const bool t255566 = false; set(s2_103838, NM(2430), Value(t255566), SITE(165156)); t255566; });
(void)({ const Value t255569 = ({ const Value t255567 = global(NM(5), SITE(165157)); ({ const Value t255568[] = {TX(19)}; invoke(t255567, NM(41), SITE(165158), t255568, uint32_t(1)); }); }); set(self, NM(2490), t255569, SITE(165159)); t255569; });
(void)({ const double t255570 = PW2_103840; set(get(self, NM(2490), SITE(165160)), NM(29), Value(t255570), SITE(165161)); t255570; });
(void)({ const double t255571 = PH2_103841; set(get(self, NM(2490), SITE(165162)), NM(42), Value(t255571), SITE(165163)); t255571; });
Value b_103848 = ({ const Value t255572 = get(self, NM(2490), SITE(165164)); ({ const Value t255573[] = {TX(20)}; invoke(t255572, NM(43), SITE(165165), t255573, uint32_t(1)); }); });
(void)({ const Value t255574 = b_103848; ({ const Value t255575[] = {get(s2_103838, NM(248), SITE(165166)), Value(0.0), Value(0.0), get(s2_103838, NM(248), SITE(165167)), Value(0.0), Value(0.0)}; invoke(t255574, NM(568), SITE(165168), t255575, uint32_t(6)); }); });
(void)({ const Value t255576 = self; ({ const Value t255577[] = {b_103848, w_103835, h4_103836}; invoke(t255576, NM(446), SITE(165169), t255577, uint32_t(3)); }); });
(void)({ const double t255578 = 0.0; set(self, NM(2785), Value(t255578), SITE(165170)); t255578; });
}
}
if (truthy(({ const bool t255585 = (({ Value t255579 = get(self, NM(154), SITE(165171)); less(t255579, get(self, NM(2785), SITE(165172)), 3); }) || ({ Value t255580 = get(self, NM(2785), SITE(165173)); less(t255580, add(get(self, NM(154), SITE(165174)), Value(1.0)), 1); })); t255585 ? Value(t255585) : ({ const Value t255584 = F7_103839; !truthy(t255584) ? t255584 : Value(({ Value t255583 = ({ const Value t255581 = get(F7_103839, NM(1358), SITE(165175)); ({ const Value t255582[] = {get(self, NM(2490), SITE(165176))}; invoke(t255581, NM(197), SITE(165177), t255582, uint32_t(1)); }); }); !equal(t255583, get(self, NM(1443), SITE(165178))); })); }); }))) {
{
(void)({ const Value t255586 = add(get(self, NM(154), SITE(165179)), Value(0.08)); set(self, NM(2785), t255586, SITE(165180)); t255586; });
if (truthy(F7_103839)) {
(void)({ const Value t255587 = self; ({ const Value t255588[] = {F7_103839, t_103832}; invoke(t255587, NM(2749), SITE(165181), t255588, uint32_t(2)); }); });
} else {
(void)({ const Value t255589 = self; ({ Arr* t255590 = array(3); t255590->push(({ const Value t255591 = get(self, NM(2490), SITE(165182)); ({ const Value t255592[] = {TX(20)}; invoke(t255591, NM(43), SITE(165183), t255592, uint32_t(1)); }); })); t255590->push(t_103832); spread(t255590, get(self, NM(367), SITE(165184))); const Value t255590r = invoke(t255589, NM(2033), SITE(165185), t255590->a, uint32_t(t255590->n)); keep(t255590); t255590r; }); });
}
}
}
(void)({ const Value t255593 = x_103834; invoke(t255593, NM(35), SITE(165186), nullptr, uint32_t(0)); });
(void)({ const Value t255594 = x_103834; ({ const Value t255595[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t255594, NM(568), SITE(165187), t255595, uint32_t(6)); }); });
(void)({ const Value t255596 = x_103834; ({ const Value t255597[] = {get(self, NM(2490), SITE(165188)), Value(0.0), Value(0.0)}; invoke(t255596, NM(47), SITE(165189), t255597, uint32_t(3)); }); });
(void)({ const Value t255598 = x_103834; invoke(t255598, NM(40), SITE(165190), nullptr, uint32_t(0)); });
(void)({ const Value t255599 = self; ({ const Value t255600[] = {x_103834}; invoke(t255599, NM(2077), SITE(165191), t255600, uint32_t(1)); }); });
(void)({ const Value t255601 = self; ({ const Value t255602[] = {x_103834}; invoke(t255601, NM(3184), SITE(165192), t255602, uint32_t(1)); }); });
Value A3_103843 = ({ Value t255603 = G.ART_971; element(t255603, get(self, NM(141), SITE(165193))); }); Value X_103844 = get(v_103837, NM(114), SITE(165194)); bool bike2_103845 = equal(get(get(self, NM(2067), SITE(165195)), NM(57), SITE(165196)), TX(1555)); Value whirl_103846 = ({ const Value t255604[] = {Value(((num(get(self, NM(1045), SITE(165197))) - 12.0) / 20.0))}; call(G.clamp23_4905, undefined, t255604, uint32_t(1)); });
(void)({ Value t255608 = ({ const Value t255605[] = {Value((num(({ Value t255606 = get(A3_103843, NM(665), SITE(165198)); add(t255606, get(A3_103843, NM(716), SITE(165199))); })) / 2.0))}; call(X_103844, undefined, t255605, uint32_t(1)); }); double t255609 = (num(get(v_103837, NM(8), SITE(165200))) - 1.0); double t255610 = ({ double t255607 = (num(lengthOf(A3_103843, SITE(165201))) * 0.55); (t255607 * num(get(v_103837, NM(164), SITE(165202)))); }); double t255611 = (0.13 * num(get(v_103837, NM(164), SITE(165203)))); f1856(x_103834, t255608, Value(t255609), Value(t255610), Value(t255611), listed({Value(6.0), Value(9.0), Value(11.0)}), Value(0.62)); });
(void)({ const Value t255612 = self; ({ const Value t255613[] = {x_103834}; invoke(t255612, NM(450), SITE(165204), t255613, uint32_t(1)); }); });
(void)({ const Value t255614 = self; ({ const Value t255615[] = {x_103834, t_103832}; invoke(t255614, NM(3879), SITE(165205), t255615, uint32_t(2)); }); });
(void)({ const Value t255616 = self; ({ const Value t255617[] = {x_103834, Value(true)}; invoke(t255616, NM(853), SITE(165206), t255617, uint32_t(2)); }); });
(void)({ const Value t255618 = self; ({ const Value t255619[] = {x_103834}; invoke(t255618, NM(3880), SITE(165207), t255619, uint32_t(1)); }); });
Value sc_103847 = get(self, NM(2067), SITE(165208));
(void)({ const Value t255620 = sc_103847; ({ const Value t255621[] = {x_103834, v_103837}; invoke(t255620, NM(1422), SITE(165209), t255621, uint32_t(2)); }); });
if (less(get(sc_103847, NM(449), SITE(165210)), Value(1.0), 1)) {
(void)({ const Value t255622 = sc_103847; ({ const Value t255623[] = {x_103834, ({ const Value t255624[] = {get(sc_103847, NM(255), SITE(165211))}; call(X_103844, undefined, t255624, uint32_t(1)); }), get(v_103837, NM(8), SITE(165212)), get(v_103837, NM(164), SITE(165213)), get(self, NM(2490), SITE(165214))}; invoke(t255622, NM(538), SITE(165215), t255623, uint32_t(5)); }); });
}
(void)({ const Value t255625 = sc_103847; ({ const Value t255626[] = {x_103834, v_103837, made(SHAPE(2452), {light5_103833, whirl_103846, Value(0.0)})}; invoke(t255625, NM(1072), SITE(165216), t255626, uint32_t(3)); }); });
(void)({ const Value t255627 = sc_103847; ({ const Value t255628[] = {x_103834, v_103837}; invoke(t255627, NM(387), SITE(165217), t255628, uint32_t(2)); }); });
if (truthy(get(get(self, NM(1692), SITE(165218)), NM(2538), SITE(165219)))) {
(void)({ const Value t255629 = self; ({ const Value t255630[] = {x_103834}; invoke(t255629, NM(2057), SITE(165220), t255630, uint32_t(1)); }); });
}
(void)({ const Value t255631 = self; ({ const Value t255632[] = {x_103834, Value(false)}; invoke(t255631, NM(853), SITE(165221), t255632, uint32_t(2)); }); });
if ((bike2_103845 || equal(get(sc_103847, NM(57), SITE(165222)), TX(144)))) {
for (Walk t255633(listed({({ const Value t255634 = get(A3_103843, NM(588), SITE(165223)); ({ const Value t255635[] = {Value((-1.0))}; invoke(t255634, NM(54), SITE(165224), t255635, uint32_t(1)); }); })})); t255633.next();) { Value a2_103849 = t255633.now();
for (Walk t255636(listed({Value((-1.0)), Value(1.0)})); t255636.next();) { Value d_103850 = t255636.now();
{
Value q2_103851 = ({ const Value t255637[] = {({ Value t255639 = ({ Value t255638 = get(a2_103849, NM(7), SITE(165225)); add(t255638, (bike2_103845 ? Value(0.0) : get(sc_103847, NM(255), SITE(165226)))); }); add(t255639, Value(((num(d_103850) * num(get(a2_103849, NM(158), SITE(165227)))) * 0.82))); })}; call(X_103844, undefined, t255637, uint32_t(1)); }); double s3_103852 = (0.2 * num(get(v_103837, NM(164), SITE(165228))));
(void)({ const Value t255640 = (bike2_103845 ? TX(3984) : TX(14288)); set(x_103834, NM(27), t255640, SITE(165229)); t255640; });
(void)({ const Value t255641 = G.INK8_4908; set(x_103834, NM(179), t255641, SITE(165230)); t255641; });
(void)({ const double t255642 = 0.9; set(x_103834, NM(183), Value(t255642), SITE(165231)); t255642; });
(void)({ const Value t255643 = x_103834; invoke(t255643, NM(180), SITE(165232), nullptr, uint32_t(0)); });
(void)({ const Value t255644 = x_103834; ({ const Value t255645[] = {Value((num(q2_103851) - ({ double t255646 = (num(d_103850) * 0.02); (t255646 * num(get(v_103837, NM(164), SITE(165233)))); }))), get(v_103837, NM(8), SITE(165234))}; invoke(t255644, NM(187), SITE(165235), t255645, uint32_t(2)); }); });
(void)({ const Value t255647 = x_103834; ({ const Value t255648[] = {add(q2_103851, Value((num(d_103850) * s3_103852))), get(v_103837, NM(8), SITE(165236))}; invoke(t255647, NM(186), SITE(165237), t255648, uint32_t(2)); }); });
(void)({ const Value t255649 = x_103834; ({ const Value t255650[] = {add(q2_103851, Value((num(d_103850) * s3_103852))), Value(({ Value t255651 = get(v_103837, NM(8), SITE(165238)); (num(t255651) - (0.05 * num(get(v_103837, NM(164), SITE(165239))))); }))}; invoke(t255649, NM(186), SITE(165240), t255650, uint32_t(2)); }); });
(void)({ const Value t255652 = x_103834; ({ const Value t255653[] = {add(q2_103851, Value(({ double t255654 = (num(d_103850) * 0.06); (t255654 * num(get(v_103837, NM(164), SITE(165241)))); }))), Value(({ Value t255655 = get(v_103837, NM(8), SITE(165242)); (num(t255655) - (0.17 * num(get(v_103837, NM(164), SITE(165243))))); }))}; invoke(t255652, NM(186), SITE(165244), t255653, uint32_t(2)); }); });
(void)({ const Value t255656 = x_103834; invoke(t255656, NM(185), SITE(165245), nullptr, uint32_t(0)); });
(void)({ const Value t255657 = x_103834; invoke(t255657, NM(182), SITE(165246), nullptr, uint32_t(0)); });
(void)({ const Value t255658 = x_103834; invoke(t255658, NM(184), SITE(165247), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t255659 = self; ({ const Value t255660[] = {x_103834}; invoke(t255659, NM(3881), SITE(165248), t255660, uint32_t(1)); }); });
(void)({ const Value t255661 = self; ({ const Value t255662[] = {x_103834, w_103835}; invoke(t255661, NM(2166), SITE(165249), t255662, uint32_t(2)); }); });
return undefined;
}
// function 154737
Value w18267(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_104179 = c.fn->held_()[0]; const double warm16_104194 = num(c.fn->held_()[1]); const double li_104209 = num(c.fn->held_()[2]); const Value hz_104191 = c.fn->held_()[3]; const Value here3_104180 = c.fn->held_()[4];  Value q2_104242 = c[0]; 
return ({ const Value t256726[] = {({ const Value t256727[] = {({ const Value t256728 = L3_104179; ({ const Value t256729[] = {q2_104242}; invoke(t256728, NM(297), SITE(166160), t256729, uint32_t(1)); }); }), q2_104242, Value(((warm16_104194 + 0.05) * li_104209))}; call(G.mixc2_1897, undefined, t256727, uint32_t(3)); }), get(L3_104179, NM(303), SITE(166161)), Value((Jround((num(f18256(Value(3.0), here3_104180)) * 20.0)) / 20.0))}; call(G.mixc2_1897, undefined, t256726, uint32_t(3)); });
}
// roam 154853
Value w18274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_104337 = c[0]; Value far7_104338 = c[1]; Value t256807 = c[2]; if (t256807.undef()) t256807 = Value(1.0); Value k_104339 = t256807; Value t256808 = c[3]; if (t256808.undef()) t256808 = Value(0.0); Value y02_104340 = t256808; 
Value K_104341 = get(self, NM(1130), SITE(166211)); Value P15_104342 = get(self, NM(794), SITE(166212)); Value L3_104343 = get(K_104341, NM(192), SITE(166213)); Value line9_104344 = ({ const Value t256809[] = {get(K_104341, NM(49), SITE(166214)), Value(0.7)}; call(G.css2_1896, undefined, t256809, uint32_t(2)); }); Value lk_104345 = ({ Value t256810 = add(get(self, NM(3889), SITE(166215)), TX(333)); add(t256810, Value(Jround((num(get(L3_104343, NM(224), SITE(166216))) * 40.0)))); }); Value I2_104346 = (equal(({ Value t256815; t256815 = ({ const Value t256816 = get(self, NM(1483), SITE(166222)); if (t256816.none()) goto L256814; get(t256816, NM(164), SITE(166223)); }); L256814: t256815; }), lk_104345) ? get(self, NM(1483), SITE(166217)) : ({ const Value t256813 = ({ const Value t256811 = global(NM(51), SITE(166218)); ({ const Value t256812[] = {construct(global(NM(423), SITE(166219)), nullptr, uint32_t(0)), made(SHAPE(188), {lk_104345})}; invoke(t256811, NM(454), SITE(166220), t256812, uint32_t(2)); }); }); set(self, NM(1483), t256813, SITE(166221)); t256813; })); Value tone3_104347 = Value(function(w18275, "tone3", 1, {I2_104346, L3_104343}, 2));
if ((!truthy(get(self, NM(586), SITE(166224))) || !truthy(P15_104342))) {
return undefined;
}
Value l_104348 = ({ const Value t256820 = ({ const Value t256818 = ({ const Value t256817 = get(self, NM(586), SITE(166225)); invoke(t256817, NM(75), SITE(166226), nullptr, uint32_t(0)); }); ({ const Value t256819[] = {Value(function(w18276, "", 1, {far7_104338}, 2))}; invoke(t256818, NM(53), SITE(166227), t256819, uint32_t(1)); }); }); ({ const Value t256821[] = {Value(function(w18277, "", 2, {}, 2))}; invoke(t256820, NM(68), SITE(166228), t256821, uint32_t(1)); }); });
for (Walk t256822(l_104348); t256822.next();) { Value q2_104354 = t256822.now();
{
Value x_104355 = undefined; Value y_104356 = undefined; Value m3_104357 = undefined;
if (less(get(q2_104354, NM(143), SITE(166229)), Value((-7.15)), 0)) {
{
double d_104358 = ((-7.15) - num(get(q2_104354, NM(143), SITE(166230))));
(void)(m3_104357 = Value(({ double t256824 = ({ Value t256823 = get(P15_104342, NM(265), SITE(166231)); (num(t256823) * G.Z02_4927); }); (t256824 / (G.Z02_4927 + d_104358)); })));
(void)(x_104355 = ({ const Value t256825 = P15_104342; ({ const Value t256826[] = {get(q2_104354, NM(114), SITE(166232)), Value(d_104358)}; invoke(t256825, NM(323), SITE(166233), t256826, uint32_t(2)); }); }));
(void)(y_104356 = ({ const Value t256827 = P15_104342; ({ const Value t256828[] = {({ const Value t256829 = get(q2_104354, NM(8), SITE(166234)); truthy(t256829) ? t256829 : Value(0.0); }), Value(d_104358)}; invoke(t256827, NM(324), SITE(166235), t256828, uint32_t(2)); }); }));
}
} else {
{
Value u_104359 = ({ const Value t256830[] = {Value((num(add(get(q2_104354, NM(143), SITE(166236)), Value(7.15))) / 3.45))}; call(G.clamp4_256, undefined, t256830, uint32_t(1)); }); Value at15_104360 = listed({get(self, NM(363), SITE(166237)), get(self, NM(218), SITE(166238))});
(void)(m3_104357 = ({ const Value t256831[] = {get(P15_104342, NM(265), SITE(166239)), k_104339, u_104359}; call(G.mix3_257, undefined, t256831, uint32_t(3)); }));
(void)(x_104355 = ({ Value t256837 = ({ Value t256833 = get(get(K_104341, NM(113), SITE(166240)), NM(7), SITE(166241)); add(t256833, Value(({ Value t256832 = get(get(K_104341, NM(113), SITE(166242)), NM(4), SITE(166243)); (num(t256832) * num(get(K_104341, NM(54), SITE(166244)))); }))); }); add(t256837, Value(({ double t256836 = ({ Value t256834 = get(q2_104354, NM(114), SITE(166245)); (num(t256834) - num(get(K_104341, NM(78), SITE(166246)))); }); (t256836 * num(({ const Value t256835[] = {get(P15_104342, NM(265), SITE(166247)), k_104339, u_104359}; call(G.mix3_257, undefined, t256835, uint32_t(3)); }))); }))); }));
(void)(y_104356 = Value(({ Value t256844 = (less(get(q2_104354, NM(143), SITE(166249)), Value((-3.7)), 0) ? ({ const Value t256838[] = {y02_104340, element(at15_104360, 0.0), u_104359}; call(G.mix3_257, undefined, t256838, uint32_t(3)); }) : ({ Value t256841 = element(at15_104360, 1.0); add(t256841, Value((({ Value t256840 = get(q2_104354, NM(143), SITE(166248)); (num(t256840) * ({ Value t256839 = element(at15_104360, 1.0); (num(t256839) - num(element(at15_104360, 0.0))); })); }) / 3.7))); })); (num(t256844) - ({ Value t256843 = ({ const Value t256842 = get(q2_104354, NM(8), SITE(166250)); truthy(t256842) ? t256842 : Value(0.0); }); (num(t256843) * num(m3_104357)); })); })));
}
}
if ((({ Value t256846 = x_104355; less(t256846, Value(({ Value t256845 = get(get(K_104341, NM(113), SITE(166251)), NM(7), SITE(166252)); (num(t256845) - (3.0 * num(m3_104357))); })), 0); }) || ({ Value t256848 = x_104355; less(t256848, ({ Value t256847 = get(K_104341, NM(327), SITE(166253)); add(t256847, Value((3.0 * num(m3_104357)))); }), 1); }))) {
continue;
}
if (truthy(({ const bool t256849 = less(get(L3_104343, NM(292), SITE(166254)), Value(0.05), 1); t256849 ? Value(t256849) : get(get(K_104341, NM(1810), SITE(166255)), NM(279), SITE(166256)); }))) {
{
(void)({ const Value t256850 = glue({TX(14333), Value((truthy(get(get(K_104341, NM(1810), SITE(166258)), NM(279), SITE(166259))) ? 0.3 : (0.28 * num(get(L3_104343, NM(292), SITE(166257)))))), TX(22)}); set(c2_104337, NM(27), t256850, SITE(166260)); t256850; });
(void)({ const Value t256851 = c2_104337; invoke(t256851, NM(180), SITE(166261), nullptr, uint32_t(0)); });
(void)({ const Value t256852 = c2_104337; ({ const Value t256853[] = {x_104355, y_104356, Value(({ double t256859 = (0.4 * num(({ const Value t256858 = ({ Value t256855; t256855 = ({ const Value t256857 = ({ Value t256856 = G.SIZES_3888; element(t256856, get(q2_104354, NM(164), SITE(166262))); }); if (t256857.none()) goto L256854; element(t256857, 0.0); }); L256854: t256855; }); truthy(t256858) ? t256858 : Value(1.0); }))); (t256859 * num(m3_104357)); })), Value((0.09 * num(m3_104357))), Value(0.0), Value(0.0), Value(G.TAU66_4919)}; invoke(t256852, NM(181), SITE(166263), t256853, uint32_t(7)); }); });
(void)({ const Value t256860 = c2_104337; invoke(t256860, NM(182), SITE(166264), nullptr, uint32_t(0)); });
}
}
(void)({ Value t256861 = x_104355; Value t256862 = y_104356; Value t256863 = m3_104357; f4496(c2_104337, t256861, t256862, t256863, q2_104354, tone3_104347, line9_104344, get(self, NM(154), SITE(166265))); });
}
}
return undefined;
}
// wedge2 156693
Value w18455(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_105038 = c.fn->held_()[0]; const Value soft9_105063 = c.fn->held_()[1];  Value X_105199 = c[0]; Value y2_105200 = c[1]; 
return f18452((truthy(get(self, NM(1196), SITE(169694))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_105199, y2_105200, x_105038, soft9_105063);
}
// function 157390
Value w18532(const Call& c) { (void)c;     Value v_105504 = c[0]; 
return element(v_105504, 0.0);
}
// layout3 157861
Value w18569(const Call& c) { Globals& G = *now_; (void)c;     Value t260936 = c[0]; if (t260936.undef()) t260936 = Value(0.0); Value steer2_105708 = t260936; Value t260937 = c[1]; if (t260937.undef()) t260937 = Value(1.0); Value feet4_105709 = t260937; 
Value m3_105710 = element(G.STEERS_5011, steer2_105708); Value x_105711 = (equal(steer2_105708, Value(2.0)) ? TX(14552) : TX(14553));
return (equal(feet4_105709, Value(2.0)) ? ({ Obj* t260938 = object(10); copyInto(t260938, m3_105710); t260938->put(NM(1999), TX(14554)); t260938->put(NM(666), TX(14555)); t260938->put(NM(681), TX(14556)); t260938->put(NM(2611), TX(6871)); t260938->put(NM(73), add(x_105711, TX(306))); t260938->put(NM(1670), add(x_105711, TX(4862))); t260938->put(NM(249), TX(4990)); t260938->put(NM(939), TX(4986)); t260938->put(NM(1760), TX(4987)); Value{t260938}; }) : (equal(feet4_105709, Value(3.0)) ? ({ Obj* t260939 = object(9); copyInto(t260939, m3_105710); t260939->put(NM(1943), TX(4990)); t260939->put(NM(666), TX(14555)); t260939->put(NM(1999), TX(14554)); t260939->put(NM(681), TX(14557)); t260939->put(NM(249), TX(6871)); t260939->put(NM(73), TX(14558)); t260939->put(NM(939), TX(4986)); t260939->put(NM(1760), TX(4987)); Value{t260939}; }) : m3_105710));
}
// beat3 158150
Value w18612(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_105812 = c[0]; 
return Value((Jmod((num(get(self, NM(562), SITE(170976))) * num(f3_105812)), 1.0) < 0.5));
}
// step 158188
Value w18613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105821 = c[0]; Value dt_105822 = c[1]; Value t261323 = c[2]; if (t261323.undef()) t261323 = Value(object()); const Value t261324 = t261323; needObject(t261324); Value t261325 = get(t261324, NM(132), SITE(170977)); if (t261325.undef()) t261325 = Value(true); Value on13_105823 = t261325; Value t261326 = get(t261324, NM(439), SITE(170978)); if (t261326.undef()) t261326 = null; Value road6_105824 = t261326; 
(void)({ const Value t261327 = self; const Value t261329 = get(t261327, NM(562), SITE(170979)); const Value t261330 = add(t261329, dt_105822); set(t261327, NM(562), t261330, SITE(170980)); t261330; });
if ((!truthy(get(get(self, NM(894), SITE(170981)), NM(132), SITE(170982))) || !truthy(get(self, NM(1434), SITE(170983))))) {
{
(void)({ const Value t261331 = null; set(self, NM(38), t261331, SITE(170984)); t261331; });
return ({ const Value t261332 = self; ({ const Value t261333[] = {Value(0.0), Value(0.0)}; invoke(t261332, NM(2387), SITE(170985), t261333, uint32_t(2)); }); });
}
}
Value s2_105825 = Value(0.0); Value w_105826 = Value(0.0);
if (truthy(({ const Value t261334 = on13_105823; !truthy(t261334) ? t261334 : t_105821; }))) {
{
double g_105827 = Jround(num(({ const Value t261335 = get(t_105821, NM(38), SITE(170986)); truthy(t261335) ? t261335 : Value(0.0); })));
if ((((!equal(get(self, NM(38), SITE(170987)), null) && !equal(Value(g_105827), get(self, NM(38), SITE(170988)))) && !(g_105827 == 0.0)) && less(get(t_105821, NM(2391), SITE(170989)), Value(0.0), 1))) {
{
double hard_105830 = ({ Value t261342 = ({ const Value t261336[] = {Value(({ Value t261339 = ({ const Value t261337 = get(t_105821, NM(0), SITE(170990)); truthy(t261337) ? t261337 : Value(0.0); }); (num(t261339) / num(({ const Value t261338 = get(t_105821, NM(1922), SITE(170991)); truthy(t261338) ? t261338 : Value(7000.0); }))); }))}; call(G.clamp30_5017, undefined, t261336, uint32_t(1)); }); (num(t261342) * (0.4 + (0.6 * num(({ const Value t261340[] = {({ const Value t261341 = get(t_105821, NM(722), SITE(170992)); truthy(t261341) ? t261341 : Value(0.0); })}; call(G.clamp30_5017, undefined, t261340, uint32_t(1)); }))))); });
(void)({ const Value t261343 = self; ({ const Value t261344[] = {Value((55.0 + (40.0 * hard_105830))), Value((0.22 + (0.5 * hard_105830))), Value((0.15 + (0.3 * hard_105830)))}; invoke(t261343, NM(1002), SITE(170993), t261344, uint32_t(3)); }); });
}
}
(void)({ const double t261345 = g_105827; set(self, NM(38), Value(t261345), SITE(170994)); t261345; });
bool go4_105828 = (equal(get(t_105821, NM(1820), SITE(170995)), Value(2.0)) && !equal(get(self, NM(1820), SITE(170996)), Value(2.0)));
(void)({ const Value t261346 = get(t_105821, NM(1820), SITE(170997)); set(self, NM(1820), t261346, SITE(170998)); t261346; });
if (go4_105828) {
(void)({ const Value t261347 = self; ({ const Value t261348[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t261347, NM(1002), SITE(170999), t261348, uint32_t(3)); }); });
}
(void)({ const Value t261349 = ({ const Value t261351 = self; ({ const Value t261352[] = {t_105821, dt_105822, road6_105824}; invoke(t261351, NM(3991), SITE(171000), t261352, uint32_t(3)); }); }); const Value t261350 = listOf(t261349); s2_105825 = element(t261350, 0.0); w_105826 = element(t261350, 1.0); t261349; });
(void)({ const Value t261355 = (less(({ Value t261354 = s2_105825; add(t261354, w_105826); }), Value(0.1), 1) ? add(get(self, NM(96), SITE(171001)), dt_105822) : Value(Jmax(0.0, ({ Value t261353 = get(self, NM(96), SITE(171002)); (num(t261353) - (num(dt_105822) * 2.0)); })))); set(self, NM(96), t261355, SITE(171003)); t261355; });
double k_105829 = (1.0 - (0.45 * num(({ const Value t261356[] = {Value(((num(get(self, NM(96), SITE(171004))) - 1.5) / 3.0))}; call(G.clamp30_5017, undefined, t261356, uint32_t(1)); }))));
(void)(s2_105825 = Value((num(s2_105825) * k_105829)));
(void)(w_105826 = Value((num(w_105826) * k_105829)));
}
} else {
(void)({ const Value t261357 = null; set(self, NM(38), t261357, SITE(171005)); t261357; });
}
(void)({ const Value t261360 = ({ const Value t261358 = get(self, NM(1900), SITE(171006)); ({ const Value t261359[] = {Value(function(w18614, "", 1, {self}, 2))}; invoke(t261358, NM(53), SITE(171007), t261359, uint32_t(1)); }); }); set(self, NM(1900), t261360, SITE(171008)); t261360; });
for (Walk t261361(get(self, NM(1900), SITE(171009))); t261361.next();) { Value h4_105832 = t261361.now();
if (({ Value t261362 = get(h4_105832, NM(126), SITE(171010)); less(t261362, get(self, NM(562), SITE(171011)), 2); })) {
{
(void)(s2_105825 = Value(({ Value t261363 = s2_105825; Jmax(num(t261363), num(get(h4_105832, NM(78), SITE(171012)))); })));
(void)(w_105826 = Value(({ Value t261364 = w_105826; Jmax(num(t261364), num(get(h4_105832, NM(4), SITE(171013)))); })));
}
}
}
(void)({ const Value t261365 = self; ({ const Value t261366[] = {({ const Value t261367[] = {Value(({ Value t261368 = s2_105825; (num(t261368) * num(get(self, NM(1434), SITE(171014)))); }))}; call(G.clamp30_5017, undefined, t261367, uint32_t(1)); }), ({ const Value t261369[] = {Value(({ Value t261370 = w_105826; (num(t261370) * num(get(self, NM(1434), SITE(171015)))); }))}; call(G.clamp30_5017, undefined, t261369, uint32_t(1)); })}; invoke(t261365, NM(2387), SITE(171016), t261366, uint32_t(2)); }); });
return undefined;
}
// only 159003
Value w18674(const Call& c) { (void)c;     Value x_105897 = c[0]; 
return get(x_105897, NM(299), SITE(171081));
}
// act 159118
Value w18709(const Call& c) { (void)c;     Value x_105926 = c[0]; Value k_105927 = c[1]; 
if (equal(k_105927, TX(39))) {
(void)({ Value t261448 = get(x_105926, NM(202), SITE(171123)); ({ const double t261447 = ({ const double t261446 = 1.0; set(get(x_105926, NM(202), SITE(171121)), NM(3992), Value(t261446), SITE(171122)); t261446; }); set(t261448, NM(2079), Value(t261447), SITE(171124)); t261447; }); });
}
return undefined;
}
// act 159140
Value w18716(const Call& c) { (void)c;     Value x_105935 = c[0]; Value k_105936 = c[1]; Value D10_105937 = c[2]; 
return f5286(x_105935, k_105936, D10_105937);
}
// then 159316
Value w18776(const Call& c) { Globals& G = *now_; (void)c;     Value x_105984 = c[0]; Value k_105985 = c[1]; 
return (equal(k_105985, TX(3750)) ? listed({listed({TX(2555), TX(15127), TX(3248)}), listed({TX(2), TX(15128)}), listed({TX(2), TX(15129)}), listed({TX(2555), TX(15130), TX(15131)})}) : (equal(k_105985, TX(15122)) ? listed({listed({TX(2), TX(15132)}), listed({TX(2555), TX(15133), TX(15131)}), listed({TX(327), TX(3042)}), listed({TX(2), TX(15134)}), listed({TX(2), glue({TX(15135), G.FOOT3_5031, TX(15136)})})}) : listed({listed({TX(2555), TX(15137), TX(14692)}), listed({TX(327), TX(214)}), listed({TX(2), TX(15138), TX(15139)})})));
}
// act 159368
Value w18792(const Call& c) { (void)c;     Value x_106000 = c[0]; Value k_106001 = c[1]; 
(void)({ const double t261499 = 1.0; set(get(x_106000, NM(202), SITE(171186)), NM(2079), Value(t261499), SITE(171187)); t261499; });
(void)({ const Value t261500 = k_106001; set(get(x_106000, NM(202), SITE(171188)), NM(474), t261500, SITE(171189)); t261500; });
return undefined;
}
// then 159494
Value w18816(const Call& c) { (void)c;     Value x_106027 = c[0]; Value k_106028 = c[1]; 
return ({ Arr* t261524 = array(2); spread(t261524, (equal(k_106028, TX(2273)) ? listed({listed({TX(2), TX(15325), TX(15326)})}) : listed({listed({TX(2), TX(15309)}), listed({TX(2528), TX(15327), TX(15328)})}))); t261524->push(listed({TX(2), TX(15329)})); Value{t261524}; });
}
// ask 159584
Value w18839(const Call& c) { (void)c;     Value x_106060 = c[0]; 
return listed({TX(2), (truthy(get(get(x_106060, NM(202), SITE(171302)), NM(765), SITE(171303))) ? listed({listed({TX(14591), TX(15426), TX(15427)}), listed({TX(9), TX(15428), TX(15429)})}) : listed({listed({TX(9), TX(15430), TX(15431)}), listed({TX(14591), TX(15432), TX(15433)})}))});
}
// function 159705
Value w18879(const Call& c) { (void)c;     Value x_106090 = c[0]; 
return get(get(x_106090, NM(202), SITE(171361)), NM(75), SITE(171362));
}
// out7 159732
Value w18892(const Call& c) { (void)c;     Value x_106103 = c[0]; Value id_106104 = c[1]; 
return Value(({ Value t261582 = ({ const Value t261581 = ({ Value t261579; t261579 = ({ const Value t261580 = element(get(get(x_106103, NM(78), SITE(171398)), NM(2029), SITE(171399)), id_106104); if (t261580.none()) goto L261578; get(t261580, NM(581), SITE(171400)); }); L261578: t261579; }); truthy(t261581) ? t261581 : Value(0.0); }); less(t261582, get(x_106103, NM(1379), SITE(171401)), 1); }));
}
// function 160131
Value w18946(const Call& c) { Globals& G = *now_; (void)c;   const Value i_106197 = c.fn->held_()[0];  Value f3_106198 = c[0]; 
return Value((((!equal(f3_106198, TX(3289)) && !truthy(({ const Value t261706 = ({ const Value t261705 = get(element(G.FAULTS_5092, f3_106198), NM(1091), SITE(171463)); truthy(t261705) ? t261705 : Value(array()); }); ({ const Value t261707[] = {({ const Value t261708[] = {i_106197, f3_106198}; call(G.whose_5093, undefined, t261708, uint32_t(2)); })}; invoke(t261706, NM(306), SITE(171464), t261707, uint32_t(1)); }); }))) && !truthy(({ const Value t261712 = get(element(G.FAULTS_5092, f3_106198), NM(322), SITE(171465)); !truthy(t261712) ? t261712 : Value(!truthy(({ const Value t261709 = get(element(G.FAULTS_5092, f3_106198), NM(322), SITE(171466)); ({ const Value t261710[] = {({ const Value t261711[] = {i_106197, f3_106198}; call(G.whose_5093, undefined, t261711, uint32_t(2)); })}; invoke(t261709, NM(306), SITE(171467), t261710, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_5092, f3_106198), NM(1849), SITE(171468)), TX(2824)) && !truthy(get(element(G.CARS4_5070, i_106197), NM(1998), SITE(171469))))));
}
// roadable 160283
Value w18972(const Call& c) { Globals& G = *now_; (void)c;     Value i_106243 = c[0]; 
return Value((!!truthy(element(G.CARS4_5070, i_106243)) && !truthy(({ const Value t261775 = listed({TX(3097), TX(1491)}); ({ const Value t261776[] = {get(element(G.CARS4_5070, i_106243), NM(57), SITE(171517))}; invoke(t261775, NM(306), SITE(171518), t261776, uint32_t(1)); }); }))));
}
// tellsOf 160486
Value w19038(const Call& c) { (void)c;     Value car3_106374 = c[0]; 
return ({ const Value t262023 = ({ const Value t262021 = get(car3_106374, NM(1992), SITE(171680)); ({ const Value t262022[] = {Value(function(w19039, "", 1, {car3_106374}, 2))}; invoke(t262021, NM(53), SITE(171681), t262022, uint32_t(1)); }); }); ({ const Value t262024[] = {Value(function(w19040, "", 1, {car3_106374}, 2))}; invoke(t262023, NM(16), SITE(171682), t262024, uint32_t(1)); }); });
}
// text 160919
Value w19134(const Call& c) { (void)c;      
return TX(15629);
}
// function 160920
Value w19136(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106485 = c.fn->held_()[0];  Value c2_106486 = c[0]; 
return ({ const Value t262237 = ({ const Value t262236[] = {s2_106485, c2_106486}; call(G.fit2_5238, undefined, t262236, uint32_t(2)); }); !truthy(t262237) ? t262237 : Value(!truthy(get(c2_106486, NM(2000), SITE(171854)))); });
}
// title 160924
Value w19152(const Call& c) { (void)c;      
return TX(15638);
}
// function 161067
Value w19180(const Call& c) { Globals& G = *now_; (void)c;     Value x_106529 = c[0]; 
return Value(equal(get(({ Value t262324 = G.FAULTS_5092; element(t262324, get(x_106529, NM(202), SITE(171927))); }), NM(1777), SITE(171928)), TX(2976)));
}
// testdrive 161070
Value w19182(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106531 = c[0]; Value id_106532 = c[1]; 
(void)({ const Value t262325[] = {s2_106531}; call(G.free2_5247, undefined, t262325, uint32_t(1)); });
Value l_106533 = ({ const Value t262326 = get(s2_106531, NM(1793), SITE(171930)); ({ const Value t262327[] = {Value(function(w19183, "", 1, {id_106532}, 2))}; invoke(t262326, NM(381), SITE(171931), t262327, uint32_t(1)); }); });
(void)({ const Value t262328[] = {({ const Value t262329 = l_106533; !truthy(t262329) ? t262329 : Value(!truthy(get(l_106533, NM(2158), SITE(171932)))); }), TX(15649)}; call(G.need2_5246, undefined, t262328, uint32_t(2)); });
(void)({ const Value t262330[] = {s2_106531}; call(G.evening_5248, undefined, t262330, uint32_t(1)); });
(void)({ const Value t262331 = G.A2_5250; ({ const Value t262332[] = {s2_106531, id_106532}; invoke(t262331, NM(2047), SITE(171933), t262332, uint32_t(2)); }); });
(void)({ const bool t262333 = true; set(l_106533, NM(2158), Value(t262333), SITE(171934)); t262333; });
(void)({ const Value t262341 = ({ Arr* t262334 = array(1); spread(t262334, ({ const Value t262335[] = {({ Arr* t262336 = array(2); spread(t262336, get(l_106533, NM(1976), SITE(171935))); spread(t262336, ({ const Value t262339 = ({ const Value t262337 = get(get(l_106533, NM(1072), SITE(171936)), NM(1992), SITE(171937)); ({ const Value t262338[] = {Value(function(w19184, "", 1, {}, 2))}; invoke(t262337, NM(53), SITE(171938), t262338, uint32_t(1)); }); }); ({ const Value t262340[] = {Value(function(w19185, "", 1, {}, 2))}; invoke(t262339, NM(16), SITE(171939), t262340, uint32_t(1)); }); })); Value{t262336}; })}; construct(global(NM(483), SITE(171940)), t262335, uint32_t(1)); })); Value{t262334}; }); set(l_106533, NM(1976), t262341, SITE(171941)); t262341; });
return undefined;
}
// function 161183
Value w19204(const Call& c) { (void)c;   const Value c2_106589 = c.fn->held_()[0];  Value x_106591 = c[0]; 
return Value(!equal(x_106591, c2_106589));
}
// function 161529
Value w19241(const Call& c) { (void)c;     Value l_106722 = c[0]; 
return get(l_106722, NM(2130), SITE(172625));
}
// home 161814
Value w19264(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106790 = c[0]; 
Value e_106791 = get(s2_106790, NM(2113), SITE(172784));
(void)({ const Value t263462[] = {e_106791, TX(15853)}; call(G.need2_5246, undefined, t263462, uint32_t(2)); });
if ((equal(get(e_106791, NM(1820), SITE(172785)), TX(3387)) || equal(get(e_106791, NM(1820), SITE(172786)), TX(840)))) {
{
(void)({ const Value t263463 = get(e_106791, NM(2117), SITE(172787)); ({ const Value t263464[] = {TX(15854)}; invoke(t263463, NM(2), SITE(172788), t263464, uint32_t(1)); }); });
if (!equal(get(e_106791, NM(57), SITE(172789)), TX(3299))) {
(void)({ const bool t263465 = true; set(e_106791, NM(2225), Value(t263465), SITE(172790)); t263465; });
}
}
}
(void)f5493(s2_106790);
return undefined;
}
// roundPay 162525
Value w19318(const Call& c) { (void)c;     Value s2_106895 = c[0]; Value e_106896 = c[1]; 
double k_106897 = ({ Value t263655 = get(e_106896, NM(1103), SITE(172951)); (num(t263655) - num(get(e_106896, NM(15), SITE(172952)))); });
return (truthy(({ const Value t263659 = ({ Value t263657; t263657 = ({ const Value t263658 = get(e_106896, NM(2097), SITE(172956)); if (t263658.none()) goto L263656; lengthOf(t263658, SITE(172957)); }); L263656: t263657; }); !truthy(t263659) ? t263659 : Value((k_106897 > 0.0)); })) ? glue({TX(15892), f19319(element(get(e_106896, NM(2097), SITE(172953)), (k_106897 - 1.0)), s2_106895, e_106896), TX(15893), f19319(element(get(e_106896, NM(2097), SITE(172954)), k_106897), s2_106895, e_106896), TX(2873), (truthy(get(e_106896, NM(1999), SITE(172955))) ? TX(15894) : TX(2))}) : TX(2));
}
// function 162986
Value w19351(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106960 = c.fn->held_()[0]; const Value s2_106961 = c.fn->held_()[1];  Value v_106963 = c[0]; 
return ({ const Value t263796[] = {(truthy(get(q2_106960, NM(1054), SITE(173113))) ? v_106963 : ({ const Value t263797[] = {s2_106961, v_106963}; call(G.pays_5306, undefined, t263797, uint32_t(2)); }))}; call(G.money_5059, undefined, t263796, uint32_t(1)); });
}
// function 163226
Value w19504(const Call& c) { Globals& G = *now_; (void)c;     Value m3_107254 = c[0]; 
return (G.LANDS8_5329 = ({ const Value t265168 = get(m3_107254, NM(4027), SITE(174515)); truthy(t265168) ? t265168 : Value(array()); }));
}
// honk 163468
Value w19542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_107357 = c[0]; 
const Value t265540 = get(self, NM(3636), SITE(174984)); needObject(t265540); Value host4_107358 = get(t265540, NM(2267), SITE(174985)); Value S37_107359 = get(t265540, NM(766), SITE(174986));
if ((!truthy(n3_107357) && !truthy(get(self, NM(4036), SITE(174987))))) {
return undefined;
}
(void)({ const Value t265541[] = {get(self, NM(4037), SITE(174989))}; call(global(NM(1250), SITE(174988)), undefined, t265541, uint32_t(1)); });
if (truthy(n3_107357)) {
{
(void)({ const Value t265543 = ({ const Value t265542 = global(NM(576), SITE(174990)); invoke(t265542, NM(577), SITE(174991), nullptr, uint32_t(0)); }); set(self, NM(4036), t265543, SITE(174992)); t265543; });
(void)f19543(76.0, n3_107357, host4_107358);
(void)f19543(75.0, Value(1.0), host4_107358);
}
} else {
if (truthy(get(self, NM(4036), SITE(174993)))) {
{
double t_107363 = ({ Value t265545 = add(get(self, NM(4036), SITE(174994)), Value(450.0)); (num(t265545) - num(({ const Value t265544 = global(NM(576), SITE(174995)); invoke(t265544, NM(577), SITE(174996), nullptr, uint32_t(0)); }))); });
if ((t_107363 > 0.0)) {
{
(void)({ const Value t265547 = ({ const Value t265546[] = {Value(function(w19544, "", 0, {self}, 2)), Value(t_107363)}; call(global(NM(579), SITE(174997)), undefined, t265546, uint32_t(2)); }); set(self, NM(4037), t265547, SITE(174998)); t265547; });
return undefined;
}
}
(void)({ const double t265548 = 0.0; set(self, NM(4036), Value(t265548), SITE(174999)); t265548; });
(void)f19543(75.0, Value(0.0), host4_107358);
(void)({ const Value t265550 = ({ const Value t265549[] = {Value(function(w19545, "", 0, {S37_107359, host4_107358}, 2)), Value(900.0)}; call(global(NM(579), SITE(175000)), undefined, t265549, uint32_t(2)); }); set(self, NM(4037), t265550, SITE(175001)); t265550; });
}
}
}
return undefined;
}
// dayOf4 163766
Value w19576(const Call& c) { Globals& G = *now_; (void)c;     Value h4_107436 = c[0]; 
return ({ const Value t265737[] = {Value(((std::sin(({ double t265738 = ((num(h4_107436) - 6.6) / 24.0); (t265738 * G.TAU29_1756); })) + 0.2) / 0.55))}; call(G.clamp8_1757, undefined, t265737, uint32_t(1)); });
}
// function 164154
Value w19599(const Call& c) { (void)c;     Value c2_107478 = c[0]; 
if (equal(get(get(c2_107478, NM(78), SITE(175355)), NM(2246), SITE(175356)), TX(3887))) {
return undefined;
}
(void)({ const Value t265830 = c2_107478; ({ const Value t265831[] = {TX(3866), Value(function(w19600, "", 1, {c2_107478}, 2))}; invoke(t265830, NM(2286), SITE(175357), t265831, uint32_t(2)); }); });
return undefined;
}
// function 165471
Value w19775(const Call& c) { (void)c;   const Value c2_107900 = c.fn->held_()[0]; const Value near13_107896 = c.fn->held_()[1]; const Value R5_107901 = c.fn->held_()[2]; const double deck4_107899 = num(c.fn->held_()[3]);  Value p_107902 = c[0]; 
return ({ const Value t266911 = p_107902; ({ const Value t266912[] = {c2_107900, Value(0.0), Value(function(w19776, "", 1, {near13_107896, R5_107901, Value(deck4_107899)}, 2))}; invoke(t266911, NM(458), SITE(176246), t266912, uint32_t(3)); }); });
}
// function 165812
Value w19836(const Call& c) { Globals& G = *now_; (void)c;   const Value i_108072 = c.fn->held_()[0]; const Value h4_108081 = c.fn->held_()[1]; const Value t_108076 = c.fn->held_()[2]; const Value pull2_108077 = c.fn->held_()[3]; const Value d_108079 = c.fn->held_()[4];  Value p2_108083 = c[0]; 
return ({ const Value t267305[] = {p2_108083, (equal(i_108072, ({ 0.0; undefined; })) ? Value(({ double t267306 = (G.BEAM2_5414 - 0.7); Jmin(t267306, num(add(h4_108081, Value(0.3)))); })) : h4_108081), Value(0.0), t_108076, pull2_108077, d_108079}; call(G.blockAt_5448, undefined, t267305, uint32_t(6)); });
}
// at 165895
Value w19850(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108111 = c.fn->held_()[0]; const Value t0_108112 = c.fn->held_()[1]; const double x_108110 = num(c.fn->held_()[2]);  Value t_108113 = c[0]; 
return made(SHAPE(2664), {({ const Value t267364 = w_108111; ({ const Value t267365[] = {t_108113}; invoke(t267364, NM(54), SITE(176622), t267365, uint32_t(1)); }); }), (truthy(({ const Value t267366[] = {t_108113, add(t0_108112, Value(1.4)), add(t0_108112, Value(4.0))}; call(G.on4_5407, undefined, t267366, uint32_t(3)); })) ? listed({Value(function(w19851, "", 1, {Value(x_108110)}, 2))}) : Value(array()))});
}
// has 166036
Value w19910(const Call& c) { Globals& G = *now_; (void)c;      
return G.has9_5507;
}
// still 166044
Value w19918(const Call& c) { Globals& G = *now_; (void)c;      
return G.still10_7455;
}
// function 166704
Value w19995(const Call& c) { (void)c;   const Value p_108345 = c.fn->held_()[0];  const Value t268084 = listOf(c[0]); Value c2_108353 = element(t268084, 0.0); Value a2_108354 = element(t268084, 1.0); Value b_108355 = element(t268084, 2.0); Value q2_108356 = element(t268084, 3.0); 
return ({ const Value t268085 = p_108345; ({ const Value t268086[] = {q2_108356, a2_108354, b_108355, Value(0.075), c2_108353}; invoke(t268085, NM(153), SITE(177187), t268086, uint32_t(5)); }); });
}
// function 167136
Value w20016(const Call& c) { (void)c;   const Value d_108408 = c.fn->held_()[0];  Value q2_108413 = c[0]; 
return Value(double(i32((num(q2_108413) * (0.2 + (0.8 * num(d_108408))))) | i32(0.0)));
}
// function 167543
Value w20109(const Call& c) { (void)c;      
return Value(1.0);
}
// function 167846
Value w20149(const Call& c) { (void)c;     Value c2_108730 = c[0]; 
double a2_108731 = (std::sin((num(get(c2_108730, NM(153), SITE(177952))) * 0.9)) * 0.05);
(void)({ const Value t269265 = get(c2_108730, NM(254), SITE(177953)); ({ const Value t269266[] = {({ const Value t269267 = c2_108730; ({ const Value t269268[] = {Value((num(get(get(c2_108730, NM(794), SITE(177954)), NM(160), SITE(177955))) - 0.1))}; invoke(t269267, NM(114), SITE(177956), t269268, uint32_t(1)); }); }), Value(({ Value t269269 = get(get(c2_108730, NM(561), SITE(177957)), NM(119), SITE(177958)); (num(t269269) - (2.6 * num(get(get(c2_108730, NM(561), SITE(177959)), NM(164), SITE(177960))))); })), Value(function(w20150, "", 1, {c2_108730, Value(a2_108731)}, 2))}; invoke(t269265, NM(54), SITE(177961), t269266, uint32_t(3)); }); });
return undefined;
}
// function 169255
Value w20272(const Call& c) { Globals& G = *now_; (void)c;     const Value t269993 = listOf(c[0]); Value t_109092 = element(t269993, 0.0); Value k_109093 = element(t269993, 1.0); Value dB_109094 = element(t269993, 2.0); Value at15_109095 = element(t269993, 3.0); Value to2_109096 = element(t269993, 4.0); 
return listed({Value(Jmax(0.0, (num(t_109092) - G.HALF8_5616))), k_109093, dB_109094, at15_109095, ({ const Value t269994 = to2_109096; !truthy(t269994) ? t269994 : Value((num(to2_109096) - G.HALF8_5616)); })});
}
// function 169821
Value w20360(const Call& c) { Globals& G = *now_; (void)c;     Value p3_109320 = c[0]; 
return ({ const Value t270510[] = {p3_109320, Value(0.17), TX(3828)}; call(G.spanner_1798, undefined, t270510, uint32_t(3)); });
}
// function 169934
Value w20390(const Call& c) { (void)c;     Value q2_109417 = c[0]; Value n3_109418 = c[1]; 
return Value((Jmod(num(n3_109418), 3.0) < 2.0));
}
// function 169963
Value w20413(const Call& c) { Globals& G = *now_; (void)c;     Value r_109433 = c[0]; 
return listed({r_109433, ({ const Value t270780 = get(element(G.OWN9_5582, r_109433), NM(4085), SITE(179041)); truthy(t270780) ? t270780 : Value(array()); })});
}
// function 170480
Value w20472(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_109597 = c[0]; 
return add(v_109597, get(self, NM(1069), SITE(179470)));
}
// w 170930
Value w20525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t271987 = ({ const Value t271986 = ({ Value t271981; t271981 = ({ const Value t271982 = get(self, NM(78), SITE(180198)); if (t271982.none()) goto L271980; get(t271982, NM(4), SITE(180199)); }); L271980: t271981; }); truthy(t271986) ? t271986 : ({ Value t271984; t271984 = ({ const Value t271985 = get(self, NM(198), SITE(180200)); if (t271985.none()) goto L271983; element(t271985, 0.0); }); L271983: t271984; }); }); truthy(t271987) ? t271987 : Value(0.0); });
}
// function 170972
Value w20537(const Call& c) { (void)c;     Value a2_109768 = c[0]; Value b_109769 = c[1]; 
return Value(({ double t272092 = ({ Value t272091 = ({ Value t272090 = get(a2_109768, NM(7), SITE(180306)); add(t272090, Value((num(get(a2_109768, NM(4), SITE(180307))) / 2.0))); }); (num(t272091) - num(get(b_109769, NM(7), SITE(180308)))); }); (t272092 - (num(get(b_109769, NM(4), SITE(180309))) / 2.0)); }));
}
// function 171439
Value w20633(const Call& c) { (void)c;   const Value id_110061 = c.fn->held_()[0];  Value c3_110076 = c[0]; 
return Value(({ Value t273080 = get(c3_110076, NM(50), SITE(181274)); equal(t273080, Value(num(id_110061))); }));
}
// function 171455
Value w20636(const Call& c) { (void)c;   const Value step4_110069 = c.fn->held_()[0];  Value q2_110080 = c[0]; 
return Value(equal(get(q2_110080, NM(50), SITE(181284)), step4_110069));
}
// marks4 171526
Value w20643(const Call& c) { Globals& G = *now_; (void)c;     Value car3_110094 = c[0]; 

return made(SHAPE(2764), {Value(f20646(66.0, car3_110094)), Value((truthy(({ const Value t273146 = get(get(G.FAULTS_5092, NM(2331), SITE(181352)), NM(1091), SITE(181353)); ({ const Value t273147[] = {get(car3_110094, NM(141), SITE(181354))}; invoke(t273146, NM(306), SITE(181355), t273147, uint32_t(1)); }); })) ? 0.0 : f20646(48.0, car3_110094))), f20644(TX(2829), car3_110094), f20644(TX(2850), car3_110094), Value((Jround((num(({ const Value t273148[] = {Value(((78.0 - num(get(car3_110094, NM(1917), SITE(181356)))) / 60.0))}; call(G.clamp45_5683, undefined, t273148, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t273149 = f20644(TX(1087), car3_110094); truthy(t273149) ? t273149 : f20644(TX(1550), car3_110094); }), f20644(TX(2827), car3_110094), Value((Jround((num(({ const Value t273150[] = {Value(((45.0 - num(get(get(car3_110094, NM(1755), SITE(181357)), NM(12), SITE(181358)))) / 45.0))}; call(G.clamp45_5683, undefined, t273150, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// back 171629
Value w20660(const Call& c) { (void)c;     Value p_110143 = c[0]; Value P15_110144 = c[1]; 
return ({ const Value t273232 = p_110143; ({ const Value t273233[] = {Value((num(get(P15_110144, NM(327), SITE(181427))) - 0.42)), Value(0.02), Value(function(w20661, "", 1, {}, 2)), Value(0.18)}; invoke(t273232, NM(458), SITE(181428), t273233, uint32_t(4)); }); });
}
// px2 172260
Value w20761(const Call& c) { (void)c;     Value p_110369 = c[0]; Value a2_110370 = c[1]; Value b_110371 = c[2]; Value f3_110372 = c[3]; 
Value x_110373 = get(p_110369, NM(7), SITE(181883));
(void)({ const Value t273801 = x_110373; invoke(t273801, NM(35), SITE(181884), nullptr, uint32_t(0)); });
(void)({ const Value t273802 = x_110373; ({ const Value t273803[] = {a2_110370, b_110371}; invoke(t273802, NM(201), SITE(181885), t273803, uint32_t(2)); }); });
(void)({ const Value t273804 = x_110373; ({ const Value t273805[] = {Value((1.0 / num(get(p_110369, NM(164), SITE(181886))))), Value(((-1.0) / num(get(p_110369, NM(164), SITE(181887)))))}; invoke(t273804, NM(176), SITE(181888), t273805, uint32_t(2)); }); });
(void)({ const Value t273806[] = {x_110373, get(p_110369, NM(164), SITE(181889))}; call(f3_110372, undefined, t273806, uint32_t(2)); });
(void)({ const Value t273807 = x_110373; invoke(t273807, NM(40), SITE(181890), nullptr, uint32_t(0)); });
return undefined;
}
// spots 172654
Value w20812(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110653 = c[0]; 
return ({ const Value t274339 = get(c2_110653, NM(248), SITE(182122)); Value t274338 = get(t274339, NM(951), SITE(182120)); if (!truthy(t274338)) { t274338 = ({ const Value t274340[] = {get(c2_110653, NM(248), SITE(182123))}; call(G.place7_5779, undefined, t274340, uint32_t(1)); }); set(t274339, NM(951), t274338, SITE(182121)); } t274338; });
}
// sleep 173146
Value w20882(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(132), SITE(182636)))) {
return Value(false);
}
(void)({ const Value t275072 = null; set(self, NM(1350), t275072, SITE(182637)); t275072; });
(void)({ const Value t275073 = self; invoke(t275073, NM(2181), SITE(182638), nullptr, uint32_t(0)); });
(void)({ const Value t275074 = null; set(self, NM(132), t275074, SITE(182639)); t275074; });
(void)({ const Value t275075 = self; ({ const Value t275076[] = {TX(17245)}; invoke(t275075, NM(585), SITE(182640), t275076, uint32_t(1)); }); });
(void)({ const bool t275077 = true; set(self, NM(1313), Value(t275077), SITE(182641)); t275077; });
(void)({ const Value t275078 = self; invoke(t275078, NM(2032), SITE(182642), nullptr, uint32_t(0)); });
return Value(true);
}
// function 173643
Value w20921(const Call& c) { Globals& G = *now_; (void)c;   const Value T5_111139 = c.fn->held_()[0];  Value p2_111143 = c[0]; 
(void)({ const Value t275860 = p2_111143; ({ const Value t275861[] = {Value(0.0), Value(0.0), Value(1.0), TX(17303)}; invoke(t275860, NM(143), SITE(183445), t275861, uint32_t(4)); }); });
(void)({ const Value t275862 = p2_111143; ({ const Value t275863[] = {Value(0.0), Value(0.0), Value(0.86), TX(4109), G.INK18_5795, Value(0.02)}; invoke(t275862, NM(143), SITE(183446), t275863, uint32_t(6)); }); });
{ double n3_111148 = 0.0;
for (; (n3_111148 < 12.0); (n3_111148 = (n3_111148 + 1.0))) {
{
double a2_111149 = (({ double t275865 = n3_111148; (t275865 * num(G.TAU82_5794)); }) / 12.0); double l_111150 = (truthy(Jmod(n3_111148, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t275866 = p2_111143; ({ const Value t275867[] = {listed({listed({Value((std::sin(a2_111149) * 0.8)), Value((std::cos(a2_111149) * 0.8))}), listed({Value((std::sin(a2_111149) * (0.8 - l_111150))), Value((std::cos(a2_111149) * (0.8 - l_111150)))})}), TX(17304), Value((truthy(Jmod(n3_111148, 3.0)) ? 0.04 : 0.07))}; invoke(t275866, NM(204), SITE(183447), t275867, uint32_t(3)); }); });
}
} }
double sec7_111144 = std::floor(num(T5_111139)); double f3_111145 = (num(T5_111139) - sec7_111144); double m3_111146 = (47.0 + (sec7_111144 / 60.0));
(void)f20922(((9.0 + (m3_111146 / 60.0)) / 12.0), 0.46, 0.1, TX(17305), MISSING, p2_111143);
(void)f20922((m3_111146 / 60.0), 0.7, 0.07, TX(17305), MISSING, p2_111143);
(void)f20922(((sec7_111144 + ((f3_111145 < 0.12) ? ((f3_111145 / 0.12) + (0.25 * std::sin(((f3_111145 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(4209), 0.16, p2_111143);
(void)({ const Value t275868 = p2_111143; ({ const Value t275869[] = {Value(0.0), Value(0.0), Value(0.055), TX(17305), Value(0.0)}; invoke(t275868, NM(143), SITE(183448), t275869, uint32_t(5)); }); });
return undefined;
}
// last2 174005
Value w20986(const Call& c) { (void)c;     Value l_111394 = c[0]; Value t_111395 = c[1]; 
Value q2_111396 = element(l_111394, 0.0);
for (Walk t276335(l_111394); t276335.next();) { Value e_111397 = t276335.now();
if (less(element(e_111397, 0.0), t_111395, 2)) {
(void)(q2_111396 = e_111397);
}
}
return q2_111396;
}
// cell2 174419
Value w21044(const Call& c) { Globals& G = *now_; (void)c;     Value n3_111583 = c[0]; 
const Value t276930 = listOf(G.CAL_5854); Value x_111584 = element(t276930, 0.0); Value w_111585 = element(t276930, 2.0); double W9_111586 = ((0.92 / 4.0) * num(w_111585)); double H6_111587 = ((1.06 / 5.0) * num(w_111585));
return listed({({ Value t276931 = add(x_111584, Value((0.04 * num(w_111585)))); add(t276931, Value(((Jmod(num(n3_111583), 4.0) + 0.5) * W9_111586))); }), Value(({ double t276934 = ({ Value t276933 = ({ Value t276932 = element(G.CAL_5854, 1.0); add(t276932, Value((1.42 * num(w_111585)))); }); (num(t276933) - (0.32 * num(w_111585))); }); (t276934 - ((double(i32((num(n3_111583) / 4.0)) | i32(0.0)) + 0.5) * H6_111587)); })), Value(W9_111586), Value(H6_111587)});
}
// function 175099
Value w21129(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_112017 = truthy(c.fn->held_()[0]); const double hit3_112019 = num(c.fn->held_()[1]); const Value on13_112018 = c.fn->held_()[2];  Value p2_112020 = c[0]; 
(void)({ const Value t277929 = p2_112020; ({ const Value t277930[] = {Value(0.0), Value(0.72), Value(1.5), Value(0.05), TX(17558)}; invoke(t277929, NM(158), SITE(184697), t277930, uint32_t(5)); }); });
for (Walk t277931(listed({Value(0.1), Value(1.36)})); t277931.next();) { Value a2_112021 = t277931.now();
(void)({ const Value t277932 = p2_112020; ({ const Value t277933[] = {a2_112021, Value(0.0), Value(0.05), Value(0.72), TX(1723)}; invoke(t277932, NM(158), SITE(184698), t277933, uint32_t(5)); }); });
}
(void)({ const Value t277934 = p2_112020; ({ const Value t277935[] = {Value(0.5), Value(0.77), Value(function(w21130, "", 1, {Value(dead2_112017), Value(hit3_112019), on13_112018}, 2))}; invoke(t277934, NM(458), SITE(184699), t277935, uint32_t(3)); }); });
(void)({ const Value t277936 = p2_112020; ({ const Value t277937[] = {Value(0.14), Value(0.77), Value(0.32), Value(0.025), TX(6215), G.INK21_5868, Value(0.006)}; invoke(t277936, NM(158), SITE(184700), t277937, uint32_t(7)); }); });
(void)({ const Value t277938 = p2_112020; ({ const Value t277939[] = {Value(1.28), Value(0.77), Value(function(w21132, "", 1, {}, 2))}; invoke(t277938, NM(458), SITE(184701), t277939, uint32_t(3)); }); });
return undefined;
}
// function 176816
Value w21386(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112785 = c[0]; 
(void)({ const Value t279883 = p2_112785; ({ const Value t279884[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.11), TX(17559), G.INK22_5923, Value(0.01)}; invoke(t279883, NM(158), SITE(185615), t279884, uint32_t(7)); }); });
(void)({ const Value t279885 = p2_112785; ({ const Value t279886[] = {Value(0.04), Value(0.12), Value(0.42), Value(0.34), TX(6215), G.INK22_5923, Value(0.02)}; invoke(t279885, NM(158), SITE(185616), t279886, uint32_t(7)); }); });
(void)({ const Value t279887 = p2_112785; ({ const Value t279888[] = {Value(0.08), Value(0.17), Value(0.34), Value(0.25), TX(17847), G.INK22_5923, Value(0.02)}; invoke(t279887, NM(158), SITE(185617), t279888, uint32_t(7)); }); });
(void)({ const Value t279889 = p2_112785; ({ const Value t279890[] = {TX(17848), Value(0.25), Value(0.25), Value(0.11), TX(17566), TX(11), Value(600.0)}; invoke(t279889, NM(153), SITE(185618), t279890, uint32_t(7)); }); });
return undefined;
}
// function 176890
Value w21402(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112820 = c[0]; 
(void)({ const Value t279976 = p2_112820; ({ const Value t279977[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.0145), TX(17811), G.INK22_5923, Value(0.003), Value(0.001)}; invoke(t279976, NM(158), SITE(185660), t279977, uint32_t(8)); }); });
(void)({ const Value t279978 = p2_112820; ({ const Value t279979[] = {Value(0.008), Value(0.0), Value(0.018), Value(0.0145), TX(4547), Value(0.0)}; invoke(t279978, NM(158), SITE(185661), t279979, uint32_t(6)); }); });
return undefined;
}
// back 177052
Value w21431(const Call& c) { Globals& G = *now_; (void)c;     Value p_112885 = c[0]; Value w_112886 = c[1]; Value h4_112887 = c[2]; 
(void)({ const Value t280236[] = {p_112885, w_112886, h4_112887, made(SHAPE(2865), {Value(1.0), Value(5.9), Value(0.3), listed({TX(17910), TX(17911)})})}; call(G.strip3_5960, undefined, t280236, uint32_t(4)); });
(void)({ const Value t280237[] = {p_112885, w_112886, Value((-0.36)), TX(17838), TX(17839), Value(30.0)}; call(G.grass2_5931, undefined, t280237, uint32_t(6)); });
return undefined;
}
// launch 177480
Value w21507(const Call& c) { (void)c;      
return f6362(1.0);
}
// over 177607
Value w21524(const Call& c) { Globals& G = *now_; (void)c;     Value p_113106 = c[0]; Value t_113107 = c[1]; 
(void)({ const Value t280977 = p_113106; ({ const Value t280978[] = {Value(3.75), Value(3.2), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t280977, NM(240), SITE(186075), t280978, uint32_t(5)); }); });
(void)({ const Value t280979 = p_113106; ({ const Value t280980[] = {Value(6.4), Value(3.4), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.4 + (0.3 * num(({ const Value t280981[] = {Value((num(t_113107) * 2.0))}; call(G.sin11_5926, undefined, t280981, uint32_t(1)); })))))}; invoke(t280979, NM(240), SITE(186076), t280980, uint32_t(5)); }); });
return undefined;
}
// function 178215
Value w21649(const Call& c) { Globals& G = *now_; (void)c;     Value p_113497 = c[0]; Value w_113498 = c[1]; Value h4_113499 = c[2]; 
(void)({ const Value t281895 = p_113497; ({ const Value t281896[] = {Value((-0.1)), Value((-0.1)), add(w_113498, Value(0.2)), add(h4_113499, Value(0.2)), ({ const Value t281897 = p_113497; ({ const Value t281898[] = {Value(0.0), Value(0.0), Value(0.0), h4_113499, listed({Value(0.0), TX(17572)}), listed({Value(1.0), TX(18190)})}; invoke(t281897, NM(266), SITE(186512), t281898, uint32_t(6)); }); }), Value(0.0)}; invoke(t281895, NM(158), SITE(186513), t281896, uint32_t(6)); }); });
{ double i_113501 = 0.0;
for (; (i_113501 < 90.0); (i_113501 = (i_113501 + 1.0))) {
(void)({ const Value t281900 = p_113497; ({ const Value t281901[] = {Value((num(({ const Value t281902[] = {Value(i_113501), Value(1.0)}; call(G.hash_260, undefined, t281902, uint32_t(2)); })) * num(w_113498))), Value((num(({ const Value t281903[] = {Value(i_113501), Value(2.0)}; call(G.hash_260, undefined, t281903, uint32_t(2)); })) * num(h4_113499))), Value(0.012), Value(0.006), (truthy(Jmod(i_113501, 2.0)) ? TX(18191) : TX(18192)), Value(0.0)}; invoke(t281900, NM(247), SITE(186514), t281901, uint32_t(6)); }); });
} }
double y_113500 = (num(h4_113499) / 2.0);
(void)({ const Value t281904 = p_113497; ({ const Value t281905[] = {Value(0.46), Value((y_113500 - 0.16)), Value(0.3), Value(0.05), TX(18193), Value(0.0)}; invoke(t281904, NM(247), SITE(186515), t281905, uint32_t(6)); }); });
(void)({ const Value t281906 = p_113497; ({ const Value t281907[] = {listed({listed({Value(0.2), Value((y_113500 - 0.16))}), listed({Value(0.72), Value((y_113500 - 0.17))}), listed({Value(0.69), Value((y_113500 + 0.15))}), listed({Value(0.24), Value((y_113500 + 0.16))})}), TX(18194), G.INK22_5923, Value(0.003)}; invoke(t281906, NM(254), SITE(186516), t281907, uint32_t(4)); }); });
(void)({ const Value t281908 = p_113497; ({ const Value t281909[] = {listed({listed({Value(0.2), Value((y_113500 - 0.16))}), listed({Value(0.72), Value((y_113500 - 0.17))}), listed({Value(0.715), Value((y_113500 - 0.12))}), listed({Value(0.207), Value((y_113500 - 0.11))})}), TX(18195), Value(0.0)}; invoke(t281908, NM(254), SITE(186517), t281909, uint32_t(3)); }); });
(void)({ const Value t281910 = p_113497; ({ const Value t281911[] = {listed({listed({Value(0.38), Value(y_113500)}), listed({Value(0.54), Value(y_113500)})}), TX(5436), Value(0.0035)}; invoke(t281910, NM(204), SITE(186518), t281911, uint32_t(3)); }); });
(void)({ const Value t281912 = p_113497; ({ const Value t281913[] = {listed({listed({Value(0.46), Value((y_113500 - 0.08))}), listed({Value(0.46), Value((y_113500 + 0.08))})}), TX(5436), Value(0.0035)}; invoke(t281912, NM(204), SITE(186519), t281913, uint32_t(3)); }); });
(void)({ const Value t281914 = p_113497; ({ const Value t281915[] = {TX(18196), Value(0.46), Value((y_113500 - 0.145)), Value(0.036), TX(3893)}; invoke(t281914, NM(153), SITE(186520), t281915, uint32_t(5)); }); });
return undefined;
}
// click 179225
Value w21825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_113938 = c[0]; 
Value b_113939 = ({ const Value t283332 = get(e_113938, NM(3658), SITE(187680)); ({ const Value t283333[] = {TX(13970)}; invoke(t283332, NM(3659), SITE(187681), t283333, uint32_t(1)); }); });
if (truthy(({ const Value t283337 = ({ const bool t283334 = !truthy(b_113939); t283334 ? Value(t283334) : get(b_113939, NM(2458), SITE(187682)); }); truthy(t283337) ? t283337 : Value(!truthy(({ const Value t283335 = get(self, NM(350), SITE(187683)); ({ const Value t283336[] = {b_113939}; invoke(t283335, NM(2414), SITE(187684), t283336, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_113940 = get(b_113939, NM(80), SITE(187685));
if (!looseEqual(get(d_113940, NM(939), SITE(187686)), null)) {
{
if (!truthy(get(e_113938, NM(646), SITE(187687)))) {
{
(void)({ Value t283339; t283339 = ({ const Value t283340 = get(G.Runs_5336, NM(577), SITE(187688)); if (t283340.none()) goto L283338; ({ const Value t283341[] = {Value(num(get(d_113940, NM(939), SITE(187689))))}; invoke(t283340, NM(2753), SITE(187690), t283341, uint32_t(1)); }); }); L283338: t283339; });
(void)({ const Value t283342[] = {Value(function(w21826, "", 0, {}, 2)), Value(700.0)}; call(global(NM(579), SITE(187691)), undefined, t283342, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_113940, NM(4153), SITE(187692)), null)) {
{
if (!truthy(get(e_113938, NM(646), SITE(187693)))) {
{
(void)({ Value t283344; t283344 = ({ const Value t283345 = get(self, NM(3636), SITE(187694)); const Value t283346 = get(t283345, NM(4153), SITE(187695)); if (t283346.none()) goto L283343; ({ const Value t283347[] = {Value(true)}; call(t283346, t283345, t283347, uint32_t(1)); }); }); L283343: t283344; });
(void)({ const Value t283348[] = {Value(function(w21827, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(579), SITE(187696)), undefined, t283348, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_113939, get(get(self, NM(76), SITE(187697)), NM(113), SITE(187698)))) {
return ({ ({ const Value t283349 = get(self, NM(76), SITE(187699)); invoke(t283349, NM(1671), SITE(187700), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_113939, get(get(self, NM(577), SITE(187701)), NM(113), SITE(187702)))) {
return ({ ({ const Value t283350 = get(self, NM(577), SITE(187703)); invoke(t283350, NM(1671), SITE(187704), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_113939, get(get(self, NM(1806), SITE(187705)), NM(113), SITE(187706)))) {
{
if (truthy(({ const Value t283352 = ({ const Value t283351 = get(self, NM(1806), SITE(187707)); invoke(t283351, NM(1671), SITE(187708), nullptr, uint32_t(0)); }); truthy(t283352) ? t283352 : Value(!truthy(get(d_113940, NM(1062), SITE(187709)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_113940, NM(446), SITE(187710)), null)) {
{
(void)({ const Value t283353 = get(self, NM(388), SITE(187711)); ({ const Value t283354[] = {get(d_113940, NM(446), SITE(187712))}; invoke(t283353, NM(1073), SITE(187713), t283354, uint32_t(1)); }); });
return ({ const Value t283355 = self; ({ const Value t283356[] = {Value(true)}; invoke(t283355, NM(334), SITE(187714), t283356, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_113940, NM(539), SITE(187715)), null)) {
{
(void)({ const Value t283357 = self; invoke(t283357, NM(2181), SITE(187716), nullptr, uint32_t(0)); });
Value f3_113941 = (equal(get(d_113940, NM(539), SITE(187721)), TX(91)) ? ({ const Value t283358[] = {get(self, NM(78), SITE(187717)), element(get(self, NM(54), SITE(187718)), 1.0)}; call(G.walkRound_5735, undefined, t283358, uint32_t(2)); }) : ({ Value t283359 = get(self, NM(4156), SITE(187719)); element(t283359, num(get(d_113940, NM(539), SITE(187720)))); }));
if (truthy(({ const bool t283360 = equal(get(d_113940, NM(539), SITE(187722)), TX(91)); !t283360 ? Value(t283360) : f3_113941; }))) {
{
Value l_113942 = ({ const Value t283361 = get(get(self, NM(78), SITE(187723)), NM(1793), SITE(187724)); ({ const Value t283362[] = {Value(function(w21828, "", 1, {self}, 2))}; invoke(t283361, NM(381), SITE(187725), t283362, uint32_t(1)); }); });
if (truthy(l_113942)) {
{
(void)({ const Value t283367 = ({ const Value t283365 = ({ const Value t283363 = global(NM(51), SITE(187726)); ({ const Value t283364[] = {get(get(f3_113941, NM(248), SITE(187727)), NM(265), SITE(187728))}; invoke(t283363, NM(469), SITE(187729), t283364, uint32_t(1)); }); }); ({ const Value t283366[] = {Value(function(w21829, "", 1, {f3_113941}, 2))}; invoke(t283365, NM(53), SITE(187730), t283366, uint32_t(1)); }); }); set(l_113942, NM(3673), t283367, SITE(187731)); t283367; });
(void)({ const Value t283368 = self; invoke(t283368, NM(35), SITE(187732), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_113941)) {
(void)({ const Value t283369 = get(self, NM(539), SITE(187733)); ({ const Value t283370[] = {f3_113941, Value(function(w21830, "", 0, {self}, 2))}; invoke(t283369, NM(399), SITE(187734), t283370, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_113940, NM(1062), SITE(187735)), null)) {
{
(void)({ const Value t283371 = e_113938; invoke(t283371, NM(3682), SITE(187736), nullptr, uint32_t(0)); });
return ({ const Value t283372 = self; ({ Arr* t283373 = array(1); spread(t283373, ({ const Value t283374 = global(NM(2668), SITE(187737)); ({ const Value t283375[] = {get(d_113940, NM(1062), SITE(187738))}; invoke(t283374, NM(3650), SITE(187739), t283375, uint32_t(1)); }); })); const Value t283373r = invoke(t283372, NM(4151), SITE(187740), t283373->a, uint32_t(t283373->n)); keep(t283373); t283373r; }); });
}
}
if (!looseEqual(get(d_113940, NM(1906), SITE(187741)), null)) {
{
bool on13_113945 = ({ Value t283378 = get(self, NM(1906), SITE(187744)); Value t283379 = get(d_113940, NM(1906), SITE(187745)); ({ const bool t283377 = !truthy(({ Value t283376 = get(self, NM(1906), SITE(187742)); element(t283376, get(d_113940, NM(1906), SITE(187743))); })); put(t283378, t283379, Value(t283377)); t283377; }); });
(void)({ const Value t283380 = self; ({ const Value t283381[] = {Value(true)}; invoke(t283380, NM(334), SITE(187746), t283381, uint32_t(1)); }); });
if (on13_113945) {
(void)({ const Value t283382 = self; ({ const Value t283383[] = {get(d_113940, NM(1906), SITE(187747))}; invoke(t283382, NM(4157), SITE(187748), t283383, uint32_t(1)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_113940, NM(2132), SITE(187749)), null)) {
{
(void)({ const double t283385 = (Jround((num(({ Value t283384 = get(self, NM(2132), SITE(187750)); add(t283384, Value(num(get(d_113940, NM(2132), SITE(187751))))); })) * 100.0)) / 100.0); set(self, NM(2132), Value(t283385), SITE(187752)); t283385; });
return ({ const Value t283386 = self; ({ const Value t283387[] = {Value(true)}; invoke(t283386, NM(334), SITE(187753), t283387, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_113940, NM(200), SITE(187754)), null)) {
{
(void)({ const double t283388 = num(get(d_113940, NM(200), SITE(187755))); set(self, NM(2132), Value(t283388), SITE(187756)); t283388; });
return ({ const Value t283389 = self; ({ const Value t283390[] = {Value(true)}; invoke(t283389, NM(334), SITE(187757), t283390, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_113940, NM(2190), SITE(187758)), null)) {
{
(void)({ const Value t283391 = self; invoke(t283391, NM(2181), SITE(187759), nullptr, uint32_t(0)); });
return ({ const Value t283392 = get(self, NM(2409), SITE(187760)); ({ const Value t283393[] = {get(d_113940, NM(2190), SITE(187761))}; invoke(t283392, NM(399), SITE(187762), t283393, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_113940, NM(4158), SITE(187763)), null)) {
return ({ const Value t283394 = self; ({ const Value t283395[] = {listed({TX(18341), get(d_113940, NM(4158), SITE(187764))})}; invoke(t283394, NM(1066), SITE(187765), t283395, uint32_t(1)); }); });
}
if (!looseEqual(get(d_113940, NM(1313), SITE(187766)), null)) {
{
if (!equal(get(self, NM(328), SITE(187767)), TX(4999))) {
{
(void)({ const Value t283396 = TX(4999); set(self, NM(328), t283396, SITE(187768)); t283396; });
return ({ const Value t283397 = self; ({ const Value t283398[] = {Value(true)}; invoke(t283397, NM(334), SITE(187769), t283398, uint32_t(1)); }); });
}
}
(void)({ Value t283400; t283400 = ({ const Value t283401 = get(self, NM(3636), SITE(187770)); const Value t283402 = get(t283401, NM(4159), SITE(187771)); if (t283402.none()) goto L283399; call(t283402, t283401, nullptr, uint32_t(0)); }); L283399: t283400; });
return ({ const Value t283403 = self; invoke(t283403, NM(399), SITE(187772), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_113940, NM(2047), SITE(187773)), null)) {
{
(void)({ const double t283404 = num(get(d_113940, NM(2047), SITE(187774))); set(self, NM(132), Value(t283404), SITE(187775)); t283404; });
Value l_113946 = ({ const Value t283405 = get(get(self, NM(78), SITE(187776)), NM(1793), SITE(187777)); ({ const Value t283406[] = {Value(function(w21831, "", 1, {self}, 2))}; invoke(t283405, NM(381), SITE(187778), t283406, uint32_t(1)); }); });
if (truthy(l_113946)) {
{
(void)({ const Value t283408 = ({ const Value t283407[] = {get(self, NM(78), SITE(187779)), TX(16291), get(l_113946, NM(50), SITE(187780))}; call(G.act2_7381, undefined, t283407, uint32_t(3)); }); set(self, NM(78), t283408, SITE(187781)); t283408; });
(void)({ const Value t283409 = self; invoke(t283409, NM(35), SITE(187782), nullptr, uint32_t(0)); });
}
}
Value own9_113947 = (truthy(l_113946) ? null : ({ const Value t283410 = get(get(self, NM(78), SITE(187783)), NM(1431), SITE(187784)); ({ const Value t283411[] = {Value(function(w21832, "", 1, {self}, 2))}; invoke(t283410, NM(381), SITE(187785), t283411, uint32_t(1)); }); }));
(void)({ Value t283413; t283413 = ({ const Value t283414 = get(self, NM(3636), SITE(187786)); const Value t283415 = get(t283414, NM(2047), SITE(187787)); if (t283415.none()) goto L283412; ({ const Value t283416[] = {({ Value t283418 = get(self, NM(78), SITE(187788)); f5471(t283418, ({ const Value t283417 = own9_113947; truthy(t283417) ? t283417 : get(l_113946, NM(1072), SITE(187789)); })); }), (truthy(({ Value t283420; t283420 = ({ const Value t283421 = own9_113947; if (t283421.none()) goto L283419; get(t283421, NM(2009), SITE(187790)); }); L283419: t283420; })) ? Value(function(w21833, "", 0, {own9_113947, self}, 2)) : null)}; call(t283415, t283414, t283416, uint32_t(2)); }); }); L283412: t283413; });
return ({ const Value t283422 = self; ({ const Value t283423[] = {Value(true)}; invoke(t283422, NM(334), SITE(187791), t283423, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_113940, NM(272), SITE(187792)), null)) {
{
(void)({ Value t283425; t283425 = ({ const Value t283426 = get(self, NM(3636), SITE(187793)); const Value t283427 = get(t283426, NM(272), SITE(187794)); if (t283427.none()) goto L283424; ({ const Value t283428[] = {Value(num(get(d_113940, NM(272), SITE(187795))))}; call(t283427, t283426, t283428, uint32_t(1)); }); }); L283424: t283425; });
return ({ const Value t283429 = self; ({ const Value t283430[] = {Value(true)}; invoke(t283429, NM(334), SITE(187796), t283430, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_113940, NM(1847), SITE(187797)), null)) {
return ({ const Value t283431 = self; invoke(t283431, NM(1847), SITE(187798), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_113940, NM(1530), SITE(187799)), null)) {
{
Value a2_113950 = listed({TX(2243)});
if (truthy(get(self, NM(2132), SITE(187800)))) {
(void)({ const Value t283432 = a2_113950; ({ const Value t283433[] = {get(self, NM(2132), SITE(187801))}; invoke(t283432, NM(2), SITE(187802), t283433, uint32_t(1)); }); });
}
return ({ const Value t283434 = self; ({ const Value t283435[] = {a2_113950}; invoke(t283434, NM(1066), SITE(187803), t283435, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_113940, NM(146), SITE(187804)), null)) {
{
Value c2_113951 = ({ Value t283436 = get(self, NM(75), SITE(187805)); element(t283436, num(get(d_113940, NM(146), SITE(187806)))); });
if (!truthy(c2_113951)) {
return undefined;
}
if (truthy(get(c2_113951, NM(534), SITE(187807)))) {
return ({ const Value t283437 = self; ({ Arr* t283438 = array(1); spread(t283438, get(c2_113951, NM(534), SITE(187808))); const Value t283438r = invoke(t283437, NM(4151), SITE(187809), t283438->a, uint32_t(t283438->n)); keep(t283438); t283438r; }); });
}
if (!looseEqual(get(c2_113951, NM(439), SITE(187810)), null)) {
return ({ const Value t283439 = self; ({ const Value t283440[] = {c2_113951}; invoke(t283439, NM(581), SITE(187811), t283440, uint32_t(1)); }); });
}
Value key7_113952 = ({ const Value t283441 = global(NM(2668), SITE(187812)); ({ const Value t283442[] = {get(c2_113951, NM(1066), SITE(187813))}; invoke(t283441, NM(2669), SITE(187814), t283442, uint32_t(1)); }); });
if (truthy(({ const Value t283444 = ({ Value t283443 = G.SURE_6003; element(t283443, element(get(c2_113951, NM(1066), SITE(187815)), 0.0)); }); !truthy(t283444) ? t283444 : Value(!equal(get(self, NM(328), SITE(187816)), key7_113952)); }))) {
{
(void)({ const Value t283445 = key7_113952; set(self, NM(328), t283445, SITE(187817)); t283445; });
return ({ const Value t283446 = self; ({ const Value t283447[] = {Value(true)}; invoke(t283446, NM(334), SITE(187818), t283447, uint32_t(1)); }); });
}
}
return ({ const Value t283448 = self; ({ const Value t283449[] = {get(c2_113951, NM(1066), SITE(187819))}; invoke(t283448, NM(1066), SITE(187820), t283449, uint32_t(1)); }); });
}
}
return undefined;
}
// feel 179618
Value w21931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_114184 = c[0]; 
Value n3_114185 = ({ const Value t284263[] = {made(SHAPE(819), {get(f3_114184, NM(188), SITE(188678))})}; call(G.feelAt_5191, undefined, t284263, uint32_t(1)); }); Value l_114186 = element(G.FEEL_5190, n3_114185); Value x_114187 = ({ Value t284264 = G.FEEL_5190; element(t284264, add(n3_114185, Value(1.0))); }); double up6_114188 = (looseEqual(get(f3_114184, NM(1235), SITE(188681)), null) ? 0.0 : ({ double t284265 = std::floor(num(get(f3_114184, NM(188), SITE(188679)))); (t284265 - std::floor(num(get(f3_114184, NM(1235), SITE(188680))))); }));
return glue({TX(18516), ((up6_114188 > 0.0) ? glue({TX(18517), Value(up6_114188), TX(18291)}) : TX(2)), TX(18518), Value(std::floor(num(get(f3_114184, NM(188), SITE(188682))))), TX(18519), ({ const Value t284266[] = {get(l_114186, NM(424), SITE(188683))}; call(G.h3_5999, undefined, t284266, uint32_t(1)); }), TX(18520), (looseEqual(get(f3_114184, NM(1235), SITE(188684)), null) ? TX(2) : TX(2919)), TX(18521), get(f3_114184, NM(188), SITE(188685)), TX(18522), (looseEqual(get(f3_114184, NM(1235), SITE(188687)), null) ? TX(2) : glue({TX(18523), get(f3_114184, NM(1235), SITE(188686)), TX(18522)})), ({ const Value t284271 = ({ const Value t284269 = ({ const Value t284267 = G.FEEL_5190; ({ const Value t284268[] = {Value(1.0)}; invoke(t284267, NM(232), SITE(188688), t284268, uint32_t(1)); }); }); ({ const Value t284270[] = {Value(function(w21932, "", 1, {}, 2))}; invoke(t284269, NM(16), SITE(188689), t284270, uint32_t(1)); }); }); ({ const Value t284272[] = {TX(2)}; invoke(t284271, NM(17), SITE(188690), t284272, uint32_t(1)); }); }), TX(18524), ({ const Value t284273[] = {get(l_114186, NM(2059), SITE(188691))}; call(G.h3_5999, undefined, t284273, uint32_t(1)); }), TX(2722), (truthy(x_114187) ? glue({TX(18525), get(x_114187, NM(54), SITE(188692)), TX(18526), ({ const Value t284274[] = {({ Value t284278 = ({ const Value t284275 = element(get(x_114187, NM(2059), SITE(188693)), 0.0); invoke(t284275, NM(2058), SITE(188694), nullptr, uint32_t(0)); }); add(t284278, ({ const Value t284276 = get(x_114187, NM(2059), SITE(188695)); ({ const Value t284277[] = {Value(1.0)}; invoke(t284276, NM(232), SITE(188696), t284277, uint32_t(1)); }); })); })}; call(G.h3_5999, undefined, t284274, uint32_t(1)); }), TX(2722)}) : TX(2)), TX(2767)});
}
// function 179798
Value w22005(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114321 = c[0]; 
return ({ Value t284751 = G.cars5_6017; element(t284751, get(c2_114321, NM(141), SITE(189161))); });
}
// quick 181668
Value w22256(const Call& c) { Globals& G = *now_; (void)c;      
Value l_114640 = ({ Arr* t286152 = array(3); spread(t286152, (truthy(get(G.S36_6039, NM(1847), SITE(190504))) ? Value(array()) : listed({listed({TX(18761), TX(18792), G.SKIES2_4970, get(get(G.tour_6330, NM(200), SITE(190500)), NM(437), SITE(190501))}), listed({TX(18762), TX(18796), G.HOURS2_4968, get(get(G.tour_6330, NM(200), SITE(190502)), NM(133), SITE(190503))})}))); t286152->push(listed({TX(1326), TX(18705), call(G.ears3_6209, undefined, nullptr, uint32_t(0)), get(G.S36_6039, NM(881), SITE(190505))})); t286152->push((equal(get(G.S36_6039, NM(1158), SITE(190510)), TX(39)) ? listed({TX(18813), TX(18814), G.MUCH_6216, get(get(G.S36_6039, NM(585), SITE(190506)), NM(4182), SITE(190507))}) : listed({TX(18815), TX(18814), G.MUCH_6216, get(get(G.S36_6039, NM(585), SITE(190508)), NM(4183), SITE(190509))}))); Value{t286152}; });
for (Walk t286153(l_114640); t286153.next();) { Value q2_114643 = t286153.now();
(void)({ Arr* t286154 = array(1); spread(t286154, q2_114643); const Value t286154r = call(G.ask_6264, undefined, t286154->a, uint32_t(t286154->n)); keep(t286154); t286154r; });
}
Value o_114642 = ({ Value t286155 = G.OPT_6250; element(t286155, G.openK_6248); });
return glue({TX(18816), ({ const Value t286158 = ({ const Value t286156 = l_114640; ({ const Value t286157[] = {Value(function(w22259, "", 1, {}, 2))}; invoke(t286156, NM(16), SITE(190511), t286157, uint32_t(1)); }); }); ({ const Value t286159[] = {TX(2)}; invoke(t286158, NM(17), SITE(190512), t286159, uint32_t(1)); }); }), TX(18817), get(({ const Value t286160[] = {TX(18818)}; call(G.__6012, undefined, t286160, uint32_t(1)); }), NM(83), SITE(190513)), TX(18819), (truthy(o_114642) ? glue({TX(18820), ({ const Value t286166 = ({ const Value t286164 = ({ const Value t286162 = ({ const Value t286161[] = {G.openK_6248}; call(G.stepsOf_6272, undefined, t286161, uint32_t(1)); }); ({ const Value t286163[] = {Value(function(w22260, "", 1, {o_114642}, 2))}; invoke(t286162, NM(53), SITE(190514), t286163, uint32_t(1)); }); }); ({ const Value t286165[] = {Value(function(w22261, "", 1, {o_114642}, 2))}; invoke(t286164, NM(16), SITE(190515), t286165, uint32_t(1)); }); }); ({ const Value t286167[] = {TX(2)}; invoke(t286166, NM(17), SITE(190516), t286167, uint32_t(1)); }); }), TX(2767)}) : TX(2))});
}
// function 181686
Value w22271(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_114655 = c.fn->held_()[0]; const Value m3_114654 = c.fn->held_()[1];  Value k_114661 = c[0]; 
const Value t286242 = listOf(({ const Value t286240 = G.RULES_4408; ({ const Value t286241[] = {Value(function(w22272, "", 1, {k_114661}, 2))}; invoke(t286240, NM(381), SITE(190576), t286241, uint32_t(1)); }); })); Value name_114662 = element(t286242, 1.0); Value o_114663 = element(t286242, 2.0); Value note2_114664 = element(t286242, 4.0);
return ({ const Value t286243[] = {add(TX(18729), k_114661), (equal(k_114661, TX(289)) ? TX(18853) : (equal(k_114661, TX(13522)) ? TX(18854) : name_114662)), o_114663, element(get(G.S36_6039, NM(2396), SITE(190577)), k_114661), add(note2_114664, (truthy(({ const Value t286244 = fr_114655; ({ const Value t286245[] = {k_114661}; invoke(t286244, NM(306), SITE(190578), t286245, uint32_t(1)); }); })) ? TX(18855) : TX(2))), (truthy(({ const Value t286246 = m3_114654; ({ const Value t286247[] = {k_114661}; invoke(t286246, NM(306), SITE(190579), t286247, uint32_t(1)); }); })) ? TX(4941) : TX(2))}; call(G.ask_6264, undefined, t286243, uint32_t(6)); });
}
// function 181907
Value w22361(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_114772 = c.fn->held_()[0];   
if (truthy(({ const bool t286789 = !G.clicked_6325; !t286789 ? Value(t286789) : get(element(q2_114772, 0.0), NM(1933), SITE(191031)); }))) {
(void)({ const Value t286790 = element(q2_114772, 0.0); invoke(t286790, NM(4152), SITE(191032), nullptr, uint32_t(0)); });
}
return undefined;
}
// named 182393
Value w22405(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t287090 = ({ const Value t287088[] = {TX(4808)}; call(G.__6012, undefined, t287088, uint32_t(1)); }); ({ const Value t287089 = ({ const Value t287086[] = {({ Value t287087 = G.cars5_6017; element(t287087, get(G.S36_6039, NM(141), SITE(191287))); })}; call(G.called_4785, undefined, t287086, uint32_t(1)); }); set(t287090, NM(84), t287089, SITE(191288)); t287089; }); });
return undefined;
}
// function 182569
Value w22474(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287313[] = {Value(false)}; call(G.horn2_6158, undefined, t287313, uint32_t(1)); });
}
// function 183241
Value w22520(const Call& c) { Globals& G = *now_; (void)c;     Value e_114916 = c[0]; 
Value l_114917 = ({ const Value t287502 = get(e_114916, NM(449), SITE(191636)); truthy(t287502) ? t287502 : Value(0.0); }); Value k_114918 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_114917);
(void)({ const Value t287503[] = {get(G.WARM_37, NM(2025), SITE(191638))}; call(global(NM(1250), SITE(191637)), undefined, t287503, uint32_t(1)); });
if (less(k_114918, get(G.WARM_37, NM(164), SITE(191639)), 2)) {
(void)({ const Value t287504 = k_114918; set(G.WARM_37, NM(164), t287504, SITE(191640)); t287504; });
} else {
(void)({ Value t287507 = G.WARM_37; ({ const Value t287506 = ({ const Value t287505[] = {Value(function(w22521, "", 0, {k_114918}, 2)), Value(60000.0)}; call(global(NM(579), SITE(191641)), undefined, t287505, uint32_t(2)); }); set(t287507, NM(2025), t287506, SITE(191642)); t287506; }); });
}
return undefined;
}
// onmessage 183630
static Sleeper g22545(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_114946 = c[0]; 
Value d_114947 = get(e_114946, NM(587), SITE(191795)); double id_114948 = (G.job2_6403 = (G.job2_6403 + 1.0)); Value rpm_114949 = ({ const Value t287640[] = {get(d_114947, NM(1941), SITE(191796)), get(d_114947, NM(1922), SITE(191797)), get(get(d_114947, NM(2195), SITE(191798)), NM(1923), SITE(191799))}; call(G.dynoGrid_23, undefined, t287640, uint32_t(3)); });
(void)({ const Value t287641[] = {get(d_114947, NM(141), SITE(191801)), get(get(d_114947, NM(2195), SITE(191802)), NM(1994), SITE(191803)), get(get(d_114947, NM(2195), SITE(191804)), NM(1923), SITE(191805))}; call(global(NM(4210), SITE(191800)), undefined, t287641, uint32_t(3)); });
Value out10_114950 = made(SHAPE(2998), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_114951 = 0.0;
for (; ({ double t287643 = k_114951; less(Value(t287643), lengthOf(rpm_114949, SITE(191806)), 0); }); (k_114951 = (k_114951 + 1.0))) {
{
Value p_114952 = ({ const Value t287644[] = {element(rpm_114949, k_114951), Value((truthy(k_114951) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(4211), SITE(191807)), undefined, t287644, uint32_t(3)); });
(void)({ const Value t287645 = get(out10_114950, NM(0), SITE(191808)); ({ const Value t287646[] = {Value(Jround(num(element(rpm_114949, k_114951))))}; invoke(t287645, NM(2), SITE(191809), t287646, uint32_t(1)); }); });
(void)({ const Value t287647 = get(out10_114950, NM(1), SITE(191810)); ({ const Value t287648[] = {element(p_114952, 0.0)}; invoke(t287647, NM(2), SITE(191811), t287648, uint32_t(1)); }); });
(void)({ const Value t287649 = get(out10_114950, NM(1994), SITE(191812)); ({ const Value t287650[] = {element(p_114952, 1.0)}; invoke(t287649, NM(2), SITE(191813), t287650, uint32_t(1)); }); });
(void)({ const Value t287651 = get(out10_114950, NM(2380), SITE(191814)); ({ const Value t287652[] = {element(p_114952, 2.0)}; invoke(t287651, NM(2), SITE(191815), t287652, uint32_t(1)); }); });
(void)({ const Value t287653[] = {made(SHAPE(2999), {get(d_114947, NM(214), SITE(191817)), get(d_114947, NM(141), SITE(191818)), out10_114950, Value(({ double t287654 = k_114951; (t287654 == (num(lengthOf(rpm_114949, SITE(191819))) - 1.0)); }))})}; call(global(NM(2655), SITE(191816)), undefined, t287653, uint32_t(1)); });
(void)(co_await Wait{({ const Value t287655[] = {Value(function(w22546, "", 1, {}, 2))}; construct(global(NM(3029), SITE(191820)), t287655, uint32_t(1)); })});
if (!(id_114948 == G.job2_6403)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w22545(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g22545(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)f187, "waterface.js:10 driftOf"},
{(const void*)f261, "alpsview.js:112 ride"},
{(const void*)f281, "window.js:11 man4"},
{(const void*)w300, "germanyland.js:114 r"},
{(const void*)w319, "road.js:10 function"},
{(const void*)f407, "road.js:32 prev"},
{(const void*)f441, "road.js:181 end0"},
{(const void*)w537, "bodylight.js:34 function"},
{(const void*)f656, "carart.js:1410 polish"},
{(const void*)f754, "massif.js:22 t"},
{(const void*)w787, "figure.js:171 function"},
{(const void*)w807, "figure.js:207 beer"},
{(const void*)w829, "figure.js:210 hose"},
{(const void*)w860, "figure.js:212 hat"},
{(const void*)w937, "fauna.js:278 function"},
{(const void*)w950, "wildkin.js:18 draw"},
{(const void*)f958, "wildkin.js:55 part2"},
{(const void*)f1066, "roadstop.js:33 H6"},
{(const void*)w1084, "roadstop.js:52 r"},
{(const void*)g1205, "stationlocal.js:81 function"}, {(const void*)w1205, "stationlocal.js:81 function"},
{(const void*)w1211, "stationlocal.js:81 function"},
{(const void*)g1221, "stationlocal.js:92 function"}, {(const void*)w1221, "stationlocal.js:92 function"},
{(const void*)w1224, "stationlocal.js:92 function"},
{(const void*)w1268, "stationlocal.js:123 function"},
{(const void*)w1294, "stationlocal.js:133 function"},
{(const void*)w1377, "stationwild.js:19 function"},
{(const void*)g1423, "stationwild.js:39 function"}, {(const void*)w1423, "stationwild.js:39 function"},
{(const void*)w1578, "stationrest.js:74 function"},
{(const void*)w1597, "stationmoonrest.js:30 function"},
{(const void*)g1654, "stationmoon.js:14 function"}, {(const void*)w1654, "stationmoon.js:14 function"},
{(const void*)w1704, "stationmoon.js:31 function"},
{(const void*)w1709, "stationmoon.js:33 function"},
{(const void*)w1741, "stationway.js:57 function"},
{(const void*)f1762, "africabeasts.js:97 neck"},
{(const void*)w1870, "shopwrecks.js:31 function"},
{(const void*)f1899, "roadcut.js:26 thick"},
{(const void*)f2319, "roadview.js:743 shadow3"},
{(const void*)w2321, "roadview.js:744 function"},
{(const void*)w2380, "roadview.js:203 function"},
{(const void*)f2407, "roadview.js:231 orb"},
{(const void*)w2517, "alpsvillage.js:37 function"},
{(const void*)f2539, "alpsland.js:83 P15"},
{(const void*)f2604, "nevadaland.js:35 to2"},
{(const void*)w2627, "nevadaland.js:67 function"},
{(const void*)f2731, "nevadacity.js:159 rail"},
{(const void*)f2756, "africahouses.js:33 fire2"},
{(const void*)w2840, "africamarket.js:66 function"},
{(const void*)f3101, "floridaplaces.js:62 ok2"},
{(const void*)f3173, "moonstamp.js:36 stamp"},
{(const void*)f3300, "mooncity.js:146 inside6"},
{(const void*)f3371, "mooncity.js:234 streetPieces"},
{(const void*)f3435, "moonlockview.js:95 kerb"},
{(const void*)w3544, "japankit.js:160 function"},
{(const void*)f3546, "japankit.js:169 woods3"},
{(const void*)w3692, "japantowns.js:16 function"},
{(const void*)f3709, "japantowns.js:38 behindTown"},
{(const void*)f3808, "coarse.js:34 mantled"},
{(const void*)w3938, "earth.js:65 function"},
{(const void*)f4069, "portal.js:53 p0"},
{(const void*)w4318, "form3.js:146 function"},
{(const void*)f4391, "form3.js:179 spread3"},
{(const void*)w4444, "houses.js:43 body"},
{(const void*)f4470, "lineup.js:42 bone2"},
{(const void*)w4476, "loose.js:35 function"},
{(const void*)f4497, "cast.js:50 g"},
{(const void*)f4548, "meet.js:82 dim15"},
{(const void*)f4599, "tokyo.js:15 B13"}, {(const void*)w4599, "tokyo.js:15 B13"},
{(const void*)f4617, "tokyo.js:42 r"},
{(const void*)w4625, "cliffs.js:8 function"},
{(const void*)w4823, "solid.js:80 function"},
{(const void*)f4861, "solid.js:121 ink3"},
{(const void*)w4974, "out.js:81 function"},
{(const void*)f4997, "moonview.js:37 moonPools"},
{(const void*)f5019, "rear.js:23 line9"},
{(const void*)f5055, "fork.js:14 on13"},
{(const void*)f5075, "crash.js:129 tone3"},
{(const void*)w5077, "crash.js:130 function"},
{(const void*)w5238, "builder.js:38 rumour"},
{(const void*)f5262, "builder.js:59 restOf"},
{(const void*)f5292, "story.js:553 answer3"}, {(const void*)w5292, "story.js:553 answer3"},
{(const void*)w5310, "story.js:532 function"},
{(const void*)w5535, "career.js:922 function"},
{(const void*)w5544, "career.js:923 function"},
{(const void*)f5581, "shopcal.js:10 car3"},
{(const void*)w5651, "shoprudy.js:53 function"},
{(const void*)f5662, "shopmarta.js:10 put7"},
{(const void*)w5699, "shopunder.js:33 function"},
{(const void*)w5847, "shophome.js:49 function"},
{(const void*)w5858, "shophome.js:56 function"},
{(const void*)w5864, "shophome.js:57 function"},
{(const void*)w5872, "shophome.js:64 function"},
{(const void*)w5969, "shopshed.js:173 function"},
{(const void*)f6005, "shopshed.js:223 x"},
{(const void*)f6100, "shoppaint.js:32 sheet10"}, {(const void*)w6100, "shoppaint.js:32 sheet10"},
{(const void*)w6142, "shopacts.js:47 function"},
{(const void*)w6241, "shopdeal.js:26 function"},
{(const void*)w6653, "draw.js:332 function"},
{(const void*)w6662, "draw.js:346 draw"},
{(const void*)w6761, "dials2.js:206 live"},
{(const void*)w6784, "dials2.js:264 function"},
{(const void*)w6833, "dials2.js:380 max"},
{(const void*)w6867, "swaps.js:420 kitOf"},
{(const void*)w7012, "dials.js:288 up"},
{(const void*)w7409, "roadshape.js:77 trackZ"},
{(const void*)w7576, "form.js:45 scale"},
{(const void*)w7580, "water.js:30 sill"},
{(const void*)w7596, "water.js:64 function"},
{(const void*)w7701, "germanydom.js:20 lit3"},
{(const void*)w7728, "germanydom.js:58 r"},
{(const void*)w7787, "pumproofs.js:39 function"},
{(const void*)w7881, "alpsview.js:44 function"},
{(const void*)w8117, "germanyland.js:69 has"},
{(const void*)w8199, "germanylittles.js:41 disc"},
{(const void*)w8222, "germanylittles.js:85 busker"},
{(const void*)w8381, "paint.js:97 worn"},
{(const void*)w8490, "roadcars.js:68 caravan"},
{(const void*)w8595, "roadclose.js:9 constructor"},
{(const void*)w8703, "roadhand.js:37 plan"},
{(const void*)w8867, "figure.js:45 drive"},
{(const void*)w8911, "figure.js:89 sweep"},
{(const void*)w8995, "wildkin.js:89 at3"},
{(const void*)w9030, "roadside.js:28 constructor"},
{(const void*)w9095, "moonsuit.js:16 DRESS"},
{(const void*)w9214, "roadstop.js:128 function"},
{(const void*)w9256, "restplace.js:73 lid"},
{(const void*)g9258, "stationlocal.js:6 function"}, {(const void*)w9258, "stationlocal.js:6 function"},
{(const void*)g9271, "stationlocal.js:20 function"}, {(const void*)w9271, "stationlocal.js:20 function"},
{(const void*)w9312, "stationrest.js:37 ends"},
{(const void*)g9405, "stationplays.js:127 function"}, {(const void*)w9405, "stationplays.js:127 function"},
{(const void*)g9436, "stationlife.js:49 do"}, {(const void*)w9436, "stationlife.js:49 do"},
{(const void*)g9471, "stationlife.js:105 car"}, {(const void*)w9471, "stationlife.js:105 car"},
{(const void*)w9604, "stationlife.js:254 courier"},
{(const void*)w9605, "stationlife.js:255 gasflask"},
{(const void*)w9694, "roadherd.js:17 spot"},
{(const void*)w9739, "shopthings.js:1 TAU"},
{(const void*)w9782, "shopthings.js:1 robot"},
{(const void*)w9835, "roadage.js:85 function"},
{(const void*)w9883, "roadage.js:151 function"},
{(const void*)w9905, "roadage.js:172 function"},
{(const void*)w9951, "cloudpaint.js:157 function"},
{(const void*)w9958, "cloudpaint.js:169 mam"},
{(const void*)w9961, "cloudpaint.js:173 function"},
{(const void*)w9966, "cloudpaint.js:180 rad"},
{(const void*)w10107, "wild.js:88 function"},
{(const void*)w10222, "shopthings.js:26 l"},
{(const void*)w10239, "shopthings.js:44 wheel4"},
{(const void*)w10338, "shopwrecks.js:71 warbird"},
{(const void*)w10347, "shopwrecks.js:79 pen3"},
{(const void*)w10521, "roadview.js:151 turning"},
{(const void*)w10675, "alpsland.js:19 dolomites"},
{(const void*)w10683, "alpsland.js:24 function"},
{(const void*)f10700, "alpsland.js:42 on13"},
{(const void*)w10729, "alpsregions.js:8 regions4"},
{(const void*)w10747, "alpslittles.js:4 snowy3"},
{(const void*)w10755, "alpslittles.js:15 netboats"},
{(const void*)w10801, "alps.js:4 open4"},
{(const void*)w10927, "nevadaview.js:249 at5"},
{(const void*)w10941, "nevadaview.js:265 mustangs"},
{(const void*)w11040, "nevadaland.js:102 lightLine"},
{(const void*)w11181, "nevadasights.js:66 volcano"},
{(const void*)w11220, "nevadasights.js:114 stonepier"},
{(const void*)w11293, "nevadalittles.js:25 fire"},
{(const void*)w11341, "nevadalittles.js:96 hoops"},
{(const void*)w11365, "nevadalittles.js:124 kayaks"},
{(const void*)w11397, "nevadalittles.js:159 bison"},
{(const void*)w11413, "nevadalittles.js:178 cropduster"},
{(const void*)w11432, "nevadacity.js:11 function"},
{(const void*)w11447, "nevadacity.js:51 function"},
{(const void*)w11563, "africaplants.js:32 karoobush"},
{(const void*)w11692, "africaview.js:9 pumpWheel"},
{(const void*)w11734, "africaview.js:48 function"},
{(const void*)w11739, "africaview.js:55 bathing"},
{(const void*)f11795, "stalls.js:17 up6"},
{(const void*)w11814, "stalls.js:38 board5"},
{(const void*)w11891, "asiaview.js:11 pen5"},
{(const void*)w11946, "asiaview.js:61 function"},
{(const void*)w11948, "asiaview.js:61 banj"},
{(const void*)w11989, "asiaview.js:257 function"},
{(const void*)w12027, "asiaview.js:323 dogs"},
{(const void*)w12191, "africaplaces.js:7 PT2"},
{(const void*)f12222, "africaplaces.js:128 u"},
{(const void*)w12230, "africaplaces.js:138 ropebridge"},
{(const void*)w12236, "africaplaces.js:142 function"},
{(const void*)w12267, "africaplaces.js:178 bandas"},
{(const void*)w12329, "africa.js:18 mesas"},
{(const void*)w12440, "asiabazaar.js:66 phsar"},
{(const void*)w12509, "floridaview.js:9 P27"},
{(const void*)w12529, "floridaview.js:30 soft4"},
{(const void*)w12536, "floridaview.js:31 mangrove"},
{(const void*)w12565, "floridaview.js:155 parasail"},
{(const void*)w12594, "floridaview.js:189 function"},
{(const void*)w12673, "floridaview.js:280 ibis"},
{(const void*)w12731, "floridaplaces.js:89 person2"},
{(const void*)w12738, "floridaplaces.js:149 regatta"},
{(const void*)w12753, "floridaplaces.js:161 function"},
{(const void*)w12754, "floridaplaces.js:163 cigarworks"},
{(const void*)w12816, "floridaplaces.js:224 function"},
{(const void*)f12854, "floridaplaces.js:262 x"},
{(const void*)w12909, "floridacity.js:48 yachtrow"},
{(const void*)w12954, "florida.js:75 species"},
{(const void*)f13021, "moonplace.js:42 out10"},
{(const void*)w13046, "moonstamp.js:54 slab"},
{(const void*)w13098, "moontown.js:40 function"},
{(const void*)w13151, "moontown.js:100 stall"},
{(const void*)w13256, "moonlockview.js:9 lit5"},
{(const void*)w13282, "moonlockview.js:60 function"},
{(const void*)f13313, "moonsights.js:15 shell5"},
{(const void*)w13315, "moonsights.js:16 function"},
{(const void*)w13401, "dreamview.js:113 shuttlepad"},
{(const void*)w13565, "japantokyo.js:32 nightTex"},
{(const void*)w13704, "japanplaces.js:88 passhouse"},
{(const void*)w13738, "japanlittles.js:37 crowBird"},
{(const void*)w13743, "japanlittles.js:40 spa"},
{(const void*)w13809, "japanlittles.js:112 anglers"},
{(const void*)w13838, "japanlittles.js:141 cyclists"},
{(const void*)w13856, "japancars.js:36 pumpAt"},
{(const void*)w13869, "japanview.js:7 function"},
{(const void*)w14121, "rails.js:18 closer"},
{(const void*)w14166, "portal.js:8 wing"},
{(const void*)w14258, "sites.js:127 blocks"},
{(const void*)w14259, "sites.js:128 straw"},
{(const void*)w14337, "sites.js:277 up"},
{(const void*)w14388, "close.js:9 cell"},
{(const void*)w14397, "close.js:17 function"},
{(const void*)f14558, "moon.js:139 off3"},
{(const void*)w14574, "moon.js:152 function"},
{(const void*)w14593, "moon.js:157 function"},
{(const void*)w14769, "lineup.js:7 beams2"},
{(const void*)w14863, "scene.js:46 mild"},
{(const void*)w14904, "scene.js:117 rowAt"},
{(const void*)w14960, "scene.js:193 function"},
{(const void*)w15058, "scene.js:282 function"},
{(const void*)w15108, "scene.js:339 function"},
{(const void*)w15122, "scene.js:355 free"},
{(const void*)w15127, "scene.js:360 function"},
{(const void*)w15147, "scene.js:391 stand"},
{(const void*)w15195, "sky.js:7 soft7"},
{(const void*)w15204, "sky.js:35 got"},
{(const void*)w15297, "traffic.js:39 ears2"},
{(const void*)w15350, "traffic.js:171 lid"},
{(const void*)w15434, "traffic.js:311 back"},
{(const void*)w15558, "traffic.js:540 rgb8"},
{(const void*)w15568, "traffic.js:554 front"},
{(const void*)w15630, "traffic.js:658 first"},
{(const void*)w15651, "traffic.js:674 nose"},
{(const void*)f15752, "young.js:16 D10"},
{(const void*)w15823, "young.js:585 dash"},
{(const void*)f15824, "young.js:590 w"},
{(const void*)w15836, "young.js:677 dash"},
{(const void*)w15852, "street.js:5 function"},
{(const void*)w15963, "icons.js:338 front"},
{(const void*)w15967, "icons.js:370 draw"},
{(const void*)w16072, "cars2.js:147 rear"},
{(const void*)w16159, "hoods.js:46 draw"},
{(const void*)w16321, "mirror.js:24 end"},
{(const void*)w16453, "rubber.js:21 next"},
{(const void*)f16599, "view.js:92 one9"},
{(const void*)w16804, "cab.js:30 foot5"},
{(const void*)w16827, "cab.js:74 function"},
{(const void*)w16848, "fork.js:3 clamp17"},
{(const void*)w17003, "scene.js:566 swapped"},
{(const void*)w17237, "garage.js:18 constructor"},
{(const void*)w17257, "garage.js:46 function"},
{(const void*)w17292, "ground.js:37 at11"},
{(const void*)w17307, "crowd.js:44 set"},
{(const void*)w17449, "surroundlife.js:48 function"},
{(const void*)w17496, "surroundlife.js:97 function"},
{(const void*)w17516, "surroundlife.js:118 function"},
{(const void*)w17576, "surroundlife.js:182 function"},
{(const void*)w17684, "surround.js:84 function"},
{(const void*)w17686, "surround.js:87 function"},
{(const void*)w17693, "surround.js:94 function"},
{(const void*)w17787, "surround.js:186 function"},
{(const void*)w17897, "station.js:104 guests"},
{(const void*)w18015, "announcer.js:39 function"},
{(const void*)w18054, "announcer.js:79 function"},
{(const void*)w18138, "stage.js:75 function"},
{(const void*)w18181, "stage.js:168 paint"},
{(const void*)w18267, "venue.js:128 function"},
{(const void*)w18274, "venue.js:150 roam"},
{(const void*)w18455, "tour.js:210 wedge2"},
{(const void*)w18532, "hello.js:36 function"},
{(const void*)w18569, "pad.js:20 layout3"},
{(const void*)w18612, "rumble.js:17 beat3"},
{(const void*)w18613, "rumble.js:28 step"},
{(const void*)w18674, "story.js:115 only"},
{(const void*)w18709, "story.js:178 act"},
{(const void*)w18716, "story.js:193 act"},
{(const void*)w18776, "story.js:291 then"},
{(const void*)w18792, "story.js:320 act"},
{(const void*)w18816, "story.js:360 then"},
{(const void*)w18839, "story.js:401 ask"},
{(const void*)w18879, "story.js:475 function"},
{(const void*)w18892, "story.js:502 out7"},
{(const void*)w18946, "career.js:113 function"},
{(const void*)w18972, "career.js:207 roadable"},
{(const void*)w19038, "career.js:319 tellsOf"},
{(const void*)w19134, "career.js:496 text"},
{(const void*)w19136, "career.js:497 function"},
{(const void*)w19152, "career.js:501 title"},
{(const void*)w19180, "career.js:552 function"},
{(const void*)w19182, "career.js:553 testdrive"},
{(const void*)w19204, "career.js:562 function"},
{(const void*)w19241, "career.js:599 function"},
{(const void*)w19264, "career.js:633 home"},
{(const void*)w19318, "career.js:824 roundPay"},
{(const void*)w19351, "career.js:957 function"},
{(const void*)w19504, "careerrun.js:6 function"},
{(const void*)w19542, "careerrun.js:85 honk"},
{(const void*)w19576, "shopyard.js:5 dayOf4"},
{(const void*)w19599, "shoprudy.js:68 function"},
{(const void*)w19775, "shopollie.js:84 function"},
{(const void*)w19836, "shopollie.js:148 function"},
{(const void*)w19850, "shopollie.js:178 at"},
{(const void*)w19910, "shophome.js:1 has"},
{(const void*)w19918, "shophome.js:1 still"},
{(const void*)w19995, "shophome.js:28 function"},
{(const void*)w20016, "shophome.js:77 function"},
{(const void*)w20109, "shophome.js:146 function"},
{(const void*)w20149, "shopshed.js:57 function"},
{(const void*)w20272, "shopacts.js:169 function"},
{(const void*)w20360, "shoplife.js:38 function"},
{(const void*)w20390, "shoplife.js:49 function"},
{(const void*)w20413, "shoplife.js:61 function"},
{(const void*)w20472, "shopsound.js:37 function"},
{(const void*)w20525, "shop.js:56 w"},
{(const void*)w20537, "shop.js:61 function"},
{(const void*)w20633, "shopview.js:44 function"},
{(const void*)w20636, "shopview.js:47 function"},
{(const void*)w20643, "shopdeal.js:16 marks4"},
{(const void*)w20660, "shopdeal.js:47 back"},
{(const void*)w20761, "firstplaces.js:11 px2"},
{(const void*)w20812, "firstplaces.js:103 spots"},
{(const void*)w20882, "firstevening.js:53 sleep"},
{(const void*)w20921, "firstevening.js:145 function"},
{(const void*)w20986, "tin.js:35 last2"},
{(const void*)w21044, "lastweek.js:10 cell2"},
{(const void*)w21129, "weekcard.js:84 function"},
{(const void*)w21386, "storyart.js:78 function"},
{(const void*)w21402, "storyart.js:90 function"},
{(const void*)w21431, "storyart.js:101 back"},
{(const void*)w21507, "storyart.js:137 launch"},
{(const void*)w21524, "storyart.js:143 over"},
{(const void*)w21649, "storyart.js:206 function"},
{(const void*)w21825, "careerview.js:102 click"},
{(const void*)w21931, "careerview.js:232 feel"},
{(const void*)w22005, "main.js:21 function"},
{(const void*)w22256, "main.js:394 quick"},
{(const void*)w22271, "main.js:402 function"},
{(const void*)w22361, "main.js:461 function"},
{(const void*)w22405, "main.js:524 named"},
{(const void*)w22474, "main.js:552 function"},
{(const void*)w22520, "main.js:682 function"},
{(const void*)g22545, "dyno.worker.js:4 onmessage"}, {(const void*)w22545, "dyno.worker.js:4 onmessage"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
