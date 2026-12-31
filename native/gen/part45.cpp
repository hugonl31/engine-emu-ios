#include "game.hpp"
// profile 10472
Value f75(Value sh3_8114) { Globals& G = *now_; 
if (truthy(get(sh3_8114, NM(211), SITE(599)))) {
return get(sh3_8114, NM(211), SITE(600));
}
Value o_8115 = ({ const Value t751 = G.LEVELS_424; ({ const Value t752[] = {Value(function(w76, "", 1, {sh3_8114}, 2))}; invoke(t751, NM(16), SITE(601), t752, uint32_t(1)); }); });
{ try {
(void)({ const Value t754 = o_8115; set(sh3_8114, NM(211), t754, SITE(602)); t754; });
}
 catch (Thrown& t753) { (void)t753; 
} }
return o_8115;
}
// function 10710
Value w97(const Call& c) { Globals& G = *now_; (void)c;   const double r_8248 = num(c.fn->held_()[0]); Box* y02_8225 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H6_8228 = num(c.fn->held_()[2]); const Value wood4_8222 = c.fn->held_()[3]; const Value out10_8217 = c.fn->held_()[4]; const double s2_8215 = num(c.fn->held_()[5]); const Value leafy_8221 = c.fn->held_()[6];  Value l_8283 = c[0]; Value n3_8284 = c[1]; 
double left_8285 = 0.0;
{ double e_8286 = 0.0; double j_8287 = (num(lengthOf(l_8283, SITE(747))) - 1.0);
for (; ({ double t1024 = e_8286; less(Value(t1024), lengthOf(l_8283, SITE(748)), 0); }); (void)(j_8287 = ({ const double t1022 = e_8286; e_8286 = (t1022 + 1.0); t1022; }))) {
{
Value p_8288 = element(l_8283, j_8287); Value q2_8289 = element(l_8283, e_8286); double d_8290 = ({ const double t1028 = ({ double t1027 = ({ Value t1025 = element(q2_8289, 0.0); (num(t1025) - num(element(p_8288, 0.0))); }); Jhypot(t1027, ({ Value t1026 = element(q2_8289, 1.0); (num(t1026) - num(element(p_8288, 1.0))); })); }); truthy(t1028) ? t1028 : 0.000001; });
double u_8291 = left_8285;
{ for (; (u_8291 < d_8290); ) {
{
Value x_8292 = ({ const Value t1030[] = {element(p_8288, 0.0), element(q2_8289, 0.0), Value((u_8291 / d_8290))}; call(G.mix3_257, undefined, t1030, uint32_t(3)); }); Value y_8293 = ({ const Value t1031[] = {element(p_8288, 1.0), element(q2_8289, 1.0), Value((u_8291 / d_8290))}; call(G.mix3_257, undefined, t1031, uint32_t(3)); }); double k_8294 = ({ double t1033 = ({ double t1032 = (num(n3_8284) * 97.0); (t1032 + (e_8286 * 13.0)); }); (t1033 + double(i32(((u_8291 / r_8248) * 5.0)) | i32(0.0))); }); double z_8295 = (r_8248 * (0.1 + (0.15 * num(f94(Value(k_8294), 31.0, s2_8215))))); double w_8296 = (r_8248 * (0.26 + (0.22 * num(f94(Value(k_8294), 32.0, s2_8215)))));
(void)(u_8291 = ({ double t1034 = u_8291; (t1034 + (w_8296 * (1.3 + (1.6 * num(f94(Value(k_8294), 33.0, s2_8215)))))); }));
if (less(y_8293, add(y02_8225->v, Value((0.06 * H6_8228))), 0)) {
continue;
}
double ax2_8297 = (({ Value t1035 = element(q2_8289, 0.0); (num(t1035) - num(element(p_8288, 0.0))); }) / d_8290); double ay2_8298 = (({ Value t1036 = element(q2_8289, 1.0); (num(t1036) - num(element(p_8288, 1.0))); }) / d_8290);
Box* nx_8299 = box(Value(ay2_8298)); Box* ny_8300 = box(Value((-ax2_8297)));
if (truthy(({ Value t1037 = add(x_8292, Value((num(nx_8299->v) * 0.02))); f92(t1037, add(y_8293, Value((num(ny_8300->v) * 0.02))), y02_8225, leafy_8221); }))) {
{
(void)(nx_8299->v = Value((-num(nx_8299->v))));
(void)(ny_8300->v = Value((-num(ny_8300->v))));
if (truthy(({ Value t1038 = add(x_8292, Value((num(nx_8299->v) * 0.02))); f92(t1038, add(y_8293, Value((num(ny_8300->v) * 0.02))), y02_8225, leafy_8221); }))) {
continue;
}
}
}
if (truthy(({ const Value t1039 = wood4_8222; ({ const Value t1040[] = {Value(function(w98, "", 1, {x_8292, Value(reinterpret_cast<uint64_t>(nx_8299), 0), y_8293, Value(reinterpret_cast<uint64_t>(ny_8300), 0)}, 2))}; invoke(t1039, NM(56), SITE(749), t1040, uint32_t(1)); }); }))) {
continue;
}
double t_8301 = ((num(f94(Value(k_8294), 30.0, s2_8215)) - 0.5) * 0.8);
(void)({ const Value t1041 = get(out10_8217, NM(227), SITE(750)); ({ const Value t1042[] = {listed({f99((-1.0), (-0.6), x_8292, ax2_8297, w_8296, nx_8299, z_8295, y_8293, ay2_8298, ny_8300), f99(((-0.6) + (t_8301 * 0.3)), 0.8, x_8292, ax2_8297, w_8296, nx_8299, z_8295, y_8293, ay2_8298, ny_8300), f99((0.0 + (t_8301 * 0.4)), 0.72, x_8292, ax2_8297, w_8296, nx_8299, z_8295, y_8293, ay2_8298, ny_8300), f99((0.5 + (t_8301 * 0.4)), 0.95, x_8292, ax2_8297, w_8296, nx_8299, z_8295, y_8293, ay2_8298, ny_8300), f99(1.0, (-0.6), x_8292, ax2_8297, w_8296, nx_8299, z_8295, y_8293, ay2_8298, ny_8300)})}; invoke(t1041, NM(2), SITE(751), t1042, uint32_t(1)); }); });
}
} }
(void)(left_8285 = (u_8291 - d_8290));
}
} }
return undefined;
}
// put7 12140
Value f189(Value l_9010, Value col_9011, double al_9012, Value c2_8957, Value css12_8958) { 
if ((!truthy(lengthOf(l_9010, SITE(1412))) || (al_9012 < 0.01))) {
return undefined;
}
(void)({ const Value t2128 = c2_8957; invoke(t2128, NM(180), SITE(1413), nullptr, uint32_t(0)); });
for (Walk t2129(l_9010); t2129.next();) { const Value t2130 = listOf(t2129.now()); Value x_9013 = element(t2130, 0.0); Value y_9014 = element(t2130, 1.0); Value w_9015 = element(t2130, 2.0); Value h4_9016 = element(t2130, 3.0);
{
(void)({ const Value t2131 = c2_8957; ({ const Value t2132[] = {x_9013, y_9014}; invoke(t2131, NM(187), SITE(1414), t2132, uint32_t(2)); }); });
(void)({ const Value t2133 = c2_8957; ({ const Value t2134[] = {add(x_9013, Value((num(w_9015) * 0.3))), Value((num(y_9014) - (num(h4_9016) * 0.5)))}; invoke(t2133, NM(186), SITE(1415), t2134, uint32_t(2)); }); });
(void)({ const Value t2135 = c2_8957; ({ const Value t2136[] = {add(x_9013, Value((num(w_9015) * 0.72))), Value((num(y_9014) - (num(h4_9016) * 0.4)))}; invoke(t2135, NM(186), SITE(1416), t2136, uint32_t(2)); }); });
(void)({ const Value t2137 = c2_8957; ({ const Value t2138[] = {add(x_9013, w_9015), y_9014}; invoke(t2137, NM(186), SITE(1417), t2138, uint32_t(2)); }); });
(void)({ const Value t2139 = c2_8957; ({ const Value t2140[] = {add(x_9013, Value((num(w_9015) * 0.5))), add(y_9014, Value((num(h4_9016) * 0.5)))}; invoke(t2139, NM(186), SITE(1418), t2140, uint32_t(2)); }); });
}
}
(void)({ const Value t2142 = ({ const Value t2141[] = {col_9011, Value(al_9012)}; call(css12_8958, undefined, t2141, uint32_t(2)); }); set(c2_8957, NM(27), t2142, SITE(1419)); t2142; });
(void)({ const Value t2143 = c2_8957; invoke(t2143, NM(182), SITE(1420), nullptr, uint32_t(0)); });
return undefined;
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
// function 16380
Value w279(const Call& c) { Globals& G = *now_; (void)c;   const double up6_9797 = num(c.fn->held_()[0]);  Value v_9800 = c[0]; Value i_9801 = c[1]; 
return Value((((num(v_9800) * num(element(G.LAMP_697, i_9801))) / 255.0) * up6_9797));
}
// trend 20425
Value w326(const Call& c) { (void)c;   Box* top3_10187 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_10179 = c.fn->held_()[1]; Box* peak3_10186 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_10243 = c.fn->held_()[3]; const Value Hb_10180 = c.fn->held_()[4];  Value x2_10248 = c[0]; 
return (less(x2_10248, top3_10187->v, 0) ? f324(x2_10248, Ha_10179, peak3_10186, top3_10187, run9_10243) : f325(x2_10248, Hb_10180, peak3_10186, top3_10187, run9_10243));
}
// room8 20388
double f417(Value c2_10590, Box* REG_10108) { 
Value R5_10591 = element(REG_10108->v, get(c2_10590, NM(120), SITE(3470)));
return (truthy(get(R5_10591, NM(444), SITE(3475))) ? 1000000000.0 : ({ double t5419 = ((num((truthy(get(R5_10591, NM(441), SITE(3473))) ? Value(Jmin(num(get(R5_10591, NM(251), SITE(3471))), 4.5)) : get(R5_10591, NM(251), SITE(3472)))) / 100.0) * 0.7); (t5419 * Jmax(200.0, (num(get(c2_10590, NM(192), SITE(3474))) - 1300.0))); }));
}
// made4 20876
Value f448(Value s2_10681, Box* find2_10146, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141) { 
Value c2_10682 = f436(s2_10681, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141); Value l_10683 = get(c2_10682, NM(492), SITE(3607)); double x_10684 = (num(s2_10681) - num(get(c2_10682, NM(129), SITE(3608))));
double i_10685 = (num(lengthOf(l_10683, SITE(3609))) - 1.0);
while (((i_10685 > 0.0) && less(get(element(l_10683, i_10685), NM(7), SITE(3610)), Value(x_10684), 1))) {
(i_10685 = (i_10685 - 1.0));
}
return ({ const Value t5547 = get(element(l_10683, i_10685), NM(67), SITE(3611)); truthy(t5547) ? t5547 : (equal(get(element(l_10683, i_10685), NM(65), SITE(3612)), TX(227)) ? TX(227) : TX(30)); });
}
Value w448(const Call& c) { (void)c; Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f448(c[0], find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141)); }
// function 20898
Value w455(const Call& c) { (void)c;     Value R5_10703 = c[0]; 
return ({ const Value t5584 = get(R5_10703, NM(536), SITE(3627)); truthy(t5584) ? t5584 : Value(0.0); });
}
// pipesOf 23286
Value f548(Value i_11498, Value d_11499) { Globals& G = *now_; 
Value out10_11500 = Value(object()); Value tips_11501 = Value(array()); Value tubes2_11502 = Value(array()); Value P15_11503 = element(G.PIPES_936, i_11498);
for (Walk t6777(({ const Value t6783 = ({ Value t6779; t6779 = ({ const Value t6781 = ({ const Value t6780 = P15_11503; if (t6780.none()) goto L6778; get(t6780, NM(596), SITE(4255)); }); if (t6781.none()) goto L6778; ({ const Value t6782[] = {TX(231)}; invoke(t6781, NM(20), SITE(4256), t6782, uint32_t(1)); }); }); L6778: t6779; }); truthy(t6783) ? t6783 : Value(array()); })); t6777.next();) { Value ref_11504 = t6777.now();
{
const Value t6786 = listOf(({ const Value t6784 = ref_11504; ({ const Value t6785[] = {TX(129)}; invoke(t6784, NM(20), SITE(4257), t6785, uint32_t(1)); }); })); Value k_11505 = element(t6786, 0.0); Value r_11506 = element(t6786, 1.0); const Value t6791 = listOf(({ const Value t6789 = ({ const Value t6787 = r_11506; ({ const Value t6788[] = {TX(306)}; invoke(t6787, NM(20), SITE(4258), t6788, uint32_t(1)); }); }); ({ const Value t6790[] = {global(NM(597), SITE(4259))}; invoke(t6789, NM(16), SITE(4260), t6790, uint32_t(1)); }); })); Value a2_11507 = element(t6791, 0.0); Value t6792 = element(t6791, 1.0); if (t6792.undef()) t6792 = a2_11507; Value b_11508 = t6792;
(void)({ const Value t6793 = construct(global(NM(483), SITE(4261)), nullptr, uint32_t(0)); put(out10_11500, k_11505, t6793); t6793; });
{ Value n3_11509 = a2_11507;
for (; less(n3_11509, b_11508, 2); (n3_11509 = Value((num(n3_11509) + 1.0)))) {
(void)({ const Value t6795 = element(out10_11500, k_11505); ({ const Value t6796[] = {n3_11509}; invoke(t6795, NM(241), SITE(4262), t6796, uint32_t(1)); }); });
} }
}
}
for (Walk t6797(({ const Value t6801 = ({ Value t6799; t6799 = ({ const Value t6800 = P15_11503; if (t6800.none()) goto L6798; get(t6800, NM(253), SITE(4263)); }); L6798: t6799; }); truthy(t6801) ? t6801 : Value(array()); })); t6797.next();) { Value t_11510 = t6797.now();
{
Value m3_11511 = ({ const Value t6802 = t_11510; ({ const Value t6803[] = {regex(TX(307), "")}; invoke(t6802, NM(598), SITE(4264), t6803, uint32_t(1)); }); });
(void)({ const Value t6804 = tubes2_11502; ({ const Value t6805[] = {made(SHAPE(87), {Value(num(element(m3_11511, 1.0))), element(m3_11511, 2.0), ({ const Value t6806[] = {element(m3_11511, 3.0)}; call(G.nums_938, undefined, t6806, uint32_t(1)); })})}; invoke(t6804, NM(2), SITE(4265), t6805, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_11499, NM(242), SITE(4266))) && !truthy(get(d_11499, NM(599), SITE(4267)))) && !truthy(get(d_11499, NM(600), SITE(4268))))) {
(void)({ const Value t6808 = ({ const Value t6807[] = {get(d_11499, NM(601), SITE(4269))}; call(G.split2_937, undefined, t6807, uint32_t(1)); }); ({ const Value t6809[] = {Value(function(w549, "", 2, {out10_11500, d_11499, tubes2_11502, tips_11501}, 2))}; invoke(t6808, NM(21), SITE(4270), t6809, uint32_t(1)); }); });
}
return made(SHAPE(88), {out10_11500, tips_11501, tubes2_11502});
}
// function 26249
Value w615(const Call& c) { (void)c;     Value t_11982 = c[0]; 
return ({ const Value t7693 = t_11982; ({ const Value t7694[] = {TX(322)}; invoke(t7693, NM(20), SITE(4842), t7694, uint32_t(1)); }); });
}
// function 33359
Value w769(const Call& c) { (void)c;     Value q2_13234 = c[0]; 
return element(q2_13234, 2.0);
}
// leg3 34523
Value f896(Value l_13543, Box* c2_13416) { 
(void)({ Value t12619 = c2_13416->v; Value t12620 = get(l_13543, NM(254), SITE(8339)); f892(t12619, t12620, get(l_13543, NM(4), SITE(8340))); });
return undefined;
}
Value w896(const Call& c) { (void)c; Box* c2_13416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f896(c[0], c2_13416)); }
// function 34947
Value w919(const Call& c) { (void)c;   const Value face5_13490 = c.fn->held_()[0]; Box* c2_13416 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_13422 = c.fn->held_()[2];   
if (!truthy(face5_13490)) {
(void)({ const Value t13119 = c2_13416->v; ({ const Value t13120[] = {get(q2_13422, NM(221), SITE(8652))}; invoke(t13119, NM(184), SITE(8653), t13120, uint32_t(1)); }); });
}
return undefined;
}
// restFront 39735
Value f1108(Value K_15093, Value i_15094) { Globals& G = *now_; 
const Value t17508 = K_15093; needObject(t17508); Value c2_15095 = get(t17508, NM(160), SITE(11450)); Value world_15096 = get(t17508, NM(150), SITE(11451)); Value css12_15097 = get(t17508, NM(263), SITE(11452)); Value mixc17_15098 = get(t17508, NM(264), SITE(11453)); Value L3_15099 = get(t17508, NM(192), SITE(11454)); Value dz_15100 = get(t17508, NM(314), SITE(11455)); Value line9_15101 = get(t17508, NM(49), SITE(11456)); Value ink2_15102 = ({ const Value t17509[] = {({ const Value t17510[] = {line9_15101, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_15098, undefined, t17510, uint32_t(3)); }), Value(0.9)}; call(css12_15097, undefined, t17509, uint32_t(2)); }); Value box10_15103 = f1065(K_15093, i_15094, ink2_15102, undefined); Value out10_15104 = Value(array()); Value look7_15105 = ({ Obj* t17511 = object(3); copyInto(t17511, ({ const Value t17512[] = {world_15096, i_15094}; call(G.lookOf3_1457, undefined, t17512, uint32_t(2)); })); t17511->put(NM(273), get(K_15093, NM(358), SITE(11457))); t17511->put(NM(1036), ({ const Value t17513[] = {get(L3_15099, NM(79), SITE(11458)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t17514 = (0.2 + (0.16 * num(get(L3_15099, NM(351), SITE(11459))))); (t17514 + (0.64 * num(get(L3_15099, NM(293), SITE(11460))))); }))}; call(mixc17_15098, undefined, t17513, uint32_t(3)); })); Value{t17511}; }); Value P15_15106 = ({ const Value t17515[] = {K_15093}; call(G.paintOf2_1460, undefined, t17515, uint32_t(1)); }); Value r_15107 = Value(function(w1109, "r", 1, {i_15094}, 2)); Value n3_15108 = get(L3_15099, NM(224), SITE(11461));
Value warm16_15111 = Value(function(w1116, "warm16", 0, {css12_15097, n3_15108}, 2));
(void)({ Value t17516 = get(G.WC_1448, NM(139), SITE(11462)); double t17517 = (num(get(G.WC_1448, NM(126), SITE(11463))) - 1.0); Value t17518 = add(get(G.WC_1448, NM(127), SITE(11464)), Value(1.0)); f1112(TX(983), t17516, t17517, t17518, 8.0, Value(function(w1117, "", 2, {look7_15105, P15_15106, warm16_15111, i_15094}, 2)), 3.2, box10_15103, out10_15104, c2_15095, K_15093, i_15094, ink2_15102); });
(void)({ const Value t17519 = G.TABLES_1445; ({ const Value t17520[] = {Value(function(w1118, "", 2, {look7_15105, P15_15106, r_15107, box10_15103, out10_15104, c2_15095, K_15093, i_15094, ink2_15102}, 2))}; invoke(t17519, NM(21), SITE(11465), t17520, uint32_t(1)); }); });
(void)({ const Value t17521 = G.LAMPS3_1449; ({ const Value t17522[] = {Value(function(w1122, "", 2, {P15_15106, css12_15097, mixc17_15098, n3_15108, c2_15095, look7_15105, K_15093, box10_15103, out10_15104}, 2))}; invoke(t17521, NM(21), SITE(11466), t17522, uint32_t(1)); }); });
(void)({ double t17523 = (G.BIN_1450 - 0.4); double t17524 = (G.BIN_1450 + 1.2); f1110(24.5, t17523, Value(t17524), Value(function(w1124, "", 1, {P15_15106}, 2)), box10_15103, out10_15104, c2_15095); });
(void)({ double t17525 = (G.BOARD2_1451 - 1.4); double t17526 = (G.BOARD2_1451 + 1.4); f1112(TX(984), Value(25.4), t17525, Value(t17526), 4.0, Value(function(w1125, "", 2, {look7_15105, P15_15106, r_15107}, 2)), MISSING, box10_15103, out10_15104, c2_15095, K_15093, i_15094, ink2_15102); });
(void)({ double t17527 = (G.SCOPE_1452 - 0.6); double t17528 = (G.SCOPE_1452 + 0.6); f1110(27.4, t17527, Value(t17528), Value(function(w1126, "", 1, {P15_15106}, 2)), box10_15103, out10_15104, c2_15095); });
if (truthy(get(look7_15105, NM(1037), SITE(11467)))) {
(void)f1110(26.6, (-24.5), Value((-17.0)), Value(function(w1127, "", 1, {K_15093, P15_15106, r_15107}, 2)), box10_15103, out10_15104, c2_15095);
}
if (truthy(get(look7_15105, NM(735), SITE(11468)))) {
(void)f1110(26.6, (-25.0), Value((-16.8)), Value(function(w1128, "", 1, {look7_15105, K_15093, P15_15106, r_15107}, 2)), box10_15103, out10_15104, c2_15095);
}
if (truthy(get(look7_15105, NM(1038), SITE(11469)))) {
(void)f1110(27.6, (-16.0), Value(6.0), Value(function(w1129, "", 1, {P15_15106}, 2)), box10_15103, out10_15104, c2_15095);
}
Value kinds4_15112 = (truthy(get(look7_15105, NM(250), SITE(11477))) ? ({ const Value t17529 = get(look7_15105, NM(250), SITE(11470)); ({ const Value t17530[] = {Value(function(w1130, "", 1, {K_15093}, 2))}; invoke(t17529, NM(53), SITE(11471), t17530, uint32_t(1)); }); }) : (truthy(({ Value t17536; t17536 = ({ const Value t17538 = ({ Value t17537 = get(K_15093, NM(400), SITE(11474)); element(t17537, get(K_15093, NM(401), SITE(11475))); }); if (t17538.none()) goto L17535; get(t17538, NM(1039), SITE(11476)); }); L17535: t17536; })) ? ({ const Value t17533 = ({ const Value t17531 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t17532[] = {Value(function(w1131, "", 2, {K_15093, r_15107, i_15094}, 2))}; invoke(t17531, NM(16), SITE(11472), t17532, uint32_t(1)); }); }); ({ const Value t17534[] = {Value(function(w1132, "", 1, {K_15093}, 2))}; invoke(t17533, NM(53), SITE(11473), t17534, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds4_15112, SITE(11478)))) {
(void)({ const Value t17539 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t17540[] = {Value(function(w1133, "", 2, {r_15107, look7_15105, kinds4_15112, K_15093, i_15094, box10_15103, out10_15104, c2_15095, ink2_15102}, 2))}; invoke(t17539, NM(21), SITE(11479), t17540, uint32_t(1)); }); });
}
return out10_15104;
}
// function 40431
Value w1184(const Call& c) { (void)c;   const Value v_15398 = c.fn->held_()[0]; const Value S37_15397 = c.fn->held_()[1];  Value a2_15400 = c[0]; Value i_15401 = c[1]; 
return ({ const Value t18645 = a2_15400; ({ const Value t18646[] = {({ Value t18647 = add(get(v_15398, NM(7), SITE(12064)), Value(1.0)); add(t18647, Value((num(i_15401) * 0.75))); }), Value(({ Value t18648 = get(v_15398, NM(115), SITE(12065)); (num(t18648) - (equal(get(get(S37_15397, NM(1071), SITE(12066)), NM(57), SITE(12067)), TX(42)) ? 0.95 : 0.35)); })), made(SHAPE(240), {Value(less(get(a2_15400, NM(164), SITE(12068)), Value(0.8), 0))})}; invoke(t18645, NM(1062), SITE(12069), t18646, uint32_t(3)); }); });
}
// function 40542
static Sleeper g1216(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15451 = c[0]; 
Value o_15452 = ({ const Value t18880 = S37_15451; ({ const Value t18881[] = {TX(1083), TX(13)}; invoke(t18880, NM(1064), SITE(12218), t18881, uint32_t(2)); }); }); Value h4_15453 = ({ const Value t18882 = S37_15451; ({ const Value t18883[] = {TX(1309), o_15452, made(SHAPE(244), {({ const Value t18884 = S37_15451; ({ const Value t18885[] = {TX(1310), TX(1311), TX(1312)}; invoke(t18884, NM(1063), SITE(12219), t18885, uint32_t(3)); }); }), TX(1313)})}; invoke(t18882, NM(1065), SITE(12220), t18883, uint32_t(3)); }); });
(void)({ const double t18886 = (-1.6); set(h4_15453, NM(1080), Value(t18886), SITE(12221)); t18886; });
(void)(co_await Each{({ const Value t18887 = o_15452; ({ const Value t18888[] = {add(get(S37_15451, NM(7), SITE(12222)), Value(1.8)), get(S37_15451, NM(139), SITE(12223)), made(SHAPE(229), {Value(1.0)})}; invoke(t18887, NM(1062), SITE(12224), t18888, uint32_t(3)); }); })});
(void)({ const double t18889 = (-1.0); set(o_15452, NM(145), Value(t18889), SITE(12225)); t18889; });
Value b_15454 = ({ const Value t18890 = S37_15451; ({ const Value t18891[] = {TX(1314), add(get(S37_15451, NM(7), SITE(12226)), Value(0.9)), Value((num(get(S37_15451, NM(139), SITE(12227))) - 0.05))}; invoke(t18890, NM(684), SITE(12228), t18891, uint32_t(3)); }); });
(void)({ const Value t18892 = S37_15451; ({ const Value t18893[] = {TX(1315), Value((-22.0)), b_15454}; invoke(t18892, NM(1048), SITE(12229), t18893, uint32_t(3)); }); });
(void)({ const bool t18894 = true; set(h4_15453, NM(1067), Value(t18894), SITE(12230)); t18894; });
(void)(co_await Each{({ const Value t18895 = h4_15453; ({ const Value t18896[] = {Value((num(get(S37_15451, NM(7), SITE(12231))) - 0.35)), Value((num(get(S37_15451, NM(139), SITE(12232))) - 0.08)), made(SHAPE(229), {Value(0.7)})}; invoke(t18895, NM(1062), SITE(12233), t18896, uint32_t(3)); }); })});
(void)({ const double t18897 = 1.0; set(h4_15453, NM(145), Value(t18897), SITE(12234)); t18897; });
(void)({ const double t18898 = 1.0; set(h4_15453, NM(916), Value(t18898), SITE(12235)); t18898; });
(void)(co_await Each{({ const Value t18899 = o_15452; ({ const Value t18900[] = {TX(1086), ({ const Value t18901 = S37_15451; ({ const Value t18902[] = {Value(8.0), Value(14.0)}; invoke(t18901, NM(146), SITE(12236), t18902, uint32_t(2)); }); })}; invoke(t18899, NM(1066), SITE(12237), t18900, uint32_t(2)); }); })});
if (truthy(({ const Value t18903 = S37_15451; ({ const Value t18904[] = {Value(0.6)}; invoke(t18903, NM(254), SITE(12238), t18904, uint32_t(1)); }); }))) {
(void)({ const Value t18905 = S37_15451; ({ const Value t18906[] = {TX(1309), Value((-14.0)), h4_15453}; invoke(t18905, NM(1048), SITE(12239), t18906, uint32_t(3)); }); });
}
(void)({ const double t18907 = 0.0; set(h4_15453, NM(916), Value(t18907), SITE(12240)); t18907; });
if (truthy(({ const Value t18908 = S37_15451; ({ const Value t18909[] = {Value(0.5)}; invoke(t18908, NM(254), SITE(12241), t18909, uint32_t(1)); }); }))) {
{
Value p_15455 = ({ const Value t18910 = S37_15451; ({ const Value t18911[] = {TX(29), Value((num(get(h4_15453, NM(7), SITE(12242))) - 1.0)), get(S37_15451, NM(139), SITE(12243)), Value(160.0), made(SHAPE(245), {Value(2.2)})}; invoke(t18910, NM(1075), SITE(12244), t18911, uint32_t(5)); }); });
(void)({ p_15455; undefined; });
(void)({ const Value t18912 = S37_15451; ({ const Value t18913[] = {TX(1316), Value((-26.0)), h4_15453}; invoke(t18912, NM(1048), SITE(12245), t18913, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18914 = o_15452; ({ const Value t18915[] = {TX(1114), Value(2.0)}; invoke(t18914, NM(1066), SITE(12246), t18915, uint32_t(2)); }); })});
}
}
(void)({ const bool t18916 = true; set(b_15454, NM(1070), Value(t18916), SITE(12247)); t18916; });
(void)({ const bool t18917 = false; set(h4_15453, NM(1067), Value(t18917), SITE(12248)); t18917; });
(void)(co_await Each{({ const Value t18918 = o_15452; ({ const Value t18919[] = {Value(1.0), made(SHAPE(229), {Value(1.0)})}; invoke(t18918, NM(581), SITE(12249), t18919, uint32_t(2)); }); })});
co_return undefined;
}
Value w1216(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1216(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40770
static Sleeper g1245(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15516 = c[0]; 
Value c2_15517 = listed({({ const Value t19341 = S37_15516; ({ const Value t19342[] = {TX(1338), Value((num(get(S37_15516, NM(7), SITE(12539))) - 0.7)), add(get(S37_15516, NM(139), SITE(12540)), Value(0.05))}; invoke(t19341, NM(684), SITE(12541), t19342, uint32_t(3)); }); }), ({ const Value t19343 = S37_15516; ({ const Value t19344[] = {TX(1338), add(get(S37_15516, NM(7), SITE(12542)), Value(0.7)), add(get(S37_15516, NM(139), SITE(12543)), Value(0.05)), made(SHAPE(238), {TX(1165)})}; invoke(t19343, NM(684), SITE(12544), t19344, uint32_t(4)); }); })}); Value l_15518 = ({ const Value t19345[] = {S37_15516, Value(function(w1246, "", 1, {}, 2)), Value(2.0)}; call(G.group2_1475, undefined, t19345, uint32_t(3)); });
(void)(co_await Each{({ const Value t19346 = S37_15516; ({ const Value t19347[] = {({ const Value t19348 = element(l_15518, 1.0); ({ const Value t19349[] = {Value((num(get(S37_15516, NM(7), SITE(12545))) - 0.7)), get(S37_15516, NM(139), SITE(12546))}; invoke(t19348, NM(1062), SITE(12547), t19349, uint32_t(2)); }); }), ({ const Value t19350 = element(l_15518, 0.0); ({ const Value t19351[] = {add(get(S37_15516, NM(7), SITE(12548)), Value(0.7)), get(S37_15516, NM(139), SITE(12549))}; invoke(t19350, NM(1062), SITE(12550), t19351, uint32_t(2)); }); })}; invoke(t19346, NM(300), SITE(12551), t19347, uint32_t(2)); }); })});
(void)({ const Value t19352 = l_15518; ({ const Value t19353[] = {Value(function(w1247, "", 1, {}, 2))}; invoke(t19352, NM(21), SITE(12552), t19353, uint32_t(1)); }); });
{ double i_15521 = 0.0;
for (; (i_15521 < 6.0); (i_15521 = (i_15521 + 1.0))) {
{

(void)(co_await Each{({ const Value t19355 = S37_15516; ({ Arr* t19356 = array(1); spread(t19356, ({ const Value t19357 = l_15518; ({ const Value t19358[] = {Value(function(w1249, "", 1, {S37_15516}, 2))}; invoke(t19357, NM(16), SITE(12553), t19358, uint32_t(1)); }); })); const Value t19356r = invoke(t19355, NM(300), SITE(12554), t19356->a, uint32_t(t19356->n)); keep(t19356); t19356r; }); })});
if (truthy(({ const Value t19359 = S37_15516; ({ const Value t19360[] = {Value(0.2)}; invoke(t19359, NM(254), SITE(12555), t19360, uint32_t(1)); }); }))) {
(void)({ const Value t19361 = S37_15516; ({ const Value t19362[] = {TX(1339), Value((-26.0)), element(l_15518, 0.0)}; invoke(t19361, NM(1048), SITE(12556), t19362, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t19363 = l_15518; ({ const Value t19364[] = {Value(function(w1250, "", 1, {}, 2))}; invoke(t19363, NM(21), SITE(12557), t19364, uint32_t(1)); }); });
(void)({ const Value t19365 = c2_15517; ({ const Value t19366[] = {Value(function(w1251, "", 1, {}, 2))}; invoke(t19365, NM(21), SITE(12558), t19366, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19367 = S37_15516; ({ Arr* t19368 = array(1); spread(t19368, ({ const Value t19369 = l_15518; ({ const Value t19370[] = {Value(function(w1252, "", 1, {}, 2))}; invoke(t19369, NM(16), SITE(12559), t19370, uint32_t(1)); }); })); const Value t19368r = invoke(t19367, NM(300), SITE(12560), t19368->a, uint32_t(t19368->n)); keep(t19368); t19368r; }); })});
co_return undefined;
}
Value w1245(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1245(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41282
Value w1339(const Call& c) { (void)c;   const Value S37_15708 = c.fn->held_()[0]; const Value KIMONO_15323 = c.fn->held_()[1];  Value i_15710 = c[0]; 
return ({ const Value t20520 = S37_15708; ({ const Value t20521[] = {({ const Value t20522 = S37_15708; ({ const Value t20523[] = {TX(1219), made(SHAPE(258), {element(KIMONO_15323, Jmod(num(({ double t20526 = (num(i_15710) * 2.0); add(Value(t20526), ({ const Value t20524 = S37_15708; ({ const Value t20525[] = {Value(0.0), Value(1.0)}; invoke(t20524, NM(1063), SITE(13355), t20525, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_15323, Jmod(num(({ double t20529 = (num(i_15710) * 2.0); add(Value(t20529), ({ const Value t20527 = S37_15708; ({ const Value t20528[] = {Value(0.0), Value(1.0)}; invoke(t20527, NM(1063), SITE(13356), t20528, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t20522, NM(696), SITE(13357), t20523, uint32_t(2)); }); }), TX(13)}; invoke(t20520, NM(1064), SITE(13358), t20521, uint32_t(2)); }); });
}
// function 42061
static Sleeper g1436(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15931 = c[0]; 
Value v_15932 = (co_await Each{({ const Value t22164 = S37_15931; ({ const Value t22165[] = {made(SHAPE(277), {TX(1439)})}; invoke(t22164, NM(1072), SITE(14461), t22165, uint32_t(1)); }); })});
if (!truthy(v_15932)) {
co_return undefined;
}
Value a2_15933 = ({ const Value t22166 = v_15932; ({ const Value t22167[] = {({ const Value t22168 = S37_15931; ({ const Value t22169[] = {TX(1042), TX(996), TX(1468)}; invoke(t22168, NM(1063), SITE(14462), t22169, uint32_t(3)); }); })}; invoke(t22166, NM(581), SITE(14463), t22167, uint32_t(1)); }); });
(void)({ const double t22170 = 0.0; set(a2_15933, NM(818), Value(t22170), SITE(14464)); t22170; });
(void)(co_await Each{({ const Value t22171 = a2_15933; ({ const Value t22172[] = {add(get(v_15932, NM(653), SITE(14465)), Value(0.5)), get(v_15932, NM(115), SITE(14466))}; invoke(t22171, NM(1062), SITE(14467), t22172, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22173 = a2_15933; ({ const Value t22174[] = {TX(107), Value(13.0), made(SHAPE(257), {TX(1413), Value((-1.0))})}; invoke(t22173, NM(1066), SITE(14468), t22174, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22175 = a2_15933; ({ const Value t22176[] = {TX(69), Value(1.6), made(SHAPE(231), {Value(1.0)})}; invoke(t22175, NM(1066), SITE(14469), t22176, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22177 = a2_15933; ({ const Value t22178[] = {TX(69), Value(1.4), made(SHAPE(231), {Value((-1.0))})}; invoke(t22177, NM(1066), SITE(14470), t22178, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22179 = v_15932; ({ const Value t22180[] = {a2_15933}; invoke(t22179, NM(1073), SITE(14471), t22180, uint32_t(1)); }); })});
(void)({ const Value t22181 = v_15932; invoke(t22181, NM(1074), SITE(14472), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22182 = S37_15931; ({ const Value t22183[] = {Value(1.0)}; invoke(t22182, NM(1001), SITE(14473), t22183, uint32_t(1)); }); })});
(void)({ const Value t22184 = v_15932; invoke(t22184, NM(1096), SITE(14474), nullptr, uint32_t(0)); });
Value b_15934 = ({ const Value t22185 = S37_15931; ({ const Value t22186[] = {TX(1240), TX(250)}; invoke(t22185, NM(1064), SITE(14475), t22186, uint32_t(2)); }); });
(void)({ const Value t22187 = S37_15931; ({ const Value t22188[] = {TX(1384), Value((-8.0)), b_15934}; invoke(t22187, NM(1048), SITE(14476), t22188, uint32_t(3)); }); });
(void)({ const Value t22189 = TX(952); set(b_15934, NM(58), t22189, SITE(14477)); t22189; });
(void)(co_await Each{({ const Value t22190 = b_15934; ({ const Value t22191[] = {add(({ const Value t22192[] = {S37_15931}; call(G.door_1477, undefined, t22192, uint32_t(1)); }), Value(6.0)), get(G.Z_1493, NM(1097), SITE(14478)), made(SHAPE(240), {Value(true)})}; invoke(t22190, NM(1062), SITE(14479), t22191, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22193 = b_15934; ({ const Value t22194[] = {TX(1256), Value(3.4)}; invoke(t22193, NM(1066), SITE(14480), t22194, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22195 = b_15934; ({ const Value t22196[] = {TX(1372), Value(3.0)}; invoke(t22195, NM(1066), SITE(14481), t22196, uint32_t(2)); }); })});
if (truthy(({ const Value t22197 = S37_15931; ({ const Value t22198[] = {Value(0.5)}; invoke(t22197, NM(254), SITE(14482), t22198, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22199 = b_15934; ({ const Value t22200[] = {TX(1253), Value(4.0), made(SHAPE(140), {TX(1016)})}; invoke(t22199, NM(1066), SITE(14483), t22200, uint32_t(3)); }); })});
Value c2_15935 = (co_await Each{({ const Value t22201[] = {S37_15931, Value((num(({ const Value t22202[] = {S37_15931}; call(G.door_1477, undefined, t22202, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_6614, undefined, t22201, uint32_t(3)); })});
if (truthy(c2_15935)) {
{
(void)({ const double t22203 = (-1.0); set(b_15934, NM(145), Value(t22203), SITE(14484)); t22203; });
(void)(co_await Each{({ const Value t22204 = b_15934; ({ const Value t22205[] = {TX(800), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t22204, NM(1066), SITE(14485), t22205, uint32_t(3)); }); })});
(void)({ const Value t22206 = S37_15931; ({ const Value t22207[] = {TX(1062), Value((-10.0)), c2_15935}; invoke(t22206, NM(1048), SITE(14486), t22207, uint32_t(3)); }); });
(void)({ const Value t22208 = c2_15935; invoke(t22208, NM(1096), SITE(14487), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22209 = b_15934; ({ const Value t22210[] = {TX(1138), Value(2.0)}; invoke(t22209, NM(1066), SITE(14488), t22210, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t22211 = b_15934; invoke(t22211, NM(476), SITE(14489), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1436(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1436(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43693
Value w1625(const Call& c) { (void)c;     Value a2_16437 = c[0]; 
return ({ const Value t25653 = a2_16437; ({ const Value t25654[] = {TX(1056), Value(2.0)}; invoke(t25653, NM(1066), SITE(16733), t25654, uint32_t(2)); }); });
}
// function 45458
Value w1695(const Call& c) { (void)c;     Value a2_16682 = c[0]; 
return ({ const Value t27170 = a2_16682; ({ const Value t27171[] = {TX(69), Value(4.0)}; invoke(t27170, NM(1066), SITE(17751), t27171, uint32_t(2)); }); });
}
// touch 45704
Value w1735(const Call& c) { Globals& G = *now_; (void)c;     Value L3_16802 = c[0]; Value a2_16803 = c[1]; Value x_16804 = c[2]; Value z_16805 = c[3]; Value t27526 = c[4]; if (t27526.undef()) t27526 = Value(object()); const Value t27527 = t27526; needObject(t27527); Value t27528 = get(t27527, NM(553), SITE(17988)); if (t27528.undef()) t27528 = Value(false); Value still12_16806 = t27528; Value t27529 = get(t27527, NM(1120), SITE(17989)); if (t27529.undef()) t27529 = Value(true); Value solid3_16807 = t27529; Value t27530 = get(t27527, NM(1121), SITE(17990)); if (t27530.undef()) t27530 = Value(true); Value others_16808 = t27530; 
const Value t27532 = listOf(({ const Value t27531 = f1722(a2_16803); truthy(t27531) ? t27531 : listed({Value(0.2), Value(0.15)}); })); Value w_16809 = element(t27532, 0.0); Value d_16810 = element(t27532, 1.0);
if (truthy(solid3_16807)) {
{
for (Walk t27533(({ const Value t27534 = L3_16802; invoke(t27534, NM(1122), SITE(17991), nullptr, uint32_t(0)); })); t27533.next();) { Value s2_16811 = t27533.now();
if ((({ Value t27537 = ({ const Value t27535[] = {Value((num(x_16804) - num(get(s2_16811, NM(7), SITE(17992)))))}; call(G.abs6_1512, undefined, t27535, uint32_t(1)); }); less(t27537, ({ Value t27536 = get(s2_16811, NM(4), SITE(17993)); add(t27536, Value((num(w_16809) * 0.8))); }), 0); }) && ({ Value t27540 = ({ const Value t27538[] = {Value((num(z_16805) - num(get(s2_16811, NM(139), SITE(17994)))))}; call(G.abs6_1512, undefined, t27538, uint32_t(1)); }); less(t27540, ({ Value t27539 = get(s2_16811, NM(248), SITE(17995)); add(t27539, Value((num(d_16810) * 0.8))); }), 0); }))) {
return s2_16811;
}
}
}
}
if (!truthy(others_16808)) {
return null;
}
for (Walk t27541(f1734(L3_16802)); t27541.next();) { Value b_16812 = t27541.now();
if ((((((!equal(get(b_16812, NM(126), SITE(17996)), a2_16803) && !truthy(({ const Value t27543 = still12_16806; !truthy(t27543) ? t27543 : Value(({ Value t27542 = get(get(b_16812, NM(126), SITE(17997)), NM(142), SITE(17998)); !equal(t27542, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_16812, NM(126), SITE(17999)), NM(1098), SITE(18000)), a2_16803)) && ({ Value t27544 = get(a2_16803, NM(1098), SITE(18001)); !equal(t27544, get(b_16812, NM(126), SITE(18002))); })) && !truthy(({ const Value t27545[] = {a2_16803, get(b_16812, NM(126), SITE(18003))}; call(G.own4_1524, undefined, t27545, uint32_t(2)); }))) && less(({ const Value t27546[] = {x_16804, z_16805, b_16812, get(get(b_16812, NM(126), SITE(18004)), NM(7), SITE(18005)), get(get(b_16812, NM(126), SITE(18006)), NM(139), SITE(18007)), ({ Value t27547 = add(w_16809, get(b_16812, NM(4), SITE(18008))); add(t27547, Value(G.AIR4_1523)); }), ({ Value t27548 = add(d_16810, get(b_16812, NM(248), SITE(18009))); add(t27548, Value(G.AIR4_1523)); })}; call(G.deep_1525, undefined, t27546, uint32_t(7)); }), Value(1.0), 0))) {
return b_16812;
}
}
return null;
}
// h4 51186
Value f1822(double q2_17929, Value H6_17873, Value near13_17891, Box* i_17923, Value N8_17917) { Globals& G = *now_; 
return ({ const Value t29899[] = {get(H6_17873, NM(137), SITE(19568)), Value(((3200.0 + (num(get(near13_17891, NM(1222), SITE(19569))) * 16.0)) + q2_17929)), ({ Value t29900 = i_17923->v; add(t29900, Value((num(get(N8_17917, NM(146), SITE(19570))) * 7919.0))); })}; call(G.hash_260, undefined, t29899, uint32_t(3)); });
}
// edge2 53237
Value f1857(Value shapes9_18277, Value mid5_18278) { 
Value best2_18279 = null;
for (Walk t30358(shapes9_18277); t30358.next();) { Value P15_18280 = t30358.now();
{
double top3_18281 = num(({ const Value t30359 = global(NM(14), SITE(19908)); ({ Arr* t30360 = array(1); spread(t30360, ({ const Value t30361 = P15_18280; ({ const Value t30362[] = {Value(function(w1858, "", 1, {}, 2))}; invoke(t30361, NM(16), SITE(19909), t30362, uint32_t(1)); }); })); const Value t30360r = invoke(t30359, NM(251), SITE(19910), t30360->a, uint32_t(t30360->n)); keep(t30360); t30360r; }); })); Value foot8_18282 = ({ const Value t30363 = P15_18280; ({ const Value t30364[] = {Value(function(w1859, "", 2, {}, 2))}; invoke(t30363, NM(470), SITE(19911), t30364, uint32_t(1)); }); });
if (truthy(({ const Value t30366 = best2_18279; !truthy(t30366) ? t30366 : Value(({ Value t30365 = element(foot8_18282, 0.0); less(t30365, element(element(best2_18279, 0.0), 0.0), 0); })); }))) {
continue;
}
(void)(best2_18279 = listed({foot8_18282, ({ const Value t30369 = ({ const Value t30367 = P15_18280; ({ const Value t30368[] = {Value(function(w1860, "", 1, {Value(top3_18281)}, 2))}; invoke(t30367, NM(53), SITE(19912), t30368, uint32_t(1)); }); }); ({ const Value t30370[] = {Value(function(w1861, "", 2, {}, 2))}; invoke(t30369, NM(470), SITE(19913), t30370, uint32_t(1)); }); })}));
}
}
return (truthy(({ const Value t30372 = best2_18279; !truthy(t30372) ? t30372 : Value((({ Value t30371 = element(element(best2_18279, 1.0), 1.0); (num(t30371) - num(element(element(best2_18279, 0.0), 1.0))); }) > 0.15)); })) ? listed({Value((num(element(element(best2_18279, 0.0), 0.0)) - num(mid5_18278))), element(element(best2_18279, 0.0), 1.0), Value((num(element(element(best2_18279, 1.0), 0.0)) - num(mid5_18278))), element(element(best2_18279, 1.0), 1.0)}) : null);
}
// function 56395
Value w1987(const Call& c) { (void)c;   const Value loose3_19063 = c.fn->held_()[0]; const Value S37_19046 = c.fn->held_()[1];  Value q2_19140 = c[0]; 
return Value((less(get(q2_19140, NM(208), SITE(20903)), Value(0.3), 1) && !truthy(f1981(q2_19140, S37_19046))));
}
// cone 57483
Value f2073(Value K_19825, Value x_19826, double y02_19827, double y12_19828, double w0_19829, double w1_19830, Value col_19831, double a2_19832) { 
if ((a2_19832 < 0.008)) {
return undefined;
}
const Value t33265 = K_19825; needObject(t33265); Value c2_19833 = get(t33265, NM(160), SITE(21432)); Value css12_19834 = get(t33265, NM(263), SITE(21433)); Value g_19835 = ({ const Value t33266 = c2_19833; ({ const Value t33267[] = {Value(0.0), Value(y02_19827), Value(0.0), Value(y12_19828)}; invoke(t33266, NM(295), SITE(21434), t33267, uint32_t(4)); }); });
double q2_19836 = ((a2_19832 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t33268 = g_19835; ({ const Value t33269[] = {Value(0.0), ({ const Value t33270[] = {col_19831, Value(((a2_19832 * 0.42) * q2_19836))}; call(css12_19834, undefined, t33270, uint32_t(2)); })}; invoke(t33268, NM(45), SITE(21435), t33269, uint32_t(2)); }); });
(void)({ const Value t33271 = g_19835; ({ const Value t33272[] = {Value(0.45), ({ const Value t33273[] = {col_19831, Value(((a2_19832 * 0.26) * q2_19836))}; call(css12_19834, undefined, t33273, uint32_t(2)); })}; invoke(t33271, NM(45), SITE(21436), t33272, uint32_t(2)); }); });
(void)({ const Value t33274 = g_19835; ({ const Value t33275[] = {Value(1.0), ({ const Value t33276[] = {col_19831, Value(((a2_19832 * 0.14) * q2_19836))}; call(css12_19834, undefined, t33276, uint32_t(2)); })}; invoke(t33274, NM(45), SITE(21437), t33275, uint32_t(2)); }); });
(void)({ const Value t33277 = g_19835; set(c2_19833, NM(27), t33277, SITE(21438)); t33277; });
double n3_19837 = ((a2_19832 > 0.04) ? 7.0 : 3.0);
{ double i_19838 = 1.0;
for (; (i_19838 <= n3_19837); (i_19838 = (i_19838 + 1.0))) {
{
double e_19839 = (i_19838 / n3_19837);
(void)({ const Value t33279 = c2_19833; invoke(t33279, NM(180), SITE(21439), nullptr, uint32_t(0)); });
(void)({ const Value t33280 = c2_19833; ({ const Value t33281[] = {Value((num(x_19826) - w0_19829)), Value(y02_19827)}; invoke(t33280, NM(187), SITE(21440), t33281, uint32_t(2)); }); });
(void)({ const Value t33282 = c2_19833; ({ const Value t33283[] = {add(x_19826, Value(w0_19829)), Value(y02_19827)}; invoke(t33282, NM(186), SITE(21441), t33283, uint32_t(2)); }); });
(void)({ const Value t33284 = c2_19833; ({ const Value t33285[] = {add(x_19826, Value((w1_19830 * e_19839))), Value(y12_19828)}; invoke(t33284, NM(186), SITE(21442), t33285, uint32_t(2)); }); });
(void)({ const Value t33286 = c2_19833; ({ const Value t33287[] = {Value((num(x_19826) - (w1_19830 * e_19839))), Value(y12_19828)}; invoke(t33286, NM(186), SITE(21443), t33287, uint32_t(2)); }); });
(void)({ const Value t33288 = c2_19833; invoke(t33288, NM(182), SITE(21444), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 59786
Value w2170(const Call& c) { (void)c;   const Value world_19902 = c.fn->held_()[0]; const Value x12_20862 = c.fn->held_()[1]; const double yj_20865 = num(c.fn->held_()[2]); const double m3_20847 = num(c.fn->held_()[3]); Box* i_20851 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_20840 = num(c.fn->held_()[5]); const Value z_20841 = c.fn->held_()[6]; const double X_20852 = num(c.fn->held_()[7]); const bool awake_20860 = truthy(c.fn->held_()[8]); const double on13_20859 = num(c.fn->held_()[9]); const Value r_20853 = c.fn->held_()[10]; const double p_20854 = num(c.fn->held_()[11]);  Value K_20872 = c[0]; 
return ({ const Value t36248 = get(world_19902, NM(79), SITE(23279)); ({ const Value t36249[] = {K_20872, x12_20862, Value((yj_20865 + 1.5)), Value(m3_20847), made(SHAPE(413), {i_20851->v, Value(n3_20840), z_20841, Value(X_20852), Value((awake_20860 ? on13_20859 : 0.0)), Value(less(r_20853, Value((p_20854 * 0.5)), 0))})}; invoke(t36248, NM(1453), SITE(23280), t36249, uint32_t(5)); }); });
}
// z 61529
double f2283(Value X_21710, Value world_19902) { 
return (num(f2408(X_21710, world_19902)) - 0.02);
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
Value w2320(const Call& c) { (void)c;   Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_21983 = c[0]; 
return listed({({ Value t39447 = element(q2_21983, 0.0); f2364(t39447, element(q2_21983, 2.0), carX_19931, s2_19923, f3_19921, dz_19913); }), Value((({ Value t39448 = element(q2_21983, 1.0); f2365(t39448, element(q2_21983, 2.0), yh_19933, H0_19930, f3_19921, dz_19913); }) + 0.6))});
}
// tone 62130
Value w2336(const Call& c) { Globals& G = *now_; (void)c;   const double kin5_22030 = num(c.fn->held_()[0]); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_22026 = c.fn->held_()[2]; Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_22025 = c.fn->held_()[4]; Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_19903 = c.fn->held_()[7]; Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_22062 = c[0]; 
return ({ const Value t39661[] = {f2329(h5_22062, kin5_22030, tone3_20000, z_22026, L3_19957, o_22025, ground5_19993, airy2_19998, st4_19903, here3_19928)}; call(G.css2_1896, undefined, t39661, uint32_t(1)); });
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
// function 62749
Value w2495(const Call& c) { (void)c;   const Value q2_22924 = c.fn->held_()[0]; const double per_22877 = num(c.fn->held_()[1]);  Value o_22925 = c[0]; 
return ({ const Value t41133 = ({ const Value t41131 = ({ const bool t41129 = !equal(o_22925, q2_22924); !t41129 ? Value(t41129) : get(o_22925, NM(1540), SITE(26295)); }); !truthy(t41131) ? t41131 : Value((std::fabs(({ Value t41130 = get(o_22925, NM(78), SITE(26296)); (num(t41130) - num(get(q2_22924, NM(78), SITE(26297)))); })) < (13.5 * per_22877))); }); !truthy(t41133) ? t41133 : Value(({ Value t41132 = get(o_22925, NM(158), SITE(26298)); less(t41132, get(q2_22924, NM(158), SITE(26299)), 1); })); });
}
// function 66082
Value w2558(const Call& c) { (void)c;     Value q2_23267 = c[0]; 
return ({ const Value t41831 = get(q2_23267, NM(1551), SITE(26769)); truthy(t41831) ? t41831 : Value(0.0); });
}
// at15 66181
Value f2567(Value x_23358, Value Y_23336, Value x02_23333, Value SP_23335, Value N8_23332) { Globals& G = *now_; 
return element(Y_23336, ({ const Value t42033[] = {Value(Jround(((num(x_23358) - num(x02_23333)) / num(SP_23335)))), Value(0.0), Value((num(N8_23332) - 1.0))}; call(G.clamp4_256, undefined, t42033, uint32_t(3)); }));
}
// bottom 69106
Value f2699(Value K_24248, Value z_24249, Value i0_24250, Value N8_24251, Value x02_24252, Value dx_24253) { Globals& G = *now_; 
if ((!equal(z_24249, Value(15000.0)) || !(equal(get(({ Value t43858 = get(K_24248, NM(400), SITE(27944)); element(t43858, get(K_24248, NM(401), SITE(27945))); }), NM(1572), SITE(27946)), TX(2020)) || equal(get(({ Value t43859 = get(K_24248, NM(400), SITE(27947)); element(t43859, get(K_24248, NM(403), SITE(27948))); }), NM(1572), SITE(27949)), TX(2020))))) {
return undefined;
}
const Value t43860 = K_24248; needObject(t43860); Value c2_24254 = get(t43860, NM(160), SITE(27950)); Value css12_24255 = get(t43860, NM(263), SITE(27951)); Value L3_24256 = get(t43860, NM(192), SITE(27952)); Value on13_24257 = ({ const Value t43861[] = {K_24248, TX(2019)}; call(G.share4_2298, undefined, t43861, uint32_t(2)); }); Value al_24258 = ({ const Value t43862[] = {get(K_24248, NM(78), SITE(27953))}; call(on13_24257, undefined, t43862, uint32_t(1)); });
if (less(al_24258, Value(0.02), 0)) {
return undefined;
}
Value y02_24259 = ({ const Value t43863 = K_24248; ({ const Value t43864[] = {Value(1700.0), z_24249}; invoke(t43863, NM(324), SITE(27954), t43864, uint32_t(2)); }); }); Value y12_24260 = ({ const Value t43865 = K_24248; ({ const Value t43866[] = {Value(G.RIVER_2289), z_24249}; invoke(t43865, NM(324), SITE(27955), t43866, uint32_t(2)); }); }); Value g_24261 = ({ const Value t43867 = c2_24254; ({ const Value t43868[] = {Value(0.0), y02_24259, Value(0.0), y12_24260}; invoke(t43867, NM(295), SITE(27956), t43868, uint32_t(4)); }); });
(void)({ const Value t43869 = g_24261; ({ const Value t43870[] = {Value(0.0), ({ const Value t43871[] = {get(L3_24256, NM(303), SITE(27957)), Value(0.0)}; call(css12_24255, undefined, t43871, uint32_t(2)); })}; invoke(t43869, NM(45), SITE(27958), t43870, uint32_t(2)); }); });
(void)({ const Value t43872 = g_24261; ({ const Value t43873[] = {Value(1.0), ({ const Value t43874[] = {({ const Value t43875 = K_24248; ({ const Value t43876[] = {get(L3_24256, NM(303), SITE(27959)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L3_24256, NM(293), SITE(27960)))))}; invoke(t43875, NM(264), SITE(27961), t43876, uint32_t(3)); }); }), Value((0.34 * num(al_24258)))}; call(css12_24255, undefined, t43874, uint32_t(2)); })}; invoke(t43872, NM(45), SITE(27962), t43873, uint32_t(2)); }); });
(void)({ const Value t43877 = g_24261; set(c2_24254, NM(27), t43877, SITE(27963)); t43877; });
(void)({ const Value t43878 = c2_24254; ({ const Value t43879[] = {get(get(K_24248, NM(113), SITE(27964)), NM(7), SITE(27965)), y02_24259, Value(({ Value t43880 = get(K_24248, NM(327), SITE(27966)); (num(t43880) - num(get(get(K_24248, NM(113), SITE(27967)), NM(7), SITE(27968)))); })), Value((num(get(K_24248, NM(321), SITE(27969))) - num(y02_24259)))}; invoke(t43878, NM(46), SITE(27970), t43879, uint32_t(4)); }); });
double m3_24262 = ({ Value t43881 = get(K_24248, NM(202), SITE(27971)); (num(t43881) / num(add(z_24249, get(K_24248, NM(314), SITE(27972))))); }); Value sd_24263 = get(get(K_24248, NM(150), SITE(27973)), NM(137), SITE(27974)); double G17_24264 = 900.0;
(void)({ const Value t43882 = c2_24254; invoke(t43882, NM(180), SITE(27975), nullptr, uint32_t(0)); });
{ Box* j_24265 = box(Value((std::floor(((num(i0_24250) * num(dx_24253)) / G17_24264)) - 1.0)));
for (bool t43883 = false;; t43883 = true) { if (t43883) { j_24265 = box(j_24265->v); (j_24265->v = Value((num(j_24265->v) + 1.0)));
 } if (!({ Value t43884 = j_24265->v; less(t43884, Value((((num(add(i0_24250, N8_24251)) * num(dx_24253)) / G17_24264) + 1.0)), 2); })) break;
{

if (less(f2700(0.0, sd_24263, j_24265), Value(0.42), 1)) {
continue;
}
double X_24267 = (num(({ Value t43885 = j_24265->v; add(t43885, f2700(1.0, sd_24263, j_24265)); })) * G17_24264); Value x_24268 = ({ const Value t43886 = K_24248; ({ const Value t43887[] = {Value(X_24267), z_24249}; invoke(t43886, NM(323), SITE(27976), t43887, uint32_t(2)); }); }); double w_24269 = ((200.0 + (500.0 * num(f2700(2.0, sd_24263, j_24265)))) * m3_24262); Value y_24270 = ({ const Value t43888 = K_24248; ({ const Value t43889[] = {Value(({ double t43890 = (G.RIVER_2289 - 40.0); (t43890 + (90.0 * num(f2700(3.0, sd_24263, j_24265)))); })), z_24249}; invoke(t43888, NM(324), SITE(27977), t43889, uint32_t(2)); }); });
(void)({ const Value t43891 = c2_24254; ({ const Value t43892[] = {Value((num(x_24268) - (w_24269 / 2.0))), y_24270}; invoke(t43891, NM(187), SITE(27978), t43892, uint32_t(2)); }); });
(void)({ const Value t43893 = c2_24254; ({ const Value t43894[] = {x_24268, Value((num(y_24270) - 1.3)), add(x_24268, Value((w_24269 / 2.0))), add(y_24270, Value(0.4))}; invoke(t43893, NM(243), SITE(27979), t43894, uint32_t(4)); }); });
(void)({ const Value t43895 = c2_24254; ({ const Value t43896[] = {x_24268, add(y_24270, Value(1.0)), Value((num(x_24268) - (w_24269 / 2.0))), y_24270}; invoke(t43895, NM(243), SITE(27980), t43896, uint32_t(4)); }); });
}
} }
(void)({ const Value t43900 = ({ const Value t43897[] = {({ const Value t43898 = K_24248; ({ const Value t43899[] = {get(L3_24256, NM(303), SITE(27981)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L3_24256, NM(293), SITE(27982)))))}; invoke(t43898, NM(264), SITE(27983), t43899, uint32_t(3)); }); }), Value((0.6 * num(al_24258)))}; call(css12_24255, undefined, t43897, uint32_t(2)); }); set(c2_24254, NM(27), t43900, SITE(27984)); t43900; });
(void)({ const Value t43901 = c2_24254; invoke(t43901, NM(182), SITE(27985), nullptr, uint32_t(0)); });
return undefined;
}
// function 72985
Value w2729(const Call& c) { Globals& G = *now_; (void)c;   Box* g_24450 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H6_24455 = num(c.fn->held_()[1]); const double W9_24453 = num(c.fn->held_()[2]);  Value K3_24472 = c[0]; Value P16_24473 = c[1]; 
return f2728(K3_24472, P16_24473, ({ const Value t44417[] = {K3_24472, Value(double(i32(num(g_24450->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2251, undefined, t44417, uint32_t(3)); }), H6_24455, W9_24453);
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
// function 75899
Value w2819(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_25077 = c.fn->held_()[0]; const double out10_25079 = num(c.fn->held_()[1]); const Value P15_25074 = c.fn->held_()[2]; const Value K_25066 = c.fn->held_()[3]; const double m3_25071 = num(c.fn->held_()[4]);  Value x_25100 = c[0]; Value b_25101 = c[1]; Value t45767 = c[2]; if (t45767.undef()) t45767 = Value(2.6); Value R5_25102 = t45767; Value t45768 = c[3]; if (t45768.undef()) t45768 = G.WARM13_2473; Value col_25103 = t45768; 
if (less(get(L3_25077, NM(224), SITE(29153)), Value(0.03), 0)) {
return undefined;
}
double v_25104 = (num(get(L3_25077, NM(224), SITE(29154))) * (0.35 + (0.65 * out10_25079)));
(void)({ const Value t45769 = P15_25074; ({ const Value t45770[] = {x_25100, b_25101, Value(0.1), ({ const Value t45771 = K_25066; ({ const Value t45772[] = {col_25103, Value((0.95 * v_25104))}; invoke(t45771, NM(263), SITE(29155), t45772, uint32_t(2)); }); }), Value(false)}; invoke(t45769, NM(262), SITE(29156), t45770, uint32_t(5)); }); });
(void)({ const Value t45773[] = {K_25066, ({ const Value t45774 = P15_25074; ({ const Value t45775[] = {x_25100}; invoke(t45774, NM(114), SITE(29157), t45775, uint32_t(1)); }); }), ({ const Value t45776 = P15_25074; ({ const Value t45777[] = {b_25101}; invoke(t45776, NM(271), SITE(29158), t45777, uint32_t(1)); }); }), Value((num(R5_25102) * m3_25071)), col_25103, Value((0.34 * v_25104))}; call(G.glow2_2166, undefined, t45773, uint32_t(6)); });
return undefined;
}
// karst 77055
Value f2867(Value K_25420, Value n3_25421, Value z_25422, Value i0_25423, Value N8_25424, Value x02_25425, Value dx_25426, Value SP_25427, Value Y_25428, bool isles2_25429, Value stacks2_25430) { Globals& G = *now_; 
const Value t46400 = listOf((truthy(stacks2_25430) ? element(G.STACKS_2550, z_25422) : element(G.KARST_2548, z_25422))); Value G17_25431 = element(t46400, 0.0); Value p_25432 = element(t46400, 1.0); Value lo_25433 = element(t46400, 2.0); Value hi_25434 = element(t46400, 3.0); Value sd_25435 = get(get(K_25420, NM(150), SITE(29541)), NM(137), SITE(29542)); double m3_25436 = ({ Value t46401 = get(K_25420, NM(202), SITE(29543)); (num(t46401) / num(add(z_25422, get(K_25420, NM(314), SITE(29544))))); }); Value sun_25437 = ({ const Value t46402[] = {K_25420}; call(G.sunSide2_2517, undefined, t46402, uint32_t(1)); }); Value l_25438 = Value(array());
{ Box* i_25439 = box(Value((std::floor(((num(i0_25423) * num(dx_25426)) / num(G17_25431))) - 1.0)));
for (bool t46403 = false;; t46403 = true) { if (t46403) { i_25439 = box(i_25439->v); (i_25439->v = Value((num(i_25439->v) + 1.0)));
 } if (!({ Value t46404 = i_25439->v; less(t46404, Value((std::ceil(((num(add(i0_25423, N8_25424)) * num(dx_25426)) / num(G17_25431))) + 1.0)), 2); })) break;
{
Value r_25440 = Value(function(w2868, "r", 1, {sd_25435, n3_25421, Value(reinterpret_cast<uint64_t>(i_25439), 0)}, 2)); double X_25441 = (num(({ Value t46405 = add(i_25439->v, Value(0.1)); add(t46405, Value((0.8 * num(f2868(Value(1.0), sd_25435, n3_25421, i_25439))))); })) * num(G17_25431)); Value a2_25442 = ({ const Value t46406 = get(K_25420, NM(150), SITE(29545)); ({ const Value t46407[] = {Value(X_25441), Value(function(w2869, "", 1, {stacks2_25430, Value(isles2_25429)}, 2))}; invoke(t46406, NM(329), SITE(29546), t46407, uint32_t(2)); }); });
if (((less(f2868(Value(0.0), sd_25435, n3_25421, i_25439), p_25432, 1) || less(a2_25442, Value((truthy(stacks2_25430) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_25430) ? less(({ const Value t46408[] = {sd_25435, Value(1911.0), add(Value((X_25441 / 2100.0)), z_25422)}; call(G.noise_261, undefined, t46408, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t46409[] = {sd_25435, Value(X_25441), (isles2_25429 ? Value(0.62) : a2_25442)}; call(G.towering_2549, undefined, t46409, uint32_t(3)); }))))) {
continue;
}
double h4_25443 = ((num(({ const Value t46410[] = {lo_25433, hi_25434, Value(Jpow(num(f2868(Value(3.0), sd_25435, n3_25421, i_25439)), 1.5))}; call(G.mix3_257, undefined, t46410, uint32_t(3)); })) * m3_25436) * (isles2_25429 ? 0.8 : 1.0)); Value x_25444 = ({ const Value t46411 = K_25420; ({ const Value t46412[] = {Value(X_25441), z_25422}; invoke(t46411, NM(323), SITE(29547), t46412, uint32_t(2)); }); }); Value y_25445 = (isles2_25429 ? add(({ const Value t46413 = K_25420; ({ const Value t46414[] = {Value(0.0), z_25422}; invoke(t46413, NM(324), SITE(29548), t46414, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_25428, ({ const Value t46415[] = {Value(Jround(((num(x_25444) - num(x02_25425)) / num(SP_25427)))), Value(0.0), Value((num(N8_25424) - 1.0))}; call(G.clamp4_256, undefined, t46415, uint32_t(3)); })), Value(1.6)));
if ((less(x_25444, Value((num(get(get(K_25420, NM(113), SITE(29549)), NM(7), SITE(29550))) - (h4_25443 * 1.5))), 0) || less(x_25444, add(get(K_25420, NM(327), SITE(29551)), Value((h4_25443 * 1.5))), 1))) {
continue;
}
(void)({ const Value t46416 = l_25438; ({ const Value t46417[] = {listed({x_25444, y_25445, Value(h4_25443), i_25439->v, r_25440})}; invoke(t46416, NM(2), SITE(29552), t46417, uint32_t(1)); }); });
if (less(f2868(Value(6.0), sd_25435, n3_25421, i_25439), Value(0.5), 0)) {
(void)({ const Value t46418 = l_25438; ({ const Value t46419[] = {listed({add(x_25444, Value(({ double t46420 = (h4_25443 * (less(f2868(Value(7.0), sd_25435, n3_25421, i_25439), Value(0.5), 0) ? (-1.0) : 1.0)); (t46420 * (0.5 + (0.3 * num(f2868(Value(8.0), sd_25435, n3_25421, i_25439))))); }))), y_25445, Value((h4_25443 * (0.42 + (0.3 * num(f2868(Value(9.0), sd_25435, n3_25421, i_25439)))))), add(i_25439->v, Value(5000.0)), r_25440})}; invoke(t46418, NM(2), SITE(29553), t46419, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t46421 = l_25438; ({ const Value t46422[] = {Value(function(w2870, "", 2, {}, 2))}; invoke(t46421, NM(68), SITE(29554), t46422, uint32_t(1)); }); });
for (Walk t46423(l_25438); t46423.next();) { const Value t46424 = listOf(t46423.now()); Value x_25450 = element(t46424, 0.0); Value y_25451 = element(t46424, 1.0); Value h4_25452 = element(t46424, 2.0); Value i_25453 = element(t46424, 3.0); Value r_25454 = element(t46424, 4.0);
{
(void)({ double t46427 = (num(h4_25452) * num(({ const Value t46425[] = {Value(0.55), Value(1.25), ({ const Value t46426[] = {i_25453, Value(4.0)}; call(G.hash_260, undefined, t46426, uint32_t(2)); })}; call(G.mix3_257, undefined, t46425, uint32_t(3)); }))); f2861(K_25420, x_25450, y_25451, t46427, h4_25452, made(SHAPE(471), {add(Value((num(i_25453) * 31.0)), n3_25421), z_25422, sun_25437, Value(isles2_25429)})); });
if (isles2_25429) {
{
(void)({ Value t46433 = get(K_25420, NM(160), SITE(29561)); ({ const Value t46432 = ({ const Value t46428 = K_25420; ({ const Value t46429[] = {({ const Value t46430 = K_25420; ({ const Value t46431[] = {get(get(K_25420, NM(192), SITE(29555)), NM(49), SITE(29556)), G.WHITE13_2503, Value((0.5 * num(get(get(K_25420, NM(192), SITE(29557)), NM(293), SITE(29558)))))}; invoke(t46430, NM(264), SITE(29559), t46431, uint32_t(3)); }); }), Value(0.35)}; invoke(t46428, NM(263), SITE(29560), t46429, uint32_t(2)); }); }); set(t46433, NM(27), t46432, SITE(29562)); t46432; }); });
(void)({ const Value t46434 = get(K_25420, NM(160), SITE(29563)); ({ const Value t46435[] = {Value((num(x_25450) - (num(h4_25452) * 0.5))), y_25451, h4_25452, Value(0.9)}; invoke(t46434, NM(46), SITE(29564), t46435, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// b 79266
Value f2934(double y02_26029, double y12_26030, double k_26031, Value P15_26010, double a2_26011, double w_26022, Value h4_26012, Value body3_26021, bool fine_26017) { 
return ({ const Value t47747 = P15_26010; ({ const Value t47748[] = {listed({listed({Value((a2_26011 - (w_26022 * k_26031))), Value((num(h4_26012) * y02_26029))}), listed({Value((a2_26011 - (w_26022 * k_26031))), Value((num(h4_26012) * y12_26030))}), listed({Value((a2_26011 + (w_26022 * k_26031))), Value((num(h4_26012) * y12_26030))}), listed({Value((a2_26011 + (w_26022 * k_26031))), Value((num(h4_26012) * y02_26029))})}), body3_26021, Value(fine_26017)}; invoke(t47747, NM(275), SITE(30320), t47748, uint32_t(3)); }); });
}
// top3 79747
double f2975(Value X_26422, Value PY_26400, Value world_26398, double z_26404, double m3_26405) { Globals& G = *now_; 
return ({ Value t48692 = ({ const Value t48689[] = {({ const Value t48690 = world_26398; ({ const Value t48691[] = {X_26422}; invoke(t48690, NM(42), SITE(30807), t48691, uint32_t(1)); }); }), Value(z_26404)}; call(PY_26400, undefined, t48689, uint32_t(2)); }); (num(t48692) - (G.DECK_2611 * m3_26405)); });
}
// hut6 81228
Value f3005(Value K_26695, Value x_26696, Value y_26697, Value m3_26698, Value o_26699) { Globals& G = *now_; 
Value R5_26700 = get(get(({ const Value t49066 = get(K_26695, NM(150), SITE(31030)); ({ const Value t49067[] = {get(o_26699, NM(114), SITE(31031))}; invoke(t49066, NM(118), SITE(31032), t49067, uint32_t(1)); }); }), NM(121), SITE(31033)), NM(1453), SITE(31034));
if (!truthy(R5_26700)) {
return ({ const Value t49068 = G.view4_2471; ({ const Value t49069[] = {K_26695, x_26696, y_26697, m3_26698, o_26699}; invoke(t49068, NM(1453), SITE(31035), t49069, uint32_t(5)); }); });
}
const Value t49070 = o_26699; needObject(t49070); Value i_26701 = get(t49070, NM(141), SITE(31036)); Value n3_26702 = get(t49070, NM(146), SITE(31037)); Value z_26703 = get(t49070, NM(139), SITE(31038)); Value lit7_26704 = get(t49070, NM(225), SITE(31039)); Value P15_26705 = ({ const Value t49071[] = {K_26695, x_26696, y_26697, m3_26698, ({ const Value t49072 = K_26695; ({ const Value t49073[] = {({ const Value t49074 = K_26695; ({ const Value t49075[] = {({ const Value t49076 = K_26695; ({ const Value t49077[] = {get(get(K_26695, NM(192), SITE(31040)), NM(79), SITE(31041)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t49076, NM(264), SITE(31042), t49077, uint32_t(3)); }); }), get(get(K_26695, NM(192), SITE(31043)), NM(303), SITE(31044)), ({ const Value t49078 = K_26695; ({ const Value t49079[] = {z_26703}; invoke(t49078, NM(319), SITE(31045), t49079, uint32_t(1)); }); })}; invoke(t49074, NM(264), SITE(31046), t49075, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t49080 = K_26695; ({ const Value t49081[] = {z_26703}; invoke(t49080, NM(319), SITE(31047), t49081, uint32_t(1)); }); })))))}; invoke(t49072, NM(263), SITE(31048), t49073, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t49071, uint32_t(5)); }); Value mat5_26706 = Value(function(w3006, "mat5", 1, {K_26695, z_26703}, 2)); Value r_26707 = Value(function(w3007, "r", 1, {i_26701, n3_26702}, 2));
(void)({ const double t49082 = 0.7; set(get(K_26695, NM(160), SITE(31049)), NM(183), Value(t49082), SITE(31050)); t49082; });
(void)({ lit7_26704; undefined; });
if (equal(R5_26700, TX(2100))) {
(void)({ double t49083 = (13.0 + (5.0 * num(f3007(Value(1.0), i_26701, n3_26702)))); f3003(K_26695, P15_26705, mat5_26706, r_26707, t49083, double(i32((num(f3007(Value(2.0), i_26701, n3_26702)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R5_26700, TX(1830))) {
{ Box* e_26710 = box(Value(0.0));
for (bool t49084 = false;; t49084 = true) { if (t49084) { e_26710 = box(e_26710->v); (e_26710->v = Value((num(e_26710->v) + 1.0)));
 } if (!({ Value t49085 = e_26710->v; less(t49085, Value((1.0 + double(i32((num(f3007(Value(3.0), i_26701, n3_26702)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q6_26711 = ({ const Value t49086[] = {K_26695, add(x_26696, Value(((num(e_26710->v) * 8.0) * num(m3_26698)))), y_26697, m3_26698, get(P15_26705, NM(269), SITE(31051))}; call(G.pen5_2513, undefined, t49086, uint32_t(5)); });
(void)({ Value t49088 = Value(function(w3008, "", 1, {r_26707, Value(reinterpret_cast<uint64_t>(e_26710), 0), i_26701, n3_26702}, 2)); double t49089 = (5.0 + (3.0 * num(f3007(add(Value(4.0), e_26710->v), i_26701, n3_26702)))); double t49090 = (3.0 + (2.6 * num(f3007(add(Value(9.0), e_26710->v), i_26701, n3_26702)))); Value t49091 = ({ Value t49087 = G.MUD_2644; element(t49087, double(i32((num(f3007(Value(20.0), i_26701, n3_26702)) * 4.0)) | i32(0.0))); }); f3004(K_26695, Q6_26711, mat5_26706, t49088, Value(t49089), Value(t49090), t49091, less(m3_26698, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t49092[] = {K_26695, P15_26705, mat5_26706, Value((num(i_26701) * 5.0)), made(SHAPE(477), {Value((-4.0)), Value((8.0 + (4.0 * num(f3007(Value(5.0), i_26701, n3_26702))))), ({ Value t49093 = G.LIME_2645; element(t49093, double(i32((num(f3007(Value(6.0), i_26701, n3_26702)) * 3.0)) | i32(0.0))); }), ({ Value t49094 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t49094, double(i32((num(f3007(Value(7.0), i_26701, n3_26702)) * 3.0)) | i32(0.0))); }), lit7_26704, Value(less(f3007(Value(8.0), i_26701, n3_26702), Value(0.5), 0))})}; call(G.tinhouse_6782, undefined, t49092, uint32_t(5)); });
}
}
return undefined;
}
Value w3005(const Call& c) { (void)c;  return Value(f3005(c[0], c[1], c[2], c[3], c[4])); }
// fronts9 81425
Value f3029(Value K_26872) { Globals& G = *now_; 
Value t_26873 = ({ const Value t49530 = get(K_26872, NM(218), SITE(31233)); ({ const Value t49531[] = {Value(function(w3030, "", 1, {K_26872}, 2))}; invoke(t49530, NM(381), SITE(31234), t49531, uint32_t(1)); }); }); Value look7_26874 = ({ const Value t49535 = t_26873; !truthy(t49535) ? t49535 : get(get(({ const Value t49532 = get(K_26872, NM(150), SITE(31235)); ({ const Value t49533[] = {Value((num(({ Value t49534 = get(t_26873, NM(78), SITE(31236)); add(t49534, get(t_26873, NM(76), SITE(31237))); })) / 2.0))}; invoke(t49532, NM(118), SITE(31238), t49533, uint32_t(1)); }); }), NM(121), SITE(31239)), NM(122), SITE(31240)); });
if (equal(look7_26874, TX(2114))) {
(void)f3020(K_26872, 7.4, G.medinahouse_6848, 0.95, G.ROOM6_2650);
} else {
if (equal(look7_26874, TX(2115))) {
(void)f3020(K_26872, 8.2, G.coralhouse_6849, 0.94, G.ROOM6_2650);
} else {
if (equal(look7_26874, TX(188))) {
(void)f3020(K_26872, 25.0, G.cityblock_6850, 0.97, G.ROOM6_2650);
} else {
if (equal(look7_26874, TX(2062))) {
(void)f3020(K_26872, 10.4, G.bazaar_6810, 0.97, G.ROOM6_2650);
} else {
if (equal(look7_26874, TX(2063))) {
(void)f3020(K_26872, 8.6, G.clayhouse_6852, 0.95, G.ROOM6_2650);
} else {
(void)({ const Value t49536 = G.view4_2471; ({ const Value t49537[] = {K_26872}; invoke(t49536, NM(1405), SITE(31241), t49537, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w3029(const Call& c) { (void)c;  return Value(f3029(c[0])); }
// function 87129
Value w3070(const Call& c) { Globals& G = *now_; (void)c;   const double id_27315 = num(c.fn->held_()[0]);  Value c2_27326 = c[0]; Value dim15_27327 = c[1]; Value put7_27328 = c[2]; 
(void)({ const Value t50406[] = {G.HULL_2799, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put7_27328, undefined, t50406, uint32_t(2)); });
(void)({ const Value t50407[] = {G.STRIPE_2800, element(G.SHADE_2754, Jmod(id_27315, 6.0)), Value(false)}; call(put7_27328, undefined, t50407, uint32_t(3)); });
return undefined;
}
// function 87926
Value w3120(const Call& c) { (void)c;   const double x_27794 = num(c.fn->held_()[0]);  Value __27795 = c[0]; Value e_27796 = c[1]; 
return listed({listed({Value(((x_27794 - 0.7) + (num(e_27796) * 0.35))), Value(0.1)}), listed({Value(((x_27794 - 0.7) + (num(e_27796) * 0.35))), Value(2.7)})});
}
// function 87964
Value w3121(const Call& c) { (void)c;   const double a2_27807 = num(c.fn->held_()[0]); const double b_27808 = num(c.fn->held_()[1]);  Value __27809 = c[0]; Value e_27810 = c[1]; 
return listed({listed({Value((a2_27807 + ((num(e_27810) * (b_27808 - a2_27807)) / 14.0))), Value(3.3)}), listed({Value((a2_27807 + ((num(e_27810) * (b_27808 - a2_27807)) / 14.0))), Value(4.2)})});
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
// function 95904
Value w3458(const Call& c) { (void)c;   const Value K_30167 = c.fn->held_()[0]; const double a2_30177 = num(c.fn->held_()[1]); const double m3_30174 = num(c.fn->held_()[2]);  Value cc_30178 = c[0]; 
(void)({ const Value t57002 = ({ const Value t57000 = K_30167; ({ const Value t57001[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_30177)))}; invoke(t57000, NM(263), SITE(35753), t57001, uint32_t(2)); }); }); set(cc_30178, NM(179), t57002, SITE(35754)); t57002; });
(void)({ const double t57003 = Jmax(0.05, (1.4 / m3_30174)); set(cc_30178, NM(183), Value(t57003), SITE(35755)); t57003; });
(void)({ const Value t57004 = cc_30178; invoke(t57004, NM(180), SITE(35756), nullptr, uint32_t(0)); });
(void)({ const Value t57005 = cc_30178; ({ const Value t57006[] = {Value((-2.1)), Value(0.6)}; invoke(t57005, NM(187), SITE(35757), t57006, uint32_t(2)); }); });
(void)({ const Value t57007 = cc_30178; ({ const Value t57008[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t57007, NM(243), SITE(35758), t57008, uint32_t(4)); }); });
(void)({ const Value t57009 = cc_30178; invoke(t57009, NM(184), SITE(35759), nullptr, uint32_t(0)); });
return undefined;
}
// function 96657
Value w3494(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30472 = c.fn->held_()[0]; const Value o_30473 = c.fn->held_()[1];  Value c2_30482 = c[0]; Value dim15_30483 = c[1]; 
Value lw_30484 = get(c2_30482, NM(183), SITE(36174));
for (Walk t57644(listed({Value((-1.14)), Value(1.14)})); t57644.next();) { Value x_30485 = t57644.now();
{
(void)({ const Value t57645 = c2_30482; invoke(t57645, NM(180), SITE(36175), nullptr, uint32_t(0)); });
(void)({ const Value t57646 = c2_30482; ({ const Value t57647[] = {x_30485, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU52_3164)}; invoke(t57646, NM(196), SITE(36176), t57647, uint32_t(5)); }); });
(void)({ const Value t57650 = ({ const Value t57648 = K_30472; ({ const Value t57649[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t57648, NM(263), SITE(36177), t57649, uint32_t(2)); }); }); set(c2_30482, NM(27), t57650, SITE(36178)); t57650; });
(void)({ const Value t57651 = c2_30482; invoke(t57651, NM(182), SITE(36179), nullptr, uint32_t(0)); });
(void)({ const Value t57653 = ({ const Value t57652[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim15_30483, undefined, t57652, uint32_t(1)); }); set(c2_30482, NM(179), t57653, SITE(36180)); t57653; });
(void)({ const double t57654 = 0.09; set(c2_30482, NM(183), Value(t57654), SITE(36181)); t57654; });
(void)({ const Value t57655 = c2_30482; invoke(t57655, NM(184), SITE(36182), nullptr, uint32_t(0)); });
(void)({ const double t57656 = Jmax(0.025, num(lw_30484)); set(c2_30482, NM(183), Value(t57656), SITE(36183)); t57656; });
(void)({ const Value t57657 = c2_30482; invoke(t57657, NM(180), SITE(36184), nullptr, uint32_t(0)); });
{ double e_30486 = 0.0;
for (; (e_30486 < 8.0); (e_30486 = (e_30486 + 1.0))) {
{
double a2_30487 = ({ double t57661 = ({ double t57659 = (e_30486 / 8.0); (t57659 * G.TAU52_3164); }); (t57661 - (num(({ const Value t57660 = get(o_30473, NM(565), SITE(36185)); truthy(t57660) ? t57660 : Value(0.0); })) / 0.41)); });
(void)({ const Value t57662 = c2_30482; ({ const Value t57663[] = {add(x_30485, Value((0.1 * std::cos(a2_30487)))), Value((0.41 + (0.1 * std::sin(a2_30487))))}; invoke(t57662, NM(187), SITE(36186), t57663, uint32_t(2)); }); });
(void)({ const Value t57664 = c2_30482; ({ const Value t57665[] = {add(x_30485, Value((0.33 * std::cos(a2_30487)))), Value((0.41 + (0.33 * std::sin(a2_30487))))}; invoke(t57664, NM(186), SITE(36187), t57665, uint32_t(2)); }); });
}
} }
(void)({ const Value t57666 = c2_30482; invoke(t57666, NM(184), SITE(36188), nullptr, uint32_t(0)); });
(void)({ const Value t57667 = c2_30482; invoke(t57667, NM(180), SITE(36189), nullptr, uint32_t(0)); });
(void)({ const Value t57668 = c2_30482; ({ const Value t57669[] = {x_30485, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU52_3164)}; invoke(t57668, NM(196), SITE(36190), t57669, uint32_t(5)); }); });
(void)({ const Value t57671 = ({ const Value t57670[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim15_30483, undefined, t57670, uint32_t(1)); }); set(c2_30482, NM(27), t57671, SITE(36191)); t57671; });
(void)({ const Value t57672 = c2_30482; invoke(t57672, NM(182), SITE(36192), nullptr, uint32_t(0)); });
}
}
(void)({ const double t57673 = (num(lw_30484) * 0.9); set(c2_30482, NM(183), Value(t57673), SITE(36193)); t57673; });
(void)({ const Value t57676 = ({ const Value t57674 = K_30472; ({ const Value t57675[] = {get(K_30472, NM(49), SITE(36194)), Value(0.85)}; invoke(t57674, NM(263), SITE(36195), t57675, uint32_t(2)); }); }); set(c2_30482, NM(179), t57676, SITE(36196)); t57676; });
(void)({ const Value t57678 = ({ const Value t57677[] = {G.GOLD4_3174}; call(dim15_30483, undefined, t57677, uint32_t(1)); }); set(c2_30482, NM(27), t57678, SITE(36197)); t57678; });
(void)({ const Value t57679 = c2_30482; invoke(t57679, NM(180), SITE(36198), nullptr, uint32_t(0)); });
(void)({ const Value t57680 = c2_30482; ({ const Value t57681[] = {Value((-1.52)), Value(2.62)}; invoke(t57680, NM(187), SITE(36199), t57681, uint32_t(2)); }); });
(void)({ const Value t57682 = c2_30482; ({ const Value t57683[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t57682, NM(243), SITE(36200), t57683, uint32_t(4)); }); });
(void)({ const Value t57684 = c2_30482; invoke(t57684, NM(185), SITE(36201), nullptr, uint32_t(0)); });
(void)({ const Value t57685 = c2_30482; invoke(t57685, NM(182), SITE(36202), nullptr, uint32_t(0)); });
(void)({ const Value t57686 = c2_30482; invoke(t57686, NM(184), SITE(36203), nullptr, uint32_t(0)); });
(void)({ const Value t57687 = c2_30482; invoke(t57687, NM(180), SITE(36204), nullptr, uint32_t(0)); });
(void)({ const Value t57688 = c2_30482; ({ const Value t57689[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t57688, NM(245), SITE(36205), t57689, uint32_t(4)); }); });
(void)({ const Value t57691 = ({ const Value t57690[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim15_30483, undefined, t57690, uint32_t(1)); }); set(c2_30482, NM(27), t57691, SITE(36206)); t57691; });
(void)({ const Value t57692 = c2_30482; invoke(t57692, NM(182), SITE(36207), nullptr, uint32_t(0)); });
(void)({ const Value t57693 = c2_30482; invoke(t57693, NM(184), SITE(36208), nullptr, uint32_t(0)); });
return undefined;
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
// function 99074
Value w3607(const Call& c) { (void)c;   const Value a2_31336 = c.fn->held_()[0]; const Value w_31337 = c.fn->held_()[1]; const double top3_31348 = num(c.fn->held_()[2]);  Value v_31389 = c[0]; 
return listed({listed({add(a2_31336, Value((num(w_31337) * num(v_31389)))), Value(top3_31348)}), listed({add(a2_31336, Value((num(w_31337) * num(v_31389)))), Value((top3_31348 + 1.3))})});
}
// function 99125
Value w3621(const Call& c) { (void)c;     Value v_31443 = c[0]; 
return Value((num(v_31443) * 0.86));
}
// either3 99732
Value f3689(Value k_31888, Value A3_31885, Value B13_31886) { 
return ({ const Value t60913 = element(A3_31885, k_31888); truthy(t60913) ? t60913 : element(B13_31886, k_31888); });
}
// shrines 100403
Value f3737(Value K_32254, Value i_32255, Value T5_32256) { Globals& G = *now_; 
Value P15_32257 = ({ const Value t61978[] = {K_32254, T5_32256}; call(G.at7_3349, undefined, t61978, uint32_t(2)); }); Value s2_32258 = get(i_32255, NM(137), SITE(38369)); Value f3_32259 = ({ const Value t61979[] = {K_32254}; call(G.near6_2510, undefined, t61979, uint32_t(1)); }); bool red_32260 = less(({ const Value t61980 = T5_32256; ({ const Value t61981[] = {Value(1.0)}; invoke(t61980, NM(158), SITE(38370), t61981, uint32_t(1)); }); }), Value(0.4), 0); double w_32261 = (8.0 + (3.0 * num(({ const Value t61982 = T5_32256; ({ const Value t61983[] = {Value(2.0)}; invoke(t61982, NM(158), SITE(38371), t61983, uint32_t(1)); }); }))));
(void)({ const Value t61984[] = {K_32254, P15_32257, listed({listed({Value((-12.0)), Value(16.0), TX(2401)}), listed({Value((-8.0)), Value(13.0), TX(2333)}), listed({Value(9.0), Value(15.0), TX(2401)}), listed({Value(13.0), Value(18.0), TX(2401)}), listed({Value(17.0), Value(11.0), TX(2333)})}), s2_32258}; call(G.trees_3354, undefined, t61984, uint32_t(4)); });
(void)f3700(K_32254, P15_32257, 2.0, w_32261, made(SHAPE(586), {s2_32258, Value(red_32260)}));
(void)({ const Value t61985[] = {K_32254, P15_32257, Value((-7.6)), Value(5.4), (red_32260 ? G.VERM_3227 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(587), {(less(({ const Value t61988 = T5_32256; ({ const Value t61989[] = {Value(3.0)}; invoke(t61988, NM(158), SITE(38372), t61989, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t61987 = listed({TX(2405), TX(2406), TX(2407), TX(2408)}); element(t61987, ({ const Value t61986[] = {s2_32258, Value(4.0)}; call(G.mod2_3296, undefined, t61986, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_32260)})}; call(G.torii_3253, undefined, t61985, uint32_t(6)); });
for (Walk t61990(listed({Value((-11.6)), Value((-4.0))})); t61990.next();) { Value a2_32262 = t61990.now();
(void)({ const Value t61991[] = {K_32254, P15_32257, a2_32262, Value(1.9)}; call(G.lantern_3343, undefined, t61991, uint32_t(4)); });
}
(void)({ const Value t61992 = P15_32257; ({ const Value t61993[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t61994[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_32259, undefined, t61994, uint32_t(1)); })}; invoke(t61992, NM(113), SITE(38373), t61993, uint32_t(5)); }); });
(void)({ const Value t61995 = P15_32257; ({ const Value t61996[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t61997[] = {element(G.WOOD4_3338, 0.0)}; call(f3_32259, undefined, t61997, uint32_t(1)); }), Value(1.6)}; invoke(t61995, NM(276), SITE(38374), t61996, uint32_t(3)); }); });
(void)({ const Value t61998 = P15_32257; ({ const Value t61999[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t62000[] = {element(G.TILE5_3337, 0.0)}; call(f3_32259, undefined, t62000, uint32_t(1)); })}; invoke(t61998, NM(275), SITE(38375), t61999, uint32_t(2)); }); });
if (((less(({ const Value t62001 = T5_32256; ({ const Value t62002[] = {Value(5.0)}; invoke(t62001, NM(158), SITE(38376), t62002, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t62003[] = {K_32254}; call(G.hourOf_3231, undefined, t62003, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t62004[] = {K_32254}; call(G.hourOf_3231, undefined, t62004, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t62005 = K_32254; ({ const Value t62006[] = {add(get(i_32255, NM(78), SITE(38377)), Value(1.0)), Value((num(get(i_32255, NM(139), SITE(38378))) - 0.3)), ({ Obj* t62007 = object(2); copyInto(t62007, ({ const Value t62008 = K_32254; ({ const Value t62009[] = {s2_32258}; invoke(t62008, NM(379), SITE(38379), t62009, uint32_t(1)); }); })); t62007->put(NM(145), Value(1.0)); Value{t62007}; })}; invoke(t62005, NM(157), SITE(38380), t62006, uint32_t(3)); }); });
}
return undefined;
}
Value w3737(const Call& c) { (void)c;  return Value(f3737(c[0], c[1], c[2])); }
// function 105053
Value w3847(const Call& c) { (void)c;   const Value L3_33169 = c.fn->held_()[0]; const Value w_33186 = c.fn->held_()[1];  Value v_33210 = c[0]; Value n3_33211 = c[1]; 
return ({ const Value t64043 = L3_33169; ({ const Value t64044[] = {element(v_33210, 0.0), element(v_33210, 1.0), Value(0.0), element(element(w_33186, n3_33211), 0.0), element(element(w_33186, n3_33211), 1.0)}; invoke(t64043, NM(477), SITE(39416), t64044, uint32_t(5)); }); });
}
// function 105668
Value w3944(const Call& c) { (void)c;     Value e_33988 = c[0]; 
return Value((truthy(get(get(e_33988, NM(1130), SITE(40430)), NM(1721), SITE(40431))) ? 0.0 : (less(get(e_33988, NM(248), SITE(40429)), Value(0.1), 0) ? 0.82 : (less(get(e_33988, NM(248), SITE(40428)), Value(1.0), 0) ? 0.5 : 0.0))));
}
// fr 106133
Value f4011(Value c2_34252, Value sc_34238) { 
return ({ const Value t65841 = sc_34238; ({ const Value t65842[] = {c2_34252}; invoke(t65841, NM(310), SITE(40823), t65842, uint32_t(1)); }); });
}
// high4 107068
double f4063(Value o_34671, Value B13_34627, double mid5_34640, double wide4_34641) { Globals& G = *now_; 
return ({ double t66532 = (G.TOP5_3626 + 0.75); (t66532 + (truthy(({ const Value t66531 = get(B13_34627, NM(789), SITE(41180)); !truthy(t66531) ? t66531 : Value((std::fabs((num(o_34671) - mid5_34640)) < Jmin((wide4_34641 * 0.3), 5.0))); })) ? 0.7 : 0.0)); });
}
// lerp 107151
Value f4071(Value q2_34756, Value r4_34757, double t2_34758) { 
return ({ const Value t66628 = q2_34756; ({ const Value t66629[] = {Value(function(w4072, "", 2, {r4_34757, Value(t2_34758)}, 2))}; invoke(t66628, NM(16), SITE(41207), t66629, uint32_t(1)); }); });
}
// function 107191
Value w4082(const Call& c) { Globals& G = *now_; (void)c;     Value q2_34821 = c[0]; 
return ({ const Value t67121[] = {q2_34821}; call(G.niche_364, undefined, t67121, uint32_t(1)); });
}
// band7 107199
Value f4085(Value e_34829, Value s0_34830, Value s1_34831, Value h0_34832, Value h1_34833, double d0_34834, double d1_34835, Value c0_34836, Value c1_34837, double k_34838, double grit_34839, Value L3_34769, Value C6_34776, Value sc_34768, Value out10_34770, Value t_34771, Value K_34775) { if (missing(k_34838)) k_34838 = 18.0; if (missing(grit_34839)) grit_34839 = 0.0; 
Value p_34840 = f4075(s0_34830, C6_34776, sc_34768, out10_34770); Value q2_34841 = f4075(s1_34831, C6_34776, sc_34768, out10_34770); Value A3_34842 = f4076(p_34840, Value(({ Value t67123 = f4077(p_34840, e_34829); (num(t67123) - (num(e_34829) * d0_34834)); })), h0_34832, out10_34770); Value B13_34843 = f4076(q2_34841, Value(({ Value t67124 = f4077(q2_34841, e_34829); (num(t67124) - (num(e_34829) * d0_34834)); })), h0_34832, out10_34770); Value D10_34844 = f4076(q2_34841, Value(({ Value t67125 = f4077(q2_34841, e_34829); (num(t67125) - (num(e_34829) * d1_34835)); })), h1_34833, out10_34770); Value E2_34845 = f4076(p_34840, Value(({ Value t67126 = f4077(p_34840, e_34829); (num(t67126) - (num(e_34829) * d1_34835)); })), h1_34833, out10_34770); double a0_34846 = (truthy(grit_34839) ? f4084(s0_34830, t_34771, K_34775) : 0.0); double a1_34847 = (truthy(grit_34839) ? f4084(s1_34831, t_34771, K_34775) : 0.0); Value g0_34848 = (truthy(grit_34839) ? h0_34832 : Value(0.0)); Value g1_34849 = (truthy(grit_34839) ? h1_34833 : Value(0.0));
(void)({ const Value t67127 = L3_34769; ({ const Value t67128[] = {A3_34842, c0_34836, Value(k_34838), Value(a0_34846), g0_34848}; invoke(t67127, NM(477), SITE(41456), t67128, uint32_t(5)); }); });
(void)({ const Value t67129 = L3_34769; ({ const Value t67130[] = {B13_34843, c1_34837, Value(k_34838), Value(a1_34847), g0_34848}; invoke(t67129, NM(477), SITE(41457), t67130, uint32_t(5)); }); });
(void)({ const Value t67131 = L3_34769; ({ const Value t67132[] = {D10_34844, c1_34837, Value(k_34838), Value(a1_34847), g1_34849}; invoke(t67131, NM(477), SITE(41458), t67132, uint32_t(5)); }); });
(void)({ const Value t67133 = L3_34769; ({ const Value t67134[] = {A3_34842, c0_34836, Value(k_34838), Value(a0_34846), g0_34848}; invoke(t67133, NM(477), SITE(41459), t67134, uint32_t(5)); }); });
(void)({ const Value t67135 = L3_34769; ({ const Value t67136[] = {D10_34844, c1_34837, Value(k_34838), Value(a1_34847), g1_34849}; invoke(t67135, NM(477), SITE(41460), t67136, uint32_t(5)); }); });
(void)({ const Value t67137 = L3_34769; ({ const Value t67138[] = {E2_34845, c0_34836, Value(k_34838), Value(a0_34846), g1_34849}; invoke(t67137, NM(477), SITE(41461), t67138, uint32_t(5)); }); });
return undefined;
}
// line9 110406
Value f4232(double s0_36021, Value s1_36022, Value f3_36023, double w_36024, Value c2_36025, bool seen2_36013, Value S03_36008, Value S110_36009, Value flat11_36006) { Globals& G = *now_; if (missing(w_36024)) w_36024 = 0.07; if (missing(c2_36025)) c2_36025 = G.WHITE28_3730; 
if (seen2_36013) {
{ double s2_36026 = Jmax(s0_36021, num(S03_36008));
for (; (s2_36026 < (Jmin(num(s1_36022), num(S110_36009)) - 0.01)); (void)(s2_36026 = (s2_36026 + 5.0))) {
{
double e_36027 = Jmin(Jmin((s2_36026 + 5.0), num(s1_36022)), num(S110_36009)); Value o_36028 = ({ const Value t68498[] = {Value(s2_36026)}; call(f3_36023, undefined, t68498, uint32_t(1)); }); Value q2_36029 = ({ const Value t68499[] = {Value(e_36027)}; call(f3_36023, undefined, t68499, uint32_t(1)); });
if ((equal(o_36028, null) || equal(q2_36029, null))) {
continue;
}
(void)({ const Value t68500[] = {Value(s2_36026), Value(e_36027), Value((num(o_36028) - w_36024)), add(o_36028, Value(w_36024)), c2_36025, Value(0.03), Value(3.0), Value((num(q2_36029) - w_36024)), add(q2_36029, Value(w_36024))}; call(flat11_36006, undefined, t68500, uint32_t(9)); });
}
} }
}
return undefined;
}
// beam2 110474
Value f4239(Value p_36123, Value q2_36124, double w_36125, Value c2_36126, Value a2_36076, Value m3_36080, Value L3_36072) { 

(void)({ const Value t68647 = L3_36072; ({ const Value t68648[] = {f4240(p_36123, 0.0, (-w_36125), 0.0, a2_36076, m3_36080), f4240(p_36123, 0.0, w_36125, 0.0, a2_36076, m3_36080), f4240(q2_36124, 0.0, w_36125, 0.0, a2_36076, m3_36080), f4240(q2_36124, 0.0, (-w_36125), 0.0, a2_36076, m3_36080), c2_36126, Value(3.0)}; invoke(t68647, NM(1663), SITE(42127), t68648, uint32_t(6)); }); });
(void)({ const Value t68649 = L3_36072; ({ const Value t68650[] = {f4240(p_36123, (-w_36125), 0.0, 0.0, a2_36076, m3_36080), f4240(p_36123, w_36125, 0.0, 0.0, a2_36076, m3_36080), f4240(q2_36124, w_36125, 0.0, 0.0, a2_36076, m3_36080), f4240(q2_36124, (-w_36125), 0.0, 0.0, a2_36076, m3_36080), f4238(c2_36126, 0.84), Value(3.0)}; invoke(t68649, NM(1663), SITE(42128), t68650, uint32_t(6)); }); });
(void)({ const Value t68651 = L3_36072; ({ const Value t68652[] = {f4240(p_36123, 0.0, 0.0, (-w_36125), a2_36076, m3_36080), f4240(p_36123, 0.0, 0.0, w_36125, a2_36076, m3_36080), f4240(q2_36124, 0.0, 0.0, w_36125, a2_36076, m3_36080), f4240(q2_36124, 0.0, 0.0, (-w_36125), a2_36076, m3_36080), f4238(c2_36126, 0.92), Value(3.0)}; invoke(t68651, NM(1663), SITE(42129), t68652, uint32_t(6)); }); });
return undefined;
}
// U2 112795
Value f4309(Value x_36522, Value y_36523, Value card4_36503, double W9_36512, double T5_36513) { 
return listed({Value(((num(x_36522) - num(get(card4_36503, NM(255), SITE(43256)))) / W9_36512)), Value(((num(get(card4_36503, NM(258), SITE(43257))) - num(y_36523)) / T5_36513))});
}
Value w4309(const Call& c) { (void)c; const Value card4_36503 = c.fn->held_()[0]; const double W9_36512 = num(c.fn->held_()[1]); const double T5_36513 = num(c.fn->held_()[2]); return Value(f4309(c[0], c[1], card4_36503, W9_36512, T5_36513)); }
// one9 113604
Value f4458(Value a2_37406, Value d_37407, Value g_37403, Box* x02_37395, Value y02_37396, Box* x12_37397, Value y12_37398, Value L3_37386, Value c2_37381) { 
Value y_37408 = element(g_37403, 1.0);
for (Walk t70872(listed({listed({a2_37406, x02_37395->v, y02_37396}), listed({d_37407, x12_37397->v, y02_37396}), listed({d_37407, x12_37397->v, y12_37398}), listed({a2_37406, x02_37395->v, y02_37396}), listed({d_37407, x12_37397->v, y12_37398}), listed({a2_37406, x02_37395->v, y12_37398})})); t70872.next();) { const Value t70873 = listOf(t70872.now()); Value q2_37409 = element(t70873, 0.0); Value u_37410 = element(t70873, 1.0); Value v_37411 = element(t70873, 2.0);
(void)({ const Value t70874 = L3_37386; ({ const Value t70875[] = {element(q2_37409, 0.0), add(y_37408, v_37411), element(q2_37409, 1.0), Value(f4456(u_37410, c2_37381)), Value(f4457(v_37411, c2_37381))}; invoke(t70874, NM(2), SITE(44188), t70875, uint32_t(5)); }); });
}
return undefined;
}
// lamps 113679
double f4462(Value x_37421, double X_37422, Value Y_37423, Value H6_37424, Value q2_37425) { Globals& G = *now_; 
double W9_37426 = Jround((num(H6_37424) * 0.37)); double s2_37427 = (num(H6_37424) / 7.3); double r_37428 = (s2_37427 * 0.36); Value a2_37429 = ({ const Value t70893 = get(q2_37425, NM(669), SITE(44197)); truthy(t70893) ? t70893 : Value(0.0); }); double cx_37431 = (X_37422 + (W9_37426 / 2.0)); double d_37432 = (W9_37426 * 0.235); Value on13_37433 = TX(2496); Value M7_37434 = get(q2_37425, NM(1799), SITE(44198)); Value T5_37435 = get(q2_37425, NM(1800), SITE(44199));
(void)({ const Value t70894 = TX(2497); set(x_37421, NM(27), t70894, SITE(44200)); t70894; });
(void)({ const Value t70895 = TX(2498); set(x_37421, NM(179), t70895, SITE(44201)); t70895; });
(void)({ const double t70896 = 1.0; set(x_37421, NM(183), Value(t70896), SITE(44202)); t70896; });
(void)({ const Value t70897 = x_37421; invoke(t70897, NM(180), SITE(44203), nullptr, uint32_t(0)); });
(void)({ const Value t70898 = x_37421; ({ const Value t70899[] = {Value((X_37422 + 0.5)), add(Y_37423, Value(0.5)), Value(W9_37426), H6_37424, Value(5.0)}; invoke(t70898, NM(1544), SITE(44204), t70899, uint32_t(5)); }); });
(void)({ const Value t70900 = x_37421; invoke(t70900, NM(182), SITE(44205), nullptr, uint32_t(0)); });
(void)({ const Value t70901 = x_37421; invoke(t70901, NM(184), SITE(44206), nullptr, uint32_t(0)); });
(void)({ const Value t70902 = TX(2499); set(x_37421, NM(27), t70902, SITE(44207)); t70902; });
(void)({ const Value t70903 = x_37421; ({ const Value t70904[] = {Value((cx_37431 - 0.5)), add(Y_37423, Value(6.0)), Value(1.0), Value((num(H6_37424) - 12.0))}; invoke(t70903, NM(46), SITE(44208), t70904, uint32_t(4)); }); });

for (Walk t70905(listed({listed({Value((-d_37432)), T5_37435}), listed({Value(d_37432), M7_37434})})); t70905.next();) { const Value t70906 = listOf(t70905.now()); Value e_37444 = element(t70906, 0.0); Value l_37445 = element(t70906, 1.0);
{
(void)({ Value t70910 = add(Value(cx_37431), e_37444); Value t70911 = f4463(Value(0.0), Y_37423, s2_37427); f4464(t70910, t70911, Value(!!truthy(({ Value t70908; t70908 = ({ const Value t70909 = l_37445; if (t70909.none()) goto L70907; get(t70909, NM(1801), SITE(44209)); }); L70907: t70908; }))), on13_37433, 0.86, x_37421, r_37428); });
(void)({ Value t70915 = add(Value(cx_37431), e_37444); Value t70916 = f4463(Value(1.0), Y_37423, s2_37427); f4464(t70915, t70916, Value(!!truthy(({ Value t70913; t70913 = ({ const Value t70914 = l_37445; if (t70914.none()) goto L70912; get(t70914, NM(1530), SITE(44210)); }); L70912: t70913; }))), on13_37433, 0.86, x_37421, r_37428); });
{ double i_37446 = 0.0;
for (; (i_37446 < 3.0); (i_37446 = (i_37446 + 1.0))) {
(void)({ Value t70920 = add(Value(cx_37431), e_37444); Value t70921 = f4463(Value((i_37446 + 2.0)), Y_37423, s2_37427); Value t70922 = ({ const Value t70919 = ({ const bool t70918 = less(e_37444, Value(0.0), 1); t70918 ? Value(t70918) : T5_37435; }); !truthy(t70919) ? t70919 : Value((truthy(get(q2_37425, NM(1802), SITE(44211))) ? equal(a2_37429, Value(3.0)) : equal(a2_37429, Value((i_37446 + 1.0))))); }); f4464(t70920, t70921, t70922, get(G.C_30, NM(32), SITE(44212)), MISSING, x_37421, r_37428); });
} }
(void)({ Value t70923 = add(Value(cx_37431), e_37444); Value t70924 = f4463(Value(5.0), Y_37423, s2_37427); f4464(t70923, t70924, Value((less(a2_37429, Value(4.0), 3) && (less(e_37444, Value(0.0), 0) ? !!truthy(T5_37435) : !truthy(get(M7_37434, NM(511), SITE(44213)))))), TX(2500), MISSING, x_37421, r_37428); });
(void)({ Value t70928 = add(Value(cx_37431), e_37444); Value t70929 = f4463(Value(6.0), Y_37423, s2_37427); bool t70930 = !!truthy(({ Value t70926; t70926 = ({ const Value t70927 = l_37445; if (t70927.none()) goto L70925; get(t70927, NM(511), SITE(44214)); }); L70925: t70926; })); f4464(t70928, t70929, Value(t70930), get(G.C_30, NM(24), SITE(44215)), MISSING, x_37421, r_37428); });
}
}
if (truthy(get(q2_37425, NM(414), SITE(44216)))) {
{
(void)({ const Value t70931 = TX(9); set(x_37421, NM(31), t70931, SITE(44217)); t70931; });
(void)({ const Value t70932 = TX(2501); set(x_37421, NM(1803), t70932, SITE(44218)); t70932; });

(void)({ const Value t70934 = ({ const Value t70933[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t70933, uint32_t(2)); }); set(x_37421, NM(26), t70934, SITE(44219)); t70934; });
(void)f4465(0.0, 2.0, get(({ const Value t70935 = x_37421; ({ const Value t70936[] = {TX(2502)}; invoke(t70935, NM(28), SITE(44220), t70936, uint32_t(1)); }); }), NM(29), SITE(44221)), x_37421, X_37422, s2_37427, Y_37423);
if (truthy(get(M7_37434, NM(511), SITE(44222)))) {
(void)f4465(6.0, 1.0, get(({ const Value t70937 = x_37421; ({ const Value t70938[] = {TX(2503)}; invoke(t70937, NM(28), SITE(44223), t70938, uint32_t(1)); }); }), NM(29), SITE(44224)), x_37421, X_37422, s2_37427, Y_37423);
}
for (Walk t70939(({ Arr* t70941 = array(3); t70941->push(listed({Value(0.0), TX(2502), get(M7_37434, NM(1801), SITE(44225))})); t70941->push(listed({Value(1.0), TX(2504), get(M7_37434, NM(1530), SITE(44226))})); spread(t70941, (truthy(get(M7_37434, NM(511), SITE(44227))) ? listed({listed({Value(6.0), TX(2503), Value(1.0)})}) : Value(array()))); Value{t70941}; })); t70939.next();) { const Value t70940 = listOf(t70939.now()); Value i_37451 = element(t70940, 0.0); Value s22_37452 = element(t70940, 1.0); Value lit7_37453 = element(t70940, 2.0);
{
(void)({ const Value t70943 = ({ const Value t70942[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t70942, uint32_t(2)); }); set(x_37421, NM(26), t70943, SITE(44228)); t70943; });
(void)({ const double t70944 = 3.0; set(x_37421, NM(183), Value(t70944), SITE(44229)); t70944; });
(void)({ const Value t70945 = TX(91); set(x_37421, NM(177), t70945, SITE(44230)); t70945; });
(void)({ const Value t70946 = TX(2505); set(x_37421, NM(179), t70946, SITE(44231)); t70946; });
(void)({ const Value t70947 = x_37421; ({ const Value t70948[] = {s22_37452, Value((X_37422 - 7.0)), f4463(i_37451, Y_37423, s2_37427)}; invoke(t70947, NM(1804), SITE(44232), t70948, uint32_t(3)); }); });
(void)({ const Value t70949 = (equal(i_37451, Value(6.0)) ? get(G.C_30, NM(24), SITE(44233)) : (truthy(lit7_37453) ? TX(2496) : get(G.C_30, NM(572), SITE(44234)))); set(x_37421, NM(27), t70949, SITE(44235)); t70949; });
(void)({ const Value t70950 = x_37421; ({ const Value t70951[] = {s22_37452, Value((X_37422 - 7.0)), f4463(i_37451, Y_37423, s2_37427)}; invoke(t70950, NM(33), SITE(44236), t70951, uint32_t(3)); }); });
}
}
(void)({ const Value t70952 = TX(13); set(x_37421, NM(31), t70952, SITE(44237)); t70952; });
(void)({ const Value t70953 = TX(2506); set(x_37421, NM(1803), t70953, SITE(44238)); t70953; });
}
}
return W9_37426;
}
// W9 115621
Value f4642(double a2_38581, Value h4_38582, double M7_38560, double wide4_38557, Value seed2_38559, double H6_38558) { 
return listed({Value(((((a2_38581 / M7_38560) * wide4_38557) * 4.0) + double(i32(num(seed2_38559)) & i32(63.0)))), Value(((num(h4_38582) * H6_38558) * 1.4))});
}
// at15 118573
Value f4661(Value l_38702, Value y_38703, Value base10_38689, double N8_38693) { Globals& G = *now_; 
Value i_38704 = ({ const Value t73157[] = {Value((num(y_38703) - num(base10_38689))), Value(0.0), Value((N8_38693 - 1.0))}; call(G.clamp4_256, undefined, t73157, uint32_t(3)); }); double a2_38705 = std::floor(num(i_38704));
return ({ const Value t73158[] = {element(l_38702, a2_38705), element(l_38702, Jmin((N8_38693 - 1.0), (a2_38705 + 1.0))), Value((num(i_38704) - a2_38705))}; call(G.mix3_257, undefined, t73158, uint32_t(3)); });
}
// big3 118723
bool f4696(Value n3_38895, Value d_38875) { 
return (({ double t73480 = std::fabs(num(element(element(d_38875, 0.0), n3_38895))); double t73481 = std::fabs(num(element(element(d_38875, 1.0), n3_38895))); Jmax(Jmax(t73480, t73481), std::fabs(num(element(element(d_38875, 2.0), n3_38895)))); }) > 1.5);
}
// function 118736
Value w4699(const Call& c) { (void)c;     Value l2_38909 = c[0]; 
return ({ const Value t73482 = l2_38909; ({ const Value t73483[] = {Value(function(w4700, "", 1, {}, 2))}; invoke(t73482, NM(16), SITE(45756), t73483, uint32_t(1)); }); });
}
// function 119950
Value w4920(const Call& c) { (void)c;   const Value q2_40116 = c.fn->held_()[0]; const Value P15_40132 = c.fn->held_()[1];   
return ({ Value t75416; t75416 = ({ const Value t75417 = q2_40116; const Value t75418 = get(t75417, NM(801), SITE(46810)); if (t75418.none()) goto L75415; ({ const Value t75419[] = {P15_40132}; call(t75418, t75417, t75419, uint32_t(1)); }); }); L75415: t75416; });
}
// function 148353
Value w5105(const Call& c) { (void)c;     Value g_41465 = c[0]; 
return lengthOf(get(g_41465, NM(1431), SITE(48620)), SITE(48621));
}
// function 148923
Value w5122(const Call& c) { Globals& G = *now_; (void)c;   const double top3_41532 = num(c.fn->held_()[0]); const Value G17_41523 = c.fn->held_()[1];  Value p2_41548 = c[0]; Value w_41549 = c[1]; 
return Value(({ double t78607 = (num(w_41549) * top3_41532); (t78607 * (1.0 + ({ double t78606 = (num(get(G17_41523, NM(799), SITE(48741))) - 1.0); (t78606 * num(({ const Value t78605[] = {Value(((num(p2_41548) - num(get(G17_41523, NM(1937), SITE(48742)))) / 15.0)), Value(0.0), Value(1.0)}; call(G.ease_259, undefined, t78605, uint32_t(3)); }))); }))); }));
}
// function 161025
Value w5430(const Call& c) { (void)c;     Value x_42718 = c[0]; 
return Value(!equal(get(x_42718, NM(202), SITE(51337)), TX(2829)));
}
// function 161955
Value w5441(const Call& c) { Globals& G = *now_; (void)c;     Value c2_42755 = c[0]; 
return ({ const Value t81628 = get(get(G.GROUPS2_5108, NM(2098), SITE(51447)), NM(1431), SITE(51448)); ({ const Value t81629[] = {get(c2_42755, NM(141), SITE(51449))}; invoke(t81628, NM(306), SITE(51450), t81629, uint32_t(1)); }); });
}
// function 162916
Value w5546(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43095 = c.fn->held_()[0]; const Value q2_43117 = c.fn->held_()[1];  Value r_43129 = c[0]; 
return ({ const Value t83427[] = {s2_43095, q2_43117, made(SHAPE(526), {r_43129})}; call(G.isThere_5278, undefined, t83427, uint32_t(3)); });
}
// d 163193
double f5574(Value i_43178) { Globals& G = *now_; 
return (truthy(element(G.T4_5075, i_43178)) ? ({ double t83548 = G.SHORT5_5161; (t83548 / (num(element(get(element(G.T4_5075, i_43178), NM(1939), SITE(53454)), 2.0)) / 3.6)); }) : 0.0);
}
// function 164464
Value w5657(const Call& c) { (void)c;     Value q2_43499 = c[0]; 
return Value((num(element(({ const Value t84280 = q2_43499; ({ const Value t84281[] = {TX(1)}; invoke(t84280, NM(20), SITE(53900), t84281, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// function 164935
Value w5703(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43684 = c[0]; 
return ({ const Value t84632[] = {p2_43684}; call(G.silencer_1788, undefined, t84632, uint32_t(1)); });
}
// put7 165002
Value f5717(Value id_43734, double x_43735, double y_43736, Value on13_43737, Value more8_43738, Value W9_43731) { Globals& G = *now_; 
const Value t84705 = listOf(({ const Value t84704 = ({ const Value t84703 = ({ Value t84696; t84696 = ({ const Value t84697 = more8_43738; if (t84697.none()) goto L84695; get(t84697, NM(198), SITE(54171)); }); L84695: t84696; }); truthy(t84703) ? t84703 : ({ Value t84702 = G.SIZE5_5405; element(t84702, ({ const Value t84701 = ({ Value t84699; t84699 = ({ const Value t84700 = more8_43738; if (t84700.none()) goto L84698; get(t84700, NM(2244), SITE(54172)); }); L84698: t84699; }); truthy(t84701) ? t84701 : id_43734; })); }); }); truthy(t84704) ? t84704 : listed({Value(0.3), Value(0.3)}); })); Value w_43739 = element(t84705, 0.0); Value h5_43740 = element(t84705, 1.0);
(void)({ const Value t84706 = W9_43731; ({ const Value t84707[] = {({ Obj* t84708 = object(7); t84708->put(NM(50), id_43734); t84708->put(NM(7), Value(x_43735)); t84708->put(NM(8), Value(y_43736)); t84708->put(NM(4), w_43739); t84708->put(NM(203), h5_43740); t84708->put(NM(132), on13_43737); copyInto(t84708, more8_43738); Value{t84708}; })}; invoke(t84706, NM(2), SITE(54173), t84707, uint32_t(1)); }); });
return undefined;
}
// bury 165273
Value f5725(Value m3_43786, double y_43787, Value f3_43788, double rot_43789, double sc_43790, Value p_43752, Value X_43747, Value g_43748, Value k_43746) { if (missing(rot_43789)) rot_43789 = 0.0; if (missing(sc_43790)) sc_43790 = 1.0; 
return ({ const Value t84855 = p_43752; ({ const Value t84856[] = {({ const Value t84857[] = {m3_43786}; call(X_43747, undefined, t84857, uint32_t(1)); }), add(g_43748, Value((y_43787 * num(k_43746)))), Value(function(w5726, "", 1, {f3_43788, Value(rot_43789), Value(sc_43790)}, 2))}; invoke(t84855, NM(54), SITE(54255), t84856, uint32_t(3)); }); });
}
// function 165276
Value w5728(const Call& c) { (void)c;   const Value r_43795 = c.fn->held_()[0];  Value p3_43798 = c[0]; 
return ({ const Value t84870 = p3_43798; ({ const Value t84871[] = {Value((-0.006)), Value((num(r_43795) - 0.004)), Value(0.012), Value(0.014), TX(4054), Value(0.0)}; invoke(t84870, NM(158), SITE(54260), t84871, uint32_t(6)); }); });
}
// function 165759
Value w5770(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43913 = c[0]; 
return ({ const Value t85204[] = {p3_43913, Value(0.14), TX(4147)}; call(G.spanner_1798, undefined, t85204, uint32_t(3)); });
}
// function 167009
Value w5867(const Call& c) { (void)c;   const Value H6_44191 = c.fn->held_()[0];  Value p2_44255 = c[0]; 
(void)({ const Value t86318 = p2_44255; ({ const Value t86319[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(4329)}; invoke(t86318, NM(158), SITE(55009), t86319, uint32_t(5)); }); });
(void)({ const Value t86320 = p2_44255; ({ const Value t86321[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(4330), Value(0.0)}; invoke(t86320, NM(158), SITE(55010), t86321, uint32_t(6)); }); });
(void)({ const Value t86322 = p2_44255; ({ const Value t86323[] = {TX(4331), Value(0.15), Value(0.33), Value(0.055), TX(4138)}; invoke(t86322, NM(153), SITE(55011), t86323, uint32_t(5)); }); });
{ double n3_44256 = 0.0;
for (; (n3_44256 < 6.0); (n3_44256 = (n3_44256 + 1.0))) {
(void)({ const Value t86325 = p2_44255; ({ const Value t86326[] = {listed({listed({Value(0.04), Value((0.28 - (n3_44256 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_44256 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_44256 * 0.035)))})}), TX(4332), Value(0.005)}; invoke(t86325, NM(204), SITE(55012), t86326, uint32_t(3)); }); });
} }
(void)({ const Value t86327 = p2_44255; ({ const Value t86328[] = {(less(get(H6_44191, NM(1151), SITE(55014)), Value(1.0), 1) ? add(get(H6_44191, NM(1151), SITE(55013)), TX(4333)) : TX(4334)), Value(0.15), Value(0.03), Value(0.05), TX(4312)}; invoke(t86327, NM(153), SITE(55015), t86328, uint32_t(5)); }); });
return undefined;
}
// function 168405
Value w5999(const Call& c) { (void)c;   const Value G17_44608 = c.fn->held_()[0];  Value q2_44625 = c[0]; 
return Value(function(w6000, "", 1, {G17_44608}, 2));
}
// function 168435
Value w6015(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_44664 = truthy(c.fn->held_()[0]); const Value t_44663 = c.fn->held_()[1];  Value p2_44673 = c[0]; 
return ({ const Value t87298[] = {p2_44673, made(SHAPE(957), {Value(run9_44664), t_44663, Value(1.0)})}; call(G.hung_1840, undefined, t87298, uint32_t(2)); });
}
// function 168635
Value w6082(const Call& c) { (void)c;   const Value d_44851 = c.fn->held_()[0]; const Value G17_44853 = c.fn->held_()[1]; const Value v_44854 = c.fn->held_()[2]; const Value m3_44856 = c.fn->held_()[3]; const Value t_44864 = c.fn->held_()[4]; const Value run9_44865 = c.fn->held_()[5]; const double c22_44859 = num(c.fn->held_()[6]); const Value X_44857 = c.fn->held_()[7];  Value p_44868 = c[0]; 
if (equal(get(d_44851, NM(164), SITE(55829)), TX(2655))) {
(void)({ const Value t87661 = p_44868; ({ const Value t87662[] = {Value((num(get(G17_44853, NM(665), SITE(55830))) - 0.32)), Value(0.0), Value(function(w6083, "", 1, {}, 2))}; invoke(t87661, NM(458), SITE(55831), t87662, uint32_t(3)); }); });
}
if (truthy(v_44854)) {
{
(void)({ const Value t87663 = p_44868; ({ const Value t87664[] = {element(m3_44856, 0.0), element(m3_44856, 1.0), Value(function(w6084, "", 1, {}, 2)), Value(({ double t87665 = (0.05 * std::sin((num(t_44864) * 1.7))); (t87665 + (truthy(run9_44865) ? (0.04 * std::sin((num(t_44864) * 41.0))) : 0.0)); }))}; invoke(t87663, NM(458), SITE(55832), t87664, uint32_t(4)); }); });
}
} else {
if (equal(get(d_44851, NM(164), SITE(55833)), TX(4461))) {
(void)({ const Value t87666 = p_44868; ({ const Value t87667[] = {Value((num(get(G17_44853, NM(160), SITE(55834))) - 0.02)), Value(0.92), Value(function(w6085, "", 1, {}, 2))}; invoke(t87666, NM(458), SITE(55835), t87667, uint32_t(3)); }); });
} else {
{
(void)({ const Value t87668 = p_44868; ({ const Value t87669[] = {Value((num(get(G17_44853, NM(160), SITE(55836))) - 0.02)), Value(0.9), Value(function(w6086, "", 1, {}, 2))}; invoke(t87668, NM(458), SITE(55837), t87669, uint32_t(3)); }); });
if (less(t_44864, Value(c22_44859), 1)) {
(void)({ const Value t87670 = p_44868; ({ const Value t87671[] = {Value((num(add(X_44857, Value(0.7))) - 0.3)), Value(1.24), Value(function(w6087, "", 1, {}, 2))}; invoke(t87670, NM(458), SITE(55838), t87671, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t87672 = p_44868; ({ const Value t87673[] = {listed({listed({Value((num(get(G17_44853, NM(716), SITE(55839))) - 0.02)), Value(0.52)}), listed({Value((num(get(G17_44853, NM(716), SITE(55840))) - 0.1)), Value(0.6)}), listed({Value((num(get(G17_44853, NM(716), SITE(55841))) - 0.16)), Value(0.56)})}), TX(4518), Value(0.0)}; invoke(t87672, NM(254), SITE(55842), t87673, uint32_t(3)); }); });
return undefined;
}
// scene3 168771
Value f6106(Value x_44978, Value V5_44979, Value X_44980, Value w_44981, Value h4_44982, Value t_44983, Value look8_44984, Value G17_44966, double high4_44974, double wx_44973, Value host4_44976) { Globals& G = *now_; 
return ({ const Value t87846[] = {x_44978, V5_44979, X_44980, w_44981, h4_44982, made(SHAPE(1001), {G17_44966, Value(high4_44974), Value(wx_44973), host4_44976, t_44983, look8_44984})}; call(G.room5_7491, undefined, t87846, uint32_t(6)); });
}
Value w6106(const Call& c) { (void)c; const Value G17_44966 = c.fn->held_()[0]; const double high4_44974 = num(c.fn->held_()[1]); const double wx_44973 = num(c.fn->held_()[2]); const Value host4_44976 = c.fn->held_()[3]; return Value(f6106(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G17_44966, high4_44974, wx_44973, host4_44976)); }
// function 168854
Value w6116(const Call& c) { (void)c;   const Value wx_45017 = c.fn->held_()[0]; const Value h4_45014 = c.fn->held_()[1]; const Value y_45022 = c.fn->held_()[2]; const Value k_45021 = c.fn->held_()[3]; const double l_45024 = num(c.fn->held_()[4]); const double W9_45026 = num(c.fn->held_()[5]); const double r_45025 = num(c.fn->held_()[6]); const Value t_45019 = c.fn->held_()[7];  Value p2_45036 = c[0]; 
(void)({ const Value t87995 = p2_45036; ({ const Value t87996[] = {wx_45017, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t87995, NM(158), SITE(56065), t87996, uint32_t(8)); }); });
double deep4_45037 = (((num(h4_45014) - num(y_45022)) / num(k_45021)) + 0.1);
(void)({ const Value t87997 = p2_45036; ({ const Value t87998[] = {Value(l_45024), Value((-deep4_45037)), Value(W9_45026), Value(deep4_45037), TX(4560), Value(0.0)}; invoke(t87997, NM(158), SITE(56066), t87998, uint32_t(6)); }); });
(void)({ const Value t87999 = p2_45036; ({ const Value t88000[] = {Value(l_45024), Value((-0.42)), Value(W9_45026), Value(0.13), ({ const Value t88001 = p2_45036; ({ const Value t88002[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(3898)}), listed({Value(1.0), TX(4561)})}; invoke(t88001, NM(266), SITE(56067), t88002, uint32_t(6)); }); }), Value(1.0)}; invoke(t87999, NM(158), SITE(56068), t88000, uint32_t(6)); }); });
{ double a2_45039 = (std::floor((l_45024 / 0.09)) * 0.09);
for (; (a2_45039 < r_45025); (void)(a2_45039 = (a2_45039 + 0.09))) {
(void)({ const Value t88004 = p2_45036; ({ const Value t88005[] = {listed({listed({Value(a2_45039), Value((-0.41))}), listed({Value((a2_45039 + 0.045)), Value((-0.3))})}), TX(4562), Value(0.008)}; invoke(t88004, NM(204), SITE(56069), t88005, uint32_t(3)); }); });
} }
(void)({ const Value t88006 = p2_45036; ({ const Value t88007[] = {Value(l_45024), Value((-0.1)), Value(W9_45026), Value(0.1), TX(1723), Value(1.0)}; invoke(t88006, NM(158), SITE(56070), t88007, uint32_t(6)); }); });
{ double a2_45040 = (std::floor((l_45024 / 0.075)) * 0.075);
for (; (a2_45040 < r_45025); (void)(a2_45040 = (a2_45040 + 0.075))) {
(void)({ const Value t88009 = p2_45036; ({ const Value t88010[] = {Value((a2_45040 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4560), Value(0.0)}; invoke(t88009, NM(158), SITE(56071), t88010, uint32_t(6)); }); });
} }
(void)({ const Value t88011 = p2_45036; ({ const Value t88012[] = {listed({listed({Value(l_45024), Value(0.0)}), listed({Value(r_45025), Value(0.0)})}), TX(1747), Value(0.014)}; invoke(t88011, NM(204), SITE(56072), t88012, uint32_t(3)); }); });
{ double a2_45041 = ((std::floor((l_45024 / 1.5)) * 1.5) + 0.4);
for (; (a2_45041 < r_45025); (void)(a2_45041 = (a2_45041 + 1.5))) {
(void)({ const Value t88014 = p2_45036; ({ const Value t88015[] = {Value(a2_45041), Value((-0.29)), Value(0.07), Value(0.19), TX(23), Value(1.0)}; invoke(t88014, NM(158), SITE(56073), t88015, uint32_t(6)); }); });
} }
double f3_45038 = Jmod((num(t_45019) * 0.9), 1.0);
{ double a2_45042 = (std::floor((l_45024 / 0.8)) * 0.8); double n3_45043 = 0.0;
for (; (a2_45042 < r_45025); (void)(a2_45042 = (a2_45042 + 0.8)), (n3_45043 = (n3_45043 + 1.0))) {
{
double u_45044 = Jmod((f3_45038 + (n3_45043 * 0.37)), 1.0);
(void)({ const Value t88017 = p2_45036; ({ const Value t88018[] = {listed({listed({Value((a2_45042 + 0.3)), Value(((-0.14) - (u_45044 * 0.1)))}), listed({Value((a2_45042 + 0.3)), Value(((-0.2) - (u_45044 * 0.1)))})}), glue({TX(4563), Value((0.28 * std::sin((u_45044 * M_PI)))), TX(22)}), Value(0.01)}; invoke(t88017, NM(204), SITE(56074), t88018, uint32_t(3)); }); });
}
} }
return undefined;
}
// small10 168993
Value f6146(Value c2_45153, Value what_45154) { Globals& G = *now_; 
const Value t88210 = c2_45153; needObject(t88210); Value G17_45155 = get(t88210, NM(452), SITE(56169)); Value ex_45156 = get(G17_45155, NM(1996), SITE(56170)); double y_45157 = 0.42; Value mx_45158 = add(ex_45156, Value(0.62)); bool big3_45159 = equal(what_45154, TX(1441)); Value part2_45160 = element(made(SHAPE(1015), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_45154);
return made(SHAPE(891), {what_45154, listed({add(ex_45156, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_45153, NM(696), SITE(56171)), ((big3_45159 && equal(get(c2_45153, NM(696), SITE(56172)), TX(2956))) ? TX(4577) : what_45154)})}), ({ Arr* t88211 = array(3); spread(t88211, ({ const Value t88212[] = {({ const Value t88213[] = {Value(0.02), Value(0.9)}; call(G.backs2_5379, undefined, t88213, uint32_t(2)); }), TX(4002)}; call(G.cue_5383, undefined, t88212, uint32_t(2)); })); spread(t88211, (equal(what_45154, TX(4000)) ? listed({listed({Value(1.0), TX(4571), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t88211, (big3_45159 ? listed({listed({Value(2.13), TX(4009), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t88214[] = {({ const Value t88215[] = {Value(3.62), Value(4.6)}; call(G.backs2_5379, undefined, t88215, uint32_t(2)); }), TX(4002)}; call(G.cue_5383, undefined, t88214, uint32_t(2)); }))); Value{t88211}; }), Value(function(w6147, "at", 1, {Value(big3_45159), c2_45153, mx_45158, ex_45156, Value(y_45157), what_45154, G17_45155}, 0))});
}
// function 168999
Value w6148(const Call& c) { Globals& G = *now_; (void)c;   const Value what_45154 = c.fn->held_()[0]; const Value ex_45156 = c.fn->held_()[1]; const Value t_45161 = c.fn->held_()[2]; const double out10_45162 = num(c.fn->held_()[3]); const bool big3_45159 = truthy(c.fn->held_()[4]); const Value hx7_45164 = c.fn->held_()[5]; const Value G17_45155 = c.fn->held_()[6]; const Value hy2_45165 = c.fn->held_()[7];  Value p_45166 = c[0]; 
if (equal(what_45154, TX(4000))) {
{
(void)({ const Value t88227 = p_45166; ({ const Value t88228[] = {Value((num(ex_45156) - 0.2)), Value(0.0), Value(function(w6149, "", 1, {t_45161}, 2))}; invoke(t88227, NM(458), SITE(56174), t88228, uint32_t(3)); }); });
if (truthy(({ const Value t88229[] = {t_45161, Value(1.0), Value(3.4)}; call(G.on8_5602, undefined, t88229, uint32_t(3)); }))) {
(void)({ const Value t88230 = p_45166; ({ const Value t88231[] = {listed({listed({add(ex_45156, Value(0.02)), Value(0.17)}), listed({add(ex_45156, Value(0.02)), Value(0.1)})}), TX(4005), Value(0.016)}; invoke(t88230, NM(204), SITE(56175), t88231, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out10_45162 <= 0.02)) {
return undefined;
}
if (big3_45159) {
{
(void)({ const Value t88232 = p_45166; ({ const Value t88233[] = {add(hx7_45164, Value((0.75 * num(({ const Value t88234[] = {t_45161, Value(2.0), Value(4.0)}; call(G.S21_5601, undefined, t88234, uint32_t(3)); }))))), Value(0.0), Value(function(w6150, "", 1, {G17_45155}, 2))}; invoke(t88232, NM(458), SITE(56176), t88233, uint32_t(3)); }); });
}
} else {
(void)({ const Value t88235 = p_45166; ({ const Value t88236[] = {hx7_45164, hy2_45165, Value(function(w6152, "", 1, {what_45154, t_45161}, 2))}; invoke(t88235, NM(458), SITE(56177), t88236, uint32_t(3)); }); });
}
return undefined;
}
// buy 171745
Value f6260(Value c2_45644, Value d_45645) { Globals& G = *now_; 
const Value t89064 = c2_45644; needObject(t89064); Value P15_45646 = get(t89064, NM(794), SITE(56732)); Value G17_45647 = get(t89064, NM(452), SITE(56733)); Value q2_45648 = ({ Value t89065 = G.SELLERS_5695; element(t89065, get(d_45645, NM(131), SITE(56734))); }); Value a2_45649 = ({ const Value t89066[] = {P15_45646}; call(G.spot4_5697, undefined, t89066, uint32_t(1)); }); double bank7_45650 = (truthy(get(d_45645, NM(366), SITE(56735))) ? 1.0 : 0.0); double t1_45651 = (1.0 + (bank7_45650 * 3.0)); double t2_45652 = (t1_45651 + 3.8); double walk6_45653 = (t2_45652 + 3.1); Value w_45654 = ({ const Value t89067[] = {TX(2952), add(a2_45649, Value(0.1)), made(SHAPE(295), {Value(walk6_45653)})}; construct(G.Way2_5384, t89067, uint32_t(3)); });
(void)({ const Value t89073 = ({ const Value t89071 = ({ const Value t89068 = w_45654; ({ const Value t89069[] = {(truthy(({ const Value t89070[] = {G17_45647}; call(G.pushed2_5702, undefined, t89070, uint32_t(1)); })) ? Value((num(get(get(G17_45647, NM(387), SITE(56736)), NM(7), SITE(56737))) - 0.25)) : get(G17_45647, NM(160), SITE(56738))), Value(1.7)}; invoke(t89068, NM(1062), SITE(56739), t89069, uint32_t(2)); }); }); ({ const Value t89072[] = {Value((-1.0))}; invoke(t89071, NM(801), SITE(56740), t89072, uint32_t(1)); }); }); ({ const Value t89074[] = {Value(1.0)}; invoke(t89073, NM(76), SITE(56741), t89074, uint32_t(1)); }); });
Value go4_45655 = add(get(w_45654, NM(153), SITE(56742)), Value(0.5)); Value len2_45656 = add(go4_45655, Value(3.6)); Value foot8_45657 = ({ const Value t89075[] = {G17_45647}; call(G.pushed2_5702, undefined, t89075, uint32_t(1)); });

return made(SHAPE(1052), {len2_45656, ({ const Value t89076[] = {P15_45646, G17_45647}; call(G.look5_5698, undefined, t89076, uint32_t(2)); }), (truthy(foot8_45657) ? null : listed({add(go4_45655, Value(0.1))})), Value((truthy(foot8_45657) ? 0.0 : (num(len2_45656) - 0.1))), ({ Arr* t89077 = array(2); spread(t89077, (truthy(bank7_45650) ? listed({listed({Value(0.6), TX(4637), TX(4638)})}) : Value(array()))); t89077->push(listed({Value((t2_45652 + 0.5)), get(q2_45648, NM(696), SITE(56743)), (truthy(({ const double t89080 = Jmod(num(get(d_45645, NM(50), SITE(56744))), 2.0); truthy(t89080) ? Value(t89080) : ({ const Value t89078 = listed({TX(1555), TX(3097)}); ({ const Value t89079[] = {get(G17_45647, NM(57), SITE(56745))}; invoke(t89078, NM(306), SITE(56746), t89079, uint32_t(1)); }); }); })) ? TX(4639) : TX(4640))})); Value{t89077}; }), ({ Arr* t89081 = array(3); t89081->push(listed({Value(t1_45651), TX(1016), Value(2.0), Value(0.7)})); t89081->push(listed({Value(t2_45652), TX(1283), Value(0.0), Value(0.7)})); spread(t89081, (truthy(foot8_45657) ? Value(array()) : listed({listed({get(w_45654, NM(153), SITE(56747)), TX(1397), Value(0.0), Value(0.4)})}))); Value{t89081}; }), Value(function(w6262, "at", 1, {Value(walk6_45653), a2_45649, w_45654, q2_45648, c2_45644, G17_45647, d_45645, Value(t1_45651), Value(t2_45652), go4_45655, Value(bank7_45650), P15_45646, foot8_45657}, 0))});
}
// function 172222
Value w6331(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45893 = c.fn->held_()[0]; const Value s2_45894 = c.fn->held_()[1]; const Value n3_45895 = c.fn->held_()[2];   
return f6089(a2_45893, s2_45894, n3_45895, G.coatOf_5149);
}
// function 176318
Value w6346(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_45997 = c.fn->held_()[0];  Value p3_46016 = c[0]; 
return ({ const Value t89819[] = {p3_46016, Value(0.0), Value(0.0), Value(0.043), get(f3_45997, NM(817), SITE(57350)), Value(less(get(f3_45997, NM(1173), SITE(57351)), Value(0.3), 1))}; call(G.patch5_5918, undefined, t89819, uint32_t(6)); });
}
// back 177671
Value w6356(const Call& c) { Globals& G = *now_; (void)c;   const double held6_46054 = num(c.fn->held_()[0]);  Value p_46055 = c[0]; Value w_46056 = c[1]; Value h4_46057 = c[2]; 
(void)({ const Value t89875[] = {p_46055, w_46056, h4_46057, ({ Obj* t89876 = object(4); copyInto(t89876, G.NIGHTFIELD_5965); t89876->put(NM(2369), Value(1.0)); t89876->put(NM(2370), Value(0.8)); t89876->put(NM(2371), Value(0.22)); Value{t89876}; })}; call(G.strip3_5960, undefined, t89875, uint32_t(4)); });
if (truthy(held6_46054)) {
{
(void)({ const Value t89877[] = {p_46055, Value((-0.1)), Value(2.0), Value(0.3)}; call(G.rail2_5936, undefined, t89877, uint32_t(4)); });
(void)({ const Value t89878[] = {p_46055, Value(3.5), Value(6.0), Value(0.3)}; call(G.rail2_5936, undefined, t89878, uint32_t(4)); });
(void)({ const Value t89879 = p_46055; ({ const Value t89880[] = {TX(4785), ({ const Value t89881 = p_46055; ({ const Value t89882[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.94), listed({Value(0.0), TX(4786)}), listed({Value(0.45), TX(4787)}), listed({Value(1.0), TX(1712)})}; invoke(t89881, NM(266), SITE(57382), t89882, uint32_t(7)); }); })}; invoke(t89879, NM(248), SITE(57383), t89880, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t89883[] = {p_46055, Value((-0.1)), Value(1.7), Value(0.3), made(SHAPE(1081), {Value(1.0)})}; call(G.rail2_5936, undefined, t89883, uint32_t(5)); });
(void)({ const Value t89884[] = {p_46055, Value(4.1), Value(6.0), Value(0.3), made(SHAPE(1081), {Value(1.0)})}; call(G.rail2_5936, undefined, t89884, uint32_t(5)); });
(void)({ const Value t89885 = p_46055; ({ const Value t89886[] = {Value(1.7), Value(0.62), Value(function(w6357, "", 1, {}, 2)), Value((-0.55))}; invoke(t89885, NM(458), SITE(57384), t89886, uint32_t(4)); }); });
(void)({ const Value t89887 = p_46055; ({ const Value t89888[] = {Value(4.1), Value(0.62), Value(function(w6358, "", 1, {}, 2)), Value(0.5)}; invoke(t89887, NM(458), SITE(57385), t89888, uint32_t(4)); }); });
}
}
(void)({ const Value t89889[] = {p_46055, w_46056, Value(0.08), TX(4788), TX(4789), Value(80.0)}; call(G.grass2_5931, undefined, t89889, uint32_t(6)); });
return undefined;
}
// roofed2 181387
Value f6412() { Globals& G = *now_; 
if (truthy(({ const Value t90599 = ({ const Value t90596 = get(G.flat10_6233, NM(2429), SITE(58151)); truthy(t90596) ? t90596 : Value(!truthy(({ const Value t90594 = get(G.body2_6013, NM(18), SITE(58152)); ({ const Value t90595[] = {TX(4885)}; invoke(t90594, NM(2414), SITE(58153), t90595, uint32_t(1)); }); }))); }); truthy(t90599) ? t90599 : Value(!truthy(({ const Value t90597 = get(G.body2_6013, NM(18), SITE(58154)); ({ const Value t90598[] = {TX(1828)}; invoke(t90597, NM(2414), SITE(58155), t90598, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value r_46244 = (equal(get(G.S36_6039, NM(348), SITE(58158)), TX(39)) ? get(G.strip4_6031, NM(1512), SITE(58156)) : get(G.tour_6330, NM(1512), SITE(58157))); Value v_46245 = (truthy(r_46244) ? ({ const Value t90600 = r_46244; ({ const Value t90601[] = {Value(0.0), global(NM(9), SITE(58159))}; invoke(t90600, NM(2358), SITE(58160), t90601, uint32_t(2)); }); }) : Value(9999.0));
if (less(v_46245, Value(9000.0), 1)) {
return undefined;
}
Value cab3_46246 = get(r_46244, NM(1489), SITE(58161)); Value q2_46247 = ({ const Value t90609 = ({ Value t90603; t90603 = ({ const Value t90605 = ({ const Value t90604 = cab3_46246; if (t90604.none()) goto L90602; get(t90604, NM(2077), SITE(58162)); }); if (t90605.none()) goto L90602; get(t90605, NM(741), SITE(58163)); }); L90602: t90603; }); !truthy(t90609) ? t90609 : ({ Value t90607; t90607 = ({ const Value t90608 = get(cab3_46246, NM(951), SITE(58164)); if (t90608.none()) goto L90606; element(t90608, 0.0); }); L90606: t90607; }); }); Value top3_46248 = (truthy(q2_46247) ? Value(Jmin(num(v_46245), (({ Value t90610 = element(q2_46247, 1.0); (num(t90610) - num(element(q2_46247, 2.0))); }) - 23.0))) : v_46245); double y_46249 = Jround(({ double t90613 = (num(global(NM(10), SITE(58165))) - num(top3_46248)); (t90613 - num(get(({ const Value t90612 = ({ const Value t90611[] = {(equal(get(G.S36_6039, NM(348), SITE(58166)), TX(39)) ? TX(4893) : TX(4894))}; call(G.__6012, undefined, t90611, uint32_t(1)); }); invoke(t90612, NM(11), SITE(58167), nullptr, uint32_t(0)); }), NM(13), SITE(58168)))); }));
if ((std::fabs((y_46249 - G.roofAt2_6220)) > 10.0)) {
{
(void)(G.roofAt2_6220 = y_46249);
(void)({ const Value t90614 = get(G.body2_6013, NM(22), SITE(58169)); ({ const Value t90615[] = {TX(4895), add(Value(y_46249), TX(8))}; invoke(t90614, NM(23), SITE(58170), t90615, uint32_t(2)); }); });
}
}
return undefined;
}
// function 182756
Value w6439(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_46296 = c.fn->held_()[0]; const Value used_46297 = c.fn->held_()[1];  const Value t91057 = listOf(c[0]); Value a2_46303 = element(t91057, 0.0); Value q2_46304 = element(t91057, 1.0); 
return listed({a2_46303, (isIn(a2_46303, own9_46296) ? element(own9_46296, a2_46303) : ({ const Value t91061 = ({ const Value t91059 = ({ const Value t91058[] = {q2_46304}; call(G.codes_5006, undefined, t91058, uint32_t(1)); }); ({ const Value t91060[] = {Value(function(w6440, "", 1, {used_46297}, 2))}; invoke(t91059, NM(53), SITE(58619), t91060, uint32_t(1)); }); }); invoke(t91061, NM(17), SITE(58620), nullptr, uint32_t(0)); }))});
}
// large 26
Value w6480(const Call& c) { Globals& G = *now_; (void)c;      
return G.large_219;
}
// function 539
Value w6541(const Call& c) { (void)c;     Value c2_46581 = c[0]; 
return made(SHAPE(921), {c2_46581});
}
// function 567
Value w6546(const Call& c) { (void)c;   const double rows4_46592 = num(c.fn->held_()[0]); Box* row7_46577 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_46597 = c[0]; Value i_46598 = c[1]; 
return ({ Obj* t92481 = object(3); copyInto(t92481, it_46597); t92481->put(NM(194), Value(double(i32((num(i_46598) / rows4_46592)) | i32(0.0)))); t92481->put(NM(8), Value(({ double t92482 = Jmod(num(i_46598), rows4_46592); (t92482 * num(row7_46577->v)); }))); Value{t92481}; });
}
// at 943
Value w6612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_46830 = c[0]; 
Value k_46831 = element(c2_46830, 0.0);
return ({ const Value t92990 = G.GROUPED_110; ({ const Value t92991[] = {((equal(k_46831, TX(4974)) || equal(k_46831, TX(1541))) ? TX(2557) : k_46831)}; invoke(t92990, NM(383), SITE(60618), t92991, uint32_t(1)); }); });
}
// pour 981
Value f6620(Value l_46877, double y_46878, double W9_46879, Value S37_46847, Value x_46862, double full_46859) { 
if (!truthy(get(S37_46847, NM(1206), SITE(60811)))) {
return undefined;
}
(void)({ const Value t93120 = TX(5183); set(x_46862, NM(27), t93120, SITE(60812)); t93120; });
(void)({ const Value t93121 = x_46862; ({ const Value t93122[] = {l_46877, Value(y_46878), Value(W9_46879), Value(2.5)}; invoke(t93121, NM(46), SITE(60813), t93122, uint32_t(4)); }); });
(void)({ const Value t93123 = TX(12); set(x_46862, NM(27), t93123, SITE(60814)); t93123; });
(void)({ const Value t93124 = x_46862; ({ const Value t93125[] = {l_46877, Value(y_46878), Value(((W9_46879 * full_46859) / 60.0)), Value(2.5)}; invoke(t93124, NM(46), SITE(60815), t93125, uint32_t(4)); }); });
return undefined;
}
// live 1973
Value w6728(const Call& c) { (void)c;   const Value U2_47203 = c.fn->held_()[0]; const Value oilT2_47196 = c.fn->held_()[1]; const Value water5_47197 = c.fn->held_()[2]; const Value fuel2_47198 = c.fn->held_()[3]; const Value clamp54_47194 = c.fn->held_()[4]; const Value num22_47201 = c.fn->held_()[5];  Value p_47509 = c[0]; Value S37_47510 = c[1]; Value D10_47511 = c[2]; Value v_47512 = c[3]; 
Value t_47513 = get(v_47512, NM(153), SITE(61796)); Value W9_47514 = TX(2699); Value dim15_47515 = TX(5467);
if (truthy(get(v_47512, NM(132), SITE(61797)))) {
{
(void)({ const Value t94521 = listed({listed({TX(5222), glue({Value(Jround(num(({ const Value t94511 = U2_47203; ({ const Value t94512[] = {TX(5037), ({ const Value t94513 = get(t_47513, NM(2392), SITE(61798)); !t94513.none() ? t94513 : Value(20.0); })}; invoke(t94511, NM(329), SITE(61799), t94512, uint32_t(2)); }); })))), TX(5128)}), ({ const Value t94514[] = {t_47513}; call(oilT2_47196, undefined, t94514, uint32_t(1)); })}), listed({TX(5230), glue({Value(Jround(num(({ const Value t94515 = U2_47203; ({ const Value t94516[] = {TX(5037), ({ const Value t94517 = get(t_47513, NM(2540), SITE(61800)); !t94517.none() ? t94517 : Value(20.0); })}; invoke(t94515, NM(329), SITE(61801), t94516, uint32_t(2)); }); })))), TX(5128)}), ({ const Value t94518[] = {t_47513}; call(water5_47197, undefined, t94518, uint32_t(1)); })}), listed({TX(5226), glue({Value(Jround((100.0 * num(({ const Value t94519[] = {t_47513, D10_47511}; call(fuel2_47198, undefined, t94519, uint32_t(2)); }))))), TX(4881)}), ({ const Value t94520[] = {t_47513, D10_47511}; call(fuel2_47198, undefined, t94520, uint32_t(2)); })})}); ({ const Value t94522[] = {Value(function(w6729, "", 2, {p_47509, dim15_47515, W9_47514, clamp54_47194}, 2))}; invoke(t94521, NM(21), SITE(61802), t94522, uint32_t(1)); }); });
(void)({ const Value t94523 = p_47509; ({ const Value t94524[] = {TX(5468), Value(115.5), Value((-32.0)), Value(7.0), dim15_47515, made(SHAPE(1181), {Value(32.0), Value(9.0)})}; invoke(t94523, NM(109), SITE(61803), t94524, uint32_t(6)); }); });
}
}
(void)({ const Value t94525 = p_47509; ({ const Value t94526[] = {get(v_47512, NM(38), SITE(61804)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t94527 = v_47512; ({ const Value t94528[] = {W9_47514, TX(5469)}; invoke(t94527, NM(269), SITE(61805), t94528, uint32_t(2)); }); }), made(SHAPE(1182), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t94525, NM(2582), SITE(61806), t94526, uint32_t(6)); }); });
(void)({ const Value t94529[] = {p_47509, get(v_47512, NM(1045), SITE(61807)), Value(115.5), Value(27.0), Value(17.0), W9_47514, Value(32.0)}; call(num22_47201, undefined, t94529, uint32_t(7)); });
(void)({ const Value t94530 = p_47509; ({ const Value t94531[] = {get(v_47512, NM(2590), SITE(61808)), Value(115.5), Value(42.0), Value(7.0), dim15_47515, made(SHAPE(1168), {Value(1.0), Value(32.0)})}; invoke(t94530, NM(39), SITE(61809), t94531, uint32_t(6)); }); });
(void)({ const Value t94532 = p_47509; ({ const Value t94533[] = {Value(0.0), Value((-2.0)), ({ const Value t94534 = p_47509; ({ const Value t94535[] = {S37_47510, get(v_47512, NM(0), SITE(61810))}; invoke(t94534, NM(1425), SITE(61811), t94535, uint32_t(2)); }); }), TX(5273), Value(77.0), Value(5.0), ({ const Value t94536 = p_47509; ({ const Value t94537[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(383), TX(5470)}; invoke(t94536, NM(618), SITE(61812), t94537, uint32_t(6)); }); }), Value(13.0)}; invoke(t94532, NM(681), SITE(61813), t94533, uint32_t(8)); }); });
(void)({ const Value t94538 = p_47509; ({ const Value t94539[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(5471)}; invoke(t94538, NM(262), SITE(61814), t94539, uint32_t(4)); }); });
(void)({ const Value t94540 = p_47509; ({ const Value t94541[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(5472)}; invoke(t94540, NM(48), SITE(61815), t94541, uint32_t(5)); }); });
return undefined;
}
// live 3237
Value w6830(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47198 = c.fn->held_()[0]; const Value water5_47197 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value clamp54_47194 = c.fn->held_()[3]; const Value SANS3_47206 = c.fn->held_()[4]; const Value SOFT9_47210 = c.fn->held_()[5]; const Value TOP13_47214 = c.fn->held_()[6]; const Value bodyOf3_47204 = c.fn->held_()[7]; const Value U2_47203 = c.fn->held_()[8];  Value p_48272 = c[0]; Value S37_48273 = c[1]; Value D10_48274 = c[2]; Value v_48275 = c[3]; 
Value t_48276 = get(v_48275, NM(153), SITE(62900)); Value N8_48277 = TX(5799); Value hub2_48278 = TX(1796);
(void)({ const Value t96422 = listed({({ const Value t96420[] = {t_48276, D10_48274}; call(fuel2_47198, undefined, t96420, uint32_t(2)); }), ({ const Value t96421[] = {t_48276}; call(water5_47197, undefined, t96421, uint32_t(1)); })}); ({ const Value t96423[] = {Value(function(w6831, "", 2, {p_48272, clk2_47192, clamp54_47194, N8_48277, hub2_48278, self}, 2))}; invoke(t96422, NM(21), SITE(62901), t96423, uint32_t(1)); }); });
(void)({ const Value t96429 = listed({listed({TX(5569), ({ const Value t96424 = get(v_48275, NM(132), SITE(62902)); !truthy(t96424) ? t96424 : Value(!truthy(get(t_48276, NM(2391), SITE(62903)))); })}), listed({TX(5569), ({ const Value t96427 = ({ const Value t96425 = get(v_48275, NM(132), SITE(62904)); !truthy(t96425) ? t96425 : get(t_48276, NM(2391), SITE(62905)); }); !truthy(t96427) ? t96427 : Value(less(({ const Value t96426 = get(t_48276, NM(2541), SITE(62906)); truthy(t96426) ? t96426 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5293), ({ const Value t96428 = get(v_48275, NM(132), SITE(62907)); !truthy(t96428) ? t96428 : Value(!!truthy(get(t_48276, NM(2542), SITE(62908)))); })}), listed({TX(5569), Value(!!truthy(get(t_48276, NM(681), SITE(62909))))})}); ({ const Value t96430[] = {Value(function(w6832, "", 2, {p_48272}, 2))}; invoke(t96429, NM(21), SITE(62910), t96430, uint32_t(1)); }); });
(void)f6680(p_48272, get(v_48275, NM(1045), SITE(62911)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT9_47210);
(void)({ const Value t96431 = p_48272; ({ const Value t96432[] = {get(v_48275, NM(38), SITE(62912)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t96433 = v_48275; ({ const Value t96434[] = {TX(5784), TX(5580)}; invoke(t96433, NM(269), SITE(62913), t96434, uint32_t(2)); }); }), ({ Obj* t96435 = object(2); copyInto(t96435, SANS3_47206); t96435->put(NM(2433), Value(14.0)); Value{t96435}; })}; invoke(t96431, NM(2582), SITE(62914), t96432, uint32_t(6)); }); });
for (Walk t96436(listed({listed({Value((-54.0)), ({ const Value t96438[] = {Value(((-112.0) + (224.0 * num(f6685(v_48275, f6681(D10_48274, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t96438, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t96439 = p_48272; ({ const Value t96440[] = {S37_48273, get(v_48275, NM(0), SITE(62915))}; invoke(t96439, NM(1425), SITE(62916), t96440, uint32_t(2)); }); })})})); t96436.next();) { const Value t96437 = listOf(t96436.now()); Value X_48287 = element(t96437, 0.0); Value w_48288 = element(t96437, 1.0);
{
(void)({ const Value t96441 = p_48272; ({ const Value t96442[] = {X_48287, Value(12.0), w_48288, TX(5302), Value(48.0), Value(3.0), N8_48277, Value(0.0)}; invoke(t96441, NM(681), SITE(62917), t96442, uint32_t(8)); }); });
(void)({ const Value t96443 = p_48272; ({ const Value t96444[] = {X_48287, Value(12.0), Value(10.0), hub2_48278}; invoke(t96443, NM(262), SITE(62918), t96444, uint32_t(4)); }); });
(void)({ const Value t96445 = p_48272; ({ const Value t96446[] = {X_48287, Value(12.0), Value(10.0), Value(0.8), TX(5800)}; invoke(t96445, NM(48), SITE(62919), t96446, uint32_t(5)); }); });
}
}
return undefined;
}
// engineOf 3584
Value w6865(const Call& c) { Globals& G = *now_; (void)c;     Value i_48505 = c[0]; 
return (truthy(({ const bool t96954 = less(i_48505, Value((-10.0)), 0); !t96954 ? Value(t96954) : element(G.ROWS_118, i_48505); })) ? element(element(G.ROWS_118, i_48505), 1.0) : i_48505);
}
// star 4400
Value w6893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_48571 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_48684 = box(c[0]); Value px3_48685 = c[1]; Value py2_48686 = c[2]; Value h4_48687 = c[3]; Value on13_48688 = c[4]; Value ghost2_48689 = c[5]; Value t97226 = c[6]; if (t97226.undef()) t97226 = Value(object()); Value o_48690 = t97226; 
if (truthy(({ const Value t97228 = get(self, NM(125), SITE(63393)); !truthy(t97228) ? t97228 : ({ const Value t97227[] = {on13_48688}; call(G.bright_142, undefined, t97227, uint32_t(1)); }); }))) {
(void)({ const Value t97229 = get(self, NM(125), SITE(63394)); ({ const Value t97230[] = {Value(function(w6894, "", 0, {Value(reinterpret_cast<uint64_t>(s2_48684), 0), px3_48685, py2_48686, h4_48687, on13_48688, o_48690, self}, 2))}; invoke(t97229, NM(2), SITE(63395), t97230, uint32_t(1)); }); });
}
Value x_48691 = get(self, NM(7), SITE(63396)); Value n3_48692 = ({ const Value t97231 = get(o_48690, NM(1648), SITE(63397)); truthy(t97231) ? t97231 : Value(0.0); });
(void)(s2_48684->v = Value(toStr(s2_48684->v)));
if (truthy(n3_48692)) {
(void)(s2_48684->v = ({ const Value t97232 = s2_48684->v; ({ const Value t97233[] = {n3_48692, TX(231)}; invoke(t97232, NM(1129), SITE(63398), t97233, uint32_t(2)); }); }));
}
double w_48693 = (num(h4_48687) * 0.58); double g_48694 = (num(h4_48687) * 0.24); double th2_48695 = (num(h4_48687) * 0.095); double W9_48696 = ((num(lengthOf(s2_48684->v, SITE(63399))) * (w_48693 + g_48694)) - g_48694); double sl_48697 = 0.12;
(void)({ const Value t97234 = x_48691; invoke(t97234, NM(35), SITE(63400), nullptr, uint32_t(0)); });
(void)({ const Value t97235 = x_48691; ({ const Value t97236[] = {px3_48685, py2_48686}; invoke(t97235, NM(201), SITE(63401), t97236, uint32_t(2)); }); });
if (truthy(get(o_48690, NM(2433), SITE(63402)))) {
(void)({ const Value t97237 = x_48691; ({ const Value t97238[] = {Value(Jmin(1.0, ({ Value t97239 = get(o_48690, NM(2433), SITE(63403)); (num(t97239) / (W9_48696 + (num(h4_48687) * sl_48697))); }))), Value(1.0)}; invoke(t97237, NM(176), SITE(63404), t97238, uint32_t(2)); }); });
}
(void)({ const Value t97240 = x_48691; ({ const Value t97241[] = {Value(1.0), Value(0.0), Value((-sl_48697)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t97240, NM(1536), SITE(63405), t97241, uint32_t(6)); }); });
(void)({ const double t97242 = th2_48695; set(x_48691, NM(183), Value(t97242), SITE(63406)); t97242; });
(void)({ const Value t97243 = TX(320); set(x_48691, NM(178), t97243, SITE(63407)); t97243; });
for (Walk t97244(listed({Value(0.0), Value(1.0)})); t97244.next();) { Value lit7_48698 = t97244.now();
{
Value col_48699 = (truthy(lit7_48698) ? on13_48688 : ghost2_48689);
if (!truthy(col_48699)) {
continue;
}
(void)({ const Value t97245 = col_48699; set(x_48691, NM(179), t97245, SITE(63408)); t97245; });
(void)({ const Value t97246 = x_48691; invoke(t97246, NM(180), SITE(63409), nullptr, uint32_t(0)); });
double p_48700 = ((-W9_48696) / 2.0);
for (Walk t97247(s2_48684->v); t97247.next();) { Value ch2_48701 = t97247.now();
{
double l_48702 = (p_48700 + (th2_48695 / 2.0)); double r_48703 = ((p_48700 + w_48693) - (th2_48695 / 2.0)); double m3_48704 = ((l_48702 + r_48703) / 2.0); double t_48705 = (((-num(h4_48687)) / 2.0) + (th2_48695 / 2.0)); double b_48706 = ((num(h4_48687) / 2.0) - (th2_48695 / 2.0)); double e_48707 = (th2_48695 * 0.7);
(void)f6896(TX(244), (l_48702 + e_48707), t_48705, (r_48703 - e_48707), t_48705, lit7_48698, x_48691, ch2_48701);
(void)f6896(TX(246), r_48703, (t_48705 + e_48707), r_48703, (-e_48707), lit7_48698, x_48691, ch2_48701);
(void)f6896(TX(248), r_48703, e_48707, r_48703, (b_48706 - e_48707), lit7_48698, x_48691, ch2_48701);
(void)f6896(TX(247), (l_48702 + e_48707), b_48706, (r_48703 - e_48707), b_48706, lit7_48698, x_48691, ch2_48701);
(void)f6896(TX(5863), l_48702, e_48707, l_48702, (b_48706 - e_48707), lit7_48698, x_48691, ch2_48701);
(void)f6896(TX(329), l_48702, (t_48705 + e_48707), l_48702, (-e_48707), lit7_48698, x_48691, ch2_48701);
(void)f6896(TX(290), (l_48702 + e_48707), 0.0, (m3_48704 - (e_48707 * 0.5)), 0.0, lit7_48698, x_48691, ch2_48701);
(void)f6896(TX(290), (m3_48704 + (e_48707 * 0.5)), 0.0, (r_48703 - e_48707), 0.0, lit7_48698, x_48691, ch2_48701);
(void)f6896(TX(2564), (l_48702 + e_48707), (t_48705 + (e_48707 * 1.4)), (m3_48704 - (e_48707 * 0.6)), (-e_48707), lit7_48698, x_48691, ch2_48701);
(void)f6896(TX(5864), (m3_48704 + (e_48707 * 0.6)), e_48707, (r_48703 - e_48707), (b_48706 - (e_48707 * 1.4)), lit7_48698, x_48691, ch2_48701);
(void)f6896(TX(326), (r_48703 - e_48707), (t_48705 + (e_48707 * 1.4)), (m3_48704 + (e_48707 * 0.6)), (-e_48707), lit7_48698, x_48691, ch2_48701);
(void)f6896(TX(326), (m3_48704 - (e_48707 * 0.6)), e_48707, (l_48702 + e_48707), (b_48706 - (e_48707 * 1.4)), lit7_48698, x_48691, ch2_48701);
(void)f6896(TX(326), m3_48704, (t_48705 + e_48707), m3_48704, (-e_48707), lit7_48698, x_48691, ch2_48701);
(void)f6896(TX(326), m3_48704, e_48707, m3_48704, (b_48706 - e_48707), lit7_48698, x_48691, ch2_48701);
(void)(p_48700 = (p_48700 + (w_48693 + g_48694)));
}
}
(void)({ const Value t97248 = x_48691; invoke(t97248, NM(184), SITE(63410), nullptr, uint32_t(0)); });
}
}
(void)({ Value t97250; t97250 = ({ const Value t97251 = _Pen_48571->v; const Value t97252 = get(t97251, NM(507), SITE(63411)); if (t97252.none()) goto L97249; ({ const Value t97253[] = {x_48691, ({ const Value t97254 = s2_48684->v; invoke(t97254, NM(611), SITE(63412), nullptr, uint32_t(0)); }), Value(((W9_48696 / 2.0) - ((num(lengthOf(({ const Value t97255 = s2_48684->v; invoke(t97255, NM(611), SITE(63413), nullptr, uint32_t(0)); }), SITE(63414))) * (w_48693 + g_48694)) - g_48694))), Value(((-num(h4_48687)) / 2.0)), Value(((num(lengthOf(({ const Value t97256 = s2_48684->v; invoke(t97256, NM(611), SITE(63415), nullptr, uint32_t(0)); }), SITE(63416))) * (w_48693 + g_48694)) - g_48694)), h4_48687}; call(t97252, t97251, t97253, uint32_t(6)); }); }); L97249: t97250; });
(void)({ const Value t97257 = x_48691; invoke(t97257, NM(40), SITE(63417), nullptr, uint32_t(0)); });
return undefined;
}
// function 4401
Value w6894(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_48684 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_48685 = c.fn->held_()[1]; const Value py2_48686 = c.fn->held_()[2]; const Value h4_48687 = c.fn->held_()[3]; const Value on13_48688 = c.fn->held_()[4]; const Value o_48690 = c.fn->held_()[5];   
return ({ const Value t97258 = self; ({ const Value t97259[] = {s2_48684->v, px3_48685, py2_48686, h4_48687, on13_48688, null, o_48690}; invoke(t97258, NM(626), SITE(63418), t97259, uint32_t(7)); }); });
}
// oilT 4861
Value w6959(const Call& c) { (void)c;     Value t_49046 = c[0]; 
return Value(((num(({ const Value t97850 = get(t_49046, NM(2392), SITE(63820)); !t97850.none() ? t97850 : Value(20.0); })) - 20.0) / 130.0));
}
// live 5346
Value w6999(const Call& c) { Globals& G = *now_; (void)c;     Value p_49241 = c[0]; Value S37_49242 = c[1]; Value D10_49243 = c[2]; Value v_49244 = c[3]; 
Value x_49245 = get(p_49241, NM(7), SITE(64284));
(void)({ const Value t98592 = x_49245; invoke(t98592, NM(35), SITE(64285), nullptr, uint32_t(0)); });
(void)({ const Value t98593 = x_49245; invoke(t98593, NM(180), SITE(64286), nullptr, uint32_t(0)); });
(void)({ const Value t98594 = x_49245; ({ const Value t98595[] = {Value((-140.0)), Value((-20.0)), Value(280.0), Value(120.0)}; invoke(t98594, NM(245), SITE(64287), t98595, uint32_t(4)); }); });
(void)({ const Value t98596 = x_49245; ({ const Value t98597[] = {Value(91.0), Value((-8.0))}; invoke(t98596, NM(187), SITE(64288), t98597, uint32_t(2)); }); });
(void)({ const Value t98598 = x_49245; ({ const Value t98599[] = {Value(0.0), Value((-8.0)), Value(91.0), Value(0.0), Value(G.TAU2_127), Value(true)}; invoke(t98598, NM(196), SITE(64289), t98599, uint32_t(6)); }); });
(void)({ const Value t98600 = x_49245; ({ const Value t98601[] = {TX(284)}; invoke(t98600, NM(317), SITE(64290), t98601, uint32_t(1)); }); });
(void)({ const Value t98602 = p_49241; ({ const Value t98603[] = {Value(84.0), Value(40.0), ({ const Value t98604[] = {Value((160.0 - (132.0 * (1.0 - num(({ const Value t98605[] = {Value(({ Value t98606 = get(v_49244, NM(1907), SITE(64291)); (num(t98606) / num(get(get(D10_49243, NM(1072), SITE(64292)), NM(2381), SITE(64293)))); }))}; call(G.clamp2_128, undefined, t98605, uint32_t(1)); }))))))}; call(G.clk_129, undefined, t98604, uint32_t(1)); }), TX(5273), Value(40.0), Value(4.4), TX(6047), Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t98602, NM(681), SITE(64294), t98603, uint32_t(9)); }); });
(void)({ const Value t98607 = p_49241; ({ const Value t98608[] = {Value((-84.0)), Value(40.0), ({ const Value t98609[] = {Value((200.0 + (132.0 * num(({ const Value t98610[] = {get(v_49244, NM(153), SITE(64295)), D10_49243}; call(G.fuel_149, undefined, t98610, uint32_t(2)); })))))}; call(G.clk_129, undefined, t98609, uint32_t(1)); }), TX(5273), Value(40.0), Value(4.4), TX(6047), Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t98607, NM(681), SITE(64296), t98608, uint32_t(9)); }); });
(void)({ const Value t98611 = x_49245; invoke(t98611, NM(40), SITE(64297), nullptr, uint32_t(0)); });
(void)({ const Value t98612 = p_49241; ({ const Value t98613[] = {Value(43.0), Value(57.0), Value(4.6), TX(6041), get(v_49244, NM(272), SITE(64298)), TX(6048)}; invoke(t98612, NM(287), SITE(64299), t98613, uint32_t(6)); }); });
(void)({ const Value t98614 = p_49241; ({ const Value t98615[] = {get(v_49244, NM(38), SITE(64300)), Value((-17.0)), Value(55.5), Value(18.0), ({ const Value t98616 = v_49244; ({ const Value t98617[] = {TX(5363), TX(6049)}; invoke(t98616, NM(269), SITE(64301), t98617, uint32_t(2)); }); }), TX(6050), made(SHAPE(1166), {Value(18.0)})}; invoke(t98614, NM(2589), SITE(64302), t98615, uint32_t(7)); }); });
(void)({ const Value t98618 = p_49241; ({ const Value t98619[] = {get(v_49244, NM(1045), SITE(64303)), Value(13.0), Value(52.0), Value(13.5), TX(5363), TX(6050), made(SHAPE(1167), {Value(3.0), Value(34.0)})}; invoke(t98618, NM(2589), SITE(64304), t98619, uint32_t(7)); }); });
(void)({ const Value t98620 = p_49241; ({ const Value t98621[] = {get(v_49244, NM(2590), SITE(64305)), Value(13.0), Value(64.0), Value(6.4), TX(6051), made(SHAPE(1168), {Value(1.0), Value(34.0)})}; invoke(t98620, NM(39), SITE(64306), t98621, uint32_t(6)); }); });
(void)({ const Value t98622 = p_49241; ({ const Value t98623[] = {Value(0.0), Value((-8.0)), ({ const Value t98624 = p_49241; ({ const Value t98625[] = {S37_49242, get(v_49244, NM(0), SITE(64307))}; invoke(t98624, NM(1425), SITE(64308), t98625, uint32_t(2)); }); }), TX(5273), Value(78.0), Value(5.4), TX(6052), Value(0.0)}; invoke(t98622, NM(681), SITE(64309), t98623, uint32_t(8)); }); });
(void)({ const Value t98626 = p_49241; ({ const Value t98627[] = {Value(0.0), Value((-8.0)), Value(16.0), TX(6053)}; invoke(t98626, NM(262), SITE(64310), t98627, uint32_t(4)); }); });
(void)({ const Value t98628 = p_49241; ({ const Value t98629[] = {Value(0.0), Value((-8.0)), Value(16.0), Value(1.0), TX(6054)}; invoke(t98628, NM(48), SITE(64311), t98629, uint32_t(5)); }); });
return undefined;
}
// side7 5710
Value f7028(double x02_49389, double y02_49390, double x12_49391, double y12_49392, double n3_49393, Value edge5_49385, Box* s2_49383) { Globals& G = *now_; 
{ double i_49394 = 0.0;
for (; (i_49394 < n3_49393); (i_49394 = (i_49394 + 1.0))) {
(void)({ const Value t99217 = edge5_49385; ({ const Value t99218[] = {({ Value t99220 = ({ const Value t99219[] = {Value(x02_49389), Value(x12_49391), Value((i_49394 / n3_49393))}; call(G.mix_130, undefined, t99219, uint32_t(3)); }); add(t99220, Value((f7027(s2_49383) * 5.0))); }), ({ Value t99222 = ({ const Value t99221[] = {Value(y02_49390), Value(y12_49392), Value((i_49394 / n3_49393))}; call(G.mix_130, undefined, t99221, uint32_t(3)); }); add(t99222, Value((f7027(s2_49383) * 5.0))); })}; invoke(t99217, NM(2), SITE(64681), t99218, uint32_t(2)); }); });
} }
return undefined;
}
// function 6192
Value w7069(const Call& c) { Globals& G = *now_; (void)c;   const Value p_49612 = c.fn->held_()[0];  Value f3_49617 = c[0]; Value i_49618 = c[1]; 
Value a2_49619 = ({ const Value t99860[] = {Value(((-76.0) + (num(i_49618) * 38.0)))}; call(G.clk_129, undefined, t99860, uint32_t(1)); });
(void)({ const Value t99861 = p_49612; ({ const Value t99862[] = {Value((std::cos(num(a2_49619)) * 68.0)), Value((4.0 + (std::sin(num(a2_49619)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_49617, TX(5298), Value(0.12)}; invoke(t99861, NM(2588), SITE(65092), t99862, uint32_t(8)); }); });
return undefined;
}
// cell 6579
Value w7118(const Call& c) { (void)c; Value self = c.self;    Value p_49800 = c[0]; Value f3_49801 = c[1]; Value c2_49802 = c[2]; 
(void)({ const Value t100416 = p_49800; ({ const Value t100417[] = {Value((num(({ const Value t100418 = self; ({ const Value t100419[] = {f3_49801}; invoke(t100418, NM(114), SITE(65464), t100419, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_49802}; invoke(t100416, NM(245), SITE(65465), t100417, uint32_t(5)); }); });
return undefined;
}
// a2 7617
Value f7227(double f3_50368) { Globals& G = *now_; 
return ({ const Value t101691[] = {({ const Value t101692[] = {Value((-92.0)), Value(92.0), Value(f3_50368)}; call(G.mix2_181, undefined, t101692, uint32_t(3)); })}; call(G.rad_182, undefined, t101691, uint32_t(1)); });
}
// function 7857
Value w7254(const Call& c) { (void)c;     Value c2_50446 = c[0]; 
return Value(equal(element(c2_50446, 0.0), TX(5200)));
}
// set 7915
Value w7267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_50492 = c[0]; Value spec2_50493 = c[1]; Value t101913 = c[2]; if (t101913.undef()) t101913 = Value(1.0); Value limiter_50494 = t101913; Value C6_50495 = c[3]; 
Value key7_50496 = ({ const Value t101920 = listed({car3_50492, ({ Value t101915; t101915 = ({ const Value t101916 = spec2_50493; if (t101916.none()) goto L101914; get(t101916, NM(1922), SITE(66936)); }); L101914: t101915; }), limiter_50494, ({ Value t101918; t101918 = ({ const Value t101919 = spec2_50493; if (t101919.none()) goto L101917; get(t101919, NM(1928), SITE(66937)); }); L101917: t101918; })}); invoke(t101920, NM(17), SITE(66938), nullptr, uint32_t(0)); });
if (equal(key7_50496, get(self, NM(214), SITE(66939)))) {
return undefined;
}
(void)({ const Value t101921 = key7_50496; set(self, NM(214), t101921, SITE(66940)); t101921; });
(void)({ const Value t101922 = car3_50492; set(self, NM(1072), t101922, SITE(66941)); t101922; });
(void)({ const Value t101924 = ({ const Value t101923 = spec2_50493; truthy(t101923) ? t101923 : Value(object()); }); set(self, NM(2285), t101924, SITE(66942)); t101924; });
Value red_50497 = ({ const Value t101929 = ({ const Value t101928 = ({ Value t101926; t101926 = ({ const Value t101927 = spec2_50493; if (t101927.none()) goto L101925; get(t101927, NM(1922), SITE(66943)); }); L101925: t101926; }); truthy(t101928) ? t101928 : Value(6500.0); }); set(self, NM(24), t101929, SITE(66944)); t101929; });
(void)({ const double t101930 = 1.0; set(self, NM(1313), Value(t101930), SITE(66945)); t101930; });
(void)({ const double t101931 = 0.0; set(self, NM(773), Value(t101931), SITE(66946)); t101931; });
(void)({ const Value t101933 = ({ const Value t101932[] = {car3_50492}; call(G.norm_217, undefined, t101932, uint32_t(1)); }); set(self, NM(192), t101933, SITE(66947)); t101933; });
if (truthy(get(self, NM(125), SITE(66948)))) {
{
Value D10_50498 = ({ const Value t101934 = self; ({ const Value t101935[] = {car3_50492, C6_50495}; invoke(t101934, NM(125), SITE(66949), t101935, uint32_t(2)); }); }); Value n3_50499 = get(D10_50498, NM(1057), SITE(66950)); Value gone2_50500 = element(get(self, NM(192), SITE(66951)), n3_50499); Value small11_50501 = ({ const Value t101936 = get(self, NM(192), SITE(66952)); ({ const Value t101937[] = {Value(function(w7268, "", 1, {gone2_50500}, 2))}; invoke(t101936, NM(471), SITE(66953), t101937, uint32_t(1)); }); });
if ((equal(({ Value t101939; t101939 = ({ const Value t101940 = gone2_50500; if (t101940.none()) goto L101938; get(t101940, NM(164), SITE(66954)); }); L101938: t101939; }), TX(5200)) && less(small11_50501, Value(0.0), 3))) {
{
const Value t101941 = element(get(self, NM(192), SITE(66955)), small11_50501); needObject(t101941); Value x_50503 = get(t101941, NM(7), SITE(66956)); Value y_50504 = get(t101941, NM(8), SITE(66957)); Value Y_50505 = get(t101941, NM(271), SITE(66958)); Value r_50506 = get(t101941, NM(158), SITE(66959));
(void)({ Value t101944 = get(self, NM(192), SITE(66962)); ({ const Value t101943 = ({ Obj* t101942 = object(8); copyInto(t101942, gone2_50500); t101942->put(NM(7), x_50503); t101942->put(NM(8), y_50504); t101942->put(NM(271), Y_50505); t101942->put(NM(158), r_50506); t101942->put(NM(2625), listed({element(get(gone2_50500, NM(2625), SITE(66960)), 0.0), Value(40.0), element(get(gone2_50500, NM(2625), SITE(66961)), 2.0), Value(40.0)})); t101942->put(NM(2607), Value(0.0)); t101942->put(NM(899), Value(0.0)); Value{t101942}; }); put(t101944, small11_50501, t101943); t101943; }); });
}
}
(void)({ const Value t101947 = ({ const Value t101945 = get(self, NM(192), SITE(66963)); ({ const Value t101946[] = {Value(function(w7269, "", 2, {n3_50499, D10_50498}, 2))}; invoke(t101945, NM(53), SITE(66964), t101946, uint32_t(1)); }); }); set(self, NM(192), t101947, SITE(66965)); t101947; });
}
}
(void)({ const Value t101950 = ({ const Value t101948 = get(self, NM(192), SITE(66966)); ({ const Value t101949[] = {Value(function(w7270, "", 1, {}, 2))}; invoke(t101948, NM(56), SITE(66967), t101949, uint32_t(1)); }); }); set(self, NM(225), t101950, SITE(66968)); t101950; });
(void)({ const double t101951 = (std::ceil(((num(red_50497) * 1.09) / 1000.0)) * 1000.0); set(self, NM(13), Value(t101951), SITE(66969)); t101951; });
(void)({ const Value t101953 = ({ const Value t101952 = element(G.RED_177, car3_50492); truthy(t101952) ? t101952 : red_50497; }); set(self, NM(24), t101953, SITE(66970)); t101953; });
for (Walk t101954(get(self, NM(192), SITE(66971))); t101954.next();) { Value c2_50510 = t101954.now();
{
(void)({ const double t101956 = ({ const double t101955 = 0.0; set(c2_50510, NM(1125), Value(t101955), SITE(66972)); t101955; }); set(c2_50510, NM(2628), Value(t101956), SITE(66973)); t101956; });
if (equal(get(c2_50510, NM(164), SITE(66974)), TX(5199))) {
{
Value top3_50511 = get(c2_50510, NM(251), SITE(66975)); Value major_50512 = ({ const Value t101957 = get(c2_50510, NM(2605), SITE(66976)); truthy(t101957) ? t101957 : Value(1000.0); });
double need3_50513 = ((num(red_50497) * Jmax(1.0, Jmin(num(limiter_50494), 1.2))) * 1.015);
if (less(Value(need3_50513), top3_50511, 1)) {
{
(void)(top3_50511 = Value(({ double t101958 = std::ceil(((need3_50513 * 1.02) / num(major_50512))); (t101958 * num(major_50512)); })));
(void)({ const Value t101959 = null; set(c2_50510, NM(361), t101959, SITE(66977)); t101959; });
}
}
if (less(red_50497, Value((num(top3_50511) * 0.5)), 0)) {
(void)(top3_50511 = Value(({ double t101962 = (num(major_50512) * 2.0); Jmax(t101962, ({ double t101961 = std::ceil(({ double t101960 = (num(red_50497) * 1.3); (t101960 / num(major_50512)); })); (t101961 * num(major_50512)); })); })));
}
while ((({ Value t101963 = top3_50511; (num(t101963) / num(major_50512)); }) > 17.0)) {
(void)(major_50512 = Value((num(major_50512) * 2.0)));
}
(void)({ const Value t101964 = global(NM(51), SITE(66978)); ({ const Value t101965[] = {c2_50510, made(SHAPE(1256), {top3_50511, Value(0.0), major_50512, ({ const Value t101966 = get(c2_50510, NM(2585), SITE(66979)); truthy(t101966) ? t101966 : Value(1000.0); }), red_50497})}; invoke(t101964, NM(454), SITE(66980), t101965, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t101967 = self; invoke(t101967, NM(1009), SITE(66981), nullptr, uint32_t(0)); });
return undefined;
}
// clock 7969
Value w7274(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_50524 = Jmod((Jmod(num(get(self, NM(133), SITE(67015))), 24.0) + 24.0), 24.0); double m3_50525 = std::floor(Jmod((h4_50524 * 60.0), 60.0));
return glue({Value(std::floor(h4_50524)), ({ const Value t101992 = Value(toStr(Value(m3_50525))); ({ const Value t101993[] = {Value(2.0), TX(10)}; invoke(t101992, NM(1129), SITE(67016), t101993, uint32_t(2)); }); })});
}
// function 8636
Value w7352(const Call& c) { (void)c;     Value a2_50895 = c[0]; Value b_50896 = c[1]; 
return add(a2_50895, b_50896);
}
// na 9665
Value w7469(const Call& c) { (void)c;     Value p_51517 = c[0]; 
return ({ const Value t104294 = Value((num(p_51517) * 12.8)); ({ const Value t104295[] = {Value(2.0)}; invoke(t104294, NM(195), SITE(69005), t104295, uint32_t(1)); }); });
}
// area 10615
Value w7530(const Call& c) { (void)c;     Value l_51714 = c[0]; 
double a2_51715 = 0.0;
{ double i_51716 = 0.0; double j_51717 = (num(lengthOf(l_51714, SITE(69212))) - 1.0);
for (; ({ double t104556 = i_51716; less(Value(t104556), lengthOf(l_51714, SITE(69213)), 0); }); (void)(j_51717 = ({ const double t104554 = i_51716; i_51716 = (t104554 + 1.0); t104554; }))) {
(void)(a2_51715 = ({ double t104560 = a2_51715; (t104560 + ({ double t104559 = ({ Value t104557 = element(element(l_51714, j_51717), 0.0); (num(t104557) * num(element(element(l_51714, i_51716), 1.0))); }); (t104559 - ({ Value t104558 = element(element(l_51714, i_51716), 0.0); (num(t104558) * num(element(element(l_51714, j_51717), 1.0))); })); })); }));
} }
return Value((std::fabs(a2_51715) / 2.0));
}
// rect 11696
Value w7562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_51851 = c[0]; Value y_51852 = c[1]; Value w_51853 = c[2]; Value h4_51854 = c[3]; 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = false);
(void)({ const Value t104742[] = {x_51851, y_51852}; call(G.see_485, undefined, t104742, uint32_t(2)); });
(void)({ const Value t104743[] = {add(x_51851, w_51853), add(y_51852, h4_51854)}; call(G.see_485, undefined, t104743, uint32_t(2)); });
(void)({ const Value t104744 = get(G.P2_472, NM(245), SITE(69312)); ({ const Value t104745[] = {self, x_51851, y_51852, w_51853, h4_51854}; invoke(t104744, NM(237), SITE(69313), t104745, uint32_t(5)); }); });
return undefined;
}
// function 12657
Value w7637(const Call& c) { (void)c;   const Value l_52258 = c.fn->held_()[0]; const Value g_52259 = c.fn->held_()[1]; const Value go4_52255 = c.fn->held_()[2]; const double up6_52257 = num(c.fn->held_()[3]);  Value j_52260 = c[0]; 
Value a2_52261 = element(l_52258, j_52260); Value b_52262 = element(g_52259, j_52260); Value m3_52263 = ({ const Value t105737 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t105738[] = {Value(function(w7638, "", 1, {a2_52261, b_52262, go4_52255}, 2))}; invoke(t105737, NM(16), SITE(70057), t105738, uint32_t(1)); }); }); Value n3_52264 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t105739 = m3_52263; ({ const Value t105740[] = {Value(function(w7639, "", 2, {n3_52264, Value(up6_52257)}, 2))}; invoke(t105739, NM(16), SITE(70058), t105740, uint32_t(1)); }); });
}
// h4 12693
Value f7651(double q3_52352, Value world_52290, Box* i_52333, Value n3_52279) { Globals& G = *now_; 
return ({ const Value t105944[] = {get(world_52290, NM(137), SITE(70209)), Value((1400.0 + q3_52352)), i_52333->v, n3_52279}; call(G.hash_260, undefined, t105944, uint32_t(4)); });
}
// at15 13702
Value f7741(Value x_52835, double y_52836, Value u_52837) { 
return listed({Value((num(x_52835) * (1.0 - num(u_52837)))), Value((3.1 + ((y_52836 - 3.1) * (1.0 - num(u_52837)))))});
}
// function 14287
Value w7830(const Call& c) { (void)c;   const Value ridge8_53173 = c.fn->held_()[0];  Value y_53179 = c[0]; 
return Value(less(y_53179, ridge8_53173, 0));
}
// soil 15106
double f7915(Value a2_53633, Value K_53607, Value i_53608, double w_53618) { 
return ({ Value t109301 = ({ const Value t109296 = get(K_53607, NM(79), SITE(72335)); ({ const Value t109297[] = {({ Value t109298 = get(i_53608, NM(78), SITE(72336)); add(t109298, Value((num(a2_53633) * w_53618))); }), get(i_53608, NM(139), SITE(72337))}; invoke(t109296, NM(54), SITE(72338), t109297, uint32_t(2)); }); }); (num(t109301) - num(({ const Value t109299 = get(K_53607, NM(79), SITE(72339)); ({ const Value t109300[] = {get(i_53608, NM(78), SITE(72340)), get(i_53608, NM(139), SITE(72341))}; invoke(t109299, NM(54), SITE(72342), t109300, uint32_t(2)); }); }))); });
}
// altfarm 16877
Value w8005(const Call& c) { (void)c;     Value K_54368 = c[0]; Value i_54369 = c[1]; Value T5_54370 = c[2]; 
Value P15_54371 = f139(K_54368, T5_54370, made(SHAPE(1328), {Value(0.2), Value((less(({ const Value t111584 = T5_54370; ({ const Value t111585[] = {Value(5.0)}; invoke(t111584, NM(158), SITE(73976), t111585, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double w_54372 = 12.4; double H6_54373 = 3.1; double H22_54374 = 6.2; Value reed3_54375 = listed({Value(126.0), Value(112.0), Value(88.0)}); Value white2_54376 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t111586 = P15_54371; ({ const Value t111587[] = {Value((w_54372 * 0.5)), Value((-0.3)), Value(27.0), Value((H6_54373 + 0.3)), Value(8.4), listed({Value(146.0), Value(84.0), Value(66.0)}), reed3_54375, Value(4.0)}; invoke(t111586, NM(96), SITE(73977), t111587, uint32_t(8)); }); });
(void)({ const Value t111588 = P15_54371; ({ const Value t111589[] = {Value(15.0), Value(0.9), Value(6.0), Value(1.0), Value(2.9), Value(0.0), Value(1.2), Value(1.4), get(i_54369, NM(137), SITE(73978)), made(SHAPE(31), {white2_54376})}; invoke(t111588, NM(284), SITE(73979), t111589, uint32_t(10)); }); });
(void)({ const Value t111590 = P15_54371; ({ const Value t111591[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H22_54374)}), listed({Value((w_54372 / 2.0)), Value(13.4)}), listed({Value(w_54372), Value(H22_54374)}), listed({Value(w_54372), Value((-0.3))})}), listed({Value(156.0), Value(82.0), Value(62.0)})}; invoke(t111590, NM(275), SITE(73980), t111591, uint32_t(2)); }); });
Value l_54377 = Value(array());
{ double e_54378 = 0.0;
for (; (e_54378 <= 8.0); (e_54378 = (e_54378 + 1.0))) {
{
double a2_54379 = ((e_54378 * w_54372) / 8.0); double top3_54380 = (H22_54374 + ((1.0 - (std::fabs((a2_54379 - (w_54372 / 2.0))) / (w_54372 / 2.0))) * 7.2));
(void)({ const Value t111593 = l_54377; ({ const Value t111594[] = {listed({listed({Value(a2_54379), Value(0.0)}), listed({Value(a2_54379), Value(top3_54380)})})}; invoke(t111593, NM(2), SITE(73981), t111594, uint32_t(1)); }); });
}
} }
for (Walk t111595(listed({Value(0.0), Value(1.1), Value(2.2), Value(H6_54373), Value(4.2), Value(5.2), Value(H22_54374), Value(7.8), Value(9.4), Value(11.0)})); t111595.next();) { Value b_54381 = t111595.now();
{
double q2_54382 = (less(b_54381, Value(H22_54374), 1) ? ((((num(b_54381) - H22_54374) / 7.2) * w_54372) / 2.0) : 0.0);
(void)({ const Value t111596 = l_54377; ({ const Value t111597[] = {listed({listed({Value(q2_54382), b_54381}), listed({Value((w_54372 - q2_54382)), b_54381})})}; invoke(t111596, NM(2), SITE(73982), t111597, uint32_t(1)); }); });
}
}
(void)({ const Value t111598 = P15_54371; ({ const Value t111599[] = {l_54377, white2_54376, Value(Jmax(0.8, (0.2 * num(get(T5_54370, NM(265), SITE(73983))))))}; invoke(t111598, NM(276), SITE(73984), t111599, uint32_t(3)); }); });
(void)({ const Value t111600 = P15_54371; ({ const Value t111601[] = {listed({listed({Value((-0.7)), Value((H22_54374 - 0.8))}), listed({Value((w_54372 / 2.0)), Value(13.4)}), listed({Value((w_54372 + 0.7)), Value((H22_54374 - 0.8))}), listed({Value((w_54372 + 0.8)), Value((H22_54374 - 0.2))}), listed({Value((w_54372 / 2.0)), Value(14.4)}), listed({Value((-0.8)), Value((H22_54374 - 0.2))})}), ({ const Value t111602 = P15_54371; ({ const Value t111603[] = {reed3_54375}; invoke(t111602, NM(279), SITE(73985), t111603, uint32_t(1)); }); })}; invoke(t111600, NM(275), SITE(73986), t111601, uint32_t(2)); }); });
(void)({ const Value t111604 = P15_54371; ({ const Value t111605[] = {listed({listed({listed({Value((w_54372 / 2.0)), Value(14.2)}), listed({Value(((w_54372 / 2.0) - 1.1)), Value(15.4)})}), listed({listed({Value((w_54372 / 2.0)), Value(14.2)}), listed({Value(((w_54372 / 2.0) + 1.1)), Value(15.4)})})}), white2_54376, Value(Jmax(1.0, (0.2 * num(get(T5_54370, NM(265), SITE(73987))))))}; invoke(t111604, NM(276), SITE(73988), t111605, uint32_t(3)); }); });
(void)({ const Value t111606 = P15_54371; ({ const Value t111607[] = {Value(1.4), Value(1.2), Value(4.0), Value(1.0), Value(2.8), Value(0.0), Value(1.4), Value(1.3), add(get(i_54369, NM(137), SITE(73989)), Value(1.0)), made(SHAPE(31), {white2_54376})}; invoke(t111606, NM(284), SITE(73990), t111607, uint32_t(10)); }); });
(void)({ const Value t111608 = P15_54371; ({ const Value t111609[] = {Value(2.6), Value(4.2), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.2), add(get(i_54369, NM(137), SITE(73991)), Value(2.0)), made(SHAPE(31), {white2_54376})}; invoke(t111608, NM(284), SITE(73992), t111609, uint32_t(10)); }); });
(void)({ const Value t111610 = P15_54371; ({ const Value t111611[] = {Value(5.4), Value(0.0), Value(1.6), Value(2.2), listed({Value(52.0), Value(104.0), Value(84.0)})}; invoke(t111610, NM(113), SITE(73993), t111611, uint32_t(5)); }); });
(void)({ const Value t111612 = P15_54371; ({ const Value t111613[] = {Value((-9.0)), Value(0.0), Value(0.5), Value(3.6), white2_54376}; invoke(t111612, NM(113), SITE(73994), t111613, uint32_t(5)); }); });
(void)({ const Value t111614 = P15_54371; ({ const Value t111615[] = {Value((-4.4)), Value(0.0), Value(0.5), Value(3.6), white2_54376}; invoke(t111614, NM(113), SITE(73995), t111615, uint32_t(5)); }); });
(void)({ const Value t111616 = P15_54371; ({ const Value t111617[] = {listed({listed({Value((-9.6)), Value(3.6)}), listed({Value((-6.5)), Value(5.0)}), listed({Value((-3.4)), Value(3.6)})}), white2_54376}; invoke(t111616, NM(275), SITE(73996), t111617, uint32_t(2)); }); });
if (less(get(T5_54370, NM(265), SITE(73997)), Value(1.2), 1)) {
(void)({ const Value t111618 = P15_54371; ({ const Value t111619[] = {({ const Value t111620 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t111621[] = {Value(function(w8006, "", 1, {}, 2))}; invoke(t111620, NM(16), SITE(73998), t111621, uint32_t(1)); }); }), white2_54376, Value(1.0)}; invoke(t111618, NM(276), SITE(73999), t111619, uint32_t(3)); }); });
}
(void)({ const Value t111622 = P15_54371; ({ const Value t111623[] = {Value((-14.0)), Value(0.0), Value(13.0), TX(91), Value(Jmod(num(get(i_54369, NM(137), SITE(74000))), 5.0))}; invoke(t111622, NM(291), SITE(74001), t111623, uint32_t(5)); }); });
(void)({ const Value t111624 = P15_54371; ({ const Value t111625[] = {Value(37.0), Value(0.0), Value(12.0), TX(91), Value(Jmod(num(get(i_54369, NM(137), SITE(74002))), 7.0))}; invoke(t111624, NM(291), SITE(74003), t111625, uint32_t(5)); }); });
return undefined;
}
// wheelmonument 19680
Value w8230(const Call& c) { Globals& G = *now_; (void)c;     Value K_55718 = c[0]; Value q2_55719 = c[1]; Value T5_55720 = c[2]; 
Value P15_55721 = f139(K_55718, T5_55720, undefined); double R5_55722 = 4.6; Value q1_55723 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t115132 = T5_55720; ({ const Value t115133[] = {get(T5_55720, NM(7), SITE(76169)), get(T5_55720, NM(8), SITE(76170)), Value(4.0)}; invoke(t115132, NM(341), SITE(76171), t115133, uint32_t(3)); }); });
(void)({ const Value t115134 = P15_55721; ({ const Value t115135[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t115134, NM(113), SITE(76172), t115135, uint32_t(5)); }); });
(void)({ const Value t115136 = P15_55721; ({ const Value t115137[] = {Value(0.0), Value((R5_55722 + 0.7)), Value(R5_55722), null}; invoke(t115136, NM(262), SITE(76173), t115137, uint32_t(4)); }); });
(void)({ const Value t115138 = P15_55721; ({ const Value t115139[] = {Value(0.0), Value((R5_55722 + 0.7)), Value((R5_55722 * 0.86)), null}; invoke(t115138, NM(262), SITE(76174), t115139, uint32_t(4)); }); });
(void)({ const Value t115140 = P15_55721; ({ const Value t115141[] = {Value(0.0), Value((R5_55722 + 0.7)), Value(0.8), q1_55723}; invoke(t115140, NM(262), SITE(76175), t115141, uint32_t(4)); }); });
(void)({ const Value t115142 = P15_55721; ({ const Value t115143[] = {({ const Value t115144 = global(NM(175), SITE(76176)); ({ const Value t115145[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w8231, "", 2, {Value(R5_55722)}, 2))}; invoke(t115144, NM(131), SITE(76177), t115145, uint32_t(2)); }); }), q1_55723, Value(Jmax(1.4, (0.2 * num(get(T5_55720, NM(265), SITE(76178))))))}; invoke(t115142, NM(276), SITE(76179), t115143, uint32_t(3)); }); });
{ double e_55727 = 0.0;
for (; (e_55727 < 10.0); (e_55727 = (e_55727 + 1.0))) {
{
double u_55728 = ((({ double t115147 = e_55727; (t115147 * G.TAU7_458); }) / 10.0) + 0.3);
(void)({ const Value t115148 = P15_55721; ({ const Value t115149[] = {listed({listed({Value((std::cos(u_55728) * R5_55722)), Value(((R5_55722 + 0.7) + (std::sin(u_55728) * R5_55722)))}), listed({Value((std::cos(u_55728) * (R5_55722 + 1.1))), Value(((R5_55722 + 0.7) + (std::sin(u_55728) * (R5_55722 + 1.1))))}), listed({Value((std::cos((u_55728 + 0.22)) * (R5_55722 + 1.0))), Value(((R5_55722 + 0.7) + (std::sin((u_55728 + 0.22)) * (R5_55722 + 1.0))))}), listed({Value((std::cos((u_55728 + 0.24)) * R5_55722)), Value(((R5_55722 + 0.7) + (std::sin((u_55728 + 0.24)) * R5_55722)))})}), q1_55723}; invoke(t115148, NM(275), SITE(76180), t115149, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t115153 = ({ const Value t115150[] = {K_55718}; call(G.out_781, undefined, t115150, uint32_t(1)); }); !truthy(t115153) ? t115153 : Value(less(({ const Value t115151 = T5_55720; ({ const Value t115152[] = {Value(2.0)}; invoke(t115151, NM(158), SITE(76181), t115152, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t115154[] = {K_55718, q2_55719, Value(6.0), made(SHAPE(235), {Value((-1.0)), TX(950)})}; call(G.one2_783, undefined, t115154, uint32_t(4)); });
(void)({ const Value t115155 = K_55718; ({ const Value t115156[] = {Value((num(get(q2_55719, NM(78), SITE(76182))) - 2.4)), get(q2_55719, NM(139), SITE(76183)), ({ const Value t115157[] = {K_55718, add(get(q2_55719, NM(141), SITE(76184)), Value(2.0)), made(SHAPE(578), {TX(1291)})}; call(G.kids_469, undefined, t115157, uint32_t(3)); })}; invoke(t115155, NM(157), SITE(76185), t115156, uint32_t(3)); }); });
}
}
return undefined;
}
// side 21337
Value w8317(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56083 = c[0]; Value w_56084 = c[1]; Value h4_56085 = c[2]; 
(void)({ const Value t115869 = P15_56083; ({ const Value t115870[] = {({ const Value t115871[] = {Value((-4.0)), Value((-4.0)), add(w_56084, Value(4.0)), add(h4_56085, Value(4.0))}; call(G.bx_861, undefined, t115871, uint32_t(4)); }), listed({Value(196.0), Value(201.0), Value(202.0)})}; invoke(t115869, NM(202), SITE(76531), t115870, uint32_t(2)); }); });
(void)({ const Value t115872 = P15_56083; ({ const Value t115873[] = {({ const Value t115874[] = {Value((-4.0)), Value((-4.0)), add(w_56084, Value(4.0)), add(h4_56085, Value(4.0))}; call(G.bx_861, undefined, t115874, uint32_t(4)); }), Value(0.0), h4_56085, listed({listed({Value(0.0), TX(242), Value(0.22)}), listed({Value(0.4), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t115872, NM(266), SITE(76532), t115873, uint32_t(4)); }); });
(void)({ const Value t115875 = P15_56083; ({ const Value t115876[] = {({ const Value t115877[] = {Value((-4.0)), Value((-4.0)), add(w_56084, Value(4.0)), Value(7.0)}; call(G.bx_861, undefined, t115877, uint32_t(4)); }), listed({Value(66.0), Value(70.0), Value(72.0)})}; invoke(t115875, NM(202), SITE(76533), t115876, uint32_t(2)); }); });
(void)({ const Value t115878 = P15_56083; ({ const Value t115879[] = {glue({TX(6768), w_56084, TX(6769)}), Value(1.4), TX(242), Value(0.4)}; invoke(t115878, NM(204), SITE(76534), t115879, uint32_t(4)); }); });
(void)({ const Value t115880 = P15_56083; ({ const Value t115881[] = {({ const Value t115882[] = {Value(1.0), Value(1.0), Value((num(w_56084) - 1.0)), Value((num(h4_56085) - 1.0))}; call(G.bx_861, undefined, t115882, uint32_t(4)); }), Value(1.2), TX(242), Value(0.35)}; invoke(t115880, NM(204), SITE(76535), t115881, uint32_t(4)); }); });
(void)f491(P15_56083, w_56084);
return undefined;
}
// near 30854
Value w8707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57675 = c[0]; 
return Value(({ Value t119536 = add(({ Value t119535 = ({ const Value t119533[] = {o_57675}; call(G.halfOf_1136, undefined, t119533, uint32_t(1)); }); add(t119535, ({ const Value t119534[] = {get(self, NM(562), SITE(79639))}; call(G.halfOf_1136, undefined, t119534, uint32_t(1)); })); }), Value(0.2)); (num(t119536) / G.LANE_264); }));
}
// soft 30971
Value w8715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57753 = c[0]; Value t119721 = c[1]; if (t119721.undef()) t119721 = Value(1.0); Value dir_57754 = t119721; Value t119722 = c[2]; if (t119722.undef()) t119722 = Value(0.0); Value v_57755 = t119722; 
return Value((!truthy(get(({ const Value t119723 = get(get(self, NM(562), SITE(79834)), NM(111), SITE(79835)); ({ const Value t119724[] = {s2_57753}; invoke(t119723, NM(54), SITE(79836), t119724, uint32_t(1)); }); }), NM(482), SITE(79837))) && less(({ const Value t119725 = get(self, NM(562), SITE(79838)); ({ const Value t119726[] = {made(SHAPE(1423), {s2_57753, dir_57754, v_57755})}; invoke(t119725, NM(446), SITE(79839), t119726, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// twin 31678
Value w8773(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58091 = c[0]; 
Value same_58092 = Value(function(w8774, "same", 1, {o_58091}, 2));
return ({ const Value t120873 = ({ const Value t120869 = get(self, NM(204), SITE(81022)); ({ const Value t120870[] = {same_58092}; invoke(t120869, NM(56), SITE(81023), t120870, uint32_t(1)); }); }); truthy(t120873) ? t120873 : ({ const Value t120871 = get(self, NM(1070), SITE(81024)); ({ const Value t120872[] = {same_58092}; invoke(t120871, NM(56), SITE(81025), t120872, uint32_t(1)); }); }); });
}
// kneel 33114
Value w8860(const Call& c) { Globals& G = *now_; (void)c;     Value t_58603 = c[0]; 
return made(SHAPE(1451), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t122623[] = {Value((num(t_58603) * 6.0))}; call(G.sin2_1192, undefined, t122623, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t122624[] = {Value((num(t_58603) * 6.0))}; call(G.cos2_1193, undefined, t122624, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// wipe 33201
Value w8907(const Call& c) { Globals& G = *now_; (void)c;     Value t_58659 = c[0]; 
return made(SHAPE(646), {listed({Value((0.44 + (0.08 * num(({ const Value t122723[] = {Value((num(t_58659) * 4.0))}; call(G.sin2_1192, undefined, t122723, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t122724[] = {Value((num(t_58659) * 2.6))}; call(G.sin2_1192, undefined, t122724, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// want 37369
Value w9034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59048 = c[0]; Value side7_59049 = c[1]; 
Value w_59050 = get(self, NM(4), SITE(83407)); const Value t123363 = listOf(({ const Value t123361 = w_59050; ({ const Value t123362[] = {X_59048}; invoke(t123361, NM(427), SITE(83408), t123362, uint32_t(1)); }); })); Value a2_59051 = element(t123363, 0.0); Value b_59052 = element(t123363, 1.0); Value t_59053 = element(t123363, 2.0); Value R5_59054 = ({ Value t123364 = get(get(w_59050, NM(79), SITE(83409)), NM(419), SITE(83410)); element(t123364, (less(t_59053, Value(0.5), 0) ? a2_59051 : b_59052)); }); Value q2_59055 = ({ const Value t123365 = w_59050; ({ const Value t123366[] = {X_59048}; invoke(t123365, NM(147), SITE(83411), t123366, uint32_t(1)); }); }); Value H6_59056 = ({ const Value t123367 = w_59050; ({ const Value t123368[] = {X_59048}; invoke(t123367, NM(42), SITE(83412), t123368, uint32_t(1)); }); }); Value out10_59057 = (truthy(({ const bool t123371 = less(get(q2_59055, NM(535), SITE(83415)), Value(0.6), 1); t123371 ? Value(t123371) : get(R5_59054, NM(459), SITE(83416)); })) ? Value(3.8) : ({ const Value t123370 = ({ Value t123369 = made(SHAPE(1485), {Value(8.0), Value(9.0)}); element(t123369, get(get(w_59050, NM(79), SITE(83413)), NM(50), SITE(83414))); }); !t123370.none() ? t123370 : Value(5.0); }));
if (truthy(({ const Value t123372 = get(self, NM(351), SITE(83417)); !truthy(t123372) ? t123372 : Value(!truthy(get(R5_59054, NM(459), SITE(83418)))); }))) {
return Value(false);
}
if (truthy(({ const Value t123375 = ({ const Value t123374 = ({ const bool t123373 = equal(get(get(w_59050, NM(79), SITE(83419)), NM(50), SITE(83420)), TX(146)); !t123373 ? Value(t123373) : get(R5_59054, NM(122), SITE(83421)); }); !truthy(t123374) ? t123374 : Value(!truthy(get(R5_59054, NM(441), SITE(83422)))); }); !truthy(t123375) ? t123375 : Value(!equal(get(q2_59055, NM(50), SITE(83423)), TX(1684))); }))) {
return Value(false);
}
if (truthy(({ const Value t123379 = ({ const Value t123376 = self; ({ const Value t123377[] = {X_59048, side7_59049}; invoke(t123376, NM(520), SITE(83424), t123377, uint32_t(2)); }); }); !truthy(t123379) ? t123379 : Value((!equal(get(get(w_59050, NM(79), SITE(83425)), NM(50), SITE(83426)), TX(34)) || less(({ const Value t123378[] = {get(w_59050, NM(137), SITE(83427)), add(Value(90.0), side7_59049), Value((num(X_59048) / 900.0))}; call(G.noise_261, undefined, t123378, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_59058 = Value(function(w9035, "g", 1, {H6_59056, X_59048, side7_59049, self}, 2)); Value d_59059 = ({ const Value t123380[] = {Value(60.0)}; call(g_59058, undefined, t123380, uint32_t(1)); });
if (less(d_59059, out10_59057, 1)) {
{
Value a3_59062 = ({ const Value t123381[] = {Value(53.0)}; call(g_59058, undefined, t123381, uint32_t(1)); }); Value b2_59063 = ({ const Value t123382[] = {Value(56.0)}; call(g_59058, undefined, t123382, uint32_t(1)); });
if ((({ double t123384 = (num(a3_59062) / 15.0); double t123385 = ((num(b2_59063) - num(a3_59062)) / 3.0); double t123386 = ((num(d_59059) - num(b2_59063)) / 4.0); Jmax(Jmax(Jmax(t123384, t123385), t123386), ((num(({ const Value t123383[] = {Value(68.0)}; call(g_59058, undefined, t123383, uint32_t(1)); })) - num(d_59059)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t123388 = ({ const Value t123387[] = {Value(95.0)}; call(g_59058, undefined, t123387, uint32_t(1)); }); less(t123388, Value((5.0 * num(out10_59057))), 1); })) {
return Value(true);
}
for (Walk t123389(({ const Value t123390 = w_59050; ({ const Value t123391[] = {Value((num(X_59048) - 60.0)), add(X_59048, Value(60.0)), TX(65)}; invoke(t123390, NM(75), SITE(83428), t123391, uint32_t(3)); }); })); t123389.next();) { Value i_59064 = t123389.now();
if ((less(X_59048, Value((num(get(i_59064, NM(78), SITE(83429))) - 50.0)), 1) && less(X_59048, add(get(i_59064, NM(76), SITE(83430)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_59060 = ({ const Value t123393 = ({ Value t123392 = made(SHAPE(1486), {Value(0.72), Value(0.66), Value(0.7)}); element(t123392, get(get(w_59050, NM(79), SITE(83431)), NM(50), SITE(83432))); }); !t123393.none() ? t123393 : Value(0.5); });
return Value(((less(get(q2_59055, NM(535), SITE(83433)), Value(0.6), 1) && !equal(get(q2_59055, NM(50), SITE(83434)), TX(1684))) && less(({ const Value t123394[] = {get(w_59050, NM(137), SITE(83435)), add(Value(88.0), side7_59049), Value((num(X_59048) / 640.0))}; call(G.noise_261, undefined, t123394, uint32_t(3)); }), rare4_59060, 1)));
}
// palm 38823
Value w9175(const Call& c) { (void)c;     Value B13_59666 = c[0]; Value T5_59667 = c[1]; Value x_59668 = c[2]; Value h4_59669 = c[3]; Value t_59670 = c[4]; 
(void)({ const Value t125155 = B13_59666; ({ const Value t125156[] = {listed({listed({Value((num(x_59668) - 0.17)), Value(0.0)}), listed({Value((num(x_59668) - 0.02)), Value((num(h4_59669) * 0.5))}), listed({add(x_59668, Value(0.2)), h4_59669}), listed({add(x_59668, Value(0.36)), h4_59669}), listed({add(x_59668, Value(0.16)), Value((num(h4_59669) * 0.5))}), listed({add(x_59668, Value(0.15)), Value(0.0)})}), ({ const Value t125157 = T5_59667; ({ const Value t125158[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t125157, NM(794), SITE(84540), t125158, uint32_t(1)); }); })}; invoke(t125155, NM(307), SITE(84541), t125156, uint32_t(2)); }); });
{ double e_59671 = 0.0;
for (; (e_59671 < 11.0); (e_59671 = (e_59671 + 1.0))) {
{
double s2_59672 = (truthy(double(i32(e_59671) & i32(1.0))) ? (-1.0) : 1.0); double f3_59673 = (std::floor((e_59671 / 2.0)) / 5.0); double l_59674 = (2.7 - (0.9 * std::fabs((f3_59673 - 0.4)))); double up6_59675 = (1.7 - (2.3 * f3_59673)); double d_59676 = ((1.15 + (0.5 * f3_59673)) + (0.05 * std::sin(({ double t125160 = (num(t_59670) * 1.3); (t125160 + e_59671); })))); Value p_59678 = Value(array());
{ double g_59681 = 0.0;
for (; (g_59681 < 6.0); (g_59681 = (g_59681 + 1.0))) {
(void)({ const Value t125162 = p_59678; ({ const Value t125163[] = {f9176((g_59681 / 5.0), 0.0, x_59668, s2_59672, l_59674, f3_59673, h4_59669, up6_59675, d_59676)}; invoke(t125162, NM(2), SITE(84542), t125163, uint32_t(1)); }); });
} }
{ double g_59682 = 4.0;
for (; (g_59682 > 0.0); (g_59682 = (g_59682 - 1.0))) {
(void)({ const Value t125165 = p_59678; ({ const Value t125166[] = {({ double t125167 = (g_59682 / 5.0); f9176(t125167, ((0.42 * std::sin(((g_59682 / 5.0) * M_PI))) + 0.08), x_59668, s2_59672, l_59674, f3_59673, h4_59669, up6_59675, d_59676); })}; invoke(t125165, NM(2), SITE(84543), t125166, uint32_t(1)); }); });
} }
(void)({ const Value t125168 = B13_59666; ({ const Value t125169[] = {p_59678, ({ const Value t125170 = T5_59667; ({ const Value t125171[] = {(truthy(Jmod(e_59671, 3.0)) ? listed({Value(96.0), Value(128.0), Value(72.0)}) : listed({Value(118.0), Value(146.0), Value(82.0)}))}; invoke(t125170, NM(794), SITE(84544), t125171, uint32_t(1)); }); }), Value(false)}; invoke(t125168, NM(307), SITE(84545), t125169, uint32_t(3)); }); });
}
} }
(void)({ const Value t125172 = B13_59666; ({ const Value t125173[] = {add(x_59668, Value(0.28)), Value((num(h4_59669) - 0.1)), Value(0.2), ({ const Value t125174 = T5_59667; ({ const Value t125175[] = {listed({Value(134.0), Value(106.0), Value(70.0)})}; invoke(t125174, NM(794), SITE(84546), t125175, uint32_t(1)); }); })}; invoke(t125172, NM(262), SITE(84547), t125173, uint32_t(4)); }); });
return undefined;
}
// function 38868
Value w9180(const Call& c) { (void)c;   const Value s2_59685 = c.fn->held_()[0];  Value i_59686 = c[0]; 
return ({ const Value t125179[] = {({ const Value t125180 = s2_59685; ({ const Value t125181[] = {i_59686, add(i_59686, Value(2.0))}; invoke(t125180, NM(232), SITE(84553), t125181, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(84552)), undefined, t125179, uint32_t(2)); });
}
// lampOn 39063
Value w9186(const Call& c) { (void)c;     Value q2_59701 = c[0]; Value t125195 = c[1]; if (t125195.undef()) t125195 = Value(0.66); Value k_59702 = t125195; 
return listed({Value((num(element(q2_59701, 0.0)) * num(k_59702))), Value(((num(element(q2_59701, 1.0)) * num(k_59702)) * 0.9)), Value(((num(element(q2_59701, 2.0)) * num(k_59702)) * 0.74))});
}
// function 40068
static Sleeper g9271(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_60048 = c.fn->held_()[0]; const Value eat_60049 = c.fn->held_()[1]; Value S37_60050 = c[0]; 
Value c2_60051 = ({ const Value t126468 = S37_60050; ({ const Value t126469[] = {TX(1491), get(S37_60050, NM(7), SITE(85705)), get(S37_60050, NM(139), SITE(85706)), ({ Obj* t126470 = object(3); t126470->put(NM(326), Value(1.6)); copyInto(t126470, get(o_60048, NM(1053), SITE(85707))); t126470->put(NM(39), ({ const Value t126479 = (({ Value t126475 = get(get(S37_60050, NM(1015), SITE(85714)), NM(54), SITE(85715)); equal(t126475, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t126471[] = {get(get(S37_60050, NM(1015), SITE(85708)), NM(4), SITE(85709)), get(get(S37_60050, NM(1015), SITE(85710)), NM(54), SITE(85711)), ({ Value t126473; t126473 = ({ const Value t126474 = get(o_60048, NM(1053), SITE(85712)); if (t126474.none()) goto L126472; get(t126474, NM(39), SITE(85713)); }); L126472: t126473; })}; call(G.wordAt_343, undefined, t126471, uint32_t(3)); })); !t126479.none() ? t126479 : ({ Value t126477; t126477 = ({ const Value t126478 = get(o_60048, NM(1053), SITE(85716)); if (t126478.none()) goto L126476; get(t126478, NM(39), SITE(85717)); }); L126476: t126477; }); })); Value{t126470}; })}; invoke(t126468, NM(684), SITE(85718), t126469, uint32_t(4)); }); }); Value a2_60052 = ({ const Value t126480 = S37_60050; ({ const Value t126481[] = {({ const Value t126482 = get(o_60048, NM(696), SITE(85719)); truthy(t126482) ? t126482 : TX(1038); }), TX(13), add(get(S37_60050, NM(139), SITE(85720)), Value(0.12))}; invoke(t126480, NM(1064), SITE(85721), t126481, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126483 = a2_60052; ({ const Value t126484[] = {Value((num(get(S37_60050, NM(7), SITE(85722))) - 0.3)), add(get(S37_60050, NM(139), SITE(85723)), Value(0.12))}; invoke(t126483, NM(1062), SITE(85724), t126484, uint32_t(2)); }); })});
(void)({ const double t126485 = 1.0; set(a2_60052, NM(145), Value(t126485), SITE(85725)); t126485; });
{ double i_60053 = 0.0;
for (; ({ double t126489 = i_60053; less(Value(t126489), ({ const Value t126487 = S37_60050; ({ const Value t126488[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t126487, NM(1063), SITE(85726), t126488, uint32_t(3)); }); }), 0); }); (i_60053 = (i_60053 + 1.0))) {
{
Value b_60054 = ({ const Value t126490 = S37_60050; ({ const Value t126491[] = {({ const Value t126492 = get(o_60048, NM(1054), SITE(85727)); truthy(t126492) ? t126492 : TX(1008); }), TX(9)}; invoke(t126490, NM(1064), SITE(85728), t126491, uint32_t(2)); }); });
if (truthy(get(o_60048, NM(1048), SITE(85729)))) {
(void)({ const Value t126493 = S37_60050; ({ const Value t126494[] = {get(o_60048, NM(1048), SITE(85730)), ({ const Value t126495 = get(o_60048, NM(1049), SITE(85731)); truthy(t126495) ? t126495 : Value((-24.0)); }), c2_60051}; invoke(t126493, NM(1048), SITE(85732), t126494, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t126496 = S37_60050; ({ const Value t126497[] = {({ const Value t126498 = b_60054; ({ const Value t126499[] = {add(get(S37_60050, NM(7), SITE(85733)), Value(1.5)), get(S37_60050, NM(139), SITE(85734))}; invoke(t126498, NM(1062), SITE(85735), t126499, uint32_t(2)); }); }), ({ const Value t126500 = a2_60052; ({ const Value t126501[] = {({ const Value t126502 = S37_60050; ({ const Value t126503[] = {TX(212), TX(1015), TX(1086), TX(1119)}; invoke(t126502, NM(1063), SITE(85736), t126503, uint32_t(4)); }); }), ({ const Value t126504 = S37_60050; ({ const Value t126505[] = {Value(4.0), Value(8.0)}; invoke(t126504, NM(146), SITE(85737), t126505, uint32_t(2)); }); }), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t126500, NM(1066), SITE(85738), t126501, uint32_t(3)); }); })}; invoke(t126496, NM(300), SITE(85739), t126497, uint32_t(2)); }); })});
(void)({ const double t126506 = (-1.0); set(b_60054, NM(145), Value(t126506), SITE(85740)); t126506; });
(void)(co_await Each{({ const Value t126507 = b_60054; ({ const Value t126508[] = {TX(800), Value(1.4)}; invoke(t126507, NM(1066), SITE(85741), t126508, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126509 = S37_60050; ({ const Value t126510[] = {({ const Value t126511 = a2_60052; ({ const Value t126512[] = {({ const Value t126513 = get(o_60048, NM(1225), SITE(85742)); truthy(t126513) ? t126513 : TX(212); }), ({ const Value t126514 = S37_60050; ({ const Value t126515[] = {Value(3.0), Value(6.0)}; invoke(t126514, NM(146), SITE(85743), t126515, uint32_t(2)); }); })}; invoke(t126511, NM(1066), SITE(85744), t126512, uint32_t(2)); }); }), ({ const Value t126516 = b_60054; ({ const Value t126517[] = {TX(69), ({ const Value t126518 = S37_60050; ({ const Value t126519[] = {Value(3.0), Value(5.0)}; invoke(t126518, NM(146), SITE(85745), t126519, uint32_t(2)); }); })}; invoke(t126516, NM(1066), SITE(85746), t126517, uint32_t(2)); }); })}; invoke(t126509, NM(300), SITE(85747), t126510, uint32_t(2)); }); })});
(void)({ const Value t126521 = ({ const Value t126520 = get(o_60048, NM(58), SITE(85748)); truthy(t126520) ? t126520 : TX(1156); }); set(b_60054, NM(58), t126521, SITE(85749)); t126521; });
if (truthy(get(o_60048, NM(171), SITE(85750)))) {
(void)({ const Value t126524 = ({ const Value t126522 = S37_60050; ({ const Value t126523[] = {get(o_60048, NM(171), SITE(85751))}; invoke(t126522, NM(1063), SITE(85752), t126523, uint32_t(1)); }); }); set(b_60054, NM(171), t126524, SITE(85753)); t126524; });
}
(void)(co_await Each{({ const Value t126525 = b_60054; ({ const Value t126526[] = {({ Value t126529 = get(S37_60050, NM(7), SITE(85754)); add(t126529, ({ const Value t126527 = S37_60050; ({ const Value t126528[] = {Value(2.0), Value(3.0)}; invoke(t126527, NM(146), SITE(85755), t126528, uint32_t(2)); }); })); }), get(S37_60050, NM(139), SITE(85756))}; invoke(t126525, NM(1062), SITE(85757), t126526, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126530 = b_60054; ({ const Value t126531[] = {eat_60049, ({ const Value t126532 = S37_60050; ({ const Value t126533[] = {Value(6.0), Value(14.0)}; invoke(t126532, NM(146), SITE(85758), t126533, uint32_t(2)); }); })}; invoke(t126530, NM(1066), SITE(85759), t126531, uint32_t(2)); }); })});
if (truthy(({ const Value t126534 = S37_60050; ({ const Value t126535[] = {Value(0.35)}; invoke(t126534, NM(254), SITE(85760), t126535, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t126536 = b_60054; ({ const Value t126537[] = {TX(1138), Value(1.6)}; invoke(t126536, NM(1066), SITE(85761), t126537, uint32_t(2)); }); })});
}
(void)({ const Value t126538 = ({ 0.0; undefined; }); set(b_60054, NM(58), t126538, SITE(85762)); t126538; });
(void)({ const Value t126539 = S37_60050; ({ const Value t126540[] = {({ const Value t126541 = b_60054; ({ const Value t126542[] = {Value(1.0)}; invoke(t126541, NM(581), SITE(85763), t126542, uint32_t(1)); }); })}; invoke(t126539, NM(343), SITE(85764), t126540, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t126543 = a2_60052; ({ const Value t126544[] = {TX(1086), Value(3.0)}; invoke(t126543, NM(1066), SITE(85765), t126544, uint32_t(2)); }); })});
(void)({ const bool t126545 = true; set(c2_60051, NM(1070), Value(t126545), SITE(85766)); t126545; });
(void)(co_await Each{({ const Value t126546 = a2_60052; ({ const Value t126547[] = {Value((-1.0))}; invoke(t126546, NM(581), SITE(85767), t126547, uint32_t(1)); }); })});
co_return undefined;
}
Value w9271(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9271(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40103
Value w9274(const Call& c) { (void)c;     Value q2_60066 = c[0]; 
return Value(!truthy(get(q2_60066, NM(1004), SITE(85814))));
}
// function 40184
Value w9286(const Call& c) { (void)c;   const Value S37_60082 = c.fn->held_()[0]; const Value o_60081 = c.fn->held_()[1];  Value a2_60096 = c[0]; 
const Value t126794 = listOf(({ const Value t126791 = S37_60082; ({ const Value t126792[] = {({ const Value t126793 = get(o_60081, NM(1104), SITE(85941)); truthy(t126793) ? t126793 : listed({listed({TX(1497), TX(1000)}), listed({TX(1341), TX(949)}), listed({TX(1342), ({ 0.0; undefined; })}), listed({TX(1197), ({ 0.0; undefined; })}), listed({TX(1497), TX(1000)})}); })}; invoke(t126791, NM(1063), SITE(85942), t126792, uint32_t(1)); }); })); Value p_60097 = element(t126794, 0.0); Value h4_60098 = element(t126794, 1.0);
return ({ const Value t126795 = a2_60096; ({ const Value t126796[] = {p_60097, ({ const Value t126797 = S37_60082; ({ const Value t126798[] = {Value(4.0), Value(9.0)}; invoke(t126797, NM(146), SITE(85943), t126798, uint32_t(2)); }); }), made(SHAPE(143), {h4_60098, (equal(h4_60098, TX(1000)) ? TX(1498) : ({ 0.0; undefined; }))})}; invoke(t126795, NM(1066), SITE(85944), t126796, uint32_t(3)); }); });
}
// group4 43348
Value w9313(const Call& c) { (void)c;     Value S37_60155 = c[0]; Value who3_60156 = c[1]; Value n3_60157 = c[2]; Value t126992 = c[3]; if (t126992.undef()) t126992 = TX(13); Value from3_60158 = t126992; Value t126993 = c[4]; if (t126993.undef()) t126993 = Value(1.0); Value gap3_60159 = t126993; 
return ({ const Value t126994 = global(NM(175), SITE(86095)); ({ const Value t126995[] = {made(SHAPE(12), {n3_60157}), Value(function(w9314, "", 2, {S37_60155, who3_60156, from3_60158, gap3_60159}, 2))}; invoke(t126994, NM(131), SITE(86096), t126995, uint32_t(2)); }); });
}
// function 46736
Value w9550(const Call& c) { Globals& G = *now_; (void)c;   const Value x_60885 = c.fn->held_()[0]; const Value h4_60889 = c.fn->held_()[1]; const Value z_60886 = c.fn->held_()[2];  Value b_60891 = c[0]; 
return Value(((({ Value t130496 = get(get(b_60891, NM(126), SITE(88891)), NM(142), SITE(88892)); equal(t130496, ({ 0.0; undefined; })); }) && ({ Value t130498 = ({ const Value t130497[] = {Value((num(get(get(b_60891, NM(126), SITE(88893)), NM(7), SITE(88894))) - num(x_60885)))}; call(G.abs7_1532, undefined, t130497, uint32_t(1)); }); less(t130498, add(get(b_60891, NM(4), SITE(88895)), h4_60889), 0); })) && ({ Value t130500 = ({ const Value t130499[] = {Value((num(get(get(b_60891, NM(126), SITE(88896)), NM(139), SITE(88897))) - num(z_60886)))}; call(G.abs7_1532, undefined, t130499, uint32_t(1)); }); less(t130500, add(get(b_60891, NM(248), SITE(88898)), Value(0.22)), 0); })));
}
// water 47343
Value w9654(const Call& c) { Globals& G = *now_; (void)c;     Value K_61519 = c[0]; Value a2_61520 = c[1]; Value x_61521 = c[2]; Value y_61522 = c[3]; Value m3_61523 = c[4]; 
Value P15_61524 = ({ const Value t131492[] = {K_61519, a2_61520, x_61521, y_61522, m3_61523}; call(G.pen2_1554, undefined, t131492, uint32_t(5)); }); Value u_61525 = ({ const Value t131493[] = {Value((num(get(a2_61520, NM(153), SITE(89503))) / 0.5))}; call(G.clamp7_1536, undefined, t131493, uint32_t(1)); });
(void)({ const Value t131494 = get(K_61519, NM(160), SITE(89504)); invoke(t131494, NM(35), SITE(89505), nullptr, uint32_t(0)); });
(void)({ const Value t131495 = get(K_61519, NM(160), SITE(89506)); const Value t131497 = get(t131495, NM(30), SITE(89507)); const double t131498 = (num(t131497) * (1.0 - num(({ const Value t131499[] = {Value(((num(get(a2_61520, NM(153), SITE(89508))) - 0.4) / 0.4))}; call(G.clamp7_1536, undefined, t131499, uint32_t(1)); })))); set(t131495, NM(30), Value(t131498), SITE(89509)); t131498; });
{ double i_61526 = 0.0;
for (; (i_61526 < 12.0); (i_61526 = (i_61526 + 1.0))) {
(void)({ const Value t131501 = P15_61524; ({ const Value t131502[] = {Value((0.1 + (num(u_61525) * (1.4 + (Jmod(i_61526, 4.0) * 0.2))))), Value(({ double t131504 = ({ double t131503 = (1.0 + (0.5 * num(u_61525))); (t131503 - ((1.6 * num(u_61525)) * num(u_61525))); }); (t131504 + (Jmod(i_61526, 5.0) * 0.1)); })), Value(0.05), ({ const Value t131505 = K_61519; ({ const Value t131506[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t131505, NM(263), SITE(89510), t131506, uint32_t(2)); }); }), Value(false)}; invoke(t131501, NM(262), SITE(89511), t131502, uint32_t(5)); }); });
} }
(void)({ const Value t131507 = get(K_61519, NM(160), SITE(89512)); invoke(t131507, NM(40), SITE(89513), nullptr, uint32_t(0)); });
return undefined;
}
// jet 47783
Value w9680(const Call& c) { (void)c;     Value c2_61678 = c[0]; Value x_61679 = c[1]; Value y_61680 = c[2]; Value m3_61681 = c[3]; Value d_61682 = c[4]; Value o_61683 = c[5]; 
double k_61684 = Jmax(num(m3_61681), 0.55);
(void)({ const Value t132113 = c2_61678; invoke(t132113, NM(35), SITE(89983), nullptr, uint32_t(0)); });
(void)({ const Value t132114 = c2_61678; ({ const Value t132115[] = {x_61679, y_61680}; invoke(t132114, NM(201), SITE(89984), t132115, uint32_t(2)); }); });
(void)({ const Value t132116 = c2_61678; ({ const Value t132117[] = {Value((num(d_61682) * k_61684)), Value(k_61684)}; invoke(t132116, NM(176), SITE(89985), t132117, uint32_t(2)); }); });
(void)({ const Value t132120 = ({ const Value t132118 = o_61683; ({ const Value t132119[] = {listed({Value(96.0), Value(104.0), Value(112.0)})}; invoke(t132118, NM(194), SITE(89986), t132119, uint32_t(1)); }); }); set(c2_61678, NM(27), t132120, SITE(89987)); t132120; });
(void)({ const Value t132121 = c2_61678; invoke(t132121, NM(180), SITE(89988), nullptr, uint32_t(0)); });
(void)({ const Value t132122 = c2_61678; ({ const Value t132123[] = {Value(8.0), Value(0.0)}; invoke(t132122, NM(187), SITE(89989), t132123, uint32_t(2)); }); });
(void)({ const Value t132124 = c2_61678; ({ const Value t132125[] = {Value(5.5), Value((-0.6)), Value(4.6), Value((-0.65))}; invoke(t132124, NM(243), SITE(89990), t132125, uint32_t(4)); }); });
(void)({ const Value t132126 = c2_61678; ({ const Value t132127[] = {Value(3.4), Value((-1.5)), Value(1.9), Value((-0.85))}; invoke(t132126, NM(243), SITE(89991), t132127, uint32_t(4)); }); });
(void)({ const Value t132128 = c2_61678; ({ const Value t132129[] = {Value((-3.6)), Value((-0.8))}; invoke(t132128, NM(186), SITE(89992), t132129, uint32_t(2)); }); });
(void)({ const Value t132130 = c2_61678; ({ const Value t132131[] = {Value((-5.9)), Value((-3.1))}; invoke(t132130, NM(186), SITE(89993), t132131, uint32_t(2)); }); });
(void)({ const Value t132132 = c2_61678; ({ const Value t132133[] = {Value((-7.2)), Value((-3.1))}; invoke(t132132, NM(186), SITE(89994), t132133, uint32_t(2)); }); });
(void)({ const Value t132134 = c2_61678; ({ const Value t132135[] = {Value((-6.6)), Value((-0.6))}; invoke(t132134, NM(186), SITE(89995), t132135, uint32_t(2)); }); });
(void)({ const Value t132136 = c2_61678; ({ const Value t132137[] = {Value((-7.4)), Value((-0.5))}; invoke(t132136, NM(186), SITE(89996), t132137, uint32_t(2)); }); });
(void)({ const Value t132138 = c2_61678; ({ const Value t132139[] = {Value((-7.4)), Value(0.4)}; invoke(t132138, NM(186), SITE(89997), t132139, uint32_t(2)); }); });
(void)({ const Value t132140 = c2_61678; ({ const Value t132141[] = {Value((-1.0)), Value(0.9)}; invoke(t132140, NM(186), SITE(89998), t132141, uint32_t(2)); }); });
(void)({ const Value t132142 = c2_61678; ({ const Value t132143[] = {Value(2.6), Value(0.85)}; invoke(t132142, NM(186), SITE(89999), t132143, uint32_t(2)); }); });
(void)({ const Value t132144 = c2_61678; ({ const Value t132145[] = {Value(3.1), Value(0.4)}; invoke(t132144, NM(186), SITE(90000), t132145, uint32_t(2)); }); });
(void)({ const Value t132146 = c2_61678; invoke(t132146, NM(185), SITE(90001), nullptr, uint32_t(0)); });
(void)({ const Value t132147 = c2_61678; invoke(t132147, NM(182), SITE(90002), nullptr, uint32_t(0)); });
(void)({ const Value t132150 = ({ const Value t132148 = o_61683; ({ const Value t132149[] = {listed({Value(52.0), Value(60.0), Value(68.0)})}; invoke(t132148, NM(194), SITE(90003), t132149, uint32_t(1)); }); }); set(c2_61678, NM(27), t132150, SITE(90004)); t132150; });
(void)({ const Value t132151 = c2_61678; invoke(t132151, NM(180), SITE(90005), nullptr, uint32_t(0)); });
(void)({ const Value t132152 = c2_61678; ({ const Value t132153[] = {Value(4.5), Value((-0.68))}; invoke(t132152, NM(187), SITE(90006), t132153, uint32_t(2)); }); });
(void)({ const Value t132154 = c2_61678; ({ const Value t132155[] = {Value(3.4), Value((-1.4)), Value(2.2), Value((-0.9))}; invoke(t132154, NM(243), SITE(90007), t132155, uint32_t(4)); }); });
(void)({ const Value t132156 = c2_61678; invoke(t132156, NM(185), SITE(90008), nullptr, uint32_t(0)); });
(void)({ const Value t132157 = c2_61678; invoke(t132157, NM(182), SITE(90009), nullptr, uint32_t(0)); });
(void)({ const Value t132158 = c2_61678; invoke(t132158, NM(180), SITE(90010), nullptr, uint32_t(0)); });
(void)({ const Value t132159 = c2_61678; ({ const Value t132160[] = {Value(1.4), Value(0.1)}; invoke(t132159, NM(187), SITE(90011), t132160, uint32_t(2)); }); });
(void)({ const Value t132161 = c2_61678; ({ const Value t132162[] = {Value((-3.6)), Value(0.28)}; invoke(t132161, NM(186), SITE(90012), t132162, uint32_t(2)); }); });
(void)({ const Value t132163 = c2_61678; ({ const Value t132164[] = {Value((-3.8)), Value(0.1)}; invoke(t132163, NM(186), SITE(90013), t132164, uint32_t(2)); }); });
(void)({ const Value t132165 = c2_61678; invoke(t132165, NM(185), SITE(90014), nullptr, uint32_t(0)); });
(void)({ const Value t132166 = c2_61678; invoke(t132166, NM(182), SITE(90015), nullptr, uint32_t(0)); });
(void)({ const Value t132167 = c2_61678; invoke(t132167, NM(40), SITE(90016), nullptr, uint32_t(0)); });
return undefined;
}
// function 48765
Value w9718(const Call& c) { Globals& G = *now_; (void)c;   const Value K_61878 = c.fn->held_()[0]; const double up6_61883 = num(c.fn->held_()[1]); const Value m3_61886 = c.fn->held_()[2];   
(void)({ const Value t132551 = get(K_61878, NM(160), SITE(90395)); invoke(t132551, NM(35), SITE(90396), nullptr, uint32_t(0)); });
(void)({ const double t132552 = up6_61883; set(get(K_61878, NM(160), SITE(90397)), NM(30), Value(t132552), SITE(90398)); t132552; });
(void)({ const Value t132553 = K_61878; ({ const Value t132554[] = {get(m3_61886, NM(114), SITE(90399)), get(m3_61886, NM(139), SITE(90400)), ({ const Value t132555[] = {m3_61886, K_61878}; call(G.herdsman_1589, undefined, t132555, uint32_t(2)); })}; invoke(t132553, NM(157), SITE(90401), t132554, uint32_t(3)); }); });
(void)({ const Value t132556 = get(K_61878, NM(160), SITE(90402)); invoke(t132556, NM(40), SITE(90403), nullptr, uint32_t(0)); });
return undefined;
}
// spud 48960
Value w9731(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_1838;
}
// jacket 49003
Value w9769(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_1808;
}
// by3 49141
Value f9805(Value f3_61916, Value l_61914) { 
return ({ const Value t132607 = l_61914; ({ const Value t132608[] = {f3_61916}; invoke(t132607, NM(53), SITE(90447), t132608, uint32_t(1)); }); });
}
// function 49319
Value w9857(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_62019 = num(c.fn->held_()[0]); const Value someLane_62033 = c.fn->held_()[1]; const Value on13_62045 = c.fn->held_()[2]; const Value area5_62025 = c.fn->held_()[3]; const Value w_62017 = c.fn->held_()[4]; const Value free4_62027 = c.fn->held_()[5]; const Value N8_62020 = c.fn->held_()[6]; const bool fresh4_62040 = truthy(c.fn->held_()[7]); const Value D10_62042 = c.fn->held_()[8]; const Value out10_62016 = c.fn->held_()[9];  Value h4_62139 = c[0]; 
bool wide5_62140 = ({ Value t133032 = ({ const Value t133031[] = {Value(0.0)}; call(h4_62139, undefined, t133031, uint32_t(1)); }); less(t133032, Value((equal(get(self, NM(50), SITE(90678)), TX(146)) ? 0.5 : 0.32)), 0); }); double l_62141 = (wide5_62140 ? (4.0 + (16.0 * Jpow(num(({ const Value t133033[] = {Value(1.0)}; call(h4_62139, undefined, t133033, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t133034[] = {Value(1.0)}; call(h4_62139, undefined, t133034, uint32_t(1)); })), 1.5)))); double X_62142 = (S03_62019 + ({ Value t133036 = ({ const Value t133035[] = {Value(2.0)}; call(h4_62139, undefined, t133035, uint32_t(1)); }); (num(t133036) * G.CELL7_1594); })); double c2_62143 = f9847(Value(X_62142), ({ const Value t133037[] = {Value(3.0)}; call(h4_62139, undefined, t133037, uint32_t(1)); }), w_62017);
if (!truthy(f9854(Value((X_62142 - 3.0)), Value(((X_62142 + l_62141) + 3.0)), free4_62027, N8_62020))) {
return undefined;
}
double u_62144 = (wide5_62140 ? 1.72 : (0.45 + (0.5 * num(({ const Value t133038[] = {Value(4.0)}; call(h4_62139, undefined, t133038, uint32_t(1)); }))))); double o_62145 = (wide5_62140 ? c2_62143 : (c2_62143 + ({ double t133042 = ({ double t133040 = (less(({ const Value t133039[] = {Value(5.0)}; call(h4_62139, undefined, t133039, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t133040 * G.TRACK_289); }); (t133042 * (0.7 + (0.5 * num(({ const Value t133041[] = {Value(6.0)}; call(h4_62139, undefined, t133041, uint32_t(1)); }))))); }))); Value f3_62146 = f9853(({ const Value t133043[] = {Value(7.0)}; call(h4_62139, undefined, t133043, uint32_t(1)); }), fresh4_62040, D10_62042); double k_62147 = ({ double t133045 = (num(({ const Value t133044[] = {Value(8.0)}; call(h4_62139, undefined, t133044, uint32_t(1)); })) - 0.5); (t133045 * ((equal(get(self, NM(50), SITE(90679)), TX(146)) || equal(get(self, NM(50), SITE(90680)), TX(36))) ? 0.06 : 0.3)); });
(void)({ Value t133049 = listed({listed({Value(X_62142), Value((o_62145 - u_62144))}), listed({Value((X_62142 + l_62141)), Value(((o_62145 - u_62144) + (k_62147 * 0.2)))}), listed({Value(((X_62142 + l_62141) + k_62147)), Value((o_62145 + u_62144))}), listed({Value((X_62142 + k_62147)), Value(((o_62145 + u_62144) - (k_62147 * 0.3)))})}); f9837(t133049, f3_62146, made(SHAPE(1576), {Value(((less(f3_62146, Value(0.8), 0) && less(({ const Value t133046[] = {Value(11.0)}; call(h4_62139, undefined, t133046, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t133047[] = {Value(9.0)}; call(h4_62139, undefined, t133047, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_62143 == 0.0) && less(f3_62146, Value(1.0), 0)) && (l_62141 > 2.0)) && less(({ const Value t133048[] = {Value(10.0)}; call(h4_62139, undefined, t133048, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out10_62016); });
return undefined;
}
// function 49553
Value w9898(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_62399 = c.fn->held_()[0]; const double g3_62400 = num(c.fn->held_()[1]);  Value v_62403 = c[0]; Value i_62404 = c[1]; 
return ({ const Value t133494[] = {Value((((num(element(m3_62399, i_62404)) * 0.72) + (g3_62400 * 0.26)) / num(v_62403))), Value(0.4), Value(1.4)}; call(G.clamp4_256, undefined, t133494, uint32_t(3)); });
}
// function 50211
Value w9965(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_62986 = c.fn->held_()[0]; const double ca_62984 = num(c.fn->held_()[1]); const double sa_62985 = num(c.fn->held_()[2]); const Value s1_62987 = c.fn->held_()[3]; const Value ph_62981 = c.fn->held_()[4];  Value U2_62988 = c[0]; Value Z6_62989 = c[1]; Value lod_62990 = c[2]; 
double b_62991 = (0.5 * num(({ const Value t134253[] = {add(Value((num(U2_62988) * 0.05)), s0_62986), Value((num(Z6_62989) * 0.05))}; call(G.fb_1632, undefined, t134253, uint32_t(2)); }))); double x_62992 = ({ double t134254 = (num(U2_62988) * ca_62984); (t134254 + (num(Z6_62989) * sa_62985)); }); double y_62993 = (({ double t134255 = ((-num(U2_62988)) * sa_62985); (t134255 + (num(Z6_62989) * ca_62984)); }) + b_62991); Value m3_62994 = ({ const Value t134256[] = {add(Value((x_62992 * 0.05)), s0_62986), ({ Value t134257 = add(Value((y_62993 * 0.15)), s1_62987); add(t134257, Value((num(ph_62981) * 0.003))); })}; call(G.fb_1632, undefined, t134256, uint32_t(2)); }); Value n3_62995 = ({ const Value t134258[] = {add(Value((x_62992 * 0.07)), s1_62987), Value((y_62993 * 0.62))}; call(G.fb_1632, undefined, t134258, uint32_t(2)); }); Value f3_62996 = ({ const Value t134259[] = {Value((x_62992 * 0.16)), add(Value((y_62993 * 1.9)), s0_62986)}; call(G.fb_1632, undefined, t134259, uint32_t(2)); });
(void)(G.A_1634 = ({ const Value t134260[] = {Value(({ double t134262 = (0.46 + (0.75 * num(m3_62994))); (t134262 + (({ double t134261 = (0.42 * num(n3_62995)); (t134261 + (0.26 * num(f3_62996))); }) * num(lod_62990))); }))}; call(G.clamp4_256, undefined, t134260, uint32_t(1)); }));
(void)(G.H2_1635 = Value(0.0));
(void)(G.O_1636 = Value((0.25 * (1.0 - num(G.A_1634)))));
return undefined;
}
// nlc 50236
Value w9968(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63024 = c[0]; Value ph_63025 = c[1]; 
Value s0_63026 = ({ const Value t134289[] = {s2_63024, Value(7.0)}; call(G.hash_260, undefined, t134289, uint32_t(2)); }); Value s1_63027 = ({ const Value t134290[] = {s2_63024, Value(8.0)}; call(G.hash_260, undefined, t134290, uint32_t(2)); });
return Value(function(w9969, "", 3, {s0_63026, s1_63027, ph_63025}, 2));
}
// turn 51560
Value w10016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_63241 = c[0]; Value seconds_63242 = c[1]; 
(void)({ const double t134940 = 0.0; set(self, NM(2970), Value(t134940), SITE(91560)); t134940; });
if (equal(name_63241, get(self, NM(577), SITE(91561)))) {
{
if ((!truthy(seconds_63242) && less(get(self, NM(569), SITE(91562)), Value(1.0), 0))) {
{
(void)({ const double t134941 = 1.0; set(self, NM(569), Value(t134941), SITE(91563)); t134941; });
(void)({ const bool t134942 = true; set(self, NM(1313), Value(t134942), SITE(91564)); t134942; });
}
}
return undefined;
}
}
Value from3_63243 = get(self, NM(577), SITE(91565));
(void)({ const Value t134943 = from3_63243; set(self, NM(1235), t134943, SITE(91566)); t134943; });
(void)({ const Value t134944 = name_63241; set(self, NM(577), t134944, SITE(91567)); t134944; });
(void)({ const double t134945 = (truthy(seconds_63242) ? 0.0 : 1.0); set(self, NM(569), Value(t134945), SITE(91568)); t134945; });
(void)({ const Value t134947 = ({ const Value t134946 = seconds_63242; truthy(t134946) ? t134946 : Value(1.0); }); set(self, NM(189), t134947, SITE(91569)); t134947; });
(void)({ const double t134948 = 0.0; set(self, NM(1173), Value(t134948), SITE(91570)); t134948; });
(void)({ const double t134950 = (truthy(seconds_63242) ? ({ Value t134949 = get(self, NM(1090), SITE(91571)); Jmax(num(t134949), (less(seconds_63242, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(1090), Value(t134950), SITE(91572)); t134950; });
if (!truthy(seconds_63242)) {
(void)({ const bool t134951 = true; set(self, NM(1313), Value(t134951), SITE(91573)); t134951; });
}
return undefined;
}
// pools 51963
Value w10041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63390 = c[0]; Value b_63391 = c[1]; 
Value pool4_63392 = get(get(self, NM(392), SITE(92203)), NM(1727), SITE(92204)); Value out10_63393 = Value(array());
if ((less(pool4_63392, Value(0.8), 0) || less(({ const Value t135641 = ({ Value t135639; t135639 = ({ const Value t135640 = get(self, NM(1311), SITE(92205)); if (t135640.none()) goto L135638; get(t135640, NM(1307), SITE(92206)); }); L135638: t135639; }); truthy(t135641) ? t135641 : Value(0.0); }), Value(0.5), 1))) {
return out10_63393;
}
{ double i_63394 = std::floor(({ double t135643 = (num(a2_63390) - 8.0); (t135643 / G.CELL8_1714); }));
for (; ({ double t135645 = i_63394; (t135645 <= std::floor(({ Value t135644 = add(b_63391, Value(8.0)); (num(t135644) / G.CELL8_1714); }))); }); (i_63394 = (i_63394 + 1.0))) {
{
Value q2_63395 = ({ const Value t135646 = get(self, NM(2976), SITE(92207)); ({ const Value t135647[] = {Value(i_63394)}; invoke(t135646, NM(197), SITE(92208), t135647, uint32_t(1)); }); });
if (({ Value t135648 = q2_63395; equal(t135648, ({ 0.0; undefined; })); })) {
{
(void)(q2_63395 = ({ const Value t135649 = self; ({ const Value t135650[] = {Value(i_63394)}; invoke(t135649, NM(639), SITE(92209), t135650, uint32_t(1)); }); }));
if (less(get(get(self, NM(2976), SITE(92210)), NM(198), SITE(92211)), Value(400.0), 1)) {
(void)({ const Value t135651 = get(self, NM(2976), SITE(92212)); invoke(t135651, NM(199), SITE(92213), nullptr, uint32_t(0)); });
}
(void)({ const Value t135652 = get(self, NM(2976), SITE(92214)); ({ const Value t135653[] = {Value(i_63394), q2_63395}; invoke(t135652, NM(200), SITE(92215), t135653, uint32_t(2)); }); });
}
}
if ((((!truthy(q2_63395) || less(pool4_63392, get(q2_63395, NM(1243), SITE(92216)), 2)) || less(({ Value t135654 = get(q2_63395, NM(78), SITE(92217)); add(t135654, get(q2_63395, NM(59), SITE(92218))); }), a2_63390, 0)) || less(Value(({ Value t135655 = get(q2_63395, NM(78), SITE(92219)); (num(t135655) - num(get(q2_63395, NM(59), SITE(92220)))); })), b_63391, 1))) {
continue;
}
(void)f1836(q2_63395, pool4_63392, MISSING);
(void)({ const Value t135656 = out10_63393; ({ const Value t135657[] = {q2_63395}; invoke(t135656, NM(2), SITE(92221), t135657, uint32_t(1)); }); });
}
} }
for (Walk t135658(({ const Value t135659 = self; ({ const Value t135660[] = {a2_63390, b_63391}; invoke(t135659, NM(2991), SITE(92222), t135660, uint32_t(2)); }); })); t135658.next();) { Value q2_63396 = t135658.now();
{
(void)f1836(q2_63396, pool4_63392, 0.78);
(void)({ const Value t135661 = out10_63393; ({ const Value t135662[] = {q2_63396}; invoke(t135661, NM(2), SITE(92223), t135662, uint32_t(1)); }); });
}
}
return out10_63393;
}
// when 52230
Value w10064(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63491 = c[0]; 
return ({ const Value t135879[] = {get(q2_63491, NM(152), SITE(92375)), Value(0.55), Value(0.9)}; call(G.ease_259, undefined, t135879, uint32_t(3)); });
}
// yAt 53112
Value f10138(Value h4_63888, Value K_63855, Value G17_63866, Value z_63864) { 
return ({ const Value t137308 = K_63855; ({ const Value t137309[] = {add(G17_63866, h4_63888), z_63864}; invoke(t137308, NM(324), SITE(93500), t137309, uint32_t(2)); }); });
}
// at 53891
Value w10204(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value f3_64500 = c.fn->held_()[0]; const Value dz_64501 = c.fn->held_()[1]; const Value o_64512 = c.fn->held_()[2]; const Value PX_64502 = c.fn->held_()[3]; const Value box10_64499 = c.fn->held_()[4]; const Value PY_64503 = c.fn->held_()[5]; const Value here3_64504 = c.fn->held_()[6]; const Value g_64507 = c.fn->held_()[7]; const Value own9_64506 = c.fn->held_()[8]; const double E2_64505 = num(c.fn->held_()[9]); const Value K_64498 = c.fn->held_()[10]; const Value c0_64508 = c.fn->held_()[11];  Value z_64521 = c[0]; Value a2_64522 = c[1]; Value id_64523 = c[2]; Value k_64524 = c[3]; Value sx_64525 = c[4]; Value sy_64526 = c[5]; 
double m3_64527 = ({ const double t138448 = (num(f3_64500) / num(add(z_64521, dz_64501))); set(o_64512, NM(265), Value(t138448), SITE(94539)); t138448; }); double W9_64528 = f10199(z_64521, box10_64499, E2_64505, f3_64500); double HH2_64529 = f10200(z_64521, box10_64499, E2_64505, f3_64500); double x02_64530 = f10202(z_64521, K_64498, box10_64499, c0_64508, dz_64501, f3_64500); double g0_64531 = ((num(add(Value(({ double t138449 = (num(a2_64522) * W9_64528); (t138449 - num(get(self, NM(1228), SITE(94540)))); })), sx_64525)) - x02_64530) / W9_64528); double j_64532 = std::floor(g0_64531); double X_64533 = (x02_64530 + ((g0_64531 - j_64532) * W9_64528)); Value b_64534 = ({ const Value t138450[] = {id_64523, Value(31.0), Value(j_64532)}; call(G.hash_260, undefined, t138450, uint32_t(3)); });
(void)({ const Value t138452 = ({ const Value t138451[] = {Value(X_64533), z_64521}; call(PX_64502, undefined, t138451, uint32_t(2)); }); set(o_64512, NM(7), t138452, SITE(94541)); t138452; });
if (({ Value t138454 = get(o_64512, NM(7), SITE(94542)); less(t138454, add(({ Value t138453 = get(box10_64499, NM(7), SITE(94543)); add(t138453, get(box10_64499, NM(4), SITE(94544))); }), Value(40.0)), 1); })) {
return null;
}
Value y02_64535 = ({ const Value t138455[] = {Value(0.0), z_64521}; call(PY_64503, undefined, t138455, uint32_t(2)); }); double Y_64536 = ({ double t138458 = (({ double t138456 = (num(b_64534) * HH2_64529); (t138456 - (num(get(self, NM(1721), SITE(94545))) * num(k_64524))); }) - num(sy_64526)); f10201(t138458, ((({ double t138457 = (num(y02_64535) - num(get(box10_64499, NM(8), SITE(94546)))); (t138457 - num(get(box10_64499, NM(203), SITE(94547)))); }) / m3_64527) - 1.0), HH2_64529); });
if (less(Value(Y_64536), ({ Value t138459 = get(here3_64504, NM(42), SITE(94548)); add(t138459, Value((num(g_64507) * (X_64533 - num(own9_64506))))); }), 0)) {
return null;
}
(void)({ const Value t138461 = ({ const Value t138460[] = {Value(Y_64536), z_64521}; call(PY_64503, undefined, t138460, uint32_t(2)); }); set(o_64512, NM(8), t138461, SITE(94549)); t138461; });
return (({ Value t138462 = get(o_64512, NM(8), SITE(94550)); less(t138462, Value((num(get(box10_64499, NM(8), SITE(94551))) - 20.0)), 0); }) ? null : o_64512);
}
// function 54242
Value w10223(const Call& c) { (void)c;   const Value x_64860 = c.fn->held_()[0];  Value p_64861 = c[0]; Value i_64862 = c[1]; 
return (truthy(i_64862) ? ({ const Value t138959 = x_64860; ({ const Value t138960[] = {element(p_64861, 0.0), element(p_64861, 1.0)}; invoke(t138959, NM(186), SITE(94907), t138960, uint32_t(2)); }); }) : ({ const Value t138961 = x_64860; ({ const Value t138962[] = {element(p_64861, 0.0), element(p_64861, 1.0)}; invoke(t138961, NM(187), SITE(94908), t138962, uint32_t(2)); }); }));
}
// jack 54425
Value w10249(const Call& c) { Globals& G = *now_; (void)c;     Value p_64980 = c[0]; Value t139172 = c[1]; if (t139172.undef()) t139172 = Value(0.14); Value h4_64981 = t139172; Value t139173 = c[2]; if (t139173.undef()) t139173 = Value(0.0); Value u_64982 = t139173; 
(void)({ const Value t139174 = p_64980; ({ const Value t139175[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(7130), Value(1.0), Value(0.02)}; invoke(t139174, NM(158), SITE(95050), t139175, uint32_t(7)); }); });
(void)({ const Value t139176 = p_64980; ({ const Value t139177[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5669)}; invoke(t139176, NM(143), SITE(95051), t139177, uint32_t(4)); }); });
(void)({ const Value t139178 = p_64980; ({ const Value t139179[] = {Value(0.47), Value(0.04), Value(0.035), TX(5669)}; invoke(t139178, NM(143), SITE(95052), t139179, uint32_t(4)); }); });
(void)({ const Value t139180 = p_64980; ({ const Value t139181[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_64981) - 0.03))})}), TX(3893), Value(0.045)}; invoke(t139180, NM(285), SITE(95053), t139181, uint32_t(3)); }); });
(void)({ const Value t139182 = p_64980; ({ const Value t139183[] = {Value((-0.03)), Value((num(h4_64981) - 0.012)), Value(0.06), Value(0.02), TX(1723)}; invoke(t139182, NM(247), SITE(95054), t139183, uint32_t(5)); }); });
(void)({ const Value t139184 = p_64980; ({ const Value t139185[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_64982))))})}), G.STEEL3_1765, Value(0.022)}; invoke(t139184, NM(285), SITE(95055), t139185, uint32_t(3)); }); });
(void)({ const Value t139186 = p_64980; ({ const Value t139187[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_64982))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_64982))))})}), G.BLACK5_1770, Value(0.034)}; invoke(t139186, NM(204), SITE(95056), t139187, uint32_t(3)); }); });
return undefined;
}
// spanner 54679
Value w10268(const Call& c) { (void)c;     Value p_65050 = c[0]; Value L3_65051 = c[1]; Value t139430 = c[2]; if (t139430.undef()) t139430 = TX(4114); Value c2_65052 = t139430; 
(void)({ const Value t139431 = p_65050; ({ const Value t139432[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(0.0), Value((num(L3_65051) - 0.02))})}), c2_65052, Value(0.016)}; invoke(t139431, NM(204), SITE(95174), t139432, uint32_t(3)); }); });
(void)({ const Value t139433 = p_65050; ({ const Value t139434[] = {Value(0.0), Value((num(L3_65051) - 0.012)), Value(0.02), Value(0.0), c2_65052, Value(0.012)}; invoke(t139433, NM(143), SITE(95175), t139434, uint32_t(6)); }); });
(void)({ const Value t139435 = p_65050; ({ const Value t139436[] = {Value(0.0), Value(0.008), Value(0.016), Value((M_PI * 0.85)), Value((M_PI * 2.15)), c2_65052, Value(0.013)}; invoke(t139435, NM(196), SITE(95176), t139436, uint32_t(7)); }); });
return undefined;
}
// function 55337
Value w10367(const Call& c) { Globals& G = *now_; (void)c;     Value p3_65347 = c[0]; 
(void)({ const Value t140235 = p3_65347; ({ const Value t140236[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(1723), Value(0.04)}; invoke(t140235, NM(204), SITE(95632), t140236, uint32_t(3)); }); });
(void)({ const Value t140237 = p3_65347; ({ const Value t140238[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(4235), G.INK5_1829, Value(0.01)}; invoke(t140237, NM(158), SITE(95633), t140238, uint32_t(7)); }); });
(void)({ const Value t140239 = p3_65347; ({ const Value t140240[] = {TX(7376), Value(0.0), Value(0.9), Value(0.17), TX(1715)}; invoke(t140239, NM(153), SITE(95634), t140240, uint32_t(5)); }); });
(void)({ const Value t140241 = p3_65347; ({ const Value t140242[] = {TX(7377), Value(0.0), Value(0.7), Value(0.12), TX(1723)}; invoke(t140241, NM(153), SITE(95635), t140242, uint32_t(5)); }); });
return undefined;
}
// function 56807
Value w10437(const Call& c) { (void)c;     Value r_65713 = c[0]; 
return element(r_65713, 0.0);
}
// firm 57747
Value w10479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65923 = c[0]; Value z_65924 = c[1]; Value t141368 = c[2]; if (t141368.undef()) t141368 = Value(0.0); Value side7_65925 = t141368; 
Value id_65926 = add(add(Value((num(add(Value((Jround((num(X_65923) * 2.0)) * 1024.0)), z_65924)) * 3.0)), side7_65925), Value(1.0)); Value was_65927 = ({ const Value t141369 = get(self, NM(3038), SITE(96337)); ({ const Value t141370[] = {id_65926}; invoke(t141369, NM(197), SITE(96338), t141370, uint32_t(1)); }); });
if (!equal(was_65927, ({ 0.0; undefined; }))) {
return was_65927;
}
bool ok2_65928 = true;
if (less(get(get(self, NM(3038), SITE(96339)), NM(198), SITE(96340)), Value(3000.0), 1)) {
(void)({ const Value t141371 = get(self, NM(3038), SITE(96341)); invoke(t141371, NM(199), SITE(96342), nullptr, uint32_t(0)); });
}
for (Walk t141372(listed({listed({Value(0.0), Value(0.0)}), listed({Value((-26.0)), Value(0.0)}), listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value((-26.0))}), listed({Value(0.0), Value(26.0)})})); t141372.next();) { const Value t141373 = listOf(t141372.now()); Value a2_65929 = element(t141373, 0.0); Value b_65930 = element(t141373, 1.0);
if (truthy(({ const bool t141379 = (ok2_65928 && less(add(z_65924, b_65930), Value(30.0), 1)); !t141379 ? Value(t141379) : ({ const bool t141378 = less(({ const Value t141374 = self; ({ const Value t141375[] = {add(X_65923, a2_65929), add(z_65924, b_65930), side7_65925}; invoke(t141374, NM(333), SITE(96343), t141375, uint32_t(3)); }); }), Value(0.6), 1); t141378 ? Value(t141378) : ({ const Value t141376 = get(self, NM(360), SITE(96344)); ({ const Value t141377[] = {add(X_65923, a2_65929), add(z_65924, b_65930)}; invoke(t141376, NM(520), SITE(96345), t141377, uint32_t(2)); }); }); }); }))) {
(void)(ok2_65928 = false);
}
}
(void)({ const Value t141380 = get(self, NM(3038), SITE(96346)); ({ const Value t141381[] = {id_65926, Value(ok2_65928)}; invoke(t141380, NM(200), SITE(96347), t141381, uint32_t(2)); }); });
return Value(ok2_65928);
}
// lookOf4 64399
Value w10704(const Call& c) { Globals& G = *now_; (void)c;     Value w_67293 = c[0]; Value X_67294 = c[1]; 
Value c2_67295 = ({ const Value t144628 = w_67293; ({ const Value t144629[] = {X_67294}; invoke(t144628, NM(118), SITE(98322), t144629, uint32_t(1)); }); });
if (truthy(({ Value t144630 = G.LOOK6_2102; element(t144630, get(c2_67295, NM(120), SITE(98323))); }))) {
return ({ Value t144631 = G.LOOK6_2102; element(t144631, get(c2_67295, NM(120), SITE(98324))); });
}
Value a2_67296 = get(({ const Value t144634 = ({ const Value t144632 = w_67293; ({ const Value t144633[] = {Value((num(get(c2_67295, NM(129), SITE(98325))) - 1.0))}; invoke(t144632, NM(118), SITE(98326), t144633, uint32_t(1)); }); }); truthy(t144634) ? t144634 : Value(object()); }), NM(120), SITE(98327)); Value b_67297 = get(({ const Value t144637 = ({ const Value t144635 = w_67293; ({ const Value t144636[] = {add(get(c2_67295, NM(76), SITE(98328)), Value(1.0))}; invoke(t144635, NM(118), SITE(98329), t144636, uint32_t(1)); }); }); truthy(t144637) ? t144637 : Value(object()); }), NM(120), SITE(98330));
return ({ const Value t144639 = ({ const Value t144638 = element(G.BESIDE2_2103, a2_67296); truthy(t144638) ? t144638 : element(G.BESIDE2_2103, b_67297); }); truthy(t144639) ? t144639 : TX(1959); });
}
// regions4 64554
Value w10729(const Call& c) { Globals& G = *now_; (void)c;     Value old3_67378 = c[0]; Value shape11_67379 = c[1]; 
const Value t144782 = old3_67378; needObject(t144782); Value valley4_67380 = get(t144782, NM(333), SITE(98438)); Value village_67381 = get(t144782, NM(2065), SITE(98439)); Value pass2_67382 = get(t144782, NM(444), SITE(98440)); Value high4_67383 = get(t144782, NM(455), SITE(98441)); Value water5_67384 = made(SHAPE(1656), {Value(0.0), Value(true), Value(false), Value(array()), Value(900.0), Value(1700.0), Value(0.5), Value(0.1), Value(55.0), Value(26.0), listed({Value(70.0), Value(262.0)})});
return made(SHAPE(1657), {({ Obj* t144783 = object(32); copyInto(t144783, valley4_67380); copyInto(t144783, water5_67384); t144783->put(NM(65), TX(7414)); t144783->put(NM(449), add(get(G.LEVEL4_2086, NM(1549), SITE(98442)), Value(8.0))); t144783->put(NM(71), Value(2600.0)); t144783->put(NM(504), Value(4.0)); t144783->put(NM(424), listed({Value(320.0), Value(440.0)})); t144783->put(NM(505), Value(2.4)); t144783->put(NM(251), Value(7.0)); t144783->put(NM(158), listed({Value(240.0), Value(1500.0)})); t144783->put(NM(464), Value(0.2)); t144783->put(NM(468), Value(13.0)); t144783->put(NM(302), Value(2.2)); t144783->put(NM(450), add(get(G.LEVEL4_2086, NM(1549), SITE(98443)), Value(5.0))); t144783->put(NM(376), Value((-0.05))); t144783->put(NM(448), made(SHAPE(1658), {get(G.LEVEL4_2086, NM(1549), SITE(98444)), listed({Value(44.0), Value(88.0), Value(108.0)})})); t144783->put(NM(366), get(G.BANK2_2087, NM(1549), SITE(98445))); t144783->put(NM(3060), Value(true)); t144783->put(NM(497), Value(80.0)); t144783->put(NM(1044), Value(0.52)); t144783->put(NM(812), listed({add(get(G.LEVEL4_2086, NM(1549), SITE(98446)), Value(130.0)), Value(1800.0), listed({Value(58.0), Value(80.0), Value(50.0)})})); t144783->put(NM(1882), get(G.SHAPE2_2094, NM(1549), SITE(98447))); t144783->put(NM(1505), Value(0.1)); t144783->put(NM(61), Value(1.2)); t144783->put(NM(392), listed({Value(92.0), Value(114.0), Value(58.0)})); t144783->put(NM(998), listed({listed({Value(104.0), Value(124.0), Value(62.0)}), listed({Value(90.0), Value(110.0), Value(56.0)}), listed({Value(116.0), Value(124.0), Value(72.0)})})); t144783->put(NM(1449), Value(0.2)); t144783->put(NM(484), listed({listed({TX(7415), Value(500.0), Value(900.0)}), listed({TX(7416), Value(500.0), Value(900.0)}), listed({TX(7417), Value(180.0), Value(252.0)}), listed({TX(7418), Value(250.0), Value(258.0)}), listed({TX(7413), Value(110.0), Value(170.0)}), listed({TX(7416), Value(500.0), Value(900.0)}), listed({TX(7419), Value(500.0), Value(900.0)}), listed({TX(7420), Value(160.0), Value(252.0)}), listed({TX(7415), Value(500.0), Value(900.0)}), listed({TX(7421), Value(270.0), Value(420.0)}), listed({TX(7417), Value(160.0), Value(252.0)})})); t144783->put(NM(1039), Value(function(w10730, "species", 3, {}, 2))); t144783->put(NM(522), listed({listed({TX(6601), Value(2.0)}), listed({TX(6603), Value(2.4)}), listed({TX(7422), Value(1.4)}), listed({TX(7423), Value(1.0)})})); t144783->put(NM(93), listed({listed({TX(7424), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7425), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7426), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7427), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2117}), listed({TX(7428), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7429), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7430), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7431), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.bath_2120}), listed({TX(1892), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1897), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1894), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(6611), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7432), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7433), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.chest_2119}), listed({TX(6610), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2115})})); t144783->put(NM(1469), listed({listed({TX(7434), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(1400), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(1408), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(6612), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115})})); Value{t144783}; }), ({ Obj* t144784 = object(9); copyInto(t144784, village_67381); t144784->put(NM(65), TX(7435)); t144784->put(NM(475), TX(7436)); t144784->put(NM(1039), Value(function(w10731, "species", 1, {}, 2))); t144784->put(NM(468), Value(6.0)); t144784->put(NM(484), listed({listed({TX(7413), Value(120.0), Value(200.0)}), listed({TX(7416), Value(200.0), Value(380.0)}), listed({TX(7419), Value(140.0), Value(260.0)})})); t144784->put(NM(522), listed({listed({TX(6603), Value(3.0)}), listed({TX(6602), Value(2.0)}), listed({TX(6601), Value(1.4)})})); t144784->put(NM(93), listed({listed({TX(7424), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6611), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7428), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7427), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2117}), listed({TX(7426), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(1892), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6615), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7429), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7433), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2119}), listed({TX(6612), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(3704), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.open3_2115}), listed({TX(2204), Value(1.0), Value(0.0), Value(0.0)})})); t144784->put(NM(1469), listed({listed({TX(1400), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7434), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(1408), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115})})); Value{t144784}; }), ({ Obj* t144785 = object(27); copyInto(t144785, valley4_67380); copyInto(t144785, water5_67384); t144785->put(NM(65), TX(7437)); t144785->put(NM(449), add(get(G.LEVEL4_2086, NM(3063), SITE(98448)), Value(8.0))); t144785->put(NM(71), Value(2800.0)); t144785->put(NM(504), Value(4.0)); t144785->put(NM(424), listed({Value(340.0), Value(460.0)})); t144785->put(NM(505), Value(2.4)); t144785->put(NM(251), Value(6.0)); t144785->put(NM(158), listed({Value(300.0), Value(1900.0)})); t144785->put(NM(464), Value(0.3)); t144785->put(NM(468), Value(12.0)); t144785->put(NM(302), Value(3.0)); t144785->put(NM(450), add(get(G.LEVEL4_2086, NM(3063), SITE(98449)), Value(5.0))); t144785->put(NM(376), Value((-0.03))); t144785->put(NM(448), made(SHAPE(1658), {get(G.LEVEL4_2086, NM(3063), SITE(98450)), listed({Value(38.0), Value(100.0), Value(116.0)})})); t144785->put(NM(366), get(G.BANK2_2087, NM(3063), SITE(98451))); t144785->put(NM(1044), Value(0.4)); t144785->put(NM(812), listed({add(get(G.LEVEL4_2086, NM(3063), SITE(98452)), Value(110.0)), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t144785->put(NM(1882), get(G.SHAPE2_2094, NM(3063), SITE(98453))); t144785->put(NM(117), Value(0.14)); t144785->put(NM(250), Value(0.36)); t144785->put(NM(1505), Value(0.4)); t144785->put(NM(484), listed({listed({TX(6609), Value(160.0), Value(252.0)}), listed({TX(7438), Value(250.0), Value(258.0)}), listed({TX(7439), Value(128.0), Value(129.0)}), listed({TX(7420), Value(160.0), Value(252.0)}), listed({TX(7421), Value(270.0), Value(420.0)}), listed({TX(7440), Value(500.0), Value(900.0)}), listed({TX(6609), Value(150.0), Value(240.0)}), listed({TX(7419), Value(500.0), Value(900.0)}), listed({TX(7412), Value(104.0), Value(128.0)}), listed({TX(7440), Value(500.0), Value(900.0)}), listed({TX(1882), Value(104.0), Value(126.0)})})); t144785->put(NM(522), listed({listed({TX(6601), Value(2.0)}), listed({TX(7422), Value(2.0)}), listed({TX(6603), Value(1.6)}), listed({TX(7423), Value(1.6)}), listed({TX(6604), Value(1.0)})})); t144785->put(NM(93), listed({listed({TX(6646), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7425), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7441), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7442), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7443), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(1897), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1894), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(1892), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7431), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.bath_2120}), listed({TX(6610), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(6611), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7404), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2116}), listed({TX(7408), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6933), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2117})})); t144785->put(NM(1469), listed({listed({TX(1058), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7444), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2117}), listed({TX(2284), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115})})); Value{t144785}; }), ({ Obj* t144786 = object(32); copyInto(t144786, valley4_67380); copyInto(t144786, water5_67384); t144786->put(NM(65), TX(7445)); t144786->put(NM(449), add(get(G.LEVEL4_2086, NM(3059), SITE(98454)), Value(11.0))); t144786->put(NM(71), Value(2800.0)); t144786->put(NM(504), Value(4.0)); t144786->put(NM(424), listed({Value(360.0), Value(500.0)})); t144786->put(NM(505), Value(2.2)); t144786->put(NM(251), Value(5.0)); t144786->put(NM(158), listed({Value(340.0), Value(2200.0)})); t144786->put(NM(464), Value(0.35)); t144786->put(NM(468), Value(12.0)); t144786->put(NM(302), Value(3.4)); t144786->put(NM(450), add(get(G.LEVEL4_2086, NM(3059), SITE(98455)), Value(7.0))); t144786->put(NM(376), Value(0.12)); t144786->put(NM(448), made(SHAPE(1658), {get(G.LEVEL4_2086, NM(3059), SITE(98456)), listed({Value(46.0), Value(94.0), Value(106.0)})})); t144786->put(NM(366), get(G.BANK2_2087, NM(3059), SITE(98457))); t144786->put(NM(1700), Value(true)); t144786->put(NM(1901), Value(true)); t144786->put(NM(812), listed({add(get(G.LEVEL4_2086, NM(3059), SITE(98458)), Value(330.0)), Value(1840.0), listed({Value(54.0), Value(74.0), Value(48.0)})})); t144786->put(NM(1882), get(G.SHAPE2_2094, NM(3059), SITE(98459))); t144786->put(NM(1385), listed({Value(96.0), Value(122.0), Value(60.0)})); t144786->put(NM(392), listed({Value(94.0), Value(116.0), Value(58.0)})); t144786->put(NM(998), listed({listed({Value(108.0), Value(122.0), Value(62.0)}), listed({Value(120.0), Value(122.0), Value(72.0)})})); t144786->put(NM(1449), Value(0.1)); t144786->put(NM(250), Value(0.18)); t144786->put(NM(117), Value(0.12)); t144786->put(NM(484), listed({listed({TX(7446), Value(520.0), Value(860.0)}), listed({TX(7447), Value(260.0), Value(520.0)}), listed({TX(7412), Value(200.0), Value(340.0)}), listed({TX(7447), Value(320.0), Value(620.0)}), listed({TX(7448), Value(170.0), Value(240.0)}), listed({TX(217), Value(460.0), Value(800.0)}), listed({TX(7449), Value(700.0), Value(1100.0)}), listed({TX(7450), Value(700.0), Value(1100.0)}), listed({TX(7447), Value(240.0), Value(420.0)}), listed({TX(7421), Value(270.0), Value(420.0)})})); t144786->put(NM(1039), Value(function(w10732, "species", 1, {}, 2))); t144786->put(NM(522), listed({listed({TX(7422), Value(2.0)}), listed({TX(6603), Value(1.6)}), listed({TX(7451), Value(2.0)}), listed({TX(6604), Value(1.0)}), listed({TX(2268), Value(0.6)})})); t144786->put(NM(93), listed({listed({TX(7452), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.autumn_2118}), listed({TX(7453), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7454), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.autumn_2118}), listed({TX(7455), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7456), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1894), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(1892), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1897), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7432), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1881), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(6610), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7457), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7458), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2117}), listed({TX(7443), Value(0.8), Value(0.0), Value(0.0)})})); t144786->put(NM(1469), listed({listed({TX(7459), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2117}), listed({TX(2284), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7433), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2119})})); Value{t144786}; }), ({ Obj* t144787 = object(27); copyInto(t144787, high4_67383); t144787->put(NM(65), TX(7460)); t144787->put(NM(449), Value(1560.0)); t144787->put(NM(71), Value(3400.0)); t144787->put(NM(504), Value(26.0)); t144787->put(NM(424), listed({Value(340.0), Value(480.0)})); t144787->put(NM(505), Value(5.0)); t144787->put(NM(251), Value(5.6)); t144787->put(NM(442), Value(55.0)); t144787->put(NM(443), Value(26.0)); t144787->put(NM(158), listed({Value(220.0), Value(1500.0)})); t144787->put(NM(464), Value(0.28)); t144787->put(NM(302), Value(4.4)); t144787->put(NM(376), Value(0.02)); t144787->put(NM(1415), Value(true)); t144787->put(NM(1882), get(G.SHAPE2_2094, NM(3064), SITE(98460))); t144787->put(NM(330), Value(1300.0)); t144787->put(NM(485), Value(2400.0)); t144787->put(NM(812), listed({Value(1540.0), Value(1900.0), listed({Value(48.0), Value(70.0), Value(52.0)})})); t144787->put(NM(392), listed({Value(94.0), Value(118.0), Value(60.0)})); t144787->put(NM(998), listed({listed({Value(108.0), Value(130.0), Value(66.0)}), listed({Value(96.0), Value(118.0), Value(58.0)})})); t144787->put(NM(250), Value(0.3)); t144787->put(NM(1394), Value(0.2)); t144787->put(NM(484), listed({listed({TX(7461), Value(1810.0), Value(1900.0)}), listed({TX(7462), Value(140.0), Value(280.0)}), listed({TX(7463), Value(1810.0), Value(1900.0)}), listed({TX(7464), Value(920.0), Value(1000.0)}), listed({TX(7412), Value(150.0), Value(260.0)}), listed({TX(7465), Value(420.0), Value(760.0)}), listed({TX(7463), Value(1810.0), Value(1900.0)}), listed({TX(7462), Value(160.0), Value(320.0)}), listed({TX(7466), Value(320.0), Value(640.0)}), listed({TX(7464), Value(1810.0), Value(1900.0)}), listed({TX(7461), Value(1810.0), Value(1900.0)}), listed({TX(7467), Value(500.0), Value(900.0)}), listed({TX(7413), Value(180.0), Value(300.0)})})); t144787->put(NM(1039), Value(function(w10733, "species", 1, {}, 2))); t144787->put(NM(93), listed({listed({TX(6646), Value(2.6), Value(58.0), Value(120.0), Value(0.0), G.open3_2115}), listed({TX(1309), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day2_2114}), listed({TX(7468), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(7407), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7469), Value(1.4), Value(54.0), Value(66.0), Value(0.0), G.open3_2115}), listed({TX(7470), Value(1.2), Value(54.0), Value(62.0)}), listed({TX(7471), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7472), Value(1.4), Value(58.0), Value(84.0), Value(0.0), G.open3_2115}), listed({TX(1894), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(1892), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1053), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(7473), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_2115}), listed({TX(7474), Value(2.4), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2116}), listed({TX(7475), Value(1.4), Value(56.0), Value(70.0), Value(0.0), G.snowy2_2116}), listed({TX(6610), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7432), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1905), Value(1.0), Value(80.0), Value(150.0), Value(0.0), G.day2_2114}), listed({TX(7476), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_2115}), listed({TX(946), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(7477), Value(0.8), Value(0.0), Value(0.0), Value(1.0)})})); t144787->put(NM(1469), listed({listed({TX(7478), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2114}), listed({TX(7479), Value(1.4), Value(54.0), Value(56.0), Value(0.0), G.autumn_2118}), listed({TX(7434), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(7480), Value(1.4), Value(58.0), Value(80.0), Value(0.0), G.open3_2115})})); Value{t144787}; }), ({ Obj* t144788 = object(34); copyInto(t144788, high4_67383); t144788->put(NM(65), TX(7481)); t144788->put(NM(530), Value(0.9)); t144788->put(NM(449), Value(1960.0)); t144788->put(NM(71), Value(3200.0)); t144788->put(NM(504), Value(22.0)); t144788->put(NM(424), listed({Value(320.0), Value(460.0)})); t144788->put(NM(505), Value(6.0)); t144788->put(NM(251), Value(5.8)); t144788->put(NM(442), Value(30.0)); t144788->put(NM(443), Value(20.0)); t144788->put(NM(158), listed({Value(160.0), Value(900.0)})); t144788->put(NM(464), Value(0.24)); t144788->put(NM(302), Value(6.0)); t144788->put(NM(376), Value(0.0)); t144788->put(NM(2959), Value(true)); t144788->put(NM(1882), get(G.SHAPE2_2094, NM(778), SITE(98461))); t144788->put(NM(330), Value(1000.0)); t144788->put(NM(485), Value(1900.0)); t144788->put(NM(812), listed({Value(900.0), Value(1700.0), listed({Value(70.0), Value(84.0), Value(62.0)})})); t144788->put(NM(392), listed({Value(120.0), Value(121.0), Value(112.0)})); t144788->put(NM(998), listed({listed({Value(106.0), Value(116.0), Value(88.0)}), listed({Value(130.0), Value(128.0), Value(120.0)})})); t144788->put(NM(1449), Value(0.06)); t144788->put(NM(250), Value(0.1)); t144788->put(NM(117), Value(0.0)); t144788->put(NM(1394), Value(0.3)); t144788->put(NM(1447), listed({Value(138.0), Value(142.0), Value(104.0)})); t144788->put(NM(1385), listed({Value(120.0), Value(118.0), Value(112.0)})); t144788->put(NM(1461), Value(1500.0)); t144788->put(NM(459), Value(true)); t144788->put(NM(484), listed({listed({TX(7482), Value(1810.0), Value(1900.0)}), listed({TX(213), Value(430.0), Value(470.0)}), listed({TX(7483), Value(320.0), Value(640.0)}), listed({TX(7482), Value(1810.0), Value(1900.0)}), listed({TX(7482), Value(1810.0), Value(1900.0)}), listed({TX(7466), Value(320.0), Value(640.0)}), listed({TX(7385), Value(1300.0), Value(1750.0)}), listed({TX(7484), Value(420.0), Value(760.0)}), listed({TX(7467), Value(500.0), Value(900.0)})})); t144788->put(NM(1039), Value(function(w10734, "species", 1, {}, 2))); t144788->put(NM(93), listed({listed({TX(7485), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7469), Value(2.4), Value(54.0), Value(70.0), Value(0.0), G.open3_2115}), listed({TX(7473), Value(3.0), Value(53.0), Value(66.0), Value(0.0), G.open3_2115}), listed({TX(809), Value(2.0), Value(56.0), Value(120.0), Value(0.0), G.day2_2114}), listed({TX(1905), Value(1.6), Value(58.0), Value(140.0), Value(0.0), G.day2_2114}), listed({TX(7486), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7477), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7470), Value(1.2), Value(54.0), Value(60.0)}), listed({TX(1894), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(1892), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(946), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(7487), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7488), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2116}), listed({TX(7407), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(1897), Value(0.8), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7408), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2115})})); t144788->put(NM(1469), listed({listed({TX(7480), Value(2.0), Value(58.0), Value(80.0), Value(0.0), G.open3_2115}), listed({TX(7489), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.snowy2_2116}), listed({TX(1058), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.open3_2115})})); Value{t144788}; }), ({ Obj* t144789 = object(22); copyInto(t144789, high4_67383); t144789->put(NM(65), TX(7490)); t144789->put(NM(530), Value(0.85)); t144789->put(NM(449), Value(1770.0)); t144789->put(NM(504), Value(12.0)); t144789->put(NM(71), Value(4000.0)); t144789->put(NM(251), Value(5.0)); t144789->put(NM(158), listed({Value(300.0), Value(2000.0)})); t144789->put(NM(464), Value(0.42)); t144789->put(NM(376), Value((-0.04))); t144789->put(NM(330), Value(1300.0)); t144789->put(NM(485), Value(2400.0)); t144789->put(NM(250), Value(0.62)); t144789->put(NM(117), Value(0.05)); t144789->put(NM(1394), Value(0.06)); t144789->put(NM(812), listed({Value(1500.0), Value(2150.0), G.larchwood_2122})); t144789->put(NM(392), listed({Value(104.0), Value(116.0), Value(66.0)})); t144789->put(NM(998), listed({listed({Value(116.0), Value(126.0), Value(70.0)}), listed({Value(102.0), Value(114.0), Value(62.0)})})); t144789->put(NM(484), listed({listed({TX(7491), Value(300.0), Value(560.0)}), listed({TX(7492), Value(420.0), Value(760.0)}), listed({TX(213), Value(430.0), Value(470.0)}), listed({TX(7448), Value(220.0), Value(400.0)}), listed({TX(7491), Value(340.0), Value(620.0)}), listed({TX(7412), Value(150.0), Value(260.0)}), listed({TX(7462), Value(150.0), Value(300.0)}), listed({TX(213), Value(430.0), Value(470.0)}), listed({TX(7484), Value(520.0), Value(820.0)}), listed({TX(7466), Value(340.0), Value(700.0)})})); t144789->put(NM(1039), Value(function(w10735, "species", 1, {}, 2))); t144789->put(NM(93), listed({listed({TX(7403), Value(2.4), Value(56.0), Value(76.0), Value(0.0), G.snowy2_2116}), listed({TX(7474), Value(3.0), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2116}), listed({TX(7493), Value(1.6), Value(120.0), Value(260.0), Value(0.0), G.snowy2_2116}), listed({TX(7494), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_2115}), listed({TX(6646), Value(2.0), Value(58.0), Value(120.0), Value(0.0), G.open3_2115}), listed({TX(1903), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(1904), Value(1.2), Value(60.0), Value(110.0), Value(0.0), Value(function(w10736, "", 1, {}, 2))}), listed({TX(1894), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(7407), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7473), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_2115}), listed({TX(7468), Value(1.4), Value(60.0), Value(120.0)}), listed({TX(7495), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.open3_2115}), listed({TX(7496), Value(1.0), Value(54.0), Value(70.0), Value(0.0), G.day2_2114}), listed({TX(7443), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1892), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1897), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7408), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(946), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(1309), Value(1.2), Value(58.0), Value(100.0), Value(0.0), G.day2_2114})})); t144789->put(NM(1469), listed({listed({TX(1058), Value(1.0), Value(56.0), Value(62.0), Value(0.0), G.open3_2115}), listed({TX(7489), Value(1.6), Value(56.0), Value(80.0), Value(0.0), G.snowy2_2116}), listed({TX(7478), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2114}), listed({TX(7434), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2115})})); Value{t144789}; }), ({ Obj* t144790 = object(16); copyInto(t144790, pass2_67382); t144790->put(NM(65), TX(7497)); t144790->put(NM(459), Value(false)); t144790->put(NM(392), listed({Value(104.0), Value(110.0), Value(82.0)})); t144790->put(NM(998), listed({listed({Value(112.0), Value(118.0), Value(84.0)}), listed({Value(98.0), Value(108.0), Value(74.0)})})); t144790->put(NM(1385), listed({Value(112.0), Value(114.0), Value(100.0)})); t144790->put(NM(250), Value(0.3)); t144790->put(NM(1394), Value(0.62)); t144790->put(NM(812), listed({Value(900.0), Value(1500.0), listed({Value(52.0), Value(72.0), Value(52.0)})})); t144790->put(NM(1882), ({ const Value t144791[] = {Value(0.09), Value(0.34), Value(60.0), Value(0.034)}; call(shape11_67379, undefined, t144791, uint32_t(4)); })); t144790->put(NM(444), ({ Obj* t144792 = object(3); copyInto(t144792, get(pass2_67382, NM(444), SITE(98462))); t144792->put(NM(447), listed({Value(1960.0), Value(2360.0)})); t144792->put(NM(456), listed({Value(2800.0), Value(700.0), Value(0.14)})); Value{t144792}; })); t144790->put(NM(478), listed({listed({TX(65), Value(3.0), Value(40.0), Value(120.0), Value(20.0), Value(60.0)}), listed({TX(48), Value(1.0), Value(120.0), Value(700.0)}), listed({TX(49), Value(2.0), Value(80.0), Value(300.0)})})); t144790->put(NM(484), listed({listed({TX(7385), Value(1300.0), Value(1750.0)}), listed({TX(7465), Value(360.0), Value(700.0)}), listed({TX(213), Value(430.0), Value(470.0)}), listed({TX(7449), Value(640.0), Value(1100.0)}), listed({TX(7466), Value(320.0), Value(640.0)}), listed({TX(7384), Value(340.0), Value(700.0)}), listed({TX(7386), Value(190.0), Value(420.0)}), listed({TX(7483), Value(300.0), Value(600.0)}), listed({TX(7484), Value(420.0), Value(760.0)}), listed({TX(7450), Value(760.0), Value(1200.0)}), listed({TX(7448), Value(260.0), Value(460.0)})})); t144790->put(NM(1039), Value(function(w10737, "species", 3, {}, 2))); t144790->put(NM(93), listed({listed({TX(7498), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7499), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7408), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7486), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(6610), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(7473), Value(2.4), Value(53.0), Value(66.0), Value(0.0), Value(function(w10738, "", 1, {}, 2))}), listed({TX(809), Value(1.6), Value(56.0), Value(130.0), Value(0.0), Value(function(w10739, "", 1, {}, 2))}), listed({TX(7500), Value(1.4), Value(54.0), Value(90.0), Value(0.0), G.open3_2115}), listed({TX(6646), Value(2.0), Value(56.0), Value(120.0), Value(0.0), Value(function(w10740, "", 1, {}, 2))}), listed({TX(7476), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_2115}), listed({TX(7477), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7470), Value(1.0), Value(54.0), Value(60.0)}), listed({TX(1894), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(1892), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(946), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(7488), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2116}), listed({TX(7501), Value(1.2), Value(54.0), Value(58.0), Value(0.0), G.snowy2_2116}), listed({TX(7487), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1903), Value(0.8), Value(60.0), Value(110.0), Value(0.0), Value(function(w10741, "", 1, {}, 2))})})); t144790->put(NM(1469), listed({listed({TX(7434), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2115}), listed({TX(7494), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_2115}), listed({TX(7480), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.open3_2115}), listed({TX(3097), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_2115})})); Value{t144790}; }), ({ Obj* t144793 = object(7); copyInto(t144793, village_67381); t144793->put(NM(65), TX(7502)); t144793->put(NM(475), TX(1956)); t144793->put(NM(468), Value(6.0)); t144793->put(NM(484), listed({listed({TX(7503), Value(420.0), Value(760.0)}), listed({TX(7504), Value(110.0), Value(180.0)}), listed({TX(7505), Value(380.0), Value(700.0)}), listed({TX(7506), Value(420.0), Value(760.0)}), listed({TX(7504), Value(120.0), Value(220.0)}), listed({TX(1954), Value(150.0), Value(260.0)})})); t144793->put(NM(93), listed({listed({TX(7400), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2116}), listed({TX(7402), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7401), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2116}), listed({TX(7406), Value(1.6), Value(0.0), Value(0.0), Value(0.0), Value(function(w10742, "", 1, {}, 2))}), listed({TX(7405), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2116}), listed({TX(7475), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2116}), listed({TX(7403), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2116}), listed({TX(7507), Value(1.2), Value(56.0), Value(62.0), Value(0.0), Value(function(w10743, "", 1, {}, 2))}), listed({TX(7407), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(6611), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2115}), listed({TX(6615), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6621), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1892), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7404), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2116}), listed({TX(2204), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7471), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2115})})); t144793->put(NM(1469), listed({listed({TX(2284), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.open3_2115}), listed({TX(7508), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2116}), listed({TX(1400), Value(1.0), Value(53.0), Value(56.0), Value(0.0), G.day2_2114}), listed({TX(7478), Value(1.0), Value(130.0), Value(200.0), Value(0.0), G.day2_2114})})); Value{t144793}; })});
}
// disc 65232
Value f10793(double a2_67669, Value P15_67666) { 
(void)({ const Value t145366 = P15_67666; ({ const Value t145367[] = {Value((a2_67669 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t145366, NM(113), SITE(98816), t145367, uint32_t(5)); }); });
(void)({ const Value t145368 = P15_67666; ({ const Value t145369[] = {listed({listed({listed({Value(a2_67669), Value(0.2)}), listed({Value((a2_67669 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t145368, NM(276), SITE(98817), t145369, uint32_t(3)); }); });
return undefined;
}
// pronghorn 67002
Value w10943(const Call& c) { (void)c;     Value K_68429 = c[0]; Value q2_68430 = c[1]; Value T5_68431 = c[2]; 
(void)({ const Value t147563 = K_68429; ({ const Value t147564[] = {q2_68430, TX(7613), made(SHAPE(1289), {Value(double(i32((3.0 + (num(({ const Value t147565 = T5_68431; ({ const Value t147566[] = {Value(1.0)}; invoke(t147565, NM(158), SITE(100155), t147566, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(7614), TX(7615)}), listed({TX(7616), TX(7617)})})})}; invoke(t147563, NM(1485), SITE(100156), t147564, uint32_t(3)); }); });
return undefined;
}
// shoetree 67194
Value w10972(const Call& c) { Globals& G = *now_; (void)c;     Value K_68590 = c[0]; Value q2_68591 = c[1]; Value T5_68592 = c[2]; 
Value P15_68593 = ({ const Value t148021[] = {K_68590, q2_68591, T5_68592}; call(G.straight_2202, undefined, t148021, uint32_t(3)); }); const Value t148022 = K_68590; needObject(t148022); Value c2_68594 = get(t148022, NM(160), SITE(100478)); Value wood4_68595 = ({ const Value t148023 = T5_68592; ({ const Value t148024[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t148023, NM(182), SITE(100479), t148024, uint32_t(1)); }); });
(void)({ const Value t148025 = T5_68592; ({ const Value t148026[] = {get(T5_68592, NM(7), SITE(100480)), get(T5_68592, NM(8), SITE(100481)), Value(3.4)}; invoke(t148025, NM(341), SITE(100482), t148026, uint32_t(3)); }); });
Value B13_68596 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t148027 = TX(91); set(c2_68594, NM(178), t148027, SITE(100483)); t148027; });
(void)({ const Value t148028 = P15_68593; ({ const Value t148029[] = {listed({({ const Value t148030 = element(B13_68596, 0.0); ({ const Value t148031[] = {Value(0.0), Value(3.0)}; invoke(t148030, NM(232), SITE(100484), t148031, uint32_t(2)); }); })}), wood4_68595, Value(Jmax(3.0, (0.5 * num(get(T5_68592, NM(265), SITE(100485))))))}; invoke(t148028, NM(276), SITE(100486), t148029, uint32_t(3)); }); });
(void)({ const Value t148032 = P15_68593; ({ const Value t148033[] = {B13_68596, wood4_68595, Value(Jmax(1.5, (0.16 * num(get(T5_68592, NM(265), SITE(100487))))))}; invoke(t148032, NM(276), SITE(100488), t148033, uint32_t(3)); }); });
(void)({ const Value t148034 = TX(320); set(c2_68594, NM(178), t148034, SITE(100489)); t148034; });
{ double j_68597 = 0.0;
for (; (j_68597 < 34.0); (j_68597 = (j_68597 + 1.0))) {
{
Value b_68598 = element(B13_68596, Jmod(j_68597, 7.0)); double e_68599 = double(i32((1.0 + ({ Value t148038 = ({ const Value t148036 = T5_68592; ({ const Value t148037[] = {Value((10.0 + j_68597))}; invoke(t148036, NM(158), SITE(100490), t148037, uint32_t(1)); }); }); (num(t148038) * (num(lengthOf(b_68598, SITE(100491))) - 1.0)); }))) | i32(0.0)); Value u_68600 = ({ const Value t148039 = T5_68592; ({ const Value t148040[] = {Value((50.0 + j_68597))}; invoke(t148039, NM(158), SITE(100492), t148040, uint32_t(1)); }); }); Value a2_68601 = ({ const Value t148041[] = {element(element(b_68598, (e_68599 - 1.0)), 0.0), element(({ const Value t148042 = element(b_68598, e_68599); truthy(t148042) ? t148042 : element(b_68598, (e_68599 - 1.0)); }), 0.0), u_68600}; call(G.mix3_257, undefined, t148041, uint32_t(3)); }); Value h4_68602 = ({ const Value t148043[] = {element(element(b_68598, (e_68599 - 1.0)), 1.0), element(({ const Value t148044 = element(b_68598, e_68599); truthy(t148044) ? t148044 : element(b_68598, (e_68599 - 1.0)); }), 1.0), u_68600}; call(G.mix3_257, undefined, t148043, uint32_t(3)); }); double l_68603 = (0.25 + (0.5 * num(({ const Value t148045 = T5_68592; ({ const Value t148046[] = {Value((90.0 + j_68597))}; invoke(t148045, NM(158), SITE(100493), t148046, uint32_t(1)); }); }))));
if (less(h4_68602, Value(1.8), 0)) {
continue;
}
double sw_68604 = (0.06 * std::sin(({ double t148047 = (num(get(K_68590, NM(154), SITE(100494))) * 1.3); (t148047 + j_68597); })));
(void)({ const Value t148048 = P15_68593; ({ const Value t148049[] = {listed({listed({listed({a2_68601, h4_68602}), listed({add(a2_68601, Value(sw_68604)), Value((num(h4_68602) - l_68603))})})}), ({ const Value t148050 = K_68590; ({ const Value t148051[] = {G.BLACK8_2160, Value(0.4)}; invoke(t148050, NM(263), SITE(100495), t148051, uint32_t(2)); }); }), Value(0.6)}; invoke(t148048, NM(276), SITE(100496), t148049, uint32_t(3)); }); });
(void)({ const Value t148052 = P15_68593; ({ const Value t148053[] = {listed({listed({Value((num(add(a2_68601, Value(sw_68604))) - 0.07)), Value((num(h4_68602) - l_68603))}), listed({Value((num(add(a2_68601, Value(sw_68604))) - 0.07)), Value(((num(h4_68602) - l_68603) - 0.2))}), listed({add(add(a2_68601, Value(sw_68604)), Value(0.22)), Value(((num(h4_68602) - l_68603) - 0.2))}), listed({add(add(a2_68601, Value(sw_68604)), Value(0.2)), Value(((num(h4_68602) - l_68603) - 0.12))}), listed({add(add(a2_68601, Value(sw_68604)), Value(0.06)), Value((num(h4_68602) - l_68603))})}), ({ const Value t148054 = T5_68592; ({ const Value t148055[] = {({ Value t148058 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t148058, double(i32((num(({ const Value t148056 = T5_68592; ({ const Value t148057[] = {Value((130.0 + j_68597))}; invoke(t148056, NM(158), SITE(100497), t148057, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t148054, NM(182), SITE(100498), t148055, uint32_t(1)); }); }), Value(false)}; invoke(t148052, NM(275), SITE(100499), t148053, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 67217
Value w10975(const Call& c) { (void)c;     const Value t148094 = listOf(c[0]); Value a2_68616 = element(t148094, 0.0); Value b_68617 = element(t148094, 1.0); 
return listed({add(a2_68616, Value((num(b_68617) * 0.2))), b_68617});
}
// R5 69483
Value w11138(const Call& c) { (void)c;   const Value a2_69248 = c.fn->held_()[0]; const Value up6_69251 = c.fn->held_()[1]; const Value k_69250 = c.fn->held_()[2]; const Value b_69249 = c.fn->held_()[3];  Value x_69254 = c[0]; Value y_69255 = c[1]; 
return listed({add(a2_69248, Value((({ double t149147 = (num(x_69254) * std::cos(num(up6_69251))); (t149147 - (num(y_69255) * std::sin(num(up6_69251)))); }) * num(k_69250)))), add(b_69249, Value((({ double t149148 = (num(x_69254) * std::sin(num(up6_69251))); (t149148 + (num(y_69255) * std::cos(num(up6_69251)))); }) * num(k_69250))))});
}
// function 69485
Value w11140(const Call& c) { (void)c;   const Value R5_69252 = c.fn->held_()[0];  Value p_69257 = c[0]; 
return ({ Arr* t149150 = array(1); spread(t149150, p_69257); const Value t149150r = call(R5_69252, undefined, t149150->a, uint32_t(t149150->n)); keep(t149150); t149150r; });
}
// table5 70951
Value w11287(const Call& c) { (void)c;     Value P15_70182 = c[0]; Value a2_70183 = c[1]; Value t151748 = c[2]; if (t151748.undef()) t151748 = Value(1.8); Value w_70184 = t151748; 
(void)({ const Value t151749 = P15_70182; ({ const Value t151750[] = {a2_70183, Value(0.7), w_70184, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t151749, NM(113), SITE(102690), t151750, uint32_t(5)); }); });
(void)({ const Value t151751 = P15_70182; ({ const Value t151752[] = {listed({listed({listed({add(a2_70183, Value(0.2)), Value(0.0)}), listed({add(a2_70183, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_70183, w_70184)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_70183, w_70184)) - 0.2)), Value(0.7)})})}), get(P15_70182, NM(269), SITE(102691)), Value(1.0)}; invoke(t151751, NM(276), SITE(102692), t151752, uint32_t(3)); }); });
return undefined;
}
// beachchairs 71648
Value w11366(const Call& c) { Globals& G = *now_; (void)c;     Value K_70615 = c[0]; Value q2_70616 = c[1]; Value T5_70617 = c[2]; 
if (!truthy(({ const Value t152811[] = {K_70615, q2_70616}; call(G.byWater_2338, undefined, t152811, uint32_t(2)); }))) {
return undefined;
}
if ((!truthy(({ const Value t152812[] = {K_70615}; call(G.day7_2342, undefined, t152812, uint32_t(1)); })) || less(get(get(K_70615, NM(151), SITE(103360)), NM(134), SITE(103361)), Value(0.3), 1))) {
return undefined;
}
Value P15_70618 = f139(K_70615, T5_70617, undefined);
{ double e_70619 = 0.0;
for (; (e_70619 < 4.0); (e_70619 = (e_70619 + 1.0))) {
{
double a2_70620 = ((-4.0) + (e_70619 * 2.2));
(void)({ const Value t152814 = P15_70618; ({ const Value t152815[] = {listed({listed({listed({Value((a2_70620 - 0.44)), Value(0.42)}), listed({Value((a2_70620 + 0.26)), Value(0.34)}), listed({Value((a2_70620 + 0.56)), Value(1.15)})}), listed({listed({Value((a2_70620 - 0.4)), Value(0.0)}), listed({Value((a2_70620 - 0.4)), Value(0.42)})}), listed({listed({Value((a2_70620 + 0.3)), Value(0.0)}), listed({Value((a2_70620 + 0.24)), Value(0.36)})}), listed({listed({Value((a2_70620 - 0.44)), Value(0.66)}), listed({Value((a2_70620 + 0.38)), Value(0.62)})})}), ({ Value t152816 = listed({listed({Value(200.0), Value(100.0), Value(70.0)}), listed({Value(110.0), Value(140.0), Value(120.0)})}); element(t152816, double(i32(e_70619) & i32(1.0))); }), Value(Jmax(1.4, (0.07 * num(get(T5_70617, NM(265), SITE(103362))))))}; invoke(t152814, NM(276), SITE(103363), t152815, uint32_t(3)); }); });
if (!(e_70619 == 2.0)) {
(void)({ const Value t152817[] = {K_70615, q2_70616, Value((a2_70620 + 0.06)), made(SHAPE(1753), {({ Value t152818 = listed({TX(1343), TX(1197), TX(1197), TX(1341)}); element(t152818, e_70619); }), ((e_70619 == 3.0) ? TX(1136) : ({ 0.0; undefined; })), Value((-1.0)), Value((truthy(double(i32(e_70619) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_70619)}; call(G.doer_2345, undefined, t152817, uint32_t(5)); });
}
}
} }
return undefined;
}
// function 71920
Value w11399(const Call& c) { (void)c;   const Value K_70781 = c.fn->held_()[0]; const Value q2_70782 = c.fn->held_()[1];  Value X12_70790 = c[0]; 
return ({ const Value t153221 = get(K_70781, NM(79), SITE(103605)); ({ const Value t153222[] = {X12_70790, get(q2_70782, NM(139), SITE(103606))}; invoke(t153221, NM(54), SITE(103607), t153222, uint32_t(2)); }); });
}
// plain2 73036
Value w11492(const Call& c) { (void)c;     const Value t154798 = c[0]; needObject(t154798); Value t154799 = get(t154798, NM(218), SITE(104600)); if (t154799.undef()) t154799 = Value(420.0); Value near13_71368 = t154799; Value t154800 = get(t154798, NM(363), SITE(104601)); if (t154800.undef()) t154800 = Value(1000.0); Value far7_71369 = t154800; Value t154801 = get(t154798, NM(1720), SITE(104602)); if (t154801.undef()) t154801 = Value(0.016); Value fan3_71370 = t154801; Value t154802 = get(t154798, NM(4), SITE(104603)); if (t154802.undef()) t154802 = Value(9000.0); Value w_71371 = t154802; Value t154803 = get(t154798, NM(66), SITE(104604)); if (t154803.undef()) t154803 = Value(1.0); Value rough_71372 = t154803; Value t154804 = get(t154798, NM(115), SITE(104605)); if (t154804.undef()) t154804 = Value(0.0); Value side7_71373 = t154804; Value t154805 = get(t154798, NM(3096), SITE(104606)); if (t154805.undef()) t154805 = Value(0.0); Value crag2_71374 = t154805; 
return Value(function(w11493, "", 5, {side7_71373, rough_71372, fan3_71370, crag2_71374, near13_71368, far7_71369, w_71371}, 2));
}
// mopane 73585
Value w11530(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71576 = c[0]; 
Value L3_71578 = Value(array()); Value W9_71579 = Value(array());
{ double i_71581 = 0.0;
for (; (i_71581 < 5.0); (i_71581 = (i_71581 + 1.0))) {
{
double a2_71582 = ((-0.7) + ((1.4 * i_71581) / 4.0)); double x_71583 = (std::sin(a2_71582) * 0.6); double y_71584 = (0.5 + ((0.34 * std::cos(a2_71582)) * num(f11531((3.0 + i_71581), s2_71576))));
(void)({ const Value t155036 = W9_71579; ({ const Value t155037[] = {({ const Value t155038[] = {Value(0.0), Value(0.0), Value((x_71583 * 0.8)), Value(y_71584), Value(0.016), Value(0.008)}; call(G.stick2_2394, undefined, t155038, uint32_t(6)); })}; invoke(t155036, NM(2), SITE(104652), t155037, uint32_t(1)); }); });
(void)({ const Value t155039 = L3_71578; ({ const Value t155040[] = {({ const Value t155041[] = {Value(({ double t155042 = (num(s2_71576) * 5.0); (t155042 + i_71581); })), Value(x_71583), Value((y_71584 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f11531((9.0 + i_71581), s2_71576))))), Value(12.0), Value(0.2)}; call(G.lobe_2395, undefined, t155041, uint32_t(7)); })}; invoke(t155039, NM(2), SITE(104653), t155040, uint32_t(1)); }); });
}
} }
return ({ const Value t155043[] = {({ const Value t155044[] = {L3_71578, W9_71579}; call(G.many2_2393, undefined, t155044, uint32_t(2)); }), G.ball2_2399}; call(G.far3_2397, undefined, t155043, uint32_t(2)); });
}
// lions 74095
Value w11622(const Call& c) { Globals& G = *now_; (void)c;     Value K_71894 = c[0]; Value q2_71895 = c[1]; Value T5_71896 = c[2]; 
(void)({ double t155490 = (num(get(q2_71895, NM(78), SITE(104860))) - 1.5); Value t155491 = add(get(q2_71895, NM(139), SITE(104861)), Value(1.5)); Value t155492 = get(q2_71895, NM(141), SITE(104862)); f2757(K_71894, TX(2112), Value(t155490), t155491, Value(5.4), t155492, Value(function(w11623, "", 1, {T5_71896}, 2)), undefined, undefined); });
Value n3_71897 = ({ const Value t155493[] = {T5_71896, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2437, undefined, t155493, uint32_t(4)); });
{ double j_71899 = 0.0;
for (; less(Value(j_71899), n3_71897, 0); (j_71899 = (j_71899 + 1.0))) {
(void)({ const Value t155495 = K_71894; ({ const Value t155496[] = {TX(8094), Value(({ double t155497 = (num(get(q2_71895, NM(78), SITE(104863))) - 3.0); (t155497 + (j_71899 * 2.4)); })), Value(({ Value t155498 = get(q2_71895, NM(139), SITE(104864)); (num(t155498) - (0.6 * double(i32(j_71899) & i32(1.0)))); })), made(SHAPE(1792), {Value((truthy(double(i32(j_71899) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_71899 == 0.0)), Value(({ double t155499 = (num(get(K_71894, NM(154), SITE(104865))) * 0.8); (t155499 + (j_71899 * 2.0)); })), Value(((std::sin(({ double t155500 = (num(get(K_71894, NM(154), SITE(104866))) * 0.3); (t155500 + (j_71899 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t155495, NM(1087), SITE(104867), t155496, uint32_t(4)); }); });
} }
if (less(({ const Value t155501 = T5_71896; ({ const Value t155502[] = {Value(5.0)}; invoke(t155501, NM(158), SITE(104868), t155502, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t155503 = K_71894; ({ const Value t155504[] = {TX(8095), add(get(q2_71895, NM(78), SITE(104869)), Value(4.6)), get(q2_71895, NM(139), SITE(104870)), made(SHAPE(1793), {Value((-1.0)), Value((num(get(K_71894, NM(154), SITE(104871))) * 0.8))})}; invoke(t155503, NM(1087), SITE(104872), t155504, uint32_t(4)); }); });
}
return undefined;
}
// domes 74871
Value w11728(const Call& c) { Globals& G = *now_; (void)c;     Value K_72446 = c[0]; Value i_72447 = c[1]; Value T5_72448 = c[2]; 
Value P15_72449 = ({ const Value t157173[] = {K_72446, i_72447, T5_72448}; call(G.at6_2456, undefined, t157173, uint32_t(3)); }); double n3_72450 = (3.0 + double(i32((num(({ const Value t157174 = T5_72448; ({ const Value t157175[] = {Value(1.0)}; invoke(t157174, NM(158), SITE(105970), t157175, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_72451 = 1.5;
{ double e_72452 = 0.0;
for (; (e_72452 < n3_72450); (e_72452 = (e_72452 + 1.0))) {
{
double x_72453 = ({ double t157179 = ((e_72452 - (n3_72450 / 2.0)) * 34.0); (t157179 + (10.0 * num(({ const Value t157177 = T5_72448; ({ const Value t157178[] = {Value((e_72452 + 4.0))}; invoke(t157177, NM(158), SITE(105971), t157178, uint32_t(1)); }); })))); }); double R5_72454 = ((6.0 + (5.0 * num(({ const Value t157180 = T5_72448; ({ const Value t157181[] = {Value((e_72452 + 9.0))}; invoke(t157180, NM(158), SITE(105972), t157181, uint32_t(1)); }); })))) * k_72451); Value l_72455 = Value(array());
{ double q2_72456 = 0.0;
for (; (q2_72456 <= 10.0); (q2_72456 = (q2_72456 + 1.0))) {
{
double a2_72457 = (M_PI * (1.0 - (q2_72456 / 10.0)));
(void)({ const Value t157183 = l_72455; ({ const Value t157184[] = {listed({Value((x_72453 + (std::cos(a2_72457) * R5_72454))), Value(((R5_72454 * 0.7) + (std::sin(a2_72457) * R5_72454)))})}; invoke(t157183, NM(2), SITE(105973), t157184, uint32_t(1)); }); });
}
} }
(void)({ const Value t157185 = P15_72449; ({ const Value t157186[] = {Value((x_72453 - (R5_72454 * 0.96))), Value((-4.0)), Value((R5_72454 * 1.92)), Value(((R5_72454 * 0.7) + 4.0)), ({ const Value t157187 = T5_72448; ({ const Value t157188[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t157187, NM(270), SITE(105974), t157188, uint32_t(1)); }); }), Value(false)}; invoke(t157185, NM(113), SITE(105975), t157186, uint32_t(6)); }); });
(void)({ const Value t157189 = P15_72449; ({ const Value t157190[] = {l_72455, ({ const Value t157191 = T5_72448; ({ const Value t157192[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t157191, NM(270), SITE(105976), t157192, uint32_t(1)); }); }), Value(false)}; invoke(t157189, NM(275), SITE(105977), t157190, uint32_t(3)); }); });
(void)({ const Value t157193 = P15_72449; ({ const Value t157194[] = {({ Arr* t157195 = array(4); t157195->push(listed({Value((x_72453 + (R5_72454 * 0.3))), Value((-4.0))})); t157195->push(listed({Value((x_72453 + (R5_72454 * 0.3))), Value((R5_72454 * 0.7))})); spread(t157195, ({ const Value t157196 = l_72455; ({ const Value t157197[] = {Value(function(w11729, "", 1, {Value(x_72453), Value(R5_72454)}, 2))}; invoke(t157196, NM(53), SITE(105978), t157197, uint32_t(1)); }); })); t157195->push(listed({Value((x_72453 + (R5_72454 * 0.96))), Value((-4.0))})); Value{t157195}; }), ({ const Value t157198[] = {K_72446}; call(G.SKIRT_2453, undefined, t157198, uint32_t(1)); }), Value(false)}; invoke(t157193, NM(275), SITE(105979), t157194, uint32_t(3)); }); });
(void)({ const Value t157199 = P15_72449; ({ const Value t157200[] = {listed({listed({listed({Value(x_72453), Value((R5_72454 * 0.75))}), listed({Value(x_72453), Value((R5_72454 * 1.7))})})}), ({ const Value t157201[] = {K_72446}; call(G.SKIRT_2453, undefined, t157201, uint32_t(1)); }), Value(0.8)}; invoke(t157199, NM(276), SITE(105980), t157200, uint32_t(3)); }); });
(void)({ const Value t157202[] = {K_72446, ({ const Value t157203 = get(K_72446, NM(192), SITE(105981)); ({ const Value t157204[] = {({ const Value t157205 = T5_72448; ({ const Value t157206[] = {Value((e_72452 + 30.0))}; invoke(t157205, NM(158), SITE(105982), t157206, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t157203, NM(132), SITE(105983), t157204, uint32_t(4)); }); }), Value(function(w11730, "", 0, {P15_72449, Value(x_72453), Value(R5_72454), K_72446}, 2))}; call(G.show_2421, undefined, t157202, uint32_t(3)); });
}
} }
return undefined;
}
// function 74960
Value w11738(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.RIVER2_2465 + 0.95));
}
// function 75165
Value w11754(const Call& c) { (void)c;     Value a2_72625 = c[0]; 
return listed({listed({a2_72625, Value(0.0)}), listed({a2_72625, Value(4.4)})});
}
// q2 75320
Value f11770(double a2_72746, double h4_72747, double x_72740, double d_72742, double k_72744, double b_72741) { 
return listed({Value((x_72740 + ((a2_72746 * d_72742) * k_72744))), Value((b_72741 + (h4_72747 * k_72744)))});
}
// box 76567
Value w11897(const Call& c) { (void)c; Value self = c.self;    Value a2_73167 = c[0]; Value b_73168 = c[1]; Value w_73169 = c[2]; Value h4_73170 = c[3]; Value f3_73171 = c[4]; Value s2_73172 = c[5]; 
(void)({ const Value t159418 = self; ({ const Value t159419[] = {listed({listed({a2_73167, b_73168}), listed({add(a2_73167, w_73169), b_73168}), listed({add(a2_73167, w_73169), add(b_73168, h4_73170)}), listed({a2_73167, add(b_73168, h4_73170)})}), f3_73171, s2_73172}; invoke(t159418, NM(275), SITE(107416), t159419, uint32_t(3)); }); });
return undefined;
}
// ohi 76866
Value w11947(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159841[] = {Value(5.0), ({ const Value t159842[] = {G.ohi_2540}; call(G.mid3_2542, undefined, t159842, uint32_t(1)); })}; call(G.set7_2521, undefined, t159841, uint32_t(2)); });
}
// add3 76876
Value w11952(const Call& c) { Globals& G = *now_; (void)c;     Value name_73423 = c[0]; Value q2_73424 = c[1]; 
for (Walk t159848(listed({TX(246), TX(6871), TX(290), TX(2450), TX(2284), TX(6872), TX(6873)})); t159848.next();) { Value k_73425 = t159848.now();
if (equal(Value(kindOf(element(q2_73424, k_73425))), TX(112))) {
(void)({ const Value t159850 = ({ const Value t159849[] = {element(q2_73424, k_73425)}; call(G.P26_2506, undefined, t159849, uint32_t(1)); }); put(q2_73424, k_73425, t159850); t159850; });
}
}
(void)({ const Value t159852 = G.CARS_1035; const Value t159853 = name_73423; Value t159851 = element(t159852, t159853); if (!truthy(t159851)) { t159851 = q2_73424; put(t159852, t159853, t159851); } t159851; });
return undefined;
}
// function 78983
Value w12063(const Call& c) { (void)c;     Value y_74459 = c[0]; 
return listed({listed({Value(2.1), y_74459}), listed({Value(6.0), y_74459})});
}
// r 79040
Value f12068(Value n3_74477, Value i_74467) { Globals& G = *now_; 
return ({ const Value t162962[] = {get(i_74467, NM(137), SITE(109709)), n3_74477}; call(G.hash_260, undefined, t162962, uint32_t(2)); });
}
Value w12068(const Call& c) { (void)c; const Value i_74467 = c.fn->held_()[0]; return Value(f12068(c[0], i_74467)); }
// q2 80135
Value f12124(double e_74855, Value i_74840, Box* y_74848, Box* a2_74850) { Globals& G = *now_; 
return ({ const Value t164027[] = {get(i_74840, NM(137), SITE(110295)), Value(((num(y_74848->v) * 40.0) + e_74855)), Value(Jround((num(a2_74850->v) * 3.0)))}; call(G.hash_260, undefined, t164027, uint32_t(3)); });
}
// function 80366
Value w12147(const Call& c) { (void)c;   const Value K_75004 = c.fn->held_()[0]; const Value i_75005 = c.fn->held_()[1];  Value X_75023 = c[0]; 
return ({ const Value t164541 = get(K_75004, NM(79), SITE(110605)); ({ const Value t164542[] = {X_75023, get(i_75005, NM(139), SITE(110606))}; invoke(t164541, NM(54), SITE(110607), t164542, uint32_t(2)); }); });
}
// whales 81532
Value w12223(const Call& c) { Globals& G = *now_; (void)c;     Value K_75600 = c[0]; Value i_75601 = c[1]; Value T5_75602 = c[2]; 
const Value t166026 = K_75600; needObject(t166026); Value c2_75603 = get(t166026, NM(160), SITE(111498)); Value L3_75604 = get(t166026, NM(192), SITE(111499)); const Value t166027 = T5_75602; needObject(t166027); Value r_75605 = get(t166027, NM(158), SITE(111500));
{ double j_75606 = 0.0;
for (; (j_75606 < 2.0); (j_75606 = (j_75606 + 1.0))) {
{
double u_75607 = Jmod(num(({ Value t166031 = ({ double t166030 = (num(get(K_75600, NM(154), SITE(111501))) / 17.0); add(Value(t166030), ({ const Value t166029[] = {Value(j_75606)}; call(r_75605, undefined, t166029, uint32_t(1)); })); }); add(t166031, Value((j_75606 * 0.4))); })), 1.0); Value x_75608 = ({ const Value t166032 = K_75600; ({ const Value t166033[] = {Value((num(({ Value t166034 = get(i_75601, NM(78), SITE(111502)); add(t166034, Value((j_75606 * 60.0))); })) - 30.0)), get(i_75601, NM(139), SITE(111503))}; invoke(t166032, NM(323), SITE(111504), t166033, uint32_t(2)); }); }); Value y_75609 = ({ const Value t166035 = K_75600; ({ const Value t166036[] = {Value(0.0), get(i_75601, NM(139), SITE(111505))}; invoke(t166035, NM(324), SITE(111506), t166036, uint32_t(2)); }); }); Value m3_75610 = get(T5_75602, NM(265), SITE(111507)); double a2_75611 = std::sin((Jmin(1.0, (u_75607 * 1.6)) * M_PI));
if ((a2_75611 <= 0.02)) {
continue;
}
Value P15_75612 = ({ const Value t166037[] = {K_75600, x_75608, y_75609, m3_75610, get(T5_75602, NM(49), SITE(111508)), Value((truthy(j_75606) ? 1.0 : (-1.0)))}; call(G.pen5_2513, undefined, t166037, uint32_t(6)); }); Value q2_75613 = ({ const Value t166038 = T5_75602; ({ const Value t166039[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t166038, NM(270), SITE(111509), t166039, uint32_t(1)); }); });
(void)({ const Value t166040 = c2_75603; invoke(t166040, NM(35), SITE(111510), nullptr, uint32_t(0)); });
(void)({ const Value t166041 = c2_75603; invoke(t166041, NM(180), SITE(111511), nullptr, uint32_t(0)); });
(void)({ const Value t166042 = c2_75603; ({ const Value t166043[] = {Value((num(x_75608) - (14.0 * num(m3_75610)))), Value((num(y_75609) - (20.0 * num(m3_75610)))), Value((28.0 * num(m3_75610))), Value((20.0 * num(m3_75610)))}; invoke(t166042, NM(245), SITE(111512), t166043, uint32_t(4)); }); });
(void)({ const Value t166044 = c2_75603; invoke(t166044, NM(317), SITE(111513), nullptr, uint32_t(0)); });
if ((u_75607 < 0.36)) {
(void)({ const Value t166045 = P15_75612; ({ const Value t166046[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_75611)), Value(0.0), Value((2.4 * a2_75611))}), listed({Value(5.0), Value((2.2 * a2_75611)), Value(7.0), Value((-0.4))})}), q2_75613}; invoke(t166045, NM(513), SITE(111514), t166046, uint32_t(2)); }); });
} else {
{
(void)({ const Value t166047 = P15_75612; ({ const Value t166048[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_75611)), Value((-0.3)), Value((3.2 * a2_75611))}), listed({Value((-2.0)), Value((4.0 * a2_75611)), Value((-3.2)), Value((4.6 * a2_75611))}), listed({Value((-1.4)), Value((5.0 * a2_75611)), Value(0.0), Value((3.9 * a2_75611))}), listed({Value(1.4), Value((5.0 * a2_75611)), Value(3.2), Value((4.6 * a2_75611))}), listed({Value(2.0), Value((4.0 * a2_75611)), Value(0.3), Value((3.2 * a2_75611))}), listed({Value(0.5), Value((2.0 * a2_75611)), Value(0.7), Value((-0.4))})}), q2_75613}; invoke(t166047, NM(513), SITE(111515), t166048, uint32_t(2)); }); });
}
}
(void)({ const Value t166049 = c2_75603; invoke(t166049, NM(40), SITE(111516), nullptr, uint32_t(0)); });
if ((u_75607 < 0.3)) {
{ double e_75614 = 0.0;
for (; (e_75614 < 5.0); (e_75614 = (e_75614 + 1.0))) {
(void)({ Value t166053 = add(x_75608, Value((((e_75614 - 2.0) * 0.5) * num(m3_75610)))); double t166054 = (num(y_75609) - ((2.4 + (((5.4 * u_75607) / 0.3) * (0.6 + (0.1 * e_75614)))) * num(m3_75610))); double t166055 = ((0.7 + (3.0 * u_75607)) * num(m3_75610)); Value t166056 = ({ const Value t166051 = K_75600; ({ const Value t166052[] = {get(L3_75604, NM(303), SITE(111517)), G.WHITE15_2622, Value(0.6)}; invoke(t166051, NM(264), SITE(111518), t166052, uint32_t(3)); }); }); f69(c2_75603, t166053, Value(t166054), t166055, t166056, Value((0.6 * (1.0 - (u_75607 / 0.3)))), Value(e_75614)); });
} }
}
(void)({ const Value t166057 = P15_75612; ({ const Value t166058[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t166059 = K_75600; ({ const Value t166060[] = {G.WHITE15_2622, Value(((0.5 * num(get(L3_75604, NM(293), SITE(111519)))) + 0.1))}; invoke(t166059, NM(263), SITE(111520), t166060, uint32_t(2)); }); }), Value(1.0)}; invoke(t166057, NM(276), SITE(111521), t166058, uint32_t(3)); }); });
}
} }
return undefined;
}
// teeth 81786
Value f12251(double a2_75803, double b_75804, double y_75805, Value P15_75798, Value col_75800) { 
{ double x_75806 = a2_75803;
for (; (x_75806 < (b_75804 - 0.4)); (void)(x_75806 = (x_75806 + 1.25))) {
(void)({ const Value t166661 = P15_75798; ({ const Value t166662[] = {listed({listed({Value(x_75806), Value(y_75805)}), listed({Value(x_75806), Value((y_75805 + 0.7))}), listed({Value((x_75806 + 0.35)), Value((y_75805 + 1.1))}), listed({Value((x_75806 + 0.7)), Value((y_75805 + 0.7))}), listed({Value((x_75806 + 0.7)), Value(y_75805)})}), col_75800}; invoke(t166661, NM(275), SITE(111851), t166662, uint32_t(2)); }); });
} }
return undefined;
}
// species 82635
Value w12347(const Call& c) { (void)c;     Value r_76373 = c[0]; 
return (less(r_76373, Value(0.22), 0) ? listed({TX(2051), Value(5.0), Value(11.0)}) : (less(r_76373, Value(0.4), 0) ? listed({TX(2112), Value(2.0), Value(4.6)}) : (less(r_76373, Value(0.92), 0) ? listed({TX(257), Value(0.5), Value(1.2)}) : listed({TX(1893), Value(0.7), Value(1.6)}))));
}
// species 82919
Value w12357(const Call& c) { (void)c;     Value r_76383 = c[0]; 
return (less(r_76383, Value(0.4), 0) ? listed({TX(2112), Value(4.0), Value(7.0)}) : (less(r_76383, Value(0.64), 0) ? listed({TX(2060), Value(5.0), Value(9.0)}) : (less(r_76383, Value(0.84), 0) ? listed({TX(8249), Value(7.0), Value(12.0)}) : listed({TX(1893), Value(0.8), Value(1.8)}))));
}
// function 84029
Value w12429(const Call& c) { (void)c;     Value e_76561 = c[0]; 
return Value(!equal(e_76561, TX(8280)));
}
// phsar 84065
Value w12440(const Call& c) { Globals& G = *now_; (void)c;     Value K_76593 = c[0]; Value i_76594 = c[1]; Value T5_76595 = c[2]; 
Value P15_76596 = ({ const Value t168694[] = {K_76593, T5_76595, i_76594}; call(G.P03_2713, undefined, t168694, uint32_t(3)); }); Value mat5_76597 = ({ const Value t168695[] = {K_76593}; call(G.near6_2510, undefined, t168695, uint32_t(1)); }); const Value t168696 = K_76593; needObject(t168696); Value L3_76598 = get(t168696, NM(192), SITE(113071)); Value w_76599 = ({ const Value t168697[] = {listed({Value(228.0), Value(190.0), Value(98.0)})}; call(mat5_76597, undefined, t168697, uint32_t(1)); }); Value p_76600 = ({ const Value t168698[] = {listed({Value(240.0), Value(226.0), Value(186.0)})}; call(mat5_76597, undefined, t168698, uint32_t(1)); }); Value s2_76601 = ({ const Value t168699 = K_76593; ({ const Value t168700[] = {G.BLACK10_2475, Value(0.34)}; invoke(t168699, NM(263), SITE(113072), t168700, uint32_t(2)); }); });
(void)({ const Value t168701 = P15_76596; ({ const Value t168702[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(6.5), w_76599}; invoke(t168701, NM(113), SITE(113073), t168702, uint32_t(5)); }); });
(void)({ const Value t168703 = P15_76596; ({ const Value t168704[] = {Value((-32.4)), Value(6.3), Value(64.8), Value(0.7), p_76600}; invoke(t168703, NM(113), SITE(113074), t168704, uint32_t(5)); }); });
{ double e_76603 = 0.0;
for (; (e_76603 < 20.0); (e_76603 = (e_76603 + 1.0))) {
{
double x_76604 = ((-30.8) + (e_76603 * 3.14));
if ((std::fabs((x_76604 + 1.0)) > 5.0)) {
{
(void)({ const Value t168706 = P15_76596; ({ const Value t168707[] = {Value(x_76604), Value(0.1), Value(2.2), Value(3.0), ({ const Value t168708 = K_76593; ({ const Value t168709[] = {({ const Value t168710 = K_76593; ({ const Value t168711[] = {({ const Value t168712 = L3_76598; ({ const Value t168713[] = {listed({Value(72.0), Value(62.0), Value(54.0)})}; invoke(t168712, NM(297), SITE(113075), t168713, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.7 * num(get(L3_76598, NM(224), SITE(113076)))))}; invoke(t168710, NM(264), SITE(113077), t168711, uint32_t(3)); }); })}; invoke(t168708, NM(263), SITE(113078), t168709, uint32_t(1)); }); })}; invoke(t168706, NM(113), SITE(113079), t168707, uint32_t(5)); }); });
(void)({ const Value t168714 = P15_76596; ({ const Value t168715[] = {({ const Value t168716 = global(NM(175), SITE(113080)); ({ const Value t168717[] = {made(SHAPE(12), {Value(4.0)}), Value(function(w12441, "", 2, {Value(x_76604)}, 2))}; invoke(t168716, NM(131), SITE(113081), t168717, uint32_t(2)); }); }), s2_76601, Value(1.0)}; invoke(t168714, NM(276), SITE(113082), t168715, uint32_t(3)); }); });
}
}
}
} }
Value y_76602 = Value(7.0);
for (Walk t168718(listed({listed({Value(15.0), Value(3.0)}), listed({Value(12.6), Value(3.0)}), listed({Value(10.0), Value(2.8)}), listed({Value(7.4), Value(2.6)}), listed({Value(4.8), Value(2.2)})})); t168718.next();) { const Value t168719 = listOf(t168718.now()); Value a2_76607 = element(t168719, 0.0); Value h4_76608 = element(t168719, 1.0);
{
(void)({ const Value t168720 = P15_76596; ({ const Value t168721[] = {Value((-num(a2_76607))), y_76602, Value((2.0 * num(a2_76607))), h4_76608, w_76599}; invoke(t168720, NM(113), SITE(113083), t168721, uint32_t(5)); }); });
(void)({ const Value t168722 = P15_76596; ({ const Value t168723[] = {Value(((-num(a2_76607)) - 0.3)), Value((num(add(y_76602, h4_76608)) - 0.45)), Value(((2.0 * num(a2_76607)) + 0.6)), Value(0.5), p_76600}; invoke(t168722, NM(113), SITE(113084), t168723, uint32_t(5)); }); });
{ double e_76609 = 0.0;
for (; ({ double t168725 = e_76609; (t168725 < (num(a2_76607) * 0.9)); }); (e_76609 = (e_76609 + 1.0))) {
{
double x_76610 = ({ double t168728 = ((-num(a2_76607)) + 1.0); (t168728 + ({ double t168727 = ({ double t168726 = e_76609; (t168726 * ((2.0 * num(a2_76607)) - 2.0)); }); (t168727 / (num(a2_76607) * 0.9)); })); });
(void)({ const Value t168729 = P15_76596; ({ const Value t168730[] = {Value((x_76610 - 0.32)), add(y_76602, Value(0.5)), Value(0.64), Value((num(h4_76608) - 1.2)), ({ const Value t168731 = K_76593; ({ const Value t168732[] = {({ const Value t168733 = K_76593; ({ const Value t168734[] = {({ const Value t168735 = L3_76598; ({ const Value t168736[] = {listed({Value(86.0), Value(74.0), Value(60.0)})}; invoke(t168735, NM(297), SITE(113085), t168736, uint32_t(1)); }); }), G.WARM13_2473, Value((0.65 * num(get(L3_76598, NM(224), SITE(113086)))))}; invoke(t168733, NM(264), SITE(113087), t168734, uint32_t(3)); }); })}; invoke(t168731, NM(263), SITE(113088), t168732, uint32_t(1)); }); }), Value(false)}; invoke(t168729, NM(113), SITE(113089), t168730, uint32_t(6)); }); });
}
} }
(void)(y_76602 = add(y_76602, h4_76608));
}
}
(void)({ const Value t168737 = P15_76596; ({ const Value t168738[] = {listed({listed({Value((-3.0)), y_76602}), listed({Value((-2.8)), add(y_76602, Value(2.4)), Value(0.0), add(y_76602, Value(3.0))}), listed({Value(2.8), add(y_76602, Value(2.4)), Value(3.0), y_76602})}), w_76599}; invoke(t168737, NM(513), SITE(113090), t168738, uint32_t(2)); }); });
(void)({ const Value t168739 = P15_76596; ({ const Value t168740[] = {listed({listed({listed({Value(0.0), add(y_76602, Value(2.8))}), listed({Value(0.0), add(y_76602, Value(5.6))})})}), p_76600, Value(1.6)}; invoke(t168739, NM(276), SITE(113091), t168740, uint32_t(3)); }); });
(void)({ const Value t168741 = P15_76596; ({ const Value t168742[] = {listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(4.4)}), listed({Value((-4.2)), Value(6.4), Value(0.0), Value(6.6)}), listed({Value(4.2), Value(6.4), Value(4.4), Value(4.4)}), listed({Value(4.4), Value(0.0)})}), p_76600}; invoke(t168741, NM(513), SITE(113092), t168742, uint32_t(2)); }); });
(void)({ const Value t168743 = P15_76596; ({ const Value t168744[] = {listed({listed({Value((-3.3)), Value(0.0)}), listed({Value((-3.3)), Value(4.2)}), listed({Value((-3.0)), Value(5.5), Value(0.0), Value(5.7)}), listed({Value(3.0), Value(5.5), Value(3.3), Value(4.2)}), listed({Value(3.3), Value(0.0)})}), ({ const Value t168745 = K_76593; ({ const Value t168746[] = {({ const Value t168747 = K_76593; ({ const Value t168748[] = {({ const Value t168749 = L3_76598; ({ const Value t168750[] = {listed({Value(66.0), Value(56.0), Value(50.0)})}; invoke(t168749, NM(297), SITE(113093), t168750, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.75 * num(get(L3_76598, NM(224), SITE(113094)))))}; invoke(t168747, NM(264), SITE(113095), t168748, uint32_t(3)); }); })}; invoke(t168745, NM(263), SITE(113096), t168746, uint32_t(1)); }); })}; invoke(t168743, NM(513), SITE(113097), t168744, uint32_t(2)); }); });
(void)({ const Value t168751 = P15_76596; ({ const Value t168752[] = {Value((-6.0)), Value(7.2), Value(12.0), Value(1.7), ({ const Value t168753[] = {listed({Value(62.0), Value(96.0), Value(132.0)})}; call(mat5_76597, undefined, t168753, uint32_t(1)); })}; invoke(t168751, NM(113), SITE(113098), t168752, uint32_t(5)); }); });
(void)({ const Value t168754 = P15_76596; ({ const Value t168755[] = {TX(8283), Value((-2.8)), Value(7.5), Value(1.0), ({ const Value t168756 = K_76593; ({ const Value t168757[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t168756, NM(263), SITE(113099), t168757, uint32_t(1)); }); })}; invoke(t168754, NM(39), SITE(113100), t168755, uint32_t(5)); }); });
(void)({ const Value t168758 = P15_76596; ({ const Value t168759[] = {TX(8284), Value(2.4), Value(7.62), Value(0.8), ({ const Value t168760 = K_76593; ({ const Value t168761[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t168760, NM(263), SITE(113101), t168761, uint32_t(1)); }); })}; invoke(t168758, NM(39), SITE(113102), t168759, uint32_t(5)); }); });
if (less(get(L3_76598, NM(224), SITE(113103)), Value(0.02), 1)) {
{
(void)({ const Value t168762[] = {K_76593, ({ const Value t168763 = P15_76596; ({ const Value t168764[] = {Value(0.0)}; invoke(t168763, NM(114), SITE(113104), t168764, uint32_t(1)); }); }), ({ const Value t168765 = P15_76596; ({ const Value t168766[] = {Value(3.0)}; invoke(t168765, NM(271), SITE(113105), t168766, uint32_t(1)); }); }), Value((16.0 * num(get(T5_76595, NM(265), SITE(113106))))), G.WARM13_2473, Value((0.22 * num(get(L3_76598, NM(224), SITE(113107)))))}; call(G.glow3_2514, undefined, t168762, uint32_t(6)); });
(void)({ const Value t168767[] = {K_76593, P15_76596, ({ const Value t168768 = global(NM(175), SITE(113108)); ({ const Value t168769[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12442, "", 2, {}, 2))}; invoke(t168768, NM(131), SITE(113109), t168769, uint32_t(2)); }); }), G.WARM13_2473, Value(1.0), Value(2.0)}; call(G.lampRow_2569, undefined, t168767, uint32_t(6)); });
}
}
{ double e_76613 = 0.0;
for (; (e_76613 < 9.0); (e_76613 = (e_76613 + 1.0))) {
{
double a2_76614 = ((-29.0) + (e_76613 * 6.4));
if ((std::fabs(a2_76614) < 6.0)) {
continue;
}
(void)({ const Value t168771 = P15_76596; ({ const Value t168772[] = {listed({listed({Value((a2_76614 - 2.4)), Value(2.3)}), listed({Value((a2_76614 - 1.8)), Value(3.0)}), listed({Value((a2_76614 + 1.8)), Value(3.0)}), listed({Value((a2_76614 + 2.4)), Value(2.3)})}), ({ const Value t168773[] = {({ Value t168775 = G.CLOTHS_2477; element(t168775, Jmod(num(({ double t168774 = (e_76613 * 3.0); add(Value(t168774), get(i_76594, NM(137), SITE(113110))); })), 10.0)); })}; call(mat5_76597, undefined, t168773, uint32_t(1)); })}; invoke(t168771, NM(275), SITE(113111), t168772, uint32_t(2)); }); });
(void)({ const Value t168776 = P15_76596; ({ const Value t168777[] = {Value((a2_76614 - 1.7)), Value(0.0), Value(3.4), Value(0.8), ({ const Value t168778[] = {listed({Value(176.0), Value(146.0), Value(108.0)})}; call(mat5_76597, undefined, t168778, uint32_t(1)); })}; invoke(t168776, NM(113), SITE(113112), t168777, uint32_t(5)); }); });
{ double k_76615 = 0.0;
for (; (k_76615 < 4.0); (k_76615 = (k_76615 + 1.0))) {
(void)({ const Value t168780 = P15_76596; ({ const Value t168781[] = {Value(((a2_76614 - 1.5) + (k_76615 * 0.8))), Value(0.8), Value(0.6), Value(0.36), ({ const Value t168782[] = {({ Value t168784 = G.FRUITS_2692; element(t168784, Jmod(({ double t168783 = k_76615; (t168783 + (e_76613 * 2.0)); }), 7.0)); })}; call(mat5_76597, undefined, t168782, uint32_t(1)); }), Value(false)}; invoke(t168780, NM(113), SITE(113113), t168781, uint32_t(6)); }); });
} }
if (less(({ const Value t168785[] = {get(i_76594, NM(137), SITE(113114)), Value(e_76613)}; call(G.hash_260, undefined, t168785, uint32_t(2)); }), Value(0.8), 0)) {
(void)({ const Value t168786 = K_76593; ({ const Value t168787[] = {add(add(get(i_76594, NM(78), SITE(113115)), Value(a2_76614)), Value(0.4)), Value((num(get(i_76594, NM(139), SITE(113116))) - 0.6)), ({ Obj* t168788 = object(3); copyInto(t168788, ({ const Value t168789 = K_76593; ({ const Value t168790[] = {Value(double(i32(num(({ Value t168791 = get(i_76594, NM(137), SITE(113117)); add(t168791, Value(e_76613)); }))) & i32(4095.0)))}; invoke(t168789, NM(379), SITE(113118), t168790, uint32_t(1)); }); })); t168788->put(NM(145), Value((truthy(double(i32(e_76613) & i32(1.0))) ? 1.0 : (-1.0)))); t168788->put(NM(144), TX(70)); Value{t168788}; })}; invoke(t168786, NM(157), SITE(113119), t168787, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// ring7 89151
Value f12831(double k_79006, double R5_78995, double H6_78996) { 
return listed({({ const Value t175706 = global(NM(175), SITE(117102)); ({ const Value t175707[] = {made(SHAPE(12), {Value(49.0)}), Value(function(w12832, "", 2, {Value(k_79006), Value(R5_78995), Value(H6_78996)}, 2))}; invoke(t175706, NM(131), SITE(117103), t175707, uint32_t(2)); }); })});
}
// carriage 89455
Value w12865(const Call& c) { Globals& G = *now_; (void)c;     Value K_79228 = c[0]; Value q2_79229 = c[1]; Value T5_79230 = c[2]; 
double dir_79231 = (less(({ const Value t176378 = T5_79230; ({ const Value t176379[] = {Value(1.0)}; invoke(t176378, NM(158), SITE(117487), t176379, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t176381 = listOf(({ const Value t176380[] = {K_79228, T5_79230, Value(1.5), Value(36.0)}; call(G.pace3_2865, undefined, t176380, uint32_t(4)); })); Value u_79232 = element(t176381, 0.0); Value a2_79233 = element(t176381, 1.0); Value f3_79234 = get(T5_79230, NM(182), SITE(117488));
(void)({ const Value t176382[] = {K_79228, a2_79233, Value(function(w12866, "", 0, {q2_79229, Value(dir_79231), u_79232, K_79228, T5_79230, f3_79234}, 2))}; call(G.faded2_2866, undefined, t176382, uint32_t(3)); });
return undefined;
}
// yachtrow 89868
Value w12909(const Call& c) { Globals& G = *now_; (void)c;     Value K_79425 = c[0]; Value i_79426 = c[1]; Value T5_79427 = c[2]; 
Value mat5_79428 = ({ const Value t176870[] = {K_79425}; call(G.near6_2510, undefined, t176870, uint32_t(1)); }); Value z_79429 = get(i_79426, NM(139), SITE(117761)); double m3_79430 = ({ Value t176871 = get(K_79425, NM(202), SITE(117762)); (num(t176871) / num(add(z_79429, get(K_79425, NM(314), SITE(117763))))); }); const Value t176872 = K_79425; needObject(t176872); Value L3_79431 = get(t176872, NM(192), SITE(117764)); Value night11_79432 = ({ const Value t176873 = L3_79431; ({ const Value t176874[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t176873, NM(132), SITE(117765), t176874, uint32_t(4)); }); });
{ Box* e_79433 = box(Value(3.0));
for (bool t176875 = false;; t176875 = true) { if (t176875) { e_79433 = box(e_79433->v); (e_79433->v = Value((num(e_79433->v) - 1.0)));
 } if (!less(e_79433->v, Value(0.0), 3)) break;
{
double len2_79435 = (30.0 + (26.0 * num(f12910(1.0, i_79426, e_79433)))); double a2_79436 = ((-96.0) + (num(e_79433->v) * 58.0)); double h4_79437 = (len2_79435 / 34.0); Value P15_79438 = ({ const Value t176876[] = {K_79425, ({ const Value t176877 = K_79425; ({ const Value t176878[] = {add(get(i_79426, NM(78), SITE(117766)), Value(a2_79436)), z_79429}; invoke(t176877, NM(323), SITE(117767), t176878, uint32_t(2)); }); }), ({ const Value t176879 = K_79425; ({ const Value t176880[] = {Value((0.08 * std::sin(num(({ double t176881 = (num(get(K_79425, NM(154), SITE(117768))) * 0.7); add(Value(t176881), e_79433->v); }))))), z_79429}; invoke(t176879, NM(324), SITE(117769), t176880, uint32_t(2)); }); }), Value(m3_79430), get(T5_79427, NM(49), SITE(117770)), Value((truthy(double(i32(num(e_79433->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2513, undefined, t176876, uint32_t(6)); }); Value hull6_79439 = ({ const Value t176882[] = {(less(f12910(2.0, i_79426, e_79433), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f12910(2.0, i_79426, e_79433), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_79428, undefined, t176882, uint32_t(1)); }); Value white2_79440 = ({ const Value t176883[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_79428, undefined, t176883, uint32_t(1)); }); Value win3_79441 = ({ const Value t176884 = K_79425; ({ const Value t176885[] = {({ const Value t176886 = K_79425; ({ const Value t176887[] = {({ const Value t176888 = L3_79431; ({ const Value t176889[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t176888, NM(297), SITE(117771), t176889, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night11_79432)))}; invoke(t176886, NM(264), SITE(117772), t176887, uint32_t(3)); }); })}; invoke(t176884, NM(263), SITE(117773), t176885, uint32_t(1)); }); });
(void)({ const double t176890 = 0.9; set(get(K_79425, NM(160), SITE(117774)), NM(183), Value(t176890), SITE(117775)); t176890; });
if ((({ Value t176893 = ({ const Value t176891 = P15_79438; ({ const Value t176892[] = {Value((-60.0))}; invoke(t176891, NM(114), SITE(117776), t176892, uint32_t(1)); }); }); less(t176893, add(get(K_79425, NM(327), SITE(117777)), Value(300.0)), 1); }) || ({ Value t176896 = ({ const Value t176894 = P15_79438; ({ const Value t176895[] = {Value(60.0)}; invoke(t176894, NM(114), SITE(117778), t176895, uint32_t(1)); }); }); less(t176896, Value((num(get(get(K_79425, NM(113), SITE(117779)), NM(7), SITE(117780))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t176897 = P15_79438; ({ const Value t176898[] = {listed({listed({Value(((-len2_79435) / 2.0)), Value((-0.4))}), listed({Value((((-len2_79435) / 2.0) - 0.4)), Value((2.4 * h4_79437))}), listed({Value((len2_79435 * 0.28)), Value((2.8 * h4_79437))}), listed({Value((len2_79435 / 2.0)), Value((4.0 * h4_79437))}), listed({Value((len2_79435 * 0.4)), Value(0.4)}), listed({Value((len2_79435 * 0.36)), Value((-0.4))})}), hull6_79439}; invoke(t176897, NM(275), SITE(117781), t176898, uint32_t(2)); }); });
(void)({ const Value t176899 = P15_79438; ({ const Value t176900[] = {listed({listed({listed({Value(((-len2_79435) / 2.0)), Value(0.5)}), listed({Value((len2_79435 * 0.39)), Value(0.7)})})}), ({ const Value t176901[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_79428, undefined, t176901, uint32_t(1)); }), Value(1.0)}; invoke(t176899, NM(276), SITE(117782), t176900, uint32_t(3)); }); });
(void)({ const Value t176902 = P15_79438; ({ const Value t176903[] = {listed({listed({listed({Value(((-len2_79435) * 0.4)), Value((1.6 * h4_79437))}), listed({Value((len2_79435 * 0.26)), Value((1.9 * h4_79437))})})}), win3_79441, Value(Jmax(1.2, (0.5 * m3_79430)))}; invoke(t176902, NM(276), SITE(117783), t176903, uint32_t(3)); }); });
(void)({ const Value t176904 = P15_79438; ({ const Value t176905[] = {listed({listed({Value(((-len2_79435) * 0.42)), Value((2.5 * h4_79437))}), listed({Value(((-len2_79435) * 0.4)), Value((4.7 * h4_79437))}), listed({Value((len2_79435 * 0.16)), Value((4.7 * h4_79437))}), listed({Value((len2_79435 * 0.27)), Value((2.8 * h4_79437))})}), white2_79440}; invoke(t176904, NM(275), SITE(117784), t176905, uint32_t(2)); }); });
(void)({ const Value t176906 = P15_79438; ({ const Value t176907[] = {listed({listed({Value(((-len2_79435) * 0.36)), Value((3.0 * h4_79437))}), listed({Value(((-len2_79435) * 0.36)), Value((4.2 * h4_79437))}), listed({Value((len2_79435 * 0.14)), Value((4.2 * h4_79437))}), listed({Value((len2_79435 * 0.22)), Value((3.1 * h4_79437))})}), win3_79441}; invoke(t176906, NM(275), SITE(117785), t176907, uint32_t(2)); }); });
(void)({ const Value t176908 = P15_79438; ({ const Value t176909[] = {listed({listed({Value(((-len2_79435) * 0.3)), Value((4.7 * h4_79437))}), listed({Value(((-len2_79435) * 0.28)), Value((6.7 * h4_79437))}), listed({Value((len2_79435 * 0.04)), Value((6.7 * h4_79437))}), listed({Value((len2_79435 * 0.13)), Value((4.7 * h4_79437))})}), white2_79440}; invoke(t176908, NM(275), SITE(117786), t176909, uint32_t(2)); }); });
(void)({ const Value t176910 = P15_79438; ({ const Value t176911[] = {listed({listed({Value(((-len2_79435) * 0.22)), Value((5.1 * h4_79437))}), listed({Value(((-len2_79435) * 0.22)), Value((6.2 * h4_79437))}), listed({Value((len2_79435 * 0.02)), Value((6.2 * h4_79437))}), listed({Value((len2_79435 * 0.09)), Value((5.1 * h4_79437))})}), win3_79441}; invoke(t176910, NM(275), SITE(117787), t176911, uint32_t(2)); }); });
if ((len2_79435 > 42.0)) {
{
(void)({ const Value t176912 = P15_79438; ({ const Value t176913[] = {listed({listed({Value(((-len2_79435) * 0.2)), Value((6.7 * h4_79437))}), listed({Value(((-len2_79435) * 0.18)), Value((8.2 * h4_79437))}), listed({Value(((-len2_79435) * 0.02)), Value((8.2 * h4_79437))}), listed({Value((len2_79435 * 0.02)), Value((6.7 * h4_79437))})}), white2_79440}; invoke(t176912, NM(275), SITE(117788), t176913, uint32_t(2)); }); });
}
}
(void)({ const Value t176914 = P15_79438; ({ const Value t176915[] = {listed({listed({listed({Value(((-len2_79435) * 0.1)), Value((6.7 * h4_79437))}), listed({Value(((-len2_79435) * 0.13)), Value((11.0 * h4_79437))})}), listed({listed({Value(((-len2_79435) * 0.16)), Value((9.4 * h4_79437))}), listed({Value(((-len2_79435) * 0.08)), Value((9.4 * h4_79437))})})}), white2_79440, Value(1.4)}; invoke(t176914, NM(276), SITE(117789), t176915, uint32_t(3)); }); });
(void)({ const Value t176916 = P15_79438; ({ const Value t176917[] = {Value(((-len2_79435) * 0.13)), Value((11.0 * h4_79437)), Value(0.2), ({ const Value t176918 = K_79425; ({ const Value t176919[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L3_79431, NM(224), SITE(117790))}; invoke(t176918, NM(263), SITE(117791), t176919, uint32_t(2)); }); }), Value(false)}; invoke(t176916, NM(262), SITE(117792), t176917, uint32_t(5)); }); });
if (less(night11_79432, Value(0.02), 1)) {
{
(void)({ const Value t176920 = P15_79438; ({ const Value t176921[] = {Value(((-len2_79435) * 0.45)), Value((-0.5)), Value((len2_79435 * 0.8)), Value(0.5), ({ const Value t176922 = K_79425; ({ const Value t176923[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night11_79432)))}; invoke(t176922, NM(263), SITE(117793), t176923, uint32_t(2)); }); }), Value(false)}; invoke(t176920, NM(113), SITE(117794), t176921, uint32_t(6)); }); });
(void)({ const Value t176924[] = {K_79425, ({ const Value t176925 = P15_79438; ({ const Value t176926[] = {Value(0.0)}; invoke(t176925, NM(114), SITE(117795), t176926, uint32_t(1)); }); }), ({ const Value t176927 = P15_79438; ({ const Value t176928[] = {Value((-0.4))}; invoke(t176927, NM(271), SITE(117796), t176928, uint32_t(1)); }); }), Value(((len2_79435 * 0.4) * m3_79430)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night11_79432)))}; call(G.glow3_2514, undefined, t176924, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// ok 89923
Value w12915(const Call& c) { Globals& G = *now_; (void)c;     Value e_79462 = c[0]; 
return ({ const Value t177008 = ({ const Value t177007[] = {e_79462}; call(G.day14_2893, undefined, t177007, uint32_t(1)); }); !truthy(t177008) ? t177008 : Value(less(get(get(e_79462, NM(151), SITE(117839)), NM(134), SITE(117840)), Value(0.15), 0)); });
}
// key 89977
Value w12923(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79476 = c[0]; Value k_79477 = c[1]; Value X_79478 = c[2]; Value z_79479 = c[3]; Value share9_79480 = c[4]; 
return Value((num(({ Value t177022 = ({ const Value t177020[] = {sd_79476, add(k_79477, Value(200.0)), Value((num(X_79478) / ((num(z_79479) * 0.34) + 190.0)))}; call(G.noise_261, undefined, t177020, uint32_t(3)); }); add(t177022, Value((0.35 * num(({ const Value t177021[] = {sd_79476, add(k_79477, Value(240.0)), Value((num(X_79478) / ((num(z_79479) * 0.1) + 60.0)))}; call(G.noise_261, undefined, t177021, uint32_t(3)); }))))); })) - num(share9_79480)));
}
// function 90852
Value w12979(const Call& c) { Globals& G = *now_; (void)c;     Value K_79575 = c[0]; Value n3_79576 = c[1]; Value z_79577 = c[2]; Value l_79578 = restArgs(c, 3); 
(void)({ const Value t177106 = G.more6_2869; ({ Arr* t177107 = array(4); t177107->push(K_79575); t177107->push(n3_79576); t177107->push(z_79577); spread(t177107, l_79578); const Value t177107r = invoke(t177106, NM(511), SITE(117930), t177107->a, uint32_t(t177107->n)); keep(t177107); t177107r; }); });
if (truthy(({ const Value t177110 = get(({ Value t177108 = get(K_79575, NM(400), SITE(117931)); element(t177108, get(K_79575, NM(401), SITE(117932))); }), NM(3119), SITE(117933)); truthy(t177110) ? t177110 : get(({ Value t177109 = get(K_79575, NM(400), SITE(117934)); element(t177109, get(K_79575, NM(403), SITE(117935))); }), NM(3119), SITE(117936)); }))) {
(void)({ const Value t177111[] = {K_79575, z_79577}; call(G.back2_2885, undefined, t177111, uint32_t(2)); });
}
return undefined;
}
// dim 91809
Value w13082(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80066 = c[0]; Value q2_80067 = c[1]; Value t177950 = c[2]; if (t177950.undef()) t177950 = Value(0.6); Value k_80068 = t177950; 
return (truthy(get(B13_80066, NM(146), SITE(118408))) ? ({ const Value t177951[] = {({ const Value t177952 = q2_80067; ({ const Value t177953[] = {Value(function(w13083, "", 1, {k_80068}, 2))}; invoke(t177952, NM(16), SITE(118407), t177953, uint32_t(1)); }); })}; call(G.css4_2987, undefined, t177951, uint32_t(1)); }) : q2_80067);
}
// dive 92471
Value w13163(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80450 = c[0]; 
(void)({ const Value t178917 = E2_80450; ({ const Value t178918[] = {TX(8683), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t178917, NM(477), SITE(118931), t178918, uint32_t(5)); }); });
if ((!truthy(get(E2_80450, NM(293), SITE(118932))) || less(get(E2_80450, NM(1067), SITE(118933)), Value(0.3), 0))) {
return undefined;
}
double T5_80451 = 9.0; double u_80452 = Jmod(num(({ Value t178921 = get(E2_80450, NM(153), SITE(118934)); add(t178921, Value((5.0 * num(({ const Value t178919 = E2_80450; ({ const Value t178920[] = {Value(4.0)}; invoke(t178919, NM(158), SITE(118935), t178920, uint32_t(1)); }); }))))); })), T5_80451); double F7_80453 = 3.9;
Value o_80454 = made(SHAPE(1926), {Value(1.0), TX(2206), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_80452 < 2.4)) {
(void)({ const Value t178922 = E2_80450; ({ const Value t178923[] = {Value(1.0), ({ const Value t178924[] = {Value((-0.4)), Value(2.0), ({ const Value t178925[] = {Value((u_80452 / 1.6))}; call(G.clamp4_256, undefined, t178925, uint32_t(1)); })}; call(G.mix3_257, undefined, t178924, uint32_t(3)); }), ({ Obj* t178926 = object(5); copyInto(t178926, o_80454); t178926->put(NM(144), ((u_80452 < 1.6) ? ({ 0.0; undefined; }) : TX(361))); t178926->put(NM(142), ((u_80452 < 1.6) ? Value((u_80452 * 5.0)) : ({ 0.0; undefined; }))); t178926->put(NM(145), Value(1.0)); t178926->put(NM(664), Value(7.55)); Value{t178926}; })}; invoke(t178922, NM(696), SITE(118936), t178923, uint32_t(3)); }); });
} else {
if ((u_80452 < (2.4 + F7_80453))) {
{
double q2_80455 = (u_80452 - 2.4); double y_80456 = ((7.55 + (1.2 * q2_80455)) - (((G.G9_2981 / 2.0) * q2_80455) * q2_80455)); const Value t178927 = get(E2_80450, NM(1130), SITE(118937)); needObject(t178927); Value c2_80457 = get(t178927, NM(160), SITE(118938));
if ((y_80456 > (-0.6))) {
{
(void)({ const Value t178928 = c2_80457; invoke(t178928, NM(35), SITE(118939), nullptr, uint32_t(0)); });
(void)({ const Value t178929 = c2_80457; ({ const Value t178930[] = {({ const Value t178931 = get(E2_80450, NM(794), SITE(118940)); ({ const Value t178932[] = {Value((2.1 + (0.5 * q2_80455)))}; invoke(t178931, NM(114), SITE(118941), t178932, uint32_t(1)); }); }), ({ const Value t178933 = get(E2_80450, NM(794), SITE(118942)); ({ const Value t178934[] = {Value((y_80456 + 0.9))}; invoke(t178933, NM(271), SITE(118943), t178934, uint32_t(1)); }); })}; invoke(t178929, NM(201), SITE(118944), t178930, uint32_t(2)); }); });
(void)({ const Value t178935 = c2_80457; ({ const Value t178936[] = {Value((((q2_80455 / F7_80453) * M_PI) * 3.0))}; invoke(t178935, NM(650), SITE(118945), t178936, uint32_t(1)); }); });
(void)({ const Value t178937 = E2_80450; ({ const Value t178938[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_80450, NM(265), SITE(118946))))), ({ Obj* t178939 = object(3); copyInto(t178939, o_80454); t178939->put(NM(144), TX(361)); t178939->put(NM(145), Value(1.0)); Value{t178939}; })}; invoke(t178937, NM(1633), SITE(118947), t178938, uint32_t(4)); }); });
(void)({ const Value t178940 = c2_80457; invoke(t178940, NM(40), SITE(118948), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t178941 = E2_80450; ({ const Value t178942[] = {Value(2.0), Value((-1.6)), ({ Obj* t178943 = object(3); copyInto(t178943, o_80454); t178943->put(NM(144), TX(69)); t178943->put(NM(145), Value(1.0)); Value{t178943}; })}; invoke(t178941, NM(696), SITE(118949), t178942, uint32_t(3)); }); });
return undefined;
}
// function 92670
Value w13185(const Call& c) { (void)c;   const double q2_80523 = num(c.fn->held_()[0]); const Value h4_80521 = c.fn->held_()[1];  Value z_80524 = c[0]; 
return (truthy(q2_80523) ? Value(({ double t179037 = (num(get(h4_80521, NM(127), SITE(119007))) - 5.0); (t179037 - (less(z_80524, Value(40.0), 1) ? (num(z_80524) * 0.02) : 0.0)); })) : ({ Value t179038 = add(get(h4_80521, NM(126), SITE(119008)), Value(5.0)); add(t179038, Value((less(z_80524, Value(40.0), 1) ? (num(z_80524) * 0.02) : 0.0))); }));
}
// lookOf5 93128
Value w13211(const Call& c) { Globals& G = *now_; (void)c;     Value K_80591 = c[0]; Value Q6_80592 = c[1]; 
return ({ const Value t179184 = Q6_80592; Value t179183 = get(t179184, NM(122), SITE(119120)); if (!truthy(t179183)) { t179183 = ({ ({ const Value t179189 = (truthy(get(Q6_80592, NM(248), SITE(119131))) ? ({ const Value t179185[] = {get(K_80591, NM(150), SITE(119122)), get(Q6_80592, NM(248), SITE(119123))}; call(G.charOf_2985, undefined, t179185, uint32_t(2)); }) : ({ const Value t179186[] = {get(K_80591, NM(150), SITE(119124)), ({ const Value t179187[] = {get(K_80591, NM(150), SITE(119125)), Value((num(({ Value t179188 = get(get(Q6_80592, NM(203), SITE(119126)), NM(126), SITE(119127)); add(t179188, get(get(Q6_80592, NM(203), SITE(119128)), NM(127), SITE(119129))); })) / 2.0))}; call(G.underAt_2944, undefined, t179187, uint32_t(2)); }), get(Q6_80592, NM(203), SITE(119130))}; call(G.charHall_2986, undefined, t179186, uint32_t(3)); })); set(Q6_80592, NM(1190), t179189, SITE(119132)); t179189; }); (({ Obj* t179190 = object(2); copyInto(t179190, ({ Value t179191 = G.LOOKS2_3050; element(t179191, get(Q6_80592, NM(57), SITE(119133))); })); copyInto(t179190, ({ Value t179192 = G.SQUARE2_3010; element(t179192, get(Q6_80592, NM(1190), SITE(119134))); })); Value{t179190}; })); }); set(t179184, NM(122), t179183, SITE(119121)); } t179183; });
}
// function 96228
Value w13362(const Call& c) { (void)c;   const Value h4_81302 = c.fn->held_()[0]; const Value p_81304 = c.fn->held_()[1];  const Value t181138 = listOf(c[0]); Value x_81307 = element(t181138, 0.0); Value y_81308 = element(t181138, 1.0); Value i_81309 = c[1]; 
return listed({x_81307, add(y_81308, Value((num(h4_81302) * (0.86 + (0.14 * std::sin(({ double t181139 = (M_PI * num(i_81309)); (t181139 / (num(lengthOf(p_81304, SITE(120222))) - 1.0)); })))))))});
}
// shuttlepad 96870
Value w13401(const Call& c) { Globals& G = *now_; (void)c;     Value K_81466 = c[0]; Value i_81467 = c[1]; Value T5_81468 = c[2]; 
Value P15_81469 = ({ const Value t181462[] = {K_81466, i_81467, T5_81468}; call(G.begin2_3176, undefined, t181462, uint32_t(3)); }); Value mat5_81470 = ({ const Value t181463[] = {K_81466, T5_81468}; call(G.matOf_3193, undefined, t181463, uint32_t(2)); }); const Value t181464 = K_81466; needObject(t181464); Value L3_81471 = get(t181464, NM(192), SITE(120451)); Value c2_81472 = get(t181464, NM(160), SITE(120452)); Value time_81473 = get(t181464, NM(154), SITE(120453)); double C6_81474 = 74.0; double u_81475 = Jmod(num(add(time_81473, Value(Jmod(num(get(i_81467, NM(137), SITE(120454))), C6_81474)))), C6_81474); double y_81476 = (truthy(get(K_81466, NM(553), SITE(120455))) ? 0.0 : ((u_81475 < 14.0) ? (300.0 * Jpow((1.0 - (u_81475 / 14.0)), 2.0)) : ((u_81475 < 52.0) ? 0.0 : ((1.6 * Jpow((u_81475 - 52.0), 2.0)) * 0.6)))); double burn2_81477 = (truthy(get(K_81466, NM(553), SITE(120456))) ? 0.0 : ((u_81475 < 14.0) ? 1.0 : ((u_81475 > 51.0) ? 1.0 : 0.0))); double a2_81478 = ((y_81476 > 0.0) ? (1.0 - num(({ const Value t181465[] = {Value(y_81476), Value(200.0), Value(330.0)}; call(G.ease_259, undefined, t181465, uint32_t(3)); }))) : 1.0);
(void)({ const Value t181466 = P15_81469; ({ const Value t181467[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.0), ({ const Value t181468[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(mat5_81470, undefined, t181468, uint32_t(1)); })}; invoke(t181466, NM(113), SITE(120457), t181467, uint32_t(5)); }); });
{ double e_81479 = (-22.0);
for (; (e_81479 <= 22.0); (void)(e_81479 = (e_81479 + 11.0))) {
(void)({ const Value t181470[] = {K_81466, P15_81469, Value(e_81479), Value(2.6), G.AMBER3_3170, Value(((Jmod(({ double t181471 = (num(time_81473) * 1.4); (t181471 + (e_81479 / 11.0)); }), 5.0) < 1.4) ? 0.95 : 0.3))}; call(G.c4_3195, undefined, t181470, uint32_t(6)); });
} }
(void)({ const Value t181472 = P15_81469; ({ const Value t181473[] = {f3501(P15_81469, Value(34.0), 2.6, 1.4, Value(34.0), 6.0), null, Value(0.8)}; invoke(t181472, NM(276), SITE(120458), t181473, uint32_t(3)); }); });
(void)({ const Value t181474[] = {K_81466, P15_81469, Value(34.0), Value(35.0)}; call(G.blinker_3194, undefined, t181474, uint32_t(4)); });
(void)({ const Value t181475 = P15_81469; ({ const Value t181476[] = {Value((-52.0)), Value(0.0), Value(20.0), Value(7.0), ({ const Value t181477[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_81470, undefined, t181477, uint32_t(1)); })}; invoke(t181475, NM(113), SITE(120459), t181476, uint32_t(5)); }); });
{ double e_81480 = 0.0;
for (; (e_81480 < 4.0); (e_81480 = (e_81480 + 1.0))) {
{
(void)({ const Value t181481 = ({ const Value t181479[] = {K_81466, ({ const Value t181480[] = {get(i_81467, NM(137), SITE(120460)), Value(e_81480)}; call(G.hash_260, undefined, t181480, uint32_t(2)); })}; call(G.pane3_2512, undefined, t181479, uint32_t(2)); }); set(c2_81472, NM(27), t181481, SITE(120461)); t181481; });
(void)({ const Value t181482 = c2_81472; ({ const Value t181483[] = {({ const Value t181484 = P15_81469; ({ const Value t181485[] = {Value(((-49.0) + (e_81480 * 4.4)))}; invoke(t181484, NM(114), SITE(120462), t181485, uint32_t(1)); }); }), ({ const Value t181486 = P15_81469; ({ const Value t181487[] = {Value(5.0)}; invoke(t181486, NM(271), SITE(120463), t181487, uint32_t(1)); }); }), Value((2.4 * num(get(P15_81469, NM(265), SITE(120464))))), Value((2.0 * num(get(P15_81469, NM(265), SITE(120465)))))}; invoke(t181482, NM(46), SITE(120466), t181483, uint32_t(4)); }); });
}
} }
if ((a2_81478 > 0.01)) {
{
Value o_81481 = get(c2_81472, NM(30), SITE(120467));
(void)({ const double t181488 = (num(o_81481) * a2_81478); set(c2_81472, NM(30), Value(t181488), SITE(120468)); t181488; });
(void)({ const Value t181489 = c2_81472; invoke(t181489, NM(35), SITE(120469), nullptr, uint32_t(0)); });
(void)({ const Value t181490 = c2_81472; ({ const Value t181491[] = {Value(0.0), Value(((-y_81476) * num(get(P15_81469, NM(265), SITE(120470)))))}; invoke(t181490, NM(201), SITE(120471), t181491, uint32_t(2)); }); });
if (truthy(burn2_81477)) {
{
double f3_81482 = (10.0 + (3.0 * std::sin((num(time_81473) * 37.0))));
Value g_81483 = ({ const Value t181492 = c2_81472; ({ const Value t181493[] = {Value(0.0), ({ const Value t181494 = P15_81469; ({ const Value t181495[] = {Value(3.0)}; invoke(t181494, NM(271), SITE(120472), t181495, uint32_t(1)); }); }), Value(0.0), ({ const Value t181496 = P15_81469; ({ const Value t181497[] = {Value((3.0 - f3_81482))}; invoke(t181496, NM(271), SITE(120473), t181497, uint32_t(1)); }); })}; invoke(t181492, NM(295), SITE(120474), t181493, uint32_t(4)); }); });
(void)({ const Value t181498 = g_81483; ({ const Value t181499[] = {Value(0.0), ({ const Value t181500 = K_81466; ({ const Value t181501[] = {listed({Value(200.0), Value(224.0), Value(255.0)}), Value(0.9)}; invoke(t181500, NM(263), SITE(120475), t181501, uint32_t(2)); }); })}; invoke(t181498, NM(45), SITE(120476), t181499, uint32_t(2)); }); });
(void)({ const Value t181502 = g_81483; ({ const Value t181503[] = {Value(1.0), ({ const Value t181504 = K_81466; ({ const Value t181505[] = {listed({Value(130.0), Value(170.0), Value(255.0)}), Value(0.0)}; invoke(t181504, NM(263), SITE(120477), t181505, uint32_t(2)); }); })}; invoke(t181502, NM(45), SITE(120478), t181503, uint32_t(2)); }); });
(void)({ const Value t181506 = g_81483; set(c2_81472, NM(27), t181506, SITE(120479)); t181506; });
(void)({ const Value t181507 = c2_81472; invoke(t181507, NM(180), SITE(120480), nullptr, uint32_t(0)); });
(void)({ const Value t181508 = c2_81472; ({ const Value t181509[] = {({ const Value t181510 = P15_81469; ({ const Value t181511[] = {Value((-2.0))}; invoke(t181510, NM(114), SITE(120481), t181511, uint32_t(1)); }); }), ({ const Value t181512 = P15_81469; ({ const Value t181513[] = {Value(4.0)}; invoke(t181512, NM(271), SITE(120482), t181513, uint32_t(1)); }); })}; invoke(t181508, NM(187), SITE(120483), t181509, uint32_t(2)); }); });
(void)({ const Value t181514 = c2_81472; ({ const Value t181515[] = {({ const Value t181516 = P15_81469; ({ const Value t181517[] = {Value(2.0)}; invoke(t181516, NM(114), SITE(120484), t181517, uint32_t(1)); }); }), ({ const Value t181518 = P15_81469; ({ const Value t181519[] = {Value(4.0)}; invoke(t181518, NM(271), SITE(120485), t181519, uint32_t(1)); }); })}; invoke(t181514, NM(186), SITE(120486), t181515, uint32_t(2)); }); });
(void)({ const Value t181520 = c2_81472; ({ const Value t181521[] = {({ const Value t181522 = P15_81469; ({ const Value t181523[] = {Value(0.5)}; invoke(t181522, NM(114), SITE(120487), t181523, uint32_t(1)); }); }), ({ const Value t181524 = P15_81469; ({ const Value t181525[] = {Value((3.0 - f3_81482))}; invoke(t181524, NM(271), SITE(120488), t181525, uint32_t(1)); }); })}; invoke(t181520, NM(186), SITE(120489), t181521, uint32_t(2)); }); });
(void)({ const Value t181526 = c2_81472; ({ const Value t181527[] = {({ const Value t181528 = P15_81469; ({ const Value t181529[] = {Value((-0.5))}; invoke(t181528, NM(114), SITE(120490), t181529, uint32_t(1)); }); }), ({ const Value t181530 = P15_81469; ({ const Value t181531[] = {Value((3.0 - f3_81482))}; invoke(t181530, NM(271), SITE(120491), t181531, uint32_t(1)); }); })}; invoke(t181526, NM(186), SITE(120492), t181527, uint32_t(2)); }); });
(void)({ const Value t181532 = c2_81472; invoke(t181532, NM(182), SITE(120493), nullptr, uint32_t(0)); });
(void)({ const Value t181533[] = {K_81466, ({ const Value t181534 = P15_81469; ({ const Value t181535[] = {Value(0.0)}; invoke(t181534, NM(114), SITE(120494), t181535, uint32_t(1)); }); }), ({ const Value t181536 = P15_81469; ({ const Value t181537[] = {Value(2.0)}; invoke(t181536, NM(271), SITE(120495), t181537, uint32_t(1)); }); }), Value((15.0 * num(get(P15_81469, NM(265), SITE(120496))))), listed({Value(170.0), Value(200.0), Value(255.0)}), Value(0.5)}; call(G.glow3_2514, undefined, t181533, uint32_t(6)); });
}
}
(void)({ const Value t181538 = P15_81469; ({ const Value t181539[] = {listed({listed({listed({Value((-4.0)), Value(6.0)}), listed({Value((-7.0)), Value(2.0)})}), listed({listed({Value(4.0), Value(6.0)}), listed({Value(7.0), Value(2.0)})})}), null, Value(1.2)}; invoke(t181538, NM(276), SITE(120497), t181539, uint32_t(3)); }); });
(void)({ const Value t181540 = P15_81469; ({ const Value t181541[] = {listed({listed({Value((-6.0)), Value(5.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-5.0)), Value(19.0), Value(0.0), Value(20.0)}), listed({Value(5.0), Value(19.0), Value(6.0), Value(14.0)}), listed({Value(6.0), Value(5.0)})}), ({ const Value t181542[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_81470, undefined, t181542, uint32_t(1)); })}; invoke(t181540, NM(513), SITE(120498), t181541, uint32_t(2)); }); });
(void)({ const Value t181543 = P15_81469; ({ const Value t181544[] = {Value((-6.0)), Value(8.0), Value(12.0), Value(1.6), ({ const Value t181545[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_81470, undefined, t181545, uint32_t(1)); }), Value(false)}; invoke(t181543, NM(113), SITE(120499), t181544, uint32_t(6)); }); });
for (Walk t181546(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t181546.next();) { Value x_81484 = t181546.now();
(void)({ const Value t181547 = P15_81469; ({ const Value t181548[] = {x_81484, Value(13.4), Value(0.8), ({ const Value t181549 = K_81466; ({ const Value t181550[] = {({ const Value t181551 = K_81466; ({ const Value t181552[] = {({ const Value t181553 = mat5_81470; ({ const Value t181554[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; invoke(t181553, NM(1664), SITE(120500), t181554, uint32_t(1)); }); }), G.WARM23_3165, Value((0.8 * num(get(L3_81471, NM(224), SITE(120501)))))}; invoke(t181551, NM(264), SITE(120502), t181552, uint32_t(3)); }); })}; invoke(t181549, NM(263), SITE(120503), t181550, uint32_t(1)); }); }), Value(true)}; invoke(t181547, NM(262), SITE(120504), t181548, uint32_t(5)); }); });
}
(void)({ const Value t181555 = c2_81472; invoke(t181555, NM(40), SITE(120505), nullptr, uint32_t(0)); });
(void)({ const Value t181556 = o_81481; set(c2_81472, NM(30), t181556, SITE(120506)); t181556; });
}
}
return undefined;
}
// function 97740
Value w13491(const Call& c) { (void)c;     Value v_81905 = c[0]; 
return Value(double(i32(num(v_81905)) >> (u32(3.0) & 31)));
}
// grow2 98076
Value w13536(const Call& c) { Globals& G = *now_; (void)c;     Value K_82221 = c[0]; Value P15_82222 = c[1]; Value a2_82223 = c[2]; Value h4_82224 = c[3]; Value name_82225 = c[4]; Value s2_82226 = c[5]; Value q2_82227 = c[6]; Value t183014 = c[7]; if (t183014.undef()) t183014 = Value(0.0); Value y02_82228 = t183014; Value t183015 = c[8]; if (t183015.undef()) t183015 = Value(1.0); Value w_82229 = t183015; 
const Value t183016 = K_82221; needObject(t183016); Value c2_82230 = get(t183016, NM(160), SITE(121248)); Value g_82231 = ({ const Value t183017[] = {name_82225, s2_82226}; call(G.treeOf_3279, undefined, t183017, uint32_t(2)); }); Value l_82232 = (truthy(({ const Value t183019 = get(g_82231, NM(229), SITE(121253)); !truthy(t183019) ? t183019 : Value(((num(h4_82224) * num(get(P15_82222, NM(265), SITE(121254)))) > 16.0)); })) ? get(g_82231, NM(229), SITE(121249)) : (truthy(get(g_82231, NM(363), SITE(121252))) ? listed({get(g_82231, NM(363), SITE(121250))}) : ({ const Value t183018 = get(g_82231, NM(229), SITE(121251)); truthy(t183018) ? t183018 : listed({g_82231}); }))); Value at15_82233 = Value(function(w13537, "at15", 1, {P15_82222, a2_82223, h4_82224, w_82229, y02_82228}, 2));
Value col_82235 = ({ const Value t183027 = ({ const Value t183026 = ({ const Value t183023 = q2_82227; truthy(t183023) ? t183023 : ({ Value t183021; t183021 = ({ const Value t183022 = get(K_82221, NM(3145), SITE(121255)); if (t183022.none()) goto L183020; element(t183022, name_82225); }); L183020: t183021; }); }); truthy(t183026) ? t183026 : element(({ const Value t183024[] = {get(get(K_82221, NM(79), SITE(121256)), NM(999), SITE(121257)), ({ const Value t183025[] = {K_82221}; call(G.dayOf2_3230, undefined, t183025, uint32_t(1)); })}; call(G.season3_3282, undefined, t183024, uint32_t(2)); }), name_82225); }); truthy(t183027) ? t183027 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t183028 = c2_82230; invoke(t183028, NM(180), SITE(121258), nullptr, uint32_t(0)); });
for (Walk t183029(l_82232); t183029.next();) { Value e_82241 = t183029.now();
if (less(lengthOf(e_82241, SITE(121259)), Value(2.0), 1)) {
(void)f13538(e_82241, c2_82230, at15_82233);
}
}
(void)({ const Value t183035 = (equal(Value(kindOf(col_82235)), TX(112)) ? col_82235 : ({ const Value t183031 = ({ const Value t183030[] = {K_82221}; call(G.near6_2510, undefined, t183030, uint32_t(1)); }); ({ const Value t183032[] = {(truthy(get(K_82221, NM(310), SITE(121261))) ? ({ const Value t183033 = K_82221; ({ const Value t183034[] = {col_82235, Value(0.7)}; invoke(t183033, NM(310), SITE(121260), t183034, uint32_t(2)); }); }) : col_82235)}; call(t183031, undefined, t183032, uint32_t(1)); }); })); set(c2_82230, NM(27), t183035, SITE(121262)); t183035; });
(void)({ const Value t183036 = c2_82230; invoke(t183036, NM(182), SITE(121263), nullptr, uint32_t(0)); });
if (truthy(({ const Value t183037 = get(g_82231, NM(230), SITE(121264)); !truthy(t183037) ? t183037 : Value(((num(h4_82224) * num(get(P15_82222, NM(265), SITE(121265)))) > 16.0)); }))) {
{
(void)({ const Value t183038 = c2_82230; invoke(t183038, NM(180), SITE(121266), nullptr, uint32_t(0)); });
(void)f13538(get(g_82231, NM(230), SITE(121267)), c2_82230, at15_82233);
(void)({ const Value t183042 = ({ const Value t183040 = ({ const Value t183039[] = {K_82221}; call(G.near6_2510, undefined, t183039, uint32_t(1)); }); ({ const Value t183041[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t183040, undefined, t183041, uint32_t(1)); }); }); set(c2_82230, NM(27), t183042, SITE(121268)); t183042; });
(void)({ const Value t183043 = c2_82230; invoke(t183043, NM(182), SITE(121269), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// office 99110
Value w13575(const Call& c) { Globals& G = *now_; (void)c;     Value l_82449 = restArgs(c, 0); 
return ({ Arr* t183381 = array(3); t183381->push(TX(8744)); t183381->push(G.office__7031); spread(t183381, l_82449); const Value t183381r = call(G.whole_3300, undefined, t183381->a, uint32_t(t183381->n)); keep(t183381); t183381r; });
}
// grove 100821
Value w13632(const Call& c) { Globals& G = *now_; (void)c;     Value K_82756 = c[0]; Value i_82757 = c[1]; Value T5_82758 = c[2]; 
Value P15_82759 = ({ const Value t183927[] = {K_82756, T5_82758}; call(G.at7_3349, undefined, t183927, uint32_t(2)); }); Value s2_82760 = get(i_82757, NM(137), SITE(121706));
(void)({ const Value t183928[] = {K_82756, P15_82759, listed({listed({Value((-13.0)), Value(14.0), TX(2333)}), listed({Value((-7.0)), Value(20.0), TX(2401)}), listed({Value((-2.0)), Value(23.0), TX(2401)}), listed({Value(3.0), Value(21.0), TX(2401)}), listed({Value(8.0), Value(18.0), TX(2333)}), listed({Value(13.0), Value(15.0), TX(2401)}), listed({Value(17.0), Value(9.0), TX(8728)}), listed({Value((-18.0)), Value(9.0), TX(8728)})}), s2_82760}; call(G.trees_3354, undefined, t183928, uint32_t(4)); });
(void)f3700(K_82756, P15_82759, 2.0, 6.0, made(SHAPE(1968), {s2_82760, Value(false)}));
(void)({ const Value t183929[] = {K_82756, P15_82759, Value((-4.4)), Value(4.2), G.VERM_3227, Value(object())}; call(G.torii_3253, undefined, t183929, uint32_t(6)); });
(void)({ const Value t183930[] = {K_82756, P15_82759, Value(7.0), Value(1.8)}; call(G.lantern_3343, undefined, t183930, uint32_t(4)); });
return undefined;
}
// laketorii 101181
Value w13666(const Call& c) { Globals& G = *now_; (void)c;     Value K_83027 = c[0]; Value i_83028 = c[1]; Value T5_83029 = c[2]; 
Value P15_83030 = ({ const Value t184721[] = {K_83027, get(T5_83029, NM(114), SITE(122112)), ({ const Value t184722 = K_83027; ({ const Value t184723[] = {Value(0.0), get(i_83028, NM(139), SITE(122113))}; invoke(t184722, NM(324), SITE(122114), t184723, uint32_t(2)); }); }), get(T5_83029, NM(265), SITE(122115)), get(T5_83029, NM(49), SITE(122116))}; call(G.pen6_3233, undefined, t184721, uint32_t(5)); });
(void)({ const Value t184724[] = {K_83027, P15_83030, Value(0.0), Value(9.0), G.VERM_3227, made(SHAPE(1973), {Value(1.0)})}; call(G.torii_3253, undefined, t184724, uint32_t(6)); });
(void)({ const Value t184725[] = {K_83027, P15_83030, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_3371, undefined, t184725, uint32_t(4)); });
(void)({ const Value t184726 = P15_83030; ({ const Value t184727[] = {({ const Value t184728[] = {get(i_83028, NM(137), SITE(122117)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_2527, undefined, t184728, uint32_t(7)); }), ({ const Value t184729 = T5_83029; ({ const Value t184730[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t184729, NM(270), SITE(122118), t184730, uint32_t(1)); }); })}; invoke(t184726, NM(275), SITE(122119), t184727, uint32_t(2)); }); });
return undefined;
}
// stonelantern 102068
Value w13751(const Call& c) { Globals& G = *now_; (void)c;     Value K_83582 = c[0]; Value q2_83583 = c[1]; Value T5_83584 = c[2]; 
Value P15_83585 = ({ const Value t186324[] = {K_83582, T5_83584}; call(G.at8_3388, undefined, t186324, uint32_t(2)); }); double n3_83586 = (1.0 + double(i32((num(({ const Value t186325 = T5_83584; ({ const Value t186326[] = {Value(1.0)}; invoke(t186325, NM(158), SITE(122954), t186326, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t186327 = T5_83584; ({ const Value t186328[] = {get(T5_83584, NM(7), SITE(122955)), get(T5_83584, NM(8), SITE(122956)), Value(0.6)}; invoke(t186327, NM(341), SITE(122957), t186328, uint32_t(3)); }); });
{ double e_83587 = 0.0;
for (; (e_83587 < n3_83586); (e_83587 = (e_83587 + 1.0))) {
(void)({ const Value t186330[] = {K_83582, P15_83585, Value(((e_83587 - ((n3_83586 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t186331[] = {get(q2_83583, NM(141), SITE(122958)), Value(e_83587)}; call(G.hash_260, undefined, t186331, uint32_t(2)); })))))}; call(G.lantern_3343, undefined, t186330, uint32_t(4)); });
} }
return undefined;
}
// knolls2 103400
Value w13896(const Call& c) { Globals& G = *now_; (void)c;     Value X_84431 = c[0]; Value z_84432 = c[1]; Value base10_84433 = c[2]; Value k_84434 = c[3]; Value sd_84435 = c[4]; 
Value n3_84436 = ({ const Value t188607[] = {sd_84435, k_84434, X_84431, Value(((num(z_84432) * 0.42) + 190.0)), Value(((num(z_84432) * 0.15) + 60.0)), Value(((num(z_84432) * 0.05) + 20.0))}; call(G.N34_3437, undefined, t188607, uint32_t(6)); }); double off3_84437 = Jmax(0.0, (num(z_84432) - 40.0)); Value r_84438 = ({ const Value t188608[] = {sd_84435, add(k_84434, Value(100.0)), X_84431, Value(((num(z_84432) * 0.3) + 210.0))}; call(G.ridge6_3438, undefined, t188608, uint32_t(4)); });
return ({ Value t188611 = ({ Value t188610 = add(base10_84433, Value(((Jmin(off3_84437, 340.0) * 0.15) * ({ double t188609 = (0.35 + (0.95 * num(r_84438))); (t188609 + (0.3 * num(n3_84436))); })))); add(t188610, Value((less(z_84432, Value(500.0), 1) ? ((Jmin(num(z_84432), 5000.0) * 0.02) * num(r_84438)) : 0.0))); }); add(t188611, Value((less(z_84432, Value(5000.0), 1) ? (160.0 * num(r_84438)) : 0.0))); });
}
// function 104709
Value w13994(const Call& c) { (void)c; Value self = c.self;    Value n3_84829 = c[0]; Value s2_84830 = c[1]; 
Value Z6_84831 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_84832 = ({ Value t189317 = add(n3_84829, TX(231)); add(t189317, Value(Jround((num(s2_84830) / 100.0)))); });
if (({ Value t189318 = get(self, NM(3173), SITE(124794)); !equal(t189318, Value(Jround((num(s2_84830) / 100.0)))); })) {
{
(void)({ const double t189319 = Jround((num(s2_84830) / 100.0)); set(self, NM(3173), Value(t189319), SITE(124795)); t189319; });
(void)({ const Value t189320 = Value(object()); set(self, NM(3174), t189320, SITE(124796)); t189320; });
(void)({ const Value t189321 = self; ({ const Value t189322[] = {get(self, NM(122), SITE(124797)), Value(600.0), Value(300.0), made(SHAPE(2000), {s2_84830, Value(3.0), Value(1.0)}), Value(function(w13995, "", 1, {Z6_84831, self}, 2))}; invoke(t189321, NM(2088), SITE(124798), t189322, uint32_t(5)); }); });
}
}
(void)({ id_84832; undefined; });
return element(get(self, NM(3174), SITE(124799)), n3_84829);
}
// far_ 105511
Value w14031(const Call& c) { (void)c;     Value a2_84939 = c[0]; Value b_84940 = c[1]; 
return Value(({ double t189451 = ({ Value t189449 = element(get(a2_84939, NM(254), SITE(124902)), 0.0); (num(t189449) - num(element(get(b_84940, NM(254), SITE(124903)), 0.0))); }); Jhypot(t189451, ({ Value t189450 = element(get(a2_84939, NM(254), SITE(124904)), 2.0); (num(t189450) - num(element(get(b_84940, NM(254), SITE(124905)), 2.0))); })); }));
}
// near10 106992
Value w14165(const Call& c) { Globals& G = *now_; (void)c;     Value w_85785 = c[0]; Value X_85786 = c[1]; 
if (truthy(({ const Value t190629 = get(w_85785, NM(123), SITE(125567)); truthy(t190629) ? t190629 : get(get(w_85785, NM(79), SITE(125568)), NM(996), SITE(125569)); }))) {
return G.NONE5_3629;
}
Value m3_85787 = ({ const Value t190630 = G.M5_3630; ({ const Value t190631[] = {w_85785}; invoke(t190630, NM(197), SITE(125570), t190631, uint32_t(1)); }); });
if (!truthy(m3_85787)) {
(void)({ const Value t190632 = G.M5_3630; ({ const Value t190633[] = {w_85785, (m3_85787 = construct(global(NM(423), SITE(125571)), nullptr, uint32_t(0)))}; invoke(t190632, NM(200), SITE(125572), t190633, uint32_t(2)); }); });
}
double k_85788 = std::floor((num(X_85786) / G.CELL12_3628));
Value l_85789 = ({ const Value t190634 = m3_85787; ({ const Value t190635[] = {Value(k_85788)}; invoke(t190634, NM(197), SITE(125573), t190635, uint32_t(1)); }); });
if (!truthy(l_85789)) {
{
if (less(get(m3_85787, NM(198), SITE(125574)), Value(400.0), 1)) {
(void)({ const Value t190636 = m3_85787; invoke(t190636, NM(199), SITE(125575), nullptr, uint32_t(0)); });
}
(void)({ const Value t190637 = m3_85787; ({ const Value t190638[] = {Value(k_85788), (l_85789 = ({ const Value t190639 = w_85785; ({ const Value t190640[] = {Value((({ double t190641 = (k_85788 * G.CELL12_3628); (t190641 - G.REACH7_3627); }) - 2.0)), Value((({ double t190642 = ((k_85788 + 1.0) * G.CELL12_3628); (t190642 + G.REACH7_3627); }) + 2.0)), TX(48)}; invoke(t190639, NM(75), SITE(125576), t190640, uint32_t(3)); }); }))}; invoke(t190637, NM(200), SITE(125577), t190638, uint32_t(2)); }); });
}
}
return l_85789;
}
// lettersWide 107809
Value w14179(const Call& c) { (void)c;     Value t_85819 = c[0]; Value h4_85820 = c[1]; 
return Value(((num(({ const Value t190677 = ({ Arr* t190676 = array(1); spread(t190676, t_85819); Value{t190676}; }); ({ const Value t190678[] = {Value(function(w14180, "", 2, {}, 2)), Value((-1.4))}; invoke(t190677, NM(470), SITE(125610), t190678, uint32_t(2)); }); })) * num(h4_85820)) / 6.0));
}
// car 107925
Value w14200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85939 = c[0]; Value d_85940 = c[1]; Value c2_85941 = c[2]; Value t190818 = c[3]; if (t190818.undef()) t190818 = Value(0.0); Value kind3_85942 = t190818; 
(void)({ const Value t190819 = self; ({ const Value t190820[] = {X_85939, d_85940}; invoke(t190819, NM(54), SITE(125692), t190820, uint32_t(2)); }); });
Value D10_85943 = add(d_85940, Value(1.75)); double L3_85944 = 4.3; double y_85945 = 0.88; double h4_85946 = 1.42; double a2_85947 = (truthy(kind3_85942) ? 0.15 : 0.75); double b_85948 = (truthy(kind3_85942) ? 2.9 : 3.15);
(void)({ const Value t190821 = self; ({ const Value t190822[] = {X_85939, add(X_85939, Value(L3_85944)), d_85940, D10_85943, Value(0.3), Value(y_85945), c2_85941}; invoke(t190821, NM(113), SITE(125693), t190822, uint32_t(7)); }); });
(void)({ const Value t190823 = self; ({ const Value t190824[] = {listed({listed({add(X_85939, Value(a2_85947)), Value(y_85945), add(d_85940, Value(0.08))}), listed({add(X_85939, Value(b_85948)), Value(y_85945), add(d_85940, Value(0.08))}), listed({Value((num(add(X_85939, Value(b_85948))) - 0.75)), Value(h4_85946), add(d_85940, Value(0.2))}), listed({add(add(X_85939, Value(a2_85947)), Value(0.45)), Value(h4_85946), add(d_85940, Value(0.2))})}), get(G.C2_3670, NM(296), SITE(125694))}; invoke(t190823, NM(801), SITE(125695), t190824, uint32_t(2)); }); });
(void)({ const Value t190825 = self; ({ const Value t190826[] = {add(add(X_85939, Value(a2_85947)), Value(0.45)), Value((num(add(X_85939, Value(b_85948))) - 0.75)), add(d_85940, Value(0.2)), Value((num(D10_85943) - 0.2)), Value(h4_85946), Value(h4_85946), c2_85941}; invoke(t190825, NM(445), SITE(125696), t190826, uint32_t(7)); }); });
(void)({ const Value t190827 = self; ({ const Value t190828[] = {listed({listed({add(X_85939, Value(b_85948)), Value(y_85945), add(d_85940, Value(0.08))}), listed({add(X_85939, Value(b_85948)), Value(y_85945), Value((num(D10_85943) - 0.08))}), listed({Value((num(add(X_85939, Value(b_85948))) - 0.75)), Value(h4_85946), Value((num(D10_85943) - 0.2))}), listed({Value((num(add(X_85939, Value(b_85948))) - 0.75)), Value(h4_85946), add(d_85940, Value(0.2))})}), get(G.C2_3670, NM(296), SITE(125697))}; invoke(t190827, NM(801), SITE(125698), t190828, uint32_t(2)); }); });
(void)({ const Value t190829 = self; ({ const Value t190830[] = {listed({listed({add(X_85939, Value(a2_85947)), Value(y_85945), add(d_85940, Value(0.08))}), listed({add(X_85939, Value(a2_85947)), Value(y_85945), Value((num(D10_85943) - 0.08))}), listed({add(add(X_85939, Value(a2_85947)), Value(0.45)), Value(h4_85946), Value((num(D10_85943) - 0.2))}), listed({add(add(X_85939, Value(a2_85947)), Value(0.45)), Value(h4_85946), add(d_85940, Value(0.2))})}), get(G.C2_3670, NM(296), SITE(125699))}; invoke(t190829, NM(801), SITE(125700), t190830, uint32_t(2)); }); });
(void)({ const Value t190831 = self; ({ const Value t190832[] = {listed({add(X_85939, Value(0.85)), Value((num(add(X_85939, Value(L3_85944))) - 0.85))}), Value((num(d_85940) - 0.03)), Value(0.32)}; invoke(t190831, NM(1470), SITE(125701), t190832, uint32_t(3)); }); });
return undefined;
}
// P15 110849
Value f14401(Value L3_87096, Value col_87097, double al_87098, Value c2_87085, double k_87090) { 
(void)({ const double t193770 = al_87098; set(c2_87085, NM(30), Value(t193770), SITE(127205)); t193770; });
(void)({ const Value t193771 = col_87097; set(c2_87085, NM(27), t193771, SITE(127206)); t193771; });
(void)({ const Value t193772 = c2_87085; invoke(t193772, NM(180), SITE(127207), nullptr, uint32_t(0)); });
for (Walk t193773(L3_87096); t193773.next();) { Value o_87099 = t193773.now();
{
(void)({ const Value t193774 = o_87099; ({ const Value t193775[] = {Value(function(w14402, "", 2, {c2_87085, Value(k_87090)}, 2))}; invoke(t193774, NM(21), SITE(127208), t193775, uint32_t(1)); }); });
(void)({ const Value t193776 = c2_87085; invoke(t193776, NM(185), SITE(127209), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t193777 = c2_87085; invoke(t193777, NM(182), SITE(127210), nullptr, uint32_t(0)); });
(void)({ const double t193778 = 1.0; set(c2_87085, NM(30), Value(t193778), SITE(127211)); t193778; });
return undefined;
}
// function 111353
Value w14502(const Call& c) { (void)c;     Value p_87632 = c[0]; Value q2_87633 = c[1]; 
return Value((num(p_87632) - num(q2_87633)));
}
// function 111659
Value w14571(const Call& c) { (void)c;   const Value h4_88031 = c.fn->held_()[0];  Value s2_88049 = c[0]; 
return Value((less(s2_88049, add(get(h4_88031, NM(126), SITE(128114)), Value(12.0)), 1) && less(s2_88049, Value((num(get(h4_88031, NM(127), SITE(128115))) - 12.0)), 0)));
}
// gather 112155
Value w14678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D10_88542 = construct(global(NM(423), SITE(128750)), nullptr, uint32_t(0)); Value q2_88543 = get(self, NM(726), SITE(128751));
(void)({ const Value t195927 = f3448(q2_88543); set(self, NM(3231), t195927, SITE(128752)); t195927; });
(void)({ const Value t195929 = ({ const Value t195928[] = {q2_88543}; call(G.lockFolk_3118, undefined, t195928, uint32_t(1)); }); set(self, NM(2265), t195929, SITE(128753)); t195929; });
for (Walk t195930(get(self, NM(3231), SITE(128754))); t195930.next();) { Value e_88553 = t195930.now();
(void)({ Value t195931 = get(e_88553, NM(214), SITE(128755)); f14679(t195931, 12.0, 0.0, 6.2, 33.0, get(e_88553, NM(297), SITE(128756)), undefined, D10_88542); });
}
for (Walk t195932(get(self, NM(2265), SITE(128757))); t195932.next();) { Value e_88554 = t195932.now();
(void)({ Value t195933 = get(e_88554, NM(214), SITE(128758)); f14679(t195933, 2.4, 0.1, 2.5, 58.0, get(e_88554, NM(297), SITE(128759)), undefined, D10_88542); });
}
if (equal(get(q2_88543, NM(57), SITE(128760)), TX(349))) {
{ Box* i_88555 = box(Value(0.0));
for (bool t195934 = false;; t195934 = true) { if (t195934) { i_88555 = box(i_88555->v); (i_88555->v = Value((num(i_88555->v) + 1.0)));
 } if (!less(i_88555->v, Value(6.0), 0)) break;
(void)({ Value t195935 = add(TX(8960), i_88555->v); f14679(t195935, 12.0, 0.0, 3.2, 13.0, Value(function(w14680, "", 1, {Value(reinterpret_cast<uint64_t>(i_88555), 0)}, 2)), Value(true), D10_88542); });
} }
}

(void)f14679(TX(8961), 6.4, 0.0, 1.05, 44.0, f14681(6.4, 1.05, ({ const Value t195936 = get(q2_88543, NM(65), SITE(128761)); invoke(t195936, NM(1601), SITE(128762), nullptr, uint32_t(0)); }), undefined), undefined, D10_88542);
(void)f14679(TX(8962), 3.6, 0.0, 0.52, 60.0, f14681(3.6, 0.52, (truthy(get(q2_88543, NM(115), SITE(128763))) ? TX(8963) : TX(8964)), undefined), undefined, D10_88542);
(void)({ const Value t195937 = get(q2_88543, NM(1622), SITE(128764)); ({ const Value t195938[] = {Value(function(w14683, "", 2, {D10_88542}, 2))}; invoke(t195937, NM(21), SITE(128765), t195938, uint32_t(1)); }); });
return D10_88542;
}
// leafy_ 112254
Value w14704(const Call& c) { (void)c;     Value c2_88674 = c[0]; 
return ({ const Value t196069 = ({ const Value t196067 = c2_88674; !truthy(t196067) ? t196067 : Value(({ Value t196066 = element(c2_88674, 1.0); less(t196066, Value((num(element(c2_88674, 0.0)) * 1.005)), 1); })); }); !truthy(t196069) ? t196069 : Value(({ Value t196068 = element(c2_88674, 1.0); less(t196068, Value((num(element(c2_88674, 2.0)) * 1.12)), 1); })); });
}
// hips 112785
Value w14730(const Call& c) { (void)c;     Value r_88774 = c[0]; Value right_88775 = c[1]; 
return Value(({ Value t196258 = (truthy(right_88775) ? get(r_88774, NM(1772), SITE(129013)) : get(r_88774, NM(215), SITE(129014))); less(t196258, Value(Jmin((0.34 * num(get(r_88774, NM(203), SITE(129015)))), 1.7)), 1); }));
}
// go 113775
Value w14773(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t196345 = 3.4; set(self, NM(78), Value(t196345), SITE(129086)); t196345; });
(void)({ const double t196346 = 1.5; set(self, NM(143), Value(t196346), SITE(129087)); t196346; });
(void)({ const double t196347 = 0.0; set(self, NM(153), Value(t196347), SITE(129088)); t196347; });
(void)({ const Value t196348 = null; set(self, NM(794), t196348, SITE(129089)); t196348; });
(void)({ const double t196349 = 0.0; set(self, NM(132), Value(t196349), SITE(129090)); t196349; });
return undefined;
}
// rowAt 116115
Value w14904(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89392 = c[0]; Value side7_89393 = c[1]; Value j_89394 = c[2]; 
double n3_89395 = (less(side7_89393, Value(0.0), 0) ? 0.0 : 1.0);
Value h4_89396 = element(element(get(q2_89392, NM(203), SITE(130074)), n3_89395), j_89394);
if (!equal(h4_89396, ({ 0.0; undefined; }))) {
return h4_89396;
}
if (truthy(({ const Value t197720 = get(q2_89392, NM(608), SITE(130075)); !truthy(t197720) ? t197720 : Value(less(j_89394, get(q2_89392, NM(363), SITE(130076)), 3)); }))) {
{
Value y02_89404 = ({ const Value t197721 = self; ({ const Value t197722[] = {get(q2_89392, NM(608), SITE(130077)), side7_89393, j_89394}; invoke(t197721, NM(3267), SITE(130078), t197722, uint32_t(3)); }); }); Value y12_89405 = ({ const Value t197723 = self; ({ const Value t197724[] = {get(q2_89392, NM(609), SITE(130079)), side7_89393, j_89394}; invoke(t197723, NM(3267), SITE(130080), t197724, uint32_t(3)); }); });
(void)({ const Value t197726 = q2_89392; Value t197725 = get(t197726, NM(254), SITE(130081)); if (!truthy(t197725)) { t197725 = ({ const Value t197727 = self; ({ const Value t197728[] = {get(q2_89392, NM(78), SITE(130083)), get(q2_89392, NM(581), SITE(130084))}; invoke(t197727, NM(194), SITE(130085), t197728, uint32_t(2)); }); }); set(t197726, NM(254), t197725, SITE(130082)); } t197725; });
(void)({ Value t197731 = element(get(q2_89392, NM(158), SITE(130091)), n3_89395); ({ const Value t197730 = ({ const Value t197729[] = {element(element(get(get(q2_89392, NM(608), SITE(130086)), NM(158), SITE(130087)), n3_89395), j_89394), element(element(get(get(q2_89392, NM(609), SITE(130088)), NM(158), SITE(130089)), n3_89395), j_89394), get(q2_89392, NM(569), SITE(130090))}; call(G.mix3_257, undefined, t197729, uint32_t(3)); }); put(t197731, j_89394, t197730); t197730; }); });
return ({ Value t197734 = element(get(q2_89392, NM(203), SITE(130093)), n3_89395); ({ const Value t197733 = ({ const Value t197732[] = {y02_89404, y12_89405, get(q2_89392, NM(569), SITE(130092))}; call(G.mix3_257, undefined, t197732, uint32_t(3)); }); put(t197734, j_89394, t197733); t197733; }); });
}
}
if (truthy(({ const Value t197735 = get(q2_89392, NM(516), SITE(130094)); !truthy(t197735) ? t197735 : element(G.MORE_3968, j_89394); }))) {
{
const Value t197736 = listOf(element(G.MORE_3968, j_89394)); Value a2_89406 = element(t197736, 0.0); Value b_89407 = element(t197736, 1.0); Value u_89408 = element(t197736, 2.0); Value y02_89409 = ({ const Value t197737 = self; ({ const Value t197738[] = {q2_89392, side7_89393, a2_89406}; invoke(t197737, NM(3267), SITE(130095), t197738, uint32_t(3)); }); }); Value y12_89410 = ({ const Value t197739 = self; ({ const Value t197740[] = {q2_89392, side7_89393, b_89407}; invoke(t197739, NM(3267), SITE(130096), t197740, uint32_t(3)); }); });
(void)({ Value t197743 = element(get(q2_89392, NM(158), SITE(130099)), n3_89395); ({ const Value t197742 = ({ const Value t197741[] = {element(element(get(q2_89392, NM(158), SITE(130097)), n3_89395), a2_89406), element(element(get(q2_89392, NM(158), SITE(130098)), n3_89395), b_89407), u_89408}; call(G.mix3_257, undefined, t197741, uint32_t(3)); }); put(t197743, j_89394, t197742); t197742; }); });
return ({ Value t197746 = element(get(q2_89392, NM(203), SITE(130100)), n3_89395); ({ const Value t197745 = ({ const Value t197744[] = {y02_89409, y12_89410, u_89408}; call(G.mix3_257, undefined, t197744, uint32_t(3)); }); put(t197746, j_89394, t197745); t197745; }); });
}
}
Value p_89397 = ({ const Value t197748 = q2_89392; Value t197747 = get(t197748, NM(254), SITE(130101)); if (!truthy(t197747)) { t197747 = ({ const Value t197749 = self; ({ const Value t197750[] = {get(q2_89392, NM(78), SITE(130103)), get(q2_89392, NM(581), SITE(130104))}; invoke(t197749, NM(194), SITE(130105), t197750, uint32_t(2)); }); }); set(t197748, NM(254), t197747, SITE(130102)); } t197747; }); Value cut3_89398 = ((equal(j_89394, Value(2.0)) && !truthy(get(self, NM(351), SITE(130108)))) ? ({ const Value t197751[] = {get(self, NM(4), SITE(130106)), get(p_89397, NM(78), SITE(130107))}; call(G.front4_3635, undefined, t197751, uint32_t(2)); }) : null); Value d_89399 = (!equal(cut3_89398, null) ? ({ const Value t197752[] = {cut3_89398}; call(G.wing_3634, undefined, t197752, uint32_t(1)); }) : element(get(q2_89392, NM(1006), SITE(130109)), j_89394)); Value e_89400 = (less(side7_89393, Value(0.0), 0) ? get(p_89397, NM(1698), SITE(130110)) : get(p_89397, NM(1699), SITE(130111)));
(void)({ Value t197755 = element(get(q2_89392, NM(158), SITE(130112)), n3_89395); ({ const double t197754 = std::fabs(num(({ const Value t197753[] = {p_89397, Value((num(side7_89393) * num(add(e_89400, d_89399))))}; call(G.bow2_3475, undefined, t197753, uint32_t(2)); }))); put(t197755, j_89394, Value(t197754)); t197754; }); });
Value M7_89401 = ({ const Value t197760 = get(self, NM(351), SITE(130113)); !truthy(t197760) ? t197760 : (({ Value t197759 = get(q2_89392, NM(1338), SITE(130120)); equal(t197759, ({ 0.0; undefined; })); }) ? ({ const Value t197758 = ({ const Value t197756 = get(self, NM(351), SITE(130114)); ({ const Value t197757[] = {get(p_89397, NM(78), SITE(130115)), get(p_89397, NM(78), SITE(130116))}; invoke(t197756, NM(218), SITE(130117), t197757, uint32_t(2)); }); }); set(q2_89392, NM(1338), t197758, SITE(130118)); t197758; }) : get(q2_89392, NM(1338), SITE(130119))); }); Value z_89402 = ({ const Value t197761 = self; ({ const Value t197762[] = {p_89397, Value((num(side7_89393) * num(add(e_89400, d_89399))))}; invoke(t197761, NM(1707), SITE(130121), t197762, uint32_t(2)); }); });
Value y_89403 = (truthy(({ const bool t197767 = (less(j_89394, Value(2.0), 0) && !truthy(({ const Value t197765[] = {get(self, NM(4), SITE(130124)), get(p_89397, NM(78), SITE(130125))}; call(G.at9_3533, undefined, t197765, uint32_t(2)); }))); !t197767 ? Value(t197767) : ({ const Value t197766 = M7_89401; truthy(t197766) ? t197766 : Value(!truthy(get(p_89397, NM(1710), SITE(130126)))); }); })) ? Value((num(get(p_89397, NM(221), SITE(130122))) - 0.02)) : ({ const Value t197763 = self; ({ const Value t197764[] = {q2_89392, side7_89393, j_89394, p_89397, add(e_89400, d_89399), z_89402}; invoke(t197763, NM(695), SITE(130123), t197764, uint32_t(6)); }); }));
if (truthy(M7_89401)) {
(void)(y_89403 = (truthy(get(p_89397, NM(1710), SITE(130131))) ? ({ const Value t197768 = get(self, NM(351), SITE(130127)); ({ const Value t197769[] = {M7_89401, p_89397, z_89402, d_89399, y_89403}; invoke(t197768, NM(1385), SITE(130128), t197769, uint32_t(5)); }); }) : ({ const Value t197770 = get(self, NM(351), SITE(130129)); ({ const Value t197771[] = {M7_89401, p_89397, d_89399, y_89403}; invoke(t197770, NM(408), SITE(130130), t197771, uint32_t(4)); }); })));
}
if (truthy(({ const bool t197772 = less(get(q2_89392, NM(265), SITE(130132)), Value(0.0), 1); !t197772 ? Value(t197772) : element(G.MORE_3968, j_89394); }))) {
{
const Value t197773 = listOf(element(G.MORE_3968, j_89394)); Value a2_89411 = element(t197773, 0.0); Value b_89412 = element(t197773, 1.0); Value u_89413 = element(t197773, 2.0);
(void)(y_89403 = ({ const Value t197774[] = {y_89403, ({ const Value t197775[] = {({ const Value t197776 = self; ({ const Value t197777[] = {q2_89392, side7_89393, a2_89411}; invoke(t197776, NM(3267), SITE(130133), t197777, uint32_t(3)); }); }), ({ const Value t197778 = self; ({ const Value t197779[] = {q2_89392, side7_89393, b_89412}; invoke(t197778, NM(3267), SITE(130134), t197779, uint32_t(3)); }); }), u_89413}; call(G.mix3_257, undefined, t197775, uint32_t(3)); }), get(q2_89392, NM(265), SITE(130135))}; call(G.mix3_257, undefined, t197774, uint32_t(3)); }));
(void)({ Value t197783 = element(get(q2_89392, NM(158), SITE(130140)), n3_89395); ({ const Value t197782 = ({ const Value t197780[] = {element(element(get(q2_89392, NM(158), SITE(130136)), n3_89395), j_89394), ({ const Value t197781[] = {element(element(get(q2_89392, NM(158), SITE(130137)), n3_89395), a2_89411), element(element(get(q2_89392, NM(158), SITE(130138)), n3_89395), b_89412), u_89413}; call(G.mix3_257, undefined, t197781, uint32_t(3)); }), get(q2_89392, NM(265), SITE(130139))}; call(G.mix3_257, undefined, t197780, uint32_t(3)); }); put(t197783, j_89394, t197782); t197782; }); });
}
}
return ({ Value t197785 = element(get(q2_89392, NM(203), SITE(130141)), n3_89395); ({ const Value t197784 = y_89403; put(t197785, j_89394, t197784); t197784; }); });
}
// W9 116584
Value f14979(Value e_89880, Value ctx_89734, Value side7_89727) { 
return listed({({ const Value t198809 = ctx_89734; ({ const Value t198810[] = {e_89880}; invoke(t198809, NM(7), SITE(131050), t198810, uint32_t(1)); }); }), Value((num(side7_89727) * num(get(e_89880, NM(139), SITE(131051)))))});
}
// signal 116962
Value w15049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_90188 = c[0]; Value i_90189 = c[1]; Value at15_90190 = c[2]; Value out10_90191 = c[3]; 
Value p_90192 = ({ const Value t199319 = self; ({ const Value t199320[] = {Value((num(get(i_90189, NM(78), SITE(131470))) - 1.0)), out10_90191}; invoke(t199319, NM(194), SITE(131471), t199320, uint32_t(2)); }); });
for (Walk t199321(listed({listed({add(({ Value t199323 = get(p_90192, NM(1699), SITE(131472)); add(t199323, Value(G.KERB_1327)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t199324 = (-num(get(p_90192, NM(1698), SITE(131473)))); (t199324 - G.KERB_1327); }) - 0.07)), Value((-1.0))})})); t199321.next();) { const Value t199322 = listOf(t199321.now()); Value o_90193 = element(t199322, 0.0); Value dir_90194 = element(t199322, 1.0);
{
(void)({ const Value t199325 = self; ({ const Value t199326[] = {L3_90188, p_90192, at15_90190, o_90193, Value(0.14), Value(5.4), Value(0.14), G.DARK10_3973}; invoke(t199325, NM(1031), SITE(131474), t199326, uint32_t(8)); }); });
(void)({ const Value t199327 = self; ({ const Value t199328[] = {L3_90188, p_90192, at15_90190, Value((num(o_90193) - (Jsign(num(o_90193)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK10_3973, Value(5.3)}; invoke(t199327, NM(1031), SITE(131475), t199328, uint32_t(9)); }); });
(void)({ const Value t199329 = self; ({ const Value t199330[] = {L3_90188, p_90192, at15_90190, Value((num(o_90193) - (Jsign(num(o_90193)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t199329, NM(1031), SITE(131476), t199330, uint32_t(9)); }); });
if (less(dir_90194, Value(0.0), 1)) {
(void)({ const Value t199333 = ({ const Value t199332 = out10_90191; Value t199331 = get(t199332, NM(3288), SITE(131477)); if (!truthy(t199331)) { t199331 = Value(array()); set(t199332, NM(3288), t199331, SITE(131478)); } t199331; }); ({ const Value t199334[] = {made(SHAPE(2084), {i_90189, listed({({ const Value t199335[] = {p_90192, Value((num(o_90193) - 2.9)), add(get(p_90192, NM(221), SITE(131479)), Value(5.6))}; call(at15_90190, undefined, t199335, uint32_t(3)); }), ({ const Value t199336[] = {p_90192, Value((num(o_90193) - 2.9)), add(get(p_90192, NM(221), SITE(131480)), Value(5.27))}; call(at15_90190, undefined, t199336, uint32_t(3)); }), ({ const Value t199337[] = {p_90192, Value((num(o_90193) - 2.9)), add(get(p_90192, NM(221), SITE(131481)), Value(4.94))}; call(at15_90190, undefined, t199337, uint32_t(3)); })})})}; invoke(t199333, NM(2), SITE(131482), t199334, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 117441
Value w15133(const Call& c) { (void)c;   const Value i_90627 = c.fn->held_()[0];  Value p2_90688 = c[0]; 
return (less(get(i_90627, NM(115), SITE(132785)), Value(0.0), 0) ? Value(({ double t200541 = (-num(get(p2_90688, NM(1698), SITE(132781)))); (t200541 - num(({ const Value t200540 = get(i_90627, NM(706), SITE(132782)); truthy(t200540) ? t200540 : Value(11.0); }))); })) : ({ Value t200543 = get(p2_90688, NM(1699), SITE(132783)); add(t200543, ({ const Value t200542 = get(i_90627, NM(706), SITE(132784)); truthy(t200542) ? t200542 : Value(11.0); })); }));
}
// function 117886
Value w15185(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_91154 = c[0]; 
return ({ const Value t201167 = self; ({ const Value t201168[] = {k_91154}; invoke(t201167, NM(2333), SITE(133436), t201168, uint32_t(1)); }); });
}
// pane5 120513
Value w15344(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91734 = c[0]; Value d_91735 = c[1]; Value y02_91736 = c[2]; Value y12_91737 = c[3]; Value t202905 = c[4]; if (t202905.undef()) t202905 = Value(1.2); Value f3_91738 = t202905; 
(void)({ const Value t202906 = P15_91734; ({ const Value t202907[] = {d_91735, Value((2.0 * num(f3_91738))), TX(242), Value(1.0)}; invoke(t202906, NM(570), SITE(134685), t202907, uint32_t(4)); }); });
(void)({ const Value t202908 = P15_91734; ({ const Value t202909[] = {d_91735, y02_91736, y12_91737, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_4035})})}; invoke(t202908, NM(1869), SITE(134686), t202909, uint32_t(4)); }); });
return undefined;
}
// back 121374
Value w15402(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91895 = c[0]; 
(void)({ const Value t203870 = P15_91895; ({ const Value t203871[] = {({ const Value t203872[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx2_4025, undefined, t203872, uint32_t(5)); }), Value(0.8), TX(2576), Value(0.8)}; invoke(t203870, NM(204), SITE(134953), t203871, uint32_t(4)); }); });
(void)({ const Value t203873 = P15_91895; ({ const Value t203874[] = {({ const Value t203875[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx2_4025, undefined, t203875, uint32_t(5)); }), TX(2581)}; invoke(t203873, NM(127), SITE(134954), t203874, uint32_t(2)); }); });
(void)({ const Value t203876[] = {P15_91895, Value(20.0), Value(104.0), Value(36.0), TX(2603)}; call(G.spare_4071, undefined, t203876, uint32_t(5)); });
(void)({ const Value t203877[] = {P15_91895, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(9111), Value(true), Value(1.2), TX(2581)}; call(G.lam_7252, undefined, t203877, uint32_t(6)); });
(void)({ const Value t203878 = P15_91895; ({ const Value t203879[] = {({ const Value t203880[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx2_4025, undefined, t203880, uint32_t(5)); }), TX(2581)}; invoke(t203878, NM(202), SITE(134955), t203879, uint32_t(2)); }); });
(void)({ const Value t203881[] = {P15_91895, Value(92.0), TX(2597), Value((-46.0))}; call(G.plate5_7256, undefined, t203881, uint32_t(4)); });
(void)({ const Value t203882 = P15_91895; ({ const Value t203883[] = {({ const Value t203884[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx2_4025, undefined, t203884, uint32_t(5)); }), TX(2602), Value(0.8)}; invoke(t203882, NM(202), SITE(134956), t203883, uint32_t(3)); }); });
(void)({ const Value t203885 = P15_91895; ({ const Value t203886[] = {TX(9120), Value(2.6), TX(2581), Value(1.0)}; invoke(t203885, NM(204), SITE(134957), t203886, uint32_t(4)); }); });
(void)({ const Value t203887[] = {P15_91895, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe2_4040, undefined, t203887, uint32_t(4)); });
return undefined;
}
// face 121493
Value w15410(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91916 = c[0]; 
(void)({ const Value t204053 = P15_91916; ({ const Value t204054[] = {({ const Value t204055[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx2_4025, undefined, t204055, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t204053, NM(202), SITE(135006), t204054, uint32_t(3)); }); });
(void)({ const Value t204056 = P15_91916; ({ const Value t204057[] = {({ const Value t204058[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx2_4025, undefined, t204058, uint32_t(4)); }), TX(2632), Value(0.6)}; invoke(t204056, NM(202), SITE(135007), t204057, uint32_t(3)); }); });
return undefined;
}
// nose 122946
Value w15524(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92176 = c[0]; 
(void)({ const Value t205427 = P15_92176; ({ const Value t205428[] = {({ const Value t205429[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx2_4025, undefined, t205429, uint32_t(4)); }), TX(242), Value(0.3)}; invoke(t205427, NM(202), SITE(135413), t205428, uint32_t(3)); }); });
(void)f4945(P15_92176, made(SHAPE(2142), {Value(124.0), Value(42.0), Value(386.0), TX(9), TX(2632), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(2603), listed({Value(42.0), Value(106.0), TX(2603)}), ({ const Value t205430[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair2_4110, undefined, t205430, uint32_t(5)); }), Value(1.0)}));
for (Walk t205431(listed({Value(30.0), Value(60.0), Value(90.0)})); t205431.next();) { Value x_92177 = t205431.now();
(void)({ const Value t205432 = P15_92176; ({ const Value t205433[] = {({ const Value t205434[] = {Value((num(x_92177) - 5.0)), Value(374.0), add(x_92177, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx2_4025, undefined, t205434, uint32_t(5)); }), TX(365)}; invoke(t205432, NM(127), SITE(135414), t205433, uint32_t(2)); }); });
}
return undefined;
}
// first 123072
Value w15535(const Call& c) { (void)c;     Value P15_92204 = c[0]; 
(void)f4955(P15_92204);
return undefined;
}
// tyre 123361
Value w15553(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92247 = c[0]; Value r_92248 = c[1]; Value w_92249 = c[2]; Value t205931 = c[3]; if (t205931.undef()) t205931 = Value(0.0); Value y_92250 = t205931; 
Value d_92251 = ({ const Value t205932[] = {Value(((-num(w_92249)) / 2.0)), y_92250, Value((num(w_92249) / 2.0)), add(y_92250, Value((2.0 * num(r_92248)))), Value((num(w_92249) * 0.45))}; call(G.bx2_4025, undefined, t205932, uint32_t(5)); });
(void)({ const Value t205933 = P15_92247; ({ const Value t205934[] = {d_92251, TX(2621)}; invoke(t205933, NM(202), SITE(135576), t205934, uint32_t(2)); }); });
(void)({ const Value t205935 = P15_92247; ({ const Value t205936[] = {d_92251, Value(((-num(w_92249)) / 2.0)), Value((num(w_92249) / 2.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t205935, NM(1868), SITE(135577), t205936, uint32_t(4)); }); });
if (less(w_92249, Value(8.0), 1)) {
{ double i_92252 = 1.0;
for (; (i_92252 < 9.0); (i_92252 = (i_92252 + 1.0))) {
(void)({ const Value t205938 = P15_92247; ({ const Value t205939[] = {glue({TX(260), Value((num(w_92249) * 0.12)), TX(1), add(y_92250, Value((({ double t205940 = (num(r_92248) * 2.0); (t205940 * i_92252); }) / 9.0))), TX(241), Value((num(w_92249) * 0.42)), TX(1), add(add(y_92250, Value((({ double t205941 = (num(r_92248) * 2.0); (t205941 * i_92252); }) / 9.0))), Value(4.0))}), Value(0.8), TX(242), Value(0.7)}; invoke(t205938, NM(570), SITE(135578), t205939, uint32_t(4)); }); });
} }
}
return undefined;
}
// flat8 123425
Value w15562(const Call& c) { (void)c;     Value q2_92294 = c[0]; 
return ({ Obj* t206039 = object(7); t206039->put(NM(4), get(q2_92294, NM(4), SITE(135620))); t206039->put(NM(203), get(q2_92294, NM(203), SITE(135621))); t206039->put(NM(812), ({ const Value t206040 = get(q2_92294, NM(812), SITE(135622)); truthy(t206040) ? t206040 : Value(100.0); })); t206039->put(NM(573), Value(true)); copyInto(t206039, ({ const Value t206041 = get(q2_92294, NM(1652), SITE(135623)); truthy(t206041) ? t206041 : Value(object()); })); t206039->put(NM(727), get(q2_92294, NM(727), SITE(135624))); t206039->put(NM(387), get(q2_92294, NM(387), SITE(135625))); Value{t206039}; });
}
// front 123540
Value w15568(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92312 = c[0]; 
Value c2_92313 = ({ const Value t206220[] = {Value(26.0), Value(48.0), Value(48.0), Value(84.0), Value(4.0)}; call(G.bx2_4025, undefined, t206220, uint32_t(5)); });
(void)({ const Value t206221 = P15_92312; ({ const Value t206222[] = {c2_92313, TX(387)}; invoke(t206221, NM(127), SITE(135695), t206222, uint32_t(2)); }); });
(void)({ const Value t206223 = P15_92312; ({ const Value t206224[] = {c2_92313, Value(48.0), Value(84.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(1.0), TX(242), Value(0.15)})})}; invoke(t206223, NM(1869), SITE(135696), t206224, uint32_t(4)); }); });
(void)({ const Value t206225[] = {P15_92312, listed({Value(21.0), Value(137.0)}), listed({Value(37.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_4127}; call(G.arm_4130, undefined, t206225, uint32_t(5)); });
(void)({ const Value t206226[] = {P15_92312, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(70.0)}), listed({Value(25.0), Value(40.0)}), G.LEA_4127}; call(G.leg_4129, undefined, t206226, uint32_t(5)); });
(void)({ const Value t206227[] = {P15_92312, Value(86.0), Value(143.0), Value(17.0), Value(24.0), G.LEA_4127}; call(G.trunk2_4131, undefined, t206227, uint32_t(6)); });
if (!truthy(get(get(P15_92312, NM(143), SITE(135697)), NM(720), SITE(135698)))) {
(void)({ const Value t206228 = P15_92312; ({ const Value t206229[] = {TX(9247), Value(0.8), TX(242), Value(0.7)}; invoke(t206228, NM(204), SITE(135699), t206229, uint32_t(4)); }); });
}
(void)({ const Value t206230 = P15_92312; ({ const Value t206231[] = {({ const Value t206232[] = {Value(26.0), Value(48.0), Value(11.0), Value(8.0)}; call(G.ov2_4026, undefined, t206232, uint32_t(4)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t206230, NM(127), SITE(135700), t206231, uint32_t(2)); }); });
(void)({ const Value t206233 = P15_92312; ({ const Value t206234[] = {({ const Value t206235[] = {Value(26.0), Value(48.0), Value(8.0), Value(5.6)}; call(G.ov2_4026, undefined, t206235, uint32_t(4)); }), Value(1.0), TX(242), Value(0.7)}; invoke(t206233, NM(570), SITE(135701), t206234, uint32_t(4)); }); });
(void)({ const Value t206236[] = {P15_92312, Value(33.0), Value(13.0)}; call(G.tyre_4126, undefined, t206236, uint32_t(3)); });
(void)({ const Value t206237 = P15_92312; ({ const Value t206238[] = {TX(9248), Value(4.8), TX(2602), Value(1.0)}; invoke(t206237, NM(570), SITE(135702), t206238, uint32_t(4)); }); });
(void)({ const Value t206239 = P15_92312; ({ const Value t206240[] = {TX(9249), Value(1.2), TX(242), Value(0.4)}; invoke(t206239, NM(570), SITE(135703), t206240, uint32_t(4)); }); });
(void)({ const Value t206241 = P15_92312; ({ const Value t206242[] = {({ const Value t206243[] = {Value(6.9), Value(20.0), Value(8.1), Value(46.0), Value(0.5)}; call(G.bx2_4025, undefined, t206243, uint32_t(5)); }), TX(2619)}; invoke(t206241, NM(127), SITE(135704), t206242, uint32_t(2)); }); });
(void)({ const Value t206244 = P15_92312; ({ const Value t206245[] = {({ const Value t206246[] = {Value(11.0), Value(21.0), Value(14.4), Value(29.0), Value(1.0)}; call(G.bx2_4025, undefined, t206246, uint32_t(5)); }), TX(2581)}; invoke(t206244, NM(127), SITE(135705), t206245, uint32_t(2)); }); });
(void)({ const Value t206247 = P15_92312; ({ const Value t206248[] = {TX(9250), TX(387)}; invoke(t206247, NM(202), SITE(135706), t206248, uint32_t(2)); }); });
(void)({ const Value t206249[] = {P15_92312, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars3_4137, undefined, t206249, uint32_t(4)); });
Value f3_92314 = ({ const Value t206250[] = {listed({Value((-13.0)), Value(78.0), Value(5.0)}), listed({Value(13.0), Value(78.0), Value(5.0)}), listed({Value(31.0), Value(96.0), Value(8.0)}), listed({Value(25.0), Value(116.0), Value(8.0)}), listed({Value((-25.0)), Value(116.0), Value(8.0)}), listed({Value((-31.0)), Value(96.0), Value(8.0)})}; call(G.pp_4024, undefined, t206250, uint32_t(6)); });
(void)({ const Value t206251 = P15_92312; ({ const Value t206252[] = {f3_92314, TX(387)}; invoke(t206251, NM(202), SITE(135707), t206252, uint32_t(2)); }); });
(void)({ const Value t206253 = P15_92312; ({ const Value t206254[] = {f3_92314, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_4033, Value(0.4)}), listed({Value(0.5), G.SH_4033, Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t206253, NM(266), SITE(135708), t206254, uint32_t(4)); }); });
(void)({ const Value t206255 = P15_92312; ({ const Value t206256[] = {f3_92314, Value(0.6), TX(2576), Value(0.7)}; invoke(t206255, NM(204), SITE(135709), t206256, uint32_t(4)); }); });
(void)({ const Value t206257 = P15_92312; ({ const Value t206258[] = {({ const Value t206259[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t206259, uint32_t(7)); }), G.SKY3_4035, Value(0.55)}; invoke(t206257, NM(202), SITE(135710), t206258, uint32_t(3)); }); });
(void)({ const Value t206260 = P15_92312; ({ const Value t206261[] = {({ const Value t206262[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t206262, uint32_t(7)); }), Value(112.0), Value(145.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t206260, NM(266), SITE(135711), t206261, uint32_t(4)); }); });
(void)({ const Value t206263 = P15_92312; ({ const Value t206264[] = {({ const Value t206265[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t206265, uint32_t(7)); }), Value(0.8), TX(2581), Value(0.9)}; invoke(t206263, NM(204), SITE(135712), t206264, uint32_t(4)); }); });
(void)({ const Value t206266 = P15_92312; ({ const Value t206267[] = {({ const Value t206268[] = {Value(0.0), Value(98.0), Value(14.0), Value(9.0)}; call(G.ov2_4026, undefined, t206268, uint32_t(4)); }), TX(242)}; invoke(t206266, NM(202), SITE(135713), t206267, uint32_t(2)); }); });
(void)({ const Value t206269 = P15_92312; ({ const Value t206270[] = {TX(212), ({ const Value t206271[] = {listed({Value(1.4), Value(91.0), Value(2.0)}), listed({Value(11.0), Value(94.0), Value(3.0)}), listed({Value(12.0), Value(102.0), Value(4.0)}), listed({Value(1.4), Value(104.0), Value(2.0)})}; call(G.pp_4024, undefined, t206271, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t206269, NM(287), SITE(135714), t206270, uint32_t(3)); }); });
(void)({ const Value t206272 = P15_92312; ({ const Value t206273[] = {TX(1937), ({ const Value t206274[] = {listed({Value(19.0), Value(96.0), Value(2.0)}), listed({Value(28.0), Value(98.0), Value(3.0)}), listed({Value(26.0), Value(105.0), Value(3.0)}), listed({Value(19.0), Value(103.0), Value(2.0)})}; call(G.pp_4024, undefined, t206274, uint32_t(4)); })}; invoke(t206272, NM(287), SITE(135715), t206273, uint32_t(2)); }); });
Value g_92315 = ({ const Value t206275[] = {Value(32.0), Value(100.0), Value(47.0), Value(118.0), Value(4.0)}; call(G.bx2_4025, undefined, t206275, uint32_t(5)); });
(void)({ const Value t206276 = P15_92312; ({ const Value t206277[] = {g_92315, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t206276, NM(127), SITE(135716), t206277, uint32_t(2)); }); });
(void)({ const Value t206278 = P15_92312; ({ const Value t206279[] = {g_92315, Value(100.0), Value(118.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t206278, NM(1869), SITE(135717), t206279, uint32_t(4)); }); });
(void)({ const Value t206280[] = {P15_92312, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(1.0)}; call(G.lid2_4132, undefined, t206280, uint32_t(4)); });
return undefined;
}
// back 123765
Value w15576(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92348 = c[0]; 
Value d_92349 = ({ const Value t206548[] = {Value(48.0), Value(44.0), Value(90.0), Value(46.0), Value(5.0)}; call(G.pan2_4027, undefined, t206548, uint32_t(5)); });
(void)({ const Value t206549 = P15_92348; ({ const Value t206550[] = {d_92349, Value(0.7), TX(2576), Value(0.8)}; invoke(t206549, NM(204), SITE(135840), t206550, uint32_t(4)); }); });
(void)({ const Value t206551 = P15_92348; ({ const Value t206552[] = {d_92349, Value(48.0), Value(90.0), listed({listed({Value(0.0), TX(242), Value(0.14)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t206551, NM(266), SITE(135841), t206552, uint32_t(4)); }); });
(void)({ const Value t206553 = P15_92348; ({ const Value t206554[] = {({ const Value t206555[] = {Value((-62.0)), Value(62.0), Value(62.0), Value(65.0)}; call(G.bx2_4025, undefined, t206555, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t206553, NM(202), SITE(135842), t206554, uint32_t(3)); }); });
(void)({ const Value t206556[] = {P15_92348, listed({listed({Value(50.0), Value(68.0)}), listed({Value(61.0), Value(68.0)}), listed({Value(61.0), Value(90.0)}), listed({Value(50.0), Value(90.0)})}), TX(9281), Value(true), Value(1.6), TX(363)}; call(G.lam_7252, undefined, t206556, uint32_t(6)); });
(void)({ const Value t206557 = P15_92348; ({ const Value t206558[] = {({ const Value t206559[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx2_4025, undefined, t206559, uint32_t(5)); }), TX(363)}; invoke(t206557, NM(202), SITE(135843), t206558, uint32_t(2)); }); });
(void)({ const Value t206560 = P15_92348; ({ const Value t206561[] = {({ const Value t206562[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx2_4025, undefined, t206562, uint32_t(5)); }), Value(30.0), Value(42.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.4), TX(242), Value(0.1)}), listed({Value(0.6), TX(263), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t206560, NM(266), SITE(135844), t206561, uint32_t(4)); }); });
(void)({ const Value t206563 = P15_92348; ({ const Value t206564[] = {({ const Value t206565[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx2_4025, undefined, t206565, uint32_t(5)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t206563, NM(204), SITE(135845), t206564, uint32_t(4)); }); });
(void)({ const Value t206566 = P15_92348; ({ const Value t206567[] = {Value(0.0), Value(54.0), Value(28.0), Value(14.0)}; invoke(t206566, NM(631), SITE(135846), t206567, uint32_t(4)); }); });
for (Walk t206568(listed({Value(16.0), Value(28.0), Value(40.0)})); t206568.next();) { Value x_92350 = t206568.now();
(void)({ const Value t206569 = P15_92348; ({ const Value t206570[] = {({ const Value t206571[] = {x_92350, Value(95.0), Value(2.4)}; call(G.ov2_4026, undefined, t206571, uint32_t(3)); }), (equal(x_92350, Value(28.0)) ? TX(365) : TX(46))}; invoke(t206569, NM(127), SITE(135847), t206570, uint32_t(2)); }); });
}
(void)({ const Value t206572[] = {P15_92348, Value((-34.0)), Value(26.0), Value(2.6)}; call(G.pipe2_4040, undefined, t206572, uint32_t(4)); });
return undefined;
}
// function 127010
Value w15766(const Call& c) { (void)c;   const Value a2_93211 = c.fn->held_()[0]; const Value n3_93218 = c.fn->held_()[1];  Value p_93224 = c[0]; Value i_93225 = c[1]; 
Value q2_93226 = element(a2_93211, Jmax(0.0, (num(i_93225) - 1.0))); Value v_93227 = element(a2_93211, ({ double t212222 = (num(n3_93218) - 1.0); Jmin(t212222, num(add(i_93225, Value(1.0)))); })); double l_93228 = ({ const double t212226 = ({ double t212225 = ({ Value t212223 = element(v_93227, 0.0); (num(t212223) - num(element(q2_93226, 0.0))); }); Jhypot(t212225, ({ Value t212224 = element(v_93227, 1.0); (num(t212224) - num(element(q2_93226, 1.0))); })); }); truthy(t212226) ? t212226 : 1.0; });
return listed({Value((({ Value t212227 = element(v_93227, 0.0); (num(t212227) - num(element(q2_93226, 0.0))); }) / l_93228)), Value((({ Value t212228 = element(v_93227, 1.0); (num(t212228) - num(element(q2_93226, 1.0))); }) / l_93228))});
}
// bonnet 127947
Value w15799(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93414 = c[0]; 
Value b_93415 = ({ const Value t214180[] = {TX(10627)}; call(G.shut_4183, undefined, t214180, uint32_t(1)); });
(void)({ const Value t214181 = P15_93414; ({ const Value t214182[] = {b_93415, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t214181, NM(266), SITE(138418), t214182, uint32_t(4)); }); });
(void)({ const Value t214183 = P15_93414; ({ const Value t214184[] = {({ const Value t214185[] = {TX(10628)}; call(G.run4_4184, undefined, t214185, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t214183, NM(204), SITE(138419), t214184, uint32_t(4)); }); });
(void)({ const Value t214186 = P15_93414; ({ const Value t214187[] = {({ const Value t214188[] = {TX(10629)}; call(G.run4_4184, undefined, t214188, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t214186, NM(204), SITE(138420), t214187, uint32_t(4)); }); });
return undefined;
}
// bonnet 128928
Value w15835(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93577 = c[0]; 
Value s2_93578 = ({ const Value t216157[] = {TX(10987)}; call(G.half2_4181, undefined, t216157, uint32_t(1)); });
(void)({ const Value t216158 = P15_93577; ({ const Value t216159[] = {s2_93578, listed({Value(168.0), Value(186.0), Value(196.0)}), Value(0.1)}; invoke(t216158, NM(202), SITE(139068), t216159, uint32_t(3)); }); });
(void)({ const Value t216160 = P15_93577; ({ const Value t216161[] = {({ const Value t216162[] = {TX(10988)}; call(G.arch2_4182, undefined, t216162, uint32_t(1)); }), Value(0.8), TX(242), Value(0.75)}; invoke(t216160, NM(204), SITE(139069), t216161, uint32_t(4)); }); });
(void)({ const Value t216163 = P15_93577; ({ const Value t216164[] = {({ const Value t216165[] = {TX(10989)}; call(G.run4_4184, undefined, t216165, uint32_t(1)); }), Value(0.5), TX(263), Value(0.3)}; invoke(t216163, NM(204), SITE(139070), t216164, uint32_t(4)); }); });
Value n3_93579 = ({ const Value t216166[] = {TX(10990)}; call(G.half2_4181, undefined, t216166, uint32_t(1)); });
(void)({ const Value t216167 = P15_93577; ({ const Value t216168[] = {n3_93579, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t216167, NM(202), SITE(139071), t216168, uint32_t(2)); }); });
(void)({ const Value t216169 = P15_93577; ({ const Value t216170[] = {n3_93579, Value((-34.0)), Value((-13.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t216169, NM(266), SITE(139072), t216170, uint32_t(4)); }); });
return undefined;
}
// dash 128937
Value w15836(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93580 = c[0]; 
(void)({ const Value t216171 = P15_93580; ({ const Value t216172[] = {({ const Value t216173[] = {TX(10991)}; call(G.run4_4184, undefined, t216173, uint32_t(1)); }), Value(2.0), TX(242), Value(1.0)}; invoke(t216171, NM(570), SITE(139073), t216172, uint32_t(4)); }); });
Value m3_93581 = ({ const Value t216174[] = {TX(10992)}; call(G.shut_4183, undefined, t216174, uint32_t(1)); });
(void)({ const Value t216175 = P15_93580; ({ const Value t216176[] = {m3_93581, TX(242)}; invoke(t216175, NM(127), SITE(139074), t216176, uint32_t(2)); }); });
(void)({ const Value t216177 = P15_93580; ({ const Value t216178[] = {({ const Value t216179[] = {TX(10993)}; call(G.shut_4183, undefined, t216179, uint32_t(1)); }), Value((-21.0)), Value((-8.0)), Value(1.0)}; invoke(t216177, NM(727), SITE(139075), t216178, uint32_t(4)); }); });
(void)({ const Value t216180 = P15_93580; ({ const Value t216181[] = {({ const Value t216182[] = {TX(10994)}; call(G.shut_4183, undefined, t216182, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t216180, NM(127), SITE(139076), t216181, uint32_t(2)); }); });
Value w_93582 = ({ const Value t216183[] = {TX(10995)}; call(G.shut_4183, undefined, t216183, uint32_t(1)); });
(void)({ const Value t216184 = P15_93580; ({ const Value t216185[] = {w_93582}; invoke(t216184, NM(127), SITE(139077), t216185, uint32_t(1)); }); });
(void)({ const Value t216186 = P15_93580; ({ const Value t216187[] = {w_93582, Value((-66.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.6), TX(1850), Value(0.15)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t216186, NM(1869), SITE(139078), t216187, uint32_t(4)); }); });
(void)({ const Value t216188 = P15_93580; ({ const Value t216189[] = {w_93582, Value(0.45), TX(2576), Value(0.7)}; invoke(t216188, NM(570), SITE(139079), t216189, uint32_t(4)); }); });
Value h4_93583 = ({ const Value t216190[] = {TX(10996)}; call(G.half2_4181, undefined, t216190, uint32_t(1)); });
(void)({ const Value t216191 = P15_93580; ({ const Value t216192[] = {h4_93583, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t216191, NM(202), SITE(139080), t216192, uint32_t(2)); }); });
(void)({ const Value t216193 = P15_93580; ({ const Value t216194[] = {h4_93583, Value((-39.0)), Value((-12.6)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.8), TX(263), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t216193, NM(266), SITE(139081), t216194, uint32_t(4)); }); });
(void)({ const Value t216195 = P15_93580; ({ const Value t216196[] = {h4_93583, Value(0.4), TX(242), Value(0.8)}; invoke(t216195, NM(204), SITE(139082), t216196, uint32_t(4)); }); });
(void)({ const Value t216197 = P15_93580; ({ const Value t216198[] = {({ const Value t216199[] = {TX(10997)}; call(G.half2_4181, undefined, t216199, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t216197, NM(202), SITE(139083), t216198, uint32_t(2)); }); });
for (Walk t216200(listed({listed({Value(14.6), Value((-21.0)), TX(2619)}), listed({Value((-14.6)), Value((-21.0)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(15.6), Value((-25.0)), TX(365)}), listed({Value((-15.6)), Value((-25.0)), TX(365)})})); t216200.next();) { const Value t216201 = listOf(t216200.now()); Value x_93586 = element(t216201, 0.0); Value y2_93587 = element(t216201, 1.0); Value q2_93588 = element(t216201, 2.0);
(void)({ const Value t216202 = P15_93580; ({ const Value t216203[] = {({ const Value t216204[] = {x_93586, y2_93587, Value(0.8)}; call(G.ov3_4185, undefined, t216204, uint32_t(3)); }), q2_93588, Value(0.75)}; invoke(t216202, NM(202), SITE(139084), t216203, uint32_t(3)); }); });
}
(void)({ const Value t216205 = P15_93580; ({ const Value t216206[] = {({ const Value t216207[] = {Value((-22.0)), Value((-74.0)), Value(44.0), Value(30.0)}; call(G.box6_4186, undefined, t216207, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t216205, NM(202), SITE(139085), t216206, uint32_t(2)); }); });
Value y_93584 = ({ const Value t216208[] = {TX(10998)}; call(G.half2_4181, undefined, t216208, uint32_t(1)); });
(void)({ const Value t216209 = P15_93580; ({ const Value t216210[] = {y_93584, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t216209, NM(202), SITE(139086), t216210, uint32_t(2)); }); });
(void)({ const Value t216211 = P15_93580; ({ const Value t216212[] = {y_93584, Value((-56.0)), Value((-39.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t216211, NM(266), SITE(139087), t216212, uint32_t(4)); }); });
(void)({ const Value t216213 = P15_93580; ({ const Value t216214[] = {y_93584, Value(0.45), TX(242), Value(0.8)}; invoke(t216213, NM(204), SITE(139088), t216214, uint32_t(4)); }); });
(void)({ const Value t216215 = P15_93580; ({ const Value t216216[] = {({ const Value t216217[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov3_4185, undefined, t216217, uint32_t(3)); }), listed({Value(176.0), Value(134.0), Value(52.0)})}; invoke(t216215, NM(127), SITE(139089), t216216, uint32_t(2)); }); });
(void)({ const Value t216218 = P15_93580; ({ const Value t216219[] = {({ const Value t216220[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov3_4185, undefined, t216220, uint32_t(3)); }), Value((-49.0)), Value((-40.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t216218, NM(1869), SITE(139090), t216219, uint32_t(4)); }); });
(void)({ const Value t216221 = P15_93580; ({ const Value t216222[] = {({ const Value t216223[] = {Value(16.0), Value((-44.4)), Value(2.0)}; call(G.ov3_4185, undefined, t216223, uint32_t(3)); }), listed({Value(40.0), Value(70.0), Value(130.0)})}; invoke(t216221, NM(127), SITE(139091), t216222, uint32_t(2)); }); });
(void)({ const Value t216224 = P15_93580; ({ const Value t216225[] = {({ const Value t216226[] = {Value(0.0), Value((-47.0)), Value(3.0)}; call(G.ov3_4185, undefined, t216226, uint32_t(3)); }), TX(2602)}; invoke(t216224, NM(202), SITE(139092), t216225, uint32_t(2)); }); });
(void)({ const Value t216227 = P15_93580; ({ const Value t216228[] = {({ const Value t216229[] = {Value(0.0), Value((-47.0)), Value(2.0)}; call(G.ov3_4185, undefined, t216229, uint32_t(3)); }), TX(242)}; invoke(t216227, NM(202), SITE(139093), t216228, uint32_t(2)); }); });
Value t_93585 = ({ const Value t216230[] = {TX(10999)}; call(G.half2_4181, undefined, t216230, uint32_t(1)); });
(void)({ const Value t216231 = P15_93580; ({ const Value t216232[] = {t_93585}; invoke(t216231, NM(202), SITE(139094), t216232, uint32_t(1)); }); });
(void)({ const Value t216233 = P15_93580; ({ const Value t216234[] = {t_93585, Value((-72.0)), Value((-58.0)), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t216233, NM(266), SITE(139095), t216234, uint32_t(4)); }); });
(void)({ const Value t216235 = P15_93580; ({ const Value t216236[] = {t_93585, Value(0.45), TX(2576), Value(0.7)}; invoke(t216235, NM(204), SITE(139096), t216236, uint32_t(4)); }); });
return undefined;
}
// front 131607
Value w15963(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94253 = c[0]; 
(void)({ const Value t220761 = P15_94253; ({ const Value t220762[] = {Value(69.6), Value(27.5), Value(20.4)}; invoke(t220761, NM(719), SITE(140850), t220762, uint32_t(3)); }); });
(void)({ const Value t220763 = P15_94253; ({ const Value t220764[] = {TX(11922), TX(242)}; invoke(t220763, NM(202), SITE(140851), t220764, uint32_t(2)); }); });
Value O2_94254 = ({ const Value t220765[] = {listed({listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.4), Value(20.2)}), listed({Value(82.4), Value(27.0)}), listed({Value(82.0), Value(35.0)}), listed({Value(83.0), Value(42.0)}), listed({Value(83.4), Value(54.4), Value(1.0)}), listed({Value(82.8), Value(60.0)}), listed({Value(80.6), Value(69.0)}), listed({Value(76.0), Value(77.0)}), listed({Value(71.0), Value(81.6), Value(1.0)}), listed({Value(69.0), Value(90.0)}), listed({Value(63.0), Value(107.0)}), listed({Value(58.0), Value(119.0)}), listed({Value(55.4), Value(125.0)}), listed({Value(50.0), Value(129.4)}), listed({Value(40.0), Value(131.2)}), listed({Value(20.0), Value(132.2)}), listed({Value(0.0), Value(132.3)})})}; call(G.hull5_4264, undefined, t220765, uint32_t(1)); });
(void)({ const Value t220766[] = {P15_94253, O2_94254, Value(83.4), Value(132.3), made(SHAPE(2148), {Value(0.13), Value(0.28)})}; call(G.shell3_4268, undefined, t220766, uint32_t(5)); });
(void)({ const Value t220767[] = {P15_94253, ({ const Value t220768[] = {listed({listed({Value(0.0), Value(85.0)}), listed({Value(40.0), Value(84.6)}), listed({Value(62.6), Value(83.4), Value(1.0)}), listed({Value(64.0), Value(85.4), Value(1.0)}), listed({Value(56.6), Value(108.0)}), listed({Value(51.0), Value(122.0)}), listed({Value(48.0), Value(125.0)}), listed({Value(43.0), Value(126.4)}), listed({Value(0.0), Value(127.4)})})}; call(G.hull5_4264, undefined, t220768, uint32_t(1)); }), ({ const Value t220769[] = {listed({listed({Value(0.0), Value(87.4)}), listed({Value(40.0), Value(87.0)}), listed({Value(60.6), Value(86.0), Value(1.0)}), listed({Value(53.6), Value(107.0)}), listed({Value(48.6), Value(120.0)}), listed({Value(46.0), Value(122.4)}), listed({Value(41.6), Value(123.8)}), listed({Value(0.0), Value(124.8)})})}; call(G.hull5_4264, undefined, t220769, uint32_t(1)); }), Value(86.0), Value(125.0)}; call(G.pane8_4269, undefined, t220767, uint32_t(5)); });
(void)({ const Value t220770 = P15_94253; ({ const Value t220771[] = {TX(11923), Value(1.0), TX(242)}; invoke(t220770, NM(204), SITE(140852), t220771, uint32_t(3)); }); });
(void)({ const Value t220772 = P15_94253; ({ const Value t220773[] = {TX(11924), Value(1.0), TX(242)}; invoke(t220772, NM(204), SITE(140853), t220773, uint32_t(3)); }); });
(void)({ const Value t220774 = P15_94253; ({ const Value t220775[] = {({ const Value t220776[] = {listed({listed({Value(0.0), Value(72.0)}), listed({Value(40.0), Value(72.6)}), listed({Value(66.0), Value(73.8), Value(1.0)}), listed({Value(66.6), Value(79.0)}), listed({Value(62.0), Value(83.4), Value(1.0)}), listed({Value(40.0), Value(84.4)}), listed({Value(0.0), Value(84.8)})})}; call(G.hull5_4264, undefined, t220776, uint32_t(1)); }), Value(72.0), Value(84.8), listed({listed({Value(0.0), TX(289), Value(0.7)}), listed({Value(0.5), TX(289), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.2)})})}; invoke(t220774, NM(266), SITE(140854), t220775, uint32_t(4)); }); });
(void)({ const Value t220777 = P15_94253; ({ const Value t220778[] = {TX(11925), Value(0.5), TX(2576), Value(0.8)}; invoke(t220777, NM(570), SITE(140855), t220778, uint32_t(4)); }); });
(void)({ const Value t220779 = P15_94253; ({ const Value t220780[] = {TX(11926), TX(356), Value(0.5)}; invoke(t220779, NM(202), SITE(140856), t220780, uint32_t(3)); }); });
(void)({ const Value t220781 = P15_94253; ({ const Value t220782[] = {TX(11927), TX(242)}; invoke(t220781, NM(202), SITE(140857), t220782, uint32_t(2)); }); });
(void)({ const Value t220783[] = {P15_94253, TX(11928), Value(66.0), Value(83.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.35), TX(289), Value(0.28)}), listed({Value(0.7), TX(356), Value(0.2)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; call(G.side4_4272, undefined, t220783, uint32_t(5)); });
(void)({ const Value t220784 = P15_94253; ({ const Value t220785[] = {TX(11929), TX(242)}; invoke(t220784, NM(202), SITE(140858), t220785, uint32_t(2)); }); });
for (Walk t220786(listed({Value(61.0), Value(63.2), Value(65.4), Value(67.6)})); t220786.next();) { Value y_94256 = t220786.now();
(void)({ const Value t220787 = P15_94253; ({ const Value t220788[] = {glue({TX(11930), y_94256, TX(11931), y_94256}), Value(1.0), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(1.0)}; invoke(t220787, NM(204), SITE(140859), t220788, uint32_t(4)); }); });
}
(void)({ const Value t220789 = P15_94253; ({ const Value t220790[] = {TX(11932), Value(0.5), TX(2576), Value(0.7)}; invoke(t220789, NM(204), SITE(140860), t220790, uint32_t(4)); }); });
Value L3_94255 = TX(11933);
(void)({ const Value t220791 = P15_94253; ({ const Value t220792[] = {L3_94255, TX(242)}; invoke(t220791, NM(127), SITE(140861), t220792, uint32_t(2)); }); });
(void)({ const Value t220793 = P15_94253; ({ const Value t220794[] = {TX(212), TX(11934), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t220793, NM(287), SITE(140862), t220794, uint32_t(3)); }); });
if (!truthy(({ const Value t220795[] = {P15_94253, TX(212)}; call(G.on2_4270, undefined, t220795, uint32_t(2)); }))) {
{
(void)({ const Value t220796 = P15_94253; ({ const Value t220797[] = {TX(11935), Value(57.0), Value(71.0), listed({listed({Value(0.0), TX(263), Value(0.4)}), listed({Value(0.35), listed({Value(130.0), Value(140.0), Value(146.0)}), Value(0.5)}), listed({Value(0.7), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.35)})})}; invoke(t220796, NM(1869), SITE(140863), t220797, uint32_t(4)); }); });
(void)({ const Value t220798 = P15_94253; ({ const Value t220799[] = {({ const Value t220800[] = {Value(53.0), Value(64.0), Value(5.0)}; call(G.el_4267, undefined, t220800, uint32_t(3)); }), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.5)}; invoke(t220798, NM(127), SITE(140864), t220799, uint32_t(3)); }); });
(void)({ const Value t220801 = P15_94253; ({ const Value t220802[] = {({ const Value t220803[] = {Value(53.0), Value(64.0), Value(1.8)}; call(G.el_4267, undefined, t220803, uint32_t(3)); }), listed({Value(206.0), Value(212.0), Value(214.0)}), Value(0.7)}; invoke(t220801, NM(127), SITE(140865), t220802, uint32_t(3)); }); });
}
}
{ double x_94257 = 44.2;
for (; (x_94257 < 63.4); (void)(x_94257 = (x_94257 + 1.7))) {
(void)({ const Value t220805 = P15_94253; ({ const Value t220806[] = {glue({TX(260), Value(x_94257), TX(11936), Value(x_94257), TX(11937)}), Value(0.22), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.45)}; invoke(t220805, NM(570), SITE(140866), t220806, uint32_t(4)); }); });
} }
(void)({ const Value t220807 = P15_94253; ({ const Value t220808[] = {TX(11938), Value(0.25), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.4)}; invoke(t220807, NM(570), SITE(140867), t220808, uint32_t(4)); }); });
(void)({ const Value t220809 = P15_94253; ({ const Value t220810[] = {TX(11939), Value(0.7), TX(2576), Value(0.85)}; invoke(t220809, NM(204), SITE(140868), t220810, uint32_t(4)); }); });
(void)({ const Value t220811 = P15_94253; ({ const Value t220812[] = {({ const Value t220813[] = {listed({listed({Value(0.0), Value(41.4)}), listed({Value(82.8), Value(41.4), Value(1.0)}), listed({Value(83.2), Value(54.6), Value(1.0)}), listed({Value(0.0), Value(54.6)})})}; call(G.hull5_4264, undefined, t220813, uint32_t(1)); }), Value(41.0), Value(54.6), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(0.6), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t220811, NM(266), SITE(140869), t220812, uint32_t(4)); }); });
(void)({ const Value t220814 = P15_94253; ({ const Value t220815[] = {({ const Value t220816[] = {Value((-11.0)), Value(43.4), Value(22.0), Value(6.6), Value(0.6)}; call(G.rr_4266, undefined, t220816, uint32_t(5)); }), TX(242)}; invoke(t220814, NM(202), SITE(140870), t220815, uint32_t(2)); }); });
(void)({ const Value t220817 = P15_94253; ({ const Value t220818[] = {({ const Value t220819[] = {Value(12.6), Value(43.4), Value(22.4), Value(6.6), Value(0.6)}; call(G.rr_4266, undefined, t220819, uint32_t(5)); }), TX(242)}; invoke(t220817, NM(127), SITE(140871), t220818, uint32_t(2)); }); });
(void)({ const Value t220820 = P15_94253; ({ const Value t220821[] = {({ const Value t220822[] = {Value(38.4), Value(43.0), Value(36.0), Value(7.2), Value(0.8)}; call(G.rr_4266, undefined, t220822, uint32_t(5)); }), TX(242)}; invoke(t220820, NM(127), SITE(140872), t220821, uint32_t(2)); }); });
(void)({ const Value t220823 = P15_94253; ({ const Value t220824[] = {TX(1937), TX(11940)}; invoke(t220823, NM(287), SITE(140873), t220824, uint32_t(2)); }); });
(void)({ const Value t220825 = P15_94253; ({ const Value t220826[] = {({ const Value t220827[] = {Value(39.0), Value(43.6), Value(17.0), Value(6.0), Value(0.4)}; call(G.rr_4266, undefined, t220827, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(196.0)})}; invoke(t220825, NM(127), SITE(140874), t220826, uint32_t(2)); }); });
{ double x_94258 = 40.6;
for (; (x_94258 < 73.0); (void)(x_94258 = (x_94258 + 1.7))) {
(void)({ const Value t220829 = P15_94253; ({ const Value t220830[] = {glue({TX(260), Value(x_94258), TX(11941), Value(x_94258), TX(11942)}), Value(0.22), TX(242), Value(0.3)}; invoke(t220829, NM(570), SITE(140875), t220830, uint32_t(4)); }); });
} }
(void)({ const Value t220831 = P15_94253; ({ const Value t220832[] = {TX(11943), Value(0.5), TX(2576), Value(0.65)}; invoke(t220831, NM(204), SITE(140876), t220832, uint32_t(4)); }); });
(void)({ const Value t220833 = P15_94253; ({ const Value t220834[] = {TX(11944), TX(356)}; invoke(t220833, NM(202), SITE(140877), t220834, uint32_t(2)); }); });
(void)({ const Value t220835 = P15_94253; ({ const Value t220836[] = {TX(11944), Value(28.0), Value(38.0), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t220835, NM(266), SITE(140878), t220836, uint32_t(4)); }); });
(void)({ const Value t220837 = P15_94253; ({ const Value t220838[] = {({ const Value t220839[] = {Value(33.6), Value(31.0), Value(6.4), Value(5.0), Value(0.6)}; call(G.rr_4266, undefined, t220839, uint32_t(5)); }), TX(242)}; invoke(t220837, NM(127), SITE(140879), t220838, uint32_t(2)); }); });
for (Walk t220840(listed({Value(14.0)})); t220840.next();) { Value x_94259 = t220840.now();
(void)({ const Value t220841 = P15_94253; ({ const Value t220842[] = {glue({TX(260), Value((num(x_94259) - 1.4)), TX(11945), add(x_94259, Value(1.4)), TX(11945), add(x_94259, Value(2.0)), TX(11946), Value((num(x_94259) - 2.0)), TX(11947)}), TX(387), Value(0.8)}; invoke(t220841, NM(127), SITE(140880), t220842, uint32_t(3)); }); });
}
(void)({ const Value t220843 = P15_94253; ({ const Value t220844[] = {({ const Value t220845[] = {Value(42.4), Value(27.4), Value(16.4), Value(9.6), Value(1.4)}; call(G.rr_4266, undefined, t220845, uint32_t(5)); }), TX(242)}; invoke(t220843, NM(127), SITE(140881), t220844, uint32_t(2)); }); });
(void)({ const Value t220846 = P15_94253; ({ const Value t220847[] = {({ const Value t220848[] = {Value(43.8), Value(28.8), Value(13.6), Value(6.8), Value(0.9)}; call(G.rr_4266, undefined, t220848, uint32_t(5)); }), listed({Value(206.0), Value(168.0), Value(36.0)})}; invoke(t220846, NM(127), SITE(140882), t220847, uint32_t(2)); }); });
{ double x_94260 = 45.4;
for (; (x_94260 < 57.0); (void)(x_94260 = (x_94260 + 1.6))) {
(void)({ const Value t220850 = P15_94253; ({ const Value t220851[] = {glue({TX(260), Value(x_94260), TX(11948), Value(x_94260), TX(11949)}), Value(0.22), listed({Value(110.0), Value(84.0), Value(10.0)}), Value(0.6)}; invoke(t220850, NM(570), SITE(140883), t220851, uint32_t(4)); }); });
} }
(void)({ const Value t220852 = P15_94253; ({ const Value t220853[] = {({ const Value t220854[] = {listed({listed({Value(0.0), Value(18.4)}), listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.2), Value(20.2)}), listed({Value(82.6), Value(25.0), Value(1.0)}), listed({Value(0.0), Value(26.4)})})}; call(G.hull5_4264, undefined, t220854, uint32_t(1)); }), Value(18.0), Value(26.4), listed({listed({Value(0.0), TX(1850), Value(0.75)}), listed({Value(0.45), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.45)})})}; invoke(t220852, NM(266), SITE(140884), t220853, uint32_t(4)); }); });
(void)({ const Value t220855 = P15_94253; ({ const Value t220856[] = {TX(11950), Value(0.4), TX(2576), Value(0.5)}; invoke(t220855, NM(204), SITE(140885), t220856, uint32_t(4)); }); });
(void)({ const Value t220857 = P15_94253; ({ const Value t220858[] = {Value(0.0), Value(31.4), Value(52.0), Value(11.0)}; invoke(t220857, NM(631), SITE(140886), t220858, uint32_t(4)); }); });
return undefined;
}
// draw 133792
Value w16045(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94844 = c[0]; 
(void)({ const Value t224458 = P15_94844; ({ const Value t224459[] = {({ const Value t224460[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4234, undefined, t224460, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t224458, NM(204), SITE(142307), t224459, uint32_t(4)); }); });
(void)({ const Value t224461 = P15_94844; ({ const Value t224462[] = {({ const Value t224463[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_4234, undefined, t224463, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t224461, NM(204), SITE(142308), t224462, uint32_t(4)); }); });
(void)({ const Value t224464 = P15_94844; ({ const Value t224465[] = {({ const Value t224466[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_4234, undefined, t224466, uint32_t(3)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t224464, NM(204), SITE(142309), t224465, uint32_t(4)); }); });
for (Walk t224467(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t224467.next();) { const Value t224468 = listOf(t224467.now()); Value x_94846 = element(t224468, 0.0); Value y_94847 = element(t224468, 1.0);
(void)({ const Value t224469 = P15_94844; ({ const Value t224470[] = {glue({TX(260), Value((num(x_94846) * 6.0)), TX(1), Value(((num(y_94847) * 8.0) + 1.8)), TX(241), Value((num(x_94846) * (less(y_94847, Value(0.0), 1) ? 17.0 : 12.0))), TX(1), Value(((num(y_94847) * 17.0) + 2.0)), TX(241), Value((num(x_94846) * (less(y_94847, Value(0.0), 1) ? 17.4 : 13.6))), TX(1), Value(((num(y_94847) * 17.0) - 1.6)), TX(241), Value((num(x_94846) * 7.0)), TX(1), Value(((num(y_94847) * 8.0) - 2.0)), TX(262)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t224469, NM(202), SITE(142310), t224470, uint32_t(2)); }); });
}
Value H6_94845 = TX(12675);
(void)({ const Value t224471 = P15_94844; ({ const Value t224472[] = {H6_94845, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t224471, NM(202), SITE(142311), t224472, uint32_t(2)); }); });
(void)({ const Value t224473 = P15_94844; ({ const Value t224474[] = {H6_94845, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t224473, NM(266), SITE(142312), t224474, uint32_t(4)); }); });
(void)({ const Value t224475 = P15_94844; ({ const Value t224476[] = {H6_94845, Value(0.4), TX(242), Value(0.85)}; invoke(t224475, NM(204), SITE(142313), t224476, uint32_t(4)); }); });
(void)({ const Value t224477 = P15_94844; ({ const Value t224478[] = {TX(12676), Value(0.3), TX(242), Value(0.5)}; invoke(t224477, NM(204), SITE(142314), t224478, uint32_t(4)); }); });
(void)({ const Value t224479 = P15_94844; ({ const Value t224480[] = {({ const Value t224481[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box7_4235, undefined, t224481, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t224479, NM(202), SITE(142315), t224480, uint32_t(2)); }); });
return undefined;
}
// rear 134628
Value w16072(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95054 = c[0]; 
(void)({ const Value t225930 = P15_95054; ({ const Value t225931[] = {({ const Value t225932[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_4186, undefined, t225932, uint32_t(4)); }), TX(242)}; invoke(t225930, NM(202), SITE(142844), t225931, uint32_t(2)); }); });
(void)({ const Value t225933 = P15_95054; ({ const Value t225934[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t225933, NM(719), SITE(142845), t225934, uint32_t(3)); }); });
(void)({ const Value t225935 = P15_95054; ({ const Value t225936[] = {({ const Value t225937[] = {G.E55r_4325}; call(G.half2_4181, undefined, t225937, uint32_t(1)); })}; invoke(t225935, NM(202), SITE(142846), t225936, uint32_t(1)); }); });
(void)({ const Value t225938 = P15_95054; ({ const Value t225939[] = {({ const Value t225940[] = {G.E55r_4325}; call(G.half2_4181, undefined, t225940, uint32_t(1)); }), Value(25.0), Value(50.0), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(1.0), TX(1850), Value(0.1)})})}; invoke(t225938, NM(266), SITE(142847), t225939, uint32_t(4)); }); });
(void)({ const Value t225941[] = {P15_95054, get(get(P15_95054, NM(143), SITE(142848)), NM(611), SITE(142849)), Value(function(w16073, "", 0, {P15_95054}, 2))}; call(G.dress7_4191, undefined, t225941, uint32_t(3)); });
(void)({ const Value t225942 = P15_95054; ({ const Value t225943[] = {({ const Value t225944[] = {TX(12956)}; call(G.half2_4181, undefined, t225944, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225942, NM(202), SITE(142850), t225943, uint32_t(2)); }); });
(void)({ const Value t225945 = P15_95054; ({ const Value t225946[] = {({ const Value t225947[] = {TX(12956)}; call(G.half2_4181, undefined, t225947, uint32_t(1)); }), Value(56.0), Value(80.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.8), TX(263), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.18)})})}; invoke(t225945, NM(266), SITE(142851), t225946, uint32_t(4)); }); });
(void)({ const Value t225948 = P15_95054; ({ const Value t225949[] = {({ const Value t225950[] = {TX(12957)}; call(G.arch2_4182, undefined, t225950, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t225948, NM(204), SITE(142852), t225949, uint32_t(4)); }); });
Value L3_95055 = ({ const Value t225951[] = {TX(12958)}; call(G.shut_4183, undefined, t225951, uint32_t(1)); });
(void)({ const Value t225952 = P15_95054; ({ const Value t225953[] = {L3_95055, listed({Value(52.0), Value(11.0), Value(14.0)})}; invoke(t225952, NM(127), SITE(142853), t225953, uint32_t(2)); }); });
(void)({ const Value t225954 = P15_95054; ({ const Value t225955[] = {TX(47), ({ const Value t225956[] = {TX(12959)}; call(G.shut_4183, undefined, t225956, uint32_t(1)); }), listed({Value(134.0), Value(20.0), Value(24.0)})}; invoke(t225954, NM(287), SITE(142854), t225955, uint32_t(3)); }); });
(void)({ const Value t225957 = P15_95054; ({ const Value t225958[] = {TX(192), ({ const Value t225959[] = {TX(12960)}; call(G.shut_4183, undefined, t225959, uint32_t(1)); }), listed({Value(122.0), Value(18.0), Value(22.0)})}; invoke(t225957, NM(287), SITE(142855), t225958, uint32_t(3)); }); });
(void)({ const Value t225960 = P15_95054; ({ const Value t225961[] = {TX(2595), ({ const Value t225962[] = {TX(12961)}; call(G.shut_4183, undefined, t225962, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t225960, NM(287), SITE(142856), t225961, uint32_t(3)); }); });
(void)({ const Value t225963 = P15_95054; ({ const Value t225964[] = {TX(1937), ({ const Value t225965[] = {TX(12962)}; call(G.shut_4183, undefined, t225965, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(34.0)})}; invoke(t225963, NM(287), SITE(142857), t225964, uint32_t(3)); }); });
(void)({ const Value t225966 = P15_95054; ({ const Value t225967[] = {TX(12963), Value(0.4), TX(242), Value(0.7)}; invoke(t225966, NM(570), SITE(142858), t225967, uint32_t(4)); }); });
for (Walk t225968(listed({Value(65.0), Value(66.8), Value(70.8), Value(72.6)})); t225968.next();) { Value y_95057 = t225968.now();
(void)({ const Value t225969 = P15_95054; ({ const Value t225970[] = {glue({TX(12964), y_95057, TX(12965)}), Value(0.22), TX(242), Value(0.4)}; invoke(t225969, NM(570), SITE(142859), t225970, uint32_t(4)); }); });
}
(void)({ const Value t225971 = P15_95054; ({ const Value t225972[] = {L3_95055, Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.6), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t225971, NM(1869), SITE(142860), t225972, uint32_t(4)); }); });
(void)({ const Value t225973 = P15_95054; ({ const Value t225974[] = {({ const Value t225975[] = {Value(27.6), Value(57.0), Value(1.2), Value(21.0), Value(0.3)}; call(G.box6_4186, undefined, t225975, uint32_t(5)); }), TX(242), Value(0.9)}; invoke(t225973, NM(127), SITE(142861), t225974, uint32_t(3)); }); });
(void)({ const Value t225976 = P15_95054; ({ const Value t225977[] = {({ const Value t225978[] = {Value((-26.0)), Value(59.0), Value(52.0), Value(17.0), Value(1.0)}; call(G.box6_4186, undefined, t225978, uint32_t(5)); }), TX(242), Value(0.55)}; invoke(t225976, NM(202), SITE(142862), t225977, uint32_t(3)); }); });
(void)({ const Value t225979 = P15_95054; ({ const Value t225980[] = {Value(0.0), Value(67.4), Value(33.0), Value(16.4)}; invoke(t225979, NM(631), SITE(142863), t225980, uint32_t(4)); }); });
(void)({ const Value t225981 = P15_95054; ({ const Value t225982[] = {({ const Value t225983[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box6_4186, undefined, t225983, uint32_t(5)); }), TX(242)}; invoke(t225981, NM(127), SITE(142864), t225982, uint32_t(2)); }); });
(void)({ const Value t225984 = P15_95054; ({ const Value t225985[] = {({ const Value t225986[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box6_4186, undefined, t225986, uint32_t(5)); }), Value(0.3), TX(2603), Value(0.5)}; invoke(t225984, NM(570), SITE(142865), t225985, uint32_t(4)); }); });
(void)({ const Value t225987[] = {P15_95054, get(get(P15_95054, NM(143), SITE(142866)), NM(611), SITE(142867)), Value(function(w16074, "", 0, {P15_95054}, 2))}; call(G.dress7_4191, undefined, t225987, uint32_t(3)); });
(void)({ const Value t225988 = P15_95054; ({ const Value t225989[] = {({ const Value t225990[] = {TX(12966)}; call(G.arch2_4182, undefined, t225990, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.85)}; invoke(t225988, NM(204), SITE(142868), t225989, uint32_t(4)); }); });
(void)({ const Value t225991 = P15_95054; ({ const Value t225992[] = {({ const Value t225993[] = {TX(12967)}; call(G.arch2_4182, undefined, t225993, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t225991, NM(204), SITE(142869), t225992, uint32_t(4)); }); });
(void)({ const Value t225994 = P15_95054; ({ const Value t225995[] = {({ const Value t225996[] = {TX(12968)}; call(G.half2_4181, undefined, t225996, uint32_t(1)); }), Value(33.0), Value(43.4), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.86), TX(289), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.8)})})}; invoke(t225994, NM(266), SITE(142870), t225995, uint32_t(4)); }); });
(void)({ const Value t225997 = P15_95054; ({ const Value t225998[] = {({ const Value t225999[] = {TX(12969)}; call(G.half2_4181, undefined, t225999, uint32_t(1)); }), TX(242), Value(0.75)}; invoke(t225997, NM(202), SITE(142871), t225998, uint32_t(3)); }); });
(void)({ const Value t226000 = P15_95054; ({ const Value t226001[] = {({ const Value t226002[] = {TX(12970)}; call(G.arch2_4182, undefined, t226002, uint32_t(1)); }), Value(0.4), TX(289), Value(0.3)}; invoke(t226000, NM(204), SITE(142872), t226001, uint32_t(4)); }); });
(void)({ const Value t226003 = P15_95054; ({ const Value t226004[] = {({ const Value t226005[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box6_4186, undefined, t226005, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t226003, NM(202), SITE(142873), t226004, uint32_t(2)); }); });
(void)({ const Value t226006 = P15_95054; ({ const Value t226007[] = {({ const Value t226008[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box6_4186, undefined, t226008, uint32_t(5)); }), Value(20.0), Value(29.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), TX(2603), Value(0.3)})})}; invoke(t226006, NM(266), SITE(142874), t226007, uint32_t(4)); }); });
(void)({ const Value t226009 = P15_95054; ({ const Value t226010[] = {Value((-46.0)), Value(26.6), Value(3.2), Value(3.2), Value(false)}; invoke(t226009, NM(898), SITE(142875), t226010, uint32_t(5)); }); });
(void)({ const Value t226011 = P15_95054; ({ const Value t226012[] = {({ const Value t226013[] = {Value(62.6), Value(16.6), Value(13.6), Value(14.0), Value(0.6)}; call(G.box6_4186, undefined, t226013, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t226011, NM(127), SITE(142876), t226012, uint32_t(2)); }); });
(void)({ const Value t226014 = P15_95054; ({ const Value t226015[] = {({ const Value t226016[] = {TX(12971)}; call(G.run4_4184, undefined, t226016, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t226014, NM(570), SITE(142877), t226015, uint32_t(4)); }); });
return undefined;
}
// lid4 136239
Value w16147(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95515 = c[0]; Value x02_95516 = c[1]; Value x12_95517 = c[2]; Value y02_95518 = c[3]; Value y12_95519 = c[4]; 
return ({ const Value t229078 = P15_95515; ({ const Value t229079[] = {({ const Value t229080[] = {x02_95516, y02_95518, x12_95517, y12_95519, Value(3.0)}; call(G.box8_4361, undefined, t229080, uint32_t(5)); }), Value(0.6), TX(242), Value(0.85)}; invoke(t229078, NM(570), SITE(143953), t229079, uint32_t(4)); }); });
}
// draw 136397
Value w16170(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95634 = c[0]; Value L3_95635 = c[1]; Value X_95636 = c[2]; 
const Value t229336 = listOf(({ const Value t229335[] = {P15_95634, L3_95635, X_95636, made(SHAPE(2154), {Value(0.66), Value(0.58), Value(40.0), Value(10.0), Value(3.0)})}; call(G.gap2_4355, undefined, t229335, uint32_t(4)); })); Value x_95637 = element(t229336, 0.0); Value y_95638 = element(t229336, 1.0);
(void)({ const Value t229337[] = {P15_95634, glue({TX(2598), ({ const Value t229338[] = {Value((num(y_95638) * 0.18))}; call(G.N5_4351, undefined, t229338, uint32_t(1)); }), TX(2599), ({ const Value t229339[] = {Value((num(x_95637) * 0.62))}; call(G.N5_4351, undefined, t229339, uint32_t(1)); }), TX(1), ({ const Value t229340[] = {Value((num(y_95638) * 0.18))}; call(G.N5_4351, undefined, t229340, uint32_t(1)); }), TX(231), ({ const Value t229341[] = {Value((num(x_95637) * 0.56))}; call(G.N5_4351, undefined, t229341, uint32_t(1)); }), TX(1), ({ const Value t229342[] = {Value((num(y_95638) * 0.9))}; call(G.N5_4351, undefined, t229342, uint32_t(1)); }), TX(2627), ({ const Value t229343[] = {Value((num(y_95638) * 0.94))}; call(G.N5_4351, undefined, t229343, uint32_t(1)); }), TX(2599), ({ const Value t229344[] = {Value(((-num(x_95637)) * 0.56))}; call(G.N5_4351, undefined, t229344, uint32_t(1)); }), TX(1), ({ const Value t229345[] = {Value((num(y_95638) * 0.9))}; call(G.N5_4351, undefined, t229345, uint32_t(1)); }), TX(231), ({ const Value t229346[] = {Value(((-num(x_95637)) * 0.62))}; call(G.N5_4351, undefined, t229346, uint32_t(1)); }), TX(1), ({ const Value t229347[] = {Value((num(y_95638) * 0.18))}; call(G.N5_4351, undefined, t229347, uint32_t(1)); }), TX(2627), ({ const Value t229348[] = {Value((num(y_95638) * 0.18))}; call(G.N5_4351, undefined, t229348, uint32_t(1)); }), TX(262)}), Value(0.0), y_95638, Value(0.15)}; call(G.raise_4358, undefined, t229337, uint32_t(5)); });
(void)({ const Value t229349[] = {P15_95634, Value(0.0), Value(0.0), Value((num(y_95638) * 0.14)), Value((num(y_95638) * 0.96)), Value(5.0), Value((num(x_95637) * 0.5)), made(SHAPE(2162), {Value(26.0), Value(34.0)})}; call(G.wing2_4353, undefined, t229349, uint32_t(8)); });
(void)({ const Value t229350[] = {P15_95634, Value((num(x_95637) * 1.42)), Value((num(x_95637) * 1.4)), Value(0.0), add(L3_95635, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(2150), {Value(4.0)})}; call(G.wing2_4353, undefined, t229350, uint32_t(8)); });
if (!truthy(get(get(P15_95634, NM(143), SITE(143988)), NM(409), SITE(143989)))) {
(void)({ const Value t229351[] = {P15_95634, glue({TX(2598), ({ const Value t229352[] = {Value((num(y_95638) * 0.18))}; call(G.N5_4351, undefined, t229352, uint32_t(1)); }), TX(2599), ({ const Value t229353[] = {Value((num(x_95637) * 0.62))}; call(G.N5_4351, undefined, t229353, uint32_t(1)); }), TX(1), ({ const Value t229354[] = {Value((num(y_95638) * 0.18))}; call(G.N5_4351, undefined, t229354, uint32_t(1)); }), TX(231), ({ const Value t229355[] = {Value((num(x_95637) * 0.56))}; call(G.N5_4351, undefined, t229355, uint32_t(1)); }), TX(1), ({ const Value t229356[] = {Value((num(y_95638) * 0.9))}; call(G.N5_4351, undefined, t229356, uint32_t(1)); }), TX(2627), ({ const Value t229357[] = {Value((num(y_95638) * 0.94))}; call(G.N5_4351, undefined, t229357, uint32_t(1)); })}), Value(0.22), Value(1.4)}; call(G.fold_4357, undefined, t229351, uint32_t(4)); });
}

(void)({ const Value t229358 = P15_95634; ({ const Value t229359[] = {f16171(0.0, 8.0, L3_95635), TX(242), Value(0.9)}; invoke(t229358, NM(202), SITE(143990), t229359, uint32_t(3)); }); });
(void)({ const Value t229360 = P15_95634; ({ const Value t229361[] = {f16171(21.0, 8.0, L3_95635), TX(242), Value(0.9)}; invoke(t229360, NM(127), SITE(143991), t229361, uint32_t(3)); }); });
(void)({ const Value t229362 = P15_95634; ({ const Value t229363[] = {f16171(0.0, 8.0, L3_95635), Value(0.7), TX(363), Value(0.8)}; invoke(t229362, NM(204), SITE(143992), t229363, uint32_t(4)); }); });
(void)({ const Value t229364 = P15_95634; ({ const Value t229365[] = {f16171(21.0, 8.0, L3_95635), Value(0.7), TX(363), Value(0.8)}; invoke(t229364, NM(570), SITE(143993), t229365, uint32_t(4)); }); });
(void)({ const Value t229366[] = {P15_95634, listed({listed({Value(27.0), Value(43.0)}), listed({Value(35.0), Value(43.0)}), listed({Value(37.0), Value(52.0)}), listed({Value(25.0), Value(52.0)})}), made(SHAPE(2165), {Value(1.2), Value(1.6)})}; call(G.hole3_4359, undefined, t229366, uint32_t(3)); });
(void)({ const Value t229367 = P15_95634; ({ const Value t229368[] = {TX(13487), Value(0.8), TX(2602), Value(1.0)}; invoke(t229367, NM(570), SITE(143994), t229368, uint32_t(4)); }); });
return undefined;
}
// draw 136579
Value w16195(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95761 = c[0]; Value L3_95762 = c[1]; Value X_95763 = c[2]; 
const Value t229638 = listOf(({ const Value t229637[] = {P15_95761, L3_95762, X_95763, made(SHAPE(2154), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap2_4355, undefined, t229637, uint32_t(4)); })); Value x_95764 = element(t229638, 0.0); Value y_95765 = element(t229638, 1.0);
(void)({ const Value t229639[] = {P15_95761, ({ const Value t229640[] = {Value((num(x_95764) * 0.66)), Value(0.0), Value((num(x_95764) * 0.7)), Value((num(y_95765) - 3.0)), Value(3.0)}; call(G.between4_4366, undefined, t229640, uint32_t(5)); }), Value(0.0), y_95765, Value(0.08)}; call(G.raise_4358, undefined, t229639, uint32_t(5)); });
(void)({ const Value t229641[] = {P15_95761, ({ const Value t229642[] = {Value((num(x_95764) * 0.66)), Value(0.0), Value((num(x_95764) * 0.7)), Value((num(y_95765) - 3.0)), Value(3.0)}; call(G.two7_4364, undefined, t229642, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_4357, undefined, t229641, uint32_t(4)); });
(void)({ const Value t229643[] = {P15_95761, Value((num(({ const Value t229644[] = {Value(4.0)}; call(X_95763, undefined, t229644, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t229645[] = {Value((num(L3_95762) - 30.0))}; call(X_95763, undefined, t229645, uint32_t(1)); })) * 0.84)), Value(0.0), add(L3_95762, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(2150), {Value(3.0)})}; call(G.wing2_4353, undefined, t229643, uint32_t(8)); });
(void)({ const Value t229646[] = {P15_95761, listed({listed({Value(25.4), Value((num(L3_95762) * 0.34))}), listed({Value(36.6), Value((num(L3_95762) * 0.34))}), listed({Value(33.4), Value((num(L3_95762) * 0.385))}), listed({Value(31.6), Value((num(L3_95762) * 0.46))}), listed({Value(30.4), Value((num(L3_95762) * 0.46))}), listed({Value(28.6), Value((num(L3_95762) * 0.385))})}), made(SHAPE(2176), {Value(0.75), Value(1.4)})}; call(G.hole3_4359, undefined, t229646, uint32_t(3)); });
Value q2_95766 = ({ const Value t229647[] = {Value((num(L3_95762) - 36.0))}; call(X_95763, undefined, t229647, uint32_t(1)); });
(void)({ const Value t229648[] = {P15_95761, Value((num(q2_95766) * 0.66)), Value((num(q2_95766) * 0.94)), Value((num(L3_95762) - 64.0)), Value((num(L3_95762) - 38.0))}; call(G.lid4_4362, undefined, t229648, uint32_t(5)); });
return undefined;
}
// function 137216
Value w16298(const Call& c) { (void)c;     Value o_96177 = c[0]; 
return made(SHAPE(2189), {get(get(o_96177, NM(141), SITE(144544)), NM(78), SITE(144545)), get(o_96177, NM(254), SITE(144546))});
}
// function 137467
Value w16326(const Call& c) { (void)c;   const Value o_96244 = c.fn->held_()[0];  Value p_96246 = c[0]; 
Value m3_96247 = ({ const Value t230797 = o_96244; ({ const Value t230798[] = {get(p_96246, NM(1797), SITE(144912))}; invoke(t230797, NM(197), SITE(144913), t230798, uint32_t(1)); }); }); Value t_96248 = ({ const Value t230799 = o_96244; ({ const Value t230800[] = {get(p_96246, NM(1358), SITE(144914))}; invoke(t230799, NM(197), SITE(144915), t230800, uint32_t(1)); }); });
(void)({ const Value t230801 = o_96244; ({ const Value t230802[] = {get(p_96246, NM(1797), SITE(144916))}; invoke(t230801, NM(528), SITE(144917), t230802, uint32_t(1)); }); });
(void)({ const Value t230803 = o_96244; ({ const Value t230804[] = {get(p_96246, NM(1358), SITE(144918))}; invoke(t230803, NM(528), SITE(144919), t230804, uint32_t(1)); }); });
return ({ Obj* t230805 = object(3); copyInto(t230805, p_96246); t230805->put(NM(1797), m3_96247); t230805->put(NM(1358), t_96248); Value{t230805}; });
}
// function 137708
Value w16356(const Call& c) { Globals& G = *now_; (void)c;     Value q2_96344 = c[0]; 
return Value((!truthy(get(q2_96344, NM(153), SITE(145115))) || (!truthy(get(q2_96344, NM(553), SITE(145116))) && ({ Value t231040 = get(q2_96344, NM(1173), SITE(145117)); less(t231040, ({ const Value t231039[] = {q2_96344}; call(G.beat_4422, undefined, t231039, uint32_t(1)); }), 3); }))));
}
// V5 138078
double f16401(Value y_96642) { 
return ({ double t231590 = ((744.0 + (280.0 * (1.0 - (num(y_96642) / 5.6)))) / 1024.0); (t231590 + (less(y_96642, Value(5.5), 1) ? 0.0012 : (less(y_96642, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// P15 140246
Value f16548(Value o_97562, Value L3_97554, double k__97555, Value S37_97556) { 
return ({ const Value t233977 = ({ const Value t233975 = L3_97554; ({ const Value t233976[] = {o_97562}; invoke(t233975, NM(297), SITE(147617), t233976, uint32_t(1)); }); }); ({ const Value t233978[] = {Value(function(w16549, "", 2, {Value(k__97555), S37_97556, o_97562}, 2))}; invoke(t233977, NM(16), SITE(147618), t233978, uint32_t(1)); }); });
}
// wire 140321
Value w16556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_97628 = c[0]; Value ahead3_97629 = c[1]; 
Value o_97630 = Value(object());
for (Keys t234101(st4_97628); t234101.next();) { Value k_97634 = t234101.now();
{
Value v_97635 = element(st4_97628, k_97634);
if (((equal(Value(kindOf(v_97635)), TX(1839)) || equal(Value(kindOf(v_97635)), TX(112))) || equal(Value(kindOf(v_97635)), TX(13564)))) {
(void)({ const Value t234102 = v_97635; put(o_97630, k_97634, t234102); t234102; });
}
}
}
Value W9_97631 = get(get(self, NM(4), SITE(147657)), NM(437), SITE(147658)); Value H6_97632 = (truthy(({ const Value t234105 = ahead3_97629; !truthy(t234105) ? t234105 : W9_97631; })) ? ({ const Value t234103 = W9_97631; ({ const Value t234104[] = {get(st4_97628, NM(78), SITE(147659)), get(st4_97628, NM(153), SITE(147660))}; invoke(t234103, NM(1255), SITE(147661), t234104, uint32_t(2)); }); }) : get(get(self, NM(1130), SITE(147662)), NM(151), SITE(147663))); Value here3_97633 = Value(object());
for (Walk t234106(G.AIR7_4558); t234106.next();) { Value k_97636 = t234106.now();
if (({ Value t234107 = element(H6_97632, k_97636); !equal(t234107, ({ 0.0; undefined; })); })) {
(void)({ const Value t234108 = element(H6_97632, k_97636); put(here3_97633, k_97636, t234108); t234108; });
}
}
if (truthy(get(st4_97628, NM(437), SITE(147664)))) {
(void)({ const Value t234109 = get(st4_97628, NM(437), SITE(147665)); set(o_97630, NM(437), t234109, SITE(147666)); t234109; });
}
if (truthy(get(st4_97628, NM(2954), SITE(147667)))) {
(void)({ const Value t234110 = get(st4_97628, NM(2954), SITE(147668)); set(o_97630, NM(2954), t234110, SITE(147669)); t234110; });
}
(void)({ const Value t234111 = here3_97633; set(o_97630, NM(151), t234111, SITE(147670)); t234111; });
(void)({ const Value t234116 = (truthy(W9_97631) ? made(SHAPE(2225), {({ const Value t234112 = get(W9_97631, NM(57), SITE(147671)); truthy(t234112) ? t234112 : TX(2); }), ({ const Value t234113 = get(W9_97631, NM(577), SITE(147672)); truthy(t234113) ? t234113 : TX(2); }), (truthy(ahead3_97629) ? Value(1.0) : ({ const Value t234114 = get(W9_97631, NM(569), SITE(147673)); !t234114.none() ? t234114 : Value(1.0); })), ({ Obj* t234115 = object(1); copyInto(t234115, get(W9_97631, NM(2955), SITE(147674))); Value{t234115}; })}) : made(SHAPE(2225), {TX(2), TX(2), Value(1.0), Value(object())})); set(o_97630, NM(347), t234116, SITE(147675)); t234116; });
return o_97630;
}
// roofed_ 140993
Value w16619(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98005 = c[0]; Value z_98006 = c[1]; 
Value l_98007 = get(self, NM(3452), SITE(148959)); Value e_98008 = get(self, NM(954), SITE(148960));
double k_98009 = 1000000.0;
if (!truthy(l_98007)) {
return Value((-1.0));
}
for (Walk t235457(l_98007); t235457.next();) { Value q2_98010 = t235457.now();
{ double n3_98011 = 0.0;
for (; (n3_98011 < 3.0); (n3_98011 = (n3_98011 + 1.0))) {
(void)(k_98009 = ({ double t235463 = k_98009; Jmin(t235463, num(({ double t235462 = ({ double t235461 = ({ Value t235459 = element(q2_98010, (n3_98011 * 4.0)); (num(t235459) * (num(x_98005) - num(element(e_98008, 0.0)))); }); (t235461 + ({ Value t235460 = element(q2_98010, ((n3_98011 * 4.0) + 1.0)); (num(t235460) * (num(z_98006) - num(element(e_98008, 2.0)))); })); }); add(Value(t235462), element(q2_98010, ((n3_98011 * 4.0) + 2.0))); }))); }));
} }
}
return Value(k_98009);
}
// sink 141417
Value w16693(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u2_98460 = c[0]; 
return Value(({ Value t236362 = ({ const Value t236360 = self; ({ const Value t236361[] = {u2_98460}; invoke(t236360, NM(13), SITE(149538), t236361, uint32_t(1)); }); }); (num(t236362) - (less(u2_98460, get(self, NM(3483), SITE(149539)), 0) ? 0.0 : 1.6)); }));
}
// aside4 142967
Value w16785(const Call& c) { Globals& G = *now_; (void)c;     Value i_98748 = c[0]; Value box10_98749 = c[1]; Value k_98750 = c[2]; 
Value E2_98751 = element(G.ENDS2_4370, i_98748); Value C6_98752 = ({ Value t238192; t238192 = ({ const Value t238193 = E2_98751; if (t238193.none()) goto L238191; get(t238193, NM(1489), SITE(150424)); }); L238191: t238192; });
if (truthy(({ const Value t238195 = ({ const bool t238194 = !truthy(C6_98752); t238194 ? Value(t238194) : get(E2_98751, NM(573), SITE(150425)); }); truthy(t238195) ? t238195 : Value(equal(get(C6_98752, NM(115), SITE(150426)), TX(362))); }))) {
return Value(0.0);
}
double s2_98753 = (equal(get(C6_98752, NM(115), SITE(150427)), TX(9)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t238196[] = {box10_98749}; call(G.upright3_4597, undefined, t238196, uint32_t(1)); }))) {
{
Value q2_98759 = element(G.SIDES3_4590, i_98748); Value f3_98760 = ({ Value t238198; t238198 = ({ const Value t238201 = ({ const Value t238200 = ({ const Value t238199 = q2_98759; if (t238199.none()) goto L238197; get(t238199, NM(363), SITE(150428)); }); if (t238200.none()) goto L238197; get(t238200, NM(209), SITE(150429)); }); if (t238201.none()) goto L238197; element(t238201, 0.0); }); L238197: t238198; });
return Value(((-s2_98753) * ({ Value t238203 = element(G.LEAN3_4599, 1.0); Jmin(num(t238203), ({ Value t238202 = element(G.LEAN3_4599, 0.0); Jmax(num(t238202), (truthy(f3_98760) ? ((((num(get(box10_98749, NM(4), SITE(150430))) / 2.0) / num(k_98750)) + 1.5) - num(f3_98760)) : 0.0)); })); })));
}
}
Value u_98754 = ({ Value t238205; t238205 = ({ const Value t238208 = ({ const Value t238207 = ({ const Value t238206 = element(G.SIDES3_4590, i_98748); if (t238206.none()) goto L238204; get(t238206, NM(218), SITE(150431)); }); if (t238207.none()) goto L238204; get(t238207, NM(209), SITE(150432)); }); if (t238208.none()) goto L238204; element(t238208, 0.0); }); L238204: t238205; }); double half6_98755 = (((num(get(box10_98749, NM(4), SITE(150433))) / 2.0) / num(k_98750)) - 0.8); const Value t238210 = listOf(({ const Value t238209[] = {i_98748, C6_98752, Value((half6_98755 * 2.0))}; call(G.core_221, undefined, t238209, uint32_t(3)); })); Value l_98756 = element(t238210, 0.0); Value r_98757 = element(t238210, 1.0); double m3_98758 = (truthy(u_98754) ? (s2_98753 * Jmin(9.0, Jmax(0.0, ((((num(get(box10_98749, NM(4), SITE(150434))) / 2.0) / num(k_98750)) + 1.0) - num(u_98754))))) : 0.0);
return ({ const Value t238211[] = {i_98748, C6_98752, ({ const Value t238212[] = {Value(m3_98758), Value((num(r_98757) - half6_98755)), Value(({ double t238213 = (num(r_98757) - half6_98755); Jmax(t238213, num(add(l_98756, Value(half6_98755)))); }))}; call(G.clamp15_4592, undefined, t238212, uint32_t(3)); }), Value(half6_98755), Value((num(r_98757) - half6_98755)), Value(({ double t238214 = (num(r_98757) - half6_98755); Jmax(t238214, num(add(l_98756, Value(half6_98755)))); })), (truthy(u_98754) ? Value((s2_98753 * ((((num(get(box10_98749, NM(4), SITE(150435))) / 2.0) / num(k_98750)) + 1.0) - num(u_98754)))) : null), Value(s2_98753)}; call(G.whole2_4602, undefined, t238211, uint32_t(8)); });
}
// place 143018
Value w16793(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D10_98785 = get(self, NM(248), SITE(150449)); Value w_98786 = get(get(self, NM(78), SITE(150450)), NM(4), SITE(150451)); Value S37_98787 = get(self, NM(766), SITE(150452)); bool round14_98788 = ({ const bool t238239 = ((!truthy(get(self, NM(573), SITE(150453))) && !truthy(get(D10_98785, NM(1819), SITE(150454)))) && !truthy(get(D10_98785, NM(2033), SITE(150455)))); set(self, NM(15), Value(t238239), SITE(150456)); t238239; }); double k_98789 = (round14_98788 ? ({ double t238240 = (num(w_98786) / 2.0); (t238240 / (num(get(S37_98787, NM(158), SITE(150457))) * 1.17)); }) : (num(w_98786) / (200.0 * Jmax(1.0, num(get(D10_98785, NM(2577), SITE(150458)))))));
double X_98790 = ({ double t238241 = (num(w_98786) / 2.0); (t238241 - (round14_98788 ? (num(get(S37_98787, NM(7), SITE(150459))) * k_98789) : 0.0)); }); double Y_98791 = ({ double t238242 = (num(w_98786) / 2.0); (t238242 - (round14_98788 ? (num(get(S37_98787, NM(8), SITE(150460))) * k_98789) : 0.0)); });
return made(SHAPE(1246), {Value(X_98790), Value(Y_98791), Value(k_98789), listed({made(SHAPE(1244), {Value(X_98790), Value(Y_98791), Value(k_98789)})}), Value((200.0 * k_98789)), Value((num(w_98786) / 2.0)), Value(0.0), w_98786, w_98786});
}
// tone 143093
Value w16808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_98818 = c[0]; 
return Value(function(w16809, "", 1, {L3_98818}, 2));
}
// look 144049
Value w16882(const Call& c) { Globals& G = *now_; (void)c;     Value o_99218 = c[0]; Value u_99219 = c[1]; 
return ({ const Value t239222[] = {o_99218, Value(G.STAND2_4666), Value((4.0 + std::sin((num(u_99219) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t239223[] = {Value((num(u_99219) - 0.5))}; call(G.ease9_4649, undefined, t239223, uint32_t(1)); }))))), TX(1086), TX(1086)}; call(G.pose2_4682, undefined, t239222, uint32_t(6)); });
}
// lean 145022
Value w16954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99503 = c[0]; Value y_99504 = c[1]; 
(void)({ const Value t240151 = self; ({ const Value t240152[] = {x_99503, y_99504}; invoke(t240151, NM(1071), SITE(152064), t240152, uint32_t(2)); }); });
return listed({get(self, NM(1881), SITE(152065)), get(self, NM(3511), SITE(152066))});
}
// function 146193
Value w17022(const Call& c) { (void)c;   const Value x_100095 = c.fn->held_()[0]; const Value P15_100103 = c.fn->held_()[1]; const Value k_100098 = c.fn->held_()[2]; const Value hx7_100108 = c.fn->held_()[3]; const double C1_100106 = num(c.fn->held_()[4]); const double S110_100107 = num(c.fn->held_()[5]); const double hy2_100109 = num(c.fn->held_()[6]);  Value p_100124 = c[0]; 
return ({ const Value t242168 = x_100095; ({ Arr* t242169 = array(1); spread(t242169, f17019(p_100124, 0.012, P15_100103, k_100098, hx7_100108, C1_100106, S110_100107, hy2_100109)); const Value t242169r = invoke(t242168, NM(186), SITE(153766), t242169->a, uint32_t(t242169->n)); keep(t242169); t242169r; }); });
}
// X 147434
double f17120(double v_100808, Value box10_100801, Value m3_100804, Value k_100803) { 
return ({ double t243848 = (num(get(box10_100801, NM(4), SITE(155252))) / 2.0); (t243848 + ((v_100808 - num(m3_100804)) * num(k_100803))); });
}
// rename 148417
Value w17224(const Call& c) { (void)c; Value self = c.self;    Value name_101263 = c[0]; 
Value n3_101264 = ({ const Value t245430 = ({ const Value t245429 = ({ const Value t245428 = name_101263; truthy(t245428) ? t245428 : TX(2); }); invoke(t245429, NM(611), SITE(156859), nullptr, uint32_t(0)); }); ({ const Value t245431[] = {Value(0.0), Value(18.0)}; invoke(t245430, NM(232), SITE(156860), t245431, uint32_t(2)); }); });
if (truthy(n3_101264)) {
{
(void)({ const Value t245432 = n3_101264; set(get(self, NM(577), SITE(156861)), NM(65), t245432, SITE(156862)); t245432; });
(void)({ const Value t245433 = self; invoke(t245433, NM(35), SITE(156863), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(577), SITE(156864)), NM(65), SITE(156865));
}
// walking 149566
Value w17332(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_101541 = get(get(self, NM(2831), SITE(158015)), NM(3697), SITE(158016)); Value W9_101542 = get(self, NM(595), SITE(158017));
if (less(get(self, NM(2216), SITE(158018)), Value(0.0), 1)) {
return ({ const Value t246595 = self; invoke(t246595, NM(3716), SITE(158019), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t246596 = get(get(self, NM(577), SITE(158020)), NM(1002), SITE(158021)); !truthy(t246596) ? t246596 : get(get(self, NM(577), SITE(158022)), NM(2126), SITE(158023)); }))) {
return (truthy(({ const Value t246603 = ({ const Value t246599 = get(self, NM(474), SITE(158025)); ({ const Value t246600[] = {Value(function(w17333, "", 1, {}, 2))}; invoke(t246599, NM(56), SITE(158026), t246600, uint32_t(1)); }); }); truthy(t246603) ? t246603 : ({ const Value t246601 = get(self, NM(1396), SITE(158027)); ({ const Value t246602[] = {Value(function(w17334, "", 1, {}, 2))}; invoke(t246601, NM(56), SITE(158028), t246602, uint32_t(1)); }); }); })) ? null : ({ const Value t246597 = self; ({ const Value t246598[] = {Value(0.7), Value(2.0), TX(1306), made(SHAPE(2344), {Value(0.35), Value(0.5)})}; invoke(t246597, NM(3706), SITE(158024), t246598, uint32_t(4)); }); }));
}
if (truthy(({ const Value t246604 = get(get(self, NM(577), SITE(158029)), NM(1241), SITE(158030)); truthy(t246604) ? t246604 : get(get(self, NM(577), SITE(158031)), NM(1095), SITE(158032)); }))) {
return ({ const Value t246605 = self; invoke(t246605, NM(3716), SITE(158033), nullptr, uint32_t(0)); });
}
(void)({ const Value t246606 = self; ({ const Value t246607[] = {Value(0.8), Value(1.0), TX(1056), made(SHAPE(2344), {Value(0.4), Value(0.6)})}; invoke(t246606, NM(3706), SITE(158034), t246607, uint32_t(4)); }); });
(void)({ const Value t246608 = self; ({ const Value t246609[] = {Value(0.7), Value(1.0), ((less(e_101541, Value(1.0), 1) && less(W9_101542, Value(0.4), 1)) ? listed({TX(14123), TX(1306)}) : TX(1306)), made(SHAPE(2344), {Value(0.4), Value(4.0)})}; invoke(t246608, NM(3706), SITE(158035), t246609, uint32_t(4)); }); });
(void)({ const Value t246610 = self; ({ const Value t246611[] = {Value((num(W9_101542) * 0.5)), Value(1.0), listed({TX(1550), TX(14112), TX(1276)}), made(SHAPE(2341), {Value((7.0 + (2.0 * num(({ const Value t246612 = self; invoke(t246612, NM(1305), SITE(158036), nullptr, uint32_t(0)); })))))})}; invoke(t246610, NM(3706), SITE(158037), t246611, uint32_t(4)); }); });
return undefined;
}
// function 149872
Value w17376(const Call& c) { (void)c;     Value r_101692 = c[0]; 
return ({ const Value t247201 = r_101692; invoke(t247201, NM(1252), SITE(158602), nullptr, uint32_t(0)); });
}
// function 150173
Value w17424(const Call& c) { (void)c;     Value e_101822 = c[0]; 
return Value(({ double t247719 = (({ Value t247718 = ({ Value t247715 = ({ const Value t247711 = e_101822; ({ const Value t247712[] = {TX(61)}; invoke(t247711, NM(54), SITE(159062), t247712, uint32_t(1)); }); }); add(t247715, ({ const Value t247713 = e_101822; ({ const Value t247714[] = {Value(350.0)}; invoke(t247713, NM(218), SITE(159063), t247714, uint32_t(1)); }); })); }); (num(t247718) * num(({ const Value t247716 = e_101822; ({ const Value t247717[] = {Value(0.0), Value(5.0)}; invoke(t247716, NM(405), SITE(159064), t247717, uint32_t(2)); }); }))); }) * 0.7); (t247719 * double(less(get(e_101822, NM(203), SITE(159065)), Value(1700.0), 0))); }));
}
// function 150243
Value w17490(const Call& c) { Globals& G = *now_; (void)c;     Value e_101888 = c[0]; 
return Value((({ double t248209 = ({ Value t248206 = ({ const Value t248203[] = {e_101888, TX(14156), TX(14157)}; call(G.at13_4830, undefined, t248203, uint32_t(3)); }); (num(t248206) * num(({ const Value t248204 = e_101888; ({ const Value t248205[] = {Value((-1.0)), Value(4.0)}; invoke(t248204, NM(405), SITE(159307), t248205, uint32_t(2)); }); }))); }); (t248209 * num((equal(get(e_101888, NM(404), SITE(159309)), TX(14157)) ? Value(0.7) : ({ const Value t248207 = e_101888; ({ const Value t248208[] = {Value(270.0), Value(110.0)}; invoke(t248207, NM(422), SITE(159308), t248208, uint32_t(2)); }); })))); }) * 0.9));
}
// function 150267
Value w17512(const Call& c) { (void)c;     Value e_101910 = c[0]; 
return Value((({ Value t248340 = ({ Value t248338 = ({ const Value t248334 = e_101910; ({ const Value t248335[] = {TX(8377)}; invoke(t248334, NM(54), SITE(159372), t248335, uint32_t(1)); }); }); add(t248338, Value((0.4 * num(({ const Value t248336 = e_101910; ({ const Value t248337[] = {TX(214)}; invoke(t248336, NM(54), SITE(159373), t248337, uint32_t(1)); }); }))))); }); (num(t248340) * num(({ Value t248339 = get(e_101910, NM(352), SITE(159374)); add(t248339, Value((0.7 * num(get(e_101910, NM(3774), SITE(159375)))))); }))); }) * 0.7));
}
// function 150348
Value w17587(const Call& c) { (void)c;     Value e_101985 = c[0]; 
return Value((truthy(get(e_101985, NM(446), SITE(159635))) ? 0.35 : 0.0));
}
// function 150356
Value w17596(const Call& c) { Globals& G = *now_; (void)c;     Value e_101994 = c[0]; 
return Value(({ double t248979 = ({ double t248976 = ({ double t248975 = ({ double t248972 = ({ Value t248970 = ({ const Value t248966 = e_101994; ({ const Value t248967[] = {Value(195.0), Value(272.0)}; invoke(t248966, NM(422), SITE(159659), t248967, uint32_t(2)); }); }); (num(t248970) * num(({ const Value t248968 = e_101994; ({ const Value t248969[] = {Value(16.0), Value(30.0)}; invoke(t248968, NM(405), SITE(159660), t248969, uint32_t(2)); }); }))); }); (t248972 * num(({ const Value t248971[] = {get(e_101994, NM(135), SITE(159661)), Value(14.0), Value(19.0)}; call(G.up3_4828, undefined, t248971, uint32_t(3)); }))); }); (t248975 * num(({ const Value t248973 = e_101994; ({ const Value t248974[] = {TX(1882), TX(14144)}; invoke(t248973, NM(54), SITE(159662), t248974, uint32_t(2)); }); }))); }); (t248976 * double(less(get(e_101994, NM(203), SITE(159663)), Value(2200.0), 0))); }); (t248979 * (0.4 + (0.6 * num(({ const Value t248977 = e_101994; ({ const Value t248978[] = {Value(37.0)}; invoke(t248977, NM(71), SITE(159664), t248978, uint32_t(1)); }); }))))); }));
}
// function 150356
Value w17598(const Call& c) { Globals& G = *now_; (void)c;     Value e_101996 = c[0]; 
return Value(({ double t248996 = ({ double t248994 = ({ Value t248992 = ({ const Value t248989[] = {e_101996, TX(1955), TX(7436), TX(14191)}; call(G.at13_4830, undefined, t248989, uint32_t(4)); }); (num(t248992) * num(({ const Value t248990 = e_101996; ({ const Value t248991[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t248990, NM(422), SITE(159668), t248991, uint32_t(3)); }); }))); }); (t248994 * num(({ Value t248993 = get(e_101996, NM(352), SITE(159669)); add(t248993, Value((0.5 * num(get(e_101996, NM(3774), SITE(159670)))))); }))); }); (t248996 * num(({ const Value t248995[] = {get(e_101996, NM(135), SITE(159671)), Value(14.0), Value(18.0)}; call(G.up3_4828, undefined, t248995, uint32_t(3)); }))); }));
}
// function 150572
Value w17746(const Call& c) { (void)c;     Value e_102152 = c[0]; 
return Value(({ double t249852 = ({ Value t249849 = ({ const Value t249845 = e_102152; ({ const Value t249846[] = {TX(2122), TX(61), TX(14151)}; invoke(t249845, NM(54), SITE(160124), t249846, uint32_t(3)); }); }); (num(t249849) * num(({ const Value t249847 = e_102152; ({ const Value t249848[] = {Value((-3.0)), Value(2.0)}; invoke(t249847, NM(405), SITE(160125), t249848, uint32_t(2)); }); }))); }); (t249852 * num(add(Value(0.3), ({ const Value t249850 = e_102152; ({ const Value t249851[] = {Value(35.0), Value(230.0)}; invoke(t249850, NM(422), SITE(160126), t249851, uint32_t(2)); }); })))); }));
}
// function 150813
Value w17805(const Call& c) { (void)c;     Value r_102272 = c[0]; 
return get(element(get(r_102272, NM(561), SITE(160630)), 7.0), NM(1995), SITE(160631));
}
// old3 150893
Value w17818(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_102306 = c.fn->held_()[0];  Value k2_102322 = c[0]; 
return Value((num(t_102306) - num(({ const Value t250725 = ({ const Value t250723 = get(self, NM(2956), SITE(160854)); ({ const Value t250724[] = {k2_102322}; invoke(t250723, NM(197), SITE(160855), t250724, uint32_t(1)); }); }); !t250725.none() ? t250725 : Value((-1000000000.0)); }))));
}
// db2 151227
Value w17859(const Call& c) { (void)c;     Value x_102511 = c[0]; 
return Value(Jpow(10.0, (num(x_102511) / 20.0)));
}
// call 151422
Value w17882(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102579 = c[0]; 
if ((less(get(self, NM(150), SITE(161662)), Value(0.004), 0) || !truthy(({ Value t251592 = get(self, NM(3687), SITE(161663)); element(t251592, get(q2_102579, NM(164), SITE(161664))); })))) {
return null;
}
double from3_102580 = ({ double t251595 = ({ Value t251593 = get(q2_102579, NM(7), SITE(161665)); (num(t251593) - num(get(get(self, NM(3820), SITE(161666)), NM(1819), SITE(161667)))); }); Value t251596 = get(q2_102579, NM(139), SITE(161668)); Jhypot({t251595, num(t251596), num(({ const Value t251594 = get(q2_102579, NM(203), SITE(161669)); truthy(t251594) ? t251594 : Value(0.0); }))}); });
return ({ const Value t251597 = self; ({ const Value t251598[] = {made(SHAPE(2398), {get(q2_102579, NM(164), SITE(161670)), get(q2_102579, NM(188), SITE(161671)), made(SHAPE(603), {get(q2_102579, NM(7), SITE(161672)), get(q2_102579, NM(139), SITE(161673)), ({ const Value t251599 = get(q2_102579, NM(203), SITE(161674)); truthy(t251599) ? t251599 : Value(0.0); })}), ({ const Value t251600 = get(q2_102579, NM(2716), SITE(161675)); truthy(t251600) ? t251600 : Value(0.0); }), get(q2_102579, NM(3800), SITE(161676)), Value(Jmax(5.0, from3_102580)), Value(((-18.0) + (0.7 * (({ Value t251601 = get(q2_102579, NM(3800), SITE(161677)); Jmin(num(t251601), (46.0 + (0.5 * (num(get(q2_102579, NM(3800), SITE(161678))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t251602 = get(q2_102579, NM(1627), SITE(161679)); truthy(t251602) ? t251602 : Value(1.0); }), TX(1847), ({ const Value t251603 = get(q2_102579, NM(3719), SITE(161680)); truthy(t251603) ? t251603 : Value(1.0); }), ({ const Value t251604 = get(q2_102579, NM(496), SITE(161681)); truthy(t251604) ? t251604 : Value(0.0); }), Value((num(({ const Value t251605 = self; invoke(t251605, NM(1305), SITE(161682), nullptr, uint32_t(0)); })) * 99.0)), get(q2_102579, NM(131), SITE(161683))})}; invoke(t251597, NM(1074), SITE(161684), t251598, uint32_t(1)); }); });
}
// guests 151595
Value w17897(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value list5_102645 = c[0]; Value state4_102646 = c[1]; 
if (truthy(({ const Value t251851 = get(self, NM(1061), SITE(161905)); truthy(t251851) ? t251851 : Value(less(get(self, NM(218), SITE(161906)), Value(0.1), 0)); }))) {
{
(void)({ const Value t251852 = get(self, NM(1431), SITE(161907)); invoke(t251852, NM(199), SITE(161908), nullptr, uint32_t(0)); });
(void)({ const Value t251853 = null; set(self, NM(125), t251853, SITE(161909)); t251853; });
return undefined;
}
}
if (truthy(list5_102645)) {
{
for (Walk t251854(list5_102645); t251854.next();) { Value g_102652 = t251854.now();
{
Box* q2_102653 = box(({ const Value t251855 = get(self, NM(1431), SITE(161910)); ({ const Value t251856[] = {g_102652}; invoke(t251855, NM(197), SITE(161911), t251856, uint32_t(1)); }); }));
if (!truthy(q2_102653->v)) {
(void)({ const Value t251857 = get(self, NM(1431), SITE(161912)); ({ const Value t251858[] = {g_102652, (q2_102653->v = made(SHAPE(2404), {Value((less(({ const Value t251859 = self; invoke(t251859, NM(1305), SITE(161913), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.45) : 0.45)), Value((6.0 * num(({ const Value t251860 = self; invoke(t251860, NM(1305), SITE(161914), nullptr, uint32_t(0)); }))))}))}; invoke(t251857, NM(200), SITE(161915), t251858, uint32_t(2)); }); });
}
Value C7_102654 = Value(function(w17898, "C7", 3, {Value(reinterpret_cast<uint64_t>(q2_102653), 0), self}, 2));
if (((!truthy(get(q2_102653->v, NM(458), SITE(161916))) && less(get(g_102652, NM(188), SITE(161917)), Value(9.0), 0)) && less(get(g_102652, NM(153), SITE(161918)), Value(0.0), 0))) {
{
(void)({ const bool t251861 = true; set(q2_102653->v, NM(458), Value(t251861), SITE(161919)); t251861; });
(void)({ const Value t251862[] = {TX(4816), Value(0.0), Value((-13.0))}; call(C7_102654, undefined, t251862, uint32_t(3)); });
}
}
if (truthy(get(g_102652, NM(2067), SITE(161920)))) {
(void)({ Value t251867 = q2_102653->v; ({ const bool t251866 = ({ Value t251865 = q2_102653->v; ({ const bool t251864 = ({ const bool t251863 = true; set(q2_102653->v, NM(706), Value(t251863), SITE(161921)); t251863; }); set(t251865, NM(388), Value(t251864), SITE(161922)); t251864; }); }); set(t251867, NM(581), Value(t251866), SITE(161923)); t251866; }); });
}
if (((!truthy(get(q2_102653->v, NM(581), SITE(161924))) && less(get(g_102652, NM(153), SITE(161925)), Value(0.6), 1)) && !truthy(get(g_102652, NM(1070), SITE(161926))))) {
{
(void)({ const bool t251868 = true; set(q2_102653->v, NM(581), Value(t251868), SITE(161927)); t251868; });
(void)({ const Value t251869[] = {TX(1458), Value(0.0), Value((-14.0))}; call(C7_102654, undefined, t251869, uint32_t(3)); });
(void)({ const Value t251870[] = {(less(({ const Value t251871 = self; invoke(t251871, NM(1305), SITE(161928), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1397) : TX(1496)), add(Value(1.4), ({ const Value t251872 = self; invoke(t251872, NM(1305), SITE(161929), nullptr, uint32_t(0)); })), Value((-12.0))}; call(C7_102654, undefined, t251870, uint32_t(3)); });
}
}
if (truthy(({ const Value t251876 = ({ const Value t251875 = ({ const Value t251873 = get(q2_102653->v, NM(581), SITE(161930)); !truthy(t251873) ? t251873 : Value(!truthy(get(q2_102653->v, NM(388), SITE(161931)))); }); !truthy(t251875) ? t251875 : Value(({ Value t251874 = get(g_102652, NM(153), SITE(161932)); less(t251874, add(Value(24.0), get(q2_102653->v, NM(248), SITE(161933))), 1); })); }); !truthy(t251876) ? t251876 : Value(!truthy(get(g_102652, NM(1070), SITE(161934)))); }))) {
{
(void)({ const bool t251877 = true; set(q2_102653->v, NM(388), Value(t251877), SITE(161935)); t251877; });
if (less(({ const Value t251878 = self; invoke(t251878, NM(1305), SITE(161936), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t251879 = self; ({ const Value t251880[] = {TX(1467), Value(0.0), Value((-20.0)), made(SHAPE(2352), {Value(0.5), Value(0.3)})}; invoke(t251879, NM(3732), SITE(161937), t251880, uint32_t(4)); }); });
}
}
}
if (truthy(({ const bool t251881 = !truthy(get(q2_102653->v, NM(706), SITE(161938))); !t251881 ? Value(t251881) : get(g_102652, NM(1070), SITE(161939)); }))) {
{
(void)({ const bool t251882 = true; set(q2_102653->v, NM(706), Value(t251882), SITE(161940)); t251882; });
(void)({ const Value t251883[] = {(less(({ const Value t251884 = self; invoke(t251884, NM(1305), SITE(161941), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1397) : TX(1496)), Value(0.0), Value((-12.0))}; call(C7_102654, undefined, t251883, uint32_t(3)); });
(void)({ const Value t251885[] = {TX(1475), Value(0.9), Value((-14.0))}; call(C7_102654, undefined, t251885, uint32_t(3)); });
(void)({ const Value t251886[] = {TX(4793), Value(2.6), Value((-14.0))}; call(C7_102654, undefined, t251886, uint32_t(3)); });
}
}
}
}
for (Walk t251887(({ const Value t251888 = get(self, NM(1431), SITE(161942)); invoke(t251888, NM(469), SITE(161943), nullptr, uint32_t(0)); })); t251887.next();) { Value g_102658 = t251887.now();
if (!truthy(({ const Value t251889 = list5_102645; ({ const Value t251890[] = {g_102658}; invoke(t251889, NM(306), SITE(161944), t251890, uint32_t(1)); }); }))) {
(void)({ const Value t251891 = get(self, NM(1431), SITE(161945)); ({ const Value t251892[] = {g_102658}; invoke(t251891, NM(528), SITE(161946), t251892, uint32_t(1)); }); });
}
}
return undefined;
}
}
bool busy3_102647 = (equal(state4_102646, TX(107)) || equal(state4_102646, TX(980)));
if ((busy3_102647 && !truthy(get(self, NM(125), SITE(161947))))) {
(void)({ const Value t251895 = made(SHAPE(2405), {({ Value t251894 = add(get(self, NM(153), SITE(161948)), Value(6.0)); add(t251894, Value((6.0 * num(({ const Value t251893 = self; invoke(t251893, NM(1305), SITE(161949), nullptr, uint32_t(0)); }))))); }), Value(0.0)}); set(self, NM(125), t251895, SITE(161950)); t251895; });
}
Value o_102648 = get(self, NM(125), SITE(161951));
if ((((!truthy(o_102648) || !busy3_102647) || ({ Value t251896 = get(self, NM(153), SITE(161952)); less(t251896, get(o_102648, NM(526), SITE(161953)), 0); })) || less(get(o_102648, NM(146), SITE(161954)), Value(3.0), 1))) {
return undefined;
}
({ const Value t251897 = o_102648; const Value t251899 = get(t251897, NM(146), SITE(161955)); const double t251900 = (num(t251899) + 1.0); set(t251897, NM(146), Value(t251900), SITE(161956)); t251900; });
(void)({ const Value t251903 = ({ Value t251902 = add(get(self, NM(153), SITE(161957)), Value(16.0)); add(t251902, Value((30.0 * num(({ const Value t251901 = self; invoke(t251901, NM(1305), SITE(161958), nullptr, uint32_t(0)); }))))); }); set(o_102648, NM(526), t251903, SITE(161959)); t251903; });
double side7_102649 = (less(({ const Value t251904 = self; invoke(t251904, NM(1305), SITE(161960), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.5) : 0.5); Value C6_102650 = Value(function(w17899, "C6", 3, {Value(side7_102649), self}, 2)); double stay_102651 = (18.0 + (40.0 * num(({ const Value t251905 = self; invoke(t251905, NM(1305), SITE(161961), nullptr, uint32_t(0)); }))));
(void)({ const Value t251906[] = {TX(4816), Value(0.0), Value((-13.0))}; call(C6_102650, undefined, t251906, uint32_t(3)); });
(void)({ const Value t251907[] = {TX(1458), Value(6.6), Value((-14.0))}; call(C6_102650, undefined, t251907, uint32_t(3)); });
(void)({ const Value t251908[] = {TX(1397), Value(8.4), Value((-12.0))}; call(C6_102650, undefined, t251908, uint32_t(3)); });
if (less(({ const Value t251909 = self; invoke(t251909, NM(1305), SITE(161962), nullptr, uint32_t(0)); }), Value(0.6), 0)) {
(void)({ const Value t251910 = self; ({ const Value t251911[] = {TX(1467), Value(14.0), Value((-20.0)), made(SHAPE(2406), {Value(0.5), Value(0.3), TX(3386)})}; invoke(t251910, NM(3732), SITE(161963), t251911, uint32_t(4)); }); });
}
(void)({ const Value t251912[] = {TX(1496), Value(stay_102651), Value((-12.0))}; call(C6_102650, undefined, t251912, uint32_t(3)); });
(void)({ const Value t251913[] = {TX(1475), Value((stay_102651 + 0.9)), Value((-14.0))}; call(C6_102650, undefined, t251913, uint32_t(3)); });
(void)({ const Value t251914[] = {TX(4793), Value((stay_102651 + 2.6)), Value((-14.0))}; call(C6_102650, undefined, t251914, uint32_t(3)); });
return undefined;
}
// sweeps 153300
Value w18131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_103456 = c[0]; 
Value B13_103457 = get(get(self, NM(2067), SITE(164320)), NM(644), SITE(164321));
{ double i_103458 = 0.0;
for (; ({ double t254437 = i_103458; less(Value(t254437), lengthOf(B13_103457, SITE(164322)), 0); }); (void)(i_103458 = (i_103458 + 11.0))) {
if (((less(element(B13_103457, (i_103458 + 9.0)), Value(0.0), 1) && less(element(B13_103457, (i_103458 + 1.0)), Value(0.2), 0)) && (std::fabs((({ Value t254438 = element(B13_103457, i_103458); (num(t254438) - num(get(m3_103456, NM(7), SITE(164323)))); }) + 0.35)) < 0.22))) {
{
(void)({ double t254441 = i_103458; ({ const double t254440 = ({ double t254439 = (num(get(m3_103456, NM(7), SITE(164324))) - 0.5); (t254439 - (chance() * 0.16)); }); put(B13_103457, Value(t254441), Value(t254440)); t254440; }); });
(void)({ double t254443 = (i_103458 + 1.0); ({ const double t254442 = (0.02 + (chance() * 0.1)); put(B13_103457, Value(t254443), Value(t254442)); t254442; }); });
(void)({ const double t254444 = 3.0; put(B13_103457, Value((i_103458 + 9.0)), Value(t254444)); t254444; });
}
}
} }
return undefined;
}
// foot8 153364
Value f18144(Value a2_103529, Value b_103530, Value l_103531, Value al_103532, Value x_103499, Value k_103502) { if (missing(al_103532)) al_103532 = Value(0.4); 
return ({ double t254845 = Jmax(2.0, (0.07 * num(k_103502))); f1856(x_103499, a2_103529, b_103530, l_103531, Value(t254845), listed({Value(8.0), Value(12.0), Value(14.0)}), al_103532); });
}
Value w18144(const Call& c) { (void)c; const Value x_103499 = c.fn->held_()[0]; const Value k_103502 = c.fn->held_()[1]; return Value(f18144(c[0], c[1], c[2], c[3], x_103499, k_103502)); }
// paint 154147
Value w18181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103832 = c[0]; Value light5_103833 = c[1]; 
Value x_103834 = ({ const Value t255554 = get(self, NM(78), SITE(165134)); invoke(t255554, NM(1224), SITE(165135), nullptr, uint32_t(0)); });
if ((!truthy(x_103834) || ({ Value t255555 = get(self, NM(141), SITE(165136)); equal(t255555, ({ 0.0; undefined; })); }))) {
return undefined;
}
const Value t255556 = get(self, NM(78), SITE(165137)); needObject(t255556); Value w_103835 = get(t255556, NM(4), SITE(165138)); Value h4_103836 = get(t255556, NM(203), SITE(165139)); Value v_103837 = get(self, NM(188), SITE(165140));
(void)({ const Value t255557 = self; ({ const Value t255558[] = {w_103835, h4_103836}; invoke(t255557, NM(474), SITE(165141), t255558, uint32_t(2)); }); });
Value s2_103838 = get(self, NM(78), SITE(165142)); Value F7_103839 = (equal(get(x_103834, NM(339), SITE(165144)), Value(true)) ? get(x_103834, NM(312), SITE(165143)) : null); double PW2_103840 = Jround(({ Value t255559 = get(s2_103838, NM(4), SITE(165145)); (num(t255559) * num(get(s2_103838, NM(248), SITE(165146)))); })); double PH2_103841 = Jround(({ Value t255560 = get(s2_103838, NM(203), SITE(165147)); (num(t255560) * num(get(s2_103838, NM(248), SITE(165148)))); })); Value fresh4_103842 = ({ const Value t255563 = ({ const Value t255562 = ({ const Value t255561 = get(s2_103838, NM(2430), SITE(165149)); truthy(t255561) ? t255561 : Value(!truthy(get(self, NM(2490), SITE(165150)))); }); truthy(t255562) ? t255562 : Value(!equal(get(get(self, NM(2490), SITE(165151)), NM(29), SITE(165152)), Value(PW2_103840))); }); truthy(t255563) ? t255563 : Value(!equal(get(get(self, NM(2490), SITE(165153)), NM(42), SITE(165154)), Value(PH2_103841))); });
if (truthy(fresh4_103842)) {
{
(void)({ const bool t255564 = false; set(s2_103838, NM(2430), Value(t255564), SITE(165155)); t255564; });
(void)({ const Value t255567 = ({ const Value t255565 = global(NM(5), SITE(165156)); ({ const Value t255566[] = {TX(19)}; invoke(t255565, NM(41), SITE(165157), t255566, uint32_t(1)); }); }); set(self, NM(2490), t255567, SITE(165158)); t255567; });
(void)({ const double t255568 = PW2_103840; set(get(self, NM(2490), SITE(165159)), NM(29), Value(t255568), SITE(165160)); t255568; });
(void)({ const double t255569 = PH2_103841; set(get(self, NM(2490), SITE(165161)), NM(42), Value(t255569), SITE(165162)); t255569; });
Value b_103848 = ({ const Value t255570 = get(self, NM(2490), SITE(165163)); ({ const Value t255571[] = {TX(20)}; invoke(t255570, NM(43), SITE(165164), t255571, uint32_t(1)); }); });
(void)({ const Value t255572 = b_103848; ({ const Value t255573[] = {get(s2_103838, NM(248), SITE(165165)), Value(0.0), Value(0.0), get(s2_103838, NM(248), SITE(165166)), Value(0.0), Value(0.0)}; invoke(t255572, NM(568), SITE(165167), t255573, uint32_t(6)); }); });
(void)({ const Value t255574 = self; ({ const Value t255575[] = {b_103848, w_103835, h4_103836}; invoke(t255574, NM(446), SITE(165168), t255575, uint32_t(3)); }); });
(void)({ const double t255576 = 0.0; set(self, NM(2785), Value(t255576), SITE(165169)); t255576; });
}
}
if (truthy(({ const bool t255583 = (({ Value t255577 = get(self, NM(154), SITE(165170)); less(t255577, get(self, NM(2785), SITE(165171)), 3); }) || ({ Value t255578 = get(self, NM(2785), SITE(165172)); less(t255578, add(get(self, NM(154), SITE(165173)), Value(1.0)), 1); })); t255583 ? Value(t255583) : ({ const Value t255582 = F7_103839; !truthy(t255582) ? t255582 : Value(({ Value t255581 = ({ const Value t255579 = get(F7_103839, NM(1358), SITE(165174)); ({ const Value t255580[] = {get(self, NM(2490), SITE(165175))}; invoke(t255579, NM(197), SITE(165176), t255580, uint32_t(1)); }); }); !equal(t255581, get(self, NM(1443), SITE(165177))); })); }); }))) {
{
(void)({ const Value t255584 = add(get(self, NM(154), SITE(165178)), Value(0.08)); set(self, NM(2785), t255584, SITE(165179)); t255584; });
if (truthy(F7_103839)) {
(void)({ const Value t255585 = self; ({ const Value t255586[] = {F7_103839, t_103832}; invoke(t255585, NM(2749), SITE(165180), t255586, uint32_t(2)); }); });
} else {
(void)({ const Value t255587 = self; ({ Arr* t255588 = array(3); t255588->push(({ const Value t255589 = get(self, NM(2490), SITE(165181)); ({ const Value t255590[] = {TX(20)}; invoke(t255589, NM(43), SITE(165182), t255590, uint32_t(1)); }); })); t255588->push(t_103832); spread(t255588, get(self, NM(367), SITE(165183))); const Value t255588r = invoke(t255587, NM(2033), SITE(165184), t255588->a, uint32_t(t255588->n)); keep(t255588); t255588r; }); });
}
}
}
(void)({ const Value t255591 = x_103834; invoke(t255591, NM(35), SITE(165185), nullptr, uint32_t(0)); });
(void)({ const Value t255592 = x_103834; ({ const Value t255593[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t255592, NM(568), SITE(165186), t255593, uint32_t(6)); }); });
(void)({ const Value t255594 = x_103834; ({ const Value t255595[] = {get(self, NM(2490), SITE(165187)), Value(0.0), Value(0.0)}; invoke(t255594, NM(47), SITE(165188), t255595, uint32_t(3)); }); });
(void)({ const Value t255596 = x_103834; invoke(t255596, NM(40), SITE(165189), nullptr, uint32_t(0)); });
(void)({ const Value t255597 = self; ({ const Value t255598[] = {x_103834}; invoke(t255597, NM(2077), SITE(165190), t255598, uint32_t(1)); }); });
(void)({ const Value t255599 = self; ({ const Value t255600[] = {x_103834}; invoke(t255599, NM(3184), SITE(165191), t255600, uint32_t(1)); }); });
Value A3_103843 = ({ Value t255601 = G.ART_971; element(t255601, get(self, NM(141), SITE(165192))); }); Value X_103844 = get(v_103837, NM(114), SITE(165193)); bool bike2_103845 = equal(get(get(self, NM(2067), SITE(165194)), NM(57), SITE(165195)), TX(1555)); Value whirl_103846 = ({ const Value t255602[] = {Value(((num(get(self, NM(1045), SITE(165196))) - 12.0) / 20.0))}; call(G.clamp23_4905, undefined, t255602, uint32_t(1)); });
(void)({ Value t255606 = ({ const Value t255603[] = {Value((num(({ Value t255604 = get(A3_103843, NM(665), SITE(165197)); add(t255604, get(A3_103843, NM(716), SITE(165198))); })) / 2.0))}; call(X_103844, undefined, t255603, uint32_t(1)); }); double t255607 = (num(get(v_103837, NM(8), SITE(165199))) - 1.0); double t255608 = ({ double t255605 = (num(lengthOf(A3_103843, SITE(165200))) * 0.55); (t255605 * num(get(v_103837, NM(164), SITE(165201)))); }); double t255609 = (0.13 * num(get(v_103837, NM(164), SITE(165202)))); f1856(x_103834, t255606, Value(t255607), Value(t255608), Value(t255609), listed({Value(6.0), Value(9.0), Value(11.0)}), Value(0.62)); });
(void)({ const Value t255610 = self; ({ const Value t255611[] = {x_103834}; invoke(t255610, NM(450), SITE(165203), t255611, uint32_t(1)); }); });
(void)({ const Value t255612 = self; ({ const Value t255613[] = {x_103834, t_103832}; invoke(t255612, NM(3879), SITE(165204), t255613, uint32_t(2)); }); });
(void)({ const Value t255614 = self; ({ const Value t255615[] = {x_103834, Value(true)}; invoke(t255614, NM(853), SITE(165205), t255615, uint32_t(2)); }); });
(void)({ const Value t255616 = self; ({ const Value t255617[] = {x_103834}; invoke(t255616, NM(3880), SITE(165206), t255617, uint32_t(1)); }); });
Value sc_103847 = get(self, NM(2067), SITE(165207));
(void)({ const Value t255618 = sc_103847; ({ const Value t255619[] = {x_103834, v_103837}; invoke(t255618, NM(1422), SITE(165208), t255619, uint32_t(2)); }); });
if (less(get(sc_103847, NM(449), SITE(165209)), Value(1.0), 1)) {
(void)({ const Value t255620 = sc_103847; ({ const Value t255621[] = {x_103834, ({ const Value t255622[] = {get(sc_103847, NM(255), SITE(165210))}; call(X_103844, undefined, t255622, uint32_t(1)); }), get(v_103837, NM(8), SITE(165211)), get(v_103837, NM(164), SITE(165212)), get(self, NM(2490), SITE(165213))}; invoke(t255620, NM(538), SITE(165214), t255621, uint32_t(5)); }); });
}
(void)({ const Value t255623 = sc_103847; ({ const Value t255624[] = {x_103834, v_103837, made(SHAPE(2452), {light5_103833, whirl_103846, Value(0.0)})}; invoke(t255623, NM(1072), SITE(165215), t255624, uint32_t(3)); }); });
(void)({ const Value t255625 = sc_103847; ({ const Value t255626[] = {x_103834, v_103837}; invoke(t255625, NM(387), SITE(165216), t255626, uint32_t(2)); }); });
if (truthy(get(get(self, NM(1692), SITE(165217)), NM(2538), SITE(165218)))) {
(void)({ const Value t255627 = self; ({ const Value t255628[] = {x_103834}; invoke(t255627, NM(2057), SITE(165219), t255628, uint32_t(1)); }); });
}
(void)({ const Value t255629 = self; ({ const Value t255630[] = {x_103834, Value(false)}; invoke(t255629, NM(853), SITE(165220), t255630, uint32_t(2)); }); });
if ((bike2_103845 || equal(get(sc_103847, NM(57), SITE(165221)), TX(144)))) {
for (Walk t255631(listed({({ const Value t255632 = get(A3_103843, NM(588), SITE(165222)); ({ const Value t255633[] = {Value((-1.0))}; invoke(t255632, NM(54), SITE(165223), t255633, uint32_t(1)); }); })})); t255631.next();) { Value a2_103849 = t255631.now();
for (Walk t255634(listed({Value((-1.0)), Value(1.0)})); t255634.next();) { Value d_103850 = t255634.now();
{
Value q2_103851 = ({ const Value t255635[] = {({ Value t255637 = ({ Value t255636 = get(a2_103849, NM(7), SITE(165224)); add(t255636, (bike2_103845 ? Value(0.0) : get(sc_103847, NM(255), SITE(165225)))); }); add(t255637, Value(((num(d_103850) * num(get(a2_103849, NM(158), SITE(165226)))) * 0.82))); })}; call(X_103844, undefined, t255635, uint32_t(1)); }); double s3_103852 = (0.2 * num(get(v_103837, NM(164), SITE(165227))));
(void)({ const Value t255638 = (bike2_103845 ? TX(3984) : TX(14288)); set(x_103834, NM(27), t255638, SITE(165228)); t255638; });
(void)({ const Value t255639 = G.INK8_4908; set(x_103834, NM(179), t255639, SITE(165229)); t255639; });
(void)({ const double t255640 = 0.9; set(x_103834, NM(183), Value(t255640), SITE(165230)); t255640; });
(void)({ const Value t255641 = x_103834; invoke(t255641, NM(180), SITE(165231), nullptr, uint32_t(0)); });
(void)({ const Value t255642 = x_103834; ({ const Value t255643[] = {Value((num(q2_103851) - ({ double t255644 = (num(d_103850) * 0.02); (t255644 * num(get(v_103837, NM(164), SITE(165232)))); }))), get(v_103837, NM(8), SITE(165233))}; invoke(t255642, NM(187), SITE(165234), t255643, uint32_t(2)); }); });
(void)({ const Value t255645 = x_103834; ({ const Value t255646[] = {add(q2_103851, Value((num(d_103850) * s3_103852))), get(v_103837, NM(8), SITE(165235))}; invoke(t255645, NM(186), SITE(165236), t255646, uint32_t(2)); }); });
(void)({ const Value t255647 = x_103834; ({ const Value t255648[] = {add(q2_103851, Value((num(d_103850) * s3_103852))), Value(({ Value t255649 = get(v_103837, NM(8), SITE(165237)); (num(t255649) - (0.05 * num(get(v_103837, NM(164), SITE(165238))))); }))}; invoke(t255647, NM(186), SITE(165239), t255648, uint32_t(2)); }); });
(void)({ const Value t255650 = x_103834; ({ const Value t255651[] = {add(q2_103851, Value(({ double t255652 = (num(d_103850) * 0.06); (t255652 * num(get(v_103837, NM(164), SITE(165240)))); }))), Value(({ Value t255653 = get(v_103837, NM(8), SITE(165241)); (num(t255653) - (0.17 * num(get(v_103837, NM(164), SITE(165242))))); }))}; invoke(t255650, NM(186), SITE(165243), t255651, uint32_t(2)); }); });
(void)({ const Value t255654 = x_103834; invoke(t255654, NM(185), SITE(165244), nullptr, uint32_t(0)); });
(void)({ const Value t255655 = x_103834; invoke(t255655, NM(182), SITE(165245), nullptr, uint32_t(0)); });
(void)({ const Value t255656 = x_103834; invoke(t255656, NM(184), SITE(165246), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t255657 = self; ({ const Value t255658[] = {x_103834}; invoke(t255657, NM(3881), SITE(165247), t255658, uint32_t(1)); }); });
(void)({ const Value t255659 = self; ({ const Value t255660[] = {x_103834, w_103835}; invoke(t255659, NM(2166), SITE(165248), t255660, uint32_t(2)); }); });
return undefined;
}
// keepRight 155121
Value w18311(const Call& c) { Globals& G = *now_; (void)c;     Value D10_104543 = c[0]; Value T5_104544 = c[1]; Value v_104545 = c[2]; 
Value f3_104546 = get(D10_104543, NM(468), SITE(166554));
(void)({ const Value t257214 = ({ const bool t257213 = !truthy(get(D10_104543, NM(458), SITE(166555))); !t257213 ? Value(t257213) : ({ const bool t257212 = less(get(T5_104544, NM(581), SITE(166556)), Value(0.7), 1); t257212 ? Value(t257212) : ({ const bool t257211 = less(get(T5_104544, NM(581), SITE(166557)), Value(0.2), 1); !t257211 ? Value(t257211) : ({ const Value t257209 = get(T5_104544, NM(204), SITE(166558)); ({ const Value t257210[] = {Value(function(w18312, "", 1, {T5_104544, v_104545}, 2))}; invoke(t257209, NM(56), SITE(166559), t257210, uint32_t(1)); }); }); }); }); }); set(D10_104543, NM(1222), t257214, SITE(166560)); t257214; });
if (truthy(({ const Value t257217 = ({ const Value t257215 = get(D10_104543, NM(1222), SITE(166561)); !truthy(t257215) ? t257215 : get(D10_104543, NM(391), SITE(166562)); }); !truthy(t257217) ? t257217 : Value(({ Value t257216 = get(f3_104546, NM(3896), SITE(166563)); less(t257216, Value(Jmax(6.0, (num(v_104545) * 0.3))), 0); })); }))) {
(void)({ const Value t257218 = D10_104543; invoke(t257218, NM(444), SITE(166564), nullptr, uint32_t(0)); });
}
(void)({ const Value t257223 = ({ const bool t257222 = less(v_104545, Value(0.0), 1); !t257222 ? Value(t257222) : (truthy(get(D10_104543, NM(458), SITE(166571))) ? Value((less(get(D10_104543, NM(706), SITE(166565)), Value(2.6), 0) && ({ Value t257219 = get(f3_104546, NM(12), SITE(166566)); less(t257219, get(G.STOP_813, NM(534), SITE(166567)), 1); }))) : ({ const Value t257221 = get(D10_104543, NM(391), SITE(166568)); !truthy(t257221) ? t257221 : Value((equal(get(f3_104546, NM(550), SITE(166569)), TX(239)) || ({ Value t257220 = get(f3_104546, NM(3896), SITE(166570)); less(t257220, Value((num(v_104545) * 12.0)), 0); }))); })); }); set(T5_104544, NM(1075), t257223, SITE(166572)); t257223; });
(void)({ const Value t257224 = (truthy(get(D10_104543, NM(458), SITE(166576))) ? (less(get(D10_104543, NM(706), SITE(166573)), Value(3.5), 0) ? Value(0.0) : ({ 0.0; undefined; })) : (truthy(get(T5_104544, NM(1075), SITE(166575))) ? Value(Jmax(0.0, num(get(f3_104546, NM(3896), SITE(166574))))) : ({ 0.0; undefined; }))); set(T5_104544, NM(110), t257224, SITE(166577)); t257224; });
if (truthy(get(T5_104544, NM(1075), SITE(166578)))) {
{
(void)({ const bool t257225 = false; set(T5_104544, NM(12), Value(t257225), SITE(166579)); t257225; });
(void)({ const double t257226 = 0.0; set(T5_104544, NM(1062), Value(t257226), SITE(166580)); t257226; });
(void)({ const double t257227 = 0.0; set(get(T5_104544, NM(681), SITE(166581)), NM(549), Value(t257227), SITE(166582)); t257227; });
}
}
if (!truthy(({ const Value t257229 = get(T5_104544, NM(1075), SITE(166583)); !truthy(t257229) ? t257229 : ({ const Value t257228 = get(D10_104543, NM(458), SITE(166584)); truthy(t257228) ? t257228 : Value(less(get(f3_104546, NM(3896), SITE(166585)), Value(130.0), 0)); }); }))) {
return null;
}
Value r_104547 = null;
for (Walk t257230(get(T5_104544, NM(204), SITE(166586))); t257230.next();) { Value o_104549 = t257230.now();
if (((((less(get(o_104549, NM(145), SITE(166587)), Value(0.0), 1) && !truthy(get(o_104549, NM(553), SITE(166588)))) && less(get(o_104549, NM(54), SITE(166589)), Value(0.6), 0)) && less(get(o_104549, NM(54), SITE(166590)), Value((-1.3)), 1)) && ({ Value t257231 = get(o_104549, NM(78), SITE(166591)); less(t257231, get(T5_104544, NM(78), SITE(166592)), 1); }))) {
{
double d_104550 = ({ double t257234 = ({ Value t257232 = get(o_104549, NM(78), SITE(166593)); (num(t257232) - num(get(T5_104544, NM(78), SITE(166594)))); }); (t257234 - (num(({ Value t257233 = get(o_104549, NM(59), SITE(166595)); add(t257233, get(T5_104544, NM(59), SITE(166596))); })) / 2.0)); });
if (((d_104550 < 90.0) && (!truthy(r_104547) || less(Value(d_104550), get(r_104547, NM(248), SITE(166597)), 0)))) {
(void)(r_104547 = made(SHAPE(2471), {Value(d_104550), get(o_104549, NM(188), SITE(166598))}));
}
}
}
}
return r_104547;
}
// clear 155555
Value w18338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t257751 = false; set(self, NM(132), Value(t257751), SITE(167126)); t257751; });
(void)({ const double t257752 = 0.0; set(self, NM(127), Value(t257752), SITE(167127)); t257752; });
(void)({ const double t257753 = 0.0; set(self, NM(266), Value(t257753), SITE(167128)); t257753; });
(void)({ const double t257754 = 0.0; set(self, NM(141), Value(t257754), SITE(167129)); t257754; });
(void)({ const double t257755 = 0.0; set(self, NM(1416), Value(t257755), SITE(167130)); t257755; });
(void)({ const double t257756 = 0.0; set(self, NM(1436), Value(t257756), SITE(167131)); t257756; });
(void)({ const Value t257757 = ({ 0.0; undefined; }); set(self, NM(1235), t257757, SITE(167132)); t257757; });
return undefined;
}
// feel 155571
Value w18340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_104695 = c[0]; Value dt_104696 = c[1]; Value pedal2_104697 = c[2]; Value brakes2_104698 = c[3]; 
double f3_104699 = Jmin(1.0, (num(dt_104696) * 7.0));
if ((({ Value t257762 = get(self, NM(1235), SITE(167137)); equal(t257762, ({ 0.0; undefined; })); }) || less(dt_104696, Value(0.5), 1))) {
{
(void)({ const Value t257763 = v_104695; set(self, NM(1235), t257763, SITE(167138)); t257763; });
(void)({ const Value t257764 = pedal2_104697; set(self, NM(3901), t257764, SITE(167139)); t257764; });
(void)({ const double t257765 = 0.0; set(self, NM(499), Value(t257765), SITE(167140)); t257765; });
return undefined;
}
}
(void)({ const Value t257766 = self; const Value t257768 = get(t257766, NM(126), SITE(167141)); const Value t257769 = add(t257768, Value((({ Value t257771 = ({ const Value t257770[] = {Value(((num(v_104695) - num(get(self, NM(1235), SITE(167142)))) / num(dt_104696))), Value((-9.0)), Value(9.0)}; call(G.clamp25_4951, undefined, t257770, uint32_t(3)); }); (num(t257771) - num(get(self, NM(126), SITE(167143)))); }) * f3_104699))); set(t257766, NM(126), t257769, SITE(167144)); t257769; });
(void)({ const Value t257772 = self; const Value t257774 = get(t257772, NM(3901), SITE(167145)); const Value t257775 = add(t257774, Value(((num(pedal2_104697) - num(get(self, NM(3901), SITE(167146)))) * f3_104699))); set(t257772, NM(3901), t257775, SITE(167147)); t257775; });
(void)({ const Value t257776 = v_104695; set(self, NM(1235), t257776, SITE(167148)); t257776; });
(void)({ const Value t257777 = (less(brakes2_104698, Value(0.005), 1) ? Value(0.0) : add(get(self, NM(499), SITE(167149)), dt_104696)); set(self, NM(499), t257777, SITE(167150)); t257777; });
if (less(get(self, NM(499), SITE(167151)), Value(0.3), 0)) {
return undefined;
}
Value M7_104700 = get(self, NM(1338), SITE(167152)); double w_104701 = Jmin(1.0, (num(dt_104696) * 0.5)); double p_104702 = ({ Value t257778 = get(self, NM(3901), SITE(167153)); (num(t257778) - num(get(M7_104700, NM(254), SITE(167154)))); }); double a2_104703 = ({ Value t257779 = get(self, NM(126), SITE(167155)); (num(t257779) - num(get(M7_104700, NM(126), SITE(167156)))); });
(void)({ const Value t257780 = M7_104700; const Value t257782 = get(t257780, NM(254), SITE(167157)); const Value t257783 = add(t257782, Value((p_104702 * w_104701))); set(t257780, NM(254), t257783, SITE(167158)); t257783; });
(void)({ const Value t257784 = M7_104700; const Value t257786 = get(t257784, NM(126), SITE(167159)); const Value t257787 = add(t257786, Value((a2_104703 * w_104701))); set(t257784, NM(126), t257787, SITE(167160)); t257787; });
(void)({ const Value t257788 = M7_104700; const Value t257790 = get(t257788, NM(3903), SITE(167161)); const Value t257791 = add(t257790, Value((((p_104702 * p_104702) - num(get(M7_104700, NM(3903), SITE(167162)))) * w_104701))); set(t257788, NM(3903), t257791, SITE(167163)); t257791; });
(void)({ const Value t257792 = M7_104700; const Value t257794 = get(t257792, NM(2402), SITE(167164)); const Value t257795 = add(t257794, Value((((p_104702 * a2_104703) - num(get(M7_104700, NM(2402), SITE(167165)))) * w_104701))); set(t257792, NM(2402), t257795, SITE(167166)); t257795; });
Value k_104704 = ({ const Value t257796[] = {Value(({ Value t257800 = ({ Value t257798 = get(M7_104700, NM(2402), SITE(167167)); add(t257798, Value(({ double t257797 = G.LITTLE_4955; (t257797 * num(get(self, NM(2944), SITE(167168)))); }))); }); (num(t257800) / num(({ Value t257799 = get(M7_104700, NM(3903), SITE(167169)); add(t257799, Value(G.LITTLE_4955)); }))); })), Value(3.0), Value(40.0)}; call(G.clamp25_4951, undefined, t257796, uint32_t(3)); });
(void)({ const Value t257801 = self; const Value t257803 = get(t257801, NM(2944), SITE(167170)); const Value t257804 = add(t257803, Value(({ double t257805 = (num(k_104704) - num(get(self, NM(2944), SITE(167171)))); (t257805 * Jmin(1.0, (num(dt_104696) * 4.0))); }))); set(t257801, NM(2944), t257804, SITE(167172)); t257804; });
(void)({ const Value t257809 = ({ const Value t257806[] = {Value(({ Value t257808 = get(M7_104700, NM(126), SITE(167173)); (num(t257808) - ({ Value t257807 = get(self, NM(2944), SITE(167174)); (num(t257807) * num(get(M7_104700, NM(254), SITE(167175)))); })); })), Value((-6.0)), Value(0.6)}; call(G.clamp25_4951, undefined, t257806, uint32_t(3)); }); set(self, NM(3902), t257809, SITE(167176)); t257809; });
return undefined;
}
// resting 156090
Value w18393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t258388; t258388 = ({ const Value t258389 = get(self, NM(468), SITE(167876)); if (t258389.none()) goto L258387; get(t258389, NM(550), SITE(167877)); }); L258387: t258388; }), TX(42)));
}
// wide_ 156649
Value f18445(Value q2_105176, Value x_105038) { 
return ({ double t259787 = (truthy(element(q2_105176, 3.0)) ? 16.0 : 0.0); add(Value(t259787), get(({ const Value t259785 = x_105038; ({ const Value t259786[] = {element(q2_105176, 1.0)}; invoke(t259785, NM(28), SITE(169670), t259786, uint32_t(1)); }); }), NM(29), SITE(169671))); });
}
// put7 156790
Value f18466(Value x03_105238, double x12_105239, double y2_105240, Value L3_105241_p, Value soft9_105063, Value x_105038, Box* pour_105080, Box* fuel2_105081, Box* level2_105083) { Box* L3_105241 = box(L3_105241_p); 
(void)(L3_105241->v = ({ const Value t259891 = L3_105241->v; ({ const Value t259892[] = {Value(function(w18467, "", 1, {}, 2))}; invoke(t259891, NM(53), SITE(169740), t259892, uint32_t(1)); }); }));

while ((less(lengthOf(L3_105241->v, SITE(169741)), Value(1.0), 1) && ({ Value t259893 = f18468(L3_105241, x_105038); less(t259893, Value((x12_105239 - num(x03_105238))), 1); }))) {
{
Box* k_105249 = box(Value(0.0));
(void)({ const Value t259894 = L3_105241->v; ({ const Value t259895[] = {Value(function(w18470, "", 2, {Value(reinterpret_cast<uint64_t>(L3_105241), 0), Value(reinterpret_cast<uint64_t>(k_105249), 0)}, 2))}; invoke(t259894, NM(21), SITE(169742), t259895, uint32_t(1)); }); });
(void)({ const Value t259896 = L3_105241->v; ({ const Value t259897[] = {k_105249->v, Value(1.0)}; invoke(t259896, NM(344), SITE(169743), t259897, uint32_t(2)); }); });
}
}
if (({ Value t259898 = f18468(L3_105241, x_105038); less(t259898, Value((x12_105239 - num(x03_105238))), 1); })) {
return undefined;
}
double n3_105243 = (num(lengthOf(L3_105241->v, SITE(169744))) - 1.0); double gap3_105244 = ((n3_105243 > 0.0) ? (({ double t259901 = (x12_105239 - num(x03_105238)); (t259901 - num(({ const Value t259899 = L3_105241->v; ({ const Value t259900[] = {Value(function(w18471, "", 2, {x_105038}, 2)), Value(0.0)}; invoke(t259899, NM(470), SITE(169745), t259900, uint32_t(2)); }); }))); }) / n3_105243) : 0.0);
Box* X_105245 = box(x03_105238);
(void)({ const Value t259902 = L3_105241->v; ({ const Value t259903[] = {Value(function(w18472, "", 2, {soft9_105063, x_105038, Value(n3_105243), Value(x12_105239), Value(y2_105240), Value(reinterpret_cast<uint64_t>(X_105245), 0), Value(reinterpret_cast<uint64_t>(pour_105080), 0), Value(reinterpret_cast<uint64_t>(fuel2_105081), 0), Value(reinterpret_cast<uint64_t>(level2_105083), 0), Value(reinterpret_cast<uint64_t>(L3_105241), 0), Value(gap3_105244)}, 2))}; invoke(t259902, NM(21), SITE(169746), t259903, uint32_t(1)); }); });
return undefined;
}
// then 158869
Value w18635(const Call& c) { (void)c;     Value x_105859 = c[0]; Value k_105860 = c[1]; 
return (equal(k_105860, TX(9)) ? listed({listed({TX(327), TX(14594)}), listed({TX(2), TX(14595)})}) : listed({listed({TX(327), TX(14594)}), listed({TX(2), TX(14596)})}));
}
// none 158906
Value w18645(const Call& c) { (void)c;      
return TX(14632);
}
// ask 159115
Value w18707(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2557), TX(14872), TX(14873)}), listed({TX(8666), TX(14874), TX(14875)}), listed({TX(39), TX(14876), TX(14877)})})});
}
// tease 159151
Value w18719(const Call& c) { (void)c;      
return TX(14947);
}
// log 159258
Value w18754(const Call& c) { (void)c;     Value x_105967 = c[0]; Value k_105968 = c[1]; 
return glue({TX(15068), (equal(k_105968, TX(14116)) ? TX(15069) : TX(15070))});
}
// ask 159272
Value w18759(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(15075), listed({listed({TX(3029), TX(15076), glue({({ const Value t261476[] = {G.FOOT3_5031}; call(G.cap2_5033, undefined, t261476, uint32_t(1)); }), TX(2873)})}), listed({TX(2557), TX(14872), TX(15077)})})});
}
// log 159454
Value w18810(const Call& c) { (void)c;      
return TX(15293);
}
// lines 159535
Value w18830(const Call& c) { Globals& G = *now_; (void)c;     Value x_106044 = c[0]; 
return ({ Arr* t261540 = array(7); t261540->push(listed({TX(15350), TX(15351), TX(14669)})); spread(t261540, (truthy(get(get(x_106044, NM(202), SITE(171260)), NM(75), SITE(171261))) ? listed({listed({TX(15350), TX(15352), TX(14669)})}) : listed({listed({TX(2), TX(15353)}), listed({TX(15350), TX(15354), TX(15355)})}))); t261540->push(listed({TX(327), TX(15356)})); t261540->push(listed({TX(2), TX(15357)})); t261540->push(listed({TX(327), TX(13863)})); t261540->push(listed({TX(2), TX(15358)})); spread(t261540, (truthy(({ const Value t261542[] = {x_106044}; call(G.moved_5036, undefined, t261542, uint32_t(1)); })) ? ({ Arr* t261541 = array(6); t261541->push(listed({TX(15350), TX(15359), TX(15360)})); t261541->push(listed({TX(2), TX(15361)})); spread(t261541, (equal(get(get(get(x_106044, NM(78), SITE(171262)), NM(2062), SITE(171263)), NM(76), SITE(171264)), TX(3036)) ? listed({listed({TX(15350), TX(15362), TX(15363)}), listed({TX(2526), TX(15364), TX(15363)}), listed({TX(2), TX(15365)})}) : listed({listed({TX(15350), TX(15366), TX(14879)})}))); t261541->push(listed({TX(3237), TX(15367), TX(15368)})); t261541->push(listed({TX(2526), TX(15369), TX(15368)})); t261541->push(listed({TX(2), TX(15370)})); Value{t261541}; }) : listed({listed({TX(15350), TX(15371), TX(15372)}), listed({TX(2), TX(15373)}), listed({TX(15350), TX(15374), TX(14729)}), listed({TX(2), TX(15375), TX(15376)}), listed({TX(3237), TX(15377), TX(3046)}), listed({TX(2), TX(15378), TX(15379)}), listed({TX(3237), TX(15380), TX(3046)}), listed({TX(2526), TX(15381), TX(2132)})}))); Value{t261540}; });
}
// function 159745
Value w18908(const Call& c) { Globals& G = *now_; (void)c;     Value x_106120 = c[0]; 
return Value(!truthy(({ const Value t261604[] = {x_106120}; call(G.open8_5048, undefined, t261604, uint32_t(1)); })));
}
// function 159746
Value w18909(const Call& c) { (void)c;     Value x_106121 = c[0]; 
return ({ const Value t261608 = ({ Value t261606; t261606 = ({ const Value t261607 = get(x_106121, NM(202), SITE(171425)); if (t261607.none()) goto L261605; get(t261607, NM(75), SITE(171426)); }); L261605: t261606; }); truthy(t261608) ? t261608 : Value(less(get(x_106121, NM(146), SITE(171427)), Value(19.0), 1)); });
}
// he 160193
Value w18954(const Call& c) { (void)c;     Value r_106212 = c[0]; 
return (equal(get(r_106212, NM(4003), SITE(171477)), TX(329)) ? TX(15561) : TX(15562));
}
// note 160219
Value w18958(const Call& c) { (void)c;     Value s2_106216 = c[0]; Value text2_106217 = c[1]; Value t261736 = c[2]; if (t261736.undef()) t261736 = TX(2); Value tone3_106218 = t261736; 
(void)({ const Value t261737 = get(s2_106216, NM(2114), SITE(171483)); ({ const Value t261738[] = {made(SHAPE(2540), {get(s2_106216, NM(422), SITE(171484)), get(s2_106216, NM(1981), SITE(171485)), text2_106217, tone3_106218})}; invoke(t261737, NM(2), SITE(171486), t261738, uint32_t(1)); }); });
if (less(lengthOf(get(s2_106216, NM(2114), SITE(171487)), SITE(171488)), Value(900.0), 1)) {
(void)({ const Value t261739 = get(s2_106216, NM(2114), SITE(171489)); invoke(t261739, NM(272), SITE(171490), nullptr, uint32_t(0)); });
}
return undefined;
}
// own8 160366
Value w19006(const Call& c) { (void)c;     Value s2_106319 = c[0]; Value id_106320 = c[1]; 
return ({ const Value t261918 = get(s2_106319, NM(1431), SITE(171621)); ({ const Value t261919[] = {Value(function(w19007, "", 1, {id_106320}, 2))}; invoke(t261918, NM(381), SITE(171622), t261919, uint32_t(1)); }); });
}
// labour 160476
Value w19031(const Call& c) { (void)c;     Value car3_106365 = c[0]; 
return Value((less(({ const Value t262007 = get(car3_106365, NM(2051), SITE(171673)); truthy(t262007) ? t262007 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t262006 = get(car3_106365, NM(2051), SITE(171672)); truthy(t262006) ? t262006 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// useLands 160751
Value w19074(const Call& c) { Globals& G = *now_; (void)c;     Value l_106425 = c[0]; Value now4_106426 = c[1]; 
Value k_106427 = ({ const Value t262148 = ({ Arr* t262143 = array(1); spread(t262143, ({ const Value t262144[] = {({ const Value t262146 = ({ const Value t262145 = l_106425; truthy(t262145) ? t262145 : Value(array()); }); ({ const Value t262147[] = {G.landOf3_5206}; invoke(t262146, NM(16), SITE(171783), t262147, uint32_t(1)); }); })}; construct(global(NM(483), SITE(171784)), t262144, uint32_t(1)); })); Value{t262143}; }); ({ const Value t262149[] = {Value(function(w19075, "", 1, {}, 2))}; invoke(t262148, NM(53), SITE(171785), t262149, uint32_t(1)); }); });
if (truthy(lengthOf(k_106427, SITE(171786)))) {
(void)(G.lands2_5230 = k_106427);
}
(void)(G.here_5231 = ({ const Value t262150[] = {now4_106426}; call(G.landOf3_5206, undefined, t262150, uint32_t(1)); }));
return undefined;
}
// function 160923
Value w19158(const Call& c) { (void)c;     Value x_106499 = c[0]; 
return Value(!truthy(get(x_106499, NM(1956), SITE(171885))));
}
// need2 161036
Value w19172(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_106513 = c[0]; Value why_106514 = c[1]; 
return ({ const Value t262282 = ok2_106513; truthy(t262282) ? t262282 : ({ const Value t262281[] = {why_106514}; call(G.stop_5245, undefined, t262281, uint32_t(1)); }); });
}
// tyres 161302
Value w19214(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106631 = c[0]; Value id_106632 = c[1]; Value kind3_106633 = c[2]; 
(void)({ const Value t262733[] = {s2_106631}; call(G.free2_5247, undefined, t262733, uint32_t(1)); });
Value c2_106634 = ({ const Value t262734[] = {s2_106631, id_106632}; call(G.own8_5174, undefined, t262734, uint32_t(2)); }); Value t_106635 = element(G.TYRES2_5089, kind3_106633); Value p_106636 = ({ const Value t262735[] = {get(c2_106634, NM(141), SITE(172234)), kind3_106633, get(get(c2_106634, NM(715), SITE(172235)), NM(326), SITE(172236))}; call(G.tyrePrice_5252, undefined, t262735, uint32_t(3)); });
(void)({ const Value t262736[] = {({ const Value t262740 = c2_106634; !truthy(t262740) ? t262740 : ({ const Value t262738 = ({ const Value t262737[] = {get(c2_106634, NM(141), SITE(172237))}; call(G.kindsFor_5091, undefined, t262737, uint32_t(1)); }); ({ const Value t262739[] = {kind3_106633}; invoke(t262738, NM(306), SITE(172238), t262739, uint32_t(1)); }); }); }), TX(15712)}; call(G.need2_5246, undefined, t262736, uint32_t(2)); });
(void)({ const Value t262741[] = {s2_106631, p_106636}; call(G.cash_5249, undefined, t262741, uint32_t(2)); });
(void)f5338(s2_106631, Value((-num(p_106636))), TX(3165));
if (less(get(get(c2_106634, NM(1755), SITE(172239)), NM(12), SITE(172240)), Value(12.0), 1)) {
(void)({ const Value t262745 = ({ const Value t262743 = ({ Arr* t262742 = array(2); spread(t262742, get(c2_106634, NM(1012), SITE(172241))); t262742->push(get(c2_106634, NM(1755), SITE(172242))); Value{t262742}; }); ({ const Value t262744[] = {Value((-2.0))}; invoke(t262743, NM(232), SITE(172243), t262744, uint32_t(1)); }); }); set(c2_106634, NM(1012), t262745, SITE(172244)); t262745; });
}
(void)({ const Value t262746 = made(SHAPE(796), {kind3_106633, Value(100.0)}); set(c2_106634, NM(1755), t262746, SITE(172245)); t262746; });
return undefined;
}
// function 163117
Value w19443(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107098 = c.fn->held_()[0]; const Value c2_107101 = c.fn->held_()[1]; const Value m3_107146 = c.fn->held_()[2];  Value h4_107147 = c[0]; 
Value q2_107148 = ({ const Value t264823[] = {s2_107098, c2_107101, h4_107147}; call(G.mixJob_5254, undefined, t264823, uint32_t(3)); });
return ({ const Value t264824[] = {glue({({ const Value t264825[] = {m3_107146}; call(G.cap3_5133, undefined, t264825, uint32_t(1)); }), TX(3608), (equal(h4_107147, TX(2952)) ? TX(16243) : element(({ const Value t264826 = get(element(G.HANDS_5104, h4_107147), NM(65), SITE(174148)); ({ const Value t264827[] = {TX(231)}; invoke(t264826, NM(20), SITE(174149), t264827, uint32_t(1)); }); }), 0.0))}), listed({TX(4600), get(c2_107101, NM(50), SITE(174150)), m3_107146, h4_107147}), made(SHAPE(759), {get(q2_107148, NM(555), SITE(174151)), Value((equal(h4_107147, TX(2952)) ? 1.0 : 0.0)), ({ const Value t264829 = glue({(equal(m3_107146, TX(14793)) ? glue({TX(2899), ({ const Value t264828[] = {Value((f5343(c2_107101, undefined, undefined) * 0.006))}; call(G.sec5_5061, undefined, t264828, uint32_t(1)); }), TX(16244)}) : TX(16245)), TX(231), (equal(h4_107147, TX(2952)) ? (truthy(get(c2_107101, NM(2003), SITE(174153))) ? TX(16246) : glue({TX(16247), Value(Jround((num(get(q2_107148, NM(1060), SITE(174152))) * 100.0))), TX(16248)})) : TX(2))}); invoke(t264829, NM(611), SITE(174154), nullptr, uint32_t(0)); }), (truthy(({ const Value t264835[] = {s2_107098, c2_107101}; call(G.ready6_5171, undefined, t264835, uint32_t(2)); })) ? (truthy(({ const Value t264834 = ({ const bool t264833 = equal(({ Value t264831; t264831 = ({ const Value t264832 = get(c2_107101, NM(750), SITE(174155)); if (t264832.none()) goto L264830; get(t264832, NM(164), SITE(174156)); }); L264830: t264831; }), m3_107146); !t264833 ? Value(t264833) : get(get(c2_107101, NM(750), SITE(174157)), NM(1251), SITE(174158)); }); !truthy(t264834) ? t264834 : get(get(c2_107101, NM(750), SITE(174159)), NM(2409), SITE(174160)); })) ? TX(15731) : TX(2)) : TX(3164))})}; call(G.ch_5316, undefined, t264824, uint32_t(3)); });
}
// function 163164
Value w19472(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107190 = c.fn->held_()[0];  Value f3_107202 = c[0]; 
return get(({ const Value t265033[] = {f3_107202, get(c2_107190, NM(141), SITE(174393))}; call(G.faultOf_5102, undefined, t265033, uint32_t(2)); }), NM(65), SITE(174394));
}
// function 163555
Value w19559(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host4_107424 = c.fn->held_()[0]; const Value t0_107425 = c.fn->held_()[1]; const Value broke_107421 = c.fn->held_()[2]; const Value S37_107423 = c.fn->held_()[3]; const Value car3_107420 = c.fn->held_()[4];   
Value t_107426 = get(host4_107424, NM(577), SITE(175218));
if (((((num(({ const Value t265703 = global(NM(576), SITE(175219)); invoke(t265703, NM(577), SITE(175220), nullptr, uint32_t(0)); })) - num(t0_107425)) > 900.0) && less(get(t_107426, NM(2391), SITE(175221)), Value(0.0), 1)) || ((num(({ const Value t265704 = global(NM(576), SITE(175222)); invoke(t265704, NM(577), SITE(175223), nullptr, uint32_t(0)); })) - num(t0_107425)) > 9000.0))) {
{
(void)({ const Value t265705 = host4_107424; ({ const Value t265706[] = {TX(1475), made(SHAPE(67), {Value(false)})}; invoke(t265705, NM(2387), SITE(175224), t265706, uint32_t(2)); }); });
(void)({ const Value t265707[] = {get(self, NM(214), SITE(175226))}; call(global(NM(2404), SITE(175225)), undefined, t265707, uint32_t(1)); });
if (truthy(broke_107421)) {
(void)({ const Value t265709 = ({ const Value t265708[] = {Value(function(w19560, "", 0, {host4_107424, S37_107423, car3_107420, broke_107421, self}, 2)), Value(200.0)}; call(global(NM(2407), SITE(175227)), undefined, t265708, uint32_t(2)); }); set(self, NM(214), t265709, SITE(175228)); t265709; });
}
}
}
return undefined;
}
// function 164113
Value w19587(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107448 = c[0]; 
Value on13_107449 = ({ const Value t265754[] = {get(c2_107448, NM(153), SITE(175274)), get(c2_107448, NM(78), SITE(175275))}; call(G.lampOf2_5354, undefined, t265754, uint32_t(2)); }); Value B13_107450 = get(get(c2_107448, NM(561), SITE(175276)), NM(119), SITE(175277));
(void)({ const Value t265755 = get(get(c2_107448, NM(794), SITE(175278)), NM(288), SITE(175279)); ({ const Value t265756[] = {Value(function(w19588, "", 2, {c2_107448, B13_107450, on13_107449}, 2))}; invoke(t265755, NM(21), SITE(175280), t265756, uint32_t(1)); }); });
return undefined;
}
// function 165415
Value w19769(const Call& c) { (void)c;     Value p2_107877 = c[0]; 
(void)({ const Value t266824 = p2_107877; ({ const Value t266825[] = {TX(16523), TX(4062), TX(16524), Value(0.014)}; invoke(t266824, NM(248), SITE(176199), t266825, uint32_t(4)); }); });
(void)({ const Value t266826 = p2_107877; ({ const Value t266827[] = {TX(16525), Value(0.0), TX(4062), Value(0.05)}; invoke(t266826, NM(248), SITE(176200), t266827, uint32_t(4)); }); });
(void)({ const Value t266828 = p2_107877; ({ const Value t266829[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(16526), Value(1.0)}; invoke(t266828, NM(158), SITE(176201), t266829, uint32_t(6)); }); });
(void)({ const Value t266830 = p2_107877; ({ const Value t266831[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2520)}; invoke(t266830, NM(158), SITE(176202), t266831, uint32_t(5)); }); });
(void)({ const Value t266832 = p2_107877; ({ const Value t266833[] = {TX(16527), Value((-0.19)), Value(0.012), Value(0.024), TX(16528)}; invoke(t266832, NM(153), SITE(176203), t266833, uint32_t(5)); }); });
(void)({ const Value t266834 = p2_107877; ({ const Value t266835[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(16529), Value(1.0), Value(0.01)}; invoke(t266834, NM(158), SITE(176204), t266835, uint32_t(7)); }); });
(void)({ const Value t266836 = p2_107877; ({ const Value t266837[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(4058)}; invoke(t266836, NM(158), SITE(176205), t266837, uint32_t(5)); }); });
(void)({ const Value t266838 = p2_107877; ({ const Value t266839[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(4071)}; invoke(t266838, NM(158), SITE(176206), t266839, uint32_t(5)); }); });
(void)({ const Value t266840 = p2_107877; ({ const Value t266841[] = {Value(0.13), Value(0.035), Value(0.012), TX(1747)}; invoke(t266840, NM(143), SITE(176207), t266841, uint32_t(4)); }); });
(void)({ const Value t266842 = p2_107877; ({ const Value t266843[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2520), TX(4138), Value(0.008)}; invoke(t266842, NM(158), SITE(176208), t266843, uint32_t(7)); }); });
(void)({ const Value t266844 = p2_107877; ({ const Value t266845[] = {TX(8638), Value(0.055), Value(0.158), Value(0.016), TX(3895)}; invoke(t266844, NM(153), SITE(176209), t266845, uint32_t(5)); }); });
return undefined;
}
// LIVE 166054
Value w19924(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_5484;
}
// on5 166588
Value w19978(const Call& c) { (void)c;     Value t_108317 = c[0]; Value a2_108318 = c[1]; Value b_108319 = c[2]; 
return Value((less(t_108317, a2_108318, 3) && less(t_108317, b_108319, 0)));
}
// rng6 167560
Value w20119(const Call& c) { (void)c;     Box* s2_108649 = box(c[0]); 
return Value(function(w20120, "", 0, {Value(reinterpret_cast<uint64_t>(s2_108649), 0)}, 2));
}
// function 167780
Value w20139(const Call& c) { (void)c;     Value p4_108707 = c[0]; 
(void)({ const Value t269206 = p4_108707; ({ const Value t269207[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(16806)}; invoke(t269206, NM(158), SITE(177921), t269207, uint32_t(5)); }); });
for (Walk t269208(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t269208.next();) { const Value t269209 = listOf(t269208.now()); Value a2_108708 = element(t269209, 0.0); Value b_108709 = element(t269209, 1.0);
(void)({ const Value t269210 = p4_108707; ({ const Value t269211[] = {a2_108708, b_108709, Value(0.018), TX(1747)}; invoke(t269210, NM(143), SITE(177922), t269211, uint32_t(4)); }); });
}
(void)({ const Value t269212 = p4_108707; ({ const Value t269213[] = {TX(4512), Value(0.0), Value(0.12), Value(0.04), TX(1796)}; invoke(t269212, NM(153), SITE(177923), t269213, uint32_t(5)); }); });
return undefined;
}
// plan 167880
Value w20157(const Call& c) { (void)c;     Value i_108746 = c[0]; Value wide4_108747 = c[1]; Value G17_108748 = c[2]; 
return made(SHAPE(1633), {Value(array()), Value(object()), get(G17_108748, NM(160), SITE(177997)), Value((num(get(G17_108748, NM(665), SITE(177998))) - 0.3)), add(get(G17_108748, NM(716), SITE(177999)), Value(0.3)), add(get(G17_108748, NM(716), SITE(178000)), Value(1.2)), Value((num(get(G17_108748, NM(665), SITE(178001))) - 0.02))});
}
// function 169653
Value w20305(const Call& c) { Globals& G = *now_; (void)c;     Value p2_109167 = c[0]; 
return ({ const Value t270123[] = {p2_109167}; call(G.creeper_1779, undefined, t270123, uint32_t(1)); });
}
// function 169729
Value w20332(const Call& c) { (void)c;   const Value t0_109236 = c.fn->held_()[0];  Value q2_109237 = c[0]; 
return listed({Value((num(add(t0_109236, q2_109237)) - 0.02)), TX(952), Value(0.0), Value(0.2)});
}
// function 169804
Value w20352(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109299 = c[0]; 
const Value t270455 = c2_109299; needObject(t270455); Value P15_109300 = get(t270455, NM(794), SITE(178780)); Value w_109301 = ({ const Value t270456[] = {TX(2958), get(P15_109300, NM(476), SITE(178781))}; construct(G.Way2_5384, t270456, uint32_t(2)); });
(void)({ const Value t270465 = ({ const Value t270463 = ({ const Value t270461 = ({ const Value t270459 = ({ const Value t270457 = w_109301; ({ const Value t270458[] = {Value((-1.0))}; invoke(t270457, NM(801), SITE(178782), t270458, uint32_t(1)); }); }); ({ const Value t270460[] = {TX(70), Value(3.0)}; invoke(t270459, NM(1066), SITE(178783), t270460, uint32_t(2)); }); }); ({ const Value t270462[] = {TX(70), Value(1.2), made(SHAPE(927), {made(SHAPE(951), {Value(0.5)})})}; invoke(t270461, NM(1066), SITE(178784), t270462, uint32_t(3)); }); }); ({ const Value t270464[] = {TX(1086), Value(2.6), made(SHAPE(927), {made(SHAPE(951), {Value(0.4)})})}; invoke(t270463, NM(1066), SITE(178785), t270464, uint32_t(3)); }); }); invoke(t270465, NM(76), SITE(178786), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {Value(10.0), listed({listed({Value(4.4), TX(2958), TX(16909)})}), Value(array()), Value(function(w20353, "at", 1, {P15_109300, w_109301}, 0))});
}
// at 169916
Value w20384(const Call& c) { (void)c;   const Value w_109394 = c.fn->held_()[0];  Value t_109395 = c[0]; 
return made(SHAPE(2665), {({ const Value t270719 = w_109394; ({ const Value t270720[] = {t_109395}; invoke(t270719, NM(54), SITE(178985), t270720, uint32_t(1)); }); })});
}
// echoOf 170047
Value w20419(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_109446 = c[0]; 
return (truthy(element(G.ROOMS4_5645, kind3_109446)) ? kind3_109446 : ({ const Value t270786 = element(G.SAME2_5643, kind3_109446); truthy(t270786) ? t270786 : TX(2920); }));
}
// speak 170758
Value w20497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_109681 = c[0]; Value id_109682 = c[1]; Value t271646 = c[2]; if (t271646.undef()) t271646 = Value(0.0); Value wait_109683 = t271646; 
(void)({ const Value t271655 = made(SHAPE(2739), {who3_109681, id_109682, ({ const Value t271650 = ({ Value t271648; t271648 = ({ const Value t271649 = element(G.BY_5622, id_109682); if (t271649.none()) goto L271647; element(t271649, 3.0); }); L271647: t271648; }); truthy(t271650) ? t271650 : TX(2); }), Value((-num(wait_109683))), Value((1.5 + (num(lengthOf(({ const Value t271654 = ({ Value t271652; t271652 = ({ const Value t271653 = element(G.BY_5622, id_109682); if (t271653.none()) goto L271651; element(t271653, 3.0); }); L271651: t271652; }); truthy(t271654) ? t271654 : TX(2); }), SITE(179854))) * 0.055)))}); set(self, NM(2117), t271655, SITE(179855)); t271655; });
(void)({ Value t271657; t271657 = ({ const Value t271658 = self; const Value t271659 = get(t271658, NM(2620), SITE(179856)); if (t271659.none()) goto L271656; ({ const Value t271660[] = {id_109682}; call(t271659, t271658, t271660, uint32_t(1)); }); }); L271656: t271657; });
return undefined;
}
// answer 170987
Value w20539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109774 = c[0]; 
Value t_109775 = get(self, NM(1363), SITE(180333)); Value S37_109776 = Value(function(w20540, "S37", 1, {self}, 2));
(void)({ const Value t272112 = made(SHAPE(2747), {get(self, NM(153), SITE(180334)), add(({ const Value t272111 = ({ Value t272109; t272109 = ({ const Value t272110 = element(t_109775, id_109774); if (t272110.none()) goto L272108; get(t272110, NM(146), SITE(180335)); }); L272108: t272109; }); truthy(t272111) ? t272111 : Value(0.0); }), Value(1.0))}); put(t_109775, id_109774, t272112); t272112; });
if (truthy(({ Value t272114; t272114 = ({ const Value t272116 = ({ Value t272115 = G.PLACE5_5584; element(t272115, get(self, NM(446), SITE(180336))); }); if (t272116.none()) goto L272113; const Value t272117 = get(t272116, NM(1982), SITE(180337)); if (t272117.none()) goto L272113; ({ const Value t272118[] = {self, id_109774, get(element(t_109775, id_109774), NM(146), SITE(180338)), S37_109776}; call(t272117, t272116, t272118, uint32_t(4)); }); }); L272113: t272114; }))) {
return undefined;
}
if ((equal(id_109774, TX(3867)) || equal(id_109774, TX(841)))) {
{
(void)({ const Value t272119[] = {TX(6970)}; call(S37_109776, undefined, t272119, uint32_t(1)); });
if ((equal(get(element(t_109775, id_109774), NM(146), SITE(180339)), Value(3.0)) && !truthy(get(self, NM(2117), SITE(180340))))) {
(void)({ const Value t272120 = self; ({ const Value t272121[] = {TX(2956), TX(16945), Value(0.6)}; invoke(t272120, NM(4064), SITE(180341), t272121, uint32_t(3)); }); });
}
}
}
if (equal(id_109774, TX(1243))) {
(void)({ const Value t272122[] = {TX(6984)}; call(S37_109776, undefined, t272122, uint32_t(1)); });
}
if (equal(id_109774, TX(3852))) {
(void)({ const Value t272123[] = {TX(1398)}; call(S37_109776, undefined, t272123, uint32_t(1)); });
}
if (equal(id_109774, TX(3863))) {
{
(void)({ const Value t272124[] = {TX(4007), Value((-6.0))}; call(S37_109776, undefined, t272124, uint32_t(2)); });
(void)({ const Value t272125[] = {TX(16894), Value(0.0), Value(function(w20542, "", 0, {}, 2))}; call(S37_109776, undefined, t272125, uint32_t(3)); });
}
}
if (truthy(({ const Value t272128 = ({ const Value t272126 = id_109774; ({ const Value t272127[] = {TX(2189)}; invoke(t272126, NM(380), SITE(180342), t272127, uint32_t(1)); }); }); truthy(t272128) ? t272128 : Value(equal(id_109774, TX(16943))); }))) {
(void)({ const Value t272129[] = {TX(623)}; call(S37_109776, undefined, t272129, uint32_t(1)); });
}
return undefined;
}
// function 171130
Value w20563(const Call& c) { Globals& G = *now_; (void)c;   const double up6_109833 = num(c.fn->held_()[0]); const Value G17_109825 = c.fn->held_()[1];  Value p3_109879 = c[0]; 
(void)({ const Value t272560 = p3_109879; ({ const Value t272561[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t272560, NM(341), SITE(180752), t272561, uint32_t(3)); }); });
(void)({ const Value t272562[] = {p3_109879, add(Value(up6_109833), get(G17_109825, NM(713), SITE(180753)))}; call(G.stand2_1777, undefined, t272562, uint32_t(2)); });
return undefined;
}
// function 171303
Value w20592(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_109969 = c.fn->held_()[0];  Value p2_109990 = c[0]; 
return ({ const Value t272780[] = {p2_109990, get(s2_109969, NM(4083), SITE(181003))}; call(G.drawing_5372, undefined, t272780, uint32_t(2)); });
}
// function 171599
Value w20654(const Call& c) { Globals& G = *now_; (void)c;   const Value w_110129 = c.fn->held_()[0]; const Value h4_110130 = c.fn->held_()[1]; const Value s2_110131 = c.fn->held_()[2];  Value p2_110132 = c[0]; 
(void)({ const Value t273200 = p2_110132; ({ const Value t273201[] = {Value((num(w_110129) / 2.0)), Value((num(w_110129) * 0.55)), Value(0.4)}; invoke(t273200, NM(341), SITE(181409), t273201, uint32_t(3)); }); });
(void)({ const Value t273202 = p2_110132; ({ const Value t273203[] = {Value(0.0), Value(0.0), w_110129, h4_110130, TX(17004), G.INK15_5686, Value(0.01)}; invoke(t273202, NM(158), SITE(181410), t273203, uint32_t(7)); }); });
(void)({ const Value t273204 = p2_110132; ({ const Value t273205[] = {Value(((num(w_110129) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_110130, TX(17005), Value(0.0)}; invoke(t273204, NM(158), SITE(181411), t273205, uint32_t(6)); }); });
(void)({ const Value t273206 = p2_110132; ({ const Value t273207[] = {Value(0.0), Value((num(h4_110130) - 0.05)), w_110129, Value(0.05), TX(17006), Value(0.0)}; invoke(t273206, NM(158), SITE(181412), t273207, uint32_t(6)); }); });
(void)({ const Value t273208 = p2_110132; ({ const Value t273209[] = {s2_110131, Value((num(w_110129) / 2.0)), Value((num(h4_110130) * 0.32)), Value(0.075), TX(17007), TX(11), Value(600.0)}; invoke(t273208, NM(153), SITE(181413), t273209, uint32_t(7)); }); });
return undefined;
}
// play 172022
Value w20722(const Call& c) { (void)c;   const Value d_110300 = c.fn->held_()[0];  Value c2_110301 = c[0]; 
return f6283(c2_110301, d_110300);
}
// line7 172238
Value w20756(const Call& c) { (void)c;     Value s2_110360 = c[0]; Value l_110361 = c[1]; 
return ({ const Value t273790 = listed({get(s2_110360, NM(137), SITE(181875)), get(l_110361, NM(8), SITE(181876)), get(l_110361, NM(4), SITE(181877)), ({ const Value t273788 = get(l_110361, NM(153), SITE(181878)); ({ const Value t273789[] = {Value(0.0), Value(24.0)}; invoke(t273788, NM(232), SITE(181879), t273789, uint32_t(2)); }); })}); ({ const Value t273791[] = {TX(333)}; invoke(t273790, NM(17), SITE(181880), t273791, uint32_t(1)); }); });
}
// wet6 172280
Value w20770(const Call& c) { Globals& G = *now_; (void)c;     Value p_110408 = c[0]; Value b_110409 = c[1]; Value top3_110410 = c[2]; Value c0_110411 = c[3]; Value c1_110412 = c[4]; Value R5_110413 = c[5]; Value t273833 = c[6]; if (t273833.undef()) t273833 = Value(9.0); Value n3_110414 = t273833; 
(void)({ const Value t273834 = p_110408; ({ const Value t273835[] = {element(b_110409, 0.0), Value(G.DEEP6_5747), Value(({ Value t273836 = element(b_110409, 1.0); (num(t273836) - num(element(b_110409, 0.0))); })), Value((num(top3_110410) - G.DEEP6_5747)), ({ const Value t273837 = p_110408; ({ const Value t273838[] = {Value(0.0), top3_110410, Value(0.0), Value(G.DEEP6_5747), listed({Value(0.0), c0_110411}), listed({Value(1.0), c1_110412})}; invoke(t273837, NM(266), SITE(181899), t273838, uint32_t(6)); }); }), Value(0.0)}; invoke(t273834, NM(158), SITE(181900), t273835, uint32_t(6)); }); });
{ double i_110415 = 0.0;
for (; ({ double t273841 = i_110415; (t273841 < (({ Value t273840 = element(b_110409, 1.0); (num(t273840) - num(element(b_110409, 0.0))); }) * num(n3_110414))); }); (i_110415 = (i_110415 + 1.0))) {
{
double y_110416 = (num(top3_110410) - ({ Value t273842 = call(R5_110413, undefined, nullptr, uint32_t(0)); (num(t273842) * (num(top3_110410) - G.DEEP6_5747)); })); double s2_110417 = (0.5 + ((num(top3_110410) - y_110416) * 0.5));
(void)({ const Value t273843 = p_110408; ({ const Value t273844[] = {({ const Value t273845[] = {element(b_110409, 0.0), element(b_110409, 1.0), call(R5_110413, undefined, nullptr, uint32_t(0))}; call(G.mix34_5741, undefined, t273845, uint32_t(3)); }), Value(y_110416), Value(((0.03 + (0.05 * num(call(R5_110413, undefined, nullptr, uint32_t(0))))) * s2_110417)), Value((0.012 * s2_110417)), (less(call(R5_110413, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17066) : TX(17067)), Value(0.0)}; invoke(t273843, NM(247), SITE(181901), t273844, uint32_t(6)); }); });
}
} }
return undefined;
}
// lamps 172716
Value w20826(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110698 = c[0]; 
Value l_110699 = ({ const Value t274467 = G.lot3_5780; ({ const Value t274468[] = {c2_110698}; invoke(t274467, NM(951), SITE(182203), t274468, uint32_t(1)); }); }); Value P15_110700 = ({ const Value t274469 = G.lot3_5780; ({ const Value t274470[] = {l_110699}; invoke(t274469, NM(1021), SITE(182204), t274470, uint32_t(1)); }); }); Value X_110701 = ({ const Value t274471 = G.lot3_5780; ({ const Value t274472[] = {l_110699}; invoke(t274471, NM(407), SITE(182205), t274472, uint32_t(1)); }); }); Value G17_110702 = ({ const Value t274473 = G.lot3_5780; ({ const Value t274474[] = {c2_110698}; invoke(t274473, NM(225), SITE(182206), t274474, uint32_t(1)); }); });
return ({ Arr* t274475 = array(2); spread(t274475, ({ const Value t274476 = P15_110700; ({ const Value t274477[] = {Value(function(w20827, "", 2, {c2_110698}, 2))}; invoke(t274476, NM(501), SITE(182207), t274477, uint32_t(1)); }); })); t274475->push(listed({X_110701, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G17_110702)))})); Value{t274475}; });
}
// notes 173801
Value w20944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_111256 = equal(get(self, NM(132), SITE(183627)), TX(3084)); Value t_111257 = (on13_111256 ? get(self, NM(153), SITE(183628)) : Value(0.0)); double FLY2_111260 = 0.36; Value L3_111261 = get(self, NM(192), SITE(183629));
double out10_111262 = 0.0; double down5_111263 = 0.0;
if (on13_111256) {
{ double i_111278 = 0.0;
for (; (i_111278 < 50.0); (i_111278 = (i_111278 + 1.0))) {
{
if (less(t_111257, Value((num(f20946(i_111278)) - FLY2_111260)), 1)) {
(out10_111262 = (out10_111262 + 1.0));
}
if (less(t_111257, f20946(i_111278), 1)) {
(down5_111263 = (down5_111263 + 1.0));
}
}
} }
}
double full_111264 = (1.0 - ((out10_111262 / 50.0) * 0.86));
Value heap5_111266 = Value(function(w20948, "heap5", 2, {L3_111261, self}, 2));
{ double s2_111290 = 0.0;
for (; (s2_111290 < 5.0); (s2_111290 = (s2_111290 + 1.0))) {
{
Value m3_111291 = ({ const Value t276133[] = {Value(({ double t276134 = down5_111263; (t276134 - (s2_111290 * 10.0)); })), Value(0.0), Value(10.0)}; call(G.clamp49_5796, undefined, t276133, uint32_t(3)); });
if (truthy(m3_111291)) {
(void)({ const Value t276135[] = {Value(s2_111290), m3_111291}; call(heap5_111266, undefined, t276135, uint32_t(2)); });
}
}
} }
double th2_111267 = (0.003 + (0.021 * full_111264)); double w_111268 = 0.162; double h4_111269 = 0.108; double rot_111270 = 0.05;
(void)({ const Value t276136 = self; ({ const Value t276137[] = {Value(1.0), Value(0.0), Value((-0.004)), Value(0.105), Value(0.08), Value(0.62)}; invoke(t276136, NM(4133), SITE(183630), t276137, uint32_t(6)); }); });
Value face5_111271 = Value(function(w20951, "face5", 2, {Value(w_111268), Value(h4_111269), Value(rot_111270), self}, 2));
{ double z_111297 = 0.0;
for (; (z_111297 < th2_111267); (void)(z_111297 = (z_111297 + 0.0022))) {
(void)({ const Value t276139[] = {Value(z_111297), ((z_111297 < 0.001) ? TX(17344) : TX(17345)), ((z_111297 < 0.001) ? Value(1.0) : TX(17346))}; call(face5_111271, undefined, t276139, uint32_t(3)); });
} }
double mouth2_111272 = (num(({ const Value t276140[] = {t_111257, Value(0.25), Value(0.5)}; call(G.st2_5799, undefined, t276140, uint32_t(3)); })) * (on13_111256 ? 1.0 : 0.0));
if (((mouth2_111272 > 0.01) && (out10_111262 < 50.0))) {
(void)({ const Value t276141 = self; ({ const Value t276142[] = {Value(1.0), Value((th2_111267 * 0.6)), Value(function(w20954, "", 1, {Value(h4_111269), Value(mouth2_111272), Value(rot_111270), self}, 2))}; invoke(t276141, NM(1229), SITE(183631), t276142, uint32_t(3)); }); });
}
(void)({ const Value t276143[] = {Value(th2_111267), TX(17347)}; call(face5_111271, undefined, t276143, uint32_t(2)); });
(void)({ const Value t276144 = self; ({ const Value t276145[] = {Value(1.0), Value(th2_111267), Value(function(w20957, "", 1, {Value(w_111268), Value(h4_111269), Value(mouth2_111272), Value(rot_111270)}, 2))}; invoke(t276144, NM(1229), SITE(183632), t276145, uint32_t(3)); }); });
Value b_111273 = (on13_111256 ? ({ const Value t276146[] = {t_111257, Value(0.06), Value(0.3)}; call(G.st2_5799, undefined, t276146, uint32_t(3)); }) : Value(0.0));
if (less(b_111273, Value(1.0), 0)) {
{ Box* z_111303 = box(Value(0.0));
for (bool t276147 = false;; t276147 = true) { if (t276147) { z_111303 = box(z_111303->v); (void)(z_111303->v = add(z_111303->v, Value(0.004)));
 } if (!less(z_111303->v, Value((th2_111267 + 0.001)), 2)) break;
(void)({ const Value t276148 = self; ({ const Value t276149[] = {Value(1.0), z_111303->v, Value(function(w20959, "", 1, {b_111273, Value(h4_111269), Value(reinterpret_cast<uint64_t>(z_111303), 0), Value(th2_111267), Value(rot_111270)}, 2))}; invoke(t276148, NM(1229), SITE(183633), t276149, uint32_t(3)); }); });
} }
} else {
(void)({ const Value t276150 = self; ({ const Value t276151[] = {Value(1.0), Value(0.001), Value(function(w20961, "", 1, {Value(w_111268)}, 2))}; invoke(t276150, NM(1229), SITE(183634), t276151, uint32_t(3)); }); });
}
if (on13_111256) {
{ Box* i_111308 = box(Value(0.0));
for (bool t276152 = false;; t276152 = true) { if (t276152) { i_111308 = box(i_111308->v); (i_111308->v = Value((num(i_111308->v) + 1.0)));
 } if (!less(i_111308->v, Value(50.0), 0)) break;
{
double u_111309 = (((num(t_111257) - num(f20946(num(i_111308->v)))) + FLY2_111260) / FLY2_111260);
if (((u_111309 <= 0.0) || (u_111309 >= 1.0))) {
continue;
}
double s2_111310 = double(i32((num(i_111308->v) / 10.0)) | i32(0.0)); const Value t276155 = listOf(({ const Value t276153 = self; ({ const Value t276154[] = {Value(s2_111310)}; invoke(t276153, NM(1702), SITE(183635), t276154, uint32_t(1)); }); })); Value X_111311 = element(t276155, 0.0); Value Y_111312 = element(t276155, 1.0); const Value t276156 = listOf(f20947(num(i_111308->v))); Value r_111313 = element(t276156, 0.0); Value uu_111314 = element(t276156, 1.0); Value vv_111315 = element(t276156, 2.0); const Value t276159 = listOf(({ const Value t276157 = self; ({ const Value t276158[] = {Value(1.0), Value(0.0), Value(((h4_111269 / 2.0) + 0.02)), Value(0.0)}; invoke(t276157, NM(975), SITE(183636), t276158, uint32_t(4)); }); })); Value X02_111316 = element(t276159, 0.0); Value Y02_111317 = element(t276159, 1.0); Value e_111318 = ({ const Value t276160[] = {Value(u_111309)}; call(G.ease24_5798, undefined, t276160, uint32_t(1)); }); double z_111319 = (((0.02 * (1.0 - u_111309)) + ((0.3 * u_111309) * (1.0 - u_111309))) + (Jmod(num(i_111308->v), 10.0) * 0.0011));
(void)({ const Value t276161 = self; ({ const Value t276162[] = {listed({({ const Value t276163[] = {X02_111316, X_111311, e_111318}; call(G.mix35_5797, undefined, t276163, uint32_t(3)); }), ({ const Value t276164[] = {Y02_111317, Y_111312, e_111318}; call(G.mix35_5797, undefined, t276164, uint32_t(3)); })}), Value(z_111319), Value(function(w20962, "", 1, {uu_111314, Value(u_111309), vv_111315, r_111313, Value(reinterpret_cast<uint64_t>(i_111308), 0), self}, 2))}; invoke(t276161, NM(1229), SITE(183637), t276162, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// sheeted 174940
Value w21113(const Call& c) { Globals& G = *now_; (void)c;     Value me_111953 = c[0]; Value q2_111954 = c[1]; Value k_111955 = c[2]; 
Value key7_111956 = add(add(TX(17522), get(q2_111954, NM(141), SITE(184605))), k_111955);
if (truthy(element(me_111953, key7_111956))) {
return element(me_111953, key7_111956);
}
double w_111957 = std::ceil((num(add(({ const Value t277705[] = {q2_111954}; call(G.long3_5880, undefined, t277705, uint32_t(1)); }), Value(0.6))) * num(k_111955))); double h4_111958 = std::ceil((2.4 * num(k_111955))); Value c2_111959 = ({ const Value t277706 = global(NM(51), SITE(184606)); ({ const Value t277707[] = {({ const Value t277708 = global(NM(5), SITE(184607)); ({ const Value t277709[] = {TX(19)}; invoke(t277708, NM(41), SITE(184608), t277709, uint32_t(1)); }); }), made(SHAPE(658), {Value(w_111957), Value(h4_111958)})}; invoke(t277706, NM(454), SITE(184609), t277707, uint32_t(2)); }); }); Value x_111960 = ({ const Value t277710 = c2_111959; ({ const Value t277711[] = {TX(20)}; invoke(t277710, NM(43), SITE(184610), t277711, uint32_t(1)); }); }); Value p_111961 = ({ const Value t277712[] = {x_111960, k_111955}; construct(G.Pen8_5866, t277712, uint32_t(2)); });

(void)f21114(p_111961, w_111957, h4_111958, k_111955, q2_111954);
(void)({ const Value t277713 = TX(6854); set(x_111960, NM(238), t277713, SITE(184611)); t277713; });
(void)({ const Value t277714 = TX(17523); set(x_111960, NM(27), t277714, SITE(184612)); t277714; });
(void)({ const Value t277715 = x_111960; ({ const Value t277716[] = {Value(0.0), Value(0.0), Value(w_111957), Value(h4_111958)}; invoke(t277715, NM(46), SITE(184613), t277716, uint32_t(4)); }); });
(void)({ const Value t277717 = TX(111); set(x_111960, NM(238), t277717, SITE(184614)); t277717; });
Value g_111963 = ({ const Value t277718 = x_111960; ({ const Value t277719[] = {Value(0.0), Value((h4_111958 * 0.2)), Value(0.0), Value(h4_111958)}; invoke(t277718, NM(295), SITE(184615), t277719, uint32_t(4)); }); });
(void)({ const Value t277720 = g_111963; ({ const Value t277721[] = {Value(0.0), TX(17524)}; invoke(t277720, NM(45), SITE(184616), t277721, uint32_t(2)); }); });
(void)({ const Value t277722 = g_111963; ({ const Value t277723[] = {Value(0.5), TX(17525)}; invoke(t277722, NM(45), SITE(184617), t277723, uint32_t(2)); }); });
(void)({ const Value t277724 = g_111963; ({ const Value t277725[] = {Value(1.0), TX(17526)}; invoke(t277724, NM(45), SITE(184618), t277725, uint32_t(2)); }); });
(void)({ const Value t277726 = g_111963; set(x_111960, NM(27), t277726, SITE(184619)); t277726; });
(void)({ const Value t277727 = x_111960; ({ const Value t277728[] = {Value(0.0), Value(0.0), Value(w_111957), Value(h4_111958)}; invoke(t277727, NM(46), SITE(184620), t277728, uint32_t(4)); }); });
(void)({ const Value t277729 = p_111961; ({ const Value t277730[] = {Value(0.0), Value(h4_111958), Value(function(w21116, "", 1, {Value(w_111957), k_111955}, 2))}; invoke(t277729, NM(54), SITE(184621), t277730, uint32_t(3)); }); });
(void)({ const Value t277731 = TX(110); set(x_111960, NM(238), t277731, SITE(184622)); t277731; });
Value o_111964 = ({ const Value t277732 = global(NM(51), SITE(184623)); ({ const Value t277733[] = {({ const Value t277734 = global(NM(5), SITE(184624)); ({ const Value t277735[] = {TX(19)}; invoke(t277734, NM(41), SITE(184625), t277735, uint32_t(1)); }); }), made(SHAPE(658), {Value(w_111957), Value(h4_111958)})}; invoke(t277732, NM(454), SITE(184626), t277733, uint32_t(2)); }); }); Value y_111965 = ({ const Value t277736 = o_111964; ({ const Value t277737[] = {TX(20)}; invoke(t277736, NM(43), SITE(184627), t277737, uint32_t(1)); }); });
{ double i_111972 = 0.0;
for (; (i_111972 < 12.0); (i_111972 = (i_111972 + 1.0))) {
(void)({ const Value t277739 = y_111965; ({ const Value t277740[] = {c2_111959, Value((std::cos((({ double t277741 = i_111972; (t277741 * num(G.TAU85_5867)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t277742 = i_111972; (t277742 * num(G.TAU85_5867)); }) / 12.0)) * 1.7))}; invoke(t277739, NM(47), SITE(184628), t277740, uint32_t(3)); }); });
} }
(void)({ const Value t277743 = TX(6854); set(y_111965, NM(238), t277743, SITE(184629)); t277743; });
(void)({ const Value t277744 = G.INK21_5868; set(y_111965, NM(27), t277744, SITE(184630)); t277744; });
(void)({ const Value t277745 = y_111965; ({ const Value t277746[] = {Value(0.0), Value(0.0), Value(w_111957), Value(h4_111958)}; invoke(t277745, NM(46), SITE(184631), t277746, uint32_t(4)); }); });
(void)({ const Value t277747 = TX(110); set(y_111965, NM(238), t277747, SITE(184632)); t277747; });
(void)({ const Value t277748 = y_111965; ({ const Value t277749[] = {c2_111959, Value(0.0), Value(0.0)}; invoke(t277748, NM(47), SITE(184633), t277749, uint32_t(3)); }); });
return ({ const Value t277750 = o_111964; put(me_111953, key7_111956, t277750); t277750; });
}
// put 176098
Value w21300(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_112438 = c[0]; 
(void)({ const Value t279151 = get(self, NM(113), SITE(185173)); ({ const Value t279152[] = {TX(51), get(d_112438, NM(39), SITE(185174))}; invoke(t279151, NM(81), SITE(185175), t279152, uint32_t(2)); }); });
if (({ Value t279156 = ({ Value t279154; t279154 = ({ const Value t279155 = get(self, NM(248), SITE(185176)); if (t279155.none()) goto L279153; get(t279155, NM(214), SITE(185177)); }); L279153: t279154; }); equal(t279156, get(d_112438, NM(214), SITE(185178))); })) {
return undefined;
}
Value E2_112439 = ({ const Value t279161 = ({ const Value t279157 = G.SHOW2_5904; const Value t279158 = element(t279157, ({ const Value t279159[] = {d_112438}; call(G.pick5_5905, undefined, t279159, uint32_t(1)); })); ({ const Value t279160[] = {d_112438}; call(t279158, t279157, t279160, uint32_t(1)); }); }); set(self, NM(453), t279161, SITE(185179)); t279161; }); Value P15_112440 = made(SHAPE(2844), {add(get(E2_112439, NM(76), SITE(185180)), Value(0.5)), ({ const Value t279163 = ({ const Value t279162 = get(E2_112439, NM(2194), SITE(185181)); truthy(t279162) ? t279162 : Value(array()); }); ({ const Value t279164[] = {Value(function(w21301, "", 1, {}, 2))}; invoke(t279163, NM(16), SITE(185182), t279164, uint32_t(1)); }); }), ({ const Value t279165 = get(E2_112439, NM(681), SITE(185183)); truthy(t279165) ? t279165 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t279166 = get(E2_112439, NM(696), SITE(185184)); truthy(t279166) ? t279166 : TX(2952); })})})});
(void)({ const Value t279171 = ({ Arr* t279167 = array(1); spread(t279167, ({ const Value t279168[] = {({ const Value t279169 = get(P15_112440, NM(2194), SITE(185185)); ({ const Value t279170[] = {Value(function(w21302, "", 1, {}, 2))}; invoke(t279169, NM(16), SITE(185186), t279170, uint32_t(1)); }); })}; construct(global(NM(483), SITE(185187)), t279168, uint32_t(1)); })); Value{t279167}; }); set(self, NM(1976), t279171, SITE(185188)); t279171; });
(void)({ const Value t279172 = self; ({ const Value t279173[] = {d_112438, P15_112440, Value(true)}; invoke(t279172, NM(1224), SITE(185189), t279173, uint32_t(3)); }); });
return undefined;
}
// tower5 176548
Value w21341(const Call& c) { (void)c;     Value p_112627 = c[0]; Value a2_112628 = c[1]; Value y_112629 = c[2]; Value s2_112630 = c[3]; Value t279476 = c[4]; if (t279476.undef()) t279476 = Value(object()); Value o_112631 = t279476; 
return ({ const Value t279477 = p_112627; ({ const Value t279478[] = {a2_112628, y_112629, Value(function(w21342, "", 1, {o_112631}, 2)), Value(0.0), s2_112630}; invoke(t279477, NM(458), SITE(185403), t279478, uint32_t(5)); }); });
}
// under12 176713
Value w21372(const Call& c) { Globals& G = *now_; (void)c;     Value p_112740 = c[0]; Value q2_112741 = c[1]; Value i_112742 = c[2]; 
Value c2_112743 = ({ const Value t279755[] = {q2_112741, made(SHAPE(1106), {i_112742}), get(p_112740, NM(164), SITE(185531))}; call(G.sheeted_5903, undefined, t279755, uint32_t(3)); });
(void)({ const Value t279756 = p_112740; ({ const Value t279757[] = {Value(0.0), Value((num(({ const Value t279758[] = {made(SHAPE(1106), {i_112742})}; call(G.long3_5880, undefined, t279758, uint32_t(1)); })) * 0.52)), Value(0.5), Value(0.06)}; invoke(t279756, NM(341), SITE(185532), t279757, uint32_t(4)); }); });
(void)({ const Value t279759 = get(p_112740, NM(7), SITE(185533)); invoke(t279759, NM(35), SITE(185534), nullptr, uint32_t(0)); });
(void)({ const Value t279760 = get(p_112740, NM(7), SITE(185535)); ({ const Value t279761[] = {Value((1.0 / num(get(p_112740, NM(164), SITE(185536))))), Value(((-1.0) / num(get(p_112740, NM(164), SITE(185537)))))}; invoke(t279760, NM(176), SITE(185538), t279761, uint32_t(2)); }); });
(void)({ const Value t279762 = get(p_112740, NM(7), SITE(185539)); ({ const Value t279763[] = {c2_112743, Value(((-num(get(c2_112743, NM(29), SITE(185540)))) / 2.0)), Value(({ double t279764 = (-num(get(c2_112743, NM(42), SITE(185541)))); (t279764 + (0.06 * num(get(p_112740, NM(164), SITE(185542))))); }))}; invoke(t279762, NM(47), SITE(185543), t279763, uint32_t(3)); }); });
(void)({ const Value t279765 = get(p_112740, NM(7), SITE(185544)); invoke(t279765, NM(40), SITE(185545), nullptr, uint32_t(0)); });
return undefined;
}
// over 176840
Value w21389(const Call& c) { (void)c;     Value p_112791 = c[0]; 
(void)({ const Value t279907 = p_112791; ({ const Value t279908[] = {listed({listed({Value(2.2), Value(5.0)}), listed({Value(2.2), Value(2.62)})}), TX(4547), Value(0.02)}; invoke(t279907, NM(204), SITE(185627), t279908, uint32_t(3)); }); });
(void)({ const Value t279909 = p_112791; ({ const Value t279910[] = {listed({listed({Value(1.98), Value(2.5)}), listed({Value(2.42), Value(2.5)}), listed({Value(2.3), Value(2.66)}), listed({Value(2.1), Value(2.66)})}), TX(17484)}; invoke(t279909, NM(254), SITE(185628), t279910, uint32_t(2)); }); });
(void)({ const Value t279911 = p_112791; ({ const Value t279912[] = {Value(2.2), Value(2.48), Value(0.6), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t279911, NM(240), SITE(185629), t279912, uint32_t(5)); }); });
return undefined;
}
// function 176849
Value w21392(const Call& c) { (void)c;      
return Value(0.0);
}
// function 178103
Value w21621(const Call& c) { (void)c;   const double spin_113418 = num(c.fn->held_()[0]);  Value p2_113419 = c[0]; 
return ({ const Value t281724 = p2_113419; ({ const Value t281725[] = {Value(14.0), Value((-0.72)), Value(0.0), Value(1.12), made(SHAPE(2920), {Value(1.0), Value(1.0), Value(false), Value(spin_113418), Value(0.0)})}; invoke(t281724, NM(1072), SITE(186423), t281725, uint32_t(5)); }); });
}
// live 178277
Value w21661(const Call& c) { Globals& G = *now_; (void)c;     Value p_113539 = c[0]; Value t_113540 = c[1]; Value q3_113541 = c[2]; 
bool laugh_113542 = (equal(get(q3_113541, NM(1063), SITE(186555)), TX(3029)) && less(({ const Value t281988[] = {q3_113541, t_113540}; call(G.now3_5972, undefined, t281988, uint32_t(2)); }), Value(1.0), 1));
(void)({ double t281993 = (num(({ const Value t281989[] = {q3_113541, Value(1.25)}; call(G.pit2_5970, undefined, t281989, uint32_t(2)); })) - 0.06); f6342(p_113539, TX(3045), 0.62, Value(t281993), 1.25, made(SHAPE(2928), {t_113540, TX(1252), listed({Value(0.16), Value((-0.46))}), TX(4747), Value(function(w21662, "what", 1, {}, 2)), ({ const Value t281990 = q3_113541; ({ const Value t281991[] = {TX(3045), t_113540}; invoke(t281990, NM(2357), SITE(186556), t281991, uint32_t(2)); }); }), (truthy(({ const Value t281992 = get(q3_113541, NM(1063), SITE(186557)); !truthy(t281992) ? t281992 : Value(!laugh_113542); })) ? TX(2797) : TX(2)), (laugh_113542 ? TX(4720) : TX(4719)), Value(1.0)})); });
(void)({ const Value t281994[] = {p_113539, t_113540, Value(1.0), Value((num(get(q3_113541, NM(221), SITE(186558))) - 0.15)), Value(0.13), Value(1.4)}; call(G.moth_5920, undefined, t281994, uint32_t(6)); });
return undefined;
}
// bolts 178335
Value w21669(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113567 = c[0]; 
return ({ const Value t282064[] = {Value(0.9), Value(0.0), Value(function(w21670, "", 3, {}, 2)), made(SHAPE(2915), {(less(({ Value t282066; t282066 = ({ const Value t282067 = get(q2_113567, NM(329), SITE(186591)); if (t282067.none()) goto L282065; get(t282067, NM(146), SITE(186592)); }); L282065: t282066; }), Value(20.0), 1) ? listed({Value(226.0), Value(218.0), Value(206.0)}) : listed({Value(70.0), Value(78.0), Value(104.0)})), (less(({ Value t282069; t282069 = ({ const Value t282070 = get(q2_113567, NM(329), SITE(186593)); if (t282070.none()) goto L282068; get(t282070, NM(146), SITE(186594)); }); L282068: t282069; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.24), Value(0.5), Value(0.36), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.95)})})), (less(({ Value t282072; t282072 = ({ const Value t282073 = get(q2_113567, NM(329), SITE(186595)); if (t282073.none()) goto L282071; get(t282073, NM(146), SITE(186596)); }); L282071: t282072; }), Value(20.0), 1) ? listed({listed({Value(1.0), TX(17929), Value((-18.0)), Value(0.8), Value(0.8)})}) : listed({listed({Value(0.0), TX(7108), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(1.2), TX(4475), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4475), Value((-8.0)), Value(0.5)}), listed({Value(1.8), TX(4475), Value((-8.0)), Value(0.5)})})), Value(function(w21671, "live", 3, {}, 2)), (less(({ Value t282075; t282075 = ({ const Value t282076 = get(q2_113567, NM(329), SITE(186597)); if (t282076.none()) goto L282074; get(t282076, NM(146), SITE(186598)); }); L282074: t282075; }), Value(20.0), 1) ? null : Value(function(w21674, "", 3, {}, 2)))})}; call(G.FLAT3_5966, undefined, t282064, uint32_t(4)); });
}
// back 178955
Value w21775(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(132), SITE(187342)))) {
return Value(false);
}
if (truthy(({ const Value t282991 = get(self, NM(2409), SITE(187343)); !truthy(t282991) ? t282991 : lengthOf(get(self, NM(276), SITE(187344)), SITE(187345)); }))) {
(void)({ const Value t282992 = self; invoke(t282992, NM(300), SITE(187346), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t282993 = self; invoke(t282993, NM(981), SITE(187347), nullptr, uint32_t(0)); });
}
return Value(true);
}
// click 179224
Value w21825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_113938 = c[0]; 
Value b_113939 = ({ const Value t283330 = get(e_113938, NM(3658), SITE(187679)); ({ const Value t283331[] = {TX(13970)}; invoke(t283330, NM(3659), SITE(187680), t283331, uint32_t(1)); }); });
if (truthy(({ const Value t283335 = ({ const bool t283332 = !truthy(b_113939); t283332 ? Value(t283332) : get(b_113939, NM(2458), SITE(187681)); }); truthy(t283335) ? t283335 : Value(!truthy(({ const Value t283333 = get(self, NM(350), SITE(187682)); ({ const Value t283334[] = {b_113939}; invoke(t283333, NM(2414), SITE(187683), t283334, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_113940 = get(b_113939, NM(80), SITE(187684));
if (!looseEqual(get(d_113940, NM(939), SITE(187685)), null)) {
{
if (!truthy(get(e_113938, NM(646), SITE(187686)))) {
{
(void)({ Value t283337; t283337 = ({ const Value t283338 = get(G.Runs_5336, NM(577), SITE(187687)); if (t283338.none()) goto L283336; ({ const Value t283339[] = {Value(num(get(d_113940, NM(939), SITE(187688))))}; invoke(t283338, NM(2753), SITE(187689), t283339, uint32_t(1)); }); }); L283336: t283337; });
(void)({ const Value t283340[] = {Value(function(w21826, "", 0, {}, 2)), Value(700.0)}; call(global(NM(579), SITE(187690)), undefined, t283340, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_113940, NM(4153), SITE(187691)), null)) {
{
if (!truthy(get(e_113938, NM(646), SITE(187692)))) {
{
(void)({ Value t283342; t283342 = ({ const Value t283343 = get(self, NM(3636), SITE(187693)); const Value t283344 = get(t283343, NM(4153), SITE(187694)); if (t283344.none()) goto L283341; ({ const Value t283345[] = {Value(true)}; call(t283344, t283343, t283345, uint32_t(1)); }); }); L283341: t283342; });
(void)({ const Value t283346[] = {Value(function(w21827, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(579), SITE(187695)), undefined, t283346, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_113939, get(get(self, NM(76), SITE(187696)), NM(113), SITE(187697)))) {
return ({ ({ const Value t283347 = get(self, NM(76), SITE(187698)); invoke(t283347, NM(1671), SITE(187699), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_113939, get(get(self, NM(577), SITE(187700)), NM(113), SITE(187701)))) {
return ({ ({ const Value t283348 = get(self, NM(577), SITE(187702)); invoke(t283348, NM(1671), SITE(187703), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_113939, get(get(self, NM(1806), SITE(187704)), NM(113), SITE(187705)))) {
{
if (truthy(({ const Value t283350 = ({ const Value t283349 = get(self, NM(1806), SITE(187706)); invoke(t283349, NM(1671), SITE(187707), nullptr, uint32_t(0)); }); truthy(t283350) ? t283350 : Value(!truthy(get(d_113940, NM(1062), SITE(187708)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_113940, NM(446), SITE(187709)), null)) {
{
(void)({ const Value t283351 = get(self, NM(388), SITE(187710)); ({ const Value t283352[] = {get(d_113940, NM(446), SITE(187711))}; invoke(t283351, NM(1073), SITE(187712), t283352, uint32_t(1)); }); });
return ({ const Value t283353 = self; ({ const Value t283354[] = {Value(true)}; invoke(t283353, NM(334), SITE(187713), t283354, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_113940, NM(539), SITE(187714)), null)) {
{
(void)({ const Value t283355 = self; invoke(t283355, NM(2181), SITE(187715), nullptr, uint32_t(0)); });
Value f3_113941 = (equal(get(d_113940, NM(539), SITE(187720)), TX(91)) ? ({ const Value t283356[] = {get(self, NM(78), SITE(187716)), element(get(self, NM(54), SITE(187717)), 1.0)}; call(G.walkRound_5735, undefined, t283356, uint32_t(2)); }) : ({ Value t283357 = get(self, NM(4156), SITE(187718)); element(t283357, num(get(d_113940, NM(539), SITE(187719)))); }));
if (truthy(({ const bool t283358 = equal(get(d_113940, NM(539), SITE(187721)), TX(91)); !t283358 ? Value(t283358) : f3_113941; }))) {
{
Value l_113942 = ({ const Value t283359 = get(get(self, NM(78), SITE(187722)), NM(1793), SITE(187723)); ({ const Value t283360[] = {Value(function(w21828, "", 1, {self}, 2))}; invoke(t283359, NM(381), SITE(187724), t283360, uint32_t(1)); }); });
if (truthy(l_113942)) {
{
(void)({ const Value t283365 = ({ const Value t283363 = ({ const Value t283361 = global(NM(51), SITE(187725)); ({ const Value t283362[] = {get(get(f3_113941, NM(248), SITE(187726)), NM(265), SITE(187727))}; invoke(t283361, NM(469), SITE(187728), t283362, uint32_t(1)); }); }); ({ const Value t283364[] = {Value(function(w21829, "", 1, {f3_113941}, 2))}; invoke(t283363, NM(53), SITE(187729), t283364, uint32_t(1)); }); }); set(l_113942, NM(3673), t283365, SITE(187730)); t283365; });
(void)({ const Value t283366 = self; invoke(t283366, NM(35), SITE(187731), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_113941)) {
(void)({ const Value t283367 = get(self, NM(539), SITE(187732)); ({ const Value t283368[] = {f3_113941, Value(function(w21830, "", 0, {self}, 2))}; invoke(t283367, NM(399), SITE(187733), t283368, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_113940, NM(1062), SITE(187734)), null)) {
{
(void)({ const Value t283369 = e_113938; invoke(t283369, NM(3682), SITE(187735), nullptr, uint32_t(0)); });
return ({ const Value t283370 = self; ({ Arr* t283371 = array(1); spread(t283371, ({ const Value t283372 = global(NM(2668), SITE(187736)); ({ const Value t283373[] = {get(d_113940, NM(1062), SITE(187737))}; invoke(t283372, NM(3650), SITE(187738), t283373, uint32_t(1)); }); })); const Value t283371r = invoke(t283370, NM(4151), SITE(187739), t283371->a, uint32_t(t283371->n)); keep(t283371); t283371r; }); });
}
}
if (!looseEqual(get(d_113940, NM(1906), SITE(187740)), null)) {
{
bool on13_113945 = ({ Value t283376 = get(self, NM(1906), SITE(187743)); Value t283377 = get(d_113940, NM(1906), SITE(187744)); ({ const bool t283375 = !truthy(({ Value t283374 = get(self, NM(1906), SITE(187741)); element(t283374, get(d_113940, NM(1906), SITE(187742))); })); put(t283376, t283377, Value(t283375)); t283375; }); });
(void)({ const Value t283378 = self; ({ const Value t283379[] = {Value(true)}; invoke(t283378, NM(334), SITE(187745), t283379, uint32_t(1)); }); });
if (on13_113945) {
(void)({ const Value t283380 = self; ({ const Value t283381[] = {get(d_113940, NM(1906), SITE(187746))}; invoke(t283380, NM(4157), SITE(187747), t283381, uint32_t(1)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_113940, NM(2132), SITE(187748)), null)) {
{
(void)({ const double t283383 = (Jround((num(({ Value t283382 = get(self, NM(2132), SITE(187749)); add(t283382, Value(num(get(d_113940, NM(2132), SITE(187750))))); })) * 100.0)) / 100.0); set(self, NM(2132), Value(t283383), SITE(187751)); t283383; });
return ({ const Value t283384 = self; ({ const Value t283385[] = {Value(true)}; invoke(t283384, NM(334), SITE(187752), t283385, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_113940, NM(200), SITE(187753)), null)) {
{
(void)({ const double t283386 = num(get(d_113940, NM(200), SITE(187754))); set(self, NM(2132), Value(t283386), SITE(187755)); t283386; });
return ({ const Value t283387 = self; ({ const Value t283388[] = {Value(true)}; invoke(t283387, NM(334), SITE(187756), t283388, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_113940, NM(2190), SITE(187757)), null)) {
{
(void)({ const Value t283389 = self; invoke(t283389, NM(2181), SITE(187758), nullptr, uint32_t(0)); });
return ({ const Value t283390 = get(self, NM(2409), SITE(187759)); ({ const Value t283391[] = {get(d_113940, NM(2190), SITE(187760))}; invoke(t283390, NM(399), SITE(187761), t283391, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_113940, NM(4158), SITE(187762)), null)) {
return ({ const Value t283392 = self; ({ const Value t283393[] = {listed({TX(18341), get(d_113940, NM(4158), SITE(187763))})}; invoke(t283392, NM(1066), SITE(187764), t283393, uint32_t(1)); }); });
}
if (!looseEqual(get(d_113940, NM(1313), SITE(187765)), null)) {
{
if (!equal(get(self, NM(328), SITE(187766)), TX(4999))) {
{
(void)({ const Value t283394 = TX(4999); set(self, NM(328), t283394, SITE(187767)); t283394; });
return ({ const Value t283395 = self; ({ const Value t283396[] = {Value(true)}; invoke(t283395, NM(334), SITE(187768), t283396, uint32_t(1)); }); });
}
}
(void)({ Value t283398; t283398 = ({ const Value t283399 = get(self, NM(3636), SITE(187769)); const Value t283400 = get(t283399, NM(4159), SITE(187770)); if (t283400.none()) goto L283397; call(t283400, t283399, nullptr, uint32_t(0)); }); L283397: t283398; });
return ({ const Value t283401 = self; invoke(t283401, NM(399), SITE(187771), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_113940, NM(2047), SITE(187772)), null)) {
{
(void)({ const double t283402 = num(get(d_113940, NM(2047), SITE(187773))); set(self, NM(132), Value(t283402), SITE(187774)); t283402; });
Value l_113946 = ({ const Value t283403 = get(get(self, NM(78), SITE(187775)), NM(1793), SITE(187776)); ({ const Value t283404[] = {Value(function(w21831, "", 1, {self}, 2))}; invoke(t283403, NM(381), SITE(187777), t283404, uint32_t(1)); }); });
if (truthy(l_113946)) {
{
(void)({ const Value t283406 = ({ const Value t283405[] = {get(self, NM(78), SITE(187778)), TX(16291), get(l_113946, NM(50), SITE(187779))}; call(G.act2_7381, undefined, t283405, uint32_t(3)); }); set(self, NM(78), t283406, SITE(187780)); t283406; });
(void)({ const Value t283407 = self; invoke(t283407, NM(35), SITE(187781), nullptr, uint32_t(0)); });
}
}
Value own9_113947 = (truthy(l_113946) ? null : ({ const Value t283408 = get(get(self, NM(78), SITE(187782)), NM(1431), SITE(187783)); ({ const Value t283409[] = {Value(function(w21832, "", 1, {self}, 2))}; invoke(t283408, NM(381), SITE(187784), t283409, uint32_t(1)); }); }));
(void)({ Value t283411; t283411 = ({ const Value t283412 = get(self, NM(3636), SITE(187785)); const Value t283413 = get(t283412, NM(2047), SITE(187786)); if (t283413.none()) goto L283410; ({ const Value t283414[] = {({ Value t283416 = get(self, NM(78), SITE(187787)); f5471(t283416, ({ const Value t283415 = own9_113947; truthy(t283415) ? t283415 : get(l_113946, NM(1072), SITE(187788)); })); }), (truthy(({ Value t283418; t283418 = ({ const Value t283419 = own9_113947; if (t283419.none()) goto L283417; get(t283419, NM(2009), SITE(187789)); }); L283417: t283418; })) ? Value(function(w21833, "", 0, {own9_113947, self}, 2)) : null)}; call(t283413, t283412, t283414, uint32_t(2)); }); }); L283410: t283411; });
return ({ const Value t283420 = self; ({ const Value t283421[] = {Value(true)}; invoke(t283420, NM(334), SITE(187790), t283421, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_113940, NM(272), SITE(187791)), null)) {
{
(void)({ Value t283423; t283423 = ({ const Value t283424 = get(self, NM(3636), SITE(187792)); const Value t283425 = get(t283424, NM(272), SITE(187793)); if (t283425.none()) goto L283422; ({ const Value t283426[] = {Value(num(get(d_113940, NM(272), SITE(187794))))}; call(t283425, t283424, t283426, uint32_t(1)); }); }); L283422: t283423; });
return ({ const Value t283427 = self; ({ const Value t283428[] = {Value(true)}; invoke(t283427, NM(334), SITE(187795), t283428, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_113940, NM(1847), SITE(187796)), null)) {
return ({ const Value t283429 = self; invoke(t283429, NM(1847), SITE(187797), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_113940, NM(1530), SITE(187798)), null)) {
{
Value a2_113950 = listed({TX(2243)});
if (truthy(get(self, NM(2132), SITE(187799)))) {
(void)({ const Value t283430 = a2_113950; ({ const Value t283431[] = {get(self, NM(2132), SITE(187800))}; invoke(t283430, NM(2), SITE(187801), t283431, uint32_t(1)); }); });
}
return ({ const Value t283432 = self; ({ const Value t283433[] = {a2_113950}; invoke(t283432, NM(1066), SITE(187802), t283433, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_113940, NM(146), SITE(187803)), null)) {
{
Value c2_113951 = ({ Value t283434 = get(self, NM(75), SITE(187804)); element(t283434, num(get(d_113940, NM(146), SITE(187805)))); });
if (!truthy(c2_113951)) {
return undefined;
}
if (truthy(get(c2_113951, NM(534), SITE(187806)))) {
return ({ const Value t283435 = self; ({ Arr* t283436 = array(1); spread(t283436, get(c2_113951, NM(534), SITE(187807))); const Value t283436r = invoke(t283435, NM(4151), SITE(187808), t283436->a, uint32_t(t283436->n)); keep(t283436); t283436r; }); });
}
if (!looseEqual(get(c2_113951, NM(439), SITE(187809)), null)) {
return ({ const Value t283437 = self; ({ const Value t283438[] = {c2_113951}; invoke(t283437, NM(581), SITE(187810), t283438, uint32_t(1)); }); });
}
Value key7_113952 = ({ const Value t283439 = global(NM(2668), SITE(187811)); ({ const Value t283440[] = {get(c2_113951, NM(1066), SITE(187812))}; invoke(t283439, NM(2669), SITE(187813), t283440, uint32_t(1)); }); });
if (truthy(({ const Value t283442 = ({ Value t283441 = G.SURE_6003; element(t283441, element(get(c2_113951, NM(1066), SITE(187814)), 0.0)); }); !truthy(t283442) ? t283442 : Value(!equal(get(self, NM(328), SITE(187815)), key7_113952)); }))) {
{
(void)({ const Value t283443 = key7_113952; set(self, NM(328), t283443, SITE(187816)); t283443; });
return ({ const Value t283444 = self; ({ const Value t283445[] = {Value(true)}; invoke(t283444, NM(334), SITE(187817), t283445, uint32_t(1)); }); });
}
}
return ({ const Value t283446 = self; ({ const Value t283447[] = {get(c2_113951, NM(1066), SITE(187818))}; invoke(t283446, NM(1066), SITE(187819), t283447, uint32_t(1)); }); });
}
}
return undefined;
}
// function 179544
Value w21902(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114107 = c[0]; 
return ({ const Value t284047 = self; ({ const Value t284048[] = {c2_114107}; invoke(t284047, NM(1417), SITE(188482), t284048, uint32_t(1)); }); });
}
// slip 179635
Value w21941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114206 = c[0]; 
if (truthy(get(get(get(self, NM(78), SITE(188753)), NM(2072), SITE(188754)), NM(439), SITE(188755)))) {
return ({ const Value t284321 = self; ({ const Value t284322[] = {v_114206}; invoke(t284321, NM(2870), SITE(188756), t284322, uint32_t(1)); }); });
}
Value p_114207 = get(get(self, NM(78), SITE(188757)), NM(2072), SITE(188758)); Value sum5_114208 = element(get(v_114206, NM(2034), SITE(188759)), 0.0); const Value t284325 = listOf(({ const Value t284323 = self; ({ const Value t284324[] = {v_114206}; invoke(t284323, NM(4167), SITE(188760), t284324, uint32_t(1)); }); })); Value tin_114209 = element(t284325, 0.0); Value facts_114210 = element(t284325, 1.0);
return made(SHAPE(2962), {get(p_114207, NM(65), SITE(188761)), (truthy(get(p_114207, NM(2201), SITE(188762))) ? TX(16142) : TX(2)), glue({TX(18537), (truthy(get(p_114207, NM(2201), SITE(188763))) ? TX(2858) : TX(2)), TX(4865), (truthy(get(p_114207, NM(667), SITE(188771))) ? get(p_114207, NM(667), SITE(188764)) : (truthy(get(p_114207, NM(2201), SITE(188770))) ? TX(18538) : (truthy(get(p_114207, NM(2086), SITE(188769))) ? glue({get(p_114207, NM(2086), SITE(188765)), TX(18539), (less(get(p_114207, NM(2086), SITE(188766)), Value(1.0), 1) ? TX(372) : TX(2)), TX(16396)}) : (truthy(({ const Value t284326 = get(p_114207, NM(1993), SITE(188767)); ({ const Value t284327[] = {Value(function(w21942, "", 1, {}, 2))}; invoke(t284326, NM(56), SITE(188768), t284327, uint32_t(1)); }); })) ? TX(18540) : TX(2946))))), TX(2767), tin_114209, (truthy(lengthOf(facts_114210, SITE(188773))) ? ({ const Value t284328 = self; ({ const Value t284329[] = {facts_114210}; invoke(t284328, NM(1913), SITE(188772), t284329, uint32_t(1)); }); }) : TX(2)), TX(18426), ({ const Value t284330[] = {get(v_114206, NM(39), SITE(188774))}; call(G.h3_5999, undefined, t284330, uint32_t(1)); }), TX(2722), (truthy(lengthOf(get(p_114207, NM(1993), SITE(188778)), SITE(188779))) ? glue({TX(18541), ({ const Value t284333 = ({ const Value t284331 = get(p_114207, NM(1993), SITE(188775)); ({ const Value t284332[] = {Value(function(w21943, "", 2, {}, 2))}; invoke(t284331, NM(16), SITE(188776), t284332, uint32_t(1)); }); }); ({ const Value t284334[] = {TX(2)}; invoke(t284333, NM(17), SITE(188777), t284334, uint32_t(1)); }); }), TX(2778)}) : TX(2)), TX(18542), ({ const Value t284335[] = {get(sum5_114208, NM(39), SITE(188780))}; call(G.h3_5999, undefined, t284335, uint32_t(1)); }), TX(2722)}), ({ const Value t284336 = self; ({ const Value t284337[] = {element(get(sum5_114208, NM(2031), SITE(188781)), 0.0)}; invoke(t284336, NM(2040), SITE(188782), t284337, uint32_t(1)); }); })});
}
// function 179763
Value w21993(const Call& c) { (void)c;     const Value t284700 = listOf(c[0]); Value w_114308 = element(t284700, 0.0); 
return w_114308;
}
// f2 180244
Value w22047(const Call& c) { (void)c;     Value v_114378 = c[0]; Value t284932 = c[1]; if (t284932.undef()) t284932 = Value(3.0); Value d_114379 = t284932; 
return (looseEqual(v_114378, null) ? TX(2) : ({ const Value t284933 = v_114378; ({ const Value t284934[] = {d_114379}; invoke(t284933, NM(195), SITE(189375), t284934, uint32_t(1)); }); }));
}
// function 181658
Value w22248(const Call& c) { (void)c;     Value d_114629 = c[0]; 
return get(d_114629, NM(65), SITE(190444));
}
// function 181866
Value w22339(const Call& c) { Globals& G = *now_; (void)c;     Value k_114755 = c[0]; 
return Value(({ Value t286666 = element(get(G.tour_6330, NM(200), SITE(190913)), k_114755); equal(t286666, element(G.TOUR_4963, k_114755)); }));
}
// race 181869
Value w22342(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((((equal(get(G.S36_6039, NM(363), SITE(190920)), Value(2.0)) && !truthy(get(G.S36_6039, NM(1810), SITE(190921)))) && equal(get(G.S36_6039, NM(1821), SITE(190922)), TX(4817))) && equal(get(G.S36_6039, NM(2412), SITE(190923)), Value(1.0))) && !truthy(get(G.S36_6039, NM(1802), SITE(190924)))));
}
// function 181898
Value w22359(const Call& c) { (void)c;   const Value second4_114769 = c.fn->held_()[0];  Value e_114770 = c[0]; 
if (!truthy(get(e_114770, NM(2521), SITE(191016)))) {
(void)({ const Value t286769 = second4_114769; ({ const Value t286770[] = {get(e_114770, NM(2425), SITE(191017)), listed({({ Value t286772; t286772 = ({ const Value t286773 = get(e_114770, NM(3658), SITE(191018)); const Value t286774 = get(t286773, NM(3659), SITE(191019)); if (t286774.none()) goto L286771; ({ const Value t286775[] = {TX(19150)}; call(t286774, t286773, t286775, uint32_t(1)); }); }); L286771: t286772; }), get(e_114770, NM(2420), SITE(191020)), get(e_114770, NM(2421), SITE(191021))})}; invoke(t286769, NM(200), SITE(191022), t286770, uint32_t(2)); }); });
}
return undefined;
}
// function 182520
Value w22448(const Call& c) { (void)c;     Value e_114849 = c[0]; 
return ({ const Value t287248 = e_114849; ({ const Value t287249[] = {TX(19209)}; invoke(t287248, NM(2429), SITE(191411), t287249, uint32_t(1)); }); });
}
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)f75, "shadows.js:17 profile"},
{(const void*)w97, "leafwork.js:28 function"},
{(const void*)f189, "waterface.js:21 put7"},
{(const void*)f261, "alpsview.js:112 ride"},
{(const void*)w279, "window.js:9 function"},
{(const void*)w326, "road.js:64 trend"},
{(const void*)f417, "road.js:43 room8"},
{(const void*)f448, "road.js:192 made4"}, {(const void*)w448, "road.js:192 made4"},
{(const void*)w455, "road.js:199 function"},
{(const void*)f548, "carpipes.js:20 pipesOf"},
{(const void*)w615, "carart.js:1300 function"},
{(const void*)w769, "figure.js:156 function"},
{(const void*)f896, "fauna.js:150 leg3"}, {(const void*)w896, "fauna.js:150 leg3"},
{(const void*)w919, "fauna.js:195 function"},
{(const void*)f1108, "restplace.js:36 restFront"},
{(const void*)w1184, "stationlocal.js:65 function"},
{(const void*)g1216, "stationlocal.js:84 function"}, {(const void*)w1216, "stationlocal.js:84 function"},
{(const void*)g1245, "stationlocal.js:110 function"}, {(const void*)w1245, "stationlocal.js:110 function"},
{(const void*)w1339, "stationlocal.js:162 function"},
{(const void*)g1436, "stationwild.js:49 function"}, {(const void*)w1436, "stationwild.js:49 function"},
{(const void*)w1625, "stationmoonrest.js:41 function"},
{(const void*)w1695, "stationmoon.js:30 function"},
{(const void*)w1735, "stationway.js:37 touch"},
{(const void*)f1822, "clouds.js:193 h4"},
{(const void*)f1857, "weatherview.js:22 edge2"},
{(const void*)w1987, "roadpaint.js:69 function"},
{(const void*)f2073, "lightview.js:28 cone"},
{(const void*)w2170, "roadview.js:450 function"},
{(const void*)f2283, "roadview.js:682 z"},
{(const void*)f2319, "roadview.js:743 shadow3"},
{(const void*)w2320, "roadview.js:744 function"},
{(const void*)w2336, "roadview.js:765 tone"},
{(const void*)f2407, "roadview.js:231 orb"},
{(const void*)w2495, "roadview.js:878 function"},
{(const void*)w2558, "nevadaview.js:95 function"},
{(const void*)f2567, "nevadaview.js:113 at15"},
{(const void*)f2699, "nevadacanyon.js:49 bottom"},
{(const void*)w2729, "nevadacity.js:155 function"},
{(const void*)f2731, "nevadacity.js:159 rail"},
{(const void*)w2819, "stalls.js:32 function"},
{(const void*)f2867, "asiaview.js:116 karst"},
{(const void*)f2934, "asiaplaces.js:41 b"},
{(const void*)f2975, "asiaplaces.js:129 top3"},
{(const void*)f3005, "africaplaces.js:75 hut6"}, {(const void*)w3005, "africaplaces.js:75 hut6"},
{(const void*)f3029, "africaplaces.js:115 fronts9"}, {(const void*)w3029, "africaplaces.js:115 fronts9"},
{(const void*)w3070, "floridaview.js:306 function"},
{(const void*)w3120, "floridaplaces.js:104 function"},
{(const void*)w3121, "floridaplaces.js:107 function"},
{(const void*)f3300, "mooncity.js:146 inside6"},
{(const void*)w3458, "mooncars.js:29 function"},
{(const void*)w3494, "dreamview.js:78 function"},
{(const void*)f3546, "japankit.js:169 woods3"},
{(const void*)w3607, "japantokyo.js:131 function"},
{(const void*)w3621, "japantokyo.js:139 function"},
{(const void*)f3689, "japantokyo.js:235 either3"},
{(const void*)f3737, "japansights.js:60 shrines"}, {(const void*)w3737, "japansights.js:60 shrines"},
{(const void*)w3847, "gorge.js:16 function"},
{(const void*)w3944, "earth.js:72 function"},
{(const void*)f4011, "roofs.js:80 fr"},
{(const void*)f4063, "portal.js:34 high4"},
{(const void*)f4071, "portal.js:54 lerp"},
{(const void*)w4082, "borewall.js:8 function"},
{(const void*)f4085, "borewall.js:11 band7"},
{(const void*)f4232, "stop.js:18 line9"},
{(const void*)f4239, "stop.js:37 beam2"},
{(const void*)f4309, "form3.js:114 U2"}, {(const void*)w4309, "form3.js:114 U2"},
{(const void*)f4458, "houses.js:58 one9"},
{(const void*)f4462, "lineup.js:10 lamps"},
{(const void*)f4642, "wetland.js:24 W9"},
{(const void*)f4661, "skin.js:10 at15"},
{(const void*)f4696, "skin.js:30 big3"},
{(const void*)w4699, "skin.js:32 function"},
{(const void*)w4920, "traffic.js:56 function"},
{(const void*)w5105, "order.js:11 function"},
{(const void*)w5122, "ground.js:29 function"},
{(const void*)w5430, "career.js:539 function"},
{(const void*)w5441, "career.js:690 function"},
{(const void*)w5546, "career.js:923 function"},
{(const void*)f5574, "career.js:1057 d"},
{(const void*)w5657, "shopcar.js:50 function"},
{(const void*)w5703, "shopunder.js:39 function"},
{(const void*)f5717, "shopollie.js:16 put7"},
{(const void*)f5725, "shopollie.js:62 bury"},
{(const void*)w5728, "shopollie.js:62 function"},
{(const void*)w5770, "shopollie.js:129 function"},
{(const void*)w5867, "shophome.js:59 function"},
{(const void*)w5999, "shopshed.js:219 function"},
{(const void*)w6015, "shopshed.js:233 function"},
{(const void*)w6082, "shopshed.js:296 function"},
{(const void*)f6106, "shoppaint.js:43 scene3"}, {(const void*)w6106, "shoppaint.js:43 scene3"},
{(const void*)w6116, "shoppaint.js:67 function"},
{(const void*)f6146, "shopacts.js:52 small10"},
{(const void*)w6148, "shopacts.js:56 function"},
{(const void*)f6260, "shopdeal.js:86 buy"},
{(const void*)w6331, "shopfilm.js:51 function"},
{(const void*)w6346, "storynear.js:70 function"},
{(const void*)w6356, "storyart.js:152 back"},
{(const void*)f6412, "main.js:322 roofed2"},
{(const void*)w6439, "main.js:571 function"},
{(const void*)w6480, "clocks.js:1 large"},
{(const void*)w6541, "draw.js:120 function"},
{(const void*)w6546, "draw.js:130 function"},
{(const void*)w6612, "draw.js:249 at"},
{(const void*)f6620, "draw.js:261 pour"},
{(const void*)w6728, "dials2.js:110 live"},
{(const void*)w6830, "dials2.js:376 live"},
{(const void*)w6865, "swaps.js:8 engineOf"},
{(const void*)w6893, "dials.js:65 star"},
{(const void*)w6894, "dials.js:66 function"},
{(const void*)w6959, "dials.js:151 oilT"},
{(const void*)w6999, "dials.js:252 live"},
{(const void*)f7028, "dials.js:317 side7"},
{(const void*)w7069, "dials.js:396 function"},
{(const void*)w7118, "dials.js:445 cell"},
{(const void*)f7227, "clocks.js:115 a2"},
{(const void*)w7254, "clocks.js:211 function"},
{(const void*)w7267, "clocks.js:228 set"},
{(const void*)w7274, "clocks.js:237 clock"},
{(const void*)w7352, "report.js:41 function"},
{(const void*)w7469, "peoples.js:19 na"},
{(const void*)w7530, "leafwork.js:10 area"},
{(const void*)w7562, "form.js:40 rect"},
{(const void*)w7637, "germanyview.js:86 function"},
{(const void*)f7651, "germanyview.js:92 h4"},
{(const void*)f7741, "germanydom.js:81 at15"},
{(const void*)w7830, "germanystation.js:59 function"},
{(const void*)f7915, "alpsview.js:85 soil"},
{(const void*)w8005, "germanysights.js:69 altfarm"},
{(const void*)w8230, "germanylittles.js:96 wheelmonument"},
{(const void*)w8317, "loads.js:28 side"},
{(const void*)w8707, "roadhand.js:42 near"},
{(const void*)w8715, "roadhand.js:65 soft"},
{(const void*)w8773, "traffic.js:48 twin"},
{(const void*)w8860, "figure.js:37 kneel"},
{(const void*)w8907, "figure.js:85 wipe"},
{(const void*)w9034, "roadside.js:37 want"},
{(const void*)w9175, "stationkinds.js:151 palm"},
{(const void*)w9180, "roadstop.js:11 function"},
{(const void*)w9186, "roadstop.js:61 lampOn"},
{(const void*)g9271, "stationlocal.js:20 function"}, {(const void*)w9271, "stationlocal.js:20 function"},
{(const void*)w9274, "stationlocal.js:26 function"},
{(const void*)w9286, "stationlocal.js:37 function"},
{(const void*)w9313, "stationmoonrest.js:7 group4"},
{(const void*)w9550, "stationlife.js:190 function"},
{(const void*)w9654, "stationlife.js:267 water"},
{(const void*)w9680, "roadsky.js:77 jet"},
{(const void*)w9718, "roadherd.js:65 function"},
{(const void*)w9731, "shopwrecks.js:1 spud"},
{(const void*)w9769, "shopthings.js:1 jacket"},
{(const void*)f9805, "roadage.js:53 by3"},
{(const void*)w9857, "roadage.js:110 function"},
{(const void*)w9898, "roadage.js:168 function"},
{(const void*)w9965, "cloudpaint.js:178 function"},
{(const void*)w9968, "cloudpaint.js:182 nlc"},
{(const void*)w10016, "weather.js:76 turn"},
{(const void*)w10041, "weather.js:187 pools"},
{(const void*)w10064, "wild.js:15 when"},
{(const void*)f10138, "wild.js:145 yAt"},
{(const void*)w10204, "weatherview.js:153 at"},
{(const void*)w10223, "shopthings.js:26 function"},
{(const void*)w10249, "shopthings.js:59 jack"},
{(const void*)w10268, "shopthings.js:102 spanner"},
{(const void*)w10367, "shopwrecks.js:110 function"},
{(const void*)w10437, "light.js:51 function"},
{(const void*)w10479, "roadview.js:68 firm"},
{(const void*)w10704, "alpsland.js:67 lookOf4"},
{(const void*)w10729, "alpsregions.js:8 regions4"},
{(const void*)f10793, "alpslittles.js:77 disc"},
{(const void*)w10943, "nevadaview.js:267 pronghorn"},
{(const void*)w10972, "nevadaview.js:295 shoetree"},
{(const void*)w10975, "nevadaview.js:296 function"},
{(const void*)w11138, "nevadasights.js:22 R5"},
{(const void*)w11140, "nevadasights.js:22 function"},
{(const void*)w11287, "nevadalittles.js:21 table5"},
{(const void*)w11366, "nevadalittles.js:125 beachchairs"},
{(const void*)w11399, "nevadalittles.js:161 function"},
{(const void*)w11492, "nevada.js:7 plain2"},
{(const void*)w11530, "africaplants.js:23 mopane"},
{(const void*)w11622, "africalittles.js:46 lions"},
{(const void*)w11728, "africaview.js:45 domes"},
{(const void*)w11738, "africaview.js:54 function"},
{(const void*)w11754, "africaview.js:66 function"},
{(const void*)f11770, "africaview.js:81 q2"},
{(const void*)w11897, "asiaview.js:15 box"},
{(const void*)w11947, "asiaview.js:61 ohi"},
{(const void*)w11952, "asiaview.js:75 add3"},
{(const void*)w12063, "asiaview.js:414 function"},
{(const void*)f12068, "asiaview.js:425 r"}, {(const void*)w12068, "asiaview.js:425 r"},
{(const void*)f12124, "asiaplaces.js:181 q2"},
{(const void*)w12147, "asiaplaces.js:201 function"},
{(const void*)w12223, "africaplaces.js:130 whales"},
{(const void*)f12251, "africaplaces.js:158 teeth"},
{(const void*)w12347, "africa.js:60 species"},
{(const void*)w12357, "africa.js:92 species"},
{(const void*)w12429, "asiabazaar.js:53 function"},
{(const void*)w12440, "asiabazaar.js:66 phsar"},
{(const void*)f12831, "floridaplaces.js:238 ring7"},
{(const void*)w12865, "floridaplaces.js:278 carriage"},
{(const void*)w12909, "floridacity.js:48 yachtrow"},
{(const void*)w12915, "floridacity.js:57 ok"},
{(const void*)w12923, "florida.js:9 key"},
{(const void*)w12979, "florida.js:154 function"},
{(const void*)w13082, "moontown.js:13 dim"},
{(const void*)w13163, "moontown.js:114 dive"},
{(const void*)w13185, "mooncity.js:15 function"},
{(const void*)w13211, "mooncity.js:92 lookOf5"},
{(const void*)w13362, "moonrest.js:9 function"},
{(const void*)w13401, "dreamview.js:113 shuttlepad"},
{(const void*)w13491, "japankit.js:47 function"},
{(const void*)w13536, "japankit.js:116 grow2"},
{(const void*)w13575, "japantokyo.js:137 office"},
{(const void*)w13632, "japanplaces.js:18 grove"},
{(const void*)w13666, "japanplaces.js:51 laketorii"},
{(const void*)w13751, "japanlittles.js:58 stonelantern"},
{(const void*)w13896, "japan.js:21 knolls2"},
{(const void*)w13994, "stamps.js:75 function"},
{(const void*)w14031, "earth.js:35 far_"},
{(const void*)w14165, "portal.js:7 near10"},
{(const void*)w14179, "sites.js:16 lettersWide"},
{(const void*)w14200, "sites.js:42 car"},
{(const void*)f14401, "close.js:19 P15"},
{(const void*)w14502, "moon.js:96 function"},
{(const void*)w14571, "moon.js:152 function"},
{(const void*)w14678, "moon.js:233 gather"},
{(const void*)w14704, "form3.js:11 leafy_"},
{(const void*)w14730, "form3.js:108 hips"},
{(const void*)w14773, "lineup.js:28 go"},
{(const void*)w14904, "scene.js:117 rowAt"},
{(const void*)f14979, "scene.js:201 W9"},
{(const void*)w15049, "scene.js:275 signal"},
{(const void*)w15133, "scene.js:364 function"},
{(const void*)w15185, "scene.js:448 function"},
{(const void*)w15344, "traffic.js:147 pane5"},
{(const void*)w15402, "traffic.js:267 back"},
{(const void*)w15410, "traffic.js:277 face"},
{(const void*)w15524, "traffic.js:475 nose"},
{(const void*)w15535, "traffic.js:499 first"},
{(const void*)w15553, "traffic.js:530 tyre"},
{(const void*)w15562, "traffic.js:543 flat8"},
{(const void*)w15568, "traffic.js:554 front"},
{(const void*)w15576, "traffic.js:575 back"},
{(const void*)w15766, "young.js:32 function"},
{(const void*)w15799, "young.js:361 bonnet"},
{(const void*)w15835, "young.js:676 bonnet"},
{(const void*)w15836, "young.js:677 dash"},
{(const void*)w15963, "icons.js:338 front"},
{(const void*)w16045, "cars3.js:330 draw"},
{(const void*)w16072, "cars2.js:147 rear"},
{(const void*)w16147, "hoods.js:25 lid4"},
{(const void*)w16170, "hoods.js:64 draw"},
{(const void*)w16195, "hoods.js:93 draw"},
{(const void*)w16298, "maker.js:31 function"},
{(const void*)w16326, "mirror.js:32 function"},
{(const void*)w16356, "herd.js:23 function"},
{(const void*)f16401, "moonview.js:77 V5"},
{(const void*)f16548, "view.js:20 P15"},
{(const void*)w16556, "view.js:31 wire"},
{(const void*)w16619, "view.js:141 roofed_"},
{(const void*)w16693, "room.js:69 sink"},
{(const void*)w16785, "cab.js:11 aside4"},
{(const void*)w16793, "cab.js:25 place"},
{(const void*)w16808, "cab.js:44 tone"},
{(const void*)w16882, "scene.js:126 look"},
{(const void*)w16954, "scene.js:351 lean"},
{(const void*)w17022, "scene.js:611 function"},
{(const void*)f17120, "ride.js:47 X"},
{(const void*)w17224, "profile.js:16 rename"},
{(const void*)w17332, "crowd.js:153 walking"},
{(const void*)w17376, "crowd.js:256 function"},
{(const void*)w17424, "surroundlife.js:22 function"},
{(const void*)w17490, "surroundlife.js:91 function"},
{(const void*)w17512, "surroundlife.js:114 function"},
{(const void*)w17587, "surroundlife.js:194 function"},
{(const void*)w17596, "surroundlife.js:200 function"},
{(const void*)w17598, "surroundlife.js:200 function"},
{(const void*)w17746, "surround.js:150 function"},
{(const void*)w17805, "surround.js:218 function"},
{(const void*)w17818, "surround.js:231 old3"},
{(const void*)w17859, "station.js:9 db2"},
{(const void*)w17882, "station.js:70 call"},
{(const void*)w17897, "station.js:104 guests"},
{(const void*)w18131, "stage.js:67 sweeps"},
{(const void*)f18144, "stage.js:83 foot8"}, {(const void*)w18144, "stage.js:83 foot8"},
{(const void*)w18181, "stage.js:168 paint"},
{(const void*)w18311, "roaddock.js:16 keepRight"},
{(const void*)w18338, "roadaid.js:56 clear"},
{(const void*)w18340, "roadaid.js:60 feel"},
{(const void*)w18393, "tour.js:79 resting"},
{(const void*)f18445, "tour.js:207 wide_"},
{(const void*)f18466, "tour.js:241 put7"},
{(const void*)w18635, "story.js:38 then"},
{(const void*)w18645, "story.js:57 none"},
{(const void*)w18707, "story.js:174 ask"},
{(const void*)w18719, "story.js:199 tease"},
{(const void*)w18754, "story.js:260 log"},
{(const void*)w18759, "story.js:268 ask"},
{(const void*)w18810, "story.js:349 log"},
{(const void*)w18830, "story.js:377 lines"},
{(const void*)w18908, "story.js:517 function"},
{(const void*)w18909, "story.js:518 function"},
{(const void*)w18954, "career.js:170 he"},
{(const void*)w18958, "career.js:185 note"},
{(const void*)w19006, "career.js:249 own8"},
{(const void*)w19031, "career.js:313 labour"},
{(const void*)w19074, "career.js:416 useLands"},
{(const void*)w19158, "career.js:501 function"},
{(const void*)w19172, "career.js:544 need2"},
{(const void*)w19214, "career.js:572 tyres"},
{(const void*)w19443, "career.js:1021 function"},
{(const void*)w19472, "career.js:1044 function"},
{(const void*)w19559, "careerrun.js:114 function"},
{(const void*)w19587, "shoprudy.js:63 function"},
{(const void*)w19769, "shopollie.js:79 function"},
{(const void*)w19924, "shopdrive.js:1 LIVE"},
{(const void*)w19978, "shophome.js:5 on5"},
{(const void*)w20119, "shopshed.js:5 rng6"},
{(const void*)w20139, "shopshed.js:52 function"},
{(const void*)w20157, "shopshed.js:66 plan"},
{(const void*)w20305, "shoplife.js:23 function"},
{(const void*)w20332, "shoplife.js:31 function"},
{(const void*)w20352, "shoplife.js:37 function"},
{(const void*)w20384, "shoplife.js:47 at"},
{(const void*)w20419, "shopvoice.js:28 echoOf"},
{(const void*)w20497, "shop.js:25 speak"},
{(const void*)w20539, "shop.js:63 answer"},
{(const void*)w20563, "shop.js:92 function"},
{(const void*)w20592, "shop.js:116 function"},
{(const void*)w20654, "shopdeal.js:39 function"},
{(const void*)w20722, "shopbig.js:65 play"},
{(const void*)w20756, "shopfilm.js:57 line7"},
{(const void*)w20770, "firstplaces.js:16 wet6"},
{(const void*)w20826, "firstplaces.js:119 lamps"},
{(const void*)w20944, "firstevening.js:174 notes"},
{(const void*)w21113, "weekcard.js:58 sheeted"},
{(const void*)w21300, "weekcard.js:200 put"},
{(const void*)w21341, "storyart.js:36 tower5"},
{(const void*)w21372, "storyart.js:66 under12"},
{(const void*)w21389, "storyart.js:79 over"},
{(const void*)w21392, "storyart.js:84 function"},
{(const void*)w21621, "storyart.js:195 function"},
{(const void*)w21661, "storyart.js:209 live"},
{(const void*)w21669, "storyart.js:213 bolts"},
{(const void*)w21775, "storyview.js:66 back"},
{(const void*)w21825, "careerview.js:102 click"},
{(const void*)w21902, "careerview.js:193 function"},
{(const void*)w21941, "careerview.js:242 slip"},
{(const void*)w21993, "storyvoice.js:24 function"},
{(const void*)w22047, "main.js:124 f2"},
{(const void*)w22248, "main.js:385 function"},
{(const void*)w22339, "main.js:452 function"},
{(const void*)w22342, "main.js:452 race"},
{(const void*)w22359, "main.js:461 function"},
{(const void*)w22448, "main.js:544 function"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
