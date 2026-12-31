#include "game.hpp"
// function 10709
Value w94(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8270 = c.fn->held_()[0]; const Value y_8271 = c.fn->held_()[1];  Value l_8272 = c[0]; 
return ({ const Value t1041[] = {l_8272, x_8270, y_8271}; call(G.inside2_457, undefined, t1041, uint32_t(3)); });
}
// function 10760
Value w98(const Call& c) { Globals& G = *now_; (void)c;   const double r_8283 = num(c.fn->held_()[0]); Box* y02_8260 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H6_8263 = num(c.fn->held_()[2]); const Value wood4_8257 = c.fn->held_()[3]; const Value out10_8252 = c.fn->held_()[4]; const double s2_8250 = num(c.fn->held_()[5]); const Value leafy_8256 = c.fn->held_()[6];  Value l_8318 = c[0]; Value n3_8319 = c[1]; 
double left_8320 = 0.0;
{ double e_8321 = 0.0; double j_8322 = (num(lengthOf(l_8318, SITE(769))) - 1.0);
for (; ({ double t1051 = e_8321; less(Value(t1051), lengthOf(l_8318, SITE(770)), 0); }); (void)(j_8322 = ({ const double t1049 = e_8321; e_8321 = (t1049 + 1.0); t1049; }))) {
{
Value p_8323 = element(l_8318, j_8322); Value q2_8324 = element(l_8318, e_8321); double d_8325 = ({ const double t1055 = ({ double t1054 = ({ Value t1052 = element(q2_8324, 0.0); (num(t1052) - num(element(p_8323, 0.0))); }); Jhypot(t1054, ({ Value t1053 = element(q2_8324, 1.0); (num(t1053) - num(element(p_8323, 1.0))); })); }); truthy(t1055) ? t1055 : 0.000001; });
double u_8326 = left_8320;
{ for (; (u_8326 < d_8325); ) {
{
Value x_8327 = ({ const Value t1057[] = {element(p_8323, 0.0), element(q2_8324, 0.0), Value((u_8326 / d_8325))}; call(G.mix3_257, undefined, t1057, uint32_t(3)); }); Value y_8328 = ({ const Value t1058[] = {element(p_8323, 1.0), element(q2_8324, 1.0), Value((u_8326 / d_8325))}; call(G.mix3_257, undefined, t1058, uint32_t(3)); }); double k_8329 = ({ double t1060 = ({ double t1059 = (num(n3_8319) * 97.0); (t1059 + (e_8321 * 13.0)); }); (t1060 + double(i32(((u_8326 / r_8283) * 5.0)) | i32(0.0))); }); double z_8330 = (r_8283 * (0.1 + (0.15 * num(f95(Value(k_8329), 31.0, s2_8250))))); double w_8331 = (r_8283 * (0.26 + (0.22 * num(f95(Value(k_8329), 32.0, s2_8250)))));
(void)(u_8326 = ({ double t1061 = u_8326; (t1061 + (w_8331 * (1.3 + (1.6 * num(f95(Value(k_8329), 33.0, s2_8250)))))); }));
if (less(y_8328, add(y02_8260->v, Value((0.06 * H6_8263))), 0)) {
continue;
}
double ax2_8332 = (({ Value t1062 = element(q2_8324, 0.0); (num(t1062) - num(element(p_8323, 0.0))); }) / d_8325); double ay2_8333 = (({ Value t1063 = element(q2_8324, 1.0); (num(t1063) - num(element(p_8323, 1.0))); }) / d_8325);
Box* nx_8334 = box(Value(ay2_8333)); Box* ny_8335 = box(Value((-ax2_8332)));
if (truthy(({ Value t1064 = add(x_8327, Value((num(nx_8334->v) * 0.02))); f93(t1064, add(y_8328, Value((num(ny_8335->v) * 0.02))), y02_8260, leafy_8256); }))) {
{
(void)(nx_8334->v = Value((-num(nx_8334->v))));
(void)(ny_8335->v = Value((-num(ny_8335->v))));
if (truthy(({ Value t1065 = add(x_8327, Value((num(nx_8334->v) * 0.02))); f93(t1065, add(y_8328, Value((num(ny_8335->v) * 0.02))), y02_8260, leafy_8256); }))) {
continue;
}
}
}
if (truthy(({ const Value t1066 = wood4_8257; ({ const Value t1067[] = {Value(function(w99, "", 1, {x_8327, Value(reinterpret_cast<uint64_t>(nx_8334), 0), y_8328, Value(reinterpret_cast<uint64_t>(ny_8335), 0)}, 2))}; invoke(t1066, NM(56), SITE(771), t1067, uint32_t(1)); }); }))) {
continue;
}
double t_8336 = ((num(f95(Value(k_8329), 30.0, s2_8250)) - 0.5) * 0.8);
(void)({ const Value t1068 = get(out10_8252, NM(233), SITE(772)); ({ const Value t1069[] = {listed({f100((-1.0), (-0.6), x_8327, ax2_8332, w_8331, nx_8334, z_8330, y_8328, ay2_8333, ny_8335), f100(((-0.6) + (t_8336 * 0.3)), 0.8, x_8327, ax2_8332, w_8331, nx_8334, z_8330, y_8328, ay2_8333, ny_8335), f100((0.0 + (t_8336 * 0.4)), 0.72, x_8327, ax2_8332, w_8331, nx_8334, z_8330, y_8328, ay2_8333, ny_8335), f100((0.5 + (t_8336 * 0.4)), 0.95, x_8327, ax2_8332, w_8331, nx_8334, z_8330, y_8328, ay2_8333, ny_8335), f100(1.0, (-0.6), x_8327, ax2_8332, w_8331, nx_8334, z_8330, y_8328, ay2_8333, ny_8335)})}; invoke(t1068, NM(2), SITE(773), t1069, uint32_t(1)); }); });
}
} }
(void)(left_8320 = (u_8326 - d_8325));
}
} }
return undefined;
}
// function 10868
Value w106(const Call& c) { (void)c;     Value q2_8430 = c[0]; 
return Value((truthy(q2_8430) ? ({ Value t1131 = element(q2_8430, 1.0); (num(t1131) - num(element(q2_8430, 0.0))); }) : 1.0));
}
// function 10969
Value w112(const Call& c) { (void)c; Value self = c.self;  const Value O2_8439 = c.fn->held_()[0]; const Value soft9_8441 = c.fn->held_()[1];  Value a2_8454 = restArgs(c, 0); 
Value g_8455 = ({ const Value t1156 = get(O2_8439, NM(44), SITE(818)); ({ const Value t1157[] = {self, a2_8454}; invoke(t1156, NM(244), SITE(819), t1157, uint32_t(2)); }); }); Value add10_8456 = get(g_8455, NM(45), SITE(820));
(void)({ const Value t1158 = Value(function(w113, "", 2, {soft9_8441, add10_8456}, 0)); set(g_8455, NM(45), t1158, SITE(821)); t1158; });
return g_8455;
}
// function 11529
Value w176(const Call& c) { (void)c;   const double A3_8904 = num(c.fn->held_()[0]); const Value G17_8899 = c.fn->held_()[1];  Value q2_8912 = c[0]; 
return Value(((equal(get(q2_8912, NM(57), SITE(1268)), TX(79)) && ({ Value t1943 = add(Value(A3_8904), G17_8899); less(t1943, Value((num(get(q2_8912, NM(78), SITE(1269))) - 60.0)), 1); })) && less(Value(A3_8904), add(get(q2_8912, NM(76), SITE(1270)), Value(60.0)), 0)));
}
// function 14606
Value w256(const Call& c) { (void)c;   const Value c2_9564 = c.fn->held_()[0]; const Value x_9560 = c.fn->held_()[1]; const Value m3_9562 = c.fn->held_()[2]; const Value y_9561 = c.fn->held_()[3];  const Value t3368 = listOf(c[0]); Value a2_9600 = element(t3368, 0.0); Value b_9601 = element(t3368, 1.0); Value i_9602 = c[1]; 
return ({ const Value t3369 = c2_9564; const Value t3370 = element(t3369, (truthy(i_9602) ? TX(134) : TX(135))); ({ const Value t3371[] = {f253(a2_9600, x_9560, m3_9562), Value(f254(b_9601, y_9561, m3_9562))}; call(t3370, t3369, t3371, uint32_t(2)); }); });
}
// ride 15369
Value f262(Value K_9650, Value i_9651, Value T5_9652, double chair3_9653) { Globals& G = *now_; 
const Value t3500 = K_9650; needObject(t3500); Value c2_9654 = get(t3500, NM(167), SITE(2272)); Value css12_9655 = get(t3500, NM(268), SITE(2273)); Value L3_9656 = get(t3500, NM(198), SITE(2274)); const Value t3501 = T5_9652; needObject(t3501); Value m3_9657 = get(t3501, NM(270), SITE(2275)); Value X_9658 = get(t3501, NM(122), SITE(2276)); Value y_9659 = get(t3501, NM(8), SITE(2277)); Value r_9660 = get(t3501, NM(165), SITE(2278)); double d_9661 = (less(({ const Value t3502[] = {Value(1.0)}; call(r_9660, undefined, t3502, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_9662 = 5.0; double W9_9663 = 430.0; double H6_9664 = (95.0 + (55.0 * num(({ const Value t3503[] = {Value(2.0)}; call(r_9660, undefined, t3503, uint32_t(1)); })))); bool stop2_9666 = less(get(L3_9656, NM(383), SITE(2279)), Value((-4.0)), 0); Value ti_9667 = ({ const Value t3504 = K_9650; ({ const Value t3505[] = {TX(170), Value((stop2_9666 ? 0.0 : 1.0))}; invoke(t3504, NM(396), SITE(2280), t3505, uint32_t(2)); }); });
Value base10_9670 = ({ const Value t3506 = K_9650; ({ const Value t3507[] = {Value((num(({ const Value t3508 = get(K_9650, NM(79), SITE(2281)); ({ const Value t3509[] = {get(i_9651, NM(78), SITE(2282)), get(i_9651, NM(146), SITE(2283))}; invoke(t3508, NM(54), SITE(2284), t3509, uint32_t(2)); }); })) - 14.0)), get(i_9651, NM(146), SITE(2285))}; invoke(t3506, NM(329), SITE(2286), t3507, uint32_t(2)); }); });
(void)({ const Value t3510 = c2_9654; invoke(t3510, NM(186), SITE(2287), nullptr, uint32_t(0)); });
(void)f265((-0.02), 2.5, Value(function(w266, "", 0, {}, 2)), c2_9654, X_9658, d_9661, W9_9663, m3_9657, y_9659, H6_9664, i_9651);
(void)({ const Value t3511 = c2_9654; ({ const Value t3512[] = {add(X_9658, Value((((d_9661 * W9_9663) * 2.5) * num(m3_9657)))), base10_9670}; invoke(t3511, NM(192), SITE(2288), t3512, uint32_t(2)); }); });
(void)({ const Value t3513 = c2_9654; ({ const Value t3514[] = {Value((num(X_9658) - (((d_9661 * W9_9663) * 0.02) * num(m3_9657)))), base10_9670}; invoke(t3513, NM(192), SITE(2289), t3514, uint32_t(2)); }); });
(void)({ const Value t3515 = c2_9654; invoke(t3515, NM(191), SITE(2290), nullptr, uint32_t(0)); });
(void)({ const Value t3519 = ({ const Value t3516[] = {({ const Value t3517 = K_9650; ({ const Value t3518[] = {get(K_9650, NM(397), SITE(2291)), get(L3_9656, NM(308), SITE(2292)), get(T5_9652, NM(398), SITE(2293))}; invoke(t3517, NM(269), SITE(2294), t3518, uint32_t(3)); }); })}; call(css12_9655, undefined, t3516, uint32_t(1)); }); set(c2_9654, NM(27), t3519, SITE(2295)); t3519; });
(void)({ const Value t3520 = c2_9654; invoke(t3520, NM(188), SITE(2296), nullptr, uint32_t(0)); });
(void)({ const Value t3521 = get(T5_9652, NM(49), SITE(2297)); set(c2_9654, NM(185), t3521, SITE(2298)); t3521; });
(void)({ const double t3522 = 0.7; set(c2_9654, NM(189), Value(t3522), SITE(2299)); t3522; });
(void)({ const Value t3523 = c2_9654; invoke(t3523, NM(190), SITE(2300), nullptr, uint32_t(0)); });
Value wood4_9671 = ({ const Value t3524 = T5_9652; ({ const Value t3525[] = {(less(get(K_9650, NM(363), SITE(2301)), Value(0.6), 1) ? listed({Value(104.0), Value(122.0), Value(116.0)}) : listed({Value(58.0), Value(72.0), Value(49.0)}))}; invoke(t3524, NM(275), SITE(2302), t3525, uint32_t(1)); }); });
(void)({ const Value t3526 = wood4_9671; set(c2_9654, NM(27), t3526, SITE(2303)); t3526; });
(void)({ const Value t3527 = c2_9654; invoke(t3527, NM(186), SITE(2304), nullptr, uint32_t(0)); });
{ double e_9682 = 0.0;
for (; (e_9682 < 70.0); (e_9682 = (e_9682 + 1.0))) {
{
double u_9683 = (0.1 + (2.1 * num(({ const Value t3529[] = {Value(31.0), Value(e_9682)}; call(r_9660, undefined, t3529, uint32_t(2)); })))); double v_9684 = ((u_9683 < 1.04) ? (0.1 + (0.56 * num(({ const Value t3530[] = {Value(32.0), Value(e_9682)}; call(r_9660, undefined, t3530, uint32_t(2)); })))) : (0.15 + (0.8 * num(({ const Value t3531[] = {Value(32.0), Value(e_9682)}; call(r_9660, undefined, t3531, uint32_t(2)); }))))); double hh_9685 = (11.0 + (8.0 * num(({ const Value t3532[] = {Value(33.0), Value(e_9682)}; call(r_9660, undefined, t3532, uint32_t(2)); })))); Value x_9686 = add(X_9658, Value((((d_9661 * W9_9663) * u_9683) * num(m3_9657)))); double yy_9687 = (num(y_9659) - ((f264(u_9683, H6_9664, i_9651) * v_9684) * num(m3_9657)));
if ((((f264(u_9683, H6_9664, i_9651) * (1.0 - v_9684)) < 14.0) && (u_9683 < 1.05))) {
continue;
}
(void)({ const Value t3533 = c2_9654; ({ const Value t3534[] = {Value((num(x_9686) - ((hh_9685 * 0.2) * num(m3_9657)))), Value(yy_9687)}; invoke(t3533, NM(193), SITE(2305), t3534, uint32_t(2)); }); });
(void)({ const Value t3535 = c2_9654; ({ const Value t3536[] = {x_9686, Value((yy_9687 - (hh_9685 * num(m3_9657))))}; invoke(t3535, NM(192), SITE(2306), t3536, uint32_t(2)); }); });
(void)({ const Value t3537 = c2_9654; ({ const Value t3538[] = {add(x_9686, Value(((hh_9685 * 0.2) * num(m3_9657)))), Value(yy_9687)}; invoke(t3537, NM(192), SITE(2307), t3538, uint32_t(2)); }); });
}
} }
(void)({ const Value t3539 = c2_9654; invoke(t3539, NM(188), SITE(2308), nullptr, uint32_t(0)); });
(void)({ const Value t3540 = get(T5_9652, NM(49), SITE(2309)); set(c2_9654, NM(185), t3540, SITE(2310)); t3540; });
(void)({ const double t3541 = 0.7; set(c2_9654, NM(189), Value(t3541), SITE(2311)); t3541; });
(void)({ const Value t3542 = c2_9654; invoke(t3542, NM(186), SITE(2312), nullptr, uint32_t(0)); });
{ double e_9688 = 0.0;
for (; (e_9688 < n3_9662); (e_9688 = (e_9688 + 1.0))) {
{
Value a2_9689 = f263((e_9688 / n3_9662), X_9658, d_9661, W9_9663, m3_9657, y_9659, H6_9664); Value b_9690 = f263(((e_9688 + 1.0) / n3_9662), X_9658, d_9661, W9_9663, m3_9657, y_9659, H6_9664);
for (Walk t3544(listed({Value(0.0), Value((2.2 * num(m3_9657)))})); t3544.next();) { Value o_9691 = t3544.now();
{
(void)({ const Value t3545 = c2_9654; ({ const Value t3546[] = {element(a2_9689, 0.0), add(element(a2_9689, 1.0), o_9691)}; invoke(t3545, NM(193), SITE(2313), t3546, uint32_t(2)); }); });
(void)({ const Value t3547 = c2_9654; ({ const Value t3548[] = {Value((num(({ Value t3549 = element(a2_9689, 0.0); add(t3549, element(b_9690, 0.0)); })) / 2.0)), add(Value(({ double t3551 = (num(({ Value t3550 = element(a2_9689, 1.0); add(t3550, element(b_9690, 1.0)); })) / 2.0); (t3551 + (5.0 * num(m3_9657))); })), o_9691), element(b_9690, 0.0), add(element(b_9690, 1.0), o_9691)}; invoke(t3547, NM(248), SITE(2314), t3548, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t3552 = c2_9654; invoke(t3552, NM(190), SITE(2315), nullptr, uint32_t(0)); });
(void)({ const double t3553 = Jmax(1.0, (0.8 * num(m3_9657))); set(c2_9654, NM(189), Value(t3553), SITE(2316)); t3553; });
(void)({ const Value t3554 = c2_9654; invoke(t3554, NM(186), SITE(2317), nullptr, uint32_t(0)); });
{ double e_9692 = 1.0;
for (; (e_9692 <= n3_9662); (e_9692 = (e_9692 + 1.0))) {
{
Value a2_9693 = f263((e_9692 / n3_9662), X_9658, d_9661, W9_9663, m3_9657, y_9659, H6_9664);
(void)({ const Value t3556 = c2_9654; ({ const Value t3557[] = {element(a2_9693, 0.0), ({ Value t3558 = element(a2_9693, 1.0); add(t3558, Value((12.5 * num(m3_9657)))); })}; invoke(t3556, NM(193), SITE(2318), t3557, uint32_t(2)); }); });
(void)({ const Value t3559 = c2_9654; ({ const Value t3560[] = {element(a2_9693, 0.0), Value((num(element(a2_9693, 1.0)) - num(m3_9657)))}; invoke(t3559, NM(192), SITE(2319), t3560, uint32_t(2)); }); });
(void)({ const Value t3561 = c2_9654; ({ const Value t3562[] = {Value(({ Value t3563 = element(a2_9693, 0.0); (num(t3563) - (2.2 * num(m3_9657))); })), Value(({ Value t3564 = element(a2_9693, 1.0); (num(t3564) - (0.6 * num(m3_9657))); }))}; invoke(t3561, NM(193), SITE(2320), t3562, uint32_t(2)); }); });
(void)({ const Value t3565 = c2_9654; ({ const Value t3566[] = {({ Value t3567 = element(a2_9693, 0.0); add(t3567, Value((2.2 * num(m3_9657)))); }), Value(({ Value t3568 = element(a2_9693, 1.0); (num(t3568) - (0.6 * num(m3_9657))); }))}; invoke(t3565, NM(192), SITE(2321), t3566, uint32_t(2)); }); });
}
} }
(void)({ const Value t3569 = c2_9654; invoke(t3569, NM(190), SITE(2322), nullptr, uint32_t(0)); });
Value col_9672 = ({ const Value t3570 = T5_9652; ({ const Value t3571[] = {({ Value t3574 = ({ const Value t3572 = listed({TX(171), TX(172), TX(173), TX(174)}); ({ const Value t3573[] = {G.hex_703}; invoke(t3572, NM(16), SITE(2323), t3573, uint32_t(1)); }); }); element(t3574, Jmod(num(get(i_9651, NM(144), SITE(2324))), 4.0)); })}; invoke(t3570, NM(275), SITE(2325), t3571, uint32_t(1)); }); }); double N8_9673 = 11.0;
{ double j_9694 = 0.0;
for (; (j_9694 < (N8_9673 * 2.0)); (j_9694 = (j_9694 + 1.0))) {
{
bool back5_9695 = (j_9694 >= N8_9673); double t_9696 = Jmod(({ double t3576 = ((num(ti_9667) * 5.0) / W9_9663); (t3576 + (Jmod(j_9694, N8_9673) / N8_9673)); }), 1.0); double q2_9697 = (back5_9695 ? (1.0 - t_9696) : t_9696); double e_9698 = Jmin((n3_9662 - 1.0), double(i32((q2_9697 * n3_9662)) | i32(0.0))); double g_9699 = ((q2_9697 * n3_9662) - e_9698); Value a2_9700 = f263((e_9698 / n3_9662), X_9658, d_9661, W9_9663, m3_9657, y_9659, H6_9664); Value b_9701 = f263(((e_9698 + 1.0) / n3_9662), X_9658, d_9661, W9_9663, m3_9657, y_9659, H6_9664); double x_9702 = ({ double t3579 = ({ double t3578 = (Jpow((1.0 - g_9699), 2.0) * num(element(a2_9700, 0.0))); (t3578 + ((((2.0 * g_9699) * (1.0 - g_9699)) * num(({ Value t3577 = element(a2_9700, 0.0); add(t3577, element(b_9701, 0.0)); }))) / 2.0)); }); (t3579 + ((g_9699 * g_9699) * num(element(b_9701, 0.0)))); }); double yy_9703 = ({ double t3584 = ({ double t3583 = ({ double t3582 = (Jpow((1.0 - g_9699), 2.0) * num(element(a2_9700, 1.0))); (t3582 + (((2.0 * g_9699) * (1.0 - g_9699)) * ({ double t3581 = (num(({ Value t3580 = element(a2_9700, 1.0); add(t3580, element(b_9701, 1.0)); })) / 2.0); (t3581 + (5.0 * num(m3_9657))); }))); }); (t3583 + ((g_9699 * g_9699) * num(element(b_9701, 1.0)))); }); (t3584 + (back5_9695 ? (2.2 * num(m3_9657)) : 0.0)); }); double k_9704 = Jmax(num(m3_9657), 0.8);
if (((x_9702 < (num(get(get(K_9650, NM(84), SITE(2326)), NM(7), SITE(2327))) - 5.0)) || less(Value(x_9702), add(get(K_9650, NM(332), SITE(2328)), Value(5.0)), 1))) {
continue;
}
(void)({ const double t3585 = 0.7; set(c2_9654, NM(189), Value(t3585), SITE(2329)); t3585; });
(void)({ const Value t3586 = get(T5_9652, NM(49), SITE(2330)); set(c2_9654, NM(185), t3586, SITE(2331)); t3586; });
(void)({ const Value t3587 = c2_9654; invoke(t3587, NM(186), SITE(2332), nullptr, uint32_t(0)); });
(void)({ const Value t3588 = c2_9654; ({ const Value t3589[] = {Value(x_9702), Value(yy_9703)}; invoke(t3588, NM(193), SITE(2333), t3589, uint32_t(2)); }); });
(void)({ const Value t3590 = c2_9654; ({ const Value t3591[] = {Value(x_9702), Value((yy_9703 + (1.6 * k_9704)))}; invoke(t3590, NM(192), SITE(2334), t3591, uint32_t(2)); }); });
(void)({ const Value t3592 = c2_9654; invoke(t3592, NM(190), SITE(2335), nullptr, uint32_t(0)); });
if (truthy(chair3_9653)) {
{
(void)({ const Value t3593 = c2_9654; invoke(t3593, NM(186), SITE(2336), nullptr, uint32_t(0)); });
(void)({ const Value t3594 = c2_9654; ({ const Value t3595[] = {Value((x_9702 - (1.2 * k_9704))), Value((yy_9703 + (1.6 * k_9704)))}; invoke(t3594, NM(193), SITE(2337), t3595, uint32_t(2)); }); });
(void)({ const Value t3596 = c2_9654; ({ const Value t3597[] = {Value((x_9702 - (1.2 * k_9704))), Value((yy_9703 + (2.9 * k_9704)))}; invoke(t3596, NM(192), SITE(2338), t3597, uint32_t(2)); }); });
(void)({ const Value t3598 = c2_9654; ({ const Value t3599[] = {Value((x_9702 + (1.0 * k_9704))), Value((yy_9703 + (2.9 * k_9704)))}; invoke(t3598, NM(192), SITE(2339), t3599, uint32_t(2)); }); });
(void)({ const Value t3600 = c2_9654; invoke(t3600, NM(190), SITE(2340), nullptr, uint32_t(0)); });
if (((!back5_9695 && less(get(K_9650, NM(363), SITE(2341)), Value(0.3), 1)) || less(({ const Value t3601[] = {Value(5.0), Value(j_9694)}; call(r_9660, undefined, t3601, uint32_t(2)); }), Value(0.2), 0))) {
{
(void)({ const Value t3602 = col_9672; set(c2_9654, NM(27), t3602, SITE(2342)); t3602; });
(void)({ const Value t3603 = c2_9654; ({ const Value t3604[] = {Value((x_9702 - (0.8 * k_9704))), Value((yy_9703 + (1.7 * k_9704))), Value((1.3 * k_9704)), Value((1.2 * k_9704))}; invoke(t3603, NM(46), SITE(2343), t3604, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t3605 = col_9672; set(c2_9654, NM(27), t3605, SITE(2344)); t3605; });
(void)({ const Value t3606 = c2_9654; invoke(t3606, NM(186), SITE(2345), nullptr, uint32_t(0)); });
(void)({ const Value t3607 = c2_9654; ({ const Value t3608[] = {Value((x_9702 - (1.1 * k_9704))), Value((yy_9703 + (1.6 * k_9704))), Value((2.2 * k_9704)), Value((2.1 * k_9704))}; invoke(t3607, NM(250), SITE(2346), t3608, uint32_t(4)); }); });
(void)({ const Value t3609 = c2_9654; invoke(t3609, NM(188), SITE(2347), nullptr, uint32_t(0)); });
(void)({ const Value t3610 = c2_9654; invoke(t3610, NM(190), SITE(2348), nullptr, uint32_t(0)); });
(void)({ const Value t3615 = ({ const Value t3611[] = {({ const Value t3612[] = {K_9650, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((0.8 * num(({ const Value t3613 = L3_9656; ({ const Value t3614[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3613, NM(81), SITE(2349), t3614, uint32_t(4)); }); }))))}; call(G.lamp_704, undefined, t3612, uint32_t(3)); })}; call(css12_9655, undefined, t3611, uint32_t(1)); }); set(c2_9654, NM(27), t3615, SITE(2350)); t3615; });
(void)({ const Value t3616 = c2_9654; ({ const Value t3617[] = {Value((x_9702 - (0.8 * k_9704))), Value((yy_9703 + (1.9 * k_9704))), Value((1.6 * k_9704)), Value((0.8 * k_9704))}; invoke(t3616, NM(46), SITE(2351), t3617, uint32_t(4)); }); });
}
}
}
} }
{
Value a2_9705 = f263(1.0, X_9658, d_9661, W9_9663, m3_9657, y_9659, H6_9664); Value at15_9706 = Value(function(w267, "at15", 2, {a2_9705, Value(d_9661), m3_9657}, 2));
(void)({ const Value t3618 = get(T5_9652, NM(49), SITE(2352)); set(c2_9654, NM(185), t3618, SITE(2353)); t3618; });
(void)({ const double t3619 = 0.8; set(c2_9654, NM(189), Value(t3619), SITE(2354)); t3619; });
(void)({ Value t3622 = listed({listed({Value((-3.0)), Value(f268((-3.0), a2_9705, y_9659, W9_9663, m3_9657, H6_9664, i_9651))}), listed({Value((-3.0)), Value(3.0)}), listed({Value(19.0), Value(1.4)}), listed({Value(19.0), Value(f268(19.0, a2_9705, y_9659, W9_9663, m3_9657, H6_9664, i_9651))}), listed({Value(8.0), Value(f268(8.0, a2_9705, y_9659, W9_9663, m3_9657, H6_9664, i_9651))})}); f269(t3622, ({ const Value t3620 = T5_9652; ({ const Value t3621[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t3620, NM(275), SITE(2355), t3621, uint32_t(1)); }); }), c2_9654, at15_9706); });
(void)({ const Value t3623 = c2_9654; invoke(t3623, NM(190), SITE(2356), nullptr, uint32_t(0)); });
(void)({ Value t3626 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value((-3.0)), Value(2.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value((-4.0))})}); f269(t3626, ({ const Value t3624 = T5_9652; ({ const Value t3625[] = {listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t3624, NM(275), SITE(2357), t3625, uint32_t(1)); }); }), c2_9654, at15_9706); });
(void)({ Value t3629 = listed({listed({Value((-5.5)), Value(3.0)}), listed({Value((-5.5)), Value(4.4)}), listed({Value(21.0), Value(2.4)}), listed({Value(21.0), Value(1.0)})}); f269(t3629, ({ const Value t3627 = T5_9652; ({ const Value t3628[] = {(less(get(K_9650, NM(363), SITE(2358)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(80.0), Value(70.0)}))}; invoke(t3627, NM(275), SITE(2359), t3628, uint32_t(1)); }); }), c2_9654, at15_9706); });
(void)({ const Value t3630 = c2_9654; invoke(t3630, NM(190), SITE(2360), nullptr, uint32_t(0)); });
(void)({ const Value t3635 = ({ const Value t3631[] = {({ const Value t3632[] = {K_9650, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t3633 = L3_9656; ({ const Value t3634[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3633, NM(81), SITE(2361), t3634, uint32_t(4)); }); }))))}; call(G.lamp_704, undefined, t3632, uint32_t(3)); })}; call(css12_9655, undefined, t3631, uint32_t(1)); }); set(c2_9654, NM(27), t3635, SITE(2362)); t3635; });
{ double e_9715 = 0.0;
for (; (e_9715 < 4.0); (e_9715 = (e_9715 + 1.0))) {
{
Value p_9716 = ({ const Value t3637[] = {Value(((d_9661 > 0.0) ? (4.4 + (e_9715 * 3.5)) : (6.9 + (e_9715 * 3.5)))), Value((-1.0))}; call(at15_9706, undefined, t3637, uint32_t(2)); });
(void)({ const Value t3638 = c2_9654; ({ const Value t3639[] = {element(p_9716, 0.0), element(p_9716, 1.0), Value((2.5 * num(m3_9657))), Value((2.2 * num(m3_9657)))}; invoke(t3638, NM(46), SITE(2363), t3639, uint32_t(4)); }); });
}
} }
}
double w_9674 = 15.0;
(void)({ const Value t3640 = get(T5_9652, NM(49), SITE(2364)); set(c2_9654, NM(185), t3640, SITE(2365)); t3640; });
(void)({ const double t3641 = 0.8; set(c2_9654, NM(189), Value(t3641), SITE(2366)); t3641; });
(void)({ const Value t3642 = c2_9654; invoke(t3642, NM(186), SITE(2367), nullptr, uint32_t(0)); });
(void)({ const Value t3643 = c2_9654; ({ const Value t3644[] = {Value((num(X_9658) - ((d_9661 * w_9674) * num(m3_9657)))), add(y_9659, Value(1.0))}; invoke(t3643, NM(193), SITE(2368), t3644, uint32_t(2)); }); });
(void)({ const Value t3645 = c2_9654; ({ const Value t3646[] = {Value((num(X_9658) - ((d_9661 * w_9674) * num(m3_9657)))), Value((num(y_9659) - (7.0 * num(m3_9657))))}; invoke(t3645, NM(192), SITE(2369), t3646, uint32_t(2)); }); });
(void)({ const Value t3647 = c2_9654; ({ const Value t3648[] = {add(X_9658, Value(((d_9661 * 4.0) * num(m3_9657)))), Value((num(y_9659) - (12.0 * num(m3_9657))))}; invoke(t3647, NM(192), SITE(2370), t3648, uint32_t(2)); }); });
(void)({ const Value t3649 = c2_9654; ({ const Value t3650[] = {add(X_9658, Value(((d_9661 * 4.0) * num(m3_9657)))), add(y_9659, Value(1.0))}; invoke(t3649, NM(192), SITE(2371), t3650, uint32_t(2)); }); });
(void)({ const Value t3651 = c2_9654; invoke(t3651, NM(191), SITE(2372), nullptr, uint32_t(0)); });
(void)({ const Value t3654 = ({ const Value t3652 = T5_9652; ({ const Value t3653[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t3652, NM(275), SITE(2373), t3653, uint32_t(1)); }); }); set(c2_9654, NM(27), t3654, SITE(2374)); t3654; });
(void)({ const Value t3655 = c2_9654; invoke(t3655, NM(188), SITE(2375), nullptr, uint32_t(0)); });
(void)({ const Value t3656 = c2_9654; invoke(t3656, NM(190), SITE(2376), nullptr, uint32_t(0)); });
(void)({ const Value t3661 = ({ const Value t3657[] = {({ const Value t3658[] = {K_9650, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t3659 = L3_9656; ({ const Value t3660[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3659, NM(81), SITE(2377), t3660, uint32_t(4)); }); }))))}; call(G.lamp_704, undefined, t3658, uint32_t(3)); })}; call(css12_9655, undefined, t3657, uint32_t(1)); }); set(c2_9654, NM(27), t3661, SITE(2378)); t3661; });
(void)({ const Value t3662 = c2_9654; ({ const Value t3663[] = {Value(({ double t3664 = (num(X_9658) - ((d_9661 * (w_9674 - 2.0)) * num(m3_9657))); Jmin(t3664, (num(X_9658) - ((d_9661 * 2.0) * num(m3_9657)))); })), Value((num(y_9659) - (5.0 * num(m3_9657)))), Value(((w_9674 - 4.0) * num(m3_9657))), Value((2.6 * num(m3_9657)))}; invoke(t3662, NM(46), SITE(2379), t3663, uint32_t(4)); }); });
return undefined;
}
// trend 20481
Value w330(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_10213 = c.fn->held_()[0]; const Value Ha_10214 = c.fn->held_()[1]; const Value Hb_10215 = c.fn->held_()[2]; const double bulge_10291 = num(c.fn->held_()[3]);  Value x2_10292 = c[0]; 
double u_10293 = (num(x2_10292) / num(L3_10213));
return add(({ const Value t5061[] = {Ha_10214, Hb_10215, ({ const Value t5062[] = {Value(u_10293)}; call(G.S2_258, undefined, t5062, uint32_t(1)); })}; call(G.mix3_257, undefined, t5061, uint32_t(3)); }), Value((((bulge_10291 * u_10293) * (1.0 - u_10293)) * 2.0)));
}
// high4 20558
Value f338(Value x2_10332, Value humps_10238, double m3_10229, Value X_10227, Value E2_10235, Value H6_10233, Value G17_10234) { Globals& G = *now_; 
Value q2_10333 = f337(x2_10332, m3_10229, X_10227, E2_10235, H6_10233, G17_10234);
for (Walk t5114(humps_10238); t5114.next();) { const Value t5115 = listOf(t5114.now()); Value c0_10334 = element(t5115, 0.0); Value half6_10335 = element(t5115, 1.0); Value H7_10336 = element(t5115, 2.0);
{
double u_10337 = ((num(x2_10332) - num(c0_10334)) / num(half6_10335));
if ((std::fabs(u_10337) < 1.0)) {
{
double w_10338 = (G.PI2_817 / num(half6_10335));
(void)({ const Value t5116 = q2_10333; const Value t5117 = Value(0.0); const Value t5118 = element(t5116, t5117); const Value t5119 = add(t5118, Value(((num(H7_10336) * (1.0 + std::cos((G.PI2_817 * u_10337)))) / 2.0))); put(t5116, t5117, t5119); t5119; });
(void)({ const Value t5120 = q2_10333; const Value t5121 = Value(1.0); const Value t5122 = element(t5120, t5121); const double t5123 = (num(t5122) - (({ double t5124 = (num(H7_10336) * w_10338); (t5124 * std::sin((G.PI2_817 * u_10337))); }) / 2.0)); put(t5120, t5121, Value(t5123)); t5123; });
(void)({ const Value t5125 = q2_10333; const Value t5126 = Value(2.0); const Value t5127 = element(t5125, t5126); const double t5128 = (num(t5127) - (({ double t5129 = ((num(H7_10336) * w_10338) * w_10338); (t5129 * std::cos((G.PI2_817 * u_10337))); }) / 2.0)); put(t5125, t5126, Value(t5128)); t5128; });
}
}
}
}
return q2_10333;
}
Value w338(const Call& c) { (void)c; const Value humps_10238 = c.fn->held_()[0]; const double m3_10229 = num(c.fn->held_()[1]); const Value X_10227 = c.fn->held_()[2]; const Value E2_10235 = c.fn->held_()[3]; const Value H6_10233 = c.fn->held_()[4]; const Value G17_10234 = c.fn->held_()[5]; return Value(f338(c[0], humps_10238, m3_10229, X_10227, E2_10235, H6_10233, G17_10234)); }
// name 20678
Value w357(const Call& c) { (void)c;   const Value r_10211 = c.fn->held_()[0]; const Value c2_10209 = c.fn->held_()[1]; Box* NAMES14_10145 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f399(r_10211, get(c2_10209, NM(128), SITE(3308)), NAMES14_10145);
}
// sea 20432
Value f412(Value q2_10614, Box* REG_10143) { 
return f394(q2_10614, TX(251), REG_10143);
}
// function 20433
Value w415(const Call& c) { (void)c;   Box* REG_10143 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10617 = c[0]; 
return f394(q2_10617, TX(238), REG_10143);
}
// coatOf2 26508
Value f642(Value q2_12149, Value whole3_12150, Value P16_12061, Value d_12051, Value ctx_12044, Value base10_12072, Value tone3_12062, Value p_12052, Value lv_12057, Value o_12049, double px3_12054, Value a2_12050, Value i_12045, Value lit7_12079, Value topL_12075, Value footL_12076, Value lum2_12065, Value rgb11_12082, Value sun_12066) { Globals& G = *now_; 
if (truthy(({ const Value t8123 = whole3_12150; !truthy(t8123) ? t8123 : ({ const Value t8122 = get(P16_12061, NM(599), SITE(5251)); truthy(t8122) ? t8122 : get(P16_12061, NM(13), SITE(5252)); }); }))) {
{
double l_12159 = (num(element(get(d_12051, NM(538), SITE(5253)), 0.0)) - 4.0); double w_12160 = ((num(element(get(d_12051, NM(538), SITE(5254)), 1.0)) - l_12159) + 4.0); Value h4_12161 = add(({ const Value t8124 = get(d_12051, NM(584), SITE(5255)); truthy(t8124) ? t8124 : get(d_12051, NM(460), SITE(5256)); }), Value(4.0));
(void)({ const Value t8125 = ctx_12044; invoke(t8125, NM(35), SITE(5257), nullptr, uint32_t(0)); });
(void)({ const Value t8126 = ctx_12044; ({ const Value t8127[] = {q2_12149}; invoke(t8126, NM(322), SITE(5258), t8127, uint32_t(1)); }); });
(void)({ const Value t8128 = base10_12072; set(ctx_12044, NM(30), t8128, SITE(5259)); t8128; });
if (truthy(get(P16_12061, NM(599), SITE(5260)))) {
{
(void)({ const Value t8129 = ctx_12044; invoke(t8129, NM(35), SITE(5261), nullptr, uint32_t(0)); });
(void)({ const Value t8130 = ctx_12044; ({ const Value t8131[] = {Value(l_12159), h4_12161}; invoke(t8130, NM(207), SITE(5262), t8131, uint32_t(2)); }); });
(void)({ const Value t8132 = ctx_12044; ({ const Value t8133[] = {Value(1.0), Value((-1.0))}; invoke(t8132, NM(182), SITE(5263), t8133, uint32_t(2)); }); });
(void)({ const Value t8134 = ctx_12044; ({ const Value t8135[] = {f544(P16_12061, w_12160, h4_12161), Value(0.0), Value(0.0), Value(w_12160), h4_12161}; invoke(t8134, NM(47), SITE(5264), t8135, uint32_t(5)); }); });
(void)({ const Value t8136 = ctx_12044; invoke(t8136, NM(40), SITE(5265), nullptr, uint32_t(0)); });
double f4_12162 = (num(({ const Value t8137[] = {({ const Value t8138[] = {TX(403)}; call(tone3_12062, undefined, t8138, uint32_t(1)); })}; call(G.lumOf_1004, undefined, t8137, uint32_t(1)); })) / 0.502);
if ((f4_12162 < 0.99)) {
{
(void)({ const Value t8139 = glue({TX(454), Value((1.0 - f4_12162)), TX(22)}); set(ctx_12044, NM(27), t8139, SITE(5266)); t8139; });
(void)({ const Value t8140 = ctx_12044; ({ const Value t8141[] = {Value(l_12159), Value(0.0), Value(w_12160), h4_12161}; invoke(t8140, NM(46), SITE(5267), t8141, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t8143 = ({ const Value t8142[] = {get(P16_12061, NM(13), SITE(5268))}; call(tone3_12062, undefined, t8142, uint32_t(1)); }); set(ctx_12044, NM(27), t8143, SITE(5269)); t8143; });
Value Y2_12163 = ({ const Value t8144 = get(d_12051, NM(587), SITE(5270)); truthy(t8144) ? t8144 : Value((num(get(d_12051, NM(460), SITE(5271))) * 0.56)); });
(void)({ const Value t8145 = ctx_12044; invoke(t8145, NM(186), SITE(5272), nullptr, uint32_t(0)); });
if (truthy(get(p_12052, NM(20), SITE(5273)))) {
(void)({ const Value t8146 = ctx_12044; ({ const Value t8147[] = {get(p_12052, NM(20), SITE(5274))}; invoke(t8146, NM(188), SITE(5275), t8147, uint32_t(1)); }); });
} else {
if (truthy(get(P16_12061, NM(655), SITE(5276)))) {
{
(void)({ const Value t8148 = ctx_12044; ({ const Value t8149[] = {Value(l_12159), Value((num(Y2_12163) * 0.2))}; invoke(t8148, NM(193), SITE(5277), t8149, uint32_t(2)); }); });
(void)({ const Value t8150 = ctx_12044; ({ const Value t8151[] = {Value((l_12159 + (w_12160 * 0.42))), Value((num(Y2_12163) * 0.2))}; invoke(t8150, NM(192), SITE(5278), t8151, uint32_t(2)); }); });
(void)({ const Value t8152 = ctx_12044; ({ const Value t8153[] = {Value((l_12159 + (w_12160 * 0.62))), h4_12161}; invoke(t8152, NM(192), SITE(5279), t8153, uint32_t(2)); }); });
(void)({ const Value t8154 = ctx_12044; ({ const Value t8155[] = {Value(l_12159), h4_12161}; invoke(t8154, NM(192), SITE(5280), t8155, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t8156 = ctx_12044; ({ const Value t8157[] = {Value(l_12159), Y2_12163, Value(w_12160), h4_12161}; invoke(t8156, NM(250), SITE(5281), t8157, uint32_t(4)); }); });
for (Walk t8158(({ const Value t8160 = get(d_12051, NM(694), SITE(5282)); truthy(t8160) ? t8160 : Value(array()); })); t8158.next();) { const Value t8159 = listOf(t8158.now()); Value a3_12164 = element(t8159, 0.0); Value b2_12165 = element(t8159, 1.0); Value y2_12166 = element(t8159, 2.0);
(void)({ const Value t8161 = ctx_12044; ({ const Value t8162[] = {a3_12164, y2_12166, Value((num(b2_12165) - num(a3_12164))), Value((num(Y2_12163) - num(y2_12166)))}; invoke(t8161, NM(250), SITE(5283), t8162, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t8163 = ctx_12044; invoke(t8163, NM(188), SITE(5284), nullptr, uint32_t(0)); });
(void)({ Value t8165; t8165 = ({ const Value t8166 = get(P16_12061, NM(468), SITE(5285)); if (t8166.none()) goto L8164; ({ const Value t8167[] = {Value(function(w643, "", 2, {p_12052, tone3_12062, ctx_12044}, 2))}; invoke(t8166, NM(21), SITE(5286), t8167, uint32_t(1)); }); }); L8164: t8165; });
}
}
(void)({ const Value t8168 = ctx_12044; invoke(t8168, NM(40), SITE(5287), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8170 = ({ const Value t8169 = whole3_12150; !truthy(t8169) ? t8169 : get(P16_12061, NM(695), SITE(5288)); }); !truthy(t8170) ? t8170 : get(p_12052, NM(695), SITE(5289)); }))) {
{
(void)({ const Value t8171 = ctx_12044; invoke(t8171, NM(35), SITE(5290), nullptr, uint32_t(0)); });
(void)({ const Value t8172 = ctx_12044; ({ const Value t8173[] = {q2_12149}; invoke(t8172, NM(322), SITE(5291), t8173, uint32_t(1)); }); });
(void)({ const Value t8174 = base10_12072; set(ctx_12044, NM(30), t8174, SITE(5292)); t8174; });
(void)({ const Value t8176 = ({ const Value t8175[] = {get(P16_12061, NM(695), SITE(5293))}; call(tone3_12062, undefined, t8175, uint32_t(1)); }); set(ctx_12044, NM(27), t8176, SITE(5294)); t8176; });
(void)({ const Value t8177 = ctx_12044; ({ const Value t8178[] = {get(p_12052, NM(695), SITE(5295))}; invoke(t8177, NM(188), SITE(5296), t8178, uint32_t(1)); }); });
(void)({ const Value t8179 = ctx_12044; invoke(t8179, NM(40), SITE(5297), nullptr, uint32_t(0)); });
}
}
Value m3_12151 = (truthy(({ const Value t8193 = ({ const bool t8192 = (!truthy(whole3_12150) || !truthy(lv_12057)); t8192 ? Value(t8192) : get(o_12049, NM(145), SITE(5315)); }); truthy(t8193) ? t8193 : Value((px3_12054 <= 56.0)); })) ? null : (truthy(({ const Value t8191 = get(o_12049, NM(589), SITE(5313)); !truthy(t8191) ? t8191 : get(d_12051, NM(247), SITE(5314)); })) ? ({ double t8181 = Jmin(3.0, (1500.0 / num(get(d_12051, NM(59), SITE(5298))))); Value t8182 = ({ const Value t8180 = get(d_12051, NM(696), SITE(5299)); truthy(t8180) ? t8180 : Value(((less(get(d_12051, NM(59), SITE(5300)), Value(800.0), 1) && !truthy(get(d_12051, NM(598), SITE(5301)))) ? 3.0 : 1.0)); }); f542(q2_12149, d_12051, t8181, t8182, (truthy(get(d_12051, NM(598), SITE(5303))) ? 0.8 : (truthy(get(d_12051, NM(696), SITE(5302))) ? 0.72 : 1.0))); }) : ({ const Value t8190 = ({ const Value t8183 = get(o_12049, NM(589), SITE(5304)); truthy(t8183) ? t8183 : Value((!truthy(get(d_12051, NM(247), SITE(5305))) && !truthy(get(a2_12050, NM(404), SITE(5306))))); }); !truthy(t8190) ? t8190 : ({ Value t8187 = ({ const Value t8184[] = {i_12045}; call(G.lowOf_1000, undefined, t8184, uint32_t(1)); }); double t8188 = (truthy(get(o_12049, NM(589), SITE(5309))) ? 3.0 : (((px3_12054 * num(({ const Value t8185 = get(global(NM(697), SITE(5307)), NM(698), SITE(5308)); truthy(t8185) ? t8185 : Value(1.0); }))) > 560.0) ? 1.8 : 1.2)); Value t8189 = ({ const Value t8186 = get(o_12049, NM(589), SITE(5310)); truthy(t8186) ? t8186 : get(o_12049, NM(699), SITE(5311)); }); f530(i_12045, d_12051, p_12052, t8187, t8188, t8189, get(o_12049, NM(589), SITE(5312))); }); }))); double f3_12152 = (truthy(m3_12151) ? (Jmin(1.0, ((px3_12054 - 56.0) / 16.0)) * num(get(m3_12151, NM(81), SITE(5316)))) : 0.0);
if ((f3_12152 < 1.0)) {
(void)f640(q2_12149, (1.0 - f3_12152), ctx_12044, topL_12075, footL_12076, P16_12061, o_12049, rgb11_12082, lum2_12065, base10_12072);
}
if ((f3_12152 > 0.0)) {
(void)f641(m3_12151, f3_12152, ctx_12044, base10_12072, o_12049, P16_12061, sun_12066, lum2_12065);
}
if (truthy(({ const Value t8194 = whole3_12150; !truthy(t8194) ? t8194 : element(lit7_12079, 1.0); }))) {
{
const Value t8195 = listOf(element(lit7_12079, 1.0)); Value lx2_12169 = element(t8195, 0.0); Value ly2_12170 = element(t8195, 1.0); Value a__12171 = element(t8195, 2.0); Value c2_12172 = element(t8195, 4.0); Value X02_12173 = element(get(d_12051, NM(538), SITE(5317)), 0.0); Value X12_12174 = element(get(d_12051, NM(538), SITE(5318)), 1.0); double x__12175 = (num(add(X02_12173, X12_12174)) / 2.0); double y__12176 = (num(add(topL_12075, footL_12076)) / 2.0); double h__12177 = ({ double t8196 = ((std::fabs(num(lx2_12169)) * (num(X12_12174) - num(X02_12173))) / 2.0); (t8196 + ((std::fabs(num(ly2_12170)) * (num(topL_12075) - num(footL_12076))) / 2.0)); }); Value g2_12178 = ({ const Value t8197 = ctx_12044; ({ const Value t8198[] = {Value((x__12175 + (num(lx2_12169) * h__12177))), Value((y__12176 + (num(ly2_12170) * h__12177))), Value((x__12175 - (num(lx2_12169) * h__12177))), Value((y__12176 - (num(ly2_12170) * h__12177)))}; invoke(t8197, NM(300), SITE(5319), t8198, uint32_t(4)); }); }); Value n3_12179 = ({ const Value t8201 = ({ const Value t8199 = c2_12172; ({ const Value t8200[] = {regex(TX(401), "gi")}; invoke(t8199, NM(602), SITE(5320), t8200, uint32_t(1)); }); }); ({ const Value t8202[] = {Value(function(w644, "", 1, {}, 2))}; invoke(t8201, NM(16), SITE(5321), t8202, uint32_t(1)); }); });
for (Walk t8203(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.45), Value(0.09)}), listed({Value(0.75), Value(0.0)})})); t8203.next();) { const Value t8204 = listOf(t8203.now()); Value t_12181 = element(t8204, 0.0); Value v2_12182 = element(t8204, 1.0);
(void)({ const Value t8205 = g2_12178; ({ const Value t8206[] = {t_12181, glue({TX(112), n3_12179, TX(1), Value(({ double t8207 = (num(v2_12182) * num(a__12171)); (t8207 * (0.35 + (0.65 * num(lum2_12065)))); })), TX(22)})}; invoke(t8205, NM(45), SITE(5322), t8206, uint32_t(2)); }); });
}
(void)({ const Value t8208 = base10_12072; set(ctx_12044, NM(30), t8208, SITE(5323)); t8208; });
(void)({ const Value t8209 = g2_12178; set(ctx_12044, NM(27), t8209, SITE(5324)); t8209; });
(void)({ const Value t8210 = ctx_12044; ({ const Value t8211[] = {q2_12149}; invoke(t8210, NM(188), SITE(5325), t8211, uint32_t(1)); }); });
}
}
if (((!truthy(whole3_12150) || !truthy(lv_12057)) || (f3_12152 >= 1.0))) {
return undefined;
}
(void)({ const Value t8212 = ctx_12044; invoke(t8212, NM(35), SITE(5326), nullptr, uint32_t(0)); });
(void)({ const Value t8213 = ctx_12044; ({ const Value t8214[] = {q2_12149}; invoke(t8213, NM(322), SITE(5327), t8214, uint32_t(1)); }); });
double N8_12153 = (equal(lv_12057, Value(2.0)) ? 12.0 : 3.0); Value g_12154 = ({ const Value t8215 = ctx_12044; ({ const Value t8216[] = {Value(0.0), topL_12075, Value(0.0), Value((truthy(get(d_12051, NM(247), SITE(5329))) ? (num(topL_12075) - ((num(topL_12075) - num(footL_12076)) * 0.5)) : (num(get(d_12051, NM(460), SITE(5328))) * 0.54)))}; invoke(t8215, NM(300), SITE(5330), t8216, uint32_t(4)); }); }); double v_12155 = (({ double t8218 = ({ double t8217 = (truthy(get(P16_12061, NM(692), SITE(5332))) ? 0.16 : (truthy(get(o_12049, NM(589), SITE(5331))) ? 0.46 : 0.26)); (t8217 * (less(lum2_12065, Value(0.2), 0) ? 0.7 : 1.0)); }); (t8218 * (truthy(get(d_12051, NM(247), SITE(5333))) ? 0.5 : 1.0)); }) / N8_12153);
(void)({ const Value t8219 = g_12154; ({ const Value t8220[] = {Value(0.0), glue({TX(112), rgb11_12082, TX(1), Value(v_12155), TX(22)})}; invoke(t8219, NM(45), SITE(5334), t8220, uint32_t(2)); }); });
(void)({ const Value t8221 = g_12154; ({ const Value t8222[] = {Value(0.6), glue({TX(112), rgb11_12082, TX(1), Value((v_12155 * 0.7)), TX(22)})}; invoke(t8221, NM(45), SITE(5335), t8222, uint32_t(2)); }); });
(void)({ const Value t8223 = g_12154; ({ const Value t8224[] = {Value(1.0), TX(455)}; invoke(t8223, NM(45), SITE(5336), t8224, uint32_t(2)); }); });
(void)({ const Value t8225 = g_12154; set(ctx_12044, NM(185), t8225, SITE(5337)); t8225; });
(void)({ const double t8226 = (num(base10_12072) * (1.0 - f3_12152)); set(ctx_12044, NM(30), Value(t8226), SITE(5338)); t8226; });
{ double e_12183 = 1.0;
for (; (e_12183 <= N8_12153); (e_12183 = (e_12183 + 1.0))) {
{
(void)({ const double t8229 = (({ double t8228 = (truthy(get(d_12051, NM(247), SITE(5339))) ? 7.0 : 18.0); (t8228 * e_12183); }) / N8_12153); set(ctx_12044, NM(189), Value(t8229), SITE(5340)); t8229; });
(void)({ const Value t8230 = ctx_12044; ({ const Value t8231[] = {q2_12149}; invoke(t8230, NM(190), SITE(5341), t8231, uint32_t(1)); }); });
}
} }
if (truthy(get(d_12051, NM(247), SITE(5342)))) {
{
(void)({ const Value t8232 = ctx_12044; invoke(t8232, NM(40), SITE(5343), nullptr, uint32_t(0)); });
return undefined;
}
}
Value Y_12156 = ({ const Value t8233[] = {i_12045}; call(G.lowOf_1000, undefined, t8233, uint32_t(1)); }); double M7_12157 = (equal(lv_12057, Value(2.0)) ? 8.0 : 3.0); Value b_12158 = ({ const Value t8234 = ctx_12044; ({ const Value t8235[] = {Value(0.0), add(Y_12156, Value(((num(get(d_12051, NM(460), SITE(5344))) - num(Y_12156)) * 0.5))), Value(0.0), Y_12156}; invoke(t8234, NM(300), SITE(5345), t8235, uint32_t(4)); }); });
(void)({ const Value t8236 = b_12158; ({ const Value t8237[] = {Value(0.0), TX(456)}; invoke(t8236, NM(45), SITE(5346), t8237, uint32_t(2)); }); });
(void)({ const Value t8238 = b_12158; ({ const Value t8239[] = {Value(0.6), glue({TX(451), Value((0.5 / M7_12157)), TX(22)})}; invoke(t8238, NM(45), SITE(5347), t8239, uint32_t(2)); }); });
(void)({ const Value t8240 = b_12158; ({ const Value t8241[] = {Value(1.0), glue({TX(451), Value((0.9 / M7_12157)), TX(22)})}; invoke(t8240, NM(45), SITE(5348), t8241, uint32_t(2)); }); });
(void)({ const Value t8242 = b_12158; set(ctx_12044, NM(185), t8242, SITE(5349)); t8242; });
{ double e_12184 = 1.0;
for (; (e_12184 <= M7_12157); (e_12184 = (e_12184 + 1.0))) {
{
(void)({ const double t8244 = ((15.0 * e_12184) / M7_12157); set(ctx_12044, NM(189), Value(t8244), SITE(5350)); t8244; });
(void)({ const Value t8245 = ctx_12044; ({ const Value t8246[] = {q2_12149}; invoke(t8245, NM(190), SITE(5351), t8246, uint32_t(1)); }); });
}
} }
(void)({ const Value t8247 = ctx_12044; invoke(t8247, NM(40), SITE(5352), nullptr, uint32_t(0)); });
return undefined;
}
// seam 26616
Value f647(Value q2_12195, double w_12196, double al_12197, Value lit7_12079, Value lum2_12065, Value ctx_12044, Value o_12049, double u_12070, Value base10_12072, Value topL_12075, Value footL_12076, Value fill_12064, Value d_12051) { 
if ((!truthy(q2_12195) || !truthy(lengthOf(lit7_12079, SITE(5371))))) {
return undefined;
}
(void)({ const Value t8276 = (less(lum2_12065, Value(0.1), 0) ? TX(453) : TX(457)); set(ctx_12044, NM(185), t8276, SITE(5372)); t8276; });
(void)f629(Value(w_12196), Value((al_12197 * 0.85)), u_12070, ctx_12044, base10_12072);
(void)({ const Value t8277 = ctx_12044; ({ const Value t8278[] = {q2_12195}; invoke(t8277, NM(190), SITE(5373), t8278, uint32_t(1)); }); });
if (!truthy(({ const Value t8279 = get(o_12049, NM(589), SITE(5374)); !truthy(t8279) ? t8279 : Value((w_12196 > 1.3)); }))) {
(void)f646(q2_12195, (w_12196 * 0.8), (al_12197 * 0.38), 0.0, lit7_12079, ctx_12044, u_12070, topL_12075, footL_12076, lum2_12065, fill_12064, d_12051, base10_12072);
}
return undefined;
}
// function 27478
Value w681(const Call& c) { Globals& G = *now_; (void)c;   const Value o_12049 = c.fn->held_()[0]; const Value ctx_12044 = c.fn->held_()[1]; const Value base10_12072 = c.fn->held_()[2]; const double fin_12058 = num(c.fn->held_()[3]);  Value w_12403 = c[0]; Value n3_12404 = c[1]; 
if (truthy(({ const bool t9314 = (less(n3_12404, Value(0.0), 1) && equal(n3_12404, get(o_12049, NM(709), SITE(6137)))); t9314 ? Value(t9314) : ({ Value t9311; t9311 = ({ const Value t9312 = get(o_12049, NM(710), SITE(6138)); if (t9312.none()) goto L9310; ({ const Value t9313[] = {n3_12404}; invoke(t9312, NM(311), SITE(6139), t9313, uint32_t(1)); }); }); L9310: t9311; }); }))) {
return undefined;
}
double R5_12405 = (num(get(w_12403, NM(165), SITE(6140))) * 100.0); Value g_12406 = ({ const Value t9315 = ctx_12044; ({ const Value t9316[] = {Value(0.0), Value((2.0 * R5_12405)), Value(0.0), Value((R5_12405 * 0.55))}; invoke(t9315, NM(300), SITE(6141), t9316, uint32_t(4)); }); });
(void)({ const Value t9317 = g_12406; ({ const Value t9318[] = {Value(0.0), TX(545)}; invoke(t9317, NM(45), SITE(6142), t9318, uint32_t(2)); }); });
(void)({ const Value t9319 = g_12406; ({ const Value t9320[] = {Value(0.3), TX(546)}; invoke(t9319, NM(45), SITE(6143), t9320, uint32_t(2)); }); });
(void)({ const Value t9321 = g_12406; ({ const Value t9322[] = {Value(0.6), TX(547)}; invoke(t9321, NM(45), SITE(6144), t9322, uint32_t(2)); }); });
(void)({ const Value t9323 = g_12406; ({ const Value t9324[] = {Value(1.0), TX(548)}; invoke(t9323, NM(45), SITE(6145), t9324, uint32_t(2)); }); });
(void)({ const Value t9325 = ctx_12044; invoke(t9325, NM(186), SITE(6146), nullptr, uint32_t(0)); });
(void)({ const Value t9326 = ctx_12044; ({ const Value t9327[] = {Value((num(get(w_12403, NM(7), SITE(6147))) * 100.0)), Value(R5_12405), Value(R5_12405), Value(0.0), Value(G.TAU12_961)}; invoke(t9326, NM(202), SITE(6148), t9327, uint32_t(5)); }); });
(void)({ const double t9328 = (num(base10_12072) * fin_12058); set(ctx_12044, NM(30), Value(t9328), SITE(6149)); t9328; });
(void)({ const Value t9329 = g_12406; set(ctx_12044, NM(27), t9329, SITE(6150)); t9329; });
(void)({ const double t9331 = ({ double t9330 = (num(base10_12072) * fin_12058); (t9330 * (truthy(get(o_12049, NM(589), SITE(6151))) ? 0.5 : 1.0)); }); set(ctx_12044, NM(30), Value(t9331), SITE(6152)); t9331; });
(void)({ const Value t9332 = ctx_12044; invoke(t9332, NM(188), SITE(6153), nullptr, uint32_t(0)); });
return undefined;
}
// at15 28186
Value f708(Value x_12639, Value s2_12619, Value dir_12620, Value mid5_12623) { 
return add(s2_12619, Value((num(dir_12620) * (num(x_12639) - num(mid5_12623)))));
}
// steer 30237
Value f742(Value g_12916, Value S37_12917, Value Y_12918, Value dir_12919, double b_12920, Value dt_12921, double pull2_12922, Value a2_12923, Value two8_12924, Value trailer2_12925, Value lean5_12926) { Globals& G = *now_; if (missing(pull2_12922)) pull2_12922 = 0.0; if (missing(a2_12923)) a2_12923 = Value(0.0); if (missing(two8_12924)) two8_12924 = Value(false); if (missing(trailer2_12925)) trailer2_12925 = null; if (missing(lean5_12926)) lean5_12926 = null; 
double ds_12927 = ((num(S37_12917) - num(get(g_12916, NM(769), SITE(7109)))) * num(dir_12919)); double dy_12928 = ((num(Y_12918) - num(get(g_12916, NM(276), SITE(7110)))) * num(dir_12919));
if (!((std::fabs(ds_12927) < 8.0) && (std::fabs(dy_12928) < 1.6))) {
(void)({ const Value t10507 = global(NM(51), SITE(7111)); ({ const Value t10508[] = {g_12916, made(SHAPE(114), {Value(0.0), Value(0.0), Value(0.0), Value((truthy(two8_12924) ? ({ Value t10511 = ({ const Value t10509 = lean5_12926; truthy(t10509) ? t10509 : Value(0.0); }); (num(t10511) - std::atan((num(({ const Value t10510[] = {Value(pull2_12922), Value((-8.0)), Value(8.0)}; call(G.clamp4_256, undefined, t10510, uint32_t(3)); })) / 9.8))); }) : 0.0)), Value(0.0), null, Value(0.0), Value(0.0), Value(0.0)})}; invoke(t10507, NM(459), SITE(7112), t10508, uint32_t(2)); }); });
} else {
if (less(dt_12921, Value(0.0), 1)) {
{
if ((ds_12927 >= 0.0)) {
(void)({ const Value t10514 = ({ const Value t10512[] = {Value(({ double t10513 = ((b_12920 * std::sin(num(get(g_12916, NM(770), SITE(7113))))) + dy_12928); std::atan2(t10513, ((b_12920 * std::cos(num(get(g_12916, NM(770), SITE(7114))))) + ds_12927)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_256, undefined, t10512, uint32_t(3)); }); set(g_12916, NM(770), t10514, SITE(7115)); t10514; });
} else {
(void)({ const Value t10515 = g_12916; const Value t10517 = get(t10515, NM(770), SITE(7116)); const double t10518 = (num(t10517) * std::exp((ds_12927 / 2.0))); set(t10515, NM(770), Value(t10518), SITE(7117)); t10518; });
}
Value vy_12929 = ({ const Value t10519[] = {Value((dy_12928 / num(dt_12921))), Value((-9.0)), Value(9.0)}; call(G.clamp4_256, undefined, t10519, uint32_t(3)); }); Value v2_12930 = ({ Value t10521 = get(g_12916, NM(773), SITE(7118)); add(t10521, Value(({ double t10520 = (num(vy_12929) - num(get(g_12916, NM(773), SITE(7119)))); (t10520 * Jmin(1.0, (num(dt_12921) * 12.0))); }))); });
(void)({ const Value t10522 = g_12916; const Value t10524 = get(t10522, NM(774), SITE(7120)); const Value t10525 = add(t10524, Value(({ double t10528 = ({ Value t10527 = ({ const Value t10526[] = {Value(((num(v2_12930) - num(get(g_12916, NM(773), SITE(7121)))) / num(dt_12921))), Value((-9.0)), Value(9.0)}; call(G.clamp4_256, undefined, t10526, uint32_t(3)); }); (num(t10527) - num(get(g_12916, NM(774), SITE(7122)))); }); (t10528 * Jmin(1.0, (num(dt_12921) * 10.0))); }))); set(t10522, NM(774), t10525, SITE(7123)); t10525; });
(void)({ const Value t10529 = v2_12930; set(g_12916, NM(773), t10529, SITE(7124)); t10529; });
Value side7_12931 = ({ Value t10531 = get(g_12916, NM(774), SITE(7125)); add(t10531, ({ const Value t10530[] = {Value(pull2_12922), Value((-8.0)), Value(8.0)}; call(G.clamp4_256, undefined, t10530, uint32_t(3)); })); });
if (!truthy(two8_12924)) {
(void)({ const Value t10532 = g_12916; const Value t10534 = get(t10532, NM(569), SITE(7126)); const Value t10535 = add(t10534, Value(({ double t10538 = ({ Value t10537 = ({ const Value t10536[] = {Value((num(side7_12931) * 0.0052)), Value((-0.05)), Value(0.05)}; call(G.clamp4_256, undefined, t10536, uint32_t(3)); }); (num(t10537) - num(get(g_12916, NM(569), SITE(7127)))); }); (t10538 * Jmin(1.0, (num(dt_12921) * 7.0))); }))); set(t10532, NM(569), t10535, SITE(7128)); t10535; });
} else {
if (equal(lean5_12926, null)) {
(void)f491(g_12916, (-num(({ const Value t10539[] = {Value(std::atan((num(side7_12931) / 9.8))), Value((-0.7)), Value(0.7)}; call(G.clamp4_256, undefined, t10539, uint32_t(3)); }))), dt_12921, MISSING);
} else {
{
Value b2_12932 = ({ const Value t10541 = g_12916; Value t10540 = get(t10541, NM(470), SITE(7129)); if (!truthy(t10540)) { t10540 = made(SHAPE(77), {Value((-std::atan((num(({ const Value t10542[] = {Value(pull2_12922), Value((-8.0)), Value(8.0)}; call(G.clamp4_256, undefined, t10542, uint32_t(3)); })) / 9.8)))), Value(0.0)}); set(t10541, NM(470), t10540, SITE(7130)); } t10540; });
(void)f491(b2_12932, (-std::atan((num(({ const Value t10543[] = {Value(pull2_12922), Value((-8.0)), Value(8.0)}; call(G.clamp4_256, undefined, t10543, uint32_t(3)); })) / 9.8))), dt_12921, 0.5);
(void)({ const Value t10545 = ({ const Value t10544[] = {add(lean5_12926, get(b2_12932, NM(569), SITE(7131))), Value((-0.8)), Value(0.8)}; call(G.clamp4_256, undefined, t10544, uint32_t(3)); }); set(g_12916, NM(569), t10545, SITE(7132)); t10545; });
}
}
}
(void)({ const Value t10546 = g_12916; const Value t10548 = get(t10546, NM(772), SITE(7133)); const Value t10549 = add(t10548, Value(({ double t10553 = ({ double t10552 = ({ Value t10551 = ({ const Value t10550[] = {Value((num(a2_12923) * 0.0034)), Value((-0.034)), Value(0.02)}; call(G.clamp4_256, undefined, t10550, uint32_t(3)); }); (num(t10551) * (truthy(two8_12924) ? 0.6 : 1.0)); }); (t10552 - num(get(g_12916, NM(772), SITE(7134)))); }); (t10553 * Jmin(1.0, (num(dt_12921) * 6.0))); }))); set(t10546, NM(772), t10549, SITE(7135)); t10549; });
if (truthy(trailer2_12925)) {
{
double h4_12933 = Jmax(1.0, (b_12920 * 1.8)); double L3_12934 = (num(get(trailer2_12925, NM(59), SITE(7136))) * 0.75); double y12_12935 = ((-std::sin(num(get(g_12916, NM(770), SITE(7137))))) * h4_12933); Value y02_12936 = ({ const Value t10554 = get(g_12916, NM(775), SITE(7138)); !t10554.none() ? t10554 : Value(y12_12935); }); double dh_12937 = ((dy_12928 + y12_12935) - num(y02_12936));
(void)({ const double t10555 = y12_12935; set(g_12916, NM(775), Value(t10555), SITE(7139)); t10555; });
if ((ds_12927 >= 0.0)) {
(void)({ const Value t10558 = ({ const Value t10556[] = {Value(({ double t10557 = ((L3_12934 * std::sin(num(get(g_12916, NM(771), SITE(7140))))) + dh_12937); std::atan2(t10557, ((L3_12934 * std::cos(num(get(g_12916, NM(771), SITE(7141))))) + ds_12927)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_256, undefined, t10556, uint32_t(3)); }); set(g_12916, NM(771), t10558, SITE(7142)); t10558; });
} else {
(void)({ const Value t10559 = g_12916; const Value t10561 = get(t10559, NM(771), SITE(7143)); const double t10562 = (num(t10561) * std::exp((ds_12927 / 4.0))); set(t10559, NM(771), Value(t10562), SITE(7144)); t10562; });
}
(void)({ const double t10564 = (y12_12935 - (({ double t10563 = std::sin(num(get(g_12916, NM(771), SITE(7145)))); (t10563 * num(get(trailer2_12925, NM(59), SITE(7146)))); }) / 2.0)); set(g_12916, NM(669), Value(t10564), SITE(7147)); t10564; });
}
}
}
}
}
(void)({ const Value t10565 = S37_12917; set(g_12916, NM(769), t10565, SITE(7148)); t10565; });
(void)({ const Value t10566 = Y_12918; set(g_12916, NM(276), t10566, SITE(7149)); t10566; });
return g_12916;
}
// map 34015
Value w833(const Call& c) { (void)c;   const Value area5_13365 = c.fn->held_()[0]; const Value x_13370 = c.fn->held_()[1]; const Value y_13371 = c.fn->held_()[2]; const Value tint4_13362 = c.fn->held_()[3];   
return ({ const Value t11933[] = {listed({listed({Value((num(x_13370) - 0.06)), Value((num(y_13371) - 0.06))}), listed({add(x_13370, Value(0.16)), add(y_13371, Value(0.04))}), listed({add(x_13370, Value(0.18)), add(y_13371, Value(0.3))}), listed({Value((num(x_13370) - 0.06)), add(y_13371, Value(0.2))})}), ({ const Value t11934[] = {TX(723)}; call(tint4_13362, undefined, t11934, uint32_t(1)); })}; call(area5_13365, undefined, t11933, uint32_t(2)); });
}
// bigball 34044
Value w844(const Call& c) { (void)c;   const Value disc_13366 = c.fn->held_()[0]; const Value x_13370 = c.fn->held_()[1]; const Value y_13371 = c.fn->held_()[2]; const Value it_13372 = c.fn->held_()[3];   
return ({ const Value t11964[] = {add(x_13370, Value(0.1)), add(y_13371, Value(0.02)), Value(0.2), it_13372}; call(disc_13366, undefined, t11964, uint32_t(4)); });
}
// function 38300
Value w1034(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_14541 = c.fn->held_()[0]; const Value p_14546 = c.fn->held_()[1]; const Value css12_14543 = c.fn->held_()[2]; const Value I2_14558 = c.fn->held_()[3]; const Value T5_14536 = c.fn->held_()[4]; const Value n3_14548 = c.fn->held_()[5];   
Value V5_14684 = ({ const Value t16648[] = {add(get(G.IN_1416, NM(392), SITE(10828)), Value(0.28))}; call(box10_14541, undefined, t16648, uint32_t(1)); });
(void)({ const Value t16649 = V5_14684; ({ const Value t16650[] = {Value((num(get(p_14546, NM(566), SITE(10829))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f1013(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css12_14543, I2_14558, T5_14536, n3_14548)}; invoke(t16649, NM(250), SITE(10830), t16650, uint32_t(5)); }); });
(void)({ const Value t16651 = V5_14684; ({ const Value t16652[] = {Value((num(get(p_14546, NM(566), SITE(10831))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f1013(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_14543, I2_14558, T5_14536, n3_14548), Value(false)}; invoke(t16651, NM(250), SITE(10832), t16652, uint32_t(6)); }); });
(void)({ const Value t16653 = V5_14684; ({ const Value t16654[] = {Value((num(get(p_14546, NM(566), SITE(10833))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f1013(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css12_14543, I2_14558, T5_14536, n3_14548), Value(false)}; invoke(t16653, NM(250), SITE(10834), t16654, uint32_t(6)); }); });
return undefined;
}
// at15 39720
Value f1102(Value X_15102, Value z_15103, Value PX_15079, Value PY_15080, Value world_15075) { 
return listed({({ const Value t17502[] = {X_15102, z_15103}; call(PX_15079, undefined, t17502, uint32_t(2)); }), ({ const Value t17503[] = {({ const Value t17504 = world_15075; ({ const Value t17505[] = {X_15102}; invoke(t17504, NM(42), SITE(11457), t17505, uint32_t(1)); }); }), z_15103}; call(PY_15080, undefined, t17503, uint32_t(2)); })});
}
// dark5 39877
Value f1139(Value q2_15253, Value mixc17_15232, Value L3_15233) { 
return ({ const Value t17804[] = {q2_15253, get(L3_15233, NM(79), SITE(11647)), Value((0.5 * (1.0 - num(get(L3_15233, NM(298), SITE(11648))))))}; call(mixc17_15232, undefined, t17804, uint32_t(3)); });
}
// function 39893
Value w1141(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15230 = c.fn->held_()[0]; const Value X_15238 = c.fn->held_()[1]; const double T5_15235 = num(c.fn->held_()[2]); const Value Y_15239 = c.fn->held_()[3];  const Value t17808 = listOf(c[0]); Value a2_15263 = element(t17808, 0.0); Value b_15264 = element(t17808, 1.0); Value e_15265 = element(t17808, 2.0); Value f3_15266 = element(t17808, 3.0); Value deep4_15267 = element(t17808, 4.0); Value j_15268 = c[1]; 
if (less(deep4_15267, Value(2.0), 1)) {
return undefined;
}
{ double v_15269 = 0.0;
for (; (v_15269 < 5.0); (v_15269 = (v_15269 + 1.0))) {
{
double u_15270 = (0.25 + (0.75 * num(({ const Value t17810[] = {j_15268, Value(v_15269), Value(5.0)}; call(G.hash_260, undefined, t17810, uint32_t(3)); })))); double A3_15271 = ({ double t17814 = ({ double t17811 = (num(f3_15266) - num(b_15264)); std::atan2(t17811, (num(e_15265) - num(a2_15263))); }); (t17814 + ({ double t17813 = (truthy(double(i32(v_15269) & i32(1.0))) ? 1.0 : (-1.0)); (t17813 * (0.35 + (0.5 * num(({ const Value t17812[] = {j_15268, Value(v_15269), Value(6.0)}; call(G.hash_260, undefined, t17812, uint32_t(3)); }))))); })); }); double R5_15272 = (0.035 + (0.045 * num(({ const Value t17815[] = {j_15268, Value(v_15269), Value(7.0)}; call(G.hash_260, undefined, t17815, uint32_t(3)); })))); Value p_15273 = add(a2_15263, Value(((num(e_15265) - num(a2_15263)) * u_15270))); Value w2_15274 = add(b_15264, Value(((num(f3_15266) - num(b_15264)) * u_15270)));
(void)({ const Value t17816 = c2_15230; ({ const Value t17817[] = {add(X_15238, Value((num(p_15273) * T5_15235))), Value((num(Y_15239) - (num(w2_15274) * T5_15235)))}; invoke(t17816, NM(193), SITE(11650), t17817, uint32_t(2)); }); });
(void)({ const Value t17818 = c2_15230; ({ const Value t17819[] = {add(X_15238, Value((num(add(p_15273, Value((std::cos(A3_15271) * R5_15272)))) * T5_15235))), Value((num(Y_15239) - (num(add(w2_15274, Value((std::sin(A3_15271) * R5_15272)))) * T5_15235)))}; invoke(t17818, NM(192), SITE(11651), t17819, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 40284
static Sleeper g1157(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15365 = c[0]; 
Value o_15366 = ({ const Value t18217 = S37_15365; ({ const Value t18218[] = {({ const Value t18219 = S37_15365; ({ const Value t18220[] = {TX(40), TX(1013), TX(1062)}; invoke(t18219, NM(1066), SITE(11783), t18220, uint32_t(3)); }); }), ({ const Value t18221 = S37_15365; ({ const Value t18222[] = {TX(13), TX(9)}; invoke(t18221, NM(1066), SITE(11784), t18222, uint32_t(2)); }); })}; invoke(t18217, NM(1067), SITE(11785), t18218, uint32_t(2)); }); }); Value g_15367 = ({ const Value t18223 = S37_15365; ({ const Value t18224[] = {TX(1036), o_15366, made(SHAPE(230), {TX(1274)})}; invoke(t18223, NM(1068), SITE(11786), t18224, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18225 = o_15366; ({ const Value t18226[] = {get(S37_15365, NM(7), SITE(11787)), get(S37_15365, NM(146), SITE(11788)), made(SHAPE(229), {Value(0.9)})}; invoke(t18225, NM(1065), SITE(11789), t18226, uint32_t(3)); }); })});
(void)({ const Value t18227 = S37_15365; ({ const Value t18228[] = {TX(1036), Value((-16.0)), g_15367}; invoke(t18227, NM(1051), SITE(11790), t18228, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18229[] = {S37_15365, g_15367, Value(3.0)}; call(G.sniff_6650, undefined, t18229, uint32_t(3)); })});
(void)({ const bool t18230 = true; set(g_15367, NM(1070), Value(t18230), SITE(11791)); t18230; });
Value b_15368 = ({ const Value t18231 = S37_15365; ({ const Value t18232[] = {TX(1025), TX(9)}; invoke(t18231, NM(1067), SITE(11792), t18232, uint32_t(2)); }); });
(void)({ const Value t18233 = TX(1033); set(b_15368, NM(58), t18233, SITE(11793)); t18233; });
(void)(co_await Each{({ const Value t18234 = b_15368; ({ const Value t18235[] = {add(get(S37_15365, NM(7), SITE(11794)), Value(1.6)), get(S37_15365, NM(146), SITE(11795))}; invoke(t18234, NM(1065), SITE(11796), t18235, uint32_t(2)); }); })});
(void)({ const Value t18236 = TX(1275); set(b_15368, NM(151), t18236, SITE(11797)); t18236; });
(void)(co_await Each{({ const Value t18237 = g_15367; ({ const Value t18238[] = {Value((num(get(b_15368, NM(7), SITE(11798))) - 0.5)), Value((num(get(S37_15365, NM(146), SITE(11799))) - 0.05)), made(SHAPE(229), {Value(0.8)})}; invoke(t18237, NM(1065), SITE(11800), t18238, uint32_t(3)); }); })});
(void)({ const double t18239 = 1.0; set(g_15367, NM(152), Value(t18239), SITE(11801)); t18239; });
(void)({ const double t18240 = 0.3; set(g_15367, NM(919), Value(t18240), SITE(11802)); t18240; });
(void)(co_await Each{({ const Value t18241 = S37_15365; ({ const Value t18242[] = {Value(1.5)}; invoke(t18241, NM(1004), SITE(11803), t18242, uint32_t(1)); }); })});
(void)({ const Value t18243 = ({ 0.0; undefined; }); set(b_15368, NM(58), t18243, SITE(11804)); t18243; });
(void)(co_await Each{({ const Value t18244 = b_15368; ({ const Value t18245[] = {TX(1276), Value(2.0)}; invoke(t18244, NM(1069), SITE(11805), t18245, uint32_t(2)); }); })});
(void)({ const double t18246 = 1.0; set(g_15367, NM(919), Value(t18246), SITE(11806)); t18246; });
(void)({ const Value t18247 = S37_15365; ({ const Value t18248[] = {TX(1036), Value((-18.0)), g_15367}; invoke(t18247, NM(1051), SITE(11807), t18248, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18249 = S37_15365; ({ const Value t18250[] = {({ const Value t18251 = o_15366; ({ const Value t18252[] = {TX(1277), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t18251, NM(1069), SITE(11808), t18252, uint32_t(3)); }); }), ({ const Value t18253 = b_15368; ({ const Value t18254[] = {TX(1273), Value(3.0)}; invoke(t18253, NM(1069), SITE(11809), t18254, uint32_t(2)); }); })}; invoke(t18249, NM(305), SITE(11810), t18250, uint32_t(2)); }); })});
(void)({ const double t18255 = 0.0; set(g_15367, NM(919), Value(t18255), SITE(11811)); t18255; });
(void)({ const bool t18256 = false; set(g_15367, NM(1070), Value(t18256), SITE(11812)); t18256; });
(void)(co_await Each{({ const Value t18257[] = {S37_15365, g_15367}; call(G.pee_6651, undefined, t18257, uint32_t(2)); })});
(void)({ const Value t18258 = S37_15365; ({ const Value t18259[] = {({ const Value t18260 = b_15368; ({ const Value t18261[] = {Value(1.0)}; invoke(t18260, NM(585), SITE(11813), t18261, uint32_t(1)); }); })}; invoke(t18258, NM(348), SITE(11814), t18259, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18262 = o_15366; ({ const Value t18263[] = {Value((-1.0))}; invoke(t18262, NM(585), SITE(11815), t18263, uint32_t(1)); }); })});
co_return undefined;
}
Value w1157(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1157(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41101
Value w1300(const Call& c) { (void)c;   const Value S37_15652 = c.fn->held_()[0];  Value d_15659 = c[0]; 
return ({ const Value t19988 = Value(function(w1301, "", 0, {d_15659, S37_15652}, 0)); call(t19988, undefined, nullptr, uint32_t(0)); });
}
// function 41590
static Sleeper g1382(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_15827 = c.fn->held_()[0]; const Value o_15828 = c.fn->held_()[1]; const Value x_15831 = c.fn->held_()[2]; Box* i_15830 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t21169 = S37_15827; ({ const Value t21170[] = {Value(0.4)}; invoke(t21169, NM(1004), SITE(13756), t21170, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21171 = o_15828; ({ const Value t21172[] = {add(x_15831, Value((truthy(double(i32(num(i_15830->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S37_15827, NM(146), SITE(13757)), made(SHAPE(240), {Value(true)})}; invoke(t21171, NM(1065), SITE(13758), t21172, uint32_t(3)); }); })});
co_return undefined;
}
Value w1382(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1382(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41769
static Sleeper g1394(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15873 = c[0]; 
Value v_15874 = (co_await Each{({ const Value t21528 = S37_15873; ({ const Value t21529[] = {made(SHAPE(277), {TX(1456)})}; invoke(t21528, NM(1075), SITE(13996), t21529, uint32_t(1)); }); })});
if (!truthy(v_15874)) {
co_return undefined;
}
Value a2_15875 = ({ const Value t21530 = v_15874; ({ const Value t21531[] = {TX(1025)}; invoke(t21530, NM(585), SITE(13997), t21531, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21532 = a2_15875; ({ const Value t21533[] = {add(get(v_15874, NM(657), SITE(13998)), Value(0.5)), get(v_15874, NM(123), SITE(13999))}; invoke(t21532, NM(1065), SITE(14000), t21533, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21534 = a2_15875; ({ const Value t21535[] = {TX(125), Value(14.0), made(SHAPE(257), {TX(1430), Value((-1.0))})}; invoke(t21534, NM(1069), SITE(14001), t21535, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21536 = a2_15875; ({ const Value t21537[] = {Value(8.0)}; invoke(t21536, NM(393), SITE(14002), t21537, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21538 = v_15874; ({ const Value t21539[] = {a2_15875}; invoke(t21538, NM(1076), SITE(14003), t21539, uint32_t(1)); }); })});
(void)({ const Value t21540 = v_15874; invoke(t21540, NM(1077), SITE(14004), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21541 = S37_15873; ({ const Value t21542[] = {Value(1.0)}; invoke(t21541, NM(1004), SITE(14005), t21542, uint32_t(1)); }); })});
Value b_15876 = ({ const Value t21543 = S37_15873; ({ const Value t21544[] = {TX(1257), TX(268)}; invoke(t21543, NM(1067), SITE(14006), t21544, uint32_t(2)); }); });
(void)({ const Value t21545 = S37_15873; ({ const Value t21546[] = {TX(1401), Value((-10.0)), b_15876}; invoke(t21545, NM(1051), SITE(14007), t21546, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21547 = b_15876; ({ const Value t21548[] = {add(get(v_15874, NM(392), SITE(14008)), Value(1.4)), get(v_15874, NM(123), SITE(14009)), made(SHAPE(240), {Value(true)})}; invoke(t21547, NM(1065), SITE(14010), t21548, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21549 = b_15876; ({ const Value t21550[] = {TX(378), Value(3.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t21549, NM(1069), SITE(14011), t21550, uint32_t(3)); }); })});
Value c2_15877 = ({ const Value t21551 = v_15874; ({ const Value t21552[] = {get(a2_15875, NM(57), SITE(14012))}; invoke(t21551, NM(585), SITE(14013), t21552, uint32_t(1)); }); });
(void)({ const Value t21553 = global(NM(51), SITE(14014)); ({ const Value t21554[] = {c2_15877, made(SHAPE(284), {get(a2_15875, NM(101), SITE(14015)), get(a2_15875, NM(107), SITE(14016)), get(a2_15875, NM(169), SITE(14017)), get(a2_15875, NM(99), SITE(14018)), get(a2_15875, NM(87), SITE(14019)), get(a2_15875, NM(113), SITE(14020)), get(a2_15875, NM(114), SITE(14021)), get(a2_15875, NM(105), SITE(14022)), get(a2_15875, NM(104), SITE(14023))})}; invoke(t21553, NM(459), SITE(14024), t21554, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21555 = c2_15877; ({ const Value t21556[] = {add(get(v_15874, NM(657), SITE(14025)), Value(0.5)), get(v_15874, NM(123), SITE(14026))}; invoke(t21555, NM(1065), SITE(14027), t21556, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21557 = c2_15877; ({ const Value t21558[] = {TX(1276), Value(2.0)}; invoke(t21557, NM(1069), SITE(14028), t21558, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21559 = c2_15877; ({ const Value t21560[] = {TX(125), Value(2.0), made(SHAPE(257), {TX(1430), Value((-1.0))})}; invoke(t21559, NM(1069), SITE(14029), t21560, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21561 = S37_15873; ({ const Value t21562[] = {({ const Value t21563 = c2_15877; ({ const Value t21564[] = {TX(1073), Value(2.0)}; invoke(t21563, NM(1069), SITE(14030), t21564, uint32_t(2)); }); }), ({ const Value t21565 = b_15876; ({ const Value t21566[] = {TX(1023), Value(3.0)}; invoke(t21565, NM(1069), SITE(14031), t21566, uint32_t(2)); }); })}; invoke(t21561, NM(305), SITE(14032), t21562, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21567 = S37_15873; ({ const Value t21568[] = {({ const Value t21569 = v_15874; ({ const Value t21570[] = {c2_15877}; invoke(t21569, NM(1076), SITE(14033), t21570, uint32_t(1)); }); }), ({ const Value t21571 = b_15876; invoke(t21571, NM(481), SITE(14034), nullptr, uint32_t(0)); })}; invoke(t21567, NM(305), SITE(14035), t21568, uint32_t(2)); }); })});
(void)({ const Value t21572 = v_15874; invoke(t21572, NM(1077), SITE(14036), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21573 = S37_15873; ({ const Value t21574[] = {Value(1.2)}; invoke(t21573, NM(1004), SITE(14037), t21574, uint32_t(1)); }); })});
(void)({ const Value t21575 = v_15874; invoke(t21575, NM(1078), SITE(14038), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1394(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1394(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41812
Value w1399(const Call& c) { (void)c;     Value a2_15886 = c[0]; 
return Value(({ const double t21618 = 0.0; set(a2_15886, NM(492), Value(t21618), SITE(14064)); t21618; }));
}
// function 41935
Value w1425(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_15914 = c.fn->held_()[0]; const Value n3_15918 = c.fn->held_()[1];  Value a2_15938 = c[0]; Value i_15939 = c[1]; 
(void)({ const bool t21981 = false; set(a2_15938, NM(1096), Value(t21981), SITE(14327)); t21981; });
(void)({ const double t21982 = (num(D10_15914) - (num(i_15939) * 0.6)); set(a2_15938, NM(7), Value(t21982), SITE(14328)); t21982; });
(void)({ const Value t21983 = get(G.Z_1512, NM(149), SITE(14329)); set(a2_15938, NM(146), t21983, SITE(14330)); t21983; });
(void)({ const Value t21985 = (truthy(({ const Value t21984 = i_15939; truthy(t21984) ? t21984 : Value(equal(n3_15918, Value(1.0))); })) ? TX(1490) : TX(1486)); set(a2_15938, NM(58), t21985, SITE(14331)); t21985; });
(void)({ const double t21986 = (-1.0); set(a2_15938, NM(152), Value(t21986), SITE(14332)); t21986; });
return undefined;
}
// function 42574
static Sleeper g1483(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_16068 = c.fn->held_()[0]; const Value v_16065 = c.fn->held_()[1]; Box* i_16067 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_16064 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t23183 = a2_16068; ({ const Value t23184[] = {Value(({ double t23185 = (num(get(v_16065, NM(7), SITE(15187))) - 3.2); (t23185 + (num(i_16067->v) * 0.95)); })), Value((num(get(v_16065, NM(123), SITE(15188))) - 0.1))}; invoke(t23183, NM(1065), SITE(15189), t23184, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23186 = a2_16068; ({ const Value t23187[] = {({ const Value t23188 = S37_16064; ({ const Value t23189[] = {TX(1072), TX(1402), TX(1027), TX(1299)}; invoke(t23188, NM(1066), SITE(15190), t23189, uint32_t(4)); }); }), Value(3.0)}; invoke(t23186, NM(1069), SITE(15191), t23187, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23190 = a2_16068; ({ const Value t23191[] = {({ const Value t23192 = S37_16064; ({ const Value t23193[] = {TX(87), TX(86), TX(1016), TX(85)}; invoke(t23192, NM(1066), SITE(15192), t23193, uint32_t(4)); }); }), Value(14.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t23190, NM(1069), SITE(15193), t23191, uint32_t(3)); }); })});
co_return undefined;
}
Value w1483(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1483(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42950
Value w1526(const Call& c) { (void)c;   const Value S37_16178 = c.fn->held_()[0];  Value __16180 = c[0]; Value i_16181 = c[1]; 
return ({ const Value t23859 = S37_16178; ({ const Value t23860[] = {({ const Value t23861 = S37_16178; ({ const Value t23862[] = {TX(1013), TX(1236), TX(40), TX(1059)}; invoke(t23861, NM(1066), SITE(15593), t23862, uint32_t(4)); }); }), TX(13)}; invoke(t23859, NM(1067), SITE(15594), t23860, uint32_t(2)); }); });
}
// function 43999
Value w1641(const Call& c) { (void)c;   const Value S37_16533 = c.fn->held_()[0]; const Value t0_16545 = c.fn->held_()[1]; const Value T5_16544 = c.fn->held_()[2];   
return Value(less(Value((num(get(S37_16533, NM(160), SITE(17055))) - num(t0_16545))), T5_16544, 1));
}
// function 45508
Value w1696(const Call& c) { (void)c;     Value a2_16717 = c[0]; 
return ({ const Value t27197 = a2_16717; ({ const Value t27198[] = {TX(87), Value(4.0)}; invoke(t27197, NM(1069), SITE(17773), t27198, uint32_t(2)); }); });
}
// function 45530
Value w1701(const Call& c) { (void)c;   const Value S37_16722 = c.fn->held_()[0];  Value a2_16726 = c[0]; Value i_16727 = c[1]; 
return ({ const Value t27245 = a2_16726; ({ const Value t27246[] = {add(Value((num(get(S37_16722, NM(7), SITE(17800))) - 1.9)), i_16727), get(S37_16722, NM(146), SITE(17801))}; invoke(t27245, NM(1065), SITE(17802), t27246, uint32_t(2)); }); });
}
// function 45837
Value w1741(const Call& c) { (void)c;   const Value last4_16889 = c.fn->held_()[0];  Value q2_16915 = c[0]; 
return Value(((num(q2_16915) * num(last4_16889)) > 0.0));
}
// put7 51246
Value f1824(Value r_17965, Value kind3_17966, double id_17967, double seed2_17968, Value z_17969, double m3_17970, Value X_17971, Value ww_17972, Value hh_17973, Value alt_17974, double come_17975, Value op_17976, Value p_17977, Value plane2_17978, Value t1_17979, Value f3_17900, Value yh_17899, Value dz_17901, Value box10_17896, double soon2_17919, Value right_17897, Value here3_17905, double clear2_17912, Value L3_17895, Value H6_17908, Value K_17893, Value cx_17910, Value stay_17914, Value rain2_17913, Value carX_17907, Box* SPOT2_17928, Box* drawn2_17923, Value time_17904, Value c2_17894) { Globals& G = *now_; 
Value W9_17980 = undefined; Value T5_17981 = undefined; Value y02_17982 = undefined; Value grow3_17983 = Value(1.0);
if (truthy(plane2_17978)) {
{
(void)(W9_17980 = plane2_17978);
(void)(T5_17981 = Value(((num(t1_17979) - num(element(get(r_17965, NM(160), SITE(19593)), 0.0))) * num(f3_17900))));
(void)(y02_17982 = Value((num(yh_17899) - (num(element(get(r_17965, NM(160), SITE(19594)), 0.0)) * num(f3_17900)))));
}
} else {
{
(void)(grow3_17983 = (truthy(get(r_17965, NM(1232), SITE(19595))) ? Value(1.0) : ({ const Value t29928[] = {Value(0.62), Value(1.0), Value(come_17975)}; call(G.mix3_257, undefined, t29928, uint32_t(3)); })));
(void)(W9_17980 = Value((num(ww_17972) * m3_17970)));
(void)(T5_17981 = Value((num(W9_17980) * num(hh_17973))));
(void)(y02_17982 = Value((num(yh_17899) - ({ double t29929 = (num(alt_17974) * num(f3_17900)); (t29929 / num(add(z_17969, dz_17901))); }))));
}
}
double W1_17984 = ({ Value t29930 = W9_17980; (num(t29930) * num(grow3_17983)); }); double T1_17985 = ({ Value t29931 = T5_17981; (num(t29931) * num(grow3_17983)); }); double x02_17986 = (num(X_17971) - (W1_17984 / 2.0)); Value x12_17987 = add(X_17971, Value((W1_17984 / 2.0)));
if ((less(x12_17987, Value((num(get(box10_17896, NM(7), SITE(19596))) - soon2_17919)), 0) || less(Value(x02_17986), add(right_17897, Value(soon2_17919)), 1))) {
return undefined;
}
if ((less(Value((num(y02_17982) - T1_17985)), yh_17899, 1) || ({ Value t29932 = y02_17982; less(t29932, Value((num(get(box10_17896, NM(8), SITE(19597))) - 4.0)), 0); }))) {
return undefined;
}
bool great2_17988 = (equal(kind3_17966, TX(1694)) || equal(kind3_17966, TX(1699))); Value res_17989 = ({ const Value t29933 = get(r_17965, NM(1239), SITE(19598)); truthy(t29933) ? t29933 : Value((equal(element(G.KIN2_1703, kind3_17966), TX(1705)) ? 1.7 : (truthy(plane2_17978) ? 0.95 : 1.25))); }); Value cw_17990 = ({ const Value t29934[] = {Value((num(W9_17980) * num(res_17989))), Value((equal(kind3_17966, TX(1706)) ? 1024.0 : (truthy(plane2_17978) ? 576.0 : 512.0)))}; call(G.side2_1705, undefined, t29934, uint32_t(2)); }); Value ch2_17991 = ({ const Value t29935[] = {Value(({ double t29936 = (num(T5_17981) * num(res_17989)); (t29936 * (num(cw_17990) / Jmax(1.0, (num(W9_17980) * num(res_17989))))); })), Value(384.0)}; call(G.side2_1705, undefined, t29935, uint32_t(2)); }); double seen2_17992 = ({ double t29938 = Jmax(0.02, (Jmin(num(x12_17987), num(right_17897)) - Jmax(x02_17986, num(get(box10_17896, NM(7), SITE(19599)))))); (t29938 * Jmin(T1_17985, ({ Value t29937 = y02_17982; (num(t29937) - num(get(box10_17896, NM(8), SITE(19600)))); }))); });
Value tm_17993 = ({ const Value t29939[] = {Value(({ double t29940 = ((num(y02_17982) - (T1_17985 * 0.5)) - num(yh_17899)); (t29940 / (-num(f3_17900))); })), Value(0.02), Value(0.9)}; call(G.clamp4_256, undefined, t29939, uint32_t(3)); }); double far7_17994 = (1.0 - std::exp(({ double t29942 = (-num(z_17969)); (t29942 / Jmax(3000.0, (num(({ const Value t29941 = get(here3_17905, NM(211), SITE(19601)); truthy(t29941) ? t29941 : Value(40000.0); })) * 1.9))); })));
double al_17995 = ({ double t29948 = ({ double t29945 = ((num(op_17976) * num((truthy(({ const Value t29944 = plane2_17978; truthy(t29944) ? t29944 : get(r_17965, NM(1232), SITE(19602)); })) ? Value(come_17975) : ({ const Value t29943[] = {Value(come_17975), Value(0.0), Value(0.55)}; call(G.ease_259, undefined, t29943, uint32_t(3)); })))) * clear2_17912); (t29945 * (1.0 - ((great2_17988 ? 0.12 : (equal(kind3_17966, TX(1704)) ? 0.0 : (equal(element(G.KIN2_1703, kind3_17966), TX(1707)) ? 0.1 : (equal(element(G.KIN2_1703, kind3_17966), TX(1705)) ? 0.24 : 0.45)))) * far7_17994))); }); (t29948 * (equal(kind3_17966, TX(1704)) ? 1.0 : (truthy(({ const Value t29947 = get(r_17965, NM(1232), SITE(19605)); !truthy(t29947) ? t29947 : Value(less(get(L3_17895, NM(357), SITE(19606)), Value(0.0), 1)); })) ? (1.0 - ({ double t29946 = (0.45 * num(get(L3_17895, NM(357), SITE(19603)))); (t29946 * (1.0 - num(get(L3_17895, NM(356), SITE(19604))))); })) : 1.0))); });
Value q2_17996 = ({ const Value t29949 = H6_17908; ({ const Value t29950[] = {Value(id_17967), kind3_17966, cw_17990, ch2_17991, Value(seed2_17968), p_17977, Value(((seen2_17992 > 0.0) ? seen2_17992 : 0.01)), made(SHAPE(345), {L3_17895, K_17893, Value(al_17995), ({ const Value t29951[] = {Value(((num(X_17971) - num(cx_17910)) / num(f3_17900))), Value((-(truthy(stay_17914) ? 3.0 : 1.2))), Value((truthy(stay_17914) ? 3.0 : 1.2))}; call(G.clamp4_256, undefined, t29951, uint32_t(3)); }), tm_17993, get(r_17965, NM(1232), SITE(19607)), (truthy(get(r_17965, NM(1232), SITE(19608))) ? Value(0.0) : ({ const Value t29952[] = {Value(({ double t29954 = (0.9 * num(({ const Value t29953[] = {rain2_17913, Value(0.04), Value(0.4)}; call(G.ease_259, undefined, t29953, uint32_t(3)); }))); (t29954 + (equal(kind3_17966, TX(1694)) ? 0.1 : 0.0)); }))}; call(G.clamp4_256, undefined, t29952, uint32_t(1)); })), ({ const Value t29955[] = {Value(({ double t29956 = ((great2_17988 ? 0.42 : (equal(element(G.KIN2_1703, kind3_17966), TX(1707)) ? 0.34 : (equal(element(G.KIN2_1703, kind3_17966), TX(1705)) ? 0.46 : 0.62))) * far7_17994); (t29956 * (truthy(get(r_17965, NM(1232), SITE(19609))) ? 0.7 : 1.0)); }))}; call(G.clamp4_256, undefined, t29955, uint32_t(1)); })})}; invoke(t29949, NM(203), SITE(19610), t29950, uint32_t(8)); }); });
if (((!truthy(q2_17996) || less(x12_17987, get(box10_17896, NM(7), SITE(19611)), 0)) || less(Value(x02_17986), right_17897, 1))) {
return undefined;
}
if ((al_17995 < 0.004)) {
return undefined;
}
if (truthy(({ const Value t29960 = ({ Value t29958; t29958 = ({ const Value t29959 = stay_17914; if (t29959.none()) goto L29957; get(t29959, NM(75), SITE(19612)); }); L29957: t29958; }); !truthy(t29960) ? t29960 : Value(!truthy(plane2_17978)); }))) {
{
(void)({ const Value t29961 = get(stay_17914, NM(75), SITE(19613)); ({ const Value t29962[] = {made(SHAPE(346), {Value(id_17967), q2_17996, Value(((num(X_17971) - num(carX_17907)) / num(f3_17900))), add(z_17969, dz_17901), alt_17974, Value((num(ww_17972) * num(grow3_17983))), Value(({ double t29963 = (num(ww_17972) * num(hh_17973)); (t29963 * num(grow3_17983)); })), Value(al_17995), get(SPOT2_17928->v, NM(259), SITE(19614)), get(SPOT2_17928->v, NM(195), SITE(19615)), Value(equal(kind3_17966, TX(1694)))})}; invoke(t29961, NM(2), SITE(19616), t29962, uint32_t(1)); }); });
(void)({ const Value t29964 = get(H6_17908, NM(713), SITE(19617)); ({ const Value t29965[] = {listed({q2_17996, Value(x02_17986), Value((num(y02_17982) - T1_17985)), Value(W1_17984), Value(T1_17985), Value(al_17995)})}; invoke(t29964, NM(2), SITE(19618), t29965, uint32_t(1)); }); });
if (great2_17988) {
(void)({ const Value t29966 = get(H6_17908, NM(1230), SITE(19619)); ({ const Value t29967[] = {listed({kind3_17966, Value(x02_17986), Value(W1_17984), Value(al_17995)})}; invoke(t29966, NM(2), SITE(19620), t29967, uint32_t(1)); }); });
}
(drawn2_17923->v = Value((num(drawn2_17923->v) + 1.0)));
return undefined;
}
}
Value on13_17997 = ({ const Value t29968[] = {Value(((num(time_17904) - num(get(q2_17996, NM(1242), SITE(19621)))) / 1.4))}; call(G.clamp4_256, undefined, t29968, uint32_t(1)); });
if (truthy(({ const Value t29969 = get(q2_17996, NM(1243), SITE(19622)); !truthy(t29969) ? t29969 : Value(less(on13_17997, Value(1.0), 3)); }))) {
{
(void)({ const Value t29970 = H6_17908; ({ const Value t29971[] = {get(q2_17996, NM(1243), SITE(19623))}; invoke(t29970, NM(504), SITE(19624), t29971, uint32_t(1)); }); });
(void)({ const Value t29972 = null; set(q2_17996, NM(1243), t29972, SITE(19625)); t29972; });
}
}
if (truthy(({ Value t29974; t29974 = ({ const Value t29975 = get(q2_17996, NM(1243), SITE(19626)); if (t29975.none()) goto L29973; get(t29975, NM(834), SITE(19627)); }); L29973: t29974; }))) {
{
(void)({ const double t29977 = (al_17995 * (1.0 - num(({ const Value t29976[] = {on13_17997, Value(0.45), Value(1.0)}; call(G.ease_259, undefined, t29976, uint32_t(3)); })))); set(c2_17894, NM(30), Value(t29977), SITE(19628)); t29977; });
double t_18000 = f1825(get(q2_17996, NM(1243), SITE(19629)), plane2_17978, r_17965, f3_17900, T1_17985);
(void)({ const Value t29978 = c2_17894; ({ const Value t29979[] = {get(get(q2_17996, NM(1243), SITE(19630)), NM(834), SITE(19631)), Value(x02_17986), Value((num(y02_17982) - t_18000)), Value(W1_17984), Value(t_18000)}; invoke(t29978, NM(47), SITE(19632), t29979, uint32_t(5)); }); });
}
}
(void)({ const double t29981 = (al_17995 * num(({ const Value t29980[] = {on13_17997, Value(0.0), Value((truthy(get(q2_17996, NM(1243), SITE(19633))) ? 0.55 : 1.0))}; call(G.ease_259, undefined, t29980, uint32_t(3)); }))); set(c2_17894, NM(30), Value(t29981), SITE(19634)); t29981; });
{
double t_18001 = f1825(q2_17996, plane2_17978, r_17965, f3_17900, T1_17985);
(void)({ const Value t29982 = c2_17894; ({ const Value t29983[] = {get(q2_17996, NM(834), SITE(19635)), Value(x02_17986), Value((num(y02_17982) - t_18001)), Value(W1_17984), Value(t_18001)}; invoke(t29982, NM(47), SITE(19636), t29983, uint32_t(5)); }); });
}
(drawn2_17923->v = Value((num(drawn2_17923->v) + 1.0)));
if (!equal(element(G.KIN2_1703, kind3_17966), TX(1708))) {
(void)({ const Value t29984 = get(H6_17908, NM(713), SITE(19637)); ({ const Value t29985[] = {listed({q2_17996, Value(x02_17986), Value(({ Value t29986 = y02_17982; (num(t29986) - f1825(q2_17996, plane2_17978, r_17965, f3_17900, T1_17985)); })), Value(W1_17984), Value(f1825(q2_17996, plane2_17978, r_17965, f3_17900, T1_17985)), Value(al_17995)})}; invoke(t29984, NM(2), SITE(19638), t29985, uint32_t(1)); }); });
}
if (great2_17988) {
(void)({ const Value t29987 = get(H6_17908, NM(1230), SITE(19639)); ({ const Value t29988[] = {listed({kind3_17966, Value(x02_17986), Value(W1_17984), Value(al_17995)})}; invoke(t29987, NM(2), SITE(19640), t29988, uint32_t(1)); }); });
}
if (equal(kind3_17966, TX(1694))) {
(void)f1831(K_17893, H6_17908, q2_17996, Jmod(id_17967, 100000.0), x02_17986, (num(y02_17982) - T1_17985), W1_17984, T1_17985, al_17995);
}
return undefined;
}
// function 55110
Value w1872(const Call& c) { Globals& G = *now_; (void)c;     Value p2_18387 = c[0]; 
return ({ const Value t30645[] = {p2_18387, Value(0.052)}; call(G.spud_1857, undefined, t30645, uint32_t(2)); });
}
// function 55458
Value w1885(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_18449 = c.fn->held_()[0]; const Value A3_18450 = c.fn->held_()[1]; const Value o_18448 = c.fn->held_()[2];  Value p_18451 = c[0]; 
return ({ const Value t30841 = get(G.W3_1872, NM(1320), SITE(20141)); const Value t30842 = element(t30841, element(q2_18449, 0.0)); ({ const Value t30843[] = {p_18451, made(SHAPE(360), {get(A3_18450, NM(720), SITE(20142)), get(A3_18450, NM(669), SITE(20143)), get(element(get(A3_18450, NM(592), SITE(20144)), 0.0), NM(165), SITE(20145))}), ({ const Value t30844 = get(o_18448, NM(196), SITE(20146)); truthy(t30844) ? t30844 : Value(0.0); }), Value(0.0), made(SHAPE(361), {Value(!!truthy(get(o_18448, NM(367), SITE(20147)))), ({ const Value t30845 = get(o_18448, NM(160), SITE(20148)); truthy(t30845) ? t30845 : Value(0.0); }), Value(1.0), get(o_18448, NM(1163), SITE(20149)), ({ const Value t30846 = get(o_18448, NM(1321), SITE(20150)); truthy(t30846) ? t30846 : Value(0.0); }), get(o_18448, NM(310), SITE(20151))})}; call(t30842, t30841, t30843, uint32_t(5)); }); });
}
// wide4 56204
Value f1950(Value open11_18886, double sm_18887, Value c2_18845, Value PX_18846, Value PY_18847, Value H6_18855) { 
for (Walk t31731(open11_18886); t31731.next();) { Value m3_18938 = t31731.now();
{
(void)f1948(m3_18938, sm_18887, c2_18845, PX_18846, PY_18847, H6_18855);
(void)({ const Value t31732 = c2_18845; invoke(t31732, NM(191), SITE(20711), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 56468
Value w2008(const Call& c) { (void)c;   Box* mid5_19102 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_19074 = c.fn->held_()[1]; const Value e_19208 = c.fn->held_()[2];  Value i_19209 = c[0]; 
return Value(({ double t32133 = f2001(element(Q6_19074, i_19209)); (t32133 + (num(e_19208) * 0.17)); }));
}
// little 60895
Value f2236(Value q2_21423, Box* rests_19939, Box* f3_19956, Box* dz_19948, Box* PX_19971, Box* PY_19972, Value world_19937, Box* land2_19953, Box* line9_20031, Box* airy2_20033, Box* tone3_20035, Box* L3_19992, Box* c2_19935, Box* SOFT9_19995, Box* herd_20150, Box* time_19950, Box* here3_19963, Box* dust2_20151, Box* veh_20192, Box* turn6_19952, Box* white2_19986, Box* blinkOn_20152, Box* folk3_20146, Box* looks_20145, Box* RG_19949, Box* v_19945, Box* s2_19958, Box* frost_20025, Box* LEAFS2_20020, Box* stroll2_20147, Value st4_19938, Box* carX_19966, Box* yh_19968, Box* H0_19965, Box* keep4_20046, Box* big4_20039, Box* sunX_19977, Box* view10_19973, Box* along3_20153, Box* inTunnel_20052, Value box10_19936, Box* right_19970, Box* vel_19944, Box* k_19955, Box* bot_19969, Box* X02_20070, Box* X12_20071, Box* pale2_20030, Box* here__19990, Box* sky2_19974, Box* lamps3_20005, Box* lampK_20002, Box* glare2_20009, Box* thick_20011, Box* win3_20014, Box* hour_20010, Box* dew_20038, Box* doy_19981, Box* sunEl_19975, Box* bare6_19983, Box* autumn2_19982, Box* snow2_19984, Box* ra_19987, Box* rb_19988, Box* rt_19989, Box* now4_20017, Box* own9_19943, Box* len2_19954, Box* water5_20051, Box* seaNow_20060, Box* FARS2_20065, Box* motor_20066, Box* across3_20111, Box* dry6_20026, Box* ground5_20028, Box* rock3_20029, Box* smear_20036, Box* ride6_20190, Box* lives_20142, Box* animal_20148, Box* headlamp_20194, Box* near13_20079, Box* clearOf_20086, Box* kit__20042, Box* WX_19993, Box* note2_20040, Box* gone__19951, Box* snowy7_20024, Box* mo_19942, Box* need3_20000, Box* facing_19979, Box* w_19940) { 
(void)(rests_19939->v = ({ const Value t37839 = get(q2_21423, NM(1426), SITE(24213)); truthy(t37839) ? t37839 : Value(0.0); }));
{ Finally fin_37840([&] {
(void)(rests_19939->v = Value(0.0));
});
{
(void)f2237(q2_21423, f3_19956, dz_19948, PX_19971, PY_19972, world_19937, land2_19953, line9_20031, airy2_20033, tone3_20035, L3_19992, c2_19935, SOFT9_19995, herd_20150, time_19950, here3_19963, dust2_20151, veh_20192, turn6_19952, white2_19986, blinkOn_20152, folk3_20146, looks_20145, RG_19949, v_19945, s2_19958, frost_20025, LEAFS2_20020, stroll2_20147, st4_19938, carX_19966, yh_19968, H0_19965, keep4_20046, big4_20039, sunX_19977, view10_19973, along3_20153, inTunnel_20052, box10_19936, right_19970, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, pale2_20030, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, lives_20142, animal_20148, headlamp_20194, near13_20079, clearOf_20086, kit__20042, WX_19993, note2_20040, rests_19939, gone__19951, snowy7_20024, mo_19942, need3_20000, facing_19979, w_19940);
}
}
return undefined;
}
// strip5 61551
Value f2282(double d0_21736, double d1_21737, double a2_21738, Box* c2_19935, double z0_21726, Value z1_21727, Box* frost_20025, Value col_21729, Value q2_21725, Value world_19937, Box* land2_19953, Box* PX_19971, Box* PY_19972, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Box* yh_19968, Box* H0_19965, Box* snowy7_20024, Box* white2_19986) { Globals& G = *now_; 
(void)({ const Value t38654 = c2_19935->v; invoke(t38654, NM(186), SITE(24700), nullptr, uint32_t(0)); });
{ double i_21739 = 0.0;
for (; (i_21739 <= 8.0); (i_21739 = (i_21739 + 1.0))) {
(void)({ const Value t38656 = c2_19935->v; const Value t38657 = element(t38656, (truthy(i_21739) ? TX(134) : TX(135))); ({ Arr* t38658 = array(1); spread(t38658, f2281(({ const Value t38659[] = {Value(z0_21726), z1_21727, Value((i_21739 / 8.0))}; call(G.mix3_257, undefined, t38659, uint32_t(3)); }), d0_21736, z0_21726, q2_21725, world_19937, land2_19953, PX_19971, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965)); const Value t38658r = call(t38657, t38656, t38658->a, uint32_t(t38658->n)); keep(t38658); t38658r; }); });
} }
{ double i_21740 = 8.0;
for (; (i_21740 >= 0.0); (i_21740 = (i_21740 - 1.0))) {
(void)({ const Value t38661 = c2_19935->v; ({ Arr* t38662 = array(1); spread(t38662, f2281(({ const Value t38663[] = {Value(z0_21726), z1_21727, Value((i_21740 / 8.0))}; call(G.mix3_257, undefined, t38663, uint32_t(3)); }), d1_21737, z0_21726, q2_21725, world_19937, land2_19953, PX_19971, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965)); const Value t38662r = invoke(t38661, NM(192), SITE(24701), t38662->a, uint32_t(t38662->n)); keep(t38662); t38662r; }); });
} }
(void)({ const Value t38664 = c2_19935->v; invoke(t38664, NM(191), SITE(24702), nullptr, uint32_t(0)); });
(void)({ Value t38667 = c2_19935->v; ({ const Value t38666 = ({ const Value t38665[] = {f2382(col_21729, Value(0.7), snowy7_20024, white2_19986), Value(a2_21738)}; call(G.css2_1915, undefined, t38665, uint32_t(2)); }); set(t38667, NM(27), t38666, SITE(24703)); t38666; }); });
(void)({ const Value t38668 = c2_19935->v; invoke(t38668, NM(188), SITE(24704), nullptr, uint32_t(0)); });
return undefined;
}
// function 61668
Value w2300(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21819 = c[0]; Value i_21820 = c[1]; 
return ({ const Value t38998 = c2_19935->v; const Value t38999 = element(t38998, (truthy(i_21820) ? TX(134) : TX(135))); ({ Arr* t39000 = array(1); spread(t39000, p_21819); const Value t39000r = call(t38999, t38998, t39000->a, uint32_t(t39000->n)); keep(t39000); t39000r; }); });
}
// function 61830
Value w2309(const Call& c) { (void)c;   Box* X_21899 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_21910 = c[0]; 
return Value((((equal(get(i_21910, NM(57), SITE(24952)), TX(48)) || equal(get(i_21910, NM(57), SITE(24953)), TX(83))) && ({ Value t39128 = X_21899->v; less(t39128, Value((num(get(i_21910, NM(78), SITE(24954))) - 5.0)), 1); })) && ({ Value t39129 = X_21899->v; less(t39129, add(get(i_21910, NM(76), SITE(24955)), Value(5.0)), 0); })));
}
// turn6 58347
Value f2364(Value key7_22361, Value rate_22362, Box* gone__19951) { 
return ({ const Value t40311 = gone__19951->v; ({ const Value t40312[] = {key7_22361, rate_22362}; invoke(t40311, NM(396), SITE(25691), t40312, uint32_t(2)); }); });
}
Value w2364(const Call& c) { (void)c; Box* gone__19951 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2364(c[0], c[1], gone__19951)); }
// function 58360
Value w2381(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_19993 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_22388 = c[0]; Value i_22389 = c[1]; 
return ({ const Value t40341[] = {q2_22388, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_22389), (truthy(WX_19993->v) ? ({ const Value t40342[] = {({ const Value t40343 = get(here3_19963->v, NM(998), SITE(25705)); truthy(t40343) ? t40343 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t40342, uint32_t(3)); }) : Value(0.0))}; call(G.mix3_257, undefined, t40341, uint32_t(3)); });
}
// relief 66128
Value f2560(Value K_23303, Value n3_23304, Value z_23305, Value i0_23306, Value N8_23307, Value x02_23308, Value SP_23309, Value Y_23310) { Globals& G = *now_; 
const Value t41859 = K_23303; needObject(t41859); Value c2_23311 = get(t41859, NM(167), SITE(26792)); Value css12_23312 = get(t41859, NM(268), SITE(26793)); Value mixc17_23313 = get(t41859, NM(269), SITE(26794)); Value L3_23314 = get(t41859, NM(198), SITE(26795)); Value sd_23315 = get(get(K_23303, NM(157), SITE(26796)), NM(144), SITE(26797)); Value sun_23316 = ({ const Value t41860[] = {K_23303}; call(G.sunSide_2210, undefined, t41860, uint32_t(1)); }); double side7_23317 = (-num(sun_23316)); Value g_23318 = ({ const Value t41861[] = {K_23303}; call(G.dusk2_2211, undefined, t41861, uint32_t(1)); }); Value air_23319 = ({ const Value t41862 = K_23303; ({ const Value t41863[] = {z_23305}; invoke(t41862, NM(324), SITE(26798), t41863, uint32_t(1)); }); }); double hard_23320 = ({ double t41867 = ({ double t41865 = ({ double t41864 = (0.3 + (0.7 * num(get(L3_23314, NM(297), SITE(26799))))); (t41864 * (0.35 + (0.65 * num(get(L3_23314, NM(298), SITE(26800)))))); }); double t41866 = (0.75 * num(g_23318)); Jmax(Jmax(t41865, t41866), (0.5 * num(get(L3_23314, NM(298), SITE(26801))))); }); (t41867 * (1.0 - (0.55 * num(air_23319)))); }); Value Rw_23321 = element(get(get(K_23303, NM(79), SITE(26802)), NM(778), SITE(26803)), n3_23304); Value feet4_23322 = construct(global(NM(428), SITE(26804)), nullptr, uint32_t(0)); Value dark5_23325 = ({ const Value t41868[] = {({ const Value t41869[] = {get(L3_23314, NM(79), SITE(26805)), get(L3_23314, NM(13), SITE(26806)), Value(0.4)}; call(mixc17_23313, undefined, t41869, uint32_t(3)); }), get(L3_23314, NM(308), SITE(26807)), Value((num(air_23319) * 0.6))}; call(mixc17_23313, undefined, t41868, uint32_t(3)); }); Value S37_23326 = Value(array()); Value G17_23327 = Value(array());
if ((hard_23320 < 0.05)) {
return undefined;
}
if (less(g_23318, Value(0.02), 1)) {
{
(void)({ const Value t41870 = c2_23311; invoke(t41870, NM(186), SITE(26808), nullptr, uint32_t(0)); });
{ double i_23334 = (num(N8_23307) - 1.0);
for (; (i_23334 >= 0.0); (i_23334 = (i_23334 - 1.0))) {
(void)({ const Value t41872 = c2_23311; ({ const Value t41873[] = {add(x02_23308, Value((i_23334 * num(SP_23309)))), Value(({ Value t41874 = element(Y_23310, i_23334); Jmax(num(t41874), num(f2562(Value(i_23334), i0_23306, feet4_23322, Rw_23321, K_23303, n3_23304, z_23305))); }))}; invoke(t41872, NM(192), SITE(26809), t41873, uint32_t(2)); }); });
} }
{ double i_23335 = 0.0;
for (; less(Value(i_23335), N8_23307, 0); (i_23335 = (i_23335 + 1.0))) {
(void)({ const Value t41876 = c2_23311; ({ const Value t41877[] = {add(x02_23308, Value((i_23335 * num(SP_23309)))), element(Y_23310, i_23335)}; invoke(t41876, NM(192), SITE(26810), t41877, uint32_t(2)); }); });
} }
(void)({ const Value t41878 = c2_23311; invoke(t41878, NM(191), SITE(26811), nullptr, uint32_t(0)); });
(void)({ const Value t41881 = ({ const Value t41879[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t41880 = (0.42 * num(g_23318)); (t41880 * (1.0 - (0.4 * num(air_23319)))); }))}; call(css12_23312, undefined, t41879, uint32_t(2)); }); set(c2_23311, NM(27), t41881, SITE(26812)); t41881; });
(void)({ const Value t41882 = c2_23311; invoke(t41882, NM(188), SITE(26813), nullptr, uint32_t(0)); });
}
}
{ double i_23336 = 2.0;
for (; ({ double t41884 = i_23336; (t41884 < (num(N8_23307) - 2.0)); }); (i_23336 = (i_23336 + 1.0))) {
{
if ((({ Value t41885 = f2562(Value(i_23336), i0_23306, feet4_23322, Rw_23321, K_23303, n3_23304, z_23305); (num(t41885) - num(element(Y_23310, i_23336))); }) < 7.0)) {
continue;
}
if ((((({ Value t41886 = element(Y_23310, i_23336); less(t41886, element(Y_23310, (i_23336 - 1.0)), 0); }) && ({ Value t41887 = element(Y_23310, i_23336); less(t41887, element(Y_23310, (i_23336 + 1.0)), 2); })) && ({ Value t41888 = element(Y_23310, i_23336); less(t41888, Value((num(element(Y_23310, (i_23336 - 2.0))) - 0.5)), 0); })) && ({ Value t41889 = element(Y_23310, i_23336); less(t41889, Value((num(element(Y_23310, (i_23336 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t41890 = S37_23326; ({ const Value t41891[] = {Value(i_23336)}; invoke(t41890, NM(2), SITE(26814), t41891, uint32_t(1)); }); });
} else {
if (less(({ const Value t41892[] = {sd_23315, add(Value(1740.0), n3_23304), add(i0_23306, Value(i_23336))}; call(G.hash_260, undefined, t41892, uint32_t(3)); }), Value(0.34), 0)) {
(void)({ const Value t41893 = G17_23327; ({ const Value t41894[] = {Value(i_23336)}; invoke(t41893, NM(2), SITE(26815), t41894, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t41895 = c2_23311; invoke(t41895, NM(186), SITE(26816), nullptr, uint32_t(0)); });
for (Walk t41896(S37_23326); t41896.next();) { Value i_23337 = t41896.now();
{
Value x_23338 = add(x02_23308, Value((num(i_23337) * num(SP_23309)))); Value foot8_23339 = f2562(i_23337, i0_23306, feet4_23322, Rw_23321, K_23303, n3_23304, z_23305); double len2_23340 = (num(foot8_23339) - num(element(Y_23310, i_23337))); Value j_23341 = add(i0_23306, i_23337); double lean5_23342 = ((side7_23317 * len2_23340) * (0.1 + (0.3 * num(({ const Value t41897[] = {sd_23315, add(Value(1741.0), n3_23304), j_23341}; call(G.hash_260, undefined, t41897, uint32_t(3)); })))));
Value e_23343 = i_23337;
(void)({ const Value t41898 = c2_23311; ({ const Value t41899[] = {x_23338, element(Y_23310, i_23337)}; invoke(t41898, NM(193), SITE(26817), t41899, uint32_t(2)); }); });
while ((((less(add(e_23343, Value(side7_23317)), Value(0.0), 1) && ({ Value t41900 = add(e_23343, Value(side7_23317)); less(t41900, Value((num(N8_23307) - 1.0)), 0); })) && (std::fabs((num(e_23343) - num(i_23337))) < 14.0)) && ({ Value t41901 = element(Y_23310, add(e_23343, Value(side7_23317))); less(t41901, Value((num(element(Y_23310, e_23343)) - 1.0)), 3); }))) {
{
(void)(e_23343 = add(e_23343, Value(side7_23317)));
(void)({ const Value t41902 = c2_23311; ({ const Value t41903[] = {add(x02_23308, Value((num(e_23343) * num(SP_23309)))), element(Y_23310, e_23343)}; invoke(t41902, NM(192), SITE(26818), t41903, uint32_t(2)); }); });
}
}
Value xe_23344 = add(x02_23308, Value((num(e_23343) * num(SP_23309))));
(void)({ const Value t41904 = c2_23311; ({ const Value t41905[] = {add(xe_23344, Value((side7_23317 * 3.0))), ({ const Value t41906[] = {element(Y_23310, e_23343), foot8_23339, Value(0.55)}; call(G.mix3_257, undefined, t41906, uint32_t(3)); })}; invoke(t41904, NM(192), SITE(26819), t41905, uint32_t(2)); }); });
{ double q2_23345 = 1.0;
for (; (q2_23345 < 6.0); (q2_23345 = (q2_23345 + 1.0))) {
(void)({ const Value t41908 = c2_23311; ({ const Value t41909[] = {({ const Value t41910[] = {xe_23344, add(x_23338, Value(lean5_23342)), Value((q2_23345 / 6.0))}; call(G.mix3_257, undefined, t41910, uint32_t(3)); }), Value((num(foot8_23339) - (len2_23340 * (truthy(double(i32(q2_23345) & i32(1.0))) ? (0.02 + (0.1 * num(({ const Value t41911[] = {sd_23315, Value((1743.0 + q2_23345)), j_23341}; call(G.hash_260, undefined, t41911, uint32_t(3)); })))) : (0.2 + (0.16 * num(({ const Value t41912[] = {sd_23315, Value((1743.0 + q2_23345)), j_23341}; call(G.hash_260, undefined, t41912, uint32_t(3)); }))))))))}; invoke(t41908, NM(192), SITE(26820), t41909, uint32_t(2)); }); });
} }
{ double q2_23346 = 5.0;
for (; (q2_23346 > 0.0); (q2_23346 = (q2_23346 - 1.0))) {
{
double u_23347 = (q2_23346 / 5.0);
(void)({ const Value t41914 = c2_23311; ({ const Value t41915[] = {({ Value t41916 = add(x_23338, Value((lean5_23342 * u_23347))); add(t41916, Value(((side7_23317 * (truthy(double(i32(q2_23346) & i32(1.0))) ? 0.07 : (-0.05))) * len2_23340))); }), ({ Value t41918 = element(Y_23310, i_23337); add(t41918, Value(((len2_23340 * u_23347) * (0.86 + (0.1 * num(({ const Value t41917[] = {sd_23315, Value((1742.0 + q2_23346)), j_23341}; call(G.hash_260, undefined, t41917, uint32_t(3)); }))))))); })}; invoke(t41914, NM(192), SITE(26821), t41915, uint32_t(2)); }); });
}
} }
(void)({ const Value t41919 = c2_23311; invoke(t41919, NM(191), SITE(26822), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41921 = ({ const Value t41920[] = {dark5_23325, Value((0.56 * hard_23320))}; call(css12_23312, undefined, t41920, uint32_t(2)); }); set(c2_23311, NM(27), t41921, SITE(26823)); t41921; });
(void)({ const Value t41922 = c2_23311; invoke(t41922, NM(188), SITE(26824), nullptr, uint32_t(0)); });
(void)({ const Value t41923 = c2_23311; invoke(t41923, NM(186), SITE(26825), nullptr, uint32_t(0)); });
for (Walk t41924(G17_23327); t41924.next();) { Value i_23348 = t41924.now();
{
Value x_23349 = add(add(x02_23308, Value((num(i_23348) * num(SP_23309)))), Value(2.0)); Value foot8_23350 = f2562(i_23348, i0_23306, feet4_23322, Rw_23321, K_23303, n3_23304, z_23305); Value j_23351 = add(i0_23306, i_23348); double len2_23352 = ({ double t41926 = (num(foot8_23350) - num(element(Y_23310, i_23348))); (t41926 * (0.3 + (0.4 * num(({ const Value t41925[] = {sd_23315, add(Value(1751.0), n3_23304), j_23351}; call(G.hash_260, undefined, t41925, uint32_t(3)); }))))); }); double w_23353 = (1.4 + (len2_23352 * 0.1)); double d_23354 = (((num(({ const Value t41927[] = {sd_23315, add(Value(1752.0), n3_23304), j_23351}; call(G.hash_260, undefined, t41927, uint32_t(3)); })) - 0.5) * len2_23352) * 0.4); Value y_23355 = ({ Value t41928 = element(Y_23310, i_23348); add(t41928, Value(((num(foot8_23350) - num(element(Y_23310, i_23348))) * 0.1))); });
(void)({ const Value t41929 = c2_23311; ({ const Value t41930[] = {x_23349, y_23355}; invoke(t41929, NM(193), SITE(26826), t41930, uint32_t(2)); }); });
(void)({ const Value t41931 = c2_23311; ({ const Value t41932[] = {add(add(x_23349, Value((d_23354 * 0.5))), Value((w_23353 * side7_23317))), add(y_23355, Value((len2_23352 * 0.5)))}; invoke(t41931, NM(192), SITE(26827), t41932, uint32_t(2)); }); });
(void)({ const Value t41933 = c2_23311; ({ const Value t41934[] = {add(add(x_23349, Value(d_23354)), Value(((w_23353 * side7_23317) * 0.6))), add(y_23355, Value(len2_23352))}; invoke(t41933, NM(192), SITE(26828), t41934, uint32_t(2)); }); });
(void)({ const Value t41935 = c2_23311; ({ const Value t41936[] = {add(x_23349, Value((d_23354 * 0.5))), add(y_23355, Value((len2_23352 * 0.55)))}; invoke(t41935, NM(192), SITE(26829), t41936, uint32_t(2)); }); });
(void)({ const Value t41937 = c2_23311; invoke(t41937, NM(191), SITE(26830), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41939 = ({ const Value t41938[] = {dark5_23325, Value((0.38 * hard_23320))}; call(css12_23312, undefined, t41938, uint32_t(2)); }); set(c2_23311, NM(27), t41939, SITE(26831)); t41939; });
(void)({ const Value t41940 = c2_23311; invoke(t41940, NM(188), SITE(26832), nullptr, uint32_t(0)); });
(void)({ const Value t41941 = c2_23311; invoke(t41941, NM(186), SITE(26833), nullptr, uint32_t(0)); });
for (Walk t41942(G17_23327); t41942.next();) { Value i_23356 = t41942.now();
{
Value j_23357 = add(i0_23306, i_23356); Value h4_23358 = ({ const Value t41943[] = {sd_23315, add(Value(1753.0), n3_23304), j_23357}; call(G.hash_260, undefined, t41943, uint32_t(3)); }); Value foot8_23359 = f2562(i_23356, i0_23306, feet4_23322, Rw_23321, K_23303, n3_23304, z_23305);
if (less(h4_23358, Value(0.5), 1)) {
continue;
}
double x_23360 = (num(add(x02_23308, Value((num(i_23356) * num(SP_23309))))) - 3.0); Value y_23361 = ({ Value t41945 = element(Y_23310, i_23356); add(t41945, Value(({ double t41944 = (num(foot8_23359) - num(element(Y_23310, i_23356))); (t41944 * (0.24 + (0.4 * num(h4_23358)))); }))); }); double l_23362 = (5.0 + (12.0 * num(h4_23358)));
(void)({ const Value t41946 = c2_23311; ({ const Value t41947[] = {Value(x_23360), y_23361}; invoke(t41946, NM(193), SITE(26834), t41947, uint32_t(2)); }); });
(void)({ const Value t41948 = c2_23311; ({ const Value t41949[] = {Value((x_23360 + l_23362)), add(y_23361, Value((l_23362 * 0.3)))}; invoke(t41948, NM(192), SITE(26835), t41949, uint32_t(2)); }); });
(void)({ const Value t41950 = c2_23311; ({ const Value t41951[] = {Value((x_23360 + (l_23362 * 0.7))), add(y_23361, Value((l_23362 * 0.5)))}; invoke(t41950, NM(192), SITE(26836), t41951, uint32_t(2)); }); });
(void)({ const Value t41952 = c2_23311; invoke(t41952, NM(191), SITE(26837), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41957 = ({ const Value t41953[] = {({ const Value t41954[] = {get(L3_23314, NM(308), SITE(26838)), ({ const Value t41955 = L3_23314; ({ const Value t41956[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t41955, NM(302), SITE(26839), t41956, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_23319))))}; call(mixc17_23313, undefined, t41954, uint32_t(3)); }), Value((0.24 * hard_23320))}; call(css12_23312, undefined, t41953, uint32_t(2)); }); set(c2_23311, NM(27), t41957, SITE(26840)); t41957; });
(void)({ const Value t41958 = c2_23311; invoke(t41958, NM(188), SITE(26841), nullptr, uint32_t(0)); });
return undefined;
}
// function 66289
Value w2577(const Call& c) { (void)c;   const Value c2_23417 = c.fn->held_()[0];  Value p_23446 = c[0]; Value e_23447 = c[1]; 
return ({ const Value t42114 = c2_23417; const Value t42115 = element(t42114, (truthy(e_23447) ? TX(134) : TX(135))); ({ const Value t42116[] = {element(p_23446, 0.0), element(p_23446, 1.0)}; call(t42115, t42114, t42116, uint32_t(2)); }); });
}
// block2 67317
Value f2588(Value sd_23513, double b_23514) { Globals& G = *now_; 
Value key7_23515 = add(add(sd_23513, TX(249)), Value(b_23514));
if (truthy(({ const Value t42251 = G.blocks2_2233; ({ const Value t42252[] = {key7_23515}; invoke(t42251, NM(58), SITE(27049), t42252, uint32_t(1)); }); }))) {
return ({ const Value t42253 = G.blocks2_2233; ({ const Value t42254[] = {key7_23515}; invoke(t42253, NM(203), SITE(27050), t42254, uint32_t(1)); }); });
}
if (less(get(G.blocks2_2233, NM(204), SITE(27051)), Value(60.0), 1)) {
(void)({ const Value t42255 = G.blocks2_2233; invoke(t42255, NM(205), SITE(27052), nullptr, uint32_t(0)); });
}
Value l_23517 = Value(array()); double e_23518 = double(i32((num(f2589(17.0, sd_23513, b_23514)) * 3.0)) | i32(0.0));
(void)({ const double t42256 = (less(f2589(16.0, sd_23513, b_23514), Value(0.5), 0) ? 0.0 : 1.0); put(l_23517, Value(0.0), Value(t42256)); t42256; });
(void)({ const double t42257 = (1.0 - num(element(l_23517, 0.0))); put(l_23517, Value(1.0), Value(t42257)); t42257; });
(void)({ const double t42258 = (2.0 + e_23518); put(l_23517, Value(14.0), Value(t42258)); t42258; });
(void)({ const double t42259 = (2.0 + Jmod(((e_23518 + 1.0) + double(i32((num(f2589(18.0, sd_23513, b_23514)) * 2.0)) | i32(0.0))), 3.0)); put(l_23517, Value(15.0), Value(t42259)); t42259; });
{ Box* i_23520 = box(Value(2.0));
for (bool t42260 = false;; t42260 = true) { if (t42260) { i_23520 = box(i_23520->v); (i_23520->v = Value((num(i_23520->v) + 1.0)));
 } if (!less(i_23520->v, Value(14.0), 0)) break;
{
Value k_23521 = Value(0.0);
{ double n3_23522 = 0.0;
for (; (n3_23522 < 12.0); (n3_23522 = (n3_23522 + 1.0))) {
{
(void)(k_23521 = ({ Value t42263 = G.SHARE_2232; element(t42263, double(i32((num(f2589(({ double t42262 = (num(i_23520->v) * 1.0); (t42262 + (n3_23522 * 3.1)); }), sd_23513, b_23514)) * 16.0)) | i32(0.0))); }));
if ((((({ Value t42264 = k_23521; !equal(t42264, element(l_23517, (num(i_23520->v) - 1.0))); }) && ({ Value t42265 = k_23521; !equal(t42265, element(l_23517, (num(i_23520->v) - 2.0))); })) && ({ Value t42266 = k_23521; !equal(t42266, element(l_23517, add(i_23520->v, Value(1.0)))); })) && ({ Value t42267 = k_23521; !equal(t42267, element(l_23517, add(i_23520->v, Value(2.0)))); }))) {
break;
}
(void)(k_23521 = ({ const Value t42270 = ({ const Value t42268 = listed({Value(3.0), Value(0.0), Value(2.0), Value(1.0)}); ({ const Value t42269[] = {Value(function(w2590, "", 1, {l_23517, Value(reinterpret_cast<uint64_t>(i_23520), 0)}, 2))}; invoke(t42268, NM(386), SITE(27053), t42269, uint32_t(1)); }); }); !t42270.none() ? t42270 : Value(6.0); }));
}
} }
(void)({ Value t42272 = i_23520->v; ({ const Value t42271 = k_23521; put(l_23517, t42272, t42271); t42271; }); });
}
} }
(void)({ const Value t42273 = G.blocks2_2233; ({ const Value t42274[] = {key7_23515, l_23517}; invoke(t42273, NM(206), SITE(27054), t42274, uint32_t(2)); }); });
return l_23517;
}
// has 68378
Value w2677(const Call& c) { (void)c;     Value R5_24130 = c[0]; 
return get(R5_24130, NM(745), SITE(27807));
}
// function 77096
Value w2870(const Call& c) { (void)c;   const Value stacks2_25465 = c.fn->held_()[0]; const bool isles2_25464 = truthy(c.fn->held_()[1]);  Value q2_25482 = c[0]; 
return ({ const Value t46464 = (truthy(stacks2_25465) ? get(q2_25482, NM(1591), SITE(29587)) : (isles2_25464 ? get(q2_25482, NM(1333), SITE(29588)) : get(q2_25482, NM(1592), SITE(29589)))); truthy(t46464) ? t46464 : Value(0.0); });
}
// r 77303
Value f2894(double n3_25671, Value sd_25623, Value q2_25665, Box* e_25666) { Globals& G = *now_; 
return ({ const Value t46890[] = {sd_25623, Value((1944.0 + n3_25671)), element(q2_25665, 3.0), e_25666->v}; call(G.hash_260, undefined, t46890, uint32_t(4)); });
}
// function 87302
Value w3089(const Call& c) { (void)c;     Value x_27503 = c[0]; 
return listed({listed({x_27503, Value(0.0)}), listed({x_27503, Value(0.8)})});
}
// mover 88077
Value f3130(Value K_27897, Value t_27898) { Globals& G = *now_; 
const Value t51666 = K_27897; needObject(t51666); Value PX_27899 = get(t51666, NM(328), SITE(32403)); Value PY_27900 = get(t51666, NM(329), SITE(32404)); Value f3_27901 = get(t51666, NM(208), SITE(32405)); Value dz_27902 = get(t51666, NM(319), SITE(32406)); Value s2_27903 = get(t51666, NM(78), SITE(32407)); Value box10_27904 = get(t51666, NM(84), SITE(32408)); Value right_27905 = get(t51666, NM(332), SITE(32409)); Value world_27906 = get(t51666, NM(157), SITE(32410)); double z_27907 = 58.0; double m3_27908 = (num(f3_27901) / num(add(Value(z_27907), dz_27902))); Value a2_27909 = add(get(t_27898, NM(78), SITE(32411)), Value(160.0)); double b_27910 = (num(get(t_27898, NM(76), SITE(32412))) - 180.0);
if (((b_27910 - num(a2_27909)) < 200.0)) {
return undefined;
}
Value mat5_27911 = ({ const Value t51667[] = {K_27897}; call(G.near6_2529, undefined, t51667, uint32_t(1)); }); Value con_27913 = ({ const Value t51668[] = {listed({Value(198.0), Value(196.0), Value(188.0)})}; call(mat5_27911, undefined, t51668, uint32_t(1)); }); double x02_27914 = Jmax(num(a2_27909), (num(add(s2_27903, Value((({ Value t51670 = get(box10_27904, NM(7), SITE(32413)); (num(t51670) - num(({ const Value t51669[] = {s2_27903, Value(z_27907)}; call(PX_27899, undefined, t51669, uint32_t(2)); }))); }) / m3_27908)))) - 10.0)); double x12_27915 = Jmin(b_27910, num(add(add(s2_27903, Value(((num(right_27905) - num(({ const Value t51671[] = {s2_27903, Value(z_27907)}; call(PX_27899, undefined, t51671, uint32_t(2)); }))) / m3_27908))), Value(10.0))));
if ((x12_27915 <= x02_27914)) {
return undefined;
}
(void)({ const double t51672 = 0.9; set(get(K_27897, NM(167), SITE(32414)), NM(189), Value(t51672), SITE(32415)); t51672; });
{ double i_27920 = std::ceil(((x02_27914 - 4.0) / 27.0));
for (; ((i_27920 * 27.0) < (x12_27915 + 4.0)); (i_27920 = (i_27920 + 1.0))) {
{
double X_27921 = (i_27920 * 27.0);
if (((less(Value(X_27921), a2_27909, 0) || (X_27921 > b_27910)) || !truthy(({ const Value t51674 = K_27897; ({ const Value t51675[] = {Value(X_27921), Value(6.0)}; invoke(t51674, NM(337), SITE(32416), t51675, uint32_t(2)); }); })))) {
continue;
}
Value P16_27922 = ({ const Value t51676[] = {K_27897, ({ const Value t51677[] = {Value(X_27921), Value(z_27907)}; call(PX_27899, undefined, t51677, uint32_t(2)); }), f3131(Value(X_27921), PY_27900, world_27906, z_27907), Value(m3_27908), ({ const Value t51678 = K_27897; ({ const Value t51679[] = {get(K_27897, NM(49), SITE(32417)), Value(0.7)}; invoke(t51678, NM(268), SITE(32418), t51679, uint32_t(2)); }); })}; call(G.pen5_2532, undefined, t51676, uint32_t(5)); });
(void)({ const Value t51680 = P16_27922; ({ const Value t51681[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.45)), Value((G.LINE_2877 - 1.3))}), listed({Value((-1.3)), Value((G.LINE_2877 - 0.2))}), listed({Value(1.3), Value((G.LINE_2877 - 0.2))}), listed({Value(0.45), Value((G.LINE_2877 - 1.3))}), listed({Value(0.55), Value(0.0)})}), con_27913}; invoke(t51680, NM(280), SITE(32419), t51681, uint32_t(2)); }); });
(void)({ const Value t51682 = P16_27922; ({ const Value t51683[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value((G.LINE_2877 - 1.2))}), listed({Value(0.45), Value((G.LINE_2877 - 1.3))}), listed({Value(0.55), Value(0.0)})}), ({ const Value t51684[] = {K_27897, Value(0.13)}; call(G.dark2_2843, undefined, t51684, uint32_t(2)); }), Value(false)}; invoke(t51682, NM(280), SITE(32420), t51683, uint32_t(3)); }); });
}
} }
Value go4_27916 = ({ const Value t51685 = K_27897; ({ const Value t51686[] = {Value(x02_27914), Value(x12_27915), Value(12.0)}; invoke(t51685, NM(399), SITE(32421), t51686, uint32_t(3)); }); }); const Value t51687 = K_27897; needObject(t51687); Value c2_27917 = get(t51687, NM(167), SITE(32422));
for (Walk t51688(listed({Value(0.0), Value(1.0)})); t51688.next();) { Value k_27930 = t51688.now();
{
double L__27931 = ((b_27910 - num(a2_27909)) - 60.0); double u_27932 = Jmod(({ double t51690 = ({ double t51689 = (num(get(K_27897, NM(161), SITE(32423))) * 9.0); (t51689 + (Jmod(num(get(t_27898, NM(78), SITE(32424))), 97.0) * 7.0)); }); (t51690 + (num(k_27930) * L__27931)); }), (2.0 * L__27931)); Value on13_27933 = ({ const Value t51691[] = {Value(((Jmin(u_27932, ((2.0 * L__27931) - u_27932)) > L__27931) ? 0.0 : 1.0)), Value(0.0), Value(1.0)}; call(G.ease_259, undefined, t51691, uint32_t(3)); }); Value X_27934 = add(add(a2_27909, Value(30.0)), Value(((u_27932 < L__27931) ? u_27932 : (-1000000.0)))); Value ends4_27935 = ({ const Value t51692[] = {Value(({ double t51693 = ((num(X_27934) - num(a2_27909)) - 30.0); Jmin(t51693, ((b_27910 - 30.0) - num(X_27934))); })), Value(0.0), Value(60.0)}; call(G.ease_259, undefined, t51692, uint32_t(3)); });
if (((u_27932 > L__27931) || less(ends4_27935, Value(0.0), 2))) {
continue;
}
Value g_27936 = get(c2_27917, NM(30), SITE(32425));
(void)({ const double t51694 = ((num(g_27936) * num(ends4_27935)) * num(on13_27933)); set(c2_27917, NM(30), Value(t51694), SITE(32426)); t51694; });
for (Walk t51695(listed({Value((-6.1)), Value(6.1)})); t51695.next();) { Value d_27937 = t51695.now();
{
Value P16_27938 = ({ const Value t51696[] = {K_27897, ({ const Value t51697[] = {add(X_27934, d_27937), Value(z_27907)}; call(PX_27899, undefined, t51697, uint32_t(2)); }), f3131(add(X_27934, d_27937), PY_27900, world_27906, z_27907), Value(m3_27908), ({ const Value t51698 = K_27897; ({ const Value t51699[] = {get(K_27897, NM(49), SITE(32427)), Value(0.7)}; invoke(t51698, NM(268), SITE(32428), t51699, uint32_t(2)); }); })}; call(G.pen5_2532, undefined, t51696, uint32_t(5)); });
(void)({ const Value t51700 = P16_27938; ({ const Value t51701[] = {listed({listed({Value((-5.8)), Value((G.LINE_2877 + 0.3))}), listed({Value((-5.8)), Value((G.LINE_2877 + 2.9))}), listed({Value((-5.6)), Value((G.LINE_2877 + 3.5)), Value((-5.0)), Value((G.LINE_2877 + 3.5))}), listed({Value(5.0), Value((G.LINE_2877 + 3.5))}), listed({Value(5.6), Value((G.LINE_2877 + 3.5)), Value(5.8), Value((G.LINE_2877 + 2.9))}), listed({Value(5.8), Value((G.LINE_2877 + 0.3))})}), ({ const Value t51702[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(mat5_27911, undefined, t51702, uint32_t(1)); })}; invoke(t51700, NM(518), SITE(32429), t51701, uint32_t(2)); }); });
(void)({ const Value t51703 = P16_27938; ({ const Value t51704[] = {Value((-5.4)), Value((G.LINE_2877 + 1.4)), Value(10.8), Value(1.4), ({ const Value t51705 = K_27897; ({ const Value t51706[] = {({ const Value t51707 = K_27897; ({ const Value t51708[] = {({ const Value t51709 = get(K_27897, NM(198), SITE(32430)); ({ const Value t51710[] = {listed({Value(62.0), Value(80.0), Value(92.0)})}; invoke(t51709, NM(302), SITE(32431), t51710, uint32_t(1)); }); }), listed({Value(232.0), Value(238.0), Value(226.0)}), Value((0.85 * num(get(get(K_27897, NM(198), SITE(32432)), NM(230), SITE(32433)))))}; invoke(t51707, NM(269), SITE(32434), t51708, uint32_t(3)); }); })}; invoke(t51705, NM(268), SITE(32435), t51706, uint32_t(1)); }); })}; invoke(t51703, NM(84), SITE(32436), t51704, uint32_t(5)); }); });
(void)({ const Value t51711 = P16_27938; ({ const Value t51712[] = {Value((-5.8)), Value((G.LINE_2877 + 0.6)), Value(11.6), Value(0.35), ({ const Value t51713[] = {element(listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(226.0), Value(150.0), Value(74.0)})}), k_27930)}; call(mat5_27911, undefined, t51713, uint32_t(1)); }), Value(false)}; invoke(t51711, NM(84), SITE(32437), t51712, uint32_t(6)); }); });
{ double e_27939 = 0.0;
for (; (e_27939 < 4.0); (e_27939 = (e_27939 + 1.0))) {
if (less(({ const Value t51715[] = {Value(double(i32(num(get(t_27898, NM(78), SITE(32438)))) | i32(0.0))), k_27930, add(Value(e_27939), d_27937)}; call(G.hash_260, undefined, t51715, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t51716[] = {K_27897, P16_27938, Value(((-4.0) + (e_27939 * 2.5))), Value((G.LINE_2877 + 1.3)), ({ const Value t51717[] = {({ Value t51719 = G.SHADE_2773; element(t51719, Jmod(({ double t51718 = e_27939; (t51718 + (num(k_27930) * 2.0)); }), 6.0)); })}; call(mat5_27911, undefined, t51717, uint32_t(1)); }), ({ const Value t51720[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_27911, undefined, t51720, uint32_t(1)); }), Value(true)}; call(G.body_2851, undefined, t51716, uint32_t(7)); });
}
} }
(void)({ const Value t51721 = P16_27938; ({ const Value t51722[] = {listed({listed({listed({Value((-1.8)), Value((G.LINE_2877 + 0.5))}), listed({Value((-1.8)), Value((G.LINE_2877 + 3.3))})}), listed({listed({Value(1.8), Value((G.LINE_2877 + 0.5))}), listed({Value(1.8), Value((G.LINE_2877 + 3.3))})})}), ({ const Value t51723[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_27911, undefined, t51723, uint32_t(1)); }), Value(1.4)}; invoke(t51721, NM(281), SITE(32439), t51722, uint32_t(3)); }); });
}
}
(void)({ const Value t51724 = g_27936; set(c2_27917, NM(30), t51724, SITE(32440)); t51724; });
}
}
(void)({ double t51725 = (G.LINE_2877 - 0.3); f3132(t51725, (G.LINE_2877 + 0.5), con_27913, Value(1.0), c2_27917, go4_27916, PX_27899, z_27907, m3_27908, K_27897, PY_27900, world_27906); });
(void)({ double t51727 = (G.LINE_2877 - 0.3); double t51728 = (G.LINE_2877 - 0.05); f3132(t51727, t51728, ({ const Value t51726[] = {K_27897, Value(0.16)}; call(G.dark2_2843, undefined, t51726, uint32_t(2)); }), undefined, c2_27917, go4_27916, PX_27899, z_27907, m3_27908, K_27897, PY_27900, world_27906); });
return undefined;
}
// function 93326
Value w3262(const Call& c) { (void)c;   const Value K_28713 = c.fn->held_()[0]; const Value Q6_28714 = c.fn->held_()[1]; const Value v_28821 = c.fn->held_()[2]; const Value st4_28715 = c.fn->held_()[3]; const Value G17_28822 = c.fn->held_()[4]; const Value busy3_28720 = c.fn->held_()[5]; const Value k_28823 = c.fn->held_()[6];   
return ({ double t53863 = (less(v_28821, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_28715, NM(1651), SITE(33875))) ? 1.0 : 0.0))); f3267(K_28713, Q6_28714, t53863, v_28821, G17_28822, ((num(get(st4_28715, NM(1655), SITE(33876))) * num(busy3_28720)) * 0.8), k_28823); });
}
// r 93766
Value f3314(double n3_29120, Value Q6_29100, double z_29113, Box* i_29116) { Globals& G = *now_; 
return ({ const Value t54649[] = {get(Q6_29100, NM(144), SITE(34284)), Value((7120.0 + n3_29120)), Value(z_29113), i_29116->v}; call(G.hash_260, undefined, t54649, uint32_t(4)); });
}
// warmUp 94052
Value f3340() { Globals& G = *now_; 
(void)({ G.queue2_3076; undefined; });
(void)(G.queue2_3076 = Value(array()));
return undefined;
}
// r 94418
Value f3394(Value i_29606, Value seed2_29597, Value k_29601, double n3_29602) { Globals& G = *now_; 
return ({ const Value t55765[] = {seed2_29597, add(Value((7900.0 + (num(k_29601) * 20.0))), i_29606), Value(n3_29602)}; call(G.hash_260, undefined, t55765, uint32_t(3)); });
}
Value w3394(const Call& c) { (void)c; const Value seed2_29597 = c.fn->held_()[0]; const Value k_29601 = c.fn->held_()[1]; const double n3_29602 = num(c.fn->held_()[2]); return Value(f3394(c[0], seed2_29597, k_29601, n3_29602)); }
// function 95067
Value w3417(const Call& c) { Globals& G = *now_; (void)c;   const Value k_29904 = c.fn->held_()[0]; const double sd_29905 = num(c.fn->held_()[1]);  Value B13_29908 = c[0]; 
return ({ const Value t56335 = G.PANEL_3125; const Value t56336 = element(t56335, k_29904); ({ const Value t56337[] = {B13_29908, Value(12.0), Value(G.H3_3106), Value(sd_29905)}; call(t56336, t56335, t56337, uint32_t(4)); }); });
}
// function 95942
Value w3459(const Call& c) { (void)c;   const Value K_30202 = c.fn->held_()[0]; const double a2_30212 = num(c.fn->held_()[1]); const double m3_30209 = num(c.fn->held_()[2]);  Value cc_30213 = c[0]; 
(void)({ const Value t57029 = ({ const Value t57027 = K_30202; ({ const Value t57028[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_30212)))}; invoke(t57027, NM(268), SITE(35775), t57028, uint32_t(2)); }); }); set(cc_30213, NM(185), t57029, SITE(35776)); t57029; });
(void)({ const double t57030 = Jmax(0.05, (1.4 / m3_30209)); set(cc_30213, NM(189), Value(t57030), SITE(35777)); t57030; });
(void)({ const Value t57031 = cc_30213; invoke(t57031, NM(186), SITE(35778), nullptr, uint32_t(0)); });
(void)({ const Value t57032 = cc_30213; ({ const Value t57033[] = {Value((-2.1)), Value(0.6)}; invoke(t57032, NM(193), SITE(35779), t57033, uint32_t(2)); }); });
(void)({ const Value t57034 = cc_30213; ({ const Value t57035[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t57034, NM(248), SITE(35780), t57035, uint32_t(4)); }); });
(void)({ const Value t57036 = cc_30213; invoke(t57036, NM(190), SITE(35781), nullptr, uint32_t(0)); });
return undefined;
}
// hi 96489
Value f3476(double X_30360, Value Y_30334, Value N8_30330, Value dx_30332, Value i0_30329) { Globals& G = *now_; 
Value j_30361 = f3475(X_30360, dx_30332, i0_30329, N8_30330); double a2_30362 = double(i32(num(j_30361)) | i32(0.0));
return ({ const Value t57527[] = {element(Y_30334, a2_30362), element(Y_30334, Jmin((num(N8_30330) - 1.0), (a2_30362 + 1.0))), Value((num(j_30361) - a2_30362))}; call(G.mix3_257, undefined, t57527, uint32_t(3)); });
}
// r 99999
Value f3709(double n3_32053, double s2_32044) { Globals& G = *now_; 
return ({ const Value t61308[] = {Value(s2_32044), Value(n3_32053), Value(65.0)}; call(G.hash_260, undefined, t61308, uint32_t(3)); });
}
// nakamise 100401
Value f3734(Value K_32254, Value i_32255, Value T5_32256) { Globals& G = *now_; 
Value P16_32257 = ({ const Value t61929[] = {K_32254, T5_32256}; call(G.at7_3368, undefined, t61929, uint32_t(2)); }); Value f3_32258 = ({ const Value t61930[] = {K_32254}; call(G.near6_2529, undefined, t61930, uint32_t(1)); }); const Value t61931 = K_32254; needObject(t61931); Value L3_32259 = get(t61931, NM(198), SITE(38367)); Value s2_32260 = get(i_32255, NM(144), SITE(38368)); double n3_32261 = 6.0; double w_32262 = 3.6; Value GOODS4_32263 = listed({listed({TX(2406), listed({Value(214.0), Value(160.0), Value(90.0)})}), listed({TX(2407), listed({Value(200.0), Value(140.0), Value(80.0)})}), listed({TX(2408), listed({Value(90.0), Value(130.0), Value(190.0)})}), listed({TX(2409), listed({Value(230.0), Value(90.0), Value(80.0)})}), listed({TX(2410), listed({Value(120.0), Value(90.0), Value(150.0)})}), listed({TX(2411), listed({Value(230.0), Value(190.0), Value(110.0)})}), listed({TX(2412), listed({Value(120.0), Value(190.0), Value(210.0)})}), listed({TX(2413), listed({Value(200.0), Value(60.0), Value(60.0)})})}); Value t_32264 = ({ const Value t61932[] = {K_32254}; call(G.hourOf_3250, undefined, t61932, uint32_t(1)); }); bool open11_32265 = (less(t_32264, Value(9.0), 1) && less(t_32264, Value(19.5), 0));
{ double e_32266 = 0.0;
for (; (e_32266 < n3_32261); (e_32266 = (e_32266 + 1.0))) {
{
double a2_32267 = ((e_32266 - (n3_32261 / 2.0)) * w_32262); const Value t61935 = listOf(element(GOODS4_32263, ({ const Value t61934[] = {add(s2_32260, Value(e_32266)), Value(8.0)}; call(G.mod2_3315, undefined, t61934, uint32_t(2)); }))); Value name_32268 = element(t61935, 0.0); Value q2_32269 = element(t61935, 1.0);
(void)({ const Value t61936 = P16_32257; ({ const Value t61937[] = {Value(a2_32267), Value(0.0), Value(w_32262), Value(4.4), ({ const Value t61938[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(f3_32258, undefined, t61938, uint32_t(1)); })}; invoke(t61936, NM(84), SITE(38369), t61937, uint32_t(5)); }); });
if (open11_32265) {
{
(void)({ const Value t61939 = P16_32257; ({ const Value t61940[] = {Value((a2_32267 + 0.25)), Value(0.0), Value((w_32262 - 0.5)), Value(2.6), ({ const Value t61941 = K_32254; ({ const Value t61942[] = {({ const Value t61943 = K_32254; ({ const Value t61944[] = {({ const Value t61945 = L3_32259; ({ const Value t61946[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; invoke(t61945, NM(302), SITE(38370), t61946, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.25 + (0.65 * num(({ const Value t61947[] = {K_32254}; call(G.eve3_3261, undefined, t61947, uint32_t(1)); })))))}; invoke(t61943, NM(269), SITE(38371), t61944, uint32_t(3)); }); })}; invoke(t61941, NM(268), SITE(38372), t61942, uint32_t(1)); }); })}; invoke(t61939, NM(84), SITE(38373), t61940, uint32_t(5)); }); });
{ double k_32270 = 0.0;
for (; (k_32270 < 10.0); (k_32270 = (k_32270 + 1.0))) {
(void)({ const Value t61949 = P16_32257; ({ const Value t61950[] = {Value(((a2_32267 + 0.35) + (Jmod(k_32270, 5.0) * 0.58))), Value((0.5 + (0.5 * double(i32((k_32270 / 5.0)) | i32(0.0))))), Value(0.5), Value(0.36), ({ const Value t61951[] = {({ const Value t61952 = K_32254; ({ const Value t61953[] = {q2_32269, ({ Value t61956 = G.BAND_3248; element(t61956, ({ const Value t61954[] = {Value(({ double t61955 = k_32270; (t61955 + e_32266); })), Value(8.0)}; call(G.mod2_3315, undefined, t61954, uint32_t(2)); })); }), Value(0.35)}; invoke(t61952, NM(269), SITE(38374), t61953, uint32_t(3)); }); })}; call(f3_32258, undefined, t61951, uint32_t(1)); }), Value(false)}; invoke(t61949, NM(84), SITE(38375), t61950, uint32_t(6)); }); });
} }
(void)({ const Value t61957 = P16_32257; ({ const Value t61958[] = {Value((a2_32267 + 0.2)), Value(0.1), Value((w_32262 - 0.4)), Value(0.5), ({ const Value t61959[] = {listed({Value(150.0), Value(110.0), Value(76.0)})}; call(f3_32258, undefined, t61959, uint32_t(1)); })}; invoke(t61957, NM(84), SITE(38376), t61958, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t61960 = P16_32257; ({ const Value t61961[] = {Value((a2_32267 + 0.2)), Value(0.0), Value((w_32262 - 0.4)), Value(2.7), ({ const Value t61962[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_32258, undefined, t61962, uint32_t(1)); })}; invoke(t61960, NM(84), SITE(38377), t61961, uint32_t(5)); }); });
(void)({ const Value t61963 = P16_32257; ({ const Value t61964[] = {({ const Value t61965 = global(NM(181), SITE(38378)); ({ const Value t61966[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w3735, "", 2, {Value(a2_32267), Value(w_32262)}, 2))}; invoke(t61965, NM(139), SITE(38379), t61966, uint32_t(2)); }); }), ({ const Value t61967[] = {K_32254, Value(0.2)}; call(G.shade7_3269, undefined, t61967, uint32_t(2)); }), Value(0.8)}; invoke(t61963, NM(281), SITE(38380), t61964, uint32_t(3)); }); });
}
}
(void)({ const Value t61968[] = {K_32254, P16_32257, Value((a2_32267 + 0.2)), Value(2.8), Value((w_32262 - 0.4)), Value(0.8), name_32268, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(556), {Value((open11_32265 ? 0.8 : 0.1)), listed({Value(150.0), Value(30.0), Value(30.0)})})}; call(G.plate4_3267, undefined, t61968, uint32_t(9)); });
(void)({ const Value t61969 = P16_32257; ({ const Value t61970[] = {listed({listed({Value((a2_32267 - 0.1)), Value(4.3)}), listed({Value((a2_32267 + 0.2)), Value(5.1)}), listed({Value(((a2_32267 + w_32262) - 0.2)), Value(5.1)}), listed({Value(((a2_32267 + w_32262) + 0.1)), Value(4.3)})}), ({ const Value t61971[] = {listed({Value(84.0), Value(92.0), Value(98.0)})}; call(f3_32258, undefined, t61971, uint32_t(1)); })}; invoke(t61969, NM(280), SITE(38381), t61970, uint32_t(2)); }); });
(void)({ const Value t61972[] = {K_32254, P16_32257, Value((a2_32267 + (w_32262 / 2.0))), Value(3.95), Value(0.5), Value(0.6), TX(2)}; call(G.chochin_3274, undefined, t61972, uint32_t(7)); });
}
} }
if (open11_32265) {
{ double e_32273 = 0.0;
for (; (e_32273 < 5.0); (e_32273 = (e_32273 + 1.0))) {
(void)({ const Value t61974[] = {K_32254, get(i_32255, NM(78), SITE(38382)), Value((num(get(i_32255, NM(146), SITE(38383))) - 0.7)), Value(({ double t61975 = (num(s2_32260) * 11.0); (t61975 + e_32273); })), Value(26.0), Value((0.6 + (0.1 * e_32273))), (truthy(Jmod(e_32273, 2.0)) ? Value(object()) : made(SHAPE(207), {({ Value t61976 = listed({TX(2414), TX(2415), TX(2416)}); element(t61976, Jmod(e_32273, 3.0)); }), ({ Value t61977 = listed({TX(2414), TX(2415), TX(2416)}); element(t61977, Jmod(e_32273, 3.0)); })}))}; call(G.goes_3372, undefined, t61974, uint32_t(7)); });
} }
}
return undefined;
}
Value w3734(const Call& c) { (void)c;  return Value(f3734(c[0], c[1], c[2])); }
// yakatabune 100621
Value f3747(Value K_32418, Value i_32419, Value T5_32420) { Globals& G = *now_; 
{ double e_32421 = 0.0;
for (; ({ double t62429 = e_32421; (t62429 < (truthy(get(K_32418, NM(557), SITE(38593))) ? 1.0 : 3.0)); }); (e_32421 = (e_32421 + 1.0))) {
{
const Value t62437 = listOf((truthy(get(K_32418, NM(557), SITE(38597))) ? listed({Value(0.0), Value(0.0), Value((less(({ const Value t62430 = T5_32420; ({ const Value t62431[] = {Value(1.0)}; invoke(t62430, NM(165), SITE(38594), t62431, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}) : ({ const Value t62432[] = {({ Value t62436 = ({ Value t62433 = get(K_32418, NM(161), SITE(38595)); add(t62433, Value((150.0 * e_32421))); }); add(t62436, Value((90.0 * num(({ const Value t62434 = T5_32420; ({ const Value t62435[] = {Value(e_32421)}; invoke(t62434, NM(165), SITE(38596), t62435, uint32_t(1)); }); }))))); }), Value((1.6 + (0.3 * e_32421))), Value(190.0), Value(12.0)}; call(G.lap_2330, undefined, t62432, uint32_t(4)); }))); Value u_32422 = element(t62437, 0.0); Value off3_32423 = element(t62437, 1.0); Value h4_32424 = element(t62437, 2.0); Value z_32425 = add(({ Value t62438 = get(i_32419, NM(146), SITE(38598)); add(t62438, Value((e_32421 * 44.0))); }), off3_32423); Value P16_32426 = ({ const Value t62439[] = {K_32418, ({ const Value t62440 = K_32418; ({ const Value t62441[] = {add(get(i_32419, NM(78), SITE(38599)), u_32422), z_32425}; invoke(t62440, NM(328), SITE(38600), t62441, uint32_t(2)); }); }), ({ const Value t62442 = K_32418; ({ const Value t62443[] = {Value(0.0), z_32425}; invoke(t62442, NM(329), SITE(38601), t62443, uint32_t(2)); }); }), Value(({ Value t62444 = get(K_32418, NM(208), SITE(38602)); (num(t62444) / num(add(z_32425, get(K_32418, NM(319), SITE(38603))))); })), get(T5_32420, NM(49), SITE(38604)), ({ const Value t62445[] = {h4_32424, Value(0.26)}; call(G.broad_2332, undefined, t62445, uint32_t(2)); })}; call(G.pen6_3252, undefined, t62439, uint32_t(6)); }); Value g_32427 = get(get(K_32418, NM(167), SITE(38605)), NM(30), SITE(38606));
if ((({ Value t62448 = ({ const Value t62446 = P16_32426; ({ const Value t62447[] = {Value(0.0)}; invoke(t62446, NM(122), SITE(38607), t62447, uint32_t(1)); }); }); less(t62448, Value((num(get(get(K_32418, NM(84), SITE(38608)), NM(7), SITE(38609))) - 60.0)), 0); }) || ({ Value t62451 = ({ const Value t62449 = P16_32426; ({ const Value t62450[] = {Value(0.0)}; invoke(t62449, NM(122), SITE(38610), t62450, uint32_t(1)); }); }); less(t62451, add(get(K_32418, NM(332), SITE(38611)), Value(60.0)), 1); }))) {
continue;
}
(void)({ const double t62452 = 0.8; set(get(K_32418, NM(167), SITE(38612)), NM(189), Value(t62452), SITE(38613)); t62452; });
Value q2_32428 = get(T5_32420, NM(275), SITE(38614));
(void)({ const Value t62453 = P16_32426; ({ const Value t62454[] = {listed({listed({Value((-11.0)), Value(0.3)}), listed({Value((-11.6)), Value(1.2)}), listed({Value(9.0), Value(1.0)}), listed({Value(12.0), Value(1.4), Value(13.6), Value(2.4)}), listed({Value(12.4), Value(0.4), Value(10.0), Value((-0.1))}), listed({Value((-10.0)), Value((-0.1))})}), ({ const Value t62455[] = {listed({Value(94.0), Value(62.0), Value(50.0)})}; call(q2_32428, undefined, t62455, uint32_t(1)); })}; invoke(t62453, NM(518), SITE(38615), t62454, uint32_t(2)); }); });
(void)({ const Value t62456 = P16_32426; ({ const Value t62457[] = {Value((-9.0)), Value(1.1), Value(17.0), Value(1.7), ({ const Value t62458 = K_32418; ({ const Value t62459[] = {({ const Value t62460 = K_32418; ({ const Value t62461[] = {({ const Value t62462 = get(K_32418, NM(198), SITE(38616)); ({ const Value t62463[] = {listed({Value(216.0), Value(200.0), Value(168.0)})}; invoke(t62462, NM(302), SITE(38617), t62463, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.95 * num(({ const Value t62464[] = {K_32418}; call(G.eve3_3261, undefined, t62464, uint32_t(1)); }))))}; invoke(t62460, NM(269), SITE(38618), t62461, uint32_t(3)); }); })}; invoke(t62458, NM(268), SITE(38619), t62459, uint32_t(1)); }); })}; invoke(t62456, NM(84), SITE(38620), t62457, uint32_t(5)); }); });
(void)({ const Value t62465 = P16_32426; ({ const Value t62466[] = {({ const Value t62467 = global(NM(181), SITE(38621)); ({ const Value t62468[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w3748, "", 2, {}, 2))}; invoke(t62467, NM(139), SITE(38622), t62468, uint32_t(2)); }); }), ({ const Value t62469[] = {listed({Value(80.0), Value(58.0), Value(48.0)})}; call(q2_32428, undefined, t62469, uint32_t(1)); }), Value(1.0)}; invoke(t62465, NM(281), SITE(38623), t62466, uint32_t(3)); }); });
(void)({ const Value t62470 = P16_32426; ({ const Value t62471[] = {listed({listed({Value((-10.2)), Value(2.7)}), listed({Value((-9.0)), Value(3.7)}), listed({Value(8.0), Value(3.7)}), listed({Value(9.4), Value(2.7)})}), ({ const Value t62472[] = {listed({Value(88.0), Value(96.0), Value(100.0)})}; call(q2_32428, undefined, t62472, uint32_t(1)); })}; invoke(t62470, NM(280), SITE(38624), t62471, uint32_t(2)); }); });
Value l_32429 = Value(array());
{ double k_32432 = 0.0;
for (; (k_32432 < 14.0); (k_32432 = (k_32432 + 1.0))) {
(void)({ const Value t62474 = l_32429; ({ const Value t62475[] = {listed({Value(((-9.6) + (k_32432 * 1.42))), Value(2.55)})}; invoke(t62474, NM(2), SITE(38625), t62475, uint32_t(1)); }); });
} }
if (less(get(P16_32426, NM(270), SITE(38626)), Value(2.4), 1)) {
for (Walk t62476(l_32429); t62476.next();) { const Value t62477 = listOf(t62476.now()); Value x_32433 = element(t62477, 0.0); Value y_32434 = element(t62477, 1.0);
(void)({ const Value t62478 = P16_32426; ({ const Value t62479[] = {x_32433, y_32434, Value(0.3), ({ const Value t62480 = K_32418; ({ const Value t62481[] = {({ const Value t62482 = K_32418; ({ const Value t62483[] = {({ const Value t62484 = get(K_32418, NM(198), SITE(38627)); ({ const Value t62485[] = {listed({Value(206.0), Value(52.0), Value(44.0)})}; invoke(t62484, NM(302), SITE(38628), t62485, uint32_t(1)); }); }), listed({Value(255.0), Value(96.0), Value(60.0)}), ({ const Value t62486[] = {K_32418}; call(G.eve3_3261, undefined, t62486, uint32_t(1)); })}; invoke(t62482, NM(269), SITE(38629), t62483, uint32_t(3)); }); })}; invoke(t62480, NM(268), SITE(38630), t62481, uint32_t(1)); }); }), Value(false)}; invoke(t62478, NM(267), SITE(38631), t62479, uint32_t(5)); }); });
}
}
(void)({ const Value t62487[] = {K_32418, P16_32426, l_32429, listed({Value(255.0), Value(120.0), Value(70.0)}), ({ const Value t62488[] = {K_32418}; call(G.eve3_3261, undefined, t62488, uint32_t(1)); }), Value(1.1)}; call(G.lampRow_2588, undefined, t62487, uint32_t(6)); });
if (less(({ const Value t62489[] = {K_32418}; call(G.eve3_3261, undefined, t62489, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t62490 = get(K_32418, NM(167), SITE(38632)); invoke(t62490, NM(35), SITE(38633), nullptr, uint32_t(0)); });
(void)({ const Value t62491 = get(K_32418, NM(167), SITE(38634)); ({ const Value t62492[] = {({ const Value t62493 = P16_32426; ({ const Value t62494[] = {Value(0.0)}; invoke(t62493, NM(122), SITE(38635), t62494, uint32_t(1)); }); }), ({ const Value t62495 = P16_32426; ({ const Value t62496[] = {Value((-0.6))}; invoke(t62495, NM(276), SITE(38636), t62496, uint32_t(1)); }); })}; invoke(t62491, NM(207), SITE(38637), t62492, uint32_t(2)); }); });
(void)({ const Value t62497 = get(K_32418, NM(167), SITE(38638)); ({ const Value t62498[] = {Value(1.0), Value(0.16)}; invoke(t62497, NM(182), SITE(38639), t62498, uint32_t(2)); }); });
(void)({ const Value t62499[] = {K_32418, Value(0.0), Value(0.0), Value((13.0 * num(get(P16_32426, NM(270), SITE(38640))))), listed({Value(255.0), Value(150.0), Value(80.0)}), Value((0.5 * num(({ const Value t62500[] = {K_32418}; call(G.eve3_3261, undefined, t62500, uint32_t(1)); }))))}; call(G.glow3_2533, undefined, t62499, uint32_t(6)); });
(void)({ const Value t62501 = get(K_32418, NM(167), SITE(38641)); invoke(t62501, NM(40), SITE(38642), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t62502 = g_32427; set(get(K_32418, NM(167), SITE(38643)), NM(30), t62502, SITE(38644)); t62502; });
}
} }
return undefined;
}
Value w3747(const Call& c) { (void)c;  return Value(f3747(c[0], c[1], c[2])); }
// dress6 105157
Value f3852(Value sc_33290, Value out10_33291, Value S03_33292, Value S110_33293, Value all6_33294, Value bri_33295) { Globals& G = *now_; 
Value w_33296 = get(sc_33290, NM(4), SITE(39470)); Value st4_33297 = get(sc_33290, NM(159), SITE(39471)); Value sd_33298 = get(w_33296, NM(144), SITE(39472)); const Value t64139 = listOf(({ const Value t64138 = ({ Value t64137 = G.ON2_3525; element(t64137, get(get(w_33296, NM(79), SITE(39473)), NM(50), SITE(39474))); }); truthy(t64138) ? t64138 : get(G.ON2_3525, NM(721), SITE(39475)); })); Value green4_33299 = element(t64139, 0.0); Value land2_33300 = get(sc_33290, NM(79), SITE(39476)); Value g_33301 = ({ const Value t64140 = st4_33297; ({ const Value t64141[] = {Value(9.0), add(S03_33292, Value(50.0))}; invoke(t64140, NM(1707), SITE(39477), t64141, uint32_t(2)); }); }); Value look7_33302 = ({ Value t64143 = (less(get(sc_33290, NM(363), SITE(39478)), Value(0.25), 1) ? TX(2192) : TX(2)); add(t64143, ({ const Value t64142 = get(st4_33297, NM(1387), SITE(39479)); truthy(t64142) ? t64142 : TX(2); })); }); double thin2_33303 = (equal(get(get(w_33296, NM(79), SITE(39482)), NM(50), SITE(39483)), TX(35)) ? 0.8 : (equal(get(get(w_33296, NM(79), SITE(39480)), NM(50), SITE(39481)), TX(80)) ? 0.5 : 1.0)); bool sand__33304 = (equal(get(get(w_33296, NM(79), SITE(39484)), NM(50), SITE(39485)), TX(35)) && !truthy(get(sc_33290, NM(356), SITE(39486)))); double near13_33305 = (((equal(get(get(w_33296, NM(79), SITE(39487)), NM(50), SITE(39488)), TX(97)) || equal(get(get(w_33296, NM(79), SITE(39489)), NM(50), SITE(39490)), TX(164))) || sand__33304) ? 0.72 : 1.0);
for (Walk t64144(bri_33295); t64144.next();) { Value b_33306 = t64144.now();
{
const Value t64148 = listOf(({ const Value t64145 = w_33296; ({ const Value t64146[] = {Value((num(({ Value t64147 = get(b_33306, NM(78), SITE(39491)); add(t64147, get(b_33306, NM(76), SITE(39492))); })) / 2.0))}; invoke(t64145, NM(432), SITE(39493), t64146, uint32_t(1)); }); })); Value wa_33307 = element(t64148, 0.0); Value wb_33308 = element(t64148, 1.0); Value wt_33309 = element(t64148, 2.0); Value wash__33310 = (less(wt_33309, Value(0.5), 0) ? wa_33307 : wb_33308); bool hill__33311 = (equal(get(get(w_33296, NM(79), SITE(39494)), NM(50), SITE(39495)), TX(97)) && !!truthy(get(element(get(land2_33300, NM(405), SITE(39496)), wash__33310), NM(1593), SITE(39497))));
if (truthy(({ const Value t64151 = ({ const Value t64150 = ({ const Value t64149 = get(b_33306, NM(404), SITE(39498)); truthy(t64149) ? t64149 : Value(less(get(b_33306, NM(485), SITE(39499)), Value(7.0), 0)); }); truthy(t64150) ? t64150 : Value(less(S110_33293, Value((num(get(b_33306, NM(78), SITE(39500))) - 150.0)), 0)); }); truthy(t64151) ? t64151 : Value(less(S03_33292, add(get(b_33306, NM(76), SITE(39501)), Value(150.0)), 1)); }))) {
continue;
}
{ Box* j_33312 = box(Value(0.0)); double d_33313 = 5.0;
for (bool t64153 = false;; t64153 = true) { if (t64153) { j_33312 = box(j_33312->v); (j_33312->v = Value((num(j_33312->v) + 1.0)));
(void)(d_33313 = ({ double t64152 = d_33313; (t64152 + ((5.0 + (d_33313 * 0.05)) * near13_33305)); }));
 } if (!(d_33313 < 330.0)) break;
for (Walk t64154(listed({Value((-1.0)), Value(1.0)})); t64154.next();) { Value side7_33314 = t64154.now();
{
double G17_33315 = ((5.0 + (d_33313 * 0.045)) * near13_33305);
{ Box* i_33316 = box(Value(std::ceil((num(S03_33292) / G17_33315))));
for (bool t64155 = false;; t64155 = true) { if (t64155) { i_33316 = box(i_33316->v); (i_33316->v = Value((num(i_33316->v) + 1.0)));
 } if (!less(Value((num(i_33316->v) * G17_33315)), S110_33293, 0)) break;
{
if (less(({ const Value t64156 = get(out10_33291, NM(1708), SITE(39502)); truthy(t64156) ? t64156 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
Value r_33317 = Value(function(w3853, "r", 1, {sd_33298, Value(reinterpret_cast<uint64_t>(i_33316), 0), Value(reinterpret_cast<uint64_t>(j_33312), 0), side7_33314}, 2)); double X_33318 = ({ double t64158 = (num(S110_33293) - 0.01); Jmin(t64158, (num(({ Value t64157 = i_33316->v; add(t64157, Value((0.9 * num(f3853(Value(0.0), sd_33298, i_33316, j_33312, side7_33314))))); })) * G17_33315)); }); double D10_33319 = ({ double t64159 = d_33313; (t64159 * (1.0 + (0.1 * (num(f3853(Value(1.0), sd_33298, i_33316, j_33312, side7_33314)) - 0.5)))); }); double z_33320 = ((less(side7_33314, Value(0.0), 0) ? 36.0 : 49.0) + D10_33319); Value own__33321 = ({ const Value t64160 = land2_33300; ({ const Value t64161[] = {Value(X_33318), Value(z_33320), side7_33314}; invoke(t64160, NM(338), SITE(39503), t64161, uint32_t(3)); }); });
if ((less(own__33321, Value(1.5), 0) && (((near13_33305 == 1.0) || (D10_33319 > 45.0)) || ({ double t64163 = std::fabs((X_33318 - (num(({ Value t64162 = get(b_33306, NM(78), SITE(39504)); add(t64162, get(b_33306, NM(76), SITE(39505))); })) / 2.0))); (t64163 > ((num(get(b_33306, NM(59), SITE(39506))) / 2.0) + 40.0)); })))) {
continue;
}
Value p_33322 = ({ const Value t64164 = sc_33290; ({ const Value t64165[] = {Value(X_33318), out10_33291}; invoke(t64164, NM(200), SITE(39507), t64165, uint32_t(2)); }); }); Value edge5_33323 = (less(side7_33314, Value(0.0), 0) ? get(p_33322, NM(1700), SITE(39508)) : get(p_33322, NM(1701), SITE(39509))); Value o_33324 = add(edge5_33323, Value(D10_33319));
if (((((X_33318 > (num(get(b_33306, NM(78), SITE(39510))) - 2.0)) && less(Value(X_33318), add(get(b_33306, NM(76), SITE(39511)), Value(2.0)), 0)) && (D10_33319 < 4.0)) || ((D10_33319 < 13.0) && ({ Value t64166 = f3853(Value(8.0), sd_33298, i_33316, j_33312, side7_33314); less(t64166, Value(((equal(get(get(w_33296, NM(79), SITE(39512)), NM(50), SITE(39513)), TX(97)) || equal(get(get(w_33296, NM(79), SITE(39514)), NM(50), SITE(39515)), TX(164))) ? 0.4 : 0.75)), 0); })))) {
continue;
}
Value h4_33325 = ({ const Value t64167 = sc_33290; ({ const Value t64168[] = {p_33322, side7_33314, o_33324, Value(X_33318)}; invoke(t64167, NM(1206), SITE(39516), t64168, uint32_t(4)); }); }); Value v_33326 = ((near13_33305 == 1.0) ? own__33321 : Value(Jmax(num(own__33321), ((D10_33319 < 45.0) ? ((num(get(p_33322, NM(227), SITE(39517))) - num(h4_33325)) - 1.0) : 0.0))));
if ((less(v_33326, Value(1.5), 0) || !equal(({ const Value t64169 = sc_33290; ({ const Value t64170[] = {Value(X_33318), ({ const Value t64171 = sc_33290; ({ const Value t64172[] = {p_33322, Value((num(side7_33314) * num(o_33324)))}; invoke(t64171, NM(1709), SITE(39518), t64172, uint32_t(2)); }); }), h4_33325}; invoke(t64169, NM(1511), SITE(39519), t64170, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_33327 = (num(({ const Value t64173 = sc_33290; ({ const Value t64174[] = {({ const Value t64175 = sc_33290; ({ const Value t64176[] = {Value((X_33318 + 3.0)), out10_33291}; invoke(t64175, NM(200), SITE(39520), t64176, uint32_t(2)); }); }), side7_33314, o_33324, Value((X_33318 + 3.0))}; invoke(t64173, NM(1206), SITE(39521), t64174, uint32_t(4)); }); })) - num(h4_33325)); double hd_33328 = (num(({ const Value t64177 = sc_33290; ({ const Value t64178[] = {p_33322, side7_33314, add(o_33324, Value(3.0)), Value(X_33318)}; invoke(t64177, NM(1206), SITE(39522), t64178, uint32_t(4)); }); })) - num(h4_33325)); double steep3_33329 = (Jhypot(hx7_33327, hd_33328) / 3.0); double deep__33330 = ({ double t64180 = (num(get(b_33306, NM(485), SITE(39523))) - num(v_33326)); Jmax(t64180, (num(h4_33325) - ({ Value t64179 = get(p_33322, NM(227), SITE(39524)); (num(t64179) - num(get(b_33306, NM(485), SITE(39525)))); }))); }); Value foot8_33331 = ({ const Value t64181[] = {v_33326, Value((num(get(b_33306, NM(485), SITE(39526))) * 0.5)), Value((num(get(b_33306, NM(485), SITE(39527))) * 0.9))}; call(G.ease_259, undefined, t64181, uint32_t(3)); }); Value fan3_33332 = (((steep3_33329 > 0.45) && (steep3_33329 < 0.95)) ? ({ const Value t64182 = sc_33290; ({ const Value t64183[] = {Value(X_33318), Value(z_33320), side7_33314, v_33326}; invoke(t64182, NM(215), SITE(39528), t64183, uint32_t(4)); }); }) : Value(0.0)); bool wall5_33333 = (steep3_33329 > 0.75); bool hollow_33334 = ((wall5_33333 && (steep3_33329 < 1.7)) && ({ Value t64193 = add(h4_33325, Value(1.2)); less(t64193, Value((0.5 * num(({ Value t64192 = ({ const Value t64184 = sc_33290; ({ const Value t64185[] = {({ const Value t64186 = sc_33290; ({ const Value t64187[] = {Value((X_33318 + 7.0)), out10_33291}; invoke(t64186, NM(200), SITE(39529), t64187, uint32_t(2)); }); }), side7_33314, o_33324, Value((X_33318 + 7.0))}; invoke(t64184, NM(1206), SITE(39530), t64185, uint32_t(4)); }); }); add(t64192, ({ const Value t64188 = sc_33290; ({ const Value t64189[] = {({ const Value t64190 = sc_33290; ({ const Value t64191[] = {Value((X_33318 - 7.0)), out10_33291}; invoke(t64190, NM(200), SITE(39531), t64191, uint32_t(2)); }); }), side7_33314, o_33324, Value((X_33318 - 7.0))}; invoke(t64188, NM(1206), SITE(39532), t64189, uint32_t(4)); }); })); })))), 0); })); bool humid_33335 = (equal(get(get(w_33296, NM(79), SITE(39533)), NM(50), SITE(39534)), TX(97)) || equal(get(get(w_33296, NM(79), SITE(39535)), NM(50), SITE(39536)), TX(164))); Value at__33336 = (humid_33335 ? f3899(land2_33300, b_33306, z_33320, side7_33314) : ({ double t64197 = (num(({ Value t64194 = get(b_33306, NM(78), SITE(39537)); add(t64194, get(b_33306, NM(76), SITE(39538))); })) / 2.0); add(Value(t64197), ({ const Value t64195 = land2_33300; ({ const Value t64196[] = {b_33306, Value(z_33320), side7_33314}; invoke(t64195, NM(621), SITE(39539), t64196, uint32_t(3)); }); })); })); double brook_33337 = (equal(at__33336, null) ? 99.0 : std::fabs((X_33318 - num(at__33336))));
if ((brook_33337 < 9.0)) {
continue;
}
double patch6_33338 = (0.55 + (0.75 * num(({ const Value t64198[] = {sd_33298, Value(1660.0), Value((X_33318 / 21.0)), Value((z_33320 / 17.0))}; call(G.noise2_262, undefined, t64198, uint32_t(4)); })))); double wood4_33339 = ((equal(get(get(w_33296, NM(79), SITE(39540)), NM(50), SITE(39541)), TX(43)) || equal(get(get(w_33296, NM(79), SITE(39542)), NM(50), SITE(39543)), TX(36))) ? ({ double t64201 = (1.0 - num(({ const Value t64199[] = {Value(steep3_33329), Value(0.85), Value(1.1)}; call(G.ease_259, undefined, t64199, uint32_t(3)); }))); (t64201 * num(({ const Value t64200[] = {v_33326, Value(5.0), Value(16.0)}; call(G.ease_259, undefined, t64200, uint32_t(3)); }))); }) : 0.0); double roof5_33340 = ((humid_33335 && (d_33313 < 300.0)) ? ({ double t64209 = ({ double t64207 = ({ double t64205 = ({ Value t64204 = ({ const Value t64202[] = {v_33326, Value(2.0), Value(7.0)}; call(G.ease_259, undefined, t64202, uint32_t(3)); }); (num(t64204) * num(({ const Value t64203[] = {Value(steep3_33329), Value(0.16), Value(0.36)}; call(G.ease_259, undefined, t64203, uint32_t(3)); }))); }); Jmax(t64205, ((D10_33319 < 185.0) ? f3809(sc_33290, Value(X_33318), Value(z_33320), Value(D10_33319), Value(steep3_33329)) : 0.0)); }); (t64207 * (1.0 - num(({ const Value t64206[] = {Value(steep3_33329), Value(2.5), Value(3.2)}; call(G.ease_259, undefined, t64206, uint32_t(3)); })))); }); (t64209 * num(({ const Value t64208[] = {Value(deep__33330), Value(2.5), Value(5.5)}; call(G.ease_259, undefined, t64208, uint32_t(3)); }))); }) : 0.0); double pStone_33341 = ({ double t64219 = (({ double t64215 = ((roof5_33340 > 0.3) ? (0.12 * (1.0 - num(({ const Value t64210[] = {Value(deep__33330), Value(5.0), Value(9.0)}; call(G.ease_259, undefined, t64210, uint32_t(3)); })))) : 1.0); (t64215 * ({ double t64214 = (0.05 + ({ double t64212 = (0.4 * num(foot8_33331)); (t64212 * num(({ const Value t64211[] = {Value(steep3_33329), Value(0.12), Value(0.5)}; call(G.ease_259, undefined, t64211, uint32_t(3)); }))); })); (t64214 + ({ double t64213 = (1.1 * num(fan3_33332)); (t64213 * (0.4 + (0.6 * num(foot8_33331)))); })); })); }) * patch6_33338); (t64219 + ((equal(get(get(w_33296, NM(79), SITE(39546)), NM(50), SITE(39547)), TX(43)) && (steep3_33329 < 0.4)) ? ({ double t64218 = (0.55 * num(({ const Value t64216[] = {v_33326, Value((num(get(b_33306, NM(485), SITE(39544))) * 0.7)), Value((num(get(b_33306, NM(485), SITE(39545))) * 0.92))}; call(G.ease_259, undefined, t64216, uint32_t(3)); }))); (t64218 * (1.0 - num(({ const Value t64217[] = {Value(brook_33337), Value(14.0), Value(34.0)}; call(G.ease_259, undefined, t64217, uint32_t(3)); })))); }) : 0.0)); }); double pGreen_33342 = (!truthy(green4_33299) ? 0.0 : ((roof5_33340 > 0.3) ? (((0.94 * roof5_33340) * num((hill__33311 ? ({ const Value t64220[] = {Value(0.66), Value(0.2), ({ const Value t64221[] = {Value(steep3_33329), Value(0.65), Value(1.25)}; call(G.ease_259, undefined, t64221, uint32_t(3)); })}; call(G.mix3_257, undefined, t64220, uint32_t(3)); }) : Value(1.0)))) - pStone_33341) : (wall5_33333 ? ((hollow_33334 || (humid_33335 && (steep3_33329 < 1.25))) ? ((humid_33335 ? 0.7 : 0.4) * thin2_33303) : 0.0) : ({ double t64227 = ((thin2_33303 * (0.85 + (0.5 * wood4_33339))) * (1.25 - num(({ const Value t64222[] = {Value((steep3_33329 * 0.42))}; call(G.clamp4_256, undefined, t64222, uint32_t(1)); })))); (t64227 * num(({ const Value t64223[] = {({ Value t64226 = ({ const Value t64224[] = {sd_33298, Value(1661.0), Value((X_33318 / 26.0)), Value((z_33320 / 22.0))}; call(G.noise2_262, undefined, t64224, uint32_t(4)); }); add(t64226, Value((0.5 * num(({ const Value t64225[] = {sd_33298, Value(1662.0), Value((X_33318 / 9.0)), Value((z_33320 / 8.0))}; call(G.noise2_262, undefined, t64225, uint32_t(4)); }))))); }), Value((-0.15)), Value(0.75)}; call(G.ease_259, undefined, t64223, uint32_t(3)); }))); })))); Value q2_33343 = f3853(Value(2.0), sd_33298, i_33316, j_33312, side7_33314);
Value name_33344 = undefined; Value high4_33345 = undefined;
if (sand__33304) {
{
bool edge__33373 = ((less(v_33326, Value((num(get(b_33306, NM(485), SITE(39548))) * 0.72)), 1) && (steep3_33329 < 0.45)) && ({ double t64233 = ({ Value t64232 = ({ const Value t64228 = land2_33300; ({ const Value t64229[] = {Value((X_33318 - 8.0)), Value(z_33320), side7_33314}; invoke(t64228, NM(338), SITE(39549), t64229, uint32_t(3)); }); }); Jmin(num(t64232), num(({ const Value t64230 = land2_33300; ({ const Value t64231[] = {Value((X_33318 + 8.0)), Value(z_33320), side7_33314}; invoke(t64230, NM(338), SITE(39550), t64231, uint32_t(3)); }); }))); }); (t64233 < (num(own__33321) - 1.6)); })); bool slope__33374 = (((steep3_33329 >= 0.3) && (steep3_33329 < 1.0)) && less(v_33326, Value(1.5), 1));
if (((D10_33319 > 6.0) && (edge__33373 ? less(q2_33343, Value((0.92 * num(({ const Value t64234[] = {Value(patch6_33338), Value(0.05), Value(0.6)}; call(G.ease_259, undefined, t64234, uint32_t(3)); })))), 0) : (slope__33374 && less(q2_33343, Value(0.72), 0))))) {
{
Value m__33375 = ({ const Value t64235 = element(G.WASH2_3526, wash__33310); truthy(t64235) ? t64235 : get(G.WASH2_3526, NM(1710), SITE(39551)); });
(void)(name_33344 = ({ const Value t64236[] = {(edge__33373 ? element(m__33375, 0.0) : element(m__33375, 1.0)), f3853(Value(4.0), sd_33298, i_33316, j_33312, side7_33314)}; call(G.pickOf4_3527, undefined, t64236, uint32_t(2)); }));
(void)(high4_33345 = (edge__33373 ? Value((2.1 + (2.0 * num(f3853(Value(5.0), sd_33298, i_33316, j_33312, side7_33314))))) : add(Value(1.1), f3853(Value(5.0), sd_33298, i_33316, j_33312, side7_33314))));
}
} else {
if (!less(q2_33343, Value((1.0 - (pStone_33341 * ((steep3_33329 < 0.15) ? 0.15 : 0.55)))), 1)) {
continue;
}
}
}
}
if (((sand__33304 && !truthy(name_33344)) || (!sand__33304 && less(q2_33343, Value(pStone_33341), 0)))) {
{
if (((D10_33319 < 170.0) && (steep3_33329 < 0.95))) {
{ Box* m3_33376 = box(Value(0.0)); double M7_33377 = (less(f3853(Value(9.0), sd_33298, i_33316, j_33312, side7_33314), Value(0.4), 0) ? (2.0 + double(i32((num(f3853(Value(31.0), sd_33298, i_33316, j_33312, side7_33314)) * 2.0)) | i32(0.0))) : 1.0);
for (bool t64237 = false;; t64237 = true) { if (t64237) { m3_33376 = box(m3_33376->v); (m3_33376->v = Value((num(m3_33376->v) + 1.0)));
 } if (!less(m3_33376->v, Value(M7_33377), 0)) break;
(void)({ double t64240 = ({ double t64239 = ({ double t64238 = (sand__33304 ? (0.5 + (1.3 * Jpow(num(f3853(Value(3.0), sd_33298, i_33316, j_33312, side7_33314)), 3.0))) : (0.6 + (2.6 * Jpow(num(f3853(Value(3.0), sd_33298, i_33316, j_33312, side7_33314)), 4.0)))); (t64238 * (1.0 + ((0.5 * num(fan3_33332)) * num(foot8_33331)))); }); (t64239 * (truthy(m3_33376->v) ? 0.55 : 1.0)); }); Value t64241 = (truthy(m3_33376->v) ? Value(function(w3854, "", 1, {r_33317, Value(reinterpret_cast<uint64_t>(m3_33376), 0), sd_33298, Value(reinterpret_cast<uint64_t>(i_33316), 0), Value(reinterpret_cast<uint64_t>(j_33312), 0), side7_33314}, 2)) : r_33317); f3841(sc_33290, out10_33291, p_33322, side7_33314, o_33324, X_33318, z_33320, h4_33325, Value((hx7_33327 / 3.0)), Value((hd_33328 / 3.0)), t64240, null, t64241, num(m3_33376->v)); });
} }
}
continue;
}
}
if ((!sand__33304 && less(q2_33343, Value((pStone_33341 + pGreen_33342)), 3))) {
continue;
}
Value o__33346 = (sand__33304 ? made(SHAPE(601), {name_33344, high4_33345}) : ((roof5_33340 > 0.3) ? (less(f3853(Value(4.0), sd_33298, i_33316, j_33312, side7_33314), Value(0.93), 0) ? made(SHAPE(601), {({ const Value t64242[] = {({ const Value t64243[] = {sc_33290, Value(X_33318), Value(z_33320), f3853(Value(12.0), sd_33298, i_33316, j_33312, side7_33314), ({ Value t64244 = G.CROWNS_3528; element(t64244, (hill__33311 ? TX(1183) : get(get(w_33296, NM(79), SITE(39552)), NM(50), SITE(39553)))); })}; call(G.kindAt2_3537, undefined, t64243, uint32_t(5)); }), ({ const Value t64245[] = {Value(D10_33319), Value((num(get(p_33322, NM(227), SITE(39554))) - num(h4_33325)))}; call(G.stood_3535, undefined, t64245, uint32_t(2)); }), ({ Value t64246 = G.LOW8_3531; element(t64246, (hill__33311 ? TX(1183) : get(get(w_33296, NM(79), SITE(39555)), NM(50), SITE(39556)))); }), Value(D10_33319), Value((num(get(p_33322, NM(227), SITE(39557))) - num(h4_33325)))}; call(G.young_3536, undefined, t64242, uint32_t(5)); }), Value(0.0)}) : null) : (truthy(({ const bool t64249 = ((steep3_33329 < 1.7) && less(f3853(Value(4.0), sd_33298, i_33316, j_33312, side7_33314), Value(((0.34 + (0.3 * wood4_33339)) * thin2_33303)), 0)); !t64249 ? Value(t64249) : g_33301; })) ? ({ const Value t64247[] = {({ double t64248 = (num(i_33316->v) * 17.0); add(Value(t64248), j_33312->v); })}; call(g_33301, undefined, t64247, uint32_t(1)); }) : null)));
double sunk_33347 = 0.0;
if ((humid_33335 && !truthy(({ const Value t64251 = ({ const Value t64250 = o__33346; !truthy(t64250) ? t64250 : get(o__33346, NM(65), SITE(39558)); }); !truthy(t64251) ? t64251 : Value((D10_33319 > ((roof5_33340 > 0.3) ? 9.0 : 13.0))); })))) {
{
if ((((steep3_33329 > 1.6) || (deep__33330 < 3.0)) || ((D10_33319 < 9.0) && less(h4_33325, Value((num(get(p_33322, NM(227), SITE(39559))) - 1.5)), 1)))) {
continue;
}
(void)(name_33344 = ({ Value t64252 = G.LOW8_3531; element(t64252, (hill__33311 ? TX(1183) : get(get(w_33296, NM(79), SITE(39560)), NM(50), SITE(39561)))); }));
(void)(sunk_33347 = 0.16);
(void)(high4_33345 = Value(((2.0 + (1.7 * num(f3853(Value(5.0), sd_33298, i_33316, j_33312, side7_33314)))) * ((D10_33319 < 9.0) ? 0.7 : 1.0))));
}
} else {
if (truthy(({ const Value t64254 = ({ const Value t64253 = o__33346; !truthy(t64253) ? t64253 : get(o__33346, NM(65), SITE(39562)); }); !truthy(t64254) ? t64254 : Value((D10_33319 > (sand__33304 ? 6.0 : ((roof5_33340 > 0.3) ? 9.0 : 13.0)))); }))) {
{
(void)(name_33344 = get(o__33346, NM(65), SITE(39563)));
(void)(high4_33345 = (sand__33304 ? high4_33345 : ((roof5_33340 > 0.3) ? ({ const Value t64255[] = {name_33344, f3853(Value(5.0), sd_33298, i_33316, j_33312, side7_33314), Value(steep3_33329), ({ const Value t64256[] = {Value(D10_33319), Value((num(get(p_33322, NM(227), SITE(39564))) - num(h4_33325)))}; call(G.stood_3535, undefined, t64256, uint32_t(2)); })}; call(G.grown2_3533, undefined, t64255, uint32_t(4)); }) : Value(({ Value t64257 = get(o__33346, NM(460), SITE(39565)); (num(t64257) * ((0.45 + (0.1 * wood4_33339)) + (0.35 * num(f3853(Value(5.0), sd_33298, i_33316, j_33312, side7_33314))))); })))));
}
} else {
{
if ((D10_33319 < 190.0)) {
{ Box* m3_33379 = box(Value(0.0)); double M7_33380 = (1.0 + double(i32((num(f3853(Value(9.0), sd_33298, i_33316, j_33312, side7_33314)) * 3.4)) | i32(0.0)));
for (bool t64258 = false;; t64258 = true) { if (t64258) { m3_33379 = box(m3_33379->v); (m3_33379->v = Value((num(m3_33379->v) + 1.0)));
 } if (!less(m3_33379->v, Value(M7_33380), 0)) break;
(void)({ double t64261 = ({ double t64260 = (num(((D10_33319 < 25.0) ? add(Value(0.7), f3853(Value(3.0), sd_33298, i_33316, j_33312, side7_33314)) : Value((1.0 + ({ double t64259 = (2.0 * num(f3853(Value(3.0), sd_33298, i_33316, j_33312, side7_33314))); (t64259 * num(f3853(Value(3.0), sd_33298, i_33316, j_33312, side7_33314))); }))))) * ((thin2_33303 < 1.0) ? 0.5 : 1.0)); (t64260 * (truthy(m3_33379->v) ? (0.5 + (0.4 * num(f3853(add(Value(32.0), m3_33379->v), sd_33298, i_33316, j_33312, side7_33314)))) : 1.0)); }); Value t64262 = (truthy(m3_33379->v) ? Value(function(w3855, "", 1, {r_33317, Value(reinterpret_cast<uint64_t>(m3_33379), 0), sd_33298, Value(reinterpret_cast<uint64_t>(i_33316), 0), Value(reinterpret_cast<uint64_t>(j_33312), 0), side7_33314}, 2)) : r_33317); f3841(sc_33290, out10_33291, p_33322, side7_33314, o_33324, X_33318, z_33320, h4_33325, Value((hx7_33327 / 3.0)), Value((hd_33328 / 3.0)), t64261, green4_33299, t64262, num(m3_33379->v)); });
} }
}
continue;
}
}
}
if (((roof5_33340 > 0.3) && less(({ const Value t64263[] = {Value(D10_33319), Value((num(get(p_33322, NM(227), SITE(39566))) - num(h4_33325)))}; call(G.stood_3535, undefined, t64263, uint32_t(2)); }), Value(30.0), 0))) {
{ Box* m3_33382 = box(Value(1.0));
for (bool t64264 = false;; t64264 = true) { if (t64264) { m3_33382 = box(m3_33382->v); (m3_33382->v = Value((num(m3_33382->v) + 1.0)));
 } if (!less(m3_33382->v, Value(3.0), 0)) break;
{
Value X2_33383 = ({ const Value t64265[] = {Value((X_33318 + (((num(f3853(add(Value(20.0), m3_33382->v), sd_33298, i_33316, j_33312, side7_33314)) - 0.5) * 1.7) * G17_33315))), S03_33292, Value((num(S110_33293) - 0.01))}; call(G.clamp4_256, undefined, t64265, uint32_t(3)); }); Value o2_33384 = add(o_33324, Value((((num(f3853(add(Value(24.0), m3_33382->v), sd_33298, i_33316, j_33312, side7_33314)) - 0.5) * 1.5) * G17_33315)));
if ((less(o2_33384, add(edge5_33323, Value(3.5)), 0) || ((less(X2_33383, Value((num(get(b_33306, NM(78), SITE(39567))) - 1.5)), 1) && less(X2_33383, add(get(b_33306, NM(76), SITE(39568)), Value(1.5)), 0)) && less(o2_33384, add(edge5_33323, Value(6.0)), 0)))) {
continue;
}
Value p2_33385 = ({ const Value t64266 = sc_33290; ({ const Value t64267[] = {X2_33383, out10_33291}; invoke(t64266, NM(200), SITE(39569), t64267, uint32_t(2)); }); }); Value h22_33386 = ({ const Value t64268 = sc_33290; ({ const Value t64269[] = {p2_33385, side7_33314, o2_33384, X2_33383}; invoke(t64268, NM(1711), SITE(39570), t64269, uint32_t(4)); }); });
if (((!equal(h22_33386, null) && equal(({ const Value t64270 = sc_33290; ({ const Value t64271[] = {X2_33383, ({ const Value t64272 = sc_33290; ({ const Value t64273[] = {p2_33385, Value((num(side7_33314) * num(o2_33384)))}; invoke(t64272, NM(1709), SITE(39571), t64273, uint32_t(2)); }); }), h22_33386}; invoke(t64270, NM(1511), SITE(39572), t64271, uint32_t(3)); }); }), null)) && (std::fabs((num(h22_33386) - num(h4_33325))) < 9.0))) {
(void)({ Value t64277 = name_33344; double t64278 = ({ Value t64274 = high4_33345; (num(t64274) * (0.75 + (0.5 * num(f3853(add(Value(28.0), m3_33382->v), sd_33298, i_33316, j_33312, side7_33314))))); }); Value t64279 = ({ const Value t64275[] = {name_33344, Value(D10_33319)}; call(G.below2_3534, undefined, t64275, uint32_t(2)); }); Value t64280 = Value(function(w3856, "", 1, {r_33317, Value(reinterpret_cast<uint64_t>(m3_33382), 0), sd_33298, Value(reinterpret_cast<uint64_t>(i_33316), 0), Value(reinterpret_cast<uint64_t>(j_33312), 0), side7_33314}, 2)); f3868(out10_33291, all6_33294, st4_33297, p2_33385, side7_33314, o2_33384, X2_33383, h22_33386, hx7_33327, hd_33328, t64277, t64278, t64279, t64280, num(({ Value t64276 = i_33316->v; add(t64276, m3_33382->v); })), look7_33302, undefined, undefined); });
}
}
} }
}
Value c2_33348 = ({ const Value t64281 = st4_33297; ({ const Value t64282[] = {name_33344, Value(std::floor((num(f3853(Value(6.0), sd_33298, i_33316, j_33312, side7_33314)) * 4.0))), Value(double(i32(num(i_33316->v)) & i32(1.0))), look7_33302}; invoke(t64281, NM(296), SITE(39573), t64282, uint32_t(4)); }); });
Value hb_33349 = ({ const Value t64283 = sc_33290; ({ const Value t64284[] = {p_33322, side7_33314, o_33324, Value(X_33318)}; invoke(t64283, NM(1711), SITE(39574), t64284, uint32_t(4)); }); });
if ((!truthy(c2_33348) || equal(hb_33349, null))) {
continue;
}
double half6_33350 = ({ double t64285 = (num(high4_33345) * 0.5); (t64285 / num(get(c2_33348, NM(204), SITE(39575)))); }); Value lb_33351 = ({ const Value t64286[] = {p_33322, Value((num(side7_33314) * num(o_33324)))}; call(G.bow2_3494, undefined, t64286, uint32_t(2)); }); Value x_33352 = ({ Value t64287 = get(p_33322, NM(7), SITE(39576)); add(t64287, Value((num(get(p_33322, NM(167), SITE(39577))) * num(lb_33351)))); }); double y02_33353 = ({ double t64295 = (({ double t64289 = (num(hb_33349) - num(get(out10_33291, NM(8), SITE(39578)))); (t64289 - ({ double t64288 = (num(high4_33345) * 0.06); (t64288 / num(get(c2_33348, NM(204), SITE(39579)))); })); }) - 0.15); (t64295 - (truthy(({ const double t64294 = sunk_33347; truthy(t64294) ? Value(t64294) : Value((roof5_33340 > 0.3)); })) ? ({ Value t64293 = ({ const double t64292 = sunk_33347; truthy(t64292) ? Value(t64292) : ({ const Value t64290[] = {name_33344, ({ const Value t64291[] = {Value(D10_33319), Value((num(get(p_33322, NM(227), SITE(39580))) - num(h4_33325)))}; call(G.stood_3535, undefined, t64291, uint32_t(2)); })}; call(G.below2_3534, undefined, t64290, uint32_t(2)); }); }); (num(t64293) * num(high4_33345)); }) : ((Jmin(0.45, (steep3_33329 * 0.3)) * half6_33350) + (sand__33304 ? 0.2 : 0.0)))); }); double y12_33354 = (y02_33353 + ({ Value t64296 = high4_33345; (num(t64296) / num(get(c2_33348, NM(204), SITE(39581)))); })); Value zq_33355 = ({ Value t64297 = get(p_33322, NM(146), SITE(39582)); add(t64297, Value((num(get(p_33322, NM(153), SITE(39583))) * num(lb_33351)))); }); bool f3_33356 = less(f3853(Value(7.0), sd_33298, i_33316, j_33312, side7_33314), Value(0.5), 0); Value u0_33357 = add(get(c2_33348, NM(573), SITE(39584)), Value((f3_33356 ? 0.001 : 0.124))); Value u1_33358 = add(get(c2_33348, NM(573), SITE(39585)), Value((f3_33356 ? 0.124 : 0.001))); Value v0_33359 = add(get(c2_33348, NM(194), SITE(39586)), Value(0.124)); Value v1_33360 = add(get(c2_33348, NM(194), SITE(39587)), Value(0.001)); double ec_33361 = ({ double t64300 = ({ Value t64298 = get(p_33322, NM(167), SITE(39588)); (num(t64298) * G.COS_3520); }); (t64300 - ({ double t64299 = (num(side7_33314) * num(get(p_33322, NM(153), SITE(39589)))); (t64299 * G.SIN_3521); })); }); double en_33362 = ({ double t64303 = ({ Value t64301 = get(p_33322, NM(153), SITE(39590)); (num(t64301) * G.COS_3520); }); (t64303 + ({ double t64302 = (num(side7_33314) * num(get(p_33322, NM(167), SITE(39591)))); (t64302 * G.SIN_3521); })); }); double tl_33363 = (truthy(({ const double t64305 = sunk_33347; truthy(t64305) ? Value(t64305) : Value((roof5_33340 > 0.3)); })) ? ({ const double t64304 = Jhypot(hx7_33327, hd_33328); truthy(t64304) ? t64304 : 1.0; }) : 1.0); double kc_33364 = (({ double t64306 = ((num(side7_33314) * num(get(p_33322, NM(167), SITE(39592)))) * hx7_33327); (t64306 - (num(get(p_33322, NM(153), SITE(39593))) * hd_33328)); }) / tl_33363); double kn_33365 = (({ double t64307 = ((num(side7_33314) * num(get(p_33322, NM(153), SITE(39594)))) * hx7_33327); (t64307 + (num(get(p_33322, NM(167), SITE(39595))) * hd_33328)); }) / tl_33363); double ks_33366 = (truthy(({ const double t64308 = sunk_33347; truthy(t64308) ? Value(t64308) : Value((roof5_33340 > 0.3)); })) ? ((((kc_33364 * ec_33361) + (kn_33365 * en_33362)) < 0.0) ? (-0.8) : 0.8) : 0.0); double kl_33367 = Jhypot((ec_33361 + (ks_33366 * kc_33364)), (en_33362 + (ks_33366 * kn_33365))); double tc_33368 = ((ec_33361 + (ks_33366 * kc_33364)) / kl_33367); double tn_33369 = ((en_33362 + (ks_33366 * kn_33365)) / kl_33367); Value A3_33370 = listed({Value((num(x_33352) - (tc_33368 * half6_33350))), Value(y02_33353), Value((num(zq_33355) - (tn_33369 * half6_33350)))}); Value B13_33371 = listed({add(x_33352, Value((tc_33368 * half6_33350))), Value(y02_33353), add(zq_33355, Value((tn_33369 * half6_33350)))});
(void)({ const Value t64310 = add(({ const Value t64309 = get(out10_33291, NM(1708), SITE(39596)); truthy(t64309) ? t64309 : Value(0.0); }), Value(1.0)); set(out10_33291, NM(1708), t64310, SITE(39597)); t64310; });
(void)({ const Value t64311 = all6_33294; ({ const Value t64312[] = {listed({Value(X_33318), ({ Arr* t64313 = array(24); spread(t64313, A3_33370); t64313->push(u0_33357); t64313->push(v0_33359); spread(t64313, B13_33371); t64313->push(u1_33358); t64313->push(v0_33359); t64313->push(element(B13_33371, 0.0)); t64313->push(Value(y12_33354)); t64313->push(element(B13_33371, 2.0)); t64313->push(u1_33358); t64313->push(v1_33360); spread(t64313, A3_33370); t64313->push(u0_33357); t64313->push(v0_33359); t64313->push(element(B13_33371, 0.0)); t64313->push(Value(y12_33354)); t64313->push(element(B13_33371, 2.0)); t64313->push(u1_33358); t64313->push(v1_33360); t64313->push(element(A3_33370, 0.0)); t64313->push(Value(y12_33354)); t64313->push(element(A3_33370, 2.0)); t64313->push(u0_33357); t64313->push(v1_33360); Value{t64313}; })})}; invoke(t64311, NM(2), SITE(39598), t64312, uint32_t(1)); }); });
}
} }
}
}
} }
}
}
return undefined;
}
// F7 105330
Value f3887(Value s2_33611, Value C6_33607, Value sc_33598, Value out10_33602) { 
Value p_33612 = ({ const Value t64708 = C6_33607; ({ const Value t64709[] = {s2_33611}; invoke(t64708, NM(203), SITE(39844), t64709, uint32_t(1)); }); });
if (!truthy(p_33612)) {
(void)({ const Value t64710 = C6_33607; ({ const Value t64711[] = {s2_33611, (p_33612 = ({ const Value t64712 = sc_33598; ({ const Value t64713[] = {s2_33611, out10_33602}; invoke(t64712, NM(200), SITE(39845), t64713, uint32_t(2)); }); }))}; invoke(t64710, NM(206), SITE(39846), t64711, uint32_t(2)); }); });
}
return p_33612;
}
Value w3887(const Call& c) { (void)c; const Value C6_33607 = c.fn->held_()[0]; const Value sc_33598 = c.fn->held_()[1]; const Value out10_33602 = c.fn->held_()[2]; return Value(f3887(c[0], C6_33607, sc_33598, out10_33602)); }
// flag3 107469
Value f4108(Value q2_35089, double h4_35090, double high4_35091, Value word4_35092, Value col_35093, Value ink2_35094, Value L3_34804, Value C6_34811, Value sc_34803, Value out10_34805) { Globals& G = *now_; 
Value G17_35095 = ({ const Value t67194[] = {word4_35092}; call(G.strokes_386, undefined, t67194, uint32_t(1)); }); double k_35096 = (high4_35091 * 0.6); double wide4_35097 = ((num(get(G17_35095, NM(4), SITE(41508))) * k_35096) + (high4_35091 * 0.34)); Value e_35098 = get(q2_35089, NM(123), SITE(41509));
for (Walk t67195(listed({Value((-1.0)), Value(1.0)})); t67195.next();) { Value dir_35099 = t67195.now();
{
Value p_35100 = f4076(({ Value t67196 = get(q2_35089, NM(122), SITE(41510)); add(t67196, Value((num(dir_35099) * 0.07))); }), C6_34811, sc_34803, out10_34805); double o0_35101 = ({ Value t67197 = f4078(p_35100, e_35098); (num(t67197) - (num(e_35098) * (0.06 + wide4_35097))); }); Value lo_35102 = (less(e_35098, Value(0.0), 1) ? Value(o0_35101) : add(f4078(p_35100, e_35098), Value(0.06)));
(void)({ const Value t67198 = L3_34804; ({ const Value t67199[] = {f4077(p_35100, lo_35102, Value(h4_35090), out10_34805), f4077(p_35100, add(lo_35102, Value(wide4_35097)), Value(h4_35090), out10_34805), f4077(p_35100, add(lo_35102, Value(wide4_35097)), Value((h4_35090 + high4_35091)), out10_34805), f4077(p_35100, lo_35102, Value((h4_35090 + high4_35091)), out10_34805), col_35093, Value(2.0)}; invoke(t67198, NM(1665), SITE(41511), t67199, uint32_t(6)); }); });
Value f3_35103 = f4076(({ Value t67200 = get(q2_35089, NM(122), SITE(41512)); add(t67200, Value((num(dir_35099) * 0.1))); }), C6_34811, sc_34803, out10_34805); bool flip4_35104 = less(dir_35099, Value(0.0), 1);
for (Walk t67201(get(G17_35095, NM(210), SITE(41513))); t67201.next();) { const Value t67202 = listOf(t67201.now()); Value x02_35105 = element(t67202, 0.0); Value y02_35106 = element(t67202, 1.0); Value x12_35107 = element(t67202, 2.0); Value y12_35108 = element(t67202, 3.0); Value th2_35109 = element(t67202, 4.0);
{
double dx_35112 = (num(x12_35107) - num(x02_35105)); double dy_35113 = (num(y12_35108) - num(y02_35106)); double z_35114 = ({ const double t67203 = Jhypot(dx_35112, dy_35113); truthy(t67203) ? t67203 : 1.0; }); double nx_35115 = ((((-dy_35113) / z_35114) * num(th2_35109)) / 2.0); double ny_35116 = (((dx_35112 / z_35114) * num(th2_35109)) / 2.0); double ex_35117 = (((dx_35112 / z_35114) * num(th2_35109)) * 0.5); double ey_35118 = (((dy_35113 / z_35114) * num(th2_35109)) * 0.5);
(void)({ const Value t67204 = L3_34804; ({ const Value t67205[] = {({ Value t67206 = f4109(Value(((num(x02_35105) - ex_35117) + nx_35115)), lo_35102, flip4_35104, wide4_35097, high4_35091, k_35096); f4077(f3_35103, t67206, Value(f4110(Value(((num(y02_35106) - ey_35118) + ny_35116)), h4_35090, high4_35091, k_35096)), out10_34805); }), ({ Value t67207 = f4109(add(add(x12_35107, Value(ex_35117)), Value(nx_35115)), lo_35102, flip4_35104, wide4_35097, high4_35091, k_35096); f4077(f3_35103, t67207, Value(f4110(add(add(y12_35108, Value(ey_35118)), Value(ny_35116)), h4_35090, high4_35091, k_35096)), out10_34805); }), ({ Value t67208 = f4109(Value((num(add(x12_35107, Value(ex_35117))) - nx_35115)), lo_35102, flip4_35104, wide4_35097, high4_35091, k_35096); f4077(f3_35103, t67208, Value(f4110(Value((num(add(y12_35108, Value(ey_35118))) - ny_35116)), h4_35090, high4_35091, k_35096)), out10_34805); }), ({ Value t67209 = f4109(Value(((num(x02_35105) - ex_35117) - nx_35115)), lo_35102, flip4_35104, wide4_35097, high4_35091, k_35096); f4077(f3_35103, t67209, Value(f4110(Value(((num(y02_35106) - ey_35118) - ny_35116)), h4_35090, high4_35091, k_35096)), out10_34805); }), ink2_35094, Value(2.0)}; invoke(t67204, NM(1665), SITE(41514), t67205, uint32_t(6)); }); });
}
}
}
}
return made(SHAPE(283), {Value(wide4_35097)});
}
// function 109767
Value w4140(const Call& c) { Globals& G = *now_; (void)c;   Box* i_35377 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double e_35375 = num(c.fn->held_()[1]);  Value k_35378 = restArgs(c, 0); 
return ({ Arr* t67625 = array(3); t67625->push(i_35377->v); t67625->push(Value((640.0 + e_35375))); spread(t67625, k_35378); const Value t67625r = call(G.hash_260, undefined, t67625->a, uint32_t(t67625->n)); keep(t67625); t67625r; });
}
// function 112591
Value w4283(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36462 = c.fn->held_()[0]; const double G17_36445 = num(c.fn->held_()[1]);  Value e_36469 = c[0]; 
return (less(({ const Value t69479[] = {Value(({ Value t69480 = element(e_36469, 1.0); (num(t69480) - num(get(s2_36462, NM(263), SITE(42942)))); }))}; call(G.abs10_3806, undefined, t69479, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_36469, 0.0), Value((num(element(e_36469, 1.0)) - G17_36445))}) : e_36469);
}
// function 112673
Value w4287(const Call& c) { (void)c;     Value q2_36486 = c[0]; 
return get(q2_36486, NM(135), SITE(43066));
}
// round15 112896
Value w4329(const Call& c) { Globals& G = *now_; (void)c;   Box* B13_36571 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_36572 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tone3_36540 = c.fn->held_()[2]; const Value U2_36549 = c.fn->held_()[3]; const Value card4_36538 = c.fn->held_()[4]; const Value V5_36541 = c.fn->held_()[5]; Box* at15_36565 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double W9_36547 = num(c.fn->held_()[7]); const double T5_36548 = num(c.fn->held_()[8]); Box* ex_36566 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_36567 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value p_36677 = c[0]; Value q2_36678 = c[1]; Value tube7_36679 = c[2]; 
double xs_36680 = (num(({ Value t69933 = get(q2_36678, NM(260), SITE(43360)); add(t69933, get(q2_36678, NM(261), SITE(43361))); })) / 2.0); Value z_36681 = add(B13_36571->v, Value((num(D10_36572->v) / 2.0))); double N8_36682 = (less(get(q2_36678, NM(4), SITE(43363)), Value(2.5), 0) ? 8.0 : (less(get(q2_36678, NM(4), SITE(43362)), Value(12.0), 0) ? 16.0 : 24.0)); double nl_36683 = (truthy(get(q2_36678, NM(15), SITE(43365))) ? (less(get(q2_36678, NM(4), SITE(43364)), Value(40.0), 1) ? 12.0 : 8.0) : 1.0); Value ys_36684 = ({ const Value t69945 = ({ const Value t69943 = ({ Arr* t69934 = array(1); spread(t69934, ({ const Value t69935[] = {({ const Value t69941 = ({ Arr* t69936 = array(2); spread(t69936, ({ const Value t69937 = p_36677; ({ const Value t69938[] = {Value(function(w4330, "", 1, {}, 2))}; invoke(t69937, NM(16), SITE(43366), t69938, uint32_t(1)); }); })); spread(t69936, ({ const Value t69939 = global(NM(181), SITE(43367)); ({ const Value t69940[] = {made(SHAPE(12), {Value((nl_36683 + 1.0))}), Value(function(w4331, "", 2, {q2_36678, Value(nl_36683)}, 2))}; invoke(t69939, NM(139), SITE(43368), t69940, uint32_t(2)); }); })); Value{t69936}; }); ({ const Value t69942[] = {Value(function(w4332, "", 1, {}, 2))}; invoke(t69941, NM(16), SITE(43369), t69942, uint32_t(1)); }); })}; construct(global(NM(488), SITE(43370)), t69935, uint32_t(1)); })); Value{t69934}; }); ({ const Value t69944[] = {Value(function(w4333, "", 2, {}, 2))}; invoke(t69943, NM(68), SITE(43371), t69944, uint32_t(1)); }); }); ({ const Value t69946[] = {Value(function(w4334, "", 3, {q2_36678}, 2))}; invoke(t69945, NM(53), SITE(43372), t69946, uint32_t(1)); }); }); Value lv_36686 = ({ const Value t69947 = ys_36684; ({ const Value t69948[] = {Value(function(w4336, "", 1, {p_36677, q2_36678}, 2))}; invoke(t69947, NM(16), SITE(43373), t69948, uint32_t(1)); }); });
Value c2_36687 = ({ const Value t69952 = get(q2_36678, NM(167), SITE(43374)); truthy(t69952) ? t69952 : ({ const Value t69949 = tone3_36540; ({ const Value t69950[] = {Value((xs_36680 - (0.1 * num(get(q2_36678, NM(4), SITE(43375)))))), ({ Value t69951 = get(q2_36678, NM(262), SITE(43376)); add(t69951, Value((0.4 * num(get(q2_36678, NM(209), SITE(43377)))))); })}; invoke(t69949, NM(1066), SITE(43378), t69950, uint32_t(2)); }); }); });

{ double k_36711 = 0.0;
for (; ({ double t69954 = (k_36711 + 1.0); less(Value(t69954), lengthOf(lv_36686, SITE(43379)), 0); }); (k_36711 = (k_36711 + 1.0))) {
{
const Value t69955 = listOf(element(lv_36686, k_36711)); Value ya_36712 = element(t69955, 0.0); Value a2_36713 = element(t69955, 1.0); const Value t69956 = listOf(element(lv_36686, (k_36711 + 1.0))); Value yb_36714 = element(t69956, 0.0); Value b_36715 = element(t69956, 1.0); double sl_36716 = ({ double t69957 = (num(a2_36713) - num(b_36715)); (t69957 / Jmax(0.05, (num(yb_36714) - num(ya_36712)))); });
{ double e_36717 = 0.0;
for (; (e_36717 < N8_36682); (e_36717 = (e_36717 + 1.0))) {
{
double t0_36718 = ((e_36717 / N8_36682) * 6.2832); double t1_36719 = (((e_36717 + 1.0) / N8_36682) * 6.2832); Value l_36721 = listed({listed({Value(t0_36718), a2_36713, ya_36712}), listed({Value(t1_36719), a2_36713, ya_36712}), listed({Value(t1_36719), b_36715, yb_36714}), listed({Value(t0_36718), a2_36713, ya_36712}), listed({Value(t1_36719), b_36715, yb_36714}), listed({Value(t0_36718), b_36715, yb_36714})});
for (Walk t69959(l_36721); t69959.next();) { const Value t69960 = listOf(t69959.now()); Value t_36723 = element(t69960, 0.0); Value w2_36724 = element(t69960, 1.0); Value y2_36725 = element(t69960, 2.0);
{
Value q3_36726 = f4337(t_36723, Jmin(num(get(card4_36538, NM(263), SITE(43380))), num(y2_36725)), w2_36724, U2_36549, xs_36680, tube7_36679, card4_36538, W9_36547, T5_36548);
(void)({ const Value t69961 = V5_36541; ({ const Value t69962[] = {({ Arr* t69963 = array(1); spread(t69963, f4338(t_36723, w2_36724, y2_36725, xs_36680, z_36681)); const Value t69963r = call(at15_36565->v, undefined, t69963->a, uint32_t(t69963->n)); keep(t69963); t69963r; }), q3_36726, c2_36687, Value(((less(element(q3_36726, 0.0), Value(0.0), 0) || less(element(q3_36726, 0.0), Value(1.0), 1)) ? G.PLAIN5_3836 : G.SKIN7_3833)), f4339(t_36723, sl_36716, ex_36566, eb_36567)}; invoke(t69961, NM(482), SITE(43381), t69962, uint32_t(5)); }); });
}
}
}
} }
}
} }
const Value t69964 = listOf(element(lv_36686, (num(lengthOf(lv_36686, SITE(43382))) - 1.0))); Value y_36690 = element(t69964, 0.0); Value w_36691 = element(t69964, 1.0);
if (less(w_36691, Value(0.25), 1)) {
{ double e_36727 = 0.0;
for (; (e_36727 < N8_36682); (e_36727 = (e_36727 + 1.0))) {
(void)({ Value t69968 = listed({listed({Value(xs_36680), y_36690, z_36681}), f4338(Value(((e_36727 / N8_36682) * 6.2832)), w_36691, y_36690, xs_36680, z_36681), f4338(Value((((e_36727 + 1.0) / N8_36682) * 6.2832)), w_36691, y_36690, xs_36680, z_36681)}); double t69969 = G.PLAIN5_3836; Value t69970 = ({ const Value t69967 = get(tone3_36540, NM(278), SITE(43383)); truthy(t69967) ? t69967 : ({ const Value t69966[] = {c2_36687, Value(0.85)}; call(G.dark3_3839, undefined, t69966, uint32_t(2)); }); }); f4343(t69968, t69969, t69970, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_36541, at15_36565); });
} }
}
return undefined;
}
// z 112948
Value f4346(Value q2_36758, Value b_36749) { 
return listed({element(q2_36758, 0.0), element(q2_36758, 1.0), ({ const Value t70022[] = {element(q2_36758, 1.0)}; call(b_36749, undefined, t70022, uint32_t(1)); })});
}
Value w4346(const Call& c) { (void)c; const Value b_36749 = c.fn->held_()[0]; return Value(f4346(c[0], b_36749)); }
// function 113054
Value w4368(const Call& c) { (void)c;   Box* B13_36571 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_36884 = c[0]; Value y_36885 = c[1]; Value b2_36886 = c[2]; 
return listed({Value((num(b2_36886) - num(B13_36571->v))), Value((num(y_36885) * 1.3))});
}
// sheet 113467
Value w4425(const Call& c) { (void)c;   const Value f3_37151 = c.fn->held_()[0]; const Value lots_37179 = c.fn->held_()[1]; const Value out10_37147 = c.fn->held_()[2]; const Value X_37170 = c.fn->held_()[3]; const Value ex_37176 = c.fn->held_()[4]; const Value eb_37177 = c.fn->held_()[5]; const Value Z6_37171 = c.fn->held_()[6]; const Value swim2_37150 = c.fn->held_()[7]; const Value sc_37145 = c.fn->held_()[8]; const Value i_37146 = c.fn->held_()[9]; const Value sg_37153 = c.fn->held_()[10]; const double cs2_37162 = num(c.fn->held_()[11]); const double sn_37163 = num(c.fn->held_()[12]);  Value x_37223 = c[0]; Value b_37224 = c[1]; Value low9_37225 = c[2]; 
Value q3_37226 = f4421(x_37223, b_37224, X_37170, ex_37176, eb_37177, Z6_37171);
Value y_37227 = Value(0.0);
if (truthy(low9_37225)) {
(void)(y_37227 = f4420(x_37223, b_37224, swim2_37150, sc_37145, out10_37147, X_37170, ex_37176, eb_37177, Z6_37171, i_37146, sg_37153, cs2_37162, sn_37163));
} else {
{
Value s2_37228 = null;
for (Walk t70656(get(f3_37151, NM(210), SITE(43943))); t70656.next();) { Value e_37229 = t70656.now();
if (((less(x_37223, Value((num(get(e_37229, NM(260), SITE(43944))) - 1.0)), 1) && less(x_37223, add(get(e_37229, NM(261), SITE(43945)), Value(1.0)), 0)) && !truthy(({ const Value t70658 = s2_37228; !truthy(t70658) ? t70658 : Value(({ Value t70657 = get(s2_37228, NM(263), SITE(43946)); less(t70657, get(e_37229, NM(263), SITE(43947)), 1); })); })))) {
(void)(s2_37228 = e_37229);
}
}
(void)(y_37227 = ({ const Value t70665 = ({ const Value t70664 = s2_37228; !truthy(t70664) ? t70664 : ({ Value t70660; t70660 = ({ const Value t70663 = ({ const Value t70661 = lots_37179; ({ const Value t70662[] = {get(s2_37228, NM(1795), SITE(43948))}; invoke(t70661, NM(203), SITE(43949), t70662, uint32_t(1)); }); }); if (t70663.none()) goto L70659; element(t70663, 2.0); }); L70659: t70660; }); }); truthy(t70665) ? t70665 : f4420(x_37223, b_37224, swim2_37150, sc_37145, out10_37147, X_37170, ex_37176, eb_37177, Z6_37171, i_37146, sg_37153, cs2_37162, sn_37163); }));
}
}
return listed({element(q3_37226, 0.0), Value(({ Value t70666 = y_37227; (num(t70666) - num(get(out10_37147, NM(8), SITE(43950)))); })), element(q3_37226, 1.0)});
}
// land2 113549
Value f4443(Value x_37329, Value b_37330, Value walk6_37314, Value sc_37307, Value off3_37311, Value mid5_37310, double sg_37312, Value cols3_37316, Value out10_37309) { 
Value p_37331 = f4441(x_37329, cols3_37316, sc_37307, mid5_37310, sg_37312, out10_37309);
return (((less(b_37330, Value(0.1), 0) && less(x_37329, element(walk6_37314, 0.0), 1)) && less(x_37329, element(walk6_37314, 1.0), 0)) ? ({ Value t70763 = get(p_37331, NM(227), SITE(44050)); add(t70763, element(walk6_37314, 2.0)); }) : ({ const Value t70764 = sc_37307; ({ const Value t70765[] = {p_37331, Value(1.0), add(off3_37311, b_37330), Value((num(mid5_37310) - (sg_37312 * num(x_37329))))}; invoke(t70764, NM(1206), SITE(44051), t70765, uint32_t(4)); }); }));
}
// bone2 113853
Value f4471(Value l_37514, double T5_37515, Value col_37516, Value tone3_37506, double w_37509, Value c2_37503) { Globals& G = *now_; 
for (Walk t71148(listed({listed({({ const Value t71150[] = {G.DARK8_3866}; call(tone3_37506, undefined, t71150, uint32_t(1)); }), Value((T5_37515 + (w_37509 * 1.6)))}), listed({col_37516, Value(T5_37515)})})); t71148.next();) { const Value t71149 = listOf(t71148.now()); Value a2_37517 = element(t71149, 0.0); Value b_37518 = element(t71149, 1.0);
{
(void)({ const Value t71151 = a2_37517; set(c2_37503, NM(185), t71151, SITE(44372)); t71151; });
(void)({ const Value t71152 = b_37518; set(c2_37503, NM(189), t71152, SITE(44373)); t71152; });
(void)({ const Value t71153 = c2_37503; invoke(t71153, NM(186), SITE(44374), nullptr, uint32_t(0)); });
(void)({ const Value t71154 = l_37514; ({ const Value t71155[] = {Value(function(w4472, "", 2, {c2_37503}, 2))}; invoke(t71154, NM(21), SITE(44375), t71155, uint32_t(1)); }); });
(void)({ const Value t71156 = c2_37503; invoke(t71156, NM(190), SITE(44376), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// small9 114359
Value w4487(const Call& c) { Globals& G = *now_; (void)c;     Value K_37637 = c[0]; const Value t71379 = c[1]; needObject(t71379); Value X_37638 = get(t71379, NM(122), SITE(44525)); Value d_37639 = get(t71379, NM(253), SITE(44526)); 
(void)({ const Value t71380 = K_37637; ({ const Value t71381[] = {X_37638, d_37639, get(G.C3_3894, NM(1075), SITE(44527))}; invoke(t71380, NM(1075), SITE(44528), t71381, uint32_t(3)); }); });
Value e_37640 = add(d_37639, Value(0.05));
(void)({ const Value t71382 = K_37637; ({ const Value t71383[] = {add(X_37638, Value(2.15)), Value(1.1), Value(0.13), e_37640, listed({Value(206.0), Value(160.0), Value(130.0)})}; invoke(t71382, NM(267), SITE(44529), t71383, uint32_t(5)); }); });
(void)f4488(2.0, 2.31, 1.16, 1.25, get(G.C3_3894, NM(118), SITE(44530)), 0.01, K_37637, X_37638, e_37640);
(void)f4488(2.24, 2.4, 1.15, 1.19, ({ const Value t71384[] = {get(G.C3_3894, NM(118), SITE(44531)), Value(0.8)}; call(G.dim11_3893, undefined, t71384, uint32_t(2)); }), 0.015, K_37637, X_37638, e_37640);
(void)f4488(1.98, 2.34, 0.88, 0.99, get(G.C3_3894, NM(1809), SITE(44532)), 0.01, K_37637, X_37638, e_37640);
(void)({ const Value t71385 = K_37637; ({ const Value t71386[] = {add(X_37638, Value(1.62)), Value(1.12), Value(0.11), e_37640, listed({Value(222.0), Value(220.0), Value(214.0)})}; invoke(t71385, NM(267), SITE(44533), t71386, uint32_t(5)); }); });
(void)f4488(1.5, 1.72, 0.88, 0.98, get(G.C3_3894, NM(933), SITE(44534)), 0.01, K_37637, X_37638, e_37640);
(void)f4488(1.84, 1.9, 0.88, 1.38, ({ const Value t71387[] = {get(G.C3_3894, NM(1075), SITE(44535)), Value(0.8)}; call(G.dim11_3893, undefined, t71387, uint32_t(2)); }), 0.03, K_37637, X_37638, e_37640);
double f3_37642 = (num(d_37639) - 1.1);
{ double i_37649 = 0.0;
for (; (i_37649 < 4.0); (i_37649 = (i_37649 + 1.0))) {
(void)({ const Value t71389 = K_37637; ({ const Value t71390[] = {Value(((-4.6) + (i_37649 * 2.85))), Value(f3_37642), Value(0.0), Value(1.75), Value(0.06), get(G.C3_3894, NM(1799), SITE(44536))}; invoke(t71389, NM(494), SITE(44537), t71390, uint32_t(6)); }); });
} }
for (Walk t71391(listed({Value(0.12), Value(0.9), Value(1.7)})); t71391.next();) { Value y_37650 = t71391.now();
(void)({ const Value t71392 = K_37637; ({ const Value t71393[] = {Value((-4.6)), y_37650, Value(f3_37642), Value(3.95), y_37650, Value(f3_37642), Value(0.022), get(G.C3_3894, NM(1799), SITE(44538))}; invoke(t71392, NM(85), SITE(44539), t71393, uint32_t(8)); }); });
}
{ double i_37651 = 0.0;
for (; (i_37651 < 22.0); (i_37651 = (i_37651 + 1.0))) {
{
double x_37652 = ((-4.6) + (i_37651 * 0.39));
(void)({ const Value t71395 = K_37637; ({ const Value t71396[] = {Value(x_37652), Value(0.12), Value(f3_37642), Value((x_37652 + 0.36)), Value(1.7), Value(f3_37642), Value(0.012), ({ const Value t71397[] = {get(G.C3_3894, NM(1799), SITE(44540)), Value(0.92)}; call(G.dim11_3893, undefined, t71397, uint32_t(2)); })}; invoke(t71395, NM(85), SITE(44541), t71396, uint32_t(8)); }); });
(void)({ const Value t71398 = K_37637; ({ const Value t71399[] = {Value((x_37652 + 0.36)), Value(0.12), Value(f3_37642), Value(x_37652), Value(1.7), Value(f3_37642), Value(0.012), ({ const Value t71400[] = {get(G.C3_3894, NM(1799), SITE(44542)), Value(0.92)}; call(G.dim11_3893, undefined, t71400, uint32_t(2)); })}; invoke(t71398, NM(85), SITE(44543), t71399, uint32_t(8)); }); });
}
} }
return undefined;
}
// at15 115140
Value f4570(Value X_38155, double h4_38156, Value A3_38146, Value m3_38149, double o_38152, Value e_38151) { 
Value p_38157 = ({ const Value t72409 = get(A3_38146, NM(1474), SITE(45133)); ({ const Value t72410[] = {add(get(m3_38149, NM(78), SITE(45134)), X_38155), Value(o_38152), Value(h4_38156)}; invoke(t72409, NM(978), SITE(45135), t72410, uint32_t(3)); }); });
return listed({Value(({ Value t72411 = element(p_38157, 0.0); (num(t72411) - num(element(e_38151, 0.0))); })), Value(({ Value t72412 = element(p_38157, 1.0); (num(t72412) - num(element(e_38151, 1.0))); })), Value(({ Value t72413 = element(p_38157, 2.0); (num(t72413) - num(element(e_38151, 2.0))); }))});
}
// function 115523
Value w4620(const Call& c) { (void)c;     const Value t72912 = listOf(c[0]); Value s3_38469 = element(t72912, 0.0); Value z_38470 = element(t72912, 1.0); Value size2_38471 = element(t72912, 2.0); Value paint4_38472 = element(t72912, 3.0); Value H6_38473 = element(t72912, 4.0); 
return made(SHAPE(665), {s3_38469, z_38470, size2_38471, paint4_38472, H6_38473});
}
// f3 119278
Value w4797(const Call& c) { (void)c;   const double tw_39120 = num(c.fn->held_()[0]); const double kE_39122 = num(c.fn->held_()[1]); const double S37_39110 = num(c.fn->held_()[2]); const double sideY_39119 = num(c.fn->held_()[3]); const double th2_39121 = num(c.fn->held_()[4]); const double TT_39112 = num(c.fn->held_()[5]);  Value p_39468 = c[0]; 
return ({ double t74843 = (-num(element(p_39468, 0.0))); f4770(Value(t74843), element(p_39468, 1.0), Value(1.0), tw_39120, kE_39122, S37_39110, sideY_39119, th2_39121, TT_39112); });
}
// function 119557
Value w4860(const Call& c) { (void)c;     Value q2_39841 = c[0]; 
return Value((({ Value t75088 = element(q2_39841, 0.0); (num(t75088) - (num(element(q2_39841, 2.0)) / 2.0)); }) - 1.0));
}
// screen3 120578
Value f4931(Value P16_40197, Value v_40198, Value o_40199) { Globals& G = *now_; if (missing(o_40199)) o_40199 = Value(object()); 
Value d_40200 = ({ Arr* t75590 = array(1); spread(t75590, v_40198); const Value t75590r = call(G.pan2_4046, undefined, t75590->a, uint32_t(t75590->n)); keep(t75590); t75590r; });
(void)({ Value t75594 = element(v_40198, 0.0); Value t75595 = ({ Value t75592 = element(v_40198, 2.0); add(t75592, ({ const Value t75591 = element(v_40198, 6.0); truthy(t75591) ? t75591 : Value(0.0); })); }); f4902(P16_40197, d_40200, t75594, t75595, ({ const Value t75593 = get(o_40199, NM(208), SITE(46904)); !t75593.none() ? t75593 : Value(2.0); })); });
if (!equal(get(o_40199, NM(1880), SITE(46905)), Value(0.0))) {
(void)({ const Value t75596[] = {P16_40197, add(element(v_40198, 0.0), Value(1.6)), Value((num(element(v_40198, 1.0)) * 0.96))}; call(G.wipe2_4061, undefined, t75596, uint32_t(3)); });
}
return undefined;
}
// show2 140011
Value f5032(Value x_40916, Value glasses2_40917, Value R5_40918, Value B13_40919, double turn6_40920) { Globals& G = *now_; if (missing(turn6_40920)) turn6_40920 = 1.0; 
if ((!truthy(R5_40918) || !truthy(B13_40919))) {
return undefined;
}
double hand7_40921 = (num(get(R5_40918, NM(685), SITE(47836))) * turn6_40920); Value road6_40922 = (truthy(get(B13_40919, NM(463), SITE(47840))) ? ({ const Value t77211 = ({ Value t77209; t77209 = ({ const Value t77210 = get(R5_40918, NM(1905), SITE(47837)); if (t77210.none()) goto L77208; get(t77210, NM(444), SITE(47838)); }); L77208: t77209; }); truthy(t77211) ? t77211 : listed({Value(74.0), Value(68.0), Value(58.0)}); }) : get(B13_40919, NM(444), SITE(47839))); Value white2_40923 = ({ const Value t77212 = get(R5_40918, NM(302), SITE(47841)); !truthy(t77212) ? t77212 : (truthy(get(B13_40919, NM(463), SITE(47843))) ? listed({Value(176.0), Value(168.0), Value(148.0)}) : get(R5_40918, NM(302), SITE(47842))); }); Value run9_40924 = ({ const Value t77213[] = {get(R5_40918, NM(194), SITE(47844)), Value(22.0), Value(60.0)}; call(G.ease_259, undefined, t77213, uint32_t(3)); });
for (Walk t77214(glasses2_40917); t77214.next();) { Value G17_40925 = t77214.now();
{
double F7_40926 = ({ Value t77215 = get(G17_40925, NM(4), SITE(47845)); (num(t77215) * (truthy(get(G17_40925, NM(1814), SITE(47846))) ? 1.05 : 1.25)); }); double h4_40927 = (truthy(get(G17_40925, NM(1814), SITE(47847))) ? 1.2 : 1.05); double off3_40928 = ({ double t77216 = (num(get(G17_40925, NM(123), SITE(47848))) * turn6_40920); (t77216 * (truthy(get(G17_40925, NM(1814), SITE(47849))) ? 0.42 : 0.98)); }); Value X_40929 = Value(function(w5033, "X", 2, {G17_40925, Value(F7_40926), Value(hand7_40921), R5_40918, Value(off3_40928)}, 2)); Value Y_40930 = Value(function(w5034, "Y", 1, {G17_40925, Value(F7_40926), R5_40918, Value(h4_40927)}, 2));
(void)({ const Value t77217 = x_40916; invoke(t77217, NM(35), SITE(47850), nullptr, uint32_t(0)); });
(void)({ const Value t77218 = x_40916; ({ const Value t77219[] = {({ const Value t77221 = G17_40925; Value t77220 = get(t77221, NM(279), SITE(47851)); if (!truthy(t77220)) { t77220 = ({ const Value t77222[] = {G17_40925}; call(G.glassOf_4560, undefined, t77222, uint32_t(1)); }); set(t77221, NM(279), t77220, SITE(47852)); } t77220; })}; invoke(t77218, NM(322), SITE(47853), t77219, uint32_t(1)); }); });
if (truthy(get(G17_40925, NM(645), SITE(47854)))) {
(void)({ const Value t77223 = x_40916; ({ const Value t77224[] = {({ const Value t77226 = G17_40925; Value t77225 = get(t77226, NM(1094), SITE(47855)); if (!truthy(t77225)) { t77225 = ({ const Value t77227[] = {add(TX(2691), get(G17_40925, NM(645), SITE(47857)))}; construct(global(NM(402), SITE(47858)), t77227, uint32_t(1)); }); set(t77226, NM(1094), t77225, SITE(47856)); } t77225; }), TX(302)}; invoke(t77223, NM(322), SITE(47859), t77224, uint32_t(2)); }); });
}
if (!truthy(get(B13_40919, NM(463), SITE(47860)))) {
{
(void)({ const Value t77229 = ({ const Value t77228[] = {get(B13_40919, NM(79), SITE(47861))}; call(G.css6_4561, undefined, t77228, uint32_t(1)); }); set(x_40916, NM(27), t77229, SITE(47862)); t77229; });
(void)({ const Value t77230 = x_40916; invoke(t77230, NM(186), SITE(47863), nullptr, uint32_t(0)); });
{ double i_40934 = 0.0;
for (; ({ double t77232 = i_40934; less(Value(t77232), lengthOf(G.AT3_4541, SITE(47864)), 0); }); (i_40934 = (i_40934 + 1.0))) {
(void)({ const Value t77233 = x_40916; const Value t77234 = element(t77233, (truthy(i_40934) ? TX(134) : TX(135))); ({ const Value t77235[] = {({ Value t77237 = add(element(get(R5_40918, NM(120), SITE(47865)), 0.0), Value(40.0)); f5033(t77237, ({ Value t77236 = G.AT3_4541; element(t77236, i_40934); }), G17_40925, F7_40926, hand7_40921, R5_40918, off3_40928); }), f5034(({ Value t77238 = G.AT3_4541; element(t77238, i_40934); }), G17_40925, F7_40926, R5_40918, h4_40927)}; call(t77234, t77233, t77235, uint32_t(2)); }); });
} }
{ Value i_40935 = lengthOf(G.AT3_4541, SITE(47866));
for (; truthy(({ const double t77240 = num(i_40935); i_40935 = Value((t77240 - 1.0)); t77240; })); ) {
(void)({ const Value t77241 = x_40916; ({ const Value t77242[] = {({ double t77244 = (num(element(get(R5_40918, NM(120), SITE(47867)), 1.0)) - 40.0); f5033(Value(t77244), ({ Value t77243 = G.AT3_4541; element(t77243, i_40935); }), G17_40925, F7_40926, hand7_40921, R5_40918, off3_40928); }), f5034(({ Value t77245 = G.AT3_4541; element(t77245, i_40935); }), G17_40925, F7_40926, R5_40918, h4_40927)}; invoke(t77241, NM(192), SITE(47868), t77242, uint32_t(2)); }); });
} }
(void)({ const Value t77246 = x_40916; invoke(t77246, NM(191), SITE(47869), nullptr, uint32_t(0)); });
(void)({ const Value t77247 = x_40916; invoke(t77247, NM(188), SITE(47870), nullptr, uint32_t(0)); });
(void)({ const Value t77248[] = {x_40916, R5_40918, X_40929, Y_40930, Value(F7_40926)}; call(G.sides_4563, undefined, t77248, uint32_t(5)); });
}
}
if (truthy(({ const Value t77249 = get(B13_40919, NM(463), SITE(47871)); !truthy(t77249) ? t77249 : get(R5_40918, NM(1905), SITE(47872)); }))) {
(void)f5027(x_40916, R5_40918, X_40929, Y_40930, F7_40926, G17_40925);
}
(void)({ const Value t77253 = ({ const Value t77250[] = {({ const Value t77251 = road6_40922; ({ const Value t77252[] = {Value(function(w5035, "", 1, {}, 2))}; invoke(t77251, NM(16), SITE(47873), t77252, uint32_t(1)); }); })}; call(G.css6_4561, undefined, t77250, uint32_t(1)); }); set(x_40916, NM(27), t77253, SITE(47874)); t77253; });
(void)({ const Value t77254 = x_40916; invoke(t77254, NM(186), SITE(47875), nullptr, uint32_t(0)); });
{ double i_40937 = 0.0;
for (; ({ double t77256 = i_40937; less(Value(t77256), lengthOf(G.AT3_4541, SITE(47876)), 0); }); (i_40937 = (i_40937 + 1.0))) {
(void)({ const Value t77257 = x_40916; const Value t77258 = element(t77257, (truthy(i_40937) ? TX(134) : TX(135))); ({ const Value t77259[] = {({ Value t77261 = element(get(R5_40918, NM(120), SITE(47877)), 0.0); f5033(t77261, ({ Value t77260 = G.AT3_4541; element(t77260, i_40937); }), G17_40925, F7_40926, hand7_40921, R5_40918, off3_40928); }), f5034(({ Value t77262 = G.AT3_4541; element(t77262, i_40937); }), G17_40925, F7_40926, R5_40918, h4_40927)}; call(t77258, t77257, t77259, uint32_t(2)); }); });
} }
{ Value i_40938 = lengthOf(G.AT3_4541, SITE(47878));
for (; truthy(({ const double t77264 = num(i_40938); i_40938 = Value((t77264 - 1.0)); t77264; })); ) {
(void)({ const Value t77265 = x_40916; ({ const Value t77266[] = {({ Value t77268 = element(get(R5_40918, NM(120), SITE(47879)), 1.0); f5033(t77268, ({ Value t77267 = G.AT3_4541; element(t77267, i_40938); }), G17_40925, F7_40926, hand7_40921, R5_40918, off3_40928); }), f5034(({ Value t77269 = G.AT3_4541; element(t77269, i_40938); }), G17_40925, F7_40926, R5_40918, h4_40927)}; invoke(t77265, NM(192), SITE(47880), t77266, uint32_t(2)); }); });
} }
(void)({ const Value t77270 = x_40916; invoke(t77270, NM(191), SITE(47881), nullptr, uint32_t(0)); });
(void)({ const Value t77271 = x_40916; invoke(t77271, NM(188), SITE(47882), nullptr, uint32_t(0)); });
{ double k_40939 = 0.0;
for (; truthy(({ const bool t77273 = (k_40939 < 3.0); !t77273 ? Value(t77273) : lengthOf(get(R5_40918, NM(1154), SITE(47883)), SITE(47884)); })); (k_40939 = (k_40939 + 1.0))) {
{
bool any2_40940 = false;
(void)({ const Value t77274 = x_40916; invoke(t77274, NM(186), SITE(47885), nullptr, uint32_t(0)); });
for (Walk t77275(get(R5_40918, NM(1154), SITE(47886))); t77275.next();) { const Value t77276 = listOf(t77275.now()); Value a2_40941 = element(t77276, 0.0); Value l_40942 = element(t77276, 1.0); Value b_40943 = element(t77276, 2.0); Value r_40944 = element(t77276, 3.0); Value h5_40945 = element(t77276, 4.0); Value d_40946 = element(t77276, 5.0);
{
if (({ double t77277 = (less(d_40946, Value(0.62), 1) ? 2.0 : (less(d_40946, Value(0.3), 1) ? 1.0 : 0.0)); !(t77277 == k_40939); })) {
continue;
}
double p_40947 = Jmax(2.2, num(a2_40941)); double q2_40948 = Jmax(2.2, num(b_40943));
if ((std::fabs((p_40947 - q2_40948)) < 0.05)) {
continue;
}
Value lp_40950 = f5036(p_40947, l_40942, r_40944, a2_40941, b_40943); Value lq_40951 = f5036(q2_40948, l_40942, r_40944, a2_40941, b_40943); double hp_40952 = Jmax(num(h5_40945), (p_40947 * 0.012)); double hq_40953 = Jmax(num(h5_40945), (q2_40948 * 0.012));
(void)({ const Value t77278 = x_40916; ({ const Value t77279[] = {f5033(Value((num(lp_40950) - hp_40952)), Value(p_40947), G17_40925, F7_40926, hand7_40921, R5_40918, off3_40928), f5034(Value(p_40947), G17_40925, F7_40926, R5_40918, h4_40927)}; invoke(t77278, NM(193), SITE(47887), t77279, uint32_t(2)); }); });
(void)({ const Value t77280 = x_40916; ({ const Value t77281[] = {f5033(add(lp_40950, Value(hp_40952)), Value(p_40947), G17_40925, F7_40926, hand7_40921, R5_40918, off3_40928), f5034(Value(p_40947), G17_40925, F7_40926, R5_40918, h4_40927)}; invoke(t77280, NM(192), SITE(47888), t77281, uint32_t(2)); }); });
(void)({ const Value t77282 = x_40916; ({ const Value t77283[] = {f5033(add(lq_40951, Value(hq_40953)), Value(q2_40948), G17_40925, F7_40926, hand7_40921, R5_40918, off3_40928), f5034(Value(q2_40948), G17_40925, F7_40926, R5_40918, h4_40927)}; invoke(t77282, NM(192), SITE(47889), t77283, uint32_t(2)); }); });
(void)({ const Value t77284 = x_40916; ({ const Value t77285[] = {f5033(Value((num(lq_40951) - hq_40953)), Value(q2_40948), G17_40925, F7_40926, hand7_40921, R5_40918, off3_40928), f5034(Value(q2_40948), G17_40925, F7_40926, R5_40918, h4_40927)}; invoke(t77284, NM(192), SITE(47890), t77285, uint32_t(2)); }); });
(void)({ const Value t77286 = x_40916; invoke(t77286, NM(191), SITE(47891), nullptr, uint32_t(0)); });
(void)(any2_40940 = true);
}
}
if (any2_40940) {
{
(void)({ const Value t77289 = ({ const Value t77287[] = {listed({Value(18.0), Value(18.0), Value(20.0)}), ({ Value t77288 = listed({Value(0.18), Value(0.36), Value(0.58)}); element(t77288, k_40939); })}; call(G.css6_4561, undefined, t77287, uint32_t(2)); }); set(x_40916, NM(27), t77289, SITE(47892)); t77289; });
(void)({ const Value t77290 = x_40916; invoke(t77290, NM(188), SITE(47893), nullptr, uint32_t(0)); });
}
}
}
} }
if (truthy(white2_40923)) {
{

const Value t77291 = listOf(get(R5_40918, NM(1099), SITE(47894))); Value on13_40956 = element(t77291, 0.0); Value gap3_40957 = element(t77291, 1.0); Value all6_40958 = add(on13_40956, gap3_40957); double ph_40959 = Jmod(num(add(Value(Jmod(num(get(R5_40918, NM(78), SITE(47895))), num(all6_40958))), all6_40958)), num(all6_40958));
(void)({ const Value t77293 = ({ const Value t77292[] = {white2_40923, Value(0.82)}; call(G.css6_4561, undefined, t77292, uint32_t(2)); }); set(x_40916, NM(27), t77293, SITE(47896)); t77293; });
(void)({ const Value t77294 = x_40916; invoke(t77294, NM(186), SITE(47897), nullptr, uint32_t(0)); });
{ double i_40970 = 0.0;
for (; ({ double t77296 = i_40970; less(Value(t77296), lengthOf(get(R5_40918, NM(990), SITE(47898)), SITE(47899)), 0); }); (void)(i_40970 = (i_40970 + 3.0))) {
if (!truthy(({ Value t77297 = get(R5_40918, NM(990), SITE(47900)); element(t77297, (i_40970 + 2.0)); }))) {
(void)({ Value t77300 = ({ Value t77298 = get(R5_40918, NM(990), SITE(47901)); element(t77298, i_40970); }); f5037(t77300, ({ Value t77299 = get(R5_40918, NM(990), SITE(47902)); element(t77299, (i_40970 + 1.0)); }), 2.2, Value(60.0), Y_40930, x_40916, X_40929, G17_40925, F7_40926, R5_40918, h4_40927, hand7_40921, off3_40928); });
}
} }
if (less(run9_40924, Value(0.98), 0)) {
{
{ double i_40971 = 0.0;
for (; ({ double t77302 = i_40971; less(Value(t77302), lengthOf(get(R5_40918, NM(990), SITE(47903)), SITE(47904)), 0); }); (void)(i_40971 = (i_40971 + 3.0))) {
if (truthy(({ Value t77303 = get(R5_40918, NM(990), SITE(47905)); element(t77303, (i_40971 + 2.0)); }))) {
{
{ Value d_40972 = Value((ph_40959 - num(on13_40956)));
for (; less(d_40972, Value(48.0), 0); (void)(d_40972 = add(d_40972, all6_40958))) {
if (less(add(d_40972, on13_40956), Value(2.3), 1)) {
(void)({ Value t77307 = ({ Value t77305 = get(R5_40918, NM(990), SITE(47906)); element(t77305, i_40971); }); double t77308 = (num(({ Value t77306 = get(R5_40918, NM(990), SITE(47907)); element(t77306, (i_40971 + 1.0)); })) * 1.1); double t77309 = Jmax(2.2, num(d_40972)); f5037(t77307, Value(t77308), t77309, add(d_40972, on13_40956), Y_40930, x_40916, X_40929, G17_40925, F7_40926, R5_40918, h4_40927, hand7_40921, off3_40928); });
}
} }
}
}
} }
}
}
(void)({ const Value t77310 = x_40916; invoke(t77310, NM(188), SITE(47908), nullptr, uint32_t(0)); });
if (less(run9_40924, Value(0.02), 1)) {
{
(void)({ const Value t77312 = ({ const Value t77311[] = {white2_40923, Value((0.4 * num(run9_40924)))}; call(G.css6_4561, undefined, t77311, uint32_t(2)); }); set(x_40916, NM(27), t77312, SITE(47909)); t77312; });
(void)({ const Value t77313 = x_40916; invoke(t77313, NM(186), SITE(47910), nullptr, uint32_t(0)); });
{ double i_40973 = 0.0;
for (; ({ double t77315 = i_40973; less(Value(t77315), lengthOf(get(R5_40918, NM(990), SITE(47911)), SITE(47912)), 0); }); (void)(i_40973 = (i_40973 + 3.0))) {
if (truthy(({ Value t77316 = get(R5_40918, NM(990), SITE(47913)); element(t77316, (i_40973 + 2.0)); }))) {
(void)({ Value t77319 = ({ Value t77317 = get(R5_40918, NM(990), SITE(47914)); element(t77317, i_40973); }); f5037(t77319, ({ Value t77318 = get(R5_40918, NM(990), SITE(47915)); element(t77318, (i_40973 + 1.0)); }), 2.2, Value(60.0), Y_40930, x_40916, X_40929, G17_40925, F7_40926, R5_40918, h4_40927, hand7_40921, off3_40928); });
}
} }
(void)({ const Value t77320 = x_40916; invoke(t77320, NM(188), SITE(47916), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t77321(get(R5_40918, NM(1434), SITE(47917))); t77321.next();) { Value o_40974 = t77321.now();
{
Value cx_40975 = ({ Value t77322 = get(o_40974, NM(7), SITE(47918)); f5033(t77322, get(o_40974, NM(253), SITE(47919)), G17_40925, F7_40926, hand7_40921, R5_40918, off3_40928); }); Value y_40976 = f5034(get(o_40974, NM(253), SITE(47920)), G17_40925, F7_40926, R5_40918, h4_40927); double k_40977 = (F7_40926 / num(get(o_40974, NM(253), SITE(47921)))); double W9_40978 = (num(get(o_40974, NM(4), SITE(47922))) * k_40977); double H6_40979 = (num(get(o_40974, NM(209), SITE(47923))) * k_40977);
if ((({ Value t77324 = add(cx_40975, Value(W9_40978)); less(t77324, Value(({ Value t77323 = get(G17_40925, NM(7), SITE(47924)); (num(t77323) - (num(get(G17_40925, NM(4), SITE(47925))) * 1.4)); })), 0); }) || ({ double t77326 = (num(cx_40975) - W9_40978); less(Value(t77326), ({ Value t77325 = get(G17_40925, NM(7), SITE(47926)); add(t77325, Value((num(get(G17_40925, NM(4), SITE(47927))) * 1.4))); }), 1); }))) {
continue;
}
if (truthy(get(o_40974, NM(929), SITE(47928)))) {
{
(void)({ const Value t77328 = ({ const Value t77327[] = {get(R5_40918, NM(1022), SITE(47929))}; call(G.css6_4561, undefined, t77327, uint32_t(1)); }); set(x_40916, NM(27), t77328, SITE(47930)); t77328; });
(void)({ const Value t77329 = x_40916; ({ const Value t77330[] = {Value((num(cx_40975) - (W9_40978 * 0.3))), y_40976, Value((W9_40978 * 0.6)), Value((H6_40979 * 0.45))}; invoke(t77329, NM(46), SITE(47931), t77330, uint32_t(4)); }); });
(void)({ const Value t77332 = ({ const Value t77331[] = {get(o_40974, NM(167), SITE(47932))}; call(G.css6_4561, undefined, t77331, uint32_t(1)); }); set(x_40916, NM(27), t77332, SITE(47933)); t77332; });
(void)({ const Value t77333 = x_40916; ({ const Value t77334[] = {Value((num(cx_40975) - W9_40978)), add(y_40976, Value((H6_40979 * 0.32))), Value((2.0 * W9_40978)), Value((H6_40979 * 0.5))}; invoke(t77333, NM(46), SITE(47934), t77334, uint32_t(4)); }); });
(void)({ const Value t77336 = ({ const Value t77335[] = {get(R5_40918, NM(1022), SITE(47935))}; call(G.css6_4561, undefined, t77335, uint32_t(1)); }); set(x_40916, NM(27), t77336, SITE(47936)); t77336; });
(void)({ const Value t77337 = x_40916; invoke(t77337, NM(186), SITE(47937), nullptr, uint32_t(0)); });
(void)({ const Value t77338 = x_40916; ({ const Value t77339[] = {cx_40975, add(y_40976, Value((H6_40979 * 0.9))), Value((H6_40979 * 0.1)), Value(0.0), Value(7.0)}; invoke(t77338, NM(202), SITE(47938), t77339, uint32_t(5)); }); });
(void)({ const Value t77340 = x_40916; invoke(t77340, NM(188), SITE(47939), nullptr, uint32_t(0)); });
}
} else {
{
bool big4_40984 = less(get(o_40974, NM(209), SITE(47940)), Value(2.0), 1);
(void)({ const Value t77342 = ({ const Value t77341[] = {get(R5_40918, NM(1022), SITE(47941))}; call(G.css6_4561, undefined, t77341, uint32_t(1)); }); set(x_40916, NM(27), t77342, SITE(47942)); t77342; });
(void)({ const Value t77343 = x_40916; ({ const Value t77344[] = {Value((num(cx_40975) - (W9_40978 * 0.92))), y_40976, Value((W9_40978 * 1.84)), Value((H6_40979 * 0.2))}; invoke(t77343, NM(46), SITE(47943), t77344, uint32_t(4)); }); });
(void)({ const Value t77346 = ({ const Value t77345[] = {get(o_40974, NM(167), SITE(47944))}; call(G.css6_4561, undefined, t77345, uint32_t(1)); }); set(x_40916, NM(27), t77346, SITE(47945)); t77346; });
double s2_40985 = (big4_40984 ? 0.98 : 0.76); double r4_40986 = (big4_40984 ? 0.5 : 0.56);
(void)({ const Value t77347 = x_40916; invoke(t77347, NM(186), SITE(47946), nullptr, uint32_t(0)); });
(void)({ const Value t77348 = x_40916; ({ const Value t77349[] = {Value((num(cx_40975) - W9_40978)), add(y_40976, Value((H6_40979 * 0.13)))}; invoke(t77348, NM(193), SITE(47947), t77349, uint32_t(2)); }); });
(void)({ const Value t77350 = x_40916; ({ const Value t77351[] = {Value((num(cx_40975) - W9_40978)), add(y_40976, Value((H6_40979 * r4_40986)))}; invoke(t77350, NM(192), SITE(47948), t77351, uint32_t(2)); }); });
(void)({ const Value t77352 = x_40916; ({ const Value t77353[] = {Value((num(cx_40975) - (W9_40978 * s2_40985))), add(y_40976, Value((H6_40979 * 0.96)))}; invoke(t77352, NM(192), SITE(47949), t77353, uint32_t(2)); }); });
(void)({ const Value t77354 = x_40916; ({ const Value t77355[] = {Value((num(cx_40975) - ((W9_40978 * s2_40985) * 0.9))), add(y_40976, Value(H6_40979))}; invoke(t77354, NM(192), SITE(47950), t77355, uint32_t(2)); }); });
(void)({ const Value t77356 = x_40916; ({ const Value t77357[] = {add(cx_40975, Value(((W9_40978 * s2_40985) * 0.9))), add(y_40976, Value(H6_40979))}; invoke(t77356, NM(192), SITE(47951), t77357, uint32_t(2)); }); });
(void)({ const Value t77358 = x_40916; ({ const Value t77359[] = {add(cx_40975, Value((W9_40978 * s2_40985))), add(y_40976, Value((H6_40979 * 0.96)))}; invoke(t77358, NM(192), SITE(47952), t77359, uint32_t(2)); }); });
(void)({ const Value t77360 = x_40916; ({ const Value t77361[] = {add(cx_40975, Value(W9_40978)), add(y_40976, Value((H6_40979 * r4_40986)))}; invoke(t77360, NM(192), SITE(47953), t77361, uint32_t(2)); }); });
(void)({ const Value t77362 = x_40916; ({ const Value t77363[] = {add(cx_40975, Value(W9_40978)), add(y_40976, Value((H6_40979 * 0.13)))}; invoke(t77362, NM(192), SITE(47954), t77363, uint32_t(2)); }); });
(void)({ const Value t77364 = x_40916; invoke(t77364, NM(191), SITE(47955), nullptr, uint32_t(0)); });
(void)({ const Value t77365 = x_40916; invoke(t77365, NM(188), SITE(47956), nullptr, uint32_t(0)); });
(void)({ const Value t77367 = ({ const Value t77366[] = {get(R5_40918, NM(301), SITE(47957))}; call(G.css6_4561, undefined, t77366, uint32_t(1)); }); set(x_40916, NM(27), t77367, SITE(47958)); t77367; });
double t_40987 = (big4_40984 ? 0.86 : 0.93); double e_40988 = (truthy(({ const bool t77368 = big4_40984; !t77368 ? Value(t77368) : get(o_40974, NM(80), SITE(47959)); })) ? 0.5 : r4_40986);
(void)({ const Value t77369 = x_40916; invoke(t77369, NM(186), SITE(47960), nullptr, uint32_t(0)); });
(void)({ const Value t77370 = x_40916; ({ const Value t77371[] = {Value((num(cx_40975) - (W9_40978 * 0.9))), add(y_40976, Value((H6_40979 * e_40988)))}; invoke(t77370, NM(193), SITE(47961), t77371, uint32_t(2)); }); });
(void)({ const Value t77372 = x_40916; ({ const Value t77373[] = {Value((num(cx_40975) - ((W9_40978 * s2_40985) * 0.88))), add(y_40976, Value((H6_40979 * t_40987)))}; invoke(t77372, NM(192), SITE(47962), t77373, uint32_t(2)); }); });
(void)({ const Value t77374 = x_40916; ({ const Value t77375[] = {add(cx_40975, Value(((W9_40978 * s2_40985) * 0.88))), add(y_40976, Value((H6_40979 * t_40987)))}; invoke(t77374, NM(192), SITE(47963), t77375, uint32_t(2)); }); });
(void)({ const Value t77376 = x_40916; ({ const Value t77377[] = {add(cx_40975, Value((W9_40978 * 0.9))), add(y_40976, Value((H6_40979 * e_40988)))}; invoke(t77376, NM(192), SITE(47964), t77377, uint32_t(2)); }); });
(void)({ const Value t77378 = x_40916; invoke(t77378, NM(191), SITE(47965), nullptr, uint32_t(0)); });
(void)({ const Value t77379 = x_40916; invoke(t77379, NM(188), SITE(47966), nullptr, uint32_t(0)); });
}
}
bool lit7_40980 = less(get(R5_40918, NM(230), SITE(47967)), Value(0.12), 1); double r_40981 = Jmax(0.1, ((truthy(get(o_40974, NM(80), SITE(47968))) ? 0.12 : 0.1) * k_40977)); Value yl_40982 = add(y_40976, Value(((truthy(get(o_40974, NM(929), SITE(47970))) ? 0.62 : (less(get(o_40974, NM(209), SITE(47969)), Value(2.8), 1) ? 0.28 : 0.42)) * H6_40979))); Value spots_40983 = (truthy(get(o_40974, NM(929), SITE(47971))) ? listed({Value(0.0)}) : listed({Value((-0.74)), Value(0.74)}));
for (Walk t77380(spots_40983); t77380.next();) { Value u_40989 = t77380.now();
{
if ((truthy(get(o_40974, NM(80), SITE(47973))) ? lit7_40980 : (lit7_40980 || less(get(o_40974, NM(670), SITE(47972)), Value(0.1), 1)))) {
{
Value c2_40990 = (truthy(get(o_40974, NM(80), SITE(47974))) ? listed({Value(255.0), Value(244.0), Value(220.0)}) : listed({Value(255.0), Value(46.0), Value(30.0)}));
(void)({ const Value t77382 = ({ const Value t77381[] = {c2_40990, Value(0.22)}; call(G.css6_4561, undefined, t77381, uint32_t(2)); }); set(x_40916, NM(27), t77382, SITE(47975)); t77382; });
(void)({ const Value t77383 = x_40916; invoke(t77383, NM(186), SITE(47976), nullptr, uint32_t(0)); });
(void)({ const Value t77384 = x_40916; ({ const Value t77385[] = {add(cx_40975, Value((num(u_40989) * W9_40978))), yl_40982, Value((r_40981 * (truthy(get(o_40974, NM(80), SITE(47977))) ? 3.2 : 2.2))), Value(0.0), Value(7.0)}; invoke(t77384, NM(202), SITE(47978), t77385, uint32_t(5)); }); });
(void)({ const Value t77386 = x_40916; invoke(t77386, NM(188), SITE(47979), nullptr, uint32_t(0)); });
(void)({ const Value t77388 = ({ const Value t77387[] = {c2_40990, Value(0.95)}; call(G.css6_4561, undefined, t77387, uint32_t(2)); }); set(x_40916, NM(27), t77388, SITE(47980)); t77388; });
}
} else {
(void)({ const Value t77391 = ({ const Value t77389[] = {(truthy(get(o_40974, NM(80), SITE(47982))) ? ({ const Value t77390 = get(R5_40918, NM(302), SITE(47981)); truthy(t77390) ? t77390 : listed({Value(200.0), Value(204.0), Value(206.0)}); }) : listed({Value(120.0), Value(30.0), Value(26.0)}))}; call(G.css6_4561, undefined, t77389, uint32_t(1)); }); set(x_40916, NM(27), t77391, SITE(47983)); t77391; });
}
(void)({ const Value t77392 = x_40916; invoke(t77392, NM(186), SITE(47984), nullptr, uint32_t(0)); });
(void)({ const Value t77393 = x_40916; ({ const Value t77394[] = {add(cx_40975, Value((num(u_40989) * W9_40978))), yl_40982, Value(r_40981), Value(0.0), Value(7.0)}; invoke(t77393, NM(202), SITE(47985), t77394, uint32_t(5)); }); });
(void)({ const Value t77395 = x_40916; invoke(t77395, NM(188), SITE(47986), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_40974, NM(1904), SITE(47987)))) {
{
(void)({ const Value t77396 = TX(2692); set(x_40916, NM(27), t77396, SITE(47988)); t77396; });
(void)({ const Value t77397 = x_40916; invoke(t77397, NM(186), SITE(47989), nullptr, uint32_t(0)); });
(void)({ const Value t77398 = x_40916; ({ const Value t77399[] = {add(cx_40975, Value(({ double t77400 = ((((less(get(o_40974, NM(1904), SITE(47990)), Value(0.0), 1) ? 1.0 : (-1.0)) * hand7_40921) * W9_40978) * 0.92); (t77400 * (truthy(get(o_40974, NM(80), SITE(47991))) ? 1.0 : (-1.0))); }))), yl_40982, Value((r_40981 * 1.1)), Value(0.0), Value(7.0)}; invoke(t77398, NM(202), SITE(47992), t77399, uint32_t(5)); }); });
(void)({ const Value t77401 = x_40916; invoke(t77401, NM(188), SITE(47993), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t77402 = x_40916; invoke(t77402, NM(40), SITE(47994), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bar3 140056
Value f5037(Value Z6_40960, Value H6_40961, double a2_40962, Value b_40963, Value Y_40930, Value x_40916, Value X_40929, Value G17_40925, double F7_40926, Value R5_40918, double h4_40927, double hand7_40921, double off3_40928) { 
double n3_40964 = (((num(b_40963) - a2_40962) > 9.0) ? 3.0 : 1.0);
{ double i_40965 = 0.0;
for (; (i_40965 < n3_40964); (i_40965 = (i_40965 + 1.0))) {
{
double p_40966 = (a2_40962 * ({ double t77411 = (num(b_40963) / a2_40962); Jpow(t77411, (i_40965 / n3_40964)); })); double q2_40967 = (a2_40962 * ({ double t77412 = (num(b_40963) / a2_40962); Jpow(t77412, ((i_40965 + 1.0) / n3_40964)); })); Value y02_40968 = f5034(Value(p_40966), G17_40925, F7_40926, R5_40918, h4_40927); Value y12_40969 = f5034(Value(q2_40967), G17_40925, F7_40926, R5_40918, h4_40927);
(void)({ const Value t77413 = x_40916; ({ const Value t77414[] = {f5033(Value((num(Z6_40960) - num(H6_40961))), Value(p_40966), G17_40925, F7_40926, hand7_40921, R5_40918, off3_40928), y02_40968}; invoke(t77413, NM(193), SITE(47999), t77414, uint32_t(2)); }); });
(void)({ const Value t77415 = x_40916; ({ const Value t77416[] = {f5033(add(Z6_40960, H6_40961), Value(p_40966), G17_40925, F7_40926, hand7_40921, R5_40918, off3_40928), y02_40968}; invoke(t77415, NM(192), SITE(48000), t77416, uint32_t(2)); }); });
(void)({ const Value t77417 = x_40916; ({ const Value t77418[] = {f5033(add(Z6_40960, H6_40961), Value(q2_40967), G17_40925, F7_40926, hand7_40921, R5_40918, off3_40928), y12_40969}; invoke(t77417, NM(192), SITE(48001), t77418, uint32_t(2)); }); });
(void)({ const Value t77419 = x_40916; ({ const Value t77420[] = {f5033(Value((num(Z6_40960) - num(H6_40961))), Value(q2_40967), G17_40925, F7_40926, hand7_40921, R5_40918, off3_40928), y12_40969}; invoke(t77419, NM(192), SITE(48002), t77420, uint32_t(2)); }); });
(void)({ const Value t77421 = x_40916; invoke(t77421, NM(191), SITE(48003), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 158390
Value w5169(const Call& c) { (void)c;   const Value step4_41911 = c.fn->held_()[0];  Value x2_41921 = c[0]; 
return Value(equal(get(x2_41921, NM(50), SITE(49155)), step4_41911));
}
// put8 158717
Value f5189(Value t2_41980, Value R5_41974, Box* he2_41841, Box* his2_41842) { 
return (truthy(R5_41974) ? ({ const Value t79306 = ({ const Value t79303 = ({ const Value t79301 = t2_41980; ({ const Value t79302[] = {TX(2895), get(R5_41974, NM(153), SITE(49348))}; invoke(t79301, NM(1575), SITE(49349), t79302, uint32_t(2)); }); }); ({ const Value t79304[] = {TX(2896), ({ const Value t79305[] = {R5_41974}; call(he2_41841->v, undefined, t79305, uint32_t(1)); })}; invoke(t79303, NM(1575), SITE(49350), t79304, uint32_t(2)); }); }); ({ const Value t79307[] = {TX(2897), ({ const Value t79308[] = {R5_41974}; call(his2_41842->v, undefined, t79308, uint32_t(1)); })}; invoke(t79306, NM(1575), SITE(49351), t79307, uint32_t(2)); }); }) : t2_41980);
}
// next3 158358
Value f5217(Value c2_42066) { Globals& G = *now_; 
return ({ const Value t79553 = get(({ Value t79552 = G.KITS_122; element(t79552, get(get(c2_42066, NM(483), SITE(49615)), NM(87), SITE(49616))); }), NM(792), SITE(49617)); ({ const Value t79554[] = {Value(function(w5218, "", 1, {c2_42066}, 2))}; invoke(t79553, NM(386), SITE(49618), t79554, uint32_t(1)); }); });
}
// function 158800
Value w5282(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_41832 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap4_41843 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_41834 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_41846 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_42216 = c[0]; 
return ({ const Value t79983[] = {glue({TX(3040), get(({ Value t79984 = G.KITS_122; element(t79984, get(e2_42216, NM(87), SITE(49996))); }), NM(110), SITE(49997))}), listed({TX(3041), get(e2_42216, NM(50), SITE(49998))}), made(SHAPE(777), {f5231(e2_42216, round53_41846), glue({(truthy(get(e2_42216, NM(435), SITE(50000))) ? TX(3042) : ({ const Value t79985[] = {({ const Value t79986[] = {get(e2_42216, NM(1999), SITE(49999))}; call(cond2_41834->v, undefined, t79986, uint32_t(1)); })}; call(cap4_41843->v, undefined, t79985, uint32_t(1)); })), TX(3043)})})}; call(ch2_41832->v, undefined, t79983, uint32_t(3)); });
}
// function 160535
Value w5366(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42520 = c.fn->held_()[0];  Value id2_42531 = c[0]; 
return Value(({ Value t80756 = get(element(get(s2_42520, NM(2031), SITE(50664)), id2_42531), NM(585), SITE(50665)); less(t80756, ({ const Value t80755[] = {s2_42520}; call(G.stamp2_5192, undefined, t80755, uint32_t(1)); }), 2); }));
}
// phorn 160571
Value w5379(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_42534 = c.fn->held_()[0];   
return (truthy(get(({ const Value t80839[] = {get(car3_42534, NM(942), SITE(50756))}; call(G.hornAt_5205, undefined, t80839, uint32_t(1)); }), NM(2148), SITE(50757))) ? glue({TX(3176)}) : glue({TX(3177)}));
}
// driveOffers 160818
Value f5413(Value s2_42678) { Globals& G = *now_; 
if ((less(get(s2_42678, NM(65), SITE(51152)), Value(30.0), 0) || !truthy(({ const Value t81292[] = {s2_42678, Value((0.22 + (num(get(s2_42678, NM(65), SITE(51153))) / 300.0)))}; call(G.hit_5085, undefined, t81292, uint32_t(2)); })))) {
return Value(array());
}
Value sat_42679 = ({ const Value t81293[] = {get(s2_42678, NM(1983), SITE(51154))}; call(G.SATURDAY_5134, undefined, t81293, uint32_t(1)); }); Value o_42680 = Value(array());
if (truthy(({ const Value t81294 = sat_42679; ({ const Value t81295[] = {TX(3250)}; invoke(t81294, NM(311), SITE(51155), t81295, uint32_t(1)); }); }))) {
(void)({ const Value t81296 = o_42680; ({ Arr* t81297 = array(3); spread(t81297, (less(get(s2_42678, NM(65), SITE(51156)), Value(45.0), 3) ? listed({made(SHAPE(823), {({ const Value t81298[] = {s2_42678, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_5083, undefined, t81298, uint32_t(2)); }), TX(3251), TX(3252)})}) : Value(array()))); spread(t81297, (less(get(s2_42678, NM(65), SITE(51157)), Value(38.0), 3) ? listed({made(SHAPE(823), {Value(1.0), TX(2543), TX(3253)})}) : Value(array()))); t81297->push(made(SHAPE(823), {Value(7.0), TX(3254), TX(3255)})); const Value t81297r = invoke(t81296, NM(2), SITE(51158), t81297->a, uint32_t(t81297->n)); keep(t81297); t81297r; }); });
}
if (truthy(({ const Value t81301 = ({ const Value t81299 = sat_42679; ({ const Value t81300[] = {TX(873)}; invoke(t81299, NM(311), SITE(51159), t81300, uint32_t(1)); }); }); !truthy(t81301) ? t81301 : Value(less(get(s2_42678, NM(65), SITE(51160)), Value(40.0), 3)); }))) {
(void)({ const Value t81302 = o_42680; ({ const Value t81303[] = {made(SHAPE(823), {Value(1.0), TX(2543), TX(3256)}), made(SHAPE(823), {Value(13.0), TX(2545), TX(3256)})}; invoke(t81302, NM(2), SITE(51161), t81303, uint32_t(2)); }); });
}
Value d_42681 = ({ const Value t81304[] = {s2_42678, (truthy(lengthOf(o_42680, SITE(51162))) ? o_42680 : listed({null}))}; call(G.pick4_5083, undefined, t81304, uint32_t(2)); });
if ((!truthy(d_42681) || ({ Value t81307 = get(({ Value t81305 = get(s2_42678, NM(2031), SITE(51163)); element(t81305, get(d_42681, NM(1823), SITE(51164))); }), NM(585), SITE(51165)); less(t81307, ({ const Value t81306[] = {s2_42678}; call(G.stamp2_5192, undefined, t81306, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t81308 = object(3); copyInto(t81308, d_42681); t81308->put(NM(61), Value(0.4)); t81308->put(NM(2108), ({ const Value t81309[] = {Value(Jmin(2500.0, (num(get(({ Value t81310 = G.CARS4_5089; element(t81310, get(d_42681, NM(148), SITE(51166))); }), NM(2096), SITE(51167))) * 0.03)))}; call(G.round52_5079, undefined, t81309, uint32_t(1)); })); Value{t81308}; })});
}
// verdict 162465
Value f5491(Value s2_42989, Value e_42990, Value me_42991, Value o_42992) { Globals& G = *now_; 
Value n3_42993 = (truthy(get(e_42990, NM(2188), SITE(52466))) ? add(TX(3405), ({ const Value t82553[] = {get(e_42990, NM(2188), SITE(52464))}; call(G.carName_5095, undefined, t82553, uint32_t(1)); })) : ({ const Value t82554[] = {s2_42989, get(e_42990, NM(2180), SITE(52465))}; call(G.nameOf_5198, undefined, t82554, uint32_t(2)); })); Value g_42994 = ({ const Value t82555[] = {get(o_42992, NM(2136), SITE(52467)), Value(3.0)}; call(G.sec5_5080, undefined, t82555, uint32_t(2)); });

return ({ Value t82567 = made(SHAPE(857), {(truthy(get(o_42992, NM(304), SITE(52468))) ? glue({({ const Value t82556[] = {n3_42993}; call(G.cap3_5152, undefined, t82556, uint32_t(1)); }), TX(3486), g_42994, TX(3487)}) : glue({TX(3488), g_42994, TX(3489)})), (truthy(get(o_42992, NM(304), SITE(52469))) ? glue({TX(3490), ({ const Value t82557[] = {n3_42993}; call(G.cap3_5152, undefined, t82557, uint32_t(1)); }), TX(3491)}) : TX(3492)), (truthy(get(o_42992, NM(304), SITE(52473))) ? glue({(truthy(({ const bool t82563 = equal(get(e_42990, NM(57), SITE(52471)), TX(3314)); !t82563 ? Value(t82563) : ({ const Value t82562[] = {get(e_42990, NM(2180), SITE(52472))}; call(G.isRival_5196, undefined, t82562, uint32_t(1)); }); })) ? ({ const Value t82558[] = {({ const Value t82559[] = {({ Value t82560 = G.RIVALS_5142; element(t82560, get(e_42990, NM(2180), SITE(52470))); })}; call(G.he_5150, undefined, t82559, uint32_t(1)); })}; call(G.cap3_5152, undefined, t82558, uint32_t(1)); }) : ({ const Value t82561[] = {n3_42993}; call(G.cap3_5152, undefined, t82561, uint32_t(1)); })), TX(3493)}) : TX(3494)), (truthy(get(o_42992, NM(304), SITE(52480))) ? glue({({ const Value t82564[] = {n3_42993}; call(G.cap3_5152, undefined, t82564, uint32_t(1)); }), TX(3495), f5492(get(get(e_42990, NM(2063), SITE(52474)), NM(2132), SITE(52475))), TX(3496), ({ const Value t82565[] = {get(get(e_42990, NM(2063), SITE(52476)), NM(2134), SITE(52477))}; call(G.an_5081, undefined, t82565, uint32_t(1)); }), TX(3497)}) : glue({f5492(get(me_42991, NM(2132), SITE(52478))), TX(3496), ({ const Value t82566[] = {get(me_42991, NM(2134), SITE(52479))}; call(G.an_5081, undefined, t82566, uint32_t(1)); }), TX(3498), g_42994, TX(3499)})), (truthy(get(o_42992, NM(304), SITE(52481))) ? glue({TX(3500), n3_42993, TX(3501)}) : glue({TX(3502)})), (truthy(get(o_42992, NM(304), SITE(52482))) ? glue({TX(3503), g_42994, TX(3334)}) : glue({TX(3504), g_42994, TX(3334)}))}); element(t82567, get(o_42992, NM(2135), SITE(52483))); });
}
// swap3 162844
Value f5527(Value c2_43118) { Globals& G = *now_; 
if ((!truthy(c2_43118) || !truthy(({ const Value t83216 = G.GONE_4778; ({ const Value t83217[] = {get(c2_43118, NM(148), SITE(53139))}; invoke(t83216, NM(58), SITE(53140), t83217, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t83218 = 14.0; set(c2_43118, NM(148), Value(t83218), SITE(53141)); t83218; });
for (Walk t83219(listed({TX(66), TX(2820), TX(2821), TX(2463), TX(2484)})); t83219.next();) { Value k_43119 = t83219.now();
(void)eraseAt(c2_43118, k_43119);
}
(void)({ const Value t83220 = Value(array()); set(c2_43118, NM(1995), t83220, SITE(53142)); t83220; });
(void)({ const double t83221 = 1.0; set(c2_43118, NM(2004), Value(t83221), SITE(53143)); t83221; });
return undefined;
}
Value w5527(const Call& c) { (void)c;  return Value(f5527(c[0])); }
// function 163653
Value w5585(const Call& c) { (void)c;     Value p3_43269 = c[0]; 
(void)({ const Value t83758 = p3_43269; ({ const Value t83759[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(1735)}; invoke(t83758, NM(165), SITE(53589), t83759, uint32_t(5)); }); });
(void)({ const Value t83760 = p3_43269; ({ const Value t83761[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(1800)}; invoke(t83760, NM(165), SITE(53590), t83761, uint32_t(5)); }); });
return undefined;
}
// function 163978
Value w5624(const Call& c) { (void)c;     Value p2_43442 = c[0]; 
return ({ const Value t84083 = p2_43442; ({ const Value t84084[] = {Value(0.26), Value(0.72), Value(function(w5625, "", 1, {}, 2)), Value(0.05)}; invoke(t84083, NM(463), SITE(53775), t84084, uint32_t(4)); }); });
}
// at 164858
Value w5684(const Call& c) { Globals& G = *now_; (void)c;   const double y02_43654 = num(c.fn->held_()[0]); const double y12_43655 = num(c.fn->held_()[1]); const Value c2_43648 = c.fn->held_()[2]; const Value x_43656 = c.fn->held_()[3]; const double d_43653 = num(c.fn->held_()[4]); const Value X_43652 = c.fn->held_()[5]; const Value up6_43651 = c.fn->held_()[6]; const Value G17_43650 = c.fn->held_()[7]; const bool clu_43657 = truthy(c.fn->held_()[8]);  Value t_43659 = c[0]; 
double v_43660 = ({ Value t84545 = ({ const Value t84541[] = {t_43659, Value(0.85), Value(1.9)}; call(G.S16_5409, undefined, t84541, uint32_t(3)); }); (num(t84545) * ({ double t84544 = (1.0 - (0.5 * num(({ const Value t84542[] = {t_43659, Value(3.34), Value(3.66)}; call(G.S16_5409, undefined, t84542, uint32_t(3)); })))); (t84544 - (0.5 * num(({ const Value t84543[] = {t_43659, Value(3.78), Value(4.12)}; call(G.S16_5409, undefined, t84543, uint32_t(3)); })))); })); }); Value y_43661 = ({ const Value t84546[] = {Value(y02_43654), Value(y12_43655), Value(v_43660)}; call(G.mix21_5406, undefined, t84546, uint32_t(3)); }); Value show4_43662 = ({ const Value t84547[] = {t_43659, Value(1.95), Value(3.25)}; call(G.on3_5410, undefined, t84547, uint32_t(3)); }); Value m3_43663 = ({ const Value t84548[] = {t_43659, get(c2_43648, NM(700), SITE(54102)), x_43656, Value(d_43653), made(SHAPE(140), {((less(t_43659, Value(0.85), 0) || less(t_43659, Value(4.2), 1)) ? TX(4016) : ({ 0.0; undefined; }))})}; call(G.lies2_5416, undefined, t84548, uint32_t(5)); }); Value hx7_43664 = add(X_43652, Value((d_43653 * 0.2))); double hy2_43665 = 0.5;
if (truthy(show4_43662)) {
(void)({ const Value t84549[] = {m3_43663, Value((num(x_43656) - (d_43653 * 0.5))), Value((G.LIE_5411 + 0.34)), Value(1.0)}; call(G.reach6_5412, undefined, t84549, uint32_t(4)); });
} else {
if ((less(t_43659, Value(0.85), 0) || less(t_43659, Value(4.2), 1))) {
(void)({ const Value t84550[] = {m3_43663, add(X_43652, Value((d_43653 * 0.12))), Value(((y02_43654 + 0.06) + (0.03 * num(({ const Value t84551[] = {t_43659, Value((less(t_43659, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_5397, undefined, t84551, uint32_t(2)); })))))}; call(G.reach6_5412, undefined, t84550, uint32_t(3)); });
} else {
(void)({ const Value t84552[] = {m3_43663, add(X_43652, Value((d_43653 * 0.22))), Value(({ Value t84553 = add(y_43661, Value(0.2)); Jmin(num(t84553), (G.LIE_5411 + 0.42)); })), Value(1.0)}; call(G.reach6_5412, undefined, t84552, uint32_t(4)); });
}
}
return made(SHAPE(892), {made(SHAPE(294), {up6_43651}), listed({m3_43663}), listed({({ const Value t84554[] = {x_43656, Value(d_43653)}; call(G.board8_5413, undefined, t84554, uint32_t(2)); })}), listed({Value(function(w5685, "", 1, {X_43652, y_43661, Value(v_43660), Value(d_43653), G17_43650, show4_43662, x_43656, Value(clu_43657), t_43659}, 2))})});
}
// function 164912
Value w5699(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_43689 = c.fn->held_()[0]; const Value t_43696 = c.fn->held_()[1]; const double run9_43697 = num(c.fn->held_()[2]); const Value y02_43692 = c.fn->held_()[3];  Value p_43701 = c[0]; 
(void)({ const Value t84618 = p_43701; ({ const Value t84619[] = {Value((num(ex_43689) - 0.23)), Value(0.0), Value(function(w5700, "", 1, {t_43696}, 2))}; invoke(t84618, NM(463), SITE(54138), t84619, uint32_t(3)); }); });
if ((run9_43697 > 0.03)) {
(void)({ const Value t84620 = p_43701; ({ const Value t84621[] = {listed({listed({ex_43689, y02_43692}), listed({add(ex_43689, Value((0.005 * std::sin((num(t_43696) * 23.0))))), ({ const Value t84622[] = {y02_43692, Value(0.1), ({ const Value t84623[] = {t_43696, Value(0.6), Value(0.8)}; call(G.S16_5409, undefined, t84623, uint32_t(3)); })}; call(G.mix21_5406, undefined, t84622, uint32_t(3)); })})}), TX(4019), Value((0.008 + (0.016 * run9_43697)))}; invoke(t84620, NM(210), SITE(54139), t84621, uint32_t(3)); }); });
}
return undefined;
}
// function 166333
Value w5829(const Call& c) { Globals& G = *now_; (void)c;     Value p3_44172 = c[0]; 
return ({ const Value t85918[] = {p3_44172, made(SHAPE(921), {TX(4157)})}; call(G.mug_1819, undefined, t85918, uint32_t(2)); });
}
// function 166880
Value w5847(const Call& c) { (void)c;     Value p3_44253 = c[0]; 
(void)({ const Value t86249 = p3_44253; ({ const Value t86250[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(4311), Value(1.0), Value(0.02)}; invoke(t86249, NM(165), SITE(54983), t86250, uint32_t(7)); }); });
(void)({ const Value t86251 = p3_44253; ({ const Value t86252[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(552), Value(1.0), Value(0.02)}; invoke(t86251, NM(165), SITE(54984), t86252, uint32_t(7)); }); });
{ double n3_44254 = 0.0;
for (; (n3_44254 < 4.0); (n3_44254 = (n3_44254 + 1.0))) {
(void)({ const Value t86254 = p3_44253; ({ const Value t86255[] = {Value((0.06 + (n3_44254 * 0.06))), Value(0.06), Value(0.014), TX(1764), Value(0.0)}; invoke(t86254, NM(150), SITE(54985), t86255, uint32_t(5)); }); });
} }
return undefined;
}
// function 168155
Value w5948(const Call& c) { (void)c;   const Value u_44482 = c.fn->held_()[0]; const Value t_44481 = c.fn->held_()[1];  Value p2_44488 = c[0]; 
return f5922(p2_44488, Value(0.62), Value(1.42), u_44482, 0.98, 0.95, t_44481);
}
// at 168425
Value w6014(const Call& c) { Globals& G = *now_; (void)c;   const double t0_44692 = num(c.fn->held_()[0]); const double t1_44693 = num(c.fn->held_()[1]); const Value X_44691 = c.fn->held_()[2]; const Value d_44688 = c.fn->held_()[3]; const Value G17_44690 = c.fn->held_()[4]; const double x02_44695 = num(c.fn->held_()[5]);  Value t_44698 = c[0]; 
bool run9_44699 = less(t_44698, Value(0.6), 1); Value u_44700 = ({ const Value t87308[] = {Value(((num(t_44698) - t0_44692) / (t1_44693 - t0_44692)))}; call(G.clamp40_5558, undefined, t87308, uint32_t(1)); }); double f3_44701 = (num(u_44700) * num(u_44700)); double sag_44702 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t87309[] = {Value((((num(t_44698) - t0_44692) + 0.5) / 0.4))}; call(G.clamp40_5558, undefined, t87309, uint32_t(1)); }))), 3.0)))); double up6_44703 = ({ Value t87314 = ({ const Value t87310[] = {Value(sag_44702), Value(G.UP_5586), ({ const Value t87311[] = {t_44698, Value(t0_44692), Value((t0_44692 + 0.5))}; call(G.S19_5562, undefined, t87311, uint32_t(3)); })}; call(G.mix25_5557, undefined, t87310, uint32_t(3)); }); (num(t87314) - ({ double t87313 = ({ double t87312 = (0.012 * std::sin(((num(t_44698) - t0_44692) * 9.0))); (t87312 * std::exp(((-Jmax(0.0, (num(t_44698) - t0_44692))) * 1.8))); }); (t87313 * (less(t_44698, Value(t0_44692), 1) ? 1.0 : 0.0)); })); }); double j_44704 = (run9_44699 ? (0.013 * std::sin((num(t_44698) * 31.0))) : 0.0); Value y_44705 = ({ Value t87315 = listed({listed({Value(0.0), X_44691, TX(1103)}), listed({Value((t0_44692 + 0.2)), X_44691, TX(1276)}), listed({Value(9.0), X_44691, TX(88)}), listed({Value(10.4), X_44691, TX(1337)})}); f5680(t_44698, TX(2967), t87315, made(SHAPE(231), {Value((-1.0))})); }); Value z_44706 = ({ Value t87316 = listed({listed({Value(0.0), add(X_44691, Value(0.85)), TX(1290)}), listed({Value((t0_44692 + 0.4)), add(X_44691, Value(0.85)), TX(1023)}), listed({Value(9.0), add(X_44691, Value(0.85)), TX(1103)})}); f5680(t_44698, TX(2863), t87316, made(SHAPE(231), {Value((-1.0))})); });
return made(SHAPE(955), {made(SHAPE(956), {Value(run9_44699), Value(up6_44703), Value((less(t_44698, Value(t0_44692), 0) ? j_44704 : 0.0))}), listed({z_44706, y_44705}), (less(t_44698, Value(t0_44692), 0) ? listed({({ const Value t87317[] = {d_44688, G17_44690, Value(sag_44702), Value(0.0), Value(j_44704), made(SHAPE(957), {Value(run9_44699), t_44698, Value(less(t_44698, Value((t0_44692 - 0.5)), 1))})}; call(G.ghost_5587, undefined, t87317, uint32_t(6)); })}) : listed({({ const Value t87318[] = {d_44688, G17_44690, Value(up6_44703), Value(0.0), Value(0.0), made(SHAPE(947), {Value(1.0)})}; call(G.ghost_5587, undefined, t87318, uint32_t(6)); })})), (less(t_44698, Value(t0_44692), 0) ? Value(array()) : listed({Value(function(w6015, "", 1, {u_44700, G17_44690, Value(x02_44695), Value(f3_44701), Value(run9_44699), t_44698, Value(j_44704)}, 2))})), made(SHAPE(958), {Value(Jmin(num(t_44698), 5.0)), ({ const Value t87319[] = {t_44698, Value(6.0), Value(8.0)}; call(G.S19_5562, undefined, t87319, uint32_t(3)); })}), Value(function(w6017, "fx", 2, {Value(run9_44699), G17_44690, d_44688, t_44698, Value(t1_44693), Value(x02_44695)}, 2))});
}
// function 168750
Value w6104(const Call& c) { Globals& G = *now_; (void)c;     Value v_44992 = c[0]; 
return Value(double(i32(num(({ const Value t87855[] = {v_44992, Value(255.0), Value(0.55)}; call(G.mix26_5604, undefined, t87855, uint32_t(3)); }))) | i32(0.0)));
}
// view 168765
Value w6108(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45001 = c.fn->held_()[0]; const double B13_45004 = num(c.fn->held_()[1]);  Value t_45020 = c[0]; 
return listed({({ Value t87874 = get(G17_45001, NM(167), SITE(56001)); add(t87874, Value((less(t_45020, Value(B13_45004), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t87876 = ({ const Value t87875[] = {G17_45001}; call(G.close2_5609, undefined, t87875, uint32_t(1)); }); (num(t87876) * (less(t_45020, Value(B13_45004), 0) ? 1.0 : 0.88)); }))});
}
// bottle 169094
Value f6180(Value c2_45298) { Globals& G = *now_; 
const Value t88413 = c2_45298; needObject(t88413); Value G17_45299 = get(t88413, NM(457), SITE(56280)); Value x02_45300 = add(element(get(G17_45299, NM(1008), SITE(56281)), 0.0), Value(0.12)); double sx_45301 = ({ Value t88414 = add(element(get(G17_45299, NM(1008), SITE(56282)), 0.0), Value(0.78)); Jmin(num(t88414), (num(element(get(G17_45299, NM(1008), SITE(56283)), 1.0)) - 0.28)); }); Value y_45302 = add(get(G17_45299, NM(717), SITE(56284)), Value(0.1));
return made(SHAPE(891), {TX(4594), listed({Value(sx_45301), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_45298, NM(700), SITE(56285)), TX(4594)})}), ({ Arr* t88415 = array(4); t88415->push(listed({Value(0.06), TX(1475)})); t88415->push(listed({Value(1.36), TX(4021), Value((-7.0))})); spread(t88415, ({ const Value t88416[] = {({ const Value t88417[] = {Value(1.62), Value(3.2)}; call(G.backs2_5398, undefined, t88417, uint32_t(2)); }), TX(4016)}; call(G.cue_5402, undefined, t88416, uint32_t(2)); })); t88415->push(listed({Value(3.83), TX(1414)})); Value{t88415}; }), Value(function(w6181, "at", 1, {x02_45300, Value(sx_45301), y_45302, c2_45298}, 0))});
}
// function 171708
Value w6256(const Call& c) { (void)c;   const Value P16_45647 = c.fn->held_()[0]; const double w_45664 = num(c.fn->held_()[1]);  Value p_45665 = c[0]; 
return ({ const Value t89065 = p_45665; ({ const Value t89066[] = {Value((num(get(P16_45647, NM(167), SITE(56739))) - 0.9)), Value(0.02), Value(function(w6257, "", 1, {Value(w_45664)}, 2))}; invoke(t89065, NM(463), SITE(56740), t89066, uint32_t(3)); }); });
}
// buy 171738
Value f6261(Value c2_45679, Value d_45680) { Globals& G = *now_; 
const Value t89091 = c2_45679; needObject(t89091); Value P16_45681 = get(t89091, NM(797), SITE(56754)); Value G17_45682 = get(t89091, NM(457), SITE(56755)); Value q2_45683 = ({ Value t89092 = G.SELLERS_5714; element(t89092, get(d_45680, NM(139), SITE(56756))); }); Value a2_45684 = ({ const Value t89093[] = {P16_45681}; call(G.spot4_5716, undefined, t89093, uint32_t(1)); }); double bank7_45685 = (truthy(get(d_45680, NM(371), SITE(56757))) ? 1.0 : 0.0); double t1_45686 = (1.0 + (bank7_45685 * 3.0)); double t2_45687 = (t1_45686 + 3.8); double walk6_45688 = (t2_45687 + 3.1); Value w_45689 = ({ const Value t89094[] = {TX(2967), add(a2_45684, Value(0.1)), made(SHAPE(295), {Value(walk6_45688)})}; construct(G.Way2_5403, t89094, uint32_t(3)); });
(void)({ const Value t89100 = ({ const Value t89098 = ({ const Value t89095 = w_45689; ({ const Value t89096[] = {(truthy(({ const Value t89097[] = {G17_45682}; call(G.pushed2_5721, undefined, t89097, uint32_t(1)); })) ? Value((num(get(get(G17_45682, NM(392), SITE(56758)), NM(7), SITE(56759))) - 0.25)) : get(G17_45682, NM(167), SITE(56760))), Value(1.7)}; invoke(t89095, NM(1065), SITE(56761), t89096, uint32_t(2)); }); }); ({ const Value t89099[] = {Value((-1.0))}; invoke(t89098, NM(804), SITE(56762), t89099, uint32_t(1)); }); }); ({ const Value t89101[] = {Value(1.0)}; invoke(t89100, NM(76), SITE(56763), t89101, uint32_t(1)); }); });
Value go4_45690 = add(get(w_45689, NM(160), SITE(56764)), Value(0.5)); Value len2_45691 = add(go4_45690, Value(3.6)); Value foot8_45692 = ({ const Value t89102[] = {G17_45682}; call(G.pushed2_5721, undefined, t89102, uint32_t(1)); });

return made(SHAPE(1052), {len2_45691, ({ const Value t89103[] = {P16_45681, G17_45682}; call(G.look5_5717, undefined, t89103, uint32_t(2)); }), (truthy(foot8_45692) ? null : listed({add(go4_45690, Value(0.1))})), Value((truthy(foot8_45692) ? 0.0 : (num(len2_45691) - 0.1))), ({ Arr* t89104 = array(2); spread(t89104, (truthy(bank7_45685) ? listed({listed({Value(0.6), TX(4651), TX(4652)})}) : Value(array()))); t89104->push(listed({Value((t2_45687 + 0.5)), get(q2_45683, NM(700), SITE(56765)), (truthy(({ const double t89107 = Jmod(num(get(d_45680, NM(50), SITE(56766))), 2.0); truthy(t89107) ? Value(t89107) : ({ const Value t89105 = listed({TX(1572), TX(3111)}); ({ const Value t89106[] = {get(G17_45682, NM(57), SITE(56767))}; invoke(t89105, NM(311), SITE(56768), t89106, uint32_t(1)); }); }); })) ? TX(4653) : TX(4654))})); Value{t89104}; }), ({ Arr* t89108 = array(3); t89108->push(listed({Value(t1_45686), TX(1033), Value(2.0), Value(0.7)})); t89108->push(listed({Value(t2_45687), TX(1300), Value(0.0), Value(0.7)})); spread(t89108, (truthy(foot8_45692) ? Value(array()) : listed({listed({get(w_45689, NM(160), SITE(56769)), TX(1414), Value(0.0), Value(0.4)})}))); Value{t89108}; }), Value(function(w6263, "at", 1, {Value(walk6_45688), a2_45684, w_45689, q2_45683, c2_45679, G17_45682, d_45680, Value(t1_45686), Value(t2_45687), go4_45690, Value(bank7_45685), P16_45681, foot8_45692}, 0))});
}
// filmOf2 171801
Value f6274(Value a2_45737, Value s2_45738, Value n3_45739, Value coat3_45740) { Globals& G = *now_; 
Value l_45741 = ({ const Value t89204 = get(s2_45738, NM(1795), SITE(56851)); ({ const Value t89205[] = {Value(function(w6275, "", 1, {n3_45739}, 2))}; invoke(t89204, NM(386), SITE(56852), t89205, uint32_t(1)); }); }); Value said_45742 = ({ const Value t89211 = ({ Value t89207; t89207 = ({ const Value t89210 = ({ const Value t89208 = get(n3_45739, NM(2116), SITE(56853)); ({ const Value t89209[] = {Value((-1.0))}; invoke(t89208, NM(54), SITE(56854), t89209, uint32_t(1)); }); }); if (t89210.none()) goto L89206; get(t89210, NM(160), SITE(56855)); }); L89206: t89207; }); truthy(t89211) ? t89211 : TX(2); });
if (equal(a2_45737, TX(4665))) {
{
Value q2_45746 = ({ const Value t89212 = get(n3_45739, NM(1795), SITE(56856)); ({ const Value t89213[] = {Value(function(w6277, "", 1, {s2_45738}, 2))}; invoke(t89212, NM(386), SITE(56857), t89213, uint32_t(1)); }); }); Value o_45747 = ({ const Value t89216 = q2_45746; !truthy(t89216) ? t89216 : ({ const Value t89214 = get(s2_45738, NM(1795), SITE(56858)); ({ const Value t89215[] = {Value(function(w6279, "", 1, {q2_45746}, 2))}; invoke(t89214, NM(386), SITE(56859), t89215, uint32_t(1)); }); }); });
if (truthy(q2_45746)) {
return made(SHAPE(982), {TX(4665), ({ Obj* t89217 = object(2); copyInto(t89217, ({ const Value t89218[] = {n3_45739, q2_45746, coat3_45740}; call(G.dataOf_5726, undefined, t89218, uint32_t(3)); })); t89217->put(NM(76), (({ Value t89219 = get(q2_45746, NM(551), SITE(56860)); less(t89219, get(o_45747, NM(551), SITE(56861)), 0); }) ? TX(4644) : TX(3247))); Value{t89217}; })});
}
if (truthy(l_45741)) {
return made(SHAPE(982), {TX(4665), ({ Obj* t89220 = object(2); copyInto(t89220, ({ const Value t89221[] = {n3_45739, l_45741, coat3_45740}; call(G.dataOf_5726, undefined, t89221, uint32_t(3)); })); t89220->put(NM(76), (truthy(({ const Value t89222 = regex(TX(4666), ""); ({ const Value t89223[] = {said_45742}; invoke(t89222, NM(88), SITE(56862), t89223, uint32_t(1)); }); })) ? TX(4638) : TX(4639))); Value{t89220}; })});
}
}
}
if (truthy(({ const Value t89229 = ({ const Value t89226 = ({ const Value t89224 = listed({TX(4667), TX(4668)}); ({ const Value t89225[] = {a2_45737}; invoke(t89224, NM(311), SITE(56863), t89225, uint32_t(1)); }); }); !truthy(t89226) ? t89226 : l_45741; }); !truthy(t89229) ? t89229 : ({ const Value t89227 = get(n3_45739, NM(1434), SITE(56864)); ({ const Value t89228[] = {Value(function(w6280, "", 1, {l_45741}, 2))}; invoke(t89227, NM(56), SITE(56865), t89228, uint32_t(1)); }); }); }))) {
return made(SHAPE(982), {TX(4667), ({ Obj* t89230 = object(2); copyInto(t89230, ({ const Value t89231[] = {n3_45739, l_45741, coat3_45740}; call(G.dataOf_5726, undefined, t89231, uint32_t(3)); })); t89230->put(NM(371), Value((equal(a2_45737, TX(4668)) ? 1.0 : 0.0))); Value{t89230}; })});
}
Value gone2_45743 = ({ const Value t89232 = get(s2_45738, NM(1434), SITE(56866)); ({ const Value t89233[] = {Value(function(w6281, "", 1, {n3_45739}, 2))}; invoke(t89232, NM(386), SITE(56867), t89233, uint32_t(1)); }); });
if (truthy(({ const Value t89237 = ({ const Value t89234 = gone2_45743; !truthy(t89234) ? t89234 : Value(!truthy(get(gone2_45743, NM(2011), SITE(56868)))); }); !truthy(t89237) ? t89237 : ({ const bool t89236 = equal(a2_45737, TX(4669)); t89236 ? Value(t89236) : ({ const bool t89235 = equal(a2_45737, TX(2979)); !t89235 ? Value(t89235) : get(gone2_45743, NM(2039), SITE(56869)); }); }); }))) {
{
Value t_45754 = ({ const Value t89242 = ({ const Value t89240 = ({ const Value t89238 = get(n3_45739, NM(2116), SITE(56870)); ({ const Value t89239[] = {Value(function(w6283, "", 1, {}, 2))}; invoke(t89238, NM(16), SITE(56871), t89239, uint32_t(1)); }); }); ({ const Value t89241[] = {TX(1961)}; invoke(t89240, NM(17), SITE(56872), t89241, uint32_t(1)); }); }); ({ const Value t89243[] = {Value((-1600.0))}; invoke(t89242, NM(237), SITE(56873), t89243, uint32_t(1)); }); });
return made(SHAPE(982), {TX(3660), made(SHAPE(1057), {get(gone2_45743, NM(148), SITE(56874)), ({ const Value t89244[] = {gone2_45743}; call(coat3_45740, undefined, t89244, uint32_t(1)); }), ({ const Value t89245[] = {gone2_45743}; call(G.marks4_5708, undefined, t89245, uint32_t(1)); }), get(n3_45739, NM(1983), SITE(56875)), ({ double t89246 = ((num(get(n3_45739, NM(427), SITE(56876))) - 1.0) * 20.0); add(Value(t89246), get(n3_45739, NM(1983), SITE(56877))); }), (equal(a2_45737, TX(4669)) ? TX(4656) : (truthy(({ const Value t89249 = regex(TX(4672), ""); ({ const Value t89250[] = {t_45754}; invoke(t89249, NM(88), SITE(56879), t89250, uint32_t(1)); }); })) ? TX(1062) : (truthy(({ const Value t89247 = regex(TX(4671), ""); ({ const Value t89248[] = {t_45754}; invoke(t89247, NM(88), SITE(56878), t89248, uint32_t(1)); }); })) ? TX(3987) : TX(4670))))})});
}
}
return null;
}
// function 174442
Value w6341(const Call& c) { (void)c;   const Value P16_45980 = c.fn->held_()[0]; Box* t_45982 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t89660 = listOf(c[0]); Value a2_45990 = element(t89660, 0.0); Value x_45991 = element(t89660, 1.0); Value i_45992 = c[1]; 
return ({ const Value t89661 = get(P16_45980, NM(2196), SITE(57205)); ({ const Value t89662[] = {listed({add(t_45982->v, a2_45990), TX(1333), Value((1.0 - (Jmod(num(i_45992), 2.0) * 2.0))), Value((0.3 + (num(x_45991) * 0.05))), Value(0.9)})}; invoke(t89661, NM(2), SITE(57206), t89662, uint32_t(1)); }); });
}
// look6 181532
Value f6419() { Globals& G = *now_; 
(void)({ const Value t90699 = get(G.body2_6032, NM(18), SITE(58263)); ({ const Value t90700[] = {TX(4825), Value(!truthy(get(get(G.S36_6058, NM(589), SITE(58264)), NM(65), SITE(58265))))}; invoke(t90699, NM(19), SITE(58266), t90700, uint32_t(2)); }); });
(void)({ const Value t90701[] = {get(G.S36_6058, NM(589), SITE(58267))}; call(G.speedSet_304, undefined, t90701, uint32_t(1)); });
(void)({ const Value t90702 = get(G.strip4_6050, NM(2069), SITE(58268)); ({ const Value t90703[] = {made(SHAPE(1111), {get(get(G.S36_6058, NM(589), SITE(58269)), NM(2437), SITE(58270))})}; invoke(t90702, NM(2438), SITE(58271), t90703, uint32_t(1)); }); });
(void)({ const Value t90704 = get(G.tour_6350, NM(2069), SITE(58272)); ({ const Value t90705[] = {made(SHAPE(1111), {get(get(G.S36_6058, NM(589), SITE(58273)), NM(2437), SITE(58274))})}; invoke(t90704, NM(2438), SITE(58275), t90705, uint32_t(1)); }); });
(void)({ const Value t90706 = get(G.stage_6051, NM(2069), SITE(58276)); ({ const Value t90707[] = {made(SHAPE(1111), {get(get(G.S36_6058, NM(589), SITE(58277)), NM(2437), SITE(58278))})}; invoke(t90706, NM(2438), SITE(58279), t90707, uint32_t(1)); }); });
(void)({ const Value t90708 = G.U_21; ({ const Value t90709[] = {get(get(G.S36_6058, NM(589), SITE(58280)), NM(1012), SITE(58281)), ({ Value t90710 = G.cars5_6036; element(t90710, get(G.S36_6058, NM(148), SITE(58282))); })}; invoke(t90708, NM(206), SITE(58283), t90709, uint32_t(2)); }); });
(void)({ Value t90712 = G.tach_6044; ({ const bool t90711 = !!truthy(get(get(G.S36_6058, NM(589), SITE(58284)), NM(145), SITE(58285))); set(t90712, NM(145), Value(t90711), SITE(58286)); t90711; }); });
(void)({ Value t90719 = G.tach_6044; ({ const Value t90718 = ({ const Value t90717 = ({ Value t90714; t90714 = ({ const Value t90716 = ({ Value t90715 = G.EXTRA_168; element(t90715, (num(get(get(G.S36_6058, NM(589), SITE(58287)), NM(2134), SITE(58288))) - 1.0)); }); if (t90716.none()) goto L90713; get(t90716, NM(50), SITE(58289)); }); L90713: t90714; }); truthy(t90717) ? t90717 : null; }); set(t90719, NM(739), t90718, SITE(58290)); t90718; }); });
(void)({ const Value t90720 = get(G.body2_6032, NM(18), SITE(58291)); ({ const Value t90721[] = {TX(4913), Value(!!truthy(get(get(G.S36_6058, NM(2429), SITE(58292)), NM(12), SITE(58293))))}; invoke(t90720, NM(19), SITE(58294), t90721, uint32_t(2)); }); });
(void)({ const Value t90722 = get(G.body2_6032, NM(18), SITE(58295)); ({ const Value t90723[] = {TX(1019), Value(!!truthy(get(get(G.S36_6058, NM(2429), SITE(58296)), NM(224), SITE(58297))))}; invoke(t90722, NM(19), SITE(58298), t90723, uint32_t(2)); }); });
(void)({ Value t90725 = get(G.body2_6032, NM(86), SITE(58301)); ({ const Value t90724 = get(get(G.S36_6058, NM(2429), SITE(58299)), NM(460), SITE(58300)); set(t90725, NM(460), t90724, SITE(58302)); t90724; }); });
(void)({ Value t90727 = G.mini_6046; ({ const Value t90726 = call(G.sideWant_6254, undefined, nullptr, uint32_t(0)); set(t90727, NM(2386), t90726, SITE(58303)); t90726; }); });
(void)({ const Value t90728 = get(G.body2_6032, NM(22), SITE(58304)); ({ const Value t90729[] = {TX(4914), ({ Value t90730 = listed({Value(0.85), Value(1.0), Value(1.14)}); element(t90730, get(get(G.S36_6058, NM(2429), SITE(58305)), NM(204), SITE(58306))); })}; invoke(t90728, NM(23), SITE(58307), t90729, uint32_t(2)); }); });
(void)({ const Value t90731 = get(G.body2_6032, NM(22), SITE(58308)); ({ const Value t90732[] = {TX(4915), ({ Value t90733 = listed({Value(0.65), Value(0.8), Value(1.0)}); element(t90733, get(get(G.S36_6058, NM(2429), SITE(58309)), NM(331), SITE(58310))); })}; invoke(t90731, NM(23), SITE(58311), t90732, uint32_t(2)); }); });
(void)({ Value t90735 = get(G.body2_6032, NM(86), SITE(58314)); ({ const Value t90734 = get(get(G.S36_6058, NM(2429), SITE(58312)), NM(331), SITE(58313)); set(t90735, NM(331), t90734, SITE(58315)); t90734; }); });
(void)({ Value t90737 = get(G.body2_6032, NM(86), SITE(58318)); ({ const Value t90736 = get(get(G.S36_6058, NM(2429), SITE(58316)), NM(204), SITE(58317)); set(t90737, NM(204), t90736, SITE(58319)); t90736; }); });
if (truthy(get(G.S36_6058, NM(1075), SITE(58320)))) {
{
for (Walk t90738(listed({G.tach_6044, G.mini_6046, G.chan_6045, G.traces2_6047})); t90738.next();) { Value g_46294 = t90738.now();
(void)({ const Value t90739 = g_46294; ({ const Value t90740[] = {get(G.S36_6058, NM(1075), SITE(58321)), get(get(get(G.S36_6058, NM(1075), SITE(58322)), NM(2197), SITE(58323)), NM(1925), SITE(58324))}; invoke(t90739, NM(2387), SITE(58325), t90740, uint32_t(2)); }); });
}
(void)({ Value t90742 = G.chan_6045; ({ const Value t90741 = (truthy(get(get(G.mini_6046, NM(78), SITE(58327)), NM(4), SITE(58328))) ? get(G.mini_6046, NM(474), SITE(58326)) : null); set(t90742, NM(2388), t90741, SITE(58329)); t90741; }); });
}
}
return undefined;
}
Value w6419(const Call& c) { (void)c;  return Value(f6419()); }
// bare5 182673
Value f6436() { Globals& G = *now_; 
bool h4_46320 = ((!!truthy(get(G.pad2_6376, NM(81), SITE(58536))) && !!truthy(get(get(G.S36_6058, NM(2429), SITE(58537)), NM(1485), SITE(58538)))) && !truthy(call(G.away2_6349, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t90982 = get(G.body2_6032, NM(18), SITE(58539)); ({ const Value t90983[] = {TX(4835)}; invoke(t90982, NM(2416), SITE(58540), t90983, uint32_t(1)); }); }), Value(h4_46320))) {
{
(void)({ const Value t90984 = get(G.body2_6032, NM(18), SITE(58541)); ({ const Value t90985[] = {TX(4835), Value(h4_46320)}; invoke(t90984, NM(19), SITE(58542), t90985, uint32_t(2)); }); });
if (truthy(get(G.S36_6058, NM(1075), SITE(58543)))) {
{
(void)({ Value t90987 = G.mini_6046; ({ const Value t90986 = call(G.sideWant_6254, undefined, nullptr, uint32_t(0)); set(t90987, NM(2386), t90986, SITE(58544)); t90986; }); });
(void)({ const Value t90988 = G.mini_6046; ({ const Value t90989[] = {get(G.S36_6058, NM(1075), SITE(58545)), get(get(get(G.S36_6058, NM(1075), SITE(58546)), NM(2197), SITE(58547)), NM(1925), SITE(58548))}; invoke(t90988, NM(2387), SITE(58549), t90989, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t90992 = G.tour_6350; ({ const double t90991 = ({ const double t90990 = 0.0; set(G.strip4_6050, NM(1735), Value(t90990), SITE(58550)); t90990; }); set(t90992, NM(1735), Value(t90991), SITE(58551)); t90991; }); });
return undefined;
}
// constructor 1260
Value w6651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_47113 = c[0]; 
(void)({ const Value t93506 = ({ const Value t93505[] = {el2_47113}; construct(G.Surface_48, t93505, uint32_t(1)); }); set(self, NM(78), t93506, SITE(61131)); t93506; });
(void)({ const double t93507 = 60.0; set(self, NM(13), Value(t93507), SITE(61132)); t93507; });
(void)({ const Value t93508 = construct(G.Calm_54, nullptr, uint32_t(0)); set(self, NM(918), t93508, SITE(61133)); t93508; });
return self;
}
// function 1322
Value w6662(const Call& c) { (void)c;     Value d_47150 = c[0]; 
return get(d_47150, NM(1), SITE(61217));
}
// max 2705
Value w6785(const Call& c) { (void)c;      
return Value(7000.0);
}
// back 2951
Value w6805(const Call& c) { (void)c; Value self = c.self;  const Value figured_47258 = c.fn->held_()[0]; const Value U2_47239 = c.fn->held_()[1]; const Value clk2_47228 = c.fn->held_()[2]; const Value TOP13_47250 = c.fn->held_()[3]; const Value bodyOf3_47240 = c.fn->held_()[4];  Value p_48115 = c[0]; Value S37_48116 = c[1]; Value D10_48117 = c[2]; 
Value W9_48118 = TX(5520); Value st4_48119 = made(SHAPE(1139), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t95994 = p_48115; ({ const Value t95995[] = {row({-188.0, 90.0, -187.0, -52.0, -176.0, -78.0, -130.0, -92.0, -40.0, -98.0, 40.0, -98.0, 130.0, -92.0, 176.0, -78.0, 187.0, -52.0, 188.0, 90.0}), row({10.0, 30.0, 26.0, 44.0, 60.0, 60.0, 44.0, 26.0, 30.0, 10.0}), ({ const Value t95996 = p_48115; ({ const Value t95997[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(90.0), TX(5757), TX(5758), TX(5759)}; invoke(t95996, NM(622), SITE(62657), t95997, uint32_t(7)); }); }), TX(5760), Value(1.4)}; invoke(t95994, NM(312), SITE(62658), t95995, uint32_t(5)); }); });
{ double i_48120 = 0.0;
for (; (i_48120 < 60.0); (i_48120 = (i_48120 + 1.0))) {
(void)({ const Value t95999 = p_48115; ({ const Value t96000[] = {TX(5761), Value(0.7), Value(((-180.0) + Jmod((i_48120 * 61.0), 360.0))), Value(((-96.0) + Jmod((i_48120 * 37.0), 14.0))), Value(((-174.0) + Jmod((i_48120 * 61.0), 360.0))), Value(((-95.0) + Jmod((i_48120 * 37.0), 14.0)))}; invoke(t95999, NM(49), SITE(62659), t96000, uint32_t(6)); }); });
} }
(void)({ const Value t96001 = p_48115; ({ const Value t96002[] = {row({-178.0, 84.0, -177.0, -48.0, -168.0, -68.0, -126.0, -81.0, -40.0, -87.0, 40.0, -87.0, 126.0, -81.0, 168.0, -68.0, 177.0, -48.0, 178.0, 84.0}), row({8.0, 26.0, 22.0, 40.0, 56.0, 56.0, 40.0, 22.0, 26.0, 8.0}), TX(5293), TX(5762), Value(1.0)}; invoke(t96001, NM(312), SITE(62660), t96002, uint32_t(5)); }); });
for (Walk t96003(({ Arr* t96005 = array(3); t96005->push(listed({Value((-58.0)), Value(4.0), Value(58.0)})); t96005->push(listed({Value(58.0), Value(4.0), Value(58.0)})); spread(t96005, ({ const Value t96006 = get(self, NM(1194), SITE(62661)); ({ const Value t96007[] = {Value(function(w6806, "", 1, {}, 2))}; invoke(t96006, NM(16), SITE(62662), t96007, uint32_t(1)); }); })); Value{t96005}; })); t96003.next();) { const Value t96004 = listOf(t96003.now()); Value x_48122 = element(t96004, 0.0); Value y_48123 = element(t96004, 1.0); Value r_48124 = element(t96004, 2.0);
{
(void)({ const Value t96008 = p_48115; ({ const Value t96009[] = {x_48122, y_48123, r_48124, Value(1.4), TX(5763)}; invoke(t96008, NM(48), SITE(62663), t96009, uint32_t(5)); }); });
(void)({ const Value t96010 = p_48115; ({ const Value t96011[] = {x_48122, y_48123, Value((num(r_48124) - 1.0)), TX(5433)}; invoke(t96010, NM(267), SITE(62664), t96011, uint32_t(4)); }); });
}
}
(void)({ const Value t96012 = p_48115; ({ const Value t96013[] = {S37_48116, get(S37_48116, NM(24), SITE(62665)), get(S37_48116, NM(256), SITE(62666)), Value(52.4), Value(4.0), TX(5700)}; invoke(t96012, NM(1050), SITE(62667), t96013, uint32_t(6)); }); });
(void)({ const Value t96014 = p_48115; ({ const Value t96015[] = {S37_48116, Value(55.0), made(SHAPE(1192), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_48118, W9_48118, TX(5764)}), Value(5.0), TX(5543)})}; invoke(t96014, NM(2585), SITE(62668), t96015, uint32_t(3)); }); });
(void)({ const Value t96016 = p_48115; ({ const Value t96017[] = {S37_48116, Value(40.0), Value(10.6), W9_48118, made(SHAPE(1166), {st4_48119, TX(5543)})}; invoke(t96016, NM(2586), SITE(62669), t96017, uint32_t(5)); }); });
(void)({ const Value t96018 = p_48115; ({ const Value t96019[] = {add(add(TX(5283), get(S37_48116, NM(2587), SITE(62670))), TX(5702)), Value(58.0), Value(22.0), Value(6.0), TX(5699), made(SHAPE(1169), {Value(44.0)})}; invoke(t96018, NM(118), SITE(62671), t96019, uint32_t(6)); }); });
(void)({ const Value t96020[] = {p_48115, Value((-58.0)), Value(4.0), Value(55.0), f6682(D10_48117, TOP13_47250, bodyOf3_47240), made(SHAPE(1191), {Value((-125.0)), Value(125.0), Value(80.0), Value(8.0), st4_48119, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.7), Value(0.3)})}; call(figured_47258, undefined, t96020, uint32_t(6)); });
(void)({ const Value t96021 = p_48115; ({ const Value t96022[] = {get(U2_47239, NM(153), SITE(62672)), Value((-58.0)), Value(22.0), Value(6.4), TX(5699)}; invoke(t96021, NM(118), SITE(62673), t96022, uint32_t(5)); }); });
for (Walk t96023(({ const Value t96026 = get(self, NM(1194), SITE(62674)); invoke(t96026, NM(52), SITE(62675), nullptr, uint32_t(0)); })); t96023.next();) { const Value t96024 = listOf(t96023.now()); Value i_48125 = element(t96024, 0.0); const Value t96025 = listOf(element(t96024, 1.0)); Value X_48126 = element(t96025, 0.0); Value y_48127 = element(t96025, 1.0); Value n3_48128 = element(t96025, 2.0); Value a2_48129 = element(t96025, 3.0); Value b_48130 = element(t96025, 4.0); Value r_48131 = element(t96025, 5.0);
{
double f3_48132 = (num(r_48131) / 26.0);
{ double k_48133 = 0.0;
for (; (k_48133 <= 8.0); (k_48133 = (k_48133 + 1.0))) {
{
Value w_48134 = ({ const Value t96028[] = {Value(((-120.0) + (30.0 * k_48133)))}; call(clk2_47228, undefined, t96028, uint32_t(1)); }); double c2_48135 = std::cos(num(w_48134)); double s2_48136 = std::sin(num(w_48134)); bool q2_48137 = (Jmod(k_48133, 4.0) == 0.0);
(void)({ const Value t96029 = p_48115; ({ const Value t96030[] = {((less(i_48125, Value(2.0), 0) ? (k_48133 == 8.0) : (equal(i_48125, Value(4.0)) && (k_48133 == 0.0))) ? TX(5703) : W9_48118), Value((q2_48137 ? 1.9 : 1.0)), add(X_48126, Value((c2_48135 * num(r_48131)))), add(y_48127, Value((s2_48136 * num(r_48131)))), add(X_48126, Value(((c2_48135 * (q2_48137 ? 20.0 : 22.6)) * f3_48132))), add(y_48127, Value(((s2_48136 * (q2_48137 ? 20.0 : 22.6)) * f3_48132)))}; invoke(t96029, NM(49), SITE(62676), t96030, uint32_t(6)); }); });
}
} }
if (truthy(n3_48128)) {
{
(void)({ const Value t96031 = p_48115; ({ const Value t96032[] = {a2_48129, Value((num(X_48126) - (14.0 * f3_48132))), add(y_48127, Value((14.0 * f3_48132))), Value(6.0), W9_48118, ({ Obj* t96033 = object(2); copyInto(t96033, st4_48119); t96033->put(NM(2435), Value((16.0 * f3_48132))); Value{t96033}; })}; invoke(t96031, NM(2584), SITE(62677), t96032, uint32_t(6)); }); });
(void)({ const Value t96034 = p_48115; ({ const Value t96035[] = {b_48130, add(X_48126, Value((14.0 * f3_48132))), add(y_48127, Value((14.0 * f3_48132))), Value(6.0), W9_48118, ({ Obj* t96036 = object(2); copyInto(t96036, st4_48119); t96036->put(NM(2435), Value((16.0 * f3_48132))); Value{t96036}; })}; invoke(t96034, NM(2584), SITE(62678), t96035, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t96037 = p_48115; ({ const Value t96038[] = {a2_48129, Value((num(X_48126) - 10.0)), add(y_48127, Value(8.0)), Value(6.4), W9_48118, made(SHAPE(144), {Value(5.0)})}; invoke(t96037, NM(118), SITE(62679), t96038, uint32_t(6)); }); });
(void)({ const Value t96039 = p_48115; ({ const Value t96040[] = {b_48130, add(X_48126, Value(10.0)), add(y_48127, Value(8.0)), Value(6.4), W9_48118, made(SHAPE(144), {Value(5.0)})}; invoke(t96039, NM(118), SITE(62680), t96040, uint32_t(6)); }); });
}
}
(void)({ const Value t96041 = p_48115; ({ const Value t96042[] = {({ const Value t96043 = n3_48128; truthy(t96043) ? t96043 : TX(5239); }), X_48126, add(y_48127, Value((21.5 * f3_48132))), Value(5.0), TX(5699), made(SHAPE(1182), {Value(22.0), Value(4.0)})}; invoke(t96041, NM(118), SITE(62681), t96042, uint32_t(6)); }); });
}
}
return undefined;
}
// live 5822
Value w7033(const Call& c) { Globals& G = *now_; (void)c;     Value p_49460 = c[0]; Value S37_49461 = c[1]; Value D10_49462 = c[2]; Value v_49463 = c[3]; 
(void)({ const Value t99315 = p_49460; ({ const Value t99316[] = {get(v_49463, NM(38), SITE(64727)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t99317 = v_49463; ({ const Value t99318[] = {TX(6186), TX(6187)}; invoke(t99317, NM(274), SITE(64728), t99318, uint32_t(2)); }); }), TX(6188), made(SHAPE(1169), {Value(52.0)})}; invoke(t99315, NM(975), SITE(64729), t99316, uint32_t(7)); }); });
(void)({ const Value t99319 = p_49460; ({ const Value t99320[] = {get(v_49463, NM(1048), SITE(64730)), Value(90.0), Value(59.5), Value(18.5), TX(6186), TX(6188), made(SHAPE(1170), {Value(3.0), Value(60.0)})}; invoke(t99319, NM(975), SITE(64731), t99320, uint32_t(7)); }); });
(void)({ const Value t99321 = p_49460; ({ const Value t99322[] = {get(v_49463, NM(2592), SITE(64732)), Value(90.0), Value(77.0), Value(8.4), TX(6189)}; invoke(t99321, NM(39), SITE(64733), t99322, uint32_t(5)); }); });
(void)({ const Value t99323 = p_49460; ({ const Value t99324[] = {Value(55.0), Value((-52.0)), ({ const Value t99325[] = {Value(((-70.0) + (140.0 * num(({ const Value t99326[] = {({ const Value t99327[] = {get(v_49463, NM(160), SITE(64734))}; call(G.water_148, undefined, t99327, uint32_t(1)); })}; call(G.clamp2_128, undefined, t99326, uint32_t(1)); })))))}; call(G.clk_129, undefined, t99325, uint32_t(1)); }), TX(5315), Value(18.0), Value(2.8), TX(6190), Value(0.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t99323, NM(685), SITE(64735), t99324, uint32_t(9)); }); });
(void)({ const Value t99328 = p_49460; ({ const Value t99329[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(6191)}; invoke(t99328, NM(267), SITE(64736), t99329, uint32_t(4)); }); });
(void)({ const Value t99330 = p_49460; ({ const Value t99331[] = {Value(105.0), Value((-35.0)), ({ const Value t99332[] = {Value(((-70.0) + (140.0 * num(({ const Value t99333[] = {get(v_49463, NM(160), SITE(64737)), D10_49462}; call(G.fuel_149, undefined, t99333, uint32_t(2)); })))))}; call(G.clk_129, undefined, t99332, uint32_t(1)); }), TX(5315), Value(18.0), Value(2.8), TX(6190), Value(0.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t99330, NM(685), SITE(64738), t99331, uint32_t(9)); }); });
(void)({ const Value t99334 = p_49460; ({ const Value t99335[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(6191)}; invoke(t99334, NM(267), SITE(64739), t99335, uint32_t(4)); }); });
(void)({ const Value t99336 = p_49460; ({ const Value t99337[] = {Value((-42.0)), Value(6.0), ({ const Value t99338 = p_49460; ({ const Value t99339[] = {S37_49461, get(v_49463, NM(0), SITE(64740))}; invoke(t99338, NM(1428), SITE(64741), t99339, uint32_t(2)); }); }), TX(5286), Value(80.0), Value(4.8), TX(6190), Value(0.0)}; invoke(t99336, NM(685), SITE(64742), t99337, uint32_t(8)); }); });
(void)({ const Value t99340 = p_49460; ({ const Value t99341[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(6192)}; invoke(t99340, NM(267), SITE(64743), t99341, uint32_t(4)); }); });
(void)({ const Value t99342 = p_49460; ({ const Value t99343[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(6193)}; invoke(t99342, NM(48), SITE(64744), t99343, uint32_t(5)); }); });
return undefined;
}
// T 6429
Value w7102(const Call& c) { Globals& G = *now_; (void)c;     Value f3_49764 = c[0]; 
double q2_49765 = Jmin(1.0, num(f3_49764));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_126 * Jpow(((q2_49765 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_49765 - 0.8)))));
}
// on 7654
Value w7230(const Call& c) { Globals& G = *now_; (void)c;     Value p_50407 = c[0]; Value v_50408 = c[1]; 
(void)({ const Value t101698 = p_50407; ({ const Value t101699[] = {get(v_50408, NM(1048), SITE(66700)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(400)}; invoke(t101698, NM(2510), SITE(66701), t101699, uint32_t(5)); }); });
(void)({ const Value t101700 = p_50407; ({ const Value t101701[] = {get(G.U_21, NM(153), SITE(66702)), Value((-1.2)), Value(3.2), Value(1.2), TX(6468)}; invoke(t101700, NM(2628), SITE(66703), t101701, uint32_t(5)); }); });
(void)({ const Value t101702 = p_50407; ({ const Value t101703[] = {get(v_50408, NM(38), SITE(66704)), Value(7.4), Value((-0.6)), Value(3.2), TX(400)}; invoke(t101702, NM(2510), SITE(66705), t101703, uint32_t(5)); }); });
return undefined;
}
// function 7917
Value w7268(const Call& c) { (void)c;   const Value gone2_50528 = c.fn->held_()[0];  Value c2_50530 = c[0]; 
return Value((equal(get(c2_50530, NM(87), SITE(66968)), TX(5212)) && !equal(c2_50530, gone2_50528)));
}
// function 8650
Value w7358(const Call& c) { (void)c;     Value q2_50942 = c[0]; 
return ({ const Value t103134 = global(NM(2670), SITE(68107)); ({ const Value t103135[] = {q2_50942}; invoke(t103134, NM(2671), SITE(68108), t103135, uint32_t(1)); }); });
}
// reset 9135
Value w7421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t103567 = null; set(self, NM(2447), t103567, SITE(68404)); t103567; });
return undefined;
}
// open11 9434
Value w7441(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K_51350 = c.fn->held_()[0];  Value X_51387 = c[0]; 
return ({ const Value t104127 = self; ({ const Value t104128[] = {K_51350, X_51387}; invoke(t104127, NM(404), SITE(68884), t104128, uint32_t(2)); }); });
}
// function 13031
Value w7675(const Call& c) { (void)c;   const Value u_52488 = c.fn->held_()[0]; const Value w_52486 = c.fn->held_()[1]; const Value b_52485 = c.fn->held_()[2]; const double k_52490 = num(c.fn->held_()[3]);  const Value t106072 = listOf(c[0]); Value x_52491 = element(t106072, 0.0); Value y_52492 = element(t106072, 1.0); 
return listed({Value((num(u_52488) - (num(x_52491) * num(w_52486)))), add(b_52485, Value(((num(y_52492) * k_52490) * 1.5)))});
}
// function 13419
Value w7711(const Call& c) { (void)c;   const Value k_52658 = c.fn->held_()[0];  Value v_52660 = c[0]; 
return Value((num(v_52660) * num(k_52658)));
}
// inIndia 14069
Value w7779(const Call& c) { Globals& G = *now_; (void)c;     Value w_52990 = c[0]; Value i_52991 = c[1]; 
return Value((equal(get(get(w_52990, NM(79), SITE(71135)), NM(50), SITE(71136)), TX(97)) && equal(({ const Value t107460[] = {w_52990, get(i_52991, NM(78), SITE(71137))}; call(G.peopleAt_357, undefined, t107460, uint32_t(2)); }), TX(1187))));
}
// chamois 15494
Value w7938(const Call& c) { (void)c;     Value K_53774 = c[0]; Value q2_53775 = c[1]; 
(void)({ const Value t109501 = K_53774; ({ const Value t109502[] = {q2_53775, TX(1922), made(SHAPE(1311), {Value(12.0), (less(get(K_53774, NM(363), SITE(72460)), Value(0.4), 1) ? listed({listed({TX(6679)})}) : listed({listed({TX(6680)})}))})}; invoke(t109501, NM(1487), SITE(72461), t109502, uint32_t(3)); }); });
return undefined;
}
// ibex 15497
Value w7939(const Call& c) { (void)c;     Value K_53776 = c[0]; Value q2_53777 = c[1]; 
(void)({ const Value t109503 = K_53776; ({ const Value t109504[] = {q2_53777, TX(826), made(SHAPE(283), {Value(10.0)})}; invoke(t109503, NM(1487), SITE(72462), t109504, uint32_t(3)); }); });
return undefined;
}
// race 16222
Value w7978(const Call& c) { (void)c;     Value K_54112 = c[0]; Value q2_54113 = c[1]; Value T5_54114 = c[2]; 
{ double j_54115 = 0.0;
for (; (j_54115 < 9.0); (j_54115 = (j_54115 + 1.0))) {
(void)({ const Value t110775 = K_54112; ({ const Value t110776[] = {({ Value t110777 = get(q2_54113, NM(78), SITE(73457)); add(t110777, Value(((j_54115 - 4.0) * 1.5))); }), get(q2_54113, NM(146), SITE(73458)), ({ Obj* t110778 = object(4); copyInto(t110778, ({ const Value t110779 = K_54112; ({ const Value t110780[] = {({ Value t110781 = get(q2_54113, NM(148), SITE(73459)); add(t110781, Value(j_54115)); })}; invoke(t110779, NM(384), SITE(73460), t110780, uint32_t(1)); }); })); t110778->put(NM(151), ((Jmod(({ double t110787 = ({ Value t110784 = get(K_54112, NM(161), SITE(73461)); (num(t110784) * (1.0 + (0.6 * num(({ const Value t110782 = T5_54114; ({ const Value t110783[] = {Value((40.0 + j_54115))}; invoke(t110782, NM(165), SITE(73462), t110783, uint32_t(1)); }); }))))); }); (t110787 + (9.0 * num(({ const Value t110785 = T5_54114; ({ const Value t110786[] = {Value((50.0 + j_54115))}; invoke(t110785, NM(165), SITE(73463), t110786, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(1308) : TX(88))); t110778->put(NM(152), Value((truthy(double(i32(j_54115) & i32(1.0))) ? 1.0 : (-1.0)))); t110778->put(NM(87), Value(((Jmod(j_54115, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t110778}; })}; invoke(t110775, NM(164), SITE(73464), t110776, uint32_t(3)); }); });
} }
(void)({ Value t110789 = ({ Value t110788 = get(T5_54114, NM(7), SITE(73465)); add(t110788, Value((7.0 * num(get(T5_54114, NM(270), SITE(73466)))))); }); Value t110790 = get(T5_54114, NM(8), SITE(73467)); f250(K_54112, t110789, t110790, get(T5_54114, NM(270), SITE(73468)), 3.0, Value(1.0)); });
(void)({ double t110792 = ({ Value t110791 = get(T5_54114, NM(7), SITE(73469)); (num(t110791) - (8.0 * num(get(T5_54114, NM(270), SITE(73470))))); }); Value t110793 = get(T5_54114, NM(8), SITE(73471)); f250(K_54112, Value(t110792), t110793, get(T5_54114, NM(270), SITE(73472)), 3.0, Value(2.0)); });
return undefined;
}
// shed 18113
Value w8102(const Call& c) { (void)c;     Value P16_55145 = c[0]; Value r_55146 = c[1]; Value s2_55147 = c[2]; 
double w_55148 = (60.0 + (50.0 * num(({ const Value t113763[] = {Value(2.0)}; call(r_55146, undefined, t113763, uint32_t(1)); })))); Value q2_55149 = ({ Value t113765 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t113765, double(i32((num(({ const Value t113764[] = {Value(3.0)}; call(r_55146, undefined, t113764, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t113766 = P16_55145; ({ const Value t113767[] = {Value(((-w_55148) / 2.0)), Value((-1.0)), Value(w_55148), Value(10.0), Value(2.4), q2_55149, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t113766, NM(105), SITE(75243), t113767, uint32_t(8)); }); });
(void)({ const Value t113768 = P16_55145; ({ const Value t113769[] = {Value((((-w_55148) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_55148 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_55147, made(SHAPE(1337), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t113768, NM(289), SITE(75244), t113769, uint32_t(10)); }); });
if (less(({ const Value t113770[] = {Value(4.0)}; call(r_55146, undefined, t113770, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t113771 = P16_55145; ({ const Value t113772[] = {Value(((w_55148 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t113771, NM(290), SITE(75245), t113772, uint32_t(6)); }); });
}
return undefined;
}
// quay 18168
Value w8112(const Call& c) { Globals& G = *now_; (void)c;     Value K_55192 = c[0]; Value l_55193 = c[1]; Value T5_55194 = c[2]; 
Value P16_55195 = f140(K_55192, made(SHAPE(38), {get(element(l_55193, 0.0), NM(7), SITE(75311)), get(element(l_55193, 0.0), NM(8), SITE(75312)), get(T5_55194, NM(270), SITE(75313)), ({ const Value t113856[] = {K_55192, get(T5_55194, NM(146), SITE(75314))}; call(G.near22_758, undefined, t113856, uint32_t(2)); }), get(T5_55194, NM(274), SITE(75315)), get(T5_55194, NM(165), SITE(75316))}), undefined);
double a2_55196 = ({ get(element(l_55193, 0.0), NM(7), SITE(75317)); (0.0); }); double w_55197 = ({ double t113860 = ({ Value t113859 = get(({ const Value t113857 = l_55193; ({ const Value t113858[] = {Value((-1.0))}; invoke(t113857, NM(54), SITE(75318), t113858, uint32_t(1)); }); }), NM(7), SITE(75319)); (num(t113859) - num(get(element(l_55193, 0.0), NM(7), SITE(75320)))); }); (t113860 / num(get(T5_55194, NM(270), SITE(75321)))); });
(void)({ a2_55196; undefined; });
(void)({ const Value t113861 = P16_55195; ({ const Value t113862[] = {({ Arr* t113863 = array(3); t113863->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_55197), Value(1.0)})})); t113863->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_55197), Value(0.55)})})); spread(t113863, ({ const Value t113864 = l_55193; ({ const Value t113865[] = {Value(function(w8113, "", 1, {l_55193, T5_55194}, 2))}; invoke(t113864, NM(16), SITE(75322), t113865, uint32_t(1)); }); })); Value{t113863}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t113861, NM(281), SITE(75323), t113862, uint32_t(3)); }); });
for (Walk t113866(l_55193); t113866.next();) { Value p_55199 = t113866.now();
if ((Jmod(num(get(p_55199, NM(148), SITE(75324))), 6.0) == 2.0)) {
{
double u_55200 = ({ double t113868 = ({ Value t113867 = get(p_55199, NM(7), SITE(75325)); (num(t113867) - num(get(element(l_55193, 0.0), NM(7), SITE(75326)))); }); (t113868 / num(get(T5_55194, NM(270), SITE(75327)))); });
(void)({ const Value t113869 = P16_55195; ({ const Value t113870[] = {listed({listed({listed({Value(u_55200), Value(0.0)}), listed({Value(u_55200), Value(6.0)})}), listed({listed({Value(u_55200), Value(6.0)}), listed({Value((u_55200 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t113869, NM(281), SITE(75328), t113870, uint32_t(3)); }); });
(void)({ const Value t113871 = P16_55195; ({ const Value t113872[] = {Value((u_55200 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t113871, NM(84), SITE(75329), t113872, uint32_t(5)); }); });
(void)({ const Value t113873 = P16_55195; ({ const Value t113874[] = {Value((u_55200 + 1.3)), Value(5.9), Value(2.6), G.WARM4_479, Value(1.0), Value(0.4)}; invoke(t113873, NM(292), SITE(75330), t113874, uint32_t(6)); }); });
(void)({ const Value t113875 = P16_55195; ({ const Value t113876[] = {Value((u_55200 + 1.3)), Value(5.9), Value(3.0), G.WARM4_479, Value(0.26), Value(0.4)}; invoke(t113875, NM(294), SITE(75331), t113876, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 18669
Value w8151(const Call& c) { Globals& G = *now_; (void)c;   const Value k_55349 = c.fn->held_()[0];  Value K_55350 = c[0]; Value i_55351 = c[1]; Value T5_55352 = c[2]; 
if (truthy(({ const Value t114165[] = {K_55350, i_55351, get(i_55351, NM(146), SITE(75524))}; call(G.wet2_786, undefined, t114165, uint32_t(3)); }))) {
(void)({ const Value t114166 = G.sights3_735; const Value t114167 = element(t114166, k_55349); ({ const Value t114168[] = {K_55350, i_55351, T5_55352}; call(t114167, t114166, t114168, uint32_t(3)); }); });
}
return undefined;
}
// blossom 18713
Value w8158(const Call& c) { (void)c;     Value e_55383 = c[0]; 
return Value(less(get(e_55383, NM(1400), SITE(75566)), Value(0.3), 1));
}
// dice2 20367
Value w8275(const Call& c) { (void)c;     Value a2_55950 = c[0]; Value b_55951 = c[1]; Value c2_55952 = c[2]; 
Box* n3_55953 = box(Value(0.0));
Value r_55954 = Value(function(w8276, "r", 0, {a2_55950, b_55951, c2_55952, Value(reinterpret_cast<uint64_t>(n3_55953), 0)}, 2));
(void)({ const Value t115655 = Value(function(w8277, "", 2, {r_55954, a2_55950, b_55951, c2_55952, Value(reinterpret_cast<uint64_t>(n3_55953), 0)}, 2)); set(r_55954, NM(463), t115655, SITE(76444)); t115655; });
(void)({ const Value t115656 = Value(function(w8278, "", 1, {r_55954, a2_55950, b_55951, c2_55952, Value(reinterpret_cast<uint64_t>(n3_55953), 0)}, 2)); set(r_55954, NM(334), t115656, SITE(76445)); t115656; });
(void)({ const Value t115657 = Value(function(w8279, "", 1, {r_55954, a2_55950, b_55951, c2_55952, Value(reinterpret_cast<uint64_t>(n3_55953), 0)}, 2)); set(r_55954, NM(462), t115657, SITE(76446)); t115657; });
(void)({ const Value t115658 = Value(function(w8280, "", 0, {r_55954, a2_55950, b_55951, c2_55952, Value(reinterpret_cast<uint64_t>(n3_55953), 0)}, 2)); set(r_55954, NM(412), t115658, SITE(76447)); t115658; });
return r_55954;
}
// tipOf 21178
Value w8300(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56048 = c[0]; Value j_56049 = c[1]; 
return Value(({ double t115777 = (num(j_56049) / G.G3_856); (t115777 / (1.0 + ({ double t115776 = ({ double t115775 = (num(a2_56048) * num(a2_56048)); (t115775 / G.G3_856); }); (t115776 / G.G3_856); }))); }));
}
// draw 23048
Value w8374(const Call& c) { (void)c;     Value x_56350 = c[0]; Value w_56351 = c[1]; Value h4_56352 = c[2]; 
Value g_56353 = ({ const Value t116261 = x_56350; ({ const Value t116262[] = {Value(0.0), Value(0.0), Value(0.0), h4_56352}; invoke(t116261, NM(300), SITE(76694), t116262, uint32_t(4)); }); });
(void)({ const Value t116263 = listed({listed({TX(6849), Value(0.0)}), listed({TX(6850), Value(0.34)}), listed({TX(6851), Value(0.47)}), listed({TX(6852), Value(0.53)}), listed({TX(6853), Value(0.75)}), listed({TX(6854), Value(1.0)})}); ({ const Value t116264[] = {Value(function(w8375, "", 1, {g_56353}, 2))}; invoke(t116263, NM(21), SITE(76695), t116264, uint32_t(1)); }); });
(void)({ const Value t116265 = g_56353; set(x_56350, NM(27), t116265, SITE(76696)); t116265; });
(void)({ const Value t116266 = x_56350; ({ const Value t116267[] = {Value(0.0), Value(0.0), w_56351, h4_56352}; invoke(t116266, NM(46), SITE(76697), t116267, uint32_t(4)); }); });
return undefined;
}
// draw 23093
Value w8378(const Call& c) { (void)c;     Value x_56368 = c[0]; Value w_56369 = c[1]; Value h4_56370 = c[2]; 
double s2_56371 = (num(h4_56370) * 0.075);
{ double j_56372 = (std::ceil(((num(h4_56370) / s2_56371) / 0.55)) + 1.0);
for (; (j_56372 >= (-1.0)); (j_56372 = (j_56372 - 1.0))) {
{ double i_56373 = (-1.0);
for (; ({ double t116319 = i_56373; (t116319 < ((num(w_56369) / s2_56371) + 1.0)); }); (i_56373 = (i_56373 + 1.0))) {
{
double X_56374 = ({ double t116320 = (i_56373 * s2_56371); (t116320 + (truthy(Jmod(j_56372, 2.0)) ? (s2_56371 / 2.0) : 0.0)); }); double Y_56375 = ((j_56372 * s2_56371) * 0.55); double t_56376 = (X_56374 / num(w_56369)); Value g_56377 = ({ const Value t116321 = x_56368; ({ const Value t116322[] = {Value((X_56374 - (s2_56371 / 2.0))), Value(0.0), Value((X_56374 + (s2_56371 / 2.0))), Value(0.0)}; invoke(t116321, NM(300), SITE(76726), t116322, uint32_t(4)); }); });
(void)({ const Value t116323 = g_56377; ({ const Value t116324[] = {Value(0.0), glue({TX(6866), Value((165.0 - (60.0 * t_56376))), TX(6867)})}; invoke(t116323, NM(45), SITE(76727), t116324, uint32_t(2)); }); });
(void)({ const Value t116325 = g_56377; ({ const Value t116326[] = {Value(0.6), glue({TX(6866), Value((155.0 - (60.0 * t_56376))), TX(6868)})}; invoke(t116325, NM(45), SITE(76728), t116326, uint32_t(2)); }); });
(void)({ const Value t116327 = g_56377; ({ const Value t116328[] = {Value(1.0), glue({TX(6866), Value((150.0 - (60.0 * t_56376))), TX(6869)})}; invoke(t116327, NM(45), SITE(76729), t116328, uint32_t(2)); }); });
(void)({ const Value t116329 = g_56377; set(x_56368, NM(27), t116329, SITE(76730)); t116329; });
(void)({ const Value t116330 = x_56368; invoke(t116330, NM(186), SITE(76731), nullptr, uint32_t(0)); });
(void)({ const Value t116331 = x_56368; ({ const Value t116332[] = {Value(X_56374), Value(Y_56375), Value((s2_56371 * 0.56)), Value(0.0), Value(7.0)}; invoke(t116331, NM(202), SITE(76732), t116332, uint32_t(5)); }); });
(void)({ const Value t116333 = x_56368; invoke(t116333, NM(188), SITE(76733), nullptr, uint32_t(0)); });
(void)({ const Value t116334 = TX(6870); set(x_56368, NM(185), t116334, SITE(76734)); t116334; });
(void)({ const double t116335 = 1.0; set(x_56368, NM(189), Value(t116335), SITE(76735)); t116335; });
(void)({ const Value t116336 = x_56368; invoke(t116336, NM(190), SITE(76736), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// limb2 27974
Value w8478(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56673 = c[0]; Value b_56674 = c[1]; Value p_56675 = c[2]; Value q2_56676 = c[3]; Value s2_56677 = c[4]; 
double dx_56678 = ({ Value t116942 = element(b_56674, 0.0); (num(t116942) - num(element(a2_56673, 0.0))); }); double dy_56679 = ({ Value t116943 = element(b_56674, 1.0); (num(t116943) - num(element(a2_56673, 1.0))); }); Value d_56680 = ({ const Value t116944[] = {({ const Value t116946 = ({ const Value t116945[] = {Value(dx_56678), Value(dy_56679)}; call(G.hypot_1015, undefined, t116945, uint32_t(2)); }); truthy(t116946) ? t116946 : Value(0.000001); }), Value((num(add(p_56675, q2_56676)) * 0.999))}; call(G.min_1013, undefined, t116944, uint32_t(2)); }); Value D10_56681 = ({ const Value t116948 = ({ const Value t116947[] = {Value(dx_56678), Value(dy_56679)}; call(G.hypot_1015, undefined, t116947, uint32_t(2)); }); truthy(t116948) ? t116948 : Value(0.000001); }); double u_56682 = ({ double t116951 = ({ double t116950 = ({ double t116949 = (num(p_56675) * num(p_56675)); (t116949 - (num(q2_56676) * num(q2_56676))); }); (t116950 + (num(d_56680) * num(d_56680))); }); (t116951 / (2.0 * num(d_56680))); }); Value v_56683 = ({ const Value t116952[] = {({ const Value t116953[] = {Value(0.0), Value(((num(p_56675) * num(p_56675)) - (u_56682 * u_56682)))}; call(G.max_1014, undefined, t116953, uint32_t(2)); })}; call(G.sqrt_1016, undefined, t116952, uint32_t(1)); });
return listed({a2_56673, listed({Value(({ Value t116955 = ({ Value t116954 = element(a2_56673, 0.0); add(t116954, Value(((dx_56678 / num(D10_56681)) * u_56682))); }); (num(t116955) - (((dy_56679 / num(D10_56681)) * num(v_56683)) * num(s2_56677))); })), ({ Value t116957 = ({ Value t116956 = element(a2_56673, 1.0); add(t116956, Value(((dy_56679 / num(D10_56681)) * u_56682))); }); add(t116957, Value((((dx_56678 / num(D10_56681)) * num(v_56683)) * num(s2_56677)))); })}), listed({({ Value t116958 = element(a2_56673, 0.0); add(t116958, Value(((dx_56678 / num(D10_56681)) * num(d_56680)))); }), ({ Value t116959 = element(a2_56673, 1.0); add(t116959, Value(((dy_56679 / num(D10_56681)) * num(d_56680)))); })})});
}
// clad 27986
Value w8479(const Call& c) { Globals& G = *now_; (void)c;     Value o_56684 = c[0]; 
double id_56685 = double(i32(num(get(o_56684, NM(50), SITE(77053)))) | i32(0.0));
return made(SHAPE(1387), {({ Value t116963 = G.SKIN3_1020; element(t116963, ({ const Value t116960[] = {({ const Value t116962 = ({ Value t116961 = G.LOOK2_1027; element(t116961, get(o_56684, NM(130), SITE(77054))); }); truthy(t116962) ? t116962 : get(G.LOOK2_1027, NM(721), SITE(77055)); }), Value(id_56685), Value(1.0)}; call(G.of_1019, undefined, t116960, uint32_t(3)); })); }), ({ const Value t116964[] = {G.JACKET_1023, Value(id_56685), Value(2.0)}; call(G.of_1019, undefined, t116964, uint32_t(3)); }), ({ const Value t116965[] = {G.LEGS2_1025, Value(id_56685), Value(3.0)}; call(G.of_1019, undefined, t116965, uint32_t(3)); }), (truthy(get(o_56684, NM(113), SITE(77056))) ? ({ const Value t116966[] = {G.HAIR2_1021, Value(id_56685), Value(3.0)}; call(G.of_1019, undefined, t116966, uint32_t(3)); }) : ({ const Value t116967[] = {G.HELM2_1024, Value(id_56685), Value(4.0)}; call(G.of_1019, undefined, t116967, uint32_t(3)); }))});
}
// policeAt 29258
Value w8546(const Call& c) { Globals& G = *now_; (void)c;     Value w_56884 = c[0]; Value s2_56885 = c[1]; 
return (equal(get(get(w_56884, NM(79), SITE(77527)), NM(50), SITE(77528)), TX(43)) ? ({ Value t117485 = made(SHAPE(1392), {TX(627), TX(630)}); element(t117485, ({ const Value t117484[] = {w_56884, s2_56885}; call(G.kitAt_1103, undefined, t117484, uint32_t(2)); })); }) : ({ 0.0; undefined; }));
}
// reach8 29721
double f8595(Value o_57107, Value T5_57100) { 
return std::fabs(({ Value t118132 = get(o_57107, NM(78), SITE(78179)); (num(t118132) - num(get(T5_57100, NM(78), SITE(78180)))); }));
}
// headon 30610
Value w8677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57552 = c[0]; Value z_57553 = c[1]; Value mid5_57554 = c[2]; 
Value T5_57555 = get(self, NM(566), SITE(79268));
if ((!equal(get(self, NM(327), SITE(79269)), o_57552) || ({ Value t119164 = add(z_57553, ({ const Value t119163[] = {o_57552}; call(G.halfOf_1155, undefined, t119163, uint32_t(1)); })); less(t119164, add(mid5_57554, Value(0.25)), 0); }))) {
return Value(false);
}
Value back5_57556 = add(({ double t119174 = Jmin(12.0, ({ double t119169 = Jmax(0.0, ({ double t119167 = ({ Value t119165 = get(o_57552, NM(78), SITE(79270)); (num(t119165) - num(get(T5_57555, NM(78), SITE(79271)))); }); (t119167 + (num(({ Value t119166 = get(o_57552, NM(59), SITE(79272)); add(t119166, get(T5_57555, NM(59), SITE(79273))); })) / 2.0)); })); (t119169 / Jmax(1.0, ({ Value t119168 = get(T5_57555, NM(194), SITE(79274)); (num(t119168) - num(get(o_57552, NM(194), SITE(79275)))); }))); })); add(Value(t119174), ({ const Value t119170 = self; ({ const Value t119171[] = {o_57552, Value((num(z_57553) - num(({ const Value t119172 = self; ({ const Value t119173[] = {o_57552}; invoke(t119172, NM(146), SITE(79276), t119173, uint32_t(1)); }); }))))}; invoke(t119170, NM(2595), SITE(79277), t119171, uint32_t(2)); }); })); }), Value(1.0));
return ({ const Value t119175 = get(T5_57555, NM(210), SITE(79278)); ({ const Value t119176[] = {Value(function(w8678, "", 1, {o_57552, back5_57556}, 2))}; invoke(t119175, NM(56), SITE(79279), t119176, uint32_t(1)); }); });
}
// kick 33157
Value w8861(const Call& c) { Globals& G = *now_; (void)c;     Value t_58635 = c[0]; 
Value u_58636 = ({ const Value t122623[] = {t_58635, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_1222, undefined, t122623, uint32_t(4)); });
return made(SHAPE(1449), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_58636)))), Value((0.04 + (0.14 * num(u_58636))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_58636)))});
}
// swat 33296
Value w8942(const Call& c) { Globals& G = *now_; (void)c;     Value t_58730 = c[0]; 
return made(SHAPE(1446), {listed({Value((0.3 + (0.16 * num(({ const Value t122779[] = {Value((num(t_58730) * 11.0))}; call(G.sin2_1211, undefined, t122779, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t122780[] = {Value((num(t_58730) * 9.0))}; call(G.cos2_1212, undefined, t122780, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t122781[] = {Value((num(t_58730) * 8.0))}; call(G.sin2_1211, undefined, t122781, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t122782[] = {Value((num(t_58730) * 4.0))}; call(G.sin2_1211, undefined, t122782, uint32_t(1)); })))), Value((0.05 * num(({ const Value t122783[] = {Value((num(t_58730) * 6.0))}; call(G.sin2_1211, undefined, t122783, uint32_t(1)); }))))});
}
// B_ 35654
Value w8990(const Call& c) { (void)c;     Value b_58885 = c[0]; Value h4_58886 = c[1]; Value hf_58887 = c[2]; Value n3_58888 = c[3]; Value bill_58889 = c[4]; Value leg3_58890 = c[5]; Value tail3_58891 = c[6]; Value span7_58892 = c[7]; Value chord_58893 = c[8]; Value hz_58894 = c[9]; Value cols3_58895 = c[10]; Value o_58896 = c[11]; 
return ({ Obj* t123049 = object(13); t123049->put(NM(135), b_58885); t123049->put(NM(209), h4_58886); t123049->put(NM(969), hf_58887); t123049->put(NM(153), n3_58888); t123049->put(NM(970), bill_58889); t123049->put(NM(683), leg3_58890); t123049->put(NM(669), tail3_58891); t123049->put(NM(195), span7_58892); t123049->put(NM(979), chord_58893); t123049->put(NM(2537), hz_58894); t123049->put(NM(965), cols3_58895); t123049->put(NM(429), Value((num(element(leg3_58890, 1.0)) * 1.1))); copyInto(t123049, o_58896); Value{t123049}; });
}
// shop 39284
Value w9204(const Call& c) { (void)c;     Value K_59803 = c[0]; Value i_59804 = c[1]; Value B13_59805 = c[2]; Value T5_59806 = c[3]; 
(void)({ const Value t125445 = B13_59805; ({ const Value t125446[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t125447 = T5_59806; ({ const Value t125448[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t125447, NM(797), SITE(84672), t125448, uint32_t(1)); }); })}; invoke(t125445, NM(250), SITE(84673), t125446, uint32_t(5)); }); });
(void)({ const Value t125449 = B13_59805; ({ const Value t125450[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t125451 = T5_59806; ({ const Value t125452[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t125451, NM(797), SITE(84674), t125452, uint32_t(1)); }); })}; invoke(t125449, NM(250), SITE(84675), t125450, uint32_t(5)); }); });
(void)({ const Value t125453 = T5_59806; ({ const Value t125454[] = {B13_59805}; invoke(t125453, NM(451), SITE(84676), t125454, uint32_t(1)); }); });
(void)({ const Value t125455 = B13_59805; ({ const Value t125456[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t125457 = T5_59806; ({ const Value t125458[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t125457, NM(797), SITE(84677), t125458, uint32_t(1)); }); })}; invoke(t125455, NM(312), SITE(84678), t125456, uint32_t(2)); }); });
for (Walk t125459(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t125459.next();) { Value x_59807 = t125459.now();
(void)({ const Value t125460 = B13_59805; ({ const Value t125461[] = {Value((num(x_59807) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t125462 = T5_59806; ({ const Value t125463[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t125462, NM(797), SITE(84679), t125463, uint32_t(1)); }); })}; invoke(t125460, NM(250), SITE(84680), t125461, uint32_t(5)); }); });
}
(void)({ const Value t125464 = B13_59805; ({ const Value t125465[] = {TX(6988), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t125466 = K_59803; ({ const Value t125467[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t125466, NM(268), SITE(84681), t125467, uint32_t(2)); }); }), Value(700.0)}; invoke(t125464, NM(39), SITE(84682), t125465, uint32_t(6)); }); });
(void)({ const Value t125468 = B13_59805; ({ const Value t125469[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t125470 = T5_59806; ({ const Value t125471[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t125470, NM(797), SITE(84683), t125471, uint32_t(1)); }); })}; invoke(t125468, NM(250), SITE(84684), t125469, uint32_t(5)); }); });
return undefined;
}
// reach3 39867
Value w9260(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60019 = c[0]; Value name_60020 = c[1]; 
Value w_60021 = ({ const Value t126226 = G.WIDE4_1482; ({ const Value t126227[] = {element(S37_60019, name_60020)}; invoke(t126226, NM(203), SITE(85514), t126227, uint32_t(1)); }); });
if (({ Value t126228 = w_60021; equal(t126228, ({ 0.0; undefined; })); })) {
{
(void)(w_60021 = Value(0.6));
for (Walk t126229(listed({element(S37_60019, name_60020), element(S37_60019, add(name_60020, TX(136)))})); t126229.next();) { Value l_60022 = t126229.now();
for (Walk t126230(({ const Value t126231 = l_60022; truthy(t126231) ? t126231 : Value(array()); })); t126230.next();) { Value g_60023 = t126230.now();
for (Walk t126232((truthy(get(g_60023, NM(235), SITE(85516))) ? get(g_60023, NM(235), SITE(85515)) : listed({g_60023}))); t126232.next();) { Value q2_60024 = t126232.now();
for (Walk t126233(q2_60024); t126233.next();) { Value p_60025 = t126233.now();
(void)(w_60021 = Value(({ Value t126234 = w_60021; double t126235 = (std::fabs(num(element(p_60025, 0.0))) + 0.02); Jmax(Jmax(num(t126234), t126235), (less(lengthOf(p_60025, SITE(85517)), Value(2.0), 1) ? (std::fabs(num(element(p_60025, 2.0))) + 0.02) : 0.0)); })));
}
}
}
}
(void)({ const Value t126236 = G.WIDE4_1482; ({ const Value t126237[] = {element(S37_60019, name_60020), w_60021}; invoke(t126236, NM(206), SITE(85518), t126237, uint32_t(2)); }); });
}
}
return w_60021;
}
// function 40141
static Sleeper g9278(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_60092 = c.fn->held_()[0]; Value S37_60093 = c[0]; 
Value a2_60094 = ({ const Value t126554 = S37_60093; ({ const Value t126555[] = {({ Obj* t126556 = object(2); copyInto(t126556, ({ const Value t126557 = S37_60093; ({ const Value t126558[] = {({ const Value t126559 = get(o_60092, NM(700), SITE(85754)); truthy(t126559) ? t126559 : TX(1013); })}; invoke(t126557, NM(700), SITE(85755), t126558, uint32_t(1)); }); })); copyInto(t126556, get(o_60092, NM(130), SITE(85756))); Value{t126556}; }), TX(13)}; invoke(t126554, NM(1067), SITE(85757), t126555, uint32_t(2)); }); });
(void)({ const Value t126560 = get(o_60092, NM(58), SITE(85758)); set(a2_60094, NM(58), t126560, SITE(85759)); t126560; });
bool st4_60095 = !equal(get(o_60092, NM(722), SITE(85760)), Value(false));
(void)(co_await Each{({ const Value t126561 = a2_60094; ({ const Value t126562[] = {get(S37_60093, NM(7), SITE(85761)), get(S37_60093, NM(146), SITE(85762))}; invoke(t126561, NM(1065), SITE(85763), t126562, uint32_t(2)); }); })});
Value t_60096 = ({ const bool t126565 = st4_60095; !t126565 ? Value(t126565) : ({ const Value t126563 = S37_60093; ({ const Value t126564[] = {TX(1392), get(S37_60093, NM(7), SITE(85764)), add(get(S37_60093, NM(146), SITE(85765)), Value(0.05))}; invoke(t126563, NM(688), SITE(85766), t126564, uint32_t(3)); }); }); }); Value h4_60097 = ({ const Value t126566 = S37_60093; ({ const Value t126567[] = {({ const Value t126568 = get(o_60092, NM(84), SITE(85767)); truthy(t126568) ? t126568 : TX(277); }), add(get(S37_60093, NM(7), SITE(85768)), Value(0.8)), Value((num(get(S37_60093, NM(146), SITE(85769))) - 0.08)), made(SHAPE(1511), {Value(0.0)})}; invoke(t126566, NM(688), SITE(85770), t126567, uint32_t(4)); }); });
(void)({ const double t126569 = 1.0; set(a2_60094, NM(152), Value(t126569), SITE(85771)); t126569; });
(void)({ const Value t126571 = ({ const Value t126570 = get(o_60092, NM(151), SITE(85772)); set(a2_60094, NM(151), t126570, SITE(85773)); t126570; }); set(a2_60094, NM(492), t126571, SITE(85774)); t126571; });
Value off3_60098 = ({ const Value t126572 = S37_60093; ({ const Value t126573[] = {get(o_60092, NM(1051), SITE(85775)), a2_60094, ({ const Value t126574 = get(o_60092, NM(1052), SITE(85776)); truthy(t126574) ? t126574 : Value((-12.0)); })}; invoke(t126572, NM(1082), SITE(85777), t126573, uint32_t(3)); }); }); Value more8_60099 = Value(array()); Value T5_60100 = ({ const Value t126575 = S37_60093; ({ const Value t126576[] = {({ const Value t126577 = get(o_60092, NM(139), SITE(85778)); truthy(t126577) ? t126577 : Value(45.0); }), ({ const Value t126578 = get(o_60092, NM(80), SITE(85779)); truthy(t126578) ? t126578 : Value(95.0); })}; invoke(t126575, NM(153), SITE(85780), t126576, uint32_t(2)); }); }); Value t0_60101 = get(S37_60093, NM(160), SITE(85781));
double n3_60102 = 0.0;
while (less(Value((num(get(S37_60093, NM(160), SITE(85782))) - num(t0_60101))), T5_60100, 0)) {
{
(void)(co_await Each{({ const Value t126579 = S37_60093; ({ const Value t126580[] = {({ const Value t126581 = S37_60093; ({ const Value t126582[] = {Value(3.0), Value(9.0)}; invoke(t126581, NM(153), SITE(85783), t126582, uint32_t(2)); }); })}; invoke(t126579, NM(1004), SITE(85784), t126580, uint32_t(1)); }); })});
if (truthy(({ const bool t126587 = less(lengthOf(({ const Value t126583 = more8_60099; ({ const Value t126584[] = {Value(function(w9279, "", 1, {}, 2))}; invoke(t126583, NM(53), SITE(85785), t126584, uint32_t(1)); }); }), SITE(85786)), Value(3.0), 0); !t126587 ? Value(t126587) : ({ const Value t126585 = S37_60093; ({ const Value t126586[] = {Value(0.75)}; invoke(t126585, NM(259), SITE(85787), t126586, uint32_t(1)); }); }); }))) {
{
double i_60104 = (n3_60102 = (n3_60102 + 1.0));
(void)({ const Value t126588 = more8_60099; ({ const Value t126589[] = {({ const Value t126590 = S37_60093; ({ const Value t126591[] = {({ const Value t126592 = Value(function(w9280, "", 0, {S37_60093, Value(i_60104), o_60092, h4_60097}, 0)); call(t126592, undefined, nullptr, uint32_t(0)); })}; invoke(t126590, NM(348), SITE(85788), t126591, uint32_t(1)); }); })}; invoke(t126588, NM(2), SITE(85789), t126589, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_60098, undefined, nullptr, uint32_t(0));
(void)({ const double t126593 = 0.0; set(a2_60094, NM(492), Value(t126593), SITE(85790)); t126593; });
(void)({ const Value t126594 = TX(88); set(a2_60094, NM(151), t126594, SITE(85791)); t126594; });
if (truthy(({ const Value t126595 = more8_60099; ({ const Value t126596[] = {Value(function(w9281, "", 1, {}, 2))}; invoke(t126595, NM(56), SITE(85792), t126596, uint32_t(1)); }); }))) {
(void)({ const Value t126597 = S37_60093; ({ const Value t126598[] = {TX(1314), Value((-16.0)), a2_60094}; invoke(t126597, NM(1051), SITE(85793), t126598, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t126599 = a2_60094; ({ const Value t126600[] = {TX(1258), Value(2.4)}; invoke(t126599, NM(1069), SITE(85794), t126600, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126601 = S37_60093; ({ const Value t126602[] = {Value(function(w9282, "", 0, {more8_60099}, 2)), Value(45.0)}; invoke(t126601, NM(1080), SITE(85795), t126602, uint32_t(2)); }); })});
(void)({ const bool t126603 = true; set(h4_60097, NM(1073), Value(t126603), SITE(85796)); t126603; });
if (truthy(t_60096)) {
(void)({ const bool t126604 = true; set(t_60096, NM(1073), Value(t126604), SITE(85797)); t126604; });
}
(void)(co_await Each{({ const Value t126605 = a2_60094; ({ const Value t126606[] = {TX(1128), Value(1.4)}; invoke(t126605, NM(1069), SITE(85798), t126606, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126607 = a2_60094; invoke(t126607, NM(585), SITE(85799), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9278(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9278(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44298
static Sleeper g9337(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60244 = c[0]; 
Value a2_60245 = ({ const Value t127217 = S37_60244; ({ const Value t127218[] = {({ const Value t127219 = S37_60244; ({ const Value t127220[] = {TX(40), TX(1013), TX(1262), TX(1012)}; invoke(t127219, NM(1066), SITE(86242), t127220, uint32_t(4)); }); })}; invoke(t127217, NM(1067), SITE(86243), t127218, uint32_t(1)); }); }); Value b_60246 = ({ const Value t127221 = S37_60244; ({ const Value t127222[] = {TX(1914), get(S37_60244, NM(7), SITE(86244)), add(get(S37_60244, NM(146), SITE(86245)), Value(0.1))}; invoke(t127221, NM(688), SITE(86246), t127222, uint32_t(3)); }); });
(void)({ const Value t127223 = TX(1033); set(a2_60245, NM(58), t127223, SITE(86247)); t127223; });
(void)(co_await Each{({ const Value t127224 = a2_60245; ({ const Value t127225[] = {Value((num(get(S37_60244, NM(7), SITE(86248))) - 0.1)), get(S37_60244, NM(146), SITE(86249))}; invoke(t127224, NM(1065), SITE(86250), t127225, uint32_t(2)); }); })});
(void)({ const double t127226 = 1.0; set(a2_60245, NM(152), Value(t127226), SITE(86251)); t127226; });
Value t_60247 = ({ const Value t127227 = S37_60244; ({ const Value t127228[] = {Value(25.0), Value(60.0)}; invoke(t127227, NM(153), SITE(86252), t127228, uint32_t(2)); }); });
(void)({ const Value t127229 = TX(1214); set(a2_60245, NM(492), t127229, SITE(86253)); t127229; });
{ double u_60248 = 0.0;
for (; less(Value(u_60248), t_60247, 0); (void)(u_60248 = (u_60248 + 8.0))) {
{
(void)(co_await Each{({ const Value t127231 = a2_60245; ({ const Value t127232[] = {TX(1359), Value(0.8), made(SHAPE(140), {TX(1033)})}; invoke(t127231, NM(1069), SITE(86254), t127232, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127233 = a2_60245; ({ const Value t127234[] = {TX(1214), Value(7.0), made(SHAPE(140), {TX(1033)})}; invoke(t127233, NM(1069), SITE(86255), t127234, uint32_t(3)); }); })});
}
} }
if (truthy(({ const Value t127235 = S37_60244; ({ const Value t127236[] = {Value(0.4)}; invoke(t127235, NM(259), SITE(86256), t127236, uint32_t(1)); }); }))) {
{
(void)({ const Value t127237 = a2_60245; ({ const Value t127238[] = {TX(1356), Value((-26.0))}; invoke(t127237, NM(1111), SITE(86257), t127238, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127239 = a2_60245; ({ const Value t127240[] = {TX(1360), ({ const Value t127241 = S37_60244; ({ const Value t127242[] = {Value(8.0), Value(20.0)}; invoke(t127241, NM(153), SITE(86258), t127242, uint32_t(2)); }); })}; invoke(t127239, NM(1069), SITE(86259), t127240, uint32_t(2)); }); })});
(void)({ const Value t127243 = S37_60244; ({ const Value t127244[] = {TX(1335), Value((-28.0)), a2_60245}; invoke(t127243, NM(1051), SITE(86260), t127244, uint32_t(3)); }); });
}
}
(void)({ const double t127245 = 0.0; set(a2_60245, NM(492), Value(t127245), SITE(86261)); t127245; });
(void)({ const Value t127246 = TX(88); set(a2_60245, NM(151), t127246, SITE(86262)); t127246; });
(void)(co_await Each{({ const Value t127247 = a2_60245; ({ const Value t127248[] = {TX(1072), Value(3.0)}; invoke(t127247, NM(1069), SITE(86263), t127248, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127249 = a2_60245; invoke(t127249, NM(585), SITE(86264), nullptr, uint32_t(0)); })});
(void)({ const bool t127250 = true; set(b_60246, NM(1073), Value(t127250), SITE(86265)); t127250; });
co_return undefined;
}
Value w9337(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9337(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// all 46321
static Sleeper g9473(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_60700 = restArgs(c, 0); 
Value l_60701 = ({ const Value t129708 = gens_60700; ({ const Value t129709[] = {Value(function(w9474, "", 1, {self}, 2))}; invoke(t129708, NM(16), SITE(88086), t129709, uint32_t(1)); }); });
while (truthy(({ const Value t129710 = l_60701; ({ const Value t129711[] = {Value(function(w9475, "", 1, {}, 2))}; invoke(t129710, NM(56), SITE(88087), t129711, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w9473(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9473(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46756
Value w9550(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_60916 = c[0]; 
return Value(((!truthy(get(t_60916, NM(1545), SITE(88853))) && ({ Value t130481 = get(t_60916, NM(7), SITE(88854)); less(t130481, Value((num(element(get(self, NM(353), SITE(88855)), 0.0)) - 1.0)), 1); })) && ({ Value t130482 = get(t_60916, NM(7), SITE(88856)); less(t130482, add(element(get(self, NM(353), SITE(88857)), 1.0), Value(1.0)), 0); })));
}
// inside 46846
Value w9566(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60982 = c[0]; Value z_60983 = c[1]; 
Value P16_60984 = get(get(self, NM(1074), SITE(88979)), NM(78), SITE(88980));
return ({ const Value t130596 = ({ const Value t130594 = get(get(self, NM(1442), SITE(88981)), NM(210), SITE(88982)); ({ const Value t130595[] = {Value(function(w9567, "", 1, {x_60982, P16_60984, z_60983}, 2))}; invoke(t130594, NM(386), SITE(88983), t130595, uint32_t(1)); }); }); truthy(t130596) ? t130596 : null; });
}
// indoors 46899
Value w9574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P16_61031 = get(self, NM(1074), SITE(89044));
return (!truthy(P16_61031) ? Value(array()) : ({ const Value t130713 = ({ const Value t130711 = ({ const Value t130710 = self; invoke(t130710, NM(305), SITE(89045), nullptr, uint32_t(0)); }); ({ const Value t130712[] = {Value(function(w9575, "", 1, {}, 2))}; invoke(t130711, NM(53), SITE(89046), t130712, uint32_t(1)); }); }); ({ const Value t130714[] = {Value(function(w9576, "", 1, {self}, 2))}; invoke(t130713, NM(16), SITE(89047), t130714, uint32_t(1)); }); }));
}
// mower 47406
Value w9661(const Call& c) { Globals& G = *now_; (void)c;     Value K_61575 = c[0]; Value a2_61576 = c[1]; Value x_61577 = c[2]; Value y_61578 = c[3]; Value m3_61579 = c[4]; Value t_61580 = c[5]; Value line9_61581 = c[6]; 
Value P16_61582 = ({ const Value t131525[] = {K_61575, a2_61576, x_61577, y_61578, m3_61579, line9_61581}; call(G.pen2_1573, undefined, t131525, uint32_t(6)); });
(void)({ const Value t131526 = P16_61582; ({ const Value t131527[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t131528[] = {TX(1171)}; call(t_61580, undefined, t131528, uint32_t(1)); })}; invoke(t131526, NM(84), SITE(89506), t131527, uint32_t(5)); }); });
(void)({ const Value t131529[] = {P16_61582, t_61580, Value((-0.26)), Value(0.11)}; call(G.wheel3_1574, undefined, t131529, uint32_t(4)); });
(void)({ const Value t131530[] = {P16_61582, t_61580, Value(0.26), Value(0.11)}; call(G.wheel3_1574, undefined, t131530, uint32_t(4)); });
(void)({ const Value t131531 = P16_61582; ({ const Value t131532[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t131533[] = {TX(108)}; call(t_61580, undefined, t131533, uint32_t(1)); }), Value(0.035)}; invoke(t131531, NM(49), SITE(89507), t131532, uint32_t(3)); }); });
return undefined;
}
// step 47479
Value w9671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_61632 = c[0]; 
double dt_61633 = (({ Value t131606 = get(self, NM(161), SITE(89544)); equal(t131606, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t131605 = get(st4_61632, NM(161), SITE(89542)); (num(t131605) - num(get(self, NM(161), SITE(89543)))); })); bool jump_61634 = (((({ Value t131607 = get(self, NM(161), SITE(89545)); equal(t131607, ({ 0.0; undefined; })); }) || (dt_61633 < 0.0)) || (dt_61633 > 2.0)) || ({ double t131610 = std::fabs(({ double t131609 = ({ Value t131608 = get(st4_61632, NM(78), SITE(89546)); (num(t131608) - num(get(self, NM(78), SITE(89547)))); }); (t131609 - (num(get(st4_61632, NM(194), SITE(89548))) * dt_61633)); })); (t131610 > (60.0 + std::fabs(num(get(st4_61632, NM(194), SITE(89549)))))); }));
(void)({ const Value t131611 = get(st4_61632, NM(161), SITE(89550)); set(self, NM(161), t131611, SITE(89551)); t131611; });
(void)({ const Value t131612 = get(st4_61632, NM(78), SITE(89552)); set(self, NM(78), t131612, SITE(89553)); t131612; });
if (jump_61634) {
{
(void)({ const double t131613 = 0.0; set(get(self, NM(210), SITE(89554)), NM(55), Value(t131613), SITE(89555)); t131613; });
(void)({ const double t131615 = Jmod(std::fabs(({ double t131614 = (Jround(num(get(st4_61632, NM(78), SITE(89556)))) * 13.0); (t131614 + Jround(num(get(st4_61632, NM(161), SITE(89557))))); })), 1000000.0); set(self, NM(153), Value(t131615), SITE(89558)); t131615; });
(void)({ const double t131617 = (4.0 * num(({ const Value t131616 = self; invoke(t131616, NM(1308), SITE(89559), nullptr, uint32_t(0)); }))); set(self, NM(1004), Value(t131617), SITE(89560)); t131617; });
if (less(({ const Value t131618 = self; invoke(t131618, NM(1308), SITE(89561), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t131619 = self; ({ const Value t131620[] = {st4_61632, Value(true)}; invoke(t131619, NM(2906), SITE(89562), t131620, uint32_t(2)); }); });
}
}
}
(void)({ const Value t131621 = self; const Value t131623 = get(t131621, NM(1004), SITE(89563)); const double t131624 = (num(t131623) - num(({ const Value t131625[] = {Value(dt_61633), Value(0.0), Value(2.0)}; call(G.clamp4_256, undefined, t131625, uint32_t(3)); }))); set(t131621, NM(1004), Value(t131624), SITE(89564)); t131624; });
if (less(get(self, NM(1004), SITE(89565)), Value(0.0), 0)) {
{
(void)({ const Value t131628 = ({ const Value t131626[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t131627 = self; invoke(t131627, NM(1308), SITE(89566), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix3_257, undefined, t131626, uint32_t(3)); }); set(self, NM(1004), t131628, SITE(89567)); t131628; });
(void)({ const Value t131629 = self; ({ const Value t131630[] = {st4_61632, Value(false)}; invoke(t131629, NM(2906), SITE(89568), t131630, uint32_t(2)); }); });
}
}
{ double i_61635 = (num(lengthOf(get(self, NM(210), SITE(89569)), SITE(89570))) - 1.0);
for (; (i_61635 >= 0.0); (i_61635 = (i_61635 - 1.0))) {
{
Value g_61636 = ({ Value t131632 = get(self, NM(210), SITE(89571)); element(t131632, i_61635); });
(void)({ const Value t131633 = g_61636; const Value t131635 = get(t131633, NM(160), SITE(89572)); const Value t131636 = add(t131635, ({ const Value t131637[] = {Value(dt_61633), Value(0.0), Value(2.0)}; call(G.clamp4_256, undefined, t131637, uint32_t(3)); })); set(t131633, NM(160), t131636, SITE(89573)); t131636; });
double blow3_61637 = (equal(get(get(g_61636, NM(1133), SITE(89575)), NM(1134), SITE(89576)), TX(7087)) ? 0.0 : ((-num(({ const Value t131638 = get(st4_61632, NM(307), SITE(89574)); truthy(t131638) ? t131638 : Value(0.0); }))) / 0.72));
if (less(get(g_61636, NM(160), SITE(89577)), Value(150.0), 1)) {
(void)({ const Value t131639 = g_61636; const Value t131641 = get(t131639, NM(194), SITE(89578)); const double t131642 = (num(t131641) * (1.0 + (0.02 * num(({ const Value t131643[] = {Value(dt_61633), Value(0.0), Value(2.0)}; call(G.clamp4_256, undefined, t131643, uint32_t(3)); }))))); set(t131639, NM(194), Value(t131642), SITE(89579)); t131642; });
}
if (truthy(get(get(g_61636, NM(1133), SITE(89580)), NM(1136), SITE(89581)))) {
{
double c2_61639 = ((({ Value t131644 = get(g_61636, NM(160), SITE(89582)); less(t131644, get(g_61636, NM(463), SITE(89583)), 1); }) && ({ Value t131645 = get(g_61636, NM(160), SITE(89584)); less(t131645, get(g_61636, NM(585), SITE(89585)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t131646 = g_61636; const Value t131648 = get(t131646, NM(167), SITE(89586)); const Value t131649 = add(t131648, ({ const Value t131650[] = {Value((c2_61639 - num(get(g_61636, NM(167), SITE(89587))))), Value(((-dt_61633) * 0.5)), Value((dt_61633 * 0.5))}; call(G.clamp4_256, undefined, t131650, uint32_t(3)); })); set(t131646, NM(167), t131649, SITE(89588)); t131649; });
(void)({ const Value t131651 = g_61636; const Value t131653 = get(t131651, NM(122), SITE(89589)); const Value t131654 = add(t131653, Value(((({ double t131656 = ({ Value t131655 = get(g_61636, NM(194), SITE(89590)); (num(t131655) * num(get(g_61636, NM(152), SITE(89591)))); }); (t131656 * (1.0 - num(get(g_61636, NM(167), SITE(89592))))); }) + blow3_61637) * dt_61633))); set(t131651, NM(122), t131654, SITE(89593)); t131654; });
(void)({ const Value t131657 = g_61636; const Value t131659 = get(t131657, NM(134), SITE(89594)); const Value t131660 = add(t131659, Value(({ double t131663 = ({ double t131662 = ({ double t131661 = (num(get(g_61636, NM(167), SITE(89595))) * dt_61633); (t131661 * num(get(g_61636, NM(194), SITE(89596)))); }); (t131662 / num(get(g_61636, NM(129), SITE(89597)))); }); (t131663 * num(get(g_61636, NM(689), SITE(89598)))); }))); set(t131657, NM(134), t131660, SITE(89599)); t131660; });
}
} else {
(void)({ const Value t131664 = g_61636; const Value t131666 = get(t131664, NM(122), SITE(89600)); const Value t131667 = add(t131666, Value((({ double t131671 = (({ Value t131668 = get(g_61636, NM(194), SITE(89601)); (num(t131668) * num(get(g_61636, NM(152), SITE(89602)))); }) + blow3_61637); (t131671 + (truthy(get(get(g_61636, NM(1133), SITE(89607)), NM(396), SITE(89608))) ? (4.0 * std::sin(num(({ double t131670 = ({ Value t131669 = get(g_61636, NM(160), SITE(89603)); (num(t131669) * num(get(get(g_61636, NM(1133), SITE(89604)), NM(396), SITE(89605)))); }); add(Value(t131670), get(g_61636, NM(2715), SITE(89606))); })))) : 0.0)); }) * dt_61633))); set(t131664, NM(122), t131667, SITE(89609)); t131667; });
}
double x_61638 = ({ double t131673 = ({ Value t131672 = get(g_61636, NM(122), SITE(89610)); (num(t131672) - num(get(st4_61632, NM(78), SITE(89611)))); }); (t131673 / num(get(g_61636, NM(146), SITE(89612)))); });
(void)({ const Value t131674 = g_61636; const Value t131676 = get(t131674, NM(227), SITE(89613)); const Value t131677 = add(t131676, Value((num(get(g_61636, NM(805), SITE(89614))) * dt_61633))); set(t131674, NM(227), t131677, SITE(89615)); t131677; });
if (less(get(g_61636, NM(805), SITE(89616)), Value(0.4), 1)) {
(void)({ const Value t131678 = g_61636; const Value t131680 = get(t131678, NM(805), SITE(89617)); const double t131681 = (num(t131680) - (dt_61633 * 0.25)); set(t131678, NM(805), Value(t131681), SITE(89618)); t131681; });
}
if ((less(Value(x_61638), add(({ Value t131683 = get(st4_61632, NM(332), SITE(89619)); add(t131683, Value(({ Value t131682 = get(g_61636, NM(897), SITE(89620)); (num(t131682) / num(get(g_61636, NM(146), SITE(89621)))); }))); }), Value(1.2)), 1) || (x_61638 < (({ double t131685 = (-num(get(st4_61632, NM(12), SITE(89622)))); (t131685 - ({ Value t131684 = get(g_61636, NM(897), SITE(89623)); (num(t131684) / num(get(g_61636, NM(146), SITE(89624)))); })); }) - 1.2)))) {
(void)({ const Value t131686 = get(self, NM(210), SITE(89625)); ({ const Value t131687[] = {Value(i_61635), Value(1.0)}; invoke(t131686, NM(349), SITE(89626), t131687, uint32_t(2)); }); });
}
}
} }
return self;
}
// paraglider 47622
Value w9680(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61676 = c[0]; Value x_61677 = c[1]; Value y_61678 = c[2]; Value m3_61679 = c[3]; Value d_61680 = c[4]; Value o_61681 = c[5]; 
double k_61682 = Jmax(num(m3_61679), 0.55); double R5_61683 = (5.0 * k_61682);
(void)({ const Value t131814 = ({ const Value t131811 = o_61681; ({ const Value t131812[] = {({ Value t131813 = G.HUES_1580; element(t131813, double(i32((num(get(o_61681, NM(1135), SITE(89758))) * 5.0)) | i32(0.0))); })}; invoke(t131811, NM(200), SITE(89759), t131812, uint32_t(1)); }); }); set(c2_61676, NM(27), t131814, SITE(89760)); t131814; });
(void)({ const Value t131815 = get(o_61681, NM(274), SITE(89761)); set(c2_61676, NM(185), t131815, SITE(89762)); t131815; });
(void)({ const double t131816 = 0.6; set(c2_61676, NM(189), Value(t131816), SITE(89763)); t131816; });
(void)({ const Value t131817 = c2_61676; invoke(t131817, NM(186), SITE(89764), nullptr, uint32_t(0)); });
(void)({ const Value t131818 = c2_61676; ({ const Value t131819[] = {Value((num(x_61677) - R5_61683)), Value((num(y_61678) - (5.2 * k_61682)))}; invoke(t131818, NM(193), SITE(89765), t131819, uint32_t(2)); }); });
(void)({ const Value t131820 = c2_61676; ({ const Value t131821[] = {x_61677, Value((num(y_61678) - (10.4 * k_61682))), add(x_61677, Value(R5_61683)), Value((num(y_61678) - (5.2 * k_61682)))}; invoke(t131820, NM(248), SITE(89766), t131821, uint32_t(4)); }); });
(void)({ const Value t131822 = c2_61676; ({ const Value t131823[] = {x_61677, Value((num(y_61678) - (8.4 * k_61682))), Value((num(x_61677) - R5_61683)), Value((num(y_61678) - (5.2 * k_61682)))}; invoke(t131822, NM(248), SITE(89767), t131823, uint32_t(4)); }); });
(void)({ const Value t131824 = c2_61676; invoke(t131824, NM(188), SITE(89768), nullptr, uint32_t(0)); });
(void)({ const Value t131825 = c2_61676; invoke(t131825, NM(186), SITE(89769), nullptr, uint32_t(0)); });
for (Walk t131826(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t131826.next();) { Value e_61684 = t131826.now();
{
(void)({ const Value t131827 = c2_61676; ({ const Value t131828[] = {add(x_61677, Value((num(e_61684) * R5_61683))), Value((num(y_61678) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_61684))))) * k_61682)))}; invoke(t131827, NM(193), SITE(89770), t131828, uint32_t(2)); }); });
(void)({ const Value t131829 = c2_61676; ({ const Value t131830[] = {x_61677, y_61678}; invoke(t131829, NM(192), SITE(89771), t131830, uint32_t(2)); }); });
}
}
(void)({ const double t131831 = 0.5; set(c2_61676, NM(30), Value(t131831), SITE(89772)); t131831; });
(void)({ const Value t131832 = c2_61676; invoke(t131832, NM(190), SITE(89773), nullptr, uint32_t(0)); });
(void)({ const double t131833 = 1.0; set(c2_61676, NM(30), Value(t131833), SITE(89774)); t131833; });
(void)({ const Value t131834 = get(o_61681, NM(274), SITE(89775)); set(c2_61676, NM(27), t131834, SITE(89776)); t131834; });
(void)({ const Value t131835 = c2_61676; invoke(t131835, NM(186), SITE(89777), nullptr, uint32_t(0)); });
(void)({ const Value t131836 = c2_61676; ({ const Value t131837[] = {x_61677, Value((num(y_61678) - (0.3 * k_61682))), Value(Jmax(0.6, (0.17 * k_61682))), Value(0.0), Value(G.TAU21_1579)}; invoke(t131836, NM(202), SITE(89778), t131837, uint32_t(5)); }); });
(void)({ const Value t131838 = c2_61676; ({ const Value t131839[] = {Value((num(x_61677) - ((num(d_61680) * 0.1) * k_61682))), add(y_61678, Value((0.25 * k_61682))), Value(Jmax(0.7, (0.28 * k_61682))), Value(Jmax(1.0, (0.42 * k_61682))), Value(0.0), Value(0.0), Value(G.TAU21_1579)}; invoke(t131838, NM(187), SITE(89779), t131839, uint32_t(7)); }); });
(void)({ const Value t131840 = c2_61676; ({ const Value t131841[] = {x_61677, add(y_61678, Value((0.35 * k_61682))), Value(((num(d_61680) * 0.75) * k_61682)), Value(Jmax(0.6, (0.18 * k_61682)))}; invoke(t131840, NM(250), SITE(89780), t131841, uint32_t(4)); }); });
(void)({ const Value t131842 = c2_61676; invoke(t131842, NM(188), SITE(89781), nullptr, uint32_t(0)); });
return undefined;
}
// ENGINES 49018
Value w9739(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_1799;
}
// plate 49064
Value w9785(const Call& c) { Globals& G = *now_; (void)c;      
return G.plate3_1828;
}
// function 49168
Value w9805(const Call& c) { (void)c;     Value a2_61939 = c[0]; Value c2_61940 = c[1]; 
return Value(double(i32(num(({ double t132599 = (num(a2_61939) * 31.0); add(Value(t132599), ({ const Value t132597 = c2_61940; ({ const Value t132598[] = {Value(0.0)}; invoke(t132597, NM(178), SITE(90423), t132598, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// pour 50011
Value w9936(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62643 = c[0]; Value seed2_62644 = c[1]; Value ph_62645 = c[2]; 
Value r_62646 = ({ const Value t133794[] = {seed2_62644, Value(18.0)}; call(G.dice3_1657, undefined, t133794, uint32_t(2)); }); Value s2_62647 = ({ const Value t133795[] = {seed2_62644, Value(5.0)}; call(G.hash_260, undefined, t133795, uint32_t(2)); }); Value lean5_62648 = ({ const Value t133796[] = {Value(0.1), Value(0.42)}; call(r_62646, undefined, t133796, uint32_t(2)); }); double n3_62649 = (less(call(r_62646, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 2.0); Value C6_62650 = Value(array());
{ double i_62652 = 0.0;
for (; (i_62652 < n3_62649); (i_62652 = (i_62652 + 1.0))) {
(void)({ const Value t133798 = C6_62650; ({ const Value t133799[] = {listed({Value(({ double t133801 = (num(W9_62643) * ((n3_62649 > 1.0) ? (0.33 + (0.34 * i_62652)) : 0.48)); (t133801 + (num(({ const Value t133800[] = {Value((-0.05)), Value(0.05)}; call(r_62646, undefined, t133800, uint32_t(2)); })) * num(W9_62643))); })), Value((num(W9_62643) * num(({ const Value t133802[] = {Value(0.09), Value(0.15)}; call(r_62646, undefined, t133802, uint32_t(2)); })))), ({ const Value t133803[] = {Value(0.7), Value(1.0)}; call(r_62646, undefined, t133803, uint32_t(2)); })})}; invoke(t133798, NM(2), SITE(90841), t133799, uint32_t(1)); }); });
} }
double reach8_62651 = ({ Value t133805 = ({ const Value t133804[] = {Value(0.0), Value(0.35)}; call(r_62646, undefined, t133804, uint32_t(2)); }); (num(t133805) * (less(call(r_62646, undefined, nullptr, uint32_t(0)), Value(0.4), 0) ? 1.0 : 0.0)); });
return Value(function(w9937, "", 2, {lean5_62648, s2_62647, ph_62645, C6_62650, Value(reach8_62651)}, 2));
}
// function 52032
Value w10050(const Call& c) { (void)c;   const double x_63454 = num(c.fn->held_()[0]); const Value wide4_63456 = c.fn->held_()[1];  Value q3_63461 = c[0]; 
return Value(({ double t135713 = std::fabs((num(get(q3_63461, NM(7), SITE(92219))) - x_63454)); less(Value(t135713), add(get(q3_63461, NM(4), SITE(92220)), wide4_63456), 0); }));
}
// washing 52447
Value w10088(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63614 = c[0]; Value e_63615 = c[1]; Value c2_63616 = c[2]; Value P16_63617 = c[3]; Value t_63618 = c[4]; 
double f3_63619 = std::sin(num(({ double t136157 = (num(t_63618) * 9.0); add(Value(t136157), get(e_63615, NM(50), SITE(92602))); }))); double g_63620 = std::sin((num(t_63618) * 6.3));
(void)({ const Value t136158 = c2_63616; ({ const Value t136159[] = {Value(({ double t136160 = (0.5 * std::sin((num(t_63618) * 2.1))); (t136160 + ((num(t_63618) * num(get(e_63615, NM(689), SITE(92603)))) * 0.25)); }))}; invoke(t136158, NM(654), SITE(92604), t136159, uint32_t(1)); }); });
(void)({ const Value t136161 = self; ({ const Value t136162[] = {c2_63616, P16_63617, Value(double(i32((num(get(e_63615, NM(1135), SITE(92605))) * 5.0)) | i32(0.0))), Value(f3_63619), Value(g_63620)}; invoke(t136161, NM(3004), SITE(92606), t136162, uint32_t(5)); }); });
return undefined;
}
// function 53582
Value w10179(const Call& c) { (void)c;   const Value R5_64151 = c.fn->held_()[0];  Value i_64203 = c[0]; 
return add(element(get(R5_64151, NM(1429), SITE(93979)), i_64203), Value(0.1));
}
// shade 54360
Value w10237(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64953 = c[0]; Value l_64954 = c[1]; Value t139035 = c[2]; if (t139035.undef()) t139035 = Value(0.45); Value al_64955 = t139035; Value t139036 = c[3]; if (t139036.undef()) t139036 = Value(0.035); Value b_64956 = t139036; 
(void)({ Value t139037 = get(self, NM(7), SITE(94936)); double t139038 = Jmax(num(b_64956), (2.0 / num(get(self, NM(87), SITE(94937))))); f1857(t139037, a2_64953, Value(0.0), l_64954, Value(t139038), listed({Value(5.0), Value(7.0), Value(9.0)}), al_64955); });
return undefined;
}
// function 54997
Value w10312(const Call& c) { (void)c;     Value p2_65223 = c[0]; 
(void)({ const Value t139900 = p2_65223; ({ const Value t139901[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2719)}; invoke(t139900, NM(165), SITE(95416), t139901, uint32_t(5)); }); });
return undefined;
}
// function 55042
Value w10328(const Call& c) { (void)c;   const Value p_65240 = c.fn->held_()[0]; const Value r_65242 = c.fn->held_()[1];  const Value t139949 = listOf(c[0]); Value x_65243 = element(t139949, 0.0); Value y_65244 = element(t139949, 1.0); Value n3_65245 = c[1]; 
return ({ const Value t139950 = p_65240; ({ const Value t139951[] = {x_65243, y_65244, Value(function(w10329, "", 1, {n3_65245, r_65242}, 2))}; invoke(t139950, NM(463), SITE(95440), t139951, uint32_t(3)); }); });
}
// still 55258
Value w10354(const Call& c) { Globals& G = *now_; (void)c;     Value x_65313 = c[0]; Value V5_65314 = c[1]; Value P16_65315 = c[2]; Value s2_65316 = c[3]; 
const Value t140073 = V5_65314; needObject(t140073); Value k_65317 = get(t140073, NM(87), SITE(95518)); Value X_65318 = get(t140073, NM(122), SITE(95519)); Value g_65319 = get(t140073, NM(8), SITE(95520)); Value w_65320 = get(t140073, NM(4), SITE(95521)); Value h4_65321 = get(t140073, NM(209), SITE(95522)); Value B13_65322 = get(V5_65314, NM(127), SITE(95523)); Value R5_65323 = ({ const Value t140074[] = {Value(53.0)}; call(G.rng_1849, undefined, t140074, uint32_t(1)); }); Value p_65324 = ({ const Value t140075[] = {x_65313, k_65317}; construct(G.Pen2_1783, t140075, uint32_t(2)); }); double L3_65325 = (num(w_65320) / num(k_65317)); bool late3_65326 = less(get(s2_65316, NM(140), SITE(95524)), Value(18.0), 1);
Value G17_65327 = ({ const Value t140076 = x_65313; ({ const Value t140077[] = {Value(0.0), Value(0.0), Value(0.0), B13_65322}; invoke(t140076, NM(300), SITE(95525), t140077, uint32_t(4)); }); });
(void)({ const Value t140078 = G17_65327; ({ const Value t140079[] = {Value(0.0), (late3_65326 ? TX(7354) : TX(7355))}; invoke(t140078, NM(45), SITE(95526), t140079, uint32_t(2)); }); });
(void)({ const Value t140080 = G17_65327; ({ const Value t140081[] = {Value(1.0), (late3_65326 ? TX(7356) : TX(7357))}; invoke(t140080, NM(45), SITE(95527), t140081, uint32_t(2)); }); });
(void)({ const Value t140082 = G17_65327; set(x_65313, NM(27), t140082, SITE(95528)); t140082; });
(void)({ const Value t140083 = x_65313; ({ const Value t140084[] = {Value(0.0), Value(0.0), w_65320, B13_65322}; invoke(t140083, NM(46), SITE(95529), t140084, uint32_t(4)); }); });

(void)({ const Value t140085 = p_65324; ({ const Value t140086[] = {Value(0.0), B13_65322, Value(function(w10356, "", 1, {Value(L3_65325), R5_65323, Value(late3_65326)}, 2))}; invoke(t140085, NM(54), SITE(95530), t140086, uint32_t(3)); }); });
(void)(G17_65327 = ({ const Value t140087 = x_65313; ({ const Value t140088[] = {Value(0.0), B13_65322, Value(0.0), h4_65321}; invoke(t140087, NM(300), SITE(95531), t140088, uint32_t(4)); }); }));
(void)({ const Value t140089 = G17_65327; ({ const Value t140090[] = {Value(0.0), f10355(TX(7358), TX(7359), late3_65326)}; invoke(t140089, NM(45), SITE(95532), t140090, uint32_t(2)); }); });
(void)({ const Value t140091 = G17_65327; ({ const Value t140092[] = {Value(1.0), f10355(TX(7360), TX(7361), late3_65326)}; invoke(t140091, NM(45), SITE(95533), t140092, uint32_t(2)); }); });
(void)({ const Value t140093 = G17_65327; set(x_65313, NM(27), t140093, SITE(95534)); t140093; });
(void)({ const Value t140094 = x_65313; ({ const Value t140095[] = {Value(0.0), B13_65322, w_65320, Value((num(h4_65321) - num(B13_65322)))}; invoke(t140094, NM(46), SITE(95535), t140095, uint32_t(4)); }); });
{ double n3_65341 = 0.0;
for (; (n3_65341 < 7.0); (n3_65341 = (n3_65341 + 1.0))) {
{
Value y_65342 = add(B13_65322, Value(({ double t140097 = (num(h4_65321) - num(B13_65322)); (t140097 * Jpow((n3_65341 / 7.0), 1.5)); })));
(void)({ const Value t140098 = TX(7362); set(x_65313, NM(27), t140098, SITE(95536)); t140098; });
(void)({ const Value t140099 = x_65313; ({ const Value t140100[] = {Value(0.0), y_65342, w_65320, Value((2.0 + (n3_65341 * 1.2)))}; invoke(t140099, NM(46), SITE(95537), t140100, uint32_t(4)); }); });
{ double a2_65343 = (num(call(R5_65323, undefined, nullptr, uint32_t(0))) * 20.0);
for (; less(Value(a2_65343), w_65320, 0); (void)(a2_65343 = ({ double t140101 = a2_65343; (t140101 + ((0.16 + (0.06 * n3_65341)) * num(k_65317))); }))) {
{
double q2_65344 = ((0.05 + (0.022 * n3_65341)) * num(k_65317));
(void)({ const Value t140104 = f10355(({ Value t140103 = listed({TX(7318), TX(4436), TX(7363)}); element(t140103, std::floor((num(call(R5_65323, undefined, nullptr, uint32_t(0))) * 3.0))); }), TX(7364), late3_65326); set(x_65313, NM(27), t140104, SITE(95538)); t140104; });
(void)({ const Value t140105 = x_65313; invoke(t140105, NM(186), SITE(95539), nullptr, uint32_t(0)); });
(void)({ const Value t140106 = x_65313; ({ const Value t140107[] = {Value(a2_65343), y_65342, Value(q2_65344), Value(M_PI), G.TAU30_1847}; invoke(t140106, NM(202), SITE(95540), t140107, uint32_t(5)); }); });
(void)({ const Value t140108 = x_65313; ({ const Value t140109[] = {Value((a2_65343 + q2_65344)), Value((num(y_65342) - (q2_65344 * 0.25))), Value((q2_65344 * 0.7)), Value(M_PI), G.TAU30_1847}; invoke(t140108, NM(202), SITE(95541), t140109, uint32_t(5)); }); });
(void)({ const Value t140110 = x_65313; invoke(t140110, NM(188), SITE(95542), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 55274
Value w10358(const Call& c) { Globals& G = *now_; (void)c;   const bool late3_65326 = truthy(c.fn->held_()[0]);  Value p3_65337 = c[0]; 
(void)({ const Value t140134 = p3_65337; ({ const Value t140135[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(1740), Value(0.03)}; invoke(t140134, NM(210), SITE(95552), t140135, uint32_t(3)); }); });
(void)({ const Value t140136 = p3_65337; ({ const Value t140137[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(1740), Value(0.03)}; invoke(t140136, NM(210), SITE(95553), t140137, uint32_t(3)); }); });
(void)({ const Value t140138 = p3_65337; ({ const Value t140139[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f10355(TX(7377), TX(7378), late3_65326), G.INK5_1848, Value(0.01)}; invoke(t140138, NM(165), SITE(95554), t140139, uint32_t(7)); }); });
(void)({ const Value t140140 = p3_65337; ({ const Value t140141[] = {TX(7379), Value(0.0), Value(0.89), Value(0.25), TX(7380)}; invoke(t140140, NM(160), SITE(95555), t140141, uint32_t(5)); }); });
return undefined;
}
// function 55375
Value w10370(const Call& c) { Globals& G = *now_; (void)c;     Value p3_65380 = c[0]; 
(void)({ const Value t140235 = p3_65380; ({ const Value t140236[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(1740), Value(0.04)}; invoke(t140235, NM(210), SITE(95607), t140236, uint32_t(3)); }); });
(void)({ const Value t140237 = p3_65380; ({ const Value t140238[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(4249), G.INK5_1848, Value(0.01)}; invoke(t140237, NM(165), SITE(95608), t140238, uint32_t(7)); }); });
(void)({ const Value t140239 = p3_65380; ({ const Value t140240[] = {TX(7401), Value(0.0), Value(0.9), Value(0.17), TX(1732)}; invoke(t140239, NM(160), SITE(95609), t140240, uint32_t(5)); }); });
(void)({ const Value t140241 = p3_65380; ({ const Value t140242[] = {TX(7402), Value(0.0), Value(0.7), Value(0.12), TX(1740)}; invoke(t140241, NM(160), SITE(95610), t140242, uint32_t(5)); }); });
return undefined;
}
// wake3 62965
Value w10550(const Call& c) { Globals& G = *now_; (void)c;     Value K_66357 = c[0]; Value P16_66358 = c[1]; Value a2_66359 = c[2]; Value len2_66360 = c[3]; 
return ({ const Value t142162 = P16_66358; ({ const Value t142163[] = {listed({listed({listed({a2_66359, Value(0.1)}), listed({Value((num(a2_66359) - num(len2_66360))), Value((-0.2))})}), listed({listed({Value((num(a2_66359) - (num(len2_66360) * 0.1))), Value((-0.35))}), listed({Value((num(a2_66359) - (num(len2_66360) * 0.8))), Value((-0.6))})})}), ({ const Value t142164 = K_66357; ({ const Value t142165[] = {({ const Value t142166 = K_66357; ({ const Value t142167[] = {get(get(K_66357, NM(198), SITE(96817)), NM(49), SITE(96818)), G.WHITE2_478, Value((0.5 * num(get(get(K_66357, NM(198), SITE(96819)), NM(298), SITE(96820)))))}; invoke(t142166, NM(269), SITE(96821), t142167, uint32_t(3)); }); }), Value(0.4)}; invoke(t142164, NM(268), SITE(96822), t142165, uint32_t(2)); }); }), Value(0.9)}; invoke(t142162, NM(281), SITE(96823), t142163, uint32_t(3)); }); });
}
// coaster 64063
Value w10651(const Call& c) { Globals& G = *now_; (void)c;     Value K_67066 = c[0]; Value i_67067 = c[1]; 
const Value t144122 = K_67066; needObject(t144122); Value c2_67068 = get(t144122, NM(167), SITE(98007)); double d_67069 = (truthy(double(i32(num(get(i_67067, NM(144), SITE(98008)))) & i32(1.0))) ? 1.0 : (-1.0)); double n3_67070 = 90.0;
if ((({ Value t144123 = element(f10655(0.0, K_67066, i_67067, d_67069), 0.0); less(t144123, Value((num(get(get(K_67066, NM(84), SITE(98009)), NM(7), SITE(98010))) - 260.0)), 0); }) || ({ Value t144124 = element(f10655(0.0, K_67066, i_67067, d_67069), 0.0); less(t144124, add(get(K_67066, NM(332), SITE(98011)), Value(260.0)), 1); }))) {
return undefined;
}
Value mat5_67075 = ({ const Value t144125[] = {K_67066, Value(160.0)}; call(G.matAt2_2075, undefined, t144125, uint32_t(2)); });
(void)({ const Value t144126 = c2_67068; invoke(t144126, NM(186), SITE(98012), nullptr, uint32_t(0)); });
{ double e_67080 = 0.0;
for (; (e_67080 <= n3_67070); (void)(e_67080 = (e_67080 + 3.0))) {
{
double u_67081 = (e_67080 / n3_67070); const Value t144128 = listOf(f10655(u_67081, K_67066, i_67067, d_67069)); Value x_67082 = element(t144128, 0.0); Value y_67083 = element(t144128, 1.0);
(void)({ const Value t144129 = c2_67068; ({ const Value t144130[] = {x_67082, y_67083}; invoke(t144129, NM(193), SITE(98013), t144130, uint32_t(2)); }); });
(void)({ const Value t144131 = c2_67068; ({ const Value t144132[] = {x_67082, ({ const Value t144133 = K_67066; ({ const Value t144134[] = {({ const Value t144135 = get(K_67066, NM(79), SITE(98014)); ({ const Value t144136[] = {f10653(u_67081, i_67067, d_67069), Value(f10652(u_67081))}; invoke(t144135, NM(54), SITE(98015), t144136, uint32_t(2)); }); }), Value(f10652(u_67081))}; invoke(t144133, NM(329), SITE(98016), t144134, uint32_t(2)); }); })}; invoke(t144131, NM(192), SITE(98017), t144132, uint32_t(2)); }); });
}
} }
(void)({ const Value t144138 = ({ const Value t144137[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(mat5_67075, undefined, t144137, uint32_t(1)); }); set(c2_67068, NM(185), t144138, SITE(98018)); t144138; });
(void)({ const double t144139 = 0.8; set(c2_67068, NM(189), Value(t144139), SITE(98019)); t144139; });
(void)({ const Value t144140 = c2_67068; invoke(t144140, NM(190), SITE(98020), nullptr, uint32_t(0)); });
for (Walk t144141(listed({listed({Value(0.0), Value(2.2), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value((-0.8)), Value(1.0), listed({Value(196.0), Value(202.0), Value(204.0)})})})); t144141.next();) { const Value t144142 = listOf(t144141.now()); Value o_67084 = element(t144142, 0.0); Value w_67085 = element(t144142, 1.0); Value q2_67086 = element(t144142, 2.0);
{
(void)({ const Value t144143 = c2_67068; invoke(t144143, NM(186), SITE(98021), nullptr, uint32_t(0)); });
{ double e_67087 = 0.0;
for (; (e_67087 <= n3_67070); (e_67087 = (e_67087 + 1.0))) {
{
const Value t144145 = listOf(f10655((e_67087 / n3_67070), K_67066, i_67067, d_67069)); Value x_67088 = element(t144145, 0.0); Value y_67089 = element(t144145, 1.0);
(void)({ const Value t144146 = c2_67068; const Value t144147 = element(t144146, (truthy(e_67087) ? TX(134) : TX(135))); ({ const Value t144148[] = {x_67088, add(y_67089, o_67084)}; call(t144147, t144146, t144148, uint32_t(2)); }); });
}
} }
(void)({ const Value t144150 = ({ const Value t144149[] = {q2_67086}; call(mat5_67075, undefined, t144149, uint32_t(1)); }); set(c2_67068, NM(185), t144150, SITE(98022)); t144150; });
(void)({ const Value t144151 = w_67085; set(c2_67068, NM(189), t144151, SITE(98023)); t144151; });
(void)({ const Value t144152 = c2_67068; invoke(t144152, NM(190), SITE(98024), nullptr, uint32_t(0)); });
}
}
{
const Value t144159 = listOf(listed({({ const Value t144153 = K_67066; ({ const Value t144154[] = {f10653(0.0, i_67067, d_67069), Value(f10652(0.0))}; invoke(t144153, NM(328), SITE(98025), t144154, uint32_t(2)); }); }), ({ const Value t144155 = K_67066; ({ const Value t144156[] = {({ const Value t144157 = get(K_67066, NM(79), SITE(98026)); ({ const Value t144158[] = {f10653(0.0, i_67067, d_67069), Value(f10652(0.0))}; invoke(t144157, NM(54), SITE(98027), t144158, uint32_t(2)); }); }), Value(f10652(0.0))}; invoke(t144155, NM(329), SITE(98028), t144156, uint32_t(2)); }); })})); Value x_67090 = element(t144159, 0.0); Value y_67091 = element(t144159, 1.0); double m3_67092 = ({ Value t144161 = get(K_67066, NM(208), SITE(98029)); (num(t144161) / num(({ double t144160 = f10652(0.0); add(Value(t144160), get(K_67066, NM(319), SITE(98030))); }))); });
(void)({ Value t144163 = listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-7.0)), Value(2.9)}), listed({Value(1.5), Value(2.9)}), listed({Value(1.5), Value((-0.3))})}); f10656(t144163, ({ const Value t144162[] = {listed({Value(122.0), Value(90.0), Value(62.0)})}; call(mat5_67075, undefined, t144162, uint32_t(1)); }), c2_67068, x_67090, d_67069, m3_67092, y_67091, K_67066); });
(void)({ Value t144166 = listed({listed({Value((-7.8)), Value(2.8)}), listed({Value((-6.8)), Value(4.6)}), listed({Value(1.4), Value(4.6)}), listed({Value(2.6), Value(2.8)})}); f10656(t144166, (less(get(K_67066, NM(363), SITE(98031)), Value(0.3), 1) ? ({ const Value t144164[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_67075, undefined, t144164, uint32_t(1)); }) : ({ const Value t144165[] = {listed({Value(110.0), Value(82.0), Value(66.0)})}; call(mat5_67075, undefined, t144165, uint32_t(1)); })), c2_67068, x_67090, d_67069, m3_67092, y_67091, K_67066); });
(void)({ Value t144168 = listed({listed({Value((-1.4)), Value((-0.3))}), listed({Value((-1.4)), Value(2.2)}), listed({Value(1.5), Value(2.2)}), listed({Value(1.5), Value((-0.3))})}); f10656(t144168, ({ const Value t144167[] = {listed({Value(52.0), Value(44.0), Value(38.0)})}; call(mat5_67075, undefined, t144167, uint32_t(1)); }), c2_67068, x_67090, d_67069, m3_67092, y_67091, K_67066); });
(void)({ Value t144177 = listed({listed({Value((-5.6)), Value(1.0)}), listed({Value((-5.6)), Value(2.1)}), listed({Value((-3.0)), Value(2.1)}), listed({Value((-3.0)), Value(1.0)})}); f10656(t144177, ({ const Value t144169 = K_67066; ({ const Value t144170[] = {({ const Value t144171 = K_67066; ({ const Value t144172[] = {({ const Value t144173 = get(K_67066, NM(198), SITE(98032)); ({ const Value t144174[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t144173, NM(302), SITE(98033), t144174, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.8 * num(({ const Value t144175 = get(K_67066, NM(198), SITE(98034)); ({ const Value t144176[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t144175, NM(81), SITE(98035), t144176, uint32_t(4)); }); }))))}; invoke(t144171, NM(269), SITE(98036), t144172, uint32_t(3)); }); })}; invoke(t144169, NM(268), SITE(98037), t144170, uint32_t(1)); }); }), c2_67068, x_67090, d_67069, m3_67092, y_67091, K_67066); });
}
if (((less(get(K_67066, NM(140), SITE(98038)), Value(9.0), 1) && less(get(K_67066, NM(140), SITE(98039)), Value(18.5), 0)) && less(get(get(K_67066, NM(158), SITE(98040)), NM(141), SITE(98041)), Value(0.4), 0))) {
{ double e_67099 = 0.0;
for (; (e_67099 < 4.0); (e_67099 = (e_67099 + 1.0))) {
{
double u_67100 = (1.0 - Jmod(({ double t144180 = ({ double t144179 = (num(get(K_67066, NM(161), SITE(98042))) / 34.0); (t144179 + (e_67099 / 4.0)); }); (t144180 + (num(get(i_67067, NM(144), SITE(98043))) * 0.1)); }), 1.0)); const Value t144181 = listOf(f10655(u_67100, K_67066, i_67067, d_67069)); Value x_67101 = element(t144181, 0.0); Value y_67102 = element(t144181, 1.0); double m3_67103 = ({ Value t144183 = get(K_67066, NM(208), SITE(98044)); (num(t144183) / num(({ double t144182 = f10652(u_67100); add(Value(t144182), get(K_67066, NM(319), SITE(98045))); }))); });
(void)({ const Value t144185 = ({ const Value t144184[] = {G.RED9_2071}; call(mat5_67075, undefined, t144184, uint32_t(1)); }); set(c2_67068, NM(27), t144185, SITE(98046)); t144185; });
(void)({ const Value t144186 = c2_67068; ({ const Value t144187[] = {Value((num(x_67101) - (0.8 * m3_67103))), Value((num(y_67102) - (0.45 * m3_67103))), Value((1.6 * m3_67103)), Value((0.5 * m3_67103))}; invoke(t144186, NM(46), SITE(98047), t144187, uint32_t(4)); }); });
for (Walk t144188(listed({Value((-0.35)), Value(0.3)})); t144188.next();) { Value a2_67104 = t144188.now();
{
(void)({ const Value t144192 = ({ const Value t144189[] = {({ Value t144191 = G.SUITS__2089; element(t144191, Jmod(({ double t144190 = (e_67099 * 2.0); (t144190 + double(less(a2_67104, Value(0.0), 1))); }), 6.0)); })}; call(mat5_67075, undefined, t144189, uint32_t(1)); }); set(c2_67068, NM(27), t144192, SITE(98048)); t144192; });
(void)({ const Value t144193 = c2_67068; ({ const Value t144194[] = {Value((num(add(x_67101, Value((num(a2_67104) * m3_67103)))) - (0.2 * m3_67103))), Value((num(y_67102) - (1.2 * m3_67103))), Value((0.42 * m3_67103)), Value((0.8 * m3_67103))}; invoke(t144193, NM(46), SITE(98049), t144194, uint32_t(4)); }); });
(void)({ const Value t144195 = c2_67068; invoke(t144195, NM(186), SITE(98050), nullptr, uint32_t(0)); });
(void)({ const Value t144196 = c2_67068; ({ const Value t144197[] = {add(x_67101, Value((num(a2_67104) * m3_67103))), Value((num(y_67102) - (1.4 * m3_67103))), Value((0.2 * m3_67103)), Value(0.0), Value(G.TAU7_477)}; invoke(t144196, NM(202), SITE(98051), t144197, uint32_t(5)); }); });
(void)({ const Value t144199 = ({ const Value t144198[] = {listed({Value(196.0), Value(160.0), Value(136.0)})}; call(mat5_67075, undefined, t144198, uint32_t(1)); }); set(c2_67068, NM(27), t144199, SITE(98052)); t144199; });
(void)({ const Value t144200 = c2_67068; invoke(t144200, NM(188), SITE(98053), nullptr, uint32_t(0)); });
}
}
}
} }
}
return undefined;
}
// P16 64087
Value f10656(Value l_67094, Value f3_67095, Value c2_67068, Value x_67090, double d_67069, double m3_67092, Value y_67091, Value K_67066) { 
(void)({ const Value t144207 = c2_67068; invoke(t144207, NM(186), SITE(98059), nullptr, uint32_t(0)); });
(void)({ const Value t144208 = l_67094; ({ const Value t144209[] = {Value(function(w10657, "", 2, {c2_67068, x_67090, Value(d_67069), Value(m3_67092), y_67091}, 2))}; invoke(t144208, NM(21), SITE(98060), t144209, uint32_t(1)); }); });
(void)({ const Value t144210 = c2_67068; invoke(t144210, NM(191), SITE(98061), nullptr, uint32_t(0)); });
(void)({ const Value t144211 = f3_67095; set(c2_67068, NM(27), t144211, SITE(98062)); t144211; });
(void)({ const Value t144212 = c2_67068; invoke(t144212, NM(188), SITE(98063), nullptr, uint32_t(0)); });
(void)({ const Value t144213 = get(K_67066, NM(274), SITE(98064)); set(c2_67068, NM(185), t144213, SITE(98065)); t144213; });
(void)({ const double t144214 = ((m3_67092 > 2.5) ? 1.0 : 0.7); set(c2_67068, NM(189), Value(t144214), SITE(98066)); t144214; });
(void)({ const Value t144215 = c2_67068; invoke(t144215, NM(190), SITE(98067), nullptr, uint32_t(0)); });
return undefined;
}
// vintage 65009
Value w10768(const Call& c) { Globals& G = *now_; (void)c;     Value K_67546 = c[0]; Value q2_67547 = c[1]; Value T5_67548 = c[2]; 
Value P16_67549 = f140(K_67546, T5_67548, undefined);
(void)({ const Value t145010 = P16_67549; ({ const Value t145011[] = {listed({listed({listed({Value((-9.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-3.0)), Value(4.4)})}), listed({listed({Value((-9.0)), Value(0.3)}), listed({Value((-6.0)), Value(3.2)}), listed({Value((-3.0)), Value(4.6)})})}), listed({Value(130.0), Value(126.0), Value(120.0)}), Value(1.1)}; invoke(t145010, NM(281), SITE(98569), t145011, uint32_t(3)); }); });
double u_67550 = ((std::sin(num(({ double t145012 = (num(get(K_67546, NM(161), SITE(98570))) * 0.12); add(Value(t145012), get(q2_67547, NM(148), SITE(98571))); }))) + 1.0) / 2.0); double a2_67551 = ((-9.0) + (5.6 * u_67550)); double b_67552 = ((u_67550 < 0.53) ? (0.3 + ((2.9 * u_67550) / 0.53)) : (3.2 + ((1.2 * (u_67550 - 0.53)) / 0.47)));
(void)({ const Value t145013 = P16_67549; ({ const Value t145014[] = {Value((a2_67551 - 0.7)), Value((b_67552 + 0.1)), Value(1.4), Value(0.7), listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t145013, NM(84), SITE(98572), t145014, uint32_t(5)); }); });
(void)({ const Value t145015 = P16_67549; ({ const Value t145016[] = {Value((a2_67551 - 0.6)), Value((b_67552 + 0.8)), Value(1.2), Value(0.3), listed({Value(84.0), Value(54.0), Value(96.0)}), Value(false)}; invoke(t145015, NM(84), SITE(98573), t145016, uint32_t(6)); }); });
(void)({ const Value t145017 = P16_67549; ({ const Value t145018[] = {Value(0.0), Value(0.5), Value(3.2), Value(0.16), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t145017, NM(84), SITE(98574), t145018, uint32_t(5)); }); });
for (Walk t145019(listed({Value(0.7), Value(2.5)})); t145019.next();) { Value e_67553 = t145019.now();
(void)({ const Value t145020 = P16_67549; ({ const Value t145021[] = {e_67553, Value(0.32), Value(0.32), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t145020, NM(267), SITE(98575), t145021, uint32_t(4)); }); });
}
{ double e_67554 = 0.0;
for (; (e_67554 < 3.0); (e_67554 = (e_67554 + 1.0))) {
{
(void)({ const Value t145023 = P16_67549; ({ const Value t145024[] = {Value((0.1 + (e_67554 * 1.05))), Value(0.66), Value(0.95), Value(0.8), listed({Value(214.0), Value(178.0), Value(84.0)})}; invoke(t145023, NM(290), SITE(98576), t145024, uint32_t(5)); }); });
(void)({ const Value t145025 = P16_67549; ({ const Value t145026[] = {Value((0.57 + (e_67554 * 1.05))), Value(1.48), Value(0.44), Value(0.14), (truthy(double(i32(e_67554) & i32(1.0))) ? listed({Value(84.0), Value(54.0), Value(96.0)}) : listed({Value(160.0), Value(170.0), Value(84.0)})), Value(false)}; invoke(t145025, NM(283), SITE(98577), t145026, uint32_t(6)); }); });
}
} }
if (!truthy(({ const Value t145027[] = {K_67546}; call(G.out4_2148, undefined, t145027, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t145028[] = {K_67546, q2_67547, Value(4.0), made(SHAPE(1665), {TX(968), Value((-1.0)), TX(99), TX(7545)})}; call(G.one3_2151, undefined, t145028, uint32_t(4)); });
(void)({ const Value t145029[] = {K_67546, q2_67547, Value(5.4), made(SHAPE(1666), {Value((-1.0)), TX(99), TX(7546), Value(2.0), TX(6753)}), Value(1.0)}; call(G.one3_2151, undefined, t145029, uint32_t(5)); });
(void)({ const Value t145030[] = {K_67546, q2_67547, Value((-1.4)), made(SHAPE(4), {TX(1308), Value(1.0)}), Value(2.0)}; call(G.one3_2151, undefined, t145030, uint32_t(5)); });
return undefined;
}
// passdogs 65208
Value w10788(const Call& c) { Globals& G = *now_; (void)c;     Value K_67656 = c[0]; Value q2_67657 = c[1]; Value T5_67658 = c[2]; 
if (!truthy(({ const Value t145265[] = {K_67656}; call(G.out4_2148, undefined, t145265, uint32_t(1)); }))) {
return undefined;
}
Value g_67659 = ({ const Value t145266[] = {K_67656, Value(24.0), Value(0.9), Value((num(({ const Value t145267 = T5_67658; ({ const Value t145268[] = {Value(1.0)}; invoke(t145267, NM(165), SITE(98714), t145268, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t145266, uint32_t(4)); });
(void)({ const Value t145269[] = {K_67656, q2_67657, get(g_67659, NM(7), SITE(98715)), made(SHAPE(1671), {Value((num(get(g_67659, NM(120), SITE(98716))) * 4.4)), get(g_67659, NM(152), SITE(98717)), Value(2.0), TX(1918), TX(2211), TX(2211)})}; call(G.one3_2151, undefined, t145269, uint32_t(4)); });
for (Walk t145270(listed({Value(1.6), Value(3.0)})); t145270.next();) { Value e_67660 = t145270.now();
{
(void)({ const Value t145271 = K_67656; ({ const Value t145272[] = {TX(858), ({ Value t145274 = ({ Value t145273 = get(q2_67657, NM(78), SITE(98718)); add(t145273, get(g_67659, NM(7), SITE(98719))); }); add(t145274, Value((num(get(g_67659, NM(152), SITE(98720))) * num(e_67660)))); }), get(q2_67657, NM(146), SITE(98721)), made(SHAPE(1367), {get(g_67659, NM(152), SITE(98722)), add(Value((num(get(g_67659, NM(120), SITE(98723))) * 3.0)), e_67660), (less(e_67660, Value(2.0), 1) ? TX(1192) : TX(7564)), Value(1.35), Value((num(get(K_67656, NM(161), SITE(98724))) * 4.0))})}; invoke(t145271, NM(1090), SITE(98725), t145272, uint32_t(4)); }); });
}
}
return undefined;
}
// snowcat 65306
Value w10799(const Call& c) { Globals& G = *now_; (void)c;     Value K_67720 = c[0]; Value q2_67721 = c[1]; Value T5_67722 = c[2]; 
if (!truthy(({ const Value t145419[] = {K_67720}; call(G.snowy3_2150, undefined, t145419, uint32_t(1)); }))) {
return undefined;
}
Value g_67723 = (less(get(get(K_67720, NM(198), SITE(98828)), NM(383), SITE(98829)), Value((-1.0)), 0) ? ({ const Value t145420[] = {K_67720, Value(50.0), Value(2.4), Value((num(({ const Value t145421 = T5_67722; ({ const Value t145422[] = {Value(1.0)}; invoke(t145421, NM(165), SITE(98827), t145422, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t145420, uint32_t(4)); }) : made(SHAPE(1675), {Value(0.0), Value(1.0)})); const Value t145426 = listOf(({ const Value t145423 = T5_67722; ({ const Value t145424[] = {({ Value t145425 = get(q2_67721, NM(78), SITE(98830)); add(t145425, get(g_67723, NM(7), SITE(98831))); })}; invoke(t145423, NM(54), SITE(98832), t145424, uint32_t(1)); }); })); Value x_67724 = element(t145426, 0.0); Value y_67725 = element(t145426, 1.0); Value P16_67726 = ({ Value t145428 = ({ Obj* t145427 = object(3); copyInto(t145427, T5_67722); t145427->put(NM(7), x_67724); t145427->put(NM(8), y_67725); Value{t145427}; }); f140(K_67720, t145428, made(SHAPE(231), {get(g_67723, NM(152), SITE(98833))})); });
(void)({ const Value t145429 = P16_67726; ({ const Value t145430[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t145429, NM(280), SITE(98834), t145430, uint32_t(2)); }); });
(void)({ const Value t145431 = P16_67726; ({ const Value t145432[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t145431, NM(84), SITE(98835), t145432, uint32_t(5)); }); });
(void)({ const Value t145433 = P16_67726; ({ const Value t145434[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t145435 = K_67720; ({ const Value t145436[] = {({ const Value t145437 = K_67720; ({ const Value t145438[] = {({ const Value t145439 = get(K_67720, NM(198), SITE(98836)); ({ const Value t145440[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t145439, NM(302), SITE(98837), t145440, uint32_t(1)); }); }), G.WARM4_479, Value((0.4 * num(get(get(K_67720, NM(198), SITE(98838)), NM(230), SITE(98839)))))}; invoke(t145437, NM(269), SITE(98840), t145438, uint32_t(3)); }); })}; invoke(t145435, NM(268), SITE(98841), t145436, uint32_t(1)); }); })}; invoke(t145433, NM(280), SITE(98842), t145434, uint32_t(2)); }); });
(void)({ const Value t145441 = P16_67726; ({ const Value t145442[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P16_67726, NM(270), SITE(98843))))))}; invoke(t145441, NM(281), SITE(98844), t145442, uint32_t(3)); }); });
(void)({ const Value t145443 = P16_67726; ({ const Value t145444[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t145443, NM(280), SITE(98845), t145444, uint32_t(2)); }); });
(void)({ const Value t145445 = P16_67726; ({ const Value t145446[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t145445, NM(84), SITE(98846), t145446, uint32_t(5)); }); });
(void)({ const Value t145447 = P16_67726; ({ const Value t145448[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t145447, NM(292), SITE(98847), t145448, uint32_t(6)); }); });
(void)({ const Value t145449 = P16_67726; ({ const Value t145450[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t145449, NM(294), SITE(98848), t145450, uint32_t(6)); }); });
return undefined;
}
// warm7 65329
Value w10801(const Call& c) { (void)c;     Value e_67732 = c[0]; 
return Value(less(get(e_67732, NM(363), SITE(98851)), Value(0.25), 0));
}
// species 65437
Value w10812(const Call& c) { (void)c;     Value r_67761 = c[0]; 
return (less(r_67761, Value(0.4), 0) ? listed({TX(137), Value(10.0), Value(20.0)}) : (less(r_67761, Value(0.85), 0) ? listed({TX(109), Value(6.0), Value(12.0)}) : listed({TX(115), Value(1.2), Value(2.4)})));
}
// bigboards 66880
Value w10924(const Call& c) { Globals& G = *now_; (void)c;     Value K_68335 = c[0]; Value i_68336 = c[1]; Value T5_68337 = c[2]; 
const Value t147178 = T5_68337; needObject(t147178); Value r_68338 = get(t147178, NM(165), SITE(99827)); Value P16_68339 = ({ const Value t147179[] = {K_68335, get(T5_68337, NM(122), SITE(99828)), add(get(T5_68337, NM(8), SITE(99829)), Value(1.0)), get(T5_68337, NM(270), SITE(99830)), get(T5_68337, NM(49), SITE(99831))}; call(G.pen4_2184, undefined, t147179, uint32_t(5)); }); Value mat5_68340 = ({ const Value t147180[] = {K_68335}; call(G.near5_2182, undefined, t147180, uint32_t(1)); }); Value l_68341 = get(get(get(get(K_68335, NM(157), SITE(99832)), NM(79), SITE(99833)), NM(1477), SITE(99834)), NM(3072), SITE(99835));
(void)({ const double t147181 = 1.0; set(get(K_68335, NM(167), SITE(99836)), NM(189), Value(t147181), SITE(99837)); t147181; });
{ double j_68342 = 0.0;
for (; (j_68342 < 3.0); (j_68342 = (j_68342 + 1.0))) {
{
double a2_68343 = ((-30.0) + (j_68342 * 28.0)); Value col_68344 = ({ Value t147184 = listed({listed({Value(44.0), Value(74.0), Value(108.0)}), listed({Value(168.0), Value(56.0), Value(44.0)}), listed({Value(214.0), Value(168.0), Value(70.0)}), listed({Value(52.0), Value(96.0), Value(78.0)}), listed({Value(212.0), Value(206.0), Value(190.0)})}); element(t147184, double(i32((num(({ const Value t147183[] = {Value(j_68342)}; call(r_68338, undefined, t147183, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); bool lightc_68345 = less(({ Value t147185 = element(col_68344, 0.0); add(t147185, element(col_68344, 1.0)); }), Value(330.0), 1); Value t_68346 = element(l_68341, ({ Value t147187 = ({ Value t147186 = get(i_68336, NM(144), SITE(99838)); add(t147186, Value((j_68342 * 3.0))); }); Jmod(num(t147187), num(lengthOf(l_68341, SITE(99839)))); })); bool old3_68347 = less(({ const Value t147188[] = {Value((10.0 + j_68342))}; call(r_68338, undefined, t147188, uint32_t(1)); }), Value(0.2), 0);
(void)({ const Value t147189 = P16_68339; ({ const Value t147190[] = {listed({listed({listed({Value((a2_68343 - 4.0)), Value(0.0)}), listed({Value((a2_68343 - 4.0)), Value(3.0)})}), listed({listed({Value((a2_68343 + 4.0)), Value(0.0)}), listed({Value((a2_68343 + 4.0)), Value(3.0)})})}), ({ const Value t147191[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_68340, undefined, t147191, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(T5_68337, NM(270), SITE(99840))))))}; invoke(t147189, NM(281), SITE(99841), t147190, uint32_t(3)); }); });
(void)({ const Value t147192 = P16_68339; ({ const Value t147193[] = {Value((a2_68343 - 8.0)), Value(3.0), Value(16.0), Value(5.4), ({ const Value t147194[] = {(old3_68347 ? listed({Value(186.0), Value(178.0), Value(160.0)}) : col_68344)}; call(mat5_68340, undefined, t147194, uint32_t(1)); })}; invoke(t147192, NM(84), SITE(99842), t147193, uint32_t(5)); }); });
if (old3_68347) {
{
(void)({ const Value t147195 = P16_68339; ({ const Value t147196[] = {listed({listed({Value((a2_68343 - 8.0)), Value(3.0)}), listed({Value((a2_68343 - 8.0)), Value(6.0)}), listed({Value((a2_68343 - 5.0)), Value(5.2)}), listed({Value((a2_68343 - 4.4)), Value(3.0)})}), ({ const Value t147197[] = {listed({Value(126.0), Value(104.0), Value(84.0)})}; call(mat5_68340, undefined, t147197, uint32_t(1)); }), Value(false)}; invoke(t147195, NM(280), SITE(99843), t147196, uint32_t(3)); }); });
(void)({ const Value t147198 = P16_68339; ({ const Value t147199[] = {TX(7602), Value(a2_68343), Value(5.1), Value(1.3), ({ const Value t147200 = K_68335; ({ const Value t147201[] = {G.BLACK8_2179, Value(0.4)}; invoke(t147200, NM(268), SITE(99844), t147201, uint32_t(2)); }); })}; invoke(t147198, NM(39), SITE(99845), t147199, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t147202 = P16_68339; ({ const Value t147203[] = {t_68346, Value(a2_68343), Value(4.8), Value(Jmin(2.6, (21.0 / num(lengthOf(t_68346, SITE(99846)))))), ({ const Value t147204 = K_68335; ({ const Value t147205[] = {(lightc_68345 ? G.BLACK8_2179 : G.WHITE10_2177), Value(0.9)}; invoke(t147204, NM(268), SITE(99847), t147205, uint32_t(2)); }); })}; invoke(t147202, NM(39), SITE(99848), t147203, uint32_t(5)); }); });
if (less(({ const Value t147206[] = {Value((20.0 + j_68342))}; call(r_68338, undefined, t147206, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t147207 = P16_68339; ({ const Value t147208[] = {({ Value t147210 = listed({TX(7603), TX(7604), TX(1934)}); element(t147210, double(i32((num(({ const Value t147209[] = {Value((30.0 + j_68342))}; call(r_68338, undefined, t147209, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(a2_68343), Value(3.6), Value(0.85), ({ const Value t147211 = K_68335; ({ const Value t147212[] = {(lightc_68345 ? G.BLACK8_2179 : G.WHITE10_2177), Value(0.7)}; invoke(t147211, NM(268), SITE(99849), t147212, uint32_t(2)); }); })}; invoke(t147207, NM(39), SITE(99850), t147208, uint32_t(5)); }); });
}
}
}
if (less(get(get(K_68335, NM(198), SITE(99851)), NM(230), SITE(99852)), Value(0.01), 1)) {
for (Walk t147213(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t147213.next();) { Value e_68348 = t147213.now();
{
(void)({ Value t147217 = get(K_68335, NM(167), SITE(99856)); ({ const Value t147216 = ({ const Value t147214 = K_68335; ({ const Value t147215[] = {G.WARM11_2178, get(get(K_68335, NM(198), SITE(99853)), NM(230), SITE(99854))}; invoke(t147214, NM(268), SITE(99855), t147215, uint32_t(2)); }); }); set(t147217, NM(27), t147216, SITE(99857)); t147216; }); });
(void)({ const Value t147218 = get(K_68335, NM(167), SITE(99858)); ({ const Value t147219[] = {({ const Value t147220 = P16_68339; ({ const Value t147221[] = {add(Value(a2_68343), e_68348)}; invoke(t147220, NM(122), SITE(99859), t147221, uint32_t(1)); }); }), ({ const Value t147222 = P16_68339; ({ const Value t147223[] = {Value(2.7)}; invoke(t147222, NM(276), SITE(99860), t147223, uint32_t(1)); }); }), Value(2.0), Value(1.4)}; invoke(t147218, NM(46), SITE(99861), t147219, uint32_t(4)); }); });
(void)({ const Value t147224[] = {K_68335, ({ const Value t147225 = P16_68339; ({ const Value t147226[] = {add(Value(a2_68343), e_68348)}; invoke(t147225, NM(122), SITE(99862), t147226, uint32_t(1)); }); }), ({ const Value t147227 = P16_68339; ({ const Value t147228[] = {Value(3.6)}; invoke(t147227, NM(276), SITE(99863), t147228, uint32_t(1)); }); }), Value((3.4 * num(get(T5_68337, NM(270), SITE(99864))))), G.WARM11_2178, Value((0.3 * num(get(get(K_68335, NM(198), SITE(99865)), NM(230), SITE(99866)))))}; call(G.glow2_2185, undefined, t147224, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// mod 69396
Value w11118(const Call& c) { (void)c;     Value a2_69153 = c[0]; Value n3_69154 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_69153), num(n3_69154))), n3_69154)), num(n3_69154)));
}
// function 69444
Value w11131(const Call& c) { (void)c;   const Value K_69200 = c.fn->held_()[0]; const Value z_69202 = c.fn->held_()[1];  Value X_69209 = c[0]; 
return ({ const Value t148970 = get(K_69200, NM(79), SITE(100982)); ({ const Value t148971[] = {X_69209, z_69202}; invoke(t148970, NM(54), SITE(100983), t148971, uint32_t(2)); }); });
}
// ironflower 69582
Value w11151(const Call& c) { Globals& G = *now_; (void)c;     Value K_69330 = c[0]; Value i_69331 = c[1]; Value T5_69332 = c[2]; 
Value P16_69333 = ({ const Value t149257[] = {K_69330, T5_69332}; call(G.kit3_2336, undefined, t149257, uint32_t(2)); }); bool k_69334 = less(({ const Value t149258 = T5_69332; ({ const Value t149259[] = {Value(1.0)}; invoke(t149258, NM(165), SITE(101142), t149259, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t149260 = P16_69333; ({ const Value t149261[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.7), listed({Value(176.0), Value(168.0), Value(156.0)})}; invoke(t149260, NM(84), SITE(101143), t149261, uint32_t(5)); }); });
(void)({ const Value t149262 = P16_69333; ({ const Value t149263[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(0.4), Value(13.0)}), listed({Value(0.7), Value(0.7)})}), listed({Value(130.0), Value(96.0), Value(80.0)})}; invoke(t149262, NM(280), SITE(101144), t149263, uint32_t(2)); }); });
if (k_69334) {
{ double e_69335 = 0.0;
for (; (e_69335 < 7.0); (e_69335 = (e_69335 + 1.0))) {
{
double a2_69336 = ((M_PI * (e_69335 + 0.5)) / 7.0); double u_69337 = std::cos(a2_69336); double v_69338 = std::sin(a2_69336); Value q2_69339 = ({ Value t149265 = listed({listed({Value(206.0), Value(92.0), Value(56.0)}), listed({Value(226.0), Value(168.0), Value(70.0)}), listed({Value(80.0), Value(138.0), Value(150.0)})}); element(t149265, Jmod(e_69335, 3.0)); });
(void)({ const Value t149266 = P16_69333; ({ const Value t149267[] = {listed({listed({Value(0.0), Value(13.0)}), listed({Value(((u_69337 * 3.4) - (v_69338 * 1.3))), Value(((13.0 + (v_69338 * 3.4)) + (u_69337 * 1.3)))}), listed({Value((u_69337 * 8.0)), Value((13.0 + (v_69338 * 7.4)))}), listed({Value(((u_69337 * 3.4) + (v_69338 * 1.3))), Value(((13.0 + (v_69338 * 3.4)) - (u_69337 * 1.3)))})}), q2_69339}; invoke(t149266, NM(280), SITE(101145), t149267, uint32_t(2)); }); });
}
} }
} else {
for (Walk t149268(listed({listed({Value((-3.4)), Value(11.0), Value(2.4), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value(2.6), Value(12.4), Value(3.0), listed({Value(80.0), Value(138.0), Value(150.0)})}), listed({Value((-0.6)), Value(17.0), Value(2.2), listed({Value(226.0), Value(168.0), Value(70.0)})}), listed({Value(4.6), Value(18.0), Value(1.5), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value((-4.8)), Value(17.4), Value(1.4), listed({Value(80.0), Value(138.0), Value(150.0)})})})); t149268.next();) { const Value t149269 = listOf(t149268.now()); Value a2_69340 = element(t149269, 0.0); Value b_69341 = element(t149269, 1.0); Value h4_69342 = element(t149269, 2.0); Value q2_69343 = element(t149269, 3.0);
{
(void)({ const Value t149270 = P16_69333; ({ const Value t149271[] = {listed({listed({listed({Value(0.0), Value(9.0)}), listed({a2_69340, b_69341})})}), listed({Value(130.0), Value(96.0), Value(80.0)}), Value(Jmax(1.2, (0.3 * num(get(P16_69333, NM(270), SITE(101146))))))}; invoke(t149270, NM(281), SITE(101147), t149271, uint32_t(3)); }); });
(void)({ const Value t149272 = P16_69333; ({ const Value t149273[] = {a2_69340, b_69341, h4_69342, q2_69343}; invoke(t149272, NM(267), SITE(101148), t149273, uint32_t(4)); }); });
(void)({ const Value t149274 = P16_69333; ({ const Value t149275[] = {listed({listed({a2_69340, Value((num(b_69341) - (num(h4_69342) * 0.96)))}), listed({add(a2_69340, Value((num(h4_69342) * 0.9))), Value((num(b_69341) - (num(h4_69342) * 0.3)))}), listed({add(a2_69340, Value((num(h4_69342) * 0.7))), add(b_69341, Value((num(h4_69342) * 0.6)))}), listed({add(a2_69340, Value((num(h4_69342) * 0.2))), add(b_69341, Value((num(h4_69342) * 0.2)))})}), Value(0.16)}; invoke(t149274, NM(285), SITE(101149), t149275, uint32_t(2)); }); });
}
}
}
(void)({ const Value t149276[] = {K_69330, i_69331, Value((num(get(i_69331, NM(146), SITE(101150))) - 1.0)), listed({listed({Value((-15.0)), TX(2148), ({ Value t149277 = G.PAINT_2346; element(t149277, Jmod(num(get(i_69331, NM(144), SITE(101151))), 7.0)); })})})}; call(G.cars2_2343, undefined, t149276, uint32_t(4)); });
(void)({ const Value t149278[] = {K_69330, i_69331, Value((num(get(i_69331, NM(146), SITE(101152))) - 1.0)), listed({listed({Value((-6.6)), made(SHAPE(257), {TX(967), Value(1.0)})}), listed({Value(5.0), made(SHAPE(4), {TX(1308), Value((-1.0))})})})}; call(G.people3_2342, undefined, t149278, uint32_t(4)); });
return undefined;
}
// function 70244
Value w11209(const Call& c) { (void)c;   const Value a2_69725 = c.fn->held_()[0]; const Value b_69726 = c.fn->held_()[1]; const Value w_69727 = c.fn->held_()[2];  Value __69728 = c[0]; Value e_69729 = c[1]; 
return listed({listed({a2_69725, ({ Value t150432 = add(b_69726, Value(0.5)); add(t150432, Value((num(e_69729) * 0.55))); })}), listed({add(a2_69725, w_69727), ({ Value t150433 = add(b_69726, Value(0.5)); add(t150433, Value((num(e_69729) * 0.55))); })})});
}
// cairns 71238
Value w11323(const Call& c) { Globals& G = *now_; (void)c;     Value K_70380 = c[0]; Value q2_70381 = c[1]; Value T5_70382 = c[2]; 
Value P16_70383 = f140(K_70380, T5_70382, undefined);
for (Walk t152127(listed({listed({Value((-1.6)), Value(5.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(1.5), Value(4.0)})})); t152127.next();) { const Value t152128 = listOf(t152127.now()); Value a2_70384 = element(t152128, 0.0); Value n3_70385 = element(t152128, 1.0);
{ double e_70386 = 0.0;
for (; less(Value(e_70386), n3_70385, 0); (e_70386 = (e_70386 + 1.0))) {
(void)({ const Value t152130 = P16_70383; ({ const Value t152131[] = {add(a2_70384, Value((0.06 * std::sin(num(add(Value((e_70386 * 3.0)), a2_70384)))))), Value((0.1 + (e_70386 * 0.17))), Value((0.3 - (e_70386 * 0.033))), Value(0.1), (truthy(double(i32(e_70386) & i32(1.0))) ? listed({Value(178.0), Value(142.0), Value(122.0)}) : listed({Value(204.0), Value(170.0), Value(148.0)}))}; invoke(t152130, NM(283), SITE(102922), t152131, uint32_t(5)); }); });
} }
}
if (truthy(({ const Value t152135 = ({ const Value t152132[] = {K_70380}; call(G.out5_2359, undefined, t152132, uint32_t(1)); }); !truthy(t152135) ? t152135 : Value(less(({ const Value t152133 = T5_70382; ({ const Value t152134[] = {Value(2.0)}; invoke(t152133, NM(165), SITE(102923), t152134, uint32_t(1)); }); }), Value(0.7), 0)); }))) {
(void)({ const Value t152136[] = {K_70380, q2_70381, Value(2.6), made(SHAPE(1705), {TX(968), Value((-1.0)), Value(2.0)})}; call(G.one4_2362, undefined, t152136, uint32_t(4)); });
}
return undefined;
}
// goldcar 71427
Value w11339(const Call& c) { Globals& G = *now_; (void)c;     Value K_70487 = c[0]; Value q2_70488 = c[1]; Value T5_70489 = c[2]; 
Value P16_70490 = f140(K_70487, T5_70489, made(SHAPE(231), {Value((less(({ const Value t152378 = T5_70489; ({ const Value t152379[] = {Value(1.0)}; invoke(t152378, NM(165), SITE(103083), t152379, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t152380 = T5_70489; ({ const Value t152381[] = {get(T5_70489, NM(7), SITE(103084)), get(T5_70489, NM(8), SITE(103085)), Value(2.4)}; invoke(t152380, NM(346), SITE(103086), t152381, uint32_t(3)); }); });
(void)({ const Value t152382 = P16_70490; ({ const Value t152383[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t152382, NM(280), SITE(103087), t152383, uint32_t(2)); }); });
(void)({ const Value t152384 = P16_70490; ({ const Value t152385[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t152384, NM(280), SITE(103088), t152385, uint32_t(2)); }); });
for (Walk t152386(listed({Value((-1.4)), Value(1.4)})); t152386.next();) { Value a2_70491 = t152386.now();
(void)({ const Value t152387 = P16_70490; ({ const Value t152388[] = {a2_70491, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t152387, NM(267), SITE(103089), t152388, uint32_t(4)); }); });
}
{ double e_70492 = 0.0;
for (; (e_70492 < 5.0); (e_70492 = (e_70492 + 1.0))) {
(void)({ const Value t152390[] = {K_70487, q2_70488, Value(((e_70492 < 3.0) ? ((-4.4) + (e_70492 * 0.8)) : (1.2 + (e_70492 * 0.8)))), made(SHAPE(1740), {Value(((e_70492 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_70492) & i32(1.0))) ? TX(967) : ({ 0.0; undefined; })), ((e_70492 == 2.0) ? TX(86) : ({ 0.0; undefined; }))}), Value(e_70492)}; call(G.one4_2362, undefined, t152390, uint32_t(5)); });
} }
return undefined;
}
// sheepdrive 71670
Value w11367(const Call& c) { Globals& G = *now_; (void)c;     Value K_70637 = c[0]; Value q2_70638 = c[1]; Value T5_70639 = c[2]; 
Value g_70640 = ({ const Value t152783[] = {K_70637, Value(90.0), Value(1.0), Value((num(({ const Value t152784 = T5_70639; ({ const Value t152785[] = {Value(1.0)}; invoke(t152784, NM(165), SITE(103319), t152785, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t152783, uint32_t(4)); }); Value d_70641 = ({ const Value t152786 = get(g_70640, NM(152), SITE(103320)); truthy(t152786) ? t152786 : Value(1.0); });
{ double e_70642 = 0.0;
for (; (e_70642 < 16.0); (e_70642 = (e_70642 + 1.0))) {
(void)({ const Value t152788 = K_70637; ({ const Value t152789[] = {TX(1581), Value(({ Value t152793 = ({ Value t152790 = get(q2_70638, NM(78), SITE(103321)); add(t152790, get(g_70640, NM(7), SITE(103322))); }); (num(t152793) - (num(d_70641) * ({ double t152792 = (e_70642 * 1.15); (t152792 + (num(({ const Value t152791[] = {get(q2_70638, NM(148), SITE(103323)), Value(e_70642)}; call(G.hash_260, undefined, t152791, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t152795 = get(q2_70638, NM(146), SITE(103324)); add(t152795, Value((num(({ const Value t152794[] = {get(q2_70638, NM(148), SITE(103325)), Value(e_70642), Value(2.0)}; call(G.hash_260, undefined, t152794, uint32_t(3)); })) * 2.4))); }), made(SHAPE(456), {d_70641, Value(({ double t152796 = (num(get(K_70637, NM(161), SITE(103326))) * 4.0); (t152796 + (e_70642 * 1.7)); })), (truthy(Jmod(e_70642, 9.0)) ? TX(8007) : TX(977)), TX(8008)})}; invoke(t152788, NM(1090), SITE(103327), t152789, uint32_t(4)); }); });
} }
(void)({ const Value t152797 = K_70637; ({ const Value t152798[] = {TX(858), Value(({ Value t152800 = ({ Value t152799 = get(q2_70638, NM(78), SITE(103328)); add(t152799, get(g_70640, NM(7), SITE(103329))); }); (num(t152800) - (num(d_70641) * 20.6)); })), get(q2_70638, NM(146), SITE(103330)), made(SHAPE(456), {d_70641, Value((num(get(K_70637, NM(161), SITE(103331))) * 7.0)), TX(8009), TX(8001)})}; invoke(t152797, NM(1090), SITE(103332), t152798, uint32_t(4)); }); });
(void)f2707(K_70637, q2_70638, ({ Value t152801 = get(g_70640, NM(7), SITE(103333)); (num(t152801) - (num(d_70641) * 23.6)); }), d_70641, 1.0, T5_70639, MISSING);
return undefined;
}
// prospector 71885
Value w11393(const Call& c) { Globals& G = *now_; (void)c;     Value K_70765 = c[0]; Value q2_70766 = c[1]; Value T5_70767 = c[2]; 
Value P16_70768 = f140(K_70765, T5_70767, undefined);
(void)({ const Value t153095[] = {P16_70768, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_2371, undefined, t153095, uint32_t(5)); });
(void)({ const Value t153096[] = {K_70765, P16_70768, Value((-4.6)), Value(1.4), get(q2_70766, NM(148), SITE(103504))}; call(G.creek_2365, undefined, t153096, uint32_t(5)); });
(void)({ const Value t153097[] = {K_70765, q2_70766, Value((-0.3)), made(SHAPE(1761), {TX(1129), Value((-1.0)), Value(2.0), TX(7582), TX(8035)})}; call(G.doer_2364, undefined, t153097, uint32_t(4)); });
(void)({ const Value t153098 = P16_70768; ({ const Value t153099[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t153098, NM(280), SITE(103505), t153099, uint32_t(2)); }); });
(void)({ const Value t153100 = K_70765; ({ const Value t153101[] = {TX(1112), add(get(q2_70766, NM(78), SITE(103506)), Value(2.4)), get(q2_70766, NM(146), SITE(103507)), made(SHAPE(1762), {Value(1.0), TX(8036), Value(0.3), get(K_70765, NM(161), SITE(103508))})}; invoke(t153100, NM(1090), SITE(103509), t153101, uint32_t(4)); }); });
(void)({ const Value t153102 = P16_70768; ({ const Value t153103[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t153102, NM(84), SITE(103510), t153103, uint32_t(5)); }); });
(void)({ const Value t153104 = P16_70768; ({ const Value t153105[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P16_70768, NM(274), SITE(103511)), Value(1.0)}; invoke(t153104, NM(281), SITE(103512), t153105, uint32_t(3)); }); });
return undefined;
}
// rvbreak 72122
Value w11421(const Call& c) { Globals& G = *now_; (void)c;     Value K_70933 = c[0]; Value q2_70934 = c[1]; Value T5_70935 = c[2]; 
Value P16_70936 = f140(K_70933, T5_70935, undefined);
(void)({ const Value t153536 = T5_70935; ({ const Value t153537[] = {get(T5_70935, NM(7), SITE(103784)), get(T5_70935, NM(8), SITE(103785)), Value(5.4)}; invoke(t153536, NM(346), SITE(103786), t153537, uint32_t(3)); }); });
(void)({ const Value t153538 = P16_70936; ({ const Value t153539[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t153538, NM(280), SITE(103787), t153539, uint32_t(2)); }); });
(void)({ const Value t153540 = P16_70936; ({ const Value t153541[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t153542 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t153542, Jmod(std::fabs(num(get(q2_70934, NM(148), SITE(103788)))), 3.0)); }), Value(false)}; invoke(t153540, NM(280), SITE(103789), t153541, uint32_t(3)); }); });
(void)({ const Value t153543 = P16_70936; ({ const Value t153544[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_70934, NM(148), SITE(103790)), made(SHAPE(455), {Value(1.0)})}; invoke(t153543, NM(289), SITE(103791), t153544, uint32_t(10)); }); });
(void)({ const Value t153545 = P16_70936; ({ const Value t153546[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t153545, NM(280), SITE(103792), t153546, uint32_t(2)); }); });
for (Walk t153547(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t153547.next();) { Value a2_70937 = t153547.now();
{
(void)({ const Value t153548 = P16_70936; ({ const Value t153549[] = {a2_70937, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t153548, NM(267), SITE(103793), t153549, uint32_t(4)); }); });
(void)({ const Value t153550 = P16_70936; ({ const Value t153551[] = {a2_70937, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t153550, NM(267), SITE(103794), t153551, uint32_t(4)); }); });
}
}
(void)({ const Value t153552 = P16_70936; ({ const Value t153553[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t153552, NM(280), SITE(103795), t153553, uint32_t(2)); }); });
if (less(get(get(K_70933, NM(158), SITE(103796)), NM(141), SITE(103797)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t153554[] = {K_70933, q2_70934, Value((-3.6)), made(SHAPE(4), {TX(1214), Value(1.0)})}; call(G.one4_2362, undefined, t153554, uint32_t(4)); });
(void)({ const Value t153555[] = {K_70933, q2_70934, Value((-1.6)), made(SHAPE(1664), {TX(1214), Value((-1.0)), TX(966)}), Value(1.0)}; call(G.one4_2362, undefined, t153555, uint32_t(5)); });
(void)({ const Value t153556 = K_70933; ({ const Value t153557[] = {TX(858), add(get(q2_70934, NM(78), SITE(103798)), Value(0.6)), Value((num(get(q2_70934, NM(146), SITE(103799))) - 0.5)), made(SHAPE(1768), {Value((-1.0)), Value(0.6), TX(72), Value((num(get(K_70933, NM(161), SITE(103800))) * 8.0))})}; invoke(t153556, NM(1090), SITE(103801), t153557, uint32_t(4)); }); });
return undefined;
}
// c0 72441
Value f11446(Value P16_71120, Value q2_71122) { Globals& G = *now_; 
Value l_71127 = ({ const Value t154048[] = {Value(12.0), Value(function(w11447, "", 1, {}, 2))}; call(G.ring_2387, undefined, t154048, uint32_t(2)); });
(void)({ const Value t154049 = P16_71120; ({ const Value t154050[] = {listed({l_71127}), q2_71122, Value(Jmax(1.4, (1.2 * num(get(P16_71120, NM(270), SITE(104099))))))}; invoke(t154049, NM(281), SITE(104100), t154050, uint32_t(3)); }); });
return undefined;
}
// function 72603
Value w11464(const Call& c) { Globals& G = *now_; (void)c;     Value u_71241 = c[0]; 
double a2_71242 = ((num(u_71241) * G.TAU7_477) + 0.1); double r_71243 = (truthy(double(i32(Jround((num(u_71241) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_71242) * r_71243))), Value((17.4 + (std::sin(a2_71242) * r_71243)))});
}
// function 73484
Value w11510(const Call& c) { (void)c;   const Value f3_71442 = c.fn->held_()[0];  Value __71443 = c[0]; Value i_71444 = c[1]; 
return ({ const Value t154836[] = {add(i_71444, Value(1.0))}; call(f3_71442, undefined, t154836, uint32_t(1)); });
}
// function 74227
Value w11645(const Call& c) { Globals& G = *now_; (void)c;   const Value k_72025 = c.fn->held_()[0]; const Value T5_72019 = c.fn->held_()[1];  Value P16_72026 = c[0]; 
if (less(k_72025, Value(0.3), 0)) {
{
(void)({ const Value t155685[] = {P16_72026, ({ const Value t155686 = T5_72019; ({ const Value t155687[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t155686, NM(188), SITE(104963), t155687, uint32_t(1)); }); }), Value(0.86)}; call(G.can2_2461, undefined, t155685, uint32_t(3)); });
(void)({ const Value t155688 = P16_72026; ({ const Value t155689[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t155690 = T5_72019; ({ const Value t155691[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t155690, NM(188), SITE(104964), t155691, uint32_t(1)); }); })}; invoke(t155688, NM(84), SITE(104965), t155689, uint32_t(5)); }); });
}
} else {
if (less(k_72025, Value(0.55), 0)) {
{
{ double e_72027 = 0.0;
for (; (e_72027 < 3.0); (e_72027 = (e_72027 + 1.0))) {
(void)({ const Value t155693 = P16_72026; ({ const Value t155694[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_72027 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_72027 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_72027 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_72027 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_72027 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_72027 * 0.2)))})}), ({ const Value t155695 = T5_72019; ({ const Value t155696[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t155695, NM(188), SITE(104966), t155696, uint32_t(1)); }); })}; invoke(t155693, NM(280), SITE(104967), t155694, uint32_t(2)); }); });
} }
}
} else {
if (less(k_72025, Value(0.75), 0)) {
(void)({ const Value t155697 = P16_72026; ({ const Value t155698[] = {({ const Value t155699 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t155700[] = {Value(function(w11646, "", 1, {}, 2))}; invoke(t155699, NM(16), SITE(104968), t155700, uint32_t(1)); }); }), ({ const Value t155701 = T5_72019; ({ const Value t155702[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t155701, NM(188), SITE(104969), t155702, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P16_72026, NM(270), SITE(104970))))))}; invoke(t155697, NM(281), SITE(104971), t155698, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 74822
Value w11723(const Call& c) { Globals& G = *now_; (void)c;   const Value i_72428 = c.fn->held_()[0]; Box* e_72431 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_72434 = c[0]; 
return ({ const Value t156994[] = {({ Value t156995 = get(i_72428, NM(144), SITE(105810)); add(t156995, Value((num(e_72431->v) * 11.0))); }), n3_72434}; call(G.hash_260, undefined, t156994, uint32_t(2)); });
}
// shoes 76208
Value w11850(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73036 = c[0]; 
const Value t158917 = S37_73036; needObject(t158917); Value P16_73037 = get(t158917, NM(797), SITE(107097)); Value mat5_73038 = get(t158917, NM(275), SITE(107098)); Value r_73039 = get(t158917, NM(165), SITE(107099));
(void)({ const Value t158918 = P16_73037; ({ const Value t158919[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t158920[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_73038, undefined, t158920, uint32_t(1)); })}; invoke(t158918, NM(280), SITE(107100), t158919, uint32_t(2)); }); });
(void)({ const Value t158921 = S37_73036; ({ const Value t158922[] = {Value(function(w11851, "", 0, {P16_73037, mat5_73038, S37_73036}, 2))}; invoke(t158921, NM(589), SITE(107101), t158922, uint32_t(1)); }); });
(void)({ const Value t158923[] = {S37_73036, Value((-0.7))}; call(G.seller_2510, undefined, t158923, uint32_t(2)); });
(void)({ const Value t158924[] = {S37_73036, listed({Value(1.2)})}; call(G.buyers_2511, undefined, t158924, uint32_t(2)); });
if (less(({ const Value t158925[] = {Value(9.0)}; call(r_73039, undefined, t158925, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t158926[] = {S37_73036, Value(1.6), ({ const Value t158927 = S37_73036; ({ const Value t158928[] = {G.CLOTHS_2496, Value(2.0)}; invoke(t158927, NM(1066), SITE(107102), t158928, uint32_t(2)); }); })}; call(G.sunshade_6826, undefined, t158926, uint32_t(3)); });
}
return undefined;
}
// washing 77556
Value w11969(const Call& c) { Globals& G = *now_; (void)c;     Value K_73526 = c[0]; Value P16_73527 = c[1]; Value a2_73528 = c[2]; Value b_73529 = c[3]; Value h4_73530 = c[4]; Value seed2_73531 = c[5]; Value fill_73532 = c[6]; 
double n3_73533 = Jmax(3.0, double(i32(((num(b_73529) - num(a2_73528)) / 0.8)) | i32(0.0)));
(void)({ const Value t159985 = P16_73527; ({ const Value t159986[] = {listed({listed({listed({a2_73528, Value(0.0)}), listed({a2_73528, h4_73530})}), listed({listed({b_73529, Value(0.0)}), listed({b_73529, h4_73530})}), listed({listed({a2_73528, h4_73530}), listed({Value((num(add(a2_73528, b_73529)) / 2.0)), Value((num(h4_73530) - 0.2))}), listed({b_73529, h4_73530})})})}; invoke(t159985, NM(281), SITE(107657), t159986, uint32_t(1)); }); });
if (less(get(get(K_73526, NM(158), SITE(107658)), NM(141), SITE(107659)), Value(0.3), 1)) {
return undefined;
}
{ double e_73534 = 0.0;
for (; (e_73534 < n3_73533); (e_73534 = (e_73534 + 1.0))) {
{
Value x_73535 = ({ Value t159989 = add(a2_73528, Value(0.4)); add(t159989, Value((({ double t159988 = ((num(b_73529) - num(a2_73528)) - 0.8); (t159988 * e_73534); }) / n3_73533))); }); double s2_73536 = (0.06 * std::sin(({ double t159990 = (num(get(K_73526, NM(161), SITE(107660))) * 1.7); (t159990 + e_73534); })));
(void)({ const Value t159991 = P16_73527; ({ const Value t159992[] = {listed({listed({x_73535, Value((num(h4_73530) - 0.12))}), listed({add(x_73535, Value(0.5)), Value((num(h4_73530) - 0.12))}), listed({add(add(x_73535, Value(0.5)), Value(s2_73536)), Value(({ double t159994 = (num(h4_73530) - 0.8); (t159994 - (0.3 * num(({ const Value t159993[] = {seed2_73531, Value(e_73534)}; call(G.hash_260, undefined, t159993, uint32_t(2)); })))); }))}), listed({add(x_73535, Value(s2_73536)), Value(({ double t159996 = (num(h4_73530) - 0.8); (t159996 - (0.3 * num(({ const Value t159995[] = {seed2_73531, Value(e_73534)}; call(G.hash_260, undefined, t159995, uint32_t(2)); })))); }))})}), ({ const Value t159997[] = {({ Value t159999 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t159999, double(i32((num(({ const Value t159998[] = {seed2_73531, Value(e_73534), Value(3.0)}; call(G.hash_260, undefined, t159998, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_73532, undefined, t159997, uint32_t(1)); })}; invoke(t159991, NM(280), SITE(107661), t159992, uint32_t(2)); }); });
}
} }
return undefined;
}
// bay 77978
Value w11997(const Call& c) { Globals& G = *now_; (void)c;     Value K_73841 = c[0]; Value i_73842 = c[1]; Value T5_73843 = c[2]; 
const Value t160978 = K_73841; needObject(t160978); Value c2_73844 = get(t160978, NM(167), SITE(108306)); Value css12_73845 = get(t160978, NM(268), SITE(108307)); Value mixc17_73846 = get(t160978, NM(269), SITE(108308)); Value L3_73847 = get(t160978, NM(198), SITE(108309)); const Value t160979 = T5_73843; needObject(t160979); Value r_73848 = get(t160979, NM(165), SITE(108310)); double m3_73849 = Jmax(num(get(T5_73843, NM(270), SITE(108311))), 0.1); double y_73850 = ({ Value t160982 = add(get(K_73841, NM(779), SITE(108312)), Value(1.2)); Jmax(num(t160982), num(({ const Value t160980 = K_73841; ({ const Value t160981[] = {Value(4.0), get(i_73842, NM(146), SITE(108313))}; invoke(t160980, NM(329), SITE(108314), t160981, uint32_t(2)); }); }))); }); Value P16_73851 = ({ const Value t160983[] = {K_73841, get(T5_73843, NM(122), SITE(108315)), Value(y_73850), Value(m3_73849), get(T5_73843, NM(49), SITE(108316))}; call(G.pen5_2532, undefined, t160983, uint32_t(5)); }); Value n3_73852 = get(L3_73847, NM(230), SITE(108317)); Value body3_73853 = ({ const Value t160984[] = {({ const Value t160985[] = {({ const Value t160986[] = {({ const Value t160987 = K_73841; ({ const Value t160988[] = {get(i_73842, NM(146), SITE(108318))}; invoke(t160987, NM(318), SITE(108319), t160988, uint32_t(1)); }); }), get(L3_73847, NM(308), SITE(108320)), Value(0.35)}; call(mixc17_73846, undefined, t160986, uint32_t(3)); }), (less(get(L3_73847, NM(298), SITE(108322)), Value(0.4), 1) ? listed({Value(214.0), Value(206.0), Value(196.0)}) : get(L3_73847, NM(79), SITE(108321))), Value(0.4)}; call(mixc17_73846, undefined, t160985, uint32_t(3)); })}; call(css12_73845, undefined, t160984, uint32_t(1)); });
(void)({ const double t160989 = 0.7; set(c2_73844, NM(189), Value(t160989), SITE(108323)); t160989; });
if (less(n3_73852, Value(0.05), 1)) {
{
(void)({ const Value t160990 = c2_73844; invoke(t160990, NM(35), SITE(108324), nullptr, uint32_t(0)); });
(void)({ const Value t160991 = c2_73844; ({ const Value t160992[] = {get(T5_73843, NM(122), SITE(108325)), Value(y_73850)}; invoke(t160991, NM(207), SITE(108326), t160992, uint32_t(2)); }); });
(void)({ const Value t160993 = c2_73844; ({ const Value t160994[] = {Value(1.0), Value(0.25)}; invoke(t160993, NM(182), SITE(108327), t160994, uint32_t(2)); }); });
(void)({ const Value t160995[] = {K_73841, Value(0.0), Value(0.0), Value((1500.0 * m3_73849)), listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.55 * num(n3_73852)))}; call(G.glow3_2533, undefined, t160995, uint32_t(6)); });
(void)({ const Value t160996 = c2_73844; invoke(t160996, NM(40), SITE(108328), nullptr, uint32_t(0)); });
}
}
Value win3_73854 = Value(array());
{ double j_73855 = 0.0;
for (; (j_73855 < 34.0); (j_73855 = (j_73855 + 1.0))) {
{
double a2_73856 = ({ double t160999 = ((j_73855 - 17.0) * 42.0); (t160999 + (24.0 * num(({ const Value t160998[] = {Value(1.0), Value(j_73855)}; call(r_73848, undefined, t160998, uint32_t(2)); })))); }); double mid5_73857 = Jmax(0.0, (1.0 - (std::fabs((j_73855 - 20.0)) / 12.0))); double h4_73858 = ({ double t161002 = (14.0 + (24.0 * num(({ const Value t161000[] = {Value(2.0), Value(j_73855)}; call(r_73848, undefined, t161000, uint32_t(2)); })))); (t161002 + ((90.0 * mid5_73857) * Jpow(num(({ const Value t161001[] = {Value(3.0), Value(j_73855)}; call(r_73848, undefined, t161001, uint32_t(2)); })), 2.0))); }); double w_73859 = (20.0 + (22.0 * num(({ const Value t161003[] = {Value(4.0), Value(j_73855)}; call(r_73848, undefined, t161003, uint32_t(2)); }))));
(void)({ const Value t161004 = P16_73851; ({ const Value t161005[] = {Value(a2_73856), Value((-8.0)), Value(w_73859), Value((h4_73858 + 8.0)), body3_73853, Value((m3_73849 > 0.14))}; invoke(t161004, NM(84), SITE(108329), t161005, uint32_t(6)); }); });
{ double e_73860 = 0.0;
for (; (e_73860 < 3.0); (e_73860 = (e_73860 + 1.0))) {
(void)({ const Value t161007 = win3_73854; ({ const Value t161008[] = {listed({Value((a2_73856 + (w_73859 * num(({ const Value t161009[] = {Value((20.0 + e_73860)), Value(j_73855)}; call(r_73848, undefined, t161009, uint32_t(2)); }))))), Value((h4_73858 * num(({ const Value t161010[] = {Value((30.0 + e_73860)), Value(j_73855)}; call(r_73848, undefined, t161010, uint32_t(2)); })))), ({ const Value t161011[] = {Value((40.0 + e_73860)), Value(j_73855)}; call(r_73848, undefined, t161011, uint32_t(2)); })})}; invoke(t161007, NM(2), SITE(108330), t161008, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t161012 = c2_73844; invoke(t161012, NM(186), SITE(108331), nullptr, uint32_t(0)); });
(void)({ const Value t161013 = c2_73844; ({ const Value t161014[] = {({ const Value t161015 = P16_73851; ({ const Value t161016[] = {Value((-560.0))}; invoke(t161015, NM(122), SITE(108332), t161016, uint32_t(1)); }); }), ({ const Value t161017 = P16_73851; ({ const Value t161018[] = {Value(58.0)}; invoke(t161017, NM(276), SITE(108333), t161018, uint32_t(1)); }); }), Value((56.0 * m3_73849)), Value(0.0), Value(G.TAU40_2521)}; invoke(t161013, NM(202), SITE(108334), t161014, uint32_t(5)); }); });
(void)({ const Value t161022 = (less(n3_73852, Value(0.2), 1) ? ({ const Value t161019[] = {({ Value t161021 = G.NEON3_2527; element(t161021, ({ Value t161020 = G.COLS3_2528; element(t161020, Jmod(std::floor((num(get(K_73841, NM(161), SITE(108335))) / 4.0)), 7.0)); })); }), Value((0.9 * num(n3_73852)))}; call(css12_73845, undefined, t161019, uint32_t(2)); }) : get(T5_73843, NM(49), SITE(108336))); set(c2_73844, NM(185), t161022, SITE(108337)); t161022; });
(void)({ const Value t161023 = c2_73844; invoke(t161023, NM(190), SITE(108338), nullptr, uint32_t(0)); });
if (less(n3_73852, Value(0.1), 1)) {
{
for (Walk t161024(win3_73854); t161024.next();) { const Value t161025 = listOf(t161024.now()); Value a2_73861 = element(t161025, 0.0); Value b_73862 = element(t161025, 1.0); Value q2_73863 = element(t161025, 2.0);
{
(void)({ const Value t161030 = ({ const Value t161026[] = {(less(q2_73863, Value(0.16), 0) ? ({ const Value t161029 = ({ Value t161028 = G.NEON3_2527; element(t161028, ({ Value t161027 = G.COLS3_2528; element(t161027, double(i32((num(q2_73863) * 40.0)) | i32(0.0))); })); }); truthy(t161029) ? t161029 : G.WARM14_2523; }) : G.WARM14_2523), Value((0.85 * num(n3_73852)))}; call(css12_73845, undefined, t161026, uint32_t(2)); }); set(c2_73844, NM(27), t161030, SITE(108339)); t161030; });
(void)({ const Value t161031 = c2_73844; ({ const Value t161032[] = {({ const Value t161033 = P16_73851; ({ const Value t161034[] = {a2_73861}; invoke(t161033, NM(122), SITE(108340), t161034, uint32_t(1)); }); }), ({ const Value t161035 = P16_73851; ({ const Value t161036[] = {b_73862}; invoke(t161035, NM(276), SITE(108341), t161036, uint32_t(1)); }); }), Value((less(q2_73863, Value(0.3), 0) ? 1.5 : 1.1)), Value(1.1)}; invoke(t161031, NM(46), SITE(108342), t161032, uint32_t(4)); }); });
}
}
{ double j_73864 = 0.0;
for (; (j_73864 < 26.0); (j_73864 = (j_73864 + 1.0))) {
{
Value x_73865 = ({ const Value t161038 = P16_73851; ({ const Value t161039[] = {Value(({ double t161041 = ((j_73864 - 13.0) * 56.0); (t161041 + (20.0 * num(({ const Value t161040[] = {Value(50.0), Value(j_73864)}; call(r_73848, undefined, t161040, uint32_t(2)); })))); }))}; invoke(t161038, NM(122), SITE(108343), t161039, uint32_t(1)); }); }); double l_73866 = (5.0 + (12.0 * num(({ const Value t161042[] = {Value(51.0), Value(j_73864)}; call(r_73848, undefined, t161042, uint32_t(2)); }))));
(void)({ const Value t161048 = ({ const Value t161043[] = {(less(({ const Value t161047[] = {Value(52.0), Value(j_73864)}; call(r_73848, undefined, t161047, uint32_t(2)); }), Value(0.2), 0) ? ({ Value t161046 = G.NEON3_2527; element(t161046, ({ Value t161045 = G.COLS3_2528; element(t161045, double(i32((num(({ const Value t161044[] = {Value(53.0), Value(j_73864)}; call(r_73848, undefined, t161044, uint32_t(2)); })) * 7.0)) | i32(0.0))); })); }) : G.WARM14_2523), Value((0.28 * num(n3_73852)))}; call(css12_73845, undefined, t161043, uint32_t(2)); }); set(c2_73844, NM(27), t161048, SITE(108344)); t161048; });
(void)({ const Value t161049 = c2_73844; ({ const Value t161050[] = {add(x_73865, Value((std::sin(({ double t161051 = (num(get(K_73841, NM(161), SITE(108345))) * 1.3); (t161051 + j_73864); })) * 0.6))), Value((y_73850 + 1.0)), Value(1.2), Value(l_73866)}; invoke(t161049, NM(46), SITE(108346), t161050, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// cranes 78192
Value w12012(const Call& c) { Globals& G = *now_; (void)c;     Value K_73999 = c[0]; Value i_74000 = c[1]; Value T5_74001 = c[2]; 
const Value t161502 = T5_74001; needObject(t161502); Value r_74002 = get(t161502, NM(165), SITE(108627)); double m3_74003 = Jmax(num(get(T5_74001, NM(270), SITE(108628))), 0.3); Value P16_74004 = ({ const Value t161503[] = {K_73999, get(T5_74001, NM(122), SITE(108629)), add(get(T5_74001, NM(8), SITE(108630)), Value(2.0)), Value(m3_74003), get(T5_74001, NM(49), SITE(108631))}; call(G.pen5_2532, undefined, t161503, uint32_t(5)); }); Value q2_74005 = ({ const Value t161504 = T5_74001; ({ const Value t161505[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t161504, NM(275), SITE(108632), t161505, uint32_t(1)); }); });
(void)({ const double t161506 = 0.9; set(get(K_73999, NM(167), SITE(108633)), NM(189), Value(t161506), SITE(108634)); t161506; });
{ double j_74006 = 0.0;
for (; (j_74006 < 4.0); (j_74006 = (j_74006 + 1.0))) {
{
double a2_74007 = ((j_74006 - 1.5) * 62.0); double h4_74008 = (34.0 + (46.0 * num(({ const Value t161508[] = {Value(j_74006)}; call(r_74002, undefined, t161508, uint32_t(1)); })))); double turn6_74009 = ((std::sin(({ double t161509 = (num(get(K_73999, NM(161), SITE(108635))) * 0.05); (t161509 + (j_74006 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t161510 = P16_74004; ({ const Value t161511[] = {Value((a2_74007 - 12.0)), Value(0.0), Value(24.0), Value(h4_74008), q2_74005}; invoke(t161510, NM(84), SITE(108636), t161511, uint32_t(5)); }); });
if ((m3_74003 > 0.4)) {
(void)({ const Value t161512 = P16_74004; ({ const Value t161513[] = {({ const Value t161514 = global(NM(181), SITE(108637)); ({ const Value t161515[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12013, "", 2, {Value(a2_74007), Value(h4_74008)}, 2))}; invoke(t161514, NM(139), SITE(108638), t161515, uint32_t(2)); }); }), ({ const Value t161516 = K_73999; ({ const Value t161517[] = {G.BLACK11_2524, Value(0.22)}; invoke(t161516, NM(268), SITE(108639), t161517, uint32_t(2)); }); }), Value(0.7)}; invoke(t161512, NM(281), SITE(108640), t161513, uint32_t(3)); }); });
}
(void)({ const Value t161518 = P16_74004; ({ const Value t161519[] = {listed({listed({listed({Value((a2_74007 + 15.0)), Value(0.0)}), listed({Value((a2_74007 + 15.0)), Value((h4_74008 + 24.0))})}), listed({listed({Value(((a2_74007 + 15.0) - (12.0 * turn6_74009))), Value((h4_74008 + 18.0))}), listed({Value(((a2_74007 + 15.0) + (40.0 * turn6_74009))), Value((h4_74008 + 18.0))})}), listed({listed({Value((a2_74007 + 15.0)), Value((h4_74008 + 24.0))}), listed({Value(((a2_74007 + 15.0) + (34.0 * turn6_74009))), Value((h4_74008 + 18.0))})}), listed({listed({Value((a2_74007 + 15.0)), Value((h4_74008 + 24.0))}), listed({Value(((a2_74007 + 15.0) - (10.0 * turn6_74009))), Value((h4_74008 + 18.0))})}), listed({listed({Value(((a2_74007 + 15.0) + (26.0 * turn6_74009))), Value((h4_74008 + 18.0))}), listed({Value(((a2_74007 + 15.0) + (26.0 * turn6_74009))), Value((h4_74008 + 4.0))})})}), ({ const Value t161520 = T5_74001; ({ const Value t161521[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t161520, NM(275), SITE(108641), t161521, uint32_t(1)); }); }), Value(1.1)}; invoke(t161518, NM(281), SITE(108642), t161519, uint32_t(3)); }); });
if (less(get(get(K_73999, NM(198), SITE(108643)), NM(230), SITE(108644)), Value(0.01), 1)) {
(void)({ const Value t161522 = T5_74001; ({ const Value t161523[] = {Value((((a2_74007 + 15.0) * m3_74003) / num(get(T5_74001, NM(270), SITE(108645))))), Value((((h4_74008 + 24.0) * m3_74003) / num(get(T5_74001, NM(270), SITE(108646)))))}; invoke(t161522, NM(24), SITE(108647), t161523, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 80385
Value w12149(const Call& c) { (void)c;     Value __75047 = c[0]; Value e_75048 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_75048) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_75048) * 2.2))), Value(10.8)})});
}
// villagemosque 80478
Value w12156(const Call& c) { Globals& G = *now_; (void)c;     Value K_75117 = c[0]; Value i_75118 = c[1]; Value T5_75119 = c[2]; 
const Value t164699 = T5_75119; needObject(t164699); Value r_75120 = get(t164699, NM(165), SITE(110668)); Value P16_75121 = ({ const Value t164700[] = {K_75117, T5_75119, Value((less(({ const Value t164701[] = {Value(1.0)}; call(r_75120, undefined, t164701, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2608, undefined, t164700, uint32_t(4)); }); Value wall5_75122 = ({ const Value t164702 = T5_75119; ({ const Value t164703[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t164702, NM(275), SITE(110669), t164703, uint32_t(1)); }); }); Value green4_75123 = ({ const Value t164704 = T5_75119; ({ const Value t164705[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t164704, NM(275), SITE(110670), t164705, uint32_t(1)); }); }); Value gold2_75124 = ({ const Value t164706 = T5_75119; ({ const Value t164707[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t164706, NM(275), SITE(110671), t164707, uint32_t(1)); }); }); bool old3_75125 = less(({ const Value t164708[] = {Value(2.0)}; call(r_75120, undefined, t164708, uint32_t(1)); }), Value(0.5), 0); const Value t164709 = K_75117; needObject(t164709); Value L3_75126 = get(t164709, NM(198), SITE(110672));
(void)({ const Value t164710 = P16_75121; ({ const Value t164711[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t164712 = T5_75119; ({ const Value t164713[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t164712, NM(275), SITE(110673), t164713, uint32_t(1)); }); })}; invoke(t164710, NM(84), SITE(110674), t164711, uint32_t(5)); }); });
(void)({ const Value t164714 = P16_75121; ({ const Value t164715[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall5_75122}; invoke(t164714, NM(84), SITE(110675), t164715, uint32_t(5)); }); });
{ double e_75128 = 0.0;
for (; (e_75128 < 5.0); (e_75128 = (e_75128 + 1.0))) {
{
double a3_75129 = ((-7.0) + (e_75128 * 3.5));
(void)({ const Value t164717 = P16_75121; ({ const Value t164718[] = {listed({listed({Value((a3_75129 - 1.0)), Value(0.6)}), listed({Value((a3_75129 - 1.0)), Value(2.6)}), listed({Value((a3_75129 - 0.9)), Value(3.6), Value(a3_75129), Value(4.0)}), listed({Value((a3_75129 + 0.9)), Value(3.6), Value((a3_75129 + 1.0)), Value(2.6)}), listed({Value((a3_75129 + 1.0)), Value(0.6)})}), ((e_75128 == 2.0) ? ({ const Value t164719 = T5_75119; ({ const Value t164720[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t164719, NM(275), SITE(110676), t164720, uint32_t(1)); }); }) : ({ const Value t164721[] = {K_75117, Value((0.1 + (0.1 * e_75128)))}; call(G.pane3_2531, undefined, t164721, uint32_t(2)); }))}; invoke(t164717, NM(518), SITE(110677), t164718, uint32_t(2)); }); });
}
} }
(void)({ const Value t164722 = P16_75121; ({ const Value t164723[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green4_75123}; invoke(t164722, NM(84), SITE(110678), t164723, uint32_t(5)); }); });
if (old3_75125) {
for (Walk t164724(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t164724.next();) { const Value t164725 = listOf(t164724.now()); Value w_75130 = element(t164725, 0.0); Value y_75131 = element(t164725, 1.0); Value h4_75132 = element(t164725, 2.0);
{
(void)({ const Value t164726 = P16_75121; ({ const Value t164727[] = {listed({listed({Value((-num(w_75130))), y_75131}), listed({Value(((-num(w_75130)) * 0.4)), add(y_75131, h4_75132)}), listed({Value((num(w_75130) * 0.4)), add(y_75131, h4_75132)}), listed({w_75130, y_75131})}), green4_75123}; invoke(t164726, NM(280), SITE(110679), t164727, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t164728 = P16_75121; ({ const Value t164729[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall5_75122}; invoke(t164728, NM(84), SITE(110680), t164729, uint32_t(5)); }); });
(void)({ const Value t164730 = P16_75121; ({ const Value t164731[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold2_75124}; invoke(t164730, NM(518), SITE(110681), t164731, uint32_t(2)); }); });
}
}
(void)({ const Value t164732 = P16_75121; ({ const Value t164733[] = {listed({listed({listed({Value(0.0), Value((old3_75125 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old3_75125 ? 14.0 : 13.4))})})}), gold2_75124, Value(1.3)}; invoke(t164732, NM(281), SITE(110682), t164733, uint32_t(3)); }); });
double a2_75127 = 13.0;
(void)({ const Value t164734 = P16_75121; ({ const Value t164735[] = {Value((a2_75127 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall5_75122}; invoke(t164734, NM(84), SITE(110683), t164735, uint32_t(5)); }); });
(void)({ const Value t164736 = P16_75121; ({ const Value t164737[] = {Value((a2_75127 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green4_75123}; invoke(t164736, NM(84), SITE(110684), t164737, uint32_t(5)); }); });
(void)({ const Value t164738 = P16_75121; ({ const Value t164739[] = {Value((a2_75127 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall5_75122}; invoke(t164738, NM(84), SITE(110685), t164739, uint32_t(5)); }); });
(void)({ const Value t164740 = P16_75121; ({ const Value t164741[] = {listed({listed({Value((a2_75127 - 1.1)), Value(15.6)}), listed({Value((a2_75127 - 1.2)), Value(17.2), Value(a2_75127), Value(18.4)}), listed({Value((a2_75127 + 1.2)), Value(17.2), Value((a2_75127 + 1.1)), Value(15.6)})}), (old3_75125 ? green4_75123 : gold2_75124)}; invoke(t164740, NM(518), SITE(110686), t164741, uint32_t(2)); }); });
(void)({ const Value t164742[] = {K_75117, P16_75121, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t164743 = T5_75119; ({ const Value t164744[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t164743, NM(275), SITE(110687), t164744, uint32_t(1)); }); })}; call(G.plant4_2582, undefined, t164742, uint32_t(6)); });
if (less(get(L3_75126, NM(230), SITE(110688)), Value(0.01), 1)) {
{
(void)({ const Value t164745[] = {K_75117, ({ const Value t164746 = P16_75121; ({ const Value t164747[] = {Value(0.0)}; invoke(t164746, NM(122), SITE(110689), t164747, uint32_t(1)); }); }), ({ const Value t164748 = P16_75121; ({ const Value t164749[] = {Value(5.0)}; invoke(t164748, NM(276), SITE(110690), t164749, uint32_t(1)); }); }), Value((14.0 * num(get(T5_75119, NM(270), SITE(110691))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L3_75126, NM(230), SITE(110692)))))}; call(G.glow3_2533, undefined, t164745, uint32_t(6)); });
(void)({ const Value t164750[] = {K_75117, P16_75121, listed({listed({listed({Value((a2_75127 - 1.7)), Value(12.9)}), listed({Value((a2_75127 + 1.7)), Value(12.9)})})}), get(G.NEON3_2527, NM(72), SITE(110693)), Value(1.2)}; call(G.tube4_2534, undefined, t164750, uint32_t(5)); });
(void)({ const Value t164751[] = {K_75117, P16_75121, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM15_2605, Value(1.0), Value(2.6)}; call(G.lampRow_2588, undefined, t164751, uint32_t(6)); });
}
}
return undefined;
}
// function 82049
Value w12274(const Call& c) { (void)c;   Box* f3_76001 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __76002 = c[0]; Value e_76003 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_76003) * 1.186))), Value((num(f3_76001->v) * 5.0))}), listed({Value(((-17.2) + (num(e_76003) * 1.186))), Value(((num(f3_76001->v) * 5.0) + 1.0))})});
}
// dry 83122
Value w12364(const Call& c) { Globals& G = *now_; (void)c;     Value d_76420 = c[0]; 
return Value(((0.22 * num(({ const Value t168148[] = {d_76420}; call(G.capeGreen_2700, undefined, t168148, uint32_t(1)); }))) - 0.06));
}
// function 84201
Value w12452(const Call& c) { (void)c;   const double x_76689 = num(c.fn->held_()[0]); const double y_76691 = num(c.fn->held_()[1]);  Value __76694 = c[0]; Value k_76695 = c[1]; 
return listed({listed({Value((x_76689 + (num(k_76695) * 0.52))), Value(y_76691)}), listed({Value((x_76689 + (num(k_76695) * 0.52))), Value((y_76691 + 2.2))})});
}
// function 84289
Value w12475(const Call& c) { Globals& G = *now_; (void)c;     Value e_76787 = c[0]; 
return ({ const Value t169034 = ({ const Value t169033[] = {e_76787}; call(G.day12_2739, undefined, t169033, uint32_t(1)); }); !truthy(t169034) ? t169034 : Value(less(get(get(e_76787, NM(158), SITE(113181)), NM(525), SITE(113182)), Value(0.1), 0)); });
}
// bank 84390
Value w12487(const Call& c) { Globals& G = *now_; (void)c;     Value sd_76795 = c[0]; Value X_76796 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t169040[] = {sd_76795, Value(1420.0), Value((num(X_76796) / 2600.0))}; call(G.noise_261, undefined, t169040, uint32_t(3)); })))));
}
// cars4 85131
Value w12516(const Call& c) { Globals& G = *now_; (void)c;     Value K_76850 = c[0]; Value i_76851 = c[1]; Value z_76852 = c[2]; Value l_76853 = c[3]; 
for (Walk t169118(l_76853); t169118.next();) { const Value t169119 = listOf(t169118.now()); Value x_76854 = element(t169119, 0.0); Value k_76855 = element(t169119, 1.0); Value col_76856 = element(t169119, 2.0); Value dir_76857 = element(t169119, 3.0);
(void)({ const Value t169120[] = {K_76850, made(SHAPE(462), {k_76855, add(get(i_76851, NM(78), SITE(113274)), x_76854), ({ const Value t169121 = dir_76857; truthy(t169121) ? t169121 : Value(1.0); }), Value(0.0), Value(5.0), col_76856, Value(0.0), Value(1.0), Value(true)}), z_76852, Value(function(w12517, "", 1, {z_76852, K_76850}, 2))}; call(G.park_2781, undefined, t169120, uint32_t(4)); });
}
return undefined;
}
// sawgrass 85286
Value w12542(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169321[] = {G.sawgrass_2793}; call(G.soft4_2795, undefined, t169321, uint32_t(1)); });
}
// ghostwalk 89544
Value w12873(const Call& c) { Globals& G = *now_; (void)c;     Value K_79295 = c[0]; Value q2_79296 = c[1]; Value T5_79297 = c[2]; 
double dir_79298 = (less(({ const Value t176482 = T5_79297; ({ const Value t176483[] = {Value(1.0)}; invoke(t176482, NM(165), SITE(117512), t176483, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t176485 = listOf(({ const Value t176484[] = {K_79295, T5_79297, Value(0.7), Value(34.0)}; call(G.pace3_2884, undefined, t176484, uint32_t(4)); })); Value u_79299 = element(t176485, 0.0); Value a2_79300 = element(t176485, 1.0);
(void)({ const Value t176486[] = {K_79295, a2_79300, Value(function(w12874, "", 0, {K_79295, q2_79296, Value(dir_79298), u_79299, T5_79297}, 2))}; call(G.faded2_2885, undefined, t176486, uint32_t(3)); });
return undefined;
}
// front2 89887
Value w12908(const Call& c) { Globals& G = *now_; (void)c;     Value K_79447 = c[0]; 
Value sd_79448 = get(get(K_79447, NM(157), SITE(117726)), NM(144), SITE(117727)); double z_79449 = 60.0;
(void)({ const Value t176834[] = {K_79447, Value(64.0), Value(G.BLOCK_2896), Value(function(w12909, "", 2, {K_79447, sd_79448}, 2))}; call(G.each3_2903, undefined, t176834, uint32_t(4)); });
(void)({ const Value t176835[] = {K_79447, Value(z_79449), Value(18.0), Value(function(w12910, "", 3, {sd_79448, K_79447, Value(z_79449)}, 2))}; call(G.each3_2903, undefined, t176835, uint32_t(4)); });
return undefined;
}
// key 90015
Value w12926(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79509 = c[0]; Value k_79510 = c[1]; Value X_79511 = c[2]; Value z_79512 = c[3]; Value share9_79513 = c[4]; 
return Value((num(({ Value t177022 = ({ const Value t177020[] = {sd_79509, add(k_79510, Value(200.0)), Value((num(X_79511) / ((num(z_79512) * 0.34) + 190.0)))}; call(G.noise_261, undefined, t177020, uint32_t(3)); }); add(t177022, Value((0.35 * num(({ const Value t177021[] = {sd_79509, add(k_79510, Value(240.0)), Value((num(X_79511) / ((num(z_79512) * 0.1) + 60.0)))}; call(G.noise_261, undefined, t177021, uint32_t(3)); }))))); })) - num(share9_79513)));
}
// species 90455
Value w12955(const Call& c) { (void)c;     Value r_79568 = c[0]; 
return (less(r_79568, Value(0.4), 0) ? listed({TX(2141), Value(10.0), Value(15.0)}) : (less(r_79568, Value(0.7), 0) ? listed({TX(2140), Value(7.0), Value(11.0)}) : listed({TX(2142), Value(7.0), Value(11.0)})));
}
// function 92672
Value w13178(const Call& c) { (void)c;   const Value s2_80514 = c.fn->held_()[0];  Value i_80515 = c[0]; 
return ({ const Value t178987[] = {({ const Value t178988 = s2_80514; ({ const Value t178989[] = {i_80515, add(i_80515, Value(2.0))}; invoke(t178988, NM(237), SITE(118948), t178989, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(118947)), undefined, t178987, uint32_t(2)); });
}
// may 92713
Value w13199(const Call& c) { (void)c;   const Value d_80565 = c.fn->held_()[0];  Value X_80571 = c[0]; Value z_80572 = c[1]; 
return Value(({ double t179053 = (num(get(d_80565, NM(460), SITE(119002))) * 0.8); (t179053 * std::sqrt(Jmax(0.0, (1.0 - ({ double t179052 = ({ double t179051 = Jpow((num(X_80571) - num(get(d_80565, NM(617), SITE(119003)))), 2.0); (t179051 + Jpow((num(z_80572) - num(get(d_80565, NM(1661), SITE(119004)))), 2.0)); }); (t179052 / Jpow(num(get(d_80565, NM(129), SITE(119005))), 2.0)); }))))); }));
}
// height 95469
Value w13298(const Call& c) { (void)c;      
return Value(0.0);
}
// open 96004
Value w13342(const Call& c) { Globals& G = *now_; (void)c;     Value K_81175 = c[0]; Value i_81176 = c[1]; Value B13_81177 = c[2]; Value T5_81178 = c[3]; Value P16_81179 = c[4]; Value mat5_81180 = c[5]; 
const Value t180529 = K_81175; needObject(t180529); Value L3_81181 = get(t180529, NM(198), SITE(119887)); Value sd_81182 = ({ const Value t180530 = get(i_81176, NM(144), SITE(119888)); truthy(t180530) ? t180530 : Value(1.0); }); bool dome3_81183 = less(({ const Value t180531[] = {sd_81182, Value(8811.0)}; call(G.hash_260, undefined, t180531, uint32_t(2)); }), Value(0.5), 0); Value hull6_81184 = ({ const Value t180532[] = {i_81176, G.HULL3_3157, Value(1.0)}; call(G.pickOf2_3161, undefined, t180532, uint32_t(3)); });
(void)({ const Value t180533 = P16_81179; ({ const Value t180534[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t180535[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_81180, undefined, t180535, uint32_t(1)); })}; invoke(t180533, NM(518), SITE(119889), t180534, uint32_t(2)); }); });
(void)({ const Value t180536 = P16_81179; ({ const Value t180537[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t180536, NM(281), SITE(119890), t180537, uint32_t(3)); }); });
if (dome3_81183) {
{
(void)({ const Value t180538 = get(K_81175, NM(167), SITE(119891)); invoke(t180538, NM(35), SITE(119892), nullptr, uint32_t(0)); });
(void)({ const Value t180539 = get(K_81175, NM(167), SITE(119893)); invoke(t180539, NM(186), SITE(119894), nullptr, uint32_t(0)); });
(void)({ const Value t180540 = get(K_81175, NM(167), SITE(119895)); ({ const Value t180541[] = {({ const Value t180542 = P16_81179; ({ const Value t180543[] = {Value((-30.0))}; invoke(t180542, NM(122), SITE(119896), t180543, uint32_t(1)); }); }), ({ const Value t180544 = P16_81179; ({ const Value t180545[] = {Value(30.0)}; invoke(t180544, NM(276), SITE(119897), t180545, uint32_t(1)); }); }), Value((60.0 * num(get(P16_81179, NM(270), SITE(119898))))), Value(({ Value t180550 = ({ const Value t180546 = P16_81179; ({ const Value t180547[] = {Value(6.5)}; invoke(t180546, NM(276), SITE(119899), t180547, uint32_t(1)); }); }); (num(t180550) - num(({ const Value t180548 = P16_81179; ({ const Value t180549[] = {Value(30.0)}; invoke(t180548, NM(276), SITE(119900), t180549, uint32_t(1)); }); }))); }))}; invoke(t180540, NM(250), SITE(119901), t180541, uint32_t(4)); }); });
(void)({ const Value t180551 = get(K_81175, NM(167), SITE(119902)); invoke(t180551, NM(322), SITE(119903), nullptr, uint32_t(0)); });
(void)({ const Value t180552 = get(K_81175, NM(167), SITE(119904)); ({ const Value t180553[] = {Value(0.0), Value(((-5.2) * num(get(P16_81179, NM(270), SITE(119905)))))}; invoke(t180552, NM(207), SITE(119906), t180553, uint32_t(2)); }); });
(void)f3496(K_81175, P16_81179, Value((-2.4)), Value(4.6), made(SHAPE(545), {mat5_81180, sd_81182, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t180554 = get(K_81175, NM(167), SITE(119907)); invoke(t180554, NM(40), SITE(119908), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t180555 = P16_81179; ({ const Value t180556[] = {f3502(P16_81179, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t180555, NM(281), SITE(119909), t180556, uint32_t(3)); }); });
(void)f3500(K_81175, P16_81179, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t180557[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_81180, undefined, t180557, uint32_t(1)); }), undefined);
(void)({ const Value t180558 = P16_81179; ({ const Value t180559[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t180560[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_81180, undefined, t180560, uint32_t(1)); })}; invoke(t180558, NM(84), SITE(119910), t180559, uint32_t(5)); }); });
(void)({ const Value t180561 = P16_81179; ({ const Value t180562[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t180561, NM(281), SITE(119911), t180562, uint32_t(1)); }); });
}
}
(void)({ const Value t180563 = P16_81179; ({ const Value t180564[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t180565[] = {hull6_81184}; call(mat5_81180, undefined, t180565, uint32_t(1)); })}; invoke(t180563, NM(518), SITE(119912), t180564, uint32_t(2)); }); });
for (Walk t180566(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t180566.next();) { Value x_81185 = t180566.now();
(void)({ const Value t180567 = P16_81179; ({ const Value t180568[] = {x_81185, Value(0.0), Value(0.3), Value(((less(x_81185, Value((-9.0)), 1) && less(x_81185, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t180569[] = {({ const Value t180570 = hull6_81184; ({ const Value t180571[] = {Value(function(w13343, "", 1, {}, 2))}; invoke(t180570, NM(16), SITE(119913), t180571, uint32_t(1)); }); })}; call(mat5_81180, undefined, t180569, uint32_t(1)); })}; invoke(t180567, NM(84), SITE(119914), t180568, uint32_t(5)); }); });
}
(void)({ const Value t180572 = P16_81179; ({ const Value t180573[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t180572, NM(281), SITE(119915), t180573, uint32_t(3)); }); });
(void)({ const Value t180574 = P16_81179; ({ const Value t180575[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t180576[] = {get(T5_81178, NM(1014), SITE(119916))}; call(mat5_81180, undefined, t180576, uint32_t(1)); })}; invoke(t180574, NM(84), SITE(119917), t180575, uint32_t(5)); }); });
(void)({ const Value t180577 = P16_81179; ({ const Value t180578[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t180579[] = {get(T5_81178, NM(1014), SITE(119918))}; call(mat5_81180, undefined, t180579, uint32_t(1)); })}; invoke(t180577, NM(84), SITE(119919), t180578, uint32_t(5)); }); });
(void)({ const Value t180580 = T5_81178; ({ const Value t180581[] = {B13_81177}; invoke(t180580, NM(451), SITE(119920), t180581, uint32_t(1)); }); });
(void)({ const Value t180582 = P16_81179; ({ const Value t180583[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t180584[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_81180, undefined, t180584, uint32_t(1)); })}; invoke(t180582, NM(84), SITE(119921), t180583, uint32_t(5)); }); });
(void)({ const Value t180585 = P16_81179; ({ const Value t180586[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t180587[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_81180, undefined, t180587, uint32_t(1)); })}; invoke(t180585, NM(84), SITE(119922), t180586, uint32_t(5)); }); });
(void)({ const Value t180588 = P16_81179; ({ const Value t180589[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t180590[] = {get(T5_81178, NM(1014), SITE(119923))}; call(mat5_81180, undefined, t180590, uint32_t(1)); })}; invoke(t180588, NM(518), SITE(119924), t180589, uint32_t(2)); }); });
(void)({ const Value t180591 = P16_81179; ({ const Value t180592[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t180593[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_81180, undefined, t180593, uint32_t(1)); }), Value(2.0)}; invoke(t180591, NM(281), SITE(119925), t180592, uint32_t(3)); }); });
{
Value R5_81187 = ({ Value t180595; t180595 = ({ const Value t180596 = get(T5_81178, NM(945), SITE(119926)); if (t180596.none()) goto L180594; get(t180596, NM(451), SITE(119927)); }); L180594: t180595; }); Value busy3_81188 = ({ const Value t180601 = R5_81187; !truthy(t180601) ? t180601 : ({ const Value t180600 = ({ Value t180598; t180598 = ({ const Value t180599 = get(R5_81187, NM(1019), SITE(119928)); if (t180599.none()) goto L180597; lengthOf(t180599, SITE(119929)); }); L180597: t180598; }); truthy(t180600) ? t180600 : Value(less(get(R5_81187, NM(404), SITE(119930)), Value(0.02), 1)); }); }); Value q2_81189 = (truthy(busy3_81188) ? G.AMBER2_3154 : G.MINT_3155);
for (Walk t180602(listed({Value(0.55), Value(1.75)})); t180602.next();) { Value x_81190 = t180602.now();
{
(void)({ const Value t180603 = P16_81179; ({ const Value t180604[] = {x_81190, Value(3.1), Value(0.13), ({ const Value t180605 = K_81175; ({ const Value t180606[] = {q2_81189}; invoke(t180605, NM(268), SITE(119931), t180606, uint32_t(1)); }); })}; invoke(t180603, NM(267), SITE(119932), t180604, uint32_t(4)); }); });
(void)({ const Value t180607[] = {K_81175, ({ const Value t180608 = P16_81179; ({ const Value t180609[] = {x_81190}; invoke(t180608, NM(122), SITE(119933), t180609, uint32_t(1)); }); }), ({ const Value t180610 = P16_81179; ({ const Value t180611[] = {Value(3.1)}; invoke(t180610, NM(276), SITE(119934), t180611, uint32_t(1)); }); }), Value((0.9 * num(get(P16_81179, NM(270), SITE(119935))))), q2_81189, Value((0.2 + (0.4 * num(get(L3_81181, NM(230), SITE(119936))))))}; call(G.glow3_2533, undefined, t180607, uint32_t(6)); });
}
}
}
(void)({ const Value t180612 = P16_81179; ({ const Value t180613[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t180614[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_81180, undefined, t180614, uint32_t(1)); })}; invoke(t180612, NM(84), SITE(119937), t180613, uint32_t(5)); }); });
(void)({ const Value t180615 = P16_81179; ({ const Value t180616[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t180617[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_81180, undefined, t180617, uint32_t(1)); })}; invoke(t180615, NM(84), SITE(119938), t180616, uint32_t(5)); }); });
(void)({ const Value t180618[] = {({ Obj* t180619 = object(2); copyInto(t180619, K_81175); t180619->put(NM(198), ({ const Value t180620[] = {L3_81181, Value(0.55)}; call(G.bright2_3159, undefined, t180620, uint32_t(2)); })); Value{t180619}; }), P16_81179, ({ const Value t180621[] = {i_81176, get(G.NAMES8_3162, NM(404), SITE(119939))}; call(G.pickOf2_3161, undefined, t180621, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t180622[] = {i_81176, listed({G.CYAN_3153, G.AMBER2_3154, G.MINT_3155}), Value(2.0)}; call(G.pickOf2_3161, undefined, t180622, uint32_t(3)); })}; call(G.neonText2_2535, undefined, t180618, uint32_t(7)); });
(void)({ const Value t180623 = P16_81179; ({ const Value t180624[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t180625[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_81180, undefined, t180625, uint32_t(1)); })}; invoke(t180623, NM(84), SITE(119940), t180624, uint32_t(5)); }); });
(void)({ const Value t180626 = P16_81179; ({ const Value t180627[] = {TX(8740), Value(6.1), Value(3.83), Value(0.38), ({ const Value t180628 = K_81175; ({ const Value t180629[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t180628, NM(268), SITE(119941), t180629, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t180626, NM(39), SITE(119942), t180627, uint32_t(7)); }); });
(void)({ const Value t180630 = P16_81179; ({ const Value t180631[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t180632[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_81180, undefined, t180632, uint32_t(1)); })}; invoke(t180630, NM(84), SITE(119943), t180631, uint32_t(5)); }); });
for (Walk t180633(listed({Value((-17.5)), Value((-10.8))})); t180633.next();) { Value x_81191 = t180633.now();
(void)({ const Value t180634 = P16_81179; ({ const Value t180635[] = {x_81191, Value(0.0), Value(0.16), Value(5.6), ({ const Value t180636[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_81180, undefined, t180636, uint32_t(1)); })}; invoke(t180634, NM(84), SITE(119944), t180635, uint32_t(5)); }); });
}
for (Walk t180637(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(8741)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(8742)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(8743)})})); t180637.next();) { const Value t180638 = listOf(t180637.now()); Value x_81192 = element(t180638, 0.0); Value q2_81193 = element(t180638, 1.0); Value t_81194 = element(t180638, 2.0);
{
(void)({ const Value t180639 = P16_81179; ({ const Value t180640[] = {listed({listed({Value((num(x_81192) - 0.9)), Value(0.3)}), listed({Value((num(x_81192) - 0.9)), Value(3.6)}), listed({Value((num(x_81192) - 0.9)), Value(4.5), x_81192, Value(4.5)}), listed({add(x_81192, Value(0.9)), Value(4.5), add(x_81192, Value(0.9)), Value(3.6)}), listed({add(x_81192, Value(0.9)), Value(0.3)})}), ({ const Value t180641[] = {q2_81193}; call(mat5_81180, undefined, t180641, uint32_t(1)); })}; invoke(t180639, NM(518), SITE(119945), t180640, uint32_t(2)); }); });
(void)({ const Value t180642 = P16_81179; ({ const Value t180643[] = {listed({listed({listed({Value((num(x_81192) - 0.9)), Value(1.2)}), listed({add(x_81192, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_81192) - 0.9)), Value(3.2)}), listed({add(x_81192, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t180642, NM(281), SITE(119946), t180643, uint32_t(3)); }); });
(void)({ const Value t180644 = P16_81179; ({ const Value t180645[] = {t_81194, x_81192, Value(1.9), Value(0.7), get(T5_81178, NM(274), SITE(119947))}; invoke(t180644, NM(39), SITE(119948), t180645, uint32_t(5)); }); });
}
}
(void)({ const Value t180646 = P16_81179; ({ const Value t180647[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t180648[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_81180, undefined, t180648, uint32_t(1)); }), Value(3.0)}; invoke(t180646, NM(281), SITE(119949), t180647, uint32_t(3)); }); });
{ double e_81195 = 0.0;
for (; (e_81195 < 5.0); (e_81195 = (e_81195 + 1.0))) {
(void)({ const Value t180650 = P16_81179; ({ const Value t180651[] = {Value((11.2 + (e_81195 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t180652[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_81180, undefined, t180652, uint32_t(1)); })}; invoke(t180650, NM(84), SITE(119950), t180651, uint32_t(5)); }); });
} }
(void)({ const Value t180653 = P16_81179; ({ const Value t180654[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t180653, NM(281), SITE(119951), t180654, uint32_t(3)); }); });
for (Walk t180655(listed({Value(11.6), Value(16.6)})); t180655.next();) { Value x_81196 = t180655.now();
(void)({ const Value t180656 = P16_81179; ({ const Value t180657[] = {x_81196, Value(0.0), Value(0.16), Value(0.5), ({ const Value t180658[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_81180, undefined, t180658, uint32_t(1)); })}; invoke(t180656, NM(84), SITE(119952), t180657, uint32_t(5)); }); });
}
(void)({ const Value t180659[] = {K_81175, P16_81179, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL3_3152, Value(1.0), Value(1.6)}; call(G.lampRow_2588, undefined, t180659, uint32_t(6)); });
return undefined;
}
// function 96062
Value w13345(const Call& c) { (void)c;   const double v_81211 = num(c.fn->held_()[0]);  Value q2_81212 = c[0]; 
return Value((num(q2_81212) * v_81211));
}
// massdriver 96882
Value w13399(const Call& c) { Globals& G = *now_; (void)c;     Value K_81473 = c[0]; Value i_81474 = c[1]; Value T5_81475 = c[2]; 
Value P16_81476 = ({ const Value t181411[] = {K_81473, i_81474, T5_81475}; call(G.begin2_3195, undefined, t181411, uint32_t(3)); }); Value mat5_81477 = ({ const Value t181412[] = {K_81473, T5_81475}; call(G.matOf_3212, undefined, t181412, uint32_t(2)); }); const Value t181413 = K_81473; needObject(t181413); Value L3_81478 = get(t181413, NM(198), SITE(120398)); Value c2_81479 = get(t181413, NM(167), SITE(120399)); double W9_81480 = 360.0; Value l_81482 = ({ const Value t181414 = global(NM(181), SITE(120400)); ({ const Value t181415[] = {made(SHAPE(12), {Value(31.0)}), Value(function(w13401, "", 2, {Value(W9_81480)}, 2))}; invoke(t181414, NM(139), SITE(120401), t181415, uint32_t(2)); }); });
(void)({ const Value t181416 = P16_81476; ({ const Value t181417[] = {({ const Value t181420 = ({ const Value t181418 = l_81482; ({ const Value t181419[] = {Value(function(w13402, "", 2, {}, 2))}; invoke(t181418, NM(53), SITE(120402), t181419, uint32_t(1)); }); }); ({ const Value t181421[] = {Value(function(w13403, "", 1, {}, 2))}; invoke(t181420, NM(506), SITE(120403), t181421, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t181416, NM(281), SITE(120404), t181417, uint32_t(3)); }); });
(void)({ const Value t181422 = P16_81476; ({ const Value t181423[] = {listed({l_81482}), ({ const Value t181424 = T5_81475; ({ const Value t181425[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t181424, NM(275), SITE(120405), t181425, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P16_81476, NM(270), SITE(120406))))))}; invoke(t181422, NM(281), SITE(120407), t181423, uint32_t(3)); }); });
(void)({ const Value t181426 = P16_81476; ({ const Value t181427[] = {listed({l_81482}), null, Value(0.8)}; invoke(t181426, NM(281), SITE(120408), t181427, uint32_t(3)); }); });
for (Walk t181428(l_81482); t181428.next();) { const Value t181429 = listOf(t181428.now()); Value x_81492 = element(t181429, 0.0); Value y_81493 = element(t181429, 1.0);
{
(void)({ const Value t181430 = P16_81476; ({ const Value t181431[] = {Value((num(x_81492) - 1.4)), Value((num(y_81493) - 4.6)), Value(2.8), Value(9.2), ({ const Value t181432[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_81477, undefined, t181432, uint32_t(1)); })}; invoke(t181430, NM(84), SITE(120409), t181431, uint32_t(5)); }); });
}
}
double u_81483 = (truthy(get(K_81473, NM(557), SITE(120412))) ? 9.0 : (Jmod(num(({ Value t181433 = get(K_81473, NM(161), SITE(120410)); add(t181433, Value(Jmod(num(get(i_81474, NM(144), SITE(120411))), 17.0))); })), 17.0) / 2.4));
if ((u_81483 < 1.0)) {
{
double x_81494 = ((-W9_81480) + (((2.0 * W9_81480) * u_81483) * u_81483)); double y_81495 = f13400(x_81494, W9_81480);
(void)({ const Value t181436 = ({ const Value t181434 = K_81473; ({ const Value t181435[] = {G.CYAN2_3187, Value(0.95)}; invoke(t181434, NM(268), SITE(120413), t181435, uint32_t(2)); }); }); set(c2_81479, NM(27), t181436, SITE(120414)); t181436; });
(void)({ const Value t181437 = c2_81479; ({ const Value t181438[] = {Value((num(({ const Value t181439 = P16_81476; ({ const Value t181440[] = {Value(x_81494)}; invoke(t181439, NM(122), SITE(120415), t181440, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t181441 = P16_81476; ({ const Value t181442[] = {Value(y_81495)}; invoke(t181441, NM(276), SITE(120416), t181442, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t181437, NM(46), SITE(120417), t181438, uint32_t(4)); }); });
(void)({ const Value t181443[] = {K_81473, ({ const Value t181444 = P16_81476; ({ const Value t181445[] = {Value(x_81494)}; invoke(t181444, NM(122), SITE(120418), t181445, uint32_t(1)); }); }), ({ const Value t181446 = P16_81476; ({ const Value t181447[] = {Value(y_81495)}; invoke(t181446, NM(276), SITE(120419), t181447, uint32_t(1)); }); }), Value(16.0), G.CYAN2_3187, Value(0.7)}; call(G.glow3_2533, undefined, t181443, uint32_t(6)); });
}
} else {
if ((u_81483 < 1.9)) {
{
double q2_81496 = (u_81483 - 1.0); double x_81497 = (W9_81480 + (q2_81496 * 900.0)); double y_81498 = (f13400(W9_81480, W9_81480) + (q2_81496 * 420.0));
(void)({ const Value t181450 = ({ const Value t181448 = K_81473; ({ const Value t181449[] = {G.WHITE23_3185, Value((1.0 - q2_81496))}; invoke(t181448, NM(268), SITE(120420), t181449, uint32_t(2)); }); }); set(c2_81479, NM(27), t181450, SITE(120421)); t181450; });
(void)({ const Value t181451 = c2_81479; ({ const Value t181452[] = {Value((num(({ const Value t181453 = P16_81476; ({ const Value t181454[] = {Value(x_81497)}; invoke(t181453, NM(122), SITE(120422), t181454, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t181455 = P16_81476; ({ const Value t181456[] = {Value(y_81498)}; invoke(t181455, NM(276), SITE(120423), t181456, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t181451, NM(46), SITE(120424), t181452, uint32_t(4)); }); });
}
}
}
(void)({ const Value t181457 = P16_81476; ({ const Value t181458[] = {Value(((-W9_81480) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t181459[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_81477, undefined, t181459, uint32_t(1)); })}; invoke(t181457, NM(84), SITE(120425), t181458, uint32_t(5)); }); });
(void)({ L3_81478; undefined; });
return undefined;
}
// snowOn2 98140
Value w13544(const Call& c) { Globals& G = *now_; (void)c;     Value d_82281 = c[0]; 
Value l_82282 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_82283 = 1.0;
for (; ({ double t183067 = i_82283; less(Value(t183067), lengthOf(l_82282, SITE(121250)), 0); }); (i_82283 = (i_82283 + 1.0))) {
if (less(d_82281, element(element(l_82282, i_82283), 0.0), 2)) {
return ({ const Value t183068[] = {element(element(l_82282, (i_82283 - 1.0)), 1.0), element(element(l_82282, i_82283), 1.0), Value(({ double t183070 = (num(d_82281) - num(element(element(l_82282, (i_82283 - 1.0)), 0.0))); (t183070 / ({ Value t183069 = element(element(l_82282, i_82283), 0.0); (num(t183069) - num(element(element(l_82282, (i_82283 - 1.0)), 0.0))); })); }))}; call(G.mix3_257, undefined, t183068, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// flank2 98606
Value w13560(const Call& c) { Globals& G = *now_; (void)c;     Value K_82358 = c[0]; Value P16_82359 = c[1]; Value o_82360 = restArgs(c, 2); 
return ({ const Value t183208[] = {K_82358, P16_82359, Value(function(w13561, "", 2, {o_82360}, 2))}; call(G.under4_1970, undefined, t183208, uint32_t(3)); });
}
// nightTex 98687
Value w13568(const Call& c) { Globals& G = *now_; (void)c;     Value K_82423 = c[0]; Value px3_82424 = c[1]; Value a2_82425 = c[2]; Value b_82426 = c[3]; Value d_82427 = c[4]; 
double key7_82428 = ({ Value t183306 = add(Value(({ double t183305 = ({ double t183304 = (num(px3_82424) * 1000.0); (t183304 + (num(a2_82425) * 100.0)); }); (t183305 + (num(b_82426) * 10.0)); })), d_82427); (num(t183306) * (equal(get(get(K_82423, NM(167), SITE(121394)), NM(344), SITE(121395)), Value(true)) ? (-1.0) : 1.0)); });
Value t_82429 = ({ const Value t183307 = G.NIGHT2_3328; ({ const Value t183308[] = {Value(key7_82428)}; invoke(t183307, NM(203), SITE(121396), t183308, uint32_t(1)); }); });
if (({ Value t183309 = t_82429; !equal(t183309, ({ 0.0; undefined; })); })) {
return t_82429;
}
Value o_82430 = ({ const Value t183310[] = {Value((16.0 * num(px3_82424))), Value((32.0 * num(px3_82424)))}; call(G.can3_3325, undefined, t183310, uint32_t(2)); }); Value g_82431 = ({ Value t183312; t183312 = ({ const Value t183313 = o_82430; if (t183313.none()) goto L183311; const Value t183314 = get(t183313, NM(43), SITE(121397)); if (t183314.none()) goto L183311; ({ const Value t183315[] = {TX(20)}; call(t183314, t183313, t183315, uint32_t(1)); }); }); L183311: t183312; });
if ((!truthy(g_82431) || !truthy(get(get(K_82423, NM(167), SITE(121398)), NM(3036), SITE(121399))))) {
return null;
}

{ double e_82436 = 0.0;
for (; (e_82436 < 32.0); (e_82436 = (e_82436 + 1.0))) {
{ double k_82437 = 0.0;
for (; (k_82437 < 16.0); (k_82437 = (k_82437 + 1.0))) {
{
Value v_82438 = ({ double t183318 = e_82436; f13569(t183318, k_82437, 1.0); }); Value al_82439 = (less(v_82438, Value(0.3), 0) ? a2_82425 : (less(v_82438, Value(0.62), 0) ? b_82426 : (less(v_82438, Value(0.74), 0) ? d_82427 : Value(0.0)))); Value u_82440 = ({ double t183319 = e_82436; f13569(t183319, k_82437, 3.0); }); Value col_82441 = (less(v_82438, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_82440)))), Value(110.0)}) : (less(u_82440, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_82440, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row7_82442 = ((less(v_82438, Value(0.3), 3) && less(v_82438, Value(0.62), 0)) && less(f13569(e_82436, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t183323 = (truthy(al_82439) ? glue({TX(112), ({ const Value t183320 = col_82441; ({ const Value t183321[] = {Value(function(w13570, "", 1, {}, 2))}; invoke(t183320, NM(16), SITE(121400), t183321, uint32_t(1)); }); }), TX(1), Value((((0.6 + (0.4 * num(({ double t183322 = e_82436; f13569(t183322, k_82437, 4.0); })))) * num(al_82439)) / 6.0)), TX(22)}) : TX(8768)); set(g_82431, NM(27), t183323, SITE(121401)); t183323; });
(void)({ const Value t183324 = g_82431; ({ const Value t183325[] = {Value(({ double t183326 = (k_82437 * num(px3_82424)); (t183326 + (row7_82442 ? 0.0 : (num(px3_82424) * 0.14))); })), Value(({ double t183327 = (e_82436 * num(px3_82424)); (t183327 + (num(px3_82424) * 0.24)); })), (row7_82442 ? px3_82424 : Value((num(px3_82424) * 0.72))), Value((num(px3_82424) * 0.56))}; invoke(t183324, NM(46), SITE(121402), t183325, uint32_t(4)); }); });
}
} }
} }
(void)(t_82429 = ({ const Value t183328 = get(K_82423, NM(167), SITE(121403)); ({ const Value t183329[] = {o_82430, TX(7408)}; invoke(t183328, NM(3036), SITE(121404), t183329, uint32_t(2)); }); }));
(void)({ const Value t183330 = G.NIGHT2_3328; ({ const Value t183331[] = {Value(key7_82428), t_82429}; invoke(t183330, NM(206), SITE(121405), t183331, uint32_t(2)); }); });
if (less(get(G.NIGHT2_3328, NM(204), SITE(121406)), Value(70.0), 1)) {
(void)({ const Value t183332 = G.NIGHT2_3328; ({ const Value t183333[] = {get(({ const Value t183335 = ({ const Value t183334 = G.NIGHT2_3328; invoke(t183334, NM(474), SITE(121407), nullptr, uint32_t(0)); }); invoke(t183335, NM(531), SITE(121408), nullptr, uint32_t(0)); }), NM(532), SITE(121409))}; invoke(t183332, NM(533), SITE(121410), t183333, uint32_t(1)); }); });
}
return t_82429;
}
// nightly 98704
Value w13571(const Call& c) { Globals& G = *now_; (void)c;     Value K_82444 = c[0]; Value x_82445 = c[1]; Value y_82446 = c[2]; Value w_82447 = c[3]; Value h4_82448 = c[4]; Value cw_82449 = c[5]; Value ch2_82450 = c[6]; Value seed2_82451 = c[7]; Value t183337 = c[8]; if (t183337.undef()) t183337 = Value(1.0); Value al_82452 = t183337; 
double n3_82453 = (num(({ const Value t183338[] = {K_82444}; call(G.eve3_3261, undefined, t183338, uint32_t(1)); })) * num(al_82452));
if ((((n3_82453 < 0.03) || less(w_82447, Value(1.0), 0)) || less(h4_82448, Value(1.0), 0))) {
return undefined;
}
double u_82454 = ((double(i32((num(({ const Value t183339[] = {seed2_82451, Value(71.0)}; call(G.hash_260, undefined, t183339, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_82455 = ((double(i32((num(({ const Value t183340[] = {seed2_82451, Value(72.0)}; call(G.hash_260, undefined, t183340, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_82458 = (num(cw_82449) * 2.2); double px3_82459 = ((want_82458 > 10.0) ? 14.0 : ((want_82458 > 5.0) ? 7.0 : 4.0)); Value t_82460 = ({ const Value t183341[] = {K_82444, Value(px3_82459), Value(f13573(({ double t183343 = (0.45 * num(({ const Value t183342[] = {K_82444}; call(G.eve3_3261, undefined, t183342, uint32_t(1)); }))); Jmax(t183343, num(f13572(u_82454, 0.75, K_82444))); }))), Value(f13573((num(f13572(v_82455, 0.35, K_82444)) * 0.95))), Value(((u_82454 < 0.5) ? f13573((num(f13572(v_82455, 0.55, K_82444)) * 0.8)) : 0.0))}; call(G.nightTex_3329, undefined, t183341, uint32_t(5)); });
if (!truthy(t_82460)) {
return undefined;
}
const Value t183344 = K_82444; needObject(t183344); Value c2_82461 = get(t183344, NM(167), SITE(121411)); double sx_82462 = (num(cw_82449) / px3_82459); double sy_82463 = (num(ch2_82450) / px3_82459); double ox_82464 = (num(({ const Value t183345[] = {Value((num(seed2_82451) * 5.0)), Value(16.0)}; call(G.mod2_3315, undefined, t183345, uint32_t(2)); })) * px3_82459); double oy_82465 = (num(({ const Value t183346[] = {Value((num(seed2_82451) * 11.0)), Value(32.0)}; call(G.mod2_3315, undefined, t183346, uint32_t(2)); })) * px3_82459);
(void)({ const Value t183347 = c2_82461; invoke(t183347, NM(35), SITE(121412), nullptr, uint32_t(0)); });
(void)({ const Value t183348 = c2_82461; const Value t183350 = get(t183348, NM(30), SITE(121413)); const double t183351 = (num(t183350) * n3_82453); set(t183348, NM(30), Value(t183351), SITE(121414)); t183351; });
(void)({ const Value t183352 = c2_82461; ({ const Value t183353[] = {x_82445, y_82446}; invoke(t183352, NM(207), SITE(121415), t183353, uint32_t(2)); }); });
(void)({ const Value t183354 = c2_82461; ({ const Value t183355[] = {Value(sx_82462), Value(sy_82463)}; invoke(t183354, NM(182), SITE(121416), t183355, uint32_t(2)); }); });
(void)({ const Value t183356 = c2_82461; ({ const Value t183357[] = {Value((-ox_82464)), Value((-oy_82465))}; invoke(t183356, NM(207), SITE(121417), t183357, uint32_t(2)); }); });
(void)({ const Value t183358 = t_82460; set(c2_82461, NM(27), t183358, SITE(121418)); t183358; });
(void)({ const Value t183359 = c2_82461; ({ const Value t183360[] = {Value(ox_82464), Value(oy_82465), Value((num(w_82447) / sx_82462)), Value((num(h4_82448) / sy_82463))}; invoke(t183359, NM(46), SITE(121419), t183360, uint32_t(4)); }); });
(void)({ const Value t183361 = c2_82461; invoke(t183361, NM(40), SITE(121420), nullptr, uint32_t(0)); });
return undefined;
}
// fl 99252
Value f13582(double q2_82498, double n3_82496) { Globals& G = *now_; 
return made(SHAPE(1964), {Value((5.0 + double(i32((num(({ const Value t183391[] = {Value(n3_82496), Value(q2_82498)}; call(G.hash_260, undefined, t183391, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// function 100111
Value w13621(const Call& c) { (void)c;   const Value K_82660 = c.fn->held_()[0]; const Value z_82662 = c.fn->held_()[1];  Value x_82668 = c[0]; 
return ({ const Value t183655 = get(K_82660, NM(79), SITE(121546)); ({ const Value t183656[] = {x_82668, z_82662}; invoke(t183655, NM(54), SITE(121547), t183656, uint32_t(2)); }); });
}
// function 101017
Value w13652(const Call& c) { (void)c;     Value __82910 = c[0]; Value e_82911 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_82911) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_82911) * 14.6))), Value(0.0)})});
}
// mikan 101199
Value w13668(const Call& c) { Globals& G = *now_; (void)c;     Value K_83043 = c[0]; Value i_83044 = c[1]; Value T5_83045 = c[2]; 
Value P16_83046 = ({ const Value t184676[] = {K_83043, T5_83045}; call(G.at7_3368, undefined, t184676, uint32_t(2)); }); Value f3_83047 = ({ const Value t184677[] = {K_83043}; call(G.near6_2529, undefined, t184677, uint32_t(1)); }); Value s2_83048 = get(i_83044, NM(144), SITE(122072)); Value d_83049 = ({ const Value t184678[] = {K_83043}; call(G.dayOf2_3249, undefined, t184678, uint32_t(1)); }); double ripe_83050 = ({ double t184682 = ({ Value t184681 = ({ const Value t184679[] = {d_83049, Value(285.0), Value(320.0)}; call(G.ease_259, undefined, t184679, uint32_t(3)); }); (num(t184681) * (1.0 - num(({ const Value t184680[] = {d_83049, Value(350.0), Value(364.0)}; call(G.ease_259, undefined, t184680, uint32_t(3)); })))); }); (t184682 + (less(d_83049, Value(25.0), 0) ? (1.0 - (num(d_83049) / 25.0)) : 0.0)); });
{ double y2_83056 = 2.0;
for (; (y2_83056 >= 0.0); (y2_83056 = (y2_83056 - 1.0))) {
{
(void)({ const Value t184684 = P16_83046; ({ const Value t184685[] = {Value(((-22.0) + (y2_83056 * 2.0))), Value(((y2_83056 * 3.0) - 0.9)), Value((44.0 - (y2_83056 * 4.0))), Value(1.1), ({ const Value t184686[] = {listed({Value(150.0), Value(146.0), Value(134.0)})}; call(f3_83047, undefined, t184686, uint32_t(1)); })}; invoke(t184684, NM(84), SITE(122073), t184685, uint32_t(5)); }); });
{ double e_83057 = 0.0;
for (; ({ double t184688 = e_83057; (t184688 < (10.0 - y2_83056)); }); (e_83057 = (e_83057 + 1.0))) {
{
Value a3_83058 = ({ double t184691 = ({ double t184689 = ((-20.0) + (y2_83056 * 2.0)); (t184689 + (e_83057 * 4.4)); }); add(Value(t184691), ({ const Value t184690[] = {s2_83048, Value(e_83057), Value(y2_83056)}; call(G.hash_260, undefined, t184690, uint32_t(3)); })); });
(void)({ const Value t184692 = P16_83046; ({ const Value t184693[] = {({ const Value t184694[] = {({ Value t184695 = add(s2_83048, Value((e_83057 * 3.0))); add(t184695, Value(y2_83056)); }), a3_83058, Value(((y2_83056 * 3.0) + 1.7)), Value(1.7), Value(1.5), Value(13.0), Value(0.2)}; call(G.blob2_2546, undefined, t184694, uint32_t(7)); }), ({ const Value t184696[] = {listed({Value(74.0), Value(91.0), Value(55.0)})}; call(f3_83047, undefined, t184696, uint32_t(1)); })}; invoke(t184692, NM(280), SITE(122074), t184693, uint32_t(2)); }); });
if ((ripe_83050 > 0.05)) {
{
{ double k_83059 = 0.0;
for (; (k_83059 < 9.0); (k_83059 = (k_83059 + 1.0))) {
if (less(({ const Value t184698[] = {s2_83048, Value(({ double t184699 = (e_83057 * 9.0); (t184699 + k_83059); })), Value(y2_83056)}; call(G.hash_260, undefined, t184698, uint32_t(3)); }), Value(ripe_83050), 0)) {
(void)({ const Value t184700 = P16_83046; ({ const Value t184701[] = {add(a3_83058, Value((2.6 * (num(({ const Value t184702[] = {s2_83048, Value(k_83059), Value(e_83057)}; call(G.hash_260, undefined, t184702, uint32_t(3)); })) - 0.5)))), Value(({ double t184704 = ((y2_83056 * 3.0) + 0.9); (t184704 + (1.7 * num(({ const Value t184703[] = {s2_83048, Value((k_83059 + 9.0)), Value(e_83057)}; call(G.hash_260, undefined, t184703, uint32_t(3)); })))); })), Value(0.17), ({ const Value t184705[] = {listed({Value(238.0), Value(140.0), Value(36.0)})}; call(f3_83047, undefined, t184705, uint32_t(1)); }), Value(false)}; invoke(t184700, NM(267), SITE(122075), t184701, uint32_t(5)); }); });
}
} }
}
}
}
} }
}
} }
(void)({ const Value t184706 = P16_83046; ({ const Value t184707[] = {listed({listed({listed({Value((-24.0)), Value(0.4)}), listed({Value(24.0), Value(8.6)})})}), ({ const Value t184708[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(f3_83047, undefined, t184708, uint32_t(1)); }), Value(1.4)}; invoke(t184706, NM(281), SITE(122076), t184707, uint32_t(3)); }); });
double u_83051 = Jmod(num(({ double t184711 = (num(get(K_83043, NM(161), SITE(122077))) * 0.02); add(Value(t184711), ({ const Value t184709 = T5_83045; ({ const Value t184710[] = {Value(2.0)}; invoke(t184709, NM(165), SITE(122078), t184710, uint32_t(1)); }); })); })), 1.0); double a2_83052 = Jmin(Jmin(1.0, (u_83051 * 9.0)), ((1.0 - u_83051) * 9.0)); Value g_83053 = get(get(K_83043, NM(167), SITE(122079)), NM(30), SITE(122080));
(void)({ Value t184713 = get(K_83043, NM(167), SITE(122081)); ({ const double t184712 = (num(g_83053) * a2_83052); set(t184713, NM(30), Value(t184712), SITE(122082)); t184712; }); });
double x_83054 = ((-23.0) + (46.0 * u_83051)); double y_83055 = (0.4 + ((8.2 * (x_83054 + 24.0)) / 48.0));
(void)({ const Value t184714 = P16_83046; ({ const Value t184715[] = {Value((x_83054 - 1.0)), Value((y_83055 + 0.15)), Value(2.0), Value(0.8), ({ const Value t184716[] = {listed({Value(200.0), Value(70.0), Value(50.0)})}; call(f3_83047, undefined, t184716, uint32_t(1)); })}; invoke(t184714, NM(84), SITE(122083), t184715, uint32_t(5)); }); });
(void)({ const Value t184717 = P16_83046; ({ const Value t184718[] = {Value((x_83054 - 3.4)), Value((y_83055 - 0.25)), Value(2.0), Value(0.7), ({ const Value t184719[] = {listed({Value(236.0), Value(150.0), Value(50.0)})}; call(f3_83047, undefined, t184719, uint32_t(1)); })}; invoke(t184717, NM(84), SITE(122084), t184718, uint32_t(5)); }); });
(void)({ const Value t184720 = g_83053; set(get(K_83043, NM(167), SITE(122085)), NM(30), t184720, SITE(122086)); t184720; });
return undefined;
}
// onFloor 101906
Value w13725(const Call& c) { Globals& G = *now_; (void)c;     Value K_83476 = c[0]; Value X_83477 = c[1]; Value z_83478 = c[2]; Value o_83479 = c[3]; 
Value x_83480 = ({ const Value t185946 = K_83476; ({ const Value t185947[] = {X_83477, z_83478}; invoke(t185946, NM(328), SITE(122734), t185947, uint32_t(2)); }); }); double m3_83481 = ({ Value t185948 = get(K_83476, NM(208), SITE(122735)); (num(t185948) / num(add(z_83478, get(K_83476, NM(319), SITE(122736))))); }); Value y_83482 = ({ const Value t185949 = K_83476; ({ const Value t185950[] = {(less(z_83478, Value(52.0), 0) ? ({ const Value t185951 = get(K_83476, NM(157), SITE(122737)); ({ const Value t185952[] = {X_83477}; invoke(t185951, NM(42), SITE(122738), t185952, uint32_t(1)); }); }) : ({ const Value t185953 = get(K_83476, NM(79), SITE(122739)); ({ const Value t185954[] = {X_83477, z_83478}; invoke(t185953, NM(54), SITE(122740), t185954, uint32_t(2)); }); })), z_83478}; invoke(t185949, NM(329), SITE(122741), t185950, uint32_t(2)); }); }); Value f3_83483 = ({ const Value t185955[] = {K_83476}; call(G.near6_2529, undefined, t185955, uint32_t(1)); });
if ((less(x_83480, Value((num(get(get(K_83476, NM(84), SITE(122742)), NM(7), SITE(122743))) - 30.0)), 0) || less(x_83480, add(get(K_83476, NM(332), SITE(122744)), Value(30.0)), 1))) {
return undefined;
}
const Value t185956 = K_83476; needObject(t185956); Value c2_83485 = get(t185956, NM(167), SITE(122745));
(void)({ const Value t185957 = c2_83485; invoke(t185957, NM(35), SITE(122746), nullptr, uint32_t(0)); });
(void)f764(c2_83485, x_83480, y_83482, Value(m3_83481), ({ Obj* t185958 = object(4); copyInto(t185958, o_83479); t185958->put(NM(161), get(K_83476, NM(161), SITE(122747))); t185958->put(NM(323), Value(function(w13728, "tint", 1, {f3_83483}, 2))); t185958->put(NM(49), ({ const Value t185959 = K_83476; ({ const Value t185960[] = {get(K_83476, NM(49), SITE(122748)), Value(0.7)}; invoke(t185959, NM(268), SITE(122749), t185960, uint32_t(2)); }); })); Value{t185958}; }));
(void)({ const Value t185961 = c2_83485; invoke(t185961, NM(40), SITE(122750), nullptr, uint32_t(0)); });
return undefined;
}
// function 102115
Value w13756(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83621 = c.fn->held_()[0]; const Value q2_83622 = c.fn->held_()[1]; const Value C6_83625 = c.fn->held_()[2]; Box* e_83627 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_83629 = c[0]; Value d_83630 = c[1]; Value u_83631 = c[2]; 
return ({ const Value t186352 = K_83621; ({ const Value t186353[] = {TX(1260), X_83629, get(q2_83622, NM(146), SITE(122946)), made(SHAPE(1672), {d_83630, Value((num(u_83631) * 9.0)), element(C6_83625, ({ const Value t186354[] = {({ Value t186355 = get(q2_83622, NM(148), SITE(122947)); add(t186355, e_83627->v); }), Value(5.0)}; call(G.mod2_3315, undefined, t186354, uint32_t(2)); }))})}; invoke(t186352, NM(1090), SITE(122948), t186353, uint32_t(4)); }); });
}
// postbox 102469
Value w13795(const Call& c) { Globals& G = *now_; (void)c;     Value K_83904 = c[0]; Value q2_83905 = c[1]; Value T5_83906 = c[2]; 
Value P16_83907 = ({ const Value t187196[] = {K_83904, T5_83906}; call(G.at8_3407, undefined, t187196, uint32_t(2)); }); Value f3_83908 = ({ const Value t187197[] = {K_83904}; call(G.near6_2529, undefined, t187197, uint32_t(1)); }); Value old3_83909 = ({ const bool t187204 = less(({ const Value t187198 = T5_83906; ({ const Value t187199[] = {Value(1.0)}; invoke(t187198, NM(165), SITE(123452), t187199, uint32_t(1)); }); }), Value(0.4), 0); t187204 ? Value(t187204) : ({ const Value t187200 = listed({TX(1678), TX(207), TX(2381)}); ({ const Value t187201[] = {get(get(({ const Value t187202 = get(K_83904, NM(157), SITE(123453)); ({ const Value t187203[] = {get(q2_83905, NM(78), SITE(123454))}; invoke(t187202, NM(126), SITE(123455), t187203, uint32_t(1)); }); }), NM(129), SITE(123456)), NM(130), SITE(123457))}; invoke(t187200, NM(311), SITE(123458), t187201, uint32_t(1)); }); }); });
(void)({ const Value t187205 = T5_83906; ({ const Value t187206[] = {get(T5_83906, NM(7), SITE(123459)), get(T5_83906, NM(8), SITE(123460)), Value(0.4)}; invoke(t187205, NM(346), SITE(123461), t187206, uint32_t(3)); }); });
if (truthy(old3_83909)) {
{
(void)({ const Value t187207 = P16_83907; ({ const Value t187208[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.16), ({ const Value t187209[] = {listed({Value(70.0), Value(40.0), Value(38.0)})}; call(f3_83908, undefined, t187209, uint32_t(1)); })}; invoke(t187207, NM(84), SITE(123462), t187208, uint32_t(5)); }); });
(void)({ const Value t187210 = P16_83907; ({ const Value t187211[] = {Value((-0.2)), Value(0.16), Value(0.4), Value(1.0), ({ const Value t187212[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_83908, undefined, t187212, uint32_t(1)); })}; invoke(t187210, NM(84), SITE(123463), t187211, uint32_t(5)); }); });
(void)({ const Value t187213 = P16_83907; ({ const Value t187214[] = {listed({listed({Value((-0.27)), Value(1.14)}), listed({Value((-0.24)), Value(1.4), Value(0.0), Value(1.44)}), listed({Value(0.24), Value(1.4), Value(0.27), Value(1.14)})}), ({ const Value t187215[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_83908, undefined, t187215, uint32_t(1)); })}; invoke(t187213, NM(518), SITE(123464), t187214, uint32_t(2)); }); });
(void)({ const Value t187216 = P16_83907; ({ const Value t187217[] = {Value((-0.12)), Value(0.96), Value(0.24), Value(0.05), ({ const Value t187218[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_83908, undefined, t187218, uint32_t(1)); }), Value(false)}; invoke(t187216, NM(84), SITE(123465), t187217, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t187219 = P16_83907; ({ const Value t187220[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.6), ({ const Value t187221[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(f3_83908, undefined, t187221, uint32_t(1)); })}; invoke(t187219, NM(84), SITE(123466), t187220, uint32_t(5)); }); });
(void)({ const Value t187222 = P16_83907; ({ const Value t187223[] = {Value((-0.28)), Value(0.6), Value(0.56), Value(0.74), ({ const Value t187224[] = {listed({Value(214.0), Value(48.0), Value(42.0)})}; call(f3_83908, undefined, t187224, uint32_t(1)); })}; invoke(t187222, NM(84), SITE(123467), t187223, uint32_t(5)); }); });
(void)({ const Value t187225 = P16_83907; ({ const Value t187226[] = {Value((-0.2)), Value(1.12), Value(0.4), Value(0.06), ({ const Value t187227[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_83908, undefined, t187227, uint32_t(1)); }), Value(false)}; invoke(t187225, NM(84), SITE(123468), t187226, uint32_t(6)); }); });
}
}
(void)({ const Value t187228 = P16_83907; ({ const Value t187229[] = {listed({listed({listed({Value((-0.08)), Value(0.84)}), listed({Value(0.08), Value(0.84)})}), listed({listed({Value((-0.08)), Value(0.78)}), listed({Value(0.08), Value(0.78)})}), listed({listed({Value(0.0), Value(0.78)}), listed({Value(0.0), Value(0.68)})})}), ({ const Value t187230[] = {listed({Value(244.0), Value(240.0), Value(232.0)})}; call(f3_83908, undefined, t187230, uint32_t(1)); }), Value(1.0)}; invoke(t187228, NM(281), SITE(123469), t187229, uint32_t(3)); }); });
return undefined;
}
// resting 103390
Value w13879(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_3437;
}
// winds 105399
Value w14023(const Call& c) { Globals& G = *now_; (void)c;     Value b_84933 = c[0]; 
double turn6_84934 = (less(({ const Value t189392[] = {Value(double(i32(num(get(b_84933, NM(78), SITE(124825)))) | i32(0.0))), Value(5.0)}; call(G.hash_260, undefined, t189392, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return Value(function(w14024, "", 1, {Value(turn6_84934)}, 2));
}
// onEnd 106206
Value w14091(const Call& c) { (void)c;     Value l_85351 = c[0]; Value s2_85352 = c[1]; Value o_85353 = c[2]; Value y_85354 = c[3]; Value w_85355 = c[4]; Value h4_85356 = c[5]; Value c2_85357 = c[6]; Value t190055 = c[7]; if (t190055.undef()) t190055 = Value(0.05); Value z_85358 = t190055; 
return ({ const Value t190056 = l_85351; ({ const Value t190057[] = {made(SHAPE(2002), {s2_85352, o_85353, y_85354, w_85355, h4_85356, c2_85357, z_85358})}; invoke(t190056, NM(2), SITE(125182), t190057, uint32_t(1)); }); });
}
// near9 106563
Value w14115(const Call& c) { Globals& G = *now_; (void)c;     Value w_85458 = c[0]; Value X_85459 = c[1]; 
if (truthy(({ const bool t190164 = !equal(get(get(w_85458, NM(79), SITE(125224)), NM(50), SITE(125225)), TX(43)); t190164 ? Value(t190164) : get(w_85458, NM(131), SITE(125226)); }))) {
return G.NONE4_3623;
}
Value m3_85460 = ({ const Value t190165 = G.M4_3622; ({ const Value t190166[] = {w_85458}; invoke(t190165, NM(203), SITE(125227), t190166, uint32_t(1)); }); });
if (!truthy(m3_85460)) {
(void)({ const Value t190167 = G.M4_3622; ({ const Value t190168[] = {w_85458, (m3_85460 = construct(global(NM(428), SITE(125228)), nullptr, uint32_t(0)))}; invoke(t190167, NM(206), SITE(125229), t190168, uint32_t(2)); }); });
}
double k_85461 = std::floor((num(X_85459) / G.CELL11_3615));
Value l_85462 = ({ const Value t190169 = m3_85460; ({ const Value t190170[] = {Value(k_85461)}; invoke(t190169, NM(203), SITE(125230), t190170, uint32_t(1)); }); });
if (!truthy(l_85462)) {
{
if (less(get(m3_85460, NM(204), SITE(125231)), Value(400.0), 1)) {
(void)({ const Value t190171 = m3_85460; invoke(t190171, NM(205), SITE(125232), nullptr, uint32_t(0)); });
}
(void)({ const Value t190172 = m3_85460; ({ const Value t190173[] = {Value(k_85461), (l_85462 = ({ const Value t190174 = w_85458; ({ const Value t190175[] = {Value((({ double t190176 = (k_85461 * G.CELL11_3615); (t190176 - G.REACH5_3616); }) - 2.0)), Value((({ double t190177 = ((k_85461 + 1.0) * G.CELL11_3615); (t190177 + G.REACH5_3616); }) + 2.0)), TX(49)}; invoke(t190174, NM(75), SITE(125233), t190175, uint32_t(3)); }); }))}; invoke(t190172, NM(206), SITE(125234), t190173, uint32_t(2)); }); });
}
}
return l_85462;
}
// bare 106798
Value w14143(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines5_85626 = c[0]; Value X_85627 = c[1]; Value z_85628 = c[2]; 
for (Walk t190445(lines5_85626); t190445.next();) { Value l_85629 = t190445.now();
if ((({ double t190446 = std::fabs((num(X_85627) - num(get(l_85629, NM(78), SITE(125416))))); (t190446 < (num(get(l_85629, NM(376), SITE(125417))) - 60.0)); }) && less(z_85628, Value(((num(get(l_85629, NM(146), SITE(125418))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// box 107884
Value w14192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85889 = c[0]; Value X12_85890 = c[1]; Value d0_85891 = c[2]; Value d1_85892 = c[3]; Value y02_85893 = c[4]; Value y12_85894 = c[5]; Value c2_85895 = c[6]; 
(void)({ const Value t190714 = self; ({ const Value t190715[] = {X02_85889, d0_85891, d1_85892, y02_85893, y12_85894, ({ const Value t190716[] = {c2_85895, Value(0.74)}; call(G.dim8_3688, undefined, t190716, uint32_t(2)); })}; invoke(t190714, NM(123), SITE(125610), t190715, uint32_t(6)); }); });
(void)({ const Value t190717 = self; ({ const Value t190718[] = {X12_85890, d0_85891, d1_85892, y02_85893, y12_85894, ({ const Value t190719[] = {c2_85895, Value(0.82)}; call(G.dim8_3688, undefined, t190719, uint32_t(2)); })}; invoke(t190717, NM(123), SITE(125611), t190718, uint32_t(6)); }); });
(void)({ const Value t190720 = self; ({ const Value t190721[] = {X02_85889, X12_85890, y02_85893, y12_85894, d0_85891, ({ const Value t190722[] = {c2_85895, Value(0.92)}; call(G.dim8_3688, undefined, t190722, uint32_t(2)); })}; invoke(t190720, NM(372), SITE(125612), t190721, uint32_t(6)); }); });
(void)({ const Value t190723 = self; ({ const Value t190724[] = {X02_85889, X12_85890, d0_85891, d1_85892, y12_85894, y12_85894, ({ const Value t190725[] = {c2_85895, Value(1.06)}; call(G.dim8_3688, undefined, t190725, uint32_t(2)); })}; invoke(t190723, NM(450), SITE(125613), t190724, uint32_t(7)); }); });
return undefined;
}
// lorry 107985
Value w14205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85988 = c[0]; Value d_85989 = c[1]; Value c2_85990 = c[2]; Value t190852 = c[3]; if (t190852.undef()) t190852 = Value(6.0); Value people9_85991 = t190852; 
(void)({ const Value t190853 = self; ({ const Value t190854[] = {add(X_85988, Value(3.0)), d_85989}; invoke(t190853, NM(54), SITE(125687), t190854, uint32_t(2)); }); });
Value D10_85992 = add(d_85989, Value(2.2)); Value hue3_85993 = listed({listed({Value(196.0), Value(156.0), Value(70.0)}), listed({Value(212.0), Value(206.0), Value(190.0)}), listed({Value(70.0), Value(108.0), Value(128.0)})});
(void)({ const Value t190855 = self; ({ const Value t190856[] = {X_85988, add(X_85988, Value(5.0)), d_85989, D10_85992, Value(0.95), Value(1.15), get(G.C2_3689, NM(788), SITE(125688))}; invoke(t190855, NM(84), SITE(125689), t190856, uint32_t(7)); }); });
(void)({ const Value t190857 = self; ({ const Value t190858[] = {X_85988, add(X_85988, Value(5.0)), Value(1.15), Value(1.95), d_85989, c2_85990}; invoke(t190857, NM(372), SITE(125690), t190858, uint32_t(6)); }); });
(void)({ const Value t190859 = self; ({ const Value t190860[] = {X_85988, add(X_85988, Value(5.0)), Value(1.15), Value(1.95), D10_85992, ({ const Value t190861[] = {c2_85990, Value(0.7)}; call(G.dim8_3688, undefined, t190861, uint32_t(2)); })}; invoke(t190859, NM(372), SITE(125691), t190860, uint32_t(6)); }); });
(void)({ const Value t190862 = self; ({ const Value t190863[] = {X_85988, d_85989, D10_85992, Value(1.15), Value(1.95), ({ const Value t190864[] = {c2_85990, Value(0.8)}; call(G.dim8_3688, undefined, t190864, uint32_t(2)); })}; invoke(t190862, NM(123), SITE(125692), t190863, uint32_t(6)); }); });
{ double i_85994 = 0.0;
for (; (i_85994 < 5.0); (i_85994 = (i_85994 + 1.0))) {
{
(void)({ const Value t190866 = self; ({ const Value t190867[] = {({ Value t190868 = add(X_85988, Value(0.12)); add(t190868, Value(i_85994)); }), ({ Value t190869 = add(X_85988, Value(0.88)); add(t190869, Value(i_85994)); }), Value(1.28), Value(1.8), Value((num(d_85989) - 0.012)), element(hue3_85993, Jmod(i_85994, 3.0))}; invoke(t190866, NM(372), SITE(125693), t190867, uint32_t(6)); }); });
(void)({ const Value t190870 = self; ({ const Value t190871[] = {({ Value t190872 = add(X_85988, Value(0.5)); add(t190872, Value(i_85994)); }), Value(1.54), Value(0.18), Value((num(d_85989) - 0.02)), (truthy(double(i32(i_85994) & i32(1.0))) ? c2_85990 : ({ const Value t190873[] = {c2_85990, Value(1.25)}; call(G.dim8_3688, undefined, t190873, uint32_t(2)); }))}; invoke(t190870, NM(267), SITE(125694), t190871, uint32_t(5)); }); });
}
} }
(void)({ const Value t190874 = self; ({ const Value t190875[] = {add(X_85988, Value(5.15)), add(X_85988, Value(6.9)), d_85989, D10_85992, Value(0.6), Value(2.5), ({ const Value t190876[] = {c2_85990, Value(1.04)}; call(G.dim8_3688, undefined, t190876, uint32_t(2)); })}; invoke(t190874, NM(84), SITE(125695), t190875, uint32_t(7)); }); });
(void)({ const Value t190877 = self; ({ const Value t190878[] = {add(X_85988, Value(5.5)), add(X_85988, Value(6.5)), Value(1.55), Value(2.2), Value((num(d_85989) - 0.015)), get(G.C2_3689, NM(301), SITE(125696))}; invoke(t190877, NM(372), SITE(125697), t190878, uint32_t(6)); }); });
(void)({ const Value t190879 = self; ({ const Value t190880[] = {add(X_85988, Value(5.15)), add(X_85988, Value(6.9)), Value(2.5), Value(2.85), Value((num(d_85989) - 0.1)), element(hue3_85993, 0.0)}; invoke(t190879, NM(372), SITE(125698), t190880, uint32_t(6)); }); });
{ double i_85995 = 0.0;
for (; (i_85995 < 6.0); (i_85995 = (i_85995 + 1.0))) {
(void)({ const Value t190882 = self; ({ const Value t190883[] = {({ Value t190884 = add(X_85988, Value(5.3)); add(t190884, Value((i_85995 * 0.29))); }), Value(2.67), Value(0.09), Value((num(d_85989) - 0.12)), (truthy(double(i32(i_85995) & i32(1.0))) ? listed({Value(166.0), Value(60.0), Value(48.0)}) : get(G.C2_3689, NM(363), SITE(125699)))}; invoke(t190882, NM(267), SITE(125700), t190883, uint32_t(5)); }); });
} }
(void)({ const Value t190885 = self; ({ const Value t190886[] = {add(X_85988, Value(6.9)), add(d_85989, Value(0.1)), Value((num(D10_85992) - 0.1)), Value(1.5), Value(2.3), get(G.C2_3689, NM(301), SITE(125701))}; invoke(t190885, NM(123), SITE(125702), t190886, uint32_t(6)); }); });
(void)({ const Value t190887 = self; ({ const Value t190888[] = {listed({add(X_85988, Value(1.1)), add(X_85988, Value(5.9))}), Value((num(d_85989) - 0.03)), Value(0.5)}; invoke(t190887, NM(1473), SITE(125703), t190888, uint32_t(3)); }); });
{ double i_85996 = 0.0;
for (; less(Value(i_85996), people9_85991, 0); (i_85996 = (i_85996 + 1.0))) {
(void)({ const Value t190890 = self; ({ const Value t190891[] = {({ Value t190892 = add(X_85988, Value(0.35)); add(t190892, Value((Jmod(i_85996, 6.0) * 0.82))); }), ({ Value t190893 = add(d_85989, Value(0.45)); add(t190893, Value(((i_85996 > 5.0) ? 0.7 : 0.0))); }), Value(1.3)}; invoke(t190890, NM(1694), SITE(125704), t190891, uint32_t(3)); }); });
} }
return undefined;
}
// container 108516
Value w14253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86384 = c[0]; Value d_86385 = c[1]; Value y_86386 = c[2]; Value c2_86387 = c[3]; Value t191731 = c[4]; if (t191731.undef()) t191731 = Value(12.2); Value long4_86388 = t191731; 
(void)({ const Value t191732 = self; ({ const Value t191733[] = {X_86384, add(X_86384, long4_86388), d_86385, add(d_86385, Value(2.44)), y_86386, add(y_86386, Value(2.59)), c2_86387}; invoke(t191732, NM(84), SITE(126093), t191733, uint32_t(7)); }); });
double m3_86389 = Jround((num(long4_86388) / 0.6));
{ double i_86390 = 0.0;
for (; (i_86390 < m3_86389); (i_86390 = (i_86390 + 1.0))) {
(void)({ const Value t191735 = self; ({ const Value t191736[] = {add(X_86384, Value((((i_86390 + 0.3) * num(long4_86388)) / m3_86389))), add(X_86384, Value((((i_86390 + 0.62) * num(long4_86388)) / m3_86389))), add(y_86386, Value(0.18)), add(y_86386, Value(2.42)), Value((num(d_86385) - 0.015)), ({ const Value t191737[] = {c2_86387, Value(0.8)}; call(G.dim8_3688, undefined, t191737, uint32_t(2)); })}; invoke(t191735, NM(372), SITE(126094), t191736, uint32_t(6)); }); });
} }
(void)({ const Value t191738 = self; ({ const Value t191739[] = {X_86384, add(X_86384, long4_86388), y_86386, add(y_86386, Value(0.13)), Value((num(d_86385) - 0.02)), ({ const Value t191740[] = {c2_86387, Value(0.7)}; call(G.dim8_3688, undefined, t191740, uint32_t(2)); })}; invoke(t191738, NM(372), SITE(126095), t191739, uint32_t(6)); }); });
(void)({ const Value t191741 = self; ({ const Value t191742[] = {X_86384, add(X_86384, long4_86388), add(y_86386, Value(2.46)), add(y_86386, Value(2.59)), Value((num(d_86385) - 0.02)), ({ const Value t191743[] = {c2_86387, Value(1.02)}; call(G.dim8_3688, undefined, t191743, uint32_t(2)); })}; invoke(t191741, NM(372), SITE(126096), t191742, uint32_t(6)); }); });
return undefined;
}
// plastic 108607
Value w14263(const Call& c) { Globals& G = *now_; (void)c;     Value K_86459 = c[0]; Value a2_86460 = c[1]; Value b_86461 = c[2]; 
{ double X_86462 = (std::ceil((num(a2_86460) / 2.0)) * 2.0);
for (; less(Value(X_86462), b_86461, 0); (void)(X_86462 = (X_86462 + 2.0))) {
{
Value c2_86463 = (truthy(double(i32(Jround((X_86462 / 2.0))) & i32(1.0))) ? listed({Value(164.0), Value(74.0), Value(60.0)}) : listed({Value(198.0), Value(196.0), Value(188.0)}));
(void)({ const Value t191869 = K_86459; ({ const Value t191870[] = {listed({listed({Value((X_86462 + 0.03)), Value(0.0), Value(0.0)}), listed({Value((X_86462 + 1.97)), Value(0.0), Value(0.0)}), listed({Value((X_86462 + 1.9)), Value(0.92), Value(0.16)}), listed({Value((X_86462 + 0.1)), Value(0.92), Value(0.16)})}), ({ const Value t191871[] = {c2_86463, Value(0.92)}; call(G.dim8_3688, undefined, t191871, uint32_t(2)); })}; invoke(t191869, NM(804), SITE(126149), t191870, uint32_t(2)); }); });
(void)({ const Value t191872 = K_86459; ({ const Value t191873[] = {Value((X_86462 + 0.35)), Value((X_86462 + 1.65)), Value(0.3), Value(0.52), Value(0.03), ({ const Value t191874[] = {c2_86463, Value(0.78)}; call(G.dim8_3688, undefined, t191874, uint32_t(2)); })}; invoke(t191872, NM(372), SITE(126150), t191873, uint32_t(6)); }); });
(void)({ const Value t191875 = K_86459; ({ const Value t191876[] = {Value((X_86462 + 0.1)), Value((X_86462 + 1.9)), Value(0.16), Value(0.36), Value(0.92), Value(0.92), ({ const Value t191877[] = {c2_86463, Value(1.06)}; call(G.dim8_3688, undefined, t191877, uint32_t(2)); })}; invoke(t191875, NM(450), SITE(126151), t191876, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 110735
Value w14379(const Call& c) { (void)c;     const Value t193582 = listOf(c[0]); Value a2_87054 = element(t193582, 0.0); Value b_87055 = element(t193582, 1.0); Value c2_87056 = element(t193582, 2.0); Value d_87057 = element(t193582, 3.0); 
return listed({a2_87054, b_87055, c2_87056, d_87057, b_87055});
}
// backsOf 110747
Value w14387(const Call& c) { Globals& G = *now_; (void)c;     Value land2_87065 = c[0]; Value R5_87066 = c[1]; 
return ({ const Value t193598 = ({ Value t193594; t193594 = ({ const Value t193595 = G.LANDS4_3771; const Value t193596 = element(t193595, get(land2_87065, NM(50), SITE(127063))); if (t193596.none()) goto L193593; ({ const Value t193597[] = {R5_87066}; call(t193596, t193595, t193597, uint32_t(1)); }); }); L193593: t193594; }); truthy(t193598) ? t193598 : Value(array()); });
}
// one9 112123
Value f14670(Value c3_88509, double n4_88510, Value d_88503) { Globals& G = *now_; 
(void)({ Value t195855 = get(c3_88509, NM(1537), SITE(128654)); ({ const Value t195854 = get(d_88503, NM(927), SITE(128653)); set(t195855, NM(29), t195854, SITE(128655)); t195854; }); });
(void)({ Value t195857 = get(c3_88509, NM(1537), SITE(128657)); ({ const Value t195856 = get(d_88503, NM(227), SITE(128656)); set(t195857, NM(42), t195856, SITE(128658)); t195856; }); });
(void)({ const Value t195858 = c3_88509; ({ const Value t195859[] = {get(d_88503, NM(730), SITE(128659)), Value(0.0), Value(0.0), Value((-num(get(d_88503, NM(730), SITE(128660))))), Value(({ double t195860 = (-num(element(get(d_88503, NM(84), SITE(128661)), 0.0))); (t195860 * num(get(d_88503, NM(730), SITE(128662)))); })), Value(({ Value t195861 = element(get(d_88503, NM(84), SITE(128663)), 3.0); (num(t195861) * num(get(d_88503, NM(730), SITE(128664)))); }))}; invoke(t195858, NM(572), SITE(128665), t195859, uint32_t(6)); }); });
{ try {
(void)({ const Value t195863 = d_88503; ({ const Value t195864[] = {({ const Value t195865[] = {c3_88509, Value(n4_88510), Value((1.0 / num(get(d_88503, NM(730), SITE(128666)))))}; construct(G.Brush_2991, t195865, uint32_t(3)); })}; invoke(t195863, NM(302), SITE(128667), t195864, uint32_t(1)); }); });
}
 catch (Thrown& t195862) { (void)t195862; 
} }
return undefined;
}
// inside8 112284
Value w14703(const Call& c) { (void)c;     Value p_88697 = c[0]; Value x_88698 = c[1]; Value y_88699 = c[2]; 
bool q2_88700 = false;
{ double i_88701 = 0.0; double j_88702 = (num(lengthOf(p_88697, SITE(128821))) - 1.0);
for (; ({ double t196044 = i_88701; less(Value(t196044), lengthOf(p_88697, SITE(128822)), 0); }); (void)(j_88702 = ({ const double t196042 = i_88701; i_88701 = (t196042 + 1.0); t196042; }))) {
if ((({ bool t196045 = less(element(element(p_88697, i_88701), 1.0), y_88699, 1); !(t196045 == less(element(element(p_88697, j_88702), 1.0), y_88699, 1)); }) && less(x_88698, ({ double t196050 = ({ double t196049 = ({ double t196047 = ({ Value t196046 = element(element(p_88697, j_88702), 0.0); (num(t196046) - num(element(element(p_88697, i_88701), 0.0))); }); (t196047 * (num(y_88699) - num(element(element(p_88697, i_88701), 1.0)))); }); (t196049 / ({ Value t196048 = element(element(p_88697, j_88702), 1.0); (num(t196048) - num(element(element(p_88697, i_88701), 1.0))); })); }); add(Value(t196050), element(element(p_88697, i_88701), 0.0)); }), 0))) {
(void)(q2_88700 = !q2_88700);
}
} }
return Value(q2_88700);
}
// between3 113957
Value w14786(const Call& c) { Globals& G = *now_; (void)c;     Value a2_88892 = c[0]; Value b_88893 = c[1]; 
return add(a2_88892, Value(({ double t196399 = (num(b_88893) - num(a2_88892)); (t196399 * num(call(G.rnd2_3873, undefined, nullptr, uint32_t(0)))); })));
}
// one5 114425
Value w14803(const Call& c) { (void)c;     Value k_89011 = c[0]; Value wait_89012 = c[1]; Value v_89013 = c[2]; Value t196725 = c[3]; if (t196725.undef()) t196725 = Value(object()); Value o_89014 = t196725; 
return ({ Obj* t196726 = object(4); t196726->put(NM(87), k_89011); t196726->put(NM(1004), wait_89012); t196726->put(NM(194), v_89013); copyInto(t196726, o_89014); Value{t196726}; });
}
// toFro3 115779
Value w14857(const Call& c) { (void)c;     Value X_89175 = c[0]; 
double m3_89176 = Jmod((Jmod(num(X_89175), 8000.0) + 8000.0), 8000.0);
return Value(((m3_89176 > 4000.0) ? (8000.0 - m3_89176) : m3_89176));
}
// x 116525
Value w14964(const Call& c) { Globals& G = *now_; (void)c;     Value e_89829 = c[0]; 
return ({ const Value t198779[] = {get(e_89829, NM(78), SITE(130990))}; call(G.toFro3_4005, undefined, t198779, uint32_t(1)); });
}
// function 116775
Value w15015(const Call& c) { (void)c;     Value i_90015 = c[0]; 
return Value(equal(get(i_90015, NM(57), SITE(131141)), TX(83)));
}
// below 116888
Value w15032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_90086 = c[0]; Value o_90087 = c[1]; 
Value e_90088 = (less(o_90087, Value(0.0), 0) ? get(p_90086, NM(1700), SITE(131288)) : get(p_90086, NM(1701), SITE(131289))); double q2_90089 = std::fabs(num(o_90087));
if (truthy(({ const Value t199057 = ({ const Value t199055 = ({ const Value t199053 = ({ const Value t199052 = get(self, NM(356), SITE(131290)); truthy(t199052) ? t199052 : Value(less(Value(q2_90089), e_90088, 2)); }); truthy(t199053) ? t199053 : get(p_90086, NM(1712), SITE(131291)); }); truthy(t199055) ? t199055 : Value(({ Value t199054 = get(p_90086, NM(78), SITE(131292)); equal(t199054, ({ 0.0; undefined; })); })); }); truthy(t199057) ? t199057 : ({ const Value t199056[] = {get(self, NM(4), SITE(131293)), get(p_90086, NM(78), SITE(131294))}; call(G.at9_3552, undefined, t199056, uint32_t(2)); }); }))) {
return Value(0.0);
}
return ({ const Value t199058[] = {Value(({ Value t199061 = ({ const Value t199059 = self; ({ const Value t199060[] = {p_90086, Value((less(o_90087, Value(0.0), 0) ? (-1.0) : 1.0)), Value(q2_90089), get(p_90086, NM(78), SITE(131295))}; invoke(t199059, NM(1206), SITE(131296), t199060, uint32_t(4)); }); }); (num(t199061) - num(get(p_90086, NM(227), SITE(131297)))); })), Value((-14.0)), Value(0.0)}; call(G.clamp4_256, undefined, t199058, uint32_t(3)); });
}
// C6 117018
Value w15059(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols3_90244 = c.fn->held_()[0]; const Value out10_90238 = c.fn->held_()[1];  Value X_90250 = c[0]; 
Value p_90251 = ({ const Value t199475 = cols3_90244; ({ const Value t199476[] = {X_90250}; invoke(t199475, NM(203), SITE(131568), t199476, uint32_t(1)); }); });
if (!truthy(p_90251)) {
(void)({ const Value t199477 = cols3_90244; ({ const Value t199478[] = {X_90250, (p_90251 = ({ const Value t199479 = self; ({ const Value t199480[] = {X_90250, out10_90238}; invoke(t199479, NM(200), SITE(131569), t199480, uint32_t(2)); }); }))}; invoke(t199477, NM(206), SITE(131570), t199478, uint32_t(2)); }); });
}
return p_90251;
}
// at15 117701
Value w15153(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value n3_90873 = c.fn->held_()[0]; const Value c2_90870 = c.fn->held_()[1]; const Value p_90867 = c.fn->held_()[2]; const Value l0_90874 = c.fn->held_()[3]; const Value q2_90871 = c.fn->held_()[4]; const Value flip4_90869 = c.fn->held_()[5]; const Value out10_90866 = c.fn->held_()[6]; const Value i_90865 = c.fn->held_()[7]; const Value ground5_90868 = c.fn->held_()[8]; const Value w_90872 = c.fn->held_()[9];  Value e_90879 = c[0]; 
double u_90880 = (num(e_90879) / num(n3_90873)); Value x_90881 = ({ const Value t200716[] = {get(c2_90870, NM(260), SITE(133011)), get(c2_90870, NM(261), SITE(133012)), Value(u_90880)}; call(G.mix3_257, undefined, t200716, uint32_t(3)); }); Value X_90882 = ({ Value t200718 = get(p_90867, NM(7), SITE(133013)); add(t200718, Value(({ Value t200717 = get(p_90867, NM(167), SITE(133014)); (num(t200717) * num(add(l0_90874, x_90881))); }))); }); Value Z6_90883 = ({ Value t200720 = get(p_90867, NM(146), SITE(133015)); add(t200720, Value(({ Value t200719 = get(p_90867, NM(153), SITE(133016)); (num(t200719) * num(add(l0_90874, x_90881))); }))); }); Value s2_90884 = ({ Value t200722 = get(q2_90871, NM(78), SITE(133017)); add(t200722, (truthy(flip4_90869) ? Value((num(({ Value t200721 = get(c2_90870, NM(260), SITE(133018)); add(t200721, get(c2_90870, NM(261), SITE(133019))); })) - num(x_90881))) : x_90881)); });
return listed({X_90882, add(Value(({ double t200732 = ({ Value t200725 = ({ const Value t200723 = self; ({ const Value t200724[] = {out10_90866, X_90882, Z6_90883, get(i_90865, NM(122), SITE(133020))}; invoke(t200723, NM(455), SITE(133021), t200724, uint32_t(4)); }); }); (num(t200725) - num(get(out10_90866, NM(8), SITE(133022)))); }); (t200732 - num((truthy(get(i_90865, NM(577), SITE(133031))) ? add(ground5_90868, Value((equal(get(i_90865, NM(57), SITE(133025)), TX(4273)) ? 0.25 : (truthy(({ const Value t200726 = G.SEATED_3994; ({ const Value t200727[] = {get(q2_90871, NM(65), SITE(133023))}; invoke(t200726, NM(58), SITE(133024), t200727, uint32_t(1)); }); })) ? (-0.06) : 0.15)))) : (less(get(q2_90871, NM(146), SITE(133030)), Value(53.0), 0) ? ({ const Value t200728 = w_90872; ({ const Value t200729[] = {s2_90884}; invoke(t200728, NM(42), SITE(133026), t200729, uint32_t(1)); }); }) : ({ const Value t200730 = get(self, NM(3177), SITE(133027)); ({ const Value t200731[] = {s2_90884, get(q2_90871, NM(146), SITE(133028))}; invoke(t200730, NM(54), SITE(133029), t200731, uint32_t(2)); }); }))))); })), ground5_90868), Z6_90883, Value((truthy(flip4_90869) ? (1.0 - u_90880) : u_90880))});
}
// function 118501
Value w15248(const Call& c) { (void)c;     Value n3_91463 = c[0]; 
return Value(Jround((num(n3_91463) * 0.92)));
}
// shell2 119815
Value w15290(const Call& c) { Globals& G = *now_; (void)c;     Value s2_91634 = c[0]; 
Value d_91635 = ({ const Value t202326 = G.shells_4048; ({ const Value t202327[] = {s2_91634}; invoke(t202326, NM(203), SITE(134440), t202327, uint32_t(1)); }); });
if (!truthy(d_91635)) {
(void)({ const Value t202328 = G.shells_4048; ({ const Value t202329[] = {s2_91634, (d_91635 = add(add(TX(278), ({ const Value t202338 = ({ const Value t202336 = ({ Arr* t202330 = array(2); spread(t202330, s2_91634); spread(t202330, ({ const Value t202334 = ({ const Value t202333 = ({ const Value t202331 = s2_91634; ({ const Value t202332[] = {Value(0.0), (truthy(element(element(s2_91634, (num(lengthOf(s2_91634, SITE(134441))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t202331, NM(237), SITE(134442), t202332, uint32_t(2)); }); }); invoke(t202333, NM(228), SITE(134443), nullptr, uint32_t(0)); }); ({ const Value t202335[] = {Value(function(w15291, "", 1, {}, 2))}; invoke(t202334, NM(16), SITE(134444), t202335, uint32_t(1)); }); })); Value{t202330}; }); ({ const Value t202337[] = {Value(function(w15292, "", 1, {}, 2))}; invoke(t202336, NM(16), SITE(134445), t202337, uint32_t(1)); }); }); ({ const Value t202339[] = {TX(259)}; invoke(t202338, NM(17), SITE(134446), t202339, uint32_t(1)); }); })), TX(280)))}; invoke(t202328, NM(206), SITE(134447), t202329, uint32_t(2)); }); });
}
return d_91635;
}
// nose 120995
Value w15377(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91866 = c[0]; 
Value o_91867 = ({ const Value t203392[] = {Value(181.0), Value(73.0), Value(236.0), Value(67.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_4046, undefined, t203392, uint32_t(7)); });
(void)({ const Value t203393 = P16_91866; ({ const Value t203394[] = {o_91867, Value(181.0), Value(240.0), listed({listed({Value(0.0), TX(373)}), listed({Value(0.25), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t203393, NM(271), SITE(134766), t203394, uint32_t(4)); }); });
(void)({ const Value t203395 = P16_91866; ({ const Value t203396[] = {({ const Value t203397[] = {Value((-72.0)), Value(200.0), Value(72.0), Value(210.0)}; call(G.bx2_4044, undefined, t203397, uint32_t(4)); }), TX(2649), Value(0.8)}; invoke(t203395, NM(208), SITE(134767), t203396, uint32_t(3)); }); });
(void)({ const Value t203398 = P16_91866; ({ const Value t203399[] = {({ const Value t203400[] = {Value((-73.0)), Value(174.0), Value(73.0), Value(181.0), Value(2.0)}; call(G.bx2_4044, undefined, t203400, uint32_t(5)); }), TX(260), Value(0.5)}; invoke(t203398, NM(208), SITE(134768), t203399, uint32_t(3)); }); });
(void)({ const Value t203401[] = {P16_91866, ({ const Value t203402[] = {Value((-26.0)), Value(212.0), Value(26.0), Value(228.0), Value(5.0)}; call(G.bx2_4044, undefined, t203402, uint32_t(5)); }), Value(212.0), Value(228.0), Value(1.6)}; call(G.one6_4087, undefined, t203401, uint32_t(5)); });
(void)f4931(P16_91866, listed({Value(116.0), Value(65.0), Value(170.0), Value(60.0), Value(7.0), Value((-1.0)), Value(1.0)}), undefined);
(void)({ const Value t203403 = P16_91866; ({ const Value t203404[] = {({ const Value t203405[] = {Value(90.0), Value(56.0), Value(114.0), Value(64.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_4046, undefined, t203405, uint32_t(7)); }), Value(90.0), Value(114.0), listed({listed({Value(0.0), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.4)})})}; invoke(t203403, NM(271), SITE(134769), t203404, uint32_t(4)); }); });
(void)f4913(P16_91866, ({ const Value t203406[] = {listed({Value(46.0), Value(72.0), Value(3.0)}), listed({Value(68.0), Value(72.0), Value(3.0)}), listed({Value(70.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_4043, undefined, t203406, uint32_t(4)); }), Value(72.0), Value(86.0), Value(57.0), Value(79.0), 5.0, undefined);
(void)({ const Value t203407 = P16_91866; ({ const Value t203408[] = {TX(1954), ({ const Value t203409[] = {Value(62.0), Value(55.0), Value(71.0), Value(60.0), Value(1.4)}; call(G.bx2_4044, undefined, t203409, uint32_t(5)); })}; invoke(t203407, NM(292), SITE(134770), t203408, uint32_t(2)); }); });
(void)({ const Value t203410[] = {P16_91866, ({ const Value t203411[] = {Value(74.0), Value(34.0), Value(82.0), Value(36.0), Value(2.0)}; call(G.pan2_4046, undefined, t203411, uint32_t(5)); }), Value(74.0), Value(82.0)}; call(G.hole2_4069, undefined, t203410, uint32_t(4)); });
(void)({ const Value t203412[] = {P16_91866, Value(34.0), Value(53.0), TX(2620), Value(73.0), Value(64.0)}; call(G.bump2_7278, undefined, t203412, uint32_t(6)); });
(void)({ const Value t203413 = P16_91866; ({ const Value t203414[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t203413, NM(635), SITE(134771), t203414, uint32_t(4)); }); });
(void)({ const Value t203415 = P16_91866; ({ const Value t203416[] = {({ const Value t203417[] = {Value((-15.8)), Value(52.4), Value(15.8), Value(67.6), Value(1.0)}; call(G.bx2_4044, undefined, t203417, uint32_t(5)); }), G.KEI_4063}; invoke(t203415, NM(208), SITE(134772), t203416, uint32_t(2)); }); });
return undefined;
}
// nose 121158
Value w15386(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91887 = c[0]; 
Value v_91888 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f4931(P16_91887, v_91888, made(SHAPE(702), {Value(0.0), Value(2.4)}));
(void)({ const Value t203626[] = {P16_91887, ({ Arr* t203627 = array(1); spread(t203627, v_91888); const Value t203627r = call(G.pan2_4046, undefined, t203627->a, uint32_t(t203627->n)); keep(t203627); t203627r; }), Value(function(w15387, "", 0, {P16_91887}, 2))}; call(G.inside9_4051, undefined, t203626, uint32_t(3)); });
(void)({ const Value t203628[] = {P16_91887, Value(136.0), Value(112.0)}; call(G.wipe2_4061, undefined, t203628, uint32_t(3)); });
(void)({ Value t203630 = ({ const Value t203629[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_4043, undefined, t203629, uint32_t(4)); }); f4913(P16_91887, t203630, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t203631 = P16_91887; ({ const Value t203632[] = {({ const Value t203633[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov2_4045, undefined, t203633, uint32_t(3)); }), Value(0.8), TX(2636), Value(0.7)}; invoke(t203631, NM(574), SITE(134833), t203632, uint32_t(4)); }); });
(void)({ const Value t203634 = P16_91887; ({ const Value t203635[] = {TX(1954), ({ const Value t203636[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_4043, undefined, t203636, uint32_t(4)); })}; invoke(t203634, NM(292), SITE(134834), t203635, uint32_t(2)); }); });
(void)({ const Value t203637[] = {P16_91887, ({ const Value t203638[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan2_4046, undefined, t203638, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole2_4069, undefined, t203637, uint32_t(4)); });
(void)({ const Value t203639[] = {P16_91887, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_4068, undefined, t203639, uint32_t(6)); });
(void)({ const Value t203640[] = {P16_91887, Value(42.0), Value(70.0), TX(404), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_7278, undefined, t203640, uint32_t(7)); });
(void)({ const Value t203641[] = {P16_91887, Value(57.0), TX(2614)}; call(G.plate5_7279, undefined, t203641, uint32_t(3)); });
(void)({ const Value t203642 = P16_91887; ({ const Value t203643[] = {({ const Value t203644[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov2_4045, undefined, t203644, uint32_t(4)); }), TX(260)}; invoke(t203642, NM(135), SITE(134835), t203643, uint32_t(2)); }); });
(void)f4923(P16_91887, 88.0, 57.0, 4.6);
(void)({ const Value t203645 = P16_91887; ({ const Value t203646[] = {({ const Value t203647[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx2_4044, undefined, t203647, uint32_t(5)); }), TX(382)}; invoke(t203645, NM(135), SITE(134836), t203646, uint32_t(2)); }); });
return undefined;
}
// function 121691
Value w15432(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_91975 = c.fn->held_()[0];   
(void)({ const Value t204304 = P16_91975; ({ const Value t204305[] = {({ const Value t204306[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx2_4044, undefined, t204306, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t204304, NM(208), SITE(135027), t204305, uint32_t(2)); }); });
(void)({ const Value t204307 = P16_91975; ({ const Value t204308[] = {({ const Value t204309[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx2_4044, undefined, t204309, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.3), TX(260), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t204307, NM(271), SITE(135028), t204308, uint32_t(4)); }); });
return undefined;
}
// back 122126
Value w15464(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92047 = c[0]; 
(void)f4941(P16_92047, MISSING);
(void)({ const Value t204658 = P16_92047; ({ const Value t204659[] = {({ const Value t204660[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx2_4044, undefined, t204660, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t204658, NM(208), SITE(135121), t204659, uint32_t(2)); }); });
(void)({ const Value t204661 = P16_92047; ({ const Value t204662[] = {({ const Value t204663[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx2_4044, undefined, t204663, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t204661, NM(208), SITE(135122), t204662, uint32_t(2)); }); });
(void)({ const Value t204664 = P16_92047; ({ const Value t204665[] = {({ const Value t204666[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx2_4044, undefined, t204666, uint32_t(5)); }), TX(2620)}; invoke(t204664, NM(135), SITE(135123), t204665, uint32_t(2)); }); });
(void)f4934(P16_92047, 132.0, undefined);
(void)({ const Value t204667[] = {P16_92047, Value(116.0), Value(126.0)}; call(G.tops_4123, undefined, t204667, uint32_t(3)); });
return undefined;
}
// nose 122836
Value w15507(const Call& c) { (void)c; Value self = c.self;    Value P16_92175 = c[0]; 
(void)({ Value t205269 = get(self, NM(78), SITE(135318)); f4935(P16_92175, t205269, get(self, NM(2592), SITE(135319))); });
return undefined;
}
// back 123863
Value w15581(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92390 = c[0]; 
(void)({ const Value t206638 = P16_92390; ({ const Value t206639[] = {({ const Value t206640[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx2_4044, undefined, t206640, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t206638, NM(208), SITE(135826), t206639, uint32_t(2)); }); });
(void)({ const Value t206641 = P16_92390; ({ const Value t206642[] = {({ const Value t206643[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx2_4044, undefined, t206643, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(260), Value(0.0)})})}; invoke(t206641, NM(271), SITE(135827), t206642, uint32_t(4)); }); });
(void)({ const Value t206644 = P16_92390; ({ const Value t206645[] = {({ const Value t206646[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx2_4044, undefined, t206646, uint32_t(4)); }), TX(2619)}; invoke(t206644, NM(208), SITE(135828), t206645, uint32_t(2)); }); });
(void)({ const Value t206647 = P16_92390; ({ const Value t206648[] = {({ const Value t206649[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx2_4044, undefined, t206649, uint32_t(5)); }), TX(380)}; invoke(t206647, NM(135), SITE(135829), t206648, uint32_t(2)); }); });
(void)({ const Value t206650 = P16_92390; ({ const Value t206651[] = {({ const Value t206652[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx2_4044, undefined, t206652, uint32_t(4)); }), TX(2649), Value(0.9)}; invoke(t206650, NM(135), SITE(135830), t206651, uint32_t(3)); }); });
(void)({ const Value t206653[] = {P16_92390, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(9315), Value(true), Value(1.8), TX(380)}; call(G.lam_7275, undefined, t206653, uint32_t(6)); });
Value st4_92391 = ({ const Value t206654[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx2_4044, undefined, t206654, uint32_t(5)); });
(void)({ const Value t206655 = P16_92390; ({ const Value t206656[] = {st4_92391, TX(2636)}; invoke(t206655, NM(208), SITE(135831), t206656, uint32_t(2)); }); });
(void)({ const Value t206657 = P16_92390; ({ const Value t206658[] = {st4_92391, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t206657, NM(271), SITE(135832), t206658, uint32_t(4)); }); });
{ double x_92392 = 6.0;
for (; (x_92392 < 50.0); (void)(x_92392 = (x_92392 + 8.0))) {
(void)({ const Value t206660 = P16_92390; ({ const Value t206661[] = {glue({TX(278), Value(x_92392), TX(9316), Value(x_92392), TX(9317)}), Value(0.8), TX(260), Value(0.5)}; invoke(t206660, NM(574), SITE(135833), t206661, uint32_t(4)); }); });
} }
(void)({ const Value t206662 = P16_92390; ({ const Value t206663[] = {TX(9318), Value(2.6), TX(2636), Value(1.0)}; invoke(t206662, NM(574), SITE(135834), t206663, uint32_t(4)); }); });
(void)({ const Value t206664 = P16_92390; ({ const Value t206665[] = {({ const Value t206666[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx2_4044, undefined, t206666, uint32_t(5)); }), TX(2636)}; invoke(t206664, NM(208), SITE(135835), t206665, uint32_t(2)); }); });
(void)({ const Value t206667 = P16_92390; ({ const Value t206668[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t206667, NM(635), SITE(135836), t206668, uint32_t(4)); }); });
(void)({ const Value t206669 = P16_92390; ({ const Value t206670[] = {TX(9319), Value(2.6), TX(380), Value(1.0)}; invoke(t206669, NM(574), SITE(135837), t206670, uint32_t(4)); }); });
(void)({ const Value t206671 = P16_92390; ({ const Value t206672[] = {TX(9320), Value(0.7), TX(260), Value(0.5)}; invoke(t206671, NM(574), SITE(135838), t206672, uint32_t(4)); }); });
(void)({ const Value t206673[] = {P16_92390, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe2_4059, undefined, t206673, uint32_t(4)); });
return undefined;
}
// back 124087
Value w15597(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92429 = c[0]; 
(void)f4960(P16_92429);
(void)({ const Value t206886[] = {P16_92429, TX(47), ({ const Value t206887[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx2_4044, undefined, t206887, uint32_t(5)); })}; call(G.strip2_4163, undefined, t206886, uint32_t(3)); });
(void)({ const Value t206888[] = {P16_92429, TX(1954), ({ const Value t206889[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx2_4044, undefined, t206889, uint32_t(5)); })}; call(G.strip2_4163, undefined, t206888, uint32_t(3)); });
(void)({ const Value t206890 = P16_92429; ({ const Value t206891[] = {TX(379), ({ const Value t206892[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx2_4044, undefined, t206892, uint32_t(5)); })}; invoke(t206890, NM(292), SITE(135911), t206891, uint32_t(2)); }); });
return undefined;
}
// rear 125792
Value w15706(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92827 = c[0]; 
(void)({ const Value t209703 = P16_92827; ({ const Value t209704[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t209703, NM(723), SITE(136835), t209704, uint32_t(3)); }); });
(void)({ const Value t209705 = P16_92827; ({ const Value t209706[] = {({ const Value t209707[] = {TX(9846)}; call(G.m_4176, undefined, t209707, uint32_t(1)); }), TX(260)}; invoke(t209705, NM(208), SITE(136836), t209706, uint32_t(2)); }); });
Value Q6_92828 = ({ const Value t209708[] = {G.S72_4186, TX(9847)}; call(G.hull4_4177, undefined, t209708, uint32_t(2)); });
(void)({ const Value t209709 = P16_92827; ({ const Value t209710[] = {Q6_92828}; invoke(t209709, NM(208), SITE(136837), t209710, uint32_t(1)); }); });
(void)({ const Value t209711[] = {P16_92827, Q6_92828, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round12_4180, undefined, t209711, uint32_t(6)); });
(void)({ const Value t209712 = P16_92827; ({ const Value t209713[] = {({ const Value t209714[] = {TX(9848)}; call(G.m_4176, undefined, t209714, uint32_t(1)); }), TX(260)}; invoke(t209712, NM(208), SITE(136838), t209713, uint32_t(2)); }); });
(void)({ const Value t209715 = P16_92827; ({ const Value t209716[] = {({ const Value t209717[] = {TX(9849)}; call(G.m_4176, undefined, t209717, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(366)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t209715, NM(271), SITE(136839), t209716, uint32_t(4)); }); });
{ double y_92831 = 102.4;
for (; (y_92831 < 120.0); (void)(y_92831 = (y_92831 + 1.6))) {
(void)({ const Value t209719 = P16_92827; ({ const Value t209720[] = {glue({TX(278), Value((-(50.0 - ((y_92831 - 101.0) * 0.5)))), TX(1), Value(y_92831), TX(9447), Value((50.0 - ((y_92831 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t209719, NM(210), SITE(136840), t209720, uint32_t(4)); }); });
} }
(void)({ const Value t209721 = P16_92827; ({ const Value t209722[] = {({ const Value t209723[] = {TX(9850)}; call(G.s_4175, undefined, t209723, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(0.5), TX(373), Value(0.02)}), listed({Value(1.0), TX(307), Value(0.28)})})}; invoke(t209721, NM(1871), SITE(136841), t209722, uint32_t(4)); }); });
(void)({ const Value t209724 = P16_92827; ({ const Value t209725[] = {({ const Value t209726[] = {TX(9851)}; call(G.s_4175, undefined, t209726, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.6), TX(307), Value(0.16)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t209724, NM(1871), SITE(136842), t209725, uint32_t(4)); }); });
(void)({ const Value t209727 = P16_92827; ({ const Value t209728[] = {TX(9852), Value(1.5), TX(260)}; invoke(t209727, NM(210), SITE(136843), t209728, uint32_t(3)); }); });
(void)({ const Value t209729 = P16_92827; ({ const Value t209730[] = {TX(9853), Value(0.8), TX(260)}; invoke(t209729, NM(210), SITE(136844), t209730, uint32_t(3)); }); });
(void)({ const Value t209731 = P16_92827; ({ const Value t209732[] = {TX(9854), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t209731, NM(210), SITE(136845), t209732, uint32_t(3)); }); });
Value K_92829 = ({ const Value t209733[] = {TX(9855)}; call(G.m_4176, undefined, t209733, uint32_t(1)); });
(void)({ const Value t209734 = P16_92827; ({ const Value t209735[] = {K_92829, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(373), Value(0.16)}), listed({Value(0.5), TX(307), Value(0.04)}), listed({Value(1.0), TX(307), Value(0.46)})})}; invoke(t209734, NM(271), SITE(136846), t209735, uint32_t(4)); }); });
(void)({ const Value t209736 = P16_92827; ({ const Value t209737[] = {({ const Value t209738[] = {TX(9856)}; call(G.s_4175, undefined, t209738, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.8)}; invoke(t209736, NM(574), SITE(136847), t209737, uint32_t(4)); }); });
(void)({ const Value t209739 = P16_92827; ({ const Value t209740[] = {TX(9857), Value(0.5), TX(2593), Value(0.85)}; invoke(t209739, NM(210), SITE(136848), t209740, uint32_t(4)); }); });
(void)({ const Value t209741 = P16_92827; ({ const Value t209742[] = {({ const Value t209743[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box5_4179, undefined, t209743, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t209741, NM(208), SITE(136849), t209742, uint32_t(2)); }); });
(void)({ const Value t209744 = P16_92827; ({ const Value t209745[] = {TX(379), ({ const Value t209746[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box5_4179, undefined, t209746, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t209744, NM(292), SITE(136850), t209745, uint32_t(3)); }); });
{ double x_92832 = (-18.0);
for (; (x_92832 < 19.0); (void)(x_92832 = (x_92832 + 1.8))) {
(void)({ const Value t209748 = P16_92827; ({ const Value t209749[] = {glue({TX(278), Value(x_92832), TX(9858)}), Value(0.18), TX(260), Value(0.3)}; invoke(t209748, NM(210), SITE(136851), t209749, uint32_t(4)); }); });
} }
Value L3_92830 = ({ const Value t209750[] = {TX(9859)}; call(G.s_4175, undefined, t209750, uint32_t(1)); });
(void)({ const Value t209751 = P16_92827; ({ const Value t209752[] = {L3_92830, TX(260)}; invoke(t209751, NM(135), SITE(136852), t209752, uint32_t(2)); }); });
(void)({ const Value t209753 = P16_92827; ({ const Value t209754[] = {L3_92830, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t209753, NM(1871), SITE(136853), t209754, uint32_t(4)); }); });
(void)({ const Value t209755 = P16_92827; ({ const Value t209756[] = {L3_92830, Value(0.7), TX(260), Value(0.95)}; invoke(t209755, NM(574), SITE(136854), t209756, uint32_t(4)); }); });
(void)({ const Value t209757 = P16_92827; ({ const Value t209758[] = {TX(1954), ({ const Value t209759[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring4_4178, undefined, t209759, uint32_t(3)); })}; invoke(t209757, NM(292), SITE(136855), t209758, uint32_t(2)); }); });
(void)({ const Value t209760 = P16_92827; ({ const Value t209761[] = {TX(47), ({ const Value t209762[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring4_4178, undefined, t209762, uint32_t(3)); })}; invoke(t209760, NM(292), SITE(136856), t209761, uint32_t(2)); }); });
(void)({ const Value t209763 = P16_92827; ({ const Value t209764[] = {TX(47), ({ const Value t209765[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring4_4178, undefined, t209765, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t209763, NM(292), SITE(136857), t209764, uint32_t(3)); }); });
(void)({ const Value t209766 = P16_92827; ({ const Value t209767[] = {TX(2612), ({ const Value t209768[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring4_4178, undefined, t209768, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t209766, NM(292), SITE(136858), t209767, uint32_t(3)); }); });
(void)({ const Value t209769 = P16_92827; ({ const Value t209770[] = {({ const Value t209771[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring4_4178, undefined, t209771, uint32_t(3)); }), Value(0.8), TX(9022), Value(0.8)}; invoke(t209769, NM(574), SITE(136859), t209770, uint32_t(4)); }); });
for (Walk t209772(listed({Value(57.2), Value(36.4), Value(25.8)})); t209772.next();) { Value x_92833 = t209772.now();
{ double i_92834 = (-3.0);
for (; (i_92834 < 4.0); (i_92834 = (i_92834 + 1.0))) {
{
double h4_92835 = std::sqrt((20.0 - (({ double t209774 = i_92834; (t209774 * i_92834); }) * 1.44)));
(void)({ const Value t209775 = P16_92827; ({ const Value t209776[] = {glue({TX(278), add(x_92833, Value((i_92834 * 1.2))), TX(1), Value((81.2 - (h4_92835 * 0.8))), TX(9784), Value((81.2 + (h4_92835 * 0.8)))}), Value(0.2), TX(260), Value(0.3)}; invoke(t209775, NM(574), SITE(136860), t209776, uint32_t(4)); }); });
}
} }
}
for (Walk t209777(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t209777.next();) { Value x_92836 = t209777.now();
(void)({ const Value t209778 = P16_92827; ({ const Value t209779[] = {({ const Value t209780[] = {x_92836, Value(81.2), Value(4.6)}; call(G.ring4_4178, undefined, t209780, uint32_t(3)); }), Value(0.3), TX(281), Value(0.16)}; invoke(t209778, NM(574), SITE(136861), t209779, uint32_t(4)); }); });
}
(void)({ const Value t209781 = P16_92827; ({ const Value t209782[] = {({ const Value t209783[] = {TX(9860)}; call(G.s_4175, undefined, t209783, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.7)}; invoke(t209781, NM(574), SITE(136862), t209782, uint32_t(4)); }); });
(void)({ const Value t209784 = P16_92827; ({ const Value t209785[] = {({ const Value t209786[] = {TX(9861)}; call(G.s_4175, undefined, t209786, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(0.6), TX(373), Value(0.34)}), listed({Value(1.0), TX(373), Value(0.0)})})}; invoke(t209784, NM(1871), SITE(136863), t209785, uint32_t(4)); }); });
(void)({ const Value t209787 = P16_92827; ({ const Value t209788[] = {({ const Value t209789[] = {TX(9862)}; call(G.s_4175, undefined, t209789, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.45)}; invoke(t209787, NM(574), SITE(136864), t209788, uint32_t(4)); }); });
(void)({ const Value t209790[] = {P16_92827, Q6_92828, Value(66.0), Value(74.6), TX(307), Value(0.42)}; call(G.band5_4181, undefined, t209790, uint32_t(6)); });
(void)({ const Value t209791 = P16_92827; ({ const Value t209792[] = {({ const Value t209793[] = {TX(9863)}; call(G.m_4176, undefined, t209793, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(373), Value(0.0)}), listed({Value(1.0), TX(1867), Value(0.45)})})}; invoke(t209791, NM(271), SITE(136865), t209792, uint32_t(4)); }); });
(void)({ const Value t209794 = P16_92827; ({ const Value t209795[] = {({ const Value t209796[] = {TX(9864)}; call(G.s_4175, undefined, t209796, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(373), Value(0.06)}), listed({Value(0.6), TX(373), Value(0.3)}), listed({Value(1.0), TX(1867), Value(0.4)})})}; invoke(t209794, NM(1871), SITE(136866), t209795, uint32_t(4)); }); });
(void)({ const Value t209797 = P16_92827; ({ const Value t209798[] = {({ const Value t209799[] = {TX(9865)}; call(G.m_4176, undefined, t209799, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t209797, NM(271), SITE(136867), t209798, uint32_t(4)); }); });
(void)({ const Value t209800 = P16_92827; ({ const Value t209801[] = {({ const Value t209802[] = {TX(9866)}; call(G.s_4175, undefined, t209802, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.5)}; invoke(t209800, NM(210), SITE(136868), t209801, uint32_t(4)); }); });
(void)({ const Value t209803 = P16_92827; ({ const Value t209804[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t209803, NM(635), SITE(136869), t209804, uint32_t(4)); }); });
(void)({ const Value t209805[] = {P16_92827, Q6_92828, Value(34.0), Value(42.0), TX(307), Value(0.3)}; call(G.band5_4181, undefined, t209805, uint32_t(6)); });
(void)({ const Value t209806 = P16_92827; ({ const Value t209807[] = {({ const Value t209808[] = {TX(9867)}; call(G.s_4175, undefined, t209808, uint32_t(1)); }), TX(260)}; invoke(t209806, NM(208), SITE(136870), t209807, uint32_t(2)); }); });
(void)({ const Value t209809 = P16_92827; ({ const Value t209810[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t209809, NM(901), SITE(136871), t209810, uint32_t(5)); }); });
(void)({ const Value t209811 = P16_92827; ({ const Value t209812[] = {({ const Value t209813[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring4_4178, undefined, t209813, uint32_t(4)); }), Value(0.5), TX(380), Value(0.9)}; invoke(t209811, NM(210), SITE(136872), t209812, uint32_t(4)); }); });
if (!truthy(get(get(P16_92827, NM(150), SITE(136873)), NM(1123), SITE(136874)))) {
{
Value W9_92837 = ({ const Value t209814[] = {TX(9868)}; call(G.m_4176, undefined, t209814, uint32_t(1)); });
(void)({ const Value t209815 = P16_92827; ({ const Value t209816[] = {W9_92837}; invoke(t209815, NM(208), SITE(136875), t209816, uint32_t(1)); }); });
(void)({ const Value t209817 = P16_92827; ({ const Value t209818[] = {W9_92837, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(373), Value(0.1)}), listed({Value(0.7), TX(373), Value(0.24)}), listed({Value(0.86), TX(373), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.55)})})}; invoke(t209817, NM(271), SITE(136876), t209818, uint32_t(4)); }); });
(void)({ const Value t209819 = P16_92827; ({ const Value t209820[] = {W9_92837, Value(0.4), TX(2593), Value(0.75)}; invoke(t209819, NM(210), SITE(136877), t209820, uint32_t(4)); }); });
(void)({ const Value t209821 = P16_92827; ({ const Value t209822[] = {({ const Value t209823[] = {TX(9869)}; call(G.s_4175, undefined, t209823, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.4)}; invoke(t209821, NM(574), SITE(136878), t209822, uint32_t(4)); }); });
(void)({ const Value t209824 = P16_92827; ({ const Value t209825[] = {TX(9870), Value(0.3), TX(2593), Value(0.5)}; invoke(t209824, NM(574), SITE(136879), t209825, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 127970
Value w15801(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93444 = c[0]; 
Value b_93445 = ({ const Value t214159[] = {TX(10652)}; call(G.shut_4202, undefined, t214159, uint32_t(1)); });
(void)({ const Value t214160 = P16_93444; ({ const Value t214161[] = {b_93445, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.6), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t214160, NM(271), SITE(138363), t214161, uint32_t(4)); }); });
(void)({ const Value t214162 = P16_93444; ({ const Value t214163[] = {({ const Value t214164[] = {TX(10653)}; call(G.run4_4203, undefined, t214164, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.7)}; invoke(t214162, NM(210), SITE(138364), t214163, uint32_t(4)); }); });
(void)({ const Value t214165 = P16_93444; ({ const Value t214166[] = {({ const Value t214167[] = {TX(10654)}; call(G.run4_4203, undefined, t214167, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.5)}; invoke(t214165, NM(210), SITE(138365), t214166, uint32_t(4)); }); });
return undefined;
}
// dash 128404
Value w15820(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93507 = c[0]; 
(void)({ const Value t215080 = P16_93507; ({ const Value t215081[] = {({ const Value t215082[] = {Value(22.0), Value(21.0), Value(18.0), Value(7.0), Value(2.0)}; call(G.box6_4205, undefined, t215082, uint32_t(5)); }), TX(260)}; invoke(t215080, NM(208), SITE(138661), t215081, uint32_t(2)); }); });
(void)({ const Value t215083 = P16_93507; ({ const Value t215084[] = {({ const Value t215085[] = {Value(23.2), Value(22.2), Value(15.6), Value(4.6), Value(1.2)}; call(G.box6_4205, undefined, t215085, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t215083, NM(271), SITE(138662), t215084, uint32_t(4)); }); });
(void)({ const Value t215086 = P16_93507; ({ const Value t215087[] = {({ const Value t215088[] = {Value(29.8), Value(27.0), Value(2.4), Value(22.0)}; call(G.box6_4205, undefined, t215088, uint32_t(4)); }), TX(260)}; invoke(t215086, NM(208), SITE(138663), t215087, uint32_t(2)); }); });
(void)({ const Value t215089 = P16_93507; ({ const Value t215090[] = {({ const Value t215091[] = {TX(10842)}; call(G.shut_4202, undefined, t215091, uint32_t(1)); }), Value((-60.0)), Value((-23.6)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(0.8), listed({Value(58.0), Value(61.0), Value(64.0)})}), listed({Value(1.0), listed({Value(72.0), Value(76.0), Value(79.0)})})})}; invoke(t215089, NM(271), SITE(138664), t215090, uint32_t(4)); }); });
(void)({ const Value t215092 = P16_93507; ({ const Value t215093[] = {({ const Value t215094[] = {TX(10843)}; call(G.shut_4202, undefined, t215094, uint32_t(1)); }), Value((-29.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t215092, NM(271), SITE(138665), t215093, uint32_t(4)); }); });
(void)({ const Value t215095 = P16_93507; ({ const Value t215096[] = {({ const Value t215097[] = {TX(10844)}; call(G.shut_4202, undefined, t215097, uint32_t(1)); }), Value((-62.0)), Value((-42.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(46.0), Value(36.0)})}), listed({Value(0.7), listed({Value(44.0), Value(35.0), Value(28.0)})}), listed({Value(1.0), listed({Value(20.0), Value(18.0), Value(17.0)})})})}; invoke(t215095, NM(271), SITE(138666), t215096, uint32_t(4)); }); });
(void)({ const Value t215098 = P16_93507; ({ const Value t215099[] = {({ const Value t215100[] = {TX(10845)}; call(G.shut_4202, undefined, t215100, uint32_t(1)); }), Value((-54.0)), Value((-49.0)), listed({listed({Value(0.0), listed({Value(76.0), Value(60.0), Value(46.0)})}), listed({Value(1.0), listed({Value(116.0), Value(94.0), Value(72.0)})})})}; invoke(t215098, NM(271), SITE(138667), t215099, uint32_t(4)); }); });
(void)({ const Value t215101 = P16_93507; ({ const Value t215102[] = {({ const Value t215103[] = {TX(10846)}; call(G.shut_4202, undefined, t215103, uint32_t(1)); }), Value((-37.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), TX(260)})})}; invoke(t215101, NM(271), SITE(138668), t215102, uint32_t(4)); }); });
(void)({ const Value t215104 = P16_93507; ({ const Value t215105[] = {({ const Value t215106[] = {TX(10847)}; call(G.run4_4203, undefined, t215106, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.5)}; invoke(t215104, NM(210), SITE(138669), t215105, uint32_t(4)); }); });
(void)({ const Value t215107 = P16_93507; ({ const Value t215108[] = {({ const Value t215109[] = {TX(10848)}; call(G.shut_4202, undefined, t215109, uint32_t(1)); }), Value((-42.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(0.7), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t215107, NM(271), SITE(138670), t215108, uint32_t(4)); }); });
(void)({ const Value t215110 = P16_93507; ({ const Value t215111[] = {({ const Value t215112[] = {Value((-22.6)), Value((-31.6)), Value(1.7)}; call(G.ov3_4204, undefined, t215112, uint32_t(3)); }), TX(260)}; invoke(t215110, NM(208), SITE(138671), t215111, uint32_t(2)); }); });
(void)({ const Value t215113 = P16_93507; ({ const Value t215114[] = {({ const Value t215115[] = {Value((-22.6)), Value((-31.6)), Value(1.2)}; call(G.ov3_4204, undefined, t215115, uint32_t(3)); }), TX(382)}; invoke(t215113, NM(208), SITE(138672), t215114, uint32_t(2)); }); });
for (Walk t215116(listed({Value((-28.4)), Value((-34.4))})); t215116.next();) { Value x_93508 = t215116.now();
{
(void)({ const Value t215117 = P16_93507; ({ const Value t215118[] = {({ const Value t215119[] = {x_93508, Value((-32.0)), Value(2.0)}; call(G.ov3_4204, undefined, t215119, uint32_t(3)); }), TX(260)}; invoke(t215117, NM(208), SITE(138673), t215118, uint32_t(2)); }); });
(void)({ const Value t215120 = P16_93507; ({ const Value t215121[] = {({ const Value t215122[] = {x_93508, Value((-32.0)), Value(1.5)}; call(G.ov3_4204, undefined, t215122, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t215120, NM(208), SITE(138674), t215121, uint32_t(2)); }); });
}
}
(void)({ const Value t215123 = P16_93507; ({ const Value t215124[] = {({ const Value t215125[] = {Value(22.6), Value((-31.6)), Value(1.7)}; call(G.ov3_4204, undefined, t215125, uint32_t(3)); }), TX(260)}; invoke(t215123, NM(208), SITE(138675), t215124, uint32_t(2)); }); });
(void)({ const Value t215126 = P16_93507; ({ const Value t215127[] = {({ const Value t215128[] = {Value(22.6), Value((-31.6)), Value(1.2)}; call(G.ov3_4204, undefined, t215128, uint32_t(3)); }), listed({Value(44.0), Value(96.0), Value(60.0)})}; invoke(t215126, NM(208), SITE(138676), t215127, uint32_t(2)); }); });
for (Walk t215129(listed({Value((-54.0)), Value((-44.0))})); t215129.next();) { Value x_93509 = t215129.now();
{
(void)({ const Value t215130 = P16_93507; ({ const Value t215131[] = {({ const Value t215132[] = {x_93509, Value((-32.6)), Value(3.9)}; call(G.ov3_4204, undefined, t215132, uint32_t(3)); }), TX(2619)}; invoke(t215130, NM(208), SITE(138677), t215131, uint32_t(2)); }); });
(void)({ const Value t215133 = P16_93507; ({ const Value t215134[] = {({ const Value t215135[] = {x_93509, Value((-32.6)), Value(3.9)}; call(G.ov3_4204, undefined, t215135, uint32_t(3)); }), Value((-36.6)), Value((-28.6)), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.35)})})}; invoke(t215133, NM(271), SITE(138678), t215134, uint32_t(4)); }); });
(void)({ const Value t215136 = P16_93507; ({ const Value t215137[] = {({ const Value t215138[] = {x_93509, Value((-32.6)), Value(3.9)}; call(G.ov3_4204, undefined, t215138, uint32_t(3)); }), Value(0.4), TX(260), Value(0.7)}; invoke(t215136, NM(210), SITE(138679), t215137, uint32_t(4)); }); });
(void)({ const Value t215139 = P16_93507; ({ const Value t215140[] = {({ const Value t215141[] = {x_93509, Value((-32.6)), Value(2.2)}; call(G.ov3_4204, undefined, t215141, uint32_t(3)); }), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t215139, NM(210), SITE(138680), t215140, uint32_t(4)); }); });
}
}
(void)({ const Value t215142 = P16_93507; ({ const Value t215143[] = {({ const Value t215144[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_4205, undefined, t215144, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t215142, NM(208), SITE(138681), t215143, uint32_t(2)); }); });
(void)({ const Value t215145 = P16_93507; ({ const Value t215146[] = {({ const Value t215147[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_4205, undefined, t215147, uint32_t(5)); }), Value(0.3), TX(2620), Value(0.5)}; invoke(t215145, NM(210), SITE(138682), t215146, uint32_t(4)); }); });
for (Walk t215148(listed({Value(47.0), Value(61.0)})); t215148.next();) { Value x_93510 = t215148.now();
(void)({ const Value t215149 = P16_93507; ({ const Value t215150[] = {({ const Value t215151[] = {x_93510, Value((-40.0)), Value(1.5)}; call(G.ov3_4204, undefined, t215151, uint32_t(3)); }), TX(2636), Value(0.7)}; invoke(t215149, NM(208), SITE(138683), t215150, uint32_t(3)); }); });
}
(void)({ const Value t215152 = P16_93507; ({ const Value t215153[] = {({ const Value t215154[] = {Value(50.0), Value((-41.2)), Value(8.0), Value(2.4)}; call(G.box6_4205, undefined, t215154, uint32_t(4)); }), listed({Value(52.0), Value(66.0), Value(58.0)}), Value(0.8)}; invoke(t215152, NM(208), SITE(138684), t215153, uint32_t(3)); }); });
return undefined;
}
// ring7 128642
Value f15827(Value x_93553, double y_93554, double r_93555, Value a2_93556, Value P16_93545) { Globals& G = *now_; 
(void)({ const Value t215581 = P16_93545; ({ const Value t215582[] = {({ const Value t215583[] = {x_93553, Value(y_93554), Value(r_93555)}; call(G.ov3_4204, undefined, t215583, uint32_t(3)); }), TX(380)}; invoke(t215581, NM(208), SITE(138833), t215582, uint32_t(2)); }); });
(void)({ const Value t215584 = P16_93545; ({ const Value t215585[] = {({ const Value t215586[] = {x_93553, Value(y_93554), Value(r_93555)}; call(G.ov3_4204, undefined, t215586, uint32_t(3)); }), Value((y_93554 - r_93555)), Value((y_93554 + r_93555)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(380), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.7)})})}; invoke(t215584, NM(271), SITE(138834), t215585, uint32_t(4)); }); });
(void)({ const Value t215587 = P16_93545; ({ const Value t215588[] = {({ const Value t215589[] = {x_93553, Value(y_93554), Value((r_93555 * 0.82))}; call(G.ov3_4204, undefined, t215589, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t215587, NM(208), SITE(138835), t215588, uint32_t(2)); }); });
return undefined;
}
// f3 130070
Value f15887(double d_93876, Value x_93874) { 
return glue({TX(278), Value((num(add(x_93874, Value(0.2))) - d_93876)), TX(1), Value((66.6 - d_93876)), TX(259), add(add(x_93874, Value(6.2)), Value(d_93876)), TX(1), Value((66.6 - d_93876)), TX(2616), add(add(x_93874, Value(6.8)), Value(d_93876)), TX(1), Value((66.6 - d_93876)), TX(249), add(add(x_93874, Value(7.0)), Value(d_93876)), TX(1), Value((67.0 - d_93876)), TX(249), add(add(x_93874, Value(7.0)), Value(d_93876)), TX(1), Value(67.6), TX(2616), add(add(x_93874, Value(6.8)), Value(d_93876)), TX(11407), add(add(x_93874, Value(7.6)), Value(d_93876)), TX(11408), add(add(x_93874, Value(8.6)), Value(d_93876)), TX(1), Value(78.6), TX(2616), add(add(x_93874, Value(8.8)), Value(d_93876)), TX(1), Value((79.4 + d_93876)), TX(249), add(add(x_93874, Value(8.4)), Value(d_93876)), TX(1), Value((79.8 + d_93876)), TX(249), add(add(x_93874, Value(7.6)), Value(d_93876)), TX(1), Value((79.8 + d_93876)), TX(259), Value((num(add(x_93874, Value(2.6))) - d_93876)), TX(1), Value((79.8 + d_93876)), TX(2616), Value((num(add(x_93874, Value(1.8))) - d_93876)), TX(1), Value((79.8 + d_93876)), TX(249), Value((num(add(x_93874, Value(1.4))) - d_93876)), TX(1), Value((79.4 + d_93876)), TX(249), Value((num(add(x_93874, Value(1.2))) - d_93876)), TX(11409), Value((num(add(x_93874, Value(0.2))) - d_93876)), TX(11408), Value(((num(x_93874) - 0.6) - d_93876)), TX(11407), Value(((num(x_93874) - 0.6) - d_93876)), TX(11410), Value(((num(x_93874) - 0.6) - d_93876)), TX(1), Value((67.0 - d_93876)), TX(249), Value(((num(x_93874) - 0.4) - d_93876)), TX(1), Value((66.6 - d_93876)), TX(249), Value((num(add(x_93874, Value(0.2))) - d_93876)), TX(1), Value((66.6 - d_93876)), TX(280)});
}
// front 131145
Value w15949(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94204 = c[0]; 
(void)({ const Value t219840 = P16_94204; ({ const Value t219841[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t219840, NM(723), SITE(140456), t219841, uint32_t(3)); }); });
(void)({ const Value t219842 = P16_94204; ({ const Value t219843[] = {TX(11779), TX(260)}; invoke(t219842, NM(208), SITE(140457), t219843, uint32_t(2)); }); });
Value O2_94205 = ({ const Value t219844[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull5_4283, undefined, t219844, uint32_t(1)); });
(void)({ const Value t219845[] = {P16_94204, O2_94205, Value(85.0), Value(141.5), made(SHAPE(2147), {Value(0.34)})}; call(G.shell3_4287, undefined, t219845, uint32_t(5)); });
(void)({ const Value t219846[] = {P16_94204, ({ const Value t219847[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull5_4283, undefined, t219847, uint32_t(1)); }), ({ const Value t219848[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull5_4283, undefined, t219848, uint32_t(1)); }), Value(94.0), Value(135.0)}; call(G.pane8_4288, undefined, t219846, uint32_t(5)); });
(void)({ const Value t219849 = P16_94204; ({ const Value t219850[] = {TX(11780), Value(1.0), TX(260)}; invoke(t219849, NM(210), SITE(140458), t219850, uint32_t(3)); }); });
(void)({ const Value t219851 = P16_94204; ({ const Value t219852[] = {TX(11781), Value(1.0), TX(260)}; invoke(t219851, NM(210), SITE(140459), t219852, uint32_t(3)); }); });
(void)({ const Value t219853 = P16_94204; ({ const Value t219854[] = {({ const Value t219855[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull5_4283, undefined, t219855, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(307), Value(0.55)}), listed({Value(0.4), TX(307), Value(0.3)}), listed({Value(1.0), TX(373), Value(0.15)})})}; invoke(t219853, NM(271), SITE(140460), t219854, uint32_t(4)); }); });
(void)({ const Value t219856 = P16_94204; ({ const Value t219857[] = {TX(11782), Value(0.55), TX(2593), Value(0.8)}; invoke(t219856, NM(574), SITE(140461), t219857, uint32_t(4)); }); });
(void)({ const Value t219858 = P16_94204; ({ const Value t219859[] = {TX(11783), Value(0.5), TX(2593), Value(0.4)}; invoke(t219858, NM(574), SITE(140462), t219859, uint32_t(4)); }); });
(void)({ const Value t219860 = P16_94204; ({ const Value t219861[] = {TX(11784), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(307), Value(0.15)}), listed({Value(1.0), TX(307), Value(0.55)})})}; invoke(t219860, NM(1871), SITE(140463), t219861, uint32_t(4)); }); });
(void)({ const Value t219862 = P16_94204; ({ const Value t219863[] = {({ const Value t219864[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_4285, undefined, t219864, uint32_t(5)); }), TX(260), Value(0.55)}; invoke(t219862, NM(208), SITE(140464), t219863, uint32_t(3)); }); });
(void)({ const Value t219865 = P16_94204; ({ const Value t219866[] = {({ const Value t219867[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_4285, undefined, t219867, uint32_t(5)); }), TX(260), Value(0.55)}; invoke(t219865, NM(208), SITE(140465), t219866, uint32_t(3)); }); });
(void)({ const Value t219868 = P16_94204; ({ const Value t219869[] = {({ const Value t219870[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull5_4283, undefined, t219870, uint32_t(1)); }), TX(260)}; invoke(t219868, NM(208), SITE(140466), t219869, uint32_t(2)); }); });
{ double y_94206 = 55.8;
for (; (y_94206 < 73.6); (void)(y_94206 = (y_94206 + 2.0))) {
(void)({ const Value t219872 = P16_94204; ({ const Value t219873[] = {glue({TX(11733), Value(y_94206), TX(259), Value((((y_94206 > 57.0) && (y_94206 < 72.0)) ? 74.6 : 73.0)), TX(1), Value(y_94206)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t219872, NM(574), SITE(140467), t219873, uint32_t(4)); }); });
} }
(void)({ const Value t219874[] = {P16_94204, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_4293, undefined, t219874, uint32_t(4)); });
(void)({ const Value t219875[] = {P16_94204, Value(62.0), Value(63.0), Value(8.3), TX(230)}; call(G.glassRound_4293, undefined, t219875, uint32_t(5)); });
(void)({ const Value t219876 = P16_94204; ({ const Value t219877[] = {({ const Value t219878[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_4285, undefined, t219878, uint32_t(5)); }), TX(380)}; invoke(t219876, NM(135), SITE(140468), t219877, uint32_t(2)); }); });
(void)({ const Value t219879 = P16_94204; ({ const Value t219880[] = {({ const Value t219881[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_4285, undefined, t219881, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(2619), Value(0.8)}), listed({Value(0.5), TX(380), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t219879, NM(1871), SITE(140469), t219880, uint32_t(4)); }); });
(void)({ const Value t219882 = P16_94204; ({ const Value t219883[] = {({ const Value t219884[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_4285, undefined, t219884, uint32_t(5)); }), TX(260)}; invoke(t219882, NM(135), SITE(140470), t219883, uint32_t(2)); }); });
for (Walk t219885(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t219885.next();) { Value x_94207 = t219885.now();
(void)({ const Value t219886 = P16_94204; ({ const Value t219887[] = {glue({TX(278), x_94207, TX(11785), x_94207, TX(11786)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t219886, NM(574), SITE(140471), t219887, uint32_t(4)); }); });
}
(void)({ const Value t219888 = P16_94204; ({ const Value t219889[] = {({ const Value t219890[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull5_4283, undefined, t219890, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t219888, NM(271), SITE(140472), t219889, uint32_t(4)); }); });
(void)({ const Value t219891 = P16_94204; ({ const Value t219892[] = {TX(11787), Value(0.5), TX(260), Value(0.8)}; invoke(t219891, NM(574), SITE(140473), t219892, uint32_t(4)); }); });
(void)({ const Value t219893 = P16_94204; ({ const Value t219894[] = {({ const Value t219895[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull5_4283, undefined, t219895, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1867), Value(0.0)}), listed({Value(1.0), TX(1867), Value(0.7)})})}; invoke(t219893, NM(271), SITE(140474), t219894, uint32_t(4)); }); });
(void)({ const Value t219896 = P16_94204; ({ const Value t219897[] = {TX(11788), TX(260)}; invoke(t219896, NM(135), SITE(140475), t219897, uint32_t(2)); }); });
(void)({ const Value t219898 = P16_94204; ({ const Value t219899[] = {TX(1954), TX(11789)}; invoke(t219898, NM(292), SITE(140476), t219899, uint32_t(2)); }); });
for (Walk t219900(listed({Value(36.8), Value(38.5), Value(40.2)})); t219900.next();) { Value y_94208 = t219900.now();
(void)({ const Value t219901 = P16_94204; ({ const Value t219902[] = {glue({TX(11790), y_94208, TX(10141), y_94208}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t219901, NM(574), SITE(140477), t219902, uint32_t(4)); }); });
}
(void)({ const Value t219903 = P16_94204; ({ const Value t219904[] = {({ const Value t219905[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_4285, undefined, t219905, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t219903, NM(135), SITE(140478), t219904, uint32_t(2)); }); });
{ double x_94209 = 41.0;
for (; (x_94209 < 54.0); (void)(x_94209 = (x_94209 + 1.8))) {
(void)({ const Value t219907 = P16_94204; ({ const Value t219908[] = {glue({TX(278), Value(x_94209), TX(11791), Value(x_94209), TX(11792)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t219907, NM(574), SITE(140479), t219908, uint32_t(4)); }); });
} }
(void)({ const Value t219909 = P16_94204; ({ const Value t219910[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t219909, NM(635), SITE(140480), t219910, uint32_t(4)); }); });
(void)({ const Value t219911 = P16_94204; ({ const Value t219912[] = {({ const Value t219913[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull5_4283, undefined, t219913, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t219911, NM(271), SITE(140481), t219912, uint32_t(4)); }); });
(void)({ const Value t219914 = P16_94204; ({ const Value t219915[] = {({ const Value t219916[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_4285, undefined, t219916, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t219914, NM(135), SITE(140482), t219915, uint32_t(3)); }); });
(void)({ const Value t219917 = P16_94204; ({ const Value t219918[] = {({ const Value t219919[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_4285, undefined, t219919, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t219917, NM(208), SITE(140483), t219918, uint32_t(3)); }); });
for (Walk t219920(listed({Value(24.4), Value(26.0)})); t219920.next();) { Value y_94210 = t219920.now();
(void)({ const Value t219921 = P16_94204; ({ const Value t219922[] = {glue({TX(11793), y_94210, TX(11794), y_94210}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t219921, NM(210), SITE(140484), t219922, uint32_t(4)); }); });
}
return undefined;
}
// oil 132632
Value w15999(const Call& c) { (void)c;     Value t_94517 = c[0]; 
return Value(less(({ const Value t222425 = get(t_94517, NM(2543), SITE(141459)); truthy(t222425) ? t222425 : Value(0.0); }), Value(0.7), 0));
}
// scales 132720
Value w16012(const Call& c) { (void)c;     Value P16_94577 = c[0]; Value d_94578 = c[1]; Value x02_94579 = c[2]; Value x12_94580 = c[3]; Value y02_94581 = c[4]; Value y12_94582 = c[5]; Value w_94583 = c[6]; Value h4_94584 = c[7]; Value col_94585 = c[8]; Value t222480 = c[9]; if (t222480.undef()) t222480 = Value(0.8); Value a2_94586 = t222480; 
Value c2_94587 = get(P16_94577, NM(167), SITE(141481));
(void)({ const Value t222481 = c2_94587; invoke(t222481, NM(35), SITE(141482), nullptr, uint32_t(0)); });
(void)({ const Value t222482 = c2_94587; ({ const Value t222483[] = {({ const Value t222484[] = {d_94578}; construct(global(NM(402), SITE(141483)), t222484, uint32_t(1)); })}; invoke(t222482, NM(322), SITE(141484), t222483, uint32_t(1)); }); });
{ Value y_94588 = y02_94581; double i_94589 = 0.0;
for (; less(y_94588, y12_94582, 0); (void)(y_94588 = add(y_94588, h4_94584)), (i_94589 = (i_94589 + 1.0))) {
{ Value x_94590 = Value((num(x02_94579) - ((Jmod(i_94589, 2.0) * num(w_94583)) / 2.0)));
for (; less(x_94590, x12_94580, 0); (void)(x_94590 = add(x_94590, w_94583))) {
(void)({ const Value t222487 = P16_94577; ({ const Value t222488[] = {glue({TX(278), x_94590, TX(1), ({ Value t222489 = y_94588; add(t222489, Value((num(h4_94584) * 0.5))); }), TX(279), ({ Value t222490 = x_94590; add(t222490, Value((num(w_94583) * 0.5))); }), TX(1), Value(({ Value t222491 = y_94588; (num(t222491) - (num(h4_94584) * 0.55)); })), TX(249), add(x_94590, w_94583), TX(1), ({ Value t222492 = y_94588; add(t222492, Value((num(h4_94584) * 0.5))); })}), Value(0.55), col_94585, a2_94586}; invoke(t222487, NM(210), SITE(141485), t222488, uint32_t(4)); }); });
} }
} }
(void)({ const Value t222493 = c2_94587; invoke(t222493, NM(40), SITE(141486), nullptr, uint32_t(0)); });
return undefined;
}
// bulb 135550
Value w16108(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95273 = c[0]; Value x_95274 = c[1]; Value y_95275 = c[2]; Value r_95276 = c[3]; Value c2_95277 = c[4]; 
(void)({ const Value t227742 = P16_95273; ({ const Value t227743[] = {({ const Value t227744[] = {x_95274, y_95275, add(r_95276, Value(0.7))}; call(G.ov3_4204, undefined, t227744, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t227742, NM(208), SITE(143409), t227743, uint32_t(2)); }); });
(void)({ const Value t227745 = P16_95273; ({ const Value t227746[] = {({ const Value t227747[] = {x_95274, y_95275, add(r_95276, Value(0.5))}; call(G.ov3_4204, undefined, t227747, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t227745, NM(210), SITE(143410), t227746, uint32_t(4)); }); });
(void)({ const Value t227748 = P16_95273; ({ const Value t227749[] = {({ const Value t227750[] = {x_95274, y_95275, r_95276}; call(G.ov3_4204, undefined, t227750, uint32_t(3)); }), Value((num(y_95275) - num(r_95276))), add(y_95275, r_95276), listed({listed({Value(0.0), ({ const Value t227751 = c2_95277; ({ const Value t227752[] = {Value(function(w16109, "", 1, {}, 2))}; invoke(t227751, NM(16), SITE(143411), t227752, uint32_t(1)); }); })}), listed({Value(0.7), c2_95277}), listed({Value(1.0), ({ const Value t227753 = c2_95277; ({ const Value t227754[] = {Value(function(w16110, "", 1, {}, 2))}; invoke(t227753, NM(16), SITE(143412), t227754, uint32_t(1)); }); })})})}; invoke(t227748, NM(271), SITE(143413), t227749, uint32_t(4)); }); });
(void)({ const Value t227755 = P16_95273; ({ const Value t227756[] = {({ const Value t227757[] = {Value((num(x_95274) - (num(r_95276) * 0.3))), add(y_95275, Value((num(r_95276) * 0.4))), Value((num(r_95276) * 0.28))}; call(G.ov3_4204, undefined, t227757, uint32_t(3)); }), TX(281), Value(0.5)}; invoke(t227755, NM(208), SITE(143414), t227756, uint32_t(3)); }); });
return undefined;
}
// function 136897
Value w16257(const Call& c) { Globals& G = *now_; (void)c;   const Value top3_96025 = c.fn->held_()[0];  Value z_96033 = c[0]; 
return ({ const Value t230072[] = {Value(47.0), Value((num(({ const Value t230073[] = {z_96033}; call(top3_96025, undefined, t230073, uint32_t(1)); })) - 6.0)), add(({ const Value t230074[] = {z_96033}; call(top3_96025, undefined, t230074, uint32_t(1)); }), Value(4.2)), z_96033, Value(0.12)}; call(G.rounded_4401, undefined, t230072, uint32_t(5)); });
}
// function 137801
Value w16363(const Call& c) { (void)c;   const Value x_96420 = c.fn->held_()[0]; const Value PX_96424 = c.fn->held_()[1]; const double r_96422 = num(c.fn->held_()[2]);  Value X__96426 = c[0]; Value z__96427 = c[1]; 
return add(x_96420, Value(((num(({ const Value t231119[] = {X__96426, z__96427}; call(PX_96424, undefined, t231119, uint32_t(2)); })) - num(x_96420)) * r_96422)));
}
// row 138261
Value w16417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land2_96780 = c[0]; Value n3_96781 = c[1]; Value q2_96782 = c[2]; 
Value c2_96783 = ({ const Value t231780 = self; Value t231779 = get(t231780, NM(167), SITE(145630)); if (!truthy(t231779)) { t231779 = ({ const Value t231786 = ({ const Value t231781 = global(NM(51), SITE(145632)); ({ const Value t231782[] = {({ const Value t231783 = global(NM(5), SITE(145633)); ({ const Value t231784[] = {TX(19)}; invoke(t231783, NM(41), SITE(145634), t231784, uint32_t(1)); }); }), made(SHAPE(658), {Value(({ double t231785 = G.W7_4450; (t231785 * G.COLS4_4454); })), Value(G.H5_4451)})}; invoke(t231781, NM(459), SITE(145635), t231782, uint32_t(2)); }); }); ({ const Value t231787[] = {TX(20)}; invoke(t231786, NM(43), SITE(145636), t231787, uint32_t(1)); }); }); set(t231780, NM(167), t231779, SITE(145631)); } t231779; }); Value o_96784 = f51(land2_96780, n3_96781, q2_96782);
(void)({ const Value t231788 = c2_96783; ({ const Value t231789[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t231788, NM(572), SITE(145637), t231789, uint32_t(6)); }); });
(void)({ const Value t231790 = c2_96783; ({ const Value t231791[] = {Value(0.0), Value(0.0), Value(({ double t231792 = G.W7_4450; (t231792 * G.COLS4_4454); })), Value(G.H5_4451)}; invoke(t231790, NM(1837), SITE(145638), t231791, uint32_t(4)); }); });
{ double i_96785 = 0.0;
for (; ({ double t231794 = i_96785; (t231794 < G.COLS4_4454); }); (i_96785 = (i_96785 + 1.0))) {
{
(void)({ const Value t231795 = c2_96783; invoke(t231795, NM(35), SITE(145639), nullptr, uint32_t(0)); });
(void)({ const Value t231796 = c2_96783; invoke(t231796, NM(186), SITE(145640), nullptr, uint32_t(0)); });
(void)({ const Value t231797 = c2_96783; ({ const Value t231798[] = {Value((({ double t231799 = i_96785; (t231799 * G.W7_4450); }) + 1.0)), Value(1.0), Value((G.W7_4450 - 2.0)), Value((G.H5_4451 - 2.0))}; invoke(t231797, NM(250), SITE(145641), t231798, uint32_t(4)); }); });
(void)({ const Value t231800 = c2_96783; invoke(t231800, NM(322), SITE(145642), nullptr, uint32_t(0)); });
(void)({ const Value t231801 = c2_96783; ({ const Value t231802[] = {Value(({ double t231803 = (i_96785 + 0.5); (t231803 * G.W7_4450); })), Value((G.H5_4451 - 5.0))}; invoke(t231801, NM(207), SITE(145643), t231802, uint32_t(2)); }); });
(void)({ const Value t231804 = TX(13551); set(c2_96783, NM(27), t231804, SITE(145644)); t231804; });
(void)({ const Value t231805 = c2_96783; invoke(t231805, NM(186), SITE(145645), nullptr, uint32_t(0)); });
(void)({ const Value t231806 = c2_96783; ({ const Value t231807[] = {Value(0.0), Value(0.0), Value(({ double t231808 = (0.3 * G.H5_4451); (t231808 / G.HIGH2_4452); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU59_4457)}; invoke(t231806, NM(187), SITE(145646), t231807, uint32_t(7)); }); });
(void)({ const Value t231809 = c2_96783; invoke(t231809, NM(188), SITE(145647), nullptr, uint32_t(0)); });
double m3_96786 = ({ double t231810 = G.H5_4451; (t231810 / G.HIGH2_4452); });
if (((i_96785 < 12.0) || (i_96785 == 21.0))) {
{
(void)({ const Value t231811 = c2_96783; ({ const Value t231812[] = {Value(m3_96786), Value((-m3_96786))}; invoke(t231811, NM(182), SITE(145648), t231812, uint32_t(2)); }); });
(void)({ double t231814 = ({ double t231813 = (Jmod(i_96785, 6.0) / 6.0); (t231813 * G.TAU59_4457); }); bool t231815 = ((i_96785 > 5.0) && (i_96785 < 12.0)); f54(c2_96783, o_96784, t231814, t231815, (i_96785 == 21.0)); });
}
} else {
(void)f981(c2_96783, Value(0.0), Value(0.0), Value(m3_96786), ({ Obj* t231816 = object(6); copyInto(t231816, o_96784); t231816->put(NM(149), ((i_96785 < 20.0) ? Value(({ double t231817 = ((i_96785 - 12.0) / 8.0); (t231817 * G.TAU59_4457); })) : ({ 0.0; undefined; }))); t231816->put(NM(151), ((i_96785 < 20.0) ? TX(89) : TX(87))); t231816->put(NM(997), n3_96781); t231816->put(NM(161), n3_96781); t231816->put(NM(49), TX(102)); Value{t231816}; }));
}
(void)({ const Value t231818 = c2_96783; invoke(t231818, NM(40), SITE(145649), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t231819 = get(self, NM(344), SITE(145650)); ({ const Value t231820[] = {get(self, NM(160), SITE(145651)), get(c2_96783, NM(1537), SITE(145652)), Value(0.0), Value((num(n3_96781) * G.H5_4451)), Value(equal(n3_96781, Value((G.KINDS_397 - 1.0))))}; invoke(t231819, NM(188), SITE(145653), t231820, uint32_t(5)); }); });
return undefined;
}
// M42 138818
Value w16439(const Call& c) { (void)c;      
return ({ const Value t232333[] = {Value(16.0)}; construct(global(NM(544), SITE(146127)), t232333, uint32_t(1)); });
}
// function 139495
Value w16478(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_97206 = c.fn->held_()[0]; const bool still12_97205 = truthy(c.fn->held_()[1]); const Value o_97200 = c.fn->held_()[2]; const Value t_97169 = c.fn->held_()[3]; const Value i_97199 = c.fn->held_()[4]; const Value l_97170 = c.fn->held_()[5]; const Value s2_97166 = c.fn->held_()[6]; const Value H6_97173 = c.fn->held_()[7]; const Value lie2_97207 = c.fn->held_()[8]; const Value w_97168 = c.fn->held_()[9];  Value p_97209 = c[0]; Value n3_97210 = c[1]; 
Value q2_97211 = ({ const Value t233165 = element(st4_97206, n3_97210); truthy(t233165) ? t233165 : element(st4_97206, 0.0); }); Value X_97212 = (still12_97205 ? get(o_97200, NM(78), SITE(146855)) : ({ Value t233166 = get(q2_97211, NM(122), SITE(146856)); add(t233166, (truthy(get(o_97200, NM(1436), SITE(146858))) ? Value(0.0) : get(p_97209, NM(624), SITE(146857)))); })); Value at15_97213 = ({ const Value t233167 = t_97169; ({ const Value t233168[] = {X_97212, Value(object())}; invoke(t233167, NM(54), SITE(146859), t233168, uint32_t(2)); }); }); Value y_97214 = (still12_97205 ? get(o_97200, NM(710), SITE(146860)) : ({ const Value t233169[] = {Value((num(X_97212) - num(get(i_97199, NM(78), SITE(146861))))), get(o_97200, NM(710), SITE(146862))}; call(G.lat_1372, undefined, t233169, uint32_t(2)); }));
(void)({ const Value t233170 = l_97170; ({ const Value t233171[] = {made(SHAPE(2220), {o_97200, p_97209, n3_97210, Value((num(X_97212) - num(s2_97166))), ({ Value t233172 = get(at15_97213, NM(7), SITE(146863)); add(t233172, Value((std::cos(num(get(at15_97213, NM(134), SITE(146864)))) * num(y_97214)))); }), (still12_97205 ? f16472(get(o_97200, NM(78), SITE(146865)), w_97168) : ({ Value t233174 = get(q2_97211, NM(209), SITE(146866)); add(t233174, Value(({ double t233173 = (num(X_97212) - num(get(q2_97211, NM(122), SITE(146867)))); (t233173 * std::tan(num(get(q2_97211, NM(134), SITE(146868))))); }))); })), ({ Value t233175 = get(at15_97213, NM(146), SITE(146869)); add(t233175, Value((std::sin(num(get(at15_97213, NM(134), SITE(146870)))) * num(y_97214)))); }), ({ Value t233177 = add(get(at15_97213, NM(134), SITE(146871)), lie2_97207); add(t233177, ({ const Value t233176 = get(o_97200, NM(770), SITE(146872)); truthy(t233176) ? t233176 : Value(0.0); })); }), (still12_97205 ? Value(0.0) : get(q2_97211, NM(134), SITE(146873))), Value(0.0)})}; invoke(t233170, NM(2), SITE(146874), t233171, uint32_t(1)); }); });
return undefined;
}
// function 139611
Value w16493(const Call& c) { (void)c;     Box* s2_97320 = box(c[0]); 
return Value(function(w16494, "", 0, {Value(reinterpret_cast<uint64_t>(s2_97320), 0)}, 2));
}
// function 141110
Value w16632(const Call& c) { (void)c;     Value a2_98120 = c[0]; Value b_98121 = c[1]; 
return Value(({ Value t235659 = element(a2_98120, 0.0); (num(t235659) - num(element(b_98121, 0.0))); }));
}
// list3 141247
Value w16645(const Call& c) { Globals& G = *now_; (void)c;     Value s2_98233 = c[0]; 
Value v_98234 = ({ const Value t235840 = G.kept13_4584; ({ const Value t235841[] = {s2_98233}; invoke(t235840, NM(203), SITE(149206), t235841, uint32_t(1)); }); });
if (!truthy(v_98234)) {
(void)({ const Value t235842 = G.kept13_4584; ({ const Value t235843[] = {s2_98233, (v_98234 = ({ const Value t235847 = ({ const Value t235845 = ({ const Value t235844 = s2_98233; invoke(t235844, NM(615), SITE(149207), nullptr, uint32_t(0)); }); ({ const Value t235846[] = {regex(TX(341), "")}; invoke(t235845, NM(20), SITE(149208), t235846, uint32_t(1)); }); }); ({ const Value t235848[] = {Value(function(w16646, "", 1, {}, 2))}; invoke(t235847, NM(16), SITE(149209), t235848, uint32_t(1)); }); }))}; invoke(t235842, NM(206), SITE(149210), t235843, uint32_t(2)); }); });
}
return v_98234;
}
// pillar 141383
Value w16678(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_98389 = get(self, NM(730), SITE(149329)); Value P16_98390 = get(self, NM(797), SITE(149330)); const Value t236104 = listOf(get(q2_98389, NM(215), SITE(149331))); Value uf_98391 = element(t236104, 0.0); Value vf_98392 = element(t236104, 1.0); const Value t236106 = listOf(({ const Value t236105 = get(q2_98389, NM(331), SITE(149332)); truthy(t236105) ? t236105 : listed({Value(9.0), Value(12.0)}); })); Value wf_98393 = element(t236106, 0.0); Value col_98394 = ({ const Value t236107 = get(q2_98389, NM(3485), SITE(149333)); truthy(t236107) ? t236107 : TX(260); }); double H6_98395 = (num(element(get(q2_98389, NM(13), SITE(149334)), 1.0)) - num(vf_98392)); Value fr_98396 = get(q2_98389, NM(303), SITE(149335)); Value base10_98397 = Value(function(w16679, "base10", 1, {uf_98391, self}, 2)); double grow3_98398 = (equal(get(q2_98389, NM(998), SITE(149336)), Value(0.0)) ? 0.0 : 1.7);
Value side7_98399 = Value(function(w16680, "side7", 1, {Value(H6_98395), base10_98397, vf_98392, self}, 2));
Value sh3_98400 = Value(function(w16682, "sh3", 2, {self}, 2)); Value ln_98401 = Value(function(w16685, "ln", 1, {self}, 2));
if (truthy(fr_98396)) {
{
(void)({ const Value t236108 = P16_98390; ({ const Value t236109[] = {({ const Value t236110[] = {({ const Value t236111[] = {Value(1.0), Value((-0.6))}; call(side7_98399, undefined, t236111, uint32_t(2)); }), ({ const Value t236112[] = {Value(1.0), element(fr_98396, 0.0)}; call(side7_98399, undefined, t236112, uint32_t(2)); })}; call(sh3_98400, undefined, t236110, uint32_t(2)); }), element(fr_98396, 1.0)}; invoke(t236108, NM(208), SITE(149337), t236109, uint32_t(2)); }); });
(void)({ const Value t236113 = P16_98390; ({ const Value t236114[] = {({ const Value t236115[] = {({ const Value t236116[] = {Value(1.0), element(fr_98396, 0.0)}; call(side7_98399, undefined, t236116, uint32_t(2)); })}; call(ln_98401, undefined, t236115, uint32_t(1)); }), Value(0.7), TX(260), Value(0.95)}; invoke(t236113, NM(210), SITE(149338), t236114, uint32_t(4)); }); });
}
}
Value body3_98402 = ({ const Value t236117[] = {({ const Value t236118[] = {Value(0.0), Value(0.0), Value(grow3_98398)}; call(side7_98399, undefined, t236118, uint32_t(3)); }), ({ const Value t236119[] = {Value(1.0)}; call(side7_98399, undefined, t236119, uint32_t(1)); })}; call(sh3_98400, undefined, t236117, uint32_t(2)); });
(void)({ const Value t236120 = P16_98390; ({ const Value t236121[] = {body3_98402, col_98394}; invoke(t236120, NM(208), SITE(149339), t236121, uint32_t(2)); }); });
(void)({ const Value t236122 = P16_98390; ({ const Value t236123[] = {({ const Value t236124[] = {({ const Value t236125[] = {Value(0.5)}; call(side7_98399, undefined, t236125, uint32_t(1)); }), ({ const Value t236126[] = {Value(1.0)}; call(side7_98399, undefined, t236126, uint32_t(1)); })}; call(sh3_98400, undefined, t236124, uint32_t(2)); }), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.07)}; invoke(t236122, NM(208), SITE(149340), t236123, uint32_t(3)); }); });
Value c2_98403 = get(P16_98390, NM(167), SITE(149341));
(void)({ const Value t236127 = c2_98403; invoke(t236127, NM(35), SITE(149342), nullptr, uint32_t(0)); });
(void)({ const Value t236128 = c2_98403; ({ const Value t236129[] = {({ const Value t236130[] = {body3_98402}; construct(global(NM(402), SITE(149343)), t236130, uint32_t(1)); })}; invoke(t236128, NM(322), SITE(149344), t236129, uint32_t(1)); }); });
if (!equal(get(q2_98389, NM(998), SITE(149345)), Value(0.0))) {
{
Value n3_98421 = add(vf_98392, Value(3.6)); double m3_98422 = (num(vf_98392) - 3.0);
(void)({ const Value t236131 = P16_98390; ({ const Value t236132[] = {body3_98402, Value(m3_98422), add(n3_98421, Value(4.0)), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(260), Value(0.0)})})}; invoke(t236131, NM(271), SITE(149346), t236132, uint32_t(4)); }); });
(void)({ const Value t236133 = P16_98390; ({ const Value t236134[] = {glue({TX(278), Value(({ double t236135 = (num(uf_98391) - 6.0); (t236135 * num(get(self, NM(78), SITE(149347)))); })), TX(1), n3_98421, TX(259), Value(({ Value t236136 = add(add(uf_98391, wf_98393), Value(6.0)); (num(t236136) * num(get(self, NM(78), SITE(149348)))); })), TX(1), Value((num(n3_98421) - 0.5))}), Value(0.35), TX(260), Value(0.7)}; invoke(t236133, NM(210), SITE(149349), t236134, uint32_t(4)); }); });
}
}
(void)({ const Value t236137 = P16_98390; ({ const Value t236138[] = {({ const Value t236139[] = {({ const Value t236140[] = {Value(1.0)}; call(side7_98399, undefined, t236140, uint32_t(1)); })}; call(ln_98401, undefined, t236139, uint32_t(1)); }), Value((truthy(fr_98396) ? 1.0 : 1.8)), TX(260), Value(0.95)}; invoke(t236137, NM(210), SITE(149350), t236138, uint32_t(4)); }); });
if (!truthy(fr_98396)) {
(void)({ const Value t236141 = P16_98390; ({ const Value t236142[] = {({ const Value t236143[] = {({ const Value t236144[] = {Value(1.0), Value((-1.3))}; call(side7_98399, undefined, t236144, uint32_t(2)); })}; call(ln_98401, undefined, t236143, uint32_t(1)); }), Value(0.3), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.3)}; invoke(t236141, NM(210), SITE(149351), t236142, uint32_t(4)); }); });
}
(void)({ const Value t236145 = c2_98403; invoke(t236145, NM(40), SITE(149352), nullptr, uint32_t(0)); });
(void)({ const Value t236146 = P16_98390; ({ const Value t236147[] = {({ const Value t236148[] = {({ const Value t236149[] = {Value(0.0), Value(0.0), Value(grow3_98398)}; call(side7_98399, undefined, t236149, uint32_t(3)); })}; call(ln_98401, undefined, t236148, uint32_t(1)); }), Value(0.45), TX(260), Value(0.85)}; invoke(t236146, NM(210), SITE(149353), t236147, uint32_t(4)); }); });
(void)({ const Value t236150 = P16_98390; ({ const Value t236151[] = {({ const Value t236152[] = {listed({element(({ const Value t236153[] = {Value(0.0), Value(0.0), Value(grow3_98398)}; call(side7_98399, undefined, t236153, uint32_t(3)); }), 0.0), element(({ const Value t236154[] = {Value(1.0)}; call(side7_98399, undefined, t236154, uint32_t(1)); }), 0.0)})}; call(ln_98401, undefined, t236152, uint32_t(1)); }), Value(0.45), TX(260), Value(0.85)}; invoke(t236150, NM(210), SITE(149354), t236151, uint32_t(4)); }); });
return undefined;
}
// speaker3 142249
Value w16744(const Call& c) { (void)c;     Value D10_98643 = c[0]; Value b_98644 = c[1]; Value h4_98645 = c[2]; Value r_98646 = c[3]; Value t237285 = c[4]; if (t237285.undef()) t237285 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_98647 = t237285; 
(void)({ const Value t237286 = D10_98643; ({ const Value t237287[] = {({ const Value t237288 = D10_98643; ({ const Value t237289[] = {b_98644, h4_98645, r_98646}; invoke(t237288, NM(15), SITE(149927), t237289, uint32_t(3)); }); }), col_98647}; invoke(t237286, NM(208), SITE(149928), t237287, uint32_t(2)); }); });
(void)({ const Value t237290 = D10_98643; ({ const Value t237291[] = {({ const Value t237292 = D10_98643; ({ const Value t237293[] = {b_98644, h4_98645, r_98646}; invoke(t237292, NM(15), SITE(149929), t237293, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t237290, NM(48), SITE(149930), t237291, uint32_t(4)); }); });
(void)({ const Value t237294 = D10_98643; ({ const Value t237295[] = {({ const Value t237296 = D10_98643; ({ const Value t237297[] = {b_98644, h4_98645, Value((num(r_98646) * 0.72))}; invoke(t237296, NM(15), SITE(149931), t237297, uint32_t(3)); }); }), Value(0.3), TX(260), Value(0.8)}; invoke(t237294, NM(48), SITE(149932), t237295, uint32_t(4)); }); });
return undefined;
}
// pose2 144052
Value w16881(const Call& c) { Globals& G = *now_; (void)c;     Value o_99235 = c[0]; Value hip_99236 = c[1]; Value lean5_99237 = c[2]; Value nod_99238 = c[3]; Value l_99239 = c[4]; Value r_99240 = c[5]; 
(void)({ const Value t239171 = hip_99236; put(o_99235, Value(0.0), t239171); t239171; });
(void)({ const double t239172 = (num(lean5_99237) * G.D6_4662); put(o_99235, Value(1.0), Value(t239172)); t239172; });
(void)({ const double t239173 = (num(nod_99238) * G.D6_4662); put(o_99235, Value(2.0), Value(t239173)); t239173; });
(void)({ const double t239174 = 0.0; put(o_99235, Value(3.0), Value(t239174)); t239174; });
(void)({ const double t239175 = G.AN_4681; put(o_99235, Value(4.0), Value(t239175)); t239175; });
(void)({ const double t239176 = 0.0; put(o_99235, Value(5.0), Value(t239176)); t239176; });
(void)({ const double t239177 = 0.0; put(o_99235, Value(6.0), Value(t239177)); t239177; });
(void)({ const double t239178 = G.AN_4681; put(o_99235, Value(7.0), Value(t239178)); t239178; });
(void)({ const double t239179 = 0.0; put(o_99235, Value(8.0), Value(t239179)); t239179; });
(void)({ const Value t239180[] = {o_99235, Value(0.0), l_99239}; call(G.hand_4702, undefined, t239180, uint32_t(3)); });
(void)({ const Value t239181[] = {o_99235, Value(1.0), r_99240}; call(G.hand_4702, undefined, t239181, uint32_t(3)); });
return undefined;
}
// camera 145555
Value w16993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99804 = c[0]; Value dt_99805 = c[1]; 
Value c2_99806 = get(self, NM(1383), SITE(152852)); Value g_99807 = get(self, NM(3238), SITE(152853)); Value k_99808 = get(self, NM(57), SITE(152854)); bool big4_99809 = (equal(k_99808, TX(1632)) || equal(k_99808, TX(162))); bool small11_99810 = (equal(k_99808, TX(1572)) || equal(k_99808, TX(3972))); Value d_99811 = get(self, NM(272), SITE(152855)); Value v_99812 = get(self, NM(194), SITE(152856)); Value ph_99813 = ({ const Value t241270 = get(t_99804, NM(1822), SITE(152857)); truthy(t241270) ? t241270 : Value(0.0); }); double m3_99814 = (truthy(({ const Value t241272 = get(self, NM(1694), SITE(152861)); !truthy(t241272) ? t241272 : Value(!truthy(get(get(self, NM(1694), SITE(152862)), NM(1007), SITE(152863)))); })) ? ({ Value t241271 = get(get(self, NM(1694), SITE(152858)), NM(7), SITE(152859)); (num(t241271) - num(get(self, NM(720), SITE(152860)))); }) : 0.0);
Value zoom_99815 = Value(1.0); Value off3_99816 = Value(0.0); Value at15_99817 = Value(0.36); double fast_99818 = 2.6;
if (less(get(self, NM(454), SITE(152864)), Value(1.0), 1)) {
{
if (truthy(({ const Value t241274 = ({ const Value t241273 = get(self, NM(76), SITE(152865)); !truthy(t241273) ? t241273 : Value(less(ph_99813, Value(2.0), 0)); }); !truthy(t241274) ? t241274 : Value(less(get(self, NM(720), SITE(152866)), Value(3.0), 0)); }))) {
{
(void)(zoom_99815 = Value((big4_99809 ? 1.0 : (small11_99810 ? 1.8 : 1.35))));
(void)(at15_99817 = Value(0.6));
}
} else {
if ((equal(ph_99813, Value(2.0)) && less(get(self, NM(720), SITE(152867)), Value(14.0), 0))) {
{
Value f4_99820 = ({ const Value t241275[] = {Value((num(get(self, NM(720), SITE(152868))) / 14.0))}; call(G.clamp19_4666, undefined, t241275, uint32_t(1)); });
(void)(zoom_99815 = ({ const Value t241276[] = {Value((small11_99810 ? 1.8 : 1.35)), Value(1.0), f4_99820}; call(G.mix13_4667, undefined, t241276, uint32_t(3)); }));
(void)(at15_99817 = ({ const Value t241277[] = {Value(0.5), Value(0.36), f4_99820}; call(G.mix13_4667, undefined, t241277, uint32_t(3)); }));
(void)(fast_99818 = 4.0);
}
} else {
if (truthy(({ const Value t241279 = ({ const Value t241278 = get(self, NM(1839), SITE(152869)); !truthy(t241278) ? t241278 : Value(!truthy(get(get(self, NM(1839), SITE(152870)), NM(2169), SITE(152871)))); }); !truthy(t241279) ? t241279 : Value(less(v_99812, Value(3.0), 1)); }))) {
(void)(at15_99817 = Value(0.52));
} else {
if (truthy(({ const Value t241281 = get(self, NM(2062), SITE(152872)); !truthy(t241281) ? t241281 : ({ const double t241280 = m3_99814; truthy(t241280) ? Value(t241280) : Value(less(get(get(self, NM(2062), SITE(152873)), NM(160), SITE(152874)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_99815 = Value((big4_99809 ? 1.4 : 1.75)));
(void)(at15_99817 = Value(0.56));
(void)(off3_99816 = (truthy(m3_99814) ? ({ const Value t241282[] = {({ const Value t241283[] = {Value((num(d_99811) - 1.2)), Value(m3_99814), Value(0.55)}; call(G.mix13_4667, undefined, t241283, uint32_t(3)); }), Value((num(d_99811) - 14.0)), d_99811}; call(G.clamp19_4666, undefined, t241282, uint32_t(3)); }) : Value((num(d_99811) - 0.6))));
(void)(fast_99818 = (less(get(get(self, NM(2062), SITE(152875)), NM(160), SITE(152876)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_99814 < (num(d_99811) - 14.0))) {
(void)(zoom_99815 = Value(1.0));
}
if ((equal(k_99808, TX(1572)) && less(get(get(self, NM(2062), SITE(152877)), NM(160), SITE(152878)), Value(4.0), 0))) {
(void)(off3_99816 = Value((num(d_99811) - 0.3)));
}
}
} else {
if (truthy(m3_99814)) {
{
(void)(zoom_99815 = Value(((m3_99814 < (-14.0)) ? 1.0 : (big4_99809 ? 1.4 : 1.75))));
(void)(off3_99816 = ({ const Value t241284[] = {({ const Value t241285[] = {Value((({ Value t241286 = get(g_99807, NM(669), SITE(152879)); (num(t241286) - num(get(g_99807, NM(720), SITE(152880)))); }) / 2.0)), Value(m3_99814), Value(0.55)}; call(G.mix13_4667, undefined, t241285, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp19_4666, undefined, t241284, uint32_t(3)); }));
(void)(at15_99817 = Value(0.5));
}
} else {
if (truthy(get(self, NM(2750), SITE(152881)))) {
{
(void)(zoom_99815 = Value((big4_99809 ? 1.4 : 1.7)));
(void)(off3_99816 = Value((({ Value t241287 = get(g_99807, NM(669), SITE(152882)); (num(t241287) - num(get(g_99807, NM(720), SITE(152883)))); }) / 2.0)));
(void)(at15_99817 = Value(0.5));
}
} else {
if (truthy(({ const Value t241288 = get(self, NM(2175), SITE(152884)); !truthy(t241288) ? t241288 : Value(less(get(get(self, NM(2175), SITE(152885)), NM(160), SITE(152886)), Value(40.0), 0)); }))) {
{
(void)(zoom_99815 = Value(1.0));
(void)(off3_99816 = ({ double t241290 = ({ Value t241289 = get(g_99807, NM(669), SITE(152887)); (num(t241289) - num(get(g_99807, NM(720), SITE(152888)))); }); add(Value(t241290), get(get(self, NM(2175), SITE(152889)), NM(1488), SITE(152890))); }));
(void)(at15_99817 = Value(0.5));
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
double f3_99819 = (1.0 - std::exp(({ double t241291 = (-num(dt_99805)); (t241291 * fast_99818); })));
(void)({ const Value t241293 = ({ const Value t241292[] = {get(c2_99806, NM(1380), SITE(152891)), zoom_99815, Value(f3_99819)}; call(G.mix13_4667, undefined, t241292, uint32_t(3)); }); set(c2_99806, NM(1380), t241293, SITE(152892)); t241293; });
(void)({ const Value t241295 = ({ const Value t241294[] = {get(c2_99806, NM(54), SITE(152893)), at15_99817, Value(f3_99819)}; call(G.mix13_4667, undefined, t241294, uint32_t(3)); }); set(c2_99806, NM(54), t241295, SITE(152894)); t241295; });
(void)({ const Value t241297 = ({ const Value t241296[] = {get(c2_99806, NM(710), SITE(152895)), off3_99816, Value(f3_99819)}; call(G.mix13_4667, undefined, t241296, uint32_t(3)); }); set(c2_99806, NM(710), t241297, SITE(152896)); t241297; });
(void)({ const Value t241299 = ({ Value t241298 = get(self, NM(720), SITE(152897)); add(t241298, get(c2_99806, NM(710), SITE(152898))); }); set(c2_99806, NM(3522), t241299, SITE(152899)); t241299; });
(void)({ const double t241300 = Jmax(num(add(get(g_99807, NM(460), SITE(152900)), Value(0.5))), 2.2); set(c2_99806, NM(584), Value(t241300), SITE(152901)); t241300; });
return undefined;
}
// waits 147639
Value w17150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t244144; t244144 = ({ const Value t244145 = get(self, NM(3630), SITE(155555)); if (t244145.none()) goto L244143; get(t244145, NM(3631), SITE(155556)); }); L244143: t244144; }))) {
return made(SHAPE(2294), {get(get(self, NM(3630), SITE(155557)), NM(3631), SITE(155558))});
}
return ((!truthy(get(self, NM(1762), SITE(155562))) || !truthy(get(self, NM(2238), SITE(155563)))) ? null : (truthy(get(self, NM(1514), SITE(155561))) ? ({ const Value t244146 = get(self, NM(1514), SITE(155559)); invoke(t244146, NM(1627), SITE(155560), nullptr, uint32_t(0)); }) : made(SHAPE(2196), {G.START_244})));
}
// m3 147730
Value f17161(Value a2_100994, Value b_100995, double e_100992) { 
return add(a2_100994, Value(((num(b_100995) - num(a2_100994)) * e_100992)));
}
// function 147851
Value w17169(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_101040 = c.fn->held_()[0]; const Value x_101002 = c.fn->held_()[1]; const Value plain11_101080 = c.fn->held_()[2]; const Value X_101036 = c.fn->held_()[3]; const Value w_101003 = c.fn->held_()[4]; const Value end_101007 = c.fn->held_()[5]; const double k_101034 = num(c.fn->held_()[6]); const double m0_101079 = num(c.fn->held_()[7]); const double eye4_101035 = num(c.fn->held_()[8]); const double thin2_101077 = num(c.fn->held_()[9]); const Value smear_101076 = c.fn->held_()[10]; const Value FIN_101006 = c.fn->held_()[11];  Value y_101085 = c[0]; Value l_101086 = c[1]; 
(void)({ const Value t244923 = (truthy(ve_101040) ? ({ const Value t244922[] = {get(get(ve_101040, NM(1133), SITE(156370)), NM(36), SITE(156371)), Value((truthy(l_101086) ? 0.45 : 0.7))}; call(G.css2_1915, undefined, t244922, uint32_t(2)); }) : (truthy(l_101086) ? TX(683) : TX(5185))); set(x_101002, NM(27), t244923, SITE(156372)); t244923; });
if (!truthy(plain11_101080)) {
(void)({ const Value t244924 = x_101002; ({ const Value t244925[] = {Value(Jmax(0.0, f17167(Value((-G.BACK4_4766)), eye4_101035, k_101034))), y_101085, Value(({ double t244926 = Jmin(num(w_101003), f17167(end_101007, eye4_101035, k_101034)); (t244926 - Jmax(0.0, f17167(Value((-G.BACK4_4766)), eye4_101035, k_101034))); })), Value(1.0)}; invoke(t244924, NM(46), SITE(156373), t244925, uint32_t(4)); }); });
}
if ((((f17167(Value((-7.0)), eye4_101035, k_101034) > 0.0) && !truthy(({ const Value t244933 = ({ Value t244928; t244928 = get(({ const Value t244929 = ve_101040; if (t244929.none()) goto L244927; get(t244929, NM(397), SITE(156374)); }), NM(1938), SITE(156375)); L244927: t244928; }); truthy(t244933) ? t244933 : Value(equal(({ Value t244931; t244931 = get(({ const Value t244932 = ve_101040; if (t244932.none()) goto L244930; get(t244932, NM(397), SITE(156376)); }), NM(1939), SITE(156377)); L244930: t244931; }), Value(0.0))); }))) && !less(({ Value t244935; t244935 = ({ const Value t244937 = ({ const Value t244936 = ve_101040; if (t244936.none()) goto L244934; get(t244936, NM(158), SITE(156378)); }); if (t244937.none()) goto L244934; get(t244937, NM(1310), SITE(156379)); }); L244934: t244935; }), Value(0.15), 1))) {
{
(void)({ const Value t244938 = TX(13950); set(x_101002, NM(27), t244938, SITE(156380)); t244938; });
(void)({ const Value t244939 = x_101002; ({ const Value t244940[] = {Value(f17167(Value((-13.0)), eye4_101035, k_101034)), add(y_101085, Value(1.0)), Value((6.0 * k_101034)), Value(3.0)}; invoke(t244939, NM(46), SITE(156381), t244940, uint32_t(4)); }); });
{ double q2_101087 = 0.0;
for (; (q2_101087 < 4.0); (q2_101087 = (q2_101087 + 1.0))) {
{
(void)({ const Value t244942 = TX(13951); set(x_101002, NM(27), t244942, SITE(156382)); t244942; });
(void)({ const Value t244943 = x_101002; ({ const Value t244944[] = {Value(f17167(Value(((-12.6) + (q2_101087 * 1.5))), eye4_101035, k_101034)), add(y_101085, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_101087) & i32(1.0)))) * k_101034)), Value(1.0)}; invoke(t244943, NM(46), SITE(156383), t244944, uint32_t(4)); }); });
}
} }
}
}
{ double m3_101088 = m0_101079;
for (; ({ double t244946 = m3_101088; (t244946 < ((eye4_101035 + (num(w_101003) / k_101034)) + 5.0)); }); (void)(m3_101088 = (m3_101088 + 5.0))) {
if ((({ double t244947 = m3_101088; (t244947 >= (-G.BACK4_4766)); }) && less(Value(m3_101088), end_101007, 2))) {
{
bool big4_101089 = (Jmod(m3_101088, 20.0) == 0.0);
(void)({ const Value t244949 = (truthy(ve_101040) ? ({ const Value t244948[] = {get(get(ve_101040, NM(1133), SITE(156384)), NM(36), SITE(156385)), Value((big4_101089 ? 0.9 : 0.4))}; call(G.css2_1915, undefined, t244948, uint32_t(2)); }) : (big4_101089 ? TX(2709) : TX(683))); set(x_101002, NM(27), t244949, SITE(156386)); t244949; });
(void)({ const double t244950 = thin2_101077; set(x_101002, NM(30), Value(t244950), SITE(156387)); t244950; });
if (!truthy(plain11_101080)) {
(void)({ const Value t244951 = x_101002; ({ const Value t244952[] = {Value(({ double t244953 = f17167(Value(m3_101088), eye4_101035, k_101034); (t244953 - (num(smear_101076) / 2.0)); })), add(y_101085, Value(1.0)), add(Value(1.0), smear_101076), Value((big4_101089 ? 7.0 : 4.0))}; invoke(t244951, NM(46), SITE(156388), t244952, uint32_t(4)); }); });
}
(void)({ const double t244954 = 1.0; set(x_101002, NM(30), Value(t244954), SITE(156389)); t244954; });
if (truthy(({ const bool t244956 = (((big4_101089 && (Jmod(m3_101088, 100.0) == 0.0)) && (m3_101088 > 0.0)) && ({ double t244955 = m3_101088; (t244955 < (num(FIN_101006) - 4.0)); })); !t244956 ? Value(t244956) : l_101086; }))) {
{
(void)({ const Value t244958 = ({ const Value t244957[] = {Value(11.0)}; call(G.F_31, undefined, t244957, uint32_t(1)); }); set(x_101002, NM(26), t244958, SITE(156390)); t244958; });
if (truthy(ve_101040)) {
(void)({ const Value t244959 = ve_101040; ({ const Value t244960[] = {x_101002, add(Value(m3_101088), TX(1860)), Value((f17167(Value(m3_101088), eye4_101035, k_101034) + 4.0)), Value((num(y_101085) - 4.0)), get(G.C_30, NM(576), SITE(156391))}; invoke(t244959, NM(39), SITE(156392), t244960, uint32_t(5)); }); });
} else {
{
(void)({ const Value t244961 = get(G.C_30, NM(285), SITE(156393)); set(x_101002, NM(27), t244961, SITE(156394)); t244961; });
(void)({ const Value t244962 = x_101002; ({ const Value t244963[] = {add(Value(m3_101088), TX(1860)), Value((f17167(Value(m3_101088), eye4_101035, k_101034) + 4.0)), Value((num(y_101085) - 4.0))}; invoke(t244962, NM(33), SITE(156395), t244963, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// function 149808
Value w17360(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_101659 = c.fn->held_()[0]; const Value has10_101665 = c.fn->held_()[1];  Value c3_101671 = c[0]; 
return Value(({ double t246978 = std::exp(({ double t246975 = ((-std::fabs((num(get(c3_101671, NM(204), SITE(158315))) - num(want_101659)))) * 1.5); (t246975 - (Jpow(({ Value t246974 = get(c3_101671, NM(599), SITE(158316)); (num(t246974) - (num(get(self, NM(599), SITE(158317))) * 0.9)); }), 2.0) * 3.0)); })); (t246978 * (truthy(({ const Value t246976 = has10_101665; ({ const Value t246977[] = {get(c3_101671, NM(50), SITE(158318))}; invoke(t246976, NM(58), SITE(158319), t246977, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// decode 150006
Value w17392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_101765 = c[0]; 
return ({ const Value t247315 = ({ const Value t247313 = ({ const Value t247311 = self; ({ const Value t247312[] = {id_101765}; invoke(t247311, NM(1247), SITE(158687), t247312, uint32_t(1)); }); }); ({ const Value t247314[] = {Value(function(w17393, "", 1, {self}, 2))}; invoke(t247313, NM(1258), SITE(158688), t247314, uint32_t(1)); }); }); ({ const Value t247316[] = {Value(function(w17395, "", 0, {}, 2))}; invoke(t247315, NM(2668), SITE(158689), t247316, uint32_t(1)); }); });
}
// mild 150181
Value w17414(const Call& c) { Globals& G = *now_; (void)c;     Value e_101837 = c[0]; 
return ({ const Value t247577[] = {get(e_101837, NM(142), SITE(158948)), Value(11.0), Value(17.0)}; call(G.up3_4847, undefined, t247577, uint32_t(3)); });
}
// function 150235
Value w17464(const Call& c) { Globals& G = *now_; (void)c;     Value e_101889 = c[0]; 
return Value(({ double t247991 = (equal(get(e_101889, NM(79), SITE(159153)), TX(35)) ? (num(({ const Value t247986[] = {e_101889, TX(14173), TX(14174), TX(6964)}; call(G.at13_4849, undefined, t247986, uint32_t(4)); })) * 0.5) : (num(({ const Value t247987 = e_101889; ({ const Value t247988[] = {TX(232)}; invoke(t247987, NM(54), SITE(159152), t247988, uint32_t(1)); }); })) * 0.5)); (t247991 * num(({ Value t247990 = ({ Value t247989 = get(e_101889, NM(298), SITE(159154)); add(t247989, get(e_101889, NM(3775), SITE(159155))); }); add(t247990, Value((0.3 * num(get(e_101889, NM(357), SITE(159156)))))); }))); }));
}
// function 150314
Value w17536(const Call& c) { (void)c;     Value e_101961 = c[0]; 
return Value(({ double t248462 = ({ Value t248459 = ({ const Value t248457 = e_101961; ({ const Value t248458[] = {TX(251)}; invoke(t248457, NM(54), SITE(159381), t248458, uint32_t(1)); }); }); (num(t248459) * (equal(get(e_101961, NM(409), SITE(159382)), TX(2177)) ? 0.4 : 1.0)); }); (t248462 * num(({ const Value t248460 = e_101961; ({ const Value t248461[] = {Value((-4.0)), Value(1.0)}; invoke(t248460, NM(410), SITE(159383), t248461, uint32_t(2)); }); }))); }));
}
// function 150322
Value w17543(const Call& c) { Globals& G = *now_; (void)c;     Value e_101968 = c[0]; 
return Value((({ Value t248516 = (equal(get(e_101968, NM(79), SITE(159403)), TX(35)) ? ({ const Value t248512 = e_101968; ({ const Value t248513[] = {TX(240), TX(1929)}; invoke(t248512, NM(54), SITE(159402), t248513, uint32_t(2)); }); }) : ({ const Value t248514[] = {e_101968, TX(8162), TX(14183), TX(14198)}; call(G.at13_4849, undefined, t248514, uint32_t(4)); })); (num(t248516) * num(({ const Value t248515[] = {e_101968, Value(3.0), Value(6.0)}; call(G.airy_4854, undefined, t248515, uint32_t(3)); }))); }) * 0.5));
}
// function 150341
Value w17561(const Call& c) { Globals& G = *now_; (void)c;     Value e_101986 = c[0]; 
return Value((({ double t248701 = ({ double t248700 = ({ double t248697 = ({ Value t248695 = ({ Value t248693 = ({ const Value t248689 = e_101986; ({ const Value t248690[] = {Value(900.0)}; invoke(t248689, NM(224), SITE(159472), t248690, uint32_t(1)); }); }); add(t248693, Value((0.5 * num(({ const Value t248691 = e_101986; ({ const Value t248692[] = {TX(79)}; invoke(t248691, NM(54), SITE(159473), t248692, uint32_t(1)); }); }))))); }); (num(t248695) * num(({ const Value t248694[] = {e_101986, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_4850, undefined, t248694, uint32_t(4)); }))); }); (t248697 * num(({ const Value t248696[] = {get(e_101986, NM(142), SITE(159474)), Value(14.0), Value(19.0)}; call(G.up3_4847, undefined, t248696, uint32_t(3)); }))); }); (t248700 * num(((equal(get(e_101986, NM(79), SITE(159476)), TX(34)) || equal(get(e_101986, NM(79), SITE(159477)), TX(35))) ? Value(1.0) : ({ const Value t248698 = e_101986; ({ const Value t248699[] = {Value(125.0), Value(262.0)}; invoke(t248698, NM(427), SITE(159475), t248699, uint32_t(2)); }); })))); }); (t248701 * ((equal(get(e_101986, NM(1983), SITE(159478)), Value(6.0)) || equal(get(e_101986, NM(1983), SITE(159479)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// function 150551
Value w17708(const Call& c) { (void)c;     Value e_102141 = c[0]; 
return Value((({ Value t249550 = ({ const Value t249546 = e_102141; ({ const Value t249547[] = {TX(232), TX(1899), TX(8162)}; invoke(t249546, NM(54), SITE(159910), t249547, uint32_t(3)); }); }); (num(t249550) * num(({ const Value t249548 = e_102141; ({ const Value t249549[] = {Value((-2.0)), Value(3.0)}; invoke(t249548, NM(410), SITE(159911), t249549, uint32_t(2)); }); }))); }) * 0.8));
}
// scan 150801
Value w17800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102276 = c[0]; 
Value w_102277 = get(o_102276, NM(157), SITE(160463)); Value L3_102278 = Value(array());
if (truthy(({ Value t250368; t250368 = ({ const Value t250369 = w_102277; if (t250369.none()) goto L250367; get(t250369, NM(75), SITE(160464)); }); L250367: t250368; }))) {
for (Walk t250370(({ const Value t250371 = w_102277; ({ const Value t250372[] = {Value((num(get(self, NM(1821), SITE(160465))) - 6500.0)), add(get(self, NM(1821), SITE(160466)), Value(6500.0)), TX(222)}; invoke(t250371, NM(75), SITE(160467), t250372, uint32_t(3)); }); })); t250370.next();) { Value i_102279 = t250370.now();
(void)({ const Value t250373 = L3_102278; ({ const Value t250374[] = {i_102279}; invoke(t250373, NM(2), SITE(160468), t250374, uint32_t(1)); }); });
}
}
(void)({ const Value t250375 = L3_102278; set(self, NM(489), t250375, SITE(160469)); t250375; });
(void)({ const Value t250378 = ({ const Value t250376 = L3_102278; ({ const Value t250377[] = {Value(function(w17801, "", 1, {self}, 2))}; invoke(t250376, NM(53), SITE(160470), t250377, uint32_t(1)); }); }); set(self, NM(125), t250378, SITE(160471)); t250378; });
if (truthy(({ Value t250380; t250380 = ({ const Value t250381 = w_102277; if (t250381.none()) goto L250379; get(t250381, NM(75), SITE(160472)); }); L250379: t250380; }))) {
{
Value T5_102281 = element(({ const Value t250382 = w_102277; ({ const Value t250383[] = {Value((num(get(self, NM(1821), SITE(160473))) - 1500.0)), add(get(self, NM(1821), SITE(160474)), Value(1500.0)), TX(79)}; invoke(t250382, NM(75), SITE(160475), t250383, uint32_t(3)); }); }), 0.0);
if (truthy(T5_102281)) {
(void)({ const Value t250384 = get(self, NM(125), SITE(160476)); ({ const Value t250385[] = {made(SHAPE(2363), {({ const Value t250386[] = {get(self, NM(1821), SITE(160477)), get(T5_102281, NM(78), SITE(160478)), ({ const Value t250387 = get(T5_102281, NM(76), SITE(160479)); !t250387.none() ? t250387 : get(T5_102281, NM(78), SITE(160480)); })}; call(G.lim4_4868, undefined, t250386, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T5_102281, NM(78), SITE(160481))))) & i32(65535.0))), TX(232), get(T5_102281, NM(65), SITE(160482))})}; invoke(t250384, NM(2), SITE(160483), t250385, uint32_t(1)); }); });
}
(void)({ const Value t250390 = ({ const Value t250388 = w_102277; ({ const Value t250389[] = {Value((num(get(self, NM(1821), SITE(160484))) - 260.0)), add(get(self, NM(1821), SITE(160485)), Value(260.0)), TX(83)}; invoke(t250388, NM(75), SITE(160486), t250389, uint32_t(3)); }); }); set(self, NM(486), t250390, SITE(160487)); t250390; });
}
}
return undefined;
}
// function 152860
Value w18056(const Call& c) { (void)c;     Value c2_103270 = c[0]; 
return get(c2_103270, NM(599), SITE(163602));
}
// function 152919
Value w18078(const Call& c) { (void)c;     Value c2_103313 = c[0]; 
return Value(!equal(Value(kindOf(c2_103313)), TX(1856)));
}
// yo 154999
Value f18296(double o_104484, Value far7_104464, double y02_104460, Value near13_104463) { 
return ((o_104484 < (-3.7)) ? add(far7_104464, Value((((o_104484 + 3.7) * (num(far7_104464) - y02_104460)) / 3.25))) : add(near13_104463, Value(((o_104484 * (num(near13_104463) - num(far7_104464))) / 3.7))));
}
// lampPost 155047
Value w18301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104509 = c[0]; Value y_104510 = c[1]; Value m3_104511 = c[2]; Value ink2_104512 = c[3]; Value S37_104513 = c[4]; 
const Value t257074 = get(self, NM(1133), SITE(166422)); needObject(t257074); Value c2_104514 = get(t257074, NM(167), SITE(166423));
if (truthy(get(S37_104513, NM(685), SITE(166424)))) {
{
for (Walk t257075(listed({Value((-0.18)), Value(0.14)})); t257075.next();) { Value e_104521 = t257075.now();
(void)({ Value t257076 = add(e_104521, Value(0.05)); f18302(e_104521, t257076, 0.0, 3.0, listed({Value(176.0), Value(148.0), Value(92.0)}), ink2_104512, c2_104514, x_104509, m3_104511, y_104510); });
}
(void)f18302(Value((-0.2)), Value(0.2), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), ink2_104512, c2_104514, x_104509, m3_104511, y_104510);
(void)f18302(Value(0.14), Value(0.2), 0.7, 2.84, listed({Value(56.0), Value(84.0), Value(96.0)}), ink2_104512, c2_104514, x_104509, m3_104511, y_104510);
{ double i_104522 = 0.0;
for (; (i_104522 < 3.0); (i_104522 = (i_104522 + 1.0))) {
(void)({ double t257078 = ((-0.3) + (i_104522 * 0.3)); double t257079 = ((-0.02) + (i_104522 * 0.3)); f18302(Value(t257078), Value(t257079), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), ink2_104512, c2_104514, x_104509, m3_104511, y_104510); });
} }
}
} else {
{
(void)f18302(Value((-0.35)), Value(0.35), 0.0, 0.12, listed({Value(132.0), Value(132.0), Value(128.0)}), ink2_104512, c2_104514, x_104509, m3_104511, y_104510);
(void)f18302(Value((-0.06)), Value(0.06), 0.0, 0.8, listed({Value(142.0), Value(148.0), Value(152.0)}), ink2_104512, c2_104514, x_104509, m3_104511, y_104510);
(void)f18302(Value((-0.1)), Value(0.1), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), ink2_104512, c2_104514, x_104509, m3_104511, y_104510);
}
}
if (truthy(get(S37_104513, NM(685), SITE(166425)))) {
{
Value bk_104523 = Value(function(w18303, "bk", 2, {x_104509, m3_104511, y_104510}, 2));
(void)({ const Value t257081 = ({ const Value t257080[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(ink2_104512, undefined, t257080, uint32_t(1)); }); set(c2_104514, NM(185), t257081, SITE(166426)); t257081; });
(void)({ const double t257082 = Jmax(1.0, (0.05 * num(m3_104511))); set(c2_104514, NM(189), Value(t257082), SITE(166427)); t257082; });
for (Walk t257083(listed({Value(0.0), Value(1.05)})); t257083.next();) { Value q2_104526 = t257083.now();
{
(void)({ const Value t257084 = c2_104514; invoke(t257084, NM(186), SITE(166428), nullptr, uint32_t(0)); });
(void)({ const Value t257085 = c2_104514; ({ Arr* t257086 = array(4); spread(t257086, ({ const Value t257087[] = {q2_104526, Value(0.33)}; call(bk_104523, undefined, t257087, uint32_t(2)); })); t257086->push(Value((0.33 * num(m3_104511)))); t257086->push(Value(0.0)); t257086->push(Value(G.TAU66_4938)); const Value t257086r = invoke(t257085, NM(202), SITE(166429), t257086->a, uint32_t(t257086->n)); keep(t257086); t257086r; }); });
(void)({ const Value t257088 = c2_104514; invoke(t257088, NM(190), SITE(166430), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t257090 = ({ const Value t257089[] = {listed({Value(40.0), Value(70.0), Value(96.0)})}; call(ink2_104512, undefined, t257089, uint32_t(1)); }); set(c2_104514, NM(185), t257090, SITE(166431)); t257090; });
(void)({ const Value t257091 = c2_104514; invoke(t257091, NM(186), SITE(166432), nullptr, uint32_t(0)); });
for (Walk t257092(({ const Value t257094 = listed({listed({Value(0.0), Value(0.33)}), listed({Value(0.3), Value(0.78)}), listed({Value(0.9), Value(0.82)}), listed({Value(1.05), Value(0.33)}), listed({Value(0.88), Value(0.95)}), listed({Value(0.92), Value(0.74)}), listed({Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33)})}); invoke(t257094, NM(52), SITE(166433), nullptr, uint32_t(0)); })); t257092.next();) { const Value t257093 = listOf(t257092.now()); Value i_104527 = element(t257093, 0.0); Value q2_104528 = element(t257093, 1.0);
if (truthy(i_104527)) { (void)({ const Value t257095 = c2_104514; ({ Arr* t257096 = array(1); spread(t257096, ({ Arr* t257097 = array(1); spread(t257097, q2_104528); const Value t257097r = call(bk_104523, undefined, t257097->a, uint32_t(t257097->n)); keep(t257097); t257097r; })); const Value t257096r = invoke(t257095, NM(192), SITE(166434), t257096->a, uint32_t(t257096->n)); keep(t257096); t257096r; }); });
 } else { (void)({ const Value t257098 = c2_104514; ({ Arr* t257099 = array(1); spread(t257099, ({ Arr* t257100 = array(1); spread(t257100, q2_104528); const Value t257100r = call(bk_104523, undefined, t257100->a, uint32_t(t257100->n)); keep(t257100); t257100r; })); const Value t257099r = invoke(t257098, NM(193), SITE(166435), t257099->a, uint32_t(t257099->n)); keep(t257099); t257099r; }); });
 }
}
(void)({ const Value t257101 = c2_104514; invoke(t257101, NM(190), SITE(166436), nullptr, uint32_t(0)); });
(void)f18302(Value(0.46), Value(0.74), 0.84, 0.9, listed({Value(38.0), Value(42.0), Value(46.0)}), ink2_104512, c2_104514, x_104509, m3_104511, y_104510);
}
} else {
{ double i_104529 = 0.0;
for (; (i_104529 < 7.0); (i_104529 = (i_104529 + 1.0))) {
(void)({ double t257103 = (2.62 - (i_104529 * 0.28)); double t257104 = (2.74 - (i_104529 * 0.28)); f18302(Value((-0.16)), Value((-0.08)), t257103, t257104, ((i_104529 < 5.0) ? listed({Value(104.0), Value(88.0), Value(52.0)}) : ((i_104529 == 5.0) ? listed({Value(34.0), Value(84.0), Value(58.0)}) : listed({Value(100.0), Value(38.0), Value(32.0)}))), ink2_104512, c2_104514, x_104509, m3_104511, y_104510); });
} }
}
return undefined;
}
// bk 155063
Value w18303(const Call& c) { (void)c;   const Value x_104509 = c.fn->held_()[0]; const Value m3_104511 = c.fn->held_()[1]; const Value y_104510 = c.fn->held_()[2];  Value a2_104524 = c[0]; Value b_104525 = c[1]; 
return listed({add(x_104509, Value((num(add(a2_104524, Value(0.3))) * num(m3_104511)))), Value((num(y_104510) - (num(b_104525) * num(m3_104511))))});
}
// clamp25 155395
Value w18331(const Call& c) { (void)c;     Value x_104670 = c[0]; Value t257465 = c[1]; if (t257465.undef()) t257465 = Value(0.0); Value a2_104671 = t257465; Value t257466 = c[2]; if (t257466.undef()) t257466 = Value(1.0); Value b_104672 = t257466; 
return (less(x_104670, a2_104671, 0) ? a2_104671 : (less(x_104670, b_104672, 1) ? b_104672 : x_104670));
}
// air 155415
Value w18334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_104673 = c[0]; 
double q2_104674 = (num(v_104673) / Jmax(6.0, num(({ const Value t257484 = get(self, NM(3901), SITE(166838)); truthy(t257484) ? t257484 : Value(20.0); }))));
return Value(({ double t257487 = ({ double t257486 = Jmin(num(get(self, NM(3898), SITE(166839))), 0.35); (t257486 * num(({ const Value t257485[] = {Value((num(v_104673) / 6.0))}; call(G.clamp25_4970, undefined, t257485, uint32_t(1)); }))); }); (t257487 + (Jmax(0.0, (num(get(self, NM(3898), SITE(166840))) - 0.35)) * Jmin(1.2, (q2_104674 * q2_104674)))); }));
}
// function 157382
Value w18531(const Call& c) { (void)c;     Value v_105526 = c[0]; 
return element(v_105526, 0.0);
}
// Y 157615
double f18558(Value z_105627, double hy2_105604, double high4_105609, double K_105613) { 
return (hy2_105604 + ((high4_105609 * K_105613) / num(z_105627)));
}
// gauge 157733
Value w18562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105679 = c[0]; Value cx_105680 = c[1]; Value cy_105681 = c[2]; Value R5_105682 = c[3]; Value turn6_105683 = c[4]; Value flat11_105684 = c[5]; 
bool live3_105686 = equal(get(self, NM(1161), SITE(170455)), TX(4912)); bool out10_105687 = (std::fabs(num(turn6_105683)) > G.MARK3_5012); double side7_105688 = Jsign(num(turn6_105683)); double T5_105689 = 45.0;
(void)({ const Value t260750 = x_105679; invoke(t260750, NM(35), SITE(170456), nullptr, uint32_t(0)); });
(void)({ const Value t260751 = x_105679; ({ const Value t260752[] = {cx_105680, cy_105681}; invoke(t260751, NM(207), SITE(170457), t260752, uint32_t(2)); }); });
(void)({ const Value t260753 = TX(109); set(x_105679, NM(184), t260753, SITE(170458)); t260753; });
(void)({ const Value t260754 = TX(14542); set(x_105679, NM(27), t260754, SITE(170459)); t260754; });
(void)({ const Value t260755 = x_105679; invoke(t260755, NM(186), SITE(170460), nullptr, uint32_t(0)); });
(void)({ const Value t260756 = x_105679; ({ const Value t260757[] = {Value(0.0), Value(0.0), Value((num(R5_105682) * 1.02)), Value(0.0), Value(G.TAU67_5006)}; invoke(t260756, NM(202), SITE(170461), t260757, uint32_t(5)); }); });
(void)({ const Value t260758 = x_105679; invoke(t260758, NM(188), SITE(170462), nullptr, uint32_t(0)); });
(void)({ const double t260759 = (num(R5_105682) * 0.085); set(x_105679, NM(189), Value(t260759), SITE(170463)); t260759; });
(void)({ const Value t260760 = TX(14543); set(x_105679, NM(185), t260760, SITE(170464)); t260760; });
(void)({ const Value t260761 = x_105679; invoke(t260761, NM(186), SITE(170465), nullptr, uint32_t(0)); });
(void)({ const Value t260762 = x_105679; ({ const Value t260763[] = {Value(0.0), Value(0.0), R5_105682, Value(f18563((-T5_105689))), Value(f18563(T5_105689))}; invoke(t260762, NM(202), SITE(170466), t260763, uint32_t(5)); }); });
(void)({ const Value t260764 = x_105679; invoke(t260764, NM(190), SITE(170467), nullptr, uint32_t(0)); });
for (Walk t260765(listed({Value((-1.0)), Value(1.0)})); t260765.next();) { Value s2_105701 = t260765.now();
{
(void)({ const Value t260766 = ((out10_105687 && equal(Value(side7_105688), s2_105701)) ? TX(1838) : TX(14544)); set(x_105679, NM(185), t260766, SITE(170468)); t260766; });
(void)({ const Value t260767 = x_105679; invoke(t260767, NM(186), SITE(170469), nullptr, uint32_t(0)); });
(void)({ const Value t260768 = x_105679; ({ const Value t260769[] = {Value(0.0), Value(0.0), R5_105682, Value(f18563((less(s2_105701, Value(0.0), 0) ? (-T5_105689) : (G.MARK3_5012 + 3.0)))), Value(f18563((less(s2_105701, Value(0.0), 0) ? ((-G.MARK3_5012) - 3.0) : T5_105689)))}; invoke(t260768, NM(202), SITE(170470), t260769, uint32_t(5)); }); });
(void)({ const Value t260770 = x_105679; invoke(t260770, NM(190), SITE(170471), nullptr, uint32_t(0)); });
double e_105702 = f18563((num(s2_105701) * (T5_105689 + 13.0))); double px3_105703 = (std::cos(e_105702) * num(R5_105682)); double py2_105704 = (std::sin(e_105702) * num(R5_105682)); double u_105705 = (num(R5_105682) * 0.11);
(void)({ const Value t260771 = x_105679; invoke(t260771, NM(35), SITE(170472), nullptr, uint32_t(0)); });
(void)({ const Value t260772 = x_105679; ({ const Value t260773[] = {Value(px3_105703), Value(py2_105704)}; invoke(t260772, NM(207), SITE(170473), t260773, uint32_t(2)); }); });
(void)({ const Value t260774 = x_105679; ({ const Value t260775[] = {Value((e_105702 + (less(s2_105701, Value(0.0), 1) ? (M_PI / 2.0) : ((-M_PI) / 2.0))))}; invoke(t260774, NM(654), SITE(170474), t260775, uint32_t(1)); }); });
(void)({ const Value t260776 = ((out10_105687 && equal(Value(side7_105688), s2_105701)) ? TX(521) : TX(14545)); set(x_105679, NM(185), t260776, SITE(170475)); t260776; });
(void)({ const double t260777 = (num(R5_105682) * 0.05); set(x_105679, NM(189), Value(t260777), SITE(170476)); t260777; });
(void)({ const Value t260778 = TX(109); set(x_105679, NM(183), t260778, SITE(170477)); t260778; });
(void)({ const Value t260779 = x_105679; invoke(t260779, NM(186), SITE(170478), nullptr, uint32_t(0)); });
(void)({ const Value t260780 = x_105679; ({ const Value t260781[] = {Value(((-u_105705) * 0.5)), Value((-u_105705))}; invoke(t260780, NM(193), SITE(170479), t260781, uint32_t(2)); }); });
(void)({ const Value t260782 = x_105679; ({ const Value t260783[] = {Value((u_105705 * 0.5)), Value(0.0)}; invoke(t260782, NM(192), SITE(170480), t260783, uint32_t(2)); }); });
(void)({ const Value t260784 = x_105679; ({ const Value t260785[] = {Value(((-u_105705) * 0.5)), Value(u_105705)}; invoke(t260784, NM(192), SITE(170481), t260785, uint32_t(2)); }); });
(void)({ const Value t260786 = x_105679; invoke(t260786, NM(190), SITE(170482), nullptr, uint32_t(0)); });
(void)({ const Value t260787 = x_105679; invoke(t260787, NM(40), SITE(170483), nullptr, uint32_t(0)); });
}
}
Value a2_105690 = ({ const Value t260788[] = {turn6_105683, Value((-T5_105689)), Value(T5_105689)}; call(G.clamp28_5007, undefined, t260788, uint32_t(3)); });
(void)({ const Value t260789 = x_105679; invoke(t260789, NM(35), SITE(170484), nullptr, uint32_t(0)); });
(void)({ const Value t260790 = x_105679; ({ const Value t260791[] = {Value(((num(a2_105690) * M_PI) / 180.0))}; invoke(t260790, NM(654), SITE(170485), t260791, uint32_t(1)); }); });
(void)({ const Value t260792 = (out10_105687 ? TX(400) : (live3_105686 ? TX(5897) : TX(521))); set(x_105679, NM(27), t260792, SITE(170486)); t260792; });
(void)({ const Value t260793 = x_105679; invoke(t260793, NM(186), SITE(170487), nullptr, uint32_t(0)); });
(void)({ const Value t260794 = x_105679; ({ const Value t260795[] = {Value(0.0), Value(((-num(R5_105682)) * 0.95))}; invoke(t260794, NM(193), SITE(170488), t260795, uint32_t(2)); }); });
(void)({ const Value t260796 = x_105679; ({ const Value t260797[] = {Value(((-num(R5_105682)) * 0.075)), Value(((-num(R5_105682)) * 0.8))}; invoke(t260796, NM(192), SITE(170489), t260797, uint32_t(2)); }); });
(void)({ const Value t260798 = x_105679; ({ const Value t260799[] = {Value((num(R5_105682) * 0.075)), Value(((-num(R5_105682)) * 0.8))}; invoke(t260798, NM(192), SITE(170490), t260799, uint32_t(2)); }); });
(void)({ const Value t260800 = x_105679; invoke(t260800, NM(188), SITE(170491), nullptr, uint32_t(0)); });
double pw_105691 = (num(R5_105682) * 0.62); double ph_105692 = (num(R5_105682) * 1.26); const Value t260801 = listOf((truthy(flat11_105684) ? listed({Value(ph_105692), Value(pw_105691)}) : listed({Value(pw_105691), Value(ph_105692)}))); Value a0_105693 = element(t260801, 0.0); Value b0_105694 = element(t260801, 1.0); double r_105695 = (num(R5_105682) * 0.11);
(void)({ const Value t260802 = TX(14546); set(x_105679, NM(27), t260802, SITE(170492)); t260802; });
(void)({ const Value t260803 = TX(521); set(x_105679, NM(185), t260803, SITE(170493)); t260803; });
(void)({ const double t260804 = (num(R5_105682) * 0.035); set(x_105679, NM(189), Value(t260804), SITE(170494)); t260804; });
(void)({ const Value t260805 = x_105679; invoke(t260805, NM(186), SITE(170495), nullptr, uint32_t(0)); });
(void)({ const Value t260806 = x_105679; ({ const Value t260807[] = {Value(((-num(a0_105693)) / 2.0)), Value(((-num(b0_105694)) / 2.0)), a0_105693, b0_105694, Value(r_105695)}; invoke(t260806, NM(1546), SITE(170496), t260807, uint32_t(5)); }); });
(void)({ const Value t260808 = x_105679; invoke(t260808, NM(188), SITE(170497), nullptr, uint32_t(0)); });
(void)({ const Value t260809 = x_105679; invoke(t260809, NM(190), SITE(170498), nullptr, uint32_t(0)); });
(void)({ const Value t260810 = TX(521); set(x_105679, NM(27), t260810, SITE(170499)); t260810; });
(void)({ const Value t260811 = x_105679; invoke(t260811, NM(186), SITE(170500), nullptr, uint32_t(0)); });
if (truthy(flat11_105684)) { (void)({ const Value t260812 = x_105679; ({ const Value t260813[] = {Value(({ double t260814 = ((-num(a0_105693)) / 2.0); (t260814 + (num(R5_105682) * 0.07)); })), Value(((-num(R5_105682)) * 0.1)), Value((num(R5_105682) * 0.055)), Value((num(R5_105682) * 0.2)), Value((num(R5_105682) * 0.027))}; invoke(t260812, NM(1546), SITE(170501), t260813, uint32_t(5)); }); });
 } else { (void)({ const Value t260815 = x_105679; ({ const Value t260816[] = {Value(((-num(R5_105682)) * 0.1)), Value(({ double t260817 = ((-num(b0_105694)) / 2.0); (t260817 + (num(R5_105682) * 0.07)); })), Value((num(R5_105682) * 0.2)), Value((num(R5_105682) * 0.055)), Value((num(R5_105682) * 0.027))}; invoke(t260815, NM(1546), SITE(170502), t260816, uint32_t(5)); }); });
 }
(void)({ const Value t260818 = x_105679; invoke(t260818, NM(188), SITE(170503), nullptr, uint32_t(0)); });
(void)({ const Value t260819 = TX(496); set(x_105679, NM(27), t260819, SITE(170504)); t260819; });
(void)({ const Value t260820 = x_105679; invoke(t260820, NM(186), SITE(170505), nullptr, uint32_t(0)); });
double rw_105696 = (truthy(flat11_105684) ? (num(R5_105682) * 0.46) : (num(R5_105682) * 0.26)); double t0_105697 = ((-num(b0_105694)) * 0.1); double t1_105698 = (num(b0_105694) * 0.42);
(void)({ const Value t260821 = x_105679; ({ const Value t260822[] = {Value(((-num(R5_105682)) * 0.03)), Value(t0_105697)}; invoke(t260821, NM(193), SITE(170506), t260822, uint32_t(2)); }); });
(void)({ const Value t260823 = x_105679; ({ const Value t260824[] = {Value((num(R5_105682) * 0.03)), Value(t0_105697)}; invoke(t260823, NM(192), SITE(170507), t260824, uint32_t(2)); }); });
(void)({ const Value t260825 = x_105679; ({ const Value t260826[] = {Value(rw_105696), Value(t1_105698)}; invoke(t260825, NM(192), SITE(170508), t260826, uint32_t(2)); }); });
(void)({ const Value t260827 = x_105679; ({ const Value t260828[] = {Value((-rw_105696)), Value(t1_105698)}; invoke(t260827, NM(192), SITE(170509), t260828, uint32_t(2)); }); });
(void)({ const Value t260829 = x_105679; invoke(t260829, NM(188), SITE(170510), nullptr, uint32_t(0)); });
(void)({ const Value t260830 = TX(14547); set(x_105679, NM(27), t260830, SITE(170511)); t260830; });
double q2_105699 = ((num(({ const Value t260831[] = {Value((num(get(self, NM(7), SITE(170512))) - 1.0)), Value((-1.0)), Value(1.0)}; call(G.clamp28_5007, undefined, t260831, uint32_t(3)); })) * rw_105696) * 0.5);
(void)({ const Value t260832 = x_105679; invoke(t260832, NM(186), SITE(170513), nullptr, uint32_t(0)); });
(void)({ const Value t260833 = x_105679; ({ const Value t260834[] = {Value((q2_105699 - (num(R5_105682) * 0.085))), Value((t1_105698 - (num(R5_105682) * 0.2))), Value((num(R5_105682) * 0.17)), Value((num(R5_105682) * 0.12)), Value((num(R5_105682) * 0.03))}; invoke(t260833, NM(1546), SITE(170514), t260834, uint32_t(5)); }); });
(void)({ const Value t260835 = x_105679; invoke(t260835, NM(188), SITE(170515), nullptr, uint32_t(0)); });
(void)({ const Value t260836 = x_105679; invoke(t260836, NM(40), SITE(170516), nullptr, uint32_t(0)); });
(void)({ const Value t260837 = x_105679; invoke(t260837, NM(40), SITE(170517), nullptr, uint32_t(0)); });
return undefined;
}
// ask 158914
Value w18648(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(8987), TX(14668), TX(14669)}), listed({TX(14670), TX(14671), TX(14672)})})});
}
// with 158967
Value w18666(const Call& c) { (void)c;      
return made(SHAPE(2525), {TX(14738)});
}
// lines 158999
Value w18676(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14770)}), listed({TX(3251), TX(14771), TX(14725)}), listed({TX(3251), TX(14772), TX(14725)}), listed({TX(2), TX(14773)})});
}
// lines 159235
Value w18750(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({TX(3251), TX(15077), TX(3060)}), listed({TX(2), glue({({ const Value t261394[] = {G.FOOT3_5050}; call(G.cap2_5052, undefined, t261394, uint32_t(1)); }), TX(2888)})}), listed({TX(3251), TX(15078), TX(3060)}), listed({TX(2), TX(15079)}), listed({TX(3251), TX(15080), TX(3060)}), listed({TX(2), TX(15081)}), listed({TX(3251), TX(15082), TX(3060)}), listed({TX(3251), TX(15083), TX(3060)})});
}
// told3 160472
Value w19033(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106390 = c[0]; 
return ({ const Value t261935[] = {Value(((num(({ const Value t261936 = get(car3_106390, NM(2053), SITE(171566)); truthy(t261936) ? t261936 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp31_5074, undefined, t261935, uint32_t(1)); });
}
// function 160727
Value w19064(const Call& c) { (void)c;     Value q2_106435 = c[0]; 
return Value(equal(get(q2_106435, NM(87), SITE(171638)), TX(1572)));
}
// ok 160921
Value w19166(const Call& c) { (void)c;      
return Value(true);
}
// mixture 161378
Value w19222(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106693 = c[0]; Value id_106694 = c[1]; Value k_106695 = c[2]; Value who3_106696 = c[3]; 
(void)({ const Value t262792[] = {s2_106693}; call(G.free2_5266, undefined, t262792, uint32_t(1)); });
Value c2_106697 = ({ const Value t262793[] = {s2_106693, id_106694}; call(G.own8_5193, undefined, t262793, uint32_t(2)); }); Value q2_106698 = ({ const Value t262794[] = {s2_106693, c2_106697, who3_106696}; call(G.mixJob_5273, undefined, t262794, uint32_t(3)); });
(void)({ const Value t262795[] = {Value(!truthy(({ Value t262797; t262797 = ({ const Value t262798 = c2_106697; if (t262798.none()) goto L262796; get(t262798, NM(2011), SITE(172203)); }); L262796: t262797; }))), TX(15753)}; call(G.need2_5265, undefined, t262795, uint32_t(2)); });
(void)({ const Value t262799[] = {({ const Value t262810 = ({ const Value t262804 = ({ const Value t262801 = c2_106697; !truthy(t262801) ? t262801 : ({ const Value t262800[] = {s2_106693, c2_106697}; call(G.ready6_5190, undefined, t262800, uint32_t(2)); }); }); !truthy(t262804) ? t262804 : ({ const Value t262802 = listed({TX(14816), TX(14151)}); ({ const Value t262803[] = {k_106695}; invoke(t262802, NM(311), SITE(172204), t262803, uint32_t(1)); }); }); }); !truthy(t262810) ? t262810 : Value(!truthy(({ const Value t262809 = ({ const bool t262808 = equal(({ Value t262806; t262806 = ({ const Value t262807 = get(c2_106697, NM(753), SITE(172205)); if (t262807.none()) goto L262805; get(t262807, NM(87), SITE(172206)); }); L262805: t262806; }), k_106695); !t262808 ? Value(t262808) : get(get(c2_106697, NM(753), SITE(172207)), NM(1254), SITE(172208)); }); !truthy(t262809) ? t262809 : get(get(c2_106697, NM(753), SITE(172209)), NM(2411), SITE(172210)); }))); }), TX(15754)}; call(G.need2_5265, undefined, t262799, uint32_t(2)); });
(void)({ const Value t262811[] = {s2_106693, get(q2_106698, NM(559), SITE(172211))}; call(G.cash_5268, undefined, t262811, uint32_t(2)); });
if (equal(who3_106696, TX(2967))) {
{
(void)({ const Value t262812[] = {s2_106693}; call(G.evening_5267, undefined, t262812, uint32_t(1)); });
(void)({ const Value t262815 = ({ const Value t262813[] = {({ Value t262814 = get(s2_106693, NM(2052), SITE(172212)); add(t262814, Value(((100.0 - num(get(s2_106693, NM(2052), SITE(172213)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp31_5074, undefined, t262813, uint32_t(3)); }); set(s2_106693, NM(2052), t262815, SITE(172214)); t262815; });
}
}
if (truthy(get(q2_106698, NM(559), SITE(172215)))) {
(void)f5339(s2_106693, Value((-num(get(q2_106698, NM(559), SITE(172216))))), TX(3018));
}
(void)({ const Value t262817 = made(SHAPE(2559), {k_106695, Value(!truthy(({ const Value t262816[] = {s2_106693, get(q2_106698, NM(1063), SITE(172217))}; call(G.hit_5085, undefined, t262816, uint32_t(2)); }))), Value((equal(who3_106696, TX(2973)) || !!truthy(get(c2_106697, NM(2005), SITE(172218)))))}); set(c2_106697, NM(753), t262817, SITE(172219)); t262817; });
return undefined;
}
// fits 161831
Value w19271(const Call& c) { Globals& G = *now_; (void)c;     Value i_106821 = c[0]; 
return Value((less(get(element(G.CARS4_5089, i_106821), NM(2000), SITE(172689)), Value(0.0), 1) || equal(i_106821, Value(1.0))));
}
// mixJob 161834
Value w19276(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106829 = c[0]; Value c2_106830 = c[1]; Value who3_106831 = c[2]; 
return made(SHAPE(2560), {(equal(who3_106831, TX(2967)) ? Value(0.0) : ({ const Value t263416[] = {Value((1.6 * num(get(element(G.HANDS_5123, who3_106831), NM(1629), SITE(172698)))))}; call(G.round52_5079, undefined, t263416, uint32_t(1)); })), (equal(who3_106831, TX(2967)) ? (truthy(({ Value t263419; t263419 = ({ const Value t263420 = c2_106830; if (t263420.none()) goto L263418; get(t263420, NM(2005), SITE(172700)); }); L263418: t263419; })) ? Value(0.03) : ({ const Value t263417[] = {Value((0.4 * (1.0 - (num(get(s2_106829, NM(2052), SITE(172699))) / 100.0)))), Value(0.04), Value(0.4)}; call(G.clamp31_5074, undefined, t263417, uint32_t(3)); })) : Value((equal(who3_106831, TX(2973)) ? 0.01 : 0.2)))});
}
// function 163066
Value w19394(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107066 = c.fn->held_()[0]; const Value c2_107069 = c.fn->held_()[1];  Value x_107089 = c[0]; 
return ({ const Value t264302[] = {s2_107066, c2_107069, x_107089}; call(G.spell2_5222, undefined, t264302, uint32_t(3)); });
}
// function 163091
Value w19420(const Call& c) { (void)c;     Value x_107138 = c[0]; 
return ({ const Value t264696 = ({ const Value t264695 = get(x_107138, NM(1978), SITE(173956)); truthy(t264695) ? t264695 : get(x_107138, NM(1958), SITE(173957)); }); truthy(t264696) ? t264696 : get(x_107138, NM(2153), SITE(173958)); });
}
// function 164157
Value w19602(const Call& c) { (void)c;     Value c2_107506 = c[0]; 
return ({ const Value t265764 = c2_107506; ({ const Value t265765[] = {TX(3866), Value(function(w19603, "", 1, {c2_107506}, 2))}; invoke(t265764, NM(2288), SITE(175251), t265765, uint32_t(2)); }); });
}
// function 164166
Value w19606(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107510 = c.fn->held_()[0];  Value p2_107512 = c[0]; 
return ({ const Value t265776[] = {p2_107512, made(SHAPE(2647), {get(c2_107510, NM(160), SITE(175263)), ({ const Value t265777[] = {get(c2_107510, NM(160), SITE(175264)), get(c2_107510, NM(78), SITE(175265))}; call(G.pumping_5375, undefined, t265777, uint32_t(2)); }), ({ const Value t265778 = get(get(c2_107510, NM(78), SITE(175266)), NM(85), SITE(175267)); !t265778.none() ? t265778 : Value((0.35 + (0.5 * (Jmod(num(get(c2_107510, NM(160), SITE(175268))), 53.0) / 53.0)))); })})}; call(G.compressor_1812, undefined, t265776, uint32_t(2)); });
}
// DECK 164795
Value w19698(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_5432);
}
// face4 165161
Value w19764(const Call& c) { Globals& G = *now_; (void)c;     Value p_107877 = c[0]; Value t_107878 = c[1]; Value f3_107879 = c[2]; Value d_107880 = c[3]; Value up6_107881 = c[4]; Value ear_107882 = c[5]; 
(void)({ const Value t266711 = p_107877; ({ const Value t266712[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_107882)}), listed({Value((-0.015)), Value(0.06)})}), f3_107879}; invoke(t266711, NM(259), SITE(176066), t266712, uint32_t(2)); }); });
(void)({ const Value t266713 = p_107877; ({ const Value t266714[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_107879}; invoke(t266713, NM(259), SITE(176067), t266714, uint32_t(2)); }); });
(void)({ const Value t266715 = p_107877; ({ const Value t266716[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_107879}; invoke(t266715, NM(252), SITE(176068), t266716, uint32_t(5)); }); });
(void)({ const Value t266717 = p_107877; ({ const Value t266718[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(16535), Value(0.0)}; invoke(t266717, NM(252), SITE(176069), t266718, uint32_t(6)); }); });
(void)({ const Value t266719 = p_107877; ({ const Value t266720[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(16541), Value(0.0)}; invoke(t266719, NM(259), SITE(176070), t266720, uint32_t(3)); }); });
for (Walk t266721(listed({Value((-0.03)), Value(0.03)})); t266721.next();) { Value a2_107883 = t266721.now();
if (truthy(({ const Value t266722 = up6_107881; !truthy(t266722) ? t266722 : Value((Jmod(num(t_107878), 4.7) > 0.14)); }))) { (void)({ const Value t266723 = p_107877; ({ const Value t266724[] = {a2_107883, Value(0.018), Value(0.011), Value(0.012), TX(16542), G.INK11_5423, Value(0.004)}; invoke(t266723, NM(252), SITE(176071), t266724, uint32_t(7)); }); });
 } else { (void)({ const Value t266725 = p_107877; ({ const Value t266726[] = {listed({listed({Value((num(a2_107883) - 0.012)), Value(0.017)}), listed({a2_107883, Value(0.013)}), listed({add(a2_107883, Value(0.012)), Value(0.017)})}), d_107880, Value(0.006)}; invoke(t266725, NM(210), SITE(176072), t266726, uint32_t(3)); }); });
 }
}
(void)({ const Value t266727 = p_107877; ({ const Value t266728[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_107880, Value(0.008)}; invoke(t266727, NM(210), SITE(176073), t266728, uint32_t(3)); }); });
return undefined;
}
// function 167414
Value w20069(const Call& c) { (void)c;   const Value a2_108564 = c.fn->held_()[0]; const Value t_108561 = c.fn->held_()[1]; const Value run9_108563 = c.fn->held_()[2]; const Value t1_108560 = c.fn->held_()[3];  Value p_108565 = c[0]; 
return ({ const Value t268565 = p_108565; ({ const Value t268566[] = {a2_108564, Value(0.0), Value(function(w20070, "", 1, {t_108561, run9_108563}, 2)), Value(0.0), Value((less(t_108561, t1_108560, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t268565, NM(463), SITE(177477), t268566, uint32_t(6)); }); });
}
// function 167540
Value w20114(const Call& c) { (void)c;      
return Value(1.0);
}
// function 168066
Value w20191(const Call& c) { (void)c;   const double top3_108892 = num(c.fn->held_()[0]);  Value q2_108902 = c[0]; 
return Value(less(element(q2_108902, 1.0), Value((top3_108892 - 0.06)), 1));
}
// play 168096
Value w20215(const Call& c) { (void)c;   const Value d_108942 = c.fn->held_()[0];  Value c2_108943 = c[0]; 
return f6080(c2_108943, d_108942);
}
// half4 169247
Value w20264(const Call& c) { Globals& G = *now_; (void)c;     Value a2_109106 = c[0]; 
return ((!equal(get(a2_109106, NM(50), SITE(178293)), TX(2829)) || less(get(a2_109106, NM(59), SITE(178294)), Value(12.0), 0)) ? a2_109106 : ({ Obj* t269894 = object(9); copyInto(t269894, a2_109106); t269894->put(NM(59), Value(({ Value t269895 = get(a2_109106, NM(59), SITE(178280)); (num(t269895) - G.HALF8_5635); }))); t269894->put(NM(136), ({ const Value t269896 = get(a2_109106, NM(136), SITE(178281)); ({ const Value t269897[] = {Value(function(w20265, "", 1, {}, 2))}; invoke(t269896, NM(16), SITE(178282), t269897, uint32_t(1)); }); })); t269894->put(NM(1077), ({ const Value t269898 = get(a2_109106, NM(1077), SITE(178283)); ({ const Value t269899[] = {Value(function(w20266, "", 1, {}, 2))}; invoke(t269898, NM(16), SITE(178284), t269899, uint32_t(1)); }); })); t269894->put(NM(2268), ({ const Value t269902 = ({ const Value t269900 = get(a2_109106, NM(2268), SITE(178285)); ({ const Value t269901[] = {Value(function(w20267, "", 1, {}, 2))}; invoke(t269900, NM(53), SITE(178286), t269901, uint32_t(1)); }); }); ({ const Value t269903[] = {Value(function(w20268, "", 1, {}, 2))}; invoke(t269902, NM(16), SITE(178287), t269903, uint32_t(1)); }); })); t269894->put(NM(353), Value(function(w20269, "view", 1, {a2_109106}, 2))); t269894->put(NM(281), ({ const Value t269904 = get(a2_109106, NM(281), SITE(178288)); ({ const Value t269905[] = {Value(function(w20270, "", 1, {}, 2))}; invoke(t269904, NM(16), SITE(178289), t269905, uint32_t(1)); }); })); t269894->put(NM(2266), ({ const Value t269908 = ({ const Value t269906 = get(a2_109106, NM(2266), SITE(178290)); ({ const Value t269907[] = {Value(function(w20271, "", 1, {}, 2))}; invoke(t269906, NM(53), SITE(178291), t269907, uint32_t(1)); }); }); ({ const Value t269909[] = {Value(function(w20272, "", 1, {}, 2))}; invoke(t269908, NM(16), SITE(178292), t269909, uint32_t(1)); }); })); t269894->put(NM(54), Value(function(w20273, "at", 1, {a2_109106}, 2))); Value{t269894}; }));
}
// clutch 169248
Value w20275(const Call& c) { (void)c;     Value c2_109122 = c[0]; 
return f6162(c2_109122, TX(2817));
}
// where 169591
Value f20288(Value t_109146, double hole5_109143, Value a2_109142) { Globals& G = *now_; 
return ({ const Value t269934[] = {Value(hole5_109143), a2_109142, (less(t_109146, Value(4.0), 0) ? ({ const Value t269935[] = {Value((num(t_109146) / 4.0))}; call(G.clamp43_5643, undefined, t269935, uint32_t(1)); }) : Value((less(t_109146, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t269936[] = {Value(((num(t_109146) - 7.0) / 5.0))}; call(G.clamp43_5643, undefined, t269936, uint32_t(1)); }))))))}; call(G.mix28_5644, undefined, t269934, uint32_t(3)); });
}
// function 169661
Value w20314(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109202 = c.fn->held_()[0]; const bool sit2_109206 = truthy(c.fn->held_()[1]); const Value u_109204 = c.fn->held_()[2];  Value p2_109208 = c[0]; 
(void)({ const Value t270083 = p2_109208; ({ const Value t270084[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t270083, NM(346), SITE(178420), t270084, uint32_t(3)); }); });
(void)({ const Value t270085[] = {p2_109208, made(SHAPE(2710), {t_109202, (sit2_109206 ? TX(1214) : TX(89)), Value(((less(u_109204, Value(0.0), 1) && less(u_109204, Value(1.0), 0)) ? (num(t_109202) * 11.0) : 0.0)), Value(1.0), Value(1.0), Value((Jmod(num(t_109202), 3.0) < 1.5))})}; call(G.dog_1833, undefined, t270085, uint32_t(2)); });
return undefined;
}
// function 170931
Value w20529(const Call& c) { (void)c;   const Value V5_109770 = c.fn->held_()[0];  Value q2_109773 = c[0]; 
return made(SHAPE(2659), {get(q2_109773, NM(50), SITE(180135)), ({ const Value t271956 = V5_109770; ({ const Value t271957[] = {get(q2_109773, NM(7), SITE(180136))}; invoke(t271956, NM(122), SITE(180137), t271957, uint32_t(1)); }); }), Value(({ Value t271960 = get(V5_109770, NM(127), SITE(180138)); (num(t271960) - ({ Value t271959 = ({ Value t271958 = get(q2_109773, NM(8), SITE(180139)); add(t271958, get(q2_109773, NM(209), SITE(180140))); }); (num(t271959) * num(get(V5_109770, NM(87), SITE(180141)))); })); })), Value(({ Value t271961 = get(q2_109773, NM(4), SITE(180142)); (num(t271961) * num(get(V5_109770, NM(87), SITE(180143)))); })), Value(({ Value t271962 = get(q2_109773, NM(209), SITE(180144)); (num(t271962) * num(get(V5_109770, NM(87), SITE(180145)))); }))});
}
// at 171383
Value w20616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_110048 = c[0]; 
return (truthy(({ const Value t272858 = ({ const Value t272857 = who3_110048; !truthy(t272857) ? t272857 : Value(!equal(who3_110048, TX(2967))); }); !truthy(t272858) ? t272858 : element(G.ROOM12_5691, who3_110048); })) ? who3_110048 : (truthy(({ const Value t272856 = get(G.ROOM12_5691, NM(481), SITE(181032)); !truthy(t272856) ? t272856 : Value((equal(who3_110048, TX(2967)) || equal(get(self, NM(451), SITE(181033)), TX(2972)))); })) ? TX(3420) : get(self, NM(451), SITE(181031))));
}
// box 172648
Value w20814(const Call& c) { Globals& G = *now_; (void)c;     Value v_110678 = c[0]; Value d_110679 = c[1]; 
Value l_110680 = ({ const Value t274269 = G.lot3_5799; ({ const Value t274270[] = {made(SHAPE(2422), {d_110679})}; invoke(t274269, NM(954), SITE(182018), t274270, uint32_t(1)); }); }); Value e_110681 = ({ const Value t274271 = G.lot3_5799; ({ const Value t274272[] = {l_110680}; invoke(t274271, NM(76), SITE(182019), t274272, uint32_t(1)); }); }); double m3_110682 = (num(e_110681) / 2.0);
return listed({Value(({ double t274274 = ((m3_110682 - (num(v_110678) / 2.0)) - 0.4); Jmin(Jmin((-2.4), t274274), (({ Value t274273 = get(element(l_110680, 0.0), NM(270), SITE(182020)); (num(t274273) - (num(v_110678) / 2.0)); }) - 0.4)); })), Value(({ Value t274278 = add(e_110681, Value(2.4)); double t274279 = ((m3_110682 + (num(v_110678) / 2.0)) + 0.4); Jmax(Jmax(num(t274278), t274279), num(add(({ Value t274277 = get(({ const Value t274275 = l_110680; ({ const Value t274276[] = {Value((-1.0))}; invoke(t274275, NM(54), SITE(182021), t274276, uint32_t(1)); }); }), NM(270), SITE(182022)); add(t274277, Value((num(v_110678) / 2.0))); }), Value(0.4)))); }))});
}
// function 172718
Value w20829(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_110730 = c.fn->held_()[0]; const Value p_110729 = c.fn->held_()[1];  Value a2_110740 = c[0]; Value n3_110741 = c[1]; 
Value o_110742 = ({ const Value t274460 = G.lot3_5799; ({ const Value t274461[] = {c2_110730, n3_110741}; invoke(t274460, NM(81), SITE(182132), t274461, uint32_t(2)); }); });
for (Walk t274462(listed({Value((-1.0)), Value(1.0)})); t274462.next();) { Value s2_110743 = t274462.now();
{
(void)({ const Value t274463 = p_110729; ({ const Value t274464[] = {listed({listed({add(a2_110740, Value((num(s2_110743) * 0.44))), Value(4.69)}), listed({add(a2_110740, Value((num(s2_110743) * 0.93))), Value(4.61)}), listed({add(a2_110740, Value((num(s2_110743) * 0.92))), Value(4.57)}), listed({add(a2_110740, Value((num(s2_110743) * 0.46))), Value(4.64)})}), (less(o_110742, Value(0.3), 1) ? TX(17199) : TX(1740)), Value(0.0)}; invoke(t274463, NM(259), SITE(182133), t274464, uint32_t(3)); }); });
if (less(o_110742, Value(0.01), 1)) {
(void)({ const Value t274465 = p_110729; ({ const Value t274466[] = {add(a2_110740, Value((num(s2_110743) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_110742)))}; invoke(t274465, NM(245), SITE(182134), t274466, uint32_t(5)); }); });
}
}
}
if (less(o_110742, Value(0.01), 1)) {
{
(void)({ const Value t274467 = p_110729; ({ const Value t274468[] = {a2_110740, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_110742))), Value(2.3)}; invoke(t274467, NM(245), SITE(182135), t274468, uint32_t(6)); }); });
(void)({ const Value t274469 = p_110729; ({ const Value t274470[] = {Value((0.35 * num(o_110742))), Value(function(w20830, "", 1, {a2_110740}, 2))}; invoke(t274469, NM(1129), SITE(182136), t274470, uint32_t(2)); }); });
}
}
return undefined;
}
// st2 172949
Value w20856(const Call& c) { Globals& G = *now_; (void)c;     Value t_110847 = c[0]; Value a2_110848 = c[1]; Value b_110849 = c[2]; 
return ({ const Value t274795[] = {Value(({ double t274796 = (num(t_110847) - num(a2_110848)); (t274796 / (num(b_110849) - num(a2_110848))); }))}; call(G.ease24_5817, undefined, t274795, uint32_t(1)); });
}
// engine 173249
Value w20891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_110927 = get(self, NM(1998), SITE(182683));
if ((!truthy(e_110927) || !equal(get(self, NM(81), SITE(182684)), TX(3100)))) {
return undefined;
}
Value t_110928 = get(self, NM(160), SITE(182685)); Value go4_110929 = ({ const Value t275166 = get(get(self, NM(3637), SITE(182686)), NM(1077), SITE(182687)); invoke(t275166, NM(1490), SITE(182688), nullptr, uint32_t(0)); }); Value want_110930 = ({ const bool t275175 = !truthy(go4_110929); !t275175 ? Value(t275175) : ({ const Value t275174 = ({ const Value t275167 = G.TRY2_5785; ({ const Value t275168[] = {Value(function(w20892, "", 1, {t_110928}, 2))}; invoke(t275167, NM(56), SITE(182689), t275168, uint32_t(1)); }); }); truthy(t275174) ? t275174 : Value((less(t_110928, Value(G.START4_5786), 3) && ({ ({ const Value t275170 = e_110927; Value t275169 = get(t275170, NM(2375), SITE(182690)); if (t275169.none()) { t275169 = ({ const Value t275171 = global(NM(580), SITE(182692)); invoke(t275171, NM(581), SITE(182693), nullptr, uint32_t(0)); }); set(t275170, NM(2375), t275169, SITE(182691)); } t275169; }); ((({ Value t275173 = ({ const Value t275172 = global(NM(580), SITE(182694)); invoke(t275172, NM(581), SITE(182695), nullptr, uint32_t(0)); }); (num(t275173) - num(get(e_110927, NM(2375), SITE(182696)))); }) < 6000.0)); }))); }); });
if (!equal(want_110930, get(e_110927, NM(81), SITE(182697)))) {
{
(void)({ const Value t275176 = want_110930; set(e_110927, NM(81), t275176, SITE(182698)); t275176; });
(void)({ const Value t275177 = get(get(self, NM(3637), SITE(182699)), NM(1077), SITE(182700)); ({ const Value t275178[] = {want_110930}; invoke(t275177, NM(396), SITE(182701), t275178, uint32_t(1)); }); });
}
}
return undefined;
}
// function 174598
Value w21067(const Call& c) { (void)c;     Value q2_111737 = c[0]; 
return Value((less(element(q2_111737, 0.0), Value(0.0), 1) && less(element(q2_111737, 0.0), Value(2.2), 0)));
}
// pjob 175339
Value w21176(const Call& c) { (void)c;     Value q2_112152 = c[0]; 
return made(SHAPE(2828), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(17608), listed({listed({Value(1.2), TX(1033), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4489), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4489), Value((-5.0)), Value(0.6)})}), Value(function(w21177, "back", 1, {}, 2)), Value(function(w21180, "live", 2, {q2_112152}, 2))});
}
// back 175436
Value w21187(const Call& c) { Globals& G = *now_; (void)c;     Value p_112183 = c[0]; Value w_112184 = c[1]; Value h4_112185 = c[2]; 
return ({ const Value t278220[] = {p_112183, w_112184, h4_112185, made(SHAPE(2821), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_5913, undefined, t278220, uint32_t(4)); });
}
// function 176048
Value w21294(const Call& c) { Globals& G = *now_; (void)c;   const double W9_112432 = num(c.fn->held_()[0]); const double H6_112433 = num(c.fn->held_()[1]);  Value p3_112450 = c[0]; 
(void)({ const Value t279048 = p3_112450; ({ const Value t279049[] = {TX(17747), Value((W9_112432 / 2.0)), Value((H6_112433 - 0.064)), Value(0.044), TX(17729)}; invoke(t279048, NM(160), SITE(185047), t279049, uint32_t(5)); }); });
(void)({ const Value t279050 = p3_112450; ({ const Value t279051[] = {Value(0.02), Value((H6_112433 - 0.078)), Value((W9_112432 - 0.04)), Value(0.002), TX(17541), Value(0.0)}; invoke(t279050, NM(165), SITE(185048), t279051, uint32_t(6)); }); });
(void)({ const Value t279052 = p3_112450; ({ const Value t279053[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(17748), TX(17541), Value(0.0), Value(0.002)}; invoke(t279052, NM(165), SITE(185049), t279053, uint32_t(8)); }); });
(void)({ const Value t279054 = p3_112450; ({ const Value t279055[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(17749), Value(0.0)}; invoke(t279054, NM(259), SITE(185050), t279055, uint32_t(3)); }); });
(void)({ const Value t279056 = p3_112450; ({ const Value t279057[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(17750), G.INK21_5887, Value(0.0), Value(0.002)}; invoke(t279056, NM(165), SITE(185051), t279057, uint32_t(8)); }); });
(void)({ const Value t279058 = p3_112450; ({ const Value t279059[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(17512), G.INK21_5887, Value(0.002)}; invoke(t279058, NM(259), SITE(185052), t279059, uint32_t(4)); }); });
(void)({ const Value t279060 = p3_112450; ({ const Value t279061[] = {TX(17751), Value(0.165), Value(0.1), Value(0.026), TX(17729)}; invoke(t279060, NM(160), SITE(185053), t279061, uint32_t(5)); }); });
(void)({ const Value t279062[] = {p3_112450, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines4_5921, undefined, t279062, uint32_t(5)); });
(void)({ const Value t279063[] = {p3_112450, Value(0.335), Value((H6_112433 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines4_5921, undefined, t279063, uint32_t(5)); });
return undefined;
}
// martas 177080
Value w21441(const Call& c) { (void)c;      
return made(SHAPE(1085), {Value(6.2), Value(0.5), listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(1.3), Value(1.6), Value(2.0), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4484), Value((-14.0)), Value(0.7)}), listed({Value(3.0), TX(17848), Value((-18.0)), Value(0.1), Value(0.8)})}), Value(function(w21442, "back", 3, {}, 2)), Value(function(w21444, "live", 3, {}, 2))});
}
// live 178074
Value w21614(const Call& c) { Globals& G = *now_; (void)c;     Value p_113419 = c[0]; Value t_113420 = c[1]; Value q3_113421 = c[2]; 
bool off3_113422 = equal(get(q3_113421, NM(1066), SITE(186297)), TX(3044)); double b_113423 = (num(({ const Value t281611[] = {q3_113421, Value(1.3)}; call(G.pit2_5989, undefined, t281611, uint32_t(2)); })) - (off3_113422 ? 0.0 : 0.09));
(void)f6343(p_113419, TX(3046), 0.66, Value(b_113423), 1.3, made(SHAPE(2919), {t_113420, (off3_113422 ? TX(1269) : TX(2203)), listed({Value(0.16), Value((-0.36))}), (off3_113422 ? Value(function(w21615, "", 2, {t_113420}, 2)) : Value(0.0)), Value(1.0), ({ const Value t281612 = q3_113421; ({ const Value t281613[] = {TX(3046), t_113420}; invoke(t281612, NM(2359), SITE(186298), t281613, uint32_t(2)); }); }), (off3_113422 ? TX(2) : TX(2813)), Value((off3_113422 ? 1.0 : (-0.5))), TX(4733)}));
if (!off3_113422) {
(void)({ const Value t281614[] = {p_113419, Value(0.69), Value((b_113423 + 0.245)), Value(1.32), t_113420, Value(1.0)}; call(G.helmet2_6000, undefined, t281614, uint32_t(6)); });
}
(void)({ const Value t281615[] = {p_113419, t_113420, Value(1.7), get(q3_113421, NM(227), SITE(186299)), Value(40.0)}; call(G.drops_5964, undefined, t281615, uint32_t(5)); });
return undefined;
}
// live 178118
Value w21626(const Call& c) { Globals& G = *now_; (void)c;     Value p_113457 = c[0]; Value t_113458 = c[1]; Value q3_113459 = c[2]; 
double y_113460 = (num(get(q3_113459, NM(227), SITE(186320))) / 2.0); double j_113461 = ({ double t281674 = (0.003 * num(({ const Value t281673[] = {Value((num(t_113458) * 17.0))}; call(G.sin11_5945, undefined, t281673, uint32_t(1)); }))); (t281674 * (truthy(get(q3_113459, NM(557), SITE(186321))) ? 0.0 : 1.0)); });
(void)f6351(p_113457, TX(257), Value((0.42 + j_113461)), Value((y_113460 - 0.03)), Value((-0.22)), 1.15, get(G.CUFF_5994, NM(2075), SITE(186322)));
(void)({ const Value t281675 = p_113457; ({ const Value t281676[] = {listed({listed({Value(0.42), Value((y_113460 - 0.07))}), listed({Value(0.52), Value((y_113460 - 0.1))}), listed({Value(0.53), Value((y_113460 - 0.02))}), listed({Value(0.43), Value((y_113460 + 0.02))})}), TX(18195), Value(0.0)}; invoke(t281675, NM(259), SITE(186323), t281676, uint32_t(3)); }); });
(void)f6351(p_113457, TX(4761), Value((0.5 + j_113461)), Value((y_113460 + 0.12)), Value((-2.0)), 1.1, ({ Obj* t281677 = object(1); copyInto(t281677, get(G.CUFF_5994, NM(2075), SITE(186324))); Value{t281677}; }));
return undefined;
}
// function 178343
Value w21672(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113606 = c[0]; 
(void)({ const Value t282042 = p2_113606; ({ const Value t282043[] = {TX(18245), TX(3806), G.INK22_5942, Value(0.003)}; invoke(t282042, NM(253), SITE(186507), t282043, uint32_t(4)); }); });
{ double i_113607 = 0.0;
for (; (i_113607 < 4.0); (i_113607 = (i_113607 + 1.0))) {
(void)({ const Value t282045 = p2_113606; ({ const Value t282046[] = {listed({listed({Value((-0.022)), Value(((-0.02) + (i_113607 * 0.022)))}), listed({Value(0.022), Value(((-0.012) + (i_113607 * 0.022)))})}), TX(18246), Value(0.004)}; invoke(t282045, NM(210), SITE(186508), t282046, uint32_t(3)); }); });
} }
return undefined;
}
// counter 178477
Value w21702(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113686 = c[0]; 
return ({ const Value t282224[] = {Value(0.72), Value(0.0), Value(function(w21703, "", 3, {}, 2)), made(SHAPE(2905), {listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(0.2), TX(4489), Value((-5.0)), Value(0.5)}), listed({Value(0.7), TX(4489), Value((-5.0)), Value(0.5)}), listed({Value(1.2), TX(4489), Value((-5.0)), Value(0.5)}), listed({Value(1.7), TX(4489), Value((-5.0)), Value(0.5)}), listed({Value(2.2), TX(4489), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4489), Value((-5.0)), Value(0.5)}), listed({Value(3.6), TX(4489), Value((-4.0)), Value(0.5)})}), Value(function(w21704, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t282224, uint32_t(4)); });
}
// function 179080
Value w21806(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_113932 = c[0]; 
return ({ const Value t283066 = self; ({ const Value t283067[] = {e_113932}; invoke(t283066, NM(4149), SITE(187370), t283067, uint32_t(1)); }); });
}
// dress8 179931
Value w22020(const Call& c) { Globals& G = *now_; (void)c;      
Value own9_114380 = ({ const Value t284745 = G.store4_4797; ({ const Value t284746[] = {TX(161), Value(object())}; invoke(t284745, NM(203), SITE(189133), t284746, uint32_t(2)); }); });
for (Walk t284747(({ Arr* t284748 = array(2); spread(t284748, G.cars5_6036); spread(t284748, G.swaps_6035); Value{t284748}; })); t284747.next();) { Value c2_114381 = t284747.now();
(void)({ const Value t284749[] = {get(c2_114381, NM(148), SITE(189134)), (({ Value t284762 = ({ Value t284760; t284760 = get(({ const Value t284761 = get(G.S36_6058, NM(1849), SITE(189143)); if (t284761.none()) goto L284759; get(t284761, NM(1075), SITE(189144)); }), NM(148), SITE(189145)); L284759: t284760; }); equal(t284762, get(c2_114381, NM(148), SITE(189146))); }) ? ({ const Value t284750 = get(get(get(G.S36_6058, NM(1849), SITE(189135)), NM(1075), SITE(189136)), NM(1163), SITE(189137)); !t284750.none() ? t284750 : Value(0.0); }) : ({ const Value t284758 = ({ const Value t284756 = element(own9_114380, get(c2_114381, NM(148), SITE(189138))); !t284756.none() ? t284756 : (less(get(c2_114381, NM(148), SITE(189141)), Value(0.0), 0) ? ({ Value t284752; t284752 = ({ const Value t284755 = ({ const Value t284753 = call(G.built2_6037, undefined, nullptr, uint32_t(0)); ({ const Value t284754[] = {Value(function(w22021, "", 1, {c2_114381}, 2))}; invoke(t284753, NM(386), SITE(189139), t284754, uint32_t(1)); }); }); if (t284755.none()) goto L284751; get(t284755, NM(1163), SITE(189140)); }); L284751: t284752; }) : null); }); !t284758.none() ? t284758 : ({ const Value t284757[] = {get(c2_114381, NM(148), SITE(189142))}; call(G.first_940, undefined, t284757, uint32_t(1)); }); }))}; call(G.wear3_942, undefined, t284749, uint32_t(2)); });
}
return undefined;
}
// burnHow 180006
Value w22024(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t284773 = get(get(G.S36_6058, NM(1075), SITE(189160)), NM(688), SITE(189161)); truthy(t284773) ? t284773 : Value(!truthy(call(G.live2_6148, undefined, nullptr, uint32_t(0)))); })) ? TX(2) : (equal(get(G.S36_6058, NM(148), SITE(189159)), Value(22.0)) ? TX(18631) : (truthy(({ const Value t284770 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t284771[] = {({ const Value t284772[] = {get(G.S36_6058, NM(148), SITE(189157))}; call(G.bodyOf_119, undefined, t284772, uint32_t(1)); })}; invoke(t284770, NM(311), SITE(189158), t284771, uint32_t(1)); }); })) ? TX(18632) : TX(18633))));
}
// can5 180655
Value w22072(const Call& c) { (void)c;   const Value out10_114453 = c.fn->held_()[0];   
return Value(!!truthy(out10_114453));
}
// parkIt 180925
Value w22107(const Call& c) { Globals& G = *now_; (void)c;     Value stop2_114499 = c[0]; 
if (truthy(({ const Value t285421 = ({ const bool t285419 = (!equal(get(G.S36_6058, NM(1161), SITE(189791)), TX(2874)) || G.shut2_6073); t285419 ? Value(t285419) : get(get(G.S36_6058, NM(1075), SITE(189792)), NM(688), SITE(189793)); }); truthy(t285421) ? t285421 : Value(!truthy(({ const bool t285420 = equal(get(G.S36_6058, NM(353), SITE(189794)), TX(2874)); t285420 ? Value(t285420) : stop2_114499; }))); }))) {
return undefined;
}
if (truthy(({ const Value t285423 = stop2_114499; !truthy(t285423) ? t285423 : Value((less(get(get(G.host3_6039, NM(581), SITE(189795)), NM(2393), SITE(189796)), Value(0.0), 1) || (std::fabs(num(({ const Value t285422 = get(get(G.host3_6039, NM(581), SITE(189797)), NM(1909), SITE(189798)); truthy(t285422) ? t285422 : Value(0.0); }))) > 0.3))); }))) {
(void)({ const Value t285424 = G.host3_6039; ({ const Value t285425[] = {TX(4883)}; invoke(t285424, NM(2389), SITE(189799), t285425, uint32_t(1)); }); });
}
(void)(G.handSelf_6153 = true);
(void)(G.handOn_6150 = Value(true));
(void)(G.pulled_6155 = false);
(void)(G.heldIn_6170 = (truthy(stop2_114499) ? Value(0.0) : get(get(G.host3_6039, NM(581), SITE(189800)), NM(38), SITE(189801))));
(void)({ const Value t285426 = G.host3_6039; ({ const Value t285427[] = {TX(66), made(SHAPE(1096), {Value(70.0), Value(1.0)})}; invoke(t285426, NM(2389), SITE(189802), t285427, uint32_t(2)); }); });
return undefined;
}
// function 181197
Value w22156(const Call& c) { Globals& G = *now_; (void)c;     Value v_114529 = c[0]; 
(void)(G.byDown_6141 = (truthy(v_114529) ? 0.0 : 1.0));
(void)call(G.foot7_6144, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 181610
Value w22238(const Call& c) { (void)c;     Value e_114627 = c[0]; 
return element(e_114627, 0.0);
}
// here3 181614
Value f22242(Value v_114638, bool many4_114630, Value q2_114629) { Globals& G = *now_; 
return (many4_114630 ? ({ const Value t285965 = get(q2_114629, NM(81), SITE(190268)); ({ const Value t285966[] = {v_114638}; invoke(t285965, NM(311), SITE(190269), t285966, uint32_t(1)); }); }) : ({ const Value t285967[] = {v_114638, get(q2_114629, NM(81), SITE(190270))}; call(G.isOn_6277, undefined, t285967, uint32_t(2)); }));
}
// R5 181689
Value f22276(Value k_114701) { Globals& G = *now_; 
return ({ const Value t286218 = G.RULES_4427; ({ const Value t286219[] = {Value(function(w22277, "", 1, {k_114701}, 2))}; invoke(t286218, NM(386), SITE(190516), t286219, uint32_t(1)); }); });
}
// function 181719
Value w22298(const Call& c) { (void)c;     Value q2_114735 = c[0]; 
return (truthy(({ const Value t286346 = q2_114735; ({ const Value t286347[] = {TX(4972)}; invoke(t286346, NM(385), SITE(190618), t286347, uint32_t(1)); }); })) ? TX(19036) : element(({ const Value t286344 = q2_114735; ({ const Value t286345[] = {regex(TX(19037), "")}; invoke(t286344, NM(20), SITE(190617), t286345, uint32_t(1)); }); }), 0.0));
}
// function 181780
Value w22321(const Call& c) { Globals& G = *now_; (void)c;     Value e_114766 = c[0]; 
if ((!truthy(G.tagged_6319) || !truthy(({ const Value t286517 = G.tagged_6319; ({ const Value t286518[] = {get(e_114766, NM(3659), SITE(190748))}; invoke(t286517, NM(2416), SITE(190749), t286518, uint32_t(1)); }); })))) {
return undefined;
}
(void)(G.tagged_6319 = null);
(void)({ const Value t286519 = e_114766; invoke(t286519, NM(2426), SITE(190750), nullptr, uint32_t(0)); });
(void)({ const Value t286520 = e_114766; invoke(t286520, NM(4185), SITE(190751), nullptr, uint32_t(0)); });
return undefined;
}
// put6 181801
Value w22326(const Call& c) { Globals& G = *now_; (void)c;     Value o_114775 = c[0]; 
for (Walk t286547(({ const Value t286549 = global(NM(51), SITE(190769)); ({ const Value t286550[] = {o_114775}; invoke(t286549, NM(52), SITE(190770), t286550, uint32_t(1)); }); })); t286547.next();) { const Value t286548 = listOf(t286547.now()); Value k_114776 = element(t286548, 0.0); Value v_114777 = element(t286548, 1.0);
{
(void)({ const Value t286551 = v_114777; put(G.S36_6058, k_114776, t286551); t286551; });
(void)({ const Value t286552 = G.store4_4797; ({ const Value t286553[] = {k_114776, v_114777}; invoke(t286552, NM(206), SITE(190771), t286553, uint32_t(2)); }); });
}
}
return undefined;
}
// sound 181823
Value w22332(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t286561[] = {made(SHAPE(2984), {({ Obj* t286562 = object(1); copyInto(t286562, G.MIX3_6054); Value{t286562}; }), Value(0.9), ({ Obj* t286563 = object(1); copyInto(t286563, G.TALKS_6057); Value{t286563}; }), Value(0.0)})}; call(G.put6_6328, undefined, t286561, uint32_t(1)); });
(void)({ const Value t286564 = G.pa_6040; ({ const Value t286565[] = {get(G.S36_6058, NM(2359), SITE(190778))}; invoke(t286564, NM(2438), SITE(190779), t286565, uint32_t(1)); }); });
(void)f6383();
return undefined;
}
// function 181864
Value w22355(const Call& c) { Globals& G = *now_; (void)c;     Value k_114795 = c[0]; 
return ({ const Value t286668 = ({ const Value t286665 = G.ELSE2_6333; ({ const Value t286666[] = {k_114795}; invoke(t286665, NM(311), SITE(190875), t286666, uint32_t(1)); }); }); truthy(t286668) ? t286668 : Value(({ Value t286667 = element(get(G.S36_6058, NM(2429), SITE(190876)), k_114795); equal(t286667, element(G.CONTROLS_6056, k_114795)); })); });
}
// footer 181867
Value w22356(const Call& c) { Globals& G = *now_; (void)c;     Value k_114796 = c[0]; 
return (truthy(({ const bool t286673 = (equal(k_114796, TX(4495)) || equal(k_114796, TX(4871))); t286673 ? Value(t286673) : ({ const Value t286672 = get(G.S36_6058, NM(1849), SITE(190879)); !truthy(t286672) ? t286672 : element(G.INRACE_6274, k_114796); }); })) ? TX(2) : glue({TX(19167), k_114796, TX(14081), (truthy(({ const Value t286669 = G.isStd_6336; const Value t286670 = element(t286669, k_114796); call(t286670, t286669, nullptr, uint32_t(0)); })) ? TX(14082) : TX(2)), TX(14088), (equal(k_114796, TX(4910)) ? add(TX(19168), get(({ Value t286671 = G.LEVELS3_4430; element(t286671, get(G.S36_6058, NM(454), SITE(190877))); }), NM(65), SITE(190878))) : TX(19169)), TX(18839)}));
}
// site 182405
Value w22416(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_6058, NM(1812), SITE(191186));
}
// function 182524
Value w22453(const Call& c) { (void)c;   const Value d_114885 = c.fn->held_()[0];  Value e_114888 = c[0]; 
return ({ const Value t287224 = ({ const Value t287217 = d_114885; !truthy(t287217) ? t287217 : lengthOf(({ const Value t287215 = global(NM(51), SITE(191309)); ({ const Value t287216[] = {d_114885}; invoke(t287215, NM(474), SITE(191310), t287216, uint32_t(1)); }); }), SITE(191311)); }); !truthy(t287224) ? t287224 : Value(({ Value t287223 = ({ const Value t287218 = global(NM(2670), SITE(191312)); ({ const Value t287219[] = {({ Obj* t287220 = object(1); copyInto(t287220, get(e_114888, NM(86), SITE(191313))); Value{t287220}; })}; invoke(t287218, NM(2671), SITE(191314), t287219, uint32_t(1)); }); }); equal(t287223, ({ const Value t287221 = global(NM(2670), SITE(191315)); ({ const Value t287222[] = {d_114885}; invoke(t287221, NM(2671), SITE(191316), t287222, uint32_t(1)); }); })); })); });
}
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)w94, "leafwork.js:18 function"},
{(const void*)w98, "leafwork.js:28 function"},
{(const void*)w106, "leafwork.js:47 function"},
{(const void*)w112, "mould.js:24 function"},
{(const void*)w176, "germanykit.js:64 function"},
{(const void*)w256, "alpsview.js:14 function"},
{(const void*)f262, "alpsview.js:112 ride"},
{(const void*)w330, "road.js:66 trend"},
{(const void*)f338, "road.js:89 high4"}, {(const void*)w338, "road.js:89 high4"},
{(const void*)w357, "road.js:135 name"},
{(const void*)f412, "road.js:37 sea"},
{(const void*)w415, "road.js:38 function"},
{(const void*)f642, "carart.js:1367 coatOf2"},
{(const void*)f647, "carart.js:1385 seam"},
{(const void*)w681, "carart.js:1466 function"},
{(const void*)f708, "roadcars.js:75 at15"},
{(const void*)f742, "roadsolid.js:9 steer"},
{(const void*)w833, "figure.js:211 map"},
{(const void*)w844, "figure.js:211 bigball"},
{(const void*)w1034, "stationroom.js:99 function"},
{(const void*)f1102, "restplace.js:23 at15"},
{(const void*)f1139, "restplace.js:64 dark5"},
{(const void*)w1141, "restplace.js:66 function"},
{(const void*)g1157, "stationlocal.js:51 function"}, {(const void*)w1157, "stationlocal.js:51 function"},
{(const void*)w1300, "stationlocal.js:134 function"},
{(const void*)g1382, "stationwild.js:21 function"}, {(const void*)w1382, "stationwild.js:21 function"},
{(const void*)g1394, "stationwild.js:29 function"}, {(const void*)w1394, "stationwild.js:29 function"},
{(const void*)w1399, "stationwild.js:30 function"},
{(const void*)w1425, "stationwild.js:40 function"},
{(const void*)g1483, "stationwild.js:62 function"}, {(const void*)w1483, "stationwild.js:62 function"},
{(const void*)w1526, "stationrest.js:54 function"},
{(const void*)w1641, "stationplays.js:39 function"},
{(const void*)w1696, "stationmoon.js:30 function"},
{(const void*)w1701, "stationmoon.js:31 function"},
{(const void*)w1741, "stationway.js:57 function"},
{(const void*)f1824, "clouds.js:195 put7"},
{(const void*)w1872, "shopwrecks.js:31 function"},
{(const void*)w1885, "outside.js:17 function"},
{(const void*)f1950, "roadpaint.js:33 wide4"},
{(const void*)w2008, "roadpaint.js:79 function"},
{(const void*)f2236, "roadview.js:569 little"},
{(const void*)f2282, "roadview.js:677 strip5"},
{(const void*)w2300, "roadview.js:696 function"},
{(const void*)w2309, "roadview.js:718 function"},
{(const void*)f2364, "roadview.js:189 turn6"}, {(const void*)w2364, "roadview.js:189 turn6"},
{(const void*)w2381, "roadview.js:203 function"},
{(const void*)f2560, "nevadaview.js:102 relief"},
{(const void*)w2577, "nevadaview.js:127 function"},
{(const void*)f2588, "nevadaview.js:308 block2"},
{(const void*)w2677, "nevadaland.js:165 has"},
{(const void*)w2870, "asiaview.js:117 function"},
{(const void*)f2894, "asiaview.js:148 r"},
{(const void*)w3089, "floridaview.js:342 function"},
{(const void*)f3130, "floridaplaces.js:125 mover"},
{(const void*)w3262, "mooncity.js:111 function"},
{(const void*)f3314, "mooncity.js:175 r"},
{(const void*)f3340, "mooncity.js:197 warmUp"},
{(const void*)f3394, "moonsky.js:24 r"}, {(const void*)w3394, "moonsky.js:24 r"},
{(const void*)w3417, "moonlockview.js:42 function"},
{(const void*)w3459, "mooncars.js:29 function"},
{(const void*)f3476, "dreamview.js:30 hi"},
{(const void*)f3709, "japantowns.js:35 r"},
{(const void*)f3734, "japansights.js:55 nakamise"}, {(const void*)w3734, "japansights.js:55 nakamise"},
{(const void*)f3747, "japansights.js:82 yakatabune"}, {(const void*)w3747, "japansights.js:82 yakatabune"},
{(const void*)f3852, "gorge.js:37 dress6"},
{(const void*)f3887, "bridges.js:12 F7"}, {(const void*)w3887, "bridges.js:12 F7"},
{(const void*)f4108, "borewall.js:57 flag3"},
{(const void*)w4140, "sites.js:312 function"},
{(const void*)w4283, "form3.js:69 function"},
{(const void*)w4287, "form3.js:84 function"},
{(const void*)w4329, "form3.js:157 round15"},
{(const void*)f4346, "form3.js:119 z"}, {(const void*)w4346, "form3.js:119 z"},
{(const void*)w4368, "form3.js:137 function"},
{(const void*)w4425, "houses.js:23 sheet"},
{(const void*)f4443, "houses.js:41 land2"},
{(const void*)f4471, "lineup.js:42 bone2"},
{(const void*)w4487, "storypeople.js:28 small9"},
{(const void*)f4570, "meet.js:114 at15"},
{(const void*)w4620, "skyline.js:14 function"},
{(const void*)w4797, "solid.js:70 f3"},
{(const void*)w4860, "solid.js:118 function"},
{(const void*)f4931, "traffic.js:155 screen3"},
{(const void*)f5032, "rear.js:55 show2"},
{(const void*)f5037, "rear.js:64 bar3"},
{(const void*)w5169, "builder.js:28 function"},
{(const void*)f5189, "builder.js:90 put8"},
{(const void*)f5217, "builder.js:14 next3"},
{(const void*)w5282, "builder.js:135 function"},
{(const void*)w5366, "career.js:352 function"},
{(const void*)w5379, "career.js:363 phorn"},
{(const void*)f5413, "career.js:447 driveOffers"},
{(const void*)f5491, "career.js:806 verdict"},
{(const void*)f5527, "career.js:897 swap3"}, {(const void*)w5527, "career.js:897 swap3"},
{(const void*)w5585, "shopcal.js:15 function"},
{(const void*)w5624, "shoprudy.js:36 function"},
{(const void*)w5684, "shopunder.js:17 at"},
{(const void*)w5699, "shopunder.js:33 function"},
{(const void*)w5829, "shopdrive.js:48 function"},
{(const void*)w5847, "shophome.js:48 function"},
{(const void*)w5948, "shopshed.js:138 function"},
{(const void*)w6014, "shopshed.js:231 at"},
{(const void*)w6104, "shoppaint.js:35 function"},
{(const void*)w6108, "shoppaint.js:44 view"},
{(const void*)f6180, "shopacts.js:94 bottle"},
{(const void*)w6256, "shopdeal.js:77 function"},
{(const void*)f6261, "shopdeal.js:86 buy"},
{(const void*)f6274, "shopdeal.js:111 filmOf2"},
{(const void*)w6341, "lastweek.js:19 function"},
{(const void*)f6419, "main.js:343 look6"}, {(const void*)w6419, "main.js:343 look6"},
{(const void*)f6436, "main.js:564 bare5"},
{(const void*)w6651, "draw.js:327 constructor"},
{(const void*)w6662, "draw.js:345 function"},
{(const void*)w6785, "dials2.js:268 max"},
{(const void*)w6805, "dials2.js:321 back"},
{(const void*)w7033, "dials.js:332 live"},
{(const void*)w7102, "dials.js:427 T"},
{(const void*)w7230, "clocks.js:138 on"},
{(const void*)w7268, "clocks.js:229 function"},
{(const void*)w7358, "report.js:46 function"},
{(const void*)w7421, "motion.js:40 reset"},
{(const void*)w7441, "motion.js:120 open11"},
{(const void*)w7675, "germanchurches.js:11 function"},
{(const void*)w7711, "germanydom.js:21 function"},
{(const void*)w7779, "pumproofs.js:35 inIndia"},
{(const void*)w7938, "alpsview.js:131 chamois"},
{(const void*)w7939, "alpsview.js:131 ibex"},
{(const void*)w7978, "alpsview.js:169 race"},
{(const void*)w8102, "germanyland.js:48 shed"},
{(const void*)w8112, "germanyland.js:59 quay"},
{(const void*)w8151, "germanyland.js:172 function"},
{(const void*)w8158, "germanyregions.js:7 blossom"},
{(const void*)w8275, "road.js:7 dice2"},
{(const void*)w8300, "roadlean.js:14 tipOf"},
{(const void*)w8374, "paint.js:82 draw"},
{(const void*)w8378, "paint.js:85 draw"},
{(const void*)w8478, "roadfine.js:54 limb2"},
{(const void*)w8479, "roadfine.js:62 clad"},
{(const void*)w8546, "roadkit.js:31 policeAt"},
{(const void*)f8595, "roadfast.js:81 reach8"},
{(const void*)w8677, "roadroom.js:48 headon"},
{(const void*)w8861, "figure.js:33 kick"},
{(const void*)w8942, "figure.js:115 swat"},
{(const void*)w8990, "fauna.js:251 B_"},
{(const void*)w9204, "roadstop.js:99 shop"},
{(const void*)w9260, "restplace.js:62 reach3"},
{(const void*)g9278, "stationlocal.js:24 function"}, {(const void*)w9278, "stationlocal.js:24 function"},
{(const void*)g9337, "stationplays.js:82 function"}, {(const void*)w9337, "stationplays.js:82 function"},
{(const void*)g9473, "stationlife.js:102 all"}, {(const void*)w9473, "stationlife.js:102 all"},
{(const void*)w9550, "stationlife.js:185 function"},
{(const void*)w9566, "stationlife.js:205 inside"},
{(const void*)w9574, "stationlife.js:217 indoors"},
{(const void*)w9661, "stationlife.js:267 mower"},
{(const void*)w9671, "roadsky.js:34 step"},
{(const void*)w9680, "roadsky.js:70 paraglider"},
{(const void*)w9739, "shopthings.js:1 ENGINES"},
{(const void*)w9785, "shopthings.js:1 plate"},
{(const void*)w9805, "roadage.js:49 function"},
{(const void*)w9936, "cloudpaint.js:115 pour"},
{(const void*)w10050, "weather.js:198 function"},
{(const void*)w10088, "wild.js:58 washing"},
{(const void*)w10179, "weatherview.js:89 function"},
{(const void*)w10237, "shopthings.js:35 shade"},
{(const void*)w10312, "shopthings.js:135 function"},
{(const void*)w10328, "shopwrecks.js:8 function"},
{(const void*)w10354, "shopwrecks.js:84 still"},
{(const void*)w10358, "shopwrecks.js:88 function"},
{(const void*)w10370, "shopwrecks.js:110 function"},
{(const void*)w10550, "alpssights.js:8 wake3"},
{(const void*)w10651, "alpsvillage.js:67 coaster"},
{(const void*)f10656, "alpsvillage.js:69 P16"},
{(const void*)w10768, "alpslittles.js:34 vintage"},
{(const void*)w10788, "alpslittles.js:64 passdogs"},
{(const void*)w10799, "alpslittles.js:83 snowcat"},
{(const void*)w10801, "alps.js:4 warm7"},
{(const void*)w10812, "alps.js:35 species"},
{(const void*)w10924, "nevadaview.js:234 bigboards"},
{(const void*)w11118, "lap.js:3 mod"},
{(const void*)w11131, "nevadasights.js:8 function"},
{(const void*)w11151, "nevadasights.js:31 ironflower"},
{(const void*)w11209, "nevadasights.js:96 function"},
{(const void*)w11323, "nevadalittles.js:66 cairns"},
{(const void*)w11339, "nevadalittles.js:90 goldcar"},
{(const void*)w11367, "nevadalittles.js:123 sheepdrive"},
{(const void*)w11393, "nevadalittles.js:149 prospector"},
{(const void*)w11421, "nevadalittles.js:186 rvbreak"},
{(const void*)f11446, "nevadacity.js:51 c0"},
{(const void*)w11464, "nevadacity.js:79 function"},
{(const void*)w11510, "africaplants.js:3 function"},
{(const void*)w11645, "africalittles.js:60 function"},
{(const void*)w11723, "africaview.js:34 function"},
{(const void*)w11850, "africamarket.js:28 shoes"},
{(const void*)w11969, "asiaview.js:202 washing"},
{(const void*)w11997, "asiaview.js:272 bay"},
{(const void*)w12012, "asiaview.js:296 cranes"},
{(const void*)w12149, "asiaplaces.js:201 function"},
{(const void*)w12156, "asiaplaces.js:210 villagemosque"},
{(const void*)w12274, "africaplaces.js:182 function"},
{(const void*)w12364, "africa.js:111 dry"},
{(const void*)w12452, "asiabazaar.js:76 function"},
{(const void*)w12475, "asia.js:25 function"},
{(const void*)w12487, "asia.js:46 bank"},
{(const void*)w12516, "floridaview.js:13 cars4"},
{(const void*)w12542, "floridaview.js:31 sawgrass"},
{(const void*)w12873, "floridaplaces.js:282 ghostwalk"},
{(const void*)w12908, "floridacity.js:43 front2"},
{(const void*)w12926, "florida.js:9 key"},
{(const void*)w12955, "florida.js:70 species"},
{(const void*)w13178, "mooncity.js:5 function"},
{(const void*)w13199, "mooncity.js:16 may"},
{(const void*)w13298, "moonlockview.js:118 height"},
{(const void*)w13342, "moonstation.js:18 open"},
{(const void*)w13345, "moonstation.js:37 function"},
{(const void*)w13399, "dreamview.js:111 massdriver"},
{(const void*)w13544, "japankit.js:120 snowOn2"},
{(const void*)w13560, "japantokyo.js:21 flank2"},
{(const void*)w13568, "japantokyo.js:32 nightTex"},
{(const void*)w13571, "japantokyo.js:35 nightly"},
{(const void*)f13582, "japantokyo.js:153 fl"},
{(const void*)w13621, "japansights.js:9 function"},
{(const void*)w13652, "japanplaces.js:36 function"},
{(const void*)w13668, "japanplaces.js:50 mikan"},
{(const void*)w13725, "japanlittles.js:18 onFloor"},
{(const void*)w13756, "japanlittles.js:59 function"},
{(const void*)w13795, "japanlittles.js:93 postbox"},
{(const void*)w13879, "japanview.js:37 resting"},
{(const void*)w14023, "bridges.js:36 winds"},
{(const void*)w14091, "roofs.js:91 onEnd"},
{(const void*)w14115, "gallery.js:5 near9"},
{(const void*)w14143, "rails.js:49 bare"},
{(const void*)w14192, "sites.js:27 box"},
{(const void*)w14205, "sites.js:45 lorry"},
{(const void*)w14253, "sites.js:115 container"},
{(const void*)w14263, "sites.js:130 plastic"},
{(const void*)w14379, "backs.js:4 function"},
{(const void*)w14387, "backs.js:15 backsOf"},
{(const void*)f14670, "moon.js:217 one9"},
{(const void*)w14703, "form3.js:10 inside8"},
{(const void*)w14786, "loose.js:5 between3"},
{(const void*)w14803, "cast.js:7 one5"},
{(const void*)w14857, "scene.js:37 toFro3"},
{(const void*)w14964, "scene.js:193 x"},
{(const void*)w15015, "scene.js:230 function"},
{(const void*)w15032, "scene.js:256 below"},
{(const void*)w15059, "scene.js:280 C6"},
{(const void*)w15153, "scene.js:396 at15"},
{(const void*)w15248, "pen.js:35 function"},
{(const void*)w15290, "traffic.js:16 shell2"},
{(const void*)w15377, "traffic.js:222 nose"},
{(const void*)w15386, "traffic.js:236 nose"},
{(const void*)w15432, "traffic.js:294 function"},
{(const void*)w15464, "traffic.js:366 back"},
{(const void*)w15507, "traffic.js:459 nose"},
{(const void*)w15581, "traffic.js:581 back"},
{(const void*)w15597, "traffic.js:610 back"},
{(const void*)w15706, "eight.js:387 rear"},
{(const void*)w15801, "young.js:361 bonnet"},
{(const void*)w15820, "young.js:524 dash"},
{(const void*)f15827, "young.js:591 ring7"},
{(const void*)f15887, "street.js:277 f3"},
{(const void*)w15949, "icons.js:139 front"},
{(const void*)w15999, "tells.js:5 oil"},
{(const void*)w16012, "cars3.js:37 scales"},
{(const void*)w16108, "groupc.js:5 bulb"},
{(const void*)w16257, "out.js:43 function"},
{(const void*)w16363, "herd.js:36 function"},
{(const void*)w16417, "folk.js:8 row"},
{(const void*)w16439, "gl.js:277 M42"},
{(const void*)w16478, "others.js:45 function"},
{(const void*)w16493, "fall.js:5 function"},
{(const void*)w16632, "view.js:165 function"},
{(const void*)w16645, "room.js:10 list3"},
{(const void*)w16678, "room.js:49 pillar"},
{(const void*)w16744, "icons.js:2 speaker3"},
{(const void*)w16881, "scene.js:121 pose2"},
{(const void*)w16993, "scene.js:504 camera"},
{(const void*)w17150, "strip.js:20 waits"},
{(const void*)f17161, "strip.js:38 m3"},
{(const void*)w17169, "strip.js:54 function"},
{(const void*)w17360, "crowd.js:231 function"},
{(const void*)w17392, "crowd.js:278 decode"},
{(const void*)w17414, "surroundlife.js:9 mild"},
{(const void*)w17464, "surroundlife.js:61 function"},
{(const void*)w17536, "surroundlife.js:137 function"},
{(const void*)w17543, "surroundlife.js:145 function"},
{(const void*)w17561, "surroundlife.js:164 function"},
{(const void*)w17708, "surround.js:107 function"},
{(const void*)w17800, "surround.js:209 scan"},
{(const void*)w18056, "announcer.js:79 function"},
{(const void*)w18078, "announcer.js:98 function"},
{(const void*)f18296, "venue.js:166 yo"},
{(const void*)w18301, "venue.js:173 lampPost"},
{(const void*)w18303, "venue.js:174 bk"},
{(const void*)w18331, "roadaid.js:8 clamp25"},
{(const void*)w18334, "roadaid.js:13 air"},
{(const void*)w18531, "hello.js:36 function"},
{(const void*)f18558, "hello.js:73 Y"},
{(const void*)w18562, "hello.js:91 gauge"},
{(const void*)w18648, "story.js:67 ask"},
{(const void*)w18666, "story.js:100 with"},
{(const void*)w18676, "story.js:116 lines"},
{(const void*)w18750, "story.js:253 lines"},
{(const void*)w19033, "career.js:315 told3"},
{(const void*)w19064, "career.js:407 function"},
{(const void*)w19166, "career.js:503 ok"},
{(const void*)w19222, "career.js:582 mixture"},
{(const void*)w19271, "career.js:638 fits"},
{(const void*)w19276, "career.js:640 mixJob"},
{(const void*)w19394, "career.js:1001 function"},
{(const void*)w19420, "career.js:1011 function"},
{(const void*)w19602, "shoprudy.js:69 function"},
{(const void*)w19606, "shoprudy.js:70 function"},
{(const void*)w19698, "shopollie.js:1 DECK"},
{(const void*)w19764, "shopollie.js:45 face4"},
{(const void*)w20069, "shophome.js:130 function"},
{(const void*)w20114, "shophome.js:146 function"},
{(const void*)w20191, "shopshed.js:101 function"},
{(const void*)w20215, "shopshed.js:116 play"},
{(const void*)w20264, "shopacts.js:169 half4"},
{(const void*)w20275, "shopacts.js:170 clutch"},
{(const void*)f20288, "shoplife.js:20 where"},
{(const void*)w20314, "shoplife.js:25 function"},
{(const void*)w20529, "shop.js:57 function"},
{(const void*)w20616, "shopview.js:29 at"},
{(const void*)w20814, "firstplaces.js:104 box"},
{(const void*)w20829, "firstplaces.js:121 function"},
{(const void*)w20856, "firstevening.js:7 st2"},
{(const void*)w20891, "firstevening.js:76 engine"},
{(const void*)w21067, "lastweek.js:66 function"},
{(const void*)w21176, "weekcard.js:118 pjob"},
{(const void*)w21187, "weekcard.js:124 back"},
{(const void*)w21294, "weekcard.js:192 function"},
{(const void*)w21441, "storyart.js:106 martas"},
{(const void*)w21614, "storyart.js:194 live"},
{(const void*)w21626, "storyart.js:196 live"},
{(const void*)w21672, "storyart.js:213 function"},
{(const void*)w21702, "storyart.js:225 counter"},
{(const void*)w21806, "careerview.js:71 function"},
{(const void*)w22020, "main.js:56 dress8"},
{(const void*)w22024, "main.js:79 burnHow"},
{(const void*)w22072, "main.js:223 can5"},
{(const void*)w22107, "main.js:267 parkIt"},
{(const void*)w22156, "main.js:297 function"},
{(const void*)w22238, "main.js:374 function"},
{(const void*)f22242, "main.js:375 here3"},
{(const void*)f22276, "main.js:403 R5"},
{(const void*)w22298, "main.js:415 function"},
{(const void*)w22321, "main.js:436 function"},
{(const void*)w22326, "main.js:441 put6"},
{(const void*)w22332, "main.js:448 sound"},
{(const void*)w22355, "main.js:452 function"},
{(const void*)w22356, "main.js:454 footer"},
{(const void*)w22416, "main.js:528 site"},
{(const void*)w22453, "main.js:547 function"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
