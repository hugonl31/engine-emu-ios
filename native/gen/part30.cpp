#include "game.hpp"
// one 9333
Value f34(Value w_7254, Value c2_7255, double f3_7256, double j_7257, Value side7_7258, Value time_7259, Value a2_7260, Value b_7261, Value q2_7262, Value out10_7263, Value built3_7264) { Globals& G = *now_; 
Value T4_7266 = ({ const Value t363[] = {c2_7255}; call(G.townOf_326, undefined, t363, uint32_t(1)); }); double s0_7267 = (f3_7256 * G.FIELD_315); double L3_7268 = (50.0 + (110.0 * Jpow(num(f35(0.0, w_7254, side7_7258, f3_7256, j_7257)), 2.0))); double x02_7269 = ((s0_7267 + ({ double t364 = G.FIELD_315; (t364 * num(f35(1.0, w_7254, side7_7258, f3_7256, j_7257))); })) - (L3_7268 / 2.0)); double x12_7270 = (x02_7269 + L3_7268);
if ((less(Value(x12_7270), a2_7260, 0) || less(Value(x02_7269), b_7261, 1))) {
return undefined;
}
if (truthy(({ const Value t371 = ({ const Value t365 = T4_7266; !truthy(t365) ? t365 : Value((less(Value(x02_7269), add(get(T4_7266, NM(77), SITE(273)), Value(8.0)), 0) || (x12_7270 > (num(get(T4_7266, NM(75), SITE(274))) - 8.0)))); }); truthy(t371) ? t371 : Value((!truthy(({ Value t367; t367 = ({ const Value t368 = T4_7266; if (t368.none()) goto L366; get(t368, NM(94), SITE(275)); }); L366: t367; })) && !truthy(({ const Value t369 = built3_7264; ({ const Value t370[] = {Value(function(w36, "", 1, {Value(x02_7269), Value(x12_7270)}, 2))}; invoke(t369, NM(55), SITE(276), t370, uint32_t(1)); }); })))); }))) {
return undefined;
}
if (truthy(({ const bool t373 = less(side7_7258, Value(0.0), 1); !t373 ? Value(t373) : ({ const Value t372[] = {w_7254, Value(x02_7269), Value(x12_7270)}; call(G.placeNear_324, undefined, t372, uint32_t(3)); }); }))) {
return undefined;
}
for (Walk t374(({ const Value t375 = w_7254; ({ const Value t376[] = {Value((x02_7269 - 150.0)), Value((x12_7270 + 150.0))}; invoke(t375, NM(74), SITE(277), t376, uint32_t(2)); }); })); t374.next();) { Value i_7289 = t374.now();
{
if ((((((equal(get(i_7289, NM(56), SITE(278)), TX(56)) || equal(get(i_7289, NM(56), SITE(279)), TX(47))) || equal(get(i_7289, NM(56), SITE(280)), TX(48))) || equal(get(i_7289, NM(56), SITE(281)), TX(57))) && less(get(i_7289, NM(77), SITE(282)), Value((x12_7270 + 6.0)), 0)) && less(({ const Value t379 = get(i_7289, NM(75), SITE(283)); !t379.none() ? t379 : ({ Value t378 = get(i_7289, NM(77), SITE(284)); add(t378, ({ const Value t377 = get(i_7289, NM(58), SITE(285)); truthy(t377) ? t377 : Value(0.0); })); }); }), Value((x02_7269 - 6.0)), 1))) {
return undefined;
}
}
}
Value what_7271 = f35(2.0, w_7254, side7_7258, f3_7256, j_7257); bool front6_7272 = less(f35(3.0, w_7254, side7_7258, f3_7256, j_7257), Value(0.5), 0); double id_7273 = (((f3_7256 * 16.0) + j_7257) + (less(side7_7258, Value(0.0), 1) ? 8.0 : 0.0)); double n3_7274 = std::floor(({ Value t380 = f35(4.0, w_7254, side7_7258, f3_7256, j_7257); (num(t380) * G.KINDS_314); })); bool kid3_7275 = (Jmod(n3_7274, 8.0) == 7.0);


if (less(what_7271, Value(0.2), 0)) {
{
double X2_7298 = (x02_7269 + (L3_7268 * num(f35(5.0, w_7254, side7_7258, f3_7256, j_7257))));
if ((less(Value(X2_7298), a2_7260, 0) || less(Value(X2_7298), b_7261, 1))) {
return undefined;
}
bool pair3_7299 = less(f35(6.0, w_7254, side7_7258, f3_7256, j_7257), Value(0.62), 0); Value m4_7300 = f35(7.0, w_7254, side7_7258, f3_7256, j_7257);
(void)f38(X2_7298, m4_7300, made(SHAPE(4), {(pair3_7299 ? TX(58) : ({ Value t381 = listed({TX(59), TX(60), TX(61)}); element(t381, double(i32((num(f35(8.0, w_7254, side7_7258, f3_7256, j_7257)) * 3.0)) | i32(0.0))); })), Value(1.0)}), out10_7263, side7_7258, n3_7274, id_7273, w_7254, front6_7272, q2_7262);
if (pair3_7299) {
(void)f38((X2_7298 + 0.95), m4_7300, made(SHAPE(5), {TX(60), Value((-1.0)), Value(({ double t382 = ((n3_7274 + 3.0) + double(i32((num(f35(9.0, w_7254, side7_7258, f3_7256, j_7257)) * 9.0)) | i32(0.0))); Jmod(t382, G.KINDS_314); })), Value((id_7273 + 0.5))}), out10_7263, side7_7258, n3_7274, id_7273, w_7254, front6_7272, q2_7262);
}
return undefined;
}
}
Value v_7278 = (kid3_7275 ? Value(1.15) : ({ const Value t383[] = {Value(1.05), Value(1.6), f35(5.0, w_7254, side7_7258, f3_7256, j_7257)}; call(G.mix3_223, undefined, t383, uint32_t(3)); })); double trip3_7279 = (L3_7268 / num(v_7278)); double u_7280 = Jmod(({ double t384 = (num(time_7259) / trip3_7279); (t384 + (num(f35(6.0, w_7254, side7_7258, f3_7256, j_7257)) * 2.0)); }), 2.0); double dir_7281 = ((u_7280 < 1.0) ? 1.0 : (-1.0)); double k_7282 = ((u_7280 < 1.0) ? u_7280 : (2.0 - u_7280)); double X_7283 = (x02_7269 + (L3_7268 * k_7282));
if ((less(Value(X_7283), a2_7260, 0) || less(Value(X_7283), b_7261, 1))) {
return undefined;
}
double kk_7284 = (kid3_7275 ? 0.66 : 1.0); Value m3_7285 = f35(8.0, w_7254, side7_7258, f3_7256, j_7257); double walk5_7286 = ((((Jmod(u_7280, 1.0) * L3_7268) / (0.72 * kk_7284)) * M_PI) + (num(f35(9.0, w_7254, side7_7258, f3_7256, j_7257)) * 6.0));
(void)f38(X_7283, m3_7285, made(SHAPE(6), {Value(dir_7281), Value(walk5_7286), TX(62)}), out10_7263, side7_7258, n3_7274, id_7273, w_7254, front6_7272, q2_7262);
if (less(what_7271, Value(0.86), 1)) {
(void)({ Value t385 = (less(m3_7285, Value(0.5), 1) ? Value((num(m3_7285) - 0.17)) : add(m3_7285, Value(0.17))); f38((X_7283 - (dir_7281 * 0.25)), t385, made(SHAPE(7), {Value(dir_7281), Value((walk5_7286 + 1.1)), TX(62), Value(Jmod((n3_7274 + 5.0), G.KINDS_314)), Value((id_7273 + 0.5))}), out10_7263, side7_7258, n3_7274, id_7273, w_7254, front6_7272, q2_7262); });
}
return undefined;
}
// function 9541
Value w62(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_7426 = num(c.fn->held_()[0]); Box* j_7428 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_7431 = num(c.fn->held_()[2]);  Value e_7432 = c[0]; 
return ({ const Value t564[] = {add(Value(seed2_7426), e_7432), j_7428->v, Value(k_7431)}; call(G.hash_226, undefined, t564, uint32_t(3)); });
}
// P14 10088
Value f96(double a2_7691, double b_7692, Value x_7679, double ax2_7684, double w_7683, Box* nx_7686, double z_7682, Value y_7680, double ay2_7685, Box* ny_7687) { 
return listed({({ Value t952 = add(x_7679, Value(((ax2_7684 * a2_7691) * w_7683))); add(t952, Value(((num(nx_7686->v) * b_7692) * z_7682))); }), ({ Value t953 = add(y_7680, Value(((ay2_7685 * a2_7691) * w_7683))); add(t953, Value(((num(ny_7687->v) * b_7692) * z_7682))); })});
}
// mast 13133
Value f229(Value K_8816, Value P14_8817, Value a2_8818, double H6_8819, double on13_8820) { 
(void)({ const Value t2853 = P14_8817; ({ const Value t2854[] = {listed({listed({Value((num(a2_8818) - 2.6)), Value((-1.0))}), listed({Value((num(a2_8818) - 1.6)), Value(H6_8819)})}), listed({listed({add(a2_8818, Value(2.6)), Value((-1.0))}), listed({add(a2_8818, Value(1.6)), Value(H6_8819)})}), Value(16.0), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(0.9, (0.3 * num(get(P14_8817, NM(235), SITE(1830))))))}; invoke(t2853, NM(256), SITE(1831), t2854, uint32_t(5)); }); });
(void)({ const Value t2855 = P14_8817; ({ const Value t2856[] = {listed({listed({listed({Value((num(a2_8818) - 2.6)), Value((-1.0))}), listed({Value((num(a2_8818) - 1.6)), Value(H6_8819)})}), listed({listed({add(a2_8818, Value(2.6)), Value((-1.0))}), listed({add(a2_8818, Value(1.6)), Value(H6_8819)})})}), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (0.5 * num(get(P14_8817, NM(235), SITE(1832))))))}; invoke(t2855, NM(246), SITE(1833), t2856, uint32_t(3)); }); });
(void)({ const Value t2857 = P14_8817; ({ const Value t2858[] = {Value((num(a2_8818) - 5.0)), Value(H6_8819), Value(10.0), Value(5.0), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t2857, NM(82), SITE(1834), t2858, uint32_t(5)); }); });
if ((on13_8820 > 0.02)) {
{
(void)({ const Value t2859 = P14_8817; ({ const Value t2860[] = {Value((num(a2_8818) - 4.6)), Value((H6_8819 + 0.4)), Value(9.2), Value(4.2), ({ const Value t2861 = K_8816; ({ const Value t2862[] = {listed({Value(244.0), Value(248.0), Value(255.0)}), Value(Jmin(1.0, on13_8820))}; invoke(t2861, NM(233), SITE(1835), t2862, uint32_t(2)); }); }), Value(false)}; invoke(t2859, NM(82), SITE(1836), t2860, uint32_t(6)); }); });
Value c2_8821 = get(K_8816, NM(128), SITE(1837)); double r_8822 = (26.0 * num(get(P14_8817, NM(235), SITE(1838)))); Value x_8823 = ({ const Value t2863 = P14_8817; ({ const Value t2864[] = {a2_8818}; invoke(t2863, NM(83), SITE(1839), t2864, uint32_t(1)); }); }); Value y_8824 = ({ const Value t2865 = P14_8817; ({ const Value t2866[] = {Value((H6_8819 + 2.5))}; invoke(t2865, NM(241), SITE(1840), t2866, uint32_t(1)); }); }); Value g_8825 = ({ const Value t2867 = c2_8821; ({ const Value t2868[] = {x_8823, y_8824, Value(0.0), x_8823, y_8824, Value(r_8822)}; invoke(t2867, NM(42), SITE(1841), t2868, uint32_t(6)); }); });
(void)({ const Value t2869 = g_8825; ({ const Value t2870[] = {Value(0.0), ({ const Value t2871 = K_8816; ({ const Value t2872[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.42 * on13_8820))}; invoke(t2871, NM(233), SITE(1842), t2872, uint32_t(2)); }); })}; invoke(t2869, NM(43), SITE(1843), t2870, uint32_t(2)); }); });
(void)({ const Value t2873 = g_8825; ({ const Value t2874[] = {Value(0.25), ({ const Value t2875 = K_8816; ({ const Value t2876[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.16 * on13_8820))}; invoke(t2875, NM(233), SITE(1844), t2876, uint32_t(2)); }); })}; invoke(t2873, NM(43), SITE(1845), t2874, uint32_t(2)); }); });
(void)({ const Value t2877 = g_8825; ({ const Value t2878[] = {Value(0.6), ({ const Value t2879 = K_8816; ({ const Value t2880[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.04 * on13_8820))}; invoke(t2879, NM(233), SITE(1846), t2880, uint32_t(2)); }); })}; invoke(t2877, NM(43), SITE(1847), t2878, uint32_t(2)); }); });
(void)({ const Value t2881 = g_8825; ({ const Value t2882[] = {Value(1.0), ({ const Value t2883 = K_8816; ({ const Value t2884[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value(0.0)}; invoke(t2883, NM(233), SITE(1848), t2884, uint32_t(2)); }); })}; invoke(t2881, NM(43), SITE(1849), t2882, uint32_t(2)); }); });
(void)({ const Value t2885 = g_8825; set(c2_8821, NM(25), t2885, SITE(1850)); t2885; });
(void)({ const Value t2886 = c2_8821; ({ const Value t2887[] = {Value((num(x_8823) - r_8822)), Value((num(y_8824) - r_8822)), Value((2.0 * r_8822)), Value((2.0 * r_8822))}; invoke(t2886, NM(44), SITE(1851), t2887, uint32_t(4)); }); });
}
}
return undefined;
}
// strip5 14986
Value f254(double z1_9056, double h1_9057, double z2_9058, double h22_9059, Value col_9060, Value line8_9061, Value c2_9037, double n3_9049, Value XS_9048, Value PX_9042, Value PY_9043, Value css12_9038, Value K_9034, Value world_9041) { if (missing(line8_9061)) line8_9061 = Value(true); 
(void)({ const Value t3530 = c2_9037; invoke(t3530, NM(159), SITE(2281), nullptr, uint32_t(0)); });
{ double i_9062 = 0.0;
for (; (i_9062 <= n3_9049); (i_9062 = (i_9062 + 1.0))) {
{
Value X_9063 = element(XS_9048, i_9062);
(void)({ const Value t3532 = c2_9037; ({ const Value t3533[] = {({ const Value t3534[] = {X_9063, Value(z1_9056)}; call(PX_9042, undefined, t3534, uint32_t(2)); }), ({ const Value t3535[] = {add(f253(X_9063, world_9041), Value(h1_9057)), Value(z1_9056)}; call(PY_9043, undefined, t3535, uint32_t(2)); })}; invoke(t3532, NM(165), SITE(2282), t3533, uint32_t(2)); }); });
}
} }
{ double i_9064 = n3_9049;
for (; (i_9064 >= 0.0); (i_9064 = (i_9064 - 1.0))) {
{
Value X_9065 = element(XS_9048, i_9064);
(void)({ const Value t3537 = c2_9037; ({ const Value t3538[] = {({ const Value t3539[] = {X_9065, Value(z2_9058)}; call(PX_9042, undefined, t3539, uint32_t(2)); }), ({ const Value t3540[] = {add(f253(X_9065, world_9041), Value(h22_9059)), Value(z2_9058)}; call(PY_9043, undefined, t3540, uint32_t(2)); })}; invoke(t3537, NM(165), SITE(2283), t3538, uint32_t(2)); }); });
}
} }
(void)({ const Value t3541 = c2_9037; invoke(t3541, NM(164), SITE(2284), nullptr, uint32_t(0)); });
(void)({ const Value t3543 = ({ const Value t3542[] = {col_9060}; call(css12_9038, undefined, t3542, uint32_t(1)); }); set(c2_9037, NM(25), t3543, SITE(2285)); t3543; });
(void)({ const Value t3544 = c2_9037; invoke(t3544, NM(161), SITE(2286), nullptr, uint32_t(0)); });
if (truthy(line8_9061)) {
{
(void)({ const Value t3545 = get(K_9034, NM(239), SITE(2287)); set(c2_9037, NM(158), t3545, SITE(2288)); t3545; });
(void)({ const double t3546 = 0.9; set(c2_9037, NM(162), Value(t3546), SITE(2289)); t3546; });
(void)({ const Value t3547 = c2_9037; invoke(t3547, NM(163), SITE(2290), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// long5 16898
Value f278(double a2_9233, double w2_9234, double H6_9235, double R3_9236, Value wall4_9237, Value roof4_9238, double hip_9239, Value walls2_9218, Value dim12_9212, Value css12_9205, Value mixc16_9206, Value K_9199, Value o_9203, Value L3_9207, Value c2_9204, Value X_9214, Value Yb_9215, Value x_9200, Value m3_9202, Value y_9201) { if (missing(hip_9239)) hip_9239 = 0.0; 
(void)({ const Value t3877 = walls2_9218; ({ const Value t3878[] = {listed({Value(a2_9233), Value(w2_9234), Value(H6_9235), Value(0.0)})}; invoke(t3877, NM(2), SITE(2450), t3878, uint32_t(1)); }); });
(void)({ Value t3879 = listed({listed({Value(a2_9233), Value(0.0)}), listed({Value(a2_9233), Value(H6_9235)}), listed({Value((a2_9233 + w2_9234)), Value(H6_9235)}), listed({Value((a2_9233 + w2_9234)), Value(0.0)})}); f277(t3879, f273(wall4_9237, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
(void)({ Value t3880 = listed({listed({Value((a2_9233 - 0.5)), Value((H6_9235 - 0.2))}), listed({Value((a2_9233 + hip_9239)), Value((H6_9235 + R3_9236))}), listed({Value(((a2_9233 + w2_9234) - hip_9239)), Value((H6_9235 + R3_9236))}), listed({Value(((a2_9233 + w2_9234) + 0.5)), Value((H6_9235 - 0.2))})}); f277(t3880, f274(roof4_9238, K_9199, dim12_9212, css12_9205, mixc16_9206, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
return undefined;
}
// r 16997
Value w281(const Call& c) { Globals& G = *now_; (void)c;   const Value o_9255 = c.fn->held_()[0];  Value n3_9287 = c[0]; 
return ({ const Value t4141[] = {get(o_9255, NM(106), SITE(2599)), n3_9287}; call(G.hash_226, undefined, t4141, uint32_t(2)); });
}
// function 19264
Value w325(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_9498 = c.fn->held_()[0]; const Value high4_9525 = c.fn->held_()[1]; const Value taken_9537 = c.fn->held_()[2]; const Value R3_9495 = c.fn->held_()[3]; const Value put6_9539 = c.fn->held_()[4]; const Value r_9496 = c.fn->held_()[5]; const Value c2_9494 = c.fn->held_()[6]; const Value out10_9501 = c.fn->held_()[7]; Box* NAMES13_9431 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value items_9536 = c.fn->held_()[9]; const Value humps_9523 = c.fn->held_()[10]; const double m3_9514 = num(c.fn->held_()[11]); const Value X_9512 = c.fn->held_()[12]; const Value E2_9520 = c.fn->held_()[13]; const Value H6_9518 = c.fn->held_()[14]; const Value G16_9519 = c.fn->held_()[15];  Value x02_9675 = c[0]; Value i_9676 = c[1]; 
Value x2_9677 = x02_9675; double low9_9678 = 9.0;
{ double q2_9680 = (-8.0);
for (; (q2_9680 <= 8.0); (q2_9680 = (q2_9680 + 1.0))) {
{
Value a2_9681 = ({ const Value t4869[] = {add(x02_9675, Value((q2_9680 * 220.0))), Value(1200.0), Value((num(L3_9498) - 700.0))}; call(G.clamp4_222, undefined, t4869, uint32_t(3)); }); double v_9682 = num(({ Value t4874 = ({ const Value t4870 = global(NM(14), SITE(3033)); ({ Arr* t4871 = array(1); spread(t4871, ({ const Value t4872 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4873[] = {Value(function(w326, "", 1, {high4_9525, a2_9681, humps_9523, Value(m3_9514), X_9512, E2_9520, H6_9518, G16_9519}, 2))}; invoke(t4872, NM(16), SITE(3034), t4873, uint32_t(1)); }); })); const Value t4871r = invoke(t4870, NM(288), SITE(3035), t4871->a, uint32_t(t4871->n)); keep(t4871); t4871r; }); }); add(t4874, Value((std::fabs(q2_9680) * 0.0004))); }));
if ((v_9682 < low9_9678)) {
{
(void)(low9_9678 = v_9682);
(void)(x2_9677 = a2_9681);
}
}
}
} }
if ((low9_9678 > 0.055)) {
{ Box* a2_9684 = box(Value(1200.0));
for (bool t4875 = false;; t4875 = true) { if (t4875) { a2_9684 = box(a2_9684->v); (void)(a2_9684->v = add(a2_9684->v, Value(160.0)));
 } if (!({ Value t4876 = a2_9684->v; less(t4876, Value((num(L3_9498) - 700.0)), 0); })) break;
{
double v_9685 = num(({ Value t4881 = ({ const Value t4877 = global(NM(14), SITE(3036)); ({ Arr* t4878 = array(1); spread(t4878, ({ const Value t4879 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4880[] = {Value(function(w327, "", 1, {high4_9525, Value(reinterpret_cast<uint64_t>(a2_9684), 0), humps_9523, Value(m3_9514), X_9512, E2_9520, H6_9518, G16_9519}, 2))}; invoke(t4879, NM(16), SITE(3037), t4880, uint32_t(1)); }); })); const Value t4878r = invoke(t4877, NM(288), SITE(3038), t4878->a, uint32_t(t4878->n)); keep(t4878); t4878r; }); }); add(t4881, Value((std::fabs((num(a2_9684->v) - num(x02_9675))) * 0.000002))); }));
if (((v_9685 < low9_9678) && !truthy(({ const Value t4882 = taken_9537; ({ const Value t4883[] = {Value(function(w328, "", 1, {Value(reinterpret_cast<uint64_t>(a2_9684), 0)}, 2))}; invoke(t4882, NM(55), SITE(3039), t4883, uint32_t(1)); }); })))) {
{
(void)(low9_9678 = v_9685);
(void)(x2_9677 = a2_9684->v);
}
}
}
} }
}
Value near14_9679 = (truthy(({ const Value t4885 = get(R3_9495, NM(417), SITE(3040)); !truthy(t4885) ? t4885 : Value(({ Value t4884 = x2_9677; less(t4884, Value((num(L3_9498) / 2.0)), 0); })); })) ? TX(189) : TX(2));
(void)({ const Value t4886 = taken_9537; ({ const Value t4887[] = {listed({Value((num(x2_9677) - 1100.0)), add(x2_9677, Value(350.0))})}; invoke(t4886, NM(2), SITE(3041), t4887, uint32_t(1)); }); });
(void)({ Value t4896 = x2_9677; f323(TX(40), t4896, made(SHAPE(58), {f367(r_9496, get(c2_9494, NM(89), SITE(3042)), NAMES13_9431), (equal(get(out10_9501, NM(413), SITE(3046)), TX(174)) ? TX(190) : (truthy(get(R3_9495, NM(478), SITE(3045))) ? TX(191) : (truthy(({ const Value t4890 = get(R3_9495, NM(417), SITE(3043)); truthy(t4890) ? t4890 : ({ const Value t4888 = r_9496; ({ const Value t4889[] = {Value(0.5)}; invoke(t4888, NM(430), SITE(3044), t4889, uint32_t(1)); }); }); })) ? TX(192) : TX(193)))), Value(std::floor((num(call(r_9496, undefined, nullptr, uint32_t(0))) * 1000000.0))), near14_9679, Value((Jround((num(({ double t4895 = ({ double t4892 = (1.68 + (equal(get(out10_9501, NM(413), SITE(3047)), TX(174)) ? 0.22 : 0.0)); (t4892 + (truthy(({ const Value t4891 = get(R3_9495, NM(478), SITE(3048)); truthy(t4891) ? t4891 : get(R3_9495, NM(417), SITE(3049)); })) ? 0.12 : 0.0)); }); add(Value(t4895), ({ const Value t4893 = r_9496; ({ const Value t4894[] = {Value((-0.05)), Value(0.05)}; invoke(t4893, NM(431), SITE(3050), t4894, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_9494, items_9536); });
return undefined;
}
// placeName 19033
Value f367(Value r_9824, Value type_9825, Box* NAMES13_9431) { 
return (truthy(({ Value t5034; t5034 = ({ const Value t5035 = get(NAMES13_9431->v, NM(497), SITE(3174)); if (t5035.none()) goto L5033; element(t5035, type_9825); }); L5033: t5034; })) ? ({ Value t5025 = add(({ const Value t5021 = r_9824; ({ const Value t5022[] = {element(element(get(NAMES13_9431->v, NM(497), SITE(3164)), type_9825), 0.0)}; invoke(t5021, NM(302), SITE(3165), t5022, uint32_t(1)); }); }), TX(197)); add(t5025, ({ const Value t5023 = r_9824; ({ const Value t5024[] = {element(element(get(NAMES13_9431->v, NM(497), SITE(3166)), type_9825), 1.0)}; invoke(t5023, NM(302), SITE(3167), t5024, uint32_t(1)); }); })); }) : ({ Value t5032 = ({ const Value t5026 = r_9824; ({ const Value t5027[] = {get(NAMES13_9431->v, NM(95), SITE(3168))}; invoke(t5026, NM(302), SITE(3169), t5027, uint32_t(1)); }); }); add(t5032, ({ const Value t5028 = r_9824; ({ const Value t5029[] = {({ const Value t5031 = element(get(NAMES13_9431->v, NM(96), SITE(3170)), type_9825); truthy(t5031) ? t5031 : ({ Value t5030 = get(NAMES13_9431->v, NM(96), SITE(3171)); element(t5030, get(NAMES13_9431->v, NM(447), SITE(3172))); }); })}; invoke(t5028, NM(302), SITE(3173), t5029, uint32_t(1)); }); })); }));
}
// owns 19084
Value f402(Value c2_9900, Value what_9901, Box* owners_9453, Box* seed2_9426, Box* REG_9429, Box* journeys9_9436, Box* JOURNEYS_9430) { Globals& G = *now_; 
return ({ const Value t5145 = ({ const Value t5141 = G.MANY3_365; ({ const Value t5142[] = {what_9901}; invoke(t5141, NM(57), SITE(3247), t5142, uint32_t(1)); }); }); truthy(t5145) ? t5145 : Value(({ Value t5144 = ({ Value t5143 = get(c2_9900, NM(356), SITE(3248)); f400(t5143, f392(what_9901), owners_9453, seed2_9426, REG_9429, journeys9_9436, JOURNEYS_9430); }); equal(t5144, get(c2_9900, NM(110), SITE(3249))); })); });
}
// headingAt 19085
double f403(Value c2_9902, Box* seed2_9426) { Globals& G = *now_; 
return ({ double t5148 = (270.0 * G.RAD2_660); (t5148 + ({ double t5147 = ((num(({ const Value t5146[] = {seed2_9426->v, Value(41.0), get(c2_9902, NM(356), SITE(3250)), get(c2_9902, NM(110), SITE(3251))}; call(G.hash_226, undefined, t5146, uint32_t(4)); })) - 0.5) * 100.0); (t5147 * G.RAD2_660); })); });
}
// q2 19667
double f449(Value a2_10087) { Globals& G = *now_; 
return ({ double t5342 = Jmod(num(a2_10087), 360.0); (t5342 * G.RAD2_660); });
}
// umbrella 25754
Value w591(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value S37_10988 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
return ({ Value t7924 = listed({listed({x_10991, Value((num(y_10992) - 0.06))}), listed({add(element(S37_10988, 0.0), Value(0.04)), add(element(S37_10988, 1.0), Value(0.8))})}); f556(t7924, 0.025, ({ const Value t7923[] = {TX(81)}; call(tint4_10983, undefined, t7923, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
}
// book 25757
Value w594(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value it_10993 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ double t7930 = (num(x_10991) - 0.02); f555(Value(t7930), Value((num(y_10992) - 0.04)), 0.14, 0.18, it_10993, undefined, area5_10986); });
}
// function 30918
Value w846(const Call& c) { (void)c;   const Value c2_12572 = c.fn->held_()[0];   
return ({ const Value t13236 = c2_12572; invoke(t13236, NM(161), SITE(8518), nullptr, uint32_t(0)); });
}
// function 31519
static Sleeper g906(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12881 = c[0]; 
Value a2_12882 = ({ const Value t14074 = S37_12881; ({ const Value t14075[] = {({ const Value t14076 = S37_12881; ({ const Value t14077[] = {TX(39), TX(886), TX(672)}; invoke(t14076, NM(919), SITE(8932), t14077, uint32_t(3)); }); }), ({ const Value t14078 = S37_12881; ({ const Value t14079[] = {TX(12), TX(9)}; invoke(t14078, NM(919), SITE(8933), t14079, uint32_t(2)); }); })}; invoke(t14074, NM(920), SITE(8934), t14075, uint32_t(2)); }); });
(void)({ const double t14080 = 1.0; set(a2_12882, NM(145), Value(t14080), SITE(8935)); t14080; });
(void)({ const Value t14081 = TX(928); set(a2_12882, NM(57), t14081, SITE(8936)); t14081; });
(void)({ const Value t14083 = ({ const Value t14082 = TX(929); set(a2_12882, NM(113), t14082, SITE(8937)); t14082; }); set(a2_12882, NM(458), t14083, SITE(8938)); t14083; });
(void)(co_await Each{({ const Value t14084 = a2_12882; ({ const Value t14085[] = {get(S37_12881, NM(7), SITE(8939)), get(S37_12881, NM(108), SITE(8940)), made(SHAPE(186), {Value(true), Value(0.9)})}; invoke(t14084, NM(918), SITE(8941), t14085, uint32_t(3)); }); })});
Value c2_12883 = ({ const Value t14086 = S37_12881; ({ const Value t14087[] = {TX(930), add(get(S37_12881, NM(7), SITE(8942)), Value(0.8)), get(S37_12881, NM(108), SITE(8943))}; invoke(t14086, NM(927), SITE(8944), t14087, uint32_t(3)); }); });
(void)({ const Value t14088 = ({ 0.0; undefined; }); set(a2_12882, NM(57), t14088, SITE(8945)); t14088; });
(void)({ const double t14089 = 0.0; set(a2_12882, NM(458), Value(t14089), SITE(8946)); t14089; });
{ double i_12884 = 0.0;
for (; (i_12884 < 5.0); (i_12884 = (i_12884 + 1.0))) {
{
(void)(co_await Each{({ const Value t14091 = a2_12882; ({ const Value t14092[] = {TX(180), Value(1.3), made(SHAPE(187), {Value(1.0), TX(814)})}; invoke(t14091, NM(922), SITE(8947), t14092, uint32_t(3)); }); })});
(void)({ const Value t14093 = S37_12881; ({ const Value t14094[] = {TX(931), Value((-20.0)), c2_12883}; invoke(t14093, NM(902), SITE(8948), t14094, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t14095 = a2_12882; ({ const Value t14096[] = {TX(686), Value(1.6)}; invoke(t14095, NM(922), SITE(8949), t14096, uint32_t(2)); }); })});
(void)({ const bool t14097 = true; set(c2_12883, NM(928), Value(t14097), SITE(8950)); t14097; });
(void)(co_await Each{({ const Value t14098 = a2_12882; ({ const Value t14099[] = {Value(6.0)}; invoke(t14098, NM(360), SITE(8951), t14099, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14100 = a2_12882; ({ const Value t14101[] = {TX(762), Value(2.0)}; invoke(t14100, NM(922), SITE(8952), t14101, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14102 = a2_12882; invoke(t14102, NM(924), SITE(8953), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w906(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g906(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32071
static Sleeper g998(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_13074 = c.fn->held_()[0]; const Value a2_13076 = c.fn->held_()[1];  
while (less(get(t_13074, NM(635), SITE(9760)), Value(0.0), 1)) {
{
(void)({ const Value t15277 = ({ Value t15276 = get(a2_13076, NM(7), SITE(9761)); add(t15276, Value((num(get(a2_13076, NM(114), SITE(9762))) * 0.42))); }); set(t_13074, NM(7), t15277, SITE(9763)); t15277; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w998(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g998(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32200
Value w1027(const Call& c) { (void)c;   const Value S37_13124 = c.fn->held_()[0]; const Value s2_13125 = c.fn->held_()[1];  Value c2_13129 = c[0]; Value i_13130 = c[1]; 
return ({ const Value t15561 = c2_13129; ({ const Value t15562[] = {Value(({ Value t15563 = get(S37_13124, NM(7), SITE(9954)); (num(t15563) - ((num(s2_13125) * num(i_13130)) * 0.3)); })), get(c2_13129, NM(108), SITE(9955)), made(SHAPE(181), {Value(0.6)})}; invoke(t15561, NM(918), SITE(9956), t15562, uint32_t(3)); }); });
}
// function 32261
Value w1037(const Call& c) { (void)c;   const Value S37_13147 = c.fn->held_()[0];  Value d_13153 = c[0]; 
return ({ const Value t15689 = Value(function(w1038, "", 0, {d_13153, S37_13147}, 0)); call(t15689, undefined, nullptr, uint32_t(0)); });
}
// function 33538
Value w1195(const Call& c) { (void)c;     Value b_13512 = c[0]; 
return ({ const Value t18498 = TX(1149); set(b_13512, NM(946), t18498, SITE(11943)); t18498; });
}
// function 34199
Value w1283(const Call& c) { (void)c;   const Value at14_13710 = c.fn->held_()[0]; const Value S37_13706 = c.fn->held_()[1];  Value a2_13711 = c[0]; Value i_13712 = c[1]; 
return ({ const Value t19818 = a2_13711; ({ const Value t19819[] = {add(at14_13710, Value(((num(i_13712) - 1.0) * 0.9))), ({ Value t19820 = get(S37_13706, NM(108), SITE(12795)); add(t19820, Value(((num(i_13712) - 1.0) * 0.14))); }), made(SHAPE(191), {Value(true)})}; invoke(t19818, NM(918), SITE(12796), t19819, uint32_t(3)); }); });
}
// function 34278
static Sleeper g1289(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13733 = c[0]; 
Value l_13734 = ({ const Value t19964 = listed({Value(0.0), Value(1.0)}); ({ const Value t19965[] = {Value(function(w1290, "", 1, {S37_13733}, 2))}; invoke(t19964, NM(16), SITE(12897), t19965, uint32_t(1)); }); }); Value b_13735 = ({ const Value t19966 = l_13734; ({ const Value t19967[] = {Value(function(w1291, "", 2, {S37_13733}, 2))}; invoke(t19966, NM(16), SITE(12898), t19967, uint32_t(1)); }); });
Box* on13_13736 = box(Value(true));
(void)({ const Value t19968 = S37_13733; ({ const Value t19969[] = {({ const Value t19970 = Value(function(w1292, "", 0, {Value(reinterpret_cast<uint64_t>(on13_13736), 0), l_13734, b_13735}, 0)); call(t19970, undefined, nullptr, uint32_t(0)); })}; invoke(t19968, NM(317), SITE(12899), t19969, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19971 = S37_13733; ({ Arr* t19972 = array(1); spread(t19972, ({ const Value t19973 = l_13734; ({ const Value t19974[] = {Value(function(w1294, "", 2, {S37_13733}, 2))}; invoke(t19973, NM(16), SITE(12900), t19974, uint32_t(1)); }); })); const Value t19972r = invoke(t19971, NM(270), SITE(12901), t19972->a, uint32_t(t19972->n)); keep(t19972); t19972r; }); })});
(void)(on13_13736->v = Value(false));
(void)(co_await Each{({ const Value t19975 = S37_13733; ({ const Value t19976[] = {({ const Value t19977 = element(l_13734, 0.0); ({ const Value t19978[] = {TX(674), Value(6.0), made(SHAPE(104), {TX(814)})}; invoke(t19977, NM(922), SITE(12902), t19978, uint32_t(3)); }); }), ({ const Value t19979 = element(l_13734, 1.0); ({ const Value t19980[] = {TX(730), Value(6.0)}; invoke(t19979, NM(922), SITE(12903), t19980, uint32_t(2)); }); })}; invoke(t19975, NM(270), SITE(12904), t19976, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19981 = S37_13733; ({ const Value t19982[] = {({ const Value t19983 = element(l_13734, 0.0); ({ const Value t19984[] = {TX(675), Value(9.0), made(SHAPE(104), {TX(1036)})}; invoke(t19983, NM(922), SITE(12905), t19984, uint32_t(3)); }); }), ({ const Value t19985 = element(l_13734, 1.0); ({ const Value t19986[] = {TX(1054), Value(9.0)}; invoke(t19985, NM(922), SITE(12906), t19986, uint32_t(2)); }); })}; invoke(t19981, NM(270), SITE(12907), t19982, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19987[] = {S37_13733, element(l_13734, 0.0), element(l_13734, 1.0), Value(10.0)}; call(G.chat_6079, undefined, t19987, uint32_t(4)); })});
(void)(on13_13736->v = Value(true));
(void)({ const Value t19988 = S37_13733; ({ const Value t19989[] = {({ const Value t19990 = Value(function(w1295, "", 0, {Value(reinterpret_cast<uint64_t>(on13_13736), 0), l_13734, b_13735}, 0)); call(t19990, undefined, nullptr, uint32_t(0)); })}; invoke(t19988, NM(317), SITE(12908), t19989, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19991 = S37_13733; ({ Arr* t19992 = array(1); spread(t19992, ({ const Value t19993 = l_13734; ({ const Value t19994[] = {Value(function(w1297, "", 1, {}, 2))}; invoke(t19993, NM(16), SITE(12909), t19994, uint32_t(1)); }); })); const Value t19992r = invoke(t19991, NM(270), SITE(12910), t19992->a, uint32_t(t19992->n)); keep(t19992); t19992r; }); })});
(void)(on13_13736->v = Value(false));
(void)({ const Value t19995 = b_13735; ({ const Value t19996[] = {Value(function(w1298, "", 1, {}, 2))}; invoke(t19995, NM(21), SITE(12911), t19996, uint32_t(1)); }); });
co_return undefined;
}
Value w1289(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1289(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36498
Value w1413(const Call& c) { (void)c;     Value a2_14150 = c[0]; 
return ({ const Value t22548 = a2_14150; ({ const Value t22549[] = {TX(682), Value(6.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22548, NM(922), SITE(14559), t22549, uint32_t(3)); }); });
}
// Y 40995
double f1542(double r_14882, Value high4_14836, double cm_14839) { 
return (num(high4_14836) - (r_14882 * cm_14839));
}
// function 44404
Value w1602(const Call& c) { (void)c;   const Value star3_15360 = c.fn->held_()[0]; const Value f3_15400 = c.fn->held_()[1];  Value v_15403 = c[0]; Value k_15404 = c[1]; 
return ({ const Value t25581 = get(star3_15360, NM(560), SITE(16772)); const Value t25582 = element(t25581, (truthy(k_15404) ? TX(102) : TX(103))); ({ Arr* t25583 = array(1); spread(t25583, ({ const Value t25584[] = {v_15403}; call(f3_15400, undefined, t25584, uint32_t(1)); })); const Value t25583r = call(t25582, t25581, t25583->a, uint32_t(t25583->n)); keep(t25583); t25583r; }); });
}
// function 44858
Value w1643(const Call& c) { (void)c;   const Value ctx_15563 = c.fn->held_()[0]; const Value tone3_15581 = c.fn->held_()[1];  Value r_15656 = c[0]; 
Value g_15657 = ({ const Value t26203 = ctx_15563; ({ const Value t26204[] = {Value(0.0), r_15656, Value(0.0), Value((-num(r_15656)))}; invoke(t26203, NM(265), SITE(17270), t26204, uint32_t(4)); }); });
(void)({ const Value t26205 = g_15657; ({ const Value t26206[] = {Value(0.0), ({ const Value t26207[] = {TX(1488)}; call(tone3_15581, undefined, t26207, uint32_t(1)); })}; invoke(t26205, NM(43), SITE(17271), t26206, uint32_t(2)); }); });
(void)({ const Value t26208 = g_15657; ({ const Value t26209[] = {Value(0.35), ({ const Value t26210[] = {TX(1489)}; call(tone3_15581, undefined, t26210, uint32_t(1)); })}; invoke(t26208, NM(43), SITE(17272), t26209, uint32_t(2)); }); });
(void)({ const Value t26211 = g_15657; ({ const Value t26212[] = {Value(1.0), ({ const Value t26213[] = {TX(1490)}; call(tone3_15581, undefined, t26213, uint32_t(1)); })}; invoke(t26211, NM(43), SITE(17273), t26212, uint32_t(2)); }); });
return g_15657;
}
// function 53236
Value w1902(const Call& c) { (void)c;   const Value K0_17840 = c.fn->held_()[0]; const Value S37_17740 = c.fn->held_()[1];  Value q2_17852 = c[0]; 
return Value((f1897(q2_17852, K0_17840, S37_17740) && f1895(q2_17852)));
}
// cirrus 55335
Value f1981(Value deg_18895, Value tan_18896, Box* time_18588, Value st4_18576, Box* k_18593, Box* dz_18586, Box* f3_18594, Box* s2_18596, Box* carX_18604, Value box10_18574, Box* right_18608, Value world_18575, Box* L3_18630, Box* PX_18609, Box* yh_18606, Box* c2_18573, Box* here3_18601) { Globals& G = *now_; 
double z_18897 = 34000.0; double G16_18898 = 9000.0; double drift_18899 = ({ double t33544 = (num(time_18588->v) * 9.0); (t33544 + (num(get(st4_18576, NM(122), SITE(21696))) * 14000.0)); }); double more7_18900 = (2.0 + std::ceil(((({ double t33545 = ((210.0 * num(k_18593->v)) / 11.0); (t33545 * num(add(Value(z_18897), dz_18586->v))); }) / num(f3_18594->v)) / G16_18898))); double a2_18901 = (std::floor((({ Value t33547 = add(s2_18596->v, Value(drift_18899)); (num(t33547) - (({ double t33546 = (num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(21697)))); (t33546 * num(add(Value(z_18897), dz_18586->v))); }) / num(f3_18594->v))); }) / G16_18898)) - more7_18900); double b_18902 = (std::ceil((num(({ Value t33549 = add(s2_18596->v, Value(drift_18899)); add(t33549, Value((({ double t33548 = (num(right_18608->v) - num(carX_18604->v)); (t33548 * num(add(Value(z_18897), dz_18586->v))); }) / num(f3_18594->v)))); })) / G16_18898)) + more7_18900); double lean5_18903 = (0.06 + (0.1 * num(({ const Value t33550[] = {get(world_18575, NM(106), SITE(21698)), Value(920.0), Value(std::floor((num(get(st4_18576, NM(122), SITE(21699))) / 24.0)))}; call(G.hash_226, undefined, t33550, uint32_t(3)); }))));
{ Box* i_18904 = box(Value(a2_18901));
for (bool t33551 = false;; t33551 = true) { if (t33551) { i_18904 = box(i_18904->v); (i_18904->v = Value((num(i_18904->v) + 1.0)));
 } if (!less(i_18904->v, Value(b_18902), 2)) break;
{ Box* j_18905 = box(Value(0.0));
for (bool t33552 = false;; t33552 = true) { if (t33552) { j_18905 = box(j_18905->v); (j_18905->v = Value((num(j_18905->v) + 1.0)));
 } if (!less(j_18905->v, Value(4.0), 0)) break;
{
Value come_18907 = ({ const Value t33553[] = {Value((({ double t33554 = (num(get(L3_18630->v, NM(428), SITE(21700))) * 1.1); (t33554 - num(f1982(0.0, world_18575, i_18904, j_18905))); }) / 0.25))}; call(G.clamp4_222, undefined, t33553, uint32_t(1)); });
if (less(come_18907, Value(0.0), 2)) {
continue;
}
Value X_18908 = f2216(Value(((num(({ Value t33555 = i_18904->v; add(t33555, f1982(1.0, world_18575, i_18904, j_18905)); })) * G16_18898) - drift_18899)), Value(z_18897), carX_18604, s2_18596, f3_18594, dz_18586); double Y2_18909 = (num(yh_18606->v) - ({ double t33556 = (num(yh_18606->v) - num(get(box10_18574, NM(8), SITE(21701)))); (t33556 * (0.34 + (0.62 * num(f1982(2.0, world_18575, i_18904, j_18905))))); })); double W8_18910 = (((60.0 + (150.0 * num(f1982(3.0, world_18575, i_18904, j_18905)))) * num(k_18593->v)) / 11.0);
if ((({ Value t33557 = add(X_18908, Value(W8_18910)); less(t33557, get(box10_18574, NM(7), SITE(21702)), 0); }) || less(Value((num(X_18908) - W8_18910)), right_18608->v, 1))) {
continue;
}
const Value t33563 = listOf(({ const Value t33558 = L3_18630->v; ({ const Value t33559[] = {({ const Value t33560[] = {({ const Value t33561[] = {X_18908, get(box10_18574, NM(7), SITE(21703)), right_18608->v}; call(G.clamp4_222, undefined, t33561, uint32_t(3)); })}; call(tan_18896, undefined, t33560, uint32_t(1)); }), ({ const Value t33562[] = {Value(Y2_18909)}; call(deg_18895, undefined, t33562, uint32_t(1)); }), Value(1.0)}; invoke(t33558, NM(186), SITE(21704), t33559, uint32_t(3)); }); })); Value rim4_18911 = element(t33563, 1.0); Value g_18912 = ({ const Value t33564 = c2_18573->v; ({ const Value t33565[] = {Value((num(X_18908) - W8_18910)), Value(0.0), add(X_18908, Value(W8_18910)), Value(0.0)}; invoke(t33564, NM(265), SITE(21705), t33565, uint32_t(4)); }); }); double A4_18913 = ({ double t33571 = ({ double t33568 = ({ double t33567 = ({ double t33566 = (0.2 * num(come_18907)); (t33566 * (0.5 + (0.5 * num(f1982(4.0, world_18575, i_18904, j_18905))))); }); (t33567 * (1.0 - (0.6 * num(get(L3_18630->v, NM(326), SITE(21706)))))); }); (t33568 * (1.0 - num(get(L3_18630->v, NM(1147), SITE(21707))))); }); (t33571 * (1.0 - num(({ const Value t33569[] = {({ const Value t33570 = get(here3_18601->v, NM(189), SITE(21708)); truthy(t33570) ? t33570 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t33569, uint32_t(3)); })))); });
(void)({ const Value t33572 = g_18912; ({ const Value t33573[] = {Value(0.0), ({ const Value t33574[] = {rim4_18911, Value(0.0)}; call(G.css2_1628, undefined, t33574, uint32_t(2)); })}; invoke(t33572, NM(43), SITE(21709), t33573, uint32_t(2)); }); });
(void)({ const Value t33575 = g_18912; ({ const Value t33576[] = {Value(0.35), ({ const Value t33577[] = {rim4_18911, Value(A4_18913)}; call(G.css2_1628, undefined, t33577, uint32_t(2)); })}; invoke(t33575, NM(43), SITE(21710), t33576, uint32_t(2)); }); });
(void)({ const Value t33578 = g_18912; ({ const Value t33579[] = {Value(0.6), ({ const Value t33580[] = {rim4_18911, Value((A4_18913 * 0.7))}; call(G.css2_1628, undefined, t33580, uint32_t(2)); })}; invoke(t33578, NM(43), SITE(21711), t33579, uint32_t(2)); }); });
(void)({ const Value t33581 = g_18912; ({ const Value t33582[] = {Value(1.0), ({ const Value t33583[] = {rim4_18911, Value(0.0)}; call(G.css2_1628, undefined, t33583, uint32_t(2)); })}; invoke(t33581, NM(43), SITE(21712), t33582, uint32_t(2)); }); });
(void)({ const Value t33584 = g_18912; set(c2_18573->v, NM(158), t33584, SITE(21713)); t33584; });
{ double e_18915 = 0.0;
for (; (e_18915 < 4.0); (e_18915 = (e_18915 + 1.0))) {
{
double o_18916 = ((({ double t33586 = (e_18915 - 1.5); (t33586 * (1.6 + (3.0 * num(f1982(5.0, world_18575, i_18904, j_18905))))); }) * num(k_18593->v)) / 14.0); double h0_18917 = ((W8_18910 * lean5_18903) * (0.6 + (0.8 * num(({ const Value t33587[] = {get(world_18575, NM(106), SITE(21714)), Value(928.0), ({ double t33588 = (num(i_18904->v) * 9.0); add(Value(t33588), j_18905->v); }), Value(e_18915)}; call(G.hash_226, undefined, t33587, uint32_t(4)); })))));
(void)({ Value t33592 = c2_18573->v; ({ const double t33591 = (((0.7 + (1.7 * num(({ const Value t33589[] = {get(world_18575, NM(106), SITE(21715)), Value(929.0), ({ double t33590 = (num(i_18904->v) * 9.0); add(Value(t33590), j_18905->v); }), Value(e_18915)}; call(G.hash_226, undefined, t33589, uint32_t(4)); })))) * num(k_18593->v)) / 14.0); set(t33592, NM(162), Value(t33591), SITE(21716)); t33591; }); });
(void)({ const Value t33593 = c2_18573->v; invoke(t33593, NM(159), SITE(21717), nullptr, uint32_t(0)); });
(void)({ const Value t33594 = c2_18573->v; ({ const Value t33595[] = {Value((num(X_18908) - W8_18910)), Value(((Y2_18909 + (o_18916 * 0.5)) + (h0_18917 * 0.4)))}; invoke(t33594, NM(166), SITE(21718), t33595, uint32_t(2)); }); });
(void)({ const Value t33596 = c2_18573->v; ({ const Value t33597[] = {Value((num(X_18908) - (W8_18910 * 0.1))), Value((Y2_18909 + o_18916)), add(X_18908, Value(W8_18910)), Value(((Y2_18909 + (o_18916 * 1.7)) - h0_18917))}; invoke(t33596, NM(212), SITE(21719), t33597, uint32_t(4)); }); });
(void)({ const Value t33598 = c2_18573->v; invoke(t33598, NM(163), SITE(21720), nullptr, uint32_t(0)); });
}
} }
}
} }
} }
return undefined;
}
// r 55338
Value f1982(double q2_18914, Value world_18575, Box* i_18904, Box* j_18905) { Globals& G = *now_; 
return ({ const Value t33599[] = {get(world_18575, NM(106), SITE(21721)), Value((921.0 + q2_18914)), i_18904->v, j_18905->v}; call(G.hash_226, undefined, t33599, uint32_t(4)); });
}
// all6 56508
Value f2043(double most_19429, Box* c2_18573, Value l_19425, Value draw4_19426) { 
(void)({ const Value t34959 = c2_18573->v; invoke(t34959, NM(159), SITE(22509), nullptr, uint32_t(0)); });
{ double i_19430 = 0.0;
for (; ({ double t34961 = i_19430; less(Value(t34961), lengthOf(l_19425, SITE(22510)), 0); }); (void)(i_19430 = (i_19430 + 5.0))) {
if (less(element(l_19425, (i_19430 + 3.0)), Value(most_19429), 2)) {
(void)({ const Value t34962[] = {Value(i_19430)}; call(draw4_19426, undefined, t34962, uint32_t(1)); });
}
} }
return undefined;
}
// function 56518
Value w2044(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34963 = c2_18573->v; invoke(t34963, NM(161), SITE(22511), nullptr, uint32_t(0)); });
}
// function 56564
Value w2051(const Call& c) { (void)c;     Value w2_19475 = c[0]; 
return get(w2_19475, NM(206), SITE(22555));
}
// rested 57171
Value f2081(Value a2_19738, Value b_19739, Value side7_19740, Box* land_18591, Box* L3_18630, Box* white2_18624, Box* here3_18601, Box* bare6_18621, Box* autumn2_18620, Box* sunEl_18613, Box* doy_18619) { 
Value out11_19741 = Value(array());
for (Walk t35902(({ const Value t35904 = get(land_18591->v, NM(84), SITE(23036)); ({ const Value t35905[] = {a2_19738, b_19739, side7_19740}; invoke(t35904, NM(1430), SITE(23037), t35905, uint32_t(3)); }); })); t35902.next();) { const Value t35903 = t35902.now(); needObject(t35903); Value q2_19742 = get(t35903, NM(554), SITE(23035));
if (truthy(({ const Value t35909 = q2_19742; !truthy(t35909) ? t35909 : ({ const bool t35908 = !truthy(get(q2_19742, NM(907), SITE(23038))); t35908 ? Value(t35908) : ({ const Value t35906 = q2_19742; ({ const Value t35907[] = {made(SHAPE(390), {get(L3_18630->v, NM(203), SITE(23039)), white2_18624->v, here3_18601->v, Value((1.0 - num(bare6_18621->v))), autumn2_18620->v, sunEl_18613->v, doy_18619->v})}; invoke(t35906, NM(907), SITE(23040), t35907, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t35910 = out11_19741; ({ const Value t35911[] = {q2_19742}; invoke(t35910, NM(2), SITE(23041), t35911, uint32_t(1)); }); });
}
}
return out11_19741;
}
Value w2081(const Call& c) { (void)c; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f2081(c[0], c[1], c[2], land_18591, L3_18630, white2_18624, here3_18601, bare6_18621, autumn2_18620, sunEl_18613, doy_18619)); }
// function 57785
Value w2119(const Call& c) { (void)c;   const double X_20019 = num(c.fn->held_()[0]);  Value i_20020 = c[0]; 
return Value(((equal(get(i_20020, NM(56), SITE(23502)), TX(52)) && less(Value(X_20019), get(i_20020, NM(77), SITE(23503)), 1)) && less(Value(X_20019), get(i_20020, NM(75), SITE(23504)), 0)));
}
// more7 58483
Value f2183(Value art2_20435, Box* c2_18573, Value o_20412, Box* PX_18609, Value z_20413, Box* PY_18610, Value H6_20414, double m3_20416, Box* L3_18630, Box* time_18588, Value ink_20421, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603, double kin4_20417, Box* tone3_18672, Box* ground5_18665, Box* airy2_18670, Value st4_18576, Box* here3_18601) { 
return ({ Value t37877 = c2_18573->v; Value t37878 = f2216(get(o_20412, NM(77), SITE(24245)), z_20413, carX_18604, s2_18596, f3_18594, dz_18586); double t37879 = f2217(({ const Value t37873[] = {get(o_20412, NM(77), SITE(24246))}; call(H6_20414, undefined, t37873, uint32_t(1)); }), z_20413, yh_18606, H0_18603, f3_18594, dz_18586); double t37880 = std::atan((({ Value t37876 = ({ const Value t37874[] = {add(get(o_20412, NM(77), SITE(24247)), Value(1.0))}; call(H6_20414, undefined, t37874, uint32_t(1)); }); (num(t37876) - num(({ const Value t37875[] = {Value((num(get(o_20412, NM(77), SITE(24248))) - 1.0))}; call(H6_20414, undefined, t37875, uint32_t(1)); }))); }) / 2.0)); Value t37881 = get(L3_18630->v, NM(203), SITE(24249)); f492(t37877, o_20412, t37878, t37879, m3_20416, t37880, t37881, time_18588->v, art2_20435, ink_20421, Value(function(w2184, "", 1, {Value(kin4_20417), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), z_20413, Value(reinterpret_cast<uint64_t>(L3_18630), 0), o_20412, Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2))); });
}
// get 55058
Value w2247(const Call& c) { (void)c;   const Value q2_20772 = c.fn->held_()[0]; const Value v2_20773 = c.fn->held_()[1];   
Value w2_20774 = ({ const Value t38584 = ({ const Value t38582 = ({ const Value t38580 = ({ const Value t38578 = get(construct(global(NM(1491), SITE(24604)), nullptr, uint32_t(0)), NM(1492), SITE(24605)); ({ const Value t38579[] = {TX(1864)}; invoke(t38578, NM(20), SITE(24606), t38579, uint32_t(1)); }); }); ({ const Value t38581[] = {Value(2.0), Value(4.0)}; invoke(t38580, NM(211), SITE(24607), t38581, uint32_t(2)); }); }); ({ const Value t38583[] = {Value(function(w2248, "", 1, {}, 2))}; invoke(t38582, NM(16), SITE(24608), t38583, uint32_t(1)); }); }); ({ const Value t38585[] = {TX(1865)}; invoke(t38584, NM(17), SITE(24609), t38585, uint32_t(1)); }); });
(void)({ Value t38589 = global(NM(1489), SITE(24611)); Value t38590 = add(add(q2_20772, TX(197)), w2_20774); ({ const Value t38588 = add(({ const Value t38587 = ({ Value t38586 = global(NM(1489), SITE(24610)); element(t38586, add(add(q2_20772, TX(197)), w2_20774)); }); truthy(t38587) ? t38587 : Value(0.0); }), Value(1.0)); put(t38589, t38590, t38588); t38588; }); });
return v2_20773;
}
// function 55841
Value w2296(const Call& c) { (void)c;   Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20941 = c.fn->held_()[1];  Value X_21028 = c[0]; 
return ({ const Value t38879 = land_18591->v; ({ const Value t38880[] = {X_21028, z_20941}; invoke(t38879, NM(53), SITE(24799), t38880, uint32_t(2)); }); });
}
// at14 59079
Value f2336(double i_21281, Value H6_21245, double i0_21242, double R3_21241) { 
return element(H6_21245, ((i_21281 - i0_21242) + R3_21241));
}
// function 59133
Value w2352(const Call& c) { (void)c;   const Value q2_21320 = c.fn->held_()[0]; const Value st4_21232 = c.fn->held_()[1]; const double past_21271 = num(c.fn->held_()[2]); const double own8_21270 = num(c.fn->held_()[3]); const double per_21259 = num(c.fn->held_()[4]);  Value o_21321 = c[0]; 
return Value((((equal(o_21321, q2_21320) || !truthy(get(get(o_21321, NM(122), SITE(25198)), NM(101), SITE(25199)))) || (({ Value t39351 = get(st4_21232, NM(77), SITE(25200)); (num(t39351) - num(get(o_21321, NM(77), SITE(25201)))); }) > past_21271)) || !(({ Value t39352 = get(o_21321, NM(77), SITE(25202)); less(t39352, get(q2_21320, NM(77), SITE(25203)), 0); }) ? f2348(o_21321, q2_21320, own8_21270, past_21271, per_21259) : f2348(q2_21320, o_21321, own8_21270, past_21271, per_21259))));
}
// r 60797
Value w2380(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21472 = c.fn->held_()[0]; const Value q2_21474 = c.fn->held_()[1];  Value n3_21477 = c[0]; 
return ({ const Value t39683[] = {get(get(K_21472, NM(119), SITE(25415)), NM(106), SITE(25416)), add(Value(1750.0), n3_21477), ({ const Value t39684 = get(q2_21474, NM(236), SITE(25417)); truthy(t39684) ? t39684 : Value(0.0); })}; call(G.hash_226, undefined, t39683, uint32_t(3)); });
}
// on 62039
Value f2395(Value K_21538, Value o_21539, Value z_21540, Value H6_21541, double n3_21542, Value draw4_21543) { 
const Value t39799 = K_21538; needObject(t39799); Value c2_21544 = get(t39799, NM(128), SITE(25493)); Value L3_21545 = get(t39799, NM(171), SITE(25494)); Value l_21546 = ({ Value t39801 = get(o_21539, NM(135), SITE(25495)); Value t39802 = ({ const Value t39800 = get(o_21539, NM(555), SITE(25496)); truthy(t39800) ? t39800 : TX(2); }); Value t39803 = get(o_21539, NM(77), SITE(25497)); f472(t39801, t39802, t39803, get(o_21539, NM(114), SITE(25498)), H6_21541); }); Value p_21547 = element(l_21546, n3_21542);
if (!truthy(p_21547)) {
return undefined;
}
double m3_21548 = ({ Value t39804 = get(K_21538, NM(181), SITE(25499)); (num(t39804) / num(add(z_21540, get(K_21538, NM(285), SITE(25500))))); }); Value dim12_21549 = Value(function(w2396, "dim12", 1, {K_21538, L3_21545}, 2));
(void)({ const Value t39805 = c2_21544; invoke(t39805, NM(31), SITE(25501), nullptr, uint32_t(0)); });
(void)({ const Value t39806 = c2_21544; ({ const Value t39807[] = {({ const Value t39808 = K_21538; ({ const Value t39809[] = {get(p_21547, NM(83), SITE(25502)), z_21540}; invoke(t39808, NM(296), SITE(25503), t39809, uint32_t(2)); }); }), ({ const Value t39810 = K_21538; ({ const Value t39811[] = {get(p_21547, NM(182), SITE(25504)), z_21540}; invoke(t39810, NM(297), SITE(25505), t39811, uint32_t(2)); }); })}; invoke(t39806, NM(180), SITE(25506), t39807, uint32_t(2)); }); });
(void)({ const Value t39812 = c2_21544; ({ const Value t39813[] = {Value((-num(get(p_21547, NM(95), SITE(25507)))))}; invoke(t39812, NM(556), SITE(25508), t39813, uint32_t(1)); }); });
(void)({ const Value t39814 = c2_21544; ({ const Value t39815[] = {Value((num(get(o_21539, NM(114), SITE(25509))) * m3_21548)), Value((-m3_21548))}; invoke(t39814, NM(155), SITE(25510), t39815, uint32_t(2)); }); });
(void)({ const Value t39816 = TX(82); set(c2_21544, NM(156), t39816, SITE(25511)); t39816; });
(void)({ const Value t39819 = ({ const Value t39817 = K_21538; ({ const Value t39818[] = {get(K_21538, NM(48), SITE(25512)), Value(0.8)}; invoke(t39817, NM(233), SITE(25513), t39818, uint32_t(2)); }); }); set(c2_21544, NM(158), t39819, SITE(25514)); t39819; });
(void)({ const double t39820 = (0.9 / m3_21548); set(c2_21544, NM(162), Value(t39820), SITE(25515)); t39820; });
(void)({ const Value t39821[] = {c2_21544, dim12_21549, (truthy(n3_21542) ? element(get(get(element(l_21546, 0.0), NM(554), SITE(25516)), NM(436), SITE(25517)), 0.0) : Value(0.0)), get(p_21547, NM(554), SITE(25518))}; call(draw4_21543, undefined, t39821, uint32_t(4)); });
(void)({ const Value t39822 = c2_21544; invoke(t39822, NM(38), SITE(25519), nullptr, uint32_t(0)); });
return undefined;
}
// function 64414
Value w2498(const Call& c) { (void)c;   const Value W8_22288 = c.fn->held_()[0]; const Value H6_22289 = c.fn->held_()[1];  const Value t41377 = listOf(c[0]); Value u_22336 = element(t41377, 0.0); Value h4_22337 = element(t41377, 1.0); 
return listed({Value((num(W8_22288) * num(u_22336))), Value((num(H6_22289) * num(h4_22337)))});
}
// fire2 70049
Value f2607(Value K_22976, Value P14_22977, double x_22978, double k_22979) { Globals& G = *now_; if (missing(k_22979)) k_22979 = 1.0; 
const Value t42885 = K_22976; needObject(t42885); Value c2_22980 = get(t42885, NM(128), SITE(27357)); Value L3_22981 = get(t42885, NM(171), SITE(27358)); Value time_22982 = get(t42885, NM(123), SITE(27359)); double t_22983 = ((num(time_22982) * 7.0) + (x_22978 * 3.0));
{
double a2_22984 = ((0.14 + (0.3 * num(get(L3_22981, NM(203), SITE(27360))))) * (0.85 + (0.15 * std::sin(t_22983))));
(void)({ const Value t42886 = c2_22980; invoke(t42886, NM(31), SITE(27361), nullptr, uint32_t(0)); });
(void)({ const Value t42887 = c2_22980; ({ const Value t42888[] = {({ const Value t42889 = P14_22977; ({ const Value t42890[] = {Value(x_22978)}; invoke(t42889, NM(83), SITE(27362), t42890, uint32_t(1)); }); }), ({ const Value t42891 = P14_22977; ({ const Value t42892[] = {Value(0.05)}; invoke(t42891, NM(241), SITE(27363), t42892, uint32_t(1)); }); })}; invoke(t42887, NM(180), SITE(27364), t42888, uint32_t(2)); }); });
(void)({ const Value t42893 = c2_22980; ({ const Value t42894[] = {Value(1.0), Value(0.13)}; invoke(t42893, NM(155), SITE(27365), t42894, uint32_t(2)); }); });
(void)({ const Value t42895[] = {K_22976, Value(0.0), Value(0.0), Value(((5.5 * k_22979) * num(get(P14_22977, NM(235), SITE(27366))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_22984)}; call(G.glow_1893, undefined, t42895, uint32_t(6)); });
(void)({ const Value t42896 = c2_22980; invoke(t42896, NM(38), SITE(27367), nullptr, uint32_t(0)); });
(void)({ const Value t42897[] = {K_22976, ({ const Value t42898 = P14_22977; ({ const Value t42899[] = {Value(x_22978)}; invoke(t42898, NM(83), SITE(27368), t42899, uint32_t(1)); }); }), ({ const Value t42900 = P14_22977; ({ const Value t42901[] = {Value((0.9 * k_22979))}; invoke(t42900, NM(241), SITE(27369), t42901, uint32_t(1)); }); }), Value(((1.5 * k_22979) * num(get(P14_22977, NM(235), SITE(27370))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_22984 * 0.8))}; call(G.glow_1893, undefined, t42897, uint32_t(6)); });
}
(void)({ const Value t42902 = P14_22977; ({ const Value t42903[] = {listed({listed({listed({Value((x_22978 - (0.5 * k_22979))), Value(0.02)}), listed({Value((x_22978 + (0.4 * k_22979))), Value(0.2)})}), listed({listed({Value((x_22978 + (0.5 * k_22979))), Value(0.02)}), listed({Value((x_22978 - (0.35 * k_22979))), Value(0.2)})})}), ({ const Value t42904 = K_22976; ({ const Value t42905[] = {({ const Value t42906 = K_22976; ({ const Value t42907[] = {({ const Value t42908 = get(K_22976, NM(171), SITE(27371)); ({ const Value t42909[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t42908, NM(267), SITE(27372), t42909, uint32_t(1)); }); }), get(get(K_22976, NM(171), SITE(27373)), NM(78), SITE(27374)), Value(0.2)}; invoke(t42906, NM(234), SITE(27375), t42907, uint32_t(3)); }); })}; invoke(t42904, NM(233), SITE(27376), t42905, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P14_22977, NM(235), SITE(27377))))))}; invoke(t42902, NM(246), SITE(27378), t42903, uint32_t(3)); }); });
for (Walk t42910(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t42910.next();) { const Value t42911 = listOf(t42910.now()); Value a2_22985 = element(t42911, 0.0); Value h4_22986 = element(t42911, 1.0); Value w_22987 = element(t42911, 2.0); Value col_22988 = element(t42911, 3.0);
{
double H6_22989 = ({ double t42912 = (num(h4_22986) * k_22979); (t42912 * (0.8 + (0.25 * std::sin((t_22983 + (num(a2_22985) * 30.0)))))); }); double W8_22990 = (num(w_22987) * k_22979);
(void)({ const Value t42913 = P14_22977; ({ const Value t42914[] = {listed({listed({Value((num(add(Value(x_22978), a2_22985)) - W8_22990)), Value(0.1)}), listed({Value((num(add(Value(x_22978), a2_22985)) - (W8_22990 * 0.7))), Value((H6_22989 * 0.5))}), listed({({ Value t42915 = add(Value(x_22978), a2_22985); add(t42915, Value((0.05 * std::sin(((t_22983 * 1.3) + (num(a2_22985) * 9.0)))))); }), Value((H6_22989 + 0.1))}), listed({add(add(Value(x_22978), a2_22985), Value((W8_22990 * 0.8))), Value((H6_22989 * 0.45))}), listed({add(add(Value(x_22978), a2_22985), Value(W8_22990)), Value(0.1)})}), ({ const Value t42916 = K_22976; ({ const Value t42917[] = {col_22988, Value(0.9)}; invoke(t42916, NM(233), SITE(27379), t42917, uint32_t(2)); }); }), Value(false)}; invoke(t42913, NM(245), SITE(27380), t42914, uint32_t(3)); }); });
}
}
if (less(get(L3_22981, NM(203), SITE(27381)), Value(0.01), 1)) {
{ double j_22991 = 0.0;
for (; (j_22991 < 5.0); (j_22991 = (j_22991 + 1.0))) {
{
Value u_22992 = f58(time_22982, 0.5, j_22991, Value(5.0), undefined);
(void)({ const Value t42922 = ({ const Value t42919 = K_22976; ({ const Value t42920[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t42921 = ((1.0 - num(u_22992)) * 0.8); (t42921 * num(get(L3_22981, NM(203), SITE(27382)))); }))}; invoke(t42919, NM(233), SITE(27383), t42920, uint32_t(2)); }); }); set(c2_22980, NM(25), t42922, SITE(27384)); t42922; });
(void)({ const Value t42923 = c2_22980; ({ const Value t42924[] = {({ const Value t42925 = P14_22977; ({ const Value t42926[] = {Value((x_22978 + (0.3 * std::sin(({ double t42927 = (j_22991 * 5.0); (t42927 + (num(u_22992) * 4.0)); })))))}; invoke(t42925, NM(83), SITE(27385), t42926, uint32_t(1)); }); }), ({ const Value t42928 = P14_22977; ({ const Value t42929[] = {Value((0.5 + ((num(u_22992) * 2.4) * k_22979)))}; invoke(t42928, NM(241), SITE(27386), t42929, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t42923, NM(44), SITE(27387), t42924, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 71845
Value w2654(const Call& c) { (void)c;     Value R3_23361 = c[0]; 
return ({ const Value t43790 = get(R3_23361, NM(420), SITE(27915)); truthy(t43790) ? t43790 : Value(0.0); });
}
// function 73304
Value w2726(const Call& c) { (void)c;     Value q2_23908 = c[0]; 
return ({ const Value t44778 = get(q2_23908, NM(1556), SITE(28552)); truthy(t44778) ? t44778 : Value(0.0); });
}
// vinerows 77367
Value f2848(Value K_25018, Value z_25019, Value i0_25020, Value N8_25021, Value x02_25022, Value dx_25023, Value SP_25024, Value Y_25025) { Globals& G = *now_; 
const Value t47191 = K_25018; needObject(t47191); Value c2_25026 = get(t47191, NM(128), SITE(29910)); Value css12_25027 = get(t47191, NM(233), SITE(29911)); Value mixc16_25028 = get(t47191, NM(234), SITE(29912)); Value L3_25029 = get(t47191, NM(171), SITE(29913)); Value tone3_25030 = get(t47191, NM(284), SITE(29914)); Value world_25031 = get(t47191, NM(119), SITE(29915)); Value PX_25032 = get(t47191, NM(296), SITE(29916)); Value sd_25033 = get(world_25031, NM(106), SITE(29917)); Value D9_25034 = element(made(SHAPE(448), {Value(100.0), Value(52.0), Value(25.0), Value(13.0)}), z_25019); double doy_25035 = Jmod(num(({ Value t47192 = get(world_25031, NM(351), SITE(29918)); add(t47192, Value((num(get(get(K_25018, NM(121), SITE(29919)), NM(122), SITE(29920))) / 24.0))); })), 365.0); double gold_25036 = ({ Value t47195 = ({ const Value t47193[] = {Value(doy_25035), Value(95.0), Value(125.0)}; call(G.ease_225, undefined, t47193, uint32_t(3)); }); (num(t47195) * (1.0 - num(({ const Value t47194[] = {Value(doy_25035), Value(150.0), Value(175.0)}; call(G.ease_225, undefined, t47194, uint32_t(3)); })))); }); double bare__25037 = ({ Value t47198 = ({ const Value t47196[] = {Value(doy_25035), Value(150.0), Value(180.0)}; call(G.ease_225, undefined, t47196, uint32_t(3)); }); (num(t47198) * (1.0 - num(({ const Value t47197[] = {Value(doy_25035), Value(240.0), Value(270.0)}; call(G.ease_225, undefined, t47197, uint32_t(3)); })))); }); Value leaf4_25038 = ({ const Value t47199[] = {({ const Value t47200[] = {listed({Value(97.0), Value(117.0), Value(70.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value(gold_25036)}; call(mixc16_25028, undefined, t47200, uint32_t(3)); }), listed({Value(122.0), Value(100.0), Value(78.0)}), Value(bare__25037)}; call(mixc16_25028, undefined, t47199, uint32_t(3)); }); double field4_25039 = 170.0;
if (!truthy(D9_25034)) {
return undefined;
}
{ double j_25040 = (std::floor(((num(i0_25020) * num(dx_25023)) / field4_25039)) - 1.0);
for (; ({ double t47202 = j_25040; (t47202 <= std::ceil(((num(add(i0_25020, N8_25021)) * num(dx_25023)) / field4_25039))); }); (j_25040 = (j_25040 + 1.0))) {
{
if (less(({ const Value t47203[] = {sd_25033, add(Value(2530.0), z_25019), Value(j_25040)}; call(G.hash_226, undefined, t47203, uint32_t(3)); }), Value(0.74), 1)) {
continue;
}
double X02_25041 = ((j_25040 * field4_25039) + 8.0); double X12_25042 = ((X02_25041 + field4_25039) - 20.0); double G16_25043 = (less(z_25019, Value(200.0), 1) ? 5.4 : (less(z_25019, Value(100.0), 1) ? 3.4 : 2.6));
if (less(({ const Value t47204 = world_25031; ({ const Value t47205[] = {Value(((X02_25041 + X12_25042) / 2.0)), Value(function(w2849, "", 1, {}, 2))}; invoke(t47204, NM(302), SITE(29921), t47205, uint32_t(2)); }); }), Value(0.6), 0)) {
continue;
}
double lean5_25044 = ((num(({ const Value t47206[] = {sd_25033, Value(2531.0), Value(j_25040)}; call(G.hash_226, undefined, t47206, uint32_t(3)); })) - 0.5) * 1.1); Value rows3_25045 = Value(array());
{ double X_25051 = X02_25041;
for (; (X_25051 < X12_25042); (void)(X_25051 = (X_25051 + G16_25043))) {
{
if (!truthy(({ const Value t47208 = K_25018; ({ const Value t47209[] = {Value(X_25051), Value(24.0)}; invoke(t47208, NM(305), SITE(29922), t47209, uint32_t(2)); }); }))) {
continue;
}
double u_25052 = ((X_25051 / num(dx_25023)) - num(i0_25020));
if (((u_25052 < 0.0) || (u_25052 > (num(N8_25021) - 2.0)))) {
continue;
}
Value y_25053 = ({ const Value t47210[] = {element(Y_25025, double(i32(u_25052) | i32(0.0))), element(Y_25025, (double(i32(u_25052) | i32(0.0)) + 1.0)), Value(Jmod(u_25052, 1.0))}; call(G.mix3_223, undefined, t47210, uint32_t(3)); }); Value x_25054 = ({ const Value t47211[] = {Value(X_25051), z_25019}; call(PX_25032, undefined, t47211, uint32_t(2)); }); double Xb_25055 = ({ double t47212 = X_25051; (t47212 + ((lean5_25044 * num(D9_25034)) * 1.0)); }); Value zb_25056 = add(z_25019, D9_25034); Value yb_25057 = ({ const Value t47213 = K_25018; ({ const Value t47214[] = {({ const Value t47215 = get(K_25018, NM(78), SITE(29923)); ({ const Value t47216[] = {Value(Xb_25055), zb_25056}; invoke(t47215, NM(53), SITE(29924), t47216, uint32_t(2)); }); }), zb_25056}; invoke(t47213, NM(297), SITE(29925), t47214, uint32_t(2)); }); }); Value xb_25058 = ({ const Value t47217[] = {Value(Xb_25055), zb_25056}; call(PX_25032, undefined, t47217, uint32_t(2)); });
(void)({ const Value t47218 = rows3_25045; ({ const Value t47219[] = {listed({x_25054, y_25053, xb_25058, Value(Jmin(num(yb_25057), (num(y_25053) - 1.0)))})}; invoke(t47218, NM(2), SITE(29926), t47219, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(rows3_25045, SITE(29927)))) {
continue;
}
double m3_25046 = ({ Value t47220 = get(K_25018, NM(181), SITE(29928)); (num(t47220) / num(add(z_25019, get(K_25018, NM(285), SITE(29929))))); }); double w_25047 = Jmax(1.0, (0.95 * m3_25046)); double w2_25048 = Jmax(0.5, (0.5 * m3_25046));
if ((bare__25037 > 0.02)) {
(void)({ double t47224 = ({ double t47222 = (m3_25046 * num(add(z_25019, get(K_25018, NM(285), SITE(29930))))); (t47222 / num(({ Value t47221 = add(z_25019, D9_25034); add(t47221, get(K_25018, NM(285), SITE(29931))); }))); }); f2851(c2_25026, rows3_25045, m3_25046, t47224, ({ const Value t47223[] = {f2850(listed({Value(112.0), Value(90.0), Value(70.0)}), mixc16_25028, tone3_25030, z_25019, L3_25029), Value((0.9 * bare__25037))}; call(css12_25027, undefined, t47223, uint32_t(2)); })); });
}
if ((bare__25037 > 0.98)) {
continue;
}
(void)({ const Value t47225 = c2_25026; invoke(t47225, NM(159), SITE(29932), nullptr, uint32_t(0)); });
for (Walk t47226(rows3_25045); t47226.next();) { const Value t47227 = listOf(t47226.now()); Value x_25060 = element(t47227, 0.0); Value y_25061 = element(t47227, 1.0); Value xb_25062 = element(t47227, 2.0); Value yb_25063 = element(t47227, 3.0);
{
double h4_25064 = (1.35 * m3_25046);
(void)({ const Value t47228 = c2_25026; ({ const Value t47229[] = {Value((num(x_25060) - (w_25047 / 2.0))), y_25061}; invoke(t47228, NM(166), SITE(29933), t47229, uint32_t(2)); }); });
(void)({ const Value t47230 = c2_25026; ({ const Value t47231[] = {Value((num(x_25060) - (w_25047 / 2.0))), Value((num(y_25061) - (h4_25064 * 0.8)))}; invoke(t47230, NM(165), SITE(29934), t47231, uint32_t(2)); }); });
(void)({ const Value t47232 = c2_25026; ({ const Value t47233[] = {Value((num(xb_25062) - (w2_25048 / 2.0))), Value((num(yb_25063) - (h4_25064 * 0.5)))}; invoke(t47232, NM(165), SITE(29935), t47233, uint32_t(2)); }); });
(void)({ const Value t47234 = c2_25026; ({ const Value t47235[] = {add(xb_25062, Value((w2_25048 / 2.0))), Value((num(yb_25063) - (h4_25064 * 0.5)))}; invoke(t47234, NM(165), SITE(29936), t47235, uint32_t(2)); }); });
(void)({ const Value t47236 = c2_25026; ({ const Value t47237[] = {add(x_25060, Value((w_25047 / 2.0))), Value((num(y_25061) - h4_25064))}; invoke(t47236, NM(165), SITE(29937), t47237, uint32_t(2)); }); });
(void)({ const Value t47238 = c2_25026; ({ const Value t47239[] = {add(x_25060, Value((w_25047 / 2.0))), y_25061}; invoke(t47238, NM(165), SITE(29938), t47239, uint32_t(2)); }); });
(void)({ const Value t47240 = c2_25026; invoke(t47240, NM(164), SITE(29939), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47248 = ({ const Value t47241[] = {({ const Value t47242[] = {({ const Value t47243[] = {z_25019, ({ const Value t47244 = L3_25029; ({ const Value t47245[] = {leaf4_25038}; invoke(t47244, NM(267), SITE(29940), t47245, uint32_t(1)); }); })}; call(tone3_25030, undefined, t47243, uint32_t(2)); }), get(L3_25029, NM(78), SITE(29941)), Value(({ double t47247 = (0.1 + (0.34 * (1.0 - num(get(L3_25029, NM(263), SITE(29942)))))); (t47247 + (0.1 * num(({ const Value t47246[] = {sd_25033, Value(2532.0), Value(j_25040)}; call(G.hash_226, undefined, t47246, uint32_t(3)); })))); }))}; call(mixc16_25028, undefined, t47242, uint32_t(3)); }), Value((0.92 * (1.0 - bare__25037)))}; call(css12_25027, undefined, t47241, uint32_t(2)); }); set(c2_25026, NM(25), t47248, SITE(29943)); t47248; });
(void)({ const Value t47249 = c2_25026; invoke(t47249, NM(161), SITE(29944), nullptr, uint32_t(0)); });
if (less(z_25019, Value(100.0), 0)) {
{
(void)({ const Value t47251 = ({ const Value t47250[] = {get(K_25018, NM(48), SITE(29945)), Value((0.16 * (1.0 - bare__25037)))}; call(css12_25027, undefined, t47250, uint32_t(2)); }); set(c2_25026, NM(158), t47251, SITE(29946)); t47251; });
(void)({ const double t47252 = 0.6; set(c2_25026, NM(162), Value(t47252), SITE(29947)); t47252; });
(void)({ const Value t47253 = c2_25026; invoke(t47253, NM(163), SITE(29948), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// shophouse 80198
Value f2885(Value K_25337, Value i_25338, Value X_25339, Value m3_25340) { Globals& G = *now_; 
Value sd_25341 = get(get(K_25337, NM(119), SITE(30241)), NM(106), SITE(30242)); double G16_25342 = 4.4; double b_25343 = std::floor((num(i_25338) / 5.0)); Value P14_25346 = ({ const Value t47880[] = {K_25337, ({ const Value t47881 = K_25337; ({ const Value t47882[] = {X_25339, Value(60.0)}; invoke(t47881, NM(296), SITE(30243), t47882, uint32_t(2)); }); }), add(({ const Value t47883 = K_25337; ({ const Value t47884[] = {({ const Value t47885 = get(K_25337, NM(119), SITE(30244)); ({ const Value t47886[] = {add(X_25339, Value(2.0))}; invoke(t47885, NM(40), SITE(30245), t47886, uint32_t(1)); }); }), Value(60.0)}; invoke(t47883, NM(297), SITE(30246), t47884, uint32_t(2)); }); }), Value(2.0)), m3_25340, ({ const Value t47887 = K_25337; ({ const Value t47888[] = {get(K_25337, NM(48), SITE(30247)), Value(0.7)}; invoke(t47887, NM(233), SITE(30248), t47888, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t47880, uint32_t(5)); }); Value mat5_25347 = ({ const Value t47889[] = {K_25337}; call(G.near6_2238, undefined, t47889, uint32_t(1)); }); const Value t47890 = K_25337; needObject(t47890); Value L3_25348 = get(t47890, NM(171), SITE(30249)); double fl_25349 = (2.0 + double(i32((num(f2886(1.0, sd_25341, b_25343)) * 2.6)) | i32(0.0))); bool old3_25350 = less(f2886(2.0, sd_25341, b_25343), Value(0.5), 0); double h4_25351 = 3.4; double top2_25352 = (3.9 + ((fl_25349 - 1.0) * h4_25351)); Value wall4_25353 = ({ const Value t47891[] = {(less(f2887(1.0, sd_25341, i_25338), Value(0.8), 0) ? ({ Value t47892 = (old3_25350 ? listed({listed({Value(226.0), Value(190.0), Value(104.0)}), listed({Value(220.0), Value(204.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(110.0)})}) : listed({listed({Value(214.0), Value(210.0), Value(196.0)}), listed({Value(196.0), Value(206.0), Value(204.0)}), listed({Value(222.0), Value(196.0), Value(176.0)})})); element(t47892, double(i32((num(f2886(3.0, sd_25341, b_25343)) * 3.0)) | i32(0.0))); }) : ({ Value t47893 = G.WASH_2281; element(t47893, double(i32((num(f2887(2.0, sd_25341, i_25338)) * 8.0)) | i32(0.0))); }))}; call(mat5_25347, undefined, t47891, uint32_t(1)); }); Value trim_25354 = ({ const Value t47894[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; call(mat5_25347, undefined, t47894, uint32_t(1)); }); Value t_25355 = get(K_25337, NM(102), SITE(30250)); bool open11_25356 = (less(t_25355, add(Value(5.6), f2887(3.0, sd_25341, i_25338)), 1) && less(t_25355, Value((20.4 + (2.4 * num(f2887(4.0, sd_25341, i_25338))))), 0)); Value dark5_25357 = ({ const Value t47895[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; call(mat5_25347, undefined, t47895, uint32_t(1)); }); bool big3_25358 = less(m3_25340, Value(5.0), 1);
(void)({ const Value t47896 = P14_25346; ({ const Value t47897[] = {Value(0.0), Value(0.0), Value(G16_25342), Value(top2_25352), wall4_25353}; invoke(t47896, NM(82), SITE(30251), t47897, uint32_t(5)); }); });
if (old3_25350) {
{
(void)({ const Value t47898 = P14_25346; ({ const Value t47899[] = {listed({listed({Value((-0.2)), Value(top2_25352)}), listed({Value(0.1), Value((top2_25352 + 1.7))}), listed({Value((G16_25342 - 0.1)), Value((top2_25352 + 1.7))}), listed({Value((G16_25342 + 0.2)), Value(top2_25352)})}), ({ const Value t47900[] = {listed({Value(166.0), Value(92.0), Value(66.0)})}; call(mat5_25347, undefined, t47900, uint32_t(1)); })}; invoke(t47898, NM(245), SITE(30252), t47899, uint32_t(2)); }); });
(void)({ const Value t47901 = P14_25346; ({ const Value t47902[] = {Value((-0.1)), Value((top2_25352 - 0.2)), Value((G16_25342 + 0.2)), Value(0.26), trim_25354}; invoke(t47901, NM(82), SITE(30253), t47902, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t47903 = P14_25346; ({ const Value t47904[] = {Value((-0.05)), Value((top2_25352 - 0.1)), Value((G16_25342 + 0.1)), Value(0.9), trim_25354}; invoke(t47903, NM(82), SITE(30254), t47904, uint32_t(5)); }); });
if (less(f2887(5.0, sd_25341, i_25338), Value(0.4), 0)) {
{
(void)({ const Value t47905 = P14_25346; ({ const Value t47906[] = {Value(0.7), Value((top2_25352 + 0.8)), Value(2.4), Value(2.0), wall4_25353}; invoke(t47905, NM(82), SITE(30255), t47906, uint32_t(5)); }); });
(void)({ const Value t47907 = P14_25346; ({ const Value t47908[] = {listed({listed({Value(0.3), Value((top2_25352 + 2.7))}), listed({Value(0.3), Value((top2_25352 + 2.95))}), listed({Value(3.6), Value((top2_25352 + 3.3))}), listed({Value(3.6), Value((top2_25352 + 3.05))})}), ({ const Value t47909[] = {({ Value t47910 = G.TIN2_2279; element(t47910, double(i32((num(f2887(6.0, sd_25341, i_25338)) * 5.0)) | i32(0.0))); })}; call(mat5_25347, undefined, t47909, uint32_t(1)); })}; invoke(t47907, NM(245), SITE(30256), t47908, uint32_t(2)); }); });
}
} else {
if (less(f2887(5.0, sd_25341, i_25338), Value(0.7), 0)) {
{
(void)({ const Value t47911 = P14_25346; ({ const Value t47912[] = {Value(2.9), Value((top2_25352 + 1.8)), Value(0.55), ({ const Value t47913[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_25347, undefined, t47913, uint32_t(1)); })}; invoke(t47911, NM(231), SITE(30257), t47912, uint32_t(4)); }); });
(void)({ const Value t47914 = P14_25346; ({ const Value t47915[] = {Value(2.35), Value((top2_25352 + 0.8)), Value(1.1), Value(1.0), ({ const Value t47916[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_25347, undefined, t47916, uint32_t(1)); })}; invoke(t47914, NM(82), SITE(30258), t47915, uint32_t(5)); }); });
}
}
}
}
}
{ double f3_25361 = 1.0;
for (; (f3_25361 < fl_25349); (f3_25361 = (f3_25361 + 1.0))) {
{
double y_25362 = (3.9 + ((f3_25361 - 1.0) * h4_25351));
if (old3_25350) {
{
for (Walk t47918(listed({Value(0.5), Value(2.5)})); t47918.next();) { Value a2_25363 = t47918.now();
{
(void)({ const Value t47919 = P14_25346; ({ const Value t47920[] = {listed({listed({a2_25363, Value((y_25362 + 0.5))}), listed({a2_25363, Value((y_25362 + 1.9))}), listed({a2_25363, Value((y_25362 + 2.5)), add(a2_25363, Value(0.7)), Value((y_25362 + 2.5))}), listed({add(a2_25363, Value(1.4)), Value((y_25362 + 2.5)), add(a2_25363, Value(1.4)), Value((y_25362 + 1.9))}), listed({add(a2_25363, Value(1.4)), Value((y_25362 + 0.5))})}), ({ const Value t47921[] = {K_25337, ({ const Value t47922[] = {i_25338, Value(f3_25361), Value(double(i32(num(a2_25363)) | i32(0.0)))}; call(G.hash_226, undefined, t47922, uint32_t(3)); })}; call(G.pane3_2240, undefined, t47921, uint32_t(2)); })}; invoke(t47919, NM(481), SITE(30259), t47920, uint32_t(2)); }); });
(void)({ const Value t47923 = P14_25346; ({ const Value t47924[] = {Value((num(a2_25363) - 0.34)), Value((y_25362 + 0.5)), Value(0.34), Value(1.5), ({ const Value t47925[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_25347, undefined, t47925, uint32_t(1)); })}; invoke(t47923, NM(82), SITE(30260), t47924, uint32_t(5)); }); });
(void)({ const Value t47926 = P14_25346; ({ const Value t47927[] = {add(a2_25363, Value(1.4)), Value((y_25362 + 0.5)), Value(0.34), Value(1.5), ({ const Value t47928[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_25347, undefined, t47928, uint32_t(1)); })}; invoke(t47926, NM(82), SITE(30261), t47927, uint32_t(5)); }); });
}
}
(void)({ const Value t47929 = P14_25346; ({ const Value t47930[] = {Value(0.0), Value((y_25362 - 0.12)), Value(G16_25342), Value(0.22), trim_25354}; invoke(t47929, NM(82), SITE(30262), t47930, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t47931 = P14_25346; ({ const Value t47932[] = {Value(0.35), Value((y_25362 + 0.1)), Value((G16_25342 - 0.7)), Value(2.5), ({ const Value t47933[] = {K_25337, ({ const Value t47934[] = {i_25338, Value(f3_25361), Value(3.0)}; call(G.hash_226, undefined, t47934, uint32_t(3)); })}; call(G.pane3_2240, undefined, t47933, uint32_t(2)); })}; invoke(t47931, NM(82), SITE(30263), t47932, uint32_t(5)); }); });
(void)({ const Value t47935 = P14_25346; ({ const Value t47936[] = {listed({listed({listed({Value(1.6), Value((y_25362 + 0.1))}), listed({Value(1.6), Value((y_25362 + 2.6))})}), listed({listed({Value(2.9), Value((y_25362 + 0.1))}), listed({Value(2.9), Value((y_25362 + 2.6))})})}), dark5_25357, Value(1.0)}; invoke(t47935, NM(246), SITE(30264), t47936, uint32_t(3)); }); });
(void)({ const Value t47937 = P14_25346; ({ const Value t47938[] = {Value((-0.02)), Value((y_25362 - 0.15)), Value((G16_25342 + 0.04)), Value(0.25), trim_25354}; invoke(t47937, NM(82), SITE(30265), t47938, uint32_t(5)); }); });
Value l_25364 = listed({listed({listed({Value(0.0), Value((y_25362 + 1.0))}), listed({Value(G16_25342), Value((y_25362 + 1.0))})})});
if (big3_25358) {
{ double e_25365 = 0.0;
for (; (e_25365 < 8.0); (e_25365 = (e_25365 + 1.0))) {
(void)({ const Value t47940 = l_25364; ({ const Value t47941[] = {listed({listed({Value((0.2 + (e_25365 * 0.57))), Value((y_25362 + 0.1))}), listed({Value((0.2 + (e_25365 * 0.57))), Value((y_25362 + 1.0))})})}; invoke(t47940, NM(2), SITE(30266), t47941, uint32_t(1)); }); });
} }
}
(void)({ const Value t47942 = P14_25346; ({ const Value t47943[] = {l_25364, (less(f2887(7.0, sd_25341, i_25338), Value(0.5), 0) ? trim_25354 : dark5_25357), Value(0.9)}; invoke(t47942, NM(246), SITE(30267), t47943, uint32_t(3)); }); });
if (less(f2887((8.0 + f3_25361), sd_25341, i_25338), Value(0.4), 0)) {
(void)({ Value t47944 = made(SHAPE(450), {K_25337, P14_25346, mat5_25347, i_25338}); f2678(t47944, 2.0, (y_25362 + 2.2), 2.4, 4.0, G.CLOTHS_2204, 0.7); });
}
}
}
if (less(f2887((14.0 + f3_25361), sd_25341, i_25338), Value(0.35), 0)) {
(void)({ const Value t47945 = P14_25346; ({ const Value t47946[] = {Value((G16_25342 - 0.95)), Value((y_25362 + 0.2)), Value(0.75), Value(0.5), ({ const Value t47947[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; call(mat5_25347, undefined, t47947, uint32_t(1)); })}; invoke(t47945, NM(82), SITE(30268), t47946, uint32_t(5)); }); });
}
}
} }
if (open11_25356) {
{
(void)({ const Value t47948 = P14_25346; ({ const Value t47949[] = {Value(0.2), Value(0.05), Value((G16_25342 - 0.4)), Value(2.9), ({ const Value t47950 = K_25337; ({ const Value t47951[] = {({ const Value t47952 = K_25337; ({ const Value t47953[] = {({ const Value t47954 = L3_25348; ({ const Value t47955[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; invoke(t47954, NM(267), SITE(30269), t47955, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(156.0)}), Value((0.72 * num(get(L3_25348, NM(203), SITE(30270)))))}; invoke(t47952, NM(234), SITE(30271), t47953, uint32_t(3)); }); })}; invoke(t47950, NM(233), SITE(30272), t47951, uint32_t(1)); }); })}; invoke(t47948, NM(82), SITE(30273), t47949, uint32_t(5)); }); });
double g_25366 = double(i32((num(f2887(20.0, sd_25341, i_25338)) * 3.0)) | i32(0.0));
{ double e_25367 = 0.0;
for (; (e_25367 < 5.0); (e_25367 = (e_25367 + 1.0))) {
if ((g_25366 == 0.0)) {
(void)({ const Value t47957 = P14_25346; ({ const Value t47958[] = {Value((0.4 + (e_25367 * 0.74))), Value(0.1), Value(0.6), Value((0.6 + (1.1 * num(({ const Value t47959[] = {i_25338, Value(e_25367), Value(5.0)}; call(G.hash_226, undefined, t47959, uint32_t(3)); }))))), ({ const Value t47960[] = {({ Value t47961 = G.FRUITS_2415; element(t47961, Jmod(double(i32(num(add(Value((e_25367 * 3.0)), i_25338))) & i32(63.0)), 7.0)); })}; call(mat5_25347, undefined, t47960, uint32_t(1)); }), Value(false)}; invoke(t47957, NM(82), SITE(30274), t47958, uint32_t(6)); }); });
} else {
if ((g_25366 == 1.0)) {
(void)({ const Value t47962 = P14_25346; ({ const Value t47963[] = {listed({listed({listed({Value((0.5 + (e_25367 * 0.8))), Value(0.4)}), listed({Value((0.5 + (e_25367 * 0.8))), Value(2.2)})})}), ({ const Value t47964[] = {({ Value t47965 = G.CLOTHS_2204; element(t47965, Jmod(double(i32(num(add(Value((e_25367 * 2.0)), i_25338))) & i32(63.0)), 10.0)); })}; call(mat5_25347, undefined, t47964, uint32_t(1)); }), Value((0.34 * num(m3_25340)))}; invoke(t47962, NM(246), SITE(30275), t47963, uint32_t(3)); }); });
} else {
if ((e_25367 < 3.0)) {
{
(void)({ const Value t47966 = P14_25346; ({ const Value t47967[] = {Value((0.6 + (e_25367 * 1.2))), Value(0.1), Value(0.8), Value(0.9), ({ const Value t47968[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_25347, undefined, t47968, uint32_t(1)); }), Value(false)}; invoke(t47966, NM(82), SITE(30276), t47967, uint32_t(6)); }); });
}
}
}
}
} }
if (less(f2887(21.0, sd_25341, i_25338), Value(0.6), 0)) {
(void)({ const Value t47969 = K_25337; ({ const Value t47970[] = {({ Value t47971 = add(X_25339, Value(1.2)); add(t47971, Value((2.0 * num(f2887(22.0, sd_25341, i_25338))))); }), Value(60.0), ({ Obj* t47972 = object(3); copyInto(t47972, ({ const Value t47973 = K_25337; ({ const Value t47974[] = {Value(double(i32(num(i_25338)) & i32(4095.0)))}; invoke(t47973, NM(353), SITE(30277), t47974, uint32_t(1)); }); })); t47972->put(NM(113), (less(f2887(23.0, sd_25341, i_25338), Value(0.5), 0) ? TX(866) : TX(61))); t47972->put(NM(114), Value((less(f2887(24.0, sd_25341, i_25338), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t47972}; })}; invoke(t47969, NM(125), SITE(30278), t47970, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t47975 = P14_25346; ({ const Value t47976[] = {Value(0.2), Value(0.05), Value((G16_25342 - 0.4)), Value(2.9), ({ const Value t47977[] = {listed({Value(148.0), Value(154.0), Value(156.0)})}; call(mat5_25347, undefined, t47977, uint32_t(1)); })}; invoke(t47975, NM(82), SITE(30279), t47976, uint32_t(5)); }); });
if (big3_25358) {
(void)({ const Value t47978 = P14_25346; ({ const Value t47979[] = {({ const Value t47980 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)}); ({ const Value t47981[] = {Value(function(w2888, "", 1, {Value(G16_25342)}, 2))}; invoke(t47980, NM(16), SITE(30280), t47981, uint32_t(1)); }); }), ({ const Value t47982 = K_25337; ({ const Value t47983[] = {G.BLACK10_2202, Value(0.2)}; invoke(t47982, NM(233), SITE(30281), t47983, uint32_t(2)); }); }), Value(0.6)}; invoke(t47978, NM(246), SITE(30282), t47979, uint32_t(3)); }); });
}
}
}
if (less(f2887(25.0, sd_25341, i_25338), Value(0.82), 0)) {
{
Value w_25369 = ({ Value t47984 = G.KHMER_2424; element(t47984, Jmod((Jmod((num(i_25338) * 3.0), 10.0) + 10.0), 10.0)); }); Value q22_25370 = ({ Value t47985 = G.TILE3_2416; element(t47985, double(i32((num(f2887(26.0, sd_25341, i_25338)) * 5.0)) | i32(0.0))); });
(void)({ const Value t47986 = P14_25346; ({ const Value t47987[] = {Value(0.1), Value(3.02), Value((G16_25342 - 0.2)), Value(1.24), ({ const Value t47988[] = {q22_25370}; call(mat5_25347, undefined, t47988, uint32_t(1)); })}; invoke(t47986, NM(82), SITE(30283), t47987, uint32_t(5)); }); });
(void)({ const Value t47989 = P14_25346; ({ const Value t47990[] = {element(w_25369, 0.0), Value((G16_25342 / 2.0)), Value(3.62), Value(0.56), ({ const Value t47991 = K_25337; ({ const Value t47992[] = {({ const Value t47993 = K_25337; ({ const Value t47994[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), listed({Value(255.0), Value(240.0), Value(190.0)}), get(L3_25348, NM(203), SITE(30284))}; invoke(t47993, NM(234), SITE(30285), t47994, uint32_t(3)); }); }), Value(0.97)}; invoke(t47991, NM(233), SITE(30286), t47992, uint32_t(2)); }); })}; invoke(t47989, NM(37), SITE(30287), t47990, uint32_t(5)); }); });
if (less(m3_25340, Value(5.0), 1)) {
(void)({ const Value t47995 = P14_25346; ({ const Value t47996[] = {element(w_25369, 1.0), Value((G16_25342 / 2.0)), Value(3.14), Value(0.3), ({ const Value t47997 = K_25337; ({ const Value t47998[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), Value(0.9)}; invoke(t47997, NM(233), SITE(30288), t47998, uint32_t(2)); }); })}; invoke(t47995, NM(37), SITE(30289), t47996, uint32_t(5)); }); });
}
if ((less(f2887(27.0, sd_25341, i_25338), Value(0.4), 0) && less(get(L3_25348, NM(203), SITE(30290)), Value(0.02), 1))) {
(void)({ const Value t47999[] = {K_25337, P14_25346, listed({listed({listed({Value(0.1), Value(3.02)}), listed({Value((G16_25342 - 0.1)), Value(3.02)}), listed({Value((G16_25342 - 0.1)), Value(4.26)}), listed({Value(0.1), Value(4.26)}), listed({Value(0.1), Value(3.02)})})}), ({ Value t48001 = G.NEON3_2236; element(t48001, ({ Value t48000 = G.COLS3_2237; element(t48000, double(i32((num(f2887(28.0, sd_25341, i_25338)) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value((open11_25356 ? 1.0 : 0.2))}; call(G.tube4_2243, undefined, t47999, uint32_t(6)); });
}
}
}
if (less(f2887(29.0, sd_25341, i_25338), Value(0.5), 0)) {
(void)({ const Value t48002 = P14_25346; ({ const Value t48003[] = {listed({listed({Value((-0.1)), Value(2.95)}), listed({Value((-0.2)), Value(2.3)}), listed({Value((G16_25342 + 0.2)), Value(2.3)}), listed({Value((G16_25342 + 0.1)), Value(2.95)})}), ({ const Value t48004[] = {({ Value t48005 = listed({listed({Value(62.0), Value(118.0), Value(90.0)}), listed({Value(206.0), Value(84.0), Value(62.0)}), listed({Value(62.0), Value(110.0), Value(160.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t48005, double(i32((num(f2887(30.0, sd_25341, i_25338)) * 4.0)) | i32(0.0))); })}; call(mat5_25347, undefined, t48004, uint32_t(1)); })}; invoke(t48002, NM(245), SITE(30291), t48003, uint32_t(2)); }); });
}
if ((old3_25350 && less(f2887(31.0, sd_25341, i_25338), Value(0.3), 0))) {
(void)({ const Value t48006 = P14_25346; ({ const Value t48007[] = {({ const Value t48008[] = {Value(double(i32(num(i_25338)) & i32(255.0))), Value((G16_25342 / 2.0)), Value(0.5), Value(0.8), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t48008, uint32_t(7)); }), ({ const Value t48009[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(mat5_25347, undefined, t48009, uint32_t(1)); })}; invoke(t48006, NM(245), SITE(30292), t48007, uint32_t(2)); }); });
}
return undefined;
}
// lev 81681
Value f2900(Value X_25543, Value K_25520, Value world_25527) { 
return ({ Value t48293 = ({ Value t48288; t48288 = ({ const Value t48290 = get(({ Value t48289 = get(K_25520, NM(372), SITE(30504)); element(t48289, get(K_25520, NM(373), SITE(30505))); }), NM(421), SITE(30506)); if (t48290.none()) goto L48287; get(t48290, NM(422), SITE(30507)); }); L48287: t48288; }); add(t48293, Value(Jmax(0.0, (num(({ const Value t48291 = world_25527; ({ const Value t48292[] = {X_25543}; invoke(t48291, NM(40), SITE(30508), t48292, uint32_t(1)); }); })) - 5.5)))); });
}
// function 86062
Value w2994(const Call& c) { (void)c;     Value __26439 = c[0]; Value e_26440 = c[1]; 
return listed({listed({Value((6.0 + (num(e_26440) * 4.0))), Value(0.3)}), listed({Value((6.0 + (num(e_26440) * 4.0))), Value(5.1)})});
}
// downs 87334
Value f3014(Box* S37_26505) { 
return ({ const Value t50817 = get(S37_26505->v, NM(112), SITE(31944)); ({ const Value t50818[] = {Value(function(w3015, "", 3, {Value(reinterpret_cast<uint64_t>(S37_26505), 0)}, 2)), Value(0.0)}; invoke(t50817, NM(498), SITE(31945), t50818, uint32_t(2)); }); });
}
// tone 89221
Value w3074(const Call& c) { (void)c;   const Value K_27034 = c.fn->held_()[0];  Value v_27047 = c[0]; 
return f3073(v_27047, K_27034);
}
// function 95369
Value w3467(const Call& c) { (void)c;   const Value a2_29841 = c.fn->held_()[0]; const double g_29851 = num(c.fn->held_()[1]); const double h4_29850 = num(c.fn->held_()[2]); const Value w_29842 = c.fn->held_()[3];  Value __29865 = c[0]; Value e_29866 = c[1]; 
return listed({listed({add(a2_29841, Value(0.1)), Value(((g_29851 + (num(e_29866) * h4_29850)) + 1.0))}), listed({Value((num(add(a2_29841, w_29842)) - 0.1)), Value(((g_29851 + (num(e_29866) * h4_29850)) + 1.0))})});
}
// at14 101094
Value f3688(Value a2_31532, double b_31533, Value y_31534, Value q2_31504, Value v_31516, Value side7_31495, Box* y02_31518, Value out10_31481) { 
return listed({({ Value t62178 = ({ Value t62177 = get(q2_31504, NM(7), SITE(38338)); add(t62177, Value(({ Value t62176 = get(q2_31504, NM(128), SITE(38339)); (num(t62176) * num(add(v_31516, Value((num(side7_31495) * b_31533))))); }))); }); add(t62178, Value((num(get(q2_31504, NM(115), SITE(38340))) * num(a2_31532)))); }), add(Value(({ Value t62179 = y02_31518->v; (num(t62179) - num(get(out10_31481, NM(8), SITE(38341)))); })), y_31534), Value(({ Value t62182 = ({ Value t62181 = get(q2_31504, NM(108), SITE(38342)); add(t62181, Value(({ Value t62180 = get(q2_31504, NM(115), SITE(38343)); (num(t62180) * num(add(v_31516, Value((num(side7_31495) * b_31533))))); }))); }); (num(t62182) - (num(get(q2_31504, NM(128), SITE(38344))) * num(a2_31532))); }))});
}
// back5 101874
Value f3724(double k_31805, double m4_31796, double am_31763, double side__31765, double SPRING_31764, Value B12_31746) { 
double u_31806 = (-std::cos(((M_PI * k_31805) / m4_31796)));
return listed({Value((am_31763 + (side__31765 * u_31806))), Value((SPRING_31764 + ((2.95 + (num(get(B12_31746, NM(1679), SITE(38575))) * 0.5)) * std::sqrt(Jmax(0.0, (1.0 - (u_31806 * u_31806)))))))});
}
// function 102505
Value w3804(const Call& c) { (void)c;   const double f3_32507 = num(c.fn->held_()[0]);  Value e_32508 = c[0]; 
return Value((num(e_32508) * f3_32507));
}
// tar5 104732
Value f3838(Value X_32731, double l_32732, Value o_32733, double w_32734, Value v_32735, Value h4_32736, double seam_32737, Value out10_32660) { if (missing(seam_32737)) seam_32737 = 0.5; 
bool whole3_32738 = (l_32732 > 9.0); double n3_32739 = (whole3_32738 ? 1.0 : ((l_32732 > 3.0) ? 3.0 : 2.0)); Value f3_32740 = listed({v_32735, Value((num(v_32735) * 0.99)), Value((num(v_32735) * 0.965))}); double e_32741 = (0.5 * (num(({ const Value t64087[] = {Value(90.0)}; call(h4_32736, undefined, t64087, uint32_t(1)); })) - 0.5)); Value at14_32742 = listed({Value(0.0)});
{ double k_32746 = 1.0;
for (; (k_32746 < n3_32739); (k_32746 = (k_32746 + 1.0))) {
(void)({ const Value t64089 = at14_32742; ({ const Value t64090[] = {Value(((l_32732 * ({ double t64092 = k_32746; (t64092 + (0.5 * (num(({ const Value t64091[] = {Value(91.0), Value(k_32746)}; call(h4_32736, undefined, t64091, uint32_t(2)); })) - 0.5))); })) / n3_32739))}; invoke(t64089, NM(2), SITE(39255), t64090, uint32_t(1)); }); });
} }
(void)({ const Value t64093 = at14_32742; ({ const Value t64094[] = {Value(l_32732)}; invoke(t64093, NM(2), SITE(39256), t64094, uint32_t(1)); }); });
Value up6_32744 = ({ const Value t64095 = at14_32742; ({ const Value t64096[] = {Value(function(w3840, "", 2, {X_32731, Value(n3_32739), Value(e_32741), o_32733, Value(whole3_32738), h4_32736, Value(w_32734)}, 2))}; invoke(t64095, NM(16), SITE(39257), t64096, uint32_t(1)); }); }); Value low9_32745 = ({ const Value t64097 = at14_32742; ({ const Value t64098[] = {Value(function(w3841, "", 2, {X_32731, Value(n3_32739), Value(e_32741), h4_32736, o_32733, Value(w_32734), Value(whole3_32738)}, 2))}; invoke(t64097, NM(16), SITE(39258), t64098, uint32_t(1)); }); });
{ double k_32753 = 0.0;
for (; (k_32753 < n3_32739); (k_32753 = (k_32753 + 1.0))) {
{
(void)({ const Value t64100 = out10_32660; ({ const Value t64101[] = {made(SHAPE(580), {listed({element(up6_32744, k_32753), element(up6_32744, (k_32753 + 1.0)), element(low9_32745, (k_32753 + 1.0)), element(low9_32745, k_32753)}), f3_32740, Value(1.0)})}; invoke(t64100, NM(2), SITE(39259), t64101, uint32_t(1)); }); });
if (!whole3_32738) {
{
(void)f3835(listed({element(up6_32744, k_32753), element(up6_32744, (k_32753 + 1.0))}), 0.06, seam_32737, 2.0, out10_32660);
(void)f3835(listed({element(low9_32745, (k_32753 + 1.0)), element(low9_32745, k_32753)}), 0.06, seam_32737, 2.0, out10_32660);
}
}
}
} }
(void)f3835(listed({element(up6_32744, n3_32739), element(low9_32745, n3_32739)}), 0.06, seam_32737, 2.0, out10_32660);
(void)f3835(listed({element(low9_32745, 0.0), element(up6_32744, 0.0)}), 0.06, seam_32737, 2.0, out10_32660);
return undefined;
}
// function 104754
Value w3844(const Call& c) { (void)c;   const Value h4_32762 = c.fn->held_()[0]; const Value j_32765 = c.fn->held_()[1];  Value e_32768 = restArgs(c, 0); 
return ({ Arr* t64123 = array(3); t64123->push(j_32765); t64123->push(Value(7.0)); spread(t64123, e_32768); const Value t64123r = call(h4_32762, undefined, t64123->a, uint32_t(t64123->n)); keep(t64123); t64123r; });
}
// function 104998
Value w3882(const Call& c) { (void)c;   const Value r_32989 = c.fn->held_()[0]; const Value q2_32988 = c.fn->held_()[1];  Value x_32993 = c[0]; Value y_32994 = c[1]; 
return Value(({ double t64444 = (num(x_32993) - num(y_32994)); (t64444 * Jsign(({ Value t64443 = element(r_32989, 1.0); (num(t64443) - num(element(q2_32988, 1.0))); }))); }));
}
// function 107164
Value w3932(const Call& c) { (void)c;     Value s2_33454 = c[0]; 
return get(s2_33454, NM(1290), SITE(40071));
}
// function 107553
Value w3969(const Call& c) { (void)c;     Value y_33637 = c[0]; Value i_33638 = c[1]; Value l_33639 = c[2]; 
return Value((!truthy(i_33638) || ((num(y_33637) - num(element(l_33639, (num(i_33638) - 1.0)))) > 0.12)));
}
// put42 107746
Value f4023(Value b0_33912, Value b1_33913, Value h0_33914, Value h1_33915, Value c2_33916, Value o_33904, Value n3_33902, Value V3_33570, Box* at14_33594) { Globals& G = *now_; 
return ({ Value t66191 = listed({listed({o_33904, h0_33914, b0_33912}), listed({o_33904, h0_33914, b1_33913}), listed({o_33904, h1_33915, b1_33913}), listed({o_33904, h1_33915, b0_33912})}); f3994(t66191, G.PLAIN4_3431, c2_33916, n3_33902, undefined, undefined, V3_33570, at14_33594); });
}
// hold2 107824
Value f4031(Value f3_33967, Value lumps_33968, double near13_33969, double near24_33970) { Globals& G = *now_; 

Value all6_33974 = ({ Arr* t66201 = array(2); spread(t66201, ({ const Value t66202 = get(f3_33967, NM(183), SITE(40809)); ({ const Value t66203[] = {Value(function(w4036, "", 1, {}, 2))}; invoke(t66202, NM(16), SITE(40810), t66203, uint32_t(1)); }); })); spread(t66201, ({ const Value t66204 = lumps_33968; ({ const Value t66205[] = {Value(function(w4037, "", 1, {}, 2))}; invoke(t66204, NM(16), SITE(40811), t66205, uint32_t(1)); }); })); Value{t66201}; });



Value free4_33982 = ({ const Value t66206 = all6_33974; ({ const Value t66207[] = {Value(function(w4045, "", 1, {}, 2))}; invoke(t66206, NM(52), SITE(40812), t66207, uint32_t(1)); }); }); Value T4_33983 = construct(global(NM(396), SITE(40813)), nullptr, uint32_t(0));
for (Walk t66208(free4_33982); t66208.next();) { Value p_34010 = t66208.now();
(void)({ const Value t66209 = T4_33983; ({ const Value t66210[] = {p_34010, Value(array())}; invoke(t66209, NM(179), SITE(40814), t66210, uint32_t(2)); }); });
}
for (Walk t66211(free4_33982); t66211.next();) { Value p_34011 = t66211.now();
for (Walk t66212(all6_33974); t66212.next();) { Value q2_34012 = t66212.now();
if ((!equal(p_34011, q2_34012) && !truthy(({ const Value t66219 = ({ const Value t66213 = T4_33983; ({ const Value t66214[] = {q2_34012}; invoke(t66213, NM(57), SITE(40815), t66214, uint32_t(1)); }); }); !truthy(t66219) ? t66219 : ({ const Value t66217 = ({ const Value t66215 = T4_33983; ({ const Value t66216[] = {q2_34012}; invoke(t66215, NM(176), SITE(40816), t66216, uint32_t(1)); }); }); ({ const Value t66218[] = {Value(function(w4046, "", 1, {p_34011}, 2))}; invoke(t66217, NM(55), SITE(40817), t66218, uint32_t(1)); }); }); })))) {
{
double g_34014 = f4041(p_34011, q2_34012, near24_33970, near13_33969);
if ((g_34014 < 1000000000.0)) {
{
(void)({ const Value t66222 = ({ const Value t66220 = T4_33983; ({ const Value t66221[] = {p_34011}; invoke(t66220, NM(176), SITE(40818), t66221, uint32_t(1)); }); }); ({ const Value t66223[] = {listed({q2_34012, Value(g_34014)})}; invoke(t66222, NM(2), SITE(40819), t66223, uint32_t(1)); }); });
(void)({ Value t66225; t66225 = ({ const Value t66228 = ({ const Value t66226 = T4_33983; ({ const Value t66227[] = {q2_34012}; invoke(t66226, NM(176), SITE(40820), t66227, uint32_t(1)); }); }); if (t66228.none()) goto L66224; ({ const Value t66229[] = {listed({p_34011, Value(g_34014)})}; invoke(t66228, NM(2), SITE(40821), t66229, uint32_t(1)); }); }); L66224: t66225; });
}
}
}
}
}
}
for (Walk t66230(({ const Value t66231 = T4_33983; invoke(t66231, NM(1296), SITE(40822), nullptr, uint32_t(0)); })); t66230.next();) { Value l_34015 = t66230.now();
{
double g_34016 = num(add(({ const Value t66232 = global(NM(14), SITE(40823)); ({ Arr* t66233 = array(1); spread(t66233, ({ const Value t66234 = l_34015; ({ const Value t66235[] = {Value(function(w4047, "", 1, {}, 2))}; invoke(t66234, NM(16), SITE(40824), t66235, uint32_t(1)); }); })); const Value t66233r = invoke(t66232, NM(287), SITE(40825), t66233->a, uint32_t(t66233->n)); keep(t66233); t66233r; }); }), Value(0.8)));
for (Walk t66236(l_34015); t66236.next();) { Value e_34018 = t66236.now();
(void)({ const bool t66237 = less(element(e_34018, 1.0), Value(g_34016), 2); put(e_34018, Value(2.0), Value(t66237)); t66237; });
}
}
}

{ (void)f4048(free4_33982, T4_33983);
for (; ; ) {
{
Value best2_34023 = null;
for (Walk t66239(free4_33982); t66239.next();) { Value p2_34032 = t66239.now();
if (!truthy(get(p2_34032, NM(1215), SITE(40826)))) {
{
for (Walk t66240(({ const Value t66242 = T4_33983; ({ const Value t66243[] = {p2_34032}; invoke(t66242, NM(176), SITE(40827), t66243, uint32_t(1)); }); })); t66240.next();) { const Value t66241 = listOf(t66240.now()); Value q3_34033 = element(t66241, 0.0); Value g_34034 = element(t66241, 1.0);
if (truthy(get(q3_34033, NM(1215), SITE(40828)))) {
{
double k_34035 = ({ Value t66245 = add(g_34034, Value((f4044(p2_34032, q3_34033) * 0.002))); (num(t66245) - Jmin(0.05, (({ Value t66244 = element(get(q3_34033, NM(7), SITE(40829)), 2.0); (num(t66244) - num(element(get(q3_34033, NM(7), SITE(40830)), 0.0))); }) * 0.001))); });
if ((!truthy(best2_34023) || less(Value(k_34035), element(best2_34023, 0.0), 0))) {
(void)(best2_34023 = listed({Value(k_34035), p2_34032, q3_34033}));
}
}
}
}
}
}
}
if (!truthy(best2_34023)) {
break;
}
const Value t66246 = listOf(best2_34023); Value p_34024 = element(t66246, 1.0); Value q2_34025 = element(t66246, 2.0); Value D9_34026 = (truthy(get(p_34024, NM(77), SITE(40833))) ? get(get(p_34024, NM(77), SITE(40831)), NM(862), SITE(40832)) : Value(0.0)); double y_34027 = (num(({ Value t66247 = element(get(p_34024, NM(7), SITE(40834)), 1.0); add(t66247, element(get(p_34024, NM(7), SITE(40835)), 3.0)); })) / 2.0); Value s2_34028 = get(q2_34025, NM(77), SITE(40836));
Value to_34029 = undefined;
if (!truthy(s2_34028)) {
(void)(to_34029 = Value(({ Value t66248 = get(get(q2_34025, NM(235), SITE(40837)), NM(96), SITE(40838)); (num(t66248) - (num(D9_34026) / 2.0)); })));
} else {
if (((equal(get(s2_34028, NM(56), SITE(40839)), TX(1857)) || equal(get(s2_34028, NM(56), SITE(40840)), TX(2417))) || ({ Value t66249 = element(get(p_34024, NM(7), SITE(40841)), 1.0); less(t66249, Value((num(element(get(q2_34025, NM(7), SITE(40842)), 3.0)) - near13_33969)), 1); }))) {
(void)(to_34029 = ({ Value t66250 = get(s2_34028, NM(96), SITE(40843)); add(t66250, Value(((num(get(s2_34028, NM(862), SITE(40844))) - num(D9_34026)) / 2.0))); }));
} else {
{
Value face4_34036 = ({ const Value t66251[] = {s2_34028, ({ const Value t66252[] = {Value(y_34027), element(get(q2_34025, NM(7), SITE(40845)), 1.0), element(get(q2_34025, NM(7), SITE(40846)), 3.0)}; call(G.clamp4_222, undefined, t66252, uint32_t(3)); })}; call(G.lean2_3419, undefined, t66251, uint32_t(2)); });
(void)(to_34029 = (truthy(({ const Value t66256 = D9_34026; !truthy(t66256) ? t66256 : Value(({ Value t66255 = ({ const Value t66253[] = {element(get(p_34024, NM(7), SITE(40847)), 0.0), element(get(p_34024, NM(7), SITE(40848)), 2.0), get(s2_34028, NM(222), SITE(40849)), get(s2_34028, NM(223), SITE(40850))}; call(G.cross3_3413, undefined, t66253, uint32_t(4)); }); less(t66255, Value((0.5 * ({ Value t66254 = element(get(p_34024, NM(7), SITE(40851)), 2.0); (num(t66254) - num(element(get(p_34024, NM(7), SITE(40852)), 0.0))); }))), 0); })); })) ? add(face4_34036, Value(0.07)) : Value((num(face4_34036) - (truthy(D9_34026) ? (num(D9_34026) - 0.02) : 0.1)))));
}
}
}
double by3_34030 = ({ Value t66257 = to_34029; (num(t66257) - num(f4039(p_34024))); }); Value group6_34031 = ({ const Value t66258[] = {listed({p_34024})}; construct(global(NM(454), SITE(40853)), t66258, uint32_t(1)); });
for (Walk t66259(group6_34031); t66259.next();) { Value e_34037 = t66259.now();
for (Walk t66260(({ const Value t66262 = T4_33983; ({ const Value t66263[] = {e_34037}; invoke(t66262, NM(176), SITE(40854), t66263, uint32_t(1)); }); })); t66260.next();) { const Value t66261 = listOf(t66260.now()); Value o_34038 = element(t66261, 0.0);
if ((!truthy(get(o_34038, NM(1215), SITE(40855))) && (f4044(e_34037, o_34038) < 0.7))) {
(void)({ const Value t66264 = group6_34031; ({ const Value t66265[] = {o_34038}; invoke(t66264, NM(232), SITE(40856), t66265, uint32_t(1)); }); });
}
}
}
for (Walk t66266(group6_34031); t66266.next();) { Value e_34039 = t66266.now();
{
(void)({ const bool t66267 = true; set(e_34039, NM(1215), Value(t66267), SITE(40857)); t66267; });
if (truthy(get(e_34039, NM(77), SITE(40858)))) {
{
(void)({ const Value t66268 = get(e_34039, NM(77), SITE(40859)); const Value t66270 = get(t66268, NM(96), SITE(40860)); const Value t66271 = add(t66270, Value(by3_34030)); set(t66268, NM(96), t66271, SITE(40861)); t66271; });
}
} else {
{
(void)({ const Value t66272 = get(e_34039, NM(235), SITE(40862)); const Value t66274 = get(t66272, NM(96), SITE(40863)); const Value t66275 = add(t66274, Value(by3_34030)); set(t66272, NM(96), t66275, SITE(40864)); t66275; });
for (Walk t66276(get(get(e_34039, NM(235), SITE(40865)), NM(183), SITE(40866))); t66276.next();) { Value l_34040 = t66276.now();
(void)({ const Value t66277 = l_34040; const Value t66278 = Value(4.0); const Value t66279 = element(t66277, t66278); const Value t66280 = add(t66279, Value(by3_34030)); put(t66277, t66278, t66280); t66280; });
}
}
}
}
}
(void)f4048(free4_33982, T4_33983);
}
} }
for (Walk t66281(free4_33982); t66281.next();) { Value p_34041 = t66281.now();
if (truthy(({ const Value t66283 = ({ const bool t66282 = !truthy(get(p_34041, NM(1215), SITE(40867))); !t66282 ? Value(t66282) : get(p_34041, NM(77), SITE(40868)); }); !truthy(t66283) ? t66283 : Value(less(get(get(p_34041, NM(77), SITE(40869)), NM(224), SITE(40870)), Value(4.0), 1)); }))) {
(void)({ const bool t66284 = true; set(get(p_34041, NM(77), SITE(40871)), NM(1726), Value(t66284), SITE(40872)); t66284; });
}
}
for (Walk t66285(all6_33974); t66285.next();) { Value p_34042 = t66285.now();
if (truthy(get(p_34042, NM(235), SITE(40873)))) {
{
for (Walk t66286(all6_33974); t66286.next();) { Value q2_34043 = t66286.now();
if (truthy(({ const Value t66289 = ({ const Value t66288 = get(q2_34043, NM(77), SITE(40874)); !truthy(t66288) ? t66288 : Value(less(({ const Value t66287[] = {get(p_34042, NM(7), SITE(40875)), get(q2_34043, NM(7), SITE(40876))}; call(G.apartX_3436, undefined, t66287, uint32_t(2)); }), Value(near13_33969), 0)); }); !truthy(t66289) ? t66289 : Value((f4044(p_34042, q2_34043) < 1.0)); }))) {
for (Walk t66290(get(get(p_34042, NM(235), SITE(40877)), NM(183), SITE(40878))); t66290.next();) { Value l_34044 = t66290.now();
for (Walk t66291(listed({get(get(q2_34043, NM(77), SITE(40879)), NM(221), SITE(40880)), ({ Value t66293; t66293 = ({ const Value t66294 = get(get(q2_34043, NM(77), SITE(40881)), NM(249), SITE(40882)); if (t66294.none()) goto L66292; get(t66294, NM(221), SITE(40883)); }); L66292: t66293; })})); t66291.next();) { Value e_34045 = t66291.now();
{
if (!truthy(e_34045)) {
continue;
}
Value g_34046 = ({ const bool t66297 = equal(element(l_34044, 5.0), null); !t66297 ? Value(t66297) : ({ const Value t66295[] = {e_34045, Value((num(({ Value t66296 = element(l_34044, 1.0); add(t66296, element(l_34044, 3.0)); })) / 2.0))}; call(G.span5_3406, undefined, t66295, uint32_t(2)); }); });
if (truthy(g_34046)) {
{
if ((({ Value t66298 = element(l_34044, 0.0); less(t66298, element(g_34046, 1.0), 3); }) && (({ Value t66299 = element(l_34044, 0.0); (num(t66299) - num(element(g_34046, 1.0))); }) < near13_33969))) {
(void)({ const double t66300 = (num(element(g_34046, 1.0)) - 0.03); put(l_34044, Value(0.0), Value(t66300)); t66300; });
} else {
if ((({ Value t66301 = element(l_34044, 2.0); less(t66301, element(g_34046, 0.0), 2); }) && (({ Value t66302 = element(g_34046, 0.0); (num(t66302) - num(element(l_34044, 2.0))); }) < near13_33969))) {
(void)({ const Value t66303 = add(element(g_34046, 0.0), Value(0.03)); put(l_34044, Value(2.0), t66303); t66303; });
}
}
}
}
Value h4_34047 = ({ const Value t66304[] = {e_34045, ({ const Value t66305[] = {Value((num(({ Value t66306 = element(l_34044, 0.0); add(t66306, element(l_34044, 2.0)); })) / 2.0)), add(element(get(q2_34043, NM(7), SITE(40884)), 0.0), Value(0.02)), Value((num(element(get(q2_34043, NM(7), SITE(40885)), 2.0)) - 0.02))}; call(G.clamp4_222, undefined, t66305, uint32_t(3)); })}; call(G.span22_3407, undefined, t66304, uint32_t(2)); });
if (truthy(h4_34047)) {
{
if ((({ Value t66307 = element(l_34044, 1.0); less(t66307, element(h4_34047, 1.0), 3); }) && (({ Value t66308 = element(l_34044, 1.0); (num(t66308) - num(element(h4_34047, 1.0))); }) < near13_33969))) {
(void)({ const double t66309 = (num(element(h4_34047, 1.0)) - 0.05); put(l_34044, Value(1.0), Value(t66309)); t66309; });
} else {
if ((({ Value t66310 = element(l_34044, 3.0); less(t66310, element(h4_34047, 0.0), 2); }) && (({ Value t66311 = element(h4_34047, 0.0); (num(t66311) - num(element(l_34044, 3.0))); }) < near13_33969))) {
(void)({ const Value t66312 = add(element(h4_34047, 0.0), Value(0.05)); put(l_34044, Value(3.0), t66312); t66312; });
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
(void)({ const Value t66317 = ({ const Value t66313 = global(NM(14), SITE(40886)); ({ Arr* t66314 = array(2); t66314->push(Value(0.0)); spread(t66314, ({ const Value t66315 = get(f3_33967, NM(183), SITE(40887)); ({ const Value t66316[] = {Value(function(w4050, "", 1, {}, 2))}; invoke(t66315, NM(16), SITE(40888), t66316, uint32_t(1)); }); })); const Value t66314r = invoke(t66313, NM(287), SITE(40889), t66314->a, uint32_t(t66314->n)); keep(t66314); t66314r; }); }); set(f3_33967, NM(1716), t66317, SITE(40890)); t66317; });
(void)({ const Value t66322 = ({ const Value t66318 = global(NM(14), SITE(40891)); ({ Arr* t66319 = array(2); t66319->push(Value(0.0)); spread(t66319, ({ const Value t66320 = get(f3_33967, NM(183), SITE(40892)); ({ const Value t66321[] = {Value(function(w4051, "", 1, {}, 2))}; invoke(t66320, NM(16), SITE(40893), t66321, uint32_t(1)); }); })); const Value t66319r = invoke(t66318, NM(288), SITE(40894), t66319->a, uint32_t(t66319->n)); keep(t66319); t66319r; }); }); set(f3_33967, NM(1717), t66322, SITE(40895)); t66322; });
return undefined;
}
// at14 108186
Value f4087(Value x_34307, Value b_34308, Value off3_34287, Value sg_34291, Value cols_34293, Value sc_34283, Value M7_34292, Value out10_34285) { Globals& G = *now_; 
Value p_34309 = f4086(x_34307, cols_34293, sc_34283, M7_34292, sg_34291, out10_34285); Value o_34310 = ({ const Value t66745[] = {p_34309, ({ Value t66747 = ({ const Value t66746[] = {p_34309}; call(off3_34287, undefined, t66746, uint32_t(1)); }); add(t66747, Value((num(sg_34291) * num(b_34308)))); })}; call(G.bow2_3193, undefined, t66745, uint32_t(2)); });
return listed({({ Value t66748 = get(p_34309, NM(7), SITE(41283)); add(t66748, Value((num(get(p_34309, NM(128), SITE(41284))) * num(o_34310)))); }), ({ Value t66749 = get(p_34309, NM(108), SITE(41285)); add(t66749, Value((num(get(p_34309, NM(115), SITE(41286))) * num(o_34310)))); })});
}
Value w4087(const Call& c) { (void)c; const Value off3_34287 = c.fn->held_()[0]; const Value sg_34291 = c.fn->held_()[1]; const Value cols_34293 = c.fn->held_()[2]; const Value sc_34283 = c.fn->held_()[3]; const Value M7_34292 = c.fn->held_()[4]; const Value out10_34285 = c.fn->held_()[5]; return Value(f4087(c[0], c[1], off3_34287, sg_34291, cols_34293, sc_34283, M7_34292, out10_34285)); }
// z 109368
Value w4161(const Call& c) { Globals& G = *now_; (void)c;   const Value WAY5_34744 = c.fn->held_()[0];  Value s2_34753 = c[0]; Value at14_34754 = c[1]; Value t67649 = c[2]; if (t67649.undef()) t67649 = Value(1.0); Value dir_34755 = t67649; 
return ({ const Value t67650[] = {WAY5_34744, at14_34754, dir_34755}; call(G.zOf_237, undefined, t67650, uint32_t(3)); });
}
// V3 109906
Value f4228(Value p_35213, double u_35214, double v_35215, Value b_35207, Value e_35205) { 
return ({ const Value t68569 = b_35207; ({ const Value t68570[] = {Value(({ Value t68571 = element(p_35213, 0.0); (num(t68571) - num(element(e_35205, 0.0))); })), Value(({ Value t68572 = element(p_35213, 1.0); (num(t68572) - num(element(e_35205, 1.0))); })), Value(({ Value t68573 = element(p_35213, 2.0); (num(t68573) - num(element(e_35205, 2.0))); })), Value(u_35214), Value(v_35215)}; invoke(t68569, NM(2), SITE(42486), t68570, uint32_t(5)); }); });
}
// O2 110152
double f4269(Value p_35453) { 
return ((-num(get(p_35453, NM(1665), SITE(42705)))) - 3.2);
}
// fine 113030
Value w4379(const Call& c) { Globals& G = *now_; (void)c;   const double k_36042 = num(c.fn->held_()[0]); const double W8_36043 = num(c.fn->held_()[1]); const double H6_36044 = num(c.fn->held_()[2]); const Value top2_36047 = c.fn->held_()[3]; const Value d_36045 = c.fn->held_()[4];  Value x_36068 = c[0]; 
Value v_36069 = ({ const Value t69629[] = {Value(((num(x_36068) * k_36042) + 4.0)), Value(4.0), Value((W8_36043 - 6.0))}; call(G.clamp4_222, undefined, t69629, uint32_t(3)); }); double i_36070 = std::floor(num(v_36069));
return ({ const Value t69630[] = {f4380(i_36070, H6_36044, top2_36047, k_36042, d_36045, W8_36043), f4380((i_36070 + 1.0), H6_36044, top2_36047, k_36042, d_36045, W8_36043), Value((num(v_36069) - i_36070))}; call(G.mix3_223, undefined, t69630, uint32_t(3)); });
}
// function 114110
Value w4576(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37166 = c.fn->held_()[0]; const Value v_37167 = c.fn->held_()[1]; const double at14_37171 = num(c.fn->held_()[2]);   
(void)({ const Value t71456[] = {P14_37166, Value((num(element(v_37167, 1.0)) * 0.47)), add(element(v_37167, 0.0), Value(7.0)), Value(0.9), Value(0.3)}; call(G.seat_3639, undefined, t71456, uint32_t(5)); });
(void)f4554(P14_37166, Value(at14_37171), ({ const Value t71457[] = {element(v_37167, 0.0), element(v_37167, 2.0), Value(0.56)}; call(G.I_3626, undefined, t71457, uint32_t(3)); }), Value(0.82), 0.62);
return undefined;
}
// stripes2 116901
Value f4603(Value P14_37306, double y02_37307, double y12_37308, double w_37309) { Globals& G = *now_; if (missing(w_37309)) w_37309 = 114.0; 
(void)({ const Value t71921[] = {P14_37306, ({ const Value t71922[] = {Value((-w_37309)), Value(y02_37307), Value(w_37309), Value(y12_37308)}; call(G.bx_3628, undefined, t71922, uint32_t(4)); }), Value(function(w4604, "", 0, {P14_37306, Value(w_37309), Value(y02_37307), Value(y12_37308)}, 2))}; call(G.inside9_3635, undefined, t71921, uint32_t(3)); });
return undefined;
}
// line6 118918
Value f4621(Value p_37401, Value shut3_37402) { Globals& G = *now_; 
Value n3_37403 = lengthOf(p_37401, SITE(44410));

Value o_37407 = glue({TX(1643), ({ const Value t72296[] = {get(element(p_37401, 0.0), NM(7), SITE(44411))}; call(G.n2_3755, undefined, t72296, uint32_t(1)); }), TX(1), ({ const Value t72297[] = {get(element(p_37401, 0.0), NM(8), SITE(44412))}; call(G.n2_3755, undefined, t72297, uint32_t(1)); })});
{ double i_37420 = 0.0;
for (; ({ double t72299 = i_37420; less(Value(t72299), (truthy(shut3_37402) ? n3_37403 : Value((num(n3_37403) - 1.0))), 0); }); (i_37420 = (i_37420 + 1.0))) {
{
Value a2_37421 = f4622(i_37420, shut3_37402, p_37401, n3_37403); Value b_37422 = f4622((i_37420 + 1.0), shut3_37402, p_37401, n3_37403); double l_37423 = (f4623(a2_37421, b_37422) / 3.0); Value g_37424 = f4624(i_37420, undefined, shut3_37402, p_37401, n3_37403); Value h4_37425 = f4624((i_37420 + 1.0), undefined, shut3_37402, p_37401, n3_37403);
(void)(o_37407 = ({ Value t72320 = o_37407; add(t72320, ((!truthy(g_37424) && !truthy(h4_37425)) ? glue({TX(2502), ({ const Value t72300[] = {get(b_37422, NM(7), SITE(44413))}; call(G.n2_3755, undefined, t72300, uint32_t(1)); }), TX(1), ({ const Value t72301[] = {get(b_37422, NM(8), SITE(44414))}; call(G.n2_3755, undefined, t72301, uint32_t(1)); })}) : glue({TX(2526), ({ const Value t72302[] = {(truthy(g_37424) ? ({ Value t72303 = get(a2_37421, NM(7), SITE(44415)); add(t72303, Value((num(element(g_37424, 0.0)) * l_37423))); }) : ({ Value t72305 = get(a2_37421, NM(7), SITE(44416)); add(t72305, Value((({ Value t72304 = get(b_37422, NM(7), SITE(44417)); (num(t72304) - num(get(a2_37421, NM(7), SITE(44418)))); }) / 3.0))); }))}; call(G.n2_3755, undefined, t72302, uint32_t(1)); }), TX(1), ({ const Value t72306[] = {(truthy(g_37424) ? ({ Value t72307 = get(a2_37421, NM(8), SITE(44419)); add(t72307, Value((num(element(g_37424, 1.0)) * l_37423))); }) : ({ Value t72309 = get(a2_37421, NM(8), SITE(44420)); add(t72309, Value((({ Value t72308 = get(b_37422, NM(8), SITE(44421)); (num(t72308) - num(get(a2_37421, NM(8), SITE(44422)))); }) / 3.0))); }))}; call(G.n2_3755, undefined, t72306, uint32_t(1)); }), TX(197), ({ const Value t72310[] = {Value((truthy(h4_37425) ? ({ Value t72311 = get(b_37422, NM(7), SITE(44423)); (num(t72311) - (num(element(h4_37425, 0.0)) * l_37423)); }) : ({ Value t72313 = get(b_37422, NM(7), SITE(44424)); (num(t72313) - (({ Value t72312 = get(b_37422, NM(7), SITE(44425)); (num(t72312) - num(get(a2_37421, NM(7), SITE(44426)))); }) / 3.0)); })))}; call(G.n2_3755, undefined, t72310, uint32_t(1)); }), TX(1), ({ const Value t72314[] = {Value((truthy(h4_37425) ? ({ Value t72315 = get(b_37422, NM(8), SITE(44427)); (num(t72315) - (num(element(h4_37425, 1.0)) * l_37423)); }) : ({ Value t72317 = get(b_37422, NM(8), SITE(44428)); (num(t72317) - (({ Value t72316 = get(b_37422, NM(8), SITE(44429)); (num(t72316) - num(get(a2_37421, NM(8), SITE(44430)))); }) / 3.0)); })))}; call(G.n2_3755, undefined, t72314, uint32_t(1)); }), TX(197), ({ const Value t72318[] = {get(b_37422, NM(7), SITE(44431))}; call(G.n2_3755, undefined, t72318, uint32_t(1)); }), TX(1), ({ const Value t72319[] = {get(b_37422, NM(8), SITE(44432))}; call(G.n2_3755, undefined, t72319, uint32_t(1)); })}))); }));
}
} }
return ({ Value t72321 = o_37407; add(t72321, (truthy(shut3_37402) ? TX(2503) : TX(2))); });
}
// outline2 135105
Value f4682(Value form2_37776, Value w_37777, Value h4_37778, Value turn5_37779) { Globals& G = *now_; 
Value f3_37780 = element(G.FORM3_4129, form2_37776); Value q2_37781 = Value(array()); double cs2_37782 = std::cos(num(turn5_37779)); double sn_37783 = std::sin(num(turn5_37779));
{ double i_37784 = 0.0;
for (; (i_37784 < 56.0); (i_37784 = (i_37784 + 1.0))) {
{
double a2_37785 = (((i_37784 / 56.0) * 2.0) * M_PI); double x_37786 = std::cos(a2_37785); double y_37787 = std::sin(a2_37785); Value n3_37788 = element(f3_37780, ((y_37787 >= 0.0) ? ((x_37786 >= 0.0) ? 0.0 : 1.0) : ((x_37786 < 0.0) ? 2.0 : 3.0))); double r_37789 = Jpow((Jpow(std::fabs(x_37786), num(n3_37788)) + Jpow(std::fabs(y_37787), num(n3_37788))), ((-1.0) / num(n3_37788))); double X_37790 = (((x_37786 * r_37789) * num(w_37777)) / 2.0); double Y_37791 = ((({ double t73032 = ((y_37787 * r_37789) * ({ double t73031 = (1.0 - num(element(f3_37780, 4.0))); (t73031 + ((num(element(f3_37780, 4.0)) * x_37786) * r_37789)); })); (t73032 + ((num(element(f3_37780, 5.0)) * x_37786) * r_37789)); }) * num(h4_37778)) / 2.0);
(void)({ const Value t73033 = q2_37781; ({ const Value t73034[] = {listed({Value(((X_37790 * cs2_37782) - (Y_37791 * sn_37783))), Value(((X_37790 * sn_37783) + (Y_37791 * cs2_37782)))})}; invoke(t73033, NM(2), SITE(44957), t73034, uint32_t(1)); }); });
}
} }
return q2_37781;
}
// shred 138206
Value f4713(Value x_38060, double a2_38061, double b_38062, Value turn5_38063, double seed2_38064, Value k_38065, Value T4_38066, Value indoor_38067) { 
Value body3_38069 = ({ const Value t73535[] = {TX(2623)}; call(T4_38066, undefined, t73535, uint32_t(1)); }); Value edge5_38070 = (truthy(indoor_38067) ? TX(1490) : ({ const Value t73536[] = {TX(1490)}; call(T4_38066, undefined, t73536, uint32_t(1)); })); Value light4_38071 = ({ const Value t73537[] = {TX(1550)}; call(T4_38066, undefined, t73537, uint32_t(1)); });
(void)({ const Value t73538 = TX(82); set(x_38060, NM(156), t73538, SITE(45244)); t73538; });
(void)({ const Value t73539 = body3_38069; set(x_38060, NM(25), t73539, SITE(45245)); t73539; });
(void)({ const Value t73540 = edge5_38070; set(x_38060, NM(158), t73540, SITE(45246)); t73540; });
(void)({ const double t73541 = 0.6; set(x_38060, NM(162), Value(t73541), SITE(45247)); t73541; });
if ((a2_38061 < (0.15 * num(k_38065)))) {
{
double c2_38078 = Jmax(1.6, (a2_38061 * 0.5)); double d2_38079 = Jmax(1.1, (b_38062 * 0.55));
(void)({ const Value t73542 = x_38060; invoke(t73542, NM(159), SITE(45248), nullptr, uint32_t(0)); });
(void)({ const Value t73543 = x_38060; ({ const Value t73544[] = {Value((-c2_38078)), Value((d2_38079 * 0.6))}; invoke(t73543, NM(166), SITE(45249), t73544, uint32_t(2)); }); });
(void)({ const Value t73545 = x_38060; ({ const Value t73546[] = {Value(((-c2_38078) * 0.7)), Value(((-d2_38079) * (0.5 + (0.5 * f4714(1.0, seed2_38064)))))}; invoke(t73545, NM(165), SITE(45250), t73546, uint32_t(2)); }); });
(void)({ const Value t73547 = x_38060; ({ const Value t73548[] = {Value((c2_38078 * 0.2)), Value((-d2_38079))}; invoke(t73547, NM(165), SITE(45251), t73548, uint32_t(2)); }); });
(void)({ const Value t73549 = x_38060; ({ const Value t73550[] = {Value(c2_38078), Value((((-d2_38079) * 0.2) * f4714(2.0, seed2_38064)))}; invoke(t73549, NM(165), SITE(45252), t73550, uint32_t(2)); }); });
(void)({ const Value t73551 = x_38060; ({ const Value t73552[] = {Value((c2_38078 * (0.5 + (0.4 * f4714(3.0, seed2_38064))))), Value((d2_38079 * 0.6))}; invoke(t73551, NM(165), SITE(45253), t73552, uint32_t(2)); }); });
(void)({ const Value t73553 = x_38060; invoke(t73553, NM(164), SITE(45254), nullptr, uint32_t(0)); });
(void)({ const Value t73554 = x_38060; invoke(t73554, NM(161), SITE(45255), nullptr, uint32_t(0)); });
(void)({ const Value t73555 = x_38060; invoke(t73555, NM(163), SITE(45256), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_38072 = Jmax(1.5, (b_38062 * 0.5)); double bow4_38073 = Jmin((a2_38061 * 0.2), ((a2_38061 * a2_38061) / (2.6 * num(k_38065)))); double N8_38075 = Jmax(4.0, Jmin(12.0, Jround((a2_38061 / Jmax(3.2, (0.05 * num(k_38065)))))));
{
double l_38081 = ((bow4_38073 * (1.0 - std::cos(num(turn5_38063)))) * 0.5);
(void)({ const Value t73556 = x_38060; ({ const Value t73557[] = {Value((l_38081 * std::sin(num(turn5_38063)))), Value(((-l_38081) * std::cos(num(turn5_38063))))}; invoke(t73556, NM(180), SITE(45257), t73557, uint32_t(2)); }); });
}
(void)({ const Value t73559 = ({ const Value t73558[] = {TX(2624)}; call(T4_38066, undefined, t73558, uint32_t(1)); }); set(x_38060, NM(158), t73559, SITE(45258)); t73559; });
(void)({ const double t73560 = 0.6; set(x_38060, NM(162), Value(t73560), SITE(45259)); t73560; });
(void)({ const Value t73561 = x_38060; invoke(t73561, NM(159), SITE(45260), nullptr, uint32_t(0)); });
for (Walk t73562(listed({Value((-1.0)), Value(1.0)})); t73562.next();) { Value e_38082 = t73562.now();
{ double n3_38083 = 0.0;
for (; (n3_38083 < 3.0); (n3_38083 = (n3_38083 + 1.0))) {
{
double u_38084 = (num(e_38082) * 0.48); double l_38085 = ((0.04 + (0.05 * f4714(({ double t73564 = n3_38083; (t73564 + (num(e_38082) * 5.0)); }), seed2_38064))) * num(k_38065));
(void)({ const Value t73565 = x_38060; ({ const Value t73566[] = {Value((u_38084 * a2_38061)), Value(({ double t73567 = f4715(u_38084, bow4_38073); (t73567 + (((n3_38083 - 1.0) * d_38072) * 0.5)); }))}; invoke(t73565, NM(166), SITE(45261), t73566, uint32_t(2)); }); });
(void)({ const Value t73568 = x_38060; ({ const Value t73569[] = {Value(((u_38084 * a2_38061) + (num(e_38082) * l_38085))), Value(({ double t73571 = f4715(u_38084, bow4_38073); (t73571 + ({ double t73570 = ((n3_38083 - 1.0) * d_38072); (t73570 * (0.7 + f4714((n3_38083 + 9.0), seed2_38064))); })); }))}; invoke(t73568, NM(165), SITE(45262), t73569, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t73572 = x_38060; invoke(t73572, NM(163), SITE(45263), nullptr, uint32_t(0)); });
(void)({ const Value t73573 = x_38060; invoke(t73573, NM(159), SITE(45264), nullptr, uint32_t(0)); });
{ double n3_38086 = 0.0;
for (; (n3_38086 <= N8_38075); (n3_38086 = (n3_38086 + 1.0))) {
{
double u_38087 = ((n3_38086 / N8_38075) - 0.5);
(void)({ const Value t73575 = x_38060; ({ const Value t73576[] = {Value(((u_38087 * a2_38061) * (((n3_38086 == 0.0) || (n3_38086 == N8_38075)) ? (0.9 + (0.1 * f4714(4.0, seed2_38064))) : 1.0))), Value((f4715(u_38087, bow4_38073) - d_38072))}; invoke(t73575, NM(165), SITE(45265), t73576, uint32_t(2)); }); });
}
} }
(void)({ const Value t73577 = x_38060; ({ const Value t73578[] = {Value((a2_38061 * 0.5)), Value((f4715(0.5, bow4_38073) - (d_38072 * 0.1)))}; invoke(t73577, NM(165), SITE(45266), t73578, uint32_t(2)); }); });
(void)({ const Value t73579 = x_38060; ({ const Value t73580[] = {Value((a2_38061 * 0.455)), Value((f4715(0.455, bow4_38073) + (d_38072 * 0.3)))}; invoke(t73579, NM(165), SITE(45267), t73580, uint32_t(2)); }); });
(void)({ const Value t73581 = x_38060; ({ const Value t73582[] = {Value((a2_38061 * 0.485)), Value((f4715(0.485, bow4_38073) + (d_38072 * 0.8)))}; invoke(t73581, NM(165), SITE(45268), t73582, uint32_t(2)); }); });
{ double n3_38088 = N8_38075;
for (; (n3_38088 >= 0.0); (n3_38088 = (n3_38088 - 1.0))) {
{
double u_38089 = (((n3_38088 / N8_38075) - 0.5) * 0.94);
(void)({ const Value t73584 = x_38060; ({ const Value t73585[] = {Value((u_38089 * a2_38061)), Value((f4715(u_38089, bow4_38073) + (d_38072 * 0.85)))}; invoke(t73584, NM(165), SITE(45269), t73585, uint32_t(2)); }); });
}
} }
(void)({ const Value t73586 = x_38060; ({ const Value t73587[] = {Value(((-a2_38061) * 0.5)), Value((f4715(0.5, bow4_38073) + (d_38072 * 0.2)))}; invoke(t73586, NM(165), SITE(45270), t73587, uint32_t(2)); }); });
(void)({ const Value t73588 = x_38060; ({ const Value t73589[] = {Value(((-a2_38061) * 0.46)), Value((f4715(0.46, bow4_38073) - (d_38072 * 0.4)))}; invoke(t73588, NM(165), SITE(45271), t73589, uint32_t(2)); }); });
(void)({ const Value t73590 = x_38060; invoke(t73590, NM(164), SITE(45272), nullptr, uint32_t(0)); });
(void)({ const Value t73591 = x_38060; invoke(t73591, NM(161), SITE(45273), nullptr, uint32_t(0)); });
(void)({ const Value t73592 = edge5_38070; set(x_38060, NM(158), t73592, SITE(45274)); t73592; });
(void)({ const double t73593 = 0.7; set(x_38060, NM(162), Value(t73593), SITE(45275)); t73593; });
(void)({ const Value t73594 = x_38060; invoke(t73594, NM(163), SITE(45276), nullptr, uint32_t(0)); });
(void)({ const Value t73595 = light4_38071; set(x_38060, NM(158), t73595, SITE(45277)); t73595; });
(void)({ const double t73596 = Jmax(0.7, (d_38072 * 0.34)); set(x_38060, NM(162), Value(t73596), SITE(45278)); t73596; });
(void)({ const Value t73597 = TX(666); set(x_38060, NM(157), t73597, SITE(45279)); t73597; });
(void)({ const Value t73598 = x_38060; invoke(t73598, NM(159), SITE(45280), nullptr, uint32_t(0)); });
{ double n3_38090 = 0.0;
for (; (n3_38090 < N8_38075); (n3_38090 = (n3_38090 + 1.0))) {
{
double u_38091 = (((n3_38090 + 0.16) / N8_38075) - 0.5); double w_38092 = (((n3_38090 + 0.8) / N8_38075) - 0.5);
(void)({ const Value t73600 = x_38060; ({ const Value t73601[] = {Value((u_38091 * a2_38061)), Value((f4715(u_38091, bow4_38073) - (d_38072 * 0.8)))}; invoke(t73600, NM(166), SITE(45281), t73601, uint32_t(2)); }); });
(void)({ const Value t73602 = x_38060; ({ const Value t73603[] = {Value((w_38092 * a2_38061)), Value((f4715(w_38092, bow4_38073) - (d_38072 * 0.8)))}; invoke(t73602, NM(165), SITE(45282), t73603, uint32_t(2)); }); });
}
} }
(void)({ const Value t73604 = x_38060; invoke(t73604, NM(163), SITE(45283), nullptr, uint32_t(0)); });
return undefined;
}
// function 151275
Value w4899(const Call& c) { (void)c;   const Value c2_38918 = c.fn->held_()[0];  Value g_38920 = c[0]; 
return Value(({ Value t75403 = get(g_38920, NM(930), SITE(46811)); !equal(t75403, get(c2_38918, NM(49), SITE(46812))); }));
}
// function 154649
Value w5084(const Call& c) { Globals& G = *now_; (void)c;     Value c2_39542 = c[0]; 
return ({ const Value t77192 = get(get(G.GROUPS2_4653, NM(2020), SITE(48390)), NM(1391), SITE(48391)); ({ const Value t77193[] = {get(c2_39542, NM(110), SITE(48392))}; invoke(t77192, NM(277), SITE(48393), t77193, uint32_t(1)); }); });
}
// wearRun 155032
Value f5126(Value s2_39687, Value e_39688, Value car3_39689, Value res_39690, Value start3_39691, Value notes_39692) { Globals& G = *now_; 
Value c2_39693 = ({ const Value t77883 = ({ Value t77882 = G.CARS4_4615; element(t77882, get(car3_39689, NM(110), SITE(49174))); }); truthy(t77883) ? t77883 : made(SHAPE(811), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_39694 = ({ double t77892 = ({ double t77891 = ({ double t77889 = Jpow(({ Value t77887 = ({ Value t77885 = get(({ Value t77884 = G.T3_4620; element(t77884, get(car3_39689, NM(110), SITE(49175))); }), NM(1861), SITE(49176)); element(t77885, get(e_39688, NM(1337), SITE(49177))); }); (num(t77887) / num(element(get(({ Value t77886 = G.T3_4620; element(t77886, get(car3_39689, NM(110), SITE(49178))); }), NM(1861), SITE(49179)), 2.0))); }), 0.7); (t77889 * num(({ Value t77888 = G.LEVELWEAR_4655; element(t77888, get(s2_39687, NM(422), SITE(49180))); }))); }); (t77891 * num(({ const Value t77890[] = {car3_39689}; call(G.spare3_4740, undefined, t77890, uint32_t(1)); }))); }); (t77892 * (truthy(get(e_39688, NM(2048), SITE(49181))) ? 0.8 : 1.0)); }); Value ty_39695 = ({ Value t77893 = G.TYRES2_4634; element(t77893, get(get(car3_39689, NM(1696), SITE(49182)), NM(56), SITE(49183))); }); Value out10_39697 = made(SHAPE(812), {Value(false), TX(2)}); double newEng_39698 = (less(get(car3_39689, NM(1501), SITE(49184)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_39699 = f5127(TX(1110), get(res_39690, NM(1840), SITE(49185)), start3_39691); double dB_39700 = f5127(TX(2727), get(res_39690, NM(1847), SITE(49186)), start3_39691); double dT_39701 = f5127(TX(3094), get(res_39690, NM(1696), SITE(49187)), start3_39691);
(void)({ const double t77903 = Jmax(0.0, ({ double t77902 = (num(get(car3_39689, NM(1840), SITE(49188))) - dE_39699); (t77902 - ({ double t77901 = (({ double t77899 = ({ double t77897 = ({ double t77895 = (num(get(c2_39693, NM(543), SITE(49189))) * k_39694); (t77895 * num(({ const Value t77894[] = {car3_39689, TX(2751)}; call(G.wearOf_4687, undefined, t77894, uint32_t(2)); }))); }); (t77897 * num(({ const Value t77896[] = {car3_39689}; call(G.mixWear_4700, undefined, t77896, uint32_t(1)); }))); }); (t77899 * num(({ const Value t77898 = get(car3_39689, NM(1920), SITE(49190)); truthy(t77898) ? t77898 : Value(1.0); }))); }) * newEng_39698); (t77901 * (truthy(({ const Value t77900 = get(e_39688, NM(1324), SITE(49191)); !truthy(t77900) ? t77900 : Value(!truthy(get(e_39688, NM(2111), SITE(49192)))); })) ? 1.5 : 1.0)); })); })); set(car3_39689, NM(1840), Value(t77903), SITE(49193)); t77903; });
(void)({ const double t77907 = Jmax(0.0, ({ double t77906 = (num(get(car3_39689, NM(1847), SITE(49194))) - dB_39700); (t77906 - ({ double t77905 = ((0.38 * k_39694) * num(get(ty_39695, NM(2138), SITE(49195)))); (t77905 * num(({ const Value t77904[] = {car3_39689, TX(51)}; call(G.wearOf_4687, undefined, t77904, uint32_t(2)); }))); })); })); set(car3_39689, NM(1847), Value(t77907), SITE(49196)); t77907; });
(void)({ const double t77909 = Jmax(0.0, ({ Value t77908 = get(car3_39689, NM(1919), SITE(49197)); (num(t77908) - ((0.85 * k_39694) * num(get(ty_39695, NM(2138), SITE(49198))))); })); set(car3_39689, NM(1919), Value(t77909), SITE(49199)); t77909; });
if (truthy(get(c2_39693, NM(1918), SITE(49200)))) {
(void)({ const double t77910 = Jmax(0.0, (num(get(car3_39689, NM(1921), SITE(49201))) - (0.35 * k_39694))); set(car3_39689, NM(1921), Value(t77910), SITE(49202)); t77910; });
}
if (truthy(get(res_39690, NM(1921), SITE(49203)))) {
(void)({ const double t77911 = 0.0; set(car3_39689, NM(1921), Value(t77911), SITE(49204)); t77911; });
}
(void)({ Value t77914 = get(car3_39689, NM(1696), SITE(49209)); ({ const double t77913 = (truthy(get(res_39690, NM(2071), SITE(49208))) ? 0.0 : Jmax(0.0, ({ Value t77912 = get(get(car3_39689, NM(1696), SITE(49205)), NM(12), SITE(49206)); (num(t77912) - Jmax((dT_39701 * 0.5), (100.0 / num(get(ty_39695, NM(873), SITE(49207)))))); }))); set(t77914, NM(12), Value(t77913), SITE(49210)); t77913; }); });
if (less(get(res_39690, NM(2051), SITE(49211)), Value(0.0), 1)) {
{
(void)({ const double t77918 = Jmax(0.0, num(({ const Value t77915[] = {Value(({ Value t77917 = ({ const Value t77916 = get(car3_39689, NM(676), SITE(49212)); truthy(t77916) ? t77916 : Value(0.0); }); (num(t77917) - (num(get(res_39690, NM(2051), SITE(49213))) / 0.3)); }))}; call(G.r2_4601, undefined, t77915, uint32_t(1)); }))); set(car3_39689, NM(676), Value(t77918), SITE(49214)); t77918; });
(void)({ const bool t77919 = true; set(e_39688, NM(2139), Value(t77919), SITE(49215)); t77919; });
}
}
if (less(get(car3_39689, NM(1501), SITE(49216)), Value(800.0), 0)) {
(void)({ const bool t77920 = true; set(car3_39689, NM(2140), Value(t77920), SITE(49217)); t77920; });
}
if (((dE_39699 > 4.0) && !truthy(get(car3_39689, NM(1929), SITE(49218))))) {
{
(void)({ const Value t77921 = notes_39692; ({ const Value t77922[] = {TX(3346)}; invoke(t77921, NM(2), SITE(49219), t77922, uint32_t(1)); }); });
}
}
if (((dB_39700 > 4.0) && !truthy(get(car3_39689, NM(1929), SITE(49220))))) {
(void)({ const Value t77923 = notes_39692; ({ const Value t77924[] = {TX(3347)}; invoke(t77923, NM(2), SITE(49221), t77924, uint32_t(1)); }); });
}
if (truthy(({ const bool t77926 = (less(get(car3_39689, NM(1840), SITE(49222)), Value(0.0), 1) && less(get(car3_39689, NM(1840), SITE(49223)), Value(22.0), 0)); !t77926 ? Value(t77926) : ({ const Value t77925[] = {s2_39687, Value(((22.0 - num(get(car3_39689, NM(1840), SITE(49224)))) / 130.0))}; call(G.hit_4611, undefined, t77925, uint32_t(2)); }); }))) {
(void)({ const double t77927 = 0.0; set(car3_39689, NM(1840), Value(t77927), SITE(49225)); t77927; });
}
if (truthy(get(car3_39689, NM(1929), SITE(49226)))) {
{
Value t_39704 = ({ const Value t77928 = G.W7_4870; ({ const Value t77929[] = {s2_39687, car3_39689, TX(38)}; invoke(t77928, NM(1904), SITE(49227), t77929, uint32_t(3)); }); });
(void)({ const Value t77933 = glue({TX(3320), ({ const Value t77932 = get(({ Value t77930 = G.DOOMED_93; element(t77930, get(car3_39689, NM(1929), SITE(49228))); }), NM(1786), SITE(49229)); truthy(t77932) ? t77932 : get(({ Value t77931 = G.DOOMED_93; element(t77931, get(car3_39689, NM(1929), SITE(49230))); }), NM(503), SITE(49231)); }), TX(3348)}); set(out10_39697, NM(2132), t77933, SITE(49232)); t77933; });
(void)({ const bool t77934 = true; set(out10_39697, NM(904), Value(t77934), SITE(49233)); t77934; });
(void)({ const Value t77935 = notes_39692; ({ const Value t77936[] = {t_39704}; invoke(t77935, NM(2), SITE(49234), t77936, uint32_t(1)); }); });
return out10_39697;
}
}
{
Value t_39705 = ({ const Value t77937 = G.W7_4870; ({ const Value t77938[] = {s2_39687, car3_39689}; invoke(t77937, NM(1125), SITE(49235), t77938, uint32_t(2)); }); });
if (truthy(t_39705)) {
(void)({ const Value t77939 = notes_39692; ({ const Value t77940[] = {t_39705}; invoke(t77939, NM(2), SITE(49236), t77940, uint32_t(1)); }); });
}
}
for (Walk t77941(listed({listed({TX(1110), TX(1110), listed({TX(3349), TX(3350), TX(3351)})}), listed({TX(2727), TX(2727), listed({TX(3352), TX(3353)})}), listed({TX(2728), TX(2728), listed({TX(3354), TX(3355)})})})); t77941.next();) { const Value t77942 = listOf(t77941.now()); Value f3_39706 = element(t77942, 0.0); Value name_39707 = element(t77942, 1.0); Value what_39708 = element(t77942, 2.0);
if ((less(element(car3_39689, f3_39706), Value(0.0), 2) && !truthy(get(out10_39697, NM(2132), SITE(49237))))) {
{
(void)({ const Value t77943 = glue({TX(3320), name_39707, TX(3348)}); set(out10_39697, NM(2132), t77943, SITE(49238)); t77943; });
(void)({ const bool t77944 = true; set(out10_39697, NM(904), Value(t77944), SITE(49239)); t77944; });
(void)({ const Value t77945 = notes_39692; ({ const Value t77946[] = {({ const Value t77947[] = {s2_39687, add(TX(3356), f3_39706), what_39708}; call(G.say2_4613, undefined, t77947, uint32_t(3)); })}; invoke(t77945, NM(2), SITE(49240), t77946, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_39689, NM(1840), SITE(49241)), Value(0.0), 1) && less(get(car3_39689, NM(1840), SITE(49242)), Value(15.0), 0)) && !truthy(get(car3_39689, NM(1404), SITE(49243))))) {
{
(void)({ const bool t77948 = true; set(car3_39689, NM(1404), Value(t77948), SITE(49244)); t77948; });
(void)({ const Value t77949 = notes_39692; ({ const Value t77950[] = {TX(3357)}; invoke(t77949, NM(2), SITE(49245), t77950, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t77952 = ({ const bool t77951 = less(get(car3_39689, NM(1921), SITE(49246)), Value(0.0), 2); !t77951 ? Value(t77951) : get(c2_39693, NM(1918), SITE(49247)); }); !truthy(t77952) ? t77952 : Value(!truthy(get(car3_39689, NM(2141), SITE(49248)))); }))) {
{
(void)({ const bool t77953 = true; set(car3_39689, NM(2141), Value(t77953), SITE(49249)); t77953; });
(void)({ const Value t77954 = notes_39692; ({ const Value t77955[] = {TX(3358)}; invoke(t77954, NM(2), SITE(49250), t77955, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t77956 = get(c2_39693, NM(1918), SITE(49251)); !truthy(t77956) ? t77956 : Value(less(get(car3_39689, NM(1921), SITE(49252)), Value(0.0), 1)); }))) {
(void)({ const bool t77957 = false; set(car3_39689, NM(2141), Value(t77957), SITE(49253)); t77957; });
}
if (less(get(car3_39689, NM(1840), SITE(49254)), Value(30.0), 1)) {
(void)({ const bool t77958 = false; set(car3_39689, NM(1404), Value(t77958), SITE(49255)); t77958; });
}
if (less(get(res_39690, NM(1982), SITE(49256)), Value(0.0), 1)) {
{
(void)({ const bool t77959 = true; set(out10_39697, NM(904), Value(t77959), SITE(49257)); t77959; });
Value l_39709 = Value(array());
(void)f5129(s2_39687, e_39688, car3_39689, num(get(res_39690, NM(1982), SITE(49258))), l_39709, out10_39697);
if (truthy(get(out10_39697, NM(2131), SITE(49259)))) {
(void)({ const double t77960 = 0.0; set(notes_39692, NM(54), Value(t77960), SITE(49260)); t77960; });
}
(void)({ const Value t77961 = l_39709; ({ const Value t77962[] = {glue({TX(3359), Value(Jround(num(get(res_39690, NM(1982), SITE(49261))))), TX(3360)})}; invoke(t77961, NM(974), SITE(49262), t77962, uint32_t(1)); }); });
(void)({ const Value t77965 = made(SHAPE(813), {Value(Jround(num(get(res_39690, NM(1982), SITE(49263))))), Value(!!truthy(get(out10_39697, NM(2132), SITE(49264)))), ({ const Value t77963 = l_39709; ({ const Value t77964[] = {TX(197)}; invoke(t77963, NM(17), SITE(49265), t77964, uint32_t(1)); }); })}); set(e_39688, NM(1982), t77965, SITE(49266)); t77965; });
(void)({ const Value t77966 = notes_39692; ({ Arr* t77967 = array(1); spread(t77967, l_39709); const Value t77967r = invoke(t77966, NM(974), SITE(49267), t77967->a, uint32_t(t77967->n)); keep(t77967); t77967r; }); });
}
}
return out10_39697;
}
// function 155888
Value w5218(const Call& c) { (void)c;     Value l_39966 = c[0]; 
return get(l_39966, NM(930), SITE(50398));
}
// page 156295
Value f5220(Value p_39972, Value m3_39973, Value o_39974) { Globals& G = *now_; if (missing(o_39974)) o_39974 = Value(object()); 
const Value t79119 = listOf(element(G.PAGES_4884, m3_39973)); Value i_39975 = element(t79119, 0.0); Value coat3_39976 = element(t79119, 1.0); Value words2_39977 = element(t79119, 2.0); Value A3_39978 = element(G.ART_1315, i_39975); double S37_39979 = ({ double t79120 = (0.33 / num(lengthOf(A3_39978, SITE(50407)))); Jmin(t79120, (0.17 / num(get(A3_39978, NM(40), SITE(50408))))); }); double W8_39980 = 0.374; double H6_39981 = 0.285; double x02_39982 = 0.023; double y02_39983 = 0.3;
(void)({ const Value t79121 = p_39972; ({ const Value t79122[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3681)}; invoke(t79121, NM(126), SITE(50409), t79122, uint32_t(5)); }); });
{ double n4_39987 = 0.0;
for (; (n4_39987 < 9.0); (n4_39987 = (n4_39987 + 1.0))) {
(void)({ const Value t79124 = p_39972; ({ const Value t79125[] = {Value((0.05 + (n4_39987 * 0.04))), Value(0.607), Value(0.006), TX(1636), Value(0.0)}; invoke(t79124, NM(112), SITE(50410), t79125, uint32_t(5)); }); });
} }
(void)({ const Value t79126 = p_39972; ({ const Value t79127[] = {Value(0.21), Value(0.632), Value(0.009), TX(1697)}; invoke(t79126, NM(112), SITE(50411), t79127, uint32_t(4)); }); });
(void)({ const Value t79128 = p_39972; ({ const Value t79129[] = {Value(x02_39982), Value(y02_39983), Value(W8_39980), Value(H6_39981), Value(function(w5221, "", 1, {A3_39978, Value(x02_39982), Value(W8_39980), Value(S37_39979), Value(y02_39983), Value(H6_39981), i_39975, coat3_39976, m3_39973}, 2))}; invoke(t79128, NM(290), SITE(50412), t79129, uint32_t(5)); }); });
(void)({ const Value t79130 = p_39972; ({ const Value t79131[] = {Value(x02_39982), Value(y02_39983), Value(W8_39980), Value(H6_39981), Value(0.0), TX(3682), Value(0.0), Value(0.003)}; invoke(t79130, NM(126), SITE(50413), t79131, uint32_t(8)); }); });
(void)({ const Value t79132 = p_39972; ({ const Value t79133[] = {add(TX(3683), ({ const Value t79134 = element(G.MONTHS_4883, m3_39973); invoke(t79134, NM(1564), SITE(50414), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3684)}; invoke(t79132, NM(122), SITE(50415), t79133, uint32_t(5)); }); });
(void)({ const Value t79135 = p_39972; ({ const Value t79136[] = {words2_39977, Value(0.21), Value(0.222), Value(0.0235), TX(3685), TX(11), Value(500.0)}; invoke(t79135, NM(122), SITE(50416), t79136, uint32_t(7)); }); });
Value n3_39984 = element(G.DAYS_4885, m3_39973); double first3_39985 = Jmod(num(add(({ const Value t79139 = ({ const Value t79137[] = {({ const Value t79138 = get(o_39974, NM(395), SITE(50417)); truthy(t79138) ? t79138 : Value(2026.0); }), m3_39973, Value(1.0)}; construct(global(NM(511), SITE(50418)), t79137, uint32_t(3)); }); invoke(t79139, NM(2167), SITE(50419), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_39986 = ({ const Value t79140 = get(o_39974, NM(263), SITE(50420)); truthy(t79140) ? t79140 : Value(12.0); });
{ double d_40041 = 1.0;
for (; less(Value(d_40041), n3_39984, 2); (d_40041 = (d_40041 + 1.0))) {
{
double q2_40042 = ((d_40041 + first3_39985) - 1.0); double a2_40043 = (0.057 + (Jmod(q2_40042, 7.0) * 0.051)); double b_40044 = (0.178 - (double(i32((q2_40042 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t79142 = p_39972; ({ const Value t79143[] = {Value(toStr(Value(d_40041))), Value(a2_40043), Value(b_40044), Value(0.022), ((Jmod(q2_40042, 7.0) == 6.0) ? TX(3686) : TX(3687)), TX(11), Value(600.0)}; invoke(t79142, NM(122), SITE(50421), t79143, uint32_t(7)); }); });
if (less(Value(d_40041), t_39986, 0)) {
(void)({ const Value t79144 = p_39972; ({ const Value t79145[] = {listed({listed({Value((a2_40043 - 0.012)), Value((b_40044 - 0.001))}), listed({Value((a2_40043 + 0.012)), Value((b_40044 + 0.016))})}), TX(3688), Value(0.0025)}; invoke(t79144, NM(183), SITE(50422), t79145, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 156695
Value w5269(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40197 = c[0]; 
return ({ const Value t79646[] = {p2_40197}; call(G.bench_1528, undefined, t79646, uint32_t(1)); });
}
// geo 157154
Value f5298(Value i_40265, Value sc_40266) { Globals& G = *now_; 
Value A3_40267 = element(G.ART_1315, i_40265); Value first3_40268 = element(get(A3_40267, NM(583), SITE(50780)), 0.0); Value end_40269 = ({ const Value t79793 = get(A3_40267, NM(583), SITE(50781)); ({ const Value t79794[] = {Value((-1.0))}; invoke(t79793, NM(53), SITE(50782), t79794, uint32_t(1)); }); }); Value c2_40270 = get(sc_40266, NM(128), SITE(50783)); Value wb_40271 = get(sc_40266, NM(1118), SITE(50784)); bool rear2_40272 = ({ Value t79795 = get(c2_40270, NM(1916), SITE(50785)); less(t79795, Value((num(wb_40271) * 0.45)), 0); }); const Value t79799 = listOf(({ const Value t79798 = ({ Value t79797 = G.ENGINES_1512; element(t79797, ({ const Value t79796[] = {i_40265}; call(G.engineOf_90, undefined, t79796, uint32_t(1)); })); }); truthy(t79798) ? t79798 : listed({Value(4.0), TX(1621)}); })); Value n3_40273 = element(t79799, 0.0); Value kind3_40274 = element(t79799, 1.0); Value across2_40275 = element(t79799, 2.0); const Value t79801 = listOf(({ const Value t79800[] = {i_40265}; call(G.engineSize_1516, undefined, t79800, uint32_t(1)); })); Value W8_40276 = element(t79801, 0.0); Value H6_40277 = element(t79801, 1.0); Value D9_40278 = ({ Value t79803 = G.DOORS_4190; element(t79803, ({ const Value t79802[] = {i_40265}; call(G.bodyOf_89, undefined, t79802, uint32_t(1)); })); }); Value sill3_40279 = ({ const Value t79804[] = {({ const Value t79809 = ({ const Value t79808 = ({ Value t79806; t79806 = ({ const Value t79807 = get(sc_40266, NM(851), SITE(50786)); if (t79807.none()) goto L79805; get(t79807, NM(528), SITE(50787)); }); L79805: t79806; }); !t79808.none() ? t79808 : get(c2_40270, NM(528), SITE(50788)); }); !t79809.none() ? t79809 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp31_4904, undefined, t79804, uint32_t(3)); }); bool side7_40280 = ((!!truthy(across2_40275) && equal(kind3_40274, TX(1621))) || !!truthy(across2_40275));
Value D22_40281 = ({ const Value t79810 = D9_40278; !truthy(t79810) ? t79810 : (rear2_40272 ? get(D9_40278, NM(776), SITE(50789)) : get(D9_40278, NM(1279), SITE(50790))); }); Value L3_40282 = (truthy(D22_40281) ? ({ const Value t79813 = ({ const Value t79811 = D22_40281; ({ const Value t79812[] = {TX(197)}; invoke(t79811, NM(20), SITE(50791), t79812, uint32_t(1)); }); }); ({ const Value t79814[] = {Value(function(w5299, "", 1, {}, 2))}; invoke(t79813, NM(16), SITE(50792), t79814, uint32_t(1)); }); }) : null); Value lid6_40283 = (truthy(({ const Value t79819 = L3_40282; !truthy(t79819) ? t79819 : Value(less(lengthOf(L3_40282, SITE(50797)), Value(2.0), 1)); })) ? listed({({ const Value t79815 = global(NM(14), SITE(50793)); ({ Arr* t79816 = array(1); spread(t79816, L3_40282); const Value t79816r = invoke(t79815, NM(287), SITE(50794), t79816->a, uint32_t(t79816->n)); keep(t79816); t79816r; }); }), ({ const Value t79817 = global(NM(14), SITE(50795)); ({ Arr* t79818 = array(1); spread(t79818, L3_40282); const Value t79818r = invoke(t79817, NM(288), SITE(50796), t79818->a, uint32_t(t79818->n)); keep(t79818); t79818r; }); })}) : null);
Value box10_40284 = (side7_40280 ? Value((num(get(c2_40270, NM(1916), SITE(50798))) - 0.02)) : (rear2_40272 ? (less(get(c2_40270, NM(1916), SITE(50801)), Value(0.0), 0) ? add(({ Value t79820 = get(c2_40270, NM(1916), SITE(50799)); add(t79820, Value((num(W8_40276) / 2.0))); }), Value(0.36)) : Value((({ Value t79821 = get(c2_40270, NM(1916), SITE(50800)); (num(t79821) - (num(W8_40276) / 2.0)); }) - 0.36))) : Value((({ Value t79822 = get(c2_40270, NM(1916), SITE(50802)); (num(t79822) - (num(W8_40276) / 2.0)); }) - 0.36))));
return made(SHAPE(844), {i_40265, get(c2_40270, NM(1916), SITE(50803)), Value(rear2_40272), Value(side7_40280), W8_40276, H6_40277, ({ const Value t79830 = ({ const Value t79828 = ({ const Value t79826 = ({ const Value t79823 = G.BELOW_4906; ({ const Value t79824[] = {({ const Value t79825[] = {i_40265}; call(G.bodyOf_89, undefined, t79825, uint32_t(1)); })}; invoke(t79823, NM(57), SITE(50804), t79824, uint32_t(1)); }); }); truthy(t79826) ? t79826 : Value(!truthy(lid6_40283)); }); truthy(t79828) ? t79828 : Value(({ Value t79827 = get(c2_40270, NM(1916), SITE(50805)); less(t79827, Value((num(element(lid6_40283, 0.0)) - 0.12)), 0); })); }); truthy(t79830) ? t79830 : Value(({ Value t79829 = get(c2_40270, NM(1916), SITE(50806)); less(t79829, add(element(lid6_40283, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_40266, NM(56), SITE(50807)), TX(1226)) || equal(get(sc_40266, NM(56), SITE(50808)), TX(3888))) || equal(get(sc_40266, NM(56), SITE(50809)), TX(1159)))), get(c2_40270, NM(56), SITE(50810)), Value((equal(get(sc_40266, NM(56), SITE(50811)), TX(2525)) || equal(get(sc_40266, NM(56), SITE(50812)), TX(2977)))), Value((num(({ Value t79831 = get(A3_40267, NM(534), SITE(50813)); add(t79831, get(A3_40267, NM(532), SITE(50814))); })) / 2.0)), get(A3_40267, NM(534), SITE(50815)), get(A3_40267, NM(532), SITE(50816)), lengthOf(A3_40267, SITE(50817)), get(A3_40267, NM(40), SITE(50818)), wb_40271, sill3_40279, box10_40284, Value(((rear2_40272 && less(get(c2_40270, NM(1916), SITE(50819)), Value(0.0), 0)) ? (-1.0) : 1.0)), end_40269, first3_40268, Value((num(lengthOf(get(A3_40267, NM(583), SITE(50820)), SITE(50821))) - 1.0)), listed({add(({ Value t79832 = get(first3_40268, NM(7), SITE(50822)); add(t79832, get(first3_40268, NM(126), SITE(50823))); }), Value(0.22)), Value((({ Value t79833 = get(end_40269, NM(7), SITE(50824)); (num(t79833) - num(get(end_40269, NM(126), SITE(50825)))); }) - 0.2))}), Value(less(get(c2_40270, NM(1918), SITE(50826)), Value(0.0), 1)), (truthy(({ const Value t79840 = D9_40278; !truthy(t79840) ? t79840 : (rear2_40272 ? get(D9_40278, NM(776), SITE(50834)) : get(D9_40278, NM(1279), SITE(50835))); })) ? ({ const Value t79834 = global(NM(14), SITE(50827)); ({ Arr* t79835 = array(1); spread(t79835, ({ const Value t79838 = ({ const Value t79836 = (rear2_40272 ? get(D9_40278, NM(776), SITE(50828)) : get(D9_40278, NM(1279), SITE(50829))); ({ const Value t79837[] = {TX(197)}; invoke(t79836, NM(20), SITE(50830), t79837, uint32_t(1)); }); }); ({ const Value t79839[] = {Value(function(w5300, "", 1, {}, 2))}; invoke(t79838, NM(16), SITE(50831), t79839, uint32_t(1)); }); })); const Value t79835r = invoke(t79834, NM(288), SITE(50832), t79835->a, uint32_t(t79835->n)); keep(t79835); t79835r; }); }) : Value((num(get(A3_40267, NM(40), SITE(50833))) * 0.7))), (truthy(get(sc_40266, NM(851), SITE(50840))) ? listed({get(get(sc_40266, NM(851), SITE(50836)), NM(222), SITE(50837)), get(get(sc_40266, NM(851), SITE(50838)), NM(223), SITE(50839))}) : null), ({ const Value t79841 = get(sc_40266, NM(851), SITE(50841)); truthy(t79841) ? t79841 : null; })});
}
// function 159052
Value w5475(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0]; const Value D9_40817 = c.fn->held_()[1]; const Value s2_40808 = c.fn->held_()[2];  Value p2_40928 = c[0]; 
(void)({ const Value t81478 = p2_40928; ({ const Value t81479[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t81478, NM(315), SITE(51723), t81479, uint32_t(3)); }); });
(void)({ const Value t81480 = p2_40928; ({ const Value t81481[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t81482[] = {TX(4168)}; call(dim12_40819, undefined, t81482, uint32_t(1)); })}; invoke(t81480, NM(221), SITE(51724), t81481, uint32_t(2)); }); });
(void)({ const Value t81483 = p2_40928; ({ const Value t81484[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t81485[] = {TX(4169)}; call(dim12_40819, undefined, t81485, uint32_t(1)); })}; invoke(t81483, NM(221), SITE(51725), t81484, uint32_t(2)); }); });
(void)({ const Value t81486 = p2_40928; ({ const Value t81487[] = {Value(0.1), Value(0.08), Value(0.08), TX(1710)}; invoke(t81486, NM(112), SITE(51726), t81487, uint32_t(4)); }); });
(void)({ const Value t81488 = p2_40928; ({ const Value t81489[] = {get(D9_40817, NM(1186), SITE(51727)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t81490[] = {TX(4158)}; call(dim12_40819, undefined, t81490, uint32_t(1)); })}; invoke(t81488, NM(122), SITE(51728), t81489, uint32_t(5)); }); });
(void)({ const Value t81491 = p2_40928; ({ const Value t81492[] = {(truthy(get(s2_40808, NM(2219), SITE(51729))) ? TX(4170) : TX(4171)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t81493[] = {TX(4158)}; call(dim12_40819, undefined, t81493, uint32_t(1)); })}; invoke(t81491, NM(122), SITE(51730), t81492, uint32_t(5)); }); });
return undefined;
}
// view 160804
Value w5568(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41200 = c.fn->held_()[0];  Value t_41204 = c[0]; 
return (less(t_41204, Value(7.6), 0) ? listed({X_41200, Value(0.95), ({ const Value t82352[] = {Value(1.55), Value(1.85), ({ const Value t82353[] = {t_41204, Value(0.0), Value(6.0)}; call(G.S19_5088, undefined, t82353, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82352, uint32_t(3)); })}) : (less(t_41204, Value(12.9), 0) ? listed({({ const Value t82354[] = {add(X_41200, Value(0.02)), Value((num(X_41200) - 0.28)), ({ const Value t82355[] = {t_41204, Value(10.0), Value(11.2)}; call(G.S19_5088, undefined, t82355, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82354, uint32_t(3)); }), ({ const Value t82356[] = {Value(0.66), Value(0.36), ({ const Value t82357[] = {t_41204, Value(10.0), Value(11.2)}; call(G.S19_5088, undefined, t82357, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82356, uint32_t(3)); }), ({ const Value t82358[] = {Value(6.0), Value(8.0), ({ const Value t82359[] = {t_41204, Value(10.0), Value(11.2)}; call(G.S19_5088, undefined, t82359, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82358, uint32_t(3)); })}) : listed({Value((num(X_41200) - 0.1)), Value(0.95), Value(1.7)})));
}
// function 160835
Value w5581(const Call& c) { (void)c;     Value p2_41224 = c[0]; 
(void)({ const Value t82440 = p2_41224; ({ const Value t82441[] = {TX(4369), TX(4360)}; invoke(t82440, NM(217), SITE(52234), t82441, uint32_t(2)); }); });
return undefined;
}
// view 160847
Value w5584(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41227 = c.fn->held_()[0]; const double y02_41228 = num(c.fn->held_()[1]);  Value t_41232 = c[0]; 
return (less(t_41232, Value(7.6), 0) ? listed({X_41227, Value(1.0), ({ const Value t82477[] = {Value(1.45), Value(1.7), ({ const Value t82478[] = {t_41232, Value(0.0), Value(6.0)}; call(G.S19_5088, undefined, t82478, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82477, uint32_t(3)); })}) : (less(t_41232, Value(13.1), 0) ? listed({({ const Value t82479[] = {Value((num(X_41227) - 0.05)), add(X_41227, Value(0.1)), ({ const Value t82480[] = {t_41232, Value(10.0), Value(11.4)}; call(G.S19_5088, undefined, t82480, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82479, uint32_t(3)); }), ({ const Value t82481[] = {Value(0.36), Value((y02_41228 + 0.1)), ({ const Value t82482[] = {t_41232, Value(10.0), Value(11.4)}; call(G.S19_5088, undefined, t82482, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82481, uint32_t(3)); }), ({ const Value t82483[] = {Value(4.6), Value(5.2), ({ const Value t82484[] = {t_41232, Value(10.0), Value(11.4)}; call(G.S19_5088, undefined, t82484, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82483, uint32_t(3)); })}) : listed({X_41227, Value(1.0), Value(1.6)})));
}
// fx 161071
Value w5635(const Call& c) { Globals& G = *now_; (void)c;   const Value d_41378 = c.fn->held_()[0]; const Value G16_41380 = c.fn->held_()[1]; const Value t_41386 = c.fn->held_()[2];  Value x_41389 = c[0]; Value V3_41390 = c[1]; 
if (equal(get(d_41378, NM(135), SITE(52462)), TX(2585))) {
(void)({ const Value t82777[] = {x_41389, V3_41390, G16_41380, t_41386, Value(0.5)}; call(G.fumes2_5121, undefined, t82777, uint32_t(5)); });
}
return undefined;
}
// fx 161149
Value w5667(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41477 = c.fn->held_()[0]; const double t0_41469 = num(c.fn->held_()[1]); const double x02_41470 = num(c.fn->held_()[2]); const Value G16_41467 = c.fn->held_()[3];  Value x__41484 = c[0]; Value V3_41485 = c[1]; 
if (truthy(({ const Value t82897[] = {t_41477, Value((t0_41469 + 0.28)), Value((t0_41469 + 1.6))}; call(G.on6_5089, undefined, t82897, uint32_t(3)); }))) {
(void)({ const Value t82898[] = {x__41484, ({ const Value t82899 = V3_41485; ({ const Value t82900[] = {add(f5662(t_41477, x02_41470, G16_41467, t0_41469), Value(0.4))}; invoke(t82899, NM(83), SITE(52541), t82900, uint32_t(1)); }); }), Value(({ Value t82901 = get(V3_41485, NM(8), SITE(52542)); (num(t82901) - (0.04 * num(get(V3_41485, NM(135), SITE(52543))))); })), get(V3_41485, NM(135), SITE(52544)), t_41477, Value(16.0), Value(0.9)}; call(G.sparks2_4908, undefined, t82898, uint32_t(7)); });
}
return undefined;
}
// talk2 162953
Value f5876(Value ctx_42295, Value st4_42296, Value id_42297) { Globals& G = *now_; 
Value q2_42298 = get(st4_42296, NM(2039), SITE(53429));
(void)({ const Value t84353[] = {G.soon_5196}; call(global(NM(1214), SITE(53430)), undefined, t84353, uint32_t(1)); });
if ((!truthy(q2_42298) || !truthy(ctx_42295))) {
return undefined;
}
(void)({ const Value t84354 = G.voice2_5194; ({ const Value t84355[] = {ctx_42295, get(st4_42296, NM(419), SITE(53431))}; invoke(t84354, NM(570), SITE(53432), t84355, uint32_t(2)); }); });
Value now4_42299 = call(G.clock3_5197, undefined, nullptr, uint32_t(0)); double rest5_42300 = (num(G.until_5195) - num(now4_42299)); double first3_42301 = Jmax(0.0, (-num(get(q2_42298, NM(122), SITE(53433)))));
if ((((rest5_42300 <= 0.0) || (rest5_42300 > 1.6)) || !truthy(get(get(G.voice2_5194, NM(101), SITE(53434)), NM(177), SITE(53435))))) {
(void)({ const Value t84356 = G.voice2_5194; invoke(t84356, NM(944), SITE(53436), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t84357 = ((rest5_42300 > first3_42301) && (rest5_42300 <= 1.6)); !t84357 ? Value(t84357) : get(get(G.voice2_5194, NM(101), SITE(53437)), NM(177), SITE(53438)); }))) {
{
(void)({ const double t84358 = Jmin(num(get(q2_42298, NM(122), SITE(53439))), ((-rest5_42300) - 0.12)); set(q2_42298, NM(122), Value(t84358), SITE(53440)); t84358; });
(void)(G.soon_5196 = ({ const Value t84359[] = {Value(function(w5878, "", 0, {st4_42296, q2_42298, id_42297}, 2)), Value(((rest5_42300 + 0.12) * 1000.0))}; call(global(NM(1030), SITE(53441)), undefined, t84359, uint32_t(2)); }));
}
} else {
(void)f5877(first3_42301, id_42297, st4_42296, q2_42298);
}
return undefined;
}
// function 164244
Value w5887(const Call& c) { (void)c;     Value q2_42347 = c[0]; 
return element(q2_42347, 1.0);
}
// function 164571
Value w5938(const Call& c) { (void)c;   const Value a2_42538 = c.fn->held_()[0]; const Value t_42546 = c.fn->held_()[1];  const Value t84848 = listOf(c[0]); Value w_42549 = element(t84848, 0.0); Value q2_42550 = element(t84848, 1.0); Value n3_42551 = c[1]; 
return ({ Obj* t84849 = object(6); t84849->put(NM(909), w_42549); t84849->put(NM(7), add(a2_42538, q2_42550)); t84849->put(NM(114), Value((-1.0))); t84849->put(NM(113), (less(t_42546, Value(1.6), 0) ? TX(941) : element(listed({TX(974), TX(816), TX(959)}), n3_42551))); t84849->put(NM(122), add(t_42546, Value((num(n3_42551) * 0.3)))); copyInto(t84849, (equal(n3_42551, Value(1.0)) ? made(SHAPE(474), {Value(1.0)}) : Value(0.0))); Value{t84849}; });
}
// function 164590
Value w5946(const Call& c) { (void)c;   Box* n3_42588 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_42591 = c[0]; 
return ({ const Value t84891 = p2_42591; ({ const Value t84892[] = {Value((-0.018)), Value((-0.01)), Value(0.036), Value(0.02), ({ Value t84893 = listed({TX(4073), TX(4109), TX(4601), TX(1738), TX(4141)}); element(t84893, Jmod(num(n3_42588->v), 5.0)); }), Value(0.0)}; invoke(t84891, NM(126), SITE(53878), t84892, uint32_t(6)); }); });
}
// filmsFor 164914
Value f5971(Value a2_42680, Value s2_42681, Value n3_42682, Value show4_42683) { 
Value l_42684 = Value(array());
for (Walk t85049(listed({Value(function(w5972, "", 0, {a2_42680, s2_42681, n3_42682, show4_42683}, 2)), Value(function(w5973, "", 0, {a2_42680, s2_42681, n3_42682}, 2)), Value(function(w5974, "", 0, {a2_42680, s2_42681, n3_42682}, 2))})); t85049.next();) { Value f3_42685 = t85049.now();
{ try {
Value q2_42686 = call(f3_42685, undefined, nullptr, uint32_t(0));
if (truthy(q2_42686)) {
(void)({ const Value t85051 = l_42684; ({ const Value t85052[] = {q2_42686}; invoke(t85051, NM(2), SITE(54023), t85052, uint32_t(1)); }); });
}
}
 catch (Thrown& t85050) { (void)t85050; Value e_42687 = t85050.v;
(void)({ const Value t85053 = global(NM(2281), SITE(54024)); ({ const Value t85054[] = {TX(4620), e_42687}; invoke(t85053, NM(36), SITE(54025), t85054, uint32_t(2)); }); });
} }
}
for (Walk t85055(l_42684); t85055.next();) { Value f3_42688 = t85055.now();
{
Value c2_42689 = (equal(get(f3_42688, NM(49), SITE(54036)), TX(4460)) ? ({ const Value t85056 = get(n3_42682, NM(1391), SITE(54026)); ({ const Value t85057[] = {Value((-1.0))}; invoke(t85056, NM(53), SITE(54027), t85057, uint32_t(1)); }); }) : (equal(get(f3_42688, NM(49), SITE(54035)), TX(4586)) ? ({ const Value t85058 = get(n3_42682, NM(1391), SITE(54028)); ({ const Value t85059[] = {Value((-1.0))}; invoke(t85058, NM(53), SITE(54029), t85059, uint32_t(1)); }); }) : (equal(get(f3_42688, NM(49), SITE(54034)), TX(2750)) ? ({ const Value t85060 = get(n3_42682, NM(1391), SITE(54030)); ({ const Value t85061[] = {Value(function(w5975, "", 1, {f3_42688}, 2))}; invoke(t85060, NM(355), SITE(54031), t85061, uint32_t(1)); }); }) : ({ const Value t85062 = get(s2_42681, NM(1391), SITE(54032)); ({ const Value t85063[] = {Value(function(w5976, "", 1, {f3_42688}, 2))}; invoke(t85062, NM(355), SITE(54033), t85063, uint32_t(1)); }); }))));
if (less(({ Value t85065; t85065 = ({ const Value t85066 = c2_42689; if (t85066.none()) goto L85064; get(t85066, NM(1840), SITE(54037)); }); L85064: t85065; }), Value(0.0), 1)) {
(void)({ const Value t85067 = f5114(n3_42682, c2_42689); set(f3_42688, NM(2282), t85067, SITE(54038)); t85067; });
}
}
}
return l_42684;
}
// live 170401
Value w6007(const Call& c) { Globals& G = *now_; (void)c;   const double go4_42852 = num(c.fn->held_()[0]);  Value p_42856 = c[0]; Value t_42857 = c[1]; Value q2_42858 = c[2]; 
if ((go4_42852 > 1.0)) {
{
Value away3_42862 = ({ const Value t85475 = q2_42858; ({ const Value t85476[] = {TX(2525)}; invoke(t85475, NM(2303), SITE(54339), t85476, uint32_t(1)); }); }); double x_42863 = (4.6 + (less(away3_42862, Value(0.0), 0) ? 0.0 : (2.4 * num(({ const Value t85477[] = {away3_42862, Value(0.0), Value(7.0)}; call(G.st3_5370, undefined, t85477, uint32_t(3)); })))));
if (less(away3_42862, Value(0.0), 0)) {
(void)({ const Value t85478[] = {p_42856, made(SHAPE(1043), {Value(59.0), Value(0.0)}), Value(x_42863), Value(1.0), listed({listed({Value(1.17), TX(2453), made(SHAPE(1044), {t_42857, TX(2201)})})}), made(SHAPE(552), {Value(1.0)})}; call(G.inside11_5496, undefined, t85478, uint32_t(6)); });
} else {
{
(void)({ const Value t85479[] = {p_42856, made(SHAPE(1043), {Value(59.0), Value(0.0)}), Value(x_42863), Value(1.0), made(SHAPE(1045), {Value((x_42863 * 3.0)), Value(1.0)})}; call(G.auto_5427, undefined, t85479, uint32_t(5)); });
(void)({ const Value t85480 = q2_42858; ({ const Value t85481[] = {p_42856, t_42857, TX(2453), Value(3.35), made(SHAPE(1038), {TX(4693), Value(1.0)})}; invoke(t85480, NM(1977), SITE(54340), t85481, uint32_t(5)); }); });
}
}
(void)({ const Value t85482[] = {p_42856, Value(x_42863), t_42857}; call(G.chalk_5504, undefined, t85482, uint32_t(3)); });
(void)({ const Value t85483 = q2_42858; ({ const Value t85484[] = {p_42856, t_42857, TX(3166), Value(1.0), made(SHAPE(1038), {TX(925), Value(1.0)})}; invoke(t85483, NM(1977), SITE(54341), t85484, uint32_t(5)); }); });
(void)({ const Value t85485 = q2_42858; ({ const Value t85486[] = {p_42856, t_42857, TX(2776), Value(2.0), made(SHAPE(1038), {TX(941), Value(1.0)})}; invoke(t85485, NM(1977), SITE(54342), t85486, uint32_t(5)); }); });
if (equal(get(q2_42858, NM(919), SITE(54343)), TX(4737))) {
(void)({ const Value t85487[] = {p_42856, t_42857, Value(2.4), Value(0.1), Value(9.0), Value(0.8), Value(0.4), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.5)}; call(G.smoke5_5430, undefined, t85487, uint32_t(11)); });
}
return undefined;
}
}
double u_42859 = (truthy(go4_42852) ? Jmin(1.0, (Jmax(0.0, (num(t_42857) - 1.0)) / 2.6)) : 0.0); double a2_42860 = (3.6 + ((9.0 * u_42859) * u_42859)); double z_42861 = (truthy(({ const double t85488 = go4_42852; !truthy(t85488) ? Value(t85488) : Value(less(t_42857, Value(0.4), 1)); })) ? 1.0 : 0.0);
if (truthy(({ const double t85489 = z_42861; !truthy(t85489) ? Value(t85489) : Value((u_42859 < 1.0)); }))) {
(void)({ const Value t85490[] = {p_42856, t_42857, Value((Jmin(a2_42860, 6.0) - 1.6)), Value(0.12), Value(12.0), Value(1.2), Value(0.5), listed({Value(226.0), Value(220.0), Value(216.0)}), Value((0.4 * (1.0 - u_42859))), Value((-0.9)), Value(0.7)}; call(G.smoke5_5430, undefined, t85490, uint32_t(11)); });
}
if ((a2_42860 < 11.0)) {
{
(void)({ const Value t85491[] = {p_42856, made(SHAPE(1043), {Value(59.0), Value(0.0)}), Value(a2_42860), Value(1.0), (truthy(({ const double t85494 = go4_42852; truthy(t85494) ? Value(t85494) : ({ const Value t85492 = get(q2_42858, NM(120), SITE(54344)); ({ const Value t85493[] = {TX(3110)}; invoke(t85492, NM(57), SITE(54345), t85493, uint32_t(1)); }); }); })) ? listed({listed({Value(1.17), TX(2453), made(SHAPE(1046), {t_42857, TX(2201), Value(1.0)})})}) : Value(array())), made(SHAPE(1047), {Value((a2_42860 * 3.0)), Value(1.0), Value((truthy(go4_42852) ? (0.03 * num(({ const Value t85495[] = {t_42857, Value(0.9), Value(1.2)}; call(G.st3_5370, undefined, t85495, uint32_t(3)); }))) : 0.0))})}; call(G.inside11_5496, undefined, t85491, uint32_t(6)); });
if ((!truthy(go4_42852) || less(t_42857, Value(1.0), 0))) {
(void)({ const Value t85496[] = {p_42856, Value(a2_42860), t_42857}; call(G.chalk_5504, undefined, t85496, uint32_t(3)); });
}
if (truthy(({ const Value t85497 = get(q2_42858, NM(120), SITE(54346)); ({ const Value t85498[] = {TX(3110)}; invoke(t85497, NM(57), SITE(54347), t85498, uint32_t(1)); }); }))) {
{
(void)({ const Value t85499[] = {p_42856, t_42857, Value((a2_42860 - 2.4)), Value(0.16), Value(7.0), Value(0.7), Value(0.3), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.4)}; call(G.smoke5_5430, undefined, t85499, uint32_t(11)); });
(void)({ const Value t85500 = p_42856; ({ const Value t85501[] = {Value((a2_42860 + 2.5)), Value(0.62), Value(1.2), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t85500, NM(314), SITE(54348), t85501, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const double t85502 = go4_42852; !truthy(t85502) ? Value(t85502) : Value((u_42859 >= 1.0)); }))) {
(void)({ const Value t85503 = p_42856; ({ const Value t85504[] = {Value(7.1), Value(0.72), Value(0.02), TX(4738), Value(0.0)}; invoke(t85503, NM(112), SITE(54349), t85504, uint32_t(5)); }); });
}
(void)({ const Value t85505 = q2_42858; ({ const Value t85506[] = {p_42856, t_42857, TX(2776), Value(1.35), made(SHAPE(1038), {(truthy(go4_42852) ? TX(941) : TX(919)), Value(1.0)})}; invoke(t85505, NM(1977), SITE(54350), t85506, uint32_t(5)); }); });
(void)({ const Value t85507 = q2_42858; ({ const Value t85508[] = {p_42856, t_42857, TX(3166), Value((truthy(go4_42852) ? 2.1 : 0.6)), made(SHAPE(1038), {(truthy(go4_42852) ? TX(925) : TX(60)), Value(1.0)})}; invoke(t85507, NM(1977), SITE(54351), t85508, uint32_t(5)); }); });
if ((!truthy(go4_42852) && !truthy(({ const Value t85509 = get(q2_42858, NM(120), SITE(54352)); ({ const Value t85510[] = {TX(3110)}; invoke(t85509, NM(57), SITE(54353), t85510, uint32_t(1)); }); })))) {
(void)({ const Value t85511 = q2_42858; ({ const Value t85512[] = {p_42856, t_42857, TX(2453), Value(6.3), made(SHAPE(1048), {Value((-1.0)), TX(60), Value(1.0)})}; invoke(t85511, NM(1977), SITE(54354), t85512, uint32_t(5)); }); });
}
return undefined;
}
// rebuild 172694
Value f6024() { Globals& G = *now_; 
(void)eraseAt(get(G.S36_5584, NM(543), SITE(54561)), get(G.S36_5584, NM(110), SITE(54562)));
(void)({ const Value t85689 = G.store4_4339; ({ const Value t85690[] = {TX(4747), get(G.S36_5584, NM(543), SITE(54563))}; invoke(t85689, NM(179), SITE(54564), t85690, uint32_t(2)); }); });
(void)({ Value t85693 = G.S36_5584; ({ const Value t85692 = ({ const Value t85691 = global(NM(1028), SITE(54565)); invoke(t85691, NM(939), SITE(54566), nullptr, uint32_t(0)); }); set(t85693, NM(2325), t85692, SITE(54567)); t85692; }); });
(void)({ const Value t85694 = G.host3_5565; ({ const Value t85695[] = {TX(3193)}; invoke(t85694, NM(2318), SITE(54568), t85695, uint32_t(1)); }); });
return undefined;
}
// function 173197
Value w6043(const Call& c) { (void)c;     const Value t85982 = listOf(c[0]); Value q2_42983 = element(t85982, 0.0); Value n3_42984 = element(t85982, 1.0); Value k_42985 = c[1]; 
return glue({TX(4797), q2_42983, TX(4798), add(k_42985, Value(1.0)), TX(2829), add(k_42985, Value(2.0)), TX(2680), element(listed({TX(4799), TX(3231), TX(2786), TX(4800)}), q2_42983), TX(197), Value(double(i32(num(n3_42984)) | i32(0.0))), TX(4801)});
}
// function 519
Value w6172(const Call& c) { (void)c;     Value c2_43340 = c[0]; 
return made(SHAPE(570), {c2_43340});
}
// eights 653
Value w6188(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t87994 = ({ const Value t87991 = ({ const Value t87990 = ({ const bool t87989 = (!truthy(get(G.EYE_75, NM(1784), SITE(57104))) && !truthy(get(G.HUD_63, NM(218), SITE(57105)))); !t87989 ? Value(t87989) : get(G.low_60, NM(2365), SITE(57106)); }); !truthy(t87990) ? t87990 : call(G.there_61, undefined, nullptr, uint32_t(0)); }); !truthy(t87991) ? t87991 : Value(!truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0)))); }); !truthy(t87994) ? t87994 : Value(!truthy(({ const Value t87992 = get(get(global(NM(5), SITE(57107)), NM(6), SITE(57108)), NM(18), SITE(57109)); ({ const Value t87993[] = {TX(4824)}; invoke(t87992, NM(2345), SITE(57110), t87993, uint32_t(1)); }); }))); })) ? get(G.HUD_63, NM(2470), SITE(57103)) : Value(0.0));
}
// lines 759
Value w6214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_43480 = c[0]; Value t_43481 = c[1]; 
Value B12_43482 = get(self, NM(568), SITE(57245)); double up6_43483 = (truthy(({ const Value t88156 = ({ const bool t88155 = !truthy(B12_43482); !t88155 ? Value(t88155) : get(G.EYE_75, NM(1784), SITE(57246)); }); !truthy(t88156) ? t88156 : get(G.low_60, NM(2365), SITE(57247)); })) ? 37.0 : 0.0); Value w_43484 = get(get(self, NM(77), SITE(57248)), NM(4), SITE(57249)); double h4_43485 = (num(get(get(self, NM(77), SITE(57250)), NM(182), SITE(57251))) - up6_43483); Value one8_43486 = ({ const Value t88158 = ({ const bool t88157 = !!truthy(B12_43482); !t88157 ? Value(t88157) : get(G.low_60, NM(2365), SITE(57252)); }); !truthy(t88158) ? t88158 : Value(less(w_43484, Value(300.0), 1)); }); double cols_43487 = (truthy(one8_43486) ? 6.0 : (truthy(({ const Value t88159 = B12_43482; !truthy(t88159) ? t88159 : Value(less(w_43484, Value(290.0), 0)); })) ? 3.0 : 4.0)); Value desk_43488 = ({ const Value t88160 = B12_43482; truthy(t88160) ? t88160 : Value(!truthy(call(G.there_61, undefined, nullptr, uint32_t(0)))); }); Value two7_43489 = (truthy(B12_43482) ? Value(0.0) : call(G.eights_70, undefined, nullptr, uint32_t(0))); const Value t88162 = listOf((truthy(desk_43488) ? listed({Value(((num(w_43484) - ((truthy(one8_43486) ? 11.0 : 14.0) * (cols_43487 - 1.0))) / cols_43487)), Value(1.0)}) : (truthy(two7_43489) ? listed({Value(G.COL_69), Value(G.COL_69)}) : ({ const Value t88161[] = {w_43484}; call(G.flanks_72, undefined, t88161, uint32_t(1)); })))); Value fw_43490 = element(t88162, 0.0); Value second2_43491 = element(t88162, 1.0); Value cw_43492 = fw_43490;
if (truthy(({ const double t88163 = up6_43483; !truthy(t88163) ? Value(t88163) : Value(!truthy(get(G.HUD_63, NM(2233), SITE(57253)))); }))) {
{
double l_43506 = (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? (num(w_43484) - Jmax(262.0, ({ double t88164 = (num(global(NM(9), SITE(57254))) * 0.335); (t88164 - ((num(global(NM(9), SITE(57255))) - num(w_43484)) / 2.0)); }))) : 0.0); double q2_43507 = ((num(call(G.slim_67, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double y_43508 = (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? (((up6_43483 + h4_43485) - 116.5) - num(call(G.keys_66, undefined, nullptr, uint32_t(0)))) : 31.0);
(void)({ const Value t88165 = x_43480; invoke(t88165, NM(31), SITE(57256), nullptr, uint32_t(0)); });
(void)({ const Value t88166 = TX(1871); set(x_43480, NM(33), t88166, SITE(57257)); t88166; });
(void)({ const double t88167 = (4.0 * num(get(get(self, NM(77), SITE(57258)), NM(217), SITE(57259)))); set(x_43480, NM(34), Value(t88167), SITE(57260)); t88167; });
if (less(get(t_43481, NM(1840), SITE(57261)), Value(99.5), 0)) {
(void)({ const Value t88168 = self; ({ const Value t88169[] = {x_43480, TX(5100), Value(l_43506), Value(y_43508), Value(q2_43507), get(t_43481, NM(1840), SITE(57262))}; invoke(t88168, NM(543), SITE(57263), t88169, uint32_t(6)); }); });
}
if (less(get(t_43481, NM(1847), SITE(57264)), Value(99.5), 0)) {
(void)({ const Value t88170 = self; ({ const Value t88171[] = {x_43480, TX(5101), Value(((l_43506 + q2_43507) + 8.0)), Value(y_43508), Value(q2_43507), get(t_43481, NM(1847), SITE(57265))}; invoke(t88170, NM(543), SITE(57266), t88171, uint32_t(6)); }); });
}
(void)({ const Value t88172 = x_43480; invoke(t88172, NM(38), SITE(57267), nullptr, uint32_t(0)); });
}
}
if (!truthy(cw_43492)) {
return undefined;
}
Value front6_43493 = ({ const Value t88173 = get(get(global(NM(5), SITE(57268)), NM(6), SITE(57269)), NM(18), SITE(57270)); ({ const Value t88174[] = {TX(4859)}; invoke(t88173, NM(2345), SITE(57271), t88174, uint32_t(1)); }); }); double B_2_43494 = (truthy(front6_43493) ? 33.0 : 31.0);
if (truthy(({ const Value t88175 = two7_43489; !truthy(t88175) ? t88175 : front6_43493; }))) {
{
double q2_43509 = ((num(cw_43492) - 8.0) / 2.0); double y_43510 = (((h4_43485 - 17.0) - (B_2_43494 * 4.0)) - 6.0);
(void)({ const Value t88176 = x_43480; invoke(t88176, NM(31), SITE(57272), nullptr, uint32_t(0)); });
(void)({ const Value t88177 = TX(1871); set(x_43480, NM(33), t88177, SITE(57273)); t88177; });
(void)({ const double t88178 = (4.0 * num(get(get(self, NM(77), SITE(57274)), NM(217), SITE(57275)))); set(x_43480, NM(34), Value(t88178), SITE(57276)); t88178; });
if (less(get(t_43481, NM(1840), SITE(57277)), Value(99.5), 0)) {
(void)({ const Value t88179 = self; ({ const Value t88180[] = {x_43480, TX(5100), Value(0.0), Value(y_43510), Value(q2_43509), get(t_43481, NM(1840), SITE(57278))}; invoke(t88179, NM(543), SITE(57279), t88180, uint32_t(6)); }); });
}
if (less(get(t_43481, NM(1847), SITE(57280)), Value(99.5), 0)) {
(void)({ const Value t88181 = self; ({ const Value t88182[] = {x_43480, TX(5101), Value((q2_43509 + 8.0)), Value(y_43510), Value(q2_43509), get(t_43481, NM(1847), SITE(57281))}; invoke(t88181, NM(543), SITE(57282), t88182, uint32_t(6)); }); });
}
(void)({ const Value t88183 = x_43480; invoke(t88183, NM(38), SITE(57283), nullptr, uint32_t(0)); });
}
}
double rows3_43495 = (truthy(one8_43486) ? 1.0 : (truthy(desk_43488) ? 2.0 : (truthy(two7_43489) ? 4.0 : Jmax(1.0, Jmin(4.0, std::floor((h4_43485 / (truthy(({ const Value t88184 = call(G.roomy_65, undefined, nullptr, uint32_t(0)); !truthy(t88184) ? t88184 : Value(!truthy(get(G.EYE_75, NM(1784), SITE(57284)))); })) ? 32.0 : 36.0)))))))); double n3_43496 = ({ double t88186 = (truthy(desk_43488) ? (cols_43487 * rows3_43495) : (truthy(({ const Value t88185 = two7_43489; truthy(t88185) ? t88185 : second2_43491; })) ? (rows3_43495 * 2.0) : rows3_43495)); Jmin(t88186, num(lengthOf(get(self, NM(128), SITE(57285)), SITE(57286)))); }); double L3_43497 = (truthy(second2_43491) ? std::ceil((n3_43496 / 2.0)) : n3_43496); double side7_43498 = (num(({ const Value t88187 = two7_43489; truthy(t88187) ? t88187 : w_43484; })) - num(cw_43492)); bool squat_43499 = (((!truthy(B12_43482) && !truthy(desk_43488)) && !truthy(get(G.EYE_75, NM(1784), SITE(57287)))) && (rows3_43495 < 4.0)); double ch2_43500 = (truthy(two7_43489) ? B_2_43494 : (squat_43499 ? ((h4_43485 + 16.0) / 4.0) : ({ double t88190 = (truthy(B12_43482) ? (truthy(({ const Value t88188 = one8_43486; truthy(t88188) ? t88188 : Value(!truthy(get(G.low_60, NM(2365), SITE(57288)))); })) ? 54.0 : 46.0) : (truthy(desk_43488) ? 47.0 : (truthy(({ const double t88189 = up6_43483; !truthy(t88189) ? Value(t88189) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); })) ? (truthy(call(G.lens_64, undefined, nullptr, uint32_t(0))) ? 29.8 : 32.5) : 39.0))); Jmin(t88190, ((h4_43485 - (truthy(one8_43486) ? 52.0 : (truthy(B12_43482) ? (truthy(get(G.low_60, NM(2365), SITE(57289))) ? 42.0 : 26.0) : 2.0))) / rows3_43495)); }))); Value fz_43501 = (truthy(one8_43486) ? Value(15.5) : (truthy(desk_43488) ? ({ const Value t88191[] = {Value((num(cw_43492) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp_34, undefined, t88191, uint32_t(3)); }) : Value(15.5))); double far7_43502 = (truthy(({ const Value t88194 = ({ const bool t88193 = !truthy(desk_43488); !t88193 ? Value(t88193) : get(G.EYE_75, NM(1784), SITE(57292)); }); !truthy(t88194) ? t88194 : call(G.roomy_65, undefined, nullptr, uint32_t(0)); })) ? (num(w_43484) - Jmax(262.0, ({ double t88192 = (num(global(NM(9), SITE(57290))) * 0.335); (t88192 - ((num(global(NM(9), SITE(57291))) - num(w_43484)) / 2.0)); }))) : 0.0); double y02_43503 = (truthy(two7_43489) ? ((h4_43485 - 17.0) - (ch2_43500 * 4.0)) : (truthy(B12_43482) ? (truthy(get(G.HUD_63, NM(218), SITE(57294))) ? (h4_43485 - 2.0) : ((h4_43485 - (ch2_43500 * rows3_43495)) - (truthy(one8_43486) ? 38.0 : (truthy(get(G.low_60, NM(2365), SITE(57293))) ? 22.0 : 0.0)))) : (up6_43483 + (squat_43499 ? (h4_43485 - (ch2_43500 * 3.0)) : (truthy(({ const double t88195 = up6_43483; !truthy(t88195) ? Value(t88195) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); })) ? (h4_43485 - (ch2_43500 * L3_43497)) : ((h4_43485 - (ch2_43500 * (truthy(desk_43488) ? 2.0 : L3_43497))) / 2.0)))))); Value at14_43504 = (truthy(desk_43488) ? Value(function(w6215, "", 1, {Value(cols_43487), cw_43492, one8_43486, Value(y02_43503), Value(ch2_43500)}, 2)) : Value(function(w6216, "", 1, {Value(far7_43502), Value(L3_43497), w_43484, cw_43492, Value(n3_43496), Value(up6_43483), Value(h4_43485), Value(side7_43498), Value(y02_43503), Value(ch2_43500)}, 2)));
Value grey_43505 = (truthy(({ const Value t88196 = B12_43482; truthy(t88196) ? t88196 : desk_43488; })) ? TX(5097) : call(G.pastel_76, undefined, nullptr, uint32_t(0)));
(void)({ const Value t88197 = TX(1871); set(x_43480, NM(33), t88197, SITE(57295)); t88197; });
(void)({ const double t88198 = (4.0 * num(get(get(self, NM(77), SITE(57296)), NM(217), SITE(57297)))); set(x_43480, NM(34), Value(t88198), SITE(57298)); t88198; });
if (truthy(({ Value t88200; t88200 = ({ const Value t88201 = B12_43482; if (t88201.none()) goto L88199; get(t88201, NM(930), SITE(57299)); }); L88199: t88200; }))) {
{
double top2_43513 = (truthy(({ const Value t88202 = get(G.low_60, NM(2365), SITE(57300)); !truthy(t88202) ? t88202 : Value(!truthy(get(G.HUD_63, NM(218), SITE(57301)))); })) ? (h4_43485 - 22.0) : (y02_43503 - 21.0));
(void)({ const bool t88203 = false; set(B12_43482, NM(2473), Value(t88203), SITE(57302)); t88203; });
bool full_43514 = ((less(get(G.EYE_75, NM(101), SITE(57303)), Value(0.5), 0) && !truthy(get(G.low_60, NM(2365), SITE(57304)))) && !truthy(get(G.HUD_63, NM(218), SITE(57305)))); Value apart4_43515 = ({ const Value t88204 = get(G.HUD_63, NM(847), SITE(57306)); !truthy(t88204) ? t88204 : Value(!truthy(get(G.low_60, NM(2365), SITE(57307)))); });
if ((!truthy(apart4_43515) && (full_43514 || less(get(t_43481, NM(1840), SITE(57308)), Value(99.5), 0)))) {
(void)({ const Value t88205 = B12_43482; ({ const Value t88206[] = {x_43480, Value(0.0), Value(top2_43513), TX(5100), ({ const Value t88207 = get(t_43481, NM(1840), SITE(57309)); !t88207.none() ? t88207 : Value(100.0); }), Value(0.0)}; invoke(t88205, NM(2474), SITE(57310), t88206, uint32_t(6)); }); });
}
if ((!truthy(apart4_43515) && (full_43514 || less(get(t_43481, NM(1847), SITE(57311)), Value(99.5), 0)))) {
(void)({ const Value t88208 = B12_43482; ({ const Value t88209[] = {x_43480, w_43484, Value(top2_43513), TX(5101), ({ const Value t88210 = get(t_43481, NM(1847), SITE(57312)); !t88210.none() ? t88210 : Value(100.0); }), Value(1.0)}; invoke(t88208, NM(2474), SITE(57313), t88209, uint32_t(6)); }); });
}
bool worn4_43516 = ((full_43514 || less(get(t_43481, NM(1840), SITE(57314)), Value(99.5), 0)) || less(get(t_43481, NM(1847), SITE(57315)), Value(99.5), 0)); Value L5_43517 = made(SHAPE(1084), {Value((num(w_43484) / 2.0)), Value((worn4_43516 ? ((num(w_43484) / 2.0) - 54.0) : (num(w_43484) / 2.0))), Value((top2_43513 + (worn4_43516 ? 17.0 : 22.0))), Value(1.0)});
if (!truthy(apart4_43515)) {
(void)({ const Value t88211 = B12_43482; ({ const Value t88212[] = {x_43480, t_43481, L5_43517, Value(less(get(B12_43482, NM(608), SITE(57316)), Value(0.0), 1))}; invoke(t88211, NM(258), SITE(57317), t88212, uint32_t(4)); }); });
}
if (truthy(get(G.low_60, NM(2365), SITE(57318)))) {
{
if (truthy(get(G.HUD_63, NM(218), SITE(57319)))) {
{
(void)({ const double t88213 = 0.0; set(B12_43482, NM(2475), Value(t88213), SITE(57320)); t88213; });
(void)({ const Value t88214 = w_43484; set(B12_43482, NM(2476), t88214, SITE(57321)); t88214; });
}
}
(void)({ const Value t88215 = B12_43482; ({ const Value t88216[] = {x_43480, t_43481, ({ Obj* t88217 = object(2); copyInto(t88217, L5_43517); t88217->put(NM(1870), Value((top2_43513 + (truthy(get(G.HUD_63, NM(218), SITE(57322))) ? (worn4_43516 ? (-2.0) : 8.0) : 22.0)))); Value{t88217}; })}; invoke(t88215, NM(520), SITE(57323), t88216, uint32_t(3)); }); });
}
} else {
{
double v_43518 = std::fabs(Jround(num(({ const Value t88218 = get(self, NM(760), SITE(57324)); ({ const Value t88219[] = {TX(1609), Value(({ Value t88221 = ({ const Value t88220 = get(t_43481, NM(1830), SITE(57325)); truthy(t88220) ? t88220 : Value(0.0); }); (num(t88221) * num(get(G.U_21, NM(135), SITE(57326)))); })), Value(300.0), Value(0.0)}; invoke(t88218, NM(53), SITE(57327), t88219, uint32_t(4)); }); })))); double y_43519 = (top2_43513 + 15.0);
if (less(get(t_43481, NM(1394), SITE(57328)), Value(0.0), 1)) {
{
(void)({ const Value t88223 = ({ const Value t88222[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t88222, uint32_t(2)); }); set(x_43480, NM(24), t88223, SITE(57329)); t88223; });
Value u_43520 = get(({ const Value t88224 = x_43480; ({ const Value t88225[] = {get(G.U_21, NM(115), SITE(57330))}; invoke(t88224, NM(26), SITE(57331), t88225, uint32_t(1)); }); }), NM(27), SITE(57332));
(void)({ const Value t88227 = ({ const Value t88226[] = {Value(29.0), Value(600.0)}; call(G.F_31, undefined, t88226, uint32_t(2)); }); set(x_43480, NM(24), t88227, SITE(57333)); t88227; });
Value n4_43521 = get(({ const Value t88228 = x_43480; ({ const Value t88229[] = {TX(5102)}; invoke(t88228, NM(26), SITE(57334), t88229, uint32_t(1)); }); }), NM(27), SITE(57335)); double l_43522 = ({ double t88230 = (num(w_43484) / 2.0); (t88230 - (num(add(add(n4_43521, u_43520), Value(36.0))) / 2.0)); });
(void)({ Value t88232 = (equal(get(t_43481, NM(35), SITE(57338)), Value((-1.0))) ? TX(16) : (!truthy(get(t_43481, NM(35), SITE(57337))) ? TX(17) : get(t_43481, NM(35), SITE(57336)))); Value t88233 = ({ const Value t88231[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t88231, uint32_t(2)); }); f4(x_43480, t88232, Value((l_43522 + 8.0)), Value(y_43519), t88233, get(G.C_30, NM(857), SITE(57339)), TX(11)); });
(void)({ Value t88235 = add(Value((l_43522 + 32.0)), n4_43521); Value t88236 = ({ const Value t88234[] = {Value(29.0), Value(600.0)}; call(G.F_31, undefined, t88234, uint32_t(2)); }); f4(x_43480, Value(v_43518), t88235, Value(y_43519), t88236, get(G.C_30, NM(37), SITE(57340)), undefined); });
(void)({ const Value t88237[] = {x_43480, get(G.U_21, NM(115), SITE(57341)), add(Value((l_43522 + 36.0)), n4_43521), Value(y_43519), Value(12.5), get(G.C_30, NM(857), SITE(57342))}; call(G.label_52, undefined, t88237, uint32_t(6)); });
}
}
if (truthy(get(G.HUD_63, NM(847), SITE(57343)))) {
{
(void)({ const Value t88238 = TX(101); set(x_43480, NM(33), t88238, SITE(57344)); t88238; });
(void)({ const double t88239 = 0.0; set(x_43480, NM(34), Value(t88239), SITE(57345)); t88239; });
return undefined;
}
}
(void)({ const double t88240 = ((num(w_43484) / 2.0) - 90.0); set(B12_43482, NM(2475), Value(t88240), SITE(57346)); t88240; });
(void)({ const double t88241 = ((num(w_43484) / 2.0) + 90.0); set(B12_43482, NM(2476), Value(t88241), SITE(57347)); t88241; });
(void)({ const Value t88242 = B12_43482; ({ const Value t88243[] = {x_43480, t_43481, ({ Obj* t88244 = object(2); copyInto(t88244, L5_43517); t88244->put(NM(1870), Value((top2_43513 - 8.0))); Value{t88244}; })}; invoke(t88242, NM(520), SITE(57348), t88243, uint32_t(3)); }); });
}
}
}
}
if ((!truthy(get(G.HUD_63, NM(218), SITE(57349))) && !truthy(({ const double t88245 = up6_43483; !truthy(t88245) ? Value(t88245) : Value(less(get(G.HUD_63, NM(187), SITE(57350)), Value(0.0), 1)); })))) {
(void)({ const Value t88248 = ({ const Value t88246 = get(self, NM(128), SITE(57351)); ({ const Value t88247[] = {Value(0.0), Value(n3_43496)}; invoke(t88246, NM(211), SITE(57352), t88247, uint32_t(2)); }); }); ({ const Value t88249[] = {Value(function(w6217, "", 2, {at14_43504, Value(ch2_43500), t_43481, cw_43492, x_43480, B12_43482, fz_43501, desk_43488, grey_43505, self}, 2))}; invoke(t88248, NM(21), SITE(57353), t88249, uint32_t(1)); }); });
}
(void)({ const double t88250 = 1.0; set(x_43480, NM(45), Value(t88250), SITE(57354)); t88250; });
(void)({ const Value t88251 = TX(101); set(x_43480, NM(33), t88251, SITE(57355)); t88251; });
(void)({ const double t88252 = 0.0; set(x_43480, NM(34), Value(t88252), SITE(57356)); t88252; });
return undefined;
}
// function 1317
Value w6283(const Call& c) { (void)c;   const Value p_43875 = c.fn->held_()[0]; const Value names6_43877 = c.fn->held_()[1];  const Value t88966 = listOf(c[0]); Value x_43878 = element(t88966, 0.0); Value y_43879 = element(t88966, 1.0); Value i_43880 = c[1]; 
(void)({ const Value t88967 = p_43875; ({ const Value t88968[] = {x_43878, y_43879, Value(22.5), TX(5192)}; invoke(t88967, NM(231), SITE(57876), t88968, uint32_t(4)); }); });
(void)({ const Value t88969 = p_43875; ({ const Value t88970[] = {x_43878, y_43879, Value(20.5), Value((-125.0)), Value(125.0), made(SHAPE(1122), {Value(4.0), element(names6_43877, i_43880), TX(5251), Value(1.3), TX(5239), Value(6.8), Value(0.56)})}; invoke(t88969, NM(1133), SITE(57877), t88970, uint32_t(6)); }); });
return undefined;
}
// ring 4114
Value w6476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45240 = c[0]; Value py2_45241 = c[1]; Value r_45242 = c[2]; Value w_45243 = c[3]; Value c2_45244 = c[4]; Value t92185 = c[5]; if (t92185.undef()) t92185 = Value(0.0); Value a2_45245 = t92185; Value t92186 = c[6]; if (t92186.undef()) t92186 = Value(G.TAU2_97); Value b_45246 = t92186; 
if (truthy(({ const Value t92187 = self; ({ const Value t92188[] = {px3_45240, py2_45241}; invoke(t92187, NM(928), SITE(59763), t92188, uint32_t(2)); }); }))) {
return undefined;
}
Value x_45247 = get(self, NM(7), SITE(59764));
(void)({ const Value t92189 = c2_45244; set(x_45247, NM(158), t92189, SITE(59765)); t92189; });
(void)({ const Value t92190 = w_45243; set(x_45247, NM(162), t92190, SITE(59766)); t92190; });
(void)({ const Value t92191 = x_45247; invoke(t92191, NM(159), SITE(59767), nullptr, uint32_t(0)); });
(void)({ const Value t92192 = x_45247; ({ const Value t92193[] = {px3_45240, py2_45241, r_45242, a2_45245, b_45246, Value(less(b_45246, a2_45245, 0))}; invoke(t92192, NM(175), SITE(59768), t92193, uint32_t(6)); }); });
(void)({ const Value t92194 = x_45247; invoke(t92194, NM(163), SITE(59769), nullptr, uint32_t(0)); });
return undefined;
}
// live 5081
Value w6579(const Call& c) { Globals& G = *now_; (void)c;     Value p_45766 = c[0]; Value S37_45767 = c[1]; Value D9_45768 = c[2]; Value v_45769 = c[3]; 
for (Walk t93621(listed({listed({Value((-35.0)), TX(5981), Value(less(get(get(v_45769, NM(122), SITE(60689)), NM(2481), SITE(60690)), Value(0.7), 0))}), listed({Value(35.0), TX(5982), Value(equal(get(v_45769, NM(35), SITE(60691)), TX(17)))})})); t93621.next();) { const Value t93622 = listOf(t93621.now()); Value px3_45770 = element(t93622, 0.0); Value c2_45771 = element(t93622, 1.0); Value on13_45772 = element(t93622, 2.0);
(void)({ const Value t93623 = p_45766; ({ const Value t93624[] = {px3_45770, Value(74.0), Value(6.0), c2_45771, ({ const Value t93625 = get(v_45769, NM(101), SITE(60692)); !truthy(t93625) ? t93625 : on13_45772; }), TX(4107)}; invoke(t93623, NM(257), SITE(60693), t93624, uint32_t(6)); }); });
}
(void)({ const Value t93626 = p_45766; ({ const Value t93627[] = {get(v_45769, NM(35), SITE(60694)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t93628 = v_45769; ({ const Value t93629[] = {TX(5975), TX(5983)}; invoke(t93628, NM(239), SITE(60695), t93629, uint32_t(2)); }); }), ({ Obj* t93630 = object(3); copyInto(t93630, G.DECO_124); t93630->put(NM(4), Value(0.6)); t93630->put(NM(2461), Value(14.0)); Value{t93630}; })}; invoke(t93626, NM(2508), SITE(60696), t93627, uint32_t(6)); }); });
(void)({ const Value t93631 = p_45766; ({ const Value t93632[] = {get(v_45769, NM(899), SITE(60697)), Value(10.5), Value(19.5), Value(12.0), TX(5975), ({ Obj* t93633 = object(4); copyInto(t93633, G.DECO_124); t93633->put(NM(4), Value(0.6)); t93633->put(NM(303), Value(0.34)); t93633->put(NM(2461), Value(29.0)); Value{t93633}; })}; invoke(t93631, NM(2508), SITE(60698), t93632, uint32_t(6)); }); });
(void)({ const Value t93634 = p_45766; ({ const Value t93635[] = {get(v_45769, NM(2517), SITE(60699)), Value(0.0), Value(35.0), Value(6.0), TX(5975), made(SHAPE(1117), {Value(1.0), Value(30.0)})}; invoke(t93634, NM(37), SITE(60700), t93635, uint32_t(6)); }); });
(void)({ const Value t93636 = p_45766; ({ const Value t93637[] = {Value(0.0), Value((-23.0)), ({ const Value t93638 = p_45766; ({ const Value t93639[] = {S37_45767, get(v_45769, NM(0), SITE(60701))}; invoke(t93638, NM(1385), SITE(60702), t93639, uint32_t(2)); }); }), TX(5776), Value(63.0), Value(6.4), TX(4023), Value(14.0)}; invoke(t93636, NM(552), SITE(60703), t93637, uint32_t(8)); }); });
(void)({ const Value t93640 = p_45766; ({ const Value t93641[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t93642 = p_45766; ({ const Value t93643[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t93642, NM(1047), SITE(60704), t93643, uint32_t(3)); }); })}; invoke(t93640, NM(231), SITE(60705), t93641, uint32_t(4)); }); });
return undefined;
}
// pos 6216
Value w6695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46301 = c[0]; Value r_46302 = c[1]; 
return listed({({ const Value t95285 = self; ({ const Value t95286[] = {({ const Value t95287[] = {Value((num(r_46302) / num(get(S37_46301, NM(288), SITE(61761)))))}; call(G.clamp2_98, undefined, t95287, uint32_t(1)); })}; invoke(t95285, NM(83), SITE(61762), t95286, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// lights 6834
Value w6750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46611 = c[0]; Value L3_46612 = c[1]; Value kind3_46613 = c[2]; Value D9_46614 = c[3]; Value f3_46615 = c[4]; Value now4_46616 = c[5]; Value flash4_46617 = c[6]; Value on13_46618 = c[7]; 
Value R3_46619 = (truthy(get(self, NM(762), SITE(62613))) ? Value(({ double t96130 = (num(get(L3_46612, NM(770), SITE(62608))) / 2.0); Jmin(t96130, num(get(L3_46612, NM(345), SITE(62609)))); })) : (truthy(get(self, NM(276), SITE(62612))) ? get(L3_46612, NM(345), SITE(62610)) : Value((num(get(L3_46612, NM(345), SITE(62611))) - 52.0)))); Value cx_46620 = ({ Value t96136 = get(L3_46612, NM(1058), SITE(62614)); add(t96136, ({ const Value t96131[] = {Value((truthy(get(L3_46612, NM(2546), SITE(62621))) ? ({ Value t96135 = ({ Value t96134 = get(element(get(L3_46612, NM(2546), SITE(62615)), 0.0), NM(7), SITE(62616)); add(t96134, Value(({ Value t96133 = ({ const Value t96132 = get(get(self, NM(601), SITE(62617)), NM(7), SITE(62618)); truthy(t96132) ? t96132 : Value(0.0); }); (num(t96133) * num(get(L3_46612, NM(135), SITE(62619)))); }))); }); (num(t96135) - num(get(L3_46612, NM(1058), SITE(62620)))); }) : 0.0)), Value((-Jmax(0.0, (num(R3_46619) - 34.0)))), Value(Jmax(0.0, (num(R3_46619) - 34.0)))}; call(G.clamp2_98, undefined, t96131, uint32_t(3)); })); }); double W8_46621 = ({ double t96138 = Jmin(((num(R3_46619) - std::fabs((num(cx_46620) - num(get(L3_46612, NM(1058), SITE(62622)))))) * 2.0), 230.0); (t96138 - (truthy(({ const Value t96137 = get(self, NM(762), SITE(62623)); truthy(t96137) ? t96137 : get(self, NM(276), SITE(62624)); })) ? 12.0 : 0.0)); }); Value y_46622 = add(get(L3_46612, NM(13), SITE(62625)), Value(7.0));
if (!truthy(on13_46618)) {
{
(void)(f3_46615 = Value(0.0));
(void)(now4_46616 = Value(false));
}
}
Value bed3_46624 = Value(function(w6752, "bed3", 2, {x_46611, cx_46620, y_46622, self}, 2));
if (equal(kind3_46613, TX(1334))) {
{
(void)({ const Value t96139[] = {Value(8.0), Value(8.0)}; call(bed3_46624, undefined, t96139, uint32_t(2)); });
(void)f6751(cx_46620, 5.0, TX(5137), ({ const Value t96141 = ({ const Value t96140 = now4_46616; !truthy(t96140) ? t96140 : flash4_46617; }); truthy(t96141) ? t96141 : Value(less(f3_46615, Value(1.0), 3)); }), x_46611, y_46622);
return undefined;
}
}
if (equal(kind3_46613, TX(1966))) {
{
const Value t96143 = listOf(({ const Value t96142 = get(D9_46614, NM(72), SITE(62626)); truthy(t96142) ? t96142 : listed({TX(5137), Value(5.0)}); })); Value c2_46635 = element(t96143, 0.0); Value n4_46636 = element(t96143, 1.0); double g2_46637 = ({ double t96144 = (less(n4_46636, Value(6.0), 1) ? 14.0 : 20.0); Jmin(t96144, (W8_46621 / num(n4_46636))); });
(void)({ const Value t96145[] = {Value((((num(n4_46636) * g2_46637) / 2.0) + 1.0)), Value(7.0)}; call(bed3_46624, undefined, t96145, uint32_t(2)); });
{ double i_46638 = 0.0;
for (; less(Value(i_46638), n4_46636, 0); (i_46638 = (i_46638 + 1.0))) {
(void)({ Value t96149 = add(cx_46620, Value((({ double t96147 = i_46638; (t96147 - ((num(n4_46636) - 1.0) / 2.0)); }) * g2_46637))); f6751(t96149, Jmin(4.0, (g2_46637 * 0.31)), c2_46635, (truthy(now4_46616) ? flash4_46617 : Value(({ Value t96148 = f3_46615; less(t96148, Value(((i_46638 + 0.5) / num(n4_46636))), 1); }))), x_46611, y_46622); });
} }
return undefined;
}
}
if (equal(kind3_46613, TX(5019))) {
{
double n4_46639 = 13.0; double g2_46640 = Jmin(14.0, (W8_46621 / n4_46639));
(void)({ const Value t96150[] = {Value((((n4_46639 * g2_46640) / 2.0) + 1.0)), Value(7.0)}; call(bed3_46624, undefined, t96150, uint32_t(2)); });
{ double i_46641 = 0.0;
for (; (i_46641 < n4_46639); (i_46641 = (i_46641 + 1.0))) {
{
double e_46642 = (({ double t96152 = i_46641; Jmin(t96152, ((n4_46639 - 1.0) - i_46641)); }) / 6.0);
(void)({ Value t96153 = add(cx_46620, Value(((i_46641 - 6.0) * g2_46640))); Value t96154 = (truthy(now4_46616) ? TX(6338) : ((e_46642 < 0.34) ? TX(5875) : ((e_46642 < 0.67) ? TX(6339) : TX(5137)))); f6751(t96153, Jmin(3.6, (g2_46640 * 0.31)), t96154, (truthy(now4_46616) ? flash4_46617 : Value(less(f3_46615, Value(((e_46642 * 0.92) + 0.05)), 1))), x_46611, y_46622); });
}
} }
return undefined;
}
}
double n3_46625 = 15.0; double g_46626 = 3.0; double w_46627 = ((W8_46621 - (g_46626 * (n3_46625 - 1.0))) / n3_46625); double lit6_46628 = Jround((num(f3_46615) * n3_46625));
(void)({ const Value t96155[] = {Value(((W8_46621 / 2.0) + 5.0)), Value(7.0)}; call(bed3_46624, undefined, t96155, uint32_t(2)); });
{ double i_46643 = 0.0;
for (; (i_46643 < n3_46625); (i_46643 = (i_46643 + 1.0))) {
{
(void)({ const Value t96157 = (truthy(now4_46616) ? (truthy(flash4_46617) ? TX(6340) : get(G.C_30, NM(899), SITE(62627))) : ((i_46643 < lit6_46628) ? ((i_46643 < 6.0) ? get(G.C_30, NM(1866), SITE(62628)) : ((i_46643 < 11.0) ? get(G.C_30, NM(36), SITE(62629)) : get(G.C_30, NM(1097), SITE(62630)))) : TX(6341))); set(x_46611, NM(25), t96157, SITE(62631)); t96157; });
(void)({ const Value t96158 = x_46611; ({ const Value t96159[] = {Value(({ double t96160 = (num(cx_46620) - (W8_46621 / 2.0)); (t96160 + (i_46643 * (w_46627 + g_46626))); })), Value((num(y_46622) - 4.0)), Value(w_46627), Value(8.0)}; invoke(t96158, NM(44), SITE(62632), t96159, uint32_t(4)); }); });
}
} }
return undefined;
}
// lamp8 6835
Value f6751(Value px3_46629, double r_46630, Value c2_46631, Value lit7_46632, Value x_46611, Value y_46622) { Globals& G = *now_; 
if (truthy(lit7_46632)) {
{
(void)({ const double t96161 = 0.22; set(x_46611, NM(45), Value(t96161), SITE(62633)); t96161; });
(void)({ const Value t96162 = c2_46631; set(x_46611, NM(25), t96162, SITE(62634)); t96162; });
(void)({ const Value t96163 = x_46611; invoke(t96163, NM(159), SITE(62635), nullptr, uint32_t(0)); });
(void)({ const Value t96164 = x_46611; ({ const Value t96165[] = {px3_46629, y_46622, Value((r_46630 * 1.5)), Value(0.0), Value(G.TAU2_97)}; invoke(t96164, NM(175), SITE(62636), t96165, uint32_t(5)); }); });
(void)({ const Value t96166 = x_46611; invoke(t96166, NM(161), SITE(62637), nullptr, uint32_t(0)); });
(void)({ const double t96167 = 1.0; set(x_46611, NM(45), Value(t96167), SITE(62638)); t96167; });
}
}
(void)({ const Value t96168 = (truthy(lit7_46632) ? c2_46631 : TX(235)); set(x_46611, NM(25), t96168, SITE(62639)); t96168; });
(void)({ const Value t96169 = x_46611; invoke(t96169, NM(159), SITE(62640), nullptr, uint32_t(0)); });
(void)({ const Value t96170 = x_46611; ({ const Value t96171[] = {px3_46629, y_46622, Value(r_46630), Value(0.0), Value(G.TAU2_97)}; invoke(t96170, NM(175), SITE(62641), t96171, uint32_t(5)); }); });
(void)({ const Value t96172 = x_46611; invoke(t96172, NM(161), SITE(62642), nullptr, uint32_t(0)); });
(void)({ const Value t96173 = (truthy(lit7_46632) ? c2_46631 : TX(5277)); set(x_46611, NM(158), t96173, SITE(62643)); t96173; });
(void)({ const double t96174 = 1.0; set(x_46611, NM(162), Value(t96174), SITE(62644)); t96174; });
(void)({ const Value t96175 = x_46611; invoke(t96175, NM(163), SITE(62645), nullptr, uint32_t(0)); });
return undefined;
}
// digits 7960
Value w6882(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47244 = c[0]; Value c2_47245 = c[1]; 
double h4_47246 = (truthy(get(c2_47245, NM(1290), SITE(63849))) ? 1.15 : (truthy(get(c2_47245, NM(121), SITE(63848))) ? (num(get(c2_47245, NM(182), SITE(63846))) * 0.66) : Jmin((num(get(c2_47245, NM(182), SITE(63847))) * 0.5), 1.25)));
(void)({ const Value t97461 = self; ({ const Value t97462[] = {p_47244, get(c2_47245, NM(85), SITE(63850)), get(c2_47245, NM(7), SITE(63851)), (truthy(get(c2_47245, NM(1290), SITE(63855))) ? Value(({ Value t97463 = get(c2_47245, NM(241), SITE(63852)); (num(t97463) - (num(get(c2_47245, NM(182), SITE(63853))) * 0.2)); })) : get(c2_47245, NM(241), SITE(63854))), Value(h4_47246), get(c2_47245, NM(173), SITE(63856))}; invoke(t97461, NM(1034), SITE(63857), t97462, uint32_t(6)); }); });
if (truthy(get(c2_47245, NM(1290), SITE(63858)))) {
(void)({ const Value t97464 = self; ({ const Value t97465[] = {p_47244, get(c2_47245, NM(1290), SITE(63859)), get(c2_47245, NM(7), SITE(63860)), ({ Value t97466 = get(c2_47245, NM(241), SITE(63861)); add(t97466, Value((num(get(c2_47245, NM(182), SITE(63862))) * 0.22))); }), Value(h4_47246), get(c2_47245, NM(173), SITE(63863))}; invoke(t97464, NM(1034), SITE(63864), t97465, uint32_t(6)); }); });
}
return undefined;
}
// step 8355
Value w6945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_47397 = c[0]; Value dt_47398 = c[1]; 
if (truthy(({ Value t97985; t97985 = ({ const Value t97986 = q2_47397; if (t97986.none()) goto L97984; get(t97986, NM(2639), SITE(64364)); }); L97984: t97985; }))) {
(void)({ const Value t97987 = self; ({ const Value t97988[] = {get(q2_47397, NM(2639), SITE(64365))}; invoke(t97987, NM(967), SITE(64366), t97988, uint32_t(1)); }); });
}
if (less(get(self, NM(12), SITE(64367)), Value(0.0), 1)) {
{
(void)({ const Value t97989 = self; const Value t97991 = get(t97989, NM(12), SITE(64368)); const double t97992 = (num(t97991) - num(dt_47398)); set(t97989, NM(12), Value(t97992), SITE(64369)); t97992; });
if (truthy(({ Value t97994; t97994 = ({ const Value t97995 = q2_47397; if (t97995.none()) goto L97993; get(t97995, NM(531), SITE(64370)); }); L97993: t97994; }))) {
(void)({ const double t97996 = 0.0; set(self, NM(12), Value(t97996), SITE(64371)); t97996; });
} else {
return made(SHAPE(1215), {Value(true), Value(0.0), get(self, NM(2639), SITE(64372)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t97998 = ({ const bool t97997 = !truthy(q2_47397); t97997 ? Value(t97997) : get(q2_47397, NM(101), SITE(64373)); }); truthy(t97998) ? t97998 : Value(!truthy(get(q2_47397, NM(531), SITE(64374)))); }))) {
{
if (truthy(({ const Value t97999 = get(self, NM(122), SITE(64375)); truthy(t97999) ? t97999 : get(self, NM(135), SITE(64376)); }))) {
(void)({ const Value t98000 = self; invoke(t98000, NM(854), SITE(64377), nullptr, uint32_t(0)); });
}
return made(SHAPE(1215), {Value(false), Value((truthy(({ Value t98002; t98002 = ({ const Value t98003 = q2_47397; if (t98003.none()) goto L98001; get(t98003, NM(101), SITE(64378)); }); L98001: t98002; })) ? 1.0 : 0.0)), TX(2), Value(false), Value(false)});
}
}
(void)({ const Value t98004 = self; const Value t98006 = get(t98004, NM(122), SITE(64379)); const Value t98007 = add(t98006, dt_47398); set(t98004, NM(122), t98007, SITE(64380)); t98007; });
Value l_47399 = get(q2_47397, NM(531), SITE(64381)); double k_47400 = ({ Value t98012 = ({ const Value t98008 = l_47399; ({ const Value t98009[] = {Value(function(w6946, "", 2, {}, 2)), Value(0.0)}; invoke(t98008, NM(498), SITE(64382), t98009, uint32_t(2)); }); }); (num(t98012) / num(({ const Value t98010 = l_47399; ({ const Value t98011[] = {Value(function(w6947, "", 2, {}, 2)), Value(0.0)}; invoke(t98010, NM(498), SITE(64383), t98011, uint32_t(2)); }); }))); });
if (less(Value(k_47400), add(get(self, NM(135), SITE(64384)), Value(0.0001)), 1)) {
{
(void)({ const double t98013 = Jmin(1.0, k_47400); set(self, NM(135), Value(t98013), SITE(64385)); t98013; });
(void)({ const double t98014 = 0.0; set(self, NM(523), Value(t98014), SITE(64386)); t98014; });
}
} else {
(void)({ const Value t98015 = self; const Value t98017 = get(t98015, NM(523), SITE(64387)); const Value t98018 = add(t98017, dt_47398); set(t98015, NM(523), t98018, SITE(64388)); t98018; });
}
Value i_47401 = ({ const Value t98019 = l_47399; ({ const Value t98020[] = {Value(function(w6948, "", 1, {}, 2))}; invoke(t98019, NM(500), SITE(64389), t98020, uint32_t(1)); }); });
if (less(i_47401, Value(0.0), 0)) {
(void)(i_47401 = Value((num(lengthOf(l_47399, SITE(64390))) - 1.0)));
}
(void)({ const double t98023 = ({ Value t98022 = get(self, NM(1516), SITE(64391)); Jmax(num(t98022), ({ Value t98021 = i_47401; Jmin(num(t98021), (num(lengthOf(l_47399, SITE(64392))) - 1.0)); })); }); set(self, NM(1516), Value(t98023), SITE(64393)); t98023; });
(void)({ const Value t98028 = ({ const Value t98027 = ({ Value t98025; t98025 = ({ const Value t98026 = element(l_47399, get(self, NM(1516), SITE(64394))); if (t98026.none()) goto L98024; element(t98026, 0.0); }); L98024: t98025; }); truthy(t98027) ? t98027 : TX(2); }); set(self, NM(37), t98028, SITE(64395)); t98028; });
if ((({ Value t98029 = get(self, NM(122), SITE(64396)); less(t98029, Value(G.LATE2_211), 1); }) && less(get(self, NM(135), SITE(64397)), Value(0.999), 0))) {
(void)({ const bool t98030 = true; set(self, NM(1034), Value(t98030), SITE(64398)); t98030; });
}
return made(SHAPE(1216), {get(self, NM(1034), SITE(64399)), get(self, NM(135), SITE(64400)), get(self, NM(37), SITE(64401)), Value(false), Value(true), Value(({ Value t98031 = get(self, NM(523), SITE(64402)); less(t98031, Value(G.GIVE_UP_212), 1); }))});
}
// thing2 9036
Value f7012(double X_47807, double z_47808, double W8_47809, double H6_47810, Value col_47811, bool round13_47812, Value k_47813, Value f3_47758, Value dz_47759, double sm_47774, Value PX_47760, Value PY_47761, Value world_47762, Value q2_47772, Value box10_47768, Value right_47769, Value open11_47775, Value c2_47757, Value css12_47765) { Globals& G = *now_; if (missing(k_47813)) k_47813 = Value(1.0); 
double m3_47814 = (num(f3_47758) / num(add(Value(z_47808), dz_47759))); double sx_47815 = (sm_47774 * m3_47814); double w_47816 = (W8_47809 * m3_47814); Value x_47817 = ({ const Value t98881[] = {Value(X_47807), Value(z_47808)}; call(PX_47760, undefined, t98881, uint32_t(2)); }); Value y_47818 = ({ const Value t98882[] = {({ const Value t98883 = world_47762; ({ const Value t98884[] = {Value(X_47807)}; invoke(t98883, NM(40), SITE(65050), t98884, uint32_t(1)); }); }), Value(z_47808)}; call(PY_47761, undefined, t98882, uint32_t(2)); }); double a2_47819 = (((w_47816 / (w_47816 + sx_47815)) * num(q2_47772)) * num(k_47813));
if (((({ Value t98885 = add(add(x_47817, Value(w_47816)), Value(sx_47815)); less(t98885, get(box10_47768, NM(7), SITE(65051)), 0); }) || less(Value(((num(x_47817) - w_47816) - sx_47815)), right_47769, 1)) || !truthy(({ const Value t98886[] = {Value(X_47807)}; call(open11_47775, undefined, t98886, uint32_t(1)); })))) {
return undefined;
}
double h4_47820 = (H6_47810 * m3_47814); double x02_47821 = (num(x_47817) - ((w_47816 + sx_47815) / 2.0)); Value x12_47822 = add(x_47817, Value(((w_47816 + sx_47815) / 2.0))); Value g_47823 = ({ const Value t98887 = c2_47757; ({ const Value t98888[] = {Value(x02_47821), Value(0.0), x12_47822, Value(0.0)}; invoke(t98887, NM(265), SITE(65052), t98888, uint32_t(4)); }); }); Value e_47824 = ({ const Value t98889[] = {Value((sx_47815 / (w_47816 + sx_47815))), Value(0.08), Value(0.5)}; call(G.clamp4_222, undefined, t98889, uint32_t(3)); });
(void)({ const Value t98890 = g_47823; ({ const Value t98891[] = {Value(0.0), ({ const Value t98892[] = {col_47811, Value(0.0)}; call(css12_47765, undefined, t98892, uint32_t(2)); })}; invoke(t98890, NM(43), SITE(65053), t98891, uint32_t(2)); }); });
(void)({ const Value t98893 = g_47823; ({ const Value t98894[] = {e_47824, ({ const Value t98895[] = {col_47811, Value(a2_47819)}; call(css12_47765, undefined, t98895, uint32_t(2)); })}; invoke(t98893, NM(43), SITE(65054), t98894, uint32_t(2)); }); });
(void)({ const Value t98896 = g_47823; ({ const Value t98897[] = {Value((1.0 - num(e_47824))), ({ const Value t98898[] = {col_47811, Value(a2_47819)}; call(css12_47765, undefined, t98898, uint32_t(2)); })}; invoke(t98896, NM(43), SITE(65055), t98897, uint32_t(2)); }); });
(void)({ const Value t98899 = g_47823; ({ const Value t98900[] = {Value(1.0), ({ const Value t98901[] = {col_47811, Value(0.0)}; call(css12_47765, undefined, t98901, uint32_t(2)); })}; invoke(t98899, NM(43), SITE(65056), t98900, uint32_t(2)); }); });
(void)({ const Value t98902 = g_47823; set(c2_47757, NM(25), t98902, SITE(65057)); t98902; });
if (round13_47812) {
{
(void)({ const Value t98903 = c2_47757; invoke(t98903, NM(159), SITE(65058), nullptr, uint32_t(0)); });
(void)({ const Value t98904 = c2_47757; ({ const Value t98905[] = {x_47817, y_47818, Value(((w_47816 + sx_47815) / 2.0)), Value(h4_47820), Value(0.0), Value(M_PI), Value(G.TAU4_260)}; invoke(t98904, NM(160), SITE(65059), t98905, uint32_t(7)); }); });
(void)({ const Value t98906 = c2_47757; invoke(t98906, NM(161), SITE(65060), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t98907 = c2_47757; ({ const Value t98908[] = {Value(x02_47821), Value((num(y_47818) - h4_47820)), Value((num(x12_47822) - x02_47821)), Value((h4_47820 + 4.0))}; invoke(t98907, NM(44), SITE(65061), t98908, uint32_t(4)); }); });
}
return undefined;
}
// lotOf 9223
Value w7025(const Call& c) { Globals& G = *now_; (void)c;     Value look7_47936 = c[0]; 
return ({ const Value t99021 = element(G.CELL2_307, look7_47936); truthy(t99021) ? t99021 : Value(15.0); });
}
// partOf 11114
Value w7116(const Call& c) { Globals& G = *now_; (void)c;     Value a2_48251 = c[0]; Value b_48252 = c[1]; Value d_48253 = c[2]; Value e_48254 = c[3]; Value f3_48255 = c[4]; 
if (!truthy(G.c_408)) {
return call(f3_48255, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_408, NM(312), SITE(65475)), Value(true))) {
{
Value o_48257 = G.c_408; Value was2_48258 = listed({get(o_48257, NM(2656), SITE(65476)), get(o_48257, NM(2657), SITE(65477)), get(o_48257, NM(2658), SITE(65478)), get(o_48257, NM(2659), SITE(65479))});
(void)({ const Value t99458 = a2_48251; set(o_48257, NM(2656), t99458, SITE(65480)); t99458; });
(void)({ const Value t99459 = b_48252; set(o_48257, NM(2657), t99459, SITE(65481)); t99459; });
(void)({ const Value t99460 = d_48253; set(o_48257, NM(2658), t99460, SITE(65482)); t99460; });
(void)({ const Value t99461 = e_48254; set(o_48257, NM(2659), t99461, SITE(65483)); t99461; });
(void)call(f3_48255, undefined, nullptr, uint32_t(0));
(void)({ const Value t99462 = was2_48258; const Value t99463 = listOf(t99462); ({ const Value t99464 = element(t99463, 0.0); set(o_48257, NM(2656), t99464, SITE(65484)); t99464; }); ({ const Value t99465 = element(t99463, 1.0); set(o_48257, NM(2657), t99465, SITE(65485)); t99465; }); ({ const Value t99466 = element(t99463, 2.0); set(o_48257, NM(2658), t99466, SITE(65486)); t99466; }); ({ const Value t99467 = element(t99463, 3.0); set(o_48257, NM(2659), t99467, SITE(65487)); t99467; }); t99462; });
return undefined;
}
}
Value was_48256 = listed({G.x0_409, G.y0_410, G.x1_411, G.y1_412});
(void)(G.x0_409 = a2_48251);
(void)(G.y0_410 = b_48252);
(void)(G.x1_411 = d_48253);
(void)(G.y1_412 = e_48254);
(void)call(f3_48255, undefined, nullptr, uint32_t(0));
(void)({ const Value t99468 = was_48256; const Value t99469 = listOf(t99468); G.x0_409 = element(t99469, 0.0); G.y0_410 = element(t99469, 1.0); G.x1_411 = element(t99469, 2.0); G.y1_412 = element(t99469, 3.0); t99468; });
return undefined;
}
// function 11632
Value w7146(const Call& c) { (void)c;   const Value K_48391 = c.fn->held_()[0];  Value q2_48392 = c[0]; 
return ({ const Value t99727 = K_48391; ({ const Value t99728[] = {({ const Value t99729 = K_48391; ({ const Value t99730[] = {({ const Value t99731 = get(K_48391, NM(171), SITE(65735)); ({ const Value t99732[] = {q2_48392}; invoke(t99731, NM(267), SITE(65736), t99732, uint32_t(1)); }); }), get(get(K_48391, NM(171), SITE(65737)), NM(78), SITE(65738)), Value(0.14)}; invoke(t99729, NM(234), SITE(65739), t99730, uint32_t(3)); }); })}; invoke(t99727, NM(233), SITE(65740), t99728, uint32_t(1)); }); });
}
// draw 12320
Value w7213(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48842 = c[0]; Value r_48843 = c[1]; Value s2_48844 = c[2]; 
for (Walk t100820(listed({Value(9.0), Value(37.0)})); t100820.next();) { Value a2_48845 = t100820.now();
{
(void)({ const Value t100821 = P14_48842; ({ const Value t100822[] = {a2_48845, Value((-2.0)), Value(6.4), Value(41.0), G.TUFF_480}; invoke(t100821, NM(255), SITE(66458), t100822, uint32_t(5)); }); });
(void)({ const Value t100823[] = {P14_48842, a2_48845, Value(39.0), Value(6.4), Value(9.0), G.LEAD_485}; call(G.tri_490, undefined, t100823, uint32_t(6)); });
(void)({ const Value t100824[] = {P14_48842, add(a2_48845, Value(2.2)), Value(31.0), Value(1.0), Value(0.0), Value(1.8), Value(4.0), add(s2_48844, a2_48845), Value(0.2)}; call(G.win_491, undefined, t100824, uint32_t(9)); });
}
}
(void)({ const Value t100825 = P14_48842; ({ const Value t100826[] = {Value(14.0), Value((-2.0)), Value(24.0), Value(26.0), G.TUFF_480}; invoke(t100825, NM(82), SITE(66459), t100826, uint32_t(5)); }); });
(void)({ const Value t100827 = P14_48842; ({ const Value t100828[] = {Value(17.0), Value(23.0), Value(18.0), Value(12.0), G.TUFF_480}; invoke(t100827, NM(82), SITE(66460), t100828, uint32_t(5)); }); });
(void)({ const Value t100829[] = {P14_48842, Value(19.0), Value(27.0), Value(5.0), Value(3.2), Value(1.6), Value(4.4), s2_48844}; call(G.win_491, undefined, t100829, uint32_t(8)); });
(void)({ const Value t100830 = P14_48842; ({ const Value t100831[] = {listed({listed({Value(16.4), Value(34.7)}), listed({Value(21.0), Value(41.0)}), listed({Value(26.0), Value(44.5)}), listed({Value(31.0), Value(41.0)}), listed({Value(35.6), Value(34.7)})}), ({ const Value t100832 = P14_48842; ({ const Value t100833[] = {G.LEAD_485}; invoke(t100832, NM(249), SITE(66461), t100833, uint32_t(1)); }); })}; invoke(t100830, NM(245), SITE(66462), t100831, uint32_t(2)); }); });
(void)({ const Value t100834[] = {P14_48842, Value(26.0), Value(44.5)}; call(G.cross_492, undefined, t100834, uint32_t(3)); });
(void)({ const Value t100835[] = {P14_48842, Value(0.0), Value(17.0), Value(16.0), G.TUFF_480, G.LEAD_485, add(s2_48844, Value(1.0))}; call(G.apse_494, undefined, t100835, uint32_t(7)); });
(void)({ const Value t100836[] = {P14_48842, Value(35.0), Value(17.0), Value(16.0), G.TUFF_480, G.LEAD_485, add(s2_48844, Value(2.0))}; call(G.apse_494, undefined, t100836, uint32_t(7)); });
(void)({ const Value t100837 = P14_48842; ({ const Value t100838[] = {Value(16.0), Value((-2.0)), Value(20.0), Value(20.0), G.TUFF_480}; invoke(t100837, NM(255), SITE(66463), t100838, uint32_t(5)); }); });
(void)({ const Value t100839 = P14_48842; ({ const Value t100840[] = {listed({listed({Value(15.5), Value(17.8)}), listed({Value(20.0), Value(24.0)}), listed({Value(26.0), Value(26.4)}), listed({Value(32.0), Value(24.0)}), listed({Value(36.5), Value(17.8)})}), ({ const Value t100841 = P14_48842; ({ const Value t100842[] = {G.LEAD_485}; invoke(t100841, NM(249), SITE(66464), t100842, uint32_t(1)); }); })}; invoke(t100839, NM(245), SITE(66465), t100840, uint32_t(2)); }); });
(void)({ const Value t100843[] = {P14_48842, Value(18.6), Value(7.0), Value(5.0), Value(3.2), Value(1.7), Value(4.6), add(s2_48844, Value(3.0))}; call(G.win_491, undefined, t100843, uint32_t(8)); });
(void)({ const Value t100844 = P14_48842; ({ const Value t100845[] = {listed({listed({listed({Value(16.0), Value(15.4)}), listed({Value(36.0), Value(15.4)})}), listed({listed({Value(17.0), Value(13.6)}), listed({Value(35.0), Value(13.6)})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_48842, NM(235), SITE(66466))))))}; invoke(t100844, NM(246), SITE(66467), t100845, uint32_t(3)); }); });
return undefined;
}
// function 13748
Value w7330(const Call& c) { (void)c;     Value p_49531 = c[0]; 
return element(p_49531, 0.0);
}
// kites 14871
Value w7395(const Call& c) { Globals& G = *now_; (void)c;     Value K_50030 = c[0]; Value q2_50031 = c[1]; Value T4_50032 = c[2]; 
const Value t104319 = K_50030; needObject(t104319); Value c2_50033 = get(t104319, NM(128), SITE(68908));
{ double j_50034 = 0.0;
for (; (j_50034 < 4.0); (j_50034 = (j_50034 + 1.0))) {
{
Value a2_50035 = ({ const Value t104321[] = {K_50030, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t104322 = T4_50032; ({ const Value t104323[] = {Value(j_50034)}; invoke(t104322, NM(126), SITE(68909), t104323, uint32_t(1)); }); }))))), Value((num(({ const Value t104324 = T4_50032; ({ const Value t104325[] = {Value((j_50034 + 4.0))}; invoke(t104324, NM(126), SITE(68910), t104325, uint32_t(1)); }); })) * 2.0))}; call(G.loop_549, undefined, t104321, uint32_t(5)); }); Value X_50036 = ({ Value t104326 = get(q2_50031, NM(77), SITE(68911)); add(t104326, get(a2_50035, NM(7), SITE(68912))); }); const Value t104329 = listOf(({ const Value t104327 = T4_50032; ({ const Value t104328[] = {X_50036}; invoke(t104327, NM(53), SITE(68913), t104328, uint32_t(1)); }); })); Value x_50037 = element(t104329, 0.0); Value y_50038 = element(t104329, 1.0); Value m3_50039 = get(T4_50032, NM(235), SITE(68914));
if ((less(x_50037, Value((-40.0)), 0) || less(x_50037, add(get(K_50030, NM(300), SITE(68915)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t104330 = K_50030; ({ const Value t104331[] = {X_50036, get(q2_50031, NM(108), SITE(68916)), ({ Obj* t104332 = object(3); copyInto(t104332, ({ const Value t104333 = K_50030; ({ const Value t104334[] = {({ Value t104335 = get(q2_50031, NM(110), SITE(68917)); add(t104335, Value(j_50034)); })}; invoke(t104333, NM(353), SITE(68918), t104334, uint32_t(1)); }); })); t104332->put(NM(114), get(a2_50035, NM(114), SITE(68919))); t104332->put(NM(113), TX(657)); Value{t104332}; })}; invoke(t104330, NM(125), SITE(68920), t104331, uint32_t(3)); }); });
Value kx2_50040 = add(x_50037, Value(((num(get(a2_50035, NM(114), SITE(68921))) * 9.0) * num(m3_50039)))); double ky2_50041 = (num(y_50038) - ((15.0 + (2.0 * std::sin(({ double t104336 = (num(get(K_50030, NM(123), SITE(68922))) * 0.8); (t104336 + j_50034); })))) * num(m3_50039))); double R3_50042 = Jmax(3.0, (3.6 * num(m3_50039)));
(void)({ const Value t104340 = ({ const Value t104337 = T4_50032; ({ const Value t104338[] = {({ Value t104339 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(122.0), Value(149.0), Value(95.0)})}); element(t104339, j_50034); })}; invoke(t104337, NM(161), SITE(68923), t104338, uint32_t(1)); }); }); set(c2_50033, NM(25), t104340, SITE(68924)); t104340; });
(void)({ const Value t104341 = c2_50033; invoke(t104341, NM(159), SITE(68925), nullptr, uint32_t(0)); });
(void)({ const Value t104342 = c2_50033; ({ const Value t104343[] = {Value((num(kx2_50040) - R3_50042)), Value((ky2_50041 + (R3_50042 * 0.5)))}; invoke(t104342, NM(166), SITE(68926), t104343, uint32_t(2)); }); });
(void)({ const Value t104344 = c2_50033; ({ const Value t104345[] = {kx2_50040, Value((ky2_50041 - R3_50042)), add(kx2_50040, Value(R3_50042)), Value((ky2_50041 + (R3_50042 * 0.5)))}; invoke(t104344, NM(212), SITE(68927), t104345, uint32_t(4)); }); });
(void)({ const Value t104346 = c2_50033; ({ const Value t104347[] = {kx2_50040, Value((ky2_50041 - (R3_50042 * 0.3))), Value((num(kx2_50040) - R3_50042)), Value((ky2_50041 + (R3_50042 * 0.5)))}; invoke(t104346, NM(212), SITE(68928), t104347, uint32_t(4)); }); });
(void)({ const Value t104348 = c2_50033; invoke(t104348, NM(161), SITE(68929), nullptr, uint32_t(0)); });
(void)({ const Value t104349 = get(T4_50032, NM(239), SITE(68930)); set(c2_50033, NM(158), t104349, SITE(68931)); t104349; });
(void)({ const double t104350 = 0.5; set(c2_50033, NM(162), Value(t104350), SITE(68932)); t104350; });
(void)({ const Value t104351 = c2_50033; invoke(t104351, NM(159), SITE(68933), nullptr, uint32_t(0)); });
(void)({ const Value t104352 = c2_50033; ({ const Value t104353[] = {Value((num(kx2_50040) - R3_50042)), Value((ky2_50041 + (R3_50042 * 0.5)))}; invoke(t104352, NM(166), SITE(68934), t104353, uint32_t(2)); }); });
(void)({ const Value t104354 = c2_50033; ({ const Value t104355[] = {x_50037, Value((num(y_50038) - num(m3_50039)))}; invoke(t104354, NM(165), SITE(68935), t104355, uint32_t(2)); }); });
(void)({ const Value t104356 = c2_50033; ({ const Value t104357[] = {add(kx2_50040, Value(R3_50042)), Value((ky2_50041 + (R3_50042 * 0.5)))}; invoke(t104356, NM(165), SITE(68936), t104357, uint32_t(2)); }); });
(void)({ const Value t104358 = c2_50033; invoke(t104358, NM(31), SITE(68937), nullptr, uint32_t(0)); });
(void)({ const double t104359 = 0.5; set(c2_50033, NM(45), Value(t104359), SITE(68938)); t104359; });
(void)({ const Value t104360 = c2_50033; invoke(t104360, NM(163), SITE(68939), nullptr, uint32_t(0)); });
(void)({ const Value t104361 = c2_50033; invoke(t104361, NM(38), SITE(68940), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// cooling 15341
Value w7415(const Call& c) { Globals& G = *now_; (void)c;     Value K_50188 = c[0]; Value i_50189 = c[1]; Value T4_50190 = c[2]; 
Value P14_50191 = f126(K_50188, T4_50190, made(SHAPE(183), {Value((less(({ const Value t104728 = T4_50190; ({ const Value t104729[] = {Value(1.0)}; invoke(t104728, NM(126), SITE(69178), t104729, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double n3_50192 = (2.0 + double(i32((num(({ const Value t104730 = T4_50190; ({ const Value t104731[] = {Value(2.0)}; invoke(t104730, NM(126), SITE(69179), t104731, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
(void)({ const Value t104732 = P14_50191; ({ const Value t104733[] = {Value(30.0), Value(0.0), Value(44.0), Value(78.0), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t104732, NM(82), SITE(69180), t104733, uint32_t(5)); }); });
(void)({ const Value t104734 = P14_50191; ({ const Value t104735[] = {Value(62.0), Value(0.0), Value(12.0), Value(78.0), Value(0.14)}; invoke(t104734, NM(251), SITE(69181), t104735, uint32_t(5)); }); });
(void)({ const Value t104736 = P14_50191; ({ const Value t104737[] = {Value(74.0), Value(0.0), Value(60.0), Value(34.0), listed({Value(132.0), Value(142.0), Value(148.0)})}; invoke(t104736, NM(82), SITE(69182), t104737, uint32_t(5)); }); });
(void)({ const Value t104738 = P14_50191; ({ const Value t104739[] = {Value(34.0), Value(8.0), Value(5.0), Value(8.0), Value(8.0), Value(8.0), Value(3.0), Value(2.0), get(i_50189, NM(106), SITE(69183)), made(SHAPE(1237), {Value(0.4)})}; invoke(t104738, NM(254), SITE(69184), t104739, uint32_t(10)); }); });
(void)({ const Value t104740[] = {P14_50191, Value(24.0), Value(176.0), Value(10.0)}; call(G.chimney_573, undefined, t104740, uint32_t(4)); });
{ double e_50193 = 0.0;
for (; (e_50193 < n3_50192); (e_50193 = (e_50193 + 1.0))) {
(void)({ const Value t104742[] = {P14_50191, Value(((-46.0) - (e_50193 * 104.0))), Value(92.0), Value((128.0 + (16.0 * num(({ const Value t104743 = T4_50190; ({ const Value t104744[] = {Value(3.0)}; invoke(t104743, NM(126), SITE(69185), t104744, uint32_t(1)); }); }))))), ({ Value t104745 = get(i_50189, NM(106), SITE(69186)); add(t104745, Value(e_50193)); }), Value(0.5)}; call(G.cooling_572, undefined, t104742, uint32_t(6)); });
} }
(void)({ const Value t104746 = P14_50191; ({ const Value t104747[] = {Value(134.0), Value(6.0), Value(210.0), Value(2.0), Value(5.0), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t104746, NM(247), SITE(69187), t104747, uint32_t(6)); }); });
(void)({ const Value t104748 = P14_50191; ({ const Value t104749[] = {listed({listed({Value(206.0), Value((-2.0))}), listed({Value(232.0), Value(14.0)}), listed({Value(264.0), Value((-2.0))})}), listed({Value(52.0), Value(50.0), Value(50.0)})}; invoke(t104748, NM(245), SITE(69188), t104749, uint32_t(2)); }); });
return undefined;
}
// launch 15457
Value w7420(const Call& c) { Globals& G = *now_; (void)c;     Value K_50251 = c[0]; Value i_50252 = c[1]; Value T4_50253 = c[2]; 
Value A3_50254 = ({ const Value t104917[] = {K_50251, i_50252, T4_50253, Value(6.0), Value(620.0)}; call(G.afloat_576, undefined, t104917, uint32_t(5)); });
if (!truthy(A3_50254)) {
return undefined;
}
Value P14_50255 = ({ Value t104918 = get(A3_50254, NM(830), SITE(69286)); f126(K_50251, t104918, made(SHAPE(183), {get(A3_50254, NM(114), SITE(69287))})); }); bool f3_50256 = less(({ const Value t104919 = T4_50253; ({ const Value t104920[] = {Value(5.0)}; invoke(t104919, NM(126), SITE(69288), t104920, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t104921[] = {K_50251, P14_50255, Value((-14.0)), Value(24.0)}; call(G.wake2_575, undefined, t104921, uint32_t(4)); });
if (f3_50256) {
{
(void)({ const Value t104922 = P14_50255; ({ const Value t104923[] = {listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)}), listed({Value(15.0), Value(3.4)}), listed({Value(14.0), Value(0.0)})}), listed({Value(212.0), Value(208.0), Value(196.0)})}; invoke(t104922, NM(245), SITE(69289), t104923, uint32_t(2)); }); });
(void)({ const Value t104924 = P14_50255; ({ const Value t104925[] = {Value((-13.0)), Value(3.0), Value(22.0), Value(2.6), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t104924, NM(82), SITE(69290), t104925, uint32_t(5)); }); });
(void)({ const Value t104926 = P14_50255; ({ const Value t104927[] = {Value((-14.0)), Value(5.4), Value(25.0), Value(0.8), listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t104926, NM(82), SITE(69291), t104927, uint32_t(5)); }); });
(void)({ const Value t104928 = P14_50255; ({ const Value t104929[] = {Value((-12.0)), Value(3.6), Value(8.0), Value(1.0), Value(2.6), Value(0.0), Value(2.0), Value(1.3), get(i_50252, NM(106), SITE(69292)), made(SHAPE(427), {Value(1.0)})}; invoke(t104928, NM(254), SITE(69293), t104929, uint32_t(10)); }); });
(void)({ const Value t104930 = P14_50255; ({ const Value t104931[] = {Value(9.0), Value(5.0), Value(4.0), Value(2.4), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t104930, NM(82), SITE(69294), t104931, uint32_t(5)); }); });
{ double e_50257 = 0.0;
for (; (e_50257 < 9.0); (e_50257 = (e_50257 + 1.0))) {
if (((less(({ const Value t104933 = T4_50253; ({ const Value t104934[] = {Value(6.0), Value(e_50257)}; invoke(t104933, NM(126), SITE(69295), t104934, uint32_t(2)); }); }), Value(0.7), 0) && less(get(get(K_50251, NM(120), SITE(69296)), NM(103), SITE(69297)), Value(0.1), 0)) && less(get(get(K_50251, NM(171), SITE(69298)), NM(352), SITE(69299)), Value((-4.0)), 1))) {
(void)({ const Value t104935 = P14_50255; ({ const Value t104936[] = {Value(((-11.0) + (e_50257 * 2.2))), Value(6.2), Value(0.6), Value(1.5), ({ Value t104937 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t104937, Jmod(e_50257, 3.0)); }), Value(false)}; invoke(t104935, NM(82), SITE(69300), t104936, uint32_t(6)); }); });
}
} }
}
} else {
{
(void)({ const Value t104938 = P14_50255; ({ const Value t104939[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.6)}), listed({Value(7.0), Value(1.8)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.0), Value(0.0)})}), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t104938, NM(245), SITE(69301), t104939, uint32_t(2)); }); });
(void)({ const Value t104940 = P14_50255; ({ const Value t104941[] = {Value((-7.0)), Value(1.7), Value(12.0), Value(2.1), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t104940, NM(82), SITE(69302), t104941, uint32_t(5)); }); });
(void)({ const Value t104942 = P14_50255; ({ const Value t104943[] = {listed({listed({Value((-7.6)), Value(3.8)}), listed({Value((-7.0)), Value(4.6)}), listed({Value(5.0), Value(4.6)}), listed({Value(5.6), Value(3.8)})}), listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t104942, NM(245), SITE(69303), t104943, uint32_t(2)); }); });
(void)({ const Value t104944 = P14_50255; ({ const Value t104945[] = {Value((-6.4)), Value(2.1), Value(5.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.0), get(i_50252, NM(106), SITE(69304)), made(SHAPE(427), {Value(1.0)})}; invoke(t104944, NM(254), SITE(69305), t104945, uint32_t(10)); }); });
(void)({ const Value t104946 = P14_50255; ({ const Value t104947[] = {listed({listed({listed({Value((-9.2)), Value(1.6)}), listed({Value((-9.2)), Value(4.0)})})}), get(P14_50255, NM(239), SITE(69306)), Value(0.8)}; invoke(t104946, NM(246), SITE(69307), t104947, uint32_t(3)); }); });
}
}
(void)({ const Value t104948[] = {K_50251, P14_50255, Value((-14.0)), Value(14.0), Value(2.0)}; call(G.mirror_405, undefined, t104948, uint32_t(5)); });
return undefined;
}
// tvskyline 15762
Value w7438(const Call& c) { Globals& G = *now_; (void)c;     Value K_50413 = c[0]; Value i_50414 = c[1]; Value T4_50415 = c[2]; 
Value g_50416 = ({ const Value t105445 = K_50413; ({ const Value t105446[] = {Value(0.2), get(T4_50415, NM(235), SITE(69603))}; invoke(t105445, NM(30), SITE(69604), t105446, uint32_t(2)); }); }); Value P14_50417 = f126(K_50413, T4_50415, made(SHAPE(807), {g_50416})); Value glass3_50418 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_50419 = 0.0;
for (; (e_50419 < 26.0); (e_50419 = (e_50419 + 1.0))) {
{
double a2_50420 = ({ double t105450 = ((e_50419 - 13.0) * 34.0); (t105450 + (14.0 * num(({ const Value t105448 = T4_50415; ({ const Value t105449[] = {Value(1.0), Value(e_50419)}; invoke(t105448, NM(126), SITE(69605), t105449, uint32_t(2)); }); })))); }); Value k_50421 = ({ const Value t105451 = T4_50415; ({ const Value t105452[] = {Value(2.0), Value(e_50419)}; invoke(t105451, NM(126), SITE(69606), t105452, uint32_t(2)); }); }); double h4_50422 = (less(k_50421, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t105453 = T4_50415; ({ const Value t105454[] = {Value(3.0), Value(e_50419)}; invoke(t105453, NM(126), SITE(69607), t105454, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t105455 = T4_50415; ({ const Value t105456[] = {Value(3.0), Value(e_50419)}; invoke(t105455, NM(126), SITE(69608), t105456, uint32_t(2)); }); }))))); double w_50423 = (less(k_50421, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t105457 = T4_50415; ({ const Value t105458[] = {Value(4.0), Value(e_50419)}; invoke(t105457, NM(126), SITE(69609), t105458, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t105459 = P14_50417; ({ const Value t105460[] = {Value(a2_50420), Value((-3.0)), Value(w_50423), Value(h4_50422), (less(k_50421, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t105459, NM(82), SITE(69610), t105460, uint32_t(5)); }); });
if (less(k_50421, Value(0.35), 3)) {
(void)({ const Value t105461 = P14_50417; ({ const Value t105462[] = {listed({listed({Value(a2_50420), Value((h4_50422 - 3.0))}), listed({Value((a2_50420 + 3.0)), Value((h4_50422 + 2.0))}), listed({Value(((a2_50420 + w_50423) - 3.0)), Value((h4_50422 + 2.0))}), listed({Value((a2_50420 + w_50423)), Value((h4_50422 - 3.0))})}), ({ const Value t105463 = P14_50417; ({ const Value t105464[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t105463, NM(249), SITE(69611), t105464, uint32_t(1)); }); })}; invoke(t105461, NM(245), SITE(69612), t105462, uint32_t(2)); }); });
}
(void)({ const Value t105465 = P14_50417; ({ const Value t105466[] = {Value((a2_50420 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_50423 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_50422 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t105467 = get(i_50414, NM(106), SITE(69613)); add(t105467, Value(e_50419)); }), made(SHAPE(1237), {Value(0.85)})}; invoke(t105465, NM(254), SITE(69614), t105466, uint32_t(10)); }); });
}
} }
(void)({ const Value t105468 = P14_50417; ({ const Value t105469[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t105468, NM(255), SITE(69615), t105469, uint32_t(6)); }); });
(void)({ const Value t105470 = P14_50417; ({ const Value t105471[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t105470, NM(231), SITE(69616), t105471, uint32_t(4)); }); });
(void)({ const Value t105472 = P14_50417; ({ const Value t105473[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t105472, NM(250), SITE(69617), t105473, uint32_t(2)); }); });
(void)({ const Value t105474 = P14_50417; ({ const Value t105475[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_50414, NM(106), SITE(69618)), made(SHAPE(427), {Value(1.0)})}; invoke(t105474, NM(254), SITE(69619), t105475, uint32_t(10)); }); });
(void)({ const Value t105476 = P14_50417; ({ const Value t105477[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t105476, NM(255), SITE(69620), t105477, uint32_t(6)); }); });
for (Walk t105478(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t105478.next();) { const Value t105479 = listOf(t105478.now()); Value b_50424 = element(t105479, 0.0); Value q2_50425 = element(t105479, 1.0);
(void)({ const Value t105480 = P14_50417; ({ const Value t105481[] = {Value((-56.4)), b_50424, Value(1.8), Value(14.0), q2_50425, Value(false)}; invoke(t105480, NM(82), SITE(69621), t105481, uint32_t(6)); }); });
}
(void)({ const Value t105482 = P14_50417; ({ const Value t105483[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105482, NM(257), SITE(69622), t105483, uint32_t(4)); }); });
(void)({ const Value t105484 = P14_50417; ({ const Value t105485[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105484, NM(257), SITE(69623), t105485, uint32_t(4)); }); });
(void)({ const Value t105486 = P14_50417; ({ const Value t105487[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t105486, NM(82), SITE(69624), t105487, uint32_t(5)); }); });
(void)({ const Value t105488 = P14_50417; ({ const Value t105489[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_50414, NM(106), SITE(69625)), Value(60.0)), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t105488, NM(254), SITE(69626), t105489, uint32_t(10)); }); });
(void)({ const Value t105490 = P14_50417; ({ const Value t105491[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t105492 = K_50413; ({ const Value t105493[] = {({ const Value t105494 = K_50413; ({ const Value t105495[] = {({ const Value t105496 = get(K_50413, NM(171), SITE(69627)); ({ const Value t105497[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t105496, NM(267), SITE(69628), t105497, uint32_t(1)); }); }), G.WARM4_394, Value((0.4 * num(({ const Value t105498 = get(K_50413, NM(171), SITE(69629)); ({ const Value t105499[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t105498, NM(101), SITE(69630), t105499, uint32_t(4)); }); }))))}; invoke(t105494, NM(234), SITE(69631), t105495, uint32_t(3)); }); })}; invoke(t105492, NM(233), SITE(69632), t105493, uint32_t(1)); }); })}; invoke(t105490, NM(245), SITE(69633), t105491, uint32_t(2)); }); });
(void)({ const Value t105500 = P14_50417; ({ const Value t105501[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P14_50417, NM(239), SITE(69634)), Value(0.8)}; invoke(t105500, NM(246), SITE(69635), t105501, uint32_t(3)); }); });
for (Walk t105502(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t105502.next();) { Value a2_50426 = t105502.now();
{
(void)({ const Value t105503 = P14_50417; ({ const Value t105504[] = {listed({listed({Value((num(a2_50426) - 1.0)), Value(0.0)}), listed({Value((num(a2_50426) - 1.0)), Value(74.0)})}), listed({listed({add(a2_50426, Value(1.0)), Value(0.0)}), listed({add(a2_50426, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t105503, NM(256), SITE(69636), t105504, uint32_t(5)); }); });
(void)({ const Value t105505 = P14_50417; ({ const Value t105506[] = {listed({listed({listed({Value((num(a2_50426) - 16.0)), Value(74.0)}), listed({add(a2_50426, Value(50.0)), Value(74.0)})}), listed({listed({a2_50426, Value(80.0)}), listed({add(a2_50426, Value(44.0)), Value(74.0)})}), listed({listed({a2_50426, Value(80.0)}), listed({Value((num(a2_50426) - 14.0)), Value(74.0)})}), listed({listed({a2_50426, Value(74.0)}), listed({a2_50426, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t105505, NM(246), SITE(69637), t105506, uint32_t(3)); }); });
(void)({ const Value t105507 = P14_50417; ({ const Value t105508[] = {a2_50426, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105507, NM(257), SITE(69638), t105508, uint32_t(4)); }); });
}
}
(void)({ const Value t105509 = P14_50417; ({ const Value t105510[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_50418}; invoke(t105509, NM(82), SITE(69639), t105510, uint32_t(5)); }); });
(void)({ const Value t105511 = P14_50417; ({ const Value t105512[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_50414, NM(106), SITE(69640)), Value(90.0)), made(SHAPE(1237), {Value(0.9)})}; invoke(t105511, NM(254), SITE(69641), t105512, uint32_t(10)); }); });
return undefined;
}
// lignite 16512
Value w7499(const Call& c) { Globals& G = *now_; (void)c;     Value X_50885 = c[0]; Value z_50886 = c[1]; Value base10_50887 = c[2]; Value k_50888 = c[3]; Value sd_50889 = c[4]; 
Value P14_50890 = ({ const Value t106894[] = {sd_50889, X_50885}; call(G.pit_588, undefined, t106894, uint32_t(2)); }); Value R3_50891 = ({ const Value t106895[] = {sd_50889, add(Value(1430.0), k_50888), Value((num(X_50885) / ((num(z_50886) * 0.9) + 300.0)))}; call(G.noise_227, undefined, t106895, uint32_t(3)); }); Value q2_50892 = ({ const Value t106896[] = {sd_50889, add(Value(1440.0), k_50888), Value((num(X_50885) / ((num(z_50886) * 0.2) + 60.0)))}; call(G.noise_227, undefined, t106896, uint32_t(3)); }); Value flat10_50893 = ({ Value t106898 = ({ Value t106897 = add(base10_50887, Value((5.0 * num(R3_50891)))); add(t106897, Value((1.6 * num(q2_50892)))); }); add(t106898, Value((less(z_50886, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_50886, Value(62.0), 0)) {
return Value(({ double t106899 = (num(base10_50887) - (2.0 * num(P14_50890))); (t106899 + (0.5 * num(q2_50892))); }));
}
if (less(z_50886, Value(80.0), 0)) {
return Value(({ double t106900 = (num(base10_50887) - (6.0 * num(P14_50890))); (t106900 + (0.5 * num(q2_50892))); }));
}
double d_50894 = (less(z_50886, Value(100.0), 0) ? (-9.0) : (less(z_50886, Value(160.0), 0) ? (-14.0) : (less(z_50886, Value(300.0), 0) ? (-26.0) : (less(z_50886, Value(500.0), 0) ? (-50.0) : (less(z_50886, Value(1000.0), 0) ? (-98.0) : (less(z_50886, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R3_50891))) : (14.0 + (20.0 * num(R3_50891)))))))));
return ({ const Value t106901[] = {flat10_50893, ({ Value t106902 = add(base10_50887, Value(d_50894)); add(t106902, Value((1.4 * num(q2_50892)))); }), P14_50890}; call(G.mix3_223, undefined, t106901, uint32_t(3)); });
}
// autumn 17337
Value w7577(const Call& c) { (void)c;     Value e_51295 = c[0]; 
return Value((less(get(e_51295, NM(333), SITE(70997)), Value(244.0), 1) && less(get(e_51295, NM(333), SITE(70998)), Value(330.0), 0)));
}
// hopharvest 18065
Value w7621(const Call& c) { Globals& G = *now_; (void)c;     Value K_51488 = c[0]; Value q2_51489 = c[1]; Value T4_51490 = c[2]; 
Value doy_51491 = ({ const Value t108169[] = {K_51488}; call(G.doyOf_402, undefined, t108169, uint32_t(1)); }); Value P14_51492 = f126(K_51488, T4_51490, undefined); bool on13_51493 = (less(doy_51491, Value(236.0), 1) && less(doy_51491, Value(264.0), 0));
if ((on13_51493 && less(get(get(K_51488, NM(171), SITE(71275)), NM(352), SITE(71276)), Value((-2.0)), 1))) {
{
(void)({ const Value t108170 = K_51488; ({ const Value t108171[] = {made(SHAPE(1262), {TX(1798), get(q2_51489, NM(77), SITE(71277)), Value(1.0), Value(0.0), Value(4.2), TX(6608), Value(0.0), Value(1.0)}), get(q2_51489, NM(108), SITE(71278)), get(T4_51490, NM(1435), SITE(71279))}; invoke(t108170, NM(1476), SITE(71280), t108171, uint32_t(3)); }); });
(void)({ const Value t108172 = P14_51492; ({ const Value t108173[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t108172, NM(82), SITE(71281), t108173, uint32_t(5)); }); });
for (Walk t108174(listed({Value((-7.6)), Value((-4.0))})); t108174.next();) { Value a2_51494 = t108174.now();
(void)({ const Value t108175 = P14_51492; ({ const Value t108176[] = {a2_51494, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t108175, NM(231), SITE(71282), t108176, uint32_t(4)); }); });
}
(void)({ const Value t108177 = P14_51492; ({ const Value t108178[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t108177, NM(245), SITE(71283), t108178, uint32_t(2)); }); });
(void)({ const Value t108179[] = {K_51488, q2_51489, Value((-9.6)), made(SHAPE(1291), {TX(625), Value(1.0), Value(2.0), TX(6593)})}; call(G.one2_644, undefined, t108179, uint32_t(4)); });
(void)({ const Value t108180[] = {K_51488, q2_51489, Value(3.4), made(SHAPE(4), {TX(959), Value((-1.0))}), Value(1.0)}; call(G.one2_644, undefined, t108180, uint32_t(5)); });
}
} else {
{
(void)({ const Value t108181 = P14_51492; ({ const Value t108182[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t108181, NM(82), SITE(71284), t108182, uint32_t(5)); }); });
{ double e_51495 = 0.0;
for (; (e_51495 < 3.0); (e_51495 = (e_51495 + 1.0))) {
(void)({ const Value t108184 = P14_51492; ({ const Value t108185[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_51495 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_51495 * 0.3)))})})}), get(P14_51492, NM(239), SITE(71285)), Value(0.7)}; invoke(t108184, NM(246), SITE(71286), t108185, uint32_t(3)); }); });
} }
(void)({ const Value t108186 = P14_51492; ({ const Value t108187[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t108186, NM(246), SITE(71287), t108187, uint32_t(3)); }); });
}
}
return undefined;
}
// function 20123
Value w7711(const Call& c) { (void)c;     Value col_51914 = c[0]; Value n3_51915 = c[1]; 
return listed({({ const Value t109229 = ({ const Value t109227 = ({ const Value t109225 = ({ Arr* t109222 = array(1); spread(t109222, ({ const Value t109224 = ({ const Value t109223[] = {Value(12.0)}; call(global(NM(154), SITE(71895)), undefined, t109223, uint32_t(1)); }); invoke(t109224, NM(442), SITE(71896), nullptr, uint32_t(0)); })); Value{t109222}; }); ({ const Value t109226[] = {Value(function(w7712, "", 1, {n3_51915}, 2))}; invoke(t109225, NM(52), SITE(71897), t109226, uint32_t(1)); }); }); ({ const Value t109228[] = {Value(function(w7713, "", 1, {}, 2))}; invoke(t109227, NM(16), SITE(71898), t109228, uint32_t(1)); }); }); ({ const Value t109230[] = {TX(2)}; invoke(t109229, NM(17), SITE(71899), t109230, uint32_t(1)); }); }), col_51914});
}
// see 20949
Value w7753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52047 = c[0]; Value lane3_52048 = c[1]; 
Value T4_52049 = get(self, NM(830), SITE(72197)); Value q2_52050 = ({ Obj* t109605 = object(2); copyInto(t109605, G.DARK4_753); copyInto(t109605, get(get(self, NM(1154), SITE(72198)), NM(203), SITE(72199))); Value{t109605}; }); bool day17_52051 = !truthy(get(T4_52049, NM(2694), SITE(72200))); Value used_52052 = (truthy(lane3_52048) ? Value(1.0) : ({ const Value t109606[] = {Value(std::exp(((30.0 - num(get(T4_52049, NM(1864), SITE(72201)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp4_222, undefined, t109606, uint32_t(3)); })); double p_52053 = (num((less(get(o_52047, NM(114), SITE(72203)), Value(0.0), 1) ? Value(0.95) : get(q2_52050, NM(2697), SITE(72202)))) * num(used_52052));
(void)({ const double t109607 = 0.0; set(o_52047, NM(2696), Value(t109607), SITE(72204)); t109607; });
if (less(({ const Value t109608 = self; invoke(t109608, NM(1269), SITE(72205), nullptr, uint32_t(0)); }), Value(p_52053), 1)) {
return undefined;
}
Value r_52054 = ({ const Value t109609 = self; invoke(t109609, NM(1269), SITE(72206), nullptr, uint32_t(0)); });
bool f3_52055 = less(r_52054, (day17_52051 ? Value(0.4) : get(q2_52050, NM(574), SITE(72207))), 0);
if (truthy(({ const bool t109615 = (less(r_52054, Value((1.0 - num((day17_52051 ? Value(0.8) : get(q2_52050, NM(2684), SITE(72208)))))), 1) && ({ Value t109610 = get(T4_52049, NM(123), SITE(72209)); less(t109610, get(self, NM(499), SITE(72210)), 1); })); !t109615 ? Value(t109615) : ({ const Value t109611 = self; ({ const Value t109612[] = {o_52047, ({ const Value t109613[] = {get(q2_52050, NM(2688), SITE(72211)), ({ const Value t109614 = self; invoke(t109614, NM(1269), SITE(72212), nullptr, uint32_t(0)); })}; call(G.pickWay_754, undefined, t109613, uint32_t(2)); }), (day17_52051 ? TX(6657) : TX(1416))}; invoke(t109611, NM(2684), SITE(72213), t109612, uint32_t(3)); }); }); }))) {
{
(void)({ const double t109616 = 1.0; set(o_52047, NM(2696), Value(t109616), SITE(72214)); t109616; });
(void)({ const Value t109619 = ({ Value t109618 = add(get(T4_52049, NM(123), SITE(72215)), Value(0.6)); add(t109618, Value((1.6 * num(({ const Value t109617 = self; invoke(t109617, NM(1269), SITE(72216), nullptr, uint32_t(0)); }))))); }); set(self, NM(499), t109619, SITE(72217)); t109619; });
}
} else {
(void)(f3_52055 = true);
}
if (f3_52055) {
(void)({ const double t109621 = (0.9 + (0.6 * num(({ const Value t109620 = self; invoke(t109620, NM(1269), SITE(72218), nullptr, uint32_t(0)); })))); set(o_52047, NM(204), Value(t109621), SITE(72219)); t109621; });
}
return undefined;
}
// horn 20998
Value w7760(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t109671 = self; needObject(t109671); Value Q2_52072 = get(t109671, NM(1154), SITE(72285)); Value T4_52073 = get(t109671, NM(830), SITE(72286)); Value A3_52074 = get(Q2_52072, NM(1902), SITE(72287)); Value s2_52075 = get(T4_52073, NM(77), SITE(72288));
(void)({ const double t109672 = Jmin(6.0, num(add(get(self, NM(2012), SITE(72289)), Value(1.0)))); set(self, NM(2012), Value(t109672), SITE(72290)); t109672; });
bool still12_52076 = less(get(self, NM(2012), SITE(72291)), Value(3.4), 1); Value l_52077 = ({ const Value t109675 = ({ const Value t109673 = get(T4_52073, NM(183), SITE(72292)); ({ const Value t109674[] = {Value(function(w7761, "", 1, {s2_52075}, 2))}; invoke(t109673, NM(52), SITE(72293), t109674, uint32_t(1)); }); }); ({ const Value t109676[] = {Value(function(w7762, "", 2, {s2_52075}, 2))}; invoke(t109675, NM(67), SITE(72294), t109676, uint32_t(1)); }); });
Box* n3_52078 = box(Value(0.0));
Value soon2_52079 = Value(function(w7763, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_52078), 0), self}, 2));
if (!still12_52076) {
(void)({ const Value t109677 = self; ({ const Value t109678[] = {Value(false)}; invoke(t109677, NM(517), SITE(72295), t109678, uint32_t(1)); }); });
}
if (still12_52076) {
return Value(0.0);
}
for (Walk t109679(l_52077); t109679.next();) { Value o_52085 = t109679.now();
{
Value c2_52086 = ({ const Value t109680[] = {o_52085}; call(G.classOf_746, undefined, t109680, uint32_t(1)); }); Value r_52087 = ({ const Value t109681 = self; invoke(t109681, NM(1269), SITE(72296), nullptr, uint32_t(0)); }); bool truck3_52088 = (equal(c2_52086, TX(1285)) || equal(c2_52086, TX(1853)));
if (less(n3_52078->v, Value(2.0), 3)) {
break;
}
if (equal(c2_52086, TX(1226))) {
{
(void)({ const double t109682 = 2.4; set(o_52085, NM(551), Value(t109682), SITE(72297)); t109682; });
(n3_52078->v = Value((num(n3_52078->v) + 1.0)));
if (less(r_52087, get(A3_52074, NM(533), SITE(72298)), 0)) {
(void)({ const Value t109683[] = {o_52085, Value(function(w7764, "", 1, {self}, 2))}; call(soon2_52079, undefined, t109683, uint32_t(2)); });
}
continue;
}
}
if (({ Value t109685 = ({ const Value t109684 = self; invoke(t109684, NM(1269), SITE(72299), nullptr, uint32_t(0)); }); less(t109685, get(A3_52074, NM(574), SITE(72300)), 0); })) {
{
(n3_52078->v = Value((num(n3_52078->v) + 1.0)));
(void)({ const Value t109686[] = {o_52085, Value(function(w7765, "", 1, {}, 2))}; call(soon2_52079, undefined, t109686, uint32_t(2)); });
}
}
if (less(r_52087, (truck3_52088 ? ({ const Value t109687 = get(A3_52074, NM(1690), SITE(72301)); !t109687.none() ? t109687 : get(A3_52074, NM(533), SITE(72302)); }) : get(A3_52074, NM(533), SITE(72303))), 0)) {
{
(n3_52078->v = Value((num(n3_52078->v) + 1.0)));
(void)({ const Value t109688[] = {o_52085, Value(function(w7766, "", 1, {Value(truck3_52088), A3_52074, self}, 2))}; call(soon2_52079, undefined, t109688, uint32_t(2)); });
}
}
}
}
return n3_52078->v;
}
// function 21504
Value w7801(const Call& c) { (void)c;   const Value s2_52225 = c.fn->held_()[0];  Value o_52248 = c[0]; 
return Value(({ Value t110171 = get(o_52248, NM(77), SITE(72824)); less(t110171, add(s2_52225, Value(620.0)), 1); }));
}
// every 21652
Value w7826(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_52332 = c[0]; Value t110396 = c[1]; if (t110396.undef()) t110396 = Value(1.0); Value k_52333 = t110396; 
Value share6_52334 = ({ const Value t110397[] = {({ const Value t110398 = get(st4_52332, NM(60), SITE(73033)); !t110398.none() ? t110398 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp4_222, undefined, t110397, uint32_t(3)); }); double m3_52335 = (((60.0 * num(({ Value t110401 = G.EVERY2_776; element(t110401, ({ const Value t110399[] = {Value(Jround(num(({ const Value t110400 = get(st4_52332, NM(422), SITE(73034)); !t110400.none() ? t110400 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp4_222, undefined, t110399, uint32_t(3)); })); }))) * num(k_52333)) / num(share6_52334));
return Value((m3_52335 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t110402 = self; invoke(t110402, NM(1269), SITE(73035), nullptr, uint32_t(0)); }))))))))));
}
// sees 23306
Value w7970(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53183 = c[0]; Value dir_53184 = c[1]; Value far7_53185 = c[2]; 
Value m3_53186 = far7_53185;
{ double x_53187 = 0.0;
for (; ({ double t112586 = x_53187; (t112586 < Jmin(num(m3_53186), 260.0)); }); (void)(x_53187 = (x_53187 + 20.0))) {
{
Value p_53188 = ({ const Value t112587 = get(get(self, NM(830), SITE(75335)), NM(80), SITE(75336)); ({ const Value t112588[] = {add(s2_53183, Value((num(dir_53184) * x_53187)))}; invoke(t112587, NM(53), SITE(75337), t112588, uint32_t(1)); }); });
if (truthy(get(p_53188, NM(453), SITE(75338)))) {
return Value(x_53187);
}
if (less(get(p_53188, NM(481), SITE(75339)), Value((1.0 / 760.0)), 1)) {
(void)(m3_53186 = Value(({ Value t112590 = m3_53186; Jmin(num(t112590), ({ double t112589 = x_53187; (t112589 + (6.3 / std::sqrt(num(get(p_53188, NM(481), SITE(75340)))))); })); })));
} else {
if (truthy(get(p_53188, NM(403), SITE(75341)))) {
(void)(m3_53186 = Value(({ Value t112591 = m3_53186; Jmin(num(t112591), (x_53187 + 150.0)); })));
}
}
}
} }
return m3_53186;
}
// down 24414
Value w8029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53660 = c[0]; Value dt_53661 = c[1]; Value s2_53662 = c[2]; Value v_53663 = c[3]; const Value t114392 = c[4]; needObject(t114392); Value want_53664 = get(t114392, NM(2314), SITE(77508)); Value odd3_53665 = get(t114392, NM(2689), SITE(77509)); Value idler_53666 = get(t114392, NM(2690), SITE(77510)); Value inLane2_53667 = get(t114392, NM(2807), SITE(77511)); Value m3_53668 = get(t114392, NM(235), SITE(77512)); Value me_53669 = get(t114392, NM(846), SITE(77513)); Value q2_53670 = get(t114392, NM(554), SITE(77514)); 
if ((less(get(o_53660, NM(2804), SITE(77515)), Value(0.0), 1) && ({ Value t114394 = get(o_53660, NM(77), SITE(77516)); less(t114394, add(({ Value t114393 = add(s2_53662, me_53669); add(t114393, Value((num(get(o_53660, NM(58), SITE(77517))) / 2.0))); }), Value(5.0)), 0); }))) {
return undefined;
}
if (truthy(({ const Value t114398 = m3_53668; !truthy(t114398) ? t114398 : Value((std::fabs(({ Value t114397 = get(o_53660, NM(53), SITE(77518)); (num(t114397) - num(({ const Value t114395 = self; ({ const Value t114396[] = {o_53660, get(o_53660, NM(519), SITE(77519)), q2_53670}; invoke(t114395, NM(447), SITE(77520), t114396, uint32_t(3)); }); }))); })) > 0.3)); }))) {
return undefined;
}
{
bool ours3_53671 = less(get(o_53660, NM(114), SITE(77521)), Value(0.0), 1); Value B12_53672 = ({ const Value t114399 = self; ({ const Value t114400[] = {o_53660, (truthy(m3_53668) ? ({ const Value t114401 = self; ({ const Value t114402[] = {o_53660, Value((num(get(o_53660, NM(519), SITE(77522))) - 1.0)), q2_53670}; invoke(t114401, NM(447), SITE(77523), t114402, uint32_t(3)); }); }) : Value(0.0)), G.F2_829}; invoke(t114399, NM(91), SITE(77524), t114400, uint32_t(3)); }); });
bool clear2_53673 = (((({ Value t114405 = get(B12_53672, NM(359), SITE(77525)); less(t114405, Value(({ double t114404 = (9.0 + (0.35 * num(get(o_53660, NM(167), SITE(77526))))); (t114404 + (Jmax(0.0, ({ Value t114403 = get(o_53660, NM(167), SITE(77527)); (num(t114403) - num(get(B12_53672, NM(2796), SITE(77528)))); })) * 6.0)); })), 1); }) && ({ Value t114408 = get(B12_53672, NM(533), SITE(77529)); less(t114408, Value(({ double t114407 = (4.0 + (0.16 * num(get(o_53660, NM(167), SITE(77530))))); (t114407 + (Jmax(0.0, ({ Value t114406 = get(B12_53672, NM(2795), SITE(77531)); (num(t114406) - num(get(o_53660, NM(167), SITE(77532)))); })) * 3.0)); })), 1); })) && less(get(o_53660, NM(2303), SITE(77533)), Value(1.2), 1)) && ((!truthy(m3_53668) || less(want_53664, add(get(B12_53672, NM(2796), SITE(77534)), Value(1.5)), 0)) || ({ Value t114412 = get(B12_53672, NM(359), SITE(77535)); less(t114412, Value(({ double t114411 = (34.0 + (({ Value t114409 = get(o_53660, NM(167), SITE(77536)); (num(t114409) * num(get(o_53660, NM(303), SITE(77537)))); }) * 1.35)); (t114411 + (Jmax(0.0, ({ Value t114410 = get(o_53660, NM(167), SITE(77538)); (num(t114410) - num(get(B12_53672, NM(2796), SITE(77539)))); })) * 7.0)); })), 1); })));
if (truthy(({ const Value t114415 = ({ const Value t114414 = ({ const bool t114413 = !clear2_53673; !t114413 ? Value(t114413) : m3_53668; }); !truthy(t114414) ? t114414 : Value(less(get(o_53660, NM(2303), SITE(77540)), Value(0.6), 1)); }); !truthy(t114415) ? t114415 : Value(!truthy(get(o_53660, NM(578), SITE(77541)))); }))) {
{
Value C5_53674 = ({ const Value t114416 = self; ({ const Value t114417[] = {o_53660, ({ const Value t114418 = self; ({ const Value t114419[] = {o_53660, get(o_53660, NM(519), SITE(77542)), q2_53670}; invoke(t114418, NM(447), SITE(77543), t114419, uint32_t(3)); }); }), G.F1_828}; invoke(t114416, NM(91), SITE(77544), t114417, uint32_t(3)); }); }); double behind6_53675 = (truthy(({ const Value t114423 = ({ const bool t114422 = ours3_53671; !t114422 ? Value(t114422) : inLane2_53667; }); !truthy(t114423) ? t114423 : Value(less(s2_53662, get(o_53660, NM(77), SITE(77548)), 0)); })) ? ({ double t114421 = ({ double t114420 = ((num(get(o_53660, NM(77), SITE(77545))) - num(s2_53662)) - num(me_53669)); (t114420 - (num(get(o_53660, NM(58), SITE(77546))) / 2.0)); }); (t114421 / Jmax(0.1, (num(v_53663) - num(get(o_53660, NM(167), SITE(77547)))))); }) : 99.0);
if (((((({ Value t114424 = get(C5_53674, NM(533), SITE(77549)); less(t114424, get(C5_53674, NM(846), SITE(77550)), 0); }) && (({ Value t114426 = get(C5_53674, NM(533), SITE(77551)); (num(t114426) / Jmax(0.1, ({ Value t114425 = get(C5_53674, NM(2795), SITE(77552)); (num(t114425) - num(get(o_53660, NM(167), SITE(77553)))); }))); }) < 6.0)) && ({ Value t114427 = get(C5_53674, NM(2795), SITE(77554)); less(t114427, add(get(o_53660, NM(167), SITE(77555)), Value(1.0)), 1); })) || ((behind6_53675 > 0.0) && less(Value(behind6_53675), (truthy(get(get(self, NM(552), SITE(77558)), NM(101), SITE(77559))) ? ({ const Value t114428 = get(self, NM(552), SITE(77556)); ({ const Value t114429[] = {o_53660}; invoke(t114428, NM(1645), SITE(77557), t114429, uint32_t(1)); }); }) : Value(5.0)), 0))) || less(get(o_53660, NM(2701), SITE(77560)), Value(0.0), 1))) {
(void)(clear2_53673 = (({ Value t114432 = get(B12_53672, NM(359), SITE(77561)); less(t114432, Value(({ double t114431 = (6.0 + (0.22 * num(get(o_53660, NM(167), SITE(77562))))); (t114431 + (Jmax(0.0, ({ Value t114430 = get(o_53660, NM(167), SITE(77563)); (num(t114430) - num(get(B12_53672, NM(2796), SITE(77564)))); })) * 1.8)); })), 1); }) && ({ Value t114435 = get(B12_53672, NM(533), SITE(77565)); less(t114435, Value(({ double t114434 = (3.0 + (0.1 * num(get(o_53660, NM(167), SITE(77566))))); (t114434 + (Jmax(0.0, ({ Value t114433 = get(B12_53672, NM(2795), SITE(77567)); (num(t114433) - num(get(o_53660, NM(167), SITE(77568)))); })) * 2.0)); })), 1); })));
}
}
}
if (truthy(({ const Value t114448 = ({ const Value t114443 = ({ const Value t114441 = ({ const Value t114440 = ({ const Value t114439 = ({ const Value t114438 = ({ const Value t114437 = ({ const bool t114436 = clear2_53673; !t114436 ? Value(t114436) : get(get(self, NM(552), SITE(77569)), NM(101), SITE(77570)); }); !truthy(t114437) ? t114437 : m3_53668; }); !truthy(t114438) ? t114438 : Value(ours3_53671); }); !truthy(t114439) ? t114439 : inLane2_53667; }); !truthy(t114440) ? t114440 : Value(less(s2_53662, get(o_53660, NM(77), SITE(77571)), 0)); }); !truthy(t114441) ? t114441 : Value(less(v_53663, get(o_53660, NM(167), SITE(77572)), 1)); }); !truthy(t114443) ? t114443 : Value((std::fabs(({ Value t114442 = get(get(self, NM(552), SITE(77573)), NM(519), SITE(77574)); (num(t114442) - num(get(o_53660, NM(519), SITE(77575)))); })) < 0.6)); }); !truthy(t114448) ? t114448 : ({ const Value t114444 = get(self, NM(552), SITE(77576)); ({ const Value t114445[] = {o_53660, Value(({ double t114447 = ({ double t114446 = ((num(get(o_53660, NM(77), SITE(77577))) - num(s2_53662)) - num(me_53669)); (t114446 - (num(get(o_53660, NM(58), SITE(77578))) / 2.0)); }); (t114447 / (num(v_53663) - num(get(o_53660, NM(167), SITE(77579))))); }))}; invoke(t114444, NM(1588), SITE(77580), t114445, uint32_t(2)); }); }); }))) {
(void)(clear2_53673 = false);
}
if (({ Value t114449 = get(B12_53672, NM(846), SITE(77581)); less(t114449, Value((3.0 + (Jmax(0.0, (num(v_53663) - num(get(o_53660, NM(167), SITE(77582))))) * 2.0))), 0); })) {
(void)(clear2_53673 = false);
}
if (truthy(({ const Value t114453 = ({ const Value t114452 = odd3_53665; !truthy(t114452) ? t114452 : Value(({ Value t114451 = get(o_53660, NM(77), SITE(77583)); less(t114451, ({ Value t114450 = add(s2_53662, Value(9.0)); add(t114450, Value((num(get(o_53660, NM(58), SITE(77584))) / 2.0))); }), 0); })); }); !truthy(t114453) ? t114453 : Value(((num(s2_53662) - num(get(o_53660, NM(77), SITE(77585)))) < 90.0)); }))) {
(void)(clear2_53673 = false);
}
if (truthy(({ const Value t114457 = ({ const Value t114455 = ({ const Value t114454 = idler_53666; !truthy(t114454) ? t114454 : Value(!truthy(odd3_53665)); }); !truthy(t114455) ? t114455 : Value(ours3_53671); }); !truthy(t114457) ? t114457 : Value(({ double t114456 = std::fabs((num(get(o_53660, NM(77), SITE(77586))) - num(s2_53662))); (t114456 < (14.0 + (num(get(o_53660, NM(58), SITE(77587))) / 2.0))); })); }))) {
(void)(clear2_53673 = false);
}
if (truthy(({ const Value t114458 = get(o_53660, NM(914), SITE(77588)); truthy(t114458) ? t114458 : Value(less(get(o_53660, NM(2702), SITE(77589)), Value(0.0), 1)); }))) {
(void)(clear2_53673 = false);
}
(void)({ const Value t114459 = o_53660; const Value t114461 = get(t114459, NM(2702), SITE(77590)); const double t114462 = (num(t114461) - num(dt_53661)); set(t114459, NM(2702), Value(t114462), SITE(77591)); t114462; });
if (clear2_53673) {
{
({ const Value t114463 = o_53660; const Value t114465 = get(t114463, NM(519), SITE(77592)); const double t114466 = (num(t114465) - 1.0); set(t114463, NM(519), Value(t114466), SITE(77593)); t114466; });
(void)({ const double t114467 = 0.0; set(o_53660, NM(2303), Value(t114467), SITE(77594)); t114467; });
}
}
}
return undefined;
}
// sing 24964
Value w8097(const Call& c) { Globals& G = *now_; (void)c;     Value t_53812 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t114695[] = {Value((num(t_53812) * 1.5))}; call(G.sin2_846, undefined, t114695, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t114696[] = {Value(((num(t_53812) * 1.5) + 0.9))}; call(G.sin2_846, undefined, t114696, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t114697[] = {Value((num(t_53812) * 2.0))}; call(G.sin2_846, undefined, t114697, uint32_t(1)); })))))});
}
// head 24990
Value w8114(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(608), {listed({Value(0.08), Value(0.36)}), G.E_860, Value(0.0)});
}
// toss 25008
Value w8132(const Call& c) { Globals& G = *now_; (void)c;     Value t_53844 = c[0]; 
Value u_53845 = ({ const Value t114740[] = {t_53844, Value(2.4), Value(0.1), Value(0.4)}; call(G.tog_857, undefined, t114740, uint32_t(4)); });
return made(SHAPE(608), {({ const Value t114741[] = {listed({Value((-0.3)), Value((-0.1))}), listed({Value(0.4), Value(0.3)}), u_53845}; call(G.mid2_858, undefined, t114741, uint32_t(3)); }), listed({Value(0.1), Value((-0.4))}), Value(((-0.08) + (0.22 * num(u_53845))))});
}
// function 29261
Value w8263(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_54325 = c[0]; 
return ({ const Value t115582 = element(q2_54325, 2.0); !truthy(t115582) ? t115582 : ({ const Value t115580 = self; ({ const Value t115581[] = {element(q2_54325, 0.0)}; invoke(t115580, NM(1389), SITE(78161), t115581, uint32_t(1)); }); }); });
}
// bay 29309
Value w8273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54369 = c[0]; Value side7_54370 = c[1]; 
for (Walk t115670(({ const Value t115671 = self; ({ const Value t115672[] = {s2_54369, add(s2_54369, Value(0.01)), side7_54370}; invoke(t115671, NM(1430), SITE(78208), t115672, uint32_t(3)); }); })); t115670.next();) { Value q2_54371 = t115670.now();
if (!truthy(get(q2_54371, NM(99), SITE(78209)))) {
return Value(({ Value t115678 = get(G.BAY_972, NM(299), SITE(78210)); (num(t115678) * ({ Value t115677 = ({ const Value t115673[] = {s2_54369, get(q2_54371, NM(95), SITE(78211)), ({ Value t115674 = get(q2_54371, NM(95), SITE(78212)); add(t115674, get(G.BAY_972, NM(336), SITE(78213))); })}; call(G.ease_225, undefined, t115673, uint32_t(3)); }); Jmin(num(t115677), (1.0 - num(({ const Value t115675[] = {s2_54369, Value(({ Value t115676 = get(q2_54371, NM(96), SITE(78214)); (num(t115676) - num(get(G.BAY_972, NM(336), SITE(78215)))); })), get(q2_54371, NM(96), SITE(78216))}; call(G.ease_225, undefined, t115675, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// function 31231
Value w8426(const Call& c) { (void)c;   const Value S37_54895 = c.fn->held_()[0]; const Value s2_54897 = c.fn->held_()[1]; const double gap3_54902 = num(c.fn->held_()[2]); const Value v_54901 = c.fn->held_()[3];  Value c2_54908 = c[0]; Value i_54909 = c[1]; 
return ({ const Value t117520 = c2_54908; ({ const Value t117521[] = {Value(({ Value t117522 = get(S37_54895, NM(7), SITE(79854)); (num(t117522) - ((num(s2_54897) * num(i_54909)) * gap3_54902)); })), get(c2_54908, NM(108), SITE(79855)), made(SHAPE(181), {v_54901})}; invoke(t117520, NM(918), SITE(79856), t117521, uint32_t(3)); }); });
}
// stop 35912
Value w8527(const Call& c) { (void)c;      
return Value(false);
}
// play 37715
Value w8663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55631 = c[0]; Value spot6_55632 = c[1]; 
Value S37_55633 = ({ const Value t121242[] = {self, p_55631, spot6_55632}; construct(G.Scene_1178, t121242, uint32_t(3)); });
(void)({ const Value t121243 = self; ({ const Value t121244[] = {S37_55633, ({ const Value t121245 = p_55631; ({ const Value t121246[] = {S37_55633}; invoke(t121245, NM(890), SITE(82697), t121246, uint32_t(1)); }); })}; invoke(t121243, NM(336), SITE(82698), t121244, uint32_t(2)); }); });
return S37_55633;
}
// cooler 38311
Value w8782(const Call& c) { Globals& G = *now_; (void)c;     Value K_56121 = c[0]; Value a2_56122 = c[1]; Value x_56123 = c[2]; Value y_56124 = c[3]; Value m3_56125 = c[4]; Value t_56126 = c[5]; Value line8_56127 = c[6]; 
Value P14_56128 = ({ const Value t122207[] = {K_56121, a2_56122, x_56123, y_56124, m3_56125, line8_56127}; call(G.pen2_1186, undefined, t122207, uint32_t(6)); });
(void)({ const Value t122208 = P14_56128; ({ const Value t122209[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t122210[] = {({ const Value t122211 = get(a2_56122, NM(149), SITE(83462)); truthy(t122211) ? t122211 : TX(829); })}; call(t_56126, undefined, t122210, uint32_t(1)); })}; invoke(t122208, NM(82), SITE(83463), t122209, uint32_t(5)); }); });
(void)({ const Value t122212 = P14_56128; ({ const Value t122213[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t122214[] = {TX(993)}; call(t_56126, undefined, t122214, uint32_t(1)); })}; invoke(t122212, NM(82), SITE(83464), t122213, uint32_t(5)); }); });
return undefined;
}
// constructor 38599
Value w8825(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_56462 = c[0]; 
(void)({ const Value t122690 = w_56462; set(self, NM(4), t122690, SITE(83711)); t122690; });
(void)({ const Value t122691 = Value(array()); set(self, NM(183), t122691, SITE(83712)); t122691; });
(void)({ const double t122692 = 0.0; set(self, NM(115), Value(t122692), SITE(83713)); t122692; });
(void)({ const Value t122693 = Value(array()); set(self, NM(1271), t122693, SITE(83714)); t122693; });
(void)({ const double t122694 = 2.0; set(self, NM(856), Value(t122694), SITE(83715)); t122694; });
(void)({ const Value t122695 = Value(array()); set(self, NM(1336), t122695, SITE(83716)); t122695; });
return self;
}
// constructor 40065
Value w8883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t123678 = Value(array()); set(self, NM(270), t123678, SITE(84581)); t123678; });
return self;
}
// function 41353
Value w8908(const Call& c) { (void)c;   const Value r_56879 = c.fn->held_()[0];   
return listed({Value((num(call(r_56879, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r_56879, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r_56879, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r_56879, undefined, nullptr, uint32_t(0)))});
}
// draw 41448
Value w8920(const Call& c) { (void)c;     Value x_56953 = c[0]; Value w_56954 = c[1]; Value h4_56955 = c[2]; 
Value g_56956 = ({ const Value t123979 = x_56953; ({ const Value t123980[] = {Value(0.0), Value(0.0), Value(0.0), h4_56955}; invoke(t123979, NM(265), SITE(84727), t123980, uint32_t(4)); }); });
(void)({ const Value t123981 = g_56956; ({ const Value t123982[] = {Value(0.0), TX(6900)}; invoke(t123981, NM(43), SITE(84728), t123982, uint32_t(2)); }); });
(void)({ const Value t123983 = g_56956; ({ const Value t123984[] = {Value(1.0), TX(6901)}; invoke(t123983, NM(43), SITE(84729), t123984, uint32_t(2)); }); });
(void)({ const Value t123985 = g_56956; set(x_56953, NM(25), t123985, SITE(84730)); t123985; });
(void)({ const Value t123986 = x_56953; ({ const Value t123987[] = {Value(0.0), Value(0.0), w_56954, h4_56955}; invoke(t123986, NM(44), SITE(84731), t123987, uint32_t(4)); }); });
(void)({ const double t123988 = 1.6; set(x_56953, NM(162), Value(t123988), SITE(84732)); t123988; });
(void)({ const Value t123989 = TX(6902); set(x_56953, NM(158), t123989, SITE(84733)); t123989; });
(void)({ const Value t123990 = x_56953; invoke(t123990, NM(159), SITE(84734), nullptr, uint32_t(0)); });
{ double i_56957 = (-14.0);
for (; (i_56957 <= 28.0); (i_56957 = (i_56957 + 1.0))) {
{
(void)({ const Value t123992 = x_56953; ({ const Value t123993[] = {Value(({ double t123994 = (num(w_56954) * 0.5); (t123994 + (((i_56957 - 7.0) * num(w_56954)) * 0.03)); })), Value((num(h4_56955) * 0.5))}; invoke(t123992, NM(166), SITE(84735), t123993, uint32_t(2)); }); });
(void)({ const Value t123995 = x_56953; ({ const Value t123996[] = {Value(({ double t123997 = (num(w_56954) * 0.5); (t123997 + (((i_56957 - 7.0) * num(w_56954)) * 0.13)); })), h4_56955}; invoke(t123995, NM(165), SITE(84736), t123996, uint32_t(2)); }); });
}
} }
{ double i_56958 = 0.0;
for (; (i_56958 < 9.0); (i_56958 = (i_56958 + 1.0))) {
{
double y_56959 = (num(h4_56955) * (0.5 + (0.5 * Jpow((i_56958 / 8.0), 1.8))));
(void)({ const Value t123999 = x_56953; ({ const Value t124000[] = {Value(0.0), Value(y_56959)}; invoke(t123999, NM(166), SITE(84737), t124000, uint32_t(2)); }); });
(void)({ const Value t124001 = x_56953; ({ const Value t124002[] = {w_56954, Value(y_56959)}; invoke(t124001, NM(165), SITE(84738), t124002, uint32_t(2)); }); });
}
} }
(void)({ const Value t124003 = x_56953; invoke(t124003, NM(163), SITE(84739), nullptr, uint32_t(0)); });
(void)({ const Value t124004 = TX(6903); set(x_56953, NM(158), t124004, SITE(84740)); t124004; });
(void)({ const double t124005 = 2.4; set(x_56953, NM(162), Value(t124005), SITE(84741)); t124005; });
(void)({ const Value t124006 = x_56953; invoke(t124006, NM(159), SITE(84742), nullptr, uint32_t(0)); });
(void)({ const Value t124007 = x_56953; ({ const Value t124008[] = {Value(0.0), Value((num(h4_56955) * 0.5))}; invoke(t124007, NM(166), SITE(84743), t124008, uint32_t(2)); }); });
(void)({ const Value t124009 = x_56953; ({ const Value t124010[] = {w_56954, Value((num(h4_56955) * 0.5))}; invoke(t124009, NM(165), SITE(84744), t124010, uint32_t(2)); }); });
(void)({ const Value t124011 = x_56953; invoke(t124011, NM(163), SITE(84745), nullptr, uint32_t(0)); });
return undefined;
}
// kitOf3 44525
Value w8950(const Call& c) { (void)c;     Value L3_57075 = c[0]; Value ax2_57076 = c[1]; 
return ({ const Value t124260 = L3_57075; !truthy(t124260) ? t124260 : ({ const Value t124258 = ({ const Value t124256 = Value(array()); ({ const Value t124257[] = {L3_57075}; invoke(t124256, NM(386), SITE(84848), t124257, uint32_t(1)); }); }); ({ const Value t124259[] = {Value(function(w8951, "", 1, {ax2_57076}, 2))}; invoke(t124258, NM(16), SITE(84849), t124259, uint32_t(1)); }); }); });
}
// ease 46172
Value w9056(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease5_1491;
}
// function 46373
Value w9133(const Call& c) { (void)c;   const Value o_57382 = c.fn->held_()[0];   
return Value((num(o_57382) - 0.3));
}
// fall 47187
Value w9231(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58080 = c[0]; Value seed2_58081 = c[1]; Value ph_58082 = c[2]; 
Value r_58083 = ({ const Value t126012[] = {seed2_58081, Value(20.0)}; call(G.dice3_1384, undefined, t126012, uint32_t(2)); }); double d_58084 = ({ call(r_58083, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_58085 = (num(W8_58080) * num(((d_58084 > 0.0) ? ({ const Value t126013[] = {Value(0.5), Value(0.62)}; call(r_58083, undefined, t126013, uint32_t(2)); }) : ({ const Value t126014[] = {Value(0.38), Value(0.5)}; call(r_58083, undefined, t126014, uint32_t(2)); })))); double wide4_58086 = (num(W8_58080) * num(({ const Value t126015[] = {Value(0.16), Value(0.23)}; call(r_58083, undefined, t126015, uint32_t(2)); }))); Value top2_58087 = ({ const Value t126016[] = {Value(0.72), Value(0.84)}; call(r_58083, undefined, t126016, uint32_t(2)); }); Value long5_58088 = ({ const Value t126017[] = {Value(0.46), Value(0.62)}; call(r_58083, undefined, t126017, uint32_t(2)); }); Value slant_58089 = ({ const Value t126018[] = {Value(0.5), Value(0.95)}; call(r_58083, undefined, t126018, uint32_t(2)); }); Value s2_58090 = ({ const Value t126019[] = {Value(0.0), Value(9.0)}; call(r_58083, undefined, t126019, uint32_t(2)); });
return Value(function(w9232, "", 2, {s2_58090, ph_58082, top2_58087, long5_58088, Value(x02_58085), Value(d_58084), slant_58089, Value(wide4_58086)}, 2));
}
// floods 49006
Value w9325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_58666 = c[0]; Value b_58667 = c[1]; 
Value out10_58668 = Value(array()); double G16_58669 = 900.0; Value w_58670 = get(self, NM(119), SITE(86779));
if (less(get(get(self, NM(364), SITE(86780)), NM(252), SITE(86781)), Value(2.0), 0)) {
return out10_58668;
}
{ double i_58671 = (std::floor((num(a2_58666) / G16_58669)) - 1.0);
for (; ({ double t127576 = i_58671; (t127576 <= (std::floor((num(b_58667) / G16_58669)) + 1.0)); }); (i_58671 = (i_58671 + 1.0))) {
{
Box* d_58672 = box(({ const Value t127577 = get(self, NM(2897), SITE(86782)); ({ const Value t127578[] = {Value(i_58671)}; invoke(t127577, NM(176), SITE(86783), t127578, uint32_t(1)); }); }));
if (({ Value t127579 = d_58672->v; equal(t127579, ({ 0.0; undefined; })); })) {
{
(void)(d_58672->v = null);
Value lo_58677 = Value(1000000000.0); Value at14_58678 = Value(0.0);
{ double q2_58681 = 0.0;
for (; (q2_58681 <= G16_58669); (void)(q2_58681 = (q2_58681 + 30.0))) {
{
Value h4_58682 = ({ const Value t127581 = w_58670; ({ const Value t127582[] = {Value(({ double t127583 = (i_58671 * G16_58669); (t127583 + q2_58681); }))}; invoke(t127581, NM(40), SITE(86784), t127582, uint32_t(1)); }); });
if (less(h4_58682, lo_58677, 0)) {
{
(void)(lo_58677 = h4_58682);
(void)(at14_58678 = Value(({ double t127584 = (i_58671 * G16_58669); (t127584 + q2_58681); })));
}
}
}
} }
{ double e_58683 = 15.0;
for (; (e_58683 > 0.4); (void)(e_58683 = (e_58683 / 2.0))) {
for (Walk t127586(listed({Value(({ Value t127587 = at14_58678; (num(t127587) - e_58683); })), ({ Value t127588 = at14_58678; add(t127588, Value(e_58683)); })})); t127586.next();) { Value q2_58684 = t127586.now();
if (({ Value t127591 = ({ const Value t127589 = w_58670; ({ const Value t127590[] = {q2_58684}; invoke(t127589, NM(40), SITE(86785), t127590, uint32_t(1)); }); }); less(t127591, lo_58677, 0); })) {
{
(void)(lo_58677 = ({ const Value t127592 = w_58670; ({ const Value t127593[] = {q2_58684}; invoke(t127592, NM(40), SITE(86786), t127593, uint32_t(1)); }); }));
(void)(at14_58678 = q2_58684);
}
}
}
} }
Value p_58679 = ({ const Value t127594 = w_58670; ({ const Value t127595[] = {at14_58678, Value(12.0)}; invoke(t127594, NM(53), SITE(86787), t127595, uint32_t(2)); }); }); double slope2_58680 = ({ double t127601 = ({ Value t127600 = ({ const Value t127596 = w_58670; ({ const Value t127597[] = {Value((num(at14_58678) - 120.0))}; invoke(t127596, NM(40), SITE(86788), t127597, uint32_t(1)); }); }); Jmin(num(t127600), num(({ const Value t127598 = w_58670; ({ const Value t127599[] = {add(at14_58678, Value(120.0))}; invoke(t127598, NM(40), SITE(86789), t127599, uint32_t(1)); }); }))); }); (t127601 - num(lo_58677)); });
if ((((((((({ Value t127602 = at14_58678; less(t127602, Value(((i_58671 * G16_58669) + 30.0)), 1); }) && ({ Value t127603 = at14_58678; less(t127603, Value((((i_58671 * G16_58669) + G16_58669) - 30.0)), 0); })) && (slope2_58680 > 0.5)) && !truthy(get(p_58679, NM(453), SITE(86790)))) && !truthy(get(p_58679, NM(485), SITE(86791)))) && !truthy(get(p_58679, NM(99), SITE(86792)))) && !truthy(lengthOf(({ const Value t127604 = w_58670; ({ const Value t127605[] = {Value((num(at14_58678) - 160.0)), add(at14_58678, Value(160.0)), TX(40)}; invoke(t127604, NM(74), SITE(86793), t127605, uint32_t(3)); }); }), SITE(86794)))) && less(get(p_58679, NM(40), SITE(86795)), Value(1500.0), 0))) {
(void)(d_58672->v = made(SHAPE(1550), {at14_58678, lo_58677}));
}
if (less(get(get(self, NM(2897), SITE(86796)), NM(177), SITE(86797)), Value(60.0), 1)) {
(void)({ const Value t127606 = get(self, NM(2897), SITE(86798)); invoke(t127606, NM(178), SITE(86799), nullptr, uint32_t(0)); });
}
(void)({ const Value t127607 = get(self, NM(2897), SITE(86800)); ({ const Value t127608[] = {Value(i_58671), d_58672->v}; invoke(t127607, NM(179), SITE(86801), t127608, uint32_t(2)); }); });
}
}
if (!truthy(d_58672->v)) {
continue;
}
Value top2_58673 = ({ Value t127609 = get(d_58672->v, NM(1054), SITE(86802)); add(t127609, Value((num(get(get(self, NM(364), SITE(86803)), NM(252), SITE(86804))) / 100.0))); }); double l_58675 = f9326((-1.0), w_58670, d_58672, top2_58673); double r_58676 = f9326(1.0, w_58670, d_58672, top2_58673);
if (((less(add(get(d_58672->v, NM(77), SITE(86805)), Value(r_58676)), a2_58666, 1) && less(Value((num(get(d_58672->v, NM(77), SITE(86806))) - l_58675)), b_58667, 0)) && ((l_58675 + r_58676) > 6.0))) {
(void)({ const Value t127610 = out10_58668; ({ const Value t127611[] = {made(SHAPE(1551), {get(d_58672->v, NM(77), SITE(86807)), Value((num(get(d_58672->v, NM(77), SITE(86808))) - l_58675)), add(get(d_58672->v, NM(77), SITE(86809)), Value(r_58676)), top2_58673})}; invoke(t127610, NM(2), SITE(86810), t127611, uint32_t(1)); }); });
}
}
} }
return out10_58668;
}
// ground 49242
Value w9352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58764 = c[0]; Value X_58765 = c[1]; Value z_58766 = c[2]; 
return (less(z_58766, Value(52.0), 0) ? ({ const Value t127822 = get(self, NM(4), SITE(87023)); ({ const Value t127823[] = {X_58765}; invoke(t127822, NM(40), SITE(87024), t127823, uint32_t(1)); }); }) : ({ const Value t127824 = get(K_58764, NM(78), SITE(87025)); ({ const Value t127825[] = {X_58765, z_58766}; invoke(t127824, NM(53), SITE(87026), t127825, uint32_t(2)); }); }));
}
// hex2 51890
Value w9597(const Call& c) { (void)c;     Value r_60402 = c[0]; Value t131723 = c[1]; if (t131723.undef()) t131723 = Value(6.0); Value n3_60403 = t131723; 
return ({ const Value t131724 = global(NM(154), SITE(89928)); ({ const Value t131725[] = {made(SHAPE(11), {n3_60403}), Value(function(w9598, "", 2, {n3_60403, r_60402}, 2))}; invoke(t131724, NM(100), SITE(89929), t131725, uint32_t(2)); }); });
}
// function 52085
Value w9617(const Call& c) { (void)c;   const Value o_60461 = c.fn->held_()[0];  Value p3_60463 = c[0]; 
return f1777(p3_60463, o_60461);
}
// function 52219
Value w9641(const Call& c) { Globals& G = *now_; (void)c;     Value p3_60544 = c[0]; 
for (Walk t132007(listed({Value((-0.8)), Value(0.8)})); t132007.next();) { Value a2_60545 = t132007.now();
(void)({ const Value t132008 = p3_60544; ({ const Value t132009[] = {listed({listed({a2_60545, Value(0.0)}), listed({a2_60545, Value(0.9)})}), TX(1636), Value(0.04)}; invoke(t132008, NM(183), SITE(90095), t132009, uint32_t(3)); }); });
}
(void)({ const Value t132010 = p3_60544; ({ const Value t132011[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(1710), G.INK4_1561, Value(0.02)}; invoke(t132010, NM(126), SITE(90096), t132011, uint32_t(7)); }); });
(void)({ const Value t132012 = p3_60544; ({ const Value t132013[] = {TX(7220), Value(0.0), Value(0.7), Value(0.36), TX(7221)}; invoke(t132012, NM(122), SITE(90097), t132013, uint32_t(5)); }); });
return undefined;
}
// tintOf 53524
Value w9696(const Call& c) { (void)c;     Value a2_60835 = c[0]; Value b_60836 = c[1]; Value k_60837 = c[2]; 
double l_60838 = Jpow(({ double t132507 = (0.75 + (0.3963377774 * num(a2_60835))); (t132507 + (0.2158037573 * num(b_60836))); }), 3.0); double m3_60839 = Jpow(({ double t132508 = (0.75 - (0.1055613458 * num(a2_60835))); (t132508 - (0.0638541728 * num(b_60836))); }), 3.0); double s2_60840 = Jpow(({ double t132509 = (0.75 - (0.0894841775 * num(a2_60835))); (t132509 - (1.291485548 * num(b_60836))); }), 3.0); double r_60841 = Jmax(0.02, (((4.0767416621 * l_60838) - (3.3077115913 * m3_60839)) + (0.2309699292 * s2_60840))); double g_60842 = Jmax(0.02, ((((-1.2684380046) * l_60838) + (2.6097574011 * m3_60839)) - (0.3413193965 * s2_60840))); double c2_60843 = Jmax(0.02, ((((-0.0041960863) * l_60838) - (0.7034186147 * m3_60839)) + (1.707614701 * s2_60840))); double y_60844 = (((0.2126 * r_60841) + (0.7152 * g_60842)) + (0.0722 * c2_60843));
return listed({Value(Jpow((r_60841 / y_60844), num(k_60837))), Value(Jpow((g_60842 / y_60844), num(k_60837))), Value(Jpow((c2_60843 / y_60844), num(k_60837)))});
}
// function 53610
Value w9706(const Call& c) { (void)c;     Value v_60891 = c[0]; 
return Value(std::exp((-Jpow((num(v_60891) / 62.0), 1.9))));
}
// function 59557
Value w9830(const Call& c) { (void)c;     Value e_61600 = c[0]; 
return listed({listed({Value((64.0 + (num(e_61600) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_61600) * 5.0))), Value((-1.0))})});
}
// boccia 61234
Value w10018(const Call& c) { Globals& G = *now_; (void)c;     Value K_62541 = c[0]; Value q2_62542 = c[1]; Value T4_62543 = c[2]; 
Value P14_62544 = f126(K_62541, T4_62543, undefined);
(void)({ const Value t136424 = P14_62544; ({ const Value t136425[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t136424, NM(82), SITE(92877), t136425, uint32_t(5)); }); });
(void)({ const Value t136426 = P14_62544; ({ const Value t136427[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t136426, NM(246), SITE(92878), t136427, uint32_t(3)); }); });
for (Walk t136428(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t136428.next();) { const Value t136429 = listOf(t136428.now()); Value a2_62546 = element(t136429, 0.0); Value c2_62547 = element(t136429, 1.0);
(void)({ const Value t136430 = P14_62544; ({ const Value t136431[] = {a2_62546, Value(0.22), Value(0.11), c2_62547}; invoke(t136430, NM(231), SITE(92879), t136431, uint32_t(4)); }); });
}
(void)({ const Value t136432 = P14_62544; ({ const Value t136433[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE2_393}; invoke(t136432, NM(231), SITE(92880), t136433, uint32_t(4)); }); });
if (!truthy(({ const Value t136434[] = {K_62541}; call(G.out4_1856, undefined, t136434, uint32_t(1)); }))) {
return undefined;
}
double u_62545 = Jmod(num(get(K_62541, NM(123), SITE(92881))), 7.0);
(void)({ const Value t136435[] = {K_62541, q2_62542, Value((-7.4)), made(SHAPE(1291), {((u_62545 < 1.2) ? TX(959) : TX(61)), Value(1.0), Value(2.0), TX(7359)})}; call(G.one3_1859, undefined, t136435, uint32_t(4)); });
if (((u_62545 > 0.9) && (u_62545 < 3.0))) {
(void)({ const Value t136436 = P14_62544; ({ const Value t136437[] = {Value(((-6.6) + (9.6 * num(({ const Value t136438[] = {Value(u_62545), Value(0.9), Value(3.0)}; call(G.ease_225, undefined, t136438, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t136436, NM(231), SITE(92882), t136437, uint32_t(4)); }); });
}
{ double e_62548 = 0.0;
for (; (e_62548 < 3.0); (e_62548 = (e_62548 + 1.0))) {
(void)({ const Value t136440[] = {K_62541, q2_62542, Value((6.4 + (e_62548 * 1.1))), made(SHAPE(1598), {Value((-1.0)), Value((truthy(double(i32(e_62548) & i32(1.0))) ? 2.0 : 0.0)), TX(7360), ((e_62548 == 2.0) ? TX(934) : ({ 0.0; undefined; }))}), Value((e_62548 + 1.0))}; call(G.one3_1859, undefined, t136440, uint32_t(5)); });
} }
return undefined;
}
// lungolago 61270
Value w10022(const Call& c) { Globals& G = *now_; (void)c;     Value K_62566 = c[0]; Value q2_62567 = c[1]; Value T4_62568 = c[2]; 
Value P14_62569 = ({ const Value t136471[] = {K_62566, T4_62568}; call(G.Pk_1864, undefined, t136471, uint32_t(2)); });
(void)({ const Value t136472 = P14_62569; ({ const Value t136473[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t136472, NM(82), SITE(92905), t136473, uint32_t(5)); }); });
for (Walk t136474(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t136474.next();) { const Value t136475 = listOf(t136474.now()); Value a2_62570 = element(t136475, 0.0); Value h4_62571 = element(t136475, 1.0);
(void)({ const Value t136476[] = {P14_62569, a2_62570, Value(0.4), h4_62571, Value(double(i32(num(add(get(q2_62567, NM(110), SITE(92906)), a2_62570))) & i32(15.0)))}; call(G.palm_1773, undefined, t136476, uint32_t(5)); });
}
for (Walk t136477(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t136477.next();) { Value a2_62572 = t136477.now();
{
(void)({ const Value t136478 = P14_62569; ({ const Value t136479[] = {Value((num(a2_62572) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t136478, NM(82), SITE(92907), t136479, uint32_t(5)); }); });
(void)({ const Value t136480 = P14_62569; ({ const Value t136481[] = {a2_62572, Value(0.95), Value(1.35), TX(88), Value(double(i32(num(add(a2_62572, Value(9.0)))) | i32(0.0)))}; invoke(t136480, NM(261), SITE(92908), t136481, uint32_t(5)); }); });
if (less(get(K_62566, NM(276), SITE(92909)), Value(0.5), 0)) {
{ double e_62573 = 0.0;
for (; (e_62573 < 7.0); (e_62573 = (e_62573 + 1.0))) {
{
Value v_62574 = ({ const Value t136483[] = {Value(e_62573), add(a2_62572, Value(9.0)), Value(1.0)}; call(G.hash_226, undefined, t136483, uint32_t(3)); });
(void)({ const Value t136484 = P14_62569; ({ const Value t136485[] = {Value(({ double t136488 = (num(a2_62572) - (0.5 * (1.1 - num(v_62574)))); (t136488 + ({ Value t136487 = ({ const Value t136486[] = {Value(e_62573), add(a2_62572, Value(9.0))}; call(G.hash_226, undefined, t136486, uint32_t(2)); }); (num(t136487) * (1.1 - num(v_62574))); })); })), Value((1.25 + (0.8 * num(v_62574)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t136484, NM(231), SITE(92910), t136485, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t136489[] = {K_62566}; call(G.out4_1856, undefined, t136489, uint32_t(1)); }))) {
{
(void)({ const Value t136490[] = {K_62566, q2_62567, Value((-8.4)), made(SHAPE(1600), {TX(866), Value(1.0), TX(623)})}; call(G.one3_1859, undefined, t136490, uint32_t(4)); });
(void)({ const Value t136491[] = {K_62566, q2_62567, Value((-7.7)), made(SHAPE(4), {TX(866), Value((-1.0))}), Value(1.0)}; call(G.one3_1859, undefined, t136491, uint32_t(5)); });
(void)({ const Value t136492 = K_62566; ({ const Value t136493[] = {({ Obj* t136494 = object(2); copyInto(t136494, q2_62567); t136494->put(NM(77), add(get(q2_62567, NM(77), SITE(92911)), Value(3.0))); Value{t136494}; }), Value(10.0), Value(0.9), ({ const Value t136495 = K_62566; ({ const Value t136496[] = {add(get(q2_62567, NM(110), SITE(92912)), Value(5.0))}; invoke(t136495, NM(353), SITE(92913), t136496, uint32_t(1)); }); }), (less(({ const Value t136497 = T4_62568; ({ const Value t136498[] = {Value(3.0)}; invoke(t136497, NM(126), SITE(92914), t136498, uint32_t(1)); }); }), Value(0.4), 0) ? TX(513) : Value(0.0)), (less(({ const Value t136501 = T4_62568; ({ const Value t136502[] = {Value(4.0)}; invoke(t136501, NM(126), SITE(92917), t136502, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t136499 = K_62566; ({ const Value t136500[] = {add(get(q2_62567, NM(110), SITE(92915)), Value(6.0))}; invoke(t136499, NM(353), SITE(92916), t136500, uint32_t(1)); }); }) : Value(0.0))}; invoke(t136492, NM(1478), SITE(92918), t136493, uint32_t(6)); }); });
}
}
return undefined;
}
// function 61811
Value w10071(const Call& c) { Globals& G = *now_; (void)c;     Value e_62801 = c[0]; 
return ({ const Value t137001 = ({ const Value t137000[] = {e_62801}; call(G.day3_1869, undefined, t137000, uint32_t(1)); }); !truthy(t137001) ? t137001 : Value(less(get(get(e_62801, NM(120), SITE(93219)), NM(40), SITE(93220)), Value(1300.0), 1)); });
}
// room 61938
Value w10081(const Call& c) { (void)c;      
return made(SHAPE(1614), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(90)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// broad 65680
Value w10373(const Call& c) { (void)c;     Value h4_64187 = c[0]; Value t140380 = c[1]; if (t140380.undef()) t140380 = Value(0.2); Value beam2_64188 = t140380; 
return Value(((less(h4_64187, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_64188), std::fabs(num(h4_64187)))));
}
// golfcourse 66224
Value w10437(const Call& c) { Globals& G = *now_; (void)c;     Value K_64596 = c[0]; Value i_64597 = c[1]; Value T4_64598 = c[2]; 
Value P14_64599 = ({ const Value t141378[] = {K_64596, T4_64598}; call(G.kit3_2042, undefined, t141378, uint32_t(2)); }); Value q2_64600 = ({ const Value t141379 = K_64596; ({ const Value t141380[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t141379, NM(281), SITE(95854), t141380, uint32_t(2)); }); });
(void)({ const Value t141381 = P14_64599; ({ const Value t141382[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_64600}; invoke(t141381, NM(245), SITE(95855), t141382, uint32_t(2)); }); });
(void)({ const Value t141383 = P14_64599; ({ const Value t141384[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t141383, NM(245), SITE(95856), t141384, uint32_t(3)); }); });
(void)({ const Value t141385 = P14_64599; ({ const Value t141386[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t141387 = K_64596; ({ const Value t141388[] = {({ const Value t141389 = K_64596; ({ const Value t141390[] = {get(get(K_64596, NM(171), SITE(95857)), NM(274), SITE(95858)), get(get(K_64596, NM(171), SITE(95859)), NM(78), SITE(95860)), Value(0.45)}; invoke(t141389, NM(234), SITE(95861), t141390, uint32_t(3)); }); })}; invoke(t141387, NM(233), SITE(95862), t141388, uint32_t(1)); }); }), Value(false)}; invoke(t141385, NM(245), SITE(95863), t141386, uint32_t(3)); }); });
(void)({ const Value t141391 = P14_64599; ({ const Value t141392[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t141391, NM(246), SITE(95864), t141392, uint32_t(3)); }); });
(void)({ const Value t141393 = P14_64599; ({ const Value t141394[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t141393, NM(245), SITE(95865), t141394, uint32_t(2)); }); });
for (Walk t141395(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t141395.next();) { Value a2_64601 = t141395.now();
(void)({ const Value t141396[] = {P14_64599, a2_64601, Value(0.0), Value((9.0 + double(i32(num(a2_64601)) & i32(3.0)))), Value(double(i32(num(a2_64601)) & i32(15.0)))}; call(G.palm_1773, undefined, t141396, uint32_t(5)); });
}
(void)({ const Value t141397 = P14_64599; ({ const Value t141398[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(82), Value(2.0)}; invoke(t141397, NM(261), SITE(95866), t141398, uint32_t(5)); }); });
(void)({ const Value t141399 = P14_64599; ({ const Value t141400[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t141399, NM(151), SITE(95867), t141400, uint32_t(8)); }); });
(void)({ const Value t141401 = P14_64599; ({ const Value t141402[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_64597, NM(106), SITE(95868)), made(SHAPE(427), {Value(1.0)})}; invoke(t141401, NM(254), SITE(95869), t141402, uint32_t(10)); }); });
(void)({ const Value t141403[] = {K_64596, i_64597, Value((num(get(i_64597, NM(108), SITE(95870))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(4), {TX(625), Value(1.0)})}), listed({Value(0.4), made(SHAPE(183), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1644), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_2048, undefined, t141403, uint32_t(4)); });
if (truthy(({ const Value t141404[] = {K_64596}; call(G.day6_2043, undefined, t141404, uint32_t(1)); }))) {
for (Walk t141405(listed({Value((-7.0)), Value(9.0)})); t141405.next();) { Value a2_64602 = t141405.now();
{
(void)({ const Value t141406 = P14_64599; ({ const Value t141407[] = {Value((num(a2_64602) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t141406, NM(82), SITE(95871), t141407, uint32_t(5)); }); });
(void)({ const Value t141408 = P14_64599; ({ const Value t141409[] = {listed({listed({listed({Value((num(a2_64602) - 0.8)), Value(1.2)}), listed({Value((num(a2_64602) - 0.7)), Value(2.1)})}), listed({listed({add(a2_64602, Value(0.8)), Value(1.2)}), listed({add(a2_64602, Value(0.7)), Value(2.1)})})}), get(P14_64599, NM(239), SITE(95872)), Value(1.0)}; invoke(t141408, NM(246), SITE(95873), t141409, uint32_t(3)); }); });
(void)({ const Value t141410 = P14_64599; ({ const Value t141411[] = {Value((num(a2_64602) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t141410, NM(82), SITE(95874), t141411, uint32_t(5)); }); });
for (Walk t141412(listed({Value((-0.7)), Value(0.7)})); t141412.next();) { Value b_64603 = t141412.now();
(void)({ const Value t141413 = P14_64599; ({ const Value t141414[] = {add(a2_64602, b_64603), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t141413, NM(231), SITE(95875), t141414, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// skihill 66589
Value w10468(const Call& c) { Globals& G = *now_; (void)c;     Value K_64775 = c[0]; Value i_64776 = c[1]; Value T4_64777 = c[2]; 
Value P14_64778 = ({ const Value t142005[] = {K_64775, T4_64777, made(SHAPE(1274), {({ const Value t142006 = K_64775; ({ const Value t142007[] = {Value(0.55), get(T4_64777, NM(235), SITE(96271))}; invoke(t142006, NM(30), SITE(96272), t142007, uint32_t(2)); }); }), Value((less(({ const Value t142008 = T4_64777; ({ const Value t142009[] = {Value(1.0)}; invoke(t142008, NM(126), SITE(96273), t142009, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142005, uint32_t(3)); }); Value run__64779 = (less(get(K_64775, NM(332), SITE(96280)), Value(0.3), 1) ? ({ const Value t142010 = K_64775; ({ const Value t142011[] = {({ const Value t142012 = K_64775; ({ const Value t142013[] = {get(get(K_64775, NM(171), SITE(96274)), NM(78), SITE(96275)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_64775, NM(171), SITE(96276)), NM(263), SITE(96277))))))}; invoke(t142012, NM(234), SITE(96278), t142013, uint32_t(3)); }); })}; invoke(t142010, NM(233), SITE(96279), t142011, uint32_t(1)); }); }) : listed({Value(150.0), Value(158.0), Value(100.0)})); Value l_64780 = listed({listed({Value((-330.0)), Value((-120.0))})});
{ double e_64781 = 0.0;
for (; (e_64781 <= 26.0); (e_64781 = (e_64781 + 1.0))) {
{
double a2_64782 = ((-300.0) + (e_64781 * 24.0));
(void)({ const Value t142015 = l_64780; ({ const Value t142016[] = {listed({Value(a2_64782), Value((((((116.0 * std::exp((-Jpow(((a2_64782 - 14.0) / 118.0), 2.0)))) + (34.0 * std::exp((-Jpow(((a2_64782 + 170.0) / 80.0), 2.0))))) + (40.0 * std::exp((-Jpow(((a2_64782 - 215.0) / 84.0), 2.0))))) - 9.0) + (5.0 * num(({ const Value t142017[] = {get(i_64776, NM(106), SITE(96281)), Value(e_64781)}; call(G.hash_226, undefined, t142017, uint32_t(2)); })))))})}; invoke(t142015, NM(2), SITE(96282), t142016, uint32_t(1)); }); });
}
} }
(void)({ const Value t142018 = l_64780; ({ const Value t142019[] = {listed({Value(360.0), Value((-120.0))})}; invoke(t142018, NM(2), SITE(96283), t142019, uint32_t(1)); }); });
(void)({ const Value t142020 = P14_64778; ({ const Value t142021[] = {l_64780, ({ const Value t142022 = K_64775; ({ const Value t142023[] = {listed({Value(76.0), Value(98.0), Value(72.0)}), Value(0.6)}; invoke(t142022, NM(281), SITE(96284), t142023, uint32_t(2)); }); })}; invoke(t142020, NM(245), SITE(96285), t142021, uint32_t(2)); }); });
(void)({ const Value t142024 = P14_64778; ({ const Value t142025[] = {listed({listed({Value((-36.0)), Value((-8.0))}), listed({Value((-12.0)), Value(40.0)}), listed({Value(2.0), Value(92.0)}), listed({Value(12.0), Value(96.0)}), listed({Value(10.0), Value(50.0)}), listed({Value(4.0), Value(10.0)}), listed({Value(6.0), Value((-8.0))})}), run__64779, Value(false)}; invoke(t142024, NM(245), SITE(96286), t142025, uint32_t(3)); }); });
(void)({ const Value t142026 = P14_64778; ({ const Value t142027[] = {listed({listed({Value(34.0), Value((-8.0))}), listed({Value(38.0), Value(30.0)}), listed({Value(22.0), Value(74.0)}), listed({Value(20.0), Value(98.0)}), listed({Value(30.0), Value(98.0)}), listed({Value(44.0), Value(60.0)}), listed({Value(66.0), Value(20.0)}), listed({Value(72.0), Value((-8.0))})}), run__64779, Value(false)}; invoke(t142026, NM(245), SITE(96287), t142027, uint32_t(3)); }); });
{ double e_64783 = 0.0;
for (; (e_64783 < 20.0); (e_64783 = (e_64783 + 1.0))) {
{
double a2_64784 = ((-88.0) + (e_64783 * 10.4));
(void)({ const Value t142029 = P14_64778; ({ const Value t142030[] = {Value(a2_64784), Value((4.0 + (14.0 * num(({ const Value t142031[] = {get(i_64776, NM(106), SITE(96288)), Value(e_64783), Value(2.0)}; call(G.hash_226, undefined, t142031, uint32_t(3)); }))))), Value(13.0), TX(105), Value(e_64783)}; invoke(t142029, NM(261), SITE(96289), t142030, uint32_t(5)); }); });
}
} }
(void)({ const Value t142032 = P14_64778; ({ const Value t142033[] = {listed({listed({listed({Value(14.0), Value((-2.0))}), listed({Value(22.0), Value(104.0)})}), listed({listed({Value(16.4), Value((-2.0))}), listed({Value(24.4), Value(104.0)})})}), get(P14_64778, NM(239), SITE(96290)), Value(0.7)}; invoke(t142032, NM(246), SITE(96291), t142033, uint32_t(3)); }); });
{ double e_64785 = 0.0;
for (; (e_64785 < 5.0); (e_64785 = (e_64785 + 1.0))) {
(void)({ const Value t142035 = P14_64778; ({ const Value t142036[] = {listed({listed({listed({Value((14.6 + (e_64785 * 1.7))), Value((2.0 + (e_64785 * 22.0)))}), listed({Value((14.6 + (e_64785 * 1.7))), Value((9.0 + (e_64785 * 22.0)))})})}), get(P14_64778, NM(239), SITE(96292)), Value(1.1)}; invoke(t142035, NM(246), SITE(96293), t142036, uint32_t(3)); }); });
} }
{ double e_64786 = 0.0;
for (; (e_64786 < 9.0); (e_64786 = (e_64786 + 1.0))) {
{
double u_64787 = Jmod(({ double t142038 = (num(get(K_64775, NM(123), SITE(96294))) * 0.014); (t142038 + (e_64786 / 9.0)); }), 1.0);
(void)({ const Value t142039 = P14_64778; ({ const Value t142040[] = {Value((14.0 + (8.0 * u_64787))), Value(((-1.0) + (104.0 * u_64787))), Value(1.6), Value(1.4), listed({Value(196.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t142039, NM(82), SITE(96295), t142040, uint32_t(6)); }); });
}
} }
(void)({ const Value t142041 = P14_64778; ({ const Value t142042[] = {Value(4.0), Value((-8.0)), Value(26.0), Value(7.0), Value(5.0), listed({Value(134.0), Value(96.0), Value(68.0)}), listed({Value(104.0), Value(98.0), Value(92.0)}), Value(2.0)}; invoke(t142041, NM(151), SITE(96296), t142042, uint32_t(8)); }); });
(void)({ const Value t142043 = P14_64778; ({ const Value t142044[] = {Value(6.0), Value((-6.0)), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.2), Value(2.4), get(i_64776, NM(106), SITE(96297))}; invoke(t142043, NM(254), SITE(96298), t142044, uint32_t(9)); }); });
if (less(get(K_64775, NM(332), SITE(96299)), Value(0.4), 1)) {
{ double e_64788 = 0.0;
for (; (e_64788 < 5.0); (e_64788 = (e_64788 + 1.0))) {
(void)({ const Value t142046 = P14_64778; ({ const Value t142047[] = {Value((18.0 - (e_64788 * 8.0))), Value((90.0 - (e_64788 * 22.0))), Value(1.8), listed({Value(226.0), Value(236.0), Value(246.0)}), Value(0.9), Value(0.3)}; invoke(t142046, NM(257), SITE(96300), t142047, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 67077
Value w10515(const Call& c) { (void)c;   const double a2_65093 = num(c.fn->held_()[0]); const Value h4_65095 = c.fn->held_()[1]; const double w_65094 = num(c.fn->held_()[2]);  Value __65096 = c[0]; Value k_65097 = c[1]; 
return listed({listed({Value(a2_65093), Value(((num(k_65097) * num(h4_65095)) / 6.0))}), listed({Value((a2_65093 + w_65094)), Value(((num(k_65097) * num(h4_65095)) / 6.0))})});
}
// out5 67200
Value w10528(const Call& c) { (void)c;     Value K_65158 = c[0]; 
return Value((less(get(get(K_65158, NM(171), SITE(96897)), NM(352), SITE(96898)), Value((-4.0)), 1) && less(get(get(K_65158, NM(120), SITE(96899)), NM(103), SITE(96900)), Value(0.3), 0)));
}
// slottour 67448
Value w10565(const Call& c) { Globals& G = *now_; (void)c;     Value K_65358 = c[0]; Value q2_65359 = c[1]; Value T4_65360 = c[2]; 
(void)({ const Value t143499[] = {K_65358, q2_65359, Value(0.0), TX(1284), Value(5.6), TX(7509)}; call(G.lying2_2073, undefined, t143499, uint32_t(6)); });
if (!truthy(({ const Value t143500[] = {K_65358}; call(G.out5_2065, undefined, t143500, uint32_t(1)); }))) {
return undefined;
}
{ double e_65361 = 0.0;
for (; (e_65361 < 6.0); (e_65361 = (e_65361 + 1.0))) {
(void)({ const Value t143502[] = {K_65358, q2_65359, Value((4.0 + (e_65361 * 0.95))), made(SHAPE(1661), {Value((truthy(e_65361) ? (-1.0) : 1.0)), Value((truthy(double(i32(e_65361) & i32(1.0))) ? 2.0 : 1.0)), ((e_65361 == 2.0) ? TX(624) : ((e_65361 == 4.0) ? TX(72) : ({ 0.0; undefined; }))), Value(((e_65361 == 5.0) ? 0.7 : 1.0))}), Value(e_65361)}; call(G.one4_2068, undefined, t143502, uint32_t(5)); });
} }
return undefined;
}
// icecreamvan 67751
Value w10598(const Call& c) { Globals& G = *now_; (void)c;     Value K_65544 = c[0]; Value q2_65545 = c[1]; Value T4_65546 = c[2]; 
Value P14_65547 = f126(K_65544, T4_65546, undefined);
(void)({ const Value t143934 = T4_65546; ({ const Value t143935[] = {get(T4_65546, NM(7), SITE(97471)), get(T4_65546, NM(8), SITE(97472)), Value(2.8)}; invoke(t143934, NM(315), SITE(97473), t143935, uint32_t(3)); }); });
(void)({ const Value t143936 = P14_65547; ({ const Value t143937[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t143936, NM(245), SITE(97474), t143937, uint32_t(2)); }); });
(void)({ const Value t143938 = P14_65547; ({ const Value t143939[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t143938, NM(82), SITE(97475), t143939, uint32_t(5)); }); });
(void)({ const Value t143940 = P14_65547; ({ const Value t143941[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t143940, NM(245), SITE(97476), t143941, uint32_t(2)); }); });
(void)({ const Value t143942 = P14_65547; ({ const Value t143943[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t143942, NM(245), SITE(97477), t143943, uint32_t(2)); }); });
(void)({ const Value t143944 = P14_65547; ({ const Value t143945[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P14_65547, NM(239), SITE(97478)), Value(0.7)}; invoke(t143944, NM(246), SITE(97479), t143945, uint32_t(3)); }); });
(void)({ const Value t143946 = P14_65547; ({ const Value t143947[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t143946, NM(257), SITE(97480), t143947, uint32_t(4)); }); });
(void)({ const Value t143948 = P14_65547; ({ const Value t143949[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t143948, NM(257), SITE(97481), t143949, uint32_t(4)); }); });
(void)({ const Value t143950 = P14_65547; ({ const Value t143951[] = {({ const Value t143952 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t143953[] = {Value(function(w10599, "", 1, {}, 2))}; invoke(t143952, NM(16), SITE(97482), t143953, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t143950, NM(245), SITE(97483), t143951, uint32_t(2)); }); });
(void)({ const Value t143954 = P14_65547; ({ const Value t143955[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t143954, NM(231), SITE(97484), t143955, uint32_t(4)); }); });
for (Walk t143956(listed({Value((-1.8)), Value(1.8)})); t143956.next();) { Value a2_65550 = t143956.now();
(void)({ const Value t143957 = P14_65547; ({ const Value t143958[] = {a2_65550, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143957, NM(231), SITE(97485), t143958, uint32_t(4)); }); });
}
if (!truthy(({ const Value t143959[] = {K_65544}; call(G.out5_2065, undefined, t143959, uint32_t(1)); }))) {
return undefined;
}
{ double e_65551 = 0.0;
for (; (e_65551 < 4.0); (e_65551 = (e_65551 + 1.0))) {
(void)({ const Value t143961[] = {K_65544, q2_65545, Value(({ double t143964 = ((-4.0) + (e_65551 * 0.75)); (t143964 + (0.3 * num(({ const Value t143962 = T4_65546; ({ const Value t143963[] = {Value((e_65551 + 4.0))}; invoke(t143962, NM(126), SITE(97486), t143963, uint32_t(1)); }); })))); })), made(SHAPE(1681), {Value(((e_65551 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t143965 = T4_65546; ({ const Value t143966[] = {Value((e_65551 + 9.0))}; invoke(t143965, NM(126), SITE(97487), t143966, uint32_t(1)); }); }))))), (truthy(e_65551) ? ({ 0.0; undefined; }) : TX(546)), ({ Value t143967 = listed({TX(955), TX(58), TX(60), TX(470)}); element(t143967, e_65551); })}), Value(e_65551)}; call(G.doer_2070, undefined, t143961, uint32_t(5)); });
} }
return undefined;
}
// ring 68467
Value w10688(const Call& c) { (void)c;     Value n3_66023 = c[0]; Value f3_66024 = c[1]; 
return ({ const Value t145077 = global(NM(154), SITE(98185)); ({ const Value t145078[] = {made(SHAPE(11), {add(n3_66023, Value(1.0))}), Value(function(w10689, "", 2, {f3_66024, n3_66023}, 2))}; invoke(t145077, NM(100), SITE(98186), t145078, uint32_t(2)); }); });
}
// over32 69199
Value w10735(const Call& c) { (void)c;     Value first3_66389 = c[0]; 
return Value(function(w10736, "", 9, {first3_66389}, 2));
}
// buffalos 70318
Value w10861(const Call& c) { Globals& G = *now_; (void)c;     Value K_66871 = c[0]; Value q2_66872 = c[1]; Value T4_66873 = c[2]; 
(void)f2609(K_66871, q2_66872, T4_66873, TX(1106), ({ const Value t146800[] = {T4_66873, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2162, undefined, t146800, uint32_t(4)); }), 24.0, undefined);
{ double j_66874 = 0.0;
for (; (j_66874 < 2.0); (j_66874 = (j_66874 + 1.0))) {
(void)({ const Value t146802 = K_66871; ({ const Value t146803[] = {TX(7945), Value(({ double t146804 = (num(get(q2_66872, NM(77), SITE(99083))) - 3.0); (t146804 + (j_66874 * 6.0)); })), Value((num(get(q2_66872, NM(108), SITE(99084))) - 1.5)), made(SHAPE(1715), {Value((truthy(j_66874) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t146802, NM(946), SITE(99085), t146803, uint32_t(4)); }); });
} }
return undefined;
}
// function 70522
Value w10901(const Call& c) { (void)c;   const Value T4_67058 = c.fn->held_()[0];  Value o_67063 = c[0]; 
return ({ const Value t147240 = T4_67058; ({ const Value t147241[] = {o_67063}; invoke(t147240, NM(161), SITE(99356), t147241, uint32_t(1)); }); });
}
// inside6 70858
Value w10941(const Call& c) { Globals& G = *now_; (void)c;     Value K_67266 = c[0]; Value s2_67267 = c[1]; 
return ({ const Value t147942 = get(K_67266, NM(171), SITE(99796)); ({ const Value t147943[] = {({ const Value t147944[] = {s2_67267, Value(773.0)}; call(G.hash_226, undefined, t147944, uint32_t(2)); }), ({ const Value t147945[] = {s2_67267, Value(774.0)}; call(G.hash_226, undefined, t147945, uint32_t(2)); })}; invoke(t147942, NM(269), SITE(99797), t147943, uint32_t(2)); }); });
}
// q2 71607
Value f11023(double a2_67785, double h4_67786, double x_67779, double d_67781, double k_67783, double b_67780) { 
return listed({Value((x_67779 + ((a2_67785 * d_67781) * k_67783))), Value((b_67780 + (h4_67786 * k_67783)))});
}
// function 72410
Value w11093(const Call& c) { (void)c;   const double x_68014 = num(c.fn->held_()[0]);  Value __68015 = c[0]; Value k_68016 = c[1]; 
return listed({listed({Value(((x_68014 - 0.46) + (num(k_68016) * 0.23))), Value(0.0)}), listed({Value(((x_68014 - 0.3) + (num(k_68016) * 0.15))), Value(0.66)})});
}
// tea 72480
Value w11103(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68043 = c[0]; 
const Value t150330 = S37_68043; needObject(t150330); Value P14_68044 = get(t150330, NM(633), SITE(101410)); Value mat5_68045 = get(t150330, NM(240), SITE(101411)); Value K_68046 = get(t150330, NM(988), SITE(101412));
(void)({ const Value t150331[] = {S37_68043, Value(0.0), Value(3.4), Value(2.15), ({ const Value t150332 = S37_68043; ({ const Value t150333[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150332, NM(919), SITE(101413), t150333, uint32_t(2)); }); })}; call(G.tarp_6263, undefined, t150331, uint32_t(5)); });
(void)({ const Value t150334[] = {S37_68043, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board5_2209, undefined, t150334, uint32_t(4)); });
(void)({ const Value t150335 = P14_68044; ({ const Value t150336[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t150337[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_68045, undefined, t150337, uint32_t(1)); })}; invoke(t150335, NM(245), SITE(101414), t150336, uint32_t(2)); }); });
(void)({ const Value t150338 = S37_68043; ({ const Value t150339[] = {Value(function(w11104, "", 0, {P14_68044, S37_68043, K_68046}, 2))}; invoke(t150338, NM(1034), SITE(101415), t150339, uint32_t(1)); }); });
(void)f2679(S37_68043, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t150340 = S37_68043; ({ const Value t150341[] = {Value((-0.3)), Value(2.0)}; invoke(t150340, NM(1548), SITE(101416), t150341, uint32_t(2)); }); });
return undefined;
}
// pot 72495
Value f11106(double x_68053, double y_68054, double w_68055, Value q2_68056, Value P14_68049, Value mat5_68050) { 
return ({ const Value t150370 = P14_68049; ({ const Value t150371[] = {listed({listed({Value((x_68053 - (w_68055 * 0.24))), Value(y_68054)}), listed({Value((x_68053 - (w_68055 * 0.5))), Value((y_68054 + (w_68055 * 0.36)))}), listed({Value((x_68053 - (w_68055 * 0.36))), Value((y_68054 + (w_68055 * 0.74)))}), listed({Value((x_68053 - (w_68055 * 0.2))), Value((y_68054 + (w_68055 * 0.84)))}), listed({Value((x_68053 - (w_68055 * 0.27))), Value((y_68054 + (w_68055 * 0.95)))}), listed({Value((x_68053 + (w_68055 * 0.27))), Value((y_68054 + (w_68055 * 0.95)))}), listed({Value((x_68053 + (w_68055 * 0.2))), Value((y_68054 + (w_68055 * 0.84)))}), listed({Value((x_68053 + (w_68055 * 0.36))), Value((y_68054 + (w_68055 * 0.74)))}), listed({Value((x_68053 + (w_68055 * 0.5))), Value((y_68054 + (w_68055 * 0.36)))}), listed({Value((x_68053 + (w_68055 * 0.24))), Value(y_68054)})}), ({ const Value t150372[] = {q2_68056}; call(mat5_68050, undefined, t150372, uint32_t(1)); })}; invoke(t150370, NM(245), SITE(101431), t150371, uint32_t(2)); }); });
}
// banyan 73087
Value w11184(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151104[] = {Value(5.0), ({ const Value t151105[] = {G.banyan_2262}; call(G.mid3_2266, undefined, t151105, uint32_t(1)); })}; call(G.set6_2249, undefined, t151104, uint32_t(2)); });
}
// fern 73087
Value w11185(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151106[] = {Value(5.0), ({ const Value t151107[] = {G.fern_2263}; call(G.mid3_2266, undefined, t151107, uint32_t(1)); })}; call(G.set6_2249, undefined, t151106, uint32_t(2)); });
}
// washing 74847
Value w11279(const Call& c) { Globals& G = *now_; (void)c;     Value K_69255 = c[0]; Value q2_69256 = c[1]; Value T4_69257 = c[2]; 
Value P14_69258 = ({ const Value t153685[] = {K_69255, get(T4_69257, NM(7), SITE(103519)), get(T4_69257, NM(8), SITE(103520)), get(T4_69257, NM(235), SITE(103521)), get(T4_69257, NM(239), SITE(103522))}; call(G.pen5_2241, undefined, t153685, uint32_t(5)); });
(void)({ const double t153686 = 0.9; set(get(K_69255, NM(128), SITE(103523)), NM(162), Value(t153686), SITE(103524)); t153686; });
(void)({ const Value t153687[] = {K_69255, P14_69258, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t153688 = T4_69257; ({ const Value t153689[] = {Value(1.0)}; invoke(t153688, NM(126), SITE(103525), t153689, uint32_t(1)); }); }))))), Value(1.9), get(q2_69256, NM(110), SITE(103526)), get(T4_69257, NM(161), SITE(103527))}; call(G.washing_2287, undefined, t153687, uint32_t(7)); });
if (less(({ const Value t153690 = T4_69257; ({ const Value t153691[] = {Value(2.0)}; invoke(t153690, NM(126), SITE(103528), t153691, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t153692 = K_69255; ({ const Value t153693[] = {Value((num(get(q2_69256, NM(77), SITE(103529))) - 3.8)), get(q2_69256, NM(108), SITE(103530)), ({ Obj* t153694 = object(3); copyInto(t153694, ({ const Value t153695 = K_69255; ({ const Value t153696[] = {get(q2_69256, NM(110), SITE(103531))}; invoke(t153695, NM(353), SITE(103532), t153696, uint32_t(1)); }); })); t153694->put(NM(113), TX(625)); t153694->put(NM(114), Value(1.0)); Value{t153694}; })}; invoke(t153692, NM(125), SITE(103533), t153693, uint32_t(3)); }); });
}
return undefined;
}
// ash 75472
Value w11324(const Call& c) { Globals& G = *now_; (void)c;     Value X_69507 = c[0]; Value z_69508 = c[1]; Value base10_69509 = c[2]; Value k_69510 = c[3]; Value sd_69511 = c[4]; 
double n3_69512 = ({ double t154364 = (num(({ const Value t154362[] = {sd_69511, k_69510, Value((num(X_69507) / ((num(z_69508) * 0.42) + 230.0)))}; call(G.noise_227, undefined, t154362, uint32_t(3)); })) * 0.6); (t154364 + (num(({ const Value t154363[] = {sd_69511, add(k_69510, Value(40.0)), Value((num(X_69507) / ((num(z_69508) * 0.15) + 70.0)))}; call(G.noise_227, undefined, t154363, uint32_t(3)); })) * 0.3)); }); double off3_69513 = Jmax(0.0, (num(z_69508) - 60.0)); Value farm2_69514 = ({ const Value t154365[] = {({ const Value t154366[] = {sd_69511, Value(611.0), Value((num(X_69507) / 4200.0))}; call(G.noise_227, undefined, t154366, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t154365, uint32_t(3)); }); double r_69515 = (1.05 - Jhypot(num(({ const Value t154367[] = {sd_69511, add(k_69510, Value(100.0)), Value((num(X_69507) / ((num(z_69508) * 0.3) + 500.0)))}; call(G.noise_227, undefined, t154367, uint32_t(3)); })), 0.2));
double h4_69516 = ({ double t154369 = (num(base10_69509) - (less(z_69508, Value(60.0), 0) ? 0.5 : 1.0)); (t154369 + (less(z_69508, Value(60.0), 0) ? 0.0 : ({ double t154368 = (((num(farm2_69514) * Jmin(off3_69513, 1500.0)) * 0.15) * ((0.5 + (r_69515 * r_69515)) + (0.5 * n3_69512))); (t154368 + ((((1.0 - num(farm2_69514)) * Jmin(off3_69513, 600.0)) * 0.006) * (1.0 + (3.0 * n3_69512)))); }))); });
if (less(z_69508, Value(2500.0), 1)) {
{
(void)(h4_69516 = ({ double t154370 = h4_69516; (t154370 + ((((less(z_69508, Value(12000.0), 1) ? 420.0 : 120.0) * r_69515) * r_69515) * (0.5 + (0.5 * n3_69512)))); }));
for (Walk t154371(({ const Value t154373[] = {sd_69511, X_69507}; call(G.cones_2322, undefined, t154373, uint32_t(2)); })); t154371.next();) { const Value t154372 = listOf(t154371.now()); Value cx_69517 = element(t154372, 0.0); Value H6_69518 = element(t154372, 1.0);
(void)(h4_69516 = ({ double t154376 = h4_69516; Jmax(t154376, num(add(base10_69509, ({ const Value t154374[] = {Value(({ double t154375 = (num(X_69507) - num(cx_69517)); Jhypot(t154375, (num(z_69508) - G.PEAK2_2321)); })), H6_69518, Value(n3_69512)}; call(G.coneAt_2323, undefined, t154374, uint32_t(3)); })))); }));
}
}
}
return Value(h4_69516);
}
// function 77233
Value w11437(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_70418 = c.fn->held_()[0];  Value j_70422 = c[0]; 
return Value(less(({ const Value t156972[] = {sd_70418, Value(2510.0), j_70422}; call(G.hash_226, undefined, t156972, uint32_t(3)); }), Value(0.9), 0));
}
// coralruins 78210
Value w11498(const Call& c) { Globals& G = *now_; (void)c;     Value K_70868 = c[0]; Value i_70869 = c[1]; Value T4_70870 = c[2]; 
const Value t158323 = T4_70870; needObject(t158323); Value r_70871 = get(t158323, NM(126), SITE(106328)); Value P14_70872 = ({ const Value t158324[] = {K_70868, T4_70870, ({ const Value t158325[] = {T4_70870}; call(G.flip_2353, undefined, t158325, uint32_t(1)); }), Value(2.0)}; call(G.P02_2350, undefined, t158324, uint32_t(4)); }); Value st4_70873 = ({ const Value t158326 = T4_70870; ({ const Value t158327[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t158326, NM(240), SITE(106329), t158327, uint32_t(1)); }); }); Value dk_70874 = ({ const Value t158328 = K_70868; ({ const Value t158329[] = {({ const Value t158330 = K_70868; ({ const Value t158331[] = {G.BLACK13_2347, get(get(K_70868, NM(171), SITE(106330)), NM(78), SITE(106331)), Value(0.5)}; invoke(t158330, NM(234), SITE(106332), t158331, uint32_t(3)); }); }), Value(0.8)}; invoke(t158328, NM(233), SITE(106333), t158329, uint32_t(2)); }); });
(void)({ const Value t158332 = P14_70872; ({ const Value t158333[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st4_70873}; invoke(t158332, NM(245), SITE(106334), t158333, uint32_t(2)); }); });
for (Walk t158334(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t158334.next();) { const Value t158335 = listOf(t158334.now()); Value a2_70875 = element(t158335, 0.0); Value w_70876 = element(t158335, 1.0); Value h4_70877 = element(t158335, 2.0);
(void)({ const Value t158336 = P14_70872; ({ const Value t158337[] = {listed({listed({Value((num(a2_70875) - num(w_70876))), Value(0.0)}), listed({Value((num(a2_70875) - num(w_70876))), Value((num(h4_70877) - num(w_70876)))}), listed({Value((num(a2_70875) - (num(w_70876) * 0.7))), Value((num(h4_70877) - (num(w_70876) * 0.3)))}), listed({a2_70875, h4_70877}), listed({add(a2_70875, Value((num(w_70876) * 0.7))), Value((num(h4_70877) - (num(w_70876) * 0.3)))}), listed({add(a2_70875, w_70876), Value((num(h4_70877) - num(w_70876)))}), listed({add(a2_70875, w_70876), Value(0.0)})}), dk_70874}; invoke(t158336, NM(245), SITE(106335), t158337, uint32_t(2)); }); });
}
(void)({ const Value t158338 = P14_70872; ({ const Value t158339[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st4_70873}; invoke(t158338, NM(82), SITE(106336), t158339, uint32_t(5)); }); });
{ double e_70878 = 0.0;
for (; (e_70878 < 3.0); (e_70878 = (e_70878 + 1.0))) {
(void)({ const Value t158341 = P14_70872; ({ const Value t158342[] = {Value(20.7), Value((5.0 + (e_70878 * 0.8))), Value(0.2), ({ const Value t158343 = T4_70870; ({ const Value t158344[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t158343, NM(240), SITE(106337), t158344, uint32_t(1)); }); })}; invoke(t158341, NM(231), SITE(106338), t158342, uint32_t(4)); }); });
} }
(void)({ const Value t158345 = P14_70872; ({ const Value t158346[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st4_70873}; invoke(t158345, NM(245), SITE(106339), t158346, uint32_t(2)); }); });
for (Walk t158347(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t158347.next();) { const Value t158348 = listOf(t158347.now()); Value a2_70879 = element(t158348, 0.0); Value b_70880 = element(t158348, 1.0); Value w_70881 = element(t158348, 2.0);
(void)({ const Value t158349 = P14_70872; ({ const Value t158350[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_70879, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_70879, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_70879, b_70880})})}), ({ const Value t158351 = T4_70870; ({ const Value t158352[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t158351, NM(240), SITE(106340), t158352, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_70881) * num(get(P14_70872, NM(235), SITE(106341))))))}; invoke(t158349, NM(246), SITE(106342), t158350, uint32_t(3)); }); });
}
(void)({ double t158356 = ({ Value t158353 = get(i_70869, NM(77), SITE(106343)); (num(t158353) - (num(get(P14_70872, NM(114), SITE(106344))) * 11.0)); }); Value t158357 = add(get(i_70869, NM(108), SITE(106345)), Value(0.4)); double t158358 = double(i32(num(get(i_70869, NM(106), SITE(106346)))) & i32(7.0)); Value t158359 = get(T4_70870, NM(240), SITE(106347)); Value t158360 = ({ 0.0; undefined; }); f2608(K_70868, TX(7987), Value(t158356), t158357, Value(12.0), Value(t158358), t158359, t158360, ({ const Value t158354 = P14_70872; ({ const Value t158355[] = {Value(3.4)}; invoke(t158354, NM(241), SITE(106348), t158355, uint32_t(1)); }); })); });
{ double e_70882 = 0.0;
for (; (e_70882 < 6.0); (e_70882 = (e_70882 + 1.0))) {
(void)({ const Value t158362 = P14_70872; ({ const Value t158363[] = {({ const Value t158364[] = {({ Value t158365 = get(i_70869, NM(106), SITE(106349)); add(t158365, Value(e_70882)); }), Value(((-18.0) + (e_70882 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_2255, undefined, t158364, uint32_t(7)); }), ({ const Value t158366 = T4_70870; ({ const Value t158367[] = {listed({Value(100.0), Value(116.0), Value(73.0)})}; invoke(t158366, NM(240), SITE(106350), t158367, uint32_t(1)); }); }), Value(false)}; invoke(t158362, NM(245), SITE(106351), t158363, uint32_t(3)); }); });
} }
(void)({ r_70871; undefined; });
return undefined;
}
// function 79968
Value w11617(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71370 = c.fn->held_()[0]; const Value x_71371 = c.fn->held_()[1]; const Value e_71372 = c.fn->held_()[2];   
if (less(({ const Value t159425 = S37_71370; ({ const Value t159426[] = {Value(70.0)}; invoke(t159425, NM(126), SITE(106981), t159426, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t159427[] = {get(S37_71370, NM(988), SITE(106982)), add(get(S37_71370, NM(83), SITE(106983)), x_71371), add(get(S37_71370, NM(108), SITE(106984)), Value(0.4)), Value(double(i32(num(add(get(S37_71370, NM(110), SITE(106985)), e_71372))) & i32(4095.0))), made(SHAPE(183), {Value((less(({ const Value t159428 = S37_71370; ({ const Value t159429[] = {Value(72.0)}; invoke(t159428, NM(126), SITE(106986), t159429, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2285, undefined, t159427, uint32_t(5)); });
} else {
(void)({ const Value t159430 = S37_71370; ({ const Value t159431[] = {x_71371, made(SHAPE(1761), {Value((-0.4)), Value((less(({ const Value t159432 = S37_71370; ({ const Value t159433[] = {Value(72.0)}; invoke(t159432, NM(126), SITE(106987), t159433, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t159434 = S37_71370; ({ const Value t159435[] = {Value(71.0)}; invoke(t159434, NM(126), SITE(106988), t159435, uint32_t(1)); }); }), Value(0.5), 0) ? TX(625) : TX(61))}), e_71372}; invoke(t159430, NM(125), SITE(106989), t159431, uint32_t(3)); }); });
}
return undefined;
}
// function 80088
Value w11635(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_71421 = c.fn->held_()[0]; const Value S37_71420 = c.fn->held_()[1]; const Value mat5_71422 = c.fn->held_()[2];   
(void)({ const Value t159634 = P14_71421; ({ const Value t159635[] = {({ const Value t159636 = global(NM(154), SITE(107100)); ({ const Value t159637[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11636, "", 2, {S37_71420}, 2))}; invoke(t159636, NM(100), SITE(107101), t159637, uint32_t(2)); }); }), ({ const Value t159638[] = {listed({Value(157.0), Value(159.0), Value(101.0)})}; call(mat5_71422, undefined, t159638, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S37_71420, NM(235), SITE(107102))))))}; invoke(t159634, NM(246), SITE(107103), t159635, uint32_t(3)); }); });
(void)({ const Value t159639 = P14_71421; ({ const Value t159640[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t159641[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_71422, undefined, t159641, uint32_t(1)); })}; invoke(t159639, NM(82), SITE(107104), t159640, uint32_t(5)); }); });
(void)({ const Value t159642 = S37_71420; ({ const Value t159643[] = {Value((-1.3)), made(SHAPE(1765), {Value(0.1), TX(625), Value(1.0)})}; invoke(t159642, NM(125), SITE(107105), t159643, uint32_t(2)); }); });
(void)({ const Value t159644[] = {S37_71420, Value(2.6), Value(2.0), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.sit_2417, undefined, t159644, uint32_t(4)); });
return undefined;
}
// species 81129
Value w11723(const Call& c) { (void)c;     Value r_71721 = c[0]; 
return (less(r_71721, Value(0.46), 0) ? listed({TX(8158), Value(14.0), Value(22.0)}) : (less(r_71721, Value(0.72), 0) ? listed({TX(8154), Value(5.0), Value(9.0)}) : (less(r_71721, Value(0.9), 0) ? listed({TX(88), Value(1.6), Value(3.2)}) : listed({TX(8155), Value(9.0), Value(13.0)}))));
}
// villa 82200
Value w11802(const Call& c) { Globals& G = *now_; (void)c;     Value K_72178 = c[0]; Value i_72179 = c[1]; Value T4_72180 = c[2]; 
Value P14_72181 = ({ const Value t161335[] = {K_72178, i_72179, T4_72180}; call(G.begin_2479, undefined, t161335, uint32_t(3)); }); Value mat5_72182 = ({ const Value t161336[] = {K_72178}; call(G.near6_2238, undefined, t161336, uint32_t(1)); }); Value q2_72183 = ({ const Value t161337[] = {listed({Value(232.0), Value(210.0), Value(176.0)})}; call(mat5_72182, undefined, t161337, uint32_t(1)); }); Value tile_72184 = ({ const Value t161338[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_72182, undefined, t161338, uint32_t(1)); }); Value dark5_72185 = ({ const Value t161339 = K_72178; ({ const Value t161340[] = {({ const Value t161341 = K_72178; ({ const Value t161342[] = {({ const Value t161343 = get(K_72178, NM(171), SITE(108059)); ({ const Value t161344[] = {listed({Value(74.0), Value(62.0), Value(54.0)})}; invoke(t161343, NM(267), SITE(108060), t161344, uint32_t(1)); }); }), G.WARM15_2469, Value((0.8 * num(({ const Value t161345 = get(K_72178, NM(171), SITE(108061)); ({ const Value t161346[] = {Value(0.4), Value(0.5)}; invoke(t161345, NM(269), SITE(108062), t161346, uint32_t(2)); }); }))))}; invoke(t161341, NM(234), SITE(108063), t161342, uint32_t(3)); }); })}; invoke(t161339, NM(233), SITE(108064), t161340, uint32_t(1)); }); });
(void)({ const Value t161347 = P14_72181; ({ const Value t161348[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(8.0), q2_72183}; invoke(t161347, NM(82), SITE(108065), t161348, uint32_t(5)); }); });
(void)({ const Value t161349 = P14_72181; ({ const Value t161350[] = {listed({listed({Value((-14.0)), Value(7.8)}), listed({Value((-12.4)), Value(9.8)}), listed({Value(12.4), Value(9.8)}), listed({Value(14.0), Value(7.8)})}), tile_72184}; invoke(t161349, NM(245), SITE(108066), t161350, uint32_t(2)); }); });
(void)({ const Value t161351 = P14_72181; ({ const Value t161352[] = {Value(6.0), Value(0.0), Value(6.4), Value(13.0), q2_72183}; invoke(t161351, NM(82), SITE(108067), t161352, uint32_t(5)); }); });
(void)({ const Value t161353 = P14_72181; ({ const Value t161354[] = {listed({listed({Value(5.2), Value(12.8)}), listed({Value(9.2), Value(15.6)}), listed({Value(13.2), Value(12.8)})}), tile_72184}; invoke(t161353, NM(245), SITE(108068), t161354, uint32_t(2)); }); });
{ double e_72186 = 0.0;
for (; (e_72186 < 5.0); (e_72186 = (e_72186 + 1.0))) {
{
double x_72187 = ((-11.6) + (e_72186 * 3.4));
(void)({ const Value t161356 = P14_72181; ({ const Value t161357[] = {listed({listed({Value(x_72187), Value(0.0)}), listed({Value(x_72187), Value(2.6)}), listed({Value(x_72187), Value(4.0), Value((x_72187 + 1.2)), Value(4.0)}), listed({Value((x_72187 + 2.4)), Value(4.0), Value((x_72187 + 2.4)), Value(2.6)}), listed({Value((x_72187 + 2.4)), Value(0.0)})}), dark5_72185}; invoke(t161356, NM(481), SITE(108069), t161357, uint32_t(2)); }); });
(void)({ const Value t161358 = P14_72181; ({ const Value t161359[] = {Value((x_72187 + 0.5)), Value(5.0), Value(1.4), Value(2.0), ({ const Value t161360[] = {K_72178, ({ const Value t161361[] = {get(i_72179, NM(106), SITE(108070)), Value(e_72186)}; call(G.hash_226, undefined, t161361, uint32_t(2)); })}; call(G.pane3_2240, undefined, t161360, uint32_t(2)); })}; invoke(t161358, NM(82), SITE(108071), t161359, uint32_t(5)); }); });
}
} }
(void)({ const Value t161362 = P14_72181; ({ const Value t161363[] = {listed({listed({Value(8.0), Value(9.4)}), listed({Value(8.0), Value(11.0)}), listed({Value(8.0), Value(12.0), Value(9.2), Value(12.0)}), listed({Value(10.4), Value(12.0), Value(10.4), Value(11.0)}), listed({Value(10.4), Value(9.4)})}), ({ const Value t161364[] = {K_72178, Value(0.3)}; call(G.pane3_2240, undefined, t161364, uint32_t(2)); })}; invoke(t161362, NM(481), SITE(108072), t161363, uint32_t(2)); }); });
(void)({ const Value t161365 = P14_72181; ({ const Value t161366[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.9), ({ const Value t161367[] = {listed({Value(214.0), Value(196.0), Value(164.0)})}; call(mat5_72182, undefined, t161367, uint32_t(1)); })}; invoke(t161365, NM(82), SITE(108073), t161366, uint32_t(5)); }); });
for (Walk t161368(listed({listed({Value((-16.0)), Value(11.0)}), listed({Value((-1.4)), Value(9.0)}), listed({Value(15.0), Value(12.0)})})); t161368.next();) { const Value t161369 = listOf(t161368.now()); Value x_72188 = element(t161369, 0.0); Value h4_72189 = element(t161369, 1.0);
(void)({ double t161371 = double(i32(num(add(get(i_72179, NM(106), SITE(108074)), x_72188))) | i32(0.0)); f2912(K_72178, P14_72181, x_72188, h4_72189, Value(t161371), ({ const Value t161370[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(mat5_72182, undefined, t161370, uint32_t(1)); }), TX(2049)); });
}
(void)({ const Value t161372[] = {K_72178, P14_72181, listed({listed({Value((-12.4)), Value(4.4)}), listed({Value(4.6), Value(4.4)})}), G.WARM15_2469}; call(G.lampRow_2292, undefined, t161372, uint32_t(4)); });
return undefined;
}
// stilthouse 82276
Value w11809(const Call& c) { Globals& G = *now_; (void)c;     Value K_72227 = c[0]; Value i_72228 = c[1]; Value T4_72229 = c[2]; 
const Value t161542 = T4_72229; needObject(t161542); Value r_72230 = get(t161542, NM(126), SITE(108162)); Value P14_72231 = ({ const Value t161543[] = {K_72227, i_72228, T4_72229}; call(G.float_2481, undefined, t161543, uint32_t(3)); }); double w_72232 = (9.0 + (3.0 * num(({ const Value t161544[] = {Value(1.0)}; call(r_72230, undefined, t161544, uint32_t(1)); })))); Value q2_72233 = ({ const Value t161545 = T4_72229; ({ const Value t161546[] = {({ Value t161547 = G.CONCH_2478; element(t161547, Jmod(num(get(i_72228, NM(106), SITE(108163))), 6.0)); })}; invoke(t161545, NM(240), SITE(108164), t161546, uint32_t(1)); }); }); Value wood4_72234 = ({ const Value t161548 = T4_72229; ({ const Value t161549[] = {listed({Value(146.0), Value(124.0), Value(98.0)})}; invoke(t161548, NM(240), SITE(108165), t161549, uint32_t(1)); }); });
(void)({ const Value t161550 = P14_72231; ({ const Value t161551[] = {({ const Value t161554 = ({ const Value t161552 = global(NM(154), SITE(108166)); ({ const Value t161553[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11810, "", 2, {Value(w_72232)}, 2))}; invoke(t161552, NM(100), SITE(108167), t161553, uint32_t(2)); }); }); ({ const Value t161555[] = {listed({listed({listed({Value((((-w_72232) / 2.0) - 2.0)), Value(0.4)}), listed({Value(((w_72232 / 2.0) + 2.0)), Value(3.0)})})})}; invoke(t161554, NM(386), SITE(108168), t161555, uint32_t(1)); }); }), wood4_72234, Value(Jmax(1.1, (0.22 * num(get(P14_72231, NM(235), SITE(108169))))))}; invoke(t161550, NM(246), SITE(108170), t161551, uint32_t(3)); }); });
(void)({ const Value t161556 = P14_72231; ({ const Value t161557[] = {Value((((-w_72232) / 2.0) - 2.6)), Value(3.3), Value((w_72232 + 5.2)), Value(0.4), wood4_72234}; invoke(t161556, NM(82), SITE(108171), t161557, uint32_t(5)); }); });
(void)({ const Value t161558 = P14_72231; ({ const Value t161559[] = {listed({listed({listed({Value((((-w_72232) / 2.0) - 2.6)), Value(4.7)}), listed({Value(((-w_72232) / 2.0)), Value(4.7)})}), listed({listed({Value((w_72232 / 2.0)), Value(4.7)}), listed({Value(((w_72232 / 2.0) + 2.6)), Value(4.7)})}), listed({listed({Value((((-w_72232) / 2.0) - 2.6)), Value(3.6)}), listed({Value((((-w_72232) / 2.0) - 2.6)), Value(4.7)})}), listed({listed({Value(((w_72232 / 2.0) + 2.6)), Value(3.6)}), listed({Value(((w_72232 / 2.0) + 2.6)), Value(4.7)})})}), wood4_72234}; invoke(t161558, NM(246), SITE(108172), t161559, uint32_t(2)); }); });
(void)({ const Value t161560 = P14_72231; ({ const Value t161561[] = {Value(((-w_72232) / 2.0)), Value(3.7), Value(w_72232), Value(3.2), q2_72233}; invoke(t161560, NM(82), SITE(108173), t161561, uint32_t(5)); }); });
(void)({ const Value t161562 = P14_72231; ({ const Value t161563[] = {listed({listed({Value((((-w_72232) / 2.0) - 0.8)), Value(6.8)}), listed({Value(((-w_72232) * 0.3)), Value(9.2)}), listed({Value((w_72232 * 0.3)), Value(9.2)}), listed({Value(((w_72232 / 2.0) + 0.8)), Value(6.8)})}), ({ const Value t161564 = T4_72229; ({ const Value t161565[] = {({ Value t161566 = G.TIN3_2477; element(t161566, Jmod(num(get(i_72228, NM(106), SITE(108174))), 3.0)); })}; invoke(t161564, NM(240), SITE(108175), t161565, uint32_t(1)); }); })}; invoke(t161562, NM(245), SITE(108176), t161563, uint32_t(2)); }); });
(void)({ const Value t161567 = P14_72231; ({ const Value t161568[] = {Value(((-w_72232) * 0.34)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t161569[] = {K_72227, ({ const Value t161570[] = {Value(2.0)}; call(r_72230, undefined, t161570, uint32_t(1)); })}; call(G.pane3_2240, undefined, t161569, uint32_t(2)); })}; invoke(t161567, NM(82), SITE(108177), t161568, uint32_t(5)); }); });
(void)({ const Value t161571 = P14_72231; ({ const Value t161572[] = {Value((w_72232 * 0.16)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t161573[] = {K_72227, ({ const Value t161574[] = {Value(3.0)}; call(r_72230, undefined, t161574, uint32_t(1)); })}; call(G.pane3_2240, undefined, t161573, uint32_t(2)); })}; invoke(t161571, NM(82), SITE(108178), t161572, uint32_t(5)); }); });
(void)({ const Value t161575 = P14_72231; ({ const Value t161576[] = {Value((-0.6)), Value(3.7), Value(1.2), Value(2.3), ({ const Value t161577 = T4_72229; ({ const Value t161578[] = {listed({Value(86.0), Value(122.0), Value(128.0)})}; invoke(t161577, NM(240), SITE(108179), t161578, uint32_t(1)); }); })}; invoke(t161575, NM(82), SITE(108180), t161576, uint32_t(5)); }); });
(void)({ const Value t161579[] = {K_72227, P14_72231, Value(((w_72232 / 2.0) + 6.0)), Value(5.0), ({ const Value t161580 = T4_72229; ({ const Value t161581[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t161580, NM(240), SITE(108181), t161581, uint32_t(1)); }); }), made(SHAPE(489), {Value(0.7)})}; call(G.boat2_2466, undefined, t161579, uint32_t(6)); });
{ double e_72237 = 0.0;
for (; (e_72237 < 5.0); (e_72237 = (e_72237 + 1.0))) {
{
(void)({ Value t161588 = get(K_72227, NM(128), SITE(108186)); ({ const Value t161587 = ({ const Value t161583 = K_72227; ({ const Value t161584[] = {({ const Value t161585 = K_72227; ({ const Value t161586[] = {get(get(K_72227, NM(171), SITE(108182)), NM(78), SITE(108183)), G.BLACK14_2470, Value(0.2)}; invoke(t161585, NM(234), SITE(108184), t161586, uint32_t(3)); }); }), Value((0.24 - (0.035 * e_72237)))}; invoke(t161583, NM(233), SITE(108185), t161584, uint32_t(2)); }); }); set(t161588, NM(25), t161587, SITE(108187)); t161587; }); });
double d_72238 = ({ double t161591 = ((num(({ const Value t161589[] = {Value((30.0 + e_72237))}; call(r_72230, undefined, t161589, uint32_t(1)); })) - 0.5) * 1.6); (t161591 + (0.25 * std::sin(({ double t161590 = (num(get(K_72227, NM(123), SITE(108188))) * 0.7); (t161590 + (e_72237 * 1.9)); })))); }); double g_72239 = ((w_72232 + 3.0) - (e_72237 * 1.1));
(void)({ const Value t161592 = get(K_72227, NM(128), SITE(108189)); ({ const Value t161593[] = {({ const Value t161594 = P14_72231; ({ const Value t161595[] = {Value((d_72238 - (g_72239 / 2.0)))}; invoke(t161594, NM(83), SITE(108190), t161595, uint32_t(1)); }); }), ({ const Value t161596 = P14_72231; ({ const Value t161597[] = {Value(((-0.1) - (e_72237 * 0.42)))}; invoke(t161596, NM(241), SITE(108191), t161597, uint32_t(1)); }); }), Value((g_72239 * num(get(P14_72231, NM(235), SITE(108192))))), Value((0.26 * num(get(P14_72231, NM(235), SITE(108193)))))}; invoke(t161592, NM(44), SITE(108194), t161593, uint32_t(4)); }); });
}
} }
return undefined;
}
// posthouses 84751
Value w11992(const Call& c) { Globals& G = *now_; (void)c;     Value K_73473 = c[0]; Value i_73474 = c[1]; Value T4_73475 = c[2]; 
Value P14_73476 = ({ const Value t165354[] = {K_73473, T4_73475}; call(G.P04_2543, undefined, t165354, uint32_t(2)); }); Value mat5_73477 = get(T4_73475, NM(240), SITE(110488)); Value pale2_73478 = ({ const Value t165355[] = {listed({Value(246.0), Value(244.0), Value(238.0)})}; call(mat5_73477, undefined, t165355, uint32_t(1)); });
{ Box* e_73479 = box(Value(0.0));
for (bool t165356 = false;; t165356 = true) { if (t165356) { e_73479 = box(e_73479->v); (e_73479->v = Value((num(e_73479->v) + 1.0)));
 } if (!less(e_73479->v, Value(5.0), 0)) break;
{
double a2_73481 = ((-46.0) + (num(e_73479->v) * 19.0)); double w_73482 = (11.0 + (3.0 * num(f11993(1.0, T4_73475, e_73479)))); Value wall4_73483 = ({ const Value t165357[] = {({ Value t165359 = listed({listed({Value(244.0), Value(206.0), Value(170.0)}), listed({Value(168.0), Value(214.0), Value(204.0)}), listed({Value(246.0), Value(232.0), Value(162.0)}), listed({Value(214.0), Value(196.0), Value(226.0)}), listed({Value(186.0), Value(212.0), Value(236.0)}), listed({Value(240.0), Value(178.0), Value(170.0)})}); element(t165359, Jmod(num(({ Value t165358 = get(i_73474, NM(106), SITE(110489)); add(t165358, Value((num(e_73479->v) * 5.0))); })), 6.0)); })}; call(mat5_73477, undefined, t165357, uint32_t(1)); }); Value roof4_73484 = ({ const Value t165360[] = {({ Value t165361 = listed({listed({Value(206.0), Value(212.0), Value(214.0)}), listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(176.0), Value(92.0), Value(78.0)})}); element(t165361, double(i32((num(f11993(2.0, T4_73475, e_73479)) * 2.6)) | i32(0.0))); })}; call(mat5_73477, undefined, t165360, uint32_t(1)); }); bool three_73485 = less(f11993(3.0, T4_73475, e_73479), Value(0.4), 0); double y02_73486 = 3.0;
(void)({ const Value t165362 = P14_73476; ({ const Value t165363[] = {({ const Value t165364[] = {P14_73476, Value((a2_73481 + 0.3)), Value(((a2_73481 + w_73482) - 0.3)), Value(4.0), Value(0.0), Value(y02_73486)}; call(G.rows__2583, undefined, t165364, uint32_t(6)); }), ({ const Value t165365[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_73477, undefined, t165365, uint32_t(1)); }), Value(Jmax(1.6, (0.34 * num(get(P14_73476, NM(235), SITE(110490))))))}; invoke(t165362, NM(246), SITE(110491), t165363, uint32_t(3)); }); });
if (less(f11993(4.0, T4_73475, e_73479), Value(0.7), 0)) {
(void)({ const Value t165366[] = {K_73473, made(SHAPE(434), {({ Value t165367 = listed({TX(2056), TX(205), TX(1284)}); element(t165367, double(i32((num(f11993(5.0, T4_73475, e_73479)) * 3.0)) | i32(0.0))); }), add(add(get(i_73474, NM(77), SITE(110492)), Value(a2_73481)), Value((w_73482 / 2.0))), Value(1.0), Value(0.0), Value(5.0), ({ Value t165368 = G.COATS4_2484; element(t165368, double(i32((num(f11993(6.0, T4_73475, e_73479)) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(i_73474, NM(108), SITE(110493)), Value(function(w11994, "", 1, {K_73473, i_73474}, 2))}; call(G.park_2483, undefined, t165366, uint32_t(4)); });
}
double h4_73487 = (three_73485 ? 9.0 : 6.0);
(void)({ const Value t165369 = P14_73476; ({ const Value t165370[] = {Value(a2_73481), Value(y02_73486), Value(w_73482), Value(h4_73487), wall4_73483}; invoke(t165369, NM(82), SITE(110494), t165370, uint32_t(5)); }); });
(void)({ const Value t165371 = P14_73476; ({ const Value t165372[] = {listed({listed({Value((a2_73481 - 0.8)), Value(((y02_73486 + h4_73487) - 0.1))}), listed({Value((a2_73481 + (w_73482 * 0.28))), Value(((y02_73486 + h4_73487) + 2.6))}), listed({Value((a2_73481 + (w_73482 * 0.72))), Value(((y02_73486 + h4_73487) + 2.6))}), listed({Value(((a2_73481 + w_73482) + 0.8)), Value(((y02_73486 + h4_73487) - 0.1))})}), roof4_73484}; invoke(t165371, NM(245), SITE(110495), t165372, uint32_t(2)); }); });
if (less(f11993(7.0, T4_73475, e_73479), Value(0.6), 0)) {
{
(void)({ const Value t165373 = P14_73476; ({ const Value t165374[] = {Value((a2_73481 + (w_73482 * 0.34))), Value(((y02_73486 + h4_73487) + 1.8)), Value((w_73482 * 0.32)), Value(2.8), wall4_73483}; invoke(t165373, NM(82), SITE(110496), t165374, uint32_t(5)); }); });
(void)({ const Value t165375 = P14_73476; ({ const Value t165376[] = {Value((a2_73481 + (w_73482 * 0.37))), Value(((y02_73486 + h4_73487) + 2.4)), Value((w_73482 * 0.26)), Value(1.3), ({ const Value t165377[] = {K_73473, f11993(8.0, T4_73475, e_73479)}; call(G.pane3_2240, undefined, t165377, uint32_t(2)); })}; invoke(t165375, NM(82), SITE(110497), t165376, uint32_t(5)); }); });
(void)({ const Value t165378 = P14_73476; ({ const Value t165379[] = {listed({listed({Value((a2_73481 + (w_73482 * 0.28))), Value(((y02_73486 + h4_73487) + 4.5))}), listed({Value((a2_73481 + (w_73482 * 0.5))), Value(((y02_73486 + h4_73487) + 6.2))}), listed({Value((a2_73481 + (w_73482 * 0.72))), Value(((y02_73486 + h4_73487) + 4.5))})}), roof4_73484}; invoke(t165378, NM(245), SITE(110498), t165379, uint32_t(2)); }); });
}
}
{ double f3_73490 = 0.0;
for (; (f3_73490 < (h4_73487 / 3.0)); (f3_73490 = (f3_73490 + 1.0))) {
{
double y_73491 = (y02_73486 + (f3_73490 * 3.0));
for (Walk t165381(listed({Value(0.1), Value(0.4), Value(0.7)})); t165381.next();) { Value u_73492 = t165381.now();
(void)({ const Value t165382 = P14_73476; ({ const Value t165383[] = {Value((a2_73481 + (w_73482 * num(u_73492)))), Value((y_73491 + 0.4)), Value((w_73482 * 0.18)), Value(1.9), ({ const Value t165384[] = {K_73473, ({ const Value t165385[] = {get(i_73474, NM(106), SITE(110499)), Value(({ double t165386 = (num(e_73479->v) * 9.0); (t165386 + f3_73490); })), Value(double(i32((num(u_73492) * 9.0)) | i32(0.0)))}; call(G.hash_226, undefined, t165385, uint32_t(3)); })}; call(G.pane3_2240, undefined, t165384, uint32_t(2)); })}; invoke(t165382, NM(82), SITE(110500), t165383, uint32_t(5)); }); });
}
(void)({ const Value t165387 = P14_73476; ({ const Value t165388[] = {Value((a2_73481 - 0.9)), Value((y_73491 - 0.1)), Value((w_73482 + 1.8)), Value(0.24), pale2_73478}; invoke(t165387, NM(82), SITE(110501), t165388, uint32_t(5)); }); });
(void)({ const Value t165389 = P14_73476; ({ const Value t165390[] = {({ Arr* t165391 = array(3); t165391->push(listed({listed({Value((a2_73481 - 0.8)), Value((y_73491 + 1.0))}), listed({Value(((a2_73481 + w_73482) + 0.8)), Value((y_73491 + 1.0))})})); spread(t165391, ({ const Value t165392[] = {P14_73476, Value((a2_73481 - 0.8)), Value(((a2_73481 + w_73482) + 0.8)), Value(4.0), Value(y_73491), Value((y_73491 + 2.7))}; call(G.rows__2583, undefined, t165392, uint32_t(6)); })); spread(t165391, (less(get(P14_73476, NM(235), SITE(110502)), Value(2.4), 1) ? ({ const Value t165393[] = {P14_73476, Value((a2_73481 - 0.8)), Value(((a2_73481 + w_73482) + 0.8)), Value(20.0), Value(y_73491), Value((y_73491 + 1.0))}; call(G.rows__2583, undefined, t165393, uint32_t(6)); }) : Value(array()))); Value{t165391}; }), pale2_73478, Value(1.0)}; invoke(t165389, NM(246), SITE(110503), t165390, uint32_t(3)); }); });
}
} }
(void)({ const Value t165394 = P14_73476; ({ const Value t165395[] = {listed({listed({listed({Value(((a2_73481 + w_73482) + 0.8)), Value(y02_73486)}), listed({Value(((a2_73481 + w_73482) + 4.0)), Value(0.0)})}), listed({listed({Value(((a2_73481 + w_73482) + 0.8)), Value((y02_73486 + 1.0))}), listed({Value(((a2_73481 + w_73482) + 4.0)), Value(1.0)})})}), pale2_73478, Value(1.3)}; invoke(t165394, NM(246), SITE(110504), t165395, uint32_t(3)); }); });
if (less(f11993(9.0, T4_73475, e_73479), Value(0.7), 0)) {
(void)({ double t165398 = (6.0 + (3.0 * num(f11993(10.0, T4_73475, e_73479)))); Value t165399 = ({ Value t165396 = get(i_73474, NM(106), SITE(110505)); add(t165396, e_73479->v); }); f2912(K_73473, P14_73476, Value(((a2_73481 + w_73482) + 4.6)), Value(t165398), t165399, ({ const Value t165397[] = {G.LEAF2_2539}; call(mat5_73477, undefined, t165397, uint32_t(1)); }), TX(2059)); });
}
}
} }
return undefined;
}
// function 84782
Value w11996(const Call& c) { (void)c;     Value x_73501 = c[0]; 
return listed({listed({x_73501, Value(1.6)}), listed({x_73501, Value(4.6)})});
}
// function 85360
Value w12051(const Call& c) { (void)c;   const Value x_73917 = c.fn->held_()[0];  Value __73918 = c[0]; Value e_73919 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_73919)) & i32(1.0))) ? add(Value((-12.0)), x_73917) : Value((num(x_73917) - 4.0))), Value((11.0 + (num(e_73919) * 9.0)))}), listed({Value((truthy(double(i32(num(e_73919)) & i32(1.0))) ? (num(x_73917) - 4.0) : (num(x_73917) - 12.0))), Value((20.0 + (num(e_73919) * 9.0)))})});
}
// faded2 85525
Value w12071(const Call& c) { (void)c;     Value K_74032 = c[0]; Value a2_74033 = c[1]; Value f3_74034 = c[2]; 
Value g_74035 = get(get(K_74032, NM(128), SITE(111476)), NM(45), SITE(111477));
(void)({ Value t167230 = get(K_74032, NM(128), SITE(111478)); ({ const double t167229 = (num(g_74035) * num(a2_74033)); set(t167230, NM(45), Value(t167229), SITE(111479)); t167229; }); });
(void)call(f3_74034, undefined, nullptr, uint32_t(0));
(void)({ const Value t167231 = g_74035; set(get(K_74032, NM(128), SITE(111480)), NM(45), t167231, SITE(111481)); t167231; });
return undefined;
}
// manatees 85537
Value w12073(const Call& c) { Globals& G = *now_; (void)c;     Value K_74041 = c[0]; Value q2_74042 = c[1]; Value T4_74043 = c[2]; 
double n3_74044 = (1.0 + double(i32((num(({ const Value t167241 = T4_74043; ({ const Value t167242[] = {Value(1.0)}; invoke(t167241, NM(126), SITE(111489), t167242, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_74045 = 0.0;
for (; (e_74045 < n3_74044); (e_74045 = (e_74045 + 1.0))) {
{
Value z_74046 = ({ Value t167244 = get(q2_74042, NM(108), SITE(111490)); add(t167244, Value((e_74045 * 3.2))); }); const Value t167249 = listOf(({ const Value t167245[] = {({ Value t167248 = get(K_74041, NM(123), SITE(111491)); add(t167248, Value((num(({ const Value t167246 = T4_74043; ({ const Value t167247[] = {Value((e_74045 + 4.0))}; invoke(t167246, NM(126), SITE(111492), t167247, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_2512, undefined, t167245, uint32_t(3)); })); Value u_74047 = element(t167249, 0.0); Value dir_74048 = element(t167249, 1.0); Value X_74049 = ({ Value t167250 = add(get(q2_74042, NM(77), SITE(111493)), u_74047); add(t167250, Value((e_74045 * 3.0))); });
(void)({ Value t167257 = ({ const Value t167251 = K_74041; ({ const Value t167252[] = {X_74049, z_74046}; invoke(t167251, NM(296), SITE(111494), t167252, uint32_t(2)); }); }); Value t167258 = ({ const Value t167253 = K_74041; ({ const Value t167254[] = {({ const Value t167255[] = {K_74041, X_74049}; call(G.levOf_2572, undefined, t167255, uint32_t(2)); }), z_74046}; invoke(t167253, NM(297), SITE(111495), t167254, uint32_t(2)); }); }); double t167259 = ({ Value t167256 = get(K_74041, NM(181), SITE(111496)); (num(t167256) / num(add(z_74046, get(K_74041, NM(285), SITE(111497))))); }); f2987(K_74041, t167257, t167258, t167259, dir_74048, ((e_74045 == 1.0) ? 0.55 : 1.0), T4_74043); });
}
} }
return undefined;
}
// r 86116
Value f12136(double n3_74387, Value i_74371, Box* e_74378) { Globals& G = *now_; 
return ({ const Value t168166[] = {get(i_74371, NM(106), SITE(112016)), e_74378->v, Value(n3_74387)}; call(G.hash_226, undefined, t168166, uint32_t(3)); });
}
// function 86431
Value w12163(const Call& c) { Globals& G = *now_; (void)c;     Value e_74465 = c[0]; 
return ({ const Value t168286 = ({ const Value t168285[] = {e_74465}; call(G.day15_2618, undefined, t168285, uint32_t(1)); }); !truthy(t168286) ? t168286 : Value(less(get(get(e_74465, NM(120), SITE(112079)), NM(104), SITE(112080)), Value(14.0), 1)); });
}
// function 86590
Value w12174(const Call& c) { (void)c;     Value e_74476 = c[0]; 
return Value(less(get(get(e_74476, NM(120), SITE(112092)), NM(103), SITE(112093)), Value(0.3), 0));
}
// text 87685
Value w12265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_74775 = c[0]; Value x_74776 = c[1]; Value y_74777 = c[2]; Value h4_74778 = c[3]; Value v_74779 = c[4]; Value t168745 = c[5]; if (t168745.undef()) t168745 = Value(700.0); Value w_74780 = t168745; Value t168746 = c[6]; if (t168746.undef()) t168746 = TX(11); Value al_74781 = t168746; 
const Value t168747 = self; needObject(t168747); Value c2_74782 = get(t168747, NM(128), SITE(112445));
(void)({ const Value t168748 = c2_74782; invoke(t168748, NM(31), SITE(112446), nullptr, uint32_t(0)); });
(void)({ const Value t168749 = c2_74782; ({ const Value t168750[] = {x_74776, y_74777}; invoke(t168749, NM(180), SITE(112447), t168750, uint32_t(2)); }); });
(void)({ const Value t168751 = c2_74782; ({ const Value t168752[] = {Value(1.0), Value((-1.0))}; invoke(t168751, NM(155), SITE(112448), t168752, uint32_t(2)); }); });
(void)({ const Value t168753 = glue({w_74780, TX(197), h4_74778, TX(5035)}); set(c2_74782, NM(24), t168753, SITE(112449)); t168753; });
(void)({ const Value t168754 = al_74781; set(c2_74782, NM(28), t168754, SITE(112450)); t168754; });
if (truthy(get(self, NM(115), SITE(112451)))) {
{
(void)({ const Value t168756 = ({ const Value t168755[] = {v_74779, Value(0.8)}; call(G.css3_2681, undefined, t168755, uint32_t(2)); }); set(c2_74782, NM(33), t168756, SITE(112452)); t168756; });
(void)({ const double t168757 = 5.0; set(c2_74782, NM(34), Value(t168757), SITE(112453)); t168757; });
}
}
(void)({ const Value t168760 = ({ const Value t168758 = self; ({ const Value t168759[] = {v_74779, Value(1.0), Value(0.8)}; invoke(t168758, NM(101), SITE(112454), t168759, uint32_t(3)); }); }); set(c2_74782, NM(25), t168760, SITE(112455)); t168760; });
(void)({ const Value t168761 = c2_74782; ({ const Value t168762[] = {t_74775, Value(0.0), Value(0.0)}; invoke(t168761, NM(29), SITE(112456), t168762, uint32_t(3)); }); });
(void)({ const Value t168763 = c2_74782; invoke(t168763, NM(38), SITE(112457), nullptr, uint32_t(0)); });
return undefined;
}
// r 87798
Value f12276(double i_74812, Value sd_74807) { Globals& G = *now_; 
return ({ const Value t168820[] = {sd_74807, Value(2.0), Value(i_74812)}; call(G.hash_226, undefined, t168820, uint32_t(3)); });
}
// css4 88051
Value w12306(const Call& c) { (void)c;     Value q2_75009 = c[0]; 
return glue({TX(2404), Value(double(i32(num(element(q2_75009, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75009, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75009, 2.0))) | i32(0.0))), TX(21)});
}
// function 90534
Value w12459(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_75590 = c.fn->held_()[0]; const Value w_75589 = c.fn->held_()[1]; const Value side7_75591 = c.fn->held_()[2];   
bool hall5_75592 = ({ Value t170486 = get(q2_75590, NM(95), SITE(113394)); !equal(t170486, ({ 0.0; undefined; })); }); Value L3_75593 = (hall5_75592 ? ({ const Value t170487[] = {w_75589, q2_75590}; call(G.hallPlace_2747, undefined, t170487, uint32_t(2)); }) : ({ const Value t170488[] = {w_75589, q2_75590}; call(G.domePlace_2748, undefined, t170488, uint32_t(2)); }));
if (less(side7_75591, Value(0.0), 0)) {
return ({ const Value t170489 = global(NM(50), SITE(113395)); ({ const Value t170490[] = {({ const Value t170491 = global(NM(50), SITE(113396)); ({ const Value t170492[] = {L3_75593}; invoke(t170491, NM(1488), SITE(113397), t170492, uint32_t(1)); }); }), made(SHAPE(1873), {Value(function(w12460, "s", 1, {}, 2)), side7_75591, (hall5_75592 ? get(q2_75590, NM(127), SITE(113398)) : ({ Value t170493 = get(q2_75590, NM(1622), SITE(113399)); add(t170493, get(q2_75590, NM(90), SITE(113400))); }))})}; invoke(t170489, NM(427), SITE(113401), t170490, uint32_t(2)); }); });
}
Value sum5_75594 = (hall5_75592 ? ({ Value t170494 = get(q2_75590, NM(95), SITE(113402)); add(t170494, get(q2_75590, NM(96), SITE(113403))); }) : Value((2.0 * num(get(q2_75590, NM(1058), SITE(113404)))))); Value s2_75595 = Value(function(w12461, "s2", 1, {sum5_75594}, 2)); Value seed2_75596 = add(get(L3_75593, NM(106), SITE(113405)), Value(7.0));
if (hall5_75592) {
{
Value h4_75600 = ({ Obj* t170495 = object(2); copyInto(t170495, q2_75590); t170495->put(NM(106), seed2_75596); Value{t170495}; });
return ({ Obj* t170496 = object(11); copyInto(t170496, ({ const Value t170497[] = {w_75589, q2_75590}; call(G.hallPlace_2747, undefined, t170497, uint32_t(2)); })); t170496->put(NM(182), h4_75600); t170496->put(NM(49), add(TX(1891), seed2_75596)); t170496->put(NM(106), seed2_75596); t170496->put(NM(1601), get(L3_75593, NM(106), SITE(113406))); t170496->put(NM(84), side7_75591); t170496->put(NM(77), s2_75595); t170496->put(NM(337), get(q2_75590, NM(127), SITE(113407))); t170496->put(NM(364), Value(function(w12462, "ground", 1, {w_75589, s2_75595, q2_75590, sum5_75594}, 2))); t170496->put(NM(249), Value(function(w12463, "roof", 2, {h4_75600, w_75589}, 2))); t170496->put(NM(1598), Value(function(w12464, "may", 2, {h4_75600, w_75589}, 2))); Value{t170496}; });
}
}

return made(SHAPE(1874), {q2_75590, add(TX(1524), seed2_75596), seed2_75596, get(L3_75593, NM(106), SITE(113408)), TX(1410), side7_75591, s2_75595, ({ double t170498 = (60.0 - num(get(q2_75590, NM(1622), SITE(113409)))); add(Value(t170498), get(q2_75590, NM(90), SITE(113410))); }), Value(function(w12466, "a", 1, {q2_75590}, 2)), Value(function(w12467, "b", 1, {q2_75590}, 2)), Value(function(w12468, "ground", 1, {w_75589, s2_75595, q2_75590, sum5_75594}, 2)), Value(function(w12469, "may", 2, {q2_75590}, 2))});
}
// boardWord 91721
Value w12531(const Call& c) { (void)c;     Value q2_75829 = c[0]; Value S37_75830 = c[1]; Value i_75831 = c[2]; Value k_75832 = c[3]; Value time_75833 = c[4]; 
bool pump_75834 = (std::fabs(num(element(get(S37_75830, NM(217), SITE(113645)), i_75831))) > 0.012);
return ({ Value t170990 = ({ Value t170989 = add(k_75832, Value(Jround(({ Value t170987 = element(get(S37_75830, NM(221), SITE(113646)), i_75831); (num(t170987) * (equal(k_75832, TX(2168)) ? 1013.0 : 300.0)); })))); add(t170989, (pump_75834 ? ({ Value t170988 = add(TX(2396), Value(Jsign(num(element(get(S37_75830, NM(217), SITE(113647)), i_75831))))); add(t170988, (equal(k_75832, TX(2168)) ? Value((Jmod((num(time_75833) * 2.0), 1.0) < 0.7)) : TX(2))); }) : TX(2))); }); add(t170990, (less(element(get(S37_75830, NM(1592), SITE(113648)), i_75831), Value(0.3), 1) ? TX(2100) : TX(2))); });
}
// surveyor 92042
Value w12551(const Call& c) { Globals& G = *now_; (void)c;     Value K_76014 = c[0]; Value q2_76015 = c[1]; Value T4_76016 = c[2]; 
Value P14_76017 = ({ const Value t171574[] = {K_76014, T4_76016}; call(G.small8_2901, undefined, t171574, uint32_t(2)); });
(void)({ const Value t171575 = P14_76017; ({ const Value t171576[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t171575, NM(246), SITE(114020), t171576, uint32_t(3)); }); });
(void)({ const Value t171577 = P14_76017; ({ const Value t171578[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t171579 = T4_76016; ({ const Value t171580[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t171579, NM(161), SITE(114021), t171580, uint32_t(1)); }); })}; invoke(t171577, NM(82), SITE(114022), t171578, uint32_t(5)); }); });
(void)({ const Value t171581[] = {K_76014, Value((num(get(q2_76015, NM(77), SITE(114023))) - 0.9)), get(q2_76015, NM(108), SITE(114024)), made(SHAPE(1877), {Value(1.0), TX(625), ({ Value t171582 = G.HUE2_2909; element(t171582, double(i32(num(get(q2_76015, NM(110), SITE(114025)))) & i32(3.0))); })})}; call(G.who_2910, undefined, t171581, uint32_t(4)); });
(void)({ const Value t171583[] = {K_76014, add(get(q2_76015, NM(77), SITE(114026)), Value(13.0)), get(q2_76015, NM(108), SITE(114027)), made(SHAPE(1878), {Value((-1.0)), ({ Value t171584 = G.HUE2_2909; element(t171584, double(i32(num(add(get(q2_76015, NM(110), SITE(114028)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_2910, undefined, t171583, uint32_t(4)); });
(void)({ const Value t171585 = P14_76017; ({ const Value t171586[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t171587 = T4_76016; ({ const Value t171588[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t171587, NM(161), SITE(114029), t171588, uint32_t(1)); }); }), Value(1.6)}; invoke(t171585, NM(246), SITE(114030), t171586, uint32_t(3)); }); });
return undefined;
}
// function 92271
Value w12565(const Call& c) { (void)c;     Value v_76097 = c[0]; 
return Value((num(v_76097) * 0.84));
}
// function 93637
Value w12665(const Call& c) { (void)c;     const Value t173475 = listOf(c[0]); Value k_76696 = element(t173475, 0.0); Value g_76697 = element(t173475, 1.0); 
return listed({k_76696, Value(function(w12666, "", 1, {g_76697}, 2))});
}
// dayOf2 93936
Value w12681(const Call& c) { (void)c;     Value K_76761 = c[0]; 
return Value(Jmod(num(({ Value t173565 = get(get(K_76761, NM(119), SITE(115184)), NM(351), SITE(115185)); add(t173565, Value((num(get(get(K_76761, NM(121), SITE(115186)), NM(122), SITE(115187))) / 24.0))); })), 365.0));
}
// q2 94940
double f12792(double z_77361) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t174580[] = {Value(z_77361)}; call(G.clamp4_222, undefined, t174580, uint32_t(1)); }))));
}
// redbridge 97775
Value w12919(const Call& c) { Globals& G = *now_; (void)c;     Value K_78181 = c[0]; Value i_78182 = c[1]; Value T4_78183 = c[2]; 
Value P14_78184 = ({ const Value t176727[] = {K_78181, T4_78183}; call(G.at6_3072, undefined, t176727, uint32_t(2)); }); Value f3_78185 = ({ const Value t176728[] = {K_78181}; call(G.near6_2238, undefined, t176728, uint32_t(1)); }); Value q2_78186 = ({ const Value t176729[] = {G.VERM_2950}; call(f3_78185, undefined, t176729, uint32_t(1)); }); Value s2_78187 = get(i_78182, NM(106), SITE(116749));
(void)({ const Value t176730 = P14_78184; ({ const Value t176731[] = {listed({listed({Value((-16.0)), Value((-0.8))}), listed({Value((-13.0)), Value(0.3)}), listed({Value(13.0), Value(0.3)}), listed({Value(16.0), Value((-0.8))}), listed({Value(15.0), Value((-2.0))}), listed({Value((-15.0)), Value((-2.0))})}), ({ const Value t176732 = K_78181; ({ const Value t176733[] = {({ const Value t176734 = K_78181; ({ const Value t176735[] = {get(get(K_78181, NM(171), SITE(116750)), NM(274), SITE(116751)), ({ const Value t176736 = get(K_78181, NM(171), SITE(116752)); ({ const Value t176737[] = {listed({Value(84.0), Value(116.0), Value(110.0)})}; invoke(t176736, NM(267), SITE(116753), t176737, uint32_t(1)); }); }), Value(0.45)}; invoke(t176734, NM(234), SITE(116754), t176735, uint32_t(3)); }); })}; invoke(t176732, NM(233), SITE(116755), t176733, uint32_t(1)); }); }), Value(false)}; invoke(t176730, NM(245), SITE(116756), t176731, uint32_t(3)); }); });
for (Walk t176738(listed({Value((-1.0)), Value(1.0)})); t176738.next();) { Value d_78192 = t176738.now();
{
(void)({ const Value t176739 = P14_78184; ({ const Value t176740[] = {listed({listed({Value((num(d_78192) * 11.0)), Value((-0.6))}), listed({Value((num(d_78192) * 11.6)), Value(1.6)}), listed({Value((num(d_78192) * 17.0)), Value(2.0)}), listed({Value((num(d_78192) * 18.0)), Value((-0.6))})}), ({ const Value t176741[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(f3_78185, undefined, t176741, uint32_t(1)); })}; invoke(t176739, NM(245), SITE(116757), t176740, uint32_t(2)); }); });
(void)({ const Value t176742[] = {K_78181, P14_78184, Value((num(d_78192) * 15.0)), Value(6.4), TX(2293), ({ const Value t176743[] = {add(s2_78187, d_78192), Value(6.0)}; call(G.mod2_3019, undefined, t176743, uint32_t(2)); }), null, Value(1.8)}; call(G.grow2_3006, undefined, t176742, uint32_t(8)); });
}
}
(void)({ const Value t176744[] = {K_78181, P14_78184, Value((-14.6)), Value(14.6), Value((-1.9)), s2_78187, Value(13.0)}; call(G.rim_3095, undefined, t176744, uint32_t(7)); });
Value l_78189 = Value(array()); Value top2_78190 = Value(array());
{ double e_78193 = (-6.0);
for (; (e_78193 <= 6.0); (e_78193 = (e_78193 + 1.0))) {
{
double x_78194 = (e_78193 * 2.1);
(void)({ const Value t176746 = l_78189; ({ const Value t176747[] = {listed({listed({Value(x_78194), Value((f12920(Value(x_78194)) - 0.4))}), listed({Value(x_78194), Value((f12920(Value(x_78194)) + 1.3))})})}; invoke(t176746, NM(2), SITE(116758), t176747, uint32_t(1)); }); });
(void)({ const Value t176748 = top2_78190; ({ const Value t176749[] = {listed({Value(x_78194), Value((f12920(Value(x_78194)) + 1.1))})}; invoke(t176748, NM(2), SITE(116759), t176749, uint32_t(1)); }); });
}
} }
(void)({ const Value t176750 = P14_78184; ({ const Value t176751[] = {listed({listed({listed({Value((-6.0)), Value((-0.8))}), listed({Value((-6.0)), Value(2.4)})}), listed({listed({Value(6.0), Value((-0.8))}), listed({Value(6.0), Value(2.4)})})}), q2_78186, Value(Jmax(2.0, (0.4 * num(get(P14_78184, NM(235), SITE(116760))))))}; invoke(t176750, NM(246), SITE(116761), t176751, uint32_t(3)); }); });
(void)({ const Value t176752 = P14_78184; ({ const Value t176753[] = {listed({({ const Value t176754 = global(NM(154), SITE(116762)); ({ const Value t176755[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12921, "", 2, {}, 2))}; invoke(t176754, NM(100), SITE(116763), t176755, uint32_t(2)); }); })}), ({ const Value t176756[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_78185, undefined, t176756, uint32_t(1)); }), Value(Jmax(2.4, (0.5 * num(get(P14_78184, NM(235), SITE(116764))))))}; invoke(t176752, NM(246), SITE(116765), t176753, uint32_t(3)); }); });
(void)({ const Value t176757 = P14_78184; ({ const Value t176758[] = {({ Arr* t176759 = array(2); spread(t176759, l_78189); t176759->push(top2_78190); Value{t176759}; }), q2_78186, Value(Jmax(1.3, (0.17 * num(get(P14_78184, NM(235), SITE(116766))))))}; invoke(t176757, NM(246), SITE(116767), t176758, uint32_t(3)); }); });
for (Walk t176760(listed({Value((-12.6)), Value(0.0), Value(12.6)})); t176760.next();) { Value x_78197 = t176760.now();
(void)({ const Value t176761 = P14_78184; ({ const Value t176762[] = {x_78197, Value((f12920(x_78197) + 1.45)), Value(0.2), ({ const Value t176763[] = {listed({Value(196.0), Value(160.0), Value(70.0)})}; call(f3_78185, undefined, t176763, uint32_t(1)); }), Value(false)}; invoke(t176761, NM(231), SITE(116768), t176762, uint32_t(5)); }); });
}
{ double e_78198 = 0.0;
for (; (e_78198 < 2.0); (e_78198 = (e_78198 + 1.0))) {
{
const Value t176766 = listOf(({ const Value t176765[] = {get(K_78181, NM(123), SITE(116769)), Value(0.7), Value(24.0), Value(((12.0 * e_78198) + 5.0)), Value(3.0)}; call(G.way_3016, undefined, t176765, uint32_t(5)); })); Value u_78199 = element(t176766, 0.0); Value a2_78200 = element(t176766, 1.0); Value x_78201 = (truthy(e_78198) ? Value((-num(u_78199))) : u_78199); Value g_78202 = get(get(K_78181, NM(128), SITE(116770)), NM(45), SITE(116771));
(void)({ Value t176768 = get(K_78181, NM(128), SITE(116772)); ({ const double t176767 = (num(g_78202) * num(a2_78200)); set(t176768, NM(45), Value(t176767), SITE(116773)); t176767; }); });
(void)({ const Value t176769 = get(K_78181, NM(128), SITE(116774)); invoke(t176769, NM(31), SITE(116775), nullptr, uint32_t(0)); });
(void)({ const Value t176770 = get(K_78181, NM(128), SITE(116776)); ({ const Value t176771[] = {Value(0.0), Value(({ double t176772 = (-f12920(x_78201)); (t176772 * num(get(P14_78184, NM(235), SITE(116777)))); }))}; invoke(t176770, NM(180), SITE(116778), t176771, uint32_t(2)); }); });
(void)({ const Value t176773 = K_78181; ({ const Value t176774[] = {add(get(i_78182, NM(77), SITE(116779)), x_78201), get(i_78182, NM(108), SITE(116780)), ({ Obj* t176775 = object(5); copyInto(t176775, ({ const Value t176776 = K_78181; ({ const Value t176777[] = {add(s2_78187, Value(e_78198))}; invoke(t176776, NM(353), SITE(116781), t176777, uint32_t(1)); }); })); t176775->put(NM(130), TX(8608)); t176775->put(NM(131), TX(8608)); t176775->put(NM(114), Value((truthy(e_78198) ? (-1.0) : 1.0))); t176775->put(NM(111), Value(((num(u_78199) / 0.72) * M_PI))); Value{t176775}; })}; invoke(t176773, NM(125), SITE(116782), t176774, uint32_t(3)); }); });
(void)({ const Value t176778 = get(K_78181, NM(128), SITE(116783)); invoke(t176778, NM(38), SITE(116784), nullptr, uint32_t(0)); });
(void)({ const Value t176779 = g_78202; set(get(K_78181, NM(128), SITE(116785)), NM(45), t176779, SITE(116786)); t176779; });
}
} }
if (less(({ const Value t176780[] = {K_78181}; call(G.eve3_2965, undefined, t176780, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t176781(listed({Value((-9.0)), Value(9.0)})); t176781.next();) { Value x_78203 = t176781.now();
{
(void)({ const Value t176782[] = {K_78181, P14_78184, x_78203, Value((f12920(x_78203) + 2.2)), Value(0.5), Value(0.7), TX(2)}; call(G.chochin_2978, undefined, t176782, uint32_t(7)); });
}
}
}
(void)({ const Value t176783[] = {K_78181, P14_78184, Value(5.0), Value((-0.6)), Value(2.0), Value(6.0), Value(0.5), s2_78187}; call(G.steam_3014, undefined, t176783, uint32_t(8)); });
return undefined;
}
// rail 98217
Value w12964(const Call& c) { Globals& G = *now_; (void)c;     Value t_78454 = c[0]; 
return Value(Jmin(1.0, ({ double t177318 = ({ double t177316 = (0.06 + (0.7 * num(({ const Value t177314[] = {t_78454, Value(8.2), Value(1.2)}; call(G.bump_3128, undefined, t177314, uint32_t(3)); })))); (t177316 + (0.4 * num(({ const Value t177315[] = {t_78454, Value(13.0), Value(3.0)}; call(G.bump_3128, undefined, t177315, uint32_t(3)); })))); }); (t177318 + (0.9 * num(({ const Value t177317[] = {t_78454, Value(19.6), Value(2.0)}; call(G.bump_3128, undefined, t177317, uint32_t(3)); })))); })));
}
// paint 100540
Value w13168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_79520 = c[0]; Value draw4_79521 = c[1]; 
(void)({ const Value t180111 = ({ const Value t180110 = get(at14_79520, NM(332), SITE(118654)); truthy(t180110) ? t180110 : Value(0.0); }); set(self, NM(847), t180111, SITE(118655)); t180111; });
{ Finally fin_180112([&] {
(void)({ const double t180113 = 0.0; set(self, NM(847), Value(t180113), SITE(118656)); t180113; });
});
{
return ({ const Value t180114 = self; ({ const Value t180115[] = {at14_79520, draw4_79521}; invoke(t180114, NM(3085), SITE(118657), t180115, uint32_t(2)); }); });
}
}
}
// frost 101476
Value f13236(Value q2_79829, Value c2_79822) { 
return ({ const Value t180718 = c2_79822; ({ const Value t180719[] = {q2_79829}; invoke(t180718, NM(281), SITE(119121), t180719, uint32_t(1)); }); });
}
// r 101578
Value f13251(Value n3_79937, Value i_79938, Value l_79929) { Globals& G = *now_; if (missing(i_79938)) i_79938 = Value(0.0); 
return ({ const Value t180779[] = {get(l_79929, NM(106), SITE(119201)), n3_79937, i_79938}; call(G.hash_226, undefined, t180779, uint32_t(3)); });
}
Value w13251(const Call& c) { (void)c; const Value l_79929 = c.fn->held_()[0]; return Value(f13251(c[0], c[1], l_79929)); }
// shrine 103219
Value w13344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80536 = c[0]; Value d_80537 = c[1]; Value t181678 = c[2]; if (t181678.undef()) t181678 = listed({Value(204.0), Value(190.0), Value(160.0)}); Value c2_80538 = t181678; 
(void)({ const Value t181679 = self; ({ const Value t181680[] = {X_80536, d_80537}; invoke(t181679, NM(53), SITE(119658), t181680, uint32_t(2)); }); });
double w_80539 = 2.2; Value t_80540 = listed({Value(168.0), Value(88.0), Value(60.0)});
(void)({ const Value t181681 = self; ({ const Value t181682[] = {Value(((num(X_80536) - w_80539) - 0.5)), add(add(X_80536, Value(w_80539)), Value(0.5)), Value(((num(d_80537) - w_80539) - 0.5)), add(add(d_80537, Value(w_80539)), Value(0.5)), Value(0.0), Value(0.5), ({ const Value t181683[] = {get(G.C2_3308, NM(3104), SITE(119659)), Value(0.92)}; call(G.dim6_3307, undefined, t181683, uint32_t(2)); })}; invoke(t181681, NM(82), SITE(119660), t181682, uint32_t(7)); }); });
(void)({ const Value t181684 = self; ({ const Value t181685[] = {Value((num(X_80536) - w_80539)), add(X_80536, Value(w_80539)), Value((num(d_80537) - w_80539)), add(d_80537, Value(w_80539)), Value(0.5), Value(3.0), c2_80538}; invoke(t181684, NM(82), SITE(119661), t181685, uint32_t(7)); }); });
(void)({ const Value t181686 = self; ({ const Value t181687[] = {Value((num(X_80536) - 0.6)), add(X_80536, Value(0.6)), Value(0.5), Value(2.3), Value(((num(d_80537) - w_80539) - 0.02)), t_80540}; invoke(t181686, NM(341), SITE(119662), t181687, uint32_t(6)); }); });
(void)({ const Value t181688 = self; ({ const Value t181689[] = {Value((num(X_80536) - 0.45)), add(X_80536, Value(0.45)), Value(0.5), Value(2.14), Value(((num(d_80537) - w_80539) - 0.03)), listed({Value(54.0), Value(44.0), Value(40.0)})}; invoke(t181688, NM(341), SITE(119663), t181689, uint32_t(6)); }); });
(void)({ const Value t181690 = self; ({ const Value t181691[] = {Value(((num(X_80536) - w_80539) - 0.02)), Value((num(d_80537) - 0.6)), add(d_80537, Value(0.6)), Value(0.5), Value(2.3), ({ const Value t181692[] = {t_80540, Value(0.85)}; call(G.dim6_3307, undefined, t181692, uint32_t(2)); })}; invoke(t181690, NM(84), SITE(119664), t181691, uint32_t(6)); }); });
(void)({ const Value t181693 = self; ({ const Value t181694[] = {Value(((num(X_80536) - w_80539) - 0.25)), add(add(X_80536, Value(w_80539)), Value(0.25)), Value(((num(d_80537) - w_80539) - 0.25)), add(add(d_80537, Value(w_80539)), Value(0.25)), Value(3.0), Value(3.25), t_80540}; invoke(t181693, NM(82), SITE(119665), t181694, uint32_t(7)); }); });
{ double i_80541 = 0.0;
for (; (i_80541 < 7.0); (i_80541 = (i_80541 + 1.0))) {
{
double u_80542 = (i_80541 / 7.0); double q2_80543 = ((w_80539 * 0.82) * (1.0 - Jpow(u_80542, 1.7))); double y_80544 = (3.25 + (i_80541 * 0.62));
(void)({ const Value t181696 = self; ({ const Value t181697[] = {Value((num(X_80536) - q2_80543)), add(X_80536, Value(q2_80543)), Value((num(d_80537) - q2_80543)), add(d_80537, Value(q2_80543)), Value(y_80544), Value((y_80544 + 0.54)), ({ const Value t181698[] = {c2_80538, Value((truthy(double(i32(i_80541) & i32(1.0))) ? 0.94 : 1.02))}; call(G.dim6_3307, undefined, t181698, uint32_t(2)); })}; invoke(t181696, NM(82), SITE(119666), t181697, uint32_t(7)); }); });
(void)({ const Value t181699 = self; ({ const Value t181700[] = {Value(((num(X_80536) - q2_80543) - 0.08)), add(add(X_80536, Value(q2_80543)), Value(0.08)), Value(((num(d_80537) - q2_80543) - 0.08)), add(add(d_80537, Value(q2_80543)), Value(0.08)), Value((y_80544 + 0.54)), Value((y_80544 + 0.62)), ({ const Value t181701[] = {t_80540, Value(0.96)}; call(G.dim6_3307, undefined, t181701, uint32_t(2)); })}; invoke(t181699, NM(82), SITE(119667), t181700, uint32_t(7)); }); });
}
} }
(void)({ const Value t181702 = self; ({ const Value t181703[] = {X_80536, Value(7.9), d_80537, Value(0.42), listed({Value(198.0), Value(160.0), Value(84.0)}), Value(0.9)}; invoke(t181702, NM(709), SITE(119668), t181703, uint32_t(6)); }); });
(void)({ const Value t181704 = self; ({ const Value t181705[] = {X_80536, d_80537, Value(8.0), Value(10.0), Value(0.06), get(G.C2_3308, NM(621), SITE(119669))}; invoke(t181704, NM(460), SITE(119670), t181705, uint32_t(6)); }); });
(void)({ const Value t181706 = self; ({ const Value t181707[] = {listed({listed({X_80536, Value(9.2), d_80537}), listed({add(X_80536, Value(1.1)), Value(9.5), d_80537}), listed({add(X_80536, Value(1.1)), Value(9.5), d_80537}), listed({X_80536, Value(9.95), d_80537})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t181706, NM(644), SITE(119671), t181707, uint32_t(2)); }); });
for (Walk t181708(listed({Value((-1.0)), Value(1.0)})); t181708.next();) { Value e_80545 = t181708.now();
(void)({ const Value t181709 = self; ({ const Value t181710[] = {Value((num(add(X_80536, Value((num(e_80545) * 1.5)))) - 0.16)), add(add(X_80536, Value((num(e_80545) * 1.5))), Value(0.16)), Value(((num(d_80537) - w_80539) - 1.9)), Value(((num(d_80537) - w_80539) - 1.6)), Value(0.0), Value(2.4), ({ const Value t181711[] = {c2_80538, Value(0.95)}; call(G.dim6_3307, undefined, t181711, uint32_t(2)); })}; invoke(t181709, NM(82), SITE(119672), t181710, uint32_t(7)); }); });
}
(void)({ const Value t181712 = self; ({ const Value t181713[] = {Value((num(X_80536) - 1.8)), add(X_80536, Value(1.8)), Value(((num(d_80537) - w_80539) - 1.95)), Value(((num(d_80537) - w_80539) - 1.55)), Value(2.4), Value(2.7), t_80540}; invoke(t181712, NM(82), SITE(119673), t181713, uint32_t(7)); }); });
return undefined;
}
// build 103768
Value w13408(const Call& c) { Globals& G = *now_; (void)c;     Value K_80966 = c[0]; Value X_80967 = c[1]; Value near13_80968 = c[2]; Value s2_80969 = c[3]; 
Value n3_80970 = get(K_80966, NM(115), SITE(120018));
if (truthy(get(get(K_80966, NM(1746), SITE(120019)), NM(63), SITE(120020)))) {
{
(void)({ const Value t182523 = K_80966; ({ const Value t182524[] = {add(X_80967, Value(12.0)), Value(30.0)}; invoke(t182523, NM(53), SITE(120021), t182524, uint32_t(2)); }); });
(void)({ const Value t182525 = K_80966; ({ const Value t182526[] = {Value((num(X_80967) - 4.0)), add(X_80967, Value(30.0)), Value(26.0), Value(36.0), Value((-0.4)), Value(4.6), listed({Value(98.0), Value(112.0), Value(66.0)})}; invoke(t182525, NM(418), SITE(120022), t182526, uint32_t(7)); }); });
(void)({ const Value t182527 = K_80966; ({ const Value t182528[] = {Value((num(X_80967) - 4.0)), add(X_80967, Value(30.0)), Value(36.0), Value(40.0), Value(4.6), Value(4.6), listed({Value(118.0), Value(120.0), Value(82.0)})}; invoke(t182527, NM(418), SITE(120023), t182528, uint32_t(7)); }); });
(void)({ const Value t182529 = K_80966; ({ const Value t182530[] = {Value((num(X_80967) - 4.0)), add(X_80967, Value(30.0)), Value(52.0), Value(40.0), Value((-0.4)), Value(4.6), listed({Value(84.0), Value(98.0), Value(58.0)})}; invoke(t182529, NM(418), SITE(120024), t182530, uint32_t(7)); }); });
if (less(near13_80968, Value(0.3), 1)) {
{ double i_80971 = 0.0;
for (; ({ double t182532 = i_80971; (t182532 < (9.0 * num(near13_80968))); }); (i_80971 = (i_80971 + 1.0))) {
{
Value u_80972 = ({ const Value t182533 = K_80966; invoke(t182533, NM(126), SITE(120025), nullptr, uint32_t(0)); }); double d_80973 = (27.5 + (8.0 * num(u_80972)));
(void)({ const Value t182534 = K_80966; ({ const Value t182535[] = {add(X_80967, Value((25.0 * num(({ const Value t182536 = K_80966; invoke(t182536, NM(126), SITE(120026), nullptr, uint32_t(0)); }))))), Value(d_80973), Value((0.1 + ((4.9 * (d_80973 - 26.0)) / 10.0))), Value(1.0)}; invoke(t182534, NM(1659), SITE(120027), t182535, uint32_t(4)); }); });
}
} }
}
}
}
if (less(s2_80969, Value(0.0), 0)) {
{
if (equal(n3_80970, Value((-1.0)))) {
{
(void)({ const Value t182537 = K_80966; ({ const Value t182538[] = {add(X_80967, Value(8.0)), Value(9.0)}; invoke(t182537, NM(53), SITE(120028), t182538, uint32_t(2)); }); });
(void)({ const Value t182539 = K_80966; ({ const Value t182540[] = {add(X_80967, Value(1.0)), add(X_80967, Value(17.0)), Value(9.0), Value(16.0), Value(0.0), Value(3.4), get(G.C2_3308, NM(1685), SITE(120029))}; invoke(t182539, NM(82), SITE(120030), t182540, uint32_t(7)); }); });
(void)({ const Value t182541 = K_80966; ({ const Value t182542[] = {add(X_80967, Value(5.0)), add(X_80967, Value(12.0)), Value(9.6), Value(15.0), Value(3.4), Value(6.2), get(G.C2_3308, NM(1685), SITE(120031))}; invoke(t182541, NM(82), SITE(120032), t182542, uint32_t(7)); }); });
(void)({ const Value t182543 = K_80966; ({ const Value t182544[] = {add(X_80967, Value(4.4)), add(X_80967, Value(12.6)), Value(9.0), Value(15.6), Value(6.2), Value(8.5), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t182543, NM(82), SITE(120033), t182544, uint32_t(7)); }); });
(void)({ const Value t182545 = K_80966; ({ const Value t182546[] = {add(X_80967, Value(4.7)), add(X_80967, Value(12.3)), Value(6.7), Value(8.0), Value(8.97), get(G.C2_3308, NM(266), SITE(120034))}; invoke(t182545, NM(341), SITE(120035), t182546, uint32_t(6)); }); });
{ double i_80974 = 1.0;
for (; (i_80974 < 5.0); (i_80974 = (i_80974 + 1.0))) {
(void)({ const Value t182548 = K_80966; ({ const Value t182549[] = {Value((num(({ Value t182550 = add(X_80967, Value(4.7)); add(t182550, Value((i_80974 * 1.52))); })) - 0.05)), add(({ Value t182551 = add(X_80967, Value(4.7)); add(t182551, Value((i_80974 * 1.52))); }), Value(0.05)), Value(6.7), Value(8.0), Value(8.95), get(G.C2_3308, NM(1685), SITE(120036))}; invoke(t182548, NM(341), SITE(120037), t182549, uint32_t(6)); }); });
} }
(void)({ const Value t182552 = K_80966; ({ const Value t182553[] = {add(X_80967, Value(4.0)), add(X_80967, Value(13.0)), Value(8.6), Value(16.0), Value(8.5), Value(8.7), ({ const Value t182554[] = {get(G.C2_3308, NM(203), SITE(120038)), Value(1.6)}; call(G.dim6_3307, undefined, t182554, uint32_t(2)); })}; invoke(t182552, NM(82), SITE(120039), t182553, uint32_t(7)); }); });
{ double i_80975 = 0.0;
for (; (i_80975 < 4.0); (i_80975 = (i_80975 + 1.0))) {
(void)({ const Value t182556 = K_80966; ({ const Value t182557[] = {({ Value t182558 = add(X_80967, Value(2.2)); add(t182558, Value((i_80975 * 3.8))); }), ({ Value t182559 = add(X_80967, Value(4.0)); add(t182559, Value((i_80975 * 3.8))); }), Value(1.1), Value(2.4), Value(8.97), get(G.C2_3308, NM(266), SITE(120040))}; invoke(t182556, NM(341), SITE(120041), t182557, uint32_t(6)); }); });
} }
(void)({ const Value t182560 = K_80966; ({ const Value t182561[] = {add(X_80967, Value(21.0)), Value(9.0)}; invoke(t182560, NM(1009), SITE(120042), t182561, uint32_t(2)); }); });
(void)({ const Value t182562 = K_80966; ({ const Value t182563[] = {X_80967, add(X_80967, Value(25.0)), Value(0.8), Value(0.75)}; invoke(t182562, NM(1689), SITE(120043), t182563, uint32_t(4)); }); });
}
} else {
if (equal(n3_80970, Value(2.0))) {
{
(void)({ const Value t182564 = K_80966; ({ const Value t182565[] = {add(X_80967, Value(12.0)), Value(14.0)}; invoke(t182564, NM(53), SITE(120044), t182565, uint32_t(2)); }); });
Value a2_80976 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.6), Value(3.6)}), listed({Value(2.6), Value(6.2)}), listed({Value(6.0), Value(8.0)}), listed({Value(10.5), Value(8.7)}), listed({Value(15.0), Value(8.0)}), listed({Value(18.4), Value(6.2)}), listed({Value(20.4), Value(3.6)}), listed({Value(21.0), Value(0.0)})});
{ double i_80977 = 0.0;
for (; (i_80977 < 4.0); (i_80977 = (i_80977 + 1.0))) {
{
Value L3_80978 = element(a2_80976, i_80977); Value M7_80979 = element(a2_80976, (i_80977 + 1.0)); Value Q2_80980 = element(a2_80976, (8.0 - i_80977)); Value P14_80981 = element(a2_80976, (7.0 - i_80977));
(void)({ const Value t182567 = K_80966; ({ const Value t182568[] = {listed({listed({add(X_80967, element(L3_80978, 0.0)), element(L3_80978, 1.0), Value(14.0)}), listed({add(X_80967, element(Q2_80980, 0.0)), element(Q2_80980, 1.0), Value(14.0)}), listed({add(X_80967, element(P14_80981, 0.0)), element(P14_80981, 1.0), Value(14.0)}), listed({add(X_80967, element(M7_80979, 0.0)), element(M7_80979, 1.0), Value(14.0)})}), ({ const Value t182569[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.96 - (0.03 * i_80977)))}; call(G.dim6_3307, undefined, t182569, uint32_t(2)); })}; invoke(t182567, NM(644), SITE(120045), t182568, uint32_t(2)); }); });
}
} }
(void)({ const Value t182570 = K_80966; ({ const Value t182571[] = {add(X_80967, Value(3.4)), add(X_80967, Value(17.6)), Value(0.0), Value(5.4), Value(13.96), listed({Value(58.0), Value(62.0), Value(60.0)})}; invoke(t182570, NM(341), SITE(120046), t182571, uint32_t(6)); }); });
{ double i_80982 = 0.0;
for (; (i_80982 < 3.0); (i_80982 = (i_80982 + 1.0))) {
(void)({ const Value t182573 = K_80966; ({ const Value t182574[] = {({ Value t182575 = add(X_80967, Value(3.4)); add(t182575, Value((i_80982 * 1.6))); }), ({ Value t182576 = add(X_80967, Value(4.9)); add(t182576, Value((i_80982 * 1.6))); }), Value(0.0), Value(5.4), Value(13.93), listed({Value(128.0), Value(134.0), Value(122.0)})}; invoke(t182573, NM(341), SITE(120047), t182574, uint32_t(6)); }); });
} }
{ double i_80983 = 0.0;
for (; (i_80983 < 8.0); (i_80983 = (i_80983 + 1.0))) {
{
Value L3_80984 = element(a2_80976, i_80983); Value M7_80985 = element(a2_80976, (i_80983 + 1.0));
(void)({ const Value t182578 = K_80966; ({ const Value t182579[] = {listed({listed({add(X_80967, element(L3_80984, 0.0)), element(L3_80984, 1.0), Value(14.0)}), listed({add(X_80967, element(M7_80985, 0.0)), element(M7_80985, 1.0), Value(14.0)}), listed({add(X_80967, element(M7_80985, 0.0)), element(M7_80985, 1.0), Value(30.0)}), listed({add(X_80967, element(L3_80984, 0.0)), element(L3_80984, 1.0), Value(30.0)})}), ({ const Value t182580[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.78 + (0.04 * i_80983)))}; call(G.dim6_3307, undefined, t182580, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t182578, NM(644), SITE(120048), t182579, uint32_t(4)); }); });
}
} }
(void)({ const Value t182581 = K_80966; ({ const Value t182582[] = {add(X_80967, Value(9.0)), Value(12.0), ({ const Value t182583 = K_80966; ({ const Value t182584[] = {G.CARS2_3311}; invoke(t182583, NM(919), SITE(120049), t182584, uint32_t(1)); }); })}; invoke(t182581, NM(930), SITE(120050), t182582, uint32_t(3)); }); });
(void)({ const Value t182585 = K_80966; ({ const Value t182586[] = {X_80967, add(X_80967, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t182585, NM(1689), SITE(120051), t182586, uint32_t(4)); }); });
}
} else {
(void)({ const Value t182587[] = {K_80966, X_80967, near13_80968, s2_80969, made(SHAPE(1434), {Value(1.0)})}; call(G.fields_6593, undefined, t182587, uint32_t(5)); });
}
}
}
} else {
(void)({ const Value t182588[] = {K_80966, X_80967, near13_80968, s2_80969, made(SHAPE(1434), {Value(2.0)})}; call(G.fields_6593, undefined, t182588, uint32_t(5)); });
}
if ((Jmod(num(n3_80970), 2.0) == 0.0)) {
(void)({ const Value t182589 = K_80966; ({ const Value t182590[] = {Value((num(X_80967) - 2.6)), Value(3.0)}; invoke(t182589, NM(3109), SITE(120052), t182590, uint32_t(2)); }); });
}
if ((Jmod(num(n3_80970), 3.0) == 1.0)) {
(void)({ const Value t182591 = K_80966; ({ const Value t182592[] = {add(X_80967, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t182593 = K_80966; ({ const Value t182594[] = {listed({get(G.C2_3308, NM(1539), SITE(120053)), get(G.C2_3308, NM(1097), SITE(120054)), get(G.C2_3308, NM(1692), SITE(120055))})}; invoke(t182593, NM(919), SITE(120056), t182594, uint32_t(1)); }); }), get(G.C2_3308, NM(332), SITE(120057))}; invoke(t182591, NM(3110), SITE(120058), t182592, uint32_t(5)); }); });
}
return undefined;
}
// build 104538
Value w13450(const Call& c) { Globals& G = *now_; (void)c;     Value K_81211 = c[0]; Value X_81212 = c[1]; Value near13_81213 = c[2]; Value s2_81214 = c[3]; 
Value n3_81215 = get(K_81211, NM(115), SITE(120648));
if ((less(s2_81214, Value(0.0), 0) && (equal(n3_81215, Value((-1.0))) || equal(n3_81215, Value(2.0))))) {
(void)({ const Value t183703 = get(G.SITES_3322, NM(63), SITE(120649)); ({ const Value t183704[] = {K_81211, X_81212, near13_81213, s2_81214}; invoke(t183703, NM(449), SITE(120650), t183704, uint32_t(4)); }); });
} else {
{
(void)({ const Value t183705[] = {K_81211, X_81212, Value((num(near13_81213) * 0.7)), s2_81214, made(SHAPE(1434), {Value((less(n3_81215, Value(4.0), 0) ? 1.0 : 0.0))})}; call(G.fields_6593, undefined, t183705, uint32_t(5)); });
if (((Jmod(num(n3_81215), 2.0) == 0.0) && less(X_81212, Value(700.0), 0))) {
(void)({ const Value t183706 = K_81211; ({ const Value t183707[] = {Value((num(X_81212) - 2.6)), Value(3.0)}; invoke(t183706, NM(3109), SITE(120651), t183707, uint32_t(2)); }); });
}
}
}
return undefined;
}
// four 104960
Value w13458(const Call& c) { Globals& G = *now_; (void)c;     Value a2_81237 = c[0]; Value b_81238 = c[1]; Value c2_81239 = c[2]; Value d_81240 = c[3]; 
(void)({ const Value t183752 = G.dv_3339; ({ const Value t183753[] = {Value(0.0), ({ const Value t183754[] = {a2_81237}; call(G.B9_3338, undefined, t183754, uint32_t(1)); })}; invoke(t183752, NM(3125), SITE(120673), t183753, uint32_t(2)); }); });
(void)({ const Value t183755 = G.dv_3339; ({ const Value t183756[] = {Value(1.0), ({ const Value t183757[] = {b_81238}; call(G.B9_3338, undefined, t183757, uint32_t(1)); })}; invoke(t183755, NM(3125), SITE(120674), t183756, uint32_t(2)); }); });
(void)({ const Value t183758 = G.dv_3339; ({ const Value t183759[] = {Value(2.0), ({ const Value t183760[] = {c2_81239}; call(G.B9_3338, undefined, t183760, uint32_t(1)); })}; invoke(t183758, NM(3125), SITE(120675), t183759, uint32_t(2)); }); });
(void)({ const Value t183761 = G.dv_3339; ({ const Value t183762[] = {Value(3.0), Value(({ const double t183764 = double(i32(num(({ const Value t183763[] = {d_81240}; call(G.B9_3338, undefined, t183763, uint32_t(1)); }))) & i32(254.0)); truthy(t183764) ? t183764 : 1.0; }))}; invoke(t183761, NM(3125), SITE(120676), t183762, uint32_t(2)); }); });
return ({ const Value t183765 = G.dv_3339; ({ const Value t183766[] = {Value(0.0), Value(true)}; invoke(t183765, NM(3126), SITE(120677), t183766, uint32_t(2)); }); });
}
// fogAt 105755
Value w13519(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_81535 = c[0]; Value day17_81536 = c[1]; 
return ({ const Value t184280[] = {({ const Value t184281[] = {element(G.FOG_3387, kind3_81535), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc9_3383, undefined, t184281, uint32_t(3)); }), element(G.FOG_3387, kind3_81535), day17_81536}; call(G.mixc9_3383, undefined, t184280, uint32_t(3)); });
}
// Q2 106234
Value f13626(Value x02_82091, Value x12_82092, double y02_82093, double y12_82094, Value col_82095, Value L3_82013, Value pt_82015, Value p_82088, Value s2_82089) { Globals& G = *now_; 
return ({ const Value t185191 = L3_82013; ({ const Value t185192[] = {({ const Value t185193[] = {p_82088, x02_82091, Value(y02_82093)}; call(pt_82015, undefined, t185193, uint32_t(3)); }), ({ const Value t185194[] = {p_82088, x12_82092, Value(y02_82093)}; call(pt_82015, undefined, t185194, uint32_t(3)); }), ({ const Value t185195[] = {p_82088, x12_82092, Value(y12_82094)}; call(pt_82015, undefined, t185195, uint32_t(3)); }), ({ const Value t185196[] = {p_82088, x02_82091, Value(y12_82094)}; call(pt_82015, undefined, t185196, uint32_t(3)); }), ({ const Value t185197[] = {col_82095, s2_82089}; call(G.dim7_3384, undefined, t185197, uint32_t(2)); }), Value(18.0)}; invoke(t185191, NM(1626), SITE(121572), t185192, uint32_t(6)); }); });
}
// function 106353
Value w13658(const Call& c) { (void)c;   const Value side7_82267 = c.fn->held_()[0]; const Value stopNear_82262 = c.fn->held_()[1]; const Value q2_82279 = c.fn->held_()[2];  Value a2_82280 = c[0]; Value b_82281 = c[1]; 
return (truthy(({ const Value t185375 = ({ const bool t185374 = less(side7_82267, Value(0.0), 1); !t185374 ? Value(t185374) : ({ const Value t185373 = ({ const Value t185371[] = {get(a2_82280, NM(77), SITE(121677))}; call(stopNear_82262, undefined, t185371, uint32_t(1)); }); truthy(t185373) ? t185373 : ({ const Value t185372[] = {get(b_82281, NM(77), SITE(121678))}; call(stopNear_82262, undefined, t185372, uint32_t(1)); }); }); }); !truthy(t185375) ? t185375 : Value(false); })) ? null : q2_82279);
}
// Y 106789
Value f13761(double y_82748, double h4_82728, double q2_82725, Value d_82722) { 
return add(Value(((h4_82728 - y_82748) / q2_82725)), get(d_82722, NM(1054), SITE(122283)));
}
// hintOf 108071
Value w13840(const Call& c) { Globals& G = *now_; (void)c;     Value what_83104 = c[0]; 
return ({ const Value t186594 = element(G.HINT_3216, what_83104); truthy(t186594) ? t186594 : Value(object()); });
}
// wall 108369
Value w13861(const Call& c) { Globals& G = *now_; (void)c;      
return G.wall2_6644;
}
// function 110454
Value w13946(const Call& c) { (void)c;     Value q2_83428 = c[0]; 
return q2_83428;
}
// function 110916
Value w14029(const Call& c) { (void)c;   const Value sh3_83850 = c.fn->held_()[0];  Value v_83853 = c[0]; 
return Value((num(v_83853) * num(sh3_83850)));
}
// col 111206
Value w14092(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84129 = c[0]; Value out10_84130 = c[1]; 
Value c2_84131 = ({ const Value t188863 = get(self, NM(122), SITE(124626)); ({ const Value t188864[] = {s2_84129, Value(object())}; invoke(t188863, NM(53), SITE(124627), t188864, uint32_t(2)); }); }); Value q2_84132 = ({ const Value t188865 = get(self, NM(4), SITE(124628)); ({ const Value t188866[] = {s2_84129}; invoke(t188865, NM(116), SITE(124629), t188866, uint32_t(1)); }); }); Value st4_84133 = ({ const Value t188867 = get(out10_84130, NM(74), SITE(124630)); ({ const Value t188868[] = {Value(function(w14093, "", 1, {s2_84129}, 2))}; invoke(t188867, NM(355), SITE(124631), t188868, uint32_t(1)); }); });
return ({ Obj* t188869 = object(11); t188869->put(NM(77), s2_84129); copyInto(t188869, ({ const Value t188870 = get(self, NM(122), SITE(124632)); ({ const Value t188871[] = {s2_84129, Value(object())}; invoke(t188870, NM(981), SITE(124633), t188871, uint32_t(2)); }); })); t188869->put(NM(7), Value(({ Value t188872 = get(c2_84131, NM(7), SITE(124634)); (num(t188872) - num(get(out10_84130, NM(7), SITE(124635)))); }))); t188869->put(NM(8), Value(({ Value t188873 = get(c2_84131, NM(8), SITE(124636)); (num(t188873) - num(get(out10_84130, NM(8), SITE(124637)))); }))); t188869->put(NM(108), Value(({ Value t188874 = get(c2_84131, NM(108), SITE(124638)); (num(t188874) - num(get(out10_84130, NM(108), SITE(124639)))); }))); t188869->put(NM(128), Value(std::cos(num(get(c2_84131, NM(95), SITE(124640)))))); t188869->put(NM(115), Value(std::sin(num(get(c2_84131, NM(95), SITE(124641)))))); t188869->put(NM(200), get(c2_84131, NM(8), SITE(124642))); t188869->put(NM(1665), Value((num(({ const Value t188875[] = {q2_84132}; call(G.farOf_240, undefined, t188875, uint32_t(1)); })) - 30.0))); t188869->put(NM(1666), ({ double t188880 = (30.0 - num(({ const Value t188876[] = {q2_84132}; call(G.nearOf_239, undefined, t188876, uint32_t(1)); }))); add(Value(t188880), (truthy(st4_84133) ? ({ const Value t188877 = self; ({ const Value t188878[] = {st4_84133, s2_84129, Value((30.0 - num(({ const Value t188879[] = {q2_84132}; call(G.nearOf_239, undefined, t188879, uint32_t(1)); }))))}; invoke(t188877, NM(1415), SITE(124643), t188878, uint32_t(3)); }); }) : Value(0.0))); })); t188869->put(NM(1678), Value((30.0 - num(({ const Value t188881[] = {q2_84132}; call(G.nearOf_239, undefined, t188881, uint32_t(1)); }))))); Value{t188869}; });
}
// function 111399
Value w14140(const Call& c) { (void)c;   const Value X_84441 = c.fn->held_()[0]; const Value r_84442 = c.fn->held_()[1];  Value q2_84443 = c[0]; 
return Value((less(X_84441, Value((num(get(q2_84443, NM(77), SITE(125175))) - num(r_84442))), 1) && less(X_84441, add(get(q2_84443, NM(75), SITE(125176)), r_84442), 0)));
}
// function 111517
Value w14157(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_84525 = c.fn->held_()[0];  Value x_84541 = c[0]; 
return Value(({ Value t189940 = ({ const Value t189936 = get(self, NM(4), SITE(125798)); ({ const Value t189937[] = {add(add(get(i_84525, NM(1777), SITE(125799)), Value(25.0)), x_84541)}; invoke(t189936, NM(40), SITE(125800), t189937, uint32_t(1)); }); }); (num(t189940) - num(({ const Value t189938 = get(self, NM(4), SITE(125801)); ({ const Value t189939[] = {add(get(i_84525, NM(1777), SITE(125802)), Value(25.0))}; invoke(t189938, NM(40), SITE(125803), t189939, uint32_t(1)); }); }))); }));
}
// r 112522
double f14259(double k_85245, Value e_85237) { 
double x_85246 = (std::sin(((num(get(e_85237, NM(115), SITE(127297))) * 12.9898) + (k_85245 * 78.233))) * 43758.5453);
return (x_85246 - std::floor(x_85246));
}
// tops 116138
Value w14486(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85878 = c[0]; Value x_85879 = c[1]; Value y_85880 = c[2]; Value t193956 = c[3]; if (t193956.undef()) t193956 = TX(45); Value col_85881 = t193956; 
return ({ const Value t193957 = P14_85878; ({ const Value t193958[] = {({ const Value t193959[] = {Value((num(x_85879) - 4.0)), y_85880, add(x_85879, Value(4.0)), add(y_85880, Value(3.4)), Value(1.0)}; call(G.bx_3628, undefined, t193959, uint32_t(5)); }), col_85881}; invoke(t193957, NM(96), SITE(128142), t193958, uint32_t(2)); }); });
}
// function 116462
Value w14511(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_85931 = c.fn->held_()[0]; const Value x12_85932 = c.fn->held_()[1]; const Value y02_85933 = c.fn->held_()[2]; const Value y12_85934 = c.fn->held_()[3]; const Value r_85935 = c.fn->held_()[4];  Value P14_85936 = c[0]; 
Value m3_85937 = ({ const Value t194176[] = {x02_85931, x12_85932, Value(0.74)}; call(G.I_3626, undefined, t194176, uint32_t(3)); }); Value d_85938 = ({ const Value t194177[] = {x02_85931, y02_85933, m3_85937, y12_85934, r_85935}; call(G.bx_3628, undefined, t194177, uint32_t(5)); });
(void)({ const Value t194178 = P14_85936; ({ const Value t194179[] = {({ const Value t194180[] = {Value((num(x02_85931) - 2.0)), Value((num(y02_85933) - 2.0)), add(x12_85932, Value(2.0)), add(y12_85934, Value(2.0)), add(r_85935, Value(1.0))}; call(G.bx_3628, undefined, t194180, uint32_t(5)); }), TX(1424)}; invoke(t194178, NM(96), SITE(128208), t194179, uint32_t(2)); }); });
(void)({ Value t194183 = ({ const Value t194181[] = {x02_85931, m3_85937, Value(0.3)}; call(G.I_3626, undefined, t194181, uint32_t(3)); }); Value t194184 = ({ const Value t194182[] = {y02_85933, y12_85934, Value(0.5)}; call(G.I_3626, undefined, t194182, uint32_t(3)); }); double t194185 = ((num(y12_85934) - num(y02_85933)) * 0.32); f4565(P14_85936, d_85938, y02_85933, y12_85934, t194183, t194184, t194185, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t194186 = P14_85936; ({ const Value t194187[] = {({ const Value t194188[] = {({ const Value t194189[] = {x02_85931, m3_85937, Value(0.74)}; call(G.I_3626, undefined, t194189, uint32_t(3)); }), ({ const Value t194190[] = {y02_85933, y12_85934, Value(0.5)}; call(G.I_3626, undefined, t194190, uint32_t(3)); }), Value(((num(y12_85934) - num(y02_85933)) * 0.26))}; call(G.ov_3629, undefined, t194188, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.8)}; invoke(t194186, NM(1805), SITE(128209), t194187, uint32_t(4)); }); });
(void)({ const Value t194191 = P14_85936; ({ const Value t194192[] = {TX(1857), ({ const Value t194193[] = {add(m3_85937, Value(1.0)), y02_85933, x12_85932, y12_85934, r_85935}; call(G.bx_3628, undefined, t194193, uint32_t(5)); })}; invoke(t194191, NM(257), SITE(128210), t194192, uint32_t(2)); }); });
return undefined;
}
// nose 116709
Value w14527(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85984 = c[0]; 
(void)f4601(P14_85984, made(SHAPE(2064), {Value(118.0), Value(50.0), Value(276.0), TX(9), listed({Value(176.0), Value(108.0), Value(250.0), Value(102.0), Value(8.0), Value((-1.2)), Value(1.2)}), Value(212.0), Value(0.0), listed({Value(114.0), Value(146.0), Value(62.0), Value(66.0), Value(3.0)}), TX(2549), listed({Value(50.0), Value(88.0), TX(1423)}), Value(function(w14528, "lamps", 1, {}, 0)), TX(39), Value(1.0)}));
(void)({ const Value t194455 = P14_85984; ({ const Value t194456[] = {({ const Value t194457[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3628, undefined, t194457, uint32_t(5)); }), TX(2562)}; invoke(t194455, NM(181), SITE(128296), t194456, uint32_t(2)); }); });
(void)({ const Value t194458 = P14_85984; ({ const Value t194459[] = {({ const Value t194460[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3628, undefined, t194460, uint32_t(5)); }), Value(278.0), Value(304.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t194458, NM(236), SITE(128297), t194459, uint32_t(4)); }); });
(void)({ const Value t194461 = P14_85984; ({ const Value t194462[] = {({ const Value t194463[] = {Value((-84.0)), Value(283.0), Value(84.0), Value(299.0), Value(3.0)}; call(G.bx_3628, undefined, t194463, uint32_t(5)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t194461, NM(181), SITE(128298), t194462, uint32_t(2)); }); });
{ double x_85987 = 12.0;
for (; (x_85987 < 96.0); (void)(x_85987 = (x_85987 + 21.0))) {
(void)({ const Value t194465 = P14_85984; ({ const Value t194466[] = {({ const Value t194467[] = {Value(x_85987), Value(308.0), Value(3.0)}; call(G.ov_3629, undefined, t194467, uint32_t(3)); }), (truthy(Jmod(x_85987, 2.0)) ? TX(1426) : listed({Value(60.0), Value(140.0), Value(90.0)}))}; invoke(t194465, NM(96), SITE(128299), t194466, uint32_t(2)); }); });
} }
(void)({ const Value t194468 = P14_85984; ({ const Value t194469[] = {({ const Value t194470[] = {Value((-108.0)), Value(158.0), Value(108.0), Value(166.0), Value(1.0)}; call(G.bx_3628, undefined, t194470, uint32_t(5)); }), TX(2562), Value(0.9)}; invoke(t194468, NM(181), SITE(128300), t194469, uint32_t(3)); }); });
return undefined;
}
// nose 118454
Value w14657(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86338 = c[0]; 
(void)({ const Value t196536[] = {P14_86338, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_3750, undefined, t196536, uint32_t(5)); });
(void)({ Value t196537 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f4585(P14_86338, t196537, TX(12), made(SHAPE(665), {Value(216.0), Value(40.0), Value(1.2), Value(0.0), Value(3.4)})); });
(void)({ const Value t196538 = P14_86338; ({ const Value t196539[] = {TX(9129), Value(3.0), TX(1355), Value(1.0)}; invoke(t196538, NM(183), SITE(128981), t196539, uint32_t(4)); }); });
(void)({ Value t196541 = ({ const Value t196540[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx_3628, undefined, t196540, uint32_t(5)); }); f4565(P14_86338, t196541, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t196542 = P14_86338; ({ const Value t196543[] = {({ const Value t196544[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov_3629, undefined, t196544, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.8)}; invoke(t196542, NM(1805), SITE(128982), t196543, uint32_t(4)); }); });
(void)({ const Value t196545 = P14_86338; ({ const Value t196546[] = {TX(1857), ({ const Value t196547[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx_3628, undefined, t196547, uint32_t(5)); })}; invoke(t196545, NM(257), SITE(128983), t196546, uint32_t(2)); }); });
(void)({ const Value t196548[] = {P14_86338, Value(82.0), Value(94.0), TX(2532), Value(102.0), Value(94.0)}; call(G.bump2_6676, undefined, t196548, uint32_t(6)); });
for (Walk t196549(listed({Value(30.0), Value(62.0)})); t196549.next();) { Value x_86339 = t196549.now();
{
(void)({ const Value t196550 = P14_86338; ({ const Value t196551[] = {({ const Value t196552[] = {Value((num(x_86339) - 7.0)), Value(288.0), add(x_86339, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx_3628, undefined, t196552, uint32_t(5)); }), TX(1424)}; invoke(t196550, NM(96), SITE(128984), t196551, uint32_t(2)); }); });
(void)({ const Value t196553 = P14_86338; ({ const Value t196554[] = {({ const Value t196555[] = {Value((num(x_86339) - 5.4)), Value(289.4), add(x_86339, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx_3628, undefined, t196555, uint32_t(5)); }), TX(1596)}; invoke(t196553, NM(96), SITE(128985), t196554, uint32_t(2)); }); });
}
}
return undefined;
}
// back 118587
Value w14668(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86359 = c[0]; 
Value d_86360 = ({ const Value t196684[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t196684, uint32_t(7)); });
(void)({ const Value t196685 = P14_86359; ({ const Value t196686[] = {d_86360, Value(0.8), TX(2505), Value(0.8)}; invoke(t196685, NM(183), SITE(129022), t196686, uint32_t(4)); }); });
(void)({ const Value t196687 = P14_86359; ({ const Value t196688[] = {d_86360, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196687, NM(236), SITE(129023), t196688, uint32_t(4)); }); });
for (Walk t196689(listed({Value(100.0), Value(136.0)})); t196689.next();) { Value y_86362 = t196689.now();
(void)({ const Value t196690 = P14_86359; ({ const Value t196691[] = {glue({TX(9138), y_86362, TX(9139), y_86362}), Value(1.2), TX(2505), Value(0.7)}; invoke(t196690, NM(183), SITE(129024), t196691, uint32_t(4)); }); });
}
(void)({ const Value t196692 = P14_86359; ({ const Value t196693[] = {({ const Value t196694[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx_3628, undefined, t196694, uint32_t(5)); }), TX(2510)}; invoke(t196692, NM(181), SITE(129025), t196693, uint32_t(2)); }); });
(void)({ const Value t196695 = P14_86359; ({ const Value t196696[] = {({ const Value t196697[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx_3628, undefined, t196697, uint32_t(5)); }), TX(2562)}; invoke(t196695, NM(96), SITE(129026), t196696, uint32_t(2)); }); });
Value h4_86361 = TX(9140);
(void)({ const Value t196698 = P14_86359; ({ const Value t196699[] = {h4_86361, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t196698, NM(183), SITE(129027), t196699, uint32_t(4)); }); });
(void)({ const Value t196700 = P14_86359; ({ const Value t196701[] = {h4_86361, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t196700, NM(183), SITE(129028), t196701, uint32_t(4)); }); });
(void)({ const Value t196702[] = {P14_86359, TX(46), ({ const Value t196703[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx_3628, undefined, t196703, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196702, uint32_t(3)); });
(void)({ const Value t196704[] = {P14_86359, TX(1857), ({ const Value t196705[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx_3628, undefined, t196705, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196704, uint32_t(3)); });
(void)({ const Value t196706[] = {P14_86359, ({ const Value t196707[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx_3628, undefined, t196707, uint32_t(4)); }), Value(function(w14669, "", 0, {P14_86359}, 2))}; call(G.inside9_3635, undefined, t196706, uint32_t(3)); });
(void)({ const Value t196708 = P14_86359; ({ const Value t196709[] = {({ const Value t196710[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan2_3630, undefined, t196710, uint32_t(5)); }), TX(2510)}; invoke(t196708, NM(181), SITE(129029), t196709, uint32_t(2)); }); });
(void)({ const Value t196711[] = {P14_86359, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents2_3691, undefined, t196711, uint32_t(6)); });
(void)f4619(P14_86359);
return undefined;
}
// ring3 118942
Value w14711(const Call& c) { (void)c;     Value x_86435 = c[0]; Value y_86436 = c[1]; Value r_86437 = c[2]; Value t197042 = c[3]; if (t197042.undef()) t197042 = r_86437; Value q2_86438 = t197042; 
return glue({TX(1643), Value((num(x_86435) - num(r_86437))), TX(1), y_86436, TX(8823), r_86437, TX(1), q2_86438, TX(2595), Value((2.0 * num(r_86437))), TX(8824), r_86437, TX(1), q2_86438, TX(2595), Value(((-2.0) * num(r_86437))), TX(8825)});
}
// front 119753
Value w14738(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86622 = c[0]; 
Value B12_86623 = ({ const Value t198739[] = {G.S46_3772, TX(9566)}; call(G.hull4_3759, undefined, t198739, uint32_t(2)); });
(void)({ const Value t198740 = P14_86622; ({ const Value t198741[] = {Value(80.6), Value(34.4), Value(23.5)}; invoke(t198740, NM(539), SITE(129708), t198741, uint32_t(3)); }); });
(void)({ const Value t198742 = P14_86622; ({ const Value t198743[] = {({ const Value t198744[] = {TX(9567)}; call(G.m_3758, undefined, t198744, uint32_t(1)); }), TX(1424)}; invoke(t198742, NM(181), SITE(129709), t198743, uint32_t(2)); }); });
(void)({ const Value t198745 = P14_86622; ({ const Value t198746[] = {B12_86623}; invoke(t198745, NM(181), SITE(129710), t198746, uint32_t(1)); }); });
(void)({ const Value t198747[] = {P14_86622, B12_86623, Value(190.4), Value(125.2), Value(14.0), Value(58.0)}; call(G.round10_3762, undefined, t198747, uint32_t(6)); });
(void)({ const Value t198748[] = {P14_86622, B12_86623, Value(115.0), Value(126.0), TX(1355), Value(0.16)}; call(G.band3_3763, undefined, t198748, uint32_t(6)); });
(void)({ const Value t198749 = P14_86622; ({ const Value t198750[] = {({ const Value t198751[] = {TX(9568)}; call(G.m_3758, undefined, t198751, uint32_t(1)); }), TX(1424)}; invoke(t198749, NM(181), SITE(129711), t198750, uint32_t(2)); }); });
(void)({ const Value t198752 = P14_86622; ({ const Value t198753[] = {({ const Value t198754[] = {TX(9569)}; call(G.m_3758, undefined, t198754, uint32_t(1)); }), Value(85.0), Value(120.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t198752, NM(236), SITE(129712), t198753, uint32_t(4)); }); });
(void)({ const Value t198755 = P14_86622; ({ const Value t198756[] = {({ const Value t198757[] = {TX(9570)}; call(G.m_3758, undefined, t198757, uint32_t(1)); }), TX(1424), Value(0.6)}; invoke(t198755, NM(181), SITE(129713), t198756, uint32_t(3)); }); });
(void)({ const Value t198758 = P14_86622; ({ const Value t198759[] = {({ const Value t198760[] = {TX(9571)}; call(G.s_3757, undefined, t198760, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t198758, NM(1805), SITE(129714), t198759, uint32_t(4)); }); });
(void)({ const Value t198761 = P14_86622; ({ const Value t198762[] = {({ const Value t198763[] = {TX(9572)}; call(G.s_3757, undefined, t198763, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t198761, NM(183), SITE(129715), t198762, uint32_t(4)); }); });
(void)({ const Value t198764 = P14_86622; ({ const Value t198765[] = {({ const Value t198766[] = {TX(9573)}; call(G.s_3757, undefined, t198766, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t198764, NM(183), SITE(129716), t198765, uint32_t(4)); }); });
Value K_86624 = ({ const Value t198767[] = {TX(9574)}; call(G.m_3758, undefined, t198767, uint32_t(1)); });
(void)({ const Value t198768 = P14_86622; ({ const Value t198769[] = {K_86624, Value(57.0), Value(85.0), listed({listed({Value(0.0), TX(1416), Value(0.08)}), listed({Value(0.35), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t198768, NM(236), SITE(129717), t198769, uint32_t(4)); }); });
(void)({ const Value t198770 = P14_86622; ({ const Value t198771[] = {({ const Value t198772[] = {TX(9575)}; call(G.s_3757, undefined, t198772, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t198770, NM(183), SITE(129718), t198771, uint32_t(4)); }); });
(void)({ const Value t198773 = P14_86622; ({ const Value t198774[] = {({ const Value t198775[] = {TX(9576)}; call(G.s_3757, undefined, t198775, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t198773, NM(183), SITE(129719), t198774, uint32_t(4)); }); });
(void)({ const Value t198776 = P14_86622; ({ const Value t198777[] = {({ const Value t198778[] = {TX(9577)}; call(G.s_3757, undefined, t198778, uint32_t(1)); }), Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1416), Value(0.32)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t198776, NM(1806), SITE(129720), t198777, uint32_t(4)); }); });
(void)({ const Value t198779 = P14_86622; ({ const Value t198780[] = {({ const Value t198781[] = {TX(9578)}; call(G.s_3757, undefined, t198781, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.45)}; invoke(t198779, NM(1805), SITE(129721), t198780, uint32_t(4)); }); });
(void)({ const Value t198782 = P14_86622; ({ const Value t198783[] = {({ const Value t198784[] = {TX(9579)}; call(G.s_3757, undefined, t198784, uint32_t(1)); }), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198782, NM(1806), SITE(129722), t198783, uint32_t(4)); }); });
Value L3_86625 = TX(9580);
(void)({ const Value t198785 = P14_86622; ({ const Value t198786[] = {({ const Value t198787[] = {L3_86625}; call(G.s_3757, undefined, t198787, uint32_t(1)); }), TX(1424)}; invoke(t198785, NM(96), SITE(129723), t198786, uint32_t(2)); }); });
(void)({ const Value t198788 = P14_86622; ({ const Value t198789[] = {({ const Value t198790[] = {TX(9581)}; call(G.s_3757, undefined, t198790, uint32_t(1)); }), listed({Value(134.0), Value(142.0), Value(147.0)})}; invoke(t198788, NM(96), SITE(129724), t198789, uint32_t(2)); }); });
(void)({ const Value t198791 = P14_86622; ({ const Value t198792[] = {({ const Value t198793[] = {TX(9581)}; call(G.s_3757, undefined, t198793, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}), listed({Value(0.5), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t198791, NM(1806), SITE(129725), t198792, uint32_t(4)); }); });
(void)({ const Value t198794 = P14_86622; ({ const Value t198795[] = {({ const Value t198796[] = {Value(79.6), Value(56.0), Value(5.0), Value(4.0)}; call(G.ring3_3760, undefined, t198796, uint32_t(4)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t198794, NM(96), SITE(129726), t198795, uint32_t(2)); }); });
(void)({ const Value t198797 = P14_86622; ({ const Value t198798[] = {({ const Value t198799[] = {Value(79.6), Value(56.0), Value(4.7), Value(3.7)}; call(G.ring3_3760, undefined, t198799, uint32_t(4)); }), Value(0.5), listed({Value(146.0), Value(154.0), Value(159.0)}), Value(0.85)}; invoke(t198797, NM(1805), SITE(129727), t198798, uint32_t(4)); }); });
(void)({ const Value t198800 = P14_86622; ({ const Value t198801[] = {TX(180), ({ const Value t198802[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring3_3760, undefined, t198802, uint32_t(4)); }), listed({Value(130.0), Value(141.0), Value(149.0)})}; invoke(t198800, NM(257), SITE(129728), t198801, uint32_t(3)); }); });
(void)({ const Value t198803 = P14_86622; ({ const Value t198804[] = {({ const Value t198805[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring3_3760, undefined, t198805, uint32_t(4)); }), Value(53.0), Value(59.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t198803, NM(1806), SITE(129729), t198804, uint32_t(4)); }); });
for (Walk t198806(listed({listed({Value(69.8), Value(54.2), Value(3.5)}), listed({Value(62.8), Value(52.4), Value(2.8)})})); t198806.next();) { const Value t198807 = listOf(t198806.now()); Value x_86630 = element(t198807, 0.0); Value y_86631 = element(t198807, 1.0); Value r_86632 = element(t198807, 2.0);
{
(void)({ const Value t198808 = P14_86622; ({ const Value t198809[] = {({ const Value t198810[] = {glue({Value((num(x_86630) - num(r_86632))), TX(1), Value((num(y_86631) - 2.6)), TX(9206), add(x_86630, r_86632), TX(1), Value((num(y_86631) - 2.0)), TX(9206), Value((num(add(x_86630, r_86632)) - 0.3)), TX(1), add(y_86631, Value(1.6)), TX(197), x_86630, TX(1), Value((num(add(y_86631, r_86632)) - 0.4)), TX(197), Value(((num(x_86630) - num(r_86632)) + 0.4)), TX(1), add(y_86631, Value(0.8)), TX(9507)})}; call(G.s_3757, undefined, t198810, uint32_t(1)); }), listed({Value(116.0), Value(124.0), Value(130.0)})}; invoke(t198808, NM(96), SITE(129730), t198809, uint32_t(2)); }); });
(void)({ const Value t198811 = P14_86622; ({ const Value t198812[] = {TX(180), ({ const Value t198813[] = {glue({Value(((num(x_86630) - num(r_86632)) + 1.2)), TX(1), Value((num(y_86631) - 1.8)), TX(9206), Value((num(add(x_86630, r_86632)) - 1.2)), TX(1), Value((num(y_86631) - 1.4)), TX(9206), Value((num(add(x_86630, r_86632)) - 1.4)), TX(1), add(y_86631, Value(1.0)), TX(197), x_86630, TX(1), Value((num(add(y_86631, r_86632)) - 1.5)), TX(197), Value(((num(x_86630) - num(r_86632)) + 1.5)), TX(1), add(y_86631, Value(0.4)), TX(9507)})}; call(G.s_3757, undefined, t198813, uint32_t(1)); }), listed({Value(176.0), Value(184.0), Value(189.0)})}; invoke(t198811, NM(257), SITE(129731), t198812, uint32_t(3)); }); });
(void)({ const Value t198814 = P14_86622; ({ const Value t198815[] = {glue({TX(1643), x_86630, TX(1), Value((num(y_86631) - 2.0)), TX(9582), add(y_86631, Value(1.6))}), Value(0.3), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t198814, NM(1805), SITE(129732), t198815, uint32_t(4)); }); });
}
}
(void)({ const Value t198816 = P14_86622; ({ const Value t198817[] = {TX(1857), ({ const Value t198818[] = {TX(9583)}; call(G.s_3757, undefined, t198818, uint32_t(1)); }), listed({Value(196.0), Value(172.0), Value(146.0)})}; invoke(t198816, NM(257), SITE(129733), t198817, uint32_t(3)); }); });
(void)({ const Value t198819 = P14_86622; ({ const Value t198820[] = {TX(8816), ({ const Value t198821[] = {TX(9584)}; call(G.s_3757, undefined, t198821, uint32_t(1)); }), listed({Value(232.0), Value(237.0), Value(239.0)})}; invoke(t198819, NM(257), SITE(129734), t198820, uint32_t(3)); }); });
(void)({ const Value t198822 = P14_86622; ({ const Value t198823[] = {({ const Value t198824[] = {L3_86625}; call(G.s_3757, undefined, t198824, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t198822, NM(1805), SITE(129735), t198823, uint32_t(4)); }); });
Value M7_86626 = TX(9585);
(void)({ const Value t198825 = P14_86622; ({ const Value t198826[] = {({ const Value t198827[] = {M7_86626}; call(G.s_3757, undefined, t198827, uint32_t(1)); }), TX(1424)}; invoke(t198825, NM(96), SITE(129736), t198826, uint32_t(2)); }); });
(void)({ const Value t198828 = P14_86622; ({ const Value t198829[] = {({ const Value t198830[] = {M7_86626}; call(G.s_3757, undefined, t198830, uint32_t(1)); }), Value(23.0), Value(52.0), listed({listed({Value(0.0), listed({Value(36.0), Value(40.0), Value(43.0)}), Value(0.8)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.6)})})}; invoke(t198828, NM(1806), SITE(129737), t198829, uint32_t(4)); }); });
(void)({ const Value t198831 = P14_86622; ({ const Value t198832[] = {({ const Value t198833[] = {M7_86626}; call(G.s_3757, undefined, t198833, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.4)}; invoke(t198831, NM(1805), SITE(129738), t198832, uint32_t(4)); }); });
(void)({ const Value t198834 = P14_86622; ({ const Value t198835[] = {({ const Value t198836[] = {TX(9586)}; call(G.s_3757, undefined, t198836, uint32_t(1)); }), Value(1.1), TX(1416), Value(0.8)}; invoke(t198834, NM(1805), SITE(129739), t198835, uint32_t(4)); }); });
{ double y_86633 = 26.0;
for (; (y_86633 < 46.0); (void)(y_86633 = (y_86633 + 2.0))) {
(void)({ const Value t198838 = P14_86622; ({ const Value t198839[] = {glue({TX(1643), ({ const Value t198840[] = {Value((46.0 + ((y_86633 - 26.0) * 0.36)))}; call(G.n2_3755, undefined, t198840, uint32_t(1)); }), TX(1), Value(y_86633), TX(2502), ({ const Value t198841[] = {Value((80.0 + Jmin(7.0, ((y_86633 - 26.0) * 0.5))))}; call(G.n2_3755, undefined, t198841, uint32_t(1)); }), TX(1), ({ const Value t198842[] = {Value((y_86633 + 2.2))}; call(G.n2_3755, undefined, t198842, uint32_t(1)); })}), Value(0.25), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.45)}; invoke(t198838, NM(1805), SITE(129740), t198839, uint32_t(4)); }); });
} }
{ double x_86634 = 48.0;
for (; (x_86634 < 84.0); (void)(x_86634 = (x_86634 + 2.6))) {
(void)({ const Value t198844 = P14_86622; ({ const Value t198845[] = {glue({TX(1643), Value(x_86634), TX(1), ({ const Value t198846[] = {Value((26.0 + (Jmax(0.0, (52.0 - x_86634)) * 0.9)))}; call(G.n2_3755, undefined, t198846, uint32_t(1)); }), TX(2502), ({ const Value t198847[] = {Value((x_86634 + 1.0))}; call(G.n2_3755, undefined, t198847, uint32_t(1)); }), TX(1), ({ const Value t198848[] = {Value((46.0 - (Jmax(0.0, (53.0 - x_86634)) * 2.0)))}; call(G.n2_3755, undefined, t198848, uint32_t(1)); })}), Value(0.2), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.35)}; invoke(t198844, NM(1805), SITE(129741), t198845, uint32_t(4)); }); });
} }
for (Walk t198849(listed({listed({Value(48.8), Value(39.4), Value(88.0), Value(46.4)}), listed({Value(45.6), Value(32.8), Value(87.0), Value(39.2)}), listed({Value(43.2), Value(26.4), Value(84.0), Value(31.8)})})); t198849.next();) { const Value t198850 = listOf(t198849.now()); Value a2_86635 = element(t198850, 0.0); Value b_86636 = element(t198850, 1.0); Value c2_86637 = element(t198850, 2.0); Value d_86638 = element(t198850, 3.0);
{
(void)({ const Value t198851 = P14_86622; ({ const Value t198852[] = {({ const Value t198853[] = {glue({a2_86635, TX(1), b_86636, TX(9206), Value((num(add(a2_86635, c2_86637)) / 2.0)), TX(1), Value((({ double t198854 = (num(b_86636) * 0.25); (t198854 + (num(d_86638) * 0.75)); }) - 0.2)), TX(197), c2_86637, TX(1), d_86638, TX(9206), Value((num(c2_86637) - 0.3)), TX(1), Value((num(d_86638) - 2.4)), TX(9206), Value((num(add(a2_86635, c2_86637)) / 2.0)), TX(1), Value((({ double t198855 = (num(b_86636) * 0.25); (t198855 + (num(d_86638) * 0.75)); }) - 2.6)), TX(197), Value((num(a2_86635) - 0.9)), TX(1), Value((num(b_86636) - 2.2)), TX(9207)})}; call(G.s_3757, undefined, t198853, uint32_t(1)); }), listed({Value(27.0), Value(30.0), Value(32.0)})}; invoke(t198851, NM(96), SITE(129742), t198852, uint32_t(2)); }); });
(void)({ const Value t198856 = P14_86622; ({ const Value t198857[] = {({ const Value t198858[] = {glue({a2_86635, TX(1), b_86636, TX(9206), Value((num(add(a2_86635, c2_86637)) / 2.0)), TX(1), Value((({ double t198859 = (num(b_86636) * 0.25); (t198859 + (num(d_86638) * 0.75)); }) - 0.2)), TX(197), c2_86637, TX(1), d_86638, TX(1396)})}; call(G.s_3757, undefined, t198858, uint32_t(1)); }), Value(0.55), TX(1423), Value(0.85)}; invoke(t198856, NM(1805), SITE(129743), t198857, uint32_t(4)); }); });
}
}
Value F6_86627 = ({ const Value t198860[] = {TX(9587)}; call(G.m_3758, undefined, t198860, uint32_t(1)); }); Value I2_86628 = ({ const Value t198861[] = {TX(9588)}; call(G.m_3758, undefined, t198861, uint32_t(1)); });
(void)({ const Value t198862 = P14_86622; ({ const Value t198863[] = {F6_86627, TX(1423)}; invoke(t198862, NM(181), SITE(129744), t198863, uint32_t(2)); }); });
(void)({ const Value t198864 = P14_86622; ({ const Value t198865[] = {F6_86627, Value(20.0), Value(57.0), listed({listed({Value(0.0), listed({Value(110.0), Value(119.0), Value(125.0)}), Value(0.9)}), listed({Value(0.4), listed({Value(180.0), Value(188.0), Value(193.0)}), Value(0.3)}), listed({Value(0.9), TX(1575), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(105.0), Value(111.0)}), Value(0.7)})})}; invoke(t198864, NM(236), SITE(129745), t198865, uint32_t(4)); }); });
(void)({ const Value t198866 = P14_86622; ({ const Value t198867[] = {F6_86627, Value(0.4), TX(2505), Value(0.8)}; invoke(t198866, NM(183), SITE(129746), t198867, uint32_t(4)); }); });
(void)({ const Value t198868 = P14_86622; ({ const Value t198869[] = {I2_86628, TX(1424)}; invoke(t198868, NM(181), SITE(129747), t198869, uint32_t(2)); }); });
(void)({ const Value t198870 = P14_86622; ({ const Value t198871[] = {I2_86628, Value(21.0), Value(56.0), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.8), TX(1424)}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t198870, NM(236), SITE(129748), t198871, uint32_t(4)); }); });
for (Walk t198872(row({22.4, 24.0, 25.6, 28.6, 30.2, 31.6, 34.4, 35.8, 51.8, 53.2, 54.8})); t198872.next();) { Value y_86639 = t198872.now();
(void)({ const Value t198873 = P14_86622; ({ const Value t198874[] = {glue({TX(1643), ({ const Value t198875[] = {Value((-(38.0 + ((num(y_86639) - 22.0) * 0.23))))}; call(G.n2_3755, undefined, t198875, uint32_t(1)); }), TX(1), y_86639, TX(9242), ({ const Value t198876[] = {Value((38.0 + ((num(y_86639) - 22.0) * 0.23)))}; call(G.n2_3755, undefined, t198876, uint32_t(1)); })}), Value(0.25), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.7)}; invoke(t198873, NM(183), SITE(129749), t198874, uint32_t(4)); }); });
}
(void)({ const Value t198877 = P14_86622; ({ const Value t198878[] = {({ const Value t198879[] = {TX(9589)}; call(G.m_3758, undefined, t198879, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t198877, NM(181), SITE(129750), t198878, uint32_t(2)); }); });
(void)({ const Value t198880 = P14_86622; ({ const Value t198881[] = {({ const Value t198882[] = {TX(9589)}; call(G.m_3758, undefined, t198882, uint32_t(1)); }), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.35)})})}; invoke(t198880, NM(236), SITE(129751), t198881, uint32_t(4)); }); });
for (Walk t198883(listed({listed({Value(50.2), Value(45.4)}), listed({Value(37.6), Value(42.6)}), listed({Value(32.7), Value(41.4)}), listed({Value(27.1), Value(40.2)})})); t198883.next();) { const Value t198884 = listOf(t198883.now()); Value y_86640 = element(t198884, 0.0); Value w_86641 = element(t198884, 1.0);
{
(void)({ const Value t198885 = P14_86622; ({ const Value t198886[] = {glue({TX(1643), Value((-num(w_86641))), TX(1), y_86640, TX(9242), w_86641}), Value(0.9), TX(1423), Value(1.0)}; invoke(t198885, NM(183), SITE(129752), t198886, uint32_t(4)); }); });
(void)({ const Value t198887 = P14_86622; ({ const Value t198888[] = {glue({TX(1643), Value((-num(w_86641))), TX(1), Value((num(y_86640) - 0.55)), TX(9242), w_86641}), Value(0.35), TX(1424), Value(0.7)}; invoke(t198887, NM(183), SITE(129753), t198888, uint32_t(4)); }); });
}
}
for (Walk t198889(listed({listed({Value(21.4), Value(37.4)}), listed({Value(50.2), Value(55.8)})})); t198889.next();) { const Value t198890 = listOf(t198889.now()); Value a2_86642 = element(t198890, 0.0); Value b_86643 = element(t198890, 1.0);
for (Walk t198891(listed({Value(7.2), Value(21.8), Value(36.2)})); t198891.next();) { Value x_86644 = t198891.now();
{

(void)({ const Value t198892 = P14_86622; ({ const Value t198893[] = {glue({TX(1643), f14739(a2_86642, x_86644), TX(1), a2_86642, TX(2502), f14739(b_86643, x_86644), TX(1), b_86643}), Value(0.75), TX(1423), Value(0.95)}; invoke(t198892, NM(1805), SITE(129754), t198893, uint32_t(4)); }); });
(void)({ const Value t198894 = P14_86622; ({ const Value t198895[] = {glue({TX(1643), add(f14739(a2_86642, x_86644), Value(0.5)), TX(1), a2_86642, TX(2502), add(f14739(b_86643, x_86644), Value(0.5)), TX(1), b_86643}), Value(0.3), TX(1424), Value(0.7)}; invoke(t198894, NM(1805), SITE(129755), t198895, uint32_t(4)); }); });
}
}
}
(void)({ const Value t198896 = P14_86622; ({ const Value t198897[] = {Value(0.0), Value(43.9), Value(52.0), Value(11.0)}; invoke(t198896, NM(573), SITE(129756), t198897, uint32_t(4)); }); });
(void)({ const Value t198898[] = {P14_86622, B12_86623, Value(12.0), Value(24.0), TX(1355), Value(0.16)}; call(G.band3_3763, undefined, t198898, uint32_t(6)); });
Value U2_86629 = ({ const Value t198899[] = {TX(9590)}; call(G.m_3758, undefined, t198899, uint32_t(1)); });
(void)({ const Value t198900 = P14_86622; ({ const Value t198901[] = {U2_86629, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t198900, NM(181), SITE(129757), t198901, uint32_t(2)); }); });
(void)({ const Value t198902 = P14_86622; ({ const Value t198903[] = {U2_86629, Value(9.4), Value(17.6), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.7), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.7)})})}; invoke(t198902, NM(236), SITE(129758), t198903, uint32_t(4)); }); });
(void)({ const Value t198904 = P14_86622; ({ const Value t198905[] = {({ const Value t198906[] = {TX(9591)}; call(G.s_3757, undefined, t198906, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t198904, NM(183), SITE(129759), t198905, uint32_t(4)); }); });
for (Walk t198907(listed({listed({Value(37.0), Value(17.8)}), listed({Value(80.6), Value(21.6)})})); t198907.next();) { const Value t198908 = listOf(t198907.now()); Value x_86647 = element(t198908, 0.0); Value y_86648 = element(t198908, 1.0);
(void)({ const Value t198909 = P14_86622; ({ const Value t198910[] = {({ const Value t198911[] = {x_86647, y_86648, Value(0.9)}; call(G.ring3_3760, undefined, t198911, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t198909, NM(1805), SITE(129760), t198910, uint32_t(4)); }); });
}
return undefined;
}
// function 119921
Value w14745(const Call& c) { (void)c;   const Value k_86680 = c.fn->held_()[0];  Value p_86683 = c[0]; 
if (equal(p_86683, TX(1391))) {
return p_86683;
}
Value h4_86684 = ({ const Value t199161 = p_86683; ({ const Value t199162[] = {TX(1396)}; invoke(t199161, NM(1059), SITE(129849), t199162, uint32_t(1)); }); }); const Value t199169 = listOf(({ const Value t199167 = ({ const Value t199165 = ({ const Value t199163 = p_86683; ({ const Value t199164[] = {TX(1396), TX(2)}; invoke(t199163, NM(1537), SITE(129850), t199164, uint32_t(2)); }); }); ({ const Value t199166[] = {TX(1)}; invoke(t199165, NM(20), SITE(129851), t199166, uint32_t(1)); }); }); ({ const Value t199168[] = {global(NM(1043), SITE(129852))}; invoke(t199167, NM(16), SITE(129853), t199168, uint32_t(1)); }); })); Value a2_86685 = element(t199169, 0.0); Value b_86686 = element(t199169, 1.0);
return glue({Value((num(a2_86685) * num(k_86680))), TX(1), b_86686, (truthy(h4_86684) ? TX(1396) : TX(2))});
}
// tube7 120737
Value f14768(Value d_86884, double w_86885, Value P14_86878) { 
(void)({ const Value t200866 = P14_86878; ({ const Value t200867[] = {d_86884, Value((w_86885 + 0.6)), TX(1424), Value(0.35)}; invoke(t200866, NM(183), SITE(130460), t200867, uint32_t(4)); }); });
(void)({ const Value t200868 = P14_86878; ({ const Value t200869[] = {d_86884, Value(w_86885), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t200868, NM(183), SITE(130461), t200869, uint32_t(4)); }); });
(void)({ const Value t200870 = P14_86878; ({ const Value t200871[] = {d_86884, Value((w_86885 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t200870, NM(183), SITE(130462), t200871, uint32_t(4)); }); });
(void)({ const Value t200872 = P14_86878; ({ const Value t200873[] = {d_86884, Value((w_86885 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t200872, NM(183), SITE(130463), t200873, uint32_t(4)); }); });
return undefined;
}
// dash 127492
Value w15073(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88608 = c[0]; 
Value T4_88609 = TX(12337);
(void)({ const Value t213092 = P14_88608; ({ const Value t213093[] = {T4_88609, listed({Value(27.0), Value(28.0), Value(28.0)})}; invoke(t213092, NM(181), SITE(134939), t213093, uint32_t(2)); }); });
(void)({ const Value t213094 = P14_88608; ({ const Value t213095[] = {TX(12338), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.6), listed({Value(70.0), Value(73.0), Value(73.0)}), Value(0.45)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(130.0)}), Value(0.75)})})}; invoke(t213094, NM(236), SITE(134940), t213095, uint32_t(4)); }); });
(void)({ const Value t213096 = P14_88608; ({ const Value t213097[] = {TX(12339), Value(0.35), TX(1424), Value(0.8)}; invoke(t213096, NM(183), SITE(134941), t213097, uint32_t(4)); }); });
(void)({ const Value t213098 = P14_88608; ({ const Value t213099[] = {TX(12340), TX(2549)}; invoke(t213098, NM(181), SITE(134942), t213099, uint32_t(2)); }); });
for (Walk t213100(listed({Value((-1.0)), Value(1.0)})); t213100.next();) { Value s2_88612 = t213100.now();
(void)({ const Value t213101 = P14_88608; ({ const Value t213102[] = {glue({TX(1643), Value((num(s2_88612) * 2.2)), TX(12341), Value((num(s2_88612) * 5.4)), TX(12342), Value((num(s2_88612) * 2.2)), TX(12343)}), listed({Value(38.0), Value(82.0), Value(60.0)})}; invoke(t213101, NM(181), SITE(134943), t213102, uint32_t(2)); }); });
}
for (Walk t213103(listed({listed({Value((-21.4)), Value((-30.6)), listed({Value(70.0), Value(74.0), Value(76.0)})}), listed({Value((-17.4)), Value((-33.6)), listed({Value(140.0), Value(26.0), Value(26.0)})})})); t213103.next();) { const Value t213104 = listOf(t213103.now()); Value x_88613 = element(t213104, 0.0); Value y_88614 = element(t213104, 1.0); Value c2_88615 = element(t213104, 2.0);
{
(void)({ const Value t213105 = P14_88608; ({ const Value t213106[] = {({ const Value t213107[] = {x_88613, y_88614, Value(1.9)}; call(G.ell_3835, undefined, t213107, uint32_t(3)); }), TX(1424)}; invoke(t213105, NM(181), SITE(134944), t213106, uint32_t(2)); }); });
(void)({ const Value t213108 = P14_88608; ({ const Value t213109[] = {({ const Value t213110[] = {x_88613, y_88614, Value(1.6)}; call(G.ell_3835, undefined, t213110, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.9)}; invoke(t213108, NM(183), SITE(134945), t213109, uint32_t(4)); }); });
(void)({ const Value t213111 = P14_88608; ({ const Value t213112[] = {({ const Value t213113[] = {x_88613, y_88614, Value(1.0)}; call(G.ell_3835, undefined, t213113, uint32_t(3)); }), c2_88615}; invoke(t213111, NM(181), SITE(134946), t213112, uint32_t(2)); }); });
}
}
Value A3_88610 = TX(12344);
(void)({ const Value t213114 = P14_88608; ({ const Value t213115[] = {A3_88610, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(142.0), Value(146.0), Value(146.0)})}), listed({Value(0.5), listed({Value(186.0), Value(190.0), Value(189.0)})}), listed({Value(1.0), listed({Value(164.0), Value(168.0), Value(168.0)})})})}; invoke(t213114, NM(236), SITE(134947), t213115, uint32_t(4)); }); });
{
Value c2_88616 = get(P14_88608, NM(128), SITE(134948));
(void)({ const Value t213116 = c2_88616; invoke(t213116, NM(31), SITE(134949), nullptr, uint32_t(0)); });
(void)({ const Value t213117 = c2_88616; ({ const Value t213118[] = {({ const Value t213119[] = {A3_88610}; construct(global(NM(369), SITE(134950)), t213119, uint32_t(1)); })}; invoke(t213117, NM(290), SITE(134951), t213118, uint32_t(1)); }); });
{ double y_88617 = (-36.6); double i_88618 = 0.0;
for (; (y_88617 < (-21.0)); (void)(y_88617 = (y_88617 + 0.8)), (i_88618 = (i_88618 + 1.0))) {
(void)({ const Value t213121 = P14_88608; ({ const Value t213122[] = {glue({TX(12345), Value(y_88617), TX(12346), Value(y_88617)}), Value(0.22), (truthy(Jmod(i_88618, 2.0)) ? TX(1575) : listed({Value(96.0), Value(100.0), Value(102.0)})), Value(0.26)}; invoke(t213121, NM(183), SITE(134952), t213122, uint32_t(4)); }); });
} }
{ double x_88619 = 18.6;
for (; (x_88619 < 53.0); (void)(x_88619 = (x_88619 + 0.8))) {
(void)({ const Value t213124 = P14_88608; ({ const Value t213125[] = {glue({TX(1643), Value(x_88619), TX(12347), Value(x_88619), TX(12348)}), Value(0.16), listed({Value(96.0), Value(100.0), Value(102.0)}), Value(0.3)}; invoke(t213124, NM(183), SITE(134953), t213125, uint32_t(4)); }); });
} }
(void)({ const Value t213126 = c2_88616; invoke(t213126, NM(38), SITE(134954), nullptr, uint32_t(0)); });
}
(void)({ const Value t213127 = P14_88608; ({ const Value t213128[] = {A3_88610, Value(0.4), TX(1424), Value(0.8)}; invoke(t213127, NM(183), SITE(134955), t213128, uint32_t(4)); }); });
(void)({ const Value t213129 = P14_88608; ({ const Value t213130[] = {({ const Value t213131[] = {Value(35.4), Value((-26.0)), Value(2.6)}; call(G.ell_3835, undefined, t213131, uint32_t(3)); }), TX(1424)}; invoke(t213129, NM(181), SITE(134956), t213130, uint32_t(2)); }); });
(void)({ const Value t213132 = P14_88608; ({ const Value t213133[] = {({ const Value t213134[] = {Value(35.4), Value((-26.0)), Value(2.4)}; call(G.ell_3835, undefined, t213134, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.7)}; invoke(t213132, NM(183), SITE(134957), t213133, uint32_t(4)); }); });
(void)({ const Value t213135 = P14_88608; ({ const Value t213136[] = {({ const Value t213137[] = {Value(35.4), Value((-26.0)), Value(1.0)}; call(G.ell_3835, undefined, t213137, uint32_t(3)); }), TX(2549)}; invoke(t213135, NM(181), SITE(134958), t213136, uint32_t(2)); }); });
(void)({ const Value t213138 = P14_88608; ({ const Value t213139[] = {TX(12349), Value(0.9), TX(2549), Value(1.0)}; invoke(t213138, NM(183), SITE(134959), t213139, uint32_t(4)); }); });
(void)({ const Value t213140 = P14_88608; ({ const Value t213141[] = {TX(12350), Value(0.25), TX(1575), Value(0.8)}; invoke(t213140, NM(183), SITE(134960), t213141, uint32_t(4)); }); });
for (Walk t213142(listed({Value(21.6), Value(25.0), Value(28.4), Value(42.4), Value(45.8), Value(49.2)})); t213142.next();) { Value x_88620 = t213142.now();
{
(void)({ const Value t213143 = P14_88608; ({ const Value t213144[] = {({ const Value t213145[] = {x_88620, Value((-32.2)), Value(1.05)}; call(G.ell_3835, undefined, t213145, uint32_t(3)); }), TX(2549)}; invoke(t213143, NM(181), SITE(134961), t213144, uint32_t(2)); }); });
(void)({ const Value t213146 = P14_88608; ({ const Value t213147[] = {({ const Value t213148[] = {x_88620, Value((-32.2)), Value(1.05)}; call(G.ell_3835, undefined, t213148, uint32_t(3)); }), Value(0.25), TX(2505), Value(0.8)}; invoke(t213146, NM(183), SITE(134962), t213147, uint32_t(4)); }); });
(void)({ const Value t213149 = P14_88608; ({ const Value t213150[] = {glue({TX(1643), Value((num(x_88620) - 0.5)), TX(12351), add(x_88620, Value(0.5)), TX(12351), add(x_88620, Value(0.9)), TX(12352), Value((num(x_88620) - 0.9)), TX(12353)}), TX(1424)}; invoke(t213149, NM(181), SITE(134963), t213150, uint32_t(2)); }); });
(void)({ const Value t213151 = P14_88608; ({ const Value t213152[] = {glue({TX(1643), Value((num(x_88620) - 0.3)), TX(12354), Value((num(x_88620) - 0.5)), TX(12355)}), Value(0.2), TX(2532), Value(0.8)}; invoke(t213151, NM(183), SITE(134964), t213152, uint32_t(4)); }); });
}
}
(void)({ const Value t213153 = P14_88608; ({ const Value t213154[] = {({ const Value t213155[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_3835, undefined, t213155, uint32_t(3)); }), TX(1424)}; invoke(t213153, NM(181), SITE(134965), t213154, uint32_t(2)); }); });
(void)({ const Value t213156 = P14_88608; ({ const Value t213157[] = {({ const Value t213158[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_3835, undefined, t213158, uint32_t(3)); }), Value(0.25), TX(2549), Value(0.9)}; invoke(t213156, NM(183), SITE(134966), t213157, uint32_t(4)); }); });
(void)({ const Value t213159 = P14_88608; ({ const Value t213160[] = {({ const Value t213161[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_3835, undefined, t213161, uint32_t(3)); }), TX(1424)}; invoke(t213159, NM(181), SITE(134967), t213160, uint32_t(2)); }); });
(void)({ const Value t213162 = P14_88608; ({ const Value t213163[] = {({ const Value t213164[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_3835, undefined, t213164, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.9)}; invoke(t213162, NM(183), SITE(134968), t213163, uint32_t(4)); }); });
(void)({ const Value t213165 = P14_88608; ({ const Value t213166[] = {({ const Value t213167[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_3835, undefined, t213167, uint32_t(3)); }), TX(2549)}; invoke(t213165, NM(181), SITE(134969), t213166, uint32_t(2)); }); });
(void)({ const Value t213168 = P14_88608; ({ const Value t213169[] = {({ const Value t213170[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_3835, undefined, t213170, uint32_t(3)); }), Value(0.25), TX(2505), Value(0.8)}; invoke(t213168, NM(183), SITE(134970), t213169, uint32_t(4)); }); });
(void)({ const Value t213171 = P14_88608; ({ const Value t213172[] = {TX(12356), Value(0.35), TX(1424), Value(0.9)}; invoke(t213171, NM(183), SITE(134971), t213172, uint32_t(4)); }); });
(void)({ const Value t213173 = P14_88608; ({ const Value t213174[] = {TX(12357), TX(1424)}; invoke(t213173, NM(181), SITE(134972), t213174, uint32_t(2)); }); });
(void)({ const Value t213175 = P14_88608; ({ const Value t213176[] = {({ const Value t213177[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_3836, undefined, t213177, uint32_t(5)); }), TX(2549)}; invoke(t213175, NM(181), SITE(134973), t213176, uint32_t(2)); }); });
(void)({ const Value t213178 = P14_88608; ({ const Value t213179[] = {({ const Value t213180[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_3836, undefined, t213180, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.8)}; invoke(t213178, NM(183), SITE(134974), t213179, uint32_t(4)); }); });
(void)({ const Value t213181 = P14_88608; ({ const Value t213182[] = {({ const Value t213183[] = {Value(55.4), Value((-28.4)), Value(0.9), Value(8.0), Value(0.3)}; call(G.box7_3836, undefined, t213183, uint32_t(5)); }), TX(1424)}; invoke(t213181, NM(181), SITE(134975), t213182, uint32_t(2)); }); });
(void)({ const Value t213184 = P14_88608; ({ const Value t213185[] = {({ const Value t213186[] = {Value(55.4), Value((-30.0)), Value(2.2), Value(1.6), Value(0.4)}; call(G.box7_3836, undefined, t213186, uint32_t(5)); }), TX(1423)}; invoke(t213184, NM(181), SITE(134976), t213185, uint32_t(2)); }); });
(void)({ const Value t213187 = P14_88608; ({ const Value t213188[] = {({ const Value t213189[] = {Value(55.4), Value((-21.9)), Value(0.8)}; call(G.ell_3835, undefined, t213189, uint32_t(3)); }), listed({Value(150.0), Value(28.0), Value(26.0)})}; invoke(t213187, NM(181), SITE(134977), t213188, uint32_t(2)); }); });
Value G16_88611 = TX(12358);
(void)({ const Value t213190 = P14_88608; ({ const Value t213191[] = {G16_88611, Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(40.0)})}), listed({Value(0.7), listed({Value(12.0), Value(13.0), Value(13.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t213190, NM(236), SITE(134978), t213191, uint32_t(4)); }); });
(void)({ const Value t213192 = P14_88608; ({ const Value t213193[] = {G16_88611, Value(0.7), listed({Value(74.0), Value(77.0), Value(77.0)}), Value(0.8)}; invoke(t213192, NM(183), SITE(134979), t213193, uint32_t(4)); }); });
(void)({ const Value t213194 = P14_88608; ({ const Value t213195[] = {TX(12359), listed({Value(150.0), Value(154.0), Value(154.0)})}; invoke(t213194, NM(181), SITE(134980), t213195, uint32_t(2)); }); });
(void)({ const Value t213196 = P14_88608; ({ const Value t213197[] = {TX(12359), Value((-62.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t213196, NM(236), SITE(134981), t213197, uint32_t(4)); }); });
(void)({ const Value t213198 = P14_88608; ({ const Value t213199[] = {({ const Value t213200[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_3836, undefined, t213200, uint32_t(5)); }), TX(1423)}; invoke(t213198, NM(181), SITE(134982), t213199, uint32_t(2)); }); });
(void)({ const Value t213201 = P14_88608; ({ const Value t213202[] = {({ const Value t213203[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_3836, undefined, t213203, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.8)}; invoke(t213201, NM(183), SITE(134983), t213202, uint32_t(4)); }); });
(void)({ const Value t213204 = P14_88608; ({ const Value t213205[] = {({ const Value t213206[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_3836, undefined, t213206, uint32_t(5)); }), TX(1424)}; invoke(t213204, NM(181), SITE(134984), t213205, uint32_t(2)); }); });
(void)({ const Value t213207 = P14_88608; ({ const Value t213208[] = {({ const Value t213209[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_3836, undefined, t213209, uint32_t(5)); }), Value(0.4), TX(2549), Value(0.9)}; invoke(t213207, NM(183), SITE(134985), t213208, uint32_t(4)); }); });
(void)({ const Value t213210 = P14_88608; ({ const Value t213211[] = {({ const Value t213212[] = {Value(35.4), Value((-48.0)), Value(9.0), Value(1.8), Value(0.2)}; call(G.box7_3836, undefined, t213212, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(54.0)})}; invoke(t213210, NM(181), SITE(134986), t213211, uint32_t(2)); }); });
for (Walk t213213(listed({Value(28.6), Value(42.2)})); t213213.next();) { Value x_88621 = t213213.now();
(void)({ const Value t213214 = P14_88608; ({ const Value t213215[] = {({ const Value t213216[] = {x_88621, Value((-48.8)), Value(1.3)}; call(G.ell_3835, undefined, t213216, uint32_t(3)); }), TX(2549)}; invoke(t213214, NM(181), SITE(134987), t213215, uint32_t(2)); }); });
}
(void)({ const Value t213217[] = {P14_88608, Value(48.0), Value(17.6), Value(19.0), Value(6.0)}; call(G.mirror7_3841, undefined, t213217, uint32_t(5)); });
return undefined;
}
// dash 128400
Value w15099(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88860 = c[0]; 
Value T4_88861 = TX(12644);
(void)({ const Value t214689 = P14_88860; ({ const Value t214690[] = {T4_88861, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t214689, NM(181), SITE(135573), t214690, uint32_t(2)); }); });
(void)({ const Value t214691 = P14_88860; ({ const Value t214692[] = {TX(12645), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t214691, NM(236), SITE(135574), t214692, uint32_t(4)); }); });
Value B12_88862 = TX(12646);
(void)({ const Value t214693 = P14_88860; ({ const Value t214694[] = {B12_88862, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t214693, NM(236), SITE(135575), t214694, uint32_t(4)); }); });
(void)({ const Value t214695 = P14_88860; ({ const Value t214696[] = {B12_88862, Value(0.4), TX(1424), Value(0.9)}; invoke(t214695, NM(183), SITE(135576), t214696, uint32_t(4)); }); });
for (Walk t214697(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t214697.next();) { const Value t214698 = listOf(t214697.now()); Value x_88865 = element(t214698, 0.0); Value w_88866 = element(t214698, 1.0);
{
(void)({ const Value t214699 = P14_88860; ({ const Value t214700[] = {({ const Value t214701[] = {x_88865, Value((-28.0)), w_88866, Value(3.8), Value(0.8)}; call(G.box7_3836, undefined, t214701, uint32_t(5)); }), TX(1424)}; invoke(t214699, NM(181), SITE(135577), t214700, uint32_t(2)); }); });
{ double i_88867 = 1.0;
for (; (i_88867 < 6.0); (i_88867 = (i_88867 + 1.0))) {
(void)({ const Value t214703 = P14_88860; ({ const Value t214704[] = {glue({TX(1643), Value(({ double t214705 = (num(x_88865) - (num(w_88866) / 2.0)); (t214705 + ((num(w_88866) * i_88867) / 6.0)); })), TX(12647), Value(({ double t214706 = (num(x_88865) - (num(w_88866) / 2.0)); (t214706 + ((num(w_88866) * i_88867) / 6.0)); })), TX(12648)}), Value(0.3), TX(2532), Value(0.6)}; invoke(t214703, NM(183), SITE(135578), t214704, uint32_t(4)); }); });
} }
(void)({ const Value t214707 = P14_88860; ({ const Value t214708[] = {glue({TX(1643), Value(((num(x_88865) - (num(w_88866) / 2.0)) + 0.6)), TX(12649), Value((num(add(x_88865, Value((num(w_88866) / 2.0)))) - 0.6)), TX(12650)}), Value(0.35), TX(2549), Value(0.5)}; invoke(t214707, NM(183), SITE(135579), t214708, uint32_t(4)); }); });
}
}
(void)({ const Value t214709 = P14_88860; ({ const Value t214710[] = {({ const Value t214711[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_3835, undefined, t214711, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t214709, NM(181), SITE(135580), t214710, uint32_t(2)); }); });
(void)({ const Value t214712 = P14_88860; ({ const Value t214713[] = {({ const Value t214714[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_3835, undefined, t214714, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.7)}; invoke(t214712, NM(183), SITE(135581), t214713, uint32_t(4)); }); });
(void)({ const Value t214715 = P14_88860; ({ const Value t214716[] = {({ const Value t214717[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box7_3836, undefined, t214717, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t214715, NM(181), SITE(135582), t214716, uint32_t(2)); }); });
(void)({ const Value t214718 = P14_88860; ({ const Value t214719[] = {({ const Value t214720[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box7_3836, undefined, t214720, uint32_t(5)); }), TX(1424)}; invoke(t214718, NM(181), SITE(135583), t214719, uint32_t(2)); }); });
{ double k_88868 = (-1.0);
for (; (k_88868 < 2.0); (k_88868 = (k_88868 + 1.0))) {
(void)({ const Value t214722 = P14_88860; ({ const Value t214723[] = {glue({TX(12651), Value(((-30.4) + (k_88868 * 1.7))), TX(12652), Value(((-30.4) + (k_88868 * 1.7)))}), Value(0.4), TX(2532), Value(0.7)}; invoke(t214722, NM(183), SITE(135584), t214723, uint32_t(4)); }); });
} }
(void)({ const Value t214724 = P14_88860; ({ const Value t214725[] = {TX(12653), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t214724, NM(181), SITE(135585), t214725, uint32_t(2)); }); });
(void)({ const Value t214726 = P14_88860; ({ const Value t214727[] = {TX(12653), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t214726, NM(236), SITE(135586), t214727, uint32_t(4)); }); });
(void)({ const Value t214728 = P14_88860; ({ const Value t214729[] = {TX(12654), Value(0.5), TX(1424), Value(0.8)}; invoke(t214728, NM(183), SITE(135587), t214729, uint32_t(4)); }); });
Value C5_88863 = TX(12655);
(void)({ const Value t214730 = P14_88860; ({ const Value t214731[] = {C5_88863, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t214730, NM(181), SITE(135588), t214731, uint32_t(2)); }); });
(void)({ const Value t214732 = P14_88860; ({ const Value t214733[] = {C5_88863, Value(0.4), TX(1424), Value(0.8)}; invoke(t214732, NM(183), SITE(135589), t214733, uint32_t(4)); }); });
for (Walk t214734(listed({TX(12656), TX(12657)})); t214734.next();) { Value d_88869 = t214734.now();
{
(void)({ const Value t214735 = P14_88860; ({ const Value t214736[] = {d_88869, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t214735, NM(236), SITE(135590), t214736, uint32_t(4)); }); });
(void)({ const Value t214737 = P14_88860; ({ const Value t214738[] = {d_88869, Value(0.3), TX(1424), Value(0.8)}; invoke(t214737, NM(183), SITE(135591), t214738, uint32_t(4)); }); });
}
}
for (Walk t214739(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t214739.next();) { const Value t214740 = listOf(t214739.now()); Value x_88870 = element(t214740, 0.0); Value y_88871 = element(t214740, 1.0);
{
(void)({ const Value t214741 = P14_88860; ({ const Value t214742[] = {({ const Value t214743[] = {x_88870, y_88871, Value(1.2), Value(0.95)}; call(G.ell_3835, undefined, t214743, uint32_t(4)); }), TX(1424)}; invoke(t214741, NM(181), SITE(135592), t214742, uint32_t(2)); }); });
(void)({ const Value t214744 = P14_88860; ({ const Value t214745[] = {({ const Value t214746[] = {x_88870, add(y_88871, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_3835, undefined, t214746, uint32_t(4)); }), TX(1575), Value(0.7)}; invoke(t214744, NM(181), SITE(135593), t214745, uint32_t(3)); }); });
}
}
(void)({ const Value t214747 = P14_88860; ({ const Value t214748[] = {({ const Value t214749[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box7_3836, undefined, t214749, uint32_t(5)); }), TX(1424)}; invoke(t214747, NM(181), SITE(135594), t214748, uint32_t(2)); }); });
(void)({ const Value t214750 = P14_88860; ({ const Value t214751[] = {({ const Value t214752[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box7_3836, undefined, t214752, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t214750, NM(181), SITE(135595), t214751, uint32_t(2)); }); });
(void)({ const Value t214753 = P14_88860; ({ const Value t214754[] = {({ const Value t214755[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_3836, undefined, t214755, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t214753, NM(181), SITE(135596), t214754, uint32_t(2)); }); });
(void)({ const Value t214756 = P14_88860; ({ const Value t214757[] = {({ const Value t214758[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_3836, undefined, t214758, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t214756, NM(181), SITE(135597), t214757, uint32_t(2)); }); });
(void)({ const Value t214759 = P14_88860; ({ const Value t214760[] = {({ const Value t214761[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_3835, undefined, t214761, uint32_t(4)); }), TX(2549)}; invoke(t214759, NM(181), SITE(135598), t214760, uint32_t(2)); }); });
(void)({ const Value t214762 = P14_88860; ({ const Value t214763[] = {({ const Value t214764[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_3835, undefined, t214764, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t214762, NM(181), SITE(135599), t214763, uint32_t(2)); }); });
(void)({ const Value t214765[] = {P14_88860, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_3862, undefined, t214765, uint32_t(6)); });
Value H6_88864 = TX(12658);
(void)({ const Value t214766 = P14_88860; ({ const Value t214767[] = {H6_88864, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t214766, NM(181), SITE(135600), t214767, uint32_t(2)); }); });
(void)({ const Value t214768 = P14_88860; ({ const Value t214769[] = {H6_88864, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t214768, NM(236), SITE(135601), t214769, uint32_t(4)); }); });
(void)({ const Value t214770 = P14_88860; ({ const Value t214771[] = {TX(12659), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t214770, NM(181), SITE(135602), t214771, uint32_t(2)); }); });
(void)({ const Value t214772[] = {P14_88860, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror7_3841, undefined, t214772, uint32_t(5)); });
(void)({ const Value t214773 = P14_88860; ({ const Value t214774[] = {({ const Value t214775[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_3836, undefined, t214775, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t214773, NM(181), SITE(135603), t214774, uint32_t(2)); }); });
(void)({ const Value t214776 = P14_88860; ({ const Value t214777[] = {({ const Value t214778[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_3836, undefined, t214778, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t214776, NM(183), SITE(135604), t214777, uint32_t(4)); }); });
{ double i_88872 = (-1.0);
for (; (i_88872 < 2.0); (i_88872 = (i_88872 + 1.0))) {
(void)({ const Value t214780 = P14_88860; ({ const Value t214781[] = {glue({TX(1643), Value((23.6 + i_88872)), TX(12660), Value((23.6 + i_88872)), TX(12445)}), Value(0.25), TX(1424), Value(0.6)}; invoke(t214780, NM(183), SITE(135605), t214781, uint32_t(4)); }); });
} }
return undefined;
}
// draw 129993
Value w15162(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89209 = c[0]; 
Value c2_89210 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t217836[] = {P14_89209, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_89210}; call(G.spoke2_3794, undefined, t217836, uint32_t(5)); });
(void)({ const Value t217837[] = {P14_89209, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_89210}; call(G.spoke2_3794, undefined, t217837, uint32_t(5)); });
(void)({ const Value t217838[] = {P14_89209, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_89210}; call(G.spoke2_3794, undefined, t217838, uint32_t(5)); });
for (Walk t217839(listed({TX(13234), TX(13235), TX(13236)})); t217839.next();) { Value s2_89211 = t217839.now();
(void)({ const Value t217840 = P14_89209; ({ const Value t217841[] = {s2_89211, Value(0.5), TX(1575), Value(0.14)}; invoke(t217840, NM(183), SITE(136659), t217841, uint32_t(4)); }); });
}
(void)({ const Value t217842[] = {P14_89209, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim2_3793, undefined, t217842, uint32_t(4)); });
(void)({ const Value t217843 = P14_89209; ({ const Value t217844[] = {({ const Value t217845[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_3786, undefined, t217845, uint32_t(3)); }), c2_89210}; invoke(t217843, NM(181), SITE(136660), t217844, uint32_t(2)); }); });
(void)({ const Value t217846 = P14_89209; ({ const Value t217847[] = {({ const Value t217848[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_3786, undefined, t217848, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t217846, NM(183), SITE(136661), t217847, uint32_t(4)); }); });
{ double i_89212 = 0.0;
for (; (i_89212 < 6.0); (i_89212 = (i_89212 + 1.0))) {
{
double t_89213 = (((i_89212 * M_PI) / 3.0) + 0.52);
(void)({ const Value t217850 = P14_89209; ({ const Value t217851[] = {({ const Value t217852[] = {Value((std::cos(t_89213) * 4.3)), Value((std::sin(t_89213) * 4.3)), Value(0.5)}; call(G.ov2_3786, undefined, t217852, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t217850, NM(181), SITE(136662), t217851, uint32_t(2)); }); });
}
} }
(void)({ const Value t217853 = P14_89209; ({ const Value t217854[] = {({ const Value t217855[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3786, undefined, t217855, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t217853, NM(236), SITE(136663), t217854, uint32_t(4)); }); });
(void)({ const Value t217856 = P14_89209; ({ const Value t217857[] = {({ const Value t217858[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3786, undefined, t217858, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t217856, NM(183), SITE(136664), t217857, uint32_t(4)); }); });
return undefined;
}
// bonnet 130347
Value w15170(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89299 = c[0]; 
for (Walk t218448(listed({Value(1.0), Value((-1.0))})); t218448.next();) { Value s2_89301 = t218448.now();
{
(void)({ const Value t218449[] = {P14_89299, Value((num(s2_89301) * 14.0)), Value((-15.0)), Value((num(s2_89301) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod_3947, undefined, t218449, uint32_t(6)); });
(void)({ const Value t218450[] = {P14_89299, Value((num(s2_89301) * 15.0)), Value((-21.0)), Value((num(s2_89301) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod_3947, undefined, t218450, uint32_t(6)); });
Value T4_89302 = ({ const Value t218451[] = {glue({Value((num(s2_89301) * 33.0)), TX(13344), Value((num(s2_89301) * 33.0)), TX(13345), Value((num(s2_89301) * 34.4)), TX(10671), Value((num(s2_89301) * 47.0)), TX(10671), Value((num(s2_89301) * 48.4)), TX(13345), Value((num(s2_89301) * 48.4)), TX(13346)})}; call(G.shut_3784, undefined, t218451, uint32_t(1)); });
(void)({ const Value t218452 = P14_89299; ({ const Value t218453[] = {T4_89302, TX(2551)}; invoke(t218452, NM(181), SITE(136882), t218453, uint32_t(2)); }); });
(void)({ const Value t218454 = P14_89299; ({ const Value t218455[] = {T4_89302, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t218454, NM(236), SITE(136883), t218455, uint32_t(4)); }); });
{ double y_89303 = (-42.0);
for (; (y_89303 < (-7.0)); (void)(y_89303 = (y_89303 + 2.6))) {
for (Walk t218457(listed({Value(35.4), Value(40.4)})); t218457.next();) { Value x_89304 = t218457.now();
(void)({ const Value t218458 = P14_89299; ({ const Value t218459[] = {glue({TX(1643), Value((num(s2_89301) * num(x_89304))), TX(1), Value(y_89303), TX(2506), Value((num(s2_89301) * 2.5)), TX(13347), Value((num(s2_89301) * 2.5))}), Value(0.5), TX(1424), Value(0.7)}; invoke(t218458, NM(183), SITE(136884), t218459, uint32_t(4)); }); });
}
} }
}
}
Value N8_89300 = ({ const Value t218460[] = {TX(13348)}; call(G.half2_3782, undefined, t218460, uint32_t(1)); });
(void)({ const Value t218461 = P14_89299; ({ const Value t218462[] = {N8_89300, TX(1446)}; invoke(t218461, NM(181), SITE(136885), t218462, uint32_t(2)); }); });
(void)({ const Value t218463 = P14_89299; ({ const Value t218464[] = {N8_89300, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.28)})})}; invoke(t218463, NM(236), SITE(136886), t218464, uint32_t(4)); }); });
(void)({ const Value t218465 = P14_89299; ({ const Value t218466[] = {N8_89300, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.28), TX(1575), Value(0.1)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(0.72), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.45)})})}; invoke(t218465, NM(1804), SITE(136887), t218466, uint32_t(4)); }); });
(void)({ const Value t218467 = P14_89299; ({ const Value t218468[] = {({ const Value t218469[] = {TX(13349)}; call(G.half2_3782, undefined, t218469, uint32_t(1)); }), ({ const Value t218470[] = {P14_89299}; call(G.T44_3946, undefined, t218470, uint32_t(1)); })}; invoke(t218467, NM(181), SITE(136888), t218468, uint32_t(2)); }); });
(void)({ const Value t218471 = P14_89299; ({ const Value t218472[] = {({ const Value t218473[] = {TX(13349)}; call(G.half2_3782, undefined, t218473, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t218471, NM(236), SITE(136889), t218472, uint32_t(4)); }); });
(void)({ const Value t218474 = P14_89299; ({ const Value t218475[] = {({ const Value t218476[] = {TX(13350)}; call(G.shut_3784, undefined, t218476, uint32_t(1)); }), TX(1424)}; invoke(t218474, NM(181), SITE(136890), t218475, uint32_t(2)); }); });
(void)({ const Value t218477 = P14_89299; ({ const Value t218478[] = {({ const Value t218479[] = {TX(13351)}; call(G.run4_3785, undefined, t218479, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.5)}; invoke(t218477, NM(183), SITE(136891), t218478, uint32_t(4)); }); });
return undefined;
}
// bx2 131178
Value f15307(double x02_89970, double x12_89971, double y02_89972, double y12_89973, double u0_89974, double u1_89975, Value col_89976, Value s2_89959, double y_89962) { 
return ({ const Value t219844 = s2_89959; ({ const Value t219845[] = {Value(x02_89970), Value(x12_89971), Value((y_89962 + y02_89972)), Value((y_89962 + y12_89973)), Value(f15306(Value(u1_89975))), Value(f15306(Value(u0_89974))), col_89976}; invoke(t219844, NM(82), SITE(137253), t219845, uint32_t(7)); }); });
}
// ring6 131182
Value f15309(double a0_89984, double a1_89985, double b0_89986, double b1_89987, double u_89988, Value d_89977, double C5_89978, double y_89962) { 
return listed({f15308(a0_89984, b0_89986, u_89988, d_89977, C5_89978, y_89962), f15308(a1_89985, b0_89986, u_89988, d_89977, C5_89978, y_89962), f15308(a1_89985, b1_89987, u_89988, d_89977, C5_89978, y_89962), f15308(a0_89984, b1_89987, u_89988, d_89977, C5_89978, y_89962)});
}
// constructor 131353
Value w15326(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set7_90038 = c[0]; Value say5_90039 = c[1]; 
(void)({ const Value t219915 = ({ const Value t219914[] = {say5_90039}; construct(G.Pen4_3990, t219914, uint32_t(1)); }); set(self, NM(312), t219915, SITE(137317)); t219915; });
(void)({ const Value t219916 = say5_90039; set(self, NM(967), t219916, SITE(137318)); t219916; });
Value land_90040 = ({ const Value t219922 = ({ Value t219918; t219918 = ({ const Value t219919 = get(set7_90038, NM(119), SITE(137319)); if (t219919.none()) goto L219917; get(t219919, NM(78), SITE(137320)); }); L219917: t219918; }); truthy(t219922) ? t219922 : ({ const Value t219920 = G.LANDS_3187; ({ const Value t219921[] = {Value(function(w15327, "", 1, {set7_90038}, 2))}; invoke(t219920, NM(355), SITE(137321), t219921, uint32_t(1)); }); }); });
(void)({ const Value t219925 = ({ const Value t219924 = get(set7_90038, NM(119), SITE(137322)); truthy(t219924) ? t219924 : ({ Value t219923 = get(set7_90038, NM(106), SITE(137323)); f303(t219923, made(SHAPE(2117), {land_90040, get(set7_90038, NM(263), SITE(137324)), get(set7_90038, NM(395), SITE(137325))})); }); }); set(self, NM(4), t219925, SITE(137326)); t219925; });
if (truthy(({ const Value t219926 = get(set7_90038, NM(92), SITE(137327)); !truthy(t219926) ? t219926 : Value(!truthy(get(set7_90038, NM(119), SITE(137328)))); }))) {
(void)({ const Value t219928 = ({ Value t219927 = get(self, NM(4), SITE(137329)); f4155(t219927, get(set7_90038, NM(92), SITE(137330))); }); set(self, NM(4), t219928, SITE(137331)); t219928; });
}
if (!truthy(get(set7_90038, NM(119), SITE(137332)))) {
(void)({ const Value t219929 = self; ({ const Value t219930[] = {set7_90038}; invoke(t219929, NM(490), SITE(137333), t219930, uint32_t(1)); }); });
}
(void)({ const Value t219932 = ({ const Value t219931[] = {get(self, NM(4), SITE(137334))}; construct(G.Track_3191, t219931, uint32_t(1)); }); set(self, NM(1433), t219932, SITE(137335)); t219932; });
(void)({ const double t219933 = 0.0; set(self, NM(2617), Value(t219933), SITE(137336)); t219933; });
(void)({ const Value t219935 = ({ const Value t219934[] = {get(self, NM(312), SITE(137337)), get(self, NM(4), SITE(137338))}; construct(G.SkyPaint_3600, t219934, uint32_t(2)); }); set(self, NM(321), t219935, SITE(137339)); t219935; });
if (!truthy(get(set7_90038, NM(321), SITE(137340)))) {
{
(void)({ const Value t219937 = ({ const Value t219936[] = {get(self, NM(312), SITE(137341)), get(self, NM(4), SITE(137342))}; construct(G.Stamps_3201, t219936, uint32_t(2)); }); set(self, NM(3252), t219937, SITE(137343)); t219937; });
(void)({ const Value t219938[] = {TX(13383), get(get(get(self, NM(3252), SITE(137344)), NM(2637), SITE(137345)), NM(49), SITE(137346))}; call(say5_90039, undefined, t219938, uint32_t(2)); });
}
}
(void)({ const Value t219939 = null; set(self, NM(1989), t219939, SITE(137347)); t219939; });
(void)({ const Value t219940 = null; set(self, NM(1200), t219940, SITE(137348)); t219940; });
(void)({ const Value t219941 = construct(global(NM(396), SITE(137349)), nullptr, uint32_t(0)); set(self, NM(2340), t219941, SITE(137350)); t219941; });
(void)({ const double t219942 = 0.0; set(self, NM(115), Value(t219942), SITE(137351)); t219942; });
return self;
}
// step 131666
Value w15363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t220271 = c[0]; if (t220271.undef()) t220271 = Value(1200000.0); Value most_90127 = t220271; Value t220272 = c[1]; if (t220272.undef()) t220272 = Value(6.0); Value made4_90128 = t220272; Value t220273 = c[2]; if (t220273.undef()) t220273 = Value(5.0); Value long5_90129 = t220273; 
Value gl_90130 = get(self, NM(312), SITE(137766));
if (truthy(get(self, NM(235), SITE(137767)))) {
(void)({ const Value t220276 = ({ const Value t220274 = get(self, NM(235), SITE(137768)); ({ const Value t220275[] = {made4_90128, Value(2.0)}; invoke(t220274, NM(397), SITE(137769), t220275, uint32_t(2)); }); }); set(self, NM(1615), t220276, SITE(137770)); t220276; });
}
Value n3_90131 = Value(0.0); double i_90132 = 0.0; Value up6_90133 = Value(0.0);
Value t0_90134 = ({ const Value t220277 = global(NM(1028), SITE(137771)); invoke(t220277, NM(939), SITE(137772), nullptr, uint32_t(0)); });
if (((less(most_90127, Value(2000000.0), 0) && ((num(t0_90134) - num(({ const Value t220278 = get(self, NM(1219), SITE(137773)); truthy(t220278) ? t220278 : t0_90134; }))) > 22.0)) && less(lengthOf(get(self, NM(554), SITE(137774)), SITE(137775)), Value(240.0), 0))) {
(void)(most_90127 = Value(Jmin(num(most_90127), 400000.0)));
}
(void)({ const Value t220279 = t0_90134; set(self, NM(1219), t220279, SITE(137776)); t220279; });
{ for (; (({ double t220281 = i_90132; less(Value(t220281), lengthOf(get(self, NM(554), SITE(137777)), SITE(137778)), 0); }) && (({ Value t220282 = n3_90131; less(t220282, most_90127, 0); }) && less(Value((num(({ const Value t220283 = global(NM(1028), SITE(137779)); invoke(t220283, NM(939), SITE(137780), nullptr, uint32_t(0)); })) - num(t0_90134))), long5_90129, 0))); (i_90132 = (i_90132 + 1.0))) {
{
Value b_90135 = ({ const Value t220287 = ({ const Value t220284 = self; ({ const Value t220285[] = {({ Value t220286 = get(self, NM(554), SITE(137781)); element(t220286, i_90132); })}; invoke(t220284, NM(852), SITE(137782), t220285, uint32_t(1)); }); }); truthy(t220287) ? t220287 : Value(0.0); });
(void)(n3_90131 = add(n3_90131, b_90135));
if (truthy(get(({ Value t220288 = get(self, NM(554), SITE(137783)); element(t220288, i_90132); }), NM(635), SITE(137784)))) {
(void)(up6_90133 = add(up6_90133, b_90135));
}
}
} }
if (truthy(i_90132)) {
(void)({ const Value t220289 = get(self, NM(554), SITE(137785)); ({ const Value t220290[] = {Value(0.0), Value(i_90132)}; invoke(t220289, NM(318), SITE(137786), t220290, uint32_t(2)); }); });
}
while (truthy(({ const Value t220291 = lengthOf(get(self, NM(1645), SITE(137787)), SITE(137788)); !truthy(t220291) ? t220291 : Value((((num(t0_90134) - num(element(element(get(self, NM(1645), SITE(137789)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1645), SITE(137790)), SITE(137791)), Value(400.0), 1))); }))) {
{
const Value t220293 = listOf(({ const Value t220292 = get(self, NM(1645), SITE(137792)); invoke(t220292, NM(242), SITE(137793), nullptr, uint32_t(0)); })); Value w_90136 = element(t220293, 1.0); Value q2_90137 = element(t220293, 2.0);
if (equal(w_90136, TX(4740))) { (void)({ const Value t220294 = gl_90130; ({ const Value t220295[] = {q2_90137}; invoke(t220294, NM(470), SITE(137794), t220295, uint32_t(1)); }); });
 } else { (void)({ const Value t220296 = gl_90130; ({ const Value t220297[] = {q2_90137}; invoke(t220296, NM(928), SITE(137795), t220297, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t220299 = ({ Value t220298 = n3_90131; less(t220298, up6_90133, 1); }); !t220299 ? Value(t220299) : get(self, NM(135), SITE(137796)); }))) {
(void)({ const Value t220300 = get(self, NM(135), SITE(137797)); ({ const Value t220301[] = {made(SHAPE(2131), {Value(({ Value t220302 = n3_90131; (num(t220302) - num(up6_90133)); }))})}; invoke(t220300, NM(2586), SITE(137798), t220301, uint32_t(1)); }); });
}
if (truthy(({ const Value t220303 = up6_90133; !truthy(t220303) ? t220303 : get(self, NM(635), SITE(137799)); }))) {
(void)({ const Value t220304 = get(self, NM(635), SITE(137800)); ({ const Value t220305[] = {made(SHAPE(2131), {up6_90133})}; invoke(t220304, NM(2586), SITE(137801), t220305, uint32_t(1)); }); });
}
return n3_90131;
}
// A_ 132054
Value w15402(const Call& c) { (void)c;     Value K_90303 = c[0]; Value X_90304 = c[1]; 
return ({ const Value t220782 = get(K_90303, NM(119), SITE(138230)); ({ const Value t220783[] = {X_90304}; invoke(t220782, NM(40), SITE(138231), t220783, uint32_t(1)); }); });
}
// stamp 132177
Value w15422(const Call& c) { (void)c;   Box* L3_90424 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_90428 = c[0]; 
(void)(L3_90424->v = get(K_90428, NM(171), SITE(138349)));
return K_90428;
}
// quad2 132280
Value f15438(Value a2_90497, Value b_90498, Value c2_90499, Value d_90500, double u0_90501, double v0_90502, double u1_90503, double v1_90504, double k_90505, Box* n3_90492, Value v_90491) { 
if (({ Value t221209 = add(n3_90492->v, Value(42.0)); less(t221209, lengthOf(v_90491, SITE(138563)), 1); })) {
return undefined;
}
for (Walk t221210(listed({listed({a2_90497, Value(u0_90501), Value(v0_90502)}), listed({b_90498, Value(u1_90503), Value(v0_90502)}), listed({c2_90499, Value(u1_90503), Value(v1_90504)}), listed({a2_90497, Value(u0_90501), Value(v0_90502)}), listed({c2_90499, Value(u1_90503), Value(v1_90504)}), listed({d_90500, Value(u0_90501), Value(v1_90504)})})); t221210.next();) { const Value t221211 = listOf(t221210.now()); Value p_90506 = element(t221211, 0.0); Value x_90507 = element(t221211, 1.0); Value y_90508 = element(t221211, 2.0);
{
(void)({ double t221214 = ({ const double t221212 = num(n3_90492->v); n3_90492->v = Value((t221212 + 1.0)); t221212; }); ({ const Value t221213 = element(p_90506, 0.0); put(v_90491, Value(t221214), t221213); t221213; }); });
(void)({ double t221217 = ({ const double t221215 = num(n3_90492->v); n3_90492->v = Value((t221215 + 1.0)); t221215; }); ({ const Value t221216 = element(p_90506, 1.0); put(v_90491, Value(t221217), t221216); t221216; }); });
(void)({ double t221220 = ({ const double t221218 = num(n3_90492->v); n3_90492->v = Value((t221218 + 1.0)); t221218; }); ({ const Value t221219 = element(p_90506, 2.0); put(v_90491, Value(t221220), t221219); t221219; }); });
(void)({ const Value t221222 = x_90507; put(v_90491, Value(({ const double t221221 = num(n3_90492->v); n3_90492->v = Value((t221221 + 1.0)); t221221; })), t221222); t221222; });
(void)({ const Value t221224 = y_90508; put(v_90491, Value(({ const double t221223 = num(n3_90492->v); n3_90492->v = Value((t221223 + 1.0)); t221223; })), t221224); t221224; });
(void)({ const double t221226 = 0.0; put(v_90491, Value(({ const double t221225 = num(n3_90492->v); n3_90492->v = Value((t221225 + 1.0)); t221225; })), Value(t221226)); t221226; });
(void)({ const double t221228 = k_90505; put(v_90491, Value(({ const double t221227 = num(n3_90492->v); n3_90492->v = Value((t221227 + 1.0)); t221227; })), Value(t221228)); t221228; });
}
}
return undefined;
}
// matrix 134020
Value w15570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_91397 = c[0]; 
double k__91398 = ({ double t223417 = (0.3 * num(({ const Value t223415 = get(L3_91397, NM(619), SITE(140469)); truthy(t223415) ? t223415 : Value(0.0); }))); (t223417 * (1.0 - (0.8 * num(({ const Value t223416 = get(L3_91397, NM(635), SITE(140470)); truthy(t223416) ? t223416 : Value(0.0); }))))); }); Value S37_91399 = (truthy(get(L3_91397, NM(314), SITE(140474))) ? ({ const Value t223418 = get(L3_91397, NM(274), SITE(140471)); ({ const Value t223419[] = {Value(function(w15571, "", 2, {L3_91397}, 2))}; invoke(t223418, NM(16), SITE(140472), t223419, uint32_t(1)); }); }) : get(L3_91397, NM(274), SITE(140473))); Value z_91401 = f15572(listed({Value(0.0), Value(0.0), Value(0.0)}), L3_91397, k__91398, S37_91399); Value m3_91402 = ({ const Value t223421 = self; Value t223420 = get(t223421, NM(204), SITE(140475)); if (!truthy(t223420)) { t223420 = ({ const Value t223422[] = {Value(16.0)}; construct(global(NM(510), SITE(140477)), t223422, uint32_t(1)); }); set(t223421, NM(204), t223420, SITE(140476)); } t223420; });
(void)({ const Value t223423 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t223424[] = {Value(function(w15574, "", 2, {z_91401, m3_91402, L3_91397, Value(k__91398), S37_91399}, 2))}; invoke(t223423, NM(21), SITE(140478), t223424, uint32_t(1)); }); });
{ double k_91412 = 0.0;
for (; (k_91412 < 3.0); (k_91412 = (k_91412 + 1.0))) {
(void)({ double t223427 = (12.0 + k_91412); ({ const double t223426 = (num(element(z_91401, k_91412)) / 255.0); put(m3_91402, Value(t223427), Value(t223426)); t223426; }); });
} }
(void)({ const double t223428 = 1.0; put(m3_91402, Value(15.0), Value(t223428)); t223428; });
return m3_91402;
}
// function 134400
Value w15605(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91524 = c.fn->held_()[0]; const Value st4_91490 = c.fn->held_()[1]; const Value s2_91493 = c.fn->held_()[2];   
return ({ const Value t224342 = get(self, NM(1415), SITE(141299)); ({ const Value t224343[] = {self, K_91524, st4_91490, s2_91493}; invoke(t224342, NM(74), SITE(141300), t224343, uint32_t(4)); }); });
}
// function 135019
Value w15692(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_92125 = c.fn->held_()[0];  Value p_92127 = c[0]; Value i_92128 = c[1]; 
return listed({Value(({ Value t225407 = element(p_92127, 0.0); (num(t225407) * num(get(self, NM(77), SITE(142107)))); })), element(p_92127, 1.0), Value((equal(i_92128, Value(0.0)) || equal(i_92128, Value((num(lengthOf(a2_92125, SITE(142108))) - 1.0)))))});
}
// function 135069
Value w15702(const Call& c) { (void)c;   const double low9_92188 = num(c.fn->held_()[0]);  Value p_92199 = c[0]; 
return Value(less(element(p_92199, 1.0), Value(low9_92188), 0));
}
// speaker 135123
Value w15706(const Call& c) { (void)c;     Value D9_92209 = c[0]; Value b_92210 = c[1]; Value h4_92211 = c[2]; Value r_92212 = c[3]; Value t225559 = c[4]; if (t225559.undef()) t225559 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_92213 = t225559; 
(void)({ const Value t225560 = D9_92209; ({ const Value t225561[] = {({ const Value t225562 = D9_92209; ({ const Value t225563[] = {b_92210, h4_92211, r_92212}; invoke(t225562, NM(15), SITE(142219), t225563, uint32_t(3)); }); }), col_92213}; invoke(t225560, NM(181), SITE(142220), t225561, uint32_t(2)); }); });
(void)({ const Value t225564 = D9_92209; ({ const Value t225565[] = {({ const Value t225566 = D9_92209; ({ const Value t225567[] = {b_92210, h4_92211, r_92212}; invoke(t225566, NM(15), SITE(142221), t225567, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t225564, NM(47), SITE(142222), t225565, uint32_t(4)); }); });
(void)({ const Value t225568 = D9_92209; ({ const Value t225569[] = {({ const Value t225570 = D9_92209; ({ const Value t225571[] = {b_92210, h4_92211, Value((num(r_92212) * 0.72))}; invoke(t225570, NM(15), SITE(142223), t225571, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t225568, NM(47), SITE(142224), t225569, uint32_t(4)); }); });
return undefined;
}
// css 136699
Value w15813(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92539 = c[0]; Value t227446 = c[1]; if (t227446.undef()) t227446 = Value(1.0); Value a2_92540 = t227446; 
Value v_92541 = (equal(Value(kindOf(q2_92539)), TX(100)) ? element(get(self, NM(135), SITE(143144)), q2_92539) : q2_92539);
if (!truthy(v_92541)) {
throw Thrown{({ const Value t227447[] = {add(TX(8813), q2_92539)}; call(global(NM(1491), SITE(143145)), undefined, t227447, uint32_t(1)); })};
}
return glue({TX(85), ({ const Value t227450 = ({ const Value t227448 = self; ({ const Value t227449[] = {v_92541}; invoke(t227448, NM(284), SITE(143146), t227449, uint32_t(1)); }); }); ({ const Value t227451[] = {Value(function(w15814, "", 1, {}, 2))}; invoke(t227450, NM(16), SITE(143147), t227451, uint32_t(1)); }); }), TX(1), a2_92540, TX(21)});
}
// function 137596
Value w15891(const Call& c) { (void)c;     Value b_92944 = c[0]; Value n3_92945 = c[1]; 
return ({ Arr* t228417 = array(2); spread(t228417, ({ const Value t228418 = b_92944; ({ const Value t228419[] = {Value(function(w15892, "", 1, {}, 2))}; invoke(t228418, NM(16), SITE(144049), t228419, uint32_t(1)); }); })); t228417->push(n3_92945); Value{t228417}; });
}
// laid 139205
Value w16009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93524 = c[0]; Value at14_93525 = c[1]; Value tone3_93526 = c[2]; Value w_93527 = c[3]; 
if (!truthy(get(self, NM(422), SITE(145623)))) {
return undefined;
}
Value M7_93528 = get(self, NM(1302), SITE(145624)); Value A3_93529 = get(self, NM(1385), SITE(145625));
(void)({ const Value t230538 = x_93524; invoke(t230538, NM(31), SITE(145626), nullptr, uint32_t(0)); });
(void)({ const Value t230539 = TX(666); set(x_93524, NM(157), t230539, SITE(145627)); t230539; });
(void)({ const Value t230540 = TX(82); set(x_93524, NM(156), t230540, SITE(145628)); t230540; });
{ double i_93530 = 0.0;
for (; ({ double t230542 = i_93530; (t230542 < G.NM3_3474); }); (i_93530 = (i_93530 + 1.0))) {
{
Value k_93531 = element(M7_93528, ((i_93530 * 4.0) + 3.0));
if (!truthy(k_93531)) {
continue;
}
Value s0_93532 = element(M7_93528, (i_93530 * 4.0)); Value s1_93533 = element(M7_93528, ((i_93530 * 4.0) + 1.0)); Value z0_93534 = element(A3_93529, (i_93530 * 2.0)); Value z1_93535 = element(A3_93529, ((i_93530 * 2.0) + 1.0)); Value a2_93536 = ({ const Value t230543[] = {s0_93532, z0_93534}; call(at14_93525, undefined, t230543, uint32_t(2)); }); Value b_93537 = ({ const Value t230544[] = {s1_93533, z1_93535}; call(at14_93525, undefined, t230544, uint32_t(2)); });
if ((less(element(b_93537, 0.0), Value((-4.0)), 0) || ({ Value t230545 = element(a2_93536, 0.0); less(t230545, add(w_93527, Value(4.0)), 1); }))) {
continue;
}
(void)({ const Value t230546 = element(M7_93528, ((i_93530 * 4.0) + 2.0)); set(x_93524, NM(45), t230546, SITE(145629)); t230546; });
(void)({ const Value t230549 = ({ const Value t230547[] = {({ Value t230548 = G.MARKR_4280; element(t230548, (num(k_93531) - 1.0)); })}; call(tone3_93526, undefined, t230547, uint32_t(1)); }); set(x_93524, NM(158), t230549, SITE(145630)); t230549; });
(void)({ const double t230550 = (equal(k_93531, Value(2.0)) ? 1.5 : 2.0); set(x_93524, NM(162), Value(t230550), SITE(145631)); t230550; });
(void)({ const Value t230551 = x_93524; invoke(t230551, NM(159), SITE(145632), nullptr, uint32_t(0)); });
(void)({ const Value t230552 = x_93524; ({ const Value t230553[] = {element(a2_93536, 0.0), add(element(a2_93536, 1.0), Value(1.0))}; invoke(t230552, NM(166), SITE(145633), t230553, uint32_t(2)); }); });
double n3_93538 = Jmin(60.0, std::ceil(((num(s1_93533) - num(s0_93532)) / 4.0)));
{ double j_93539 = 1.0;
for (; (j_93539 < n3_93538); (j_93539 = (j_93539 + 1.0))) {
{
Value q2_93540 = ({ const Value t230555[] = {add(s0_93532, Value((({ double t230556 = (num(s1_93533) - num(s0_93532)); (t230556 * j_93539); }) / n3_93538))), add(z0_93534, Value((({ double t230557 = (num(z1_93535) - num(z0_93534)); (t230557 * j_93539); }) / n3_93538)))}; call(at14_93525, undefined, t230555, uint32_t(2)); });
(void)({ const Value t230558 = x_93524; ({ const Value t230559[] = {element(q2_93540, 0.0), add(element(q2_93540, 1.0), Value(1.0))}; invoke(t230558, NM(165), SITE(145634), t230559, uint32_t(2)); }); });
}
} }
(void)({ const Value t230560 = x_93524; ({ const Value t230561[] = {Value(({ Value t230562 = element(b_93537, 0.0); Jmax(num(t230562), num(add(element(a2_93536, 0.0), Value(1.0)))); })), add(element(b_93537, 1.0), Value(1.0))}; invoke(t230560, NM(165), SITE(145635), t230561, uint32_t(2)); }); });
(void)({ const Value t230563 = x_93524; invoke(t230563, NM(163), SITE(145636), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t230564 = x_93524; invoke(t230564, NM(38), SITE(145637), nullptr, uint32_t(0)); });
return undefined;
}
// gone2 139303
Value f16014(double r_93592, double n3_93593, Value c2_93565) { 
return ({ const Value t230743 = ({ const Value t230742 = ({ const Value t230741 = ({ const Value t230740 = ({ const Value t230739 = c2_93565; !truthy(t230739) ? t230739 : Value(less(get(c2_93565, NM(1307), SITE(145774)), Value(0.75), 1)); }); !truthy(t230740) ? t230740 : Value((n3_93593 == 4.0)); }); !truthy(t230741) ? t230741 : Value((r_93592 > 0.0)); }); !truthy(t230742) ? t230742 : Value((r_93592 < 4.0)); }); !truthy(t230743) ? t230743 : get(c2_93565, NM(2952), SITE(145775)); });
}
// function 140996
Value w16124(const Call& c) { (void)c;   const Value now4_94499 = c.fn->held_()[0];  Value t_94500 = c[0]; 
return Value(((num(now4_94499) - num(t_94500)) < 60000.0));
}
// map 141367
Value w16178(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value roof4_94721 = c.fn->held_()[0]; const bool over21_94717 = truthy(c.fn->held_()[1]); const double mapH_94718 = num(c.fn->held_()[2]); const Value h4_94710 = c.fn->held_()[3]; const double crown3_94722 = num(c.fn->held_()[4]); const Value menu_94719 = c.fn->held_()[5]; const Value wide4_94715 = c.fn->held_()[6]; const Value t_94705 = c.fn->held_()[7]; const Value x_94708 = c.fn->held_()[8]; const Value w_94709 = c.fn->held_()[9]; const Value f3_94714 = c.fn->held_()[10]; const Value rival_94706 = c.fn->held_()[11]; const Value end_94712 = c.fn->held_()[12]; const Value FIN_94711 = c.fn->held_()[13]; const Value side7_94723 = c.fn->held_()[14];   
Value B12_94753 = get(get(global(NM(5), SITE(148764)), NM(6), SITE(148765)), NM(18), SITE(148766)); Value tight2_94754 = ({ const Value t233833 = ({ const Value t233832 = ({ const Value t233831 = ({ const Value t233827 = roof4_94721; truthy(t233827) ? t233827 : Value(((over21_94717 && (mapH_94718 > 0.0)) && equal(({ Value t233824; t233824 = get(({ const Value t233825 = self; const Value t233826 = get(t233825, NM(3527), SITE(148767)); if (t233826.none()) goto L233823; call(t233826, t233825, nullptr, uint32_t(0)); }), NM(1343), SITE(148768)); L233823: t233824; }), Value(1.0)))); }); !truthy(t233831) ? t233831 : Value(!!truthy(({ Value t233829; t233829 = ({ const Value t233830 = get(self, NM(1475), SITE(148769)); if (t233830.none()) goto L233828; get(t233830, NM(2404), SITE(148770)); }); L233828: t233829; }))); }); !truthy(t233832) ? t233832 : Value(((num(get(get(self, NM(1475), SITE(148771)), NM(274), SITE(148772))) * num(h4_94710)) < ((crown3_94722 + mapH_94718) + 40.0))); }); set(self, NM(2518), t233833, SITE(148773)); t233833; });
if (!equal(({ const Value t233834 = B12_94753; ({ const Value t233835[] = {TX(4499)}; invoke(t233834, NM(2345), SITE(148774), t233835, uint32_t(1)); }); }), tight2_94754)) {
(void)({ const Value t233836 = B12_94753; ({ const Value t233837[] = {TX(4499), tight2_94754}; invoke(t233836, NM(19), SITE(148775), t233837, uint32_t(2)); }); });
}
if (truthy(({ const Value t233852 = roof4_94721; !truthy(t233852) ? t233852 : ({ const Value t233851 = ({ const Value t233842 = ({ const Value t233838 = B12_94753; ({ const Value t233839[] = {TX(5017)}; invoke(t233838, NM(2345), SITE(148776), t233839, uint32_t(1)); }); }); truthy(t233842) ? t233842 : ({ const Value t233840 = B12_94753; ({ const Value t233841[] = {TX(13787)}; invoke(t233840, NM(2345), SITE(148777), t233841, uint32_t(1)); }); }); }); truthy(t233851) ? t233851 : ({ const bool t233850 = !truthy(({ const Value t233843 = B12_94753; ({ const Value t233844[] = {TX(4885)}; invoke(t233843, NM(2345), SITE(148778), t233844, uint32_t(1)); }); })); !t233850 ? Value(t233850) : ({ const bool t233849 = !truthy(({ const Value t233845 = B12_94753; ({ const Value t233846[] = {TX(4744)}; invoke(t233845, NM(2345), SITE(148779), t233846, uint32_t(1)); }); })); t233849 ? Value(t233849) : ({ const Value t233847 = B12_94753; ({ const Value t233848[] = {TX(4743)}; invoke(t233847, NM(2345), SITE(148780), t233848, uint32_t(1)); }); }); }); }); }); }))) {
return undefined;
}
if (((!truthy(menu_94719) && less(get(G.HUD_63, NM(218), SITE(148781)), Value(2.0), 0)) && !truthy(({ const Value t233856 = ({ const bool t233855 = (!truthy(wide4_94715) && !less(get(t_94705, NM(1756), SITE(148782)), Value(0.0), 1)); !t233855 ? Value(t233855) : ({ const Value t233853 = get(get(global(NM(5), SITE(148783)), NM(6), SITE(148784)), NM(18), SITE(148785)); ({ const Value t233854[] = {TX(4824)}; invoke(t233853, NM(2345), SITE(148786), t233854, uint32_t(1)); }); }); }); !truthy(t233856) ? t233856 : call(G.speaks_4303, undefined, nullptr, uint32_t(0)); })))) {
{
(void)({ const Value t233857 = x_94708; invoke(t233857, NM(31), SITE(148787), nullptr, uint32_t(0)); });
double l_94756 = (truthy(wide4_94715) ? (num(w_94709) * 0.15) : (truthy(tight2_94754) ? 190.0 : ({ double t233858 = (num(get(f3_94714, NM(183), SITE(148788))) - 6.0); (t233858 + (truthy(roof4_94721) ? 42.0 : 0.0)); }))); double r_94757 = (truthy(wide4_94715) ? ({ double t233862 = (num(w_94709) * 0.215); Jmax(t233862, num(add(({ double t233861 = (num(w_94709) - num(get(f3_94714, NM(303), SITE(148789)))); add(Value(t233861), ({ const Value t233859 = self; ({ const Value t233860[] = {x_94708, rival_94706}; invoke(t233859, NM(2039), SITE(148790), t233860, uint32_t(2)); }); })); }), Value(14.0)))); }) : ({ double t233863 = (num(get(f3_94714, NM(126), SITE(148791))) - 6.0); (t233863 + (truthy(roof4_94721) ? 42.0 : 0.0)); }));
(void)({ const Value t233864 = x_94708; ({ const Value t233865[] = {Value(l_94756), Value((crown3_94722 + (over21_94717 ? 4.0 : 0.0)))}; invoke(t233864, NM(180), SITE(148792), t233865, uint32_t(2)); }); });
if (truthy(tight2_94754)) {
{
(void)({ const Value t233866 = TX(13788); set(x_94708, NM(25), t233866, SITE(148793)); t233866; });
(void)({ const Value t233867 = x_94708; invoke(t233867, NM(159), SITE(148794), nullptr, uint32_t(0)); });
(void)({ const Value t233868 = x_94708; ({ const Value t233869[] = {Value((-2.0)), Value((-3.0)), Value((((num(w_94709) - l_94756) - r_94757) + 4.0)), Value(36.0), Value(7.0)}; invoke(t233868, NM(1508), SITE(148795), t233869, uint32_t(5)); }); });
(void)({ const Value t233870 = x_94708; invoke(t233870, NM(161), SITE(148796), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t233871 = self; ({ const Value t233872[] = {x_94708, Value(((num(w_94709) - l_94756) - r_94757)), Value((truthy(wide4_94715) ? 42.0 : mapH_94718)), end_94712, FIN_94711, t_94705, rival_94706, ({ const Value t233873 = wide4_94715; truthy(t233873) ? t233873 : Value(over21_94717); }), tight2_94754}; invoke(t233871, NM(16), SITE(148797), t233872, uint32_t(9)); }); });
(void)({ const Value t233874 = x_94708; invoke(t233874, NM(38), SITE(148798), nullptr, uint32_t(0)); });
}
}
double down5_94755 = (less(w_94709, Value(700.0), 0) ? 8.0 : 22.0);
(void)({ Value t233887 = G.HUD_63; ({ const double t233886 = (truthy(({ const Value t233885 = ({ const Value t233880 = ({ const Value t233879 = ({ const Value t233878 = wide4_94715; !truthy(t233878) ? t233878 : Value(!truthy(get(f3_94714, NM(1972), SITE(148804)))); }); !truthy(t233879) ? t233879 : Value(!!truthy(get(self, NM(1701), SITE(148805)))); }); !truthy(t233880) ? t233880 : Value(!truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0)))); }); !truthy(t233885) ? t233885 : Value(equal(({ Value t233882; t233882 = get(({ const Value t233883 = self; const Value t233884 = get(t233883, NM(3527), SITE(148806)); if (t233884.none()) goto L233881; call(t233884, t233883, nullptr, uint32_t(0)); }), NM(1343), SITE(148807)); L233881: t233882; }), Value(0.0))); })) ? Jround(({ double t233877 = (num(w_94709) * (truthy(({ const Value t233875 = get(get(global(NM(5), SITE(148799)), NM(6), SITE(148800)), NM(18), SITE(148801)); ({ const Value t233876[] = {TX(4819)}; invoke(t233875, NM(2345), SITE(148802), t233876, uint32_t(1)); }); })) ? (less(w_94709, Value(700.0), 0) ? 0.318 : 0.352) : 0.386)); (t233877 - num(get(f3_94714, NM(3530), SITE(148803)))); })) : 0.0); set(t233887, NM(187), Value(t233886), SITE(148808)); t233886; }); });
(void)({ Value t233893 = G.HUD_63; ({ const Value t233892 = ({ const bool t233891 = less(get(G.HUD_63, NM(187), SITE(148809)), Value(0.0), 1); t233891 ? Value(t233891) : ({ const Value t233890 = ({ const Value t233889 = ({ const Value t233888 = wide4_94715; !truthy(t233888) ? t233888 : Value(!truthy(get(f3_94714, NM(1972), SITE(148810)))); }); !truthy(t233889) ? t233889 : Value(!truthy(get(self, NM(1701), SITE(148811)))); }); !truthy(t233890) ? t233890 : Value(!truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0)))); }); }); set(t233893, NM(2233), t233892, SITE(148812)); t233892; }); });
if (truthy(({ const Value t233894 = get(G.HUD_63, NM(2233), SITE(148813)); !truthy(t233894) ? t233894 : Value(less(get(G.HUD_63, NM(218), SITE(148814)), Value(3.0), 0)); }))) {
{
Value q2_94758 = listed({listed({TX(5100), get(t_94705, NM(1840), SITE(148815))}), listed({TX(5101), get(t_94705, NM(1847), SITE(148816))})}); double y_94759 = ({ double t233895 = (num(h4_94710) - num(get(f3_94714, NM(3532), SITE(148817)))); (t233895 - (truthy(side7_94723) ? (down5_94755 + 62.0) : 34.0)); }); Value l_94760 = (truthy(side7_94723) ? Value(({ double t233896 = (num(w_94709) - num(get(f3_94714, NM(126), SITE(148818)))); (t233896 - G.BIG_57); })) : get(f3_94714, NM(183), SITE(148819)));
(void)({ const Value t233897 = x_94708; invoke(t233897, NM(31), SITE(148820), nullptr, uint32_t(0)); });
(void)({ const Value t233898 = TX(1871); set(x_94708, NM(33), t233898, SITE(148821)); t233898; });
(void)({ const double t233899 = 4.0; set(x_94708, NM(34), Value(t233899), SITE(148822)); t233899; });
for (Walk t233900(({ const Value t233903 = q2_94758; invoke(t233903, NM(51), SITE(148823), nullptr, uint32_t(0)); })); t233900.next();) { const Value t233901 = listOf(t233900.now()); Value i_94761 = element(t233901, 0.0); const Value t233902 = listOf(element(t233901, 1.0)); Value n3_94762 = element(t233902, 0.0); Value v_94763 = element(t233902, 1.0);
if (less(v_94763, Value(99.5), 0)) {
(void)({ const Value t233904 = self; ({ const Value t233905[] = {x_94708, n3_94762, ({ Value t233906 = add(l_94760, Value(2.0)); add(t233906, Value((num(i_94761) * 36.0))); }), Value(y_94759), Value(28.0), v_94763}; invoke(t233904, NM(543), SITE(148824), t233905, uint32_t(6)); }); });
}
}
(void)({ const Value t233907 = x_94708; invoke(t233907, NM(38), SITE(148825), nullptr, uint32_t(0)); });
}
}
{
Value hid_94764 = ({ const Value t233915 = ({ const Value t233908 = get(get(global(NM(5), SITE(148826)), NM(6), SITE(148827)), NM(18), SITE(148828)); ({ const Value t233909[] = {TX(4824)}; invoke(t233908, NM(2345), SITE(148829), t233909, uint32_t(1)); }); }); !truthy(t233915) ? t233915 : Value(!!truthy(({ Value t233911; t233911 = ({ const Value t233912 = get(self, NM(1475), SITE(148830)); if (t233912.none()) goto L233910; ({ const Value t233913[] = {get(f3_94714, NM(183), SITE(148831)), Value(((num(h4_94710) - num(get(f3_94714, NM(3532), SITE(148832)))) - 2.0)), Value((num(({ Value t233914 = get(f3_94714, NM(183), SITE(148833)); add(t233914, Value(G.BIG_57)); })) - 4.0)), Value(((num(h4_94710) - num(get(f3_94714, NM(3532), SITE(148834)))) + 30.0))}; invoke(t233912, NM(1290), SITE(148835), t233913, uint32_t(4)); }); }); L233910: t233911; }))); });
if (truthy(({ const Value t233920 = ({ const Value t233916 = wide4_94715; !truthy(t233916) ? t233916 : Value(less(get(G.HUD_63, NM(218), SITE(148836)), Value(3.0), 0)); }); !truthy(t233920) ? t233920 : Value(!truthy(({ const Value t233919 = hid_94764; !truthy(t233919) ? t233919 : ({ const Value t233917 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t233918[] = {get(self, NM(110), SITE(148837))}; invoke(t233917, NM(277), SITE(148838), t233918, uint32_t(1)); }); }); }))); }))) {
(void)({ double t233928 = Jround(({ double t233922 = std::fabs(num(({ const Value t233921 = get(t_94705, NM(1830), SITE(148839)); truthy(t233921) ? t233921 : Value(0.0); }))); (t233922 * num(get(G.U_21, NM(135), SITE(148840)))); })); Value t233929 = get(G.U_21, NM(115), SITE(148841)); Value t233930 = (truthy(hid_94764) ? add(({ const Value t233923 = get(self, NM(1475), SITE(148842)); ({ const Value t233924[] = {get(f3_94714, NM(183), SITE(148843)), Value(((num(h4_94710) - num(get(f3_94714, NM(3532), SITE(148844)))) - 40.0)), Value((num(w_94709) - num(get(f3_94714, NM(126), SITE(148845))))), Value(((num(h4_94710) - num(get(f3_94714, NM(3532), SITE(148846)))) - 2.0))}; invoke(t233923, NM(470), SITE(148847), t233924, uint32_t(4)); }); }), Value(10.0)) : (truthy(side7_94723) ? Value(({ double t233925 = (num(w_94709) - num(get(f3_94714, NM(126), SITE(148848)))); (t233925 - G.BIG_57); })) : get(f3_94714, NM(183), SITE(148849)))); double t233931 = ({ double t233926 = (num(h4_94710) - num(get(f3_94714, NM(3532), SITE(148850)))); (t233926 + (truthy(hid_94764) ? (-8.0) : (truthy(side7_94723) ? (-down5_94755) : 28.0))); }); f6(x_94708, t_94705, t233928, t233929, t233930, t233931, Value((less(get(t_94705, NM(2393), SITE(148851)), Value(0.0), 1) && ({ Value t233927 = get(t_94705, NM(0), SITE(148852)); less(t233927, Value((num(get(t_94705, NM(2393), SITE(148853))) * 0.985)), 1); })))); });
}
}
return undefined;
}
// function 141958
Value w16223(const Call& c) { Globals& G = *now_; (void)c;   const Value id_94942 = c.fn->held_()[0];  Value k_94943 = c[0]; 
return ({ const Value t234447[] = {id_94942, k_94943}; call(G.mine3_4335, undefined, t234447, uint32_t(2)); });
}
// function 143773
Value w16470(const Call& c) { Globals& G = *now_; (void)c;     Value e_95552 = c[0]; 
return Value((({ Value t237067 = ({ const Value t237065[] = {e_95552, TX(38), TX(1906), TX(1922), TX(14014), TX(52), TX(1909)}; call(G.at12_4391, undefined, t237065, uint32_t(7)); }); (num(t237067) * num(({ Value t237066 = get(e_95552, NM(263), SITE(151701)); add(t237066, get(e_95552, NM(3665), SITE(151702))); }))); }) * 0.8));
}
// function 143827
Value w16519(const Call& c) { (void)c;     Value e_95601 = c[0]; 
return Value((({ Value t237376 = ({ Value t237373 = ({ const Value t237369 = e_95601; ({ const Value t237370[] = {TX(182), TX(52)}; invoke(t237369, NM(53), SITE(151849), t237370, uint32_t(2)); }); }); add(t237373, Value((0.5 * num(({ const Value t237371 = e_95601; ({ const Value t237372[] = {Value(500.0)}; invoke(t237371, NM(197), SITE(151850), t237372, uint32_t(1)); }); }))))); }); (num(t237376) * num(({ Value t237375 = ({ Value t237374 = get(e_95601, NM(326), SITE(151851)); add(t237374, get(e_95601, NM(3665), SITE(151852))); }); add(t237375, Value((0.1 * num(get(e_95601, NM(263), SITE(151853)))))); }))); }) * 1.1));
}
// function 143874
Value w16562(const Call& c) { Globals& G = *now_; (void)c;     Value e_95644 = c[0]; 
return Value((({ double t237728 = ({ double t237725 = ({ Value t237722 = ({ Value t237721 = ({ const Value t237718 = e_95644; ({ const Value t237719[] = {Value(2200.0)}; invoke(t237718, NM(197), SITE(151999), t237719, uint32_t(1)); }); }); add(t237721, Value((0.3 * num(({ const Value t237720[] = {e_95644, TX(1907), TX(1908)}; call(G.at12_4391, undefined, t237720, uint32_t(3)); }))))); }); (num(t237722) * ((!equal(get(e_95644, NM(78), SITE(152000)), TX(34)) && equal(get(e_95644, NM(1901), SITE(152001)), Value(0.0))) ? 0.0 : 1.0)); }); (t237725 * num(({ const Value t237723 = e_95644; ({ const Value t237724[] = {Value(4.0), Value(10.0)}; invoke(t237723, NM(377), SITE(152002), t237724, uint32_t(2)); }); }))); }); (t237728 * num(({ const Value t237726 = e_95644; ({ const Value t237727[] = {Value(265.0), Value(112.0)}; invoke(t237726, NM(395), SITE(152003), t237727, uint32_t(2)); }); }))); }) * 0.35));
}
// function 143925
Value w16612(const Call& c) { (void)c;     Value e_95694 = c[0]; 
return Value(((equal(get(e_95694, NM(419), SITE(152173)), TX(156)) || equal(get(e_95694, NM(419), SITE(152174)), TX(1784))) ? 1.0 : (equal(get(e_95694, NM(419), SITE(152172)), TX(1410)) ? 0.5 : (equal(get(e_95694, NM(419), SITE(152171)), TX(655)) ? 0.8 : (truthy(get(e_95694, NM(419), SITE(152170))) ? 0.3 : 0.0)))));
}
// function 144048
Value w16676(const Call& c) { (void)c;     Value e_95766 = c[0]; 
return Value(({ double t238375 = ({ double t238374 = ({ double t238371 = ({ bool t238368 = less(get(e_95766, NM(182), SITE(152313)), Value(1200.0), 1); (double(t238368) * num(get(e_95766, NM(847), SITE(152314)))); }); (t238371 * num(({ const Value t238369 = e_95766; ({ const Value t238370[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t238369, NM(395), SITE(152315), t238370, uint32_t(3)); }); }))); }); (t238374 * num(({ const Value t238372 = e_95766; ({ const Value t238373[] = {Value(5.0), Value(25.0)}; invoke(t238372, NM(377), SITE(152316), t238373, uint32_t(2)); }); }))); }); (t238375 * (less(get(e_95766, NM(104), SITE(152317)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// worth 144355
Value w16811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95948 = c[0]; 
Value V3_95949 = element(G.VOX_4417, v_95948); Value e_95950 = get(self, NM(216), SITE(153047)); Value m3_95951 = element(V3_95949, 7.0);
if ((!truthy(({ const Value t239486 = element(V3_95949, 0.0); ({ const Value t239487[] = {get(e_95950, NM(78), SITE(153048))}; invoke(t239486, NM(277), SITE(153049), t239487, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t239488 = self; ({ const Value t239489[] = {v_95948}; invoke(t239488, NM(2809), SITE(153050), t239489, uint32_t(1)); }); }), SITE(153051))))) {
return Value(0.0);
}
Value w_95952 = ({ const Value t239490 = V3_95949; const Value t239491 = element(t239490, Value(6.0)); ({ const Value t239492[] = {e_95950}; call(t239491, t239490, t239492, uint32_t(1)); }); });
if (!less(w_95952, Value(0.015), 1)) {
return Value(0.0);
}
Value wet7_95953 = ({ const Value t239493[] = {Value((num(get(e_95950, NM(103), SITE(153052))) * 2.2))}; call(G.lim4_4410, undefined, t239493, uint32_t(1)); });
(void)(w_95952 = Value(({ Value t239495 = w_95952; (num(t239495) * (1.0 - (num(wet7_95953) * (1.0 - num(({ const Value t239494 = get(m3_95951, NM(103), SITE(153053)); !t239494.none() ? t239494 : Value(1.0); })))))); })));
if (less(get(e_95950, NM(243), SITE(153054)), Value(0.2), 1)) {
(void)(w_95952 = Value((num(w_95952) * 0.35)));
}
if (truthy(({ const Value t239496 = get(e_95950, NM(3678), SITE(153055)); !truthy(t239496) ? t239496 : Value(equal(get(m3_95951, NM(3688), SITE(153056)), Value(1.0))); }))) {
(void)(w_95952 = Value((num(w_95952) * 0.35)));
}
(void)(w_95952 = Value(({ Value t239499 = w_95952; (num(t239499) * (1.0 - ({ Value t239498 = ({ const Value t239497[] = {Value(((num(get(e_95950, NM(273), SITE(153057))) - 7.0) / 6.0))}; call(G.lim4_4410, undefined, t239497, uint32_t(1)); }); (num(t239498) * (truthy(get(m3_95951, NM(3688), SITE(153058))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_95952)));
}
// function 144479
Value w16832(const Call& c) { (void)c;   const Value r_95998 = c.fn->held_()[0];  Value q2_96023 = c[0]; 
return Value(({ Value t239786 = get(q2_96023, NM(167), SITE(153348)); equal(t239786, get(r_95998, NM(167), SITE(153349))); }));
}
// load 144898
static Sleeper g16883(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land_96227 = c[0]; Value t240437 = c[1]; if (t240437.undef()) t240437 = null; Value index_96228 = t240437; 
(void)(land_96227 = ({ const Value t240438[] = {land_96227}; call(G.landOf2_4430, undefined, t240438, uint32_t(1)); }));
if (({ Value t240439 = get(self, NM(78), SITE(153972)); !equal(t240439, land_96227); })) {
{
(void)({ const Value t240440 = self; ({ const Value t240441[] = {Value(0.4)}; invoke(t240440, NM(3713), SITE(153973), t240441, uint32_t(1)); }); });
for (Walk t240442(({ Arr* t240443 = array(1); spread(t240443, get(self, NM(1358), SITE(153974))); Value{t240443}; })); t240442.next();) { Value v_96229 = t240442.now();
(void)({ const Value t240444 = self; ({ const Value t240445[] = {v_96229, Value(0.4)}; invoke(t240444, NM(913), SITE(153975), t240445, uint32_t(2)); }); });
}
(void)({ const Value t240446 = Value(array()); set(self, NM(445), t240446, SITE(153976)); t240446; });
(void)({ const Value t240447 = get(self, NM(1391), SITE(153977)); invoke(t240447, NM(178), SITE(153978), nullptr, uint32_t(0)); });
(void)({ const Value t240448 = null; set(self, NM(3710), t240448, SITE(153979)); t240448; });
(void)({ const Value t240449 = get(self, NM(2956), SITE(153980)); invoke(t240449, NM(178), SITE(153981), nullptr, uint32_t(0)); });
(void)({ const Value t240450 = get(self, NM(3711), SITE(153982)); invoke(t240450, NM(178), SITE(153983), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t240451 = land_96227; set(self, NM(78), t240451, SITE(153984)); t240451; });
if (truthy(get(self, NM(1879), SITE(153985)))) {
co_return undefined;
}
{ bool t240454 = false; Value t240453; try {
Value d_96230 = ({ const Value t240461 = index_96228; truthy(t240461) ? t240461 : (co_await Wait{({ const Value t240456 = self; Value t240455 = get(t240456, NM(1964), SITE(153986)); if (!truthy(t240455)) { t240455 = ({ const Value t240459 = ({ const Value t240457[] = {({ const Value t240458[] = {TX(14102), TX(13392)}; construct(global(NM(3258), SITE(153989)), t240458, uint32_t(2)); })}; call(global(NM(1208), SITE(153988)), undefined, t240457, uint32_t(1)); }); ({ const Value t240460[] = {Value(function(w16884, "", 1, {}, 2))}; invoke(t240459, NM(1219), SITE(153990), t240460, uint32_t(1)); }); }); set(t240456, NM(1964), t240455, SITE(153987)); } t240455; })}); });
(void)({ const Value t240462 = get(d_96230, NM(3578), SITE(153991)); set(self, NM(3578), t240462, SITE(153992)); t240462; });
(void)({ const Value t240463 = get(self, NM(3711), SITE(153993)); invoke(t240463, NM(178), SITE(153994), nullptr, uint32_t(0)); });
(void)({ const Value t240464 = get(d_96230, NM(2331), SITE(153995)); set(self, NM(3708), t240464, SITE(153996)); t240464; });
(void)({ const bool t240465 = true; set(self, NM(1879), Value(t240465), SITE(153997)); t240465; });
}
 catch (Thrown& t240452) { t240454 = true; t240453 = t240452.v; } if (t240454) { Value e_96232 = t240453;
(void)({ const Value t240466 = null; set(self, NM(1964), t240466, SITE(153998)); t240466; });
(void)({ const Value t240467 = global(NM(2281), SITE(153999)); ({ const Value t240468[] = {TX(14103), e_96232}; invoke(t240467, NM(36), SITE(154000), t240468, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w16883(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16883(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// F6 145433
Value f16947(Value type_96450, Value f3_96451, Value q2_96452, Value c2_96441) { 
Value b_96453 = ({ const Value t241386 = c2_96441; invoke(t241386, NM(3645), SITE(154898), nullptr, uint32_t(0)); });
(void)({ const Value t241387 = type_96450; set(b_96453, NM(89), t241387, SITE(154899)); t241387; });
(void)({ const Value t241388 = f3_96451; set(get(b_96453, NM(3646), SITE(154900)), NM(495), t241388, SITE(154901)); t241388; });
if (truthy(q2_96452)) {
(void)({ const Value t241389 = q2_96452; set(get(b_96453, NM(1154), SITE(154902)), NM(495), t241389, SITE(154903)); t241389; });
}
return b_96453;
}
// function 146357
Value w17050(const Call& c) { (void)c;     Value e_96887 = c[0]; 
return ({ const Value t242720 = global(NM(2281), SITE(156095)); ({ const Value t242721[] = {TX(14128), e_96887}; invoke(t242720, NM(36), SITE(156096), t242721, uint32_t(2)); }); });
}
// function 147442
Value w17178(const Call& c) { (void)c;   const Value x_97404 = c.fn->held_()[0]; const Value m3_97428 = c.fn->held_()[1]; const double y2_97429 = num(c.fn->held_()[2]); const Value k_97406 = c.fn->held_()[3]; const double shake_97413 = num(c.fn->held_()[4]);   
(void)({ const Value t244313 = x_97404; invoke(t244313, NM(159), SITE(157418), nullptr, uint32_t(0)); });
(void)({ const Value t244314 = x_97404; ({ const Value t244315[] = {m3_97428, Value((y2_97429 - (0.34 * num(k_97406))))}; invoke(t244314, NM(166), SITE(157419), t244315, uint32_t(2)); }); });
(void)({ const Value t244316 = x_97404; ({ const Value t244317[] = {add(m3_97428, Value(shake_97413)), Value((-9.0))}; invoke(t244316, NM(165), SITE(157420), t244317, uint32_t(2)); }); });
return undefined;
}
// q8 148265
double f17267(Value v_97912) { 
return Jround((num(v_97912) / 6.0));
}
Value w17267(const Call& c) { (void)c;  return Value(f17267(c[0])); }
// pass 148722
Value w17324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t246310 = false; set(self, NM(363), Value(t246310), SITE(159120)); t246310; });
(void)({ const bool t246311 = true; set(self, NM(2871), Value(t246311), SITE(159121)); t246311; });
(void)({ const Value t246316 = ({ const Value t246315 = ({ Value t246313; t246313 = ({ const Value t246314 = get(self, NM(1271), SITE(159122)); if (t246314.none()) goto L246312; get(t246314, NM(56), SITE(159123)); }); L246312: t246313; }); truthy(t246315) ? t246315 : null; }); set(self, NM(494), t246316, SITE(159124)); t246316; });
return undefined;
}
// ahead2 149092
Value w17345(const Call& c) { (void)c;     Value a2_98380 = c[0]; Value b_98381 = c[1]; 
return (!truthy(a2_98380) ? b_98381 : ((!truthy(b_98381) || ({ Value t246782 = get(a2_98380, NM(217), SITE(159590)); less(t246782, get(b_98381, NM(217), SITE(159591)), 0); })) ? a2_98380 : b_98381));
}
// drink 149663
Value w17410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98557 = c[0]; Value dt_98558 = c[1]; Value i_98559 = c[2]; 
double v_98560 = ({ const double t247454 = std::fabs(num(({ const Value t247453 = get(t_98557, NM(1402), SITE(160383)); !t247453.none() ? t247453 : Value((num(get(t_98557, NM(1830), SITE(160384))) / 3.6)); }))); truthy(t247454) ? t247454 : 0.0; }); Value l_98561 = get(t_98557, NM(3804), SITE(160385));
if (!truthy(({ const Value t247455 = global(NM(1043), SITE(160386)); ({ const Value t247456[] = {l_98561}; invoke(t247455, NM(1222), SITE(160387), t247456, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_98562 = get(self, NM(3805), SITE(160388));
if ((!truthy(q2_98562) || !equal(get(q2_98562, NM(110), SITE(160389)), i_98559))) {
(void)(q2_98562 = ({ const Value t247457 = made(SHAPE(2418), {i_98559, l_98561, Value(v_98560), l_98561, Value(v_98560), Value(0.0), Value(false), TX(2)}); set(self, NM(3805), t247457, SITE(160390)); t247457; }));
}
double k_98563 = (1.0 - std::exp(((-num(dt_98558)) / 3.2)));
(void)({ const Value t247458 = q2_98562; const Value t247460 = get(t247458, NM(183), SITE(160391)); const Value t247461 = add(t247460, Value(((num(l_98561) - num(get(q2_98562, NM(183), SITE(160392)))) * k_98563))); set(t247458, NM(183), t247461, SITE(160393)); t247461; });
(void)({ const Value t247462 = q2_98562; const Value t247464 = get(t247462, NM(167), SITE(160394)); const Value t247465 = add(t247464, Value(((v_98560 - num(get(q2_98562, NM(167), SITE(160395)))) * k_98563))); set(t247462, NM(167), t247465, SITE(160396)); t247465; });
(void)({ const Value t247466 = q2_98562; const Value t247468 = get(t247466, NM(235), SITE(160397)); const Value t247469 = add(t247468, Value((({ Value t247470 = get(q2_98562, NM(183), SITE(160398)); (num(t247470) - num(get(q2_98562, NM(235), SITE(160399)))); }) * k_98563))); set(t247466, NM(235), t247469, SITE(160400)); t247469; });
(void)({ const Value t247471 = q2_98562; const Value t247473 = get(t247471, NM(4), SITE(160401)); const Value t247474 = add(t247473, Value((({ Value t247475 = get(q2_98562, NM(167), SITE(160402)); (num(t247475) - num(get(q2_98562, NM(4), SITE(160403)))); }) * k_98563))); set(t247471, NM(4), t247474, SITE(160404)); t247474; });
bool way3_98564 = (truthy(get(q2_98562, NM(80), SITE(160405))) ? ((v_98560 * 3.6) > 6.0) : ((v_98560 * 3.6) > 12.0));
if (!equal(Value(way3_98564), get(q2_98562, NM(80), SITE(160406)))) {
{
(void)({ const bool t247476 = way3_98564; set(q2_98562, NM(80), Value(t247476), SITE(160407)); t247476; });
(void)({ const double t247477 = 0.0; set(q2_98562, NM(494), Value(t247477), SITE(160408)); t247477; });
}
}
if ((({ const Value t247478 = q2_98562; const Value t247480 = get(t247478, NM(494), SITE(160409)); const double t247481 = (num(t247480) - num(dt_98558)); set(t247478, NM(494), Value(t247481), SITE(160410)); t247481; }) > 0.0)) {
return undefined;
}
(void)({ const double t247482 = 1.0; set(q2_98562, NM(494), Value(t247482), SITE(160411)); t247482; });
(void)({ Value t247489 = q2_98562; ({ const Value t247488 = (way3_98564 ? ({ const Value t247483 = G.U_21; ({ const Value t247484[] = {Value(Jmin(999.0, (less(get(q2_98562, NM(235), SITE(160414)), Value(0.02), 0) ? 0.0 : (({ Value t247485 = get(q2_98562, NM(235), SITE(160412)); (num(t247485) / Jmax(1.5, (num(get(q2_98562, NM(4), SITE(160413))) * 3.6))); }) * 100.0))))}; invoke(t247483, NM(441), SITE(160415), t247484, uint32_t(1)); }); }) : (less(get(t_98557, NM(2322), SITE(160418)), Value(0.0), 1) ? glue({({ const Value t247486 = G.U_21; ({ const Value t247487[] = {TX(4988), get(q2_98562, NM(235), SITE(160416)), Value(1.0)}; invoke(t247486, NM(77), SITE(160417), t247487, uint32_t(3)); }); }), TX(14228)}) : TX(2))); set(t247489, NM(37), t247488, SITE(160419)); t247488; }); });
return undefined;
}
// function 149875
Value w17422(const Call& c) { Globals& G = *now_; (void)c;     Value m3_98642 = c[0]; 
return (less(get(G.U_21, NM(135), SITE(160890)), Value(1.0), 0) ? (less(m3_98642, Value(800.0), 1) ? add(({ const Value t247879 = Value((num(m3_98642) / 1609.34)); ({ const Value t247880[] = {Value(1.0)}; invoke(t247879, NM(174), SITE(160888), t247880, uint32_t(1)); }); }), TX(1833)) : add(Value((Jround(((num(m3_98642) * 1.0936) / 10.0)) * 10.0)), TX(14256))) : (less(m3_98642, Value(1000.0), 3) ? add(({ const Value t247881 = Value((num(m3_98642) / 1000.0)); ({ const Value t247882[] = {Value(1.0)}; invoke(t247881, NM(174), SITE(160889), t247882, uint32_t(1)); }); }), TX(1834)) : add(Value((Jround((num(m3_98642) / 10.0)) * 10.0)), TX(1759))));
}
// act 151564
Value w17564(const Call& c) { (void)c;     Value x_99129 = c[0]; Value k_99130 = c[1]; 
(void)({ Value t249383 = get(x_99129, NM(181), SITE(162464)); ({ const double t249382 = (equal(k_99130, TX(14372)) ? 1.0 : 0.0); set(t249383, NM(1194), Value(t249382), SITE(162465)); t249382; }); });
return undefined;
}
// lines 151721
Value w17612(const Call& c) { (void)c;     Value x_99173 = c[0]; 
return listed({listed({TX(2), TX(14550)}), listed({TX(14551), (({ Value t249399 = get(get(get(x_99173, NM(77), SITE(162491)), NM(1913), SITE(162492)), NM(962), SITE(162493)); less(t249399, get(get(get(x_99173, NM(77), SITE(162494)), NM(1913), SITE(162495)), NM(2008), SITE(162496)), 1); }) ? TX(14552) : TX(14553)), TX(14554)}), listed({TX(14555), TX(14556), TX(4760)}), listed({TX(14551), TX(14557), TX(14554)}), listed({TX(1392), TX(620)}), listed({TX(2), TX(14558)}), listed({TX(14555), TX(14559), TX(14560)}), listed({TX(1392), TX(14561)}), listed({TX(2), TX(14562)}), listed({TX(14551), TX(14563), TX(14564)})});
}
// then 152142
Value w17736(const Call& c) { (void)c;     Value x_99286 = c[0]; Value k_99287 = c[1]; 
return ({ Arr* t249482 = array(3); spread(t249482, (equal(get(get(x_99286, NM(217), SITE(162620)), NM(85), SITE(162621)), TX(2482)) ? listed({listed({TX(14385), TX(15070), TX(14690)})}) : (equal(k_99287, TX(15065)) ? listed({listed({TX(14385), TX(15071), TX(14690)})}) : listed({listed({TX(14385), TX(15072), TX(14690)})})))); t249482->push(listed({TX(1392), TX(15073)})); t249482->push(listed({TX(2), TX(15074)})); Value{t249482}; });
}
// ask 152208
Value w17751(const Call& c) { Globals& G = *now_; (void)c;     Value x_99303 = c[0]; 
return (truthy(({ const Value t249502[] = {x_99303}; call(G.know_4582, undefined, t249502, uint32_t(1)); })) ? listed({TX(2), listed({listed({TX(2140), TX(15120), TX(15121)}), listed({TX(513), TX(15122), TX(15123)})})}) : null);
}
// log 152348
Value w17797(const Call& c) { (void)c;      
return TX(15315);
}
// function 152409
Value w17813(const Call& c) { (void)c;     Value x_99364 = c[0]; 
return get(get(x_99364, NM(181), SITE(162773)), NM(2005), SITE(162774));
}
// function 152438
Value w17834(const Call& c) { (void)c;     Value x_99386 = c[0]; 
return Value(!truthy(({ Value t249567; t249567 = ({ const Value t249568 = get(x_99386, NM(181), SITE(162825)); if (t249568.none()) goto L249566; get(t249568, NM(2002), SITE(162826)); }); L249566: t249567; })));
}
// faultCost 152823
Value w17872(const Call& c) { Globals& G = *now_; (void)c;     Value x_99463 = c[0]; Value b_99464 = c[1]; 
return Value(({ double t249667 = ({ Value t249663 = get(({ Value t249660 = G.FAULTS_4637; element(t249660, get(x_99463, NM(181), SITE(162858))); }), NM(525), SITE(162859)); (num(t249663) * num(({ const Value t249662 = element(b_99464, get(({ Value t249661 = G.FAULTS_4637; element(t249661, get(x_99463, NM(181), SITE(162860))); }), NM(1786), SITE(162861))); truthy(t249662) ? t249662 : Value(0.0); }))); }); (t249667 * num((truthy(({ const Value t249665 = G.ONCE3_4640; ({ const Value t249666[] = {get(x_99463, NM(181), SITE(162862))}; invoke(t249665, NM(277), SITE(162863), t249666, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t249664[] = {x_99463}; call(G.grown2_4639, undefined, t249664, uint32_t(1)); })))); }));
}
// his 152888
Value w17883(const Call& c) { (void)c;     Value r_99481 = c[0]; 
return (equal(get(r_99481, NM(3877), SITE(162883)), TX(1346)) ? TX(15342) : TX(15346));
}
// function 153428
Value w17992(const Call& c) { (void)c;     Value q2_99680 = c[0]; 
return Value(equal(get(q2_99680, NM(135), SITE(163153)), TX(1226)));
}
// function 153598
Value w18021(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99729 = c[0]; 
return Value((less(get(get(c2_99729, NM(1696), SITE(163223)), NM(12), SITE(163224)), Value(40.0), 1) && equal(get(({ Value t250161 = G.CARS4_4615; element(t250161, get(c2_99729, NM(110), SITE(163225))); }), NM(56), SITE(163226)), TX(2525))));
}
// roadSky 154588
Value w18218(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100099 = c[0]; Value id_100100 = c[1]; 
double n3_100101 = ({ double t251499 = G.EVENINGS_4599; (t251499 - num(get(s2_100099, NM(1958), SITE(164258)))); }); Value day17_100102 = ({ const Value t251500[] = {get(s2_100099, NM(1901), SITE(164259)), Value(Jmax(0.0, n3_100101))}; call(G.yearDay_4567, undefined, t251500, uint32_t(2)); });
return made(SHAPE(2482), {TX(15663), ({ const Value t251501[] = {Value((16.8 + (3.2 * num(f18219(1.0, s2_100099, day17_100102, id_100100)))))}; call(G.r2_4601, undefined, t251501, uint32_t(1)); }), day17_100102, ({ const Value t251502[] = {s2_100099}; call(G.landSeed_4811, undefined, t251502, uint32_t(1)); }), Value(std::floor((num(f18219(2.0, s2_100099, day17_100102, id_100100)) * 1000000.0)))});
}
// function 155691
Value w18287(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100236 = c.fn->held_()[0];  Value o_100247 = c[0]; Value k_100248 = c[1]; 
return ({ const Value t251889[] = {({ const Value t251890[] = {get(o_100247, NM(1506), SITE(164655))}; call(G.cap3_4678, undefined, t251890, uint32_t(1)); }), listed({TX(15738), k_100248}), made(SHAPE(2492), {get(o_100247, NM(635), SITE(164656)), glue({get(o_100247, NM(37), SITE(164657)), TX(15538), get(o_100247, NM(871), SITE(164658)), TX(15739), ({ const Value t251891[] = {Value(({ Value t251892 = get(o_100247, NM(863), SITE(164659)); (num(t251892) - num(get(o_100247, NM(635), SITE(164660)))); }))}; call(G.money_4604, undefined, t251891, uint32_t(1)); }), TX(15740)}), (less(lengthOf(get(s2_100236, NM(1928), SITE(164661)), SITE(164662)), Value(2.0), 3) ? TX(15533) : TX(2))})}; call(G.ch_4861, undefined, t251889, uint32_t(3)); });
}
// garage 155781
Value w18343(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100366 = c[0]; Value id_100367 = c[1]; 
Value g_100368 = Value(array());
if ((looseEqual(id_100367, null) || !truthy(({ const Value t252454[] = {s2_100366, id_100367}; call(G.own7_4719, undefined, t252454, uint32_t(2)); })))) {
{
for (Walk t252455(get(s2_100366, NM(1391), SITE(165209))); t252455.next();) { Value c3_100378 = t252455.now();
(void)({ const Value t252456 = g_100368; ({ const Value t252457[] = {made(SHAPE(2524), {TX(2525), get(c3_100378, NM(110), SITE(165210)), ({ const Value t252458[] = {s2_100366, c3_100378}; call(G.asLeft_4867, undefined, t252458, uint32_t(2)); }), ({ const Value t252459[] = {get(c3_100378, NM(110), SITE(165211))}; call(G.ours2_4624, undefined, t252459, uint32_t(1)); }), ({ const Value t252460[] = {c3_100378}; call(G.coatOf_4694, undefined, t252460, uint32_t(1)); }), (({ Value t252465 = get(c3_100378, NM(924), SITE(165224)); less(t252465, ({ const Value t252464[] = {s2_100366}; call(G.stamp2_4718, undefined, t252464, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t252462 = ({ const Value t252461 = get(c3_100378, NM(1838), SITE(165212)); !truthy(t252461) ? t252461 : Value(!truthy(get(c3_100378, NM(1450), SITE(165213)))); }); !truthy(t252462) ? t252462 : Value(!truthy(get(c3_100378, NM(1501), SITE(165214)))); })) ? TX(15945) : TX(3638)) : (truthy(get(c3_100378, NM(1915), SITE(165223))) ? TX(3639) : (truthy(get(c3_100378, NM(1929), SITE(165222))) ? ((less(get(c3_100378, NM(1840), SITE(165215)), Value(0.0), 1) && less(get(c3_100378, NM(1847), SITE(165216)), Value(0.0), 1)) ? TX(15946) : TX(15947)) : glue({get(({ Value t252463 = G.CARS4_4615; element(t252463, get(c3_100378, NM(110), SITE(165217))); }), NM(395), SITE(165218)), TX(2762), (truthy(get(c3_100378, NM(1450), SITE(165221))) ? glue({get(c3_100378, NM(1450), SITE(165219)), TX(3460), (less(get(c3_100378, NM(1450), SITE(165220)), Value(1.0), 1) ? TX(494) : TX(2))}) : TX(15948)), TX(15949)})))), listed({({ const Value t252466[] = {TX(15950), (equal(({ Value t252468; t252468 = ({ const Value t252469 = get(c3_100378, NM(1915), SITE(165227)); if (t252469.none()) goto L252467; get(t252469, NM(85), SITE(165228)); }); L252467: t252468; }), TX(2742)) ? listed({TX(1110), Value(toStr(get(c3_100378, NM(49), SITE(165225))))}) : listed({TX(192), get(c3_100378, NM(49), SITE(165226))}))}; call(G.go_4862, undefined, t252466, uint32_t(2)); })})})}; invoke(t252456, NM(2), SITE(165229), t252457, uint32_t(1)); }); });
}
(void)({ const Value t252470 = g_100368; ({ const Value t252471[] = {made(SHAPE(2525), {Value(1.0), TX(15951), ({ const Value t252480 = ({ const Value t252478 = ({ const Value t252476 = ({ const Value t252474 = ({ const Value t252472 = global(NM(50), SITE(165230)); ({ const Value t252473[] = {G.GEAR_4720}; invoke(t252472, NM(442), SITE(165231), t252473, uint32_t(1)); }); }); ({ const Value t252475[] = {Value(function(w18344, "", 1, {s2_100366}, 2))}; invoke(t252474, NM(52), SITE(165232), t252475, uint32_t(1)); }); }); ({ const Value t252477[] = {Value(function(w18345, "", 1, {}, 2))}; invoke(t252476, NM(16), SITE(165233), t252477, uint32_t(1)); }); }); ({ const Value t252479[] = {TX(2680)}; invoke(t252478, NM(17), SITE(165234), t252479, uint32_t(1)); }); }); truthy(t252480) ? t252480 : TX(15952); }), ({ const Value t252485 = ({ const Value t252483 = ({ const Value t252481 = global(NM(50), SITE(165235)); ({ const Value t252482[] = {G.GEAR_4720}; invoke(t252481, NM(442), SITE(165236), t252482, uint32_t(1)); }); }); ({ const Value t252484[] = {Value(function(w18346, "", 1, {s2_100366}, 2))}; invoke(t252483, NM(52), SITE(165237), t252484, uint32_t(1)); }); }); ({ const Value t252486[] = {Value(function(w18347, "", 1, {}, 2))}; invoke(t252485, NM(16), SITE(165238), t252486, uint32_t(1)); }); })})}; invoke(t252470, NM(2), SITE(165239), t252471, uint32_t(1)); }); });
(void)({ const Value t252487 = g_100368; ({ Arr* t252488 = array(1); spread(t252488, ({ const Value t252489 = G.W7_4870; ({ const Value t252490[] = {s2_100366}; invoke(t252489, NM(870), SITE(165240), t252490, uint32_t(1)); }); })); const Value t252488r = invoke(t252487, NM(2), SITE(165241), t252488->a, uint32_t(t252488->n)); keep(t252488); t252488r; }); });
if (!truthy(lengthOf(get(s2_100366, NM(1391), SITE(165242)), SITE(165243)))) {
(void)({ const Value t252491 = g_100368; ({ const Value t252492[] = {made(SHAPE(708), {TX(15953), TX(15954), listed({({ const Value t252493[] = {TX(15795), listed({TX(3634)})}; call(G.go_4862, undefined, t252493, uint32_t(2)); })})})}; invoke(t252491, NM(974), SITE(165244), t252492, uint32_t(1)); }); });
}
return made(SHAPE(2526), {TX(192), TX(15955), g_100368, G.SCREENS_4864});
}
}
if (truthy(get(({ const Value t252494[] = {s2_100366, id_100367}; call(G.own7_4719, undefined, t252494, uint32_t(2)); }), NM(1929), SITE(165245)))) {
return ({ const Value t252495 = G.W7_4870; ({ const Value t252496[] = {s2_100366, ({ const Value t252497[] = {s2_100366, id_100367}; call(G.own7_4719, undefined, t252497, uint32_t(2)); })}; invoke(t252495, NM(1906), SITE(165246), t252496, uint32_t(2)); }); });
}
if (equal(({ Value t252499; t252499 = ({ const Value t252501 = get(({ const Value t252500[] = {s2_100366, id_100367}; call(G.own7_4719, undefined, t252500, uint32_t(2)); }), NM(1915), SITE(165247)); if (t252501.none()) goto L252498; get(t252501, NM(85), SITE(165248)); }); L252498: t252499; }), TX(2742))) {
return ({ const Value t252502 = G.W7_4870; ({ const Value t252503[] = {s2_100366, Value(toStr(id_100367))}; invoke(t252502, NM(1905), SITE(165249), t252503, uint32_t(2)); }); });
}
Value c2_100369 = ({ const Value t252504[] = {s2_100366, id_100367}; call(G.own7_4719, undefined, t252504, uint32_t(2)); }); Value k_100370 = ({ Value t252505 = G.CARS4_4615; element(t252505, get(c2_100369, NM(110), SITE(165250))); }); Value heard_100371 = ({ const Value t252506 = get(c2_100369, NM(1912), SITE(165251)); ({ const Value t252507[] = {Value(function(w18348, "", 1, {}, 2))}; invoke(t252506, NM(52), SITE(165252), t252507, uint32_t(1)); }); }); bool away3_100372 = ({ Value t252509 = get(c2_100369, NM(924), SITE(165253)); less(t252509, ({ const Value t252508[] = {s2_100366}; call(G.stamp2_4718, undefined, t252508, uint32_t(1)); }), 1); }); Value gone2_100373 = (away3_100372 ? ({ const Value t252510[] = {s2_100366, c2_100369}; call(G.whoHas_4868, undefined, t252510, uint32_t(2)); }) : (truthy(get(c2_100369, NM(1915), SITE(165254))) ? TX(3295) : TX(2))); Value jobs_100374 = ({ const Value t252516 = ({ Arr* t252511 = array(8); spread(t252511, ({ const Value t252514 = ({ const Value t252512 = heard_100371; ({ const Value t252513[] = {Value(function(w18349, "", 1, {}, 2))}; invoke(t252512, NM(52), SITE(165255), t252513, uint32_t(1)); }); }); ({ const Value t252515[] = {Value(function(w18350, "", 1, {}, 2))}; invoke(t252514, NM(16), SITE(165256), t252515, uint32_t(1)); }); })); t252511->push(TX(3202)); t252511->push(TX(3193)); t252511->push(TX(3192)); t252511->push(TX(51)); t252511->push(TX(2728)); spread(t252511, (truthy(get(k_100370, NM(1918), SITE(165257))) ? listed({TX(2726)}) : Value(array()))); spread(t252511, (less(get(c2_100369, NM(6), SITE(165258)), Value(80.0), 0) ? listed({TX(1446)}) : Value(array()))); Value{t252511}; }); ({ const Value t252517[] = {Value(function(w18351, "", 1, {c2_100369, k_100370}, 2))}; invoke(t252516, NM(52), SITE(165259), t252517, uint32_t(1)); }); });
(void)({ const Value t252518 = g_100368; ({ const Value t252519[] = {made(SHAPE(708), {TX(15898), (truthy(lengthOf(heard_100371, SITE(165263))) ? ({ const Value t252522 = ({ const Value t252520 = heard_100371; ({ const Value t252521[] = {Value(function(w18352, "", 1, {s2_100366, c2_100369}, 2))}; invoke(t252520, NM(16), SITE(165260), t252521, uint32_t(1)); }); }); ({ const Value t252523[] = {TX(197)}; invoke(t252522, NM(17), SITE(165261), t252523, uint32_t(1)); }); }) : (truthy(get(c2_100369, NM(1924), SITE(165262))) ? TX(15956) : TX(15957))), listed({({ const Value t252524[] = {TX(15958), listed({TX(178), get(c2_100369, NM(49), SITE(165264))}), made(SHAPE(714), {Value(1.0), (less(({ const Value t252525 = get(c2_100369, NM(1973), SITE(165265)); truthy(t252525) ? t252525 : Value(0.0); }), Value(70.0), 3) ? TX(15959) : TX(15960)), gone2_100373})}; call(G.ch_4861, undefined, t252524, uint32_t(3)); }), ({ const Value t252526[] = {TX(15961), listed({TX(2385), get(c2_100369, NM(49), SITE(165266)), TX(2884)}), made(SHAPE(713), {Value(50.0), TX(15962), gone2_100373})}; call(G.ch_4861, undefined, t252526, uint32_t(3)); }), ({ const Value t252527[] = {TX(15963), listed({TX(2385), get(c2_100369, NM(49), SITE(165267)), TX(2886)}), made(SHAPE(713), {Value(140.0), TX(15964), gone2_100373})}; call(G.ch_4861, undefined, t252527, uint32_t(3)); }), ({ const Value t252528[] = {TX(2902), listed({TX(2733), get(c2_100369, NM(49), SITE(165268))}), made(SHAPE(716), {Value(200.0), Value(1.0), glue({TX(15965), (truthy(get(k_100370, NM(1918), SITE(165269))) ? TX(15966) : TX(15967)), TX(15968)}), (truthy(({ const Value t252529[] = {s2_100366, c2_100369}; call(G.ready6_4716, undefined, t252529, uint32_t(2)); })) ? TX(2) : (away3_100372 ? gone2_100373 : TX(3093)))})}; call(G.ch_4861, undefined, t252528, uint32_t(3)); })})})}; invoke(t252518, NM(2), SITE(165270), t252519, uint32_t(1)); }); });
if (truthy(({ const Value t252532 = ({ const Value t252530[] = {s2_100366, c2_100369}; call(G.ready6_4716, undefined, t252530, uint32_t(2)); }); !truthy(t252532) ? t252532 : ({ const Value t252531[] = {get(c2_100369, NM(110), SITE(165271))}; call(G.roadable_4691, undefined, t252531, uint32_t(1)); }); }))) {
(void)({ const Value t252533 = g_100368; ({ const Value t252534[] = {made(SHAPE(705), {TX(2), listed({made(SHAPE(2527), {TX(2900), listed({TX(2787), get(c2_100369, NM(49), SITE(165272))}), (less(get(c2_100369, NM(1501), SITE(165274)), Value(800.0), 0) ? glue({TX(15969), ({ const Value t252535[] = {get(c2_100369, NM(110), SITE(165273)), TX(3208), TX(3209)}; call(G.by2_4632, undefined, t252535, uint32_t(3)); }), TX(15970)}) : TX(15971))})})})}; invoke(t252533, NM(2), SITE(165275), t252534, uint32_t(1)); }); });
}
if (truthy(get(c2_100369, NM(1915), SITE(165276)))) {
(void)({ const Value t252536 = g_100368; ({ const Value t252537[] = {made(SHAPE(708), {TX(2873), glue({get(({ const Value t252538[] = {get(get(c2_100369, NM(1915), SITE(165277)), NM(85), SITE(165278)), get(c2_100369, NM(110), SITE(165279))}; call(G.jobOf_4648, undefined, t252538, uint32_t(2)); }), NM(64), SITE(165280)), TX(2762), get(get(c2_100369, NM(1915), SITE(165281)), NM(12), SITE(165282)), TX(2948), (less(get(get(c2_100369, NM(1915), SITE(165283)), NM(12), SITE(165284)), Value(1.0), 1) ? TX(494) : TX(2)), TX(2863)}), listed({({ const Value t252539[] = {TX(2864), listed({TX(2865), get(c2_100369, NM(49), SITE(165285))}), made(SHAPE(2528), {Value(1.0)})}; call(G.ch_4861, undefined, t252539, uint32_t(3)); })})})}; invoke(t252536, NM(2), SITE(165286), t252537, uint32_t(1)); }); });
}
(void)({ const Value t252540 = g_100368; ({ Arr* t252541 = array(1); spread(t252541, ({ const Value t252542 = G.W7_4870; ({ const Value t252543[] = {s2_100366, c2_100369}; invoke(t252542, NM(861), SITE(165287), t252543, uint32_t(2)); }); })); const Value t252541r = invoke(t252540, NM(2), SITE(165288), t252541->a, uint32_t(t252541->n)); keep(t252541); t252541r; }); });
for (Walk t252544(jobs_100374); t252544.next();) { Value j_100388 = t252544.now();
{
Value w_100389 = ({ const Value t252549 = ({ const Value t252547 = ({ const Value t252545 = global(NM(50), SITE(165289)); ({ const Value t252546[] = {G.HANDS_4649}; invoke(t252545, NM(442), SITE(165290), t252546, uint32_t(1)); }); }); ({ const Value t252548[] = {Value(function(w18353, "", 1, {s2_100366, c2_100369, j_100388}, 2))}; invoke(t252547, NM(16), SITE(165291), t252548, uint32_t(1)); }); }); ({ const Value t252550[] = {Value(function(w18354, "", 1, {}, 2))}; invoke(t252549, NM(52), SITE(165292), t252550, uint32_t(1)); }); });
(void)({ const Value t252551 = g_100368; ({ const Value t252552[] = {made(SHAPE(2529), {Value(1.0), glue({TX(15972), ({ const Value t252553[] = {({ const Value t252554 = global(NM(14), SITE(165293)); ({ Arr* t252555 = array(1); spread(t252555, ({ const Value t252556 = w_100389; ({ const Value t252557[] = {Value(function(w18355, "", 1, {}, 2))}; invoke(t252556, NM(16), SITE(165294), t252557, uint32_t(1)); }); })); const Value t252555r = invoke(t252554, NM(287), SITE(165295), t252555->a, uint32_t(t252555->n)); keep(t252555); t252555r; }); })}; call(G.money_4604, undefined, t252553, uint32_t(1)); })}), get(({ const Value t252558[] = {j_100388, get(c2_100369, NM(110), SITE(165296))}; call(G.jobOf_4648, undefined, t252558, uint32_t(2)); }), NM(64), SITE(165297)), glue({(truthy(element(G.JOBS_4785, j_100388)) ? get(({ const Value t252559[] = {j_100388, get(c2_100369, NM(110), SITE(165298))}; call(G.jobOf_4648, undefined, t252559, uint32_t(2)); }), NM(1684), SITE(165299)) : ({ const Value t252564 = ({ const Value t252562 = listed({get(({ const Value t252560[] = {j_100388, get(c2_100369, NM(110), SITE(165300))}; call(G.faultOf_4647, undefined, t252560, uint32_t(2)); }), NM(128), SITE(165301)), get(({ const Value t252561[] = {j_100388, get(c2_100369, NM(110), SITE(165302))}; call(G.faultOf_4647, undefined, t252561, uint32_t(2)); }), NM(1684), SITE(165303))}); ({ const Value t252563[] = {global(NM(501), SITE(165304))}; invoke(t252562, NM(52), SITE(165305), t252563, uint32_t(1)); }); }); ({ const Value t252565[] = {TX(197)}; invoke(t252564, NM(17), SITE(165306), t252565, uint32_t(1)); }); })), (({ Value t252570 = ({ const Value t252566 = global(NM(14), SITE(165307)); ({ Arr* t252567 = array(1); spread(t252567, ({ const Value t252568 = w_100389; ({ const Value t252569[] = {Value(function(w18356, "", 1, {}, 2))}; invoke(t252568, NM(16), SITE(165308), t252569, uint32_t(1)); }); })); const Value t252567r = invoke(t252566, NM(287), SITE(165309), t252567->a, uint32_t(t252567->n)); keep(t252567); t252567r; }); }); less(t252570, Value(f4985(c2_100369)), 1); }) ? TX(15973) : TX(2))}), ({ const Value t252571 = w_100389; ({ const Value t252572[] = {Value(function(w18357, "", 1, {c2_100369, j_100388}, 2))}; invoke(t252571, NM(16), SITE(165310), t252572, uint32_t(1)); }); })})}; invoke(t252551, NM(2), SITE(165311), t252552, uint32_t(1)); }); });
}
}
(void)({ const Value t252573 = g_100368; ({ const Value t252574[] = {made(SHAPE(2529), {Value(1.0), glue({Value(Jround(num(get(get(c2_100369, NM(1696), SITE(165312)), NM(12), SITE(165313))))), TX(15974)}), TX(2692), glue({({ const Value t252575[] = {get(c2_100369, NM(110), SITE(165314)), get(get(c2_100369, NM(1696), SITE(165315)), NM(56), SITE(165316))}; call(G.tyreName_4635, undefined, t252575, uint32_t(2)); }), TX(2801)}), ({ Arr* t252576 = array(2); spread(t252576, ({ const Value t252577 = get(c2_100369, NM(870), SITE(165317)); ({ const Value t252578[] = {Value(function(w18358, "", 2, {c2_100369}, 2))}; invoke(t252577, NM(16), SITE(165318), t252578, uint32_t(1)); }); })); spread(t252576, ({ const Value t252580 = ({ const Value t252579[] = {get(c2_100369, NM(110), SITE(165319))}; call(G.kindsFor_4636, undefined, t252579, uint32_t(1)); }); ({ const Value t252581[] = {Value(function(w18359, "", 1, {c2_100369}, 2))}; invoke(t252580, NM(16), SITE(165320), t252581, uint32_t(1)); }); })); Value{t252576}; })})}; invoke(t252573, NM(2), SITE(165321), t252574, uint32_t(1)); }); });
{
Value l_100399 = ({ const Value t252582[] = {get(c2_100369, NM(110), SITE(165322))}; call(G.hornsFor_4733, undefined, t252582, uint32_t(1)); }); Value now5_100400 = ({ const Value t252583[] = {({ const Value t252584[] = {c2_100369}; call(G.hornOf_4732, undefined, t252584, uint32_t(1)); })}; call(G.hornAt_4731, undefined, t252583, uint32_t(1)); }); Value off3_100401 = gone2_100373;
if (truthy(lengthOf(l_100399, SITE(165323)))) {
(void)({ const Value t252585 = g_100368; ({ const Value t252586[] = {made(SHAPE(2529), {Value(1.0), (truthy(now5_100400) ? get(now5_100400, NM(64), SITE(165324)) : get(({ const Value t252587[] = {get(c2_100369, NM(110), SITE(165325))}; call(G.builtHorn_4734, undefined, t252587, uint32_t(1)); }), NM(64), SITE(165326))), TX(15975), (truthy(now5_100400) ? get(now5_100400, NM(476), SITE(165327)) : get(({ const Value t252588[] = {get(c2_100369, NM(110), SITE(165328))}; call(G.builtHorn_4734, undefined, t252588, uint32_t(1)); }), NM(37), SITE(165329))), ({ Arr* t252589 = array(2); spread(t252589, (truthy(now5_100400) ? listed({({ const Value t252590[] = {glue({TX(15976), ({ const Value t252591[] = {get(now5_100400, NM(64), SITE(165330))}; call(G.low6_4679, undefined, t252591, uint32_t(1)); })}), listed({TX(15977), get(c2_100369, NM(49), SITE(165331))}), made(SHAPE(2530), {get(now5_100400, NM(115), SITE(165332)), TX(15978), off3_100401})}; call(G.ch_4861, undefined, t252590, uint32_t(3)); })}) : Value(array()))); spread(t252589, ({ const Value t252596 = ({ const Value t252594 = ({ const Value t252592 = l_100399; ({ const Value t252593[] = {Value(function(w18360, "", 1, {now5_100400}, 2))}; invoke(t252592, NM(52), SITE(165333), t252593, uint32_t(1)); }); }); ({ const Value t252595[] = {Value(function(w18361, "", 2, {s2_100366}, 2))}; invoke(t252594, NM(67), SITE(165334), t252595, uint32_t(1)); }); }); ({ const Value t252597[] = {Value(function(w18362, "", 1, {s2_100366, c2_100369, off3_100401}, 2))}; invoke(t252596, NM(16), SITE(165335), t252597, uint32_t(1)); }); })); Value{t252589}; })})}; invoke(t252585, NM(2), SITE(165336), t252586, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_100369, NM(1952), SITE(165337)))) {
(void)({ const Value t252598 = g_100368; ({ const Value t252599[] = {made(SHAPE(705), {TX(2), listed({made(SHAPE(706), {TX(15979), listed({TX(4183), get(c2_100369, NM(49), SITE(165338))}), glue({TX(15980), get(({ const Value t252600[] = {get(c2_100369, NM(110), SITE(165339)), ({ const Value t252601[] = {c2_100369}; call(G.coatOf_4694, undefined, t252601, uint32_t(1)); })}; call(G.paintOf2_1263, undefined, t252600, uint32_t(2)); }), NM(115), SITE(165340)), TX(15981), ({ const Value t252602[] = {({ const Value t252603[] = {get(c2_100369, NM(110), SITE(165341)), TX(1341)}; call(G.sprayPrice_4695, undefined, t252603, uint32_t(2)); })}; call(G.money_4604, undefined, t252602, uint32_t(1)); }), TX(2801)}), gone2_100373})})})}; invoke(t252598, NM(2), SITE(165342), t252599, uint32_t(1)); }); });
}
(void)({ const Value t252604 = g_100368; ({ const Value t252605[] = {made(SHAPE(2525), {Value(1.0), TX(15982), glue({(equal(get(c2_100369, NM(1922), SITE(165352)), Value(1.0)) ? ({ const Value t252606[] = {({ const Value t252616 = ({ Arr* t252607 = array(2); t252607->push(({ const Value t252608[] = {get(c2_100369, NM(110), SITE(165343)), (equal(({ const Value t252609[] = {get(c2_100369, NM(110), SITE(165344))}; call(G.bodyOf_89, undefined, t252609, uint32_t(1)); }), Value(12.0)) ? TX(15983) : TX(15984)), TX(15985)}; call(G.by2_4632, undefined, t252608, uint32_t(3)); })); spread(t252607, ({ const Value t252614 = ({ const Value t252612 = ({ const Value t252610 = global(NM(50), SITE(165345)); ({ const Value t252611[] = {G.PARTS2_4796}; invoke(t252610, NM(442), SITE(165346), t252611, uint32_t(1)); }); }); ({ const Value t252613[] = {Value(function(w18363, "", 1, {c2_100369}, 2))}; invoke(t252612, NM(52), SITE(165347), t252613, uint32_t(1)); }); }); ({ const Value t252615[] = {Value(function(w18364, "", 1, {}, 2))}; invoke(t252614, NM(16), SITE(165348), t252615, uint32_t(1)); }); })); Value{t252607}; }); ({ const Value t252617[] = {TX(2680)}; invoke(t252616, NM(17), SITE(165349), t252617, uint32_t(1)); }); })}; call(G.cap3_4678, undefined, t252606, uint32_t(1)); }) : glue({TX(15980), ({ const Value t252618[] = {({ const Value t252619[] = {get(c2_100369, NM(110), SITE(165350)), get(c2_100369, NM(1922), SITE(165351))}; call(G.finalName_4800, undefined, t252619, uint32_t(2)); })}; call(G.low6_4679, undefined, t252618, uint32_t(1)); })})), TX(2801), (truthy(get(c2_100369, NM(1923), SITE(165353))) ? TX(2) : TX(15986))}), ({ Arr* t252620 = array(3); spread(t252620, (!equal(get(k_100370, NM(56), SITE(165356)), TX(1159)) ? ({ const Value t252623 = ({ const Value t252621 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t252622[] = {Value(function(w18365, "", 1, {c2_100369}, 2))}; invoke(t252621, NM(52), SITE(165354), t252622, uint32_t(1)); }); }); ({ const Value t252624[] = {Value(function(w18366, "", 1, {c2_100369, gone2_100373}, 2))}; invoke(t252623, NM(472), SITE(165355), t252624, uint32_t(1)); }); }) : Value(array()))); spread(t252620, ({ const Value t252629 = ({ const Value t252627 = ({ const Value t252625 = global(NM(50), SITE(165357)); ({ const Value t252626[] = {G.PARTS2_4796}; invoke(t252625, NM(442), SITE(165358), t252626, uint32_t(1)); }); }); ({ const Value t252628[] = {Value(function(w18368, "", 1, {c2_100369}, 2))}; invoke(t252627, NM(52), SITE(165359), t252628, uint32_t(1)); }); }); ({ const Value t252630[] = {Value(function(w18369, "", 1, {c2_100369}, 2))}; invoke(t252629, NM(16), SITE(165360), t252630, uint32_t(1)); }); })); spread(t252620, (truthy(get(get(c2_100369, NM(531), SITE(165364)), NM(2051), SITE(165365))) ? listed({({ const Value t252631[] = {TX(15987), listed({TX(814), get(c2_100369, NM(49), SITE(165361))}), made(SHAPE(713), {Value(90.0), glue({Value(Jround(((num(({ const Value t252632 = get(c2_100369, NM(676), SITE(165362)); truthy(t252632) ? t252632 : Value(0.0); })) / 5.0) * 100.0))), TX(15988)}), (less(get(c2_100369, NM(676), SITE(165363)), Value(5.0), 3) ? TX(15511) : TX(2))})}; call(G.ch_4861, undefined, t252631, uint32_t(3)); })}) : Value(array()))); Value{t252620}; })})}; invoke(t252604, NM(2), SITE(165366), t252605, uint32_t(1)); }); });
(void)({ const Value t252633 = g_100368; ({ const Value t252634[] = {made(SHAPE(2525), {Value(1.0), TX(15989), (!truthy(get(c2_100369, NM(588), SITE(165380))) ? TX(15990) : (truthy(({ const Value t252638 = get(get(c2_100369, NM(588), SITE(165373)), NM(2340), SITE(165374)); truthy(t252638) ? t252638 : Value(((!truthy(get(get(c2_100369, NM(588), SITE(165375)), NM(2340), SITE(165376))) && !truthy(get(get(c2_100369, NM(588), SITE(165377)), NM(1215), SITE(165378)))) && ({ Value t252637 = get(c2_100369, NM(1924), SITE(165379)); equal(t252637, ({ const Value t252636[] = {s2_100366}; call(G.stamp2_4718, undefined, t252636, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_100369, NM(588), SITE(165369)), NM(1215), SITE(165370))) ? (equal(get(get(c2_100369, NM(588), SITE(165367)), NM(135), SITE(165368)), TX(14575)) ? TX(15991) : TX(15992)) : TX(15993)) : glue({({ const Value t252635[] = {get(get(c2_100369, NM(588), SITE(165371)), NM(135), SITE(165372))}; call(G.cap3_4678, undefined, t252635, uint32_t(1)); }), TX(15994)}))), (equal(get(k_100370, NM(56), SITE(165382)), TX(1159)) ? Value(array()) : ({ const Value t252639 = listed({TX(14575), TX(13989)}); ({ const Value t252640[] = {Value(function(w18370, "", 1, {s2_100366, c2_100369}, 2))}; invoke(t252639, NM(472), SITE(165381), t252640, uint32_t(1)); }); }))})}; invoke(t252633, NM(2), SITE(165383), t252634, uint32_t(1)); }); });
if (truthy(({ const Value t252641 = get(get(c2_100369, NM(531), SITE(165384)), NM(2051), SITE(165385)); truthy(t252641) ? t252641 : get(get(c2_100369, NM(531), SITE(165386)), NM(1914), SITE(165387)); }))) {
(void)({ const Value t252642 = g_100368; ({ const Value t252643[] = {made(SHAPE(2510), {TX(15821), TX(15995), ({ const Value t252644[] = {c2_100369}; call(G.tuneLimits_4830, undefined, t252644, uint32_t(1)); }), ({ const Value t252645[] = {s2_100366, c2_100369}; call(G.dials_4844, undefined, t252645, uint32_t(2)); })})}; invoke(t252642, NM(2), SITE(165388), t252643, uint32_t(1)); }); });
}
Value et_100375 = ({ const Value t252646[] = {c2_100369}; call(G.expected_4712, undefined, t252646, uint32_t(1)); }); Value miss_100376 = ({ const Value t252647 = listed({TX(3033), TX(3032), TX(3035), TX(3034), TX(3036)}); ({ const Value t252648[] = {Value(function(w18372, "", 1, {c2_100369}, 2))}; invoke(t252647, NM(52), SITE(165389), t252648, uint32_t(1)); }); });
if (truthy(({ const Value t252649 = listed({TX(2525)}); ({ const Value t252650[] = {get(k_100370, NM(56), SITE(165390))}; invoke(t252649, NM(277), SITE(165391), t252650, uint32_t(1)); }); }))) {
(void)({ const Value t252651 = g_100368; ({ const Value t252652[] = {made(SHAPE(2525), {Value(1.0), TX(15996), glue({TX(15997), ({ const Value t252653[] = {et_100375}; call(G.sec5_4606, undefined, t252653, uint32_t(1)); }), TX(3480), ({ const Value t252660 = ({ const Value t252658 = ({ const Value t252656 = ({ const Value t252654 = global(NM(50), SITE(165392)); ({ const Value t252655[] = {get(c2_100369, NM(2048), SITE(165393))}; invoke(t252654, NM(442), SITE(165394), t252655, uint32_t(1)); }); }); ({ const Value t252657[] = {Value(function(w18373, "", 1, {}, 2))}; invoke(t252656, NM(16), SITE(165395), t252657, uint32_t(1)); }); }); ({ const Value t252659[] = {TX(2680)}; invoke(t252658, NM(17), SITE(165396), t252659, uint32_t(1)); }); }); truthy(t252660) ? t252660 : TX(15998); })}), ({ const Value t252661 = miss_100376; ({ const Value t252662[] = {Value(function(w18374, "", 1, {c2_100369}, 2))}; invoke(t252661, NM(16), SITE(165397), t252662, uint32_t(1)); }); })})}; invoke(t252651, NM(2), SITE(165398), t252652, uint32_t(1)); }); });
}
Value now4_100377 = ({ const Value t252663[] = {s2_100366, c2_100369}; call(G.asLeft_4867, undefined, t252663, uint32_t(2)); });
if (truthy(get(c2_100369, NM(2087), SITE(165399)))) {
(void)({ const Value t252664 = g_100368; ({ const Value t252665[] = {made(SHAPE(708), {TX(2906), ({ const Value t252666[] = {c2_100369}; call(G.NOTYOURS_4840, undefined, t252666, uint32_t(1)); }), Value(array())})}; invoke(t252664, NM(2), SITE(165400), t252665, uint32_t(1)); }); });
} else {
(void)({ const Value t252667 = g_100368; ({ const Value t252668[] = {made(SHAPE(2529), {Value(1.0), ({ const Value t252669[] = {({ const Value t252670[] = {now4_100377, ({ const Value t252671[] = {c2_100369}; call(G.dealer_4742, undefined, t252671, uint32_t(1)); })}; call(G.ofWorth_4744, undefined, t252670, uint32_t(2)); })}; call(G.money_4604, undefined, t252669, uint32_t(1)); }), TX(2906), ({ const Value t252681 = ({ const Value t252679 = listed({(less(({ const Value t252677[] = {c2_100369}; call(G.told3_4741, undefined, t252677, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(15999), ({ const Value t252672[] = {Value(({ Value t252676 = ({ const Value t252673[] = {now4_100377, ({ const Value t252674[] = {c2_100369}; call(G.dealer_4742, undefined, t252674, uint32_t(1)); })}; call(G.ofWorth_4744, undefined, t252673, uint32_t(2)); }); (num(t252676) - num(({ const Value t252675[] = {now4_100377, Value(0.76)}; call(G.ofWorth_4744, undefined, t252675, uint32_t(2)); }))); }))}; call(G.money_4604, undefined, t252672, uint32_t(1)); }), TX(2801)}) : TX(2)), (truthy(({ const Value t252678[] = {c2_100369}; call(G.hornOf_4732, undefined, t252678, uint32_t(1)); })) ? TX(16000) : TX(2))}); ({ const Value t252680[] = {global(NM(501), SITE(165401))}; invoke(t252679, NM(52), SITE(165402), t252680, uint32_t(1)); }); }); ({ const Value t252682[] = {TX(197)}; invoke(t252681, NM(17), SITE(165403), t252682, uint32_t(1)); }); }), listed({({ const Value t252683[] = {TX(16001), listed({TX(4588), get(c2_100369, NM(49), SITE(165404))}), made(SHAPE(2492), {({ const Value t252684[] = {now4_100377, ({ const Value t252685[] = {c2_100369}; call(G.dealer_4742, undefined, t252685, uint32_t(1)); })}; call(G.ofWorth_4744, undefined, t252684, uint32_t(2)); }), TX(16002), (away3_100372 ? gone2_100373 : (truthy(get(c2_100369, NM(1915), SITE(165405))) ? TX(15468) : TX(2)))})}; call(G.ch_4861, undefined, t252683, uint32_t(3)); }), ({ const Value t252686[] = {TX(16003), listed({TX(16004), get(c2_100369, NM(49), SITE(165406))}), made(SHAPE(713), {Value(40.0), glue({TX(16005), ({ const Value t252690 = ({ const Value t252688 = ({ const Value t252687[] = {c2_100369}; call(G.advert_4743, undefined, t252687, uint32_t(1)); }); ({ const Value t252689[] = {Value(function(w18375, "", 1, {now4_100377}, 2))}; invoke(t252688, NM(16), SITE(165407), t252689, uint32_t(1)); }); }); ({ const Value t252691[] = {TX(3505)}; invoke(t252690, NM(17), SITE(165408), t252691, uint32_t(1)); }); }), TX(16006)}), (truthy(get(c2_100369, NM(1959), SITE(165410))) ? TX(2824) : (away3_100372 ? gone2_100373 : (truthy(get(c2_100369, NM(1915), SITE(165409))) ? TX(15468) : TX(2))))})}; call(G.ch_4861, undefined, t252686, uint32_t(3)); })})})}; invoke(t252667, NM(2), SITE(165411), t252668, uint32_t(1)); }); });
}
return made(SHAPE(2531), {TX(192), (equal(get(c2_100369, NM(56), SITE(165413)), TX(1159)) ? null : made(SHAPE(61), {({ const Value t252692 = get(c2_100369, NM(1973), SITE(165412)); truthy(t252692) ? t252692 : Value(0.0); })})), ({ const Value t252693[] = {get(c2_100369, NM(110), SITE(165414))}; call(G.ours2_4624, undefined, t252693, uint32_t(1)); }), glue({((away3_100372 && ({ Value t252708 = ({ Value t252706; t252706 = ({ const Value t252707 = get(c2_100369, NM(53), SITE(165421)); if (t252707.none()) goto L252705; element(t252707, 1.0); }); L252705: t252706; }); equal(t252708, get(c2_100369, NM(924), SITE(165422))); })) ? glue({TX(2950), element(({ const Value t252695 = get(({ Value t252694 = G.HANDS_4649; element(t252694, element(get(c2_100369, NM(53), SITE(165415)), 0.0)); }), NM(64), SITE(165416)); ({ const Value t252696[] = {TX(197)}; invoke(t252695, NM(20), SITE(165417), t252696, uint32_t(1)); }); }), 0.0), TX(16007), ((({ Value t252704 = get(c2_100369, NM(924), SITE(165420)); (num(t252704) - num(({ const Value t252703[] = {s2_100366}; call(G.stamp2_4718, undefined, t252703, uint32_t(1)); }))); }) > 1.0) ? glue({TX(16008), ({ const Value t252702 = ({ Value t252699 = G.WORD2_4833; element(t252699, ({ Value t252698 = get(c2_100369, NM(924), SITE(165418)); (num(t252698) - num(({ const Value t252697[] = {s2_100366}; call(G.stamp2_4718, undefined, t252697, uint32_t(1)); }))); })); }); truthy(t252702) ? t252702 : Value(({ Value t252701 = get(c2_100369, NM(924), SITE(165419)); (num(t252701) - num(({ const Value t252700[] = {s2_100366}; call(G.stamp2_4718, undefined, t252700, uint32_t(1)); }))); })); }), TX(16009)}) : TX(16010)), TX(2762)}) : TX(2)), get(k_100370, NM(395), SITE(165423)), (truthy(get(c2_100369, NM(1933), SITE(165425))) ? glue({TX(2680), ({ const Value t252709[] = {get(c2_100369, NM(1933), SITE(165424))}; call(G.kms_4859, undefined, t252709, uint32_t(1)); })}) : TX(2)), TX(2762), (truthy(get(c2_100369, NM(1450), SITE(165428))) ? glue({get(c2_100369, NM(1450), SITE(165426)), TX(3460), (less(get(c2_100369, NM(1450), SITE(165427)), Value(1.0), 1) ? TX(494) : TX(2)), TX(15949)}) : TX(16011)), (truthy(({ const Value t252713 = ({ const Value t252712[] = {get(c2_100369, NM(110), SITE(165430))}; call(G.roadable_4691, undefined, t252712, uint32_t(1)); }); !truthy(t252713) ? t252713 : Value(!truthy(get(c2_100369, NM(1952), SITE(165431)))); })) ? glue({TX(197), get(({ Value t252711 = G.FEEL_4735; element(t252711, ({ const Value t252710[] = {c2_100369}; call(G.feelAt_4736, undefined, t252710, uint32_t(1)); })); }), NM(64), SITE(165429)), TX(2801)}) : TX(2)), TX(197), ((less(get(c2_100369, NM(1501), SITE(165433)), Value(800.0), 0) && !({ Value t252715 = get(c2_100369, NM(924), SITE(165434)); less(t252715, ({ const Value t252714[] = {s2_100366}; call(G.stamp2_4718, undefined, t252714, uint32_t(1)); }), 1); })) ? glue({Value(Jround((800.0 - num(get(c2_100369, NM(1501), SITE(165432)))))), TX(3098)}) : TX(2))}), get(c2_100369, NM(110), SITE(165435)), ({ const Value t252716[] = {c2_100369}; call(G.coatOf_4694, undefined, t252716, uint32_t(1)); }), f5114(s2_100366, c2_100369), (truthy(({ const Value t252717[] = {s2_100366, c2_100369}; call(G.ready6_4716, undefined, t252717, uint32_t(2)); })) ? get(c2_100369, NM(49), SITE(165436)) : null), TX(16012), ({ Arr* t252718 = array(7); t252718->push(listed({TX(2659), (truthy(get(c2_100369, NM(1961), SITE(165439))) ? TX(203) : (truthy(get(c2_100369, NM(403), SITE(165438))) ? TX(16013) : ({ const Value t252719[] = {get(now4_100377, NM(1840), SITE(165437))}; call(G.cond_4860, undefined, t252719, uint32_t(1)); })))})); t252718->push(listed({TX(2677), ({ const Value t252720[] = {get(now4_100377, NM(1847), SITE(165440))}; call(G.cond_4860, undefined, t252720, uint32_t(1)); })})); t252718->push(listed({TX(4847), ({ const Value t252721[] = {get(now4_100377, NM(1919), SITE(165441))}; call(G.cond_4860, undefined, t252721, uint32_t(1)); })})); spread(t252718, (truthy(get(k_100370, NM(1918), SITE(165443))) ? listed({listed({TX(16014), ({ const Value t252722[] = {get(now4_100377, NM(1921), SITE(165442))}; call(G.cond_4860, undefined, t252722, uint32_t(1)); })})}) : Value(array()))); t252718->push(listed({TX(16015), (truthy(({ Value t252730 = get(get(s2_100366, NM(1913), SITE(165453)), NM(2007), SITE(165454)); element(t252730, get(c2_100369, NM(110), SITE(165455))); })) ? ({ const Value t252723[] = {({ Value t252724 = get(get(s2_100366, NM(1913), SITE(165444)), NM(2007), SITE(165445)); element(t252724, get(c2_100369, NM(110), SITE(165446))); }), Value(3.0)}; call(G.sec5_4606, undefined, t252723, uint32_t(2)); }) : (truthy(({ Value t252728; t252728 = ({ const Value t252729 = get(get(s2_100366, NM(1913), SITE(165450)), NM(1068), SITE(165451)); if (t252729.none()) goto L252727; element(t252729, get(c2_100369, NM(110), SITE(165452))); }); L252727: t252728; })) ? add(({ const Value t252725[] = {({ Value t252726 = get(get(s2_100366, NM(1913), SITE(165447)), NM(1068), SITE(165448)); element(t252726, get(c2_100369, NM(110), SITE(165449))); }), Value(3.0)}; call(G.sec5_4606, undefined, t252725, uint32_t(2)); }), TX(16016)) : TX(16017)))})); spread(t252718, (truthy(({ Value t252734; t252734 = ({ const Value t252735 = get(get(s2_100366, NM(1913), SITE(165459)), NM(337), SITE(165460)); if (t252735.none()) goto L252733; element(t252735, get(c2_100369, NM(110), SITE(165461))); }); L252733: t252734; })) ? listed({listed({TX(16018), ({ const Value t252731[] = {({ Value t252732 = get(get(s2_100366, NM(1913), SITE(165456)), NM(337), SITE(165457)); element(t252732, get(c2_100369, NM(110), SITE(165458))); }), Value(3.0)}; call(G.sec5_4606, undefined, t252731, uint32_t(2)); })})}) : Value(array()))); t252718->push(listed({TX(3653), ({ const Value t252736[] = {get(s2_100366, NM(885), SITE(165462))}; call(G.money_4604, undefined, t252736, uint32_t(1)); })})); Value{t252718}; }), g_100368, listed({TX(2892)})});
}
// function 155852
Value w18391(const Call& c) { Globals& G = *now_; (void)c;   Box* i_100447 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_100448 = c.fn->held_()[1]; const Value s2_100446 = c.fn->held_()[2];  Value q2_100453 = c[0]; Value n3_100454 = c[1]; 
return ({ const Value t252900[] = {get(q2_100453, NM(115), SITE(165651)), listed({TX(16047), i_100447->v, n3_100454}), made(SHAPE(2541), {p_100448, n3_100454, (less(p_100448, get(s2_100446, NM(885), SITE(165654)), 1) ? TX(3201) : (less(lengthOf(get(s2_100446, NM(1391), SITE(165652)), SITE(165653)), Value(3.0), 1) ? TX(16054) : TX(2)))})}; call(G.ch_4861, undefined, t252900, uint32_t(3)); });
}
// function 155867
Value w18406(const Call& c) { Globals& G = *now_; (void)c;     Value t_100479 = c[0]; 
return glue({get(({ Value t253038 = G.CLASSES_4651; element(t253038, get(t_100479, NM(128), SITE(165836))); }), NM(64), SITE(165837)), TX(16113), get(t_100479, NM(8), SITE(165838))});
}
// lands 155986
Value w18448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(lengthOf(G.LANDS6_4874, SITE(166040))) ? ({ const Value t253243 = G.LANDS6_4874; ({ const Value t253244[] = {Value(function(w18449, "", 1, {}, 2))}; invoke(t253243, NM(16), SITE(166039), t253244, uint32_t(1)); }); }) : listed({TX(35)}));
}
// leave 156008
Value w18453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_100533 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
const Value t253272 = get(self, NM(3527), SITE(166074)); needObject(t253272); Value S37_100570 = get(t253272, NM(601), SITE(166075)); Value host4_100571 = get(t253272, NM(2192), SITE(166076)); Value r_100572 = get(S37_100570, NM(1784), SITE(166077)); Value t_100573 = get(host4_100571, NM(939), SITE(166078));
if (truthy(({ const bool t253273 = !truthy(r_100572); t253273 ? Value(t253273) : get(r_100572, NM(924), SITE(166079)); }))) {
return undefined;
}
if (truthy(get(r_100572, NM(412), SITE(166080)))) {
{
(void)({ const Value t253274 = self; ({ const Value t253275[] = {r_100572, t_100573}; invoke(t253274, NM(2278), SITE(166081), t253275, uint32_t(2)); }); });
Value km_100574 = ({ const Value t253276 = self; ({ const Value t253277[] = {r_100572}; invoke(t253276, NM(337), SITE(166082), t253277, uint32_t(1)); }); });
if (truthy(({ const bool t253284 = ((less(km_100574, Value(0.3), 1) || less(get(r_100572, NM(2069), SITE(166083)), Value(0.2), 1)) || (({ Value t253278 = get(r_100572, NM(3907), SITE(166084)); !equal(t253278, ({ 0.0; undefined; })); }) && ({ Value t253279 = get(t_100573, NM(1840), SITE(166085)); less(t253279, Value((num(get(get(r_100572, NM(930), SITE(166086)), NM(1840), SITE(166087))) - 1.0)), 0); }))); t253284 ? Value(t253284) : ({ const Value t253283 = ({ const Value t253282 = ({ const Value t253280[] = {get(get(r_100572, NM(930), SITE(166088)), NM(110), SITE(166089))}; call(G.doomOf_95, undefined, t253280, uint32_t(1)); }); !truthy(t253282) ? t253282 : ({ const Value t253281[] = {get(get(self, NM(3527), SITE(166090)), NM(601), SITE(166091)), r_100572}; call(G.settled_4880, undefined, t253281, uint32_t(2)); }); }); !truthy(t253283) ? t253283 : Value(less(get(t_100573, NM(1847), SITE(166092)), Value(0.0), 2)); }); }))) {
(void)({ const Value t253285 = self; ({ const Value t253286[] = {r_100572, made(SHAPE(2558), {km_100574, get(r_100572, NM(2069), SITE(166093)), get(r_100572, NM(2070), SITE(166094)), get(r_100572, NM(3907), SITE(166095)), Value((truthy(get(r_100572, NM(115), SITE(166098))) ? ({ Value t253287 = get(r_100572, NM(1307), SITE(166096)); (num(t253287) / num(get(r_100572, NM(115), SITE(166097)))); }) : 0.0)), get(t_100573, NM(1840), SITE(166099)), get(t_100573, NM(1847), SITE(166100)), get(t_100573, NM(1696), SITE(166101)), Value((less(get(t_100573, NM(1921), SITE(166102)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_100573, NM(2071), SITE(166103)), Value(0.0), 1)), ({ Arr* t253288 = array(1); spread(t253288, get(r_100572, NM(1903), SITE(166104))); Value{t253288}; }), get(self, NM(78), SITE(166105))})}; invoke(t253285, NM(417), SITE(166106), t253286, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t253292 = !truthy(get(r_100572, NM(2340), SITE(166107))); !t253292 ? Value(t253292) : ({ const bool t253291 = less(get(t_100573, NM(1756), SITE(166108)), Value(1.0), 3); t253291 ? Value(t253291) : ({ const Value t253289 = self; ({ const Value t253290[] = {r_100572, t_100573}; invoke(t253289, NM(479), SITE(166109), t253290, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t253293 = self; ({ const Value t253294[] = {r_100572, ({ const Value t253295 = self; ({ const Value t253296[] = {t_100573}; invoke(t253295, NM(2348), SITE(166110), t253296, uint32_t(1)); }); })}; invoke(t253293, NM(417), SITE(166111), t253294, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t253301 = ({ const Value t253297 = get(r_100572, NM(412), SITE(166112)); !truthy(t253297) ? t253297 : Value(!truthy(get(r_100572, NM(2340), SITE(166113)))); }); !truthy(t253301) ? t253301 : ({ Value t253299; t253299 = ({ const Value t253300 = get(r_100572, NM(1615), SITE(166114)); if (t253300.none()) goto L253298; get(t253300, NM(1501), SITE(166115)); }); L253298: t253299; }); }))) {
(void)({ const Value t253302 = (truthy(get(get(r_100572, NM(1615), SITE(166116)), NM(78), SITE(166117))) ? TX(16157) : TX(16158)); set(_Runs_100533->v, NM(1516), t253302, SITE(166118)); t253302; });
}
(void)({ const bool t253303 = true; set(r_100572, NM(924), Value(t253303), SITE(166119)); t253303; });
(void)({ const Value t253304 = self; invoke(t253304, NM(38), SITE(166120), nullptr, uint32_t(0)); });
return undefined;
}
// drawing 156920
Value w18550(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_4917;
}
// set 156934
Value w18555(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100790 = c[0]; Value coat3_100791 = c[1]; Value t253889 = c[2]; if (t253889.undef()) t253889 = Value(object()); Value info_100792 = t253889; 
(void)({ const Value t253890 = i_100790; set(self, NM(110), t253890, SITE(166881)); t253890; });
(void)({ const Value t253891 = coat3_100791; set(self, NM(1021), t253891, SITE(166882)); t253891; });
(void)({ const Value t253892 = get(self, NM(1146), SITE(166883)); ({ const Value t253893[] = {i_100790, ({ Obj* t253894 = object(2); copyInto(t253894, info_100792); t253894->put(NM(1433), null); Value{t253894}; })}; invoke(t253892, NM(2315), SITE(166884), t253893, uint32_t(2)); }); });
(void)({ const double t253895 = 0.0; set(get(self, NM(1146), SITE(166885)), NM(422), Value(t253895), SITE(166886)); t253895; });
(void)({ const Value t253896 = f5298(i_100790, get(self, NM(1146), SITE(166887))); set(self, NM(236), t253896, SITE(166888)); t253896; });
return self;
}
// function 157350
Value w18594(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100945 = c.fn->held_()[0];  Value p2_100947 = c[0]; 
return ({ const Value t254345[] = {p2_100947, made(SHAPE(2570), {get(c2_100945, NM(122), SITE(167301)), get(get(c2_100945, NM(77), SITE(167302)), NM(2260), SITE(167303))})}; call(G.plant2_1549, undefined, t254345, uint32_t(2)); });
}
// S17 157663
Value w18670(const Call& c) { Globals& G = *now_; (void)c;     Value t_101054 = c[0]; Value a2_101055 = c[1]; Value b_101056 = c[2]; 
return ({ const Value t254502[] = {Value(({ double t254503 = (num(t_101054) - num(a2_101055)); (t254503 / (num(b_101056) - num(a2_101055))); }))}; call(G.ease15_4948, undefined, t254502, uint32_t(1)); });
}
// at 158476
Value w18760(const Call& c) { (void)c;   const Value a2_101330 = c.fn->held_()[0]; const Value more7_101331 = c.fn->held_()[1];  Value t_101335 = c[0]; 
Value q2_101336 = ({ const Value t255253 = a2_101330; ({ const Value t255254[] = {t_101335}; invoke(t255253, NM(53), SITE(167978), t255254, uint32_t(1)); }); });
for (Walk t255255(({ const Value t255256 = get(q2_101336, NM(2190), SITE(167979)); truthy(t255256) ? t255256 : Value(array()); })); t255255.next();) { Value m3_101337 = t255255.now();
{
if (equal(get(m3_101337, NM(909), SITE(167980)), TX(2886))) {
(void)({ const Value t255257 = TX(2885); set(m3_101337, NM(909), t255257, SITE(167981)); t255257; });
}
if (equal(get(m3_101337, NM(909), SITE(167982)), TX(944))) {
(void)({ const Value t255258 = TX(3315); set(m3_101337, NM(909), t255258, SITE(167983)); t255258; });
}
}
}
return ({ Obj* t255259 = object(2); copyInto(t255259, q2_101336); copyInto(t255259, more7_101331); Value{t255259}; });
}
// at 158588
Value w18778(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101379 = c.fn->held_()[0]; const Value t0_101380 = c.fn->held_()[1]; const double x_101378 = num(c.fn->held_()[2]);  Value t_101381 = c[0]; 
return made(SHAPE(2583), {({ const Value t255331 = w_101379; ({ const Value t255332[] = {t_101381}; invoke(t255331, NM(53), SITE(168026), t255332, uint32_t(1)); }); }), (truthy(({ const Value t255333[] = {t_101381, add(t0_101380, Value(1.4)), add(t0_101380, Value(4.0))}; call(G.on4_4952, undefined, t255333, uint32_t(3)); })) ? listed({Value(function(w18779, "", 1, {Value(x_101378)}, 2))}) : Value(array()))});
}
// function 159135
Value w18878(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101488 = c.fn->held_()[0]; const Value P14_101490 = c.fn->held_()[1]; const double L3_101493 = num(c.fn->held_()[2]); const double u_101489 = num(c.fn->held_()[3]);  Value p_101496 = c[0]; 
return ({ const Value t255689 = p_101496; ({ const Value t255690[] = {({ Value t255691 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t255691, Jmod(std::floor((num(get(c2_101488, NM(122), SITE(168292))) / 27.0)), 5.0)); }), ({ const Value t255692[] = {Value((num(get(P14_101490, NM(12), SITE(168293))) - 2.6)), add(add(get(P14_101490, NM(12), SITE(168294)), Value(L3_101493)), Value(1.0)), Value(u_101489)}; call(G.mix23_5016, undefined, t255692, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1567), {Value(0.0), Value(1.0), Value((u_101489 * 60.0))})}; invoke(t255689, NM(930), SITE(168295), t255690, uint32_t(5)); }); });
}
// function 159175
Value w18885(const Call& c) { (void)c;     Value c2_101512 = c[0]; 
if (!equal(get(get(c2_101512, NM(633), SITE(168350)), NM(929), SITE(168351)), TX(3316))) {
return undefined;
}
const Value t255756 = get(c2_101512, NM(2206), SITE(168352)); needObject(t255756); Value k_101513 = get(t255756, NM(135), SITE(168353)); Value B12_101514 = get(t255756, NM(88), SITE(168354)); Value w_101515 = get(t255756, NM(4), SITE(168355)); double L3_101516 = (num(w_101515) / num(k_101513)); double S03_101517 = (L3_101516 * 0.1); double T03_101518 = (L3_101516 * 0.56); Value u_101519 = ({ const Value t255757 = get(get(c2_101512, NM(77), SITE(168356)), NM(1104), SITE(168357)); truthy(t255757) ? t255757 : Value(0.0); });
if (truthy(u_101519)) {
(void)({ const Value t255758 = get(c2_101512, NM(221), SITE(168358)); ({ const Value t255759[] = {Value(0.0), B12_101514, Value(function(w18886, "", 1, {Value(S03_101517), u_101519, c2_101512}, 2))}; invoke(t255758, NM(53), SITE(168359), t255759, uint32_t(3)); }); });
}
if (({ Value t255760 = get(get(c2_101512, NM(77), SITE(168360)), NM(1712), SITE(168361)); !equal(t255760, ({ 0.0; undefined; })); })) {
(void)({ const Value t255761 = get(c2_101512, NM(221), SITE(168362)); ({ const Value t255762[] = {Value(((T03_101518 + 0.1) * num(k_101513))), Value((num(B12_101514) - (2.4 * num(k_101513)))), Value(function(w18887, "", 1, {c2_101512}, 2))}; invoke(t255761, NM(53), SITE(168363), t255762, uint32_t(3)); }); });
}
return undefined;
}
// overall 159495
Value w18938(const Call& c) { (void)c;     Value p_101658 = c[0]; Value s2_101659 = c[1]; 
(void)({ const Value t256218 = p_101658; ({ const Value t256219[] = {Value(0.28), Value(1.06), Value(0.02), TX(1697)}; invoke(t256218, NM(112), SITE(168669), t256219, uint32_t(4)); }); });
Value c2_101660 = (equal(get(s2_101659, NM(641), SITE(168671)), Value(2.0)) ? TX(3909) : (truthy(get(s2_101659, NM(641), SITE(168670))) ? TX(16488) : TX(3833))); Value e_101661 = (equal(get(s2_101659, NM(641), SITE(168673)), Value(2.0)) ? TX(4177) : (truthy(get(s2_101659, NM(641), SITE(168672))) ? TX(1661) : TX(16489)));
(void)({ const Value t256220 = p_101658; ({ const Value t256221[] = {TX(16490), ({ const Value t256222 = p_101658; ({ const Value t256223[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(16491)}), listed({Value(0.4), c2_101660}), listed({Value(1.0), TX(16492)})}; invoke(t256222, NM(236), SITE(168674), t256223, uint32_t(7)); }); })}; invoke(t256220, NM(217), SITE(168675), t256221, uint32_t(2)); }); });
(void)({ const Value t256224 = p_101658; ({ const Value t256225[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_101661, Value(0.01)}; invoke(t256224, NM(183), SITE(168676), t256225, uint32_t(3)); }); });
for (Walk t256226(listed({Value(0.12), Value(0.44)})); t256226.next();) { Value a2_101662 = t256226.now();
(void)({ const Value t256227 = p_101658; ({ const Value t256228[] = {listed({listed({a2_101662, Value(0.94)}), listed({Value((num(a2_101662) - (less(a2_101662, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_101661, Value(0.018)}; invoke(t256227, NM(183), SITE(168677), t256228, uint32_t(3)); }); });
}
if (equal(get(s2_101659, NM(641), SITE(168678)), Value(2.0))) {
(void)({ const Value t256229 = p_101658; ({ const Value t256230[] = {TX(16493), Value(0.19), Value(0.82), Value(0.045), e_101661}; invoke(t256229, NM(122), SITE(168679), t256230, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_101659, NM(641), SITE(168680)))) {
{
(void)({ const Value t256231 = p_101658; ({ const Value t256232[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2445), Value(0.0)}; invoke(t256231, NM(126), SITE(168681), t256232, uint32_t(6)); }); });
(void)({ const Value t256233 = p_101658; ({ const Value t256234[] = {TX(4445), Value(0.365), Value(0.762), Value(0.03), TX(3825)}; invoke(t256233, NM(122), SITE(168682), t256234, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 159919
Value w18965(const Call& c) { (void)c;     Value c2_101735 = c[0]; 
return ({ const Value t256401 = c2_101735; ({ const Value t256402[] = {TX(639), Value(function(w18966, "", 1, {c2_101735}, 2))}; invoke(t256401, NM(2212), SITE(168793), t256402, uint32_t(2)); }); });
}
// function 159920
Value w18967(const Call& c) { (void)c;     Value c2_101737 = c[0]; 
double u_101738 = Jmod((num(get(c2_101737, NM(122), SITE(168797))) * 0.7), 1.0); Value q2_101739 = get(get(get(c2_101737, NM(633), SITE(168798)), NM(53), SITE(168799)), NM(3948), SITE(168800));
(void)({ const Value t256404 = get(c2_101737, NM(221), SITE(168801)); ({ const Value t256405[] = {({ const Value t256406 = c2_101737; ({ const Value t256407[] = {add(get(q2_101739, NM(7), SITE(168802)), Value(0.32))}; invoke(t256406, NM(83), SITE(168803), t256407, uint32_t(1)); }); }), Value(({ Value t256409 = get(get(c2_101737, NM(2206), SITE(168804)), NM(88), SITE(168805)); (num(t256409) - ({ double t256408 = (num(get(q2_101739, NM(8), SITE(168806))) - 0.32); (t256408 * num(get(get(c2_101737, NM(2206), SITE(168807)), NM(135), SITE(168808)))); })); })), Value(function(w18968, "", 1, {c2_101737, Value(u_101738)}, 2))}; invoke(t256404, NM(53), SITE(168809), t256405, uint32_t(3)); }); });
(void)({ const Value t256410 = get(c2_101737, NM(221), SITE(168810)); ({ const Value t256411[] = {({ const Value t256412 = c2_101737; ({ const Value t256413[] = {add(get(q2_101739, NM(7), SITE(168811)), Value(0.33))}; invoke(t256412, NM(83), SITE(168812), t256413, uint32_t(1)); }); }), Value(({ Value t256414 = get(get(c2_101737, NM(2206), SITE(168813)), NM(88), SITE(168814)); (num(t256414) - (0.85 * num(get(get(c2_101737, NM(2206), SITE(168815)), NM(135), SITE(168816))))); })), Value(function(w18969, "", 1, {Value(u_101738)}, 2))}; invoke(t256410, NM(53), SITE(168817), t256411, uint32_t(3)); }); });
return undefined;
}
// function 160469
Value w19066(const Call& c) { (void)c;     Value p4_101974 = c[0]; 
return ({ const Value t257173 = p4_101974; ({ const Value t257174[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(3994)}; invoke(t257173, NM(126), SITE(169325), t257174, uint32_t(5)); }); });
}
// function 160748
Value w19109(const Call& c) { Globals& G = *now_; (void)c;   const Value r_102116 = c.fn->held_()[0]; const Value t_102105 = c.fn->held_()[1];  Value p2_102117 = c[0]; 
(void)({ const Value t257550 = p2_102117; ({ const Value t257551[] = {Value(0.0), Value(0.0), r_102116, TX(1710)}; invoke(t257550, NM(112), SITE(169559), t257551, uint32_t(4)); }); });
(void)({ const Value t257552 = p2_102117; ({ const Value t257553[] = {Value(0.0), Value(0.0), Value((num(r_102116) * 0.55)), TX(3852)}; invoke(t257552, NM(112), SITE(169560), t257553, uint32_t(4)); }); });
(void)({ const Value t257554 = p2_102117; ({ const Value t257555[] = {Value(0.0), Value(0.0), Value((num(r_102116) * 0.16)), TX(1710), Value(0.0)}; invoke(t257554, NM(112), SITE(169561), t257555, uint32_t(5)); }); });
{ double n3_102118 = 0.0;
for (; (n3_102118 < 12.0); (n3_102118 = (n3_102118 + 1.0))) {
(void)({ const Value t257557 = p2_102117; ({ const Value t257558[] = {listed({listed({Value(((std::cos(({ double t257560 = (({ double t257559 = n3_102118; (t257559 * num(G.TAU74_5086)); }) / 12.0); (t257560 + (num(t_102105) * 0.5)); })) * num(r_102116)) * 0.78)), Value(((std::sin(({ double t257562 = (({ double t257561 = n3_102118; (t257561 * num(G.TAU74_5086)); }) / 12.0); (t257562 + (num(t_102105) * 0.5)); })) * num(r_102116)) * 0.78))}), listed({Value((std::cos((({ double t257564 = (({ double t257563 = n3_102118; (t257563 * num(G.TAU74_5086)); }) / 12.0); (t257564 + (num(t_102105) * 0.5)); }) + 0.12)) * num(r_102116))), Value((std::sin((({ double t257566 = (({ double t257565 = n3_102118; (t257565 * num(G.TAU74_5086)); }) / 12.0); (t257566 + (num(t_102105) * 0.5)); }) + 0.12)) * num(r_102116)))})}), TX(5360), Value(0.05)}; invoke(t257557, NM(183), SITE(169562), t257558, uint32_t(3)); }); });
} }
return undefined;
}
// low7 160878
Value w19144(const Call& c) { (void)c;     Value d_102189 = c[0]; 
return (equal(get(d_102189, NM(135), SITE(169639)), TX(1285)) ? made(SHAPE(2612), {Value((-0.05)), Value(true)}) : (equal(get(d_102189, NM(135), SITE(169638)), TX(2585)) ? made(SHAPE(2612), {Value((-0.025)), Value(true)}) : (equal(get(d_102189, NM(135), SITE(169637)), TX(4394)) ? made(SHAPE(2613), {Value(0.035)}) : Value(object()))));
}
// function 161377
Value w19176(const Call& c) { (void)c;   const Value c2_102275 = c.fn->held_()[0];  Value n3_102276 = c[0]; 
return ({ const Value t257848[] = {({ const Value t257849 = c2_102275; ({ const Value t257850[] = {n3_102276, add(n3_102276, Value(2.0))}; invoke(t257849, NM(211), SITE(169721), t257850, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(169720)), undefined, t257848, uint32_t(2)); });
}
// at 162380
Value w19246(const Call& c) { (void)c;   const Value w_102462 = c.fn->held_()[0]; const Value c2_102461 = c.fn->held_()[1];  Value t_102463 = c[0]; 
Value m3_102464 = ({ const Value t258171 = w_102462; ({ const Value t258172[] = {t_102463}; invoke(t258171, NM(53), SITE(169966), t258172, uint32_t(1)); }); });
if (less(t_102463, Value(7.0), 0)) {
(void)({ Value t258174 = get(m3_102464, NM(633), SITE(169967)); ({ const double t258173 = (0.55 + (0.2 * std::sin((num(t_102463) * 1.6)))); set(t258174, NM(604), Value(t258173), SITE(169968)); t258173; }); });
}
return made(SHAPE(2631), {m3_102464, made(SHAPE(2632), {Value(less(t_102463, Value(6.6), 1))}), (less(t_102463, Value(6.6), 0) ? listed({add(get(get(c2_102461, NM(633), SITE(169969)), NM(447), SITE(169970)), Value(0.2)), Value(1.75)}) : null)});
}
// function 162423
Value w19260(const Call& c) { (void)c;   const Value t0_102504 = c.fn->held_()[0];  Value q2_102505 = c[0]; 
return listed({Value((num(add(t0_102504, q2_102505)) - 0.02)), TX(626), Value(0.0), Value(0.2)});
}
// function 162518
Value w19289(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102589 = c[0]; 
const Value t258478 = c2_102589; needObject(t258478); Value P14_102590 = get(t258478, NM(633), SITE(170220)); Value k_102591 = ({ const Value t258479[] = {TX(944), Value((num(get(P14_102590, NM(12), SITE(170221))) - 0.5))}; construct(G.Way2_4929, t258479, uint32_t(2)); }); Value h4_102592 = ({ const Value t258480[] = {TX(2886), get(P14_102590, NM(447), SITE(170222))}; construct(G.Way2_4929, t258480, uint32_t(2)); }); double a2_102593 = (num(get(P14_102590, NM(447), SITE(170223))) - 1.1);
(void)({ const Value t258483 = ({ const Value t258481 = k_102591; ({ const Value t258482[] = {Value(Jmin(a2_102593, num(get(P14_102590, NM(3958), SITE(170224))))), Value(1.25), made(SHAPE(2604), {TX(51), TX(16700), made(SHAPE(85), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t258481, NM(918), SITE(170225), t258482, uint32_t(3)); }); }); ({ const Value t258484[] = {Value(1.0)}; invoke(t258483, NM(644), SITE(170226), t258484, uint32_t(1)); }); });
Value t0_102594 = get(k_102591, NM(122), SITE(170227));
(void)({ const Value t258489 = ({ const Value t258487 = ({ const Value t258485 = k_102591; ({ const Value t258486[] = {TX(919), Value(5.0), made(SHAPE(107), {TX(51), TX(16700)})}; invoke(t258485, NM(922), SITE(170228), t258486, uint32_t(3)); }); }); ({ const Value t258488[] = {Value((num(get(P14_102590, NM(12), SITE(170229))) - 0.5)), Value(1.3), made(SHAPE(2604), {TX(51), TX(16700), made(SHAPE(85), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t258487, NM(918), SITE(170230), t258488, uint32_t(3)); }); }); ({ const Value t258490[] = {Value(1.0)}; invoke(t258489, NM(75), SITE(170231), t258490, uint32_t(1)); }); });
(void)({ const Value t258497 = ({ const Value t258495 = ({ const Value t258493 = ({ const Value t258491 = h4_102592; ({ const Value t258492[] = {Value((num(t0_102594) - 0.3))}; invoke(t258491, NM(935), SITE(170232), t258492, uint32_t(1)); }); }); ({ const Value t258494[] = {Value((-1.0))}; invoke(t258493, NM(644), SITE(170233), t258494, uint32_t(1)); }); }); ({ const Value t258496[] = {TX(941), Value(5.2)}; invoke(t258495, NM(922), SITE(170234), t258496, uint32_t(2)); }); }); invoke(t258497, NM(75), SITE(170235), nullptr, uint32_t(0)); });
return made(SHAPE(2607), {get(k_102591, NM(122), SITE(170236)), listed({listed({add(t0_102594, Value(0.1)), TX(944), TX(16701)}), listed({add(t0_102594, Value(3.0)), TX(2886), TX(16702)})}), Value(array()), TX(16703), Value(function(w19290, "at", 1, {h4_102592, k_102591}, 2))});
}
// function 162596
Value w19310(const Call& c) { (void)c;     Value p2_102658 = c[0]; 
(void)({ const Value t258676 = p2_102658; ({ const Value t258677[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1735), Value(1.0), Value(0.02)}; invoke(t258676, NM(126), SITE(170381), t258677, uint32_t(7)); }); });
(void)({ const Value t258678 = p2_102658; ({ const Value t258679[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(1735), Value(0.02)}; invoke(t258678, NM(255), SITE(170382), t258679, uint32_t(3)); }); });
return undefined;
}
// function 162641
Value w19328(const Call& c) { (void)c;      
return Value(1.0);
}
// tap 163641
Value w19460(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* X_103024 = box(c[0]); Value Y_103025 = c[1]; 
if (truthy(({ Value t260017; t260017 = ({ const Value t260018 = get(self, NM(167), SITE(171673)); if (t260018.none()) goto L260016; get(t260018, NM(2173), SITE(171674)); }); L260016: t260017; }))) {
(void)(X_103024->v = Value(({ Value t260019 = get(get(self, NM(2206), SITE(171675)), NM(4), SITE(171676)); (num(t260019) - num(X_103024->v)); })));
}
if (truthy(({ const Value t260020 = self; invoke(t260020, NM(1638), SITE(171677), nullptr, uint32_t(0)); }))) {
return TX(16730);
}
if (truthy(({ Value t260022; t260022 = ({ const Value t260023 = get(self, NM(2112), SITE(171678)); if (t260023.none()) goto L260021; get(t260023, NM(1977), SITE(171679)); }); L260021: t260022; }))) {
{
(void)({ const Value t260024 = null; set(self, NM(2112), t260024, SITE(171680)); t260024; });
return TX(16730);
}
}
if (truthy(get(self, NM(504), SITE(171681)))) {
{
(void)({ const Value t260025 = self; invoke(t260025, NM(533), SITE(171682), nullptr, uint32_t(0)); });
return TX(662);
}
}
double m3_103026 = Jmax(16.0, (0.3 * num(get(get(self, NM(2206), SITE(171683)), NM(135), SITE(171684))))); Value near13_103027 = element(({ const Value t260031 = ({ const Value t260029 = ({ const Value t260027 = ({ const Value t260026 = self; invoke(t260026, NM(1361), SITE(171685), nullptr, uint32_t(0)); }); ({ const Value t260028[] = {Value(function(w19461, "", 1, {Value(reinterpret_cast<uint64_t>(X_103024), 0), Y_103025}, 2))}; invoke(t260027, NM(16), SITE(171686), t260028, uint32_t(1)); }); }); ({ const Value t260030[] = {Value(function(w19462, "", 1, {Value(m3_103026)}, 2))}; invoke(t260029, NM(52), SITE(171687), t260030, uint32_t(1)); }); }); ({ const Value t260032[] = {Value(function(w19463, "", 2, {}, 2))}; invoke(t260031, NM(67), SITE(171688), t260032, uint32_t(1)); }); }), 0.0);
if (!truthy(near13_103027)) {
return null;
}
return ({ const Value t260033 = self; ({ const Value t260034[] = {element(near13_103027, 1.0)}; invoke(t260033, NM(876), SITE(171689), t260034, uint32_t(1)); }); });
}
// low9 163779
Value f19483(Value f3_103121, Value p_103103, Value X_103104, Value V3_103083, bool marta_103096, Value k_103085) { 
return ({ const Value t260515 = p_103103; ({ const Value t260516[] = {({ const Value t260517[] = {Value(0.0)}; call(X_103104, undefined, t260517, uint32_t(1)); }), Value(({ Value t260518 = get(V3_103083, NM(8), SITE(172148)); (num(t260518) - ((marta_103096 ? 0.13 : 0.2) * num(k_103085))); })), f3_103121}; invoke(t260515, NM(53), SITE(172149), t260516, uint32_t(3)); }); });
}
// function 163845
Value w19498(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_103092 = c.fn->held_()[0];  Value p2_103157 = c[0]; 
return f5321(p2_103157, get(self, NM(122), SITE(172183)), s2_103092);
}
// function 164049
Value w19536(const Call& c) { (void)c;   const Value app_103268 = c.fn->held_()[0];   
return ({ Value t260821; t260821 = ({ const Value t260822 = app_103268; const Value t260823 = get(t260822, NM(2103), SITE(172458)); if (t260823.none()) goto L260820; call(t260823, t260822, nullptr, uint32_t(0)); }); L260820: t260821; });
}
// step 164807
Value w19661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_103592 = c[0]; 
if (!truthy(({ const Value t261536 = self; invoke(t261536, NM(1188), SITE(173097), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r_103593 = get(self, NM(336), SITE(173098)); Value a2_103594 = get(r_103593, NM(853), SITE(173099));
(void)({ const Value t261537[] = {dt_103592}; call(superGet(HOMECLASS, NM(397), false, self), self, t261537, uint32_t(1)); });
if (truthy(({ const Value t261540 = ({ const Value t261538 = get(r_103593, NM(944), SITE(173100)); !truthy(t261538) ? t261538 : Value(less(a2_103594, get(r_103593, NM(944), SITE(173101)), 0)); }); !truthy(t261540) ? t261540 : Value(({ Value t261539 = get(r_103593, NM(853), SITE(173102)); less(t261539, get(r_103593, NM(944), SITE(173103)), 3); })); }))) {
(void)({ Value t261542; t261542 = ({ const Value t261543 = get(self, NM(3623), SITE(173104)); const Value t261544 = get(t261543, NM(1840), SITE(173105)); if (t261544.none()) goto L261541; ({ const Value t261545[] = {Value(false)}; call(t261544, t261543, t261545, uint32_t(1)); }); }); L261541: t261542; });
}
return undefined;
}
// function 164982
Value w19700(const Call& c) { Globals& G = *now_; (void)c;   const Value p_103686 = c.fn->held_()[0]; const Value r_103690 = c.fn->held_()[1]; const Value a2_103688 = c.fn->held_()[2]; const Value y_103689 = c.fn->held_()[3];   
(void)({ const Value t261819 = get(p_103686, NM(7), SITE(173308)); invoke(t261819, NM(159), SITE(173309), nullptr, uint32_t(0)); });
{ double i_103691 = 0.0;
for (; (i_103691 <= 28.0); (i_103691 = (i_103691 + 1.0))) {
{
double e_103692 = ({ double t261821 = (i_103691 / 28.0); (t261821 * num(G.TAU81_5283)); }); double q2_103693 = (num(r_103690) * ({ double t261822 = (1.0 + (0.12 * std::sin(num(add(Value((e_103692 * 3.0)), a2_103688))))); (t261822 + (0.07 * std::sin(((e_103692 * 5.0) + (num(r_103690) * 9.0))))); }));
(void)({ const Value t261823 = get(p_103686, NM(7), SITE(173310)); ({ const Value t261824[] = {add(a2_103688, Value((std::cos(e_103692) * q2_103693))), add(y_103689, Value(((std::sin(e_103692) * q2_103693) * 0.13)))}; invoke(t261823, NM(165), SITE(173311), t261824, uint32_t(2)); }); });
}
} }
(void)({ const Value t261825 = get(p_103686, NM(7), SITE(173312)); invoke(t261825, NM(164), SITE(173313), nullptr, uint32_t(0)); });
(void)({ const Value t261826 = TX(16855); set(get(p_103686, NM(7), SITE(173314)), NM(25), t261826, SITE(173315)); t261826; });
(void)({ const Value t261827 = get(p_103686, NM(7), SITE(173316)); invoke(t261827, NM(161), SITE(173317), nullptr, uint32_t(0)); });
return undefined;
}
// curve4 165715
Value w19791(const Call& c) { (void)c;     Value f3_104115 = c[0]; 
return ({ const Value t262875 = global(NM(154), SITE(173885)); ({ const Value t262876[] = {made(SHAPE(11), {Value(70.0)}), Value(function(w19792, "", 2, {f3_104115}, 2))}; invoke(t262875, NM(100), SITE(173886), t262876, uint32_t(2)); }); });
}
// show 165822
Value w19808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104143 = c[0]; 
Value s2_104144 = get(self, NM(1125), SITE(174016));
if (equal(get(s2_104144, NM(929), SITE(174017)), p_104143)) {
return undefined;
}
(void)({ const Value t263027 = (less(get(s2_104144, NM(588), SITE(174020)), Value(0.5), 1) ? get(s2_104144, NM(929), SITE(174018)) : get(s2_104144, NM(385), SITE(174019))); set(s2_104144, NM(385), t263027, SITE(174021)); t263027; });
(void)({ const Value t263028 = get(self, NM(4003), SITE(174022)); set(s2_104144, NM(4004), t263028, SITE(174023)); t263028; });
(void)({ const Value t263029 = p_104143; set(s2_104144, NM(929), t263029, SITE(174024)); t263029; });
(void)({ const double t263030 = (truthy(get(self, NM(523), SITE(174025))) ? 1.0 : 0.0); set(s2_104144, NM(588), Value(t263030), SITE(174026)); t263030; });
(void)({ const Value t263031 = null; set(self, NM(4003), t263031, SITE(174027)); t263031; });
return undefined;
}
// function 165966
Value w19822(const Call& c) { (void)c;   const Value t_104178 = c.fn->held_()[0];  const Value t263234 = listOf(c[0]); Value a2_104179 = element(t263234, 0.0); Value d_104180 = element(t263234, 1.0); 
return Value((less(t_104178, a2_104179, 3) && less(t_104178, add(a2_104179, d_104180), 0)));
}
// draw 166181
Value w19837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263546 = self; needObject(t263546); Value x_104296 = get(t263546, NM(7), SITE(174547)); Value w_104297 = get(t263546, NM(4), SITE(174548)); Value h4_104298 = get(t263546, NM(182), SITE(174549)); Value L3_104299 = get(t263546, NM(171), SITE(174550)); Value pd_104300 = get(t263546, NM(3793), SITE(174551)); Value C5_104301 = get(self, NM(1343), SITE(174552)); Value P14_104302 = get(L3_104299, NM(2680), SITE(174553)); Value V3_104303 = made(SHAPE(1927), {({ double t263548 = ({ Value t263547 = get(P14_104302, NM(7), SITE(174554)); (num(t263547) * num(get(C5_104301, NM(77), SITE(174555)))); }); add(Value(t263548), get(C5_104301, NM(7), SITE(174556))); }), ({ double t263550 = ({ Value t263549 = get(P14_104302, NM(8), SITE(174557)); (num(t263549) * num(get(C5_104301, NM(77), SITE(174558)))); }); add(Value(t263550), get(C5_104301, NM(8), SITE(174559))); }), Value(({ Value t263551 = get(P14_104302, NM(4), SITE(174560)); (num(t263551) * num(get(C5_104301, NM(77), SITE(174561)))); })), Value(({ Value t263552 = get(P14_104302, NM(182), SITE(174562)); (num(t263552) * num(get(C5_104301, NM(77), SITE(174563)))); }))});
(void)({ const Value t263553 = x_104296; ({ const Value t263554[] = {pd_104300, Value(0.0), Value(0.0), pd_104300, Value(0.0), Value(0.0)}; invoke(t263553, NM(1039), SITE(174564), t263554, uint32_t(6)); }); });
(void)({ const double t263555 = 1.0; set(x_104296, NM(45), Value(t263555), SITE(174565)); t263555; });
(void)({ const Value t263556 = TX(97); set(x_104296, NM(220), t263556, SITE(174566)); t263556; });
(void)({ const Value t263557 = TX(17075); set(x_104296, NM(25), t263557, SITE(174567)); t263557; });
(void)({ const Value t263558 = x_104296; ({ const Value t263559[] = {Value(0.0), Value(0.0), w_104297, h4_104298}; invoke(t263558, NM(44), SITE(174568), t263559, uint32_t(4)); }); });
(void)({ const Value t263560 = V3_104303; set(self, NM(2206), t263560, SITE(174569)); t263560; });
(void)({ const Value t263561 = x_104296; invoke(t263561, NM(31), SITE(174570), nullptr, uint32_t(0)); });
(void)({ const Value t263562 = x_104296; invoke(t263562, NM(159), SITE(174571), nullptr, uint32_t(0)); });
(void)({ const Value t263563 = x_104296; ({ const Value t263564[] = {Value(0.0), Value(0.0), w_104297, get(L3_104299, NM(830), SITE(174572))}; invoke(t263563, NM(214), SITE(174573), t263564, uint32_t(4)); }); });
(void)({ const Value t263565 = x_104296; invoke(t263565, NM(290), SITE(174574), nullptr, uint32_t(0)); });
(void)({ const Value t263566 = x_104296; invoke(t263566, NM(159), SITE(174575), nullptr, uint32_t(0)); });
(void)({ const Value t263567 = x_104296; ({ const Value t263568[] = {get(V3_104303, NM(7), SITE(174576)), get(V3_104303, NM(8), SITE(174577)), get(V3_104303, NM(4), SITE(174578)), get(V3_104303, NM(182), SITE(174579))}; invoke(t263567, NM(214), SITE(174580), t263568, uint32_t(4)); }); });
(void)({ const Value t263569 = x_104296; invoke(t263569, NM(290), SITE(174581), nullptr, uint32_t(0)); });
Value s2_104304 = get(self, NM(1125), SITE(174582));
if (truthy(({ const bool t263570 = less(get(s2_104304, NM(588), SITE(174583)), Value(0.5), 0); !t263570 ? Value(t263570) : get(s2_104304, NM(385), SITE(174584)); }))) {
(void)({ const Value t263571 = self; ({ const Value t263572[] = {get(s2_104304, NM(385), SITE(174585)), V3_104303, ({ const Value t263573 = get(s2_104304, NM(4004), SITE(174586)); !t263573.none() ? t263573 : Value(0.0); })}; invoke(t263571, NM(1278), SITE(174587), t263572, uint32_t(3)); }); });
} else {
(void)({ const Value t263574 = self; ({ const Value t263575[] = {get(s2_104304, NM(929), SITE(174588)), V3_104303, (({ Value t263576 = get(s2_104304, NM(929), SITE(174590)); equal(t263576, get(self, NM(101), SITE(174591))); }) ? get(self, NM(122), SITE(174589)) : Value(0.0))}; invoke(t263574, NM(1278), SITE(174592), t263575, uint32_t(3)); }); });
}
if (less(get(s2_104304, NM(588), SITE(174593)), Value(1.0), 0)) {
(void)({ const Value t263577 = self; ({ const Value t263578[] = {get(s2_104304, NM(588), SITE(174594)), V3_104303}; invoke(t263577, NM(836), SITE(174595), t263578, uint32_t(2)); }); });
}
(void)({ const Value t263579 = self; ({ const Value t263580[] = {V3_104303}; invoke(t263579, NM(266), SITE(174596), t263580, uint32_t(1)); }); });
(void)({ const Value t263581 = x_104296; invoke(t263581, NM(38), SITE(174597), nullptr, uint32_t(0)); });
(void)({ const Value t263582 = x_104296; invoke(t263582, NM(31), SITE(174598), nullptr, uint32_t(0)); });
(void)({ const Value t263583 = x_104296; invoke(t263583, NM(159), SITE(174599), nullptr, uint32_t(0)); });
(void)({ const Value t263584 = x_104296; ({ const Value t263585[] = {Value(0.0), Value(0.0), w_104297, get(L3_104299, NM(830), SITE(174600))}; invoke(t263584, NM(214), SITE(174601), t263585, uint32_t(4)); }); });
(void)({ const Value t263586 = x_104296; invoke(t263586, NM(290), SITE(174602), nullptr, uint32_t(0)); });
(void)({ const Value t263587 = x_104296; ({ const Value t263588[] = {get(C5_104301, NM(7), SITE(174603)), get(C5_104301, NM(8), SITE(174604))}; invoke(t263587, NM(180), SITE(174605), t263588, uint32_t(2)); }); });
(void)({ const Value t263589 = x_104296; ({ const Value t263590[] = {get(C5_104301, NM(77), SITE(174606)), get(C5_104301, NM(77), SITE(174607))}; invoke(t263589, NM(155), SITE(174608), t263590, uint32_t(2)); }); });
(void)({ const Value t263591 = x_104296; ({ const Value t263592[] = {get(({ const Value t263593 = self; ({ const Value t263594[] = {TX(1078)}; invoke(t263593, NM(4009), SITE(174609), t263594, uint32_t(1)); }); }), NM(128), SITE(174610)), Value(0.0), Value(0.0), w_104297, get(L3_104299, NM(830), SITE(174611))}; invoke(t263591, NM(46), SITE(174612), t263592, uint32_t(5)); }); });
(void)({ const Value t263595 = self; invoke(t263595, NM(3130), SITE(174613), nullptr, uint32_t(0)); });
(void)({ const Value t263596 = self; invoke(t263596, NM(1999), SITE(174614), nullptr, uint32_t(0)); });
(void)({ const Value t263597 = self; invoke(t263597, NM(4010), SITE(174615), nullptr, uint32_t(0)); });
(void)({ const Value t263598 = x_104296; invoke(t263598, NM(38), SITE(174616), nullptr, uint32_t(0)); });
(void)({ const Value t263599 = x_104296; ({ const Value t263600[] = {get(({ const Value t263601 = self; ({ const Value t263602[] = {TX(663)}; invoke(t263601, NM(4009), SITE(174617), t263602, uint32_t(1)); }); }), NM(128), SITE(174618)), Value(0.0), Value((num(get(L3_104299, NM(830), SITE(174619))) - 2.0)), w_104297, Value(((num(h4_104298) - num(get(L3_104299, NM(830), SITE(174620)))) + 2.0))}; invoke(t263599, NM(46), SITE(174621), t263600, uint32_t(5)); }); });
(void)({ const Value t263603 = self; invoke(t263603, NM(2171), SITE(174622), nullptr, uint32_t(0)); });
(void)({ const Value t263604 = self; invoke(t263604, NM(1361), SITE(174623), nullptr, uint32_t(0)); });
(void)({ const Value t263605 = self; invoke(t263605, NM(257), SITE(174624), nullptr, uint32_t(0)); });
return undefined;
}
// function 166388
Value w19855(const Call& c) { Globals& G = *now_; (void)c;   const double l_104435 = num(c.fn->held_()[0]);  Value p3_104449 = c[0]; 
(void)({ const Value t263907 = p3_104449; ({ const Value t263908[] = {Value(0.0), Value((-0.019)), Value((l_104435 - 0.06)), Value(0.038), TX(4140), Value(1.0), Value(0.006), Value(0.005)}; invoke(t263907, NM(126), SITE(174888), t263908, uint32_t(8)); }); });
(void)({ const Value t263909 = p3_104449; ({ const Value t263910[] = {listed({listed({Value((l_104435 - 0.06)), Value((-0.019))}), listed({Value(l_104435), Value(0.0)}), listed({Value((l_104435 - 0.06)), Value(0.019)})}), TX(17105), G.INK17_5340, Value(0.005)}; invoke(t263909, NM(221), SITE(174889), t263910, uint32_t(4)); }); });
(void)({ const Value t263911 = p3_104449; ({ const Value t263912[] = {listed({listed({Value((l_104435 - 0.018)), Value((-0.006))}), listed({Value(l_104435), Value(0.0)}), listed({Value((l_104435 - 0.018)), Value(0.006)})}), TX(17103), Value(0.0)}; invoke(t263911, NM(221), SITE(174890), t263912, uint32_t(3)); }); });
(void)({ const Value t263913 = p3_104449; ({ const Value t263914[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(4282), G.INK17_5340, Value(0.0), Value(0.005)}; invoke(t263913, NM(126), SITE(174891), t263914, uint32_t(8)); }); });
return undefined;
}
// function 166530
Value w19882(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_104532 = num(c.fn->held_()[0]); const double mouth2_104535 = num(c.fn->held_()[1]); const double rot_104533 = num(c.fn->held_()[2]);  Value p_104561 = c[0]; 
return ({ const Value t264167 = p_104561; ({ const Value t264168[] = {Value(0.0), Value(0.0), Value(function(w19883, "", 1, {Value(h4_104532), Value(mouth2_104535), self}, 2)), Value(rot_104533)}; invoke(t264167, NM(431), SITE(175044), t264168, uint32_t(4)); }); });
}
// function 167216
Value w19980(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced2_104872 = c.fn->held_()[0];  Value p2_104873 = c[0]; 
(void)({ const Value t265002 = p2_104873; ({ const Value t265003[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(17246), G.INK19_5391, Value(0.006)}; invoke(t265002, NM(126), SITE(175662), t265003, uint32_t(7)); }); });
(void)({ const Value t265004 = p2_104873; ({ const Value t265005[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(17098), G.INK19_5391, Value(0.006)}; invoke(t265004, NM(126), SITE(175663), t265005, uint32_t(7)); }); });
(void)({ const Value t265006 = self; ({ const Value t265007[] = {p2_104873, TX(17099), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(17100), Value(700.0)}; invoke(t265006, NM(37), SITE(175664), t265007, uint32_t(8)); }); });
(void)({ const Value t265008 = p2_104873; ({ const Value t265009[] = {Value(0.5), Value(1.4), Value(0.016), TX(7000), G.INK19_5391, Value(0.006)}; invoke(t265008, NM(112), SITE(175665), t265009, uint32_t(6)); }); });
double W8_104874 = (0.92 / 4.0); double H6_104875 = (1.06 / 5.0);
{ double n3_104876 = 0.0;
for (; ({ double t265011 = n3_104876; (t265011 < G.WEEKS2_5403); }); (n3_104876 = (n3_104876 + 1.0))) {
{
double u_104877 = (0.04 + (Jmod(n3_104876, 4.0) * W8_104874)); double v_104878 = (1.1 - ((double(i32((n3_104876 / 4.0)) | i32(0.0)) + 1.0) * H6_104875));
if (truthy(({ const Value t265012 = raced2_104872; ({ const Value t265013[] = {Value((n3_104876 + 1.0))}; invoke(t265012, NM(57), SITE(175666), t265013, uint32_t(1)); }); }))) {
(void)({ const Value t265014 = p2_104873; ({ const Value t265015[] = {Value(u_104877), Value(v_104878), Value(W8_104874), Value(H6_104875), TX(17247), Value(0.0)}; invoke(t265014, NM(126), SITE(175667), t265015, uint32_t(6)); }); });
}
(void)({ const Value t265016 = p2_104873; ({ const Value t265017[] = {Value(u_104877), Value(v_104878), Value(W8_104874), Value(H6_104875), Value(0.0), TX(17101), Value(0.0), Value(0.007)}; invoke(t265016, NM(126), SITE(175668), t265017, uint32_t(8)); }); });
(void)({ const Value t265018 = p2_104873; ({ const Value t265019[] = {Value(toStr(Value((n3_104876 + 1.0)))), Value((u_104877 + (W8_104874 / 2.0))), Value(((v_104878 + (H6_104875 * 0.5)) - 0.042)), Value(0.118), TX(17102)}; invoke(t265018, NM(122), SITE(175669), t265019, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 167998
Value w20095(const Call& c) { (void)c;     Value p2_105363 = c[0]; 
{ double i_105364 = 0.0;
for (; (i_105364 < 4.0); (i_105364 = (i_105364 + 1.0))) {
(void)({ const Value t266096 = p2_105363; ({ const Value t266097[] = {Value(0.0), Value(0.0), Value(function(w20096, "", 1, {}, 2)), Value((0.5 - (i_105364 * 0.28)))}; invoke(t266096, NM(431), SITE(176182), t266097, uint32_t(4)); }); });
} }
return undefined;
}
// live 168312
Value w20144(const Call& c) { (void)c;      
return Value(0.0);
}
// function 168716
Value w20214(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105667 = c[0]; 
(void)({ const Value t267019 = p2_105667; ({ const Value t267020[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t267019, NM(315), SITE(176524), t267020, uint32_t(4)); }); });
(void)({ const Value t267021 = p2_105667; ({ const Value t267022[] = {Value(0.0), Value(0.0), Value(0.058), TX(4073), G.INK20_5413, Value(0.004)}; invoke(t267021, NM(112), SITE(176525), t267022, uint32_t(6)); }); });
(void)({ const Value t267023 = p2_105667; ({ const Value t267024[] = {Value(0.0), Value(0.0), Value(0.047), TX(17491), G.INK20_5413, Value(0.002)}; invoke(t267023, NM(112), SITE(176526), t267024, uint32_t(6)); }); });
(void)({ const Value t267025 = p2_105667; ({ const Value t267026[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(4073), Value(0.013)}; invoke(t267025, NM(175), SITE(176527), t267026, uint32_t(7)); }); });
(void)({ const Value t267027 = p2_105667; ({ const Value t267028[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(17492), Value(0.004)}; invoke(t267027, NM(175), SITE(176528), t267028, uint32_t(7)); }); });
return undefined;
}
// X 168827
Value w20235(const Call& c) { (void)c;   const Value P14_105725 = c.fn->held_()[0]; const Value cx_105722 = c.fn->held_()[1]; const double M7_105718 = num(c.fn->held_()[2]);  Value a2_105726 = c[0]; 
return Value((num(add(Value((num(a2_105726) - num(get(P14_105725, NM(128), SITE(176665))))), cx_105722)) * M7_105718));
}
// inspect 170179
Value w20437(const Call& c) { (void)c;     Value q2_106321 = c[0]; 
return made(SHAPE(2791), {listed({Value(5.7), Value(0.55), Value(0.34)}), Value(6.6), Value(0.55), listed({Value(222.0), Value(222.0), Value(218.0)}), listed({listed({Value(0.6), TX(4408), Value((-6.0)), Value(0.4)}), listed({Value(1.4), TX(4408), Value((-6.0)), Value(0.45)}), listed({Value(2.2), TX(4408), Value((-6.0)), Value(0.5)}), listed({Value(3.0), TX(4408), Value((-6.0)), Value(0.55)}), listed({Value(4.0), TX(17804), Value((-16.0)), Value(0.9), Value(0.8)})}), Value(function(w20438, "back", 3, {q2_106321}, 2)), Value(function(w20439, "live", 3, {}, 2))});
}
// hughnear 170678
Value w20521(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106593 = c[0]; 
return ({ const Value t269468[] = {Value(1.8), Value(0.0), Value(function(w20522, "", 4, {}, 2)), made(SHAPE(2835), {listed({Value(126.0), Value(122.0), Value(126.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(236.0), Value(204.0)}), Value(0.55)}), listed({Value(0.1), Value(0.1), Value(0.8), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4404), Value((-18.0)), Value(0.8), Value(0.6)})}), Value(function(w20523, "live", 3, {}, 2)), Value(function(w20527, "over", 1, {}, 2))})}; call(G.FLAT2_5511, undefined, t269468, uint32_t(4)); });
}
// over 170806
Value w20550(const Call& c) { Globals& G = *now_; (void)c;     Value p_106685 = c[0]; Value t_106686 = c[1]; 
(void)({ const Value t269694 = p_106685; ({ const Value t269695[] = {Value(1.45), Value(0.55), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.4), Value(0.35)}; invoke(t269694, NM(314), SITE(177820), t269695, uint32_t(6)); }); });
{ double i_106687 = 0.0;
for (; (i_106687 < 6.0); (i_106687 = (i_106687 + 1.0))) {
{
double u_106688 = Jmod(num(({ double t269698 = (num(t_106686) * 0.12); add(Value(t269698), ({ const Value t269697[] = {Value(i_106687), Value(5.0)}; call(G.hash_226, undefined, t269697, uint32_t(2)); })); })), 1.0);
(void)({ const Value t269699 = p_106685; ({ const Value t269700[] = {Value((1.1 + (0.7 * num(({ const Value t269701[] = {Value(i_106687), Value(1.0)}; call(G.hash_226, undefined, t269701, uint32_t(2)); }))))), Value((0.35 + (0.4 * u_106688))), Value(0.006), glue({TX(1481), Value((0.6 * (1.0 - u_106688))), TX(21)}), Value(0.0)}; invoke(t269699, NM(112), SITE(177821), t269700, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 172215
Value w20815(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107340 = c[0]; 
return glue({TX(18221), get(c2_107340, NM(49), SITE(179827)), TX(18222), ({ const Value t271947[] = {({ const Value t271948[] = {get(c2_107340, NM(110), SITE(179828))}; call(G.ours2_4624, undefined, t271948, uint32_t(1)); })}; call(G.h3_5544, undefined, t271947, uint32_t(1)); }), TX(4841)});
}
// function 172354
Value w20888(const Call& c) { Globals& G = *now_; (void)c;     Value t_107501 = c[0]; 
return glue({TX(18173), ({ const Value t272384[] = {get(t_107501, NM(1939), SITE(180263))}; call(G.h3_5544, undefined, t272384, uint32_t(1)); }), TX(18172), (truthy(lengthOf(get(t_107501, NM(611), SITE(180267)), SITE(180268))) ? glue({TX(18353), ({ const Value t272387 = ({ const Value t272385 = get(t_107501, NM(611), SITE(180264)); ({ const Value t272386[] = {Value(function(w20889, "", 1, {}, 2))}; invoke(t272385, NM(16), SITE(180265), t272386, uint32_t(1)); }); }); ({ const Value t272388[] = {TX(2)}; invoke(t272387, NM(17), SITE(180266), t272388, uint32_t(1)); }); }), TX(18354)}) : TX(18355)), TX(2694)});
}
// on13 172465
Value w20924(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value me_107567 = c.fn->held_()[0]; Box* k_107573 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value l_107569 = c.fn->held_()[2]; const Value q2_107565 = c.fn->held_()[3]; const Value room8_107568 = c.fn->held_()[4]; Box* on13_107574 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
if ((!equal(me_107567, get(self, NM(363), SITE(180527))) || ({ Value t272678 = k_107573->v; less(t272678, lengthOf(l_107569, SITE(180528)), 3); }))) {
return undefined;
}
const Value t272680 = listOf(element(l_107569, ({ const double t272679 = num(k_107573->v); k_107573->v = Value((t272679 + 1.0)); t272679; }))); Value w_107577 = element(t272680, 0.0); Value t_107578 = element(t272680, 1.0); Value len2_107579 = ({ const Value t272681 = get(self, NM(167), SITE(180529)); ({ const Value t272682[] = {({ const Value t272683[] = {get(q2_107565, NM(49), SITE(180530)), w_107577, t_107578}; call(G.lineId_4596, undefined, t272683, uint32_t(3)); }), made(SHAPE(2891), {room8_107568, Value((num(({ const Value t272684 = self; ({ const Value t272685[] = {w_107577}; invoke(t272684, NM(84), SITE(180531), t272685, uint32_t(1)); }); })) * 1.6))})}; invoke(t272681, NM(967), SITE(180532), t272682, uint32_t(2)); }); });
if (truthy(len2_107579)) {
(void)({ const Value t272687 = ({ const Value t272686[] = {on13_107574->v, Value((num(add(len2_107579, Value(0.3))) * 1000.0))}; call(global(NM(1030), SITE(180533)), undefined, t272686, uint32_t(2)); }); set(self, NM(494), t272687, SITE(180534)); t272687; });
}
return undefined;
}
// buzz 172911
Value w20973(const Call& c) { Globals& G = *now_; (void)c;     Value ms_107635 = c[0]; 
if (truthy(get(get(G.S36_5584, NM(2360), SITE(180757)), NM(3307), SITE(180758)))) {
{
Box* at14_107636 = box(Value(0.0));
if (truthy(({ const Value t272882 = global(NM(154), SITE(180759)); ({ const Value t272883[] = {ms_107635}; invoke(t272882, NM(1467), SITE(180760), t272883, uint32_t(1)); }); }))) {
(void)({ const Value t272884 = ms_107635; ({ const Value t272885[] = {Value(function(w20974, "", 2, {Value(reinterpret_cast<uint64_t>(at14_107636), 0)}, 2))}; invoke(t272884, NM(21), SITE(180761), t272885, uint32_t(1)); }); });
} else {
if (less(ms_107635, Value(30.0), 3)) {
(void)({ const Value t272886 = G.rum_5853; ({ const Value t272887[] = {Value(Jmax(60.0, num(ms_107635))), Value((less(ms_107635, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_107635, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t272886, NM(858), SITE(180762), t272887, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t272891 = get(get(G.S36_5584, NM(2360), SITE(180763)), NM(3307), SITE(180764)); !truthy(t272891) ? t272891 : ({ Value t272889; t272889 = ({ const Value t272890 = get(global(NM(2423), SITE(180765)), NM(4051), SITE(180766)); if (t272890.none()) goto L272888; get(t272890, NM(4052), SITE(180767)); }); L272888: t272889; }); }))) {
{ try {
(void)({ Value t272894; t272894 = ({ const Value t272895 = global(NM(2423), SITE(180768)); const Value t272896 = get(t272895, NM(4053), SITE(180769)); if (t272896.none()) goto L272893; ({ const Value t272897[] = {ms_107635}; call(t272896, t272895, t272897, uint32_t(1)); }); }); L272893: t272894; });
}
 catch (Thrown& t272892) { (void)t272892; 
} }
}
return undefined;
}
// helped 173259
Value w20989(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107672 = c[0]; 
if ((!truthy(a2_107672) && !truthy(G.aided_5629))) {
return undefined;
}
Value was_107673 = G.aided_5629;
(void)(G.aided_5629 = (truthy(({ Value t273207; t273207 = ({ const Value t273208 = a2_107672; if (t273208.none()) goto L273206; get(t273208, NM(97), SITE(181023)); }); L273206: t273207; })) ? a2_107672 : null));
if (truthy(({ const Value t273209 = G.aided_5629; truthy(t273209) ? t273209 : was_107673; }))) {
(void)call(G.pedals_5632, undefined, nullptr, uint32_t(0));
}
for (Walk t273210(({ const Value t273214 = ({ Value t273212; t273212 = ({ const Value t273213 = a2_107672; if (t273213.none()) goto L273211; get(t273213, NM(1977), SITE(181024)); }); L273211: t273212; }); truthy(t273214) ? t273214 : Value(array()); })); t273210.next();) { Value k_107674 = t273210.now();
if (equal(k_107674, TX(8377))) { if (!truthy(G.handOn_5673)) { (void)(G.handSelf_5676 = true);
(void)({ const Value t273215[] = {Value(true)}; call(G.hand6_5677, undefined, t273215, uint32_t(1)); });
 }
 } else { if (((equal(k_107674, TX(2868)) || equal(k_107674, TX(4894))) || equal(k_107674, TX(4737)))) { (void)({ const Value t273216 = G.host3_5565; ({ const Value t273217[] = {TX(4894), made(SHAPE(61), {(equal(k_107674, TX(2868)) ? Value(Jmax(50.0, num(get(get(G.host3_5565, NM(939), SITE(181025)), NM(1830), SITE(181026))))) : ({ const Value t273218 = get(a2_107672, NM(1830), SITE(181027)); truthy(t273218) ? t273218 : Value(0.0); }))})}; invoke(t273216, NM(2318), SITE(181028), t273217, uint32_t(2)); }); });
 } else { (void)({ const Value t273219 = G.host3_5565; ({ const Value t273220[] = {TX(4889), made(SHAPE(61), {Value((equal(k_107674, TX(2724)) ? (-1.0) : 0.0))})}; invoke(t273219, NM(2318), SITE(181029), t273220, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// function 173917
Value w21096(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273707[] = {Value((-1.0))}; call(G.next2_5746, undefined, t273707, uint32_t(1)); });
}
// function 174890
Value w21299(const Call& c) { Globals& G = *now_; (void)c;     Value e_107995 = c[0]; 
Value k_107996 = get(e_107995, NM(1258), SITE(182555));
if ((!truthy(({ const Value t274800 = G.held4_5839; ({ const Value t274801[] = {k_107996}; invoke(t274800, NM(496), SITE(182556), t274801, uint32_t(1)); }); })) || !truthy(get(G.S36_5584, NM(2337), SITE(182557))))) {
return undefined;
}
if ((equal(k_107996, TX(18912)) || equal(k_107996, TX(18908)))) {
(void)({ const Value t274802[] = {Value(0.0)}; call(G.setGas_5642, undefined, t274802, uint32_t(1)); });
}
if ((equal(k_107996, TX(18913)) || equal(k_107996, TX(18909)))) {
(void)({ const Value t274803[] = {Value(0.0)}; call(G.setBrake_5643, undefined, t274803, uint32_t(1)); });
}
if ((equal(k_107996, TX(18914)) || equal(k_107996, TX(18911)))) {
(void)call(G.upUp_5669, undefined, nullptr, uint32_t(0));
}
if ((equal(k_107996, TX(18915)) || equal(k_107996, TX(18910)))) {
(void)call(G.downUp_5740, undefined, nullptr, uint32_t(0));
}
if (equal(k_107996, TX(18930))) {
(void)({ const Value t274804[] = {Value(false)}; call(G.crank6_5727, undefined, t274804, uint32_t(1)); });
}
if (equal(k_107996, TX(18918))) {
(void)call(G.handUp_5689, undefined, nullptr, uint32_t(0));
}
if (equal(k_107996, TX(18919))) {
(void)({ const Value t274805[] = {Value(false)}; call(G.horn2_5700, undefined, t274805, uint32_t(1)); });
}
if (equal(k_107996, TX(18920))) {
(void)f6075();
}
if (equal(k_107996, TX(18921))) {
(void)call(G.lampUp_5707, undefined, nullptr, uint32_t(0));
}
if (equal(k_107996, TX(18843))) {
(void)call(G.aUp_5723, undefined, nullptr, uint32_t(0));
}
if (equal(k_107996, TX(18916))) {
{
(void)(G.byKey_5666 = 0.0);
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// keep3 174940
Value w21310(const Call& c) { Globals& G = *now_; (void)c;     Value f3_108002 = c[0]; 
Value o_108003 = G.focusOn_5844; Value d_108004 = ({ const Value t274848 = o_108003; !truthy(t274848) ? t274848 : ({ Obj* t274847 = object(1); copyInto(t274847, get(o_108003, NM(2362), SITE(182579))); Value{t274847}; }); }); Value n3_108005 = ({ const Value t274849 = call(G.things19_5843, undefined, nullptr, uint32_t(0)); ({ const Value t274850[] = {o_108003}; invoke(t274849, NM(357), SITE(182580), t274850, uint32_t(1)); }); });
(void)call(f3_108002, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_5841, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t274851[] = {null}; call(G.point_5845, undefined, t274851, uint32_t(1)); });
}
Value l_108006 = call(G.things19_5843, undefined, nullptr, uint32_t(0));
(void)({ const Value t274852[] = {(truthy(({ const Value t274857 = l_108006; ({ const Value t274858[] = {o_108003}; invoke(t274857, NM(277), SITE(182583), t274858, uint32_t(1)); }); })) ? o_108003 : ({ const Value t274856 = ({ const Value t274855 = ({ const Value t274853 = l_108006; ({ const Value t274854[] = {Value(function(w21311, "", 1, {d_108004}, 2))}; invoke(t274853, NM(355), SITE(182581), t274854, uint32_t(1)); }); }); truthy(t274855) ? t274855 : element(l_108006, Jmin(Jmax(0.0, num(n3_108005)), (num(lengthOf(l_108006, SITE(182582))) - 1.0))); }); truthy(t274856) ? t274856 : call(G.first2_5847, undefined, nullptr, uint32_t(0)); }))}; call(G.point_5845, undefined, t274852, uint32_t(1)); });
return undefined;
}
// lit 174962
Value w21319(const Call& c) { Globals& G = *now_; (void)c;     Value l_108013 = c[0]; 
if (equal(G.sheet9_5780, TX(18510))) {
(void)({ const Value t274878 = ({ const Value t274876 = G.shEl_5783; ({ const Value t274877[] = {TX(18942)}; invoke(t274876, NM(2372), SITE(182601), t274877, uint32_t(1)); }); }); ({ const Value t274879[] = {Value(function(w21320, "", 1, {l_108013}, 2))}; invoke(t274878, NM(21), SITE(182602), t274879, uint32_t(1)); }); });
}
return undefined;
}
// wake4 175228
Value w21370(const Call& c) { Globals& G = *now_; (void)c;     Value t_108050 = c[0]; 
return (less(get(t_108050, NM(1402), SITE(182751)), Value((-2.0)), 0) ? TX(4996) : ((less(get(t_108050, NM(2378), SITE(182749)), Value(0.0), 2) && equal(get(G.S36_5584, NM(1019), SITE(182750)), TX(2787))) ? (less(get(t_108050, NM(1830), SITE(182736)), Value(2.0), 0) ? TX(14271) : G.DRY3_5874) : (truthy(({ const bool t275009 = less(get(t_108050, NM(1830), SITE(182748)), Value(8.0), 1); !t275009 ? Value(t275009) : call(G.live2_5671, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_108050, NM(1394), SITE(182738)), Value(0.0), 1) ? (less(get(t_108050, NM(35), SITE(182737)), Value(0.0), 1) ? TX(18955) : TX(18956)) : TX(18957)) : (truthy(({ const Value t275008 = ({ const Value t275006 = ({ const Value t275005 = call(G.easy_5737, undefined, nullptr, uint32_t(0)); !truthy(t275005) ? t275005 : Value(!less(get(t_108050, NM(2391), SITE(182745)), Value(0.0), 1)); }); !truthy(t275006) ? t275006 : Value(less(get(t_108050, NM(2378), SITE(182746)), Value(0.0), 1)); }); !truthy(t275008) ? t275008 : Value(!truthy(({ const Value t275007[] = {get(t_108050, NM(35), SITE(182747))}; call(G.stuckIn_5873, undefined, t275007, uint32_t(1)); }))); })) ? (truthy(({ const Value t275002 = call(G.live2_5671, undefined, nullptr, uint32_t(0)); !truthy(t275002) ? t275002 : Value(less(get(t_108050, NM(1394), SITE(182739)), Value(0.0), 1)); })) ? TX(18958) : TX(18959)) : (!less(get(t_108050, NM(1394), SITE(182744)), Value(0.0), 1) ? (truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0))) ? TX(18960) : TX(18961)) : (less(get(t_108050, NM(2378), SITE(182743)), Value(0.0), 2) ? TX(18962) : ({ const Value t275004 = ({ const Value t275003[] = {get(t_108050, NM(35), SITE(182740))}; call(G.stuckIn_5873, undefined, t275003, uint32_t(1)); }); truthy(t275004) ? t275004 : (less(get(t_108050, NM(2391), SITE(182742)), Value(0.0), 1) ? (less(get(t_108050, NM(2323), SITE(182741)), Value(45.0), 0) ? TX(18963) : TX(18964)) : TX(18965)); })))))));
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)f34, "townfolk.js:31 one"},
{(const void*)w62, "flow.js:16 function"},
{(const void*)f96, "leafwork.js:28 P14"},
{(const void*)f229, "germanydom.js:98 mast"},
{(const void*)f254, "alpsview.js:177 strip5"},
{(const void*)f278, "germanyland.js:85 long5"},
{(const void*)w281, "germanyland.js:114 r"},
{(const void*)w325, "road.js:124 function"},
{(const void*)f367, "road.js:25 placeName"},
{(const void*)f402, "road.js:52 owns"},
{(const void*)f403, "road.js:53 headingAt"},
{(const void*)f449, "road.js:225 q2"},
{(const void*)w591, "figure.js:211 umbrella"},
{(const void*)w594, "figure.js:211 book"},
{(const void*)w846, "restplace.js:22 function"},
{(const void*)g906, "stationlocal.js:55 function"}, {(const void*)w906, "stationlocal.js:55 function"},
{(const void*)g998, "stationlocal.js:113 function"}, {(const void*)w998, "stationlocal.js:113 function"},
{(const void*)w1027, "stationlocal.js:125 function"},
{(const void*)w1037, "stationlocal.js:131 function"},
{(const void*)w1195, "stationwild.js:55 function"},
{(const void*)w1283, "stationrest.js:59 function"},
{(const void*)g1289, "stationrest.js:63 function"}, {(const void*)w1289, "stationrest.js:63 function"},
{(const void*)w1413, "stationmoon.js:20 function"},
{(const void*)f1542, "bodylight.js:24 Y"},
{(const void*)w1602, "carart.js:1237 function"},
{(const void*)w1643, "carart.js:1361 function"},
{(const void*)w1902, "roadpaint.js:75 function"},
{(const void*)f1981, "roadview.js:225 cirrus"},
{(const void*)f1982, "roadview.js:227 r"},
{(const void*)f2043, "roadview.js:419 all6"},
{(const void*)w2044, "roadview.js:419 function"},
{(const void*)w2051, "roadview.js:427 function"},
{(const void*)f2081, "roadview.js:480 rested"}, {(const void*)w2081, "roadview.js:480 rested"},
{(const void*)w2119, "roadview.js:580 function"},
{(const void*)f2183, "roadview.js:680 more7"},
{(const void*)w2247, "roadview.js:183 get"},
{(const void*)w2296, "roadview.js:312 function"},
{(const void*)f2336, "roadview.js:784 at14"},
{(const void*)w2352, "roadview.js:800 function"},
{(const void*)w2380, "alpsland.js:71 r"},
{(const void*)f2395, "tow.js:13 on"},
{(const void*)w2498, "nevadaland.js:118 function"},
{(const void*)f2607, "africahouses.js:33 fire2"},
{(const void*)w2654, "africaview.js:133 function"},
{(const void*)w2726, "asiaview.js:116 function"},
{(const void*)f2848, "africaplaces.js:50 vinerows"},
{(const void*)f2885, "asiabazaar.js:43 shophouse"},
{(const void*)f2900, "floridaview.js:91 lev"},
{(const void*)w2994, "floridacity.js:38 function"},
{(const void*)f3014, "moonlock.js:61 downs"},
{(const void*)w3074, "mooncity.js:66 tone"},
{(const void*)w3467, "japantokyo.js:135 function"},
{(const void*)f3688, "coarse.js:81 at14"},
{(const void*)f3724, "portal.js:40 back5"},
{(const void*)w3804, "fans.js:31 function"},
{(const void*)f3838, "sites.js:318 tar5"},
{(const void*)w3844, "sites.js:320 function"},
{(const void*)w3882, "mend.js:19 function"},
{(const void*)w3932, "form3.js:39 function"},
{(const void*)w3969, "form3.js:139 function"},
{(const void*)f4023, "form3.js:129 put42"},
{(const void*)f4031, "form3.js:164 hold2"},
{(const void*)f4087, "houses.js:32 at14"}, {(const void*)w4087, "houses.js:32 at14"},
{(const void*)w4161, "meet.js:10 z"},
{(const void*)f4228, "meet.js:127 V3"},
{(const void*)f4269, "tokyo.js:41 O2"},
{(const void*)w4379, "solid.js:20 fine"},
{(const void*)w4576, "traffic.js:57 function"},
{(const void*)f4603, "traffic.js:438 stripes2"},
{(const void*)f4621, "eight.js:5 line6"},
{(const void*)f4682, "room.js:79 outline2"},
{(const void*)f4713, "scene.js:230 shred"},
{(const void*)w4899, "builder.js:53 function"},
{(const void*)w5084, "career.js:690 function"},
{(const void*)f5126, "career.js:782 wearRun"},
{(const void*)w5218, "career.js:1058 function"},
{(const void*)f5220, "shopcal.js:7 page"},
{(const void*)w5269, "shoprudy.js:39 function"},
{(const void*)f5298, "shopcar.js:46 geo"},
{(const void*)w5475, "shopdrive.js:49 function"},
{(const void*)w5568, "shopshed.js:121 view"},
{(const void*)w5581, "shopshed.js:130 function"},
{(const void*)w5584, "shopshed.js:136 view"},
{(const void*)w5635, "shopshed.js:208 fx"},
{(const void*)w5667, "shopshed.js:240 fx"},
{(const void*)f5876, "shopvoice.js:76 talk2"},
{(const void*)w5887, "shopdeal.js:26 function"},
{(const void*)w5938, "shopbig.js:26 function"},
{(const void*)w5946, "shopbig.js:34 function"},
{(const void*)f5971, "shopfilm.js:50 filmsFor"},
{(const void*)w6007, "storyart.js:154 live"},
{(const void*)f6024, "main.js:80 rebuild"},
{(const void*)w6043, "main.js:189 function"},
{(const void*)w6172, "draw.js:115 function"},
{(const void*)w6188, "draw.js:169 eights"},
{(const void*)w6214, "draw.js:198 lines"},
{(const void*)w6283, "dials2.js:56 function"},
{(const void*)w6476, "dials.js:78 ring"},
{(const void*)w6579, "dials.js:270 live"},
{(const void*)w6695, "dials.js:445 pos"},
{(const void*)w6750, "dials.js:582 lights"},
{(const void*)f6751, "dials.js:584 lamp8"},
{(const void*)w6882, "clocks.js:331 digits"},
{(const void*)w6945, "ready.js:18 step"},
{(const void*)f7012, "motion.js:125 thing2"},
{(const void*)w7025, "built.js:10 lotOf"},
{(const void*)w7116, "form.js:54 partOf"},
{(const void*)w7146, "germanyview.js:5 function"},
{(const void*)w7213, "germanchurches.js:20 draw"},
{(const void*)w7330, "alpsview.js:72 function"},
{(const void*)w7395, "alpsview.js:163 kites"},
{(const void*)w7415, "germanysights.js:37 cooling"},
{(const void*)w7420, "germanysights.js:58 launch"},
{(const void*)w7438, "germanysights.js:88 tvskyline"},
{(const void*)w7499, "germanyland.js:20 lignite"},
{(const void*)w7577, "germanyregions.js:7 autumn"},
{(const void*)w7621, "germanylittles.js:52 hopharvest"},
{(const void*)w7711, "roadcars.js:10 function"},
{(const void*)w7753, "roadhorn.js:49 see"},
{(const void*)w7760, "roadhorn.js:65 horn"},
{(const void*)w7801, "roadfast.js:62 function"},
{(const void*)w7826, "roadclose.js:12 every"},
{(const void*)w7970, "roadround.js:14 sees"},
{(const void*)w8029, "traffic.js:199 down"},
{(const void*)w8097, "figure.js:67 sing"},
{(const void*)w8114, "figure.js:84 head"},
{(const void*)w8132, "figure.js:102 toss"},
{(const void*)w8263, "roadside.js:78 function"},
{(const void*)w8273, "roadside.js:94 bay"},
{(const void*)w8426, "stationlocal.js:9 function"},
{(const void*)w8527, "stationplays.js:98 stop"},
{(const void*)w8663, "stationlife.js:138 play"},
{(const void*)w8782, "stationlife.js:262 cooler"},
{(const void*)w8825, "roadsky.js:31 constructor"},
{(const void*)w8883, "carlines.js:69 constructor"},
{(const void*)w8908, "paint.js:76 function"},
{(const void*)w8920, "paint.js:84 draw"},
{(const void*)w8950, "carart.js:1266 kitOf3"},
{(const void*)w9056, "shopthings.js:1 ease"},
{(const void*)w9133, "roadage.js:81 function"},
{(const void*)w9231, "cloudpaint.js:147 fall"},
{(const void*)w9325, "weather.js:169 floods"},
{(const void*)w9352, "wild.js:44 ground"},
{(const void*)w9597, "shopwrecks.js:6 hex2"},
{(const void*)w9617, "shopwrecks.js:77 function"},
{(const void*)w9641, "shopwrecks.js:110 function"},
{(const void*)w9696, "light.js:21 tintOf"},
{(const void*)w9706, "light.js:47 function"},
{(const void*)w9830, "alpssights.js:42 function"},
{(const void*)w10018, "alpslittles.js:23 boccia"},
{(const void*)w10022, "alpslittles.js:29 lungolago"},
{(const void*)w10071, "alps.js:45 function"},
{(const void*)w10081, "alps.js:79 room"},
{(const void*)w10373, "lap.js:11 broad"},
{(const void*)w10437, "nevadasights.js:71 golfcourse"},
{(const void*)w10468, "nevadasights.js:108 skihill"},
{(const void*)w10515, "nevadasights.js:159 function"},
{(const void*)w10528, "nevadalittles.js:12 out5"},
{(const void*)w10565, "nevadalittles.js:58 slottour"},
{(const void*)w10598, "nevadalittles.js:100 icecreamvan"},
{(const void*)w10688, "nevadacity.js:14 ring"},
{(const void*)w10735, "nevadacity.js:144 over32"},
{(const void*)w10861, "africalittles.js:37 buffalos"},
{(const void*)w10901, "africalittles.js:65 function"},
{(const void*)w10941, "africaview.js:5 inside6"},
{(const void*)f11023, "africaview.js:80 q2"},
{(const void*)w11093, "africamarket.js:23 function"},
{(const void*)w11103, "africamarket.js:31 tea"},
{(const void*)f11106, "africamarket.js:33 pot"},
{(const void*)w11184, "asiaview.js:53 banyan"},
{(const void*)w11185, "asiaview.js:53 fern"},
{(const void*)w11279, "asiaview.js:346 washing"},
{(const void*)w11324, "asiaplaces.js:25 ash"},
{(const void*)w11437, "africaplaces.js:24 function"},
{(const void*)w11498, "africaplaces.js:176 coralruins"},
{(const void*)w11617, "asiabazaar.js:8 function"},
{(const void*)w11635, "asiabazaar.js:23 function"},
{(const void*)w11723, "asia.js:96 species"},
{(const void*)w11802, "floridaview.js:169 villa"},
{(const void*)w11809, "floridaview.js:178 stilthouse"},
{(const void*)w11992, "floridaplaces.js:179 posthouses"},
{(const void*)w11996, "floridaplaces.js:181 function"},
{(const void*)w12051, "floridaplaces.js:233 function"},
{(const void*)w12071, "floridaplaces.js:251 faded2"},
{(const void*)w12073, "floridaplaces.js:254 manatees"},
{(const void*)f12136, "floridacity.js:48 r"},
{(const void*)w12163, "florida.js:46 function"},
{(const void*)w12174, "florida.js:65 function"},
{(const void*)w12265, "moonstamp.js:30 text"},
{(const void*)f12276, "moonstamp.js:56 r"},
{(const void*)w12306, "moontown.js:13 css4"},
{(const void*)w12459, "mooncity.js:239 function"},
{(const void*)w12531, "moonlockview.js:130 boardWord"},
{(const void*)w12551, "moonsights.js:50 surveyor"},
{(const void*)w12565, "moonstation.js:23 function"},
{(const void*)w12665, "dreamview.js:192 function"},
{(const void*)w12681, "japankit.js:7 dayOf2"},
{(const void*)f12792, "japantokyo.js:35 q2"},
{(const void*)w12919, "japanplaces.js:81 redbridge"},
{(const void*)w12964, "japanlittles.js:40 rail"},
{(const void*)w13168, "stamps.js:19 paint"},
{(const void*)f13236, "rails.js:28 frost"},
{(const void*)f13251, "rails.js:62 r"}, {(const void*)w13251, "rails.js:62 r"},
{(const void*)w13344, "sites.js:90 shrine"},
{(const void*)w13408, "sites.js:171 build"},
{(const void*)w13450, "sites.js:284 build"},
{(const void*)w13458, "mend.js:6 four"},
{(const void*)w13519, "moon.js:8 fogAt"},
{(const void*)f13626, "moon.js:117 Q2"},
{(const void*)w13658, "moon.js:139 function"},
{(const void*)f13761, "moon.js:207 Y"},
{(const void*)w13840, "houses.js:9 hintOf"},
{(const void*)w13861, "meet.js:1 wall"},
{(const void*)w13946, "scene.js:29 function"},
{(const void*)w14029, "scene.js:118 function"},
{(const void*)w14092, "scene.js:174 col"},
{(const void*)w14140, "scene.js:221 function"},
{(const void*)w14157, "scene.js:243 function"},
{(const void*)f14259, "sky.js:73 r"},
{(const void*)w14486, "traffic.js:343 tops"},
{(const void*)w14511, "traffic.js:391 function"},
{(const void*)w14527, "traffic.js:421 nose"},
{(const void*)w14657, "traffic.js:639 nose"},
{(const void*)w14668, "traffic.js:653 back"},
{(const void*)w14711, "eight.js:16 ring3"},
{(const void*)w14738, "eight.js:324 front"},
{(const void*)w14745, "eight.js:378 function"},
{(const void*)f14768, "eight.js:631 tube7"},
{(const void*)w15073, "cars3.js:200 dash"},
{(const void*)w15099, "cars3.js:441 dash"},
{(const void*)w15162, "groupc.js:75 draw"},
{(const void*)w15170, "groupc.js:186 bonnet"},
{(const void*)f15307, "out.js:60 bx2"},
{(const void*)f15309, "out.js:62 ring6"},
{(const void*)w15326, "maker.js:14 constructor"},
{(const void*)w15363, "mirror.js:26 step"},
{(const void*)w15402, "herd.js:40 A_"},
{(const void*)w15422, "moonview.js:47 stamp"},
{(const void*)f15438, "moonview.js:72 quad2"},
{(const void*)w15570, "view.js:18 matrix"},
{(const void*)w15605, "view.js:73 function"},
{(const void*)w15692, "room.js:52 function"},
{(const void*)w15702, "room.js:68 function"},
{(const void*)w15706, "young.js:2 speaker"},
{(const void*)w15813, "cab.js:28 css"},
{(const void*)w15891, "scene.js:89 function"},
{(const void*)w16009, "scene.js:516 laid"},
{(const void*)f16014, "scene.js:536 gone2"},
{(const void*)w16124, "ride.js:17 function"},
{(const void*)w16178, "strip.js:41 map"},
{(const void*)w16223, "profile.js:5 function"},
{(const void*)w16470, "surroundlife.js:59 function"},
{(const void*)w16519, "surroundlife.js:111 function"},
{(const void*)w16562, "surroundlife.js:157 function"},
{(const void*)w16612, "surroundlife.js:203 function"},
{(const void*)w16676, "surround.js:65 function"},
{(const void*)w16811, "surround.js:213 worth"},
{(const void*)w16832, "surround.js:235 function"},
{(const void*)g16883, "station.js:42 load"}, {(const void*)w16883, "station.js:42 load"},
{(const void*)f16947, "station.js:162 F6"},
{(const void*)w17050, "announcer.js:67 function"},
{(const void*)w17178, "stage.js:144 function"},
{(const void*)f17267, "venue.js:123 q8"}, {(const void*)w17267, "venue.js:123 q8"},
{(const void*)w17324, "roaddock.js:21 pass"},
{(const void*)w17345, "roadaid.js:52 ahead2"},
{(const void*)w17410, "tour.js:91 drink"},
{(const void*)w17422, "tour.js:132 function"},
{(const void*)w17564, "story.js:39 act"},
{(const void*)w17612, "story.js:128 lines"},
{(const void*)w17736, "story.js:347 then"},
{(const void*)w17751, "story.js:368 ask"},
{(const void*)w17797, "story.js:442 log"},
{(const void*)w17813, "story.js:486 function"},
{(const void*)w17834, "story.js:516 function"},
{(const void*)w17872, "career.js:113 faultCost"},
{(const void*)w17883, "career.js:170 his"},
{(const void*)w17992, "career.js:407 function"},
{(const void*)w18021, "career.js:485 function"},
{(const void*)w18218, "career.js:665 roadSky"},
{(const void*)w18287, "career.js:965 function"},
{(const void*)w18343, "career.js:1008 garage"},
{(const void*)w18391, "career.js:1040 function"},
{(const void*)w18406, "career.js:1047 function"},
{(const void*)w18448, "careerrun.js:36 lands"},
{(const void*)w18453, "careerrun.js:42 leave"},
{(const void*)w18550, "shopmarta.js:1 drawing"},
{(const void*)w18555, "shopcar.js:6 set"},
{(const void*)w18594, "shopmarta.js:40 function"},
{(const void*)w18670, "shopollie.js:5 S17"},
{(const void*)w18760, "shopollie.js:137 at"},
{(const void*)w18778, "shopollie.js:178 at"},
{(const void*)w18878, "shopdrive.js:59 function"},
{(const void*)w18885, "shopdrive.js:62 function"},
{(const void*)w18938, "shophome.js:38 overall"},
{(const void*)w18965, "shophome.js:93 function"},
{(const void*)w18967, "shophome.js:94 function"},
{(const void*)w19066, "shopshed.js:52 function"},
{(const void*)w19109, "shopshed.js:94 function"},
{(const void*)w19144, "shopshed.js:149 low7"},
{(const void*)w19176, "shoppaint.js:8 function"},
{(const void*)w19246, "shoplife.js:27 at"},
{(const void*)w19260, "shoplife.js:31 function"},
{(const void*)w19289, "shoplife.js:39 function"},
{(const void*)w19310, "shoplife.js:46 function"},
{(const void*)w19328, "shoplife.js:55 function"},
{(const void*)w19460, "shop.js:58 tap"},
{(const void*)f19483, "shop.js:84 low9"},
{(const void*)w19498, "shop.js:93 function"},
{(const void*)w19536, "shopview.js:18 function"},
{(const void*)w19661, "shopfilm.js:29 step"},
{(const void*)w19700, "firstplaces.js:17 function"},
{(const void*)w19791, "firstevening.js:29 curve4"},
{(const void*)w19808, "firstevening.js:51 show"},
{(const void*)w19822, "firstevening.js:77 function"},
{(const void*)w19837, "firstevening.js:119 draw"},
{(const void*)w19855, "firstevening.js:153 function"},
{(const void*)w19882, "firstevening.js:179 function"},
{(const void*)w19980, "lastweek.js:41 function"},
{(const void*)w20095, "weekcard.js:112 function"},
{(const void*)w20144, "weekcard.js:144 live"},
{(const void*)w20214, "weekcard.js:189 function"},
{(const void*)w20235, "weekcard.js:208 X"},
{(const void*)w20437, "storyart.js:138 inspect"},
{(const void*)w20521, "storyart.js:188 hughnear"},
{(const void*)w20550, "storyart.js:195 over"},
{(const void*)w20815, "careerview.js:180 function"},
{(const void*)w20888, "careerview.js:252 function"},
{(const void*)w20924, "storyvoice.js:26 on13"},
{(const void*)w20973, "main.js:123 buzz"},
{(const void*)w20989, "main.js:203 helped"},
{(const void*)w21096, "main.js:301 function"},
{(const void*)w21299, "main.js:487 function"},
{(const void*)w21310, "main.js:496 keep3"},
{(const void*)w21319, "main.js:500 lit"},
{(const void*)w21370, "main.js:545 wake4"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
